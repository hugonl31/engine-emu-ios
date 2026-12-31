#include "game.hpp"
// hold4 20513
Value f336(double q2_10305, double m3_10229, double lim9_10217, Value X_10227, Value H6_10233) { Globals& G = *now_; 
{ double i_10306 = 2.0;
for (; (i_10306 < (m3_10229 - 1.0)); (i_10306 = (i_10306 + 1.0))) {
{
double d_10307 = ((lim9_10217 * q2_10305) * ({ Value t5087 = element(X_10227, i_10306); (num(t5087) - num(element(X_10227, (i_10306 - 1.0)))); }));
(void)({ double t5090 = i_10306; ({ const Value t5089 = ({ const Value t5088[] = {element(H6_10233, i_10306), Value((num(element(H6_10233, (i_10306 - 1.0))) - d_10307)), add(element(H6_10233, (i_10306 - 1.0)), Value(d_10307))}; call(G.clamp4_256, undefined, t5088, uint32_t(3)); }); put(H6_10233, Value(t5090), t5089); t5089; }); });
}
} }
{ double i_10308 = (m3_10229 - 2.0);
for (; (i_10308 > 1.0); (i_10308 = (i_10308 - 1.0))) {
{
double d_10309 = ((lim9_10217 * q2_10305) * ({ Value t5092 = element(X_10227, (i_10308 + 1.0)); (num(t5092) - num(element(X_10227, i_10308))); }));
(void)({ double t5095 = i_10308; ({ const Value t5094 = ({ const Value t5093[] = {element(H6_10233, i_10308), Value((num(element(H6_10233, (i_10308 + 1.0))) - d_10309)), add(element(H6_10233, (i_10308 + 1.0)), Value(d_10309))}; call(G.clamp4_256, undefined, t5093, uint32_t(3)); }); put(H6_10233, Value(t5095), t5094); t5094; }); });
}
} }
return undefined;
}
// function 20785
Value w376(const Call& c) { (void)c;   const Value out10_10216 = c.fn->held_()[0]; const Value L3_10213 = c.fn->held_()[1]; const Value zones_10268 = c.fn->held_()[2];  Value q2_10488 = c[0]; Value i_10489 = c[1]; 
if ((equal(get(q2_10488, NM(65), SITE(3332)), TX(245)) || equal(get(q2_10488, NM(65), SITE(3333)), TX(29)))) {
(void)({ Value t5259 = get(q2_10488, NM(7), SITE(3334)); f375(t5259, ({ const Value t5258 = ({ Value t5255; t5255 = ({ const Value t5257 = ({ Value t5256 = get(out10_10216, NM(497), SITE(3335)); element(t5256, add(i_10489, Value(1.0))); }); if (t5257.none()) goto L5254; get(t5257, NM(7), SITE(3336)); }); L5254: t5255; }); !t5258.none() ? t5258 : L3_10213; }), 80.0, zones_10268); });
}
return undefined;
}
// function 26287
Value w613(const Call& c) { Globals& G = *now_; (void)c;   const Value ax2_11987 = c.fn->held_()[0];  Value q2_12003 = c[0]; 
Value P16_12004 = construct(G.Points_899, nullptr, uint32_t(0));
(void)f564(P16_12004, get(q2_12003, NM(279), SITE(4848)), ax2_11987, undefined);
Value n3_12005 = ({ const Value t7701 = get(P16_12004, NM(305), SITE(4849)); invoke(t7701, NM(577), SITE(4850), nullptr, uint32_t(0)); }); Value X_12006 = ({ const Value t7702 = n3_12005; ({ const Value t7703[] = {Value(function(w614, "", 1, {}, 2))}; invoke(t7702, NM(16), SITE(4851), t7703, uint32_t(1)); }); }); Value Y_12007 = ({ const Value t7704 = n3_12005; ({ const Value t7705[] = {Value(function(w615, "", 1, {}, 2))}; invoke(t7704, NM(16), SITE(4852), t7705, uint32_t(1)); }); }); Value b_12008 = listed({({ const Value t7706 = global(NM(14), SITE(4853)); ({ Arr* t7707 = array(1); spread(t7707, X_12006); const Value t7707r = invoke(t7706, NM(257), SITE(4854), t7707->a, uint32_t(t7707->n)); keep(t7707); t7707r; }); }), ({ const Value t7708 = global(NM(14), SITE(4855)); ({ Arr* t7709 = array(1); spread(t7709, Y_12007); const Value t7709r = invoke(t7708, NM(257), SITE(4856), t7709->a, uint32_t(t7709->n)); keep(t7709); t7709r; }); }), ({ const Value t7710 = global(NM(14), SITE(4857)); ({ Arr* t7711 = array(1); spread(t7711, X_12006); const Value t7711r = invoke(t7710, NM(256), SITE(4858), t7711->a, uint32_t(t7711->n)); keep(t7711); t7711r; }); }), ({ const Value t7712 = global(NM(14), SITE(4859)); ({ Arr* t7713 = array(1); spread(t7713, Y_12007); const Value t7713r = invoke(t7712, NM(256), SITE(4860), t7713->a, uint32_t(t7713->n)); keep(t7713); t7713r; }); })}); Value p_12009 = f608(get(q2_12003, NM(279), SITE(4861)), ax2_11987); Value o_12010 = ({ const Value t7714[] = {p_12009}; construct(global(NM(402), SITE(4862)), t7714, uint32_t(1)); });
(void)({ const Value t7715 = o_12010; ({ const Value t7716[] = {Value((num(element(b_12008, 0.0)) - 60.0)), Value((num(element(b_12008, 1.0)) - 60.0)), Value((({ Value t7717 = element(b_12008, 2.0); (num(t7717) - num(element(b_12008, 0.0))); }) + 120.0)), Value((({ Value t7718 = element(b_12008, 3.0); (num(t7718) - num(element(b_12008, 1.0))); }) + 120.0))}; invoke(t7715, NM(250), SITE(4863), t7716, uint32_t(4)); }); });
return ({ Obj* t7719 = object(4); copyInto(t7719, q2_12003); t7719->put(NM(259), p_12009); t7719->put(NM(150), o_12010); t7719->put(NM(135), b_12008); Value{t7719}; });
}
// function 26299
Value w617(const Call& c) { (void)c;     Value t_12018 = c[0]; 
return ({ const Value t7722 = t_12018; invoke(t7722, NM(615), SITE(4865), nullptr, uint32_t(0)); });
}
// drawCar 26430
Value f627(Value ctx_12044, Value i_12045, Value x_12046, Value y_12047, Value k_12048, Value o_12049) { Globals& G = *now_; if (missing(o_12049)) o_12049 = Value(object()); 
Value a2_12050 = element(G.ART_990, i_12045); Value d_12051 = element(G.D2_968, i_12045);
if (!truthy(a2_12050)) {
return undefined;
}
Value p_12052 = f607(i_12045); Value dir_12053 = ({ const Value t7748 = get(o_12049, NM(152), SITE(4896)); truthy(t7748) ? t7748 : Value(1.0); }); double px3_12054 = (num(lengthOf(a2_12050, SITE(4897))) * num(k_12048)); bool auto3_12055 = (looseEqual(get(o_12049, NM(650), SITE(4898)), null) || equal(get(o_12049, NM(650), SITE(4899)), TX(398))); double size2_12056 = (truthy(get(a2_12050, NM(404), SITE(4900))) ? (px3_12054 * 1.8) : px3_12054); Value lv_12057 = (auto3_12055 ? Value(((size2_12056 < 28.0) ? 0.0 : ((size2_12056 < 230.0) ? 1.0 : 2.0))) : get(o_12049, NM(650), SITE(4901))); double fin_12058 = (auto3_12055 ? Jmin(1.0, Jmax(0.0, ((size2_12056 - 28.0) / 20.0))) : 1.0); double fin2_12059 = (auto3_12055 ? Jmin(1.0, Jmax(0.0, ((size2_12056 - 230.0) / 60.0))) : 1.0);
bool bare6_12060 = equal(get(o_12049, NM(188), SITE(4902)), TX(399)); Value P16_12061 = (truthy(({ const Value t7749 = get(o_12049, NM(302), SITE(4904)); !truthy(t7749) ? t7749 : Value(!bare6_12060); })) ? get(o_12049, NM(302), SITE(4903)) : null); Value tone3_12062 = ({ const Value t7750 = get(o_12049, NM(318), SITE(4905)); truthy(t7750) ? t7750 : Value(function(w628, "", 1, {}, 2)); }); Value ink2_12063 = ({ const Value t7751 = get(o_12049, NM(49), SITE(4906)); truthy(t7751) ? t7751 : G.INK_962; }); Value fill_12064 = (truthy(P16_12061) ? ({ const Value t7752[] = {get(P16_12061, NM(167), SITE(4907))}; call(tone3_12062, undefined, t7752, uint32_t(1)); }) : ({ const Value t7754 = get(o_12049, NM(188), SITE(4908)); truthy(t7754) ? t7754 : (truthy(get(o_12049, NM(651), SITE(4910))) ? ({ const Value t7753[] = {G.FILL_963, get(o_12049, NM(651), SITE(4909)), Value(0.3)}; call(G.mix4_994, undefined, t7753, uint32_t(3)); }) : G.FILL_963); })); Value lum2_12065 = (truthy(P16_12061) ? ({ const Value t7755[] = {get(P16_12061, NM(167), SITE(4911))}; call(G.lumOf_1004, undefined, t7755, uint32_t(1)); }) : Value(0.0)); Value sun_12066 = (truthy(P16_12061) ? ({ const Value t7756[] = {TX(400)}; call(tone3_12062, undefined, t7756, uint32_t(1)); }) : TX(400)); Value pale2_12067 = (truthy(P16_12061) ? ({ const Value t7757[] = {G.INK_962}; call(tone3_12062, undefined, t7757, uint32_t(1)); }) : ink2_12063); bool tiny_12068 = (!truthy(lv_12057) && (px3_12054 < 26.0)); double W9_12069 = (truthy(get(o_12049, NM(589), SITE(4913))) ? 0.85 : (auto3_12055 ? (equal(lv_12057, Value(2.0)) ? (1.2 + (0.3 * fin2_12059)) : Jmax((tiny_12068 ? 0.6 : 0.7), Jmin(1.2, (0.7 + (((truthy(get(a2_12050, NM(404), SITE(4912))) ? (px3_12054 * 1.3) : px3_12054) - 34.0) / 80.0))))) : (equal(lv_12057, Value(2.0)) ? 1.5 : (truthy(lv_12057) ? Jmax(0.95, Jmin(1.2, (px3_12054 / 85.0))) : Jmax((tiny_12068 ? 0.6 : 0.7), Jmin(1.1, (px3_12054 / 55.0))))))); double u_12070 = (num(k_12048) / 100.0); Value roll4_12071 = ({ const Value t7758 = get(o_12049, NM(569), SITE(4914)); truthy(t7758) ? t7758 : Value(0.0); });
(void)({ const Value t7759 = ctx_12044; invoke(t7759, NM(35), SITE(4915), nullptr, uint32_t(0)); });
(void)({ const Value t7760 = ctx_12044; const Value t7762 = get(t7760, NM(30), SITE(4916)); const double t7763 = (num(t7762) * num(({ const Value t7764 = get(o_12049, NM(652), SITE(4917)); !t7764.none() ? t7764 : Value(1.0); }))); set(t7760, NM(30), Value(t7763), SITE(4918)); t7763; });
(void)({ const Value t7765 = ctx_12044; ({ const Value t7766[] = {x_12046, y_12047}; invoke(t7765, NM(207), SITE(4919), t7766, uint32_t(2)); }); });
(void)({ const Value t7767 = ctx_12044; ({ const Value t7768[] = {Value((num(dir_12053) * u_12070)), Value((-u_12070))}; invoke(t7767, NM(182), SITE(4920), t7768, uint32_t(2)); }); });
if (truthy(get(o_12049, NM(653), SITE(4921)))) {
{
double h4_12113 = (num(get(element(get(a2_12050, NM(592), SITE(4922)), 0.0), NM(165), SITE(4923))) * 100.0);
(void)({ const Value t7769 = ctx_12044; ({ const Value t7770[] = {Value(0.0), Value(h4_12113)}; invoke(t7769, NM(207), SITE(4924), t7770, uint32_t(2)); }); });
(void)({ const Value t7771 = ctx_12044; ({ const Value t7772[] = {get(o_12049, NM(653), SITE(4925))}; invoke(t7771, NM(654), SITE(4926), t7772, uint32_t(1)); }); });
(void)({ const Value t7773 = ctx_12044; ({ const Value t7774[] = {Value(0.0), Value((-h4_12113))}; invoke(t7773, NM(207), SITE(4927), t7774, uint32_t(2)); }); });
}
}
(void)({ const Value t7776 = ({ const Value t7775 = TX(109); set(ctx_12044, NM(184), t7775, SITE(4928)); t7775; }); set(ctx_12044, NM(183), t7776, SITE(4929)); t7776; });
Value base10_12072 = get(ctx_12044, NM(30), SITE(4930));
const Value t7779 = listOf(({ const Value t7778 = get(d_12051, NM(247), SITE(4931)); truthy(t7778) ? t7778 : listed({get(d_12051, NM(460), SITE(4932)), ({ const Value t7777[] = {i_12045}; call(G.lowOf_1000, undefined, t7777, uint32_t(1)); })}); })); Value topL_12075 = element(t7779, 0.0); Value footL_12076 = element(t7779, 1.0); Value edge5_12077 = ((!truthy(P16_12061) || bare6_12060) ? ink2_12063 : ({ const Value t7780 = Value(function(w631, "", 0, {ctx_12044, topL_12075, footL_12076, fill_12064, pale2_12067, lum2_12065}, 2)); call(t7780, undefined, nullptr, uint32_t(0)); }));
Value roof5_12078 = (truthy(({ const Value t7784 = ({ const Value t7783 = ({ const Value t7782 = P16_12061; !truthy(t7782) ? t7782 : get(P16_12061, NM(13), SITE(4934)); }); !truthy(t7783) ? t7783 : Value(!truthy(get(P16_12061, NM(655), SITE(4935)))); }); !truthy(t7784) ? t7784 : Value(!bare6_12060); })) ? ({ const Value t7781[] = {get(P16_12061, NM(13), SITE(4933))}; call(tone3_12062, undefined, t7781, uint32_t(1)); }) : fill_12064); Value lit7_12079 = ((!truthy(P16_12061) || bare6_12060) ? Value(array()) : listed({listed({Value(0.0), Value(1.0), Value(1.0), roof5_12078, sun_12066, Value(0.0)})}));
if (truthy(({ const Value t7786 = ({ const Value t7785 = lengthOf(lit7_12079, SITE(4936)); !truthy(t7785) ? t7785 : get(o_12049, NM(231), SITE(4937)); }); !truthy(t7786) ? t7786 : Value(less(get(get(o_12049, NM(231), SITE(4938)), NM(87), SITE(4939)), Value(0.03), 1)); }))) {
(void)({ const Value t7787 = lit7_12079; ({ const Value t7788[] = {listed({Value((num(get(get(o_12049, NM(231), SITE(4940)), NM(7), SITE(4941))) * num(dir_12053))), get(get(o_12049, NM(231), SITE(4942)), NM(8), SITE(4943)), get(get(o_12049, NM(231), SITE(4944)), NM(87), SITE(4945)), roof5_12078, get(get(o_12049, NM(231), SITE(4946)), NM(167), SITE(4947)), Value(1.0)})}; invoke(t7787, NM(2), SITE(4948), t7788, uint32_t(1)); }); });
}


Value rgb11_12082 = ({ const Value t7793 = ({ const Value t7791 = ({ const Value t7789 = sun_12066; ({ const Value t7790[] = {regex(TX(401), "gi")}; invoke(t7789, NM(602), SITE(4949), t7790, uint32_t(1)); }); }); ({ const Value t7792[] = {Value(function(w636, "", 1, {}, 2))}; invoke(t7791, NM(16), SITE(4950), t7792, uint32_t(1)); }); }); ({ const Value t7794[] = {TX(1)}; invoke(t7793, NM(17), SITE(4951), t7794, uint32_t(1)); }); }); Value grey2_12083 = (truthy(P16_12061) ? ({ const Value t7795[] = {TX(402)}; call(tone3_12062, undefined, t7795, uint32_t(1)); }) : ink2_12063); Value rubber2_12084 = (!truthy(P16_12061) ? ink2_12063 : Value(function(w637, "", 1, {ctx_12044, tone3_12062}, 2)));











if (!equal(ctx_12044, G.onto2_971)) {
{
(void)(G.onto2_971 = ctx_12044);
(G.canvas_972 = (G.canvas_972 + 1.0));
}
}
Value night11_12097 = ({ Value t7797 = (truthy(P16_12061) ? ({ const Value t7796[] = {TX(403)}; call(tone3_12062, undefined, t7796, uint32_t(1)); }) : TX(2)); add(t7797, Value(G.canvas_972)); }); Value inked2_12099 = (truthy(P16_12061) ? grey2_12083 : ink2_12063);

Value lean5_12101 = ({ Value t7801 = ({ const Value t7798 = get(o_12049, NM(196), SITE(4952)); truthy(t7798) ? t7798 : Value(0.0); }); add(t7801, Value(({ Value t7800 = get(a2_12050, NM(598), SITE(4953)); (num(t7800) * (1.0 - num(({ const Value t7799 = get(o_12049, NM(656), SITE(4954)); truthy(t7799) ? t7799 : Value(0.0); })))); }))); });





Value wheel6_12109 = Value(function(w678, "wheel6", 2, {o_12049, ctx_12044, roll4_12071, dir_12053, p_12052, lv_12057, Value(W9_12069), Value(u_12070), base10_12072, P16_12061, rubber2_12084, ink2_12063, tone3_12062, Value(fin2_12059), a2_12050, Value(bare6_12060), Value(tiny_12068)}, 2));

if (({ Value t7802 = get(o_12049, NM(327), SITE(4955)); !equal(t7802, ({ 0.0; undefined; })); })) {
{
(void)({ Value t7804 = ({ Value t7803 = get(a2_12050, NM(592), SITE(4956)); element(t7803, get(o_12049, NM(327), SITE(4957))); }); f678(t7804, get(o_12049, NM(327), SITE(4958)), o_12049, ctx_12044, roll4_12071, dir_12053, p_12052, lv_12057, W9_12069, u_12070, base10_12072, P16_12061, rubber2_12084, ink2_12063, tone3_12062, fin2_12059, a2_12050, bare6_12060, tiny_12068); });
(void)({ const Value t7805 = ctx_12044; invoke(t7805, NM(40), SITE(4959), nullptr, uint32_t(0)); });
return undefined;
}
}
(void)({ const Value t7806 = ctx_12044; invoke(t7806, NM(35), SITE(4960), nullptr, uint32_t(0)); });
(void)f656(o_12049, ctx_12044, lean5_12101, a2_12050, d_12051);
(void)f645(get(p_12052, NM(657), SITE(4961)), (W9_12069 * 0.8), 0.6, undefined, P16_12061, fill_12064, base10_12072, ctx_12044, o_12049, lv_12057, d_12051, edge5_12077, grey2_12083, ink2_12063, u_12070, sun_12066, lum2_12065, topL_12075, footL_12076, rgb11_12082);
(void)({ Value t7807 = get(p_12052, NM(658), SITE(4962)); f630(t7807, (bare6_12060 ? null : G.VOID_966), undefined, undefined, base10_12072, ctx_12044, P16_12061, grey2_12083, edge5_12077, ink2_12063, u_12070); });
(void)f655(get(p_12052, NM(659), SITE(4963)), lv_12057, tiny_12068, o_12049, fin2_12059, fin_12058, bare6_12060, W9_12069, ink2_12063, ctx_12044, P16_12061, fill_12064, base10_12072, d_12051, tone3_12062, p_12052, inked2_12099, u_12070, grey2_12083, edge5_12077, sun_12066, lum2_12065, topL_12075, footL_12076, rgb11_12082, night11_12097);
(void)({ const Value t7808 = ctx_12044; invoke(t7808, NM(40), SITE(4964), nullptr, uint32_t(0)); });
if (truthy(({ const Value t7809 = lv_12057; !truthy(t7809) ? t7809 : P16_12061; }))) {
for (Walk t7810(get(p_12052, NM(258), SITE(4965))); t7810.next();) { Value q2_12407 = t7810.now();
(void)f559(ctx_12044, q2_12407, base10_12072, tone3_12062, !!truthy(get(o_12049, NM(589), SITE(4966))));
}
} else {
if (truthy(lv_12057)) {
for (Walk t7811(get(p_12052, NM(258), SITE(4967))); t7811.next();) { Value q2_12408 = t7811.now();
{
(void)({ const Value t7812 = base10_12072; set(ctx_12044, NM(30), t7812, SITE(4968)); t7812; });
(void)({ const Value t7813 = fill_12064; set(ctx_12044, NM(185), t7813, SITE(4969)); t7813; });
(void)({ const double t7814 = (2.0 * num(get(q2_12408, NM(165), SITE(4970)))); set(ctx_12044, NM(189), Value(t7814), SITE(4971)); t7814; });
(void)({ const Value t7815 = ctx_12044; invoke(t7815, NM(186), SITE(4972), nullptr, uint32_t(0)); });
(void)({ const Value t7816 = get(q2_12408, NM(210), SITE(4973)); ({ const Value t7817[] = {Value(function(w682, "", 2, {ctx_12044}, 2))}; invoke(t7816, NM(21), SITE(4974), t7817, uint32_t(1)); }); });
(void)({ const Value t7818 = ctx_12044; invoke(t7818, NM(190), SITE(4975), nullptr, uint32_t(0)); });
}
}
}
}
if (!equal(get(d_12051, NM(491), SITE(4976)), TX(404))) {
{
(void)({ Value t7819 = get(p_12052, NM(639), SITE(4977)); f630(t7819, (bare6_12060 ? null : G.VOID_966), undefined, undefined, base10_12072, ctx_12044, P16_12061, grey2_12083, edge5_12077, ink2_12063, u_12070); });
(void)f680(a2_12050, wheel6_12109, P16_12061, lv_12057, d_12051, o_12049, ctx_12044, base10_12072, fin_12058);
}
}
(void)({ const Value t7820 = ctx_12044; invoke(t7820, NM(35), SITE(4978), nullptr, uint32_t(0)); });
(void)f656(o_12049, ctx_12044, lean5_12101, a2_12050, d_12051);
if (!tiny_12068) {
(void)f645(get(p_12052, NM(624), SITE(4979)), (W9_12069 * 0.9), 0.8, undefined, P16_12061, fill_12064, base10_12072, ctx_12044, o_12049, lv_12057, d_12051, edge5_12077, grey2_12083, ink2_12063, u_12070, sun_12066, lum2_12065, topL_12075, footL_12076, rgb11_12082);
}
(void)f655(get(p_12052, NM(660), SITE(4980)), lv_12057, tiny_12068, o_12049, fin2_12059, fin_12058, bare6_12060, W9_12069, ink2_12063, ctx_12044, P16_12061, fill_12064, base10_12072, d_12051, tone3_12062, p_12052, inked2_12099, u_12070, grey2_12083, edge5_12077, sun_12066, lum2_12065, topL_12075, footL_12076, rgb11_12082, night11_12097);
(void)({ const Value t7821 = ctx_12044; invoke(t7821, NM(40), SITE(4981), nullptr, uint32_t(0)); });
(void)({ const Value t7822 = ctx_12044; invoke(t7822, NM(35), SITE(4982), nullptr, uint32_t(0)); });
(void)f656(o_12049, ctx_12044, lean5_12101, a2_12050, d_12051);
if (truthy(({ const Value t7823 = get(p_12052, NM(303), SITE(4983)); !truthy(t7823) ? t7823 : lv_12057; }))) {
(void)f630(get(p_12052, NM(303), SITE(4984)), null, Value((W9_12069 * 0.9)), Value((0.75 * fin_12058)), base10_12072, ctx_12044, P16_12061, grey2_12083, edge5_12077, ink2_12063, u_12070);
}
if (truthy(get(d_12051, NM(661), SITE(4985)))) {
(void)f650(1.0, o_12049, i_12045, tone3_12062, base10_12072, ctx_12044, grey2_12083, W9_12069, u_12070);
}
(void)({ Value t7824 = get(p_12052, NM(585), SITE(4986)); f630(t7824, fill_12064, Value((truthy(P16_12061) ? 0.0 : W9_12069)), undefined, base10_12072, ctx_12044, P16_12061, grey2_12083, edge5_12077, ink2_12063, u_12070); });
if (truthy(P16_12061)) {
(void)f642(get(p_12052, NM(585), SITE(4987)), Value(1.0), P16_12061, d_12051, ctx_12044, base10_12072, tone3_12062, p_12052, lv_12057, o_12049, px3_12054, a2_12050, i_12045, lit7_12079, topL_12075, footL_12076, lum2_12065, rgb11_12082, sun_12066);
}
(void)({ Value t7825 = get(p_12052, NM(230), SITE(4988)); Value t7826 = G.GLASS3_964; f630(t7825, t7826, Value((truthy(lv_12057) ? (W9_12069 * 0.7) : 0.0)), Value((0.7 * fin_12058)), base10_12072, ctx_12044, P16_12061, grey2_12083, edge5_12077, ink2_12063, u_12070); });
if (truthy(({ const Value t7827 = get(p_12052, NM(605), SITE(4989)); !truthy(t7827) ? t7827 : lv_12057; }))) {
{
(void)({ Value t7829 = get(p_12052, NM(605), SITE(4990)); f630(t7829, (truthy(P16_12061) ? ({ const Value t7828[] = {TX(405)}; call(tone3_12062, undefined, t7828, uint32_t(1)); }) : fill_12064), Value((W9_12069 * 0.6)), Value((0.6 * fin_12058)), base10_12072, ctx_12044, P16_12061, grey2_12083, edge5_12077, ink2_12063, u_12070); });
if (truthy(({ const Value t7830 = P16_12061; !truthy(t7830) ? t7830 : get(o_12049, NM(589), SITE(4991)); }))) {
{
for (Walk t7831(get(p_12052, NM(640), SITE(4992))); t7831.next();) { Value q2_12411 = t7831.now();
if ((({ Value t7832 = element(get(q2_12411, NM(8), SITE(4993)), 1.0); (num(t7832) - num(element(get(q2_12411, NM(8), SITE(4994)), 0.0))); }) > 1.5)) {
(void)f558(ctx_12044, q2_12411, base10_12072, tone3_12062);
}
}
}
}
}
}
if (truthy(lv_12057)) {
for (Walk t7833(get(p_12052, NM(606), SITE(4995))); t7833.next();) { Value q2_12412 = t7833.now();
if (truthy(P16_12061)) { (void)f557(ctx_12044, q2_12412, base10_12072, tone3_12062, !!truthy(get(o_12049, NM(589), SITE(4996))));
 } else { (void)f630(get(q2_12412, NM(259), SITE(4997)), fill_12064, Value((W9_12069 * 0.6)), Value((0.6 * fin_12058)), base10_12072, ctx_12044, P16_12061, grey2_12083, edge5_12077, ink2_12063, u_12070);
 }
}
}
(void)f652(get(p_12052, NM(301), SITE(4998)), P16_12061, lv_12057, W9_12069, ctx_12044, d_12051, o_12049, tone3_12062, base10_12072, fin2_12059, a2_12050, rgb11_12082, edge5_12077, grey2_12083, ink2_12063, u_12070);
if (truthy(({ const Value t7834 = get(p_12052, NM(662), SITE(4999)); !truthy(t7834) ? t7834 : lv_12057; }))) {
(void)({ Value t7836 = get(p_12052, NM(662), SITE(5000)); f630(t7836, (truthy(P16_12061) ? ({ const Value t7835[] = {TX(406)}; call(tone3_12062, undefined, t7835, uint32_t(1)); }) : G.GLASS3_964), Value((W9_12069 * 0.5)), Value((0.3 * fin_12058)), base10_12072, ctx_12044, P16_12061, grey2_12083, edge5_12077, ink2_12063, u_12070); });
}
if (truthy(get(p_12052, NM(642), SITE(5001)))) {
for (Walk t7837(get(p_12052, NM(642), SITE(5002))); t7837.next();) { Value q2_12413 = t7837.now();
{
if (truthy(P16_12061)) {
(void)f546(ctx_12044, q2_12413, base10_12072, rgb11_12082, !!truthy(get(o_12049, NM(589), SITE(5003))));
} else {
if (!equal(get(q2_12413, NM(57), SITE(5004)), TX(310))) {
(void)({ Value t7838 = get(q2_12413, NM(259), SITE(5005)); f630(t7838, G.GLASS3_964, undefined, undefined, base10_12072, ctx_12044, P16_12061, grey2_12083, edge5_12077, ink2_12063, u_12070); });
}
}
}
}
}
if (truthy(({ const Value t7839 = lv_12057; !truthy(t7839) ? t7839 : P16_12061; }))) {
{
Value L3_12414 = (truthy(get(o_12049, NM(589), SITE(5007))) ? get(p_12052, NM(589), SITE(5006)) : p_12052);
if (truthy(get(o_12049, NM(589), SITE(5008)))) {
{
(void)({ const Value t7840 = get(L3_12414, NM(643), SITE(5009)); ({ const Value t7841[] = {Value(function(w683, "", 1, {ctx_12044, rgb11_12082, base10_12072, Value(fin2_12059), Value(u_12070)}, 2))}; invoke(t7840, NM(21), SITE(5010), t7841, uint32_t(1)); }); });
(void)({ const Value t7842 = get(L3_12414, NM(644), SITE(5011)); ({ const Value t7843[] = {Value(function(w684, "", 1, {ctx_12044, rgb11_12082, base10_12072, Value(fin2_12059), Value(u_12070)}, 2))}; invoke(t7842, NM(21), SITE(5012), t7843, uint32_t(1)); }); });
if (truthy(get(L3_12414, NM(645), SITE(5013)))) {
{
(void)({ const double t7844 = (num(base10_12072) * fin2_12059); set(ctx_12044, NM(30), Value(t7844), SITE(5014)); t7844; });
(void)({ const Value t7846 = ({ const Value t7845[] = {TX(407)}; call(tone3_12062, undefined, t7845, uint32_t(1)); }); set(ctx_12044, NM(27), t7846, SITE(5015)); t7846; });
(void)({ const Value t7847 = ctx_12044; ({ const Value t7848[] = {get(L3_12414, NM(645), SITE(5016))}; invoke(t7847, NM(188), SITE(5017), t7848, uint32_t(1)); }); });
}
}
(void)f647(get(L3_12414, NM(335), SITE(5018)), Jmax(1.1, (0.4 * u_12070)), (0.8 * fin_12058), lit7_12079, lum2_12065, ctx_12044, o_12049, u_12070, base10_12072, topL_12075, footL_12076, fill_12064, d_12051);
}
}
(void)({ Value t7849 = get(L3_12414, NM(663), SITE(5019)); f647(t7849, (truthy(get(o_12049, NM(589), SITE(5020))) ? Jmax(1.1, (0.42 * u_12070)) : (equal(lv_12057, Value(2.0)) ? 1.1 : 0.9)), (0.8 * fin_12058), lit7_12079, lum2_12065, ctx_12044, o_12049, u_12070, base10_12072, topL_12075, footL_12076, fill_12064, d_12051); });
(void)f648(get(L3_12414, NM(664), SITE(5021)), fin_12058, lit7_12079, ctx_12044, lum2_12065, u_12070, base10_12072, topL_12075, footL_12076, fill_12064, d_12051);
if (equal(lv_12057, Value(2.0))) {
(void)({ Value t7850 = get(L3_12414, NM(665), SITE(5022)); f647(t7850, (truthy(get(o_12049, NM(589), SITE(5023))) ? Jmax(0.8, (0.3 * u_12070)) : 0.8), (0.6 * fin2_12059), lit7_12079, lum2_12065, ctx_12044, o_12049, u_12070, base10_12072, topL_12075, footL_12076, fill_12064, d_12051); });
}
(void)f639(get(p_12052, NM(585), SITE(5024)), P16_12061, lv_12057, W9_12069, edge5_12077, ctx_12044, lit7_12079, fin2_12059, u_12070, base10_12072, topL_12075, footL_12076, lum2_12065, fill_12064, d_12051);
}
} else {
if (truthy(P16_12061)) {
{
(void)f639(get(p_12052, NM(585), SITE(5025)), P16_12061, lv_12057, W9_12069, edge5_12077, ctx_12044, lit7_12079, fin2_12059, u_12070, base10_12072, topL_12075, footL_12076, lum2_12065, fill_12064, d_12051);
}
} else {
if (truthy(lv_12057)) {
{
(void)({ Value t7851 = get(p_12052, NM(663), SITE(5026)); f630(t7851, null, Value((equal(lv_12057, Value(2.0)) ? 0.8 : 0.75)), Value((0.55 * fin_12058)), base10_12072, ctx_12044, P16_12061, grey2_12083, edge5_12077, ink2_12063, u_12070); });
(void)f630(get(p_12052, NM(664), SITE(5027)), null, Value(0.9), Value((0.72 * fin_12058)), base10_12072, ctx_12044, P16_12061, grey2_12083, edge5_12077, ink2_12063, u_12070);
if (equal(lv_12057, Value(2.0))) {
(void)f630(get(p_12052, NM(665), SITE(5028)), null, Value(0.75), Value((0.5 * fin2_12059)), base10_12072, ctx_12044, P16_12061, grey2_12083, edge5_12077, ink2_12063, u_12070);
}
}
}
}
}
if ((!tiny_12068 || !truthy(get(a2_12050, NM(404), SITE(5029))))) {
{
(void)({ Value t7852 = get(p_12052, NM(666), SITE(5030)); f630(t7852, fill_12064, Value((truthy(P16_12061) ? 0.0 : W9_12069)), undefined, base10_12072, ctx_12044, P16_12061, grey2_12083, edge5_12077, ink2_12063, u_12070); });
if (truthy(({ const Value t7853 = P16_12061; !truthy(t7853) ? t7853 : get(p_12052, NM(666), SITE(5031)); }))) {
{
(void)f642(get(p_12052, NM(666), SITE(5032)), undefined, P16_12061, d_12051, ctx_12044, base10_12072, tone3_12062, p_12052, lv_12057, o_12049, px3_12054, a2_12050, i_12045, lit7_12079, topL_12075, footL_12076, lum2_12065, rgb11_12082, sun_12066);
(void)f639(get(p_12052, NM(666), SITE(5033)), P16_12061, lv_12057, W9_12069, edge5_12077, ctx_12044, lit7_12079, fin2_12059, u_12070, base10_12072, topL_12075, footL_12076, lum2_12065, fill_12064, d_12051);
}
}
}
}
(void)f655(get(p_12052, NM(667), SITE(5034)), lv_12057, tiny_12068, o_12049, fin2_12059, fin_12058, bare6_12060, W9_12069, ink2_12063, ctx_12044, P16_12061, fill_12064, base10_12072, d_12051, tone3_12062, p_12052, inked2_12099, u_12070, grey2_12083, edge5_12077, sun_12066, lum2_12065, topL_12075, footL_12076, rgb11_12082, night11_12097);
if (truthy(get(o_12049, NM(73), SITE(5035)))) {
(void)f630(get(p_12052, NM(668), SITE(5036)), fill_12064, Value(W9_12069), undefined, base10_12072, ctx_12044, P16_12061, grey2_12083, edge5_12077, ink2_12063, u_12070);
}

if (truthy(get(p_12052, NM(669), SITE(5037)))) {
(void)({ Value t7858 = get(p_12052, NM(669), SITE(5038)); Value t7859 = (truthy(get(o_12049, NM(670), SITE(5042))) ? TX(408) : (truthy(get(o_12049, NM(73), SITE(5041))) ? TX(409) : (truthy(P16_12061) ? ({ Value t7857 = element(({ const Value t7854[] = {i_12045}; call(G.tailAt_998, undefined, t7854, uint32_t(1)); }), 1.0); f685(t7857, 11.0, ({ const Value t7855 = (truthy(get(o_12049, NM(589), SITE(5039))) ? listed({TX(410), TX(411), TX(412), TX(413), TX(414)}) : listed({TX(415), TX(416), TX(417)})); ({ const Value t7856[] = {Value(function(w687, "", 1, {P16_12061}, 2))}; invoke(t7855, NM(16), SITE(5040), t7856, uint32_t(1)); }); }), ctx_12044, tone3_12062); }) : TX(418)))); f630(t7858, t7859, Value((equal(lv_12057, Value(2.0)) ? 0.8 : 0.0)), Value(0.8), base10_12072, ctx_12044, P16_12061, grey2_12083, edge5_12077, ink2_12063, u_12070); });
}
if (truthy(get(p_12052, NM(671), SITE(5043)))) {
(void)({ Value t7861 = get(p_12052, NM(671), SITE(5044)); Value t7862 = (truthy(get(o_12049, NM(73), SITE(5047))) ? TX(419) : (truthy(P16_12061) ? ({ Value t7860 = element(get(d_12051, NM(292), SITE(5045)), 1.0); f685(t7860, 13.0, (truthy(get(o_12049, NM(589), SITE(5046))) ? listed({TX(420), TX(421), TX(422), TX(423), TX(424)}) : listed({TX(425), TX(426), TX(427)})), ctx_12044, tone3_12062); }) : (equal(lv_12057, Value(2.0)) ? TX(428) : null))); f630(t7861, t7862, Value((truthy(lv_12057) ? 0.8 : 0.0)), Value((0.7 * fin_12058)), base10_12072, ctx_12044, P16_12061, grey2_12083, edge5_12077, ink2_12063, u_12070); });
}
if (truthy(({ const Value t7863 = get(p_12052, NM(672), SITE(5048)); !truthy(t7863) ? t7863 : Value(equal(lv_12057, Value(2.0))); }))) {
(void)({ Value t7865 = get(p_12052, NM(672), SITE(5049)); f630(t7865, (truthy(get(o_12049, NM(73), SITE(5050))) ? TX(429) : ({ const Value t7864[] = {TX(430)}; call(tone3_12062, undefined, t7864, uint32_t(1)); })), Value(0.7), Value((0.6 * fin2_12059)), base10_12072, ctx_12044, P16_12061, grey2_12083, edge5_12077, ink2_12063, u_12070); });
}
if (truthy(({ const Value t7867 = ({ const Value t7866 = get(p_12052, NM(24), SITE(5051)); !truthy(t7866) ? t7866 : P16_12061; }); !truthy(t7867) ? t7867 : lv_12057; }))) {
{
(void)({ const Value t7868 = base10_12072; set(ctx_12044, NM(30), t7868, SITE(5052)); t7868; });
(void)({ const Value t7870 = ({ const Value t7869[] = {TX(431)}; call(tone3_12062, undefined, t7869, uint32_t(1)); }); set(ctx_12044, NM(27), t7870, SITE(5053)); t7870; });
(void)({ const Value t7871 = ctx_12044; ({ const Value t7872[] = {get(p_12052, NM(24), SITE(5054))}; invoke(t7871, NM(188), SITE(5055), t7872, uint32_t(1)); }); });
}
}
if (truthy(({ const Value t7873 = get(p_12052, NM(673), SITE(5056)); !truthy(t7873) ? t7873 : lv_12057; }))) {
(void)({ Value t7875 = get(p_12052, NM(673), SITE(5057)); f630(t7875, (truthy(P16_12061) ? ({ const Value t7874[] = {TX(432)}; call(tone3_12062, undefined, t7874, uint32_t(1)); }) : TX(433)), Value(0.7), Value((0.5 * fin_12058)), base10_12072, ctx_12044, P16_12061, grey2_12083, edge5_12077, ink2_12063, u_12070); });
}
if (truthy(lv_12057)) {
{
(void)({ Value t7878 = get(p_12052, NM(674), SITE(5058)); f630(t7878, (truthy(({ const Value t7877 = get(d_12051, NM(675), SITE(5060)); !truthy(t7877) ? t7877 : P16_12061; })) ? ({ const Value t7876[] = {get(d_12051, NM(675), SITE(5059))}; call(tone3_12062, undefined, t7876, uint32_t(1)); }) : fill_12064), Value(0.9), Value((0.85 * fin_12058)), base10_12072, ctx_12044, P16_12061, grey2_12083, edge5_12077, ink2_12063, u_12070); });
if (truthy(({ const Value t7879 = P16_12061; !truthy(t7879) ? t7879 : get(p_12052, NM(674), SITE(5061)); }))) {
{
Value B13_12424 = ({ const Value t7888 = ({ const Value t7886 = ({ const Value t7884 = ({ const Value t7882 = ({ const Value t7880 = Value(array()); ({ const Value t7881[] = {get(d_12051, NM(674), SITE(5062))}; invoke(t7880, NM(418), SITE(5063), t7881, uint32_t(1)); }); }); ({ const Value t7883[] = {TX(249)}; invoke(t7882, NM(17), SITE(5064), t7883, uint32_t(1)); }); }); ({ const Value t7885[] = {regex(TX(434), "")}; invoke(t7884, NM(20), SITE(5065), t7885, uint32_t(1)); }); }); ({ const Value t7887[] = {Value(function(w688, "", 1, {}, 2))}; invoke(t7886, NM(53), SITE(5066), t7887, uint32_t(1)); }); }); ({ const Value t7889[] = {Value(function(w689, "", 1, {}, 2))}; invoke(t7888, NM(16), SITE(5067), t7889, uint32_t(1)); }); }); double y02_12425 = num(({ const Value t7890 = global(NM(14), SITE(5068)); ({ Arr* t7891 = array(1); spread(t7891, B13_12424); const Value t7891r = invoke(t7890, NM(257), SITE(5069), t7891->a, uint32_t(t7891->n)); keep(t7891); t7891r; }); })); double y12_12426 = num(({ const Value t7892 = global(NM(14), SITE(5070)); ({ Arr* t7893 = array(1); spread(t7893, B13_12424); const Value t7893r = invoke(t7892, NM(256), SITE(5071), t7893->a, uint32_t(t7893->n)); keep(t7893); t7893r; }); })); Value g_12427 = ({ const Value t7894 = ctx_12044; ({ const Value t7895[] = {Value(0.0), Value(y12_12426), Value(0.0), Value(y02_12425)}; invoke(t7894, NM(300), SITE(5072), t7895, uint32_t(4)); }); });
(void)({ const Value t7896 = g_12427; ({ const Value t7897[] = {Value(0.0), glue({TX(112), rgb11_12082, TX(435)})}; invoke(t7896, NM(45), SITE(5073), t7897, uint32_t(2)); }); });
(void)({ const Value t7898 = g_12427; ({ const Value t7899[] = {Value(0.35), glue({TX(112), rgb11_12082, TX(436)})}; invoke(t7898, NM(45), SITE(5074), t7899, uint32_t(2)); }); });
(void)({ const Value t7900 = g_12427; ({ const Value t7901[] = {Value(0.55), TX(437)}; invoke(t7900, NM(45), SITE(5075), t7901, uint32_t(2)); }); });
(void)({ const Value t7902 = g_12427; ({ const Value t7903[] = {Value(1.0), TX(438)}; invoke(t7902, NM(45), SITE(5076), t7903, uint32_t(2)); }); });
(void)({ const Value t7904 = base10_12072; set(ctx_12044, NM(30), t7904, SITE(5077)); t7904; });
(void)({ const Value t7905 = g_12427; set(ctx_12044, NM(27), t7905, SITE(5078)); t7905; });
(void)({ const Value t7906 = ctx_12044; ({ const Value t7907[] = {get(p_12052, NM(674), SITE(5079))}; invoke(t7906, NM(188), SITE(5080), t7907, uint32_t(1)); }); });
}
}
}
}
if (truthy(({ const Value t7908 = lv_12057; !truthy(t7908) ? t7908 : get(p_12052, NM(614), SITE(5081)); }))) {
{
(void)({ Value t7910 = get(p_12052, NM(614), SITE(5082)); f630(t7910, (truthy(P16_12061) ? ({ const Value t7909[] = {TX(405)}; call(tone3_12062, undefined, t7909, uint32_t(1)); }) : fill_12064), Value((W9_12069 * 0.6)), Value((0.6 * fin_12058)), base10_12072, ctx_12044, P16_12061, grey2_12083, edge5_12077, ink2_12063, u_12070); });
if (truthy(({ const Value t7911 = P16_12061; !truthy(t7911) ? t7911 : get(o_12049, NM(589), SITE(5083)); }))) {
{
for (Walk t7912(get(p_12052, NM(641), SITE(5084))); t7912.next();) { Value q2_12430 = t7912.now();
if ((({ Value t7913 = element(get(q2_12430, NM(8), SITE(5085)), 1.0); (num(t7913) - num(element(get(q2_12430, NM(8), SITE(5086)), 0.0))); }) > 1.5)) {
(void)f558(ctx_12044, q2_12430, base10_12072, tone3_12062);
}
}
}
}
}
}
if (truthy(({ const Value t7915 = get(p_12052, NM(669), SITE(5087)); !truthy(t7915) ? t7915 : ({ const Value t7914 = get(o_12049, NM(670), SITE(5088)); truthy(t7914) ? t7914 : get(o_12049, NM(73), SITE(5089)); }); }))) {
{
const Value t7917 = listOf(({ const Value t7916[] = {i_12045}; call(G.tailAt_998, undefined, t7916, uint32_t(1)); })); Value X_12431 = element(t7917, 0.0); Value Y_12432 = element(t7917, 1.0); Value hot3_12433 = get(o_12049, NM(670), SITE(5090)); double r_12434 = ({ double t7918 = (truthy(hot3_12433) ? 26.0 : 13.0); Jmax(t7918, ((truthy(hot3_12433) ? 8.0 : 3.6) / u_12070)); }); Value g_12435 = ({ const Value t7919 = ctx_12044; ({ const Value t7920[] = {X_12431, Y_12432, Value(0.0), X_12431, Y_12432, Value(r_12434)}; invoke(t7919, NM(44), SITE(5091), t7920, uint32_t(6)); }); });
for (Walk t7921((truthy(hot3_12433) ? listed({listed({Value(0.0), Value(0.95)}), listed({Value(0.16), Value(0.75)}), listed({Value(0.4), Value(0.22)}), listed({Value(1.0), Value(0.0)})}) : listed({listed({Value(0.0), Value(0.6)}), listed({Value(0.3), Value(0.26)}), listed({Value(1.0), Value(0.0)})}))); t7921.next();) { const Value t7922 = listOf(t7921.now()); Value q2_12436 = element(t7922, 0.0); Value v_12437 = element(t7922, 1.0);
(void)({ const Value t7923 = g_12435; ({ const Value t7924[] = {q2_12436, glue({TX(439), Value((truthy(hot3_12433) ? 66.0 : 48.0)), TX(1), Value((truthy(hot3_12433) ? 52.0 : 40.0)), TX(1), v_12437, TX(22)})}; invoke(t7923, NM(45), SITE(5092), t7924, uint32_t(2)); }); });
}
(void)({ const Value t7925 = base10_12072; set(ctx_12044, NM(30), t7925, SITE(5093)); t7925; });
(void)({ const Value t7926 = g_12435; set(ctx_12044, NM(27), t7926, SITE(5094)); t7926; });
(void)({ const Value t7927 = ctx_12044; ({ const Value t7928[] = {Value((num(X_12431) - r_12434)), Value((num(Y_12432) - r_12434)), Value((2.0 * r_12434)), Value((2.0 * r_12434))}; invoke(t7927, NM(46), SITE(5095), t7928, uint32_t(4)); }); });
if (truthy(hot3_12433)) {
{
(void)({ const Value t7929 = TX(440); set(ctx_12044, NM(27), t7929, SITE(5096)); t7929; });
double c2_12438 = Jmax(2.4, (1.1 / u_12070)); double h4_12439 = Jmax(5.0, (1.7 / u_12070));
(void)({ const Value t7930 = ctx_12044; ({ const Value t7931[] = {Value((num(X_12431) - c2_12438)), Value((num(Y_12432) - h4_12439)), Value((2.0 * c2_12438)), Value((2.0 * h4_12439))}; invoke(t7930, NM(46), SITE(5097), t7931, uint32_t(4)); }); });
}
}
}
}
if (truthy(({ const Value t7932 = get(o_12049, NM(676), SITE(5098)); !truthy(t7932) ? t7932 : get(d_12051, NM(292), SITE(5099)); }))) {
{
const Value t7933 = listOf(get(d_12051, NM(292), SITE(5100))); Value X_12440 = element(t7933, 0.0); Value Y_12441 = element(t7933, 1.0); double r_12442 = Jmax(30.0, (9.0 / u_12070)); Value g_12443 = ({ const Value t7934 = ctx_12044; ({ const Value t7935[] = {X_12440, Y_12441, Value(0.0), X_12440, Y_12441, Value(r_12442)}; invoke(t7934, NM(44), SITE(5101), t7935, uint32_t(6)); }); });
for (Walk t7936(listed({listed({Value(0.0), Value(1.0)}), listed({Value(0.2), Value(0.8)}), listed({Value(0.45), Value(0.26)}), listed({Value(1.0), Value(0.0)})})); t7936.next();) { const Value t7937 = listOf(t7936.now()); Value q2_12444 = element(t7937, 0.0); Value v_12445 = element(t7937, 1.0);
(void)({ const Value t7938 = g_12443; ({ const Value t7939[] = {q2_12444, glue({TX(441), v_12445, TX(22)})}; invoke(t7938, NM(45), SITE(5102), t7939, uint32_t(2)); }); });
}
(void)({ const Value t7940 = base10_12072; set(ctx_12044, NM(30), t7940, SITE(5103)); t7940; });
(void)({ const Value t7941 = g_12443; set(ctx_12044, NM(27), t7941, SITE(5104)); t7941; });
(void)({ const Value t7942 = ctx_12044; ({ const Value t7943[] = {Value((num(X_12440) - r_12442)), Value((num(Y_12441) - r_12442)), Value((2.0 * r_12442)), Value((2.0 * r_12442))}; invoke(t7942, NM(46), SITE(5105), t7943, uint32_t(4)); }); });
}
}
(void)({ const Value t7944 = ctx_12044; invoke(t7944, NM(40), SITE(5106), nullptr, uint32_t(0)); });
if (equal(get(d_12051, NM(491), SITE(5107)), TX(404))) {
(void)f680(a2_12050, wheel6_12109, P16_12061, lv_12057, d_12051, o_12049, ctx_12044, base10_12072, fin_12058);
}
(void)({ const Value t7945 = ctx_12044; invoke(t7945, NM(35), SITE(5108), nullptr, uint32_t(0)); });
(void)f656(o_12049, ctx_12044, lean5_12101, a2_12050, d_12051);
if (truthy(({ const bool t7946 = (!tiny_12068 || !truthy(get(a2_12050, NM(404), SITE(5109)))); t7946 ? Value(t7946) : get(d_12051, NM(677), SITE(5110)); }))) {
(void)f645(get(p_12052, NM(516), SITE(5111)), W9_12069, 1.0, undefined, P16_12061, fill_12064, base10_12072, ctx_12044, o_12049, lv_12057, d_12051, edge5_12077, grey2_12083, ink2_12063, u_12070, sun_12066, lum2_12065, topL_12075, footL_12076, rgb11_12082);
}
if (truthy(({ const Value t7948 = get(p_12052, NM(36), SITE(5112)); !truthy(t7948) ? t7948 : ({ const bool t7947 = (!tiny_12068 || !truthy(get(a2_12050, NM(404), SITE(5113)))); t7947 ? Value(t7947) : get(d_12051, NM(677), SITE(5114)); }); }))) {
{
(void)({ Value t7950 = get(p_12052, NM(36), SITE(5115)); f630(t7950, (truthy(P16_12061) ? ({ const Value t7949[] = {TX(442)}; call(tone3_12062, undefined, t7949, uint32_t(1)); }) : fill_12064), Value(W9_12069), Value(1.0), base10_12072, ctx_12044, P16_12061, grey2_12083, edge5_12077, ink2_12063, u_12070); });
if (truthy(P16_12061)) {
{
Value g_12446 = ({ const Value t7951 = ctx_12044; ({ const Value t7952[] = {Value(0.0), Value(40.0), Value(0.0), Value(10.0)}; invoke(t7951, NM(300), SITE(5116), t7952, uint32_t(4)); }); });
(void)({ const Value t7953 = g_12446; ({ const Value t7954[] = {Value(0.0), TX(399)}; invoke(t7953, NM(45), SITE(5117), t7954, uint32_t(2)); }); });
(void)({ const Value t7955 = g_12446; ({ const Value t7956[] = {Value(1.0), TX(443)}; invoke(t7955, NM(45), SITE(5118), t7956, uint32_t(2)); }); });
(void)({ const Value t7957 = base10_12072; set(ctx_12044, NM(30), t7957, SITE(5119)); t7957; });
(void)({ const Value t7958 = g_12446; set(ctx_12044, NM(27), t7958, SITE(5120)); t7958; });
(void)({ const Value t7959 = ctx_12044; ({ const Value t7960[] = {get(p_12052, NM(36), SITE(5121))}; invoke(t7959, NM(188), SITE(5122), t7960, uint32_t(1)); }); });
}
}
}
}
if (truthy(lv_12057)) {
(void)f630(get(p_12052, NM(678), SITE(5123)), null, Value(0.85), Value((0.6 * fin_12058)), base10_12072, ctx_12044, P16_12061, grey2_12083, edge5_12077, ink2_12063, u_12070);
}
(void)f655(get(p_12052, NM(679), SITE(5124)), lv_12057, tiny_12068, o_12049, fin2_12059, fin_12058, bare6_12060, W9_12069, ink2_12063, ctx_12044, P16_12061, fill_12064, base10_12072, d_12051, tone3_12062, p_12052, inked2_12099, u_12070, grey2_12083, edge5_12077, sun_12066, lum2_12065, topL_12075, footL_12076, rgb11_12082, night11_12097);
if (!equal(get(o_12049, NM(680), SITE(5125)), Value(false))) {
{
Value g_12447 = get(p_12052, NM(604), SITE(5126)); Value coat3_12448 = Value(function(w690, "coat3", 0, {Value(tiny_12068), base10_12072, ctx_12044, ink2_12063, grey2_12083, Value(W9_12069), g_12447, P16_12061, tone3_12062, Value(u_12070)}, 2));
if (truthy(g_12447)) {
{
(void)({ const Value t7961[] = {get(g_12447, NM(681), SITE(5127)), get(g_12447, NM(682), SITE(5128)), get(g_12447, NM(683), SITE(5129))}; call(coat3_12448, undefined, t7961, uint32_t(3)); });
if (truthy(({ const Value t7962 = get(o_12049, NM(684), SITE(5130)); !truthy(t7962) ? t7962 : Value(less(get(get(o_12049, NM(684), SITE(5131)), NM(668), SITE(5132)), Value(0.01), 1)); }))) {
{
Value up6_12453 = ({ const Value t7963[] = {get(d_12051, NM(604), SITE(5133)), get(o_12049, NM(684), SITE(5134))}; call(G.raised_1009, undefined, t7963, uint32_t(2)); });
(void)({ Arr* t7964 = array(1); spread(t7964, get(up6_12453, NM(685), SITE(5135))); const Value t7964r = call(coat3_12448, undefined, t7964->a, uint32_t(t7964->n)); keep(t7964); t7964r; });
(void)({ const Value t7965[] = {get(up6_12453, NM(686), SITE(5136))}; call(coat3_12448, undefined, t7965, uint32_t(1)); });
}
} else {
(void)({ const Value t7966[] = {get(g_12447, NM(687), SITE(5137)), get(g_12447, NM(686), SITE(5138))}; call(coat3_12448, undefined, t7966, uint32_t(2)); });
}
}
}
if (truthy(get(d_12051, NM(603), SITE(5139)))) {
{
const Value t7967 = listOf(get(d_12051, NM(603), SITE(5140))); Value hx7_12454 = element(t7967, 0.0); Value hy2_12455 = element(t7967, 1.0); Value t_12456 = element(t7967, 2.0); Value kind3_12457 = element(t7967, 3.0);
(void)({ const Value t7968 = ctx_12044; invoke(t7968, NM(35), SITE(5141), nullptr, uint32_t(0)); });
(void)({ const Value t7969 = ctx_12044; ({ const Value t7970[] = {hx7_12454, hy2_12455}; invoke(t7969, NM(207), SITE(5142), t7970, uint32_t(2)); }); });
(void)({ const Value t7971 = ctx_12044; ({ const Value t7972[] = {Value((-num(t_12456)))}; invoke(t7971, NM(654), SITE(5143), t7972, uint32_t(1)); }); });
(void)({ Value t7973 = call(G.HAT_984, undefined, nullptr, uint32_t(0)); f630(t7973, (tiny_12068 ? ink2_12063 : f638(P16_12061, tone3_12062, d_12051)), Value((W9_12069 * 0.9)), undefined, base10_12072, ctx_12044, P16_12061, grey2_12083, edge5_12077, ink2_12063, u_12070); });
if (truthy(lv_12057)) {
(void)({ Value t7974 = call(G.VISOR_985, undefined, nullptr, uint32_t(0)); f630(t7974, G.GLASS3_964, Value((W9_12069 * 0.6)), Value((0.8 * fin_12058)), base10_12072, ctx_12044, P16_12061, grey2_12083, edge5_12077, ink2_12063, u_12070); });
}
if (truthy(kind3_12457)) {
(void)({ Value t7975 = call(G.PEAK_986, undefined, nullptr, uint32_t(0)); f630(t7975, f638(P16_12061, tone3_12062, d_12051), Value((W9_12069 * 0.8)), undefined, base10_12072, ctx_12044, P16_12061, grey2_12083, edge5_12077, ink2_12063, u_12070); });
}
(void)({ const Value t7976 = ctx_12044; invoke(t7976, NM(40), SITE(5144), nullptr, uint32_t(0)); });
}
}
}
}
if (truthy(get(a2_12050, NM(688), SITE(5145)))) {
{
Value q2_12458 = get(a2_12050, NM(688), SITE(5146)); double X_12459 = (num(get(q2_12458, NM(7), SITE(5147))) * 100.0); double Y_12460 = (num(get(q2_12458, NM(8), SITE(5148))) * 100.0); double R5_12461 = (num(get(q2_12458, NM(165), SITE(5149))) * 100.0); Value t_12462 = ({ const Value t7977 = get(o_12049, NM(688), SITE(5150)); !t7977.none() ? t7977 : roll4_12071; }); Value s2_12463 = ({ const Value t7978 = get(o_12049, NM(689), SITE(5151)); truthy(t7978) ? t7978 : Value(0.0); });
(void)({ const Value t7979 = grey2_12083; set(ctx_12044, NM(185), t7979, SITE(5152)); t7979; });
if (less(s2_12463, Value(1.0), 0)) {
for (Walk t7980((truthy(lv_12057) ? listed({Value(0.0), Value(1.0)}) : listed({Value(0.0)}))); t7980.next();) { Value tip2_12464 = t7980.now();
{
(void)({ const Value t7981 = ctx_12044; invoke(t7981, NM(186), SITE(5153), nullptr, uint32_t(0)); });
{ double n3_12465 = 0.0;
for (; ({ double t7983 = n3_12465; less(Value(t7983), get(q2_12458, NM(690), SITE(5154)), 0); }); (n3_12465 = (n3_12465 + 1.0))) {
{
double h4_12466 = std::cos(num(add(t_12462, Value(({ double t7985 = ({ double t7984 = n3_12465; (t7984 * G.TAU12_961); }); (t7985 / num(get(q2_12458, NM(690), SITE(5155)))); }))))); double z_12467 = std::fabs(std::sin(num(add(t_12462, Value(({ double t7987 = ({ double t7986 = n3_12465; (t7986 * G.TAU12_961); }); (t7987 / num(get(q2_12458, NM(690), SITE(5156)))); })))))); double e_12468 = (R5_12461 * h4_12466);
if ((std::fabs(e_12468) < 12.0)) {
continue;
}
double c2_12469 = (6.5 + (4.0 * z_12467)); double f3_12470 = (((e_12468 > 0.0) ? 10.0 : (-10.0)) * Jmin(1.0, (std::fabs(h4_12466) * 1.5))); double g_12471 = (e_12468 - f3_12470);
if (truthy(tip2_12464)) {
{
(void)({ const Value t7988 = ctx_12044; ({ const Value t7989[] = {Value((X_12459 - (c2_12469 * 0.62))), Value((Y_12460 + g_12471))}; invoke(t7988, NM(193), SITE(5157), t7989, uint32_t(2)); }); });
(void)({ const Value t7990 = ctx_12044; ({ const Value t7991[] = {Value((X_12459 - (c2_12469 * 0.5))), Value((Y_12460 + e_12468)), Value(X_12459), Value((Y_12460 + e_12468))}; invoke(t7990, NM(248), SITE(5158), t7991, uint32_t(4)); }); });
(void)({ const Value t7992 = ctx_12044; ({ const Value t7993[] = {Value((X_12459 + (c2_12469 * 0.4))), Value((Y_12460 + e_12468)), Value((X_12459 + (c2_12469 * 0.5))), Value((Y_12460 + g_12471))}; invoke(t7992, NM(248), SITE(5159), t7993, uint32_t(4)); }); });
(void)({ const Value t7994 = ctx_12044; invoke(t7994, NM(191), SITE(5160), nullptr, uint32_t(0)); });
continue;
}
}
(void)({ const Value t7995 = ctx_12044; ({ const Value t7996[] = {Value((X_12459 - 4.0)), Value((Y_12460 + (e_12468 * 0.1)))}; invoke(t7995, NM(193), SITE(5161), t7996, uint32_t(2)); }); });
(void)({ const Value t7997 = ctx_12044; ({ const Value t7998[] = {Value((X_12459 - 4.0)), Value((Y_12460 + (e_12468 * 0.25))), Value((X_12459 - (c2_12469 * 1.25))), Value((Y_12460 + (e_12468 * 0.4))), Value((X_12459 - c2_12469)), Value((Y_12460 + (e_12468 * 0.66)))}; invoke(t7997, NM(249), SITE(5162), t7998, uint32_t(6)); }); });
(void)({ const Value t7999 = ctx_12044; ({ const Value t8000[] = {Value((X_12459 - (c2_12469 * 0.72))), Value((Y_12460 + e_12468)), Value(X_12459), Value((Y_12460 + e_12468))}; invoke(t7999, NM(248), SITE(5163), t8000, uint32_t(4)); }); });
(void)({ const Value t8001 = ctx_12044; ({ const Value t8002[] = {Value((X_12459 + (c2_12469 * 0.5))), Value((Y_12460 + e_12468)), Value((X_12459 + (c2_12469 * 0.62))), Value((Y_12460 + (e_12468 * 0.66)))}; invoke(t8001, NM(248), SITE(5164), t8002, uint32_t(4)); }); });
(void)({ const Value t8003 = ctx_12044; ({ const Value t8004[] = {Value((X_12459 + (c2_12469 * 0.75))), Value((Y_12460 + (e_12468 * 0.4))), Value((X_12459 + 4.0)), Value((Y_12460 + (e_12468 * 0.25))), Value((X_12459 + 4.0)), Value((Y_12460 + (e_12468 * 0.1)))}; invoke(t8003, NM(249), SITE(5165), t8004, uint32_t(6)); }); });
(void)({ const Value t8005 = ctx_12044; invoke(t8005, NM(191), SITE(5166), nullptr, uint32_t(0)); });
}
} }
if (truthy(tip2_12464)) {
{
if (truthy(P16_12061)) {
{
(void)({ const double t8006 = (num(base10_12072) * (1.0 - num(s2_12463))); set(ctx_12044, NM(30), Value(t8006), SITE(5167)); t8006; });
(void)({ const Value t8008 = ({ const Value t8007[] = {TX(444)}; call(tone3_12062, undefined, t8007, uint32_t(1)); }); set(ctx_12044, NM(27), t8008, SITE(5168)); t8008; });
(void)({ const Value t8009 = ctx_12044; invoke(t8009, NM(188), SITE(5169), nullptr, uint32_t(0)); });
}
}
}
} else {
{
(void)({ const double t8010 = (num(base10_12072) * (1.0 - num(s2_12463))); set(ctx_12044, NM(30), Value(t8010), SITE(5170)); t8010; });
(void)({ const Value t8012 = (truthy(P16_12061) ? ({ const Value t8011[] = {TX(445)}; call(tone3_12062, undefined, t8011, uint32_t(1)); }) : fill_12064); set(ctx_12044, NM(27), t8012, SITE(5171)); t8012; });
(void)({ const Value t8013 = ctx_12044; invoke(t8013, NM(188), SITE(5172), nullptr, uint32_t(0)); });
(void)f629(Value((W9_12069 * 0.9)), Value((0.9 * (1.0 - num(s2_12463)))), u_12070, ctx_12044, base10_12072);
(void)({ const Value t8014 = ctx_12044; invoke(t8014, NM(190), SITE(5173), nullptr, uint32_t(0)); });
}
}
}
}
}
if (less(s2_12463, Value(0.0), 1)) {
{
(void)({ const Value t8015 = ctx_12044; invoke(t8015, NM(186), SITE(5174), nullptr, uint32_t(0)); });
(void)({ const Value t8016 = ctx_12044; ({ const Value t8017[] = {Value(X_12459), Value(Y_12460), Value(7.0), Value(R5_12461), Value(0.0), Value(0.0), Value(G.TAU12_961)}; invoke(t8016, NM(187), SITE(5175), t8017, uint32_t(7)); }); });
(void)f629(Value(0.8), Value((0.45 * num(s2_12463))), u_12070, ctx_12044, base10_12072);
(void)({ const Value t8018 = ctx_12044; invoke(t8018, NM(190), SITE(5176), nullptr, uint32_t(0)); });
(void)({ const Value t8019 = ctx_12044; invoke(t8019, NM(186), SITE(5177), nullptr, uint32_t(0)); });
(void)({ const Value t8020 = ctx_12044; ({ const Value t8021[] = {Value(X_12459), Value((Y_12460 - R5_12461))}; invoke(t8020, NM(193), SITE(5178), t8021, uint32_t(2)); }); });
(void)({ const Value t8022 = ctx_12044; ({ const Value t8023[] = {Value(X_12459), Value((Y_12460 + R5_12461))}; invoke(t8022, NM(192), SITE(5179), t8023, uint32_t(2)); }); });
(void)f629(Value(2.2), Value((0.22 * num(s2_12463))), u_12070, ctx_12044, base10_12072);
(void)({ const Value t8024 = ctx_12044; invoke(t8024, NM(190), SITE(5180), nullptr, uint32_t(0)); });
}
}
}
}
(void)({ const Value t8025 = ctx_12044; invoke(t8025, NM(40), SITE(5181), nullptr, uint32_t(0)); });
(void)({ const Value t8026 = ctx_12044; invoke(t8026, NM(40), SITE(5182), nullptr, uint32_t(0)); });
return undefined;
}
Value w627(const Call& c) { (void)c;  return Value(f627(c[0], c[1], c[2], c[3], c[4], c[5])); }
// lay3 26497
Value f641(Value m3_12147, double f3_12148, Value ctx_12044, Value base10_12072, Value o_12049, Value P16_12061, Value sun_12066, Value lum2_12065) { Globals& G = *now_; 
(void)({ const Value t8098 = ctx_12044; invoke(t8098, NM(35), SITE(5217), nullptr, uint32_t(0)); });
(void)({ const Value t8099 = TX(452); set(ctx_12044, NM(693), t8099, SITE(5218)); t8099; });
(void)({ const Value t8100 = ctx_12044; ({ const Value t8101[] = {Value(1.0), Value((-1.0))}; invoke(t8100, NM(182), SITE(5219), t8101, uint32_t(2)); }); });
(void)({ const double t8102 = (num(base10_12072) * f3_12148); set(ctx_12044, NM(30), Value(t8102), SITE(5220)); t8102; });
(void)({ const Value t8103 = ctx_12044; ({ const Value t8104[] = {(truthy(({ const Value t8107 = get(o_12049, NM(589), SITE(5224)); !truthy(t8107) ? t8107 : Value(!truthy(get(P16_12061, NM(692), SITE(5225)))); })) ? ({ const Value t8105[] = {get(m3_12147, NM(346), SITE(5221)), ({ const Value t8106[] = {get(P16_12061, NM(167), SITE(5222)), TX(453), Value(0.86)}; call(G.mix4_994, undefined, t8106, uint32_t(3)); })}; call(G.tinted_978, undefined, t8105, uint32_t(2)); }) : get(m3_12147, NM(346), SITE(5223))), get(m3_12147, NM(7), SITE(5226)), Value((-num(get(m3_12147, NM(8), SITE(5227))))), get(m3_12147, NM(4), SITE(5228)), get(m3_12147, NM(209), SITE(5229))}; invoke(t8103, NM(47), SITE(5230), t8104, uint32_t(5)); }); });
(void)({ const double t8111 = ({ double t8110 = ({ double t8109 = (num(base10_12072) * f3_12148); (t8109 * Jmin(1.0, (num(({ const Value t8108[] = {sun_12066}; call(G.lumOf_1004, undefined, t8108, uint32_t(1)); })) * 1.05))); }); (t8110 * (truthy(get(P16_12061, NM(692), SITE(5231))) ? 0.45 : 1.0)); }); set(ctx_12044, NM(30), Value(t8111), SITE(5232)); t8111; });
(void)({ const Value t8112 = ctx_12044; ({ const Value t8113[] = {(truthy(({ const Value t8118 = ({ const Value t8117 = ({ const Value t8116 = get(o_12049, NM(589), SITE(5236)); !truthy(t8116) ? t8116 : Value(less(lum2_12065, Value(0.06), 3)); }); !truthy(t8117) ? t8117 : Value(less(lum2_12065, Value(0.8), 0)); }); !truthy(t8118) ? t8118 : Value(!truthy(get(P16_12061, NM(599), SITE(5237)))); })) ? ({ const Value t8114[] = {get(m3_12147, NM(247), SITE(5233)), ({ const Value t8115[] = {get(P16_12061, NM(167), SITE(5234))}; call(G.vivid_1002, undefined, t8115, uint32_t(1)); })}; call(G.tinted_978, undefined, t8114, uint32_t(2)); }) : get(m3_12147, NM(247), SITE(5235))), get(m3_12147, NM(7), SITE(5238)), Value((-num(get(m3_12147, NM(8), SITE(5239))))), get(m3_12147, NM(4), SITE(5240)), get(m3_12147, NM(209), SITE(5241))}; invoke(t8112, NM(47), SITE(5242), t8113, uint32_t(5)); }); });
if (truthy(get(m3_12147, NM(578), SITE(5243)))) {
(void)({ const Value t8119 = ctx_12044; ({ const Value t8120[] = {get(m3_12147, NM(578), SITE(5244)), get(m3_12147, NM(7), SITE(5245)), Value((-num(get(m3_12147, NM(8), SITE(5246))))), get(m3_12147, NM(4), SITE(5247)), get(m3_12147, NM(209), SITE(5248))}; invoke(t8119, NM(47), SITE(5249), t8120, uint32_t(5)); }); });
}
(void)({ const Value t8121 = ctx_12044; invoke(t8121, NM(40), SITE(5250), nullptr, uint32_t(0)); });
return undefined;
}
// arm3 33486
Value f783(Value q2_13301, Value far7_13302, Value S37_13214, Value P16_13206, Value bone2_13224, Value o_13198, Value skin3_13218, Value sleeve2_13235, Value tp_13217, bool big4_13207, Value tint4_13203, double M7_13200, Value disc_13227, Box* few2_13220, Value got_13221, Value c2_13194, Value line9_13204, double w_13201) { Globals& G = *now_; 
Value a2_13303 = listed({Value(({ Value t11415 = element(S37_13214, 0.0); (num(t11415) - (truthy(far7_13302) ? 0.03 : 0.0)); })), element(S37_13214, 1.0)}); const Value t11419 = listOf(({ const Value t11416[] = {a2_13303, q2_13301, Value(0.28), Value(0.27), Value((truthy(get(P16_13206, NM(657), SITE(7783))) ? 1.0 : ((2.0 * num(({ const Value t11417[] = {Value(({ Value t11418 = element(q2_13301, 1.0); (num(t11418) - num(element(S37_13214, 1.0))); })), Value(0.12), Value(0.48)}; call(G.ease3_1221, undefined, t11417, uint32_t(3)); }))) - 1.0)))}; call(G.joint_1227, undefined, t11416, uint32_t(5)); })); Value e_13304 = element(t11419, 0.0); Value b_13305 = element(t11419, 1.0);
(void)({ Value t11420 = listed({a2_13303, e_13304, b_13305}); f775(t11420, Value(0.075), (truthy(get(o_13198, NM(110), SITE(7784))) ? skin3_13218 : sleeve2_13235), few2_13220, got_13221, c2_13194, big4_13207, line9_13204, w_13201); });
if (truthy(get(o_13198, NM(110), SITE(7785)))) {
(void)f775(listed({a2_13303, ({ const Value t11421[] = {a2_13303, e_13304, Value(0.55)}; call(G.mid2_1223, undefined, t11421, uint32_t(3)); })}), Value(0.095), tp_13217, few2_13220, got_13221, c2_13194, big4_13207, line9_13204, w_13201);
}
if (truthy(({ const Value t11426 = ({ const Value t11425 = ({ Value t11423; t11423 = ({ const Value t11424 = get(o_13198, NM(801), SITE(7786)); if (t11424.none()) goto L11422; get(t11424, NM(636), SITE(7787)); }); L11422: t11423; }); !truthy(t11425) ? t11425 : Value(!truthy(far7_13302)); }); !truthy(t11426) ? t11426 : Value(big4_13207); }))) {
(void)({ Value t11428 = listed({a2_13303, e_13304, b_13305}); f777(t11428, 0.026, ({ const Value t11427[] = {get(get(o_13198, NM(801), SITE(7788)), NM(636), SITE(7789))}; call(tint4_13203, undefined, t11427, uint32_t(1)); }), c2_13194, w_13201); });
}
if (((((M7_13200 > G.NEAR3_1229) && !truthy(get(o_13198, NM(801), SITE(7790)))) && !truthy(get(o_13198, NM(110), SITE(7791)))) && !truthy(get(o_13198, NM(310), SITE(7792))))) {
(void)f777(listed({listed({Value((num(({ const Value t11429[] = {element(e_13304, 0.0), element(b_13305, 0.0), Value(0.86)}; call(G.mix5_1220, undefined, t11429, uint32_t(3)); })) - 0.001)), ({ const Value t11430[] = {element(e_13304, 1.0), element(b_13305, 1.0), Value(0.86)}; call(G.mix5_1220, undefined, t11430, uint32_t(3)); })}), listed({({ const Value t11431[] = {element(e_13304, 0.0), element(b_13305, 0.0), Value(0.9)}; call(G.mix5_1220, undefined, t11431, uint32_t(3)); }), ({ const Value t11432[] = {element(e_13304, 1.0), element(b_13305, 1.0), Value(0.9)}; call(G.mix5_1220, undefined, t11432, uint32_t(3)); })})}), 0.082, tp_13217, c2_13194, w_13201);
}
if (!truthy(get(P16_13206, NM(819), SITE(7793)))) {
(void)({ Value t11435 = element(b_13305, 0.0); Value t11436 = element(b_13305, 1.0); double t11437 = (truthy(get(o_13198, NM(801), SITE(7794))) ? 0.042 : 0.036); f781(t11435, t11436, Value(t11437), (truthy(get(o_13198, NM(801), SITE(7799))) ? ({ const Value t11433[] = {get(get(o_13198, NM(801), SITE(7795)), NM(687), SITE(7796))}; call(tint4_13203, undefined, t11433, uint32_t(1)); }) : (truthy(get(o_13198, NM(687), SITE(7798))) ? ({ const Value t11434[] = {get(o_13198, NM(687), SITE(7797))}; call(tint4_13203, undefined, t11434, uint32_t(1)); }) : skin3_13218)), Value(false), few2_13220, got_13221, c2_13194, big4_13207, line9_13204, w_13201); });
}
if (truthy(({ const Value t11439 = ({ const Value t11438 = get(o_13198, NM(820), SITE(7800)); !truthy(t11438) ? t11438 : Value(!truthy(far7_13302)); }); !truthy(t11439) ? t11439 : Value((M7_13200 > 40.0)); }))) {
{
Value q3_13306 = ({ const Value t11440[] = {a2_13303, e_13304, Value(0.42)}; call(G.mid2_1223, undefined, t11440, uint32_t(3)); });
(void)({ Value t11442 = element(q3_13306, 0.0); Value t11443 = element(q3_13306, 1.0); f781(t11442, t11443, Value(0.044), ({ const Value t11441[] = {TX(670)}; call(tint4_13203, undefined, t11441, uint32_t(1)); }), undefined, few2_13220, got_13221, c2_13194, big4_13207, line9_13204, w_13201); });
(void)({ Value t11445 = element(q3_13306, 0.0); Value t11446 = element(q3_13306, 1.0); f781(t11445, t11446, Value(0.029), ({ const Value t11444[] = {get(o_13198, NM(820), SITE(7801))}; call(tint4_13203, undefined, t11444, uint32_t(1)); }), Value(false), few2_13220, got_13221, c2_13194, big4_13207, line9_13204, w_13201); });
}
}
return b_13305;
}
// shovel 33986
Value w826(const Call& c) { (void)c;   const Value x_13370 = c.fn->held_()[0]; const Value y_13371 = c.fn->held_()[1]; const Value tint4_13362 = c.fn->held_()[2]; const Value area5_13365 = c.fn->held_()[3]; const Value line9_13363 = c.fn->held_()[4]; const Value c2_13359 = c.fn->held_()[5]; const Value w_13360 = c.fn->held_()[6];   
(void)({ Value t11899 = listed({listed({Value((num(x_13370) - 0.06)), add(y_13371, Value(0.5))}), listed({add(x_13370, Value(0.18)), Value(0.22)})}); f797(t11899, 0.032, ({ const Value t11898[] = {TX(717)}; call(tint4_13362, undefined, t11898, uint32_t(1)); }), line9_13363, c2_13359, w_13360); });
(void)({ const Value t11900[] = {listed({listed({add(x_13370, Value(0.1)), Value(0.24)}), listed({add(x_13370, Value(0.25)), Value(0.26)}), listed({add(x_13370, Value(0.29)), Value(0.06)}), listed({add(x_13370, Value(0.2)), Value(0.0)}), listed({add(x_13370, Value(0.11)), Value(0.05)})}), ({ const Value t11901[] = {TX(108)}; call(tint4_13362, undefined, t11901, uint32_t(1)); })}; call(area5_13365, undefined, t11900, uint32_t(2)); });
return undefined;
}
// pad 34168
Value w875(const Call& c) { (void)c;   const Value x_13370 = c.fn->held_()[0]; const Value y_13371 = c.fn->held_()[1]; const Value tint4_13362 = c.fn->held_()[2]; const Value area5_13365 = c.fn->held_()[3];   
(void)({ double t12118 = (num(x_13370) - 0.02); double t12119 = (num(y_13371) - 0.06); f796(Value(t12118), Value(t12119), 0.24, 0.17, ({ const Value t12117[] = {TX(768)}; call(tint4_13362, undefined, t12117, uint32_t(1)); }), undefined, area5_13365); });
(void)({ double t12121 = (num(y_13371) - 0.04); f796(x_13370, Value(t12121), 0.2, 0.13, ({ const Value t12120[] = {TX(769)}; call(tint4_13362, undefined, t12120, uint32_t(1)); }), Value(false), area5_13365); });
return undefined;
}
// function 35868
Value w944(const Call& c) { (void)c;   const Value q2_13817 = c.fn->held_()[0];   
return get(q2_13817, NM(153), SITE(9523));
}
// fixed 37735
Value f1000(Value kind3_14485, Value mid5_14486, Value land2_14487) { Globals& G = *now_; 
if (equal(kind3_14485, TX(42))) {
return Value(array());
}
Value l_14488 = listed({made(SHAPE(126), {({ const Value t16029[] = {mid5_14486, Value((30.0 - 18.2)), Value(31.0), Value(0.5)}; call(G.box3_1379, undefined, t16029, uint32_t(4)); }), Value(true)})});
for (Walk t16030((equal(land2_14487, TX(82)) ? listed({Value((-11.8)), Value((-9.0)), Value(9.0), Value(11.8)}) : (equal(land2_14487, TX(36)) ? Value(array()) : listed({Value((-11.7)), Value(11.7)})))); t16030.next();) { Value x_14489 = t16030.now();
(void)({ const Value t16031 = l_14488; ({ const Value t16032[] = {made(SHAPE(126), {({ const Value t16033[] = {add(mid5_14486, x_14489), Value((30.0 - 14.3)), Value(0.7), Value(0.4)}; call(G.box3_1379, undefined, t16033, uint32_t(4)); }), Value(true)})}; invoke(t16031, NM(2), SITE(10480), t16032, uint32_t(1)); }); });
}
return l_14488;
}
// put7 38173
Value f1022(Value V5_14617, double k_14618, Value x_14619, double y_14620, double w_14621, double h4_14622, Value heap5_14584) { Globals& G = *now_; 
return ({ const Value t16576 = element(heap5_14584, Jmod(k_14618, 7.0)); ({ const Value t16577[] = {listed({({ const Value t16578 = V5_14617; ({ const Value t16579[] = {x_14619}; invoke(t16578, NM(122), SITE(10786), t16579, uint32_t(1)); }); }), ({ const Value t16580 = V5_14617; ({ const Value t16581[] = {Value((y_14620 + h4_14622)), x_14619}; invoke(t16580, NM(276), SITE(10787), t16581, uint32_t(2)); }); }), ({ const Value t16582[] = {Value(0.7), Value((w_14621 * num(get(V5_14617, NM(270), SITE(10788)))))}; call(G.max6_1408, undefined, t16582, uint32_t(2)); }), Value((h4_14622 * num(get(V5_14617, NM(270), SITE(10789)))))})}; invoke(t16576, NM(2), SITE(10790), t16577, uint32_t(1)); }); });
}
// function 38173
Value w1024(const Call& c) { (void)c;   const Value c2_14542 = c.fn->held_()[0]; const Value G17_14555 = c.fn->held_()[1]; const double light5_14623 = num(c.fn->held_()[2]); const Value css12_14543 = c.fn->held_()[3]; const Value I2_14558 = c.fn->held_()[4]; const Value T5_14536 = c.fn->held_()[5]; const Value n3_14548 = c.fn->held_()[6];  Value l_14624 = c[0]; Value k_14625 = c[1]; 
if (!truthy(lengthOf(l_14624, SITE(10792)))) {
return undefined;
}
(void)({ const Value t16585 = c2_14542; invoke(t16585, NM(186), SITE(10793), nullptr, uint32_t(0)); });
for (Walk t16586(l_14624); t16586.next();) { Value e_14626 = t16586.now();
(void)({ const Value t16587 = c2_14542; ({ Arr* t16588 = array(1); spread(t16588, e_14626); const Value t16588r = invoke(t16587, NM(250), SITE(10794), t16588->a, uint32_t(t16588->n)); keep(t16588); t16588r; }); });
}
(void)({ const Value t16591 = f1013(({ const Value t16589 = element(G17_14555, k_14625); ({ const Value t16590[] = {Value(function(w1025, "", 1, {Value(light5_14623)}, 2))}; invoke(t16589, NM(16), SITE(10795), t16590, uint32_t(1)); }); }), undefined, css12_14543, I2_14558, T5_14536, n3_14548); set(c2_14542, NM(27), t16591, SITE(10796)); t16591; });
(void)({ const Value t16592 = c2_14542; invoke(t16592, NM(188), SITE(10797), nullptr, uint32_t(0)); });
(void)({ const double t16593 = 0.0; set(l_14624, NM(55), Value(t16593), SITE(10798)); t16593; });
return undefined;
}
// tint4 39681
Value f1098(Value q2_15071, Value K_15047) { Globals& G = *now_; 
return ({ const Value t17400 = K_15047; ({ const Value t17401[] = {({ const Value t17402 = K_15047; ({ const Value t17403[] = {({ const Value t17404 = K_15047; ({ const Value t17405[] = {({ const Value t17406 = get(K_15047, NM(198), SITE(11374)); ({ const Value t17407[] = {({ const Value t17408[] = {q2_15071}; call(G.hx3_1438, undefined, t17408, uint32_t(1)); })}; invoke(t17406, NM(302), SITE(11375), t17407, uint32_t(1)); }); }), get(get(K_15047, NM(198), SITE(11376)), NM(79), SITE(11377)), Value((0.25 * num(get(get(K_15047, NM(198), SITE(11378)), NM(230), SITE(11379)))))}; invoke(t17404, NM(269), SITE(11380), t17405, uint32_t(3)); }); }), ({ const Value t17409[] = {({ const Value t17410[] = {q2_15071}; call(G.hx3_1438, undefined, t17410, uint32_t(1)); })}; call(G.lampOn_1441, undefined, t17409, uint32_t(1)); }), Value((0.8 * num(get(get(K_15047, NM(198), SITE(11381)), NM(230), SITE(11382)))))}; invoke(t17402, NM(269), SITE(11383), t17403, uint32_t(3)); }); })}; invoke(t17400, NM(268), SITE(11384), t17401, uint32_t(1)); }); });
}
Value w1098(const Call& c) { (void)c; const Value K_15047 = c.fn->held_()[0]; return Value(f1098(c[0], K_15047)); }
// function 39805
Value w1121(const Call& c) { (void)c;   const Value look7_15140 = c.fn->held_()[0]; const Value P16_15141 = c.fn->held_()[1]; const Value x_15170 = c.fn->held_()[2]; const Value r_15142 = c.fn->held_()[3]; const Value q2_15171 = c.fn->held_()[4]; const Value i_15129 = c.fn->held_()[5];  Value K2_15174 = c[0]; Value B13_15175 = c[1]; 
return f1146(B13_15175, look7_15140, P16_15141, x_15170, f1110(add(Value(20.0), q2_15171), i_15129));
}
// function 40332
static Sleeper g1163(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value S37_15369 = c.fn->held_()[0]; const Value g_15371 = c.fn->held_()[1];  
(void)(co_await Each{({ const Value t18346 = S37_15369; ({ const Value t18347[] = {({ const Value t18348 = S37_15369; ({ const Value t18349[] = {Value(4.0), Value(8.0)}; invoke(t18348, NM(153), SITE(11867), t18349, uint32_t(2)); }); })}; invoke(t18346, NM(1004), SITE(11868), t18347, uint32_t(1)); }); })});
(void)({ const double t18350 = 0.0; set(g_15371, NM(919), Value(t18350), SITE(11869)); t18350; });
(void)({ const double t18351 = 1.0; set(g_15371, NM(130), Value(t18351), SITE(11870)); t18351; });
(void)(co_await Each{({ const Value t18352 = S37_15369; ({ const Value t18353[] = {Value(3.0)}; invoke(t18352, NM(1004), SITE(11871), t18353, uint32_t(1)); }); })});
(void)({ const Value t18354 = ({ 0.0; undefined; }); set(g_15371, NM(130), t18354, SITE(11872)); t18354; });
(void)({ const double t18355 = 1.0; set(g_15371, NM(919), Value(t18355), SITE(11873)); t18355; });
co_return undefined;
}
Value w1163(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1163(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 40567
Value w1209(const Call& c) { (void)c;   const Value S37_15468 = c.fn->held_()[0];  Value a2_15476 = c[0]; Value i_15477 = c[1]; 
return ({ const Value t18877 = a2_15476; ({ const Value t18878[] = {add(Value((num(get(S37_15468, NM(7), SITE(12218))) - 1.0)), i_15477), get(S37_15468, NM(146), SITE(12219))}; invoke(t18877, NM(1065), SITE(12220), t18878, uint32_t(2)); }); });
}
// function 41460
static Sleeper g1358(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value S37_15781 = c.fn->held_()[0]; const Value i_15786 = c.fn->held_()[1]; const Value r_15785 = c.fn->held_()[2]; const Value v_15784 = c.fn->held_()[3];  
(void)(co_await Each{({ const Value t20773 = S37_15781; ({ const Value t20774[] = {Value((num(i_15786) * 0.7))}; invoke(t20773, NM(1004), SITE(13521), t20774, uint32_t(1)); }); })});
(void)(co_await Each{({ const Value t20775 = r_15785; ({ const Value t20776[] = {Value(({ double t20777 = (num(get(v_15784, NM(7), SITE(13522))) - 0.2); (t20777 - (num(i_15786) * 0.5)); })), get(v_15784, NM(123), SITE(13523)), made(SHAPE(234), {Value(true), Value(1.1)})}; invoke(t20775, NM(1065), SITE(13524), t20776, uint32_t(3)); }); })});
(void)({ const bool t20778 = true; set(r_15785, NM(1073), Value(t20778), SITE(13525)); t20778; });
co_return undefined;
}
Value w1358(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1358(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 42154
static Sleeper g1439(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;  const Value S37_15971 = c.fn->held_()[0]; const Value b_15974 = c.fn->held_()[1]; const Value x_15976 = c.fn->held_()[2]; Box* i_15975 = reinterpret_cast<Box*>(c.fn->held_()[3].b);  
(void)(co_await Each{({ const Value t22292 = S37_15971; ({ const Value t22293[] = {Value(0.3)}; invoke(t22292, NM(1004), SITE(14546), t22293, uint32_t(1)); }); })});
(void)(co_await Each{({ const Value t22294 = b_15974; ({ const Value t22295[] = {add(x_15976, Value((truthy(double(i32(num(i_15975->v)) & i32(1.0))) ? 1.6 : (-1.6)))), get(G.Z_1512, NM(149), SITE(14547)), made(SHAPE(240), {Value(true)})}; invoke(t22294, NM(1065), SITE(14548), t22295, uint32_t(3)); }); })});
co_return undefined;
}
Value w1439(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1439(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 42203
static Sleeper g1441(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_15982 = c[0]; 
Value w_15983 = ({ const Value t22377 = S37_15982; ({ const Value t22378[] = {TX(1012), TX(13)}; invoke(t22377, NM(1067), SITE(14601), t22378, uint32_t(2)); }); }); Value t_15984 = ({ const Value t22379 = S37_15982; ({ const Value t22380[] = {({ Obj* t22381 = object(2); copyInto(t22381, ({ const Value t22382 = S37_15982; ({ const Value t22383[] = {TX(1485)}; invoke(t22382, NM(700), SITE(14602), t22383, uint32_t(1)); }); })); t22381->put(NM(821), Value(0.0)); Value{t22381}; }), TX(9)}; invoke(t22379, NM(1067), SITE(14603), t22380, uint32_t(2)); }); });
(void)({ const double t22384 = 1.0; set(w_15983, NM(173), Value(t22384), SITE(14604)); t22384; });
(void)(co_await Each{({ const Value t22385 = S37_15982; ({ const Value t22386[] = {({ const Value t22387 = w_15983; ({ const Value t22388[] = {get(S37_15982, NM(7), SITE(14605)), get(S37_15982, NM(146), SITE(14606))}; invoke(t22387, NM(1065), SITE(14607), t22388, uint32_t(2)); }); }), ({ const Value t22389 = t_15984; ({ const Value t22390[] = {add(get(S37_15982, NM(7), SITE(14608)), Value(1.2)), get(S37_15982, NM(146), SITE(14609))}; invoke(t22389, NM(1065), SITE(14610), t22390, uint32_t(2)); }); })}; invoke(t22385, NM(305), SITE(14611), t22386, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t22391 = t_15984; ({ const Value t22392[] = {add(get(S37_15982, NM(7), SITE(14612)), Value(0.5)), get(S37_15982, NM(146), SITE(14613)), made(SHAPE(240), {Value(true)})}; invoke(t22391, NM(1065), SITE(14614), t22392, uint32_t(3)); }); })});
(void)({ const Value t22393 = S37_15982; ({ const Value t22394[] = {TX(1335), Value((-10.0)), w_15983}; invoke(t22393, NM(1051), SITE(14615), t22394, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t22395 = S37_15982; ({ const Value t22396[] = {({ const Value t22397 = t_15984; ({ const Value t22398[] = {TX(1277), Value(1.6), made(SHAPE(231), {Value((-1.0))})}; invoke(t22397, NM(1069), SITE(14616), t22398, uint32_t(3)); }); }), ({ const Value t22399 = w_15983; ({ const Value t22400[] = {TX(1277), Value(1.6), made(SHAPE(231), {Value(1.0)})}; invoke(t22399, NM(1069), SITE(14617), t22400, uint32_t(3)); }); })}; invoke(t22395, NM(305), SITE(14618), t22396, uint32_t(2)); }); })});
if (truthy(({ const Value t22401 = S37_15982; ({ const Value t22402[] = {Value(0.55)}; invoke(t22401, NM(259), SITE(14619), t22402, uint32_t(1)); }); }))) {
{
(void)({ const Value t22403 = S37_15982; ({ const Value t22404[] = {TX(1333), Value((-12.0)), w_15983}; invoke(t22403, NM(1051), SITE(14620), t22404, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t22405 = S37_15982; ({ const Value t22406[] = {({ const Value t22407 = w_15983; ({ const Value t22408[] = {TX(1496), Value(1.0), made(SHAPE(231), {Value(1.0)})}; invoke(t22407, NM(1069), SITE(14621), t22408, uint32_t(3)); }); }), ({ const Value t22409 = t_15984; ({ const Value t22410[] = {TX(1276), Value(1.0)}; invoke(t22409, NM(1069), SITE(14622), t22410, uint32_t(2)); }); })}; invoke(t22405, NM(305), SITE(14623), t22406, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t22411 = S37_15982; ({ const Value t22412[] = {({ const Value t22413 = w_15983; ({ const Value t22414[] = {TX(1496), Value(1.2), made(SHAPE(231), {Value(1.0)})}; invoke(t22413, NM(1069), SITE(14624), t22414, uint32_t(3)); }); }), ({ const Value t22415 = t_15984; ({ const Value t22416[] = {TX(1354), Value(1.6)}; invoke(t22415, NM(1069), SITE(14625), t22416, uint32_t(2)); }); })}; invoke(t22411, NM(305), SITE(14626), t22412, uint32_t(2)); }); })});
(void)({ const Value t22417 = S37_15982; ({ const Value t22418[] = {({ const Value t22419 = t_15984; ({ const Value t22420[] = {Value(1.0), made(SHAPE(240), {Value(true)})}; invoke(t22419, NM(585), SITE(14627), t22420, uint32_t(2)); }); })}; invoke(t22417, NM(348), SITE(14628), t22418, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t22421 = w_15983; ({ const Value t22422[] = {TX(1027), Value(2.0)}; invoke(t22421, NM(1069), SITE(14629), t22422, uint32_t(2)); }); })});
(void)({ const Value t22423 = S37_15982; ({ const Value t22424[] = {TX(1314), Value((-14.0)), w_15983}; invoke(t22423, NM(1051), SITE(14630), t22424, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t22425 = w_15983; ({ const Value t22426[] = {TX(1103), Value(3.0)}; invoke(t22425, NM(1069), SITE(14631), t22426, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t22427 = w_15983; ({ const Value t22428[] = {Value(1.0)}; invoke(t22427, NM(585), SITE(14632), t22428, uint32_t(1)); }); })});
}
} else {
{
(void)({ const double t22429 = 0.0; set(w_15983, NM(173), Value(t22429), SITE(14633)); t22429; });
(void)({ const double t22430 = 1.0; set(t_15984, NM(173), Value(t22430), SITE(14634)); t22430; });
Value h4_15985 = ({ const Value t22431 = S37_15982; ({ const Value t22432[] = {({ const Value t22433 = S37_15982; ({ const Value t22434[] = {TX(1292), TX(1013), TX(1100), TX(1059)}; invoke(t22433, NM(1066), SITE(14635), t22434, uint32_t(4)); }); }), TX(9), get(S37_15982, NM(146), SITE(14636))}; invoke(t22431, NM(1067), SITE(14637), t22432, uint32_t(3)); }); }); Value d_15986 = ({ const Value t22440 = ({ const Value t22435 = S37_15982; ({ const Value t22436[] = {Value(0.5)}; invoke(t22435, NM(259), SITE(14638), t22436, uint32_t(1)); }); }); !truthy(t22440) ? t22440 : ({ const Value t22437 = S37_15982; ({ const Value t22438[] = {({ const Value t22439[] = {S37_15982}; call(G.breed_1515, undefined, t22439, uint32_t(1)); }), h4_15985}; invoke(t22437, NM(1068), SITE(14639), t22438, uint32_t(2)); }); }); });
(void)(co_await Each{({ const Value t22441 = S37_15982; ({ const Value t22442[] = {({ const Value t22443 = t_15984; ({ const Value t22444[] = {Value((num(element(get(S37_15982, NM(353), SITE(14640)), 1.0)) - 1.0)), get(S37_15982, NM(146), SITE(14641)), made(SHAPE(240), {Value(true)})}; invoke(t22443, NM(1065), SITE(14642), t22444, uint32_t(3)); }); }), ({ const Value t22445 = h4_15985; ({ const Value t22446[] = {Value((num(element(get(S37_15982, NM(353), SITE(14643)), 1.0)) - 2.4)), get(S37_15982, NM(146), SITE(14644))}; invoke(t22445, NM(1065), SITE(14645), t22446, uint32_t(2)); }); })}; invoke(t22441, NM(305), SITE(14646), t22442, uint32_t(2)); }); })});
if (truthy(d_15986)) {
{
(void)({ const bool t22448 = ({ const bool t22447 = true; set(d_15986, NM(504), Value(t22447), SITE(14647)); t22447; }); set(d_15986, NM(1070), Value(t22448), SITE(14648)); t22448; });
(void)({ const Value t22449[] = {S37_15982, d_15986, Value((-8.0))}; call(G.bark_1516, undefined, t22449, uint32_t(3)); });
}
}
(void)({ const Value t22450 = S37_15982; ({ const Value t22451[] = {TX(1401), Value((-8.0)), h4_15985}; invoke(t22450, NM(1051), SITE(14649), t22451, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t22452 = S37_15982; ({ const Value t22453[] = {({ const Value t22454 = t_15984; ({ const Value t22455[] = {TX(1354), Value(2.0)}; invoke(t22454, NM(1069), SITE(14650), t22455, uint32_t(2)); }); }), ({ const Value t22456 = h4_15985; ({ const Value t22457[] = {TX(1103), Value(2.0)}; invoke(t22456, NM(1069), SITE(14651), t22457, uint32_t(2)); }); })}; invoke(t22452, NM(305), SITE(14652), t22453, uint32_t(2)); }); })});
(void)({ const double t22458 = 0.0; set(t_15984, NM(173), Value(t22458), SITE(14653)); t22458; });
(void)({ const double t22459 = 1.0; set(h4_15985, NM(173), Value(t22459), SITE(14654)); t22459; });
(void)({ const Value t22460 = S37_15982; ({ const Value t22461[] = {({ const Value t22462 = t_15984; ({ const Value t22463[] = {Value(1.0), made(SHAPE(240), {Value(true)})}; invoke(t22462, NM(585), SITE(14655), t22463, uint32_t(2)); }); })}; invoke(t22460, NM(348), SITE(14656), t22461, uint32_t(1)); }); });
if (truthy(d_15986)) {
(void)({ const bool t22465 = ({ const bool t22464 = false; set(d_15986, NM(504), Value(t22464), SITE(14657)); t22464; }); set(d_15986, NM(1070), Value(t22465), SITE(14658)); t22465; });
}
(void)(co_await Each{({ const Value t22466 = h4_15985; ({ const Value t22467[] = {add(get(S37_15982, NM(7), SITE(14659)), Value(0.8)), get(S37_15982, NM(146), SITE(14660))}; invoke(t22466, NM(1065), SITE(14661), t22467, uint32_t(2)); }); })});
(void)({ const double t22468 = 0.0; set(h4_15985, NM(173), Value(t22468), SITE(14662)); t22468; });
(void)({ const double t22469 = 1.0; set(w_15983, NM(173), Value(t22469), SITE(14663)); t22469; });
(void)(co_await Each{({ const Value t22470 = S37_15982; ({ const Value t22471[] = {({ const Value t22472 = w_15983; ({ const Value t22473[] = {TX(1464), Value(3.0), made(SHAPE(231), {Value(1.0)})}; invoke(t22472, NM(1069), SITE(14664), t22473, uint32_t(3)); }); }), ({ const Value t22474 = h4_15985; ({ const Value t22475[] = {TX(1464), Value(3.0), made(SHAPE(231), {Value((-1.0))})}; invoke(t22474, NM(1069), SITE(14665), t22475, uint32_t(3)); }); })}; invoke(t22470, NM(305), SITE(14666), t22471, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t22476 = S37_15982; ({ const Value t22477[] = {({ const Value t22478 = w_15983; ({ const Value t22479[] = {Value((-1.0))}; invoke(t22478, NM(585), SITE(14667), t22479, uint32_t(1)); }); }), ({ const Value t22480 = h4_15985; ({ const Value t22481[] = {Value(1.0)}; invoke(t22480, NM(585), SITE(14668), t22481, uint32_t(1)); }); })}; invoke(t22476, NM(305), SITE(14669), t22477, uint32_t(2)); }); })});
}
}
co_return undefined;
}
Value w1441(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1441(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 42241
static Sleeper g1442(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_15987 = c[0]; 
Value v_15988 = (co_await Each{({ const Value t22482 = S37_15987; ({ const Value t22483[] = {made(SHAPE(288), {TX(1281), Value((num(({ const Value t22484[] = {S37_15987}; call(G.door_1496, undefined, t22484, uint32_t(1)); })) - 5.0)), Value(true)})}; invoke(t22482, NM(1075), SITE(14670), t22483, uint32_t(1)); }); })});
if (!truthy(v_15988)) {
co_return undefined;
}
Value l_15989 = listed({({ const Value t22485 = v_15988; ({ const Value t22486[] = {TX(1262)}; invoke(t22485, NM(585), SITE(14671), t22486, uint32_t(1)); }); }), ({ const Value t22487 = v_15988; ({ const Value t22488[] = {TX(1262), Value(0.7)}; invoke(t22487, NM(585), SITE(14672), t22488, uint32_t(2)); }); })});
(void)({ const Value t22489 = l_15989; ({ const Value t22490[] = {Value(function(w1443, "", 1, {}, 2))}; invoke(t22489, NM(21), SITE(14673), t22490, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t22491 = S37_15987; ({ const Value t22492[] = {({ const Value t22493 = element(l_15989, 0.0); ({ const Value t22494[] = {add(get(v_15988, NM(392), SITE(14674)), Value(1.0)), get(v_15988, NM(123), SITE(14675)), made(SHAPE(240), {Value(true)})}; invoke(t22493, NM(1065), SITE(14676), t22494, uint32_t(3)); }); }), ({ const Value t22495 = element(l_15989, 1.0); ({ const Value t22496[] = {Value((num(get(v_15988, NM(657), SITE(14677))) - 1.0)), get(v_15988, NM(123), SITE(14678)), made(SHAPE(240), {Value(true)})}; invoke(t22495, NM(1065), SITE(14679), t22496, uint32_t(3)); }); })}; invoke(t22491, NM(305), SITE(14680), t22492, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t22497 = S37_15987; ({ const Value t22498[] = {({ const Value t22499 = element(l_15989, 0.0); ({ const Value t22500[] = {TX(1309), Value(3.0), made(SHAPE(235), {Value((-1.0)), TX(1309)})}; invoke(t22499, NM(1069), SITE(14681), t22500, uint32_t(3)); }); }), ({ const Value t22501 = element(l_15989, 1.0); ({ const Value t22502[] = {TX(1077), Value(3.0), made(SHAPE(140), {TX(86)})}; invoke(t22501, NM(1069), SITE(14682), t22502, uint32_t(3)); }); })}; invoke(t22497, NM(305), SITE(14683), t22498, uint32_t(2)); }); })});
(void)({ Value t22504 = element(l_15989, 0.0); ({ const Value t22503 = ({ 0.0; undefined; }); set(t22504, NM(58), t22503, SITE(14684)); t22503; }); });
Value s2_15990 = ({ const Value t22505 = S37_15987; ({ const Value t22506[] = {TX(1262), TX(9)}; invoke(t22505, NM(1067), SITE(14685), t22506, uint32_t(2)); }); });
(void)({ const Value t22507 = TX(201); set(s2_15990, NM(58), t22507, SITE(14686)); t22507; });
(void)(co_await Each{({ const Value t22508 = s2_15990; ({ const Value t22509[] = {add(get(v_15988, NM(392), SITE(14687)), Value(2.0)), get(v_15988, NM(123), SITE(14688))}; invoke(t22508, NM(1065), SITE(14689), t22509, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t22510 = S37_15987; ({ const Value t22511[] = {({ const Value t22512 = element(l_15989, 0.0); ({ const Value t22513[] = {TX(1459), Value(1.6), made(SHAPE(231), {Value(1.0)})}; invoke(t22512, NM(1069), SITE(14690), t22513, uint32_t(3)); }); }), ({ const Value t22514 = s2_15990; ({ const Value t22515[] = {TX(1459), Value(1.6), made(SHAPE(231), {Value((-1.0))})}; invoke(t22514, NM(1069), SITE(14691), t22515, uint32_t(3)); }); })}; invoke(t22510, NM(305), SITE(14692), t22511, uint32_t(2)); }); })});
(void)({ const Value t22516 = TX(201); set(s2_15990, NM(58), t22516, SITE(14693)); t22516; });
(void)({ const Value t22517 = S37_15987; ({ const Value t22518[] = {({ const Value t22519 = s2_15990; ({ const Value t22520[] = {Value(1.0), made(SHAPE(229), {Value(2.0)})}; invoke(t22519, NM(585), SITE(14694), t22520, uint32_t(2)); }); })}; invoke(t22517, NM(348), SITE(14695), t22518, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t22521 = S37_15987; ({ const Value t22522[] = {({ const Value t22523 = v_15988; ({ const Value t22524[] = {element(l_15989, 0.0)}; invoke(t22523, NM(1076), SITE(14696), t22524, uint32_t(1)); }); }), ({ const Value t22525 = v_15988; ({ const Value t22526[] = {element(l_15989, 1.0), Value(0.6)}; invoke(t22525, NM(1076), SITE(14697), t22526, uint32_t(2)); }); })}; invoke(t22521, NM(305), SITE(14698), t22522, uint32_t(2)); }); })});
(void)({ const Value t22527 = v_15988; invoke(t22527, NM(1077), SITE(14699), nullptr, uint32_t(0)); });
(void)(co_await Each{({ const Value t22528 = S37_15987; ({ const Value t22529[] = {Value(0.8)}; invoke(t22528, NM(1004), SITE(14700), t22529, uint32_t(1)); }); })});
(void)({ const Value t22530 = v_15988; invoke(t22530, NM(1099), SITE(14701), nullptr, uint32_t(0)); });
Value c2_15991 = (co_await Each{({ const Value t22531[] = {S37_15987, Value((num(({ const Value t22532[] = {S37_15987}; call(G.door_1496, undefined, t22532, uint32_t(1)); })) - 3.0)), Value(true)}; call(G.police_6637, undefined, t22531, uint32_t(3)); })});
if (truthy(c2_15991)) {
{
Value p_15993 = ({ const Value t22533 = c2_15991; ({ const Value t22534[] = {({ const Value t22535 = S37_15987; invoke(t22535, NM(1097), SITE(14702), nullptr, uint32_t(0)); })}; invoke(t22533, NM(585), SITE(14703), t22534, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t22536 = p_15993; ({ const Value t22537[] = {add(get(c2_15991, NM(392), SITE(14704)), Value(1.2)), get(c2_15991, NM(123), SITE(14705))}; invoke(t22536, NM(1065), SITE(14706), t22537, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t22538 = p_15993; ({ const Value t22539[] = {TX(1309), Value(3.0), made(SHAPE(140), {TX(1309)})}; invoke(t22538, NM(1069), SITE(14707), t22539, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t22540 = p_15993; ({ const Value t22541[] = {TX(1131), Value(2.0)}; invoke(t22540, NM(1069), SITE(14708), t22541, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t22542 = p_15993; ({ const Value t22543[] = {Value(9.0)}; invoke(t22542, NM(393), SITE(14709), t22543, uint32_t(1)); }); })});
(void)({ const Value t22544 = TX(966); set(p_15993, NM(58), t22544, SITE(14710)); t22544; });
(void)(co_await Each{({ const Value t22545 = p_15993; ({ const Value t22546[] = {TX(1015), Value(7.0), made(SHAPE(140), {TX(966)})}; invoke(t22545, NM(1069), SITE(14711), t22546, uint32_t(3)); }); })});
(void)({ const Value t22547 = ({ 0.0; undefined; }); set(p_15993, NM(58), t22547, SITE(14712)); t22547; });
(void)(co_await Each{({ const Value t22548 = c2_15991; ({ const Value t22549[] = {p_15993}; invoke(t22548, NM(1076), SITE(14713), t22549, uint32_t(1)); }); })});
(void)({ const Value t22550 = c2_15991; invoke(t22550, NM(1077), SITE(14714), nullptr, uint32_t(0)); });
(void)(co_await Each{({ const Value t22551 = S37_15987; ({ const Value t22552[] = {Value(1.4)}; invoke(t22551, NM(1004), SITE(14715), t22552, uint32_t(1)); }); })});
(void)({ const Value t22553 = c2_15991; invoke(t22553, NM(1078), SITE(14716), nullptr, uint32_t(0)); });
}
}
co_return undefined;
}
Value w1442(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1442(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 42650
static Sleeper g1496(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_; Value self = c.self;  Value S37_16091 = c[0]; 
Value l_16092 = ({ const Value t23343[] = {S37_16091, TX(1013), Value(3.0)}; call(G.group3_1497, undefined, t23343, uint32_t(3)); }); Value f3_16093 = ({ const Value t23344 = S37_16091; ({ const Value t23345[] = {TX(78), get(S37_16091, NM(7), SITE(15294)), get(S37_16091, NM(146), SITE(15295))}; invoke(t23344, NM(688), SITE(15296), t23345, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t23346 = S37_16091; ({ Arr* t23347 = array(1); spread(t23347, ({ const Value t23348 = l_16092; ({ const Value t23349[] = {Value(function(w1497, "", 2, {S37_16091}, 2))}; invoke(t23348, NM(16), SITE(15297), t23349, uint32_t(1)); }); })); const Value t23347r = invoke(t23346, NM(305), SITE(15298), t23347->a, uint32_t(t23347->n)); keep(t23347); t23347r; }); })});
(void)(co_await Each{({ const Value t23350 = S37_16091; ({ Arr* t23351 = array(1); spread(t23351, ({ const Value t23352 = l_16092; ({ const Value t23353[] = {Value(function(w1498, "", 1, {}, 2))}; invoke(t23352, NM(16), SITE(15299), t23353, uint32_t(1)); }); })); const Value t23351r = invoke(t23350, NM(305), SITE(15300), t23351->a, uint32_t(t23351->n)); keep(t23351); t23351r; }); })});
double t_16094 = 0.0;
(void)({ const Value t23354 = S37_16091; ({ const Value t23355[] = {TX(1478), Value((-12.0)), f3_16093}; invoke(t23354, NM(1051), SITE(15301), t23355, uint32_t(3)); }); });
while ((t_16094 < 1.0)) {
{
(void)(t_16094 = ({ double t23356 = t_16094; (t23356 + (num((co_await Rest{undefined})) / 6.0)); }));
(void)({ const double t23358 = ({ double t23357 = (11.0 * t_16094); (t23357 * t_16094); }); set(f3_16093, NM(668), Value(t23358), SITE(15302)); t23358; });
(void)({ const Value t23359 = l_16092; ({ const Value t23360[] = {Value(function(w1499, "", 1, {}, 2))}; invoke(t23359, NM(21), SITE(15303), t23360, uint32_t(1)); }); });
}
}
(void)({ const bool t23361 = true; set(f3_16093, NM(1073), Value(t23361), SITE(15304)); t23361; });
(void)(co_await Each{({ const Value t23362 = S37_16091; ({ const Value t23363[] = {({ const Value t23364 = element(l_16092, 0.0); ({ const Value t23365[] = {TX(1276), Value(2.0)}; invoke(t23364, NM(1069), SITE(15305), t23365, uint32_t(2)); }); }), ({ const Value t23366 = element(l_16092, 1.0); ({ const Value t23367[] = {TX(1131), Value(2.0)}; invoke(t23366, NM(1069), SITE(15306), t23367, uint32_t(2)); }); }), ({ const Value t23368 = element(l_16092, 2.0); ({ const Value t23369[] = {TX(1073), Value(2.0)}; invoke(t23368, NM(1069), SITE(15307), t23369, uint32_t(2)); }); })}; invoke(t23362, NM(305), SITE(15308), t23363, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t23370 = S37_16091; ({ Arr* t23371 = array(1); spread(t23371, ({ const Value t23372 = l_16092; ({ const Value t23373[] = {Value(function(w1500, "", 1, {}, 2))}; invoke(t23372, NM(16), SITE(15309), t23373, uint32_t(1)); }); })); const Value t23371r = invoke(t23370, NM(305), SITE(15310), t23371->a, uint32_t(t23371->n)); keep(t23371); t23371r; }); })});
co_return undefined;
}
Value w1496(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1496(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// limb6 48355
Value f1770(Value i_17097, Value l_17098, bool far7_17099, Value q2_17015, Value C6_17018, Value c2_17009, bool big4_17020) { 
Value f3_17100 = (truthy(get(q2_17015, NM(310), SITE(18601))) ? (far7_17099 ? get(C6_17018, NM(1150), SITE(18597)) : get(C6_17018, NM(310), SITE(18598))) : (far7_17099 ? get(C6_17018, NM(346), SITE(18599)) : get(C6_17018, NM(208), SITE(18600))));
(void)f1759(l_17098, c2_17009);
(void)({ const Value t28199 = f3_17100; set(c2_17009, NM(27), t28199, SITE(18602)); t28199; });
(void)({ const Value t28200 = c2_17009; invoke(t28200, NM(188), SITE(18603), nullptr, uint32_t(0)); });
if (truthy(({ const Value t28202 = ({ const Value t28201 = get(q2_17015, NM(1151), SITE(18604)); truthy(t28201) ? t28201 : get(q2_17015, NM(1152), SITE(18605)); }); truthy(t28202) ? t28202 : get(q2_17015, NM(989), SITE(18606)); }))) {
{
(void)({ const Value t28203 = c2_17009; invoke(t28203, NM(35), SITE(18607), nullptr, uint32_t(0)); });
(void)({ const Value t28204 = c2_17009; invoke(t28204, NM(322), SITE(18608), nullptr, uint32_t(0)); });
Value H6_17101 = element(element(get(q2_17015, NM(107), SITE(18609)), i_17097), 1.0);
if (truthy(get(q2_17015, NM(1151), SITE(18610)))) {
{
(void)({ const Value t28205 = (far7_17099 ? get(C6_17018, NM(1153), SITE(18611)) : element(C6_17018, element(get(q2_17015, NM(1151), SITE(18612)), 0.0))); set(c2_17009, NM(27), t28205, SITE(18613)); t28205; });
(void)({ const Value t28206 = c2_17009; ({ const Value t28207[] = {Value((-3.0)), Value((-0.1)), Value(6.0), Value(((num(H6_17101) * num(element(get(q2_17015, NM(1151), SITE(18614)), 1.0))) + 0.1))}; invoke(t28206, NM(46), SITE(18615), t28207, uint32_t(4)); }); });
}
}
if (truthy(get(q2_17015, NM(1152), SITE(18616)))) {
{
(void)({ const Value t28208 = get(C6_17018, NM(253), SITE(18617)); set(c2_17009, NM(27), t28208, SITE(18618)); t28208; });
(void)({ const Value t28209 = c2_17009; ({ const Value t28210[] = {Value((-3.0)), Value((num(H6_17101) * 0.42)), Value(6.0), Value((num(H6_17101) * 0.16))}; invoke(t28209, NM(46), SITE(18619), t28210, uint32_t(4)); }); });
}
}
if (truthy(({ const Value t28211 = get(q2_17015, NM(989), SITE(18620)); !truthy(t28211) ? t28211 : Value(big4_17020); }))) {
{
(void)({ const Value t28212 = get(C6_17018, NM(253), SITE(18621)); set(c2_17009, NM(185), t28212, SITE(18622)); t28212; });
(void)({ const double t28213 = (num(get(q2_17015, NM(989), SITE(18623))) * 0.5); set(c2_17009, NM(189), Value(t28213), SITE(18624)); t28213; });
(void)({ const Value t28214 = c2_17009; invoke(t28214, NM(186), SITE(18625), nullptr, uint32_t(0)); });
{ Value h4_17102 = Value(0.08);
for (; ({ Value t28217 = h4_17102; less(t28217, Value((num(H6_17101) * 0.95)), 0); }); (void)(h4_17102 = ({ Value t28215 = h4_17102; add(t28215, get(q2_17015, NM(989), SITE(18626))); }))) {
{
(void)({ const Value t28218 = c2_17009; ({ const Value t28219[] = {Value((-3.0)), h4_17102}; invoke(t28218, NM(193), SITE(18627), t28219, uint32_t(2)); }); });
(void)({ const Value t28220 = c2_17009; ({ const Value t28221[] = {Value(3.0), h4_17102}; invoke(t28220, NM(192), SITE(18628), t28221, uint32_t(2)); }); });
}
} }
(void)({ const Value t28222 = c2_17009; invoke(t28222, NM(190), SITE(18629), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t28223 = c2_17009; invoke(t28223, NM(40), SITE(18630), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// function 48471
Value w1776(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_17015 = c.fn->held_()[0]; const Value o_17014 = c.fn->held_()[1]; const bool big4_17020 = truthy(c.fn->held_()[2]); const Value c2_17009 = c.fn->held_()[3]; const Value name_17010 = c.fn->held_()[4]; const Value C6_17018 = c.fn->held_()[5]; const double m3_17017 = num(c.fn->held_()[6]); const Value al_17030 = c.fn->held_()[7]; const double w_17019 = num(c.fn->held_()[8]); const Value wag_17021 = c.fn->held_()[9]; const double turn6_17034 = num(c.fn->held_()[10]); const bool moving_17022 = truthy(c.fn->held_()[11]); const double ph_17026 = num(c.fn->held_()[12]);   
if (truthy(({ const Value t28286 = ({ const Value t28285 = get(q2_17015, NM(942), SITE(18702)); !truthy(t28285) ? t28285 : Value(!truthy(get(o_17014, NM(1156), SITE(18703)))); }); !truthy(t28286) ? t28286 : Value(big4_17020); }))) {
{
(void)({ const Value t28287 = c2_17009; invoke(t28287, NM(35), SITE(18704), nullptr, uint32_t(0)); });
(void)({ const Value t28288 = c2_17009; ({ const Value t28289[] = {Value((0.055 * num(get(q2_17015, NM(460), SITE(18705))))), Value(((-0.012) * num(get(q2_17015, NM(460), SITE(18706)))))}; invoke(t28288, NM(207), SITE(18707), t28289, uint32_t(2)); }); });
(void)({ const Value t28290 = c2_17009; ({ const Value t28291[] = {Value((-0.07))}; invoke(t28290, NM(654), SITE(18708), t28291, uint32_t(1)); }); });
(void)({ const Value t28292 = (equal(name_17010, TX(1505)) ? get(C6_17018, NM(1153), SITE(18709)) : get(C6_17018, NM(253), SITE(18710))); set(c2_17009, NM(185), t28292, SITE(18711)); t28292; });
(void)({ const double t28293 = Jmax((num(get(q2_17015, NM(460), SITE(18712))) * 0.032), (1.2 / m3_17017)); set(c2_17009, NM(189), Value(t28293), SITE(18713)); t28293; });
(void)f1766(c2_17009, q2_17015, turn6_17034);
(void)({ const Value t28294 = c2_17009; invoke(t28294, NM(40), SITE(18714), nullptr, uint32_t(0)); });
}
}
if (truthy(({ const Value t28295 = get(q2_17015, NM(1148), SITE(18715)); !truthy(t28295) ? t28295 : get(o_17014, NM(1149), SITE(18716)); }))) {
{
(void)({ const Value t28296 = get(C6_17018, NM(253), SITE(18717)); set(c2_17009, NM(27), t28296, SITE(18718)); t28296; });
(void)({ const Value t28297 = c2_17009; ({ const Value t28298[] = {get(q2_17015, NM(1148), SITE(18719))}; invoke(t28297, NM(188), SITE(18720), t28298, uint32_t(1)); }); });
}
}
if (truthy(get(q2_17015, NM(171), SITE(18721)))) {
{
(void)({ const Value t28299 = get(C6_17018, NM(253), SITE(18722)); set(c2_17009, NM(27), t28299, SITE(18723)); t28299; });
(void)({ const Value t28300 = c2_17009; ({ const Value t28301[] = {get(q2_17015, NM(171), SITE(18724))}; invoke(t28300, NM(188), SITE(18725), t28301, uint32_t(1)); }); });
}
}
(void)({ const Value t28302 = get(C6_17018, NM(208), SITE(18726)); set(c2_17009, NM(27), t28302, SITE(18727)); t28302; });
(void)({ const Value t28303 = c2_17009; ({ const Value t28304[] = {get(q2_17015, NM(209), SITE(18728))}; invoke(t28303, NM(188), SITE(18729), t28304, uint32_t(1)); }); });
if (truthy(get(q2_17015, NM(236), SITE(18730)))) {
{
(void)f1764(0.0, q2_17015, o_17014, wag_17021, moving_17022, ph_17026, c2_17009);
(void)({ const Value t28305 = c2_17009; invoke(t28305, NM(188), SITE(18731), nullptr, uint32_t(0)); });
}
}
(void)f1771(TX(867), q2_17015, big4_17020, name_17010, c2_17009, C6_17018);
if (truthy(({ const Value t28306 = get(q2_17015, NM(236), SITE(18732)); !truthy(t28306) ? t28306 : Value(big4_17020); }))) {
{
(void)({ const Value t28307 = get(C6_17018, NM(253), SITE(18733)); set(c2_17009, NM(185), t28307, SITE(18734)); t28307; });
(void)({ const double t28308 = 0.02; set(c2_17009, NM(189), Value(t28308), SITE(18735)); t28308; });
(void)({ const double t28309 = (num(al_17030) * 0.6); set(c2_17009, NM(30), Value(t28309), SITE(18736)); t28309; });
(void)({ const Value t28310 = c2_17009; invoke(t28310, NM(186), SITE(18737), nullptr, uint32_t(0)); });
{ double e_17124 = 0.0;
for (; (e_17124 < 5.0); (e_17124 = (e_17124 + 1.0))) {
{
double Y_17125 = ({ Value t28313 = element(get(q2_17015, NM(236), SITE(18738)), 1.0); (num(t28313) - ({ Value t28312 = element(get(q2_17015, NM(236), SITE(18739)), 3.0); (num(t28312) * (0.18 + (e_17124 * 0.1))); })); }); Value X_17126 = ({ Value t28314 = element(get(q2_17015, NM(236), SITE(18740)), 0.0); add(t28314, Value((num(element(get(q2_17015, NM(236), SITE(18741)), 2.0)) * 0.5))); });
(void)({ const Value t28315 = c2_17009; ({ const Value t28316[] = {Value((num(X_17126) - (num(element(get(q2_17015, NM(236), SITE(18742)), 2.0)) * 0.3))), Value(Y_17125)}; invoke(t28315, NM(193), SITE(18743), t28316, uint32_t(2)); }); });
(void)({ const Value t28317 = c2_17009; ({ const Value t28318[] = {add(X_17126, Value((num(element(get(q2_17015, NM(236), SITE(18744)), 2.0)) * 0.1))), Value((Y_17125 - 0.03))}; invoke(t28317, NM(192), SITE(18745), t28318, uint32_t(2)); }); });
}
} }
if (!truthy(get(o_17014, NM(919), SITE(18746)))) {
(void)({ const Value t28319 = c2_17009; invoke(t28319, NM(190), SITE(18747), nullptr, uint32_t(0)); });
}
(void)({ const Value t28320 = al_17030; set(c2_17009, NM(30), t28320, SITE(18748)); t28320; });
}
}
if (truthy(get(q2_17015, NM(935), SITE(18749)))) {
{
(void)({ const Value t28321 = get(C6_17018, NM(253), SITE(18750)); set(c2_17009, NM(185), t28321, SITE(18751)); t28321; });
(void)({ const Value t28322 = element(get(q2_17015, NM(935), SITE(18752)), 1.0); set(c2_17009, NM(189), t28322, SITE(18753)); t28322; });
(void)({ const Value t28323 = c2_17009; ({ const Value t28324[] = {element(get(q2_17015, NM(935), SITE(18754)), 0.0)}; invoke(t28323, NM(190), SITE(18755), t28324, uint32_t(1)); }); });
}
}
if (truthy(get(q2_17015, NM(1147), SITE(18756)))) {
{
(void)({ const Value t28325 = (truthy(get(q2_17015, NM(236), SITE(18759))) ? get(C6_17018, NM(346), SITE(18757)) : get(C6_17018, NM(208), SITE(18758))); set(c2_17009, NM(27), t28325, SITE(18760)); t28325; });
(void)({ const Value t28326 = c2_17009; ({ const Value t28327[] = {get(q2_17015, NM(1147), SITE(18761))}; invoke(t28326, NM(188), SITE(18762), t28327, uint32_t(1)); }); });
if (big4_17020) {
{
(void)({ const Value t28328 = get(C6_17018, NM(253), SITE(18763)); set(c2_17009, NM(185), t28328, SITE(18764)); t28328; });
(void)({ const double t28329 = Jmax(0.012, (w_17019 * 0.7)); set(c2_17009, NM(189), Value(t28329), SITE(18765)); t28329; });
(void)({ const Value t28330 = c2_17009; ({ const Value t28331[] = {get(q2_17015, NM(1147), SITE(18766))}; invoke(t28330, NM(190), SITE(18767), t28331, uint32_t(1)); }); });
}
}
}
}
if (truthy(({ const Value t28332 = get(q2_17015, NM(962), SITE(18768)); !truthy(t28332) ? t28332 : Value(!truthy(get(o_17014, NM(1156), SITE(18769)))); }))) {
{
(void)({ const Value t28333 = get(C6_17018, NM(209), SITE(18770)); set(c2_17009, NM(27), t28333, SITE(18771)); t28333; });
(void)({ const Value t28334 = c2_17009; ({ const Value t28335[] = {get(q2_17015, NM(962), SITE(18772))}; invoke(t28334, NM(188), SITE(18773), t28335, uint32_t(1)); }); });
}
}
if (truthy(get(q2_17015, NM(951), SITE(18774)))) {
{
(void)({ const Value t28336 = c2_17009; invoke(t28336, NM(35), SITE(18775), nullptr, uint32_t(0)); });
(void)({ const Value t28337 = c2_17009; ({ const Value t28338[] = {Value(0.2), Value(0.0)}; invoke(t28337, NM(207), SITE(18776), t28338, uint32_t(2)); }); });
(void)({ const Value t28339 = c2_17009; ({ const Value t28340[] = {Value(({ double t28341 = (1.0 - (0.16 * Jmax(0.0, std::sin((num(wag_17021) * 1.9))))); (t28341 + (truthy(get(o_17014, NM(490), SITE(18777))) ? 0.12 : 0.0)); })), Value(1.0)}; invoke(t28339, NM(182), SITE(18778), t28340, uint32_t(2)); }); });
(void)({ const Value t28342 = c2_17009; ({ const Value t28343[] = {Value((-0.2)), Value(0.0)}; invoke(t28342, NM(207), SITE(18779), t28343, uint32_t(2)); }); });
(void)({ const Value t28344 = get(C6_17018, NM(346), SITE(18780)); set(c2_17009, NM(27), t28344, SITE(18781)); t28344; });
(void)({ const Value t28345 = c2_17009; ({ const Value t28346[] = {get(q2_17015, NM(951), SITE(18782))}; invoke(t28345, NM(188), SITE(18783), t28346, uint32_t(1)); }); });
(void)({ const Value t28348 = ({ const Value t28347 = get(C6_17018, NM(49), SITE(18784)); truthy(t28347) ? t28347 : get(C6_17018, NM(253), SITE(18785)); }); set(c2_17009, NM(185), t28348, SITE(18786)); t28348; });
(void)({ const double t28349 = (num(al_17030) * 0.5); set(c2_17009, NM(30), Value(t28349), SITE(18787)); t28349; });
(void)({ const double t28350 = (w_17019 * 0.9); set(c2_17009, NM(189), Value(t28350), SITE(18788)); t28350; });
(void)({ const Value t28351 = c2_17009; ({ const Value t28352[] = {get(q2_17015, NM(951), SITE(18789))}; invoke(t28351, NM(190), SITE(18790), t28352, uint32_t(1)); }); });
(void)({ const Value t28353 = al_17030; set(c2_17009, NM(30), t28353, SITE(18791)); t28353; });
(void)({ const Value t28354 = c2_17009; invoke(t28354, NM(40), SITE(18792), nullptr, uint32_t(0)); });
}
}
if (truthy(get(q2_17015, NM(1157), SITE(18793)))) {
{
(void)({ const Value t28355 = get(C6_17018, NM(209), SITE(18794)); set(c2_17009, NM(27), t28355, SITE(18795)); t28355; });
(void)({ const Value t28356 = c2_17009; ({ const Value t28357[] = {get(q2_17015, NM(1157), SITE(18796))}; invoke(t28356, NM(188), SITE(18797), t28357, uint32_t(1)); }); });
(void)({ const Value t28358 = get(C6_17018, NM(253), SITE(18798)); set(c2_17009, NM(185), t28358, SITE(18799)); t28358; });
(void)({ const double t28359 = (w_17019 * 0.7); set(c2_17009, NM(189), Value(t28359), SITE(18800)); t28359; });
if (big4_17020) {
(void)({ const Value t28360 = c2_17009; ({ const Value t28361[] = {get(q2_17015, NM(1157), SITE(18801))}; invoke(t28360, NM(190), SITE(18802), t28361, uint32_t(1)); }); });
}
}
}
if (truthy(({ const Value t28362 = get(q2_17015, NM(942), SITE(18803)); !truthy(t28362) ? t28362 : Value(!truthy(get(o_17014, NM(1156), SITE(18804)))); }))) {
{
(void)({ const Value t28363 = get(C6_17018, NM(209), SITE(18805)); set(c2_17009, NM(185), t28363, SITE(18806)); t28363; });
(void)({ const double t28364 = Jmax((num(get(q2_17015, NM(460), SITE(18807))) * 0.036), (1.3 / m3_17017)); set(c2_17009, NM(189), Value(t28364), SITE(18808)); t28364; });
(void)f1766(c2_17009, q2_17015, turn6_17034);
}
}
if (truthy(get(q2_17015, NM(926), SITE(18809)))) {
{
(void)({ const Value t28365 = get(C6_17018, NM(253), SITE(18810)); set(c2_17009, NM(185), t28365, SITE(18811)); t28365; });
(void)({ const double t28366 = Jmax(0.05, (1.2 / m3_17017)); set(c2_17009, NM(189), Value(t28366), SITE(18812)); t28366; });
(void)({ const Value t28367 = c2_17009; ({ const Value t28368[] = {get(q2_17015, NM(926), SITE(18813))}; invoke(t28367, NM(190), SITE(18814), t28368, uint32_t(1)); }); });
}
}
if (truthy(({ const Value t28369 = get(q2_17015, NM(957), SITE(18815)); !truthy(t28369) ? t28369 : Value((m3_17017 > 7.0)); }))) {
{
(void)({ const Value t28370 = TX(1690); set(c2_17009, NM(27), t28370, SITE(18816)); t28370; });
double r_17127 = Jmax((0.016 * std::sqrt(num(get(q2_17015, NM(460), SITE(18817))))), (0.7 / m3_17017));
(void)({ const Value t28371 = c2_17009; invoke(t28371, NM(186), SITE(18818), nullptr, uint32_t(0)); });
(void)({ const Value t28372 = c2_17009; ({ const Value t28373[] = {element(get(q2_17015, NM(957), SITE(18819)), 0.0), element(get(q2_17015, NM(957), SITE(18820)), 1.0), Value(r_17127), Value(0.0), Value(G.TAU22_1583)}; invoke(t28372, NM(202), SITE(18821), t28373, uint32_t(5)); }); });
(void)({ const Value t28374 = c2_17009; invoke(t28374, NM(188), SITE(18822), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// function 49681
Value w1791(const Call& c) { Globals& G = *now_; (void)c;     Value p_17278 = c[0]; 
return ({ const Value t28699[] = {p_17278, Value(71.0)}; call(G.perlin_1645, undefined, t28699, uint32_t(2)); });
}
// trace3 56177
Value f1948(Value m3_18922, double s0_18923, Value c2_18845, Value PX_18846, Value PY_18847, Value H6_18855) { if (missing(s0_18923)) s0_18923 = 0.0; 
return ({ const Value t31720 = get(m3_18922, NM(259), SITE(20706)); ({ const Value t31721[] = {Value(function(w1949, "", 2, {m3_18922, Value(s0_18923), c2_18845, PX_18846, PY_18847, H6_18855}, 2))}; invoke(t31720, NM(21), SITE(20707), t31721, uint32_t(1)); }); });
}
// loose3 56431
Value f1982(Value q2_19169, Value S37_19081) { 
return ({ const Value t32084 = ({ const Value t32082 = get(S37_19081, NM(72), SITE(20917)); !truthy(t32082) ? t32082 : Value(less(get(q2_19169, NM(624), SITE(20918)), Value(0.3), 0)); }); !truthy(t32084) ? t32084 : Value(less(({ Value t32083 = get(q2_19169, NM(153), SITE(20919)); add(t32083, get(q2_19169, NM(270), SITE(20920))); }), Value(2.1), 0)); });
}
Value w1982(const Call& c) { (void)c; const Value S37_19081 = c.fn->held_()[0]; return Value(f1982(c[0], S37_19081)); }
// H6 59214
double f2103(Value i_20387, Value P16_20073, Value V5_20074) { 
return ({ Value t35282 = element(P16_20073, i_20387); (num(t35282) - num(element(V5_20074, i_20387))); });
}
// function 59531
Value w2138(const Call& c) { (void)c;   Box* c2_19935 = reinterpret_cast<Box*>(c.fn->held_()[0].b);   
return ({ const Value t35719 = c2_19935->v; invoke(t35719, NM(188), SITE(23042), nullptr, uint32_t(0)); });
}
// end 59721
Value f2156(Value q2_20819, double mid5_20794, Box* land2_19953, Value b_20792, Box* PX_19971, Box* PY_19972, Value world_19937, Value FRONT3_20078, Box* carX_19966, Box* s2_19958, Box* f3_19956, Box* dz_19948, Box* yh_19968, Box* H0_19965) { Globals& G = *now_; 
Value z_20820 = f2153(q2_20819, FRONT3_20078); Value lz_20821 = (less(q2_20819, lengthOf(G.Z3_1984, SITE(23208)), 0) ? z_20820 : Value(30.0)); Value X_20822 = add(Value(mid5_20794), ({ const Value t36104 = land2_19953->v; ({ const Value t36105[] = {b_20792, lz_20821, Value(0.0)}; invoke(t36104, NM(621), SITE(23209), t36105, uint32_t(3)); }); }));
return (({ Value t36115 = ({ const Value t36113 = land2_19953->v; ({ const Value t36114[] = {X_20822, lz_20821}; invoke(t36113, NM(338), SITE(23213), t36114, uint32_t(2)); }); }); less(t36115, Value((num(get(b_20792, NM(485), SITE(23214))) * 0.45)), 0); }) ? null : listed({f2365(X_20822, z_20820, carX_19966, s2_19958, f3_19956, dz_19948), Value(f2366(add((equal(lz_20821, z_20820) ? element(({ const Value t36106 = land2_19953->v; ({ const Value t36107[] = {X_20822, z_20820, add(Value(700.0), q2_20819)}; invoke(t36106, NM(42), SITE(23210), t36107, uint32_t(3)); }); }), 0.0) : Value(({ Value t36112 = ({ const Value t36108 = world_19937; ({ const Value t36109[] = {X_20822}; invoke(t36108, NM(42), SITE(23211), t36109, uint32_t(1)); }); }); (num(t36112) - num(({ const Value t36110 = land2_19953->v; ({ const Value t36111[] = {X_20822, Value(30.0)}; invoke(t36110, NM(338), SITE(23212), t36111, uint32_t(2)); }); }))); }))), Value(0.5)), z_20820, yh_19968, H0_19965, f3_19956, dz_19948))}));
}
// looks 61048
Value f2244(Value i_21504, Value world_19937, Box* s2_19958, Box* here3_19963) { Globals& G = *now_; 
Value h5_21505 = Value(function(w2245, "h5", 1, {world_19937, i_21504}, 2)); Value P17_21506 = ({ const Value t38075 = get(get(world_19937, NM(79), SITE(24357)), NM(168), SITE(24358)); truthy(t38075) ? t38075 : Value(object()); }); Value S_3_21507 = ({ const Value t38076 = get(P17_21506, NM(100), SITE(24359)); truthy(t38076) ? t38076 : G.SHIRTS_2039; }); Value T_2_21508 = ({ const Value t38077 = get(P17_21506, NM(107), SITE(24360)); truthy(t38077) ? t38077 : G.TROUSERS_2040; }); Value H_3_21509 = ({ const Value t38078 = get(P17_21506, NM(169), SITE(24361)); truthy(t38078) ? t38078 : G.HAIRS_2041; }); Value K_2_21510 = ({ const Value t38079 = get(P17_21506, NM(99), SITE(24362)); truthy(t38079) ? t38079 : listed({TX(647), TX(1376), TX(1915)}); });
Value o_21511 = made(SHAPE(426), {element(S_3_21507, double(i32(({ Value t38080 = f2245(Value(0.0), world_19937, i_21504); (num(t38080) * num(lengthOf(S_3_21507, SITE(24363)))); })) | i32(0.0))), element(T_2_21508, double(i32(({ Value t38081 = f2245(Value(1.0), world_19937, i_21504); (num(t38081) * num(lengthOf(T_2_21508, SITE(24364)))); })) | i32(0.0))), element(H_3_21509, double(i32(({ Value t38082 = f2245(Value(2.0), world_19937, i_21504); (num(t38082) * num(lengthOf(H_3_21509, SITE(24365)))); })) | i32(0.0))), element(K_2_21510, double(i32(({ Value t38083 = f2245(Value(3.0), world_19937, i_21504); (num(t38083) * num(lengthOf(K_2_21510, SITE(24366)))); })) | i32(0.0)))}); Value W9_21512 = ({ const Value t38084[] = {world_19937, s2_19958->v}; call(G.wearAt_377, undefined, t38084, uint32_t(2)); });
return (truthy(W9_21512) ? f28(o_21511, W9_21512, h5_21505, made(SHAPE(11), {Value(less(f2245(Value(4.0), world_19937, i_21504), Value(0.5), 0)), Value(false), Value(false), Value(less(get(here3_19963->v, NM(142), SITE(24367)), Value(21.0), 1)), Value(less(get(here3_19963->v, NM(142), SITE(24368)), Value(8.0), 0))}), S_3_21507) : o_21511);
}
Value w2244(const Call& c) { (void)c; const Value world_19937 = c.fn->held_()[0]; Box* s2_19958 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* here3_19963 = reinterpret_cast<Box*>(c.fn->held_()[2].b); return Value(f2244(c[0], world_19937, s2_19958, here3_19963)); }
// function 61815
Value w2307(const Call& c) { (void)c;   const Value X_21892 = c.fn->held_()[0];  Value i_21897 = c[0]; 
return Value((((equal(get(i_21897, NM(57), SITE(24924)), TX(83)) || equal(get(i_21897, NM(57), SITE(24925)), TX(49))) && less(X_21892, get(i_21897, NM(78), SITE(24926)), 1)) && less(X_21892, get(i_21897, NM(76), SITE(24927)), 0)));
}
// nearAt 58842
Value f2410(Value X_22520, Value world_19937) { Globals& G = *now_; 
return ({ const Value t40567[] = {({ const Value t40568 = world_19937; ({ const Value t40569[] = {X_22520}; invoke(t40568, NM(154), SITE(25831), t40569, uint32_t(1)); }); })}; call(G.nearOf_274, undefined, t40567, uint32_t(1)); });
}
// function 62678
Value w2480(const Call& c) { (void)c;   const Value T6_22835 = c.fn->held_()[0]; const Value x_22826 = c.fn->held_()[1]; const Value dir_22819 = c.fn->held_()[2]; const double lean5_22838 = num(c.fn->held_()[3]);  Value a2_22857 = c[0]; 
return ({ const Value t40880 = listed({get(T6_22835, NM(262), SITE(26071)), get(T6_22835, NM(263), SITE(26072))}); ({ const Value t40881[] = {Value(function(w2481, "", 1, {x_22826, dir_22819, a2_22857, Value(lean5_22838)}, 2))}; invoke(t40880, NM(16), SITE(26073), t40881, uint32_t(1)); }); });
}
// r 67849
Value f2625(double q2_23813, Value sd_23795, Box* g_23804, Value n3_23785) { Globals& G = *now_; 
return ({ const Value t42902[] = {sd_23795, Value((1800.0 + q2_23813)), g_23804->v, n3_23785}; call(G.hash_260, undefined, t42902, uint32_t(4)); });
}
// function 68349
Value w2674(const Call& c) { (void)c;   const double a2_24115 = num(c.fn->held_()[0]);  const Value t43581 = listOf(c[0]); Value x_24121 = element(t43581, 0.0); Value y_24122 = element(t43581, 1.0); 
return listed({Value((((2.0 * a2_24115) - num(x_24121)) + 0.0)), y_24122});
}
// hid 73043
Value f2735(Value X_24537, Value K_24516) { 
return ({ const Value t44523 = get(K_24516, NM(224), SITE(28410)); ({ const Value t44524[] = {Value(function(w2736, "", 1, {X_24537}, 2))}; invoke(t44523, NM(56), SITE(28411), t44524, uint32_t(1)); }); });
}
Value w2735(const Call& c) { (void)c; const Value K_24516 = c.fn->held_()[0]; return Value(f2735(c[0], K_24516)); }
// r 75421
Value f2786(Value n3_24849, Value world_24827, Box* i_24844) { Globals& G = *now_; 
return ({ const Value t45206[] = {get(world_24827, NM(144), SITE(28785)), add(Value(2200.0), n3_24849), i_24844->v}; call(G.hash_260, undefined, t45206, uint32_t(3)); });
}
Value w2786(const Call& c) { (void)c; const Value world_24827 = c.fn->held_()[0]; Box* i_24844 = reinterpret_cast<Box*>(c.fn->held_()[1].b); return Value(f2786(c[0], world_24827, i_24844)); }
// pools 85554
Value f3056(Value K_27197, Value n3_27198, Value z_27199, Value i0_27200, Value N8_27201, Value dx_27202) { Globals& G = *now_; 
const Value t50134 = K_27197; needObject(t50134); Value c2_27203 = get(t50134, NM(167), SITE(31638)); Value css12_27204 = get(t50134, NM(268), SITE(31639)); Value mixc17_27205 = get(t50134, NM(269), SITE(31640)); Value L3_27206 = get(t50134, NM(198), SITE(31641)); Value world_27207 = get(t50134, NM(157), SITE(31642)); Value PX_27208 = get(t50134, NM(328), SITE(31643)); Value PY_27209 = get(t50134, NM(329), SITE(31644)); Value land2_27210 = get(t50134, NM(79), SITE(31645)); Value f3_27211 = get(t50134, NM(208), SITE(31646)); Value dz_27212 = get(t50134, NM(319), SITE(31647)); Value G17_27213 = element(G.POOLS_2806, z_27199); double m3_27214 = (num(f3_27211) / num(add(z_27199, dz_27212))); double a2_27215 = (std::floor(((num(i0_27200) * num(dx_27202)) / num(G17_27213))) - 1.0); double b_27216 = (std::ceil(((num(add(i0_27200, N8_27201)) * num(dx_27202)) / num(G17_27213))) + 1.0); Value water5_27217 = (truthy(get(L3_27206, NM(352), SITE(31651))) ? ({ const Value t50135[] = {get(L3_27206, NM(308), SITE(31648)), get(L3_27206, NM(13), SITE(31649)), Value(0.3)}; call(mixc17_27205, undefined, t50135, uint32_t(3)); }) : get(L3_27206, NM(308), SITE(31650)));
{ Box* i_27218 = box(Value(a2_27215));
for (bool t50136 = false;; t50136 = true) { if (t50136) { i_27218 = box(i_27218->v); (i_27218->v = Value((num(i_27218->v) + 1.0)));
 } if (!less(i_27218->v, Value(b_27216), 2)) break;
{

if (less(f3057(0.0, world_27207, n3_27198, i_27218), Value(0.5), 1)) {
continue;
}
double X_27220 = (num(({ Value t50137 = i_27218->v; add(t50137, f3057(1.0, world_27207, n3_27198, i_27218)); })) * num(G17_27213));
if ((less(({ const Value t50138[] = {K_27197, Value(X_27220), TX(2138)}; call(G.share5_2802, undefined, t50138, uint32_t(3)); }), Value(0.8), 0) || (({ Value t50143 = ({ const Value t50139 = land2_27210; ({ const Value t50140[] = {Value(X_27220), z_27199}; invoke(t50139, NM(54), SITE(31652), t50140, uint32_t(2)); }); }); Jmin(num(t50143), num(({ const Value t50141 = land2_27210; ({ const Value t50142[] = {Value(X_27220), Value((num(z_27199) * 0.8))}; invoke(t50141, NM(54), SITE(31653), t50142, uint32_t(2)); }); }))); }) < 1.5))) {
continue;
}
Value y_27221 = ({ const Value t50144[] = {({ Value t50147 = get(element(get(land2_27210, NM(778), SITE(31654)), n3_27198), NM(209), SITE(31655)); element(t50147, ({ const Value t50145 = land2_27210; ({ const Value t50146[] = {n3_27198, f3_27211, Value(Jround((X_27220 / num(dx_27202))))}; invoke(t50145, NM(1420), SITE(31656), t50146, uint32_t(3)); }); })); }), z_27199}; call(PY_27209, undefined, t50144, uint32_t(2)); }); double deep4_27222 = ({ Value t50150 = ({ const Value t50148[] = {Value(0.0), Value((num(z_27199) * 0.72))}; call(PY_27209, undefined, t50148, uint32_t(2)); }); (num(t50150) - num(({ const Value t50149[] = {Value(0.0), z_27199}; call(PY_27209, undefined, t50149, uint32_t(2)); }))); }); double w_27223 = ((num(G17_27213) * (0.22 + (0.3 * num(f3057(2.0, world_27207, n3_27198, i_27218))))) * m3_27214); double h4_27224 = Jmin((deep4_27222 * 0.34), (w_27223 * 0.12)); Value x_27225 = ({ const Value t50151[] = {Value(X_27220), z_27199}; call(PX_27208, undefined, t50151, uint32_t(2)); }); Value Y02_27226 = add(y_27221, Value((deep4_27222 * (0.3 + (0.35 * num(f3057(3.0, world_27207, n3_27198, i_27218)))))));
(void)({ const Value t50152 = c2_27203; invoke(t50152, NM(186), SITE(31657), nullptr, uint32_t(0)); });
(void)({ const Value t50153 = c2_27203; ({ const Value t50154[] = {x_27225, Y02_27226, Value(w_27223), Value(h4_27224), Value(0.0), Value(0.0), Value(G.TAU43_2765)}; invoke(t50153, NM(187), SITE(31658), t50154, uint32_t(7)); }); });
(void)({ const Value t50155 = c2_27203; ({ const Value t50156[] = {add(x_27225, Value((w_27223 * (0.5 - num(f3057(4.0, world_27207, n3_27198, i_27218)))))), add(Y02_27226, Value((h4_27224 * 0.5))), Value((w_27223 * 0.62)), Value((h4_27224 * 0.6)), Value(0.0), Value(0.0), Value(G.TAU43_2765)}; invoke(t50155, NM(187), SITE(31659), t50156, uint32_t(7)); }); });
(void)({ const Value t50163 = ({ const Value t50157[] = {({ const Value t50158[] = {({ const Value t50159 = K_27197; ({ const Value t50160[] = {z_27199, ({ const Value t50161 = L3_27206; ({ const Value t50162[] = {listed({Value(92.0), Value(94.0), Value(62.0)})}; invoke(t50161, NM(302), SITE(31660), t50162, uint32_t(1)); }); })}; invoke(t50159, NM(318), SITE(31661), t50160, uint32_t(2)); }); }), water5_27217, Value(0.35)}; call(mixc17_27205, undefined, t50158, uint32_t(3)); })}; call(css12_27204, undefined, t50157, uint32_t(1)); }); set(c2_27203, NM(27), t50163, SITE(31662)); t50163; });
(void)({ const Value t50164 = c2_27203; invoke(t50164, NM(188), SITE(31663), nullptr, uint32_t(0)); });
(void)({ const Value t50165 = c2_27203; invoke(t50165, NM(186), SITE(31664), nullptr, uint32_t(0)); });
(void)({ const Value t50166 = c2_27203; ({ const Value t50167[] = {x_27225, add(Y02_27226, Value((h4_27224 * 0.22))), Value((w_27223 * 0.95)), Value((h4_27224 * 0.7)), Value(0.0), Value(0.0), Value(G.TAU43_2765)}; invoke(t50166, NM(187), SITE(31665), t50167, uint32_t(7)); }); });
(void)({ const Value t50170 = ({ const Value t50168[] = {({ const Value t50169[] = {water5_27217, get(L3_27206, NM(79), SITE(31666)), Value(0.16)}; call(mixc17_27205, undefined, t50169, uint32_t(3)); })}; call(css12_27204, undefined, t50168, uint32_t(1)); }); set(c2_27203, NM(27), t50170, SITE(31667)); t50170; });
(void)({ const Value t50171 = c2_27203; invoke(t50171, NM(188), SITE(31668), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// flyers 92631
Value f3188(Value K_28353, Value Q6_28354, double z_28355) { Globals& G = *now_; 
const Value t52778 = K_28353; needObject(t52778); Value c2_28356 = get(t52778, NM(167), SITE(33168)); Value time_28357 = get(t52778, NM(161), SITE(33169)); double m3_28358 = ({ Value t52779 = get(K_28353, NM(208), SITE(33170)); (num(t52779) / num(add(Value(z_28355), get(K_28353, NM(319), SITE(33171))))); });
{ double k_28359 = 0.0;
for (; (k_28359 < 2.0); (k_28359 = (k_28359 + 1.0))) {
{
double v_28360 = ((truthy(k_28359) ? (-1.0) : 1.0) * 6.5); double G_2_28361 = 240.0; double x02_28362 = ({ Value t52784 = get(K_28353, NM(78), SITE(33172)); (num(t52784) - (({ Value t52783 = ({ const Value t52781 = K_28353; ({ const Value t52782[] = {get(K_28353, NM(78), SITE(33173)), Value(z_28355)}; invoke(t52781, NM(328), SITE(33174), t52782, uint32_t(2)); }); }); (num(t52783) - num(get(get(K_28353, NM(84), SITE(33175)), NM(7), SITE(33176)))); }) / m3_28358)); }); double off3_28363 = ({ double t52785 = (v_28360 * num(time_28357)); (t52785 + (140.0 * k_28359)); }); double i_28364 = std::floor(((x02_28362 - off3_28363) / G_2_28361)); double X_28365 = (((i_28364 + 1.0) * G_2_28361) + off3_28363);
if (((less(Value(X_28365), add(({ const Value t52786 = Q6_28354; ({ const Value t52787[] = {Value(z_28355)}; invoke(t52786, NM(134), SITE(33177), t52787, uint32_t(1)); }); }), Value(40.0)), 0) || (X_28365 > (num(({ const Value t52788 = Q6_28354; ({ const Value t52789[] = {Value(z_28355)}; invoke(t52788, NM(135), SITE(33178), t52789, uint32_t(1)); }); })) - 40.0))) || less(({ const Value t52790[] = {get(Q6_28354, NM(144), SITE(33179)), Value(7970.0), Value(i_28364), Value(k_28359)}; call(G.hash_260, undefined, t52790, uint32_t(4)); }), Value(0.75), 1))) {
continue;
}
Value x_28366 = ({ const Value t52791 = K_28353; ({ const Value t52792[] = {Value(X_28365), Value(z_28355)}; invoke(t52791, NM(328), SITE(33180), t52792, uint32_t(2)); }); }); double H6_28367 = ({ double t52795 = (21.0 + (9.0 * num(({ const Value t52793[] = {Value(i_28364), Value(k_28359)}; call(G.hash_260, undefined, t52793, uint32_t(2)); })))); (t52795 + (3.0 * std::sin(({ double t52794 = (num(time_28357) * 0.4); (t52794 + k_28359); })))); }); Value y_28368 = ({ const Value t52796 = K_28353; ({ const Value t52797[] = {add(({ const Value t52798 = Q6_28354; ({ const Value t52799[] = {Value(X_28365)}; invoke(t52798, NM(397), SITE(33181), t52799, uint32_t(1)); }); }), Value(H6_28367)), Value(z_28355)}; invoke(t52796, NM(329), SITE(33182), t52797, uint32_t(2)); }); }); double d_28369 = Jsign(v_28360); double f3_28370 = std::sin(({ double t52800 = (num(time_28357) * 3.1); (t52800 + k_28359); })); double glide_28371 = ((std::sin(({ double t52801 = (num(time_28357) * 0.5); (t52801 + (k_28359 * 2.0)); })) > 0.2) ? 0.18 : 1.0); double w_28372 = (3.1 * m3_28358); Value q2_28373 = ({ Value t52802 = listed({listed({Value(230.0), Value(96.0), Value(70.0)}), listed({Value(70.0), Value(160.0), Value(180.0)})}); element(t52802, k_28359); });
if (truthy(({ const Value t52805 = get(Q6_28354, NM(1637), SITE(33183)); !truthy(t52805) ? t52805 : Value(less(({ const Value t52803 = Q6_28354; ({ const Value t52804[] = {Value(X_28365), Value(z_28355)}; invoke(t52803, NM(1637), SITE(33184), t52804, uint32_t(2)); }); }), Value((H6_28367 + 8.0)), 0)); }))) {
continue;
}
Value day17_28374 = get(get(K_28353, NM(198), SITE(33185)), NM(230), SITE(33186));
for (Walk t52806(listed({Value((-1.0)), Value(1.0)})); t52806.next();) { Value s2_28375 = t52806.now();
{
double tip2_28376 = (((-(0.25 + ((0.8 * f3_28370) * glide_28371))) * w_28372) * 0.55);
(void)({ const Value t52807 = c2_28356; invoke(t52807, NM(186), SITE(33187), nullptr, uint32_t(0)); });
(void)({ const Value t52808 = c2_28356; ({ const Value t52809[] = {add(x_28366, Value(((0.5 * m3_28358) * d_28369))), y_28368}; invoke(t52808, NM(193), SITE(33188), t52809, uint32_t(2)); }); });
(void)({ const Value t52810 = c2_28356; ({ const Value t52811[] = {add(x_28366, Value(((0.2 * m3_28358) * d_28369))), Value((num(add(y_28368, Value((tip2_28376 * 0.6)))) - (0.3 * m3_28358))), Value((num(x_28366) - (((0.4 + (less(s2_28375, Value(0.0), 0) ? 0.5 : 0.0)) * m3_28358) * d_28369))), add(y_28368, Value((tip2_28376 * (less(s2_28375, Value(0.0), 0) ? 0.8 : 1.0))))}; invoke(t52810, NM(248), SITE(33189), t52811, uint32_t(4)); }); });
(void)({ const Value t52812 = c2_28356; ({ const Value t52813[] = {Value((num(x_28366) - ((1.0 * m3_28358) * d_28369))), add(y_28368, Value((tip2_28376 * 0.35))), Value((num(x_28366) - ((0.9 * m3_28358) * d_28369))), add(y_28368, Value((0.1 * m3_28358)))}; invoke(t52812, NM(248), SITE(33190), t52813, uint32_t(4)); }); });
(void)({ const Value t52814 = c2_28356; invoke(t52814, NM(191), SITE(33191), nullptr, uint32_t(0)); });
(void)({ const Value t52825 = ({ const Value t52815 = K_28353; ({ const Value t52816[] = {({ const Value t52817 = K_28353; ({ const Value t52818[] = {({ const Value t52819 = get(K_28353, NM(198), SITE(33192)); ({ const Value t52820[] = {(less(s2_28375, Value(0.0), 0) ? ({ const Value t52821 = q2_28373; ({ const Value t52822[] = {Value(function(w3189, "", 1, {}, 2))}; invoke(t52821, NM(16), SITE(33193), t52822, uint32_t(1)); }); }) : q2_28373)}; invoke(t52819, NM(302), SITE(33194), t52820, uint32_t(1)); }); }), ({ const Value t52823 = q2_28373; ({ const Value t52824[] = {Value(function(w3190, "", 1, {}, 2))}; invoke(t52823, NM(16), SITE(33195), t52824, uint32_t(1)); }); }), Value((0.5 * num(day17_28374)))}; invoke(t52817, NM(269), SITE(33196), t52818, uint32_t(3)); }); })}; invoke(t52815, NM(268), SITE(33197), t52816, uint32_t(1)); }); }); set(c2_28356, NM(27), t52825, SITE(33198)); t52825; });
(void)({ const Value t52826 = c2_28356; invoke(t52826, NM(188), SITE(33199), nullptr, uint32_t(0)); });
(void)({ const Value t52829 = ({ const Value t52827 = K_28353; ({ const Value t52828[] = {G.INK6_3002, Value(0.5)}; invoke(t52827, NM(268), SITE(33200), t52828, uint32_t(2)); }); }); set(c2_28356, NM(185), t52829, SITE(33201)); t52829; });
(void)({ const double t52830 = 0.8; set(c2_28356, NM(189), Value(t52830), SITE(33202)); t52830; });
(void)({ const Value t52831 = c2_28356; invoke(t52831, NM(190), SITE(33203), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t52838 = ({ const Value t52832 = K_28353; ({ const Value t52833[] = {({ const Value t52834 = K_28353; ({ const Value t52835[] = {({ const Value t52836 = get(K_28353, NM(198), SITE(33204)); ({ const Value t52837[] = {listed({Value(52.0), Value(60.0), Value(84.0)})}; invoke(t52836, NM(302), SITE(33205), t52837, uint32_t(1)); }); }), listed({Value(70.0), Value(74.0), Value(90.0)}), Value((0.5 * num(day17_28374)))}; invoke(t52834, NM(269), SITE(33206), t52835, uint32_t(3)); }); })}; invoke(t52832, NM(268), SITE(33207), t52833, uint32_t(1)); }); }); set(c2_28356, NM(185), t52838, SITE(33208)); t52838; });
(void)({ const double t52839 = Jmax(1.4, (0.3 * m3_28358)); set(c2_28356, NM(189), Value(t52839), SITE(33209)); t52839; });
(void)({ const Value t52840 = TX(109); set(c2_28356, NM(184), t52840, SITE(33210)); t52840; });
(void)({ const Value t52841 = c2_28356; invoke(t52841, NM(186), SITE(33211), nullptr, uint32_t(0)); });
(void)({ const Value t52842 = c2_28356; ({ const Value t52843[] = {add(x_28366, Value(((0.5 * m3_28358) * d_28369))), y_28368}; invoke(t52842, NM(193), SITE(33212), t52843, uint32_t(2)); }); });
(void)({ const Value t52844 = c2_28356; ({ const Value t52845[] = {Value((num(x_28366) - ((1.1 * m3_28358) * d_28369))), add(y_28368, Value((0.16 * m3_28358)))}; invoke(t52844, NM(192), SITE(33213), t52845, uint32_t(2)); }); });
(void)({ const Value t52846 = c2_28356; invoke(t52846, NM(190), SITE(33214), nullptr, uint32_t(0)); });
(void)({ const Value t52847 = TX(338); set(c2_28356, NM(184), t52847, SITE(33215)); t52847; });
(void)({ const Value t52852 = ({ const Value t52848 = K_28353; ({ const Value t52849[] = {({ const Value t52850 = get(K_28353, NM(198), SITE(33216)); ({ const Value t52851[] = {listed({Value(200.0), Value(160.0), Value(130.0)})}; invoke(t52850, NM(302), SITE(33217), t52851, uint32_t(1)); }); })}; invoke(t52848, NM(268), SITE(33218), t52849, uint32_t(1)); }); }); set(c2_28356, NM(27), t52852, SITE(33219)); t52852; });
(void)({ const Value t52853 = c2_28356; invoke(t52853, NM(186), SITE(33220), nullptr, uint32_t(0)); });
(void)({ const Value t52854 = c2_28356; ({ const Value t52855[] = {add(x_28366, Value(((0.72 * m3_28358) * d_28369))), Value((num(y_28368) - (0.04 * m3_28358))), Value(Jmax(1.0, (0.15 * m3_28358))), Value(0.0), Value(G.TAU47_2999)}; invoke(t52854, NM(202), SITE(33221), t52855, uint32_t(5)); }); });
(void)({ const Value t52856 = c2_28356; invoke(t52856, NM(188), SITE(33222), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// put 92734
Value f3193(Value K_28388, Value Q6_28389, Value D10_28390, Value X_28391, Value z_28392, Value g_28393, Value o_28394) { Globals& G = *now_; if (missing(o_28394)) o_28394 = Value(object()); 
double pad3_28395 = ({ Value t52871 = get(D10_28390, NM(4), SITE(33231)); (num(t52871) * num(({ const Value t52870 = ({ Value t52869 = G.PAD2_3050; element(t52869, get(D10_28390, NM(57), SITE(33232))); }); truthy(t52870) ? t52870 : Value(1.06); }))); }); double m3_28396 = ({ Value t52872 = get(K_28388, NM(208), SITE(33233)); (num(t52872) / num(add(z_28392, get(K_28388, NM(319), SITE(33234))))); }); double hi_28397 = ({ Value t52874 = add(get(D10_28390, NM(209), SITE(33235)), Value(18.0)); Jmin(num(t52874), num(({ const Value t52873[] = {K_28388, z_28392}; call(G.up2_3051, undefined, t52873, uint32_t(2)); }))); });
(void)({ const Value t52875[] = {K_28388, glue({get(D10_28390, NM(57), SITE(33236)), TX(50), get(D10_28390, NM(4), SITE(33237)), TX(50), get(D10_28390, NM(209), SITE(33238)), TX(50), get(D10_28390, NM(1638), SITE(33239)), TX(50), Value(hi_28397)}), Value(pad3_28395), Value((-2.0)), Value(hi_28397), ({ const Value t52876 = K_28388; ({ const Value t52877[] = {X_28391, z_28392}; invoke(t52876, NM(328), SITE(33240), t52877, uint32_t(2)); }); }), ({ const Value t52878 = K_28388; ({ const Value t52879[] = {g_28393, z_28392}; invoke(t52878, NM(329), SITE(33241), t52879, uint32_t(2)); }); }), Value(m3_28396), Value(function(w3194, "", 1, {D10_28390}, 2)), ({ const Value t52880 = get(o_28394, NM(153), SITE(33242)); !t52880.none() ? t52880 : get(get(K_28388, NM(198), SITE(33243)), NM(230), SITE(33244)); }), o_28394}; call(G.lay_6923, undefined, t52875, uint32_t(11)); });
return undefined;
}
// function 93327
Value w3263(const Call& c) { (void)c;   const Value K_28713 = c.fn->held_()[0]; const Value Q6_28714 = c.fn->held_()[1]; Box* e_28824 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value busy3_28720 = c.fn->held_()[3];   
return ({ double t53864 = (40.0 + (num(e_28824->v) * 0.7)); double t53865 = (3.0 + (num(e_28824->v) * 0.35)); double t53866 = (0.7 * num(busy3_28720)); Value t53867 = add(Value(10.0), e_28824->v); f3226(K_28713, Q6_28714, t53864, t53865, 34.0, t53866, num(t53867), made(SHAPE(503), {Value(true), Value(0.4), Value(0.0), Value(function(w3264, "look", 1, {}, 2))})); });
}
// look 93327
Value w3264(const Call& c) { (void)c;     Value id_28825 = c[0]; 
return ({ Obj* t53868 = object(6); copyInto(t53868, f3217(id_28825)); t53868->put(NM(103), ({ Value t53869 = listed({TX(2222), TX(2223), TX(2208)}); element(t53869, Jmod(num(id_28825), 3.0)); })); t53868->put(NM(104), Value(0.0)); t53868->put(NM(173), Value(0.0)); t53868->put(NM(175), Value(0.0)); t53868->put(NM(87), Value(0.97)); Value{t53868}; });
}
// welders 93441
Value f3289(Value K_28903, Value Q6_28904, Value U2_28905, Value X_28906, Value i_28907) { Globals& G = *now_; 
if (truthy(get(K_28903, NM(1634), SITE(33982)))) {
return ({ const Value t54061[] = {K_28903, Q6_28904, TX(2231), G.welders_6954, X_28906, Value(55.0), i_28907, Value(18.0), Value(6.0)}; call(G.still5_3071, undefined, t54061, uint32_t(9)); });
}
const Value t54062 = K_28903; needObject(t54062); Value time_28908 = get(t54062, NM(161), SITE(33983)); double m3_28909 = ({ Value t54063 = get(K_28903, NM(208), SITE(33984)); (num(t54063) / num(add(Value(55.0), get(K_28903, NM(319), SITE(33985))))); }); Value P16_28910 = ({ const Value t54064[] = {K_28903, ({ const Value t54065 = K_28903; ({ const Value t54066[] = {X_28906, Value(55.0)}; invoke(t54065, NM(328), SITE(33986), t54066, uint32_t(2)); }); }), ({ const Value t54067 = K_28903; ({ const Value t54068[] = {add(({ const Value t54069 = Q6_28904; ({ const Value t54070[] = {X_28906}; invoke(t54069, NM(397), SITE(33987), t54070, uint32_t(1)); }); }), Value(0.3)), Value(55.0)}; invoke(t54067, NM(329), SITE(33988), t54068, uint32_t(2)); }); }), Value(m3_28909), ({ const Value t54071 = K_28903; ({ const Value t54072[] = {get(K_28903, NM(49), SITE(33989)), Value(0.7)}; invoke(t54071, NM(268), SITE(33990), t54072, uint32_t(2)); }); })}; call(G.pen5_2532, undefined, t54064, uint32_t(5)); });
for (Walk t54073(listed({Value((-1.0)), Value(1.0)})); t54073.next();) { Value s2_28913 = t54073.now();
{
double a2_28914 = (1.1 + (0.4 * std::sin(num(add(add(Value((num(time_28908) * 0.8)), i_28907), s2_28913))))); double b_28915 = ((-0.6) + (0.5 * std::sin(num(add(Value(({ double t54074 = (num(time_28908) * 1.3); (t54074 + (num(i_28907) * 2.0)); })), s2_28913))))); Value p_28916 = listed({Value(({ double t54075 = (num(s2_28913) * 4.0); (t54075 - ((num(s2_28913) * std::cos(a2_28914)) * 2.2)); })), Value((1.4 + (std::sin(a2_28914) * 2.2)))}); Value q2_28917 = listed({Value(({ Value t54076 = element(p_28916, 0.0); (num(t54076) - ((num(s2_28913) * std::cos(b_28915)) * 1.9)); })), Value((num(add(element(p_28916, 1.0), Value((std::sin(b_28915) * 1.9)))) - 0.8))});
(void)({ const Value t54077 = P16_28910; ({ const Value t54078[] = {Value(((num(s2_28913) * 4.0) - 0.7)), Value(0.0), Value(1.4), Value(1.2), f3290(listed({Value(92.0), Value(98.0), Value(104.0)}), K_28903, U2_28905)}; invoke(t54077, NM(84), SITE(33991), t54078, uint32_t(5)); }); });
(void)({ const Value t54079 = P16_28910; ({ const Value t54080[] = {listed({listed({listed({Value((num(s2_28913) * 4.0)), Value(1.3)}), p_28916, q2_28917})}), f3290(listed({Value(226.0), Value(150.0), Value(60.0)}), K_28903, U2_28905), Value(Jmax(2.0, (0.42 * m3_28909)))}; invoke(t54079, NM(281), SITE(33992), t54080, uint32_t(3)); }); });
(void)({ const Value t54081 = P16_28910; ({ const Value t54082[] = {element(p_28916, 0.0), element(p_28916, 1.0), Value(0.32), f3290(listed({Value(70.0), Value(74.0), Value(80.0)}), K_28903, U2_28905), Value(true)}; invoke(t54081, NM(267), SITE(33993), t54082, uint32_t(5)); }); });
if ((std::sin(num(add(Value(({ double t54083 = (num(time_28908) * 2.1); (t54083 + (num(i_28907) * 3.0)); })), s2_28913))) > 0.5)) {
{
(void)({ const Value t54084[] = {K_28903, ({ const Value t54085 = P16_28910; ({ const Value t54086[] = {element(q2_28917, 0.0)}; invoke(t54085, NM(122), SITE(33994), t54086, uint32_t(1)); }); }), ({ const Value t54087 = P16_28910; ({ const Value t54088[] = {element(q2_28917, 1.0)}; invoke(t54087, NM(276), SITE(33995), t54088, uint32_t(1)); }); }), Value((2.6 * m3_28909)), listed({Value(190.0), Value(220.0), Value(255.0)}), Value((0.5 + (0.5 * num(({ const Value t54089[] = {Value(std::floor((num(time_28908) * 24.0))), i_28907}; call(G.hash_260, undefined, t54089, uint32_t(2)); })))))}; call(G.glow3_2533, undefined, t54084, uint32_t(6)); });
(void)({ const Value t54090 = TX(309); set(get(K_28903, NM(167), SITE(33996)), NM(27), t54090, SITE(33997)); t54090; });
(void)({ const Value t54091 = get(K_28903, NM(167), SITE(33998)); ({ const Value t54092[] = {Value((num(({ const Value t54093 = P16_28910; ({ const Value t54094[] = {element(q2_28917, 0.0)}; invoke(t54093, NM(122), SITE(33999), t54094, uint32_t(1)); }); })) - 1.0)), Value((num(({ const Value t54095 = P16_28910; ({ const Value t54096[] = {element(q2_28917, 1.0)}; invoke(t54095, NM(276), SITE(34000), t54096, uint32_t(1)); }); })) - 1.0)), Value(2.0), Value(2.0)}; invoke(t54091, NM(46), SITE(34001), t54092, uint32_t(4)); }); });
}
}
}
}
(void)({ const Value t54097 = P16_28910; ({ const Value t54098[] = {Value((-2.4)), Value(0.0), Value(4.8), Value(0.9), f3290(listed({Value(128.0), Value(132.0), Value(136.0)}), K_28903, U2_28905)}; invoke(t54097, NM(84), SITE(34002), t54098, uint32_t(5)); }); });
(void)({ const Value t54099 = P16_28910; ({ const Value t54100[] = {listed({listed({Value((-1.9)), Value(0.9)}), listed({Value((-1.5)), Value(2.1)}), listed({Value(1.4), Value(2.1)}), listed({Value(2.0), Value(0.9)})}), f3290(listed({Value(176.0), Value(184.0), Value(190.0)}), K_28903, U2_28905)}; invoke(t54099, NM(280), SITE(34003), t54100, uint32_t(2)); }); });
return undefined;
}
Value w3289(const Call& c) { (void)c;  return Value(f3289(c[0], c[1], c[2], c[3], c[4])); }
// fit4 95130
Value f3419(Value t_29941, double h5_29942, Value q__29943, Value P16_29927, Value K_29916) { Globals& G = *now_; 
return ({ const Value t56436 = P16_29927; ({ const Value t56437[] = {t_29941, Value((-1.65)), Value(3.7), Value(Jmin(h5_29942, (4.5 / (num(lengthOf(t_29941, SITE(35449))) * 0.44)))), ({ const Value t56438[] = {K_29916, q__29943, Value(0.95)}; call(G.lit5_3114, undefined, t56438, uint32_t(3)); })}; invoke(t56436, NM(39), SITE(35450), t56437, uint32_t(5)); }); });
}
// lattice 96783
Value f3502(Value P16_30567, Value x_30568, double w0_30569, double w1_30570, Value h4_30571, double n3_30572) { 
Value l_30573 = listed({listed({listed({Value((num(x_30568) - w0_30569)), Value(0.0)}), listed({Value((num(x_30568) - w1_30570)), h4_30571})}), listed({listed({add(x_30568, Value(w0_30569)), Value(0.0)}), listed({add(x_30568, Value(w1_30570)), h4_30571})})});
{ double i_30574 = 0.0;
for (; (i_30574 < n3_30572); (i_30574 = (i_30574 + 1.0))) {
{
double a2_30575 = ((num(h4_30571) * i_30574) / n3_30572); double b_30576 = ((num(h4_30571) * (i_30574 + 1.0)) / n3_30572);
(void)({ const Value t57815 = l_30573; ({ const Value t57816[] = {listed({listed({Value((num(x_30568) - num(f3503(a2_30575, w0_30569, w1_30570, h4_30571)))), Value(a2_30575)}), listed({add(x_30568, f3503(b_30576, w0_30569, w1_30570, h4_30571)), Value(b_30576)})}), listed({listed({add(x_30568, f3503(a2_30575, w0_30569, w1_30570, h4_30571)), Value(a2_30575)}), listed({Value((num(x_30568) - num(f3503(b_30576, w0_30569, w1_30570, h4_30571)))), Value(b_30576)})}), listed({listed({Value((num(x_30568) - num(f3503(b_30576, w0_30569, w1_30570, h4_30571)))), Value(b_30576)}), listed({add(x_30568, f3503(b_30576, w0_30569, w1_30570, h4_30571)), Value(b_30576)})})}; invoke(t57815, NM(2), SITE(36285), t57816, uint32_t(3)); }); });
}
} }
return l_30573;
}
// paddies2 98266
Value f3531(Value K_30754, Value n3_30755, Value z_30756, Value i0_30757, Value N8_30758, Value x02_30759, Value dx_30760, Value SP_30761, Value Y_30762) { Globals& G = *now_; 
const Value t58218 = K_30754; needObject(t58218); Value c2_30763 = get(t58218, NM(167), SITE(36538)); Value L3_30764 = get(t58218, NM(198), SITE(36539)); Value css12_30765 = get(t58218, NM(268), SITE(36540)); Value mixc17_30766 = get(t58218, NM(269), SITE(36541)); Value world_30767 = get(t58218, NM(157), SITE(36542)); Value land2_30768 = get(t58218, NM(79), SITE(36543)); Value PX_30769 = get(t58218, NM(328), SITE(36544)); Value PY_30770 = get(t58218, NM(329), SITE(36545)); Value tone3_30771 = get(t58218, NM(318), SITE(36546)); Value W9_30772 = element(G.PLOT2_3307, z_30756); Value z2_30773 = ({ Value t58219 = G.ROWS5_3247; element(t58219, add(n3_30755, Value(1.0))); }); Value sd_30774 = get(world_30767, NM(144), SITE(36547)); Value d0_30775 = ({ const Value t58220[] = {K_30754}; call(G.dayOf2_3249, undefined, t58220, uint32_t(1)); }); double dx2_30776 = ({ double t58221 = (num(get(K_30754, NM(1508), SITE(36548))) * num(z2_30773)); (t58221 / num(get(K_30754, NM(208), SITE(36549)))); }); Value bunds_30779 = Value(array()); Value rows4_30780 = Value(object()); double m3_30781 = ({ Value t58222 = get(K_30754, NM(208), SITE(36550)); (num(t58222) / num(add(z2_30773, get(K_30754, NM(319), SITE(36551))))); }); bool white2_30782 = less(get(K_30754, NM(363), SITE(36552)), Value(0.35), 1);
{ Box* i_30787 = box(Value((std::floor(((num(i0_30757) * num(dx_30760)) / num(W9_30772))) - 1.0))); double b_30788 = (std::ceil(((num(add(i0_30757, N8_30758)) * num(dx_30760)) / num(W9_30772))) + 1.0);
for (bool t58223 = false;; t58223 = true) { if (t58223) { i_30787 = box(i_30787->v); (i_30787->v = Value((num(i_30787->v) + 1.0)));
 } if (!less(i_30787->v, Value(b_30788), 2)) break;
{
double X_30790 = (num(({ Value t58224 = i_30787->v; add(t58224, Value((0.1 * num(f3534(9.0, sd_30774, i_30787, n3_30755))))); })) * num(W9_30772)); double xb_30791 = (num(({ Value t58226 = add(i_30787->v, Value(1.0)); add(t58226, Value((0.1 * num(({ const Value t58225[] = {sd_30774, Value(3409.0), add(i_30787->v, Value(1.0)), n3_30755}; call(G.hash_260, undefined, t58225, uint32_t(4)); }))))); })) * num(W9_30772)); Value kind3_30792 = ({ const Value t58227 = world_30767; ({ const Value t58228[] = {Value(((X_30790 + xb_30791) / 2.0)), Value(function(w3535, "", 1, {}, 2))}; invoke(t58227, NM(334), SITE(36553), t58228, uint32_t(2)); }); });
if ((((less(kind3_30792, Value(0.75), 0) || less(f3534(0.0, sd_30774, i_30787, n3_30755), Value(0.9), 1)) || less(({ const Value t58229 = land2_30768; ({ const Value t58230[] = {Value(X_30790), z_30756}; invoke(t58229, NM(338), SITE(36554), t58230, uint32_t(2)); }); }), Value(0.5), 1)) || ({ double t58236 = ({ Value t58235 = ({ const Value t58231 = land2_30768; ({ const Value t58232[] = {Value(((X_30790 + xb_30791) / 2.0)), z_30756}; invoke(t58231, NM(54), SITE(36555), t58232, uint32_t(2)); }); }); (num(t58235) - num(({ const Value t58233 = world_30767; ({ const Value t58234[] = {Value(X_30790)}; invoke(t58233, NM(42), SITE(36556), t58234, uint32_t(1)); }); }))); }); (t58236 > (5.0 + (3.0 * num(f3534(8.0, sd_30774, i_30787, n3_30755))))); }))) {
continue;
}
Value l1_30793 = ({ const Value t58237[] = {Value(X_30790), z_30756}; call(PX_30769, undefined, t58237, uint32_t(2)); }); Value r12_30794 = ({ const Value t58238[] = {Value(xb_30791), z_30756}; call(PX_30769, undefined, t58238, uint32_t(2)); }); Value l2_30795 = ({ const Value t58239[] = {Value(X_30790), z2_30773}; call(PX_30769, undefined, t58239, uint32_t(2)); }); Value r22_30796 = ({ const Value t58240[] = {Value(xb_30791), z2_30773}; call(PX_30769, undefined, t58240, uint32_t(2)); });
if ((less(Value(Jmax(num(r12_30794), num(r22_30796))), get(get(K_30754, NM(84), SITE(36557)), NM(7), SITE(36558)), 0) || less(Value(Jmin(num(l1_30793), num(l2_30795))), get(K_30754, NM(332), SITE(36559)), 1))) {
continue;
}
Value ya_30797 = f3532(X_30790, dx_30760, i0_30757, N8_30758, Y_30762); Value yb_30798 = f3532(xb_30791, dx_30760, i0_30757, N8_30758, Y_30762); Value yc_30799 = f3533(X_30790, PY_30770, land2_30768, n3_30755, K_30754, dx2_30776, z2_30773); Value yd_30800 = f3533(xb_30791, PY_30770, land2_30768, n3_30755, K_30754, dx2_30776, z2_30773);
if ((less(yc_30799, add(ya_30797, Value(0.8)), 0) && less(yd_30800, add(yb_30798, Value(0.8)), 0))) {
continue;
}

const Value t58242 = listOf(({ const Value t58241[] = {add(d0_30775, Value(((num(f3534(1.0, sd_30774, i_30787, n3_30755)) - 0.5) * 16.0)))}; call(G.crop2_3255, undefined, t58241, uint32_t(1)); })); Value k_30803 = element(t58242, 0.0); Value u_30804 = element(t58242, 1.0);
if (less(f3534(7.0, sd_30774, i_30787, n3_30755), Value(0.1), 0)) {
(void)(k_30803 = TX(2292));
}
bool wet7_30805 = ((equal(k_30803, TX(84)) || equal(k_30803, TX(37))) || ((equal(k_30803, TX(2082)) && less(get(get(K_30754, NM(158), SITE(36560)), NM(525), SITE(36561)), Value(0.5), 1)) && less(f3534(2.0, sd_30774, i_30787, n3_30755), Value(0.4), 0)));
(void)f3537(c2_30763, l1_30793, r12_30794, l2_30795, r22_30796, ya_30797, yb_30798, yc_30799, yd_30800);
if ((wet7_30805 && !white2_30782)) {
{
(void)({ const Value t58244 = ({ const Value t58243[] = {K_30754}; call(G.sheen_2565, undefined, t58243, uint32_t(1)); }); set(c2_30763, NM(27), t58244, SITE(36562)); t58244; });
(void)({ const Value t58245 = c2_30763; invoke(t58245, NM(188), SITE(36563), nullptr, uint32_t(0)); });
if (equal(k_30803, TX(37))) {
{
(void)({ const Value t58250 = ({ const Value t58246[] = {({ const Value t58247[] = {z_30756, ({ const Value t58248 = L3_30764; ({ const Value t58249[] = {listed({Value(120.0), Value(144.0), Value(85.0)})}; invoke(t58248, NM(302), SITE(36564), t58249, uint32_t(1)); }); })}; call(tone3_30771, undefined, t58247, uint32_t(2)); }), Value((0.2 + (0.42 * num(u_30804))))}; call(css12_30765, undefined, t58246, uint32_t(2)); }); set(c2_30763, NM(27), t58250, SITE(36565)); t58250; });
(void)({ const Value t58251 = c2_30763; invoke(t58251, NM(188), SITE(36566), nullptr, uint32_t(0)); });
}
}
}
} else {
{
Value q2_30810 = (equal(k_30803, TX(2292)) ? listed({Value(108.0), Value(124.0), Value(80.0)}) : (equal(k_30803, TX(44)) ? ({ const Value t58252[] = {({ const Value t58253[] = {listed({Value(135.0), Value(159.0), Value(94.0)}), listed({Value(98.0), Value(122.0), Value(69.0)}), ({ const Value t58254[] = {u_30804, Value(0.0), Value(0.5)}; call(G.ease_259, undefined, t58254, uint32_t(3)); })}; call(mixc17_30766, undefined, t58253, uint32_t(3)); }), listed({Value(143.0), Value(154.0), Value(92.0)}), Value(({ double t58256 = (num(({ const Value t58255[] = {u_30804, Value(0.7), Value(1.0)}; call(G.ease_259, undefined, t58255, uint32_t(3)); })) * 0.7); (t58256 + (num(f3534(3.0, sd_30774, i_30787, n3_30755)) * 0.12)); }))}; call(mixc17_30766, undefined, t58252, uint32_t(3)); }) : (equal(k_30803, TX(2081)) ? ({ const Value t58257[] = {listed({Value(157.0), Value(161.0), Value(96.0)}), listed({Value(212.0), Value(172.0), Value(78.0)}), ({ const Value t58258[] = {add(u_30804, Value((0.3 * (num(f3534(3.0, sd_30774, i_30787, n3_30755)) - 0.5)))), Value(0.1), Value(0.6)}; call(G.ease_259, undefined, t58258, uint32_t(3)); })}; call(mixc17_30766, undefined, t58257, uint32_t(3)); }) : ({ const Value t58259[] = {listed({Value(156.0), Value(142.0), Value(98.0)}), listed({Value(128.0), Value(118.0), Value(88.0)}), f3534(4.0, sd_30774, i_30787, n3_30755)}; call(mixc17_30766, undefined, t58259, uint32_t(3)); }))));
(void)({ const Value t58266 = ({ const Value t58260[] = {({ const Value t58261[] = {z_30756, ({ const Value t58262 = K_30754; ({ const Value t58263[] = {({ const Value t58264 = L3_30764; ({ const Value t58265[] = {q2_30810}; invoke(t58264, NM(302), SITE(36567), t58265, uint32_t(1)); }); }), Value(1.0)}; invoke(t58262, NM(315), SITE(36568), t58263, uint32_t(2)); }); })}; call(tone3_30771, undefined, t58261, uint32_t(2)); })}; call(css12_30765, undefined, t58260, uint32_t(1)); }); set(c2_30763, NM(27), t58266, SITE(36569)); t58266; });
(void)({ const Value t58267 = c2_30763; invoke(t58267, NM(188), SITE(36570), nullptr, uint32_t(0)); });
}
}
if (((less(z_30756, Value(260.0), 2) && less(get(L3_30764, NM(298), SITE(36571)), Value(0.05), 1)) && !white2_30782)) {
{
Value e1_30811 = ({ const Value t58268[] = {Value(Jround(({ double t58269 = (num(r22_30796) - num(l2_30795)); (t58269 / (equal(k_30803, TX(37)) ? 6.0 : 8.0)); }))), Value(3.0), Value(40.0)}; call(G.clamp4_256, undefined, t58268, uint32_t(3)); }); Value G17_30812 = ({ const Value t58271 = rows4_30780; const Value t58272 = k_30803; Value t58270 = element(t58271, t58272); if (!truthy(t58270)) { t58270 = made(SHAPE(546), {({ Value t58273 = made(SHAPE(547), {listed({Value(84.0), Value(128.0), Value(48.0)}), listed({Value(118.0), Value(104.0), Value(70.0)}), listed({Value(168.0), Value(126.0), Value(50.0)}), listed({Value(79.0), Value(99.0), Value(56.0)}), listed({Value(85.0), Value(101.0), Value(62.0)}), listed({Value(116.0), Value(110.0), Value(88.0)})}); element(t58273, k_30803); }), Value(array())}); put(t58271, t58272, t58270); } t58270; });
if (!equal(k_30803, TX(84))) {
{ double e_30813 = 1.0;
for (; less(Value(e_30813), e1_30811, 0); (e_30813 = (e_30813 + 1.0))) {
(void)({ const Value t58275 = get(G17_30812, NM(210), SITE(36572)); ({ const Value t58276[] = {listed({f3536((e_30813 / num(e1_30811)), 0.04, l1_30793, r12_30794, l2_30795, r22_30796, ya_30797, yb_30798, yc_30799, yd_30800), f3536(({ double t58277 = (e_30813 / num(e1_30811)); (t58277 + (0.004 * (num(f3534(6.0, sd_30774, i_30787, n3_30755)) - 0.5))); }), 0.97, l1_30793, r12_30794, l2_30795, r22_30796, ya_30797, yb_30798, yc_30799, yd_30800)})}; invoke(t58275, NM(2), SITE(36573), t58276, uint32_t(1)); }); });
} }
}
}
}
(void)({ const Value t58278 = bunds_30779; ({ const Value t58279[] = {listed({f3536(0.0, 0.0, l1_30793, r12_30794, l2_30795, r22_30796, ya_30797, yb_30798, yc_30799, yd_30800), f3536(0.0, 1.0, l1_30793, r12_30794, l2_30795, r22_30796, ya_30797, yb_30798, yc_30799, yd_30800)}), listed({f3536(0.0, 1.0, l1_30793, r12_30794, l2_30795, r22_30796, ya_30797, yb_30798, yc_30799, yd_30800), f3536(1.0, 1.0, l1_30793, r12_30794, l2_30795, r22_30796, ya_30797, yb_30798, yc_30799, yd_30800)})}; invoke(t58278, NM(2), SITE(36574), t58279, uint32_t(2)); }); });
}
} }
for (Keys t58280(rows4_30780); t58280.next();) { Value k_30814 = t58280.now();
{
Value q2_30815 = element(rows4_30780, k_30814);
(void)({ const Value t58281 = c2_30763; invoke(t58281, NM(186), SITE(36575), nullptr, uint32_t(0)); });
for (Walk t58282(get(q2_30815, NM(210), SITE(36576))); t58282.next();) { const Value t58283 = listOf(t58282.now()); Value a2_30816 = element(t58283, 0.0); Value b_30817 = element(t58283, 1.0);
{
(void)({ const Value t58284 = c2_30763; ({ const Value t58285[] = {element(a2_30816, 0.0), element(a2_30816, 1.0)}; invoke(t58284, NM(193), SITE(36577), t58285, uint32_t(2)); }); });
(void)({ const Value t58286 = c2_30763; ({ const Value t58287[] = {element(b_30817, 0.0), element(b_30817, 1.0)}; invoke(t58286, NM(192), SITE(36578), t58287, uint32_t(2)); }); });
}
}
if (equal(k_30814, TX(37))) {
(void)({ const Value t58288 = c2_30763; ({ const Value t58289[] = {listed({Value(1.3), Value(2.4)})}; invoke(t58288, NM(712), SITE(36579), t58289, uint32_t(1)); }); });
}
if (equal(k_30814, TX(2082))) {
(void)({ const Value t58290 = c2_30763; ({ const Value t58291[] = {listed({Value(1.6), Value(1.8)})}; invoke(t58290, NM(712), SITE(36580), t58291, uint32_t(1)); }); });
}
(void)({ const Value t58295 = ({ const Value t58292[] = {({ const Value t58293 = L3_30764; ({ const Value t58294[] = {get(q2_30815, NM(730), SITE(36581))}; invoke(t58293, NM(302), SITE(36582), t58294, uint32_t(1)); }); }), Value((equal(k_30814, TX(37)) ? 0.8 : 0.28))}; call(css12_30765, undefined, t58292, uint32_t(2)); }); set(c2_30763, NM(185), t58295, SITE(36583)); t58295; });
(void)({ const double t58296 = (equal(k_30814, TX(37)) ? 1.1 : 0.7); set(c2_30763, NM(189), Value(t58296), SITE(36584)); t58296; });
(void)({ const Value t58297 = c2_30763; invoke(t58297, NM(190), SITE(36585), nullptr, uint32_t(0)); });
(void)({ const Value t58298 = c2_30763; ({ const Value t58299[] = {Value(array())}; invoke(t58298, NM(712), SITE(36586), t58299, uint32_t(1)); }); });
}
}
(void)({ const Value t58300 = c2_30763; invoke(t58300, NM(186), SITE(36587), nullptr, uint32_t(0)); });
for (Walk t58301(bunds_30779); t58301.next();) { const Value t58302 = listOf(t58301.now()); Value a2_30818 = element(t58302, 0.0); Value b_30819 = element(t58302, 1.0);
{
(void)({ const Value t58303 = c2_30763; ({ const Value t58304[] = {element(a2_30818, 0.0), element(a2_30818, 1.0)}; invoke(t58303, NM(193), SITE(36588), t58304, uint32_t(2)); }); });
(void)({ const Value t58305 = c2_30763; ({ const Value t58306[] = {element(b_30819, 0.0), element(b_30819, 1.0)}; invoke(t58305, NM(192), SITE(36589), t58306, uint32_t(2)); }); });
}
}
(void)({ const Value t58314 = ({ const Value t58307[] = {({ const Value t58308[] = {({ const Value t58309[] = {z_30756, ({ const Value t58310 = K_30754; ({ const Value t58311[] = {({ const Value t58312 = L3_30764; ({ const Value t58313[] = {listed({Value(113.0), Value(125.0), Value(79.0)})}; invoke(t58312, NM(302), SITE(36590), t58313, uint32_t(1)); }); }), Value(1.0)}; invoke(t58310, NM(315), SITE(36591), t58311, uint32_t(2)); }); })}; call(tone3_30771, undefined, t58309, uint32_t(2)); }), get(L3_30764, NM(79), SITE(36592)), Value(0.2)}; call(mixc17_30766, undefined, t58308, uint32_t(3)); }), Value(0.95)}; call(css12_30765, undefined, t58307, uint32_t(2)); }); set(c2_30763, NM(185), t58314, SITE(36593)); t58314; });
(void)({ const Value t58316 = ({ const Value t58315[] = {Value((0.42 * m3_30781)), Value(0.8), Value(3.0)}; call(G.clamp4_256, undefined, t58315, uint32_t(3)); }); set(c2_30763, NM(189), t58316, SITE(36594)); t58316; });
(void)({ const Value t58317 = c2_30763; invoke(t58317, NM(190), SITE(36595), nullptr, uint32_t(0)); });
return undefined;
}
// r 98544
Value f3561(double e_31039, Value sd_31026, Value n3_31011, Box* i_31029) { Globals& G = *now_; 
return ({ const Value t58753[] = {sd_31026, Value(((3560.0 + (num(n3_31011) * 10.0)) + e_31039)), i_31029->v}; call(G.hash_260, undefined, t58753, uint32_t(3)); });
}
// function 98544
Value w3562(const Call& c) { (void)c;     Value q2_31040 = c[0]; 
return ({ const Value t58754 = get(q2_31040, NM(1596), SITE(36837)); truthy(t58754) ? t58754 : Value(0.0); });
}
// stationfront 100337
Value f3729(Value K_32206, Value i_32207, Value T5_32208) { Globals& G = *now_; 
Value P16_32209 = ({ const Value t61807[] = {K_32206, T5_32208}; call(G.at7_3368, undefined, t61807, uint32_t(2)); }); Value f3_32210 = ({ const Value t61808[] = {K_32206}; call(G.near6_2529, undefined, t61808, uint32_t(1)); }); const Value t61809 = K_32206; needObject(t61809); Value L3_32211 = get(t61809, NM(198), SITE(38320)); Value s2_32212 = get(i_32207, NM(144), SITE(38321)); Value wall5_32213 = ({ const Value t61810[] = {listed({Value(164.0), Value(84.0), Value(66.0)})}; call(f3_32210, undefined, t61810, uint32_t(1)); }); Value band7_32214 = ({ const Value t61811[] = {listed({Value(226.0), Value(220.0), Value(206.0)})}; call(f3_32210, undefined, t61811, uint32_t(1)); }); Value slate_32215 = ({ const Value t61812[] = {listed({Value(84.0), Value(92.0), Value(100.0)})}; call(f3_32210, undefined, t61812, uint32_t(1)); });
(void)({ const Value t61813 = P16_32209; ({ const Value t61814[] = {Value((-26.0)), Value(0.0), Value(52.0), Value(12.0), wall5_32213}; invoke(t61813, NM(84), SITE(38322), t61814, uint32_t(5)); }); });
for (Walk t61815(listed({Value(0.6), Value(4.0), Value(7.6), Value(11.4)})); t61815.next();) { Value y_32217 = t61815.now();
(void)({ const Value t61816 = P16_32209; ({ const Value t61817[] = {Value((-26.0)), y_32217, Value(52.0), Value(0.4), band7_32214, Value(false)}; invoke(t61816, NM(84), SITE(38323), t61817, uint32_t(6)); }); });
}
(void)({ const Value t61818[] = {K_32206, P16_32209, Value((-25.0)), Value(4.6), Value(50.0), Value(7.0), Value(18.0), Value(2.0), s2_32212, made(SHAPE(561), {Value(0.4), Value(0.7)})}; call(G.panes4_3268, undefined, t61818, uint32_t(10)); });
(void)({ const Value t61819 = P16_32209; ({ const Value t61820[] = {listed({listed({Value((-26.4)), Value(12.0)}), listed({Value((-24.6)), Value(15.0)}), listed({Value(24.6), Value(15.0)}), listed({Value(26.4), Value(12.0)})}), slate_32215}; invoke(t61819, NM(280), SITE(38324), t61820, uint32_t(2)); }); });
for (Walk t61821(listed({Value((-19.0)), Value(19.0)})); t61821.next();) { Value x_32218 = t61821.now();
{
(void)({ const Value t61822 = P16_32209; ({ const Value t61823[] = {Value((num(x_32218) - 5.4)), Value(0.0), Value(10.8), Value(15.0), wall5_32213}; invoke(t61822, NM(84), SITE(38325), t61823, uint32_t(5)); }); });
for (Walk t61824(listed({Value(4.0), Value(7.6), Value(11.4), Value(14.6)})); t61824.next();) { Value y_32219 = t61824.now();
(void)({ const Value t61825 = P16_32209; ({ const Value t61826[] = {Value((num(x_32218) - 5.6)), y_32219, Value(11.2), Value(0.4), band7_32214, Value(false)}; invoke(t61825, NM(84), SITE(38326), t61826, uint32_t(6)); }); });
}
(void)({ const Value t61827[] = {K_32206, P16_32209, Value((num(x_32218) - 4.6)), Value(4.6), Value(9.2), Value(10.0), Value(3.0), Value(3.0), add(s2_32212, x_32218), made(SHAPE(561), {Value(0.5), Value(0.66)})}; call(G.panes4_3268, undefined, t61827, uint32_t(10)); });
(void)({ const Value t61828 = P16_32209; ({ const Value t61829[] = {listed({listed({Value((num(x_32218) - 5.8)), Value(15.0)}), listed({Value((num(x_32218) - 5.4)), Value(19.0), Value((num(x_32218) - 1.6)), Value(20.6)}), listed({add(x_32218, Value(1.6)), Value(20.6)}), listed({add(x_32218, Value(5.4)), Value(19.0), add(x_32218, Value(5.8)), Value(15.0)})}), slate_32215}; invoke(t61828, NM(518), SITE(38327), t61829, uint32_t(2)); }); });
(void)({ const Value t61830 = P16_32209; ({ const Value t61831[] = {Value((num(x_32218) - 1.2)), Value(20.6), Value(2.4), Value(1.5), band7_32214}; invoke(t61830, NM(84), SITE(38328), t61831, uint32_t(5)); }); });
(void)({ const Value t61832 = P16_32209; ({ const Value t61833[] = {listed({listed({Value((num(x_32218) - 1.6)), Value(22.0)}), listed({x_32218, Value(24.4)}), listed({add(x_32218, Value(1.6)), Value(22.0)})}), slate_32215}; invoke(t61832, NM(280), SITE(38329), t61833, uint32_t(2)); }); });
}
}
(void)({ const Value t61834 = P16_32209; ({ const Value t61835[] = {Value((-6.0)), Value(0.0), Value(12.0), Value(13.0), wall5_32213}; invoke(t61834, NM(84), SITE(38330), t61835, uint32_t(5)); }); });
(void)({ const Value t61836 = P16_32209; ({ const Value t61837[] = {listed({listed({Value((-6.6)), Value(13.0)}), listed({Value(0.0), Value(16.4)}), listed({Value(6.6), Value(13.0)})}), slate_32215}; invoke(t61836, NM(280), SITE(38331), t61837, uint32_t(2)); }); });
(void)({ const Value t61838 = P16_32209; ({ const Value t61839[] = {Value(0.0), Value(11.0), Value(1.2), ({ const Value t61840 = K_32206; ({ const Value t61841[] = {({ const Value t61842 = K_32206; ({ const Value t61843[] = {({ const Value t61844 = L3_32211; ({ const Value t61845[] = {listed({Value(240.0), Value(238.0), Value(226.0)})}; invoke(t61844, NM(302), SITE(38332), t61845, uint32_t(1)); }); }), listed({Value(255.0), Value(246.0), Value(220.0)}), ({ const Value t61846[] = {K_32206}; call(G.eve3_3261, undefined, t61846, uint32_t(1)); })}; invoke(t61842, NM(269), SITE(38333), t61843, uint32_t(3)); }); })}; invoke(t61840, NM(268), SITE(38334), t61841, uint32_t(1)); }); })}; invoke(t61838, NM(267), SITE(38335), t61839, uint32_t(4)); }); });
Value h4_32216 = ({ const Value t61847[] = {K_32206}; call(G.hourOf_3250, undefined, t61847, uint32_t(1)); });
(void)({ const Value t61848 = P16_32209; ({ const Value t61849[] = {listed({listed({listed({Value(0.0), Value(11.0)}), listed({Value((std::sin(({ double t61850 = (num(h4_32216) / 12.0); (t61850 * G.TAU53_3240); })) * 0.6)), Value((11.0 + (std::cos(({ double t61851 = (num(h4_32216) / 12.0); (t61851 * G.TAU53_3240); })) * 0.6)))})}), listed({listed({Value(0.0), Value(11.0)}), listed({Value((std::sin(({ double t61852 = Jmod(num(h4_32216), 1.0); (t61852 * G.TAU53_3240); })) * 0.95)), Value((11.0 + (std::cos(({ double t61853 = Jmod(num(h4_32216), 1.0); (t61853 * G.TAU53_3240); })) * 0.95)))})})}), ({ const Value t61854[] = {listed({Value(30.0), Value(32.0), Value(36.0)})}; call(f3_32210, undefined, t61854, uint32_t(1)); }), Value(1.4)}; invoke(t61848, NM(281), SITE(38336), t61849, uint32_t(3)); }); });
(void)({ const Value t61855 = P16_32209; ({ const Value t61856[] = {Value((-8.0)), Value(3.4), Value(16.0), Value(0.5), ({ const Value t61857[] = {listed({Value(90.0), Value(100.0), Value(106.0)})}; call(f3_32210, undefined, t61857, uint32_t(1)); })}; invoke(t61855, NM(84), SITE(38337), t61856, uint32_t(5)); }); });
(void)({ const Value t61858 = P16_32209; ({ const Value t61859[] = {Value((-5.0)), Value(0.1), Value(10.0), Value(3.2), ({ const Value t61860 = K_32206; ({ const Value t61861[] = {({ const Value t61862 = K_32206; ({ const Value t61863[] = {({ const Value t61864 = L3_32211; ({ const Value t61865[] = {listed({Value(110.0), Value(100.0), Value(90.0)})}; invoke(t61864, NM(302), SITE(38338), t61865, uint32_t(1)); }); }), listed({Value(255.0), Value(236.0), Value(200.0)}), Value((0.3 + (0.6 * num(({ const Value t61866[] = {K_32206}; call(G.eve3_3261, undefined, t61866, uint32_t(1)); })))))}; invoke(t61862, NM(269), SITE(38339), t61863, uint32_t(3)); }); })}; invoke(t61860, NM(268), SITE(38340), t61861, uint32_t(1)); }); })}; invoke(t61858, NM(84), SITE(38341), t61859, uint32_t(5)); }); });
(void)({ const Value t61867[] = {K_32206, P16_32209, Value((-3.4)), Value(4.1), Value(6.8), Value(1.2), ({ Value t61869 = listed({TX(2395), TX(2396), TX(2397)}); element(t61869, ({ const Value t61868[] = {s2_32212, Value(3.0)}; call(G.mod2_3315, undefined, t61868, uint32_t(2)); })); }), listed({Value(40.0), Value(60.0), Value(110.0)}), made(SHAPE(555), {Value(0.9)})}; call(G.plate4_3267, undefined, t61867, uint32_t(9)); });
if (less(({ const Value t61870[] = {K_32206}; call(G.eve3_3261, undefined, t61870, uint32_t(1)); }), Value(0.03), 1)) {
for (Walk t61871(listed({Value((-22.0)), Value((-12.0)), Value(12.0), Value(22.0)})); t61871.next();) { Value x_32220 = t61871.now();
(void)({ const Value t61872[] = {K_32206, P16_32209, Value((num(x_32220) - 3.0)), Value(0.0), Value(6.0), Value(12.0), listed({Value(255.0), Value(196.0), Value(120.0)}), Value(0.32)}; call(G.halo4_3266, undefined, t61872, uint32_t(8)); });
}
}
{ double e_32221 = 0.0;
for (; (e_32221 < 3.0); (e_32221 = (e_32221 + 1.0))) {
(void)({ const Value t61874[] = {K_32206, Value(({ double t61875 = (num(get(i_32207, NM(78), SITE(38342))) - 14.0); (t61875 - (e_32221 * 5.4)); })), Value((num(get(i_32207, NM(146), SITE(38343))) - 3.4)), TX(2398), Value(1.0), add(s2_32212, Value(e_32221))}; call(G.park3_3371, undefined, t61874, uint32_t(6)); });
} }
if ((less(h4_32216, Value(5.0), 1) || less(h4_32216, Value(1.0), 0))) {
{ double e_32222 = 0.0;
for (; (e_32222 < 5.0); (e_32222 = (e_32222 + 1.0))) {
(void)({ const Value t61877[] = {K_32206, add(get(i_32207, NM(78), SITE(38344)), Value(6.0)), Value((num(get(i_32207, NM(146), SITE(38345))) - 0.8)), Value(({ double t61878 = (num(s2_32212) * 7.0); (t61878 + e_32222); })), Value(40.0), Value((1.1 + (0.08 * e_32222))), made(SHAPE(140), {(truthy(double(i32(e_32222) & i32(1.0))) ? TX(99) : ({ 0.0; undefined; }))})}; call(G.goes_3372, undefined, t61877, uint32_t(7)); });
} }
}
return undefined;
}
Value w3729(const Call& c) { (void)c;  return Value(f3729(c[0], c[1], c[2])); }
// function 101924
Value w3784(const Call& c) { (void)c;     Value v_32695 = c[0]; 
return Value((num(v_32695) * 0.9));
}
// function 105821
Value w3997(const Call& c) { (void)c;   const Value o_34110 = c.fn->held_()[0];   
return get(o_34110, NM(493), SITE(40661));
}
// roof3 106313
bool f4023(Value T5_34389, Value sc_34390, Value L3_34391, Value i_34392, Value out10_34393, Value acc_34394) { Globals& G = *now_; 
Value k_34395 = ({ const Value t65960[] = {get(get(get(sc_34390, NM(4), SITE(40865)), NM(79), SITE(40866)), NM(50), SITE(40867)), i_34392}; call(G.kindOf_660, undefined, t65960, uint32_t(2)); }); Value S37_34396 = element(G.SLABS_625, k_34395); Value f3_34397 = (truthy(S37_34396) ? Value(function(w4024, "", 0, {T5_34389, sc_34390, L3_34391, i_34392, S37_34396}, 2)) : element(G.BUILD_3595, k_34395));
(void)({ Value t65962; t65962 = ({ const Value t65963 = G.BESIDE3_3598; const Value t65964 = element(t65963, k_34395); if (t65964.none()) goto L65961; ({ const Value t65965[] = {T5_34389, sc_34390, L3_34391, i_34392}; call(t65964, t65963, t65965, uint32_t(4)); }); }); L65961: t65962; });
if (equal(k_34395, TX(159))) {
{ Value s2_34401 = add(get(i_34392, NM(78), SITE(40868)), Value(17.0));
for (; ({ Value t65967 = s2_34401; less(t65967, add(get(i_34392, NM(78), SITE(40869)), Value(80.0)), 0); }); (void)(s2_34401 = add(s2_34401, Value(7.875)))) {
{ double o_34402 = 28.5;
for (; (o_34402 < 50.0); (void)(o_34402 = (o_34402 + 5.5))) {
{

(void)({ const Value t65969 = L3_34391; ({ const Value t65970[] = {({ Value t65971 = s2_34401; f4025(t65971, o_34402, T5_34389); }), ({ Value t65972 = s2_34401; f4025(t65972, (o_34402 + 5.5), T5_34389); }), ({ Value t65973 = add(s2_34401, Value(7.875)); f4025(t65973, (o_34402 + 5.5), T5_34389); }), ({ Value t65974 = add(s2_34401, Value(7.875)); f4025(t65974, o_34402, T5_34389); }), ({ const Value t65975 = sc_34390; ({ const Value t65976[] = {listed({Value(104.0), Value(106.0), Value(108.0)})}; invoke(t65975, NM(315), SITE(40870), t65976, uint32_t(1)); }); }), Value(3.0)}; invoke(t65969, NM(1665), SITE(40871), t65970, uint32_t(6)); }); });
}
} }
} }
}
if (!truthy(f3_34397)) {
return false;
}
Value y_34398 = ({ const Value t65977[] = {T5_34389, sc_34390, L3_34391, i_34392, acc_34394}; call(f3_34397, undefined, t65977, uint32_t(5)); }); const Value t65978 = T5_34389; needObject(t65978); Value a2_34399 = get(t65978, NM(134), SITE(40872)); Value m3_34400 = get(i_34392, NM(78), SITE(40873));
for (Walk t65979((truthy(S37_34396) ? listed({add(get(S37_34396, NM(134), SITE(40874)), Value(2.0)), Value((num(get(S37_34396, NM(135), SITE(40875))) - 2.0))}) : (equal(k_34395, TX(167)) ? listed({Value((-4.0)), Value(4.0)}) : (equal(k_34395, TX(157)) ? listed({Value((-3.6)), Value(3.6)}) : (equal(k_34395, TX(166)) ? listed({Value((-5.2)), Value((-1.2))}) : listed({Value((-10.0)), Value(0.0), Value(10.0)})))))); t65979.next();) { Value s2_34406 = t65979.now();
for (Walk t65980((truthy(S37_34396) ? listed({Value(9.6), Value(14.0)}) : listed({Value(9.4), Value(14.6)}))); t65980.next();) { Value o_34407 = t65980.now();
{
if ((equal(k_34395, TX(162)) && !truthy(s2_34406))) {
continue;
}
double h4_34408 = (num((truthy(S37_34396) ? ({ const Value t65981 = S37_34396; ({ const Value t65982[] = {o_34407}; invoke(t65981, NM(209), SITE(40876), t65982, uint32_t(1)); }); }) : (equal(k_34395, TX(167)) ? ({ const Value t65983 = G.FLYING_645; ({ const Value t65984[] = {o_34407}; invoke(t65983, NM(209), SITE(40877), t65984, uint32_t(1)); }); }) : (equal(k_34395, TX(166)) ? ({ const Value t65985 = G.FAMILY_647; ({ const Value t65986[] = {o_34407}; invoke(t65985, NM(209), SITE(40878), t65986, uint32_t(1)); }); }) : ({ const Value t65989 = y_34398; !t65989.none() ? t65989 : ({ const Value t65987 = G.SWEPT_661; ({ const Value t65988[] = {s2_34406, o_34407}; invoke(t65987, NM(209), SITE(40879), t65988, uint32_t(2)); }); }); }))))) - 0.02);
if (!equal(k_34395, TX(163))) {
(void)({ const Value t65990[] = {L3_34391, listed({({ const Value t65991[] = {add(add(m3_34400, s2_34406), Value(0.8)), Value((num(o_34407) - 0.3)), Value(h4_34408)}; call(a2_34399, undefined, t65991, uint32_t(3)); }), ({ const Value t65992[] = {add(add(m3_34400, s2_34406), Value(0.8)), add(o_34407, Value(0.3)), Value(h4_34408)}; call(a2_34399, undefined, t65992, uint32_t(3)); }), ({ const Value t65993[] = {Value((num(add(m3_34400, s2_34406)) - 0.8)), add(o_34407, Value(0.3)), Value(h4_34408)}; call(a2_34399, undefined, t65993, uint32_t(3)); }), ({ const Value t65994[] = {Value((num(add(m3_34400, s2_34406)) - 0.8)), Value((num(o_34407) - 0.3)), Value(h4_34408)}; call(a2_34399, undefined, t65994, uint32_t(3)); })})}; call(G.pane4_3593, undefined, t65990, uint32_t(2)); });
}
(void)({ const Value t65995 = get(out10_34393, NM(293), SITE(40880)); ({ const Value t65996[] = {made(SHAPE(607), {({ const Value t65997[] = {add(m3_34400, s2_34406), o_34407, Value((h4_34408 - 0.08))}; call(a2_34399, undefined, t65997, uint32_t(3)); }), Value(2.8), listed({Value(1.0), Value(0.95), Value(0.84)}), Value(0.5), Value(7.0), ({ const Value t65998[] = {add(m3_34400, s2_34406), o_34407, Value(0.06)}; call(a2_34399, undefined, t65998, uint32_t(3)); })})}; invoke(t65995, NM(2), SITE(40881), t65996, uint32_t(1)); }); });
}
}
}
return true;
}
// lo 106604
double f4042(Value p_34575) { 
return ((-num(get(p_34575, NM(1700), SITE(41088)))) - 0.5);
}
Value w4042(const Call& c) { (void)c;  return Value(f4042(c[0])); }
// line9 110127
Value f4199(Value p_35734, Value wide4_35735, Value f3_35736, Value shut3_35737, double step4_35643, double S03_35638, Value S110_35639, Value V5_35642, Value P16_35636, Value at15_35637) { Globals& G = *now_; 
Value l_35738 = Value(array());
for (Walk t68081(({ const Value t68083 = p_35734; invoke(t68083, NM(52), SITE(41850), nullptr, uint32_t(0)); })); t68081.next();) { const Value t68082 = listOf(t68081.now()); Value i_35743 = element(t68082, 0.0); Value q2_35744 = element(t68082, 1.0);
{
if (truthy(i_35743)) {
{
Value r_35745 = element(p_35734, (num(i_35743) - 1.0)); double d_35746 = ({ Value t68084 = element(q2_35744, 0.0); (num(t68084) - num(element(r_35745, 0.0))); }); Value n3_35747 = ({ const Value t68085[] = {Value(1.0), ({ const Value t68086[] = {Value((std::fabs(d_35746) / step4_35643))}; call(G.ceil_3718, undefined, t68086, uint32_t(1)); }), Value(((std::fabs(({ Value t68087 = element(q2_35744, 1.0); (num(t68087) - num(element(r_35745, 1.0))); })) > 6.0) ? 2.0 : 1.0))}; call(G.max10_3716, undefined, t68085, uint32_t(3)); });
{ double k_35748 = 1.0;
for (; less(Value(k_35748), n3_35747, 0); (k_35748 = (k_35748 + 1.0))) {
(void)({ const Value t68089 = l_35738; ({ const Value t68090[] = {listed({({ Value t68091 = element(r_35745, 0.0); add(t68091, Value(((d_35746 * k_35748) / num(n3_35747)))); }), ({ Value t68094 = element(r_35745, 1.0); add(t68094, Value((({ double t68093 = ({ Value t68092 = element(q2_35744, 1.0); (num(t68092) - num(element(r_35745, 1.0))); }); (t68093 * k_35748); }) / num(n3_35747)))); })})}; invoke(t68089, NM(2), SITE(41851), t68090, uint32_t(1)); }); });
} }
}
}
(void)({ const Value t68095 = l_35738; ({ const Value t68096[] = {q2_35744}; invoke(t68095, NM(2), SITE(41852), t68096, uint32_t(1)); }); });
}
}
if (truthy(shut3_35737)) {
(void)({ const Value t68097 = l_35738; ({ const Value t68098[] = {element(l_35738, 0.0)}; invoke(t68097, NM(2), SITE(41853), t68098, uint32_t(1)); }); });
}
Value c2_35739 = f4186(f3_35736, undefined); Value N8_35740 = lengthOf(l_35738, SITE(41854)); Value X_35741 = ({ const Value t68099 = l_35738; ({ const Value t68100[] = {Value(function(w4200, "", 1, {Value(S03_35638), S110_35639, P16_35636, Value(step4_35643), at15_35637}, 2))}; invoke(t68099, NM(16), SITE(41855), t68100, uint32_t(1)); }); });
{ Box* i_35757 = box(Value(1.0));
for (bool t68101 = false;; t68101 = true) { if (t68101) { i_35757 = box(i_35757->v); (i_35757->v = Value((num(i_35757->v) + 1.0)));
 } if (!less(i_35757->v, N8_35740, 0)) break;
{
Value a2_35758 = element(X_35741, (num(i_35757->v) - 1.0)); Value b_35759 = element(X_35741, i_35757->v); Value n3_35760 = ({ double t68102 = (num(i_35757->v) - 1.0); f4201(t68102, num(i_35757->v), X_35741); });
if (!truthy(n3_35760)) {
continue;
}
Value p2_35762 = f4202((num(i_35757->v) - 1.0), N8_35740, i_35757, n3_35760, X_35741); Value q2_35763 = f4202(num(i_35757->v), N8_35740, i_35757, n3_35760, X_35741); double h4_35764 = (num(wide4_35735) / 2.0);
for (Walk t68103(listed({listed({a2_35758, p2_35762, Value((-1.0))}), listed({a2_35758, p2_35762, Value(1.0)}), listed({b_35759, q2_35763, Value(1.0)}), listed({a2_35758, p2_35762, Value((-1.0))}), listed({b_35759, q2_35763, Value(1.0)}), listed({b_35759, q2_35763, Value((-1.0))})})); t68103.next();) { const Value t68104 = listOf(t68103.now()); Value v_35770 = element(t68104, 0.0); Value m3_35771 = element(t68104, 1.0); Value e_35772 = element(t68104, 2.0);
(void)({ double t68105 = (num(element(m3_35771, 0.0)) * num(e_35772)); double t68106 = (num(element(m3_35771, 1.0)) * num(e_35772)); f4185(v_35770, t68105, t68106, (h4_35764 * (less(e_35772, Value(0.0), 0) ? (-1.0) : 1.0)), c2_35739, V5_35642); });
}
}
} }
return undefined;
}
// ears 112696
Value f4290(Value p_36495) { 
(void)(p_36495 = ({ const Value t69568 = p_36495; invoke(t69568, NM(237), SITE(43081), nullptr, uint32_t(0)); }));
Value out10_36496 = Value(array());
double guard2_36497 = 200.0;
while (truthy(({ const bool t69570 = less(lengthOf(p_36495, SITE(43082)), Value(3.0), 1); !t69570 ? Value(t69570) : Value(({ const double t69569 = guard2_36497; guard2_36497 = (t69569 - 1.0); t69569; })); }))) {
{
bool hit3_36498 = false;
{ double i_36499 = 0.0;
for (; ({ double t69572 = i_36499; less(Value(t69572), lengthOf(p_36495, SITE(43083)), 0); }); (i_36499 = (i_36499 + 1.0))) {
{
Value a2_36500 = ({ Value t69575 = p_36495; element(t69575, ({ double t69574 = (num(({ double t69573 = i_36499; add(Value(t69573), lengthOf(p_36495, SITE(43084))); })) - 1.0); Jmod(t69574, num(lengthOf(p_36495, SITE(43085)))); })); }); Value b_36501 = ({ Value t69576 = p_36495; element(t69576, i_36499); }); Value c2_36502 = ({ Value t69578 = p_36495; element(t69578, ({ double t69577 = (i_36499 + 1.0); Jmod(t69577, num(lengthOf(p_36495, SITE(43086)))); })); }); double k_36503 = ({ double t69585 = ({ double t69581 = ({ Value t69579 = element(b_36501, 0.0); (num(t69579) - num(element(a2_36500, 0.0))); }); (t69581 * ({ Value t69580 = element(c2_36502, 1.0); (num(t69580) - num(element(b_36501, 1.0))); })); }); (t69585 - ({ double t69584 = ({ Value t69582 = element(b_36501, 1.0); (num(t69582) - num(element(a2_36500, 1.0))); }); (t69584 * ({ Value t69583 = element(c2_36502, 0.0); (num(t69583) - num(element(b_36501, 0.0))); })); })); });
if ((k_36503 < 1e-7)) {
{
if ((k_36503 > (-1e-7))) {
{
(void)({ const Value t69586 = p_36495; ({ const Value t69587[] = {Value(i_36499), Value(1.0)}; invoke(t69586, NM(349), SITE(43087), t69587, uint32_t(2)); }); });
(void)(hit3_36498 = true);
break;
}
}
continue;
}
}
if (truthy(({ const Value t69588 = p_36495; ({ const Value t69589[] = {Value(function(w4291, "", 1, {a2_36500, b_36501, c2_36502}, 2))}; invoke(t69588, NM(56), SITE(43088), t69589, uint32_t(1)); }); }))) {
continue;
}
(void)({ const Value t69590 = out10_36496; ({ const Value t69591[] = {listed({a2_36500, b_36501, c2_36502})}; invoke(t69590, NM(2), SITE(43089), t69591, uint32_t(1)); }); });
(void)({ const Value t69592 = p_36495; ({ const Value t69593[] = {Value(i_36499), Value(1.0)}; invoke(t69592, NM(349), SITE(43090), t69593, uint32_t(2)); }); });
(void)(hit3_36498 = true);
break;
}
} }
if (!hit3_36498) {
break;
}
}
}
if (equal(lengthOf(p_36495, SITE(43091)), Value(3.0))) {
(void)({ const Value t69594 = out10_36496; ({ const Value t69595[] = {p_36495}; invoke(t69594, NM(2), SITE(43092), t69595, uint32_t(1)); }); });
}
return out10_36496;
}
// function 112790
Value w4293(const Call& c) { Globals& G = *now_; (void)c;     Value q2_36520 = c[0]; 
return Value(({ Value t69635 = get(q2_36520, NM(209), SITE(43114)); less(t69635, Value(({ double t69634 = G.SLIM_3829; (t69634 * num(get(q2_36520, NM(4), SITE(43115)))); })), 0); }));
}
// function 112790
Value w4298(const Call& c) { (void)c;     Value a2_36525 = c[0]; Value b_36526 = c[1]; 
return Value((num(a2_36525) - num(b_36526)));
}
// function 113026
Value w4359(const Call& c) { (void)c;     Value v_36843 = c[0]; 
return element(v_36843, 1.0);
}
// mould 113376
Value f4410(Value i_37125, Value what_37126, Value ground5_37127) { Globals& G = *now_; 
Value c2_37128 = get(i_37125, NM(1732), SITE(43798)); Value H6_37129 = (truthy(ground5_37127) ? ({ Obj* t70495 = object(2); copyInto(t70495, ({ const Value t70496[] = {what_37126}; call(G.hintOf_3848, undefined, t70496, uint32_t(1)); })); t70495->put(NM(397), ground5_37127); Value{t70495}; }) : ({ const Value t70497[] = {what_37126}; call(G.hintOf_3848, undefined, t70497, uint32_t(1)); }));
if (truthy(get(H6_37129, NM(577), SITE(43799)))) {
return null;
}
if (!truthy(get(i_37125, NM(414), SITE(43800)))) {
{
Value f3_37130 = ({ const Value t70501 = get(c2_37128, NM(414), SITE(43801)); truthy(t70501) ? t70501 : ({ const Value t70499 = ({ const Value t70498[] = {what_37126, ground5_37127}; call(G.read3_3847, undefined, t70498, uint32_t(2)); }); ({ const Value t70500[] = {c2_37128}; call(t70499, undefined, t70500, uint32_t(1)); }); }); });
if (!truthy(f3_37130)) {
return null;
}
(void)({ const Value t70503 = ({ const Value t70502 = get(i_37125, NM(454), SITE(43802)); !t70502.none() ? t70502 : Value(9.0); }); set(f3_37130, NM(454), t70503, SITE(43803)); t70503; });
(void)({ const Value t70504 = f3_37130; set(i_37125, NM(414), t70504, SITE(43804)); t70504; });
if (truthy(get(i_37125, NM(310), SITE(43805)))) {
for (Walk t70505(get(f3_37130, NM(210), SITE(43806))); t70505.next();) { Value s2_37131 = t70505.now();
(void)({ const Value t70506 = Value(array()); set(s2_37131, NM(289), t70506, SITE(43807)); t70506; });
}
}
if (truthy(get(c2_37128, NM(414), SITE(43808)))) {
(void)({ const Value t70507[] = {f3_37130, c2_37128}; call(G.recolour_3846, undefined, t70507, uint32_t(2)); });
}
}
} else {
{
(void)({ const Value t70508[] = {get(i_37125, NM(414), SITE(43809)), c2_37128}; call(G.recolour_3846, undefined, t70508, uint32_t(2)); });
if (({ Value t70509 = get(i_37125, NM(454), SITE(43810)); less(t70509, get(get(i_37125, NM(414), SITE(43811)), NM(454), SITE(43812)), 1); })) {
{
(void)({ Value t70513 = get(i_37125, NM(414), SITE(43815)); ({ const Value t70512 = ({ Value t70510 = get(c2_37128, NM(1206), SITE(43813)); Value t70511 = get(i_37125, NM(414), SITE(43814)); f4396(t70510, c2_37128, t70511, G.sheet4_3844, H6_37129); }); set(t70513, NM(1451), t70512, SITE(43816)); t70512; }); });
(void)({ Value t70515 = get(i_37125, NM(414), SITE(43818)); ({ const Value t70514 = get(i_37125, NM(454), SITE(43817)); set(t70515, NM(454), t70514, SITE(43819)); t70514; }); });
}
}
}
}
return get(i_37125, NM(414), SITE(43820));
}
// function 113566
Value w4444(const Call& c) { (void)c;   const Value e_37339 = c.fn->held_()[0];  Value x_37341 = c[0]; 
return Value((less(x_37341, element(e_37339, 0.0), 1) && less(x_37341, element(e_37339, 1.0), 0)));
}
// L3 114574
Value f4500(Value pts3_37705, double w_37706, Value col_37707, Value tone3_37691, Value c2_37686, Value m3_37689, Value x_37687, double e_37702, Value y_37688) { 
(void)({ const Value t71577 = ({ const Value t71576[] = {col_37707}; call(tone3_37691, undefined, t71576, uint32_t(1)); }); set(c2_37686, NM(185), t71577, SITE(44686)); t71577; });
(void)({ const double t71578 = Jmax(0.9, (w_37706 * num(m3_37689))); set(c2_37686, NM(189), Value(t71578), SITE(44687)); t71578; });
(void)({ const Value t71579 = c2_37686; invoke(t71579, NM(186), SITE(44688), nullptr, uint32_t(0)); });
(void)({ const Value t71580 = pts3_37705; ({ const Value t71581[] = {Value(function(w4501, "", 2, {c2_37686, x_37687, Value(e_37702), y_37688, m3_37689}, 2))}; invoke(t71580, NM(21), SITE(44689), t71581, uint32_t(1)); }); });
(void)({ const Value t71582 = c2_37686; invoke(t71582, NM(190), SITE(44690), nullptr, uint32_t(0)); });
return undefined;
}
// lanes 114693
Value w4510(const Call& c) { (void)c;      
return Value(0.0);
}
// on13 115051
Value f4556(Value e_38070, double i_38071, Value c2_38072, Value A3_38053, double X_38058) { 
Value p_38073 = f4555(e_38070, i_38071, A3_38053, X_38058);
(void)({ const Value t72224 = A3_38053; ({ const Value t72225[] = {p_38073, Value(0.38), c2_38072, Value(0.95)}; invoke(t72224, NM(978), SITE(44979), t72225, uint32_t(4)); }); });
(void)({ const Value t72226 = A3_38053; ({ const Value t72227[] = {p_38073, Value(0.14), listed({Value(1.0), Value(1.0), Value(0.92)}), Value(0.8)}; invoke(t72226, NM(978), SITE(44980), t72227, uint32_t(4)); }); });
return undefined;
}
// function 115087
Value w4563(const Call& c) { (void)c;     Value v_38109 = c[0]; 
return Value((num(v_38109) / 255.0));
}
// chute 115223
Value f4574(Value A3_38187, Value st4_38188, Value lit7_38189) { if (missing(lit7_38189)) lit7_38189 = listed({Value(1.0), Value(1.0), Value(1.0)}); 
Value q2_38190 = ({ Value t72516; t72516 = ({ const Value t72517 = get(st4_38188, NM(131), SITE(45197)); if (t72517.none()) goto L72515; get(t72517, NM(1839), SITE(45198)); }); L72515: t72516; }); Value me_38191 = get(get(A3_38187, NM(1124), SITE(45199)), NM(997), SITE(45200));
if (((!truthy(q2_38190) || !less(get(q2_38190, NM(558), SITE(45201)), Value(0.05), 1)) || !truthy(me_38191))) {
return undefined;
}
Value gl_38192 = get(A3_38187, NM(344), SITE(45202)); Value T5_38193 = ({ const Value t72519 = A3_38187; Value t72518 = get(t72519, NM(1691), SITE(45203)); if (!truthy(t72518)) { t72518 = ({ const Value t72520 = Value(function(w4575, "", 0, {gl_38192}, 2)); call(t72520, undefined, nullptr, uint32_t(0)); }); set(t72519, NM(1691), t72518, SITE(45204)); } t72518; }); Value f3_38194 = get(q2_38190, NM(558), SITE(45205)); double r_38195 = Jmax(0.2, (num(get(q2_38190, NM(165), SITE(45206))) * num(f3_38194))); double s2_38196 = ({ double t72523 = ({ Value t72522 = ({ Value t72521 = get(get(get(A3_38187, NM(4), SITE(45207)), NM(131), SITE(45208)), NM(78), SITE(45209)); add(t72521, get(get(st4_38188, NM(131), SITE(45210)), NM(1821), SITE(45211))); }); (num(t72522) - num(get(st4_38188, NM(59), SITE(45212)))); }); (t72523 - num(get(q2_38190, NM(253), SITE(45213)))); }); Value c2_38197 = ({ const Value t72524 = get(A3_38187, NM(1474), SITE(45214)); ({ const Value t72525[] = {Value(s2_38196), ({ Value t72526 = get(get(A3_38187, NM(1124), SITE(45215)), NM(123), SITE(45216)); add(t72526, Value((std::sin(num(get(q2_38190, NM(134), SITE(45217)))) * 2.0))); }), Value(Jmax((r_38195 * 0.97), num(({ Value t72527 = add(get(q2_38190, NM(209), SITE(45218)), Value(0.25)); add(t72527, Value((0.35 * num(f3_38194)))); }))))}; invoke(t72524, NM(978), SITE(45219), t72525, uint32_t(3)); }); }); Value e_38198 = get(A3_38187, NM(957), SITE(45220)); Value X_38199 = get(A3_38187, NM(1510), SITE(45221)); Value b_38200 = Value(array());
Value k_38203 = listed({({ const Value t72528 = get(A3_38187, NM(1474), SITE(45222)); ({ const Value t72529[] = {add(Value(s2_38196), get(q2_38190, NM(253), SITE(45223))), get(get(A3_38187, NM(1124), SITE(45224)), NM(123), SITE(45225)), get(q2_38190, NM(209), SITE(45226))}; invoke(t72528, NM(978), SITE(45227), t72529, uint32_t(3)); }); })});
{ double i_38219 = 0.0;
for (; (i_38219 < 6.0); (i_38219 = (i_38219 + 1.0))) {
{
double t_38220 = (((i_38219 / 6.0) * M_PI) * 2.0);
(void)f4578(f4577(Value((std::cos(t_38220) * 0.92)), Value((std::sin(t_38220) * 0.92)), c2_38197, X_38199, r_38195), X_38199, k_38203, b_38200, e_38198);
}
} }
for (Walk t72531(listed({listed({Value((-1.0)), Value((-1.0))}), listed({Value(1.0), Value((-1.0))}), listed({Value(1.0), Value(1.0)}), listed({Value((-1.0)), Value((-1.0))}), listed({Value(1.0), Value(1.0)}), listed({Value((-1.0)), Value(1.0)})})); t72531.next();) { const Value t72532 = listOf(t72531.now()); Value x_38221 = element(t72532, 0.0); Value y_38222 = element(t72532, 1.0);
(void)({ Value t72533 = f4577(x_38221, y_38222, c2_38197, X_38199, r_38195); double t72534 = (0.5 + (num(x_38221) * 0.463)); f4576(t72533, t72534, (0.5 - (num(y_38222) * 0.463)), b_38200, e_38198); });
}
(void)({ const Value t72535 = gl_38192; ({ const Value t72536[] = {TX(2512), made(SHAPE(659), {Value(0.0), listed({Value(1.0), Value(0.0), Value(1000000.0), Value(0.0)}), ({ const Value t72537 = lit7_38189; ({ const Value t72538[] = {Value(function(w4580, "", 1, {}, 2))}; invoke(t72537, NM(16), SITE(45228), t72538, uint32_t(1)); }); })})}; invoke(t72535, NM(763), SITE(45229), t72536, uint32_t(2)); }); });
(void)({ const Value t72539 = gl_38192; ({ const Value t72540[] = {T5_38193}; invoke(t72539, NM(1066), SITE(45230), t72540, uint32_t(1)); }); });
(void)({ const Value t72541 = get(gl_38192, NM(271), SITE(45231)); ({ const Value t72542[] = {element(get(get(get(get(gl_38192, NM(259), SITE(45232)), NM(1732), SITE(45233)), NM(573), SITE(45234)), NM(54), SITE(45235)), 0.0), Value(0.0), Value(0.0), Value(0.0)}; invoke(t72541, NM(1741), SITE(45236), t72542, uint32_t(4)); }); });
(void)({ const Value t72543 = gl_38192; ({ const Value t72544[] = {TX(2512), ({ const Value t72545[] = {b_38200}; construct(global(NM(544), SITE(45237)), t72545, uint32_t(1)); }), lengthOf(b_38200, SITE(45238))}; invoke(t72543, NM(945), SITE(45239), t72544, uint32_t(3)); }); });
return undefined;
}
Value w4574(const Call& c) { (void)c;  return Value(f4574(c[0], c[1], c[2])); }
// function 115456
Value w4614(const Call& c) { (void)c;   const Value near13_38403 = c.fn->held_()[0]; const Value hh_38402 = c.fn->held_()[1]; const double H6_38386 = num(c.fn->held_()[2]); const Value a0_38398 = c.fn->held_()[3]; const Value b0_38399 = c.fn->held_()[4];  Value p_38424 = c[0]; 
return Value((f4607(p_38424, hh_38402, H6_38386, a0_38398, b0_38399) - 0.3));
}
// q2 115611
Value f4651(Value p_38645, Value z_38646, Value at15_38575, Value sc_38572) { 
return ({ const Value t73140[] = {p_38645, Value((30.0 - num(z_38646))), f4649(p_38645, sc_38572)}; call(at15_38575, undefined, t73140, uint32_t(3)); });
}
// draw 118847
Value w4714(const Call& c) { (void)c;   const double tail3_39023 = num(c.fn->held_()[0]); const Value all6_39024 = c.fn->held_()[1];  Value c2_39026 = c[0]; Value k_39027 = c[1]; 
(void)({ const Value t73553 = c2_39026; invoke(t73553, NM(35), SITE(45854), nullptr, uint32_t(0)); });
(void)({ const Value t73554 = c2_39026; ({ const Value t73555[] = {Value((((-tail3_39023) * 100.0) * num(k_39027))), Value(0.0)}; invoke(t73554, NM(207), SITE(45855), t73555, uint32_t(2)); }); });
(void)({ const Value t73556 = all6_39024; ({ const Value t73557[] = {c2_39026, k_39027}; invoke(t73556, NM(339), SITE(45856), t73557, uint32_t(2)); }); });
(void)({ const Value t73558 = c2_39026; invoke(t73558, NM(40), SITE(45857), nullptr, uint32_t(0)); });
return undefined;
}
// function 137592
Value w4990(const Call& c) { (void)c;   const Value top3_40523 = c.fn->held_()[0]; const Value c2_40541 = c.fn->held_()[1];  Value i_40542 = c[0]; 
return (less(i_40542, lengthOf(top3_40523, SITE(47326)), 0) ? c2_40541 : lengthOf(top3_40523, SITE(47325)));
}
// function 137918
Value w5002(const Call& c) { (void)c;     Value d_40594 = c[0]; 
return listed({add(get(d_40594, NM(78), SITE(47372)), Value(40.0)), Value((num(get(d_40594, NM(76), SITE(47373))) - 40.0))});
}
// function 148375
Value w5102(const Call& c) { (void)c;   const Value fun_41489 = c.fn->held_()[0];  Value c2_41494 = c[0]; 
return Value(!f5101(c2_41494));
}
// function 148380
Value w5108(const Call& c) { (void)c;     Value g2_41505 = c[0]; 
return lengthOf(get(g2_41505, NM(1434), SITE(48644)), SITE(48645));
}
// putBack 158375
Value f5164(Value c2_41900, Value kept16_41901, Box* FAULTS2_41815, Box* OWNED2_41872, Box* bodily_41873) { 
Value o_41902 = get(c2_41900, NM(96), SITE(49036)); Value box10_41903 = get(c2_41900, NM(1926), SITE(49037)); Value whine_41904 = ({ const Value t79051 = get(c2_41900, NM(1994), SITE(49038)); ({ const Value t79052[] = {Value(function(w5165, "", 1, {Value(reinterpret_cast<uint64_t>(FAULTS2_41815), 0), o_41902, c2_41900}, 2))}; invoke(t79051, NM(53), SITE(49039), t79052, uint32_t(1)); }); });
for (Walk t79053(OWNED2_41872->v); t79053.next();) { Value f3_41907 = t79053.now();
if (({ Value t79054 = element(o_41902, f3_41907); !equal(t79054, ({ 0.0; undefined; })); })) {
(void)({ const Value t79055 = element(o_41902, f3_41907); put(c2_41900, f3_41907, t79055); t79055; });
} else {
(void)eraseAt(c2_41900, f3_41907);
}
}
(void)({ const Value t79062 = ({ Arr* t79056 = array(2); spread(t79056, ({ const Value t79057 = get(c2_41900, NM(1994), SITE(49040)); ({ const Value t79058[] = {bodily_41873->v}; invoke(t79057, NM(53), SITE(49041), t79058, uint32_t(1)); }); })); spread(t79056, (truthy(kept16_41901) ? ({ Arr* t79059 = array(2); spread(t79059, ({ const Value t79060 = get(o_41902, NM(1994), SITE(49042)); ({ const Value t79061[] = {Value(function(w5167, "", 1, {Value(reinterpret_cast<uint64_t>(FAULTS2_41815), 0)}, 2))}; invoke(t79060, NM(53), SITE(49043), t79061, uint32_t(1)); }); })); spread(t79059, whine_41904); Value{t79059}; }) : get(o_41902, NM(1994), SITE(49044)))); Value{t79056}; }); set(c2_41900, NM(1994), t79062, SITE(49045)); t79062; });
if (truthy(kept16_41901)) {
(void)({ const Value t79063 = box10_41903; set(c2_41900, NM(1926), t79063, SITE(49046)); t79063; });
}
(void)({ const Value t79064 = get(o_41902, NM(1995), SITE(49047)); set(c2_41900, NM(1995), t79064, SITE(49048)); t79064; });
(void)eraseName(get(c2_41900, NM(719), SITE(49049)), NM(1996));
if (truthy(get(get(o_41902, NM(719), SITE(49050)), NM(1996), SITE(49051)))) {
(void)({ Value t79066 = get(c2_41900, NM(719), SITE(49054)); ({ const Value t79065 = get(get(o_41902, NM(719), SITE(49052)), NM(1996), SITE(49053)); set(t79066, NM(1996), t79065, SITE(49055)); t79065; }); });
}
(void)eraseName(c2_41900, NM(96));
(void)eraseName(c2_41900, NM(483));
(void)eraseName(c2_41900, NM(54));
(void)({ const Value t79067 = null; set(c2_41900, NM(1997), t79067, SITE(49056)); t79067; });
return undefined;
}
// function 158743
Value w5192(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_41982 = c.fn->held_()[0]; const Value s2_41981 = c.fn->held_()[1];  Value k2_41989 = c[0]; 
return ({ const bool t79335 = ({ Value t79334 = get(element(G.KITS_122, k2_41989), NM(6), SITE(49375)); equal(t79334, get(c2_41982, NM(148), SITE(49376))); }); !t79335 ? Value(t79335) : element(f5219(s2_41981), k2_41989); });
}
// asking2 158789
Value f5210(Value s2_42041, Value c2_42042, Value k_42043, Value base10_42044, Box* HANDS2_41814, Box* ch2_41832, Box* stamp3_41825) { Globals& G = *now_; 
Value D10_42045 = element(G.DOOMED_123, k_42043); Value d_42046 = get(get(s2_42041, NM(2008), SITE(49570)), NM(2011), SITE(49571)); Value asked5_42047 = ({ const Value t79510 = ({ Value t79508; t79508 = ({ const Value t79509 = d_42046; if (t79509.none()) goto L79507; get(t79509, NM(2044), SITE(49572)); }); L79507: t79508; }); truthy(t79510) ? t79510 : Value(array()); }); bool all6_42048 = less(lengthOf(asked5_42047, SITE(49573)), Value(2.0), 1); Value g_42049 = get(base10_42044, NM(2036), SITE(49574));
for (Walk t79511(listed({TX(2971), TX(2972), TX(2973)})); t79511.next();) { Value w_42050 = t79511.now();
(void)({ const Value t79512 = g_42049; ({ const Value t79513[] = {(truthy(({ const Value t79515 = asked5_42047; ({ const Value t79516[] = {w_42050}; invoke(t79515, NM(311), SITE(49579), t79516, uint32_t(1)); }); })) ? made(SHAPE(751), {get(element(HANDS2_41814->v, w_42050), NM(65), SITE(49575)), element(get(D10_42045, NM(1225), SITE(49576)), w_42050), Value(array())}) : made(SHAPE(748), {TX(2), listed({({ const Value t79514[] = {glue({TX(2974), get(element(HANDS2_41814->v, w_42050), NM(65), SITE(49577))}), listed({TX(82), get(c2_42042, NM(50), SITE(49578)), w_42050}), made(SHAPE(761), {TX(2975), (truthy(f5216(s2_42041, c2_42042, stamp3_41825)) ? TX(2) : TX(2898))})}; call(ch2_41832->v, undefined, t79514, uint32_t(3)); })})}))}; invoke(t79512, NM(2), SITE(49580), t79513, uint32_t(1)); }); });
}
return ({ Obj* t79517 = object(5); copyInto(t79517, base10_42044); t79517->put(NM(91), get(D10_42045, NM(65), SITE(49581))); t79517->put(NM(1378), Value(all6_42048)); t79517->put(NM(657), listed({TX(1458), Value(toStr(get(c2_42042, NM(50), SITE(49582))))})); t79517->put(NM(39), (all6_42048 ? glue({TX(2976), get(D10_42045, NM(2024), SITE(49583))}) : get(D10_42045, NM(551), SITE(49584)))); Value{t79517}; });
}
// put7 159915
Value f5307(Value ok2_42322, Value t_42323, Value l_42318) { 
if (truthy(ok2_42322)) {
(void)({ const Value t80190 = l_42318; ({ const Value t80191[] = {t_42323}; invoke(t80190, NM(2), SITE(50219), t80191, uint32_t(1)); }); });
}
return undefined;
}
// waiting 159761
Value f5314(Value s2_42337, Box* n3_42232, Box* ctx_42233, Value D10_42231) { Globals& G = *now_; 
if ((!truthy(get(s2_42337, NM(2064), SITE(50257))) || (f5308(s2_42337, D10_42231) < 1.0))) {
return null;
}
Value x_42338 = f5309(s2_42337, n3_42232, D10_42231); Value p_42339 = ({ const bool t80217 = less(get(x_42338, NM(153), SITE(50258)), Value(18.0), 0); !t80217 ? Value(t80217) : get(get(s2_42337, NM(2064), SITE(50259)), NM(479), SITE(50260)); }); Value k_42340 = ({ const Value t80218 = G.ORDER2_5059; ({ const Value t80219[] = {Value(function(w5315, "", 1, {p_42339, x_42338}, 2))}; invoke(t80218, NM(386), SITE(50261), t80219, uint32_t(1)); }); });
return ({ const Value t80220 = k_42340; truthy(t80220) ? t80220 : null; });
}
Value w5314(const Call& c) { (void)c; Box* n3_42232 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* ctx_42233 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value D10_42231 = c.fn->held_()[2]; return Value(f5314(c[0], n3_42232, ctx_42233, D10_42231)); }
// function 162945
Value w5569(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_43195 = c.fn->held_()[0];  Value c2_43199 = c[0]; 
return ({ const Value t83524[] = {s2_43195, c2_43199}; call(G.ready6_5190, undefined, t83524, uint32_t(2)); });
}
// view9 162969
Value w5572(const Call& c) { Globals& G = *now_; (void)c;     Value s2_43205 = c[0]; Value t83530 = c[1]; if (t83530.undef()) t83530 = TX(2979); Value screen5_43206 = t83530; Value arg_43207 = c[2]; 
Value v_43208 = (truthy(get(s2_43205, NM(2074), SITE(53440))) ? ({ const Value t83531 = G.V4_5343; ({ const Value t83532[] = {s2_43205}; invoke(t83531, NM(2074), SITE(53431), t83532, uint32_t(1)); }); }) : (truthy(get(s2_43205, NM(516), SITE(53439))) ? ({ const Value t83533 = G.V4_5343; ({ const Value t83534[] = {s2_43205}; invoke(t83533, NM(1387), SITE(53432), t83534, uint32_t(1)); }); }) : (truthy(get(s2_43205, NM(2115), SITE(53438))) ? (equal(get(get(s2_43205, NM(2115), SITE(53435)), NM(1822), SITE(53436)), TX(857)) ? ({ const Value t83535 = G.V4_5343; ({ const Value t83536[] = {s2_43205}; invoke(t83535, NM(49), SITE(53433), t83536, uint32_t(1)); }); }) : ({ const Value t83537 = G.V4_5343; ({ const Value t83538[] = {s2_43205}; invoke(t83537, NM(1892), SITE(53434), t83538, uint32_t(1)); }); })) : ({ const Value t83540 = ({ const Value t83539 = element(G.V4_5343, screen5_43206); truthy(t83539) ? t83539 : get(G.V4_5343, NM(1983), SITE(53437)); }); ({ const Value t83541[] = {s2_43205, arg_43207}; call(t83540, undefined, t83541, uint32_t(2)); }); }))));
(void)({ const Value t83543 = v_43208; Value t83542 = get(t83543, NM(1915), SITE(53441)); if (!truthy(t83542)) { t83542 = ({ const Value t83544[] = {s2_43205}; call(G.base9_5339, undefined, t83544, uint32_t(1)); }); set(t83543, NM(1915), t83542, SITE(53442)); } t83542; });
(void)({ const Value t83546 = v_43208; Value t83545 = get(t83546, NM(2036), SITE(53443)); if (!truthy(t83545)) { t83545 = Value(array()); set(t83546, NM(2036), t83545, SITE(53444)); } t83545; });
for (Walk t83547(get(v_43208, NM(2036), SITE(53445))); t83547.next();) { Value g_43209 = t83547.now();
(void)({ const Value t83550 = ({ const Value t83548 = get(g_43209, NM(2033), SITE(53446)); ({ const Value t83549[] = {Value(function(w5573, "", 1, {s2_43205}, 2))}; invoke(t83548, NM(16), SITE(53447), t83549, uint32_t(1)); }); }); set(g_43209, NM(2033), t83550, SITE(53448)); t83550; });
}
return v_43208;
}
// function 165289
Value w5735(const Call& c) { Globals& G = *now_; (void)c;     Value __43841 = c[0]; Value n3_43842 = c[1]; 
return listed({Value((0.21 + (std::cos((({ Value t84920 = add(n3_43842, Value(0.5)); (num(t84920) * num(G.TAU71_5419)); }) / 8.0)) * 0.225))), Value((0.51 + (std::sin((({ Value t84921 = add(n3_43842, Value(0.5)); (num(t84921) * num(G.TAU71_5419)); }) / 8.0)) * 0.225)))});
}
// function 165796
Value w5785(const Call& c) { Globals& G = *now_; (void)c;   const Value G17_43964 = c.fn->held_()[0]; const double down5_43973 = num(c.fn->held_()[1]);  Value p2_43983 = c[0]; 
return ({ const Value t85293[] = {p2_43983, made(SHAPE(893), {get(G17_43964, NM(154), SITE(54487)), Value((down5_43973 > 0.5))})}; call(G.gearbox_1804, undefined, t85293, uint32_t(2)); });
}
// at 165858
Value w5793(const Call& c) { (void)c;   const Value a2_44032 = c.fn->held_()[0]; const double h4_44031 = num(c.fn->held_()[1]);  Value t_44033 = c[0]; 
Value q2_44034 = ({ const Value t85390 = a2_44032; ({ const Value t85391[] = {t_44033}; invoke(t85390, NM(54), SITE(54528), t85391, uint32_t(1)); }); });
return ({ Obj* t85392 = object(2); copyInto(t85392, q2_44034); t85392->put(NM(1075), ({ Obj* t85393 = object(2); copyInto(t85393, get(q2_44034, NM(1075), SITE(54529))); t85393->put(NM(668), Value(h4_44031)); Value{t85393}; })); Value{t85392}; });
}
// function 167591
Value w5917(const Call& c) { (void)c;     Value p3_44403 = c[0]; 
return ({ const Value t86699 = p3_44403; ({ const Value t86700[] = {listed({listed({Value((-0.011)), Value(0.0)}), listed({Value(0.011), Value(0.0)})}), TX(4433), Value(0.005)}; invoke(t86699, NM(210), SITE(55227), t86700, uint32_t(3)); }); });
}
// function 168113
Value w5931(const Call& c) { (void)c;     Value p2_44459 = c[0]; 
(void)({ const Value t86847 = p2_44459; ({ const Value t86848[] = {TX(4450), TX(4441)}; invoke(t86847, NM(253), SITE(55289), t86848, uint32_t(2)); }); });
(void)({ const Value t86849 = p2_44459; ({ const Value t86850[] = {listed({listed({Value((-0.1)), Value(0.1)}), listed({Value(0.12), Value(0.08)})}), TX(4442), Value(0.02)}; invoke(t86849, NM(210), SITE(55290), t86850, uint32_t(3)); }); });
return undefined;
}
// x 168200
double f5959(double t_44516, double run9_44508, double t1_44507) { Globals& G = *now_; 
return ((-run9_44508) * ({ double t87066 = (1.0 - (num(({ const Value t87064[] = {Value(t_44516), Value(0.0), Value(t1_44507)}; call(G.S19_5562, undefined, t87064, uint32_t(3)); })) * 0.25)); (t87066 - (0.75 * num(({ const Value t87065[] = {Value((t_44516 / t1_44507))}; call(G.clamp40_5558, undefined, t87065, uint32_t(1)); })))); }));
}
// function 168355
Value w5990(const Call& c) { Globals& G = *now_; (void)c;   const bool v_44606 = truthy(c.fn->held_()[0]); const Value t_44615 = c.fn->held_()[1]; const Value G17_44605 = c.fn->held_()[2];  Value p_44623 = c[0]; 
if ((v_44606 && less(t_44615, Value(5.4), 1))) {
{
(void)({ const Value t87225[] = {p_44623, Value((num(get(G17_44605, NM(1998), SITE(55523))) - 0.52)), ({ const Value t87226[] = {t_44615, Value(5.4), Value(8.5)}; call(G.S19_5562, undefined, t87226, uint32_t(3)); }), t_44615}; call(G.glitter_5593, undefined, t87225, uint32_t(4)); });
double f3_44624 = Jmod((num(t_44615) * 1.1), 1.0);
(void)({ const Value t87227 = p_44623; ({ const Value t87228[] = {Value((num(get(G17_44605, NM(1998), SITE(55524))) - 0.51)), ({ const Value t87229[] = {Value(0.21), Value(0.015), Value((f3_44624 * f3_44624))}; call(G.mix25_5557, undefined, t87229, uint32_t(3)); }), Value(0.007), Value(0.012), TX(4481), Value(0.0)}; invoke(t87227, NM(252), SITE(55525), t87228, uint32_t(6)); }); });
}
}
return undefined;
}
// function 169119
Value w6186(const Call& c) { (void)c;   const Value t_45316 = c.fn->held_()[0]; const Value hx7_45319 = c.fn->held_()[1]; const Value hy2_45320 = c.fn->held_()[2]; const bool gas_45314 = truthy(c.fn->held_()[3]);  Value p_45321 = c[0]; 
if (less(t_45316, Value(1.62), 0)) {
(void)({ const Value t88457 = p_45321; ({ const Value t88458[] = {hx7_45319, hy2_45320, Value(function(w6187, "", 1, {Value(gas_45314)}, 2))}; invoke(t88457, NM(463), SITE(56301), t88458, uint32_t(3)); }); });
}
return undefined;
}
// idle4 169988
Value f6227(Value room8_45484, double t_45485, Value P16_45486, Value s2_45487) { Globals& G = *now_; if (missing(s2_45487)) s2_45487 = Value(object()); 
if (truthy(element(G.OWN9_5601, room8_45484))) {
return ({ const Value t88763 = ({ Value t88759; t88759 = ({ const Value t88760 = element(G.OWN9_5601, room8_45484); const Value t88761 = get(t88760, NM(1943), SITE(56478)); if (t88761.none()) goto L88758; ({ const Value t88762[] = {Value(t_45485), P16_45486, s2_45487}; call(t88761, t88760, t88762, uint32_t(3)); }); }); L88758: t88759; }); truthy(t88763) ? t88763 : null; });
}
Value l_45488 = (equal(room8_45484, TX(2971)) ? listed({listed({TX(1015), made(SHAPE(143), {TX(966), TX(3940)})}), listed({TX(1103)}), listed({TX(1337)}), listed({TX(87)}), listed({TX(1402)}), listed({TX(88), made(SHAPE(140), {TX(1121)})}), listed({TX(1564)})}) : listed({listed({TX(1290)}), listed({TX(88), made(SHAPE(1044), {TX(120), listed({Value(0.24), Value((-0.24))})})}), listed({TX(1103)}), listed({TX(964), made(SHAPE(143), {TX(966), TX(2716)})}), listed({TX(817), made(SHAPE(1045), {listed({Value(0.4), Value((-0.34))})})}), listed({TX(1270), made(SHAPE(143), {TX(4396), TX(768)})})})); double q2_45489 = (t_45485 / 7.4); double i_45490 = std::floor(q2_45489); const Value t88766 = listOf(element(l_45488, ({ Value t88765 = add(Value((i_45490 * 3.0)), ({ const Value t88764 = get(s2_45487, NM(153), SITE(56479)); truthy(t88764) ? t88764 : Value(0.0); })); Jmod(num(t88765), num(lengthOf(l_45488, SITE(56480)))); }))); Value pose3_45491 = element(t88766, 0.0); Value o_45492 = element(t88766, 1.0);
return ({ Obj* t88767 = object(6); t88767->put(NM(700), room8_45484); t88767->put(NM(7), get(P16_45486, NM(481), SITE(56481))); t88767->put(NM(151), pose3_45491); t88767->put(NM(160), Value(((q2_45489 - i_45490) * 7.4))); t88767->put(NM(152), Value((equal(room8_45484, TX(2971)) ? 1.0 : (-1.0)))); copyInto(t88767, o_45492); Value{t88767}; });
}
// function 171543
Value w6244(const Call& c) { (void)c;   const Value L3_45588 = c.fn->held_()[0];  Value q2_45594 = c[0]; 
return Value((({ Value t88946 = element(q2_45594, 0.0); less(t88946, get(L3_45588, NM(260), SITE(56643)), 1); }) && ({ Value t88947 = element(q2_45594, 0.0); less(t88947, get(L3_45588, NM(261), SITE(56644)), 0); })));
}
// function 171845
Value w6286(const Call& c) { (void)c;      
return Value(0.3);
}
// function 171971
Value w6323(const Call& c) { (void)c;     Value p2_45904 = c[0]; 
(void)({ const Value t89434 = p2_45904; ({ const Value t89435[] = {TX(4698), TX(4699)}; invoke(t89434, NM(253), SITE(57007), t89435, uint32_t(2)); }); });
(void)({ const Value t89436 = p2_45904; ({ const Value t89437[] = {listed({listed({Value((-0.09)), Value(0.07)}), listed({Value((-0.19)), Value(0.13)})}), TX(4699), Value(0.026)}; invoke(t89436, NM(210), SITE(57008), t89437, uint32_t(3)); }); });
(void)({ const Value t89438 = p2_45904; ({ const Value t89439[] = {Value(0.0), Value(0.17), Value(0.07), Value(0.2), Value(2.9), TX(552), Value(0.014)}; invoke(t89438, NM(202), SITE(57009), t89439, uint32_t(7)); }); });
return undefined;
}
// function 172215
Value w6330(const Call& c) { Globals& G = *now_; (void)c;   const Value a2_45928 = c.fn->held_()[0]; const Value s2_45929 = c.fn->held_()[1]; const Value n3_45930 = c.fn->held_()[2]; const Value show4_45931 = c.fn->held_()[3];   
return ({ Value t89531 = G.coatOf_5168; Value t89532 = G.CLASSES_5125; f6324(a2_45928, s2_45929, n3_45930, t89531, t89532, show4_45931, G.homeOf_5523); });
}
// function 180502
Value w6400(const Call& c) { Globals& G = *now_; (void)c;   const Value r_46208 = c.fn->held_()[0]; const Value old3_46221 = c.fn->held_()[1];  const Value t90437 = listOf(c[0]); Value n3_46226 = element(t90437, 0.0); Value k_46227 = c[1]; 
Value s2_46228 = element(get(r_46208, NM(2410), SITE(57981)), k_46227); Value o_46229 = element(old3_46221, k_46227);
Value d_46230 = (truthy(({ const Value t90439 = s2_46228; !truthy(t90439) ? t90439 : o_46229; })) ? Value(({ Value t90438 = element(s2_46228, 0.0); (num(t90438) - num(element(o_46229, 0.0))); })) : null);
return glue({TX(2789), n3_46226, TX(4874), (truthy(s2_46228) ? ({ const Value t90440[] = {element(s2_46228, 0.0)}; call(G.f2_6097, undefined, t90440, uint32_t(1)); }) : TX(3505)), TX(4875), (truthy(s2_46228) ? ({ const Value t90441 = G.U_21; ({ const Value t90442[] = {element(s2_46228, 1.0), Value(1.0)}; invoke(t90441, NM(194), SITE(57982), t90442, uint32_t(2)); }); }) : TX(2)), TX(2790), (looseEqual(d_46230, null) ? TX(2) : ({ Value t90444 = (less(d_46230, Value(0.0), 1) ? TX(4876) : TX(4877)); add(t90444, ({ const Value t90443[] = {Value(std::fabs(num(d_46230)))}; call(G.f2_6097, undefined, t90443, uint32_t(1)); })); })), TX(2791)});
}
// function 516
Value w6533(const Call& c) { Globals& G = *now_; (void)c;   const Value car3_46590 = c.fn->held_()[0];  Value c2_46591 = c[0]; 
return Value(!truthy(({ const Value t92432 = ({ const bool t92428 = equal(element(c2_46591, 0.0), TX(5161)); !t92428 ? Value(t92428) : ({ const Value t92426 = G.DRY_5; ({ const Value t92427[] = {get(car3_46590, NM(148), SITE(60156))}; invoke(t92426, NM(58), SITE(60157), t92427, uint32_t(1)); }); }); }); truthy(t92432) ? t92432 : ({ const bool t92431 = equal(element(c2_46591, 0.0), TX(5163)); !t92431 ? Value(t92431) : ({ const Value t92429 = G.AIR_4; ({ const Value t92430[] = {get(car3_46590, NM(148), SITE(60158))}; invoke(t92429, NM(58), SITE(60159), t92430, uint32_t(1)); }); }); }); })));
}
// setCar 915
Value w6602(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value car3_46844 = c[0]; 
(void)({ const Value t92941 = car3_46844; set(self, NM(1075), t92941, SITE(60573)); t92941; });
(void)({ const Value t92942 = null; set(self, NM(305), t92942, SITE(60574)); t92942; });
(void)({ const Value t92943 = get(self, NM(918), SITE(60575)); invoke(t92943, NM(205), SITE(60576), nullptr, uint32_t(0)); });
Value all6_46845 = ({ const Value t92944 = global(NM(51), SITE(60577)); ({ const Value t92945[] = {({ const Value t92949 = ({ const Value t92947 = ({ const Value t92946[] = {car3_46844}; call(G.channels_58, undefined, t92946, uint32_t(1)); }); ({ const Value t92948[] = {Value(function(w6603, "", 1, {}, 2))}; invoke(t92947, NM(506), SITE(60578), t92948, uint32_t(1)); }); }); ({ const Value t92950[] = {Value(function(w6604, "", 1, {}, 2))}; invoke(t92949, NM(16), SITE(60579), t92950, uint32_t(1)); }); })}; invoke(t92944, NM(646), SITE(60580), t92945, uint32_t(1)); }); });
Value want_46846 = ({ const Value t92953 = get(self, NM(2386), SITE(60581)); truthy(t92953) ? t92953 : ({ const Value t92951 = G.SIDE_STD_109; ({ const Value t92952[] = {Value(function(w6605, "", 1, {car3_46844}, 2))}; invoke(t92951, NM(16), SITE(60582), t92952, uint32_t(1)); }); }); });
(void)(want_46846 = ({ const Value t92955 = ({ Arr* t92954 = array(1); spread(t92954, want_46846); Value{t92954}; }); ({ const Value t92956[] = {Value(function(w6606, "", 2, {}, 2))}; invoke(t92955, NM(68), SITE(60583), t92956, uint32_t(1)); }); }));
(void)({ const Value t92963 = ({ const Value t92961 = ({ const Value t92959 = ({ const Value t92957 = want_46846; ({ const Value t92958[] = {Value(function(w6607, "", 1, {car3_46844, all6_46845}, 2))}; invoke(t92957, NM(16), SITE(60584), t92958, uint32_t(1)); }); }); ({ const Value t92960[] = {global(NM(536), SITE(60585))}; invoke(t92959, NM(53), SITE(60586), t92960, uint32_t(1)); }); }); ({ const Value t92962[] = {Value(0.0), Value(8.0)}; invoke(t92961, NM(237), SITE(60587), t92962, uint32_t(2)); }); }); set(self, NM(167), t92963, SITE(60588)); t92963; });
{
Value L3_46856 = ({ const Value t92964 = G.RUN_83; ({ const Value t92965[] = {Value(function(w6608, "", 1, {all6_46845}, 2))}; invoke(t92964, NM(16), SITE(60589), t92965, uint32_t(1)); }); }); Value rest5_46857 = ({ const Value t92966 = get(self, NM(167), SITE(60590)); ({ const Value t92967[] = {Value(function(w6609, "", 1, {}, 2))}; invoke(t92966, NM(53), SITE(60591), t92967, uint32_t(1)); }); }); Value sort_46858 = Value(function(w6610, "sort", 1, {self}, 2));
(void)({ const Value t92974 = ({ const Value t92968[] = {({ const Value t92972 = ({ Arr* t92969 = array(2); spread(t92969, ({ const Value t92970 = L3_46856; ({ const Value t92971[] = {Value(0.0), Value(4.0)}; invoke(t92970, NM(237), SITE(60592), t92971, uint32_t(2)); }); })); spread(t92969, rest5_46857); Value{t92969}; }); ({ const Value t92973[] = {Value(0.0), Value(Jmax(4.0, num(lengthOf(get(self, NM(167), SITE(60593)), SITE(60594)))))}; invoke(t92972, NM(237), SITE(60595), t92973, uint32_t(2)); }); })}; call(sort_46858, undefined, t92968, uint32_t(1)); }); set(self, NM(1490), t92974, SITE(60596)); t92974; });
(void)({ const Value t92979 = ({ const Value t92975[] = {({ const Value t92977 = ({ Arr* t92976 = array(2); spread(t92976, L3_46856); spread(t92976, rest5_46857); Value{t92976}; }); ({ const Value t92978[] = {Value(0.0), Value(6.0)}; invoke(t92977, NM(237), SITE(60597), t92978, uint32_t(2)); }); })}; call(sort_46858, undefined, t92975, uint32_t(1)); }); set(self, NM(2547), t92979, SITE(60598)); t92979; });
}
(void)({ const Value t92983 = ({ const Value t92980[] = {({ const Value t92981 = get(self, NM(167), SITE(60599)); ({ const Value t92982[] = {Value(function(w6612, "", 1, {}, 2))}; invoke(t92981, NM(16), SITE(60600), t92982, uint32_t(1)); }); })}; construct(global(NM(488), SITE(60601)), t92980, uint32_t(1)); }); set(self, NM(474), t92983, SITE(60602)); t92983; });
(void)({ Value t92985 = G.HUD_66; ({ const Value t92984 = lengthOf(get(self, NM(167), SITE(60603)), SITE(60604)); set(t92985, NM(2548), t92984, SITE(60605)); t92984; }); });
(void)({ Value t92987 = G.HUD_66; ({ const Value t92986 = get(self, NM(167), SITE(60606)); set(t92987, NM(123), t92986, SITE(60607)); t92986; }); });
(void)({ const bool t92988 = true; set(get(self, NM(78), SITE(60608)), NM(2432), Value(t92988), SITE(60609)); t92988; });
return undefined;
}
// setCar 1265
Value w6652(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value car3_47114 = c[0]; 
(void)({ const Value t93509 = car3_47114; set(self, NM(1075), t93509, SITE(61134)); t93509; });
(void)({ const double t93510 = 40.0; set(self, NM(13), Value(t93510), SITE(61135)); t93510; });
(void)({ const bool t93511 = true; set(get(self, NM(78), SITE(61136)), NM(2432), Value(t93511), SITE(61137)); t93511; });
return undefined;
}
// live 2865
Value w6797(const Call& c) { (void)c; Value self = c.self;  const Value water5_47233 = c.fn->held_()[0]; const Value clamp54_47230 = c.fn->held_()[1]; const Value clk2_47228 = c.fn->held_()[2];  Value p_48072 = c[0]; Value S37_48073 = c[1]; Value D10_48074 = c[2]; Value v_48075 = c[3]; 
Value t_48076 = get(v_48075, NM(160), SITE(62568)); Value N8_48077 = TX(5728); Value R02_48078 = TX(5729); Value off3_48079 = TX(5730); Value on13_48080 = listed({Value(!!truthy(get(t_48076, NM(2544), SITE(62569)))), ({ const Value t95853 = get(v_48075, NM(81), SITE(62570)); !truthy(t95853) ? t95853 : Value(less(({ const Value t95852 = get(t_48076, NM(2542), SITE(62571)); !t95852.none() ? t95852 : Value(20.0); }), Value(112.0), 1)); }), ({ const Value t95855 = get(v_48075, NM(81), SITE(62572)); !truthy(t95855) ? t95855 : Value(less(({ const Value t95854 = get(t_48076, NM(2543), SITE(62573)); truthy(t95854) ? t95854 : Value(0.0); }), Value(0.6), 0)); })});
(void)({ const Value t95856 = get(self, NM(198), SITE(62574)); ({ const Value t95857[] = {Value(function(w6798, "", 2, {p_48072, v_48075, on13_48080}, 2))}; invoke(t95856, NM(21), SITE(62575), t95857, uint32_t(1)); }); });
(void)({ const Value t95858 = p_48072; ({ const Value t95859[] = {get(v_48075, NM(1048), SITE(62576)), Value(110.0), Value(39.0), Value(21.0), R02_48078, off3_48079, made(SHAPE(1199), {Value(3.0), Value(50.0), Value(0.08)})}; invoke(t95858, NM(2591), SITE(62577), t95859, uint32_t(7)); }); });
(void)({ const Value t95860 = p_48072; ({ const Value t95861[] = {(truthy(get(v_48075, NM(81), SITE(62579))) ? Value(Jround(num(({ const Value t95862 = get(t_48076, NM(2449), SITE(62578)); !t95862.none() ? t95862 : Value(0.0); })))) : TX(2)), Value((-44.0)), Value((-62.0)), Value(15.0), R02_48078, off3_48079, made(SHAPE(1199), {Value(3.0), Value(32.0), Value(0.08)})}; invoke(t95860, NM(2591), SITE(62580), t95861, uint32_t(7)); }); });
(void)({ const Value t95863 = p_48072; ({ const Value t95864[] = {get(v_48075, NM(38), SITE(62581)), Value((-44.0)), Value(82.0), Value(17.0), ({ const Value t95865 = v_48075; ({ const Value t95866[] = {R02_48078, TX(5731)}; invoke(t95865, NM(274), SITE(62582), t95866, uint32_t(2)); }); }), off3_48079, made(SHAPE(1200), {Value(20.0), Value(0.08)})}; invoke(t95863, NM(2591), SITE(62583), t95864, uint32_t(7)); }); });
(void)({ const Value t95867 = p_48072; ({ const Value t95868[] = {Value((-150.0)), Value(62.0), Value(24.6), Value((-120.0)), Value(120.0), ({ const Value t95869[] = {t_48076}; call(water5_47233, undefined, t95869, uint32_t(1)); }), TX(5732)}; invoke(t95867, NM(2590), SITE(62584), t95868, uint32_t(7)); }); });
(void)({ const Value t95870 = p_48072; ({ const Value t95871[] = {Value((-92.0)), Value(62.0), Value(24.6), Value((-120.0)), Value(120.0), ({ const Value t95872[] = {Value((num(({ const Value t95873 = get(t_48076, NM(2543), SITE(62585)); truthy(t95873) ? t95873 : Value(0.0); })) / 10.0)), Value(0.0), Value(1.02)}; call(clamp54_47230, undefined, t95872, uint32_t(3)); }), TX(5732)}; invoke(t95870, NM(2590), SITE(62586), t95871, uint32_t(7)); }); });
(void)({ const Value t95874 = p_48072; ({ const Value t95875[] = {Value((-120.0)), Value((-30.0)), ({ const Value t95876[] = {Value(((-60.0) + (240.0 * num(({ const Value t95877[] = {Value((num((truthy(get(v_48075, NM(81), SITE(62588))) ? ({ const Value t95878 = get(t_48076, NM(1996), SITE(62587)); truthy(t95878) ? t95878 : Value(0.0); }) : Value(0.0))) / 2.0)), Value((-0.03)), Value(1.03)}; call(clamp54_47230, undefined, t95877, uint32_t(3)); })))))}; call(clk2_47228, undefined, t95876, uint32_t(1)); }), TX(5286), Value(44.0), Value(4.0), N8_48077, Value(9.0)}; invoke(t95874, NM(685), SITE(62589), t95875, uint32_t(8)); }); });
(void)({ const Value t95879 = p_48072; ({ const Value t95880[] = {Value((-120.0)), Value((-30.0)), Value(9.0), TX(5733)}; invoke(t95879, NM(267), SITE(62590), t95880, uint32_t(4)); }); });
(void)({ const Value t95881 = p_48072; ({ const Value t95882[] = {Value((-120.0)), Value((-30.0)), Value(9.0), Value(0.9), TX(5343)}; invoke(t95881, NM(48), SITE(62591), t95882, uint32_t(5)); }); });
(void)({ const Value t95883 = p_48072; ({ const Value t95884[] = {Value(76.0), Value(2.0), ({ const Value t95885 = p_48072; ({ const Value t95886[] = {S37_48073, get(v_48075, NM(0), SITE(62592))}; invoke(t95885, NM(1428), SITE(62593), t95886, uint32_t(2)); }); }), TX(5286), Value(76.0), Value(6.0), N8_48077, Value(15.0)}; invoke(t95883, NM(685), SITE(62594), t95884, uint32_t(8)); }); });
(void)({ const Value t95887 = p_48072; ({ const Value t95888[] = {Value(76.0), Value(2.0), Value(14.0), TX(5733)}; invoke(t95887, NM(267), SITE(62595), t95888, uint32_t(4)); }); });
(void)({ const Value t95889 = p_48072; ({ const Value t95890[] = {Value(76.0), Value(2.0), Value(14.0), Value(1.0), TX(5343)}; invoke(t95889, NM(48), SITE(62596), t95890, uint32_t(5)); }); });
return undefined;
}
// function 4552
Value w6912(const Call& c) { (void)c;   const Value g_48827 = c.fn->held_()[0];  Value s2_48828 = c[0]; 
return ({ const Value t97403 = g_48827; ({ Arr* t97404 = array(1); spread(t97404, s2_48828); const Value t97404r = invoke(t97403, NM(45), SITE(63509), t97404->a, uint32_t(t97404->n)); keep(t97404); t97404r; }); });
}
// every 4704
Value w6925(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value S37_48921 = c[0]; Value pitch_48922 = c[1]; Value h4_48923 = c[2]; Value t97600 = c[3]; if (t97600.undef()) t97600 = Value(1.0); Value wide4_48924 = t97600; 
Value far7_48925 = lengthOf(Value(toStr(Value(Jround(({ Value t97601 = get(S37_48921, NM(256), SITE(63640)); (num(t97601) / num(get(S37_48921, NM(2587), SITE(63641)))); }))))), SITE(63642)); double need3_48926 = (({ double t97602 = (num(far7_48925) * num(wide4_48924)); (t97602 * Jmax(num(h4_48923), (7.0 / num(get(self, NM(87), SITE(63643)))))); }) * 1.06);
return ({ const Value t97605 = ({ const Value t97603 = listed({Value(1.0), Value(2.0), Value(5.0)}); ({ const Value t97604[] = {Value(function(w6926, "", 1, {pitch_48922, Value(need3_48926)}, 2))}; invoke(t97603, NM(386), SITE(63644), t97604, uint32_t(1)); }); }); truthy(t97605) ? t97605 : Value(10.0); });
}
// crystal 4777
Value w6939(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_49001 = c[0]; 
Value h4_49002 = ({ const Value t97741[] = {q2_49001}; call(G.hue_141, undefined, t97741, uint32_t(1)); });
return Value((((({ Value t97742 = get(h4_49002, NM(271), SITE(63739)); (num(t97742) - num(get(h4_49002, NM(165), SITE(63740)))); }) >= 6.0) && (({ Value t97743 = get(h4_49002, NM(271), SITE(63741)); (num(t97743) - num(get(h4_49002, NM(135), SITE(63742)))); }) >= 7.0)) && less(get(h4_49002, NM(210), SITE(63743)), Value(0.4), 1)));
}
// live 4925
Value w6970(const Call& c) { Globals& G = *now_; (void)c;     Value p_49111 = c[0]; Value S37_49112 = c[1]; Value D10_49113 = c[2]; Value v_49114 = c[3]; 
Value t_49115 = get(v_49114, NM(160), SITE(63872));
(void)({ const Value t97948 = listed({({ const Value t97944[] = {t_49115}; call(G.oilP_146, undefined, t97944, uint32_t(1)); }), ({ const Value t97945[] = {t_49115}; call(G.oilT_147, undefined, t97945, uint32_t(1)); }), ({ const Value t97946[] = {t_49115}; call(G.water_148, undefined, t97946, uint32_t(1)); }), ({ const Value t97947[] = {t_49115, D10_49113}; call(G.fuel_149, undefined, t97947, uint32_t(2)); })}); ({ const Value t97949[] = {Value(function(w6971, "", 2, {p_49111}, 2))}; invoke(t97948, NM(21), SITE(63873), t97949, uint32_t(1)); }); });
(void)({ const Value t97950 = p_49111; ({ const Value t97951[] = {Value((-40.0)), Value(1.0), ({ const Value t97952 = p_49111; ({ const Value t97953[] = {S37_49112, get(v_49114, NM(0), SITE(63874))}; invoke(t97952, NM(1428), SITE(63875), t97953, uint32_t(2)); }); }), TX(5315), Value(78.0), Value(4.2), TX(5912), Value(0.0)}; invoke(t97950, NM(685), SITE(63876), t97951, uint32_t(8)); }); });
(void)({ const Value t97954 = p_49111; ({ const Value t97955[] = {Value((-40.0)), Value(1.0), Value(11.0), TX(4430)}; invoke(t97954, NM(267), SITE(63877), t97955, uint32_t(4)); }); });
(void)({ const Value t97956 = p_49111; ({ const Value t97957[] = {Value((-40.0)), Value(1.0), Value(11.0), Value(1.0), TX(5913)}; invoke(t97956, NM(48), SITE(63878), t97957, uint32_t(5)); }); });
(void)({ const Value t97958 = p_49111; ({ const Value t97959[] = {get(v_49114, NM(38), SITE(63879)), Value((-68.0)), Value(58.5), Value(20.0), ({ const Value t97960 = v_49114; ({ const Value t97961[] = {TX(5914), TX(5915)}; invoke(t97960, NM(274), SITE(63880), t97961, uint32_t(2)); }); }), ({ Obj* t97962 = object(2); copyInto(t97962, G.DIN_159); t97962->put(NM(2435), Value(21.0)); Value{t97962}; })}; invoke(t97958, NM(2584), SITE(63881), t97959, uint32_t(6)); }); });
(void)({ const Value t97963 = p_49111; ({ const Value t97964[] = {get(v_49114, NM(1048), SITE(63882)), Value((-28.0)), Value(53.5), Value(15.5), TX(5914), ({ Obj* t97965 = object(2); copyInto(t97965, G.DIN_159); t97965->put(NM(2435), Value(46.0)); Value{t97965}; })}; invoke(t97963, NM(2584), SITE(63883), t97964, uint32_t(6)); }); });
(void)({ const Value t97966 = p_49111; ({ const Value t97967[] = {get(v_49114, NM(2592), SITE(63884)), Value((-28.0)), Value(68.5), Value(7.5), TX(5916), made(SHAPE(1206), {Value(1.0)})}; invoke(t97966, NM(39), SITE(63885), t97967, uint32_t(6)); }); });
return undefined;
}
// wing 5865
Value w7037(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value p_49482 = c[0]; Value m3_49483 = c[1]; Value f0_49484 = c[2]; Value f1_49485 = c[3]; Value c2_49486 = c[4]; 
if (less(f1_49485, f0_49484, 2)) {
return undefined;
}
Value x_49487 = get(p_49482, NM(7), SITE(64770)); double n3_49488 = Jmax(2.0, std::ceil(((num(f1_49485) - num(f0_49484)) * 22.0)));
(void)({ const Value t99377 = x_49487; invoke(t99377, NM(186), SITE(64771), nullptr, uint32_t(0)); });
{ double i_49489 = 0.0;
for (; (i_49489 <= n3_49488); (i_49489 = (i_49489 + 1.0))) {
{
const Value t99382 = listOf(({ const Value t99379 = self; ({ const Value t99380[] = {({ const Value t99381[] = {f0_49484, f1_49485, Value((i_49489 / n3_49488))}; call(G.mix_130, undefined, t99381, uint32_t(3)); }), m3_49483}; invoke(t99379, NM(54), SITE(64772), t99380, uint32_t(2)); }); })); Value a2_49490 = element(t99382, 0.0); Value b_49491 = element(t99382, 1.0);
(void)({ const Value t99383 = x_49487; ({ const Value t99384[] = {a2_49490, b_49491}; invoke(t99383, NM(192), SITE(64773), t99384, uint32_t(2)); }); });
}
} }
{ double i_49492 = n3_49488;
for (; (i_49492 >= 0.0); (i_49492 = (i_49492 - 1.0))) {
{
Value f3_49493 = ({ const Value t99386[] = {f0_49484, f1_49485, Value((i_49492 / n3_49488))}; call(G.mix_130, undefined, t99386, uint32_t(3)); }); const Value t99389 = listOf(({ const Value t99387 = self; ({ const Value t99388[] = {f3_49493, m3_49483}; invoke(t99387, NM(54), SITE(64774), t99388, uint32_t(2)); }); })); Value a2_49494 = element(t99389, 0.0); Value b_49495 = element(t99389, 1.0);
(void)({ const Value t99390 = x_49487; ({ const Value t99391[] = {add(a2_49494, Value((num(m3_49483) * 5.0))), ({ Value t99392 = add(b_49495, Value(7.0)); add(t99392, Value((num(f3_49493) * 20.0))); })}; invoke(t99390, NM(192), SITE(64775), t99391, uint32_t(2)); }); });
}
} }
(void)({ const Value t99393 = x_49487; invoke(t99393, NM(191), SITE(64776), nullptr, uint32_t(0)); });
(void)({ const Value t99394 = c2_49486; set(x_49487, NM(27), t99394, SITE(64777)); t99394; });
(void)({ const Value t99395 = x_49487; invoke(t99395, NM(188), SITE(64778), nullptr, uint32_t(0)); });
return undefined;
}
// live 5881
Value w7038(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value p_49496 = c[0]; Value S37_49497 = c[1]; Value D10_49498 = c[2]; Value v_49499 = c[3]; 
Value f3_49500 = ({ const Value t99396[] = {Value(({ Value t99397 = get(v_49499, NM(0), SITE(64779)); (num(t99397) / num(get(S37_49497, NM(256), SITE(64780)))); }))}; call(G.clamp2_128, undefined, t99396, uint32_t(1)); }); double R5_49501 = ({ Value t99398 = get(S37_49497, NM(24), SITE(64781)); (num(t99398) / num(get(S37_49497, NM(256), SITE(64782)))); });
for (Walk t99399(listed({Value((-1.0)), Value(1.0)})); t99399.next();) { Value m3_49503 = t99399.now();
{
(void)({ const Value t99400 = self; ({ const Value t99401[] = {p_49496, m3_49503, Value(0.0), Value(Jmin(num(f3_49500), R5_49501)), (({ Value t99402 = get(v_49499, NM(0), SITE(64783)); less(t99402, Value((num(get(S37_49497, NM(24), SITE(64784))) * 0.92)), 1); }) ? TX(6198) : TX(6199))}; invoke(t99400, NM(666), SITE(64785), t99401, uint32_t(5)); }); });
if (less(f3_49500, Value(R5_49501), 1)) {
(void)({ const Value t99403 = self; ({ const Value t99404[] = {p_49496, m3_49503, Value(R5_49501), f3_49500, TX(6099)}; invoke(t99403, NM(666), SITE(64786), t99404, uint32_t(5)); }); });
}
const Value t99407 = listOf(({ const Value t99405 = self; ({ const Value t99406[] = {f3_49500, m3_49503}; invoke(t99405, NM(54), SITE(64787), t99406, uint32_t(2)); }); })); Value a2_49504 = element(t99407, 0.0); Value b_49505 = element(t99407, 1.0);
(void)({ const Value t99408 = p_49496; ({ const Value t99409[] = {TX(400), Value(2.0), a2_49504, b_49505, add(a2_49504, Value((num(m3_49503) * 5.0))), ({ Value t99410 = add(b_49505, Value(7.0)); add(t99410, Value((num(f3_49500) * 20.0))); })}; invoke(t99408, NM(49), SITE(64788), t99409, uint32_t(6)); }); });
}
}
(void)({ const Value t99411 = p_49496; ({ const Value t99412[] = {get(v_49499, NM(38), SITE(64789)), Value(0.0), Value(47.0), Value(52.0), ({ const Value t99413 = v_49499; ({ const Value t99414[] = {TX(6200), TX(6201)}; invoke(t99413, NM(274), SITE(64790), t99414, uint32_t(2)); }); }), made(SHAPE(1210), {Value(600.0), Value(50.0)})}; invoke(t99411, NM(39), SITE(64791), t99412, uint32_t(6)); }); });
(void)({ const Value t99415[] = {p_49496, get(v_49499, NM(1048), SITE(64792)), Value(0.0), Value((-30.0)), Value(46.0), TX(400), Value(72.0)}; call(G.num2_165, undefined, t99415, uint32_t(7)); });
(void)({ const Value t99416 = p_49496; ({ const Value t99417[] = {get(v_49499, NM(2592), SITE(64793)), Value(0.0), Value((-3.0)), Value(9.6), TX(6197)}; invoke(t99416, NM(39), SITE(64794), t99417, uint32_t(5)); }); });
Value t_49502 = get(v_49499, NM(160), SITE(64795));
for (Walk t99418(listed({listed({Value((-1.0)), ({ const Value t99420[] = {t_49502, D10_49498}; call(G.fuel_149, undefined, t99420, uint32_t(2)); }), Value(0.0)}), listed({Value(1.0), ({ const Value t99421[] = {t_49502}; call(G.water_148, undefined, t99421, uint32_t(1)); }), Value(less(get(t_49502, NM(2542), SITE(64796)), Value(108.0), 1))})})); t99418.next();) { const Value t99419 = listOf(t99418.now()); Value q2_49506 = element(t99419, 0.0); Value a2_49507 = element(t99419, 1.0); Value hot3_49508 = element(t99419, 2.0);
{ double i_49509 = 0.0;
for (; (i_49509 < 6.0); (i_49509 = (i_49509 + 1.0))) {
(void)({ const Value t99423 = p_49496; ({ const Value t99424[] = {Value(({ double t99427 = ({ double t99426 = ((num(q2_49506) * 92.0) - 9.0); (t99426 + ({ double t99425 = (5.0 - i_49509); (t99425 * (less(q2_49506, Value(0.0), 1) ? (-1.2) : 1.2)); })); }); (t99427 + (less(q2_49506, Value(0.0), 1) ? 6.0 : (-6.0))); })), Value((65.0 - (i_49509 * 6.0))), Value(14.0), Value(4.0), (less(Value((i_49509 / 6.0)), a2_49507, 0) ? (truthy(hot3_49508) ? TX(408) : TX(6199)) : TX(6202))}; invoke(t99423, NM(250), SITE(64797), t99424, uint32_t(5)); }); });
} }
}
return undefined;
}
// back 6598
Value w7123(const Call& c) { (void)c;     Value p_49842 = c[0]; Value S37_49843 = c[1]; Value D10_49844 = c[2]; 
(void)({ const Value t100442 = p_49842; ({ const Value t100443[] = {Value((-162.0)), Value((-82.0)), Value(324.0), Value(164.0), Value(10.0), TX(6385), TX(6386), Value(21.0)}; invoke(t100442, NM(788), SITE(65471), t100443, uint32_t(8)); }); });
(void)({ const Value t100444 = p_49842; ({ const Value t100445[] = {Value((-162.0)), Value((-82.0)), Value(324.0), Value(164.0), Value(10.0), null, TX(6387), Value(1.2)}; invoke(t100444, NM(84), SITE(65472), t100445, uint32_t(8)); }); });
for (Walk t100446(listed({listed({Value((-154.0)), Value(78.0)}), listed({Value((-70.0)), Value(140.0)}), listed({Value(76.0), Value(78.0)})})); t100446.next();) { const Value t100447 = listOf(t100446.now()); Value l_49847 = element(t100447, 0.0); Value w_49848 = element(t100447, 1.0);
{
(void)({ const Value t100448 = p_49842; ({ const Value t100449[] = {l_49847, Value((-72.0)), w_49848, Value(144.0), Value(9.0), TX(6388), TX(6389), Value(1.4)}; invoke(t100448, NM(84), SITE(65473), t100449, uint32_t(8)); }); });
(void)({ const Value t100450 = p_49842; ({ const Value t100451[] = {add(l_49847, Value(5.0)), Value((-67.0)), Value((num(w_49848) - 10.0)), Value(134.0), Value(14.0), ({ const Value t100452 = p_49842; ({ const Value t100453[] = {Value(0.0), Value((-67.0)), Value(0.0), Value(67.0), TX(6390), TX(6391), TX(6390)}; invoke(t100452, NM(622), SITE(65474), t100453, uint32_t(7)); }); }), TX(6392)}; invoke(t100450, NM(84), SITE(65475), t100451, uint32_t(7)); }); });
(void)({ const Value t100454 = get(p_49842, NM(7), SITE(65476)); invoke(t100454, NM(35), SITE(65477), nullptr, uint32_t(0)); });
(void)({ const Value t100455 = get(p_49842, NM(7), SITE(65478)); invoke(t100455, NM(322), SITE(65479), nullptr, uint32_t(0)); });
(void)({ const double t100456 = 0.35; set(get(p_49842, NM(7), SITE(65480)), NM(30), Value(t100456), SITE(65481)); t100456; });
{ double y_49849 = (-66.0);
for (; (y_49849 < 67.0); (void)(y_49849 = (y_49849 + 2.4))) {
(void)({ const Value t100458 = p_49842; ({ const Value t100459[] = {l_49847, Value(y_49849), w_49848, Value(0.8), TX(15)}; invoke(t100458, NM(250), SITE(65482), t100459, uint32_t(5)); }); });
} }
(void)({ const Value t100460 = get(p_49842, NM(7), SITE(65483)); invoke(t100460, NM(40), SITE(65484), nullptr, uint32_t(0)); });
}
}
double n3_49845 = ({ Value t100461 = get(S37_49843, NM(256), SITE(65485)); (num(t100461) / num(get(S37_49843, NM(2607), SITE(65486)))); }); double e_49846 = ((((108.0 / n3_49845) * num(get(p_49842, NM(87), SITE(65487)))) < 9.6) ? 2.0 : 1.0);
{ double i_49850 = 0.0;
for (; (i_49850 <= n3_49845); (void)(i_49850 = (i_49850 + e_49846))) {
(void)({ const Value t100463 = p_49842; ({ const Value t100464[] = {Value(toStr(Value(({ double t100466 = ({ double t100465 = i_49850; (t100465 * num(get(S37_49843, NM(2607), SITE(65488)))); }); (t100466 / num(get(S37_49843, NM(2587), SITE(65489)))); })))), Value((-49.0)), Value((54.0 - ((108.0 * i_49850) / n3_49845))), Value(8.4), (({ double t100468 = ({ double t100467 = i_49850; (t100467 * num(get(S37_49843, NM(2607), SITE(65490)))); }); less(Value(t100468), get(S37_49843, NM(24), SITE(65491)), 3); }) ? TX(6393) : TX(6394)), made(SHAPE(1239), {TX(5727), Value(700.0), TX(9)})}; invoke(t100463, NM(39), SITE(65492), t100464, uint32_t(6)); }); });
} }
(void)({ const Value t100469 = TX(6395); set(get(p_49842, NM(7), SITE(65493)), NM(185), t100469, SITE(65494)); t100469; });
(void)({ const double t100470 = 1.0; set(get(p_49842, NM(7), SITE(65495)), NM(189), Value(t100470), SITE(65496)); t100470; });
(void)({ const Value t100471 = get(p_49842, NM(7), SITE(65497)); ({ const Value t100472[] = {Value((-46.0)), Value((-56.0)), Value(26.0), Value(112.0)}; invoke(t100471, NM(394), SITE(65498), t100472, uint32_t(4)); }); });
(void)({ const Value t100473 = p_49842; ({ const Value t100474[] = {Value((-17.0)), Value((56.0 - (112.0 * 1.0))), Value(3.0), Value((112.0 * (1.0 - ({ Value t100475 = get(S37_49843, NM(24), SITE(65499)); (num(t100475) / num(get(S37_49843, NM(256), SITE(65500)))); })))), TX(6393)}; invoke(t100473, NM(250), SITE(65501), t100474, uint32_t(5)); }); });
return undefined;
}
// bare 6817
Value w7142(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return ({ const Value t100734 = ({ const Value t100733 = get(G.EYE_105, NM(1849), SITE(65674)); !truthy(t100733) ? t100733 : Value(!truthy(get(self, NM(34), SITE(65675)))); }); !truthy(t100734) ? t100734 : Value(less(global(NM(10), SITE(65676)), Value(520.0), 2)); });
}
// function 7844
Value w7246(const Call& c) { (void)c;     Value c2_50460 = c[0]; 
return Value(({ Value t101816 = get(c2_50460, NM(7), SITE(66798)); (num(t101816) - num(f7245(c2_50460))); }));
}
// open 8459
Value w7326(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   const Value t102795 = c[0]; needObject(t102795); Value t102796 = get(t102795, NM(81), SITE(67786)); if (t102796.undef()) t102796 = Value(true); Value on13_50862 = t102796; Value state4_50863 = get(t102795, NM(554), SITE(67787)); Value chips_50864 = get(t102795, NM(2656), SITE(67788)); 
if (!truthy(on13_50862)) {
{ try {
(void)({ Value t102799; t102799 = ({ const Value t102800 = get(self, NM(2041), SITE(67789)); if (t102800.none()) goto L102798; ({ const Value t102801[] = {made(SHAPE(555), {Value(false)})}; invoke(t102800, NM(2657), SITE(67790), t102801, uint32_t(1)); }); }); L102798: t102799; });
}
 catch (Thrown& t102797) { (void)t102797; 
} }
}
(void)({ const Value t102802 = state4_50863; set(self, NM(554), t102802, SITE(67791)); t102802; });
(void)({ const Value t102803 = chips_50864; set(self, NM(2656), t102803, SITE(67792)); t102803; });
if (truthy(get(self, NM(1960), SITE(67793)))) {
return undefined;
}
(void)({ const bool t102804 = true; set(self, NM(1960), Value(t102804), SITE(67794)); t102804; });
(void)({ const Value t102806 = ({ const Value t102805 = on13_50862; !truthy(t102805) ? t102805 : Value(!!truthy(get(self, NM(120), SITE(67795)))); }); set(self, NM(81), t102806, SITE(67796)); t102806; });

(void)f7327(TX(6535), Value(function(w7330, "", 1, {self}, 2)));
(void)f7327(TX(5052), Value(function(w7331, "", 1, {self}, 2)));
(void)({ const Value t102807[] = {TX(6535), Value(function(w7332, "", 1, {self}, 2))}; call(global(NM(2424), SITE(67797)), undefined, t102807, uint32_t(2)); });
(void)({ const Value t102808[] = {TX(6536), Value(function(w7333, "", 1, {self}, 2))}; call(global(NM(2424), SITE(67798)), undefined, t102808, uint32_t(2)); });
(void)({ const Value t102809 = global(NM(5), SITE(67799)); ({ const Value t102810[] = {TX(6537), Value(function(w7334, "", 0, {self}, 2)), Value(true)}; invoke(t102809, NM(2424), SITE(67800), t102810, uint32_t(3)); }); });
(void)({ const Value t102811 = global(NM(5), SITE(67801)); ({ const Value t102812[] = {TX(6538), Value(function(w7335, "", 0, {self}, 2))}; invoke(t102811, NM(2424), SITE(67802), t102812, uint32_t(2)); }); });
(void)({ const Value t102813[] = {TX(6539), Value(function(w7336, "", 0, {self}, 2))}; call(global(NM(2424), SITE(67803)), undefined, t102813, uint32_t(2)); });
Value gl_50866 = TX(2);
{ try {
Value g_50876 = ({ const Value t102817 = ({ const Value t102815 = global(NM(5), SITE(67804)); ({ const Value t102816[] = {TX(19)}; invoke(t102815, NM(41), SITE(67805), t102816, uint32_t(1)); }); }); ({ const Value t102818[] = {TX(6540)}; invoke(t102817, NM(43), SITE(67806), t102818, uint32_t(1)); }); }); Value e_50877 = ({ const Value t102819 = g_50876; ({ const Value t102820[] = {TX(6541)}; invoke(t102819, NM(2658), SITE(67807), t102820, uint32_t(1)); }); });
(void)(gl_50866 = ({ Value t102825 = add(Value(toStr(({ const Value t102821 = g_50876; ({ const Value t102822[] = {(truthy(e_50877) ? get(e_50877, NM(2659), SITE(67808)) : Value(7937.0))}; invoke(t102821, NM(2660), SITE(67809), t102822, uint32_t(1)); }); }))), TX(6542)); add(t102825, ({ const Value t102823 = g_50876; ({ const Value t102824[] = {Value(3379.0)}; invoke(t102823, NM(2660), SITE(67810), t102824, uint32_t(1)); }); })); }));
(void)({ Value t102827; t102827 = ({ const Value t102830 = ({ const Value t102828 = g_50876; ({ const Value t102829[] = {TX(6543)}; invoke(t102828, NM(2658), SITE(67811), t102829, uint32_t(1)); }); }); if (t102830.none()) goto L102826; invoke(t102830, NM(2661), SITE(67812), nullptr, uint32_t(0)); }); L102826: t102827; });
}
 catch (Thrown& t102814) { (void)t102814; 
(void)(gl_50866 = TX(255));
} }
(void)({ const Value t102831 = self; ({ const Value t102832[] = {TX(2837), made(SHAPE(1261), {get(global(NM(2496), SITE(67813)), NM(2665), SITE(67814)), global(NM(9), SITE(67815)), global(NM(10), SITE(67816)), global(NM(698), SITE(67817)), get(global(NM(2496), SITE(67818)), NM(2666), SITE(67819)), gl_50866, get(global(NM(2496), SITE(67820)), NM(2667), SITE(67821))})}; invoke(t102831, NM(2115), SITE(67822), t102832, uint32_t(2)); }); });
(void)({ const Value t102838 = ({ const Value t102836 = ({ const Value t102834 = ({ const Value t102833[] = {TX(6544)}; call(global(NM(1247), SITE(67823)), undefined, t102833, uint32_t(1)); }); ({ const Value t102835[] = {Value(function(w7337, "", 1, {}, 2))}; invoke(t102834, NM(1258), SITE(67824), t102835, uint32_t(1)); }); }); ({ const Value t102837[] = {Value(function(w7338, "", 1, {self}, 2))}; invoke(t102836, NM(1258), SITE(67825), t102837, uint32_t(1)); }); }); ({ const Value t102839[] = {Value(function(w7339, "", 0, {}, 2))}; invoke(t102838, NM(2668), SITE(67826), t102839, uint32_t(1)); }); });
return undefined;
}
// letter 9594
Value w7454(const Call& c) { (void)c;     Value s2_51521 = c[0]; 
return glue({TX(6565), s2_51521, TX(57)});
}
// r 11999
Value f7592(double n3_51961, Value sd_51954, Value i_51951, Value t_51952) { Globals& G = *now_; 
return ({ const Value t104867[] = {sd_51954, Value((2600.0 + n3_51961)), i_51951, t_51952}; call(G.hash_260, undefined, t104867, uint32_t(4)); });
}
// VINES 12705
Value w7641(const Call& c) { Globals& G = *now_; (void)c;     Value doy_52291 = c[0]; 
Value go4_52292 = ({ const Value t105739[] = {doy_52291, Value(268.0), Value(292.0)}; call(G.ease_259, undefined, t105739, uint32_t(3)); }); Value off3_52293 = ({ const Value t105740[] = {doy_52291, Value(312.0), Value(326.0)}; call(G.ease_259, undefined, t105740, uint32_t(3)); }); double up6_52294 = ({ Value t105742 = ({ const Value t105741[] = {doy_52291, Value(112.0), Value(150.0)}; call(G.ease_259, undefined, t105741, uint32_t(3)); }); (num(t105742) * (1.0 - num(off3_52293))); }); Value l_52295 = listed({listed({Value(129.0), Value(149.0), Value(89.0)}), listed({Value(114.0), Value(134.0), Value(79.0)}), listed({Value(143.0), Value(156.0), Value(95.0)})}); Value g_52296 = listed({listed({Value(190.0), Value(154.0), Value(62.0)}), listed({Value(168.0), Value(128.0), Value(56.0)}), listed({Value(148.0), Value(145.0), Value(90.0)})});
return Value(function(w7642, "", 1, {l_52295, g_52296, go4_52292, Value(up6_52294)}, 2));
}
// matAt 13295
Value w7698(const Call& c) { (void)c;     Value K_52599 = c[0]; Value z_52600 = c[1]; 
const Value t106457 = K_52599; needObject(t106457); Value css12_52601 = get(t106457, NM(268), SITE(70455)); Value mixc17_52602 = get(t106457, NM(269), SITE(70456)); Value L3_52603 = get(t106457, NM(198), SITE(70457)); double dark5_52604 = (0.5 * (1.0 - num(get(L3_52603, NM(298), SITE(70458))))); Value mat5_52605 = Value(function(w7699, "mat5", 1, {css12_52601, mixc17_52602, K_52599, z_52600, L3_52603, Value(dark5_52604)}, 2));
(void)({ const Value t106458 = Value(function(w7700, "", 1, {K_52599, mat5_52605, css12_52601, mixc17_52602, z_52600, L3_52603, Value(dark5_52604)}, 2)); set(mat5_52605, NM(297), t106458, SITE(70459)); t106458; });
return mat5_52605;
}
// set2 14034
Value w7765(const Call& c) { (void)c;     Value l_52972 = c[0]; 
return ({ const Value t107402[] = {({ const Value t107403 = l_52972; ({ const Value t107404[] = {TX(249)}; invoke(t107403, NM(20), SITE(71104), t107404, uint32_t(1)); }); })}; construct(global(NM(488), SITE(71105)), t107402, uint32_t(1)); });
}
// thick 14062
Value w7777(const Call& c) { Globals& G = *now_; (void)c;     Value x_52987 = c[0]; 
return ({ const Value t107455[] = {Value(1.0), Value(0.3), ({ const Value t107456[] = {Value(((std::fabs(num(x_52987)) - 2.2) / 13.3)), Value(0.0), Value(1.0)}; call(G.clamp4_256, undefined, t107456, uint32_t(3)); })}; call(G.mix3_257, undefined, t107455, uint32_t(3)); });
}
// function 14081
Value w7790(const Call& c) { Globals& G = *now_; (void)c;      
return ({ Value t107490 = ({ const Value t107488 = G.FLYING_645; ({ const Value t107489[] = {Value(15.7)}; invoke(t107488, NM(209), SITE(71153), t107489, uint32_t(1)); }); }); add(t107490, get(G.FLYING_645, NM(160), SITE(71154))); });
}
// function 15060
Value w7905(const Call& c) { (void)c;   const double peak3_53527 = num(c.fn->held_()[0]);  Value q2_53576 = c[0]; 
return Value(less(element(q2_53576, 0.0), Value(peak3_53527), 1));
}
// fountain 15597
Value w7944(const Call& c) { Globals& G = *now_; (void)c;     Value K_53815 = c[0]; Value q2_53816 = c[1]; Value T5_53817 = c[2]; 
const Value t109644 = K_53815; needObject(t109644); Value c2_53818 = get(t109644, NM(167), SITE(72575)); Value css12_53819 = get(t109644, NM(268), SITE(72576)); Value L3_53820 = get(t109644, NM(198), SITE(72577)); const Value t109645 = T5_53817; needObject(t109645); Value x_53821 = get(t109645, NM(7), SITE(72578)); Value y_53822 = get(t109645, NM(8), SITE(72579)); Value m3_53823 = get(t109645, NM(270), SITE(72580)); Value fill_53824 = get(t109645, NM(188), SITE(72581)); Value ink2_53825 = get(t109645, NM(274), SITE(72582));
(void)({ const Value t109646 = T5_53817; ({ const Value t109647[] = {x_53821, y_53822, Value(1.6)}; invoke(t109646, NM(346), SITE(72583), t109647, uint32_t(3)); }); });
(void)({ const Value t109648 = ink2_53825; set(c2_53818, NM(185), t109648, SITE(72584)); t109648; });
(void)({ const double t109649 = 1.0; set(c2_53818, NM(189), Value(t109649), SITE(72585)); t109649; });
(void)({ const Value t109651 = ({ const Value t109650[] = {listed({Value(126.0), Value(92.0), Value(62.0)})}; call(fill_53824, undefined, t109650, uint32_t(1)); }); set(c2_53818, NM(27), t109651, SITE(72586)); t109651; });
(void)({ const Value t109652 = c2_53818; invoke(t109652, NM(186), SITE(72587), nullptr, uint32_t(0)); });
(void)({ const Value t109653 = c2_53818; ({ const Value t109654[] = {Value((num(x_53821) - (1.5 * num(m3_53823)))), Value((num(y_53822) - (0.75 * num(m3_53823))))}; invoke(t109653, NM(193), SITE(72588), t109654, uint32_t(2)); }); });
(void)({ const Value t109655 = c2_53818; ({ const Value t109656[] = {add(x_53821, Value((1.5 * num(m3_53823)))), Value((num(y_53822) - (0.75 * num(m3_53823))))}; invoke(t109655, NM(192), SITE(72589), t109656, uint32_t(2)); }); });
(void)({ const Value t109657 = c2_53818; ({ const Value t109658[] = {add(x_53821, Value((1.35 * num(m3_53823)))), y_53822}; invoke(t109657, NM(192), SITE(72590), t109658, uint32_t(2)); }); });
(void)({ const Value t109659 = c2_53818; ({ const Value t109660[] = {Value((num(x_53821) - (1.35 * num(m3_53823)))), y_53822}; invoke(t109659, NM(192), SITE(72591), t109660, uint32_t(2)); }); });
(void)({ const Value t109661 = c2_53818; invoke(t109661, NM(191), SITE(72592), nullptr, uint32_t(0)); });
(void)({ const Value t109662 = c2_53818; invoke(t109662, NM(188), SITE(72593), nullptr, uint32_t(0)); });
(void)({ const Value t109663 = c2_53818; invoke(t109663, NM(190), SITE(72594), nullptr, uint32_t(0)); });
(void)({ const Value t109664 = c2_53818; invoke(t109664, NM(186), SITE(72595), nullptr, uint32_t(0)); });
(void)({ const Value t109665 = c2_53818; ({ const Value t109666[] = {add(x_53821, Value((1.05 * num(m3_53823)))), Value((num(y_53822) - (1.9 * num(m3_53823)))), Value((0.26 * num(m3_53823))), Value((1.9 * num(m3_53823)))}; invoke(t109665, NM(250), SITE(72596), t109666, uint32_t(4)); }); });
(void)({ const Value t109667 = c2_53818; invoke(t109667, NM(188), SITE(72597), nullptr, uint32_t(0)); });
(void)({ const Value t109668 = c2_53818; invoke(t109668, NM(190), SITE(72598), nullptr, uint32_t(0)); });
if (less(get(K_53815, NM(363), SITE(72599)), Value(0.8), 0)) {
{
(void)({ const Value t109672 = ({ const Value t109669[] = {({ const Value t109670 = K_53815; ({ const Value t109671[] = {get(L3_53820, NM(308), SITE(72600)), G.WHITE5_696, Value(0.5)}; invoke(t109670, NM(269), SITE(72601), t109671, uint32_t(3)); }); }), Value(0.9)}; call(css12_53819, undefined, t109669, uint32_t(2)); }); set(c2_53818, NM(185), t109672, SITE(72602)); t109672; });
(void)({ const double t109673 = Jmax(1.0, (0.07 * num(m3_53823))); set(c2_53818, NM(189), Value(t109673), SITE(72603)); t109673; });
(void)({ const Value t109674 = c2_53818; invoke(t109674, NM(186), SITE(72604), nullptr, uint32_t(0)); });
(void)({ const Value t109675 = c2_53818; ({ const Value t109676[] = {add(x_53821, Value((1.05 * num(m3_53823)))), Value((num(y_53822) - (1.5 * num(m3_53823))))}; invoke(t109675, NM(193), SITE(72605), t109676, uint32_t(2)); }); });
(void)({ const Value t109677 = c2_53818; ({ const Value t109678[] = {add(x_53821, Value((0.55 * num(m3_53823)))), Value((num(y_53822) - (1.55 * num(m3_53823)))), add(x_53821, Value((0.5 * num(m3_53823)))), Value((num(y_53822) - (0.75 * num(m3_53823))))}; invoke(t109677, NM(248), SITE(72606), t109678, uint32_t(4)); }); });
(void)({ const Value t109679 = c2_53818; invoke(t109679, NM(190), SITE(72607), nullptr, uint32_t(0)); });
}
}
if (less(get(K_53815, NM(363), SITE(72608)), Value(0.4), 0)) {
{
(void)({ const Value t109681 = ({ const Value t109680[] = {listed({Value(206.0), Value(70.0), Value(86.0)})}; call(fill_53824, undefined, t109680, uint32_t(1)); }); set(c2_53818, NM(27), t109681, SITE(72609)); t109681; });
{ double e_53826 = 0.0;
for (; (e_53826 < 5.0); (e_53826 = (e_53826 + 1.0))) {
{
(void)({ const Value t109683 = c2_53818; invoke(t109683, NM(186), SITE(72610), nullptr, uint32_t(0)); });
(void)({ const Value t109684 = c2_53818; ({ const Value t109685[] = {add(x_53821, Value(((0.95 + (Jmod(e_53826, 3.0) * 0.16)) * num(m3_53823)))), Value((num(y_53822) - ((1.95 + (double(i32(e_53826) & i32(1.0)) * 0.1)) * num(m3_53823)))), Value((0.1 * num(m3_53823))), Value(0.0), Value(G.TAU11_695)}; invoke(t109684, NM(202), SITE(72611), t109685, uint32_t(5)); }); });
(void)({ const Value t109686 = c2_53818; invoke(t109686, NM(188), SITE(72612), nullptr, uint32_t(0)); });
}
} }
}
}
return undefined;
}
// haydry 15636
Value w7947(const Call& c) { (void)c;     Value K_53832 = c[0]; Value q2_53833 = c[1]; Value T5_53834 = c[2]; 
const Value t109694 = K_53832; needObject(t109694); Value c2_53835 = get(t109694, NM(167), SITE(72622)); const Value t109695 = T5_53834; needObject(t109695); Value m3_53836 = get(t109695, NM(270), SITE(72623)); Value fill_53837 = get(t109695, NM(188), SITE(72624)); Value ink2_53838 = get(t109695, NM(274), SITE(72625));
{ double j_53839 = 0.0;
for (; (j_53839 < 8.0); (j_53839 = (j_53839 + 1.0))) {
{
const Value t109703 = listOf(({ const Value t109697 = T5_53834; ({ const Value t109698[] = {({ Value t109702 = ({ Value t109699 = get(q2_53833, NM(78), SITE(72626)); add(t109699, Value(((j_53839 - 4.0) * 3.1))); }); add(t109702, Value((num(({ const Value t109700 = T5_53834; ({ const Value t109701[] = {Value(j_53839)}; invoke(t109700, NM(165), SITE(72627), t109701, uint32_t(1)); }); })) * 1.2))); })}; invoke(t109697, NM(54), SITE(72628), t109698, uint32_t(1)); }); })); Value x_53840 = element(t109703, 0.0); Value y_53841 = element(t109703, 1.0); double h4_53842 = ((1.5 + (0.3 * num(({ const Value t109704 = T5_53834; ({ const Value t109705[] = {Value((j_53839 + 9.0))}; invoke(t109704, NM(165), SITE(72629), t109705, uint32_t(1)); }); })))) * num(m3_53836));
(void)({ const Value t109706 = T5_53834; ({ const Value t109707[] = {x_53840, y_53841, Value(0.6)}; invoke(t109706, NM(346), SITE(72630), t109707, uint32_t(3)); }); });
(void)({ const Value t109709 = ({ const Value t109708[] = {listed({Value(148.0), Value(146.0), Value(98.0)})}; call(fill_53837, undefined, t109708, uint32_t(1)); }); set(c2_53835, NM(27), t109709, SITE(72631)); t109709; });
(void)({ const Value t109710 = ink2_53838; set(c2_53835, NM(185), t109710, SITE(72632)); t109710; });
(void)({ const double t109711 = 0.7; set(c2_53835, NM(189), Value(t109711), SITE(72633)); t109711; });
(void)({ const Value t109712 = c2_53835; invoke(t109712, NM(186), SITE(72634), nullptr, uint32_t(0)); });
(void)({ const Value t109713 = c2_53835; ({ const Value t109714[] = {Value((num(x_53840) - (0.6 * num(m3_53836)))), y_53841}; invoke(t109713, NM(193), SITE(72635), t109714, uint32_t(2)); }); });
(void)({ const Value t109715 = c2_53835; ({ const Value t109716[] = {Value((num(x_53840) - (0.75 * num(m3_53836)))), Value((num(y_53841) - (h4_53842 * 0.6))), Value((num(x_53840) - (0.1 * num(m3_53836)))), Value((num(y_53841) - h4_53842))}; invoke(t109715, NM(248), SITE(72636), t109716, uint32_t(4)); }); });
(void)({ const Value t109717 = c2_53835; ({ const Value t109718[] = {add(x_53840, Value((0.1 * num(m3_53836)))), Value((num(y_53841) - h4_53842))}; invoke(t109717, NM(192), SITE(72637), t109718, uint32_t(2)); }); });
(void)({ const Value t109719 = c2_53835; ({ const Value t109720[] = {add(x_53840, Value((0.75 * num(m3_53836)))), Value((num(y_53841) - (h4_53842 * 0.6))), add(x_53840, Value((0.6 * num(m3_53836)))), y_53841}; invoke(t109719, NM(248), SITE(72638), t109720, uint32_t(4)); }); });
(void)({ const Value t109721 = c2_53835; invoke(t109721, NM(191), SITE(72639), nullptr, uint32_t(0)); });
(void)({ const Value t109722 = c2_53835; invoke(t109722, NM(188), SITE(72640), nullptr, uint32_t(0)); });
(void)({ const Value t109723 = c2_53835; invoke(t109723, NM(35), SITE(72641), nullptr, uint32_t(0)); });
(void)({ const Value t109724 = c2_53835; const Value t109726 = get(t109724, NM(30), SITE(72642)); const double t109727 = (num(t109726) * 0.6); set(t109724, NM(30), Value(t109727), SITE(72643)); t109727; });
(void)({ const Value t109728 = c2_53835; invoke(t109728, NM(190), SITE(72644), nullptr, uint32_t(0)); });
(void)({ const Value t109729 = c2_53835; invoke(t109729, NM(40), SITE(72645), nullptr, uint32_t(0)); });
(void)({ const Value t109730 = c2_53835; invoke(t109730, NM(186), SITE(72646), nullptr, uint32_t(0)); });
(void)({ const Value t109731 = c2_53835; ({ const Value t109732[] = {x_53840, Value((num(y_53841) - h4_53842))}; invoke(t109731, NM(193), SITE(72647), t109732, uint32_t(2)); }); });
(void)({ const Value t109733 = c2_53835; ({ const Value t109734[] = {x_53840, Value(({ double t109735 = (num(y_53841) - h4_53842); (t109735 - (0.35 * num(m3_53836))); }))}; invoke(t109733, NM(192), SITE(72648), t109734, uint32_t(2)); }); });
(void)({ const Value t109736 = c2_53835; invoke(t109736, NM(190), SITE(72649), nullptr, uint32_t(0)); });
}
} }
if (less(get(get(K_53832, NM(198), SITE(72650)), NM(383), SITE(72651)), Value((-2.5)), 1)) {
(void)({ const Value t109737 = K_53832; ({ const Value t109738[] = {add(get(q2_53833, NM(78), SITE(72652)), Value(14.0)), get(q2_53833, NM(146), SITE(72653)), ({ Obj* t109739 = object(6); copyInto(t109739, ({ const Value t109740 = K_53832; ({ const Value t109741[] = {get(q2_53833, NM(148), SITE(72654))}; invoke(t109740, NM(384), SITE(72655), t109741, uint32_t(1)); }); })); t109739->put(NM(151), TX(968)); t109739->put(NM(58), TX(969)); t109739->put(NM(113), Value(2.0)); t109739->put(NM(114), TX(6682)); t109739->put(NM(152), Value((-1.0))); Value{t109739}; })}; invoke(t109737, NM(164), SITE(72656), t109738, uint32_t(3)); }); });
}
return undefined;
}
// digger 17186
Value w8025(const Call& c) { Globals& G = *now_; (void)c;     Value K_54540 = c[0]; Value i_54541 = c[1]; Value T5_54542 = c[2]; 
Value P16_54543 = f140(K_54540, T5_54542, made(SHAPE(231), {Value((less(({ const Value t112057 = T5_54542; ({ const Value t112058[] = {Value(1.0)}; invoke(t112057, NM(165), SITE(74241), t112058, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})); Value q2_54544 = ({ Value t112061 = listed({listed({Value(88.0), Value(98.0), Value(108.0)}), listed({Value(164.0), Value(74.0), Value(52.0)}), listed({Value(74.0), Value(100.0), Value(122.0)})}); element(t112061, double(i32((num(({ const Value t112059 = T5_54542; ({ const Value t112060[] = {Value(2.0)}; invoke(t112059, NM(165), SITE(74242), t112060, uint32_t(1)); }); })) * 3.0)) | i32(0.0))); }); double w_54545 = Jmax(1.7, (3.0 * num(get(T5_54542, NM(270), SITE(74243))))); double sw_54546 = (5.0 * std::sin(num(({ double t112062 = (num(get(K_54540, NM(161), SITE(74244))) * 0.03); add(Value(t112062), get(i_54541, NM(144), SITE(74245))); })))); double t_54547 = (num(get(K_54540, NM(161), SITE(74246))) * 0.3);
for (Walk t112063(listed({Value((-16.0)), Value(2.0), Value(20.0)})); t112063.next();) { Value a3_54551 = t112063.now();
(void)({ const Value t112064 = P16_54543; ({ const Value t112065[] = {a3_54551, Value(0.0), Value(14.0), Value(5.4), listed({Value(78.0), Value(80.0), Value(82.0)})}; invoke(t112064, NM(84), SITE(74247), t112065, uint32_t(5)); }); });
}
(void)({ const Value t112066 = P16_54543; ({ const Value t112067[] = {Value((-14.0)), Value(5.0), Value(46.0), Value(7.0), q2_54544}; invoke(t112066, NM(84), SITE(74248), t112067, uint32_t(5)); }); });
(void)({ const Value t112068 = P16_54543; ({ const Value t112069[] = {Value((-2.0)), Value(12.0), Value(20.0), Value(16.0), q2_54544}; invoke(t112068, NM(84), SITE(74249), t112069, uint32_t(5)); }); });
(void)({ const Value t112070 = P16_54543; ({ const Value t112071[] = {Value(0.0), Value(14.0), Value(5.0), Value(3.0), Value(3.8), Value(5.0), Value(1.8), Value(1.6), get(i_54541, NM(144), SITE(74250)), made(SHAPE(455), {Value(1.0)})}; invoke(t112070, NM(289), SITE(74251), t112071, uint32_t(10)); }); });
(void)({ const Value t112072 = P16_54543; ({ const Value t112073[] = {listed({listed({listed({Value(8.0), Value(28.0)}), listed({Value(10.0), Value(88.0)})}), listed({listed({Value(16.0), Value(28.0)}), listed({Value(10.0), Value(88.0)})}), listed({listed({Value(10.0), Value(88.0)}), listed({Value((-84.0)), Value((24.0 + sw_54546))})}), listed({listed({Value(10.0), Value(88.0)}), listed({Value((-46.0)), Value((24.0 + (sw_54546 * 0.5)))})}), listed({listed({Value(10.0), Value(88.0)}), listed({Value(66.0), Value(34.0)})}), listed({listed({Value(10.0), Value(60.0)}), listed({Value(66.0), Value(34.0)})})}), q2_54544, Value(Jmax(1.0, (1.1 * num(get(T5_54542, NM(270), SITE(74252))))))}; invoke(t112072, NM(281), SITE(74253), t112073, uint32_t(3)); }); });
(void)({ const Value t112074 = P16_54543; ({ const Value t112075[] = {listed({listed({Value(0.0), Value(26.0)}), listed({Value((-92.0)), Value((18.0 + sw_54546))})}), listed({listed({Value(0.0), Value(20.0)}), listed({Value((-92.0)), Value((14.0 + sw_54546))})}), Value(14.0), q2_54544, Value((w_54545 * 0.5))}; invoke(t112074, NM(291), SITE(74254), t112075, uint32_t(5)); }); });
(void)({ const Value t112076 = P16_54543; ({ const Value t112077[] = {Value(0.0), Value(23.0), Value((-92.0)), Value((16.0 + sw_54546)), Value(2.6), q2_54544}; invoke(t112076, NM(282), SITE(74255), t112077, uint32_t(6)); }); });
(void)({ const Value t112078 = P16_54543; ({ const Value t112079[] = {listed({listed({Value(16.0), Value(28.0)}), listed({Value(70.0), Value(36.0)})}), listed({listed({Value(16.0), Value(20.0)}), listed({Value(70.0), Value(30.0)})}), Value(8.0), q2_54544, Value((w_54545 * 0.5))}; invoke(t112078, NM(291), SITE(74256), t112079, uint32_t(5)); }); });
(void)({ const Value t112080 = P16_54543; ({ const Value t112081[] = {Value(62.0), Value(26.0), Value(16.0), Value(14.0), listed({Value(116.0), Value(118.0), Value(118.0)})}; invoke(t112080, NM(84), SITE(74257), t112081, uint32_t(5)); }); });
(void)({ const Value t112082 = P16_54543; ({ const Value t112083[] = {Value(20.0), Value(14.0), Value(128.0), Value(26.0), Value(2.8), q2_54544}; invoke(t112082, NM(282), SITE(74258), t112083, uint32_t(6)); }); });
(void)({ const Value t112084 = P16_54543; ({ const Value t112085[] = {listed({listed({Value(20.0), Value(16.0)}), listed({Value(128.0), Value(28.0)})}), listed({listed({Value(20.0), Value(12.0)}), listed({Value(128.0), Value(24.0)})}), Value(16.0), q2_54544, Value((w_54545 * 0.4))}; invoke(t112084, NM(291), SITE(74259), t112085, uint32_t(5)); }); });
double a2_54548 = (-96.0); double b_54549 = (14.0 + sw_54546);
(void)({ const Value t112086 = P16_54543; ({ const Value t112087[] = {Value(a2_54548), Value(b_54549), Value(10.5), null}; invoke(t112086, NM(267), SITE(74260), t112087, uint32_t(4)); }); });
(void)({ const Value t112088 = P16_54543; ({ const Value t112089[] = {Value(a2_54548), Value(b_54549), Value(7.6), q2_54544}; invoke(t112088, NM(267), SITE(74261), t112089, uint32_t(4)); }); });
Value l_54550 = Value(array());
{ double e_54552 = 0.0;
for (; (e_54552 < 14.0); (e_54552 = (e_54552 + 1.0))) {
{
double u_54553 = (t_54547 + (({ double t112091 = e_54552; (t112091 * G.TAU7_477); }) / 14.0));
(void)({ const Value t112092 = l_54550; ({ const Value t112093[] = {listed({listed({Value((a2_54548 + (std::cos(u_54553) * 7.6))), Value((b_54549 + (std::sin(u_54553) * 7.6)))}), listed({Value((a2_54548 + (std::cos(u_54553) * 11.4))), Value((b_54549 + (std::sin(u_54553) * 11.4)))}), listed({Value((a2_54548 + (std::cos((u_54553 + 0.2)) * 11.2))), Value((b_54549 + (std::sin((u_54553 + 0.2)) * 11.2)))})})}; invoke(t112092, NM(2), SITE(74262), t112093, uint32_t(1)); }); });
}
} }
(void)({ const Value t112094 = P16_54543; ({ const Value t112095[] = {l_54550, q2_54544, Value(Jmax(1.0, (1.1 * num(get(T5_54542, NM(270), SITE(74263))))))}; invoke(t112094, NM(281), SITE(74264), t112095, uint32_t(3)); }); });
(void)({ const Value t112096 = P16_54543; ({ const Value t112097[] = {Value(10.0), Value(90.0), Value(2.2), listed({Value(226.0), Value(60.0), Value(50.0)})}; invoke(t112096, NM(292), SITE(74265), t112097, uint32_t(4)); }); });
for (Walk t112098(listed({listed({Value((-88.0)), Value(24.0)}), listed({Value((-40.0)), Value(26.0)}), listed({Value(8.0), Value(30.0)}), listed({Value(60.0), Value(40.0)}), listed({Value(120.0), Value(28.0)})})); t112098.next();) { const Value t112099 = listOf(t112098.now()); Value u_54554 = element(t112099, 0.0); Value v_54555 = element(t112099, 1.0);
(void)({ const Value t112100 = P16_54543; ({ const Value t112101[] = {u_54554, v_54555, Value(2.0), listed({Value(255.0), Value(238.0), Value(200.0)}), Value(1.0)}; invoke(t112100, NM(292), SITE(74266), t112101, uint32_t(5)); }); });
}
(void)({ const Value t112102 = P16_54543; ({ const Value t112103[] = {Value((-90.0)), Value(12.0), Value(46.0), listed({Value(255.0), Value(226.0), Value(170.0)}), Value(0.35)}; invoke(t112102, NM(294), SITE(74267), t112103, uint32_t(5)); }); });
(void)({ const Value t112104 = P16_54543; ({ const Value t112105[] = {listed({listed({Value(126.0), Value((-2.0))}), listed({Value(132.0), Value((9.0 + (3.0 * std::sin(num(get(i_54541, NM(144), SITE(74268)))))))}), listed({Value(150.0), Value((-2.0))})}), listed({Value(92.0), Value(82.0), Value(68.0)})}; invoke(t112104, NM(280), SITE(74269), t112105, uint32_t(2)); }); });
if (less(get(get(K_54540, NM(158), SITE(74270)), NM(525), SITE(74271)), Value(0.3), 0)) {
{ double e_54556 = 0.0;
for (; (e_54556 < 4.0); (e_54556 = (e_54556 + 1.0))) {
(void)({ const Value t112107 = P16_54543; ({ const Value t112108[] = {Value(((a2_54548 - 4.0) + (e_54556 * 2.0))), Value(2.0), Value(2.0), Value(9.0), Value(9.0), Value(0.12), Value(4.0), listed({Value(170.0), Value(150.0), Value(120.0)})}; invoke(t112107, NM(295), SITE(74272), t112108, uint32_t(8)); }); });
} }
}
return undefined;
}
// share 17825
Value w8078(const Call& c) { Globals& G = *now_; (void)c;     Value sd_54926 = c[0]; Value X_54927 = c[1]; Value z_54928 = c[2]; 
return ({ const Value t113307[] = {({ const Value t113308[] = {sd_54926, Value((1670.0 + (less(z_54928, Value(600.0), 1) ? 1.0 : 0.0))), Value((num(X_54927) / 420.0))}; call(G.noise_261, undefined, t113308, uint32_t(3)); }), Value(0.06), Value(0.2)}; call(G.ease_259, undefined, t113307, uint32_t(3)); });
}
// fruit 17886
Value w8087(const Call& c) { (void)c;     Value kind3_54998 = c[0]; 
return Value(function(w8088, "", 3, {kind3_54998}, 2));
}
// rod 21417
Value w8326(const Call& c) { Globals& G = *now_; (void)c;     Value P16_56135 = c[0]; Value w_56136 = c[1]; Value h4_56137 = c[2]; 
(void)({ const Value t115925 = P16_56135; ({ const Value t115926[] = {({ const Value t115927[] = {Value((-9.0)), Value((-9.0)), add(w_56136, Value(9.0)), add(h4_56137, Value(9.0))}; call(G.bx_880, undefined, t115927, uint32_t(4)); }), listed({Value(58.0), Value(52.0), Value(46.0)})}; invoke(t115925, NM(208), SITE(76536), t115926, uint32_t(2)); }); });
return undefined;
}
// function 23022
Value w8370(const Call& c) { (void)c;   const Value g_56330 = c.fn->held_()[0];  const Value t116235 = listOf(c[0]); Value c2_56331 = element(t116235, 0.0); Value p_56332 = element(t116235, 1.0); 
return ({ const Value t116236 = g_56330; ({ const Value t116237[] = {p_56332, c2_56331}; invoke(t116236, NM(45), SITE(76681), t116237, uint32_t(2)); }); });
}
// function 23206
Value w8392(const Call& c) { (void)c;     Value q2_56417 = c[0]; 
return ({ const Value t116398 = q2_56417; ({ const Value t116399[] = {TX(340)}; invoke(t116398, NM(20), SITE(76755), t116399, uint32_t(1)); }); });
}
// function 23335
Value w8401(const Call& c) { (void)c;     Value q2_56447 = c[0]; 
return ({ const Value t116484 = ({ const Value t116482 = q2_56447; ({ const Value t116483[] = {TX(1)}; invoke(t116482, NM(20), SITE(76793), t116483, uint32_t(1)); }); }); ({ const Value t116485[] = {global(NM(601), SITE(76794))}; invoke(t116484, NM(16), SITE(76795), t116485, uint32_t(1)); }); });
}
// function 26403
Value w8454(const Call& c) { (void)c;   const double t_56602 = num(c.fn->held_()[0]);  Value q2_56605 = c[0]; 
return ({ const Value t116835 = ({ const Value t116833 = Value(Jround(((num(q2_56605) * 255.0) / t_56602))); ({ const Value t116834[] = {Value(16.0)}; invoke(t116833, NM(1131), SITE(77004), t116834, uint32_t(1)); }); }); ({ const Value t116836[] = {Value(2.0), TX(10)}; invoke(t116835, NM(1132), SITE(77005), t116836, uint32_t(2)); }); });
}
// function 28954
Value w8528(const Call& c) { (void)c;     Value a2_56839 = c[0]; Value b_56840 = c[1]; 
return Value(({ Value t117395 = get(a2_56839, NM(78), SITE(77415)); (num(t117395) - num(get(b_56840, NM(78), SITE(77416)))); }));
}
// function 28991
Value w8534(const Call& c) { (void)c;   const Value s2_56851 = c.fn->held_()[0];  Value a2_56857 = c[0]; Value b_56858 = c[1]; 
return Value(({ double t117440 = std::fabs((num(get(a2_56857, NM(78), SITE(77473))) - num(s2_56851))); (t117440 - std::fabs((num(get(b_56858, NM(78), SITE(77474))) - num(s2_56851)))); }));
}
// bell 29177
Value w8540(const Call& c) { (void)c;     Value r_56869 = c[0]; 
Value q2_56870 = Value(0.0);
{ double i_56871 = 0.0;
for (; (i_56871 < 4.0); (i_56871 = (i_56871 + 1.0))) {
(void)(q2_56870 = ({ Value t117455 = q2_56870; add(t117455, call(r_56869, undefined, nullptr, uint32_t(0))); }));
} }
return Value(((num(q2_56870) - 2.0) * 1.732));
}
// function 29923
Value w8614(const Call& c) { (void)c;   const Value s2_57203 = c.fn->held_()[0];  Value o_57204 = c[0]; 
return ({ const Value t118355 = ({ const Value t118353 = ({ const bool t118351 = (less(get(o_57204, NM(152), SITE(78461)), Value(0.0), 1) && !truthy(get(o_57204, NM(557), SITE(78462)))); !t118351 ? Value(t118351) : ({ const Value t118350 = get(o_57204, NM(553), SITE(78463)); truthy(t118350) ? t118350 : Value(less(get(o_57204, NM(54), SITE(78464)), Value(0.3), 1)); }); }); !truthy(t118353) ? t118353 : Value(({ Value t118352 = get(o_57204, NM(78), SITE(78465)); less(t118352, Value((num(s2_57203) - 220.0)), 1); })); }); !truthy(t118355) ? t118355 : Value(({ Value t118354 = get(o_57204, NM(78), SITE(78466)); less(t118354, add(s2_57203, Value(300.0)), 0); })); });
}
// fresh 30321
Value w8647(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t118788 = null; set(self, NM(1764), t118788, SITE(78916)); t118788; });
(void)({ const double t118789 = 0.0; set(self, NM(2772), Value(t118789), SITE(78917)); t118789; });
(void)({ const double t118790 = 0.0; set(self, NM(1016), Value(t118790), SITE(78918)); t118790; });
return undefined;
}
// slip 30514
Value w8668(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_57479 = c[0]; Value z_57480 = c[1]; 
return Value((less(get(o_57479, NM(152), SITE(79164)), Value(0.0), 1) ? ({ double t119041 = (num(z_57480) - G.OURS_265); (t119041 / G.LANE_264); }) : ({ double t119044 = (num(get(get(o_57479, NM(730), SITE(79161)), NM(270), SITE(79162))) - 1.0); (t119044 - ({ double t119043 = (num(z_57480) - num(({ const Value t119042[] = {get(o_57479, NM(730), SITE(79163))}; call(G.base_271, undefined, t119042, uint32_t(1)); }))); (t119043 / G.LANE_264); })); })));
}
// clear 32697
Value w8827(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_58543 = c[0]; Value v_58544 = c[1]; 
Value l_58545 = get(self, NM(210), SITE(82986));
{ double i_58546 = (num(lengthOf(l_58545, SITE(82987))) - 1.0);
for (; (i_58546 >= 0.0); (i_58546 = (i_58546 - 1.0))) {
{
Value o_58547 = element(l_58545, i_58546); double d_58548 = (num(get(o_58547, NM(78), SITE(82988))) - num(s2_58543));
if (truthy(({ const Value t122480 = ({ const Value t122479 = ({ const bool t122478 = less(get(o_58547, NM(152), SITE(82989)), Value(0.0), 0); t122478 ? Value(t122478) : get(o_58547, NM(557), SITE(82990)); }); truthy(t122479) ? t122479 : Value(less(get(o_58547, NM(54), SITE(82991)), Value(0.4), 0)); }); truthy(t122480) ? t122480 : get(o_58547, NM(768), SITE(82992)); }))) {
continue;
}
if ((((!truthy(get(get(self, NM(685), SITE(82993)), NM(81), SITE(82994))) && (d_58548 > (G.SIGHT_1184 + 20.0))) && less(v_58544, add(get(o_58547, NM(194), SITE(82995)), Value(2.0)), 1)) && ((d_58548 / (num(v_58544) - num(get(o_58547, NM(194), SITE(82996))))) < 6.0))) {
{
for (Walk t122481(l_58545); t122481.next();) { Value q2_58549 = t122481.now();
if (((((!equal(q2_58549, o_58547) && less(get(q2_58549, NM(152), SITE(82997)), Value(0.0), 1)) && less(get(q2_58549, NM(54), SITE(82998)), Value(0.5), 0)) && !truthy(get(q2_58549, NM(557), SITE(82999)))) && ({ double t122485 = std::fabs(({ Value t122482 = get(q2_58549, NM(78), SITE(83000)); (num(t122482) - num(get(o_58547, NM(78), SITE(83001)))); })); (t122485 < ({ double t122484 = ((num(({ Value t122483 = get(q2_58549, NM(59), SITE(83002)); add(t122483, get(o_58547, NM(59), SITE(83003))); })) / 2.0) + 12.0); (t122484 + ((num(v_58544) - num(get(o_58547, NM(194), SITE(83004)))) * 0.5)); })); }))) {
{
(void)({ const Value t122486 = l_58545; ({ const Value t122487[] = {Value(i_58546), Value(1.0)}; invoke(t122486, NM(349), SITE(83005), t122487, uint32_t(2)); }); });
break;
}
}
}
}
}
}
} }
for (Walk t122488(l_58545); t122488.next();) { Value o_58550 = t122488.now();
{
(void)({ const double t122489 = 0.0; set(o_58550, NM(2), Value(t122489), SITE(83006)); t122489; });
if (truthy(({ const Value t122491 = ({ const bool t122490 = less(get(o_58550, NM(152), SITE(83007)), Value(0.0), 0); t122490 ? Value(t122490) : get(o_58550, NM(557), SITE(83008)); }); truthy(t122491) ? t122491 : Value(less(get(o_58550, NM(54), SITE(83009)), Value(0.5), 0)); }))) {
continue;
}
if ((less(get(self, NM(585), SITE(83010)), Value(0.6), 1) || less(get(self, NM(2677), SITE(83011)), Value(7.0), 1))) {
{
if ((((less(get(o_58550, NM(78), SITE(83012)), s2_58543, 1) && less(get(self, NM(585), SITE(83013)), Value(0.6), 1)) && less(v_58544, get(o_58550, NM(194), SITE(83014)), 1)) && (({ double t122492 = (num(get(o_58550, NM(78), SITE(83015))) - num(s2_58543)); (t122492 / (num(v_58544) - num(get(o_58550, NM(194), SITE(83016))))); }) < 6.0))) {
(void)({ const double t122493 = 5.0; set(o_58550, NM(2), Value(t122493), SITE(83017)); t122493; });
}
continue;
}
}
double d_58551 = (num(get(o_58550, NM(78), SITE(83018))) - num(s2_58543));
if ((((d_58551 > 0.0) && less(v_58544, get(o_58550, NM(194), SITE(83019)), 1)) && ((d_58551 / (num(v_58544) - num(get(o_58550, NM(194), SITE(83020))))) < 6.0))) {
(void)({ const double t122494 = 5.0; set(o_58550, NM(2), Value(t122494), SITE(83021)); t122494; });
} else {
if (((std::fabs(d_58551) < ((num(({ Value t122495 = get(o_58550, NM(59), SITE(83022)); add(t122495, get(self, NM(59), SITE(83023))); })) / 2.0) + 9.0)) && ({ Value t122496 = get(o_58550, NM(2538), SITE(83024)); equal(t122496, ({ 0.0; undefined; })); }))) {
(void)({ const double t122500 = (((((d_58551 > 0.0) || ({ Value t122497 = get(o_58550, NM(194), SITE(83025)); less(t122497, add(v_58544, Value(4.0)), 1); })) && ({ Value t122498 = get(o_58550, NM(118), SITE(83026)); less(t122498, add(v_58544, Value(3.0)), 1); })) && ({ Value t122499 = get(o_58550, NM(2386), SITE(83027)); less(t122499, Value((num(v_58544) - 4.0)), 1); })) ? 5.0 : (-5.0)); set(o_58550, NM(2), Value(t122500), SITE(83028)); t122500; });
}
}
}
}
return undefined;
}
// sneeze 33141
Value w8857(const Call& c) { Globals& G = *now_; (void)c;     Value t_58626 = c[0]; 
Value a2_58627 = ({ const Value t122605[] = {t_58626, Value(0.1), Value(0.9)}; call(G.ease3_1221, undefined, t122605, uint32_t(3)); }); double j_58628 = ({ Value t122608 = ({ const Value t122606[] = {t_58626, Value(1.0), Value(1.12)}; call(G.ease3_1221, undefined, t122606, uint32_t(3)); }); (num(t122608) * (1.0 - num(({ const Value t122607[] = {t_58626, Value(1.3), Value(1.9)}; call(G.ease3_1221, undefined, t122607, uint32_t(3)); })))); });
return made(SHAPE(1442), {Value(((((-0.12) * num(a2_58627)) * (1.0 - j_58628)) + (0.5 * j_58628))), ({ const Value t122609[] = {G.D4_1224, listed({Value(0.13), Value(0.1)}), a2_58627}; call(G.mid2_1223, undefined, t122609, uint32_t(3)); }), G.E_1225, Value(((((-0.35) * num(a2_58627)) * (1.0 - j_58628)) + (0.5 * j_58628)))});
}
// skate 33300
Value w8946(const Call& c) { Globals& G = *now_; (void)c;     Value t_58734 = c[0]; 
return made(SHAPE(1479), {Value(0.74), Value(0.14), listed({Value(0.36), Value(((-0.1) + (0.05 * num(({ const Value t122794[] = {Value((num(t_58734) * 2.0))}; call(G.sin2_1211, undefined, t122794, uint32_t(1)); })))))}), listed({Value((-0.34)), Value((-0.06))}), listed({listed({Value(0.26), Value(0.1)}), listed({Value((-0.24)), Value(0.1)})})});
}
// curveTo 35675
Value w8991(const Call& c) { (void)c;     Value c2_58897 = c[0]; Value a2_58898 = c[1]; Value b_58899 = c[2]; Value d_58900 = c[3]; 
return ({ const Value t123050 = c2_58897; ({ Arr* t123051 = array(3); t123051->push(a2_58898); t123051->push(b_58899); spread(t123051, d_58900); const Value t123051r = invoke(t123050, NM(248), SITE(83190), t123051->a, uint32_t(t123051->n)); keep(t123051); t123051r; }); });
}
// diner 38469
Value w9151(const Call& c) { Globals& G = *now_; (void)c;     Value K_59499 = c[0]; Value i_59500 = c[1]; Value B13_59501 = c[2]; Value T5_59502 = c[3]; 
Value P16_59503 = get(T5_59502, NM(797), SITE(84234)); const Value t124493 = K_59499; needObject(t124493); Value L3_59504 = get(t124493, NM(198), SITE(84235)); Value red_59505 = listed({Value(178.0), Value(58.0), Value(51.0)}); Value sky2_59506 = listed({Value(204.0), Value(214.0), Value(218.0)}); Value low9_59507 = listed({Value(158.0), Value(156.0), Value(150.0)});
(void)({ const Value t124494 = B13_59501; ({ const Value t124495[] = {Value(7.4), Value(0.0), Value(5.4), Value(3.1), ({ const Value t124496[] = {listed({Value(222.0), Value(214.0), Value(196.0)})}; call(P16_59503, undefined, t124496, uint32_t(1)); })}; invoke(t124494, NM(250), SITE(84236), t124495, uint32_t(5)); }); });
(void)({ const Value t124497 = B13_59501; ({ const Value t124498[] = {Value(7.4), Value(2.5), Value(5.4), Value(0.24), ({ const Value t124499[] = {red_59505}; call(P16_59503, undefined, t124499, uint32_t(1)); }), Value(false)}; invoke(t124497, NM(250), SITE(84237), t124498, uint32_t(6)); }); });
(void)({ const Value t124500 = B13_59501; ({ const Value t124501[] = {Value(9.2), Value(0.0), Value(1.1), Value(2.1), ({ const Value t124502[] = {listed({Value(96.0), Value(112.0), Value(116.0)})}; call(P16_59503, undefined, t124502, uint32_t(1)); })}; invoke(t124500, NM(250), SITE(84238), t124501, uint32_t(5)); }); });
(void)({ const Value t124503 = B13_59501; ({ const Value t124504[] = {Value((-7.6)), Value(0.0), Value(15.2), Value(3.7), ({ const Value t124505[] = {sky2_59506}; call(P16_59503, undefined, t124505, uint32_t(1)); })}; invoke(t124503, NM(250), SITE(84239), t124504, uint32_t(5)); }); });
(void)({ const Value t124506 = B13_59501; ({ const Value t124507[] = {Value((-7.6)), Value(0.0), Value(15.2), Value(0.62), ({ const Value t124508[] = {listed({Value(134.0), Value(78.0), Value(62.0)})}; call(P16_59503, undefined, t124508, uint32_t(1)); }), Value(false)}; invoke(t124506, NM(250), SITE(84240), t124507, uint32_t(6)); }); });
(void)({ const Value t124509 = B13_59501; ({ const Value t124510[] = {Value((-7.6)), Value(0.62), Value(15.2), Value(0.56), ({ const Value t124511[] = {low9_59507}; call(P16_59503, undefined, t124511, uint32_t(1)); }), Value(false)}; invoke(t124509, NM(250), SITE(84241), t124510, uint32_t(6)); }); });
(void)({ const Value t124512 = B13_59501; ({ const Value t124513[] = {Value((-7.6)), Value(0.8), Value(15.2), Value(0.22), ({ const Value t124514[] = {red_59505}; call(P16_59503, undefined, t124514, uint32_t(1)); }), Value(false)}; invoke(t124512, NM(250), SITE(84242), t124513, uint32_t(6)); }); });
(void)({ const Value t124515 = B13_59501; ({ const Value t124516[] = {Value((-7.6)), Value(2.75), Value(15.2), Value(0.24), ({ const Value t124517[] = {red_59505}; call(P16_59503, undefined, t124517, uint32_t(1)); }), Value(false)}; invoke(t124515, NM(250), SITE(84243), t124516, uint32_t(6)); }); });
for (Walk t124518(listed({listed({Value((-7.6)), Value(0.3), Value(0.62)}), listed({Value((-7.3)), Value(0.35), Value(0.8)}), listed({Value(7.3), Value(0.3), Value(0.62)}), listed({Value(6.95), Value(0.35), Value(0.8)})})); t124518.next();) { const Value t124519 = listOf(t124518.now()); Value x_59508 = element(t124519, 0.0); Value w_59509 = element(t124519, 1.0); Value k_59510 = element(t124519, 2.0);
(void)({ const Value t124520 = B13_59501; ({ const Value t124521[] = {x_59508, Value(0.62), w_59509, Value(3.05), ({ const Value t124522[] = {({ const Value t124523 = sky2_59506; ({ const Value t124524[] = {Value(function(w9152, "", 1, {k_59510}, 2))}; invoke(t124523, NM(16), SITE(84244), t124524, uint32_t(1)); }); })}; call(P16_59503, undefined, t124522, uint32_t(1)); }), Value(false)}; invoke(t124520, NM(250), SITE(84245), t124521, uint32_t(6)); }); });
}
if (less(get(B13_59501, NM(270), SITE(84246)), Value(6.0), 1)) {
(void)({ const Value t124525 = B13_59501; ({ const Value t124526[] = {({ Arr* t124527 = array(1); spread(t124527, ({ const Value t124528[] = {Value((-7.6)), Value(7.6), listed({Value(0.7), Value(1.1), Value(3.1), Value(3.22), Value(3.34), Value(3.46)})}; call(G.rows_1427, undefined, t124528, uint32_t(3)); })); Value{t124527}; }), Value(0.6), Value(0.35)}; invoke(t124525, NM(281), SITE(84247), t124526, uint32_t(3)); }); });
}
(void)({ const Value t124529 = B13_59501; ({ const Value t124530[] = {listed({listed({Value((-7.8)), Value(3.6)}), listed({Value((-7.2)), Value(4.05)}), listed({Value((-5.4)), Value(4.3)}), listed({Value(5.4), Value(4.3)}), listed({Value(7.2), Value(4.05)}), listed({Value(7.8), Value(3.6)})}), ({ const Value t124531[] = {K_59499, T5_59502, listed({Value(186.0), Value(194.0), Value(196.0)})}; call(G.top_1429, undefined, t124531, uint32_t(3)); })}; invoke(t124529, NM(312), SITE(84248), t124530, uint32_t(2)); }); });
(void)({ const Value t124532 = T5_59502; ({ const Value t124533[] = {B13_59501}; invoke(t124532, NM(451), SITE(84249), t124533, uint32_t(1)); }); });
(void)({ const Value t124534 = B13_59501; ({ const Value t124535[] = {Value((-1.1)), Value(0.0), Value(2.4), Value(0.3), ({ const Value t124536[] = {listed({Value(176.0), Value(170.0), Value(160.0)})}; call(P16_59503, undefined, t124536, uint32_t(1)); })}; invoke(t124534, NM(250), SITE(84250), t124535, uint32_t(5)); }); });
(void)({ const Value t124537 = B13_59501; ({ const Value t124538[] = {Value((-0.8)), Value(0.3), Value(1.8), Value(0.3), ({ const Value t124539[] = {listed({Value(190.0), Value(184.0), Value(172.0)})}; call(P16_59503, undefined, t124539, uint32_t(1)); })}; invoke(t124537, NM(250), SITE(84251), t124538, uint32_t(5)); }); });
(void)({ const Value t124540 = B13_59501; ({ const Value t124541[] = {({ const Value t124542 = listed({Value((-3.2)), Value(0.0), Value(3.2)}); ({ const Value t124543[] = {Value(function(w9153, "", 1, {}, 2))}; invoke(t124542, NM(16), SITE(84252), t124543, uint32_t(1)); }); }), Value(Jmax(1.4, (0.12 * num(get(B13_59501, NM(270), SITE(84253)))))), Value(1.0), listed({Value(120.0), Value(116.0), Value(112.0)})}; invoke(t124540, NM(281), SITE(84254), t124541, uint32_t(4)); }); });
(void)({ const Value t124544 = B13_59501; ({ const Value t124545[] = {Value((-4.0)), Value(5.9), Value(8.0), Value(2.2), ({ const Value t124546[] = {listed({Value(72.0), Value(40.0), Value(42.0)})}; call(P16_59503, undefined, t124546, uint32_t(1)); })}; invoke(t124544, NM(250), SITE(84255), t124545, uint32_t(5)); }); });
(void)({ const Value t124547[] = {K_59499, B13_59501, T5_59502, TX(6973), Value(0.0), Value(6.24), Value(1.8), listed({Value(246.0), Value(120.0), Value(96.0)}), listed({Value(255.0), Value(110.0), Value(84.0)})}; call(G.say2_1426, undefined, t124547, uint32_t(9)); });
(void)({ const Value t124548 = B13_59501; ({ const Value t124549[] = {listed({listed({listed({Value((-3.85)), Value(6.05)}), listed({Value(3.85), Value(6.05)}), listed({Value(3.85), Value(7.95)}), listed({Value((-3.85)), Value(7.95)}), listed({Value((-3.85)), Value(6.05)})})}), Value(Jmax(1.2, (0.07 * num(get(B13_59501, NM(270), SITE(84256)))))), Value(1.0), (less(get(L3_59504, NM(230), SITE(84257)), Value(0.2), 1) ? listed({Value(120.0), Value(230.0), Value(220.0)}) : listed({Value(150.0), Value(206.0), Value(200.0)}))}; invoke(t124548, NM(281), SITE(84258), t124549, uint32_t(4)); }); });
if (!truthy(get(T5_59502, NM(430), SITE(84259)))) {
{
double h4_59513 = Jmod(num(({ const Value t124550 = get(get(K_59499, NM(159), SITE(84260)), NM(160), SITE(84261)); truthy(t124550) ? t124550 : Value(12.0); })), 24.0); double a2_59514 = (((h4_59513 / 12.0) * 2.0) * M_PI); double b_59515 = ((Jmod(h4_59513, 1.0) * 2.0) * M_PI);
(void)({ const Value t124551 = B13_59501; ({ const Value t124552[] = {Value(5.7), Value(5.1), Value(0.72), ({ const Value t124553[] = {red_59505}; call(P16_59503, undefined, t124553, uint32_t(1)); })}; invoke(t124551, NM(267), SITE(84262), t124552, uint32_t(4)); }); });
(void)({ const Value t124554 = B13_59501; ({ const Value t124555[] = {Value(5.7), Value(5.1), Value(0.58), ({ const Value t124556 = K_59499; ({ const Value t124557[] = {({ const Value t124558 = K_59499; ({ const Value t124559[] = {({ const Value t124560[] = {G.CREAM4_1422}; call(P16_59503, undefined, t124560, uint32_t(1)); }), listed({Value(255.0), Value(240.0), Value(206.0)}), Value((0.8 * num(get(L3_59504, NM(230), SITE(84263)))))}; invoke(t124558, NM(269), SITE(84264), t124559, uint32_t(3)); }); })}; invoke(t124556, NM(268), SITE(84265), t124557, uint32_t(1)); }); })}; invoke(t124554, NM(267), SITE(84266), t124555, uint32_t(4)); }); });
(void)({ const Value t124561 = B13_59501; ({ const Value t124562[] = {listed({listed({listed({Value(5.7), Value(5.1)}), listed({Value((5.7 + (0.24 * std::sin(a2_59514)))), Value((5.1 + (0.24 * std::cos(a2_59514))))})}), listed({listed({Value(5.7), Value(5.1)}), listed({Value((5.7 + (0.4 * std::sin(b_59515)))), Value((5.1 + (0.4 * std::cos(b_59515))))})})}), Value(1.3), Value(1.0), listed({Value(40.0), Value(40.0), Value(44.0)})}; invoke(t124561, NM(281), SITE(84267), t124562, uint32_t(4)); }); });
(void)({ const Value t124563[] = {B13_59501, T5_59502, Value((-14.0)), Value(5.0)}; call(G.bikeRow_1430, undefined, t124563, uint32_t(4)); });
(void)({ const Value t124564 = B13_59501; ({ const Value t124565[] = {Value(13.6), Value(0.0), Value(0.3), Value(2.6), ({ const Value t124566[] = {listed({Value(150.0), Value(150.0), Value(146.0)})}; call(P16_59503, undefined, t124566, uint32_t(1)); }), Value(false)}; invoke(t124564, NM(250), SITE(84268), t124565, uint32_t(6)); }); });
(void)({ const Value t124567 = B13_59501; ({ const Value t124568[] = {Value(12.9), Value(2.5), Value(1.7), Value(1.0), ({ const Value t124569[] = {listed({Value(84.0), Value(150.0), Value(148.0)})}; call(P16_59503, undefined, t124569, uint32_t(1)); })}; invoke(t124567, NM(250), SITE(84269), t124568, uint32_t(5)); }); });
(void)({ const Value t124570[] = {K_59499, B13_59501, T5_59502, TX(6974), Value(13.75), Value(2.76), Value(0.62), G.CREAM4_1422}; call(G.say2_1426, undefined, t124570, uint32_t(8)); });
}
}
return undefined;
}
// function 39393
Value w9227(const Call& c) { (void)c;   Box* x_59870 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  const Value t125686 = listOf(c[0]); Value s2_59874 = element(t125686, 0.0); 
return Value(less(s2_59874, x_59870->v, 0));
}
// function 44417
Value w9344(const Call& c) { (void)c;   const Value buy2_60277 = c.fn->held_()[0];   
return get(buy2_60277, NM(1007), SITE(86447));
}
// function 44458
static Sleeper g9347(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; Value self = c.self; const Value x02_60290 = c.fn->held_()[0]; const Value X_60289 = c.fn->held_()[1]; const Value b_60287 = c.fn->held_()[2];  
double t_60291 = 0.0;
while ((t_60291 < 1.0)) {
{
(void)(t_60291 = ({ double t127571 = t_60291; (t127571 + (num((co_await Rest{undefined})) / 0.8)); }));
(void)({ const Value t127573 = add(x02_60290, Value(({ double t127572 = (num(X_60289) - num(x02_60290)); (t127572 * Jmin(1.0, t_60291)); }))); set(b_60287, NM(7), t127573, SITE(86503)); t127573; });
(void)({ const double t127576 = (((({ double t127575 = (4.0 * t_60291); (t127575 * (1.0 - t_60291)); }) * 1.5) > 0.0) ? (({ double t127574 = (4.0 * t_60291); (t127574 * (1.0 - t_60291)); }) * 1.5) : 0.0); set(b_60287, NM(668), Value(t127576), SITE(86504)); t127576; });
}
}
(void)({ const double t127577 = 0.0; set(b_60287, NM(668), Value(t127577), SITE(86505)); t127577; });
co_return undefined;
}
Value w9347(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g9347(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 44878
static Sleeper g9382(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_60385 = c[0]; 
Value a2_60386 = ({ const Value t128397 = S37_60385; ({ const Value t128398[] = {({ const Value t128399 = S37_60385; ({ const Value t128400[] = {TX(1059), TX(1013), TX(1236)}; invoke(t128399, NM(1066), SITE(87073), t128400, uint32_t(3)); }); }), TX(13)}; invoke(t128397, NM(1067), SITE(87074), t128398, uint32_t(2)); }); });
(void)({ const Value t128401 = TX(7005); set(a2_60386, NM(175), t128401, SITE(87075)); t128401; });
Value c2_60387 = ({ const Value t128402 = S37_60385; ({ const Value t128403[] = {TX(1575), add(get(S37_60385, NM(7), SITE(87076)), Value(0.9)), get(S37_60385, NM(146), SITE(87077))}; invoke(t128402, NM(688), SITE(87078), t128403, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t128404 = a2_60386; ({ const Value t128405[] = {get(S37_60385, NM(7), SITE(87079)), get(S37_60385, NM(146), SITE(87080))}; invoke(t128404, NM(1065), SITE(87081), t128405, uint32_t(2)); }); })});
(void)({ const double t128406 = 1.0; set(a2_60386, NM(152), Value(t128406), SITE(87082)); t128406; });
{ double i_60388 = 0.0;
for (; (i_60388 < 6.0); (i_60388 = (i_60388 + 1.0))) {
{
(void)(co_await Each{({ const Value t128408 = a2_60386; ({ const Value t128409[] = {TX(1155), ({ const Value t128410 = S37_60385; ({ const Value t128411[] = {Value(3.0), Value(7.0)}; invoke(t128410, NM(153), SITE(87083), t128411, uint32_t(2)); }); })}; invoke(t128408, NM(1069), SITE(87084), t128409, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t128412 = a2_60386; ({ const Value t128413[] = {({ const Value t128414 = S37_60385; ({ const Value t128415[] = {TX(87), TX(86), TX(1103), TX(1015)}; invoke(t128414, NM(1066), SITE(87085), t128415, uint32_t(4)); }); }), ({ const Value t128416 = S37_60385; ({ const Value t128417[] = {Value(2.0), Value(5.0)}; invoke(t128416, NM(153), SITE(87086), t128417, uint32_t(2)); }); }), made(SHAPE(140), {({ 0.0; undefined; })})}; invoke(t128412, NM(1069), SITE(87087), t128413, uint32_t(3)); }); })});
}
} }
(void)({ const bool t128418 = true; set(c2_60387, NM(1073), Value(t128418), SITE(87088)); t128418; });
(void)(co_await Each{({ const Value t128419 = a2_60386; ({ const Value t128420[] = {TX(1131), Value(2.0)}; invoke(t128419, NM(1069), SITE(87089), t128420, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t128421 = a2_60386; ({ const Value t128422[] = {Value(1.0)}; invoke(t128421, NM(585), SITE(87090), t128422, uint32_t(1)); }); })});
co_return undefined;
}
Value w9382(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g9382(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// step 46504
Value w9504(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value st4_60778 = c[0]; 
Value dt_60779 = ({ const Value t129998[] = {Value(({ Value t130000 = get(st4_60778, NM(161), SITE(88336)); (num(t130000) - num(({ const Value t129999 = get(self, NM(161), SITE(88337)); !t129999.none() ? t129999 : get(st4_60778, NM(161), SITE(88338)); }))); })), Value(0.0), Value(0.1)}; call(G.clamp7_1555, undefined, t129998, uint32_t(3)); });
(void)({ const Value t130001 = get(st4_60778, NM(161), SITE(88339)); set(self, NM(161), t130001, SITE(88340)); t130001; });
(void)({ const Value t130002 = get(st4_60778, NM(1074), SITE(88341)); set(self, NM(1074), t130002, SITE(88342)); t130002; });
(void)({ const Value t130004 = ({ const Value t130003 = get(st4_60778, NM(581), SITE(88343)); truthy(t130003) ? t130003 : get(self, NM(581), SITE(88344)); }); set(self, NM(581), t130004, SITE(88345)); t130004; });
if (truthy(({ const Value t130006 = get(st4_60778, NM(1074), SITE(88346)); !truthy(t130006) ? t130006 : Value(({ Value t130005 = get(get(st4_60778, NM(1074), SITE(88347)), NM(78), SITE(88348)); !equal(t130005, get(self, NM(54), SITE(88349))); })); }))) {
{
(void)({ const Value t130007 = get(get(st4_60778, NM(1074), SITE(88350)), NM(78), SITE(88351)); set(self, NM(54), t130007, SITE(88352)); t130007; });
(void)({ const Value t130009 = ({ const Value t130008[] = {get(self, NM(4), SITE(88353)), get(get(st4_60778, NM(1074), SITE(88354)), NM(78), SITE(88355))}; call(G.wearAt_377, undefined, t130008, uint32_t(2)); }); set(self, NM(163), t130009, SITE(88356)); t130009; });
(void)({ const Value t130011 = (truthy(get(get(self, NM(4), SITE(88360)), NM(126), SITE(88361))) ? ({ const Value t130010[] = {get(self, NM(4), SITE(88357)), get(get(st4_60778, NM(1074), SITE(88358)), NM(78), SITE(88359))}; call(G.peopleAt_357, undefined, t130010, uint32_t(2)); }) : TX(2)); set(self, NM(168), t130011, SITE(88362)); t130011; });
}
}
Value far7_60780 = ({ const Value t130012 = get(st4_60778, NM(353), SITE(88363)); !truthy(t130012) ? t130012 : Value((less(element(get(st4_60778, NM(353), SITE(88364)), 0.0), Value(45.0), 1) || less(element(get(st4_60778, NM(353), SITE(88365)), 1.0), Value((-45.0)), 0))); });
if (truthy(get(st4_60778, NM(353), SITE(88366)))) {
(void)({ const Value t130015 = (truthy(({ const bool t130014 = ({ Value t130013 = get(st4_60778, NM(957), SITE(88369)); equal(t130013, ({ 0.0; undefined; })); }); t130014 ? Value(t130014) : far7_60780; })) ? null : made(SHAPE(1537), {get(st4_60778, NM(957), SITE(88367)), get(st4_60778, NM(319), SITE(88368))})); set(self, NM(957), t130015, SITE(88370)); t130015; });
}
(void)({ const Value t130016 = (truthy(far7_60780) ? listed({Value((-14.0)), Value(15.0)}) : get(st4_60778, NM(353), SITE(88371))); set(self, NM(353), t130016, SITE(88372)); t130016; });
(void)({ const Value t130019 = (truthy(({ const Value t130018 = get(st4_60778, NM(997), SITE(88374)); !truthy(t130018) ? t130018 : Value(less(({ const Value t130017[] = {get(get(st4_60778, NM(997), SITE(88375)), NM(7), SITE(88376))}; call(G.abs7_1551, undefined, t130017, uint32_t(1)); }), Value(32.0), 0)); })) ? get(st4_60778, NM(997), SITE(88373)) : null); set(self, NM(997), t130019, SITE(88377)); t130019; });
(void)({ const Value t130022 = (truthy(({ const Value t130021 = get(st4_60778, NM(997), SITE(88379)); !truthy(t130021) ? t130021 : Value(less(({ const Value t130020[] = {get(get(st4_60778, NM(997), SITE(88380)), NM(7), SITE(88381))}; call(G.abs7_1551, undefined, t130020, uint32_t(1)); }), Value(150.0), 0)); })) ? get(st4_60778, NM(997), SITE(88378)) : null); set(self, NM(2511), t130022, SITE(88382)); t130022; });
(void)({ const Value t130026 = (truthy(({ const Value t130025 = get(self, NM(2511), SITE(88384)); !truthy(t130025) ? t130025 : Value(less(({ const Value t130023[] = {({ const Value t130024 = get(st4_60778, NM(194), SITE(88385)); truthy(t130024) ? t130024 : Value(0.0); })}; call(G.abs7_1551, undefined, t130023, uint32_t(1)); }), Value(0.1), 1)); })) ? get(st4_60778, NM(194), SITE(88383)) : Value(0.0)); set(self, NM(569), t130026, SITE(88386)); t130026; });
if (!truthy(get(st4_60778, NM(1074), SITE(88387)))) {
{
if (truthy(({ const Value t130027 = lengthOf(get(self, NM(2932), SITE(88388)), SITE(88389)); truthy(t130027) ? t130027 : lengthOf(get(self, NM(12), SITE(88390)), SITE(88391)); }))) {
(void)({ const Value t130028 = self; invoke(t130028, NM(205), SITE(88392), nullptr, uint32_t(0)); });
}
(void)({ const Value t130029 = null; set(self, NM(1238), t130029, SITE(88393)); t130029; });
return undefined;
}
}
if (({ Value t130030 = get(self, NM(1238), SITE(88394)); !equal(t130030, get(get(st4_60778, NM(1074), SITE(88395)), NM(78), SITE(88396))); })) {
{
(void)({ const Value t130031 = self; invoke(t130031, NM(205), SITE(88397), nullptr, uint32_t(0)); });
(void)({ const Value t130032 = get(get(st4_60778, NM(1074), SITE(88398)), NM(78), SITE(88399)); set(self, NM(1238), t130032, SITE(88400)); t130032; });
(void)({ const double t130033 = 0.0; set(self, NM(2933), Value(t130033), SITE(88401)); t130033; });
(void)({ const Value t130034 = self; invoke(t130034, NM(1077), SITE(88402), nullptr, uint32_t(0)); });
}
}
if (!truthy(dt_60779)) {
return undefined;
}
(void)({ const Value t130035 = self; const Value t130037 = get(t130035, NM(160), SITE(88403)); const Value t130038 = add(t130037, dt_60779); set(t130035, NM(160), t130038, SITE(88404)); t130038; });
if (truthy(get(st4_60778, NM(158), SITE(88405)))) {
(void)({ const Value t130039 = self; const Value t130041 = get(t130039, NM(2933), SITE(88406)); const Value t130042 = add(t130041, dt_60779); set(t130039, NM(2933), t130042, SITE(88407)); t130042; });
} else {
if (less(({ const Value t130043[] = {get(st4_60778, NM(194), SITE(88408))}; call(G.abs7_1551, undefined, t130043, uint32_t(1)); }), Value(2.0), 1)) {
(void)({ const Value t130045 = ({ const Value t130044[] = {Value(0.0), Value((num(get(self, NM(2933), SITE(88409))) - num(dt_60779)))}; call(G.max8_1550, undefined, t130044, uint32_t(2)); }); set(self, NM(2933), t130045, SITE(88410)); t130045; });
}
}
for (Walk t130046(get(get(self, NM(1442), SITE(88411)), NM(210), SITE(88412))); t130046.next();) { Value g_60781 = t130046.now();
if (truthy(({ const Value t130047 = get(g_60781, NM(1316), SITE(88413)); !truthy(t130047) ? t130047 : Value(less(get(g_60781, NM(160), SITE(88414)), Value(0.8), 3)); }))) {
{
(void)({ const bool t130048 = false; set(g_60781, NM(1316), Value(t130048), SITE(88415)); t130048; });
(void)({ const Value t130052 = ({ const Value t130049[] = {({ const Value t130050 = get(self, NM(335), SITE(88416)); truthy(t130050) ? t130050 : Value(0.0); }), Value((9.0 + (10.0 * num(({ const Value t130051 = self; invoke(t130051, NM(1308), SITE(88417), nullptr, uint32_t(0)); })))))}; call(G.max8_1550, undefined, t130049, uint32_t(2)); }); set(self, NM(335), t130052, SITE(88418)); t130052; });
Value S37_60782 = ({ const Value t130053[] = {self, made(SHAPE(1538), {TX(7039), Value(0.0), Value(true)}), made(SHAPE(246), {Value(({ Value t130054 = get(g_60781, NM(78), SITE(88419)); (num(t130054) - num(get(get(st4_60778, NM(1074), SITE(88420)), NM(78), SITE(88421)))); })), Value((30.0 - num(get(g_60781, NM(710), SITE(88422)))))})}; construct(G.Scene_1565, t130053, uint32_t(3)); });
(void)({ const Value t130055 = get(S37_60782, NM(1434), SITE(88423)); ({ const Value t130056[] = {g_60781}; invoke(t130055, NM(2), SITE(88424), t130056, uint32_t(1)); }); });
(void)({ const Value t130057 = S37_60782; set(g_60781, NM(2069), t130057, SITE(88425)); t130057; });
(void)({ const Value t130058 = self; ({ const Value t130059[] = {S37_60782, ({ const Value t130060[] = {S37_60782, ({ const Value t130061 = S37_60782; ({ const Value t130062[] = {g_60781}; invoke(t130061, NM(2928), SITE(88426), t130062, uint32_t(1)); }); })}; call(G.visit_6657, undefined, t130060, uint32_t(2)); })}; invoke(t130058, NM(367), SITE(88427), t130059, uint32_t(2)); }); });
}
}
}
{ Value i_60783 = lengthOf(get(self, NM(2932), SITE(88428)), SITE(88429));
for (; truthy(({ const double t130064 = num(i_60783); i_60783 = Value((t130064 - 1.0)); t130064; })); ) {
{
Value S37_60784 = ({ Value t130065 = get(self, NM(2932), SITE(88430)); element(t130065, i_60783); });
Value on13_60785 = undefined;
{ try {
(void)(on13_60785 = ({ const Value t130067 = S37_60784; ({ const Value t130068[] = {dt_60779}; invoke(t130067, NM(429), SITE(88431), t130068, uint32_t(1)); }); }));
}
 catch (Thrown& t130066) { (void)t130066; Value e_60786 = t130066.v;
(void)(on13_60785 = Value(false));
if (truthy(get(self, NM(2934), SITE(88432)))) {
throw Thrown{({ const Value t130069 = global(NM(51), SITE(88433)); ({ const Value t130070[] = {e_60786, made(SHAPE(1539), {get(get(S37_60784, NM(1040), SITE(88434)), NM(50), SITE(88435))})}; invoke(t130069, NM(459), SITE(88436), t130070, uint32_t(2)); }); })};
}
(void)({ const Value t130071 = global(NM(2354), SITE(88437)); ({ const Value t130072[] = {TX(7040), get(get(S37_60784, NM(1040), SITE(88438)), NM(50), SITE(88439)), e_60786}; invoke(t130071, NM(32), SITE(88440), t130072, uint32_t(3)); }); });
} }
if (!truthy(on13_60785)) {
(void)({ const Value t130073 = self; ({ const Value t130074[] = {S37_60784}; invoke(t130073, NM(76), SITE(88441), t130074, uint32_t(1)); }); });
}
}
} }
if (truthy(get(self, NM(451), SITE(88442)))) {
{
(void)({ const Value t130075 = get(self, NM(451), SITE(88443)); ({ const Value t130076[] = {dt_60779}; invoke(t130075, NM(429), SITE(88444), t130076, uint32_t(1)); }); });
{ try {
(void)({ const Value t130078 = get(self, NM(2935), SITE(88445)); ({ const Value t130079[] = {dt_60779}; invoke(t130078, NM(429), SITE(88446), t130079, uint32_t(1)); }); });
}
 catch (Thrown& t130077) { (void)t130077; Value e_60787 = t130077.v;
if (truthy(get(self, NM(2934), SITE(88447)))) {
throw Thrown{({ const Value t130080 = global(NM(51), SITE(88448)); ({ const Value t130081[] = {e_60787, made(SHAPE(1539), {TX(1484)})}; invoke(t130080, NM(459), SITE(88449), t130081, uint32_t(2)); }); })};
}
(void)({ const Value t130082 = global(NM(2354), SITE(88450)); ({ const Value t130083[] = {TX(1484), e_60787}; invoke(t130082, NM(32), SITE(88451), t130083, uint32_t(2)); }); });
(void)({ const Value t130085 = ({ const Value t130084 = null; set(self, NM(451), t130084, SITE(88452)); t130084; }); set(self, NM(2935), t130085, SITE(88453)); t130085; });
} }
}
}
if (truthy(get(self, NM(569), SITE(88454)))) {
{
for (Walk t130086(get(self, NM(2932), SITE(88455))); t130086.next();) { Value S37_60788 = t130086.now();
for (Walk t130087(get(S37_60788, NM(210), SITE(88456))); t130087.next();) { Value a2_60789 = t130087.now();
if (truthy(({ const bool t130090 = ((((!truthy(get(a2_60789, NM(1081), SITE(88457))) && !truthy(get(a2_60789, NM(463), SITE(88458)))) && !truthy(get(a2_60789, NM(1096), SITE(88459)))) && !less(get(a2_60789, NM(668), SITE(88460)), Value(0.3), 1)) && !equal(get(a2_60789, NM(57), SITE(88461)), TX(976))); !t130090 ? Value(t130090) : ({ const Value t130088 = self; ({ const Value t130089[] = {get(a2_60789, NM(7), SITE(88462)), get(a2_60789, NM(146), SITE(88463))}; invoke(t130088, NM(2931), SITE(88464), t130089, uint32_t(2)); }); }); }))) {
{
double u_60790 = ({ Value t130093 = get(a2_60789, NM(146), SITE(88465)); (num(t130093) - num(({ const Value t130091 = self; ({ const Value t130092[] = {get(a2_60789, NM(7), SITE(88466))}; invoke(t130091, NM(553), SITE(88467), t130092, uint32_t(1)); }); }))); }); Value e_60791 = ({ const Value t130094[] = {Value(0.0), Value((({ Value t130097 = ({ const Value t130095[] = {Value(({ Value t130096 = get(a2_60789, NM(7), SITE(88468)); (num(t130096) - num(get(get(self, NM(2511), SITE(88469)), NM(7), SITE(88470)))); }))}; call(G.abs7_1551, undefined, t130095, uint32_t(1)); }); (num(t130097) - (num(get(get(self, NM(2511), SITE(88471)), NM(59), SITE(88472))) / 2.0)); }) - 0.6))}; call(G.max8_1550, undefined, t130094, uint32_t(2)); }); Value v_60792 = ({ const Value t130098[] = {Value(({ double t130102 = (1.45 - num(({ const Value t130099[] = {Value(u_60790)}; call(G.abs7_1551, undefined, t130099, uint32_t(1)); }))); (t130102 / num(({ const Value t130100[] = {Value(0.25), Value(((num(e_60791) / num(({ const Value t130101[] = {get(self, NM(569), SITE(88473))}; call(G.abs7_1551, undefined, t130101, uint32_t(1)); }))) - 0.3))}; call(G.max8_1550, undefined, t130100, uint32_t(2)); }))); })), Value(2.2), Value(4.5)}; call(G.clamp7_1555, undefined, t130098, uint32_t(3)); }); double q2_60793 = (num(v_60792) * num(dt_60779));
(void)({ const Value t130103 = a2_60789; const Value t130105 = get(t130103, NM(146), SITE(88474)); const Value t130106 = add(t130105, Value((((u_60790 < 0.0) ? (-1.0) : 1.0) * q2_60793))); set(t130103, NM(146), t130106, SITE(88475)); t130106; });
(void)({ const Value t130109 = ({ const Value t130107[] = {({ const Value t130108 = get(a2_60789, NM(2772), SITE(88476)); truthy(t130108) ? t130108 : Value(0.0); }), Value((num(dt_60779) * 1.5))}; call(G.max8_1550, undefined, t130107, uint32_t(2)); }); set(a2_60789, NM(2772), t130109, SITE(88477)); t130109; });
if (({ Value t130110 = get(a2_60789, NM(149), SITE(88478)); !equal(t130110, ({ 0.0; undefined; })); })) {
(void)({ const Value t130111 = a2_60789; ({ const Value t130112[] = {Value(q2_60793), v_60792}; invoke(t130111, NM(1787), SITE(88479), t130112, uint32_t(2)); }); });
}
}
}
}
}
}
}
(void)({ const Value t130115 = ({ const Value t130113 = get(self, NM(12), SITE(88480)); ({ const Value t130114[] = {Value(function(w9505, "", 1, {self}, 2))}; invoke(t130113, NM(53), SITE(88481), t130114, uint32_t(1)); }); }); set(self, NM(12), t130115, SITE(88482)); t130115; });
(void)({ const bool t130116 = false; set(get(self, NM(1442), SITE(88483)), NM(504), Value(t130116), SITE(88484)); t130116; });
if (truthy(({ const Value t130117 = get(st4_60778, NM(158), SITE(88485)); !truthy(t130117) ? t130117 : Value(less(get(self, NM(2933), SITE(88486)), Value(1.5), 1)); }))) {
(void)({ const Value t130118 = self; ({ const Value t130119[] = {dt_60779}; invoke(t130118, NM(1367), SITE(88487), t130119, uint32_t(1)); }); });
}
for (Walk t130120(get(self, NM(2932), SITE(88488))); t130120.next();) { Value S37_60795 = t130120.now();
for (Walk t130121(get(S37_60795, NM(210), SITE(88489))); t130121.next();) { Value a2_60796 = t130121.now();
if (!truthy(get(a2_60796, NM(2936), SITE(88490)))) {
{
(void)({ const double t130122 = 1.0; set(a2_60796, NM(2936), Value(t130122), SITE(88491)); t130122; });
if (truthy(({ const Value t130124 = ({ const Value t130123 = get(a2_60796, NM(1081), SITE(88492)); truthy(t130123) ? t130123 : get(a2_60796, NM(463), SITE(88493)); }); truthy(t130124) ? t130124 : get(a2_60796, NM(1096), SITE(88494)); }))) {
continue;
}
double sg_60797 = (({ Value t130126 = get(a2_60796, NM(7), SITE(88495)); less(t130126, Value((num(({ Value t130125 = element(get(self, NM(353), SITE(88496)), 0.0); add(t130125, element(get(self, NM(353), SITE(88497)), 1.0)); })) / 2.0)), 0); }) ? (-1.0) : 1.0);
{ double n3_60798 = 0.0;
for (; truthy(({ const bool t130130 = (n3_60798 < 20.0); !t130130 ? Value(t130130) : ({ const Value t130128 = get(get(self, NM(1442), SITE(88498)), NM(210), SITE(88499)); ({ const Value t130129[] = {Value(function(w9506, "", 1, {a2_60796, self}, 2))}; invoke(t130128, NM(56), SITE(88500), t130129, uint32_t(1)); }); }); })); (n3_60798 = (n3_60798 + 1.0))) {
(void)({ const Value t130131 = a2_60796; const Value t130133 = get(t130131, NM(7), SITE(88501)); const Value t130134 = add(t130133, Value((sg_60797 * 0.5))); set(t130131, NM(7), t130134, SITE(88502)); t130134; });
} }
}
}
}
}
return undefined;
}
// mesh 49002
Value w9728(const Call& c) { Globals& G = *now_; (void)c;      
return G.mesh_1868;
}
// box 49027
Value w9748(const Call& c) { Globals& G = *now_; (void)c;      
return G.box4_1829;
}
// function 50034
Value w9939(const Call& c) { Globals& G = *now_; (void)c;   const double mid5_62676 = num(c.fn->held_()[0]); const Value W9_62671 = c.fn->held_()[1]; const Value s2_62675 = c.fn->held_()[2]; const Value ph_62673 = c.fn->held_()[3]; const Value bow4_62677 = c.fn->held_()[4]; const Value tilt2_62678 = c.fn->held_()[5]; const Value steps3_62679 = c.fn->held_()[6];  Value x_62680 = c[0]; Value y_62681 = c[1]; 
double u_62682 = ({ double t133848 = (num(x_62680) - mid5_62676); (t133848 / (num(W9_62671) * 0.5)); }); Value m3_62683 = ({ const Value t133849[] = {add(Value((num(x_62680) * 0.22)), s2_62675), Value(({ double t133850 = (num(y_62681) * 0.3); (t133850 + (num(ph_62673) * 0.01)); }))}; call(G.fb_1651, undefined, t133849, uint32_t(2)); }); Value n3_62684 = ({ const Value t133851[] = {({ Value t133852 = add(Value((num(x_62680) * 0.9)), s2_62675); add(t133852, Value((0.2 * num(m3_62683)))); }), Value((num(y_62681) * 1.1))}; call(G.fb_1651, undefined, t133851, uint32_t(2)); }); Value f3_62685 = ({ const Value t133853[] = {Value(({ double t133854 = (num(x_62680) * 2.6); (t133854 + (0.3 * num(n3_62684))); })), add(Value((num(y_62681) * 2.2)), s2_62675)}; call(G.fb_1651, undefined, t133853, uint32_t(2)); }); Value e_62686 = ({ const Value t133855[] = {Value((num(x_62680) * 6.5)), add(Value((num(y_62681) * 4.0)), s2_62675)}; call(G.fb_1651, undefined, t133855, uint32_t(2)); }); double base10_62687 = ({ double t133857 = ({ double t133856 = (0.44 - (num(bow4_62677) * Jpow(std::fabs(u_62682), 1.7))); (t133856 + (num(tilt2_62678) * u_62682)); }); (t133857 + (0.05 * num(m3_62683))); }); double rag_62688 = ({ double t133862 = ({ double t133859 = ({ double t133858 = (0.044 * num(n3_62684)); (t133858 + (0.04 * num(f3_62685))); }); (t133859 + (0.008 * num(e_62686))); }); (t133862 * (1.0 + (1.1 * num(({ const Value t133860[] = {Value((0.5 + (1.6 * num(({ const Value t133861[] = {add(Value((num(x_62680) * 0.35)), s2_62675), Value(3.3)}; call(G.fb_1651, undefined, t133861, uint32_t(2)); })))))}; call(G.clamp4_256, undefined, t133860, uint32_t(1)); }))))); }); double d_62689 = ((num(y_62681) - base10_62687) - rag_62688); Value t_62690 = ({ const Value t133863[] = {Value(((num(y_62681) - base10_62687) / Jmax(0.1, (0.92 - base10_62687))))}; call(G.clamp4_256, undefined, t133863, uint32_t(1)); }); double w_62691 = ({ double t133865 = ({ double t133864 = (((num(steps3_62679) * M_PI) * 2.0) * Jpow(num(t_62690), 0.8)); (t133864 + (1.8 * num(m3_62683))); }); (t133865 + (0.8 * num(n3_62684))); }); double step4_62692 = (0.5 + (0.5 * std::sin(w_62691)));
(void)(G.A_1653 = Value((({ Value t133869 = ({ const Value t133866[] = {Value(d_62689), Value((-0.03)), Value(0.06)}; call(G.ease_259, undefined, t133866, uint32_t(3)); }); (num(t133869) * (1.0 - num(({ const Value t133867[] = {({ Value t133868 = add(y_62681, Value((0.1 * num(m3_62683)))); add(t133868, Value((0.05 * num(n3_62684)))); }), Value(0.62), Value(0.98)}; call(G.ease_259, undefined, t133867, uint32_t(3)); })))); }) * (0.8 + (0.2 * step4_62692)))));
(void)(G.A_1653 = Value(({ Value t133875 = G.A_1653; Jmax(num(t133875), ({ double t133874 = ({ double t133872 = (0.3 * num(({ const Value t133870[] = {Value(d_62689), Value((-0.16)), Value(0.02)}; call(G.ease_259, undefined, t133870, uint32_t(3)); }))); (t133872 * num(({ const Value t133871[] = {Value((0.4 + (1.6 * num(f3_62685))))}; call(G.clamp4_256, undefined, t133871, uint32_t(1)); }))); }); (t133874 * (1.0 - num(({ const Value t133873[] = {y_62681, Value(0.5), Value(0.9)}; call(G.ease_259, undefined, t133873, uint32_t(3)); })))); })); })));
(void)(G.H2_1654 = Value(({ double t133877 = ({ double t133876 = ((0.055 * step4_62692) * (1.0 - (0.5 * num(t_62690)))); (t133876 + (0.02 * num(n3_62684))); }); (t133877 + (0.012 * num(f3_62685))); })));
(void)(G.O_1655 = ({ const Value t133878[] = {Value(({ double t133882 = (({ double t133881 = (1.05 - (0.8 * num(({ const Value t133879[] = {t_62690, Value(0.06), Value(0.4)}; call(G.ease_259, undefined, t133879, uint32_t(3)); })))); (t133881 + (0.5 * num(({ const Value t133880[] = {t_62690, Value(0.5), Value(1.0)}; call(G.ease_259, undefined, t133880, uint32_t(3)); })))); }) + (0.2 * (0.5 - step4_62692))); (t133882 + (0.12 * num(n3_62684))); }))}; call(G.clamp4_256, undefined, t133878, uint32_t(1)); }));
return undefined;
}
// kind 51595
Value w10018(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return ({ const Value t134939 = ({ Value t134936; t134936 = ({ const Value t134938 = ({ Value t134937 = G.KINDS__1720; element(t134937, get(get(self, NM(133), SITE(91533)), NM(352), SITE(91534))); }); if (t134938.none()) goto L134935; element(t134938, 0.0); }); L134935: t134936; }); truthy(t134939) ? t134939 : TX(2); });
}
// function 51655
Value w10025(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    const Value t134980 = listOf(c[0]); Value k_63294 = element(t134980, 0.0); Value w_63295 = element(t134980, 1.0); 
return listed({k_63294, Value((num(w_63295) * num(({ const Value t134981 = self; ({ const Value t134982[] = {k_63294}; invoke(t134981, NM(2825), SITE(91572), t134982, uint32_t(1)); }); }))))});
}
// dent 52024
Value w10047(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value i_63433 = c[0]; 
Value h4_63434 = Value(function(w10048, "h4", 1, {i_63433, self}, 2)); Value w_63435 = get(self, NM(157), SITE(92206)); double s2_63436 = ({ double t135670 = ((num(i_63433) * G.CELL8_1733) + 8.0); (t135670 + ({ double t135669 = (G.CELL8_1733 - 16.0); (t135669 * num(({ const Value t135668[] = {Value(2102.0)}; call(h4_63434, undefined, t135668, uint32_t(1)); }))); })); }); Value r_63437 = ({ const Value t135671[] = {Value(2104.0)}; call(h4_63434, undefined, t135671, uint32_t(1)); }); Value q2_63438 = ({ const Value t135672 = w_63435; ({ const Value t135673[] = {Value(s2_63436)}; invoke(t135672, NM(154), SITE(92207), t135673, uint32_t(1)); }); }); double right_63439 = ({ double t135675 = G.OURS_265; (t135675 - num(({ const Value t135674[] = {q2_63438}; call(G.nearOf_274, undefined, t135674, uint32_t(1)); }))); }); double left_63440 = ({ double t135677 = G.OURS_265; (t135677 - num(({ const Value t135676[] = {q2_63438}; call(G.farOf_275, undefined, t135676, uint32_t(1)); }))); });
if (truthy(({ const Value t135691 = ({ const Value t135682 = lengthOf(({ const Value t135678 = w_63435; ({ const Value t135679[] = {Value((s2_63436 - 8.0)), Value((s2_63436 + 8.0)), TX(48)}; invoke(t135678, NM(75), SITE(92208), t135679, uint32_t(3)); }); }), SITE(92209)); truthy(t135682) ? t135682 : lengthOf(({ const Value t135680 = w_63435; ({ const Value t135681[] = {Value((s2_63436 - 8.0)), Value((s2_63436 + 8.0)), TX(83)}; invoke(t135680, NM(75), SITE(92210), t135681, uint32_t(3)); }); }), SITE(92211)); }); truthy(t135691) ? t135691 : ({ const Value t135683 = regex(TX(7138), ""); ({ const Value t135684[] = {({ const Value t135690 = ({ Value t135686; t135686 = ({ const Value t135687 = w_63435; const Value t135688 = get(t135687, NM(67), SITE(92212)); if (t135688.none()) goto L135685; ({ const Value t135689[] = {Value(s2_63436)}; call(t135688, t135687, t135689, uint32_t(1)); }); }); L135685: t135686; }); truthy(t135690) ? t135690 : TX(2); })}; invoke(t135683, NM(88), SITE(92213), t135684, uint32_t(1)); }); }); }))) {
return null;
}
double edge5_63441 = (((less(r_63437, Value(0.5), 1) && less(r_63437, Value(0.74), 0)) && (right_63439 < 2.6)) ? 1.0 : (less(r_63437, Value(0.9), 1) ? (-1.0) : 0.0)); double L3_63442 = (1.15 + (1.35 * Jpow(num(({ const Value t135692[] = {Value(2103.0)}; call(h4_63434, undefined, t135692, uint32_t(1)); })), 0.8))); double W9_63443 = Jmin((truthy(edge5_63441) ? (0.52 + (0.18 * num(({ const Value t135693[] = {Value(2105.0)}; call(h4_63434, undefined, t135693, uint32_t(1)); })))) : (0.46 + (0.24 * num(({ const Value t135694[] = {Value(2105.0)}; call(h4_63434, undefined, t135694, uint32_t(1)); }))))), (L3_63442 * 0.5)); double way3_63445 = (less(({ const Value t135695[] = {Value(2107.0)}; call(h4_63434, undefined, t135695, uint32_t(1)); }), Value(0.5), 0) ? (-1.0) : 1.0); double end_63446 = (({ Value t135700 = ({ const Value t135696 = w_63435; ({ const Value t135697[] = {Value((s2_63436 + 4.0))}; invoke(t135696, NM(42), SITE(92214), t135697, uint32_t(1)); }); }); less(t135700, ({ const Value t135698 = w_63435; ({ const Value t135699[] = {Value((s2_63436 - 4.0))}; invoke(t135698, NM(42), SITE(92215), t135699, uint32_t(1)); }); }), 1); }) ? (-1.0) : 1.0); double off3_63447 = (less(({ const Value t135701[] = {Value(2108.0)}; call(h4_63434, undefined, t135701, uint32_t(1)); }), Value(0.5), 0) ? (-1.0) : 1.0);
double y02_63448 = ((way3_63445 * L3_63442) * num(f10049(2109.0, 0.05, 0.2, h4_63434))); double y12_63449 = (y02_63448 - ((way3_63445 * L3_63442) * num(f10049(2110.0, 0.52, 0.68, h4_63434)))); double y2_63450 = (y02_63448 + ((way3_63445 * L3_63442) * num(f10049(2111.0, 0.42, 0.56, h4_63434)))); double side7_63451 = ((edge5_63441 * W9_63443) * 0.55);
Value B13_63452 = listed({Value((side7_63451 + (W9_63443 * num(f10049(2112.0, (-0.12), 0.12, h4_63434))))), Value(y02_63448), Value((W9_63443 * num(f10049(2113.0, 0.74, 0.88, h4_63434)))), Value((L3_63442 * num(f10049(2114.0, 0.36, 0.46, h4_63434)))), Value((truthy(edge5_63441) ? (side7_63451 - ((edge5_63441 * W9_63443) * 0.1)) : ((off3_63447 * W9_63443) * num(f10049(2115.0, 0.3, 0.55, h4_63434))))), Value(y12_63449), Value((W9_63443 * num(f10049(2116.0, 0.42, 0.62, h4_63434)))), Value((L3_63442 * num(f10049(2117.0, 0.22, 0.32, h4_63434)))), Value((truthy(edge5_63441) ? (side7_63451 + ((edge5_63441 * W9_63443) * 0.1)) : (((-off3_63447) * W9_63443) * num(f10049(2118.0, 0.35, 0.62, h4_63434))))), Value(y2_63450), Value((W9_63443 * num(f10049(2119.0, 0.32, 0.5, h4_63434)))), Value((L3_63442 * num(f10049(2120.0, 0.15, 0.25, h4_63434)))), Value((side7_63451 + ((off3_63447 * W9_63443) * num(f10049(2121.0, 0.05, 0.3, h4_63434))))), Value(((end_63446 * L3_63442) * num(f10049(2122.0, 0.78, 0.92, h4_63434)))), f10049(2123.0, 0.13, 0.19, h4_63434), Value((L3_63442 * num(f10049(2124.0, 0.22, 0.34, h4_63434))))});
double cut3_63453 = (edge5_63441 * W9_63443); double x_63454 = (truthy(edge5_63441) ? ((edge5_63441 > 0.0) ? ((right_63439 - 0.04) - W9_63443) : ((left_63440 + 0.04) + W9_63443)) : Jmax((left_63440 + (W9_63443 * 1.25)), Jmin((right_63439 - (W9_63443 * 1.25)), (less(r_63437, Value(0.27), 0) ? 0.78 : (less(r_63437, Value(0.5), 0) ? (-0.78) : (less(r_63437, Value(0.74), 0) ? 0.85 : ({ double t135702 = (-G.LANE_264); (t135702 + (less(r_63437, Value(0.84), 0) ? 0.72 : (-0.8))); })))))));
const Value t135703 = listOf(f1788(B13_63452)); Value len2_63455 = element(t135703, 0.0); Value wide4_63456 = element(t135703, 1.0);
if (truthy(({ const Value t135706 = ({ const Value t135704 = self; ({ const Value t135705[] = {Value((s2_63436 - num(len2_63455))), add(Value(s2_63436), len2_63455)}; invoke(t135704, NM(2993), SITE(92216), t135705, uint32_t(2)); }); }); ({ const Value t135707[] = {Value(function(w10050, "", 1, {Value(x_63454), wide4_63456}, 2))}; invoke(t135706, NM(56), SITE(92217), t135707, uint32_t(1)); }); }))) {
return null;
}
return made(SHAPE(1613), {i_63433, Value(s2_63436), Value(x_63454), len2_63455, wide4_63456, Value((0.6 + (5.0 * num(({ const Value t135708[] = {Value(2101.0)}; call(h4_63434, undefined, t135708, uint32_t(1)); }))))), Value((40.0 * num(({ const Value t135709[] = {Value(2106.0)}; call(h4_63434, undefined, t135709, uint32_t(1)); })))), Value(cut3_63453), B13_63452, B13_63452, Value((-1.0)), Value(0.0)});
}
// things 52657
Value w10101(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_63693 = c[0]; 
Value out10_63694 = Value(array()); double G17_63695 = 620.0;
if (truthy(get(get(K_63693, NM(158), SITE(92800)), NM(487), SITE(92801)))) {
return out10_63694;
}
for (Walk t136467(get(self, NM(210), SITE(92802))); t136467.next();) { Value e_63696 = t136467.now();
if (less(get(e_63696, NM(146), SITE(92803)), Value(45.0), 3)) {
(void)({ const Value t136468 = out10_63694; ({ const Value t136469[] = {made(SHAPE(388), {get(e_63696, NM(146), SITE(92804)), Value(function(w10102, "draw", 0, {K_63693, e_63696, self}, 2))})}; invoke(t136468, NM(2), SITE(92805), t136469, uint32_t(1)); }); });
}
}
{ double i_63697 = std::floor(((num(get(K_63693, NM(155), SITE(92806))) - 90.0) / G17_63695));
for (; ({ double t136471 = i_63697; (t136471 <= std::ceil((num(add(get(K_63693, NM(156), SITE(92807)), Value(90.0))) / G17_63695))); }); (i_63697 = (i_63697 + 1.0))) {
{
Value y_63698 = ({ const Value t136472 = self; ({ const Value t136473[] = {K_63693, Value(i_63697)}; invoke(t136472, NM(1457), SITE(92808), t136473, uint32_t(2)); }); });
if (!truthy(y_63698)) {
continue;
}
Value x_63699 = ({ const Value t136474 = K_63693; ({ const Value t136475[] = {get(y_63698, NM(122), SITE(92809)), get(y_63698, NM(146), SITE(92810))}; invoke(t136474, NM(328), SITE(92811), t136475, uint32_t(2)); }); }); double m3_63700 = ({ Value t136477 = get(K_63693, NM(208), SITE(92812)); (num(t136477) / num(({ Value t136476 = get(y_63698, NM(146), SITE(92813)); add(t136476, get(K_63693, NM(319), SITE(92814))); }))); });
if ((((less(x_63699, Value((num(get(get(K_63693, NM(84), SITE(92815)), NM(7), SITE(92816))) - (14.0 * m3_63700))), 0) || less(x_63699, add(get(K_63693, NM(332), SITE(92817)), Value((14.0 * m3_63700))), 1)) || less(({ const Value t136478 = get(K_63693, NM(79), SITE(92818)); ({ const Value t136479[] = {get(y_63698, NM(122), SITE(92819)), get(y_63698, NM(146), SITE(92820))}; invoke(t136478, NM(338), SITE(92821), t136479, uint32_t(2)); }); }), Value(1.5), 1)) || (less(get(y_63698, NM(146), SITE(92822)), Value(52.0), 1) && (std::fabs(({ Value t136484 = ({ const Value t136480 = get(K_63693, NM(79), SITE(92823)); ({ const Value t136481[] = {Value((num(get(y_63698, NM(122), SITE(92824))) - 8.0)), get(y_63698, NM(146), SITE(92825))}; invoke(t136480, NM(54), SITE(92826), t136481, uint32_t(2)); }); }); (num(t136484) - num(({ const Value t136482 = get(K_63693, NM(79), SITE(92827)); ({ const Value t136483[] = {add(get(y_63698, NM(122), SITE(92828)), Value(8.0)), get(y_63698, NM(146), SITE(92829))}; invoke(t136482, NM(54), SITE(92830), t136483, uint32_t(2)); }); }))); })) > 3.0)))) {
continue;
}
(void)({ const Value t136485 = out10_63694; ({ const Value t136486[] = {made(SHAPE(388), {get(y_63698, NM(146), SITE(92831)), Value(function(w10103, "draw", 0, {K_63693, y_63698, x_63699, Value(m3_63700), self}, 2))})}; invoke(t136485, NM(2), SITE(92832), t136486, uint32_t(1)); }); });
}
} }
return out10_63694;
}
// tick 53041
Value w10130(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_63831 = c[0]; Value here3_63832 = c[1]; 
(void)({ const Value t137046 = ({ Value t137045 = ({ const Value t137042 = get(self, NM(1822), SITE(93239)); truthy(t137042) ? t137042 : Value(0.0); }); add(t137045, Value((num(dt_63831) * num(({ const Value t137043[] = {Value(0.45), Value(1.35), ({ const Value t137044[] = {get(here3_63832, NM(141), SITE(93240)), Value(0.1), Value(0.85)}; call(G.ease_259, undefined, t137044, uint32_t(3)); })}; call(G.mix3_257, undefined, t137043, uint32_t(3)); }))))); }); set(self, NM(1822), t137046, SITE(93241)); t137046; });
return undefined;
}
// function 53585
Value w10183(const Call& c) { (void)c;   const Value R5_64151 = c.fn->held_()[0];  Value i_64207 = c[0]; 
return add(element(get(R5_64151, NM(1429), SITE(93983)), i_64207), Value(0.55));
}
// function 54960
Value w10304(const Call& c) { Globals& G = *now_; (void)c;     Value p2_65202 = c[0]; 
return ({ const Value t139835[] = {p2_65202, Value(0.14), TX(3842)}; call(G.spanner_1817, undefined, t139835, uint32_t(3)); });
}
// stone 56022
Value w10402(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_65535 = c[0]; 
const Value t140560 = K_65535; needObject(t140560); Value L3_65536 = get(t140560, NM(198), SITE(95830)); Value mixc17_65537 = get(t140560, NM(269), SITE(95831));
return ({ const Value t140561[] = {({ const Value t140562[] = {({ const Value t140563 = L3_65536; ({ const Value t140564[] = {listed({Value(176.0), Value(172.0), Value(164.0)})}; invoke(t140563, NM(302), SITE(95832), t140564, uint32_t(1)); }); }), get(L3_65536, NM(79), SITE(95833)), Value((0.15 * num(get(L3_65536, NM(230), SITE(95834)))))}; call(mixc17_65537, undefined, t140562, uint32_t(3)); }), get(L3_65536, NM(308), SITE(95835)), Value(0.3)}; call(mixc17_65537, undefined, t140561, uint32_t(3)); });
}
// S6 57167
Value w10444(const Call& c) { (void)c;     Value u_65759 = c[0]; 
return Value(({ double t140882 = (num(u_65759) * num(u_65759)); (t140882 * (3.0 - (2.0 * num(u_65759)))); }));
}
// clear 57365
Value w10466(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
for (Walk t141046(get(self, NM(270), SITE(96117))); t141046.next();) { const Value t141047 = listOf(t141046.now()); Value k_65823 = element(t141047, 0.0); Value e_65824 = element(t141047, 1.0);
(void)({ const Value t141048 = self; ({ const Value t141049[] = {k_65823, e_65824}; invoke(t141048, NM(1060), SITE(96118), t141049, uint32_t(2)); }); });
}
return undefined;
}
// seen2 57947
bool f10499(Value q2_66086, Value tall3_66087, Value tan_66082) { 
double top3_66088 = (-9.0);
{ double p_66089 = 50.0;
for (; ({ double t141670 = p_66089; (t141670 < (num(q2_66086) - 1.0)); }); (void)(p_66089 = (p_66089 * 1.05))) {
(void)(top3_66088 = ({ double t141672 = top3_66088; Jmax(t141672, num(({ const Value t141671[] = {Value(p_66089)}; call(tan_66082, undefined, t141671, uint32_t(1)); }))); }));
} }
return ({ Value t141675 = ({ const Value t141673[] = {q2_66086}; call(tan_66082, undefined, t141673, uint32_t(1)); }); less(t141675, Value(({ double t141674 = top3_66088; (t141674 - ((0.06 * num(tall3_66087)) / num(q2_66086))); })), 3); });
}
// airOf 58341
Value w10545(const Call& c) { Globals& G = *now_; (void)c;     Value place9_66333 = c[0]; Value open11_66334 = c[1]; 
Value o_66335 = ({ Obj* t142124 = object(2); copyInto(t142124, place9_66333); t142124->put(NM(487), ({ 0.0; undefined; })); Value{t142124}; });
for (Walk t142125(G.AIRS_2047); t142125.next();) { Value k_66336 = t142125.now();
if (({ Value t142126 = element(open11_66334, k_66336); !equal(t142126, ({ 0.0; undefined; })); })) {
(void)({ const Value t142127 = element(open11_66334, k_66336); put(o_66335, k_66336, t142127); t142127; });
}
}
return o_66335;
}
// afloat2 62957
Value w10549(const Call& c) { Globals& G = *now_; (void)c;     Value K_66345 = c[0]; Value i_66346 = c[1]; Value T5_66347 = c[2]; Value v_66348 = c[3]; Value way3_66349 = c[4]; Value t142140 = c[5]; if (t142140.undef()) t142140 = get(i_66346, NM(146), SITE(96802)); Value z_66350 = t142140; 
Value R5_66351 = ({ const Value t142141[] = {K_66345}; call(G.river3_2052, undefined, t142141, uint32_t(1)); });
if (!truthy(R5_66351)) {
return null;
}
double dir_66352 = (less(({ const Value t142142 = T5_66347; ({ const Value t142143[] = {Value(2.0)}; invoke(t142142, NM(165), SITE(96803), t142143, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); Value x_66353 = ({ Value t142147 = get(i_66346, NM(78), SITE(96804)); add(t142147, (truthy(v_66348) ? ({ const Value t142144[] = {K_66345, way3_66349, v_66348, ({ const Value t142145 = T5_66347; ({ const Value t142146[] = {Value(3.0)}; invoke(t142145, NM(165), SITE(96805), t142146, uint32_t(1)); }); }), Value(dir_66352)}; call(G.run_485, undefined, t142144, uint32_t(5)); }) : Value(0.0))); }); Value deep4_66354 = ({ const Value t142148[] = {Value(({ Value t142151 = get(R5_66351, NM(454), SITE(96806)); (num(t142151) - num(({ const Value t142149 = get(K_66345, NM(79), SITE(96807)); ({ const Value t142150[] = {x_66353, z_66350}; invoke(t142149, NM(54), SITE(96808), t142150, uint32_t(2)); }); }))); })), Value(0.3), Value(1.6)}; call(G.ease_259, undefined, t142148, uint32_t(3)); }); double m3_66355 = ({ Value t142152 = get(K_66345, NM(208), SITE(96809)); (num(t142152) / num(add(z_66350, get(K_66345, NM(319), SITE(96810))))); }); Value X_66356 = ({ const Value t142153 = K_66345; ({ const Value t142154[] = {x_66353, z_66350}; invoke(t142153, NM(328), SITE(96811), t142154, uint32_t(2)); }); });
if (less(deep4_66354, Value(0.03), 0)) {
return null;
}
(void)({ const Value t142155 = get(K_66345, NM(167), SITE(96812)); const Value t142157 = get(t142155, NM(30), SITE(96813)); const double t142158 = (num(t142157) * num(deep4_66354)); set(t142155, NM(30), Value(t142158), SITE(96814)); t142158; });
return made(SHAPE(1644), {Value(dir_66352), X_66356, Value(m3_66355), ({ Obj* t142159 = object(4); copyInto(t142159, T5_66347); t142159->put(NM(122), X_66356); t142159->put(NM(8), ({ const Value t142160 = K_66345; ({ const Value t142161[] = {get(R5_66351, NM(454), SITE(96815)), z_66350}; invoke(t142160, NM(329), SITE(96816), t142161, uint32_t(2)); }); })); t142159->put(NM(270), Value(m3_66355)); Value{t142159}; })});
}
// jags 64200
Value w10671(const Call& c) { Globals& G = *now_; (void)c;     Value sd_67147 = c[0]; Value k_67148 = c[1]; Value X_67149 = c[2]; Value z_67150 = c[3]; 
return Value(({ double t144340 = (Jmax(0.0, num(({ const Value t144338[] = {sd_67147, add(Value(1664.0), k_67148), Value((num(X_67149) / (num(z_67150) * 0.055)))}; call(G.noise_261, undefined, t144338, uint32_t(3)); }))) * 1.5); (t144340 + (0.5 * num(({ const Value t144339[] = {sd_67147, add(Value(1666.0), k_67148), Value((num(X_67149) / (num(z_67150) * 0.02)))}; call(G.noise_261, undefined, t144339, uint32_t(3)); })))); }));
}
// dwarf 65616
Value w10823(const Call& c) { (void)c;     Value set8_67785 = c[0]; Value h4_67786 = c[1]; Value S37_67787 = c[2]; 
return get(S37_67787, NM(1038), SITE(98870));
}
// X 65769
Value f10841(Value a2_67846, Value x_67838, Value m3_67840, Value dir_67842) { 
return add(x_67838, Value(((num(a2_67846) * num(m3_67840)) * num(dir_67842))));
}
Value w10841(const Call& c) { (void)c; const Value x_67838 = c.fn->held_()[0]; const Value m3_67840 = c.fn->held_()[1]; const Value dir_67842 = c.fn->held_()[2]; return Value(f10841(c[0], x_67838, m3_67840, dir_67842)); }
// locals 67119
Value w10962(const Call& c) { Globals& G = *now_; (void)c;     Value K_68534 = c[0]; Value q2_68535 = c[1]; Value T5_68536 = c[2]; 
bool talk3_68537 = less(({ const Value t147724 = T5_68536; ({ const Value t147725[] = {Value(1.0)}; invoke(t147724, NM(165), SITE(100254), t147725, uint32_t(1)); }); }), Value(0.5), 0);
if (talk3_68537) {
{
{ double j_68538 = 0.0;
for (; ({ double t147729 = j_68538; (t147729 < (2.0 + double(i32((num(({ const Value t147727 = T5_68536; ({ const Value t147728[] = {Value(2.0)}; invoke(t147727, NM(165), SITE(100255), t147728, uint32_t(1)); }); })) * 2.0)) | i32(0.0)))); }); (j_68538 = (j_68538 + 1.0))) {
(void)({ const Value t147730 = K_68534; ({ const Value t147731[] = {({ Value t147732 = get(q2_68535, NM(78), SITE(100256)); add(t147732, Value((j_68538 * 1.3))); }), get(q2_68535, NM(146), SITE(100257)), ({ Obj* t147733 = object(6); copyInto(t147733, ({ const Value t147734 = K_68534; ({ const Value t147735[] = {({ Value t147736 = get(q2_68535, NM(148), SITE(100258)); add(t147736, Value((j_68538 * 5.0))); })}; invoke(t147734, NM(384), SITE(100259), t147735, uint32_t(1)); }); })); t147733->put(NM(113), Value((less(({ const Value t147737 = T5_68536; ({ const Value t147738[] = {Value((10.0 + j_68538))}; invoke(t147737, NM(165), SITE(100260), t147738, uint32_t(1)); }); }), Value(0.75), 0) ? 2.0 : 0.0))); t147733->put(NM(114), ({ Value t147740 = G.HATS2_2222; element(t147740, Jmod(num(({ Value t147739 = get(q2_68535, NM(148), SITE(100261)); add(t147739, Value(j_68538)); })), 4.0)); })); t147733->put(NM(151), (((j_68538 == 1.0) && (std::sin((num(get(K_68534, NM(161), SITE(100262))) * 0.7)) > 0.7)) ? TX(1308) : TX(88))); t147733->put(NM(58), ((j_68538 == 0.0) ? TX(966) : ({ 0.0; undefined; }))); t147733->put(NM(152), Value((truthy(j_68538) ? (-1.0) : 1.0))); Value{t147733}; })}; invoke(t147730, NM(164), SITE(100263), t147731, uint32_t(3)); }); });
} }
}
} else {
(void)({ const Value t147741 = K_68534; ({ const Value t147742[] = {q2_68535, Value(26.0), Value(1.1), ({ const Value t147743[] = {K_68534, Value(Jmod(num(get(q2_68535, NM(148), SITE(100264))), 73.0))}; call(G.cowboy_2223, undefined, t147743, uint32_t(2)); }), (less(({ const Value t147744 = T5_68536; ({ const Value t147745[] = {Value(3.0)}; invoke(t147744, NM(165), SITE(100265), t147745, uint32_t(1)); }); }), Value(0.5), 0) ? TX(858) : null), (less(({ const Value t147749 = T5_68536; ({ const Value t147750[] = {Value(4.0)}; invoke(t147749, NM(165), SITE(100268), t147750, uint32_t(1)); }); }), Value(0.5), 0) ? ({ Obj* t147746 = object(1); copyInto(t147746, ({ const Value t147747 = K_68534; ({ const Value t147748[] = {add(get(q2_68535, NM(148), SITE(100266)), Value(3.0))}; invoke(t147747, NM(384), SITE(100267), t147748, uint32_t(1)); }); })); Value{t147746}; }) : null)}; invoke(t147741, NM(1517), SITE(100269), t147742, uint32_t(6)); }); });
}
return undefined;
}
// utah 67670
Value w11028(const Call& c) { Globals& G = *now_; (void)c;     Value s2_68895 = c[0]; 
Value l_68896 = listed({listed({Value((-0.05)), Value(0.0)}), listed({Value((-0.03)), Value(0.16)})});
{ double e_68897 = 0.0;
for (; (e_68897 <= 16.0); (e_68897 = (e_68897 + 1.0))) {
{
double a2_68898 = ((-0.5) + ((M_PI + 1.0) * (1.0 - (e_68897 / 16.0)))); double r_68899 = (0.8 + (0.3 * num(({ const Value t148521[] = {s2_68895, Value(e_68897)}; call(G.hash_260, undefined, t148521, uint32_t(2)); }))));
(void)({ const Value t148522 = l_68896; ({ const Value t148523[] = {listed({Value(((std::cos(a2_68898) * 0.42) * r_68899)), Value((0.52 + ((std::sin(a2_68898) * 0.48) * r_68899)))})}; invoke(t148522, NM(2), SITE(100713), t148523, uint32_t(1)); }); });
}
} }
(void)({ const Value t148524 = l_68896; ({ const Value t148525[] = {listed({Value(0.04), Value(0.16)}), listed({Value(0.06), Value(0.0)})}; invoke(t148524, NM(2), SITE(100714), t148525, uint32_t(2)); }); });
return l_68896;
}
// share4 69028
Value w11106(const Call& c) { (void)c;     Value K_69131 = c[0]; Value k_69132 = c[1]; 
return Value(function(w11107, "", 1, {K_69131, k_69132}, 2));
}
// R5 69521
Value w11141(const Call& c) { (void)c;   const Value a2_69281 = c.fn->held_()[0]; const Value up6_69284 = c.fn->held_()[1]; const Value k_69283 = c.fn->held_()[2]; const Value b_69282 = c.fn->held_()[3];  Value x_69287 = c[0]; Value y_69288 = c[1]; 
return listed({add(a2_69281, Value((({ double t149147 = (num(x_69287) * std::cos(num(up6_69284))); (t149147 - (num(y_69288) * std::sin(num(up6_69284)))); }) * num(k_69283)))), add(b_69282, Value((({ double t149148 = (num(x_69287) * std::sin(num(up6_69284))); (t149148 + (num(y_69288) * std::cos(num(up6_69284)))); }) * num(k_69283))))});
}
// function 69680
Value w11159(const Call& c) { (void)c;     Value b_69402 = c[0]; 
return listed({listed({Value((-6.2)), b_69402}), listed({Value((-5.4)), b_69402})});
}
// function 70480
Value w11230(const Call& c) { (void)c;   const double a2_69862 = num(c.fn->held_()[0]);  Value __69866 = c[0]; Value k_69867 = c[1]; 
return listed({listed({Value(((a2_69862 + 10.0) + (num(k_69867) * 6.0))), Value(0.0)}), listed({Value(((a2_69862 + 10.0) + (num(k_69867) * 6.0))), Value(10.0)})});
}
// openpit 70576
Value w11238(const Call& c) { Globals& G = *now_; (void)c;     Value K_69912 = c[0]; Value i_69913 = c[1]; Value T5_69914 = c[2]; 
Value P16_69915 = ({ const Value t150977[] = {K_69912, T5_69914, made(SHAPE(1333), {({ const Value t150978 = K_69912; ({ const Value t150979[] = {Value(0.3), get(T5_69914, NM(270), SITE(102186))}; invoke(t150978, NM(34), SITE(102187), t150979, uint32_t(2)); }); }), Value((less(({ const Value t150980 = T5_69914; ({ const Value t150981[] = {Value(1.0)}; invoke(t150980, NM(165), SITE(102188), t150981, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})}; call(G.kit3_2336, undefined, t150977, uint32_t(3)); }); Value s2_69916 = get(i_69913, NM(144), SITE(102189)); double w_69917 = 520.0; double n3_69918 = 9.0; Value l_69919 = listed({listed({Value(((-w_69917) * 1.3)), Value((-190.0))})});
{ double e_69923 = 0.0;
for (; (e_69923 <= 22.0); (e_69923 = (e_69923 + 1.0))) {
{
double u_69924 = (e_69923 / 22.0);
(void)({ const Value t150983 = l_69919; ({ const Value t150984[] = {listed({Value(((-w_69917) + ((2.0 * w_69917) * u_69924))), Value(((250.0 * Jpow(std::sin((M_PI * (0.05 + (0.9 * u_69924)))), 0.8)) * (0.86 + (0.2 * num(({ const Value t150985[] = {s2_69916, Value(e_69923)}; call(G.hash_260, undefined, t150985, uint32_t(2)); }))))))})}; invoke(t150983, NM(2), SITE(102190), t150984, uint32_t(1)); }); });
}
} }
(void)({ const Value t150986 = l_69919; ({ const Value t150987[] = {listed({Value((w_69917 * 1.3)), Value((-190.0))})}; invoke(t150986, NM(2), SITE(102191), t150987, uint32_t(1)); }); });
(void)({ const Value t150988 = P16_69915; ({ const Value t150989[] = {l_69919, ({ const Value t150990 = K_69912; ({ const Value t150991[] = {listed({Value(156.0), Value(112.0), Value(88.0)}), Value(0.7)}; invoke(t150990, NM(315), SITE(102192), t150991, uint32_t(2)); }); })}; invoke(t150988, NM(280), SITE(102193), t150989, uint32_t(2)); }); });
(void)({ const Value t150992 = get(K_69912, NM(167), SITE(102194)); invoke(t150992, NM(35), SITE(102195), nullptr, uint32_t(0)); });
(void)({ const Value t150993 = P16_69915; ({ const Value t150994[] = {l_69919}; invoke(t150993, NM(279), SITE(102196), t150994, uint32_t(1)); }); });
(void)({ const Value t150995 = get(K_69912, NM(167), SITE(102197)); invoke(t150995, NM(322), SITE(102198), nullptr, uint32_t(0)); });
Value cut3_69920 = Value(array()); Value C6_69921 = listed({listed({Value(206.0), Value(160.0), Value(124.0)}), listed({Value(190.0), Value(132.0), Value(100.0)}), listed({Value(214.0), Value(178.0), Value(140.0)}), listed({Value(176.0), Value(116.0), Value(92.0)}), listed({Value(200.0), Value(166.0), Value(142.0)}), listed({Value(184.0), Value(150.0), Value(132.0)}), listed({Value(168.0), Value(140.0), Value(128.0)}), listed({Value(150.0), Value(168.0), Value(156.0)}), listed({Value(196.0), Value(156.0), Value(122.0)})});
{ Box* e_69925 = box(Value(0.0));
for (bool t150996 = false;; t150996 = true) { if (t150996) { e_69925 = box(e_69925->v); (e_69925->v = Value((num(e_69925->v) + 1.0)));
 } if (!less(e_69925->v, Value(n3_69918), 0)) break;
{
double u0_69926 = (num(e_69925->v) / n3_69918); double u1_69927 = (num(add(e_69925->v, Value(1.0))) / n3_69918);
(void)({ const Value t150997 = cut3_69920; ({ const Value t150998[] = {listed({Value(u0_69926), Value(u1_69927)})}; invoke(t150997, NM(2), SITE(102199), t150998, uint32_t(1)); }); });
double a2_69930 = f11239(u0_69926); double b_69931 = f11239(u1_69927);
(void)({ const Value t150999 = P16_69915; ({ const Value t151000[] = {listed({listed({Value(((-b_69931) + f11241(1.0, s2_69916, e_69925))), Value(f11240(u1_69927))}), listed({Value(((-b_69931) * 0.5)), Value(({ double t151001 = (f11240(u1_69927) + 7.0); (t151001 + f11241(2.0, s2_69916, e_69925)); }))}), listed({Value(0.0), Value((f11240(u1_69927) + 10.0))}), listed({Value((b_69931 * 0.5)), Value(({ double t151002 = (f11240(u1_69927) + 6.0); (t151002 + f11241(3.0, s2_69916, e_69925)); }))}), listed({Value((b_69931 + f11241(4.0, s2_69916, e_69925))), Value(f11240(u1_69927))}), listed({Value(a2_69930), Value(f11240(u0_69926))}), listed({Value((a2_69930 * 0.5)), Value((f11240(u0_69926) + 6.0))}), listed({Value(0.0), Value((f11240(u0_69926) + 9.0))}), listed({Value(((-a2_69930) * 0.5)), Value((f11240(u0_69926) + 6.0))}), listed({Value((-a2_69930)), Value(f11240(u0_69926))})}), ({ const Value t151003 = K_69912; ({ const Value t151004[] = {({ const Value t151005 = element(C6_69921, e_69925->v); ({ const Value t151006[] = {Value(function(w11242, "", 1, {Value(reinterpret_cast<uint64_t>(e_69925), 0)}, 2))}; invoke(t151005, NM(16), SITE(102200), t151006, uint32_t(1)); }); }), Value(0.7)}; invoke(t151003, NM(315), SITE(102201), t151004, uint32_t(2)); }); }), Value(false)}; invoke(t150999, NM(280), SITE(102202), t151000, uint32_t(3)); }); });
(void)({ const Value t151007 = P16_69915; ({ const Value t151008[] = {listed({listed({listed({Value((-b_69931)), Value(f11240(u1_69927))}), listed({Value(((-b_69931) * 0.5)), Value((f11240(u1_69927) + 7.0))}), listed({Value(0.0), Value((f11240(u1_69927) + 10.0))}), listed({Value((b_69931 * 0.5)), Value((f11240(u1_69927) + 6.0))}), listed({Value(b_69931), Value(f11240(u1_69927))})})}), ({ const Value t151009 = K_69912; ({ const Value t151010[] = {({ const Value t151011 = get(K_69912, NM(198), SITE(102203)); ({ const Value t151012[] = {listed({Value(112.0), Value(78.0), Value(62.0)})}; invoke(t151011, NM(302), SITE(102204), t151012, uint32_t(1)); }); }), Value(0.5)}; invoke(t151009, NM(268), SITE(102205), t151010, uint32_t(2)); }); }), Value(0.8)}; invoke(t151007, NM(281), SITE(102206), t151008, uint32_t(3)); }); });
}
} }
(void)({ const Value t151013 = P16_69915; ({ const Value t151014[] = {listed({listed({Value(120.0), Value(200.0)}), listed({Value(420.0), Value(180.0)}), listed({Value(330.0), Value(60.0)}), listed({Value(120.0), Value((-40.0))}), listed({Value(60.0), Value((-40.0))}), listed({Value(190.0), Value(80.0)})}), Value(0.1)}; invoke(t151013, NM(285), SITE(102207), t151014, uint32_t(2)); }); });
(void)({ const Value t151015 = get(K_69912, NM(167), SITE(102208)); invoke(t151015, NM(40), SITE(102209), nullptr, uint32_t(0)); });
(void)({ cut3_69920; undefined; });
double t_69922 = (num(get(K_69912, NM(161), SITE(102210))) * 3.0);
{ double e_69937 = 0.0;
for (; (e_69937 < 5.0); (e_69937 = (e_69937 + 1.0))) {
{
double k_69938 = double(i32((2.0 + (e_69937 * 1.5))) | i32(0.0)); double W9_69939 = (60.0 + (210.0 * Jpow((k_69938 / n3_69918), 0.8))); double x_69940 = (Jmod((Jmod(({ double t151017 = (t_69922 * (truthy(double(i32(e_69937) & i32(1.0))) ? 1.0 : (-1.0))); (t151017 + (e_69937 * 170.0)); }), (2.0 * W9_69939)) + (2.0 * W9_69939)), (2.0 * W9_69939)) - W9_69939);
(void)({ const Value t151018 = P16_69915; ({ const Value t151019[] = {Value(x_69940), Value((((-40.0) + ((232.0 * k_69938) / n3_69918)) + 5.0)), Value(14.0), Value(7.0), listed({Value(226.0), Value(176.0), Value(60.0)}), Value(false)}; invoke(t151018, NM(84), SITE(102211), t151019, uint32_t(6)); }); });
(void)({ const Value t151020 = P16_69915; ({ const Value t151021[] = {Value((x_69940 + (truthy(double(i32(e_69937) & i32(1.0))) ? 14.0 : 0.0))), Value(((-30.0) + ((232.0 * k_69938) / n3_69918))), Value(1.6), listed({Value(255.0), Value(240.0), Value(200.0)})}; invoke(t151020, NM(292), SITE(102212), t151021, uint32_t(4)); }); });
}
} }
(void)({ const Value t151022 = P16_69915; ({ const Value t151023[] = {Value((-300.0)), Value(176.0), Value(1.8)}; invoke(t151022, NM(292), SITE(102213), t151023, uint32_t(3)); }); });
(void)({ const Value t151024 = P16_69915; ({ const Value t151025[] = {Value(280.0), Value(170.0), Value(1.8)}; invoke(t151024, NM(292), SITE(102214), t151025, uint32_t(3)); }); });
return undefined;
}
// minetown 70627
Value w11245(const Call& c) { Globals& G = *now_; (void)c;     Value K_69953 = c[0]; Value i_69954 = c[1]; Value T5_69955 = c[2]; 
Value g_69956 = ({ const Value t151064 = K_69953; ({ const Value t151065[] = {Value(1.0), get(T5_69955, NM(270), SITE(102234))}; invoke(t151064, NM(34), SITE(102235), t151065, uint32_t(2)); }); }); Value P16_69957 = ({ const Value t151066[] = {K_69953, T5_69955, made(SHAPE(1333), {g_69956, Value((less(({ const Value t151067 = T5_69955; ({ const Value t151068[] = {Value(1.0)}; invoke(t151067, NM(165), SITE(102236), t151068, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})}; call(G.kit3_2336, undefined, t151066, uint32_t(3)); }); Value s2_69958 = get(i_69954, NM(144), SITE(102237));
(void)({ const Value t151069 = P16_69957; ({ const Value t151070[] = {listed({listed({Value((-190.0)), Value((-40.0))}), listed({Value((-130.0)), Value((-16.0))}), listed({Value((-92.0)), Value((-4.0))}), listed({Value((-64.0)), Value(6.0)}), listed({Value((-40.0)), Value(20.0)}), listed({Value((-20.0)), Value(36.0)}), listed({Value(2.0), Value(43.0)}), listed({Value(30.0), Value(44.0)}), listed({Value(50.0), Value(34.0)}), listed({Value(72.0), Value(17.0)}), listed({Value(96.0), Value(4.0)}), listed({Value(130.0), Value((-8.0))}), listed({Value(190.0), Value((-40.0))})}), ({ const Value t151071 = K_69953; ({ const Value t151072[] = {listed({Value(160.0), Value(116.0), Value(90.0)}), Value(0.7)}; invoke(t151071, NM(315), SITE(102238), t151072, uint32_t(2)); }); })}; invoke(t151069, NM(280), SITE(102239), t151070, uint32_t(2)); }); });

{ double q2_69961 = 3.0;
for (; (q2_69961 >= 0.0); (q2_69961 = (q2_69961 - 1.0))) {
{ double e_69962 = 0.0;
for (; ({ double t151075 = e_69962; (t151075 < (8.0 - q2_69961)); }); (e_69962 = (e_69962 + 1.0))) {
{
double a2_69963 = ({ double t151078 = ({ double t151076 = ((-56.0) + (e_69962 * 14.0)); (t151076 + (q2_69961 * 7.0)); }); (t151078 + (5.0 * num(({ const Value t151077[] = {s2_69958, Value(e_69962), Value(q2_69961)}; call(G.hash_260, undefined, t151077, uint32_t(3)); })))); }); double b_69964 = ((({ double t151080 = ({ Value t151079 = f11246(a2_69963); Jmin(num(t151079), num(f11246((a2_69963 + 8.0)))); }); (t151080 * (q2_69961 + 0.2)); }) / 3.6) - 1.0); double w_69965 = (7.0 + (2.4 * num(({ const Value t151081[] = {s2_69958, Value(e_69962), Value((q2_69961 + 5.0))}; call(G.hash_260, undefined, t151081, uint32_t(3)); })))); Value c2_69966 = ({ Value t151083 = listed({listed({Value(226.0), Value(214.0), Value(190.0)}), listed({Value(150.0), Value(104.0), Value(84.0)}), listed({Value(142.0), Value(164.0), Value(154.0)}), listed({Value(206.0), Value(170.0), Value(110.0)}), listed({Value(176.0), Value(124.0), Value(110.0)}), listed({Value(186.0), Value(190.0), Value(184.0)})}); element(t151083, double(i32((num(({ const Value t151082[] = {s2_69958, Value(e_69962), Value((q2_69961 + 9.0))}; call(G.hash_260, undefined, t151082, uint32_t(3)); })) * 6.0)) | i32(0.0))); });
(void)({ const Value t151084 = P16_69957; ({ const Value t151085[] = {Value(a2_69963), Value((b_69964 - 2.0)), Value(w_69965), Value(5.6), Value(2.2), c2_69966, ({ Value t151087 = listed({listed({Value(136.0), Value(112.0), Value(96.0)}), listed({Value(150.0), Value(96.0), Value(78.0)})}); element(t151087, double(i32((num(({ const Value t151086[] = {s2_69958, Value(e_69962), Value((q2_69961 + 11.0))}; call(G.hash_260, undefined, t151086, uint32_t(3)); })) * 2.0)) | i32(0.0))); }), Value(0.5)}; invoke(t151084, NM(288), SITE(102240), t151085, uint32_t(8)); }); });
(void)({ const Value t151088 = P16_69957; ({ const Value t151089[] = {Value((a2_69963 + 1.0)), Value((b_69964 + 0.8)), Value(2.0), Value(1.0), Value((w_69965 - 3.4)), Value(0.0), Value(1.3), Value(1.5), ({ Value t151090 = add(s2_69958, Value(e_69962)); add(t151090, Value((q2_69961 * 9.0))); })}; invoke(t151088, NM(289), SITE(102241), t151089, uint32_t(9)); }); });
}
} }
} }
(void)({ const Value t151091 = P16_69957; ({ const Value t151092[] = {listed({listed({listed({Value((-9.0)), Value(0.0)}), listed({Value((-6.0)), Value(34.0)})}), listed({listed({Value((-8.0)), Value(0.0)}), listed({Value((-5.0)), Value(34.0)})})}), listed({Value(206.0), Value(198.0), Value(184.0)}), Value(0.9)}; invoke(t151091, NM(281), SITE(102242), t151092, uint32_t(3)); }); });
(void)({ const Value t151093 = P16_69957; ({ const Value t151094[] = {Value((-24.0)), Value((-2.0)), Value(17.0), Value(11.0), listed({Value(150.0), Value(82.0), Value(64.0)})}; invoke(t151093, NM(84), SITE(102243), t151094, uint32_t(5)); }); });
(void)({ const Value t151095 = P16_69957; ({ const Value t151096[] = {Value((-24.6)), Value(9.0), Value(18.2), Value(1.2), listed({Value(206.0), Value(192.0), Value(166.0)})}; invoke(t151095, NM(84), SITE(102244), t151096, uint32_t(5)); }); });
(void)({ const Value t151097 = P16_69957; ({ const Value t151098[] = {Value((-22.4)), Value(1.0), Value(5.0), Value(3.0), Value(3.1), Value(3.0), Value(1.4), Value(1.8), s2_69958, Value(object())}; invoke(t151097, NM(289), SITE(102245), t151098, uint32_t(10)); }); });
(void)({ const Value t151099 = P16_69957; ({ const Value t151100[] = {TX(6664), Value((-15.5)), Value(9.2), Value(1.0), listed({Value(92.0), Value(52.0), Value(42.0)})}; invoke(t151099, NM(39), SITE(102246), t151100, uint32_t(5)); }); });
(void)({ const Value t151101 = P16_69957; ({ const Value t151102[] = {Value(14.0), Value((-2.0)), Value(9.0), Value(8.0), listed({Value(222.0), Value(214.0), Value(198.0)})}; invoke(t151101, NM(84), SITE(102247), t151102, uint32_t(5)); }); });
(void)({ const Value t151103 = P16_69957; ({ const Value t151104[] = {Value(16.6), Value(6.0), Value(3.8), Value(6.0), listed({Value(222.0), Value(214.0), Value(198.0)})}; invoke(t151103, NM(84), SITE(102248), t151104, uint32_t(5)); }); });
(void)({ const Value t151105 = P16_69957; ({ const Value t151106[] = {listed({listed({Value(16.0), Value(12.0)}), listed({Value(18.5), Value(17.0)}), listed({Value(21.0), Value(12.0)})}), listed({Value(112.0), Value(96.0), Value(90.0)})}; invoke(t151105, NM(280), SITE(102249), t151106, uint32_t(2)); }); });
return undefined;
}
// day7 70949
Value w11280(const Call& c) { (void)c;     Value K_70154 = c[0]; 
return Value(less(get(get(K_70154, NM(198), SITE(102585)), NM(383), SITE(102586)), Value((-2.0)), 1));
}
// lying2 70978
Value w11286(const Call& c) { (void)c;     Value K_70193 = c[0]; Value q2_70194 = c[1]; Value d_70195 = c[2]; Value k_70196 = c[3]; Value len2_70197 = c[4]; Value paint4_70198 = c[5]; Value t151729 = c[6]; if (t151729.undef()) t151729 = Value(1.0); Value dir_70199 = t151729; Value t151730 = c[7]; if (t151730.undef()) t151730 = Value(object()); Value o_70200 = t151730; 
return ({ const Value t151731 = K_70193; ({ const Value t151732[] = {({ Obj* t151733 = object(10); t151733->put(NM(87), k_70196); t151733->put(NM(78), add(get(q2_70194, NM(78), SITE(102648)), d_70195)); t151733->put(NM(152), dir_70199); t151733->put(NM(194), Value(0.0)); t151733->put(NM(59), len2_70197); t151733->put(NM(302), paint4_70198); t151733->put(NM(569), Value(0.0)); t151733->put(NM(710), Value(1.0)); t151733->put(NM(724), Value(true)); copyInto(t151733, o_70200); Value{t151733}; }), get(q2_70194, NM(146), SITE(102649)), Value(function(w11287, "", 1, {q2_70194, K_70193}, 2))}; invoke(t151731, NM(1515), SITE(102650), t151732, uint32_t(3)); }); });
}
// redjeeps 71226
Value w11319(const Call& c) { Globals& G = *now_; (void)c;     Value K_70369 = c[0]; Value q2_70370 = c[1]; Value T5_70371 = c[2]; 
Value g_70372 = ({ const Value t152108[] = {K_70369, Value(150.0), Value(2.6), Value((num(({ const Value t152109 = T5_70371; ({ const Value t152110[] = {Value(1.0)}; invoke(t152109, NM(165), SITE(102900), t152110, uint32_t(1)); }); })) * 2.0))}; call(G.toFro_486, undefined, t152108, uint32_t(4)); });
{ double e_70373 = 0.0;
for (; (e_70373 < 3.0); (e_70373 = (e_70373 + 1.0))) {
{
double X_70374 = ({ Value t152114 = ({ Value t152112 = get(q2_70370, NM(78), SITE(102901)); add(t152112, get(g_70372, NM(7), SITE(102902))); }); (num(t152114) - ({ double t152113 = (e_70373 * 9.0); (t152113 * num(get(g_70372, NM(152), SITE(102903)))); })); });
(void)({ const Value t152115 = K_70369; ({ const Value t152116[] = {made(SHAPE(422), {TX(2148), Value(X_70374), get(g_70372, NM(152), SITE(102904)), Value(2.6), Value(4.4), ({ Value t152117 = listed({TX(7972), TX(7972), TX(7973)}); element(t152117, e_70373); }), get(g_70372, NM(7), SITE(102905))}), get(q2_70370, NM(146), SITE(102906)), Value(function(w11320, "", 1, {K_70369, q2_70370}, 2))}; invoke(t152115, NM(1515), SITE(102907), t152116, uint32_t(3)); }); });
}
} }
if (less(get(get(K_70369, NM(158), SITE(102908)), NM(525), SITE(102909)), Value(0.3), 0)) {
(void)({ const Value t152118 = K_70369; ({ const Value t152119[] = {Value(({ Value t152121 = ({ Value t152120 = get(q2_70370, NM(78), SITE(102910)); add(t152120, get(g_70372, NM(7), SITE(102911))); }); (num(t152121) - (22.0 * num(get(g_70372, NM(152), SITE(102912))))); })), Value(function(w11321, "", 1, {K_70369, q2_70370}, 2)), get(q2_70370, NM(146), SITE(102913)), get(g_70372, NM(152), SITE(102914)), Value(5.0), Value(14.0), Value(1.4), Value(0.22), Value(2.6)}; invoke(t152118, NM(824), SITE(102915), t152119, uint32_t(9)); }); });
}
return undefined;
}
// convoy 71802
Value w11383(const Call& c) { Globals& G = *now_; (void)c;     Value K_70711 = c[0]; Value q2_70712 = c[1]; Value T5_70713 = c[2]; 
Value g_70714 = ({ const Value t152950[] = {K_70711, Value(360.0), Value(11.0), ({ const Value t152951 = T5_70713; ({ const Value t152952[] = {Value(1.0)}; invoke(t152951, NM(165), SITE(103407), t152952, uint32_t(1)); }); }), Value((less(({ const Value t152953 = T5_70713; ({ const Value t152954[] = {Value(2.0)}; invoke(t152953, NM(165), SITE(103408), t152954, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))}; call(G.run_485, undefined, t152950, uint32_t(5)); }); double d_70715 = (less(({ const Value t152955 = T5_70713; ({ const Value t152956[] = {Value(2.0)}; invoke(t152955, NM(165), SITE(103409), t152956, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0));
{ double e_70716 = 0.0;
for (; (e_70716 < 4.0); (e_70716 = (e_70716 + 1.0))) {
(void)({ const Value t152958 = K_70711; ({ const Value t152959[] = {made(SHAPE(422), {(truthy(Jmod(e_70716, 3.0)) ? TX(8027) : TX(1631)), Value(({ Value t152960 = add(get(q2_70712, NM(78), SITE(103410)), g_70714); (num(t152960) - ((d_70715 * e_70716) * 22.0)); })), Value(d_70715), Value(11.0), Value((truthy(Jmod(e_70716, 3.0)) ? 7.0 : 5.4)), TX(8028), Value((num(g_70714) * d_70715))}), get(q2_70712, NM(146), SITE(103411)), Value(function(w11384, "", 1, {K_70711, q2_70712}, 2))}; invoke(t152958, NM(1515), SITE(103412), t152959, uint32_t(3)); }); });
} }
if (less(get(get(K_70711, NM(158), SITE(103413)), NM(525), SITE(103414)), Value(0.3), 0)) {
(void)({ const Value t152961 = K_70711; ({ const Value t152962[] = {Value((num(add(get(q2_70712, NM(78), SITE(103415)), g_70714)) - (d_70715 * 70.0))), Value(function(w11385, "", 1, {K_70711, q2_70712}, 2)), get(q2_70712, NM(146), SITE(103416)), Value(d_70715), Value(8.0), Value(40.0), Value(3.0), Value(0.24), Value(11.0)}; invoke(t152961, NM(824), SITE(103417), t152962, uint32_t(9)); }); });
}
return undefined;
}
// kit4 72173
Value w11425(const Call& c) { (void)c;     Value K_70951 = c[0]; Value T5_70952 = c[1]; Value o_70953 = c[2]; 
return ({ const Value t153581 = global(NM(51), SITE(103812)); ({ const Value t153582[] = {f140(K_70951, T5_70952, o_70953), made(SHAPE(449), {K_70951})}; invoke(t153581, NM(459), SITE(103813), t153582, uint32_t(2)); }); });
}
// lightvault 72502
Value w11456(const Call& c) { Globals& G = *now_; (void)c;     Value K_71163 = c[0]; Value i_71164 = c[1]; Value T5_71165 = c[2]; 
Value P16_71166 = ({ const Value t154163[] = {K_71163, T5_71165}; call(G.kit4_2378, undefined, t154163, uint32_t(2)); }); Value c2_71167 = get(K_71163, NM(167), SITE(104161)); Value d_71168 = get(get(K_71163, NM(198), SITE(104162)), NM(230), SITE(104163)); Value L3_71169 = get(K_71163, NM(198), SITE(104164)); double W9_71170 = 19.0; double H6_71171 = 27.0; double vx_71172 = 0.0; double vy_71173 = 6.0; double n3_71174 = 7.0; double lum2_71175 = (0.35 + (0.65 * num(d_71168)));
(void)({ const Value t154164 = P16_71166; ({ const Value t154165[] = {listed({listed({Value(((-W9_71170) - 6.0)), Value((-0.6))}), f11457(((-W9_71170) - 6.0), 0.0, Value(f11458(n3_71174)), vx_71172, vy_71173), f11457((W9_71170 + 6.0), 0.0, Value(f11458(n3_71174)), vx_71172, vy_71173), listed({Value((W9_71170 + 6.0)), Value((-0.6))})}), listed({Value(128.0), Value(116.0), Value(112.0)}), Value(false)}; invoke(t154164, NM(280), SITE(104165), t154165, uint32_t(3)); }); });
(void)({ const Value t154166 = P16_71166; ({ const Value t154167[] = {Value(0.0), Value(3.0), Value(16.0), ({ const Value t154168[] = {K_71163, Value(2.0), Value(12.0)}; call(G.hue2_2270, undefined, t154168, uint32_t(3)); }), Value(0.3)}; invoke(t154166, NM(294), SITE(104166), t154167, uint32_t(5)); }); });
{ double e_71187 = (n3_71174 - 1.0);
for (; (e_71187 >= 0.0); (e_71187 = (e_71187 - 1.0))) {
{
double u0_71188 = f11458(e_71187); double u1_71189 = f11458((e_71187 + 1.0));
for (Walk t154170(listed({Value((-1.0)), Value(1.0)})); t154170.next();) { Value s2_71190 = t154170.now();
{
double h4_71191 = (11.0 + (7.0 * num(({ const Value t154171[] = {get(i_71164, NM(144), SITE(104167)), Value(e_71187), add(s2_71190, Value(2.0))}; call(G.hash_260, undefined, t154171, uint32_t(3)); })))); Value q2_71192 = ({ Value t154173 = listed({listed({Value(150.0), Value(62.0), Value(58.0)}), listed({Value(70.0), Value(74.0), Value(110.0)}), listed({Value(176.0), Value(140.0), Value(84.0)}), listed({Value(96.0), Value(60.0), Value(104.0)}), listed({Value(60.0), Value(104.0), Value(108.0)})}); element(t154173, double(i32((num(({ const Value t154172[] = {get(i_71164, NM(144), SITE(104168)), Value(e_71187), add(s2_71190, Value(5.0))}; call(G.hash_260, undefined, t154172, uint32_t(3)); })) * 5.0)) | i32(0.0))); }); Value C6_71193 = ({ Value t154177 = G.NEON2_2181; element(t154177, ({ Value t154176 = G.COLS2_2214; element(t154176, Jmod(num(({ double t154175 = ({ double t154174 = (e_71187 * 2.0); (t154174 + (less(s2_71190, Value(0.0), 1) ? 3.0 : 0.0)); }); add(Value(t154175), get(i_71164, NM(144), SITE(104169))); })), 6.0)); })); }); double X_71194 = (W9_71170 * num(s2_71190));
(void)({ const Value t154178 = P16_71166; ({ const Value t154179[] = {listed({f11457(X_71194, 0.0, Value(u0_71188), vx_71172, vy_71173), f11457(X_71194, h4_71191, Value(u0_71188), vx_71172, vy_71173), f11457(X_71194, h4_71191, Value(u1_71189), vx_71172, vy_71173), f11457(X_71194, 0.0, Value(u1_71189), vx_71172, vy_71173)}), ({ const Value t154180 = K_71163; ({ const Value t154181[] = {({ const Value t154182 = K_71163; ({ const Value t154183[] = {({ const Value t154184 = get(K_71163, NM(198), SITE(104170)); ({ const Value t154185[] = {q2_71192}; invoke(t154184, NM(302), SITE(104171), t154185, uint32_t(1)); }); }), get(get(K_71163, NM(198), SITE(104172)), NM(79), SITE(104173)), Value((0.3 * num(get(L3_71169, NM(230), SITE(104174)))))}; invoke(t154182, NM(269), SITE(104175), t154183, uint32_t(3)); }); })}; invoke(t154180, NM(268), SITE(104176), t154181, uint32_t(1)); }); })}; invoke(t154178, NM(280), SITE(104177), t154179, uint32_t(2)); }); });
(void)({ const Value t154186[] = {K_71163, P16_71166, listed({f11457(X_71194, 0.0, Value(u0_71188), vx_71172, vy_71173), f11457(X_71194, h4_71191, Value(u0_71188), vx_71172, vy_71173), f11457(X_71194, h4_71191, Value(u1_71189), vx_71172, vy_71173), f11457(X_71194, 0.0, Value(u1_71189), vx_71172, vy_71173)}), C6_71193, Value(0.5)}; call(G.wash3_2383, undefined, t154186, uint32_t(5)); });
(void)({ const Value t154187 = P16_71166; ({ const Value t154188[] = {listed({f11457(X_71194, 0.3, Value(u0_71188), vx_71172, vy_71173), f11457(X_71194, 3.4, Value(u0_71188), vx_71172, vy_71173), f11457(X_71194, 3.4, Value(u1_71189), vx_71172, vy_71173), f11457(X_71194, 0.3, Value(u1_71189), vx_71172, vy_71173)}), ({ const Value t154189 = K_71163; ({ const Value t154190[] = {({ const Value t154191 = K_71163; ({ const Value t154192[] = {({ const Value t154193 = L3_71169; ({ const Value t154194[] = {listed({Value(90.0), Value(84.0), Value(90.0)})}; invoke(t154193, NM(302), SITE(104178), t154194, uint32_t(1)); }); }), listed({Value(255.0), Value(226.0), Value(170.0)}), Value((0.8 * num(({ const Value t154195 = L3_71169; ({ const Value t154196[] = {Value(0.4), Value(0.5), Value((-3.0)), Value(1.0)}; invoke(t154195, NM(81), SITE(104179), t154196, uint32_t(4)); }); }))))}; invoke(t154191, NM(269), SITE(104180), t154192, uint32_t(3)); }); })}; invoke(t154189, NM(268), SITE(104181), t154190, uint32_t(1)); }); }), Value(false)}; invoke(t154187, NM(280), SITE(104182), t154188, uint32_t(3)); }); });
(void)({ const Value t154197[] = {K_71163, P16_71166, listed({listed({f11457(X_71194, 4.2, Value(u0_71188), vx_71172, vy_71173), f11457(X_71194, 4.2, Value(u1_71189), vx_71172, vy_71173)}), listed({f11457(X_71194, h4_71191, Value(u0_71188), vx_71172, vy_71173), f11457(X_71194, h4_71191, Value(u1_71189), vx_71172, vy_71173)}), listed({f11457(X_71194, (h4_71191 * 0.6), Value(u0_71188), vx_71172, vy_71173), f11457(X_71194, (h4_71191 * 0.74), Value(((u0_71188 + u1_71189) / 2.0)), vx_71172, vy_71173), f11457(X_71194, (h4_71191 * 0.6), Value(u1_71189), vx_71172, vy_71173)})}), C6_71193, Value(((e_71187 < 2.0) ? 2.0 : 1.2))}; call(G.tube3_2186, undefined, t154197, uint32_t(5)); });
{ double k_71195 = 0.0;
for (; (k_71195 < 4.0); (k_71195 = (k_71195 + 1.0))) {
{
Value v_71196 = ({ const Value t154199[] = {Value(u0_71188), Value(u1_71189), Value(((k_71195 + 0.5) / 4.0))}; call(G.mix3_257, undefined, t154199, uint32_t(3)); }); Value p_71197 = f11457(X_71194, 4.8, v_71196, vx_71172, vy_71173);
(void)({ const Value t154200 = P16_71166; ({ const Value t154201[] = {element(p_71197, 0.0), element(p_71197, 1.0), Value(((e_71187 < 3.0) ? 2.0 : 1.3)), listed({Value(255.0), Value(226.0), Value(150.0)}), Value((0.6 + (0.35 * std::sin(({ double t154203 = ({ double t154202 = (num(get(K_71163, NM(161), SITE(104183))) * 2.4); (t154202 - k_71195); }); (t154203 - (e_71187 * 4.0)); })))))}; invoke(t154200, NM(292), SITE(104184), t154201, uint32_t(5)); }); });
}
} }
}
}
}
} }
{ double e_71198 = (n3_71174 - 1.0);
for (; (e_71198 >= 0.0); (e_71198 = (e_71198 - 1.0))) {
{
Value A3_71199 = f11459(f11458(e_71198), W9_71170, vx_71172, vy_71173); Value B13_71200 = f11459(f11458((e_71198 + 1.0)), W9_71170, vx_71172, vy_71173); Value g_71201 = ({ const Value t154205 = c2_71167; ({ const Value t154206[] = {({ const Value t154207 = P16_71166; ({ const Value t154208[] = {Value((-W9_71170))}; invoke(t154207, NM(122), SITE(104185), t154208, uint32_t(1)); }); }), Value(0.0), ({ const Value t154209 = P16_71166; ({ const Value t154210[] = {Value(W9_71170)}; invoke(t154209, NM(122), SITE(104186), t154210, uint32_t(1)); }); }), Value(0.0)}; invoke(t154205, NM(300), SITE(104187), t154206, uint32_t(4)); }); });
{ double k_71202 = 0.0;
for (; (k_71202 <= 6.0); (k_71202 = (k_71202 + 1.0))) {
{
double v_71203 = (0.5 + (0.5 * std::sin(({ double t154213 = ({ double t154212 = (num(get(K_71163, NM(161), SITE(104188))) * 0.7); (t154212 + (e_71198 * 0.9)); }); (t154213 - (k_71202 * 0.8)); })))); double w_71204 = (0.5 + (0.5 * std::sin(({ double t154215 = ({ double t154214 = (num(get(K_71163, NM(161), SITE(104189))) * 0.37); (t154214 - (e_71198 * 0.6)); }); (t154215 + (k_71202 * 1.3)); }))));
(void)({ const Value t154216 = g_71201; ({ const Value t154217[] = {Value((k_71202 / 6.0)), ({ const Value t154218 = K_71163; ({ const Value t154219[] = {({ const Value t154220 = K_71163; ({ const Value t154221[] = {({ const Value t154222 = K_71163; ({ const Value t154223[] = {({ const Value t154224[] = {K_71163, Value(Jmod(num(get(i_71164, NM(144), SITE(104190))), 5.0)), Value(12.0)}; call(G.hue2_2270, undefined, t154224, uint32_t(3)); }), ({ const Value t154225[] = {K_71163, Value((Jmod(num(get(i_71164, NM(144), SITE(104191))), 5.0) + 3.0)), Value(15.0)}; call(G.hue2_2270, undefined, t154225, uint32_t(3)); }), Value(v_71203)}; invoke(t154222, NM(269), SITE(104192), t154223, uint32_t(3)); }); }), listed({Value(18.0), Value(14.0), Value(44.0)}), Value((0.72 * w_71204))}; invoke(t154220, NM(269), SITE(104193), t154221, uint32_t(3)); }); }), Value(lum2_71175)}; invoke(t154218, NM(268), SITE(104194), t154219, uint32_t(2)); }); })}; invoke(t154216, NM(45), SITE(104195), t154217, uint32_t(2)); }); });
}
} }
(void)({ const Value t154226 = c2_71167; invoke(t154226, NM(186), SITE(104196), nullptr, uint32_t(0)); });
for (Walk t154227(({ Arr* t154228 = array(2); spread(t154228, A3_71199); spread(t154228, ({ const Value t154230 = ({ const Value t154229 = B13_71200; invoke(t154229, NM(237), SITE(104197), nullptr, uint32_t(0)); }); invoke(t154230, NM(228), SITE(104198), nullptr, uint32_t(0)); })); Value{t154228}; })); t154227.next();) { Value p_71205 = t154227.now();
(void)({ const Value t154231 = c2_71167; ({ const Value t154232[] = {({ const Value t154233 = P16_71166; ({ const Value t154234[] = {element(p_71205, 0.0)}; invoke(t154233, NM(122), SITE(104199), t154234, uint32_t(1)); }); }), ({ const Value t154235 = P16_71166; ({ const Value t154236[] = {element(p_71205, 1.0)}; invoke(t154235, NM(276), SITE(104200), t154236, uint32_t(1)); }); })}; invoke(t154231, NM(192), SITE(104201), t154232, uint32_t(2)); }); });
}
(void)({ const Value t154237 = c2_71167; invoke(t154237, NM(191), SITE(104202), nullptr, uint32_t(0)); });
if (less(d_71168, Value(0.9), 0)) {
{
(void)({ const Value t154240 = ({ const Value t154238 = P16_71166; ({ const Value t154239[] = {listed({Value(120.0), Value(124.0), Value(132.0)})}; invoke(t154238, NM(200), SITE(104203), t154239, uint32_t(1)); }); }); set(c2_71167, NM(27), t154240, SITE(104204)); t154240; });
(void)({ const Value t154241 = c2_71167; invoke(t154241, NM(188), SITE(104205), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t154242 = g_71201; set(c2_71167, NM(27), t154242, SITE(104206)); t154242; });
(void)({ const Value t154243 = c2_71167; invoke(t154243, NM(188), SITE(104207), nullptr, uint32_t(0)); });
{ double q2_71206 = 0.0;
for (; (q2_71206 < 9.0); (q2_71206 = (q2_71206 + 1.0))) {
{
double s2_71207 = Jmod(num(get(i_71164, NM(144), SITE(104208))), 3.0); Value v_71208 = ({ Value t154245 = get(K_71163, NM(161), SITE(104209)); f62(t154245, 0.06, q2_71206, Value(9.0), undefined); }); double a2_71209 = (M_PI * (0.08 + (0.84 * Jmod(num(add(({ const Value t154246[] = {Value(e_71198), Value(q2_71206), Value(7.0)}; call(G.hash_260, undefined, t154246, uint32_t(3)); }), v_71208)), 1.0)))); Value u_71210 = ({ const Value t154247[] = {Value(f11458(e_71198)), Value(f11458((e_71198 + 1.0))), Value((0.3 + (0.4 * num(({ const Value t154248[] = {Value(e_71198), Value(q2_71206), Value(8.0)}; call(G.hash_260, undefined, t154248, uint32_t(3)); })))))}; call(G.mix3_257, undefined, t154247, uint32_t(3)); }); const Value t154249 = listOf(f11457(((std::cos(a2_71209) * W9_71170) * 0.985), (15.0 + (std::sin(a2_71209) * 11.8)), u_71210, vx_71172, vy_71173)); Value px3_71211 = element(t154249, 0.0); Value py2_71212 = element(t154249, 1.0); double R5_71213 = ({ double t154252 = ({ double t154251 = (1.0 - num(u_71210)); (t154251 * (1.1 + (1.5 * num(({ const Value t154250[] = {Value(e_71198), Value(q2_71206), Value(9.0)}; call(G.hash_260, undefined, t154250, uint32_t(3)); }))))); }); (t154252 * num(get(P16_71166, NM(270), SITE(104210)))); }); double al_71214 = (lum2_71175 * ({ double t154253 = (num(v_71208) * 6.0); Jmin(Jmin(1.0, t154253), ((1.0 - num(v_71208)) * 6.0)); }));
if ((R5_71213 < 1.0)) {
continue;
}
(void)({ const Value t154254 = c2_71167; invoke(t154254, NM(35), SITE(104211), nullptr, uint32_t(0)); });
(void)({ const Value t154255 = c2_71167; ({ const Value t154256[] = {({ const Value t154257 = P16_71166; ({ const Value t154258[] = {px3_71211}; invoke(t154257, NM(122), SITE(104212), t154258, uint32_t(1)); }); }), ({ const Value t154259 = P16_71166; ({ const Value t154260[] = {py2_71212}; invoke(t154259, NM(276), SITE(104213), t154260, uint32_t(1)); }); })}; invoke(t154255, NM(207), SITE(104214), t154256, uint32_t(2)); }); });
(void)({ const Value t154261 = c2_71167; ({ const Value t154262[] = {Value(((-a2_71209) + (M_PI / 2.0)))}; invoke(t154261, NM(654), SITE(104215), t154262, uint32_t(1)); }); });
(void)({ const Value t154263 = c2_71167; ({ const Value t154264[] = {Value(1.0), Value(0.55)}; invoke(t154263, NM(182), SITE(104216), t154264, uint32_t(2)); }); });
(void)({ const Value t154265 = c2_71167; invoke(t154265, NM(186), SITE(104217), nullptr, uint32_t(0)); });
if ((s2_71207 == 0.0)) {
{ double k_71215 = 0.0;
for (; (k_71215 < 10.0); (k_71215 = (k_71215 + 1.0))) {
{
double b_71216 = ({ double t154268 = ({ double t154267 = (k_71215 / 10.0); (t154267 * G.TAU7_477); }); (t154268 + (num(get(K_71163, NM(161), SITE(104218))) * 0.3)); }); double rr2_71217 = (truthy(double(i32(k_71215) & i32(1.0))) ? (R5_71213 * 0.42) : R5_71213);
(void)({ const Value t154269 = c2_71167; ({ const Value t154270[] = {Value((std::cos(b_71216) * rr2_71217)), Value((std::sin(b_71216) * rr2_71217))}; invoke(t154269, NM(192), SITE(104219), t154270, uint32_t(2)); }); });
}
} }
} else {
if ((s2_71207 == 1.0)) {
{ double k_71218 = 0.0;
for (; (k_71218 <= 20.0); (k_71218 = (k_71218 + 1.0))) {
{
double b_71219 = ({ double t154272 = (k_71218 / 20.0); (t154272 * G.TAU7_477); }); double rr2_71220 = (R5_71213 * (0.55 + (0.45 * std::fabs(std::cos((b_71219 * 2.5))))));
(void)({ const Value t154273 = c2_71167; ({ const Value t154274[] = {Value((std::cos(b_71219) * rr2_71220)), Value((std::sin(b_71219) * rr2_71220))}; invoke(t154273, NM(192), SITE(104220), t154274, uint32_t(2)); }); });
}
} }
} else {
(void)({ const Value t154275 = c2_71167; ({ const Value t154276[] = {Value(0.0), Value(0.0), Value((R5_71213 * 0.8)), Value(0.0), Value(G.TAU7_477)}; invoke(t154275, NM(202), SITE(104221), t154276, uint32_t(5)); }); });
}
}
(void)({ const Value t154277 = c2_71167; invoke(t154277, NM(191), SITE(104222), nullptr, uint32_t(0)); });
(void)({ const Value t154284 = ({ const Value t154278 = K_71163; ({ const Value t154279[] = {({ const Value t154280 = K_71163; ({ const Value t154281[] = {({ Value t154283 = G.HOT_2389; element(t154283, Jmod(({ double t154282 = q2_71206; (t154282 + e_71198); }), 5.0)); }), G.WHITE2_478, Value(0.15)}; invoke(t154280, NM(269), SITE(104223), t154281, uint32_t(3)); }); }), Value(al_71214)}; invoke(t154278, NM(268), SITE(104224), t154279, uint32_t(2)); }); }); set(c2_71167, NM(27), t154284, SITE(104225)); t154284; });
(void)({ const Value t154285 = c2_71167; invoke(t154285, NM(188), SITE(104226), nullptr, uint32_t(0)); });
(void)({ const Value t154286 = c2_71167; invoke(t154286, NM(40), SITE(104227), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t154287 = P16_71166; ({ const Value t154288[] = {listed({A3_71199}), (truthy(e_71198) ? ({ const Value t154289 = K_71163; ({ const Value t154290[] = {G.BLACK2_480, Value(0.3)}; invoke(t154289, NM(268), SITE(104228), t154290, uint32_t(2)); }); }) : listed({Value(196.0), Value(200.0), Value(206.0)})), Value((truthy(e_71198) ? 0.8 : Jmax(2.0, (0.7 * num(get(P16_71166, NM(270), SITE(104229)))))))}; invoke(t154287, NM(281), SITE(104230), t154288, uint32_t(3)); }); });
}
} }
for (Walk t154291(listed({Value((-1.0)), Value(1.0)})); t154291.next();) { Value s2_71221 = t154291.now();
{
(void)({ const Value t154292 = P16_71166; ({ const Value t154293[] = {listed({listed({listed({Value((num(s2_71221) * W9_71170)), Value(0.0)}), listed({Value((num(s2_71221) * W9_71170)), Value(16.0)})})}), listed({Value(206.0), Value(208.0), Value(212.0)}), Value(Jmax(2.0, (0.8 * num(get(P16_71166, NM(270), SITE(104231))))))}; invoke(t154292, NM(281), SITE(104232), t154293, uint32_t(3)); }); });
(void)({ const Value t154294 = P16_71166; ({ const Value t154295[] = {listed({listed({listed({Value((num(s2_71221) * W9_71170)), Value(9.0)}), listed({Value((num(s2_71221) * (W9_71170 + 5.0))), Value(0.0)})})}), listed({Value(186.0), Value(190.0), Value(194.0)}), Value(1.6)}; invoke(t154294, NM(281), SITE(104233), t154295, uint32_t(3)); }); });
}
}
if (less(d_71168, Value(0.02), 1)) {
(void)({ const Value t154296[] = {K_71163, ({ const Value t154297 = P16_71166; ({ const Value t154298[] = {Value(0.0)}; invoke(t154297, NM(122), SITE(104234), t154298, uint32_t(1)); }); }), ({ const Value t154299 = P16_71166; ({ const Value t154300[] = {Value(16.0)}; invoke(t154299, NM(276), SITE(104235), t154300, uint32_t(1)); }); }), Value((34.0 * num(get(P16_71166, NM(270), SITE(104236))))), ({ const Value t154301[] = {K_71163, Value(Jmod(num(get(i_71164, NM(144), SITE(104237))), 5.0)), Value(12.0)}; call(G.hue2_2270, undefined, t154301, uint32_t(3)); }), Value((0.32 * num(d_71168)))}; call(G.glow2_2185, undefined, t154296, uint32_t(6)); });
}
(void)({ const Value t154302[] = {K_71163, P16_71166, listed({f11459(0.0, W9_71170, vx_71172, vy_71173)}), get(G.NEON2_2181, NM(1045), SITE(104238)), Value(2.0)}; call(G.tube3_2186, undefined, t154302, uint32_t(5)); });
(void)({ const Value t154303 = P16_71166; ({ const Value t154304[] = {listed({listed({listed({Value((-9.0)), Value(24.0)}), listed({Value((-9.0)), Value(28.0)})}), listed({listed({Value(9.0), Value(24.0)}), listed({Value(9.0), Value(28.0)})}), listed({listed({Value((-4.0)), Value(26.6)}), listed({Value((-4.0)), Value(28.0)})}), listed({listed({Value(4.0), Value(26.6)}), listed({Value(4.0), Value(28.0)})})}), listed({Value(150.0), Value(152.0), Value(158.0)}), Value(1.4)}; invoke(t154303, NM(281), SITE(104239), t154304, uint32_t(3)); }); });
(void)({ const Value t154305 = P16_71166; ({ const Value t154306[] = {Value((-11.0)), Value(27.9), Value(22.0), Value(3.0), listed({Value(54.0), Value(42.0), Value(60.0)})}; invoke(t154305, NM(84), SITE(104240), t154306, uint32_t(5)); }); });
(void)({ const Value t154307[] = {K_71163, P16_71166, TX(8057), Value(0.0), Value(28.6), Value(2.1), get(G.NEON2_2181, NM(960), SITE(104241)), ({ const Value t154308[] = {K_71163, get(i_71164, NM(144), SITE(104242))}; call(G.flick_2188, undefined, t154308, uint32_t(2)); })}; call(G.word2_2385, undefined, t154307, uint32_t(8)); });
(void)({ const Value t154309[] = {K_71163, P16_71166, ({ Value t154310 = listed({TX(8058), TX(8059), TX(8060)}); element(t154310, Jmod(num(get(i_71164, NM(144), SITE(104243))), 3.0)); }), Value(0.0), Value(24.4), Value(1.2), get(G.NEON2_2181, NM(1576), SITE(104244))}; call(G.word2_2385, undefined, t154309, uint32_t(7)); });
Value l_71179 = Value(array());
{ double e_71222 = 0.0;
for (; (e_71222 < 15.0); (e_71222 = (e_71222 + 1.0))) {
(void)({ const Value t154312 = l_71179; ({ const Value t154313[] = {listed({Value(((num(({ const Value t154314[] = {get(i_71164, NM(144), SITE(104245)), Value(e_71222), Value(11.0)}; call(G.hash_260, undefined, t154314, uint32_t(3)); })) - 0.5) * 30.0)), made(SHAPE(1670), {Value((less(({ const Value t154315[] = {Value(e_71222), Value(12.0)}; call(G.hash_260, undefined, t154315, uint32_t(2)); }), Value(0.5), 0) ? 1.0 : (-1.0))), ({ Value t154317 = listed({TX(88), TX(89), TX(1308), TX(88)}); element(t154317, double(i32((num(({ const Value t154316[] = {Value(e_71222), Value(13.0)}; call(G.hash_260, undefined, t154316, uint32_t(2)); })) * 4.0)) | i32(0.0))); }), (less(({ const Value t154319[] = {Value(e_71222), Value(14.0)}; call(G.hash_260, undefined, t154319, uint32_t(2)); }), Value(0.3), 0) ? TX(966) : (less(({ const Value t154318[] = {Value(e_71222), Value(14.0)}; call(G.hash_260, undefined, t154318, uint32_t(2)); }), Value(0.8), 1) ? TX(967) : ({ 0.0; undefined; })))})})}; invoke(t154312, NM(2), SITE(104246), t154313, uint32_t(1)); }); });
} }
(void)({ const Value t154320 = l_71179; ({ const Value t154321[] = {Value(function(w11461, "", 2, {K_71163, i_71164}, 2))}; invoke(t154320, NM(21), SITE(104247), t154321, uint32_t(1)); }); });
(void)({ Value t154322 = get(G.NEON2_2181, NM(1045), SITE(104248)); Value t154323 = get(G.NEON2_2181, NM(24), SITE(104249)); f2708(K_71163, P16_71166, 23.0, 22.0, 15.0, t154322, t154323, TX(8061), get(i_71164, NM(144), SITE(104250))); });
(void)({ Value t154324 = get(G.NEON2_2181, NM(1576), SITE(104251)); Value t154325 = get(G.NEON2_2181, NM(960), SITE(104252)); f2708(K_71163, P16_71166, (-45.0), 22.0, 13.0, t154324, t154325, TX(8062), add(get(i_71164, NM(144), SITE(104253)), Value(3.0))); });
return undefined;
}
// stick2 73486
Value w11512(const Call& c) { (void)c;     Value x02_71447 = c[0]; Value y02_71448 = c[1]; Value x12_71449 = c[2]; Value y12_71450 = c[3]; Value w0_71451 = c[4]; Value t154839 = c[5]; if (t154839.undef()) t154839 = w0_71451; Value w1_71452 = t154839; 
double d_71453 = ({ const double t154841 = ({ double t154840 = (num(x12_71449) - num(x02_71447)); Jhypot(t154840, (num(y12_71450) - num(y02_71448))); }); truthy(t154841) ? t154841 : 1.0; }); double a2_71454 = ((-(num(y12_71450) - num(y02_71448))) / d_71453); double b_71455 = ((num(x12_71449) - num(x02_71447)) / d_71453);
return listed({listed({add(x02_71447, Value((a2_71454 * num(w0_71451)))), add(y02_71448, Value((b_71455 * num(w0_71451))))}), listed({add(x12_71449, Value((a2_71454 * num(w1_71452)))), add(y12_71450, Value((b_71455 * num(w1_71452))))}), listed({Value((num(x12_71449) - (a2_71454 * num(w1_71452)))), Value((num(y12_71450) - (b_71455 * num(w1_71452))))}), listed({Value((num(x02_71447) - (a2_71454 * num(w0_71451)))), Value((num(y02_71448) - (b_71455 * num(w0_71451))))})});
}
// h4 73576
Value f11526(double n4_71564, Value s2_71559) { Globals& G = *now_; 
return ({ const Value t154984[] = {s2_71559, Value(n4_71564)}; call(G.hash_260, undefined, t154984, uint32_t(2)); });
}
// function 73697
Value w11551(const Call& c) { Globals& G = *now_; (void)c;     Value s2_71680 = c[0]; 
return ({ const Value t155118[] = {add(s2_71680, Value(20.0)), made(SHAPE(1774), {Value(0.22), Value(0.5), Value(7.0)})}; call(G.round7_2420, undefined, t155118, uint32_t(2)); });
}
// goats 73922
Value w11582(const Call& c) { (void)c;     Value c2_71747 = c[0]; Value a2_71748 = c[1]; Value b_71749 = c[2]; Value y_71750 = c[3]; 
{ double i_71751 = 0.0;
for (; (i_71751 < 4.0); (i_71751 = (i_71751 + 1.0))) {
{
Value x_71752 = ({ Value t155233 = add(a2_71748, Value(0.25)); add(t155233, Value((({ double t155232 = ((num(b_71749) - num(a2_71748)) - 0.5); (t155232 * i_71751); }) / 3.0))); }); double d_71753 = (truthy(double(i32(i_71751) & i32(1.0))) ? (-1.0) : 1.0); Value h4_71754 = ({ Value t155234 = add(y_71750, Value(0.3)); add(t155234, Value((0.06 * Jmod(i_71751, 3.0)))); });
(void)({ const Value t155235 = c2_71747; ({ const Value t155236[] = {Value((num(x_71752) - (0.2 * d_71753))), y_71750}; invoke(t155235, NM(193), SITE(104688), t155236, uint32_t(2)); }); });
(void)({ const Value t155237 = c2_71747; ({ const Value t155238[] = {Value((num(x_71752) - (0.2 * d_71753))), Value((num(h4_71754) - 0.06))}; invoke(t155237, NM(192), SITE(104689), t155238, uint32_t(2)); }); });
(void)({ const Value t155239 = c2_71747; ({ const Value t155240[] = {add(x_71752, Value((0.1 * d_71753))), h4_71754}; invoke(t155239, NM(192), SITE(104690), t155240, uint32_t(2)); }); });
(void)({ const Value t155241 = c2_71747; ({ const Value t155242[] = {add(x_71752, Value((0.16 * d_71753))), add(h4_71754, Value(0.22))}; invoke(t155241, NM(192), SITE(104691), t155242, uint32_t(2)); }); });
(void)({ const Value t155243 = c2_71747; ({ const Value t155244[] = {add(x_71752, Value((0.1 * d_71753))), add(h4_71754, Value(0.42))}; invoke(t155243, NM(192), SITE(104692), t155244, uint32_t(2)); }); });
(void)({ const Value t155245 = c2_71747; ({ const Value t155246[] = {add(x_71752, Value((0.2 * d_71753))), add(h4_71754, Value(0.26))}; invoke(t155245, NM(192), SITE(104693), t155246, uint32_t(2)); }); });
(void)({ const Value t155247 = c2_71747; ({ const Value t155248[] = {add(x_71752, Value((0.38 * d_71753))), add(h4_71754, Value(0.14))}; invoke(t155247, NM(192), SITE(104694), t155248, uint32_t(2)); }); });
(void)({ const Value t155249 = c2_71747; ({ const Value t155250[] = {add(x_71752, Value((0.36 * d_71753))), add(h4_71754, Value(0.06))}; invoke(t155249, NM(192), SITE(104695), t155250, uint32_t(2)); }); });
(void)({ const Value t155251 = c2_71747; ({ const Value t155252[] = {add(x_71752, Value((0.24 * d_71753))), add(h4_71754, Value(0.06))}; invoke(t155251, NM(192), SITE(104696), t155252, uint32_t(2)); }); });
(void)({ const Value t155253 = c2_71747; ({ const Value t155254[] = {add(x_71752, Value((0.2 * d_71753))), y_71750}; invoke(t155253, NM(192), SITE(104697), t155254, uint32_t(2)); }); });
(void)({ const Value t155255 = c2_71747; invoke(t155255, NM(191), SITE(104698), nullptr, uint32_t(0)); });
}
} }
return Value(true);
}
// basin 74000
Value w11589(const Call& c) { (void)c;     Value P16_71783 = c[0]; Value col_71784 = c[1]; Value up6_71785 = c[2]; Value fill_71786 = c[3]; 
(void)({ const Value t155290 = P16_71783; ({ const Value t155291[] = {listed({listed({Value((-0.3)), add(up6_71785, Value(0.16))}), listed({Value((-0.2)), up6_71785}), listed({Value(0.2), up6_71785}), listed({Value(0.3), add(up6_71785, Value(0.16))})}), col_71784}; invoke(t155290, NM(280), SITE(104717), t155291, uint32_t(2)); }); });
if (truthy(fill_71786)) {
(void)({ const Value t155292 = P16_71783; ({ const Value t155293[] = {listed({listed({Value((-0.27)), add(up6_71785, Value(0.16))}), listed({Value((-0.1)), add(up6_71785, Value(0.32))}), listed({Value(0.12), add(up6_71785, Value(0.33))}), listed({Value(0.27), add(up6_71785, Value(0.16))})}), fill_71786}; invoke(t155292, NM(280), SITE(104718), t155293, uint32_t(2)); }); });
}
return undefined;
}
// walkOf 74006
Value w11592(const Call& c) { (void)c;     Value K_71793 = c[0]; Value q2_71794 = c[1]; Value T5_71795 = c[2]; Value reach8_71796 = c[3]; Value v_71797 = c[4]; 
double F7_71798 = ((num(reach8_71796) * 2.0) / num(v_71797)); double u_71799 = Jmod(num(({ double t155300 = (num(get(K_71793, NM(161), SITE(104721))) / F7_71798); add(Value(t155300), ({ const Value t155298 = T5_71795; ({ const Value t155299[] = {Value(1.0)}; invoke(t155298, NM(165), SITE(104722), t155299, uint32_t(1)); }); })); })), 2.0); double go4_71800 = ((u_71799 < 1.0) ? u_71799 : (2.0 - u_71799));
return listed({({ Value t155301 = get(q2_71794, NM(78), SITE(104723)); add(t155301, Value((((go4_71800 - 0.5) * 2.0) * num(reach8_71796)))); }), Value(((u_71799 < 1.0) ? 1.0 : (-1.0))), Value(((((go4_71800 * num(reach8_71796)) * 2.0) / 0.72) * M_PI))});
}
// desertlions 74139
Value w11627(const Call& c) { (void)c;     Value K_71933 = c[0]; Value q2_71934 = c[1]; Value T5_71935 = c[2]; 
(void)f2761(K_71933, q2_71934, T5_71935, TX(8120), Value(2.0), 4.0, 0.95, 90.0, made(SHAPE(1777), {Value(function(w11628, "each", 1, {}, 2))}));
return undefined;
}
// flamingos 74190
Value w11639(const Call& c) { Globals& G = *now_; (void)c;     Value K_71985 = c[0]; Value q2_71986 = c[1]; Value T5_71987 = c[2]; 
const Value t155598 = K_71985; needObject(t155598); Value c2_71988 = get(t155598, NM(167), SITE(104914)); Value L3_71989 = get(t155598, NM(198), SITE(104915)); Value e_71990 = Value(array());
{ double j_71992 = 0.0;
for (; (j_71992 <= 24.0); (j_71992 = (j_71992 + 1.0))) {
{
double a2_71993 = ({ double t155600 = (j_71992 / 24.0); (t155600 * G.TAU38_2442); }); Value X_71994 = ({ Value t155602 = get(q2_71986, NM(78), SITE(104916)); add(t155602, Value((std::cos(a2_71993) * ({ double t155601 = (21.0 + (3.0 * std::sin(num(add(Value((a2_71993 * 3.0)), get(q2_71986, NM(148), SITE(104917))))))); (t155601 + (2.0 * std::sin(((a2_71993 * 5.0) + (num(get(q2_71986, NM(148), SITE(104918))) * 2.0))))); })))); }); Value z_71995 = ({ Value t155603 = add(get(q2_71986, NM(146), SITE(104919)), Value(1.6)); add(t155603, Value((std::sin(a2_71993) * (4.2 + (0.7 * std::sin(num(add(Value((a2_71993 * 4.0)), get(q2_71986, NM(148), SITE(104920)))))))))); });
(void)({ const Value t155604 = e_71990; ({ const Value t155605[] = {listed({({ const Value t155606 = K_71985; ({ const Value t155607[] = {X_71994, z_71995}; invoke(t155606, NM(328), SITE(104921), t155607, uint32_t(2)); }); }), ({ const Value t155608 = K_71985; ({ const Value t155609[] = {({ const Value t155610 = get(K_71985, NM(79), SITE(104922)); ({ const Value t155611[] = {X_71994, z_71995}; invoke(t155610, NM(54), SITE(104923), t155611, uint32_t(2)); }); }), z_71995}; invoke(t155608, NM(329), SITE(104924), t155609, uint32_t(2)); }); })})}; invoke(t155604, NM(2), SITE(104925), t155605, uint32_t(1)); }); });
}
} }

(void)f11640(({ const Value t155612 = K_71985; ({ const Value t155613[] = {({ const Value t155614 = K_71985; ({ const Value t155615[] = {({ const Value t155616 = K_71985; ({ const Value t155617[] = {get(L3_71989, NM(13), SITE(104926)), get(L3_71989, NM(308), SITE(104927)), Value(0.7)}; invoke(t155616, NM(269), SITE(104928), t155617, uint32_t(3)); }); }), get(L3_71989, NM(79), SITE(104929)), Value(0.3)}; invoke(t155614, NM(269), SITE(104930), t155615, uint32_t(3)); }); }), Value(0.9)}; invoke(t155612, NM(268), SITE(104931), t155613, uint32_t(2)); }); }), c2_71988, e_71990);
(void)({ Value t155619 = ({ const Value t155618[] = {T5_71987, Value(1.0), Value(9.0), Value(18.0)}; call(G.some_2456, undefined, t155618, uint32_t(4)); }); f2759(K_71985, q2_71986, T5_71987, TX(1138), t155619, 30.0, made(SHAPE(1785), {Value(1.0), Value(0.1)})); });
return undefined;
}
// camp 74484
Value w11679(const Call& c) { (void)c;     Value K_72198 = c[0]; Value q2_72199 = c[1]; Value T5_72200 = c[2]; 
(void)({ Value t156376 = get(q2_72199, NM(78), SITE(105395)); Value t156377 = get(q2_72199, NM(146), SITE(105396)); f2770(K_72198, t156376, t156377, get(q2_72199, NM(148), SITE(105397)), T5_72200); });
return undefined;
}
// waterhole 74760
Value w11712(const Call& c) { Globals& G = *now_; (void)c;     Value K_72390 = c[0]; Value i_72391 = c[1]; Value T5_72392 = c[2]; 
if (!truthy(({ const Value t156825[] = {K_72390, i_72391, Value((-50.0)), Value(50.0)}; call(G.wide2_2476, undefined, t156825, uint32_t(4)); }))) {
return undefined;
}
const Value t156826 = K_72390; needObject(t156826); Value c2_72393 = get(t156826, NM(167), SITE(105687)); Value y_72394 = add(({ const Value t156827 = get(K_72390, NM(79), SITE(105688)); ({ const Value t156828[] = {get(i_72391, NM(78), SITE(105689)), get(i_72391, NM(146), SITE(105690))}; invoke(t156827, NM(54), SITE(105691), t156828, uint32_t(2)); }); }), Value(0.1));
(void)({ const Value t156829 = c2_72393; invoke(t156829, NM(186), SITE(105692), nullptr, uint32_t(0)); });
(void)({ const Value t156830 = c2_72393; ({ const Value t156831[] = {get(T5_72392, NM(122), SITE(105693)), ({ const Value t156832 = K_72390; ({ const Value t156833[] = {y_72394, get(i_72391, NM(146), SITE(105694))}; invoke(t156832, NM(329), SITE(105695), t156833, uint32_t(2)); }); }), Value((40.0 * num(get(T5_72392, NM(270), SITE(105696))))), Value(7.0), Value(0.0), Value(0.0), Value(G.TAU38_2442)}; invoke(t156830, NM(187), SITE(105697), t156831, uint32_t(7)); }); });
(void)({ const Value t156840 = ({ const Value t156834 = K_72390; ({ const Value t156835[] = {({ const Value t156836 = K_72390; ({ const Value t156837[] = {get(i_72391, NM(146), SITE(105698)), ({ const Value t156838 = get(K_72390, NM(198), SITE(105699)); ({ const Value t156839[] = {listed({Value(206.0), Value(182.0), Value(142.0)})}; invoke(t156838, NM(302), SITE(105700), t156839, uint32_t(1)); }); })}; invoke(t156836, NM(318), SITE(105701), t156837, uint32_t(2)); }); }), Value(0.75)}; invoke(t156834, NM(268), SITE(105702), t156835, uint32_t(2)); }); }); set(c2_72393, NM(27), t156840, SITE(105703)); t156840; });
(void)({ const Value t156841 = c2_72393; invoke(t156841, NM(188), SITE(105704), nullptr, uint32_t(0)); });
(void)({ const Value t156842[] = {K_72390, i_72391, Value((-26.0)), Value(26.0), Value((num(get(i_72391, NM(146), SITE(105705))) - 6.0)), add(get(i_72391, NM(146), SITE(105706)), Value(9.0)), y_72394}; call(G.flatWater_2481, undefined, t156842, uint32_t(7)); });
(void)({ const Value t156843[] = {K_72390, Value(({ Value t156844 = get(T5_72392, NM(122), SITE(105707)); (num(t156844) - (14.0 * num(get(T5_72392, NM(270), SITE(105708))))); })), ({ const Value t156845 = K_72390; ({ const Value t156846[] = {y_72394, get(i_72391, NM(146), SITE(105709))}; invoke(t156845, NM(329), SITE(105710), t156846, uint32_t(2)); }); }), Value((3.0 * num(get(T5_72392, NM(270), SITE(105711)))))}; call(G.ripple_2482, undefined, t156843, uint32_t(4)); });
Value late3_72395 = ({ const Value t156847 = get(K_72390, NM(198), SITE(105712)); ({ const Value t156848[] = {({ const Value t156849 = T5_72392; ({ const Value t156850[] = {Value(7.0)}; invoke(t156849, NM(165), SITE(105713), t156850, uint32_t(1)); }); }), Value((-1.5)), Value((-4.0)), Value(2.0)}; invoke(t156847, NM(81), SITE(105714), t156848, uint32_t(4)); }); });
(void)({ const Value t156851[] = {K_72390, late3_72395, Value(function(w11715, "", 0, {T5_72392, K_72390, i_72391}, 2))}; call(G.show_2440, undefined, t156851, uint32_t(3)); });
(void)({ const Value t156852[] = {K_72390, Value((1.0 - num(late3_72395))), Value(function(w11716, "", 0, {T5_72392, K_72390, i_72391}, 2))}; call(G.show_2440, undefined, t156852, uint32_t(3)); });
return undefined;
}
// function 76038
Value w11820(const Call& c) { (void)c;   const Value S37_72947 = c.fn->held_()[0]; const Value x_72948 = c.fn->held_()[1]; const Value e_72949 = c.fn->held_()[2];   
const Value t158627 = S37_72947; needObject(t158627); Value K_72950 = get(t158627, NM(1133), SITE(106918)); Value r_72951 = get(t158627, NM(165), SITE(106919));
if (less(({ const Value t158628[] = {Value(70.0)}; call(r_72951, undefined, t158628, uint32_t(1)); }), Value(0.62), 0)) {
(void)({ Value t158631 = add(get(S37_72947, NM(122), SITE(106920)), x_72948); Value t158632 = add(get(S37_72947, NM(146), SITE(106921)), Value(0.4)); Value t158633 = add(get(S37_72947, NM(148), SITE(106922)), e_72949); f2762(K_72950, t158631, t158632, t158633, made(SHAPE(4), {(less(({ const Value t158629[] = {Value(71.0)}; call(r_72951, undefined, t158629, uint32_t(1)); }), Value(0.3), 0) ? TX(968) : TX(88)), Value((less(({ const Value t158630[] = {Value(72.0)}; call(r_72951, undefined, t158630, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0)))})); });
} else {
(void)({ const Value t158634 = S37_72947; ({ const Value t158635[] = {x_72948, made(SHAPE(1825), {Value((-0.4)), Value((less(({ const Value t158636[] = {Value(72.0)}; call(r_72951, undefined, t158636, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0))), (less(({ const Value t158637[] = {Value(71.0)}; call(r_72951, undefined, t158637, uint32_t(1)); }), Value(0.4), 0) ? TX(968) : TX(88))}), e_72949}; invoke(t158634, NM(164), SITE(106923), t158635, uint32_t(3)); }); });
}
return undefined;
}
// X 81475
Value f12219(double a2_75581, Value K_75571, Value i_75572, Value d_75575) { 
return ({ const Value t165837 = K_75571; ({ const Value t165838[] = {({ Value t165839 = get(i_75572, NM(78), SITE(111360)); add(t165839, Value((num(d_75575) * a2_75581))); }), get(i_75572, NM(146), SITE(111361))}; invoke(t165837, NM(328), SITE(111362), t165838, uint32_t(2)); }); });
}
// function 81812
Value w12252(const Call& c) { (void)c;   const Value K_75816 = c.fn->held_()[0]; const Value i_75817 = c.fn->held_()[1];   
{ double e_75827 = 0.0;
for (; (e_75827 < 10.0); (e_75827 = (e_75827 + 1.0))) {
(void)({ double t166623 = ({ double t166619 = ({ double t166617 = (num(get(i_75817, NM(78), SITE(111794))) - 28.0); (t166617 + (e_75827 * 6.0)); }); (t166619 + (1.6 * std::sin(({ double t166618 = (num(get(K_75816, NM(161), SITE(111795))) * 0.13); (t166618 + (e_75827 * 2.0)); })))); }); double t166624 = (num(get(i_75817, NM(146), SITE(111796))) - 1.6); Value t166625 = ({ Value t166620 = get(i_75817, NM(144), SITE(111797)); add(t166620, Value(e_75827)); }); double t166626 = ((std::cos(({ double t166621 = (num(get(K_75816, NM(161), SITE(111798))) * 0.13); (t166621 + (e_75827 * 2.0)); })) > 0.0) ? 1.0 : (-1.0)); f3033(K_75816, Value(t166623), Value(t166624), t166625, Value(t166626), (truthy(Jmod(e_75827, 3.0)) ? Value(({ double t166622 = (num(get(K_75816, NM(161), SITE(111799))) * 2.2); (t166622 + e_75827); })) : ({ 0.0; undefined; }))); });
} }
(void)({ const Value t166627 = K_75816; ({ const Value t166628[] = {TX(8136), add(get(i_75817, NM(78), SITE(111800)), Value(33.0)), Value((num(get(i_75817, NM(146), SITE(111801))) - 1.0)), made(SHAPE(1856), {Value((-1.0)), get(K_75816, NM(161), SITE(111802)), TX(8275)})}; invoke(t166627, NM(1090), SITE(111803), t166628, uint32_t(4)); }); });
(void)({ const Value t166629 = K_75816; ({ const Value t166630[] = {TX(8136), add(get(i_75817, NM(78), SITE(111804)), Value(35.6)), Value((num(get(i_75817, NM(146), SITE(111805))) - 0.6)), made(SHAPE(1857), {Value(1.0), add(get(K_75816, NM(161), SITE(111806)), Value(2.0)), TX(8276), Value(0.8)})}; invoke(t166629, NM(1090), SITE(111807), t166630, uint32_t(4)); }); });
return undefined;
}
// P27 85111
Value w12512(const Call& c) { (void)c;     Value t_76839 = c[0]; 
return (equal(Value(kindOf(globalOr(NM(402)))), TX(0)) ? t_76839 : ({ const Value t169106[] = {t_76839}; construct(global(NM(402), SITE(113253)), t169106, uint32_t(1)); }));
}
// slashpine 85179
Value w12524(const Call& c) { Globals& G = *now_; (void)c;     Value s2_76904 = c[0]; 
Value bark2_76905 = listed({listed({Value((-0.012)), Value(0.0)}), listed({Value((-0.008)), Value(0.9)}), listed({Value(0.004), Value(0.9)}), listed({Value(0.012), Value(0.0)})}); Value m3_76906 = listed({bark2_76905}); double n3_76907 = 8.0;
{ double i_76909 = 0.0;
for (; (i_76909 < n3_76907); (i_76909 = (i_76909 + 1.0))) {
{
double u_76910 = (i_76909 / (n3_76907 - 1.0)); double y_76911 = (0.58 + (0.38 * u_76910)); double d_76912 = (truthy(double(i32(i_76909) & i32(1.0))) ? 1.0 : (-1.0)); double w_76913 = ((0.17 - (0.11 * u_76910)) * (0.6 + (0.6 * num(({ const Value t169185[] = {s2_76904, Value(i_76909)}; call(G.hash_260, undefined, t169185, uint32_t(2)); })))));
(void)({ const Value t169186 = m3_76906; ({ const Value t169187[] = {({ const Value t169188[] = {Value(0.0), Value((y_76911 - 0.03)), Value(((d_76912 * w_76913) * 0.8)), Value((y_76911 + 0.02)), Value(0.005), Value(0.003)}; call(G.stick3_2543, undefined, t169188, uint32_t(6)); })}; invoke(t169186, NM(2), SITE(113316), t169187, uint32_t(1)); }); });
(void)({ const Value t169189 = m3_76906; ({ const Value t169190[] = {({ const Value t169191[] = {Value(({ double t169192 = (num(s2_76904) * 17.0); (t169192 + i_76909); })), Value((d_76912 * w_76913)), Value((y_76911 + 0.03)), Value((0.085 - (0.03 * u_76910))), Value(0.036), Value(9.0), Value(0.5)}; call(G.blob2_2546, undefined, t169191, uint32_t(7)); })}; invoke(t169189, NM(2), SITE(113317), t169190, uint32_t(1)); }); });
}
} }
(void)({ const Value t169193 = m3_76906; ({ const Value t169194[] = {({ const Value t169195[] = {Value((num(s2_76904) * 5.0)), Value(0.0), Value(0.965), Value(0.055), Value(0.04), Value(9.0), Value(0.5)}; call(G.blob2_2546, undefined, t169195, uint32_t(7)); })}; invoke(t169193, NM(2), SITE(113318), t169194, uint32_t(1)); }); });
Value g_76908 = ({ const Value t169196[] = {m3_76906}; call(G.many3_2542, undefined, t169196, uint32_t(1)); });
(void)({ const Value t169197 = listed({listed({Value((-0.012)), Value(0.0)}), listed({Value((-0.009)), Value(0.82)}), listed({Value(0.005), Value(0.82)}), listed({Value(0.012), Value(0.0)})}); set(g_76908, NM(236), t169197, SITE(113319)); t169197; });
(void)({ const double t169198 = 16.0; set(g_76908, NM(1462), Value(t169198), SITE(113320)); t169198; });
(void)({ const Value t169199 = listed({listed({Value((-0.01)), Value(0.0)}), listed({Value((-0.008)), Value(0.56)}), listed({Value((-0.18)), Value(0.6)}), listed({Value((-0.13)), Value(0.78)}), listed({Value((-0.05)), Value(0.96)}), listed({Value(0.03), Value(1.0)}), listed({Value(0.13), Value(0.82)}), listed({Value(0.19), Value(0.64)}), listed({Value(0.008), Value(0.56)}), listed({Value(0.01), Value(0.0)})}); set(g_76908, NM(368), t169199, SITE(113321)); t169199; });
return g_76908;
}
// bannerplane 85850
Value w12566(const Call& c) { Globals& G = *now_; (void)c;     Value K_77136 = c[0]; Value i_77137 = c[1]; Value T5_77138 = c[2]; 
const Value t169771 = K_77136; needObject(t169771); Value c2_77139 = get(t169771, NM(167), SITE(113610)); Value css12_77140 = get(t169771, NM(268), SITE(113611)); Value L3_77141 = get(t169771, NM(198), SITE(113612)); Value time_77142 = get(t169771, NM(161), SITE(113613)); const Value t169775 = listOf(({ const Value t169772[] = {add(time_77142, Value((num(({ const Value t169773 = T5_77138; ({ const Value t169774[] = {Value(2.0)}; invoke(t169773, NM(165), SITE(113614), t169774, uint32_t(1)); }); })) * 200.0))), Value(19.0), Value(620.0), Value(110.0)}; call(G.lap_2330, undefined, t169772, uint32_t(4)); })); Value u_77143 = element(t169775, 0.0); Value off3_77144 = element(t169775, 1.0); Value h4_77145 = element(t169775, 2.0); double fade__77146 = ({ double t169778 = (1.0 - num(({ const Value t169776[] = {get(L3_77141, NM(230), SITE(113615)), Value(0.25), Value(0.7)}; call(G.ease_259, undefined, t169776, uint32_t(3)); }))); (t169778 * (1.0 - num(({ const Value t169777[] = {get(get(K_77136, NM(158), SITE(113616)), NM(141), SITE(113617)), Value(0.1), Value(0.4)}; call(G.ease_259, undefined, t169777, uint32_t(3)); })))); });
if ((fade__77146 < 0.02)) {
return undefined;
}
double dir_77147 = (less(h4_77145, Value(0.0), 0) ? (-1.0) : 1.0); Value z_77148 = add(get(i_77137, NM(146), SITE(113618)), off3_77144); double m3_77149 = ({ Value t169779 = get(K_77136, NM(208), SITE(113619)); (num(t169779) / num(add(z_77148, get(K_77136, NM(319), SITE(113620))))); }); Value x_77150 = ({ const Value t169780 = K_77136; ({ const Value t169781[] = {add(get(i_77137, NM(78), SITE(113621)), u_77143), z_77148}; invoke(t169780, NM(328), SITE(113622), t169781, uint32_t(2)); }); }); double y_77151 = ({ double t169787 = ({ Value t169786 = ({ const Value t169782 = K_77136; ({ const Value t169783[] = {add(({ const Value t169784 = get(K_77136, NM(157), SITE(113623)); ({ const Value t169785[] = {get(i_77137, NM(78), SITE(113624))}; invoke(t169784, NM(42), SITE(113625), t169785, uint32_t(1)); }); }), Value(13.0)), z_77148}; invoke(t169782, NM(329), SITE(113626), t169783, uint32_t(2)); }); }); (num(t169786) - Jmin(30.0, ((0.035 * num(get(i_77137, NM(146), SITE(113627)))) * m3_77149))); }); (t169787 + (1.2 * std::sin((num(time_77142) * 0.8)))); }); Value P16_77152 = ({ const Value t169788[] = {K_77136, Value(0.0), Value(0.0), Value((m3_77149 * 1.7)), get(T5_77138, NM(49), SITE(113628)), Value(dir_77147)}; call(G.pen5_2532, undefined, t169788, uint32_t(6)); }); Value t_77153 = ({ Value t169789 = listed({TX(8433), TX(8434), TX(8435), TX(8436), TX(8437)}); element(t169789, Jmod(num(get(i_77137, NM(144), SITE(113629))), 5.0)); });
if ((less(x_77150, Value((num(get(get(K_77136, NM(84), SITE(113630)), NM(7), SITE(113631))) - (60.0 * m3_77149))), 0) || less(x_77150, add(get(K_77136, NM(332), SITE(113632)), Value((60.0 * m3_77149))), 1))) {
return undefined;
}
(void)({ const Value t169790 = c2_77139; invoke(t169790, NM(35), SITE(113633), nullptr, uint32_t(0)); });
(void)({ const Value t169791 = c2_77139; ({ const Value t169792[] = {x_77150, Value(y_77151)}; invoke(t169791, NM(207), SITE(113634), t169792, uint32_t(2)); }); });
(void)({ const Value t169793 = c2_77139; ({ const Value t169794[] = {Value(Jmax(0.12, std::fabs(num(h4_77145)))), Value(1.0)}; invoke(t169793, NM(182), SITE(113635), t169794, uint32_t(2)); }); });
(void)({ const double t169795 = fade__77146; set(c2_77139, NM(30), Value(t169795), SITE(113636)); t169795; });
(void)({ const double t169796 = 0.9; set(c2_77139, NM(189), Value(t169796), SITE(113637)); t169796; });
(void)({ const Value t169797 = P16_77152; ({ const Value t169798[] = {listed({listed({Value((-3.4)), Value(0.0)}), listed({Value((-3.6)), Value(1.0)}), listed({Value((-3.1)), Value(1.0)}), listed({Value((-2.6)), Value(0.3)}), listed({Value(0.6), Value(0.8)}), listed({Value(1.6), Value(0.7), Value(2.2), Value(0.1)}), listed({Value(1.0), Value((-0.5)), Value((-3.4)), Value(0.0)})}), ({ const Value t169799 = T5_77138; ({ const Value t169800[] = {listed({Value(222.0), Value(176.0), Value(70.0)})}; invoke(t169799, NM(275), SITE(113638), t169800, uint32_t(1)); }); })}; invoke(t169797, NM(518), SITE(113639), t169798, uint32_t(2)); }); });
(void)({ const Value t169801 = P16_77152; ({ const Value t169802[] = {listed({listed({Value((-0.8)), Value(0.9)}), listed({Value(1.0), Value(1.1)}), listed({Value(1.1), Value(0.85)}), listed({Value((-0.8)), Value(0.7)})}), ({ const Value t169803 = T5_77138; ({ const Value t169804[] = {listed({Value(190.0), Value(74.0), Value(62.0)})}; invoke(t169803, NM(275), SITE(113640), t169804, uint32_t(1)); }); })}; invoke(t169801, NM(280), SITE(113641), t169802, uint32_t(2)); }); });
(void)({ const Value t169805 = P16_77152; ({ const Value t169806[] = {listed({listed({listed({Value(0.2), Value((-0.3))}), listed({Value(0.5), Value((-0.9))})}), listed({listed({Value(2.3), Value((-0.7))}), listed({Value(2.3), Value(0.9)})})}), ({ const Value t169807[] = {get(K_77136, NM(49), SITE(113642)), Value(0.7)}; call(css12_77140, undefined, t169807, uint32_t(2)); })}; invoke(t169805, NM(281), SITE(113643), t169806, uint32_t(2)); }); });
double w_77154 = (num(lengthOf(t_77153, SITE(113644))) * 1.25); double a2_77155 = ((-8.0) - w_77154);
(void)({ const Value t169808 = P16_77152; ({ const Value t169809[] = {listed({listed({listed({Value((-3.5)), Value(0.1)}), listed({Value((-8.0)), Value(0.0)})})}), ({ const Value t169810[] = {get(K_77136, NM(49), SITE(113645)), Value(0.5)}; call(css12_77140, undefined, t169810, uint32_t(2)); }), Value(0.7)}; invoke(t169808, NM(281), SITE(113646), t169809, uint32_t(3)); }); });
Value top3_77157 = Value(array()); Value bot_77158 = Value(array());
{ double e_77161 = 0.0;
for (; (e_77161 <= 12.0); (e_77161 = (e_77161 + 1.0))) {
{
double q2_77162 = (a2_77155 + ((w_77154 * e_77161) / 12.0));
(void)({ const Value t169812 = top3_77157; ({ const Value t169813[] = {listed({Value(q2_77162), Value((1.1 + f12567(q2_77162, time_77142)))})}; invoke(t169812, NM(2), SITE(113647), t169813, uint32_t(1)); }); });
(void)({ const Value t169814 = bot_77158; ({ const Value t169815[] = {listed({Value(q2_77162), Value(((-1.1) + f12567(q2_77162, time_77142)))})}; invoke(t169814, NM(2), SITE(113648), t169815, uint32_t(1)); }); });
}
} }
(void)({ const Value t169816 = P16_77152; ({ const Value t169817[] = {({ Arr* t169818 = array(2); spread(t169818, top3_77157); spread(t169818, ({ const Value t169819 = bot_77158; invoke(t169819, NM(228), SITE(113649), nullptr, uint32_t(0)); })); Value{t169818}; }), ({ const Value t169820[] = {({ const Value t169821 = K_77136; ({ const Value t169822[] = {({ const Value t169823 = L3_77141; ({ const Value t169824[] = {listed({Value(232.0), Value(230.0), Value(222.0)})}; invoke(t169823, NM(302), SITE(113650), t169824, uint32_t(1)); }); }), get(L3_77141, NM(308), SITE(113651)), Value(0.15)}; invoke(t169821, NM(269), SITE(113652), t169822, uint32_t(3)); }); }), Value(0.92)}; call(css12_77140, undefined, t169820, uint32_t(2)); })}; invoke(t169816, NM(280), SITE(113653), t169817, uint32_t(2)); }); });
Value n3_77159 = lengthOf(t_77153, SITE(113654));
{ double e_77163 = 0.0;
for (; less(Value(e_77163), n3_77159, 0); (e_77163 = (e_77163 + 1.0))) {
{
double q2_77164 = ((dir_77147 > 0.0) ? (a2_77155 + (((e_77163 + 0.5) * w_77154) / num(n3_77159))) : ((a2_77155 + w_77154) - (((e_77163 + 0.5) * w_77154) / num(n3_77159))));
(void)({ const Value t169826 = P16_77152; ({ const Value t169827[] = {element(t_77153, e_77163), Value(q2_77164), Value(((-0.62) + f12567(q2_77164, time_77142))), Value(1.55), ({ const Value t169828[] = {({ const Value t169829 = K_77136; ({ const Value t169830[] = {({ const Value t169831 = L3_77141; ({ const Value t169832[] = {listed({Value(184.0), Value(52.0), Value(50.0)})}; invoke(t169831, NM(302), SITE(113655), t169832, uint32_t(1)); }); }), get(L3_77141, NM(308), SITE(113656)), Value(0.15)}; invoke(t169829, NM(269), SITE(113657), t169830, uint32_t(3)); }); })}; call(css12_77140, undefined, t169828, uint32_t(1)); })}; invoke(t169826, NM(39), SITE(113658), t169827, uint32_t(5)); }); });
}
} }
(void)({ const Value t169833 = c2_77139; invoke(t169833, NM(40), SITE(113659), nullptr, uint32_t(0)); });
return undefined;
}
// function 86142
Value w12593(const Call& c) { (void)c;   const Value a2_77365 = c.fn->held_()[0]; const Value w_77366 = c.fn->held_()[1]; const Value h4_77367 = c.fn->held_()[2];  Value __77369 = c[0]; Value e_77370 = c[1]; 
return listed({listed({Value(({ double t170561 = (num(a2_77365) - (num(w_77366) * 0.5)); (t170561 + ((num(e_77370) * num(w_77366)) / 6.0)); })), Value((2.5 * num(h4_77367)))}), listed({Value(({ double t170562 = (num(a2_77365) - (num(w_77366) * 0.16)); (t170562 + (((num(e_77370) * num(w_77366)) * 0.32) / 6.0)); })), Value((5.4 * num(h4_77367)))})});
}
// boards 86616
Value w12629(const Call& c) { Globals& G = *now_; (void)c;     Value K_77664 = c[0]; Value q2_77665 = c[1]; Value T5_77666 = c[2]; 
Value P16_77667 = ({ const Value t171596[] = {K_77664, T5_77666}; call(G.small6_2778, undefined, t171596, uint32_t(2)); }); const Value t171597 = T5_77666; needObject(t171597); Value r_77668 = get(t171597, NM(165), SITE(114673));
{ double j_77669 = 0.0;
for (; (j_77669 < 7.0); (j_77669 = (j_77669 + 1.0))) {
{
double a2_77670 = ((-3.0) + (j_77669 * 0.85)); double h4_77671 = (2.0 + (0.7 * num(({ const Value t171599[] = {Value(j_77669)}; call(r_77668, undefined, t171599, uint32_t(1)); })))); double t_77672 = (0.18 * (num(({ const Value t171600[] = {Value((20.0 + j_77669))}; call(r_77668, undefined, t171600, uint32_t(1)); })) - 0.3));
(void)({ const Value t171601 = P16_77667; ({ const Value t171602[] = {listed({listed({Value((a2_77670 - 0.16)), Value(0.0)}), listed({Value(((a2_77670 - 0.34) + (t_77672 * 0.5))), Value((h4_77671 * 0.5)), Value((a2_77670 + t_77672)), Value(h4_77671)}), listed({Value(((a2_77670 + 0.34) + (t_77672 * 0.5))), Value((h4_77671 * 0.5)), Value((a2_77670 + 0.16)), Value(0.0)})}), ({ const Value t171603 = T5_77666; ({ const Value t171604[] = {({ Value t171607 = G.SHADE_2773; element(t171607, Jmod(({ double t171606 = j_77669; (t171606 + double(i32((num(({ const Value t171605[] = {Value(9.0)}; call(r_77668, undefined, t171605, uint32_t(1)); })) * 6.0)) | i32(0.0))); }), 6.0)); })}; invoke(t171603, NM(188), SITE(114674), t171604, uint32_t(1)); }); })}; invoke(t171601, NM(518), SITE(114675), t171602, uint32_t(2)); }); });
(void)({ const Value t171608 = P16_77667; ({ const Value t171609[] = {listed({listed({listed({Value(a2_77670), Value(0.1)}), listed({Value((a2_77670 + t_77672)), Value((h4_77671 - 0.1))})})}), ({ const Value t171610 = K_77664; ({ const Value t171611[] = {G.WHITE16_2766, Value(0.55)}; invoke(t171610, NM(268), SITE(114676), t171611, uint32_t(2)); }); }), Value(0.8)}; invoke(t171608, NM(281), SITE(114677), t171609, uint32_t(3)); }); });
}
} }
(void)({ const Value t171612 = P16_77667; ({ const Value t171613[] = {Value((-3.6)), Value(0.5), Value(6.4), Value(0.14), ({ const Value t171614 = T5_77666; ({ const Value t171615[] = {listed({Value(164.0), Value(140.0), Value(110.0)})}; invoke(t171614, NM(188), SITE(114678), t171615, uint32_t(1)); }); })}; invoke(t171612, NM(84), SITE(114679), t171613, uint32_t(5)); }); });
if (less(get(get(K_77664, NM(198), SITE(114680)), NM(230), SITE(114681)), Value(0.5), 0)) {
(void)({ const Value t171616[] = {K_77664, add(get(q2_77665, NM(78), SITE(114682)), Value(4.2)), get(q2_77665, NM(146), SITE(114683)), get(q2_77665, NM(148), SITE(114684)), made(SHAPE(578), {TX(88)})}; call(G.swim_2784, undefined, t171616, uint32_t(5)); });
}
return undefined;
}
// heron 86872
Value w12657(const Call& c) { (void)c;     Value K_77880 = c[0]; Value q2_77881 = c[1]; Value T5_77882 = c[2]; 
(void)({ const Value t172161 = K_77880; ({ const Value t172162[] = {TX(8508), get(q2_77881, NM(78), SITE(115081)), get(q2_77881, NM(146), SITE(115082)), made(SHAPE(1689), {Value((less(({ const Value t172163 = T5_77882; ({ const Value t172164[] = {Value(1.0)}; invoke(t172163, NM(165), SITE(115083), t172164, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0))), (less(({ const Value t172165 = T5_77882; ({ const Value t172166[] = {Value(2.0)}; invoke(t172165, NM(165), SITE(115084), t172166, uint32_t(1)); }); }), Value(0.6), 0) ? TX(8509) : TX(8510))})}; invoke(t172161, NM(1090), SITE(115085), t172162, uint32_t(4)); }); });
return undefined;
}
// caneman 86944
Value w12667(const Call& c) { Globals& G = *now_; (void)c;     Value K_77938 = c[0]; Value q2_77939 = c[1]; Value T5_77940 = c[2]; 
(void)({ const Value t172346 = K_77938; ({ const Value t172347[] = {get(q2_77939, NM(78), SITE(115203)), get(q2_77939, NM(146), SITE(115204)), ({ Obj* t172348 = object(5); copyInto(t172348, ({ const Value t172349 = K_77938; ({ const Value t172350[] = {get(q2_77939, NM(148), SITE(115205))}; invoke(t172349, NM(384), SITE(115206), t172350, uint32_t(1)); }); })); t172348->put(NM(151), TX(1214)); t172348->put(NM(722), TX(78)); t172348->put(NM(113), Value(2.0)); t172348->put(NM(114), TX(8177)); Value{t172348}; })}; invoke(t172346, NM(164), SITE(115207), t172347, uint32_t(3)); }); });
Value P16_77941 = ({ const Value t172351[] = {K_77938, T5_77940}; call(G.small6_2778, undefined, t172351, uint32_t(2)); });
(void)({ const Value t172352 = P16_77941; ({ const Value t172353[] = {listed({listed({listed({Value(0.3), Value(0.9)}), listed({Value(3.4), Value(2.6)}), listed({Value(3.6), Value((-0.8))})})}), get(T5_77940, NM(274), SITE(115208)), Value(0.9)}; invoke(t172352, NM(281), SITE(115209), t172353, uint32_t(3)); }); });
(void)({ const Value t172354 = P16_77941; ({ const Value t172355[] = {Value((-1.0)), Value(0.0), Value(0.36), Value(0.34), ({ const Value t172356 = T5_77940; ({ const Value t172357[] = {listed({Value(196.0), Value(170.0), Value(110.0)})}; invoke(t172356, NM(188), SITE(115210), t172357, uint32_t(1)); }); })}; invoke(t172354, NM(84), SITE(115211), t172355, uint32_t(5)); }); });
return undefined;
}
// function 88707
Value w12781(const Call& c) { (void)c;   const Value d_78667 = c.fn->held_()[0];  Value __78668 = c[0]; Value e_78669 = c[1]; 
return listed({listed({Value((num(d_78667) * (1.3 + (num(e_78669) * 0.5)))), Value(0.4)}), listed({Value((num(d_78667) * (1.3 + (num(e_78669) * 0.5)))), Value((2.94 - (num(e_78669) * 0.06)))})});
}
// canefire 88983
Value w12814(const Call& c) { Globals& G = *now_; (void)c;     Value K_78893 = c[0]; Value i_78894 = c[1]; Value T5_78895 = c[2]; 
Value P16_78896 = ({ const Value t175178[] = {K_78893, T5_78895}; call(G.P04_2841, undefined, t175178, uint32_t(2)); }); const Value t175179 = T5_78895; needObject(t175179); Value m3_78897 = get(t175179, NM(270), SITE(116805)); Value r_78898 = get(t175179, NM(165), SITE(116806)); double on13_78899 = ({ Value t175181 = ({ const Value t175180[] = {K_78893}; call(G.season2_2845, undefined, t175180, uint32_t(1)); }); (num(t175181) * (less(get(get(K_78893, NM(158), SITE(116807)), NM(141), SITE(116808)), Value(0.2), 0) ? 1.0 : 0.0)); });
(void)({ const Value t175182 = P16_78896; ({ const Value t175183[] = {listed({listed({Value((-130.0)), Value(0.0)}), listed({Value((-120.0)), Value(1.8)}), listed({Value(120.0), Value(1.8)}), listed({Value(130.0), Value(0.0)})}), ({ const Value t175184 = T5_78895; ({ const Value t175185[] = {listed({Value(74.0), Value(64.0), Value(56.0)})}; invoke(t175184, NM(275), SITE(116809), t175185, uint32_t(1)); }); }), Value(false)}; invoke(t175182, NM(280), SITE(116810), t175183, uint32_t(3)); }); });
if ((on13_78899 < 0.1)) {
return undefined;
}
double n3_78900 = 26.0;
{ double e_78902 = 0.0;
for (; (e_78902 < n3_78900); (e_78902 = (e_78902 + 1.0))) {
{
double x_78903 = ({ double t175188 = ((-100.0) + (e_78902 * 8.0)); (t175188 + ((num(({ const Value t175187[] = {Value((e_78902 + 80.0))}; call(r_78898, undefined, t175187, uint32_t(1)); })) - 0.5) * 18.0)); }); double g_78904 = (0.5 + (1.5 * num(({ const Value t175189[] = {Value((e_78902 + 120.0))}; call(r_78898, undefined, t175189, uint32_t(1)); })))); double lean5_78905 = (0.6 * std::sin(({ double t175190 = (num(get(K_78893, NM(161), SITE(116811))) * 2.1); (t175190 + (e_78902 * 2.3)); }))); double h4_78906 = ((({ double t175195 = (3.0 + (4.0 * num(({ const Value t175191[] = {Value(e_78902)}; call(r_78898, undefined, t175191, uint32_t(1)); })))); (t175195 + (2.4 * std::sin(({ double t175194 = ({ Value t175193 = get(K_78893, NM(161), SITE(116812)); (num(t175193) * (2.4 + (1.6 * num(({ const Value t175192[] = {Value((e_78902 + 60.0))}; call(r_78898, undefined, t175192, uint32_t(1)); }))))); }); (t175194 + (e_78902 * 1.7)); })))); }) * g_78904) * on13_78899);
(void)({ const Value t175196 = P16_78896; ({ const Value t175197[] = {listed({listed({Value((x_78903 - (3.4 * g_78904))), Value(1.0)}), listed({Value((x_78903 - (1.8 * g_78904))), Value(((h4_78906 * 0.45) + 1.0))}), listed({Value(((x_78903 + lean5_78905) - 0.8)), Value(((h4_78906 * 0.7) + 1.0))}), listed({Value((x_78903 + lean5_78905)), Value((h4_78906 + 1.0))}), listed({Value((x_78903 + (0.9 * g_78904))), Value(((h4_78906 * 0.55) + 1.0))}), listed({Value((x_78903 + (1.9 * g_78904))), Value(((h4_78906 * 0.72) + 1.0))}), listed({Value((x_78903 + (3.4 * g_78904))), Value(1.0)})}), ({ const Value t175198 = K_78893; ({ const Value t175199[] = {listed({Value(255.0), Value((150.0 + (60.0 * num(({ const Value t175200[] = {Value((e_78902 + 40.0))}; call(r_78898, undefined, t175200, uint32_t(1)); }))))), Value(60.0)}), Value(0.85)}; invoke(t175198, NM(268), SITE(116813), t175199, uint32_t(2)); }); }), Value(false)}; invoke(t175196, NM(280), SITE(116814), t175197, uint32_t(3)); }); });
}
} }
(void)({ const Value t175201[] = {K_78893, ({ const Value t175202 = P16_78896; ({ const Value t175203[] = {Value(0.0)}; invoke(t175202, NM(122), SITE(116815), t175203, uint32_t(1)); }); }), ({ const Value t175204 = P16_78896; ({ const Value t175205[] = {Value(4.0)}; invoke(t175204, NM(276), SITE(116816), t175205, uint32_t(1)); }); }), Value((90.0 * num(m3_78897))), listed({Value(255.0), Value(140.0), Value(60.0)}), Value(((0.2 + (0.5 * num(get(get(K_78893, NM(198), SITE(116817)), NM(230), SITE(116818))))) * on13_78899))}; call(G.glow3_2533, undefined, t175201, uint32_t(6)); });
Value far7_78901 = ({ const Value t175208 = ({ const Value t175206[] = {Value(((-num(({ const Value t175207 = get(get(K_78893, NM(158), SITE(116819)), NM(307), SITE(116820)); truthy(t175207) ? t175207 : Value(0.0); }))) * 22.0)), Value((-260.0)), Value(260.0)}; call(G.clamp4_256, undefined, t175206, uint32_t(3)); }); truthy(t175208) ? t175208 : Value(90.0); });
{ double e_78907 = 0.0;
for (; (e_78907 < 60.0); (e_78907 = (e_78907 + 1.0))) {
{
const Value t175212 = listOf(({ Value t175210 = get(K_78893, NM(161), SITE(116821)); double t175211 = e_78907; f63(t175210, Value(0.012), Value(t175211), get(i_78894, NM(144), SITE(116822))); })); Value u_78908 = element(t175212, 0.0); Value f3_78909 = element(t175212, 1.0); double x_78910 = ({ double t175215 = ({ double t175214 = (num(({ const Value t175213[] = {Value(1.0)}; call(f3_78909, undefined, t175213, uint32_t(1)); })) - 0.5); (t175214 * (150.0 - (60.0 * num(u_78908)))); }); (t175215 + ((num(u_78908) * num(u_78908)) * num(far7_78901))); }); double y_78911 = (3.0 + (Jpow(num(u_78908), 0.85) * 230.0));
(void)({ Value t175227 = get(K_78893, NM(167), SITE(116823)); Value t175228 = ({ const Value t175216 = P16_78896; ({ const Value t175217[] = {Value(x_78910)}; invoke(t175216, NM(122), SITE(116824), t175217, uint32_t(1)); }); }); Value t175229 = ({ const Value t175218 = P16_78896; ({ const Value t175219[] = {Value(y_78911)}; invoke(t175218, NM(276), SITE(116825), t175219, uint32_t(1)); }); }); double t175230 = (({ double t175221 = (14.0 + (6.0 * num(({ const Value t175220[] = {Value(2.0)}; call(f3_78909, undefined, t175220, uint32_t(1)); })))); (t175221 + (44.0 * num(u_78908))); }) * num(m3_78897)); Value t175231 = ({ const Value t175222 = K_78893; ({ const Value t175223[] = {({ const Value t175224 = get(K_78893, NM(198), SITE(116826)); ({ const Value t175225[] = {listed({Value(112.0), Value(102.0), Value(96.0)})}; invoke(t175224, NM(302), SITE(116827), t175225, uint32_t(1)); }); }), get(get(K_78893, NM(198), SITE(116828)), NM(308), SITE(116829)), Value((0.25 + (0.55 * num(u_78908))))}; invoke(t175222, NM(269), SITE(116830), t175223, uint32_t(3)); }); }); double t175232 = ({ double t175226 = ((0.34 * on13_78899) * Jpow((1.0 - num(u_78908)), 1.2)); (t175226 * Jmin(1.0, (num(u_78908) * 14.0))); }); f70(t175227, t175228, t175229, t175230, t175231, Value(t175232), Value(e_78907)); });
}
} }
return undefined;
}
// function 89889
Value w12909(const Call& c) { Globals& G = *now_; (void)c;   const Value K_79447 = c.fn->held_()[0]; const Value sd_79448 = c.fn->held_()[1];  Value b_79450 = c[0]; Value X02_79451 = c[1]; 
if (truthy(({ const Value t176842 = ({ const Value t176840 = ({ const Value t176838 = ({ const Value t176836[] = {K_79447, add(X02_79451, Value(72.0))}; call(G.isCity_2900, undefined, t176836, uint32_t(2)); }); !truthy(t176838) ? t176838 : ({ const Value t176837[] = {K_79447, add(X02_79451, Value(72.0)), Value(150.0)}; call(G.inTown_2899, undefined, t176837, uint32_t(3)); }); }); !truthy(t176840) ? t176840 : Value(equal(({ const Value t176839[] = {sd_79448, b_79450}; call(G.kindOf5_2898, undefined, t176839, uint32_t(2)); }), TX(8582))); }); !truthy(t176842) ? t176842 : ({ const Value t176841[] = {K_79447, add(X02_79451, Value(72.0)), Value(40.0)}; call(G.free_2902, undefined, t176841, uint32_t(3)); }); }))) {
(void)f3140(K_79447, b_79450);
}
return undefined;
}
// pipes 91759
Value w13073(const Call& c) { Globals& G = *now_; (void)c;     Value B13_80021 = c[0]; Value w_80022 = c[1]; Value h4_80023 = c[2]; Value sd_80024 = c[3]; 
{ double i_80025 = 0.0;
for (; (i_80025 < 5.0); (i_80025 = (i_80025 + 1.0))) {
{
double y_80026 = (num(h4_80023) * (0.15 + (0.16 * i_80025))); Value q2_80027 = ({ Value t177815 = listed({listed({Value(150.0), Value(156.0), Value(160.0)}), listed({Value(176.0), Value(120.0), Value(84.0)}), listed({Value(110.0), Value(128.0), Value(140.0)})}); element(t177815, Jmod(num(add(sd_80024, Value(i_80025))), 3.0)); });
(void)({ const Value t177816 = B13_80021; ({ const Value t177817[] = {listed({listed({Value(((-num(w_80022)) / 2.0)), Value(y_80026)}), listed({Value((num(w_80022) / 2.0)), Value(y_80026)})}), q2_80027, Value((num(h4_80023) * 0.07))}; invoke(t177816, NM(49), SITE(118333), t177817, uint32_t(3)); }); });
(void)({ const Value t177818 = B13_80021; ({ const Value t177819[] = {listed({listed({Value(((-num(w_80022)) / 2.0)), Value((y_80026 + (num(h4_80023) * 0.02)))}), listed({Value((num(w_80022) / 2.0)), Value((y_80026 + (num(h4_80023) * 0.02)))})}), listed({Value(214.0), Value(218.0), Value(218.0)}), Value((num(h4_80023) * 0.012)), Value(0.6)}; invoke(t177818, NM(49), SITE(118334), t177819, uint32_t(4)); }); });
}
} }
{ double x_80028 = (((-num(w_80022)) / 2.0) + 3.0);
for (; ({ double t177822 = x_80028; (t177822 < (num(w_80022) / 2.0)); }); (void)(x_80028 = ({ double t177820 = x_80028; (t177820 + (num(w_80022) / 5.0)); }))) {
{
(void)({ const Value t177823 = B13_80021; ({ const Value t177824[] = {listed({listed({Value(x_80028), Value(0.0)}), listed({Value(x_80028), h4_80023})}), listed({Value(94.0), Value(100.0), Value(106.0)}), Value(1.1)}; invoke(t177823, NM(49), SITE(118335), t177824, uint32_t(3)); }); });
(void)({ const Value t177825 = B13_80021; ({ const Value t177826[] = {listed({listed({Value(x_80028), Value((num(h4_80023) * 0.9))}), listed({Value(({ double t177827 = x_80028; (t177827 + (num(w_80022) / 5.0)); })), Value((num(h4_80023) * 0.1))})}), listed({Value(94.0), Value(100.0), Value(106.0)}), Value(0.5)}; invoke(t177825, NM(49), SITE(118336), t177826, uint32_t(3)); }); });
}
} }
(void)({ const Value t177828 = B13_80021; ({ const Value t177829[] = {Value(((-num(w_80022)) * 0.14)), Value((num(h4_80023) * 0.9)), Value((num(w_80022) * 0.3)), Value((num(h4_80023) * 0.16)), element(G.STONE3_2988, 3.0)}; invoke(t177828, NM(84), SITE(118337), t177829, uint32_t(5)); }); });
(void)({ const Value t177830 = B13_80021; ({ const Value t177831[] = {Value(((-num(w_80022)) * 0.12)), Value((num(h4_80023) * 0.93)), Value((num(w_80022) * 0.26)), Value((num(h4_80023) * 0.08)), ({ const Value t177832 = B13_80021; ({ const Value t177833[] = {G.WARM20_2981, Value(0.9), Value(0.3)}; invoke(t177832, NM(81), SITE(118338), t177833, uint32_t(3)); }); }), Value(0.0)}; invoke(t177830, NM(84), SITE(118339), t177831, uint32_t(6)); }); });
return undefined;
}
// function 91865
Value w13090(const Call& c) { (void)c;     Value p_80126 = c[0]; 
return element(p_80126, 0.0);
}
// pickItem 92565
Value w13173(const Call& c) { (void)c;     Value sq_80503 = c[0]; Value r_80504 = c[1]; 
Value l_80505 = ({ const Value t178974 = get(sq_80503, NM(472), SITE(118942)); ({ const Value t178975[] = {Value(function(w13174, "", 1, {}, 2))}; invoke(t178974, NM(53), SITE(118943), t178975, uint32_t(1)); }); });
double q2_80506 = (num(r_80504) * num(({ const Value t178976 = l_80505; ({ const Value t178977[] = {Value(function(w13175, "", 2, {}, 2)), Value(0.0)}; invoke(t178976, NM(475), SITE(118944), t178977, uint32_t(2)); }); })));
for (Walk t178978(l_80505); t178978.next();) { Value e_80510 = t178978.now();
if (((q2_80506 = ({ double t178979 = q2_80506; (t178979 - num(element(e_80510, 1.0))); })) < 0.0)) {
return element(e_80510, 0.0);
}
}
return element(element(l_80505, 0.0), 0.0);
}
// lookOf5 93166
Value w13214(const Call& c) { Globals& G = *now_; (void)c;     Value K_80624 = c[0]; Value Q6_80625 = c[1]; 
return ({ const Value t179184 = Q6_80625; Value t179183 = get(t179184, NM(130), SITE(119095)); if (!truthy(t179183)) { t179183 = ({ ({ const Value t179189 = (truthy(get(Q6_80625, NM(253), SITE(119106))) ? ({ const Value t179185[] = {get(K_80624, NM(157), SITE(119097)), get(Q6_80625, NM(253), SITE(119098))}; call(G.charOf_3004, undefined, t179185, uint32_t(2)); }) : ({ const Value t179186[] = {get(K_80624, NM(157), SITE(119099)), ({ const Value t179187[] = {get(K_80624, NM(157), SITE(119100)), Value((num(({ Value t179188 = get(get(Q6_80625, NM(209), SITE(119101)), NM(134), SITE(119102)); add(t179188, get(get(Q6_80625, NM(209), SITE(119103)), NM(135), SITE(119104))); })) / 2.0))}; call(G.underAt_2963, undefined, t179187, uint32_t(2)); }), get(Q6_80625, NM(209), SITE(119105))}; call(G.charHall_3005, undefined, t179186, uint32_t(3)); })); set(Q6_80625, NM(1193), t179189, SITE(119107)); t179189; }); (({ Obj* t179190 = object(2); copyInto(t179190, ({ Value t179191 = G.LOOKS2_3069; element(t179191, get(Q6_80625, NM(57), SITE(119108))); })); copyInto(t179190, ({ Value t179192 = G.SQUARE2_3029; element(t179192, get(Q6_80625, NM(1193), SITE(119109))); })); Value{t179190}; })); }); set(t179184, NM(130), t179183, SITE(119096)); } t179183; });
}
// lamp6 94614
Value w13256(const Call& c) { Globals& G = *now_; (void)c;     Value c2_80712 = c[0]; Value x_80713 = c[1]; Value y_80714 = c[2]; Value r_80715 = c[3]; Value col_80716 = c[4]; Value a2_80717 = c[5]; 
if (less(a2_80717, Value(0.004), 0)) {
return undefined;
}
Value g_80718 = ({ const Value t179294 = c2_80712; ({ const Value t179295[] = {x_80713, y_80714, Value(0.0), x_80713, y_80714, r_80715}; invoke(t179294, NM(44), SITE(119194), t179295, uint32_t(6)); }); });
(void)({ const Value t179296 = g_80718; ({ const Value t179297[] = {Value(0.0), ({ const Value t179298[] = {col_80716, a2_80717}; call(G.css2_1915, undefined, t179298, uint32_t(2)); })}; invoke(t179296, NM(45), SITE(119195), t179297, uint32_t(2)); }); });
(void)({ const Value t179299 = g_80718; ({ const Value t179300[] = {Value(0.35), ({ const Value t179301[] = {col_80716, Value((num(a2_80717) * 0.32))}; call(G.css2_1915, undefined, t179301, uint32_t(2)); })}; invoke(t179299, NM(45), SITE(119196), t179300, uint32_t(2)); }); });
(void)({ const Value t179302 = g_80718; ({ const Value t179303[] = {Value(1.0), ({ const Value t179304[] = {col_80716, Value(0.0)}; call(G.css2_1915, undefined, t179304, uint32_t(2)); })}; invoke(t179302, NM(45), SITE(119197), t179303, uint32_t(2)); }); });
(void)({ const Value t179305 = g_80718; set(c2_80712, NM(27), t179305, SITE(119198)); t179305; });
(void)({ const Value t179306 = c2_80712; ({ const Value t179307[] = {Value((num(x_80713) - num(r_80715))), Value((num(y_80714) - num(r_80715))), Value((2.0 * num(r_80715))), Value((2.0 * num(r_80715)))}; invoke(t179306, NM(46), SITE(119199), t179307, uint32_t(4)); }); });
return undefined;
}
// lockHull 95494
Value w13301(const Call& c) { Globals& G = *now_; (void)c;     Value i_80903 = c[0]; Value B13_80904 = c[1]; 
return ({ const Value t179739[] = {B13_80904, Value(12.0), Value(3.2), i_80903}; call(G.ROOF2_3131, undefined, t179739, uint32_t(4)); });
}
// glowAt 96258
Value w13363(const Call& c) { (void)c;     Value K_81324 = c[0]; Value X_81325 = c[1]; Value Y_81326 = c[2]; Value r_81327 = c[3]; Value q2_81328 = c[4]; Value a2_81329 = c[5]; 
const Value t181093 = K_81324; needObject(t181093); Value c2_81330 = get(t181093, NM(167), SITE(120177)); Value g_81331 = ({ const Value t181094 = c2_81330; ({ const Value t181095[] = {X_81325, Y_81326, Value(0.0), X_81325, Y_81326, r_81327}; invoke(t181094, NM(44), SITE(120178), t181095, uint32_t(6)); }); });
(void)({ const Value t181096 = g_81331; ({ const Value t181097[] = {Value(0.0), ({ const Value t181098 = K_81324; ({ const Value t181099[] = {q2_81328, a2_81329}; invoke(t181098, NM(268), SITE(120179), t181099, uint32_t(2)); }); })}; invoke(t181096, NM(45), SITE(120180), t181097, uint32_t(2)); }); });
(void)({ const Value t181100 = g_81331; ({ const Value t181101[] = {Value(1.0), ({ const Value t181102 = K_81324; ({ const Value t181103[] = {q2_81328, Value(0.0)}; invoke(t181102, NM(268), SITE(120181), t181103, uint32_t(2)); }); })}; invoke(t181100, NM(45), SITE(120182), t181101, uint32_t(2)); }); });
(void)({ const Value t181104 = g_81331; set(c2_81330, NM(27), t181104, SITE(120183)); t181104; });
(void)({ const Value t181105 = c2_81330; ({ const Value t181106[] = {Value((num(X_81325) - num(r_81327))), Value((num(Y_81326) - num(r_81327))), Value((2.0 * num(r_81327))), Value((2.0 * num(r_81327)))}; invoke(t181105, NM(46), SITE(120184), t181106, uint32_t(4)); }); });
return undefined;
}
// function 96480
Value w13382(const Call& c) { Globals& G = *now_; (void)c;   const Value K_81390 = c.fn->held_()[0];  Value a2_81399 = c[0]; 
return ({ const Value t181206 = K_81390; ({ const Value t181207[] = {G.BLACK19_3186, a2_81399}; invoke(t181206, NM(268), SITE(120277), t181207, uint32_t(2)); }); });
}
// bouldertrack 97249
Value w13433(const Call& c) { Globals& G = *now_; (void)c;     Value K_81741 = c[0]; Value q2_81742 = c[1]; Value T5_81743 = c[2]; 
const Value t182112 = K_81741; needObject(t182112); Value c2_81744 = get(t182112, NM(167), SITE(120834)); Value z_81745 = get(q2_81742, NM(146), SITE(120835));
(void)({ const Value t182113 = c2_81744; invoke(t182113, NM(186), SITE(120836), nullptr, uint32_t(0)); });
{ double e_81746 = 0.0;
for (; (e_81746 <= 15.0); (e_81746 = (e_81746 + 1.0))) {
{
double u_81747 = (e_81746 / 15.0); double X_81748 = (num(get(q2_81742, NM(78), SITE(120837))) - (26.0 * u_81747)); Value zz_81749 = add(z_81745, Value((50.0 * Jpow(u_81747, 1.3)))); Value x_81750 = ({ const Value t182115 = K_81741; ({ const Value t182116[] = {Value(X_81748), zz_81749}; invoke(t182115, NM(328), SITE(120838), t182116, uint32_t(2)); }); }); Value y_81751 = ({ const Value t182117 = K_81741; ({ const Value t182118[] = {({ const Value t182119 = get(K_81741, NM(79), SITE(120839)); ({ const Value t182120[] = {Value(X_81748), zz_81749}; invoke(t182119, NM(54), SITE(120840), t182120, uint32_t(2)); }); }), zz_81749}; invoke(t182117, NM(329), SITE(120841), t182118, uint32_t(2)); }); });
(void)({ const Value t182121 = c2_81744; const Value t182122 = element(t182121, (truthy(e_81746) ? TX(134) : TX(135))); ({ const Value t182123[] = {x_81750, add(y_81751, Value(double(i32(e_81746) & i32(1.0))))}; call(t182122, t182121, t182123, uint32_t(2)); }); });
}
} }
(void)({ const Value t182126 = ({ const Value t182124 = K_81741; ({ const Value t182125[] = {G.BLACK19_3186, Value((0.34 + (0.2 * num(get(get(K_81741, NM(198), SITE(120842)), NM(298), SITE(120843))))))}; invoke(t182124, NM(268), SITE(120844), t182125, uint32_t(2)); }); }); set(c2_81744, NM(185), t182126, SITE(120845)); t182126; });
(void)({ const double t182127 = Jmax(1.4, (0.5 * num(get(T5_81743, NM(270), SITE(120846))))); set(c2_81744, NM(189), Value(t182127), SITE(120847)); t182127; });
(void)({ Value t182129; t182129 = ({ const Value t182130 = c2_81744; const Value t182131 = get(t182130, NM(712), SITE(120848)); if (t182131.none()) goto L182128; ({ const Value t182132[] = {listed({Value(3.0), Value(1.6)})}; call(t182131, t182130, t182132, uint32_t(1)); }); }); L182128: t182129; });
(void)({ const Value t182133 = c2_81744; invoke(t182133, NM(190), SITE(120849), nullptr, uint32_t(0)); });
(void)({ Value t182135; t182135 = ({ const Value t182136 = c2_81744; const Value t182137 = get(t182136, NM(712), SITE(120850)); if (t182137.none()) goto L182134; ({ const Value t182138[] = {Value(array())}; call(t182137, t182136, t182138, uint32_t(1)); }); }); L182134: t182135; });
(void)({ const Value t182139 = T5_81743; ({ const Value t182140[] = {get(T5_81743, NM(7), SITE(120851)), get(T5_81743, NM(8), SITE(120852)), Value(2.6)}; invoke(t182139, NM(346), SITE(120853), t182140, uint32_t(3)); }); });
(void)({ Value t182146 = get(T5_81743, NM(7), SITE(120854)); double t182147 = ({ Value t182141 = get(T5_81743, NM(8), SITE(120855)); (num(t182141) - (1.7 * num(get(T5_81743, NM(270), SITE(120856))))); }); double t182148 = (2.2 * num(get(T5_81743, NM(270), SITE(120857)))); Value t182149 = get(q2_81742, NM(148), SITE(120858)); Value t182150 = ({ const Value t182142 = K_81741; ({ const Value t182143[] = {({ const Value t182144 = get(K_81741, NM(198), SITE(120859)); ({ const Value t182145[] = {listed({Value(150.0), Value(148.0), Value(143.0)})}; invoke(t182144, NM(302), SITE(120860), t182145, uint32_t(1)); }); }), get(get(K_81741, NM(198), SITE(120861)), NM(79), SITE(120862)), Value(0.2)}; invoke(t182142, NM(269), SITE(120863), t182143, uint32_t(3)); }); }); f3505(K_81741, t182146, t182147, t182148, t182149, 0.0, t182150, get(T5_81743, NM(274), SITE(120864))); });
return undefined;
}
// laid 97452
Value w13453(const Call& c) { (void)c;     Value f3_81832 = c[0]; 
return Value(function(w13454, "", 6, {f3_81832}, 2));
}
// shinkansen 100867
Value w13636(const Call& c) { Globals& G = *now_; (void)c;     Value K_82794 = c[0]; Value i_82795 = c[1]; Value T5_82796 = c[2]; 
Value w_82797 = ({ const Value t183931 = G.SLOPES_3385; ({ const Value t183932[] = {get(K_82794, NM(157), SITE(121682))}; invoke(t183931, NM(203), SITE(121683), t183932, uint32_t(1)); }); });
if (!truthy(w_82797)) {
(void)({ const Value t183933 = G.SLOPES_3385; ({ const Value t183934[] = {get(K_82794, NM(157), SITE(121684)), (w_82797 = construct(global(NM(428), SITE(121685)), nullptr, uint32_t(0)))}; invoke(t183933, NM(206), SITE(121686), t183934, uint32_t(2)); }); });
}
Box* l_82798 = box(({ const Value t183935 = w_82797; ({ const Value t183936[] = {get(i_82795, NM(78), SITE(121687))}; invoke(t183935, NM(203), SITE(121688), t183936, uint32_t(1)); }); }));
if (!truthy(l_82798->v)) {
{
Value g_82801 = Value(array());
{ double e_82803 = (-15.0);
for (; (e_82803 <= 15.0); (e_82803 = (e_82803 + 1.0))) {
(void)({ const Value t183938 = g_82801; ({ const Value t183939[] = {Value(({ Value t183945 = ({ const Value t183940 = get(K_82794, NM(79), SITE(121689)); ({ const Value t183941[] = {({ Value t183942 = get(i_82795, NM(78), SITE(121690)); add(t183942, Value((e_82803 * 100.0))); }), get(i_82795, NM(146), SITE(121691))}; invoke(t183940, NM(54), SITE(121692), t183941, uint32_t(2)); }); }); (num(t183945) - num(({ const Value t183943 = get(K_82794, NM(79), SITE(121693)); ({ const Value t183944[] = {get(i_82795, NM(78), SITE(121694)), get(i_82795, NM(146), SITE(121695))}; invoke(t183943, NM(54), SITE(121696), t183944, uint32_t(2)); }); }))); }))}; invoke(t183938, NM(2), SITE(121697), t183939, uint32_t(1)); }); });
} }
Value k_82802 = ({ const Value t183946[] = {Value((({ Value t183947 = element(g_82801, 30.0); (num(t183947) - num(element(g_82801, 0.0))); }) / 3000.0)), Value((-0.03)), Value(0.03)}; call(G.clamp4_256, undefined, t183946, uint32_t(3)); });
(void)({ const Value t183948 = w_82797; ({ const Value t183949[] = {get(i_82795, NM(78), SITE(121698)), (l_82798->v = made(SHAPE(1970), {g_82801, k_82802, ({ const Value t183950 = global(NM(14), SITE(121699)); ({ Arr* t183951 = array(2); t183951->push(Value(0.0)); spread(t183951, ({ const Value t183952 = g_82801; ({ const Value t183953[] = {Value(function(w13637, "", 2, {k_82802}, 2))}; invoke(t183952, NM(16), SITE(121700), t183953, uint32_t(1)); }); })); const Value t183951r = invoke(t183950, NM(256), SITE(121701), t183951->a, uint32_t(t183951->n)); keep(t183951); t183951r; }); })}))}; invoke(t183948, NM(206), SITE(121702), t183949, uint32_t(2)); }); });
}
}
Value low9_82799 = Value(function(w13638, "low9", 1, {Value(reinterpret_cast<uint64_t>(l_82798), 0)}, 2)); Value c0_82800 = get(K_82794, NM(167), SITE(121703));
(void)({ const Value t183954 = c0_82800; invoke(t183954, NM(35), SITE(121704), nullptr, uint32_t(0)); });
(void)({ const Value t183955 = c0_82800; ({ const Value t183956[] = {Value(1.0), Value((-num(get(l_82798->v, NM(87), SITE(121705))))), Value(0.0), Value(1.0), Value(0.0), Value(({ double t183959 = ({ Value t183957 = get(l_82798->v, NM(87), SITE(121706)); (num(t183957) * num(get(T5_82796, NM(122), SITE(121707)))); }); (t183959 - ({ Value t183958 = get(l_82798->v, NM(668), SITE(121708)); (num(t183958) * num(get(T5_82796, NM(270), SITE(121709)))); })); }))}; invoke(t183955, NM(1538), SITE(121710), t183956, uint32_t(6)); }); });
(void)({ const Value t183960[] = {K_82794, i_82795, T5_82796, low9_82799}; call(G.line3_3386, undefined, t183960, uint32_t(4)); });
(void)({ const Value t183961 = c0_82800; invoke(t183961, NM(40), SITE(121711), nullptr, uint32_t(0)); });
return undefined;
}
// greenhouses 100928
Value w13642(const Call& c) { Globals& G = *now_; (void)c;     Value K_82840 = c[0]; Value i_82841 = c[1]; Value T5_82842 = c[2]; 
Value P16_82843 = ({ const Value t184075[] = {K_82840, T5_82842}; call(G.at7_3368, undefined, t184075, uint32_t(2)); }); Value f3_82844 = ({ const Value t184076[] = {K_82840}; call(G.near6_2529, undefined, t184076, uint32_t(1)); }); double n3_82845 = (4.0 + double(i32((num(({ const Value t184077 = T5_82842; ({ const Value t184078[] = {Value(1.0)}; invoke(t184077, NM(165), SITE(121786), t184078, uint32_t(1)); }); })) * 4.0)) | i32(0.0)));
{ double e_82846 = 0.0;
for (; (e_82846 < n3_82845); (e_82846 = (e_82846 + 1.0))) {
{
double a2_82847 = ((e_82846 - (n3_82845 / 2.0)) * 7.4); double on13_82848 = ({ Value t184083 = ({ const Value t184080[] = {K_82840}; call(G.eve3_3261, undefined, t184080, uint32_t(1)); }); (num(t184083) * (less(({ const Value t184081 = T5_82842; ({ const Value t184082[] = {Value((10.0 + e_82846))}; invoke(t184081, NM(165), SITE(121787), t184082, uint32_t(1)); }); }), Value(0.4), 0) ? 0.8 : 0.0)); });
(void)({ const Value t184084 = P16_82843; ({ const Value t184085[] = {listed({listed({Value(a2_82847), Value(0.0)}), listed({Value(a2_82847), Value(2.0), Value((a2_82847 + 0.8)), Value(2.8)}), listed({Value((a2_82847 + 3.3)), Value(4.6), Value((a2_82847 + 5.8)), Value(2.8)}), listed({Value((a2_82847 + 6.6)), Value(2.0), Value((a2_82847 + 6.6)), Value(0.0)})}), ({ const Value t184086 = K_82840; ({ const Value t184087[] = {({ const Value t184088 = K_82840; ({ const Value t184089[] = {({ const Value t184090 = K_82840; ({ const Value t184091[] = {({ const Value t184092 = get(K_82840, NM(198), SITE(121788)); ({ const Value t184093[] = {listed({Value(206.0), Value(216.0), Value(214.0)})}; invoke(t184092, NM(302), SITE(121789), t184093, uint32_t(1)); }); }), get(get(K_82840, NM(198), SITE(121790)), NM(308), SITE(121791)), Value(0.3)}; invoke(t184090, NM(269), SITE(121792), t184091, uint32_t(3)); }); }), listed({Value(255.0), Value(226.0), Value(170.0)}), Value(on13_82848)}; invoke(t184088, NM(269), SITE(121793), t184089, uint32_t(3)); }); }), Value(0.92)}; invoke(t184086, NM(268), SITE(121794), t184087, uint32_t(2)); }); })}; invoke(t184084, NM(518), SITE(121795), t184085, uint32_t(2)); }); });
(void)({ const Value t184094 = P16_82843; ({ const Value t184095[] = {listed({listed({listed({Value((a2_82847 + 3.3)), Value(0.0)}), listed({Value((a2_82847 + 3.3)), Value(3.7)})}), listed({listed({Value((a2_82847 + 0.4)), Value(2.0)}), listed({Value((a2_82847 + 6.2)), Value(2.0)})})}), ({ const Value t184096[] = {listed({Value(160.0), Value(166.0), Value(164.0)})}; call(f3_82844, undefined, t184096, uint32_t(1)); }), Value(0.8)}; invoke(t184094, NM(281), SITE(121796), t184095, uint32_t(3)); }); });
(void)({ const Value t184097 = P16_82843; ({ const Value t184098[] = {Value((a2_82847 + 2.3)), Value(0.0), Value(2.0), Value(2.0), ({ const Value t184099[] = {listed({Value(188.0), Value(198.0), Value(196.0)})}; call(f3_82844, undefined, t184099, uint32_t(1)); })}; invoke(t184097, NM(84), SITE(121797), t184098, uint32_t(5)); }); });
}
} }
(void)f3742(K_82840, P16_82843, (((-n3_82845) * 3.7) - 2.0), 2.8, listed({Value(226.0), Value(62.0), Value(70.0)}), TX(8783), undefined);
(void)f3742(K_82840, P16_82843, (((-n3_82845) * 3.7) - 3.4), 2.8, listed({Value(250.0), Value(246.0), Value(236.0)}), TX(8784), undefined);
return undefined;
}
// DAYTIME 101985
Value w13747(const Call& c) { Globals& G = *now_; (void)c;     Value t_83563 = c[0]; 
return Value(Jmin(1.0, ({ double t186109 = ({ double t186107 = (0.05 + (0.75 * num(({ const Value t186105[] = {t_83563, Value(11.0), Value(2.4)}; call(G.bump_3424, undefined, t186105, uint32_t(3)); })))); (t186107 + (0.8 * num(({ const Value t186106[] = {t_83563, Value(15.6), Value(2.4)}; call(G.bump_3424, undefined, t186106, uint32_t(3)); })))); }); (t186109 + (0.3 * num(({ const Value t186108[] = {t_83563, Value(19.0), Value(1.6)}; call(G.bump_3424, undefined, t186108, uint32_t(3)); })))); })));
}
// deerpark 102801
Value w13830(const Call& c) { Globals& G = *now_; (void)c;     Value K_84139 = c[0]; Value q2_84140 = c[1]; Value T5_84141 = c[2]; 
double n3_84142 = (3.0 + double(i32((num(({ const Value t187914 = T5_84141; ({ const Value t187915[] = {Value(1.0)}; invoke(t187914, NM(165), SITE(123867), t187915, uint32_t(1)); }); })) * 3.0)) | i32(0.0)));
{ double j_84145 = 0.0;
for (; (j_84145 < n3_84142); (j_84145 = (j_84145 + 1.0))) {
(void)({ const Value t187917 = K_84139; ({ const Value t187918[] = {TX(8897), ({ Value t187919 = get(q2_84140, NM(78), SITE(123868)); add(t187919, Value(((j_84145 - (n3_84142 / 2.0)) * 1.9))); }), Value(({ Value t187920 = get(q2_84140, NM(146), SITE(123869)); (num(t187920) - (0.4 * double(i32(j_84145) & i32(1.0)))); })), made(SHAPE(1987), {Value((truthy(double(i32(j_84145) & i32(1.0))) ? (-1.0) : 1.0)), Value((less(({ const Value t187921 = T5_84141; ({ const Value t187922[] = {Value((5.0 + j_84145))}; invoke(t187921, NM(165), SITE(123870), t187922, uint32_t(1)); }); }), Value(0.4), 0) ? 1.0 : 0.0)), TX(8900), TX(8899), Value(((Jmod(j_84145, 3.0) == 2.0) ? 0.72 : 1.0)), Value(({ double t187923 = (num(get(K_84139, NM(161), SITE(123871))) * 3.0); (t187923 + j_84145); }))})}; invoke(t187917, NM(1090), SITE(123872), t187918, uint32_t(4)); }); });
} }
(void)({ const Value t187924 = K_84139; ({ const Value t187925[] = {add(add(get(q2_84140, NM(78), SITE(123873)), Value((n3_84142 * 0.95))), Value(0.6)), get(q2_84140, NM(146), SITE(123874)), ({ Obj* t187926 = object(3); copyInto(t187926, ({ const Value t187927 = K_84139; ({ const Value t187928[] = {get(q2_84140, NM(148), SITE(123875))}; invoke(t187927, NM(384), SITE(123876), t187928, uint32_t(1)); }); })); t187926->put(NM(151), TX(125)); t187926->put(NM(152), Value((-1.0))); Value{t187926}; })}; invoke(t187924, NM(164), SITE(123877), t187925, uint32_t(3)); }); });
Value P16_84143 = ({ const Value t187929[] = {K_84139, T5_84141}; call(G.at8_3407, undefined, t187929, uint32_t(2)); }); Value f3_84144 = ({ const Value t187930[] = {K_84139}; call(G.near6_2529, undefined, t187930, uint32_t(1)); });
(void)({ const Value t187931 = P16_84143; ({ const Value t187932[] = {Value((n3_84142 + 1.2)), Value(0.8), Value(0.6), Value(0.5), ({ const Value t187933[] = {listed({Value(240.0), Value(236.0), Value(220.0)})}; call(f3_84144, undefined, t187933, uint32_t(1)); })}; invoke(t187931, NM(84), SITE(123878), t187932, uint32_t(5)); }); });
(void)({ const Value t187934 = P16_84143; ({ const Value t187935[] = {TX(8901), Value((n3_84142 + 1.5)), Value(0.9), Value(0.3), ({ const Value t187936[] = {listed({Value(120.0), Value(70.0), Value(40.0)})}; call(f3_84144, undefined, t187936, uint32_t(1)); })}; invoke(t187934, NM(39), SITE(123879), t187935, uint32_t(5)); }); });
(void)({ const Value t187937 = P16_84143; ({ const Value t187938[] = {listed({listed({listed({Value((n3_84142 + 1.5)), Value(0.0)}), listed({Value((n3_84142 + 1.5)), Value(0.8)})})}), ({ const Value t187939[] = {listed({Value(140.0), Value(112.0), Value(82.0)})}; call(f3_84144, undefined, t187939, uint32_t(1)); }), Value(1.0)}; invoke(t187937, NM(281), SITE(123880), t187938, uint32_t(3)); }); });
return undefined;
}
// lanternrow 102890
Value w13843(const Call& c) { Globals& G = *now_; (void)c;     Value K_84216 = c[0]; Value q2_84217 = c[1]; Value T5_84218 = c[2]; 
Value P16_84219 = ({ const Value t188092[] = {K_84216, T5_84218}; call(G.at8_3407, undefined, t188092, uint32_t(2)); }); double n3_84220 = 7.0; Value w_84221 = ({ const Value t188093[] = {listed({TX(2372), TX(2337), TX(2364), TX(2)}), ({ const Value t188094 = T5_84218; ({ const Value t188095[] = {Value(1.0)}; invoke(t188094, NM(165), SITE(123956), t188095, uint32_t(1)); }); })}; call(G.pickOf3_3316, undefined, t188093, uint32_t(2)); });
(void)({ const Value t188096 = P16_84219; ({ const Value t188097[] = {listed({listed({listed({Value((-6.0)), Value(0.0)}), listed({Value((-6.0)), Value(3.4)})}), listed({listed({Value(6.0), Value(0.0)}), listed({Value(6.0), Value(3.4)})}), ({ const Value t188098 = global(NM(181), SITE(123957)); ({ const Value t188099[] = {made(SHAPE(12), {Value(13.0)}), Value(function(w13844, "", 2, {}, 2))}; invoke(t188098, NM(139), SITE(123958), t188099, uint32_t(2)); }); })}), ({ const Value t188101 = ({ const Value t188100[] = {K_84216}; call(G.near6_2529, undefined, t188100, uint32_t(1)); }); ({ const Value t188102[] = {listed({Value(110.0), Value(90.0), Value(70.0)})}; call(t188101, undefined, t188102, uint32_t(1)); }); }), Value(1.1)}; invoke(t188096, NM(281), SITE(123959), t188097, uint32_t(3)); }); });
{ double e_84224 = 0.0;
for (; (e_84224 < n3_84220); (e_84224 = (e_84224 + 1.0))) {
{
double a2_84225 = ((-5.2) + ((e_84224 * 10.4) / (n3_84220 - 1.0))); double y_84226 = (3.3 - (0.5 * std::sin((((a2_84225 + 6.0) / 12.0) * M_PI))));
(void)({ const Value t188104[] = {K_84216, P16_84219, Value(a2_84225), Value((y_84226 - 0.5)), Value(0.55), Value(0.8), w_84221, (less(({ const Value t188105 = T5_84218; ({ const Value t188106[] = {Value(2.0)}; invoke(t188105, NM(165), SITE(123960), t188106, uint32_t(1)); }); }), Value(0.5), 0) ? ({ 0.0; undefined; }) : listed({Value(240.0), Value(232.0), Value(210.0)})), (less(({ const Value t188107 = T5_84218; ({ const Value t188108[] = {Value(2.0)}; invoke(t188107, NM(165), SITE(123961), t188108, uint32_t(1)); }); }), Value(0.5), 0) ? ({ 0.0; undefined; }) : listed({Value(60.0), Value(36.0), Value(30.0)}))}; call(G.chochin_3274, undefined, t188104, uint32_t(9)); });
}
} }
return undefined;
}
// function 102892
Value w13844(const Call& c) { (void)c;     Value __84222 = c[0]; Value e_84223 = c[1]; 
return listed({add(Value((-6.0)), e_84223), Value((3.3 - (0.5 * std::sin(((num(e_84223) / 12.0) * M_PI)))))});
}
// plain7 103409
Value w13892(const Call& c) { Globals& G = *now_; (void)c;     Value X_84422 = c[0]; Value z_84423 = c[1]; Value base10_84424 = c[2]; Value k_84425 = c[3]; Value sd_84426 = c[4]; 
Value n3_84427 = ({ const Value t188566[] = {sd_84426, k_84425, X_84422, Value(((num(z_84423) * 0.42) + 230.0)), Value(((num(z_84423) * 0.15) + 70.0)), Value(((num(z_84423) * 0.05) + 22.0))}; call(G.N34_3456, undefined, t188566, uint32_t(6)); }); double low9_84428 = ({ double t188567 = (num(base10_84424) - 0.8); (t188567 + ((Jmin(num(z_84423), 900.0) * 0.001) * num(n3_84427))); });
if (less(z_84423, Value(1500.0), 0)) {
return Value(low9_84428);
}
Value on13_84429 = ({ const Value t188568[] = {({ const Value t188569[] = {sd_84426, add(k_84425, Value(160.0)), Value((num(X_84422) / 11000.0))}; call(G.noise_261, undefined, t188569, uint32_t(3)); }), Value((-0.55)), Value(0.05)}; call(G.ease_259, undefined, t188568, uint32_t(3)); });
return Value((low9_84428 + ({ double t188572 = (num(on13_84429) * (less(z_84423, Value(2500.0), 0) ? 60.0 : (less(z_84423, Value(5000.0), 0) ? 230.0 : (less(z_84423, Value(9000.0), 0) ? 480.0 : (less(z_84423, Value(20000.0), 0) ? 900.0 : 1500.0))))); (t188572 * ({ double t188571 = (0.2 + (1.0 * num(({ const Value t188570[] = {sd_84426, add(k_84425, Value(100.0)), X_84422, Value(((num(z_84423) * 0.24) + 500.0))}; call(G.ribs2_3458, undefined, t188570, uint32_t(4)); })))); (t188571 + (0.16 * num(n3_84427))); })); })));
}
// unbow 104319
Value w13946(const Call& c) { Globals& G = *now_; (void)c;     Value p_84639 = c[0]; Value l_84640 = c[1]; 
Value k_84641 = (less(l_84640, Value(0.0), 0) ? get(p_84639, NM(1768), SITE(124412)) : get(p_84639, NM(1421), SITE(124413))); double r_84642 = std::fabs(num(l_84640));
if ((!less(k_84641, Value(0.00002), 1) || (r_84642 < 60.0))) {
return l_84640;
}
double R5_84643 = ((0.9 / num(k_84641)) - 60.0);
return Value((Jsign(num(l_84640)) * (60.0 + (R5_84643 * num(({ const Value t188931[] = {Value(Jmin(0.9995, ((r_84642 - 60.0) / R5_84643)))}; call(G.atanh_3495, undefined, t188931, uint32_t(1)); }))))));
}
// face 107872
Value w14188(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_85863 = c[0]; Value c2_85864 = c[1]; Value t190699 = c[2]; if (t190699.undef()) t190699 = Value(3.0); Value k_85865 = t190699; Value t190700 = c[3]; if (t190700.undef()) t190700 = Value(0.0); Value t_85866 = t190700; 
(void)({ const Value t190701 = get(self, NM(208), SITE(125604)); ({ const Value t190702[] = {made(SHAPE(2008), {p_85863, c2_85864, k_85865, t_85866, get(self, NM(271), SITE(125605)), Value(({ Value t190703 = element(element(p_85863, 0.0), 2.0); Value t190704 = element(element(p_85863, 1.0), 2.0); Value t190705 = element(element(p_85863, 2.0), 2.0); Jmin(Jmin(Jmin(num(t190703), num(t190704)), num(t190705)), num(element(element(p_85863, 3.0), 2.0))); }))})}; invoke(t190701, NM(2), SITE(125606), t190702, uint32_t(1)); }); });
return undefined;
}
// car 107963
Value w14203(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_85972 = c[0]; Value d_85973 = c[1]; Value c2_85974 = c[2]; Value t190818 = c[3]; if (t190818.undef()) t190818 = Value(0.0); Value kind3_85975 = t190818; 
(void)({ const Value t190819 = self; ({ const Value t190820[] = {X_85972, d_85973}; invoke(t190819, NM(54), SITE(125667), t190820, uint32_t(2)); }); });
Value D10_85976 = add(d_85973, Value(1.75)); double L3_85977 = 4.3; double y_85978 = 0.88; double h4_85979 = 1.42; double a2_85980 = (truthy(kind3_85975) ? 0.15 : 0.75); double b_85981 = (truthy(kind3_85975) ? 2.9 : 3.15);
(void)({ const Value t190821 = self; ({ const Value t190822[] = {X_85972, add(X_85972, Value(L3_85977)), d_85973, D10_85976, Value(0.3), Value(y_85978), c2_85974}; invoke(t190821, NM(84), SITE(125668), t190822, uint32_t(7)); }); });
(void)({ const Value t190823 = self; ({ const Value t190824[] = {listed({listed({add(X_85972, Value(a2_85980)), Value(y_85978), add(d_85973, Value(0.08))}), listed({add(X_85972, Value(b_85981)), Value(y_85978), add(d_85973, Value(0.08))}), listed({Value((num(add(X_85972, Value(b_85981))) - 0.75)), Value(h4_85979), add(d_85973, Value(0.2))}), listed({add(add(X_85972, Value(a2_85980)), Value(0.45)), Value(h4_85979), add(d_85973, Value(0.2))})}), get(G.C2_3689, NM(301), SITE(125669))}; invoke(t190823, NM(804), SITE(125670), t190824, uint32_t(2)); }); });
(void)({ const Value t190825 = self; ({ const Value t190826[] = {add(add(X_85972, Value(a2_85980)), Value(0.45)), Value((num(add(X_85972, Value(b_85981))) - 0.75)), add(d_85973, Value(0.2)), Value((num(D10_85976) - 0.2)), Value(h4_85979), Value(h4_85979), c2_85974}; invoke(t190825, NM(450), SITE(125671), t190826, uint32_t(7)); }); });
(void)({ const Value t190827 = self; ({ const Value t190828[] = {listed({listed({add(X_85972, Value(b_85981)), Value(y_85978), add(d_85973, Value(0.08))}), listed({add(X_85972, Value(b_85981)), Value(y_85978), Value((num(D10_85976) - 0.08))}), listed({Value((num(add(X_85972, Value(b_85981))) - 0.75)), Value(h4_85979), Value((num(D10_85976) - 0.2))}), listed({Value((num(add(X_85972, Value(b_85981))) - 0.75)), Value(h4_85979), add(d_85973, Value(0.2))})}), get(G.C2_3689, NM(301), SITE(125672))}; invoke(t190827, NM(804), SITE(125673), t190828, uint32_t(2)); }); });
(void)({ const Value t190829 = self; ({ const Value t190830[] = {listed({listed({add(X_85972, Value(a2_85980)), Value(y_85978), add(d_85973, Value(0.08))}), listed({add(X_85972, Value(a2_85980)), Value(y_85978), Value((num(D10_85976) - 0.08))}), listed({add(add(X_85972, Value(a2_85980)), Value(0.45)), Value(h4_85979), Value((num(D10_85976) - 0.2))}), listed({add(add(X_85972, Value(a2_85980)), Value(0.45)), Value(h4_85979), add(d_85973, Value(0.2))})}), get(G.C2_3689, NM(301), SITE(125674))}; invoke(t190829, NM(804), SITE(125675), t190830, uint32_t(2)); }); });
(void)({ const Value t190831 = self; ({ const Value t190832[] = {listed({add(X_85972, Value(0.85)), Value((num(add(X_85972, Value(L3_85977))) - 0.85))}), Value((num(d_85973) - 0.03)), Value(0.32)}; invoke(t190831, NM(1473), SITE(125676), t190832, uint32_t(3)); }); });
return undefined;
}
// P16 108140
Value f14221(Value u_86103, Value v_86104, Value across3_86094, Value X_86089, Value y_86090, Value d_86091, Value S37_86097) { 
return (truthy(across3_86094) ? listed({X_86089, add(y_86090, v_86104), add(d_86091, Value((num(S37_86097) * num(u_86103))))}) : listed({Value((num(X_86089) - (num(S37_86097) * num(u_86103)))), add(y_86090, v_86104), d_86091}));
}
// cones 108638
Value w14267(const Call& c) { Globals& G = *now_; (void)c;     Value K_86482 = c[0]; Value a2_86483 = c[1]; Value b_86484 = c[2]; 
{ double X_86485 = (std::ceil((num(a2_86483) / 8.0)) * 8.0);
for (; less(Value(X_86485), b_86484, 0); (void)(X_86485 = (X_86485 + 8.0))) {
{
(void)({ const Value t191920 = K_86482; ({ const Value t191921[] = {Value((X_86485 - 0.2)), Value((X_86485 + 0.2)), Value(0.0), Value(0.05), Value(0.2), listed({Value(150.0), Value(78.0), Value(46.0)})}; invoke(t191920, NM(372), SITE(126179), t191921, uint32_t(6)); }); });
(void)({ const Value t191922 = K_86482; ({ const Value t191923[] = {listed({listed({Value((X_86485 - 0.15)), Value(0.05), Value(0.2)}), listed({Value((X_86485 + 0.15)), Value(0.05), Value(0.2)}), listed({Value((X_86485 + 0.09)), Value(0.32), Value(0.22)}), listed({Value((X_86485 - 0.09)), Value(0.32), Value(0.22)})}), listed({Value(196.0), Value(98.0), Value(50.0)})}; invoke(t191922, NM(804), SITE(126180), t191923, uint32_t(2)); }); });
(void)({ const Value t191924 = K_86482; ({ const Value t191925[] = {Value((X_86485 - 0.09)), Value((X_86485 + 0.09)), Value(0.32), Value(0.44), Value(0.22), get(G.C2_3689, NM(363), SITE(126181))}; invoke(t191924, NM(372), SITE(126182), t191925, uint32_t(6)); }); });
(void)({ const Value t191926 = K_86482; ({ const Value t191927[] = {listed({listed({Value((X_86485 - 0.07)), Value(0.44), Value(0.22)}), listed({Value((X_86485 + 0.07)), Value(0.44), Value(0.22)}), listed({Value((X_86485 + 0.02)), Value(0.7), Value(0.24)}), listed({Value((X_86485 - 0.02)), Value(0.7), Value(0.24)})}), listed({Value(196.0), Value(98.0), Value(50.0)})}; invoke(t191926, NM(804), SITE(126183), t191927, uint32_t(2)); }); });
}
} }
return undefined;
}
// veil 111233
Value w14462(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_87451 = c[0]; Value b_87452 = c[1]; Value c2_87453 = c[2]; Value d_87454 = c[3]; Value col_87455 = c[4]; Value ka_87456 = c[5]; Value t194287 = c[6]; if (t194287.undef()) t194287 = ka_87456; Value kb_87457 = t194287; Value t194288 = c[7]; if (t194288.undef()) t194288 = kb_87457; Value kc_87458 = t194288; Value t194289 = c[8]; if (t194289.undef()) t194289 = ka_87456; Value kd_87459 = t194289; 
Value q2_87460 = Value(function(w14463, "q2", 2, {col_87455, self}, 2));
(void)({ const Value t194290[] = {a2_87451, ka_87456}; call(q2_87460, undefined, t194290, uint32_t(2)); });
(void)({ const Value t194291[] = {b_87452, kb_87457}; call(q2_87460, undefined, t194291, uint32_t(2)); });
(void)({ const Value t194292[] = {c2_87453, kc_87458}; call(q2_87460, undefined, t194292, uint32_t(2)); });
(void)({ const Value t194293[] = {a2_87451, ka_87456}; call(q2_87460, undefined, t194293, uint32_t(2)); });
(void)({ const Value t194294[] = {c2_87453, kc_87458}; call(q2_87460, undefined, t194294, uint32_t(2)); });
(void)({ const Value t194295[] = {d_87454, kd_87459}; call(q2_87460, undefined, t194295, uint32_t(2)); });
return undefined;
}
// cross5 111572
Value f14543(Value p_87916, Value q2_87917) { 
return listed({Value(({ double t195027 = ({ Value t195025 = element(p_87916, 1.0); (num(t195025) * num(element(q2_87917, 2.0))); }); (t195027 - ({ Value t195026 = element(p_87916, 2.0); (num(t195026) * num(element(q2_87917, 1.0))); })); })), Value(({ double t195030 = ({ Value t195028 = element(p_87916, 2.0); (num(t195028) * num(element(q2_87917, 0.0))); }); (t195030 - ({ Value t195029 = element(p_87916, 0.0); (num(t195029) * num(element(q2_87917, 2.0))); })); })), Value(({ double t195033 = ({ Value t195031 = element(p_87916, 0.0); (num(t195031) * num(element(q2_87917, 1.0))); }); (t195033 - ({ Value t195032 = element(p_87916, 1.0); (num(t195032) * num(element(q2_87917, 0.0))); })); }))});
}
// one9 111572
Value f14544(Value p_87918) { 
double l_87919 = num(({ const Value t195036 = ({ const Value t195034 = global(NM(14), SITE(127940)); ({ Arr* t195035 = array(1); spread(t195035, p_87918); const Value t195035r = invoke(t195034, NM(1791), SITE(127941), t195035->a, uint32_t(t195035->n)); keep(t195035); t195035r; }); }); truthy(t195036) ? t195036 : Value(1.0); }));
return ({ const Value t195037 = p_87918; ({ const Value t195038[] = {Value(function(w14545, "", 1, {Value(l_87919)}, 2))}; invoke(t195037, NM(16), SITE(127942), t195038, uint32_t(1)); }); });
}
// o 111740
Value w14600(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value Q6_88171 = c.fn->held_()[0]; const Value z_88173 = c.fn->held_()[1];  Value f3_88179 = c[0]; 
return ({ const Value t195343 = self; ({ const Value t195344[] = {get(Q6_88171, NM(123), SITE(128155)), f3_88179, z_88173}; invoke(t195343, NM(426), SITE(128156), t195344, uint32_t(3)); }); });
}
// function 112202
Value w14685(const Call& c) { (void)c;   const double w_88590 = num(c.fn->held_()[0]); const double h4_88591 = num(c.fn->held_()[1]); const Value t_88592 = c.fn->held_()[2];  Value B13_88594 = c[0]; 
(void)({ const Value t195944 = B13_88594; ({ const Value t195945[] = {Value(((-w_88590) / 2.0)), Value(0.0), Value(w_88590), Value(h4_88591), listed({Value(30.0), Value(36.0), Value(42.0)}), Value(0.5)}; invoke(t195944, NM(84), SITE(128743), t195945, uint32_t(6)); }); });
(void)({ const Value t195946 = B13_88594; ({ const Value t195947[] = {t_88592, Value(0.0), Value((h4_88591 * 0.27)), Value(Jmin((h4_88591 * 0.72), ((w_88590 * 1.9) / num(lengthOf(t_88592, SITE(128744)))))), listed({Value(255.0), Value(232.0), Value(190.0)})}; invoke(t195946, NM(39), SITE(128745), t195947, uint32_t(5)); }); });
return undefined;
}
// apartX 113114
Value w14735(const Call& c) { (void)c;     Value a2_88817 = c[0]; Value b_88818 = c[1]; 
return Value(({ double t196280 = ({ double t196276 = ({ Value t196274 = element(a2_88817, 0.0); (num(t196274) - num(element(b_88818, 2.0))); }); Jmax(Jmax(0.0, t196276), ({ Value t196275 = element(b_88818, 0.0); (num(t196275) - num(element(a2_88817, 2.0))); })); }); Jhypot(t196280, ({ double t196279 = ({ Value t196277 = element(a2_88817, 1.0); (num(t196277) - num(element(b_88818, 3.0))); }); Jmax(Jmax(0.0, t196279), ({ Value t196278 = element(b_88818, 1.0); (num(t196278) - num(element(a2_88817, 3.0))); })); })); }));
}
// stands5 114527
Value w14811(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[0];    Value q2_89043 = c[0]; Value side7_89044 = c[1]; Value t196875 = c[2]; if (t196875.undef()) t196875 = Value(object()); Value o_89045 = t196875; 
return ({ Obj* t196876 = object(6); copyInto(t196876, q2_89043); t196876->put(NM(122), ({ Value t196877 = get(self, NM(54), SITE(129380)); add(t196877, element(get(q2_89043, NM(78), SITE(129381)), 0.0)); })); t196876->put(NM(150), (less(side7_89044, Value(0.0), 1) ? ({ double t196878 = G.ER_3897; add(Value(t196878), element(get(q2_89043, NM(78), SITE(129382)), 1.0)); }) : Value(({ double t196879 = G.EL_3896; (t196879 - num(element(get(q2_89043, NM(78), SITE(129383)), 1.0))); })))); t196876->put(NM(1065), Value((-num(side7_89044)))); copyInto(t196876, o_89045); t196876->put(NM(50), ({ const Value t196880 = get(q2_89043, NM(50), SITE(129384)); !t196880.none() ? t196880 : get(o_89045, NM(50), SITE(129385)); })); Value{t196876}; });
}
// mixc11 115705
Value w14848(const Call& c) { (void)c;     Value a2_89141 = c[0]; Value b_89142 = c[1]; Value t_89143 = c[2]; 
return listed({({ Value t197043 = element(a2_89141, 0.0); add(t197043, Value((({ Value t197042 = element(b_89142, 0.0); (num(t197042) - num(element(a2_89141, 0.0))); }) * num(t_89143)))); }), ({ Value t197045 = element(a2_89141, 1.0); add(t197045, Value((({ Value t197044 = element(b_89142, 1.0); (num(t197044) - num(element(a2_89141, 1.0))); }) * num(t_89143)))); }), ({ Value t197047 = element(a2_89141, 2.0); add(t197047, Value((({ Value t197046 = element(b_89142, 2.0); (num(t197046) - num(element(a2_89141, 2.0))); }) * num(t_89143)))); })});
}
// dry 115864
Value w14865(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_89194 = c[0]; 
return (truthy(get(self, NM(356), SITE(129724))) ? q2_89194 : ({ const Value t197258[] = {q2_89194, listed({Value(126.0), Value(112.0), Value(78.0)}), Value((num(({ const Value t197259[] = {get(self, NM(4), SITE(129722)), get(self, NM(364), SITE(129723))}; call(G.dryOf_3509, undefined, t197259, uint32_t(2)); })) * 0.3))}; call(G.mixc11_3988, undefined, t197258, uint32_t(3)); }));
}
// lot 116388
Value w14933(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_89660 = c[0]; Value z_89661 = c[1]; Value side7_89662 = c[2]; 
Value w_89663 = get(self, NM(4), SITE(130378)); Value sd_89664 = add(get(w_89663, NM(144), SITE(130379)), side7_89662); double i_89665 = std::floor((num(X_89660) / 64.0)); Value n3_89666 = ({ const Value t198150[] = {z_89661}; call(G.rowOf2_3508, undefined, t198150, uint32_t(1)); }); Value r_89667 = ({ const Value t198151[] = {sd_89664, Value(91.0), Value(i_89665), n3_89666}; call(G.hash_260, undefined, t198151, uint32_t(4)); }); double k_89668 = (0.96 + (0.08 * num(({ const Value t198152[] = {sd_89664, Value(92.0), Value(i_89665), n3_89666}; call(G.hash_260, undefined, t198152, uint32_t(4)); })))); Value M7_89669 = ({ const Value t198154 = self; Value t198153 = get(t198154, NM(1917), SITE(130380)); if (t198153.none()) { t198153 = construct(global(NM(428), SITE(130382)), nullptr, uint32_t(0)); set(t198154, NM(1917), t198153, SITE(130381)); } t198153; }); double q2_89670 = std::floor((num(X_89660) / 100.0));
Value on13_89671 = ({ const Value t198155 = M7_89669; ({ const Value t198156[] = {Value(q2_89670)}; invoke(t198155, NM(203), SITE(130383), t198156, uint32_t(1)); }); });
if (({ Value t198157 = on13_89671; equal(t198157, ({ 0.0; undefined; })); })) {
{
if (less(get(M7_89669, NM(204), SITE(130384)), Value(900.0), 1)) {
(void)({ const Value t198158 = M7_89669; invoke(t198158, NM(205), SITE(130385), nullptr, uint32_t(0)); });
}
(void)({ const Value t198159 = M7_89669; ({ const Value t198160[] = {Value(q2_89670), (on13_89671 = Value(less(lengthOf(({ const Value t198161 = w_89663; ({ const Value t198162[] = {Value(((q2_89670 * 100.0) - 250.0)), Value(((q2_89670 * 100.0) + 350.0)), TX(79)}; invoke(t198161, NM(75), SITE(130386), t198162, uint32_t(3)); }); }), SITE(130387)), Value(0.0), 1)))}; invoke(t198159, NM(206), SITE(130388), t198160, uint32_t(2)); }); });
}
}

if (!truthy(on13_89671)) {
return ((((less(r_89667, Value(0.12), 0) && less(z_89661, Value(95.0), 1)) && less(X_89660, Value(((i_89665 * 64.0) + 8.0)), 1)) && less(X_89660, Value(((i_89665 * 64.0) + 50.0)), 0)) ? f14934(listed({Value(128.0), Value(128.0), Value(126.0)}), ((i_89665 * 64.0) + 8.0), ((i_89665 * 64.0) + 50.0), 0.0, k_89668, i_89665, n3_89666) : null);
}
return (((num(X_89660) - (i_89665 * 64.0)) < 11.0) ? f14934(listed({Value(104.0), Value(105.0), Value(106.0)}), (i_89665 * 64.0), ((i_89665 * 64.0) + 11.0), 1.0, k_89668, i_89665, n3_89666) : f14934(((less(r_89667, Value(0.16), 0) && less(z_89661, Value(62.0), 1)) ? listed({Value(98.0), Value(116.0), Value(80.0)}) : (less(r_89667, Value(0.5), 0) ? listed({Value(146.0), Value(144.0), Value(138.0)}) : (less(r_89667, Value(0.78), 0) ? listed({Value(132.0), Value(132.0), Value(130.0)}) : listed({Value(156.0), Value(150.0), Value(142.0)})))), ((i_89665 * 64.0) + 11.0), ((i_89665 * 64.0) + 64.0), 0.0, k_89668, i_89665, n3_89666));
}
// function 116412
Value w14942(const Call& c) { (void)c;     Value i_89734 = c[0]; 
return Value((equal(get(i_89734, NM(57), SITE(130813)), TX(79)) && !truthy(get(i_89734, NM(133), SITE(130814)))));
}
// round10 118591
Value w15264(const Call& c) { Globals& G = *now_; (void)c;     Value g_91529 = c[0]; Value y_91530 = c[1]; 
double d_91531 = ({ double t202175 = (num(element(get(g_91529, NM(8), SITE(134396)), 0.0)) - num(y_91530)); Jmax(t202175, (num(y_91530) - num(element(get(g_91529, NM(8), SITE(134397)), 1.0)))); });
return ((d_91531 <= 0.0) ? Value(1.0) : ({ const Value t202176[] = {Value((d_91531 / 11.0))}; call(G.soft8_4031, undefined, t202176, uint32_t(1)); }));
}
// over 120428
Value w15335(const Call& c) { Globals& G = *now_; (void)c;     Value P16_91751 = c[0]; 
(void)({ const Value t202789[] = {P16_91751, Value(52.0), Value(150.0), Value(159.0), G.BLU_4079}; call(G.beam_4078, undefined, t202789, uint32_t(5)); });
return undefined;
}
// nose 121474
Value w15410(const Call& c) { Globals& G = *now_; (void)c;     Value P16_91940 = c[0]; 
(void)({ const Value t203974 = P16_91940; ({ const Value t203975[] = {({ const Value t203976[] = {Value((-46.0)), Value(288.0), Value(46.0), Value(299.0), Value(2.0)}; call(G.bx2_4044, undefined, t203976, uint32_t(5)); }), listed({Value(20.0), Value(21.0), Value(22.0)})}; invoke(t203974, NM(208), SITE(134931), t203975, uint32_t(2)); }); });
(void)({ const Value t203977 = P16_91940; ({ const Value t203978[] = {({ const Value t203979[] = {Value((-40.0)), Value(290.4), Value(40.0), Value(296.8), Value(1.0)}; call(G.bx2_4044, undefined, t203979, uint32_t(5)); }), Value(290.0), Value(297.0), listed({listed({Value(0.0), TX(404), Value(0.35)}), listed({Value(1.0), TX(404), Value(0.35)})})}; invoke(t203977, NM(271), SITE(134932), t203978, uint32_t(4)); }); });
for (Walk t203980(listed({listed({TX(210), Value(88.0)}), listed({TX(1954), Value(64.0)})})); t203980.next();) { const Value t203981 = listOf(t203980.now()); Value k_91943 = element(t203981, 0.0); Value x_91944 = element(t203981, 1.0);
{
(void)({ const Value t203982 = P16_91940; ({ const Value t203983[] = {({ const Value t203984[] = {x_91944, Value(280.0), Value(11.6)}; call(G.ov2_4045, undefined, t203984, uint32_t(3)); }), listed({Value(20.0), Value(21.0), Value(22.0)})}; invoke(t203982, NM(135), SITE(134933), t203983, uint32_t(2)); }); });
(void)({ const Value t203985 = P16_91940; ({ const Value t203986[] = {({ const Value t203987[] = {x_91944, Value(280.0), Value(9.0)}; call(G.ov2_4045, undefined, t203987, uint32_t(3)); }), (equal(k_91943, TX(210)) ? TX(46) : TX(382))}; invoke(t203985, NM(135), SITE(134934), t203986, uint32_t(2)); }); });
(void)({ const Value t203988 = P16_91940; ({ const Value t203989[] = {({ const Value t203990[] = {x_91944, Value(280.0), Value(9.0)}; call(G.ov2_4045, undefined, t203990, uint32_t(3)); }), Value(271.0), Value(289.0), listed({listed({Value(0.0), TX(260), Value(0.35)}), listed({Value(1.0), TX(281), Value(0.2)})})}; invoke(t203988, NM(1871), SITE(134935), t203989, uint32_t(4)); }); });
}
}
(void)({ const Value t203991 = P16_91940; ({ const Value t203992[] = {({ const Value t203993[] = {Value(188.0), Value(108.0), Value(268.0), Value(98.0), Value(10.0), Value(0.0), Value(1.0)}; call(G.pan2_4046, undefined, t203993, uint32_t(7)); }), TX(373), Value(0.35)}; invoke(t203991, NM(208), SITE(134936), t203992, uint32_t(3)); }); });
(void)f4931(P16_91940, listed({Value(196.0), Value(102.0), Value(262.0), Value(96.0), Value(10.0), Value(0.0), Value(1.6)}), undefined);
(void)({ const Value t203994 = P16_91940; ({ const Value t203995[] = {TX(9147), Value(3.0), TX(260), Value(1.0)}; invoke(t203994, NM(210), SITE(134937), t203995, uint32_t(4)); }); });
Value m3_91941 = ({ const Value t203996[] = {listed({Value((-96.0)), Value(62.0), Value(6.0)}), listed({Value(96.0), Value(62.0), Value(6.0)}), listed({Value(101.0), Value(110.0), Value(12.0)}), listed({Value(92.0), Value(142.0), Value(12.0)}), listed({Value(66.0), Value(150.0), Value(8.0)}), listed({Value(60.0), Value(192.0), Value(12.0)}), listed({Value((-60.0)), Value(192.0), Value(12.0)}), listed({Value((-66.0)), Value(150.0), Value(8.0)}), listed({Value((-92.0)), Value(142.0), Value(12.0)}), listed({Value((-101.0)), Value(110.0), Value(12.0)})}; call(G.pp_4043, undefined, t203996, uint32_t(10)); });
(void)({ const Value t203997 = P16_91940; ({ const Value t203998[] = {m3_91941}; invoke(t203997, NM(208), SITE(134938), t203998, uint32_t(1)); }); });
(void)({ const Value t203999 = P16_91940; ({ const Value t204000[] = {m3_91941, Value(62.0), Value(192.0), listed({listed({Value(0.0), G.SH_4052, Value(0.5)}), listed({Value(0.35), G.SH_4052, Value(0.0)}), listed({Value(0.75), TX(307), Value(0.0)}), listed({Value(1.0), TX(307), Value(0.4)})})}; invoke(t203999, NM(271), SITE(134939), t204000, uint32_t(4)); }); });
(void)({ const Value t204001 = P16_91940; ({ const Value t204002[] = {m3_91941, Value(0.7), TX(2593), Value(0.7)}; invoke(t204001, NM(210), SITE(134940), t204002, uint32_t(4)); }); });
(void)({ const Value t204003 = P16_91940; ({ const Value t204004[] = {TX(9148), Value(0.5), TX(2593), Value(0.6)}; invoke(t204003, NM(574), SITE(134941), t204004, uint32_t(4)); }); });
Value g_91942 = ({ const Value t204005[] = {Value((-42.0)), Value(88.0), Value(42.0), Value(146.0), Value(4.0)}; call(G.bx2_4044, undefined, t204005, uint32_t(5)); });
(void)({ const Value t204006[] = {P16_91940, g_91942, Value(88.0), Value(146.0)}; call(G.hole2_4069, undefined, t204006, uint32_t(4)); });
(void)({ const Value t204007[] = {P16_91940, Value(90.0), Value(144.0), Value(9.0), Value(40.0), Value(40.0), TX(2620), Value(0.7), Value(1.6)}; call(G.slats_4068, undefined, t204007, uint32_t(9)); });
(void)({ const Value t204008 = P16_91940; ({ const Value t204009[] = {g_91942, Value(1.6), listed({Value(20.0), Value(21.0), Value(22.0)}), Value(1.0)}; invoke(t204008, NM(210), SITE(134942), t204009, uint32_t(4)); }); });
(void)f4912(P16_91940, TX(230), Value(68.0), 114.0, 10.0, TX(2598), undefined);
(void)({ const Value t204010 = P16_91940; ({ const Value t204011[] = {TX(1954), ({ const Value t204012[] = {Value(58.0), Value(129.0), Value(78.0), Value(136.0), Value(2.0)}; call(G.bx2_4044, undefined, t204012, uint32_t(5)); })}; invoke(t204010, NM(292), SITE(134943), t204011, uint32_t(2)); }); });
(void)({ const Value t204013 = P16_91940; ({ const Value t204014[] = {({ const Value t204015[] = {Value((-117.0)), Value(54.0), Value(117.0), Value(80.0), Value(4.0)}; call(G.bx2_4044, undefined, t204015, uint32_t(5)); }), listed({Value(20.0), Value(21.0), Value(22.0)})}; invoke(t204013, NM(208), SITE(134944), t204014, uint32_t(2)); }); });
(void)({ const Value t204016 = P16_91940; ({ const Value t204017[] = {({ const Value t204018[] = {Value((-117.0)), Value(54.0), Value(117.0), Value(80.0), Value(4.0)}; call(G.bx2_4044, undefined, t204018, uint32_t(5)); }), Value(54.0), Value(80.0), listed({listed({Value(0.0), TX(260), Value(0.3)}), listed({Value(0.8), TX(281), Value(0.1)}), listed({Value(1.0), TX(281), Value(0.24)})})}; invoke(t204016, NM(271), SITE(134945), t204017, uint32_t(4)); }); });
(void)({ const Value t204019 = P16_91940; ({ const Value t204020[] = {Value(0.0), Value(67.0), Value(30.5), Value(14.0)}; invoke(t204019, NM(635), SITE(134946), t204020, uint32_t(4)); }); });
(void)({ const Value t204021 = P16_91940; ({ const Value t204022[] = {TX(9149), Value(2.0), TX(2598), Value(1.0)}; invoke(t204021, NM(574), SITE(134947), t204022, uint32_t(4)); }); });
(void)({ const Value t204023 = P16_91940; ({ const Value t204024[] = {({ const Value t204025[] = {Value(110.0), Value(172.0), Value(8.0), Value(9.0)}; call(G.ov2_4045, undefined, t204025, uint32_t(4)); }), TX(2598)}; invoke(t204023, NM(135), SITE(134948), t204024, uint32_t(2)); }); });
return undefined;
}
// front 124142
Value w15603(const Call& c) { (void)c;     Value P16_92438 = c[0]; 
(void)f4961(P16_92438, 1.0);
return undefined;
}
// g 124336
Value f15620(Value P16_92480, Value e_92482, Value back5_92481) { Globals& G = *now_; 
(void)({ const Value t207133 = P16_92480; ({ const Value t207134[] = {e_92482, (truthy(back5_92481) ? listed({Value(150.0), Value(108.0), Value(46.0)}) : listed({Value(198.0), Value(150.0), Value(66.0)}))}; invoke(t207133, NM(208), SITE(135981), t207134, uint32_t(2)); }); });
(void)({ const Value t207135 = P16_92480; ({ const Value t207136[] = {e_92482, Value(183.0), Value(245.0), (truthy(back5_92481) ? listed({listed({Value(0.0), TX(260), Value(0.4)}), listed({Value(1.0), TX(281), Value(0.1)})}) : listed({listed({Value(0.0), TX(260), Value(0.4)}), listed({Value(0.6), TX(281), Value(0.1)}), listed({Value(1.0), TX(281), Value(0.4)})}))}; invoke(t207135, NM(271), SITE(135982), t207136, uint32_t(4)); }); });
for (Walk t207137(listed({Value(0.7), Value(0.4)})); t207137.next();) { Value q2_92484 = t207137.now();
(void)({ const Value t207138 = P16_92480; ({ const Value t207139[] = {({ const Value t207140[] = {Value((-50.0)), Value(214.0), Value((33.0 * num(q2_92484))), Value((31.0 * num(q2_92484)))}; call(G.ov2_4045, undefined, t207140, uint32_t(4)); }), Value(0.4), TX(260), Value(0.4)}; invoke(t207138, NM(210), SITE(135983), t207139, uint32_t(4)); }); });
}
{ double i_92485 = 0.0;
for (; (i_92485 < 6.0); (i_92485 = (i_92485 + 1.0))) {
(void)({ const Value t207142 = P16_92480; ({ const Value t207143[] = {glue({TX(9339), ({ const Value t207144[] = {Value(((-50.0) + (33.0 * std::cos((i_92485 * 1.047)))))}; call(G.N4_4041, undefined, t207144, uint32_t(1)); }), TX(1), ({ const Value t207145[] = {Value((214.0 + (31.0 * std::sin((i_92485 * 1.047)))))}; call(G.N4_4041, undefined, t207145, uint32_t(1)); })}), Value(0.4), TX(260), Value(0.4)}; invoke(t207142, NM(210), SITE(135984), t207143, uint32_t(4)); }); });
} }
(void)({ const Value t207146 = P16_92480; ({ const Value t207147[] = {e_92482, Value(0.8), TX(260), Value(0.7)}; invoke(t207146, NM(210), SITE(135985), t207147, uint32_t(4)); }); });
return undefined;
}
// nose 124494
Value w15636(const Call& c) { Globals& G = *now_; (void)c;     Value P16_92511 = c[0]; 
Value d_92512 = ({ const Value t207298[] = {Value((-20.0)), Value(34.0), Value(20.0), Value(57.0), Value(7.0)}; call(G.bx2_4044, undefined, t207298, uint32_t(5)); });
(void)({ const Value t207299 = P16_92511; ({ const Value t207300[] = {d_92512, listed({Value(24.0), Value(28.0), Value(31.0)})}; invoke(t207299, NM(208), SITE(136026), t207300, uint32_t(2)); }); });
(void)({ const Value t207301 = P16_92511; ({ const Value t207302[] = {d_92512, Value(34.0), Value(57.0), listed({listed({Value(0.0), TX(260), Value(0.3)}), listed({Value(1.0), TX(281), Value(0.14)})})}; invoke(t207301, NM(271), SITE(136027), t207302, uint32_t(4)); }); });
(void)({ const Value t207303 = P16_92511; ({ const Value t207304[] = {d_92512, Value(0.6), TX(260), Value(0.8)}; invoke(t207303, NM(210), SITE(136028), t207304, uint32_t(4)); }); });
(void)({ const Value t207305 = P16_92511; ({ const Value t207306[] = {({ const Value t207307[] = {Value(8.0), Value(46.0), Value(4.0)}; call(G.ov2_4045, undefined, t207307, uint32_t(3)); }), listed({Value(110.0), Value(208.0), Value(204.0)})}; invoke(t207305, NM(135), SITE(136029), t207306, uint32_t(2)); }); });
(void)({ const Value t207308 = P16_92511; ({ const Value t207309[] = {({ const Value t207310[] = {Value(8.0), Value(46.0), Value(1.6)}; call(G.ov2_4045, undefined, t207310, uint32_t(3)); }), TX(281), Value(0.8)}; invoke(t207308, NM(135), SITE(136030), t207309, uint32_t(3)); }); });
(void)({ const Value t207311[] = {P16_92511, TX(230), ({ const Value t207312[] = {Value(12.0), Value(25.0), Value(22.0), Value(28.6), Value(1.4)}; call(G.bx2_4044, undefined, t207312, uint32_t(5)); })}; call(G.strip2_4163, undefined, t207311, uint32_t(3)); });
(void)({ const Value t207313[] = {P16_92511, TX(1954), ({ const Value t207314[] = {Value(23.0), Value(36.0), Value(25.4), Value(44.0), Value(1.0)}; call(G.bx2_4044, undefined, t207314, uint32_t(5)); })}; call(G.strip2_4163, undefined, t207313, uint32_t(3)); });
return undefined;
}
// curve3 126941
Value w15741(const Call& c) { Globals& G = *now_; (void)c;     Value a2_93119 = c[0]; Value shut3_93120 = c[1]; 
Value n3_93121 = lengthOf(a2_93119, SITE(137651));

Value d_93125 = glue({TX(278), ({ const Value t212002[] = {element(element(a2_93119, 0.0), 0.0)}; call(G.R_4196, undefined, t212002, uint32_t(1)); }), TX(1), ({ const Value t212003[] = {element(element(a2_93119, 0.0), 1.0)}; call(G.R_4196, undefined, t212003, uint32_t(1)); })});
{ double i_93134 = 0.0;
for (; ({ double t212005 = i_93134; less(Value(t212005), (truthy(shut3_93120) ? n3_93121 : Value((num(n3_93121) - 1.0))), 0); }); (i_93134 = (i_93134 + 1.0))) {
{
Value p_93135 = f15742(Value(i_93134), shut3_93120, a2_93119, n3_93121); Value q2_93136 = f15742(Value((i_93134 + 1.0)), shut3_93120, a2_93119, n3_93121); double l_93137 = (f15743(p_93135, q2_93136) / 3.0); Value s2_93138 = f15744(Value(i_93134), shut3_93120, n3_93121, a2_93119); Value t_93139 = f15744(({ const double t212006 = Jmod((i_93134 + 1.0), num(n3_93121)); truthy(t212006) ? Value(t212006) : (truthy(shut3_93120) ? Value(0.0) : n3_93121); }), shut3_93120, n3_93121, a2_93119);
Value c2_93140 = (truthy(s2_93138) ? listed({({ Value t212007 = element(p_93135, 0.0); add(t212007, Value((num(element(s2_93138, 0.0)) * l_93137))); }), ({ Value t212008 = element(p_93135, 1.0); add(t212008, Value((num(element(s2_93138, 1.0)) * l_93137))); })}) : listed({({ Value t212010 = element(p_93135, 0.0); add(t212010, Value((({ Value t212009 = element(q2_93136, 0.0); (num(t212009) - num(element(p_93135, 0.0))); }) / 3.0))); }), ({ Value t212012 = element(p_93135, 1.0); add(t212012, Value((({ Value t212011 = element(q2_93136, 1.0); (num(t212011) - num(element(p_93135, 1.0))); }) / 3.0))); })})); Value e_93141 = (truthy(t_93139) ? listed({Value(({ Value t212013 = element(q2_93136, 0.0); (num(t212013) - (num(element(t_93139, 0.0)) * l_93137)); })), Value(({ Value t212014 = element(q2_93136, 1.0); (num(t212014) - (num(element(t_93139, 1.0)) * l_93137)); }))}) : listed({Value(({ Value t212016 = element(q2_93136, 0.0); (num(t212016) - (({ Value t212015 = element(q2_93136, 0.0); (num(t212015) - num(element(p_93135, 0.0))); }) / 3.0)); })), Value(({ Value t212018 = element(q2_93136, 1.0); (num(t212018) - (({ Value t212017 = element(q2_93136, 1.0); (num(t212017) - num(element(p_93135, 1.0))); }) / 3.0)); }))}));
(void)(d_93125 = ({ Value t212028 = d_93125; add(t212028, (truthy(({ const Value t212027 = element(p_93135, 2.0); !truthy(t212027) ? t212027 : element(q2_93136, 2.0); })) ? glue({TX(259), ({ const Value t212019[] = {element(q2_93136, 0.0)}; call(G.R_4196, undefined, t212019, uint32_t(1)); }), TX(1), ({ const Value t212020[] = {element(q2_93136, 1.0)}; call(G.R_4196, undefined, t212020, uint32_t(1)); })}) : glue({TX(2616), ({ const Value t212021[] = {element(c2_93140, 0.0)}; call(G.R_4196, undefined, t212021, uint32_t(1)); }), TX(1), ({ const Value t212022[] = {element(c2_93140, 1.0)}; call(G.R_4196, undefined, t212022, uint32_t(1)); }), TX(249), ({ const Value t212023[] = {element(e_93141, 0.0)}; call(G.R_4196, undefined, t212023, uint32_t(1)); }), TX(1), ({ const Value t212024[] = {element(e_93141, 1.0)}; call(G.R_4196, undefined, t212024, uint32_t(1)); }), TX(249), ({ const Value t212025[] = {element(q2_93136, 0.0)}; call(G.R_4196, undefined, t212025, uint32_t(1)); }), TX(1), ({ const Value t212026[] = {element(q2_93136, 1.0)}; call(G.R_4196, undefined, t212026, uint32_t(1)); })}))); }));
}
} }
return ({ Value t212029 = d_93125; add(t212029, (truthy(shut3_93120) ? TX(280) : TX(2))); });
}
// rear 128181
Value w15809(const Call& c) { Globals& G = *now_; (void)c;     Value P16_93478 = c[0]; 
(void)({ const Value t214574 = P16_93478; ({ const Value t214575[] = {({ const Value t214576[] = {Value((-60.0)), Value(18.0), Value(120.0), Value(18.0)}; call(G.box6_4205, undefined, t214576, uint32_t(4)); }), TX(260)}; invoke(t214574, NM(208), SITE(138495), t214575, uint32_t(2)); }); });
(void)({ const Value t214577 = P16_93478; ({ const Value t214578[] = {Value(73.2), Value(31.3), Value(20.6)}; invoke(t214577, NM(723), SITE(138496), t214578, uint32_t(3)); }); });
(void)({ const Value t214579 = P16_93478; ({ const Value t214580[] = {({ const Value t214581[] = {Value((-62.0)), Value(20.6), Value(40.0), Value(9.0), Value(3.0)}; call(G.box6_4205, undefined, t214581, uint32_t(5)); }), Value(20.0), Value(30.0), listed({listed({Value(0.0), listed({Value(46.0), Value(48.0), Value(50.0)})}), listed({Value(1.0), listed({Value(88.0), Value(92.0), Value(95.0)})})})}; invoke(t214579, NM(271), SITE(138497), t214580, uint32_t(4)); }); });
(void)({ const Value t214582 = P16_93478; ({ const Value t214583[] = {({ const Value t214584[] = {G.E60r_4242}; call(G.half2_4200, undefined, t214584, uint32_t(1)); })}; invoke(t214582, NM(208), SITE(138498), t214583, uint32_t(1)); }); });
(void)({ const Value t214585 = P16_93478; ({ const Value t214586[] = {({ const Value t214587[] = {G.E60r_4242}; call(G.half2_4200, undefined, t214587, uint32_t(1)); }), Value(27.0), Value(50.0), listed({listed({Value(0.0), TX(1867), Value(0.7)}), listed({Value(1.0), TX(1867), Value(0.1)})})}; invoke(t214585, NM(271), SITE(138499), t214586, uint32_t(4)); }); });
(void)({ const Value t214588[] = {P16_93478, get(get(P16_93478, NM(150), SITE(138500)), NM(615), SITE(138501)), Value(function(w15810, "", 0, {P16_93478}, 2))}; call(G.dress7_4210, undefined, t214588, uint32_t(3)); });
(void)({ const Value t214589 = P16_93478; ({ const Value t214590[] = {({ const Value t214591[] = {TX(10733)}; call(G.half2_4200, undefined, t214591, uint32_t(1)); }), Value(46.0), Value(49.6), listed({listed({Value(0.0), TX(260)}), listed({Value(1.0), listed({Value(54.0), Value(58.0), Value(61.0)})})})}; invoke(t214589, NM(271), SITE(138502), t214590, uint32_t(4)); }); });
(void)({ const Value t214592 = P16_93478; ({ const Value t214593[] = {({ const Value t214594[] = {TX(10734)}; call(G.arch2_4201, undefined, t214594, uint32_t(1)); }), Value(0.35), TX(2593), Value(0.5)}; invoke(t214592, NM(210), SITE(138503), t214593, uint32_t(4)); }); });
(void)({ const Value t214595 = P16_93478; ({ const Value t214596[] = {({ const Value t214597[] = {TX(10735)}; call(G.half2_4200, undefined, t214597, uint32_t(1)); }), TX(260), Value(0.6)}; invoke(t214595, NM(208), SITE(138504), t214596, uint32_t(3)); }); });
(void)({ const Value t214598 = P16_93478; ({ const Value t214599[] = {Value(0.0), Value(41.8), Value(33.0), Value(16.4)}; invoke(t214598, NM(635), SITE(138505), t214599, uint32_t(4)); }); });
(void)({ const Value t214600 = P16_93478; ({ const Value t214601[] = {({ const Value t214602[] = {TX(10736)}; call(G.shut_4202, undefined, t214602, uint32_t(1)); }), TX(260)}; invoke(t214600, NM(208), SITE(138506), t214601, uint32_t(2)); }); });
(void)({ const Value t214603 = P16_93478; ({ const Value t214604[] = {Value((-58.0)), Value(30.0), Value(3.4), Value(3.0), Value(false)}; invoke(t214603, NM(901), SITE(138507), t214604, uint32_t(5)); }); });
(void)({ const Value t214605 = P16_93478; ({ const Value t214606[] = {({ const Value t214607[] = {TX(10737)}; call(G.shut_4202, undefined, t214607, uint32_t(1)); }), listed({Value(24.0), Value(26.0), Value(28.0)})}; invoke(t214605, NM(135), SITE(138508), t214606, uint32_t(2)); }); });
(void)({ const Value t214608 = P16_93478; ({ const Value t214609[] = {({ const Value t214610[] = {TX(10738)}; call(G.run4_4203, undefined, t214610, uint32_t(1)); }), Value(0.55), TX(2593), Value(0.7)}; invoke(t214608, NM(574), SITE(138509), t214609, uint32_t(4)); }); });
return undefined;
}
// vent4 129376
Value w15863(const Call& c) { Globals& G = *now_; (void)c;     Value P16_93744 = c[0]; Value x_93745 = c[1]; Value y_93746 = c[2]; Value r_93747 = c[3]; Value t216847 = c[4]; if (t216847.undef()) t216847 = TX(2598); Value rim4_93748 = t216847; 
(void)({ const Value t216848 = P16_93744; ({ const Value t216849[] = {({ const Value t216850[] = {x_93745, y_93746, r_93747}; call(G.ell_4253, undefined, t216850, uint32_t(3)); }), TX(260)}; invoke(t216848, NM(208), SITE(139252), t216849, uint32_t(2)); }); });
(void)({ const Value t216851 = P16_93744; ({ const Value t216852[] = {({ const Value t216853[] = {x_93745, y_93746, r_93747}; call(G.ell_4253, undefined, t216853, uint32_t(3)); }), Value(1.0), rim4_93748, Value(1.0)}; invoke(t216851, NM(210), SITE(139253), t216852, uint32_t(4)); }); });
for (Walk t216854(listed({Value((-0.5)), Value(0.0), Value(0.5)})); t216854.next();) { Value q2_93749 = t216854.now();
(void)({ const Value t216855 = P16_93744; ({ const Value t216856[] = {glue({TX(278), Value(((num(x_93745) - (num(r_93747) * std::sqrt((1.0 - (num(q2_93749) * num(q2_93749)))))) + 0.8)), TX(1), add(y_93746, Value((num(q2_93749) * num(r_93747)))), TX(259), Value((num(add(x_93745, Value((num(r_93747) * std::sqrt((1.0 - (num(q2_93749) * num(q2_93749)))))))) - 0.8)), TX(1), add(y_93746, Value((num(q2_93749) * num(r_93747))))}), Value(0.6), TX(2620), Value(0.6)}; invoke(t216855, NM(210), SITE(139254), t216856, uint32_t(4)); }); });
}
(void)({ const Value t216857 = P16_93744; ({ const Value t216858[] = {glue({TX(278), x_93745, TX(1), Value(((num(y_93746) - num(r_93747)) + 1.0)), TX(2595), Value(((2.0 * num(r_93747)) - 2.0))}), Value(0.6), TX(2620), Value(0.6)}; invoke(t216857, NM(210), SITE(139255), t216858, uint32_t(4)); }); });
return undefined;
}
// side4 130893
Value w15933(const Call& c) { Globals& G = *now_; (void)c;     Value P16_94121 = c[0]; Value d_94122 = c[1]; Value x02_94123 = c[2]; Value x12_94124 = c[3]; Value stops2_94125 = c[4]; 
(void)({ const Value t219400 = P16_94121; ({ const Value t219401[] = {d_94122, x02_94123, x12_94124, stops2_94125}; invoke(t219400, NM(1870), SITE(140290), t219401, uint32_t(4)); }); });
(void)({ const Value t219402 = P16_94121; ({ const Value t219403[] = {({ const Value t219404[] = {d_94122}; call(G.mir_4290, undefined, t219404, uint32_t(1)); }), Value((-num(x02_94123))), Value((-num(x12_94124))), stops2_94125}; invoke(t219402, NM(1870), SITE(140291), t219403, uint32_t(4)); }); });
return undefined;
}
// rear 131226
Value w15952(const Call& c) { Globals& G = *now_; (void)c;     Value P16_94216 = c[0]; 
(void)({ const Value t219976 = P16_94216; ({ const Value t219977[] = {Value(74.4), Value(32.7), Value(24.6)}; invoke(t219976, NM(723), SITE(140504), t219977, uint32_t(3)); }); });
(void)({ const Value t219978[] = {P16_94216, ({ const Value t219979[] = {G.S25_4303}; call(G.hull5_4283, undefined, t219979, uint32_t(1)); }), Value(89.0), Value(136.0), made(SHAPE(2147), {Value(0.3)})}; call(G.shell3_4287, undefined, t219978, uint32_t(5)); });
(void)({ const Value t219980[] = {P16_94216, ({ const Value t219981[] = {listed({listed({Value(0.0), Value(98.4)}), listed({Value(60.0), Value(98.4), Value(1.0)}), listed({Value(61.6), Value(100.4), Value(1.0)}), listed({Value(55.4), Value(112.0)}), listed({Value(49.0), Value(123.4)}), listed({Value(44.0), Value(128.6)}), listed({Value(38.0), Value(130.4)}), listed({Value(0.0), Value(132.0)})})}; call(G.hull5_4283, undefined, t219981, uint32_t(1)); }), ({ const Value t219982[] = {listed({listed({Value(0.0), Value(99.0)}), listed({Value(58.4), Value(99.0), Value(1.0)}), listed({Value(52.6), Value(111.0)}), listed({Value(46.6), Value(122.0)}), listed({Value(42.0), Value(126.6)}), listed({Value(36.0), Value(128.2)}), listed({Value(0.0), Value(129.8)})})}; call(G.hull5_4283, undefined, t219982, uint32_t(1)); }), Value(99.0), Value(130.0)}; call(G.pane8_4288, undefined, t219980, uint32_t(5)); });
(void)({ const Value t219983 = P16_94216; ({ const Value t219984[] = {TX(11809), TX(260)}; invoke(t219983, NM(208), SITE(140505), t219984, uint32_t(2)); }); });
(void)({ const Value t219985 = P16_94216; ({ const Value t219986[] = {TX(11810), Value(0.5), listed({Value(70.0), Value(76.0), Value(80.0)}), Value(0.7)}; invoke(t219985, NM(210), SITE(140506), t219986, uint32_t(4)); }); });
Value lidd_94217 = ({ const Value t219987[] = {listed({listed({Value(0.0), Value(68.6)}), listed({Value(38.4), Value(68.6), Value(1.0)}), listed({Value(40.0), Value(80.0)}), listed({Value(41.8), Value(85.4)}), listed({Value(46.0), Value(89.4)}), listed({Value(56.0), Value(94.0)}), listed({Value(58.6), Value(97.4), Value(1.0)}), listed({Value(30.0), Value(98.4)}), listed({Value(0.0), Value(98.8)})})}; call(G.hull5_4283, undefined, t219987, uint32_t(1)); });
(void)({ const Value t219988 = P16_94216; ({ const Value t219989[] = {({ const Value t219990[] = {listed({listed({Value(0.0), Value(86.4)}), listed({Value(42.6), Value(86.6), Value(1.0)}), listed({Value(46.0), Value(89.4)}), listed({Value(56.0), Value(94.0)}), listed({Value(58.6), Value(97.4), Value(1.0)}), listed({Value(0.0), Value(98.8)})})}; call(G.hull5_4283, undefined, t219990, uint32_t(1)); }), Value(86.0), Value(99.0), listed({listed({Value(0.0), TX(307), Value(0.3)}), listed({Value(0.6), TX(307), Value(0.55)}), listed({Value(1.0), TX(307), Value(0.2)})})}; invoke(t219988, NM(271), SITE(140507), t219989, uint32_t(4)); }); });
(void)({ const Value t219991 = P16_94216; ({ const Value t219992[] = {TX(11811), Value(79.0), Value(86.4), listed({listed({Value(0.0), TX(373), Value(0.0)}), listed({Value(1.0), TX(373), Value(0.55)})})}; invoke(t219991, NM(271), SITE(140508), t219992, uint32_t(4)); }); });
(void)({ const Value t219993 = P16_94216; ({ const Value t219994[] = {TX(11812), Value(0.4), TX(2593), Value(0.4)}; invoke(t219993, NM(210), SITE(140509), t219994, uint32_t(4)); }); });
(void)({ const Value t219995 = P16_94216; ({ const Value t219996[] = {TX(379), ({ const Value t219997[] = {Value((-8.6)), Value(93.0), Value(17.2), Value(2.6), Value(0.5)}; call(G.rr_4285, undefined, t219997, uint32_t(5)); }), listed({Value(128.0), Value(20.0), Value(20.0)})}; invoke(t219995, NM(292), SITE(140510), t219996, uint32_t(3)); }); });
(void)({ const Value t219998 = P16_94216; ({ const Value t219999[] = {lidd_94217, Value(0.55), TX(2593), Value(0.85)}; invoke(t219998, NM(210), SITE(140511), t219999, uint32_t(4)); }); });
(void)({ const Value t220000 = P16_94216; ({ const Value t220001[] = {TX(11813), Value(0.55), TX(2593), Value(0.8)}; invoke(t220000, NM(574), SITE(140512), t220001, uint32_t(4)); }); });
(void)({ const Value t220002 = P16_94216; ({ const Value t220003[] = {({ const Value t220004[] = {Value(29.0), Value(81.6), Value(1.9)}; call(G.el_4286, undefined, t220004, uint32_t(3)); }), TX(260)}; invoke(t220002, NM(208), SITE(140513), t220003, uint32_t(2)); }); });
(void)({ const Value t220005 = P16_94216; ({ const Value t220006[] = {({ const Value t220007[] = {Value(29.0), Value(81.6), Value(1.4)}; call(G.el_4286, undefined, t220007, uint32_t(3)); }), TX(380)}; invoke(t220005, NM(208), SITE(140514), t220006, uint32_t(2)); }); });
(void)({ const Value t220008 = P16_94216; ({ const Value t220009[] = {({ const Value t220010[] = {Value(72.0), Value(81.4), Value(11.0)}; call(G.el_4286, undefined, t220010, uint32_t(3)); }), TX(260)}; invoke(t220008, NM(135), SITE(140515), t220009, uint32_t(2)); }); });
(void)({ const Value t220011 = P16_94216; ({ const Value t220012[] = {TX(47), ({ const Value t220013[] = {Value(72.0), Value(81.4), Value(10.3)}; call(G.el_4286, undefined, t220013, uint32_t(3)); }), listed({Value(160.0), Value(26.0), Value(24.0)})}; invoke(t220011, NM(292), SITE(140516), t220012, uint32_t(3)); }); });
(void)({ const Value t220014 = P16_94216; ({ const Value t220015[] = {({ const Value t220016[] = {Value(51.0), Value(78.8), Value(8.7)}; call(G.el_4286, undefined, t220016, uint32_t(3)); }), TX(260)}; invoke(t220014, NM(135), SITE(140517), t220015, uint32_t(2)); }); });
(void)({ const Value t220017 = P16_94216; ({ const Value t220018[] = {TX(210), ({ const Value t220019[] = {Value(51.0), Value(78.8), Value(8.1)}; call(G.el_4286, undefined, t220019, uint32_t(3)); }), listed({Value(150.0), Value(24.0), Value(22.0)})}; invoke(t220017, NM(292), SITE(140518), t220018, uint32_t(3)); }); });
if (!truthy(({ const Value t220020[] = {P16_94216, TX(210)}; call(G.on2_4289, undefined, t220020, uint32_t(2)); }))) {
{
(void)({ const Value t220021 = P16_94216; ({ const Value t220022[] = {({ const Value t220023[] = {Value(72.0), Value(81.4), Value(10.3)}; call(G.el_4286, undefined, t220023, uint32_t(3)); }), Value(71.0), Value(92.0), listed({listed({Value(0.0), listed({Value(204.0), Value(52.0), Value(46.0)}), Value(0.5)}), listed({Value(0.6), listed({Value(204.0), Value(52.0), Value(46.0)}), Value(0.0)}), listed({Value(1.0), TX(260), Value(0.3)})})}; invoke(t220021, NM(1871), SITE(140519), t220022, uint32_t(4)); }); });
(void)({ const Value t220024 = P16_94216; ({ const Value t220025[] = {({ const Value t220026[] = {Value(72.0), Value(81.4), Value(5.4)}; call(G.el_4286, undefined, t220026, uint32_t(3)); }), listed({Value(112.0), Value(16.0), Value(16.0)})}; invoke(t220024, NM(135), SITE(140520), t220025, uint32_t(2)); }); });
(void)({ const Value t220027 = P16_94216; ({ const Value t220028[] = {({ const Value t220029[] = {Value(72.0), Value(81.4), Value(7.8)}; call(G.el_4286, undefined, t220029, uint32_t(3)); }), Value(0.4), listed({Value(96.0), Value(12.0), Value(12.0)}), Value(0.6)}; invoke(t220027, NM(574), SITE(140521), t220028, uint32_t(4)); }); });
(void)({ const Value t220030 = P16_94216; ({ const Value t220031[] = {({ const Value t220032[] = {Value(51.0), Value(78.8), Value(8.1)}; call(G.el_4286, undefined, t220032, uint32_t(3)); }), Value(70.0), Value(87.0), listed({listed({Value(0.0), listed({Value(204.0), Value(52.0), Value(46.0)}), Value(0.45)}), listed({Value(0.6), listed({Value(204.0), Value(52.0), Value(46.0)}), Value(0.0)}), listed({Value(1.0), TX(260), Value(0.3)})})}; invoke(t220030, NM(1871), SITE(140522), t220031, uint32_t(4)); }); });
}
}
(void)({ const Value t220033 = P16_94216; ({ const Value t220034[] = {({ const Value t220035[] = {Value(51.0), Value(78.8), Value(4.9)}; call(G.el_4286, undefined, t220035, uint32_t(3)); }), listed({Value(96.0), Value(12.0), Value(12.0)})}; invoke(t220033, NM(135), SITE(140523), t220034, uint32_t(2)); }); });
(void)({ const Value t220036 = P16_94216; ({ const Value t220037[] = {TX(1954), ({ const Value t220038[] = {Value(51.0), Value(78.8), Value(4.4)}; call(G.el_4286, undefined, t220038, uint32_t(3)); })}; invoke(t220036, NM(292), SITE(140524), t220037, uint32_t(2)); }); });
(void)({ const Value t220039 = P16_94216; ({ const Value t220040[] = {TX(11814), TX(281), Value(0.35)}; invoke(t220039, NM(135), SITE(140525), t220040, uint32_t(3)); }); });
(void)({ const Value t220041 = P16_94216; ({ const Value t220042[] = {TX(11815), TX(281), Value(0.3)}; invoke(t220041, NM(135), SITE(140526), t220042, uint32_t(3)); }); });
(void)({ const Value t220043 = P16_94216; ({ const Value t220044[] = {({ const Value t220045[] = {listed({listed({Value(0.0), Value(57.0)}), listed({Value(88.8), Value(57.0), Value(1.0)}), listed({Value(88.4), Value(65.8), Value(1.0)}), listed({Value(42.0), Value(65.4)}), listed({Value(38.4), Value(67.8), Value(1.0)}), listed({Value(0.0), Value(67.8)})})}; call(G.hull5_4283, undefined, t220045, uint32_t(1)); }), Value(57.0), Value(68.0), listed({listed({Value(0.0), TX(307), Value(0.5)}), listed({Value(0.3), TX(307), Value(0.1)}), listed({Value(1.0), TX(307), Value(0.3)})})}; invoke(t220043, NM(271), SITE(140527), t220044, uint32_t(4)); }); });
(void)({ const Value t220046 = P16_94216; ({ const Value t220047[] = {({ const Value t220048[] = {listed({listed({Value(0.0), Value(48.0)}), listed({Value(89.0), Value(48.0), Value(1.0)}), listed({Value(89.0), Value(57.4), Value(1.0)}), listed({Value(0.0), Value(57.4)})})}; call(G.hull5_4283, undefined, t220048, uint32_t(1)); }), Value(48.0), Value(57.4), listed({listed({Value(0.0), TX(307), Value(0.0)}), listed({Value(0.85), TX(307), Value(0.35)}), listed({Value(1.0), TX(373), Value(0.5)})})}; invoke(t220046, NM(271), SITE(140528), t220047, uint32_t(4)); }); });
(void)({ const Value t220049 = P16_94216; ({ const Value t220050[] = {TX(11816), Value(0.4), TX(2593), Value(0.45)}; invoke(t220049, NM(210), SITE(140529), t220050, uint32_t(4)); }); });
(void)({ const Value t220051 = P16_94216; ({ const Value t220052[] = {TX(11817), TX(260)}; invoke(t220051, NM(208), SITE(140530), t220052, uint32_t(2)); }); });
(void)({ const Value t220053[] = {P16_94216, TX(2612), ({ const Value t220054[] = {Value((-36.8)), Value(43.0), Value(15.8), Value(6.8), Value(1.2)}; call(G.rr_4285, undefined, t220054, uint32_t(5)); }), listed({Value(196.0), Value(204.0), Value(208.0)})}; call(G.one7_4292, undefined, t220053, uint32_t(4)); });
(void)({ const Value t220055 = P16_94216; ({ const Value t220056[] = {({ const Value t220057[] = {Value(21.0), Value(43.0), Value(15.8), Value(6.8), Value(1.2)}; call(G.rr_4285, undefined, t220057, uint32_t(5)); }), listed({Value(140.0), Value(22.0), Value(22.0)})}; invoke(t220055, NM(208), SITE(140531), t220056, uint32_t(2)); }); });
(void)({ const Value t220058 = P16_94216; ({ const Value t220059[] = {({ const Value t220060[] = {Value(21.0), Value(43.0), Value(15.8), Value(6.8), Value(1.2)}; call(G.rr_4285, undefined, t220060, uint32_t(5)); }), Value(0.35), TX(260), Value(0.55)}; invoke(t220058, NM(210), SITE(140532), t220059, uint32_t(4)); }); });
{ double x_94219 = 23.0;
for (; (x_94219 < 36.0); (void)(x_94219 = (x_94219 + 1.9))) {
(void)({ const Value t220062 = P16_94216; ({ const Value t220063[] = {glue({TX(278), Value(x_94219), TX(11818), Value(x_94219), TX(11819)}), Value(0.2), TX(260), Value(0.3)}; invoke(t220062, NM(574), SITE(140533), t220063, uint32_t(4)); }); });
} }
for (Walk t220064(listed({Value(44.7), Value(46.4), Value(48.1)})); t220064.next();) { Value y_94220 = t220064.now();
(void)({ const Value t220065 = P16_94216; ({ const Value t220066[] = {glue({TX(11820), y_94220, TX(11821), y_94220}), Value(0.2), TX(260), Value(0.3)}; invoke(t220065, NM(574), SITE(140534), t220066, uint32_t(4)); }); });
}
(void)({ const Value t220067 = P16_94216; ({ const Value t220068[] = {Value(0.0), Value(41.4), Value(33.0), Value(16.4)}; invoke(t220067, NM(635), SITE(140535), t220068, uint32_t(4)); }); });
Value du_94218 = TX(11822);
(void)({ const Value t220069 = P16_94216; ({ const Value t220070[] = {TX(11823), TX(260)}; invoke(t220069, NM(208), SITE(140536), t220070, uint32_t(2)); }); });
(void)({ const Value t220071 = P16_94216; ({ const Value t220072[] = {du_94218, listed({Value(30.0), Value(33.0), Value(36.0)})}; invoke(t220071, NM(208), SITE(140537), t220072, uint32_t(2)); }); });
(void)({ const Value t220073 = P16_94216; ({ const Value t220074[] = {du_94218, Value(20.0), Value(35.6), listed({listed({Value(0.0), TX(260), Value(0.9)}), listed({Value(0.35), TX(260), Value(0.2)}), listed({Value(0.8), listed({Value(74.0), Value(80.0), Value(85.0)}), Value(0.5)}), listed({Value(1.0), listed({Value(96.0), Value(102.0), Value(107.0)}), Value(0.8)})})}; invoke(t220073, NM(271), SITE(140538), t220074, uint32_t(4)); }); });
(void)({ const Value t220075 = P16_94216; ({ const Value t220076[] = {TX(11824), TX(260)}; invoke(t220075, NM(208), SITE(140539), t220076, uint32_t(2)); }); });
(void)({ const Value t220077 = P16_94216; ({ const Value t220078[] = {TX(11825), listed({Value(44.0), Value(48.0), Value(52.0)})}; invoke(t220077, NM(135), SITE(140540), t220078, uint32_t(2)); }); });
(void)({ const Value t220079 = P16_94216; ({ const Value t220080[] = {TX(11826), Value(0.4), listed({Value(96.0), Value(102.0), Value(107.0)}), Value(0.7)}; invoke(t220079, NM(574), SITE(140541), t220080, uint32_t(4)); }); });
(void)({ const Value t220081 = P16_94216; ({ const Value t220082[] = {TX(11827), listed({Value(48.0), Value(52.0), Value(56.0)})}; invoke(t220081, NM(208), SITE(140542), t220082, uint32_t(2)); }); });
(void)({ const Value t220083 = P16_94216; ({ const Value t220084[] = {TX(11828), TX(404)}; invoke(t220083, NM(135), SITE(140543), t220084, uint32_t(2)); }); });
(void)({ const Value t220085 = P16_94216; ({ const Value t220086[] = {TX(11828), Value(14.0), Value(23.4), listed({listed({Value(0.0), TX(1867), Value(0.8)}), listed({Value(0.6), TX(373), Value(0.3)}), listed({Value(1.0), TX(307), Value(0.3)})})}; invoke(t220085, NM(1871), SITE(140544), t220086, uint32_t(4)); }); });
(void)({ const Value t220087 = P16_94216; ({ const Value t220088[] = {TX(11829), Value(0.5), TX(2593), Value(0.8)}; invoke(t220087, NM(574), SITE(140545), t220088, uint32_t(4)); }); });
(void)({ const Value t220089 = P16_94216; ({ const Value t220090[] = {TX(11830), TX(260)}; invoke(t220089, NM(208), SITE(140546), t220090, uint32_t(2)); }); });
for (Walk t220091(listed({Value((-48.0)), Value((-38.4))})); t220091.next();) { Value x_94221 = t220091.now();
{
(void)({ const Value t220092 = P16_94216; ({ const Value t220093[] = {x_94221, Value(26.6), Value(4.6), Value(4.6), Value(false)}; invoke(t220092, NM(901), SITE(140547), t220093, uint32_t(5)); }); });
(void)({ const Value t220094 = P16_94216; ({ const Value t220095[] = {({ const Value t220096[] = {x_94221, Value(26.6), Value(4.2), Value(4.2)}; call(G.el_4286, undefined, t220096, uint32_t(4)); }), Value(0.6), TX(380), Value(0.7)}; invoke(t220094, NM(210), SITE(140548), t220095, uint32_t(4)); }); });
}
}
if (!truthy(get(get(P16_94216, NM(150), SITE(140549)), NM(1123), SITE(140550)))) {
{
(void)({ const Value t220097 = P16_94216; ({ const Value t220098[] = {TX(11831), TX(404)}; invoke(t220097, NM(135), SITE(140551), t220098, uint32_t(2)); }); });
(void)({ const Value t220099 = P16_94216; ({ const Value t220100[] = {TX(11831), Value(97.0), Value(113.0), listed({listed({Value(0.0), TX(373), Value(0.1)}), listed({Value(0.8), TX(1867), Value(0.4)}), listed({Value(1.0), TX(1867), Value(0.8)})})}; invoke(t220099, NM(1871), SITE(140552), t220100, uint32_t(4)); }); });
(void)({ const Value t220101 = P16_94216; ({ const Value t220102[] = {TX(11832), Value(0.4), TX(2593), Value(0.7)}; invoke(t220101, NM(574), SITE(140553), t220102, uint32_t(4)); }); });
(void)({ const Value t220103 = P16_94216; ({ const Value t220104[] = {TX(11833), TX(373)}; invoke(t220103, NM(208), SITE(140554), t220104, uint32_t(2)); }); });
(void)({ const Value t220105 = P16_94216; ({ const Value t220106[] = {TX(11834), Value(113.0), Value(118.0), listed({listed({Value(0.0), TX(1867), Value(0.85)}), listed({Value(0.45), TX(404), Value(0.8)}), listed({Value(1.0), TX(373), Value(0.7)})})}; invoke(t220105, NM(271), SITE(140555), t220106, uint32_t(4)); }); });
(void)({ const Value t220107 = P16_94216; ({ const Value t220108[] = {TX(11835), Value(117.6), Value(121.0), listed({listed({Value(0.0), listed({Value(30.0), Value(34.0), Value(37.0)})}), listed({Value(1.0), listed({Value(86.0), Value(92.0), Value(97.0)})})})}; invoke(t220107, NM(271), SITE(140556), t220108, uint32_t(4)); }); });
(void)({ const Value t220109 = P16_94216; ({ const Value t220110[] = {TX(11836), Value(0.4), TX(2593), Value(0.8)}; invoke(t220109, NM(210), SITE(140557), t220110, uint32_t(4)); }); });
Value pl_94222 = TX(11837);
(void)({ const Value t220111 = P16_94216; ({ const Value t220112[] = {pl_94222, TX(404)}; invoke(t220111, NM(135), SITE(140558), t220112, uint32_t(2)); }); });
(void)({ const Value t220113 = P16_94216; ({ const Value t220114[] = {pl_94222, Value(109.0), Value(122.0), listed({listed({Value(0.0), TX(1867), Value(0.6)}), listed({Value(0.5), TX(373), Value(0.1)}), listed({Value(1.0), TX(307), Value(0.55)})})}; invoke(t220113, NM(1871), SITE(140559), t220114, uint32_t(4)); }); });
(void)({ const Value t220115 = P16_94216; ({ const Value t220116[] = {pl_94222, Value(0.4), TX(2593), Value(0.7)}; invoke(t220115, NM(574), SITE(140560), t220116, uint32_t(4)); }); });
}
}
return undefined;
}
// function 132283
Value w15989(const Call& c) { (void)c;   Box* x_94446 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* y_94447 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  const Value t221913 = listOf(c[0]); Value a3_94449 = element(t221913, 0.0); Value b_94450 = element(t221913, 1.0); 
return glue({({ const Value t221914 = add(x_94446->v, a3_94449); ({ const Value t221915[] = {Value(1.0)}; invoke(t221914, NM(201), SITE(141257), t221915, uint32_t(1)); }); }), TX(1), ({ const Value t221916 = add(y_94447->v, b_94450); ({ const Value t221917[] = {Value(1.0)}; invoke(t221916, NM(201), SITE(141258), t221917, uint32_t(1)); }); })});
}
// function 134685
Value w16076(const Call& c) { Globals& G = *now_; (void)c;   const Value P16_95084 = c.fn->held_()[0];   
Value b_95088 = ({ const Value t226025[] = {TX(13004)}; call(G.half2_4200, undefined, t226025, uint32_t(1)); });
(void)({ const Value t226026 = P16_95084; ({ const Value t226027[] = {b_95088}; invoke(t226026, NM(208), SITE(142831), t226027, uint32_t(1)); }); });
(void)({ const Value t226028 = P16_95084; ({ const Value t226029[] = {b_95088, Value((-78.0)), Value(78.0), listed({listed({Value(0.0), TX(1867), Value(0.5)}), listed({Value(0.12), TX(1867), Value(0.08)}), listed({Value(0.88), TX(1867), Value(0.08)}), listed({Value(1.0), TX(1867), Value(0.5)})})}; invoke(t226028, NM(1870), SITE(142832), t226029, uint32_t(4)); }); });
(void)({ const Value t226030 = P16_95084; ({ const Value t226031[] = {b_95088, Value(43.0), Value(56.0), listed({listed({Value(0.0), TX(373), Value(0.4)}), listed({Value(0.45), TX(373), Value(0.05)}), listed({Value(0.7), TX(307), Value(0.2)}), listed({Value(1.0), TX(307), Value(0.7)})})}; invoke(t226030, NM(271), SITE(142833), t226031, uint32_t(4)); }); });
return undefined;
}
// top2 135546
Value w16106(const Call& c) { (void)c;     Value P16_95267 = c[0]; 
return (truthy(get(get(P16_95267, NM(150), SITE(143406)), NM(615), SITE(143407))) ? TX(2649) : TX(404));
}
// mips 137109
Value w16285(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_96162 = c[0]; 
(void)({ const Value t230235 = self; ({ const Value t230236[] = {TX(13531), get(t_96162, NM(50), SITE(144231))}; invoke(t230235, NM(1111), SITE(144232), t230236, uint32_t(2)); }); });
return undefined;
}
// function 137731
Value w16359(const Call& c) { (void)c;     Value a2_96375 = c[0]; Value b_96376 = c[1]; 
return Value(({ Value t231022 = (truthy(get(b_96376, NM(160), SITE(145066))) ? Value(({ Value t231020 = get(b_96376, NM(1176), SITE(145063)); (num(t231020) * Jmin(400.0, num(add(get(b_96376, NM(1883), SITE(145064)), Value(6.0))))); })) : add(Value(1000000000000.0), get(b_96376, NM(1883), SITE(145065)))); (num(t231022) - num((truthy(get(a2_96375, NM(160), SITE(145070))) ? Value(({ Value t231021 = get(a2_96375, NM(1176), SITE(145067)); (num(t231021) * Jmin(400.0, num(add(get(a2_96375, NM(1883), SITE(145068)), Value(6.0))))); })) : add(Value(1000000000000.0), get(a2_96375, NM(1883), SITE(145069)))))); }));
}
// step 138436
Value w16426(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value A3_96867 = c[0]; Value K_96868 = c[1]; Value st4_96869 = c[2]; 
(void)({ const Value t232069 = get(get(A3_96867, NM(1124), SITE(145852)), NM(123), SITE(145853)); set(self, NM(1801), t232069, SITE(145854)); t232069; });
Value w_96870 = get(A3_96867, NM(4), SITE(145855)); Value land2_96871 = get(K_96868, NM(79), SITE(145856)); Value L3_96872 = get(K_96868, NM(198), SITE(145857)); Value here3_96873 = get(K_96868, NM(158), SITE(145858)); Value s2_96874 = get(st4_96869, NM(78), SITE(145859)); Value off3_96875 = ({ const Value t232070 = get(st4_96869, NM(710), SITE(145860)); truthy(t232070) ? t232070 : Value(0.0); }); Value v_96876 = ({ const Value t232071[] = {({ const Value t232072 = get(st4_96869, NM(194), SITE(145861)); truthy(t232072) ? t232072 : Value(0.0); })}; call(G.abs11_4459, undefined, t232071, uint32_t(1)); }); Value i_96877 = ({ Value t232074; t232074 = ({ const Value t232075 = get(st4_96869, NM(473), SITE(145862)); if (t232075.none()) goto L232073; get(t232075, NM(556), SITE(145863)); }); L232073: t232074; }); Value at15_96878 = (truthy(({ const Value t232077 = i_96877; !truthy(t232077) ? t232077 : Value(less(({ const Value t232076[] = {Value((num(get(i_96877, NM(78), SITE(145864))) - num(s2_96874)))}; call(G.abs11_4459, undefined, t232076, uint32_t(1)); }), Value(300.0), 0)); })) ? i_96877 : null); bool stand8_96879 = ((!!truthy(at15_96878) && less(v_96876, Value(0.3), 0)) && less(off3_96875, Value(9.0), 1)); Value len2_96880 = ({ const Value t232078 = get(st4_96869, NM(59), SITE(145865)); truthy(t232078) ? t232078 : Value(4.5); }); bool rest5_96881 = equal(({ Value t232080; t232080 = ({ const Value t232081 = at15_96878; if (t232081.none()) goto L232079; get(t232081, NM(57), SITE(145866)); }); L232079: t232080; }), TX(42));
if (!truthy(get(land2_96871, NM(1018), SITE(145867)))) {
return undefined;
}
bool air_96882 = (!!truthy(at15_96878) && !!truthy(({ Value t232083; t232083 = ({ const Value t232084 = get(w_96870, NM(79), SITE(145868)); const Value t232085 = get(t232084, NM(390), SITE(145869)); if (t232085.none()) goto L232082; ({ const Value t232086[] = {w_96870, get(at15_96878, NM(78), SITE(145870))}; call(t232085, t232084, t232086, uint32_t(2)); }); }); L232082: t232083; })));
if (truthy(({ const Value t232091 = at15_96878; !truthy(t232091) ? t232091 : Value(({ Value t232090 = ({ Value t232088; t232088 = ({ const Value t232089 = get(self, NM(978), SITE(145871)); if (t232089.none()) goto L232087; get(t232089, NM(78), SITE(145872)); }); L232087: t232088; }); !equal(t232090, get(at15_96878, NM(78), SITE(145873))); })); }))) {
(void)({ const Value t232095 = made(SHAPE(2205), {get(at15_96878, NM(78), SITE(145874)), (rest5_96881 ? TX(42) : TX(41)), get(at15_96878, NM(144), SITE(145875)), (rest5_96881 ? get(G.WC_1467, NM(1008), SITE(145876)) : ({ const Value t232092[] = {w_96870, at15_96878}; call(G.doorOf_1454, undefined, t232092, uint32_t(2)); })), (rest5_96881 ? null : ({ const Value t232093[] = {w_96870, at15_96878}; call(G.roomOf_1448, undefined, t232093, uint32_t(2)); })), ({ const Value t232094[] = {get(get(w_96870, NM(79), SITE(145877)), NM(50), SITE(145878)), at15_96878, Value(true)}; call(G.roofTop_1453, undefined, t232094, uint32_t(3)); })}); set(self, NM(978), t232095, SITE(145879)); t232095; });
}
(void)({ const Value t232096 = get(land2_96871, NM(1018), SITE(145880)); ({ const Value t232097[] = {made(SHAPE(399), {({ 0.0; undefined; }), Value(0.0), ({ const Value t232098 = get(st4_96869, NM(161), SITE(145881)); truthy(t232098) ? t232098 : Value(0.0); }), ({ const Value t232099 = get(st4_96869, NM(194), SITE(145882)); truthy(t232099) ? t232099 : Value(0.0); }), Value(stand8_96879), listed({Value((-30.0)), Value(30.0)}), ({ const Value t232100 = at15_96878; !truthy(t232100) ? t232100 : get(self, NM(978), SITE(145883)); }), (truthy(({ const Value t232101 = at15_96878; !truthy(t232101) ? t232101 : Value(less(off3_96875, Value(8.0), 1)); })) ? made(SHAPE(401), {Value((num(s2_96874) - num(get(at15_96878, NM(78), SITE(145884))))), Value((30.0 - num(off3_96875))), len2_96880}) : null), made(SHAPE(402), {get(get(w_96870, NM(79), SITE(145885)), NM(50), SITE(145886)), Value(air_96882), (air_96882 ? Value(21.0) : get(here3_96873, NM(142), SITE(145887))), (less(get(here3_96873, NM(278), SITE(145889)), Value(0.1), 1) ? Value(0.0) : get(here3_96873, NM(141), SITE(145888))), Value((less(get(here3_96873, NM(278), SITE(145890)), Value(0.15), 1) ? 1.0 : 0.0)), get(K_96868, NM(363), SITE(145891)), get(L3_96872, NM(230), SITE(145892)), Value(Jmod(num(({ const Value t232102 = get(st4_96869, NM(160), SITE(145893)); !t232102.none() ? t232102 : Value(13.0); })), 24.0)), ({ const Value t232107 = ({ const Value t232106 = ({ Value t232104; t232104 = ({ const Value t232105 = get(here3_96873, NM(307), SITE(145894)); if (t232105.none()) goto L232103; get(t232105, NM(1048), SITE(145895)); }); L232103: t232104; }); !t232106.none() ? t232106 : get(here3_96873, NM(307), SITE(145896)); }); !t232107.none() ? t232107 : Value(3.0); }), ({ const Value t232108 = get(here3_96873, NM(1204), SITE(145897)); truthy(t232108) ? t232108 : Value(0.0); }), get(K_96868, NM(364), SITE(145898)), ({ const Value t232109 = get(st4_96869, NM(1091), SITE(145899)); truthy(t232109) ? t232109 : Value(0.0); }), Value(!!truthy(get(st4_96869, NM(942), SITE(145900)))), get(L3_96872, NM(297), SITE(145901))})})}; invoke(t232096, NM(429), SITE(145902), t232097, uint32_t(1)); }); });
(void)({ const Value t232110 = at15_96878; set(self, NM(54), t232110, SITE(145903)); t232110; });
(void)({ const bool t232111 = stand8_96879; set(self, NM(158), Value(t232111), SITE(145904)); t232111; });
return undefined;
}
// function 139804
Value w16515(const Call& c) { (void)c;   const double X_97468 = num(c.fn->held_()[0]);  Value t_97469 = c[0]; 
return Value(((X_97468 > (num(get(t_97469, NM(134), SITE(147313))) - 8.0)) && less(Value(X_97468), add(get(t_97469, NM(135), SITE(147314)), Value(8.0)), 0)));
}
// function 140175
Value w16529(const Call& c) { Globals& G = *now_; (void)c;      
return listed({G.DARK12_4564, G.FAR12_4565});
}
// far_ 141090
Value w16625(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_98083 = c[0]; Value st4_98084 = c[1]; Value dt_98085 = c[2]; Value all6_98086 = c[3]; 
double v_98087 = std::fabs(num(({ const Value t235557 = get(st4_98084, NM(194), SITE(148993)); truthy(t235557) ? t235557 : Value(0.0); }))); Value met_98088 = ({ const Value t235558 = all6_98086; ({ const Value t235559[] = {Value(function(w16626, "", 1, {}, 2))}; invoke(t235558, NM(56), SITE(148994), t235559, uint32_t(1)); }); }); double to2_98089 = ({ double t235562 = ({ Value t235561 = get(K_98083, NM(1354), SITE(148995)); (num(t235561) * num(({ const Value t235560[] = {Value(v_98087), Value(12.0), Value(34.0)}; call(G.ease_259, undefined, t235560, uint32_t(3)); }))); }); (t235562 * (truthy(met_98088) ? 0.5 : 1.0)); }); Value wide4_98090 = add(Value(1.0), ({ const Value t235563[] = {Value(v_98087), Value(30.0), Value(90.0)}; call(G.ease_259, undefined, t235563, uint32_t(3)); }));
(void)({ const Value t235568 = (truthy(({ const Value t235567 = get(st4_98084, NM(557), SITE(148998)); truthy(t235567) ? t235567 : Value(({ Value t235566 = get(self, NM(3475), SITE(148999)); equal(t235566, ({ 0.0; undefined; })); })); })) ? Value(to2_98089) : ({ Value t235565 = get(self, NM(3475), SITE(148996)); add(t235565, Value(({ double t235564 = (to2_98089 - num(get(self, NM(3475), SITE(148997)))); (t235564 * Jmin(1.0, (num(dt_98085) * 2.5))); }))); })); set(self, NM(3475), t235568, SITE(149000)); t235568; });
return (less(get(self, NM(3475), SITE(149003)), Value(0.98), 1) ? wide4_98090 : Value(({ Value t235570 = get(self, NM(3475), SITE(149001)); (num(t235570) * (1.0 + ({ double t235569 = (num(wide4_98090) - 1.0); (t235569 * num(get(self, NM(3475), SITE(149002)))); }))); })));
}
// function 141249
Value w16646(const Call& c) { (void)c;     Value t_98235 = c[0]; 
const Value t235855 = listOf(({ const Value t235853 = ({ const Value t235851 = ({ const Value t235849 = t_98235; ({ const Value t235850[] = {TX(350), TX(2)}; invoke(t235849, NM(1575), SITE(149211), t235850, uint32_t(2)); }); }); ({ const Value t235852[] = {TX(1)}; invoke(t235851, NM(20), SITE(149212), t235852, uint32_t(1)); }); }); ({ const Value t235854[] = {global(NM(601), SITE(149213))}; invoke(t235853, NM(16), SITE(149214), t235854, uint32_t(1)); }); })); Value x_98236 = element(t235855, 0.0); Value y_98237 = element(t235855, 1.0);
return listed({x_98236, y_98237, ({ const Value t235856 = t_98235; ({ const Value t235857[] = {TX(350)}; invoke(t235856, NM(618), SITE(149215), t235857, uint32_t(1)); }); })});
}
// U 141378
Value w16677(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_98380 = c[0]; Value k_98381 = c[1]; 
Value q2_98382 = get(self, NM(730), SITE(149324)); const Value t236094 = listOf(get(q2_98382, NM(215), SITE(149325))); Value uf_98383 = element(t236094, 0.0); Value vf_98384 = element(t236094, 1.0); const Value t236095 = listOf(get(q2_98382, NM(13), SITE(149326))); Value ut_98385 = element(t236095, 0.0); Value vt_98386 = element(t236095, 1.0); const Value t236097 = listOf(({ const Value t236096 = get(q2_98382, NM(331), SITE(149327)); truthy(t236096) ? t236096 : listed({Value(9.0), Value(12.0)}); })); Value wf_98387 = element(t236097, 0.0); Value wt_98388 = element(t236097, 1.0);
return listed({Value(({ Value t236103 = ({ Value t236101 = ({ const Value t236098[] = {uf_98383, ut_98385, t_98380}; call(G.mix11_4585, undefined, t236098, uint32_t(3)); }); add(t236101, Value(({ Value t236100 = ({ const Value t236099[] = {wf_98387, wt_98388, t_98380}; call(G.mix11_4585, undefined, t236099, uint32_t(3)); }); (num(t236100) * (0.3 + (0.7 * num(k_98381)))); }))); }); (num(t236103) - (num(({ const Value t236102 = get(q2_98382, NM(1865), SITE(149328)); truthy(t236102) ? t236102 : Value(0.0); })) * std::sin((M_PI * Jmin(1.0, num(t_98380)))))); })), add(vf_98384, Value(((num(vt_98386) - num(vf_98384)) * num(t_98380))))});
}
// hold 144366
Value w16917(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value n3_99346 = c[0]; Value what_99347 = c[1]; 
if (((((equal(what_99347, TX(1034)) || equal(what_99347, TX(86))) || equal(what_99347, TX(1631))) || equal(what_99347, TX(1107))) || equal(what_99347, TX(970)))) {
return undefined;
}
if (equal(get(self, NM(58), SITE(151452)), TX(1034))) {
{
(void)({ const double t239558 = ((num(element(n3_99346, 11.0)) * 0.2) + 0.02); put(n3_99346, Value(11.0), Value(t239558)); t239558; });
(void)({ const double t239559 = (-0.655); put(n3_99346, Value(12.0), Value(t239559)); t239559; });
if (equal(what_99347, TX(89))) {
(void)({ const double t239560 = ((-3.0) * G.D6_4662); put(n3_99346, Value(1.0), Value(t239560)); t239560; });
}
}
} else {
if ((equal(get(self, NM(58), SITE(151453)), TX(2710)) || equal(get(self, NM(58), SITE(151454)), TX(360)))) {
{
if ((!equal(what_99347, TX(1308)) && !equal(what_99347, TX(1131)))) {
{
(void)({ const double t239561 = ((num(element(n3_99346, 9.0)) * 0.25) + 0.02); put(n3_99346, Value(9.0), Value(t239561)); t239561; });
(void)({ const double t239562 = (-0.6); put(n3_99346, Value(10.0), Value(t239562)); t239562; });
}
}
}
} else {
if (equal(get(self, NM(58), SITE(151455)), TX(2721))) {
{
(void)({ const Value t239563[] = {n3_99346, Value(0.0), TX(1269)}; call(G.hand_4702, undefined, t239563, uint32_t(3)); });
(void)({ const Value t239564[] = {n3_99346, Value(1.0), TX(1269)}; call(G.hand_4702, undefined, t239564, uint32_t(3)); });
}
}
}
}
return undefined;
}
// riderFlies 145036
Value w16955(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value c2_99521 = get(self, NM(2062), SITE(151971)); Value X_99522 = ({ const Value t240076 = get(self, NM(76), SITE(151972)); truthy(t240076) ? t240076 : get(self, NM(720), SITE(151973)); }); Value S37_99523 = element(get(self, NM(722), SITE(151974)), 1.0); Value l_99524 = get(get(self, NM(167), SITE(151975)), NM(621), SITE(151976)); Value x_99525 = ({ double t240077 = (num(X_99522) - num(get(get(self, NM(3238), SITE(151977)), NM(720), SITE(151978)))); add(Value(t240077), element(get(self, NM(722), SITE(151979)), 0.0)); }); Value a2_99526 = ({ const Value t240078 = self; ({ const Value t240079[] = {x_99525, Value(1.0)}; invoke(t240078, NM(680), SITE(151980), t240079, uint32_t(2)); }); }); Value deep4_99527 = ({ const Value t240080[] = {Value(({ double t240082 = ({ Value t240081 = get(c2_99521, NM(194), SITE(151981)); (num(t240081) * num(get(c2_99521, NM(194), SITE(151982)))); }); (t240082 / ((2.0 * 11.0) * G.G14_4663)); })), Value(0.25), Value(1.9)}; call(G.clamp19_4666, undefined, t240080, uint32_t(3)); }); double T5_99528 = Jmax(0.12, ({ double t240083 = (2.0 * num(add(Value(1.2), deep4_99527))); (t240083 / Jmax(3.0, num(get(c2_99521, NM(194), SITE(151983))))); })); double land2_99529 = (num(add(X_99522, deep4_99527)) - 0.25); double sit2_99530 = (num(X_99522) - 0.35); Value W9_99531 = get(get(self, NM(167), SITE(151984)), NM(225), SITE(151985));
(void)({ const bool t240084 = false; set(get(self, NM(2478), SITE(151986)), NM(680), Value(t240084), SITE(151987)); t240084; });
(void)({ const bool t240085 = true; set(self, NM(2411), Value(t240085), SITE(151988)); t240085; });
(void)({ const Value t240086 = a2_99526; ({ const Value t240087[] = {({ Arr* t240088 = array(2); t240088->push(({ const Value t240089[] = {Value(0.0), listed({({ const Value t240090[] = {Value(0.0), x_99525, S37_99523, l_99524, Value(0.0), listed({Value(0.2), Value((num(S37_99523) - 0.55)), Value((-10.0))}), listed({Value(0.14), Value((num(S37_99523) - 0.53)), Value((-10.0))}), W9_99531, W9_99531, Value(0.0)}; call(G.key3_4707, undefined, t240090, uint32_t(10)); }), ({ const Value t240091[] = {Value((T5_99528 * 0.5)), ({ const Value t240092[] = {x_99525, Value(land2_99529), Value(0.5)}; call(G.mix13_4667, undefined, t240092, uint32_t(3)); }), add(S37_99523, Value(0.2)), Value(62.0), Value((-30.0)), listed({Value((-0.55)), Value((num(S37_99523) - 0.15)), Value((-60.0))}), listed({Value((-0.45)), Value((num(S37_99523) - 0.28)), Value((-60.0))}), TX(817), TX(2830), Value(0.0)}; call(G.key3_4707, undefined, t240091, uint32_t(10)); }), ({ const Value t240093[] = {Value(T5_99528), Value(land2_99529), Value(0.98), Value(40.0), Value((-10.0)), listed({Value((-0.3)), Value(0.62), Value((-40.0))}), listed({Value((-0.18)), Value(0.5), Value((-40.0))}), TX(13873), TX(1290), Value(0.0)}; call(G.key3_4707, undefined, t240093, uint32_t(10)); }), ({ const Value t240094[] = {Value((T5_99528 + 0.4)), ({ const Value t240095[] = {Value(land2_99529), Value(sit2_99530), Value(0.35)}; call(G.mix13_4667, undefined, t240095, uint32_t(3)); }), Value(0.86), Value(18.0), Value(18.0), listed({Value(0.05), Value(0.28), Value((-20.0))}), listed({Value(0.2), Value(0.22), Value(0.0)}), TX(2830), TX(2830), Value(40.0)}; call(G.key3_4707, undefined, t240094, uint32_t(10)); }), ({ const Value t240096[] = {Value((T5_99528 + 1.0)), Value((sit2_99530 + 0.1)), Value(0.4), Value((-8.0)), Value(20.0), listed({Value(0.4), Value(0.1), Value(20.0)}), listed({Value(0.3), Value(G.AN_4681), Value(0.0)}), TX(13875), TX(13875), Value(150.0)}; call(G.key3_4707, undefined, t240096, uint32_t(10)); }), ({ const Value t240097[] = {Value((T5_99528 + 1.3)), Value(sit2_99530), Value(0.16), Value((-14.0)), Value(8.0), listed({Value(0.62), Value(G.AN_4681), Value(34.0)}), listed({Value(0.44), Value(G.AN_4681), Value(6.0)}), TX(13875), TX(13875), Value(180.0)}; call(G.key3_4707, undefined, t240097, uint32_t(10)); })}), Value(true)}; call(G.clip_4722, undefined, t240089, uint32_t(3)); })); spread(t240088, (truthy(({ const Value t240114 = self; ({ const Value t240115[] = {get(self, NM(581), SITE(151995))}; invoke(t240114, NM(3560), SITE(151996), t240115, uint32_t(1)); }); })) ? ({ Arr* t240098 = array(3); t240098->push(({ const Value t240099[] = {TX(1214), Value(0.35)}; call(G.act_4720, undefined, t240099, uint32_t(2)); })); t240098->push(({ const Value t240100[] = {Value(sit2_99530), ({ const Value t240101 = self; ({ const Value t240102[] = {Value(1.55)}; invoke(t240101, NM(3561), SITE(151989), t240102, uint32_t(1)); }); }), Value(false)}; call(G.clip_4722, undefined, t240100, uint32_t(3)); })); spread(t240098, ({ const Value t240103 = self; ({ const Value t240104[] = {TX(8656), get(self, NM(581), SITE(151990)), Value(true)}; invoke(t240103, NM(1368), SITE(151991), t240104, uint32_t(3)); }); })); Value{t240098}; }) : ({ Arr* t240105 = array(4); t240105->push(({ const Value t240106[] = {TX(1214), Value((less(get(c2_99521, NM(2028), SITE(151992)), Value(1.0), 1) ? 2.1 : 1.3))}; call(G.act_4720, undefined, t240106, uint32_t(2)); })); t240105->push(({ const Value t240107[] = {Value(sit2_99530), ({ const Value t240108 = self; ({ const Value t240109[] = {Value(1.0)}; invoke(t240108, NM(3561), SITE(151993), t240109, uint32_t(1)); }); }), Value(false)}; call(G.clip_4722, undefined, t240107, uint32_t(3)); })); t240105->push(({ const Value t240110[] = {TX(1719), ({ const Value t240111[] = {Value(1.6), Value(2.6)}; call(G.between3_3875, undefined, t240111, uint32_t(2)); })}; call(G.act_4720, undefined, t240110, uint32_t(2)); })); spread(t240105, ({ const Value t240112 = self; ({ const Value t240113[] = {TX(8656)}; invoke(t240112, NM(1368), SITE(151994), t240113, uint32_t(1)); }); })); Value{t240105}; }))); Value{t240088}; })}; invoke(t240086, NM(3562), SITE(151997), t240087, uint32_t(1)); }); });
return undefined;
}
// function 145209
Value w16978(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value i_99643 = c.fn->held_()[0];  Value q2_99646 = c[0]; 
(void)({ Value t240534 = get(self, NM(648), SITE(152201)); ({ const double t240533 = 0.0; put(t240534, add(i_99643, Value(9.0)), Value(t240533)); t240533; }); });
(void)({ const Value t240535 = TX(360); set(q2_99646, NM(58), t240535, SITE(152202)); t240535; });
return undefined;
}
// rest 145319
Value w16982(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_99669 = c[0]; 
bool fun_99670 = less(get(self, NM(454), SITE(152382)), Value(1.0), 1);
if ((less(get(t_99669, NM(1919), SITE(152383)), Value(0.0), 2) || less(get(t_99669, NM(1244), SITE(152384)), Value(0.03), 1))) {
return ({ const Value t240729 = self; ({ const Value t240730[] = {TX(1458), t_99669}; invoke(t240729, NM(3014), SITE(152385), t240730, uint32_t(2)); }); });
}
if (less(get(t_99669, NM(1926), SITE(152386)), Value(0.0), 2)) {
return ({ const Value t240731 = self; ({ const Value t240732[] = {TX(78), t_99669}; invoke(t240731, NM(3014), SITE(152387), t240732, uint32_t(2)); }); });
}
if (less(get(t_99669, NM(2151), SITE(152388)), Value(0.0), 1)) {
return ({ const Value t240733 = self; ({ const Value t240734[] = {TX(7012), t_99669}; invoke(t240733, NM(3014), SITE(152389), t240734, uint32_t(2)); }); });
}
if (truthy(({ const Value t240735 = get(self, NM(381), SITE(152390)); truthy(t240735) ? t240735 : Value(less(get(t_99669, NM(2449), SITE(152391)), Value(0.0), 2)); }))) {
return ({ const Value t240736 = self; ({ const Value t240737[] = {TX(13890), t_99669}; invoke(t240736, NM(3014), SITE(152392), t240737, uint32_t(2)); }); });
}
if (truthy(get(self, NM(2087), SITE(152393)))) {
(void)({ const Value t240738 = made(SHAPE(2268), {Value(0.0), TX(13878)}); set(self, NM(2750), t240738, SITE(152394)); t240738; });
} else {
if (((less(get(self, NM(3542), SITE(152395)), Value(2.5), 0) && fun_99670) && less(call(G.rnd2_3873, undefined, nullptr, uint32_t(0)), Value(0.75), 0))) {
(void)({ const Value t240739 = self; ({ const Value t240740[] = {TX(5079), t_99669}; invoke(t240739, NM(3014), SITE(152396), t240740, uint32_t(2)); }); });
} else {
if (truthy(({ const bool t240742 = fun_99670; !t240742 ? Value(t240742) : ({ const Value t240741 = get(self, NM(2088), SITE(152397)); truthy(t240741) ? t240741 : Value(less(call(G.rnd2_3873, undefined, nullptr, uint32_t(0)), Value(0.25), 0)); }); }))) {
(void)({ const Value t240743 = made(SHAPE(2268), {Value(0.0), TX(1308)}); set(self, NM(2750), t240743, SITE(152398)); t240743; });
}
}
}
return undefined;
}
// panelled 146118
Value w17015(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_100084 = c[0]; Value ox_100085 = c[1]; Value y_100086 = c[2]; Value k_100087 = c[3]; 
Value q2_100088 = get(self, NM(1002), SITE(153579)); Value up6_100089 = get(q2_100088, NM(668), SITE(153580)); double a2_100090 = ({ double t241980 = ({ Value t241979 = get(self, NM(3535), SITE(153581)); (num(t241979) * (truthy(up6_100089) ? 58.0 : 64.0)); }); (t241980 * G.D6_4662); }); double C1_100091 = std::cos(a2_100090); double S110_100092 = std::sin(a2_100090); Value hx7_100093 = add(ox_100085, Value((num(get(q2_100088, NM(1907), SITE(153582))) * num(k_100087)))); double hy2_100094 = (num(y_100086) - ((truthy(up6_100089) ? (num(get(q2_100088, NM(815), SITE(153583))) - 0.12) : (num(({ Value t241981 = get(q2_100088, NM(717), SITE(153584)); add(t241981, get(q2_100088, NM(815), SITE(153585))); })) / 2.0)) * num(k_100087))); double g_100095 = (1.0 + (0.05 * S110_100092));
Box* m3_100096 = box(undefined);
if (truthy(up6_100089)) {
{
double s2_100102 = (0.82 + (0.18 * C1_100091));
(void)(m3_100096->v = listed({Value((C1_100091 * s2_100102)), Value((S110_100092 * s2_100102)), Value((-S110_100092)), Value(C1_100091), Value(0.0), Value(0.0)}));
}
} else {
(void)(m3_100096->v = listed({Value(C1_100091), Value(0.0), Value(0.0), Value(g_100095), Value(0.0), Value(0.0)}));
}
(void)({ Value t241984 = m3_100096->v; ({ const double t241983 = ({ double t241982 = (num(hx7_100093) - (num(element(m3_100096->v, 0.0)) * num(hx7_100093))); (t241982 - (num(element(m3_100096->v, 2.0)) * hy2_100094)); }); put(t241984, Value(4.0), Value(t241983)); t241983; }); });
(void)({ Value t241987 = m3_100096->v; ({ const double t241986 = ({ double t241985 = (hy2_100094 - (num(element(m3_100096->v, 1.0)) * num(hx7_100093))); (t241985 - (num(element(m3_100096->v, 3.0)) * hy2_100094)); }); put(t241987, Value(5.0), Value(t241986)); t241986; }); });
Value T5_100097 = Value(function(w17016, "T5", 1, {ox_100085, k_100087, y_100086, Value(reinterpret_cast<uint64_t>(m3_100096), 0)}, 2)); Value l_100098 = ({ const Value t241988 = get(q2_100088, NM(210), SITE(153586)); ({ const Value t241989[] = {T5_100097}; invoke(t241988, NM(16), SITE(153587), t241989, uint32_t(1)); }); }); Value r_100099 = ({ const Value t241990 = get(q2_100088, NM(165), SITE(153588)); ({ const Value t241991[] = {T5_100097}; invoke(t241990, NM(16), SITE(153589), t241991, uint32_t(1)); }); });
(void)({ const Value t241992 = x_100084; invoke(t241992, NM(35), SITE(153590), nullptr, uint32_t(0)); });
(void)({ const Value t241993 = TX(109); set(x_100084, NM(183), t241993, SITE(153591)); t241993; });
if (less(get(self, NM(1089), SITE(153592)), Value(0.0), 1)) {
{
double f3_100108 = Jpow(Jmin(1.0, (num(get(self, NM(1089), SITE(153593))) / 0.5)), 2.0); double z_100109 = (1.0 - (0.86 * f3_100108));
(void)({ const Value t241994 = x_100084; ({ const Value t241995[] = {Value((((-0.12) * f3_100108) * num(k_100087))), Value(({ double t241996 = (num(add(y_100086, Value((0.03 * num(k_100087))))) * (1.0 - z_100109)); (t241996 + (((num(get(q2_100088, NM(717), SITE(153594))) * num(k_100087)) * f3_100108) * z_100109)); }))}; invoke(t241994, NM(207), SITE(153595), t241995, uint32_t(2)); }); });
(void)({ const Value t241997 = x_100084; ({ const Value t241998[] = {Value(1.0), Value(z_100109)}; invoke(t241997, NM(182), SITE(153596), t241998, uint32_t(2)); }); });
}
}
if ((!truthy(up6_100089) && (S110_100092 > 0.1))) {
{
Value n3_100110 = ({ const Value t241999 = get(q2_100088, NM(210), SITE(153597)); ({ const Value t242000[] = {Value(function(w17018, "", 1, {q2_100088}, 2))}; invoke(t241999, NM(476), SITE(153598), t242000, uint32_t(1)); }); }); Value e_100111 = (less(n3_100110, Value(0.0), 0) ? lengthOf(l_100098, SITE(153599)) : n3_100110); double w_100112 = ((0.12 * S110_100092) * num(k_100087)); double f3_100113 = ((0.045 * S110_100092) * num(k_100087));
(void)({ const Value t242001 = x_100084; invoke(t242001, NM(186), SITE(153600), nullptr, uint32_t(0)); });
{ double i_100119 = 0.0;
for (; less(Value(i_100119), e_100111, 0); (i_100119 = (i_100119 + 1.0))) {
(void)({ const Value t242003 = x_100084; ({ const Value t242004[] = {element(element(l_100098, i_100119), 0.0), element(element(l_100098, i_100119), 1.0)}; invoke(t242003, NM(192), SITE(153601), t242004, uint32_t(2)); }); });
} }
{ Value i_100120 = e_100111;
for (; truthy(({ const double t242006 = num(i_100120); i_100120 = Value((t242006 - 1.0)); t242006; })); ) {
(void)({ const Value t242007 = x_100084; ({ const Value t242008[] = {Value((num(element(element(l_100098, i_100120), 0.0)) - w_100112)), element(element(l_100098, i_100120), 1.0)}; invoke(t242007, NM(192), SITE(153602), t242008, uint32_t(2)); }); });
} }
(void)({ const Value t242009 = x_100084; invoke(t242009, NM(191), SITE(153603), nullptr, uint32_t(0)); });
(void)({ const Value t242011 = ({ const Value t242010 = get(self, NM(1163), SITE(153604)); truthy(t242010) ? t242010 : G.FILL2_4664; }); set(x_100084, NM(27), t242011, SITE(153605)); t242011; });
(void)({ const Value t242012 = x_100084; invoke(t242012, NM(188), SITE(153606), nullptr, uint32_t(0)); });
(void)({ const Value t242013 = TX(13905); set(x_100084, NM(27), t242013, SITE(153607)); t242013; });
(void)({ const Value t242014 = x_100084; invoke(t242014, NM(188), SITE(153608), nullptr, uint32_t(0)); });
(void)({ const Value t242016 = ({ const Value t242015 = self; invoke(t242015, NM(521), SITE(153609), nullptr, uint32_t(0)); }); set(x_100084, NM(185), t242016, SITE(153610)); t242016; });
(void)({ const double t242017 = 1.0; set(x_100084, NM(189), Value(t242017), SITE(153611)); t242017; });
(void)({ const Value t242018 = x_100084; invoke(t242018, NM(190), SITE(153612), nullptr, uint32_t(0)); });
if (less(e_100111, lengthOf(l_100098, SITE(153613)), 0)) {
{
(void)({ const Value t242019 = x_100084; invoke(t242019, NM(186), SITE(153614), nullptr, uint32_t(0)); });
{ double i_100121 = (num(e_100111) - 1.0);
for (; ({ double t242021 = i_100121; less(Value(t242021), lengthOf(l_100098, SITE(153615)), 0); }); (i_100121 = (i_100121 + 1.0))) {
(void)({ const Value t242022 = x_100084; ({ const Value t242023[] = {element(element(l_100098, i_100121), 0.0), element(element(l_100098, i_100121), 1.0)}; invoke(t242022, NM(192), SITE(153616), t242023, uint32_t(2)); }); });
} }
{ Value i_100122 = lengthOf(l_100098, SITE(153617));
for (; ({ double t242026 = ({ const double t242025 = num(i_100122); i_100122 = Value((t242025 - 1.0)); t242025; }); (t242026 > (num(e_100111) - 1.0)); }); ) {
(void)({ const Value t242027 = x_100084; ({ const Value t242028[] = {Value((num(element(element(l_100098, i_100122), 0.0)) - f3_100113)), element(element(l_100098, i_100122), 1.0)}; invoke(t242027, NM(192), SITE(153618), t242028, uint32_t(2)); }); });
} }
(void)({ const Value t242029 = x_100084; invoke(t242029, NM(191), SITE(153619), nullptr, uint32_t(0)); });
(void)({ const Value t242030 = TX(2719); set(x_100084, NM(27), t242030, SITE(153620)); t242030; });
(void)({ const Value t242031 = x_100084; invoke(t242031, NM(188), SITE(153621), nullptr, uint32_t(0)); });
(void)({ const Value t242032 = x_100084; invoke(t242032, NM(190), SITE(153622), nullptr, uint32_t(0)); });
}
}
Value lh_100114 = ({ const Value t242033[] = {get(q2_100088, NM(717), SITE(153623)), get(q2_100088, NM(815), SITE(153624)), Value(0.58)}; call(G.mix13_4667, undefined, t242033, uint32_t(3)); }); double li_100115 = Jmax(1.0, num(({ const Value t242034 = get(q2_100088, NM(210), SITE(153625)); ({ const Value t242035[] = {Value(function(w17019, "", 1, {lh_100114}, 2))}; invoke(t242034, NM(476), SITE(153626), t242035, uint32_t(1)); }); }))); Value lu_100116 = ({ const Value t242036[] = {Value(({ double t242039 = (num(lh_100114) - num(element(element(get(q2_100088, NM(210), SITE(153627)), (li_100115 - 1.0)), 1.0))); (t242039 / ({ const double t242038 = ({ Value t242037 = element(element(get(q2_100088, NM(210), SITE(153628)), li_100115), 1.0); (num(t242037) - num(element(element(get(q2_100088, NM(210), SITE(153629)), (li_100115 - 1.0)), 1.0))); }); truthy(t242038) ? t242038 : 1.0; })); }))}; call(G.clamp19_4666, undefined, t242036, uint32_t(1)); }); Value s2_100117 = listed({({ const Value t242040[] = {element(element(l_100098, (li_100115 - 1.0)), 0.0), element(element(l_100098, li_100115), 0.0), lu_100116}; call(G.mix13_4667, undefined, t242040, uint32_t(3)); }), ({ const Value t242041[] = {element(element(l_100098, (li_100115 - 1.0)), 1.0), element(element(l_100098, li_100115), 1.0), lu_100116}; call(G.mix13_4667, undefined, t242041, uint32_t(3)); })});
(void)({ const Value t242042 = TX(13906); set(x_100084, NM(27), t242042, SITE(153630)); t242042; });
(void)({ const Value t242043 = x_100084; ({ const Value t242044[] = {Value((num(element(s2_100117, 0.0)) - (w_100112 * 0.68))), Value(({ Value t242045 = element(s2_100117, 1.0); (num(t242045) - (0.045 * num(k_100087))); })), Value((w_100112 * 0.36)), Value((0.09 * num(k_100087)))}; invoke(t242043, NM(46), SITE(153631), t242044, uint32_t(4)); }); });
}
}
(void)({ const Value t242046 = x_100084; invoke(t242046, NM(35), SITE(153632), nullptr, uint32_t(0)); });
(void)f17017(x_100084, l_100098, r_100099);
(void)({ const Value t242047 = x_100084; invoke(t242047, NM(322), SITE(153633), nullptr, uint32_t(0)); });
(void)({ const Value t242048 = x_100084; ({ Arr* t242049 = array(1); spread(t242049, m3_100096->v); const Value t242049r = invoke(t242048, NM(1538), SITE(153634), t242049->a, uint32_t(t242049->n)); keep(t242049); t242049r; }); });
Value o_100101 = ({ Obj* t242050 = object(3); copyInto(t242050, get(self, NM(2378), SITE(153635))); t242050->put(NM(680), Value(false)); t242050->put(NM(653), Value(0.0)); Value{t242050}; });
(void)f627(x_100084, get(self, NM(148), SITE(153636)), ox_100085, y_100086, k_100087, o_100101);
(void)({ const Value t242051 = x_100084; invoke(t242051, NM(40), SITE(153637), nullptr, uint32_t(0)); });
(void)f17017(x_100084, l_100098, r_100099);
(void)({ const Value t242052 = glue({TX(13907), Value((0.2 * S110_100092)), TX(22)}); set(x_100084, NM(27), t242052, SITE(153638)); t242052; });
(void)({ const Value t242053 = x_100084; invoke(t242053, NM(188), SITE(153639), nullptr, uint32_t(0)); });
(void)({ const Value t242055 = ({ const Value t242054 = self; invoke(t242054, NM(521), SITE(153640), nullptr, uint32_t(0)); }); set(x_100084, NM(185), t242055, SITE(153641)); t242055; });
(void)({ const double t242056 = 1.2; set(x_100084, NM(189), Value(t242056), SITE(153642)); t242056; });
(void)({ const Value t242057 = x_100084; invoke(t242057, NM(190), SITE(153643), nullptr, uint32_t(0)); });
(void)({ const Value t242058 = x_100084; invoke(t242058, NM(40), SITE(153644), nullptr, uint32_t(0)); });
return undefined;
}
// function 148456
Value w17230(const Call& c) { Globals& G = *now_; (void)c;     Value k_101297 = c[0]; 
return listed({({ const Value t245417 = k_101297; ({ const Value t245418[] = {lengthOf(({ const Value t245419[] = {get(G.D8_4796, NM(581), SITE(156821))}; call(G.pre_4792, undefined, t245419, uint32_t(1)); }), SITE(156822))}; invoke(t245417, NM(237), SITE(156823), t245418, uint32_t(1)); }); }), ({ const Value t245420 = global(NM(3649), SITE(156824)); ({ const Value t245421[] = {k_101297}; invoke(t245420, NM(3650), SITE(156825), t245421, uint32_t(1)); }); })});
}
// h 148561
Value w17236(const Call& c) { (void)c;     Value s2_101307 = c[0]; 
return ({ const Value t245467 = Value(toStr(s2_101307)); ({ const Value t245468[] = {regex(TX(13987), "g"), Value(function(w17237, "", 1, {}, 2))}; invoke(t245467, NM(1575), SITE(156858), t245468, uint32_t(2)); }); });
}
// chip3 148563
Value w17238(const Call& c) { (void)c;     Value p_101309 = c[0]; 
return glue({TX(13989), (truthy(get(p_101309, NM(13), SITE(156863))) ? glue({TX(13990), get(p_101309, NM(13), SITE(156860)), TX(13991), get(p_101309, NM(167), SITE(156861)), TX(13992)}) : get(p_101309, NM(167), SITE(156862))), TX(13993)});
}
// lim3 150171
Value w17408(const Call& c) { (void)c;     Value x_101822 = c[0]; Value t247558 = c[1]; if (t247558.undef()) t247558 = Value(0.0); Value a2_101823 = t247558; Value t247559 = c[2]; if (t247559.undef()) t247559 = Value(1.0); Value b_101824 = t247559; 
return (less(x_101822, a2_101823, 0) ? a2_101823 : (less(x_101822, b_101824, 1) ? b_101824 : x_101822));
}
// function 150219
Value w17448(const Call& c) { Globals& G = *now_; (void)c;     Value e_101873 = c[0]; 
return Value((({ double t247873 = ({ double t247870 = ({ Value t247868 = ({ const Value t247865 = e_101873; ({ const Value t247866[] = {TX(14169), TX(240)}; invoke(t247865, NM(54), SITE(159095), t247866, uint32_t(2)); }); }); (num(t247868) * (truthy(({ const Value t247867[] = {e_101873, TX(14170), TX(14171)}; call(G.at13_4849, undefined, t247867, uint32_t(3)); })) ? 0.0 : 1.0)); }); (t247870 * num(({ Value t247869 = get(e_101873, NM(357), SITE(159096)); add(t247869, Value((0.3 * num(get(e_101873, NM(3775), SITE(159097)))))); }))); }); (t247873 * num(add(Value(0.35), ({ const Value t247871 = e_101873; ({ const Value t247872[] = {Value(20.0), Value(160.0)}; invoke(t247871, NM(427), SITE(159098), t247872, uint32_t(2)); }); })))); }) * 0.8));
}
// function 150228
Value w17457(const Call& c) { Globals& G = *now_; (void)c;     Value e_101882 = c[0]; 
return Value(({ double t247944 = ({ double t247942 = ({ Value t247939 = ({ Value t247936 = ({ const Value t247932[] = {e_101882, TX(2005)}; call(G.at13_4849, undefined, t247932, uint32_t(2)); }); add(t247936, Value(({ Value t247935 = ({ const Value t247933[] = {e_101882, TX(2003)}; call(G.at13_4849, undefined, t247933, uint32_t(2)); }); (num(t247935) * (truthy(({ const Value t247934 = get(e_101882, NM(1659), SITE(159127)); truthy(t247934) ? t247934 : get(e_101882, NM(1368), SITE(159128)); })) ? 1.0 : 0.3)); }))); }); (num(t247939) * num(({ Value t247938 = ({ Value t247937 = get(e_101882, NM(357), SITE(159129)); add(t247937, Value((0.7 * num(get(e_101882, NM(3775), SITE(159130)))))); }); add(t247938, Value((truthy(get(e_101882, NM(1368), SITE(159132))) ? (0.3 * num(get(e_101882, NM(298), SITE(159131)))) : 0.0))); }))); }); (t247942 * num(({ const Value t247940 = e_101882; ({ const Value t247941[] = {Value(25.0), Value(190.0)}; invoke(t247940, NM(427), SITE(159133), t247941, uint32_t(2)); }); }))); }); (t247944 * num(({ const Value t247943[] = {get(e_101882, NM(142), SITE(159134)), Value(2.0), Value(8.0)}; call(G.up3_4847, undefined, t247943, uint32_t(3)); }))); }));
}
// function 150330
Value w17550(const Call& c) { Globals& G = *now_; (void)c;     Value e_101975 = c[0]; 
return Value((({ Value t248580 = ({ Value t248578 = ({ const Value t248572[] = {e_101975, TX(206), TX(149), TX(150), TX(216), TX(39), TX(14172), TX(2002), TX(14177), TX(2147), TX(6581), TX(14190), TX(2007), TX(664), TX(2177), TX(14201)}; call(G.at13_4849, undefined, t248572, uint32_t(16)); }); add(t248578, ({ const Value t248577 = ({ const Value t248573 = e_101975; ({ const Value t248574[] = {TX(14202), Value(1600.0)}; invoke(t248573, NM(2270), SITE(159427), t248574, uint32_t(2)); }); }); truthy(t248577) ? t248577 : ({ const Value t248575 = e_101975; ({ const Value t248576[] = {TX(7764), Value(1200.0)}; invoke(t248575, NM(2270), SITE(159428), t248576, uint32_t(2)); }); }); })); }); (num(t248580) * num(({ const Value t248579[] = {e_101975}; call(G.work_4852, undefined, t248579, uint32_t(1)); }))); }) * 0.7));
}
// function 150379
Value w17601(const Call& c) { Globals& G = *now_; (void)c;     Value e_102026 = c[0]; 
return Value((({ double t248966 = ({ Value t248965 = ({ const Value t248963 = get(e_102026, NM(1659), SITE(159606)); truthy(t248963) ? t248963 : ({ const Value t248962[] = {e_102026, TX(1972), TX(14165)}; call(G.at13_4849, undefined, t248962, uint32_t(3)); }); }); (num(t248965) * num(({ const Value t248964[] = {get(e_102026, NM(307), SITE(159607)), Value(1.0), Value(4.0)}; call(G.up3_4847, undefined, t248964, uint32_t(3)); }))); }); (t248966 * double(less(get(e_102026, NM(142), SITE(159608)), Value((-2.0)), 1))); }) * 0.9));
}
// function 150496
Value w17656(const Call& c) { (void)c;     Value e_102089 = c[0]; 
return Value((({ double t249184 = ({ double t249183 = ({ Value t249180 = ({ const Value t249178 = e_102089; ({ const Value t249179[] = {TX(1951), TX(1899), TX(14163)}; invoke(t249178, NM(54), SITE(159703), t249179, uint32_t(3)); }); }); (num(t249180) * num(get(e_102089, NM(357), SITE(159704)))); }); (t249183 * num(add(Value(0.5), ({ const Value t249181 = e_102089; ({ const Value t249182[] = {Value(260.0), Value(110.0), Value(30.0)}; invoke(t249181, NM(427), SITE(159705), t249182, uint32_t(3)); }); })))); }); (t249184 * double(less(get(e_102089, NM(209), SITE(159706)), Value(1500.0), 0))); }) * 1.4));
}
// function 150503
Value w17663(const Call& c) { (void)c;     Value e_102096 = c[0]; 
return Value(({ double t249241 = ({ double t249238 = ({ bool t249235 = (less(get(e_102096, NM(209), SITE(159733)), Value(1300.0), 1) && less(get(e_102096, NM(209), SITE(159734)), Value(2300.0), 0)); (double(t249235) * num(({ const Value t249233 = e_102096; ({ const Value t249234[] = {TX(14168), TX(1951)}; invoke(t249233, NM(54), SITE(159735), t249234, uint32_t(2)); }); }))); }); (t249238 * num(({ Value t249237 = ({ Value t249236 = get(e_102096, NM(3774), SITE(159736)); add(t249236, get(e_102096, NM(3775), SITE(159737))); }); add(t249237, Value((0.3 * num(get(e_102096, NM(298), SITE(159738)))))); }))); }); (t249241 * num(({ const Value t249239 = e_102096; ({ const Value t249240[] = {Value(95.0), Value(190.0)}; invoke(t249239, NM(427), SITE(159739), t249240, uint32_t(2)); }); }))); }));
}
// function 150512
Value w17672(const Call& c) { (void)c;     Value e_102105 = c[0]; 
return Value(({ double t249318 = ({ double t249317 = (equal(get(e_102105, NM(79), SITE(159780)), TX(35)) ? (0.02 + (0.6 * num(({ const Value t249312 = e_102105; ({ const Value t249313[] = {Value(2200.0)}; invoke(t249312, NM(224), SITE(159778), t249313, uint32_t(1)); }); })))) : (0.12 + (0.85 * num(({ const Value t249314 = e_102105; ({ const Value t249315[] = {Value(2200.0)}; invoke(t249314, NM(224), SITE(159779), t249315, uint32_t(1)); }); }))))); (t249317 * ({ double t249316 = (0.7 + (0.8 * num(get(e_102105, NM(3775), SITE(159781))))); (t249316 + (0.5 * num(get(e_102105, NM(357), SITE(159782))))); })); }); (t249318 * double(less(get(e_102105, NM(209), SITE(159783)), Value(1900.0), 0))); }));
}
// function 150540
Value w17697(const Call& c) { (void)c;     Value e_102130 = c[0]; 
return Value((({ Value t249488 = ({ const Value t249484 = e_102130; ({ const Value t249485[] = {TX(8162), TX(1899)}; invoke(t249484, NM(54), SITE(159872), t249485, uint32_t(2)); }); }); (num(t249488) * num(({ const Value t249486 = e_102130; ({ const Value t249487[] = {Value((-1.0)), Value(4.0)}; invoke(t249486, NM(410), SITE(159873), t249487, uint32_t(2)); }); }))); }) * 1.4));
}
// function 150554
Value w17711(const Call& c) { (void)c;     Value e_102144 = c[0]; 
return Value(({ double t249571 = ({ Value t249568 = add(({ const Value t249565 = e_102144; ({ const Value t249566[] = {Value(2000.0)}; invoke(t249565, NM(224), SITE(159920), t249566, uint32_t(1)); }); }), Value(0.06)); (num(t249568) * ({ double t249567 = (0.5 + (0.6 * num(get(e_102144, NM(3775), SITE(159921))))); (t249567 + (0.7 * num(get(e_102144, NM(357), SITE(159922))))); })); }); (t249571 * (truthy(({ const Value t249569 = e_102144; ({ const Value t249570[] = {TX(1845)}; invoke(t249569, NM(54), SITE(159923), t249570, uint32_t(1)); }); })) ? 0.2 : 1.0)); }));
}
// function 150570
Value w17725(const Call& c) { (void)c;     Value e_102158 = c[0]; 
return Value((({ Value t249644 = ({ const Value t249641 = e_102158; ({ const Value t249642[] = {TX(79), TX(232)}; invoke(t249641, NM(54), SITE(159970), t249642, uint32_t(2)); }); }); (num(t249644) * num(({ Value t249643 = get(e_102158, NM(298), SITE(159971)); add(t249643, get(e_102158, NM(3775), SITE(159972))); }))); }) * 0.4));
}
// function 150609
Value w17774(const Call& c) { Globals& G = *now_; (void)c;     Value e_102207 = c[0]; 
return Value(({ double t250018 = ({ double t250016 = ({ Value t250013 = ({ Value t250010 = ({ Value t250008 = get(e_102207, NM(357), SITE(160166)); add(t250008, Value((0.8 * num(get(e_102207, NM(3775), SITE(160167)))))); }); add(t250010, Value((truthy(({ const Value t250009 = get(e_102207, NM(1368), SITE(160169)); truthy(t250009) ? t250009 : Value(less(get(e_102207, NM(141), SITE(160170)), Value(0.1), 1)); })) ? (0.5 * num(get(e_102207, NM(298), SITE(160168)))) : 0.0))); }); (num(t250013) * num(({ const Value t250011 = e_102207; ({ const Value t250012[] = {Value(125.0), Value(205.0), Value(10.0)}; invoke(t250011, NM(427), SITE(160171), t250012, uint32_t(3)); }); }))); }); (t250016 * num(({ const Value t250014 = e_102207; ({ const Value t250015[] = {TX(3419)}; invoke(t250014, NM(54), SITE(160172), t250015, uint32_t(1)); }); }))); }); (t250018 * num(({ const Value t250017[] = {get(e_102207, NM(142), SITE(160173)), Value(9.0), Value(15.0)}; call(G.up4_4869, undefined, t250017, uint32_t(3)); }))); }));
}
// function 151204
Value w17857(const Call& c) { (void)c;     const Value t251188 = listOf(c[0]); Value k_102510 = element(t251188, 0.0); Value L3_102511 = element(t251188, 1.0); Value w_102512 = element(t251188, 2.0); 
return listed({k_102510, add(L3_102511, Value((20.0 * std::log10(num(w_102512)))))});
}
// function 151596
Value w17897(const Call& c) { (void)c;     Value p_102672 = c[0]; 
return Value((!equal(get(p_102672, NM(2173), SITE(161835)), TX(256)) || equal(get(p_102672, NM(87), SITE(161836)), TX(14264))));
}
// airs 152268
Value w17965(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value c2_102951 = c[0]; 
Box* r_102952 = box(Value(271.0));

Value out10_102957 = Value(function(w17970, "out10", 1, {self}, 2));
Value air_102958 = f17967(7.0, Value(function(w17971, "", 2, {Value(reinterpret_cast<uint64_t>(r_102952), 0)}, 2)), c2_102951); Value dry6_102959 = f17967(11.3, Value(function(w17972, "", 2, {c2_102951, Value(reinterpret_cast<uint64_t>(r_102952), 0)}, 2)), c2_102951);
Value hi_102960 = f17968(TX(14160), 260.0, c2_102951); Value lo_102961 = f17968(TX(14159), 1150.0, c2_102951); Value split4_102962 = ({ const Value t252807 = c2_102951; ({ const Value t252808[] = {Value(2.0)}; invoke(t252807, NM(3862), SITE(162819), t252808, uint32_t(1)); }); }); Value join2_102963 = ({ const Value t252809 = c2_102951; ({ const Value t252810[] = {Value(2.0)}; invoke(t252809, NM(3753), SITE(162820), t252810, uint32_t(1)); }); }); Value l_102964 = f17969(c2_102951); Value R5_102965 = f17969(c2_102951);
(void)({ const Value t252811 = air_102958; ({ const Value t252812[] = {hi_102960}; invoke(t252811, NM(3746), SITE(162821), t252812, uint32_t(1)); }); });
(void)({ const Value t252813 = hi_102960; ({ const Value t252814[] = {lo_102961}; invoke(t252813, NM(3746), SITE(162822), t252814, uint32_t(1)); }); });
(void)({ const Value t252815 = lo_102961; ({ const Value t252816[] = {split4_102962}; invoke(t252815, NM(3746), SITE(162823), t252816, uint32_t(1)); }); });
(void)({ const Value t252817 = split4_102962; ({ const Value t252818[] = {l_102964, Value(0.0)}; invoke(t252817, NM(3746), SITE(162824), t252818, uint32_t(2)); }); });
(void)({ const Value t252819 = split4_102962; ({ const Value t252820[] = {R5_102965, Value(1.0)}; invoke(t252819, NM(3746), SITE(162825), t252820, uint32_t(2)); }); });
(void)({ const Value t252821 = l_102964; ({ const Value t252822[] = {join2_102963, Value(0.0), Value(0.0)}; invoke(t252821, NM(3746), SITE(162826), t252822, uint32_t(3)); }); });
(void)({ const Value t252823 = R5_102965; ({ const Value t252824[] = {join2_102963, Value(0.0), Value(1.0)}; invoke(t252823, NM(3746), SITE(162827), t252824, uint32_t(3)); }); });
(void)({ const Value t252825 = join2_102963; ({ const Value t252826[] = {get(self, NM(2232), SITE(162828))}; invoke(t252825, NM(3746), SITE(162829), t252826, uint32_t(1)); }); });
Value deep4_102966 = f17968(TX(14160), 42.0, c2_102951); Value deeper_102967 = f17968(TX(14159), 150.0, c2_102951); Value low9_102968 = ({ const Value t252827[] = {f17969(c2_102951)}; call(out10_102957, undefined, t252827, uint32_t(1)); });
(void)({ const Value t252828 = air_102958; ({ const Value t252829[] = {deep4_102966}; invoke(t252828, NM(3746), SITE(162830), t252829, uint32_t(1)); }); });
(void)({ const Value t252830 = deep4_102966; ({ const Value t252831[] = {deeper_102967}; invoke(t252830, NM(3746), SITE(162831), t252831, uint32_t(1)); }); });
(void)({ const Value t252832 = deeper_102967; ({ const Value t252833[] = {low9_102968}; invoke(t252832, NM(3746), SITE(162832), t252833, uint32_t(1)); }); });
Value top3_102969 = f17968(TX(14160), 1900.0, c2_102951); Value soft9_102970 = f17968(TX(14159), 6200.0, c2_102951); Value g_102971 = ({ const Value t252834[] = {f17969(c2_102951)}; call(out10_102957, undefined, t252834, uint32_t(1)); });
(void)({ const Value t252835 = dry6_102959; ({ const Value t252836[] = {top3_102969}; invoke(t252835, NM(3746), SITE(162833), t252836, uint32_t(1)); }); });
(void)({ const Value t252837 = top3_102969; ({ const Value t252838[] = {soft9_102970}; invoke(t252837, NM(3746), SITE(162834), t252838, uint32_t(1)); }); });
(void)({ const Value t252839 = soft9_102970; ({ const Value t252840[] = {g_102971}; invoke(t252839, NM(3746), SITE(162835), t252840, uint32_t(1)); }); });
return made(SHAPE(2421), {c2_102951, hi_102960, lo_102961, l_102964, R5_102965, low9_102968, g_102971});
}
// load 152746
static Sleeper g18025(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_; Value self = c.self;   
(void)({ const bool t253440 = true; set(self, NM(2408), Value(t253440), SITE(163425)); t253440; });
(void)({ const bool t253441 = false; set(self, NM(1960), Value(t253441), SITE(163426)); t253441; });
(void)({ const Value t253442 = Value(object()); set(self, NM(305), t253442, SITE(163427)); t253442; });
Value turn6_103162 = ({ const Value t253444 = add(({ const Value t253443 = get(self, NM(396), SITE(163428)); truthy(t253443) ? t253443 : Value(0.0); }), Value(1.0)); set(self, NM(396), t253444, SITE(163429)); t253444; }); Value on13_103163 = Value(function(w18026, "on13", 0, {turn6_103162, self}, 2));
Box* first3_103165 = box(Value(true));
Value more8_103166 = Value(array());
Value take3_103167 = Value(function(w18028, "take3", 4, {on13_103163, Value(reinterpret_cast<uint64_t>(first3_103165), 0), self}, 2));
Value open11_103168 = Value(function(w18030, "open11", 2, {take3_103167, on13_103163, more8_103166, self}, 2));
(void)({ const Value t253445 = Value(function(w18035, "", 0, {on13_103163, take3_103167, self}, 2)); set(self, NM(175), t253445, SITE(163430)); t253445; });
if (truthy(({ Value t253447; t253447 = ({ const Value t253448 = get(self, NM(797), SITE(163431)); if (t253448.none()) goto L253446; get(t253448, NM(133), SITE(163432)); }); L253446: t253447; }))) {
{
(void)({ const Value t253449 = Value(object()); set(self, NM(194), t253449, SITE(163433)); t253449; });
(void)({ const bool t253450 = true; set(self, NM(1960), Value(t253450), SITE(163434)); t253450; });
{
Value L3_103216 = get(self, NM(1680), SITE(163435));
(void)({ const Value t253451 = null; set(self, NM(1680), t253451, SITE(163436)); t253451; });
if (truthy(({ const Value t253454 = L3_103216; !truthy(t253454) ? t253454 : Value((({ Value t253453 = ({ const Value t253452 = global(NM(580), SITE(163437)); invoke(t253452, NM(581), SITE(163438), nullptr, uint32_t(0)); }); (num(t253453) - num(element(L3_103216, 0.0))); }) < 3000.0)); }))) {
(void)({ const Value t253455[] = {Value(function(w18039, "", 0, {L3_103216, self}, 2)), Value(600.0)}; call(global(NM(583), SITE(163439)), undefined, t253455, uint32_t(2)); });
}
}
(void)(co_await Wait{({ const Value t253457 = ({ const Value t253456 = self; invoke(t253456, NM(175), SITE(163440), nullptr, uint32_t(0)); }); ({ const Value t253458[] = {Value(function(w18040, "", 1, {}, 2))}; invoke(t253457, NM(2668), SITE(163441), t253458, uint32_t(1)); }); })});
co_return undefined;
}
}
{ bool t253461 = false; Value t253460; try {
(void)(co_await Wait{({ const Value t253462 = self; invoke(t253462, NM(131), SITE(163442), nullptr, uint32_t(0)); })});
if (!truthy(call(on13_103163, undefined, nullptr, uint32_t(0)))) {
co_return undefined;
}
for (Walk t253463(({ const Value t253464 = self; invoke(t253464, NM(419), SITE(163443), nullptr, uint32_t(0)); })); t253463.next();) { Value n3_103220 = t253463.now();
if (truthy(call(on13_103163, undefined, nullptr, uint32_t(0)))) {
(void)(co_await Wait{({ const Value t253466 = ({ const Value t253465[] = {n3_103220, n3_103220}; call(open11_103168, undefined, t253465, uint32_t(2)); }); ({ const Value t253467[] = {Value(function(w18041, "", 1, {n3_103220}, 2))}; invoke(t253466, NM(2668), SITE(163444), t253467, uint32_t(1)); }); })});
}
}
if (truthy(({ const Value t253468 = first3_103165->v; !truthy(t253468) ? t253468 : call(on13_103163, undefined, nullptr, uint32_t(0)); }))) {
(void)(co_await Wait{({ const Value t253469[] = {element(({ const Value t253470 = self; invoke(t253470, NM(419), SITE(163445), nullptr, uint32_t(0)); }), 0.0), TX(14279)}; call(open11_103168, undefined, t253469, uint32_t(2)); })});
}
if (truthy(({ const bool t253471 = !truthy(call(on13_103163, undefined, nullptr, uint32_t(0))); t253471 ? Value(t253471) : first3_103165->v; }))) {
co_return undefined;
}
(void)({ const bool t253472 = true; set(self, NM(1960), Value(t253472), SITE(163446)); t253472; });
(void)(co_await Wait{({ const Value t253474 = ({ const Value t253473 = self; invoke(t253473, NM(175), SITE(163447), nullptr, uint32_t(0)); }); ({ const Value t253475[] = {Value(function(w18042, "", 1, {}, 2))}; invoke(t253474, NM(2668), SITE(163448), t253475, uint32_t(1)); }); })});
Value lim9_103218 = add(({ Value t253476 = G.LIMIT_4914; element(t253476, get(get(self, NM(206), SITE(163449)), NM(599), SITE(163450))); }), Value(0.001)); Value news_103219 = Value(function(w18043, "news", 1, {lim9_103218, self}, 2));
for (Walk t253477(({ const Value t253478 = self; invoke(t253478, NM(419), SITE(163451), nullptr, uint32_t(0)); })); t253477.next();) { Value w_103229 = t253477.now();
{
Value l_103230 = ({ const Value t253487 = ({ const Value t253485 = ({ const Value t253483 = ({ const Value t253481 = ({ const Value t253479 = more8_103166; ({ const Value t253480[] = {Value(function(w18045, "", 1, {w_103229}, 2))}; invoke(t253479, NM(53), SITE(163452), t253480, uint32_t(1)); }); }); ({ const Value t253482[] = {Value(function(w18046, "", 1, {news_103219}, 2))}; invoke(t253481, NM(16), SITE(163453), t253482, uint32_t(1)); }); }); ({ const Value t253484[] = {Value(function(w18047, "", 1, {}, 2))}; invoke(t253483, NM(53), SITE(163454), t253484, uint32_t(1)); }); }); ({ const Value t253486[] = {Value(function(w18048, "", 1, {self}, 2))}; invoke(t253485, NM(16), SITE(163455), t253486, uint32_t(1)); }); }); ({ const Value t253488[] = {Value(function(w18049, "", 2, {}, 2))}; invoke(t253487, NM(68), SITE(163456), t253488, uint32_t(1)); }); });
double left_103231 = ({ double t253490 = G.HOLD2_4917; (t253490 / num(lengthOf(({ const Value t253489 = self; invoke(t253489, NM(419), SITE(163457), nullptr, uint32_t(0)); }), SITE(163458)))); }); Value one9_103232 = Value(0.0);
for (Walk t253491(l_103230); t253491.next();) { const Value t253492 = listOf(t253491.now()); Value q2_103240 = element(t253492, 0.0);
{
if (!truthy(call(on13_103163, undefined, nullptr, uint32_t(0)))) {
co_return undefined;
}
if (truthy(({ const Value t253493 = element(q2_103240, 4.0); !truthy(t253493) ? t253493 : one9_103232; }))) {
continue;
}
Value sec7_103241 = ({ const Value t253494 = element(q2_103240, 2.0); ({ const Value t253495[] = {Value(function(w18050, "", 2, {}, 2)), Value(0.0)}; invoke(t253494, NM(475), SITE(163459), t253495, uint32_t(2)); }); });
if (less(sec7_103241, Value(left_103231), 1)) {
continue;
}
(void)(left_103231 = (left_103231 - num(sec7_103241)));
(void)({ Value t253496 = one9_103232; if (!truthy(t253496)) { t253496 = element(q2_103240, 4.0); one9_103232 = t253496; } t253496; });
(void)(co_await Wait{({ Arr* t253497 = array(1); spread(t253497, ({ const Value t253498 = q2_103240; ({ const Value t253499[] = {Value(0.0), Value(4.0)}; invoke(t253498, NM(237), SITE(163460), t253499, uint32_t(2)); }); })); const Value t253497r = call(take3_103167, undefined, t253497->a, uint32_t(t253497->n)); keep(t253497); t253497r; })});
}
}
}
}
}
 catch (Thrown& t253459) { t253461 = true; t253460 = t253459.v; } if (t253461) { Value e_103244 = t253460;
(void)({ const Value t253500 = global(NM(2354), SITE(163461)); ({ const Value t253501[] = {TX(14280), e_103244}; invoke(t253500, NM(32), SITE(163462), t253501, uint32_t(2)); }); });
} }
co_return undefined;
}
Value w18025(const Call& c) { Arr* l = array(c.a, c.n); const Value r = beginAsync(g18025(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// hush 153000
Value w18106(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t254063 = get(self, NM(209), SITE(163858)); ({ const Value t254064[] = {TX(3055)}; invoke(t254063, NM(2389), SITE(163859), t254064, uint32_t(1)); }); });
(void)({ const double t254065 = 0.0; set(self, NM(1080), Value(t254065), SITE(163860)); t254065; });
(void)({ const Value t254066 = self; invoke(t254066, NM(1880), SITE(163861), nullptr, uint32_t(0)); });
return undefined;
}
// sweeps 153323
Value w18133(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value m3_103485 = c[0]; 
Value B13_103486 = get(get(self, NM(2069), SITE(164254)), NM(648), SITE(164255));
{ double i_103487 = 0.0;
for (; ({ double t254402 = i_103487; less(Value(t254402), lengthOf(B13_103486, SITE(164256)), 0); }); (void)(i_103487 = (i_103487 + 11.0))) {
if (((less(element(B13_103486, (i_103487 + 9.0)), Value(0.0), 1) && less(element(B13_103486, (i_103487 + 1.0)), Value(0.2), 0)) && (std::fabs((({ Value t254403 = element(B13_103486, i_103487); (num(t254403) - num(get(m3_103485, NM(7), SITE(164257)))); }) + 0.35)) < 0.22))) {
{
(void)({ double t254406 = i_103487; ({ const double t254405 = ({ double t254404 = (num(get(m3_103485, NM(7), SITE(164258))) - 0.5); (t254404 - (chance() * 0.16)); }); put(B13_103486, Value(t254406), Value(t254405)); t254405; }); });
(void)({ double t254408 = (i_103487 + 1.0); ({ const double t254407 = (0.02 + (chance() * 0.1)); put(B13_103486, Value(t254408), Value(t254407)); t254407; }); });
(void)({ const double t254409 = 3.0; put(B13_103486, Value((i_103487 + 9.0)), Value(t254409)); t254409; });
}
}
} }
return undefined;
}
// tube7 153862
Value f18168(Value way3_103755, double r4_103756, Value x_103739, Value k_103741) { Globals& G = *now_; 
(void)({ const Value t255183 = TX(109); set(x_103739, NM(184), t255183, SITE(164835)); t255183; });
(void)({ const Value t255184 = TX(109); set(x_103739, NM(183), t255184, SITE(164836)); t255184; });
for (Walk t255185(listed({listed({G.INK8_4927, Value(r4_103756)}), listed({TX(14331), Value((r4_103756 - 1.8))}), listed({TX(14332), Value((r4_103756 * 0.3))})})); t255185.next();) { const Value t255186 = listOf(t255185.now()); Value c2_103757 = element(t255186, 0.0); Value l_103758 = element(t255186, 1.0);
{
(void)({ const Value t255187 = c2_103757; set(x_103739, NM(185), t255187, SITE(164837)); t255187; });
(void)({ const Value t255188 = l_103758; set(x_103739, NM(189), t255188, SITE(164838)); t255188; });
(void)call(way3_103755, undefined, nullptr, uint32_t(0));
(void)({ const Value t255189 = x_103739; invoke(t255189, NM(190), SITE(164839), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t255190 = TX(338); set(x_103739, NM(184), t255190, SITE(164840)); t255190; });
(void)({ const Value t255191 = TX(14333); set(x_103739, NM(185), t255191, SITE(164841)); t255191; });
(void)({ const double t255192 = (r4_103756 - 2.0); set(x_103739, NM(189), Value(t255192), SITE(164842)); t255192; });
(void)({ const Value t255193 = x_103739; ({ const Value t255194[] = {listed({Value(1.0), Value(Jmax(2.4, (0.06 * num(k_103741))))})}; invoke(t255193, NM(712), SITE(164843), t255194, uint32_t(1)); }); });
(void)call(way3_103755, undefined, nullptr, uint32_t(0));
(void)({ const Value t255195 = x_103739; invoke(t255195, NM(190), SITE(164844), nullptr, uint32_t(0)); });
(void)({ const Value t255196 = x_103739; ({ const Value t255197[] = {Value(array())}; invoke(t255196, NM(712), SITE(164845), t255197, uint32_t(1)); }); });
return undefined;
}
// tone3 154876
Value f18277(Value q2_104378, Value I2_104375, Value L3_104372) { Globals& G = *now_; 
Value v_104379 = ({ const Value t256827 = I2_104375; ({ const Value t256828[] = {q2_104378}; invoke(t256827, NM(203), SITE(166199), t256828, uint32_t(1)); }); });
if (!truthy(v_104379)) {
(void)({ const Value t256829 = I2_104375; ({ const Value t256830[] = {q2_104378, (v_104379 = ({ const Value t256831[] = {({ const Value t256832[] = {({ const Value t256833 = L3_104372; ({ const Value t256834[] = {({ const Value t256835[] = {q2_104378}; call(G.hex3_1914, undefined, t256835, uint32_t(1)); })}; invoke(t256833, NM(302), SITE(166200), t256834, uint32_t(1)); }); }), get(L3_104372, NM(79), SITE(166201)), Value((0.3 * num(get(L3_104372, NM(230), SITE(166202)))))}; call(G.mixc2_1916, undefined, t256832, uint32_t(3)); })}; call(G.css2_1915, undefined, t256831, uint32_t(1)); }))}; invoke(t256829, NM(206), SITE(166203), t256830, uint32_t(2)); }); });
}
return v_104379;
}
Value w18277(const Call& c) { (void)c; const Value I2_104375 = c.fn->held_()[0]; const Value L3_104372 = c.fn->held_()[1]; return Value(f18277(c[0], I2_104375, L3_104372)); }
// function 154882
Value w18279(const Call& c) { (void)c;     Value a2_104381 = c[0]; Value b_104382 = c[1]; 
return Value(({ Value t256836 = get(a2_104381, NM(150), SITE(166206)); (num(t256836) - num(get(b_104382, NM(150), SITE(166207)))); }));
}
// ink2 154980
Value f18293(Value q2_104475, Value L3_104458, Value K_104453) { Globals& G = *now_; 
return ({ const Value t257049[] = {({ const Value t257050[] = {({ const Value t257051 = L3_104458; ({ const Value t257052[] = {q2_104475}; invoke(t257051, NM(302), SITE(166409), t257052, uint32_t(1)); }); }), q2_104475, Value((0.4 * num(get(K_104453, NM(231), SITE(166410)))))}; call(G.mixc2_1916, undefined, t257050, uint32_t(3)); })}; call(G.css2_1915, undefined, t257049, uint32_t(1)); });
}
Value w18293(const Call& c) { (void)c; const Value L3_104458 = c.fn->held_()[0]; const Value K_104453 = c.fn->held_()[1]; return Value(f18293(c[0], L3_104458, K_104453)); }
// poly2 155020
Value f18299(Value l_104496, Value q2_104497, Value ink2_104467, Value c2_104454, Value L3_104458, Value K_104453, Value finish2_104451, double m3_104471, double foot8_104470, Value box10_104455, Value s2_104457, Value k_104452) { 
(void)({ const Value t257064 = f18293(q2_104497, L3_104458, K_104453); set(c2_104454, NM(27), t257064, SITE(166416)); t257064; });
(void)({ const Value t257065 = c2_104454; invoke(t257065, NM(186), SITE(166417), nullptr, uint32_t(0)); });
(void)({ const Value t257066 = l_104496; ({ const Value t257067[] = {Value(function(w18300, "", 2, {c2_104454, finish2_104451, Value(m3_104471), Value(foot8_104470), box10_104455, K_104453, s2_104457, k_104452}, 2))}; invoke(t257066, NM(21), SITE(166418), t257067, uint32_t(1)); }); });
(void)({ const Value t257068 = c2_104454; invoke(t257068, NM(188), SITE(166419), nullptr, uint32_t(0)); });
return undefined;
}
// function 155833
Value w18362(const Call& c) { (void)c;     Value a2_104827 = c[0]; Value b_104828 = c[1]; 
return Value(({ Value t258037 = get(a2_104827, NM(78), SITE(167365)); (num(t258037) - num(get(b_104828, NM(78), SITE(167366)))); }));
}
// cut 156118
Value w18398(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (truthy(get(self, NM(585), SITE(167807)))) {
(void)({ const Value t258349 = get(self, NM(1018), SITE(167808)); ({ const Value t258350[] = {get(self, NM(585), SITE(167809))}; invoke(t258349, NM(76), SITE(167810), t258350, uint32_t(1)); }); });
}
return undefined;
}
// word_ 156402
Value w18418(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_104999 = c[0]; 
Value f3_105000 = get(self, NM(473), SITE(168420)); Value d_105001 = Value(function(w18419, "d", 1, {}, 2)); bool full_105002 = ({ Value t258887 = get(t_104999, NM(2449), SITE(168421)); less(t258887, Value((num(({ const Value t258886 = get(self, NM(3637), SITE(168422)); invoke(t258886, NM(552), SITE(168423), nullptr, uint32_t(0)); })) - 0.3)), 1); });
Value n3_105003 = add(({ const Value t258888 = get(f3_105000, NM(1035), SITE(168424)); !t258888.none() ? t258888 : Value(0.0); }), Value(1.0));
Value self2_105005 = ({ const bool t258892 = !!truthy(({ Value t258890; t258890 = ({ const Value t258891 = get(self, NM(3927), SITE(168425)); if (t258891.none()) goto L258889; get(t258891, NM(136), SITE(168426)); }); L258889: t258890; })); !t258892 ? Value(t258892) : get(get(self, NM(1035), SITE(168427)), NM(463), SITE(168428)); }); bool quiet4_105006 = equal(({ Value t258894; t258894 = ({ const Value t258896 = get(({ const Value t258895 = get(self, NM(3637), SITE(168429)); invoke(t258895, NM(3920), SITE(168430), nullptr, uint32_t(0)); }), NM(2398), SITE(168431)); if (t258896.none()) goto L258893; get(t258896, NM(119), SITE(168432)); }); L258893: t258894; }), Value(2.0));
if (truthy(({ const Value t258900 = ({ const Value t258899 = ({ const Value t258898 = ({ const Value t258897 = self2_105005; !truthy(t258897) ? t258897 : Value(!equal(get(f3_105000, NM(554), SITE(168433)), TX(42))); }); !truthy(t258898) ? t258898 : Value(!equal(get(f3_105000, NM(554), SITE(168434)), TX(125))); }); !truthy(t258899) ? t258899 : Value(!equal(get(f3_105000, NM(554), SITE(168435)), TX(997))); }); !truthy(t258900) ? t258900 : Value((std::fabs(num(get(t_104999, NM(1909), SITE(168436)))) > 0.5)); }))) {
return (quiet4_105006 ? null : listed({(less(get(({ const Value t258901 = get(self, NM(3637), SITE(168437)); invoke(t258901, NM(3920), SITE(168438), nullptr, uint32_t(0)); }), NM(1945), SITE(168439)), Value(0.05), 1) ? TX(14406) : TX(14407)), TX(2873)}));
}
{
Value w_105013 = ({ const Value t258906 = ({ const bool t258902 = !truthy(get(self, NM(585), SITE(168440))); !t258902 ? Value(t258902) : get(self, NM(157), SITE(168441)); }); !truthy(t258906) ? t258906 : ({ const Value t258904 = get(get(({ const Value t258903[] = {get(self, NM(157), SITE(168442))}; call(G.liveOf_2029, undefined, t258903, uint32_t(1)); }), NM(751), SITE(168443)), NM(685), SITE(168444)); ({ const Value t258905[] = {d_105001, (truthy(get(self, NM(1762), SITE(168446))) ? (truthy(get(self, NM(2473), SITE(168445))) ? TX(13) : TX(9)) : TX(2))}; invoke(t258904, NM(1554), SITE(168447), t258905, uint32_t(2)); }); }); });
if (truthy(w_105013)) {
return w_105013;
}
}
bool rest5_105007 = equal(({ Value t258908; t258908 = ({ const Value t258909 = get(f3_105000, NM(556), SITE(168448)); if (t258909.none()) goto L258907; get(t258909, NM(57), SITE(168449)); }); L258907: t258908; }), TX(42)); bool low__105008 = less(get(t_104999, NM(2459), SITE(168450)), Value(30.0), 0);
if (truthy(get(self, NM(585), SITE(168451)))) {
return (equal(get(get(self, NM(585), SITE(168457)), NM(57), SITE(168458)), TX(1005)) ? listed({TX(14408), TX(2)}) : (truthy(get(get(self, NM(585), SITE(168455)), NM(1105), SITE(168456))) ? listed({glue({TX(14409), (truthy(get(({ const Value t258910 = get(self, NM(3637), SITE(168452)); invoke(t258910, NM(3920), SITE(168453), nullptr, uint32_t(0)); }), NM(1814), SITE(168454))) ? TX(1572) : TX(2613))}), TX(2)}) : listed({TX(14410), TX(2873)})));
}
if ((rest5_105007 && !equal(get(f3_105000, NM(554), SITE(168459)), TX(255)))) {
{
if (equal(get(f3_105000, NM(554), SITE(168460)), TX(42))) {
return listed({TX(14411), TX(2873)});
}
if (equal(get(f3_105000, NM(554), SITE(168461)), TX(27))) {
return ((less(get(f3_105000, NM(3897), SITE(168466)), Value((-3.0)), 0) && less(get(t_104999, NM(1909), SITE(168467)), Value(12.0), 1)) ? null : (less(get(f3_105000, NM(3897), SITE(168465)), Value(0.0), 1) ? listed({glue({TX(14412), f18420(get(f3_105000, NM(3897), SITE(168462)))}), TX(2873)}) : (less(get(f3_105000, NM(3897), SITE(168464)), Value((-3.0)), 0) ? listed({glue({TX(14413), f18420(get(f3_105000, NM(3897), SITE(168463))), TX(14414)}), TX(5052)}) : listed({TX(14415), TX(2873)}))));
}
if (equal(get(f3_105000, NM(554), SITE(168468)), TX(2835))) {
return listed({TX(14395), TX(2873)});
}
if ((equal(get(f3_105000, NM(554), SITE(168469)), TX(14128)) && less(get(t_104999, NM(1909), SITE(168470)), Value(2.0), 0))) {
return listed({(truthy(get(({ const Value t258911 = get(self, NM(3637), SITE(168471)); invoke(t258911, NM(3920), SITE(168472), nullptr, uint32_t(0)); }), NM(1814), SITE(168473))) ? TX(14416) : TX(14417)), TX(2)});
}
if (truthy(({ const Value t258912 = get(get(self, NM(1035), SITE(168474)), NM(463), SITE(168475)); truthy(t258912) ? t258912 : Value(less(get(f3_105000, NM(3897), SITE(168476)), Value(0.0), 0)); }))) {
return null;
}
if (truthy(get(get(self, NM(1035), SITE(168477)), NM(396), SITE(168478)))) {
return null;
}
if ((((less(get(t_104999, NM(2449), SITE(168479)), Value(0.0), 1) && !low__105008) && !truthy(({ Value t258914; t258914 = ({ const Value t258915 = get(get(self, NM(157), SITE(168480)), NM(1433), SITE(168481)); if (t258915.none()) goto L258913; ({ const Value t258916[] = {get(self, NM(1821), SITE(168482)), d_105001}; invoke(t258915, NM(1554), SITE(168483), t258916, uint32_t(2)); }); }); L258913: t258914; }))) && (equal(get(f3_105000, NM(554), SITE(168484)), TX(257)) || equal(get(f3_105000, NM(554), SITE(168485)), TX(61))))) {
return listed({glue({TX(14418), (less(get(f3_105000, NM(3897), SITE(168487)), Value(15.0), 0) ? TX(4620) : f18419(get(f3_105000, NM(3897), SITE(168486)))), TX(14419)}), TX(2)});
}
}
}
if ((rest5_105007 && !equal(get(f3_105000, NM(554), SITE(168488)), TX(255)))) {
{
if (less(get(t_104999, NM(2449), SITE(168489)), Value(0.0), 2)) {
return (less(get(t_104999, NM(1909), SITE(168490)), Value(2.0), 0) ? listed({TX(14420), TX(2841)}) : listed({TX(14421), TX(2841)}));
}
Value h4_105014 = ({ Value t258918; t258918 = ({ const Value t258919 = get(get(self, NM(157), SITE(168491)), NM(1433), SITE(168492)); if (t258919.none()) goto L258917; ({ const Value t258920[] = {get(self, NM(1821), SITE(168493)), d_105001}; invoke(t258919, NM(1554), SITE(168494), t258920, uint32_t(2)); }); }); L258917: t258918; });
if (truthy(h4_105014)) {
return h4_105014;
}
if (low__105008) {
return ({ const Value t258921 = self; ({ const Value t258922[] = {d_105001}; invoke(t258921, NM(3937), SITE(168495), t258922, uint32_t(1)); }); });
}
return null;
}
}
if (truthy(({ const Value t258924 = ({ const Value t258923 = get(get(self, NM(1035), SITE(168496)), NM(396), SITE(168497)); !truthy(t258923) ? t258923 : Value(!truthy(get(get(self, NM(1035), SITE(168498)), NM(463), SITE(168499)))); }); !truthy(t258924) ? t258924 : Value((equal(get(f3_105000, NM(554), SITE(168500)), TX(257)) || equal(get(f3_105000, NM(554), SITE(168501)), TX(61)))); }))) {
return null;
}
if (equal(get(f3_105000, NM(554), SITE(168502)), TX(996))) {
return listed({TX(14422), TX(2873)});
}
if (truthy(({ const Value t258930 = ({ const bool t258925 = equal(get(f3_105000, NM(554), SITE(168503)), TX(27)); !t258925 ? Value(t258925) : get(get(self, NM(1035), SITE(168504)), NM(463), SITE(168505)); }); !truthy(t258930) ? t258930 : ({ Value t258927; t258927 = ({ const Value t258929 = get(({ const Value t258928 = get(self, NM(3637), SITE(168506)); invoke(t258928, NM(3920), SITE(168507), nullptr, uint32_t(0)); }), NM(2398), SITE(168508)); if (t258929.none()) goto L258926; get(t258929, NM(1035), SITE(168509)); }); L258926: t258927; }); }))) {
return (less(get(f3_105000, NM(3897), SITE(168513)), Value(1.5), 1) ? listed({glue({TX(14423), n3_105003, TX(3558), f18420(get(f3_105000, NM(3897), SITE(168510)))}), TX(2873)}) : (less(get(f3_105000, NM(3897), SITE(168512)), Value((-1.5)), 0) ? listed({glue({TX(14413), f18420(get(f3_105000, NM(3897), SITE(168511))), TX(14424), n3_105003}), TX(5052)}) : listed({glue({TX(14425), n3_105003}), TX(2873)})));
}
if (equal(get(f3_105000, NM(554), SITE(168514)), TX(2835))) {
return listed({TX(14396), TX(2873)});
}
if (truthy(({ const bool t258932 = equal(get(f3_105000, NM(554), SITE(168515)), TX(997)); t258932 ? Value(t258932) : ({ const bool t258931 = equal(get(f3_105000, NM(554), SITE(168516)), TX(256)); !t258931 ? Value(t258931) : get(self, NM(3917), SITE(168517)); }); }))) {
return listed({TX(14426), TX(2873)});
}
double flown_105009 = ({ Value t258936 = ({ const Value t258933 = get(self, NM(2182), SITE(168518)); truthy(t258933) ? t258933 : Value(0.0); }); Jmin(num(t258936), ({ Value t258935 = get(t_104999, NM(2449), SITE(168519)); (num(t258935) - num(({ const Value t258934 = get(self, NM(2824), SITE(168520)); !t258934.none() ? t258934 : get(t_104999, NM(2449), SITE(168521)); }))); })); });
if (truthy(({ const bool t258938 = equal(get(f3_105000, NM(554), SITE(168522)), TX(125)); t258938 ? Value(t258938) : ({ const bool t258937 = equal(get(f3_105000, NM(554), SITE(168523)), TX(256)); !t258937 ? Value(t258937) : get(get(self, NM(1035), SITE(168524)), NM(463), SITE(168525)); }); }))) {
return ((flown_105009 < 1.0) ? listed({TX(5138), TX(2873)}) : listed({glue({({ const Value t258939 = G.U_21; ({ const Value t258940[] = {TX(5075), Value(flown_105009)}; invoke(t258939, NM(78), SITE(168526), t258940, uint32_t(2)); }); }), TX(13976)}), TX(2873)}));
}
if ((equal(get(f3_105000, NM(554), SITE(168527)), TX(14128)) && less(get(t_104999, NM(1909), SITE(168528)), Value(2.0), 0))) {
return listed({(truthy(get(({ const Value t258941 = get(self, NM(3637), SITE(168529)); invoke(t258941, NM(3920), SITE(168530), nullptr, uint32_t(0)); }), NM(1814), SITE(168531))) ? TX(14416) : TX(14417)), TX(2)});
}
if (less(get(t_104999, NM(2449), SITE(168532)), Value(0.0), 2)) {
return (less(get(t_104999, NM(1909), SITE(168533)), Value(2.0), 0) ? listed({TX(14420), TX(2841)}) : listed({TX(14421), TX(2841)}));
}
{
Value h4_105015 = ({ Value t258943; t258943 = ({ const Value t258944 = get(get(self, NM(157), SITE(168534)), NM(1433), SITE(168535)); if (t258944.none()) goto L258942; ({ const Value t258945[] = {get(self, NM(1821), SITE(168536)), d_105001}; invoke(t258944, NM(1554), SITE(168537), t258945, uint32_t(2)); }); }); L258942: t258943; });
if (truthy(h4_105015)) {
return h4_105015;
}
Value l_105016 = ({ Value t258947; t258947 = ({ const Value t258948 = get(get(self, NM(157), SITE(168538)), NM(79), SITE(168539)); const Value t258949 = get(t258948, NM(3938), SITE(168540)); if (t258949.none()) goto L258946; ({ const Value t258950[] = {get(self, NM(157), SITE(168541)), get(self, NM(1821), SITE(168542))}; call(t258949, t258948, t258950, uint32_t(2)); }); }); L258946: t258947; });
if (truthy(l_105016)) {
return listed({l_105016, TX(2)});
}
}
if (full_105002) {
return null;
}
bool low9_105010 = (less(get(t_104999, NM(2459), SITE(168543)), Value(30.0), 0) || !!truthy(get(t_104999, NM(2544), SITE(168544))));
if (truthy(({ const Value t258955 = ({ Value t258952; t258952 = ({ const Value t258954 = get(({ const Value t258953 = get(self, NM(3637), SITE(168545)); invoke(t258953, NM(3920), SITE(168546), nullptr, uint32_t(0)); }), NM(2398), SITE(168547)); if (t258954.none()) goto L258951; get(t258954, NM(1035), SITE(168548)); }); L258951: t258952; }); !truthy(t258955) ? t258955 : Value((equal(get(f3_105000, NM(554), SITE(168549)), TX(257)) || equal(get(f3_105000, NM(554), SITE(168550)), TX(61)))); }))) {
return listed({glue({TX(14427), (less(get(f3_105000, NM(3897), SITE(168552)), Value(15.0), 0) ? TX(4620) : f18419(get(f3_105000, NM(3897), SITE(168551)))), TX(14428), (truthy(get(self, NM(1762), SITE(168554))) ? glue({TX(14429), (truthy(get(self, NM(2473), SITE(168553))) ? TX(13) : TX(9))}) : TX(2))}), (low9_105010 ? TX(5052) : TX(2))});
}
if (((equal(get(f3_105000, NM(554), SITE(168555)), TX(257)) || equal(get(f3_105000, NM(554), SITE(168556)), TX(27))) || equal(get(f3_105000, NM(554), SITE(168557)), TX(256)))) {
return (truthy(get(get(self, NM(1035), SITE(168563)), NM(463), SITE(168564))) ? (full_105002 ? null : listed({TX(14396), TX(2873)})) : (equal(get(f3_105000, NM(554), SITE(168562)), TX(257)) ? listed({glue({TX(14427), (less(get(f3_105000, NM(3897), SITE(168559)), Value(15.0), 0) ? TX(4620) : f18419(get(f3_105000, NM(3897), SITE(168558)))), TX(14428), (truthy(get(self, NM(1762), SITE(168561))) ? glue({TX(14429), (truthy(get(self, NM(2473), SITE(168560))) ? TX(13) : TX(9))}) : TX(2))}), (low9_105010 ? TX(5052) : TX(2))}) : null));
}
if (equal(get(f3_105000, NM(554), SITE(168565)), TX(61))) {
return listed({glue({TX(14427), (less(get(f3_105000, NM(3897), SITE(168567)), Value(15.0), 0) ? TX(4620) : f18419(get(f3_105000, NM(3897), SITE(168566)))), TX(14428), (truthy(get(self, NM(1762), SITE(168569))) ? glue({TX(14429), (truthy(get(self, NM(2473), SITE(168568))) ? TX(13) : TX(9))}) : TX(2))}), (low9_105010 ? TX(5052) : TX(2))});
}
if (low9_105010) {
return ({ const Value t258956 = self; ({ const Value t258957[] = {d_105001}; invoke(t258956, NM(3937), SITE(168570), t258957, uint32_t(1)); }); });
}
return null;
}
// rail3 157666
Value f18561(double y02_105651, double y12_105652, Value col_105653, Value x_105596, Value ZS_105618, double K_105613, Value s2_105649, double hy2_105604, double high4_105609, double vx_105603, double eye4_105615, double bend3_105611) { 
(void)({ const Value t260735 = col_105653; set(x_105596, NM(27), t260735, SITE(170447)); t260735; });
(void)({ const Value t260736 = x_105596; invoke(t260736, NM(186), SITE(170448), nullptr, uint32_t(0)); });
{ double i_105654 = 0.0;
for (; ({ double t260738 = i_105654; less(Value(t260738), lengthOf(ZS_105618, SITE(170449)), 0); }); (i_105654 = (i_105654 + 1.0))) {
{
Value z_105655 = element(ZS_105618, i_105654); double q2_105656 = ({ double t260739 = f18558(z_105655, hy2_105604, high4_105609, K_105613); (t260739 - ((y12_105652 * K_105613) / num(z_105655))); });
if (truthy(i_105654)) { (void)({ const Value t260740 = x_105596; ({ const Value t260741[] = {Value(f18557((num(s2_105649) * 7.1), z_105655, vx_105603, eye4_105615, bend3_105611, K_105613)), Value(q2_105656)}; invoke(t260740, NM(192), SITE(170450), t260741, uint32_t(2)); }); });
 } else { (void)({ const Value t260742 = x_105596; ({ const Value t260743[] = {Value(f18557((num(s2_105649) * 7.1), z_105655, vx_105603, eye4_105615, bend3_105611, K_105613)), Value(q2_105656)}; invoke(t260742, NM(193), SITE(170451), t260743, uint32_t(2)); }); });
 }
}
} }
{ double i_105657 = (num(lengthOf(ZS_105618, SITE(170452))) - 1.0);
for (; (i_105657 >= 0.0); (i_105657 = (i_105657 - 1.0))) {
(void)({ const Value t260745 = x_105596; ({ const Value t260746[] = {Value(({ double t260747 = (num(s2_105649) * 7.1); f18557(t260747, element(ZS_105618, i_105657), vx_105603, eye4_105615, bend3_105611, K_105613); })), Value(({ double t260748 = f18558(element(ZS_105618, i_105657), hy2_105604, high4_105609, K_105613); (t260748 - ((y02_105651 * K_105613) / num(element(ZS_105618, i_105657)))); }))}; invoke(t260745, NM(192), SITE(170453), t260746, uint32_t(2)); }); });
} }
(void)({ const Value t260749 = x_105596; invoke(t260749, NM(188), SITE(170454), nullptr, uint32_t(0)); });
return undefined;
}
// log 158898
Value w18644(const Call& c) { (void)c;     Value x_105895 = c[0]; Value k_105896 = c[1]; 
return (equal(k_105896, TX(4021)) ? TX(14653) : TX(14654));
}
// only 158995
Value w18674(const Call& c) { (void)c;     Value x_105920 = c[0]; 
return get(x_105920, NM(304), SITE(170970));
}
// log 159133
Value w18717(const Call& c) { (void)c;     Value x_105961 = c[0]; Value k_105962 = c[1]; 
return glue({TX(14964), (equal(k_105962, TX(3044)) ? TX(14965) : (equal(get(get(x_105961, NM(208), SITE(171016)), NM(2062), SITE(171017)), TX(65)) ? TX(14966) : TX(14967)))});
}
// then 159359
Value w18791(const Call& c) { (void)c;     Value x_106021 = c[0]; Value k_106022 = c[1]; 
return (equal(k_106022, TX(3050)) ? listed({listed({TX(2972), TX(15229), TX(2472)})}) : (equal(k_106022, TX(3049)) ? listed({listed({TX(2543), TX(15230), TX(2149)}), listed({TX(14792), TX(15231), TX(15232)})}) : (equal(k_106022, TX(2487)) ? listed({listed({TX(2543), TX(15233), TX(230)}), listed({TX(14792), TX(15234), TX(15235)})}) : listed({listed({TX(2543), TX(15236), TX(14641)}), listed({TX(2), TX(15237)})}))));
}
// log 159447
Value w18810(const Call& c) { (void)c;      
return TX(15316);
}
// function 159731
Value w18901(const Call& c) { (void)c;     Value x_106136 = c[0]; 
return Value((less(get(x_106136, NM(153), SITE(171302)), Value(9.0), 1) && less(get(x_106136, NM(153), SITE(171303)), Value(19.0), 0)));
}
// groundOf 160325
Value w18985(const Call& c) { (void)c;     Value e_106296 = c[0]; 
return (truthy(({ Value t261760; t261760 = ({ const Value t261761 = e_106296; if (t261761.none()) goto L261759; get(t261761, NM(525), SITE(171452)); }); L261759: t261760; })) ? TX(14349) : ({ const Value t261758 = ({ Value t261753; t261753 = ({ const Value t261754 = e_106296; if (t261754.none()) goto L261752; get(t261754, NM(397), SITE(171450)); }); L261752: t261753; }); truthy(t261758) ? t261758 : (truthy(({ Value t261756; t261756 = ({ const Value t261757 = e_106296; if (t261757.none()) goto L261755; get(t261757, NM(368), SITE(171451)); }); L261755: t261756; })) ? TX(3764) : TX(2)); }));
}
// atHome 160328
Value w18987(const Call& c) { (void)c;     Value e_106298 = c[0]; 
return Value((!truthy(e_106298) || (!truthy(get(e_106298, NM(1488), SITE(171455))) && !equal(get(e_106298, NM(57), SITE(171456)), TX(3341)))));
}
// ofWorth 160475
Value w19036(const Call& c) { Globals& G = *now_; (void)c;     Value car3_106393 = c[0]; Value k_106394 = c[1]; 
return ({ const Value t261940[] = {Value((f5343(car3_106393) * num(k_106394)))}; call(G.round52_5079, undefined, t261940, uint32_t(1)); });
}
// function 160727
Value w19065(const Call& c) { Globals& G = *now_; (void)c;     Value q2_106436 = c[0]; 
return ({ const Value t262036 = G.LOWDOWN_5242; ({ const Value t262037[] = {get(q2_106436, NM(148), SITE(171639))}; invoke(t262036, NM(311), SITE(171640), t262037, uint32_t(1)); }); });
}
// win 160832
Value w19081(const Call& c) { (void)c;      
return made(SHAPE(2550), {TX(358), Value(1.0), TX(15617)});
}
// title 160917
Value w19160(const Call& c) { (void)c;      
return TX(15667);
}
// buildPrice 162758
Value w19321(const Call& c) { Globals& G = *now_; (void)c;     Value c2_106924 = c[0]; 
return ({ const Value t263589[] = {Value(({ double t263594 = ({ double t263592 = (num(get(({ Value t263590 = G.CARS4_5089; element(t263590, get(c2_106924, NM(148), SITE(172850))); }), NM(1998), SITE(172851))) * 0.18); (t263592 + (num(get(({ Value t263591 = G.CARS4_5089; element(t263591, get(c2_106924, NM(148), SITE(172852))); }), NM(84), SITE(172853))) * 0.1)); }); (t263594 + (num(get(({ Value t263593 = G.CARS4_5089; element(t263593, get(c2_106924, NM(148), SITE(172854))); }), NM(2097), SITE(172855))) * 0.25)); }))}; call(G.round52_5079, undefined, t263589, uint32_t(1)); });
}
// function 162985
Value w19358(const Call& c) { (void)c;   const Value s2_106991 = c.fn->held_()[0]; const Value x_106999 = c.fn->held_()[1];  Value r_107000 = c[0]; 
Value m3_107001 = f5444(s2_106991, get(x_106999, NM(87), SITE(173136)), r_107000);
return Value((!truthy(get(m3_107001, NM(710), SITE(173137))) || !truthy(({ const Value t263843 = regex(TX(15974), ""); ({ const Value t263844[] = {get(m3_107001, NM(710), SITE(173138))}; invoke(t263843, NM(88), SITE(173139), t263844, uint32_t(1)); }); }))));
}
// row7 163520
Value f19556(Value n3_107440, Value a2_107441, Value b_107442, Value th2_107433) { 
return glue({TX(2789), n3_107440, TX(2790), a2_107441, TX(16432), (truthy(th2_107433) ? glue({TX(16433), b_107442, TX(16432)}) : TX(2)), TX(16428)});
}
// constructor 164229
Value w19626(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t265841 = construct(G.Scene3_4738, nullptr, uint32_t(0)); set(self, NM(1186), t265841, SITE(175361)); t265841; });
(void)({ Value t265844 = get(self, NM(1186), SITE(175364)); ({ const bool t265843 = ({ const bool t265842 = true; set(get(self, NM(1186), SITE(175362)), NM(1237), Value(t265842), SITE(175363)); t265842; }); set(t265844, NM(1017), Value(t265843), SITE(175365)); t265843; }); });
return self;
}
// sparks2 164482
Value w19646(const Call& c) { (void)c;     Value x_107655 = c[0]; Value X_107656 = c[1]; Value Y_107657 = c[2]; Value k_107658 = c[3]; Value t_107659 = c[4]; Value n3_107660 = c[5]; Value t266197 = c[6]; if (t266197.undef()) t266197 = Value(0.9); Value reach8_107661 = t266197; 
(void)({ const Value t266198 = TX(109); set(x_107655, NM(184), t266198, SITE(175664)); t266198; });
{ double i_107662 = 0.0;
for (; less(Value(i_107662), n3_107660, 0); (i_107662 = (i_107662 + 1.0))) {
{
const Value t266200 = listOf(f63(t_107659, Value(2.3), Value(i_107662), Value(5.0))); Value u_107663 = element(t266200, 0.0); Value r_107664 = element(t266200, 1.0); double vx_107665 = (((num(({ const Value t266201[] = {Value(1.0)}; call(r_107664, undefined, t266201, uint32_t(1)); })) - 0.5) * 2.4) * num(reach8_107661)); double vy_107666 = (num(({ const Value t266202[] = {Value(2.0)}; call(r_107664, undefined, t266202, uint32_t(1)); })) * 1.6); double a2_107667 = (vx_107665 * num(u_107663)); double b_107668 = ({ double t266203 = (vy_107666 * num(u_107663)); (t266203 - ((2.6 * num(u_107663)) * num(u_107663))); }); double d_107669 = 0.03;
(void)({ const Value t266204 = glue({TX(439), Value(double(i32((200.0 - (90.0 * num(u_107663)))) | i32(0.0))), TX(1), Value(double(i32((110.0 - (80.0 * num(u_107663)))) | i32(0.0))), TX(1), Value((1.0 - num(u_107663))), TX(22)}); set(x_107655, NM(185), t266204, SITE(175665)); t266204; });
(void)({ const double t266205 = Jmax(1.0, (0.014 * num(k_107658))); set(x_107655, NM(189), Value(t266205), SITE(175666)); t266205; });
(void)({ const Value t266206 = x_107655; invoke(t266206, NM(186), SITE(175667), nullptr, uint32_t(0)); });
(void)({ const Value t266207 = x_107655; ({ const Value t266208[] = {add(X_107656, Value((a2_107667 * num(k_107658)))), Value((num(Y_107657) - (b_107668 * num(k_107658))))}; invoke(t266207, NM(193), SITE(175668), t266208, uint32_t(2)); }); });
(void)({ const Value t266209 = x_107655; ({ const Value t266210[] = {add(X_107656, Value(((a2_107667 + (vx_107665 * d_107669)) * num(k_107658)))), Value((num(Y_107657) - ((b_107668 + ((vy_107666 - (5.2 * num(u_107663))) * d_107669)) * num(k_107658))))}; invoke(t266209, NM(192), SITE(175669), t266210, uint32_t(2)); }); });
(void)({ const Value t266211 = x_107655; invoke(t266211, NM(190), SITE(175670), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// function 164647
Value w19663(const Call& c) { (void)c;   const Value c2_107698 = c.fn->held_()[0];  Value p_107699 = c[0]; 
return ({ Value t266296 = get(c2_107698, NM(160), SITE(175782)); f5679(p_107699, t266296, get(c2_107698, NM(78), SITE(175783))); });
}
// function 165899
Value w19855(const Call& c) { Globals& G = *now_; (void)c;     Value c2_108143 = c[0]; 
const Value t267325 = c2_108143; needObject(t267325); Value P16_108144 = get(t267325, NM(797), SITE(176535)); Value w_108145 = ({ const Value t267326[] = {TX(2972), get(P16_108144, NM(481), SITE(176536))}; construct(G.Way2_5403, t267326, uint32_t(2)); });
(void)({ const Value t267329 = ({ const Value t267327 = w_108145; ({ const Value t267328[] = {Value((-1.0))}; invoke(t267327, NM(804), SITE(176537), t267328, uint32_t(1)); }); }); ({ const Value t267330[] = {TX(230), Value(4.6), made(SHAPE(927), {made(SHAPE(2666), {listed({Value(0.36), Value((-0.4))}), Value(0.3)})})}; invoke(t267329, NM(1069), SITE(176538), t267330, uint32_t(3)); }); });
Value t0_108146 = get(w_108145, NM(160), SITE(176539));
(void)({ const Value t267337 = ({ const Value t267335 = ({ const Value t267333 = ({ const Value t267331 = w_108145; ({ const Value t267332[] = {TX(1275), Value(2.6), made(SHAPE(927), {made(SHAPE(951), {Value(0.3)})})}; invoke(t267331, NM(1069), SITE(176540), t267332, uint32_t(3)); }); }); ({ const Value t267334[] = {TX(230), Value(1.8), made(SHAPE(927), {made(SHAPE(2666), {listed({Value(0.36), Value((-0.4))}), Value(0.3)})})}; invoke(t267333, NM(1069), SITE(176541), t267334, uint32_t(3)); }); }); ({ const Value t267336[] = {TX(1155), Value(1.4)}; invoke(t267335, NM(1069), SITE(176542), t267336, uint32_t(2)); }); }); invoke(t267337, NM(76), SITE(176543), nullptr, uint32_t(0)); });
return made(SHAPE(2660), {get(w_108145, NM(160), SITE(176544)), listed({listed({add(t0_108146, Value(0.7)), TX(2972), TX(16609)})}), listed({listed({Value(0.4), TX(4024), Value(0.0), Value(0.1), Value(4.4)}), listed({add(t0_108146, Value(2.8)), TX(4024), Value(0.0), Value(0.1), add(t0_108146, Value(4.2))})}), Value(function(w19856, "at", 1, {w_108145, t0_108146, P16_108144}, 2))});
}
// extras 166051
Value w19928(const Call& c) { Globals& G = *now_; (void)c;      
return G.extras2_5505;
}
// plan 166055
Value w19932(const Call& c) { Globals& G = *now_; (void)c;      
return G.plan7_7475;
}
// function 166501
Value w19962(const Call& c) { (void)c;     Value c2_108290 = c[0]; 
const Value t267748 = c2_108290; needObject(t267748); Value P16_108291 = get(t267748, NM(797), SITE(176875)); double u_108292 = Jmod(num(get(c2_108290, NM(160), SITE(176876))), 31.0);
if (((u_108292 > 14.0) || equal(get(P16_108291, NM(1074), SITE(176877)), TX(3401)))) {
return undefined;
}
Value a2_108293 = add(get(P16_108291, NM(2174), SITE(176878)), Value(0.3)); double y_108294 = (truthy(({ const bool t267749 = equal(get(P16_108291, NM(1074), SITE(176879)), TX(3420)); t267749 ? Value(t267749) : get(get(get(c2_108290, NM(797), SITE(176880)), NM(54), SITE(176881)), NM(2311), SITE(176882)); })) ? 2.42 : 2.78); double fly3_108295 = ((u_108292 > 11.0) ? ((u_108292 - 11.0) / 3.0) : 0.0); double hop2_108296 = (std::floor((u_108292 / 2.4)) * 0.09);
(void)({ const Value t267750 = get(c2_108290, NM(259), SITE(176883)); ({ const Value t267751[] = {({ const Value t267752 = c2_108290; ({ const Value t267753[] = {add(add((truthy(get(get(get(c2_108290, NM(797), SITE(176885)), NM(54), SITE(176886)), NM(2311), SITE(176887))) ? a2_108293 : add(get(P16_108291, NM(167), SITE(176884)), Value(0.4))), Value(hop2_108296)), Value((fly3_108295 * 1.6)))}; invoke(t267752, NM(122), SITE(176888), t267753, uint32_t(1)); }); }), Value(({ Value t267754 = get(get(c2_108290, NM(565), SITE(176889)), NM(127), SITE(176890)); (num(t267754) - ((y_108294 + (fly3_108295 * 1.6)) * num(get(get(c2_108290, NM(565), SITE(176891)), NM(87), SITE(176892))))); })), Value(function(w19963, "", 1, {Value(fly3_108295), c2_108290}, 2))}; invoke(t267750, NM(54), SITE(176893), t267751, uint32_t(3)); }); });
return undefined;
}
// function 166540
Value w19972(const Call& c) { Globals& G = *now_; (void)c;     Value c2_108321 = c[0]; 
const Value t267824 = c2_108321; needObject(t267824); Value x_108322 = get(t267824, NM(7), SITE(176953)); Value V5_108323 = get(t267824, NM(565), SITE(176954)); Value s2_108324 = get(t267824, NM(78), SITE(176955)); Value t_108325 = get(t267824, NM(160), SITE(176956)); const Value t267825 = V5_108323; needObject(t267825); Value w_108326 = get(t267825, NM(4), SITE(176957)); Value y_108327 = get(t267825, NM(8), SITE(176958));
if (equal(get(s2_108324, NM(525), SITE(176959)), Value(1.0))) {
{
(void)({ const Value t267826 = TX(16655); set(x_108322, NM(185), t267826, SITE(176960)); t267826; });
(void)({ const double t267827 = 1.0; set(x_108322, NM(189), Value(t267827), SITE(176961)); t267827; });
(void)({ const Value t267828 = x_108322; invoke(t267828, NM(186), SITE(176962), nullptr, uint32_t(0)); });
{ double n3_108329 = 0.0;
for (; (n3_108329 < 60.0); (n3_108329 = (n3_108329 + 1.0))) {
{
double a2_108330 = ({ double t267830 = ((Jmod((n3_108329 * 61.0), 100.0) / 100.0) * num(w_108326)); (t267830 + (Jmod(n3_108329, 7.0) * 3.0)); }); double b_108331 = Jmod(({ double t267832 = ((Jmod((n3_108329 * 37.0), 100.0) / 100.0) * num(y_108327)); (t267832 + ({ double t267831 = (num(t_108325) * 6.0); (t267831 * num(get(V5_108323, NM(87), SITE(176963)))); })); }), num(y_108327));
(void)({ const Value t267833 = x_108322; ({ const Value t267834[] = {Value(a2_108330), Value(b_108331)}; invoke(t267833, NM(193), SITE(176964), t267834, uint32_t(2)); }); });
(void)({ const Value t267835 = x_108322; ({ const Value t267836[] = {Value((a2_108330 - 2.0)), Value((b_108331 + (0.16 * num(get(V5_108323, NM(87), SITE(176965))))))}; invoke(t267835, NM(192), SITE(176966), t267836, uint32_t(2)); }); });
}
} }
(void)({ const Value t267837 = x_108322; invoke(t267837, NM(190), SITE(176967), nullptr, uint32_t(0)); });
}
}
if (equal(get(s2_108324, NM(525), SITE(176968)), Value(2.0))) {
{
(void)({ const Value t267838 = TX(3860); set(x_108322, NM(27), t267838, SITE(176969)); t267838; });
{ double n3_108332 = 0.0;
for (; (n3_108332 < 50.0); (n3_108332 = (n3_108332 + 1.0))) {
{
double a2_108333 = Jmod(num(add(Value(({ double t267841 = ((Jmod((n3_108332 * 61.0), 100.0) / 100.0) * num(w_108326)); (t267841 + (9.0 * std::sin(({ double t267840 = (num(t_108325) * 0.8); (t267840 + n3_108332); })))); })), w_108326)), num(w_108326)); double b_108334 = Jmod(({ double t267844 = ((Jmod((n3_108332 * 37.0), 100.0) / 100.0) * num(y_108327)); (t267844 + ({ double t267843 = ({ double t267842 = (num(t_108325) * 0.7); (t267842 * num(get(V5_108323, NM(87), SITE(176970)))); }); (t267843 * (1.0 + (Jmod(n3_108332, 3.0) * 0.25))); })); }), num(y_108327));
(void)({ const Value t267845 = x_108322; ({ const Value t267846[] = {Value(a2_108333), Value(b_108334), Value(2.0), Value(2.0)}; invoke(t267845, NM(46), SITE(176971), t267846, uint32_t(4)); }); });
}
} }
}
}
if (equal(get(s2_108324, NM(525), SITE(176972)), Value(3.0))) {
{
(void)({ const Value t267847 = TX(16656); set(x_108322, NM(27), t267847, SITE(176973)); t267847; });
(void)({ const Value t267848 = x_108322; ({ const Value t267849[] = {Value(0.0), Value(0.0), w_108326, get(V5_108323, NM(209), SITE(176974))}; invoke(t267848, NM(46), SITE(176975), t267849, uint32_t(4)); }); });
}
}
Value d_108328 = ({ const Value t267850[] = {({ const Value t267851 = get(s2_108324, NM(140), SITE(176976)); !t267851.none() ? t267851 : Value(14.0); })}; call(G.dayOf4_5362, undefined, t267850, uint32_t(1)); });
if (less(d_108328, Value(0.5), 0)) {
{
(void)({ const Value t267853 = glue({TX(16657), Value(({ double t267852 = (equal(get(get(c2_108321, NM(797), SITE(176977)), NM(1074), SITE(176978)), TX(3401)) ? 0.06 : 0.34); (t267852 * (1.0 - (num(d_108328) * 2.0))); })), TX(22)}); set(x_108322, NM(27), t267853, SITE(176979)); t267853; });
(void)({ const Value t267854 = x_108322; ({ const Value t267855[] = {Value(0.0), Value(0.0), w_108326, y_108327}; invoke(t267854, NM(46), SITE(176980), t267855, uint32_t(4)); }); });
}
}
return undefined;
}
// state2 166576
Value w19976(const Call& c) { (void)c;     Value shop2_108335 = c[0]; Value s2_108336 = c[1]; 
return ({ Obj* t267856 = object(2); t267856->put(NM(73), Value(1.0)); copyInto(t267856, (({ Value t267857 = get(get(shop2_108335, NM(730), SITE(176983)), NM(525), SITE(176984)); !equal(t267857, ({ 0.0; undefined; })); }) ? made(SHAPE(1633), {get(get(shop2_108335, NM(730), SITE(176981)), NM(525), SITE(176982))}) : Value(0.0))); Value{t267856}; });
}
// cold2 166674
Value w19992(const Call& c) { Globals& G = *now_; (void)c;     Value p_108368 = c[0]; Value t_108369 = c[1]; Value t267959 = c[2]; if (t267959.undef()) t267959 = Value(object()); Value s2_108370 = t267959; 
(void)({ const Value t267960 = p_108368; ({ const Value t267961[] = {Value(0.28), Value(0.34), Value(0.5)}; invoke(t267960, NM(346), SITE(177053), t267961, uint32_t(3)); }); });
(void)({ const Value t267962 = p_108368; ({ const Value t267963[] = {Value(0.0), Value(0.03), Value(0.55), Value(1.21), ({ const Value t267964 = p_108368; ({ const Value t267965[] = {Value(0.0), Value(0.0), Value(0.55), Value(0.0), listed({Value(0.0), TX(16675)}), listed({Value(0.35), TX(16676)}), listed({Value(1.0), TX(16677)})}; invoke(t267964, NM(271), SITE(177054), t267965, uint32_t(7)); }); }), Value(1.0), Value(0.035)}; invoke(t267962, NM(165), SITE(177055), t267963, uint32_t(7)); }); });
(void)({ const Value t267966 = p_108368; ({ const Value t267967[] = {listed({listed({Value(0.01), Value(0.86)}), listed({Value(0.54), Value(0.86)})}), G.INK13_5512, Value(0.01)}; invoke(t267966, NM(210), SITE(177056), t267967, uint32_t(3)); }); });
for (Walk t267968(listed({Value(0.62), Value(0.92)})); t267968.next();) { Value y_108371 = t267968.now();
(void)({ const Value t267969 = p_108368; ({ const Value t267970[] = {Value(0.05), y_108371, Value(0.025), Value(0.16), TX(4311), Value(1.0), Value(0.01)}; invoke(t267969, NM(165), SITE(177057), t267970, uint32_t(7)); }); });
}
if (truthy(get(s2_108370, NM(404), SITE(177058)))) {
{
(void)({ const Value t267971 = p_108368; ({ const Value t267972[] = {Value(0.03), Value(0.06), Value(0.49), Value(0.78), TX(16678), Value(1.0), Value(0.01)}; invoke(t267971, NM(165), SITE(177059), t267972, uint32_t(7)); }); });
(void)({ const Value t267973 = p_108368; ({ const Value t267974[] = {Value(0.27), Value(0.45), Value(0.8), listed({Value(255.0), Value(246.0), Value(214.0)}), Value(0.5)}; invoke(t267973, NM(245), SITE(177060), t267974, uint32_t(5)); }); });
for (Walk t267975(listed({Value(0.3), Value(0.55)})); t267975.next();) { Value y_108372 = t267975.now();
(void)({ const Value t267976 = p_108368; ({ const Value t267977[] = {listed({listed({Value(0.04), y_108372}), listed({Value(0.51), y_108372})}), TX(4128), Value(0.008)}; invoke(t267976, NM(210), SITE(177061), t267977, uint32_t(3)); }); });
}
(void)({ const Value t267978 = p_108368; ({ const Value t267979[] = {Value(0.1), Value(0.3), Value(0.06), Value(0.16), TX(3907)}; invoke(t267978, NM(165), SITE(177062), t267979, uint32_t(5)); }); });
(void)({ const Value t267980 = p_108368; ({ const Value t267981[] = {Value(0.2), Value(0.3), Value(0.05), Value(0.12), TX(16679)}; invoke(t267980, NM(165), SITE(177063), t267981, uint32_t(5)); }); });
(void)({ const Value t267982 = p_108368; ({ const Value t267983[] = {Value(0.36), Value(0.55), Value(function(w19993, "", 1, {}, 2)), Value(0.0), Value(0.55)}; invoke(t267982, NM(463), SITE(177064), t267983, uint32_t(5)); }); });
(void)({ const Value t267984 = p_108368; ({ const Value t267985[] = {Value(0.12), Value(0.55), Value(0.13), Value(0.07), TX(4260)}; invoke(t267984, NM(165), SITE(177065), t267985, uint32_t(5)); }); });
(void)({ const Value t267986 = p_108368; ({ const Value t267987[] = {Value((-0.045)), Value(0.05), Value(0.05), Value(0.8), TX(16680), Value(1.0), Value(0.01)}; invoke(t267986, NM(165), SITE(177066), t267987, uint32_t(7)); }); });
return undefined;
}
}
(void)({ const Value t267988 = p_108368; ({ const Value t267989[] = {Value(0.12), Value(0.56), Value(0.3), Value(0.22), TX(4411), TX(3852), Value(0.0), Value(0.004)}; invoke(t267988, NM(165), SITE(177067), t267989, uint32_t(8)); }); });
(void)({ const Value t267990 = listed({TX(16681), TX(16682), TX(16683), TX(16684)}); ({ const Value t267991[] = {Value(function(w19994, "", 2, {p_108368}, 2))}; invoke(t267990, NM(21), SITE(177068), t267991, uint32_t(1)); }); });
(void)({ const Value t267992 = p_108368; ({ const Value t267993[] = {listed({listed({Value(0.14), Value(0.745)}), listed({Value(0.21), Value(0.745)})}), TX(4326), Value(0.005)}; invoke(t267992, NM(210), SITE(177069), t267993, uint32_t(3)); }); });
(void)({ const Value t267994 = p_108368; ({ const Value t267995[] = {Value(0.27), Value(0.775), Value(0.014), TX(3980)}; invoke(t267994, NM(150), SITE(177070), t267995, uint32_t(4)); }); });
(void)({ const Value t267996 = listed({listed({TX(1838), Value(0.36), Value(1.12), TX(1726)}), listed({TX(3980), Value(0.3), Value(1.06), TX(5252)}), listed({TX(4317), Value(0.42), Value(1.02), TX(350)})}); ({ const Value t267997[] = {Value(function(w19995, "", 1, {p_108368}, 2))}; invoke(t267996, NM(21), SITE(177071), t267997, uint32_t(1)); }); });
(void)({ const Value t267998 = p_108368; ({ const Value t267999[] = {Value(0.1), Value(0.22), Value(0.16), Value(0.11), TX(16685), TX(4260), Value(0.0), Value(0.012)}; invoke(t267998, NM(165), SITE(177072), t267999, uint32_t(8)); }); });
(void)({ const Value t268000 = p_108368; ({ const Value t268001[] = {Value(15.0), Value(0.15), Value(0.235), Value(0.024), made(SHAPE(924), {Value(1.0)})}; invoke(t268000, NM(1075), SITE(177073), t268001, uint32_t(5)); }); });
(void)({ const Value t268002 = p_108368; ({ const Value t268003[] = {Value(0.18), Value(0.335), Value(0.012), TX(16686)}; invoke(t268002, NM(150), SITE(177074), t268003, uint32_t(4)); }); });
return undefined;
}
// eased 168454
Value w20242(const Call& c) { (void)c;     Value d_109019 = c[0]; 
return Value((equal(get(d_109019, NM(87), SITE(178196)), TX(1632)) || equal(get(d_109019, NM(87), SITE(178197)), TX(4475))));
}
// on7 168672
Value w20245(const Call& c) { (void)c;     Value t_109026 = c[0]; Value a2_109027 = c[1]; Value b_109028 = c[2]; 
return Value((less(t_109026, a2_109027, 3) && less(t_109026, b_109028, 0)));
}
// at 169783
Value w20347(const Call& c) { (void)c;   const Value t1_109311 = c.fn->held_()[0]; const Value k_109308 = c.fn->held_()[1]; const Value k2_109312 = c.fn->held_()[2]; const Value h4_109309 = c.fn->held_()[3]; const Value r_109305 = c.fn->held_()[4]; const Value G17_109304 = c.fn->held_()[5]; const Value c2_109302 = c.fn->held_()[6];  Value t_109314 = c[0]; 
Value m3_109315 = (less(t_109314, t1_109311, 0) ? ({ const Value t270359 = k_109308; ({ const Value t270360[] = {t_109314}; invoke(t270359, NM(54), SITE(178654), t270360, uint32_t(1)); }); }) : ({ const Value t270361 = k2_109312; ({ const Value t270362[] = {t_109314}; invoke(t270361, NM(54), SITE(178655), t270362, uint32_t(1)); }); })); Value hold4_109316 = ({ const Value t270363 = m3_109315; !truthy(t270363) ? t270363 : m3_109315; });
if (truthy(({ const Value t270365 = m3_109315; !truthy(t270365) ? t270365 : Value(({ Value t270364 = get(m3_109315, NM(149), SITE(178656)); !equal(t270364, ({ 0.0; undefined; })); })); }))) {
{
(void)({ const double t270366 = 1.0; set(m3_109315, NM(677), Value(t270366), SITE(178657)); t270366; });
(void)({ const Value t270367 = made(SHAPE(646), {listed({Value(0.42), Value((-0.5))}), listed({Value(0.36), Value((-0.56))}), Value(0.35)}); set(m3_109315, NM(797), t270367, SITE(178658)); t270367; });
}
}
return made(SHAPE(2720), {({ const Value t270368 = h4_109309; ({ const Value t270369[] = {t_109314}; invoke(t270368, NM(54), SITE(178659), t270369, uint32_t(1)); }); }), listed({m3_109315}), (truthy(m3_109315) ? listed({Value(function(w20348, "", 1, {m3_109315, r_109305, G17_109304, c2_109302}, 2))}) : Value(array()))});
}
// function 169926
Value w20390(const Call& c) { (void)c;     Value q2_109440 = c[0]; Value n3_109441 = c[1]; 
return Value((Jmod(num(n3_109441), 3.0) < 2.0));
}
// seeded 169967
Value w20415(const Call& c) { (void)c;     Value n3_109461 = c[0]; 
Box* s2_109462 = box(Value(({ const double t270705 = Jmod(((num(n3_109461) * 48271.0) + 11.0), 2147483647.0); truthy(t270705) ? t270705 : 1.0; })));
{ double i_109463 = 0.0;
for (; (i_109463 < 5.0); (i_109463 = (i_109463 + 1.0))) {
(void)(s2_109462->v = Value(Jmod((num(s2_109462->v) * 16807.0), 2147483647.0)));
} }
return Value(function(w20416, "", 0, {Value(reinterpret_cast<uint64_t>(s2_109462), 0)}, 2));
}
// function 170691
Value w20492(const Call& c) { (void)c;   const Value x_109686 = c.fn->held_()[0];   
(void)eraseName(x_109686, NM(33));
return undefined;
}
// enter 170714
Value w20494(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_109698 = c[0]; 
Value key7_109699 = ({ const Value t271508 = listed({get(q2_109698, NM(451), SITE(179661)), get(q2_109698, NM(50), SITE(179662)), get(q2_109698, NM(148), SITE(179663)), get(q2_109698, NM(1163), SITE(179664)), get(q2_109698, NM(1382), SITE(179665))}); invoke(t271508, NM(17), SITE(179666), nullptr, uint32_t(0)); });
if (equal(key7_109699, get(self, NM(220), SITE(179667)))) {
{
(void)({ const Value t271510 = ({ Obj* t271509 = object(2); copyInto(t271509, get(self, NM(730), SITE(179668))); copyInto(t271509, q2_109698); Value{t271509}; }); set(self, NM(730), t271510, SITE(179669)); t271510; });
return undefined;
}
}
Value same_109700 = ({ const Value t271512 = get(self, NM(220), SITE(179670)); !truthy(t271512) ? t271512 : Value(({ Value t271511 = get(self, NM(451), SITE(179671)); equal(t271511, get(q2_109698, NM(451), SITE(179672))); })); });
(void)({ const Value t271513 = key7_109699; set(self, NM(220), t271513, SITE(179673)); t271513; });
(void)({ const Value t271514 = q2_109698; set(self, NM(730), t271514, SITE(179674)); t271514; });
(void)({ const Value t271515 = get(q2_109698, NM(451), SITE(179675)); set(self, NM(451), t271515, SITE(179676)); t271515; });
Value d_109701 = ({ const Value t271520 = ({ Value t271517; t271517 = ({ const Value t271518 = get(self, NM(2269), SITE(179677)); const Value t271519 = get(t271518, NM(581), SITE(179678)); if (t271519.none()) goto L271516; call(t271519, t271518, nullptr, uint32_t(0)); }); L271516: t271517; }); truthy(t271520) ? t271520 : construct(global(NM(545), SITE(179679)), nullptr, uint32_t(0)); });
(void)({ const Value t271521 = get(self, NM(1075), SITE(179680)); ({ const Value t271522[] = {get(q2_109698, NM(148), SITE(179681)), ({ const Value t271523 = get(q2_109698, NM(1163), SITE(179682)); truthy(t271523) ? t271523 : Value(0.0); }), get(q2_109698, NM(3527), SITE(179683))}; invoke(t271521, NM(206), SITE(179684), t271522, uint32_t(3)); }); });
(void)({ Value t271525 = get(self, NM(1623), SITE(179685)); ({ const Value t271524 = ({ 0.0; undefined; }); set(t271525, NM(148), t271524, SITE(179686)); t271524; }); });
(void)({ const Value t271526 = get(get(self, NM(1075), SITE(179687)), NM(271), SITE(179688)); set(self, NM(457), t271526, SITE(179689)); t271526; });
(void)({ const Value t271527 = (truthy(same_109700) ? get(self, NM(160), SITE(179690)) : Value(0.0)); set(self, NM(160), t271527, SITE(179691)); t271527; });
(void)({ const Value t271528 = Value(object()); set(self, NM(1366), t271528, SITE(179692)); t271528; });
(void)({ const Value t271529 = null; set(self, NM(130), t271529, SITE(179693)); t271529; });
(void)({ const Value t271530 = null; set(self, NM(80), t271530, SITE(179694)); t271530; });
(void)({ const double t271531 = 1.0; set(get(self, NM(1383), SITE(179695)), NM(146), Value(t271531), SITE(179696)); t271531; });
(void)({ const Value t271532 = Value(object()); set(self, NM(3956), t271532, SITE(179697)); t271532; });
(void)({ const Value t271535 = ({ const Value t271534 = ({ const Value t271533 = null; set(self, NM(2119), t271533, SITE(179698)); t271533; }); set(self, NM(2192), t271534, SITE(179699)); t271534; }); set(self, NM(367), t271535, SITE(179700)); t271535; });
if (!truthy(same_109700)) {
{
(void)({ const double t271538 = ({ const double t271537 = ({ const double t271536 = 0.0; set(self, NM(1028), Value(t271536), SITE(179701)); t271536; }); set(self, NM(4094), Value(t271537), SITE(179702)); t271537; }); set(self, NM(3700), Value(t271538), SITE(179703)); t271538; });
(void)({ const Value t271539 = ({ 0.0; undefined; }); set(self, NM(2837), t271539, SITE(179704)); t271539; });
}
}
(void)({ const Value t271540 = f6223(get(self, NM(451), SITE(179705)), q2_109698); set(self, NM(625), t271540, SITE(179706)); t271540; });
(void)({ const Value t271547 = ({ Value t271545 = get(self, NM(2696), SITE(179707)); Value t271546 = get(self, NM(451), SITE(179708)); f6224(t271545, t271546, ({ Obj* t271541 = object(4); copyInto(t271541, q2_109698); t271541->put(NM(457), get(self, NM(457), SITE(179709))); t271541->put(NM(2301), d_109701); t271541->put(NM(140), ({ Value t271544 = ({ const Value t271542 = d_109701; invoke(t271542, NM(1306), SITE(179710), nullptr, uint32_t(0)); }); add(t271544, Value((num(({ const Value t271543 = d_109701; invoke(t271543, NM(1307), SITE(179711), nullptr, uint32_t(0)); })) / 60.0))); })); Value{t271541}; })); }); set(self, NM(194), t271547, SITE(179712)); t271547; });
if (equal(get(self, NM(451), SITE(179713)), TX(2973))) {
(void)({ const Value t271548 = get(self, NM(625), SITE(179714)); const Value t271550 = get(t271548, NM(1900), SITE(179715)); const Value t271551 = add(t271550, ({ const Value t271552 = get(get(self, NM(2696), SITE(179716)), NM(4095), SITE(179717)); truthy(t271552) ? t271552 : Value(0.0); })); set(t271548, NM(1900), t271551, SITE(179718)); t271551; });
}
(void)({ const Value t271553 = self; invoke(t271553, NM(35), SITE(179719), nullptr, uint32_t(0)); });
(void)({ const Value t271554 = null; set(self, NM(479), t271554, SITE(179720)); t271554; });
(void)({ const Value t271557 = ((equal(get(self, NM(2437), SITE(179724)), Value(2.0)) || equal(get(self, NM(2437), SITE(179725)), Value(1.0))) ? ({ const Value t271555 = get(get(self, NM(194), SITE(179721)), NM(2338), SITE(179722)); ({ const Value t271556[] = {Value(function(w20495, "", 2, {}, 2))}; invoke(t271555, NM(16), SITE(179723), t271556, uint32_t(1)); }); }) : Value(array())); set(self, NM(3166), t271557, SITE(179726)); t271557; });
if (truthy(({ const Value t271558 = get(get(self, NM(194), SITE(179727)), NM(2193), SITE(179728)); !truthy(t271558) ? t271558 : get(self, NM(2437), SITE(179729)); }))) {
(void)({ const Value t271559 = self; ({ const Value t271560[] = {({ const Value t271561[] = {get(self, NM(451), SITE(179730))}; call(G.VOICE3_5694, undefined, t271561, uint32_t(1)); }), get(get(self, NM(194), SITE(179731)), NM(2193), SITE(179732)), Value(1.2)}; invoke(t271559, NM(4061), SITE(179733), t271560, uint32_t(3)); }); });
}
if (truthy(get(get(self, NM(194), SITE(179734)), NM(1472), SITE(179735)))) {
(void)({ Value t271565 = ({ const Value t271563 = get(self, NM(2696), SITE(179738)); Value t271562 = get(t271563, NM(4016), SITE(179736)); if (!truthy(t271562)) { t271562 = Value(object()); set(t271563, NM(4016), t271562, SITE(179737)); } t271562; }); ({ const double t271564 = 1.0; put(t271565, get(get(self, NM(194), SITE(179739)), NM(1472), SITE(179740)), Value(t271564)); t271564; }); });
}
return undefined;
}
// step 170814
Value w20509(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_109729 = c[0]; 
if (truthy(({ const bool t271684 = !truthy(get(self, NM(451), SITE(179865))); t271684 ? Value(t271684) : ({ const Value t271683 = get(self, NM(451), SITE(179866)); !truthy(t271683) ? t271683 : Value(!truthy(get(self, NM(479), SITE(179867)))); }); }))) {
return undefined;
}
(void)(dt_109729 = Value(Jmin(0.1, num(dt_109729))));
(void)({ const Value t271685 = self; const Value t271687 = get(t271685, NM(160), SITE(179868)); const Value t271688 = add(t271687, dt_109729); set(t271685, NM(160), t271688, SITE(179869)); t271688; });
Value c2_109730 = get(self, NM(1383), SITE(179870)); Value g_109731 = (truthy(({ Value t271704; t271704 = ({ const Value t271705 = get(self, NM(367), SITE(179884)); if (t271705.none()) goto L271703; get(t271705, NM(353), SITE(179885)); }); L271703: t271704; })) ? ({ const Value t271689 = self; ({ const Value t271690[] = {get(self, NM(353), SITE(179871))}; invoke(t271689, NM(303), SITE(179872), t271690, uint32_t(1)); }); }) : ({ const Value t271702 = ({ const Value t271699 = get(self, NM(80), SITE(179873)); truthy(t271699) ? t271699 : (truthy(({ const Value t271698 = ({ Value t271696; t271696 = ({ const Value t271697 = get(self, NM(2192), SITE(179879)); if (t271697.none()) goto L271695; get(t271697, NM(353), SITE(179880)); }); L271695: t271696; }); !truthy(t271698) ? t271698 : Value(equal(get(self, NM(2437), SITE(179881)), Value(2.0))); })) ? ({ const Value t271691 = self; ({ const Value t271692[] = {({ const Value t271693 = get(self, NM(2192), SITE(179874)); ({ const Value t271694[] = {get(get(self, NM(2192), SITE(179875)), NM(160), SITE(179876))}; invoke(t271693, NM(353), SITE(179877), t271694, uint32_t(1)); }); })}; invoke(t271691, NM(303), SITE(179878), t271692, uint32_t(1)); }); }) : null); }); truthy(t271702) ? t271702 : made(SHAPE(2737), {Value(1.0), Value(({ const double t271700 = (num(get(c2_109730, NM(4), SITE(179882))) / 2.0); truthy(t271700) ? t271700 : 0.0; })), Value(({ const double t271701 = (num(get(c2_109730, NM(209), SITE(179883))) / 2.0); truthy(t271701) ? t271701 : 0.0; }))}); })); double u_109732 = (1.0 - std::exp(((-num(dt_109729)) * 7.0)));
(void)({ const Value t271706 = c2_109730; const Value t271708 = get(t271706, NM(146), SITE(179886)); const Value t271709 = add(t271708, Value((({ Value t271710 = get(g_109731, NM(146), SITE(179887)); (num(t271710) - num(get(c2_109730, NM(146), SITE(179888)))); }) * u_109732))); set(t271706, NM(146), t271709, SITE(179889)); t271709; });
(void)({ const Value t271711 = c2_109730; const Value t271713 = get(t271711, NM(7), SITE(179890)); const Value t271714 = add(t271713, Value((({ Value t271715 = get(g_109731, NM(7), SITE(179891)); (num(t271715) - num(get(c2_109730, NM(7), SITE(179892)))); }) * u_109732))); set(t271711, NM(7), t271714, SITE(179893)); t271714; });
(void)({ const Value t271716 = c2_109730; const Value t271718 = get(t271716, NM(8), SITE(179894)); const Value t271719 = add(t271718, Value((({ Value t271720 = get(g_109731, NM(8), SITE(179895)); (num(t271720) - num(get(c2_109730, NM(8), SITE(179896)))); }) * u_109732))); set(t271716, NM(8), t271719, SITE(179897)); t271719; });
if ((std::fabs(({ Value t271721 = get(c2_109730, NM(146), SITE(179898)); (num(t271721) - num(get(g_109731, NM(146), SITE(179899)))); })) < 0.004)) {
(void)({ const Value t271722 = global(NM(51), SITE(179900)); ({ const Value t271723[] = {c2_109730, made(SHAPE(2743), {get(g_109731, NM(146), SITE(179901)), get(g_109731, NM(7), SITE(179902)), get(g_109731, NM(8), SITE(179903)), Value(true)})}; invoke(t271722, NM(459), SITE(179904), t271723, uint32_t(2)); }); });
} else {
(void)({ const bool t271724 = false; set(c2_109730, NM(557), Value(t271724), SITE(179905)); t271724; });
}
if (truthy(({ const Value t271729 = get(self, NM(80), SITE(179906)); !truthy(t271729) ? t271729 : Value((({ const Value t271725 = get(self, NM(80), SITE(179907)); const Value t271727 = get(t271725, NM(78), SITE(179908)); const double t271728 = (num(t271727) - num(dt_109729)); set(t271725, NM(78), Value(t271728), SITE(179909)); t271728; }) < 0.0)); }))) {
(void)({ const Value t271730 = self; invoke(t271730, NM(657), SITE(179910), nullptr, uint32_t(0)); });
}
if (truthy(({ const Value t271736 = get(self, NM(2119), SITE(179911)); !truthy(t271736) ? t271736 : Value(({ Value t271735 = ({ const Value t271731 = get(self, NM(2119), SITE(179912)); const Value t271733 = get(t271731, NM(160), SITE(179913)); const Value t271734 = add(t271733, dt_109729); set(t271731, NM(160), t271734, SITE(179914)); t271734; }); less(t271735, get(get(self, NM(2119), SITE(179915)), NM(78), SITE(179916)), 1); })); }))) {
(void)({ const Value t271737 = null; set(self, NM(2119), t271737, SITE(179917)); t271737; });
}
Value fire4_109733 = Value(function(w20510, "fire4", 3, {self}, 2)); Value r_109734 = get(self, NM(367), SITE(179918));
(void)({ const Value t271738 = self; ({ const Value t271739[] = {dt_109729}; invoke(t271738, NM(2049), SITE(179919), t271739, uint32_t(1)); }); });
if (truthy(r_109734)) {
{
Value a2_109741 = get(r_109734, NM(573), SITE(179920));
(void)({ const Value t271740 = r_109734; const Value t271742 = get(t271740, NM(573), SITE(179921)); const Value t271743 = add(t271742, dt_109729); set(t271740, NM(573), t271743, SITE(179922)); t271743; });
if (truthy(({ const Value t271748 = ({ Value t271745; t271745 = ({ const Value t271746 = get(r_109734, NM(2268), SITE(179923)); if (t271746.none()) goto L271744; ({ const Value t271747[] = {Value(function(w20511, "", 1, {a2_109741, r_109734}, 2))}; invoke(t271746, NM(56), SITE(179924), t271747, uint32_t(1)); }); }); L271744: t271745; }); !truthy(t271748) ? t271748 : get(self, NM(479), SITE(179925)); }))) {
(void)({ const Value t271749 = global(NM(51), SITE(179926)); ({ const Value t271750[] = {c2_109730, ({ const Value t271751 = self; ({ const Value t271752[] = {get(self, NM(353), SITE(179927))}; invoke(t271751, NM(303), SITE(179928), t271752, uint32_t(1)); }); }), made(SHAPE(326), {Value(true)})}; invoke(t271749, NM(459), SITE(179929), t271750, uint32_t(3)); }); });
}
(void)({ const Value t271753[] = {r_109734, (equal(a2_109741, get(r_109734, NM(139), SITE(179930))) ? Value((num(a2_109741) - 0.01)) : a2_109741), get(r_109734, NM(573), SITE(179931))}; call(fire4_109733, undefined, t271753, uint32_t(3)); });
if (truthy(({ const Value t271756 = ({ const Value t271754 = get(r_109734, NM(1077), SITE(179932)); !truthy(t271754) ? t271754 : Value(less(a2_109741, Value((num(element(get(r_109734, NM(1077), SITE(179933)), 0.0)) - 0.6)), 0)); }); !truthy(t271756) ? t271756 : Value(({ Value t271755 = get(r_109734, NM(573), SITE(179934)); less(t271755, Value((num(element(get(r_109734, NM(1077), SITE(179935)), 0.0)) - 0.6)), 3); })); }))) {
(void)({ Value t271758; t271758 = ({ const Value t271759 = get(r_109734, NM(150), SITE(179936)); const Value t271760 = get(t271759, NM(1919), SITE(179937)); if (t271760.none()) goto L271757; ({ const Value t271761[] = {Value(true)}; call(t271760, t271759, t271761, uint32_t(1)); }); }); L271757: t271758; });
}
if (({ Value t271762 = get(r_109734, NM(573), SITE(179938)); less(t271762, get(r_109734, NM(80), SITE(179939)), 3); })) {
(void)({ const Value t271763 = self; invoke(t271763, NM(538), SITE(179940), nullptr, uint32_t(0)); });
}
return undefined;
}
}
if (truthy(get(self, NM(2192), SITE(179941)))) {
{
Value s3_109743 = get(self, NM(2192), SITE(179942)); Value a2_109744 = get(s3_109743, NM(160), SITE(179943));
(void)({ const Value t271764 = s3_109743; const Value t271766 = get(t271764, NM(160), SITE(179944)); const Value t271767 = add(t271766, dt_109729); set(t271764, NM(160), t271767, SITE(179945)); t271767; });
(void)({ const Value t271768[] = {s3_109743, a2_109744, get(s3_109743, NM(160), SITE(179946))}; call(fire4_109733, undefined, t271768, uint32_t(3)); });
if (({ Value t271769 = get(s3_109743, NM(160), SITE(179947)); less(t271769, get(s3_109743, NM(59), SITE(179948)), 3); })) {
{
(void)({ const Value t271770 = null; set(self, NM(2192), t271770, SITE(179949)); t271770; });
(void)({ const Value t271771 = get(self, NM(160), SITE(179950)); set(self, NM(3700), t271771, SITE(179951)); t271771; });
}
}
return undefined;
}
}
Value n3_109735 = ({ Value t271773; t271773 = ({ const Value t271774 = get(self, NM(3166), SITE(179952)); if (t271774.none()) goto L271772; element(t271774, 0.0); }); L271772: t271773; });
if (truthy(({ const Value t271780 = ({ const Value t271779 = ({ const Value t271778 = n3_109735; !truthy(t271778) ? t271778 : Value(({ double t271777 = ({ Value t271776 = get(self, NM(160), SITE(179953)); (num(t271776) - num(({ const Value t271775 = get(self, NM(2183), SITE(179954)); truthy(t271775) ? t271775 : Value(0.0); }))); }); less(Value(t271777), get(n3_109735, NM(54), SITE(179955)), 1); })); }); !truthy(t271779) ? t271779 : Value(!truthy(get(self, NM(80), SITE(179956)))); }); !truthy(t271780) ? t271780 : Value(!truthy(get(self, NM(2119), SITE(179957)))); }))) {
{
(void)({ const Value t271781 = get(self, NM(3166), SITE(179958)); invoke(t271781, NM(277), SITE(179959), nullptr, uint32_t(0)); });
(void)({ const Value t271785 = ({ Obj* t271782 = object(2); copyInto(t271782, ({ const Value t271783[] = {get(n3_109735, NM(50), SITE(179960)), ({ const Value t271784 = self; invoke(t271784, NM(2072), SITE(179961), nullptr, uint32_t(0)); })}; call(G.story2_5658, undefined, t271783, uint32_t(2)); })); t271782->put(NM(160), Value(0.0)); Value{t271782}; }); set(self, NM(2192), t271785, SITE(179962)); t271785; });
if (truthy(get(get(self, NM(2192), SITE(179963)), NM(1060), SITE(179964)))) {
{
(void)({ Value t271788 = get(self, NM(2696), SITE(179967)); ({ const Value t271787 = add(({ const Value t271786 = get(get(self, NM(2696), SITE(179965)), NM(4095), SITE(179966)); truthy(t271786) ? t271786 : Value(0.0); }), Value(1.0)); set(t271788, NM(4095), t271787, SITE(179968)); t271787; }); });
({ const Value t271789 = get(self, NM(625), SITE(179969)); const Value t271791 = get(t271789, NM(1900), SITE(179970)); const double t271792 = (num(t271791) + 1.0); set(t271789, NM(1900), Value(t271792), SITE(179971)); t271792; });
(void)({ const Value t271793 = null; set(get(self, NM(3956), SITE(179972)), NM(145), t271793, SITE(179973)); t271793; });
(void)({ const Value t271794 = self; invoke(t271794, NM(35), SITE(179974), nullptr, uint32_t(0)); });
}
}
}
}
Value s2_109736 = get(self, NM(206), SITE(179975));
if (truthy(({ const Value t271797 = ({ const Value t271796 = ({ const Value t271795 = s2_109736; !truthy(t271795) ? t271795 : Value(equal(get(self, NM(451), SITE(179976)), TX(2971))); }); !truthy(t271796) ? t271796 : Value(!truthy(get(self, NM(2192), SITE(179977)))); }); !truthy(t271797) ? t271797 : Value(!truthy(get(self, NM(80), SITE(179978)))); }))) {
{
Value on13_109745 = ({ const Value t271798[] = {get(self, NM(160), SITE(179979)), s2_109736}; call(G.pumping_5375, undefined, t271798, uint32_t(2)); });
if (truthy(({ const Value t271800 = ({ const Value t271799 = on13_109745; !truthy(t271799) ? t271799 : Value(!truthy(get(self, NM(1028), SITE(179980)))); }); !truthy(t271800) ? t271800 : Value(!truthy(get(self, NM(4094), SITE(179981)))); }))) {
{
(void)({ const Value t271801 = get(self, NM(160), SITE(179982)); set(self, NM(2837), t271801, SITE(179983)); t271801; });
(void)({ const double t271802 = 1.0; set(self, NM(4094), Value(t271802), SITE(179984)); t271802; });
if (!truthy(get(self, NM(2119), SITE(179985)))) {
{
Value l_109746 = ({ Value t271805 = ({ const Value t271804 = get(self, NM(2696), SITE(179988)); Value t271803 = get(t271804, NM(2119), SITE(179986)); if (!truthy(t271803)) { t271803 = Value(object()); set(t271804, NM(2119), t271803, SITE(179987)); } t271803; }); f6220(t271805, TX(2971), TX(1299), get(get(self, NM(194), SITE(179989)), NM(153), SITE(179990)), undefined); });
if (truthy(l_109746)) {
(void)({ const Value t271806 = self; ({ const Value t271807[] = {TX(2971), l_109746, Value(0.9)}; invoke(t271806, NM(4061), SITE(179991), t271807, uint32_t(3)); }); });
}
}
}
}
}
(void)({ const Value t271808 = on13_109745; set(self, NM(1028), t271808, SITE(179992)); t271808; });
}
}
return undefined;
}
// function 170886
Value w20515(const Call& c) { (void)c;   const Value q2_109757 = c.fn->held_()[0]; const Value now4_109754 = c.fn->held_()[1];   
return Value(({ Value t271871 = element(q2_109757, 0.0); (num(t271871) - num(call(now4_109754, undefined, nullptr, uint32_t(0)))); }));
}
// next 170958
Value w20536(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (truthy(({ const Value t271999 = self; invoke(t271999, NM(1673), SITE(180183), nullptr, uint32_t(0)); }))) {
return TX(16966);
}
if (truthy(({ Value t272001; t272001 = ({ const Value t272002 = get(self, NM(2192), SITE(180184)); if (t272002.none()) goto L272000; get(t272002, NM(2057), SITE(180185)); }); L272000: t272001; }))) {
{
(void)({ const Value t272003 = null; set(self, NM(2192), t272003, SITE(180186)); t272003; });
return TX(16966);
}
}
Value l_109789 = ({ const Value t272005 = ({ const Value t272004 = self; invoke(t272004, NM(1402), SITE(180187), nullptr, uint32_t(0)); }); ({ const Value t272006[] = {Value(function(w20537, "", 2, {}, 2))}; invoke(t272005, NM(68), SITE(180188), t272006, uint32_t(1)); }); }); Value n3_109790 = ({ const Value t272008 = add(({ const Value t272007 = get(self, NM(54), SITE(180189)); !t272007.none() ? t272007 : Value((-1.0)); }), Value(1.0)); set(self, NM(54), t272008, SITE(180190)); t272008; });
if (less(n3_109790, lengthOf(l_109789, SITE(180191)), 3)) {
{
(void)({ const double t272009 = (-1.0); set(self, NM(54), Value(t272009), SITE(180192)); t272009; });
(void)({ const Value t272010 = self; invoke(t272010, NM(657), SITE(180193), nullptr, uint32_t(0)); });
return TX(365);
}
}
return ({ const Value t272011 = self; ({ const Value t272012[] = {element(l_109789, n3_109790), Value(9.0)}; invoke(t272011, NM(1026), SITE(180194), t272012, uint32_t(2)); }); });
}
// function 171122
Value w20562(const Call& c) { (void)c;   const Value G17_109848 = c.fn->held_()[0]; const double up6_109856 = num(c.fn->held_()[1]);  Value p2_109900 = c[0]; 
for (Walk t272482(get(G17_109848, NM(1763), SITE(180640))); t272482.next();) { Value m3_109901 = t272482.now();
(void)({ const Value t272483 = p2_109900; ({ const Value t272484[] = {m3_109901, Value(0.0), Value(function(w20563, "", 1, {Value(up6_109856), G17_109848}, 2))}; invoke(t272483, NM(463), SITE(180641), t272484, uint32_t(3)); }); });
}
return undefined;
}
// load 171339
Value w20600(const Call& c) { (void)c;   const Value app_110023 = c.fn->held_()[0];   
return ({ const Value t272754 = get(app_110023, NM(1557), SITE(180929)); ({ const Value t272755[] = {TX(1484), Value(object())}; invoke(t272754, NM(203), SITE(180930), t272755, uint32_t(2)); }); });
}
// puff2 171821
Value w20699(const Call& c) { (void)c;     Value x_110253 = c[0]; Value X_110254 = c[1]; Value Y_110255 = c[2]; Value r_110256 = c[3]; Value col_110257 = c[4]; Value a2_110258 = c[5]; 
Value G17_110259 = ({ const Value t273271 = x_110253; ({ const Value t273272[] = {X_110254, Y_110255, Value(0.0), X_110254, Y_110255, Value(Jmax(1.0, num(r_110256)))}; invoke(t273271, NM(44), SITE(181415), t273272, uint32_t(6)); }); });
(void)({ const Value t273273 = G17_110259; ({ const Value t273274[] = {Value(0.0), glue({TX(112), element(col_110257, 0.0), TX(1), element(col_110257, 1.0), TX(1), element(col_110257, 2.0), TX(1), a2_110258, TX(22)})}; invoke(t273273, NM(45), SITE(181416), t273274, uint32_t(2)); }); });
(void)({ const Value t273275 = G17_110259; ({ const Value t273276[] = {Value(1.0), glue({TX(112), element(col_110257, 0.0), TX(1), element(col_110257, 1.0), TX(1), element(col_110257, 2.0), TX(1724)})}; invoke(t273275, NM(45), SITE(181417), t273276, uint32_t(2)); }); });
(void)({ const Value t273277 = G17_110259; set(x_110253, NM(27), t273277, SITE(181418)); t273277; });
(void)({ const Value t273278 = x_110253; ({ const Value t273279[] = {Value((num(X_110254) - num(r_110256))), Value((num(Y_110255) - num(r_110256))), Value((2.0 * num(r_110256))), Value((2.0 * num(r_110256)))}; invoke(t273278, NM(46), SITE(181419), t273279, uint32_t(4)); }); });
return undefined;
}
// kept15 172241
Value w20757(const Call& c) { Globals& G = *now_; (void)c;     Value store5_110385 = c[0]; Value s2_110386 = c[1]; Value l_110387 = c[2]; 
return ({ const Value t273721 = ({ Value t273720 = ({ const Value t273717 = store5_110385; ({ const Value t273718[] = {TX(4702), Value(object())}; invoke(t273717, NM(203), SITE(181771), t273718, uint32_t(2)); }); }); element(t273720, ({ const Value t273719[] = {s2_110386, l_110387}; call(G.line7_5755, undefined, t273719, uint32_t(2)); })); }); truthy(t273721) ? t273721 : Value(array()); });
}
// tyre2 172303
Value f20776(double a2_110468, double r_110469, double n3_110470, Value p_110463, Value cream_110466, Value red_110465, Value o_110464) { Globals& G = *now_; 
(void)({ const Value t273816 = p_110463; ({ const Value t273817[] = {Value(a2_110468), Value(r_110469), Value(r_110469), TX(5824)}; invoke(t273816, NM(150), SITE(181816), t273817, uint32_t(4)); }); });
(void)({ const Value t273818 = p_110463; ({ const Value t273819[] = {Value(a2_110468), Value(r_110469), Value((r_110469 * 0.62)), cream_110466}; invoke(t273818, NM(150), SITE(181817), t273819, uint32_t(4)); }); });
(void)({ const Value t273820 = p_110463; ({ const Value t273821[] = {Value(a2_110468), Value(r_110469), Value((r_110469 * 0.5)), TX(17100), Value(0.0)}; invoke(t273820, NM(150), SITE(181818), t273821, uint32_t(5)); }); });
(void)({ const Value t273822 = p_110463; ({ const Value t273823[] = {Value(a2_110468), Value(r_110469), Value((r_110469 * 0.2)), red_110465}; invoke(t273822, NM(150), SITE(181819), t273823, uint32_t(4)); }); });
if (!truthy(get(o_110464, NM(145), SITE(181820)))) {
{ double i_110471 = 0.0;
for (; (i_110471 < n3_110470); (i_110471 = (i_110471 + 1.0))) {
{
double e_110472 = ({ double t273825 = (i_110471 / n3_110470); (t273825 * num(G.TAU81_5757)); });
(void)({ const Value t273826 = p_110463; ({ const Value t273827[] = {listed({listed({Value((a2_110468 + ((std::cos(e_110472) * r_110469) * 0.84))), Value((r_110469 + ((std::sin(e_110472) * r_110469) * 0.84)))}), listed({Value((a2_110468 + ((std::cos((e_110472 + 0.12)) * r_110469) * 0.99))), Value((r_110469 + ((std::sin((e_110472 + 0.12)) * r_110469) * 0.99)))})}), TX(17101), Value((r_110469 * 0.07))}; invoke(t273826, NM(210), SITE(181821), t273827, uint32_t(3)); }); });
}
} }
}
return undefined;
}
// lamps 172709
Value w20826(const Call& c) { Globals& G = *now_; (void)c;     Value c2_110721 = c[0]; 
Value l_110722 = ({ const Value t274392 = G.lot3_5799; ({ const Value t274393[] = {c2_110721}; invoke(t274392, NM(954), SITE(182093), t274393, uint32_t(1)); }); }); Value P16_110723 = ({ const Value t274394 = G.lot3_5799; ({ const Value t274395[] = {l_110722}; invoke(t274394, NM(1024), SITE(182094), t274395, uint32_t(1)); }); }); Value X_110724 = ({ const Value t274396 = G.lot3_5799; ({ const Value t274397[] = {l_110722}; invoke(t274396, NM(412), SITE(182095), t274397, uint32_t(1)); }); }); Value G17_110725 = ({ const Value t274398 = G.lot3_5799; ({ const Value t274399[] = {c2_110721}; invoke(t274398, NM(231), SITE(182096), t274399, uint32_t(1)); }); });
return ({ Arr* t274400 = array(2); spread(t274400, ({ const Value t274401 = P16_110723; ({ const Value t274402[] = {Value(function(w20827, "", 2, {c2_110721}, 2))}; invoke(t274401, NM(506), SITE(182097), t274402, uint32_t(1)); }); })); t274400->push(listed({X_110724, Value(2.7), Value(2.6), Value(1.7), listed({Value(255.0), Value(150.0), Value(100.0)}), Value((0.45 * num(G17_110725)))})); Value{t274400}; });
}
// function 173683
Value w20927(const Call& c) { Globals& G = *now_; (void)c;   const double l_111195 = num(c.fn->held_()[0]);  Value p3_111209 = c[0]; 
(void)({ const Value t275863 = p3_111209; ({ const Value t275864[] = {Value(0.0), Value((-0.019)), Value((l_111195 - 0.06)), Value(0.038), TX(4223), Value(1.0), Value(0.006), Value(0.005)}; invoke(t275863, NM(165), SITE(183380), t275864, uint32_t(8)); }); });
(void)({ const Value t275865 = p3_111209; ({ const Value t275866[] = {listed({listed({Value((l_111195 - 0.06)), Value((-0.019))}), listed({Value(l_111195), Value(0.0)}), listed({Value((l_111195 - 0.06)), Value(0.019)})}), TX(17338), G.INK18_5814, Value(0.005)}; invoke(t275865, NM(259), SITE(183381), t275866, uint32_t(4)); }); });
(void)({ const Value t275867 = p3_111209; ({ const Value t275868[] = {listed({listed({Value((l_111195 - 0.018)), Value((-0.006))}), listed({Value(l_111195), Value(0.0)}), listed({Value((l_111195 - 0.018)), Value(0.006)})}), TX(17336), Value(0.0)}; invoke(t275867, NM(259), SITE(183382), t275868, uint32_t(3)); }); });
(void)({ const Value t275869 = p3_111209; ({ const Value t275870[] = {Value(0.0), Value((-0.019)), Value(0.03), Value(0.038), TX(4363), G.INK18_5814, Value(0.0), Value(0.005)}; invoke(t275869, NM(165), SITE(183383), t275870, uint32_t(8)); }); });
return undefined;
}
// bake 174470
Value w21048(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
const Value t276875 = listOf(({ const Value t276873 = self; ({ const Value t276874[] = {Value(G.HIGH11_5868), Value(G.LOW15_5869)}; invoke(t276873, NM(2648), SITE(184102), t276874, uint32_t(2)); }); })); Value b_111613 = element(t276875, 0.0); Value l_111614 = element(t276875, 1.0); Value d_111615 = element(t276875, 2.0); Value k_111616 = get(self, NM(87), SITE(184103)); Value x_111617 = ({ const Value t276876 = b_111613; ({ const Value t276877[] = {TX(20)}; invoke(t276876, NM(43), SITE(184104), t276877, uint32_t(1)); }); }); Value p_111618 = ({ const Value t276878[] = {x_111617, k_111616}; construct(G.Pen7_5863, t276878, uint32_t(2)); }); const Value t276879 = listOf(G.PANE3_5870); Value a2_111619 = element(t276879, 0.0); Value y02_111620 = element(t276879, 1.0); Value w_111621 = element(t276879, 2.0); Value h4_111622 = element(t276879, 3.0); double f3_111623 = 0.026; double g_111624 = 0.018;
(void)({ const bool t276880 = true; set(p_111618, NM(983), Value(t276880), SITE(184105)); t276880; });
(void)({ const Value t276881 = self; ({ const Value t276882[] = {x_111617, b_111613, d_111615}; invoke(t276881, NM(372), SITE(184106), t276882, uint32_t(3)); }); });
(void)({ const Value t276883 = p_111618; ({ const Value t276884[] = {Value(0.0), get(self, NM(262), SITE(184107)), Value(function(w21049, "", 1, {a2_111619, Value(f3_111623), Value(g_111624), y02_111620, w_111621, h4_111622, self}, 2))}; invoke(t276883, NM(54), SITE(184108), t276884, uint32_t(3)); }); });
(void)({ const Value t276885 = x_111617; ({ const Value t276886[] = {Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(0.0)}; invoke(t276885, NM(572), SITE(184109), t276886, uint32_t(6)); }); });
(void)({ const Value t276887 = x_111617; ({ const Value t276888[] = {Value((num(a2_111619) * num(k_111616))), Value(({ Value t276889 = get(self, NM(262), SITE(184110)); (num(t276889) - (num(add(y02_111620, h4_111622)) * num(k_111616))); })), Value((num(w_111621) * num(k_111616))), Value((num(h4_111622) * num(k_111616)))}; invoke(t276887, NM(1837), SITE(184111), t276888, uint32_t(4)); }); });
Value y_111625 = ({ const Value t276890 = l_111614; ({ const Value t276891[] = {TX(20)}; invoke(t276890, NM(43), SITE(184112), t276891, uint32_t(1)); }); });
(void)({ const Value t276892 = TX(17471); set(y_111625, NM(27), t276892, SITE(184113)); t276892; });
(void)({ const Value t276893 = y_111625; ({ const Value t276894[] = {Value(0.0), Value(0.0), get(l_111614, NM(29), SITE(184114)), get(l_111614, NM(42), SITE(184115))}; invoke(t276893, NM(46), SITE(184116), t276894, uint32_t(4)); }); });
(void)({ const Value t276895 = TX(640); set(y_111625, NM(243), t276895, SITE(184117)); t276895; });
(void)({ double t276896 = (num(get(l_111614, NM(29), SITE(184118))) * 0.66); double t276897 = (num(get(l_111614, NM(42), SITE(184119))) * 0.1); double t276898 = (num(get(l_111614, NM(29), SITE(184120))) * 0.72); double t276899 = (num(get(l_111614, NM(42), SITE(184121))) * 1.1); f1857(y_111625, Value(t276896), Value(t276897), Value(t276898), Value(t276899), listed({Value(255.0), Value(214.0), Value(158.0)}), Value(0.6)); });
(void)({ double t276900 = (num(get(l_111614, NM(29), SITE(184122))) * 0.74); double t276901 = (num(get(l_111614, NM(42), SITE(184123))) * 0.4); double t276902 = (num(get(l_111614, NM(29), SITE(184124))) * 0.4); double t276903 = (num(get(l_111614, NM(42), SITE(184125))) * 0.7); f1857(y_111625, Value(t276900), Value(t276901), Value(t276902), Value(t276903), listed({Value(255.0), Value(220.0), Value(172.0)}), Value(0.22)); });
(void)({ const Value t276904 = TX(128); set(y_111625, NM(243), t276904, SITE(184126)); t276904; });
(void)({ const Value t276905 = TX(17472); set(y_111625, NM(27), t276905, SITE(184127)); t276905; });
(void)({ const Value t276906 = y_111625; ({ const Value t276907[] = {Value((num(a2_111619) * num(k_111616))), Value(({ Value t276908 = get(self, NM(262), SITE(184128)); (num(t276908) - (num(add(y02_111620, h4_111622)) * num(k_111616))); })), Value((num(w_111621) * num(k_111616))), Value((num(h4_111622) * num(k_111616)))}; invoke(t276906, NM(46), SITE(184129), t276907, uint32_t(4)); }); });
(void)({ const Value t276909 = self; invoke(t276909, NM(3007), SITE(184130), nullptr, uint32_t(0)); });
return undefined;
}
// function 175837
Value w21257(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_112360 = c.fn->held_()[0];  Value p2_112361 = c[0]; 
return ({ const Value t278758[] = {p2_112361, made(SHAPE(921), {c2_112360})}; call(G.mug_1819, undefined, t278758, uint32_t(2)); });
}
// live 177210
Value w21459(const Call& c) { Globals& G = *now_; (void)c;     Value p_112967 = c[0]; Value t_112968 = c[1]; Value q3_112969 = c[2]; 
(void)({ const Value t280385 = q3_112969; ({ const Value t280386[] = {p_112967, t_112968, TX(3059), Value(1.65), made(SHAPE(578), {TX(87)})}; invoke(t280385, NM(2057), SITE(185748), t280386, uint32_t(5)); }); });
(void)({ const Value t280387 = p_112967; ({ const Value t280388[] = {Value(3.2), Value(0.0), Value(function(w21460, "", 1, {}, 2))}; invoke(t280387, NM(463), SITE(185749), t280388, uint32_t(3)); }); });
(void)({ const Value t280389[] = {p_112967, t_112968, Value(3.22), Value(0.86)}; call(G.steam3_5905, undefined, t280389, uint32_t(4)); });
(void)({ const Value t280390 = q3_112969; ({ const Value t280391[] = {p_112967, t_112968, TX(2863), Value(4.05), made(SHAPE(1347), {Value((-1.0)), TX(87)})}; invoke(t280390, NM(2057), SITE(185750), t280391, uint32_t(5)); }); });
Value a2_112970 = ({ const Value t280392 = q3_112969; ({ const Value t280393[] = {p_112967, t_112968, TX(14855), Value(6.7), made(SHAPE(2876), {Value((-1.0)), TX(17989), TX(17989), Value(9.4), Value(1.0)}), Value(0.32)}; invoke(t280392, NM(2057), SITE(185751), t280393, uint32_t(6)); }); });
if (!equal(a2_112970, null)) {
{
(void)({ const Value t280394 = p_112967; ({ const Value t280395[] = {a2_112970, Value(0.0), Value(function(w21462, "", 1, {}, 2))}; invoke(t280394, NM(463), SITE(185752), t280395, uint32_t(3)); }); });
}
}
return undefined;
}
// bolt 177774
Value w21545(const Call& c) { Globals& G = *now_; (void)c;     Value p_113197 = c[0]; Value a2_113198 = c[1]; Value b_113199 = c[2]; Value r_113200 = c[3]; Value t281060 = c[4]; if (t281060.undef()) t281060 = TX(1764); Value c2_113201 = t281060; 
(void)({ const Value t281061 = p_113197; ({ const Value t281062[] = {a2_113198, b_113199, Value((num(r_113200) * 1.5)), TX(18079), G.INK22_5942, Value(0.0016)}; invoke(t281061, NM(150), SITE(186049), t281062, uint32_t(6)); }); });
(void)({ const Value t281063 = p_113197; ({ const Value t281064[] = {({ const Value t281065 = global(NM(181), SITE(186050)); ({ const Value t281066[] = {made(SHAPE(12), {Value(6.0)}), Value(function(w21546, "", 2, {a2_113198, r_113200, b_113199}, 2))}; invoke(t281065, NM(139), SITE(186051), t281066, uint32_t(2)); }); }), c2_113201, G.INK22_5942, Value(0.002)}; invoke(t281063, NM(259), SITE(186052), t281064, uint32_t(4)); }); });
(void)({ const Value t281067 = p_113197; ({ const Value t281068[] = {({ const Value t281069 = global(NM(181), SITE(186053)); ({ const Value t281070[] = {made(SHAPE(12), {Value(6.0)}), Value(function(w21547, "", 2, {a2_113198, r_113200, b_113199}, 2))}; invoke(t281069, NM(139), SITE(186054), t281070, uint32_t(2)); }); }), TX(1752), Value(0.0)}; invoke(t281067, NM(259), SITE(186055), t281068, uint32_t(3)); }); });
return undefined;
}
// live 177805
Value w21556(const Call& c) { Globals& G = *now_; (void)c;     Value p_113232 = c[0]; Value t_113233 = c[1]; Value q3_113234 = c[2]; 
bool right_113235 = equal(get(q3_113234, NM(1066), SITE(186074)), TX(9)); double y_113236 = (num(get(q3_113234, NM(227), SITE(186075))) / 2.0); Value u_113237 = (right_113235 ? ({ const Value t281123[] = {q3_113234, t_113233, Value(0.9), Value(1.4)}; call(G.since_5990, undefined, t281123, uint32_t(4)); }) : Value(0.0)); double mn_113238 = (47.0 - (7.0 * num(u_113237))); double r_113239 = 0.235;
(void)({ const Value t281124 = p_113232; ({ const Value t281125[] = {Value(0.38), Value(0.3), Value(0.2), Value(0.1)}; invoke(t281124, NM(346), SITE(186076), t281125, uint32_t(4)); }); });
(void)({ const Value t281126[] = {p_113232, Value(0.38), Value(y_113236), Value(r_113239), Value(9.0), Value(mn_113238), made(SHAPE(2850), {TX(17530), (truthy(get(q3_113234, NM(557), SITE(186077))) ? Value(12.0) : add(t_113233, Value(4.0)))})}; call(G.clockface_5961, undefined, t281126, uint32_t(7)); });
(void)({ const Value t281127 = p_113232; ({ const Value t281128[] = {Value(0.3), Value((y_113236 + 0.1)), Value(0.1), Value(0.05), TX(7228), Value(0.0)}; invoke(t281127, NM(252), SITE(186078), t281128, uint32_t(6)); }); });
double a2_113240 = ((mn_113238 * num(G.TAU86_5941)) / 60.0);
if (right_113235) {
(void)({ double t281132 = ((0.38 + ((num(({ const Value t281129[] = {Value(a2_113240)}; call(G.sin11_5945, undefined, t281129, uint32_t(1)); })) * r_113239) * 0.55)) + 0.157); double t281133 = ((y_113236 + ((num(({ const Value t281130[] = {Value(a2_113240)}; call(G.cos10_5946, undefined, t281130, uint32_t(1)); })) * r_113239) * 0.55)) - 0.115); f6351(p_113232, TX(817), Value(t281132), Value(t281133), Value((-0.62)), 1.05, ({ Obj* t281131 = object(2); copyInto(t281131, get(G.CUFF_5994, NM(2139), SITE(186079))); t281131->put(NM(152), Value((-1.0))); Value{t281131}; })); });
} else {
(void)({ const Value t281134[] = {p_113232, t_113233, Value(0.66), Value((y_113236 + 0.16)), Value(0.1), Value(0.9)}; call(G.moth_5939, undefined, t281134, uint32_t(6)); });
}
return undefined;
}
// finger 177931
Value w21585(const Call& c) { Globals& G = *now_; (void)c;     Value q2_113323 = c[0]; 
return ({ const Value t281331[] = {Value(0.78), Value(0.0), Value(function(w21586, "", 3, {}, 2)), made(SHAPE(2905), {listed({Value(214.0), Value(214.0), Value(216.0)}), listed({listed({Value(0.5), TX(4021), Value((-8.0)), Value(0.5)}), listed({Value(1.4), TX(4497), Value((-16.0)), Value(0.5)})}), Value(function(w21587, "live", 3, {}, 2))})}; call(G.FLAT3_5985, undefined, t281331, uint32_t(4)); });
}
// function 178171
Value w21638(const Call& c) { Globals& G = *now_; (void)c;     Value p2_113493 = c[0]; 
return ({ const Value t281754[] = {p2_113493, Value(0.0), Value(0.0), Value(0.13), made(SHAPE(376), {listed({Value(10.0), Value(0.0)})})}; call(G.tower5_5962, undefined, t281754, uint32_t(5)); });
}
// function 178199
Value w21646(const Call& c) { Globals& G = *now_; (void)c;     Value p2_113515 = c[0]; 
(void)({ const Value t281809 = p2_113515; ({ const Value t281810[] = {Value((-0.17)), Value(0.0), Value(0.34), Value(0.19), TX(4156), G.INK22_5942, Value(0.012), Value(0.003)}; invoke(t281809, NM(165), SITE(186396), t281810, uint32_t(8)); }); });
(void)({ const Value t281811 = p2_113515; ({ const Value t281812[] = {Value((-0.05)), Value(0.19), Value(0.1), Value(0.02), TX(6307), G.INK22_5942, Value(0.004), Value(0.002)}; invoke(t281811, NM(165), SITE(186397), t281812, uint32_t(8)); }); });
(void)({ const Value t281813 = p2_113515; ({ const Value t281814[] = {TX(17872), Value(0.0), Value(0.06), Value(0.09), TX(17873)}; invoke(t281813, NM(160), SITE(186398), t281814, uint32_t(5)); }); });
return undefined;
}
// num4 178974
Value w21781(const Call& c) { (void)c;     Value x_113899 = c[0]; 
return Value(num(({ const Value t282944 = x_113899; ({ const Value t282945[] = {regex(TX(1), "g"), TX(2)}; invoke(t282944, NM(1575), SITE(187265), t282945, uint32_t(2)); }); })));
}
// scene 179069
Value w21802(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[0];    Value id_113926 = c[0]; 
return ({ const Value t283055 = G.tale_5346; ({ const Value t283056[] = {get(self, NM(78), SITE(187360)), id_113926}; invoke(t283055, NM(2069), SITE(187361), t283056, uint32_t(2)); }); });
}
// function 179468
Value w21866(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value c2_114049 = c[0]; 
return ({ const Value t283693 = self; ({ const Value t283694[] = {c2_114049}; invoke(t283693, NM(1420), SITE(188100), t283694, uint32_t(1)); }); });
}
// fitted 180194
Value w22046(const Call& c) { Globals& G = *now_; (void)c;     Value p_114402 = c[0]; 
Value k_114403 = ({ Value t284838 = get(G.SAY_39, NM(4), SITE(189239)); add(t284838, get(p_114402, NM(93), SITE(189240))); });
if (equal(get(p_114402, NM(87), SITE(189241)), k_114403)) {
return undefined;
}
(void)({ const Value t284839 = k_114403; set(p_114402, NM(87), t284839, SITE(189242)); t284839; });
double z_114404 = 15.0;
if (truthy(get(G.SAY_39, NM(4), SITE(189243)))) {
{
(void)({ const Value t284840 = TX(18640); set(G.ruler2_6093, NM(26), t284840, SITE(189244)); t284840; });
(void)(z_114404 = Jmax(12.5, Jmin(15.0, (std::floor(({ double t284843 = (30.0 * (num(get(G.SAY_39, NM(4), SITE(189245))) - 4.0)); (t284843 / Jmax(1.0, num(get(({ const Value t284841 = G.ruler2_6093; ({ const Value t284842[] = {get(p_114402, NM(93), SITE(189246))}; invoke(t284841, NM(28), SITE(189247), t284842, uint32_t(1)); }); }), NM(29), SITE(189248))))); })) / 2.0))));
}
}
(void)({ const Value t284844 = get(p_114402, NM(22), SITE(189249)); ({ const Value t284845[] = {TX(18641), add(Value(z_114404), TX(8))}; invoke(t284844, NM(23), SITE(189250), t284845, uint32_t(2)); }); });
return undefined;
}
// ruled2 180821
Value w22089(const Call& c) { Globals& G = *now_; (void)c;      
return ({ Obj* t285375 = object(3); copyInto(t285375, get(G.S36_6058, NM(2398), SITE(189724))); t285375->put(NM(84), call(G.boxNow_6134, undefined, nullptr, uint32_t(0))); t285375->put(NM(1849), Value(equal(get(G.S36_6058, NM(1161), SITE(189725)), TX(39)))); Value{t285375}; });
}
// power 181098
Value w22132(const Call& c) { Globals& G = *now_; (void)c;     Value v_114520 = c[0]; 
(void)({ const Value t285552 = G.host3_6039; ({ const Value t285553[] = {TX(2759), made(SHAPE(67), {v_114520})}; invoke(t285552, NM(2389), SITE(189896), t285553, uint32_t(2)); }); });
if (truthy(v_114520)) {
(void)({ const Value t285554[] = {Value(15.0)}; call(G.buzz_6096, undefined, t285554, uint32_t(1)); });
}
return undefined;
}
// function 181212
Value w22161(const Call& c) { Globals& G = *now_; (void)c;      
(void)({ const Value t285658 = G.tour_6350; ({ const Value t285659[] = {TX(1864), Value(({ Value t285660 = add(get(get(G.tour_6350, NM(206), SITE(189998)), NM(79), SITE(189999)), Value(1.0)); Jmod(num(t285660), num(lengthOf(G.LANDS6_4984, SITE(190000)))); }))}; invoke(t285658, NM(482), SITE(190001), t285659, uint32_t(2)); }); });
(void)({ const Value t285661 = G.tour_6350; invoke(t285661, NM(404), SITE(190002), nullptr, uint32_t(0)); });
(void)call(G.homeland_6224, undefined, nullptr, uint32_t(0));
(void)({ const Value t285662[] = {({ Value t285665 = add(({ Value t285663 = G.LANDS6_4984; element(t285663, get(get(G.tour_6350, NM(206), SITE(190003)), NM(79), SITE(190004))); }), TX(2849)); add(t285665, ({ Value t285664 = G.LINES7_4985; element(t285664, get(get(G.tour_6350, NM(206), SITE(190005)), NM(79), SITE(190006))); })); }), TX(2), Value(4000.0)}; call(G.say4_7585, undefined, t285662, uint32_t(3)); });
if (equal(G.sheet9_6262, TX(2874))) {
(void)f6420(TX(2874), Value(true));
}
return undefined;
}
// togDemo 181413
Value w22195(const Call& c) { Globals& G = *now_; (void)c;      
if (equal(get(G.S36_6058, NM(1161), SITE(190162)), TX(2874))) {
{
Value t_114564 = get(G.host3_6039, NM(581), SITE(190163));
if (truthy(({ Value t285808; t285808 = ({ const Value t285809 = get(G.tour_6350, NM(2486), SITE(190164)); if (t285809.none()) goto L285807; get(t285809, NM(1419), SITE(190165)); }); L285807: t285808; }))) {
return ({ const Value t285810 = get(G.tour_6350, NM(2486), SITE(190166)); invoke(t285810, NM(205), SITE(190167), nullptr, uint32_t(0)); });
}
Value no_114565 = (less(get(t_114564, NM(2452), SITE(190168)), Value(0.0), 1) ? TX(2) : ({ const Value t285811[] = {t_114564}; call(G.noCruise_6240, undefined, t285811, uint32_t(1)); }));
if (truthy(no_114565)) {
return ({ const Value t285812[] = {no_114565, TX(2), Value(2400.0)}; call(G.say4_7585, undefined, t285812, uint32_t(3)); });
}
return ({ const Value t285813 = G.host3_6039; ({ const Value t285814[] = {TX(4979), made(SHAPE(67), {Value((less(get(t_114564, NM(2452), SITE(190172)), Value(0.0), 1) ? 0.0 : ({ Value t285817 = ({ const Value t285815 = G.U_21; ({ const Value t285816[] = {get(t_114564, NM(1909), SITE(190169))}; invoke(t285815, NM(194), SITE(190170), t285816, uint32_t(1)); }); }); (num(t285817) / num(get(G.U_21, NM(87), SITE(190171)))); })))})}; invoke(t285813, NM(2389), SITE(190173), t285814, uint32_t(2)); }); });
}
}
(void)({ Value t285819 = G.S36_6058; ({ const bool t285818 = !truthy(get(G.S36_6058, NM(2395), SITE(190174))); set(t285819, NM(2395), Value(t285818), SITE(190175)); t285818; }); });
if (truthy(({ const Value t285820 = get(G.S36_6058, NM(2395), SITE(190176)); !truthy(t285820) ? t285820 : Value(!less(get(get(G.host3_6039, NM(581), SITE(190177)), NM(2393), SITE(190178)), Value(0.0), 1)); }))) {
(void)({ const Value t285821 = G.host3_6039; ({ const Value t285822[] = {TX(3262), made(SHAPE(1097), {Value(false)})}; invoke(t285821, NM(2389), SITE(190179), t285822, uint32_t(2)); }); });
}
(void)({ const Value t285823 = G.host3_6039; ({ const Value t285824[] = {TX(66), made(SHAPE(1096), {Value(2.0), Value(num(get(G.S36_6058, NM(2395), SITE(190180))))})}; invoke(t285823, NM(2389), SITE(190181), t285824, uint32_t(2)); }); });
(void)f6423();
return undefined;
}
// function 181664
Value w22260(const Call& c) { Globals& G = *now_; (void)c;   const Value k_114675 = c.fn->held_()[0];  const Value t286102 = listOf(c[0]); Value v_114676 = element(t286102, 0.0); 
return ({ const Value t286103[] = {v_114676, get(element(G.OPT_6269, k_114675), NM(81), SITE(190405))}; call(G.isOn_6277, undefined, t286103, uint32_t(2)); });
}
// function 181665
Value w22261(const Call& c) { Globals& G = *now_; (void)c;     const Value t286104 = listOf(c[0]); Value k_114677 = element(t286104, 0.0); Value n3_114678 = element(t286104, 1.0); 
return glue({TX(18841), (equal(G.openK_6267, k_114677) ? TX(18740) : TX(2)), TX(18842), k_114677, TX(14086), n3_114678, TX(2852), f22259(k_114677), TX(18807), n3_114678, TX(18843), f22259(k_114677), TX(18474)});
}
// rules 181814
Value w22330(const Call& c) { Globals& G = *now_; (void)c;      
return f6417(get(G.S36_6058, NM(454), SITE(190775)), Value(true));
}
// away2 182218
Value w22392(const Call& c) { Globals& G = *now_; (void)c;      
return Value((equal(get(G.S36_6058, NM(353), SITE(191152)), TX(241)) || equal(get(G.S36_6058, NM(353), SITE(191153)), TX(4882))));
}
// function 183385
Value w22527(const Call& c) { (void)c;     Value q2_114954 = c[0]; 
return (truthy(({ Value t287460; t287460 = ({ const Value t287461 = get(q2_114954, NM(1514), SITE(191558)); if (t287461.none()) goto L287459; get(t287461, NM(2474), SITE(191559)); }); L287459: t287460; })) ? get(get(get(q2_114954, NM(1514), SITE(191552)), NM(517), SITE(191553)), NM(3), SITE(191554)) : get(get(get(q2_114954, NM(78), SITE(191555)), NM(517), SITE(191556)), NM(3), SITE(191557)));
}
// hello 183527
Value w22540(const Call& c) { Globals& G = *now_; (void)c;      
return G.hello_6259;
}
void endOf18() {}
extern const Place PLACES18[] = {{(const void*)f336, "road.js:76 hold4"},
{(const void*)w376, "road.js:158 function"},
{(const void*)w613, "carart.js:1297 function"},
{(const void*)w617, "carart.js:1300 function"},
{(const void*)f627, "carart.js:1350 drawCar"}, {(const void*)w627, "carart.js:1350 drawCar"},
{(const void*)f641, "carart.js:1365 lay3"},
{(const void*)f783, "figure.js:162 arm3"},
{(const void*)w826, "figure.js:210 shovel"},
{(const void*)w875, "figure.js:214 pad"},
{(const void*)w944, "fauna.js:294 function"},
{(const void*)f1000, "roadyard.js:53 fixed"},
{(const void*)f1022, "stationroom.js:83 put7"},
{(const void*)w1024, "stationroom.js:83 function"},
{(const void*)f1098, "roadstop.js:193 tint4"}, {(const void*)w1098, "roadstop.js:193 tint4"},
{(const void*)w1121, "restplace.js:43 function"},
{(const void*)g1163, "stationlocal.js:54 function"}, {(const void*)w1163, "stationlocal.js:54 function"},
{(const void*)w1209, "stationlocal.js:81 function"},
{(const void*)g1358, "stationwild.js:12 function"}, {(const void*)w1358, "stationwild.js:12 function"},
{(const void*)g1439, "stationwild.js:50 function"}, {(const void*)w1439, "stationwild.js:50 function"},
{(const void*)g1441, "stationwild.js:52 function"}, {(const void*)w1441, "stationwild.js:52 function"},
{(const void*)g1442, "stationwild.js:53 function"}, {(const void*)w1442, "stationwild.js:53 function"},
{(const void*)g1496, "stationwild.js:65 function"}, {(const void*)w1496, "stationwild.js:65 function"},
{(const void*)f1770, "africabeasts.js:103 limb6"},
{(const void*)w1776, "africabeasts.js:109 function"},
{(const void*)w1791, "cloudpaint.js:13 function"},
{(const void*)f1948, "roadpaint.js:30 trace3"},
{(const void*)f1982, "roadpaint.js:68 loose3"}, {(const void*)w1982, "roadpaint.js:68 loose3"},
{(const void*)f2103, "roadview.js:360 H6"},
{(const void*)w2138, "roadview.js:401 function"},
{(const void*)f2156, "roadview.js:429 end"},
{(const void*)f2244, "roadview.js:588 looks"}, {(const void*)w2244, "roadview.js:588 looks"},
{(const void*)w2307, "roadview.js:714 function"},
{(const void*)f2410, "roadview.js:290 nearAt"},
{(const void*)w2480, "roadview.js:845 function"},
{(const void*)f2625, "nevadaland.js:63 r"},
{(const void*)w2674, "nevadaland.js:162 function"},
{(const void*)f2735, "nevadacity.js:160 hid"}, {(const void*)w2735, "nevadacity.js:160 hid"},
{(const void*)f2786, "africaview.js:97 r"}, {(const void*)w2786, "africaview.js:97 r"},
{(const void*)f3056, "floridaview.js:106 pools"},
{(const void*)f3188, "moontown.js:149 flyers"},
{(const void*)f3193, "mooncity.js:28 put"},
{(const void*)w3263, "mooncity.js:111 function"},
{(const void*)w3264, "mooncity.js:111 look"},
{(const void*)f3289, "mooncity.js:131 welders"}, {(const void*)w3289, "mooncity.js:131 welders"},
{(const void*)f3419, "moonlockview.js:54 fit4"},
{(const void*)f3502, "dreamview.js:98 lattice"},
{(const void*)f3531, "japankit.js:140 paddies2"},
{(const void*)f3561, "japankit.js:184 r"},
{(const void*)w3562, "japankit.js:184 function"},
{(const void*)f3729, "japansights.js:46 stationfront"}, {(const void*)w3729, "japansights.js:46 stationfront"},
{(const void*)w3784, "japanlittles.js:23 function"},
{(const void*)w3997, "earth.js:100 function"},
{(const void*)f4023, "roofs.js:122 roof3"},
{(const void*)f4042, "gallery.js:15 lo"}, {(const void*)w4042, "gallery.js:15 lo"},
{(const void*)f4199, "mend.js:22 line9"},
{(const void*)f4290, "form3.js:89 ears"},
{(const void*)w4293, "form3.js:102 function"},
{(const void*)w4298, "form3.js:102 function"},
{(const void*)w4359, "form3.js:134 function"},
{(const void*)f4410, "houses.js:11 mould"},
{(const void*)w4444, "houses.js:42 function"},
{(const void*)f4500, "cast.js:51 L3"},
{(const void*)w4510, "meet.js:10 lanes"},
{(const void*)f4556, "meet.js:93 on13"},
{(const void*)w4563, "meet.js:103 function"},
{(const void*)f4574, "meet.js:126 chute"}, {(const void*)w4574, "meet.js:126 chute"},
{(const void*)w4614, "tokyo.js:35 function"},
{(const void*)f4651, "wetland.js:14 q2"},
{(const void*)w4714, "solid.js:9 draw"},
{(const void*)w4990, "rows.js:11 function"},
{(const void*)w5002, "moonview.js:38 function"},
{(const void*)w5102, "order.js:10 function"},
{(const void*)w5108, "order.js:12 function"},
{(const void*)f5164, "builder.js:22 putBack"},
{(const void*)w5192, "builder.js:104 function"},
{(const void*)f5210, "builder.js:129 asking2"},
{(const void*)f5307, "story.js:578 put7"},
{(const void*)f5314, "story.js:537 waiting"}, {(const void*)w5314, "story.js:537 waiting"},
{(const void*)w5569, "career.js:941 function"},
{(const void*)w5572, "career.js:953 view9"},
{(const void*)w5735, "shopollie.js:65 function"},
{(const void*)w5785, "shopollie.js:144 function"},
{(const void*)w5793, "shopollie.js:171 at"},
{(const void*)w5917, "shopshed.js:17 function"},
{(const void*)w5931, "shopshed.js:123 function"},
{(const void*)f5959, "shopshed.js:163 x"},
{(const void*)w5990, "shopshed.js:201 function"},
{(const void*)w6186, "shopacts.js:105 function"},
{(const void*)f6227, "shoplife.js:77 idle4"},
{(const void*)w6244, "shopdeal.js:26 function"},
{(const void*)w6286, "shopbig.js:12 function"},
{(const void*)w6323, "shopbig.js:54 function"},
{(const void*)w6330, "shopfilm.js:51 function"},
{(const void*)w6400, "main.js:186 function"},
{(const void*)w6533, "draw.js:110 function"},
{(const void*)w6602, "draw.js:247 setCar"},
{(const void*)w6652, "draw.js:328 setCar"},
{(const void*)w6797, "dials2.js:303 live"},
{(const void*)w6912, "dials.js:87 function"},
{(const void*)w6925, "dials.js:117 every"},
{(const void*)w6939, "dials.js:135 crystal"},
{(const void*)w6970, "dials.js:172 live"},
{(const void*)w7037, "dials.js:339 wing"},
{(const void*)w7038, "dials.js:340 live"},
{(const void*)w7123, "dials.js:448 back"},
{(const void*)w7142, "dials.js:496 bare"},
{(const void*)w7246, "clocks.js:209 function"},
{(const void*)w7326, "report.js:14 open"},
{(const void*)w7454, "keysigns.js:3 letter"},
{(const void*)f7592, "water.js:52 r"},
{(const void*)w7641, "germanyview.js:86 VINES"},
{(const void*)w7698, "germanydom.js:6 matAt"},
{(const void*)w7765, "pumproofs.js:22 set2"},
{(const void*)w7777, "pumproofs.js:30 thick"},
{(const void*)w7790, "pumproofs.js:39 function"},
{(const void*)w7905, "alpsview.js:67 function"},
{(const void*)w7944, "alpsview.js:136 fountain"},
{(const void*)w7947, "alpsview.js:138 haydry"},
{(const void*)w8025, "germanysights.js:95 digger"},
{(const void*)w8078, "germanyland.js:12 share"},
{(const void*)w8087, "germanyland.js:26 fruit"},
{(const void*)w8326, "loads.js:29 rod"},
{(const void*)w8370, "paint.js:79 function"},
{(const void*)w8392, "carvents.js:37 function"},
{(const void*)w8401, "carpipes.js:18 function"},
{(const void*)w8454, "carart.js:1336 function"},
{(const void*)w8528, "roadhorn.js:56 function"},
{(const void*)w8534, "roadhorn.js:66 function"},
{(const void*)w8540, "roaddrivers.js:70 bell"},
{(const void*)w8614, "roadclose.js:46 function"},
{(const void*)w8647, "roadsolid.js:35 fresh"},
{(const void*)w8668, "roadroom.js:23 slip"},
{(const void*)w8827, "traffic.js:246 clear"},
{(const void*)w8857, "figure.js:29 sneeze"},
{(const void*)w8946, "figure.js:119 skate"},
{(const void*)w8991, "fauna.js:272 curveTo"},
{(const void*)w9151, "stationkinds.js:42 diner"},
{(const void*)w9227, "roadstop.js:132 function"},
{(const void*)w9344, "stationplays.js:87 function"},
{(const void*)g9347, "stationplays.js:89 function"}, {(const void*)w9347, "stationplays.js:89 function"},
{(const void*)g9382, "stationplays.js:110 function"}, {(const void*)w9382, "stationplays.js:110 function"},
{(const void*)w9504, "stationlife.js:129 step"},
{(const void*)w9728, "shopwrecks.js:1 mesh"},
{(const void*)w9748, "shopthings.js:1 box"},
{(const void*)w9939, "cloudpaint.js:120 function"},
{(const void*)w10018, "weather.js:72 kind"},
{(const void*)w10025, "weather.js:85 function"},
{(const void*)w10047, "weather.js:192 dent"},
{(const void*)w10101, "wild.js:78 things"},
{(const void*)w10130, "wild.js:131 tick"},
{(const void*)w10183, "weatherview.js:89 function"},
{(const void*)w10304, "shopthings.js:130 function"},
{(const void*)w10402, "roaddust.js:51 stone"},
{(const void*)w10444, "light.js:148 S6"},
{(const void*)w10466, "stills.js:20 clear"},
{(const void*)f10499, "roadview.js:116 seen2"},
{(const void*)w10545, "roadview.js:187 airOf"},
{(const void*)w10549, "alpssights.js:7 afloat2"},
{(const void*)w10671, "alpsland.js:8 jags"},
{(const void*)w10823, "alps.js:65 dwarf"},
{(const void*)f10841, "nevadaview.js:12 X"}, {(const void*)w10841, "nevadaview.js:12 X"},
{(const void*)w10962, "nevadaview.js:278 locals"},
{(const void*)w11028, "nevadaland.js:30 utah"},
{(const void*)w11106, "nevadacanyon.js:29 share4"},
{(const void*)w11141, "nevadasights.js:22 R5"},
{(const void*)w11159, "nevadasights.js:40 function"},
{(const void*)w11230, "nevadasights.js:123 function"},
{(const void*)w11238, "nevadasights.js:133 openpit"},
{(const void*)w11245, "nevadasights.js:137 minetown"},
{(const void*)w11280, "nevadalittles.js:12 day7"},
{(const void*)w11286, "nevadalittles.js:19 lying2"},
{(const void*)w11319, "nevadalittles.js:63 redjeeps"},
{(const void*)w11383, "nevadalittles.js:138 convoy"},
{(const void*)w11425, "nevadacity.js:5 kit4"},
{(const void*)w11456, "nevadacity.js:64 lightvault"},
{(const void*)w11512, "africaplants.js:4 stick2"},
{(const void*)f11526, "africaplants.js:18 h4"},
{(const void*)w11551, "africaplants.js:32 function"},
{(const void*)w11582, "africahouses.js:57 goats"},
{(const void*)w11589, "africalittles.js:17 basin"},
{(const void*)w11592, "africalittles.js:19 walkOf"},
{(const void*)w11627, "africalittles.js:47 desertlions"},
{(const void*)w11639, "africalittles.js:56 flamingos"},
{(const void*)w11679, "africalittles.js:91 camp"},
{(const void*)w11712, "africaview.js:30 waterhole"},
{(const void*)w11820, "africamarket.js:5 function"},
{(const void*)f12219, "africaplaces.js:120 X"},
{(const void*)w12252, "africaplaces.js:156 function"},
{(const void*)w12512, "floridaview.js:9 P27"},
{(const void*)w12524, "floridaview.js:22 slashpine"},
{(const void*)w12566, "floridaview.js:154 bannerplane"},
{(const void*)w12593, "floridaview.js:185 function"},
{(const void*)w12629, "floridaview.js:230 boards"},
{(const void*)w12657, "floridaview.js:259 heron"},
{(const void*)w12667, "floridaview.js:269 caneman"},
{(const void*)w12781, "floridaplaces.js:192 function"},
{(const void*)w12814, "floridaplaces.js:220 canefire"},
{(const void*)w12909, "floridacity.js:43 function"},
{(const void*)w13073, "moonstamp.js:75 pipes"},
{(const void*)w13090, "moontown.js:16 function"},
{(const void*)w13173, "moontown.js:135 pickItem"},
{(const void*)w13214, "mooncity.js:92 lookOf5"},
{(const void*)w13256, "moonsky.js:62 lamp6"},
{(const void*)w13301, "moonlockview.js:122 lockHull"},
{(const void*)w13363, "moonrest.js:7 glowAt"},
{(const void*)w13382, "dreamview.js:23 function"},
{(const void*)w13433, "dreamview.js:159 bouldertrack"},
{(const void*)w13453, "dream.js:17 laid"},
{(const void*)w13636, "japanplaces.js:20 shinkansen"},
{(const void*)w13642, "japanplaces.js:29 greenhouses"},
{(const void*)w13747, "japanlittles.js:40 DAYTIME"},
{(const void*)w13830, "japanlittles.js:131 deerpark"},
{(const void*)w13843, "japanlittles.js:144 lanternrow"},
{(const void*)w13844, "japanlittles.js:144 function"},
{(const void*)w13892, "japan.js:10 plain7"},
{(const void*)w13946, "track.js:47 unbow"},
{(const void*)w14188, "sites.js:23 face"},
{(const void*)w14203, "sites.js:42 car"},
{(const void*)f14221, "sites.js:67 P16"},
{(const void*)w14267, "sites.js:135 cones"},
{(const void*)w14462, "moon.js:62 veil"},
{(const void*)f14543, "moon.js:130 cross5"},
{(const void*)f14544, "moon.js:130 one9"},
{(const void*)w14600, "moon.js:158 o"},
{(const void*)w14685, "moon.js:235 function"},
{(const void*)w14735, "form3.js:170 apartX"},
{(const void*)w14811, "cast.js:33 stands5"},
{(const void*)w14848, "scene.js:14 mixc11"},
{(const void*)w14865, "scene.js:43 dry"},
{(const void*)w14933, "scene.js:169 lot"},
{(const void*)w14942, "scene.js:179 function"},
{(const void*)w15264, "skin.js:8 round10"},
{(const void*)w15335, "traffic.js:131 over"},
{(const void*)w15410, "traffic.js:274 nose"},
{(const void*)w15603, "traffic.js:616 front"},
{(const void*)f15620, "traffic.js:643 g"},
{(const void*)w15636, "traffic.js:659 nose"},
{(const void*)w15741, "young.js:7 curve3"},
{(const void*)w15809, "young.js:438 rear"},
{(const void*)w15863, "street.js:48 vent4"},
{(const void*)w15933, "icons.js:15 side4"},
{(const void*)w15952, "icons.js:174 rear"},
{(const void*)w15989, "icons.js:597 function"},
{(const void*)w16076, "cars2.js:162 function"},
{(const void*)w16106, "groupc.js:3 top2"},
{(const void*)w16285, "maker.js:9 mips"},
{(const void*)w16359, "herd.js:23 function"},
{(const void*)w16426, "yard.js:8 step"},
{(const void*)w16515, "rear.js:15 function"},
{(const void*)w16529, "hall.js:9 function"},
{(const void*)w16625, "view.js:161 far_"},
{(const void*)w16646, "room.js:10 function"},
{(const void*)w16677, "room.js:47 U"},
{(const void*)w16917, "scene.js:178 hold"},
{(const void*)w16955, "scene.js:345 riderFlies"},
{(const void*)w16978, "scene.js:405 function"},
{(const void*)w16982, "scene.js:424 rest"},
{(const void*)w17015, "scene.js:601 panelled"},
{(const void*)w17230, "profile.js:18 function"},
{(const void*)w17236, "garage.js:13 h"},
{(const void*)w17238, "garage.js:16 chip3"},
{(const void*)w17408, "surroundlife.js:6 lim3"},
{(const void*)w17448, "surroundlife.js:45 function"},
{(const void*)w17457, "surroundlife.js:54 function"},
{(const void*)w17550, "surroundlife.js:153 function"},
{(const void*)w17601, "surroundlife.js:200 function"},
{(const void*)w17656, "surround.js:53 function"},
{(const void*)w17663, "surround.js:60 function"},
{(const void*)w17672, "surround.js:69 function"},
{(const void*)w17697, "surround.js:96 function"},
{(const void*)w17711, "surround.js:110 function"},
{(const void*)w17725, "surround.js:125 function"},
{(const void*)w17774, "surround.js:165 function"},
{(const void*)w17857, "surround.js:288 function"},
{(const void*)w17897, "station.js:99 function"},
{(const void*)w17965, "station.js:224 airs"},
{(const void*)g18025, "announcer.js:54 load"}, {(const void*)w18025, "announcer.js:54 load"},
{(const void*)w18106, "announcer.js:118 hush"},
{(const void*)w18133, "stage.js:67 sweeps"},
{(const void*)f18168, "stage.js:143 tube7"},
{(const void*)f18277, "venue.js:151 tone3"}, {(const void*)w18277, "venue.js:151 tone3"},
{(const void*)w18279, "venue.js:151 function"},
{(const void*)f18293, "venue.js:164 ink2"}, {(const void*)w18293, "venue.js:164 ink2"},
{(const void*)f18299, "venue.js:168 poly2"},
{(const void*)w18362, "tour.js:26 function"},
{(const void*)w18398, "tour.js:83 cut"},
{(const void*)w18418, "tour.js:139 word_"},
{(const void*)f18561, "hello.js:82 rail3"},
{(const void*)w18644, "story.js:56 log"},
{(const void*)w18674, "story.js:115 only"},
{(const void*)w18717, "story.js:194 log"},
{(const void*)w18791, "story.js:319 then"},
{(const void*)w18810, "story.js:349 log"},
{(const void*)w18901, "story.js:510 function"},
{(const void*)w18985, "career.js:234 groundOf"},
{(const void*)w18987, "career.js:237 atHome"},
{(const void*)w19036, "career.js:315 ofWorth"},
{(const void*)w19065, "career.js:407 function"},
{(const void*)w19081, "career.js:460 win"},
{(const void*)w19160, "career.js:502 title"},
{(const void*)w19321, "career.js:881 buildPrice"},
{(const void*)w19358, "career.js:963 function"},
{(const void*)f19556, "careerrun.js:105 row7"},
{(const void*)w19626, "shopcar.js:5 constructor"},
{(const void*)w19646, "shopcar.js:55 sparks2"},
{(const void*)w19663, "shopmarta.js:39 function"},
{(const void*)w19855, "shopollie.js:180 function"},
{(const void*)w19928, "shopdrive.js:1 extras"},
{(const void*)w19932, "shopdrive.js:1 plan"},
{(const void*)w19962, "shopdrive.js:64 function"},
{(const void*)w19972, "shopdrive.js:68 function"},
{(const void*)w19976, "shopdrive.js:70 state2"},
{(const void*)w19992, "shophome.js:27 cold2"},
{(const void*)w20242, "shopshed.js:244 eased"},
{(const void*)w20245, "shoppaint.js:5 on7"},
{(const void*)w20347, "shoplife.js:36 at"},
{(const void*)w20390, "shoplife.js:49 function"},
{(const void*)w20415, "shoplife.js:70 seeded"},
{(const void*)w20492, "shop.js:14 function"},
{(const void*)w20494, "shop.js:19 enter"},
{(const void*)w20509, "shop.js:35 step"},
{(const void*)w20515, "shop.js:47 function"},
{(const void*)w20536, "shop.js:61 next"},
{(const void*)w20562, "shop.js:92 function"},
{(const void*)w20600, "shopview.js:18 load"},
{(const void*)w20699, "shopbig.js:5 puff2"},
{(const void*)w20757, "shopfilm.js:59 kept15"},
{(const void*)f20776, "firstplaces.js:22 tyre2"},
{(const void*)w20826, "firstplaces.js:119 lamps"},
{(const void*)w20927, "firstevening.js:153 function"},
{(const void*)w21048, "lastweek.js:28 bake"},
{(const void*)w21257, "weekcard.js:173 function"},
{(const void*)w21459, "storyart.js:119 live"},
{(const void*)w21545, "storyart.js:165 bolt"},
{(const void*)w21556, "storyart.js:171 live"},
{(const void*)w21585, "storyart.js:185 finger"},
{(const void*)w21638, "storyart.js:202 function"},
{(const void*)w21646, "storyart.js:204 function"},
{(const void*)w21781, "careerview.js:11 num4"},
{(const void*)w21802, "careerview.js:71 scene"},
{(const void*)w21866, "careerview.js:157 function"},
{(const void*)w22046, "main.js:121 fitted"},
{(const void*)w22089, "main.js:249 ruled2"},
{(const void*)w22132, "main.js:286 power"},
{(const void*)w22161, "main.js:300 function"},
{(const void*)w22195, "main.js:326 togDemo"},
{(const void*)w22260, "main.js:394 function"},
{(const void*)w22261, "main.js:395 function"},
{(const void*)w22330, "main.js:446 rules"},
{(const void*)w22392, "main.js:501 away2"},
{(const void*)w22527, "main.js:713 function"},
{(const void*)w22540, "main.js:733 hello"},
{(const void*)endOf18, nullptr}};
extern const size_t PLACED18 = sizeof PLACES18 / sizeof(Place);
