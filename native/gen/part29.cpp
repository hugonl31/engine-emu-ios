#include "game.hpp"
// function 9561
Value w47(const Call& c) { (void)c;   const double X_7714 = num(c.fn->held_()[0]);  Value t_7723 = c[0]; 
return Value((less(Value(X_7714), add(get(t_7723, NM(120), SITE(398)), Value(5.0)), 1) && (X_7714 < (num(get(t_7723, NM(121), SITE(399))) - 5.0))));
}
// fillText 10537
Value w122(const Call& c) { (void)c; Value self = c.self;  const Value out10_8190 = c.fn->held_()[0]; const Value X_8187 = c.fn->held_()[1]; const Value Y_8188 = c.fn->held_()[2]; const Value own9_8191 = c.fn->held_()[3]; Box* M7_8192 = reinterpret_cast<Box*>(c.fn->held_()[4].b);  Value t_8283 = c[0]; Value x_8284 = c[1]; Value y_8285 = c[2]; 
Value q2_8286 = f106(self, x_8284, y_8285, M7_8192);
Value e_8287 = f106(self, x_8284, add(y_8285, ({ const Value t1219 = ({ const Value t1215[] = {element(({ const Value t1218 = ({ const Value t1216 = regex(TX(103), ""); ({ const Value t1217[] = {get(self, NM(24), SITE(832))}; invoke(t1216, NM(244), SITE(833), t1217, uint32_t(1)); }); }); truthy(t1218) ? t1218 : listed({Value(0.0), Value(10.0)}); }), 1.0)}; call(global(NM(243), SITE(831)), undefined, t1215, uint32_t(1)); }); truthy(t1219) ? t1219 : Value(10.0); })), M7_8192);
(void)({ const Value t1222 = ({ const Value t1221 = out10_8190; Value t1220 = get(t1221, NM(245), SITE(834)); if (!truthy(t1220)) { t1220 = Value(array()); set(t1221, NM(245), t1220, SITE(835)); } t1220; }); ({ const Value t1223[] = {listed({({ const Value t1224[] = {element(q2_8286, 0.0)}; call(X_8187, undefined, t1224, uint32_t(1)); }), ({ const Value t1225[] = {element(q2_8286, 1.0)}; call(Y_8188, undefined, t1225, uint32_t(1)); }), Value(std::fabs(({ Value t1228 = ({ const Value t1226[] = {element(e_8287, 1.0)}; call(Y_8188, undefined, t1226, uint32_t(1)); }); (num(t1228) - num(({ const Value t1227[] = {element(q2_8286, 1.0)}; call(Y_8188, undefined, t1227, uint32_t(1)); }))); })))})}; invoke(t1222, NM(2), SITE(836), t1223, uint32_t(1)); }); });
(void)({ const Value t1229 = get(own9_8191, NM(29), SITE(837)); ({ const Value t1230[] = {self, argumentsOf(c)}; invoke(t1229, NM(242), SITE(838), t1230, uint32_t(2)); }); });
return undefined;
}
// road 19796
Value f311(Value seed2_9853_p, Value opt_9854) { Globals& G = *now_; if (missing(seed2_9853_p)) seed2_9853_p = Value(1.0); Box* seed2_9853 = box(seed2_9853_p); if (missing(opt_9854)) opt_9854 = Value(object()); 
Box* land2_9855 = box();
Box* REG_9856 = box();
Box* JOURNEYS_9857 = box();
Box* NAMES13_9858 = box();
Box* day0_9861 = box();
Box* journeys9_9863 = box();
Box* levels_9864 = box();
Box* chapters_9865 = box();
Box* N8_9871 = box();
Box* wished_9877 = box();
Box* owners_9880 = box();
Box* here3_9892 = box();
Box* find2_9893 = box();
Box* EDGE6_9896 = box();
Box* blend4_9897 = box();
Box* of3_9907 = box();
Box* sky2_9908 = box();
Box* windAt_9911 = box();
Box* self2_9919 = box();
Box* build9_9889 = box();
build9_9889->v = Value(function(w312, "build9", 1, {Value(reinterpret_cast<uint64_t>(REG_9856), 0), Value(reinterpret_cast<uint64_t>(seed2_9853), 0), Value(reinterpret_cast<uint64_t>(land2_9855), 0), Value(reinterpret_cast<uint64_t>(NAMES13_9858), 0), Value(reinterpret_cast<uint64_t>(N8_9871), 0), Value(reinterpret_cast<uint64_t>(journeys9_9863), 0), Value(reinterpret_cast<uint64_t>(JOURNEYS_9857), 0), Value(reinterpret_cast<uint64_t>(levels_9864), 0), Value(reinterpret_cast<uint64_t>(wished_9877), 0), Value(reinterpret_cast<uint64_t>(owners_9880), 0)}, 0));
Value at15_9913 = Value(function(w373, "at15", 1, {Value(reinterpret_cast<uint64_t>(find2_9893), 0), Value(reinterpret_cast<uint64_t>(sky2_9908), 0), Value(reinterpret_cast<uint64_t>(windAt_9911), 0), Value(reinterpret_cast<uint64_t>(land2_9855), 0), Value(reinterpret_cast<uint64_t>(self2_9919), 0), Value(reinterpret_cast<uint64_t>(here3_9892), 0), Value(reinterpret_cast<uint64_t>(seed2_9853), 0), Value(reinterpret_cast<uint64_t>(of3_9907), 0), Value(reinterpret_cast<uint64_t>(day0_9861), 0), Value(reinterpret_cast<uint64_t>(journeys9_9863), 0), Value(reinterpret_cast<uint64_t>(JOURNEYS_9857), 0), Value(reinterpret_cast<uint64_t>(N8_9871), 0), Value(reinterpret_cast<uint64_t>(chapters_9865), 0), Value(reinterpret_cast<uint64_t>(build9_9889), 0), Value(reinterpret_cast<uint64_t>(blend4_9897), 0), Value(reinterpret_cast<uint64_t>(REG_9856), 0), Value(reinterpret_cast<uint64_t>(EDGE6_9896), 0)}, 0));
(void)(seed2_9853->v = Value(double(i32(std::floor(num(seed2_9853->v))) | i32(0.0))));
land2_9855->v = ({ const Value t4471 = get(opt_9854, NM(78), SITE(2851)); truthy(t4471) ? t4471 : G.europe_757; }); REG_9856->v = get(land2_9855->v, NM(408), SITE(2852)); JOURNEYS_9857->v = get(land2_9855->v, NM(409), SITE(2853)); NAMES13_9858->v = get(land2_9855->v, NM(403), SITE(2854));
(void)({ const Value t4472[] = {land2_9855->v}; call(G.known_249, undefined, t4472, uint32_t(1)); });
double lat2_9860 = ({ Value t4475 = ({ const Value t4474 = ({ const Value t4473 = get(opt_9854, NM(410), SITE(2855)); !t4473.none() ? t4473 : get(land2_9855->v, NM(410), SITE(2856)); }); !t4474.none() ? t4474 : Value(47.0); }); (num(t4475) * G.RAD2_760); }); day0_9861->v = ({ const Value t4476 = get(opt_9854, NM(278), SITE(2857)); !t4476.none() ? t4476 : Value(285.0); }); Value year_9862 = ({ const Value t4477 = get(opt_9854, NM(411), SITE(2858)); !t4477.none() ? t4477 : Value(2026.0); });
journeys9_9863->v = construct(global(NM(412), SITE(2859)), nullptr, uint32_t(0)); levels_9864->v = construct(global(NM(412), SITE(2860)), nullptr, uint32_t(0)); chapters_9865->v = construct(global(NM(412), SITE(2861)), nullptr, uint32_t(0));




N8_9871->v = Value(16.0);


wished_9877->v = Value(function(w390, "wished", 1, {Value(reinterpret_cast<uint64_t>(seed2_9853), 0), Value(reinterpret_cast<uint64_t>(REG_9856), 0), Value(reinterpret_cast<uint64_t>(journeys9_9863), 0), Value(reinterpret_cast<uint64_t>(JOURNEYS_9857), 0)}, 2));


owners_9880->v = construct(global(NM(412), SITE(2862)), nullptr, uint32_t(0));






here3_9892->v = null;
find2_9893->v = Value(function(w417, "find2", 1, {Value(reinterpret_cast<uint64_t>(here3_9892), 0), Value(reinterpret_cast<uint64_t>(journeys9_9863), 0), Value(reinterpret_cast<uint64_t>(JOURNEYS_9857), 0), Value(reinterpret_cast<uint64_t>(seed2_9853), 0), Value(reinterpret_cast<uint64_t>(N8_9871), 0), Value(reinterpret_cast<uint64_t>(chapters_9865), 0), Value(reinterpret_cast<uint64_t>(build9_9889), 0)}, 2));

Value height_9895 = Value(function(w419, "height", 1, {Value(reinterpret_cast<uint64_t>(find2_9893), 0), Value(reinterpret_cast<uint64_t>(here3_9892), 0), Value(reinterpret_cast<uint64_t>(journeys9_9863), 0), Value(reinterpret_cast<uint64_t>(JOURNEYS_9857), 0), Value(reinterpret_cast<uint64_t>(seed2_9853), 0), Value(reinterpret_cast<uint64_t>(N8_9871), 0), Value(reinterpret_cast<uint64_t>(chapters_9865), 0), Value(reinterpret_cast<uint64_t>(build9_9889), 0)}, 2));
EDGE6_9896->v = Value(2500.0);
blend4_9897->v = Value(function(w420, "blend4", 1, {Value(reinterpret_cast<uint64_t>(find2_9893), 0), Value(reinterpret_cast<uint64_t>(EDGE6_9896), 0), Value(reinterpret_cast<uint64_t>(here3_9892), 0), Value(reinterpret_cast<uint64_t>(journeys9_9863), 0), Value(reinterpret_cast<uint64_t>(JOURNEYS_9857), 0), Value(reinterpret_cast<uint64_t>(seed2_9853), 0), Value(reinterpret_cast<uint64_t>(N8_9871), 0), Value(reinterpret_cast<uint64_t>(chapters_9865), 0), Value(reinterpret_cast<uint64_t>(build9_9889), 0)}, 2));

Value across3_9900 = Value(function(w423, "across3", 1, {Value(reinterpret_cast<uint64_t>(find2_9893), 0), Value(reinterpret_cast<uint64_t>(here3_9892), 0), Value(reinterpret_cast<uint64_t>(journeys9_9863), 0), Value(reinterpret_cast<uint64_t>(JOURNEYS_9857), 0), Value(reinterpret_cast<uint64_t>(seed2_9853), 0), Value(reinterpret_cast<uint64_t>(N8_9871), 0), Value(reinterpret_cast<uint64_t>(chapters_9865), 0), Value(reinterpret_cast<uint64_t>(build9_9889), 0), Value(reinterpret_cast<uint64_t>(land2_9855), 0), Value(reinterpret_cast<uint64_t>(REG_9856), 0)}, 2));
Value tops2_9901 = Value(function(w424, "tops2", 2, {Value(reinterpret_cast<uint64_t>(find2_9893), 0), Value(reinterpret_cast<uint64_t>(here3_9892), 0), Value(reinterpret_cast<uint64_t>(journeys9_9863), 0), Value(reinterpret_cast<uint64_t>(JOURNEYS_9857), 0), Value(reinterpret_cast<uint64_t>(seed2_9853), 0), Value(reinterpret_cast<uint64_t>(N8_9871), 0), Value(reinterpret_cast<uint64_t>(chapters_9865), 0), Value(reinterpret_cast<uint64_t>(build9_9889), 0)}, 2));
Value laneEnds_9902 = Value(function(w425, "laneEnds", 2, {Value(reinterpret_cast<uint64_t>(find2_9893), 0), Value(reinterpret_cast<uint64_t>(here3_9892), 0), Value(reinterpret_cast<uint64_t>(journeys9_9863), 0), Value(reinterpret_cast<uint64_t>(JOURNEYS_9857), 0), Value(reinterpret_cast<uint64_t>(seed2_9853), 0), Value(reinterpret_cast<uint64_t>(N8_9871), 0), Value(reinterpret_cast<uint64_t>(chapters_9865), 0), Value(reinterpret_cast<uint64_t>(build9_9889), 0), Value(reinterpret_cast<uint64_t>(land2_9855), 0), Value(reinterpret_cast<uint64_t>(REG_9856), 0)}, 2));
Value regionOf_9903 = Value(function(w428, "regionOf", 1, {Value(reinterpret_cast<uint64_t>(REG_9856), 0), Value(reinterpret_cast<uint64_t>(find2_9893), 0), Value(reinterpret_cast<uint64_t>(here3_9892), 0), Value(reinterpret_cast<uint64_t>(journeys9_9863), 0), Value(reinterpret_cast<uint64_t>(JOURNEYS_9857), 0), Value(reinterpret_cast<uint64_t>(seed2_9853), 0), Value(reinterpret_cast<uint64_t>(N8_9871), 0), Value(reinterpret_cast<uint64_t>(chapters_9865), 0), Value(reinterpret_cast<uint64_t>(build9_9889), 0)}, 2));
Value made4_9904 = Value(function(w429, "made4", 1, {Value(reinterpret_cast<uint64_t>(find2_9893), 0), Value(reinterpret_cast<uint64_t>(here3_9892), 0), Value(reinterpret_cast<uint64_t>(journeys9_9863), 0), Value(reinterpret_cast<uint64_t>(JOURNEYS_9857), 0), Value(reinterpret_cast<uint64_t>(seed2_9853), 0), Value(reinterpret_cast<uint64_t>(N8_9871), 0), Value(reinterpret_cast<uint64_t>(chapters_9865), 0), Value(reinterpret_cast<uint64_t>(build9_9889), 0)}, 2));
Value lanes2_9905 = Value(function(w430, "lanes2", 1, {across3_9900, Value(reinterpret_cast<uint64_t>(find2_9893), 0), Value(reinterpret_cast<uint64_t>(here3_9892), 0), Value(reinterpret_cast<uint64_t>(journeys9_9863), 0), Value(reinterpret_cast<uint64_t>(JOURNEYS_9857), 0), Value(reinterpret_cast<uint64_t>(seed2_9853), 0), Value(reinterpret_cast<uint64_t>(N8_9871), 0), Value(reinterpret_cast<uint64_t>(chapters_9865), 0), Value(reinterpret_cast<uint64_t>(build9_9889), 0), Value(reinterpret_cast<uint64_t>(land2_9855), 0), Value(reinterpret_cast<uint64_t>(REG_9856), 0)}, 2));
Value blind_9906 = Value(function(w431, "blind", 1, {Value(reinterpret_cast<uint64_t>(find2_9893), 0), Value(reinterpret_cast<uint64_t>(here3_9892), 0), Value(reinterpret_cast<uint64_t>(journeys9_9863), 0), Value(reinterpret_cast<uint64_t>(JOURNEYS_9857), 0), Value(reinterpret_cast<uint64_t>(seed2_9853), 0), Value(reinterpret_cast<uint64_t>(N8_9871), 0), Value(reinterpret_cast<uint64_t>(chapters_9865), 0), Value(reinterpret_cast<uint64_t>(build9_9889), 0)}, 2));
of3_9907->v = Value(function(w432, "of3", 2, {Value(reinterpret_cast<uint64_t>(blend4_9897), 0), Value(reinterpret_cast<uint64_t>(REG_9856), 0), Value(reinterpret_cast<uint64_t>(find2_9893), 0), Value(reinterpret_cast<uint64_t>(EDGE6_9896), 0), Value(reinterpret_cast<uint64_t>(here3_9892), 0), Value(reinterpret_cast<uint64_t>(journeys9_9863), 0), Value(reinterpret_cast<uint64_t>(JOURNEYS_9857), 0), Value(reinterpret_cast<uint64_t>(seed2_9853), 0), Value(reinterpret_cast<uint64_t>(N8_9871), 0), Value(reinterpret_cast<uint64_t>(chapters_9865), 0), Value(reinterpret_cast<uint64_t>(build9_9889), 0)}, 2));
sky2_9908->v = Value(function(w433, "sky2", 2, {Value(reinterpret_cast<uint64_t>(seed2_9853), 0), Value(reinterpret_cast<uint64_t>(of3_9907), 0), Value(reinterpret_cast<uint64_t>(day0_9861), 0), Value(reinterpret_cast<uint64_t>(blend4_9897), 0), Value(reinterpret_cast<uint64_t>(REG_9856), 0), Value(reinterpret_cast<uint64_t>(find2_9893), 0), Value(reinterpret_cast<uint64_t>(EDGE6_9896), 0), Value(reinterpret_cast<uint64_t>(here3_9892), 0), Value(reinterpret_cast<uint64_t>(journeys9_9863), 0), Value(reinterpret_cast<uint64_t>(JOURNEYS_9857), 0), Value(reinterpret_cast<uint64_t>(N8_9871), 0), Value(reinterpret_cast<uint64_t>(chapters_9865), 0), Value(reinterpret_cast<uint64_t>(build9_9889), 0)}, 2));


windAt_9911->v = Value(function(w442, "windAt", 2, {Value(reinterpret_cast<uint64_t>(of3_9907), 0), Value(reinterpret_cast<uint64_t>(seed2_9853), 0), Value(reinterpret_cast<uint64_t>(blend4_9897), 0), Value(reinterpret_cast<uint64_t>(REG_9856), 0), Value(reinterpret_cast<uint64_t>(find2_9893), 0), Value(reinterpret_cast<uint64_t>(EDGE6_9896), 0), Value(reinterpret_cast<uint64_t>(here3_9892), 0), Value(reinterpret_cast<uint64_t>(journeys9_9863), 0), Value(reinterpret_cast<uint64_t>(JOURNEYS_9857), 0), Value(reinterpret_cast<uint64_t>(N8_9871), 0), Value(reinterpret_cast<uint64_t>(chapters_9865), 0), Value(reinterpret_cast<uint64_t>(build9_9889), 0)}, 2));

Value step4_9914 = Value(function(w445, "step4", 1, {at15_9913, Value(reinterpret_cast<uint64_t>(find2_9893), 0), Value(reinterpret_cast<uint64_t>(sky2_9908), 0), Value(reinterpret_cast<uint64_t>(windAt_9911), 0), Value(reinterpret_cast<uint64_t>(land2_9855), 0), Value(reinterpret_cast<uint64_t>(self2_9919), 0), Value(reinterpret_cast<uint64_t>(here3_9892), 0), Value(reinterpret_cast<uint64_t>(seed2_9853), 0), Value(reinterpret_cast<uint64_t>(of3_9907), 0), Value(reinterpret_cast<uint64_t>(day0_9861), 0), Value(reinterpret_cast<uint64_t>(journeys9_9863), 0), Value(reinterpret_cast<uint64_t>(JOURNEYS_9857), 0), Value(reinterpret_cast<uint64_t>(N8_9871), 0), Value(reinterpret_cast<uint64_t>(chapters_9865), 0), Value(reinterpret_cast<uint64_t>(build9_9889), 0), Value(reinterpret_cast<uint64_t>(blend4_9897), 0), Value(reinterpret_cast<uint64_t>(REG_9856), 0), Value(reinterpret_cast<uint64_t>(EDGE6_9896), 0)}, 2));

Value list5_9916 = Value(function(w447, "list5", 3, {Value(reinterpret_cast<uint64_t>(land2_9855), 0), Value(reinterpret_cast<uint64_t>(find2_9893), 0), Value(reinterpret_cast<uint64_t>(here3_9892), 0), Value(reinterpret_cast<uint64_t>(journeys9_9863), 0), Value(reinterpret_cast<uint64_t>(JOURNEYS_9857), 0), Value(reinterpret_cast<uint64_t>(seed2_9853), 0), Value(reinterpret_cast<uint64_t>(N8_9871), 0), Value(reinterpret_cast<uint64_t>(chapters_9865), 0), Value(reinterpret_cast<uint64_t>(build9_9889), 0)}, 2));
Value ahead3_9917 = Value(function(w450, "ahead3", 2, {list5_9916, Value(reinterpret_cast<uint64_t>(land2_9855), 0), Value(reinterpret_cast<uint64_t>(find2_9893), 0), Value(reinterpret_cast<uint64_t>(here3_9892), 0), Value(reinterpret_cast<uint64_t>(journeys9_9863), 0), Value(reinterpret_cast<uint64_t>(JOURNEYS_9857), 0), Value(reinterpret_cast<uint64_t>(seed2_9853), 0), Value(reinterpret_cast<uint64_t>(N8_9871), 0), Value(reinterpret_cast<uint64_t>(chapters_9865), 0), Value(reinterpret_cast<uint64_t>(build9_9889), 0)}, 2));
Value profile2_9918 = Value(function(w452, "profile2", 3, {height_9895, Value(reinterpret_cast<uint64_t>(find2_9893), 0), Value(reinterpret_cast<uint64_t>(here3_9892), 0), Value(reinterpret_cast<uint64_t>(journeys9_9863), 0), Value(reinterpret_cast<uint64_t>(JOURNEYS_9857), 0), Value(reinterpret_cast<uint64_t>(seed2_9853), 0), Value(reinterpret_cast<uint64_t>(N8_9871), 0), Value(reinterpret_cast<uint64_t>(chapters_9865), 0), Value(reinterpret_cast<uint64_t>(build9_9889), 0)}, 2));
self2_9919->v = made(SHAPE(49), {seed2_9853->v, land2_9855->v, Value(lat2_9860), day0_9861->v, year_9862, at15_9913, step4_9914, height_9895, list5_9916, ahead3_9917, profile2_9918, blend4_9897->v, lanes2_9905, of3_9907->v, find2_9893->v, Value(function(w453, "seek", 2, {Value(reinterpret_cast<uint64_t>(journeys9_9863), 0), Value(reinterpret_cast<uint64_t>(JOURNEYS_9857), 0), Value(reinterpret_cast<uint64_t>(seed2_9853), 0)}, 2)), across3_9900, blind_9906, tops2_9901, made4_9904, laneEnds_9902, regionOf_9903, Value(function(w454, "z", 2, {across3_9900, Value(reinterpret_cast<uint64_t>(find2_9893), 0), Value(reinterpret_cast<uint64_t>(here3_9892), 0), Value(reinterpret_cast<uint64_t>(journeys9_9863), 0), Value(reinterpret_cast<uint64_t>(JOURNEYS_9857), 0), Value(reinterpret_cast<uint64_t>(seed2_9853), 0), Value(reinterpret_cast<uint64_t>(N8_9871), 0), Value(reinterpret_cast<uint64_t>(chapters_9865), 0), Value(reinterpret_cast<uint64_t>(build9_9889), 0), Value(reinterpret_cast<uint64_t>(land2_9855), 0), Value(reinterpret_cast<uint64_t>(REG_9856), 0)}, 2)), Value(function(w455, "lanesEach", 1, {across3_9900, Value(reinterpret_cast<uint64_t>(find2_9893), 0), Value(reinterpret_cast<uint64_t>(here3_9892), 0), Value(reinterpret_cast<uint64_t>(journeys9_9863), 0), Value(reinterpret_cast<uint64_t>(JOURNEYS_9857), 0), Value(reinterpret_cast<uint64_t>(seed2_9853), 0), Value(reinterpret_cast<uint64_t>(N8_9871), 0), Value(reinterpret_cast<uint64_t>(chapters_9865), 0), Value(reinterpret_cast<uint64_t>(build9_9889), 0), Value(reinterpret_cast<uint64_t>(land2_9855), 0), Value(reinterpret_cast<uint64_t>(REG_9856), 0)}, 2)), Value(function(w456, "wires", 1, {Value(reinterpret_cast<uint64_t>(find2_9893), 0), Value(reinterpret_cast<uint64_t>(here3_9892), 0), Value(reinterpret_cast<uint64_t>(journeys9_9863), 0), Value(reinterpret_cast<uint64_t>(JOURNEYS_9857), 0), Value(reinterpret_cast<uint64_t>(seed2_9853), 0), Value(reinterpret_cast<uint64_t>(N8_9871), 0), Value(reinterpret_cast<uint64_t>(chapters_9865), 0), Value(reinterpret_cast<uint64_t>(build9_9889), 0)}, 2)), windAt_9911->v, sky2_9908->v, Value(function(w458, "heading", 1, {Value(reinterpret_cast<uint64_t>(find2_9893), 0), Value(reinterpret_cast<uint64_t>(here3_9892), 0), Value(reinterpret_cast<uint64_t>(journeys9_9863), 0), Value(reinterpret_cast<uint64_t>(JOURNEYS_9857), 0), Value(reinterpret_cast<uint64_t>(seed2_9853), 0), Value(reinterpret_cast<uint64_t>(N8_9871), 0), Value(reinterpret_cast<uint64_t>(chapters_9865), 0), Value(reinterpret_cast<uint64_t>(build9_9889), 0)}, 2)), Value(function(w459, "sky", 1, {year_9862, Value(reinterpret_cast<uint64_t>(day0_9861), 0), Value(lat2_9860)}, 2))});
return self2_9919->v;
}
// on13 21219
Value f492(Value w2_10822, Value o_10823) { if (missing(o_10823)) o_10823 = Value(0.0); 
Value x_10824 = (less(lengthOf(w2_10822, SITE(4087)), Value(1.0), 1) ? ({ const Value t6231 = w2_10822; ({ const Value t6232[] = {Value(function(w493, "", 1, {o_10823}, 2))}; invoke(t6231, NM(16), SITE(4086), t6232, uint32_t(1)); }); }) : listed({Value((num(add(({ const Value t6236 = ({ Value t6234; t6234 = ({ const Value t6235 = element(w2_10822, 0.0); if (t6235.none()) goto L6233; element(t6235, 0.0); }); L6233: t6234; }); !t6236.none() ? t6236 : Value(0.0); }), o_10823)) - 0.6)), add(add(({ const Value t6240 = ({ Value t6238; t6238 = ({ const Value t6239 = element(w2_10822, 0.0); if (t6239.none()) goto L6237; element(t6239, 0.0); }); L6237: t6238; }); !t6240.none() ? t6240 : Value(0.0); }), o_10823), Value(0.6))}));
return listed({({ const Value t6241 = global(NM(14), SITE(4088)); ({ Arr* t6242 = array(1); spread(t6242, x_10824); const Value t6242r = invoke(t6241, NM(302), SITE(4089), t6242->a, uint32_t(t6242->n)); keep(t6242); t6242r; }); }), ({ const Value t6243 = global(NM(14), SITE(4090)); ({ Arr* t6244 = array(1); spread(t6244, x_10824); const Value t6244r = invoke(t6243, NM(303), SITE(4091), t6244->a, uint32_t(t6244->n)); keep(t6244); t6244r; }); })});
}
// at15 26007
double f546(double u_11355, Value e_11330, Value f3_11331, Value Z6_11329) { 
return ({ double t7521 = (num(e_11330) * num(f3_11331)); (t7521 * ({ double t7520 = (1.0 / num(add(Z6_11329, Value(u_11355)))); (t7520 - (1.0 / num(Z6_11329))); })); });
}
// cup 26846
Value w588(const Call& c) { (void)c;   const Value x_11550 = c.fn->held_()[0]; const Value y_11551 = c.fn->held_()[1]; const Value tint4_11542 = c.fn->held_()[2]; const Value o_11548 = c.fn->held_()[3]; const Value area5_11545 = c.fn->held_()[4];   
return ({ double t8240 = (num(x_11550) - 0.03); double t8241 = (num(y_11551) - 0.03); f579(Value(t8240), Value(t8241), 0.075, 0.11, ({ const Value t8238[] = {({ const Value t8239 = get(o_11548, NM(165), SITE(5696)); truthy(t8239) ? t8239 : TX(386); })}; call(tint4_11542, undefined, t8238, uint32_t(1)); }), undefined, area5_11545); });
}
// pistol 26964
Value w619(const Call& c) { (void)c;   const Value x_11550 = c.fn->held_()[0]; const Value y_11551 = c.fn->held_()[1]; const Value tint4_11542 = c.fn->held_()[2]; const Value line8_11543 = c.fn->held_()[3]; const Value c2_11539 = c.fn->held_()[4]; const Value w_11540 = c.fn->held_()[5];   
(void)({ Value t8386 = listed({listed({x_11550, Value((num(y_11551) - 0.05))}), listed({add(x_11550, Value(0.01)), add(y_11551, Value(0.02))}), listed({add(x_11550, Value(0.17)), add(y_11551, Value(0.03))})}); f580(t8386, 0.045, ({ const Value t8385[] = {TX(419)}; call(tint4_11542, undefined, t8385, uint32_t(1)); }), line8_11543, c2_11539, w_11540); });
return undefined;
}
// cane 26986
Value w625(const Call& c) { (void)c;   const Value x_11550 = c.fn->held_()[0]; const Value y_11551 = c.fn->held_()[1]; const Value tint4_11542 = c.fn->held_()[2]; const Value line8_11543 = c.fn->held_()[3]; const Value c2_11539 = c.fn->held_()[4]; const Value w_11540 = c.fn->held_()[5];   
(void)({ Value t8406 = listed({listed({Value((num(x_11550) - 0.04)), add(y_11551, Value(0.03))}), listed({add(x_11550, Value(0.03)), add(y_11551, Value(0.04))}), listed({add(x_11550, Value(0.07)), Value(0.02)})}); f580(t8406, 0.028, ({ const Value t8405[] = {TX(425)}; call(tint4_11542, undefined, t8405, uint32_t(1)); }), line8_11543, c2_11539, w_11540); });
return undefined;
}
// R4 28625
Value f720(Value u_12083, Value v_12084, Value bx2_12023, Value ct_12032, Value st4_12033, double by3_12030) { 
return listed({Value(({ Value t10647 = add(bx2_12023, Value((num(u_12083) * num(ct_12032)))); (num(t10647) - (num(v_12084) * num(st4_12033))); })), Value(({ double t10648 = (by3_12030 + (num(u_12083) * num(st4_12033))); (t10648 + (num(v_12084) * num(ct_12032))); }))});
}
// function 31105
Value w801(const Call& c) { (void)c;     Value v_12786 = c[0]; 
return Value((num(v_12786) * 0.8));
}
// trace3 31873
Value f842(Value z_13034, Value back5_13035, double n3_13023, Value XS_13022, Value c2_13009, Value PX_13014, Value PY_13015, Value world_13010) { 
{ double q2_13036 = 0.0;
for (; (q2_13036 <= n3_13023); (q2_13036 = (q2_13036 + 1.0))) {
{
Value X_13037 = element(XS_13022, (truthy(back5_13035) ? (n3_13023 - q2_13036) : q2_13036)); Value Z6_13038 = ({ const Value t13403[] = {X_13037}; call(z_13034, undefined, t13403, uint32_t(1)); });
(void)({ const Value t13404 = c2_13009; ({ const Value t13405[] = {({ const Value t13406[] = {X_13037, Z6_13038}; call(PX_13014, undefined, t13406, uint32_t(2)); }), ({ const Value t13407[] = {({ const Value t13408 = world_13010; ({ const Value t13409[] = {X_13037}; invoke(t13408, NM(40), SITE(8707), t13409, uint32_t(1)); }); }), Z6_13038}; call(PY_13015, undefined, t13407, uint32_t(2)); })}; invoke(t13404, NM(180), SITE(8708), t13405, uint32_t(2)); }); });
}
} }
return undefined;
}
// text 31989
Value w862(const Call& c) { (void)c; Value self = c.self;  const Value K_13083 = c.fn->held_()[0]; const double m3_13099 = num(c.fn->held_()[1]); const Value c2_13087 = c.fn->held_()[2];  Value t_13131 = c[0]; Value x_13132 = c[1]; Value y_13133 = c[2]; Value h4_13134 = c[3]; Value col_13135 = c[4]; Value t13553 = c[5]; if (t13553.undef()) t13553 = Value(600.0); Value w_13136 = t13553; Value t13554 = c[6]; if (t13554.undef()) t13554 = TX(12); Value al_13137 = t13554; 
(void)({ const Value t13557 = ({ const Value t13555 = K_13083; ({ const Value t13556[] = {Value(Jmax(7.0, (num(h4_13134) * m3_13099))), w_13136}; invoke(t13555, NM(298), SITE(8791), t13556, uint32_t(2)); }); }); set(c2_13087, NM(24), t13557, SITE(8792)); t13557; });
(void)({ const Value t13558 = al_13137; set(c2_13087, NM(28), t13558, SITE(8793)); t13558; });
(void)({ const Value t13559 = col_13135; set(c2_13087, NM(25), t13559, SITE(8794)); t13559; });
(void)({ const Value t13560 = c2_13087; ({ const Value t13561[] = {t_13131, ({ const Value t13562 = self; ({ const Value t13563[] = {x_13132}; invoke(t13562, NM(108), SITE(8795), t13563, uint32_t(1)); }); }), ({ const Value t13564 = self; ({ const Value t13565[] = {y_13133, x_13132}; invoke(t13564, NM(256), SITE(8796), t13565, uint32_t(2)); }); })}; invoke(t13560, NM(29), SITE(8797), t13561, uint32_t(3)); }); });
(void)({ const Value t13566 = TX(12); set(c2_13087, NM(28), t13566, SITE(8798)); t13566; });
return undefined;
}
// restBack 32659
Value f883(Value K_13254, Value i_13255) { Globals& G = *now_; 
const Value t13861 = K_13254; needObject(t13861); Value c2_13256 = get(t13861, NM(154), SITE(9024)); Value world_13257 = get(t13861, NM(144), SITE(9025)); Value css12_13258 = get(t13861, NM(248), SITE(9026)); Value mixc17_13259 = get(t13861, NM(249), SITE(9027)); Value L3_13260 = get(t13861, NM(186), SITE(9028)); Value PX_13261 = get(t13861, NM(311), SITE(9029)); Value PY_13262 = get(t13861, NM(312), SITE(9030)); Value X02_13263 = get(t13861, NM(142), SITE(9031)); Value X12_13264 = get(t13861, NM(143), SITE(9032)); Value white2_13265 = get(t13861, NM(347), SITE(9033)); double a2_13266 = Jmax((({ Value t13862 = get(i_13255, NM(77), SITE(9034)); (num(t13862) - num(get(G.STOP_774, NM(125), SITE(9035)))); }) - 30.0), num(X02_13263)); double b_13267 = Jmin(num(add(({ Value t13863 = get(i_13255, NM(77), SITE(9036)); add(t13863, get(G.STOP_774, NM(125), SITE(9037))); }), Value(30.0))), num(X12_13264));
if ((b_13267 <= a2_13266)) {
return undefined;
}
Value XS_13268 = ({ const Value t13864 = K_13254; ({ const Value t13865[] = {Value(a2_13266), Value(b_13267), Value(3.0)}; invoke(t13864, NM(383), SITE(9038), t13865, uint32_t(3)); }); }); double n3_13269 = (num(lengthOf(XS_13268, SITE(9039))) - 1.0);
Value near13_13270 = Value(function(w884, "near13", 1, {i_13255}, 2)); Value far7_13271 = Value(function(w885, "far7", 1, {i_13255}, 2));
(void)f776(K_13254, i_13255, XS_13268);
Value tar5_13274 = ({ const Value t13866[] = {({ const Value t13867 = L3_13260; ({ const Value t13868[] = {({ const Value t13872 = ({ Value t13870; t13870 = ({ const Value t13871 = get(get(world_13257, NM(78), SITE(9040)), NM(540), SITE(9041)); if (t13871.none()) goto L13869; get(t13871, NM(381), SITE(9042)); }); L13869: t13870; }); truthy(t13872) ? t13872 : listed({Value(104.0), Value(106.0), Value(107.0)}); })}; invoke(t13867, NM(282), SITE(9043), t13868, uint32_t(1)); }); }), get(L3_13260, NM(48), SITE(9044)), Value(0.08)}; call(mixc17_13259, undefined, t13866, uint32_t(3)); });
(void)({ const Value t13873 = c2_13256; invoke(t13873, NM(174), SITE(9045), nullptr, uint32_t(0)); });
(void)f887(near13_13270, undefined, n3_13269, XS_13268, c2_13256, PX_13261, PY_13262, world_13257);
(void)f887(far7_13271, Value(true), n3_13269, XS_13268, c2_13256, PX_13261, PY_13262, world_13257);
(void)({ const Value t13874 = c2_13256; invoke(t13874, NM(179), SITE(9046), nullptr, uint32_t(0)); });
(void)({ const Value t13879 = ({ const Value t13875[] = {(less(white2_13265, Value(0.3), 1) ? ({ const Value t13876[] = {tar5_13274, ({ const Value t13877 = L3_13260; ({ const Value t13878[] = {listed({Value(180.0), Value(188.0), Value(196.0)})}; invoke(t13877, NM(282), SITE(9047), t13878, uint32_t(1)); }); }), Value((0.25 * num(white2_13265)))}; call(mixc17_13259, undefined, t13876, uint32_t(3)); }) : tar5_13274)}; call(css12_13258, undefined, t13875, uint32_t(1)); }); set(c2_13256, NM(25), t13879, SITE(9048)); t13879; });
(void)({ const Value t13880[] = {Value(function(w888, "", 0, {c2_13256}, 2))}; call(G.plain_468, undefined, t13880, uint32_t(1)); });
if (less(get(get(K_13254, NM(145), SITE(9049)), NM(508), SITE(9050)), Value(0.05), 1)) {
{
(void)({ const Value t13883 = ({ const Value t13881[] = {({ const Value t13882[] = {get(L3_13260, NM(289), SITE(9051)), listed({Value(233.0), Value(237.0), Value(239.0)}), Value(0.1)}; call(mixc17_13259, undefined, t13882, uint32_t(3)); }), Value((0.24 * num(get(get(K_13254, NM(145), SITE(9052)), NM(508), SITE(9053)))))}; call(css12_13258, undefined, t13881, uint32_t(2)); }); set(c2_13256, NM(25), t13883, SITE(9054)); t13883; });
(void)({ const Value t13884 = c2_13256; invoke(t13884, NM(176), SITE(9055), nullptr, uint32_t(0)); });
}
}
Value mark2_13275 = ({ const Value t13885[] = {get(L3_13260, NM(48), SITE(9056)), listed({Value(233.0), Value(237.0), Value(239.0)}), Value(0.4)}; call(mixc17_13259, undefined, t13885, uint32_t(3)); }); Value P15_13276 = ({ const Value t13886[] = {K_13254}; call(G.paintOf_1272, undefined, t13886, uint32_t(1)); }); Value slab3_13277 = Value(function(w889, "slab3", 5, {X02_13263, X12_13264, c2_13256, css12_13258, PX_13261, PY_13262, world_13257}, 2));

(void)f891(Value(function(w892, "", 1, {near13_13270, i_13255}, 2)), 0.7, 1.4, c2_13256, n3_13269, XS_13268, css12_13258, mark2_13275, PX_13261, PY_13262, world_13257);
Value own9_13279 = ({ const Value t13887[] = {world_13257, i_13255}; call(G.lookOf3_1269, undefined, t13887, uint32_t(2)); }); Value lawn_13280 = (equal(get(own9_13279, NM(916), SITE(9065)), Value(false)) ? null : (truthy(get(own9_13279, NM(916), SITE(9064))) ? ({ const Value t13888[] = {get(own9_13279, NM(916), SITE(9057))}; call(P15_13276, undefined, t13888, uint32_t(1)); }) : (truthy(get(K_13254, NM(381), SITE(9063))) ? ({ const Value t13889[] = {get(K_13254, NM(381), SITE(9058)), ({ const Value t13890 = L3_13260; ({ const Value t13891[] = {({ const Value t13892 = get(get(get(K_13254, NM(78), SITE(9059)), NM(877), SITE(9060)), NM(917), SITE(9061)); truthy(t13892) ? t13892 : listed({Value(101.0), Value(116.0), Value(77.0)}); })}; invoke(t13890, NM(282), SITE(9062), t13891, uint32_t(1)); }); }), Value((0.22 * (1.0 - Jmin(1.0, (num(white2_13265) * 1.4)))))}; call(mixc17_13259, undefined, t13889, uint32_t(3)); }) : null)));
if (truthy(lawn_13280)) {
(void)({ double t13893 = (num(get(i_13255, NM(77), SITE(9066))) - 40.0); Value t13894 = add(get(i_13255, NM(77), SITE(9067)), Value(40.0)); f889(Value(t13893), t13894, Value((G.KERB2_1271 + 0.1)), Value(27.9), lawn_13280, Value(0.85), X02_13263, X12_13264, c2_13256, css12_13258, PX_13261, PY_13262, world_13257); });
}
(void)({ double t13897 = (num(get(i_13255, NM(77), SITE(9068))) - 22.0); Value t13898 = add(get(i_13255, NM(77), SITE(9069)), Value(16.0)); double t13899 = G.KERB2_1271; double t13900 = (G.KERB2_1271 + 0.95); f889(Value(t13897), t13898, Value(t13899), Value(t13900), ({ const Value t13895[] = {({ const Value t13896[] = {listed({Value(168.0), Value(166.0), Value(160.0)}), listed({Value(200.0), Value(204.0), Value(208.0)}), Value((num(white2_13265) * 0.6))}; call(G.mix32_1273, undefined, t13896, uint32_t(3)); })}; call(P15_13276, undefined, t13895, uint32_t(1)); }), undefined, X02_13263, X12_13264, c2_13256, css12_13258, PX_13261, PY_13262, world_13257); });
(void)({ double t13905 = (num(({ Value t13901 = get(i_13255, NM(77), SITE(9070)); add(t13901, get(G.WC_1260, NM(120), SITE(9071))); })) - 0.4); Value t13906 = add(({ Value t13902 = get(i_13255, NM(77), SITE(9072)); add(t13902, get(G.WC_1260, NM(121), SITE(9073))); }), Value(0.4)); double t13907 = G.KERB2_1271; Value t13908 = add(get(G.WC_1260, NM(133), SITE(9074)), Value(0.1)); f889(Value(t13905), t13906, Value(t13907), t13908, ({ const Value t13903[] = {({ const Value t13904[] = {listed({Value(176.0), Value(174.0), Value(168.0)}), listed({Value(204.0), Value(208.0), Value(212.0)}), Value((num(white2_13265) * 0.6))}; call(G.mix32_1273, undefined, t13904, uint32_t(3)); })}; call(P15_13276, undefined, t13903, uint32_t(1)); }), undefined, X02_13263, X12_13264, c2_13256, css12_13258, PX_13261, PY_13262, world_13257); });
for (Walk t13909(G.TABLES_1257); t13909.next();) { Value x_13302 = t13909.now();
(void)({ double t13912 = (num(add(get(i_13255, NM(77), SITE(9075)), x_13302)) - 1.9); Value t13913 = add(add(get(i_13255, NM(77), SITE(9076)), x_13302), Value(1.9)); double t13914 = (G.TZ_1259 - 0.75); double t13915 = (G.TZ_1259 + 0.75); f889(Value(t13912), t13913, Value(t13914), Value(t13915), ({ const Value t13910[] = {({ const Value t13911[] = {listed({Value(150.0), Value(138.0), Value(118.0)}), listed({Value(196.0), Value(200.0), Value(204.0)}), Value((num(white2_13265) * 0.7))}; call(G.mix32_1273, undefined, t13911, uint32_t(3)); })}; call(P15_13276, undefined, t13910, uint32_t(1)); }), Value(0.8), X02_13263, X12_13264, c2_13256, css12_13258, PX_13261, PY_13262, world_13257); });
}
(void)({ double t13917 = (num(get(i_13255, NM(77), SITE(9077))) - 40.0); Value t13918 = add(get(i_13255, NM(77), SITE(9078)), Value(40.0)); double t13919 = (G.KERB2_1271 - 0.14); double t13920 = G.KERB2_1271; f889(Value(t13917), t13918, Value(t13919), Value(t13920), ({ const Value t13916[] = {listed({Value(190.0), Value(190.0), Value(184.0)})}; call(P15_13276, undefined, t13916, uint32_t(1)); }), undefined, X02_13263, X12_13264, c2_13256, css12_13258, PX_13261, PY_13262, world_13257); });
{ double q2_13303 = (-3.0);
for (; (q2_13303 <= 3.0); (q2_13303 = (q2_13303 + 1.0))) {
{
Value X_13304 = ({ Value t13922 = get(i_13255, NM(77), SITE(9079)); add(t13922, Value((q2_13303 * 6.6))); });
(void)({ double t13923 = (num(X_13304) - 0.06); f889(Value(t13923), add(X_13304, Value(0.06)), Value(14.5), Value(17.2), mark2_13275, Value(0.5), X02_13263, X12_13264, c2_13256, css12_13258, PX_13261, PY_13262, world_13257); });
(void)({ double t13924 = (num(X_13304) - 0.06); f889(Value(t13924), add(X_13304, Value(0.06)), Value(19.8), Value(22.1), mark2_13275, Value(0.4), X02_13263, X12_13264, c2_13256, css12_13258, PX_13261, PY_13262, world_13257); });
}
} }
(void)({ Value t13925 = listed({listed({Value(14.4), Value(1.0)}), listed({Value(17.2), Value(0.8)}), listed({Value(19.8), Value(0.8)})}); f847(K_13254, i_13255, slab3_13277, mark2_13275, t13925, listed({Value(12.9), Value(18.45)}), 24.0); });
if (less(get(L3_13260, NM(218), SITE(9080)), Value(0.01), 1)) {
for (Walk t13926(G.LAMPS3_1261); t13926.next();) { Value x_13305 = t13926.now();
{
const Value t13927 = listOf(f886(add(get(i_13255, NM(77), SITE(9081)), x_13305), Value(24.2), PX_13261, PY_13262, world_13257)); Value X_13306 = element(t13927, 0.0); Value Y_13307 = element(t13927, 1.0); double m3_13308 = ({ Value t13928 = get(K_13254, NM(196), SITE(9082)); (num(t13928) / num(add(Value(24.2), get(K_13254, NM(300), SITE(9083))))); }); Value g_13309 = ({ const Value t13929 = c2_13256; ({ const Value t13930[] = {Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(1.0)}; invoke(t13929, NM(42), SITE(9084), t13930, uint32_t(6)); }); });
(void)({ const Value t13931 = g_13309; ({ const Value t13932[] = {Value(0.0), ({ const Value t13933[] = {listed({Value(255.0), Value(220.0), Value(166.0)}), Value((0.3 * num(get(L3_13260, NM(218), SITE(9085)))))}; call(css12_13258, undefined, t13933, uint32_t(2)); })}; invoke(t13931, NM(43), SITE(9086), t13932, uint32_t(2)); }); });
(void)({ const Value t13934 = g_13309; ({ const Value t13935[] = {Value(1.0), ({ const Value t13936[] = {listed({Value(255.0), Value(220.0), Value(166.0)}), Value(0.0)}; call(css12_13258, undefined, t13936, uint32_t(2)); })}; invoke(t13934, NM(43), SITE(9087), t13935, uint32_t(2)); }); });
(void)({ const Value t13937 = c2_13256; invoke(t13937, NM(31), SITE(9088), nullptr, uint32_t(0)); });
(void)({ const Value t13938 = c2_13256; ({ const Value t13939[] = {X_13306, Y_13307}; invoke(t13938, NM(195), SITE(9089), t13939, uint32_t(2)); }); });
(void)({ const Value t13940 = c2_13256; ({ const Value t13941[] = {Value((7.5 * m3_13308)), Value((1.9 * m3_13308))}; invoke(t13940, NM(170), SITE(9090), t13941, uint32_t(2)); }); });
(void)({ const Value t13942 = g_13309; set(c2_13256, NM(25), t13942, SITE(9091)); t13942; });
(void)({ const Value t13943 = c2_13256; ({ const Value t13944[] = {Value((-1.0)), Value((-1.0)), Value(2.0), Value(2.0)}; invoke(t13943, NM(44), SITE(9092), t13944, uint32_t(4)); }); });
(void)({ const Value t13945 = c2_13256; invoke(t13945, NM(38), SITE(9093), nullptr, uint32_t(0)); });
}
}
}
return undefined;
}
Value w883(const Call& c) { (void)c;  return Value(f883(c[0], c[1])); }
// function 33265
static Sleeper g946(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;  const Value S37_13551 = c.fn->held_()[0]; const Value a2_13559 = c.fn->held_()[1]; const Value home2_13560 = c.fn->held_()[2];  
{ double i_13561 = 0.0;
for (; ({ double t14768 = i_13561; less(Value(t14768), ({ const Value t14766 = S37_13551; ({ const Value t14767[] = {Value(4.0), Value(6.0)}; invoke(t14766, NM(946), SITE(9492), t14767, uint32_t(2)); }); }), 0); }); (i_13561 = (i_13561 + 1.0))) {
{
(void)(co_await Each{({ const Value t14769 = S37_13551; ({ const Value t14770[] = {({ const Value t14771 = S37_13551; ({ const Value t14772[] = {Value(0.4), Value(2.6)}; invoke(t14771, NM(140), SITE(9493), t14772, uint32_t(2)); }); })}; invoke(t14769, NM(881), SITE(9494), t14770, uint32_t(1)); }); })});
Value n3_13562 = ({ const Value t14773 = S37_13551; ({ const Value t14774[] = {Value(1.0), Value(2.0), Value(3.0)}; invoke(t14773, NM(946), SITE(9495), t14774, uint32_t(3)); }); });
{ double e_13563 = 0.0;
for (; less(Value(e_13563), n3_13562, 0); (e_13563 = (e_13563 + 1.0))) {
(void)(co_await Each{({ const Value t14776[] = {S37_13551, a2_13559, Value(({ double t14781 = (num(home2_13560) - 0.3); Jmax(t14781, ({ Value t14780 = add(home2_13560, Value(0.45)); Jmin(num(t14780), num(({ Value t14779 = get(a2_13559, NM(7), SITE(9496)); add(t14779, ({ const Value t14777 = S37_13551; ({ const Value t14778[] = {Value((-0.5)), Value(0.5)}; invoke(t14777, NM(140), SITE(9497), t14778, uint32_t(2)); }); })); }))); })); })), Value(0.0), ({ const Value t14782 = S37_13551; ({ const Value t14783[] = {Value(0.16), Value(0.42)}; invoke(t14782, NM(140), SITE(9498), t14783, uint32_t(2)); }); })}; call(G.hop_6393, undefined, t14776, uint32_t(5)); })});
} }
if (truthy(({ const Value t14784 = S37_13551; ({ const Value t14785[] = {Value(0.4)}; invoke(t14784, NM(236), SITE(9499), t14785, uint32_t(1)); }); }))) {
{
(void)({ const double t14786 = 1.0; set(a2_13559, NM(790), Value(t14786), SITE(9500)); t14786; });
(void)(co_await Each{({ const Value t14787 = S37_13551; ({ const Value t14788[] = {({ const Value t14789 = S37_13551; ({ const Value t14790[] = {Value(1.0), Value(2.0)}; invoke(t14789, NM(140), SITE(9501), t14790, uint32_t(2)); }); })}; invoke(t14787, NM(881), SITE(9502), t14788, uint32_t(1)); }); })});
(void)({ const double t14791 = 0.0; set(a2_13559, NM(790), Value(t14791), SITE(9503)); t14791; });
}
}
if (truthy(({ const Value t14792 = S37_13551; ({ const Value t14793[] = {Value(0.35)}; invoke(t14792, NM(236), SITE(9504), t14793, uint32_t(1)); }); }))) {
(void)({ const Value t14794 = S37_13551; ({ const Value t14795[] = {TX(739), Value((-24.0)), a2_13559, Value(0.0)}; invoke(t14794, NM(930), SITE(9505), t14795, uint32_t(4)); }); });
}
}
} }
co_return undefined;
}
Value w946(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g946(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 33606
Value w1007(const Call& c) { (void)c;   const Value S37_13683 = c.fn->held_()[0];  Value a2_13685 = c[0]; Value i_13686 = c[1]; 
return ({ const Value t15499 = a2_13685; ({ const Value t15500[] = {add(Value((num(get(S37_13683, NM(7), SITE(9978))) - 1.0)), i_13686), get(S37_13683, NM(133), SITE(9979))}; invoke(t15499, NM(945), SITE(9980), t15500, uint32_t(2)); }); });
}
// panic 34383
static Sleeper g1137(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_13956 = c[0]; Value t17155 = c[1]; if (t17155.undef()) t17155 = Value(2.0); Value n3_13957 = t17155; 
{ Box* i_13958 = box(Value(0.0));
for (bool t17156 = false;; t17156 = true) { if (t17156) { i_13958 = box(i_13958->v); (i_13958->v = Value((num(i_13958->v) + 1.0)));
 } if (!less(i_13958->v, n3_13957, 0)) break;
(void)({ const Value t17157 = S37_13956; ({ const Value t17158[] = {({ const Value t17159 = Value(function(w1138, "", 0, {S37_13956, Value(reinterpret_cast<uint64_t>(i_13958), 0)}, 0)); call(t17159, undefined, nullptr, uint32_t(0)); })}; invoke(t17157, NM(332), SITE(11115), t17158, uint32_t(1)); }); });
} }
co_return undefined;
}
Value w1137(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1137(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 34452
Value w1148(const Call& c) { (void)c;   const Value S37_13975 = c.fn->held_()[0];  Value a2_13980 = c[0]; Value i_13981 = c[1]; 
return ({ const Value t17386 = a2_13980; ({ const Value t17387[] = {Value(({ double t17388 = (num(get(S37_13975, NM(7), SITE(11241))) - 1.5); (t17388 - (num(i_13981) * 0.75)); })), get(S37_13975, NM(133), SITE(11242))}; invoke(t17386, NM(945), SITE(11243), t17387, uint32_t(2)); }); });
}
// function 34464
Value w1152(const Call& c) { (void)c;     Value a2_13985 = c[0]; 
return ({ const Value t17395 = a2_13985; ({ const Value t17396[] = {Value(1.0)}; invoke(t17395, NM(951), SITE(11247), t17396, uint32_t(1)); }); });
}
// function 35975
static Sleeper g1328(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_; Value self = c.self;  Value S37_14402 = c[0]; 
Value a2_14403 = ({ const Value t20524 = S37_14402; ({ const Value t20525[] = {TX(762), TX(12)}; invoke(t20524, NM(947), SITE(13359), t20525, uint32_t(2)); }); }); Value b_14404 = ({ const Value t20526 = S37_14402; ({ const Value t20527[] = {({ const Value t20528 = S37_14402; ({ const Value t20529[] = {TX(762), TX(715)}; invoke(t20528, NM(946), SITE(13360), t20529, uint32_t(2)); }); }), TX(9)}; invoke(t20526, NM(947), SITE(13361), t20527, uint32_t(2)); }); }); Value d_14405 = (truthy(({ const Value t20533 = S37_14402; ({ const Value t20534[] = {Value(0.5)}; invoke(t20533, NM(236), SITE(13363), t20534, uint32_t(1)); }); })) ? ({ const Value t20530 = S37_14402; ({ const Value t20531[] = {({ const Value t20532[] = {S37_14402}; call(G.breed_1308, undefined, t20532, uint32_t(1)); }), a2_14403}; invoke(t20530, NM(948), SITE(13362), t20531, uint32_t(2)); }); }) : null);
(void)(co_await Each{({ const Value t20535 = S37_14402; ({ const Value t20536[] = {({ const Value t20537 = a2_14403; ({ const Value t20538[] = {Value((num(get(S37_14402, NM(7), SITE(13364))) - 3.4)), get(S37_14402, NM(133), SITE(13365))}; invoke(t20537, NM(945), SITE(13366), t20538, uint32_t(2)); }); }), ({ const Value t20539 = b_14404; ({ const Value t20540[] = {add(get(S37_14402, NM(7), SITE(13367)), Value(3.4)), get(S37_14402, NM(133), SITE(13368))}; invoke(t20539, NM(945), SITE(13369), t20540, uint32_t(2)); }); })}; invoke(t20535, NM(285), SITE(13370), t20536, uint32_t(2)); }); })});
(void)({ const double t20541 = 1.0; set(a2_14403, NM(139), Value(t20541), SITE(13371)); t20541; });
(void)({ const double t20542 = (-1.0); set(b_14404, NM(139), Value(t20542), SITE(13372)); t20542; });
Value f3_14406 = ({ const Value t20543 = S37_14402; ({ const Value t20544[] = {TX(1273), add(get(a2_14403, NM(7), SITE(13373)), Value(0.4)), Value((num(get(S37_14402, NM(133), SITE(13374))) - 0.05)), made(SHAPE(272), {Value(1.1)})}; invoke(t20543, NM(954), SITE(13375), t20544, uint32_t(4)); }); });
if (truthy(d_14405)) {
(void)({ const bool t20545 = true; set(d_14405, NM(950), Value(t20545), SITE(13376)); t20545; });
}
{ double i_14407 = 0.0;
for (; ({ double t20549 = i_14407; less(Value(t20549), ({ const Value t20547 = S37_14402; ({ const Value t20548[] = {Value(5.0), Value(7.0)}; invoke(t20547, NM(946), SITE(13377), t20548, uint32_t(2)); }); }), 0); }); (i_14407 = (i_14407 + 1.0))) {
{
const Value t20550 = listOf((truthy(double(i32(i_14407) & i32(1.0))) ? listed({b_14404, a2_14403}) : listed({a2_14403, b_14404}))); Value p_14408 = element(t20550, 0.0); Value q2_14409 = element(t20550, 1.0); Value from3_14410 = ({ Value t20551 = get(p_14408, NM(7), SITE(13378)); add(t20551, Value((num(get(p_14408, NM(139), SITE(13379))) * 0.4))); }); Value to_14411 = ({ Value t20552 = get(q2_14409, NM(7), SITE(13380)); add(t20552, Value((num(get(q2_14409, NM(139), SITE(13381))) * 0.4))); });
(void)({ const Value t20553 = S37_14402; ({ const Value t20554[] = {({ const Value t20555 = p_14408; ({ const Value t20556[] = {TX(991), Value(1.3)}; invoke(t20555, NM(949), SITE(13382), t20556, uint32_t(2)); }); })}; invoke(t20553, NM(332), SITE(13383), t20554, uint32_t(1)); }); });
(void)({ const Value t20557 = TX(1088); set(q2_14409, NM(138), t20557, SITE(13384)); t20557; });
(void)(co_await Each{({ const Value t20558 = S37_14402; ({ const Value t20559[] = {Value(1.0)}; invoke(t20558, NM(881), SITE(13385), t20559, uint32_t(1)); }); })});
double u_14412 = 0.0;
while ((u_14412 < 1.0)) {
{
(void)(u_14412 = Jmin(1.0, ({ double t20560 = u_14412; (t20560 + (num((co_await Rest{undefined})) / 1.1)); })));
(void)({ const Value t20562 = add(from3_14410, Value(({ double t20561 = (num(to_14411) - num(from3_14410)); (t20561 * u_14412); }))); set(f3_14406, NM(7), t20562, SITE(13386)); t20562; });
(void)({ const double t20564 = (1.1 + (({ double t20563 = (1.5 * u_14412); (t20563 * (1.0 - u_14412)); }) * 2.0)); set(f3_14406, NM(665), Value(t20564), SITE(13387)); t20564; });
}
}
(void)({ const Value t20565 = TX(65); set(q2_14409, NM(138), t20565, SITE(13388)); t20565; });
if (truthy(d_14405)) {
{
(void)({ const Value t20566 = S37_14402; ({ const Value t20567[] = {({ const Value t20568 = d_14405; ({ const Value t20569[] = {Value((num(to_14411) - (num(get(q2_14409, NM(139), SITE(13389))) * (-0.6)))), Value((num(get(S37_14402, NM(133), SITE(13390))) - 0.1)), made(SHAPE(207), {Value(4.0)})}; invoke(t20568, NM(945), SITE(13391), t20569, uint32_t(3)); }); })}; invoke(t20566, NM(332), SITE(13392), t20567, uint32_t(1)); }); });
if (truthy(({ const Value t20570 = S37_14402; ({ const Value t20571[] = {Value(0.6)}; invoke(t20570, NM(236), SITE(13393), t20571, uint32_t(1)); }); }))) {
(void)({ const Value t20572[] = {S37_14402, d_14405, Value((-18.0))}; call(G.bark_1309, undefined, t20572, uint32_t(3)); });
}
}
}
(void)(co_await Each{({ const Value t20573 = S37_14402; ({ const Value t20574[] = {Value(0.6)}; invoke(t20573, NM(881), SITE(13394), t20574, uint32_t(1)); }); })});
}
} }
(void)({ const bool t20575 = true; set(f3_14406, NM(955), Value(t20575), SITE(13395)); t20575; });
if (truthy(d_14405)) {
(void)({ const bool t20576 = false; set(d_14405, NM(950), Value(t20576), SITE(13396)); t20576; });
}
(void)(co_await Each{({ const Value t20577 = S37_14402; ({ const Value t20578[] = {({ const Value t20579 = a2_14403; ({ const Value t20580[] = {Value((-1.0))}; invoke(t20579, NM(951), SITE(13397), t20580, uint32_t(1)); }); }), ({ const Value t20581 = b_14404; ({ const Value t20582[] = {Value(1.0)}; invoke(t20581, NM(951), SITE(13398), t20582, uint32_t(1)); }); })}; invoke(t20577, NM(285), SITE(13399), t20578, uint32_t(2)); }); })});
co_return undefined;
}
Value w1328(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1328(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 36590
Value w1389(const Call& c) { (void)c;   const Value S37_14602 = c.fn->held_()[0];  Value a2_14609 = c[0]; Value k_14610 = c[1]; 
return ({ const Value t21825 = a2_14609; ({ const Value t21826[] = {({ const Value t21827 = S37_14602; ({ const Value t21828[] = {TX(725), TX(511), TX(807), TX(982)}; invoke(t21827, NM(946), SITE(14212), t21828, uint32_t(4)); }); }), ({ const Value t21829 = S37_14602; ({ const Value t21830[] = {Value(3.0), Value(6.0)}; invoke(t21829, NM(140), SITE(14213), t21830, uint32_t(2)); }); }), made(SHAPE(118), {(truthy(k_14610) ? ({ 0.0; undefined; }) : ({ const Value t21831 = S37_14602; ({ const Value t21832[] = {({ 0.0; undefined; }), TX(1265)}; invoke(t21831, NM(946), SITE(14214), t21832, uint32_t(2)); }); }))})}; invoke(t21825, NM(949), SITE(14215), t21826, uint32_t(3)); }); });
}
// function 36676
Value w1403(const Call& c) { (void)c;     Value a2_14643 = c[0]; 
return ({ const Value t22093 = a2_14643; ({ const Value t22094[] = {TX(776), Value(2.4)}; invoke(t22093, NM(949), SITE(14370), t22094, uint32_t(2)); }); });
}
// function 38240
Value w1446(const Call& c) { Globals& G = *now_; (void)c;     Value a2_14819 = c[0]; 
return ({ const Value t23116 = a2_14819; ({ const Value t23117[] = {Value(1.0), G.slow3_1317}; invoke(t23116, NM(951), SITE(15049), t23117, uint32_t(2)); }); });
}
// cast 42793
Value f1585(Value list5_15536, double W9_15537, double H6_15538, double s2_15539, double x02_15540, Value high4_15541) { Globals& G = *now_; 
Value out10_15542 = listed({({ const Value t25256[] = {Value((W9_15537 * H6_15538))}; construct(global(NM(528), SITE(16768)), t25256, uint32_t(1)); }), ({ const Value t25257[] = {Value((W9_15537 * H6_15538))}; construct(global(NM(528), SITE(16769)), t25257, uint32_t(1)); }), null, null});
for (Walk t25258(list5_15536); t25258.next();) { Value f3_15543 = t25258.now();
{
if (equal(get(f3_15543, NM(56), SITE(16770)), TX(1405))) {
{
(void)({ const Value t25259 = listed({get(f3_15543, NM(158), SITE(16771)), get(f3_15543, NM(213), SITE(16772))}); put(out10_15542, Value(3.0), t25259); t25259; });
continue;
}
}
if (!truthy(({ const Value t25260 = regex(TX(1406), ""); ({ const Value t25261[] = {get(f3_15543, NM(56), SITE(16773))}; invoke(t25260, NM(225), SITE(16774), t25261, uint32_t(1)); }); }))) {
continue;
}
if (equal(get(f3_15543, NM(56), SITE(16775)), TX(1407))) {
(void)({ const Value t25263 = out10_15542; const Value t25264 = Value(2.0); Value t25262 = element(t25263, t25264); if (!truthy(t25262)) { t25262 = ({ const Value t25265[] = {Value((W9_15537 * H6_15538))}; construct(global(NM(528), SITE(16776)), t25265, uint32_t(1)); }); put(t25263, t25264, t25262); } t25262; });
}
(void)f1578(f3_15543, W9_15537, H6_15538, s2_15539, x02_15540, high4_15541, element(out10_15542, ({ Value t25266 = made(SHAPE(314), {Value(0.0), Value(1.0), Value(2.0)}); element(t25266, get(f3_15543, NM(56), SITE(16777))); })));
}
}
for (Walk t25267(list5_15536); t25267.next();) { Value f3_15544 = t25267.now();
if ((equal(get(f3_15544, NM(56), SITE(16778)), TX(1408)) || equal(get(f3_15544, NM(56), SITE(16779)), TX(1409)))) {
for (Walk t25268(get(f3_15544, NM(261), SITE(16780))); t25268.next();) { Value L3_15545 = t25268.now();
{
if (less(lengthOf(L3_15545, SITE(16781)), Value(2.0), 0)) {
continue;
}
Value at15_15546 = listed({Value(0.0)});
{ double n3_15559 = 1.0;
for (; ({ double t25270 = n3_15559; less(Value(t25270), lengthOf(L3_15545, SITE(16782)), 0); }); (n3_15559 = (n3_15559 + 1.0))) {
(void)({ const Value t25271 = at15_15546; ({ const Value t25272[] = {({ Value t25276 = element(at15_15546, (n3_15559 - 1.0)); add(t25276, Value(({ double t25275 = ({ Value t25273 = element(element(L3_15545, n3_15559), 0.0); (num(t25273) - num(element(element(L3_15545, (n3_15559 - 1.0)), 0.0))); }); Jhypot(t25275, ({ Value t25274 = element(element(L3_15545, n3_15559), 1.0); (num(t25274) - num(element(element(L3_15545, (n3_15559 - 1.0)), 1.0))); })); }))); })}; invoke(t25271, NM(2), SITE(16783), t25272, uint32_t(1)); }); });
} }
Value all6_15547 = ({ const Value t25277 = element(at15_15546, (num(lengthOf(at15_15546, SITE(16784))) - 1.0)); truthy(t25277) ? t25277 : Value(1.0); }); Value R4_15548 = ({ Value t25278 = get(f3_15544, NM(213), SITE(16785)); add(t25278, get(f3_15544, NM(882), SITE(16786))); }); Value lx2_15549 = ({ const Value t25279 = L3_15545; ({ const Value t25280[] = {Value(function(w1586, "", 1, {}, 2))}; invoke(t25279, NM(16), SITE(16787), t25280, uint32_t(1)); }); }); Value ly2_15550 = ({ const Value t25281 = L3_15545; ({ const Value t25282[] = {Value(function(w1587, "", 1, {}, 2))}; invoke(t25281, NM(16), SITE(16788), t25282, uint32_t(1)); }); }); double bx2_15551 = Jmax(0.0, (std::floor((((num(({ const Value t25283 = global(NM(14), SITE(16789)); ({ Arr* t25284 = array(1); spread(t25284, lx2_15549); const Value t25284r = invoke(t25283, NM(302), SITE(16790), t25284->a, uint32_t(t25284->n)); keep(t25284); t25284r; }); })) - num(R4_15548)) - x02_15540) * s2_15539)) - 1.0)); double by3_15552 = Jmax(0.0, (std::floor((((num(high4_15541) - num(({ const Value t25285 = global(NM(14), SITE(16791)); ({ Arr* t25286 = array(1); spread(t25286, ly2_15550); const Value t25286r = invoke(t25285, NM(303), SITE(16792), t25286->a, uint32_t(t25286->n)); keep(t25286); t25286r; }); }))) - num(R4_15548)) * s2_15539)) - 1.0)); double bw_15553 = (Jmin(W9_15537, (std::ceil(((num(add(({ const Value t25287 = global(NM(14), SITE(16793)); ({ Arr* t25288 = array(1); spread(t25288, lx2_15549); const Value t25288r = invoke(t25287, NM(303), SITE(16794), t25288->a, uint32_t(t25288->n)); keep(t25288); t25288r; }); }), R4_15548)) - x02_15540) * s2_15539)) + 2.0)) - bx2_15551); double bh_15554 = (Jmin(H6_15538, (std::ceil((num(add(Value((num(high4_15541) - num(({ const Value t25289 = global(NM(14), SITE(16795)); ({ Arr* t25290 = array(1); spread(t25290, ly2_15550); const Value t25290r = invoke(t25289, NM(302), SITE(16796), t25290->a, uint32_t(t25290->n)); keep(t25290); t25290r; }); })))), R4_15548)) * s2_15539)) + 2.0)) - by3_15552);
if (!((bw_15553 > 0.0) && (bh_15554 > 0.0))) {
continue;
}
Value DM_15555 = ({ const Value t25292 = ({ const Value t25291[] = {Value((bw_15553 * bh_15554))}; construct(global(NM(440), SITE(16797)), t25291, uint32_t(1)); }); ({ const Value t25293[] = {Value((-1.0))}; invoke(t25292, NM(176), SITE(16798), t25293, uint32_t(1)); }); }); Value DS_15556 = ({ const Value t25294[] = {Value((bw_15553 * bh_15554))}; construct(global(NM(1057), SITE(16799)), t25294, uint32_t(1)); }); Value DU_15557 = ({ const Value t25295[] = {Value((bw_15553 * bh_15554))}; construct(global(NM(440), SITE(16800)), t25295, uint32_t(1)); });
{ double n3_15562 = 1.0;
for (; ({ double t25297 = n3_15562; less(Value(t25297), lengthOf(L3_15545, SITE(16801)), 0); }); (n3_15562 = (n3_15562 + 1.0))) {
{
const Value t25298 = listOf(element(L3_15545, (n3_15562 - 1.0))); Value a2_15563 = element(t25298, 0.0); Value b_15564 = element(t25298, 1.0); const Value t25299 = listOf(element(L3_15545, n3_15562)); Value c2_15565 = element(t25299, 0.0); Value d_15566 = element(t25299, 1.0); double ux_15567 = (num(c2_15565) - num(a2_15563)); double uy_15568 = (num(d_15566) - num(b_15564)); double l2_15569 = ((ux_15567 * ux_15567) + (uy_15568 * uy_15568));
if ((l2_15569 < 0.000001)) {
continue;
}
double X02_15570 = Jmax(0.0, std::floor((((Jmin(num(a2_15563), num(c2_15565)) - num(R4_15548)) - x02_15540) * s2_15539))); double X12_15571 = Jmin((W9_15537 - 1.0), std::ceil(((num(add(Value(Jmax(num(a2_15563), num(c2_15565))), R4_15548)) - x02_15540) * s2_15539))); double Y02_15572 = Jmax(0.0, std::floor((((num(high4_15541) - Jmax(num(b_15564), num(d_15566))) - num(R4_15548)) * s2_15539))); double Y12_15573 = Jmin((H6_15538 - 1.0), std::ceil((num(add(Value((num(high4_15541) - Jmin(num(b_15564), num(d_15566)))), R4_15548)) * s2_15539)));
{ double Y_15574 = Y02_15572;
for (; (Y_15574 <= Y12_15573); (Y_15574 = (Y_15574 + 1.0))) {
{ double X_15575 = X02_15570;
for (; (X_15575 <= X12_15571); (X_15575 = (X_15575 + 1.0))) {
{
double x_15576 = (x02_15540 + (X_15575 / s2_15539)); double y_15577 = (num(high4_15541) - (Y_15574 / s2_15539)); double t0_15578 = (({ double t25302 = ((x_15576 - num(a2_15563)) * ux_15567); (t25302 + ((y_15577 - num(b_15564)) * uy_15568)); }) / l2_15569); double t_15579 = ((t0_15578 < 0.0) ? 0.0 : ((t0_15578 > 1.0) ? 1.0 : t0_15578)); double dx_15580 = ((x_15576 - num(a2_15563)) - (ux_15567 * t_15579)); double dy_15581 = ((y_15577 - num(b_15564)) - (uy_15568 * t_15579)); double m3_15582 = ((dx_15580 * dx_15580) + (dy_15581 * dy_15581));
if ((m3_15582 > (num(R4_15548) * num(R4_15548)))) {
continue;
}
double o_15583 = (({ double t25303 = ((Y_15574 - by3_15552) * bw_15553); (t25303 + X_15575); }) - bx2_15551); Value q2_15584 = element(DM_15555, o_15583);
if ((less(q2_15584, Value(0.0), 3) && less(q2_15584, Value(m3_15582), 2))) {
continue;
}
bool past_15585 = (((t0_15578 < 0.0) && (n3_15562 == 1.0)) || ((t0_15578 > 1.0) && ({ double t25304 = n3_15562; (t25304 == (num(lengthOf(L3_15545, SITE(16802))) - 1.0)); })));
(void)({ const double t25305 = m3_15582; put(DM_15555, Value(o_15583), Value(t25305)); t25305; });
(void)({ const double t25306 = (past_15585 ? 0.0 : (((((dy_15581 * ux_15567) - (dx_15580 * uy_15568)) / std::sqrt(l2_15569)) < 0.0) ? 1.0 : (-1.0))); put(DS_15556, Value(o_15583), Value(t25306)); t25306; });
(void)({ const double t25307 = (num(add(element(at15_15546, (n3_15562 - 1.0)), Value((t_15579 * std::sqrt(l2_15569))))) / num(all6_15547)); put(DU_15557, Value(o_15583), Value(t25307)); t25307; });
}
} }
} }
}
} }
Value to_15558 = element(out10_15542, (equal(get(f3_15544, NM(56), SITE(16803)), TX(1408)) ? 0.0 : 1.0));
{ double k_15586 = 0.0;
for (; ({ double t25309 = k_15586; less(Value(t25309), lengthOf(DM_15555, SITE(16804)), 0); }); (k_15586 = (k_15586 + 1.0))) {
{
Value m3_15587 = element(DM_15555, k_15586); Value side7_15588 = element(DS_15556, k_15586); Value u_15589 = element(DU_15557, k_15586);
if ((less(m3_15587, Value(0.0), 0) || !truthy(side7_15588))) {
continue;
}
double o_15590 = (({ double t25310 = ((double(i32((k_15586 / bw_15553)) | i32(0.0)) + by3_15552) * W9_15537); (t25310 + Jmod(k_15586, bw_15553)); }) + bx2_15551); double e_15591 = (std::sqrt(num(m3_15587)) * num(side7_15588)); double on13_15592 = ({ double t25319 = ({ double t25316 = ({ Value t25314 = ({ const Value t25311[] = {Value(({ double t25312 = (e_15591 + (num(get(f3_15544, NM(882), SITE(16805))) / 2.0)); (t25312 / num(get(f3_15544, NM(882), SITE(16806)))); }))}; call(G.ease4_1414, undefined, t25311, uint32_t(1)); }); (num(t25314) * (1.0 - num(({ const Value t25313[] = {Value((e_15591 / num(get(f3_15544, NM(213), SITE(16807)))))}; call(G.ease4_1414, undefined, t25313, uint32_t(1)); })))); }); (t25316 * num((less(get(f3_15544, NM(120), SITE(16809)), Value(0.0), 1) ? ({ const Value t25315[] = {Value((num(u_15589) / num(get(f3_15544, NM(120), SITE(16808)))))}; call(G.ease4_1414, undefined, t25315, uint32_t(1)); }) : Value(1.0)))); }); (t25319 * num((less(get(f3_15544, NM(121), SITE(16811)), Value(0.0), 1) ? ({ const Value t25317[] = {Value(({ double t25318 = (1.0 - num(u_15589)); (t25318 / num(get(f3_15544, NM(121), SITE(16810)))); }))}; call(G.ease4_1414, undefined, t25317, uint32_t(1)); }) : Value(1.0)))); });
(void)({ const double t25321 = (1.0 - ({ double t25320 = (1.0 - num(element(to_15558, o_15590))); (t25320 * (1.0 - (num(get(f3_15544, NM(158), SITE(16812))) * on13_15592))); })); put(to_15558, Value(o_15590), Value(t25321)); t25321; });
}
} }
}
}
}
}
return out10_15542;
}
// plate2 43724
Value f1616(Value c2_15892, Value q2_15893, Value A3_15894, Value tone3_15895) { 
const Value t25971 = listOf(get(q2_15893, NM(8), SITE(17147))); Value y02_15896 = element(t25971, 0.0); Value y12_15897 = element(t25971, 1.0); Value g_15898 = ({ const Value t25972 = c2_15892; ({ const Value t25973[] = {Value(0.0), y12_15897, Value(0.0), y02_15896}; invoke(t25972, NM(280), SITE(17148), t25973, uint32_t(4)); }); });
for (Walk t25974(listed({listed({Value(0.0), TX(1434)}), listed({Value(0.3), TX(1435)}), listed({Value(0.5), TX(1436)}), listed({Value(0.6), TX(1437)}), listed({Value(0.78), TX(1438)}), listed({Value(1.0), TX(1439)})})); t25974.next();) { const Value t25975 = listOf(t25974.now()); Value t_15899 = element(t25975, 0.0); Value n3_15900 = element(t25975, 1.0);
(void)({ const Value t25976 = g_15898; ({ const Value t25977[] = {t_15899, ({ const Value t25978[] = {n3_15900}; call(tone3_15895, undefined, t25978, uint32_t(1)); })}; invoke(t25976, NM(43), SITE(17149), t25977, uint32_t(2)); }); });
}
(void)({ const Value t25979 = A3_15894; set(c2_15892, NM(45), t25979, SITE(17150)); t25979; });
(void)({ const Value t25980 = g_15898; set(c2_15892, NM(25), t25980, SITE(17151)); t25980; });
(void)({ const Value t25981 = c2_15892; ({ const Value t25982[] = {get(q2_15893, NM(236), SITE(17152))}; invoke(t25981, NM(176), SITE(17153), t25982, uint32_t(1)); }); });
return undefined;
}
// function 46786
Value w1690(const Call& c) { Globals& G = *now_; (void)c;   const Value g_16416 = c.fn->held_()[0]; const Value lum2_16361 = c.fn->held_()[1]; const Value fill_16360 = c.fn->held_()[2]; const Value pale2_16363 = c.fn->held_()[3]; const Value own9_16417 = c.fn->held_()[4];  Value t_16418 = c[0]; Value n3_16419 = c[1]; 
return ({ const Value t27075 = g_16416; ({ const Value t27076[] = {t_16418, (less(lum2_16361, Value(0.2), 0) ? (truthy(n3_16419) ? ({ const Value t27077[] = {fill_16360, TX(1539), element(listed({Value(0.0), Value(0.45), Value(0.8)}), n3_16419)}; call(G.mix5_1500, undefined, t27077, uint32_t(3)); }) : ({ const Value t27078[] = {fill_16360, pale2_16363, Value(0.16)}; call(G.mix5_1500, undefined, t27078, uint32_t(3)); })) : ({ const Value t27079[] = {own9_16417, TX(1540), element(listed({Value(0.46), Value(0.66), Value(0.84)}), n3_16419)}; call(G.mix5_1500, undefined, t27079, uint32_t(3)); }))}; invoke(t27075, NM(43), SITE(17967), t27076, uint32_t(2)); }); });
}
// h4 50375
Value f1793(double q3_17636, Value H6_17603, Box* i_17625, Value z_17602) { Globals& G = *now_; 
return ({ const Value t29883[] = {get(H6_17603, NM(131), SITE(19654)), Value((3400.0 + q3_17636)), i_17625->v, z_17602}; call(G.hash_228, undefined, t29883, uint32_t(4)); });
}
// function 53954
Value w1824(const Call& c) { Globals& G = *now_; (void)c;   Box* n3_17842 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  const Value t30319 = listOf(c[0]); Value a2_17843 = element(t30319, 0.0); Value b_17844 = element(t30319, 1.0); 
return listed({add(a2_17843, Value((std::cos((({ Value t30320 = n3_17842->v; (num(t30320) * num(G.TAU30_1746)); }) / 18.0)) * 0.205))), add(b_17844, Value((std::sin((({ Value t30321 = n3_17842->v; (num(t30321) * num(G.TAU30_1746)); }) / 18.0)) * 0.205)))});
}
// function 54008
Value w1834(const Call& c) { Globals& G = *now_; (void)c;   const Value hot3_17856 = c.fn->held_()[0];  Value p2_17875 = c[0]; 
return ({ const Value t30387[] = {p2_17875, Value(0.05), Value(less(hot3_17856, Value(0.7), 1))}; call(G.spud_1756, undefined, t30387, uint32_t(3)); });
}
// heap5 54582
double f1872(Value X_18144, Value sd_17941) { Globals& G = *now_; 
return ({ double t30960 = (0.16 + (0.55 * Jmax(0.0, num(({ const Value t30958[] = {sd_17941, Value(1080.0), Value((num(X_18144) / 4.3))}; call(G.noise_229, undefined, t30958, uint32_t(3)); }))))); (t30960 + (0.16 * Jmax(0.0, num(({ const Value t30959[] = {sd_17941, Value(1081.0), Value((num(X_18144) / 1.3))}; call(G.noise_229, undefined, t30959, uint32_t(3)); }))))); });
}
// function 55068
Value w1908(const Call& c) { Globals& G = *now_; (void)c;   const Value world_18313 = c.fn->held_()[0]; const double l_18412 = num(c.fn->held_()[1]); const double n3_18408 = num(c.fn->held_()[2]);  Value X_18413 = c[0]; 
return Value(({ double t31370 = ({ Value t31369 = ({ const Value t31366[] = {({ const Value t31367 = world_18313; ({ const Value t31368[] = {X_18413}; invoke(t31367, NM(141), SITE(20538), t31368, uint32_t(1)); }); })}; call(G.base_239, undefined, t31366, uint32_t(1)); }); (num(t31369) - G.OURS_233); }); (t31370 + (G.LANE_232 * (l_18412 - n3_18408))); }));
}
// e 55253
double f1951(Value i_18638, Value Q4_18521) { 
return Jmax(0.16, (num(get(element(Q4_18521, i_18638), NM(1331), SITE(20750))) * 0.36));
}
// cliffsides 58093
Value f2066(double n3_19906, Value z_19907, double dx_19908, double i0_19909, double N8_19910, Value x02_19911, Value Y2_19912, Value world_19384, Box* land2_19400, Value FRONT3_19525, Box* f3_19403, Box* tone3_19482, Box* frost_19472, Box* L3_19439, Box* c2_19382, Box* SP_19484, Box* dz_19395, Box* PX_19418, Box* PY_19419, Value box10_19383, Box* right_19417, Box* sunX_19424, Box* w_19387, Box* bot_19416, Box* ground5_19475, Box* rock3_19476, Box* snowy7_19471, Box* white2_19433, Box* carX_19413, Box* s2_19405, Box* yh_19415, Box* H0_19412, Box* airy2_19480, Value st4_19385, Box* here3_19410) { Globals& G = *now_; 
(void)({ const double t34941 = n3_19906; set(G.ROCK_1884, NM(140), Value(t34941), SITE(22653)); t34941; });
(void)({ Value t34943 = G.ROCK_1884; ({ const Value t34942 = Value(array()); set(t34943, NM(198), t34942, SITE(22654)); t34942; }); });
Value id_19913 = get(get(world_19384, NM(78), SITE(22655)), NM(49), SITE(22656)); bool dry7_19914 = equal(id_19913, TX(34)); Value from3_19915 = ({ const Value t34944 = element(G.STEEP__1880, id_19913); truthy(t34944) ? t34944 : Value(0.84); }); Value R4_19916 = element(get(land2_19400->v, NM(641), SITE(22657)), n3_19906); double gap3_19917 = Jmax(1.0, Jround((15.0 / dx_19908))); bool wet__19918 = (equal(id_19913, TX(74)) || equal(id_19913, TX(136))); Value warm__19919 = f2054(id_19913, rock3_19476, ground5_19475);
for (Walk t34945(get(land2_19400->v, NM(1405), SITE(22658))); t34945.next();) { Value b_19920 = t34945.now();
{
if (truthy(({ const Value t34946 = get(b_19920, NM(388), SITE(22659)); truthy(t34946) ? t34946 : Value(less(get(b_19920, NM(469), SITE(22660)), Value((dry7_19914 ? 5.0 : 15.0)), 0)); }))) {
continue;
}
double a2_19921 = Jmax(1.0, (std::ceil((({ double t34947 = (num(get(b_19920, NM(77), SITE(22661))) - 60.0); (t34947 - (num(z_19907) * 0.16)); }) / dx_19908)) - i0_19909)); double e_19922 = Jmin((N8_19910 - 2.0), (std::floor((num(({ Value t34948 = add(get(b_19920, NM(75), SITE(22662)), Value(60.0)); add(t34948, Value((num(z_19907) * 0.16))); })) / dx_19908)) - i0_19909));
if ((e_19922 <= a2_19921)) {
continue;
}
Value z2_19923 = (less(Value((n3_19906 + 1.0)), lengthOf(G.Z3_1882, SITE(22663)), 0) ? element(G.Z3_1882, (n3_19906 + 1.0)) : FRONT3_19525); double dx2_19924 = ((G.STEP7_1883 * num(z2_19923)) / num(f3_19403->v)); Value R22_19925 = (less(Value((n3_19906 + 1.0)), lengthOf(G.Z3_1882, SITE(22665)), 0) ? element(get(land2_19400->v, NM(641), SITE(22664)), (n3_19906 + 1.0)) : null);
if ((equal(id_19913, TX(42)) && less(get(b_19920, NM(469), SITE(22666)), Value(18.0), 1))) {
{
Value scrub2_19928 = ({ const Value t34949[] = {f2339(z_19907, f2335(({ const Value t34950 = L3_19439->v; ({ const Value t34951[] = {listed({Value(99.0), Value(106.0), Value(62.0)})}; invoke(t34950, NM(282), SITE(22667), t34951, uint32_t(1)); }); }), Value(0.7), snowy7_19471, white2_19433), ground5_19475, L3_19439, airy2_19480, st4_19385, here3_19410)}; call(G.css2_1813, undefined, t34949, uint32_t(1)); });
double from__19929 = (-1.0);
{ double i_19930 = a2_19921;
for (; (i_19930 <= (e_19922 + 1.0)); (i_19930 = (i_19930 + 1.0))) {
{
bool in__19931 = ((i_19930 <= e_19922) && less(({ const Value t34953 = land2_19400->v; ({ const Value t34954[] = {Value(((i0_19909 + i_19930) * dx_19908)), z_19907}; invoke(t34953, NM(321), SITE(22668), t34954, uint32_t(2)); }); }), Value(14.0), 1));
if ((in__19931 && (from__19929 < 0.0))) {
(void)(from__19929 = i_19930);
}
if ((!in__19931 && (from__19929 >= 0.0))) {
{
if ((({ double t34955 = i_19930; (t34955 - from__19929); }) > 1.0)) {
{
(void)({ const Value t34956 = c2_19382->v; invoke(t34956, NM(174), SITE(22669), nullptr, uint32_t(0)); });
{ double j_19932 = from__19929;
for (; ({ double t34958 = j_19932; (t34958 < i_19930); }); (j_19932 = (j_19932 + 1.0))) {
{
double X_19933 = ((i0_19909 + j_19932) * dx_19908);
(void)({ const Value t34959 = c2_19382->v; ({ const Value t34960[] = {add(x02_19911, Value(({ double t34961 = j_19932; (t34961 * num(SP_19484->v)); }))), Value(({ Value t34971 = element(Y2_19912, j_19932); (num(t34971) - (less(z_19907, Value(700.0), 0) ? ({ double t34970 = ({ double t34966 = (num(f3_19403->v) / num(add(z_19907, dz_19395->v))); (t34966 * num(({ const Value t34962[] = {Value((({ double t34965 = ({ double t34963 = j_19932; (t34963 - from__19929); }); Jmin(t34965, ({ double t34964 = (i_19930 - 1.0); (t34964 - j_19932); })); }) * dx_19908)), Value(0.0), Value(5.0)}; call(G.ease_227, undefined, t34962, uint32_t(3)); }))); }); (t34970 * Jmax(0.0, ({ double t34969 = (1.3 + (2.2 * num(({ const Value t34967[] = {get(world_19384, NM(131), SITE(22670)), Value((1754.0 + n3_19906)), Value((X_19933 / 6.5))}; call(G.noise_229, undefined, t34967, uint32_t(3)); })))); (t34969 + (1.1 * num(({ const Value t34968[] = {get(world_19384, NM(131), SITE(22671)), Value((1755.0 + n3_19906)), Value((X_19933 / 1.7))}; call(G.noise_229, undefined, t34968, uint32_t(3)); })))); }))); }) : 0.0)); }))}; invoke(t34959, NM(180), SITE(22672), t34960, uint32_t(2)); }); });
}
} }
{ double j_19934 = (i_19930 - 1.0);
for (; ({ double t34973 = j_19934; (t34973 >= from__19929); }); (j_19934 = (j_19934 - 1.0))) {
{
double X_19935 = ((i0_19909 + j_19934) * dx_19908);
(void)({ const Value t34974 = c2_19382->v; ({ const Value t34975[] = {f2318(Value(X_19935), z2_19923, carX_19413, s2_19405, f3_19403, dz_19395), Value((({ Value t34976 = element(Y2_19912, j_19934); Jmax(num(t34976), f2319(f2067(X_19935, R22_19925, land2_19400, n3_19906, f3_19403, dx2_19924, world_19384), z2_19923, yh_19415, H0_19412, f3_19403, dz_19395)); }) + 1.0))}; invoke(t34974, NM(180), SITE(22673), t34975, uint32_t(2)); }); });
}
} }
(void)({ const Value t34977 = c2_19382->v; invoke(t34977, NM(179), SITE(22674), nullptr, uint32_t(0)); });
(void)({ const Value t34978 = scrub2_19928; set(c2_19382->v, NM(25), t34978, SITE(22675)); t34978; });
(void)({ const Value t34979 = c2_19382->v; invoke(t34979, NM(176), SITE(22676), nullptr, uint32_t(0)); });
}
}
(void)(from__19929 = (-1.0));
}
}
}
} }
}
}
if (((less(z_19907, Value(300.0), 0) && (equal(id_19913, TX(42)) || equal(id_19913, TX(35)))) && less(get(b_19920, NM(469), SITE(22677)), Value(18.0), 1))) {
{
double G17_19936 = 3.2; double m3_19937 = (num(f3_19403->v) / num(add(z_19907, dz_19395->v))); Value bushes_19938 = Value(array()); Value blocks4_19939 = Value(array());
{ Box* q2_19941 = box(Value(std::floor((((i0_19909 + a2_19921) * dx_19908) / G17_19936))));
for (bool t34980 = false;; t34980 = true) { if (t34980) { q2_19941 = box(q2_19941->v); (q2_19941->v = Value((num(q2_19941->v) + 1.0)));
 } if (!((num(q2_19941->v) * G17_19936) < ((i0_19909 + e_19922) * dx_19908))) break;
{ Box* k2_19942 = box(Value(0.0));
for (bool t34981 = false;; t34981 = true) { if (t34981) { k2_19942 = box(k2_19942->v); (k2_19942->v = Value((num(k2_19942->v) + 1.0)));
 } if (!less(k2_19942->v, Value(2.0), 0)) break;
{
Value h5_19943 = Value(function(w2068, "h5", 1, {world_19384, Value(n3_19906), Value(reinterpret_cast<uint64_t>(k2_19942), 0), Value(reinterpret_cast<uint64_t>(q2_19941), 0)}, 2)); double X_19944 = (num(({ Value t34982 = q2_19941->v; add(t34982, f2068(Value(0.0), world_19384, n3_19906, k2_19942, q2_19941)); })) * G17_19936); Value r_19945 = f2068(Value(1.0), world_19384, n3_19906, k2_19942, q2_19941);
if ((less(r_19945, Value(0.62), 1) || ({ Value t34985 = ({ const Value t34983 = land2_19400->v; ({ const Value t34984[] = {Value(X_19944), z_19907}; invoke(t34983, NM(321), SITE(22678), t34984, uint32_t(2)); }); }); less(t34985, Value((num(get(b_19920, NM(469), SITE(22679))) * 0.6)), 0); }))) {
continue;
}
double y12_19946 = f2319(({ Value t34988 = get(R4_19916, NM(197), SITE(22680)); element(t34988, ({ const Value t34986 = land2_19400->v; ({ const Value t34987[] = {Value(n3_19906), f3_19403->v, Value(Jround((X_19944 / dx_19908)))}; invoke(t34986, NM(1404), SITE(22681), t34987, uint32_t(3)); }); })); }), z_19907, yh_19415, H0_19412, f3_19403, dz_19395); double y2_19947 = f2319(f2067(X_19944, R22_19925, land2_19400, n3_19906, f3_19403, dx2_19924, world_19384), z2_19923, yh_19415, H0_19412, f3_19403, dz_19395); Value u_19948 = (truthy(k2_19942->v) ? f2068(Value(2.0), world_19384, n3_19906, k2_19942, q2_19941) : Value((0.1 * num(f2068(Value(2.0), world_19384, n3_19906, k2_19942, q2_19941))))); Value x_19949 = ({ const Value t34989[] = {f2318(Value(X_19944), z_19907, carX_19413, s2_19405, f3_19403, dz_19395), f2318(Value(X_19944), z2_19923, carX_19413, s2_19405, f3_19403, dz_19395), u_19948}; call(G.mix3_225, undefined, t34989, uint32_t(3)); }); Value y_19950 = ({ const Value t34990[] = {Value(y12_19946), Value(Jmax(y12_19946, y2_19947)), u_19948}; call(G.mix3_225, undefined, t34990, uint32_t(3)); }); Value M8_19951 = ({ const Value t34991[] = {Value(m3_19937), Value((num(f3_19403->v) / num(add(z2_19923, dz_19395->v)))), u_19948}; call(G.mix3_225, undefined, t34991, uint32_t(3)); });
if (((({ double t34995 = (y12_19946 - f2319(({ Value t34994 = get(R4_19916, NM(197), SITE(22682)); element(t34994, ({ const Value t34992 = land2_19400->v; ({ const Value t34993[] = {Value(n3_19906), f3_19403->v, Value(Jround(((X_19944 + 5.0) / dx_19908)))}; invoke(t34992, NM(1404), SITE(22683), t34993, uint32_t(3)); }); })); }), z_19907, yh_19415, H0_19412, f3_19403, dz_19395)); (t34995 > (6.0 * num(M8_19951))); }) || less(x_19949, Value((num(get(box10_19383, NM(7), SITE(22684))) - 20.0)), 0)) || less(x_19949, add(right_19417->v, Value(20.0)), 1))) {
continue;
}
(void)({ const Value t34996 = (less(r_19945, Value(0.44), 0) ? bushes_19938 : blocks4_19939); ({ const Value t34997[] = {listed({x_19949, y_19950, Value(((less(r_19945, Value(0.44), 0) ? (0.7 + (1.1 * num(f2068(Value(3.0), world_19384, n3_19906, k2_19942, q2_19941)))) : (0.4 + ({ double t34998 = (0.9 * num(f2068(Value(3.0), world_19384, n3_19906, k2_19942, q2_19941))); (t34998 * num(f2068(Value(3.0), world_19384, n3_19906, k2_19942, q2_19941))); }))) * num(M8_19951))), h5_19943})}; invoke(t34996, NM(2), SITE(22685), t34997, uint32_t(1)); }); });
}
} }
} }

(void)f2069(bushes_19938, listed({Value(74.0), Value(86.0), Value(50.0)}), 1.15, c2_19382, tone3_19482, z_19907, frost_19472, L3_19439, snowy7_19471, white2_19433, ground5_19475, airy2_19480, st4_19385, here3_19410);
(void)f2069(blocks4_19939, listed({Value(150.0), Value(147.0), Value(136.0)}), 0.8, c2_19382, tone3_19482, z_19907, frost_19472, L3_19439, snowy7_19471, white2_19433, ground5_19475, airy2_19480, st4_19385, here3_19410);
}
}
for (Walk t34999(listed({Value((-1.0)), Value(1.0)})); t34999.next();) { Value way3_19960 = t34999.now();
{
Value runs5_19961 = Value(array());
double run9_19963 = (-1.0); double last4_19964 = (-1.0);
{ double i_19980 = a2_19921;
for (; (i_19980 <= (e_19922 + 1.0)); (i_19980 = (i_19980 + 1.0))) {
{
double X_19981 = ((i0_19909 + i_19980) * dx_19908); double k2_19982 = ((i_19980 > e_19922) ? 0.0 : f2070(X_19981, Value(i_19980), way3_19960, R4_19916, land2_19400, n3_19906, f3_19403, i0_19909, dx_19908, z_19907, z2_19923, R22_19925, dx2_19924, world_19384));
if ((((i_19980 <= e_19922) && less(Value(k2_19982), add(from3_19915, Value((0.3 * num(({ const Value t35001[] = {get(world_19384, NM(131), SITE(22686)), Value((1744.0 + n3_19906)), Value((X_19981 / 9.0))}; call(G.noise_229, undefined, t35001, uint32_t(3)); }))))), 1)) && (less(({ const Value t35002 = land2_19400->v; ({ const Value t35003[] = {Value(X_19981), z_19907}; invoke(t35002, NM(321), SITE(22687), t35003, uint32_t(2)); }); }), Value(1.0), 1) || less(({ const Value t35004 = land2_19400->v; ({ const Value t35005[] = {Value(X_19981), z2_19923}; invoke(t35004, NM(321), SITE(22688), t35005, uint32_t(2)); }); }), Value(6.0), 1)))) {
{
if ((run9_19963 < 0.0)) {
(void)(run9_19963 = i_19980);
}
(void)(last4_19964 = i_19980);
}
} else {
if (((run9_19963 >= 0.0) && ((i_19980 > e_19922) || (({ double t35006 = i_19980; (t35006 - last4_19964); }) > gap3_19917)))) {
{
if (({ double t35008 = (({ double t35007 = last4_19964; (t35007 - run9_19963); }) * dx_19908); (t35008 > (equal(id_19913, TX(42)) ? 4.0 : 14.0)); })) {
(void)({ const Value t35009 = runs5_19961; ({ const Value t35010[] = {listed({Value(run9_19963), Value(last4_19964)})}; invoke(t35009, NM(2), SITE(22689), t35010, uint32_t(1)); }); });
}
(void)(run9_19963 = (-1.0));
}
}
}
}
} }
if (!truthy(lengthOf(runs5_19961, SITE(22690)))) {
continue;
}
double lit7_19965 = (((num(way3_19960) * ({ double t35011 = (num(sunX_19424->v) - num(get(box10_19383, NM(7), SITE(22691)))); (t35011 - (num(w_19387->v) / 2.0)); })) < 0.0) ? 1.05 : 0.86);
double G17_19967 = 6.0;
double M_2_19970 = (num(f3_19403->v) / num(add(z_19907, dz_19395->v))); bool rough_19971 = (less(z_19907, Value(300.0), 0) && (equal(id_19913, TX(42)) || equal(id_19913, TX(35))));

{ double e__20018 = (num(lengthOf(runs5_19961, SITE(22692))) - 1.0);
for (; (e__20018 >= 0.0); (e__20018 = (e__20018 - 1.0))) {
{
const Value t35013 = listOf(element(runs5_19961, e__20018)); Value p_20019 = element(t35013, 0.0); Value q2_20020 = element(t35013, 1.0); Value o_20021 = Value(array());
{ Value j_20024 = p_20019;
for (; less(j_20024, q2_20020, 2); (j_20024 = Value((num(j_20024) + 1.0)))) {
(void)({ const Value t35015 = o_20021; ({ const Value t35016[] = {listed({add(x02_19911, Value(({ Value t35017 = j_20024; (num(t35017) * num(SP_19484->v)); }))), element(Y2_19912, j_20024)})}; invoke(t35015, NM(2), SITE(22693), t35016, uint32_t(1)); }); });
} }
{ Value j_20025 = q2_20020;
for (; less(j_20025, p_20019, 3); (j_20025 = Value((num(j_20025) - 1.0)))) {
(void)({ const Value t35019 = o_20021; ({ const Value t35020[] = {f2073(j_20025, 1.0, i0_19909, dx_19908, way3_19960, from3_19915, world_19384, n3_19906, x02_19911, SP_19484, PX_19418, z2_19923, Y2_19912, PY_19419, R4_19916, land2_19400, f3_19403, z_19907, R22_19925, dx2_19924, G17_19967, carX_19413, s2_19405, dz_19395, yh_19415, H0_19412)}; invoke(t35019, NM(2), SITE(22694), t35020, uint32_t(1)); }); });
} }
double area5_20022 = 0.0; double len__20023 = 0.0;
{ double i_20026 = 0.0; double j_20027 = (num(lengthOf(o_20021, SITE(22695))) - 1.0);
for (; ({ double t35023 = i_20026; less(Value(t35023), lengthOf(o_20021, SITE(22696)), 0); }); (void)(j_20027 = ({ const double t35021 = i_20026; i_20026 = (t35021 + 1.0); t35021; }))) {
{
(void)(area5_20022 = ({ double t35027 = area5_20022; (t35027 + ({ double t35026 = ({ Value t35024 = element(element(o_20021, j_20027), 0.0); (num(t35024) * num(element(element(o_20021, i_20026), 1.0))); }); (t35026 - ({ Value t35025 = element(element(o_20021, i_20026), 0.0); (num(t35025) * num(element(element(o_20021, j_20027), 1.0))); })); })); }));
(void)(len__20023 = ({ double t35031 = len__20023; (t35031 + ({ double t35030 = ({ Value t35028 = element(element(o_20021, i_20026), 0.0); (num(t35028) - num(element(element(o_20021, j_20027), 0.0))); }); Jhypot(t35030, ({ Value t35029 = element(element(o_20021, i_20026), 1.0); (num(t35029) - num(element(element(o_20021, j_20027), 1.0))); })); })); }));
}
} }
if (({ double t35032 = std::fabs(area5_20022); (t35032 < (4.0 * len__20023)); })) {
{
(void)({ const Value t35033 = runs5_19961; ({ const Value t35034[] = {Value(e__20018), Value(1.0)}; invoke(t35033, NM(333), SITE(22697), t35034, uint32_t(2)); }); });
continue;
}
}
(void)({ const Value t35035 = get(G.ROCK_1884, NM(198), SITE(22698)); ({ const Value t35036[] = {o_20021}; invoke(t35035, NM(2), SITE(22699), t35036, uint32_t(1)); }); });
}
} }
double lip_19974 = ((n3_19906 == (num(lengthOf(G.Z3_1882, SITE(22700))) - 1.0)) ? 0.05 : 0.0);
if (rough_19971) {
{
(void)f2075(lip_19974, 1.03, 2.2, c2_19382, runs5_19961, x02_19911, SP_19484, Y2_19912, land2_19400, i0_19909, dx_19908, z_19907, M_2_19970, world_19384, n3_19906, way3_19960, from3_19915, PX_19418, z2_19923, PY_19419, R4_19916, f3_19403, R22_19925, dx2_19924, G17_19967, carX_19413, s2_19405, dz_19395, yh_19415, H0_19412, bot_19416);
(void)({ Value t35043 = c2_19382->v; ({ const Value t35042 = ({ const Value t35037[] = {f2339(z_19907, ({ const Value t35040 = ({ const Value t35038[] = {({ const Value t35039[] = {warm__19919, listed({Value(112.0), Value(96.0), Value(70.0)}), Value(0.45)}; call(G.mixc2_1814, undefined, t35039, uint32_t(3)); }), ground5_19475->v, Value(0.25)}; call(G.mixc2_1814, undefined, t35038, uint32_t(3)); }); ({ const Value t35041[] = {Value(function(w2077, "", 1, {Value(lit7_19965)}, 2))}; invoke(t35040, NM(16), SITE(22701), t35041, uint32_t(1)); }); }), ground5_19475, L3_19439, airy2_19480, st4_19385, here3_19410)}; call(G.css2_1813, undefined, t35037, uint32_t(1)); }); set(t35043, NM(25), t35042, SITE(22702)); t35042; }); });
(void)({ const Value t35044 = c2_19382->v; invoke(t35044, NM(176), SITE(22703), nullptr, uint32_t(0)); });
}
}
(void)f2075(lip_19974, 1.0, (rough_19971 ? 0.8 : 0.0), c2_19382, runs5_19961, x02_19911, SP_19484, Y2_19912, land2_19400, i0_19909, dx_19908, z_19907, M_2_19970, world_19384, n3_19906, way3_19960, from3_19915, PX_19418, z2_19923, PY_19419, R4_19916, f3_19403, R22_19925, dx2_19924, G17_19967, carX_19413, s2_19405, dz_19395, yh_19415, H0_19412, bot_19416);
(void)({ Value t35049 = c2_19382->v; ({ const Value t35048 = ({ const Value t35045[] = {f2339(z_19907, ({ const Value t35046 = warm__19919; ({ const Value t35047[] = {Value(function(w2078, "", 1, {Value(lit7_19965)}, 2))}; invoke(t35046, NM(16), SITE(22704), t35047, uint32_t(1)); }); }), ground5_19475, L3_19439, airy2_19480, st4_19385, here3_19410)}; call(G.css2_1813, undefined, t35045, uint32_t(1)); }); set(t35049, NM(25), t35048, SITE(22705)); t35048; }); });
(void)({ const Value t35050 = c2_19382->v; invoke(t35050, NM(176), SITE(22706), nullptr, uint32_t(0)); });
(void)f2075(0.74, 1.12, MISSING, c2_19382, runs5_19961, x02_19911, SP_19484, Y2_19912, land2_19400, i0_19909, dx_19908, z_19907, M_2_19970, world_19384, n3_19906, way3_19960, from3_19915, PX_19418, z2_19923, PY_19419, R4_19916, f3_19403, R22_19925, dx2_19924, G17_19967, carX_19413, s2_19405, dz_19395, yh_19415, H0_19412, bot_19416);
(void)({ Value t35056 = c2_19382->v; ({ const Value t35055 = ({ const Value t35051[] = {f2339(z_19907, ({ const Value t35053 = ({ const Value t35052[] = {warm__19919, (wet__19918 ? listed({Value(96.0), Value(84.0), Value(58.0)}) : ground5_19475->v), Value((wet__19918 ? 0.5 : 0.3))}; call(G.mixc2_1814, undefined, t35052, uint32_t(3)); }); ({ const Value t35054[] = {Value(function(w2079, "", 2, {Value(lit7_19965), Value(wet__19918)}, 2))}; invoke(t35053, NM(16), SITE(22707), t35054, uint32_t(1)); }); }), ground5_19475, L3_19439, airy2_19480, st4_19385, here3_19410), Value(0.7)}; call(G.css2_1813, undefined, t35051, uint32_t(2)); }); set(t35056, NM(25), t35055, SITE(22708)); t35055; }); });
if (!rough_19971) {
(void)({ const Value t35057 = c2_19382->v; invoke(t35057, NM(176), SITE(22709), nullptr, uint32_t(0)); });
}
if (less(z_19907, Value(600.0), 0)) {
{
(void)({ const Value t35058 = c2_19382->v; invoke(t35058, NM(174), SITE(22710), nullptr, uint32_t(0)); });
for (Walk t35059(runs5_19961); t35059.next();) { const Value t35060 = listOf(t35059.now()); Value p_20032 = element(t35060, 0.0); Value q2_20033 = element(t35060, 1.0);
{ Value j_20034 = p_20032;
for (; less(j_20034, q2_20033, 2); (j_20034 = Value((num(j_20034) + 1.0)))) {
{
Value h5_20035 = ({ const Value t35062[] = {get(world_19384, NM(131), SITE(22711)), Value((1746.0 + n3_19906)), add(Value(i0_19909), j_20034)}; call(G.hash_228, undefined, t35062, uint32_t(3)); });
if (less(h5_20035, Value(0.16), 1)) {
continue;
}
Value x_20036 = add(x02_19911, Value(({ Value t35063 = j_20034; (num(t35063) * num(SP_19484->v)); }))); Value y_20037 = ({ Value t35064 = element(Y2_19912, j_20034); add(t35064, Value((60.0 * num(h5_20035)))); }); Value foot_2_20038 = f2073(j_20034, 0.9, i0_19909, dx_19908, way3_19960, from3_19915, world_19384, n3_19906, x02_19911, SP_19484, PX_19418, z2_19923, Y2_19912, PY_19419, R4_19916, land2_19400, f3_19403, z_19907, R22_19925, dx2_19924, G17_19967, carX_19413, s2_19405, dz_19395, yh_19415, H0_19412); double t_20039 = ({ double t35065 = (14.0 + (260.0 * num(h5_20035))); Jmin(t35065, (num(element(foot_2_20038, 1.0)) - num(y_20037))); });
if (((t_20039 < 12.0) || (((num(way3_19960) * (num(element(foot_2_20038, 0.0)) - num(x_20036))) < 0.0) && (std::fabs((num(element(foot_2_20038, 0.0)) - num(x_20036))) > t_20039)))) {
continue;
}
(void)({ const Value t35066 = c2_19382->v; ({ const Value t35067[] = {x_20036, y_20037}; invoke(t35066, NM(181), SITE(22712), t35067, uint32_t(2)); }); });
(void)({ const Value t35068 = c2_19382->v; ({ const Value t35069[] = {({ Value t35070 = add(x_20036, Value(((num(way3_19960) * t_20039) * 0.1))); add(t35070, Value(f2071(j_20034, world_19384, n3_19906))); }), add(y_20037, Value((t_20039 * 0.55)))}; invoke(t35068, NM(180), SITE(22713), t35069, uint32_t(2)); }); });
(void)({ const Value t35071 = c2_19382->v; ({ const Value t35072[] = {add(x_20036, Value(((num(way3_19960) * t_20039) * 0.16))), add(y_20037, Value(t_20039))}; invoke(t35071, NM(180), SITE(22714), t35072, uint32_t(2)); }); });
}
} }
}
(void)({ Value t35077 = c2_19382->v; ({ const Value t35076 = ({ const Value t35073[] = {f2339(z_19907, ({ const Value t35074 = warm__19919; ({ const Value t35075[] = {Value(function(w2080, "", 1, {Value(lit7_19965)}, 2))}; invoke(t35074, NM(16), SITE(22715), t35075, uint32_t(1)); }); }), ground5_19475, L3_19439, airy2_19480, st4_19385, here3_19410), Value(0.7)}; call(G.css2_1813, undefined, t35073, uint32_t(2)); }); set(t35077, NM(173), t35076, SITE(22716)); t35076; }); });
(void)({ const double t35078 = 1.0; set(c2_19382->v, NM(177), Value(t35078), SITE(22717)); t35078; });
(void)({ const Value t35079 = c2_19382->v; invoke(t35079, NM(178), SITE(22718), nullptr, uint32_t(0)); });
}
}
}
}
}
}
return undefined;
}
// body3 58901
Value f2138(double q2_20507, Value all6_20508, Box* c2_19382, Value l_20491, double tk_20504, Box* WX_19440, Value name_20492, double blur3_20439, Box* sunX_19424, Box* w_19387) { Globals& G = *now_; if (missing(all6_20508)) all6_20508 = Value(true); 
(void)({ const Value t36379 = c2_19382->v; invoke(t36379, NM(174), SITE(23425), nullptr, uint32_t(0)); });
{ double i_20509 = 0.0;
for (; ({ double t36381 = i_20509; less(Value(t36381), lengthOf(l_20491, SITE(23426)), 0); }); (void)(i_20509 = (i_20509 + 5.0))) {
{
Value T6_20510 = element(l_20491, (i_20509 + 3.0)); double e_20511 = (truthy(q2_20507) ? (tk_20504 * Jmin(2.4, (0.7 + (num(T6_20510) * 0.016)))) : 0.0); Value X_20512 = element(l_20491, (i_20509 + 1.0));
if (truthy(WX_19440->v)) {
(void)(G.BEND_1928 = ({ const Value t36382 = WX_19440->v; ({ const Value t36383[] = {X_20512, element(l_20491, (i_20509 + 4.0)), name_20492}; invoke(t36382, NM(454), SITE(23427), t36383, uint32_t(3)); }); }));
}
if (((q2_20507 == 2.0) && less(T6_20510, Value(11.0), 1))) {
{
(void)({ const Value t36384 = c2_19382->v; invoke(t36384, NM(174), SITE(23428), nullptr, uint32_t(0)); });
(void)({ const Value t36385[] = {c2_19382->v, element(l_20491, i_20509), Value((num(X_20512) - ({ double t36386 = (tk_20504 * Jmin(2.4, (0.7 + (num(T6_20510) * 0.016)))); (t36386 * num(f2321(X_20512, sunX_19424, w_19387))); }))), ({ Value t36387 = element(l_20491, (i_20509 + 2.0)); add(t36387, Value(((tk_20504 * Jmin(2.4, (0.7 + (num(T6_20510) * 0.016)))) * 0.45))); }), T6_20510, Value((1.0 + (blur3_20439 / ((num(T6_20510) * 0.5) + 4.0))))}; call(G.poly_1929, undefined, t36385, uint32_t(6)); });
(void)({ const Value t36388 = c2_19382->v; invoke(t36388, NM(176), SITE(23429), nullptr, uint32_t(0)); });
}
} else {
if (truthy(({ const bool t36390 = (q2_20507 < 2.0); !t36390 ? Value(t36390) : ({ const Value t36389 = all6_20508; truthy(t36389) ? t36389 : Value(less(T6_20510, Value(11.0), 2)); }); }))) {
(void)({ const Value t36391[] = {c2_19382->v, element(l_20491, i_20509), (truthy(e_20511) ? Value((num(X_20512) - (e_20511 * num(f2321(X_20512, sunX_19424, w_19387))))) : X_20512), (truthy(e_20511) ? add(element(l_20491, (i_20509 + 2.0)), Value((e_20511 * 0.45))) : element(l_20491, (i_20509 + 2.0))), T6_20510, Value((1.0 + (blur3_20439 / ((num(T6_20510) * 0.5) + 4.0))))}; call(G.poly_1929, undefined, t36391, uint32_t(6)); });
}
}
}
} }
return undefined;
}
// little 59698
Value f2189(Value q2_20870, Box* rests_19386, Box* f3_19403, Box* dz_19395, Box* PX_19418, Box* PY_19419, Value world_19384, Box* land2_19400, Box* line8_19478, Box* airy2_19480, Box* tone3_19482, Box* L3_19439, Box* c2_19382, Box* SOFT9_19442, Box* herd_19597, Box* time_19397, Box* here3_19410, Box* dust2_19598, Box* veh_19639, Box* turn5_19399, Box* white2_19433, Box* blinkOn_19599, Box* folk3_19593, Box* looks_19592, Box* RG_19396, Box* v_19392, Box* s2_19405, Box* frost_19472, Box* LEAFS2_19467, Box* stroll2_19594, Value st4_19385, Box* carX_19413, Box* yh_19415, Box* H0_19412, Box* keep4_19493, Box* big3_19486, Box* sunX_19424, Box* view10_19420, Box* along3_19600, Box* inTunnel_19499, Value box10_19383, Box* right_19417, Box* vel_19391, Box* k_19402, Box* bot_19416, Box* X02_19517, Box* X12_19518, Box* pale2_19477, Box* here__19437, Box* sky2_19421, Box* lamps3_19452, Box* lampK_19449, Box* glare_19456, Box* thick_19458, Box* win3_19461, Box* hour_19457, Box* dew_19485, Box* doy_19428, Box* sunEl_19422, Box* bare6_19430, Box* autumn2_19429, Box* snow2_19431, Box* ra_19434, Box* rb_19435, Box* rt_19436, Box* now4_19464, Box* own9_19390, Box* len2_19401, Box* water5_19498, Box* seaNow_19507, Box* FARS2_19512, Box* motor_19513, Box* across3_19558, Box* dry6_19473, Box* ground5_19475, Box* rock3_19476, Box* smear_19483, Box* ride6_19637, Box* lives_19589, Box* animal_19595, Box* headlamp_19641, Box* near13_19526, Box* clearOf_19533, Box* kit__19489, Box* WX_19440, Box* note2_19487, Box* gone__19398, Box* snowy7_19471, Box* mo_19389, Box* need3_19447, Box* facing_19426, Box* w_19387) { 
(void)(rests_19386->v = ({ const Value t37462 = get(q2_20870, NM(1409), SITE(24027)); truthy(t37462) ? t37462 : Value(0.0); }));
{ Finally fin_37463([&] {
(void)(rests_19386->v = Value(0.0));
});
{
(void)f2190(q2_20870, f3_19403, dz_19395, PX_19418, PY_19419, world_19384, land2_19400, line8_19478, airy2_19480, tone3_19482, L3_19439, c2_19382, SOFT9_19442, herd_19597, time_19397, here3_19410, dust2_19598, veh_19639, turn5_19399, white2_19433, blinkOn_19599, folk3_19593, looks_19592, RG_19396, v_19392, s2_19405, frost_19472, LEAFS2_19467, stroll2_19594, st4_19385, carX_19413, yh_19415, H0_19412, keep4_19493, big3_19486, sunX_19424, view10_19420, along3_19600, inTunnel_19499, box10_19383, right_19417, vel_19391, k_19402, bot_19416, X02_19517, X12_19518, pale2_19477, here__19437, sky2_19421, lamps3_19452, lampK_19449, glare_19456, thick_19458, win3_19461, hour_19457, dew_19485, doy_19428, sunEl_19422, bare6_19430, autumn2_19429, snow2_19431, ra_19434, rb_19435, rt_19436, now4_19464, own9_19390, len2_19401, water5_19498, seaNow_19507, FARS2_19512, motor_19513, across3_19558, dry6_19473, ground5_19475, rock3_19476, smear_19483, ride6_19637, lives_19589, animal_19595, headlamp_19641, near13_19526, clearOf_19533, kit__19489, WX_19440, note2_19487, rests_19386, gone__19398, snowy7_19471, mo_19389, need3_19447, facing_19426, w_19387);
}
}
return undefined;
}
// tone 60971
Value w2290(const Call& c) { Globals& G = *now_; (void)c;   const double kin4_21512 = num(c.fn->held_()[0]); Box* tone3_19482 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value z_21508 = c.fn->held_()[2]; Box* L3_19439 = reinterpret_cast<Box*>(c.fn->held_()[3].b); const Value o_21507 = c.fn->held_()[4]; Box* ground5_19475 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* airy2_19480 = reinterpret_cast<Box*>(c.fn->held_()[6].b); const Value st4_19385 = c.fn->held_()[7]; Box* here3_19410 = reinterpret_cast<Box*>(c.fn->held_()[8].b);  Value h5_21544 = c[0]; 
return ({ const Value t39314[] = {f2283(h5_21544, kin4_21512, tone3_19482, z_21508, L3_19439, o_21507, ground5_19475, airy2_19480, st4_19385, here3_19410)}; call(G.css2_1813, undefined, t39314, uint32_t(1)); });
}
// function 61159
Value w2306(const Call& c) { (void)c;     Value v2_21646 = c[0]; 
return Value((num(v2_21646) * 0.97));
}
// zOf2 61189
double f2307(double e_21652, double z0_21613) { 
return ((e_21652 < 5.0) ? (z0_21613 - (e_21652 * 1.45)) : ((z0_21613 - 5.8) * Jpow(0.88, (e_21652 - 4.0))));
}
// near13 61589
bool f2451(Value p_22413, Value q2_22414, double own9_22370, double past_22371, double per_22359) { 
return ({ double t40771 = ({ Value t40768 = get(q2_22414, NM(77), SITE(26122)); (num(t40768) - num(get(p_22413, NM(77), SITE(26123)))); }); (t40771 < (num(({ Value t40770 = add(({ Value t40769 = get(p_22413, NM(799), SITE(26124)); add(t40769, get(q2_22414, NM(799), SITE(26125))); }), Value(9.0)); add(t40770, Value(Jmax(0.0, ((num(get(p_22413, NM(799), SITE(26126))) - own9_22370) + (past_22371 / per_22359))))); })) * per_22359)); });
}
// function 62719
Value w2470(const Call& c) { (void)c;   const Value c2_22466 = c.fn->held_()[0];  Value p_22488 = c[0]; 
return ({ const Value t40995 = c2_22466; ({ Arr* t40996 = array(1); spread(t40996, p_22488); const Value t40996r = invoke(t40995, NM(180), SITE(26269), t40996->a, uint32_t(t40996->n)); keep(t40996); t40996r; }); });
}
// all6 65058
Value f2536(double d_22919, Value c2_22901, Value top3_22911, Value low9_22912) { if (missing(d_22919)) d_22919 = 0.0; 
(void)({ const Value t41785 = c2_22901; invoke(t41785, NM(174), SITE(26806), nullptr, uint32_t(0)); });
(void)({ const Value t41786 = top3_22911; ({ const Value t41787[] = {Value(function(w2537, "", 2, {c2_22901, Value(d_22919)}, 2))}; invoke(t41786, NM(21), SITE(26807), t41787, uint32_t(1)); }); });
{ double i_22922 = (num(lengthOf(low9_22912, SITE(26808))) - 1.0);
for (; (i_22922 >= 0.0); (i_22922 = (i_22922 - 1.0))) {
(void)({ const Value t41789 = c2_22901; ({ const Value t41790[] = {element(element(low9_22912, i_22922), 0.0), element(element(low9_22912, i_22922), 1.0)}; invoke(t41789, NM(180), SITE(26809), t41790, uint32_t(2)); }); });
} }
(void)({ const Value t41791 = c2_22901; invoke(t41791, NM(179), SITE(26810), nullptr, uint32_t(0)); });
return undefined;
}
// function 65060
Value w2537(const Call& c) { (void)c;   const Value c2_22901 = c.fn->held_()[0]; const double d_22919 = num(c.fn->held_()[1]);  Value p_22920 = c[0]; Value i_22921 = c[1]; 
return ({ const Value t41792 = c2_22901; const Value t41793 = element(t41792, (truthy(i_22921) ? TX(106) : TX(107))); ({ const Value t41794[] = {element(p_22920, 0.0), Value((num(element(p_22920, 1.0)) - d_22919))}; call(t41793, t41792, t41794, uint32_t(2)); }); });
}
// function 66656
Value w2585(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_23304 = c.fn->held_()[0]; const Value x02_23300 = c.fn->held_()[1]; const Value SP_23302 = c.fn->held_()[2]; const Value Y_23303 = c.fn->held_()[3]; const Value d_23310 = c.fn->held_()[4]; const Value sd_23307 = c.fn->held_()[5]; const Value i0_23298 = c.fn->held_()[6]; const double m3_23308 = num(c.fn->held_()[7]); const Value K_23295 = c.fn->held_()[8]; const Value z_23297 = c.fn->held_()[9];  Value a2_23314 = c[0]; Value b_23315 = c[1]; 
{ Value e_23316 = a2_23314;
for (; less(e_23316, b_23315, 2); (e_23316 = Value((num(e_23316) + 1.0)))) {
(void)({ const Value t42569 = c2_23304; const Value t42570 = element(t42569, (equal(e_23316, a2_23314) ? TX(107) : TX(106))); ({ const Value t42571[] = {add(x02_23300, Value((num(e_23316) * num(SP_23302)))), Value(({ Value t42574 = element(Y_23303, e_23316); (num(t42574) - (({ double t42573 = Jmin(1.0, (num(element(d_23310, e_23316)) * 5.0)); (t42573 * (9.0 + (17.0 * num(({ const Value t42572[] = {sd_23307, Value(1826.0), add(i0_23298, e_23316)}; call(G.hash_228, undefined, t42572, uint32_t(3)); }))))); }) * m3_23308)); }))}; call(t42570, t42569, t42571, uint32_t(2)); }); });
} }
{ Value e_23317 = b_23315;
for (; less(e_23317, a2_23314, 3); (e_23317 = Value((num(e_23317) - 1.0)))) {
(void)({ const Value t42576 = c2_23304; ({ const Value t42577[] = {add(x02_23300, Value((num(e_23317) * num(SP_23302)))), Value(({ Value t42581 = ({ const Value t42578 = K_23295; ({ const Value t42579[] = {add(get(G.LEVEL5_2134, NM(1554), SITE(27259)), Value(1.5)), z_23297}; invoke(t42578, NM(312), SITE(27260), t42579, uint32_t(2)); }); }); Jmin(num(t42581), num(({ Value t42580 = element(Y_23303, e_23317); add(t42580, Value((((Jmin(1.0, (num(element(d_23310, e_23317)) * 2.0)) * num(z_23297)) * 0.1) * m3_23308))); }))); }))}; invoke(t42576, NM(180), SITE(27261), t42577, uint32_t(2)); }); });
} }
(void)({ const Value t42582 = c2_23304; invoke(t42582, NM(179), SITE(27262), nullptr, uint32_t(0)); });
return undefined;
}
// function 66929
Value w2606(const Call& c) { (void)c;     Value q2_23457 = c[0]; 
return Value((equal(get(q2_23457, NM(56), SITE(27430)), TX(56)) && !truthy(get(q2_23457, NM(119), SITE(27431)))));
}
// function 71769
Value w2683(const Call& c) { Globals& G = *now_; (void)c;   Box* g_23930 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const double H6_23935 = num(c.fn->held_()[1]); const double W9_23933 = num(c.fn->held_()[2]);  Value K3_23952 = c[0]; Value P16_23953 = c[1]; 
return f2682(K3_23952, P16_23953, ({ const Value t44044[] = {K3_23952, Value(double(i32(num(g_23930->v)) & i32(15.0))), Value(24.0)}; call(G.hue2_2165, undefined, t44044, uint32_t(3)); }), H6_23935, W9_23933);
}
// tint4 72758
Value f2718(Value q2_24192, Value K_24182) { 
return ({ const Value t44535 = K_24182; ({ const Value t44536[] = {({ const Value t44537 = K_24182; ({ const Value t44538[] = {({ const Value t44539 = get(K_24182, NM(186), SITE(28437)); ({ const Value t44540[] = {({ const Value t44541 = K_24182; ({ const Value t44542[] = {q2_24192}; invoke(t44541, NM(1499), SITE(28438), t44542, uint32_t(1)); }); })}; invoke(t44539, NM(282), SITE(28439), t44540, uint32_t(1)); }); }), get(get(K_24182, NM(186), SITE(28440)), NM(78), SITE(28441)), Value(0.15)}; invoke(t44537, NM(249), SITE(28442), t44538, uint32_t(3)); }); })}; invoke(t44535, NM(248), SITE(28443), t44536, uint32_t(1)); }); });
}
Value w2718(const Call& c) { (void)c; const Value K_24182 = c.fn->held_()[0]; return Value(f2718(c[0], K_24182)); }
// function 73345
Value w2728(const Call& c) { (void)c;   const Value K_24219 = c.fn->held_()[0]; const Value X_24220 = c.fn->held_()[1]; const Value z_24221 = c.fn->held_()[2]; const Value i_24222 = c.fn->held_()[3];   
(void)({ const Value t44648 = K_24219; ({ const Value t44649[] = {Value((num(X_24220) - 2.9)), z_24221, ({ Obj* t44650 = object(3); copyInto(t44650, ({ const Value t44651 = K_24219; ({ const Value t44652[] = {i_24222}; invoke(t44651, NM(368), SITE(28505), t44652, uint32_t(1)); }); })); t44650->put(NM(138), TX(921)); t44650->put(NM(567), TX(1099)); Value{t44650}; })}; invoke(t44648, NM(151), SITE(28506), t44649, uint32_t(3)); }); });
(void)({ const Value t44653 = K_24219; ({ const Value t44654[] = {add(X_24220, Value(3.8)), z_24221, ({ Obj* t44655 = object(4); copyInto(t44655, ({ const Value t44656 = K_24219; ({ const Value t44657[] = {add(i_24222, Value(1.0))}; invoke(t44656, NM(368), SITE(28507), t44657, uint32_t(1)); }); })); t44655->put(NM(57), ((Jmod(num(get(K_24219, NM(148), SITE(28508))), 20.0) < 9.0) ? TX(665) : TX(664))); t44655->put(NM(98), Value(2.0)); t44655->put(NM(99), TX(2024)); Value{t44655}; })}; invoke(t44653, NM(151), SITE(28509), t44654, uint32_t(3)); }); });
return undefined;
}
// T5 74296
Value f2752(double i_24405, Value T_2_24401) { 
return element(T_2_24401, i_24405);
}
// dome3 78109
Value f2889(double y02_25569, double y12_25570, double k_25571, Value col_25572, Value P15_25547, double a2_25548, double w_25559, Value h4_25549, bool fine_25554) { Globals& G = *now_; 
return ({ const Value t47479 = P15_25547; ({ const Value t47480[] = {listed({listed({Value((a2_25548 - (w_25559 * k_25571))), Value((num(h4_25549) * y02_25569))}), listed({Value((a2_25548 - ((w_25559 * k_25571) * 0.96))), Value((num(h4_25549) * num(({ const Value t47481[] = {Value(y02_25569), Value(y12_25570), Value(0.5)}; call(G.mix3_225, undefined, t47481, uint32_t(3)); })))), Value((a2_25548 - ((w_25559 * k_25571) * 0.34))), Value((num(h4_25549) * num(({ const Value t47482[] = {Value(y02_25569), Value(y12_25570), Value(0.82)}; call(G.mix3_225, undefined, t47482, uint32_t(3)); }))))}), listed({Value((a2_25548 - (w_25559 * 0.035))), Value((num(h4_25549) * y12_25570))}), listed({Value((a2_25548 + (w_25559 * 0.035))), Value((num(h4_25549) * y12_25570))}), listed({Value((a2_25548 + ((w_25559 * k_25571) * 0.34))), Value((num(h4_25549) * num(({ const Value t47483[] = {Value(y02_25569), Value(y12_25570), Value(0.82)}; call(G.mix3_225, undefined, t47483, uint32_t(3)); }))))}), listed({Value((a2_25548 + ((w_25559 * k_25571) * 0.96))), Value((num(h4_25549) * num(({ const Value t47484[] = {Value(y02_25569), Value(y12_25570), Value(0.5)}; call(G.mix3_225, undefined, t47484, uint32_t(3)); })))), Value((a2_25548 + (w_25559 * k_25571))), Value((num(h4_25549) * y02_25569))})}), col_25572, Value(fine_25554)}; invoke(t47479, NM(501), SITE(30217), t47480, uint32_t(3)); }); });
}
// sodalakes 79851
Value f2940(Value K_26028) { Globals& G = *now_; 
const Value t48459 = K_26028; needObject(t48459); Value c2_26029 = get(t48459, NM(154), SITE(30732)); Value css12_26030 = get(t48459, NM(248), SITE(30733)); Value mixc17_26031 = get(t48459, NM(249), SITE(30734)); Value L3_26032 = get(t48459, NM(186), SITE(30735)); Value PX_26033 = get(t48459, NM(311), SITE(30736)); Value PY_26034 = get(t48459, NM(312), SITE(30737)); Value world_26035 = get(t48459, NM(144), SITE(30738)); Value on13_26036 = ({ const Value t48460 = world_26035; ({ const Value t48461[] = {get(K_26028, NM(77), SITE(30739)), Value(function(w2941, "", 1, {}, 2))}; invoke(t48460, NM(317), SITE(30740), t48461, uint32_t(2)); }); });
if (less(on13_26036, Value(0.1), 0)) {
return undefined;
}
Value H6_26037 = ({ const Value t48462 = get(K_26028, NM(78), SITE(30741)); ({ const Value t48463[] = {get(K_26028, NM(77), SITE(30742)), Value(1300.0)}; invoke(t48462, NM(53), SITE(30743), t48463, uint32_t(2)); }); });
(void)({ const Value t48464 = c2_26029; invoke(t48464, NM(31), SITE(30744), nullptr, uint32_t(0)); });
(void)({ const Value t48465 = c2_26029; const Value t48467 = get(t48465, NM(45), SITE(30745)); const double t48468 = (num(t48467) * num(on13_26036)); set(t48465, NM(45), Value(t48468), SITE(30746)); t48468; });
for (Walk t48469(({ const Value t48471[] = {get(world_26035, NM(131), SITE(30747)), get(K_26028, NM(77), SITE(30748))}; call(G.lakes_2552, undefined, t48471, uint32_t(2)); })); t48469.next();) { const Value t48470 = listOf(t48469.now()); Value cx_26042 = element(t48470, 0.0); Value a2_26043 = element(t48470, 1.0); Value b_26044 = element(t48470, 2.0);
{
Value zc_26045 = add(Value(1000.0), b_26044);
if ((({ Value t48472 = element(f2942(add(cx_26042, Value((num(a2_26043) * 1.2))), zc_26045, PX_26033, PY_26034, H6_26037), 0.0); less(t48472, get(get(K_26028, NM(107), SITE(30749)), NM(7), SITE(30750)), 0); }) || ({ Value t48473 = element(f2942(Value((num(cx_26042) - (num(a2_26043) * 1.2))), zc_26045, PX_26033, PY_26034, H6_26037), 0.0); less(t48473, get(K_26028, NM(315), SITE(30751)), 1); }))) {
continue;
}
(void)f2943(1.07, c2_26029, world_26035, cx_26042, a2_26043, zc_26045, b_26044, PX_26033, PY_26034, H6_26037);
(void)({ const Value t48478 = ({ const Value t48474[] = {({ const Value t48475[] = {({ const Value t48476 = L3_26032; ({ const Value t48477[] = {listed({Value(232.0), Value(224.0), Value(206.0)})}; invoke(t48476, NM(282), SITE(30752), t48477, uint32_t(1)); }); }), get(L3_26032, NM(78), SITE(30753)), Value((0.3 * (1.0 - num(get(L3_26032, NM(278), SITE(30754))))))}; call(mixc17_26031, undefined, t48475, uint32_t(3)); })}; call(css12_26030, undefined, t48474, uint32_t(1)); }); set(c2_26029, NM(25), t48478, SITE(30755)); t48478; });
(void)({ const Value t48479 = c2_26029; invoke(t48479, NM(176), SITE(30756), nullptr, uint32_t(0)); });
(void)f2943(1.0, c2_26029, world_26035, cx_26042, a2_26043, zc_26045, b_26044, PX_26033, PY_26034, H6_26037);
Value y02_26047 = element(f2942(cx_26042, add(zc_26045, b_26044), PX_26033, PY_26034, H6_26037), 1.0); Value y12_26048 = element(f2942(cx_26042, Value((num(zc_26045) - num(b_26044))), PX_26033, PY_26034, H6_26037), 1.0); Value g_26049 = ({ const Value t48480 = c2_26029; ({ const Value t48481[] = {Value(0.0), y02_26047, Value(0.0), y12_26048}; invoke(t48480, NM(280), SITE(30757), t48481, uint32_t(4)); }); });
(void)({ const Value t48482 = g_26049; ({ const Value t48483[] = {Value(0.0), ({ const Value t48484[] = {({ const Value t48485[] = {get(L3_26032, NM(289), SITE(30758)), get(L3_26032, NM(13), SITE(30759)), Value(0.3)}; call(mixc17_26031, undefined, t48485, uint32_t(3)); })}; call(css12_26030, undefined, t48484, uint32_t(1)); })}; invoke(t48482, NM(43), SITE(30760), t48483, uint32_t(2)); }); });
(void)({ const Value t48486 = g_26049; ({ const Value t48487[] = {Value(1.0), ({ const Value t48488[] = {({ const Value t48489[] = {({ const Value t48490[] = {get(L3_26032, NM(289), SITE(30761)), get(L3_26032, NM(13), SITE(30762)), Value(0.5)}; call(mixc17_26031, undefined, t48490, uint32_t(3)); }), ({ const Value t48491 = L3_26032; ({ const Value t48492[] = {listed({Value(120.0), Value(150.0), Value(150.0)})}; invoke(t48491, NM(282), SITE(30763), t48492, uint32_t(1)); }); }), Value(0.4)}; call(mixc17_26031, undefined, t48489, uint32_t(3)); })}; call(css12_26030, undefined, t48488, uint32_t(1)); })}; invoke(t48486, NM(43), SITE(30764), t48487, uint32_t(2)); }); });
(void)({ const Value t48493 = g_26049; set(c2_26029, NM(25), t48493, SITE(30765)); t48493; });
(void)({ const Value t48494 = c2_26029; invoke(t48494, NM(176), SITE(30766), nullptr, uint32_t(0)); });
Value pink_26050 = ({ const Value t48495[] = {({ const Value t48496 = L3_26032; ({ const Value t48497[] = {listed({Value(236.0), Value(140.0), Value(150.0)})}; invoke(t48496, NM(282), SITE(30767), t48497, uint32_t(1)); }); }), get(L3_26032, NM(78), SITE(30768)), Value((0.1 + (0.5 * (1.0 - num(get(L3_26032, NM(278), SITE(30769)))))))}; call(mixc17_26031, undefined, t48495, uint32_t(3)); });
{ double j_26057 = 0.0;
for (; (j_26057 < 3.0); (j_26057 = (j_26057 + 1.0))) {
{
(void)({ const Value t48499 = c2_26029; invoke(t48499, NM(174), SITE(30770), nullptr, uint32_t(0)); });
{ double e_26058 = 0.0;
for (; (e_26058 < 190.0); (e_26058 = (e_26058 + 1.0))) {
{
Value u_26059 = ({ const Value t48501[] = {Value(double(i32(num(cx_26042)) | i32(0.0))), Value(j_26057), Value(e_26058)}; call(G.hash_228, undefined, t48501, uint32_t(3)); }); double gz_26060 = ({ double t48503 = (M_PI * ((j_26057 == 2.0) ? (1.12 + (0.76 * num(u_26059))) : (0.1 + (0.8 * num(u_26059))))); (t48503 + (0.004 * std::sin(({ double t48502 = (num(get(K_26028, NM(148), SITE(30771))) * 0.13); (t48502 + e_26058); })))); }); double q2_26061 = ({ Value t48506 = ({ Value t48504 = listed({Value(0.97), Value(0.62), Value(0.97)}); element(t48504, j_26057); }); (num(t48506) - (0.06 * num(({ const Value t48505[] = {Value(e_26058), Value(j_26057), Value(3.0)}; call(G.hash_228, undefined, t48505, uint32_t(3)); })))); }); Value dens_26062 = ({ const Value t48507[] = {get(world_26035, NM(131), SITE(30772)), Value(2515.0), Value(({ double t48508 = (num(u_26059) * 9.0); (t48508 + j_26057); }))}; call(G.noise_229, undefined, t48507, uint32_t(3)); });
if (less(dens_26062, Value((-0.25)), 0)) {
continue;
}
const Value t48510 = listOf(({ Value t48509 = add(cx_26042, Value(((num(a2_26043) * q2_26061) * std::cos(gz_26060)))); f2942(t48509, add(zc_26045, Value(((num(b_26044) * q2_26061) * std::sin(gz_26060)))), PX_26033, PY_26034, H6_26037); })); Value x_26063 = element(t48510, 0.0); Value y_26064 = element(t48510, 1.0);
if ((less(x_26063, Value((num(get(get(K_26028, NM(107), SITE(30773)), NM(7), SITE(30774))) - 4.0)), 0) || less(x_26063, add(get(K_26028, NM(315), SITE(30775)), Value(4.0)), 1))) {
continue;
}
(void)({ const Value t48511 = c2_26029; ({ const Value t48512[] = {Value((num(x_26063) - 1.7)), Value((num(y_26064) - 1.6)), Value(3.4), Value(1.7)}; invoke(t48511, NM(229), SITE(30776), t48512, uint32_t(4)); }); });
}
} }
(void)({ const Value t48514 = ({ const Value t48513[] = {pink_26050, Value((0.9 - (0.2 * j_26057)))}; call(css12_26030, undefined, t48513, uint32_t(2)); }); set(c2_26029, NM(25), t48514, SITE(30777)); t48514; });
(void)({ const Value t48515 = c2_26029; invoke(t48515, NM(176), SITE(30778), nullptr, uint32_t(0)); });
}
} }
if (less(get(L3_26032, NM(340), SITE(30779)), Value(0.05), 1)) {
{
(void)f2943(0.98, c2_26029, world_26035, cx_26042, a2_26043, zc_26045, b_26044, PX_26033, PY_26034, H6_26037);
(void)({ const Value t48517 = ({ const Value t48516[] = {get(L3_26032, NM(48), SITE(30780)), Value((0.06 * num(get(L3_26032, NM(340), SITE(30781)))))}; call(css12_26030, undefined, t48516, uint32_t(2)); }); set(c2_26029, NM(25), t48517, SITE(30782)); t48517; });
(void)({ const Value t48518 = c2_26029; invoke(t48518, NM(176), SITE(30783), nullptr, uint32_t(0)); });
}
}
}
}
(void)({ const Value t48519 = c2_26029; invoke(t48519, NM(38), SITE(30784), nullptr, uint32_t(0)); });
return undefined;
}
// function 80145
Value w2966(const Call& c) { (void)c;   const Value w_26283 = c.fn->held_()[0];  Value __26300 = c[0]; Value e_26301 = c[1]; 
return listed({listed({Value((0.3 + ((num(e_26301) * (num(w_26283) - 0.6)) / 11.0))), Value(3.6)}), listed({Value((0.3 + ((num(e_26301) * (num(w_26283) - 0.6)) / 11.0))), Value(4.6)})});
}
// shophouse 82790
Value f2988(Value K_26439, Value i_26440, Value X_26441, Value m3_26442) { Globals& G = *now_; 
Value sd_26443 = get(get(K_26439, NM(144), SITE(31173)), NM(131), SITE(31174)); double G17_26444 = 4.4; double b_26445 = std::floor((num(i_26440) / 5.0)); Value P15_26448 = ({ const Value t49316[] = {K_26439, ({ const Value t49317 = K_26439; ({ const Value t49318[] = {X_26441, Value(60.0)}; invoke(t49317, NM(311), SITE(31175), t49318, uint32_t(2)); }); }), add(({ const Value t49319 = K_26439; ({ const Value t49320[] = {({ const Value t49321 = get(K_26439, NM(144), SITE(31176)); ({ const Value t49322[] = {add(X_26441, Value(2.0))}; invoke(t49321, NM(40), SITE(31177), t49322, uint32_t(1)); }); }), Value(60.0)}; invoke(t49319, NM(312), SITE(31178), t49320, uint32_t(2)); }); }), Value(2.0)), m3_26442, ({ const Value t49323 = K_26439; ({ const Value t49324[] = {get(K_26439, NM(48), SITE(31179)), Value(0.7)}; invoke(t49323, NM(248), SITE(31180), t49324, uint32_t(2)); }); })}; call(G.pen5_2427, undefined, t49316, uint32_t(5)); }); Value mat5_26449 = ({ const Value t49325[] = {K_26439}; call(G.near6_2424, undefined, t49325, uint32_t(1)); }); const Value t49326 = K_26439; needObject(t49326); Value L3_26450 = get(t49326, NM(186), SITE(31181)); double fl_26451 = (2.0 + double(i32((num(f2989(1.0, sd_26443, b_26445)) * 2.6)) | i32(0.0))); bool old3_26452 = less(f2989(2.0, sd_26443, b_26445), Value(0.5), 0); double h4_26453 = 3.4; double top3_26454 = (3.9 + ((fl_26451 - 1.0) * h4_26453)); Value wall5_26455 = ({ const Value t49327[] = {(less(f2990(1.0, sd_26443, i_26440), Value(0.8), 0) ? ({ Value t49328 = (old3_26452 ? listed({listed({Value(226.0), Value(190.0), Value(104.0)}), listed({Value(220.0), Value(204.0), Value(160.0)}), listed({Value(214.0), Value(176.0), Value(110.0)})}) : listed({listed({Value(214.0), Value(210.0), Value(196.0)}), listed({Value(196.0), Value(206.0), Value(204.0)}), listed({Value(222.0), Value(196.0), Value(176.0)})})); element(t49328, double(i32((num(f2989(3.0, sd_26443, b_26445)) * 3.0)) | i32(0.0))); }) : ({ Value t49329 = G.WASH_2471; element(t49329, double(i32((num(f2990(2.0, sd_26443, i_26440)) * 8.0)) | i32(0.0))); }))}; call(mat5_26449, undefined, t49327, uint32_t(1)); }); Value trim_26456 = ({ const Value t49330[] = {listed({Value(236.0), Value(230.0), Value(212.0)})}; call(mat5_26449, undefined, t49330, uint32_t(1)); }); Value t_26457 = get(K_26439, NM(127), SITE(31182)); bool open11_26458 = (less(t_26457, add(Value(5.6), f2990(3.0, sd_26443, i_26440)), 1) && less(t_26457, Value((20.4 + (2.4 * num(f2990(4.0, sd_26443, i_26440))))), 0)); Value dark5_26459 = ({ const Value t49331[] = {listed({Value(66.0), Value(58.0), Value(52.0)})}; call(mat5_26449, undefined, t49331, uint32_t(1)); }); bool big3_26460 = less(m3_26442, Value(5.0), 1);
(void)({ const Value t49332 = P15_26448; ({ const Value t49333[] = {Value(0.0), Value(0.0), Value(G17_26444), Value(top3_26454), wall5_26455}; invoke(t49332, NM(107), SITE(31183), t49333, uint32_t(5)); }); });
if (old3_26452) {
{
(void)({ const Value t49334 = P15_26448; ({ const Value t49335[] = {listed({listed({Value((-0.2)), Value(top3_26454)}), listed({Value(0.1), Value((top3_26454 + 1.7))}), listed({Value((G17_26444 - 0.1)), Value((top3_26454 + 1.7))}), listed({Value((G17_26444 + 0.2)), Value(top3_26454)})}), ({ const Value t49336[] = {listed({Value(166.0), Value(92.0), Value(66.0)})}; call(mat5_26449, undefined, t49336, uint32_t(1)); })}; invoke(t49334, NM(260), SITE(31184), t49335, uint32_t(2)); }); });
(void)({ const Value t49337 = P15_26448; ({ const Value t49338[] = {Value((-0.1)), Value((top3_26454 - 0.2)), Value((G17_26444 + 0.2)), Value(0.26), trim_26456}; invoke(t49337, NM(107), SITE(31185), t49338, uint32_t(5)); }); });
}
} else {
{
(void)({ const Value t49339 = P15_26448; ({ const Value t49340[] = {Value((-0.05)), Value((top3_26454 - 0.1)), Value((G17_26444 + 0.1)), Value(0.9), trim_26456}; invoke(t49339, NM(107), SITE(31186), t49340, uint32_t(5)); }); });
if (less(f2990(5.0, sd_26443, i_26440), Value(0.4), 0)) {
{
(void)({ const Value t49341 = P15_26448; ({ const Value t49342[] = {Value(0.7), Value((top3_26454 + 0.8)), Value(2.4), Value(2.0), wall5_26455}; invoke(t49341, NM(107), SITE(31187), t49342, uint32_t(5)); }); });
(void)({ const Value t49343 = P15_26448; ({ const Value t49344[] = {listed({listed({Value(0.3), Value((top3_26454 + 2.7))}), listed({Value(0.3), Value((top3_26454 + 2.95))}), listed({Value(3.6), Value((top3_26454 + 3.3))}), listed({Value(3.6), Value((top3_26454 + 3.05))})}), ({ const Value t49345[] = {({ Value t49346 = G.TIN2_2469; element(t49346, double(i32((num(f2990(6.0, sd_26443, i_26440)) * 5.0)) | i32(0.0))); })}; call(mat5_26449, undefined, t49345, uint32_t(1)); })}; invoke(t49343, NM(260), SITE(31188), t49344, uint32_t(2)); }); });
}
} else {
if (less(f2990(5.0, sd_26443, i_26440), Value(0.7), 0)) {
{
(void)({ const Value t49347 = P15_26448; ({ const Value t49348[] = {Value(2.9), Value((top3_26454 + 1.8)), Value(0.55), ({ const Value t49349[] = {listed({Value(188.0), Value(194.0), Value(196.0)})}; call(mat5_26449, undefined, t49349, uint32_t(1)); })}; invoke(t49347, NM(246), SITE(31189), t49348, uint32_t(4)); }); });
(void)({ const Value t49350 = P15_26448; ({ const Value t49351[] = {Value(2.35), Value((top3_26454 + 0.8)), Value(1.1), Value(1.0), ({ const Value t49352[] = {listed({Value(188.0), Value(194.0), Value(196.0)})}; call(mat5_26449, undefined, t49352, uint32_t(1)); })}; invoke(t49350, NM(107), SITE(31190), t49351, uint32_t(5)); }); });
}
}
}
}
}
{ double f3_26463 = 1.0;
for (; (f3_26463 < fl_26451); (f3_26463 = (f3_26463 + 1.0))) {
{
double y_26464 = (3.9 + ((f3_26463 - 1.0) * h4_26453));
if (old3_26452) {
{
for (Walk t49354(listed({Value(0.5), Value(2.5)})); t49354.next();) { Value a2_26465 = t49354.now();
{
(void)({ const Value t49355 = P15_26448; ({ const Value t49356[] = {listed({listed({a2_26465, Value((y_26464 + 0.5))}), listed({a2_26465, Value((y_26464 + 1.9))}), listed({a2_26465, Value((y_26464 + 2.5)), add(a2_26465, Value(0.7)), Value((y_26464 + 2.5))}), listed({add(a2_26465, Value(1.4)), Value((y_26464 + 2.5)), add(a2_26465, Value(1.4)), Value((y_26464 + 1.9))}), listed({add(a2_26465, Value(1.4)), Value((y_26464 + 0.5))})}), ({ const Value t49357[] = {K_26439, ({ const Value t49358[] = {i_26440, Value(f3_26463), Value(double(i32(num(a2_26465)) | i32(0.0)))}; call(G.hash_228, undefined, t49358, uint32_t(3)); })}; call(G.pane3_2426, undefined, t49357, uint32_t(2)); })}; invoke(t49355, NM(501), SITE(31191), t49356, uint32_t(2)); }); });
(void)({ const Value t49359 = P15_26448; ({ const Value t49360[] = {Value((num(a2_26465) - 0.34)), Value((y_26464 + 0.5)), Value(0.34), Value(1.5), ({ const Value t49361[] = {listed({Value(84.0), Value(118.0), Value(104.0)})}; call(mat5_26449, undefined, t49361, uint32_t(1)); })}; invoke(t49359, NM(107), SITE(31192), t49360, uint32_t(5)); }); });
(void)({ const Value t49362 = P15_26448; ({ const Value t49363[] = {add(a2_26465, Value(1.4)), Value((y_26464 + 0.5)), Value(0.34), Value(1.5), ({ const Value t49364[] = {listed({Value(84.0), Value(118.0), Value(104.0)})}; call(mat5_26449, undefined, t49364, uint32_t(1)); })}; invoke(t49362, NM(107), SITE(31193), t49363, uint32_t(5)); }); });
}
}
(void)({ const Value t49365 = P15_26448; ({ const Value t49366[] = {Value(0.0), Value((y_26464 - 0.12)), Value(G17_26444), Value(0.22), trim_26456}; invoke(t49365, NM(107), SITE(31194), t49366, uint32_t(5)); }); });
}
} else {
{
(void)({ const Value t49367 = P15_26448; ({ const Value t49368[] = {Value(0.35), Value((y_26464 + 0.1)), Value((G17_26444 - 0.7)), Value(2.5), ({ const Value t49369[] = {K_26439, ({ const Value t49370[] = {i_26440, Value(f3_26463), Value(3.0)}; call(G.hash_228, undefined, t49370, uint32_t(3)); })}; call(G.pane3_2426, undefined, t49369, uint32_t(2)); })}; invoke(t49367, NM(107), SITE(31195), t49368, uint32_t(5)); }); });
(void)({ const Value t49371 = P15_26448; ({ const Value t49372[] = {listed({listed({listed({Value(1.6), Value((y_26464 + 0.1))}), listed({Value(1.6), Value((y_26464 + 2.6))})}), listed({listed({Value(2.9), Value((y_26464 + 0.1))}), listed({Value(2.9), Value((y_26464 + 2.6))})})}), dark5_26459, Value(1.0)}; invoke(t49371, NM(261), SITE(31196), t49372, uint32_t(3)); }); });
(void)({ const Value t49373 = P15_26448; ({ const Value t49374[] = {Value((-0.02)), Value((y_26464 - 0.15)), Value((G17_26444 + 0.04)), Value(0.25), trim_26456}; invoke(t49373, NM(107), SITE(31197), t49374, uint32_t(5)); }); });
Value l_26466 = listed({listed({listed({Value(0.0), Value((y_26464 + 1.0))}), listed({Value(G17_26444), Value((y_26464 + 1.0))})})});
if (big3_26460) {
{ double e_26467 = 0.0;
for (; (e_26467 < 8.0); (e_26467 = (e_26467 + 1.0))) {
(void)({ const Value t49376 = l_26466; ({ const Value t49377[] = {listed({listed({Value((0.2 + (e_26467 * 0.57))), Value((y_26464 + 0.1))}), listed({Value((0.2 + (e_26467 * 0.57))), Value((y_26464 + 1.0))})})}; invoke(t49376, NM(2), SITE(31198), t49377, uint32_t(1)); }); });
} }
}
(void)({ const Value t49378 = P15_26448; ({ const Value t49379[] = {l_26466, (less(f2990(7.0, sd_26443, i_26440), Value(0.5), 0) ? trim_26456 : dark5_26459), Value(0.9)}; invoke(t49378, NM(261), SITE(31199), t49379, uint32_t(3)); }); });
if (less(f2990((8.0 + f3_26463), sd_26443, i_26440), Value(0.4), 0)) {
(void)({ Value t49380 = made(SHAPE(476), {K_26439, P15_26448, mat5_26449, i_26440}); f2781(t49380, 2.0, (y_26464 + 2.2), 2.4, 4.0, G.CLOTHS_2391, 0.7); });
}
}
}
if (less(f2990((14.0 + f3_26463), sd_26443, i_26440), Value(0.35), 0)) {
(void)({ const Value t49381 = P15_26448; ({ const Value t49382[] = {Value((G17_26444 - 0.95)), Value((y_26464 + 0.2)), Value(0.75), Value(0.5), ({ const Value t49383[] = {listed({Value(206.0), Value(208.0), Value(204.0)})}; call(mat5_26449, undefined, t49383, uint32_t(1)); })}; invoke(t49381, NM(107), SITE(31200), t49382, uint32_t(5)); }); });
}
}
} }
if (open11_26458) {
{
(void)({ const Value t49384 = P15_26448; ({ const Value t49385[] = {Value(0.2), Value(0.05), Value((G17_26444 - 0.4)), Value(2.9), ({ const Value t49386 = K_26439; ({ const Value t49387[] = {({ const Value t49388 = K_26439; ({ const Value t49389[] = {({ const Value t49390 = L3_26450; ({ const Value t49391[] = {listed({Value(62.0), Value(56.0), Value(52.0)})}; invoke(t49390, NM(282), SITE(31201), t49391, uint32_t(1)); }); }), listed({Value(255.0), Value(216.0), Value(156.0)}), Value((0.72 * num(get(L3_26450, NM(218), SITE(31202)))))}; invoke(t49388, NM(249), SITE(31203), t49389, uint32_t(3)); }); })}; invoke(t49386, NM(248), SITE(31204), t49387, uint32_t(1)); }); })}; invoke(t49384, NM(107), SITE(31205), t49385, uint32_t(5)); }); });
double g_26468 = double(i32((num(f2990(20.0, sd_26443, i_26440)) * 3.0)) | i32(0.0));
{ double e_26469 = 0.0;
for (; (e_26469 < 5.0); (e_26469 = (e_26469 + 1.0))) {
if ((g_26468 == 0.0)) {
(void)({ const Value t49393 = P15_26448; ({ const Value t49394[] = {Value((0.4 + (e_26469 * 0.74))), Value(0.1), Value(0.6), Value((0.6 + (1.1 * num(({ const Value t49395[] = {i_26440, Value(e_26469), Value(5.0)}; call(G.hash_228, undefined, t49395, uint32_t(3)); }))))), ({ const Value t49396[] = {({ Value t49397 = G.FRUITS_2605; element(t49397, Jmod(double(i32(num(add(Value((e_26469 * 3.0)), i_26440))) & i32(63.0)), 7.0)); })}; call(mat5_26449, undefined, t49396, uint32_t(1)); }), Value(false)}; invoke(t49393, NM(107), SITE(31206), t49394, uint32_t(6)); }); });
} else {
if ((g_26468 == 1.0)) {
(void)({ const Value t49398 = P15_26448; ({ const Value t49399[] = {listed({listed({listed({Value((0.5 + (e_26469 * 0.8))), Value(0.4)}), listed({Value((0.5 + (e_26469 * 0.8))), Value(2.2)})})}), ({ const Value t49400[] = {({ Value t49401 = G.CLOTHS_2391; element(t49401, Jmod(double(i32(num(add(Value((e_26469 * 2.0)), i_26440))) & i32(63.0)), 10.0)); })}; call(mat5_26449, undefined, t49400, uint32_t(1)); }), Value((0.34 * num(m3_26442)))}; invoke(t49398, NM(261), SITE(31207), t49399, uint32_t(3)); }); });
} else {
if ((e_26469 < 3.0)) {
{
(void)({ const Value t49402 = P15_26448; ({ const Value t49403[] = {Value((0.6 + (e_26469 * 1.2))), Value(0.1), Value(0.8), Value(0.9), ({ const Value t49404[] = {listed({Value(150.0), Value(116.0), Value(82.0)})}; call(mat5_26449, undefined, t49404, uint32_t(1)); }), Value(false)}; invoke(t49402, NM(107), SITE(31208), t49403, uint32_t(6)); }); });
}
}
}
}
} }
if (less(f2990(21.0, sd_26443, i_26440), Value(0.6), 0)) {
(void)({ const Value t49405 = K_26439; ({ const Value t49406[] = {({ Value t49407 = add(X_26441, Value(1.2)); add(t49407, Value((2.0 * num(f2990(22.0, sd_26443, i_26440))))); }), Value(60.0), ({ Obj* t49408 = object(3); copyInto(t49408, ({ const Value t49409 = K_26439; ({ const Value t49410[] = {Value(double(i32(num(i_26440)) & i32(4095.0)))}; invoke(t49409, NM(368), SITE(31209), t49410, uint32_t(1)); }); })); t49408->put(NM(138), (less(f2990(23.0, sd_26443, i_26440), Value(0.5), 0) ? TX(921) : TX(65))); t49408->put(NM(139), Value((less(f2990(24.0, sd_26443, i_26440), Value(0.5), 0) ? 1.0 : (-1.0)))); Value{t49408}; })}; invoke(t49405, NM(151), SITE(31210), t49406, uint32_t(3)); }); });
}
}
} else {
{
(void)({ const Value t49411 = P15_26448; ({ const Value t49412[] = {Value(0.2), Value(0.05), Value((G17_26444 - 0.4)), Value(2.9), ({ const Value t49413[] = {listed({Value(148.0), Value(154.0), Value(156.0)})}; call(mat5_26449, undefined, t49413, uint32_t(1)); })}; invoke(t49411, NM(107), SITE(31211), t49412, uint32_t(5)); }); });
if (big3_26460) {
(void)({ const Value t49414 = P15_26448; ({ const Value t49415[] = {({ const Value t49416 = listed({Value(0.5), Value(1.0), Value(1.5), Value(2.0), Value(2.5)}); ({ const Value t49417[] = {Value(function(w2991, "", 1, {Value(G17_26444)}, 2))}; invoke(t49416, NM(16), SITE(31212), t49417, uint32_t(1)); }); }), ({ const Value t49418 = K_26439; ({ const Value t49419[] = {G.BLACK10_2389, Value(0.2)}; invoke(t49418, NM(248), SITE(31213), t49419, uint32_t(2)); }); }), Value(0.6)}; invoke(t49414, NM(261), SITE(31214), t49415, uint32_t(3)); }); });
}
}
}
if (less(f2990(25.0, sd_26443, i_26440), Value(0.82), 0)) {
{
Value w_26471 = ({ Value t49423 = G.KHMER_2614; element(t49423, ({ Value t49422 = ({ double t49421 = ({ double t49420 = (num(i_26440) * 4.0); Jmod(t49420, num(lengthOf(G.KHMER_2614, SITE(31215)))); }); add(Value(t49421), lengthOf(G.KHMER_2614, SITE(31216))); }); Jmod(num(t49422), num(lengthOf(G.KHMER_2614, SITE(31217)))); })); }); Value q22_26472 = ({ Value t49424 = G.TILE3_2606; element(t49424, double(i32((num(f2990(26.0, sd_26443, i_26440)) * 5.0)) | i32(0.0))); });
(void)({ const Value t49425 = P15_26448; ({ const Value t49426[] = {Value(0.1), Value(3.02), Value((G17_26444 - 0.2)), Value(1.24), ({ const Value t49427[] = {q22_26472}; call(mat5_26449, undefined, t49427, uint32_t(1)); })}; invoke(t49425, NM(107), SITE(31218), t49426, uint32_t(5)); }); });
(void)({ const Value t49428 = P15_26448; ({ const Value t49429[] = {element(w_26471, 0.0), Value((G17_26444 / 2.0)), Value(3.62), Value(0.56), ({ const Value t49430 = K_26439; ({ const Value t49431[] = {({ const Value t49432 = K_26439; ({ const Value t49433[] = {listed({Value(246.0), Value(238.0), Value(210.0)}), listed({Value(255.0), Value(240.0), Value(190.0)}), get(L3_26450, NM(218), SITE(31219))}; invoke(t49432, NM(249), SITE(31220), t49433, uint32_t(3)); }); }), Value(0.97)}; invoke(t49430, NM(248), SITE(31221), t49431, uint32_t(2)); }); })}; invoke(t49428, NM(37), SITE(31222), t49429, uint32_t(5)); }); });
if (less(m3_26442, Value(5.0), 1)) {
(void)({ const Value t49434 = P15_26448; ({ const Value t49435[] = {element(w_26471, 1.0), Value((G17_26444 / 2.0)), Value(3.14), Value(0.3), ({ const Value t49436 = K_26439; ({ const Value t49437[] = {listed({Value(246.0), Value(238.0), Value(210.0)}), Value(0.9)}; invoke(t49436, NM(248), SITE(31223), t49437, uint32_t(2)); }); })}; invoke(t49434, NM(37), SITE(31224), t49435, uint32_t(5)); }); });
}
if ((less(f2990(27.0, sd_26443, i_26440), Value(0.4), 0) && less(get(L3_26450, NM(218), SITE(31225)), Value(0.02), 1))) {
(void)({ const Value t49438[] = {K_26439, P15_26448, listed({listed({listed({Value(0.1), Value(3.02)}), listed({Value((G17_26444 - 0.1)), Value(3.02)}), listed({Value((G17_26444 - 0.1)), Value(4.26)}), listed({Value(0.1), Value(4.26)}), listed({Value(0.1), Value(3.02)})})}), ({ Value t49440 = G.NEON3_2422; element(t49440, ({ Value t49439 = G.COLS3_2423; element(t49439, double(i32((num(f2990(28.0, sd_26443, i_26440)) * 7.0)) | i32(0.0))); })); }), Value(1.1), Value((open11_26458 ? 1.0 : 0.2))}; call(G.tube4_2429, undefined, t49438, uint32_t(6)); });
}
}
}
if (less(f2990(29.0, sd_26443, i_26440), Value(0.5), 0)) {
(void)({ const Value t49441 = P15_26448; ({ const Value t49442[] = {listed({listed({Value((-0.1)), Value(2.95)}), listed({Value((-0.2)), Value(2.3)}), listed({Value((G17_26444 + 0.2)), Value(2.3)}), listed({Value((G17_26444 + 0.1)), Value(2.95)})}), ({ const Value t49443[] = {({ Value t49444 = listed({listed({Value(62.0), Value(118.0), Value(90.0)}), listed({Value(206.0), Value(84.0), Value(62.0)}), listed({Value(62.0), Value(110.0), Value(160.0)}), listed({Value(226.0), Value(206.0), Value(160.0)})}); element(t49444, double(i32((num(f2990(30.0, sd_26443, i_26440)) * 4.0)) | i32(0.0))); })}; call(mat5_26449, undefined, t49443, uint32_t(1)); })}; invoke(t49441, NM(260), SITE(31226), t49442, uint32_t(2)); }); });
}
if ((old3_26452 && less(f2990(31.0, sd_26443, i_26440), Value(0.3), 0))) {
(void)({ const Value t49445 = P15_26448; ({ const Value t49446[] = {({ const Value t49447[] = {Value(double(i32(num(i_26440)) & i32(255.0))), Value((G17_26444 / 2.0)), Value(0.5), Value(0.8), Value(0.5), Value(9.0), Value(0.4)}; call(G.blob2_2441, undefined, t49447, uint32_t(7)); }), ({ const Value t49448[] = {listed({Value(104.0), Value(124.0), Value(76.0)})}; call(mat5_26449, undefined, t49448, uint32_t(1)); })}; invoke(t49445, NM(260), SITE(31227), t49446, uint32_t(2)); }); });
}
return undefined;
}
// ground5 86633
Value f3065(double X_27220, Value PY_27212, Value K_27194, Value z_27196) { 
return add(({ const Value t50847[] = {({ const Value t50848 = get(K_27194, NM(78), SITE(32108)); ({ const Value t50849[] = {Value(X_27220), z_27196}; invoke(t50848, NM(53), SITE(32109), t50849, uint32_t(2)); }); }), z_27196}; call(PY_27212, undefined, t50847, uint32_t(2)); }), Value(1.0));
}
// lobby 88652
Value f3095(Value K_27529, Value i_27530, Value X_27531, Value m3_27532) { Globals& G = *now_; 
Value mat5_27534 = ({ const Value t51716[] = {K_27529}; call(G.near6_2424, undefined, t51716, uint32_t(1)); }); Value P15_27535 = ({ const Value t51717[] = {K_27529, ({ const Value t51718 = K_27529; ({ const Value t51719[] = {X_27531, Value(60.0)}; invoke(t51718, NM(311), SITE(32476), t51719, uint32_t(2)); }); }), add(({ const Value t51720 = K_27529; ({ const Value t51721[] = {({ const Value t51722 = get(K_27529, NM(144), SITE(32477)); ({ const Value t51723[] = {add(X_27531, Value(24.0))}; invoke(t51722, NM(40), SITE(32478), t51723, uint32_t(1)); }); }), Value(60.0)}; invoke(t51720, NM(312), SITE(32479), t51721, uint32_t(2)); }); }), Value(1.0)), m3_27532, ({ const Value t51724 = K_27529; ({ const Value t51725[] = {get(K_27529, NM(48), SITE(32480)), Value(0.7)}; invoke(t51724, NM(248), SITE(32481), t51725, uint32_t(2)); }); })}; call(G.pen5_2427, undefined, t51717, uint32_t(5)); }); const Value t51726 = K_27529; needObject(t51726); Value L3_27536 = get(t51726, NM(186), SITE(32482));
(void)({ const double t51727 = 0.9; set(get(K_27529, NM(154), SITE(32483)), NM(177), Value(t51727), SITE(32484)); t51727; });
double w_27537 = 34.0; Value lit7_27538 = ({ const Value t51728 = L3_27536; ({ const Value t51729[] = {Value(0.3), Value(1.0), Value((-3.0)), Value(1.0)}; invoke(t51728, NM(126), SITE(32485), t51729, uint32_t(4)); }); });
(void)({ const Value t51730 = P15_27535; ({ const Value t51731[] = {Value(4.0), Value(0.0), Value(w_27537), Value(6.4), ({ const Value t51732[] = {listed({Value(232.0), Value(226.0), Value(214.0)})}; call(mat5_27534, undefined, t51732, uint32_t(1)); })}; invoke(t51730, NM(107), SITE(32486), t51731, uint32_t(5)); }); });
(void)({ const Value t51733 = P15_27535; ({ const Value t51734[] = {Value(5.4), Value(0.3), Value((w_27537 - 2.8)), Value(4.8), ({ const Value t51735 = K_27529; ({ const Value t51736[] = {({ const Value t51737 = K_27529; ({ const Value t51738[] = {({ const Value t51739 = L3_27536; ({ const Value t51740[] = {listed({Value(92.0), Value(128.0), Value(138.0)})}; invoke(t51739, NM(282), SITE(32487), t51740, uint32_t(1)); }); }), listed({Value(255.0), Value(220.0), Value(168.0)}), Value((0.8 * num(lit7_27538)))}; invoke(t51737, NM(249), SITE(32488), t51738, uint32_t(3)); }); })}; invoke(t51735, NM(248), SITE(32489), t51736, uint32_t(1)); }); })}; invoke(t51733, NM(107), SITE(32490), t51734, uint32_t(5)); }); });
(void)f271(K_27529, P15_27535, Value(5.4), 0.3, (w_27537 - 2.8), 4.8, i_27530, lit7_27538);
(void)({ const Value t51741 = P15_27535; ({ const Value t51742[] = {({ const Value t51743 = global(NM(169), SITE(32491)); ({ const Value t51744[] = {made(SHAPE(12), {Value(9.0)}), Value(function(w3097, "", 2, {}, 2))}; invoke(t51743, NM(125), SITE(32492), t51744, uint32_t(2)); }); }), ({ const Value t51745[] = {G.CREAM6_2788}; call(mat5_27534, undefined, t51745, uint32_t(1)); }), Value(1.1)}; invoke(t51741, NM(261), SITE(32493), t51742, uint32_t(3)); }); });
(void)({ const Value t51746 = P15_27535; ({ const Value t51747[] = {Value(2.6), Value(6.2), Value((w_27537 + 2.8)), Value(0.8), ({ const Value t51748[] = {listed({Value(242.0), Value(240.0), Value(234.0)})}; call(mat5_27534, undefined, t51748, uint32_t(1)); })}; invoke(t51746, NM(107), SITE(32494), t51747, uint32_t(5)); }); });
(void)({ const Value t51749 = P15_27535; ({ const Value t51750[] = {listed({listed({Value(14.0), Value(4.0)}), listed({Value(12.6), Value(4.8)}), listed({Value(29.4), Value(4.8)}), listed({Value(28.0), Value(4.0)})}), ({ const Value t51751[] = {({ Value t51752 = G.SHADE_2667; element(t51752, double(i32((num(f3096(1.0, K_27529, i_27530)) * 6.0)) | i32(0.0))); })}; call(mat5_27534, undefined, t51751, uint32_t(1)); })}; invoke(t51749, NM(260), SITE(32495), t51750, uint32_t(2)); }); });
(void)({ const Value t51753 = P15_27535; ({ const Value t51754[] = {listed({listed({listed({Value(13.6), Value(0.0)}), listed({Value(13.6), Value(4.2)})}), listed({listed({Value(28.4), Value(0.0)}), listed({Value(28.4), Value(4.2)})})}), ({ const Value t51755[] = {G.CREAM6_2788}; call(mat5_27534, undefined, t51755, uint32_t(1)); }), Value(2.0)}; invoke(t51753, NM(261), SITE(32496), t51754, uint32_t(3)); }); });
Value t_27539 = ({ Value t51756 = G.RESORTS_2801; element(t51756, Jmod((double(i32(num(i_27530)) & i32(1023.0)) * 5.0), 8.0)); });
{
Value col_27543 = ({ Value t51758 = G.NEON3_2422; element(t51758, ({ Value t51757 = listed({TX(2107), TX(2109), TX(2032), TX(2108)}); element(t51757, double(i32((num(f3096(2.0, K_27529, i_27530)) * 4.0)) | i32(0.0))); })); });
(void)({ const Value t51759[] = {K_27529, P15_27535, t_27539, Value(21.0), Value(7.4), Value(1.5), ({ const Value t51760 = K_27529; ({ const Value t51761[] = {listed({Value(232.0), Value(228.0), Value(218.0)}), col_27543, ({ const Value t51762[] = {get(L3_27536, NM(218), SITE(32497)), Value(0.0), Value(0.3)}; call(G.ease_227, undefined, t51762, uint32_t(3)); })}; invoke(t51760, NM(249), SITE(32498), t51761, uint32_t(3)); }); }), Value(1.0)}; call(G.neonText2_2430, undefined, t51759, uint32_t(8)); });
}
for (Walk t51763(listed({Value(2.0), Value(40.0), Value(43.4)})); t51763.next();) { Value a2_27544 = t51763.now();
(void)({ double t51766 = (9.0 + (4.0 * num(({ const Value t51764[] = {i_27530, Value(double(i32(num(a2_27544)) | i32(0.0)))}; call(G.hash_228, undefined, t51764, uint32_t(2)); })))); double t51767 = double(i32(num(add(Value((num(i_27530) * 3.0)), a2_27544))) & i32(1023.0)); f3015(K_27529, P15_27535, a2_27544, Value(t51766), Value(t51767), ({ const Value t51765[] = {G.LEAF3_2787}; call(mat5_27534, undefined, t51765, uint32_t(1)); }), TX(2091)); });
}
{ double e_27545 = 0.0;
for (; (e_27545 < 5.0); (e_27545 = (e_27545 + 1.0))) {
(void)({ const Value t51769 = P15_27535; ({ const Value t51770[] = {Value((39.6 + (e_27545 * 1.5))), Value(0.5), Value(0.85), ({ const Value t51771[] = {(truthy(double(i32(e_27545) & i32(1.0))) ? listed({Value(102.0), Value(120.0), Value(75.0)}) : listed({Value(206.0), Value(84.0), Value(118.0)}))}; call(mat5_27534, undefined, t51771, uint32_t(1)); }), Value(false)}; invoke(t51769, NM(246), SITE(32499), t51770, uint32_t(5)); }); });
} }
for (Walk t51772(listed({listed({Value(7.0), ({ Value t51774 = listed({TX(228), TX(2006), TX(228), TX(2098)}); element(t51774, double(i32((num(f3096(3.0, K_27529, i_27530)) * 4.0)) | i32(0.0))); })}), listed({Value(31.0), ({ Value t51775 = listed({TX(2098), TX(228), TX(2006)}); element(t51775, double(i32((num(f3096(4.0, K_27529, i_27530)) * 3.0)) | i32(0.0))); })})})); t51772.next();) { const Value t51773 = listOf(t51772.now()); Value a2_27546 = element(t51773, 0.0); Value k_27547 = element(t51773, 1.0);
(void)({ const Value t51776 = K_27529; ({ const Value t51777[] = {made(SHAPE(460), {k_27547, add(X_27531, a2_27546), Value(1.0), Value(0.0), Value(4.6), ({ Value t51779 = G.COATS4_2676; element(t51779, ({ double t51778 = double(i32(num(add(Value((num(f3096(5.0, K_27529, i_27530)) * 8.0)), a2_27546))) | i32(0.0)); Jmod(t51778, num(lengthOf(G.COATS4_2676, SITE(32500)))); })); }), Value(0.0), Value(1.0), Value(true)}), Value(58.0), get(get(K_27529, NM(144), SITE(32501)), NM(40), SITE(32502))}; invoke(t51776, NM(1501), SITE(32503), t51777, uint32_t(3)); }); });
}
if (less(get(L3_27536, NM(367), SITE(32504)), Value((-20.0)), 1)) {
{ double e_27548 = 0.0;
for (; (e_27548 < 4.0); (e_27548 = (e_27548 + 1.0))) {
(void)({ const Value t51781 = K_27529; ({ const Value t51782[] = {({ Value t51783 = add(X_27531, Value(15.0)); add(t51783, Value((e_27548 * 4.0))); }), Value(59.0), ({ Obj* t51784 = object(4); copyInto(t51784, ({ const Value t51785 = K_27529; ({ const Value t51786[] = {Value(double(i32(({ double t51787 = (num(i_27530) * 5.0); (t51787 + e_27548); })) & i32(4095.0)))}; invoke(t51785, NM(368), SITE(32505), t51786, uint32_t(1)); }); })); t51784->put(NM(86), (truthy(e_27548) ? ({ 0.0; undefined; }) : TX(2139))); t51784->put(NM(139), Value((truthy(double(i32(e_27548) & i32(1.0))) ? 1.0 : (-1.0)))); t51784->put(NM(57), ((e_27548 == 2.0) ? TX(2140) : ({ 0.0; undefined; }))); Value{t51784}; })}; invoke(t51781, NM(151), SITE(32506), t51782, uint32_t(3)); }); });
} }
}
if (less(get(L3_27536, NM(218), SITE(32507)), Value(0.01), 1)) {
(void)({ const Value t51788[] = {K_27529, ({ const Value t51789 = P15_27535; ({ const Value t51790[] = {Value(21.0)}; invoke(t51789, NM(108), SITE(32508), t51790, uint32_t(1)); }); }), ({ const Value t51791 = P15_27535; ({ const Value t51792[] = {Value(3.0)}; invoke(t51791, NM(256), SITE(32509), t51792, uint32_t(1)); }); }), Value((16.0 * num(get(P15_27535, NM(250), SITE(32510))))), G.WARM19_2786, Value((0.2 * num(lit7_27538)))}; call(G.glow3_2428, undefined, t51788, uint32_t(6)); });
}
return undefined;
}
// street4 91971
Value f3186(Value K_28215, Value Q4_28216) { Globals& G = *now_; 
Value st4_28217 = ({ const Value t53256[] = {K_28215, Q4_28216}; call(G.lookOf5_2962, undefined, t53256, uint32_t(2)); });
const Value t53257 = K_28215; needObject(t53257); Value c2_28218 = get(t53257, NM(154), SITE(33566)); Value L3_28219 = get(t53257, NM(186), SITE(33567)); Value time_28220 = get(t53257, NM(148), SITE(33568)); double late3_28221 = ({ double t53260 = (1.0 - (0.7 * (1.0 - num(({ const Value t53258[] = {get(K_28215, NM(127), SITE(33569)), Value(5.5), Value(8.0)}; call(G.ease_227, undefined, t53258, uint32_t(3)); }))))); (t53260 - (0.5 * num(({ const Value t53259[] = {get(K_28215, NM(127), SITE(33570)), Value(21.5), Value(24.0)}; call(G.ease_227, undefined, t53259, uint32_t(3)); })))); }); Value busy3_28222 = ({ const Value t53261[] = {Value(late3_28221), Value(0.12), Value(1.0)}; call(G.clamp4_224, undefined, t53261, uint32_t(3)); }); Value P15_28223 = Value(function(w3187, "P15", 1, {K_28215, L3_28219}, 2)); bool rock3_28224 = !!truthy(get(Q4_28216, NM(354), SITE(33571))); Value seen2_28225 = Value(function(w3188, "seen2", 2, {K_28215, Q4_28216}, 2)); Value cells3_28226 = Value(function(w3189, "cells3", 3, {K_28215, Q4_28216}, 2)); Value thing2_28227 = Value(function(w3191, "thing2", 7, {seen2_28225, K_28215, Q4_28216}, 2));
if (((!truthy(get(K_28215, NM(1619), SITE(33572))) && !truthy(get(K_28215, NM(1631), SITE(33573)))) && (equal(get(Q4_28216, NM(56), SITE(33574)), TX(178)) || equal(get(Q4_28216, NM(56), SITE(33575)), TX(1464))))) {
(void)f3141(K_28215, Q4_28216, 82.0);
}
if (truthy(({ const Value t53262 = get(st4_28217, NM(1391), SITE(33576)); !truthy(t53262) ? t53262 : Value(!truthy(get(K_28215, NM(1619), SITE(33577)))); }))) {
{
double z_28252 = 60.0;
(void)f3189(Value(z_28252), Value(15.0), Value(function(w3193, "", 2, {seen2_28225, Value(z_28252), thing2_28227, Value(rock3_28224), Q4_28216, K_28215, busy3_28222, time_28220}, 2)), K_28215, Q4_28216);
}
}
if (truthy(get(K_28215, NM(1631), SITE(33578)))) {
return undefined;
}
(void)f3157(K_28215, Q4_28216, Value(58.5), f3187(({ const Value t53263 = get(st4_28217, NM(916), SITE(33579)); truthy(t53263) ? t53263 : listed({Value(120.0), Value(120.0), Value(116.0)}); }), K_28215, L3_28219), MISSING);
if (truthy(get(st4_28217, NM(1632), SITE(33580)))) {
(void)f3157(K_28215, Q4_28216, Value(53.0), f3187(get(st4_28217, NM(1632), SITE(33581)), K_28215, L3_28219), MISSING);
}
(void)f3157(K_28215, Q4_28216, Value(50.5), f3187(get(st4_28217, NM(1633), SITE(33582)), K_28215, L3_28219), MISSING);
{
double z_28276 = 50.4; const Value t53265 = listOf(({ const Value t53264[] = {K_28215, Value(z_28276), Value(4.0)}; call(G.span3_2932, undefined, t53264, uint32_t(3)); })); Value x02_28277 = element(t53265, 0.0); Value x12_28278 = element(t53265, 1.0); double a2_28279 = Jmax(num(x02_28277), num(({ const Value t53266 = Q4_28216; ({ const Value t53267[] = {Value(z_28276)}; invoke(t53266, NM(120), SITE(33583), t53267, uint32_t(1)); }); }))); double b_28280 = Jmin(num(x12_28278), num(({ const Value t53268 = Q4_28216; ({ const Value t53269[] = {Value(z_28276)}; invoke(t53268, NM(121), SITE(33584), t53269, uint32_t(1)); }); })));
if ((b_28280 > a2_28279)) {
{
(void)({ const Value t53270 = c2_28218; invoke(t53270, NM(174), SITE(33585), nullptr, uint32_t(0)); });
double J4_28281 = (truthy(get(st4_28217, NM(1634), SITE(33586))) ? 1.6 : 4.0);
{ double X_28282 = (std::ceil((a2_28279 / J4_28281)) * J4_28281);
for (; (X_28282 < b_28280); (void)(X_28282 = (X_28282 + J4_28281))) {
{
(void)({ const Value t53272 = c2_28218; ({ const Value t53273[] = {({ const Value t53274 = K_28215; ({ const Value t53275[] = {Value(X_28282), Value(50.4)}; invoke(t53274, NM(311), SITE(33587), t53275, uint32_t(2)); }); }), ({ const Value t53276 = K_28215; ({ const Value t53277[] = {add(({ const Value t53278 = Q4_28216; ({ const Value t53279[] = {Value(X_28282)}; invoke(t53278, NM(381), SITE(33588), t53279, uint32_t(1)); }); }), Value(0.02)), Value(50.4)}; invoke(t53276, NM(312), SITE(33589), t53277, uint32_t(2)); }); })}; invoke(t53272, NM(181), SITE(33590), t53273, uint32_t(2)); }); });
(void)({ const Value t53280 = c2_28218; ({ const Value t53281[] = {({ const Value t53282 = K_28215; ({ const Value t53283[] = {Value(X_28282), Value(38.6)}; invoke(t53282, NM(311), SITE(33591), t53283, uint32_t(2)); }); }), ({ const Value t53284 = K_28215; ({ const Value t53285[] = {add(({ const Value t53286 = Q4_28216; ({ const Value t53287[] = {Value(X_28282)}; invoke(t53286, NM(381), SITE(33592), t53287, uint32_t(1)); }); }), Value(0.02)), Value(38.6)}; invoke(t53284, NM(312), SITE(33593), t53285, uint32_t(2)); }); })}; invoke(t53280, NM(180), SITE(33594), t53281, uint32_t(2)); }); });
}
} }
(void)({ const Value t53293 = ({ const Value t53288 = K_28215; ({ const Value t53289[] = {({ const Value t53290 = K_28215; ({ const Value t53291[] = {f3187(get(st4_28217, NM(1633), SITE(33595)), K_28215, L3_28219), get(L3_28219, NM(48), SITE(33596)), Value(0.4)}; invoke(t53290, NM(249), SITE(33597), t53291, uint32_t(3)); }); }), Value((0.3 * (1.0 - (0.8 * num(({ const Value t53292[] = {Value((num(get(K_28215, NM(387), SITE(33598))) / 1.4))}; call(G.clamp4_224, undefined, t53292, uint32_t(1)); }))))))}; invoke(t53288, NM(248), SITE(33599), t53289, uint32_t(2)); }); }); set(c2_28218, NM(173), t53293, SITE(33600)); t53293; });
(void)({ const double t53294 = 0.8; set(c2_28218, NM(177), Value(t53294), SITE(33601)); t53294; });
(void)({ const Value t53295 = c2_28218; invoke(t53295, NM(178), SITE(33602), nullptr, uint32_t(0)); });
}
}
}
Value row7_28228 = Value(array());
Value at15_28229 = Value(function(w3197, "at15", 2, {row7_28228}, 2)); Value U2_28230 = made(SHAPE(499), {at15_28229, seen2_28225, cells3_28226, thing2_28227, busy3_28222, P15_28223});
if (truthy(get(K_28215, NM(1619), SITE(33603)))) {
{
if (truthy(get(st4_28217, NM(1636), SITE(33604)))) {
(void)({ const Value t53296 = K_28215; ({ const Value t53297[] = {TX(1843), made(SHAPE(500), {Value(47.6)})}; invoke(t53296, NM(1619), SITE(33605), t53297, uint32_t(2)); }); });
}
if (truthy(get(st4_28217, NM(1637), SITE(33606)))) {
(void)({ const Value t53298 = K_28215; ({ const Value t53299[] = {TX(2166), made(SHAPE(500), {Value(46.3)})}; invoke(t53298, NM(1619), SITE(33607), t53299, uint32_t(2)); }); });
}
(void)({ const Value t53300 = K_28215; ({ const Value t53301[] = {TX(200), st4_28217}; invoke(t53300, NM(1619), SITE(33608), t53301, uint32_t(2)); }); });
}
} else {
if (truthy(get(st4_28217, NM(1636), SITE(33609)))) {
{
double z_28285 = 47.6; Value a2_28286 = ({ const Value t53302 = Q4_28216; ({ const Value t53303[] = {Value(z_28285)}; invoke(t53302, NM(120), SITE(33610), t53303, uint32_t(1)); }); }); double m3_28287 = ({ Value t53304 = get(K_28215, NM(196), SITE(33611)); (num(t53304) / num(add(Value(z_28285), get(K_28215, NM(300), SITE(33612))))); });
(void)({ const Value t53305 = c2_28218; invoke(t53305, NM(174), SITE(33613), nullptr, uint32_t(0)); });
for (Walk t53306(listed({Value((-0.7)), Value(0.7)})); t53306.next();) { Value e_28288 = t53306.now();
{
const Value t53308 = listOf(({ const Value t53307[] = {K_28215, add(Value(z_28285), e_28288), Value(4.0)}; call(G.span3_2932, undefined, t53307, uint32_t(3)); })); Value x02_28289 = element(t53308, 0.0); Value x12_28290 = element(t53308, 1.0); double p_28291 = Jmax(num(x02_28289), num(a2_28286)); double q2_28292 = Jmin(num(x12_28290), num(({ const Value t53309 = Q4_28216; ({ const Value t53310[] = {Value(z_28285)}; invoke(t53309, NM(121), SITE(33614), t53310, uint32_t(1)); }); })));
if ((q2_28292 > p_28291)) {
{
(void)({ const Value t53311 = c2_28218; ({ const Value t53312[] = {({ const Value t53313 = K_28215; ({ const Value t53314[] = {Value(p_28291), add(Value(z_28285), e_28288)}; invoke(t53313, NM(311), SITE(33615), t53314, uint32_t(2)); }); }), ({ const Value t53315 = K_28215; ({ const Value t53316[] = {add(({ const Value t53317 = Q4_28216; ({ const Value t53318[] = {Value(p_28291)}; invoke(t53317, NM(381), SITE(33616), t53318, uint32_t(1)); }); }), Value(0.04)), add(Value(z_28285), e_28288)}; invoke(t53315, NM(312), SITE(33617), t53316, uint32_t(2)); }); })}; invoke(t53311, NM(181), SITE(33618), t53312, uint32_t(2)); }); });
{ double X_28293 = (std::ceil((p_28291 / 20.0)) * 20.0);
for (; (X_28293 < q2_28292); (void)(X_28293 = (X_28293 + 20.0))) {
(void)({ const Value t53320 = c2_28218; ({ const Value t53321[] = {({ const Value t53322 = K_28215; ({ const Value t53323[] = {Value(X_28293), add(Value(z_28285), e_28288)}; invoke(t53322, NM(311), SITE(33619), t53323, uint32_t(2)); }); }), ({ const Value t53324 = K_28215; ({ const Value t53325[] = {add(({ const Value t53326 = Q4_28216; ({ const Value t53327[] = {Value(X_28293)}; invoke(t53326, NM(381), SITE(33620), t53327, uint32_t(1)); }); }), Value(0.04)), add(Value(z_28285), e_28288)}; invoke(t53324, NM(312), SITE(33621), t53325, uint32_t(2)); }); })}; invoke(t53320, NM(180), SITE(33622), t53321, uint32_t(2)); }); });
} }
(void)({ const Value t53328 = c2_28218; ({ const Value t53329[] = {({ const Value t53330 = K_28215; ({ const Value t53331[] = {Value(q2_28292), add(Value(z_28285), e_28288)}; invoke(t53330, NM(311), SITE(33623), t53331, uint32_t(2)); }); }), ({ const Value t53332 = K_28215; ({ const Value t53333[] = {add(({ const Value t53334 = Q4_28216; ({ const Value t53335[] = {Value(q2_28292)}; invoke(t53334, NM(381), SITE(33624), t53335, uint32_t(1)); }); }), Value(0.04)), add(Value(z_28285), e_28288)}; invoke(t53332, NM(312), SITE(33625), t53333, uint32_t(2)); }); })}; invoke(t53328, NM(180), SITE(33626), t53329, uint32_t(2)); }); });
}
}
}
}
(void)({ const Value t53338 = ({ const Value t53336 = K_28215; ({ const Value t53337[] = {f3187(listed({Value(176.0), Value(184.0), Value(188.0)}), K_28215, L3_28219), Value(0.8)}; invoke(t53336, NM(248), SITE(33627), t53337, uint32_t(2)); }); }); set(c2_28218, NM(173), t53338, SITE(33628)); t53338; });
(void)({ const double t53339 = 1.0; set(c2_28218, NM(177), Value(t53339), SITE(33629)); t53339; });
(void)({ const Value t53340 = c2_28218; invoke(t53340, NM(178), SITE(33630), nullptr, uint32_t(0)); });
for (Walk t53341(({ const Value t53343[] = {Q4_28216, Value(z_28285), time_28220}; call(G.tramsAt_2935, undefined, t53343, uint32_t(3)); })); t53341.next();) { const Value t53342 = t53341.now(); needObject(t53342); Value X_28294 = get(t53342, NM(108), SITE(33631)); Value d_28295 = get(t53342, NM(232), SITE(33632)); Value j_28296 = get(t53342, NM(371), SITE(33633));
{
double zz_28297 = (z_28285 + (truthy(j_28296) ? 1.3 : (-1.3)));
(void)f3197(Value(zz_28297), Value(function(w3198, "", 0, {X_28294, d_28295, a2_28286, Q4_28216, Value(z_28285), K_28215, j_28296, Value(zz_28297), L3_28219, Value(m3_28287)}, 2)), row7_28228);
}
}
}
}
}
(void)f3189(Value(54.0), Value(9.0), Value(function(w3200, "", 2, {st4_28217, seen2_28225, at15_28229, K_28215, Q4_28216, U2_28230, thing2_28227, busy3_28222, time_28220, c2_28218, row7_28228}, 2)), K_28215, Q4_28216);
double S37_28231 = (num(get(st4_28217, NM(155), SITE(33634))) * num(busy3_28222));
if (!equal(get(Q4_28216, NM(56), SITE(33635)), TX(1834))) {
(void)f3197(Value(51.0), Value(function(w3210, "", 0, {K_28215, Q4_28216, Value(S37_28231), st4_28217}, 2)), row7_28228);
}
(void)f3197(Value(45.2), Value(function(w3211, "", 0, {K_28215, Q4_28216, Value(S37_28231), st4_28217}, 2)), row7_28228);
(void)f3197(Value(41.4), Value(function(w3212, "", 0, {K_28215, Q4_28216, Value(S37_28231), st4_28217}, 2)), row7_28228);
(void)f3197(Value(39.7), Value(function(w3213, "", 0, {K_28215, Q4_28216, Value(S37_28231), st4_28217}, 2)), row7_28228);
if (truthy(get(st4_28217, NM(1638), SITE(33636)))) {
(void)f3197(Value(40.4), Value(function(w3214, "", 0, {K_28215, Q4_28216, st4_28217}, 2)), row7_28228);
}
for (Walk t53344(({ const Value t53350 = ({ Value t53346; t53346 = ({ const Value t53347 = st4_28217; const Value t53348 = get(t53347, NM(1639), SITE(33637)); if (t53348.none()) goto L53345; ({ const Value t53349[] = {K_28215, Q4_28216, U2_28230}; call(t53348, t53347, t53349, uint32_t(3)); }); }); L53345: t53346; }); truthy(t53350) ? t53350 : Value(array()); })); t53344.next();) { Value q2_28322 = t53344.now();
(void)({ const Value t53351 = row7_28228; ({ const Value t53352[] = {q2_28322}; invoke(t53351, NM(2), SITE(33638), t53352, uint32_t(1)); }); });
}
if (truthy(get(st4_28217, NM(1640), SITE(33639)))) {
for (Walk t53353(listed({listed({Value(4.6), Value(46.0), Value(6.0)}), listed({Value((-5.2)), Value(58.0), Value(7.0)})})); t53353.next();) { const Value t53354 = listOf(t53353.now()); Value v_28323 = element(t53354, 0.0); Value G17_28324 = element(t53354, 1.0); Value k_28325 = element(t53354, 2.0);
(void)({ double t53355 = (less(v_28323, Value(0.0), 1) ? 44.2 : (48.9 + (truthy(get(st4_28217, NM(1636), SITE(33640))) ? 1.0 : 0.0))); f3197(Value(t53355), Value(function(w3215, "", 0, {K_28215, Q4_28216, v_28323, st4_28217, G17_28324, busy3_28222, k_28325}, 2)), row7_28228); });
}
}
if (truthy(get(st4_28217, NM(1641), SITE(33641)))) {
{ Box* e_28326 = box(Value(0.0));
for (bool t53356 = false;; t53356 = true) { if (t53356) { e_28326 = box(e_28326->v); (e_28326->v = Value((num(e_28326->v) + 1.0)));
 } if (!({ Value t53357 = e_28326->v; less(t53357, get(st4_28217, NM(1641), SITE(33642)), 0); })) break;
(void)({ double t53358 = (40.0 + (num(e_28326->v) * 0.7)); f3197(Value(t53358), Value(function(w3216, "", 0, {K_28215, Q4_28216, Value(reinterpret_cast<uint64_t>(e_28326), 0), busy3_28222}, 2)), row7_28228); });
} }
}
if (truthy(({ const Value t53359 = get(st4_28217, NM(1637), SITE(33643)); !truthy(t53359) ? t53359 : Value(!truthy(get(K_28215, NM(1619), SITE(33644)))); }))) {
(void)f3197(Value(46.3), Value(function(w3218, "", 0, {K_28215, Q4_28216}, 2)), row7_28228);
}
(void)({ const Value t53360 = row7_28228; ({ const Value t53361[] = {Value(function(w3219, "", 2, {}, 2))}; invoke(t53360, NM(67), SITE(33645), t53361, uint32_t(1)); }); });
for (Walk t53362(row7_28228); t53362.next();) { Value q2_28330 = t53362.now();
(void)({ const Value t53363 = q2_28330; const Value t53364 = element(t53363, Value(1.0)); call(t53364, t53363, nullptr, uint32_t(0)); });
}
return undefined;
}
// bend2 93166
Value f3337(Value a2_29067, Value b_29068, Value t_29069, Value s2_29070, Value world_29071, Value hour_29072) { Globals& G = *now_; if (missing(hour_29072)) hour_29072 = Value(12.0); 
double v_29073 = (truthy(world_29071) ? Jround((num(({ const Value t55389[] = {world_29071, s2_29070}; call(G.depthAt_2866, undefined, t55389, uint32_t(2)); })) * 40.0)) : 0.0); double d_29074 = (truthy(v_29073) ? Jround((num(({ const Value t55390[] = {Value(Jmod((Jmod(num(hour_29072), 24.0) + 24.0), 24.0))}; call(G.lampDay_2933, undefined, t55390, uint32_t(1)); })) * 30.0)) : 0.0); double g_29075 = (truthy(d_29074) ? Jround((num(({ const Value t55391[] = {world_29071, s2_29070}; call(G.lampOf_2865, undefined, t55391, uint32_t(2)); })) * 24.0)) : 0.0); double k_29076 = ((((v_29073 * 100.0) + d_29074) * 100.0) + g_29075);
Value q2_29077 = ({ const Value t55392 = G.bends_2981; ({ const Value t55393[] = {Value(k_29076)}; invoke(t55392, NM(191), SITE(34857), t55393, uint32_t(1)); }); });
if (!truthy(q2_29077)) {
{
if (less(get(G.bends_2981, NM(192), SITE(34858)), Value(400.0), 1)) {
(void)({ const Value t55394 = G.bends_2981; invoke(t55394, NM(193), SITE(34859), nullptr, uint32_t(0)); });
}
(void)({ const Value t55395 = G.bends_2981; ({ const Value t55396[] = {Value(k_29076), (q2_29077 = f3338((v_29073 / 40.0), (d_29074 / 30.0), (g_29075 / 24.0)))}; invoke(t55395, NM(194), SITE(34860), t55396, uint32_t(2)); }); });
}
}
return q2_29077;
}
Value w3337(const Call& c) { (void)c;  return Value(f3337(c[0], c[1], c[2], c[3], c[4], c[5])); }
// function 94111
Value w3383(const Call& c) { (void)c;   const Value K_29534 = c.fn->held_()[0]; const Value q2_29538 = c.fn->held_()[1]; const Value S37_29539 = c.fn->held_()[2]; Box* k_29540 = reinterpret_cast<Box*>(c.fn->held_()[3].b);   
return f3392(K_29534, q2_29538, S37_29539, num(k_29540->v));
}
// function 95543
Value w3451(const Call& c) { Globals& G = *now_; (void)c;   const Value K_30023 = c.fn->held_()[0]; const Value o_30024 = c.fn->held_()[1];  Value c2_30033 = c[0]; Value dim15_30034 = c[1]; 
Value lw_30035 = get(c2_30033, NM(177), SITE(36116));
for (Walk t57431(listed({Value((-1.14)), Value(1.14)})); t57431.next();) { Value x_30036 = t57431.now();
{
(void)({ const Value t57432 = c2_30033; invoke(t57432, NM(174), SITE(36117), nullptr, uint32_t(0)); });
(void)({ const Value t57433 = c2_30033; ({ const Value t57434[] = {x_30036, Value(0.41), Value(0.36), Value(0.0), Value(G.TAU53_3080)}; invoke(t57433, NM(190), SITE(36118), t57434, uint32_t(5)); }); });
(void)({ const Value t57437 = ({ const Value t57435 = K_30023; ({ const Value t57436[] = {listed({Value(20.0), Value(22.0), Value(26.0)}), Value(0.28)}; invoke(t57435, NM(248), SITE(36119), t57436, uint32_t(2)); }); }); set(c2_30033, NM(25), t57437, SITE(36120)); t57437; });
(void)({ const Value t57438 = c2_30033; invoke(t57438, NM(176), SITE(36121), nullptr, uint32_t(0)); });
(void)({ const Value t57440 = ({ const Value t57439[] = {listed({Value(120.0), Value(122.0), Value(122.0)})}; call(dim15_30034, undefined, t57439, uint32_t(1)); }); set(c2_30033, NM(173), t57440, SITE(36122)); t57440; });
(void)({ const double t57441 = 0.09; set(c2_30033, NM(177), Value(t57441), SITE(36123)); t57441; });
(void)({ const Value t57442 = c2_30033; invoke(t57442, NM(178), SITE(36124), nullptr, uint32_t(0)); });
(void)({ const double t57443 = Jmax(0.025, num(lw_30035)); set(c2_30033, NM(177), Value(t57443), SITE(36125)); t57443; });
(void)({ const Value t57444 = c2_30033; invoke(t57444, NM(174), SITE(36126), nullptr, uint32_t(0)); });
{ double e_30037 = 0.0;
for (; (e_30037 < 8.0); (e_30037 = (e_30037 + 1.0))) {
{
double a2_30038 = ({ double t57448 = ({ double t57446 = (e_30037 / 8.0); (t57446 * G.TAU53_3080); }); (t57448 - (num(({ const Value t57447 = get(o_30024, NM(553), SITE(36127)); truthy(t57447) ? t57447 : Value(0.0); })) / 0.41)); });
(void)({ const Value t57449 = c2_30033; ({ const Value t57450[] = {add(x_30036, Value((0.1 * std::cos(a2_30038)))), Value((0.41 + (0.1 * std::sin(a2_30038))))}; invoke(t57449, NM(181), SITE(36128), t57450, uint32_t(2)); }); });
(void)({ const Value t57451 = c2_30033; ({ const Value t57452[] = {add(x_30036, Value((0.33 * std::cos(a2_30038)))), Value((0.41 + (0.33 * std::sin(a2_30038))))}; invoke(t57451, NM(180), SITE(36129), t57452, uint32_t(2)); }); });
}
} }
(void)({ const Value t57453 = c2_30033; invoke(t57453, NM(178), SITE(36130), nullptr, uint32_t(0)); });
(void)({ const Value t57454 = c2_30033; invoke(t57454, NM(174), SITE(36131), nullptr, uint32_t(0)); });
(void)({ const Value t57455 = c2_30033; ({ const Value t57456[] = {x_30036, Value(0.41), Value(0.12), Value(0.0), Value(G.TAU53_3080)}; invoke(t57455, NM(190), SITE(36132), t57456, uint32_t(5)); }); });
(void)({ const Value t57458 = ({ const Value t57457[] = {listed({Value(168.0), Value(166.0), Value(158.0)})}; call(dim15_30034, undefined, t57457, uint32_t(1)); }); set(c2_30033, NM(25), t57458, SITE(36133)); t57458; });
(void)({ const Value t57459 = c2_30033; invoke(t57459, NM(176), SITE(36134), nullptr, uint32_t(0)); });
}
}
(void)({ const double t57460 = (num(lw_30035) * 0.9); set(c2_30033, NM(177), Value(t57460), SITE(36135)); t57460; });
(void)({ const Value t57463 = ({ const Value t57461 = K_30023; ({ const Value t57462[] = {get(K_30023, NM(48), SITE(36136)), Value(0.85)}; invoke(t57461, NM(248), SITE(36137), t57462, uint32_t(2)); }); }); set(c2_30033, NM(173), t57463, SITE(36138)); t57463; });
(void)({ const Value t57465 = ({ const Value t57464[] = {G.GOLD3_3090}; call(dim15_30034, undefined, t57464, uint32_t(1)); }); set(c2_30033, NM(25), t57465, SITE(36139)); t57465; });
(void)({ const Value t57466 = c2_30033; invoke(t57466, NM(174), SITE(36140), nullptr, uint32_t(0)); });
(void)({ const Value t57467 = c2_30033; ({ const Value t57468[] = {Value((-1.52)), Value(2.62)}; invoke(t57467, NM(181), SITE(36141), t57468, uint32_t(2)); }); });
(void)({ const Value t57469 = c2_30033; ({ const Value t57470[] = {Value((-1.0)), Value(2.2), Value((-0.48)), Value(2.62)}; invoke(t57469, NM(227), SITE(36142), t57470, uint32_t(4)); }); });
(void)({ const Value t57471 = c2_30033; invoke(t57471, NM(179), SITE(36143), nullptr, uint32_t(0)); });
(void)({ const Value t57472 = c2_30033; invoke(t57472, NM(176), SITE(36144), nullptr, uint32_t(0)); });
(void)({ const Value t57473 = c2_30033; invoke(t57473, NM(178), SITE(36145), nullptr, uint32_t(0)); });
(void)({ const Value t57474 = c2_30033; invoke(t57474, NM(174), SITE(36146), nullptr, uint32_t(0)); });
(void)({ const Value t57475 = c2_30033; ({ const Value t57476[] = {Value(1.04), Value(2.02), Value(0.4), Value(0.24)}; invoke(t57475, NM(229), SITE(36147), t57476, uint32_t(4)); }); });
(void)({ const Value t57478 = ({ const Value t57477[] = {listed({Value(190.0), Value(192.0), Value(192.0)})}; call(dim15_30034, undefined, t57477, uint32_t(1)); }); set(c2_30033, NM(25), t57478, SITE(36148)); t57478; });
(void)({ const Value t57479 = c2_30033; invoke(t57479, NM(176), SITE(36149), nullptr, uint32_t(0)); });
(void)({ const Value t57480 = c2_30033; invoke(t57480, NM(178), SITE(36150), nullptr, uint32_t(0)); });
return undefined;
}
// function 97260
Value w3501(const Call& c) { Globals& G = *now_; (void)c;   const Value a2_30411 = c.fn->held_()[0];  Value e_30412 = c[0]; 
return listed({listed({Value(0.3), Value(7.0)}), listed({Value((0.3 + (0.5 * std::cos(num(add(a2_30411, Value(((num(e_30412) * G.TAU54_3136) / 3.0)))))))), Value((7.0 + (0.6 * std::sin(num(add(a2_30411, Value(((num(e_30412) * G.TAU54_3136) / 3.0))))))))})});
}
// function 98146
Value w3586(const Call& c) { (void)c;     Value v_31059 = c[0]; 
return Value((num(v_31059) * 0.74));
}
// function 98344
Value w3616(const Call& c) { (void)c;     Value q2_31227 = c[0]; 
return Value(equal(({ Value t60262; t60262 = ({ const Value t60263 = q2_31227; if (t60263.none()) goto L60261; get(t60263, NM(116), SITE(37588)); }); L60261: t60262; }), TX(2249)));
}
// function 104017
Value w3819(const Call& c) { (void)c;   const Value r_32927 = c.fn->held_()[0]; Box* m3_32947 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value sd_32913 = c.fn->held_()[2]; Box* i_32926 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* j_32922 = reinterpret_cast<Box*>(c.fn->held_()[4].b); const Value side7_32924 = c.fn->held_()[5];  Value e_32952 = c[0]; 
return f3814(add(e_32952, Value((60.0 * num(m3_32947->v)))), sd_32913, i_32926, j_32922, side7_32924);
}
// function 104550
Value w3935(const Call& c) { (void)c;     Value e_33599 = c[0]; 
return get(get(e_33599, NM(1016), SITE(40445)), NM(152), SITE(40446));
}
// tri2 104650
Value f3960(Value A3_33757, Value B13_33758, Value C7_33759, Value L3_33650, Value S37_33687, Value o_33656, double bx2_33683, double bz_33684, Value Q4_33658, double dx_33678, double dz_33679) { Globals& G = *now_; 
Value f3_33760 = (less(({ Value t65491 = ({ Value t65490 = get(A3_33757, NM(203), SITE(40659)); add(t65490, get(B13_33758, NM(203), SITE(40660))); }); add(t65491, get(C7_33759, NM(203), SITE(40661))); }), Value(1.0), 1) ? ({ const Value t65485[] = {Value(1.0), ({ Value t65486 = get(A3_33757, NM(236), SITE(40653)); Value t65487 = get(B13_33758, NM(236), SITE(40654)); f3959(t65486, t65487, get(C7_33759, NM(236), SITE(40655)), bx2_33683, bz_33684, Q4_33658, dx_33678, dz_33679); }), Value(0.4)}; call(G.mix3_225, undefined, t65485, uint32_t(3)); }) : ({ Value t65488 = get(A3_33757, NM(236), SITE(40656)); Value t65489 = get(B13_33758, NM(236), SITE(40657)); f3959(t65488, t65489, get(C7_33759, NM(236), SITE(40658)), bx2_33683, bz_33684, Q4_33658, dx_33678, dz_33679); }));
for (Walk t65492(listed({A3_33757, B13_33758, C7_33759})); t65492.next();) { Value g_33761 = t65492.now();
(void)({ const Value t65493 = L3_33650; ({ const Value t65494[] = {get(g_33761, NM(236), SITE(40662)), ({ const Value t65495[] = {get(g_33761, NM(154), SITE(40663)), f3_33760}; call(G.dim3_3448, undefined, t65495, uint32_t(2)); }), S37_33687, ({ const Value t65496 = o_33656; ({ const Value t65497[] = {made(SHAPE(455), {get(g_33761, NM(108), SITE(40664))})}; invoke(t65496, NM(7), SITE(40665), t65497, uint32_t(1)); }); }), (equal(S37_33687, Value(21.0)) ? get(g_33761, NM(598), SITE(40666)) : get(g_33761, NM(8), SITE(40667))), ({ const Value t65498[] = {get(g_33761, NM(1715), SITE(40668)), ({ const Value t65499[] = {Value(1.0), f3_33760, Value(0.5)}; call(G.mix3_225, undefined, t65499, uint32_t(3)); })}; call(G.dim3_3448, undefined, t65498, uint32_t(2)); }), get(g_33761, NM(77), SITE(40669))}; invoke(t65493, NM(466), SITE(40670), t65494, uint32_t(7)); }); });
}
return undefined;
}
// pt 109158
Value f4178(double x_35525, double z_35526, double y_35527, Value a2_35454, Value s2_35521, double o_35522, Value g_35523) { 
return ({ const Value t68174[] = {add(s2_35521, Value(x_35525)), Value((o_35522 + z_35526)), add(g_35523, Value(y_35527))}; call(a2_35454, undefined, t68174, uint32_t(3)); });
}
// r 109297
Value f4187(double n4_35652, Value w_35643, Value i_35644) { Globals& G = *now_; 
return ({ const Value t68429[] = {get(w_35643, NM(131), SITE(41948)), Value(1471.0), ({ const Value t68430 = get(i_35644, NM(131), SITE(41949)); truthy(t68430) ? t68430 : Value(double(i32(num(get(i_35644, NM(77), SITE(41950)))) | i32(0.0))); }), Value(n4_35652)}; call(G.hash_228, undefined, t68429, uint32_t(4)); });
}
// ears 111273
Value f4223(Value p_35835) { 
(void)(p_35835 = ({ const Value t69074 = p_35835; invoke(t69074, NM(226), SITE(42793), nullptr, uint32_t(0)); }));
Value out10_35836 = Value(array());
double guard2_35837 = 200.0;
while (truthy(({ const bool t69076 = less(lengthOf(p_35835, SITE(42794)), Value(3.0), 1); !t69076 ? Value(t69076) : Value(({ const double t69075 = guard2_35837; guard2_35837 = (t69075 - 1.0); t69075; })); }))) {
{
bool hit2_35838 = false;
{ double i_35839 = 0.0;
for (; ({ double t69078 = i_35839; less(Value(t69078), lengthOf(p_35835, SITE(42795)), 0); }); (i_35839 = (i_35839 + 1.0))) {
{
Value a2_35840 = ({ Value t69081 = p_35835; element(t69081, ({ double t69080 = (num(({ double t69079 = i_35839; add(Value(t69079), lengthOf(p_35835, SITE(42796))); })) - 1.0); Jmod(t69080, num(lengthOf(p_35835, SITE(42797)))); })); }); Value b_35841 = ({ Value t69082 = p_35835; element(t69082, i_35839); }); Value c2_35842 = ({ Value t69084 = p_35835; element(t69084, ({ double t69083 = (i_35839 + 1.0); Jmod(t69083, num(lengthOf(p_35835, SITE(42798)))); })); }); double k_35843 = ({ double t69091 = ({ double t69087 = ({ Value t69085 = element(b_35841, 0.0); (num(t69085) - num(element(a2_35840, 0.0))); }); (t69087 * ({ Value t69086 = element(c2_35842, 1.0); (num(t69086) - num(element(b_35841, 1.0))); })); }); (t69091 - ({ double t69090 = ({ Value t69088 = element(b_35841, 1.0); (num(t69088) - num(element(a2_35840, 1.0))); }); (t69090 * ({ Value t69089 = element(c2_35842, 0.0); (num(t69089) - num(element(b_35841, 0.0))); })); })); });
if ((k_35843 < 1e-7)) {
{
if ((k_35843 > (-1e-7))) {
{
(void)({ const Value t69092 = p_35835; ({ const Value t69093[] = {Value(i_35839), Value(1.0)}; invoke(t69092, NM(333), SITE(42799), t69093, uint32_t(2)); }); });
(void)(hit2_35838 = true);
break;
}
}
continue;
}
}
if (truthy(({ const Value t69094 = p_35835; ({ const Value t69095[] = {Value(function(w4224, "", 1, {a2_35840, b_35841, c2_35842}, 2))}; invoke(t69094, NM(55), SITE(42800), t69095, uint32_t(1)); }); }))) {
continue;
}
(void)({ const Value t69096 = out10_35836; ({ const Value t69097[] = {listed({a2_35840, b_35841, c2_35842})}; invoke(t69096, NM(2), SITE(42801), t69097, uint32_t(1)); }); });
(void)({ const Value t69098 = p_35835; ({ const Value t69099[] = {Value(i_35839), Value(1.0)}; invoke(t69098, NM(333), SITE(42802), t69099, uint32_t(2)); }); });
(void)(hit2_35838 = true);
break;
}
} }
if (!hit2_35838) {
break;
}
}
}
if (equal(lengthOf(p_35835, SITE(42803)), Value(3.0))) {
(void)({ const Value t69100 = out10_35836; ({ const Value t69101[] = {p_35835}; invoke(t69100, NM(2), SITE(42804), t69101, uint32_t(1)); }); });
}
return out10_35836;
}
// function 111545
Value w4273(const Call& c) { Globals& G = *now_; (void)c;   const Value h4_36107 = c.fn->held_()[0];  Value q2_36115 = c[0]; 
return Value(less(({ const Value t69520[] = {Value((num(get(q2_36115, NM(197), SITE(43131))) - num(h4_36107)))}; call(G.abs10_3670, undefined, t69520, uint32_t(1)); }), Value(0.5), 0));
}
// function 111545
Value w4279(const Call& c) { (void)c;   const Value xs_36110 = c.fn->held_()[0];  Value x_36124 = c[0]; Value i_36125 = c[1]; 
return Value((truthy(i_36125) ? (num(x_36124) - num(element(xs_36110, (num(i_36125) - 1.0)))) : 0.0));
}
// M7 111818
Value f4326(Value v_36406, Value card4_36330, double q2_36342, double k_36336) { 
return ({ Value t69933 = get(card4_36330, NM(237), SITE(43447)); add(t69933, Value(((num(v_36406) * q2_36342) / k_36336))); });
}
// plate6 112286
Value f4387(double i_36770, double n3_36771, Value wide4_36772, Value x_36743, double X_36744, double s2_36749, Value Y_36745) { 
(void)({ const Value t70413 = TX(2481); set(x_36743, NM(25), t70413, SITE(43877)); t70413; });
(void)({ const Value t70414 = x_36743; invoke(t70414, NM(174), SITE(43878), nullptr, uint32_t(0)); });
(void)({ const Value t70415 = x_36743; ({ const Value t70416[] = {Value(((X_36744 - num(wide4_36772)) - 13.0)), Value((num(f4385(Value(i_36770), Y_36745, s2_36749)) - 10.0)), add(wide4_36772, Value(11.0)), Value(((s2_36749 * (n3_36771 - 1.0)) + 20.0)), Value(5.0)}; invoke(t70415, NM(1532), SITE(43879), t70416, uint32_t(5)); }); });
(void)({ const Value t70417 = x_36743; invoke(t70417, NM(176), SITE(43880), nullptr, uint32_t(0)); });
return undefined;
}
// at15 112310
double f4389(Value p2_36787, double X_36777, double W9_36779) { Globals& G = *now_; 
double e_36788 = (1.0 / 1.24); double v_36789 = (less(p2_36787, Value(0.0), 2) ? (e_36788 * (1.0 - std::sqrt(num(({ const Value t70454[] = {Value(((-num(p2_36787)) / 12.0))}; call(G.clamp12_3710, undefined, t70454, uint32_t(1)); }))))) : (e_36788 + ((1.0 - e_36788) * num(({ const Value t70455[] = {Value(std::sqrt((num(p2_36787) / 1.2)))}; call(G.clamp12_3710, undefined, t70455, uint32_t(1)); })))));
return ((X_36777 - W9_36779) + (v_36789 * W9_36779));
}
// kiosk 112848
Value w4406(const Call& c) { Globals& G = *now_; (void)c;     Value K_36901 = c[0]; const Value t70720 = c[1]; needObject(t70720); Value X_36902 = get(t70720, NM(108), SITE(44076)); Value d_36903 = get(t70720, NM(232), SITE(44077)); 
(void)({ const Value t70721 = K_36901; ({ const Value t70722[] = {add(X_36902, Value(1.7)), d_36903}; invoke(t70721, NM(53), SITE(44078), t70722, uint32_t(2)); }); });
double W9_36904 = 3.4; Value D10_36905 = add(d_36903, Value(2.0)); double y_36906 = 2.35;
(void)({ const Value t70723 = K_36901; ({ const Value t70724[] = {X_36902, add(X_36902, Value(W9_36904)), Value(0.0), Value(y_36906), D10_36905, ({ const Value t70725[] = {get(G.C3_3754, NM(651), SITE(44079)), Value(0.55)}; call(G.dim11_3753, undefined, t70725, uint32_t(2)); })}; invoke(t70723, NM(356), SITE(44080), t70724, uint32_t(6)); }); });
(void)({ const Value t70726 = K_36901; ({ const Value t70727[] = {X_36902, add(d_36903, Value(0.1)), D10_36905, Value(0.0), Value(y_36906), ({ const Value t70728[] = {get(G.C3_3754, NM(71), SITE(44081)), Value(0.8)}; call(G.dim11_3753, undefined, t70728, uint32_t(2)); })}; invoke(t70726, NM(109), SITE(44082), t70727, uint32_t(6)); }); });
(void)({ const Value t70729 = K_36901; ({ const Value t70730[] = {add(X_36902, Value(W9_36904)), add(d_36903, Value(0.1)), D10_36905, Value(0.0), Value(y_36906), ({ const Value t70731[] = {get(G.C3_3754, NM(71), SITE(44083)), Value(0.72)}; call(G.dim11_3753, undefined, t70731, uint32_t(2)); })}; invoke(t70729, NM(109), SITE(44084), t70730, uint32_t(6)); }); });
(void)({ const Value t70732 = K_36901; ({ const Value t70733[] = {X_36902, add(X_36902, Value(W9_36904)), d_36903, add(d_36903, Value(0.6)), Value(0.0), Value(1.0), get(G.C3_3754, NM(71), SITE(44085))}; invoke(t70732, NM(107), SITE(44086), t70733, uint32_t(7)); }); });
{ double i_36907 = 1.0;
for (; (i_36907 < 9.0); (i_36907 = (i_36907 + 1.0))) {
(void)({ const Value t70735 = K_36901; ({ const Value t70736[] = {Value((num(add(X_36902, Value(((i_36907 * W9_36904) / 9.0)))) - 0.012)), add(add(X_36902, Value(((i_36907 * W9_36904) / 9.0))), Value(0.012)), Value(0.0), Value(0.96), Value((num(d_36903) - 0.012)), ({ const Value t70737[] = {get(G.C3_3754, NM(71), SITE(44087)), Value(0.72)}; call(G.dim11_3753, undefined, t70737, uint32_t(2)); })}; invoke(t70735, NM(356), SITE(44088), t70736, uint32_t(6)); }); });
} }
(void)({ const Value t70738 = K_36901; ({ const Value t70739[] = {Value((num(X_36902) - 0.08)), add(add(X_36902, Value(W9_36904)), Value(0.08)), Value((num(d_36903) - 0.1)), add(d_36903, Value(0.66)), Value(1.0), Value(1.06), get(G.C3_3754, NM(651), SITE(44089))}; invoke(t70738, NM(107), SITE(44090), t70739, uint32_t(7)); }); });
for (Walk t70740(listed({Value(1.38), Value(1.78)})); t70740.next();) { Value h4_36908 = t70740.now();
{
(void)({ const Value t70741 = K_36901; ({ const Value t70742[] = {add(X_36902, Value(0.1)), Value((num(add(X_36902, Value(W9_36904))) - 0.1)), Value((num(h4_36908) - 0.04)), h4_36908, Value((num(D10_36905) - 0.3)), ({ const Value t70743[] = {get(G.C3_3754, NM(651), SITE(44091)), Value(0.8)}; call(G.dim11_3753, undefined, t70743, uint32_t(2)); })}; invoke(t70741, NM(356), SITE(44092), t70742, uint32_t(6)); }); });
{ double i_36909 = 0.0;
for (; (i_36909 < 15.0); (i_36909 = (i_36909 + 1.0))) {
if ((std::fabs((i_36909 - 9.0)) > 1.5)) {
{
(void)({ const Value t70745 = K_36901; ({ const Value t70746[] = {({ Value t70747 = add(X_36902, Value(0.2)); add(t70747, Value((i_36909 * 0.21))); }), ({ Value t70748 = add(X_36902, Value(0.33)); add(t70748, Value((i_36909 * 0.21))); }), h4_36908, add(h4_36908, Value(0.17)), Value((num(D10_36905) - 0.31)), get(G.C3_3754, NM(1785), SITE(44093))}; invoke(t70745, NM(356), SITE(44094), t70746, uint32_t(6)); }); });
(void)({ const Value t70749 = K_36901; ({ const Value t70750[] = {({ Value t70751 = add(X_36902, Value(0.2)); add(t70751, Value((i_36909 * 0.21))); }), ({ Value t70752 = add(X_36902, Value(0.33)); add(t70752, Value((i_36909 * 0.21))); }), add(h4_36908, Value(0.15)), add(h4_36908, Value(0.18)), Value((num(D10_36905) - 0.32)), get(G.C3_3754, NM(700), SITE(44095))}; invoke(t70749, NM(356), SITE(44096), t70750, uint32_t(6)); }); });
}
}
} }
}
}
for (Walk t70753(listed({Value(0.0), Value(1.0), Value(2.0)})); t70753.next();) { Value i_36910 = t70753.now();
(void)({ const Value t70754 = K_36901; ({ const Value t70755[] = {({ Value t70756 = add(X_36902, Value(0.3)); add(t70756, Value((num(i_36910) * 0.2))); }), ({ Value t70757 = add(X_36902, Value(0.43)); add(t70757, Value((num(i_36910) * 0.2))); }), Value(1.06), Value(1.23), add(d_36903, Value(0.1)), get(G.C3_3754, NM(1785), SITE(44097))}; invoke(t70754, NM(356), SITE(44098), t70755, uint32_t(6)); }); });
}
{
Value x_36911 = add(X_36902, Value(2.24)); Value e_36912 = add(d_36903, Value(1.05));
(void)f4407((-0.2), 0.2, 0.95, 1.5, get(G.C3_3754, NM(1786), SITE(44099)), MISSING, K_36901, x_36911, e_36912);
(void)f4407((-0.05), 0.05, 1.48, 1.6, ({ const Value t70758[] = {get(G.C3_3754, NM(84), SITE(44100)), Value(1.2)}; call(G.dim11_3753, undefined, t70758, uint32_t(2)); }), MISSING, K_36901, x_36911, e_36912);
(void)({ const Value t70759 = K_36901; ({ const Value t70760[] = {x_36911, Value(1.68), Value(0.12), Value((num(e_36912) - 0.01)), listed({Value(196.0), Value(150.0), Value(120.0)})}; invoke(t70759, NM(246), SITE(44101), t70760, uint32_t(5)); }); });
(void)f4407((-0.13), 0.13, 1.72, 1.82, get(G.C3_3754, NM(103), SITE(44102)), 0.02, K_36901, x_36911, e_36912);
(void)f4407((-0.24), (-0.02), 1.71, 1.745, ({ const Value t70761[] = {get(G.C3_3754, NM(103), SITE(44103)), Value(0.8)}; call(G.dim11_3753, undefined, t70761, uint32_t(2)); }), 0.03, K_36901, x_36911, e_36912);
(void)f4407((-0.2), (-0.13), 1.1, 1.42, ({ const Value t70762[] = {get(G.C3_3754, NM(1786), SITE(44104)), Value(0.8)}; call(G.dim11_3753, undefined, t70762, uint32_t(2)); }), 0.02, K_36901, x_36911, e_36912);
}
{ double i_36920 = 0.0;
for (; (i_36920 < 10.0); (i_36920 = (i_36920 + 1.0))) {
{
double a2_36921 = ({ double t70764 = (num(X_36902) - 0.15); (t70764 + ((i_36920 * (W9_36904 + 0.3)) / 10.0)); }); double b_36922 = (a2_36921 + ((W9_36904 + 0.3) / 10.0)); Value c2_36923 = (truthy(double(i32(i_36920) & i32(1.0))) ? get(G.C3_3754, NM(1732), SITE(44105)) : get(G.C3_3754, NM(1126), SITE(44106)));
(void)({ const Value t70765 = K_36901; ({ const Value t70766[] = {Value(a2_36921), Value(b_36922), Value((num(d_36903) - 0.75)), add(d_36903, Value(0.5)), Value(2.2), Value(2.62), c2_36923}; invoke(t70765, NM(434), SITE(44107), t70766, uint32_t(7)); }); });
(void)({ const Value t70767 = K_36901; ({ const Value t70768[] = {Value(a2_36921), Value(b_36922), Value(2.04), Value(2.2), Value((num(d_36903) - 0.75)), ({ const Value t70769[] = {c2_36923, Value(0.92)}; call(G.dim11_3753, undefined, t70769, uint32_t(2)); })}; invoke(t70767, NM(356), SITE(44108), t70768, uint32_t(6)); }); });
}
} }
(void)({ const Value t70770 = K_36901; ({ const Value t70771[] = {add(X_36902, Value(0.55)), Value((num(add(X_36902, Value(W9_36904))) - 0.55)), Value(2.62), Value(3.1), add(d_36903, Value(0.1)), get(G.C3_3754, NM(1732), SITE(44109))}; invoke(t70770, NM(356), SITE(44110), t70771, uint32_t(6)); }); });
(void)({ const Value t70772 = K_36901; ({ const Value t70773[] = {TX(2501), add(X_36902, Value((W9_36904 / 2.0))), Value(2.72), add(d_36903, Value(0.08)), Value(0.28), get(G.C3_3754, NM(1126), SITE(44111))}; invoke(t70772, NM(1787), SITE(44112), t70773, uint32_t(6)); }); });
(void)({ const Value t70774 = K_36901; ({ const Value t70775[] = {add(X_36902, Value(0.55)), add(d_36903, Value(0.1)), add(d_36903, Value(0.2)), Value(2.62), Value(3.1), ({ const Value t70776[] = {get(G.C3_3754, NM(1732), SITE(44113)), Value(0.8)}; call(G.dim11_3753, undefined, t70776, uint32_t(2)); })}; invoke(t70774, NM(109), SITE(44114), t70775, uint32_t(6)); }); });
(void)({ const Value t70777 = K_36901; ({ const Value t70778[] = {Value((num(add(X_36902, Value(W9_36904))) - 0.55)), add(d_36903, Value(0.1)), add(d_36903, Value(0.2)), Value(2.62), Value(3.1), ({ const Value t70779[] = {get(G.C3_3754, NM(1732), SITE(44115)), Value(0.8)}; call(G.dim11_3753, undefined, t70779, uint32_t(2)); })}; invoke(t70777, NM(109), SITE(44116), t70778, uint32_t(6)); }); });
(void)({ const Value t70780 = K_36901; ({ const Value t70781[] = {add(X_36902, Value(0.22)), add(X_36902, Value(1.6)), Value(0.42), Value(0.86), Value((num(d_36903) - 0.02)), get(G.C3_3754, NM(729), SITE(44117))}; invoke(t70780, NM(356), SITE(44118), t70781, uint32_t(6)); }); });
(void)({ const Value t70782 = K_36901; ({ const Value t70783[] = {TX(2502), add(X_36902, Value(0.91)), Value(0.57), Value((num(d_36903) - 0.03)), Value(0.15), listed({Value(60.0), Value(84.0), Value(104.0)})}; invoke(t70782, NM(1787), SITE(44119), t70783, uint32_t(6)); }); });
(void)({ const Value t70784 = K_36901; ({ const Value t70785[] = {add(X_36902, Value(2.0)), add(X_36902, Value(3.0)), Value(0.42), Value(0.86), Value((num(d_36903) - 0.02)), get(G.C3_3754, NM(729), SITE(44120))}; invoke(t70784, NM(356), SITE(44121), t70785, uint32_t(6)); }); });
(void)({ const Value t70786 = K_36901; ({ const Value t70787[] = {TX(2503), add(X_36902, Value(2.5)), Value(0.57), Value((num(d_36903) - 0.03)), Value(0.15), get(G.C3_3754, NM(1126), SITE(44122))}; invoke(t70786, NM(1787), SITE(44123), t70787, uint32_t(6)); }); });
(void)({ const Value t70788 = get(K_36901, NM(273), SITE(44124)); ({ const Value t70789[] = {made(SHAPE(643), {add(X_36902, Value((W9_36904 / 2.0))), add(d_36903, Value(0.4)), Value(2.2), Value(2.6), listed({Value(1.0), Value(0.87), Value(0.64)}), Value(0.4), Value(1.0)})}; invoke(t70788, NM(2), SITE(44125), t70789, uint32_t(1)); }); });
return undefined;
}
// barrier 113517
Value f4468(Value A3_37275, Value st4_37276) { Globals& G = *now_; 
Value m3_37277 = get(get(A3_37275, NM(4), SITE(44487)), NM(117), SITE(44488)); Value E2_37278 = get(m3_37277, NM(75), SITE(44489)); Value H6_37279 = ({ const Value t71516 = A3_37275; Value t71515 = get(t71516, NM(1793), SITE(44490)); if (!truthy(t71515)) { t71515 = ({ const Value t71517[] = {Value(900.0)}; construct(G.Heap_3859, t71517, uint32_t(1)); }); set(t71516, NM(1793), t71515, SITE(44491)); } t71515; }); Value W9_37280 = get(st4_37276, NM(1466), SITE(44492)); Value c2_37281 = ({ Value t71519; t71519 = ({ const Value t71520 = W9_37280; if (t71520.none()) goto L71518; get(t71520, NM(1109), SITE(44493)); }); L71518: t71519; }); Value was_37282 = ({ const Value t71521 = get(A3_37275, NM(1794), SITE(44494)); truthy(t71521) ? t71521 : TX(2); }); Value key7_37283 = (truthy(c2_37281) ? ({ const Value t71522 = get(W9_37280, NM(147), SITE(44495)); ({ const Value t71523[] = {Value(3.0)}; invoke(t71522, NM(189), SITE(44496), t71523, uint32_t(1)); }); }) : TX(2535));
if ((({ Value t71524 = add(get(m3_37277, NM(77), SITE(44497)), E2_37278); (num(t71524) - num(get(st4_37276, NM(77), SITE(44498)))); }) > 1500.0)) {
{
(void)({ const Value t71525 = null; set(A3_37275, NM(1795), t71525, SITE(44499)); t71525; });
return undefined;
}
}
Value p_37284 = ({ const Value t71526 = get(A3_37275, NM(1459), SITE(44500)); ({ const Value t71527[] = {add(get(m3_37277, NM(77), SITE(44501)), E2_37278), Value(object())}; invoke(t71526, NM(53), SITE(44502), t71527, uint32_t(2)); }); }); Value e_37285 = get(A3_37275, NM(832), SITE(44503)); double ca_37286 = std::cos(num(get(p_37284, NM(120), SITE(44504)))); double sa_37287 = std::sin(num(get(p_37284, NM(120), SITE(44505))));
if (!equal(was_37282, key7_37283)) {
{
(void)({ const Value t71528 = key7_37283; set(A3_37275, NM(1794), t71528, SITE(44506)); t71528; });
(void)({ const double t71529 = 0.0; set(H6_37279, NM(140), Value(t71529), SITE(44507)); t71529; });
Value mid5_37288 = ({ const Value t71533 = ({ Value t71531; t71531 = get(({ const Value t71532 = W9_37280; if (t71532.none()) goto L71530; get(t71532, NM(236), SITE(44508)); }), NM(109), SITE(44509)); L71530: t71531; }); truthy(t71533) ? t71533 : Value(0.0); }); Value give_37289 = (truthy(c2_37281) ? ({ const Value t71534[] = {c2_37281, get(W9_37280, NM(147), SITE(44510))}; call(G.wallAt_3748, undefined, t71534, uint32_t(2)); }) : Value(0.0)); double soft9_37290 = (truthy(c2_37281) ? Jmax(num(give_37289), (({ Value t71535 = get(c2_37281, NM(285), SITE(44511)); Jmin(num(t71535), num(get(c2_37281, NM(252), SITE(44512)))); }) + 0.1)) : 0.0);

{ double i_37312 = 0.0;
for (; (i_37312 < 44.0); (i_37312 = (i_37312 + 1.0))) {
{
double o_37313 = ({ double t71537 = G.EL2_3770; (t71537 + (i_37312 * 0.235)); }); Value q2_37314 = (truthy(double(i32(double(i32(i_37312) >> (u32(2.0) & 31))) & i32(1.0))) ? G.RED17_3791 : G.WHITE28_3792);
(void)f4472(0.0, 0.0, Value(o_37313), Value((o_37313 + 0.235)), 0.0, 1.15, q2_37314, give_37289, undefined, H6_37279, mid5_37288, ca_37286, sa_37287);
(void)({ Value t71539 = f4470(G.WHITE28_3792, 0.8); f4472(0.0, 0.8, Value(o_37313), Value((o_37313 + 0.235)), 1.15, 1.15, t71539, give_37289, Value(({ double t71538 = (num(give_37289) * 0.6); Jmax(t71538, (num(give_37289) - 0.55)); })), H6_37279, mid5_37288, ca_37286, sa_37287); });
}
} }
{ double r_37315 = 0.0;
for (; (r_37315 < 3.0); (r_37315 = (r_37315 + 1.0))) {
{ double i_37316 = 0.0;
for (; (i_37316 < 17.0); (i_37316 = (i_37316 + 1.0))) {
{
double o_37317 = ({ double t71542 = (G.EL2_3770 + 0.05); (t71542 + (i_37316 * 0.605)); }); double lean5_37318 = (truthy(c2_37281) ? ((0.05 * std::sin(({ double t71543 = (i_37316 * 3.1); (t71543 + (r_37315 * 2.3)); }))) * Jmin(1.0, soft9_37290)) : 0.0); double d_37319 = Jmin((soft9_37290 + 0.45), num(add(give_37289, Value(0.55))));
for (Walk t71544(listed({listed({Value(0.0), Value(0.13), Value(0.7)}), listed({Value(0.13), Value(0.41), Value(1.0)}), listed({Value(0.41), Value(0.54), Value(0.7)})})); t71544.next();) { const Value t71545 = listOf(t71544.now()); Value a2_37320 = element(t71545, 0.0); Value b_37321 = element(t71545, 1.0); Value k_37322 = element(t71545, 2.0);
(void)({ Value t71548 = add(Value(o_37317), a2_37320); Value t71549 = add(Value(o_37317), b_37321); double t71550 = ((r_37315 * 0.27) + 0.01); double t71551 = ((r_37315 * 0.27) + 0.25); Value t71552 = ({ Value t71547 = G.DARK9_3790; f4470(t71547, (num(k_37322) * (1.0 + (0.12 * double(i32(({ double t71546 = i_37316; (t71546 + r_37315); })) & i32(1.0)))))); }); f4472((-0.7), (-0.7), t71548, t71549, t71550, t71551, t71552, Value((truthy(c2_37281) ? (d_37319 + lean5_37318) : 0.0)), undefined, H6_37279, mid5_37288, ca_37286, sa_37287); });
}
}
} }
} }
{ double i_37323 = 0.0;
for (; (i_37323 < 17.0); (i_37323 = (i_37323 + 1.0))) {
(void)({ double t71556 = ({ double t71554 = (G.EL2_3770 + 0.05); (t71554 + (i_37323 * 0.605)); }); double t71557 = ({ double t71555 = (G.EL2_3770 + 0.59); (t71555 + (i_37323 * 0.605)); }); Value t71558 = f4470(G.DARK9_3790, 1.3); f4472((-0.7), 0.0, Value(t71556), Value(t71557), 0.8, 0.8, t71558, Value((truthy(c2_37281) ? Jmin((soft9_37290 + 0.45), num(add(give_37289, Value(0.55)))) : 0.0)), give_37289, H6_37279, mid5_37288, ca_37286, sa_37287); });
} }
}
}
(void)({ const Value t71559 = get(A3_37275, NM(327), SITE(44513)); ({ const Value t71560[] = {TX(1813)}; invoke(t71559, NM(625), SITE(44514), t71560, uint32_t(1)); }); });
(void)({ const Value t71561 = p_37284; set(A3_37275, NM(1795), t71561, SITE(44515)); t71561; });
(void)({ const Value t71562 = get(A3_37275, NM(327), SITE(44516)); ({ const Value t71563[] = {TX(2536), Value(1.0)}; invoke(t71562, NM(194), SITE(44517), t71563, uint32_t(2)); }); });
(void)f4474(A3_37275);
return undefined;
}
Value w4468(const Call& c) { (void)c;  return Value(f4468(c[0], c[1])); }
// hh 113981
double f4527(Value X_37694, double H6_37673, Value a0_37685, Value b0_37686) { Globals& G = *now_; 
return (H6_37673 * num(({ const Value t72240[] = {Value(({ double t72241 = (num(X_37694) - num(a0_37685)); Jmin(t72241, (num(b0_37686) - num(X_37694))); })), Value(0.0), Value(190.0)}; call(G.ease_227, undefined, t72240, uint32_t(3)); })));
}
Value w4527(const Call& c) { (void)c; const double H6_37673 = num(c.fn->held_()[0]); const Value a0_37685 = c.fn->held_()[1]; const Value b0_37686 = c.fn->held_()[2]; return Value(f4527(c[0], H6_37673, a0_37685, b0_37686)); }
// plain8 117189
Value f4653(double w_38373, double h4_38374, double belt2_38375, Value box10_38376) { 
double W9_38377 = (w_38373 / 2.0); Value sec7_38378 = (truthy(box10_38376) ? listed({listed({Value((W9_38377 * 0.8)), Value(26.0)}), listed({Value((W9_38377 * 0.97)), Value(34.0)}), listed({Value(W9_38377), Value(60.0)}), listed({Value(W9_38377), Value((h4_38374 * 0.93))}), listed({Value((W9_38377 * 0.97)), Value((h4_38374 * 0.98))}), listed({Value((W9_38377 * 0.8)), Value(h4_38374)}), listed({Value(0.0), Value(h4_38374)})}) : listed({listed({Value((W9_38377 * 0.78)), Value(16.0)}), listed({Value((W9_38377 * 0.92)), Value(22.0)}), listed({Value(W9_38377), Value(45.0)}), listed({Value((W9_38377 * 0.99)), Value((belt2_38375 * 0.85))}), listed({Value((W9_38377 * 0.93)), Value(belt2_38375)}), listed({Value((W9_38377 * 0.74)), Value((h4_38374 * 0.93))}), listed({Value((W9_38377 * 0.6)), Value((h4_38374 * 0.985))}), listed({Value((W9_38377 * 0.3)), Value(h4_38374)}), listed({Value(0.0), Value(h4_38374)})}));
Value glass3_38380 = glue({TX(1694), Value(((-W9_38377) * 0.68)), TX(1), Value((belt2_38375 + 2.0)), TX(2547), Value(((-W9_38377) * 0.56)), TX(1), Value((h4_38374 * 0.93)), TX(2547), Value((W9_38377 * 0.56)), TX(1), Value((h4_38374 * 0.93)), TX(2547), Value((W9_38377 * 0.68)), TX(1), Value((belt2_38375 + 2.0)), TX(2548)}); double low9_38381 = Jmin(belt2_38375, 100.0);
return made(SHAPE(678), {Value(w_38373), Value(h4_38374), Value(belt2_38375), sec7_38378, (truthy(box10_38376) ? listed({listed({Value(0.0), Value(1.0)}), listed({Value(1.0), Value(1.0)})}) : listed({listed({Value(0.0), Value(0.84)}), listed({Value(0.05), Value(0.95)}), listed({Value(0.2), Value(1.0)}), listed({Value(0.8), Value(1.0)}), listed({Value(0.94), Value(0.93)}), listed({Value(1.0), Value(0.74)})})), Value(function(w4659, "rear", 1, {box10_38376, glass3_38380, Value(h4_38374), Value(W9_38377), Value(low9_38381), sec7_38378}, 0)), Value(function(w4660, "front", 1, {box10_38376, Value(W9_38377), Value(h4_38374), glass3_38380, Value(low9_38381), sec7_38378}, 0))});
}
// rear 117192
Value w4659(const Call& c) { (void)c;   const Value box10_38376 = c.fn->held_()[0]; const Value glass3_38380 = c.fn->held_()[1]; const double h4_38374 = num(c.fn->held_()[2]); const double W9_38377 = num(c.fn->held_()[3]); const double low9_38381 = num(c.fn->held_()[4]); const Value sec7_38378 = c.fn->held_()[5];  Value P15_38387 = c[0]; 
(void)({ const Value t73065 = P15_38387; ({ const Value t73066[] = {f4654(undefined, sec7_38378)}; invoke(t73065, NM(196), SITE(45508), t73066, uint32_t(1)); }); });
if (!truthy(box10_38376)) {
{
(void)({ const Value t73067 = P15_38387; ({ const Value t73068[] = {glass3_38380, TX(1477)}; invoke(t73067, NM(196), SITE(45509), t73068, uint32_t(2)); }); });
}
} else {
(void)({ const Value t73069 = P15_38387; ({ const Value t73070[] = {glue({TX(2549), Value((h4_38374 - 6.0))}), Value(0.8), TX(2550), Value(0.7)}; invoke(t73069, NM(198), SITE(45510), t73070, uint32_t(4)); }); });
}
(void)({ const Value t73071 = P15_38387; ({ const Value t73072[] = {TX(46), glue({TX(1694), Value((W9_38377 * 0.72)), TX(1), Value((low9_38381 * 0.62)), TX(2551), Value((W9_38377 * 0.2)), TX(2552), Value((low9_38381 * 0.16)), TX(2551), Value(((-W9_38377) * 0.2)), TX(2548)})}; invoke(t73071, NM(272), SITE(45511), t73072, uint32_t(2)); }); });
(void)({ const Value t73073 = P15_38387; ({ const Value t73074[] = {glue({TX(1694), Value(((-W9_38377) * 0.9)), TX(1), Value((low9_38381 * 0.34)), TX(2551), Value((W9_38377 * 1.8)), TX(2552), Value((low9_38381 * 0.12)), TX(2551), Value(((-W9_38377) * 1.8)), TX(2548)}), TX(1470)}; invoke(t73073, NM(196), SITE(45512), t73074, uint32_t(2)); }); });
(void)({ const Value t73075 = P15_38387; ({ const Value t73076[] = {Value(0.0), Value((low9_38381 * 0.52)), Value(50.0), Value(11.0)}; invoke(t73075, NM(600), SITE(45513), t73076, uint32_t(4)); }); });
(void)({ const Value t73077 = P15_38387; ({ const Value t73078[] = {glue({TX(1694), Value(((-W9_38377) * 0.8)), TX(2553), Value((W9_38377 * 1.6)), TX(2554), Value(((-W9_38377) * 1.6)), TX(2548)}), TX(2555)}; invoke(t73077, NM(196), SITE(45514), t73078, uint32_t(2)); }); });
return undefined;
}
// function 117500
Value w4703(const Call& c) { Globals& G = *now_; (void)c;   const Value back0_38646 = c.fn->held_()[0]; const Value len2_38403 = c.fn->held_()[1]; const Value E2_38391 = c.fn->held_()[2]; const double M7_38644 = num(c.fn->held_()[3]); const Value W9_38635 = c.fn->held_()[4]; const Value TOP13_38645 = c.fn->held_()[5]; const Value O2_38634 = c.fn->held_()[6]; Box* topH_38438 = reinterpret_cast<Box*>(c.fn->held_()[7].b); const Value base10_38638 = c.fn->held_()[8]; Box* hem_38643 = reinterpret_cast<Box*>(c.fn->held_()[9].b); const Value roof5_38639 = c.fn->held_()[10]; const Value bay4_38640 = c.fn->held_()[11];  Value u_38697 = c[0]; 
Value z_38698 = add(back0_38646, Value((num(u_38697) * (num(len2_38403) - num(back0_38646))))); const Value t74109 = listOf(f4702(z_38698, O2_38634, len2_38403, topH_38438, base10_38638, E2_38391, hem_38643, roof5_38639, bay4_38640)); Value t_38699 = element(t74109, 0.0); Value b_38700 = element(t74109, 1.0); Value pl_38701 = ({ const Value t74110[] = {get(E2_38391, NM(463), SITE(46095)), Value((num(z_38698) / num(len2_38403)))}; call(G.line4_3893, undefined, t74110, uint32_t(2)); }); double d_38702 = Jmin(3.2, ((num(t_38699) - num(b_38700)) * 0.25)); Value l_38703 = Value(array());
{ double k_38705 = 0.0;
for (; (k_38705 <= M7_38644); (k_38705 = (k_38705 + 1.0))) {
{
Value y_38706 = (truthy(get(E2_38391, NM(1844), SITE(46097))) ? Value(({ double t74115 = ({ Value t74113 = add(b_38700, Value((k_38705 * 0.1))); Jmax(num(t74113), num(({ Value t74112 = get(E2_38391, NM(1844), SITE(46096)); element(t74112, k_38705); }))); }); Jmin(t74115, ({ double t74114 = (num(t_38699) - d_38702); (t74114 - ((M7_38644 - k_38705) * 0.1)); })); })) : add(b_38700, Value((({ double t74116 = ((num(t_38699) - d_38702) - num(b_38700)); (t74116 * k_38705); }) / M7_38644))));
(void)({ const Value t74117 = l_38703; ({ const Value t74118[] = {listed({f4701((num(f4695(y_38706, E2_38391)) * num(pl_38701)), y_38706, z_38698, E2_38391), y_38706, z_38698})}; invoke(t74117, NM(2), SITE(46098), t74118, uint32_t(1)); }); });
}
} }
Value we_38704 = element(element(l_38703, M7_38644), 0.0);
for (Walk t74119(TOP13_38645); t74119.next();) { Value q2_38707 = t74119.now();
(void)({ const Value t74120 = l_38703; ({ const Value t74121[] = {listed({Value((num(we_38704) * num(q2_38707))), Value((num(t_38699) - (d_38702 * Jpow(num(q2_38707), 5.0)))), z_38698})}; invoke(t74120, NM(2), SITE(46099), t74121, uint32_t(1)); }); });
}
return l_38703;
}
// who2 118103
Value f4824(Value P15_39373, Value x_39374, Value y_39375, Value s2_39376, double a2_39377) { Globals& G = *now_; if (missing(s2_39376)) s2_39376 = Value(1.0); if (missing(a2_39377)) a2_39377 = 0.5; 
if (truthy(get(get(P15_39373, NM(137), SITE(46302)), NM(569), SITE(46303)))) {
return undefined;
}
(void)({ const Value t74579 = P15_39373; ({ const Value t74580[] = {glue({TX(1694), ({ const Value t74581[] = {Value((num(x_39374) - (21.0 * num(s2_39376))))}; call(G.N4_3897, undefined, t74581, uint32_t(1)); }), TX(1), ({ const Value t74582[] = {Value((num(y_39375) - (33.0 * num(s2_39376))))}; call(G.N4_3897, undefined, t74582, uint32_t(1)); }), TX(2571), ({ const Value t74583[] = {Value((num(x_39374) - (21.0 * num(s2_39376))))}; call(G.N4_3897, undefined, t74583, uint32_t(1)); }), TX(1), ({ const Value t74584[] = {Value((num(y_39375) - (17.0 * num(s2_39376))))}; call(G.N4_3897, undefined, t74584, uint32_t(1)); }), TX(220), ({ const Value t74585[] = {Value((num(x_39374) - (10.0 * num(s2_39376))))}; call(G.N4_3897, undefined, t74585, uint32_t(1)); }), TX(1), ({ const Value t74586[] = {Value((num(y_39375) - (15.0 * num(s2_39376))))}; call(G.N4_3897, undefined, t74586, uint32_t(1)); }), TX(220), x_39374, TX(1), ({ const Value t74587[] = {Value((num(y_39375) - (14.0 * num(s2_39376))))}; call(G.N4_3897, undefined, t74587, uint32_t(1)); }), TX(2571), ({ const Value t74588[] = {add(x_39374, Value((10.0 * num(s2_39376))))}; call(G.N4_3897, undefined, t74588, uint32_t(1)); }), TX(1), ({ const Value t74589[] = {Value((num(y_39375) - (15.0 * num(s2_39376))))}; call(G.N4_3897, undefined, t74589, uint32_t(1)); }), TX(220), ({ const Value t74590[] = {add(x_39374, Value((21.0 * num(s2_39376))))}; call(G.N4_3897, undefined, t74590, uint32_t(1)); }), TX(1), ({ const Value t74591[] = {Value((num(y_39375) - (17.0 * num(s2_39376))))}; call(G.N4_3897, undefined, t74591, uint32_t(1)); }), TX(220), ({ const Value t74592[] = {add(x_39374, Value((21.0 * num(s2_39376))))}; call(G.N4_3897, undefined, t74592, uint32_t(1)); }), TX(1), ({ const Value t74593[] = {Value((num(y_39375) - (33.0 * num(s2_39376))))}; call(G.N4_3897, undefined, t74593, uint32_t(1)); }), TX(2548)}), listed({Value(16.0), Value(20.0), Value(23.0)}), Value(a2_39377)}; invoke(t74579, NM(196), SITE(46304), t74580, uint32_t(3)); }); });
(void)({ const Value t74594 = P15_39373; ({ const Value t74595[] = {({ const Value t74596[] = {x_39374, y_39375, Value((8.6 * num(s2_39376))), Value((11.0 * num(s2_39376)))}; call(G.ov_3901, undefined, t74596, uint32_t(4)); }), listed({Value(16.0), Value(20.0), Value(23.0)}), Value(a2_39377)}; invoke(t74594, NM(196), SITE(46305), t74595, uint32_t(3)); }); });
return undefined;
}
// function 135970
Value w4916(const Call& c) { (void)c;   const Value top3_39820 = c.fn->held_()[0]; const Value c2_39838 = c.fn->held_()[1];  Value i_39839 = c[0]; 
return (less(i_39839, lengthOf(top3_39820, SITE(46930)), 0) ? c2_39838 : lengthOf(top3_39820, SITE(46929)));
}
// withShort 147063
Value f5046(Value c2_40823) { 
if (truthy(({ const Value t77942 = ({ const bool t77941 = !truthy(get(c2_40823, NM(1360), SITE(48279))); t77941 ? Value(t77941) : element(get(c2_40823, NM(1360), SITE(48280)), 5.0); }); truthy(t77942) ? t77942 : Value(!truthy(get(c2_40823, NM(1010), SITE(48281)))); }))) {
return c2_40823;
}
Value g_40824 = get(c2_40823, NM(1010), SITE(48282)); double M7_40825 = 100.584; double et_40827 = ({ double t77943 = f5047(M7_40825, g_40824); (t77943 - f5047(0.305, g_40824)); });
if (!(et_40827 > 0.0)) {
return c2_40823;
}
(void)({ Value t77952 = get(c2_40823, NM(1360), SITE(48288)); ({ const Value t77951 = made(SHAPE(717), {Value(num(({ const Value t77944 = Value(et_40827); ({ const Value t77945[] = {Value(3.0)}; invoke(t77944, NM(189), SITE(48283), t77945, uint32_t(1)); }); }))), Value(num(({ const Value t77947 = Value(((((M7_40825 + 6.0) - (M7_40825 - 14.0)) / ({ double t77946 = f5047((M7_40825 + 6.0), g_40824); (t77946 - f5047((M7_40825 - 14.0), g_40824)); })) * 3.6)); ({ const Value t77948[] = {Value(1.0)}; invoke(t77947, NM(189), SITE(48284), t77948, uint32_t(1)); }); }))), Value(num(({ const Value t77949 = Value((num(get(element(get(c2_40823, NM(1360), SITE(48285)), 0.0), NM(1341), SITE(48286))) * 0.55)); ({ const Value t77950[] = {Value(2.0)}; invoke(t77949, NM(189), SITE(48287), t77950, uint32_t(1)); }); }))), Value(200.0)}); put(t77952, Value(5.0), t77951); t77951; }); });
return c2_40823;
}
Value w5046(const Call& c) { (void)c;  return Value(f5046(c[0])); }
// function 150547
Value w5072(const Call& c) { (void)c;   const Value said_40928 = c.fn->held_()[0];  Value b_40954 = c[0]; Value i_40955 = c[1]; 
return ({ Arr* t78153 = array(2); spread(t78153, b_40954); t78153->push(made(SHAPE(721), {element(said_40928, i_40955), Value(true)})); Value{t78153}; });
}
// sprite 155743
Value f5082(Value j_41017) { 
Value w_41018 = get(j_41017, NM(4), SITE(48467)); double h4_41019 = double(i32(num(get(j_41017, NM(197), SITE(48468)))) >> (u32(1.0) & 31)); Value D10_41020 = get(j_41017, NM(659), SITE(48469)); Value o_41021 = ({ const Value t78311[] = {Value(((num(w_41018) * h4_41019) * 4.0))}; construct(global(NM(1068), SITE(48470)), t78311, uint32_t(1)); });
Value a2_41022 = w_41018; double b_41023 = 0.0; double low9_41024 = 0.0;
{ double y_41026 = 0.0; double i_41027 = 0.0;
for (; (y_41026 < h4_41019); (y_41026 = (y_41026 + 1.0))) {
{ double x_41028 = 0.0;
for (; less(Value(x_41028), w_41018, 0); (x_41028 = (x_41028 + 1.0)), (void)(i_41027 = (i_41027 + 4.0))) {
{
Value s2_41029 = element(D10_41020, (({ double t78314 = i_41027; (t78314 + ((num(w_41018) * h4_41019) * 4.0)); }) + 1.0));
(void)({ double t78316 = i_41027; ({ const Value t78315 = element(D10_41020, i_41027); put(o_41021, Value(t78316), t78315); t78315; }); });
(void)({ double t78318 = (i_41027 + 1.0); ({ const Value t78317 = element(D10_41020, (i_41027 + 1.0)); put(o_41021, Value(t78318), t78317); t78317; }); });
(void)({ double t78320 = (i_41027 + 2.0); ({ const Value t78319 = element(D10_41020, (i_41027 + 2.0)); put(o_41021, Value(t78320), t78319); t78319; }); });
(void)({ double t78322 = (i_41027 + 3.0); ({ const Value t78321 = (less(s2_41029, Value(6.0), 0) ? Value(0.0) : s2_41029); put(o_41021, Value(t78322), t78321); t78321; }); });
if (less(s2_41029, Value(236.0), 1)) {
{
if (({ double t78323 = x_41028; less(Value(t78323), a2_41022, 0); })) {
(void)(a2_41022 = Value(x_41028));
}
if (({ double t78324 = x_41028; (t78324 > b_41023); })) {
(void)(b_41023 = x_41028);
}
(void)(low9_41024 = y_41026);
}
}
}
} }
} }
Value c2_41025 = ({ const Value t78325[] = {w_41018, Value(h4_41019)}; construct(global(NM(1924), SITE(48471)), t78325, uint32_t(2)); });
(void)({ const Value t78328 = ({ const Value t78326 = c2_41025; ({ const Value t78327[] = {TX(19)}; invoke(t78326, NM(41), SITE(48472), t78327, uint32_t(1)); }); }); ({ const Value t78329[] = {({ const Value t78330[] = {o_41021, w_41018, Value(h4_41019)}; construct(global(NM(1063), SITE(48473)), t78330, uint32_t(3)); }), Value(0.0), Value(0.0)}; invoke(t78328, NM(660), SITE(48474), t78329, uint32_t(3)); }); });
return made(SHAPE(724), {c2_41025, w_41018, Value(h4_41019), Value(({ double t78331 = b_41023; (t78331 - num(a2_41022)); })), Value((num(({ Value t78332 = a2_41022; add(t78332, Value(b_41023)); })) / 2.0)), Value((low9_41024 - 2.0))});
}
// function 156365
Value w5166(const Call& c) { (void)c;   const Value d_41358 = c.fn->held_()[0];  Value g_41362 = c[0]; 
return Value(({ Value t79009 = get(g_41362, NM(957), SITE(49268)); !equal(t79009, get(d_41358, NM(49), SITE(49269))); }));
}
// restOf 156511
Value f5185(Value c2_41420, Box* round53_41082, Box* HANDS2_41050) { Globals& G = *now_; 
Value l_41421 = ({ const Value t79214 = get(({ Value t79213 = G.KITS_94; element(t79213, get(get(c2_41420, NM(467), SITE(49429)), NM(158), SITE(49430))); }), NM(656), SITE(49431)); ({ const Value t79215[] = {Value(function(w5186, "", 1, {c2_41420}, 2))}; invoke(t79214, NM(52), SITE(49432), t79215, uint32_t(1)); }); });
return made(SHAPE(767), {({ const Value t79216[] = {({ const Value t79217 = l_41421; ({ const Value t79218[] = {Value(function(w5187, "", 2, {Value(reinterpret_cast<uint64_t>(HANDS2_41050), 0)}, 2)), Value(0.0)}; invoke(t79217, NM(459), SITE(49433), t79218, uint32_t(2)); }); })}; call(round53_41082->v, undefined, t79216, uint32_t(1)); }), Value((1.0 + std::ceil((num(({ const Value t79219 = l_41421; ({ const Value t79220[] = {Value(function(w5188, "", 2, {}, 2)), Value(0.0)}; invoke(t79219, NM(459), SITE(49434), t79220, uint32_t(2)); }); })) / 8.0))))});
}
// function 157724
Value w5240(const Call& c) { (void)c;     const Value t79555 = listOf(c[0]); Value k_41588 = element(t79555, 0.0); Value label2_41589 = element(t79555, 1.0); Value note2_41590 = element(t79555, 2.0); Value off3_41591 = element(t79555, 3.0); 
return made(SHAPE(780), {k_41588, label2_41589, note2_41590, ({ const Value t79556 = off3_41591; truthy(t79556) ? t79556 : TX(2); })});
}
// function 157955
Value w5251(const Call& c) { (void)c;     Value c2_41613 = c[0]; 
return listed({get(c2_41613, NM(135), SITE(49874)), made(SHAPE(784), {get(get(c2_41613, NM(1196), SITE(49875)), NM(64), SITE(49876)), ({ const Value t79647 = get(c2_41613, NM(1360), SITE(49877)); ({ const Value t79648[] = {Value(function(w5252, "", 1, {}, 2))}; invoke(t79647, NM(16), SITE(49878), t79648, uint32_t(1)); }); }), ({ const Value t79649 = get(c2_41613, NM(1360), SITE(49879)); ({ const Value t79650[] = {Value(function(w5253, "", 1, {}, 2))}; invoke(t79649, NM(16), SITE(49880), t79650, uint32_t(1)); }); }), get(get(c2_41613, NM(1196), SITE(49881)), NM(2076), SITE(49882)), ({ const Value t79651 = get(c2_41613, NM(1360), SITE(49883)); ({ const Value t79652[] = {Value(function(w5254, "", 1, {}, 2))}; invoke(t79651, NM(16), SITE(49884), t79652, uint32_t(1)); }); }), get(c2_41613, NM(1010), SITE(49885)), get(get(c2_41613, NM(1196), SITE(49886)), NM(539), SITE(49887)), Value(!!truthy(get(get(c2_41613, NM(1196), SITE(49888)), NM(2077), SITE(49889))))})});
}
// function 160065
Value w5396(const Call& c) { Globals& G = *now_; (void)c;     Value m3_42129 = c[0]; Value x_42130 = c[1]; 
return Value((num(m3_42129) / ({ Value t81406 = ((equal(get(({ Value t81403 = G.FAULTS_4950; element(t81403, get(x_42130, NM(196), SITE(51450))); }), NM(1828), SITE(51451)), TX(2796)) || equal(get(({ Value t81404 = G.FAULTS_4950; element(t81404, get(x_42130, NM(196), SITE(51452))); }), NM(1828), SITE(51453)), TX(2797))) ? get(({ Value t81402 = G.FAULTS_4950; element(t81402, get(x_42130, NM(196), SITE(51448))); }), NM(500), SITE(51449)) : Value(1.0)); Jpow(num(t81406), (3.0 * num(({ const Value t81405 = get(x_42130, NM(251), SITE(51454)); !t81405.none() ? t81405 : Value(1.0); })))); })));
}
// memory 160353
Value f5412(Value s2_42218, Value id_42219, Value won_42220, Value car3_42221, Value e_42222) { Globals& G = *now_; 
Value m3_42223 = element(get(s2_42218, NM(2006), SITE(51939)), id_42219);
if (truthy(won_42220)) {
{
({ const Value t81825 = m3_42223; const Value t81827 = get(t81825, NM(198), SITE(51940)); const double t81828 = (num(t81827) + 1.0); set(t81825, NM(198), Value(t81828), SITE(51941)); t81828; });
(void)({ const Value t81829 = (less(get(m3_42223, NM(351), SITE(51943)), Value(0.0), 1) ? add(get(m3_42223, NM(351), SITE(51942)), Value(1.0)) : Value(1.0)); set(m3_42223, NM(351), t81829, SITE(51944)); t81829; });
(void)({ const double t81830 = Jmin(5.0, num(add(get(m3_42223, NM(2097), SITE(51945)), Value(1.0)))); set(m3_42223, NM(2097), Value(t81830), SITE(51946)); t81830; });
}
} else {
{
({ const Value t81831 = m3_42223; const Value t81833 = get(t81831, NM(4), SITE(51947)); const double t81834 = (num(t81833) + 1.0); set(t81831, NM(4), Value(t81834), SITE(51948)); t81834; });
(void)({ const double t81835 = (less(get(m3_42223, NM(351), SITE(51950)), Value(0.0), 0) ? (num(get(m3_42223, NM(351), SITE(51949))) - 1.0) : (-1.0)); set(m3_42223, NM(351), Value(t81835), SITE(51951)); t81835; });
(void)({ const double t81837 = Jmax(0.0, ({ Value t81836 = get(m3_42223, NM(2097), SITE(51952)); (num(t81836) - (less(get(m3_42223, NM(351), SITE(51953)), Value((-1.0)), 0) ? 1.0 : 0.0)); })); set(m3_42223, NM(2097), Value(t81837), SITE(51954)); t81837; });
}
}
if (truthy(({ const Value t81839 = ({ const Value t81838 = get(get(e_42222, NM(2038), SITE(51955)), NM(2107), SITE(51956)); !truthy(t81838) ? t81838 : Value(!truthy(get(e_42222, NM(2163), SITE(51957)))); }); !truthy(t81839) ? t81839 : element(G.RIVALS_4981, id_42219); }))) {
(void)({ const Value t81846 = ({ const Value t81840[] = {Value(({ double t81845 = ({ Value t81842 = get(get(e_42222, NM(2038), SITE(51958)), NM(2107), SITE(51959)); (num(t81842) * num(element(get(({ Value t81841 = G.T4_4933; element(t81841, get(element(G.RIVALS_4981, id_42219), NM(135), SITE(51960))); }), NM(1914), SITE(51961)), 0.0))); }); (t81845 / num(({ Value t81844 = get(({ Value t81843 = G.T4_4933; element(t81843, get(element(G.RIVALS_4981, id_42219), NM(135), SITE(51962))); }), NM(1914), SITE(51963)); element(t81844, get(e_42222, NM(1360), SITE(51964))); }))); }))}; call(G.r2_4914, undefined, t81840, uint32_t(1)); }); set(m3_42223, NM(1154), t81846, SITE(51965)); t81846; });
}
Value t_42224 = get(({ const Value t81847 = get(e_42222, NM(1969), SITE(51966)); ({ const Value t81848[] = {Value((-1.0))}; invoke(t81847, NM(53), SITE(51967), t81848, uint32_t(1)); }); }), NM(2107), SITE(51968));
if (truthy(({ const Value t81849 = t_42224; !truthy(t81849) ? t81849 : Value(equal(get(e_42222, NM(1360), SITE(51969)), Value(0.0))); }))) {
(void)({ Value t81857 = get(s2_42218, NM(344), SITE(51976)); Value t81858 = get(car3_42221, NM(135), SITE(51977)); ({ const double t81856 = ({ Value t81855 = ({ const Value t81851 = ({ Value t81850 = get(s2_42218, NM(344), SITE(51970)); element(t81850, get(car3_42221, NM(135), SITE(51971))); }); !t81851.none() ? t81851 : Value(99.0); }); Jmin(num(t81855), ({ double t81854 = (num(t_42224) / num(element(get(({ Value t81852 = G.T4_4933; element(t81852, get(car3_42221, NM(135), SITE(51972))); }), NM(1914), SITE(51973)), 0.0))); (t81854 * num(element(get(({ Value t81853 = G.T4_4933; element(t81853, get(car3_42221, NM(135), SITE(51974))); }), NM(1914), SITE(51975)), 2.0))); })); }); put(t81857, t81858, Value(t81856)); t81856; }); });
}
return undefined;
}
// function 161726
Value w5520(const Call& c) { (void)c;     Value __42592 = c[0]; Value q2_42593 = c[1]; 
return q2_42593;
}
// function 161855
Value w5535(const Call& c) { (void)c;   const Value s2_42616 = c.fn->held_()[0];  Value p5_42661 = c[0]; 
return f5500(p5_42661, get(s2_42616, NM(2228), SITE(53271)), undefined);
}
// function 161943
Value w5568(const Call& c) { (void)c;   const Value f3_42718 = c.fn->held_()[0]; const double rot_42719 = num(c.fn->held_()[1]); const double sc_42720 = num(c.fn->held_()[2]);  Value p2_42721 = c[0]; 
return ({ const Value t83504 = p2_42721; ({ const Value t83505[] = {Value(0.0), Value(0.0), f3_42718, Value(rot_42719), Value(sc_42720)}; invoke(t83504, NM(447), SITE(53348), t83505, uint32_t(5)); }); });
}
// function 163432
Value w5687(const Call& c) { (void)c;     Value p3_43154 = c[0]; 
(void)({ const Value t84497 = p3_43154; ({ const Value t84498[] = {Value(0.0), Value(0.08), Value(0.08), TX(4114), TX(4087), Value(0.005)}; invoke(t84497, NM(137), SITE(53926), t84498, uint32_t(6)); }); });
(void)({ const Value t84499 = p3_43154; ({ const Value t84500[] = {Value(0.0), Value(0.2), Value(0.055), TX(4114), TX(4087), Value(0.005)}; invoke(t84499, NM(137), SITE(53927), t84500, uint32_t(6)); }); });
(void)({ const Value t84501 = p3_43154; ({ const Value t84502[] = {Value((-0.045)), Value(0.24), Value(0.09), Value(0.02), TX(4028), Value(0.0)}; invoke(t84501, NM(152), SITE(53928), t84502, uint32_t(6)); }); });
(void)({ const Value t84503 = p3_43154; ({ const Value t84504[] = {Value(0.02), Value(0.2), Value(function(w5688, "", 1, {}, 2)), Value((-1.5))}; invoke(t84503, NM(447), SITE(53929), t84504, uint32_t(4)); }); });
return undefined;
}
// function 163661
Value w5694(const Call& c) { Globals& G = *now_; (void)c;   const Value t_43179 = c.fn->held_()[0]; const Value s2_43178 = c.fn->held_()[1]; const Value r_43187 = c.fn->held_()[2];  Value p2_43188 = c[0]; 
return ({ const Value t84538 = p2_43188; ({ const Value t84539[] = {Value(0.0), Value((-0.004)), Value(function(w5695, "", 1, {t_43179, s2_43178}, 2)), ({ const Value t84540[] = {r_43187, Value((-0.3)), Value(0.3)}; call(G.clamp37_5259, undefined, t84540, uint32_t(3)); })}; invoke(t84538, NM(447), SITE(53973), t84539, uint32_t(4)); }); });
}
// view 166049
Value w5864(const Call& c) { Globals& G = *now_; (void)c;   const Value X_43711 = c.fn->held_()[0]; const double y02_43712 = num(c.fn->held_()[1]);  Value t_43716 = c[0]; 
return (less(t_43716, Value(7.6), 0) ? listed({X_43711, Value(1.0), ({ const Value t86246[] = {Value(1.45), Value(1.7), ({ const Value t86247[] = {t_43716, Value(0.0), Value(6.0)}; call(G.S19_5401, undefined, t86247, uint32_t(3)); })}; call(G.mix25_5396, undefined, t86246, uint32_t(3)); })}) : (less(t_43716, Value(13.1), 0) ? listed({({ const Value t86248[] = {Value((num(X_43711) - 0.05)), add(X_43711, Value(0.1)), ({ const Value t86249[] = {t_43716, Value(10.0), Value(11.4)}; call(G.S19_5401, undefined, t86249, uint32_t(3)); })}; call(G.mix25_5396, undefined, t86248, uint32_t(3)); }), ({ const Value t86250[] = {Value(0.36), Value((y02_43712 + 0.1)), ({ const Value t86251[] = {t_43716, Value(10.0), Value(11.4)}; call(G.S19_5401, undefined, t86251, uint32_t(3)); })}; call(G.mix25_5396, undefined, t86250, uint32_t(3)); }), ({ const Value t86252[] = {Value(4.6), Value(5.2), ({ const Value t86253[] = {t_43716, Value(10.0), Value(11.4)}; call(G.S19_5401, undefined, t86253, uint32_t(3)); })}; call(G.mix25_5396, undefined, t86252, uint32_t(3)); })}) : listed({X_43711, Value(1.0), Value(1.6)})));
}
// garage 166633
Value f6020(Value c2_44193, Value from3_44194) { Globals& G = *now_; 
const Value t87123 = c2_44193; needObject(t87123); Value G17_44195 = get(t87123, NM(441), SITE(55465)); Value col_44196 = get(({ const Value t87124[] = {get(G17_44195, NM(135), SITE(55466)), get(c2_44193, NM(1049), SITE(55467))}; call(G.paintOf2_1445, undefined, t87124, uint32_t(2)); }), NM(154), SITE(55468)); double A3_44197 = 1.0; double B13_44198 = 2.28; double C6_44199 = B13_44198; double D10_44200 = 3.56; Value way3_44201 = f6016(G17_44195, (A3_44197 + 0.08), B13_44198, (C6_44199 + 0.04), (D10_44200 - 0.06)); Value mid5_44202 = (truthy(get(G17_44195, NM(886), SITE(55471))) ? add(element(get(G17_44195, NM(886), SITE(55469)), 0.0), Value(0.1)) : Value((num(get(G17_44195, NM(154), SITE(55470))) - 0.1))); Value px3_44203 = (truthy(get(G17_44195, NM(87), SITE(55473))) ? add(get(G17_44195, NM(1972), SITE(55472)), Value(0.62)) : add(mid5_44202, Value(0.95))); Value drip2_44204 = (truthy(get(G17_44195, NM(87), SITE(55476))) ? Value((num(get(G17_44195, NM(1972), SITE(55474))) - 0.05)) : add(get(G17_44195, NM(154), SITE(55475)), Value(0.12))); double dy_44205 = (truthy(get(G17_44195, NM(87), SITE(55479))) ? (num(get(G17_44195, NM(444), SITE(55477))) * 0.74) : Jmin((num(get(G17_44195, NM(444), SITE(55478))) * 0.66), 1.5));
return made(SHAPE(980), {TX(133), Value(5.0), listed({Value(A3_44197), Value(D10_44200)}), listed({Value(A3_44197), Value(B13_44198), Value(D10_44200)}), Value(function(w6021, "view", 1, {Value(A3_44197), px3_44203, G17_44195, Value(D10_44200), drip2_44204, Value(dy_44205)}, 2)), listed({listed({Value((A3_44197 + 0.3)), TX(2929), TX(133)}), listed({Value((D10_44200 + 0.35)), TX(2929), TX(4504)})}), listed({listed({Value(0.04), TX(736)}), listed({Value(0.45), TX(3015)}), listed({Value((A3_44197 + 0.06)), TX(811), Value(0.0), Value(0.5), Value((B13_44198 - 0.02))}), listed({Value((C6_44199 + 0.06)), TX(811), Value(0.0), Value(0.5), Value((D10_44200 - 0.04))})}), Value(function(w6022, "at", 1, {G17_44195, Value(D10_44200), Value(A3_44197), px3_44203, from3_44194, way3_44201, Value(B13_44198), Value(C6_44199), col_44196, drip2_44204, Value(dy_44205)}, 0))});
}
// function 166691
Value w6035(const Call& c) { (void)c;     Value p2_44278 = c[0]; 
return ({ const Value t87242 = p2_44278; ({ const Value t87243[] = {Value(0.0), Value(0.4), Value(0.45)}; invoke(t87242, NM(330), SITE(55550), t87243, uint32_t(3)); }); });
}
// at 166934
Value w6082(const Call& c) { Globals& G = *now_; (void)c;   const double y02_44464 = num(c.fn->held_()[0]); const Value clear2_44465 = c.fn->held_()[1]; const Value c2_44462 = c.fn->held_()[2]; const Value G17_44463 = c.fn->held_()[3]; const Value d_44466 = c.fn->held_()[4]; const Value i_44467 = c.fn->held_()[5];  Value t_44468 = c[0]; 
Value y_44469 = ({ const Value t87612[] = {Value(y02_44464), clear2_44465, ({ const Value t87613[] = {t_44468, Value(0.25), Value(2.5)}; call(G.S21_5459, undefined, t87613, uint32_t(3)); })}; call(G.mix27_5455, undefined, t87612, uint32_t(3)); }); double dx_44470 = (1.05 * num(({ const Value t87614[] = {t_44468, Value(2.9), Value(4.3)}; call(G.S21_5459, undefined, t87614, uint32_t(3)); }))); Value h4_44471 = f6077(c2_44462, G17_44463, y_44469, dx_44470, (less(t_44468, Value(2.5), 0) ? (0.5 + (0.5 * std::sin((num(t_44468) * 9.0)))) : 0.0)); double swing3_44472 = (less(t_44468, Value(2.9), 1) ? ({ double t87615 = (0.05 * std::sin(((num(t_44468) - 2.9) * 5.0))); (t87615 * std::exp(((-(num(t_44468) - 2.9)) * 0.7))); }) : 0.0); Value m3_44473 = ({ Value t87619 = get(c2_44462, NM(936), SITE(55744)); Value t87620 = listed({listed({Value(0.0), ({ Value t87618 = get(h4_44471, NM(108), SITE(55745)); add(t87618, Value((num(d_44466) * num(({ const Value t87616[] = {Value(0.72), Value(0.62), ({ const Value t87617[] = {t_44468, Value(2.5), Value(2.9)}; call(G.S21_5459, undefined, t87617, uint32_t(3)); })}; call(G.mix27_5455, undefined, t87616, uint32_t(3)); }))))); }), (less(t_44468, Value(2.6), 0) ? TX(227) : TX(984))})}); f5602(t_44468, t87619, t87620, made(SHAPE(209), {Value((-num(d_44466)))})); });
if (less(t_44468, Value(2.6), 0)) {
(void)({ Value t87622 = ({ Value t87621 = get(h4_44471, NM(108), SITE(55746)); add(t87621, Value((num(d_44466) * 0.42))); }); f5603(m3_44473, t87622, Value((0.72 + (0.22 * (0.5 + (0.5 * std::sin((num(t_44468) * 9.0))))))), undefined); });
} else {
{
(void)({ const Value t87623 = ((less(t_44468, Value(2.9), 1) && less(t_44468, Value(4.3), 0)) ? Value(((-num(t_44468)) * 6.0)) : ({ 0.0; undefined; })); set(m3_44473, NM(136), t87623, SITE(55747)); t87623; });
if (less(t_44468, Value(4.4), 1)) {
{
(void)({ const Value t87624 = TX(807); set(m3_44473, NM(138), t87624, SITE(55748)); t87624; });
}
}
}
}
return made(SHAPE(1014), {made(SHAPE(905), {Value(1.0), Value(1.0)}), Value(1.0), listed({TX(842)}), listed({m3_44473}), listed({Value(function(w6083, "", 1, {h4_44471, i_44467, Value(swing3_44472), c2_44462}, 2))}), Value(less(y_44469, Value((num(clear2_44465) - 0.02)), 0))});
}
// function 166991
Value w6100(const Call& c) { Globals& G = *now_; (void)c;     Value p2_44532 = c[0]; 
return ({ const Value t87717[] = {p2_44532}; call(G.silencer_1706, undefined, t87717, uint32_t(1)); });
}
// function 167915
Value w6151(const Call& c) { (void)c;   const Value R4_44732 = c.fn->held_()[0];  Value v_44741 = c[0]; Value i_44742 = c[1]; 
return Value((num(v_44741) - num(element(get(R4_44732, NM(824), SITE(56020)), i_44742))));
}
// at 169606
Value w6177(const Call& c) { Globals& G = *now_; (void)c;   const Value y_44894 = c.fn->held_()[0]; const Value a2_44886 = c.fn->held_()[1]; const double say6_44887 = num(c.fn->held_()[2]); const Value d_44882 = c.fn->held_()[3]; const bool shut3_44888 = truthy(c.fn->held_()[4]); const Value in__44893 = c.fn->held_()[5]; const Value q2_44885 = c.fn->held_()[6]; const Value c2_44881 = c.fn->held_()[7]; const Value G17_44884 = c.fn->held_()[8]; const Value s2_44892 = c.fn->held_()[9]; const Value P15_44883 = c.fn->held_()[10];  Value t_44895 = c[0]; 
Value m3_44896 = ({ const Value t88356[] = {t_44895, TX(2925), listed({listed({Value(0.0), a2_44886, TX(980)}), listed({Value(2.3), a2_44886, TX(65)}), listed({Value((say6_44887 + 0.8)), a2_44886, (equal(get(d_44882, NM(75), SITE(56242)), TX(4604)) ? TX(861) : (equal(get(d_44882, NM(75), SITE(56241)), TX(3206)) ? TX(1044) : TX(983)))}), listed({Value((say6_44887 + 2.8)), a2_44886, (shut3_44888 ? TX(837) : TX(807))})}), made(SHAPE(209), {Value(((less(t_44895, Value(1.0), 0) || (shut3_44888 && less(t_44895, in__44893, 1))) ? (-1.0) : 1.0))})}; call(y_44894, undefined, t88356, uint32_t(4)); }); Value o_44897 = ({ const Value t88357[] = {q2_44885, c2_44881, t_44895, Value(99.0)}; call(G.props_5554, undefined, t88357, uint32_t(4)); }); Value z_44898 = ({ const Value t88358[] = {G17_44884, get(d_44882, NM(250), SITE(56243)), t_44895}; call(G.see2_5559, undefined, t88358, uint32_t(3)); }); Value r_44899 = ({ const Value t88359 = s2_44892; ({ const Value t88360[] = {t_44895}; invoke(t88359, NM(53), SITE(56244), t88360, uint32_t(1)); }); });
if (truthy(({ const Value t88361 = r_44899; !truthy(t88361) ? t88361 : Value(less(t_44895, Value((num(in__44893) - 0.8)), 1)); }))) {
(void)({ const double t88362 = 1.0; set(r_44899, NM(133), Value(t88362), SITE(56245)); t88362; });
}
if ((less(t_44895, Value(1.1), 0) && !shut3_44888)) {
(void)({ double t88364 = (num(get(G17_44884, NM(561), SITE(56246))) - 0.1); f5603(m3_44896, Value(t88364), ({ const Value t88363 = get(G17_44884, NM(2235), SITE(56247)); truthy(t88363) ? t88363 : Value(0.8); }), undefined); });
}
double w_44900 = (shut3_44888 ? (less(t_44895, add(in__44893, Value(0.3)), 0) ? 1.0 : ({ double t88367 = (1.0 - num(({ const Value t88365[] = {t_44895, add(in__44893, Value(0.3)), add(in__44893, Value(2.0))}; call(G.S24_5545, undefined, t88365, uint32_t(3)); }))); Jmax(t88367, (0.16 * num(({ const Value t88366[] = {t_44895, add(in__44893, Value(2.6)), add(in__44893, Value(3.0))}; call(G.S24_5545, undefined, t88366, uint32_t(3)); })))); })) : 0.0);
return made(SHAPE(1044), {Value(object()), ({ Arr* t88368 = array(3); spread(t88368, get(o_44897, NM(2243), SITE(56248))); spread(t88368, (truthy(r_44899) ? listed({r_44899}) : Value(array()))); t88368->push(m3_44896); Value{t88368}; }), made(SHAPE(1045), {Value(w_44900)}), ({ Arr* t88369 = array(2); spread(t88369, (shut3_44888 ? listed({Value(function(w6178, "", 1, {P15_44883, Value(w_44900)}, 2))}) : Value(array()))); spread(t88369, (shut3_44888 ? Value(array()) : get(o_44897, NM(562), SITE(56249)))); Value{t88369}; }), get(z_44898, NM(468), SITE(56250)), ({ Arr* t88370 = array(3); spread(t88370, get(z_44898, NM(499), SITE(56251))); spread(t88370, get(o_44897, NM(376), SITE(56252))); spread(t88370, ((shut3_44888 && less(t_44895, add(in__44893, Value(3.0)), 1)) ? listed({Value(function(w6180, "", 1, {P15_44883, t_44895, in__44893, d_44882}, 2))}) : Value(array()))); Value{t88370}; })});
}
// hand4 174276
Value f6273(Value p_45293, Value kind3_45294, Value a2_45295, Value b_45296, Value rot_45297, double s2_45298, Value o_45299) { if (missing(o_45299)) o_45299 = Value(object()); 
Value k_45300 = ({ const Value t89167 = get(o_45299, NM(84), SITE(56901)); truthy(t89167) ? t89167 : TX(4184); }); Value dir_45301 = ({ const Value t89168 = get(o_45299, NM(139), SITE(56902)); truthy(t89168) ? t89168 : Value(1.0); }); double w_45302 = 0.0225;
(void)({ const Value t89169 = p_45293; ({ const Value t89170[] = {a2_45295, b_45296, Value(function(w6277, "", 1, {kind3_45294, k_45300, o_45299, Value(w_45302), p_45293}, 2)), rot_45297, Value((s2_45298 * num(dir_45301))), Value(s2_45298)}; invoke(t89169, NM(447), SITE(56903), t89170, uint32_t(6)); }); });
return undefined;
}
// say4 178101
Value w6316(const Call& c) { Globals& G = *now_; (void)c;     Value text2_45420 = c[0]; Value t89608 = c[1]; if (t89608.undef()) t89608 = TX(2); Value cls_45421 = t89608; Value t89609 = c[2]; if (t89609.undef()) t89609 = Value(0.0); Value hold4_45422 = t89609; 
Value p_45423 = ({ const Value t89610[] = {TX(4794)}; call(G.__5870, undefined, t89610, uint32_t(1)); });
if ((!truthy(hold4_45422) && ({ Value t89612 = ({ const Value t89611 = global(NM(1058), SITE(57368)); invoke(t89611, NM(966), SITE(57369), nullptr, uint32_t(0)); }); less(t89612, G.sayT_5934, 0); }))) {
return undefined;
}
if (truthy(({ const Value t89615 = text2_45420; !truthy(t89615) ? t89615 : ({ const Value t89613 = get(G.body2_5871, NM(18), SITE(57370)); ({ const Value t89614[] = {TX(4795)}; invoke(t89613, NM(2393), SITE(57371), t89614, uint32_t(1)); }); }); }))) {
(void)(text2_45420 = ({ const Value t89616[] = {text2_45420}; call(G.spoken_6172, undefined, t89616, uint32_t(1)); }));
}
if (({ Value t89617 = get(p_45423, NM(2365), SITE(57372)); !equal(t89617, text2_45420); })) {
{
Value l_45424 = ({ const Value t89618 = text2_45420; ({ const Value t89619[] = {regex(TX(4796), "")}; invoke(t89618, NM(20), SITE(57373), t89619, uint32_t(1)); }); });
(void)({ const Value t89620 = TX(2); set(p_45423, NM(2365), t89620, SITE(57374)); t89620; });
if (less(lengthOf(l_45424, SITE(57375)), Value(1.0), 1)) {
for (Walk t89621(l_45424); t89621.next();) { Value q2_45425 = t89621.now();
{
Value e_45426 = ({ const Value t89622 = global(NM(5), SITE(57376)); ({ const Value t89623[] = {TX(4797)}; invoke(t89622, NM(39), SITE(57377), t89623, uint32_t(1)); }); });
(void)({ const Value t89624 = q2_45425; set(e_45426, NM(2365), t89624, SITE(57378)); t89624; });
(void)({ const Value t89625 = p_45423; ({ const Value t89626[] = {e_45426}; invoke(t89625, NM(2394), SITE(57379), t89626, uint32_t(1)); }); });
}
}
} else {
(void)({ const Value t89627 = text2_45420; set(p_45423, NM(2365), t89627, SITE(57380)); t89627; });
}
}
}
(void)({ const Value t89628[] = {p_45423}; call(G.fitted_5933, undefined, t89628, uint32_t(1)); });
(void)({ const Value t89629 = cls_45421; set(p_45423, NM(2395), t89629, SITE(57381)); t89629; });
(void)(G.sayT_5934 = (truthy(hold4_45422) ? add(({ const Value t89630 = global(NM(1058), SITE(57382)); invoke(t89630, NM(966), SITE(57383), nullptr, uint32_t(0)); }), hold4_45422) : Value(0.0)));
return undefined;
}
// setLevel 179355
Value f6338(Value n3_45517, Value all6_45518) { Globals& G = *now_; 
if (truthy(get(G.S36_5897, NM(1826), SITE(57720)))) {
return undefined;
}
Value l_45519 = element(G.LEVELS3_4281, n3_45517); Value keep4_45520 = (truthy(all6_45518) ? Value(object()) : ({ const Value t89955 = global(NM(50), SITE(57721)); ({ const Value t89956[] = {({ const Value t89957 = get(l_45519, NM(488), SITE(57722)); ({ const Value t89958[] = {Value(function(w6339, "", 1, {}, 2))}; invoke(t89957, NM(16), SITE(57723), t89958, uint32_t(1)); }); })}; invoke(t89955, NM(1111), SITE(57724), t89956, uint32_t(1)); }); }));
(void)({ const Value t89959 = n3_45517; set(G.S36_5897, NM(438), t89959, SITE(57725)); t89959; });
(void)({ Value t89962 = G.S36_5897; ({ const Value t89961 = ({ Obj* t89960 = object(2); copyInto(t89960, get(l_45519, NM(194), SITE(57726))); copyInto(t89960, keep4_45520); Value{t89960}; }); set(t89962, NM(2375), t89961, SITE(57727)); t89961; }); });
(void)({ const double t89963 = 0.0; set(G.S36_5897, NM(2414), Value(t89963), SITE(57728)); t89963; });
(void)({ const Value t89964 = G.store4_4638; ({ const Value t89965[] = {TX(4870), Value(0.0)}; invoke(t89964, NM(194), SITE(57729), t89965, uint32_t(2)); }); });
(void)f6335(undefined);
if (truthy(call(G.stands4_5998, undefined, nullptr, uint32_t(0)))) {
(void)call(G.parkIt_6005, undefined, nullptr, uint32_t(0));
}
return undefined;
}
Value w6338(const Call& c) { (void)c;  return Value(f6338(c[0], c[1])); }
// draw 926
Value w6518(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_46084 = c[0]; Value trace3_46085 = c[1]; 
Value x_46086 = ({ const Value t92212 = get(self, NM(77), SITE(60125)); invoke(t92212, NM(1215), SITE(60126), nullptr, uint32_t(0)); });
if (!truthy(x_46086)) {
return undefined;
}
const Value t92213 = get(self, NM(77), SITE(60127)); needObject(t92213); Value w_46087 = get(t92213, NM(4), SITE(60128)); Value h4_46088 = get(t92213, NM(197), SITE(60129)); bool two8_46089 = equal(({ Value t92215; t92215 = ({ const Value t92216 = get(self, NM(957), SITE(60130)); if (t92216.none()) goto L92214; get(t92216, NM(56), SITE(60131)); }); L92214: t92215; }), TX(3657)); double a2_46090 = (two8_46089 ? 60.0 : 0.0); double b_46091 = (two8_46089 ? 180.0 : 240.0); double base10_46092 = (num(h4_46088) - 20.0); double H6_46093 = (base10_46092 - 18.0);
Value pk_46094 = Value(0.0); double at15_46095 = 0.0;
{ double i_46099 = a2_46090;
for (; (i_46099 < b_46091); (i_46099 = (i_46099 + 1.0))) {
if (({ Value t92218 = element(trace3_46085, i_46099); less(t92218, pk_46094, 1); })) {
{
(void)(pk_46094 = element(trace3_46085, i_46099));
(void)(at15_46095 = i_46099);
}
}
} }
(void)({ const Value t92219 = self; const Value t92221 = get(t92219, NM(13), SITE(60132)); const Value t92222 = add(t92221, Value((({ double t92223 = Jmax(20.0, (num(pk_46094) * 1.12)); (t92223 - num(get(self, NM(13), SITE(60133)))); }) * 0.08))); set(t92219, NM(13), t92222, SITE(60134)); t92222; });
(void)({ const Value t92224 = get(self, NM(77), SITE(60135)); ({ const Value t92225[] = {Value(function(w6519, "", 1, {Value(base10_46092), w_46087, Value(two8_46089), h4_46088}, 2))}; invoke(t92224, NM(2518), SITE(60136), t92225, uint32_t(1)); }); });
Value Y_46097 = Value(function(w6522, "Y", 1, {Value(base10_46092), Value(H6_46093), self}, 2));
(void)({ const Value t92226 = x_46086; invoke(t92226, NM(174), SITE(60137), nullptr, uint32_t(0)); });
(void)({ const Value t92227 = x_46086; ({ const Value t92228[] = {Value(0.0), Value(base10_46092)}; invoke(t92227, NM(181), SITE(60138), t92228, uint32_t(2)); }); });
{ double i_46108 = a2_46090;
for (; (i_46108 < b_46091); (i_46108 = (i_46108 + 1.0))) {
(void)({ const Value t92230 = x_46086; ({ const Value t92231[] = {Value(f6521(i_46108, a2_46090, b_46091, w_46087)), ({ const Value t92232[] = {element(trace3_46085, i_46108)}; call(Y_46097, undefined, t92232, uint32_t(1)); })}; invoke(t92230, NM(180), SITE(60139), t92231, uint32_t(2)); }); });
} }
(void)({ const Value t92233 = x_46086; ({ const Value t92234[] = {w_46087, Value(base10_46092)}; invoke(t92233, NM(180), SITE(60140), t92234, uint32_t(2)); }); });
(void)({ const Value t92235 = TX(5156); set(x_46086, NM(25), t92235, SITE(60141)); t92235; });
(void)({ const Value t92236 = x_46086; invoke(t92236, NM(176), SITE(60142), nullptr, uint32_t(0)); });
(void)({ const Value t92237 = x_46086; invoke(t92237, NM(174), SITE(60143), nullptr, uint32_t(0)); });
{ double i_46109 = a2_46090;
for (; (i_46109 < b_46091); (i_46109 = (i_46109 + 1.0))) {
if ((i_46109 == a2_46090)) { (void)({ const Value t92239 = x_46086; ({ const Value t92240[] = {Value(f6521(i_46109, a2_46090, b_46091, w_46087)), ({ const Value t92241[] = {element(trace3_46085, i_46109)}; call(Y_46097, undefined, t92241, uint32_t(1)); })}; invoke(t92239, NM(181), SITE(60144), t92240, uint32_t(2)); }); });
 } else { (void)({ const Value t92242 = x_46086; ({ const Value t92243[] = {Value(f6521(i_46109, a2_46090, b_46091, w_46087)), ({ const Value t92244[] = {element(trace3_46085, i_46109)}; call(Y_46097, undefined, t92244, uint32_t(1)); })}; invoke(t92242, NM(180), SITE(60145), t92243, uint32_t(2)); }); });
 }
} }
(void)({ const Value t92245 = get(G.C_30, NM(1533), SITE(60146)); set(x_46086, NM(173), t92245, SITE(60147)); t92245; });
(void)({ const double t92246 = 1.6; set(x_46086, NM(177), Value(t92246), SITE(60148)); t92246; });
(void)({ const Value t92247 = x_46086; invoke(t92247, NM(178), SITE(60149), nullptr, uint32_t(0)); });
(void)({ const Value t92248[] = {x_46086, TX(5157), Value(0.0), Value(13.0), Value(12.5)}; call(G.label_52, undefined, t92248, uint32_t(5)); });
Value n3_46098 = ({ Value t92268 = ({ const Value t92249[] = {({ const Value t92250 = get(self, NM(789), SITE(60150)); ({ const Value t92251[] = {TX(5158), ({ const Value t92252 = G.U_21; ({ const Value t92253[] = {TX(5090), pk_46094}; invoke(t92252, NM(317), SITE(60151), t92253, uint32_t(2)); }); }), ({ const Value t92254 = G.U_21; ({ const Value t92255[] = {TX(5090), get(self, NM(13), SITE(60152))}; invoke(t92254, NM(317), SITE(60153), t92255, uint32_t(2)); }); }), ({ const Value t92256 = G.U_21; ({ const Value t92257[] = {TX(5090)}; invoke(t92256, NM(2486), SITE(60154), t92257, uint32_t(1)); }); })}; invoke(t92250, NM(53), SITE(60155), t92251, uint32_t(4)); }); }), ({ const Value t92258 = G.U_21; ({ const Value t92259[] = {TX(5090)}; invoke(t92258, NM(2486), SITE(60156), t92259, uint32_t(1)); }); })}; call(G.fix_32, undefined, t92249, uint32_t(2)); }); double t92269 = ({ double t92266 = (num(w_46087) - 7.0); (t92266 - num(({ ({ const Value t92261 = ({ const Value t92260[] = {Value(11.0)}; call(G.F_31, undefined, t92260, uint32_t(1)); }); set(x_46086, NM(24), t92261, SITE(60157)); t92261; }); (get(({ const Value t92262 = x_46086; ({ const Value t92263[] = {({ const Value t92264 = G.U_21; ({ const Value t92265[] = {TX(5090)}; invoke(t92264, NM(64), SITE(60158), t92265, uint32_t(1)); }); })}; invoke(t92262, NM(26), SITE(60159), t92263, uint32_t(1)); }); }), NM(27), SITE(60160))); }))); }); Value t92270 = ({ const Value t92267[] = {Value(17.0), Value(600.0)}; call(G.F_31, undefined, t92267, uint32_t(2)); }); f4(x_46086, t92268, Value(t92269), Value(15.0), t92270, get(G.C_30, NM(37), SITE(60161)), undefined); });
(void)({ const Value t92271[] = {x_46086, ({ const Value t92272 = G.U_21; ({ const Value t92273[] = {TX(5090)}; invoke(t92272, NM(64), SITE(60162), t92273, uint32_t(1)); }); }), Value((num(w_46087) - 2.0)), Value(14.0), Value(11.0), get(G.C_30, NM(265), SITE(60163)), TX(9)}; call(G.label_52, undefined, t92271, uint32_t(7)); });
(void)({ const Value t92274 = get(G.C_30, NM(37), SITE(60164)); set(x_46086, NM(25), t92274, SITE(60165)); t92274; });
(void)({ const Value t92275 = x_46086; invoke(t92275, NM(174), SITE(60166), nullptr, uint32_t(0)); });
(void)({ const Value t92276 = x_46086; ({ const Value t92277[] = {Value(f6521(at15_46095, a2_46090, b_46091, w_46087)), ({ const Value t92278[] = {pk_46094}; call(Y_46097, undefined, t92278, uint32_t(1)); }), Value(2.5), Value(0.0), Value(G.TAU_33)}; invoke(t92276, NM(190), SITE(60167), t92277, uint32_t(5)); }); });
(void)({ const Value t92279 = x_46086; invoke(t92279, NM(176), SITE(60168), nullptr, uint32_t(0)); });
return undefined;
}
// function 1366
Value w6576(const Call& c) { (void)c;   const Value p_46388 = c.fn->held_()[0];  Value n3_46392 = c[0]; Value i_46393 = c[1]; 
double x_46394 = ((-99.0) + (num(i_46393) * 66.0));
(void)({ const Value t92853 = p_46388; ({ const Value t92854[] = {Value((x_46394 - 27.0)), Value(59.0), Value(54.0), Value(27.0), Value(3.0), TX(268), TX(5307)}; invoke(t92853, NM(107), SITE(60572), t92854, uint32_t(7)); }); });
(void)({ const Value t92855 = p_46388; ({ const Value t92856[] = {n3_46392, Value(x_46394), Value(66.0), Value(7.0), TX(5314), made(SHAPE(1164), {Value(5.6), Value(44.0)})}; invoke(t92855, NM(103), SITE(60573), t92856, uint32_t(6)); }); });
{ double k_46395 = 0.0;
for (; (k_46395 <= 5.0); (k_46395 = (k_46395 + 1.0))) {
(void)({ const Value t92858 = p_46388; ({ const Value t92859[] = {((less(i_46393, Value(3.0), 0) && (k_46395 > 3.0)) ? TX(5309) : TX(5310)), Value(1.3), Value(((x_46394 - 20.0) + (k_46395 * 8.0))), Value(81.0), Value(((x_46394 - 20.0) + (k_46395 * 8.0))), Value((truthy(Jmod(k_46395, 5.0)) ? 77.5 : 75.0))}; invoke(t92858, NM(48), SITE(60574), t92859, uint32_t(6)); }); });
} }
return undefined;
}
// function 1375
Value w6578(const Call& c) { (void)c;   const Value clamp54_46199 = c.fn->held_()[0]; const Value p_46396 = c.fn->held_()[1];  Value f3_46401 = c[0]; Value i_46402 = c[1]; 
double x_46403 = ({ double t92884 = ((-119.0) + (num(i_46402) * 66.0)); (t92884 + (40.0 * num(({ const Value t92883[] = {f3_46401}; call(clamp54_46199, undefined, t92883, uint32_t(1)); })))); });
(void)({ const Value t92885 = p_46396; ({ const Value t92886[] = {TX(5321), Value(2.4), Value(x_46403), Value(71.0), Value(x_46403), Value(83.0)}; invoke(t92885, NM(48), SITE(60586), t92886, uint32_t(6)); }); });
return undefined;
}
// live 2184
Value w6636(const Call& c) { (void)c;   const Value water5_46202 = c.fn->held_()[0]; const Value fuel2_46203 = c.fn->held_()[1]; const Value clamp54_46199 = c.fn->held_()[2]; const Value LEAN4_46213 = c.fn->held_()[3]; const Value num22_46206 = c.fn->held_()[4]; const Value U2_46208 = c.fn->held_()[5];  Value p_46830 = c[0]; Value S37_46831 = c[1]; Value D10_46832 = c[2]; Value v_46833 = c[3]; 
Value t_46834 = get(v_46833, NM(147), SITE(61262)); bool hot3_46835 = ({ Value t94036 = get(v_46833, NM(0), SITE(61263)); less(t94036, get(S37_46831, NM(1126), SITE(61264)), 1); });
if (truthy(get(v_46833, NM(126), SITE(61265)))) {
{
(void)({ const Value t94041 = listed({listed({Value((-122.0)), ({ const Value t94037[] = {t_46834}; call(water5_46202, undefined, t94037, uint32_t(1)); }), Value(less(({ const Value t94038[] = {t_46834}; call(water5_46202, undefined, t94038, uint32_t(1)); }), Value(0.92), 1))}), listed({Value(122.0), ({ const Value t94039[] = {t_46834, D10_46832}; call(fuel2_46203, undefined, t94039, uint32_t(2)); }), Value(less(({ const Value t94040[] = {t_46834, D10_46832}; call(fuel2_46203, undefined, t94040, uint32_t(2)); }), Value(0.12), 0))})}); ({ const Value t94042[] = {Value(function(w6637, "", 1, {clamp54_46199, p_46830}, 2))}; invoke(t94041, NM(21), SITE(61266), t94042, uint32_t(1)); }); });
if (hot3_46835) {
(void)({ const Value t94043 = p_46830; ({ const Value t94044[] = {Value(0.0), Value((-2.0)), Value(50.0), Value(3.0), TX(5547)}; invoke(t94043, NM(47), SITE(61267), t94044, uint32_t(5)); }); });
}
}
}
(void)({ const Value t94045 = p_46830; ({ const Value t94046[] = {get(v_46833, NM(35), SITE(61268)), Value(0.0), Value((-14.0)), Value(30.0), ({ const Value t94047 = v_46833; ({ const Value t94048[] = {(hot3_46835 ? TX(5233) : TX(288)), TX(5568)}; invoke(t94047, NM(254), SITE(61269), t94048, uint32_t(2)); }); }), ({ Obj* t94049 = object(2); copyInto(t94049, LEAN4_46213); t94049->put(NM(2510), Value(34.0)); Value{t94049}; })}; invoke(t94045, NM(2557), SITE(61270), t94046, uint32_t(6)); }); });
(void)({ const Value t94050[] = {p_46830, get(v_46833, NM(927), SITE(61271)), Value(0.0), Value(24.0), Value(21.0), TX(4114), Value(56.0)}; call(num22_46206, undefined, t94050, uint32_t(7)); });
(void)({ const Value t94051 = p_46830; ({ const Value t94052[] = {get(U2_46208, NM(140), SITE(61272)), Value(0.0), Value(40.0), Value(7.4), TX(5566)}; invoke(t94051, NM(103), SITE(61273), t94052, uint32_t(5)); }); });
{
Value w_46840 = ({ const Value t94053 = p_46830; ({ const Value t94054[] = {S37_46831, Value(({ Value t94055 = get(v_46833, NM(0), SITE(61274)); Jmin(num(t94055), num(get(S37_46831, NM(303), SITE(61275)))); }))}; invoke(t94053, NM(1411), SITE(61276), t94054, uint32_t(2)); }); }); double c2_46841 = std::cos(num(w_46840)); double s2_46842 = std::sin(num(w_46840));
(void)({ const Value t94056 = p_46830; ({ const Value t94057[] = {TX(5340), Value(4.0), Value((c2_46841 * 47.0)), Value(((-2.0) + (s2_46842 * 47.0))), Value((c2_46841 * 84.0)), Value(((-2.0) + (s2_46842 * 84.0)))}; invoke(t94056, NM(48), SITE(61277), t94057, uint32_t(6)); }); });
}
return undefined;
}
// back 2311
Value w6646(const Call& c) { (void)c; Value self = c.self;  const Value figured_46227 = c.fn->held_()[0]; const Value U2_46208 = c.fn->held_()[1]; const Value clk2_46197 = c.fn->held_()[2]; const Value TOP13_46219 = c.fn->held_()[3]; const Value bodyOf3_46209 = c.fn->held_()[4];  Value p_46900 = c[0]; Value S37_46901 = c[1]; Value D10_46902 = c[2]; 
Value W9_46903 = TX(4142); Value st4_46904 = made(SHAPE(1176), {Value(0.72), Value(0.13), Value(0.6), Value(0.1)}); Value R4_46905 = TX(5610);
(void)({ const Value t94231 = p_46900; ({ const Value t94232[] = {row({-172.0, 60.0, -160.0, 14.0, -120.0, -46.0, -70.0, -88.0, 70.0, -88.0, 120.0, -46.0, 160.0, 14.0, 172.0, 60.0, 150.0, 88.0, -150.0, 88.0}), row({16.0, 24.0, 30.0, 30.0, 30.0, 30.0, 24.0, 16.0, 12.0, 12.0}), ({ const Value t94233 = p_46900; ({ const Value t94234[] = {Value(0.0), Value((-88.0)), Value(0.0), Value(88.0), TX(5611), TX(5409), TX(1591)}; invoke(t94233, NM(1092), SITE(61378), t94234, uint32_t(7)); }); }), TX(5612), Value(1.2)}; invoke(t94231, NM(293), SITE(61379), t94232, uint32_t(5)); }); });
(void)({ const Value t94235 = p_46900; ({ const Value t94236[] = {row({-34.0, -83.0, 34.0, -83.0, 38.0, -74.0, 28.0, -46.0, -28.0, -46.0, -38.0, -74.0}), listed({Value(4.0), Value(4.0), Value(5.0), Value(6.0), Value(6.0), Value(5.0)}), TX(5613), TX(1609), Value(1.4)}; invoke(t94235, NM(293), SITE(61380), t94236, uint32_t(5)); }); });
for (Walk t94237(listed({Value((-1.0)), Value(1.0)})); t94237.next();) { Value k_46906 = t94237.now();
{
Value T5_46907 = listed({Value((num(k_46906) * 66.0)), Value((-58.0)), Value((num(k_46906) * 104.0)), Value((-46.0)), Value((num(k_46906) * 166.0)), Value(24.0), Value((num(k_46906) * 166.0)), Value(46.0), Value((num(k_46906) * 126.0)), Value(66.0), Value((num(k_46906) * 66.0)), Value(72.0), Value((num(k_46906) * 10.0)), Value(60.0), Value((num(k_46906) * 4.0)), Value(6.0), Value((num(k_46906) * 10.0)), Value((-46.0))});
(void)({ const Value t94238 = p_46900; ({ const Value t94239[] = {T5_46907, row({30.0, 34.0, 16.0, 14.0, 40.0, 40.0, 44.0, 50.0, 44.0}), TX(5594), TX(233), Value(5.0)}; invoke(t94238, NM(293), SITE(61381), t94239, uint32_t(5)); }); });
(void)({ const Value t94240 = p_46900; ({ const Value t94241[] = {T5_46907, row({30.0, 34.0, 16.0, 14.0, 40.0, 40.0, 44.0, 50.0, 44.0}), TX(5594), TX(1612), Value(2.0)}; invoke(t94240, NM(293), SITE(61382), t94241, uint32_t(5)); }); });
(void)({ const Value t94242 = p_46900; ({ const Value t94243[] = {Value((num(k_46906) * 66.0)), Value(6.0), Value(58.0), TX(5203)}; invoke(t94242, NM(246), SITE(61383), t94243, uint32_t(4)); }); });
(void)({ const Value t94244 = p_46900; ({ const Value t94245[] = {Value((num(k_46906) * 66.0)), Value(6.0), Value(55.4), TX(255), TX(5613)}; invoke(t94244, NM(712), SITE(61384), t94245, uint32_t(5)); }); });
(void)({ const Value t94246 = p_46900; ({ const Value t94247[] = {Value((num(k_46906) * 66.0)), Value(6.0), Value(56.0), Value(1.8), R4_46905}; invoke(t94246, NM(47), SITE(61385), t94247, uint32_t(5)); }); });
}
}
(void)({ const Value t94248 = p_46900; ({ const Value t94249[] = {S37_46901, Value(53.0), made(SHAPE(1152), {listed({Value(7.6), Value(5.0), Value(0.0)}), listed({Value(2.0), Value(1.2), Value(0.0)}), listed({W9_46903, W9_46903, W9_46903}), TX(5614)})}; invoke(t94248, NM(2558), SITE(61386), t94249, uint32_t(3)); }); });
(void)({ const Value t94250 = p_46900; ({ const Value t94251[] = {S37_46901, get(S37_46901, NM(1126), SITE(61387)), get(S37_46901, NM(303), SITE(61388)), Value(51.4), Value(4.0), TX(5615)}; invoke(t94250, NM(929), SITE(61389), t94251, uint32_t(6)); }); });
(void)({ const Value t94252 = p_46900; ({ const Value t94253[] = {S37_46901, Value(37.0), Value(9.6), W9_46903, made(SHAPE(1153), {st4_46904, TX(5233)})}; invoke(t94252, NM(2559), SITE(61390), t94253, uint32_t(5)); }); });
(void)({ const Value t94254 = p_46900; ({ const Value t94255[] = {add(TX(5269), get(S37_46901, NM(2560), SITE(61391))), Value((-66.0)), Value((-14.0)), Value(6.2), TX(5616), made(SHAPE(1156), {Value(46.0)})}; invoke(t94254, NM(103), SITE(61392), t94255, uint32_t(6)); }); });
(void)({ const Value t94256[] = {p_46900, Value(66.0), Value(6.0), Value(53.0), f6547(D10_46902, TOP13_46219, bodyOf3_46209), made(SHAPE(1178), {Value((-128.0)), Value(126.0), Value(40.0), Value(6.8), ({ Obj* t94257 = object(2); copyInto(t94257, st4_46904); t94257->put(NM(4), Value(0.62)); Value{t94257}; }), listed({Value(0.13), Value(0.08)}), listed({Value(2.0), Value(1.2)}), Value(0.68), Value(0.25)})}; call(figured_46227, undefined, t94256, uint32_t(6)); });
(void)({ const Value t94258 = p_46900; ({ const Value t94259[] = {get(U2_46208, NM(140), SITE(61393)), Value(66.0), Value((-14.0)), Value(6.2), TX(5616)}; invoke(t94258, NM(103), SITE(61394), t94259, uint32_t(5)); }); });
for (Walk t94260(listed({Value((-1.0)), Value(1.0)})); t94260.next();) { Value k_46908 = t94260.now();
(void)({ const Value t94261 = p_46900; ({ const Value t94262[] = {Value(((num(k_46908) * 66.0) - 17.0)), Value(33.0), Value(34.0), Value(15.0), Value(1.6), TX(257), TX(5617), Value(0.8)}; invoke(t94261, NM(284), SITE(61395), t94262, uint32_t(8)); }); });
}
(void)({ const Value t94263 = get(self, NM(1182), SITE(61396)); ({ const Value t94264[] = {Value(function(w6647, "", 2, {clk2_46197, p_46900, W9_46903}, 2))}; invoke(t94263, NM(21), SITE(61397), t94264, uint32_t(1)); }); });
return undefined;
}
// function 2887
Value w6696(const Call& c) { (void)c; const Value self = c.fn->held_()[5];  const Value p_47271 = c.fn->held_()[0]; const Value clk2_46197 = c.fn->held_()[1]; const Value clamp54_46199 = c.fn->held_()[2]; const Value N8_47276 = c.fn->held_()[3]; const Value hub2_47277 = c.fn->held_()[4];  Value f3_47278 = c[0]; Value i_47279 = c[1]; 
const Value t95151 = listOf(element(get(self, NM(1182), SITE(61896)), i_47279)); Value X_47280 = element(t95151, 0.0); Value y_47281 = element(t95151, 1.0); Value d_47282 = element(t95151, 2.0);
(void)({ const Value t95152 = p_47271; ({ const Value t95153[] = {X_47280, y_47281, ({ const Value t95154[] = {Value((num(d_47282) * ((-52.0) + (80.0 * num(({ const Value t95155[] = {f3_47278, Value((-0.02)), Value(1.02)}; call(clamp54_46199, undefined, t95155, uint32_t(3)); }))))))}; call(clk2_46197, undefined, t95154, uint32_t(1)); }), TX(5252), Value(17.0), Value(2.0), N8_47276, Value(0.0), made(SHAPE(1165), {Value(1.0)})}; invoke(t95152, NM(579), SITE(61897), t95153, uint32_t(9)); }); });
(void)({ const Value t95156 = p_47271; ({ const Value t95157[] = {X_47280, y_47281, Value(4.4), hub2_47277}; invoke(t95156, NM(246), SITE(61898), t95157, uint32_t(4)); }); });
(void)({ const Value t95158 = p_47271; ({ const Value t95159[] = {X_47280, y_47281, Value(4.4), Value(0.7), TX(5747)}; invoke(t95158, NM(47), SITE(61899), t95159, uint32_t(5)); }); });
return undefined;
}
// bodyOf 3231
Value w6729(const Call& c) { Globals& G = *now_; (void)c;     Value i_47503 = c[0]; 
return (truthy(({ const bool t95657 = less(i_47503, Value((-10.0)), 0); !t95657 ? Value(t95657) : element(G.ROWS_90, i_47503); })) ? element(element(G.ROWS_90, i_47503), 0.0) : i_47503);
}
// every 4360
Value w6790(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value S37_47890 = c[0]; Value pitch_47891 = c[1]; Value h4_47892 = c[2]; Value t96300 = c[3]; if (t96300.undef()) t96300 = Value(1.0); Value wide4_47893 = t96300; 
Value far7_47894 = lengthOf(Value(toStr(Value(Jround(({ Value t96301 = get(S37_47890, NM(303), SITE(62626)); (num(t96301) / num(get(S37_47890, NM(2560), SITE(62627)))); }))))), SITE(62628)); double need3_47895 = (({ double t96302 = (num(far7_47894) * num(wide4_47893)); (t96302 * Jmax(num(h4_47892), (7.0 / num(get(self, NM(158), SITE(62629)))))); }) * 1.06);
return ({ const Value t96305 = ({ const Value t96303 = listed({Value(1.0), Value(2.0), Value(5.0)}); ({ const Value t96304[] = {Value(function(w6791, "", 1, {pitch_47891, Value(need3_47895)}, 2))}; invoke(t96303, NM(370), SITE(62630), t96304, uint32_t(1)); }); }); truthy(t96305) ? t96305 : Value(10.0); });
}
// text 4437
Value w6805(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;  const Value HOMECLASS = homeOf(c); Value s2_47972 = c[0]; Value px3_47973 = c[1]; Value py2_47974 = c[2]; Value size2_47975 = c[3]; Value color_47976 = c[4]; Value o_47977 = c[5]; 
(void)({ const Value t96444[] = {s2_47972, px3_47973, py2_47974, size2_47975, ({ const Value t96445 = self; ({ const Value t96446[] = {color_47976}; invoke(t96445, NM(154), SITE(62730), t96446, uint32_t(1)); }); }), o_47977}; call(superGet(HOMECLASS, NM(37), false, self), self, t96444, uint32_t(6)); });
return undefined;
}
// X 4773
Value w6851(const Call& c) { (void)c;     Value f3_48152 = c[0]; 
return Value(((-78.0) + (156.0 * num(f3_48152))));
}
// live 4777
Value w6853(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value p_48155 = c[0]; Value S37_48156 = c[1]; Value D10_48157 = c[2]; Value v_48158 = c[3]; 
{ double i_48159 = 0.0;
for (; (i_48159 < 9.0); (i_48159 = (i_48159 + 1.0))) {
{
Value c2_48160 = ((i_48159 < 3.0) ? TX(5920) : ((i_48159 < 6.0) ? TX(5921) : TX(5922))); Value on13_48161 = ({ const bool t96966 = ({ Value t96965 = get(v_48158, NM(176), SITE(63054)); less(t96965, Value(((i_48159 + 0.5) / 9.0)), 1); }); t96966 ? Value(t96966) : get(v_48158, NM(257), SITE(63055)); });
(void)({ const Value t96967 = p_48155; ({ const Value t96968[] = {Value(((-72.0) + (i_48159 * 18.0))), Value((-82.0)), Value(6.4), (truthy(on13_48161) ? c2_48160 : TX(5923))}; invoke(t96967, NM(246), SITE(63056), t96968, uint32_t(4)); }); });
if (truthy(on13_48161)) {
(void)({ const Value t96969 = p_48155; ({ const Value t96970[] = {Value(((-73.4) + (i_48159 * 18.0))), Value((-83.6)), Value(2.0), TX(367)}; invoke(t96969, NM(246), SITE(63057), t96970, uint32_t(4)); }); });
}
}
} }
(void)({ const Value t96971 = TX(5924); set(get(p_48155, NM(7), SITE(63058)), NM(25), t96971, SITE(63059)); t96971; });
{ double i_48162 = 0.0;
for (; (i_48162 < 44.0); (i_48162 = (i_48162 + 1.0))) {
if (truthy(({ const Value t96973 = v_48158; ({ const Value t96974[] = {Value(({ double t96975 = ((i_48162 + 0.5) / 44.0); (t96975 * num(get(S37_48156, NM(303), SITE(63060)))); }))}; invoke(t96973, NM(219), SITE(63061), t96974, uint32_t(1)); }); }))) {
(void)({ const Value t96976 = get(p_48155, NM(7), SITE(63062)); ({ const Value t96977[] = {({ const Value t96978 = self; ({ const Value t96979[] = {Value((i_48162 / 44.0))}; invoke(t96978, NM(108), SITE(63063), t96979, uint32_t(1)); }); }), Value((-51.0)), Value(2.6), Value(13.0)}; invoke(t96976, NM(44), SITE(63064), t96977, uint32_t(4)); }); });
}
} }
if (({ Value t96980 = get(p_48155, NM(158), SITE(63065)); less(t96980, Value(G.SMALL_148), 0); })) {
{
(void)({ const Value t96981 = p_48155; ({ const Value t96982[] = {get(v_48158, NM(35), SITE(63066)), Value(46.0), Value(7.0), Value(50.0), ({ const Value t96983 = v_48158; ({ const Value t96984[] = {TX(5924), TX(5925)}; invoke(t96983, NM(254), SITE(63067), t96984, uint32_t(2)); }); }), TX(5653), made(SHAPE(1156), {Value(44.0)})}; invoke(t96981, NM(2565), SITE(63068), t96982, uint32_t(7)); }); });
(void)({ const Value t96985 = p_48155; ({ const Value t96986[] = {get(v_48158, NM(927), SITE(63069)), Value((-36.0)), Value(3.0), Value(36.0), TX(5924), TX(5653), made(SHAPE(1157), {Value(3.0), Value(78.0)})}; invoke(t96985, NM(2565), SITE(63070), t96986, uint32_t(7)); }); });
return undefined;
}
}
(void)({ const Value t96987 = p_48155; ({ const Value t96988[] = {get(v_48158, NM(35), SITE(63071)), Value(0.0), Value(9.0), Value(54.0), ({ const Value t96989 = v_48158; ({ const Value t96990[] = {TX(5924), TX(5925)}; invoke(t96989, NM(254), SITE(63072), t96990, uint32_t(2)); }); }), TX(5653), made(SHAPE(1156), {Value(44.0)})}; invoke(t96987, NM(2565), SITE(63073), t96988, uint32_t(7)); }); });
(void)({ const Value t96991 = p_48155; ({ const Value t96992[] = {get(v_48158, NM(927), SITE(63074)), Value((-54.0)), Value(6.0), Value(30.0), TX(5924), TX(5653), made(SHAPE(1157), {Value(3.0), Value(54.0)})}; invoke(t96991, NM(2565), SITE(63075), t96992, uint32_t(7)); }); });
(void)({ const Value t96993 = p_48155; ({ const Value t96994[] = {get(v_48158, NM(2588), SITE(63076)), Value(54.0), Value(7.0), Value(21.0), TX(5924), TX(5653), made(SHAPE(1157), {Value(5.0), Value(54.0)})}; invoke(t96993, NM(2565), SITE(63077), t96994, uint32_t(7)); }); });
return undefined;
}
// function 5670
Value w6912(const Call& c) { (void)c;      
return TX(6185);
}
// T 5920
Value w6941(const Call& c) { Globals& G = *now_; (void)c;     Value f3_48641 = c[0]; 
return Value(({ double t98670 = ((-4.0) - (66.0 * Jpow(std::sin((({ double t98669 = Jmin(1.0, (num(f3_48641) * 1.12)); (t98669 * G.PI_98); }) / 2.0)), 1.6))); (t98670 + ((10.0 * Jmax(0.0, (num(f3_48641) - 0.86))) * 7.0)); }));
}
// function 5992
Value w6954(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  const Value v_48687 = c.fn->held_()[0]; const Value S37_48685 = c.fn->held_()[1]; const Value p_48684 = c.fn->held_()[2];  Value i_48695 = c[0]; Value f3_48696 = c[1]; 
if (truthy(({ const Value t98792 = v_48687; ({ const Value t98793[] = {Value((num(f3_48696) * num(get(S37_48685, NM(303), SITE(64207)))))}; invoke(t98792, NM(219), SITE(64208), t98793, uint32_t(1)); }); }))) {
(void)({ const Value t98794 = self; ({ const Value t98795[] = {p_48684, Value((-1.0)), f3_48696, (({ double t98796 = (num(f3_48696) * num(get(S37_48685, NM(303), SITE(64209)))); less(Value(t98796), get(S37_48685, NM(1126), SITE(64210)), 3); }) ? TX(5253) : TX(6256))}; invoke(t98794, NM(1626), SITE(64211), t98795, uint32_t(4)); }); });
}
return undefined;
}
// function 8214
Value w7210(const Call& c) { (void)c;     Value a2_49836 = c[0]; Value b_49837 = c[1]; 
return add(a2_49836, b_49837);
}
// function 8253
Value w7219(const Call& c) { (void)c; const Value self = c.fn->held_()[0];     
(void)({ const bool t101729 = false; set(self, NM(950), Value(t101729), SITE(66940)); t101729; });
return undefined;
}
// nearOf 8513
Value w7259(const Call& c) { Globals& G = *now_; (void)c;     Value q2_50001 = c[0]; 
return Value(({ double t102028 = ({ double t102027 = G.OURS_233; (t102027 - G.HALF_234); }); (t102028 - num(get(q2_50001, NM(1330), SITE(67147)))); }));
}
// mirror 10997
Value w7404(const Call& c) { Globals& G = *now_; (void)c;     Value K_50743 = c[0]; Value P15_50744 = c[1]; Value a2_50745 = c[2]; Value b_50746 = c[3]; Value h4_50747 = c[4]; Value t103260 = c[5]; if (t103260.undef()) t103260 = Value(0.0); Value y_50748 = t103260; 
return ({ const Value t103261[] = {K_50743, Value(({ Value t103266 = ({ const Value t103262 = P15_50744; ({ const Value t103263[] = {a2_50745}; invoke(t103262, NM(108), SITE(68083), t103263, uint32_t(1)); }); }); Jmin(num(t103266), num(({ const Value t103264 = P15_50744; ({ const Value t103265[] = {b_50746}; invoke(t103264, NM(108), SITE(68084), t103265, uint32_t(1)); }); }))); })), Value(({ Value t103271 = ({ const Value t103267 = P15_50744; ({ const Value t103268[] = {a2_50745}; invoke(t103267, NM(108), SITE(68085), t103268, uint32_t(1)); }); }); Jmax(num(t103271), num(({ const Value t103269 = P15_50744; ({ const Value t103270[] = {b_50746}; invoke(t103269, NM(108), SITE(68086), t103270, uint32_t(1)); }); }))); })), ({ const Value t103272 = P15_50744; ({ const Value t103273[] = {y_50748}; invoke(t103272, NM(256), SITE(68087), t103273, uint32_t(1)); }); }), Value(Jmax(1.0, (num(h4_50747) * num(get(P15_50744, NM(250), SITE(68088)))))), get(P15_50744, NM(250), SITE(68089))}; call(G.mirrorPx_432, undefined, t103261, uint32_t(6)); });
}
// species 13374
Value w7602(const Call& c) { (void)c;     Value r_51847 = c[0]; 
return (less(r_51847, Value(0.8), 0) ? listed({TX(86), Value(7.0), Value(13.0)}) : listed({TX(92), Value(1.5), Value(3.0)}));
}
// function 13828
Value w7693(const Call& c) { (void)c;   const Value x_52158 = c.fn->held_()[0];  Value y_52159 = c[0]; Value n3_52160 = c[1]; 
return listed({listed({listed({x_52158, y_52159}), listed({add(x_52158, Value(0.9)), add(y_52159, Value(0.03))})}), listed({listed({add(x_52158, Value((truthy(double(i32(num(n3_52160)) & i32(1.0))) ? 0.32 : 0.58))), y_52159}), listed({add(x_52158, Value((truthy(double(i32(num(n3_52160)) & i32(1.0))) ? 0.34 : 0.56))), add(y_52159, Value(0.42))})})});
}
// function 13866
Value w7699(const Call& c) { (void)c;     Value __52178 = c[0]; Value e_52179 = c[1]; 
return listed({listed({Value(((-0.25) + (num(e_52179) * 1.75))), Value(4.8)}), listed({Value(((-0.25) + (num(e_52179) * 1.75))), Value(6.9)})});
}
// stags 14913
Value w7780(const Call& c) { (void)c;     Value K_52647 = c[0]; Value q2_52648 = c[1]; 
(void)({ const Value t108041 = K_52647; ({ const Value t108042[] = {q2_52648, TX(1871), made(SHAPE(1296), {Value(5.0), Value(13.0)})}; invoke(t108041, NM(1473), SITE(71276), t108042, uint32_t(3)); }); });
return undefined;
}
// sledge 15162
Value w7792(const Call& c) { Globals& G = *now_; (void)c;     Value K_52755 = c[0]; Value q2_52756 = c[1]; Value T5_52757 = c[2]; 
const Value t108450 = K_52755; needObject(t108450); Value c2_52758 = get(t108450, NM(154), SITE(71608)); const Value t108451 = T5_52757; needObject(t108451); Value m3_52759 = get(t108451, NM(250), SITE(71609));
{ double j_52760 = 0.0;
for (; (j_52760 < 4.0); (j_52760 = (j_52760 + 1.0))) {
{
double u_52761 = Jmod(num(({ double t108455 = (num(get(K_52755, NM(148), SITE(71610))) / 17.0); add(Value(t108455), ({ const Value t108453 = T5_52757; ({ const Value t108454[] = {Value(j_52760)}; invoke(t108453, NM(152), SITE(71611), t108454, uint32_t(1)); }); })); })), 1.0); double d_52762 = (less(({ const Value t108456 = T5_52757; ({ const Value t108457[] = {Value(9.0)}; invoke(t108456, NM(152), SITE(71612), t108457, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0));
if ((u_52761 < 0.3)) {
{
double g_52763 = (u_52761 / 0.3); Value X_52764 = ({ Value t108459 = get(q2_52756, NM(77), SITE(71613)); add(t108459, Value((d_52762 * num(({ const Value t108458[] = {Value((-13.0)), Value(13.0), Value((g_52763 * g_52763))}; call(G.mix3_225, undefined, t108458, uint32_t(3)); }))))); }); const Value t108462 = listOf(({ const Value t108460 = T5_52757; ({ const Value t108461[] = {X_52764}; invoke(t108460, NM(53), SITE(71614), t108461, uint32_t(1)); }); })); Value x_52765 = element(t108462, 0.0); Value y_52766 = element(t108462, 1.0);
(void)({ const Value t108465 = ({ const Value t108463 = T5_52757; ({ const Value t108464[] = {listed({Value(150.0), Value(96.0), Value(56.0)})}; invoke(t108463, NM(176), SITE(71615), t108464, uint32_t(1)); }); }); set(c2_52758, NM(173), t108465, SITE(71616)); t108465; });
(void)({ const double t108466 = Jmax(1.0, (0.1 * num(m3_52759))); set(c2_52758, NM(177), Value(t108466), SITE(71617)); t108466; });
(void)({ const Value t108467 = c2_52758; invoke(t108467, NM(174), SITE(71618), nullptr, uint32_t(0)); });
(void)({ const Value t108468 = c2_52758; ({ const Value t108469[] = {Value((num(x_52765) - (0.6 * num(m3_52759)))), Value((num(y_52766) - (0.3 * num(m3_52759))))}; invoke(t108468, NM(181), SITE(71619), t108469, uint32_t(2)); }); });
(void)({ const Value t108470 = c2_52758; ({ const Value t108471[] = {add(x_52765, Value((0.6 * num(m3_52759)))), Value((num(y_52766) - (0.3 * num(m3_52759))))}; invoke(t108470, NM(180), SITE(71620), t108471, uint32_t(2)); }); });
(void)({ const Value t108472 = c2_52758; ({ const Value t108473[] = {Value((num(x_52765) - (0.6 * num(m3_52759)))), y_52766}; invoke(t108472, NM(181), SITE(71621), t108473, uint32_t(2)); }); });
(void)({ const Value t108474 = c2_52758; ({ const Value t108475[] = {add(x_52765, Value(((d_52762 * 0.6) * num(m3_52759)))), y_52766}; invoke(t108474, NM(180), SITE(71622), t108475, uint32_t(2)); }); });
(void)({ const Value t108476 = c2_52758; ({ const Value t108477[] = {add(x_52765, Value(((d_52762 * 0.8) * num(m3_52759)))), Value((num(y_52766) - (0.3 * num(m3_52759))))}; invoke(t108476, NM(180), SITE(71623), t108477, uint32_t(2)); }); });
(void)({ const Value t108478 = c2_52758; invoke(t108478, NM(178), SITE(71624), nullptr, uint32_t(0)); });
(void)({ const Value t108479 = K_52755; ({ const Value t108480[] = {X_52764, get(q2_52756, NM(133), SITE(71625)), ({ const Value t108481[] = {K_52755, ({ Value t108482 = get(q2_52756, NM(135), SITE(71626)); add(t108482, Value(j_52760)); }), made(SHAPE(4), {TX(921), Value(d_52762)})}; call(G.kid_655, undefined, t108481, uint32_t(3)); })}; invoke(t108479, NM(151), SITE(71627), t108480, uint32_t(3)); }); });
}
} else {
{
double g_52767 = ((u_52761 - 0.3) / 0.7); Value X_52768 = ({ Value t108484 = get(q2_52756, NM(77), SITE(71628)); add(t108484, Value((d_52762 * num(({ const Value t108483[] = {Value(13.0), Value((-13.0)), Value(g_52767)}; call(G.mix3_225, undefined, t108483, uint32_t(3)); }))))); });
(void)({ const Value t108485 = K_52755; ({ const Value t108486[] = {X_52768, get(q2_52756, NM(133), SITE(71629)), ({ const Value t108487[] = {K_52755, ({ Value t108488 = get(q2_52756, NM(135), SITE(71630)); add(t108488, Value(j_52760)); }), made(SHAPE(1300), {Value((((g_52767 * 26.0) / 0.46) * M_PI)), Value((-d_52762))})}; call(G.kid_655, undefined, t108487, uint32_t(3)); })}; invoke(t108485, NM(151), SITE(71631), t108486, uint32_t(3)); }); });
const Value t108491 = listOf(({ const Value t108489 = T5_52757; ({ const Value t108490[] = {add(X_52768, Value((d_52762 * 1.3)))}; invoke(t108489, NM(53), SITE(71632), t108490, uint32_t(1)); }); })); Value x_52769 = element(t108491, 0.0); Value y_52770 = element(t108491, 1.0);
(void)({ const Value t108494 = ({ const Value t108492 = T5_52757; ({ const Value t108493[] = {listed({Value(150.0), Value(96.0), Value(56.0)})}; invoke(t108492, NM(176), SITE(71633), t108493, uint32_t(1)); }); }); set(c2_52758, NM(173), t108494, SITE(71634)); t108494; });
(void)({ const double t108495 = 1.0; set(c2_52758, NM(177), Value(t108495), SITE(71635)); t108495; });
(void)({ const Value t108496 = c2_52758; invoke(t108496, NM(174), SITE(71636), nullptr, uint32_t(0)); });
(void)({ const Value t108497 = c2_52758; ({ const Value t108498[] = {Value((num(x_52769) - (0.6 * num(m3_52759)))), Value((num(y_52770) - (0.3 * num(m3_52759))))}; invoke(t108497, NM(181), SITE(71637), t108498, uint32_t(2)); }); });
(void)({ const Value t108499 = c2_52758; ({ const Value t108500[] = {add(x_52769, Value((0.6 * num(m3_52759)))), Value((num(y_52770) - (0.3 * num(m3_52759))))}; invoke(t108499, NM(180), SITE(71638), t108500, uint32_t(2)); }); });
(void)({ const Value t108501 = c2_52758; ({ const Value t108502[] = {Value((num(x_52769) - (0.6 * num(m3_52759)))), Value((num(y_52770) - 1.0))}; invoke(t108501, NM(181), SITE(71639), t108502, uint32_t(2)); }); });
(void)({ const Value t108503 = c2_52758; ({ const Value t108504[] = {add(x_52769, Value((0.6 * num(m3_52759)))), Value((num(y_52770) - 1.0))}; invoke(t108503, NM(180), SITE(71640), t108504, uint32_t(2)); }); });
(void)({ const Value t108505 = c2_52758; ({ const Value t108506[] = {Value((num(x_52769) - ((d_52762 * 0.6) * num(m3_52759)))), Value((num(y_52770) - (0.3 * num(m3_52759))))}; invoke(t108505, NM(181), SITE(71641), t108506, uint32_t(2)); }); });
(void)({ const Value t108507 = c2_52758; ({ const Value t108508[] = {Value((num(x_52769) - ((d_52762 * 1.2) * num(m3_52759)))), Value((num(y_52770) - (0.6 * num(m3_52759))))}; invoke(t108507, NM(180), SITE(71642), t108508, uint32_t(2)); }); });
(void)({ const Value t108509 = c2_52758; invoke(t108509, NM(178), SITE(71643), nullptr, uint32_t(0)); });
}
}
}
} }
return undefined;
}
// climbers 15533
Value w7810(const Call& c) { (void)c;     Value K_52923 = c[0]; Value q2_52924 = c[1]; 
(void)({ const Value t109132 = K_52923; ({ const Value t109133[] = {get(q2_52924, NM(77), SITE(72116)), get(q2_52924, NM(133), SITE(72117)), ({ Obj* t109134 = object(5); copyInto(t109134, ({ const Value t109135 = K_52923; ({ const Value t109136[] = {get(q2_52924, NM(135), SITE(72118))}; invoke(t109135, NM(368), SITE(72119), t109136, uint32_t(1)); }); })); t109134->put(NM(98), Value(1.0)); t109134->put(NM(99), TX(6629)); t109134->put(NM(57), TX(76)); t109134->put(NM(163), TX(423)); Value{t109134}; })}; invoke(t109132, NM(151), SITE(72120), t109133, uint32_t(3)); }); });
(void)({ const Value t109137 = K_52923; ({ const Value t109138[] = {add(get(q2_52924, NM(77), SITE(72121)), Value(1.4)), get(q2_52924, NM(133), SITE(72122)), ({ Obj* t109139 = object(6); copyInto(t109139, ({ const Value t109140 = K_52923; ({ const Value t109141[] = {add(get(q2_52924, NM(135), SITE(72123)), Value(1.0))}; invoke(t109140, NM(368), SITE(72124), t109141, uint32_t(1)); }); })); t109139->put(NM(98), Value(1.0)); t109139->put(NM(99), TX(6630)); t109139->put(NM(57), TX(76)); t109139->put(NM(139), Value((-1.0))); t109139->put(NM(163), TX(6631)); Value{t109139}; })}; invoke(t109137, NM(151), SITE(72125), t109138, uint32_t(3)); }); });
(void)({ const Value t109142 = K_52923; ({ const Value t109143[] = {made(SHAPE(460), {TX(6621), Value((num(get(q2_52924, NM(77), SITE(72126))) - 4.6)), Value(1.0), Value(0.0), Value(4.7), TX(6632), Value(0.0), Value(1.0), Value(true)}), get(q2_52924, NM(133), SITE(72127)), get(get(K_52923, NM(144), SITE(72128)), NM(40), SITE(72129))}; invoke(t109142, NM(1501), SITE(72130), t109143, uint32_t(3)); }); });
return undefined;
}
// gasometer 16046
Value w7835(const Call& c) { Globals& G = *now_; (void)c;     Value K_53102 = c[0]; Value i_53103 = c[1]; Value T5_53104 = c[2]; 
Value P15_53105 = f128(K_53102, T5_53104, made(SHAPE(1281), {Value(1.0)})); bool big3_53106 = less(({ const Value t109615 = T5_53104; ({ const Value t109616[] = {Value(1.0)}; invoke(t109615, NM(152), SITE(72478), t109616, uint32_t(1)); }); }), Value(0.6), 0); double w_53107 = (big3_53106 ? 68.0 : 45.0); double h4_53108 = (big3_53106 ? 112.0 : 66.0); Value q2_53109 = listed({Value(148.0), Value(134.0), Value(122.0)});
(void)({ const Value t109617 = P15_53105; ({ const Value t109618[] = {Value(((-w_53107) / 2.0)), Value(0.0), Value(w_53107), Value(h4_53108), q2_53109}; invoke(t109617, NM(270), SITE(72479), t109618, uint32_t(5)); }); });
(void)({ const Value t109619 = P15_53105; ({ const Value t109620[] = {listed({listed({Value(((-w_53107) / 2.0)), Value(h4_53108)}), listed({Value(((-w_53107) * 0.3)), Value((h4_53108 + (w_53107 * 0.07)))}), listed({Value((w_53107 * 0.3)), Value((h4_53108 + (w_53107 * 0.07)))}), listed({Value((w_53107 / 2.0)), Value(h4_53108)})}), listed({Value(120.0), Value(112.0), Value(106.0)})}; invoke(t109619, NM(260), SITE(72480), t109620, uint32_t(2)); }); });
Value l_53110 = Value(array());
{ double e_53111 = 1.0;
for (; (e_53111 < 10.0); (e_53111 = (e_53111 + 1.0))) {
{
double a2_53112 = (((-std::cos(((e_53111 / 10.0) * M_PI))) * w_53107) / 2.0);
(void)({ const Value t109622 = l_53110; ({ const Value t109623[] = {listed({listed({Value(a2_53112), Value(0.0)}), listed({Value(a2_53112), Value(h4_53108)})})}; invoke(t109622, NM(2), SITE(72481), t109623, uint32_t(1)); }); });
}
} }
{ double e_53113 = 1.0;
for (; (e_53113 < 8.0); (e_53113 = (e_53113 + 1.0))) {
(void)({ const Value t109625 = l_53110; ({ const Value t109626[] = {listed({listed({Value(((-w_53107) / 2.0)), Value(((h4_53108 * e_53113) / 8.0))}), listed({Value((w_53107 / 2.0)), Value(((h4_53108 * e_53113) / 8.0))})})}; invoke(t109625, NM(2), SITE(72482), t109626, uint32_t(1)); }); });
} }
(void)({ const Value t109627 = P15_53105; ({ const Value t109628[] = {l_53110, ({ const Value t109629 = K_53102; ({ const Value t109630[] = {({ const Value t109631 = K_53102; ({ const Value t109632[] = {get(get(K_53102, NM(186), SITE(72483)), NM(78), SITE(72484)), G.BLACK2_423, Value(0.4)}; invoke(t109631, NM(249), SITE(72485), t109632, uint32_t(3)); }); }), Value(0.32)}; invoke(t109629, NM(248), SITE(72486), t109630, uint32_t(2)); }); }), Value(0.7)}; invoke(t109627, NM(261), SITE(72487), t109628, uint32_t(3)); }); });
(void)({ const Value t109633 = P15_53105; ({ const Value t109634[] = {Value(((w_53107 / 2.0) + 3.0)), Value(0.0), Value(20.0), Value(9.0), G.BRICK_424}; invoke(t109633, NM(107), SITE(72488), t109634, uint32_t(5)); }); });
(void)({ const Value t109635 = P15_53105; ({ const Value t109636[] = {Value(((w_53107 / 2.0) + 5.0)), Value(2.0), Value(4.0), Value(1.0), Value(4.4), Value(0.0), Value(2.4), Value(4.0), get(i_53103, NM(131), SITE(72489))}; invoke(t109635, NM(269), SITE(72490), t109636, uint32_t(9)); }); });
{ double e_53114 = 0.0;
for (; (e_53114 < 9.0); (e_53114 = (e_53114 + 1.0))) {
(void)({ const Value t109638 = P15_53105; ({ const Value t109639[] = {Value((((e_53114 - 4.0) * w_53107) / 9.0)), Value((h4_53108 + (w_53107 * 0.05))), Value(1.4), listed({Value(255.0), Value(220.0), Value(160.0)}), Value(0.8), Value((0.2 + (e_53114 * 0.02)))}; invoke(t109638, NM(272), SITE(72491), t109639, uint32_t(6)); }); });
} }
(void)({ const Value t109640 = P15_53105; ({ const Value t109641[] = {Value(0.0), Value((h4_53108 + 8.0)), Value(2.0), listed({Value(226.0), Value(60.0), Value(50.0)}), Value(0.9)}; invoke(t109640, NM(272), SITE(72492), t109641, uint32_t(5)); }); });
return undefined;
}
// brickchurch 16820
Value w7882(const Call& c) { Globals& G = *now_; (void)c;     Value K_53552 = c[0]; Value i_53553 = c[1]; Value T5_53554 = c[2]; 
Value P15_53555 = f128(K_53552, T5_53554, made(SHAPE(1313), {Value(1.0), Value((less(({ const Value t111015 = T5_53554; ({ const Value t111016[] = {Value(1.0)}; invoke(t111015, NM(152), SITE(73309), t111016, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})); Value b_53556 = ({ Value t111019 = listed({listed({Value(152.0), Value(74.0), Value(56.0)}), listed({Value(160.0), Value(88.0), Value(66.0)})}); element(t111019, double(i32((num(({ const Value t111017 = T5_53554; ({ const Value t111018[] = {Value(2.0)}; invoke(t111017, NM(152), SITE(73310), t111018, uint32_t(1)); }); })) * 2.0)) | i32(0.0))); }); double h4_53557 = (34.0 + (14.0 * num(({ const Value t111020 = T5_53554; ({ const Value t111021[] = {Value(3.0)}; invoke(t111020, NM(152), SITE(73311), t111021, uint32_t(1)); }); }))));
(void)({ const Value t111022 = P15_53555; ({ const Value t111023[] = {Value(9.0), Value((-0.3)), Value(40.0), Value(15.0), Value(13.0), b_53556, G.TILE_426, Value(0.0)}; invoke(t111022, NM(90), SITE(73312), t111023, uint32_t(8)); }); });
{ double e_53558 = 0.0;
for (; (e_53558 < 7.0); (e_53558 = (e_53558 + 1.0))) {
(void)({ const Value t111025 = P15_53555; ({ const Value t111026[] = {Value((10.0 + (e_53558 * 6.2))), Value(0.0), Value(1.4), Value(14.0), listed({Value(140.0), Value(68.0), Value(52.0)}), Value(less(get(T5_53554, NM(250), SITE(73313)), Value(1.0), 1))}; invoke(t111025, NM(107), SITE(73314), t111026, uint32_t(6)); }); });
} }
(void)({ const Value t111027 = P15_53555; ({ const Value t111028[] = {Value(12.4), Value(3.4), Value(6.0), Value(1.0), Value(6.2), Value(0.0), Value(2.2), Value(9.0), get(i_53553, NM(131), SITE(73315)), made(SHAPE(450), {Value(1.0), Value(0.5)})}; invoke(t111027, NM(269), SITE(73316), t111028, uint32_t(10)); }); });
(void)({ const Value t111029 = P15_53555; ({ const Value t111030[] = {Value((-3.0)), Value((-0.3)), Value(13.0), Value(h4_53557), b_53556}; invoke(t111029, NM(107), SITE(73317), t111030, uint32_t(5)); }); });
for (Walk t111031(listed({listed({Value(0.35), Value(2.0), Value(5.0), Value(2.4), Value(6.0)}), listed({Value(0.66), Value(3.0), Value(3.6), Value(1.8), Value(6.0)})})); t111031.next();) { const Value t111032 = listOf(t111031.now()); Value u_53559 = element(t111032, 0.0); Value n3_53560 = element(t111032, 1.0); Value d_53561 = element(t111032, 2.0); Value w_53562 = element(t111032, 3.0); Value hh_53563 = element(t111032, 4.0);
(void)({ const Value t111033 = P15_53555; ({ const Value t111034[] = {Value((-0.6)), Value((h4_53557 * num(u_53559))), n3_53560, Value(1.0), d_53561, Value(0.0), w_53562, hh_53563, add(get(i_53553, NM(131), SITE(73318)), Value(3.0)), made(SHAPE(1319), {listed({Value(96.0), Value(60.0), Value(50.0)})})}; invoke(t111033, NM(269), SITE(73319), t111034, uint32_t(10)); }); });
}
if (less(({ const Value t111035 = T5_53554; ({ const Value t111036[] = {Value(4.0)}; invoke(t111035, NM(152), SITE(73320), t111036, uint32_t(1)); }); }), Value(0.5), 0)) {
(void)({ const Value t111037 = P15_53555; ({ const Value t111038[] = {listed({listed({Value((-3.6)), Value(h4_53557)}), listed({Value(3.5), Value((h4_53557 + 34.0))}), listed({Value(10.6), Value(h4_53557)})}), listed({Value(100.0), Value(142.0), Value(122.0)})}; invoke(t111037, NM(260), SITE(73321), t111038, uint32_t(2)); }); });
} else {
{
(void)({ const Value t111039 = P15_53555; ({ const Value t111040[] = {listed({listed({Value((-3.0)), Value(h4_53557)}), listed({Value((-3.0)), Value((h4_53557 + 3.0))}), listed({Value((-0.6)), Value((h4_53557 + 3.0))}), listed({Value((-0.6)), Value((h4_53557 + 6.0))}), listed({Value(1.6), Value((h4_53557 + 6.0))}), listed({Value(1.6), Value((h4_53557 + 9.0))}), listed({Value(5.4), Value((h4_53557 + 9.0))}), listed({Value(5.4), Value((h4_53557 + 6.0))}), listed({Value(7.6), Value((h4_53557 + 6.0))}), listed({Value(7.6), Value((h4_53557 + 3.0))}), listed({Value(10.0), Value((h4_53557 + 3.0))}), listed({Value(10.0), Value(h4_53557)})}), b_53556}; invoke(t111039, NM(260), SITE(73322), t111040, uint32_t(2)); }); });
(void)({ const Value t111041 = P15_53555; ({ const Value t111042[] = {Value(0.4), Value((h4_53557 + 1.4)), Value(3.0), Value(1.0), Value(2.6), Value(0.0), Value(1.2), Value(4.0), Value(1.0), made(SHAPE(1319), {listed({Value(222.0), Value(214.0), Value(198.0)})})}; invoke(t111041, NM(269), SITE(73323), t111042, uint32_t(10)); }); });
}
}
(void)({ const Value t111043 = P15_53555; ({ const Value t111044[] = {Value(3.5), Value((h4_53557 * 0.9)), Value(1.9), listed({Value(226.0), Value(218.0), Value(196.0)}), Value(false)}; invoke(t111043, NM(246), SITE(73324), t111044, uint32_t(5)); }); });
(void)({ const Value t111045 = P15_53555; ({ const Value t111046[] = {listed({listed({Value((-3.0)), Value(0.0)}), listed({Value((-3.0)), Value(h4_53557)}), listed({Value(10.0), Value(h4_53557)}), listed({Value(10.0), Value(0.0)})}), Value(0.4), Value(0.2)}; invoke(t111045, NM(267), SITE(73325), t111046, uint32_t(3)); }); });
(void)({ const Value t111047 = P15_53555; ({ const Value t111048[] = {Value((-12.0)), Value(0.0), Value(15.0), TX(86), Value(3.0)}; invoke(t111047, NM(276), SITE(73326), t111048, uint32_t(5)); }); });
(void)({ const Value t111049 = P15_53555; ({ const Value t111050[] = {Value(56.0), Value(0.0), Value(14.0), TX(86), Value(1.0)}; invoke(t111049, NM(276), SITE(73327), t111050, uint32_t(5)); }); });
return undefined;
}
// share 17623
Value w7966(const Call& c) { (void)c;   const Value C6_54117 = c.fn->held_()[0]; const Value sd_54082 = c.fn->held_()[1]; const Value K_54073 = c.fn->held_()[2]; const Value k_54116 = c.fn->held_()[3];  Value X_54118 = c[0]; Value zz_54119 = c[1]; 
return Value(({ Value t112498 = ({ const Value t112494 = C6_54117; ({ const Value t112495[] = {sd_54082, X_54118, zz_54119}; invoke(t112494, NM(60), SITE(74193), t112495, uint32_t(3)); }); }); (num(t112498) * num(({ const Value t112496 = get(K_54073, NM(144), SITE(74194)); ({ const Value t112497[] = {X_54118, Value(function(w7967, "", 1, {k_54116}, 2))}; invoke(t112496, NM(317), SITE(74195), t112497, uint32_t(2)); }); }))); }));
}
// wolves 19321
Value w8088(const Call& c) { Globals& G = *now_; (void)c;     Value K_54725 = c[0]; Value q2_54726 = c[1]; Value T5_54727 = c[2]; 
Value up6_54728 = ({ const Value t114030 = get(K_54725, NM(186), SITE(75196)); ({ const Value t114031[] = {Value(0.5), Value(3.0), Value((-2.0)), Value(1.0)}; invoke(t114030, NM(126), SITE(75197), t114031, uint32_t(4)); }); });
if (less(up6_54728, Value(0.02), 0)) {
return undefined;
}
Value g_54729 = ({ const Value t114032[] = {K_54725, Value(90.0), Value(1.7), Value((num(({ const Value t114033 = T5_54727; ({ const Value t114034[] = {Value(1.0)}; invoke(t114033, NM(152), SITE(75198), t114034, uint32_t(1)); }); })) * 2.0))}; call(G.toFro_429, undefined, t114032, uint32_t(4)); });
(void)({ const Value t114035 = g_54729; const Value t114037 = get(t114035, NM(7), SITE(75199)); const Value t114038 = add(t114037, Value(((1.0 - num(up6_54728)) * 260.0))); set(t114035, NM(7), t114038, SITE(75200)); t114038; });
{ double e_54730 = 0.0;
for (; (e_54730 < 3.0); (e_54730 = (e_54730 + 1.0))) {
(void)({ const Value t114040 = K_54725; ({ const Value t114041[] = {TX(554), Value(({ Value t114044 = ({ Value t114042 = get(q2_54726, NM(77), SITE(75201)); add(t114042, get(g_54729, NM(7), SITE(75202))); }); (num(t114044) - (({ Value t114043 = get(g_54729, NM(139), SITE(75203)); (num(t114043) * e_54730); }) * 3.4)); })), get(q2_54726, NM(133), SITE(75204)), made(SHAPE(1351), {get(g_54729, NM(139), SITE(75205)), Value(({ double t114045 = (num(get(g_54729, NM(105), SITE(75206))) * 3.0); (t114045 + e_54730); })), ({ Value t114046 = listed({TX(6702), TX(6703), TX(6704)}); element(t114046, e_54730); }), Value(1.35), Value(0.0)})}; invoke(t114040, NM(973), SITE(75207), t114041, uint32_t(4)); }); });
} }
return undefined;
}
// straw 20517
Value w8131(const Call& c) { Globals& G = *now_; (void)c;     Value id_54861 = c[0]; Value c2_54862 = c[1]; Value doy_54863 = c[2]; Value up6_54864 = c[3]; 
if ((!truthy(element(G.LANDS_782, id_54861)) || less(up6_54864, Value(900.0), 0))) {
return c2_54862;
}
double D10_54865 = (100.0 + ((num(up6_54864) - 900.0) * 0.046)); double k_54866 = ({ Value t114252 = ({ const Value t114248[] = {up6_54864, Value(900.0), Value(1350.0)}; call(G.ease_227, undefined, t114248, uint32_t(3)); }); (num(t114252) * ({ double t114251 = (1.0 - num(({ const Value t114249[] = {doy_54863, Value((D10_54865 - 14.0)), Value((D10_54865 + 12.0))}; call(G.ease_227, undefined, t114249, uint32_t(3)); }))); Jmax(t114251, num(({ const Value t114250[] = {doy_54863, Value((292.0 - ((num(up6_54864) - 900.0) * 0.014))), Value(326.0)}; call(G.ease_227, undefined, t114250, uint32_t(3)); }))); })); });
if ((k_54866 <= 0.0)) {
return c2_54862;
}
double u_54867 = ((0.86 * k_54866) * num(({ const Value t114253[] = {Value(({ Value t114255 = element(c2_54862, 1.0); (num(t114255) - ({ Value t114254 = element(c2_54862, 0.0); Jmax(num(t114254), num(element(c2_54862, 2.0))); })); })), Value(1.0), Value(9.0)}; call(G.ease_227, undefined, t114253, uint32_t(3)); }))); double l_54868 = (num(({ Value t114257 = ({ Value t114256 = element(c2_54862, 0.0); add(t114256, element(c2_54862, 1.0)); }); add(t114257, element(c2_54862, 2.0)); })) / 280.0);
return ((u_54867 > 0.0) ? listed({({ const Value t114258[] = {element(c2_54862, 0.0), Value((152.0 * l_54868)), Value(u_54867)}; call(G.mix3_225, undefined, t114258, uint32_t(3)); }), ({ const Value t114259[] = {element(c2_54862, 1.0), Value((128.0 * l_54868)), Value(u_54867)}; call(G.mix3_225, undefined, t114259, uint32_t(3)); }), ({ const Value t114260[] = {element(c2_54862, 2.0), Value((82.0 * l_54868)), Value(u_54867)}; call(G.mix3_225, undefined, t114260, uint32_t(3)); })}) : c2_54862);
}
// function 21148
Value w8159(const Call& c) { (void)c;     Value x_54966 = c[0]; 
return listed({x_54966, Value(1.3), x_54966, Value(3.66), Value(0.13), TX(5910)});
}
// list 23659
Value w8350(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_55825 = c[0]; Value t_55826 = c[1]; Value me_55827 = c[2]; Value W9_55828 = c[3]; 
Value l_55829 = ({ const Value t116569 = self; ({ const Value t116570[] = {o_55825, W9_55828}; invoke(t116569, NM(1007), SITE(77546), t116570, uint32_t(2)); }); }); Value us_55830 = made(SHAPE(1386), {get(self, NM(550), SITE(77547)), get(me_55827, NM(120), SITE(77548)), get(me_55827, NM(121), SITE(77549)), Value(Jmax(0.0, num(t_55826))), W9_55828, get(me_55827, NM(75), SITE(77550))});
(void)({ const Value t116571 = l_55829; ({ const Value t116572[] = {us_55830}; invoke(t116571, NM(2), SITE(77551), t116572, uint32_t(1)); }); });
return l_55829;
}
// fresh 23774
Value w8369(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const double t116753 = 0.0; set(self, NM(198), Value(t116753), SITE(77697)); t116753; });
(void)({ const Value t116754 = null; set(self, NM(158), t116754, SITE(77698)); t116754; });
(void)({ const Value t116755 = null; set(self, NM(581), t116755, SITE(77699)); t116755; });
(void)({ const Value t116756 = null; set(self, NM(318), t116756, SITE(77700)); t116756; });
(void)({ const Value t116757 = null; set(self, NM(603), t116757, SITE(77701)); t116757; });
(void)({ const bool t116758 = false; set(self, NM(399), Value(t116758), SITE(77702)); t116758; });
(void)({ const double t116759 = 0.0; set(self, NM(2788), Value(t116759), SITE(77703)); t116759; });
(void)({ const Value t116760 = get(self, NM(1459), SITE(77704)); ({ const Value t116761[] = {Value(0.0)}; invoke(t116760, NM(176), SITE(77705), t116761, uint32_t(1)); }); });
(void)({ const double t116762 = 0.0; set(self, NM(2818), Value(t116762), SITE(77706)); t116762; });
return undefined;
}
// do 24054
Value w8390(const Call& c) { (void)c; const Value self = c.fn->held_()[4];  const Value beside5_56053 = c.fn->held_()[0]; const Value H6_56054 = c.fn->held_()[1]; const Value how_56050 = c.fn->held_()[2]; const Value why_56051 = c.fn->held_()[3];  Value q2_56055 = c[0]; 
if (truthy(({ const Value t117108 = beside5_56053; !truthy(t117108) ? t117108 : Value(({ Value t117107 = get(q2_56055, NM(77), SITE(78066)); less(t117107, Value(({ Value t117106 = get(get(self, NM(550), SITE(78067)), NM(77), SITE(78068)); (num(t117106) - (num(({ Value t117105 = get(q2_56055, NM(58), SITE(78069)); add(t117105, get(get(self, NM(550), SITE(78070)), NM(58), SITE(78071))); })) / 2.0)); })), 0); })); }))) {
return undefined;
}
(void)({ const Value t117109 = H6_56054; ({ const Value t117110[] = {q2_56055, ({ const Value t117111 = H6_56054; ({ const Value t117112[] = {how_56050}; invoke(t117111, NM(1347), SITE(78072), t117112, uint32_t(1)); }); }), why_56051}; invoke(t117109, NM(2731), SITE(78073), t117110, uint32_t(3)); }); });
(void)({ const double t117113 = Jmax(num(get(q2_56055, NM(219), SITE(78074))), 0.7); set(q2_56055, NM(219), Value(t117113), SITE(78075)); t117113; });
return undefined;
}
// flee 24095
Value w8397(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_56074 = c[0]; Value r_56075 = c[1]; Value t_56076 = c[2]; Value why_56077 = c[3]; Value how_56078 = c[4]; 
Value T5_56079 = get(self, NM(550), SITE(78141)); Value S37_56080 = get(self, NM(631), SITE(78142)); bool first3_56081 = ({ Value t117172 = get(o_56074, NM(2782), SITE(78143)); equal(t117172, ({ 0.0; undefined; })); });
if (truthy(get(r_56075, NM(332), SITE(78144)))) {
{
Value q2_56083 = get(r_56075, NM(332), SITE(78145)); Value was_56084 = get(q2_56083, NM(2782), SITE(78146));
(void)({ const Value t117173 = ({ 0.0; undefined; }); set(q2_56083, NM(2049), t117173, SITE(78147)); t117173; });
(void)({ const double t117174 = 0.0; set(q2_56083, NM(2780), Value(t117174), SITE(78148)); t117174; });
(void)({ const Value t117177 = ({ const Value t117175 = S37_56080; ({ const Value t117176[] = {q2_56083, get(r_56075, NM(522), SITE(78149))}; invoke(t117175, NM(2049), SITE(78150), t117176, uint32_t(2)); }); }); set(q2_56083, NM(2782), t117177, SITE(78151)); t117177; });
(void)({ const Value t117178 = get(T5_56079, NM(859), SITE(78152)); ({ const Value t117179[] = {q2_56083, get(q2_56083, NM(2782), SITE(78153)), Value(1.1), Value(true)}; invoke(t117178, NM(2049), SITE(78154), t117179, uint32_t(4)); }); });
if (truthy(({ const bool t117180 = equal(was_56084, ({ 0.0; undefined; })); t117180 ? Value(t117180) : get(r_56075, NM(105), SITE(78155)); }))) {
{
({ const Value t117181 = get(self, NM(1867), SITE(78156)); const Value t117182 = (truthy(get(r_56075, NM(105), SITE(78157))) ? TX(6745) : TX(6746)); const Value t117183 = element(t117181, t117182); const double t117184 = (num(t117183) + 1.0); put(t117181, t117182, Value(t117184)); t117184; });
(void)({ const Value t117185 = self; ({ const Value t117186[] = {q2_56083, Value(G.LONG_882), TX(6744), Value(0.15)}; invoke(t117185, NM(2167), SITE(78158), t117186, uint32_t(4)); }); });
}
}
if (truthy(get(r_56075, NM(105), SITE(78159)))) {
(void)({ const Value t117187 = get(get(r_56075, NM(105), SITE(78160)), NM(879), SITE(78161)); set(q2_56083, NM(2824), t117187, SITE(78162)); t117187; });
}
(void)({ const Value t117188 = add(get(T5_56079, NM(148), SITE(78163)), Value(1.2)); set(q2_56083, NM(2825), t117188, SITE(78164)); t117188; });
(void)({ Value t117190; t117190 = ({ const Value t117191 = self; const Value t117192 = get(t117191, NM(1969), SITE(78165)); if (t117192.none()) goto L117189; ({ const Value t117193[] = {made(SHAPE(1393), {q2_56083, (truthy(get(r_56075, NM(105), SITE(78166))) ? Value(9.0) : t_56076), ({ const Value t117194 = get(r_56075, NM(105), SITE(78167)); truthy(t117194) ? t117194 : made(SHAPE(1394), {get(r_56075, NM(522), SITE(78168)), Value(false)}); }), (truthy(get(r_56075, NM(105), SITE(78169))) ? TX(6745) : TX(6746))})}; call(t117192, t117191, t117193, uint32_t(1)); }); }); L117189: t117190; });
}
}
Value l_56082 = ({ const Value t117195 = S37_56080; ({ const Value t117196[] = {o_56074, get(r_56075, NM(133), SITE(78170))}; invoke(t117195, NM(2049), SITE(78171), t117196, uint32_t(2)); }); });
(void)({ const Value t117197 = ({ 0.0; undefined; }); set(o_56074, NM(2049), t117197, SITE(78172)); t117197; });
(void)({ const double t117198 = 0.0; set(o_56074, NM(2780), Value(t117198), SITE(78173)); t117198; });
(void)({ const Value t117199 = l_56082; set(o_56074, NM(2782), t117199, SITE(78174)); t117199; });
(void)({ const Value t117200 = get(r_56075, NM(879), SITE(78175)); set(o_56074, NM(2824), t117200, SITE(78176)); t117200; });
(void)({ const Value t117201 = (truthy(get(r_56075, NM(1297), SITE(78178))) ? get(r_56075, NM(133), SITE(78177)) : ({ 0.0; undefined; })); set(o_56074, NM(2820), t117201, SITE(78179)); t117201; });
(void)({ const Value t117202 = get(T5_56079, NM(859), SITE(78180)); ({ const Value t117203[] = {o_56074, l_56082, Value(Jmax(0.7, Jmin(3.0, num(add(t_56076, Value(0.5)))))), Value(true)}; invoke(t117202, NM(2049), SITE(78181), t117203, uint32_t(4)); }); });
if ((((!truthy(get(r_56075, NM(879), SITE(78182))) && (std::fabs((num(l_56082) - Jround(num(l_56082)))) < 0.2)) && less(l_56082, Value((-0.2)), 1)) && less(l_56082, Value((num(({ const Value t117204[] = {get(o_56074, NM(581), SITE(78183)), get(o_56074, NM(139), SITE(78184))}; call(G.lanesOf_244, undefined, t117204, uint32_t(2)); })) - 0.5)), 0))) {
{
(void)({ const double t117205 = Jround(num(l_56082)); set(o_56074, NM(537), Value(t117205), SITE(78185)); t117205; });
(void)({ const double t117206 = 0.0; set(o_56074, NM(2351), Value(t117206), SITE(78186)); t117206; });
}
}
(void)({ Value t117208; t117208 = ({ const Value t117209 = self; const Value t117210 = get(t117209, NM(1969), SITE(78187)); if (t117210.none()) goto L117207; ({ const Value t117211[] = {made(SHAPE(1393), {o_56074, t_56076, r_56075, why_56077})}; call(t117210, t117209, t117211, uint32_t(1)); }); }); L117207: t117208; });
if (!first3_56081) {
return undefined;
}
({ const Value t117212 = get(self, NM(1867), SITE(78188)); const Value t117213 = why_56077; const Value t117214 = element(t117212, t117213); const double t117215 = (num(t117214) + 1.0); put(t117212, t117213, Value(t117215)); t117215; });
(void)({ const double t117216 = 1.0; set(self, NM(2269), Value(t117216), SITE(78189)); t117216; });
(void)({ const Value t117217 = why_56077; set(self, NM(1297), t117217, SITE(78190)); t117217; });
if (!equal(how_56078, ({ 0.0; undefined; }))) {
(void)({ const Value t117218 = self; ({ const Value t117219[] = {o_56074, how_56078, TX(6744)}; invoke(t117218, NM(2167), SITE(78191), t117219, uint32_t(3)); }); });
}
return undefined;
}
// wish 24655
Value w8433(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_56316 = c[0]; Value p_56317 = c[1]; 
Value v_56318 = (truthy(get(p_56317, NM(1100), SITE(79071))) ? get(o_56316, NM(488), SITE(79067)) : Value(({ double t118025 = ({ Value t118023 = ({ const Value t118021 = self; ({ const Value t118022[] = {p_56317}; invoke(t118021, NM(500), SITE(79068), t118022, uint32_t(1)); }); }); (num(t118023) * num(get(o_56316, NM(196), SITE(79069)))); }); (t118025 * num(({ const Value t118024 = get(o_56316, NM(1071), SITE(79070)); truthy(t118024) ? t118024 : Value(1.0); }))); })));
if (({ Value t118026 = v_56318; less(t118026, get(o_56316, NM(103), SITE(79072)), 1); })) {
(void)(v_56318 = get(o_56316, NM(103), SITE(79073)));
}
if (truthy(get(p_56317, NM(486), SITE(79074)))) {
(void)(v_56318 = Value(({ Value t118028 = v_56318; Jmin(num(t118028), ({ double t118027 = (num(get(p_56317, NM(486), SITE(79075))) / 3.6); (t118027 * num(get(o_56316, NM(499), SITE(79076)))); })); })));
}
if (less(get(p_56317, NM(501), SITE(79077)), Value(0.0001), 1)) {
(void)(v_56318 = Value(({ Value t118030 = v_56318; Jmin(num(t118030), std::sqrt(({ Value t118029 = get(o_56316, NM(109), SITE(79078)); (num(t118029) / num(get(p_56317, NM(501), SITE(79079)))); }))); })));
}
return Value(({ Value t118035 = v_56318; (num(t118035) * (1.0 - num(({ const Value t118034 = ({ Value t118032; t118032 = ({ const Value t118033 = get(get(self, NM(4), SITE(79080)), NM(426), SITE(79081)); if (t118033.none()) goto L118031; get(t118033, NM(500), SITE(79082)); }); L118031: t118032; }); truthy(t118034) ? t118034 : Value(0.0); })))); }));
}
// cross 26055
Value w8500(const Call& c) { Globals& G = *now_; (void)c;     Value t_56821 = c[0]; 
return made(SHAPE(1409), {Value((-0.03)), listed({Value(0.2), Value((-0.22))}), listed({Value(0.24), Value((-0.26))}), Value((0.06 * num(({ const Value t119797[] = {Value((num(t_56821) * 0.6))}; call(G.sin2_1004, undefined, t119797, uint32_t(1)); }))))});
}
// eat 26073
Value w8511(const Call& c) { Globals& G = *now_; (void)c;     Value t_56834 = c[0]; 
Value u_56835 = ({ const Value t119827[] = {t_56834, Value(3.4), Value(0.5)}; call(G.tog_1015, undefined, t119827, uint32_t(3)); });
return made(SHAPE(1412), {({ const Value t119828[] = {listed({Value(0.27), Value((-0.18))}), listed({Value(0.15), Value(0.1)}), u_56835}; call(G.mid2_1016, undefined, t119828, uint32_t(3)); }), listed({Value(0.2), Value((-0.28))}), Value((0.1 + ({ double t119830 = (0.05 * num(({ const Value t119829[] = {Value((num(t_56834) * 9.0))}; call(G.sin2_1004, undefined, t119829, uint32_t(1)); }))); (t119830 * (1.0 - num(u_56835))); })))});
}
// sit 26112
Value w8526(const Call& c) { Globals& G = *now_; (void)c;     Value t_56858 = c[0]; 
return made(SHAPE(1419), {Value(0.47), Value((-0.03)), listed({Value(0.3), Value((-0.36))}), listed({Value(0.24), Value((-0.38))}), listed({listed({Value(0.46), Value(0.0)}), listed({Value(0.4), Value(0.0)})}), Value((0.05 * num(({ const Value t119867[] = {Value((num(t_56858) * 0.5))}; call(G.sin2_1004, undefined, t119867, uint32_t(1)); }))))});
}
// squeeze 26162
Value w8548(const Call& c) { Globals& G = *now_; (void)c;     Value t_56889 = c[0]; 
double u_56890 = (0.5 + (0.5 * num(({ const Value t119926[] = {Value((num(t_56889) * 2.6))}; call(G.sin2_1004, undefined, t119926, uint32_t(1)); }))));
return made(SHAPE(1429), {listed({Value(0.16), Value((-0.3))}), listed({Value((0.3 + (0.14 * u_56890))), Value((-0.26))}), Value((0.08 * num(({ const Value t119927[] = {Value((num(t_56889) * 5.0))}; call(G.sin2_1004, undefined, t119927, uint32_t(1)); })))), Value((0.03 * num(({ const Value t119928[] = {Value((num(t_56889) * 2.6))}; call(G.sin2_1004, undefined, t119928, uint32_t(1)); }))))});
}
// binoc 26205
Value w8579(const Call& c) { Globals& G = *now_; (void)c;     Value t_56919 = c[0]; 
return made(SHAPE(1412), {listed({Value(0.2), Value(0.14)}), listed({Value(0.18), Value(0.12)}), Value(((-0.06) + (0.04 * num(({ const Value t119974[] = {Value((num(t_56919) * 0.8))}; call(G.sin2_1004, undefined, t119974, uint32_t(1)); })))))});
}
// function 30467
Value w8719(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value q2_57408 = c[0]; 
return ({ const Value t120826 = element(q2_57408, 2.0); !truthy(t120826) ? t120826 : ({ const Value t120824 = self; ({ const Value t120825[] = {element(q2_57408, 0.0)}; invoke(t120824, NM(1415), SITE(81681), t120825, uint32_t(1)); }); }); });
}
// hash2 30781
Value w8767(const Call& c) { (void)c;     Value l_57560 = restArgs(c, 0); 
double h4_57561 = 2166136261.0;
for (Walk t121144(l_57560); t121144.next();) { Value v_57562 = t121144.now();
{
(void)(h4_57561 = ({ double t121145 = h4_57561; double(i32(t121145) ^ i32((double(i32((num(v_57562) * 7919.0)) | i32(0.0)) + 2654435769.0))); }));
(void)(h4_57561 = Jimul(({ double t121146 = h4_57561; double(i32(t121146) ^ i32(double(u32(h4_57561) >> (u32(15.0) & 31)))); }), 2246822507.0));
(void)(h4_57561 = ({ double t121147 = h4_57561; double(i32(t121147) ^ i32(double(u32(h4_57561) >> (u32(13.0) & 31)))); }));
}
}
return Value((double(u32(h4_57561) >> (u32(0.0) & 31)) / 4294967296.0));
}
// berth 32329
Value w8875(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value lane3_58060 = c[0]; Value len2_58061 = c[1]; Value t122846 = c[2]; if (t122846.undef()) t122846 = Value(less(({ const Value t122847 = self; invoke(t122847, NM(152), SITE(82972), nullptr, uint32_t(0)); }), Value(0.3), 0)); Value ahead3_58062 = t122846; Value t122848 = c[3]; if (t122848.undef()) t122848 = null; Value but_58063 = t122848; 
Value i_58064 = get(self, NM(135), SITE(82973)); bool rest5_58065 = equal(get(i_58064, NM(56), SITE(82974)), TX(41)); Value us_58066 = (less(get(self, NM(914), SITE(82976)), Value(0.0), 3) ? get(self, NM(914), SITE(82975)) : Value(2.0)); Value l_58067 = ({ const Value t122851 = ({ const Value t122849 = get(self, NM(198), SITE(82977)); ({ const Value t122850[] = {Value(function(w8876, "", 1, {but_58063, lane3_58060}, 2))}; invoke(t122849, NM(52), SITE(82978), t122850, uint32_t(1)); }); }); ({ const Value t122852[] = {Value(function(w8877, "", 1, {lane3_58060, self}, 2))}; invoke(t122851, NM(16), SITE(82979), t122852, uint32_t(1)); }); });
if (truthy(({ const Value t122854 = ({ const Value t122853 = get(self, NM(872), SITE(82980)); !truthy(t122853) ? t122853 : Value(equal(lane3_58060, TX(6765))); }); !truthy(t122854) ? t122854 : Value(less(get(get(self, NM(872), SITE(82981)), NM(879), SITE(82982)), Value(4.0), 1)); }))) {
(void)({ const Value t122855 = l_58067; ({ const Value t122856[] = {listed({get(get(self, NM(872), SITE(82983)), NM(77), SITE(82984)), get(get(self, NM(872), SITE(82985)), NM(58), SITE(82986))})}; invoke(t122855, NM(2), SITE(82987), t122856, uint32_t(1)); }); });
}
if (rest5_58065) {
{
for (Walk t122857(get(self, NM(198), SITE(82988))); t122857.next();) { Value g_58075 = t122857.now();
if (truthy(get(g_58075, NM(2876), SITE(82989)))) {
(void)({ const Value t122858 = l_58067; ({ const Value t122859[] = {listed({get(g_58075, NM(77), SITE(82990)), Value((num(get(g_58075, NM(58), SITE(82991))) - 4.0))})}; invoke(t122858, NM(2), SITE(82992), t122859, uint32_t(1)); }); });
}
}
}
}
Value docks_58069 = (rest5_58065 ? listed({Value(4.0), Value(3.0), Value(0.0)}) : ({ const Value t122864 = ({ const Value t122863 = ({ Arr* t122860 = array(1); spread(t122860, ({ const Value t122862 = ({ const Value t122861[] = {get(G.STOP_774, NM(904), SITE(82994))}; call(global(NM(169), SITE(82993)), undefined, t122861, uint32_t(1)); }); invoke(t122862, NM(458), SITE(82995), nullptr, uint32_t(0)); })); Value{t122860}; }); invoke(t122863, NM(216), SITE(82996), nullptr, uint32_t(0)); }); ({ const Value t122865[] = {Value(function(w8881, "", 1, {lane3_58060, us_58066, ahead3_58062}, 2))}; invoke(t122864, NM(52), SITE(82997), t122865, uint32_t(1)); }); })); Value beside5_58071 = Value(function(w8883, "beside5", 1, {len2_58061, l_58067, self}, 2));
for (Walk t122866(docks_58069); t122866.next();) { Value q2_58085 = t122866.now();
{
Box* x_58086 = box(f8882(q2_58085, i_58064));
for (Walk t122867(l_58067); t122867.next();) { const Value t122868 = listOf(t122867.now()); Value s2_58087 = element(t122868, 0.0); Value n3_58088 = element(t122868, 1.0); Value t122869 = element(t122868, 2.0); if (t122869.undef()) t122869 = Value(0.0); Value in__58089 = t122869;
if (less(s2_58087, x_58086->v, 1)) {
(void)(x_58086->v = Value(({ Value t122873 = x_58086->v; Jmin(num(t122873), ({ double t122872 = (num(s2_58087) - (num(add(n3_58088, len2_58061)) / 2.0)); (t122872 - ({ double t122871 = G.KEEP3_1162; Jmax(Jmax(t122871, num(add(({ const Value t122870[] = {len2_58061}; call(G.need_1183, undefined, t122870, uint32_t(1)); }), Value(0.15)))), num(in__58089)); })); })); })));
}
}
if (truthy(({ const Value t122885 = ({ const Value t122880 = ({ const Value t122877 = ({ const bool t122875 = (({ Value t122874 = f8882(q2_58085, i_58064); (num(t122874) - num(x_58086->v)); }) < 1.6); !t122875 ? Value(t122875) : f8879(x_58086->v, l_58067, len2_58061, lane3_58060, rest5_58065); }); !truthy(t122877) ? t122877 : Value(((!equal(lane3_58060, TX(1163)) || rest5_58065) || !truthy(({ const Value t122876[] = {x_58086->v}; call(beside5_58071, undefined, t122876, uint32_t(1)); })))); }); !truthy(t122880) ? t122880 : ({ const bool t122879 = (!equal(lane3_58060, TX(6765)) || rest5_58065); t122879 ? Value(t122879) : ({ const Value t122878[] = {x_58086->v, len2_58061, get(i_58064, NM(77), SITE(82998)), get(self, NM(785), SITE(82999))}; call(G.opens_1184, undefined, t122878, uint32_t(4)); }); }); }); !truthy(t122885) ? t122885 : ({ const Value t122884 = ({ const Value t122881 = ahead3_58062; truthy(t122881) ? t122881 : Value(rest5_58065); }); truthy(t122884) ? t122884 : Value(!truthy(({ const Value t122882 = l_58067; ({ const Value t122883[] = {Value(function(w8886, "", 1, {Value(reinterpret_cast<uint64_t>(x_58086), 0)}, 2))}; invoke(t122882, NM(55), SITE(83000), t122883, uint32_t(1)); }); }))); }); }))) {
return made(SHAPE(1471), {q2_58085, x_58086->v});
}
}
}
return null;
}
// function 33007
Value w8926(const Call& c) { (void)c;   const Value S37_58272 = c.fn->held_()[0]; const Value s2_58274 = c.fn->held_()[1]; const double gap3_58279 = num(c.fn->held_()[2]); const Value v_58278 = c.fn->held_()[3];  Value c2_58285 = c[0]; Value i_58286 = c[1]; 
return ({ const Value t123615 = c2_58285; ({ const Value t123616[] = {Value(({ Value t123617 = get(S37_58272, NM(7), SITE(83757)); (num(t123617) - ((num(s2_58274) * num(i_58286)) * gap3_58279)); })), get(c2_58285, NM(133), SITE(83758)), made(SHAPE(207), {v_58278})}; invoke(t123615, NM(945), SITE(83759), t123616, uint32_t(3)); }); });
}
// stall 33064
Value w8934(const Call& c) { (void)c;     Value o_58301 = c[0]; Value t123708 = c[1]; if (t123708.undef()) t123708 = TX(718); Value eat_58302 = t123708; 
return Value(function(w8935, "", 1, {o_58301, eat_58302}, 0));
}
// snack 36886
Value w8985(const Call& c) { Globals& G = *now_; (void)c;     Value S37_58431 = c[0]; 
Value L3_58432 = get(get(S37_58431, NM(966), SITE(84243)), NM(78), SITE(84244)); Value l_58433 = ({ Arr* t124274 = array(1); spread(t124274, G.FOOD_1312); Value{t124274}; });
if (less(get(get(S37_58431, NM(966), SITE(84245)), NM(129), SITE(84246)), Value(10.0), 0)) {
(void)({ const Value t124275 = l_58433; ({ const Value t124276[] = {Value(4.0), Value(1.0)}; invoke(t124275, NM(333), SITE(84247), t124276, uint32_t(2)); }); });
}
if ((equal(L3_58432, TX(35)) || equal(L3_58432, TX(42)))) {
(void)({ const Value t124277 = l_58433; ({ const Value t124278[] = {listed({TX(726), TX(718)}), listed({TX(745), TX(717)})}; invoke(t124277, NM(2), SITE(84248), t124278, uint32_t(2)); }); });
}
if (equal(L3_58432, TX(74))) {
(void)({ const Value t124279 = l_58433; ({ const Value t124280[] = {listed({TX(880), TX(718)}), listed({TX(733), TX(718)}), listed({TX(887), TX(718)})}; invoke(t124279, NM(2), SITE(84249), t124280, uint32_t(3)); }); });
}
if (equal(L3_58432, TX(136))) {
(void)({ const Value t124281 = l_58433; ({ const Value t124282[] = {listed({TX(880), TX(718)}), listed({TX(587), TX(1011)}), listed({TX(887), TX(718)})}; invoke(t124281, NM(2), SITE(84250), t124282, uint32_t(3)); }); });
}
if (equal(L3_58432, TX(57))) {
(void)({ const Value t124283 = l_58433; ({ const Value t124284[] = {listed({TX(733), TX(718)}), listed({TX(887), TX(718)})}; invoke(t124283, NM(2), SITE(84251), t124284, uint32_t(2)); }); });
}
if (equal(L3_58432, TX(33))) {
(void)({ const Value t124285 = l_58433; ({ const Value t124286[] = {listed({TX(587), TX(1011)}), listed({TX(887), TX(718)})}; invoke(t124285, NM(2), SITE(84252), t124286, uint32_t(2)); }); });
}
return ({ const Value t124287 = S37_58431; ({ const Value t124288[] = {l_58433}; invoke(t124287, NM(946), SITE(84253), t124288, uint32_t(1)); }); });
}
// function 37363
Value w9003(const Call& c) { (void)c;   const Value buy2_58493 = c.fn->held_()[0];   
return get(buy2_58493, NM(885), SITE(84576));
}
// slide 39248
static Sleeper g9129(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; Value self = c.self;  Value a2_58906 = c[0]; Value x_58907 = c[1]; Value t126928 = c[2]; if (t126928.undef()) t126928 = Value(1.2); Value v_58908 = t126928; Value t126929 = c[3]; if (t126929.undef()) t126929 = Value(false); Value back5_58909 = t126929; 
double d_58910 = (less(x_58907, get(a2_58906, NM(7), SITE(86201)), 1) ? 1.0 : (-1.0));
if (!truthy(back5_58909)) {
(void)({ const double t126930 = d_58910; set(a2_58906, NM(139), Value(t126930), SITE(86202)); t126930; });
}
while ((((num(x_58907) - num(get(a2_58906, NM(7), SITE(86203)))) * d_58910) > 0.01)) {
{
(void)({ const Value t126931 = a2_58906; const Value t126933 = get(t126931, NM(7), SITE(86204)); const Value t126934 = add(t126933, Value((d_58910 * ({ double t126935 = (num(v_58908) * num((co_await Rest{undefined}))); Jmin(t126935, ((num(x_58907) - num(get(a2_58906, NM(7), SITE(86205)))) * d_58910)); })))); set(t126931, NM(7), t126934, SITE(86206)); t126934; });
(void)({ const Value t126936 = get(a2_58906, NM(7), SITE(86207)); set(a2_58906, NM(553), t126936, SITE(86208)); t126936; });
}
}
co_return undefined;
}
Value w9129(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g9129(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// before_ 39749
Value w9217(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_59165 = c[0]; Value z_59166 = c[1]; 
Value M7_59167 = get(self, NM(2488), SITE(87041)); double e_59168 = ({ double t127759 = (num(x_59165) - num(get(M7_59167, NM(7), SITE(87042)))); (t127759 * (less(get(self, NM(553), SITE(87043)), Value(0.0), 0) ? (-1.0) : 1.0)); });
return Value((((e_59168 > (((-num(get(M7_59167, NM(58), SITE(87044)))) / 2.0) - 0.4)) && (e_59168 < ({ double t127761 = ((num(get(M7_59167, NM(58), SITE(87045))) / 2.0) + 1.2); (t127761 + (num(({ const Value t127760[] = {get(self, NM(553), SITE(87046))}; call(G.abs7_1344, undefined, t127760, uint32_t(1)); })) * 2.5)); }))) && less(({ const Value t127762[] = {Value((num(z_59166) - num(({ const Value t127763 = self; ({ const Value t127764[] = {x_59165}; invoke(t127763, NM(537), SITE(87047), t127764, uint32_t(1)); }); }))))}; call(G.abs7_1344, undefined, t127762, uint32_t(1)); }), Value(1.4), 0)));
}
// ladder 40163
Value w9299(const Call& c) { Globals& G = *now_; (void)c;     Value K_59610 = c[0]; Value a2_59611 = c[1]; Value x_59612 = c[2]; Value y_59613 = c[3]; Value m3_59614 = c[4]; Value t_59615 = c[5]; 
Value P15_59616 = ({ const Value t128432[] = {K_59610, a2_59611, x_59612, y_59613, m3_59614}; call(G.pen2_1366, undefined, t128432, uint32_t(5)); }); Value q2_59617 = ({ const Value t128433[] = {TX(1113)}; call(t_59615, undefined, t128433, uint32_t(1)); });
(void)({ const Value t128434 = P15_59616; ({ const Value t128435[] = {listed({listed({Value((-0.5)), Value(0.0)}), listed({Value(0.1), Value(3.2)})}), q2_59617, Value(0.05)}; invoke(t128434, NM(48), SITE(87442), t128435, uint32_t(3)); }); });
(void)({ const Value t128436 = P15_59616; ({ const Value t128437[] = {listed({listed({Value((-0.2)), Value(0.0)}), listed({Value(0.35), Value(3.2)})}), q2_59617, Value(0.05)}; invoke(t128436, NM(48), SITE(87443), t128437, uint32_t(3)); }); });
{ double i_59618 = 1.0;
for (; (i_59618 < 10.0); (i_59618 = (i_59618 + 1.0))) {
(void)({ const Value t128439 = P15_59616; ({ const Value t128440[] = {listed({listed({Value(((-0.5) + (i_59618 * 0.06))), Value((i_59618 * 0.32))}), listed({Value(((-0.2) + (i_59618 * 0.055))), Value((i_59618 * 0.32))})}), q2_59617}; invoke(t128439, NM(48), SITE(87444), t128440, uint32_t(2)); }); });
} }
return undefined;
}
// ice 40385
Value w9327(const Call& c) { Globals& G = *now_; (void)c;     Value K_59842 = c[0]; Value a2_59843 = c[1]; Value x_59844 = c[2]; Value y_59845 = c[3]; Value m3_59846 = c[4]; 
return ({ const Value t128825 = ({ const Value t128824[] = {K_59842, a2_59843, x_59844, y_59845, m3_59846}; call(G.pen2_1366, undefined, t128824, uint32_t(5)); }); ({ const Value t128826[] = {Value((-0.16)), Value(0.0), Value(0.32), Value(0.34), ({ const Value t128827 = K_59842; ({ const Value t128828[] = {listed({Value(206.0), Value(230.0), Value(238.0)}), Value(0.85)}; invoke(t128827, NM(248), SITE(87659), t128828, uint32_t(2)); }); }), Value(false)}; invoke(t128825, NM(107), SITE(87660), t128826, uint32_t(6)); }); });
}
// closePath 46490
Value w9459(const Call& c) { (void)c;   const Value p_60464 = c.fn->held_()[0];   
(void)({ const Value t130442 = p_60464; invoke(t130442, NM(179), SITE(88816), nullptr, uint32_t(0)); });
return undefined;
}
// function 46688
Value w9480(const Call& c) { (void)c;     Value a2_60542 = c[0]; 
return element(a2_60542, 1.0);
}
// drum 48112
Value w9558(const Call& c) { Globals& G = *now_; (void)c;      
return G.drum_1721;
}
// end 48243
Value w9615(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value i_60687 = c[0]; 
return Value(({ Value t130858 = ({ const Value t130852[] = {Value(({ double t130857 = ({ Value t130856 = ({ Value t130855 = add(i_60687, Value(0.15)); add(t130855, Value((0.7 * num(({ const Value t130853 = self; ({ const Value t130854[] = {Value(0.0), i_60687}; invoke(t130853, NM(197), SITE(89084), t130854, uint32_t(2)); }); }))))); }); (num(t130856) * G.G6_1525); }); (t130857 / G.STEP5_1523); }))}; call(G.round5_1527, undefined, t130852, uint32_t(1)); }); (num(t130858) * G.STEP5_1523); }));
}
// function 48313
Value w9634(const Call& c) { (void)c;   const Value o_60767 = c.fn->held_()[0]; const Value u_60774 = c.fn->held_()[1];   
return Value((num(add(o_60767, u_60774)) - 0.2));
}
// function 48357
Value w9649(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[3];  const Value e_60832 = c.fn->held_()[0]; const Value j_60780 = c.fn->held_()[1]; Box* i_60836 = reinterpret_cast<Box*>(c.fn->held_()[2].b);  Value q2_60837 = c[0]; 
return ({ const Value t131182[] = {get(self, NM(131), SITE(89282)), add(Value(({ double t131183 = (G.SALT_1524 + 100.0); (t131183 + (num(e_60832) * 12.0)); })), q2_60837), j_60780, i_60836->v}; call(G.hash_228, undefined, t131182, uint32_t(4)); });
}
// S5 48635
Value w9700(const Call& c) { (void)c;     Value t_61115 = c[0]; 
return Value(({ double t131684 = (num(t_61115) * num(t_61115)); (t131684 * (3.0 - (2.0 * num(t_61115)))); }));
}
// join 48713
Value w9712(const Call& c) { Globals& G = *now_; (void)c;     Value a2_61173 = c[0]; Value b_61174 = c[1]; Value k_61175 = c[2]; 
Value h4_61176 = ({ const Value t131722[] = {Value((0.5 + ((0.5 * (num(a2_61173) - num(b_61174))) / num(k_61175))))}; call(G.clamp4_224, undefined, t131722, uint32_t(1)); });
return ({ Value t131724 = add(b_61174, Value(((num(a2_61173) - num(b_61174)) * num(h4_61176)))); add(t131724, Value(({ double t131723 = (num(k_61175) * num(h4_61176)); (t131723 * (1.0 - num(h4_61176))); }))); });
}
// cb 48948
Value w9721(const Call& c) { Globals& G = *now_; (void)c;     Value W9_61272 = c[0]; Value seed2_61273 = c[1]; Value r_61274 = c[2]; Value p_61275 = c[3]; 
Value l_61276 = Value(array()); double foot8_61277 = 0.115; Value age2_61278 = ({ const Value t131888 = ({ Value t131886; t131886 = ({ const Value t131887 = p_61275; if (t131887.none()) goto L131885; get(t131887, NM(1164), SITE(89424)); }); L131885: t131886; }); !t131888.none() ? t131888 : Value(1.0); }); double x_61279 = (num(W9_61272) * num(({ const Value t131889[] = {Value(0.56), Value(0.64)}; call(r_61274, undefined, t131889, uint32_t(2)); }))); Value k_61280 = (less(age2_61278, Value(0.5), 0) ? ({ const Value t131890[] = {Value(0.7), Value(0.8)}; call(r_61274, undefined, t131890, uint32_t(2)); }) : Value(0.87)); double wa_61281 = ({ double t131892 = (num(W9_61272) * 0.22); Jmin(t131892, num(({ const Value t131891[] = {Value(0.2), Value(0.28)}; call(r_61274, undefined, t131891, uint32_t(2)); }))); });
(void)({ const Value t131893[] = {l_61276, r_61274, Value((x_61279 - (wa_61281 * num(({ const Value t131894[] = {Value(1.5), Value(2.1)}; call(r_61274, undefined, t131894, uint32_t(2)); }))))), Value((x_61279 + (wa_61281 * num(({ const Value t131895[] = {Value(1.7), Value(2.3)}; call(r_61274, undefined, t131895, uint32_t(2)); }))))), Value(foot8_61277), ({ const Value t131896[] = {Value(0.05), Value(0.085)}; call(r_61274, undefined, t131896, uint32_t(2)); }), Value(16.0)}; call(G.bank2_1570, undefined, t131893, uint32_t(7)); });
(void)({ double t131898 = (num(k_61280) - foot8_61277); double t131899 = (3.0 + double(i32((num(call(r_61274, undefined, nullptr, uint32_t(0))) * 2.0)) | i32(0.0))); Value t131900 = ({ const Value t131897[] = {Value((-0.1)), Value(0.0)}; call(r_61274, undefined, t131897, uint32_t(2)); }); f1758(l_61276, r_61274, x_61279, foot8_61277, Value(t131898), wa_61281, t131899, t131900, W9_61272, (less(age2_61278, Value(0.5), 0) ? 0.0 : 2.0)); });
{ double i_61282 = 0.0; double n3_61283 = (2.0 + double(i32((num(call(r_61274, undefined, nullptr, uint32_t(0))) * 2.0)) | i32(0.0)));
for (; (i_61282 < n3_61283); (i_61282 = (i_61282 + 1.0))) {
{
double u_61284 = (num(({ double t131903 = i_61282; add(Value(t131903), ({ const Value t131902[] = {Value(0.2), Value(0.8)}; call(r_61274, undefined, t131902, uint32_t(2)); })); })) / n3_61283);
(void)({ double t131910 = ({ double t131907 = ({ double t131905 = (num(k_61280) - foot8_61277); (t131905 * num(({ const Value t131904[] = {Value(0.62), Value(0.16), Value(u_61284)}; call(G.mix3_225, undefined, t131904, uint32_t(3)); }))); }); (t131907 * num(({ const Value t131906[] = {Value(0.8), Value(1.15)}; call(r_61274, undefined, t131906, uint32_t(2)); }))); }); double t131911 = (wa_61281 * num(({ const Value t131908[] = {Value(0.42), Value(0.22), Value(u_61284)}; call(G.mix3_225, undefined, t131908, uint32_t(3)); }))); f1757(l_61276, r_61274, Value((x_61279 + (wa_61281 * (1.05 + (1.15 * u_61284))))), Value(foot8_61277), Value(t131910), t131911, Value(1.9), ({ const Value t131909[] = {Value((-0.2)), Value(0.0)}; call(r_61274, undefined, t131909, uint32_t(2)); }), Value(0.04)); });
}
} }
return listed({l_61276, made(SHAPE(1571), {Value(3.0), Value(7.0), Value(foot8_61277), Value(1.0), Value(function(w9722, "calm", 2, {}, 2))}), made(SHAPE(1572), {Value(foot8_61277), Value(1.0), Value(0.08), Value(0.46), Value(0.5), Value(x_61279), Value(wa_61281), k_61280})});
}
// frac 49154
Value w9740(const Call& c) { Globals& G = *now_; (void)c;     Value W9_61516 = c[0]; Value seed2_61517 = c[1]; Value ph_61518 = c[2]; 
Value r_61519 = ({ const Value t132216[] = {seed2_61517, Value(25.0)}; call(G.dice3_1566, undefined, t132216, uint32_t(2)); }); Value s2_61520 = ({ const Value t132217[] = {Value(0.0), Value(9.0)}; call(r_61519, undefined, t132217, uint32_t(2)); }); Value s22_61521 = ({ const Value t132218[] = {Value(0.0), Value(9.0)}; call(r_61519, undefined, t132218, uint32_t(2)); }); Value lean5_61522 = ({ const Value t132219[] = {Value(0.25), Value(0.6)}; call(r_61519, undefined, t132219, uint32_t(2)); });
return Value(function(w9741, "", 2, {lean5_61522, s2_61520, ph_61518, s22_61521, W9_61516}, 2));
}
// add10 50623
Value f9811(Value k_61936, double w_61937, Value l_61932) { 
return ({ const Value t133091 = l_61932; ({ const Value t133092[] = {listed({k_61936, Value(w_61937)})}; invoke(t133091, NM(2), SITE(90147), t133092, uint32_t(1)); }); });
}
// launch 51237
Value w9861(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_62186 = c[0]; Value k_62187 = c[1]; 
Value R4_62188 = element(G.RATES2_1658, k_62187); Value r_62189 = get(self, NM(1295), SITE(90997)); Value z_62190 = ({ const Value t134047[] = {element(get(R4_62188, NM(133), SITE(90998)), 0.0), element(get(R4_62188, NM(133), SITE(90999)), 1.0), call(r_62189, undefined, nullptr, uint32_t(0))}; call(G.mix3_225, undefined, t134047, uint32_t(3)); }); double m3_62191 = ({ Value t134048 = get(K_62186, NM(196), SITE(91000)); (num(t134048) / num(add(z_62190, get(K_62186, NM(300), SITE(91001))))); }); Value L3_62192 = ({ Value t134052 = get(K_62186, NM(77), SITE(91002)); add(t134052, Value((({ Value t134051 = get(get(K_62186, NM(107), SITE(91003)), NM(7), SITE(91004)); (num(t134051) - num(({ const Value t134049 = K_62186; ({ const Value t134050[] = {get(K_62186, NM(77), SITE(91005)), z_62190}; invoke(t134049, NM(311), SITE(91006), t134050, uint32_t(2)); }); }))); }) / m3_62191))); }); Value Q4_62193 = ({ Value t134056 = get(K_62186, NM(77), SITE(91007)); add(t134056, Value((({ Value t134055 = get(K_62186, NM(315), SITE(91008)); (num(t134055) - num(({ const Value t134053 = K_62186; ({ const Value t134054[] = {get(K_62186, NM(77), SITE(91009)), z_62190}; invoke(t134053, NM(311), SITE(91010), t134054, uint32_t(2)); }); }))); }) / m3_62191))); }); double W9_62194 = (num(Q4_62193) - num(L3_62192)); double wd_62195 = (less(get(get(K_62186, NM(145), SITE(91011)), NM(288), SITE(91012)), Value(0.0), 1) ? (-1.0) : 1.0); Value v_62196 = ({ const Value t134057 = get(get(K_62186, NM(146), SITE(91013)), NM(182), SITE(91014)); truthy(t134057) ? t134057 : Value(0.0); });
if (truthy(({ const Value t134059 = ({ const Value t134058 = get(K_62186, NM(430), SITE(91015)); !truthy(t134058) ? t134058 : get(R4_62188, NM(846), SITE(91016)); }); !truthy(t134059) ? t134059 : Value(less(z_62190, Value(45.0), 0)); }))) {
return null;
}
double sp_62197 = ({ double t134060 = Jmax(5.0, std::fabs(num(get(get(K_62186, NM(145), SITE(91017)), NM(288), SITE(91018))))); (t134060 * num(get(R4_62188, NM(196), SITE(91019)))); });
double rel_62198 = ((wd_62195 * sp_62197) - num(v_62196));
double s2_62199 = ((rel_62198 < 0.0) ? (-1.0) : 1.0);
(void)(rel_62198 = (s2_62199 * num(({ const Value t134061[] = {Value(std::fabs(rel_62198)), Value((W9_62194 / 13.0)), Value((W9_62194 / num(get(R4_62188, NM(550), SITE(91020)))))}; call(G.clamp4_224, undefined, t134061, uint32_t(3)); }))));
Value X_62200 = ((s2_62199 < 0.0) ? add(Q4_62193, Value(3.0)) : Value((num(L3_62192) - 3.0)));
Value e_62201 = made(SHAPE(1599), {k_62187, z_62190, X_62200, add(Value(rel_62198), v_62196), Value(rel_62198), Value(s2_62199), Value(wd_62195), Value(0.0), Value(({ double t134066 = (({ const Value t134062 = self; const Value t134064 = get(t134062, NM(140), SITE(91021)); const double t134065 = (num(t134064) + 1.0); set(t134062, NM(140), Value(t134065), SITE(91022)); t134065; }) * 7.0); (t134066 + double(i32((num(call(r_62189, undefined, nullptr, uint32_t(0))) * 900.0)) | i32(0.0))); })), (truthy(get(R4_62188, NM(846), SITE(91025))) ? Value(0.0) : ({ const Value t134067[] = {get(R4_62188, NM(2970), SITE(91023)), get(R4_62188, NM(2971), SITE(91024)), call(r_62189, undefined, nullptr, uint32_t(0))}; call(G.mix3_225, undefined, t134067, uint32_t(3)); })), call(r_62189, undefined, nullptr, uint32_t(0)), Value(({ double t134068 = (less(call(r_62189, undefined, nullptr, uint32_t(0)), Value(0.5), 0) ? (-1.0) : 1.0); (t134068 * (1.5 + (3.0 * num(call(r_62189, undefined, nullptr, uint32_t(0)))))); }))});
(void)({ const Value t134069 = get(self, NM(198), SITE(91026)); ({ const Value t134070[] = {e_62201}; invoke(t134069, NM(2), SITE(91027), t134070, uint32_t(1)); }); });
return e_62201;
}
// ease5 53034
Value w9997(const Call& c) { Globals& G = *now_; (void)c;     Value u_63464 = c[0]; 
(void)(u_63464 = ({ const Value t136915[] = {u_63464}; call(G.clamp8_1675, undefined, t136915, uint32_t(1)); }));
return Value(({ double t136917 = ({ Value t136916 = u_63464; (num(t136916) * num(u_63464)); }); (t136917 * (3.0 - (2.0 * num(u_63464)))); }));
}
// seaShare 56660
Value w10267(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_64604 = c[0]; Value z_64605 = c[1]; Value t139461 = c[2]; if (t139461.undef()) t139461 = ({ const Value t139462 = get(self, NM(4), SITE(94870)); ({ const Value t139463[] = {X_64604}; invoke(t139462, NM(416), SITE(94871), t139463, uint32_t(1)); }); }); Value b_64606 = t139461; 
Value G17_64607 = get(self, NM(389), SITE(94872));
if (({ Value t139464 = get(self, NM(3017), SITE(94873)); equal(t139464, ({ 0.0; undefined; })); })) {
(void)({ const Value t139470 = ({ const bool t139469 = !truthy(get(get(get(self, NM(4), SITE(94874)), NM(78), SITE(94875)), NM(153), SITE(94876))); !t139469 ? Value(t139469) : ({ const Value t139467 = ({ const Value t139465 = global(NM(50), SITE(94877)); ({ const Value t139466[] = {G17_64607}; invoke(t139465, NM(1319), SITE(94878), t139466, uint32_t(1)); }); }); ({ const Value t139468[] = {Value(function(w10268, "", 1, {}, 2))}; invoke(t139467, NM(55), SITE(94879), t139468, uint32_t(1)); }); }); }); set(self, NM(3017), t139470, SITE(94880)); t139470; });
}
if (!truthy(get(self, NM(3017), SITE(94881)))) {
return ({ double t139471 = (truthy(get(element(G17_64607, element(b_64606, 0.0)), NM(477), SITE(94882))) ? (1.0 - num(element(b_64606, 2.0))) : 0.0); add(Value(t139471), (truthy(get(element(G17_64607, element(b_64606, 1.0)), NM(477), SITE(94883))) ? element(b_64606, 2.0) : Value(0.0))); });
}
if (less(z_64605, Value(150.0), 1)) {
{
Value u_64609 = ({ const Value t139472[] = {z_64605, Value(150.0), Value(1100.0)}; call(G.ease_227, undefined, t139472, uint32_t(3)); });
(void)(b_64606 = ({ const Value t139473 = get(self, NM(4), SITE(94884)); ({ const Value t139474[] = {add(X_64604, Value((num(u_64609) * ({ double t139479 = ({ double t139477 = (560.0 * num(({ const Value t139475[] = {get(get(self, NM(4), SITE(94885)), NM(131), SITE(94886)), Value(623.0), Value((num(z_64605) / 760.0))}; call(G.noise_229, undefined, t139475, uint32_t(3)); }))); (t139477 + (260.0 * num(({ const Value t139476[] = {get(get(self, NM(4), SITE(94887)), NM(131), SITE(94888)), Value(624.0), Value((num(z_64605) / 210.0))}; call(G.noise_229, undefined, t139476, uint32_t(3)); })))); }); (t139479 + (70.0 * num(({ const Value t139478[] = {get(get(self, NM(4), SITE(94889)), NM(131), SITE(94890)), Value(628.0), Value((num(z_64605) / 60.0))}; call(G.noise_229, undefined, t139478, uint32_t(3)); })))); }))))}; invoke(t139473, NM(416), SITE(94891), t139474, uint32_t(1)); }); }));
}
}
return ({ double t139480 = (truthy(get(element(G17_64607, element(b_64606, 0.0)), NM(477), SITE(94892))) ? (1.0 - num(element(b_64606, 2.0))) : 0.0); add(Value(t139480), (truthy(get(element(G17_64607, element(b_64606, 1.0)), NM(477), SITE(94893))) ? element(b_64606, 2.0) : Value(0.0))); });
}
// between 56724
Value w10271(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value n3_64645 = c[0]; Value f3_64646 = c[1]; Value u_64647 = c[2]; 
double i_64648 = std::floor(num(u_64647)); Value r_64649 = element(get(self, NM(641), SITE(94977)), n3_64645); Value a2_64650 = ({ Value t139619 = get(r_64649, NM(197), SITE(94978)); element(t139619, ({ const Value t139617 = self; ({ const Value t139618[] = {n3_64645, f3_64646, Value(i_64648)}; invoke(t139617, NM(1404), SITE(94979), t139618, uint32_t(3)); }); })); }); Value b_64651 = ({ Value t139622 = get(r_64649, NM(197), SITE(94980)); element(t139622, ({ const Value t139620 = self; ({ const Value t139621[] = {n3_64645, f3_64646, Value((i_64648 + 1.0))}; invoke(t139620, NM(1404), SITE(94981), t139621, uint32_t(3)); }); })); });
return add(a2_64650, Value(({ double t139623 = (num(b_64651) - num(a2_64650)); (t139623 * (num(u_64647) - i_64648)); })));
}
// arm3 56930
Value f10294(double x_64801, double y_64802, double a2_64803, double len2_64804, double w_64805, double deep4_64806, Value m3_64799, Value s2_64798) { Globals& G = *now_; 
double x12_64807 = (x_64801 + (std::sin(a2_64803) * len2_64804)); double y12_64808 = (y_64802 + (std::cos(a2_64803) * len2_64804)); double u_64809 = (std::cos(a2_64803) * w_64805); double v_64810 = ((-std::sin(a2_64803)) * w_64805);
(void)({ const Value t139855 = m3_64799; ({ const Value t139856[] = {listed({listed({Value((x_64801 - u_64809)), Value((y_64802 - v_64810))}), listed({Value((x12_64807 - (u_64809 * 0.8))), Value((y12_64808 - (v_64810 * 0.8)))}), listed({Value((x12_64807 + (u_64809 * 0.8))), Value((y12_64808 + (v_64810 * 0.8)))}), listed({Value((x_64801 + u_64809)), Value((y_64802 + v_64810))})})}; invoke(t139855, NM(2), SITE(95132), t139856, uint32_t(1)); }); });
if (!truthy(deep4_64806)) {
{
(void)({ const Value t139857 = m3_64799; ({ const Value t139858[] = {({ const Value t139859[] = {Value(x12_64807), Value((y12_64808 + 0.03)), Value(0.1), add(s2_64798, lengthOf(m3_64799, SITE(95133)))}; call(G.spiky_1910, undefined, t139859, uint32_t(4)); })}; invoke(t139857, NM(2), SITE(95134), t139858, uint32_t(1)); }); });
return undefined;
}
}
double n3_64811 = (2.0 + (less(({ const Value t139860[] = {s2_64798, add(Value(40.0), lengthOf(m3_64799, SITE(95135)))}; call(G.hash_228, undefined, t139860, uint32_t(2)); }), Value(0.45), 0) ? 1.0 : 0.0));
{ double i_64812 = 0.0;
for (; (i_64812 < n3_64811); (i_64812 = (i_64812 + 1.0))) {
(void)({ double t139865 = ((a2_64803 * 0.4) + ({ double t139863 = (i_64812 - ((n3_64811 - 1.0) / 2.0)); (t139863 * (0.75 + (0.4 * num(({ const Value t139862[] = {s2_64798, add(Value(50.0), lengthOf(m3_64799, SITE(95136)))}; call(G.hash_228, undefined, t139862, uint32_t(2)); }))))); })); f10294(x12_64807, (y12_64808 - 0.02), t139865, (len2_64804 * (0.55 + (0.25 * num(({ const Value t139864[] = {s2_64798, add(Value(60.0), lengthOf(m3_64799, SITE(95137)))}; call(G.hash_228, undefined, t139864, uint32_t(2)); }))))), (w_64805 * 0.75), (deep4_64806 - 1.0), m3_64799, s2_64798); });
} }
return undefined;
}
// function 56966
Value w10301(const Call& c) { (void)c;   const Value l_64835 = c.fn->held_()[0];  Value a2_64836 = c[0]; Value p_64837 = c[1]; Value i_64838 = c[2]; 
Value q2_64839 = element(l_64835, ({ Value t139893 = add(i_64838, Value(1.0)); Jmod(num(t139893), num(lengthOf(l_64835, SITE(95146)))); }));
return Value(({ Value t139896 = add(a2_64836, Value(({ Value t139894 = element(p_64837, 0.0); (num(t139894) * num(element(q2_64839, 1.0))); }))); (num(t139896) - ({ Value t139895 = element(q2_64839, 0.0); (num(t139895) * num(element(p_64837, 1.0))); })); }));
}
// over6 63049
Value w10463(const Call& c) { (void)c;     Value first3_65822 = c[0]; 
return Value(function(w10464, "", 9, {first3_65822}, 2));
}
// summer 63338
Value w10498(const Call& c) { Globals& G = *now_; (void)c;     Value e_65973 = c[0]; 
return ({ const bool t142754 = (less(get(e_65973, NM(348), SITE(96878)), Value(135.0), 1) && less(get(e_65973, NM(348), SITE(96879)), Value(265.0), 0)); !t142754 ? Value(t142754) : ({ const Value t142753[] = {e_65973}; call(G.day2_2028, undefined, t142753, uint32_t(1)); }); });
}
// lungolago 63729
Value w10540(const Call& c) { Globals& G = *now_; (void)c;     Value K_66107 = c[0]; Value q2_66108 = c[1]; Value T5_66109 = c[2]; 
Value P15_66110 = ({ const Value t142942[] = {K_66107, T5_66109}; call(G.Pk_2051, undefined, t142942, uint32_t(2)); });
(void)({ const Value t142943 = P15_66110; ({ const Value t142944[] = {Value((-14.0)), Value(0.0), Value(28.0), Value(0.55), listed({Value(178.0), Value(170.0), Value(154.0)})}; invoke(t142943, NM(107), SITE(97019), t142944, uint32_t(5)); }); });
for (Walk t142945(listed({listed({Value((-11.0)), Value(8.4)}), listed({Value((-3.0)), Value(9.6)}), listed({Value(5.0), Value(8.0)}), listed({Value(12.0), Value(9.0)})})); t142945.next();) { const Value t142946 = listOf(t142945.now()); Value a2_66111 = element(t142946, 0.0); Value h4_66112 = element(t142946, 1.0);
(void)({ const Value t142947[] = {P15_66110, a2_66111, Value(0.4), h4_66112, Value(double(i32(num(add(get(q2_66108, NM(135), SITE(97020)), a2_66111))) & i32(15.0)))}; call(G.palm2_1960, undefined, t142947, uint32_t(5)); });
}
for (Walk t142948(listed({Value((-7.0)), Value(1.0), Value(8.6)})); t142948.next();) { Value a2_66113 = t142948.now();
{
(void)({ const Value t142949 = P15_66110; ({ const Value t142950[] = {Value((num(a2_66113) - 0.5)), Value(0.55), Value(1.0), Value(0.5), listed({Value(150.0), Value(92.0), Value(70.0)})}; invoke(t142949, NM(107), SITE(97021), t142950, uint32_t(5)); }); });
(void)({ const Value t142951 = P15_66110; ({ const Value t142952[] = {a2_66113, Value(0.95), Value(1.35), TX(92), Value(double(i32(num(add(a2_66113, Value(9.0)))) | i32(0.0)))}; invoke(t142951, NM(276), SITE(97022), t142952, uint32_t(5)); }); });
if (less(get(K_66107, NM(291), SITE(97023)), Value(0.5), 0)) {
{ double e_66114 = 0.0;
for (; (e_66114 < 7.0); (e_66114 = (e_66114 + 1.0))) {
{
Value v_66115 = ({ const Value t142954[] = {Value(e_66114), add(a2_66113, Value(9.0)), Value(1.0)}; call(G.hash_228, undefined, t142954, uint32_t(3)); });
(void)({ const Value t142955 = P15_66110; ({ const Value t142956[] = {Value(({ double t142959 = (num(a2_66113) - (0.5 * (1.1 - num(v_66115)))); (t142959 + ({ Value t142958 = ({ const Value t142957[] = {Value(e_66114), add(a2_66113, Value(9.0))}; call(G.hash_228, undefined, t142957, uint32_t(2)); }); (num(t142958) * (1.1 - num(v_66115))); })); })), Value((1.25 + (0.8 * num(v_66115)))), Value(0.1), listed({Value(216.0), Value(104.0), Value(130.0)}), Value(false)}; invoke(t142955, NM(246), SITE(97024), t142956, uint32_t(5)); }); });
}
} }
}
}
}
if (truthy(({ const Value t142960[] = {K_66107}; call(G.out4_2043, undefined, t142960, uint32_t(1)); }))) {
{
(void)({ const Value t142961[] = {K_66107, q2_66108, Value((-8.4)), made(SHAPE(1645), {TX(921), Value(1.0), TX(664)})}; call(G.one3_2046, undefined, t142961, uint32_t(4)); });
(void)({ const Value t142962[] = {K_66107, q2_66108, Value((-7.7)), made(SHAPE(4), {TX(921), Value((-1.0))}), Value(1.0)}; call(G.one3_2046, undefined, t142962, uint32_t(5)); });
(void)({ const Value t142963 = K_66107; ({ const Value t142964[] = {({ Obj* t142965 = object(2); copyInto(t142965, q2_66108); t142965->put(NM(77), add(get(q2_66108, NM(77), SITE(97025)), Value(3.0))); Value{t142965}; }), Value(10.0), Value(0.9), ({ const Value t142966 = K_66107; ({ const Value t142967[] = {add(get(q2_66108, NM(135), SITE(97026)), Value(5.0))}; invoke(t142966, NM(368), SITE(97027), t142967, uint32_t(1)); }); }), (less(({ const Value t142968 = T5_66109; ({ const Value t142969[] = {Value(3.0)}; invoke(t142968, NM(152), SITE(97028), t142969, uint32_t(1)); }); }), Value(0.4), 0) ? TX(554) : Value(0.0)), (less(({ const Value t142972 = T5_66109; ({ const Value t142973[] = {Value(4.0)}; invoke(t142972, NM(152), SITE(97031), t142973, uint32_t(1)); }); }), Value(0.7), 0) ? ({ const Value t142970 = K_66107; ({ const Value t142971[] = {add(get(q2_66108, NM(135), SITE(97029)), Value(6.0))}; invoke(t142970, NM(368), SITE(97030), t142971, uint32_t(1)); }); }) : Value(0.0))}; invoke(t142963, NM(1503), SITE(97032), t142964, uint32_t(6)); }); });
}
}
return undefined;
}
// passdogs 63963
Value w10562(const Call& c) { Globals& G = *now_; (void)c;     Value K_66234 = c[0]; Value q2_66235 = c[1]; Value T5_66236 = c[2]; 
if (!truthy(({ const Value t143249[] = {K_66234}; call(G.out4_2043, undefined, t143249, uint32_t(1)); }))) {
return undefined;
}
Value g_66237 = ({ const Value t143250[] = {K_66234, Value(24.0), Value(0.9), Value((num(({ const Value t143251 = T5_66236; ({ const Value t143252[] = {Value(1.0)}; invoke(t143251, NM(152), SITE(97189), t143252, uint32_t(1)); }); })) * 2.0))}; call(G.toFro_429, undefined, t143250, uint32_t(4)); });
(void)({ const Value t143253[] = {K_66234, q2_66235, get(g_66237, NM(7), SITE(97190)), made(SHAPE(1652), {Value((num(get(g_66237, NM(105), SITE(97191))) * 4.4)), get(g_66237, NM(139), SITE(97192)), Value(2.0), TX(1868), TX(2161), TX(2161)})}; call(G.one3_2046, undefined, t143253, uint32_t(4)); });
for (Walk t143254(listed({Value(1.6), Value(3.0)})); t143254.next();) { Value e_66238 = t143254.now();
{
(void)({ const Value t143255 = K_66234; ({ const Value t143256[] = {TX(554), ({ Value t143258 = ({ Value t143257 = get(q2_66235, NM(77), SITE(97193)); add(t143257, get(g_66237, NM(7), SITE(97194))); }); add(t143258, Value((num(get(g_66237, NM(139), SITE(97195))) * num(e_66238)))); }), get(q2_66235, NM(133), SITE(97196)), made(SHAPE(1351), {get(g_66237, NM(139), SITE(97197)), add(Value((num(get(g_66237, NM(105), SITE(97198))) * 3.0)), e_66238), (less(e_66238, Value(2.0), 1) ? TX(899) : TX(7471)), Value(1.35), Value((num(get(K_66234, NM(148), SITE(97199))) * 4.0))})}; invoke(t143255, NM(973), SITE(97200), t143256, uint32_t(4)); }); });
}
}
return undefined;
}
// function 66911
Value w10821(const Call& c) { Globals& G = *now_; (void)c;   const Value K_67552 = c.fn->held_()[0]; const Value t_67553 = c.fn->held_()[1];  Value q2_67557 = c[0]; Value i_67558 = c[1]; 
return listed({({ const Value t146661[] = {get(get(K_67552, NM(144), SITE(99259)), NM(131), SITE(99260)), add(Value(1935.0), i_67558), Value(double(i32(num(get(t_67553, NM(77), SITE(99261)))) | i32(0.0)))}; call(G.hash_228, undefined, t146661, uint32_t(3)); }), q2_67557});
}
// function 66916
Value w10825(const Call& c) { (void)c;   const Value q2_67567 = c.fn->held_()[0];  Value o_67570 = c[0]; 
return Value(((std::fabs(({ Value t146674 = get(o_67570, NM(77), SITE(99269)); (num(t146674) - num(get(q2_67567, NM(77), SITE(99270)))); })) < 170.0) || ({ Value t146675 = get(o_67570, NM(110), SITE(99271)); equal(t146675, get(q2_67567, NM(110), SITE(99272))); })));
}
// signName 67022
Value w10838(const Call& c) { Globals& G = *now_; (void)c;     Value n3_67609 = c[0]; 
(void)(n3_67609 = Value(Jmod((Jmod(num(n3_67609), 144.0) + 144.0), 144.0)));
return ({ Value t146736 = add(({ Value t146733 = G.FIRST2_2179; element(t146733, Jmod(num(n3_67609), 12.0)); }), TX(220)); add(t146736, ({ Value t146735 = G.SECOND_2180; element(t146735, Jmod(({ double t146734 = (num(n3_67609) * 5.0); (t146734 + double(i32((num(n3_67609) / 12.0)) | i32(0.0))); }), 12.0)); })); });
}
// species 67392
Value w10860(const Call& c) { (void)c;     Value r_67648 = c[0]; 
return (less(r_67648, Value(0.4), 0) ? listed({TX(7800), Value(7.0), Value(13.0)}) : (less(r_67648, Value(0.7), 0) ? listed({TX(7801), Value(4.0), Value(7.0)}) : (less(r_67648, Value(0.9), 0) ? listed({TX(7799), Value(5.0), Value(9.0)}) : listed({TX(7621), Value(0.8), Value(1.5)}))));
}
// rockdome 68396
Value w10928(const Call& c) { Globals& G = *now_; (void)c;     Value K_67947 = c[0]; Value i_67948 = c[1]; Value T5_67949 = c[2]; 
Value P15_67950 = ({ const Value t147314[] = {K_67947, T5_67949, made(SHAPE(1317), {({ const Value t147315 = K_67947; ({ const Value t147316[] = {Value(0.62), get(T5_67949, NM(250), SITE(99648))}; invoke(t147315, NM(30), SITE(99649), t147316, uint32_t(2)); }); }), Value((less(({ const Value t147317 = T5_67949; ({ const Value t147318[] = {Value(1.0)}; invoke(t147317, NM(152), SITE(99650), t147318, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})}; call(G.kit3_2231, undefined, t147314, uint32_t(3)); }); Value s2_67951 = get(i_67948, NM(131), SITE(99651)); Value l_67952 = listed({listed({Value((-86.0)), Value((-60.0))}), listed({Value((-78.0)), Value((-6.0))})});
{ double e_67954 = 0.0;
for (; (e_67954 <= 18.0); (e_67954 = (e_67954 + 1.0))) {
{
double u_67955 = (e_67954 / 18.0);
(void)({ const Value t147320 = l_67952; ({ const Value t147321[] = {listed({Value(((-74.0) + (150.0 * u_67955))), Value(({ double t147324 = ((52.0 * Jpow(std::sin((M_PI * ((u_67955 * 0.92) + 0.04))), 0.62)) * (0.86 + (0.2 * num(({ const Value t147322[] = {s2_67951, Value(double(i32(e_67954) >> (u32(1.0) & 31)))}; call(G.hash_228, undefined, t147322, uint32_t(2)); }))))); (t147324 + (2.0 * num(({ const Value t147323[] = {s2_67951, Value(e_67954), Value(3.0)}; call(G.hash_228, undefined, t147323, uint32_t(3)); })))); }))})}; invoke(t147320, NM(2), SITE(99652), t147321, uint32_t(1)); }); });
}
} }
(void)({ const Value t147325 = l_67952; ({ const Value t147326[] = {listed({Value(82.0), Value((-6.0))}), listed({Value(90.0), Value((-60.0))})}; invoke(t147325, NM(2), SITE(99653), t147326, uint32_t(2)); }); });
(void)({ const Value t147327 = P15_67950; ({ const Value t147328[] = {l_67952, ({ const Value t147329 = K_67947; ({ const Value t147330[] = {listed({Value(202.0), Value(168.0), Value(138.0)}), Value(0.25)}; invoke(t147329, NM(296), SITE(99654), t147330, uint32_t(2)); }); })}; invoke(t147327, NM(260), SITE(99655), t147328, uint32_t(2)); }); });
(void)({ const Value t147331[] = {K_67947, P15_67950, l_67952, listed({listed({Value(14.0), Value(70.0)}), listed({Value(90.0), Value(70.0)}), listed({Value(99.0), Value((-60.0))}), listed({Value(30.0), Value((-60.0))}), listed({Value(38.0), Value(8.0)}), listed({Value(26.0), Value(34.0)})}), Value(0.16)}; call(G.shade3_2244, undefined, t147331, uint32_t(5)); });
Value c2_67953 = Value(array());
{ double e_67956 = 0.0;
for (; (e_67956 < 7.0); (e_67956 = (e_67956 + 1.0))) {
{
double a2_67957 = ({ double t147334 = ((-56.0) + (e_67956 * 18.0)); (t147334 + (8.0 * num(({ const Value t147333[] = {s2_67951, Value(e_67956), Value(5.0)}; call(G.hash_228, undefined, t147333, uint32_t(3)); })))); }); double top3_67958 = (44.0 * std::cos((a2_67957 / 60.0)));
(void)({ const Value t147335 = c2_67953; ({ const Value t147336[] = {listed({listed({Value(a2_67957), Value(top3_67958)}), listed({Value((a2_67957 + (3.0 * (num(({ const Value t147337[] = {s2_67951, Value(e_67956), Value(6.0)}; call(G.hash_228, undefined, t147337, uint32_t(3)); })) - 0.5)))), Value((top3_67958 * 0.55))}), listed({Value((a2_67957 + (6.0 * (num(({ const Value t147338[] = {s2_67951, Value(e_67956), Value(7.0)}; call(G.hash_228, undefined, t147338, uint32_t(3)); })) - 0.5)))), Value(4.0)})})}; invoke(t147335, NM(2), SITE(99656), t147336, uint32_t(1)); }); });
}
} }
(void)({ const Value t147339 = P15_67950; ({ const Value t147340[] = {c2_67953, ({ const Value t147341 = K_67947; ({ const Value t147342[] = {get(get(K_67947, NM(186), SITE(99657)), NM(78), SITE(99658)), Value(0.36)}; invoke(t147341, NM(248), SITE(99659), t147342, uint32_t(2)); }); }), Value(1.0)}; invoke(t147339, NM(261), SITE(99660), t147340, uint32_t(3)); }); });
(void)({ const Value t147343 = P15_67950; ({ const Value t147344[] = {listed({listed({listed({Value((-70.0)), Value(18.0)}), listed({Value((-20.0)), Value(23.0)}), listed({Value(40.0), Value(19.0)}), listed({Value(70.0), Value(13.0)})})}), ({ const Value t147345 = K_67947; ({ const Value t147346[] = {get(get(K_67947, NM(186), SITE(99661)), NM(78), SITE(99662)), Value(0.22)}; invoke(t147345, NM(248), SITE(99663), t147346, uint32_t(2)); }); }), Value(0.9)}; invoke(t147343, NM(261), SITE(99664), t147344, uint32_t(3)); }); });
{ double e_67959 = 0.0;
for (; (e_67959 < 9.0); (e_67959 = (e_67959 + 1.0))) {
(void)({ const Value t147348[] = {K_67947, P15_67950, Value(({ double t147350 = ((-78.0) + (e_67959 * 19.0)); (t147350 + (6.0 * num(({ const Value t147349[] = {s2_67951, Value(e_67959), Value(9.0)}; call(G.hash_228, undefined, t147349, uint32_t(3)); })))); })), Value((-8.0)), Value((13.0 + (8.0 * num(({ const Value t147351[] = {s2_67951, Value(e_67959), Value(10.0)}; call(G.hash_228, undefined, t147351, uint32_t(3)); }))))), Value((9.0 + (7.0 * num(({ const Value t147352[] = {s2_67951, Value(e_67959), Value(11.0)}; call(G.hash_228, undefined, t147352, uint32_t(3)); }))))), add(s2_67951, Value((e_67959 * 7.0))), listed({Value(208.0), Value(174.0), Value(144.0)})}; call(G.block3_2242, undefined, t147348, uint32_t(8)); });
} }
if (truthy(({ const Value t147354 = ({ const Value t147353[] = {K_67947}; call(G.day6_2232, undefined, t147353, uint32_t(1)); }); !truthy(t147354) ? t147354 : Value(less(get(P15_67950, NM(250), SITE(99665)), Value(0.55), 1)); }))) {
{ double e_67960 = 0.0;
for (; (e_67960 < 2.0); (e_67960 = (e_67960 + 1.0))) {
{
double b_67961 = ({ double t147357 = (14.0 + (e_67960 * 13.0)); (t147357 + (3.0 * std::sin(({ double t147356 = (num(get(K_67947, NM(148), SITE(99666))) * 0.05); (t147356 + e_67960); })))); }); double a2_67962 = ((-20.0) + (e_67960 * 2.0));
(void)({ const Value t147358 = P15_67950; ({ const Value t147359[] = {listed({listed({listed({Value(a2_67962), Value(b_67961)}), listed({Value((a2_67962 + 0.3)), Value((b_67961 + 1.5))})})}), (truthy(e_67960) ? listed({Value(70.0), Value(100.0), Value(160.0)}) : listed({Value(200.0), Value(70.0), Value(50.0)})), Value(1.8)}; invoke(t147358, NM(261), SITE(99667), t147359, uint32_t(3)); }); });
(void)({ const Value t147360 = P15_67950; ({ const Value t147361[] = {listed({listed({listed({Value(a2_67962), Value((b_67961 + 1.4))}), listed({Value((a2_67962 + 1.4)), Value(44.0)})})}), listed({Value(226.0), Value(220.0), Value(200.0)}), Value(0.7)}; invoke(t147360, NM(261), SITE(99668), t147361, uint32_t(3)); }); });
}
} }
}
return undefined;
}
// function 69036
Value w10983(const Call& c) { Globals& G = *now_; (void)c;   const Value K_68315 = c.fn->held_()[0]; const Value T5_68317 = c.fn->held_()[1]; const Value i_68316 = c.fn->held_()[2];   
Value P15_68318 = ({ const Value t148454[] = {K_68315, T5_68317}; call(G.kit3_2231, undefined, t148454, uint32_t(2)); }); Value log_68319 = listed({Value(126.0), Value(86.0), Value(58.0)});
(void)({ const Value t148455 = P15_68318; ({ const Value t148456[] = {Value((-24.0)), Value((-1.0)), Value(22.0), Value(7.0), Value(4.6), log_68319, listed({Value(96.0), Value(108.0), Value(96.0)}), Value(0.0), Value(1.0)}; invoke(t148455, NM(90), SITE(100366), t148456, uint32_t(9)); }); });
(void)({ const Value t148457 = P15_68318; ({ const Value t148458[] = {Value((-4.0)), Value((-1.0)), Value(16.0), Value(8.4), Value(6.0), log_68319, listed({Value(96.0), Value(108.0), Value(96.0)}), Value(1.2)}; invoke(t148457, NM(268), SITE(100367), t148458, uint32_t(8)); }); });
(void)({ const Value t148459 = P15_68318; ({ const Value t148460[] = {listed({listed({Value(2.0), Value(0.0)}), listed({Value(2.0), Value(9.0)}), listed({Value(4.0), Value(11.4)}), listed({Value(6.0), Value(9.0)}), listed({Value(6.0), Value(0.0)})}), ({ const Value t148461 = K_68315; ({ const Value t148462[] = {({ const Value t148463 = K_68315; ({ const Value t148464[] = {({ const Value t148465 = get(K_68315, NM(186), SITE(100368)); ({ const Value t148466[] = {listed({Value(84.0), Value(100.0), Value(106.0)})}; invoke(t148465, NM(282), SITE(100369), t148466, uint32_t(1)); }); }), G.WARM4_422, Value((0.85 * num(({ const Value t148467 = get(K_68315, NM(186), SITE(100370)); ({ const Value t148468[] = {Value(0.3), Value(0.5), Value((-3.0)), Value(1.0)}; invoke(t148467, NM(126), SITE(100371), t148468, uint32_t(4)); }); }))))}; invoke(t148463, NM(249), SITE(100372), t148464, uint32_t(3)); }); })}; invoke(t148461, NM(248), SITE(100373), t148462, uint32_t(1)); }); })}; invoke(t148459, NM(260), SITE(100374), t148460, uint32_t(2)); }); });
(void)({ const Value t148469 = P15_68318; ({ const Value t148470[] = {listed({listed({listed({Value(4.0), Value(0.0)}), listed({Value(4.0), Value(11.0)})}), listed({listed({Value(2.0), Value(4.0)}), listed({Value(6.0), Value(4.0)})}), listed({listed({Value(2.0), Value(7.4)}), listed({Value(6.0), Value(7.4)})})}), log_68319, Value(1.4)}; invoke(t148469, NM(261), SITE(100375), t148470, uint32_t(3)); }); });
(void)({ const Value t148471 = P15_68318; ({ const Value t148472[] = {Value(8.4), Value((-1.0)), Value(2.4), Value(17.0), listed({Value(148.0), Value(142.0), Value(134.0)})}; invoke(t148471, NM(107), SITE(100376), t148472, uint32_t(5)); }); });
(void)({ const Value t148473 = P15_68318; ({ const Value t148474[] = {Value((-22.0)), Value(1.0), Value(5.0), Value(2.0), Value(3.8), Value(3.2), Value(1.7), Value(1.6), get(i_68316, NM(131), SITE(100377))}; invoke(t148473, NM(269), SITE(100378), t148474, uint32_t(9)); }); });
(void)({ const Value t148475 = P15_68318; ({ const Value t148476[] = {Value(9.6), Value(16.4), Value(0.5), Value(2.2), Value(12.0), Value(0.4), Value(11.0)}; invoke(t148475, NM(275), SITE(100379), t148476, uint32_t(7)); }); });
(void)({ const Value t148477 = P15_68318; ({ const Value t148478[] = {listed({listed({listed({Value(2.6), Value(9.9)}), listed({Value(1.4), Value(11.4)})}), listed({listed({Value(2.0), Value(10.6)}), listed({Value(1.2), Value(10.7)})}), listed({listed({Value(5.4), Value(9.9)}), listed({Value(6.6), Value(11.4)})}), listed({listed({Value(6.0), Value(10.6)}), listed({Value(6.8), Value(10.7)})})}), listed({Value(226.0), Value(214.0), Value(190.0)}), Value(1.2)}; invoke(t148477, NM(261), SITE(100380), t148478, uint32_t(3)); }); });
for (Walk t148479(listed({listed({Value((-32.0)), Value(15.0)}), listed({Value((-28.0)), Value(12.0)}), listed({Value(16.0), Value(16.0)}), listed({Value(21.0), Value(13.0)}), listed({Value(25.0), Value(10.0)})})); t148479.next();) { const Value t148480 = listOf(t148479.now()); Value a2_68320 = element(t148480, 0.0); Value h4_68321 = element(t148480, 1.0);
(void)({ const Value t148481 = P15_68318; ({ const Value t148482[] = {a2_68320, Value((-1.0)), h4_68321, TX(109), Value(double(i32(num(a2_68320)) & i32(7.0)))}; invoke(t148481, NM(276), SITE(100381), t148482, uint32_t(5)); }); });
}
return undefined;
}
// openpit 69322
Value w11007(const Call& c) { Globals& G = *now_; (void)c;     Value K_68476 = c[0]; Value i_68477 = c[1]; Value T5_68478 = c[2]; 
Value P15_68479 = ({ const Value t148933[] = {K_68476, T5_68478, made(SHAPE(1317), {({ const Value t148934 = K_68476; ({ const Value t148935[] = {Value(0.3), get(T5_68478, NM(250), SITE(100650))}; invoke(t148934, NM(30), SITE(100651), t148935, uint32_t(2)); }); }), Value((less(({ const Value t148936 = T5_68478; ({ const Value t148937[] = {Value(1.0)}; invoke(t148936, NM(152), SITE(100652), t148937, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})}; call(G.kit3_2231, undefined, t148933, uint32_t(3)); }); Value s2_68480 = get(i_68477, NM(131), SITE(100653)); double w_68481 = 520.0; double n3_68482 = 9.0; Value l_68483 = listed({listed({Value(((-w_68481) * 1.3)), Value((-190.0))})});
{ double e_68487 = 0.0;
for (; (e_68487 <= 22.0); (e_68487 = (e_68487 + 1.0))) {
{
double u_68488 = (e_68487 / 22.0);
(void)({ const Value t148939 = l_68483; ({ const Value t148940[] = {listed({Value(((-w_68481) + ((2.0 * w_68481) * u_68488))), Value(((250.0 * Jpow(std::sin((M_PI * (0.05 + (0.9 * u_68488)))), 0.8)) * (0.86 + (0.2 * num(({ const Value t148941[] = {s2_68480, Value(e_68487)}; call(G.hash_228, undefined, t148941, uint32_t(2)); }))))))})}; invoke(t148939, NM(2), SITE(100654), t148940, uint32_t(1)); }); });
}
} }
(void)({ const Value t148942 = l_68483; ({ const Value t148943[] = {listed({Value((w_68481 * 1.3)), Value((-190.0))})}; invoke(t148942, NM(2), SITE(100655), t148943, uint32_t(1)); }); });
(void)({ const Value t148944 = P15_68479; ({ const Value t148945[] = {l_68483, ({ const Value t148946 = K_68476; ({ const Value t148947[] = {listed({Value(156.0), Value(112.0), Value(88.0)}), Value(0.7)}; invoke(t148946, NM(296), SITE(100656), t148947, uint32_t(2)); }); })}; invoke(t148944, NM(260), SITE(100657), t148945, uint32_t(2)); }); });
(void)({ const Value t148948 = get(K_68476, NM(154), SITE(100658)); invoke(t148948, NM(31), SITE(100659), nullptr, uint32_t(0)); });
(void)({ const Value t148949 = P15_68479; ({ const Value t148950[] = {l_68483}; invoke(t148949, NM(259), SITE(100660), t148950, uint32_t(1)); }); });
(void)({ const Value t148951 = get(K_68476, NM(154), SITE(100661)); invoke(t148951, NM(305), SITE(100662), nullptr, uint32_t(0)); });
Value cut3_68484 = Value(array()); Value C6_68485 = listed({listed({Value(206.0), Value(160.0), Value(124.0)}), listed({Value(190.0), Value(132.0), Value(100.0)}), listed({Value(214.0), Value(178.0), Value(140.0)}), listed({Value(176.0), Value(116.0), Value(92.0)}), listed({Value(200.0), Value(166.0), Value(142.0)}), listed({Value(184.0), Value(150.0), Value(132.0)}), listed({Value(168.0), Value(140.0), Value(128.0)}), listed({Value(150.0), Value(168.0), Value(156.0)}), listed({Value(196.0), Value(156.0), Value(122.0)})});
{ Box* e_68489 = box(Value(0.0));
for (bool t148952 = false;; t148952 = true) { if (t148952) { e_68489 = box(e_68489->v); (e_68489->v = Value((num(e_68489->v) + 1.0)));
 } if (!less(e_68489->v, Value(n3_68482), 0)) break;
{
double u0_68490 = (num(e_68489->v) / n3_68482); double u1_68491 = (num(add(e_68489->v, Value(1.0))) / n3_68482);
(void)({ const Value t148953 = cut3_68484; ({ const Value t148954[] = {listed({Value(u0_68490), Value(u1_68491)})}; invoke(t148953, NM(2), SITE(100663), t148954, uint32_t(1)); }); });
double a2_68494 = f11008(u0_68490); double b_68495 = f11008(u1_68491);
(void)({ const Value t148955 = P15_68479; ({ const Value t148956[] = {listed({listed({Value(((-b_68495) + f11010(1.0, s2_68480, e_68489))), Value(f11009(u1_68491))}), listed({Value(((-b_68495) * 0.5)), Value(({ double t148957 = (f11009(u1_68491) + 7.0); (t148957 + f11010(2.0, s2_68480, e_68489)); }))}), listed({Value(0.0), Value((f11009(u1_68491) + 10.0))}), listed({Value((b_68495 * 0.5)), Value(({ double t148958 = (f11009(u1_68491) + 6.0); (t148958 + f11010(3.0, s2_68480, e_68489)); }))}), listed({Value((b_68495 + f11010(4.0, s2_68480, e_68489))), Value(f11009(u1_68491))}), listed({Value(a2_68494), Value(f11009(u0_68490))}), listed({Value((a2_68494 * 0.5)), Value((f11009(u0_68490) + 6.0))}), listed({Value(0.0), Value((f11009(u0_68490) + 9.0))}), listed({Value(((-a2_68494) * 0.5)), Value((f11009(u0_68490) + 6.0))}), listed({Value((-a2_68494)), Value(f11009(u0_68490))})}), ({ const Value t148959 = K_68476; ({ const Value t148960[] = {({ const Value t148961 = element(C6_68485, e_68489->v); ({ const Value t148962[] = {Value(function(w11011, "", 1, {Value(reinterpret_cast<uint64_t>(e_68489), 0)}, 2))}; invoke(t148961, NM(16), SITE(100664), t148962, uint32_t(1)); }); }), Value(0.7)}; invoke(t148959, NM(296), SITE(100665), t148960, uint32_t(2)); }); }), Value(false)}; invoke(t148955, NM(260), SITE(100666), t148956, uint32_t(3)); }); });
(void)({ const Value t148963 = P15_68479; ({ const Value t148964[] = {listed({listed({listed({Value((-b_68495)), Value(f11009(u1_68491))}), listed({Value(((-b_68495) * 0.5)), Value((f11009(u1_68491) + 7.0))}), listed({Value(0.0), Value((f11009(u1_68491) + 10.0))}), listed({Value((b_68495 * 0.5)), Value((f11009(u1_68491) + 6.0))}), listed({Value(b_68495), Value(f11009(u1_68491))})})}), ({ const Value t148965 = K_68476; ({ const Value t148966[] = {({ const Value t148967 = get(K_68476, NM(186), SITE(100667)); ({ const Value t148968[] = {listed({Value(112.0), Value(78.0), Value(62.0)})}; invoke(t148967, NM(282), SITE(100668), t148968, uint32_t(1)); }); }), Value(0.5)}; invoke(t148965, NM(248), SITE(100669), t148966, uint32_t(2)); }); }), Value(0.8)}; invoke(t148963, NM(261), SITE(100670), t148964, uint32_t(3)); }); });
}
} }
(void)({ const Value t148969 = P15_68479; ({ const Value t148970[] = {listed({listed({Value(120.0), Value(200.0)}), listed({Value(420.0), Value(180.0)}), listed({Value(330.0), Value(60.0)}), listed({Value(120.0), Value((-40.0))}), listed({Value(60.0), Value((-40.0))}), listed({Value(190.0), Value(80.0)})}), Value(0.1)}; invoke(t148969, NM(265), SITE(100671), t148970, uint32_t(2)); }); });
(void)({ const Value t148971 = get(K_68476, NM(154), SITE(100672)); invoke(t148971, NM(38), SITE(100673), nullptr, uint32_t(0)); });
(void)({ cut3_68484; undefined; });
double t_68486 = (num(get(K_68476, NM(148), SITE(100674))) * 3.0);
{ double e_68501 = 0.0;
for (; (e_68501 < 5.0); (e_68501 = (e_68501 + 1.0))) {
{
double k_68502 = double(i32((2.0 + (e_68501 * 1.5))) | i32(0.0)); double W9_68503 = (60.0 + (210.0 * Jpow((k_68502 / n3_68482), 0.8))); double x_68504 = (Jmod((Jmod(({ double t148973 = (t_68486 * (truthy(double(i32(e_68501) & i32(1.0))) ? 1.0 : (-1.0))); (t148973 + (e_68501 * 170.0)); }), (2.0 * W9_68503)) + (2.0 * W9_68503)), (2.0 * W9_68503)) - W9_68503);
(void)({ const Value t148974 = P15_68479; ({ const Value t148975[] = {Value(x_68504), Value((((-40.0) + ((232.0 * k_68502) / n3_68482)) + 5.0)), Value(14.0), Value(7.0), listed({Value(226.0), Value(176.0), Value(60.0)}), Value(false)}; invoke(t148974, NM(107), SITE(100675), t148975, uint32_t(6)); }); });
(void)({ const Value t148976 = P15_68479; ({ const Value t148977[] = {Value((x_68504 + (truthy(double(i32(e_68501) & i32(1.0))) ? 14.0 : 0.0))), Value(((-30.0) + ((232.0 * k_68502) / n3_68482))), Value(1.6), listed({Value(255.0), Value(240.0), Value(200.0)})}; invoke(t148976, NM(272), SITE(100676), t148977, uint32_t(4)); }); });
}
} }
(void)({ const Value t148978 = P15_68479; ({ const Value t148979[] = {Value((-300.0)), Value(176.0), Value(1.8)}; invoke(t148978, NM(272), SITE(100677), t148979, uint32_t(3)); }); });
(void)({ const Value t148980 = P15_68479; ({ const Value t148981[] = {Value(280.0), Value(170.0), Value(1.8)}; invoke(t148980, NM(272), SITE(100678), t148981, uint32_t(3)); }); });
return undefined;
}
// petroglyphs 69947
Value w11085(const Call& c) { Globals& G = *now_; (void)c;     Value K_68920 = c[0]; Value q2_68921 = c[1]; Value T5_68922 = c[2]; 
Value P15_68923 = f128(K_68920, T5_68922, undefined);
(void)({ const Value t150033 = P15_68923; ({ const Value t150034[] = {listed({listed({Value((-3.6)), Value((-0.2))}), listed({Value((-3.3)), Value(2.0)}), listed({Value((-2.0)), Value(3.2)}), listed({Value(1.4), Value(3.5)}), listed({Value(3.2), Value(2.5)}), listed({Value(3.8), Value((-0.2))})}), listed({Value(134.0), Value(80.0), Value(62.0)})}; invoke(t150033, NM(260), SITE(101352), t150034, uint32_t(2)); }); });
Value c2_68924 = listed({Value(232.0), Value(186.0), Value(148.0)}); double w_68925 = Jmax(1.0, (0.09 * num(get(T5_68922, NM(250), SITE(101353)))));
(void)({ const Value t150035 = P15_68923; ({ const Value t150036[] = {listed({listed({listed({Value((-2.6)), Value(1.6)}), listed({Value((-1.6)), Value(1.6)})}), listed({listed({Value((-2.5)), Value(1.6)}), listed({Value((-2.5)), Value(1.2)})}), listed({listed({Value((-1.7)), Value(1.6)}), listed({Value((-1.7)), Value(1.2)})}), listed({listed({Value((-1.6)), Value(1.6)}), listed({Value((-1.4)), Value(1.9)}), listed({Value((-1.7)), Value(2.1)})}), listed({listed({Value(1.6), Value(2.4)}), listed({Value(1.6), Value(1.5)}), listed({Value(2.2), Value(1.5)}), listed({Value(2.2), Value(2.4)}), listed({Value(1.6), Value(2.4)})}), listed({listed({Value(1.7), Value(1.5)}), listed({Value(1.6), Value(1.0)})}), listed({listed({Value(2.1), Value(1.5)}), listed({Value(2.2), Value(1.0)})}), listed({listed({Value(1.6), Value(2.2)}), listed({Value(1.2), Value(1.8)})}), listed({listed({Value(2.2), Value(2.2)}), listed({Value(2.6), Value(1.8)})})}), c2_68924, Value(w_68925)}; invoke(t150035, NM(261), SITE(101354), t150036, uint32_t(3)); }); });
Value s2_68926 = Value(array());
{ double e_68927 = 0.0;
for (; (e_68927 < 18.0); (e_68927 = (e_68927 + 1.0))) {
(void)({ const Value t150038 = s2_68926; ({ const Value t150039[] = {listed({Value((0.1 + (({ double t150040 = std::cos((e_68927 * 0.62)); (t150040 * e_68927); }) * 0.035))), Value((2.1 + (({ double t150041 = std::sin((e_68927 * 0.62)); (t150041 * e_68927); }) * 0.035)))})}; invoke(t150038, NM(2), SITE(101355), t150039, uint32_t(1)); }); });
} }
(void)({ const Value t150042 = P15_68923; ({ const Value t150043[] = {listed({s2_68926}), c2_68924, Value(w_68925)}; invoke(t150042, NM(261), SITE(101356), t150043, uint32_t(3)); }); });
if (truthy(({ const Value t150044[] = {K_68920}; call(G.out5_2254, undefined, t150044, uint32_t(1)); }))) {
(void)({ const Value t150045[] = {K_68920, q2_68921, Value((-5.0)), made(SHAPE(235), {TX(665), Value(1.0)})}; call(G.one4_2257, undefined, t150045, uint32_t(4)); });
}
return undefined;
}
// muletrain 69990
Value w11093(const Call& c) { Globals& G = *now_; (void)c;     Value K_68951 = c[0]; Value q2_68952 = c[1]; Value T5_68953 = c[2]; 
Value g_68954 = ({ const Value t150093[] = {K_68951, Value(130.0), Value(1.3), Value((num(({ const Value t150094 = T5_68953; ({ const Value t150095[] = {Value(1.0)}; invoke(t150094, NM(152), SITE(101388), t150095, uint32_t(1)); }); })) * 2.0))}; call(G.toFro_429, undefined, t150093, uint32_t(4)); }); Value P15_68955 = f128(K_68951, T5_68953, undefined);
{ double e_68956 = 0.0;
for (; (e_68956 < 5.0); (e_68956 = (e_68956 + 1.0))) {
{
double X_68957 = ({ Value t150099 = ({ Value t150097 = get(q2_68952, NM(77), SITE(101389)); add(t150097, get(g_68954, NM(7), SITE(101390))); }); (num(t150099) - (({ Value t150098 = get(g_68954, NM(139), SITE(101391)); (num(t150098) * e_68956); }) * 3.1)); }); const Value t150102 = listOf(({ const Value t150100 = T5_68953; ({ const Value t150101[] = {Value(X_68957)}; invoke(t150100, NM(53), SITE(101392), t150101, uint32_t(1)); }); })); Value x_68958 = element(t150102, 0.0); Value y_68959 = element(t150102, 1.0); Value Q4_68960 = ({ Value t150104 = ({ Obj* t150103 = object(3); copyInto(t150103, T5_68953); t150103->put(NM(7), x_68958); t150103->put(NM(8), y_68959); Value{t150103}; }); f128(K_68951, t150104, made(SHAPE(209), {get(g_68954, NM(139), SITE(101393))})); });
(void)({ const Value t150105 = K_68951; ({ const Value t150106[] = {TX(816), Value(X_68957), get(q2_68952, NM(133), SITE(101394)), made(SHAPE(1709), {get(g_68954, NM(139), SITE(101395)), Value(({ double t150107 = (num(get(K_68951, NM(148), SITE(101396))) * 3.0); (t150107 + e_68956); })), Value(1.05), ({ Value t150108 = listed({TX(7882), TX(7526), TX(7883), TX(7884), TX(7885)}); element(t150108, e_68956); })})}; invoke(t150105, NM(973), SITE(101397), t150106, uint32_t(4)); }); });
if (truthy(e_68956)) {
{
(void)({ const Value t150109 = Q4_68960; ({ const Value t150110[] = {Value((-0.65)), Value(0.95), Value(0.95), Value(0.52), ({ Value t150111 = listed({listed({Value(196.0), Value(178.0), Value(140.0)}), listed({Value(150.0), Value(100.0), Value(70.0)})}); element(t150111, double(i32(e_68956) & i32(1.0))); })}; invoke(t150109, NM(107), SITE(101398), t150110, uint32_t(5)); }); });
(void)({ const Value t150112 = Q4_68960; ({ const Value t150113[] = {listed({listed({listed({Value(0.95), Value(1.02)}), listed({Value(1.5), Value(0.8)}), listed({Value(2.45), Value(1.1)})})}), listed({Value(176.0), Value(150.0), Value(110.0)}), Value(0.8)}; invoke(t150112, NM(261), SITE(101399), t150113, uint32_t(3)); }); });
}
} else {
{
(void)({ const Value t150114 = Q4_68960; ({ const Value t150115[] = {listed({listed({listed({Value((-0.1)), Value(1.15)}), listed({Value(0.1), Value(0.55)})})}), listed({Value(70.0), Value(90.0), Value(130.0)}), Value(Jmax(1.8, (0.15 * num(get(T5_68953, NM(250), SITE(101400))))))}; invoke(t150114, NM(261), SITE(101401), t150115, uint32_t(3)); }); });
(void)({ const Value t150116 = Q4_68960; ({ const Value t150117[] = {listed({listed({listed({Value((-0.12)), Value(1.15)}), listed({Value((-0.05)), Value(1.75)})})}), listed({Value(150.0), Value(70.0), Value(54.0)}), Value(Jmax(2.0, (0.24 * num(get(T5_68953, NM(250), SITE(101402))))))}; invoke(t150116, NM(261), SITE(101403), t150117, uint32_t(3)); }); });
(void)({ const Value t150118 = Q4_68960; ({ const Value t150119[] = {Value(0.0), Value(1.92), Value(0.13), listed({Value(184.0), Value(140.0), Value(110.0)}), Value(false)}; invoke(t150118, NM(246), SITE(101404), t150119, uint32_t(5)); }); });
(void)({ const Value t150120 = Q4_68960; ({ const Value t150121[] = {listed({listed({Value((-0.28)), Value(2.0)}), listed({Value(0.3), Value(2.0)}), listed({Value(0.13), Value(2.18)}), listed({Value((-0.12)), Value(2.18)})}), listed({Value(206.0), Value(186.0), Value(140.0)})}; invoke(t150120, NM(260), SITE(101405), t150121, uint32_t(2)); }); });
}
}
}
} }
return undefined;
}
// swimmers 70322
Value w11124(const Call& c) { Globals& G = *now_; (void)c;     Value K_69138 = c[0]; Value q2_69139 = c[1]; Value T5_69140 = c[2]; 
if (!truthy(({ const Value t150577[] = {K_69138, q2_69139}; call(G.byWater_2252, undefined, t150577, uint32_t(2)); }))) {
return undefined;
}
if (!truthy(({ const Value t150578[] = {K_69138}; call(G.out5_2254, undefined, t150578, uint32_t(1)); }))) {
return undefined;
}
Value P15_69141 = f128(K_69138, T5_69140, undefined);
{ double e_69142 = 0.0;
for (; (e_69142 < 3.0); (e_69142 = (e_69142 + 1.0))) {
{
(void)({ const Value t150580 = P15_69141; ({ const Value t150581[] = {Value(((-4.0) + (e_69142 * 2.7))), Value(0.0), Value(1.8), Value(0.07), ({ Value t150582 = listed({listed({Value(206.0), Value(80.0), Value(70.0)}), listed({Value(80.0), Value(140.0), Value(180.0)}), listed({Value(236.0), Value(200.0), Value(100.0)})}); element(t150582, e_69142); }), Value(false)}; invoke(t150580, NM(107), SITE(101682), t150581, uint32_t(6)); }); });
(void)({ const Value t150583[] = {K_69138, q2_69139, Value(((-3.0) + (e_69142 * 2.7))), made(SHAPE(1728), {((e_69142 == 1.0) ? TX(1015) : TX(921)), TX(7901), Value((truthy(double(i32(e_69142) & i32(1.0))) ? (-1.0) : 1.0))}), Value(e_69142)}; call(G.one4_2257, undefined, t150583, uint32_t(5)); });
}
} }
(void)({ const Value t150584 = K_69138; ({ const Value t150585[] = {add(get(q2_69139, NM(77), SITE(101683)), Value(5.0)), get(q2_69139, NM(133), SITE(101684)), ({ const Value t150586[] = {K_69138, get(q2_69139, NM(135), SITE(101685)), made(SHAPE(1729), {Value(1.0), TX(7902), TX(1015)})}; call(G.kids_431, undefined, t150586, uint32_t(3)); })}; invoke(t150584, NM(151), SITE(101686), t150585, uint32_t(3)); }); });
(void)({ const Value t150587 = P15_69141; ({ const Value t150588[] = {Value(5.8), Value(0.42), Value(0.42), listed({Value(236.0), Value(120.0), Value(90.0)})}; invoke(t150587, NM(246), SITE(101687), t150588, uint32_t(4)); }); });
(void)({ const Value t150589 = P15_69141; ({ const Value t150590[] = {Value(5.8), Value(0.42), Value(0.2), listed({Value(240.0), Value(232.0), Value(214.0)}), Value(false)}; invoke(t150589, NM(246), SITE(101688), t150590, uint32_t(5)); }); });
return undefined;
}
// blackbear 70352
Value w11129(const Call& c) { Globals& G = *now_; (void)c;     Value K_69154 = c[0]; Value q2_69155 = c[1]; Value T5_69156 = c[2]; 
Value g_69157 = ({ const Value t150617[] = {K_69154, Value(16.0), Value(0.5), ({ const Value t150618 = T5_69156; ({ const Value t150619[] = {Value(1.0)}; invoke(t150618, NM(152), SITE(101699), t150619, uint32_t(1)); }); })}; call(G.toFro_429, undefined, t150617, uint32_t(4)); }); double n3_69158 = (less(({ const Value t150620 = T5_69156; ({ const Value t150621[] = {Value(2.0)}; invoke(t150620, NM(152), SITE(101700), t150621, uint32_t(1)); }); }), Value(0.5), 0) ? 2.0 : 0.0);
(void)({ const Value t150622 = K_69154; ({ const Value t150623[] = {TX(7708), ({ Value t150624 = get(q2_69155, NM(77), SITE(101701)); add(t150624, get(g_69157, NM(7), SITE(101702))); }), get(q2_69155, NM(133), SITE(101703)), made(SHAPE(1653), {({ const Value t150625 = get(g_69157, NM(139), SITE(101704)); truthy(t150625) ? t150625 : Value(1.0); }), Value((num(get(K_69154, NM(148), SITE(101705))) * 2.2)), TX(7907)})}; invoke(t150622, NM(973), SITE(101706), t150623, uint32_t(4)); }); });
{ double e_69159 = 0.0;
for (; (e_69159 < n3_69158); (e_69159 = (e_69159 + 1.0))) {
(void)({ const Value t150627 = K_69154; ({ const Value t150628[] = {TX(7708), Value(({ Value t150632 = ({ Value t150629 = get(q2_69155, NM(77), SITE(101707)); add(t150629, get(g_69157, NM(7), SITE(101708))); }); (num(t150632) - ({ double t150631 = (2.2 + (e_69159 * 1.1)); (t150631 * num(({ const Value t150630 = get(g_69157, NM(139), SITE(101709)); truthy(t150630) ? t150630 : Value(1.0); }))); })); })), get(q2_69155, NM(133), SITE(101710)), made(SHAPE(1732), {({ const Value t150633 = get(g_69157, NM(139), SITE(101711)); truthy(t150633) ? t150633 : Value(1.0); }), Value(({ double t150634 = (num(get(K_69154, NM(148), SITE(101712))) * 3.6); (t150634 + e_69159); })), TX(482), Value(0.5)})}; invoke(t150627, NM(973), SITE(101713), t150628, uint32_t(4)); }); });
} }
return undefined;
}
// h4 72304
Value f11291(double n4_70106, Value s2_70101) { Globals& G = *now_; 
return ({ const Value t152913[] = {s2_70101, Value(n4_70106)}; call(G.hash_228, undefined, t152913, uint32_t(2)); });
}
// boardgame 73164
Value w11441(const Call& c) { Globals& G = *now_; (void)c;     Value K_70726 = c[0]; Value q2_70727 = c[1]; Value T5_70728 = c[2]; 
Value P15_70729 = ({ const Value t154150[] = {K_70726, q2_70727, T5_70728}; call(G.straight2_2350, undefined, t154150, uint32_t(3)); });
(void)({ const Value t154151 = K_70726; ({ const Value t154152[] = {Value((num(get(q2_70727, NM(77), SITE(103749))) - 0.8)), get(q2_70727, NM(133), SITE(103750)), ({ Obj* t154153 = object(4); copyInto(t154153, ({ const Value t154154 = K_70726; ({ const Value t154155[] = {get(q2_70727, NM(135), SITE(103751))}; invoke(t154154, NM(368), SITE(103752), t154155, uint32_t(1)); }); })); t154153->put(NM(138), TX(921)); t154153->put(NM(567), TX(985)); t154153->put(NM(139), Value(1.0)); Value{t154153}; })}; invoke(t154151, NM(151), SITE(103753), t154152, uint32_t(3)); }); });
(void)({ const Value t154156 = K_70726; ({ const Value t154157[] = {add(get(q2_70727, NM(77), SITE(103754)), Value(0.9)), get(q2_70727, NM(133), SITE(103755)), ({ Obj* t154158 = object(6); copyInto(t154158, ({ const Value t154159 = K_70726; ({ const Value t154160[] = {add(get(q2_70727, NM(135), SITE(103756)), Value(1.0))}; invoke(t154159, NM(368), SITE(103757), t154160, uint32_t(1)); }); })); t154158->put(NM(138), TX(921)); t154158->put(NM(567), TX(985)); t154158->put(NM(139), Value((-1.0))); t154158->put(NM(98), Value(2.0)); t154158->put(NM(99), TX(787)); Value{t154158}; })}; invoke(t154156, NM(151), SITE(103758), t154157, uint32_t(3)); }); });
(void)({ const Value t154161 = P15_70729; ({ const Value t154162[] = {Value((-0.4)), Value(0.5), Value(0.9), Value(0.1), ({ const Value t154163 = T5_70728; ({ const Value t154164[] = {listed({Value(150.0), Value(108.0), Value(76.0)})}; invoke(t154163, NM(176), SITE(103759), t154164, uint32_t(1)); }); })}; invoke(t154161, NM(107), SITE(103760), t154162, uint32_t(5)); }); });
(void)({ const Value t154165 = P15_70729; ({ const Value t154166[] = {listed({listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(0.5)})})}), get(T5_70728, NM(254), SITE(103761)), Value(1.6)}; invoke(t154165, NM(261), SITE(103762), t154166, uint32_t(3)); }); });
{ double e_70730 = 0.0;
for (; (e_70730 < 4.0); (e_70730 = (e_70730 + 1.0))) {
(void)({ const Value t154168 = P15_70729; ({ const Value t154169[] = {Value(((-0.28) + (e_70730 * 0.2))), Value(0.63), Value(0.035), ({ const Value t154170 = T5_70728; ({ const Value t154171[] = {listed({Value(50.0), Value(44.0), Value(40.0)})}; invoke(t154170, NM(176), SITE(103763), t154171, uint32_t(1)); }); })}; invoke(t154168, NM(246), SITE(103764), t154169, uint32_t(4)); }); });
} }
{ double j_70731 = 0.0;
for (; (j_70731 < 2.0); (j_70731 = (j_70731 + 1.0))) {
(void)({ const Value t154173 = K_70726; ({ const Value t154174[] = {Value(({ double t154175 = (num(get(q2_70727, NM(77), SITE(103765))) - 0.4); (t154175 + (j_70731 * 1.0)); })), add(get(q2_70727, NM(133), SITE(103766)), Value(0.8)), ({ Obj* t154176 = object(1); copyInto(t154176, ({ const Value t154177 = K_70726; ({ const Value t154178[] = {({ Value t154179 = add(get(q2_70727, NM(135), SITE(103767)), Value(2.0)); add(t154179, Value(j_70731)); })}; invoke(t154177, NM(368), SITE(103768), t154178, uint32_t(1)); }); })); Value{t154176}; })}; invoke(t154173, NM(151), SITE(103769), t154174, uint32_t(3)); }); });
} }
return undefined;
}
// school 73521
Value w11486(const Call& c) { Globals& G = *now_; (void)c;     Value K_70966 = c[0]; Value i_70967 = c[1]; Value T5_70968 = c[2]; 
if (!truthy(({ const Value t154818[] = {K_70966, i_70967, Value((-40.0)), Value(40.0)}; call(G.wide2_2371, undefined, t154818, uint32_t(4)); }))) {
return undefined;
}
Value P15_70969 = ({ const Value t154819[] = {K_70966, i_70967, T5_70968}; call(G.at6_2370, undefined, t154819, uint32_t(3)); }); Value wall5_70970 = element(G.STRONG_2341, 7.0); double lit7_70971 = (num(({ const Value t154820[] = {K_70966}; call(G.lampOn2_2368, undefined, t154820, uint32_t(1)); })) * 0.3);
for (Walk t154821(listed({Value((-22.0)), Value(2.0)})); t154821.next();) { Value x_70972 = t154821.now();
{
(void)({ const Value t154822[] = {K_70966, P15_70969, get(T5_70968, NM(255), SITE(104186)), add(get(i_70967, NM(131), SITE(104187)), x_70972), made(SHAPE(1794), {x_70972, Value(19.0), Value(3.0), wall5_70970, listed({Value(150.0), Value(84.0), Value(62.0)}), Value(lit7_70971), Value(true)})}; call(G.tinhouse_6582, undefined, t154822, uint32_t(5)); });
(void)({ const Value t154823 = P15_70969; ({ const Value t154824[] = {x_70972, Value(0.0), Value(19.0), Value(0.9), ({ const Value t154825 = T5_70968; ({ const Value t154826[] = {listed({Value(84.0), Value(132.0), Value(150.0)})}; invoke(t154825, NM(255), SITE(104188), t154826, uint32_t(1)); }); }), Value(false)}; invoke(t154823, NM(107), SITE(104189), t154824, uint32_t(6)); }); });
}
}
(void)({ const Value t154827 = P15_70969; ({ const Value t154828[] = {listed({listed({listed({Value(24.0), Value(0.0)}), listed({Value(24.0), Value(8.0)})})}), get(T5_70968, NM(48), SITE(104190)), Value(1.2)}; invoke(t154827, NM(261), SITE(104191), t154828, uint32_t(3)); }); });
{
double w_70973 = (num(get(K_70966, NM(148), SITE(104192))) * 3.0); Value l_70974 = listed({listed({Value(24.0), Value(7.9)})});
{ double e_70975 = 0.0;
for (; (e_70975 <= 6.0); (e_70975 = (e_70975 + 1.0))) {
(void)({ const Value t154830 = l_70974; ({ const Value t154831[] = {listed({Value((24.0 + (e_70975 * 0.45))), Value((7.8 + (0.16 * std::sin((w_70973 - e_70975)))))})}; invoke(t154830, NM(2), SITE(104193), t154831, uint32_t(1)); }); });
} }
{ double e_70976 = 6.0;
for (; (e_70976 >= 0.0); (e_70976 = (e_70976 - 1.0))) {
(void)({ const Value t154833 = l_70974; ({ const Value t154834[] = {listed({Value((24.0 + (e_70976 * 0.45))), Value((6.4 + (0.16 * std::sin((w_70973 - e_70976)))))})}; invoke(t154833, NM(2), SITE(104194), t154834, uint32_t(1)); }); });
} }
(void)({ const Value t154835 = P15_70969; ({ const Value t154836[] = {l_70974, ({ const Value t154837 = T5_70968; ({ const Value t154838[] = {listed({Value(228.0), Value(170.0), Value(62.0)})}; invoke(t154837, NM(255), SITE(104195), t154838, uint32_t(1)); }); })}; invoke(t154835, NM(260), SITE(104196), t154836, uint32_t(2)); }); });
}
if (less(({ const Value t154839 = T5_70968; ({ const Value t154840[] = {Value(2.0)}; invoke(t154839, NM(152), SITE(104197), t154840, uint32_t(1)); }); }), Value(0.7), 0)) {
(void)({ const Value t154841 = P15_70969; ({ const Value t154842[] = {TX(8069), Value(11.5), Value(3.2), Value(1.05), ({ const Value t154843 = K_70966; ({ const Value t154844[] = {G.WHITE11_2338, Value(0.85)}; invoke(t154843, NM(248), SITE(104198), t154844, uint32_t(2)); }); })}; invoke(t154841, NM(37), SITE(104199), t154842, uint32_t(5)); }); });
}
(void)f2705(K_70966, P15_70969, get(T5_70968, NM(255), SITE(104200)), (-25.0), 0.8);
(void)({ double t154845 = (num(get(i_70967, NM(77), SITE(104201))) - 1.4); double t154846 = (num(get(i_70967, NM(133), SITE(104202))) - 3.0); Value t154847 = get(i_70967, NM(131), SITE(104203)); f2711(K_70966, TX(2027), Value(t154845), Value(t154846), Value(7.0), t154847, get(T5_70968, NM(255), SITE(104204)), undefined, undefined); });
(void)({ const Value t154848[] = {K_70966, ({ const Value t154849[] = {K_70966, get(i_70967, NM(131), SITE(104205)), Value(1.4)}; call(G.day10_2333, undefined, t154849, uint32_t(3)); }), Value(function(w11487, "", 0, {K_70966, i_70967}, 2))}; call(G.show_2335, undefined, t154848, uint32_t(3)); });
return undefined;
}
// function 73678
Value w11504(const Call& c) { (void)c;     Value __71063 = c[0]; Value e_71064 = c[1]; 
return listed({listed({Value(((-10.5) + (num(e_71064) * 1.07))), Value((truthy(double(i32(num(e_71064)) & i32(1.0))) ? 0.5 : 0.0))}), listed({Value(((-10.5) + (num(e_71064) * 1.07))), Value((truthy(double(i32(num(e_71064)) & i32(1.0))) ? 0.95 : 0.5))})});
}
// banyan 75565
Value w11694(const Call& c) { Globals& G = *now_; (void)c;     Value s2_71940 = c[0]; 
Value m3_71941 = listed({listed({listed({Value((-0.06)), Value(0.05)}), listed({Value(0.0), Value(0.0)}), listed({Value(0.06), Value(0.05)}), listed({Value(0.17), Value(0.0)}), listed({Value(0.08), Value(0.14)}), listed({Value(0.1), Value(0.54)}), listed({Value((-0.1)), Value(0.54)}), listed({Value((-0.08)), Value(0.12)}), listed({Value((-0.16)), Value(0.0)})})});
{ double i_71944 = 0.0;
for (; (i_71944 < 7.0); (i_71944 = (i_71944 + 1.0))) {
{
double u_71945 = (((i_71944 / 6.0) * 2.0) - 1.0);
(void)({ const Value t157642 = m3_71941; ({ const Value t157643[] = {({ const Value t157644[] = {Value(({ double t157645 = (num(s2_71940) * 13.0); (t157645 + i_71944); })), Value((u_71945 * 0.52)), Value(((0.66 - ((0.12 * u_71945) * u_71945)) + (0.06 * num(({ const Value t157646[] = {s2_71940, Value(i_71944)}; call(G.hash_228, undefined, t157646, uint32_t(2)); }))))), Value(0.2), Value(0.15), Value(14.0), Value(0.16)}; call(G.blob2_2441, undefined, t157644, uint32_t(7)); })}; invoke(t157642, NM(2), SITE(105969), t157643, uint32_t(1)); }); });
}
} }
(void)({ const Value t157647 = m3_71941; ({ const Value t157648[] = {({ const Value t157649[] = {s2_71940, Value(0.0), Value(0.82), Value(0.34), Value(0.17), Value(15.0), Value(0.14)}; call(G.blob2_2441, undefined, t157649, uint32_t(7)); })}; invoke(t157647, NM(2), SITE(105970), t157648, uint32_t(1)); }); });
Value ropes_71942 = Value(array());
{ double i_71946 = 0.0;
for (; (i_71946 < 10.0); (i_71946 = (i_71946 + 1.0))) {
{
double x_71947 = ((((i_71946 / 9.0) * 2.0) - 1.0) * 0.5);
if ((std::fabs(x_71947) > 0.12)) {
(void)({ const Value t157651 = ropes_71942; ({ const Value t157652[] = {({ const Value t157653[] = {Value(x_71947), Value(0.55), Value((x_71947 + (0.015 * (num(({ const Value t157654[] = {s2_71940, Value(i_71946), Value(3.0)}; call(G.hash_228, undefined, t157654, uint32_t(3)); })) - 0.5)))), Value((less(({ const Value t157656[] = {s2_71940, Value(i_71946), Value(5.0)}; call(G.hash_228, undefined, t157656, uint32_t(3)); }), Value(0.55), 0) ? 0.0 : (0.2 + (0.2 * num(({ const Value t157655[] = {s2_71940, Value(i_71946), Value(6.0)}; call(G.hash_228, undefined, t157655, uint32_t(3)); })))))), Value(0.006)}; call(G.stick3_2438, undefined, t157653, uint32_t(5)); })}; invoke(t157651, NM(2), SITE(105971), t157652, uint32_t(1)); }); });
}
}
} }
Value g_71943 = ({ const Value t157657[] = {({ Arr* t157658 = array(2); spread(t157658, m3_71941); spread(t157658, ropes_71942); Value{t157658}; })}; call(G.many3_2437, undefined, t157657, uint32_t(1)); });
(void)({ const Value t157660 = ({ const Value t157659[] = {m3_71941}; call(G.many3_2437, undefined, t157659, uint32_t(1)); }); set(g_71943, NM(1845), t157660, SITE(105972)); t157660; });
(void)({ const Value t157663 = ({ Value t157662 = get(g_71943, NM(1845), SITE(105973)); ({ const Value t157661 = listed({listed({Value((-0.16)), Value(0.0)}), listed({Value((-0.07)), Value(0.1)}), listed({Value((-0.07)), Value(0.3)}), listed({Value((-0.3)), Value(0.52)}), listed({Value((-0.27)), Value(0.53)}), listed({Value((-0.04)), Value(0.37)}), listed({Value((-0.05)), Value(0.56)}), listed({Value((-0.02)), Value(0.56)}), listed({Value(0.01), Value(0.38)}), listed({Value(0.26), Value(0.54)}), listed({Value(0.29), Value(0.52)}), listed({Value(0.07), Value(0.3)}), listed({Value(0.07), Value(0.12)}), listed({Value(0.17), Value(0.0)}), listed({Value(0.06), Value(0.05)}), listed({Value(0.0), Value(0.0)}), listed({Value((-0.06)), Value(0.05)})}); set(t157662, NM(224), t157661, SITE(105974)); t157661; }); }); set(g_71943, NM(224), t157663, SITE(105975)); t157663; });
(void)({ const double t157664 = 24.0; set(g_71943, NM(1446), Value(t157664), SITE(105976)); t157664; });
(void)({ const Value t157665 = listed({listed({Value((-0.12)), Value(0.0)}), listed({Value((-0.1)), Value(0.4)}), listed({Value((-0.68)), Value(0.52)}), listed({Value((-0.62)), Value(0.78)}), listed({Value((-0.2)), Value(0.98)}), listed({Value(0.2), Value(0.98)}), listed({Value(0.62), Value(0.8)}), listed({Value(0.7), Value(0.54)}), listed({Value(0.1), Value(0.4)}), listed({Value(0.12), Value(0.0)})}); set(g_71943, NM(352), t157665, SITE(105977)); t157665; });
return g_71943;
}
// monks 77269
Value w11802(const Call& c) { Globals& G = *now_; (void)c;     Value K_72754 = c[0]; Value q2_72755 = c[1]; Value T5_72756 = c[2]; 
Value of3_72757 = ({ const Value t160025[] = {get(K_72754, NM(144), SITE(107485)), get(q2_72755, NM(77), SITE(107486))}; call(G.peopleAt_302, undefined, t160025, uint32_t(2)); }); bool viet_72758 = (equal(of3_72757, TX(874)) && !equal(get(({ const Value t160026 = get(K_72754, NM(144), SITE(107487)); ({ const Value t160027[] = {get(q2_72755, NM(77), SITE(107488))}; invoke(t160026, NM(112), SITE(107489), t160027, uint32_t(1)); }); }), NM(114), SITE(107490)), TX(1950))); Value robe_72759 = (equal(of3_72757, TX(877)) ? listed({Value(112.0), Value(40.0), Value(42.0)}) : (viet_72758 ? listed({Value(122.0), Value(92.0), Value(66.0)}) : listed({Value(206.0), Value(122.0), Value(44.0)}))); double n3_72760 = (4.0 + double(i32((num(({ const Value t160028 = T5_72756; ({ const Value t160029[] = {Value(1.0)}; invoke(t160028, NM(152), SITE(107491), t160029, uint32_t(1)); }); })) * 4.0)) | i32(0.0))); double dir_72761 = (less(({ const Value t160030 = T5_72756; ({ const Value t160031[] = {Value(2.0)}; invoke(t160030, NM(152), SITE(107492), t160031, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); double u_72762 = (Jmod(({ double t160034 = (num(get(K_72754, NM(148), SITE(107493))) * 0.8); (t160034 + (num(({ const Value t160032 = T5_72756; ({ const Value t160033[] = {Value(3.0)}; invoke(t160032, NM(152), SITE(107494), t160033, uint32_t(1)); }); })) * 60.0)); }), 60.0) - 24.0);
if (!viet_72758) {
(void)({ const Value t160035 = K_72754; ({ const Value t160036[] = {get(q2_72755, NM(77), SITE(107495)), add(get(q2_72755, NM(133), SITE(107496)), Value(0.8)), ({ Obj* t160037 = object(3); copyInto(t160037, ({ const Value t160038 = K_72754; ({ const Value t160039[] = {get(q2_72755, NM(135), SITE(107497))}; invoke(t160038, NM(368), SITE(107498), t160039, uint32_t(1)); }); })); t160037->put(NM(138), TX(696)); t160037->put(NM(139), Value((-dir_72761))); Value{t160037}; })}; invoke(t160035, NM(151), SITE(107499), t160036, uint32_t(3)); }); });
}
{ double j_72763 = 0.0;
for (; (j_72763 < n3_72760); (j_72763 = (j_72763 + 1.0))) {
{
Value X_72764 = ({ Value t160041 = get(q2_72755, NM(77), SITE(107500)); add(t160041, Value((dir_72761 * (u_72762 - (j_72763 * 1.5))))); }); double k_72765 = ((j_72763 > (n3_72760 - 3.0)) ? 0.82 : 1.0);
(void)({ const Value t160042 = K_72754; ({ const Value t160043[] = {X_72764, get(q2_72755, NM(133), SITE(107501)), made(SHAPE(1820), {(equal(of3_72757, TX(877)) ? TX(8128) : (viet_72758 ? TX(7524) : TX(8129))), (equal(of3_72757, TX(877)) ? TX(8130) : (viet_72758 ? TX(8131) : TX(8132))), TX(8133), TX(8133), Value(((u_72762 * 4.0) + j_72763)), Value(dir_72761), Value(k_72765)})}; invoke(t160042, NM(151), SITE(107502), t160043, uint32_t(3)); }); });
const Value t160045 = listOf(({ const Value t160044[] = {K_72754, X_72764, get(q2_72755, NM(133), SITE(107503))}; call(G.foot4_2473, undefined, t160044, uint32_t(3)); })); Value x_72766 = element(t160045, 0.0); Value y_72767 = element(t160045, 1.0); Value m3_72768 = element(t160045, 2.0); Value P15_72769 = ({ const Value t160046[] = {K_72754, x_72766, y_72767, Value((num(m3_72768) * k_72765)), get(T5_72756, NM(254), SITE(107504)), Value(dir_72761)}; call(G.pen5_2427, undefined, t160046, uint32_t(6)); });
if (less(m3_72768, Value(3.0), 0)) {
continue;
}
(void)({ const Value t160047 = P15_72769; ({ const Value t160048[] = {listed({listed({Value((-0.2)), Value(0.2)}), listed({Value((-0.18)), Value(1.36)}), listed({Value(0.02), Value(1.44)}), listed({Value(0.2), Value(1.3)}), listed({Value(0.24), Value((0.2 + (0.04 * std::sin(((u_72762 * 4.0) + j_72763)))))})}), ({ const Value t160049 = T5_72756; ({ const Value t160050[] = {robe_72759}; invoke(t160049, NM(176), SITE(107505), t160050, uint32_t(1)); }); })}; invoke(t160047, NM(260), SITE(107506), t160048, uint32_t(2)); }); });
(void)({ const Value t160051 = P15_72769; ({ const Value t160052[] = {listed({listed({listed({Value((-0.14)), Value(1.36)}), listed({Value(0.18), Value(0.8)})})}), ({ const Value t160053 = K_72754; ({ const Value t160054[] = {G.BLACK11_2419, Value(0.25)}; invoke(t160053, NM(248), SITE(107507), t160054, uint32_t(2)); }); }), Value(0.8)}; invoke(t160051, NM(261), SITE(107508), t160052, uint32_t(3)); }); });
if (!viet_72758) {
(void)({ const Value t160055 = P15_72769; ({ const Value t160056[] = {Value(0.27), Value(0.98), Value(0.13), ({ const Value t160057 = T5_72756; ({ const Value t160058[] = {listed({Value(60.0), Value(54.0), Value(50.0)})}; invoke(t160057, NM(176), SITE(107509), t160058, uint32_t(1)); }); }), Value(true)}; invoke(t160055, NM(246), SITE(107510), t160056, uint32_t(5)); }); });
}
}
} }
return undefined;
}
// shadow2 79795
Value w11964(const Call& c) { Globals& G = *now_; (void)c;     Value K_74015 = c[0]; Value P15_74016 = c[1]; Value l_74017 = c[2]; Value t163620 = c[3]; if (t163620.undef()) t163620 = Value(0.13); Value a2_74018 = t163620; 
if (less(get(get(K_74015, NM(186), SITE(109775)), NM(277), SITE(109776)), Value(0.05), 1)) {
(void)({ const Value t163621 = P15_74016; ({ const Value t163622[] = {({ const Value t163623 = l_74017; ({ const Value t163624[] = {Value(function(w11965, "", 1, {K_74015, P15_74016}, 2))}; invoke(t163623, NM(16), SITE(109777), t163624, uint32_t(1)); }); }), ({ const Value t163625[] = {K_74015, Value((num(a2_74018) * num(get(get(K_74015, NM(186), SITE(109778)), NM(277), SITE(109779)))))}; call(G.shade6_2542, undefined, t163625, uint32_t(2)); }), Value(false)}; invoke(t163621, NM(260), SITE(109780), t163622, uint32_t(3)); }); });
}
return undefined;
}
// roll 79802
Value w11969(const Call& c) { Globals& G = *now_; (void)c;     Value sd_74022 = c[0]; Value k_74023 = c[1]; Value X_74024 = c[2]; Value z_74025 = c[3]; 
return Value(({ double t163638 = ({ double t163636 = (num(({ const Value t163634[] = {sd_74022, k_74023, Value((num(X_74024) / ((num(z_74025) * 0.42) + 230.0)))}; call(G.noise_229, undefined, t163634, uint32_t(3)); })) * 0.6); (t163636 + (num(({ const Value t163635[] = {sd_74022, add(k_74023, Value(40.0)), Value((num(X_74024) / ((num(z_74025) * 0.15) + 70.0)))}; call(G.noise_229, undefined, t163635, uint32_t(3)); })) * 0.28)); }); (t163638 + (num(({ const Value t163637[] = {sd_74022, add(k_74023, Value(80.0)), Value((num(X_74024) / ((num(z_74025) * 0.05) + 22.0)))}; call(G.noise_229, undefined, t163637, uint32_t(3)); })) * 0.12)); }));
}
// whales 80375
Value w11993(const Call& c) { Globals& G = *now_; (void)c;     Value K_74187 = c[0]; Value i_74188 = c[1]; Value T5_74189 = c[2]; 
const Value t163972 = K_74187; needObject(t163972); Value c2_74190 = get(t163972, NM(154), SITE(109933)); Value L3_74191 = get(t163972, NM(186), SITE(109934)); const Value t163973 = T5_74189; needObject(t163973); Value r_74192 = get(t163973, NM(152), SITE(109935));
{ double j_74193 = 0.0;
for (; (j_74193 < 2.0); (j_74193 = (j_74193 + 1.0))) {
{
double u_74194 = Jmod(num(({ Value t163977 = ({ double t163976 = (num(get(K_74187, NM(148), SITE(109936))) / 17.0); add(Value(t163976), ({ const Value t163975[] = {Value(j_74193)}; call(r_74192, undefined, t163975, uint32_t(1)); })); }); add(t163977, Value((j_74193 * 0.4))); })), 1.0); Value x_74195 = ({ const Value t163978 = K_74187; ({ const Value t163979[] = {Value((num(({ Value t163980 = get(i_74188, NM(77), SITE(109937)); add(t163980, Value((j_74193 * 60.0))); })) - 30.0)), get(i_74188, NM(133), SITE(109938))}; invoke(t163978, NM(311), SITE(109939), t163979, uint32_t(2)); }); }); Value y_74196 = ({ const Value t163981 = K_74187; ({ const Value t163982[] = {Value(0.0), get(i_74188, NM(133), SITE(109940))}; invoke(t163981, NM(312), SITE(109941), t163982, uint32_t(2)); }); }); Value m3_74197 = get(T5_74189, NM(250), SITE(109942)); double a2_74198 = std::sin((Jmin(1.0, (u_74194 * 1.6)) * M_PI));
if ((a2_74198 <= 0.02)) {
continue;
}
Value P15_74199 = ({ const Value t163983[] = {K_74187, x_74195, y_74196, m3_74197, get(T5_74189, NM(48), SITE(109943)), Value((truthy(j_74193) ? 1.0 : (-1.0)))}; call(G.pen5_2427, undefined, t163983, uint32_t(6)); }); Value q2_74200 = ({ const Value t163984 = T5_74189; ({ const Value t163985[] = {listed({Value(54.0), Value(60.0), Value(68.0)})}; invoke(t163984, NM(255), SITE(109944), t163985, uint32_t(1)); }); });
(void)({ const Value t163986 = c2_74190; invoke(t163986, NM(31), SITE(109945), nullptr, uint32_t(0)); });
(void)({ const Value t163987 = c2_74190; invoke(t163987, NM(174), SITE(109946), nullptr, uint32_t(0)); });
(void)({ const Value t163988 = c2_74190; ({ const Value t163989[] = {Value((num(x_74195) - (14.0 * num(m3_74197)))), Value((num(y_74196) - (20.0 * num(m3_74197)))), Value((28.0 * num(m3_74197))), Value((20.0 * num(m3_74197)))}; invoke(t163988, NM(229), SITE(109947), t163989, uint32_t(4)); }); });
(void)({ const Value t163990 = c2_74190; invoke(t163990, NM(305), SITE(109948), nullptr, uint32_t(0)); });
if ((u_74194 < 0.36)) {
(void)({ const Value t163991 = P15_74199; ({ const Value t163992[] = {listed({listed({Value((-7.0)), Value((-0.4))}), listed({Value((-5.0)), Value((2.2 * a2_74198)), Value(0.0), Value((2.4 * a2_74198))}), listed({Value(5.0), Value((2.2 * a2_74198)), Value(7.0), Value((-0.4))})}), q2_74200}; invoke(t163991, NM(501), SITE(109949), t163992, uint32_t(2)); }); });
} else {
{
(void)({ const Value t163993 = P15_74199; ({ const Value t163994[] = {listed({listed({Value((-0.7)), Value((-0.4))}), listed({Value((-0.5)), Value((2.0 * a2_74198)), Value((-0.3)), Value((3.2 * a2_74198))}), listed({Value((-2.0)), Value((4.0 * a2_74198)), Value((-3.2)), Value((4.6 * a2_74198))}), listed({Value((-1.4)), Value((5.0 * a2_74198)), Value(0.0), Value((3.9 * a2_74198))}), listed({Value(1.4), Value((5.0 * a2_74198)), Value(3.2), Value((4.6 * a2_74198))}), listed({Value(2.0), Value((4.0 * a2_74198)), Value(0.3), Value((3.2 * a2_74198))}), listed({Value(0.5), Value((2.0 * a2_74198)), Value(0.7), Value((-0.4))})}), q2_74200}; invoke(t163993, NM(501), SITE(109950), t163994, uint32_t(2)); }); });
}
}
(void)({ const Value t163995 = c2_74190; invoke(t163995, NM(38), SITE(109951), nullptr, uint32_t(0)); });
if ((u_74194 < 0.3)) {
{ double e_74201 = 0.0;
for (; (e_74201 < 5.0); (e_74201 = (e_74201 + 1.0))) {
(void)({ Value t163999 = add(x_74195, Value((((e_74201 - 2.0) * 0.5) * num(m3_74197)))); double t164000 = (num(y_74196) - ((2.4 + (((5.4 * u_74194) / 0.3) * (0.6 + (0.1 * e_74201)))) * num(m3_74197))); double t164001 = ((0.7 + (3.0 * u_74194)) * num(m3_74197)); Value t164002 = ({ const Value t163997 = K_74187; ({ const Value t163998[] = {get(L3_74191, NM(289), SITE(109952)), G.WHITE15_2535, Value(0.6)}; invoke(t163997, NM(249), SITE(109953), t163998, uint32_t(3)); }); }); f68(c2_74190, t163999, Value(t164000), t164001, t164002, Value((0.6 * (1.0 - (u_74194 / 0.3)))), Value(e_74201)); });
} }
}
(void)({ const Value t164003 = P15_74199; ({ const Value t164004[] = {listed({listed({listed({Value((-9.0)), Value(0.0)}), listed({Value((-6.0)), Value(0.0)})}), listed({listed({Value(6.0), Value(0.0)}), listed({Value(9.0), Value(0.0)})})}), ({ const Value t164005 = K_74187; ({ const Value t164006[] = {G.WHITE15_2535, Value(((0.5 * num(get(L3_74191, NM(278), SITE(109954)))) + 0.1))}; invoke(t164005, NM(248), SITE(109955), t164006, uint32_t(2)); }); }), Value(1.0)}; invoke(t164003, NM(261), SITE(109956), t164004, uint32_t(3)); }); });
}
} }
return undefined;
}
// function 81250
Value w12097(const Call& c) { Globals& G = *now_; (void)c;   const Value bumps_74855 = c.fn->held_()[0]; const Value lift6_74856 = c.fn->held_()[1]; const Value low9_74854 = c.fn->held_()[2];  Value X_74857 = c[0]; Value z_74858 = c[1]; Value base10_74859 = c[2]; Value k_74860 = c[3]; Value sd_74861 = c[4]; 
Value n3_74862 = ({ const Value t165982[] = {sd_74861, k_74860, X_74857, z_74858}; call(G.roll2_2583, undefined, t165982, uint32_t(4)); }); double off3_74863 = Jmax(0.0, (num(z_74858) - 45.0));
double h4_74864 = (num(({ Value t165986 = add(base10_74859, Value(({ double t165984 = (num(({ const Value t165983[] = {Value(off3_74863), Value(10.0), Value(160.0)}; call(G.ease_227, undefined, t165983, uint32_t(3)); })) * num(bumps_74855)); (t165984 * ((num(n3_74862) * 1.6) - 0.2)); }))); add(t165986, Value(({ double t165985 = (off3_74863 * num(lift6_74856)); (t165985 * (0.5 + (0.8 * num(n3_74862)))); }))); })) - (Jmin(num(z_74858), 2600.0) * 0.0008));
if (less(z_74858, Value(9000.0), 1)) {
{
double r_74865 = (1.0 - std::fabs(num(({ const Value t165987[] = {sd_74861, add(k_74860, Value(100.0)), Value((num(X_74857) / ((num(z_74858) * 0.16) + 900.0)))}; call(G.noise_229, undefined, t165987, uint32_t(3)); })))); Value on13_74866 = ({ const Value t165988[] = {({ const Value t165989[] = {sd_74861, add(k_74860, Value(160.0)), Value((num(X_74857) / 21000.0))}; call(G.noise_229, undefined, t165989, uint32_t(3)); }), Value((-0.35)), Value(0.15)}; call(G.ease_227, undefined, t165988, uint32_t(3)); });
(void)(h4_74864 = ({ double t165991 = h4_74864; (t165991 + ({ double t165990 = ((num(low9_74854) * (less(z_74858, Value(20000.0), 1) ? 1.7 : 1.0)) * num(on13_74866)); (t165990 * ((0.22 + (0.78 * Jpow(r_74865, 3.0))) + (0.14 * num(n3_74862)))); })); }));
}
}
return Value(h4_74864);
}
// function 83031
Value w12223(const Call& c) { (void)c;     Value e_75261 = c[0]; 
return Value(less(get(e_75261, NM(218), SITE(111630)), Value(0.4), 0));
}
// bannerplane 84654
Value w12333(const Call& c) { Globals& G = *now_; (void)c;     Value K_75690 = c[0]; Value i_75691 = c[1]; Value T5_75692 = c[2]; 
const Value t167717 = K_75690; needObject(t167717); Value c2_75693 = get(t167717, NM(154), SITE(112070)); Value css12_75694 = get(t167717, NM(248), SITE(112071)); Value L3_75695 = get(t167717, NM(186), SITE(112072)); Value time_75696 = get(t167717, NM(148), SITE(112073)); const Value t167721 = listOf(({ const Value t167718[] = {add(time_75696, Value((num(({ const Value t167719 = T5_75692; ({ const Value t167720[] = {Value(2.0)}; invoke(t167719, NM(152), SITE(112074), t167720, uint32_t(1)); }); })) * 200.0))), Value(19.0), Value(620.0), Value(110.0)}; call(G.lap_2225, undefined, t167718, uint32_t(4)); })); Value u_75697 = element(t167721, 0.0); Value off3_75698 = element(t167721, 1.0); Value h4_75699 = element(t167721, 2.0); double fade__75700 = ({ double t167724 = (1.0 - num(({ const Value t167722[] = {get(L3_75695, NM(218), SITE(112075)), Value(0.25), Value(0.7)}; call(G.ease_227, undefined, t167722, uint32_t(3)); }))); (t167724 * (1.0 - num(({ const Value t167723[] = {get(get(K_75690, NM(145), SITE(112076)), NM(128), SITE(112077)), Value(0.1), Value(0.4)}; call(G.ease_227, undefined, t167723, uint32_t(3)); })))); });
if ((fade__75700 < 0.02)) {
return undefined;
}
double dir_75701 = (less(h4_75699, Value(0.0), 0) ? (-1.0) : 1.0); Value z_75702 = add(get(i_75691, NM(133), SITE(112078)), off3_75698); double m3_75703 = ({ Value t167725 = get(K_75690, NM(196), SITE(112079)); (num(t167725) / num(add(z_75702, get(K_75690, NM(300), SITE(112080))))); }); Value x_75704 = ({ const Value t167726 = K_75690; ({ const Value t167727[] = {add(get(i_75691, NM(77), SITE(112081)), u_75697), z_75702}; invoke(t167726, NM(311), SITE(112082), t167727, uint32_t(2)); }); }); double y_75705 = ({ double t167733 = ({ Value t167732 = ({ const Value t167728 = K_75690; ({ const Value t167729[] = {add(({ const Value t167730 = get(K_75690, NM(144), SITE(112083)); ({ const Value t167731[] = {get(i_75691, NM(77), SITE(112084))}; invoke(t167730, NM(40), SITE(112085), t167731, uint32_t(1)); }); }), Value(13.0)), z_75702}; invoke(t167728, NM(312), SITE(112086), t167729, uint32_t(2)); }); }); (num(t167732) - Jmin(30.0, ((0.035 * num(get(i_75691, NM(133), SITE(112087)))) * m3_75703))); }); (t167733 + (1.2 * std::sin((num(time_75696) * 0.8)))); }); Value P15_75706 = ({ const Value t167734[] = {K_75690, Value(0.0), Value(0.0), Value((m3_75703 * 1.7)), get(T5_75692, NM(48), SITE(112088)), Value(dir_75701)}; call(G.pen5_2427, undefined, t167734, uint32_t(6)); }); Value t_75707 = ({ Value t167735 = listed({TX(8341), TX(8342), TX(8343), TX(8344), TX(8345)}); element(t167735, Jmod(num(get(i_75691, NM(131), SITE(112089))), 5.0)); });
if ((less(x_75704, Value((num(get(get(K_75690, NM(107), SITE(112090)), NM(7), SITE(112091))) - (60.0 * m3_75703))), 0) || less(x_75704, add(get(K_75690, NM(315), SITE(112092)), Value((60.0 * m3_75703))), 1))) {
return undefined;
}
(void)({ const Value t167736 = c2_75693; invoke(t167736, NM(31), SITE(112093), nullptr, uint32_t(0)); });
(void)({ const Value t167737 = c2_75693; ({ const Value t167738[] = {x_75704, Value(y_75705)}; invoke(t167737, NM(195), SITE(112094), t167738, uint32_t(2)); }); });
(void)({ const Value t167739 = c2_75693; ({ const Value t167740[] = {Value(Jmax(0.12, std::fabs(num(h4_75699)))), Value(1.0)}; invoke(t167739, NM(170), SITE(112095), t167740, uint32_t(2)); }); });
(void)({ const double t167741 = fade__75700; set(c2_75693, NM(45), Value(t167741), SITE(112096)); t167741; });
(void)({ const double t167742 = 0.9; set(c2_75693, NM(177), Value(t167742), SITE(112097)); t167742; });
(void)({ const Value t167743 = P15_75706; ({ const Value t167744[] = {listed({listed({Value((-3.4)), Value(0.0)}), listed({Value((-3.6)), Value(1.0)}), listed({Value((-3.1)), Value(1.0)}), listed({Value((-2.6)), Value(0.3)}), listed({Value(0.6), Value(0.8)}), listed({Value(1.6), Value(0.7), Value(2.2), Value(0.1)}), listed({Value(1.0), Value((-0.5)), Value((-3.4)), Value(0.0)})}), ({ const Value t167745 = T5_75692; ({ const Value t167746[] = {listed({Value(222.0), Value(176.0), Value(70.0)})}; invoke(t167745, NM(255), SITE(112098), t167746, uint32_t(1)); }); })}; invoke(t167743, NM(501), SITE(112099), t167744, uint32_t(2)); }); });
(void)({ const Value t167747 = P15_75706; ({ const Value t167748[] = {listed({listed({Value((-0.8)), Value(0.9)}), listed({Value(1.0), Value(1.1)}), listed({Value(1.1), Value(0.85)}), listed({Value((-0.8)), Value(0.7)})}), ({ const Value t167749 = T5_75692; ({ const Value t167750[] = {listed({Value(190.0), Value(74.0), Value(62.0)})}; invoke(t167749, NM(255), SITE(112100), t167750, uint32_t(1)); }); })}; invoke(t167747, NM(260), SITE(112101), t167748, uint32_t(2)); }); });
(void)({ const Value t167751 = P15_75706; ({ const Value t167752[] = {listed({listed({listed({Value(0.2), Value((-0.3))}), listed({Value(0.5), Value((-0.9))})}), listed({listed({Value(2.3), Value((-0.7))}), listed({Value(2.3), Value(0.9)})})}), ({ const Value t167753[] = {get(K_75690, NM(48), SITE(112102)), Value(0.7)}; call(css12_75694, undefined, t167753, uint32_t(2)); })}; invoke(t167751, NM(261), SITE(112103), t167752, uint32_t(2)); }); });
double w_75708 = (num(lengthOf(t_75707, SITE(112104))) * 1.25); double a2_75709 = ((-8.0) - w_75708);
(void)({ const Value t167754 = P15_75706; ({ const Value t167755[] = {listed({listed({listed({Value((-3.5)), Value(0.1)}), listed({Value((-8.0)), Value(0.0)})})}), ({ const Value t167756[] = {get(K_75690, NM(48), SITE(112105)), Value(0.5)}; call(css12_75694, undefined, t167756, uint32_t(2)); }), Value(0.7)}; invoke(t167754, NM(261), SITE(112106), t167755, uint32_t(3)); }); });
Value top3_75711 = Value(array()); Value bot_75712 = Value(array());
{ double e_75715 = 0.0;
for (; (e_75715 <= 12.0); (e_75715 = (e_75715 + 1.0))) {
{
double q2_75716 = (a2_75709 + ((w_75708 * e_75715) / 12.0));
(void)({ const Value t167758 = top3_75711; ({ const Value t167759[] = {listed({Value(q2_75716), Value((1.1 + f12334(q2_75716, time_75696)))})}; invoke(t167758, NM(2), SITE(112107), t167759, uint32_t(1)); }); });
(void)({ const Value t167760 = bot_75712; ({ const Value t167761[] = {listed({Value(q2_75716), Value(((-1.1) + f12334(q2_75716, time_75696)))})}; invoke(t167760, NM(2), SITE(112108), t167761, uint32_t(1)); }); });
}
} }
(void)({ const Value t167762 = P15_75706; ({ const Value t167763[] = {({ Arr* t167764 = array(2); spread(t167764, top3_75711); spread(t167764, ({ const Value t167765 = bot_75712; invoke(t167765, NM(216), SITE(112109), nullptr, uint32_t(0)); })); Value{t167764}; }), ({ const Value t167766[] = {({ const Value t167767 = K_75690; ({ const Value t167768[] = {({ const Value t167769 = L3_75695; ({ const Value t167770[] = {listed({Value(232.0), Value(230.0), Value(222.0)})}; invoke(t167769, NM(282), SITE(112110), t167770, uint32_t(1)); }); }), get(L3_75695, NM(289), SITE(112111)), Value(0.15)}; invoke(t167767, NM(249), SITE(112112), t167768, uint32_t(3)); }); }), Value(0.92)}; call(css12_75694, undefined, t167766, uint32_t(2)); })}; invoke(t167762, NM(260), SITE(112113), t167763, uint32_t(2)); }); });
Value n3_75713 = lengthOf(t_75707, SITE(112114));
{ double e_75717 = 0.0;
for (; less(Value(e_75717), n3_75713, 0); (e_75717 = (e_75717 + 1.0))) {
{
double q2_75718 = ((dir_75701 > 0.0) ? (a2_75709 + (((e_75717 + 0.5) * w_75708) / num(n3_75713))) : ((a2_75709 + w_75708) - (((e_75717 + 0.5) * w_75708) / num(n3_75713))));
(void)({ const Value t167772 = P15_75706; ({ const Value t167773[] = {element(t_75707, e_75717), Value(q2_75718), Value(((-0.62) + f12334(q2_75718, time_75696))), Value(1.55), ({ const Value t167774[] = {({ const Value t167775 = K_75690; ({ const Value t167776[] = {({ const Value t167777 = L3_75695; ({ const Value t167778[] = {listed({Value(184.0), Value(52.0), Value(50.0)})}; invoke(t167777, NM(282), SITE(112115), t167778, uint32_t(1)); }); }), get(L3_75695, NM(289), SITE(112116)), Value(0.15)}; invoke(t167775, NM(249), SITE(112117), t167776, uint32_t(3)); }); })}; call(css12_75694, undefined, t167774, uint32_t(1)); })}; invoke(t167772, NM(37), SITE(112118), t167773, uint32_t(5)); }); });
}
} }
(void)({ const Value t167779 = c2_75693; invoke(t167779, NM(38), SITE(112119), nullptr, uint32_t(0)); });
return undefined;
}
// function 87060
Value w12511(const Call& c) { (void)c;     Value __76938 = c[0]; Value e_76939 = c[1]; 
return listed({Value(((-176.0) + (num(e_76939) * 44.0))), Value(20.0)});
}
// city 88534
Value w12654(const Call& c) { Globals& G = *now_; (void)c;     Value X_77935 = c[0]; Value z_77936 = c[1]; Value base10_77937 = c[2]; Value k_77938 = c[3]; Value sd_77939 = c[4]; 
Value shore6_77940 = add(({ const Value t174662[] = {sd_77939, X_77935}; call(G.SHORE_2432, undefined, t174662, uint32_t(2)); }), Value(10.0)); Value n3_77941 = ({ const Value t174663[] = {sd_77939, k_77938, Value((num(X_77935) / 60.0))}; call(G.noise_229, undefined, t174663, uint32_t(3)); });
if (less(z_77936, shore6_77940, 0)) {
return ({ Value t174668 = ({ const Value t174664[] = {Value((num(base10_77937) - 0.06)), ({ const Value t174665[] = {Value(Jmax(2.0, (num(base10_77937) - 2.6))), Value(0.9), ({ const Value t174666[] = {z_77936, Value(80.0), shore6_77940}; call(G.ease_227, undefined, t174666, uint32_t(3)); })}; call(G.mix3_225, undefined, t174665, uint32_t(3)); }), ({ const Value t174667[] = {z_77936, Value(66.0), Value(76.0)}; call(G.ease_227, undefined, t174667, uint32_t(3)); })}; call(G.mix3_225, undefined, t174664, uint32_t(3)); }); add(t174668, Value((less(z_77936, Value(76.0), 1) ? (0.2 * num(n3_77941)) : 0.0))); });
}
return Value((-8.0));
}
// day14 88764
Value w12684(const Call& c) { (void)c;     Value e_78048 = c[0]; 
return Value(less(get(e_78048, NM(218), SITE(116273)), Value(0.6), 0));
}
// species 89385
Value w12731(const Call& c) { (void)c;     Value r_78131 = c[0]; 
return (less(r_78131, Value(0.5), 0) ? listed({TX(2092), Value(9.0), Value(14.0)}) : (less(r_78131, Value(0.84), 0) ? listed({TX(2101), Value(6.0), Value(11.0)}) : listed({TX(2091), Value(9.0), Value(13.0)})));
}
// bed 90883
Value w12878(const Call& c) { Globals& G = *now_; (void)c;     Value B13_78813 = c[0]; Value w_78814 = c[1]; Value h4_78815 = c[2]; Value sd_78816 = c[3]; 
(void)({ const Value t176246 = B13_78813; ({ const Value t176247[] = {Value(((-num(w_78814)) / 2.0)), Value(0.0), w_78814, Value(0.32), listed({Value(120.0), Value(88.0), Value(62.0)})}; invoke(t176246, NM(107), SITE(116978), t176247, uint32_t(5)); }); });
{ double i_78817 = 0.0;
for (; ({ double t176249 = i_78817; (t176249 < ((num(w_78814) / 0.5) - 0.5)); }); (i_78817 = (i_78817 + 1.0))) {
{
double x_78818 = ({ double t176250 = (((-num(w_78814)) / 2.0) + 0.3); (t176250 + (i_78817 * 0.5)); }); double k_78819 = Jmod(num(sd_78816), 4.0);
if ((k_78819 == 0.0)) {
{
(void)({ const Value t176251 = B13_78813; ({ const Value t176252[] = {Value(x_78818), Value(0.44), Value(0.2), element(G.LEAFS_2881, 1.0)}; invoke(t176251, NM(246), SITE(116979), t176252, uint32_t(4)); }); });
(void)({ const Value t176253 = B13_78813; ({ const Value t176254[] = {Value(x_78818), Value(0.5), Value(0.12), element(G.LEAFS_2881, 3.0)}; invoke(t176253, NM(246), SITE(116980), t176254, uint32_t(4)); }); });
}
} else {
if ((k_78819 == 1.0)) {
{
(void)({ const Value t176255 = B13_78813; ({ const Value t176256[] = {listed({listed({Value(x_78818), Value(0.3)}), listed({Value(x_78818), Value(1.5)})}), listed({Value(150.0), Value(120.0), Value(84.0)}), Value(0.03)}; invoke(t176255, NM(48), SITE(116981), t176256, uint32_t(3)); }); });
(void)({ const Value t176257 = B13_78813; ({ const Value t176258[] = {Value((x_78818 - 0.2)), Value(0.4), Value(0.4), Value(0.9), add(sd_78816, Value(i_78817)), Value(1.0)}; invoke(t176257, NM(71), SITE(116982), t176258, uint32_t(6)); }); });
(void)({ const Value t176259 = B13_78813; ({ const Value t176260[] = {Value((x_78818 + 0.08)), Value(0.9), Value(0.08), listed({Value(214.0), Value(62.0), Value(48.0)})}; invoke(t176259, NM(246), SITE(116983), t176260, uint32_t(4)); }); });
(void)({ const Value t176261 = B13_78813; ({ const Value t176262[] = {Value((x_78818 - 0.1)), Value(1.2), Value(0.08), listed({Value(214.0), Value(62.0), Value(48.0)})}; invoke(t176261, NM(246), SITE(116984), t176262, uint32_t(4)); }); });
}
} else {
if ((k_78819 == 2.0)) {
{
(void)({ const Value t176263 = B13_78813; ({ const Value t176264[] = {listed({listed({Value(x_78818), Value(0.3)}), listed({Value((x_78818 - 0.12)), Value(0.75)})}), element(G.LEAFS_2881, 3.0), Value(0.06)}; invoke(t176263, NM(48), SITE(116985), t176264, uint32_t(3)); }); });
(void)({ const Value t176265 = B13_78813; ({ const Value t176266[] = {listed({listed({Value(x_78818), Value(0.3)}), listed({Value((x_78818 + 0.12)), Value(0.8)})}), element(G.LEAFS_2881, 3.0), Value(0.06)}; invoke(t176265, NM(48), SITE(116986), t176266, uint32_t(3)); }); });
}
} else {
{
(void)({ const Value t176267 = B13_78813; ({ const Value t176268[] = {Value(x_78818), Value(0.5), Value(0.2), listed({Value(226.0), Value(132.0), Value(52.0)})}; invoke(t176267, NM(246), SITE(116987), t176268, uint32_t(4)); }); });
(void)({ const Value t176269 = B13_78813; ({ const Value t176270[] = {Value((x_78818 + 0.2)), Value(0.42), Value(0.14), element(G.LEAFS_2881, 0.0)}; invoke(t176269, NM(246), SITE(116988), t176270, uint32_t(4)); }); });
}
}
}
}
}
} }
return undefined;
}
// lamp5 91046
Value w12900(const Call& c) { Globals& G = *now_; (void)c;     Value E2_78894 = c[0]; Value x_78895 = c[1]; Value y_78896 = c[2]; Value t176480 = c[3]; if (t176480.undef()) t176480 = Value(2.2); Value r_78897 = t176480; Value t176481 = c[4]; if (t176481.undef()) t176481 = Value(0.5); Value a2_78898 = t176481; 
if (less(get(get(get(E2_78894, NM(1016), SITE(117072)), NM(186), SITE(117073)), NM(218), SITE(117074)), Value(0.03), 1)) {
(void)({ const Value t176482[] = {get(E2_78894, NM(1016), SITE(117075)), ({ const Value t176483 = get(E2_78894, NM(663), SITE(117076)); ({ const Value t176484[] = {x_78895}; invoke(t176483, NM(108), SITE(117077), t176484, uint32_t(1)); }); }), ({ const Value t176485 = get(E2_78894, NM(663), SITE(117078)); ({ const Value t176486[] = {y_78896}; invoke(t176485, NM(256), SITE(117079), t176486, uint32_t(1)); }); }), Value((num(r_78897) * num(get(E2_78894, NM(250), SITE(117080))))), G.WARM20_2875, Value((num(a2_78898) * num(get(get(get(E2_78894, NM(1016), SITE(117081)), NM(186), SITE(117082)), NM(218), SITE(117083)))))}; call(G.glow3_2428, undefined, t176482, uint32_t(6)); });
}
return undefined;
}
// function 95616
Value w13157(const Call& c) { (void)c;   const Value K_79969 = c.fn->held_()[0];  Value q2_79973 = c[0]; 
return ({ const Value t179170 = K_79969; ({ const Value t179171[] = {({ const Value t179172 = get(K_79969, NM(186), SITE(118741)); ({ const Value t179173[] = {q2_79973}; invoke(t179172, NM(282), SITE(118742), t179173, uint32_t(1)); }); }), get(get(K_79969, NM(186), SITE(118743)), NM(78), SITE(118744)), Value((0.3 * num(get(get(K_79969, NM(186), SITE(118745)), NM(218), SITE(118746)))))}; invoke(t179170, NM(249), SITE(118747), t179171, uint32_t(3)); }); });
}
// eve3 96613
Value w13256(const Call& c) { Globals& G = *now_; (void)c;     Value K_80470 = c[0]; 
return ({ const Value t180360 = K_80470; Value t180359 = get(t180360, NM(3111), SITE(119437)); if (t180359.none()) { t180359 = Value(({ Value t180362 = get(get(K_80470, NM(186), SITE(119439)), NM(218), SITE(119440)); Jmax(num(t180362), (0.9 * num(({ const Value t180361[] = {Value((-num(get(get(get(K_80470, NM(336), SITE(119441)), NM(277), SITE(119442)), NM(339), SITE(119443))))), Value((-0.13)), Value(0.03)}; call(G.ease_227, undefined, t180361, uint32_t(3)); })))); })); set(t180360, NM(3111), t180359, SITE(119438)); } t180359; });
}
// function 98953
Value w13387(const Call& c) { (void)c;   const Value K_81210 = c.fn->held_()[0]; const Value z_81212 = c.fn->held_()[1];  Value x_81218 = c[0]; 
return ({ const Value t181600 = get(K_81210, NM(78), SITE(120005)); ({ const Value t181601[] = {x_81218, z_81212}; invoke(t181600, NM(53), SITE(120006), t181601, uint32_t(2)); }); });
}
// skihill 100437
Value w13471(const Call& c) { Globals& G = *now_; (void)c;     Value K_81879 = c[0]; Value i_81880 = c[1]; Value T5_81881 = c[2]; 
Value P15_81882 = ({ const Value t183545[] = {K_81879, T5_81881}; call(G.at7_3264, undefined, t183545, uint32_t(2)); }); Value q2_81883 = get(T5_81881, NM(255), SITE(121023)); bool white2_81884 = less(get(K_81879, NM(347), SITE(121024)), Value(0.3), 1); Value s2_81885 = get(i_81880, NM(131), SITE(121025)); Value col_81886 = ({ const Value t183546 = K_81879; ({ const Value t183547[] = {({ const Value t183548 = K_81879; ({ const Value t183549[] = {get(i_81880, NM(133), SITE(121026)), ({ const Value t183550 = get(K_81879, NM(186), SITE(121027)); ({ const Value t183551[] = {(white2_81884 ? listed({Value(226.0), Value(232.0), Value(238.0)}) : listed({Value(130.0), Value(149.0), Value(96.0)}))}; invoke(t183550, NM(282), SITE(121028), t183551, uint32_t(1)); }); })}; invoke(t183548, NM(299), SITE(121029), t183549, uint32_t(2)); }); })}; invoke(t183546, NM(248), SITE(121030), t183547, uint32_t(1)); }); }); Value out10_81888 = Value(array());
{ double e_81892 = 0.0;
for (; (e_81892 <= 30.0); (e_81892 = (e_81892 + 1.0))) {
(void)({ const Value t183553 = out10_81888; ({ const Value t183554[] = {listed({Value(((-100.0) + (e_81892 * 6.6))), Value(f13472(((-100.0) + (e_81892 * 6.6))))})}; invoke(t183553, NM(2), SITE(121031), t183554, uint32_t(1)); }); });
} }
(void)({ const Value t183555 = P15_81882; ({ const Value t183556[] = {({ Arr* t183557 = array(3); t183557->push(listed({Value((-100.0)), Value((-6.0))})); spread(t183557, out10_81888); t183557->push(listed({Value(98.0), Value((-6.0))})); Value{t183557}; }), ({ const Value t183558[] = {(white2_81884 ? listed({Value(150.0), Value(164.0), Value(170.0)}) : listed({Value(58.0), Value(88.0), Value(54.0)}))}; call(q2_81883, undefined, t183558, uint32_t(1)); }), Value(false)}; invoke(t183555, NM(260), SITE(121032), t183556, uint32_t(3)); }); });
{ double y_81893 = 0.0;
for (; (y_81893 < 5.0); (y_81893 = (y_81893 + 1.0))) {
{ double e_81894 = 0.0;
for (; (e_81894 < 38.0); (e_81894 = (e_81894 + 1.0))) {
{
double x_81895 = ({ double t183561 = ((-96.0) + (e_81894 * 5.0)); (t183561 + (2.4 * double(i32(y_81893) & i32(1.0)))); }); double h4_81896 = ({ double t183562 = f13472(x_81895); (t183562 * (1.0 - (y_81893 * 0.2))); });
if ((h4_81896 > 3.0)) {
(void)({ const Value t183563[] = {K_81879, P15_81882, Value(x_81895), Value((9.0 + (4.0 * num(({ const Value t183564[] = {s2_81885, Value(e_81894), Value(y_81893)}; call(G.hash_228, undefined, t183564, uint32_t(3)); }))))), (less(({ const Value t183565[] = {s2_81885, Value(e_81894), Value((y_81893 + 9.0))}; call(G.hash_228, undefined, t183565, uint32_t(3)); }), Value(0.7), 0) ? TX(2372) : TX(8660)), ({ const Value t183566[] = {Value(({ double t183567 = e_81894; (t183567 + y_81893); })), Value(6.0)}; call(G.mod2_3211, undefined, t183566, uint32_t(2)); }), (white2_81884 ? listed({Value(120.0), Value(142.0), Value(140.0)}) : null), Value((h4_81896 - 3.0))}; call(G.grow2_3198, undefined, t183563, uint32_t(8)); });
}
}
} }
} }
(void)({ const Value t183568 = P15_81882; ({ const Value t183569[] = {listed({listed({Value((-40.0)), Value((-4.0))}), listed({Value((-27.0)), Value(26.0)}), listed({Value((-12.0)), Value(58.0)}), listed({Value((-3.0)), Value(62.0)}), listed({Value((-4.0)), Value(40.0)}), listed({Value(6.0), Value(18.0)}), listed({Value(12.0), Value((-4.0))})}), col_81886, Value(false)}; invoke(t183568, NM(260), SITE(121033), t183569, uint32_t(3)); }); });
(void)({ const Value t183570 = P15_81882; ({ const Value t183571[] = {listed({listed({Value(24.0), Value((-4.0))}), listed({Value(16.0), Value(24.0)}), listed({Value(4.0), Value(55.0)}), listed({Value(12.0), Value(50.0)}), listed({Value(30.0), Value(26.0)}), listed({Value(44.0), Value((-4.0))})}), col_81886, Value(false)}; invoke(t183570, NM(260), SITE(121034), t183571, uint32_t(3)); }); });
Value l_81889 = Value(array()); double n3_81890 = 7.0;
{ double e_81897 = 0.0;
for (; (e_81897 <= n3_81890); (e_81897 = (e_81897 + 1.0))) {
{
double u_81898 = (e_81897 / n3_81890);
(void)({ const Value t183573 = l_81889; ({ const Value t183574[] = {listed({listed({Value(((-30.0) + (25.0 * u_81898))), Value(((62.0 * u_81898) - 4.0))}), listed({Value(((-30.0) + (25.0 * u_81898))), Value(((62.0 * u_81898) + 6.0))})})}; invoke(t183573, NM(2), SITE(121035), t183574, uint32_t(1)); }); });
}
} }
(void)({ const Value t183575 = P15_81882; ({ const Value t183576[] = {l_81889, ({ const Value t183577[] = {listed({Value(120.0), Value(124.0), Value(126.0)})}; call(q2_81883, undefined, t183577, uint32_t(1)); }), Value(1.0)}; invoke(t183575, NM(261), SITE(121036), t183576, uint32_t(3)); }); });
(void)({ const Value t183578 = P15_81882; ({ const Value t183579[] = {listed({listed({listed({Value((-30.0)), Value(5.0)}), listed({Value((-5.0)), Value(67.0)})})}), get(T5_81881, NM(48), SITE(121037)), Value(0.7)}; invoke(t183578, NM(261), SITE(121038), t183579, uint32_t(3)); }); });
{ double e_81899 = 0.0;
for (; (e_81899 < 9.0); (e_81899 = (e_81899 + 1.0))) {
{
double u_81900 = Jmod(({ double t183581 = (num(get(K_81879, NM(148), SITE(121039))) * 0.008); (t183581 + (e_81899 / 9.0)); }), 1.0);
(void)({ const Value t183582 = P15_81882; ({ const Value t183583[] = {Value(((-31.0) + (25.0 * u_81900))), Value(((62.0 * u_81900) + 2.4)), Value(1.8), Value(1.4), ({ const Value t183584[] = {listed({Value(206.0), Value(80.0), Value(60.0)})}; call(q2_81883, undefined, t183584, uint32_t(1)); }), Value(false)}; invoke(t183582, NM(107), SITE(121040), t183583, uint32_t(6)); }); });
}
} }
(void)({ const Value t183585 = P15_81882; ({ const Value t183586[] = {Value((-22.0)), Value((-4.0)), Value(26.0), Value(6.0), ({ const Value t183587[] = {listed({Value(222.0), Value(210.0), Value(190.0)})}; call(q2_81883, undefined, t183587, uint32_t(1)); })}; invoke(t183585, NM(107), SITE(121041), t183586, uint32_t(5)); }); });
(void)({ const Value t183588 = P15_81882; ({ const Value t183589[] = {listed({listed({Value((-24.0)), Value(2.0)}), listed({Value((-9.0)), Value(8.0)}), listed({Value(6.0), Value(2.0)})}), ({ const Value t183590[] = {(white2_81884 ? listed({Value(226.0), Value(232.0), Value(238.0)}) : listed({Value(150.0), Value(74.0), Value(60.0)}))}; call(q2_81883, undefined, t183590, uint32_t(1)); })}; invoke(t183588, NM(260), SITE(121042), t183589, uint32_t(2)); }); });
if ((white2_81884 && less(get(get(K_81879, NM(186), SITE(121043)), NM(278), SITE(121044)), Value(0.3), 1))) {
{ double e_81901 = 0.0;
for (; (e_81901 < 14.0); (e_81901 = (e_81901 + 1.0))) {
{
const Value t183593 = listOf(({ Value t183592 = get(K_81879, NM(148), SITE(121045)); f61(t183592, Value(0.022), Value(e_81901), Value(47.0)); })); Value u_81902 = element(t183593, 0.0); Value r_81903 = element(t183593, 1.0); double a2_81904 = ({ double t183594 = (num(u_81902) * 10.0); Jmin(Jmin(1.0, t183594), ((1.0 - num(u_81902)) * 10.0)); });
(void)({ const Value t183595 = P15_81882; ({ const Value t183596[] = {({ Value t183603 = ({ const Value t183597[] = {Value((-6.0)), Value(((-24.0) + (26.0 * num(({ const Value t183598[] = {Value(1.0)}; call(r_81903, undefined, t183598, uint32_t(1)); }))))), u_81902}; call(G.mix3_225, undefined, t183597, uint32_t(3)); }); add(t183603, Value(({ double t183602 = (2.5 + (3.0 * num(({ const Value t183599[] = {Value(2.0)}; call(r_81903, undefined, t183599, uint32_t(1)); })))); (t183602 * std::sin(({ double t183601 = (num(u_81902) * (24.0 + (12.0 * num(({ const Value t183600[] = {Value(3.0)}; call(r_81903, undefined, t183600, uint32_t(1)); }))))); (t183601 + e_81901); }))); }))); }), Value((58.0 - (56.0 * num(u_81902)))), Value(0.7), ({ const Value t183604 = K_81879; ({ const Value t183605[] = {({ const Value t183606 = K_81879; ({ const Value t183607[] = {get(({ const Value t183608 = K_81879; ({ const Value t183609[] = {Value(e_81901)}; invoke(t183608, NM(368), SITE(121046), t183609, uint32_t(1)); }); }), NM(86), SITE(121047))}; invoke(t183606, NM(1499), SITE(121048), t183607, uint32_t(1)); }); }), Value(a2_81904)}; invoke(t183604, NM(248), SITE(121049), t183605, uint32_t(2)); }); }), Value(false)}; invoke(t183595, NM(246), SITE(121050), t183596, uint32_t(5)); }); });
}
} }
}
if ((((less(({ const Value t183610[] = {K_81879}; call(G.eve3_3157, undefined, t183610, uint32_t(1)); }), Value(0.2), 1) && white2_81884) && less(({ const Value t183611[] = {K_81879}; call(G.hourOf_3146, undefined, t183611, uint32_t(1)); }), Value(15.0), 1)) && less(({ const Value t183612[] = {K_81879}; call(G.hourOf_3146, undefined, t183612, uint32_t(1)); }), Value(22.0), 0))) {
{ double e_81905 = 0.0;
for (; (e_81905 < 7.0); (e_81905 = (e_81905 + 1.0))) {
(void)({ const Value t183614 = T5_81881; ({ const Value t183615[] = {({ const Value t183616 = P15_81882; ({ const Value t183617[] = {Value(((-28.0) + (4.0 * e_81905)))}; invoke(t183616, NM(108), SITE(121051), t183617, uint32_t(1)); }); }), ({ const Value t183618 = P15_81882; ({ const Value t183619[] = {Value((6.0 + (9.0 * e_81905)))}; invoke(t183618, NM(256), SITE(121052), t183619, uint32_t(1)); }); }), Value(2.4), listed({Value(240.0), Value(248.0), Value(255.0)})}; invoke(t183614, NM(219), SITE(121053), t183615, uint32_t(4)); }); });
} }
}
return undefined;
}
// A_ 104425
Value w13794(const Call& c) { Globals& G = *now_; (void)c;     Value sc_83487 = c[0]; Value K_83488 = c[1]; 
return ({ const Value t187306 = K_83488; Value t187305 = get(t187306, NM(1411), SITE(123276)); if (t187305.none()) { t187305 = ({ const Value t187307 = sc_83487; ({ const Value t187308[] = {({ const Value t187309[] = {(less(get(K_83488, NM(1313), SITE(123281)), Value(0.01), 1) ? ({ const Value t187310[] = {get(K_83488, NM(154), SITE(123278)), listed({Value(96.0), Value(84.0), Value(58.0)}), get(K_83488, NM(1313), SITE(123279))}; call(G.mixc6_3447, undefined, t187310, uint32_t(3)); }) : get(K_83488, NM(154), SITE(123280))), get(K_83488, NM(576), SITE(123282))}; call(G.dim3_3448, undefined, t187309, uint32_t(2)); })}; invoke(t187307, NM(296), SITE(123283), t187308, uint32_t(1)); }); }); set(t187306, NM(1411), t187305, SITE(123277)); } t187305; });
}
// dim6 105735
Value w13907(const Call& c) { (void)c;     Value c2_84289 = c[0]; Value k_84290 = c[1]; 
return listed({Value((num(element(c2_84289, 0.0)) * num(k_84290))), Value((num(element(c2_84289, 1.0)) * num(k_84290))), Value((num(element(c2_84289, 2.0)) * num(k_84290)))});
}
// bags 107402
Value w14021(const Call& c) { (void)c;   const Value K_84962 = c.fn->held_()[0]; const Value a2_84963 = c.fn->held_()[1]; const Value b_84964 = c.fn->held_()[2]; const Value g_84965 = c.fn->held_()[3]; const Value S37_84968 = c.fn->held_()[4];  Value A3_85034 = c[0]; Value B13_85035 = c[1]; 
return f14010(A3_85034, B13_85035, 0.66, Value(function(w14022, "", 3, {K_84962}, 2)), a2_84963, b_84964, g_84965, S37_84968);
}
// function 109413
Value w14132(const Call& c) { Globals& G = *now_; (void)c;     Value c2_85566 = c[0]; Value p_85567 = c[1]; 
double w_85568 = (0.75 + (0.5 * num(({ const Value t191541[] = {p_85567, Value(1.0), Value(31.0)}; call(G.hash_228, undefined, t191541, uint32_t(3)); })))); Value P15_85570 = listed({listed({Value((-w_85568)), Value(0.0)}), listed({Value((((-w_85568) * 0.92) * f14133(1.0, p_85567))), Value((0.42 * f14133(2.0, p_85567)))}), listed({Value(((-w_85568) * 0.45)), Value((0.86 * f14133(3.0, p_85567)))}), listed({Value((w_85568 * 0.25)), Value(0.98)}), listed({Value((w_85568 * 0.82)), Value((0.62 * f14133(4.0, p_85567)))}), listed({Value(w_85568), Value(0.16)}), listed({Value((w_85568 * 0.94)), Value(0.0)})});
(void)({ const Value t191542 = c2_85566; invoke(t191542, NM(174), SITE(125499), nullptr, uint32_t(0)); });
(void)({ const Value t191543 = P15_85570; ({ const Value t191544[] = {Value(function(w14134, "", 2, {c2_85566}, 2))}; invoke(t191543, NM(21), SITE(125500), t191544, uint32_t(1)); }); });
(void)({ const Value t191545 = c2_85566; invoke(t191545, NM(179), SITE(125501), nullptr, uint32_t(0)); });
(void)({ const Value t191546 = TX(8876); set(c2_85566, NM(25), t191546, SITE(125502)); t191546; });
(void)({ const Value t191547 = c2_85566; invoke(t191547, NM(176), SITE(125503), nullptr, uint32_t(0)); });
(void)({ const Value t191548 = c2_85566; invoke(t191548, NM(174), SITE(125504), nullptr, uint32_t(0)); });
(void)({ const Value t191549 = c2_85566; ({ Arr* t191550 = array(1); spread(t191550, element(P15_85570, 1.0)); const Value t191550r = invoke(t191549, NM(181), SITE(125505), t191550->a, uint32_t(t191550->n)); keep(t191550); t191550r; }); });
(void)({ const Value t191551 = c2_85566; ({ Arr* t191552 = array(1); spread(t191552, element(P15_85570, 2.0)); const Value t191552r = invoke(t191551, NM(180), SITE(125506), t191552->a, uint32_t(t191552->n)); keep(t191552); t191552r; }); });
(void)({ const Value t191553 = c2_85566; ({ Arr* t191554 = array(1); spread(t191554, element(P15_85570, 3.0)); const Value t191554r = invoke(t191553, NM(180), SITE(125507), t191554->a, uint32_t(t191554->n)); keep(t191554); t191554r; }); });
(void)({ const Value t191555 = c2_85566; ({ Arr* t191556 = array(1); spread(t191556, element(P15_85570, 4.0)); const Value t191556r = invoke(t191555, NM(180), SITE(125508), t191556->a, uint32_t(t191556->n)); keep(t191556); t191556r; }); });
(void)({ const Value t191557 = c2_85566; ({ const Value t191558[] = {Value((w_85568 * 0.3)), Value(0.62)}; invoke(t191557, NM(180), SITE(125509), t191558, uint32_t(2)); }); });
(void)({ const Value t191559 = c2_85566; ({ const Value t191560[] = {Value(((-w_85568) * 0.3)), Value(0.56)}; invoke(t191559, NM(180), SITE(125510), t191560, uint32_t(2)); }); });
(void)({ const Value t191561 = c2_85566; invoke(t191561, NM(179), SITE(125511), nullptr, uint32_t(0)); });
(void)({ const Value t191562 = TX(8877); set(c2_85566, NM(25), t191562, SITE(125512)); t191562; });
(void)({ const Value t191563 = c2_85566; invoke(t191563, NM(176), SITE(125513), nullptr, uint32_t(0)); });
(void)({ const Value t191564 = c2_85566; invoke(t191564, NM(174), SITE(125514), nullptr, uint32_t(0)); });
(void)({ const Value t191565 = c2_85566; ({ const Value t191566[] = {Value((w_85568 * 0.3)), Value(0.62)}; invoke(t191565, NM(181), SITE(125515), t191566, uint32_t(2)); }); });
(void)({ const Value t191567 = c2_85566; ({ Arr* t191568 = array(1); spread(t191568, element(P15_85570, 4.0)); const Value t191568r = invoke(t191567, NM(180), SITE(125516), t191568->a, uint32_t(t191568->n)); keep(t191568); t191568r; }); });
(void)({ const Value t191569 = c2_85566; ({ Arr* t191570 = array(1); spread(t191570, element(P15_85570, 5.0)); const Value t191570r = invoke(t191569, NM(180), SITE(125517), t191570->a, uint32_t(t191570->n)); keep(t191570); t191570r; }); });
(void)({ const Value t191571 = c2_85566; ({ Arr* t191572 = array(1); spread(t191572, element(P15_85570, 6.0)); const Value t191572r = invoke(t191571, NM(180), SITE(125518), t191572->a, uint32_t(t191572->n)); keep(t191572); t191572r; }); });
(void)({ const Value t191573 = c2_85566; ({ const Value t191574[] = {Value((w_85568 * 0.4)), Value(0.0)}; invoke(t191573, NM(180), SITE(125519), t191574, uint32_t(2)); }); });
(void)({ const Value t191575 = c2_85566; invoke(t191575, NM(179), SITE(125520), nullptr, uint32_t(0)); });
(void)({ const Value t191576 = TX(8878); set(c2_85566, NM(25), t191576, SITE(125521)); t191576; });
(void)({ const Value t191577 = c2_85566; invoke(t191577, NM(176), SITE(125522), nullptr, uint32_t(0)); });
return undefined;
}
// function 109800
Value w14195(const Call& c) { (void)c;     Value i_85907 = c[0]; 
return Value((equal(get(i_85907, NM(56), SITE(125992)), TX(40)) || (equal(get(i_85907, NM(56), SITE(125993)), TX(41)) && ({ Value t192129 = get(i_85907, NM(131), SITE(125994)); !equal(t192129, ({ 0.0; undefined; })); }))));
}
// lock 110031
Value w14248(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self; Box* _Moon_85743 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value k_86202 = c[0]; Value q2_86203 = c[1]; 
const Value t192611 = k_86202; needObject(t192611); Value sc_86204 = get(t192611, NM(1174), SITE(126176)); Value L3_86205 = get(t192611, NM(186), SITE(126177)); Value F6_86206 = get(t192611, NM(298), SITE(126178)); Value pt_86207 = get(t192611, NM(3190), SITE(126179)); Value band6_86208 = get(t192611, NM(595), SITE(126180)); Value across3_86209 = get(t192611, NM(141), SITE(126181)); Value line8_86210 = get(t192611, NM(48), SITE(126182)); Value fine_86211 = get(t192611, NM(858), SITE(126183)); Value out10_86212 = get(t192611, NM(951), SITE(126184)); Value S03_86213 = get(t192611, NM(3191), SITE(126185)); Value S110_86214 = get(t192611, NM(3192), SITE(126186)); double a2_86215 = Jmax(num(get(q2_86203, NM(120), SITE(126187))), num(S03_86213)); double b_86216 = Jmin(num(get(q2_86203, NM(121), SITE(126188))), num(S110_86214)); double H6_86217 = 6.2; Value l_86218 = ({ const Value t192612[] = {Value(a2_86215), Value(b_86216), Value((truthy(fine_86211) ? 12.0 : 36.0))}; call(line8_86210, undefined, t192612, uint32_t(3)); }); bool glass3_86219 = equal(get(q2_86203, NM(56), SITE(126189)), TX(1464)); double l0_86220 = (-8.2); Value r0_86221 = Value(function(w14249, "r0", 1, {}, 2)); Value at15_86222 = Value(function(w14250, "at15", 3, {pt_86207}, 2));
if ((b_86216 <= a2_86215)) {
return undefined;
}
(void)({ const Value t192613[] = {l_86218, Value(l0_86220), Value(H6_86217), r0_86221, Value(H6_86217), listed({Value(84.0), Value(89.0), Value(94.0)}), Value(18.0)}; call(band6_86208, undefined, t192613, uint32_t(7)); });
(void)({ const Value t192614[] = {l_86218, Value(function(w14251, "", 1, {}, 2)), Value(0.02), Value((-6.3)), Value(0.02), listed({Value(58.0), Value(60.0), Value(62.0)}), Value(18.0)}; call(band6_86208, undefined, t192614, uint32_t(7)); });
(void)({ const Value t192615[] = {l_86218, Value((-6.3)), Value(0.0), Value((-6.3)), Value(0.22), listed({Value(178.0), Value(138.0), Value(46.0)}), Value(18.0)}; call(band6_86208, undefined, t192615, uint32_t(7)); });
(void)({ const Value t192616[] = {l_86218, Value((-6.3)), Value(0.22), Value(l0_86220), Value(0.22), listed({Value(98.0), Value(100.0), Value(98.0)}), Value(18.0)}; call(band6_86208, undefined, t192616, uint32_t(7)); });
(void)({ const Value t192617[] = {l_86218, Value(function(w14252, "", 1, {}, 2)), Value(0.02), Value(function(w14253, "", 1, {}, 2)), Value(0.02), listed({Value(58.0), Value(60.0), Value(62.0)}), Value(18.0)}; call(band6_86208, undefined, t192617, uint32_t(7)); });
(void)({ const Value t192618[] = {l_86218, Value(function(w14254, "", 1, {}, 2)), Value(0.0), Value(function(w14255, "", 1, {}, 2)), Value(0.2), listed({Value(178.0), Value(138.0), Value(46.0)}), Value(18.0)}; call(band6_86208, undefined, t192618, uint32_t(7)); });
(void)({ const Value t192619[] = {l_86218, Value(function(w14256, "", 1, {}, 2)), Value(0.2), r0_86221, Value(0.2), listed({Value(98.0), Value(100.0), Value(98.0)}), Value(18.0)}; call(band6_86208, undefined, t192619, uint32_t(7)); });
if (truthy(fine_86211)) {
{
Value G17_86233 = get(q2_86203, NM(1609), SITE(126190));
{ double i_86234 = 0.0;
for (; ({ double t192621 = (i_86234 + 1.0); less(Value(t192621), lengthOf(G17_86233, SITE(126191)), 0); }); (i_86234 = (i_86234 + 1.0))) {
{
double x_86235 = Jmax(a2_86215, num(add(element(G17_86233, i_86234), Value(1.1)))); double y_86236 = Jmin(b_86216, (num(element(G17_86233, (i_86234 + 1.0))) - 1.1));
if (((y_86236 - x_86235) > 0.5)) {
for (Walk t192622(listed({Value(1.02), Value(1.47)})); t192622.next();) { Value h4_86237 = t192622.now();
(void)({ const Value t192623[] = {({ const Value t192624[] = {Value(x_86235), Value(y_86236), Value(12.0)}; call(line8_86210, undefined, t192624, uint32_t(3)); }), Value((-6.4)), h4_86237, Value((-6.4)), add(h4_86237, Value(0.06)), listed({Value(170.0), Value(172.0), Value(168.0)}), Value(18.0)}; call(band6_86208, undefined, t192623, uint32_t(7)); });
}
}
}
} }
{ Box* s2_86238 = box(Value((std::ceil((a2_86215 / 2.4)) * 2.4)));
for (bool t192625 = false;; t192625 = true) { if (t192625) { s2_86238 = box(s2_86238->v); (void)(s2_86238->v = add(s2_86238->v, Value(2.4)));
 } if (!less(s2_86238->v, Value(b_86216), 0)) break;
if (((({ Value t192626 = s2_86238->v; less(t192626, element(G17_86233, 0.0), 1); }) && ({ Value t192629 = s2_86238->v; less(t192629, ({ const Value t192627 = G17_86233; ({ const Value t192628[] = {Value((-1.0))}; invoke(t192627, NM(53), SITE(126192), t192628, uint32_t(1)); }); }), 0); })) && !truthy(({ const Value t192630 = G17_86233; ({ const Value t192631[] = {Value(function(w14257, "", 1, {Value(reinterpret_cast<uint64_t>(s2_86238), 0)}, 2))}; invoke(t192630, NM(55), SITE(126193), t192631, uint32_t(1)); }); })))) {
(void)({ const Value t192632 = sc_86204; ({ const Value t192633[] = {L3_86205, ({ const Value t192634[] = {s2_86238->v}; call(F6_86206, undefined, t192634, uint32_t(1)); }), at15_86222, Value((-6.4)), Value(0.06), Value(1.3), Value(0.06), listed({Value(170.0), Value(172.0), Value(168.0)}), Value(0.22), Value(18.0)}; invoke(t192632, NM(913), SITE(126194), t192633, uint32_t(10)); }); });
}
} }
}
}
if (!glass3_86219) {
{
(void)({ const Value t192635[] = {l_86218, Value((l0_86220 - 0.06)), Value(0.0), Value((l0_86220 - 0.06)), Value(H6_86217), listed({Value(124.0), Value(129.0), Value(132.0)}), Value(18.0)}; call(band6_86208, undefined, t192635, uint32_t(7)); });
(void)({ const Value t192636[] = {l_86218, Value(function(w14258, "", 1, {r0_86221}, 2)), Value(0.0), Value(function(w14259, "", 1, {r0_86221}, 2)), Value(H6_86217), listed({Value(124.0), Value(129.0), Value(132.0)}), Value(18.0)}; call(band6_86208, undefined, t192636, uint32_t(7)); });
for (Walk t192637(listed({get(q2_86203, NM(120), SITE(126195)), get(q2_86203, NM(121), SITE(126196))})); t192637.next();) { Value s2_86242 = t192637.now();
if ((less(s2_86242, S03_86213, 3) && less(s2_86242, S110_86214, 0))) {
{
Value f3_86243 = ({ const Value t192638[] = {s2_86242}; call(F6_86206, undefined, t192638, uint32_t(1)); }); Value c2_86244 = listed({Value(104.0), Value(102.0), Value(98.0)});
(void)({ const Value t192639[] = {s2_86242, Value((-8.7)), add(f14249(f3_86243), Value(0.5)), Value(6.04), Value(7.2), c2_86244, Value(18.0)}; call(across3_86209, undefined, t192639, uint32_t(7)); });
(void)({ const Value t192640[] = {s2_86242, Value((-8.7)), Value((-8.16)), Value((-0.1)), Value(6.1), c2_86244, Value(18.0)}; call(across3_86209, undefined, t192640, uint32_t(7)); });
(void)({ const Value t192641[] = {s2_86242, Value((num(f14249(f3_86243)) - 0.04)), add(f14249(f3_86243), Value(0.5)), Value((-0.1)), Value(6.1), c2_86244, Value(18.0)}; call(across3_86209, undefined, t192641, uint32_t(7)); });
(void)({ const Value t192642 = _Moon_85743->v; ({ const Value t192643[] = {({ const Value t192644 = _Moon_85743->v; ({ const Value t192645[] = {f3_86243}; invoke(t192644, NM(3194), SITE(126197), t192645, uint32_t(1)); }); }), Value(7.2), Value(function(w14260, "", 4, {L3_86205, pt_86207, f3_86243, c2_86244}, 2))}; invoke(t192642, NM(3197), SITE(126198), t192643, uint32_t(3)); }); });
}
}
}
}
} else {
{
Value W9_86249 = listed({Value(206.0), Value(208.0), Value(204.0)}); double lo_86250 = (-8.55); Value ro_86251 = Value(function(w14261, "ro", 1, {}, 2)); double roof5_86252 = 7.7;
for (Walk t192646(listed({Value(lo_86250), ro_86251})); t192646.next();) { Value o_86254 = t192646.now();
{
(void)({ const Value t192647[] = {l_86218, o_86254, Value((H6_86217 - 0.1)), o_86254, Value(roof5_86252), W9_86249, Value(3.0)}; call(band6_86208, undefined, t192647, uint32_t(7)); });
(void)({ const Value t192648[] = {l_86218, o_86254, Value((-1.6)), o_86254, Value(1.75), ({ const Value t192649[] = {W9_86249, Value(0.84)}; call(G.dim10_3650, undefined, t192649, uint32_t(2)); }), Value(3.0)}; call(band6_86208, undefined, t192648, uint32_t(7)); });
for (Walk t192650(f3402(q2_86203)); t192650.next();) { Value e_86255 = t192650.now();
{
if ((less(get(e_86255, NM(108), SITE(126199)), S03_86213, 0) || less(get(e_86255, NM(108), SITE(126200)), S110_86214, 3))) {
continue;
}
double x_86256 = ({ Value t192651 = get(e_86255, NM(108), SITE(126201)); (num(t192651) - (num(get(e_86255, NM(799), SITE(126202))) / 2.0)); });
for (Walk t192652((equal(get(e_86255, NM(158), SITE(126203)), TX(188)) ? listed({listed({Value((-6.0)), Value((-5.1)), Value(1.75), Value(4.75)}), listed({Value((-0.5)), Value(0.5), Value(1.75), Value(4.75)}), listed({Value(5.1), Value(6.0), Value(1.75), Value(4.75)}), listed({Value((-6.0)), Value(6.0), Value(4.75), Value(H6_86217)})}) : listed({listed({Value((-6.0)), Value(6.0), Value(1.75), Value(H6_86217)})}))); t192652.next();) { const Value t192653 = listOf(t192652.now()); Value v0_86259 = element(t192653, 0.0); Value v1_86260 = element(t192653, 1.0); Value y02_86261 = element(t192653, 2.0); Value y12_86262 = element(t192653, 3.0);
(void)({ const Value t192654[] = {listed({Value(f14262(v0_86259, x_86256, e_86255)), Value(f14262(v1_86260, x_86256, e_86255))}), o_86254, y02_86261, o_86254, y12_86262, W9_86249, Value(3.0)}; call(band6_86208, undefined, t192654, uint32_t(7)); });
}
if (truthy(({ const bool t192655 = equal(get(e_86255, NM(158), SITE(126204)), TX(188)); !t192655 ? Value(t192655) : fine_86211; }))) {
for (Walk t192656(listed({listed({Value((-5.1)), Value(1.0)}), listed({Value((-0.5)), Value(1.0)}), listed({Value(0.5), Value(1.0)}), listed({Value(5.1), Value(1.0)})})); t192656.next();) { const Value t192657 = listOf(t192656.now()); Value v_86263 = element(t192657, 0.0); Value i_86264 = element(t192657, 1.0);
{
Value f3_86265 = ({ const Value t192658[] = {Value(f14262(v_86263, x_86256, e_86255))}; call(F6_86206, undefined, t192658, uint32_t(1)); }); Value z_86266 = (equal(Value(kindOf(o_86254)), TX(115)) ? ({ const Value t192659[] = {f3_86265}; call(o_86254, undefined, t192659, uint32_t(1)); }) : o_86254); double n3_86267 = (less(z_86266, Value(0.0), 0) ? 0.35 : (-0.35));
(void)({ i_86264; undefined; });
(void)({ const Value t192660 = L3_86205; ({ const Value t192661[] = {({ const Value t192662[] = {f3_86265, z_86266, Value(1.75)}; call(pt_86207, undefined, t192662, uint32_t(3)); }), ({ const Value t192663[] = {f3_86265, add(z_86266, Value(n3_86267)), Value(1.75)}; call(pt_86207, undefined, t192663, uint32_t(3)); }), ({ const Value t192664[] = {f3_86265, add(z_86266, Value(n3_86267)), Value(4.75)}; call(pt_86207, undefined, t192664, uint32_t(3)); }), ({ const Value t192665[] = {f3_86265, z_86266, Value(4.75)}; call(pt_86207, undefined, t192665, uint32_t(3)); }), ({ const Value t192666[] = {W9_86249, Value(0.6)}; call(G.dim10_3650, undefined, t192666, uint32_t(2)); }), Value(3.0)}; invoke(t192660, NM(1650), SITE(126205), t192661, uint32_t(6)); }); });
}
}
}
}
}
}
}
(void)({ const Value t192667[] = {l_86218, Value(lo_86250), Value(roof5_86252), ro_86251, Value(roof5_86252), listed({Value(224.0), Value(226.0), Value(222.0)}), Value(3.0)}; call(band6_86208, undefined, t192667, uint32_t(7)); });
for (Walk t192668(listed({get(q2_86203, NM(120), SITE(126206)), get(q2_86203, NM(121), SITE(126207))})); t192668.next();) { Value s2_86268 = t192668.now();
if ((less(s2_86268, S03_86213, 3) && less(s2_86268, S110_86214, 0))) {
{
Value f3_86269 = ({ const Value t192669[] = {s2_86268}; call(F6_86206, undefined, t192669, uint32_t(1)); });
(void)({ const Value t192670[] = {s2_86268, Value(lo_86250), f14261(f3_86269), Value(H6_86217), Value(roof5_86252), W9_86249, Value(3.0)}; call(across3_86209, undefined, t192670, uint32_t(7)); });
(void)({ const Value t192671[] = {s2_86268, Value(lo_86250), Value(l0_86220), Value((-1.0)), Value(H6_86217), W9_86249, Value(3.0)}; call(across3_86209, undefined, t192671, uint32_t(7)); });
(void)({ const Value t192672[] = {s2_86268, f14249(f3_86269), f14261(f3_86269), Value((-1.0)), Value(H6_86217), W9_86249, Value(3.0)}; call(across3_86209, undefined, t192672, uint32_t(7)); });
}
}
}
}
}
(void)({ const Value t192673 = get(q2_86203, NM(1609), SITE(126208)); ({ const Value t192674[] = {Value(function(w14263, "", 2, {S03_86213, S110_86214, F6_86206, r0_86221, L3_86205, pt_86207, Value(l0_86220), Value(H6_86217), fine_86211, sc_86204, at15_86222, Value(glass3_86219), q2_86203}, 2))}; invoke(t192673, NM(21), SITE(126209), t192674, uint32_t(1)); }); });
return undefined;
}
// function 110047
Value w14257(const Call& c) { (void)c;   Box* s2_86238 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value g_86239 = c[0]; 
return Value((std::fabs((num(g_86239) - num(s2_86238->v))) < 1.1));
}
// bar3 110093
Value f14265(double d0_86293, double d1_86294, double x02_86295, Value x12_86296, Value col_86297, double y_86298, Value F6_86206, Value g_86270, Value L3_86205, Value pt_86207) { 
Value p_86299 = ({ const Value t192763[] = {add(g_86270, Value(d0_86293))}; call(F6_86206, undefined, t192763, uint32_t(1)); }); Value r_86300 = ({ const Value t192764[] = {add(g_86270, Value(d1_86294))}; call(F6_86206, undefined, t192764, uint32_t(1)); });
(void)({ const Value t192765 = L3_86205; ({ const Value t192766[] = {({ const Value t192767[] = {p_86299, Value(x02_86295), Value(y_86298)}; call(pt_86207, undefined, t192767, uint32_t(3)); }), ({ const Value t192768[] = {p_86299, x12_86296, Value(y_86298)}; call(pt_86207, undefined, t192768, uint32_t(3)); }), ({ const Value t192769[] = {r_86300, x12_86296, Value(y_86298)}; call(pt_86207, undefined, t192769, uint32_t(3)); }), ({ const Value t192770[] = {r_86300, Value(x02_86295), Value(y_86298)}; call(pt_86207, undefined, t192770, uint32_t(3)); }), col_86297, Value(18.0)}; invoke(t192765, NM(1650), SITE(126238), t192766, uint32_t(6)); }); });
return undefined;
}
// function 110174
Value w14288(const Call& c) { (void)c;     Value e_86422 = c[0]; 
return Value(({ Value t192903 = element(e_86422, 1.0); less(t192903, element(e_86422, 0.0), 1); }));
}
// function 110575
Value w14392(const Call& c) { (void)c;     Value d_86893 = c[0]; 
return get(d_86893, NM(107), SITE(126885));
}
// function 110739
Value w14406(const Call& c) { (void)c;     Value e_86988 = c[0]; 
return Value(({ Value t193750 = get(get(e_86988, NM(232), SITE(127073)), NM(7), SITE(127074)); !equal(t193750, ({ 0.0; undefined; })); }));
}
// green3 110868
Value w14440(const Call& c) { (void)c;     Value c2_87166 = c[0]; 
return ({ const Value t193908 = ({ const Value t193906 = c2_87166; !truthy(t193906) ? t193906 : Value(({ Value t193905 = element(c2_87166, 1.0); less(t193905, Value((num(element(c2_87166, 0.0)) * 1.06)), 1); })); }); !truthy(t193908) ? t193908 : Value(({ Value t193907 = element(c2_87166, 1.0); less(t193907, Value((num(element(c2_87166, 2.0)) * 1.12)), 1); })); });
}
// function 111917
Value w14477(const Call& c) { (void)c;     Value s2_87293 = c[0]; 
return Value((less(get(s2_87293, NM(4), SITE(127406)), Value(1.6), 1) && less(get(s2_87293, NM(197), SITE(127407)), Value(1.4), 1)));
}
// TREE 112207
Value w14483(const Call& c) { Globals& G = *now_; (void)c;      
return Value(G.TREE2_3777);
}
// blow 112524
Value w14520(const Call& c) { Globals& G = *now_; (void)c;     Value kmh_87348 = c[0]; Value kind3_87349 = c[1]; 
double v_87350 = (num(kmh_87348) / 3.6); Value hard_87351 = ({ const Value t194231[] = {Value((num(kmh_87348) / 130.0)), Value(0.08), Value(1.6)}; call(G.clamp13_3730, undefined, t194231, uint32_t(3)); }); Value fold2_87352 = ({ const Value t194232[] = {Value((((num(kmh_87348) - 8.0) / 48.0) * 0.6)), Value(0.0), ({ const Value t194233 = element(G.MOST13_3746, kind3_87349); !t194233.none() ? t194233 : Value(1.0); })}; call(G.clamp13_3730, undefined, t194232, uint32_t(3)); }); double mean_87353 = ({ double t194235 = G.G12_3729; (t194235 * num(({ const Value t194234[] = {Value((16.0 + ((num(kmh_87348) - 56.0) * 0.075))), Value(8.0), Value(32.0)}; call(G.clamp13_3730, undefined, t194234, uint32_t(3)); }))); }); double all6_87354 = Jmax(num(add(fold2_87352, Value(0.06))), ((v_87350 * v_87350) / (2.0 * mean_87353))); double give_87355 = (all6_87354 - num(fold2_87352)); Value e_87356 = ({ const Value t194236[] = {Value((0.33 - (num(fold2_87352) * 0.9))), Value(0.12), Value(0.33)}; call(G.clamp13_3730, undefined, t194236, uint32_t(3)); });
return made(SHAPE(2036), {Value(0.0), Value(v_87350), kmh_87348, hard_87351, fold2_87352, Value(give_87355), Value(all6_87354), Value(((M_PI * all6_87354) / (2.0 * v_87350))), Value(Jmin(1.6, ({ double t194237 = Jpow((v_87350 * num(e_87356)), 2.0); (t194237 / ((2.0 * 0.55) * G.G12_3729)); }))), e_87356, Value(0.0), Value(0.0), Value(0.0), Value((give_87355 * ((give_87355 > 0.9) ? 0.8 : 0.35))), Value((less(kmh_87348, Value(25.0), 0) ? 0.0 : (less(kmh_87348, Value(70.0), 0) ? 1.0 : 2.0))), Value((0.55 + (0.2 * num(hard_87351))))});
}
// tail 112543
Value w14523(const Call& c) { Globals& G = *now_; (void)c;     Value c2_87365 = c[0]; Value u_87366 = c[1]; Value kind3_87367 = c[2]; Value wb_87368 = c[3]; 
double up6_87369 = (num(get(c2_87365, NM(550), SITE(127473))) * 0.4); double fl_87370 = Jmax(0.12, (num(get(c2_87365, NM(78), SITE(127474))) - up6_87369)); double top3_87371 = ((equal(kind3_87367, TX(1339)) || equal(kind3_87367, TX(3022))) ? 0.4 : (equal(kind3_87367, TX(134)) ? 3.2 : 1.0)); double q2_87372 = (num(u_87366) - up6_87369);
return Value((((q2_87372 > 0.0) && less(u_87366, get(c2_87365, NM(78), SITE(127476)), 0)) ? std::atan2(((({ double t194251 = (num(({ const Value t194250[] = {Value(((num(get(c2_87365, NM(1330), SITE(127475))) * 1.6) - 0.25))}; call(G.clamp13_3730, undefined, t194250, uint32_t(1)); })) * top3_87371); (t194251 * (G.G12_3729 / 2.0)); }) * q2_87372) * (fl_87370 - q2_87372)), num(wb_87368)) : 0.0));
}
// japan 114029
Value w14559(const Call& c) { (void)c;     Value R4_87554 = c[0]; 
return (truthy(get(R4_87554, NM(1662), SITE(127827))) ? listed({listed({Value(900.0), Value(600.0), Value(330.0), Value(1.0)}), listed({Value(1800.0), Value(900.0), Value(330.0), Value(0.6)}), listed({Value(3600.0), Value(1800.0), Value(330.0), Value(0.34)})}) : null);
}
// marks 114548
Value w14616(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value S03_87775 = c[0]; Value len2_87776 = c[1]; Value fine_87777 = c[2]; 
Value w_87778 = get(self, NM(4), SITE(128238)); Value M7_87779 = ({ Value t195327; t195327 = ({ const Value t195328 = get(self, NM(340), SITE(128239)); if (t195328.none()) goto L195326; ({ const Value t195329[] = {S03_87775, add(S03_87775, len2_87776)}; invoke(t195328, NM(212), SITE(128240), t195329, uint32_t(2)); }); }); L195326: t195327; }); Value more7_87780 = (truthy(M7_87779) ? ({ const Value t195332 = ({ const Value t195330 = w_87778; ({ const Value t195331[] = {Value((num(S03_87775) - 5.0)), add(add(S03_87775, len2_87776), Value(5.0)), TX(47)}; invoke(t195330, NM(74), SITE(128241), t195331, uint32_t(3)); }); }); ({ const Value t195333[] = {Value(function(w14617, "", 1, {}, 2))}; invoke(t195332, NM(490), SITE(128242), t195333, uint32_t(1)); }); }) : f4004(w_87778, S03_87775, add(S03_87775, len2_87776)));
(void)({ const Value t195334 = more7_87780; ({ Arr* t195335 = array(1); spread(t195335, ({ Value t195336 = get(self, NM(78), SITE(128243)); f3840(w_87778, t195336, S03_87775, add(S03_87775, len2_87776), fine_87777); })); const Value t195335r = invoke(t195334, NM(2), SITE(128244), t195335->a, uint32_t(t195335->n)); keep(t195335); t195335r; }); });
if (truthy(({ const Value t195338 = ({ const Value t195337 = fine_87777; !truthy(t195337) ? t195337 : Value(!truthy(M7_87779)); }); !truthy(t195338) ? t195338 : Value(!truthy(get(w_87778, NM(117), SITE(128245)))); }))) {
for (Walk t195339(({ const Value t195340 = get(self, NM(78), SITE(128246)); ({ const Value t195341[] = {Value((num(S03_87775) - 30.0)), add(add(S03_87775, len2_87776), Value(30.0))}; invoke(t195340, NM(1380), SITE(128247), t195341, uint32_t(2)); }); })); t195339.next();) { Value q2_87782 = t195339.now();
for (Walk t195342(listed({Value(0.0), Value(3.0), Value(6.0), Value(10.0), Value(15.0), Value(20.0), Value(26.0)})); t195342.next();) { Value e_87783 = t195342.now();
(void)({ const Value t195343 = more7_87780; ({ const Value t195344[] = {add(get(q2_87782, NM(120), SITE(128248)), e_87783), Value((num(get(q2_87782, NM(121), SITE(128249))) - num(e_87783)))}; invoke(t195343, NM(2), SITE(128250), t195344, uint32_t(2)); }); });
}
}
}
return more7_87780;
}
// both 114697
Value w14636(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[3];  const Value a2_87916 = c.fn->held_()[0]; const Value t_87918 = c.fn->held_()[1]; const Value b_87917 = c.fn->held_()[2];  Value k_87927 = c[0]; 
Value p_87928 = ({ const Value t195631 = self; ({ const Value t195632[] = {element(element(get(get(self, NM(78), SITE(128480)), NM(389), SITE(128481)), a2_87916), k_87927)}; invoke(t195631, NM(966), SITE(128482), t195632, uint32_t(1)); }); }); Value q2_87929 = ((less(t_87918, Value(0.002), 1) && !equal(a2_87916, b_87917)) ? ({ const Value t195633 = self; ({ const Value t195634[] = {element(element(get(get(self, NM(78), SITE(128483)), NM(389), SITE(128484)), b_87917), k_87927)}; invoke(t195633, NM(966), SITE(128485), t195634, uint32_t(1)); }); }) : p_87928);
return (truthy(({ const Value t195637 = p_87928; !truthy(t195637) ? t195637 : q2_87929; })) ? ({ const Value t195635[] = {p_87928, q2_87929, t_87918}; call(G.mixc11_3845, undefined, t195635, uint32_t(3)); }) : ({ const Value t195636 = p_87928; truthy(t195636) ? t195636 : q2_87929; }));
}
// function 115441
Value w14796(const Call& c) { (void)c;   const Value X_88667 = c.fn->held_()[0]; const Value side7_88654 = c.fn->held_()[1]; const Value z_88657 = c.fn->held_()[2];  Value q3_88693 = c[0]; 
return Value(((((std::fabs((num(X_88667) - num(get(q3_88693, NM(77), SITE(129824))))) < 24.0) && less(side7_88654, Value(0.0), 1)) && less(z_88657, Value(110.0), 0)) && equal(get(q3_88693, NM(56), SITE(129825)), TX(40))));
}
// terrace 115998
Value w14861(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value i_89152 = c[0]; Value out10_89153 = c[1]; 
Value c2_89154 = get(i_89152, NM(1717), SITE(131111)); Value L3_89155 = ({ const Value t198123[] = {Value(60.0)}; construct(G.Heap_3859, t198123, uint32_t(1)); }); Value sg_89156 = get(i_89152, NM(109), SITE(131112)); Value F6_89157 = get(i_89152, NM(203), SITE(131113)); double x02_89158 = (num(({ Value t198124 = get(i_89152, NM(410), SITE(131114)); add(t198124, get(c2_89154, NM(237), SITE(131115))); })) - 0.5); Value x12_89159 = add(({ Value t198125 = get(i_89152, NM(410), SITE(131116)); add(t198125, get(c2_89154, NM(238), SITE(131117))); }), Value(0.5)); Value p0_89160 = ({ const Value t198126 = self; ({ const Value t198127[] = {get(i_89152, NM(108), SITE(131118)), out10_89153}; invoke(t198126, NM(188), SITE(131119), t198127, uint32_t(2)); }); }); Value C6_89161 = ({ const Value t198128 = self; ({ const Value t198129[] = {get(({ const Value t198130 = self; ({ const Value t198131[] = {get(i_89152, NM(108), SITE(131120)), ({ const Value t198132 = self; ({ const Value t198133[] = {p0_89160, get(i_89152, NM(410), SITE(131121))}; invoke(t198132, NM(1697), SITE(131122), t198133, uint32_t(2)); }); }), F6_89157, sg_89156}; invoke(t198130, NM(1693), SITE(131123), t198131, uint32_t(4)); }); }), NM(154), SITE(131124))}; invoke(t198128, NM(296), SITE(131125), t198129, uint32_t(1)); }); });
Value land2_89163 = Value(function(w14863, "land2", 2, {out10_89153, sg_89156, self}, 2)); Value pt_89164 = Value(function(w14864, "pt", 3, {out10_89153, self}, 2)); Value W9_89165 = Value(function(w14865, "W9", 2, {}, 2));
double n3_89167 = 6.0; double near13_89168 = (num(get(i_89152, NM(108), SITE(131126))) - 1.6); Value far7_89169 = add(get(i_89152, NM(108), SITE(131127)), Value(7.0));
{ double e_89195 = 0.0;
for (; (e_89195 < n3_89167); (e_89195 = (e_89195 + 1.0))) {
{
Value a2_89196 = ({ const Value t198135[] = {Value(x02_89158), x12_89159, Value((e_89195 / n3_89167))}; call(G.mix3_225, undefined, t198135, uint32_t(3)); }); Value b_89197 = ({ const Value t198136[] = {Value(x02_89158), x12_89159, Value(((e_89195 + 1.0) / n3_89167))}; call(G.mix3_225, undefined, t198136, uint32_t(3)); });
(void)({ Value t198137 = listed({Value(near13_89168), a2_89196, F6_89157}); Value t198138 = listed({Value(near13_89168), b_89197, F6_89157}); Value t198139 = listed({far7_89169, b_89197, F6_89157}); f14866(t198137, t198138, t198139, listed({far7_89169, a2_89196, F6_89157}), 1.03, L3_89155, pt_89164, C6_89161, W9_89165); });
(void)({ Value t198140 = f14868(Value(near13_89168), a2_89196, (-1.0), Value(0.0), F6_89157, land2_89163); Value t198141 = f14868(Value(near13_89168), b_89197, (-1.0), Value(0.0), F6_89157, land2_89163); Value t198142 = listed({Value(near13_89168), b_89197, F6_89157}); f14866(t198140, t198141, t198142, listed({Value(near13_89168), a2_89196, F6_89157}), 0.9, L3_89155, pt_89164, C6_89161, W9_89165); });
}
} }
for (Walk t198143(listed({listed({Value(x02_89158), Value((-1.0))}), listed({x12_89159, Value(1.0)})})); t198143.next();) { const Value t198144 = listOf(t198143.now()); Value x_89198 = element(t198144, 0.0); Value d_89199 = element(t198144, 1.0);
{
Value a2_89200 = f14868(Value(near13_89168), x_89198, 0.0, d_89199, F6_89157, land2_89163); Value b_89201 = f14868(far7_89169, x_89198, 0.0, d_89199, F6_89157, land2_89163);
(void)({ Value t198145 = listed({far7_89169, x_89198, F6_89157}); Value t198146 = listed({Value(near13_89168), x_89198, F6_89157}); f14866(a2_89200, b_89201, t198145, t198146, (less(d_89199, Value(0.0), 0) ? 0.84 : 0.98), L3_89155, pt_89164, C6_89161, W9_89165); });
Value q2_89202 = f14868(Value(near13_89168), x_89198, (-1.0), Value(0.0), F6_89157, land2_89163);
(void)({ Value t198147 = listed({Value(near13_89168), x_89198, F6_89157}); f14866(q2_89202, a2_89200, t198147, listed({Value(near13_89168), x_89198, F6_89157}), 0.88, L3_89155, pt_89164, C6_89161, W9_89165); });
}
}
(void)({ const Value t198151 = ({ const Value t198148 = get(self, NM(327), SITE(131128)); ({ const Value t198149[] = {TX(1813), ({ const Value t198150 = L3_89155; invoke(t198150, NM(659), SITE(131129), nullptr, uint32_t(0)); })}; invoke(t198148, NM(1776), SITE(131130), t198149, uint32_t(2)); }); }); set(i_89152, NM(268), t198151, SITE(131131)); t198151; });
return undefined;
}
// got 116447
Value w14913(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value n3_89519 = c[0]; Value q2_89520 = c[1]; 
if (equal(n3_89519, get(self, NM(2763), SITE(131856)))) {
{
(void)({ const Value t198859 = q2_89520; set(self, NM(1654), t198859, SITE(131857)); t198859; });
(void)({ const double t198860 = 0.0; set(self, NM(1404), Value(t198860), SITE(131858)); t198860; });
}
}
return undefined;
}
// soft8 116845
Value w14966(const Call& c) { Globals& G = *now_; (void)c;     Value t_89758 = c[0]; 
(void)(t_89758 = ({ const Value t199515[] = {t_89758}; call(G.clamp4_224, undefined, t199515, uint32_t(1)); }));
return Value((1.0 - ({ double t199517 = ({ Value t199516 = t_89758; (num(t199516) * num(t_89758)); }); (t199517 * (3.0 - (2.0 * num(t_89758)))); })));
}
// slats 118273
Value w15007(const Call& c) { Globals& G = *now_; (void)c;     Value P15_89913 = c[0]; Value y02_89914 = c[1]; Value y12_89915 = c[2]; Value n3_89916 = c[3]; Value w_89917 = c[4]; Value t199749 = c[5]; if (t199749.undef()) t199749 = w_89917; Value w1_89918 = t199749; Value t199750 = c[6]; if (t199750.undef()) t199750 = TX(2577); Value col_89919 = t199750; Value t199751 = c[7]; if (t199751.undef()) t199751 = Value(0.7); Value a2_89920 = t199751; Value t199752 = c[8]; if (t199752.undef()) t199752 = Value(0.8); Value t_89921 = t199752; 
{ double i_89922 = 0.0;
for (; less(Value(i_89922), n3_89916, 0); (i_89922 = (i_89922 + 1.0))) {
{
Value y_89923 = ({ const Value t199754[] = {y02_89914, y12_89915, Value(((i_89922 + 0.5) / num(n3_89916)))}; call(G.I_3898, undefined, t199754, uint32_t(3)); }); Value x_89924 = ({ const Value t199755[] = {w_89917, w1_89918, Value(((i_89922 + 0.5) / num(n3_89916)))}; call(G.I_3898, undefined, t199755, uint32_t(3)); });
(void)({ const Value t199756 = P15_89913; ({ const Value t199757[] = {glue({TX(1694), ({ const Value t199758[] = {Value((-num(x_89924)))}; call(G.N4_3897, undefined, t199758, uint32_t(1)); }), TX(1), ({ const Value t199759[] = {y_89923}; call(G.N4_3897, undefined, t199759, uint32_t(1)); }), TX(2547), ({ const Value t199760[] = {x_89924}; call(G.N4_3897, undefined, t199760, uint32_t(1)); }), TX(1), ({ const Value t199761[] = {y_89923}; call(G.N4_3897, undefined, t199761, uint32_t(1)); })}), t_89921, col_89919, a2_89920}; invoke(t199756, NM(198), SITE(132513), t199757, uint32_t(4)); }); });
}
} }
return undefined;
}
// back 120841
Value w15199(const Call& c) { Globals& G = *now_; (void)c;     Value P15_90350 = c[0]; 
(void)({ const Value t202359 = P15_90350; ({ const Value t202360[] = {TX(9107), listed({Value(92.0), Value(104.0), Value(84.0)})}; invoke(t202359, NM(196), SITE(133258), t202360, uint32_t(2)); }); });
for (Walk t202361(listed({Value(40.0), Value(84.0)})); t202361.next();) { Value x_90353 = t202361.now();
(void)({ const Value t202362 = P15_90350; ({ const Value t202363[] = {glue({TX(1694), x_90353, TX(9108), Value((num(x_90353) - 4.0)), TX(9109), add(x_90353, Value(5.0)), TX(9110), x_90353, TX(9111)}), Value(1.4), listed({Value(190.0), Value(176.0), Value(130.0)}), Value(0.9)}; invoke(t202362, NM(1847), SITE(133259), t202363, uint32_t(4)); }); });
}
double y02_90351 = 98.0; double y12_90352 = 254.0;
{ double i_90354 = 0.0;
for (; (i_90354 < 6.0); (i_90354 = (i_90354 + 1.0))) {
{
Value y_90355 = ({ const Value t202365[] = {Value(y02_90351), Value(y12_90352), Value((i_90354 / 6.0))}; call(G.I_3898, undefined, t202365, uint32_t(3)); }); Value d_90356 = ({ const Value t202366[] = {Value((-114.0)), add(y_90355, Value(1.5)), Value(114.0), add(y_90355, Value(24.0)), Value(1.0)}; call(G.bx_3900, undefined, t202366, uint32_t(5)); });
(void)({ const Value t202367 = P15_90350; ({ const Value t202368[] = {d_90356, (truthy(Jmod(i_90354, 2.0)) ? TX(1499) : TX(1409))}; invoke(t202367, NM(196), SITE(133260), t202368, uint32_t(2)); }); });
(void)({ const Value t202369 = P15_90350; ({ const Value t202370[] = {d_90356, y_90355, add(y_90355, Value(24.0)), listed({listed({Value(0.0), TX(1477), Value(0.32)}), listed({Value(0.3), TX(1477), Value(0.04)}), listed({Value(1.0), TX(1628), Value(0.06)})})}; invoke(t202369, NM(251), SITE(133261), t202370, uint32_t(4)); }); });
}
} }
for (Walk t202371(listed({Value(0.0), Value(78.0), Value(114.0)})); t202371.next();) { Value x_90357 = t202371.now();
(void)({ const Value t202372 = P15_90350; ({ const Value t202373[] = {({ const Value t202374[] = {Value((num(x_90357) - (truthy(x_90357) ? 4.0 : 0.0))), Value(y02_90351), add(x_90357, Value(4.0)), Value(y12_90352), Value(1.0)}; call(G.bx_3900, undefined, t202374, uint32_t(5)); }), TX(2607)}; invoke(t202372, NM(121), SITE(133262), t202373, uint32_t(2)); }); });
}
for (Walk t202375(listed({Value(40.0)})); t202375.next();) { Value x_90358 = t202375.now();
{
(void)({ const Value t202376 = P15_90350; ({ const Value t202377[] = {({ const Value t202378[] = {x_90358, Value(176.0), Value(16.0)}; call(G.ov_3901, undefined, t202378, uint32_t(3)); }), TX(2607)}; invoke(t202376, NM(121), SITE(133263), t202377, uint32_t(2)); }); });
(void)({ const Value t202379 = P15_90350; ({ const Value t202380[] = {({ const Value t202381[] = {x_90358, Value(176.0), Value(10.0)}; call(G.ov_3901, undefined, t202381, uint32_t(3)); }), listed({Value(176.0), Value(48.0), Value(40.0)})}; invoke(t202379, NM(121), SITE(133264), t202380, uint32_t(2)); }); });
(void)({ const Value t202382 = P15_90350; ({ const Value t202383[] = {({ const Value t202384[] = {x_90358, Value(176.0), Value(4.0)}; call(G.ov_3901, undefined, t202384, uint32_t(3)); }), TX(2607)}; invoke(t202382, NM(121), SITE(133265), t202383, uint32_t(2)); }); });
}
}
(void)f4872(P15_90350, 96.0, made(SHAPE(2112), {Value(116.0), TX(39)}));
{ double x_90359 = 12.0;
for (; (x_90359 < 110.0); (void)(x_90359 = (x_90359 + 24.0))) {
(void)({ const Value t202386 = P15_90350; ({ const Value t202387[] = {({ const Value t202388[] = {Value(x_90359), Value(91.0), Value(2.6)}; call(G.ov_3901, undefined, t202388, uint32_t(3)); }), ((Jmod(x_90359, 48.0) == 12.0) ? TX(1479) : TX(45))}; invoke(t202386, NM(121), SITE(133266), t202387, uint32_t(2)); }); });
} }
return undefined;
}
// back 122072
Value w15288(const Call& c) { Globals& G = *now_; (void)c;     Value P15_90612 = c[0]; 
Value d_90613 = ({ const Value t203894[] = {Value(48.0), Value(44.0), Value(90.0), Value(46.0), Value(5.0)}; call(G.pan2_3902, undefined, t203894, uint32_t(5)); });
(void)({ const Value t203895 = P15_90612; ({ const Value t203896[] = {d_90613, Value(0.7), TX(2550), Value(0.8)}; invoke(t203895, NM(198), SITE(133766), t203896, uint32_t(4)); }); });
(void)({ const Value t203897 = P15_90612; ({ const Value t203898[] = {d_90613, Value(48.0), Value(90.0), listed({listed({Value(0.0), TX(1477), Value(0.14)}), listed({Value(1.0), TX(1628), Value(0.1)})})}; invoke(t203897, NM(251), SITE(133767), t203898, uint32_t(4)); }); });
(void)({ const Value t203899 = P15_90612; ({ const Value t203900[] = {({ const Value t203901[] = {Value((-62.0)), Value(62.0), Value(62.0), Value(65.0)}; call(G.bx_3900, undefined, t203901, uint32_t(4)); }), TX(2607), Value(0.9)}; invoke(t203899, NM(196), SITE(133768), t203900, uint32_t(3)); }); });
(void)({ const Value t203902[] = {P15_90612, listed({listed({Value(50.0), Value(68.0)}), listed({Value(61.0), Value(68.0)}), listed({Value(61.0), Value(90.0)}), listed({Value(50.0), Value(90.0)})}), TX(9213), Value(true), Value(1.6), TX(1476)}; call(G.lam_7046, undefined, t203902, uint32_t(6)); });
(void)({ const Value t203903 = P15_90612; ({ const Value t203904[] = {({ const Value t203905[] = {Value((-60.0)), Value(30.0), Value(60.0), Value(42.0), Value(3.0)}; call(G.bx_3900, undefined, t203905, uint32_t(5)); }), TX(1476)}; invoke(t203903, NM(196), SITE(133769), t203904, uint32_t(2)); }); });
(void)({ const Value t203906 = P15_90612; ({ const Value t203907[] = {({ const Value t203908[] = {Value((-60.0)), Value(30.0), Value(60.0), Value(42.0), Value(3.0)}; call(G.bx_3900, undefined, t203908, uint32_t(5)); }), Value(30.0), Value(42.0), listed({listed({Value(0.0), TX(1477), Value(0.55)}), listed({Value(0.4), TX(1477), Value(0.1)}), listed({Value(0.6), TX(1628), Value(0.4)}), listed({Value(1.0), TX(1628), Value(0.1)})})}; invoke(t203906, NM(251), SITE(133770), t203907, uint32_t(4)); }); });
(void)({ const Value t203909 = P15_90612; ({ const Value t203910[] = {({ const Value t203911[] = {Value((-60.0)), Value(30.0), Value(60.0), Value(42.0), Value(3.0)}; call(G.bx_3900, undefined, t203911, uint32_t(5)); }), Value(0.5), TX(1477), Value(0.6)}; invoke(t203909, NM(198), SITE(133771), t203910, uint32_t(4)); }); });
(void)({ const Value t203912 = P15_90612; ({ const Value t203913[] = {Value(0.0), Value(54.0), Value(28.0), Value(14.0)}; invoke(t203912, NM(600), SITE(133772), t203913, uint32_t(4)); }); });
for (Walk t203914(listed({Value(16.0), Value(28.0), Value(40.0)})); t203914.next();) { Value x_90614 = t203914.now();
(void)({ const Value t203915 = P15_90612; ({ const Value t203916[] = {({ const Value t203917[] = {x_90614, Value(95.0), Value(2.4)}; call(G.ov_3901, undefined, t203917, uint32_t(3)); }), (equal(x_90614, Value(28.0)) ? TX(1479) : TX(45))}; invoke(t203915, NM(121), SITE(133773), t203916, uint32_t(2)); }); });
}
(void)({ const Value t203918[] = {P15_90612, Value((-34.0)), Value(26.0), Value(2.6)}; call(G.pipe2_3915, undefined, t203918, uint32_t(4)); });
return undefined;
}
// lid 122890
Value w15355(const Call& c) { Globals& G = *now_; (void)c;     Value P15_90765 = c[0]; 
(void)({ const Value t204789 = P15_90765; ({ const Value t204790[] = {({ const Value t204791[] = {Value((-130.0)), Value(140.0), Value(130.0), Value(152.0)}; call(G.bx_3900, undefined, t204791, uint32_t(4)); }), TX(2607), Value(0.9)}; invoke(t204789, NM(196), SITE(134042), t204790, uint32_t(3)); }); });
return undefined;
}
// side4 129241
Value w15646(const Call& c) { Globals& G = *now_; (void)c;     Value P15_92367 = c[0]; Value d_92368 = c[1]; Value x02_92369 = c[2]; Value x12_92370 = c[3]; Value stops2_92371 = c[4]; 
(void)({ const Value t216925 = P15_92367; ({ const Value t216926[] = {d_92368, x02_92369, x12_92370, stops2_92371}; invoke(t216925, NM(1846), SITE(138320), t216926, uint32_t(4)); }); });
(void)({ const Value t216927 = P15_92367; ({ const Value t216928[] = {({ const Value t216929[] = {d_92368}; call(G.mir_4144, undefined, t216929, uint32_t(1)); }), Value((-num(x02_92369))), Value((-num(x12_92370))), stops2_92371}; invoke(t216927, NM(1846), SITE(138321), t216928, uint32_t(4)); }); });
return undefined;
}
// s2 130213
Value f15688(Value d_92590, Value P15_92587, Value c2_92588) { 
(void)({ const Value t218678 = P15_92587; ({ const Value t218679[] = {d_92590, c2_92588}; invoke(t218678, NM(121), SITE(138985), t218679, uint32_t(2)); }); });
(void)({ const Value t218680 = P15_92587; ({ const Value t218681[] = {d_92590, Value(0.35), listed({Value(96.0), Value(101.0), Value(105.0)}), Value(0.5)}; invoke(t218680, NM(1847), SITE(138986), t218681, uint32_t(4)); }); });
return undefined;
}
// dash 130378
Value w15693(const Call& c) { Globals& G = *now_; (void)c;     Value P15_92627 = c[0]; 
(void)({ const Value t218924 = P15_92627; ({ const Value t218925[] = {TX(12021), listed({Value(18.0), Value(20.0), Value(22.0)})}; invoke(t218924, NM(196), SITE(139085), t218925, uint32_t(2)); }); });
Value s2_92628 = TX(12022);
(void)({ const Value t218926 = P15_92627; ({ const Value t218927[] = {s2_92628, listed({Value(40.0), Value(43.0), Value(46.0)})}; invoke(t218926, NM(196), SITE(139086), t218927, uint32_t(2)); }); });
(void)({ const Value t218928 = P15_92627; ({ const Value t218929[] = {s2_92628, Value((-34.0)), Value((-22.0)), listed({listed({Value(0.0), TX(1477), Value(0.55)}), listed({Value(0.6), TX(1477), Value(0.1)}), listed({Value(1.0), listed({Value(100.0), Value(106.0), Value(110.0)}), Value(0.7)})})}; invoke(t218928, NM(251), SITE(139087), t218929, uint32_t(4)); }); });
(void)({ const Value t218930 = P15_92627; ({ const Value t218931[] = {TX(12023), Value(0.5), TX(1477), Value(0.9)}; invoke(t218930, NM(198), SITE(139088), t218931, uint32_t(4)); }); });
(void)({ const Value t218932 = P15_92627; ({ const Value t218933[] = {({ const Value t218934[] = {Value((-66.0)), Value((-31.0)), Value(34.0), Value(4.4), Value(1.0)}; call(G.rr_4139, undefined, t218934, uint32_t(5)); }), listed({Value(15.0), Value(17.0), Value(19.0)})}; invoke(t218932, NM(196), SITE(139089), t218933, uint32_t(2)); }); });
{ double x_92631 = (-64.0);
for (; (x_92631 < (-33.0)); (void)(x_92631 = (x_92631 + 1.6))) {
(void)({ const Value t218936 = P15_92627; ({ const Value t218937[] = {glue({TX(1694), Value(x_92631), TX(12024), Value(x_92631), TX(12025)}), Value(0.25), listed({Value(70.0), Value(75.0), Value(79.0)}), Value(0.7)}; invoke(t218936, NM(198), SITE(139090), t218937, uint32_t(4)); }); });
} }
(void)({ const Value t218938 = P15_92627; ({ const Value t218939[] = {({ const Value t218940[] = {Value(30.6), Value((-38.4)), Value(20.8), Value(8.4), Value(1.4)}; call(G.rr_4139, undefined, t218940, uint32_t(5)); }), listed({Value(32.0), Value(35.0), Value(38.0)})}; invoke(t218938, NM(196), SITE(139091), t218939, uint32_t(2)); }); });
{ double y_92632 = (-37.0);
for (; (y_92632 < (-30.6)); (void)(y_92632 = (y_92632 + 1.5))) {
(void)({ const Value t218942 = P15_92627; ({ const Value t218943[] = {glue({TX(11648), Value(y_92632), TX(11932), Value(y_92632)}), Value(0.35), TX(1477), Value(0.8)}; invoke(t218942, NM(198), SITE(139092), t218943, uint32_t(4)); }); });
} }
(void)({ const Value t218944 = P15_92627; ({ const Value t218945[] = {({ const Value t218946[] = {Value(66.0), Value((-31.6)), Value(16.0), Value(5.0), Value(0.7)}; call(G.rr_4139, undefined, t218946, uint32_t(5)); }), listed({Value(70.0), Value(75.0), Value(79.0)})}; invoke(t218944, NM(196), SITE(139093), t218945, uint32_t(2)); }); });
(void)({ const Value t218947 = P15_92627; ({ const Value t218948[] = {({ const Value t218949[] = {Value(66.0), Value((-31.6)), Value(16.0), Value(5.0), Value(0.7)}; call(G.rr_4139, undefined, t218949, uint32_t(5)); }), Value((-31.6)), Value((-26.6)), listed({listed({Value(0.0), TX(1477), Value(0.5)}), listed({Value(1.0), TX(1628), Value(0.12)})})}; invoke(t218947, NM(251), SITE(139094), t218948, uint32_t(4)); }); });
(void)({ const Value t218950 = P15_92627; ({ const Value t218951[] = {({ const Value t218952[] = {Value(84.0), Value((-31.6)), Value(60.0), Value(5.0), Value(0.7)}; call(G.rr_4139, undefined, t218952, uint32_t(5)); }), TX(1477)}; invoke(t218950, NM(196), SITE(139095), t218951, uint32_t(2)); }); });
Value t_92629 = TX(12026);
(void)({ const Value t218953 = P15_92627; ({ const Value t218954[] = {t_92629, listed({Value(28.0), Value(30.0), Value(33.0)})}; invoke(t218953, NM(196), SITE(139096), t218954, uint32_t(2)); }); });
(void)({ const Value t218955 = P15_92627; ({ const Value t218956[] = {t_92629, Value(0.6), listed({Value(92.0), Value(97.0), Value(101.0)}), Value(0.7)}; invoke(t218955, NM(198), SITE(139097), t218956, uint32_t(4)); }); });
Value f3_92630 = TX(12027);
(void)({ const Value t218957 = P15_92627; ({ const Value t218958[] = {f3_92630, listed({Value(104.0), Value(84.0), Value(62.0)})}; invoke(t218957, NM(196), SITE(139098), t218958, uint32_t(2)); }); });
(void)({ const Value t218959 = P15_92627; ({ const Value t218960[] = {f3_92630, Value((-44.0)), Value((-24.2)), listed({listed({Value(0.0), TX(1477), Value(0.35)}), listed({Value(1.0), TX(1628), Value(0.1)})})}; invoke(t218959, NM(251), SITE(139099), t218960, uint32_t(4)); }); });
(void)({ const Value t218961 = P15_92627; ({ const Value t218962[] = {f3_92630, Value(0.7), TX(2594), Value(0.9)}; invoke(t218961, NM(198), SITE(139100), t218962, uint32_t(4)); }); });
(void)({ const Value t218963 = P15_92627; ({ const Value t218964[] = {({ const Value t218965[] = {Value(15.2), Value((-45.0)), Value(4.6), Value(19.4), Value(0.8)}; call(G.rr_4139, undefined, t218965, uint32_t(5)); }), TX(1477)}; invoke(t218963, NM(196), SITE(139101), t218964, uint32_t(2)); }); });
for (Walk t218966(listed({Value(16.6), Value(18.6)})); t218966.next();) { Value x_92633 = t218966.now();
(void)({ const Value t218967 = P15_92627; ({ const Value t218968[] = {({ const Value t218969[] = {x_92633, Value((-27.6)), Value(0.7)}; call(G.el_4140, undefined, t218969, uint32_t(3)); }), listed({Value(150.0), Value(30.0), Value(26.0)})}; invoke(t218967, NM(196), SITE(139102), t218968, uint32_t(2)); }); });
}
for (Walk t218970(listed({Value((-33.0)), Value((-36.8))})); t218970.next();) { Value y_92634 = t218970.now();
{
(void)({ const Value t218971 = P15_92627; ({ const Value t218972[] = {({ const Value t218973[] = {Value(15.9), y_92634, Value(3.2), Value(2.8), Value(0.4)}; call(G.rr_4139, undefined, t218973, uint32_t(5)); }), listed({Value(52.0), Value(56.0), Value(60.0)})}; invoke(t218971, NM(196), SITE(139103), t218972, uint32_t(2)); }); });
(void)({ const Value t218974 = P15_92627; ({ const Value t218975[] = {({ const Value t218976[] = {Value(16.8), add(y_92634, Value(1.8)), Value(1.4), Value(0.6), Value(0.2)}; call(G.rr_4139, undefined, t218976, uint32_t(5)); }), TX(2594)}; invoke(t218974, NM(196), SITE(139104), t218975, uint32_t(2)); }); });
}
}
(void)({ const Value t218977 = P15_92627; ({ const Value t218978[] = {({ const Value t218979[] = {Value(17.5), Value((-41.8)), Value(1.1)}; call(G.el_4140, undefined, t218979, uint32_t(3)); }), listed({Value(190.0), Value(176.0), Value(130.0)})}; invoke(t218977, NM(196), SITE(139105), t218978, uint32_t(2)); }); });
(void)({ const Value t218980 = P15_92627; ({ const Value t218981[] = {TX(12028), Value(1.2), TX(2576), Value(1.0)}; invoke(t218980, NM(198), SITE(139106), t218981, uint32_t(4)); }); });
(void)({ const Value t218982 = P15_92627; ({ const Value t218983[] = {({ const Value t218984[] = {Value(31.0), Value((-44.0)), Value(2.3)}; call(G.el_4140, undefined, t218984, uint32_t(3)); }), listed({Value(14.0), Value(15.0), Value(16.0)})}; invoke(t218982, NM(196), SITE(139107), t218983, uint32_t(2)); }); });
(void)({ const Value t218985 = P15_92627; ({ const Value t218986[] = {({ const Value t218987[] = {Value(30.4), Value((-43.2)), Value(0.7)}; call(G.el_4140, undefined, t218987, uint32_t(3)); }), TX(1628), Value(0.5)}; invoke(t218985, NM(196), SITE(139108), t218986, uint32_t(3)); }); });
(void)({ const Value t218988[] = {P15_92627, Value(23.0), Value(18.0), Value(21.0), Value(5.6)}; call(G.mirror8_4152, undefined, t218988, uint32_t(5)); });
return undefined;
}
// dash 130555
Value w15698(const Call& c) { Globals& G = *now_; (void)c;     Value P15_92664 = c[0]; 
(void)({ const Value t219219[] = {P15_92664, TX(12087), Value((-28.0)), Value((-16.2))}; call(G.lid3_4151, undefined, t219219, uint32_t(4)); });
(void)({ const Value t219220 = P15_92664; ({ const Value t219221[] = {TX(12088), listed({Value(36.0), Value(39.0), Value(42.0)})}; invoke(t219220, NM(196), SITE(139205), t219221, uint32_t(2)); }); });
(void)({ const Value t219222 = P15_92664; ({ const Value t219223[] = {TX(12089), listed({Value(36.0), Value(39.0), Value(42.0)})}; invoke(t219222, NM(196), SITE(139206), t219223, uint32_t(2)); }); });
(void)({ const Value t219224 = P15_92664; ({ const Value t219225[] = {TX(12090), Value(0.5), listed({Value(84.0), Value(89.0), Value(93.0)}), Value(0.6)}; invoke(t219224, NM(198), SITE(139207), t219225, uint32_t(4)); }); });
(void)({ const Value t219226 = P15_92664; ({ const Value t219227[] = {TX(12091), Value(0.5), listed({Value(84.0), Value(89.0), Value(93.0)}), Value(0.6)}; invoke(t219226, NM(198), SITE(139208), t219227, uint32_t(4)); }); });
Value c2_92665 = TX(12092);
(void)({ const Value t219228 = P15_92664; ({ const Value t219229[] = {c2_92665, TX(1477)}; invoke(t219228, NM(196), SITE(139209), t219229, uint32_t(2)); }); });
(void)({ const Value t219230 = P15_92664; ({ const Value t219231[] = {c2_92665, Value((-40.6)), Value((-18.6)), listed({listed({Value(0.0), listed({Value(34.0), Value(37.0), Value(40.0)})}), listed({Value(0.7), listed({Value(18.0), Value(20.0), Value(22.0)})}), listed({Value(1.0), TX(1477)})})}; invoke(t219230, NM(251), SITE(139210), t219231, uint32_t(4)); }); });
(void)({ const Value t219232 = P15_92664; ({ const Value t219233[] = {c2_92665, Value(0.6), listed({Value(66.0), Value(70.0), Value(74.0)}), Value(0.6)}; invoke(t219232, NM(198), SITE(139211), t219233, uint32_t(4)); }); });
(void)({ const Value t219234 = P15_92664; ({ const Value t219235[] = {({ const Value t219236[] = {Value((-12.0)), Value((-40.4)), Value(24.0), Value(2.0), Value(0.4)}; call(G.rr_4139, undefined, t219236, uint32_t(5)); }), listed({Value(22.0), Value(24.0), Value(26.0)})}; invoke(t219234, NM(196), SITE(139212), t219235, uint32_t(2)); }); });
for (Walk t219237(listed({Value((-9.0)), Value((-3.0)), Value(3.0), Value(9.0)})); t219237.next();) { Value x_92666 = t219237.now();
(void)({ const Value t219238 = P15_92664; ({ const Value t219239[] = {({ const Value t219240[] = {Value((num(x_92666) - 1.2)), Value((-39.8)), Value(2.4), Value(0.8), Value(0.2)}; call(G.rr_4139, undefined, t219240, uint32_t(5)); }), listed({Value(84.0), Value(60.0), Value(30.0)})}; invoke(t219238, NM(196), SITE(139213), t219239, uint32_t(2)); }); });
}
(void)({ const Value t219241[] = {P15_92664, Value((-50.0)), Value((-38.6)), Value(15.0), Value(7.0), Value(5.0), Value(1.0)}; call(G.vent5_4148, undefined, t219241, uint32_t(7)); });
(void)({ const Value t219242[] = {P15_92664, Value((-42.0)), Value((-44.6)), Value(2.4)}; call(G.knob_4149, undefined, t219242, uint32_t(4)); });
(void)({ const Value t219243[] = {P15_92664, Value(32.0), Value((-37.8)), Value(13.6), Value(7.0), Value(5.0), Value(1.0)}; call(G.vent5_4148, undefined, t219243, uint32_t(7)); });
(void)({ const Value t219244[] = {P15_92664, Value(47.6), Value((-38.0)), Value(13.6), Value(7.0), Value(5.0), Value(1.0)}; call(G.vent5_4148, undefined, t219244, uint32_t(7)); });
(void)({ const Value t219245[] = {P15_92664, Value(70.4), Value((-38.6)), Value(9.0), Value(6.0), Value(5.0), Value(1.0)}; call(G.vent5_4148, undefined, t219245, uint32_t(7)); });
(void)({ const Value t219246 = P15_92664; ({ const Value t219247[] = {TX(12093), Value(0.4), TX(1477), Value(0.7)}; invoke(t219246, NM(198), SITE(139214), t219247, uint32_t(4)); }); });
(void)({ const Value t219248 = P15_92664; ({ const Value t219249[] = {({ const Value t219250[] = {Value(33.0), Value((-27.6)), Value(4.6), Value(2.0), Value(0.4)}; call(G.rr_4139, undefined, t219250, uint32_t(5)); }), TX(1477)}; invoke(t219248, NM(196), SITE(139215), t219249, uint32_t(2)); }); });
(void)({ const Value t219251 = P15_92664; ({ const Value t219252[] = {({ const Value t219253[] = {Value(45.0), Value((-26.6)), Value(1.4)}; call(G.el_4140, undefined, t219253, uint32_t(3)); }), listed({Value(186.0), Value(92.0), Value(40.0)})}; invoke(t219251, NM(196), SITE(139216), t219252, uint32_t(2)); }); });
(void)({ const Value t219254 = P15_92664; ({ const Value t219255[] = {({ const Value t219256[] = {Value(52.0), Value((-27.8)), Value(4.6), Value(2.0), Value(0.4)}; call(G.rr_4139, undefined, t219256, uint32_t(5)); }), TX(1477)}; invoke(t219254, NM(196), SITE(139217), t219255, uint32_t(2)); }); });
(void)({ const Value t219257 = P15_92664; ({ const Value t219258[] = {TX(12094), listed({Value(28.0), Value(31.0), Value(34.0)})}; invoke(t219257, NM(196), SITE(139218), t219258, uint32_t(2)); }); });
(void)({ const Value t219259 = P15_92664; ({ const Value t219260[] = {TX(12095), Value(0.5), listed({Value(84.0), Value(89.0), Value(93.0)}), Value(0.5)}; invoke(t219259, NM(198), SITE(139219), t219260, uint32_t(4)); }); });
for (Walk t219261(listed({Value(37.0), Value(46.4), Value(55.8)})); t219261.next();) { Value x_92667 = t219261.now();
{
(void)({ const Value t219262 = P15_92664; ({ const Value t219263[] = {({ const Value t219264[] = {x_92667, Value((-46.6)), Value(3.3)}; call(G.el_4140, undefined, t219264, uint32_t(3)); }), TX(1477)}; invoke(t219262, NM(196), SITE(139220), t219263, uint32_t(2)); }); });
(void)({ const Value t219265 = P15_92664; ({ const Value t219266[] = {({ const Value t219267[] = {x_92667, Value((-46.6)), Value(3.3)}; call(G.el_4140, undefined, t219267, uint32_t(3)); }), Value(0.35), listed({Value(92.0), Value(97.0), Value(101.0)}), Value(0.7)}; invoke(t219265, NM(198), SITE(139221), t219266, uint32_t(4)); }); });
(void)({ const Value t219268 = P15_92664; ({ const Value t219269[] = {({ const Value t219270[] = {Value((num(x_92667) - 0.7)), Value((-49.0)), Value(1.4), Value(4.8), Value(0.5)}; call(G.rr_4139, undefined, t219270, uint32_t(5)); }), listed({Value(60.0), Value(64.0), Value(68.0)})}; invoke(t219268, NM(196), SITE(139222), t219269, uint32_t(2)); }); });
}
}
(void)({ const Value t219271[] = {P15_92664, Value(28.0), Value(17.6), Value(25.0), Value(6.6)}; call(G.mirror8_4152, undefined, t219271, uint32_t(5)); });
return undefined;
}
// horn 131059
Value w15724(const Call& c) { (void)c;     Value P15_92816 = c[0]; Value x_92817 = c[1]; Value y02_92818 = c[2]; Value y12_92819 = c[3]; Value t220002 = c[4]; if (t220002.undef()) t220002 = Value(2.6); Value w_92820 = t220002; 
double m3_92821 = (num(add(y02_92818, y12_92819)) / 2.0); Value d_92822 = glue({TX(1694), x_92817, TX(1), y12_92819, TX(2571), add(x_92817, Value((num(w_92820) * 0.7))), TX(1), y12_92819, TX(220), add(x_92817, w_92820), TX(1), Value((m3_92821 + 4.0)), TX(220), add(x_92817, w_92820), TX(1), Value(m3_92821), TX(2571), add(x_92817, w_92820), TX(1), Value((m3_92821 - 5.0)), TX(220), add(x_92817, Value((num(w_92820) * 0.7))), TX(1), y02_92818, TX(220), x_92817, TX(1), y02_92818, TX(2571), Value((num(x_92817) - (num(w_92820) * 0.7))), TX(1), y02_92818, TX(220), Value((num(x_92817) - num(w_92820))), TX(1), Value((m3_92821 - 5.0)), TX(220), Value((num(x_92817) - num(w_92820))), TX(1), Value(m3_92821), TX(2571), Value((num(x_92817) - num(w_92820))), TX(1), Value((m3_92821 + 4.0)), TX(220), Value((num(x_92817) - (num(w_92820) * 0.7))), TX(1), y12_92819, TX(220), x_92817, TX(1), y12_92819, TX(2548)});
(void)({ const Value t220003 = P15_92816; ({ const Value t220004[] = {d_92822, TX(1476)}; invoke(t220003, NM(121), SITE(139509), t220004, uint32_t(2)); }); });
(void)({ const Value t220005 = P15_92816; ({ const Value t220006[] = {d_92822, Value(0.4), TX(2550), Value(0.75)}; invoke(t220005, NM(1847), SITE(139510), t220006, uint32_t(4)); }); });
(void)({ const Value t220007 = P15_92816; ({ const Value t220008[] = {glue({TX(1694), Value((num(x_92817) - (num(w_92820) * 0.3))), TX(1), add(y02_92818, Value(2.0)), TX(2547), Value((num(x_92817) - (num(w_92820) * 0.3))), TX(1), Value((num(y12_92819) - 2.0))}), Value(0.7), TX(1628), Value(0.75)}; invoke(t220007, NM(1847), SITE(139511), t220008, uint32_t(4)); }); });
(void)({ const Value t220009 = P15_92816; ({ const Value t220010[] = {glue({TX(1694), add(x_92817, Value((num(w_92820) * 0.5))), TX(1), add(y02_92818, Value(3.0)), TX(2547), add(x_92817, Value((num(w_92820) * 0.5))), TX(1), Value((num(y12_92819) - 3.0))}), Value(0.6), TX(2577), Value(0.7)}; invoke(t220009, NM(1847), SITE(139512), t220010, uint32_t(4)); }); });
return undefined;
}
// front 133805
Value w15815(const Call& c) { Globals& G = *now_; (void)c;     Value P15_93496 = c[0]; 
(void)({ const Value t225125 = P15_93496; ({ const Value t225126[] = {({ const Value t225127[] = {Value((-64.0)), Value(13.0), Value(128.0), Value(24.0)}; call(G.box6_4059, undefined, t225127, uint32_t(4)); }), TX(1477)}; invoke(t225125, NM(196), SITE(141389), t225126, uint32_t(2)); }); });
(void)({ const Value t225128 = P15_93496; ({ const Value t225129[] = {Value(77.0), Value(29.3), Value(20.8)}; invoke(t225128, NM(568), SITE(141390), t225129, uint32_t(3)); }); });
(void)({ const Value t225130[] = {P15_93496, ({ const Value t225131[] = {G.E54f_4203}; call(G.half2_4054, undefined, t225131, uint32_t(1)); }), Value(181.0), Value(14.0), Value(117.0), Value(80.0)}; call(G.paint2_4061, undefined, t225130, uint32_t(6)); });
Value T5_93497 = ({ const Value t225132[] = {TX(13222)}; call(G.half2_4054, undefined, t225132, uint32_t(1)); });
(void)({ const Value t225133 = P15_93496; ({ const Value t225134[] = {T5_93497, listed({Value(22.0), Value(24.0), Value(26.0)})}; invoke(t225133, NM(196), SITE(141391), t225134, uint32_t(2)); }); });
(void)({ const Value t225135 = P15_93496; ({ const Value t225136[] = {T5_93497, Value(76.0), Value(117.0), listed({listed({Value(0.0), TX(1477), Value(0.3)}), listed({Value(0.7), listed({Value(46.0), Value(50.0), Value(53.0)}), Value(0.4)}), listed({Value(1.0), listed({Value(98.0), Value(104.0), Value(108.0)}), Value(0.95)})})}; invoke(t225135, NM(251), SITE(141392), t225136, uint32_t(4)); }); });
(void)({ const Value t225137[] = {P15_93496, ({ const Value t225138[] = {TX(13223)}; call(G.half2_4054, undefined, t225138, uint32_t(1)); }), ({ const Value t225139[] = {TX(13224)}; call(G.half2_4054, undefined, t225139, uint32_t(1)); }), Value(79.0), Value(110.0)}; call(G.pane5_4063, undefined, t225137, uint32_t(5)); });
(void)({ const Value t225140 = P15_93496; ({ const Value t225141[] = {({ const Value t225142[] = {TX(13225)}; call(G.shut_4056, undefined, t225142, uint32_t(1)); }), listed({Value(14.0), Value(17.0), Value(19.0)}), Value(0.6)}; invoke(t225140, NM(121), SITE(141393), t225141, uint32_t(3)); }); });
(void)({ const Value t225143 = P15_93496; ({ const Value t225144[] = {({ const Value t225145[] = {TX(13226)}; call(G.shut_4056, undefined, t225145, uint32_t(1)); }), listed({Value(14.0), Value(17.0), Value(19.0)}), Value(0.5)}; invoke(t225143, NM(121), SITE(141394), t225144, uint32_t(3)); }); });
(void)({ const Value t225146 = P15_93496; ({ const Value t225147[] = {({ const Value t225148[] = {Value((-10.0)), Value(101.0), Value(20.0), Value(5.0), Value(1.8)}; call(G.box6_4059, undefined, t225148, uint32_t(5)); }), TX(1477), Value(0.8)}; invoke(t225146, NM(196), SITE(141395), t225147, uint32_t(3)); }); });
(void)({ const Value t225149 = P15_93496; ({ const Value t225150[] = {({ const Value t225151[] = {TX(13227)}; call(G.run4_4057, undefined, t225151, uint32_t(1)); }), Value(1.0), TX(1477), Value(0.95)}; invoke(t225149, NM(198), SITE(141396), t225150, uint32_t(4)); }); });
(void)({ const Value t225152 = P15_93496; ({ const Value t225153[] = {({ const Value t225154[] = {TX(13228)}; call(G.run4_4057, undefined, t225154, uint32_t(1)); }), Value(1.0), TX(1477), Value(0.95)}; invoke(t225152, NM(198), SITE(141397), t225153, uint32_t(4)); }); });
(void)({ const Value t225155 = P15_93496; ({ const Value t225156[] = {({ const Value t225157[] = {TX(13229)}; call(G.half2_4054, undefined, t225157, uint32_t(1)); }), Value(49.0), Value(78.0), listed({listed({Value(0.0), TX(1409), Value(0.1)}), listed({Value(0.36), TX(1409), Value(0.5)}), listed({Value(0.5), TX(1409), Value(0.2)}), listed({Value(1.0), TX(1470), Value(0.16)})})}; invoke(t225155, NM(251), SITE(141398), t225156, uint32_t(4)); }); });
(void)({ const Value t225158 = P15_93496; ({ const Value t225159[] = {({ const Value t225160[] = {TX(13230)}; call(G.shut_4056, undefined, t225160, uint32_t(1)); }), Value(52.0), Value(74.0), listed({listed({Value(0.0), TX(1409), Value(0.0)}), listed({Value(1.0), TX(1409), Value(0.55)})})}; invoke(t225158, NM(1848), SITE(141399), t225159, uint32_t(4)); }); });
(void)({ const Value t225161 = P15_93496; ({ const Value t225162[] = {({ const Value t225163[] = {TX(13231)}; call(G.arch2_4055, undefined, t225163, uint32_t(1)); }), Value(0.5), TX(2550), Value(0.8)}; invoke(t225161, NM(198), SITE(141400), t225162, uint32_t(4)); }); });
(void)({ const Value t225164 = P15_93496; ({ const Value t225165[] = {({ const Value t225166[] = {TX(13232)}; call(G.run4_4057, undefined, t225166, uint32_t(1)); }), Value(0.35), TX(2550), Value(0.45)}; invoke(t225164, NM(1847), SITE(141401), t225165, uint32_t(4)); }); });
Value lid6_93498 = ({ const Value t225167[] = {TX(13233)}; call(G.shut_4056, undefined, t225167, uint32_t(1)); });
if (truthy(({ const Value t225168[] = {P15_93496}; call(G.LIT4_4069, undefined, t225168, uint32_t(1)); }))) {
{
(void)({ const Value t225169 = P15_93496; ({ const Value t225170[] = {({ const Value t225171[] = {TX(13234)}; call(G.shut_4056, undefined, t225171, uint32_t(1)); }), TX(1477)}; invoke(t225169, NM(121), SITE(141402), t225170, uint32_t(2)); }); });
(void)({ const Value t225172 = P15_93496; ({ const Value t225173[] = {({ const Value t225174[] = {TX(13235)}; call(G.shut_4056, undefined, t225174, uint32_t(1)); }), Value(68.0), Value(73.0), listed({listed({Value(0.0), TX(1470)}), listed({Value(1.0), TX(1409)})})}; invoke(t225172, NM(1848), SITE(141403), t225173, uint32_t(4)); }); });
for (Walk t225175(listed({Value(49.6), Value(63.0)})); t225175.next();) { Value x_93501 = t225175.now();
{
(void)({ const Value t225176 = P15_93496; ({ const Value t225177[] = {({ const Value t225178[] = {x_93501, Value(62.6), Value(5.8)}; call(G.ov2_4058, undefined, t225178, uint32_t(3)); }), listed({Value(44.0), Value(48.0), Value(51.0)})}; invoke(t225176, NM(121), SITE(141404), t225177, uint32_t(2)); }); });
(void)({ const Value t225179 = P15_93496; ({ const Value t225180[] = {TX(202), ({ const Value t225181[] = {x_93501, Value(62.6), Value(4.9)}; call(G.ov2_4058, undefined, t225181, uint32_t(3)); }), listed({Value(198.0), Value(206.0), Value(210.0)})}; invoke(t225179, NM(272), SITE(141405), t225180, uint32_t(3)); }); });
}
}
(void)({ const Value t225182 = P15_93496; ({ const Value t225183[] = {({ const Value t225184[] = {Value(42.8), Value(56.6), Value(27.0), Value(12.4), Value(2.0)}; call(G.box6_4059, undefined, t225184, uint32_t(5)); }), Value(0.5), TX(2577), Value(0.6)}; invoke(t225182, NM(1847), SITE(141406), t225183, uint32_t(4)); }); });
}
} else {
{
(void)({ const Value t225185 = P15_93496; ({ const Value t225186[] = {lid6_93498, Value(0.45), TX(2550), Value(0.8)}; invoke(t225185, NM(1847), SITE(141407), t225186, uint32_t(4)); }); });
(void)({ const Value t225187 = P15_93496; ({ const Value t225188[] = {lid6_93498, Value(56.0), Value(72.0), listed({listed({Value(0.0), TX(1409), Value(0.3)}), listed({Value(1.0), TX(1409), Value(0.0)})})}; invoke(t225187, NM(1848), SITE(141408), t225188, uint32_t(4)); }); });
(void)({ Value t225190; t225190 = ({ const Value t225191 = get(get(P15_93496, NM(137), SITE(141409)), NM(495), SITE(141410)); if (t225191.none()) goto L225189; ({ const Value t225192[] = {made(SHAPE(2100), {TX(202), listed({Value(43.0), Value(56.0), Value(71.0), Value(70.0)})})}; invoke(t225191, NM(2), SITE(141411), t225192, uint32_t(1)); }); }); L225189: t225190; });
}
}
(void)({ const Value t225193 = P15_93496; ({ const Value t225194[] = {({ const Value t225195[] = {Value(56.6), Value(53.4), Value(1.5), Value(1.0)}; call(G.ov2_4058, undefined, t225195, uint32_t(4)); }), TX(1477)}; invoke(t225193, NM(121), SITE(141412), t225194, uint32_t(2)); }); });
Value L3_93499 = ({ const Value t225196[] = {TX(13236)}; call(G.shut_4056, undefined, t225196, uint32_t(1)); });
(void)({ const Value t225197 = P15_93496; ({ const Value t225198[] = {L3_93499, listed({Value(52.0), Value(56.0), Value(59.0)})}; invoke(t225197, NM(121), SITE(141413), t225198, uint32_t(2)); }); });
(void)({ const Value t225199 = P15_93496; ({ const Value t225200[] = {TX(8928), ({ const Value t225201[] = {TX(13237)}; call(G.shut_4056, undefined, t225201, uint32_t(1)); }), listed({Value(206.0), Value(212.0), Value(214.0)})}; invoke(t225199, NM(272), SITE(141414), t225200, uint32_t(3)); }); });
(void)({ const Value t225202 = P15_93496; ({ const Value t225203[] = {TX(1905), ({ const Value t225204[] = {TX(13238)}; call(G.shut_4056, undefined, t225204, uint32_t(1)); }), listed({Value(214.0), Value(204.0), Value(190.0)})}; invoke(t225202, NM(272), SITE(141415), t225203, uint32_t(3)); }); });
{ double x_93502 = 45.0;
for (; (x_93502 < 74.0); (void)(x_93502 = (x_93502 + 3.0))) {
(void)({ const Value t225206 = P15_93496; ({ const Value t225207[] = {glue({TX(1694), Value(x_93502), TX(13239)}), Value(0.22), TX(2577), Value(0.55)}; invoke(t225206, NM(1847), SITE(141416), t225207, uint32_t(4)); }); });
} }
(void)({ const Value t225208 = P15_93496; ({ const Value t225209[] = {L3_93499, Value(0.4), TX(2550), Value(0.85)}; invoke(t225208, NM(1847), SITE(141417), t225209, uint32_t(4)); }); });
(void)({ const Value t225210 = P15_93496; ({ const Value t225211[] = {({ const Value t225212[] = {TX(13240)}; call(G.half2_4054, undefined, t225212, uint32_t(1)); }), Value(35.0), Value(42.4), listed({listed({Value(0.0), TX(1409), Value(0.5)}), listed({Value(1.0), TX(1409), Value(0.0)})})}; invoke(t225210, NM(251), SITE(141418), t225211, uint32_t(4)); }); });
(void)({ const Value t225213 = P15_93496; ({ const Value t225214[] = {({ const Value t225215[] = {TX(13241)}; call(G.arch2_4055, undefined, t225215, uint32_t(1)); }), Value(0.35), TX(2550), Value(0.55)}; invoke(t225213, NM(198), SITE(141419), t225214, uint32_t(4)); }); });
(void)({ const Value t225216 = P15_93496; ({ const Value t225217[] = {({ const Value t225218[] = {TX(13242)}; call(G.half2_4054, undefined, t225218, uint32_t(1)); }), Value(20.0), Value(35.0), listed({listed({Value(0.0), TX(1470), Value(0.55)}), listed({Value(1.0), TX(1470), Value(0.12)})})}; invoke(t225216, NM(251), SITE(141420), t225217, uint32_t(4)); }); });
(void)({ const Value t225219 = P15_93496; ({ const Value t225220[] = {({ const Value t225221[] = {TX(13243)}; call(G.half2_4054, undefined, t225221, uint32_t(1)); }), listed({Value(10.0), Value(11.0), Value(12.0)})}; invoke(t225219, NM(196), SITE(141421), t225220, uint32_t(2)); }); });
for (Walk t225222(listed({Value(26.6), Value(31.0)})); t225222.next();) { Value y_93503 = t225222.now();
(void)({ const Value t225223 = P15_93496; ({ const Value t225224[] = {glue({TX(11794), y_93503, TX(13244)}), Value(0.7), listed({Value(58.0), Value(62.0), Value(65.0)}), Value(0.7)}; invoke(t225223, NM(198), SITE(141422), t225224, uint32_t(4)); }); });
}
(void)({ const Value t225225 = P15_93496; ({ const Value t225226[] = {({ const Value t225227[] = {TX(13243)}; call(G.half2_4054, undefined, t225227, uint32_t(1)); }), Value(0.5), TX(2550), Value(0.7)}; invoke(t225225, NM(198), SITE(141423), t225226, uint32_t(4)); }); });
(void)({ const Value t225228 = P15_93496; ({ const Value t225229[] = {({ const Value t225230[] = {TX(13245)}; call(G.shut_4056, undefined, t225230, uint32_t(1)); }), listed({Value(10.0), Value(11.0), Value(12.0)})}; invoke(t225228, NM(121), SITE(141424), t225229, uint32_t(2)); }); });
(void)({ const Value t225231 = P15_93496; ({ const Value t225232[] = {({ const Value t225233[] = {Value(43.4), Value(26.2), Value(15.4), Value(6.6), Value(0.8)}; call(G.box6_4059, undefined, t225233, uint32_t(5)); }), listed({Value(186.0), Value(195.0), Value(198.0)})}; invoke(t225231, NM(121), SITE(141425), t225232, uint32_t(2)); }); });
{ double x_93504 = 46.0;
for (; (x_93504 < 58.0); (void)(x_93504 = (x_93504 + 2.6))) {
(void)({ const Value t225235 = P15_93496; ({ const Value t225236[] = {glue({TX(1694), Value(x_93504), TX(13246)}), Value(0.22), TX(2577), Value(0.6)}; invoke(t225235, NM(1847), SITE(141426), t225236, uint32_t(4)); }); });
} }
(void)({ const Value t225237 = P15_93496; ({ const Value t225238[] = {({ const Value t225239[] = {Value(43.4), Value(26.2), Value(15.4), Value(6.6), Value(0.8)}; call(G.box6_4059, undefined, t225239, uint32_t(5)); }), Value(0.5), TX(2577), Value(0.7)}; invoke(t225237, NM(1847), SITE(141427), t225238, uint32_t(4)); }); });
Value lip_93500 = ({ const Value t225240[] = {TX(13247)}; call(G.half2_4054, undefined, t225240, uint32_t(1)); });
(void)({ const Value t225241 = P15_93496; ({ const Value t225242[] = {lip_93500, listed({Value(20.0), Value(22.0), Value(23.0)})}; invoke(t225241, NM(196), SITE(141428), t225242, uint32_t(2)); }); });
(void)({ const Value t225243 = P15_93496; ({ const Value t225244[] = {lip_93500, Value(14.0), Value(21.0), listed({listed({Value(0.0), TX(1477), Value(0.4)}), listed({Value(1.0), listed({Value(74.0), Value(78.0), Value(82.0)}), Value(0.6)})})}; invoke(t225243, NM(251), SITE(141429), t225244, uint32_t(4)); }); });
(void)({ const Value t225245 = P15_93496; ({ const Value t225246[] = {Value(0.0), Value(36.4), Value(33.0), Value(16.4)}; invoke(t225245, NM(600), SITE(141430), t225246, uint32_t(4)); }); });
(void)({ const Value t225247 = P15_93496; ({ const Value t225248[] = {({ const Value t225249[] = {TX(13248)}; call(G.run4_4057, undefined, t225249, uint32_t(1)); }), Value(0.5), TX(2550), Value(0.6)}; invoke(t225247, NM(1847), SITE(141431), t225248, uint32_t(4)); }); });
return undefined;
}
// function 134594
Value w15855(const Call& c) { Globals& G = *now_; (void)c;     Value q2_93755 = c[0]; 
return glue({({ const Value t226620[] = {element(q2_93755, 0.0)}; call(G.N5_4224, undefined, t226620, uint32_t(1)); }), TX(1), ({ const Value t226621[] = {element(q2_93755, 1.0)}; call(G.N5_4224, undefined, t226621, uint32_t(1)); })});
}
// draw 134887
Value w15896(const Call& c) { Globals& G = *now_; (void)c;     Value P15_93974 = c[0]; Value L3_93975 = c[1]; Value X_93976 = c[2]; 
const Value t227077 = listOf(({ const Value t227076[] = {P15_93974, L3_93975, X_93976, made(SHAPE(2135), {Value(0.9), Value(0.86), Value(6.0), Value(6.0), Value(4.0)})}; call(G.gap2_4228, undefined, t227076, uint32_t(4)); })); Value x_93977 = element(t227077, 0.0); Value y_93978 = element(t227077, 1.0);
(void)({ const Value t227078[] = {P15_93974, ({ const Value t227079[] = {Value((num(x_93977) * 0.66)), Value(0.0), Value((num(x_93977) * 0.6)), Value((num(y_93978) - 8.0))}; call(G.two7_4237, undefined, t227079, uint32_t(4)); }), Value(0.3), Value(1.3)}; call(G.fold_4230, undefined, t227078, uint32_t(4)); });
(void)({ const Value t227080[] = {P15_93974, Value((num(x_93977) * 0.66)), Value((num(x_93977) * 0.6)), Value(0.0), Value((num(y_93978) - 8.0)), Value(1.2), Value(16.0)}; call(G.swell_4225, undefined, t227080, uint32_t(7)); });
(void)({ const Value t227081[] = {P15_93974, Value((num(x_93977) * 0.33)), Value((num(x_93977) * 0.31)), Value((num(L3_93975) * 0.22)), Value((num(L3_93975) * 0.8)), Value(3.2), Value(6.0), made(SHAPE(2143), {Value(14.0), Value(12.0)})}; call(G.swell_4225, undefined, t227081, uint32_t(8)); });
if (!truthy(get(get(P15_93974, NM(137), SITE(142014)), NM(398), SITE(142015)))) {
(void)({ const Value t227082[] = {P15_93974, ({ const Value t227083[] = {Value((num(x_93977) * 0.33)), Value((num(L3_93975) * 0.22)), Value((num(x_93977) * 0.31)), Value((num(L3_93975) * 0.8))}; call(G.between4_4239, undefined, t227083, uint32_t(4)); }), Value(0.0), y_93978, Value(0.13)}; call(G.raise_4231, undefined, t227082, uint32_t(5)); });
}
double a2_93979 = (num(x_93977) * 0.2); double b_93980 = (num(L3_93975) * 0.42); double c2_93981 = (num(L3_93975) * 0.64);
(void)({ const Value t227084[] = {P15_93974, listed({listed({Value((-a2_93979)), Value(b_93980)}), listed({Value(a2_93979), Value(b_93980)}), listed({Value(a2_93979), Value(c2_93981)}), listed({Value((-a2_93979)), Value(c2_93981)})}), made(SHAPE(2152), {Value(1.0), Value(2.2)})}; call(G.hole3_4232, undefined, t227084, uint32_t(3)); });
{ double i_93982 = 1.0;
for (; (i_93982 < 7.0); (i_93982 = (i_93982 + 1.0))) {
{
double e_93983 = (b_93980 + (((c2_93981 - b_93980) * i_93982) / 7.0));
(void)({ const Value t227086 = P15_93974; ({ const Value t227087[] = {glue({TX(1694), ({ const Value t227088[] = {Value(((-a2_93979) + 0.6))}; call(G.N5_4224, undefined, t227088, uint32_t(1)); }), TX(1), ({ const Value t227089[] = {Value(e_93983)}; call(G.N5_4224, undefined, t227089, uint32_t(1)); }), TX(2547), ({ const Value t227090[] = {Value((a2_93979 - 0.6))}; call(G.N5_4224, undefined, t227090, uint32_t(1)); }), TX(1), ({ const Value t227091[] = {Value(e_93983)}; call(G.N5_4224, undefined, t227091, uint32_t(1)); })}), Value(1.3), TX(2555), Value(1.0)}; invoke(t227086, NM(198), SITE(142016), t227087, uint32_t(4)); }); });
(void)({ const Value t227092 = P15_93974; ({ const Value t227093[] = {glue({TX(1694), ({ const Value t227094[] = {Value(((-a2_93979) + 0.6))}; call(G.N5_4224, undefined, t227094, uint32_t(1)); }), TX(1), ({ const Value t227095[] = {Value((e_93983 + 0.5))}; call(G.N5_4224, undefined, t227095, uint32_t(1)); }), TX(2547), ({ const Value t227096[] = {Value((a2_93979 - 0.6))}; call(G.N5_4224, undefined, t227096, uint32_t(1)); }), TX(1), ({ const Value t227097[] = {Value((e_93983 + 0.5))}; call(G.N5_4224, undefined, t227097, uint32_t(1)); })}), Value(0.35), TX(2577), Value(0.8)}; invoke(t227092, NM(198), SITE(142017), t227093, uint32_t(4)); }); });
}
} }
(void)({ const Value t227098 = P15_93974; ({ const Value t227099[] = {({ const Value t227100[] = {Value(((-num(x_93977)) * 0.74)), Value(1.0), Value((num(x_93977) * 0.74)), Value(4.4), Value(1.0)}; call(G.box8_4234, undefined, t227100, uint32_t(5)); }), TX(1477), Value(0.92)}; invoke(t227098, NM(196), SITE(142018), t227099, uint32_t(3)); }); });
return undefined;
}
// draw 135054
Value w15920(const Call& c) { Globals& G = *now_; (void)c;     Value P15_94102 = c[0]; Value L3_94103 = c[1]; Value X_94104 = c[2]; 
double y_94105 = (num(L3_94103) - 4.0); double q2_94106 = (num(({ const Value t227390[] = {Value((y_94105 - 6.0))}; call(X_94104, undefined, t227390, uint32_t(1)); })) * 0.74);
(void)({ const Value t227391 = P15_94102; ({ const Value t227392[] = {glue({TX(1694), ({ const Value t227393[] = {Value((-q2_94106))}; call(G.N5_4224, undefined, t227393, uint32_t(1)); }), TX(1), ({ const Value t227394[] = {Value((y_94105 - 8.0))}; call(G.N5_4224, undefined, t227394, uint32_t(1)); }), TX(8930), ({ const Value t227395[] = {Value(((-q2_94106) * 0.5))}; call(G.N5_4224, undefined, t227395, uint32_t(1)); }), TX(1), ({ const Value t227396[] = {Value((y_94105 + 0.6))}; call(G.N5_4224, undefined, t227396, uint32_t(1)); }), TX(2602), ({ const Value t227397[] = {Value((y_94105 + 1.0))}; call(G.N5_4224, undefined, t227397, uint32_t(1)); }), TX(8930), ({ const Value t227398[] = {Value((q2_94106 * 0.5))}; call(G.N5_4224, undefined, t227398, uint32_t(1)); }), TX(1), ({ const Value t227399[] = {Value((y_94105 + 0.6))}; call(G.N5_4224, undefined, t227399, uint32_t(1)); }), TX(220), ({ const Value t227400[] = {Value(q2_94106)}; call(G.N5_4224, undefined, t227400, uint32_t(1)); }), TX(1), ({ const Value t227401[] = {Value((y_94105 - 8.0))}; call(G.N5_4224, undefined, t227401, uint32_t(1)); })}), Value(0.7), TX(1477), Value(0.85)}; invoke(t227391, NM(198), SITE(142052), t227392, uint32_t(4)); }); });
(void)({ const Value t227402[] = {P15_94102, Value(26.0), Value(3.0)}; call(G.jets_4236, undefined, t227402, uint32_t(3)); });
return undefined;
}
// function 135160
Value w15927(const Call& c) { (void)c;   const Value s2_94136 = c.fn->held_()[0];  Value i_94137 = c[0]; 
return ({ const Value t227442[] = {({ const Value t227443 = s2_94136; ({ const Value t227444[] = {i_94137, add(i_94137, Value(2.0))}; invoke(t227443, NM(226), SITE(142058), t227444, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(1135), SITE(142057)), undefined, t227442, uint32_t(2)); });
}
// dot2 135170
Value w15933(const Call& c) { (void)c;     Value a2_94150 = c[0]; Value b_94151 = c[1]; 
return Value(({ double t227462 = ({ double t227460 = ({ Value t227458 = element(a2_94150, 0.0); (num(t227458) * num(element(b_94151, 0.0))); }); (t227460 + ({ Value t227459 = element(a2_94150, 1.0); (num(t227459) * num(element(b_94151, 1.0))); })); }); (t227462 + ({ Value t227461 = element(a2_94150, 2.0); (num(t227461) * num(element(b_94151, 2.0))); })); }));
}
// function 136454
Value w16112(const Call& c) { Globals& G = *now_; (void)c;     Value e_94893 = c[0]; 
return ({ Value t229164 = G.BOARD3_3033; element(t229164, get(e_94893, NM(158), SITE(143536))); });
}
// function 138444
Value w16237(const Call& c) { Globals& G = *now_; (void)c;      
return G.DARK12_4405;
}
// also 140165
Value w16420(const Call& c) { (void)c;     Value P15_96717 = c[0]; Value near13_96718 = c[1]; Value far7_96719 = c[2]; 
Value r_96720 = listed({Value(80.4), Value((-29.0))});
(void)({ const Value t234282 = P15_96717; ({ const Value t234283[] = {({ const Value t234284 = far7_96719; ({ const Value t234285[] = {({ const Value t234288 = ({ const Value t234286 = far7_96719; ({ const Value t234287[] = {Value(0.0), Value(0.0), Value(1.0)}; invoke(t234286, NM(15), SITE(147599), t234287, uint32_t(3)); }); }); ({ const Value t234289[] = {Value(function(w16421, "", 2, {r_96720}, 2))}; invoke(t234288, NM(16), SITE(147600), t234289, uint32_t(1)); }); })}; invoke(t234284, NM(236), SITE(147601), t234285, uint32_t(1)); }); }), TX(2594)}; invoke(t234282, NM(196), SITE(147602), t234283, uint32_t(2)); }); });
(void)({ const Value t234290 = P15_96717; ({ const Value t234291[] = {({ const Value t234292 = far7_96719; ({ const Value t234293[] = {({ const Value t234296 = ({ const Value t234294 = far7_96719; ({ const Value t234295[] = {Value(0.0), Value(0.0), Value(1.0)}; invoke(t234294, NM(15), SITE(147603), t234295, uint32_t(3)); }); }); ({ const Value t234297[] = {Value(function(w16422, "", 2, {r_96720}, 2))}; invoke(t234296, NM(16), SITE(147604), t234297, uint32_t(1)); }); })}; invoke(t234292, NM(236), SITE(147605), t234293, uint32_t(1)); }); }), TX(1477)}; invoke(t234290, NM(196), SITE(147606), t234291, uint32_t(2)); }); });
for (Walk t234298(listed({Value((-1.5)), Value(0.0), Value(1.5)})); t234298.next();) { Value y_96725 = t234298.now();
(void)({ const Value t234299 = P15_96717; ({ const Value t234300[] = {({ const Value t234301 = far7_96719; ({ const Value t234302[] = {listed({listed({Value(({ Value t234303 = element(r_96720, 0.0); (num(t234303) - std::sqrt((9.6 - (num(y_96725) * num(y_96725))))); })), add(element(r_96720, 1.0), y_96725)}), listed({({ Value t234304 = element(r_96720, 0.0); add(t234304, Value(std::sqrt((9.6 - (num(y_96725) * num(y_96725)))))); }), add(element(r_96720, 1.0), y_96725)})}), Value(false)}; invoke(t234301, NM(236), SITE(147607), t234302, uint32_t(2)); }); }), Value(0.4), listed({Value(62.0), Value(67.0), Value(71.0)}), Value(0.9)}; invoke(t234299, NM(198), SITE(147608), t234300, uint32_t(4)); }); });
}
return undefined;
}
// function 141499
Value w16523(const Call& c) { (void)c;   const Value cx_97091 = c.fn->held_()[0]; Box* q2_97055 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const double cy_97092 = num(c.fn->held_()[2]);  Value X_97109 = c[0]; 
return listed({add(cx_97091, Value((num(X_97109) * num(get(q2_97055->v, NM(158), SITE(148830)))))), Value(cy_97092), Value((10.0 * num(get(q2_97055->v, NM(158), SITE(148831)))))});
}
// sheet 141859
Value w16553(const Call& c) { Globals& G = *now_; (void)c;      
return G.sheet7_7111;
}
// leafOf 142128
Value w16570(const Call& c) { Globals& G = *now_; (void)c;     Value i_97352 = c[0]; 
if (({ Value t236510 = element(G.LEAF6_4510, i_97352); !equal(t236510, ({ 0.0; undefined; })); })) {
return element(G.LEAF6_4510, i_97352);
}
Value d_97353 = element(G.DOORS_4489, i_97352);
if (!truthy(d_97353)) {
return ({ const Value t236511 = null; put(G.LEAF6_4510, i_97352, t236511); t236511; });
}
Value l_97355 = f16571(get(d_97353, NM(198), SITE(149127))); Value r_97356 = f16571(get(d_97353, NM(152), SITE(149128))); double belt2_97357 = (num(get(d_97353, NM(685), SITE(149129))) / 100.0); Value low9_97358 = ({ const Value t236512 = r_97356; ({ const Value t236513[] = {Value(function(w16574, "", 1, {Value(belt2_97357)}, 2))}; invoke(t236512, NM(52), SITE(149130), t236513, uint32_t(1)); }); });
return ({ Value t236532 = G.LEAF6_4510; ({ const Value t236531 = made(SHAPE(2235), {l_97355, r_97356, Value(belt2_97357), get(d_97353, NM(665), SITE(149131)), get(d_97353, NM(561), SITE(149132)), get(d_97353, NM(563), SITE(149133)), f16571(get(d_97353, NM(1304), SITE(149134))), f16571(get(d_97353, NM(804), SITE(149135))), Value(({ Value t236514 = element(element(l_97355, 0.0), 1.0); Jmin(num(t236514), num(element(element(r_97356, 0.0), 1.0))); })), Value(({ Value t236519 = element(({ const Value t236515 = l_97355; ({ const Value t236516[] = {Value((-1.0))}; invoke(t236515, NM(53), SITE(149136), t236516, uint32_t(1)); }); }), 1.0); Jmax(num(t236519), num(element(({ const Value t236517 = r_97356; ({ const Value t236518[] = {Value((-1.0))}; invoke(t236517, NM(53), SITE(149137), t236518, uint32_t(1)); }); }), 1.0))); })), ({ const Value t236520 = global(NM(14), SITE(149138)); ({ Arr* t236521 = array(1); spread(t236521, ({ const Value t236522 = l_97355; ({ const Value t236523[] = {Value(function(w16575, "", 1, {}, 2))}; invoke(t236522, NM(16), SITE(149139), t236523, uint32_t(1)); }); })); const Value t236521r = invoke(t236520, NM(302), SITE(149140), t236521->a, uint32_t(t236521->n)); keep(t236521); t236521r; }); }), ({ const Value t236524 = global(NM(14), SITE(149141)); ({ Arr* t236525 = array(1); spread(t236525, ({ const Value t236526 = r_97356; ({ const Value t236527[] = {Value(function(w16576, "", 1, {}, 2))}; invoke(t236526, NM(16), SITE(149142), t236527, uint32_t(1)); }); })); const Value t236525r = invoke(t236524, NM(303), SITE(149143), t236525->a, uint32_t(t236525->n)); keep(t236525); t236525r; }); }), Value(({ Value t236530 = ({ const Value t236528 = low9_97358; ({ const Value t236529[] = {Value(function(w16577, "", 2, {}, 2)), Value(0.0)}; invoke(t236528, NM(459), SITE(149144), t236529, uint32_t(2)); }); }); (num(t236530) / num(lengthOf(low9_97358, SITE(149145)))); }))}); put(t236532, i_97352, t236531); t236531; }); });
}
// engineGoes 143115
Value w16654(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value mode_97640 = c[0]; 
Value g_97641 = get(self, NM(3211), SITE(149692)); Value x_97642 = ({ Value t237338 = get(self, NM(237), SITE(149693)); add(t237338, get(get(self, NM(154), SITE(149694)), NM(1972), SITE(149695))); }); Value v_97643 = get(self, NM(182), SITE(149696)); double up6_97644 = (equal(get(self, NM(56), SITE(149697)), TX(134)) ? 1.7 : 0.4); Value big3_97645 = ({ const Value t237339[] = {Value(Jpow((num(({ const Value t237340 = get(get(self, NM(3478), SITE(149698)), NM(539), SITE(149699)); truthy(t237340) ? t237340 : Value(3.0); })) / 3.0), 0.33)), Value(0.5), Value(2.0)}; call(G.clamp19_4505, undefined, t237339, uint32_t(3)); });
(void)({ const Value t237341 = made(SHAPE(2251), {mode_97640, Value(0.0)}); set(self, NM(2076), t237341, SITE(149700)); t237341; });
(void)({ const double t237342 = (equal(mode_97640, Value(1.0)) ? 1.0 : (equal(mode_97640, Value(2.0)) ? 0.8 : 0.0)); set(self, NM(2249), Value(t237342), SITE(149701)); t237342; });
if (equal(mode_97640, Value(1.0))) {
{
(void)({ const Value t237343 = self; ({ const Value t237344[] = {get(G.BIT_3741, NM(744), SITE(149702)), x_97642, Value(up6_97644), Value((num(v_97643) * 0.9)), Value(2.5), Value((0.2 * num(big3_97645))), Value(0.05)}; invoke(t237343, NM(3212), SITE(149703), t237344, uint32_t(7)); }); });
(void)({ const Value t237345 = self; ({ const Value t237346[] = {get(G.BIT_3741, NM(3506), SITE(149704)), add(x_97642, Value(0.1)), Value(up6_97644), Value((num(v_97643) * 0.8)), Value(1.4), Value((0.1 * num(big3_97645))), Value((0.08 * num(big3_97645)))}; invoke(t237345, NM(3212), SITE(149705), t237346, uint32_t(7)); }); });
{ double n3_97646 = 0.0;
for (; (n3_97646 < 6.0); (n3_97646 = (n3_97646 + 1.0))) {
(void)({ const Value t237348 = self; ({ const Value t237349[] = {get(G.BIT_3741, NM(3213), SITE(149706)), add(x_97642, Value((num(call(G.bi_3734, undefined, nullptr, uint32_t(0))) * 0.3))), Value(((up6_97644 - 0.1) + (num(call(G.rnd2_3733, undefined, nullptr, uint32_t(0))) * 0.3))), Value((num(v_97643) * num(({ const Value t237350[] = {Value(0.6), Value(1.0)}; call(G.between3_3735, undefined, t237350, uint32_t(2)); })))), ({ const Value t237351[] = {Value((-1.0)), Value(3.5)}; call(G.between3_3735, undefined, t237351, uint32_t(2)); }), Value((num(({ const Value t237352[] = {Value(0.02), Value(0.07)}; call(G.between3_3735, undefined, t237352, uint32_t(2)); })) * num(big3_97645))), Value(0.03)}; invoke(t237348, NM(3212), SITE(149707), t237349, uint32_t(7)); }); });
} }
(void)({ const double t237353 = 0.8; set(self, NM(3489), Value(t237353), SITE(149708)); t237353; });
}
}
if (equal(mode_97640, Value(2.0))) {
{ double n3_97647 = 0.0;
for (; (n3_97647 < 4.0); (n3_97647 = (n3_97647 + 1.0))) {
(void)({ const Value t237355 = self; ({ const Value t237356[] = {get(G.BIT_3741, NM(3213), SITE(149709)), add(x_97642, Value((num(call(G.bi_3734, undefined, nullptr, uint32_t(0))) * 0.3))), Value((up6_97644 - 0.1)), Value((num(v_97643) * num(({ const Value t237357[] = {Value(0.7), Value(1.0)}; call(G.between3_3735, undefined, t237357, uint32_t(2)); })))), ({ const Value t237358[] = {Value((-1.0)), Value(2.0)}; call(G.between3_3735, undefined, t237358, uint32_t(2)); }), Value((num(({ const Value t237359[] = {Value(0.03), Value(0.07)}; call(G.between3_3735, undefined, t237359, uint32_t(2)); })) * num(big3_97645))), Value(0.04)}; invoke(t237355, NM(3212), SITE(149710), t237356, uint32_t(7)); }); });
} }
}
{ double n3_97648 = (equal(mode_97640, Value(3.0)) ? 5.0 : (equal(mode_97640, Value(5.0)) ? 6.0 : 16.0));
for (; truthy(({ const double t237361 = n3_97648; n3_97648 = (t237361 - 1.0); t237361; })); ) {
(void)({ const Value t237362 = self; ({ const Value t237363[] = {Value((equal(mode_97640, Value(3.0)) ? 1.0 : 3.0)), add(x_97642, Value((num(call(G.bi_3734, undefined, nullptr, uint32_t(0))) * 0.4))), Value((num(get(g_97641, NM(444), SITE(149711))) * 0.5)), add(v_97643, Value((num(call(G.bi_3734, undefined, nullptr, uint32_t(0))) * 2.0))), ({ const Value t237364[] = {Value(0.5), Value(3.0)}; call(G.between3_3735, undefined, t237364, uint32_t(2)); }), ({ const Value t237365[] = {Value(1.4), Value(2.6)}; call(G.between3_3735, undefined, t237365, uint32_t(2)); }), Value(1.2)}; invoke(t237362, NM(822), SITE(149712), t237363, uint32_t(7)); }); });
} }
(void)({ const Value t237366 = get(self, NM(2455), SITE(149713)); const Value t237368 = get(t237366, NM(3500), SITE(149714)); const Value t237369 = add(t237368, Value(((equal(mode_97640, Value(5.0)) || equal(mode_97640, Value(2.0))) ? (-0.9) : 0.4))); set(t237366, NM(3500), t237369, SITE(149715)); t237369; });
return undefined;
}
// doused 143648
Value w16694(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return get(self, NM(3491), SITE(150594));
}
// thick 144356
double f16727(Value i_98299, Value n3_98293) { 
return (0.022 + ({ double t239541 = (0.05 * Jmin(1.0, (num(i_98299) / 3.0))); (t239541 * Jmin(1.0, ((((num(n3_98293) - 1.0) - num(i_98299)) / 1.5) + 0.4))); }));
}
// roof 145649
Value w16830(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value l_99003 = c[0]; Value r_99004 = c[1]; 
return (truthy(get(self, NM(2451), SITE(153074))) ? ({ const Value t241255 = ({ const Value t241254 = get(get(self, NM(1477), SITE(153071)), NM(828), SITE(153072)); truthy(t241254) ? t241254 : Value(array()); }); ({ const Value t241256[] = {Value(function(w16831, "", 2, {l_99003, r_99004}, 2)), Value(9999.0)}; invoke(t241255, NM(459), SITE(153073), t241256, uint32_t(2)); }); }) : Value(9999.0));
}
// X 145972
double f16870(Value m3_99215, double eye4_99190, double k_99189) { 
return ((num(m3_99215) - eye4_99190) * k_99189);
}
Value w16870(const Call& c) { (void)c; const double eye4_99190 = num(c.fn->held_()[0]); const double k_99189 = num(c.fn->held_()[1]); return Value(f16870(c[0], eye4_99190, k_99189)); }
// function 146529
Value w16919(const Call& c) { Globals& G = *now_; (void)c;     Value p_99401 = c[0]; 
return ({ Obj* t242637 = object(4); copyInto(t242637, p_99401); t242637->put(NM(966), Value(({ Value t242638 = get(p_99401, NM(49), SITE(154475)); equal(t242638, get(G.D8_4637, NM(966), SITE(154476))); }))); t242637->put(NM(3603), ({ const Value t242639[] = {add(({ const Value t242640[] = {get(p_99401, NM(49), SITE(154477))}; call(G.pre_4633, undefined, t242640, uint32_t(1)); }), TX(13940)), Value(object())}; call(G.read4_4630, undefined, t242639, uint32_t(2)); })); t242637->put(NM(3604), ({ const Value t242641[] = {add(({ const Value t242642[] = {get(p_99401, NM(49), SITE(154478))}; call(G.pre_4633, undefined, t242642, uint32_t(1)); }), TX(4843)), null}; call(G.read4_4630, undefined, t242641, uint32_t(2)); })); Value{t242637}; });
}
// tidy 146750
Value f16948(Value side7_99452) { 
for (Keys t242842(side7_99452); t242842.next();) { Value d_99469 = t242842.now();
{
(void)({ const Value t242843 = element(side7_99452, d_99469); invoke(t242843, NM(2423), SITE(154691), nullptr, uint32_t(0)); });
(void)eraseAt(side7_99452, d_99469);
}
}
return undefined;
}
// done2 146919
Value w16975(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  Box* over21_99532 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value c2_99528 = c.fn->held_()[1]; const Value f3_99531 = c.fn->held_()[2];  Value keep4_99534 = c[0]; 
if (truthy(over21_99532->v)) {
return undefined;
}
(void)(over21_99532->v = Value(true));
if (truthy(keep4_99534)) {
(void)f5034(c2_99528, get(f3_99531, NM(515), SITE(154983)));
}
(void)({ const Value t243133 = f3_99531; invoke(t243133, NM(1307), SITE(154984), nullptr, uint32_t(0)); });
(void)({ const Value t243134 = self; ({ const Value t243135[] = {get(self, NM(135), SITE(154985))}; invoke(t243134, NM(388), SITE(154986), t243135, uint32_t(1)); }); });
(void)({ Value t243137; t243137 = ({ const Value t243138 = get(self, NM(3587), SITE(154987)); const Value t243139 = get(t243138, NM(2127), SITE(154988)); if (t243139.none()) goto L243136; call(t243139, t243138, nullptr, uint32_t(0)); }); L243136: t243137; });
return undefined;
}
// function 148115
Value w17094(const Call& c) { (void)c;      
return null;
}
// function 148145
Value w17097(const Call& c) { (void)c;   Box* end_99900 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value g_99895 = c.fn->held_()[1]; const Value f3_99894 = c.fn->held_()[2]; const Value s2_99893 = c.fn->held_()[3];   
{ try {
(void)({ const Value t244654 = end_99900->v; invoke(t244654, NM(3623), SITE(156467), nullptr, uint32_t(0)); });
(void)({ const Value t244655 = g_99895; invoke(t244655, NM(3623), SITE(156468), nullptr, uint32_t(0)); });
(void)({ const Value t244656 = f3_99894; invoke(t244656, NM(3623), SITE(156469), nullptr, uint32_t(0)); });
(void)({ const Value t244657 = s2_99893; invoke(t244657, NM(3623), SITE(156470), nullptr, uint32_t(0)); });
}
 catch (Thrown& t244653) { (void)t244653; 
} }
return undefined;
}
// up3 148277
Value w17108(const Call& c) { Globals& G = *now_; (void)c;     Value x_99942 = c[0]; Value a2_99943 = c[1]; Value b_99944 = c[2]; 
Value t_99945 = ({ const Value t244830[] = {Value(({ double t244831 = (num(x_99942) - num(a2_99943)); (t244831 / (num(b_99944) - num(a2_99943))); }))}; call(G.lim3_4687, undefined, t244830, uint32_t(1)); });
return Value(({ double t244832 = (num(t_99945) * num(t_99945)); (t244832 * (3.0 - (2.0 * num(t_99945)))); }));
}
// function 148408
Value w17225(const Call& c) { Globals& G = *now_; (void)c;     Value e_100068 = c[0]; 
return Value((({ double t245651 = ({ double t245649 = ({ Value t245646 = ({ const Value t245643 = e_100068; ({ const Value t245644[] = {Value(228.0), Value(312.0), Value(8.0)}; invoke(t245643, NM(411), SITE(157048), t245644, uint32_t(3)); }); }); (num(t245646) * num(({ Value t245645 = get(e_100068, NM(341), SITE(157049)); add(t245645, Value((0.8 * num(get(e_100068, NM(3725), SITE(157050)))))); }))); }); (t245649 * num(({ const Value t245647 = e_100068; ({ const Value t245648[] = {TX(3378), TX(204), TX(56)}; invoke(t245647, NM(53), SITE(157051), t245648, uint32_t(3)); }); }))); }); (t245651 * num(({ const Value t245650[] = {get(e_100068, NM(129), SITE(157052)), Value(9.0), Value(14.0)}; call(G.up3_4688, undefined, t245650, uint32_t(3)); }))); }) * 1.3));
}
// function 148452
Value w17266(const Call& c) { Globals& G = *now_; (void)c;     Value e_100109 = c[0]; 
return Value((({ double t246018 = ({ Value t246016 = ({ const Value t246014[] = {e_100109, TX(56), TX(1953), TX(58), TX(2066), TX(14133)}; call(G.at13_4690, undefined, t246014, uint32_t(6)); }); (num(t246016) * num(({ const Value t246015[] = {e_100109, Value(13.5), Value(19.0)}; call(G.hours_4691, undefined, t246015, uint32_t(3)); }))); }); (t246018 * num(({ const Value t246017[] = {get(e_100109, NM(129), SITE(157201)), Value(20.0), Value(26.0)}; call(G.up3_4688, undefined, t246017, uint32_t(3)); }))); }) * 0.4));
}
// function 148476
Value w17288(const Call& c) { (void)c;     Value e_100131 = c[0]; 
return Value((truthy(get(e_100131, NM(435), SITE(157274))) ? 0.35 : 0.0));
}
// warm15 148494
Value w17307(const Call& c) { Globals& G = *now_; (void)c;     Value e_100152 = c[0]; 
return ({ const Value t246262[] = {get(e_100152, NM(129), SITE(157330)), Value(25.0), Value(30.0)}; call(G.up3_4688, undefined, t246262, uint32_t(3)); });
}
// function 148583
Value w17337(const Call& c) { (void)c;     Value e_100188 = c[0]; 
return Value((({ double t246314 = ({ double t246313 = ({ Value t246310 = ({ const Value t246306 = e_100188; ({ const Value t246307[] = {TX(228), TX(177), TX(14121)}; invoke(t246306, NM(53), SITE(157344), t246307, uint32_t(3)); }); }); (num(t246310) * num(({ const Value t246308 = e_100188; ({ const Value t246309[] = {Value((-5.0)), Value(1.0)}; invoke(t246308, NM(394), SITE(157345), t246309, uint32_t(2)); }); }))); }); (t246313 * num(({ const Value t246311 = e_100188; ({ const Value t246312[] = {Value(50.0), Value(200.0)}; invoke(t246311, NM(411), SITE(157346), t246312, uint32_t(2)); }); }))); }); (t246314 * double(less(get(e_100188, NM(197), SITE(157347)), Value(2200.0), 0))); }) * 1.5));
}
// function 148606
Value w17360(const Call& c) { (void)c;     Value e_100211 = c[0]; 
return Value((({ double t246491 = ({ double t246488 = ({ Value t246485 = ({ const Value t246483 = e_100211; ({ const Value t246484[] = {TX(1902)}; invoke(t246483, NM(53), SITE(157428), t246484, uint32_t(1)); }); }); (num(t246485) * double((less(get(e_100211, NM(197), SITE(157429)), Value(1000.0), 1) && less(get(e_100211, NM(197), SITE(157430)), Value(2100.0), 0)))); }); (t246488 * num(({ const Value t246486 = e_100211; ({ const Value t246487[] = {Value(0.0), Value(5.0)}; invoke(t246486, NM(394), SITE(157431), t246487, uint32_t(2)); }); }))); }); (t246491 * num(add(Value(0.4), ({ const Value t246489 = e_100211; ({ const Value t246490[] = {Value(210.0), Value(310.0)}; invoke(t246489, NM(411), SITE(157432), t246490, uint32_t(2)); }); })))); }) * 0.8));
}
// function 148709
Value w17456(const Call& c) { Globals& G = *now_; (void)c;     Value e_100307 = c[0]; 
return Value(({ double t247164 = ({ double t247162 = ({ double t247159 = ({ Value t247157 = ({ const Value t247153 = e_100307; ({ const Value t247154[] = {Value(196.0), Value(280.0)}; invoke(t247153, NM(411), SITE(157805), t247154, uint32_t(2)); }); }); (num(t247157) * (0.5 + (0.5 * num(({ const Value t247155 = e_100307; ({ const Value t247156[] = {Value(51.0)}; invoke(t247155, NM(70), SITE(157806), t247156, uint32_t(1)); }); }))))); }); (t247159 * num(({ Value t247158 = get(e_100307, NM(3725), SITE(157807)); add(t247158, get(e_100307, NM(341), SITE(157808))); }))); }); (t247162 * num(({ const Value t247160 = e_100307; ({ const Value t247161[] = {TX(228), TX(1849), TX(14117), TX(14121), TX(56)}; invoke(t247160, NM(53), SITE(157809), t247161, uint32_t(5)); }); }))); }); (t247164 * num(({ const Value t247163[] = {get(e_100307, NM(129), SITE(157810)), Value(9.0), Value(14.0)}; call(G.up4_4710, undefined, t247163, uint32_t(3)); }))); }));
}
// function 148714
Value w17472(const Call& c) { Globals& G = *now_; (void)c;     Value e_100323 = c[0]; 
return Value(({ double t247277 = ({ double t247274 = ({ double t247273 = ({ double t247270 = ({ Value t247267 = ({ const Value t247264 = e_100323; ({ const Value t247265[] = {Value(198.0), Value(258.0), Value(8.0)}; invoke(t247264, NM(411), SITE(157865), t247265, uint32_t(3)); }); }); (num(t247267) * num(({ const Value t247266[] = {get(e_100323, NM(129), SITE(157866)), Value(23.0), Value(28.0)}; call(G.up4_4710, undefined, t247266, uint32_t(3)); }))); }); (t247270 * num(({ const Value t247268 = e_100323; ({ const Value t247269[] = {Value(2.0), Value(12.0)}; invoke(t247268, NM(394), SITE(157867), t247269, uint32_t(2)); }); }))); }); (t247273 * num(({ const Value t247271 = e_100323; ({ const Value t247272[] = {TX(1902), TX(204), TX(56)}; invoke(t247271, NM(53), SITE(157868), t247272, uint32_t(3)); }); }))); }); (t247274 * (equal(get(e_100323, NM(393), SITE(157869)), TX(14148)) ? 0.3 : 1.0)); }); (t247277 * num(({ const Value t247275 = e_100323; ({ const Value t247276[] = {Value(41.0)}; invoke(t247275, NM(70), SITE(157870), t247276, uint32_t(1)); }); }))); }));
}
// life 149588
Value w17587(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value L3_100740 = c[0]; Value t248898 = c[1]; if (t248898.undef()) t248898 = Value(0.0); Value look7_100741 = t248898; 
Value l_100742 = ({ const Value t248899 = get(L3_100740, NM(951), SITE(159367)); ({ const Value t248900[] = {Value(0.0)}; invoke(t248899, NM(333), SITE(159368), t248900, uint32_t(1)); }); });
if (!truthy(get(self, NM(1934), SITE(159369)))) {
return undefined;
}
for (Walk t248901(l_100742); t248901.next();) { Value q2_100744 = t248901.now();
{
Value all6_100745 = ({ const Value t248902 = self; ({ const Value t248903[] = {get(q2_100744, NM(158), SITE(159370))}; invoke(t248902, NM(932), SITE(159371), t248903, uint32_t(1)); }); });
if (!truthy(lengthOf(all6_100745, SITE(159372)))) {
continue;
}
Value k_100746 = element(all6_100745, double(i32(({ Value t248905 = ({ const Value t248904 = self; invoke(t248904, NM(1295), SITE(159373), nullptr, uint32_t(0)); }); (num(t248905) * num(lengthOf(all6_100745, SITE(159374)))); })) | i32(0.0)));
if ((less(lengthOf(all6_100745, SITE(159375)), Value(1.0), 1) && ({ Value t248909 = k_100746; equal(t248909, ({ Value t248907; t248907 = ({ const Value t248908 = get(self, NM(3777), SITE(159376)); if (t248908.none()) goto L248906; element(t248908, get(q2_100744, NM(158), SITE(159377))); }); L248906: t248907; })); }))) {
(void)(k_100746 = element(all6_100745, ({ Value t248912 = add(({ const Value t248910 = all6_100745; ({ const Value t248911[] = {k_100746}; invoke(t248910, NM(372), SITE(159378), t248911, uint32_t(1)); }); }), Value(1.0)); Jmod(num(t248912), num(lengthOf(all6_100745, SITE(159379)))); })));
}
(void)({ Value t248916 = ({ const Value t248914 = self; Value t248913 = get(t248914, NM(3777), SITE(159380)); if (!truthy(t248913)) { t248913 = Value(object()); set(t248914, NM(3777), t248913, SITE(159381)); } t248913; }); Value t248917 = get(q2_100744, NM(158), SITE(159382)); ({ const Value t248915 = k_100746; put(t248916, t248917, t248915); t248915; }); });
const Value t248920 = listOf(({ const Value t248918 = self; ({ const Value t248919[] = {q2_100744, L3_100740, look7_100741}; invoke(t248918, NM(2066), SITE(159383), t248919, uint32_t(3)); }); })); Value v_100747 = element(t248920, 0.0); Value d_100748 = element(t248920, 1.0);
(void)({ const Value t248921 = self; ({ const Value t248922[] = {k_100746, ({ const Value t248923 = get(q2_100744, NM(881), SITE(159384)); truthy(t248923) ? t248923 : Value(0.0); }), add(get(q2_100744, NM(931), SITE(159385)), d_100748), made(SHAPE(2378), {v_100747, Value((0.12 + (0.02 * Jmax(0.0, (num(get(q2_100744, NM(133), SITE(159386))) - 16.0))))), Value((less(get(q2_100744, NM(931), SITE(159387)), Value((-11.0)), 1) ? 2.0 : 1.0)), TX(14214), ({ const Value t248924 = get(self, NM(944), SITE(159388)); !truthy(t248924) ? t248924 : Value(!truthy(get(q2_100744, NM(1529), SITE(159389)))); })})}; invoke(t248921, NM(3683), SITE(159390), t248922, uint32_t(4)); }); });
}
}
double near13_100743 = 0.0;
for (Walk t248925(({ const Value t248928 = self; Value t248927 = get(t248928, NM(3778), SITE(159391)); if (!truthy(t248927)) { t248927 = construct(global(NM(412), SITE(159393)), nullptr, uint32_t(0)); set(t248928, NM(3778), t248927, SITE(159392)); } t248927; })); t248925.next();) { const Value t248926 = listOf(t248925.now()); Value q2_100749 = element(t248926, 0.0); Value b_100750 = element(t248926, 1.0);
if (!truthy(({ const Value t248929 = get(L3_100740, NM(2898), SITE(159394)); ({ const Value t248930[] = {q2_100749}; invoke(t248929, NM(57), SITE(159395), t248930, uint32_t(1)); }); }))) {
{
(void)({ const Value t248931 = get(self, NM(3778), SITE(159396)); ({ const Value t248932[] = {q2_100749}; invoke(t248931, NM(516), SITE(159397), t248932, uint32_t(1)); }); });
(void)({ const bool t248933 = true; set(b_100750, NM(2187), Value(t248933), SITE(159398)); t248933; });
(void)({ const Value t248934 = self; ({ const Value t248935[] = {b_100750, Value(0.8)}; invoke(t248934, NM(3779), SITE(159399), t248935, uint32_t(2)); }); });
}
}
}
for (Walk t248936(get(L3_100740, NM(2898), SITE(159400))); t248936.next();) { Value q2_100751 = t248936.now();
{
Value b_100752 = ({ const Value t248937 = get(self, NM(3778), SITE(159401)); ({ const Value t248938[] = {q2_100751}; invoke(t248937, NM(191), SITE(159402), t248938, uint32_t(1)); }); });
if (!truthy(b_100752)) {
{
(void)({ const Value t248939 = get(self, NM(3778), SITE(159403)); ({ const Value t248940[] = {q2_100751, (b_100752 = Value(object()))}; invoke(t248939, NM(194), SITE(159404), t248940, uint32_t(2)); }); });
(void)({ const Value t248941 = self; ({ const Value t248942[] = {q2_100751, b_100752}; invoke(t248941, NM(3780), SITE(159405), t248942, uint32_t(2)); }); });
}
}
const Value t248945 = listOf(({ const Value t248943 = self; ({ const Value t248944[] = {get(q2_100751, NM(120), SITE(159406)), L3_100740, look7_100741}; invoke(t248943, NM(2066), SITE(159407), t248944, uint32_t(3)); }); })); Value v_100753 = element(t248945, 0.0); Value d_100754 = element(t248945, 1.0);
if (truthy(get(b_100752, NM(657), SITE(159408)))) {
{
Value a2_100755 = get(get(self, NM(2047), SITE(159409)), NM(3686), SITE(159410));
(void)({ const Value t248946 = get(get(b_100752, NM(657), SITE(159411)), NM(657), SITE(159412)); ({ const Value t248947[] = {({ const Value t248948[] = {add(get(q2_100751, NM(931), SITE(159413)), d_100754)}; call(G.db2_4723, undefined, t248948, uint32_t(1)); }), a2_100755, Value(0.25)}; invoke(t248946, NM(3688), SITE(159414), t248947, uint32_t(3)); }); });
(void)({ Value t248950; t248950 = ({ const Value t248952 = ({ const Value t248951 = get(b_100752, NM(770), SITE(159415)); if (t248951.none()) goto L248949; get(t248951, NM(770), SITE(159416)); }); ({ const Value t248953[] = {v_100753, a2_100755, Value(0.2)}; invoke(t248952, NM(3688), SITE(159417), t248953, uint32_t(3)); }); }); L248949: t248950; });
(void)(near13_100743 = 1.0);
}
}
}
}
(void)({ const double t248954 = near13_100743; set(self, NM(3781), Value(t248954), SITE(159418)); t248954; });
return undefined;
}
// constructor 150550
Value w17678(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value host4_101153 = c[0]; Value t250302 = c[1]; if (t250302.undef()) t250302 = Value(function(w17679, "clock6", 0, {}, 2)); Value clock6_101154 = t250302; 
(void)({ const Value t250303 = host4_101153; set(self, NM(197), t250303, SITE(160733)); t250303; });
(void)({ const Value t250304 = clock6_101154; set(self, NM(2054), t250304, SITE(160734)); t250304; });
(void)({ const double t250305 = 1.0; set(self, NM(438), Value(t250305), SITE(160735)); t250305; });
(void)({ const double t250306 = 1.0; set(self, NM(2377), Value(t250306), SITE(160736)); t250306; });
(void)({ const double t250307 = 0.0; set(self, NM(755), Value(t250307), SITE(160737)); t250307; });
(void)({ const Value t250308 = null; set(self, NM(74), t250308, SITE(160738)); t250308; });
(void)({ const Value t250309 = null; set(self, NM(966), t250309, SITE(160739)); t250309; });
(void)({ const double t250310 = (chance() * 3000.0); set(self, NM(131), Value(t250310), SITE(160740)); t250310; });
(void)({ const double t250311 = 0.0; set(self, NM(1583), Value(t250311), SITE(160741)); t250311; });
return self;
}
// function 151118
Value w17808(const Call& c) { (void)c;     Value x_101511 = c[0]; 
return (equal(Value(kindOf(x_101511)), TX(104)) ? add(TX(7226), x_101511) : x_101511);
}
// room 151479
Value w17843(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_101645 = c[0]; Value w_101646 = c[1]; Value h4_101647 = c[2]; 
const Value t251758 = get(self, NM(182), SITE(162055)); needObject(t251758); Value k_101648 = get(t251758, NM(158), SITE(162056)); Value X_101649 = get(t251758, NM(108), SITE(162057)); Value g_101650 = get(get(self, NM(182), SITE(162058)), NM(8), SITE(162059)); Value A3_101651 = ({ Value t251759 = G.ART_1497; element(t251759, get(self, NM(135), SITE(162060))); }); bool plane2_101652 = equal(get(get(self, NM(2044), SITE(162061)), NM(56), SITE(162062)), TX(134)); Value W9_101653 = get(self, NM(562), SITE(162063)); Value B13_101654 = get(self, NM(113), SITE(162064)); double top3_101655 = Jmax(8.0, (num(h4_101647) * 0.055)); Value box10_101656 = Value(function(w17844, "box10", 5, {x_101645}, 2)); Value foot8_101657 = Value(function(w17845, "foot8", 3, {x_101645, k_101648}, 2));
Value G17_101658 = ({ const Value t251760 = x_101645; ({ const Value t251761[] = {Value(0.0), Value(top3_101655), Value(0.0), W9_101653}; invoke(t251760, NM(280), SITE(162065), t251761, uint32_t(4)); }); });
(void)({ const Value t251762 = G17_101658; ({ const Value t251763[] = {Value(0.0), TX(1518)}; invoke(t251762, NM(43), SITE(162066), t251763, uint32_t(2)); }); });
(void)({ const Value t251764 = G17_101658; ({ const Value t251765[] = {Value(0.22), TX(14245)}; invoke(t251764, NM(43), SITE(162067), t251765, uint32_t(2)); }); });
(void)({ const Value t251766 = G17_101658; ({ const Value t251767[] = {Value(1.0), TX(14246)}; invoke(t251766, NM(43), SITE(162068), t251767, uint32_t(2)); }); });
(void)({ const Value t251768 = G17_101658; set(x_101645, NM(25), t251768, SITE(162069)); t251768; });
(void)({ const Value t251769 = x_101645; ({ const Value t251770[] = {Value(0.0), Value(0.0), w_101646, W9_101653}; invoke(t251769, NM(44), SITE(162070), t251770, uint32_t(4)); }); });
(void)({ const Value t251771 = TX(14247); set(x_101645, NM(25), t251771, SITE(162071)); t251771; });
double P15_101659 = (2.1 * num(k_101648));
{ double q3_101679 = Jmod(({ Value t251774 = ({ const Value t251773[] = {get(A3_101651, NM(563), SITE(162072))}; call(X_101649, undefined, t251773, uint32_t(1)); }); (num(t251774) - (0.9 * num(k_101648))); }), P15_101659);
for (; less(Value(q3_101679), w_101646, 0); (void)(q3_101679 = (q3_101679 + P15_101659))) {
(void)({ const Value t251775 = x_101645; ({ const Value t251776[] = {Value(q3_101679), Value(top3_101655), Value(1.0), Value((num(W9_101653) - top3_101655))}; invoke(t251775, NM(44), SITE(162073), t251776, uint32_t(4)); }); });
} }
(void)({ const Value t251777 = TX(14248); set(x_101645, NM(25), t251777, SITE(162074)); t251777; });
(void)({ const Value t251778 = x_101645; ({ const Value t251779[] = {Value(0.0), Value((num(W9_101653) - (2.1 * num(k_101648)))), w_101646, Value(1.0)}; invoke(t251778, NM(44), SITE(162075), t251779, uint32_t(4)); }); });
(void)({ const Value t251780 = TX(3957); set(x_101645, NM(25), t251780, SITE(162076)); t251780; });
(void)({ const Value t251781 = x_101645; ({ const Value t251782[] = {Value(0.0), Value((num(W9_101653) - (0.32 * num(k_101648)))), w_101646, Value((0.32 * num(k_101648)))}; invoke(t251781, NM(44), SITE(162077), t251782, uint32_t(4)); }); });
(void)({ const Value t251783 = G.RED19_4773; set(x_101645, NM(25), t251783, SITE(162078)); t251783; });
(void)({ const Value t251784 = x_101645; ({ const Value t251785[] = {Value(0.0), Value((num(W9_101653) - (0.34 * num(k_101648)))), w_101646, Value(Jmax(1.0, (0.025 * num(k_101648))))}; invoke(t251784, NM(44), SITE(162079), t251785, uint32_t(4)); }); });
(void)({ const Value t251786 = TX(14249); set(x_101645, NM(25), t251786, SITE(162080)); t251786; });
(void)({ const Value t251787 = x_101645; ({ const Value t251788[] = {Value(0.0), Value(0.0), w_101646, Value(top3_101655)}; invoke(t251787, NM(44), SITE(162081), t251788, uint32_t(4)); }); });
(void)({ const Value t251789 = TX(14250); set(x_101645, NM(25), t251789, SITE(162082)); t251789; });
(void)({ const Value t251790 = x_101645; ({ const Value t251791[] = {Value(0.0), Value((top3_101655 - 1.0)), w_101646, Value(1.0)}; invoke(t251790, NM(44), SITE(162083), t251791, uint32_t(4)); }); });
(void)(G17_101658 = ({ const Value t251792 = x_101645; ({ const Value t251793[] = {Value(0.0), W9_101653, Value(0.0), g_101650}; invoke(t251792, NM(280), SITE(162084), t251793, uint32_t(4)); }); }));
(void)({ const Value t251794 = G17_101658; ({ const Value t251795[] = {Value(0.0), TX(3937)}; invoke(t251794, NM(43), SITE(162085), t251795, uint32_t(2)); }); });
(void)({ const Value t251796 = G17_101658; ({ const Value t251797[] = {Value(1.0), TX(1615)}; invoke(t251796, NM(43), SITE(162086), t251797, uint32_t(2)); }); });
(void)({ const Value t251798 = G17_101658; set(x_101645, NM(25), t251798, SITE(162087)); t251798; });
(void)({ const Value t251799 = x_101645; ({ const Value t251800[] = {Value(0.0), W9_101653, w_101646, Value((num(g_101650) - num(W9_101653)))}; invoke(t251799, NM(44), SITE(162088), t251800, uint32_t(4)); }); });
for (Walk t251801(listed({Value(0.17), Value(0.5), Value(0.83)})); t251801.next();) { Value f3_101680 = t251801.now();
{
double L3_101681 = (num(w_101646) * num(f3_101680)); double l_101682 = Jmin(130.0, (num(w_101646) * 0.2));
(void)({ double t251802 = (num(h4_101647) * 0.3); f1813(x_101645, Value(L3_101681), Value((top3_101655 + 4.0)), Value((l_101682 * 0.95)), Value(t251802), listed({Value(236.0), Value(244.0), Value(248.0)}), Value(0.5)); });
(void)({ double t251803 = (num(h4_101647) * 0.28); f1813(x_101645, Value(L3_101681), W9_101653, Value((l_101682 * 0.8)), Value(t251803), listed({Value(236.0), Value(244.0), Value(248.0)}), Value(0.12)); });
(void)({ const Value t251804 = TX(14251); set(x_101645, NM(25), t251804, SITE(162089)); t251804; });
(void)({ const Value t251805 = x_101645; ({ const Value t251806[] = {Value((L3_101681 - (l_101682 / 2.0))), Value((top3_101655 - 3.0)), Value(l_101682), Value(3.0)}; invoke(t251805, NM(44), SITE(162090), t251806, uint32_t(4)); }); });
(void)({ const Value t251807 = TX(4590); set(x_101645, NM(25), t251807, SITE(162091)); t251807; });
(void)({ const Value t251808 = x_101645; ({ const Value t251809[] = {Value((L3_101681 - (l_101682 * 0.45))), add(W9_101653, Value(((num(g_101650) - num(W9_101653)) * 0.45))), Value((l_101682 * 0.9)), Value(Jmax(1.0, (0.05 * num(k_101648))))}; invoke(t251808, NM(44), SITE(162092), t251809, uint32_t(4)); }); });
}
}
Box* q2_101660 = box(Value((0.16 * num(k_101648))));
bool door4_101661 = ((num(get(self, NM(3829), SITE(162093))) * 0.47) > 1.5);
if (door4_101661) {
{
(void)({ Value t251810 = q2_101660->v; double t251811 = (num(W9_101653) - (2.15 * num(k_101648))); double t251812 = (1.05 * num(k_101648)); f17844(t251810, Value(t251811), Value(t251812), Value((2.15 * num(k_101648))), TX(14252), TX(14253), Value(1.4), undefined, x_101645); });
(void)({ const Value t251813 = TX(13856); set(x_101645, NM(173), t251813, SITE(162094)); t251813; });
(void)({ const double t251814 = (0.1 * num(k_101648)); set(x_101645, NM(177), Value(t251814), SITE(162095)); t251814; });
(void)({ const Value t251815 = x_101645; invoke(t251815, NM(174), SITE(162096), nullptr, uint32_t(0)); });
(void)({ const Value t251816 = x_101645; ({ const Value t251817[] = {({ Value t251818 = q2_101660->v; add(t251818, Value((0.22 * num(k_101648)))); }), Value((num(W9_101653) - (1.95 * num(k_101648))))}; invoke(t251816, NM(181), SITE(162097), t251817, uint32_t(2)); }); });
(void)({ const Value t251819 = x_101645; ({ const Value t251820[] = {({ Value t251821 = q2_101660->v; add(t251821, Value((0.62 * num(k_101648)))); }), Value((num(W9_101653) - (0.3 * num(k_101648))))}; invoke(t251819, NM(180), SITE(162098), t251820, uint32_t(2)); }); });
(void)({ const Value t251822 = x_101645; invoke(t251822, NM(178), SITE(162099), nullptr, uint32_t(0)); });
(void)({ Value t251824 = ({ Value t251823 = q2_101660->v; add(t251823, Value((0.9 * num(k_101648)))); }); double t251825 = (num(W9_101653) - (1.15 * num(k_101648))); double t251826 = (0.05 * num(k_101648)); double t251827 = (0.34 * num(k_101648)); f17844(t251824, Value(t251825), Value(t251826), Value(t251827), G.DARK13_4772, null, undefined, undefined, x_101645); });
(void)(q2_101660->v = ({ Value t251828 = q2_101660->v; add(t251828, Value((1.35 * num(k_101648)))); }));
}
}
{
double cw_101683 = (0.98 * num(k_101648)); double ch2_101684 = (1.5 * num(k_101648)); double y_101685 = ({ double t251829 = (num(B13_101654) - ch2_101684); (t251829 - (0.1 * num(k_101648))); });
(void)f17845(add(q2_101660->v, Value((cw_101683 / 2.0))), B13_101654, Value((cw_101683 * 0.62)), undefined, x_101645, k_101648);
(void)(G17_101658 = ({ const Value t251830 = x_101645; ({ const Value t251831[] = {q2_101660->v, Value(0.0), add(q2_101660->v, Value(cw_101683)), Value(0.0)}; invoke(t251830, NM(280), SITE(162100), t251831, uint32_t(4)); }); }));
(void)({ const Value t251832 = G17_101658; ({ const Value t251833[] = {Value(0.0), TX(7217)}; invoke(t251832, NM(43), SITE(162101), t251833, uint32_t(2)); }); });
(void)({ const Value t251834 = G17_101658; ({ const Value t251835[] = {Value(0.35), TX(3939)}; invoke(t251834, NM(43), SITE(162102), t251835, uint32_t(2)); }); });
(void)({ const Value t251836 = G17_101658; ({ const Value t251837[] = {Value(1.0), TX(7217)}; invoke(t251836, NM(43), SITE(162103), t251837, uint32_t(2)); }); });
(void)({ Value t251838 = q2_101660->v; Value t251839 = G17_101658; f17844(t251838, Value(y_101685), Value(cw_101683), Value(ch2_101684), t251839, G.INK8_4768, Value(1.1), Value(2.0), x_101645); });
double Y_101686 = (y_101685 + (0.07 * num(k_101648)));
for (Walk t251840(listed({Value(0.13), Value(0.13), Value(0.13), Value(0.17), Value(0.17), Value(0.24), Value(0.3)})); t251840.next();) { Value d_101688 = t251840.now();
{
(void)({ Value t251842 = ({ Value t251841 = q2_101660->v; add(t251841, Value((0.06 * num(k_101648)))); }); double t251843 = Y_101686; double t251844 = (cw_101683 - (0.12 * num(k_101648))); f17844(t251842, Value(t251843), Value(t251844), Value(((num(d_101688) * num(k_101648)) - 1.0)), TX(14254), TX(14255), Value(0.7), Value(0.8), x_101645); });
(void)({ const Value t251845 = TX(3801); set(x_101645, NM(25), t251845, SITE(162104)); t251845; });
(void)({ const Value t251846 = x_101645; ({ const Value t251847[] = {({ Value t251848 = q2_101660->v; add(t251848, Value((0.27 * num(k_101648)))); }), Value(({ double t251849 = Y_101686; (t251849 + Jmax(1.0, (0.025 * num(k_101648)))); })), Value((cw_101683 - (0.54 * num(k_101648)))), Value(Jmax(1.0, (0.03 * num(k_101648))))}; invoke(t251846, NM(44), SITE(162105), t251847, uint32_t(4)); }); });
(void)(Y_101686 = ({ double t251851 = Y_101686; (t251851 + ({ double t251850 = (num(d_101688) * num(k_101648)); (t251850 + (0.02 * num(k_101648))); })); }));
}
}
(void)({ const Value t251852 = G.INK8_4768; set(x_101645, NM(25), t251852, SITE(162106)); t251852; });
for (Walk t251853(listed({Value(0.14), Value(0.84)})); t251853.next();) { Value e_101689 = t251853.now();
{
(void)({ const Value t251854 = x_101645; invoke(t251854, NM(174), SITE(162107), nullptr, uint32_t(0)); });
(void)({ const Value t251855 = x_101645; ({ const Value t251856[] = {({ Value t251857 = q2_101660->v; add(t251857, Value((num(e_101689) * num(k_101648)))); }), Value((num(B13_101654) - (0.05 * num(k_101648)))), Value((0.055 * num(k_101648))), Value(0.0), Value(G.TAU66_4766)}; invoke(t251855, NM(190), SITE(162108), t251856, uint32_t(5)); }); });
(void)({ const Value t251858 = x_101645; invoke(t251858, NM(176), SITE(162109), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t251859 = listed({q2_101660->v, Value(y_101685), Value(cw_101683)}); set(self, NM(2236), t251859, SITE(162110)); t251859; });
(void)({ Value t251863 = get(self, NM(2044), SITE(162112)); ({ const double t251862 = (({ Value t251861 = ({ Value t251860 = add(q2_101660->v, Value(cw_101683)); add(t251860, Value((0.12 * num(k_101648)))); }); (num(t251861) - num(get(self, NM(1088), SITE(162111)))); }) / num(k_101648)); set(t251863, NM(3210), Value(t251862), SITE(162113)); t251862; }); });
(void)({ const Value t251866 = listed({add(q2_101660->v, Value((cw_101683 / 2.0))), Value(({ double t251864 = (top3_101655 + (0.3 * num(k_101648))); Jmax(t251864, (y_101685 - (0.62 * num(k_101648)))); })), Value((({ double t251865 = (y_101685 - (0.62 * num(k_101648))); (t251865 > (top3_101655 + (0.27 * num(k_101648)))); }) ? (0.2 * num(k_101648)) : 0.0))}); set(self, NM(2109), t251866, SITE(162114)); t251866; });

(void)({ Value t251868 = ({ Value t251867 = q2_101660->v; add(t251867, Value((0.05 * num(k_101648)))); }); double t251869 = (y_101685 - (0.34 * num(k_101648))); double t251870 = (0.29 * num(k_101648)); double t251871 = (0.34 * num(k_101648)); f17844(t251868, Value(t251869), Value(t251870), Value(t251871), TX(3951), G.INK8_4768, Value(0.8), Value(1.5), x_101645); });
(void)({ const Value t251872 = G.DARK13_4772; set(x_101645, NM(25), t251872, SITE(162115)); t251872; });
(void)({ const Value t251873 = x_101645; ({ const Value t251874[] = {({ Value t251875 = q2_101660->v; add(t251875, Value((0.09 * num(k_101648)))); }), Value((y_101685 - (0.3 * num(k_101648)))), Value((0.21 * num(k_101648))), Value((0.07 * num(k_101648)))}; invoke(t251873, NM(44), SITE(162116), t251874, uint32_t(4)); }); });
(void)({ const Value t251876 = x_101645; ({ const Value t251877[] = {({ Value t251878 = q2_101660->v; add(t251878, Value((0.1 * num(k_101648)))); }), Value((y_101685 - (0.17 * num(k_101648)))), Value((0.19 * num(k_101648))), Value((0.13 * num(k_101648)))}; invoke(t251876, NM(44), SITE(162117), t251877, uint32_t(4)); }); });
(void)f17846(0.155, TX(2672), box10_101656, q2_101660, k_101648, y_101685, x_101645);
(void)f17846(0.385, TX(2672), box10_101656, q2_101660, k_101648, y_101685, x_101645);
(void)f17846(0.48, TX(2672), box10_101656, q2_101660, k_101648, y_101685, x_101645);
(void)f17846(0.585, G.RED19_4773, box10_101656, q2_101660, k_101648, y_101685, x_101645);
{
double a2_101692 = num(({ Value t251879 = q2_101660->v; add(t251879, Value((0.69 * num(k_101648)))); })); double b_101693 = (y_101685 - (0.17 * num(k_101648))); double c2_101694 = (0.27 * num(k_101648)); double d_101695 = (0.17 * num(k_101648));
(void)({ const Value t251880 = G.INK8_4768; set(x_101645, NM(173), t251880, SITE(162118)); t251880; });
(void)({ const double t251881 = Jmax(0.9, (0.02 * num(k_101648))); set(x_101645, NM(177), Value(t251881), SITE(162119)); t251881; });
(void)({ const Value t251882 = x_101645; invoke(t251882, NM(174), SITE(162120), nullptr, uint32_t(0)); });
(void)({ const Value t251883 = x_101645; ({ const Value t251884[] = {Value((a2_101692 + (0.04 * num(k_101648)))), Value(b_101693)}; invoke(t251883, NM(181), SITE(162121), t251884, uint32_t(2)); }); });
(void)({ const Value t251885 = x_101645; ({ const Value t251886[] = {Value((a2_101692 + (0.04 * num(k_101648)))), Value((b_101693 - (0.045 * num(k_101648))))}; invoke(t251885, NM(180), SITE(162122), t251886, uint32_t(2)); }); });
(void)({ const Value t251887 = x_101645; ({ const Value t251888[] = {Value(((a2_101692 + c2_101694) - (0.04 * num(k_101648)))), Value((b_101693 - (0.045 * num(k_101648))))}; invoke(t251887, NM(180), SITE(162123), t251888, uint32_t(2)); }); });
(void)({ const Value t251889 = x_101645; ({ const Value t251890[] = {Value(((a2_101692 + c2_101694) - (0.04 * num(k_101648)))), Value(b_101693)}; invoke(t251889, NM(180), SITE(162124), t251890, uint32_t(2)); }); });
(void)({ const Value t251891 = x_101645; invoke(t251891, NM(178), SITE(162125), nullptr, uint32_t(0)); });
(void)({ const double t251892 = Jmax(0.6, (0.008 * num(k_101648))); set(x_101645, NM(177), Value(t251892), SITE(162126)); t251892; });
(void)({ const Value t251893 = TX(7143); set(x_101645, NM(173), t251893, SITE(162127)); t251893; });
(void)({ const Value t251894 = x_101645; invoke(t251894, NM(174), SITE(162128), nullptr, uint32_t(0)); });
(void)({ const Value t251895 = x_101645; ({ const Value t251896[] = {Value(((a2_101692 + c2_101694) - (0.02 * num(k_101648)))), Value(b_101693)}; invoke(t251895, NM(181), SITE(162129), t251896, uint32_t(2)); }); });
(void)({ const Value t251897 = x_101645; ({ const Value t251898[] = {Value(((a2_101692 + c2_101694) + (0.1 * num(k_101648)))), Value((b_101693 - (0.34 * num(k_101648))))}; invoke(t251897, NM(180), SITE(162130), t251898, uint32_t(2)); }); });
(void)({ const Value t251899 = x_101645; invoke(t251899, NM(178), SITE(162131), nullptr, uint32_t(0)); });
(void)f17844(Value(a2_101692), Value(b_101693), Value(c2_101694), Value(d_101695), TX(14256), G.INK8_4768, Value(0.8), Value(1.5), x_101645);
(void)({ const Value t251900 = TX(14257); set(x_101645, NM(25), t251900, SITE(162132)); t251900; });
(void)({ const Value t251901 = x_101645; invoke(t251901, NM(174), SITE(162133), nullptr, uint32_t(0)); });
(void)({ const Value t251902 = x_101645; ({ const Value t251903[] = {Value((a2_101692 + (d_101695 * 0.5))), Value((b_101693 + (d_101695 * 0.52))), Value((d_101695 * 0.37)), Value(0.0), Value(G.TAU66_4766)}; invoke(t251902, NM(190), SITE(162134), t251903, uint32_t(5)); }); });
(void)({ const Value t251904 = x_101645; invoke(t251904, NM(176), SITE(162135), nullptr, uint32_t(0)); });
if (less(k_101648, Value(34.0), 1)) {
{
(void)({ const Value t251905 = TX(1603); set(x_101645, NM(173), t251905, SITE(162136)); t251905; });
(void)({ const double t251906 = 0.5; set(x_101645, NM(177), Value(t251906), SITE(162137)); t251906; });
for (Walk t251907(listed({Value(0.14), Value(0.26)})); t251907.next();) { Value r_101696 = t251907.now();
{
(void)({ const Value t251908 = x_101645; invoke(t251908, NM(174), SITE(162138), nullptr, uint32_t(0)); });
(void)({ const Value t251909 = x_101645; ({ const Value t251910[] = {Value((a2_101692 + (d_101695 * 0.5))), Value((b_101693 + (d_101695 * 0.52))), Value((d_101695 * num(r_101696))), Value(0.0), Value(G.TAU66_4766)}; invoke(t251909, NM(190), SITE(162139), t251910, uint32_t(5)); }); });
(void)({ const Value t251911 = x_101645; invoke(t251911, NM(178), SITE(162140), nullptr, uint32_t(0)); });
}
}
}
}
(void)({ const Value t251912 = TX(4717); set(x_101645, NM(25), t251912, SITE(162141)); t251912; });
(void)({ const Value t251913 = x_101645; ({ const Value t251914[] = {Value((a2_101692 + (d_101695 * 0.98))), Value((b_101693 + (d_101695 * 0.2))), Value((c2_101694 - (d_101695 * 1.1))), Value((d_101695 * 0.24))}; invoke(t251913, NM(44), SITE(162142), t251914, uint32_t(4)); }); });
(void)({ const Value t251915 = G.RED19_4773; set(x_101645, NM(25), t251915, SITE(162143)); t251915; });
(void)({ const Value t251916 = x_101645; ({ const Value t251917[] = {Value((a2_101692 + (d_101695 * 1.2))), Value((b_101693 + (d_101695 * 0.2))), Value(Jmax(0.6, (0.008 * num(k_101648)))), Value((d_101695 * 0.24))}; invoke(t251916, NM(44), SITE(162144), t251917, uint32_t(4)); }); });
(void)({ const Value t251918 = TX(7143); set(x_101645, NM(25), t251918, SITE(162145)); t251918; });
for (Walk t251919(listed({Value(1.1), Value(1.42)})); t251919.next();) { Value e_101697 = t251919.now();
{
(void)({ const Value t251920 = x_101645; invoke(t251920, NM(174), SITE(162146), nullptr, uint32_t(0)); });
(void)({ const Value t251921 = x_101645; ({ const Value t251922[] = {Value((a2_101692 + (d_101695 * num(e_101697)))), Value((b_101693 + (d_101695 * 0.7))), Value((d_101695 * 0.1)), Value(0.0), Value(G.TAU66_4766)}; invoke(t251921, NM(190), SITE(162147), t251922, uint32_t(5)); }); });
(void)({ const Value t251923 = x_101645; invoke(t251923, NM(176), SITE(162148), nullptr, uint32_t(0)); });
}
}
}
}
{
double e_101698 = (num(w_101646) - (0.1 * num(k_101648))); double s3_101699 = (0.34 * num(k_101648)); double y_101700 = (num(W9_101653) - (1.98 * num(k_101648))); const Value t251924 = listOf(get(self, NM(356), SITE(162149))); Value wx_101701 = element(t251924, 0.0); Value wy_101702 = element(t251924, 1.0); Value ww_101703 = element(t251924, 2.0); Value wh_101704 = element(t251924, 3.0); double r_101705 = ({ Value t251927 = ({ Value t251926 = ({ const Value t251925[] = {get(A3_101651, NM(561), SITE(162150))}; call(X_101649, undefined, t251925, uint32_t(1)); }); add(t251926, Value((1.52 * num(k_101648)))); }); Jmax(num(t251927), num((less(Value(y_101700), add(add(wy_101702, wh_101704), Value(4.0)), 0) ? add(add(wx_101701, ww_101703), Value(8.0)) : Value(0.0)))); });
if (((r_101705 + s3_101699) < e_101698)) {
{
(void)f17844(Value(r_101705), Value(y_101700), Value(s3_101699), Value(s3_101699), TX(14258), G.INK8_4768, Value(0.7), Value((s3_101699 / 2.0)), x_101645);
(void)({ const Value t251928 = TX(1411); set(x_101645, NM(173), t251928, SITE(162151)); t251928; });
(void)({ const double t251929 = Jmax(1.0, (0.035 * num(k_101648))); set(x_101645, NM(177), Value(t251929), SITE(162152)); t251929; });
(void)({ const Value t251930 = x_101645; invoke(t251930, NM(174), SITE(162153), nullptr, uint32_t(0)); });
(void)({ const Value t251931 = x_101645; ({ const Value t251932[] = {Value((r_101705 + (s3_101699 / 2.0))), Value((y_101700 + (s3_101699 * 0.5))), Value((s3_101699 * 0.22)), Value(M_PI), Value(G.TAU66_4766)}; invoke(t251931, NM(190), SITE(162154), t251932, uint32_t(5)); }); });
(void)({ const Value t251933 = x_101645; invoke(t251933, NM(178), SITE(162155), nullptr, uint32_t(0)); });
(void)({ const Value t251934 = TX(1411); set(x_101645, NM(25), t251934, SITE(162156)); t251934; });
for (Walk t251935(listed({Value((-1.0)), Value(1.0)})); t251935.next();) { Value d_101708 = t251935.now();
{
(void)({ const Value t251936 = x_101645; invoke(t251936, NM(174), SITE(162157), nullptr, uint32_t(0)); });
(void)({ const Value t251937 = x_101645; ({ const Value t251938[] = {Value(((r_101705 + (s3_101699 / 2.0)) + ((num(d_101708) * s3_101699) * 0.22))), Value((y_101700 + (s3_101699 * 0.56))), Value((s3_101699 * 0.08)), Value((s3_101699 * 0.13)), Value(0.0), Value(0.0), Value(G.TAU66_4766)}; invoke(t251937, NM(175), SITE(162158), t251938, uint32_t(7)); }); });
(void)({ const Value t251939 = x_101645; invoke(t251939, NM(176), SITE(162159), nullptr, uint32_t(0)); });
}
}
}
}
{
Value a2_101709 = ({ Value t251941 = ({ const Value t251940[] = {get(A3_101651, NM(561), SITE(162160))}; call(X_101649, undefined, t251940, uint32_t(1)); }); add(t251941, Value((2.86 * num(k_101648)))); });
if ((less(add(a2_101709, Value((0.15 * num(k_101648)))), w_101646, 0) && !truthy(get(self, NM(2851), SITE(162161))))) {
{
(void)({ double t251942 = (num(W9_101653) - (1.2 * num(k_101648))); double t251943 = (0.155 * num(k_101648)); double t251944 = (0.5 * num(k_101648)); f17844(a2_101709, Value(t251942), Value(t251943), Value(t251944), TX(409), G.INK8_4768, Value(0.8), Value(2.5), x_101645); });
(void)({ Value t251945 = add(a2_101709, Value((0.048 * num(k_101648)))); double t251946 = (num(W9_101653) - (1.28 * num(k_101648))); double t251947 = (0.06 * num(k_101648)); double t251948 = (0.09 * num(k_101648)); f17844(t251945, Value(t251946), Value(t251947), Value(t251948), G.DARK13_4772, null, undefined, undefined, x_101645); });
(void)({ const Value t251949 = TX(2672); set(x_101645, NM(25), t251949, SITE(162162)); t251949; });
(void)({ const Value t251950 = x_101645; ({ const Value t251951[] = {add(a2_101709, Value((0.032 * num(k_101648)))), Value((num(W9_101653) - (1.0 * num(k_101648)))), Value((0.09 * num(k_101648))), Value((0.1 * num(k_101648)))}; invoke(t251950, NM(44), SITE(162163), t251951, uint32_t(4)); }); });
}
}
}
bool stand8_101706 = ((num(get(self, NM(3829), SITE(162164))) * 0.53) > 1.9);
double pw_101707 = ({ double t251954 = (1.5 * num(k_101648)); Jmin(t251954, ({ double t251953 = (e_101698 - num(({ const Value t251952[] = {get(A3_101651, NM(561), SITE(162165))}; call(X_101649, undefined, t251952, uint32_t(1)); }))); (t251953 - (3.2 * num(k_101648))); })); });
if (({ double t251955 = pw_101707; (t251955 > (1.05 * num(k_101648))); })) {
{
if (stand8_101706) {
(void)(pw_101707 = ({ double t251956 = pw_101707; Jmin(t251956, ((((num(B13_101654) - (1.28 * num(k_101648))) - top3_101655) - 5.0) / 0.56)); }));
}
double px3_101710 = ({ double t251957 = (e_101698 - pw_101707); (t251957 - (0.02 * num(k_101648))); }); double ph_101711 = (pw_101707 * 0.56); double py2_101712 = Jmax((top3_101655 + 5.0), ((num(W9_101653) - (2.62 * num(k_101648))) - (ph_101711 * 0.3)));
(void)({ double t251958 = pw_101707; f17844(Value(px3_101710), Value(py2_101712), Value(t251958), Value(ph_101711), TX(1621), G.INK8_4768, Value(1.3), Value(0.5), x_101645); });
(void)({ double t251960 = ({ double t251959 = (px3_101710 + (pw_101707 * 0.5)); (t251959 - ((1.14 * pw_101707) * 0.185)); }); double t251961 = (pw_101707 * 0.185); f1685(x_101645, Value(27.0), Value(t251960), Value((py2_101712 + (ph_101711 * 0.7))), Value(t251961), made(SHAPE(878), {TX(1586), TX(1736)})); });
if ((pw_101707 > 58.0)) {
{
(void)({ const Value t251962 = TX(14259); set(x_101645, NM(25), t251962, SITE(162166)); t251962; });
(void)({ const Value t251964 = ({ const Value t251963[] = {Value(Jmax(7.0, (pw_101707 * 0.07))), Value(500.0)}; call(G.F_31, undefined, t251963, uint32_t(2)); }); set(x_101645, NM(24), t251964, SITE(162167)); t251964; });
(void)({ const Value t251965 = TX(11); set(x_101645, NM(28), t251965, SITE(162168)); t251965; });
(void)({ const Value t251966 = x_101645; ({ const Value t251967[] = {TX(14260), Value((px3_101710 + (pw_101707 / 2.0))), Value((py2_101712 + (ph_101711 * 0.92)))}; invoke(t251966, NM(29), SITE(162169), t251967, uint32_t(3)); }); });
}
}
}
}
if (stand8_101706) {
(void)({ const Value t251968 = self; ({ const Value t251969[] = {x_101645, Value((num(w_101646) - (0.95 * num(k_101648)))), B13_101654, k_101648, box10_101656, foot8_101657}; invoke(t251968, NM(662), SITE(162170), t251969, uint32_t(6)); }); });
}
}
(void)(G17_101658 = ({ const Value t251970 = x_101645; ({ const Value t251971[] = {Value(0.0), g_101650, Value(0.0), h4_101647}; invoke(t251970, NM(280), SITE(162171), t251971, uint32_t(4)); }); }));
(void)({ const Value t251972 = G17_101658; ({ const Value t251973[] = {Value(0.0), TX(5850)}; invoke(t251972, NM(43), SITE(162172), t251973, uint32_t(2)); }); });
(void)({ const Value t251974 = G17_101658; ({ const Value t251975[] = {Value(1.0), TX(2531)}; invoke(t251974, NM(43), SITE(162173), t251975, uint32_t(2)); }); });
(void)({ const Value t251976 = G17_101658; set(x_101645, NM(25), t251976, SITE(162174)); t251976; });
(void)({ const Value t251977 = x_101645; ({ const Value t251978[] = {Value(0.0), g_101650, w_101646, Value((num(h4_101647) - num(g_101650)))}; invoke(t251977, NM(44), SITE(162175), t251978, uint32_t(4)); }); });
Box* s2_101662 = box(Value(7.0));

{ double n3_101713 = double(i32(((num(w_101646) * (num(h4_101647) - num(g_101650))) / 60.0)) | i32(0.0));
for (; truthy(({ const double t251980 = n3_101713; n3_101713 = (t251980 - 1.0); t251980; })); ) {
{
(void)({ const Value t251981 = ((f17847(s2_101662) < 0.5) ? TX(14261) : TX(532)); set(x_101645, NM(25), t251981, SITE(162176)); t251981; });
double r_101714 = (0.5 + (f17847(s2_101662) * 1.1));
(void)({ const Value t251982 = x_101645; ({ const Value t251983[] = {Value((f17847(s2_101662) * num(w_101646))), ({ Value t251985 = add(g_101650, Value(3.0)); add(t251985, Value(({ double t251984 = f17847(s2_101662); (t251984 * (num(h4_101647) - num(g_101650))); }))); }), Value((r_101714 * 1.6)), Value(r_101714)}; invoke(t251982, NM(44), SITE(162177), t251983, uint32_t(4)); }); });
}
} }
(void)({ const Value t251986 = TX(4348); set(x_101645, NM(25), t251986, SITE(162178)); t251986; });
(void)({ const Value t251987 = x_101645; ({ const Value t251988[] = {Value(0.0), g_101650, w_101646, Value(1.2)}; invoke(t251987, NM(44), SITE(162179), t251988, uint32_t(4)); }); });
(void)({ const Value t251989 = TX(13866); set(x_101645, NM(25), t251989, SITE(162180)); t251989; });
(void)({ const Value t251990 = x_101645; ({ const Value t251991[] = {Value(0.0), add(g_101650, Value(1.2)), w_101646, Value(Jmax(1.0, (0.035 * num(k_101648))))}; invoke(t251990, NM(44), SITE(162181), t251991, uint32_t(4)); }); });
if (plane2_101652) {
return undefined;
}
double D10_101664 = (num(h4_101647) - num(g_101650)); Value rolls_101665 = get(self, NM(998), SITE(162182)); Value ends4_101666 = Value(array());
for (Walk t251992(rolls_101665); t251992.next();) { Value a2_101715 = t251992.now();
{
Value c2_101716 = ({ const Value t251993[] = {get(a2_101715, NM(7), SITE(162183))}; call(X_101649, undefined, t251993, uint32_t(1)); }); double l_101717 = (num(c2_101716) - (0.92 * num(k_101648))); Value r_101718 = add(c2_101716, Value((0.92 * num(k_101648))));
if (truthy(({ const Value t251997 = lengthOf(ends4_101666, SITE(162184)); !truthy(t251997) ? t251997 : Value(less(Value(l_101717), ({ Value t251996 = element(({ const Value t251994 = ends4_101666; ({ const Value t251995[] = {Value((-1.0))}; invoke(t251994, NM(53), SITE(162185), t251995, uint32_t(1)); }); }), 1.0); add(t251996, Value((0.2 * num(k_101648)))); }), 0)); }))) {
(void)({ const Value t252000 = r_101718; put(({ const Value t251998 = ends4_101666; ({ const Value t251999[] = {Value((-1.0))}; invoke(t251998, NM(53), SITE(162186), t251999, uint32_t(1)); }); }), Value(1.0), t252000); t252000; });
} else {
(void)({ const Value t252001 = ends4_101666; ({ const Value t252002[] = {listed({Value(l_101717), r_101718})}; invoke(t252001, NM(2), SITE(162187), t252002, uint32_t(1)); }); });
}
}
}
for (Walk t252003(ends4_101666); t252003.next();) { const Value t252004 = listOf(t252003.now()); Value l_101719 = element(t252004, 0.0); Value r_101720 = element(t252004, 1.0);
{
(void)(G17_101658 = ({ const Value t252005 = x_101645; ({ const Value t252006[] = {Value(0.0), g_101650, Value(0.0), h4_101647}; invoke(t252005, NM(280), SITE(162188), t252006, uint32_t(4)); }); }));
(void)({ const Value t252007 = G17_101658; ({ const Value t252008[] = {Value(0.0), TX(14262)}; invoke(t252007, NM(43), SITE(162189), t252008, uint32_t(2)); }); });
(void)({ const Value t252009 = G17_101658; ({ const Value t252010[] = {Value(1.0), TX(14263)}; invoke(t252009, NM(43), SITE(162190), t252010, uint32_t(2)); }); });
(void)({ const Value t252011 = G17_101658; set(x_101645, NM(25), t252011, SITE(162191)); t252011; });
(void)({ const Value t252012 = x_101645; ({ const Value t252013[] = {l_101719, g_101650, Value((num(r_101720) - num(l_101719))), Value((D10_101664 - (0.05 * num(k_101648))))}; invoke(t252012, NM(44), SITE(162192), t252013, uint32_t(4)); }); });
(void)({ const Value t252014 = TX(3933); set(x_101645, NM(173), t252014, SITE(162193)); t252014; });
(void)({ const double t252015 = 1.0; set(x_101645, NM(177), Value(t252015), SITE(162194)); t252015; });
(void)({ const Value t252016 = x_101645; ({ const Value t252017[] = {add(l_101719, Value(0.5)), add(g_101650, Value(0.5)), Value(((num(r_101720) - num(l_101719)) - 1.0)), Value(((D10_101664 - (0.05 * num(k_101648))) - 1.0))}; invoke(t252016, NM(378), SITE(162195), t252017, uint32_t(4)); }); });
}
}
if ((equal(get(get(self, NM(2044), SITE(162196)), NM(1901), SITE(162197)), Value(2.0)) && less(lengthOf(rolls_101665, SITE(162198)), Value(1.0), 1))) {
{
Value a2_101721 = ({ const Value t252018[] = {get(element(rolls_101665, 0.0), NM(7), SITE(162199))}; call(X_101649, undefined, t252018, uint32_t(1)); }); Value b_101722 = ({ const Value t252019[] = {get(({ const Value t252020 = rolls_101665; ({ const Value t252021[] = {Value((-1.0))}; invoke(t252020, NM(53), SITE(162200), t252021, uint32_t(1)); }); }), NM(7), SITE(162201))}; call(X_101649, undefined, t252019, uint32_t(1)); }); Value y_101723 = add(g_101650, Value((G.DRUM_4767 * num(k_101648))));
(void)({ const Value t252022 = TX(14264); set(x_101645, NM(25), t252022, SITE(162202)); t252022; });
(void)({ const Value t252023 = x_101645; ({ const Value t252024[] = {a2_101721, Value((num(y_101723) - (0.09 * num(k_101648)))), Value((num(b_101722) - num(a2_101721))), Value((0.18 * num(k_101648)))}; invoke(t252023, NM(44), SITE(162203), t252024, uint32_t(4)); }); });
(void)({ double t252025 = (num(y_101723) - (0.035 * num(k_101648))); double t252026 = (num(b_101722) - num(a2_101721)); double t252027 = (0.07 * num(k_101648)); Value t252028 = G.STEEL9_4771; f17844(a2_101721, Value(t252025), Value(t252026), Value(t252027), t252028, G.INK8_4768, Value(0.7), Value(0.0), x_101645); });
}
}
for (Walk t252029(rolls_101665); t252029.next();) { Value a2_101724 = t252029.now();
{
Value c2_101725 = ({ const Value t252030[] = {get(a2_101724, NM(7), SITE(162204))}; call(X_101649, undefined, t252030, uint32_t(1)); }); Value y_101726 = add(g_101650, Value((G.DRUM_4767 * num(k_101648))));
(void)({ const Value t252031 = TX(14265); set(x_101645, NM(25), t252031, SITE(162205)); t252031; });
(void)({ const Value t252032 = G.INK8_4768; set(x_101645, NM(173), t252032, SITE(162206)); t252032; });
(void)({ const double t252033 = 0.8; set(x_101645, NM(177), Value(t252033), SITE(162207)); t252033; });
(void)({ const Value t252034 = x_101645; invoke(t252034, NM(174), SITE(162208), nullptr, uint32_t(0)); });
(void)({ const Value t252035 = x_101645; ({ const Value t252036[] = {Value((num(c2_101725) - (0.1 * num(k_101648)))), y_101726}; invoke(t252035, NM(181), SITE(162209), t252036, uint32_t(2)); }); });
(void)({ const Value t252037 = x_101645; ({ const Value t252038[] = {add(c2_101725, Value((0.1 * num(k_101648)))), y_101726}; invoke(t252037, NM(180), SITE(162210), t252038, uint32_t(2)); }); });
(void)({ const Value t252039 = x_101645; ({ const Value t252040[] = {add(c2_101725, Value((0.3 * num(k_101648)))), Value((num(h4_101647) - (0.05 * num(k_101648))))}; invoke(t252039, NM(180), SITE(162211), t252040, uint32_t(2)); }); });
(void)({ const Value t252041 = x_101645; ({ const Value t252042[] = {Value((num(c2_101725) - (0.3 * num(k_101648)))), Value((num(h4_101647) - (0.05 * num(k_101648))))}; invoke(t252041, NM(180), SITE(162212), t252042, uint32_t(2)); }); });
(void)({ const Value t252043 = x_101645; invoke(t252043, NM(179), SITE(162213), nullptr, uint32_t(0)); });
(void)({ const Value t252044 = x_101645; invoke(t252044, NM(176), SITE(162214), nullptr, uint32_t(0)); });
(void)({ const Value t252045 = x_101645; invoke(t252045, NM(178), SITE(162215), nullptr, uint32_t(0)); });
}
}
for (Walk t252046(ends4_101666); t252046.next();) { const Value t252047 = listOf(t252046.now()); Value l_101727 = element(t252047, 0.0); Value r_101728 = element(t252047, 1.0);
{
Value cut3_101729 = ({ const Value t252050 = ({ const Value t252048 = rolls_101665; ({ const Value t252049[] = {Value(function(w17848, "", 1, {X_101649}, 2))}; invoke(t252048, NM(16), SITE(162216), t252049, uint32_t(1)); }); }); ({ const Value t252051[] = {Value(function(w17849, "", 1, {l_101727, r_101728}, 2))}; invoke(t252050, NM(52), SITE(162217), t252051, uint32_t(1)); }); });
Value p_101730 = l_101727;
for (Walk t252052(({ Arr* t252053 = array(2); spread(t252053, cut3_101729); t252053->push(null); Value{t252053}; })); t252052.next();) { Value c2_101733 = t252052.now();
{
Value e_101734 = (equal(c2_101733, null) ? r_101728 : Value((num(c2_101733) - (0.33 * num(k_101648)))));
if (less(e_101734, p_101730, 1)) {
{
(void)({ Value t252054 = p_101730; double t252055 = (num(g_101650) - 0.5); double t252056 = (num(e_101734) - num(p_101730)); double t252057 = Jmax(2.0, (0.05 * num(k_101648))); f17844(t252054, Value(t252055), Value(t252056), Value(t252057), TX(3932), G.INK8_4768, Value(0.6), Value(0.0), x_101645); });
{ Value u_101735 = add(p_101730, Value(1.0));
for (; ({ Value t252059 = u_101735; less(t252059, Value((num(e_101734) - 3.0)), 0); }); (void)(u_101735 = add(u_101735, Value(7.0)))) {
{
(void)({ const Value t252060 = TX(14266); set(x_101645, NM(25), t252060, SITE(162218)); t252060; });
(void)({ const Value t252061 = x_101645; ({ const Value t252062[] = {u_101735, add(g_101650, Value(0.1)), Value(3.4), Value(Jmax(1.0, (0.03 * num(k_101648))))}; invoke(t252061, NM(44), SITE(162219), t252062, uint32_t(4)); }); });
}
} }
}
}
(void)(p_101730 = (equal(c2_101733, null) ? r_101728 : add(c2_101733, Value((0.33 * num(k_101648))))));
}
}
}
}
{
const Value t252063 = listOf(element(ends4_101666, 0.0)); Value l_101736 = element(t252063, 0.0); double y_101737 = ((num(h4_101647) - (0.05 * num(k_101648))) - 1.0);
(void)({ const Value t252064 = TX(1712); set(x_101645, NM(25), t252064, SITE(162220)); t252064; });
(void)({ const Value t252065 = x_101645; ({ const Value t252066[] = {add(l_101736, Value((0.13 * num(k_101648)))), Value((y_101737 - (0.055 * num(k_101648)))), Value((0.075 * num(k_101648))), Value((0.055 * num(k_101648)))}; invoke(t252065, NM(44), SITE(162221), t252066, uint32_t(4)); }); });
(void)({ const Value t252067 = TX(14262); set(x_101645, NM(25), t252067, SITE(162222)); t252067; });
(void)({ const Value t252068 = x_101645; ({ const Value t252069[] = {add(l_101736, Value((0.15 * num(k_101648)))), Value((y_101737 - (0.055 * num(k_101648)))), Value((0.035 * num(k_101648))), Value((0.02 * num(k_101648)))}; invoke(t252068, NM(44), SITE(162223), t252069, uint32_t(4)); }); });
}
return undefined;
}
// foot8 151492
Value f17845(Value a2_101675, Value b_101676, Value l_101677, Value al_101678, Value x_101645, Value k_101648) { if (missing(al_101678)) al_101678 = Value(0.4); 
return ({ double t252080 = Jmax(2.0, (0.07 * num(k_101648))); f1813(x_101645, a2_101675, b_101676, l_101677, Value(t252080), listed({Value(8.0), Value(12.0), Value(14.0)}), al_101678); });
}
Value w17845(const Call& c) { (void)c; const Value x_101645 = c.fn->held_()[0]; const Value k_101648 = c.fn->held_()[1]; return Value(f17845(c[0], c[1], c[2], c[3], x_101645, k_101648)); }
// function 152751
Value w17945(const Call& c) { (void)c;   const Value c2_102200 = c.fn->held_()[0]; const Value X_102209 = c.fn->held_()[1]; const Value y_102197 = c.fn->held_()[2]; const double m3_102208 = num(c.fn->held_()[3]); const Value box10_102201 = c.fn->held_()[4]; const Value s2_102205 = c.fn->held_()[5];  const Value t253712 = listOf(c[0]); Value a2_102286 = element(t253712, 0.0); Value h4_102287 = element(t253712, 1.0); Value i_102288 = c[1]; 
return (truthy(i_102288) ? ({ const Value t253713 = c2_102200; ({ const Value t253714[] = {f17935(a2_102286, box10_102201, s2_102205, m3_102208), Value((num(y_102197) - (num(h4_102287) * m3_102208)))}; invoke(t253713, NM(180), SITE(163597), t253714, uint32_t(2)); }); }) : ({ const Value t253715 = c2_102200; ({ const Value t253716[] = {f17935(a2_102286, box10_102201, s2_102205, m3_102208), Value((num(y_102197) - (num(h4_102287) * m3_102208)))}; invoke(t253715, NM(181), SITE(163598), t253716, uint32_t(2)); }); }));
}
// part 152809
Value w17947(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value n3_102302 = c[0]; Value finish2_102303 = c[1]; 
Value S37_102304 = get(get(self, NM(1016), SITE(163606)), NM(1789), SITE(163607)); Value key7_102305 = n3_102302;
Value M7_102306 = get(self, NM(1403), SITE(163608));
if (((!truthy(M7_102306) || !equal(get(M7_102306, NM(1789), SITE(163609)), S37_102304)) || !equal(get(M7_102306, NM(1750), SITE(163610)), finish2_102303))) {
{
(void)(M7_102306 = ({ const Value t253725 = construct(global(NM(412), SITE(163611)), nullptr, uint32_t(0)); set(self, NM(1403), t253725, SITE(163612)); t253725; }));
(void)({ const Value t253726 = S37_102304; set(M7_102306, NM(1789), t253726, SITE(163613)); t253726; });
(void)({ const Value t253727 = finish2_102303; set(M7_102306, NM(1750), t253727, SITE(163614)); t253727; });
}
}
Value q2_102307 = ({ const Value t253728 = M7_102306; ({ const Value t253729[] = {key7_102305}; invoke(t253728, NM(191), SITE(163615), t253729, uint32_t(1)); }); });
if (!truthy(q2_102307)) {
{
Value k_102308 = f4085(S37_102304, n3_102302, Value((-1.0)), finish2_102303, MISSING);
(void)({ const Value t253730 = get(k_102308, NM(196), SITE(163616)); ({ const Value t253731[] = {Value(function(w17948, "", 2, {}, 2))}; invoke(t253730, NM(21), SITE(163617), t253731, uint32_t(1)); }); });
Value l_102309 = ({ const Value t253732 = get(k_102308, NM(196), SITE(163618)); ({ const Value t253733[] = {Value(function(w17949, "", 2, {}, 2))}; invoke(t253732, NM(67), SITE(163619), t253733, uint32_t(1)); }); });
(void)(q2_102307 = made(SHAPE(2444), {({ const Value t253734 = l_102309; ({ const Value t253735[] = {Value(function(w17950, "", 1, {}, 2))}; invoke(t253734, NM(52), SITE(163620), t253735, uint32_t(1)); }); }), ({ const Value t253736 = l_102309; ({ const Value t253737[] = {Value(function(w17951, "", 1, {}, 2))}; invoke(t253736, NM(52), SITE(163621), t253737, uint32_t(1)); }); }), ({ const Value t253738 = get(k_102308, NM(151), SITE(163622)); ({ const Value t253739[] = {Value(function(w17952, "", 2, {}, 2))}; invoke(t253738, NM(67), SITE(163623), t253739, uint32_t(1)); }); }), get(k_102308, NM(273), SITE(163624)), get(k_102308, NM(1806), SITE(163625))}));
(void)({ const Value t253740 = M7_102306; ({ const Value t253741[] = {key7_102305, q2_102307}; invoke(t253740, NM(194), SITE(163626), t253741, uint32_t(2)); }); });
if (less(get(M7_102306, NM(192), SITE(163627)), Value(60.0), 1)) {
(void)({ const Value t253742 = M7_102306; ({ const Value t253743[] = {get(({ const Value t253745 = ({ const Value t253744 = M7_102306; invoke(t253744, NM(458), SITE(163628), nullptr, uint32_t(0)); }); invoke(t253745, NM(514), SITE(163629), nullptr, uint32_t(0)); }), NM(515), SITE(163630))}; invoke(t253742, NM(516), SITE(163631), t253743, uint32_t(1)); }); });
}
}
}
return q2_102307;
}
// lies 153064
Value w17987(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value n3_102561 = c[0]; Value S37_102562 = c[1]; 
Value M7_102563 = get(self, NM(3846), SITE(164031));
if (((!truthy(M7_102563) || !equal(get(M7_102563, NM(1789), SITE(164032)), S37_102562)) || ({ Value t254225 = get(M7_102563, NM(1655), SITE(164033)); !equal(t254225, get(self, NM(1655), SITE(164034))); }))) {
{
(void)(M7_102563 = ({ const Value t254226 = construct(global(NM(412), SITE(164035)), nullptr, uint32_t(0)); set(self, NM(3846), t254226, SITE(164036)); t254226; }));
(void)({ const Value t254227 = S37_102562; set(M7_102563, NM(1789), t254227, SITE(164037)); t254227; });
(void)({ Value t254229 = M7_102563; ({ const Value t254228 = get(self, NM(1655), SITE(164038)); set(t254229, NM(1655), t254228, SITE(164039)); t254228; }); });
}
}
Value l_102564 = ({ const Value t254230 = M7_102563; ({ const Value t254231[] = {n3_102561}; invoke(t254230, NM(191), SITE(164040), t254231, uint32_t(1)); }); });
if (!truthy(l_102564)) {
{
if (less(get(M7_102563, NM(192), SITE(164041)), Value(40.0), 1)) {
(void)({ const Value t254232 = M7_102563; invoke(t254232, NM(193), SITE(164042), nullptr, uint32_t(0)); });
}
(void)({ const Value t254233 = M7_102563; ({ const Value t254234[] = {n3_102561, (l_102564 = ({ const Value t254237 = ({ double t254235 = (num(n3_102561) * 50.0); double t254236 = ((num(n3_102561) * 50.0) + 50.0); f4086(S37_102562, Value(t254235), Value(t254236), get(self, NM(1655), SITE(164043))); }); ({ const Value t254238[] = {Value(function(w17988, "", 1, {n3_102561}, 2))}; invoke(t254237, NM(52), SITE(164044), t254238, uint32_t(1)); }); }))}; invoke(t254233, NM(194), SITE(164045), t254234, uint32_t(2)); }); });
}
}
return l_102564;
}
// function 153908
Value w18060(const Call& c) { (void)c;     Value a2_102933 = c[0]; Value b_102934 = c[1]; 
return Value(({ Value t255279 = get(a2_102933, NM(77), SITE(165045)); (num(t255279) - num(get(b_102934, NM(77), SITE(165046)))); }));
}
// function 154770
Value w18161(const Call& c) { (void)c;   const Value x_103162 = c.fn->held_()[0];  Value s2_103335 = c[0]; Value q3_103336 = c[1]; 
return add(s2_103335, f18155(q3_103336, x_103162));
}
// clamp28 155191
Value w18190(const Call& c) { (void)c;     Value v_103513 = c[0]; Value t257175 = c[1]; if (t257175.undef()) t257175 = Value(0.0); Value a2_103514 = t257175; Value t257176 = c[2]; if (t257176.undef()) t257176 = Value(1.0); Value b_103515 = t257176; 
return (less(v_103513, a2_103514, 0) ? a2_103514 : (less(v_103513, b_103515, 1) ? b_103515 : v_103513));
}
// gauge 155656
Value w18245(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_103719 = c[0]; Value cx_103720 = c[1]; Value cy_103721 = c[2]; Value R4_103722 = c[3]; Value turn5_103723 = c[4]; Value flat11_103724 = c[5]; 
bool live3_103726 = equal(get(self, NM(1047), SITE(167821)), TX(4871)); bool out10_103727 = (std::fabs(num(turn5_103723)) > G.MARK2_4852); double side7_103728 = Jsign(num(turn5_103723)); double T5_103729 = 45.0;
(void)({ const Value t257739 = x_103719; invoke(t257739, NM(31), SITE(167822), nullptr, uint32_t(0)); });
(void)({ const Value t257740 = x_103719; ({ const Value t257741[] = {cx_103720, cy_103721}; invoke(t257740, NM(195), SITE(167823), t257741, uint32_t(2)); }); });
(void)({ const Value t257742 = TX(86); set(x_103719, NM(172), t257742, SITE(167824)); t257742; });
(void)({ const Value t257743 = TX(14498); set(x_103719, NM(25), t257743, SITE(167825)); t257743; });
(void)({ const Value t257744 = x_103719; invoke(t257744, NM(174), SITE(167826), nullptr, uint32_t(0)); });
(void)({ const Value t257745 = x_103719; ({ const Value t257746[] = {Value(0.0), Value(0.0), Value((num(R4_103722) * 1.02)), Value(0.0), Value(G.TAU68_4846)}; invoke(t257745, NM(190), SITE(167827), t257746, uint32_t(5)); }); });
(void)({ const Value t257747 = x_103719; invoke(t257747, NM(176), SITE(167828), nullptr, uint32_t(0)); });
(void)({ const double t257748 = (num(R4_103722) * 0.085); set(x_103719, NM(177), Value(t257748), SITE(167829)); t257748; });
(void)({ const Value t257749 = TX(14499); set(x_103719, NM(173), t257749, SITE(167830)); t257749; });
(void)({ const Value t257750 = x_103719; invoke(t257750, NM(174), SITE(167831), nullptr, uint32_t(0)); });
(void)({ const Value t257751 = x_103719; ({ const Value t257752[] = {Value(0.0), Value(0.0), R4_103722, Value(f18246((-T5_103729))), Value(f18246(T5_103729))}; invoke(t257751, NM(190), SITE(167832), t257752, uint32_t(5)); }); });
(void)({ const Value t257753 = x_103719; invoke(t257753, NM(178), SITE(167833), nullptr, uint32_t(0)); });
for (Walk t257754(listed({Value((-1.0)), Value(1.0)})); t257754.next();) { Value s2_103741 = t257754.now();
{
(void)({ const Value t257755 = ((out10_103727 && equal(Value(side7_103728), s2_103741)) ? TX(1786) : TX(14500)); set(x_103719, NM(173), t257755, SITE(167834)); t257755; });
(void)({ const Value t257756 = x_103719; invoke(t257756, NM(174), SITE(167835), nullptr, uint32_t(0)); });
(void)({ const Value t257757 = x_103719; ({ const Value t257758[] = {Value(0.0), Value(0.0), R4_103722, Value(f18246((less(s2_103741, Value(0.0), 0) ? (-T5_103729) : (G.MARK2_4852 + 3.0)))), Value(f18246((less(s2_103741, Value(0.0), 0) ? ((-G.MARK2_4852) - 3.0) : T5_103729)))}; invoke(t257757, NM(190), SITE(167836), t257758, uint32_t(5)); }); });
(void)({ const Value t257759 = x_103719; invoke(t257759, NM(178), SITE(167837), nullptr, uint32_t(0)); });
double e_103742 = f18246((num(s2_103741) * (T5_103729 + 13.0))); double px3_103743 = (std::cos(e_103742) * num(R4_103722)); double py2_103744 = (std::sin(e_103742) * num(R4_103722)); double u_103745 = (num(R4_103722) * 0.11);
(void)({ const Value t257760 = x_103719; invoke(t257760, NM(31), SITE(167838), nullptr, uint32_t(0)); });
(void)({ const Value t257761 = x_103719; ({ const Value t257762[] = {Value(px3_103743), Value(py2_103744)}; invoke(t257761, NM(195), SITE(167839), t257762, uint32_t(2)); }); });
(void)({ const Value t257763 = x_103719; ({ const Value t257764[] = {Value((e_103742 + (less(s2_103741, Value(0.0), 1) ? (M_PI / 2.0) : ((-M_PI) / 2.0))))}; invoke(t257763, NM(583), SITE(167840), t257764, uint32_t(1)); }); });
(void)({ const Value t257765 = ((out10_103727 && equal(Value(side7_103728), s2_103741)) ? TX(1618) : TX(14501)); set(x_103719, NM(173), t257765, SITE(167841)); t257765; });
(void)({ const double t257766 = (num(R4_103722) * 0.05); set(x_103719, NM(177), Value(t257766), SITE(167842)); t257766; });
(void)({ const Value t257767 = TX(86); set(x_103719, NM(171), t257767, SITE(167843)); t257767; });
(void)({ const Value t257768 = x_103719; invoke(t257768, NM(174), SITE(167844), nullptr, uint32_t(0)); });
(void)({ const Value t257769 = x_103719; ({ const Value t257770[] = {Value(((-u_103745) * 0.5)), Value((-u_103745))}; invoke(t257769, NM(181), SITE(167845), t257770, uint32_t(2)); }); });
(void)({ const Value t257771 = x_103719; ({ const Value t257772[] = {Value((u_103745 * 0.5)), Value(0.0)}; invoke(t257771, NM(180), SITE(167846), t257772, uint32_t(2)); }); });
(void)({ const Value t257773 = x_103719; ({ const Value t257774[] = {Value(((-u_103745) * 0.5)), Value(u_103745)}; invoke(t257773, NM(180), SITE(167847), t257774, uint32_t(2)); }); });
(void)({ const Value t257775 = x_103719; invoke(t257775, NM(178), SITE(167848), nullptr, uint32_t(0)); });
(void)({ const Value t257776 = x_103719; invoke(t257776, NM(38), SITE(167849), nullptr, uint32_t(0)); });
}
}
Value a2_103730 = ({ const Value t257777[] = {turn5_103723, Value((-T5_103729)), Value(T5_103729)}; call(G.clamp28_4847, undefined, t257777, uint32_t(3)); });
(void)({ const Value t257778 = x_103719; invoke(t257778, NM(31), SITE(167850), nullptr, uint32_t(0)); });
(void)({ const Value t257779 = x_103719; ({ const Value t257780[] = {Value(((num(a2_103730) * M_PI) / 180.0))}; invoke(t257779, NM(583), SITE(167851), t257780, uint32_t(1)); }); });
(void)({ const Value t257781 = (out10_103727 ? TX(288) : (live3_103726 ? TX(5834) : TX(1618))); set(x_103719, NM(25), t257781, SITE(167852)); t257781; });
(void)({ const Value t257782 = x_103719; invoke(t257782, NM(174), SITE(167853), nullptr, uint32_t(0)); });
(void)({ const Value t257783 = x_103719; ({ const Value t257784[] = {Value(0.0), Value(((-num(R4_103722)) * 0.95))}; invoke(t257783, NM(181), SITE(167854), t257784, uint32_t(2)); }); });
(void)({ const Value t257785 = x_103719; ({ const Value t257786[] = {Value(((-num(R4_103722)) * 0.075)), Value(((-num(R4_103722)) * 0.8))}; invoke(t257785, NM(180), SITE(167855), t257786, uint32_t(2)); }); });
(void)({ const Value t257787 = x_103719; ({ const Value t257788[] = {Value((num(R4_103722) * 0.075)), Value(((-num(R4_103722)) * 0.8))}; invoke(t257787, NM(180), SITE(167856), t257788, uint32_t(2)); }); });
(void)({ const Value t257789 = x_103719; invoke(t257789, NM(176), SITE(167857), nullptr, uint32_t(0)); });
double pw_103731 = (num(R4_103722) * 0.62); double ph_103732 = (num(R4_103722) * 1.26); const Value t257790 = listOf((truthy(flat11_103724) ? listed({Value(ph_103732), Value(pw_103731)}) : listed({Value(pw_103731), Value(ph_103732)}))); Value a0_103733 = element(t257790, 0.0); Value b0_103734 = element(t257790, 1.0); double r_103735 = (num(R4_103722) * 0.11);
(void)({ const Value t257791 = TX(14502); set(x_103719, NM(25), t257791, SITE(167858)); t257791; });
(void)({ const Value t257792 = TX(1618); set(x_103719, NM(173), t257792, SITE(167859)); t257792; });
(void)({ const double t257793 = (num(R4_103722) * 0.035); set(x_103719, NM(177), Value(t257793), SITE(167860)); t257793; });
(void)({ const Value t257794 = x_103719; invoke(t257794, NM(174), SITE(167861), nullptr, uint32_t(0)); });
(void)({ const Value t257795 = x_103719; ({ const Value t257796[] = {Value(((-num(a0_103733)) / 2.0)), Value(((-num(b0_103734)) / 2.0)), a0_103733, b0_103734, Value(r_103735)}; invoke(t257795, NM(1532), SITE(167862), t257796, uint32_t(5)); }); });
(void)({ const Value t257797 = x_103719; invoke(t257797, NM(176), SITE(167863), nullptr, uint32_t(0)); });
(void)({ const Value t257798 = x_103719; invoke(t257798, NM(178), SITE(167864), nullptr, uint32_t(0)); });
(void)({ const Value t257799 = TX(1618); set(x_103719, NM(25), t257799, SITE(167865)); t257799; });
(void)({ const Value t257800 = x_103719; invoke(t257800, NM(174), SITE(167866), nullptr, uint32_t(0)); });
if (truthy(flat11_103724)) { (void)({ const Value t257801 = x_103719; ({ const Value t257802[] = {Value(({ double t257803 = ((-num(a0_103733)) / 2.0); (t257803 + (num(R4_103722) * 0.07)); })), Value(((-num(R4_103722)) * 0.1)), Value((num(R4_103722) * 0.055)), Value((num(R4_103722) * 0.2)), Value((num(R4_103722) * 0.027))}; invoke(t257801, NM(1532), SITE(167867), t257802, uint32_t(5)); }); });
 } else { (void)({ const Value t257804 = x_103719; ({ const Value t257805[] = {Value(((-num(R4_103722)) * 0.1)), Value(({ double t257806 = ((-num(b0_103734)) / 2.0); (t257806 + (num(R4_103722) * 0.07)); })), Value((num(R4_103722) * 0.2)), Value((num(R4_103722) * 0.055)), Value((num(R4_103722) * 0.027))}; invoke(t257804, NM(1532), SITE(167868), t257805, uint32_t(5)); }); });
 }
(void)({ const Value t257807 = x_103719; invoke(t257807, NM(176), SITE(167869), nullptr, uint32_t(0)); });
(void)({ const Value t257808 = TX(1594); set(x_103719, NM(25), t257808, SITE(167870)); t257808; });
(void)({ const Value t257809 = x_103719; invoke(t257809, NM(174), SITE(167871), nullptr, uint32_t(0)); });
double rw_103736 = (truthy(flat11_103724) ? (num(R4_103722) * 0.46) : (num(R4_103722) * 0.26)); double t0_103737 = ((-num(b0_103734)) * 0.1); double t1_103738 = (num(b0_103734) * 0.42);
(void)({ const Value t257810 = x_103719; ({ const Value t257811[] = {Value(((-num(R4_103722)) * 0.03)), Value(t0_103737)}; invoke(t257810, NM(181), SITE(167872), t257811, uint32_t(2)); }); });
(void)({ const Value t257812 = x_103719; ({ const Value t257813[] = {Value((num(R4_103722) * 0.03)), Value(t0_103737)}; invoke(t257812, NM(180), SITE(167873), t257813, uint32_t(2)); }); });
(void)({ const Value t257814 = x_103719; ({ const Value t257815[] = {Value(rw_103736), Value(t1_103738)}; invoke(t257814, NM(180), SITE(167874), t257815, uint32_t(2)); }); });
(void)({ const Value t257816 = x_103719; ({ const Value t257817[] = {Value((-rw_103736)), Value(t1_103738)}; invoke(t257816, NM(180), SITE(167875), t257817, uint32_t(2)); }); });
(void)({ const Value t257818 = x_103719; invoke(t257818, NM(176), SITE(167876), nullptr, uint32_t(0)); });
(void)({ const Value t257819 = TX(14503); set(x_103719, NM(25), t257819, SITE(167877)); t257819; });
double q2_103739 = ((num(({ const Value t257820[] = {Value((num(get(self, NM(7), SITE(167878))) - 1.0)), Value((-1.0)), Value(1.0)}; call(G.clamp28_4847, undefined, t257820, uint32_t(3)); })) * rw_103736) * 0.5);
(void)({ const Value t257821 = x_103719; invoke(t257821, NM(174), SITE(167879), nullptr, uint32_t(0)); });
(void)({ const Value t257822 = x_103719; ({ const Value t257823[] = {Value((q2_103739 - (num(R4_103722) * 0.085))), Value((t1_103738 - (num(R4_103722) * 0.2))), Value((num(R4_103722) * 0.17)), Value((num(R4_103722) * 0.12)), Value((num(R4_103722) * 0.03))}; invoke(t257822, NM(1532), SITE(167880), t257823, uint32_t(5)); }); });
(void)({ const Value t257824 = x_103719; invoke(t257824, NM(176), SITE(167881), nullptr, uint32_t(0)); });
(void)({ const Value t257825 = x_103719; invoke(t257825, NM(38), SITE(167882), nullptr, uint32_t(0)); });
(void)({ const Value t257826 = x_103719; invoke(t257826, NM(38), SITE(167883), nullptr, uint32_t(0)); });
return undefined;
}
// clutch2 155780
Value w18253(const Call& c) { (void)c;     Value v_103775 = c[0]; 
return Value((less(v_103775, Value(0.2), 0) ? (num(v_103775) * 2.25) : (less(v_103775, Value(0.85), 0) ? (0.45 + (((num(v_103775) - 0.2) * 0.35) / 0.65)) : (0.8 + ((num(v_103775) - 0.85) / 0.75)))));
}
// rumble 155969
Value w18283(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value ms_103842 = c[0]; Value t258113 = c[1]; if (t258113.undef()) t258113 = Value(0.7); Value strong_103843 = t258113; Value t258114 = c[2]; if (t258114.undef()) t258114 = Value(0.5); Value weak2_103844 = t258114; 
if (!truthy(get(self, NM(126), SITE(168132)))) {
return undefined;
}
Value p_103845 = ({ const Value t258115 = self; invoke(t258115, NM(370), SITE(168133), nullptr, uint32_t(0)); });
{ try {
(void)({ Value t258118; t258118 = ({ const Value t258123 = ({ const Value t258120 = ({ const Value t258119 = p_103845; if (t258119.none()) goto L258117; get(t258119, NM(3931), SITE(168134)); }); if (t258120.none()) goto L258117; const Value t258121 = get(t258120, NM(3932), SITE(168135)); if (t258121.none()) goto L258117; ({ const Value t258122[] = {TX(14549), made(SHAPE(2498), {Value(Jmin(1500.0, num(ms_103842))), strong_103843, weak2_103844})}; call(t258121, t258120, t258122, uint32_t(2)); }); }); if (t258123.none()) goto L258117; const Value t258124 = get(t258123, NM(2643), SITE(168136)); if (t258124.none()) goto L258117; ({ const Value t258125[] = {Value(function(w18284, "", 0, {}, 2))}; call(t258124, t258123, t258125, uint32_t(1)); }); }); L258117: t258118; });
}
 catch (Thrown& t258116) { (void)t258116; 
} }
return undefined;
}
// tease 156779
Value w18321(const Call& c) { (void)c;      
return TX(14581);
}
// log 157036
Value w18399(const Call& c) { (void)c;     Value x_103993 = c[0]; Value k_103994 = c[1]; 
return glue({TX(14920), (equal(k_103994, TX(3002)) ? TX(14921) : (equal(get(get(x_103993, NM(196), SITE(168362)), NM(2037), SITE(168363)), TX(3003)) ? TX(14922) : TX(14923)))});
}
// lines 157249
Value w18471(const Call& c) { Globals& G = *now_; (void)c;     Value x_104052 = c[0]; 
return ({ Arr* t258385 = array(10); t258385->push(listed({TX(2), TX(15159)})); spread(t258385, (truthy(({ const Value t258386[] = {x_104052}; call(G.know_4895, undefined, t258386, uint32_t(1)); })) ? Value(array()) : listed({listed({TX(2497), TX(15160), TX(15161)}), listed({TX(2), TX(15162)}), listed({TX(2930), TX(15163), TX(2426)})}))); t258385->push(listed({TX(1446), TX(15164)})); t258385->push(listed({TX(2497), TX(15165), TX(14587)})); t258385->push(listed({TX(2930), TX(15166), TX(2426)})); t258385->push(listed({TX(14748), TX(15167), TX(15168)})); t258385->push(listed({TX(2497), TX(15169), TX(15170)})); t258385->push(listed({TX(2), TX(15171)})); spread(t258385, (truthy(get(get(x_104052, NM(196), SITE(168419)), NM(2057), SITE(168420))) ? listed({listed({TX(14748), TX(15172), TX(14767)}), listed({TX(2), TX(15173)})}) : Value(array()))); t258385->push(listed({TX(2497), TX(15174), TX(15175)})); Value{t258385}; });
}
// function 159078
Value w18886(const Call& c) { (void)c;   const Value c2_104644 = c.fn->held_()[0];  Value x_104646 = c[0]; 
return Value(!equal(x_104646, c2_104644));
}
// premiumOf 159803
Value w18978(const Call& c) { Globals& G = *now_; (void)c;     Value s2_104900 = c[0]; Value car3_104901 = c[1]; 
return ({ const Value t260452[] = {Value(Jmax(35.0, ({ double t260453 = (f5265(car3_104901) * 0.006); (t260453 * Jpow(1.45, num(get(s2_104900, NM(2083), SITE(170113))))); })))}; call(G.round52_4918, undefined, t260452, uint32_t(1)); });
}
// function 160888
Value w19040(const Call& c) { (void)c;   const Value s2_105023 = c.fn->held_()[0]; const Value x_105031 = c.fn->held_()[1];  Value r_105032 = c[0]; 
Value m3_105033 = f5366(s2_105023, get(x_105031, NM(158), SITE(170482)), r_105032);
return Value((!truthy(get(m3_105033, NM(879), SITE(170483))) || !truthy(({ const Value t260808 = regex(TX(15932), ""); ({ const Value t260809[] = {get(m3_105033, NM(879), SITE(170484))}; invoke(t260808, NM(225), SITE(170485), t260809, uint32_t(1)); }); }))));
}
// function 160971
Value w19078(const Call& c) { Globals& G = *now_; (void)c;     Value x_105123 = c[0]; 
return ({ const Value t261268[] = {glue({TX(16114), ({ const Value t261269[] = {get(x_105123, NM(135), SITE(170956))}; call(G.the_4938, undefined, t261269, uint32_t(1)); })}), listed({TX(2832), get(x_105123, NM(49), SITE(170957))})}; call(G.go_5175, undefined, t261268, uint32_t(2)); });
}
// function 161000
Value w19108(const Call& c) { (void)c;     Value x_105178 = c[0]; 
return Value(!truthy(({ const Value t261671 = regex(TX(16214), ""); ({ const Value t261672[] = {get(get(x_105178, NM(581), SITE(171320)), NM(879), SITE(171321))}; invoke(t261671, NM(225), SITE(171322), t261672, uint32_t(1)); }); })));
}
// waiting 161116
Value w19178(const Call& c) { Globals& G = *now_; (void)c;     Value s2_105298 = c[0]; 
return ({ const Value t262041 = G.TALE_5184; ({ const Value t262042[] = {s2_105298}; invoke(t262041, NM(2043), SITE(171743), t262042, uint32_t(1)); }); });
}
// function 162008
Value w19267(const Call& c) { (void)c;     Value c2_105501 = c[0]; 
return ({ const Value t262641 = c2_105501; ({ const Value t262642[] = {TX(3829), Value(function(w19268, "", 1, {c2_105501}, 2))}; invoke(t262641, NM(2264), SITE(172507), t262642, uint32_t(2)); }); });
}
// function 162094
Value w19296(const Call& c) { (void)c;     Value c2_105561 = c[0]; 
const Value t262782 = listOf(({ const Value t262781 = get(get(c2_105561, NM(77), SITE(172674)), NM(3994), SITE(172675)); truthy(t262781) ? t262781 : listed({get(get(c2_105561, NM(663), SITE(172676)), NM(1572), SITE(172677)), Value(2.0)}); })); Value a2_105562 = element(t262782, 0.0); Value b_105563 = element(t262782, 1.0); double u_105564 = (num(get(c2_105561, NM(147), SITE(172678))) * 2.1); Value X_105565 = add(add(a2_105562, Value((std::cos(u_105564) * 0.22))), Value((0.05 * std::sin((u_105564 * 3.7))))); Value Y_105566 = add(b_105563, Value((std::sin((u_105564 * 1.31)) * 0.15)));
(void)({ const Value t262783 = get(c2_105561, NM(236), SITE(172679)); ({ const Value t262784[] = {({ const Value t262785 = c2_105561; ({ const Value t262786[] = {X_105565}; invoke(t262785, NM(108), SITE(172680), t262786, uint32_t(1)); }); }), Value(({ Value t262787 = get(get(c2_105561, NM(549), SITE(172681)), NM(113), SITE(172682)); (num(t262787) - (num(Y_105566) * num(get(get(c2_105561, NM(549), SITE(172683)), NM(158), SITE(172684))))); })), Value(function(w19297, "", 1, {c2_105561}, 2))}; invoke(t262783, NM(53), SITE(172685), t262784, uint32_t(3)); }); });
return undefined;
}
// function 162595
Value w19358(const Call& c) { (void)c;     Value p2_105761 = c[0]; 
return ({ const Value t263310 = p2_105761; ({ const Value t263311[] = {Value((-0.21)), Value((-0.3)), Value(function(w19359, "", 1, {}, 2))}; invoke(t263310, NM(447), SITE(173200), t263311, uint32_t(3)); }); });
}
// fits 162894
Value w19428(const Call& c) { (void)c;     Value G17_105848 = c[0]; 
return get(G17_105848, NM(957), SITE(173283));
}
// function 162999
Value w19436(const Call& c) { Globals& G = *now_; (void)c;   const double R4_105878 = num(c.fn->held_()[0]);  Value p2_105880 = c[0]; 
(void)({ const Value t263587 = p2_105880; ({ const Value t263588[] = {Value((-0.066)), Value(0.2), Value(0.132), Value(0.24), TX(1687)}; invoke(t263587, NM(152), SITE(173368), t263588, uint32_t(5)); }); });
{ double e_105881 = 0.0;
for (; (e_105881 < 9.0); (e_105881 = (e_105881 + 1.0))) {
(void)({ const Value t263590 = p2_105880; ({ const Value t263591[] = {listed({listed({Value((-0.078)), Value((0.225 + (e_105881 * 0.024)))}), listed({Value(0.078), Value((0.225 + (e_105881 * 0.024)))})}), TX(4054), Value(0.009)}; invoke(t263590, NM(198), SITE(173369), t263591, uint32_t(3)); }); });
} }
(void)({ const Value t263592 = p2_105880; ({ const Value t263593[] = {listed({listed({Value((-0.085)), Value(0.44)}), listed({Value(0.085), Value(0.44)}), listed({Value(0.07), Value(R4_105878)}), listed({Value((-0.07)), Value(R4_105878)})}), TX(16474)}; invoke(t263592, NM(236), SITE(173370), t263593, uint32_t(2)); }); });
for (Walk t263594(listed({Value((-0.048)), Value(0.048)})); t263594.next();) { Value q2_105882 = t263594.now();
{
(void)({ const Value t263595 = p2_105880; ({ const Value t263596[] = {listed({listed({Value((num(q2_105882) * 0.75)), Value(0.15)}), listed({q2_105882, Value(0.47)})}), TX(1712), Value(0.013)}; invoke(t263595, NM(270), SITE(173371), t263596, uint32_t(3)); }); });
(void)({ const Value t263597 = p2_105880; ({ const Value t263598[] = {Value((num(q2_105882) - 0.025)), Value(0.5), Value(0.05), Value(0.06), TX(1680), Value(1.0), Value(0.012)}; invoke(t263597, NM(152), SITE(173372), t263598, uint32_t(7)); }); });
}
}
(void)({ const Value t263599 = p2_105880; ({ const Value t263600[] = {Value((-0.02)), Value(0.44), Value(0.04), Value(0.03), G.BRASS_5275, Value(0.0)}; invoke(t263599, NM(152), SITE(173373), t263600, uint32_t(6)); }); });
return undefined;
}
// state 163600
Value w19507(const Call& c) { Globals& G = *now_; (void)c;     Value shop2_106095 = c[0]; Value s2_106096 = c[1]; Value r_106097 = c[2]; Value touch2_106098 = c[3]; Value n3_106099 = c[4]; 
Value cold3_106100 = ({ const Value t264104 = ({ const Value t264103 = ({ const Value t264102 = get(get(shop2_106095, NM(581), SITE(173739)), NM(1005), SITE(173740)); truthy(t264102) ? t264102 : get(get(shop2_106095, NM(182), SITE(173741)), NM(1767), SITE(173742)); }); truthy(t264103) ? t264103 : get(get(shop2_106095, NM(441), SITE(173743)), NM(87), SITE(173744)); }); truthy(t264104) ? t264104 : Value(!truthy(get(get(shop2_106095, NM(441), SITE(173745)), NM(957), SITE(173746)))); }); Value G17_106101 = get(shop2_106095, NM(441), SITE(173747)); Value run9_106102 = get(shop2_106095, NM(351), SITE(173748)); double x_106103 = (truthy(get(G17_106101, NM(582), SITE(173753))) ? ({ Value t264105 = get(G17_106101, NM(1972), SITE(173749)); Jmax(num(t264105), num(add(get(G17_106101, NM(563), SITE(173750)), Value(0.3)))); }) : ({ Value t264106 = add(get(G17_106101, NM(1972), SITE(173751)), Value(0.1)); Jmin(num(t264106), (num(get(G17_106101, NM(561), SITE(173752))) - 0.35)); })); Value lid6_106104 = ({ const bool t264108 = (!truthy(cold3_106100) && !truthy(get(get(shop2_106095, NM(581), SITE(173754)), NM(388), SITE(173755)))); !t264108 ? Value(t264108) : ({ const Value t264107[] = {shop2_106095, Value(x_106103)}; call(G.lidAt_5307, undefined, t264107, uint32_t(2)); }); });
if (truthy(({ const Value t264109 = run9_106102; !truthy(t264109) ? t264109 : Value(!truthy(get(get(shop2_106095, NM(182), SITE(173756)), NM(1767), SITE(173757)))); }))) {
(void)({ const double t264110 = 1.0; set(get(shop2_106095, NM(182), SITE(173758)), NM(1767), Value(t264110), SITE(173759)); t264110; });
}
if ((equal(({ Value t264112; t264112 = ({ const Value t264113 = run9_106102; if (t264113.none()) goto L264111; get(t264113, NM(49), SITE(173760)); }); L264111: t264112; }), TX(2787)) && ({ Value t264114 = get(run9_106102, NM(878), SITE(173761)); less(t264114, Value((num(get(run9_106102, NM(58), SITE(173762))) - 0.5)), 1); }))) {
(void)({ const double t264115 = 0.0; set(get(shop2_106095, NM(182), SITE(173763)), NM(1767), Value(t264115), SITE(173764)); t264115; });
}
return made(SHAPE(2633), {(equal(r_106097, TX(16556)) ? TX(3993) : (truthy(({ const Value t264116 = lid6_106104; !truthy(t264116) ? t264116 : Value(!truthy(run9_106102)); })) ? TX(1164) : TX(3993))), ({ const Value t264118 = lid6_106104; !truthy(t264118) ? t264118 : ({ Arr* t264117 = array(2); t264117->push(Value(x_106103)); spread(t264117, lid6_106104); Value{t264117}; }); }), Value((less(({ const Value t264119[] = {TX(3993)}; call(touch2_106098, undefined, t264119, uint32_t(1)); }), Value(5.0), 0) || less(({ const Value t264120[] = {TX(967)}; call(touch2_106098, undefined, t264120, uint32_t(1)); }), Value(5.0), 0))), Value(less(({ const Value t264121[] = {TX(3991)}; call(touch2_106098, undefined, t264121, uint32_t(1)); }), Value(6.0), 0)), Value(less(({ const Value t264122[] = {TX(3983)}; call(touch2_106098, undefined, t264122, uint32_t(1)); }), Value(5.0), 0)), Value(0.0), Value((truthy(double(i32(num(({ const Value t264123[] = {TX(16557)}; call(n3_106099, undefined, t264123, uint32_t(1)); }))) & i32(1.0))) ? 0.04 : 1.0)), Value((truthy(double(i32(num(({ const Value t264124[] = {TX(16558)}; call(n3_106099, undefined, t264124, uint32_t(1)); }))) & i32(1.0))) ? 0.04 : 1.0)), Value(Jmax(0.0, (1.0 - (num(({ const Value t264125[] = {TX(16557)}; call(touch2_106098, undefined, t264125, uint32_t(1)); })) / 4.0)))), Value(Jmax(0.0, (1.0 - (num(({ const Value t264126[] = {TX(16558)}; call(touch2_106098, undefined, t264126, uint32_t(1)); })) / 4.0)))), Value((equal(r_106097, TX(9)) || (less(({ const Value t264127[] = {TX(3986)}; call(touch2_106098, undefined, t264127, uint32_t(1)); }), Value(2.2), 0) && (Jmod(num(({ const Value t264128[] = {TX(3986)}; call(n3_106099, undefined, t264128, uint32_t(1)); })), 5.0) == 0.0)))), Value(equal(r_106097, TX(1794))), (equal(r_106097, TX(134)) ? Value(1.0) : ({ 0.0; undefined; })), Value(equal(r_106097, TX(7336))), Value(equal(r_106097, TX(16556))), Value(equal(r_106097, TX(16559))), Value(less(({ const Value t264129[] = {TX(16560)}; call(touch2_106098, undefined, t264129, uint32_t(1)); }), Value(8.0), 0)), Value(equal(r_106097, TX(16559))), Value(equal(r_106097, TX(3947))), Value(equal(r_106097, TX(16561))), Value(equal(r_106097, TX(16562))), Value(0.0)});
}
// things17 163606
Value w19508(const Call& c) { Globals& G = *now_; (void)c;     Value shop2_106105 = c[0]; 
Value V4_106106 = get(shop2_106105, NM(549), SITE(173765)); Value P15_106107 = get(shop2_106105, NM(463), SITE(173766)); Value s2_106108 = ({ const Value t264130 = get(shop2_106105, NM(194), SITE(173767)); truthy(t264130) ? t264130 : Value(object()); }); Value l_106109 = listed({made(SHAPE(2634), {TX(16560), ({ const Value t264131 = V4_106106; ({ const Value t264132[] = {Value((num(get(P15_106107, NM(2254), SITE(173768))) - 0.36))}; invoke(t264131, NM(108), SITE(173769), t264132, uint32_t(1)); }); }), ({ Value t264133 = get(V4_106106, NM(8), SITE(173770)); add(t264133, Value((0.14 * num(get(V4_106106, NM(158), SITE(173771)))))); }), Value((0.74 * num(get(V4_106106, NM(158), SITE(173772))))), Value((0.4 * num(get(V4_106106, NM(158), SITE(173773)))))}), made(SHAPE(2634), {TX(842), ({ const Value t264134 = V4_106106; ({ const Value t264135[] = {Value((num(get(P15_106107, NM(1709), SITE(173774))) - 0.8))}; invoke(t264134, NM(108), SITE(173775), t264135, uint32_t(1)); }); }), Value(({ Value t264137 = get(V4_106106, NM(113), SITE(173776)); (num(t264137) - ({ double t264136 = (G.HIGH6_5267 - 0.3); (t264136 * num(get(V4_106106, NM(158), SITE(173777)))); })); })), Value((1.6 * num(get(V4_106106, NM(158), SITE(173778))))), Value((0.4 * num(get(V4_106106, NM(158), SITE(173779)))))})});
(void)({ const Value t264138 = get(P15_106107, NM(273), SITE(173780)); ({ const Value t264139[] = {Value(function(w19509, "", 2, {l_106109, V4_106106}, 2))}; invoke(t264138, NM(21), SITE(173781), t264139, uint32_t(1)); }); });
if (truthy(({ const bool t264140 = equal(get(s2_106108, NM(2262), SITE(173782)), TX(1164)); !t264140 ? Value(t264140) : get(s2_106108, NM(700), SITE(173783)); }))) {
(void)({ const Value t264141 = l_106109; ({ const Value t264142[] = {made(SHAPE(2634), {TX(967), ({ const Value t264143 = V4_106106; ({ const Value t264144[] = {Value((num(element(get(s2_106108, NM(700), SITE(173784)), 0.0)) - 0.28))}; invoke(t264143, NM(108), SITE(173785), t264144, uint32_t(1)); }); }), Value(({ Value t264147 = get(V4_106106, NM(8), SITE(173786)); (num(t264147) - ({ Value t264146 = add(({ Value t264145 = element(get(s2_106108, NM(700), SITE(173787)), 1.0); add(t264145, Value(G.DECK3_5271)); }), Value(0.3)); (num(t264146) * num(get(V4_106106, NM(158), SITE(173788)))); })); })), Value((0.56 * num(get(V4_106106, NM(158), SITE(173789))))), Value((0.34 * num(get(V4_106106, NM(158), SITE(173790)))))})}; invoke(t264141, NM(2), SITE(173791), t264142, uint32_t(1)); }); });
}
return l_106109;
}
// mine4 163678
Value w19512(const Call& c) { (void)c;     Value a2_106117 = c[0]; Value more7_106118 = c[1]; 
return ({ Obj* t264170 = object(3); copyInto(t264170, a2_106117); t264170->put(NM(261), ({ const Value t264171 = get(a2_106117, NM(261), SITE(173807)); ({ const Value t264172[] = {Value(function(w19513, "", 1, {}, 2))}; invoke(t264171, NM(16), SITE(173808), t264172, uint32_t(1)); }); })); t264170->put(NM(53), Value(function(w19514, "at", 1, {a2_106117, more7_106118}, 2))); Value{t264170}; });
}
// function 163869
Value w19561(const Call& c) { Globals& G = *now_; (void)c;     Value c2_106226 = c[0]; 
const Value t264444 = c2_106226; needObject(t264444); Value P15_106227 = get(t264444, NM(663), SITE(173986)); double a2_106228 = (num(get(P15_106227, NM(154), SITE(173987))) - 0.9); Value k_106229 = ({ const Value t264445[] = {TX(1000), Value((num(get(P15_106227, NM(12), SITE(173988))) - 0.5))}; construct(G.Way2_5242, t264445, uint32_t(2)); }); Value h4_106230 = ({ const Value t264446[] = {TX(2930), get(P15_106227, NM(465), SITE(173989))}; construct(G.Way2_5242, t264446, uint32_t(2)); });
(void)({ const Value t264449 = ({ const Value t264447 = k_106229; ({ const Value t264448[] = {add(get(P15_106227, NM(465), SITE(173990)), Value(0.85)), Value(1.2)}; invoke(t264447, NM(945), SITE(173991), t264448, uint32_t(2)); }); }); ({ const Value t264450[] = {Value((-1.0))}; invoke(t264449, NM(674), SITE(173992), t264450, uint32_t(1)); }); });
Value t0_106231 = get(k_106229, NM(147), SITE(173993));
(void)({ const Value t264459 = ({ const Value t264457 = ({ const Value t264455 = ({ const Value t264453 = ({ const Value t264451 = k_106229; ({ const Value t264452[] = {TX(62), Value(2.2)}; invoke(t264451, NM(949), SITE(173994), t264452, uint32_t(2)); }); }); ({ const Value t264454[] = {TX(64), Value(7.4)}; invoke(t264453, NM(949), SITE(173995), t264454, uint32_t(2)); }); }); ({ const Value t264456[] = {TX(983), Value(1.6)}; invoke(t264455, NM(949), SITE(173996), t264456, uint32_t(2)); }); }); ({ const Value t264458[] = {Value((num(get(P15_106227, NM(12), SITE(173997))) - 0.5)), Value(1.5)}; invoke(t264457, NM(945), SITE(173998), t264458, uint32_t(2)); }); }); ({ const Value t264460[] = {Value(1.0)}; invoke(t264459, NM(75), SITE(173999), t264460, uint32_t(1)); }); });
(void)({ const Value t264473 = ({ const Value t264471 = ({ const Value t264469 = ({ const Value t264467 = ({ const Value t264465 = ({ const Value t264463 = ({ const Value t264461 = h4_106230; ({ const Value t264462[] = {t0_106231}; invoke(t264461, NM(962), SITE(174000), t264462, uint32_t(1)); }); }); ({ const Value t264464[] = {Value(1.0)}; invoke(t264463, NM(674), SITE(174001), t264464, uint32_t(1)); }); }); ({ const Value t264466[] = {TX(997), Value(2.4)}; invoke(t264465, NM(949), SITE(174002), t264466, uint32_t(2)); }); }); ({ const Value t264468[] = {TX(717), Value(6.0), made(SHAPE(121), {TX(664), TX(4116)})}; invoke(t264467, NM(949), SITE(174003), t264468, uint32_t(3)); }); }); ({ const Value t264470[] = {TX(861), Value(1.6)}; invoke(t264469, NM(949), SITE(174004), t264470, uint32_t(2)); }); }); ({ const Value t264472[] = {TX(807), Value(1.6)}; invoke(t264471, NM(949), SITE(174005), t264472, uint32_t(2)); }); }); invoke(t264473, NM(75), SITE(174006), nullptr, uint32_t(0)); });
return made(SHAPE(2635), {({ const Value t264474[] = {k_106229, h4_106230}; call(G.longest_5243, undefined, t264474, uint32_t(2)); }), listed({listed({add(t0_106231, Value(0.2)), TX(1000), TX(16579)}), listed({add(t0_106231, Value(2.6)), TX(2930), TX(16580)}), listed({add(t0_106231, Value(8.4)), TX(2930), TX(16581)})}), Value(array()), Value(function(w19562, "at", 1, {h4_106230, k_106229}, 2))});
}
// function 163887
Value w19565(const Call& c) { Globals& G = *now_; (void)c;     Value c2_106240 = c[0]; 
const Value t264512 = c2_106240; needObject(t264512); Value P15_106241 = get(t264512, NM(663), SITE(174030)); Value w_106242 = ({ const Value t264513[] = {TX(2930), get(P15_106241, NM(465), SITE(174031))}; construct(G.Way2_5242, t264513, uint32_t(2)); });
(void)({ const Value t264524 = ({ const Value t264522 = ({ const Value t264520 = ({ const Value t264518 = ({ const Value t264516 = ({ const Value t264514 = w_106242; ({ const Value t264515[] = {Value(1.0)}; invoke(t264514, NM(674), SITE(174032), t264515, uint32_t(1)); }); }); ({ const Value t264517[] = {TX(982), Value(4.2), made(SHAPE(118), {TX(736)})}; invoke(t264516, NM(949), SITE(174033), t264517, uint32_t(3)); }); }); ({ const Value t264519[] = {TX(1044), Value(2.0)}; invoke(t264518, NM(949), SITE(174034), t264519, uint32_t(2)); }); }); ({ const Value t264521[] = {TX(977), Value(2.4), made(SHAPE(121), {TX(4356), TX(4111)})}; invoke(t264520, NM(949), SITE(174035), t264521, uint32_t(3)); }); }); ({ const Value t264523[] = {TX(861), Value(1.4)}; invoke(t264522, NM(949), SITE(174036), t264523, uint32_t(2)); }); }); invoke(t264524, NM(75), SITE(174037), nullptr, uint32_t(0)); });
return made(SHAPE(2635), {get(w_106242, NM(147), SITE(174038)), listed({listed({Value(5.6), TX(2930), TX(16585)})}), Value(array()), Value(function(w19566, "at", 1, {w_106242}, 2))});
}
// LIVE 163950
Value w19606(const Call& c) { Globals& G = *now_; (void)c;      
return G.LIVE8_5342;
}
// function 164594
Value w19676(const Call& c) { (void)c;   const Value p_106400 = c.fn->held_()[0];  Value q2_106406 = c[0]; Value n3_106407 = c[1]; 
(void)({ const Value t264970 = p_106400; ({ const Value t264971[] = {q2_106406, Value(0.14), Value((0.735 - (num(n3_106407) * 0.05))), Value(0.036), TX(4286), TX(12)}; invoke(t264970, NM(147), SITE(174421), t264971, uint32_t(6)); }); });
return undefined;
}
// function 165141
Value w19728(const Call& c) { (void)c;   const Value c2_106535 = c.fn->held_()[0];  Value p_106536 = c[0]; 
(void)({ const Value t265360 = p_106536; ({ const Value t265361[] = {Value(0.0), Value(0.0), Value(0.16), Value(0.085), TX(233), Value(1.0), Value(0.012)}; invoke(t265360, NM(152), SITE(174663), t265361, uint32_t(7)); }); });
if (truthy(get(get(c2_106535, NM(77), SITE(174664)), NM(4023), SITE(174665)))) {
{
Value d_106537 = ({ const Value t265362 = get(get(c2_106535, NM(77), SITE(174666)), NM(2277), SITE(174667)); truthy(t265362) ? t265362 : construct(global(NM(529), SITE(174668)), nullptr, uint32_t(0)); });
(void)({ const Value t265363 = p_106536; ({ const Value t265364[] = {glue({({ const Value t265365 = d_106537; invoke(t265365, NM(1293), SITE(174669), nullptr, uint32_t(0)); }), TX(119), ({ const Value t265367 = Value(toStr(({ const Value t265366 = d_106537; invoke(t265366, NM(1294), SITE(174670), nullptr, uint32_t(0)); }))); ({ const Value t265368[] = {Value(2.0), TX(10)}; invoke(t265367, NM(1015), SITE(174671), t265368, uint32_t(2)); }); })}), Value(0.08), Value(0.022), Value(0.05), TX(16714)}; invoke(t265363, NM(147), SITE(174672), t265364, uint32_t(5)); }); });
}
} else {
if ((Jmod(num(get(c2_106535, NM(147), SITE(174673))), 1.2) < 0.7)) {
(void)({ const Value t265369 = p_106536; ({ const Value t265370[] = {TX(16715), Value(0.08), Value(0.022), Value(0.05), TX(16714)}; invoke(t265369, NM(147), SITE(174674), t265370, uint32_t(5)); }); });
}
}
return undefined;
}
// weeks2 165181
Value w19737(const Call& c) { (void)c;     Value q2_106558 = c[0]; Value s2_106559 = c[1]; Value L3_106560 = c[2]; 
return made(SHAPE(2652), {Value(Jmod((std::floor((((num(({ const Value t265420 = get(q2_106558, NM(1957), SITE(174738)); truthy(t265420) ? t265420 : Value(1.0); })) - 1.0) / 20.0) * 12.0)) + 11.0), 12.0)), Value(Jmod(num(s2_106559), 4.0)), Value(!(Jmod(num(s2_106559), 3.0) == 1.0))});
}
// function 165363
Value w19763(const Call& c) { (void)c;   const Value P15_106627 = c.fn->held_()[0];  Value p_106630 = c[0]; 
return ({ const Value t265638 = p_106630; ({ const Value t265639[] = {add(get(P15_106627, NM(465), SITE(174891)), Value(0.52)), Value(1.5), Value(function(w19764, "", 1, {}, 2))}; invoke(t265638, NM(447), SITE(174892), t265639, uint32_t(3)); }); });
}
// at 165397
Value w19775(const Call& c) { (void)c;   const Value w_106657 = c.fn->held_()[0];  Value t_106659 = c[0]; 
return made(SHAPE(2640), {({ const Value t265719 = w_106657; ({ const Value t265720[] = {t_106659}; invoke(t265719, NM(53), SITE(174953), t265720, uint32_t(1)); }); })});
}
// function 167613
Value w20010(const Call& c) { Globals& G = *now_; (void)c;     Value c2_107278 = c[0]; 
const Value t267144 = c2_107278; needObject(t267144); Value P15_107279 = get(t267144, NM(663), SITE(175854)); Value G17_107280 = get(t267144, NM(441), SITE(175855)); double d_107281 = (truthy(get(G17_107280, NM(582), SITE(175856))) ? (-1.0) : 1.0); double x_107282 = (truthy(get(G17_107280, NM(582), SITE(175861))) ? ({ double t267145 = (num(get(G17_107280, NM(1972), SITE(175857))) - 0.55); Jmax(t267145, num(get(P15_107279, NM(465), SITE(175858)))); }) : ({ double t267146 = (num(get(G17_107280, NM(561), SITE(175859))) - 0.15); Jmin(t267146, num(add(get(G17_107280, NM(1972), SITE(175860)), Value(0.62)))); })); Value w_107283 = ({ const Value t267147[] = {TX(2929), get(P15_107279, NM(465), SITE(175862))}; construct(G.Way2_5242, t267147, uint32_t(2)); });
(void)({ const Value t267150 = ({ const Value t267148 = w_107283; ({ const Value t267149[] = {Value(x_107282)}; invoke(t267148, NM(945), SITE(175863), t267149, uint32_t(1)); }); }); ({ const Value t267151[] = {Value((-d_107281))}; invoke(t267150, NM(674), SITE(175864), t267151, uint32_t(1)); }); });
Value t0_107284 = get(w_107283, NM(147), SITE(175865));
(void)({ const Value t267160 = ({ const Value t267158 = ({ const Value t267156 = ({ const Value t267154 = ({ const Value t267152 = w_107283; ({ const Value t267153[] = {TX(1165), Value(2.6), made(SHAPE(921), {made(SHAPE(1017), {Value(0.62)})})}; invoke(t267152, NM(949), SITE(175866), t267153, uint32_t(3)); }); }); ({ const Value t267155[] = {TX(983), Value(1.8), made(SHAPE(921), {made(SHAPE(1017), {Value(0.1)})})}; invoke(t267154, NM(949), SITE(175867), t267155, uint32_t(3)); }); }); ({ const Value t267157[] = {TX(1044), Value(1.8)}; invoke(t267156, NM(949), SITE(175868), t267157, uint32_t(2)); }); }); ({ const Value t267159[] = {get(P15_107279, NM(465), SITE(175869))}; invoke(t267158, NM(945), SITE(175870), t267159, uint32_t(1)); }); }); invoke(t267160, NM(75), SITE(175871), nullptr, uint32_t(0)); });
return made(SHAPE(2635), {get(w_107283, NM(147), SITE(175872)), listed({listed({add(t0_107284, Value(2.9)), TX(2929), TX(16882)})}), listed({listed({add(t0_107284, Value(2.7)), TX(3980), Value(0.0), Value(0.6)})}), Value(function(w20011, "at", 1, {w_107283, t0_107284}, 2))});
}
// at 167821
Value w20069(const Call& c) { (void)c;   const Value w_107459 = c.fn->held_()[0]; const double b_107456 = num(c.fn->held_()[1]); const double UP3_107457 = num(c.fn->held_()[2]); const Value t3_107460 = c.fn->held_()[3]; const double DOWN4_107461 = num(c.fn->held_()[4]);  Value t_107464 = c[0]; 
return made(SHAPE(2703), {({ const Value t267635 = w_107459; ({ const Value t267636[] = {t_107464}; invoke(t267635, NM(53), SITE(176240), t267636, uint32_t(1)); }); }), made(SHAPE(272), {Value(f20068(t_107464, b_107456, UP3_107457, t3_107460, DOWN4_107461))}), Value(f20068(t_107464, b_107456, UP3_107457, t3_107460, DOWN4_107461))});
}
// function 168676
Value w20182(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[0];    const Value t268599 = listOf(c[0]); Value t_107747 = element(t268599, 0.0); Value w_107748 = element(t268599, 1.0); Value when2_107749 = element(t268599, 2.0); 
return listed({t_107747, w_107748, (truthy(element(G.BY_5480, when2_107749)) ? when2_107749 : ({ Value t268602 = ({ const Value t268601 = get(self, NM(2671), SITE(177162)); Value t268600 = get(t268601, NM(2094), SITE(177160)); if (!truthy(t268600)) { t268600 = Value(object()); set(t268601, NM(2094), t268600, SITE(177161)); } t268600; }); f6142(t268602, w_107748, when2_107749, get(get(self, NM(182), SITE(177163)), NM(140), SITE(177164)), undefined); }))});
}
// function 169021
Value w20242(const Call& c) { (void)c;   const Value G17_107880 = c.fn->held_()[0]; const double up6_107888 = num(c.fn->held_()[1]);  Value p2_107930 = c[0]; 
return ({ const Value t269442 = p2_107930; ({ const Value t269443[] = {get(G17_107880, NM(1972), SITE(177982)), Value(0.0), Value(function(w20243, "", 1, {Value(up6_107888), G17_107880}, 2))}; invoke(t269442, NM(447), SITE(177983), t269443, uint32_t(3)); }); });
}
// at14 169916
Value w20402(const Call& c) { (void)c;     Value d_108353 = c[0]; Value o_108354 = c[1]; 
return ({ Obj* t270373 = object(6); t270373->put(NM(135), get(d_108353, NM(135), SITE(178847))); t270373->put(NM(1049), get(d_108353, NM(1049), SITE(178848))); t270373->put(NM(1957), get(d_108353, NM(1957), SITE(178849))); t270373->put(NM(1365), get(d_108353, NM(1365), SITE(178850))); t270373->put(NM(435), TX(2243)); copyInto(t270373, o_108354); Value{t270373}; });
}
// clamp47 169962
Value w20409(const Call& c) { (void)c;     Value x_108361 = c[0]; Value a2_108362 = c[1]; Value b_108363 = c[2]; 
return (less(x_108361, a2_108362, 0) ? a2_108362 : (less(x_108361, b_108363, 1) ? b_108363 : x_108361));
}
// step 170009
Value w20415(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;  const Value HOMECLASS = homeOf(c); Value dt_108379 = c[0]; 
if (!truthy(({ const Value t270457 = self; invoke(t270457, NM(1215), SITE(178928), nullptr, uint32_t(0)); }))) {
return undefined;
}
Value r_108380 = get(self, NM(351), SITE(178929)); Value a2_108381 = get(r_108380, NM(878), SITE(178930));
(void)({ const Value t270458[] = {dt_108379}; call(superGet(HOMECLASS, NM(413), false, self), self, t270458, uint32_t(1)); });
if (truthy(({ const Value t270461 = ({ const Value t270459 = get(r_108380, NM(971), SITE(178931)); !truthy(t270459) ? t270459 : Value(less(a2_108381, get(r_108380, NM(971), SITE(178932)), 0)); }); !truthy(t270461) ? t270461 : Value(({ Value t270460 = get(r_108380, NM(878), SITE(178933)); less(t270460, get(r_108380, NM(971), SITE(178934)), 3); })); }))) {
(void)({ Value t270463; t270463 = ({ const Value t270464 = get(self, NM(3683), SITE(178935)); const Value t270465 = get(t270464, NM(1893), SITE(178936)); if (t270465.none()) goto L270462; ({ const Value t270466[] = {Value(false)}; call(t270465, t270464, t270466, uint32_t(1)); }); }); L270462: t270463; });
}
return undefined;
}
// hem 170289
double f20467(Value a2_108536, Value u_108529) { 
return ({ double t270918 = ({ double t270915 = (0.2 + (0.035 * std::sin((num(a2_108536) * 5.1)))); (t270915 + (0.02 * std::sin(((num(a2_108536) * 11.0) + 1.0)))); }); (t270918 + ({ double t270917 = (0.05 * std::sin(({ double t270916 = (num(u_108529) * 9.0); (t270916 + (num(a2_108536) * 2.0)); }))); (t270917 * Jmin(1.0, (num(u_108529) * 6.0))); })); });
}
// function 170443
Value w20477(const Call& c) { Globals& G = *now_; (void)c;   const Value b_108588 = c.fn->held_()[0]; const Value y_108624 = c.fn->held_()[1];  Value __108625 = c[0]; Value i_108626 = c[1]; 
return listed({({ const Value t271093[] = {element(b_108588, 0.0), element(b_108588, 1.0), Value((num(i_108626) / 23.0))}; call(G.mix34_5599, undefined, t271093, uint32_t(3)); }), add(y_108624, Value((0.05 * std::sin(num(add(Value((num(i_108626) * 1.3)), y_108624))))))});
}
// function 170614
Value w20509(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_108753 = c.fn->held_()[0];  Value a2_108758 = c[0]; Value n3_108759 = c[1]; 
Value o_108760 = ({ const Value t271368 = G.lot3_5638; ({ const Value t271369[] = {c2_108753, n3_108759}; invoke(t271368, NM(126), SITE(179444), t271369, uint32_t(2)); }); });
return (less(o_108760, Value(0.01), 0) ? Value(array()) : listed({listed({a2_108758, Value(3.6), Value(2.6), Value(2.6), listed({Value(255.0), Value(236.0), Value(200.0)}), Value((0.5 * num(o_108760)))}), listed({Value((num(a2_108758) - 0.3)), Value(0.7), Value(3.0), Value(1.9), listed({Value(255.0), Value(236.0), Value(200.0)}), Value((0.78 * num(o_108760)))}), listed({a2_108758, Value((-0.6)), Value(2.7), Value(0.75), listed({Value(255.0), Value(236.0), Value(200.0)}), Value((0.6 * num(o_108760)))})}));
}
// function 170644
Value w20515(const Call& c) { (void)c;   const double o_108788 = num(c.fn->held_()[0]);  Value h4_108790 = c[0]; 
return ({ const Value t271445 = add(TX(10), ({ const Value t271443 = Value(double(i32((num(({ const Value t271442[] = {h4_108790, Value(16.0)}; call(global(NM(1135), SITE(179485)), undefined, t271442, uint32_t(2)); })) * o_108788)) | i32(0.0))); ({ const Value t271444[] = {Value(16.0)}; invoke(t271443, NM(1014), SITE(179486), t271444, uint32_t(1)); }); })); ({ const Value t271446[] = {Value((-2.0))}; invoke(t271445, NM(226), SITE(179487), t271446, uint32_t(1)); }); });
}
// wheel6 170679
Value f20520(Value a2_108803, Value two8_108804, Value p_108797, Value roll4_108800) { Globals& G = *now_; 
(void)({ const Value t271539 = p_108797; ({ const Value t271540[] = {a2_108803, get(G.TRUCK2_5645, NM(152), SITE(179556)), get(G.TRUCK2_5645, NM(152), SITE(179557)), TX(17192)}; invoke(t271539, NM(137), SITE(179558), t271540, uint32_t(4)); }); });
(void)({ const Value t271541 = p_108797; ({ const Value t271542[] = {a2_108803, get(G.TRUCK2_5645, NM(152), SITE(179559)), Value(0.26), TX(17193)}; invoke(t271541, NM(137), SITE(179560), t271542, uint32_t(4)); }); });
(void)({ const Value t271543 = p_108797; ({ const Value t271544[] = {a2_108803, get(G.TRUCK2_5645, NM(152), SITE(179561)), Value((truthy(two8_108804) ? 0.17 : 0.21)), (truthy(two8_108804) ? TX(5568) : TX(4518))}; invoke(t271543, NM(137), SITE(179562), t271544, uint32_t(4)); }); });
(void)({ const Value t271545 = p_108797; ({ const Value t271546[] = {a2_108803, get(G.TRUCK2_5645, NM(152), SITE(179563)), Value(0.06), TX(1687)}; invoke(t271545, NM(137), SITE(179564), t271546, uint32_t(4)); }); });
{ double i_108805 = 0.0;
for (; (i_108805 < 6.0); (i_108805 = (i_108805 + 1.0))) {
{
double e_108806 = (({ double t271548 = (i_108805 / 6.0); (t271548 * num(G.TAU82_5596)); }) - num(roll4_108800));
(void)({ const Value t271549 = p_108797; ({ const Value t271550[] = {add(a2_108803, Value((std::cos(e_108806) * 0.215))), add(get(G.TRUCK2_5645, NM(152), SITE(179565)), Value((std::sin(e_108806) * 0.215))), Value(0.018), TX(17078), Value(0.0)}; invoke(t271549, NM(137), SITE(179566), t271550, uint32_t(5)); }); });
}
} }
return undefined;
}
// function 171737
Value w20639(const Call& c) { (void)c;   const double w_109323 = num(c.fn->held_()[0]); const double h4_109324 = num(c.fn->held_()[1]); const double mouth2_109327 = num(c.fn->held_()[2]); const double rot_109325 = num(c.fn->held_()[3]);  Value p_109356 = c[0]; 
return ({ const Value t273101 = p_109356; ({ const Value t273102[] = {Value(0.0), Value(0.0), Value(function(w20640, "", 1, {Value(w_109323), Value(h4_109324), Value(mouth2_109327)}, 2)), Value(rot_109325)}; invoke(t273101, NM(447), SITE(180891), t273102, uint32_t(4)); }); });
}
// function 171827
Value w20658(const Call& c) { (void)c;     Value k_109432 = c[0]; 
return listed({k_109432, listed({TX(17355), TX(17356)})});
}
// slips 172183
Value w20702(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_109556 = c[0]; 
Value l_109557 = (truthy(lengthOf(get(get(self, NM(663), SITE(181294)), NM(2049), SITE(181295)), SITE(181296))) ? get(get(self, NM(663), SITE(181288)), NM(2049), SITE(181289)) : (truthy(get(get(self, NM(232), SITE(181292)), NM(3881), SITE(181293))) ? listed({listed({Value((-9.0)), TX(17398), Value((-num(get(get(self, NM(232), SITE(181290)), NM(3881), SITE(181291)))))})}) : Value(array()))); Value n3_109558 = lengthOf(l_109557, SITE(181297)); double gap3_109559 = Jmin(0.185, ((G.WIDE13_5685 - 0.03) / Jmax(1.0, num(n3_109558)))); Value size2_109560 = ({ const Value t273617[] = {Value(({ double t273619 = (14.0 * Jmin(2.0, num(({ const Value t273618 = get(self, NM(2638), SITE(181298)); truthy(t273618) ? t273618 : Value(1.0); })))); (t273619 / num(get(self, NM(158), SITE(181299)))); })), Value(0.03), Value(0.042)}; call(G.clamp50_5680, undefined, t273617, uint32_t(3)); });
(void)({ const Value t273620 = l_109557; ({ const Value t273621[] = {Value(function(w20703, "", 2, {n3_109558, Value(gap3_109559), p_109556, size2_109560, self}, 2))}; invoke(t273620, NM(21), SITE(181300), t273621, uint32_t(1)); }); });
return undefined;
}
// over 172940
Value w20804(const Call& c) { Globals& G = *now_; (void)c;   const double V4_110031 = num(c.fn->held_()[0]);  Value p_110052 = c[0]; Value t_110053 = c[1]; 
double g_110054 = (0.35 + (0.65 * num(({ const Value t274763[] = {Value((0.5 + (0.5 * num(({ const Value t274764[] = {Value(((num(t_110053) * 6.2) - 1.2))}; call(G.sin9_5731, undefined, t274764, uint32_t(1)); }))))), Value(1.0), ({ const Value t274765[] = {t_110053, Value(8.0), Value(8.55)}; call(G.st3_5683, undefined, t274765, uint32_t(3)); })}; call(G.mix38_5728, undefined, t274763, uint32_t(3)); }))));
(void)({ const Value t274766 = p_110052; ({ const Value t274767[] = {Value((V4_110031 + 0.03)), Value(1.21), Value(0.055), glue({TX(17533), Value(g_110054), TX(21)}), Value(0.0)}; invoke(t274766, NM(137), SITE(181921), t274767, uint32_t(5)); }); });
(void)({ const Value t274768 = p_110052; ({ const Value t274769[] = {Value((V4_110031 + 0.03)), Value(1.21), Value(0.75), listed({Value(255.0), Value(168.0), Value(60.0)}), Value((0.5 * g_110054))}; invoke(t274768, NM(329), SITE(181922), t274769, uint32_t(5)); }); });
(void)({ const Value t274770 = p_110052; ({ const Value t274771[] = {Value(V4_110031), Value(0.74), Value(0.07), Value(0.36), TX(17534), Value(0.0)}; invoke(t274770, NM(152), SITE(181923), t274771, uint32_t(6)); }); });
(void)({ const Value t274772 = p_110052; ({ const Value t274773[] = {Value(V4_110031), Value(0.92), Value(0.7), listed({Value(255.0), Value(60.0), Value(40.0)}), Value(0.4)}; invoke(t274772, NM(329), SITE(181924), t274773, uint32_t(5)); }); });
for (Walk t274774(listed({listed({Value(1.6), Value(1.0)}), listed({Value(5.9), Value((-1.0))})})); t274774.next();) { const Value t274775 = listOf(t274774.now()); Value a2_110055 = element(t274775, 0.0); Value b_110056 = element(t274775, 1.0);
{
double u_110057 = ((num(t_110053) - num(a2_110055)) / 1.5);
if (((u_110057 > 0.0) && (u_110057 < 1.0))) {
{
Value x_110058 = (less(b_110056, Value(0.0), 1) ? ({ const Value t274776[] = {Value((-3.0)), Value(14.0), Value(u_110057)}; call(G.mix38_5728, undefined, t274776, uint32_t(3)); }) : ({ const Value t274777[] = {Value(14.0), Value((-3.0)), Value(u_110057)}; call(G.mix38_5728, undefined, t274777, uint32_t(3)); }));
double z_110059 = (1.0 - num(({ const Value t274778[] = {Value((((num(add(x_110058, Value((num(b_110056) * 2.2)))) - V4_110031) + 0.7) / 0.6))}; call(G.clamp52_5727, undefined, t274778, uint32_t(1)); })));
(void)({ const Value t274779 = p_110052; ({ const Value t274780[] = {add(x_110058, Value((num(b_110056) * 2.4))), Value(0.85), Value(2.6), listed({Value(255.0), Value(244.0), Value(214.0)}), Value((0.3 * z_110059)), Value(1.0)}; invoke(t274779, NM(329), SITE(181925), t274780, uint32_t(6)); }); });
(void)({ const Value t274781 = p_110052; ({ const Value t274782[] = {add(x_110058, Value((num(b_110056) * 1.9))), Value(0.85), Value(0.5), listed({Value(255.0), Value(250.0), Value(232.0)}), Value((0.6 * z_110059))}; invoke(t274781, NM(329), SITE(181926), t274782, uint32_t(5)); }); });
}
}
}
}
return undefined;
}
// function 173460
Value w20891(const Call& c) { Globals& G = *now_; (void)c;   const Value t_110261 = c.fn->held_()[0]; const bool up6_110263 = truthy(c.fn->held_()[1]);  Value p2_110266 = c[0]; 
(void)({ const Value t275314 = p2_110266; ({ const Value t275315[] = {Value(0.3), Value(0.42), Value(0.5), Value(0.05)}; invoke(t275314, NM(330), SITE(182155), t275315, uint32_t(4)); }); });
bool sits_110267 = (less(t_110261, Value(4.3), 1) && less(t_110261, Value(7.0), 0));
if (sits_110267) {
(void)({ const Value t275316 = p2_110266; ({ const Value t275317[] = {Value(0.62), Value(0.03), Value(function(w20892, "", 1, {t_110261}, 2)), Value(0.0), Value(1.05), Value((1.05 * num(({ const Value t275318[] = {Value(0.62), Value(1.0), Value(({ Value t275321 = ({ const Value t275319[] = {t_110261, Value(4.3), Value(4.6)}; call(G.st3_5683, undefined, t275319, uint32_t(3)); }); (num(t275321) * (1.0 - num(({ const Value t275320[] = {t_110261, Value(6.75), Value(7.0)}; call(G.st3_5683, undefined, t275320, uint32_t(3)); })))); }))}; call(G.mix38_5728, undefined, t275318, uint32_t(3)); }))))}; invoke(t275316, NM(447), SITE(182156), t275317, uint32_t(6)); }); });
} else {
(void)({ const Value t275322[] = {p2_110266, made(SHAPE(2807), {t_110261, (up6_110263 ? TX(835) : Value(0.0)), Value((up6_110263 ? 1.0 : 0.0)), Value(((up6_110263 || (less(t_110261, Value(7.4), 1) && less(t_110261, Value(8.2), 0))) ? 1.0 : 0.0)), Value((up6_110263 ? 1.0 : 0.0)), Value((less(t_110261, Value(2.6), 0) ? (0.5 * Jmax(0.0, num(({ const Value t275323[] = {Value((num(t_110261) * 2.4))}; call(G.sin9_5731, undefined, t275323, uint32_t(1)); })))) : (up6_110263 ? 0.0 : (0.35 * (1.0 - num(({ const Value t275324[] = {t_110261, Value(8.4), Value(9.2)}; call(G.st3_5683, undefined, t275324, uint32_t(3)); })))))))})}; call(G.dog_1732, undefined, t275322, uint32_t(2)); });
}
return undefined;
}
// function 173715
Value w20934(const Call& c) { Globals& G = *now_; (void)c;     Value p3_110380 = c[0]; 
return ({ const Value t275687[] = {p3_110380, Value(object())}; call(G.gearbox_1703, undefined, t275687, uint32_t(2)); });
}
// live 175018
Value w21126(const Call& c) { (void)c;     Value p_110963 = c[0]; Value t_110964 = c[1]; Value q2_110965 = c[2]; 
(void)({ const Value t277212 = q2_110965; ({ const Value t277213[] = {p_110963, t_110964, TX(2821), Value(1.75), made(SHAPE(577), {TX(64)})}; invoke(t277212, NM(2032), SITE(183041), t277213, uint32_t(5)); }); });
(void)({ const Value t277214 = q2_110965; ({ const Value t277215[] = {p_110963, t_110964, TX(2931), Value(3.35), made(SHAPE(1331), {Value((-1.0)), TX(997)})}; invoke(t277214, NM(2032), SITE(183042), t277215, uint32_t(5)); }); });
return undefined;
}
// inspect 175382
Value w21191(const Call& c) { (void)c;     Value q2_111113 = c[0]; 
return made(SHAPE(2846), {listed({Value(5.7), Value(0.55), Value(0.34)}), Value(6.6), Value(0.55), listed({Value(222.0), Value(222.0), Value(218.0)}), listed({listed({Value(0.6), TX(4449), Value((-6.0)), Value(0.4)}), listed({Value(1.4), TX(4449), Value((-6.0)), Value(0.45)}), listed({Value(2.2), TX(4449), Value((-6.0)), Value(0.5)}), listed({Value(3.0), TX(4449), Value((-6.0)), Value(0.55)}), listed({Value(4.0), TX(18001), Value((-16.0)), Value(0.9), Value(0.8)})}), Value(function(w21192, "back", 3, {q2_111113}, 2)), Value(function(w21193, "live", 3, {}, 2))});
}
// live 175428
Value w21196(const Call& c) { Globals& G = *now_; (void)c;   const Value e_111124 = c.fn->held_()[0];  Value p_111129 = c[0]; Value t_111130 = c[1]; Value q3_111131 = c[2]; 
Value run9_111132 = ({ const Value t277749 = q3_111131; ({ const Value t277750[] = {TX(2570)}; invoke(t277749, NM(2351), SITE(183262), t277750, uint32_t(1)); }); });
if (less(run9_111132, Value(0.0), 3)) {
{
double x_111133 = (truthy(get(q3_111131, NM(541), SITE(183263))) ? 4.9 : ((11.0 * num(({ const Value t277751[] = {Value((num(run9_111132) / 2.6))}; call(G.clamp53_5782, undefined, t277751, uint32_t(1)); }))) - 2.0));
(void)({ const Value t277752[] = {p_111129, made(SHAPE(1081), {Value(6.0), Value(2.0)}), Value(x_111133), Value(1.0), made(SHAPE(2874), {Value((x_111133 * 3.0)), Value(1.0), Value(0.0)}), Value(0.42)}; call(G.auto_5740, undefined, t277752, uint32_t(6)); });
(void)({ const Value t277753 = p_111129; ({ const Value t277754[] = {Value((x_111133 + 2.3)), Value(0.95), Value(0.9), listed({Value(255.0), Value(240.0), Value(206.0)}), Value(0.4), Value(0.5)}; invoke(t277753, NM(329), SITE(183264), t277754, uint32_t(6)); }); });
}
}
if (equal(e_111124, TX(3008))) {
{
(void)({ const Value t277755 = q3_111131; ({ const Value t277756[] = {p_111129, t_111130, TX(2499), Value(5.0), made(SHAPE(1076), {TX(776), Value(1.0)})}; invoke(t277755, NM(2032), SITE(183265), t277756, uint32_t(5)); }); });
(void)({ const Value t277757 = q3_111131; ({ const Value t277758[] = {p_111129, t_111130, TX(2498), Value(5.75), made(SHAPE(1651), {Value((-1.0)), TX(717), TX(664)})}; invoke(t277757, NM(2032), SITE(183266), t277758, uint32_t(5)); }); });
(void)({ const Value t277759 = q3_111131; ({ const Value t277760[] = {p_111129, t_111130, TX(14560), Value(6.45), made(SHAPE(1331), {Value((-1.0)), TX(64)})}; invoke(t277759, NM(2032), SITE(183267), t277760, uint32_t(5)); }); });
(void)({ const Value t277761 = q3_111131; ({ const Value t277762[] = {p_111129, t_111130, TX(15240), Value(1.3), made(SHAPE(577), {TX(807)})}; invoke(t277761, NM(2032), SITE(183268), t277762, uint32_t(5)); }); });
}
} else {
if (equal(e_111124, TX(2441))) {
{
(void)({ const Value t277763 = p_111129; ({ const Value t277764[] = {Value(5.2), Value(0.0), Value(function(w21197, "", 1, {}, 2))}; invoke(t277763, NM(447), SITE(183269), t277764, uint32_t(3)); }); });
(void)({ const Value t277765 = q3_111131; ({ const Value t277766[] = {p_111129, t_111130, TX(2499), Value(4.98), made(SHAPE(2875), {Value(1.0), TX(1065), TX(664), Value(1.0), Value((-1.0))})}; invoke(t277765, NM(2032), SITE(183270), t277766, uint32_t(5)); }); });
(void)({ const Value t277767 = q3_111131; ({ const Value t277768[] = {p_111129, t_111130, TX(2821), Value(5.4), made(SHAPE(2876), {Value(1.0), TX(921), Value(1.0)})}; invoke(t277767, NM(2032), SITE(183271), t277768, uint32_t(5)); }); });
(void)({ const Value t277769 = q3_111131; ({ const Value t277770[] = {p_111129, t_111130, TX(2498), Value(6.45), made(SHAPE(1331), {Value((-1.0)), TX(64)})}; invoke(t277769, NM(2032), SITE(183272), t277770, uint32_t(5)); }); });
(void)({ const Value t277771 = q3_111131; ({ const Value t277772[] = {p_111129, t_111130, TX(14560), Value(7.1), made(SHAPE(1331), {Value((-1.0)), TX(64)})}; invoke(t277771, NM(2032), SITE(183273), t277772, uint32_t(5)); }); });
}
} else {
{
if (equal(e_111124, TX(3009))) {
(void)({ const Value t277773 = q3_111131; ({ const Value t277774[] = {p_111129, t_111130, TX(2499), Value(4.4), made(SHAPE(1076), {TX(997), Value(1.0)})}; invoke(t277773, NM(2032), SITE(183274), t277774, uint32_t(5)); }); });
}
(void)({ const Value t277775[] = {p_111129, G.BERTS_5821, Value(6.0), Value((-1.0)), listed({listed({Value(1.14), TX(14560), ({ Obj* t277776 = object(2); t277776->put(NM(147), t_111130); copyInto(t277776, (truthy(({ const Value t277777 = q3_111131; ({ const Value t277778[] = {TX(14560), t_111130}; invoke(t277777, NM(2335), SITE(183275), t277778, uint32_t(2)); }); })) ? made(SHAPE(577), {TX(1066)}) : Value(0.0))); Value{t277776}; })}), listed({Value(0.8), TX(2498), ({ Obj* t277779 = object(2); t277779->put(NM(147), t_111130); copyInto(t277779, (truthy(({ const Value t277780 = q3_111131; ({ const Value t277781[] = {TX(2498), t_111130}; invoke(t277780, NM(2335), SITE(183276), t277781, uint32_t(2)); }); })) ? made(SHAPE(577), {TX(1066)}) : Value(0.0))); Value{t277779}; })})}), made(SHAPE(578), {Value(1.0)})}; call(G.inside12_5809, undefined, t277775, uint32_t(6)); });
}
}
}
(void)({ const Value t277782 = q3_111131; ({ const Value t277783[] = {p_111129, t_111130, TX(2497), Value(2.95), made(SHAPE(577), {TX(807)})}; invoke(t277782, NM(2032), SITE(183277), t277783, uint32_t(5)); }); });
(void)({ const Value t277784 = q3_111131; ({ const Value t277785[] = {p_111129, t_111130, TX(3005), Value(3.75), made(SHAPE(1331), {Value((-1.0)), TX(64)})}; invoke(t277784, NM(2032), SITE(183278), t277785, uint32_t(5)); }); });
(void)({ const Value t277786 = q3_111131; ({ const Value t277787[] = {p_111129, t_111130, TX(14583), Value(0.55), made(SHAPE(577), {TX(997)})}; invoke(t277786, NM(2032), SITE(183279), t277787, uint32_t(5)); }); });
return undefined;
}
// what 176046
Value w21313(const Call& c) { Globals& G = *now_; (void)c;     Value p2_111508 = c[0]; Value h4_111509 = c[1]; 
(void)({ const Value t278683 = p2_111508; ({ const Value t278684[] = {add(element(h4_111509, 0.0), Value(0.055)), Value((num(element(h4_111509, 1.0)) - 0.08)), Value(0.08), Value(0.19), TX(17469), G.INK22_5781, Value(0.012), Value(0.003)}; invoke(t278683, NM(152), SITE(183695), t278684, uint32_t(8)); }); });
(void)({ const Value t278685 = p2_111508; ({ const Value t278686[] = {add(element(h4_111509, 0.0), Value(0.055)), add(element(h4_111509, 1.0), Value(0.1)), Value(0.08), Value(0.035), TX(1712), G.INK22_5781, Value(0.006), Value(0.003)}; invoke(t278685, NM(152), SITE(183696), t278686, uint32_t(8)); }); });
return undefined;
}
// function 176077
Value w21319(const Call& c) { Globals& G = *now_; (void)c;     Value p_111522 = c[0]; Value w_111523 = c[1]; Value h4_111524 = c[2]; 
(void)({ const Value t278720[] = {p_111522, w_111523, h4_111524, made(SHAPE(2886), {Value(0.4), listed({TX(18164), TX(18165)}), listed({TX(18166), TX(18167)}), TX(18168), TX(18169)})}; call(G.FAR13_5832, undefined, t278720, uint32_t(4)); });
(void)({ const Value t278721 = p_111522; ({ const Value t278722[] = {Value(0.98), Value(((num(h4_111524) * 0.4) - 0.02)), Value(function(w21320, "", 1, {}, 2)), Value(0.0), Value(1.0)}; invoke(t278721, NM(447), SITE(183716), t278722, uint32_t(5)); }); });
(void)({ const Value t278723[] = {p_111522, Value((-0.1)), Value((num(h4_111524) - 0.06)), Value(1.1), Value((num(h4_111524) - 0.12)), Value(0.06)}; call(G.bunting_5802, undefined, t278723, uint32_t(6)); });
(void)({ const Value t278724[] = {p_111522, Value(1.1), Value((num(h4_111524) - 0.12)), Value(2.2), Value((num(h4_111524) - 0.04)), Value(0.06)}; call(G.bunting_5802, undefined, t278724, uint32_t(6)); });
return undefined;
}
// function 176666
Value w21432(const Call& c) { (void)c;      
return Value(0.0);
}
// done 176977
Value w21486(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[0];    Value id_111961 = c[0]; Value k_111962 = c[1]; 
{ try {
(void)({ const Value t280032 = ({ const Value t280031[] = {get(self, NM(77), SITE(184714)), TX(6860), id_111961, k_111962}; call(G.act2_7174, undefined, t280031, uint32_t(4)); }); set(self, NM(77), t280032, SITE(184715)); t280032; });
(void)({ const Value t280033 = self; invoke(t280033, NM(31), SITE(184716), nullptr, uint32_t(0)); });
}
 catch (Thrown& t280030) { (void)t280030; Value e_111963 = t280030.v;
(void)({ const Value t280034 = get(e_111963, NM(2644), SITE(184717)); set(self, NM(1540), t280034, SITE(184718)); t280034; });
} }
return undefined;
}
// function 177347
Value w21533(const Call& c) { Globals& G = *now_; (void)c;     Value c2_112052 = c[0]; 
return Value((less(get(get(c2_112052, NM(1742), SITE(185373)), NM(12), SITE(185374)), Value(40.0), 1) && equal(get(({ Value t280584 = G.CARS4_4928; element(t280584, get(c2_112052, NM(135), SITE(185375))); }), NM(56), SITE(185376)), TX(2570))));
}
// function 177354
Value w21539(const Call& c) { (void)c;     Value c2_112064 = c[0]; 
return Value(!truthy(get(c2_112064, NM(1985), SITE(185412))));
}
// function 177358
Value w21542(const Call& c) { (void)c;     Value a2_112069 = c[0]; Value q2_112070 = c[1]; 
return add(a2_112069, element(q2_112070, 1.0));
}
// function 177426
Value w21574(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value c2_112140 = c[0]; 
return ({ const Value t280887 = self; ({ const Value t280888[] = {c2_112140}; invoke(t280887, NM(1404), SITE(185679), t280888, uint32_t(1)); }); });
}
// function 177569
Value w21650(const Call& c) { (void)c;     Value a2_112316 = c[0]; Value b_112317 = c[1]; 
return Value(({ const double t281393 = ({ bool t281391 = !!truthy(get(a2_112316, NM(879), SITE(186178))); (double(t281391) - double(!!truthy(get(b_112317, NM(879), SITE(186179))))); }); truthy(t281393) ? t281393 : ({ bool t281392 = equal(element(get(b_112317, NM(949), SITE(186180)), 0.0), TX(2910)); (double(t281392) - double(equal(element(get(a2_112316, NM(949), SITE(186181)), 0.0), TX(2910)))); }); }));
}
// lasts 177815
Value w21699(const Call& c) { Globals& G = *now_; (void)c;      
return Value((truthy(get(get(G.S36_5897, NM(2375), SITE(186481)), NM(457), SITE(186482))) ? (num(get(get(get(G.S36_5897, NM(957), SITE(186478)), NM(1459), SITE(186479)), NM(1341), SITE(186480))) * 1.6) : 0.0));
}
// handDown 178775
Value w21780(const Call& c) { Globals& G = *now_; (void)c;      
if (G.shut2_5912) {
return undefined;
}
(void)(G.handSelf_5989 = false);
(void)(G.handOff_5988 = G.handOn_5986);
(void)({ const Value t282355[] = {Value(!truthy(G.handOn_5986))}; call(G.hand6_5990, undefined, t282355, uint32_t(1)); });
(void)(G.handAt_5987 = ({ const Value t282356 = global(NM(1058), SITE(187111)); invoke(t282356, NM(966), SITE(187112), nullptr, uint32_t(0)); }));
(void)(G.pulled_5991 = !truthy(G.handOff_5988));
return undefined;
}
// function 179426
Value w21891(const Call& c) { (void)c;     Value n3_112608 = c[0]; Value v_112609 = c[1]; 
return (truthy(({ const Value t282828 = global(NM(169), SITE(187568)); ({ const Value t282829[] = {n3_112608}; invoke(t282828, NM(1492), SITE(187569), t282829, uint32_t(1)); }); })) ? n3_112608 : listed({v_112609, n3_112608}));
}
// padPage 179492
Value w21937(const Call& c) { Globals& G = *now_; (void)c;      
Value c2_112675 = ({ const Value t283113 = G.store4_4638; ({ const Value t283114[] = {TX(97), Value(object())}; invoke(t283113, NM(191), SITE(187886), t283114, uint32_t(2)); }); }); Value w_112676 = ({ const Value t283116 = G.chosen_6113; !truthy(t283116) ? t283116 : ({ const Value t283115[] = {G.chosen_6113}; call(G.doing_6115, undefined, t283115, uint32_t(1)); }); });
return glue({TX(18988), (truthy(get(G.pad2_6168, NM(126), SITE(187888))) ? (truthy(get(G.pad2_6168, NM(2490), SITE(187887))) ? TX(18989) : TX(18990)) : TX(18991)), TX(18992), ({ const Value t283117[] = {TX(18993), TX(18994), G.STEER_4867, ({ const Value t283118 = get(c2_112675, NM(2432), SITE(187889)); truthy(t283118) ? t283118 : Value(0.0); }), TX(18995)}; call(G.ask_6106, undefined, t283117, uint32_t(5)); }), ({ const Value t283119[] = {TX(18996), TX(18997), G.PEDALS_4868, ({ const Value t283120 = get(c2_112675, NM(2431), SITE(187890)); truthy(t283120) ? t283120 : Value(0.0); }), glue({TX(18998)})}; call(G.ask_6106, undefined, t283119, uint32_t(5)); }), (equal(call(G.feet3_6127, undefined, nullptr, uint32_t(0)), Value(2.0)) ? TX(18999) : TX(2)), (truthy(get(G.pad2_6168, NM(126), SITE(187891))) ? call(G.rumbleAsk_6121, undefined, nullptr, uint32_t(0)) : TX(2)), TX(19000), ({ const Value t283121[] = {TX(12)}; call(G.padRow_6117, undefined, t283121, uint32_t(1)); }), TX(19001), G.PADPIC_6118, ({ const Value t283124 = ({ const Value t283122 = get(G.PLACES5_4865, NM(12), SITE(187892)); ({ const Value t283123[] = {Value(function(w21938, "", 2, {}, 2))}; invoke(t283122, NM(16), SITE(187893), t283123, uint32_t(1)); }); }); ({ const Value t283125[] = {TX(2)}; invoke(t283124, NM(17), SITE(187894), t283125, uint32_t(1)); }); }), ({ const Value t283128 = ({ const Value t283126 = get(G.PLACES5_4865, NM(315), SITE(187895)); ({ const Value t283127[] = {Value(function(w21939, "", 2, {}, 2))}; invoke(t283126, NM(16), SITE(187896), t283127, uint32_t(1)); }); }); ({ const Value t283129[] = {TX(2)}; invoke(t283128, NM(17), SITE(187897), t283129, uint32_t(1)); }); }), TX(19002), ({ const Value t283130[] = {TX(9)}; call(G.padRow_6117, undefined, t283130, uint32_t(1)); }), TX(19003), ({ const Value t283133 = ({ const Value t283131 = listed({listed({TX(14546), Value(0.0)}), listed({TX(14547), Value(2.0)})}); ({ const Value t283132[] = {Value(function(w21940, "", 1, {}, 2))}; invoke(t283131, NM(16), SITE(187898), t283132, uint32_t(1)); }); }); ({ const Value t283134[] = {TX(2)}; invoke(t283133, NM(17), SITE(187899), t283134, uint32_t(1)); }); }), TX(4827), (truthy(G.chosen_6113) ? glue({TX(19004), ({ const Value t283135 = G.pad2_6168; ({ const Value t283136[] = {G.chosen_6113}; invoke(t283135, NM(64), SITE(187900), t283136, uint32_t(1)); }); }), TX(2810), ({ const Value t283139 = ({ const Value t283137 = w_112676; ({ const Value t283138[] = {TX(2726)}; invoke(t283137, NM(17), SITE(187901), t283138, uint32_t(1)); }); }); truthy(t283139) ? t283139 : TX(3668); }), TX(19005), ({ const Value t283142 = ({ const Value t283140 = G.ACTIONS_4863; ({ const Value t283141[] = {Value(function(w21944, "", 1, {}, 2))}; invoke(t283140, NM(16), SITE(187902), t283141, uint32_t(1)); }); }); ({ const Value t283143[] = {TX(2)}; invoke(t283142, NM(17), SITE(187903), t283143, uint32_t(1)); }); }), TX(19006), (truthy(lengthOf(w_112676, SITE(187904))) ? TX(2) : TX(2461)), TX(19007)}) : TX(2)), TX(18811), ({ const Value t283144[] = {TX(19008), TX(19009), listed({listed({TX(1495), TX(19010)}), listed({TX(19011), TX(19012)}), listed({TX(19013), TX(19014)})}), (equal(get(G.pad2_6168, NM(403), SITE(187906)), TX(19015)) ? TX(1495) : get(G.pad2_6168, NM(403), SITE(187905)))}; call(G.ask_6106, undefined, t283144, uint32_t(4)); }), ({ const Value t283145[] = {TX(19016), TX(19017), listed({TX(19018), TX(19019), TX(19020)}), get(G.pad2_6168, NM(501), SITE(187907)), TX(19021)}; call(G.ask_6106, undefined, t283145, uint32_t(5)); }), TX(19022), ({ const Value t283148 = ({ const Value t283146 = G.ACTIONS_4863; ({ const Value t283147[] = {Value(function(w21945, "", 1, {}, 2))}; invoke(t283146, NM(16), SITE(187908), t283147, uint32_t(1)); }); }); ({ const Value t283149[] = {TX(2)}; invoke(t283148, NM(17), SITE(187909), t283149, uint32_t(1)); }); }), TX(2740), (truthy(lengthOf(({ const Value t283150 = global(NM(50), SITE(187910)); ({ const Value t283151[] = {({ const Value t283152 = get(c2_112675, NM(16), SITE(187911)); truthy(t283152) ? t283152 : Value(object()); })}; invoke(t283150, NM(458), SITE(187912), t283151, uint32_t(1)); }); }), SITE(187913))) ? TX(19023) : TX(2)), TX(19024), ({ const Value t283153 = G.pad2_6168; ({ const Value t283154[] = {add(TX(613), ({ const Value t283155 = G.pad2_6168; invoke(t283155, NM(2001), SITE(187914), nullptr, uint32_t(0)); }))}; invoke(t283153, NM(64), SITE(187915), t283154, uint32_t(1)); }); }), TX(19025), ({ const Value t283156 = G.pad2_6168; ({ const Value t283157[] = {add(TX(613), ({ const Value t283158 = G.pad2_6168; invoke(t283158, NM(1213), SITE(187916), nullptr, uint32_t(0)); }))}; invoke(t283156, NM(64), SITE(187917), t283157, uint32_t(1)); }); }), TX(19026), ({ const Value t283159 = G.pad2_6168; ({ const Value t283160[] = {TX(19027)}; invoke(t283159, NM(64), SITE(187918), t283160, uint32_t(1)); }); }), TX(3548), ({ const Value t283161 = G.pad2_6168; ({ const Value t283162[] = {TX(19028)}; invoke(t283161, NM(64), SITE(187919), t283162, uint32_t(1)); }); }), TX(19029), (truthy(get(({ const Value t283168[] = {TX(19057)}; call(global(NM(4134), SITE(187923)), undefined, t283168, uint32_t(1)); }), NM(2413), SITE(187924))) ? glue({TX(19030), ({ const Value t283166 = ({ const Value t283164 = ({ Arr* t283163 = array(21); t283163->push(listed({TX(19031), TX(4993)})); t283163->push(listed({TX(19032), TX(19033)})); t283163->push(listed({TX(19034), TX(19035)})); t283163->push(listed({TX(19036), TX(19037)})); t283163->push(listed({TX(988), TX(4888)})); t283163->push(listed({TX(1673), TX(18671)})); t283163->push(listed({TX(1938), TX(16170)})); t283163->push(listed({TX(1941), TX(19038)})); t283163->push(listed({TX(8824), TX(19039)})); t283163->push(listed({TX(19040), TX(19041)})); t283163->push(listed({TX(1940), TX(4979)})); t283163->push(listed({TX(1578), TX(19042)})); t283163->push(listed({TX(1493), TX(4985)})); t283163->push(listed({TX(16), TX(19043)})); t283163->push(listed({TX(1694), TX(19044)})); t283163->push(listed({TX(19045), TX(19046)})); t283163->push(listed({TX(19047), TX(19048)})); t283163->push(listed({TX(6765), TX(19049)})); t283163->push(listed({TX(19050), TX(19051)})); spread(t283163, (truthy(get(G.tour_6143, NM(1747), SITE(187920))) ? listed({listed({TX(19052), TX(19053)})}) : listed({listed({TX(19054), TX(19055)})}))); t283163->push(listed({TX(6446), TX(19056)})); Value{t283163}; }); ({ const Value t283165[] = {Value(function(w21946, "", 1, {}, 2))}; invoke(t283164, NM(16), SITE(187921), t283165, uint32_t(1)); }); }); ({ const Value t283167[] = {TX(2)}; invoke(t283166, NM(17), SITE(187922), t283167, uint32_t(1)); }); }), TX(18550)}) : TX(2))});
}
// function 179633
Value w21987(const Call& c) { Globals& G = *now_; (void)c;   const Value m3_112736 = c.fn->held_()[0]; const Value code_112735 = c.fn->held_()[1];  Value a2_112738 = c[0]; 
return ({ const bool t283565 = !equal(a2_112738, G.asking_6112); !t283565 ? Value(t283565) : ({ const Value t283563 = ({ const Value t283562[] = {element(m3_112736, a2_112738)}; call(G.codes_4864, undefined, t283562, uint32_t(1)); }); ({ const Value t283564[] = {code_112735}; invoke(t283563, NM(292), SITE(188231), t283564, uint32_t(1)); }); }); });
}
// tank 179946
Value w22013(const Call& c) { Globals& G = *now_; (void)c;      
return get(get(get(G.S36_5897, NM(957), SITE(188289)), NM(536), SITE(188290)), NM(303), SITE(188291));
}
// function 181092
Value w22143(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t284052 = G.tour_6143; invoke(t284052, NM(526), SITE(188723), nullptr, uint32_t(0)); });
}
void endOf29() {}
extern const Place PLACES29[] = {{(const void*)w47, "townfolk.js:50 function"},
{(const void*)w122, "mould.js:28 fillText"},
{(const void*)f311, "road.js:18 road"},
{(const void*)f492, "roadcars.js:75 on13"},
{(const void*)f546, "lampmap.js:16 at15"},
{(const void*)w588, "figure.js:206 cup"},
{(const void*)w619, "figure.js:211 pistol"},
{(const void*)w625, "figure.js:211 cane"},
{(const void*)f720, "fauna.js:276 R4"},
{(const void*)w801, "stationroom.js:79 function"},
{(const void*)f842, "roadstop.js:16 trace3"},
{(const void*)w862, "roadstop.js:39 text"},
{(const void*)f883, "restplace.js:21 restBack"}, {(const void*)w883, "restplace.js:21 restBack"},
{(const void*)g946, "stationlocal.js:54 function"}, {(const void*)w946, "stationlocal.js:54 function"},
{(const void*)w1007, "stationlocal.js:92 function"},
{(const void*)g1137, "stationwild.js:10 panic"}, {(const void*)w1137, "stationwild.js:10 panic"},
{(const void*)w1148, "stationwild.js:17 function"},
{(const void*)w1152, "stationwild.js:17 function"},
{(const void*)g1328, "stationrest.js:60 function"}, {(const void*)w1328, "stationrest.js:60 function"},
{(const void*)w1389, "stationmoonrest.js:32 function"},
{(const void*)w1403, "stationmoonrest.js:40 function"},
{(const void*)w1446, "stationmoon.js:16 function"},
{(const void*)f1585, "carforms.js:389 cast"},
{(const void*)f1616, "carpipes.js:41 plate2"},
{(const void*)w1690, "carart.js:1356 function"},
{(const void*)f1793, "clouds.js:248 h4"},
{(const void*)w1824, "shopwrecks.js:25 function"},
{(const void*)w1834, "shopwrecks.js:42 function"},
{(const void*)f1872, "roadcut.js:50 heap5"},
{(const void*)w1908, "roadpaint.js:36 function"},
{(const void*)f1951, "roadpaint.js:73 e"},
{(const void*)f2066, "roadview.js:371 cliffsides"},
{(const void*)f2138, "roadview.js:491 body3"},
{(const void*)f2189, "roadview.js:569 little"},
{(const void*)w2290, "roadview.js:765 tone"},
{(const void*)w2306, "roadview.js:810 function"},
{(const void*)f2307, "roadview.js:813 zOf2"},
{(const void*)f2451, "roadview.js:880 near13"},
{(const void*)w2470, "alpsvillage.js:35 function"},
{(const void*)f2536, "nevadaview.js:131 all6"},
{(const void*)w2537, "nevadaview.js:131 function"},
{(const void*)w2585, "nevadaland.js:69 function"},
{(const void*)w2606, "nevadaland.js:129 function"},
{(const void*)w2683, "nevadacity.js:155 function"},
{(const void*)f2718, "africalittles.js:20 tint4"}, {(const void*)w2718, "africalittles.js:20 tint4"},
{(const void*)w2728, "africalittles.js:107 function"},
{(const void*)f2752, "africaview.js:126 T5"},
{(const void*)f2889, "asiaplaces.js:41 dome3"},
{(const void*)f2940, "africaplaces.js:34 sodalakes"},
{(const void*)w2966, "africaplaces.js:90 function"},
{(const void*)f2988, "asiabazaar.js:43 shophouse"},
{(const void*)f3065, "floridaplaces.js:79 ground5"},
{(const void*)f3095, "floridacity.js:38 lobby"},
{(const void*)f3186, "mooncity.js:93 street4"},
{(const void*)f3337, "moonsky.js:9 bend2"}, {(const void*)w3337, "moonsky.js:9 bend2"},
{(const void*)w3383, "moonlockview.js:89 function"},
{(const void*)w3451, "dreamview.js:78 function"},
{(const void*)w3501, "japankit.js:160 function"},
{(const void*)w3586, "japantokyo.js:161 function"},
{(const void*)w3616, "japantokyo.js:197 function"},
{(const void*)w3819, "gorge.js:59 function"},
{(const void*)w3935, "earth.js:79 function"},
{(const void*)f3960, "earth.js:117 tri2"},
{(const void*)f4178, "stop.js:49 pt"},
{(const void*)f4187, "stop.js:84 r"},
{(const void*)f4223, "form3.js:89 ears"},
{(const void*)w4273, "form3.js:122 function"},
{(const void*)w4279, "form3.js:122 function"},
{(const void*)f4326, "form3.js:194 M7"},
{(const void*)f4387, "lineup.js:15 plate6"},
{(const void*)f4389, "lineup.js:20 at15"},
{(const void*)w4406, "storypeople.js:21 kiosk"},
{(const void*)f4468, "meet.js:80 barrier"}, {(const void*)w4468, "meet.js:80 barrier"},
{(const void*)f4527, "tokyo.js:34 hh"}, {(const void*)w4527, "tokyo.js:34 hh"},
{(const void*)f4653, "solid.js:22 plain8"},
{(const void*)w4659, "solid.js:24 rear"},
{(const void*)w4703, "solid.js:64 function"},
{(const void*)f4824, "traffic.js:22 who2"},
{(const void*)w4916, "rows.js:11 function"},
{(const void*)f5046, "ground.js:33 withShort"}, {(const void*)w5046, "ground.js:33 withShort"},
{(const void*)w5072, "radio.js:25 function"},
{(const void*)f5082, "hello.js:107 sprite"},
{(const void*)w5166, "builder.js:41 function"},
{(const void*)f5185, "builder.js:59 restOf"},
{(const void*)w5240, "story.js:550 function"},
{(const void*)w5251, "career.js:73 function"},
{(const void*)w5396, "career.js:747 function"},
{(const void*)f5412, "career.js:802 memory"},
{(const void*)w5520, "shopyard.js:29 function"},
{(const void*)w5535, "shoprudy.js:31 function"},
{(const void*)w5568, "shoprudy.js:48 function"},
{(const void*)w5687, "shopollie.js:94 function"},
{(const void*)w5694, "shopollie.js:131 function"},
{(const void*)w5864, "shopshed.js:136 view"},
{(const void*)f6020, "shoppaint.js:29 garage"},
{(const void*)w6035, "shoppaint.js:52 function"},
{(const void*)w6082, "shopacts.js:65 at"},
{(const void*)w6100, "shopacts.js:91 function"},
{(const void*)w6151, "shopvoice.js:19 function"},
{(const void*)w6177, "shopdeal.js:74 at"},
{(const void*)f6273, "storynear.js:88 hand4"},
{(const void*)w6316, "main.js:122 say4"},
{(const void*)f6338, "main.js:335 setLevel"}, {(const void*)w6338, "main.js:335 setLevel"},
{(const void*)w6518, "draw.js:236 draw"},
{(const void*)w6576, "dials2.js:63 function"},
{(const void*)w6578, "dials2.js:64 function"},
{(const void*)w6636, "dials2.js:230 live"},
{(const void*)w6646, "dials2.js:258 back"},
{(const void*)w6696, "dials2.js:376 function"},
{(const void*)w6729, "swaps.js:8 bodyOf"},
{(const void*)w6790, "dials.js:117 every"},
{(const void*)w6805, "dials.js:136 text"},
{(const void*)w6851, "dials.js:211 X"},
{(const void*)w6853, "dials.js:212 live"},
{(const void*)w6912, "dials.js:366 function"},
{(const void*)w6941, "dials.js:407 T"},
{(const void*)w6954, "dials.js:416 function"},
{(const void*)w7210, "report.js:41 function"},
{(const void*)w7219, "report.js:47 function"},
{(const void*)w7259, "roadshape.js:21 nearOf"},
{(const void*)w7404, "germanykit.js:69 mirror"},
{(const void*)w7602, "germanydom.js:105 species"},
{(const void*)w7693, "germanystation.js:69 function"},
{(const void*)w7699, "germanystation.js:80 function"},
{(const void*)w7780, "alpsview.js:124 stags"},
{(const void*)w7792, "alpsview.js:137 sledge"},
{(const void*)w7810, "alpsview.js:154 climbers"},
{(const void*)w7835, "germanysights.js:24 gasometer"},
{(const void*)w7882, "germanysights.js:116 brickchurch"},
{(const void*)w7966, "germanyland.js:71 share"},
{(const void*)w8088, "germanylittles.js:113 wolves"},
{(const void*)w8131, "meadow.js:15 straw"},
{(const void*)w8159, "roadcars.js:19 function"},
{(const void*)w8350, "roadroom.js:49 list"},
{(const void*)w8369, "roadhand.js:14 fresh"},
{(const void*)w8390, "roadhand.js:64 do"},
{(const void*)w8397, "roadhand.js:78 flee"},
{(const void*)w8433, "traffic.js:24 wish"},
{(const void*)w8500, "figure.js:12 cross"},
{(const void*)w8511, "figure.js:24 eat"},
{(const void*)w8526, "figure.js:39 sit"},
{(const void*)w8548, "figure.js:62 squeeze"},
{(const void*)w8579, "figure.js:93 binoc"},
{(const void*)w8719, "roadside.js:78 function"},
{(const void*)w8767, "stationroom.js:7 hash2"},
{(const void*)w8875, "roadstop.js:127 berth"},
{(const void*)w8926, "stationlocal.js:10 function"},
{(const void*)w8934, "stationlocal.js:20 stall"},
{(const void*)w8985, "stationplays.js:29 snack"},
{(const void*)w9003, "stationplays.js:87 function"},
{(const void*)g9129, "stationlife.js:99 slide"}, {(const void*)w9129, "stationlife.js:99 slide"},
{(const void*)w9217, "stationlife.js:198 before_"},
{(const void*)w9299, "stationlife.js:263 ladder"},
{(const void*)w9327, "stationlife.js:267 ice"},
{(const void*)w9459, "carart.js:1268 closePath"},
{(const void*)w9480, "carart.js:1320 function"},
{(const void*)w9558, "shopthings.js:1 drum"},
{(const void*)w9615, "roadage.js:55 end"},
{(const void*)w9634, "roadage.js:81 function"},
{(const void*)w9649, "roadage.js:91 function"},
{(const void*)w9700, "cloudpaint.js:6 S5"},
{(const void*)w9712, "cloudpaint.js:27 join"},
{(const void*)w9721, "cloudpaint.js:92 cb"},
{(const void*)w9740, "cloudpaint.js:155 frac"},
{(const void*)f9811, "weather.js:86 add10"},
{(const void*)w9861, "wild.js:39 launch"},
{(const void*)w9997, "shopthings.js:5 ease5"},
{(const void*)w10267, "roadview.js:93 seaShare"},
{(const void*)w10271, "roadview.js:112 between"},
{(const void*)f10294, "roadview.js:146 arm3"},
{(const void*)w10301, "roadview.js:151 function"},
{(const void*)w10463, "alpsland.js:22 over6"},
{(const void*)w10498, "alpsregions.js:5 summer"},
{(const void*)w10540, "alpslittles.js:29 lungolago"},
{(const void*)w10562, "alpslittles.js:64 passdogs"},
{(const void*)w10821, "nevadaland.js:125 function"},
{(const void*)w10825, "nevadaland.js:125 function"},
{(const void*)w10838, "nevadaland.js:151 signName"},
{(const void*)w10860, "nevadaregions.js:31 species"},
{(const void*)w10928, "nevadasights.js:38 rockdome"},
{(const void*)w10983, "nevadasights.js:102 function"},
{(const void*)w11007, "nevadasights.js:133 openpit"},
{(const void*)w11085, "nevadalittles.js:60 petroglyphs"},
{(const void*)w11093, "nevadalittles.js:68 muletrain"},
{(const void*)w11124, "nevadalittles.js:107 swimmers"},
{(const void*)w11129, "nevadalittles.js:113 blackbear"},
{(const void*)f11291, "africaplants.js:16 h4"},
{(const void*)w11441, "africalittles.js:82 boardgame"},
{(const void*)w11486, "africaview.js:31 school"},
{(const void*)w11504, "africaview.js:46 function"},
{(const void*)w11694, "asiaview.js:48 banyan"},
{(const void*)w11802, "asiaview.js:334 monks"},
{(const void*)w11964, "africaplaces.js:8 shadow2"},
{(const void*)w11969, "africaplaces.js:17 roll"},
{(const void*)w11993, "africaplaces.js:130 whales"},
{(const void*)w12097, "africa.js:14 function"},
{(const void*)w12223, "asiabazaar.js:81 function"},
{(const void*)w12333, "floridaview.js:154 bannerplane"},
{(const void*)w12511, "floridaplaces.js:151 function"},
{(const void*)w12654, "floridacity.js:5 city"},
{(const void*)w12684, "floridacity.js:57 day14"},
{(const void*)w12731, "florida.js:83 species"},
{(const void*)w12878, "moontown.js:51 bed"},
{(const void*)w12900, "moontown.js:73 lamp5"},
{(const void*)w13157, "dreamview.js:95 function"},
{(const void*)w13256, "japankit.js:42 eve3"},
{(const void*)w13387, "japansights.js:9 function"},
{(const void*)w13471, "japanplaces.js:85 skihill"},
{(const void*)w13794, "earth.js:43 A_"},
{(const void*)w13907, "portal.js:6 dim6"},
{(const void*)w14021, "sites.js:143 bags"},
{(const void*)w14132, "close.js:17 function"},
{(const void*)w14195, "moon.js:56 function"},
{(const void*)w14248, "moon.js:110 lock"},
{(const void*)w14257, "moon.js:113 function"},
{(const void*)f14265, "moon.js:119 bar3"},
{(const void*)w14288, "moon.js:133 function"},
{(const void*)w14392, "moon.js:196 function"},
{(const void*)w14406, "moon.js:221 function"},
{(const void*)w14440, "form3.js:11 green3"},
{(const void*)w14477, "houses.js:8 function"},
{(const void*)w14483, "meet.js:1 TREE"},
{(const void*)w14520, "loose.js:26 blow"},
{(const void*)w14523, "loose.js:29 tail"},
{(const void*)w14559, "skyline.js:5 japan"},
{(const void*)w14616, "scene.js:84 marks"},
{(const void*)w14636, "scene.js:120 both"},
{(const void*)w14796, "scene.js:256 function"},
{(const void*)w14861, "scene.js:356 terrace"},
{(const void*)w14913, "sky.js:35 got"},
{(const void*)w14966, "skin.js:6 soft8"},
{(const void*)w15007, "traffic.js:61 slats"},
{(const void*)w15199, "traffic.js:420 back"},
{(const void*)w15288, "traffic.js:574 back"},
{(const void*)w15355, "traffic.js:666 lid"},
{(const void*)w15646, "icons.js:15 side4"},
{(const void*)f15688, "icons.js:443 s2"},
{(const void*)w15693, "icons.js:499 dash"},
{(const void*)w15698, "icons.js:565 dash"},
{(const void*)w15724, "cars3.js:28 horn"},
{(const void*)w15815, "cars2.js:411 front"},
{(const void*)w15855, "hoods.js:16 function"},
{(const void*)w15896, "hoods.js:79 draw"},
{(const void*)w15920, "hoods.js:104 draw"},
{(const void*)w15927, "ends.js:4 function"},
{(const void*)w15933, "out.js:6 dot2"},
{(const void*)w16112, "moonview.js:75 function"},
{(const void*)w16237, "hall.js:9 function"},
{(const void*)w16420, "eight.js:8 also"},
{(const void*)w16523, "cab.js:72 function"},
{(const void*)w16553, "crash.js:1 sheet"},
{(const void*)w16570, "scene.js:87 leafOf"},
{(const void*)w16654, "scene.js:315 engineGoes"},
{(const void*)w16694, "scene.js:484 doused"},
{(const void*)f16727, "scene.js:612 thick"},
{(const void*)w16830, "ride.js:50 roof"},
{(const void*)f16870, "strip.js:45 X"}, {(const void*)w16870, "strip.js:45 X"},
{(const void*)w16919, "profile.js:11 function"},
{(const void*)f16948, "garage.js:35 tidy"},
{(const void*)w16975, "garage.js:71 done2"},
{(const void*)w17094, "crowd.js:278 function"},
{(const void*)w17097, "crowd.js:285 function"},
{(const void*)w17108, "surroundlife.js:6 up3"},
{(const void*)w17225, "surroundlife.js:127 function"},
{(const void*)w17266, "surroundlife.js:170 function"},
{(const void*)w17288, "surroundlife.js:194 function"},
{(const void*)w17307, "surroundlife.js:206 warm15"},
{(const void*)w17337, "surround.js:35 function"},
{(const void*)w17360, "surround.js:58 function"},
{(const void*)w17456, "surround.js:160 function"},
{(const void*)w17472, "surround.js:165 function"},
{(const void*)w17587, "station.js:81 life"},
{(const void*)w17678, "radio.js:28 constructor"},
{(const void*)w17808, "announcer.js:126 function"},
{(const void*)w17843, "stage.js:82 room"},
{(const void*)f17845, "stage.js:83 foot8"}, {(const void*)w17845, "stage.js:83 foot8"},
{(const void*)w17945, "venue.js:108 function"},
{(const void*)w17947, "venue.js:119 part"},
{(const void*)w17987, "venue.js:161 lies"},
{(const void*)w18060, "tour.js:26 function"},
{(const void*)w18161, "tour.js:224 function"},
{(const void*)w18190, "hello.js:6 clamp28"},
{(const void*)w18245, "hello.js:90 gauge"},
{(const void*)w18253, "pad.js:22 clutch2"},
{(const void*)w18283, "pad.js:63 rumble"},
{(const void*)w18321, "story.js:45 tease"},
{(const void*)w18399, "story.js:194 log"},
{(const void*)w18471, "story.js:313 lines"},
{(const void*)w18886, "career.js:562 function"},
{(const void*)w18978, "career.js:671 premiumOf"},
{(const void*)w19040, "career.js:963 function"},
{(const void*)w19078, "career.js:1003 function"},
{(const void*)w19108, "career.js:1016 function"},
{(const void*)w19178, "career.js:1065 waiting"},
{(const void*)w19267, "shoprudy.js:62 function"},
{(const void*)w19296, "shoprudy.js:73 function"},
{(const void*)w19358, "shopmarta.js:50 function"},
{(const void*)w19428, "shopollie.js:12 fits"},
{(const void*)w19436, "shopollie.js:33 function"},
{(const void*)w19507, "shopollie.js:121 state"},
{(const void*)w19508, "shopollie.js:125 things17"},
{(const void*)w19512, "shopollie.js:137 mine4"},
{(const void*)w19561, "shopollie.js:185 function"},
{(const void*)w19565, "shopollie.js:187 function"},
{(const void*)w19606, "shopdrive.js:1 LIVE"},
{(const void*)w19676, "shophome.js:28 function"},
{(const void*)w19728, "shophome.js:96 function"},
{(const void*)w19737, "shophome.js:102 weeks2"},
{(const void*)w19763, "shophome.js:134 function"},
{(const void*)w19775, "shophome.js:137 at"},
{(const void*)w20010, "shoplife.js:30 function"},
{(const void*)w20069, "shoplife.js:48 at"},
{(const void*)w20182, "shop.js:30 function"},
{(const void*)w20242, "shop.js:92 function"},
{(const void*)w20402, "shopbig.js:63 at14"},
{(const void*)w20409, "shopfilm.js:19 clamp47"},
{(const void*)w20415, "shopfilm.js:29 step"},
{(const void*)f20467, "firstplaces.js:48 hem"},
{(const void*)w20477, "firstplaces.js:73 function"},
{(const void*)w20509, "firstplaces.js:119 function"},
{(const void*)w20515, "firstplaces.js:124 function"},
{(const void*)f20520, "firstplaces.js:135 wheel6"},
{(const void*)w20639, "firstevening.js:179 function"},
{(const void*)w20658, "tin.js:12 function"},
{(const void*)w20702, "tin.js:95 slips"},
{(const void*)w20804, "weekcard.js:73 over"},
{(const void*)w20891, "weekcard.js:138 function"},
{(const void*)w20934, "weekcard.js:170 function"},
{(const void*)w21126, "storyart.js:109 live"},
{(const void*)w21191, "storyart.js:138 inspect"},
{(const void*)w21196, "storyart.js:141 live"},
{(const void*)w21313, "storyart.js:198 what"},
{(const void*)w21319, "storyart.js:202 function"},
{(const void*)w21432, "storyart.js:273 function"},
{(const void*)w21486, "careerview.js:71 done"},
{(const void*)w21533, "careerview.js:140 function"},
{(const void*)w21539, "careerview.js:146 function"},
{(const void*)w21542, "careerview.js:147 function"},
{(const void*)w21574, "careerview.js:183 function"},
{(const void*)w21650, "careerview.js:257 function"},
{(const void*)w21699, "main.js:47 lasts"},
{(const void*)w21780, "main.js:262 handDown"},
{(const void*)w21891, "main.js:354 function"},
{(const void*)w21937, "main.js:390 padPage"},
{(const void*)w21987, "main.js:426 function"},
{(const void*)w22013, "main.js:466 tank"},
{(const void*)w22143, "main.js:672 function"},
{(const void*)endOf29, nullptr}};
extern const size_t PLACED29 = sizeof PLACES29 / sizeof(Place);
