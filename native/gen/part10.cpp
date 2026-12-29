#include "game.hpp"
// function 8119
Value w82(const Call& c) { (void)c;   const Value cx_7200 = c.fn->held_()[0]; const Value cy_7201 = c.fn->held_()[1]; Box* y02_7185 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value leafy_7181 = c.fn->held_()[3];  const Value t815 = listOf(c[0]); Value x_7203 = element(t815, 0.0); Value y_7204 = element(t815, 1.0); 
{ double q2_7205 = 1.0;
for (; (q2_7205 > 0.3); (void)(q2_7205 = (q2_7205 - 0.22))) {
{
Value u_7206 = add(cx_7200, Value(({ double t817 = (num(x_7203) - num(cx_7200)); (t817 * q2_7205); }))); Value v_7207 = add(cy_7201, Value(({ double t818 = (num(y_7204) - num(cy_7201)); (t818 * q2_7205); })));
if (truthy(f78(u_7206, v_7207, y02_7185, leafy_7181))) {
return listed({u_7206, v_7207});
}
}
} }
return listed({cx_7200, cy_7201});
}
// foot7 11978
double f214(double q2_8442, Value a2_8436, Value y_8390, double W8_8394, Value m3_8388, double H6_8395, Value i_8382) { 
return ((({ Value t3114 = element(a2_8436, 1.0); (num(t3114) - (num(y_8390) - (f210((1.0 + (q2_8442 / W8_8394)), H6_8395, i_8382) * num(m3_8388)))); }) / num(m3_8388)) - 2.0);
}
// road 16865
Value f266(Value seed2_8851_p, Value opt_8852) { Globals& G = *now_; if (missing(seed2_8851_p)) seed2_8851_p = Value(1.0); Box* seed2_8851 = box(seed2_8851_p); if (missing(opt_8852)) opt_8852 = Value(object()); 
Box* land_8853 = box();
Box* REG_8854 = box();
Box* JOURNEYS_8855 = box();
Box* NAMES13_8856 = box();
Box* day0_8859 = box();
Box* journeys9_8861 = box();
Box* levels_8862 = box();
Box* chapters_8863 = box();
Box* N8_8869 = box();
Box* wished_8875 = box();
Box* owners_8878 = box();
Box* here3_8890 = box();
Box* find2_8891 = box();
Box* EDGE6_8894 = box();
Box* blend3_8895 = box();
Box* of3_8905 = box();
Box* sky2_8906 = box();
Box* windAt_8909 = box();
Box* self2_8917 = box();
Box* build8_8887 = box();
build8_8887->v = Value(function(w267, "build8", 1, {Value(reinterpret_cast<uint64_t>(REG_8854), 0), Value(reinterpret_cast<uint64_t>(seed2_8851), 0), Value(reinterpret_cast<uint64_t>(NAMES13_8856), 0), Value(reinterpret_cast<uint64_t>(land_8853), 0), Value(reinterpret_cast<uint64_t>(N8_8869), 0), Value(reinterpret_cast<uint64_t>(journeys9_8861), 0), Value(reinterpret_cast<uint64_t>(JOURNEYS_8855), 0), Value(reinterpret_cast<uint64_t>(levels_8862), 0), Value(reinterpret_cast<uint64_t>(wished_8875), 0), Value(reinterpret_cast<uint64_t>(owners_8878), 0)}, 0));
Value at14_8911 = Value(function(w324, "at14", 1, {Value(reinterpret_cast<uint64_t>(find2_8891), 0), Value(reinterpret_cast<uint64_t>(sky2_8906), 0), Value(reinterpret_cast<uint64_t>(windAt_8909), 0), Value(reinterpret_cast<uint64_t>(land_8853), 0), Value(reinterpret_cast<uint64_t>(self2_8917), 0), Value(reinterpret_cast<uint64_t>(here3_8890), 0), Value(reinterpret_cast<uint64_t>(seed2_8851), 0), Value(reinterpret_cast<uint64_t>(of3_8905), 0), Value(reinterpret_cast<uint64_t>(day0_8859), 0), Value(reinterpret_cast<uint64_t>(journeys9_8861), 0), Value(reinterpret_cast<uint64_t>(JOURNEYS_8855), 0), Value(reinterpret_cast<uint64_t>(N8_8869), 0), Value(reinterpret_cast<uint64_t>(chapters_8863), 0), Value(reinterpret_cast<uint64_t>(build8_8887), 0), Value(reinterpret_cast<uint64_t>(blend3_8895), 0), Value(reinterpret_cast<uint64_t>(REG_8854), 0), Value(reinterpret_cast<uint64_t>(EDGE6_8894), 0)}, 0));
(void)(seed2_8851->v = Value(double(i32(std::floor(num(seed2_8851->v))) | i32(0.0))));
land_8853->v = ({ const Value t4003 = get(opt_8852, NM(63), SITE(2542)); truthy(t4003) ? t4003 : G.europe_537; }); REG_8854->v = get(land_8853->v, NM(371), SITE(2543)); JOURNEYS_8855->v = get(land_8853->v, NM(372), SITE(2544)); NAMES13_8856->v = get(land_8853->v, NM(367), SITE(2545));
(void)({ const Value t4004[] = {land_8853->v}; call(G.known_52, undefined, t4004, uint32_t(1)); });
double lat2_8858 = ({ Value t4007 = ({ const Value t4006 = ({ const Value t4005 = get(opt_8852, NM(373), SITE(2546)); !t4005.none() ? t4005 : get(land_8853->v, NM(373), SITE(2547)); }); !t4006.none() ? t4006 : Value(47.0); }); (num(t4007) * G.RAD2_540); }); day0_8859->v = ({ const Value t4008 = get(opt_8852, NM(231), SITE(2548)); !t4008.none() ? t4008 : Value(285.0); }); Value year_8860 = ({ const Value t4009 = get(opt_8852, NM(374), SITE(2549)); !t4009.none() ? t4009 : Value(2026.0); });
journeys9_8861->v = construct(global(NM(375), SITE(2550)), nullptr, uint32_t(0)); levels_8862->v = construct(global(NM(375), SITE(2551)), nullptr, uint32_t(0)); chapters_8863->v = construct(global(NM(375), SITE(2552)), nullptr, uint32_t(0));




N8_8869->v = Value(16.0);


wished_8875->v = Value(function(w341, "wished", 1, {Value(reinterpret_cast<uint64_t>(seed2_8851), 0), Value(reinterpret_cast<uint64_t>(REG_8854), 0), Value(reinterpret_cast<uint64_t>(journeys9_8861), 0), Value(reinterpret_cast<uint64_t>(JOURNEYS_8855), 0)}, 2));


owners_8878->v = construct(global(NM(375), SITE(2553)), nullptr, uint32_t(0));






here3_8890->v = null;
find2_8891->v = Value(function(w368, "find2", 1, {Value(reinterpret_cast<uint64_t>(here3_8890), 0), Value(reinterpret_cast<uint64_t>(journeys9_8861), 0), Value(reinterpret_cast<uint64_t>(JOURNEYS_8855), 0), Value(reinterpret_cast<uint64_t>(seed2_8851), 0), Value(reinterpret_cast<uint64_t>(N8_8869), 0), Value(reinterpret_cast<uint64_t>(chapters_8863), 0), Value(reinterpret_cast<uint64_t>(build8_8887), 0)}, 2));

Value height_8893 = Value(function(w370, "height", 1, {Value(reinterpret_cast<uint64_t>(find2_8891), 0), Value(reinterpret_cast<uint64_t>(here3_8890), 0), Value(reinterpret_cast<uint64_t>(journeys9_8861), 0), Value(reinterpret_cast<uint64_t>(JOURNEYS_8855), 0), Value(reinterpret_cast<uint64_t>(seed2_8851), 0), Value(reinterpret_cast<uint64_t>(N8_8869), 0), Value(reinterpret_cast<uint64_t>(chapters_8863), 0), Value(reinterpret_cast<uint64_t>(build8_8887), 0)}, 2));
EDGE6_8894->v = Value(2500.0);
blend3_8895->v = Value(function(w371, "blend3", 1, {Value(reinterpret_cast<uint64_t>(find2_8891), 0), Value(reinterpret_cast<uint64_t>(EDGE6_8894), 0), Value(reinterpret_cast<uint64_t>(here3_8890), 0), Value(reinterpret_cast<uint64_t>(journeys9_8861), 0), Value(reinterpret_cast<uint64_t>(JOURNEYS_8855), 0), Value(reinterpret_cast<uint64_t>(seed2_8851), 0), Value(reinterpret_cast<uint64_t>(N8_8869), 0), Value(reinterpret_cast<uint64_t>(chapters_8863), 0), Value(reinterpret_cast<uint64_t>(build8_8887), 0)}, 2));

Value across2_8898 = Value(function(w374, "across2", 1, {Value(reinterpret_cast<uint64_t>(find2_8891), 0), Value(reinterpret_cast<uint64_t>(here3_8890), 0), Value(reinterpret_cast<uint64_t>(journeys9_8861), 0), Value(reinterpret_cast<uint64_t>(JOURNEYS_8855), 0), Value(reinterpret_cast<uint64_t>(seed2_8851), 0), Value(reinterpret_cast<uint64_t>(N8_8869), 0), Value(reinterpret_cast<uint64_t>(chapters_8863), 0), Value(reinterpret_cast<uint64_t>(build8_8887), 0), Value(reinterpret_cast<uint64_t>(land_8853), 0), Value(reinterpret_cast<uint64_t>(REG_8854), 0)}, 2));
Value tops2_8899 = Value(function(w375, "tops2", 2, {Value(reinterpret_cast<uint64_t>(find2_8891), 0), Value(reinterpret_cast<uint64_t>(here3_8890), 0), Value(reinterpret_cast<uint64_t>(journeys9_8861), 0), Value(reinterpret_cast<uint64_t>(JOURNEYS_8855), 0), Value(reinterpret_cast<uint64_t>(seed2_8851), 0), Value(reinterpret_cast<uint64_t>(N8_8869), 0), Value(reinterpret_cast<uint64_t>(chapters_8863), 0), Value(reinterpret_cast<uint64_t>(build8_8887), 0)}, 2));
Value laneEnds_8900 = Value(function(w376, "laneEnds", 2, {Value(reinterpret_cast<uint64_t>(find2_8891), 0), Value(reinterpret_cast<uint64_t>(here3_8890), 0), Value(reinterpret_cast<uint64_t>(journeys9_8861), 0), Value(reinterpret_cast<uint64_t>(JOURNEYS_8855), 0), Value(reinterpret_cast<uint64_t>(seed2_8851), 0), Value(reinterpret_cast<uint64_t>(N8_8869), 0), Value(reinterpret_cast<uint64_t>(chapters_8863), 0), Value(reinterpret_cast<uint64_t>(build8_8887), 0), Value(reinterpret_cast<uint64_t>(land_8853), 0), Value(reinterpret_cast<uint64_t>(REG_8854), 0)}, 2));
Value regionOf_8901 = Value(function(w379, "regionOf", 1, {Value(reinterpret_cast<uint64_t>(REG_8854), 0), Value(reinterpret_cast<uint64_t>(find2_8891), 0), Value(reinterpret_cast<uint64_t>(here3_8890), 0), Value(reinterpret_cast<uint64_t>(journeys9_8861), 0), Value(reinterpret_cast<uint64_t>(JOURNEYS_8855), 0), Value(reinterpret_cast<uint64_t>(seed2_8851), 0), Value(reinterpret_cast<uint64_t>(N8_8869), 0), Value(reinterpret_cast<uint64_t>(chapters_8863), 0), Value(reinterpret_cast<uint64_t>(build8_8887), 0)}, 2));
Value made4_8902 = Value(function(w380, "made4", 1, {Value(reinterpret_cast<uint64_t>(find2_8891), 0), Value(reinterpret_cast<uint64_t>(here3_8890), 0), Value(reinterpret_cast<uint64_t>(journeys9_8861), 0), Value(reinterpret_cast<uint64_t>(JOURNEYS_8855), 0), Value(reinterpret_cast<uint64_t>(seed2_8851), 0), Value(reinterpret_cast<uint64_t>(N8_8869), 0), Value(reinterpret_cast<uint64_t>(chapters_8863), 0), Value(reinterpret_cast<uint64_t>(build8_8887), 0)}, 2));
Value lanes2_8903 = Value(function(w381, "lanes2", 1, {across2_8898, Value(reinterpret_cast<uint64_t>(find2_8891), 0), Value(reinterpret_cast<uint64_t>(here3_8890), 0), Value(reinterpret_cast<uint64_t>(journeys9_8861), 0), Value(reinterpret_cast<uint64_t>(JOURNEYS_8855), 0), Value(reinterpret_cast<uint64_t>(seed2_8851), 0), Value(reinterpret_cast<uint64_t>(N8_8869), 0), Value(reinterpret_cast<uint64_t>(chapters_8863), 0), Value(reinterpret_cast<uint64_t>(build8_8887), 0), Value(reinterpret_cast<uint64_t>(land_8853), 0), Value(reinterpret_cast<uint64_t>(REG_8854), 0)}, 2));
Value blind_8904 = Value(function(w382, "blind", 1, {Value(reinterpret_cast<uint64_t>(find2_8891), 0), Value(reinterpret_cast<uint64_t>(here3_8890), 0), Value(reinterpret_cast<uint64_t>(journeys9_8861), 0), Value(reinterpret_cast<uint64_t>(JOURNEYS_8855), 0), Value(reinterpret_cast<uint64_t>(seed2_8851), 0), Value(reinterpret_cast<uint64_t>(N8_8869), 0), Value(reinterpret_cast<uint64_t>(chapters_8863), 0), Value(reinterpret_cast<uint64_t>(build8_8887), 0)}, 2));
of3_8905->v = Value(function(w383, "of3", 2, {Value(reinterpret_cast<uint64_t>(blend3_8895), 0), Value(reinterpret_cast<uint64_t>(REG_8854), 0), Value(reinterpret_cast<uint64_t>(find2_8891), 0), Value(reinterpret_cast<uint64_t>(EDGE6_8894), 0), Value(reinterpret_cast<uint64_t>(here3_8890), 0), Value(reinterpret_cast<uint64_t>(journeys9_8861), 0), Value(reinterpret_cast<uint64_t>(JOURNEYS_8855), 0), Value(reinterpret_cast<uint64_t>(seed2_8851), 0), Value(reinterpret_cast<uint64_t>(N8_8869), 0), Value(reinterpret_cast<uint64_t>(chapters_8863), 0), Value(reinterpret_cast<uint64_t>(build8_8887), 0)}, 2));
sky2_8906->v = Value(function(w384, "sky2", 2, {Value(reinterpret_cast<uint64_t>(seed2_8851), 0), Value(reinterpret_cast<uint64_t>(of3_8905), 0), Value(reinterpret_cast<uint64_t>(day0_8859), 0), Value(reinterpret_cast<uint64_t>(blend3_8895), 0), Value(reinterpret_cast<uint64_t>(REG_8854), 0), Value(reinterpret_cast<uint64_t>(find2_8891), 0), Value(reinterpret_cast<uint64_t>(EDGE6_8894), 0), Value(reinterpret_cast<uint64_t>(here3_8890), 0), Value(reinterpret_cast<uint64_t>(journeys9_8861), 0), Value(reinterpret_cast<uint64_t>(JOURNEYS_8855), 0), Value(reinterpret_cast<uint64_t>(N8_8869), 0), Value(reinterpret_cast<uint64_t>(chapters_8863), 0), Value(reinterpret_cast<uint64_t>(build8_8887), 0)}, 2));


windAt_8909->v = Value(function(w393, "windAt", 2, {Value(reinterpret_cast<uint64_t>(of3_8905), 0), Value(reinterpret_cast<uint64_t>(seed2_8851), 0), Value(reinterpret_cast<uint64_t>(blend3_8895), 0), Value(reinterpret_cast<uint64_t>(REG_8854), 0), Value(reinterpret_cast<uint64_t>(find2_8891), 0), Value(reinterpret_cast<uint64_t>(EDGE6_8894), 0), Value(reinterpret_cast<uint64_t>(here3_8890), 0), Value(reinterpret_cast<uint64_t>(journeys9_8861), 0), Value(reinterpret_cast<uint64_t>(JOURNEYS_8855), 0), Value(reinterpret_cast<uint64_t>(N8_8869), 0), Value(reinterpret_cast<uint64_t>(chapters_8863), 0), Value(reinterpret_cast<uint64_t>(build8_8887), 0)}, 2));

Value step4_8912 = Value(function(w396, "step4", 1, {at14_8911, Value(reinterpret_cast<uint64_t>(find2_8891), 0), Value(reinterpret_cast<uint64_t>(sky2_8906), 0), Value(reinterpret_cast<uint64_t>(windAt_8909), 0), Value(reinterpret_cast<uint64_t>(land_8853), 0), Value(reinterpret_cast<uint64_t>(self2_8917), 0), Value(reinterpret_cast<uint64_t>(here3_8890), 0), Value(reinterpret_cast<uint64_t>(seed2_8851), 0), Value(reinterpret_cast<uint64_t>(of3_8905), 0), Value(reinterpret_cast<uint64_t>(day0_8859), 0), Value(reinterpret_cast<uint64_t>(journeys9_8861), 0), Value(reinterpret_cast<uint64_t>(JOURNEYS_8855), 0), Value(reinterpret_cast<uint64_t>(N8_8869), 0), Value(reinterpret_cast<uint64_t>(chapters_8863), 0), Value(reinterpret_cast<uint64_t>(build8_8887), 0), Value(reinterpret_cast<uint64_t>(blend3_8895), 0), Value(reinterpret_cast<uint64_t>(REG_8854), 0), Value(reinterpret_cast<uint64_t>(EDGE6_8894), 0)}, 2));

Value list4_8914 = Value(function(w398, "list4", 3, {Value(reinterpret_cast<uint64_t>(land_8853), 0), Value(reinterpret_cast<uint64_t>(find2_8891), 0), Value(reinterpret_cast<uint64_t>(here3_8890), 0), Value(reinterpret_cast<uint64_t>(journeys9_8861), 0), Value(reinterpret_cast<uint64_t>(JOURNEYS_8855), 0), Value(reinterpret_cast<uint64_t>(seed2_8851), 0), Value(reinterpret_cast<uint64_t>(N8_8869), 0), Value(reinterpret_cast<uint64_t>(chapters_8863), 0), Value(reinterpret_cast<uint64_t>(build8_8887), 0)}, 2));
Value ahead2_8915 = Value(function(w401, "ahead2", 2, {list4_8914, Value(reinterpret_cast<uint64_t>(land_8853), 0), Value(reinterpret_cast<uint64_t>(find2_8891), 0), Value(reinterpret_cast<uint64_t>(here3_8890), 0), Value(reinterpret_cast<uint64_t>(journeys9_8861), 0), Value(reinterpret_cast<uint64_t>(JOURNEYS_8855), 0), Value(reinterpret_cast<uint64_t>(seed2_8851), 0), Value(reinterpret_cast<uint64_t>(N8_8869), 0), Value(reinterpret_cast<uint64_t>(chapters_8863), 0), Value(reinterpret_cast<uint64_t>(build8_8887), 0)}, 2));
Value profile2_8916 = Value(function(w403, "profile2", 3, {height_8893, Value(reinterpret_cast<uint64_t>(find2_8891), 0), Value(reinterpret_cast<uint64_t>(here3_8890), 0), Value(reinterpret_cast<uint64_t>(journeys9_8861), 0), Value(reinterpret_cast<uint64_t>(JOURNEYS_8855), 0), Value(reinterpret_cast<uint64_t>(seed2_8851), 0), Value(reinterpret_cast<uint64_t>(N8_8869), 0), Value(reinterpret_cast<uint64_t>(chapters_8863), 0), Value(reinterpret_cast<uint64_t>(build8_8887), 0)}, 2));
self2_8917->v = made(SHAPE(41), {seed2_8851->v, land_8853->v, Value(lat2_8858), day0_8859->v, year_8860, at14_8911, step4_8912, height_8893, list4_8914, ahead2_8915, profile2_8916, blend3_8895->v, lanes2_8903, of3_8905->v, find2_8891->v, Value(function(w404, "seek", 2, {Value(reinterpret_cast<uint64_t>(journeys9_8861), 0), Value(reinterpret_cast<uint64_t>(JOURNEYS_8855), 0), Value(reinterpret_cast<uint64_t>(seed2_8851), 0)}, 2)), across2_8898, blind_8904, tops2_8899, made4_8902, laneEnds_8900, regionOf_8901, Value(function(w405, "z", 2, {across2_8898, Value(reinterpret_cast<uint64_t>(find2_8891), 0), Value(reinterpret_cast<uint64_t>(here3_8890), 0), Value(reinterpret_cast<uint64_t>(journeys9_8861), 0), Value(reinterpret_cast<uint64_t>(JOURNEYS_8855), 0), Value(reinterpret_cast<uint64_t>(seed2_8851), 0), Value(reinterpret_cast<uint64_t>(N8_8869), 0), Value(reinterpret_cast<uint64_t>(chapters_8863), 0), Value(reinterpret_cast<uint64_t>(build8_8887), 0), Value(reinterpret_cast<uint64_t>(land_8853), 0), Value(reinterpret_cast<uint64_t>(REG_8854), 0)}, 2)), Value(function(w406, "lanesEach", 1, {across2_8898, Value(reinterpret_cast<uint64_t>(find2_8891), 0), Value(reinterpret_cast<uint64_t>(here3_8890), 0), Value(reinterpret_cast<uint64_t>(journeys9_8861), 0), Value(reinterpret_cast<uint64_t>(JOURNEYS_8855), 0), Value(reinterpret_cast<uint64_t>(seed2_8851), 0), Value(reinterpret_cast<uint64_t>(N8_8869), 0), Value(reinterpret_cast<uint64_t>(chapters_8863), 0), Value(reinterpret_cast<uint64_t>(build8_8887), 0), Value(reinterpret_cast<uint64_t>(land_8853), 0), Value(reinterpret_cast<uint64_t>(REG_8854), 0)}, 2)), Value(function(w407, "wires", 1, {Value(reinterpret_cast<uint64_t>(find2_8891), 0), Value(reinterpret_cast<uint64_t>(here3_8890), 0), Value(reinterpret_cast<uint64_t>(journeys9_8861), 0), Value(reinterpret_cast<uint64_t>(JOURNEYS_8855), 0), Value(reinterpret_cast<uint64_t>(seed2_8851), 0), Value(reinterpret_cast<uint64_t>(N8_8869), 0), Value(reinterpret_cast<uint64_t>(chapters_8863), 0), Value(reinterpret_cast<uint64_t>(build8_8887), 0)}, 2)), windAt_8909->v, sky2_8906->v, Value(function(w409, "heading", 1, {Value(reinterpret_cast<uint64_t>(find2_8891), 0), Value(reinterpret_cast<uint64_t>(here3_8890), 0), Value(reinterpret_cast<uint64_t>(journeys9_8861), 0), Value(reinterpret_cast<uint64_t>(JOURNEYS_8855), 0), Value(reinterpret_cast<uint64_t>(seed2_8851), 0), Value(reinterpret_cast<uint64_t>(N8_8869), 0), Value(reinterpret_cast<uint64_t>(chapters_8863), 0), Value(reinterpret_cast<uint64_t>(build8_8887), 0)}, 2)), Value(function(w410, "sky", 1, {year_8860, Value(reinterpret_cast<uint64_t>(day0_8859), 0), Value(lat2_8858)}, 2))});
return self2_8917->v;
}
// function 16930
Value w358(const Call& c) { (void)c;   const Value key7_9309 = c.fn->held_()[0];  Value q2_9311 = c[0]; 
return Value(equal(f355(element(q2_9311, 0.0)), key7_9309));
}
// disc 17624
Value f420(Value R3_9588, Value col_9589, Value c2_9571, Value x_9574, Value r_9575) { Globals& G = *now_; 
(void)({ const Value t5224 = col_9589; set(c2_9571, NM(49), t5224, SITE(3365)); t5224; });
(void)({ const Value t5225 = c2_9571; invoke(t5225, NM(141), SITE(3366), nullptr, uint32_t(0)); });
(void)({ const Value t5226 = c2_9571; ({ const Value t5227[] = {x_9574, r_9575, R3_9588, Value(0.0), Value(G.TAU11_561)}; invoke(t5226, NM(158), SITE(3367), t5227, uint32_t(5)); }); });
(void)({ const Value t5228 = c2_9571; invoke(t5228, NM(143), SITE(3368), nullptr, uint32_t(0)); });
return undefined;
}
// bust 17763
Value f423(Value c2_9626, Value T4_9627, Value x_9628, Value y_9629, Value id_9630, Value look7_9631, Value o_9632) { Globals& G = *now_; if (missing(o_9632)) o_9632 = Value(object()); 
Value sk_9633 = ({ Value t5293 = G.SKIN3_569; element(t5293, ({ const Value t5291[] = {({ const Value t5292 = element(G.LOOK2_576, look7_9631); truthy(t5292) ? t5292 : get(G.LOOK2_576, NM(516), SITE(3410)); }), id_9630, Value(1.0)}; call(G.of_568, undefined, t5291, uint32_t(3)); })); }); Value k_9634 = ({ const Value t5294 = get(o_9632, NM(117), SITE(3411)); truthy(t5294) ? t5294 : Value(1.0); });
if (equal(get(o_9632, NM(517), SITE(3412)), Value(2.0))) {
{
(void)({ const Value t5296 = ({ const Value t5295[] = {TX(216)}; call(T4_9627, undefined, t5295, uint32_t(1)); }); set(c2_9626, NM(49), t5296, SITE(3413)); t5296; });
(void)({ const Value t5297 = c2_9626; ({ const Value t5298[] = {Value((num(x_9628) - 0.3)), Value((num(y_9629) - 0.75)), Value(0.1), Value(0.52)}; invoke(t5297, NM(243), SITE(3414), t5298, uint32_t(4)); }); });
}
} else {
if (!equal(get(o_9632, NM(517), SITE(3415)), Value(0.0))) {
{
(void)({ const Value t5300 = ({ const Value t5299[] = {TX(228)}; call(T4_9627, undefined, t5299, uint32_t(1)); }); set(c2_9626, NM(49), t5300, SITE(3416)); t5300; });
(void)({ const Value t5301 = c2_9626; invoke(t5301, NM(141), SITE(3417), nullptr, uint32_t(0)); });
(void)({ const Value t5302 = c2_9626; ({ const Value t5303[] = {Value((num(x_9628) - 0.34)), Value((num(y_9629) - 0.75))}; invoke(t5302, NM(148), SITE(3418), t5303, uint32_t(2)); }); });
(void)({ const Value t5304 = c2_9626; ({ const Value t5305[] = {Value((num(x_9628) - 0.36)), Value((num(y_9629) - 0.12))}; invoke(t5304, NM(147), SITE(3419), t5305, uint32_t(2)); }); });
(void)({ const Value t5306 = c2_9626; ({ const Value t5307[] = {Value((num(x_9628) - 0.36)), add(y_9629, Value(0.0)), Value((num(x_9628) - 0.26)), y_9629}; invoke(t5306, NM(329), SITE(3420), t5307, uint32_t(4)); }); });
(void)({ const Value t5308 = c2_9626; ({ const Value t5309[] = {Value((num(x_9628) - 0.16)), Value((num(y_9629) - 0.75))}; invoke(t5308, NM(147), SITE(3421), t5309, uint32_t(2)); }); });
(void)({ const Value t5310 = c2_9626; invoke(t5310, NM(143), SITE(3422), nullptr, uint32_t(0)); });
(void)({ const Value t5311 = c2_9626; invoke(t5311, NM(141), SITE(3423), nullptr, uint32_t(0)); });
(void)({ const Value t5312 = c2_9626; ({ const Value t5313[] = {Value((num(x_9628) - 0.25)), add(y_9629, Value(0.1)), Value(0.06), Value(0.11), Value(0.1), Value(0.0), Value(G.TAU11_561)}; invoke(t5312, NM(142), SITE(3424), t5313, uint32_t(7)); }); });
(void)({ const Value t5314 = c2_9626; invoke(t5314, NM(143), SITE(3425), nullptr, uint32_t(0)); });
}
}
}
(void)({ const Value t5318 = ({ const Value t5315[] = {({ const Value t5317 = get(o_9632, NM(112), SITE(3426)); truthy(t5317) ? t5317 : ({ const Value t5316[] = {G.SHIRT_571, id_9630, Value(2.0)}; call(G.of_568, undefined, t5316, uint32_t(3)); }); })}; call(T4_9627, undefined, t5315, uint32_t(1)); }); set(c2_9626, NM(49), t5318, SITE(3427)); t5318; });
(void)({ const Value t5319 = c2_9626; invoke(t5319, NM(141), SITE(3428), nullptr, uint32_t(0)); });
(void)({ const Value t5320 = c2_9626; ({ const Value t5321[] = {Value((num(x_9628) - (0.2 * num(k_9634)))), Value((num(y_9629) - 0.7))}; invoke(t5320, NM(148), SITE(3429), t5321, uint32_t(2)); }); });
(void)({ const Value t5322 = c2_9626; ({ const Value t5323[] = {Value((num(x_9628) - (0.24 * num(k_9634)))), Value((num(y_9629) - 0.14)), Value((num(x_9628) - 0.07)), Value((num(y_9629) - 0.1))}; invoke(t5322, NM(329), SITE(3430), t5323, uint32_t(4)); }); });
(void)({ const Value t5324 = c2_9626; ({ const Value t5325[] = {add(x_9628, Value(0.06)), Value((num(y_9629) - 0.1))}; invoke(t5324, NM(147), SITE(3431), t5325, uint32_t(2)); }); });
(void)({ const Value t5326 = c2_9626; ({ const Value t5327[] = {add(x_9628, Value((0.2 * num(k_9634)))), Value((num(y_9629) - 0.16)), add(x_9628, Value((0.18 * num(k_9634)))), Value((num(y_9629) - 0.7))}; invoke(t5326, NM(329), SITE(3432), t5327, uint32_t(4)); }); });
(void)({ const Value t5328 = c2_9626; invoke(t5328, NM(143), SITE(3433), nullptr, uint32_t(0)); });
if (truthy(get(o_9632, NM(518), SITE(3434)))) {
{
(void)({ const Value t5329 = get(c2_9626, NM(49), SITE(3435)); set(c2_9626, NM(140), t5329, SITE(3436)); t5329; });
(void)({ const double t5330 = 0.085; set(c2_9626, NM(144), Value(t5330), SITE(3437)); t5330; });
(void)({ const Value t5331 = TX(72); set(c2_9626, NM(139), t5331, SITE(3438)); t5331; });
(void)({ const Value t5332[] = {c2_9626, listed({listed({x_9628, Value((num(y_9629) - 0.2))}), listed({add(x_9628, Value(0.17)), Value((num(y_9629) - 0.44))}), listed({add(x_9628, Value(0.42)), Value((num(y_9629) - 0.34))})})}; call(G.line2_575, undefined, t5332, uint32_t(2)); });
(void)({ const Value t5333 = c2_9626; invoke(t5333, NM(145), SITE(3439), nullptr, uint32_t(0)); });
(void)({ const Value t5335 = ({ const Value t5334[] = {TX(229)}; call(T4_9627, undefined, t5334, uint32_t(1)); }); set(c2_9626, NM(140), t5335, SITE(3440)); t5335; });
(void)({ const double t5336 = 0.04; set(c2_9626, NM(144), Value(t5336), SITE(3441)); t5336; });
(void)({ const Value t5337[] = {c2_9626, listed({listed({add(x_9628, Value(0.36)), Value((num(y_9629) - 0.5))}), listed({add(x_9628, Value(0.5)), Value((num(y_9629) - 0.2))})})}; call(G.line2_575, undefined, t5337, uint32_t(2)); });
(void)({ const Value t5338 = c2_9626; invoke(t5338, NM(145), SITE(3442), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t5340 = ({ const Value t5339[] = {sk_9633}; call(T4_9627, undefined, t5339, uint32_t(1)); }); set(c2_9626, NM(49), t5340, SITE(3443)); t5340; });
(void)({ const Value t5341 = c2_9626; invoke(t5341, NM(141), SITE(3444), nullptr, uint32_t(0)); });
(void)({ const Value t5342 = c2_9626; ({ const Value t5343[] = {Value((num(x_9628) - 0.055)), Value((num(y_9629) - 0.13)), Value(0.1), Value(0.12)}; invoke(t5342, NM(235), SITE(3445), t5343, uint32_t(4)); }); });
(void)({ const Value t5344 = c2_9626; ({ const Value t5345[] = {add(x_9628, Value(0.01)), add(y_9629, Value(0.1)), Value((0.1 * num(k_9634))), Value((0.125 * num(k_9634))), Value((-0.12)), Value(0.0), Value(G.TAU11_561)}; invoke(t5344, NM(142), SITE(3446), t5345, uint32_t(7)); }); });
(void)({ const Value t5346 = c2_9626; invoke(t5346, NM(143), SITE(3447), nullptr, uint32_t(0)); });
(void)({ const Value t5347 = c2_9626; invoke(t5347, NM(141), SITE(3448), nullptr, uint32_t(0)); });
(void)({ const Value t5348 = c2_9626; ({ const Value t5349[] = {add(x_9628, Value((0.1 * num(k_9634)))), add(y_9629, Value(0.085)), Value(0.022), Value(0.0), Value(G.TAU11_561)}; invoke(t5348, NM(158), SITE(3449), t5349, uint32_t(5)); }); });
(void)({ const Value t5350 = c2_9626; invoke(t5350, NM(143), SITE(3450), nullptr, uint32_t(0)); });
(void)({ const Value t5353 = ({ const Value t5351[] = {({ const Value t5352[] = {G.HAIR2_570, id_9630, Value(3.0)}; call(G.of_568, undefined, t5352, uint32_t(3)); })}; call(T4_9627, undefined, t5351, uint32_t(1)); }); set(c2_9626, NM(49), t5353, SITE(3451)); t5353; });
(void)({ const Value t5354 = c2_9626; invoke(t5354, NM(141), SITE(3452), nullptr, uint32_t(0)); });
bool long3_9635 = less(({ const Value t5355[] = {Value(double(i32(num(id_9630)) | i32(0.0))), Value(55.0)}; call(G.hash_29, undefined, t5355, uint32_t(2)); }), Value(0.35), 0);
(void)({ const Value t5356 = c2_9626; ({ const Value t5357[] = {x_9628, add(y_9629, Value(0.12)), Value((0.115 * num(k_9634))), Value(0.5), Value((M_PI * (long3_9635 ? 1.35 : 1.15)))}; invoke(t5356, NM(158), SITE(3453), t5357, uint32_t(5)); }); });
(void)({ const Value t5358 = c2_9626; ({ const Value t5359[] = {Value((num(x_9628) - 0.02)), add(y_9629, Value(0.09))}; invoke(t5358, NM(147), SITE(3454), t5359, uint32_t(2)); }); });
(void)({ const Value t5360 = c2_9626; invoke(t5360, NM(143), SITE(3455), nullptr, uint32_t(0)); });
if (long3_9635) {
{
(void)({ const Value t5361 = c2_9626; invoke(t5361, NM(141), SITE(3456), nullptr, uint32_t(0)); });
(void)({ const Value t5362 = c2_9626; ({ const Value t5363[] = {Value((num(x_9628) - 0.08)), Value((num(y_9629) - 0.02)), Value(0.055), Value(0.16), Value(0.0), Value(0.0), Value(G.TAU11_561)}; invoke(t5362, NM(142), SITE(3457), t5363, uint32_t(7)); }); });
(void)({ const Value t5364 = c2_9626; invoke(t5364, NM(143), SITE(3458), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// can 22895
Value w523(const Call& c) { (void)c;   const Value x_10400 = c.fn->held_()[0]; const Value y_10401 = c.fn->held_()[1]; const Value it_10402 = c.fn->held_()[2]; const Value area5_10395 = c.fn->held_()[3];   
return ({ double t7362 = (num(x_10400) - 0.03); f515(Value(t7362), Value((num(y_10401) - 0.03)), 0.066, 0.13, it_10402, undefined, area5_10395); });
}
// rod 23059
Value w565(const Call& c) { (void)c;   const Value x_10400 = c.fn->held_()[0]; const Value y_10401 = c.fn->held_()[1]; const Value tint4_10392 = c.fn->held_()[2]; const Value line8_10393 = c.fn->held_()[3]; const Value c2_10389 = c.fn->held_()[4]; const Value w_10390 = c.fn->held_()[5];   
(void)({ Value t7552 = listed({listed({Value((num(x_10400) - 0.3)), Value((num(y_10401) - 0.3))}), listed({add(x_10400, Value(0.5)), add(y_10401, Value(1.2))})}); f516(t7552, 0.018, ({ const Value t7551[] = {TX(382)}; call(tint4_10392, undefined, t7551, uint32_t(1)); }), line8_10393, c2_10389, w_10390); });
return undefined;
}
// trace_ 23870
Value f628(Value l_10712, Box* c2_10474) { 
(void)({ const Value t8581 = c2_10474->v; ({ const Value t8582[] = {element(element(l_10712, 0.0), 0.0), element(element(l_10712, 0.0), 1.0)}; invoke(t8581, NM(148), SITE(5557), t8582, uint32_t(2)); }); });
{ double i_10713 = 1.0;
for (; ({ double t8584 = i_10713; less(Value(t8584), lengthOf(l_10712, SITE(5558)), 2); }); (i_10713 = (i_10713 + 1.0))) {
{
Value a2_10714 = element(l_10712, ({ double t8585 = i_10713; Jmod(t8585, num(lengthOf(l_10712, SITE(5559)))); })); Value b_10715 = element(l_10712, ({ double t8586 = (i_10713 + 1.0); Jmod(t8586, num(lengthOf(l_10712, SITE(5560)))); }));
if ((i_10713 < 7.0)) {
(void)({ const Value t8587 = c2_10474->v; ({ const Value t8588[] = {element(a2_10714, 0.0), element(a2_10714, 1.0), Value((num(({ Value t8589 = element(a2_10714, 0.0); add(t8589, element(b_10715, 0.0)); })) / 2.0)), Value((num(({ Value t8590 = element(a2_10714, 1.0); add(t8590, element(b_10715, 1.0)); })) / 2.0))}; invoke(t8587, NM(329), SITE(5561), t8588, uint32_t(4)); }); });
} else {
(void)({ const Value t8591 = c2_10474->v; ({ const Value t8592[] = {element(a2_10714, 0.0), element(a2_10714, 1.0)}; invoke(t8591, NM(147), SITE(5562), t8592, uint32_t(2)); }); });
}
}
} }
(void)({ const Value t8593 = c2_10474->v; invoke(t8593, NM(146), SITE(5563), nullptr, uint32_t(0)); });
return undefined;
}
// function 28878
static Sleeper g881(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value a2_12316 = c.fn->held_()[0]; const Value S37_12310 = c.fn->held_()[1];  
(void)(co_await Each{({ const Value t13927 = a2_12316; ({ const Value t13928[] = {TX(946), ({ const Value t13929 = S37_12310; ({ const Value t13930[] = {Value(8.0), Value(14.0)}; invoke(t13929, NM(97), SITE(8840), t13930, uint32_t(2)); }); })}; invoke(t13927, NM(904), SITE(8841), t13928, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t13931 = a2_12316; ({ const Value t13932[] = {Value(1.0)}; invoke(t13931, NM(906), SITE(8842), t13932, uint32_t(1)); }); })});
co_return undefined;
}
Value w881(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g881(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 28883
Value w883(const Call& c) { (void)c;     Value a2_12317 = c[0]; 
return ({ const Value t13935 = get(a2_12317, NM(918), SITE(8845)); truthy(t13935) ? t13935 : get(a2_12317, NM(910), SITE(8846)); });
}
// function 28955
Value w901(const Call& c) { (void)c;     Value S38_12351 = c[0]; 
return ({ Obj* t14123 = object(9); copyInto(t14123, ({ const Value t14124 = S38_12351; ({ const Value t14125[] = {TX(663)}; invoke(t14124, NM(891), SITE(8963), t14125, uint32_t(1)); }); })); t14123->put(NM(125), Value(9.0)); t14123->put(NM(126), TX(961)); t14123->put(NM(112), TX(962)); t14123->put(NM(113), TX(962)); t14123->put(NM(637), TX(963)); t14123->put(NM(645), Value(1.0)); t14123->put(NM(122), Value(0.0)); t14123->put(NM(123), Value(0.0)); Value{t14123}; });
}
// stop 29308
Value w953(const Call& c) { (void)c;   const Value S37_12453 = c.fn->held_()[0];   
return Value(less(get(S37_12453, NM(104), SITE(9460)), Value(200.0), 1));
}
// function 29478
static Sleeper g989(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_12528 = c[0]; 
Value o_12529 = ({ const Value t15191 = S37_12528; ({ const Value t15192[] = {({ Obj* t15193 = object(3); copyInto(t15193, ({ const Value t15194 = S37_12528; ({ const Value t15195[] = {TX(16)}; invoke(t15194, NM(891), SITE(9717), t15195, uint32_t(1)); }); })); t15193->put(NM(125), Value(6.0)); t15193->put(NM(126), TX(61)); Value{t15193}; }), TX(35)}; invoke(t15191, NM(902), SITE(9718), t15192, uint32_t(2)); }); });
(void)({ const Value t15196 = TX(925); set(o_12529, NM(10), t15196, SITE(9719)); t15196; });
Value l_12530 = Value(array());
{ double i_12531 = 0.0;
for (; (i_12531 < 9.0); (i_12531 = (i_12531 + 1.0))) {
(void)({ const Value t15198 = l_12530; ({ const Value t15199[] = {({ const Value t15200 = S37_12528; ({ const Value t15201[] = {TX(1021), null, made(SHAPE(202), {({ Value t15202 = add(get(o_12529, NM(0), SITE(9720)), Value(1.0)); add(t15202, Value((i_12531 * 0.42))); }), ({ double t15205 = (num(get(S37_12528, NM(88), SITE(9721))) - 0.1); add(Value(t15205), ({ const Value t15203 = S37_12528; ({ const Value t15204[] = {Value((-0.2)), Value(0.2)}; invoke(t15203, NM(97), SITE(9722), t15204, uint32_t(2)); }); })); }), TX(70), ({ const Value t15206 = S37_12528; ({ const Value t15207[] = {Value(0.9), Value(1.1)}; invoke(t15206, NM(97), SITE(9723), t15207, uint32_t(2)); }); })})}; invoke(t15200, NM(903), SITE(9724), t15201, uint32_t(3)); }); })}; invoke(t15198, NM(5), SITE(9725), t15199, uint32_t(1)); }); });
} }
(void)({ const Value t15208 = S37_12528; ({ const Value t15209[] = {TX(1022), Value((-18.0)), element(l_12530, 5.0)}; invoke(t15208, NM(884), SITE(9726), t15209, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t15210 = S37_12528; ({ Arr* t15211 = array(2); t15211->push(({ const Value t15212 = o_12529; ({ const Value t15213[] = {Value((num(get(S37_12528, NM(0), SITE(9727))) - 3.0)), get(S37_12528, NM(88), SITE(9728)), made(SHAPE(175), {Value(0.8)})}; invoke(t15212, NM(900), SITE(9729), t15213, uint32_t(3)); }); })); spread(t15211, ({ const Value t15214 = l_12530; ({ const Value t15215[] = {Value(function(w990, "", 2, {S37_12528}, 2))}; invoke(t15214, NM(41), SITE(9730), t15215, uint32_t(1)); }); })); const Value t15211r = invoke(t15210, NM(240), SITE(9731), t15211->a, uint32_t(t15211->n)); keep(t15211); t15211r; }); })});
(void)(co_await Each{({ const Value t15216 = S37_12528; ({ Arr* t15217 = array(2); t15217->push(({ const Value t15218 = o_12529; ({ const Value t15219[] = {TX(726), Value(5.0), made(SHAPE(98), {({ 0.0; undefined; })})}; invoke(t15218, NM(904), SITE(9732), t15219, uint32_t(3)); }); })); spread(t15217, ({ const Value t15220 = l_12530; ({ const Value t15221[] = {Value(function(w991, "", 1, {S37_12528}, 2))}; invoke(t15220, NM(41), SITE(9733), t15221, uint32_t(1)); }); })); const Value t15217r = invoke(t15216, NM(240), SITE(9734), t15217->a, uint32_t(t15217->n)); keep(t15217); t15217r; }); })});
(void)(co_await Each{({ const Value t15222 = S37_12528; ({ Arr* t15223 = array(2); spread(t15223, ({ const Value t15224 = l_12530; ({ const Value t15225[] = {Value(function(w993, "", 1, {S37_12528}, 2))}; invoke(t15224, NM(41), SITE(9735), t15225, uint32_t(1)); }); })); t15223->push(({ const Value t15226 = o_12529; ({ const Value t15227[] = {Value(1.0), made(SHAPE(175), {Value(0.9)})}; invoke(t15226, NM(906), SITE(9736), t15227, uint32_t(2)); }); })); const Value t15223r = invoke(t15222, NM(240), SITE(9737), t15223->a, uint32_t(t15223->n)); keep(t15223); t15223r; }); })});
co_return undefined;
}
Value w989(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g989(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 29846
static Sleeper g1049(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;  const Value S37_12653 = c.fn->held_()[0]; Box* i_12655 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  
(void)(co_await Each{({ const Value t16006 = S37_12653; ({ const Value t16007[] = {Value((num(i_12655->v) * 0.5))}; invoke(t16006, NM(837), SITE(10249), t16007, uint32_t(1)); }); })});
Value a2_12656 = ({ const Value t16008 = S37_12653; ({ const Value t16009[] = {TX(675), TX(678), get(G.Z_987, NM(93), SITE(10250))}; invoke(t16008, NM(902), SITE(10251), t16009, uint32_t(3)); }); });
(void)({ const Value t16011 = ({ const Value t16010 = TX(781); set(a2_12656, NM(95), t16010, SITE(10252)); t16010; }); set(a2_12656, NM(438), t16011, SITE(10253)); t16011; });
if (equal(i_12655->v, Value(0.0))) {
(void)({ const Value t16012 = S37_12653; ({ const Value t16013[] = {TX(977), Value((-14.0)), a2_12656}; invoke(t16012, NM(884), SITE(10254), t16013, uint32_t(3)); }); });
}
(void)(co_await Each{({ const Value t16014 = a2_12656; ({ const Value t16015[] = {({ Value t16021 = get(a2_12656, NM(0), SITE(10255)); add(t16021, Value(({ Value t16020 = ({ const Value t16016 = S37_12653; ({ const Value t16017[] = {Value((-1.0)), Value(1.0)}; invoke(t16016, NM(901), SITE(10256), t16017, uint32_t(2)); }); }); (num(t16020) * num(({ const Value t16018 = S37_12653; ({ const Value t16019[] = {Value(3.0), Value(5.0)}; invoke(t16018, NM(97), SITE(10257), t16019, uint32_t(2)); }); }))); }))); }), get(G.Z_987, NM(93), SITE(10258)), made(SHAPE(210), {Value(true), Value(true)})}; invoke(t16014, NM(900), SITE(10259), t16015, uint32_t(3)); }); })});
(void)({ const double t16022 = 0.0; set(a2_12656, NM(438), Value(t16022), SITE(10260)); t16022; });
(void)(co_await Each{({ const Value t16023 = a2_12656; ({ const Value t16024[] = {TX(173), ({ const Value t16025 = S37_12653; ({ const Value t16026[] = {Value(5.0), Value(9.0)}; invoke(t16025, NM(97), SITE(10261), t16026, uint32_t(2)); }); })}; invoke(t16023, NM(904), SITE(10262), t16024, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t16027 = a2_12656; ({ const Value t16028[] = {TX(726), Value(6.0), made(SHAPE(98), {TX(49)})}; invoke(t16027, NM(904), SITE(10263), t16028, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t16029 = a2_12656; invoke(t16029, NM(906), SITE(10264), nullptr, uint32_t(0)); })});
co_return undefined;
}
Value w1049(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1049(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 29921
Value w1062(const Call& c) { (void)c;     Value a2_12681 = c[0]; 
return ({ const Value t16239 = a2_12681; ({ const Value t16240[] = {TX(781), Value(1.8), made(SHAPE(177), {Value(1.0)})}; invoke(t16239, NM(904), SITE(10379), t16240, uint32_t(3)); }); });
}
// function 30425
static Sleeper g1128(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_12827 = c[0]; 
Value v_12828 = (co_await Each{({ const Value t17300 = S37_12827; ({ const Value t17301[] = {made(SHAPE(224), {TX(1099)})}; invoke(t17300, NM(912), SITE(11123), t17301, uint32_t(1)); }); })});
if (!truthy(v_12828)) {
co_return undefined;
}
Value a2_12829 = ({ const Value t17302 = v_12828; ({ const Value t17303[] = {TX(675)}; invoke(t17302, NM(906), SITE(11124), t17303, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t17304 = a2_12829; ({ const Value t17305[] = {add(get(v_12828, NM(513), SITE(11125)), Value(0.5)), get(v_12828, NM(91), SITE(11126))}; invoke(t17304, NM(900), SITE(11127), t17305, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t17306 = a2_12829; ({ const Value t17307[] = {TX(648), Value(12.0), made(SHAPE(204), {TX(1073), Value((-1.0))})}; invoke(t17306, NM(904), SITE(11128), t17307, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t17308 = a2_12829; ({ const Value t17309[] = {({ const Value t17310[] = {S37_12827}; call(G.door_971, undefined, t17310, uint32_t(1)); }), get(G.Z_987, NM(317), SITE(11129))}; invoke(t17308, NM(900), SITE(11130), t17309, uint32_t(2)); }); })});
(void)({ const Value t17311 = S37_12827; ({ const Value t17312[] = {TX(1127), Value((-20.0)), a2_12829}; invoke(t17311, NM(884), SITE(11131), t17312, uint32_t(3)); }); });
Value buy2_12830 = ({ const Value t17313 = S37_12827; ({ const Value t17314[] = {({ const Value t17315 = a2_12829; ({ const Value t17316[] = {Value(60.0)}; invoke(t17315, NM(337), SITE(11132), t17316, uint32_t(1)); }); })}; invoke(t17313, NM(291), SITE(11133), t17314, uint32_t(1)); }); });
Value t_12831 = ({ const Value t17317 = S37_12827; ({ const Value t17318[] = {({ Obj* t17319 = object(4); copyInto(t17319, ({ const Value t17320 = S37_12827; ({ const Value t17321[] = {TX(1128)}; invoke(t17320, NM(891), SITE(11134), t17321, uint32_t(1)); }); })); t17319->put(NM(649), Value(0.0)); t17319->put(NM(125), Value(1.0)); t17319->put(NM(126), TX(1134)); Value{t17319}; }), TX(35)}; invoke(t17317, NM(902), SITE(11135), t17318, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t17322 = t_12831; ({ const Value t17323[] = {Value((num(get(v_12828, NM(513), SITE(11136))) - 1.4)), get(v_12828, NM(91), SITE(11137)), made(SHAPE(175), {Value(1.0)})}; invoke(t17322, NM(900), SITE(11138), t17323, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t17324 = t_12831; ({ const Value t17325[] = {TX(50), Value(1.6), made(SHAPE(177), {Value((-1.0))})}; invoke(t17324, NM(904), SITE(11139), t17325, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t17326 = t_12831; ({ const Value t17327[] = {TX(173), Value(1.4), made(SHAPE(177), {Value(1.0)})}; invoke(t17326, NM(904), SITE(11140), t17327, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t17328 = v_12828; ({ const Value t17329[] = {t_12831}; invoke(t17328, NM(913), SITE(11141), t17329, uint32_t(1)); }); })});
(void)(co_await Each{({ const Value t17330 = S37_12827; ({ const Value t17331[] = {Value(0.6)}; invoke(t17330, NM(837), SITE(11142), t17331, uint32_t(1)); }); })});
(void)({ const Value t17332 = v_12828; invoke(t17332, NM(914), SITE(11143), nullptr, uint32_t(0)); });
(void)(co_await Each{({ const Value t17333 = S37_12827; ({ const Value t17334[] = {Value(1.1)}; invoke(t17333, NM(837), SITE(11144), t17334, uint32_t(1)); }); })});
(void)({ const Value t17335 = S37_12827; ({ const Value t17336[] = {TX(1135), Value((-12.0)), v_12828}; invoke(t17335, NM(884), SITE(11145), t17336, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t17337 = S37_12827; ({ const Value t17338[] = {Value(1.0)}; invoke(t17337, NM(837), SITE(11146), t17338, uint32_t(1)); }); })});
(void)({ const Value t17339 = v_12828; invoke(t17339, NM(936), SITE(11147), nullptr, uint32_t(0)); });
(void)({ const bool t17340 = true; set(buy2_12830, NM(840), Value(t17340), SITE(11148)); t17340; });
Value LR_12832 = get(get(S37_12827, NM(854), SITE(11149)), NM(398), SITE(11150));
if (truthy(LR_12832)) {
(void)({ const Value t17343 = ({ const Value t17341 = get(LR_12832, NM(529), SITE(11151)); ({ const Value t17342[] = {Value(function(w1129, "", 1, {a2_12829}, 2))}; invoke(t17341, NM(4), SITE(11152), t17342, uint32_t(1)); }); }); set(LR_12832, NM(529), t17343, SITE(11153)); t17343; });
}
(void)({ const bool t17344 = false; set(a2_12829, NM(933), Value(t17344), SITE(11154)); t17344; });
(void)({ const Value t17345 = ({ 0.0; undefined; }); set(a2_12829, NM(10), t17345, SITE(11155)); t17345; });
(void)({ const double t17346 = 0.0; set(a2_12829, NM(127), Value(t17346), SITE(11156)); t17346; });
if (!truthy(get(a2_12829, NM(410), SITE(11157)))) {
{
(void)({ const Value t17348 = ({ const Value t17347[] = {S37_12827}; call(G.door_971, undefined, t17347, uint32_t(1)); }); set(a2_12829, NM(0), t17348, SITE(11158)); t17348; });
(void)({ const Value t17349 = get(G.Z_987, NM(93), SITE(11159)); set(a2_12829, NM(88), t17349, SITE(11160)); t17349; });
}
}
(void)({ const Value t17350 = S37_12827; ({ const Value t17351[] = {TX(1044), Value((-8.0)), a2_12829}; invoke(t17350, NM(884), SITE(11161), t17351, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t17352 = a2_12829; ({ const Value t17353[] = {add(({ const Value t17354[] = {S37_12827}; call(G.door_971, undefined, t17354, uint32_t(1)); }), Value(5.0)), get(G.Z_987, NM(93), SITE(11162)), made(SHAPE(185), {Value(true)})}; invoke(t17352, NM(900), SITE(11163), t17353, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t17355 = a2_12829; ({ const Value t17356[] = {TX(917), Value(2.5)}; invoke(t17355, NM(904), SITE(11164), t17356, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t17357 = a2_12829; ({ const Value t17358[] = {TX(914), Value(2.4)}; invoke(t17357, NM(904), SITE(11165), t17358, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t17359 = a2_12829; ({ const Value t17360[] = {TX(726), Value(6.0), made(SHAPE(98), {TX(49)})}; invoke(t17359, NM(904), SITE(11166), t17360, uint32_t(3)); }); })});
Value c2_12833 = ({ const Value t17365 = ({ const Value t17361 = S37_12827; ({ const Value t17362[] = {Value(0.7)}; invoke(t17361, NM(584), SITE(11167), t17362, uint32_t(1)); }); }); !truthy(t17365) ? t17365 : (co_await Each{({ const Value t17363[] = {S37_12827, Value((num(({ const Value t17364[] = {S37_12827}; call(G.door_971, undefined, t17364, uint32_t(1)); })) - 4.0)), Value(true)}; call(G.police_5726, undefined, t17363, uint32_t(3)); })}); });
if (truthy(c2_12833)) {
{
Value p_12835 = ({ const Value t17366 = c2_12833; ({ const Value t17367[] = {({ const Value t17368 = S37_12827; invoke(t17368, NM(934), SITE(11168), nullptr, uint32_t(0)); })}; invoke(t17366, NM(906), SITE(11169), t17367, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t17369 = S37_12827; ({ const Value t17370[] = {({ const Value t17371 = p_12835; ({ const Value t17372[] = {Value((num(get(a2_12829, NM(0), SITE(11170))) - 0.9)), get(G.Z_987, NM(93), SITE(11171)), made(SHAPE(185), {Value(true)})}; invoke(t17371, NM(900), SITE(11172), t17372, uint32_t(3)); }); }), ({ const Value t17373 = a2_12829; ({ const Value t17374[] = {TX(753), Value(3.0)}; invoke(t17373, NM(904), SITE(11173), t17374, uint32_t(2)); }); })}; invoke(t17369, NM(240), SITE(11174), t17370, uint32_t(2)); }); })});
(void)({ const double t17375 = (-1.0); set(a2_12829, NM(96), Value(t17375), SITE(11175)); t17375; });
(void)(co_await Each{({ const Value t17376 = S37_12827; ({ const Value t17377[] = {({ const Value t17378 = p_12835; ({ const Value t17379[] = {TX(911), Value(6.0), made(SHAPE(204), {TX(684), Value(1.0)})}; invoke(t17378, NM(904), SITE(11176), t17379, uint32_t(3)); }); }), ({ const Value t17380 = a2_12829; ({ const Value t17381[] = {TX(914), Value(6.0)}; invoke(t17380, NM(904), SITE(11177), t17381, uint32_t(2)); }); })}; invoke(t17376, NM(240), SITE(11178), t17377, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t17382 = a2_12829; ({ const Value t17383[] = {TX(460), Value(2.0), made(SHAPE(177), {Value(1.0)})}; invoke(t17382, NM(904), SITE(11179), t17383, uint32_t(3)); }); })});
(void)({ const Value t17384 = S37_12827; ({ const Value t17385[] = {({ const Value t17386 = Value(function(w1130, "", 0, {a2_12829, c2_12833}, 0)); call(t17386, undefined, nullptr, uint32_t(0)); })}; invoke(t17384, NM(291), SITE(11180), t17385, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t17387 = c2_12833; ({ const Value t17388[] = {p_12835}; invoke(t17387, NM(913), SITE(11181), t17388, uint32_t(1)); }); })});
(void)({ const Value t17389 = c2_12833; invoke(t17389, NM(914), SITE(11182), nullptr, uint32_t(0)); });
(void)(co_await Each{({ const Value t17390 = S37_12827; ({ const Value t17391[] = {Value(2.0)}; invoke(t17390, NM(837), SITE(11183), t17391, uint32_t(1)); }); })});
(void)({ const Value t17392 = S37_12827; ({ const Value t17393[] = {TX(728), Value((-10.0)), c2_12833}; invoke(t17392, NM(884), SITE(11184), t17393, uint32_t(3)); }); });
(void)({ const Value t17394 = c2_12833; invoke(t17394, NM(936), SITE(11185), nullptr, uint32_t(0)); });
}
} else {
(void)(co_await Each{({ const Value t17395 = a2_12829; ({ const Value t17396[] = {Value(1.0)}; invoke(t17395, NM(906), SITE(11186), t17396, uint32_t(1)); }); })});
}
co_return undefined;
}
Value w1128(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1128(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 31282
static Sleeper g1211(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value S37_13028 = c.fn->held_()[0];  
(void)(co_await Each{({ const Value t19000 = S37_13028; ({ const Value t19001[] = {Value(0.1)}; invoke(t19000, NM(837), SITE(12272), t19001, uint32_t(1)); }); })});
co_return undefined;
}
Value w1211(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1211(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 32151
static Sleeper g1323(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_13349 = c[0]; 
Value a2_13350 = ({ const Value t20975 = S37_13349; ({ const Value t20976[] = {({ const Value t20977 = S37_13349; ({ const Value t20978[] = {TX(16), TX(712), TX(877)}; invoke(t20977, NM(901), SITE(13531), t20978, uint32_t(3)); }); }), TX(35)}; invoke(t20975, NM(902), SITE(13532), t20976, uint32_t(2)); }); });
(void)({ const Value t20979 = TX(973); set(a2_13350, NM(10), t20979, SITE(13533)); t20979; });
(void)(co_await Each{({ const Value t20980 = a2_13350; ({ const Value t20981[] = {Value((num(get(S37_13349, NM(0), SITE(13534))) - 1.4)), get(S37_13349, NM(88), SITE(13535)), G.slow_981}; invoke(t20980, NM(900), SITE(13536), t20981, uint32_t(3)); }); })});
{ double i_13352 = 0.0;
for (; (i_13352 < 3.0); (i_13352 = (i_13352 + 1.0))) {
{
(void)(co_await Each{({ const Value t20983 = a2_13350; ({ const Value t20984[] = {TX(780), ({ const Value t20985 = S37_13349; ({ const Value t20986[] = {Value(3.0), Value(5.0)}; invoke(t20985, NM(97), SITE(13537), t20986, uint32_t(2)); }); })}; invoke(t20983, NM(904), SITE(13538), t20984, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t20987 = a2_13350; ({ const Value t20988[] = {TX(673), Value(2.4)}; invoke(t20987, NM(904), SITE(13539), t20988, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t20989 = a2_13350; ({ const Value t20990[] = {({ Value t20993 = get(a2_13350, NM(0), SITE(13540)); add(t20993, ({ const Value t20991 = S37_13349; ({ const Value t20992[] = {Value(0.7), Value(1.2)}; invoke(t20991, NM(97), SITE(13541), t20992, uint32_t(2)); }); })); }), get(S37_13349, NM(88), SITE(13542)), G.slow_981}; invoke(t20989, NM(900), SITE(13543), t20990, uint32_t(3)); }); })});
}
} }
Value b_13351 = ({ const Value t20994 = S37_13349; ({ const Value t20995[] = {TX(935), TX(32)}; invoke(t20994, NM(902), SITE(13544), t20995, uint32_t(2)); }); });
(void)({ const Value t20996 = ({ 0.0; undefined; }); set(b_13351, NM(10), t20996, SITE(13545)); t20996; });
(void)(co_await Each{({ const Value t20997 = b_13351; ({ const Value t20998[] = {add(get(a2_13350, NM(0), SITE(13546)), Value(1.1)), get(S37_13349, NM(88), SITE(13547)), G.slow_981}; invoke(t20997, NM(900), SITE(13548), t20998, uint32_t(3)); }); })});
(void)({ const double t20999 = (-1.0); set(b_13351, NM(96), Value(t20999), SITE(13549)); t20999; });
(void)({ const double t21000 = 1.0; set(a2_13350, NM(96), Value(t21000), SITE(13550)); t21000; });
(void)(co_await Each{({ const Value t21001 = S37_13349; ({ const Value t21002[] = {({ const Value t21003 = a2_13350; ({ const Value t21004[] = {TX(910), Value(4.0)}; invoke(t21003, NM(904), SITE(13551), t21004, uint32_t(2)); }); }), ({ const Value t21005 = b_13351; ({ const Value t21006[] = {TX(173), Value(4.0)}; invoke(t21005, NM(904), SITE(13552), t21006, uint32_t(2)); }); })}; invoke(t21001, NM(240), SITE(13553), t21002, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t21007 = b_13351; ({ const Value t21008[] = {TX(782), Value(1.6)}; invoke(t21007, NM(904), SITE(13554), t21008, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t21009 = S37_13349; ({ const Value t21010[] = {({ const Value t21011 = a2_13350; ({ const Value t21012[] = {Value(1.0), G.slow_981}; invoke(t21011, NM(906), SITE(13555), t21012, uint32_t(2)); }); }), ({ const Value t21013 = b_13351; ({ const Value t21014[] = {Value(1.0), G.slow_981}; invoke(t21013, NM(906), SITE(13556), t21014, uint32_t(2)); }); })}; invoke(t21009, NM(240), SITE(13557), t21010, uint32_t(2)); }); })});
co_return undefined;
}
Value w1323(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1323(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 33787
static Sleeper g1379(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value S37_13543 = c.fn->held_()[0]; const Value i_13551 = c.fn->held_()[1]; const Value a2_13550 = c.fn->held_()[2]; const Value p_13549 = c.fn->held_()[3];  
(void)(co_await Each{({ const Value t22236 = S37_13543; ({ const Value t22237[] = {Value((num(i_13551) * 0.3))}; invoke(t22236, NM(837), SITE(14351), t22237, uint32_t(1)); }); })});
(void)(co_await Each{({ const Value t22238 = a2_13550; ({ const Value t22239[] = {p_13549, Value((4.2 - (num(i_13551) * 0.3))), made(SHAPE(177), {Value(1.0)})}; invoke(t22238, NM(904), SITE(14352), t22239, uint32_t(3)); }); })});
co_return undefined;
}
Value w1379(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1379(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// wild2 36556
Value f1450(Value c2_13876, Value name_13877, Value x_13878, Value y_13879, Value m0_13880, Value o_13881) { Globals& G = *now_; if (missing(o_13881)) o_13881 = Value(object()); 
Value q2_13882 = ({ const Value t23254[] = {element(G.WILD2_1064, name_13877)}; call(G.ready3_1065, undefined, t23254, uint32_t(1)); }); Value k_13883 = ({ const Value t23255 = get(o_13881, NM(117), SITE(15161)); truthy(t23255) ? t23255 : Value(1.0); }); double m3_13884 = (num(m0_13880) * num(k_13883)); Value C5_13885 = get(o_13881, NM(976), SITE(15162)); double w_13886 = (num(({ const Value t23256 = get(o_13881, NM(30), SITE(15163)); truthy(t23256) ? t23256 : Value(0.8); })) / m3_13884); bool big3_13887 = (m3_13884 > 4.4); Value wag_13888 = ({ const Value t23257 = get(o_13881, NM(733), SITE(15164)); truthy(t23257) ? t23257 : Value(0.0); }); bool moving_13889 = (({ Value t23258 = get(o_13881, NM(93), SITE(15165)); !equal(t23258, ({ 0.0; undefined; })); }) && !truthy(get(q2_13882, NM(502), SITE(15166)))); Value run9_13890 = ({ const bool t23259 = moving_13889; !t23259 ? Value(t23259) : get(o_13881, NM(311), SITE(15167)); }); Value gait_13891 = (less(get(o_13881, NM(978), SITE(15170)), Value(0.02), 1) ? TX(1334) : (truthy(run9_13890) ? ({ const Value t23260 = get(q2_13882, NM(311), SITE(15168)); truthy(t23260) ? t23260 : TX(444); }) : ({ const Value t23261 = get(q2_13882, NM(977), SITE(15169)); truthy(t23261) ? t23261 : TX(52); }))); double S37_13892 = (num(({ Value t23262 = get(q2_13882, NM(979), SITE(15171)); element(t23262, (truthy(run9_13890) ? 1.0 : 0.0)); })) * num(k_13883)); double ph_13893 = (moving_13889 ? (num(get(o_13881, NM(93), SITE(15172))) / S37_13892) : 0.0); Value duty_13894 = element(G.DUTY_1060, gait_13891); double bob_13895 = (moving_13889 ? (truthy(run9_13890) ? ({ double t23263 = (num(get(q2_13882, NM(407), SITE(15173))) * 0.035); (t23263 * std::sin(((ph_13893 * G.TAU20_1056) * 1.0))); }) : ({ double t23264 = (num(get(q2_13882, NM(407), SITE(15174))) * 0.008); (t23264 * std::sin(((ph_13893 * G.TAU20_1056) * 2.0))); })) : 0.0); Value lift6_13896 = ({ const Value t23265 = get(o_13881, NM(978), SITE(15175)); truthy(t23265) ? t23265 : Value(0.0); });
(void)({ const Value t23266 = c2_13876; invoke(t23266, NM(54), SITE(15176), nullptr, uint32_t(0)); });
(void)({ const Value t23267 = c2_13876; ({ const Value t23268[] = {x_13878, y_13879}; invoke(t23267, NM(165), SITE(15177), t23268, uint32_t(2)); }); });
if (truthy(get(o_13881, NM(152), SITE(15178)))) {
(void)({ const Value t23269 = c2_13876; ({ const Value t23270[] = {Value((-num(get(o_13881, NM(152), SITE(15179)))))}; invoke(t23269, NM(531), SITE(15180), t23270, uint32_t(1)); }); });
}
(void)({ const Value t23271 = c2_13876; ({ const Value t23272[] = {Value((num(({ const Value t23273 = get(o_13881, NM(96), SITE(15181)); truthy(t23273) ? t23273 : Value(1.0); })) * m3_13884)), Value((-m3_13884))}; invoke(t23271, NM(137), SITE(15182), t23272, uint32_t(2)); }); });
(void)({ const Value t23275 = ({ const Value t23274 = TX(72); set(c2_13876, NM(139), t23274, SITE(15183)); t23274; }); set(c2_13876, NM(138), t23275, SITE(15184)); t23275; });
Value al_13897 = get(c2_13876, NM(163), SITE(15185));
Value legs_13898 = Value(array());
if (truthy(get(q2_13882, NM(113), SITE(15186)))) {
(void)({ const Value t23276 = get(q2_13882, NM(113), SITE(15187)); ({ const Value t23277[] = {Value(function(w1451, "", 2, {q2_13882, Value(ph_13893), Value(S37_13892), k_13883, duty_13894, Value(moving_13889), run9_13890, legs_13898, gait_13891, lift6_13896}, 2))}; invoke(t23276, NM(12), SITE(15188), t23277, uint32_t(1)); }); });
}

if (truthy(lift6_13896)) {
(void)({ const Value t23278 = c2_13876; ({ const Value t23279[] = {Value(0.0), Value((num(lift6_13896) / num(k_13883)))}; invoke(t23278, NM(165), SITE(15189), t23279, uint32_t(2)); }); });
}
if (truthy(({ const Value t23281 = ({ const Value t23280 = run9_13890; !truthy(t23280) ? t23280 : Value(!truthy(get(q2_13882, NM(980), SITE(15190)))); }); !truthy(t23281) ? t23281 : Value(equal(gait_13891, TX(444))); }))) {
(void)({ const Value t23282 = c2_13876; ({ const Value t23283[] = {Value((0.07 * std::sin(((ph_13893 * G.TAU20_1056) + 1.0))))}; invoke(t23282, NM(531), SITE(15191), t23283, uint32_t(1)); }); });
}

double turn5_13901 = (truthy(get(q2_13882, NM(584), SITE(15195))) ? ({ double t23291 = ({ double t23289 = ({ double t23286 = (-num(({ const Value t23284 = get(o_13881, NM(740), SITE(15192)); truthy(t23284) ? t23284 : Value(0.0); }))); (t23286 * num(({ const Value t23285 = get(q2_13882, NM(740), SITE(15193)); truthy(t23285) ? t23285 : Value(0.0); }))); }); (t23289 + (moving_13889 ? ({ double t23288 = ({ double t23287 = std::sin((((ph_13893 * G.TAU20_1056) * 2.0) + 1.0)); (t23287 * (equal(name_13877, TX(1335)) ? 0.035 : 0.025)); }); (t23288 * (truthy(run9_13890) ? 2.0 : 1.0)); }) : 0.0)); }); (t23291 - (truthy(({ const Value t23290 = run9_13890; !truthy(t23290) ? t23290 : Value(!truthy(get(q2_13882, NM(975), SITE(15194)))); })) ? 0.16 : 0.0)); }) : 0.0); double swing3_13903 = (std::sin((num(wag_13888) * 1.3)) * 0.5);




if (truthy(({ const bool t23292 = big3_13887; !t23292 ? Value(t23292) : get(C5_13885, NM(204), SITE(15196)); }))) {
{
(void)({ const Value t23293 = get(C5_13885, NM(204), SITE(15197)); set(c2_13876, NM(140), t23293, SITE(15198)); t23293; });
double W8_13962 = (w_13886 * 1.5);
(void)({ const double t23294 = (num(al_13897) * 0.75); set(c2_13876, NM(163), Value(t23294), SITE(15199)); t23294; });
for (Walk t23295(legs_13898); t23295.next();) { const Value t23296 = listOf(t23295.now()); Value l_13963 = element(t23296, 1.0);
{
(void)f1452(l_13963, c2_13876);
(void)({ const double t23297 = W8_13962; set(c2_13876, NM(144), Value(t23297), SITE(15200)); t23297; });
(void)({ const Value t23298 = c2_13876; invoke(t23298, NM(145), SITE(15201), nullptr, uint32_t(0)); });
}
}
(void)f1458(W8_13962, q2_13882, c2_13876, swing3_13903, run9_13890, moving_13889, o_13881);
(void)f1453(Value(function(w1460, "", 0, {Value(W8_13962), c2_13876, q2_13882}, 2)), c2_13876, bob_13895);
if (truthy(get(q2_13882, NM(975), SITE(15202)))) {
(void)f1454(Value(function(w1461, "", 0, {q2_13882, Value(W8_13962), o_13881, c2_13876}, 2)), c2_13876, q2_13882, turn5_13901, bob_13895);
} else {
if (truthy(get(q2_13882, NM(167), SITE(15203)))) {
(void)f1454(Value(function(w1462, "", 0, {Value(W8_13962), c2_13876, q2_13882, o_13881, wag_13888, Value(moving_13889), Value(ph_13893)}, 2)), c2_13876, q2_13882, turn5_13901, bob_13895);
}
}
(void)({ const Value t23299 = al_13897; set(c2_13876, NM(163), t23299, SITE(15204)); t23299; });
}
}

(void)({ const Value t23300 = get(C5_13885, NM(289), SITE(15205)); set(c2_13876, NM(140), t23300, SITE(15206)); t23300; });
for (Walk t23301(legs_13898); t23301.next();) { const Value t23302 = listOf(t23301.now()); Value i_13970 = element(t23302, 0.0); Value l_13971 = element(t23302, 1.0);
if (!truthy(double(i32(num(i_13970)) & i32(1.0)))) {
(void)f1463(i_13970, l_13971, true, q2_13882, C5_13885, c2_13876, big3_13887);
}
}
(void)({ const Value t23304 = (truthy(({ const Value t23303 = get(q2_13882, NM(104), SITE(15209)); !truthy(t23303) ? t23303 : Value(less(element(get(q2_13882, NM(104), SITE(15210)), 5.0), Value(0.08), 1)); })) ? get(C5_13885, NM(768), SITE(15207)) : get(C5_13885, NM(166), SITE(15208))); set(c2_13876, NM(140), t23304, SITE(15211)); t23304; });
(void)f1458(0.0, q2_13882, c2_13876, swing3_13903, run9_13890, moving_13889, o_13881);
if (truthy(({ const Value t23306 = ({ const Value t23305 = get(q2_13882, NM(104), SITE(15212)); !truthy(t23305) ? t23305 : element(get(q2_13882, NM(104), SITE(15213)), 5.0); }); !truthy(t23306) ? t23306 : Value(!truthy(run9_13890)); }))) {
{
const Value t23307 = listOf(get(q2_13882, NM(104), SITE(15214))); Value X_13972 = element(t23307, 0.0); Value Y_13973 = element(t23307, 1.0); Value dx_13974 = element(t23307, 2.0); Value dy_13975 = element(t23307, 3.0); Value T4_13976 = element(t23307, 5.0);
(void)({ const Value t23308 = get(C5_13885, NM(768), SITE(15215)); set(c2_13876, NM(140), t23308, SITE(15216)); t23308; });
(void)({ const Value t23309 = T4_13976; set(c2_13876, NM(144), t23309, SITE(15217)); t23309; });
(void)({ const Value t23310 = c2_13876; invoke(t23310, NM(141), SITE(15218), nullptr, uint32_t(0)); });
Value ex_13977 = add(add(X_13972, dx_13974), Value(((swing3_13903 * 0.16) * std::fabs(num(dy_13975))))); Value up6_13978 = ({ const Value t23311 = get(q2_13882, NM(616), SITE(15219)); !truthy(t23311) ? t23311 : Value(moving_13889); });
if (truthy(up6_13978)) {
{
(void)({ const Value t23312 = c2_13876; ({ const Value t23313[] = {add(X_13972, element(get(q2_13882, NM(616), SITE(15220)), 0.0)), add(Y_13973, element(get(q2_13882, NM(616), SITE(15221)), 1.0))}; invoke(t23312, NM(148), SITE(15222), t23313, uint32_t(2)); }); });
(void)({ const Value t23314 = c2_13876; ({ const Value t23315[] = {add(add(X_13972, element(get(q2_13882, NM(616), SITE(15223)), 0.0)), Value(0.02)), add(add(Y_13973, element(get(q2_13882, NM(616), SITE(15224)), 1.0)), Value(0.06))}; invoke(t23314, NM(147), SITE(15225), t23315, uint32_t(2)); }); });
}
} else {
{
(void)({ const Value t23316 = c2_13876; ({ const Value t23317[] = {ex_13977, add(Y_13973, Value((num(dy_13975) * 0.82)))}; invoke(t23316, NM(148), SITE(15226), t23317, uint32_t(2)); }); });
(void)({ const Value t23318 = c2_13876; ({ const Value t23319[] = {ex_13977, add(Y_13973, dy_13975)}; invoke(t23318, NM(147), SITE(15227), t23319, uint32_t(2)); }); });
}
}
(void)({ const Value t23320 = c2_13876; invoke(t23320, NM(145), SITE(15228), nullptr, uint32_t(0)); });
}
}

if (truthy(get(q2_13882, NM(975), SITE(15229)))) {
(void)f1454(Value(function(w1465, "", 0, {C5_13885, c2_13876, q2_13882, o_13881}, 2)), c2_13876, q2_13882, turn5_13901, bob_13895);
}
(void)f1453(Value(function(w1466, "", 0, {C5_13885, c2_13876, q2_13882}, 2)), c2_13876, bob_13895);
for (Walk t23321(legs_13898); t23321.next();) { const Value t23322 = listOf(t23321.now()); Value i_13985 = element(t23322, 0.0); Value l_13986 = element(t23322, 1.0);
if (truthy(double(i32(num(i_13985)) & i32(1.0)))) {
(void)f1463(i_13985, l_13986, false, q2_13882, C5_13885, c2_13876, big3_13887);
}
}
(void)f1453(Value(function(w1467, "", 0, {q2_13882, C5_13885, c2_13876, o_13881, Value(big3_13887), name_13877}, 2)), c2_13876, bob_13895);
if (truthy(get(q2_13882, NM(975), SITE(15230)))) {
(void)f1454(Value(function(w1468, "", 0, {c2_13876, C5_13885, q2_13882, o_13881}, 2)), c2_13876, q2_13882, turn5_13901, bob_13895);
} else {
if (truthy(get(q2_13882, NM(167), SITE(15231)))) {
(void)f1454(Value(function(w1469, "", 0, {q2_13882, o_13881, Value(big3_13887), c2_13876, name_13877, C5_13885, Value(m3_13884), al_13897, Value(w_13886), wag_13888, Value(turn5_13901), Value(moving_13889), Value(ph_13893)}, 2)), c2_13876, q2_13882, turn5_13901, bob_13895);
}
}
if (truthy(({ const Value t23323 = get(q2_13882, NM(981), SITE(15232)); !truthy(t23323) ? t23323 : Value(big3_13887); }))) {
{
(void)({ const Value t23324 = get(C5_13885, NM(289), SITE(15233)); set(c2_13876, NM(140), t23324, SITE(15234)); t23324; });
(void)({ const double t23325 = (num(get(q2_13882, NM(407), SITE(15235))) * 0.1); set(c2_13876, NM(144), Value(t23325), SITE(15236)); t23325; });
(void)({ const Value t23326 = c2_13876; ({ const Value t23327[] = {get(q2_13882, NM(981), SITE(15237))}; invoke(t23326, NM(145), SITE(15238), t23327, uint32_t(1)); }); });
}
}
(void)({ const Value t23328 = c2_13876; invoke(t23328, NM(61), SITE(15239), nullptr, uint32_t(0)); });
return undefined;
}
// function 36565
Value w1451(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_13882 = c.fn->held_()[0]; const double ph_13893 = num(c.fn->held_()[1]); const double S37_13892 = num(c.fn->held_()[2]); const Value k_13883 = c.fn->held_()[3]; const Value duty_13894 = c.fn->held_()[4]; const bool moving_13889 = truthy(c.fn->held_()[5]); const Value run9_13890 = c.fn->held_()[6]; const Value legs_13898 = c.fn->held_()[7]; const Value gait_13891 = c.fn->held_()[8]; const Value lift6_13896 = c.fn->held_()[9];  const Value t23329 = listOf(c[0]); Value X_13910 = element(t23329, 0.0); Value H6_13911 = element(t23329, 1.0); Value T4_13912 = element(t23329, 2.0); Value t_13913 = element(t23329, 3.0); Value i_13914 = c[1]; 
if (truthy(get(q2_13882, NM(980), SITE(15240)))) {
{
double u2_13921 = (ph_13893 + (truthy(i_13914) ? 0.5 : 0.0)); double A4_13922 = (((S37_13892 / num(k_13883)) * num(duty_13894)) / 2.0); const Value t23331 = listOf((moving_13889 ? ({ const Value t23330[] = {Value(u2_13921), duty_13894, Value(A4_13922), Value((num(H6_13911) * (truthy(run9_13890) ? 0.42 : 0.2)))}; call(G.foot2_1066, undefined, t23330, uint32_t(4)); }) : listed({Value((truthy(i_13914) ? 0.05 : (-0.06))), Value(0.0)}))); Value fx3_13923 = element(t23331, 0.0); Value up7_13924 = element(t23331, 1.0); double kx2_13925 = ({ Value t23332 = add(X_13910, Value((num(fx3_13923) * 0.35))); (num(t23332) - (num(H6_13911) * (0.1 + (less(up7_13924, Value(0.0), 1) ? ((0.55 * num(up7_13924)) / num(H6_13911)) : 0.0)))); }); double ky2_13926 = ({ Value t23334 = add(up7_13924, Value((num(H6_13911) * 0.34))); Jmax(num(t23334), ({ double t23333 = (num(H6_13911) * 0.5); (t23333 + (num(up7_13924) * 0.35)); })); });
(void)({ const Value t23335 = legs_13898; ({ const Value t23336[] = {listed({i_13914, listed({listed({Value((num(X_13910) - 0.02)), add(H6_13911, Value(0.04)), T4_13912}), listed({({ Value t23337 = add(X_13910, Value(((kx2_13925 - num(X_13910)) * 0.45))); add(t23337, Value((num(H6_13911) * 0.07))); }), Value((num(add(H6_13911, Value(ky2_13926))) / 2.0)), Value((num(T4_13912) * 0.6))}), listed({Value(kx2_13925), Value(ky2_13926), Value((num(t_13913) * 1.25))}), listed({add(X_13910, fx3_13923), add(up7_13924, Value(0.03)), t_13913}), listed({({ Value t23338 = add(X_13910, fx3_13923); add(t23338, Value((truthy(get(q2_13882, NM(356), SITE(15241))) ? 0.16 : 0.07))); }), add(up7_13924, Value(0.012)), Value((num(t_13913) * 0.5))})})})}; invoke(t23335, NM(5), SITE(15242), t23336, uint32_t(1)); }); });
return undefined;
}
}
Value u_13915 = add(Value(ph_13893), element(element(G.STEP4_1059, gait_13891), i_13914)); bool hind_13916 = less(i_13914, Value(2.0), 0); double A3_13917 = ({ double t23339 = (((S37_13892 / num(k_13883)) * num(duty_13894)) / 2.0); Jmin(t23339, (num(H6_13911) * (truthy(run9_13890) ? 0.62 : 0.42))); }); const Value t23343 = listOf(((moving_13889 && less(lift6_13896, Value(0.02), 0)) ? ({ const Value t23340[] = {u_13915, duty_13894, Value(A3_13917), Value((num(H6_13911) * (truthy(run9_13890) ? 0.34 : (truthy(get(q2_13882, NM(982), SITE(15243))) ? 0.1 : 0.16))))}; call(G.foot2_1066, undefined, t23340, uint32_t(4)); }) : listed({Value((hind_13916 ? ({ double t23341 = ((-0.05) * num(H6_13911)); (t23341 - (num(lift6_13896) * 0.1)); }) : ({ double t23342 = (0.03 * num(H6_13911)); (t23342 + (num(lift6_13896) * 0.06)); }))), Value(0.0)}))); Value fx2_13918 = element(t23343, 0.0); Value up6_13919 = element(t23343, 1.0); double b_13920 = (num(up6_13919) / num(H6_13911));
if (truthy(get(q2_13882, NM(982), SITE(15244)))) {
{
(void)({ const Value t23344 = legs_13898; ({ const Value t23345[] = {listed({i_13914, listed({listed({X_13910, H6_13911, T4_13912}), listed({({ Value t23347 = ({ Value t23346 = add(X_13910, Value((num(fx2_13918) * 0.5))); add(t23346, Value(((hind_13916 ? 0.03 : (-0.02)) * num(H6_13911)))); }); add(t23347, Value(((b_13920 * (hind_13916 ? 0.1 : 0.5)) * num(H6_13911)))); }), Value(({ double t23348 = (num(H6_13911) * 0.52); (t23348 + (num(up6_13919) * 0.6)); })), Value((num(add(T4_13912, t_13913)) / 2.0))}), listed({add(X_13910, fx2_13918), add(up6_13919, Value((0.1 * num(H6_13911)))), t_13913}), listed({add(add(X_13910, fx2_13918), Value(0.02)), up6_13919, Value((num(t_13913) * 1.12))})})})}; invoke(t23344, NM(5), SITE(15245), t23345, uint32_t(1)); }); });
return undefined;
}
}
if (hind_13916) {
(void)({ const Value t23349 = legs_13898; ({ const Value t23350[] = {listed({i_13914, listed({listed({X_13910, H6_13911, T4_13912}), listed({({ Value t23351 = add(X_13910, Value((num(fx2_13918) * 0.4))); add(t23351, Value((num(H6_13911) * 0.05))); }), Value(({ double t23352 = (num(H6_13911) * 0.7); (t23352 + (num(up6_13919) * 0.3)); })), Value((num(T4_13912) * 0.72))}), listed({Value(({ Value t23353 = add(X_13910, Value((num(fx2_13918) * 0.72))); (num(t23353) - (num(H6_13911) * (0.09 + (0.3 * b_13920)))); })), Value(({ double t23354 = (num(H6_13911) * 0.44); (t23354 + (num(up6_13919) * 0.75)); })), Value((num(t_13913) * 1.5))}), listed({Value(({ Value t23355 = add(X_13910, fx2_13918); (num(t23355) - ((num(H6_13911) * 0.02) * b_13920)); })), add(up6_13919, Value((num(H6_13911) * 0.1))), t_13913}), listed({add(add(X_13910, fx2_13918), Value(0.03)), up6_13919, Value((num(t_13913) * 1.25))})})})}; invoke(t23349, NM(5), SITE(15246), t23350, uint32_t(1)); }); });
} else {
(void)({ const Value t23356 = legs_13898; ({ const Value t23357[] = {listed({i_13914, listed({listed({X_13910, H6_13911, T4_13912}), listed({({ Value t23358 = add(X_13910, Value((num(fx2_13918) * 0.42))); add(t23358, Value(((num(H6_13911) * 0.5) * b_13920))); }), Value(({ double t23359 = (num(H6_13911) * 0.5); (t23359 + (num(up6_13919) * 0.62)); })), Value((num(t_13913) * 1.5))}), listed({Value(({ Value t23360 = add(X_13910, fx2_13918); (num(t23360) - ((num(H6_13911) * 0.16) * b_13920)); })), add(up6_13919, Value((num(H6_13911) * 0.11))), t_13913}), listed({add(add(X_13910, fx2_13918), Value(0.03)), up6_13919, Value((num(t_13913) * 1.25))})})})}; invoke(t23356, NM(5), SITE(15247), t23357, uint32_t(1)); }); });
}
return undefined;
}
// hollow 42156
Value f1609(Value q2_15099, double inward_15100, Value ctx_14944, Value rgb8_14982, Value base9_14972, double fin2_14959, double u_14970) { 
Value g_15101 = ({ const Value t25940 = ctx_14944; ({ const Value t25941[] = {Value(0.0), get(q2_15099, NM(612), SITE(17118)), Value(0.0), get(q2_15099, NM(611), SITE(17119))}; invoke(t25940, NM(233), SITE(17120), t25941, uint32_t(4)); }); }); Value up6_15102 = glue({TX(75), rgb8_14982, TX(25), Value((truthy(inward_15100) ? 0.2 : 0.3)), TX(76)}); Value down5_15103 = glue({TX(245), Value((truthy(inward_15100) ? 0.42 : 0.34)), TX(76)});
(void)({ const Value t25942 = g_15101; ({ const Value t25943[] = {Value(0.0), (truthy(inward_15100) ? down5_15103 : up6_15102)}; invoke(t25942, NM(234), SITE(17121), t25943, uint32_t(2)); }); });
(void)({ const Value t25944 = g_15101; ({ const Value t25945[] = {Value((truthy(inward_15100) ? 0.55 : 0.35)), TX(1489)}; invoke(t25944, NM(234), SITE(17122), t25945, uint32_t(2)); }); });
(void)({ const Value t25946 = g_15101; ({ const Value t25947[] = {Value(1.0), (truthy(inward_15100) ? up6_15102 : down5_15103)}; invoke(t25946, NM(234), SITE(17123), t25947, uint32_t(2)); }); });
(void)({ const double t25948 = (num(base9_14972) * fin2_14959); set(ctx_14944, NM(163), Value(t25948), SITE(17124)); t25948; });
(void)({ const Value t25949 = g_15101; set(ctx_14944, NM(49), t25949, SITE(17125)); t25949; });
(void)({ const Value t25950 = ctx_14944; ({ const Value t25951[] = {get(q2_15099, NM(584), SITE(17126))}; invoke(t25950, NM(143), SITE(17127), t25951, uint32_t(1)); }); });
if (!truthy(inward_15100)) {
{
(void)f1589(Value(0.7), Value((0.4 * fin2_14959)), u_14970, ctx_14944, base9_14972);
(void)({ const Value t25952 = TX(1490); set(ctx_14944, NM(140), t25952, SITE(17128)); t25952; });
(void)({ const Value t25953 = ctx_14944; ({ const Value t25954[] = {get(q2_15099, NM(584), SITE(17129))}; invoke(t25953, NM(145), SITE(17130), t25954, uint32_t(1)); }); });
}
}
return undefined;
}
// polish 42339
Value f1615(double turn5_15128, double bright2_15129, Value ctx_14944) { Globals& G = *now_; 
Value g_15130 = ({ const Value t26139 = ctx_14944; ({ const Value t26140[] = {Value(turn5_15128), Value(0.0), Value(0.0)}; invoke(t26139, NM(1101), SITE(17314), t26140, uint32_t(3)); }); }); double a3_15131 = (0.18 + (0.42 * bright2_15129));
{ double n3_15132 = 0.0;
for (; (n3_15132 <= 12.0); (n3_15132 = (n3_15132 + 1.0))) {
{
double v_15133 = ({ double t26144 = (std::cos(((({ double t26142 = (n3_15132 / 12.0); (t26142 * G.TAU21_1140); }) * 2.0) - 2.2)) * 0.75); (t26144 + (0.25 * std::cos((({ double t26143 = (n3_15132 / 12.0); (t26143 * G.TAU21_1140); }) - 1.6)))); });
(void)({ const Value t26145 = g_15130; ({ const Value t26146[] = {Value((n3_15132 / 12.0)), ((v_15133 > 0.0) ? glue({TX(1513), ({ const Value t26147 = Value((v_15133 * a3_15131)); ({ const Value t26148[] = {Value(3.0)}; invoke(t26147, NM(157), SITE(17315), t26148, uint32_t(1)); }); }), TX(76)}) : glue({TX(1514), ({ const Value t26149 = Value(((-v_15133) * 0.55)); ({ const Value t26150[] = {Value(3.0)}; invoke(t26149, NM(157), SITE(17316), t26150, uint32_t(1)); }); }), TX(76)}))}; invoke(t26145, NM(234), SITE(17317), t26146, uint32_t(2)); }); });
}
} }
return g_15130;
}
// heaven 45335
Value f1675(Value K_15968) { Globals& G = *now_; 
const Value t28111 = K_15968; needObject(t28111); Value c2_15969 = get(t28111, NM(110), SITE(18257)); Value L3_15970 = get(t28111, NM(154), SITE(18258)); Value box10_15971 = get(t28111, NM(212), SITE(18259)); Value right_15972 = get(t28111, NM(272), SITE(18260)); Value w_15973 = get(t28111, NM(30), SITE(18261)); Value yh_15974 = get(t28111, NM(587), SITE(18262)); Value f3_15975 = get(t28111, NM(166), SITE(18263)); Value dz_15976 = get(t28111, NM(257), SITE(18264)); Value s2_15977 = get(t28111, NM(64), SITE(18265)); Value st4_15978 = get(t28111, NM(103), SITE(18266)); Value time_15979 = get(t28111, NM(105), SITE(18267)); Value here3_15980 = get(t28111, NM(102), SITE(18268)); Value world_15981 = get(t28111, NM(101), SITE(18269)); Value carX_15982 = get(t28111, NM(1169), SITE(18270)); Value H6_15983 = ({ const Value t28112[] = {world_15981}; call(G.heavenOf_1282, undefined, t28112, uint32_t(1)); });
(void)({ const Value t28114 = K_15968; Value t28113 = get(t28114, NM(296), SITE(18271)); if (t28113.none()) { t28113 = Value((num(({ const Value t28115 = world_15981; ({ const Value t28116[] = {s2_15977}; invoke(t28115, NM(390), SITE(18273), t28116, uint32_t(1)); }); })) - (M_PI / 2.0))); set(t28114, NM(296), t28113, SITE(18272)); } t28113; });
(void)({ const Value t28117 = H6_15983; ({ const Value t28118[] = {K_15968}; invoke(t28117, NM(1170), SITE(18274), t28118, uint32_t(1)); }); });
Value a2_15984 = get(get(H6_15983, NM(69), SITE(18275)), NM(75), SITE(18276)); Value cx_15985 = ({ Value t28119 = get(box10_15971, NM(0), SITE(18277)); add(t28119, Value((num(w_15973) / 2.0))); }); double sandy2_15986 = (1.0 - num(({ const Value t28120[] = {({ const Value t28121 = get(here3_15980, NM(175), SITE(18278)); truthy(t28121) ? t28121 : Value(0.0); }), Value(0.0), Value(0.5)}; call(G.ease_28, undefined, t28120, uint32_t(3)); }))); double clear2_15987 = ((1.0 - num(get(L3_15970, NM(1129), SITE(18279)))) * sandy2_15986); Value rain2_15988 = ({ const Value t28122 = get(here3_15980, NM(83), SITE(18280)); truthy(t28122) ? t28122 : Value(0.0); });
if ((clear2_15987 < 0.02)) {
{
(void)({ const Value t28123 = H6_15983; invoke(t28123, NM(1171), SITE(18281), nullptr, uint32_t(0)); });
return get(H6_15983, NM(69), SITE(18282));
}
}
if (less(get(get(H6_15983, NM(69), SITE(18283)), NM(1166), SITE(18284)), Value(0.02), 1)) {
(void)f1688(K_15968, (num(get(get(H6_15983, NM(69), SITE(18285)), NM(1166), SITE(18286))) * clear2_15987));
}
Value stay_15989 = get(st4_15978, NM(896), SITE(18287)); Value S03_15990 = (truthy(stay_15989) ? get(stay_15989, NM(64), SITE(18288)) : s2_15977); Value da_15991 = (truthy(stay_15989) ? get(stay_15989, NM(1172), SITE(18289)) : Value(0.0)); Value STILL_15992 = made(SHAPE(311), {Value(0.0), Value(0.0), Value(0.0), Value(0.5), Value(1000000000.0)});

double soon2_15994 = (num(w_15973) * 0.3); double up6_15995 = (((num(yh_15974) - num(get(box10_15971, NM(33), SITE(18290)))) / num(f3_15975)) * 1.16); double tall_15997 = ({ const double t28127 = (({ double t28126 = f1677(up6_15995); less(Value(t28126), ({ const Value t28125 = get(H6_15983, NM(983), SITE(18292)); !t28125.none() ? t28125 : Value((-1.0)); }), 1); }) ? f1677(up6_15995) : ({ Value t28124 = get(H6_15983, NM(983), SITE(18291)); Jmin(num(t28124), f1677((up6_15995 * 1.15))); })); set(H6_15983, NM(983), Value(t28127), SITE(18293)); t28127; });
Box* drawn_15998 = box(Value(0.0));
(void)({ const Value t28128 = Value(array()); set(H6_15983, NM(1173), t28128, SITE(18294)); t28128; });
Value calm2_15999 = Value(array());
Value near13_16001 = ({ const Value t28131 = ({ const Value t28129 = G.ROWS2_1269; ({ const Value t28130[] = {Value(function(w1679, "", 1, {a2_15984}, 2))}; invoke(t28129, NM(4), SITE(18295), t28130, uint32_t(1)); }); }); ({ const Value t28132[] = {Value((-1.0))}; invoke(t28131, NM(6), SITE(18296), t28132, uint32_t(1)); }); });
(void)({ const Value t28133 = Value(array()); set(H6_15983, NM(1107), t28133, SITE(18297)); t28133; });
(void)f1666(K_15968, (num(({ const Value t28134[] = {Value(({ double t28136 = (({ Value t28135 = get(a2_15984, NM(1127), SITE(18298)); Jmax(num(t28135), num(get(a2_15984, NM(542), SITE(18299)))); }) * 1.1); (t28136 + (0.35 * num(get(a2_15984, NM(1128), SITE(18300))))); }))}; call(G.clamp_25, undefined, t28134, uint32_t(1)); })) * clear2_15987), rain2_15988);
Box* SPOT2_16003 = box(STILL_15992);

for (Walk t28137(G.ROWS2_1269); t28137.next();) { Value r_16077 = t28137.now();
{ double gen_16078 = 0.0;
for (; ({ double t28140 = gen_16078; (t28140 < (truthy(({ const Value t28139 = stay_15989; !truthy(t28139) ? t28139 : Value(!truthy(get(r_16077, NM(1148), SITE(18301)))); })) ? 2.0 : 1.0)); }); (gen_16078 = (gen_16078 + 1.0))) {
{
Value am_16079 = element(a2_15984, get(r_16077, NM(9), SITE(18302)));
if (!less(am_16079, Value(0.015), 1)) {
continue;
}
bool plane2_16080 = !!truthy(get(r_16077, NM(1148), SITE(18303))); Value N8_16081 = (SPOT2_16003->v = f1676(r_16077, gen_16078, stay_15989, STILL_15992, da_15991, dz_15976, H6_15983));
if (truthy(({ const double t28142 = gen_16078; !truthy(t28142) ? Value(t28142) : Value((({ Value t28141 = get(N8_16081, NM(584), SITE(18304)); (num(t28141) * num(get(N8_16081, NM(151), SITE(18305)))); }) < (-1100.0))); }))) {
continue;
}
Value z_16082 = (plane2_16080 ? Value((num(get(r_16077, NM(1148), SITE(18306))) / 0.3)) : get(N8_16081, NM(598), SITE(18307))); double m3_16083 = (num(f3_15975) / num(add(z_16082, dz_15976))); Value gap3_16084 = (plane2_16080 ? Value((({ Value t28143 = get(r_16077, NM(271), SITE(18308)); (num(t28143) * num(get(r_16077, NM(376), SITE(18309)))); }) * num(z_16082))) : get(r_16077, NM(275), SITE(18310))); double t1_16085 = (plane2_16080 ? ({ Value t28144 = element(get(r_16077, NM(104), SITE(18311)), 1.0); Jmax(num(t28144), (equal(get(r_16077, NM(9), SITE(18312)), TX(1587)) ? 0.0 : tall_15997)); }) : 0.0); double wide4_16086 = (plane2_16080 ? ((num(get(r_16077, NM(271), SITE(18313))) * 2.0) * num(f3_15975)) : (num(element(get(r_16077, NM(30), SITE(18314)), 1.0)) * m3_16083)); double dr_16087 = ({ double t28153 = ({ double t28151 = ({ Value t28147 = ({ Value t28145 = get(H6_15983, NM(1174), SITE(18315)); element(t28145, get(r_16077, NM(1175), SITE(18316))); }); (num(t28147) * num(({ const Value t28146 = get(r_16077, NM(504), SITE(18317)); truthy(t28146) ? t28146 : Value(1.0); }))); }); (t28151 + ({ double t28150 = (({ Value t28149 = get(st4_15978, NM(104), SITE(18318)); (num(t28149) * num((truthy(({ const Value t28148 = stay_15989; !truthy(t28148) ? t28148 : Value(!plane2_16080); })) ? Value((num(get(r_16077, NM(88), SITE(18319))) * 0.12)) : z_16082))); }) * 0.5); (t28150 * (truthy(get(r_16077, NM(1175), SITE(18320))) ? 1.0 : 0.8)); })); }); (t28153 + (num(gap3_16084) * num(({ const Value t28152[] = {get(H6_15983, NM(86), SITE(18321)), add(Value(3100.0), get(r_16077, NM(1168), SITE(18322)))}; call(G.hash_29, undefined, t28152, uint32_t(2)); })))); }); double more7_16088 = (1.0 + std::ceil(((((wide4_16086 * 0.5) + soon2_15994) / m3_16083) / num(gap3_16084))));
Value s1_16089 = add(S03_15990, (plane2_16080 ? Value((num(da_15991) * num(add(z_16082, dz_15976)))) : get(N8_16081, NM(94), SITE(18323)))); double i0_16090 = (std::floor((({ Value t28154 = add(s1_16089, Value(dr_16087)); (num(t28154) - ((num(carX_15982) - num(get(box10_15971, NM(0), SITE(18324)))) / m3_16083)); }) / num(gap3_16084))) - more7_16088); double i1_16091 = (std::ceil((num(({ Value t28155 = add(s1_16089, Value(dr_16087)); add(t28155, Value(((num(right_15972) - num(carX_15982)) / m3_16083))); })) / num(gap3_16084))) + more7_16088);
{ double i_16092 = i0_16090;
for (; (i_16092 <= i1_16091); (i_16092 = (i_16092 + 1.0))) {
{
double I2_16093 = ({ double t28157 = i_16092; (t28157 + (num(get(N8_16081, NM(97), SITE(18325))) * 7919.0)); }); bool heap5_16095 = (equal(get(r_16077, NM(9), SITE(18326)), TX(1586)) || equal(get(r_16077, NM(9), SITE(18327)), TX(1585))); double at14_16096 = ({ double t28160 = (i_16092 * num(gap3_16084)); (t28160 + (plane2_16080 ? 0.0 : ({ double t28159 = ((num(f1684(1.0, H6_15983, r_16077, I2_16093)) - 0.5) * num(gap3_16084)); (t28159 * num(({ const Value t28158 = get(r_16077, NM(1176), SITE(18328)); truthy(t28158) ? t28158 : Value((truthy(get(r_16077, NM(1177), SITE(18329))) ? 0.42 : 0.85)); }))); }))); }); Value thick_16097 = (heap5_16095 ? ({ const Value t28161[] = {Value(0.35), Value(1.2), ({ const Value t28162[] = {({ const Value t28163[] = {get(H6_15983, NM(86), SITE(18330)), Value(3305.0), Value(((at14_16096 / 10500.0) + (num(z_16082) / 6100.0)))}; call(G.noise_30, undefined, t28163, uint32_t(3)); }), Value((-0.3)), Value(0.3)}; call(G.ease_28, undefined, t28162, uint32_t(3)); })}; call(G.mix_26, undefined, t28161, uint32_t(3)); }) : Value(1.0)); double die2_16098 = ({ Value t28165 = f1684(0.0, H6_15983, r_16077, I2_16093); (num(t28165) / (num(({ const Value t28164 = get(r_16077, NM(14), SITE(18331)); truthy(t28164) ? t28164 : Value(1.0); })) * num(thick_16097))); });
if ((die2_16098 > 1.0)) {
continue;
}
Value X_16099 = add(carX_15982, Value((((at14_16096 - dr_16087) - num(s1_16089)) * m3_16083))); double come_16100 = ({ Value t28169 = (plane2_16080 ? ({ const Value t28166[] = {am_16079, Value((die2_16098 * 0.28)), Value(((die2_16098 * 0.28) + 0.42))}; call(G.ease_28, undefined, t28166, uint32_t(3)); }) : ({ const Value t28167[] = {Value((((num(am_16079) * 1.12) - die2_16098) / 0.16))}; call(G.clamp_25, undefined, t28167, uint32_t(1)); })); (num(t28169) * (equal(get(r_16077, NM(9), SITE(18334)), TX(1575)) ? f1680(r_16077, X_16099, f1684(2.0, H6_15983, r_16077, I2_16093), near13_16001, f3_15975, dz_15976, H6_15983, st4_15978, stay_15989, S03_15990, carX_15982, a2_15984, STILL_15992, da_15991) : (truthy(({ const bool t28168 = heap5_16095; t28168 ? Value(t28168) : get(r_16077, NM(1177), SITE(18333)); })) ? f1678(X_16099, z_16082, get(r_16077, NM(9), SITE(18332)), calm2_15999, stay_15989) : 1.0))); });
if ((come_16100 <= 0.0)) {
continue;
}
double id_16101 = ((num(get(r_16077, NM(1168), SITE(18335))) * 1000000.0) + Jmod((Jmod(I2_16093, 100000.0) + 100000.0), 100000.0)); double seed2_16102 = double(i32((num(({ const Value t28170[] = {get(H6_15983, NM(86), SITE(18336)), add(Value(3190.0), get(r_16077, NM(1168), SITE(18337))), Value(I2_16093)}; call(G.hash_29, undefined, t28170, uint32_t(3)); })) * 60000.0)) | i32(0.0));
if (plane2_16080) {
{
(void)({ Value t28173 = get(r_16077, NM(9), SITE(18338)); Value t28174 = get(r_16077, NM(1178), SITE(18339)); f1682(r_16077, t28173, id_16101, seed2_16102, z_16082, m3_16083, X_16099, Value(0.0), Value(0.0), Value(0.0), come_16100, t28174, ({ Obj* t28171 = object(6); t28171->put(NM(1120), element(get(r_16077, NM(104), SITE(18340)), 0.0)); t28171->put(NM(1121), Value(t1_16085)); t28171->put(NM(271), get(r_16077, NM(271), SITE(18341))); t28171->put(NM(160), ({ const Value t28172 = get(r_16077, NM(160), SITE(18342)); truthy(t28172) ? t28172 : Value(1.0); })); t28171->put(NM(483), Value(0.2)); copyInto(t28171, get(r_16077, NM(584), SITE(18343))); Value{t28171}; }), Value(wide4_16086), Value(t1_16085), f3_15975, yh_15974, dz_15976, box10_15971, soon2_15994, right_15972, here3_15980, clear2_15987, L3_15970, H6_15983, K_15968, cx_15985, stay_15989, rain2_15988, carX_15982, SPOT2_16003, drawn_15998, time_15979, c2_15969); });
continue;
}
}
Value u_16103 = f1684(2.0, H6_15983, r_16077, I2_16093); Value ww_16104 = ((heap5_16095 || equal(get(r_16077, NM(9), SITE(18349)), TX(1581))) ? Value(({ Value t28176 = element(get(r_16077, NM(30), SITE(18344)), 0.0); (num(t28176) / (1.0 - (num(u_16103) * (1.0 - ({ Value t28175 = element(get(r_16077, NM(30), SITE(18345)), 0.0); (num(t28175) / num(element(get(r_16077, NM(30), SITE(18346)), 1.0))); }))))); })) : ({ const Value t28177[] = {element(get(r_16077, NM(30), SITE(18347)), 0.0), element(get(r_16077, NM(30), SITE(18348)), 1.0), Value(Jpow(num(u_16103), 1.5))}; call(G.mix_26, undefined, t28177, uint32_t(3)); })); double hh_16105 = ({ Value t28180 = get(r_16077, NM(167), SITE(18350)); (num(t28180) * num((heap5_16095 ? ({ const Value t28178[] = {Value(0.72), Value(1.22), f1684(3.0, H6_15983, r_16077, I2_16093)}; call(G.mix_26, undefined, t28178, uint32_t(3)); }) : (equal(get(r_16077, NM(9), SITE(18351)), TX(1581)) ? ({ const Value t28179[] = {Value(0.78), Value(1.16), f1684(3.0, H6_15983, r_16077, I2_16093)}; call(G.mix_26, undefined, t28179, uint32_t(3)); }) : Value(1.0))))); }); Value alt_16106 = ({ const Value t28181[] = {element(get(r_16077, NM(1179), SITE(18352)), 0.0), element(get(r_16077, NM(1179), SITE(18353)), 1.0), f1684(4.0, H6_15983, r_16077, I2_16093)}; call(G.mix_26, undefined, t28181, uint32_t(3)); });
if (!truthy(get(r_16077, NM(1177), SITE(18354)))) {
{
(void)({ Value t28182 = get(r_16077, NM(9), SITE(18355)); double t28183 = (truthy(get(r_16077, NM(983), SITE(18357))) ? (num(get(r_16077, NM(983), SITE(18356))) / num(ww_16104)) : hh_16105); Value t28184 = get(r_16077, NM(1178), SITE(18358)); f1682(r_16077, t28182, id_16101, seed2_16102, z_16082, m3_16083, X_16099, ww_16104, Value(t28183), alt_16106, come_16100, t28184, ((equal(get(r_16077, NM(9), SITE(18359)), TX(1586)) && less(element(get(r_16077, NM(30), SITE(18360)), 0.0), Value(4000.0), 1)) ? made(SHAPE(312), {Value(1.0)}) : ({ 0.0; undefined; })), undefined, undefined, f3_15975, yh_15974, dz_15976, box10_15971, soon2_15994, right_15972, here3_15980, clear2_15987, L3_15970, H6_15983, K_15968, cx_15985, stay_15989, rain2_15988, carX_15982, SPOT2_16003, drawn_15998, time_15979, c2_15969); });
continue;
}
}
bool cb_16107 = equal(get(r_16077, NM(9), SITE(18361)), TX(1575)); double half5_16108 = ((num(ww_16104) * m3_16083) * (cb_16107 ? 0.62 : 0.9));
if ((({ Value t28185 = add(X_16099, Value((half5_16108 * 4.0))); less(t28185, Value((num(get(box10_15971, NM(0), SITE(18362))) - soon2_15994)), 0); }) || ({ double t28186 = (num(X_16099) - (half5_16108 * 4.0)); less(Value(t28186), add(right_15972, Value(soon2_15994)), 1); }))) {
continue;
}
Value l_16109 = f1672(get(H6_15983, NM(86), SITE(18363)), r_16077, I2_16093, ww_16104);
Value old3_16111 = f1684(6.0, H6_15983, r_16077, I2_16093); double hour_16112 = Jmod((Jmod(num(get(st4_15978, NM(104), SITE(18364))), 24.0) + 24.0), 24.0); Value age2_16113 = (cb_16107 ? ({ const Value t28187[] = {({ Value t28193 = ({ const Value t28188[] = {Value(0.05), Value(1.15), ({ const Value t28189[] = {old3_16111, Value(0.05), Value((0.55 - (0.25 * num(({ const Value t28190[] = {Value(hour_16112), Value(13.0), Value(17.0)}; call(G.ease_28, undefined, t28190, uint32_t(3)); })))))}; call(G.ease_28, undefined, t28189, uint32_t(3)); })}; call(G.mix_26, undefined, t28188, uint32_t(3)); }); add(t28193, Value((0.85 * num(({ const Value t28191[] = {old3_16111, Value((0.97 - (0.3 * num(({ const Value t28192[] = {Value(hour_16112), Value(17.0), Value(20.5)}; call(G.ease_28, undefined, t28192, uint32_t(3)); }))))), Value(1.0)}; call(G.ease_28, undefined, t28191, uint32_t(3)); }))))); }), Value(0.0), Value(2.0)}; call(G.clamp_25, undefined, t28187, uint32_t(3)); }) : Value(0.0));
(void)({ const Value t28194 = l_16109; ({ const Value t28195[] = {Value(function(w1686, "", 2, {z_16082, f3_15975, dz_15976, r_16077, Value(id_16101), Value(seed2_16102), stay_15989, X_16099, Value(m3_16083), carX_15982, Value(at14_16096), Value(dr_16087), s2_15977, Value(come_16100), yh_15974, box10_15971, Value(soon2_15994), right_15972, here3_15980, Value(clear2_15987), L3_15970, H6_15983, K_15968, cx_15985, rain2_15988, Value(reinterpret_cast<uint64_t>(SPOT2_16003), 0), Value(reinterpret_cast<uint64_t>(drawn_15998), 0), time_15979, c2_15969}, 2))}; invoke(t28194, NM(12), SITE(18365), t28195, uint32_t(1)); }); });
(void)({ Value t28196 = get(r_16077, NM(9), SITE(18366)); Value t28197 = get(r_16077, NM(1178), SITE(18367)); f1682(r_16077, t28196, id_16101, seed2_16102, z_16082, m3_16083, X_16099, ww_16104, Value(hh_16105), alt_16106, come_16100, t28197, (cb_16107 ? made(SHAPE(313), {Value(1.0), age2_16113}) : ({ 0.0; undefined; })), undefined, undefined, f3_15975, yh_15974, dz_15976, box10_15971, soon2_15994, right_15972, here3_15980, clear2_15987, L3_15970, H6_15983, K_15968, cx_15985, stay_15989, rain2_15988, carX_15982, SPOT2_16003, drawn_15998, time_15979, c2_15969); });
(void)({ const Value t28198 = l_16109; ({ const Value t28199[] = {Value(function(w1687, "", 2, {z_16082, f3_15975, dz_15976, r_16077, Value(id_16101), Value(seed2_16102), stay_15989, X_16099, Value(m3_16083), carX_15982, Value(at14_16096), Value(dr_16087), s2_15977, Value(come_16100), yh_15974, box10_15971, Value(soon2_15994), right_15972, here3_15980, Value(clear2_15987), L3_15970, H6_15983, K_15968, cx_15985, rain2_15988, Value(reinterpret_cast<uint64_t>(SPOT2_16003), 0), Value(reinterpret_cast<uint64_t>(drawn_15998), 0), time_15979, c2_15969}, 2))}; invoke(t28198, NM(12), SITE(18368), t28199, uint32_t(1)); }); });
(void)({ const Value t28200 = calm2_15999; ({ const Value t28201[] = {listed({add(X_16099, Value((cb_16107 ? ((num(ww_16104) * m3_16083) * 0.1) : 0.0))), Value((half5_16108 * (cb_16107 ? 1.25 : 1.5))), z_16082, Value((come_16100 * (cb_16107 ? 1.0 : 0.55)))})}; invoke(t28200, NM(5), SITE(18369), t28201, uint32_t(1)); }); });
}
} }
}
} }
}
(void)({ const double t28202 = 1.0; set(c2_15969, NM(163), Value(t28202), SITE(18370)); t28202; });
(void)({ const Value t28203 = drawn_15998->v; set(H6_15983, NM(1180), t28203, SITE(18371)); t28203; });
(void)({ const Value t28204 = H6_15983; invoke(t28204, NM(1171), SITE(18372), nullptr, uint32_t(0)); });
return get(H6_15983, NM(69), SITE(18373));
}
// function 48965
Value w1729(const Call& c) { (void)c;   const double lo_16430 = num(c.fn->held_()[0]); const double hi_16431 = num(c.fn->held_()[1]);  Value p2_16434 = c[0]; 
return ({ const Value t28944 = p2_16434; ({ const Value t28945[] = {Value((-0.13)), Value(lo_16430), Value(0.26), Value((hi_16431 - lo_16430)), TX(1665), Value(0.0), Value(0.02)}; invoke(t28944, NM(108), SITE(18865), t28945, uint32_t(7)); }); });
}
// function 49965
Value w1798(const Call& c) { (void)c;   const Value q2_16923 = c.fn->held_()[0];  Value v_16926 = c[0]; Value i_16927 = c[1]; 
return Value((num(v_16926) * num(element(get(q2_16923, NM(166), SITE(19452)), i_16927))));
}
// function 50057
Value w1806(const Call& c) { (void)c;   const Value z_16982 = c.fn->held_()[0]; const Value e_16981 = c.fn->held_()[1];  Value X_16983 = c[0]; 
return Value((num(add(({ const Value t29932[] = {X_16983}; call(z_16982, undefined, t29932, uint32_t(1)); }), e_16981)) - 0.3));
}
// function 50222
Value w1837(const Call& c) { (void)c;     Value q2_17182 = c[0]; 
return Value(less(get(q2_17182, NM(172), SITE(19666)), Value(0.3), 1));
}
// function 50225
Value w1843(const Call& c) { (void)c;   Box* l_17187 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value q2_17189 = c[0]; 
return Value(({ Value t30277 = get(q2_17189, NM(200), SITE(19670)); less(t30277, add(l_17187->v, Value(0.55)), 1); }));
}
// function 50901
Value w1904(const Call& c) { Globals& G = *now_; (void)c;   const Value L3_17433 = c.fn->held_()[0];  Value r_17654 = c[0]; Value t31142 = c[1]; if (t31142.undef()) t31142 = Value(0.0); Value from3_17655 = t31142; Value t31143 = c[2]; if (t31143.undef()) t31143 = Value((-4.0)); Value to_17656 = t31143; Value t31144 = c[3]; if (t31144.undef()) t31144 = Value(0.8); Value soft9_17657 = t31144; 
return ({ const Value t31145[] = {get(L3_17433, NM(328), SITE(20005)), r_17654, from3_17655, to_17656, soft9_17657}; call(G.lampAt_1504, undefined, t31145, uint32_t(5)); });
}
// function 53305
Value w1980(const Call& c) { (void)c;     Value q2_18645 = c[0]; 
return Value(({ Value t34088 = get(q2_18645, NM(1364), SITE(21950)); !equal(t34088, ({ 0.0; undefined; })); }));
}
// function 55279
Value w2117(const Call& c) { (void)c;     Value a2_19639 = c[0]; Value q2_19640 = c[1]; 
return Value(Jmax(num(a2_19639), num(element(q2_19640, 1.0))));
}
// PY 51995
double f2155(Value H6_19951, Value z_19952, Box* yh_17944, Box* H0_17941, Box* f3_17932, Box* dz_17924) { 
return (num(yh_17944->v) - ({ double t37738 = ((num(H6_19951) - num(H0_17941->v)) * num(f3_17932->v)); (t37738 / num(add(z_19952, dz_17924->v))); }));
}
Value w2155(const Call& c) { (void)c; Box* yh_17944 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* H0_17941 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* f3_17932 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* dz_17924 = reinterpret_cast<Box*>(c.fn->held_()[3].b); return Value(f2155(c[0], c[1], yh_17944, H0_17941, f3_17932, dz_17924)); }
// function 55977
Value w2286(const Call& c) { (void)c;     Value q2_20545 = c[0]; 
return Value(less(get(q2_20545, NM(108), SITE(24698)), Value(4.0), 3));
}
// function 59355
Value w2351(const Call& c) { (void)c;   const Value K_20915 = c.fn->held_()[0]; const Value n3_20916 = c.fn->held_()[1]; const Value z_20917 = c.fn->held_()[2]; const Value i0_20918 = c.fn->held_()[3]; const Value N8_20919 = c.fn->held_()[4]; const Value x02_20920 = c.fn->held_()[5]; const Value dx_20921 = c.fn->held_()[6]; const Value SP_20922 = c.fn->held_()[7]; const Value Y_20923 = c.fn->held_()[8];   
return f2352(K_20915, n3_20916, z_20917, i0_20918, N8_20919, x02_20920, dx_20921, SP_20922, Y_20923);
}
// function 60754
Value w2385(const Call& c) { Globals& G = *now_; (void)c;   const Value w_21185 = c.fn->held_()[0]; const double bare6_21182 = num(c.fn->held_()[1]);  Value v_21186 = c[0]; Value i_21187 = c[1]; 
return ({ const Value t39973[] = {v_21186, element(w_21185, i_21187), Value(bare6_21182)}; call(G.mix_26, undefined, t39973, uint32_t(3)); });
}
// r 60847
Value f2396(double q3_21304, Value sd_21287, Box* j_21294, Value n3_21276) { Globals& G = *now_; 
return ({ const Value t40141[] = {sd_21287, Value((1795.0 + q3_21304)), j_21294->v, n3_21276}; call(G.hash_29, undefined, t40141, uint32_t(4)); });
}
// groves 60905
Value f2400(Value K_21347, Value n3_21348, Value z_21349, Value i0_21350, Value N8_21351, Value x02_21352, Value dx_21353, Value SP_21354, Value Y_21355) { Globals& G = *now_; 
const Value t40201 = K_21347; needObject(t40201); Value c2_21356 = get(t40201, NM(110), SITE(25729)); Value css11_21357 = get(t40201, NM(198), SITE(25730)); Value L3_21358 = get(t40201, NM(154), SITE(25731)); Value sd_21359 = get(get(K_21347, NM(101), SITE(25732)), NM(86), SITE(25733)); double m3_21360 = ({ Value t40202 = get(K_21347, NM(166), SITE(25734)); (num(t40202) / num(add(z_21349, get(K_21347, NM(257), SITE(25735))))); }); Value on13_21361 = ({ const Value t40203[] = {K_21347, TX(499)}; call(G.share_1795, undefined, t40203, uint32_t(2)); }); double doy_21362 = Jmod(num(({ Value t40204 = get(get(K_21347, NM(101), SITE(25736)), NM(327), SITE(25737)); add(t40204, Value((num(get(get(K_21347, NM(103), SITE(25738)), NM(104), SITE(25739))) / 24.0))); })), 365.0); Value d_21363 = Value(array());
{ double i_21365 = 0.0;
for (; less(Value(i_21365), N8_21351, 0); (i_21365 = (i_21365 + 1.0))) {
{
double X_21366 = (num(add(i0_21350, Value(i_21365))) * num(dx_21353));
(void)({ const Value t40206 = d_21363; ({ const Value t40207[] = {Value(((less(({ const Value t40211[] = {Value(X_21366)}; call(on13_21361, undefined, t40211, uint32_t(1)); }), Value(0.9), 1) && !truthy(({ const Value t40212[] = {K_21347, TX(1888)}; call(G.has4_1794, undefined, t40212, uint32_t(2)); }))) ? (num(({ Value t40210 = ({ const Value t40208[] = {sd_21359, add(Value(1810.0), n3_21348), Value((X_21366 / (num(z_21349) * 0.3)))}; call(G.noise_30, undefined, t40208, uint32_t(3)); }); add(t40210, Value((0.5 * num(({ const Value t40209[] = {sd_21359, add(Value(1815.0), n3_21348), Value((X_21366 / (num(z_21349) * 0.08)))}; call(G.noise_30, undefined, t40209, uint32_t(3)); }))))); })) - 0.02) : 0.0))}; invoke(t40206, NM(5), SITE(25740), t40207, uint32_t(1)); }); });
}
} }
Value q2_21364 = get(f2383(G.leaf2_1806, Value(doy_21362)), NM(1500), SITE(25741));
(void)({ const Value t40213 = c2_21356; invoke(t40213, NM(141), SITE(25742), nullptr, uint32_t(0)); });
(void)({ const Value t40214[] = {N8_21351, Value(function(w2401, "", 1, {d_21363}, 2)), Value(function(w2402, "", 2, {c2_21356, x02_21352, SP_21354, Y_21355, d_21363, sd_21359, i0_21350, Value(m3_21360), z_21349}, 2))}; call(G.runs_1811, undefined, t40214, uint32_t(3)); });
(void)({ const Value t40222 = ({ const Value t40215[] = {({ const Value t40216 = K_21347; ({ const Value t40217[] = {z_21349, ({ const Value t40218 = K_21347; ({ const Value t40219[] = {({ const Value t40220 = L3_21358; ({ const Value t40221[] = {q2_21364}; invoke(t40220, NM(237), SITE(25743), t40221, uint32_t(1)); }); }), Value(0.5)}; invoke(t40218, NM(253), SITE(25744), t40219, uint32_t(2)); }); })}; invoke(t40216, NM(256), SITE(25745), t40217, uint32_t(2)); }); }), Value(0.9)}; call(css11_21357, undefined, t40215, uint32_t(2)); }); set(c2_21356, NM(49), t40222, SITE(25746)); t40222; });
(void)({ const Value t40223 = c2_21356; invoke(t40223, NM(143), SITE(25747), nullptr, uint32_t(0)); });
return undefined;
}
// word3 69411
Value f2609(Value t_22826, double x_22827, double y_22828, double h4_22829, Value on13_22830, double ww_22831, Value P14_22806, Value K_22805, Value L3_22813) { Globals& G = *now_; 
return ({ const Value t43412 = P14_22806; ({ const Value t43413[] = {t_22826, Value(x_22827), Value(y_22828), Value(Jmin(h4_22829, ((ww_22831 / num(lengthOf(t_22826, SITE(27686)))) * 1.7))), ({ const Value t43414 = K_22805; ({ const Value t43415[] = {(f2608(on13_22830) ? ({ const Value t43416 = K_22805; ({ const Value t43417[] = {G.WHITE11_2039, G.WARM10_2038, Value((0.2 * num(get(L3_22813, NM(189), SITE(27687)))))}; invoke(t43416, NM(199), SITE(27688), t43417, uint32_t(3)); }); }) : listed({Value(48.0), Value(38.0), Value(40.0)})), Value(0.92)}; invoke(t43414, NM(198), SITE(27689), t43415, uint32_t(2)); }); })}; invoke(t43412, NM(60), SITE(27690), t43413, uint32_t(5)); }); });
}
// function 69461
Value w2619(const Call& c) { (void)c;   const Value K_22805 = c.fn->held_()[0]; const Value X_22811 = c.fn->held_()[1]; const Value i_22809 = c.fn->held_()[2];   
{ double j_22858 = 0.0;
for (; (j_22858 < 4.0); (j_22858 = (j_22858 + 1.0))) {
(void)({ const Value t43448 = K_22805; ({ const Value t43449[] = {({ Value t43450 = add(X_22811, Value(2.0)); add(t43450, Value((j_22858 * 1.5))); }), Value(59.4), ({ Obj* t43451 = object(4); copyInto(t43451, ({ const Value t43452 = K_22805; ({ const Value t43453[] = {Value(double(i32(num(add(i_22809, Value(j_22858)))) & i32(1023.0)))}; invoke(t43452, NM(330), SITE(27702), t43453, uint32_t(1)); }); })); t43451->put(NM(95), (truthy(double(i32(j_22858) & i32(1.0))) ? TX(857) : TX(51))); t43451->put(NM(517), TX(919)); t43451->put(NM(96), Value((truthy(double(i32(j_22858) & i32(1.0))) ? (-1.0) : 1.0))); Value{t43451}; })}; invoke(t43448, NM(107), SITE(27703), t43449, uint32_t(3)); }); });
} }
return undefined;
}
// r 70018
Value f2643(Value e_23031, Value sd_23020, Value n3_23006, Box* i_23024) { Globals& G = *now_; 
return ({ const Value t43778[] = {sd_23020, add(Value((1920.0 + (num(n3_23006) * 20.0))), e_23031), i_23024->v}; call(G.hash_29, undefined, t43778, uint32_t(3)); });
}
Value w2643(const Call& c) { (void)c; const Value sd_23020 = c.fn->held_()[0]; const Value n3_23006 = c.fn->held_()[1]; Box* i_23024 = reinterpret_cast<Box*>(c.fn->held_()[2].b); return Value(f2643(c[0], sd_23020, n3_23006, i_23024)); }
// sand 70286
Value f2673(Value K_23268, Value z_23269, Value i0_23270, Value N8_23271, Value x02_23272, Value dx_23273, Value SP_23274, Value Y_23275, Value tint4_23276) { Globals& G = *now_; if (missing(tint4_23276)) tint4_23276 = listed({listed({Value(208.0), Value(190.0), Value(150.0)}), listed({Value(214.0), Value(196.0), Value(156.0)}), listed({Value(168.0), Value(150.0), Value(118.0)})}); 
const Value t44251 = K_23268; needObject(t44251); Value c2_23277 = get(t44251, NM(110), SITE(28212)); Value L3_23278 = get(t44251, NM(154), SITE(28213)); Value css11_23279 = get(t44251, NM(198), SITE(28214)); Value mixc14_23280 = get(t44251, NM(199), SITE(28215)); Value tone3_23281 = get(t44251, NM(256), SITE(28216)); Value world_23282 = get(t44251, NM(101), SITE(28217)); Value PY_23283 = get(t44251, NM(269), SITE(28218)); Value on13_23284 = Value(array()); Value sd_23285 = get(world_23282, NM(86), SITE(28219)); double first3_23286 = double(i32(num(i0_23270)) & i32(1.0));
{ double i_23290 = first3_23286;
for (; less(Value(i_23290), N8_23271, 0); (void)(i_23290 = (i_23290 + 2.0))) {
{
double X_23291 = (num(add(i0_23270, Value(i_23290))) * num(dx_23273));
(void)({ const Value t44253 = on13_23284; ({ const Value t44254[] = {(((less(({ const Value t44255 = world_23282; ({ const Value t44256[] = {Value(X_23291), Value(function(w2674, "", 1, {}, 2))}; invoke(t44255, NM(274), SITE(28220), t44256, uint32_t(2)); }); }), Value(0.85), 1) && less(({ const Value t44257 = get(K_23268, NM(63), SITE(28221)); ({ const Value t44258[] = {Value(X_23291), Value(95.0)}; invoke(t44257, NM(6), SITE(28222), t44258, uint32_t(2)); }); }), Value(0.2), 1)) && less(({ const Value t44259 = get(K_23268, NM(63), SITE(28223)); ({ const Value t44260[] = {Value(X_23291), z_23269}; invoke(t44259, NM(278), SITE(28224), t44260, uint32_t(2)); }); }), Value(1.0), 0)) ? listed({add(x02_23272, Value((i_23290 * num(SP_23274)))), element(Y_23275, i_23290), Value(X_23291), Value(i_23290)}) : null)}; invoke(t44253, NM(5), SITE(28225), t44254, uint32_t(1)); }); });
}
} }
Value runs5_23287 = Value(array());
Value l_23288 = Value(array());
for (Walk t44261(({ Arr* t44262 = array(2); spread(t44262, on13_23284); t44262->push(null); Value{t44262}; })); t44261.next();) { Value p_23293 = t44261.now();
{
if (truthy(p_23293)) {
(void)({ const Value t44263 = l_23288; ({ const Value t44264[] = {p_23293}; invoke(t44263, NM(5), SITE(28226), t44264, uint32_t(1)); }); });
} else {
{
if (less(lengthOf(l_23288, SITE(28227)), Value(3.0), 1)) {
(void)({ const Value t44265 = runs5_23287; ({ const Value t44266[] = {l_23288}; invoke(t44265, NM(5), SITE(28228), t44266, uint32_t(1)); }); });
}
(void)(l_23288 = Value(array()));
}
}
}
}
double z2_23289 = (less(z_23269, Value(80.0), 1) ? 68.0 : 57.0);
for (Walk t44267(runs5_23287); t44267.next();) { Value q2_23294 = t44267.now();
{
Value n3_23295 = lengthOf(q2_23294, SITE(28229)); bool a2_23296 = less(element(element(q2_23294, 0.0), 3.0), Value(2.0), 1); bool b_23297 = ({ Value t44268 = element(element(q2_23294, (num(n3_23295) - 1.0)), 3.0); less(t44268, Value((num(N8_23271) - 3.0)), 0); });
{ double i_23299 = 0.0;
for (; ((i_23299 < 4.0) && ({ double t44270 = i_23299; (t44270 < double(i32(num(n3_23295)) >> (u32(1.0) & 31))); })); (i_23299 = (i_23299 + 1.0))) {
for (Walk t44271(listed({listed({element(q2_23294, i_23299), Value(a2_23296)}), listed({element(q2_23294, ({ double t44273 = (num(n3_23295) - 1.0); (t44273 - i_23299); })), Value(b_23297)})})); t44271.next();) { const Value t44272 = listOf(t44271.now()); Value p_23300 = element(t44272, 0.0); Value cut3_23301 = element(t44272, 1.0);
if (truthy(cut3_23301)) {
(void)({ const Value t44280 = ({ const Value t44274[] = {Value(({ Value t44278 = element(p_23300, 1.0); Jmax(num(t44278), num(({ const Value t44275[] = {({ const Value t44276 = get(K_23268, NM(63), SITE(28230)); ({ const Value t44277[] = {element(p_23300, 2.0), Value(z2_23289)}; invoke(t44276, NM(6), SITE(28231), t44277, uint32_t(2)); }); }), Value(z2_23289)}; call(PY_23283, undefined, t44275, uint32_t(2)); }))); })), element(p_23300, 1.0), ({ Value t44279 = listed({Value(0.0), Value(0.5), Value(0.82), Value(0.96)}); element(t44279, i_23299); })}; call(G.mix_26, undefined, t44274, uint32_t(3)); }); put(p_23300, Value(1.0), t44280); t44280; });
}
}
} }
if (less(z_23269, Value(80.0), 0)) {
{
(void)({ const Value t44281 = c2_23277; invoke(t44281, NM(141), SITE(28232), nullptr, uint32_t(0)); });
(void)({ const Value t44282 = q2_23294; ({ const Value t44283[] = {Value(function(w2675, "", 2, {c2_23277}, 2))}; invoke(t44282, NM(12), SITE(28233), t44283, uint32_t(1)); }); });
for (Walk t44284(({ const Value t44286 = ({ const Value t44285 = q2_23294; invoke(t44285, NM(197), SITE(28234), nullptr, uint32_t(0)); }); invoke(t44286, NM(187), SITE(28235), nullptr, uint32_t(0)); })); t44284.next();) { Value p_23304 = t44284.now();
(void)({ const Value t44287 = c2_23277; ({ const Value t44288[] = {element(p_23304, 0.0), ({ Value t44293 = ({ const Value t44289[] = {({ const Value t44290 = get(K_23268, NM(63), SITE(28236)); ({ const Value t44291[] = {element(p_23304, 2.0), Value(z2_23289)}; invoke(t44290, NM(6), SITE(28237), t44291, uint32_t(2)); }); }), Value(z2_23289)}; call(PY_23283, undefined, t44289, uint32_t(2)); }); add(t44293, Value((2.0 * num(({ const Value t44292[] = {sd_23285, Value(1971.0), Value((num(element(p_23304, 2.0)) / 9.0))}; call(G.noise_30, undefined, t44292, uint32_t(3)); }))))); })}; invoke(t44287, NM(147), SITE(28238), t44288, uint32_t(2)); }); });
}
(void)({ const Value t44294 = c2_23277; invoke(t44294, NM(146), SITE(28239), nullptr, uint32_t(0)); });
(void)({ const Value t44299 = ({ const Value t44295[] = {({ const Value t44296[] = {z_23269, ({ const Value t44297 = L3_23278; ({ const Value t44298[] = {element(tint4_23276, 0.0)}; invoke(t44297, NM(237), SITE(28240), t44298, uint32_t(1)); }); })}; call(tone3_23281, undefined, t44296, uint32_t(2)); })}; call(css11_23279, undefined, t44295, uint32_t(1)); }); set(c2_23277, NM(49), t44299, SITE(28241)); t44299; });
(void)({ const Value t44300 = c2_23277; invoke(t44300, NM(143), SITE(28242), nullptr, uint32_t(0)); });
continue;
}
}

(void)({ const Value t44301 = c2_23277; invoke(t44301, NM(141), SITE(28243), nullptr, uint32_t(0)); });
(void)({ const Value t44302 = q2_23294; ({ const Value t44303[] = {Value(function(w2677, "", 2, {c2_23277}, 2))}; invoke(t44302, NM(12), SITE(28244), t44303, uint32_t(1)); }); });
for (Walk t44304(({ const Value t44306 = ({ const Value t44305 = q2_23294; invoke(t44305, NM(197), SITE(28245), nullptr, uint32_t(0)); }); invoke(t44306, NM(187), SITE(28246), nullptr, uint32_t(0)); })); t44304.next();) { Value p_23308 = t44304.now();
(void)({ const Value t44307 = c2_23277; ({ const Value t44308[] = {element(p_23308, 0.0), add(({ const Value t44309[] = {({ const Value t44310 = get(K_23268, NM(63), SITE(28247)); ({ const Value t44311[] = {element(p_23308, 2.0), Value(z2_23289)}; invoke(t44310, NM(6), SITE(28248), t44311, uint32_t(2)); }); }), Value(z2_23289)}; call(PY_23283, undefined, t44309, uint32_t(2)); }), Value(1.0))}; invoke(t44307, NM(147), SITE(28249), t44308, uint32_t(2)); }); });
}
(void)({ const Value t44312 = c2_23277; invoke(t44312, NM(146), SITE(28250), nullptr, uint32_t(0)); });
(void)({ const Value t44317 = ({ const Value t44313[] = {({ const Value t44314[] = {Value(95.0), ({ const Value t44315 = L3_23278; ({ const Value t44316[] = {element(tint4_23276, 1.0)}; invoke(t44315, NM(237), SITE(28251), t44316, uint32_t(1)); }); })}; call(tone3_23281, undefined, t44314, uint32_t(2)); })}; call(css11_23279, undefined, t44313, uint32_t(1)); }); set(c2_23277, NM(49), t44317, SITE(28252)); t44317; });
(void)({ const Value t44318 = c2_23277; invoke(t44318, NM(143), SITE(28253), nullptr, uint32_t(0)); });
(void)({ const Value t44319 = c2_23277; invoke(t44319, NM(141), SITE(28254), nullptr, uint32_t(0)); });
(void)({ const Value t44320 = q2_23294; ({ const Value t44321[] = {Value(function(w2678, "", 2, {c2_23277}, 2))}; invoke(t44320, NM(12), SITE(28255), t44321, uint32_t(1)); }); });
for (Walk t44322(({ const Value t44324 = ({ const Value t44323 = q2_23294; invoke(t44323, NM(197), SITE(28256), nullptr, uint32_t(0)); }); invoke(t44324, NM(187), SITE(28257), nullptr, uint32_t(0)); })); t44322.next();) { Value p_23311 = t44322.now();
(void)({ const Value t44325 = c2_23277; ({ const Value t44326[] = {element(p_23311, 0.0), add(({ Value t44327 = element(p_23311, 1.0); add(t44327, Value(f2676(p_23311, K_23268, sd_23285))); }), Value(1.6))}; invoke(t44325, NM(147), SITE(28258), t44326, uint32_t(2)); }); });
}
(void)({ const Value t44328 = c2_23277; invoke(t44328, NM(146), SITE(28259), nullptr, uint32_t(0)); });
(void)({ const Value t44333 = ({ const Value t44329[] = {({ const Value t44330[] = {Value(95.0), ({ const Value t44331 = L3_23278; ({ const Value t44332[] = {element(tint4_23276, 2.0)}; invoke(t44331, NM(237), SITE(28260), t44332, uint32_t(1)); }); })}; call(tone3_23281, undefined, t44330, uint32_t(2)); }), Value(0.8)}; call(css11_23279, undefined, t44329, uint32_t(2)); }); set(c2_23277, NM(49), t44333, SITE(28261)); t44333; });
(void)({ const Value t44334 = c2_23277; invoke(t44334, NM(143), SITE(28262), nullptr, uint32_t(0)); });
(void)({ const Value t44335 = c2_23277; invoke(t44335, NM(141), SITE(28263), nullptr, uint32_t(0)); });
(void)({ const Value t44336 = q2_23294; ({ const Value t44337[] = {Value(function(w2679, "", 2, {c2_23277}, 2))}; invoke(t44336, NM(12), SITE(28264), t44337, uint32_t(1)); }); });
for (Walk t44338(({ const Value t44340 = ({ const Value t44339 = q2_23294; invoke(t44339, NM(197), SITE(28265), nullptr, uint32_t(0)); }); invoke(t44340, NM(187), SITE(28266), nullptr, uint32_t(0)); })); t44338.next();) { Value p_23314 = t44338.now();
(void)({ const Value t44341 = c2_23277; ({ const Value t44342[] = {element(p_23314, 0.0), Value(({ double t44343 = (num(element(p_23314, 1.0)) - 0.4); (t44343 + (f2676(p_23314, K_23268, sd_23285) * 0.7)); }))}; invoke(t44341, NM(147), SITE(28267), t44342, uint32_t(2)); }); });
}
(void)({ const Value t44344 = c2_23277; invoke(t44344, NM(146), SITE(28268), nullptr, uint32_t(0)); });
(void)({ const Value t44347 = ({ const Value t44345[] = {({ const Value t44346[] = {get(L3_23278, NM(204), SITE(28269)), G.WHITE12_2069, Value((0.8 * num(get(L3_23278, NM(231), SITE(28270)))))}; call(mixc14_23280, undefined, t44346, uint32_t(3)); }), Value((0.3 + (0.5 * num(get(L3_23278, NM(231), SITE(28271))))))}; call(css11_23279, undefined, t44345, uint32_t(2)); }); set(c2_23277, NM(49), t44347, SITE(28272)); t44347; });
(void)({ const Value t44348 = c2_23277; invoke(t44348, NM(143), SITE(28273), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// dome3 72259
Value f2709(double y02_23641, double y12_23642, double k_23643, Value col_23644, Value P14_23619, double a2_23620, double w_23631, Value h4_23621, bool fine_23626) { Globals& G = *now_; 
return ({ const Value t45152 = P14_23619; ({ const Value t45153[] = {listed({listed({Value((a2_23620 - (w_23631 * k_23643))), Value((num(h4_23621) * y02_23641))}), listed({Value((a2_23620 - ((w_23631 * k_23643) * 0.96))), Value((num(h4_23621) * num(({ const Value t45154[] = {Value(y02_23641), Value(y12_23642), Value(0.5)}; call(G.mix_26, undefined, t45154, uint32_t(3)); })))), Value((a2_23620 - ((w_23631 * k_23643) * 0.34))), Value((num(h4_23621) * num(({ const Value t45155[] = {Value(y02_23641), Value(y12_23642), Value(0.82)}; call(G.mix_26, undefined, t45155, uint32_t(3)); }))))}), listed({Value((a2_23620 - (w_23631 * 0.035))), Value((num(h4_23621) * y12_23642))}), listed({Value((a2_23620 + (w_23631 * 0.035))), Value((num(h4_23621) * y12_23642))}), listed({Value((a2_23620 + ((w_23631 * k_23643) * 0.34))), Value((num(h4_23621) * num(({ const Value t45156[] = {Value(y02_23641), Value(y12_23642), Value(0.82)}; call(G.mix_26, undefined, t45156, uint32_t(3)); }))))}), listed({Value((a2_23620 + ((w_23631 * k_23643) * 0.96))), Value((num(h4_23621) * num(({ const Value t45157[] = {Value(y02_23641), Value(y12_23642), Value(0.5)}; call(G.mix_26, undefined, t45157, uint32_t(3)); })))), Value((a2_23620 + (w_23631 * k_23643))), Value((num(h4_23621) * y02_23641))})}), col_23644, Value(fine_23626)}; invoke(t45152, NM(461), SITE(28714), t45153, uint32_t(3)); }); });
}
// function 78380
Value w2823(const Call& c) { (void)c;   const Value c2_24669 = c.fn->held_()[0]; const Value PX_24673 = c.fn->held_()[1]; const double z1_24681 = num(c.fn->held_()[2]); const Value PY_24674 = c.fn->held_()[3]; const Value K_24668 = c.fn->held_()[4]; const Value world_24675 = c.fn->held_()[5];  Value X_24695 = c[0]; Value i_24696 = c[1]; 
return ({ const Value t47385 = c2_24669; const Value t47386 = element(t47385, (truthy(i_24696) ? TX(89) : TX(90))); ({ const Value t47387[] = {({ const Value t47388[] = {X_24695, Value(z1_24681)}; call(PX_24673, undefined, t47388, uint32_t(2)); }), ({ const Value t47389[] = {f2820(X_24695, K_24668, world_24675), Value(z1_24681)}; call(PY_24674, undefined, t47389, uint32_t(2)); })}; call(t47386, t47385, t47387, uint32_t(2)); }); });
}
// function 80206
Value w2859(const Call& c) { (void)c;     Value x_25051 = c[0]; 
return listed({listed({x_25051, Value(0.0)}), listed({x_25051, Value(0.8)})});
}
// hanging 85660
Value f2968(Value K_25980, Value Q_25981, double z_25982, Value o_25983) { Globals& G = *now_; 
const Value t50247 = listOf(({ const Value t50246[] = {K_25980, Value(z_25982), Value(40.0)}; call(G.span3_2577, undefined, t50246, uint32_t(3)); })); Value x02_25984 = element(t50247, 0.0); Value x12_25985 = element(t50247, 1.0); double m3_25986 = ({ Value t50248 = get(K_25980, NM(166), SITE(31619)); (num(t50248) / num(add(Value(z_25982), get(K_25980, NM(257), SITE(31620))))); }); Value see3_25987 = add(({ const Value t50249[] = {K_25980, Value(z_25982)}; call(G.up2_2590, undefined, t50249, uint32_t(2)); }), Value(5.0));
{ Box* i_25988 = box(Value(std::floor((num(x02_25984) / num(get(o_25983, NM(1582), SITE(31621)))))));
for (bool t50250 = false;; t50250 = true) { if (t50250) { i_25988 = box(i_25988->v); (i_25988->v = Value((num(i_25988->v) + 1.0)));
 } if (!({ Value t50251 = i_25988->v; less(t50251, Value(std::ceil((num(x12_25985) / num(get(o_25983, NM(1582), SITE(31622)))))), 2); })) break;
{

if (({ Value t50253 = f2969(0.0, Q_25981, z_25982, i_25988); less(t50253, ({ const Value t50252 = get(o_25983, NM(14), SITE(31623)); !t50252.none() ? t50252 : Value(0.4); }), 1); })) {
continue;
}
double X_25990 = ({ Value t50255 = ({ Value t50254 = add(i_25988->v, Value(0.5)); add(t50254, Value((0.3 * (num(f2969(1.0, Q_25981, z_25982, i_25988)) - 0.5)))); }); (num(t50255) * num(get(o_25983, NM(1582), SITE(31624)))); }); Value R3_25991 = ({ const Value t50256 = Q_25981; ({ const Value t50257[] = {Value(X_25990), Value(z_25982)}; invoke(t50256, NM(217), SITE(31625), t50257, uint32_t(2)); }); }); Value D9_25992 = ({ double t50260 = double(i32((num(f2969(2.0, Q_25981, z_25982, i_25988)) * 5.0)) | i32(0.0)); f2959(Q_25981, Value((z_25982 + 1.0)), t50260, ({ Obj* t50258 = object(2); copyInto(t50258, o_25983); t50258->put(NM(9), ({ const Value t50259 = get(o_25983, NM(9), SITE(31626)); truthy(t50259) ? t50259 : TX(2096); })); Value{t50258}; })); });
if ((((less(R3_25991, ({ Value t50262 = get(D9_25992, NM(167), SITE(31627)); add(t50262, ({ const Value t50261 = get(o_25983, NM(450), SITE(31628)); !t50261.none() ? t50261 : Value(34.0); })); }), 0) || less(Value(((num(R3_25991) - num(get(D9_25992, NM(167), SITE(31629)))) - 8.0)), see3_25987, 1)) || less(Value(X_25990), add(({ const Value t50263 = Q_25981; ({ const Value t50264[] = {Value(z_25982)}; invoke(t50263, NM(75), SITE(31630), t50264, uint32_t(1)); }); }), Value(20.0)), 0)) || (X_25990 > (num(({ const Value t50265 = Q_25981; ({ const Value t50266[] = {Value(z_25982)}; invoke(t50265, NM(76), SITE(31631), t50266, uint32_t(1)); }); })) - 20.0)))) {
continue;
}
(void)({ const Value t50267[] = {K_25980, glue({get(D9_25992, NM(9), SITE(31632)), TX(478), get(D9_25992, NM(30), SITE(31633)), TX(478), get(D9_25992, NM(167), SITE(31634)), TX(478), get(D9_25992, NM(1579), SITE(31635))}), Value((num(get(D9_25992, NM(30), SITE(31636))) * 1.5)), Value(((-num(get(D9_25992, NM(167), SITE(31637)))) - 24.0)), Value(9.0), ({ const Value t50268 = K_25980; ({ const Value t50269[] = {Value(X_25990), Value(z_25982)}; invoke(t50268, NM(268), SITE(31638), t50269, uint32_t(2)); }); }), ({ const Value t50270 = K_25980; ({ const Value t50271[] = {add(add(add(({ const Value t50272 = Q_25981; ({ const Value t50273[] = {Value(X_25990)}; invoke(t50272, NM(342), SITE(31639), t50273, uint32_t(1)); }); }), R3_25991), Value(5.0)), Value((z_25982 * 0.015))), Value(z_25982)}; invoke(t50270, NM(269), SITE(31640), t50271, uint32_t(2)); }); }), Value(m3_25986), Value(function(w2970, "", 1, {D9_25992}, 2))}; call(G.lay_6024, undefined, t50267, uint32_t(9)); });
}
} }
return undefined;
}
// function 87290
Value w3156(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t53050[] = {Value(0.014)}; call(G.space_2627, undefined, t53050, uint32_t(1)); });
}
// mast2 89296
Value f3238(Value K_27822, Value B12_27823, Value P14_27824, Value x_27825) { 
Value m3_27826 = get(B12_27823, NM(200), SITE(34241)); Value t_27827 = get(K_27822, NM(105), SITE(34242));
(void)({ const Value t54547 = B12_27823; ({ const Value t54548[] = {listed({listed({listed({x_27825, Value(4.3)}), listed({x_27825, Value(7.2)})}), listed({listed({Value((num(x_27825) - 0.5)), Value(5.9)}), listed({add(x_27825, Value(0.5)), Value(5.9)})}), listed({listed({Value((num(x_27825) - 0.34)), Value(6.5)}), listed({add(x_27825, Value(0.34)), Value(6.5)})})}), Value(Jmax(1.1, (0.05 * num(m3_27826)))), Value(1.0), ({ const Value t54549[] = {listed({Value(176.0), Value(182.0), Value(184.0)})}; call(P14_27824, undefined, t54549, uint32_t(1)); })}; invoke(t54547, NM(213), SITE(34243), t54548, uint32_t(4)); }); });
(void)({ const Value t54550 = B12_27823; ({ const Value t54551[] = {listed({listed({add(x_27825, Value(0.1)), Value(4.84)}), listed({add(x_27825, Value(0.52)), Value(5.3)}), listed({add(x_27825, Value(0.46)), Value(4.72)})}), ({ const Value t54552[] = {listed({Value(214.0), Value(214.0), Value(206.0)})}; call(P14_27824, undefined, t54552, uint32_t(1)); })}; invoke(t54550, NM(250), SITE(34244), t54551, uint32_t(2)); }); });
(void)({ const Value t54553 = B12_27823; ({ const Value t54554[] = {listed({listed({listed({add(x_27825, Value(0.3)), Value(5.02)}), listed({add(x_27825, Value(0.62)), Value(4.9)})})}), Value(1.0), Value(0.9)}; invoke(t54553, NM(213), SITE(34245), t54554, uint32_t(3)); }); });
(void)({ const Value t54555 = B12_27823; ({ const Value t54556[] = {Value((num(x_27825) - 0.16)), Value(2.4), Value(0.32), Value(0.5), ({ const Value t54557[] = {listed({Value(92.0), Value(98.0), Value(104.0)})}; call(P14_27824, undefined, t54557, uint32_t(1)); })}; invoke(t54555, NM(235), SITE(34246), t54556, uint32_t(5)); }); });
double on13_27828 = (0.5 + (0.5 * std::sin((num(t_27827) * 2.2))));
(void)({ Value t54561 = get(K_27822, NM(110), SITE(34248)); ({ const Value t54560 = ({ const Value t54558 = K_27822; ({ const Value t54559[] = {listed({Value(255.0), Value(92.0), Value(72.0)}), Value((0.4 + ((0.6 * on13_27828) * on13_27828)))}; invoke(t54558, NM(198), SITE(34247), t54559, uint32_t(2)); }); }); set(t54561, NM(49), t54560, SITE(34249)); t54560; }); });
(void)({ const Value t54562 = get(K_27822, NM(110), SITE(34250)); ({ const Value t54563[] = {Value((({ Value t54566 = ({ const Value t54564 = B12_27823; ({ const Value t54565[] = {x_27825}; invoke(t54564, NM(90), SITE(34251), t54565, uint32_t(1)); }); }); (num(t54566) - (0.05 * num(m3_27826))); }) - 0.6)), ({ const Value t54567 = B12_27823; ({ const Value t54568[] = {Value(7.32), x_27825}; invoke(t54567, NM(207), SITE(34252), t54568, uint32_t(2)); }); }), Value(((0.1 * num(m3_27826)) + 1.2)), Value(((0.1 * num(m3_27826)) + 1.2))}; invoke(t54562, NM(243), SITE(34253), t54563, uint32_t(4)); }); });
return undefined;
}
Value w3238(const Call& c) { (void)c;  return Value(f3238(c[0], c[1], c[2], c[3])); }
// function 89533
Value w3256(const Call& c) { (void)c;   const double X_27999 = num(c.fn->held_()[0]);  Value i2_28002 = c[0]; 
return Value((equal(get(i2_28002, NM(9), SITE(34498)), TX(17)) && (std::fabs((X_27999 - num(get(i2_28002, NM(64), SITE(34499))))) < 130.0)));
}
// function 90260
Value w3290(const Call& c) { (void)c;   const Value u_28208 = c.fn->held_()[0];  Value __28209 = c[0]; Value e_28210 = c[1]; 
double a2_28211 = ((M_PI * num(e_28210)) / 12.0);
return listed({Value((9.0 + ((std::cos(a2_28211) * 9.0) * num(u_28208)))), Value(((std::sin(a2_28211) * 9.2) * num(u_28208)))});
}
// shrine2 92825
Value f3470(Value K_29520, Value P14_29521, double x_29522, double w_29523, Value o_29524) { Globals& G = *now_; if (missing(o_29524)) o_29524 = Value(object()); 
Value f3_29525 = ({ const Value t58423[] = {K_29520}; call(G.near6_2076, undefined, t58423, uint32_t(1)); }); Value s2_29526 = ({ const Value t58424 = get(o_29524, NM(64), SITE(36400)); truthy(t58424) ? t58424 : Value(1.0); }); Value red_29527 = get(o_29524, NM(1080), SITE(36401)); Value wood4_29528 = ({ const Value t58425[] = {(truthy(red_29527) ? G.VERM_2787 : listed({Value(140.0), Value(110.0), Value(82.0)}))}; call(f3_29525, undefined, t58425, uint32_t(1)); }); Value top2_29529 = ({ const Value t58426[] = {({ const Value t58429 = get(o_29524, NM(217), SITE(36402)); truthy(t58429) ? t58429 : ({ Value t58428 = listed({listed({Value(98.0), Value(82.0), Value(66.0)}), G.COPPER3_2899, listed({Value(92.0), Value(98.0), Value(104.0)})}); element(t58428, ({ const Value t58427[] = {s2_29526, Value(3.0)}; call(G.mod2_2856, undefined, t58427, uint32_t(2)); })); }); })}; call(f3_29525, undefined, t58426, uint32_t(1)); }); double h4_29530 = (w_29523 * 0.3);
(void)({ const Value t58430 = P14_29521; ({ const Value t58431[] = {Value(((x_29522 - (w_29523 / 2.0)) - 0.6)), Value(0.0), Value((w_29523 + 1.2)), Value(0.8), ({ const Value t58432[] = {listed({Value(172.0), Value(168.0), Value(158.0)})}; call(f3_29525, undefined, t58432, uint32_t(1)); })}; invoke(t58430, NM(212), SITE(36403), t58431, uint32_t(5)); }); });
(void)({ const Value t58433 = P14_29521; ({ const Value t58434[] = {listed({listed({Value((x_29522 - (w_29523 * 0.18))), Value(0.0)}), listed({Value((x_29522 - (w_29523 * 0.16))), Value(0.8)}), listed({Value((x_29522 + (w_29523 * 0.16))), Value(0.8)}), listed({Value((x_29522 + (w_29523 * 0.18))), Value(0.0)})}), ({ const Value t58435[] = {listed({Value(190.0), Value(186.0), Value(174.0)})}; call(f3_29525, undefined, t58435, uint32_t(1)); })}; invoke(t58433, NM(211), SITE(36404), t58434, uint32_t(2)); }); });
(void)({ const Value t58436[] = {K_29520, P14_29521, Value(x_29522), Value(w_29523), Value(0.8), Value(h4_29530), Value(5.0), red_29527, s2_29526}; call(G.bays_2904, undefined, t58436, uint32_t(9)); });
(void)({ const Value t58437[] = {K_29520, P14_29521, Value(x_29522), Value(w_29523), Value((h4_29530 + 0.8)), Value((w_29523 * 0.32)), top2_29529, made(SHAPE(543), {TX(146), Value((w_29523 * 0.1)), Value(0.6), Value(0.4)})}; call(G.roof2_2811, undefined, t58437, uint32_t(8)); });
(void)({ const Value t58438[] = {K_29520, P14_29521, Value(x_29522), Value((w_29523 * 0.52)), Value(((h4_29530 + 0.8) + (w_29523 * 0.32))), wood4_29528, Value((w_29523 * 0.07))}; call(G.chigi_2812, undefined, t58438, uint32_t(7)); });
(void)({ const Value t58439 = P14_29521; ({ const Value t58440[] = {listed({listed({Value((x_29522 - (w_29523 * 0.24))), Value((h4_29530 + 1.0))}), listed({Value((x_29522 - (w_29523 * 0.02))), Value(((h4_29530 + 1.0) + (w_29523 * 0.12)))}), listed({Value(x_29522), Value(((h4_29530 + 1.1) + (w_29523 * 0.13)))}), listed({Value((x_29522 + (w_29523 * 0.02))), Value(((h4_29530 + 1.0) + (w_29523 * 0.12)))}), listed({Value((x_29522 + (w_29523 * 0.24))), Value((h4_29530 + 1.0))})}), top2_29529}; invoke(t58439, NM(211), SITE(36405), t58440, uint32_t(2)); }); });
(void)({ const Value t58441[] = {K_29520, P14_29521, Value((x_29522 - (w_29523 * 0.2))), Value((x_29522 + (w_29523 * 0.2))), Value((h4_29530 + 0.9)), Value(0.5)}; call(G.rope_2814, undefined, t58441, uint32_t(6)); });
(void)({ const Value t58442 = P14_29521; ({ const Value t58443[] = {Value((x_29522 - 0.8)), Value(0.8), Value(1.6), Value(0.7), ({ const Value t58444[] = {listed({Value(128.0), Value(98.0), Value(70.0)})}; call(f3_29525, undefined, t58444, uint32_t(1)); })}; invoke(t58442, NM(212), SITE(36406), t58443, uint32_t(5)); }); });
(void)({ const Value t58445 = P14_29521; ({ const Value t58446[] = {listed({listed({listed({Value(x_29522), Value((h4_29530 + 0.8))}), listed({Value((x_29522 + (0.04 * std::sin(num(get(K_29520, NM(105), SITE(36407))))))), Value(1.8)})})}), ({ const Value t58447[] = {listed({Value(200.0), Value(70.0), Value(60.0)})}; call(f3_29525, undefined, t58447, uint32_t(1)); }), Value(Jmax(1.0, (0.14 * num(get(P14_29521, NM(200), SITE(36408))))))}; invoke(t58445, NM(213), SITE(36409), t58446, uint32_t(3)); }); });
if (!equal(get(o_29524, NM(1585), SITE(36410)), Value(false))) {
{
(void)({ const Value t58448[] = {K_29520, P14_29521, Value((x_29522 - (w_29523 * 0.62))), Value(1.0)}; call(G.komainu_2903, undefined, t58448, uint32_t(4)); });
(void)({ const Value t58449[] = {K_29520, P14_29521, Value((x_29522 + (w_29523 * 0.62))), Value((-1.0))}; call(G.komainu_2903, undefined, t58449, uint32_t(4)); });
}
}
return undefined;
}
// function 97768
Value w3609(const Call& c) { (void)c;   const double M7_30617 = num(c.fn->held_()[0]); const double wide4_30609 = num(c.fn->held_()[1]); const Value k_30627 = c.fn->held_()[2]; const Value e_30628 = c.fn->held_()[3]; const double h4_30608 = num(c.fn->held_()[4]); const Value u_30626 = c.fn->held_()[5]; const Value put6_30612 = c.fn->held_()[6]; const Value q2_30613 = c.fn->held_()[7]; const Value side7_30607 = c.fn->held_()[8]; const double d0_30614 = num(c.fn->held_()[9]); const Value y02_30615 = c.fn->held_()[10]; const double lean5_30618 = num(c.fn->held_()[11]); const Value seed2_30610 = c.fn->held_()[12];  Value __30629 = c[0]; Value i_30630 = c[1]; 
double a2_30631 = ((num(i_30630) / M7_30617) * 6.2832); double b_30632 = ({ double t61170 = ((wide4_30609 / 2.0) * num(k_30627)); (t61170 * (0.8 + (0.4 * num(f3607(add(Value(5.0), e_30628), i_30630, seed2_30610))))); }); double y_30633 = (h4_30608 * num(add(u_30626, Value((truthy(({ const Value t61171 = e_30628; !truthy(t61171) ? t61171 : Value(less(e_30628, Value(5.0), 0)); })) ? (0.07 * (num(f3607(add(Value(12.0), e_30628), i_30630, seed2_30610)) - 0.5)) : 0.0)))));
return ({ const Value t61172[] = {q2_30613, Value(((num(side7_30607) * num(add((less(side7_30607, Value(0.0), 0) ? get(q2_30613, NM(1647), SITE(37677)) : get(q2_30613, NM(1648), SITE(37678))), Value(d0_30614)))) + (b_30632 * std::sin(a2_30631)))), Value(((num(y02_30615) - (truthy(e_30628) ? 0.0 : 6.0)) + y_30633)), Value(((b_30632 * std::cos(a2_30631)) + (((lean5_30618 * num(u_30626)) * wide4_30609) * 0.5)))}; call(put6_30612, undefined, t61172, uint32_t(4)); });
}
// fieldAt 97790
Value f3616(Value sc_30660, Value X_30661, Value z_30662, Value side7_30663) { Globals& G = *now_; 
Value n3_30664 = ({ const Value t61189[] = {z_30662}; call(G.rowOf2_3048, undefined, t61189, uint32_t(1)); }); Value w_30665 = get(sc_30660, NM(30), SITE(37687)); Value RG_30666 = get(get(sc_30660, NM(63), SITE(37688)), NM(351), SITE(37689)); Value T4_30667 = ({ const Value t61190 = f3594(sc_30660, X_30661, z_30662, n3_30664, side7_30663); truthy(t61190) ? t61190 : f3612(sc_30660, X_30661, z_30662, side7_30663); });
if (truthy(T4_30667)) {
return T4_30667;
}
Value r_30668 = f3591(sc_30660, X_30661, n3_30664, side7_30663);
if (truthy(r_30668)) {
return made(SHAPE(567), {element(r_30668, 0.0), element(r_30668, 1.0), Value(1.0)});
}
if (less(element(G.Z4_3044, n3_30664), Value(1000.0), 3)) {
return null;
}
double W8_30669 = ((num(element(G.Z4_3044, n3_30664)) * 0.42) + 26.0); double off3_30670 = (W8_30669 * num(({ const Value t61191[] = {get(w_30665, NM(86), SITE(37690)), Value(949.0), n3_30664}; call(G.hash_29, undefined, t61191, uint32_t(3)); }))); double i_30671 = std::floor(((num(X_30661) - off3_30670) / W8_30669)); double k_30672 = (i_30671 + (less(side7_30663, Value(0.0), 1) ? G.OTHER_3045 : 0.0)); double X02_30673 = ((i_30671 * W8_30669) + off3_30670); const Value t61194 = listOf(({ const Value t61192 = w_30665; ({ const Value t61193[] = {Value(X02_30673)}; invoke(t61192, NM(379), SITE(37691), t61193, uint32_t(1)); }); })); Value ka_30674 = element(t61194, 0.0); Value kb_30675 = element(t61194, 1.0); Value t_30676 = element(t61194, 2.0); Value R3_30677 = element(RG_30666, (less(({ const Value t61195[] = {get(w_30665, NM(86), SITE(37692)), Value(951.0), Value(k_30672), n3_30664}; call(G.hash_29, undefined, t61195, uint32_t(4)); }), t_30676, 0) ? kb_30675 : ka_30674)); Value l_30678 = get(R3_30677, NM(831), SITE(37693));
if ((!truthy(({ Value t61197; t61197 = ({ const Value t61198 = l_30678; if (t61198.none()) goto L61196; lengthOf(t61198, SITE(37694)); }); L61196: t61197; })) || ({ Value t61200 = ({ const Value t61199[] = {get(w_30665, NM(86), SITE(37695)), add(Value(950.0), n3_30664), Value(k_30672)}; call(G.hash_29, undefined, t61199, uint32_t(3)); }); less(t61200, get(R3_30677, NM(1393), SITE(37696)), 1); }))) {
return null;
}
if (({ double t61202 = (num(X_30661) - X02_30673); (t61202 > (W8_30669 * (less(({ const Value t61201[] = {get(w_30665, NM(86), SITE(37697)), Value(955.0), Value(k_30672), n3_30664}; call(G.hash_29, undefined, t61201, uint32_t(4)); }), Value(0.75), 0) ? 1.0 : 0.55))); })) {
return null;
}
Value q2_30679 = ({ const Value t61203 = sc_30660; ({ const Value t61204[] = {element(l_30678, double(i32(({ Value t61206 = ({ const Value t61205[] = {get(w_30665, NM(86), SITE(37698)), Value(952.0), Value(k_30672), n3_30664}; call(G.hash_29, undefined, t61205, uint32_t(4)); }); (num(t61206) * num(lengthOf(l_30678, SITE(37699)))); })) | i32(0.0)))}; invoke(t61203, NM(921), SITE(37700), t61204, uint32_t(1)); }); });
return (truthy(({ const Value t61209 = global(NM(136), SITE(37702)); ({ const Value t61210[] = {q2_30679}; invoke(t61209, NM(1446), SITE(37703), t61210, uint32_t(1)); }); })) ? made(SHAPE(568), {({ const Value t61207 = sc_30660; ({ const Value t61208[] = {q2_30679}; invoke(t61207, NM(326), SITE(37701), t61208, uint32_t(1)); }); })}) : null);
}
// farms 97857
Value f3620(Value sc_30719, Value L3_30720, Value out9_30721, double S03_30722, Value len_30723, Value free4_30724) { Globals& G = *now_; 
Value w_30725 = get(sc_30719, NM(30), SITE(37758)); Value F6_30726 = ({ Value t61277 = G.FORM2_3056; element(t61277, get(get(w_30725, NM(63), SITE(37759)), NM(1), SITE(37760))); }); Value sd_30727 = get(w_30725, NM(86), SITE(37761));
if (truthy(({ const bool t61278 = !truthy(F6_30726); t61278 ? Value(t61278) : get(w_30725, NM(71), SITE(37762)); }))) {
return undefined;
}
Value snow2_30730 = (less(get(sc_30719, NM(307), SITE(37763)), Value(0.3), 1) ? listed({Value(222.0), Value(229.0), Value(236.0)}) : null);
for (Walk t61279(listed({Value((-1.0)), Value(1.0)})); t61279.next();) { Value side7_30735 = t61279.now();
{ double n3_30736 = 5.0;
for (; (n3_30736 <= 7.0); (n3_30736 = (n3_30736 + 1.0))) {
{
Value z_30737 = ({ Value t61281 = G.Z4_3044; element(t61281, n3_30736); }); Value G15_30738 = ({ const Value t61282[] = {z_30737, Value(1.0)}; call(G.HOME2_3055, undefined, t61282, uint32_t(2)); });
{ double i_30739 = std::ceil((S03_30722 / num(G15_30738)));
for (; ({ double t61284 = (i_30739 * num(G15_30738)); less(Value(t61284), add(Value(S03_30722), len_30723), 0); }); (i_30739 = (i_30739 + 1.0))) {
{
double X_30740 = (i_30739 * num(G15_30738)); double k_30741 = ({ double t61285 = i_30739; (t61285 + (less(side7_30735, Value(0.0), 1) ? G.OTHER_3045 : 0.0)); }); Value r_30742 = ({ const Value t61286[] = {sd_30727, Value((760.0 + n3_30736)), Value(k_30741)}; call(G.hash_29, undefined, t61286, uint32_t(3)); }); double p_30743 = (num(({ const Value t61287 = w_30725; ({ const Value t61288[] = {Value(X_30740), Value(function(w3623, "", 1, {}, 2))}; invoke(t61287, NM(274), SITE(37764), t61288, uint32_t(2)); }); })) * 0.8);
if (truthy(({ const bool t61294 = (((less(r_30742, Value(0.85), 1) || less(r_30742, Value(p_30743), 1)) || !truthy(({ const Value t61289[] = {Value(X_30740), Value(30.0)}; call(free4_30724, undefined, t61289, uint32_t(2)); }))) || less(({ const Value t61290 = get(sc_30719, NM(63), SITE(37765)); ({ const Value t61291[] = {Value(X_30740), z_30737}; invoke(t61290, NM(278), SITE(37766), t61291, uint32_t(2)); }); }), Value(3.0), 1)); t61294 ? Value(t61294) : ({ const Value t61292 = get(get(sc_30719, NM(63), SITE(37767)), NM(309), SITE(37768)); ({ const Value t61293[] = {Value(X_30740), z_30737}; invoke(t61292, NM(468), SITE(37769), t61293, uint32_t(2)); }); }); }))) {
continue;
}
Value q2_30744 = ({ const Value t61295 = sc_30719; ({ const Value t61296[] = {Value(X_30740), out9_30721}; invoke(t61295, NM(156), SITE(37770), t61296, uint32_t(2)); }); }); double o_30745 = (num(side7_30735) * (less(side7_30735, Value(0.0), 0) ? (num(z_30737) - 30.0) : (num(add(get(q2_30744, NM(1648), SITE(37771)), z_30737)) - 47.5))); Value y02_30746 = ({ const Value t61297 = sc_30719; ({ const Value t61298[] = {q2_30744, side7_30735, Value(std::fabs(o_30745)), Value(X_30740)}; invoke(t61297, NM(1148), SITE(37772), t61298, uint32_t(4)); }); });
if ((less(side7_30735, Value(0.0), 0) && !equal(({ const Value t61299 = sc_30719; ({ const Value t61300[] = {Value(X_30740), z_30737, y02_30746}; invoke(t61299, NM(1451), SITE(37773), t61300, uint32_t(3)); }); }), null))) {
continue;
}
const Value t61301 = listOf(F6_30726); Value walls2_30748 = element(t61301, 0.0); Value roofs_30749 = element(t61301, 1.0); Value H6_30750 = element(t61301, 2.0); Value R3_30751 = element(t61301, 3.0); Value w0_30752 = element(t61301, 4.0); Value w1_30753 = element(t61301, 5.0); Value eaves_30754 = element(t61301, 6.0); Value wood4_30755 = element(t61301, 7.0); bool big3_30756 = less(r_30742, Value((p_30743 * 0.5)), 0);
double v_30757 = o_30745;
Value W8_30760 = add(w0_30752, Value((num(w1_30753) * num(f3624(0.0, sd_30727, k_30741))))); Value u_30761 = f3624(1.0, sd_30727, k_30741); Value wall4_30762 = f3621(walls2_30748, u_30761); Value roof4_30763 = f3621(roofs_30749, f3624(2.0, sd_30727, k_30741)); double deep4_30764 = (truthy(eaves_30754) ? 8.0 : 11.0);
(void)f3626(Value(0.0), W8_30760, 0.0, deep4_30764, H6_30750, R3_30751, wall4_30762, roof4_30763, eaves_30754, snow2_30730, L3_30720, wood4_30755, q2_30744, v_30757, side7_30735, y02_30746, out9_30721);
if ((big3_30756 && !equal(get(get(w_30725, NM(63), SITE(37774)), NM(1), SITE(37775)), TX(41)))) {
(void)({ Value t61303 = add(W8_30760, Value(3.0)); Value t61304 = ({ Value t61302 = add(W8_30760, Value(3.0)); add(t61302, Value((num(W8_30760) * 1.1))); }); double t61305 = (num(H6_30750) * 0.8); f3626(t61303, t61304, 2.0, 11.0, Value(t61305), Value(2.2), ((equal(get(get(w_30725, NM(63), SITE(37776)), NM(1), SITE(37777)), TX(12)) && less(u_30761, Value(0.5), 0)) ? listed({Value(156.0), Value(98.0), Value(78.0)}) : f3622(wall4_30762, 0.86)), roof4_30763, Value(1.0), snow2_30730, L3_30720, wood4_30755, q2_30744, v_30757, side7_30735, y02_30746, out9_30721); });
} else {
if (big3_30756) {
(void)({ Value t61306 = add(W8_30760, Value(3.0)); Value t61307 = add(W8_30760, Value(7.5)); f3626(t61306, t61307, 1.0, 6.0, Value(2.5), Value(2.0), f3622(wall4_30762, 0.96), roof4_30763, eaves_30754, snow2_30730, L3_30720, wood4_30755, q2_30744, v_30757, side7_30735, y02_30746, out9_30721); });
}
}
if (less(({ const Value t61308[] = {sd_30727, Value(761.0), Value(k_30741), Value(n3_30736)}; call(G.hash_29, undefined, t61308, uint32_t(4)); }), Value(0.55), 0)) {
(void)({ const Value t61309 = get(out9_30721, NM(226), SITE(37778)); ({ const Value t61310[] = {made(SHAPE(570), {f3625(Value((num(W8_30760) * 0.3)), (-0.3), Value(1.7), q2_30744, v_30757, side7_30735, y02_30746, out9_30721), Value(0.55), listed({Value(1.0), Value(0.77), Value(0.48)}), Value(0.55)})}; invoke(t61309, NM(5), SITE(37779), t61310, uint32_t(1)); }); });
}
}
} }
}
} }
}
return undefined;
}
// function 103302
Value w3814(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_32138 = c.fn->held_()[0];  Value s3_32148 = c[0]; 
return Value(((((((!truthy(get(s3_32148, NM(217), SITE(39027))) && ({ Value t63651 = get(s3_32148, NM(38), SITE(39028)); less(t63651, Value((0.3 * num(get(s3_32148, NM(429), SITE(39029))))), 0); })) && ({ Value t63653 = ({ const Value t63652[] = {get(s3_32148, NM(304), SITE(39030)), get(s3_32148, NM(610), SITE(39031)), get(q2_32138, NM(304), SITE(39032)), get(q2_32138, NM(610), SITE(39033))}; call(G.cross3_3241, undefined, t63652, uint32_t(4)); }); less(t63653, Value((0.92 * num(get(s3_32148, NM(30), SITE(39034))))), 1); })) && ({ Value t63654 = get(q2_32138, NM(612), SITE(39035)); less(t63654, Value((num(get(s3_32148, NM(612), SITE(39036))) - 0.2)), 1); })) && ({ Value t63655 = get(q2_32138, NM(612), SITE(39037)); less(t63655, add(get(s3_32148, NM(612), SITE(39038)), Value(1.6)), 0); })) && ({ Value t63656 = get(q2_32138, NM(304), SITE(39039)); less(t63656, Value((num(get(s3_32148, NM(304), SITE(39040))) - 2.5)), 1); })) && ({ Value t63657 = get(q2_32138, NM(610), SITE(39041)); less(t63657, add(get(s3_32148, NM(610), SITE(39042)), Value(2.5)), 0); })));
}
// function 103737
Value w3857(const Call& c) { (void)c;   const Value s2_32288 = c.fn->held_()[0]; const double N8_32361 = num(c.fn->held_()[1]);  Value __32368 = c[0]; Value i_32369 = c[1]; 
return ({ Value t64277 = get(s2_32288, NM(304), SITE(39644)); add(t64277, Value(({ Value t64276 = get(s2_32288, NM(30), SITE(39645)); (num(t64276) * (0.5 - (0.5 * std::cos(((M_PI * num(i_32369)) / N8_32361))))); }))); });
}
// function 103953
Value w3921(const Call& c) { (void)c;     Value q2_32645 = c[0]; 
return Value(!truthy(get(q2_32645, NM(1197), SITE(39909))));
}
// aside 104623
Value f3986(Value x_33090, double X_33091, Value y_33092, double k_33093, Value H6_33094, Value tint4_33095) { Globals& G = *now_; 
Value P14_33096 = get(H6_33094, NM(614), SITE(40435));
if (!truthy(P14_33096)) {
return undefined;
}
Value f3_33097 = get(H6_33094, NM(166), SITE(40436)); Value w_33098 = get(H6_33094, NM(149), SITE(40437)); double reach6_33099 = (equal(w_33098, TX(1339)) ? (0.16 + (0.26 * (1.0 - (num(get(P14_33096, NM(768), SITE(40438))) / 0.35)))) : (equal(w_33098, TX(669)) ? 0.34 : (equal(w_33098, TX(2432)) ? 0.2 : (equal(w_33098, TX(653)) ? 0.44 : 0.06)))); Value up6_33100 = element(get(P14_33096, NM(167), SITE(40439)), 1.0);
(void)f486(x_33090, Value(X_33091), y_33092, Value(k_33093), made(SHAPE(600), {Value((equal(w_33098, TX(2433)) ? 1.0 : (-1.0))), TX(51), get(H6_33094, NM(104), SITE(40440)), ({ const Value t65257 = get(H6_33094, NM(93), SITE(40441)); truthy(t65257) ? t65257 : ({ 0.0; undefined; }); }), Value(!equal(w_33098, TX(2433))), (equal(w_33098, TX(2433)) ? null : made(SHAPE(601), {listed({Value(reach6_33099), (equal(w_33098, TX(669)) ? Value((0.02 - (0.02 * num(element(get(P14_33096, NM(167), SITE(40442)), 0.0))))) : up6_33100)}), listed({Value((reach6_33099 + (equal(w_33098, TX(669)) ? 0.02 : 0.04))), (equal(w_33098, TX(669)) ? Value(((-0.05) - (num(element(get(P14_33096, NM(167), SITE(40443)), 0.0)) * 0.55))) : add(up6_33100, Value(0.03)))}), Value((equal(w_33098, TX(653)) ? 0.08 : 0.0))})), G.SHIRT2_3282, G.LEGS7_3284, G.SKIN8_3285, TX(1396), G.CAP2_3287, tint4_33095}));
(void)({ f3_33097; undefined; });
(void)({ G.ease6_3273; undefined; });
return undefined;
}
// clocks 105804
Value f4076(Value A3_33686, Value st4_33687) { Globals& G = *now_; 
Value m3_33688 = get(get(A3_33686, NM(30), SITE(41129)), NM(71), SITE(41130)); Value s2_33689 = ({ Value t66444 = get(m3_33688, NM(64), SITE(41131)); add(t66444, get(G.TOWER3_3157, NM(90), SITE(41132))); });
if ((((!truthy(get(({ const Value t66445[] = {get(A3_33686, NM(30), SITE(41133))}; call(G.siteOf_3161, undefined, t66445, uint32_t(1)); }), NM(1675), SITE(41134))) || ({ Value t66446 = get(st4_33687, NM(104), SITE(41135)); equal(t66446, ({ 0.0; undefined; })); })) || ((num(s2_33689) - num(get(st4_33687, NM(64), SITE(41136)))) > 420.0)) || ({ Value t66447 = add(s2_33689, Value(8.0)); less(t66447, get(st4_33687, NM(64), SITE(41137)), 0); }))) {
return undefined;
}
Value H6_33690 = ({ const Value t66449 = A3_33686; Value t66448 = get(t66449, NM(1740), SITE(41138)); if (!truthy(t66448)) { t66448 = ({ const Value t66450[] = {Value(8.0)}; construct(G.Heap_3411, t66450, uint32_t(1)); }); set(t66449, NM(1740), t66448, SITE(41139)); } t66448; }); Value e_33691 = get(A3_33686, NM(785), SITE(41140)); double o0_33692 = ({ double t66451 = (G.EL2_3330 - 0.15); (t66451 - num(get(G.TOWER3_3157, NM(768), SITE(41141)))); });
(void)({ const double t66452 = 0.0; set(H6_33690, NM(97), Value(t66452), SITE(41142)); t66452; });
(void)({ const Value t66454 = ({ const Value t66453[] = {get(st4_33687, NM(104), SITE(41143))}; call(G.hands_3158, undefined, t66453, uint32_t(1)); }); ({ const Value t66455[] = {Value(function(w4078, "", 2, {H6_33690, Value(o0_33692), A3_33686, m3_33688, e_33691}, 2))}; invoke(t66454, NM(12), SITE(41144), t66455, uint32_t(1)); }); });
(void)({ const Value t66456 = get(A3_33686, NM(286), SITE(41145)); ({ const Value t66457[] = {TX(2477), listed({Value(0.0), Value(0.0), Value(0.0)})}; invoke(t66456, NM(162), SITE(41146), t66457, uint32_t(2)); }); });
(void)({ const Value t66458 = get(A3_33686, NM(286), SITE(41147)); ({ const Value t66459[] = {TX(1746), get(H6_33690, NM(166), SITE(41148)), Value((num(get(H6_33690, NM(97), SITE(41149))) * 6.0))}; invoke(t66458, NM(770), SITE(41150), t66459, uint32_t(3)); }); });
return undefined;
}
Value w4076(const Call& c) { (void)c;  return Value(f4076(c[0], c[1])); }
// function 108539
Value w4210(const Call& c) { (void)c;     Value v_34478 = c[0]; 
return Value((equal(v_34478, null) ? 0.0 : 1.0));
}
// function 109276
Value w4360(const Call& c) { (void)c;   const Value s2_35300 = c.fn->held_()[0];  const Value t68835 = listOf(c[0]); Value y_35303 = element(t68835, 0.0); Value a2_35304 = element(t68835, 1.0); Value b_35305 = element(t68835, 2.0); Value e_35306 = element(t68835, 3.0); Value f3_35307 = element(t68835, 4.0); 
return listed({listed({Value((num(s2_35300) * num(a2_35304))), y_35303, e_35306}), listed({Value((num(s2_35300) * num(b_35305))), y_35303, e_35306}), listed({Value((num(s2_35300) * num(b_35305))), y_35303, f3_35307}), listed({Value((num(s2_35300) * num(a2_35304))), y_35303, f3_35307})});
}
// function 109333
Value w4380(const Call& c) { (void)c;     Value v_35396 = c[0]; 
return Value((num(v_35396) / 255.0));
}
// draw 132431
Value w4507(const Call& c) { Globals& G = *now_; (void)c;   const Value near13_35994 = c.fn->held_()[0]; const Value far6_35995 = c.fn->held_()[1]; const Value q2_35992 = c.fn->held_()[2]; const Value P14_35990 = c.fn->held_()[3];  Value tall_36009 = c[0]; 
(void)({ const Value t70374 = tall_36009; set(near13_35994, NM(248), t70374, SITE(43236)); t70374; });
if (truthy(far6_35995)) {
(void)({ const Value t70375 = tall_36009; set(far6_35995, NM(248), t70375, SITE(43237)); t70375; });
}
(void)({ Value t70377; t70377 = ({ const Value t70378 = q2_35992; const Value t70379 = get(t70378, NM(291), SITE(43238)); if (t70379.none()) goto L70376; ({ const Value t70380[] = {P14_35990, near13_35994, far6_35995}; call(t70379, t70378, t70380, uint32_t(3)); }); }); L70376: t70377; });
if (truthy(far6_35995)) {
(void)({ const Value t70381[] = {far6_35995, q2_35992, P14_35990, Value(true)}; call(G.wall3_3974, undefined, t70381, uint32_t(4)); });
}
(void)({ const Value t70382[] = {near13_35994, q2_35992, P14_35990, Value(false)}; call(G.wall3_3974, undefined, t70382, uint32_t(4)); });
return undefined;
}
// function 145988
Value w4675(const Call& c) { (void)c;     Value x_36995 = c[0]; 
return get(x_36995, NM(619), SITE(44716));
}
// function 148128
Value w4825(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_37454 = c.fn->held_()[0];  Value i2_37470 = c[0]; 
return Value(({ Value t73578 = get(element(G.CARS4_4412, i2_37470), NM(1897), SITE(45805)); less(t73578, Value(Jmin(3.0, num(add(({ const Value t73577[] = {s2_37454}; call(G.tier_4550, undefined, t73577, uint32_t(1)); }), Value(1.0))))), 2); }));
}
// finish 148504
Value f4870(Value s2_37638, Value car3_37639, Value what_37640, Value chance_37641, Value who4_37642) { Globals& G = *now_; 
Value c2_37643 = ({ Value t74151 = G.CARS4_4412; element(t74151, get(car3_37639, NM(92), SITE(46326))); }); Value f3_37644 = element(G.FAULTS_4428, what_37640); Value bad_37645 = ({ const Value t74152[] = {s2_37638, chance_37641}; call(G.hit_4408, undefined, t74152, uint32_t(2)); }); double top2_37646 = (truthy(bad_37645) ? 80.0 : 97.0);
Value t_37647 = TX(26);
Value g_37648 = ({ const Value t74158 = ({ Value t74154; t74154 = ({ const Value t74157 = ({ const Value t74155 = get(car3_37639, NM(1861), SITE(46327)); ({ const Value t74156[] = {Value(function(w4871, "", 1, {what_37640}, 2))}; invoke(t74155, NM(332), SITE(46328), t74156, uint32_t(1)); }); }); if (t74157.none()) goto L74153; get(t74157, NM(201), SITE(46329)); }); L74153: t74154; }); !t74158.none() ? t74158 : Value(1.0); });
if (truthy(({ const Value t74159 = listed({TX(3094), TX(3085), TX(3084)}); ({ const Value t74160[] = {what_37640}; invoke(t74159, NM(249), SITE(46330), t74160, uint32_t(1)); }); }))) {
(void)({ const double t74161 = 0.0; set(car3_37639, NM(1038), Value(t74161), SITE(46331)); t74161; });
}

if (truthy(f3_37644)) {
{
(void)({ const Value t74164 = ({ const Value t74162 = get(car3_37639, NM(1861), SITE(46332)); ({ const Value t74163[] = {Value(function(w4874, "", 1, {what_37640}, 2))}; invoke(t74162, NM(4), SITE(46333), t74163, uint32_t(1)); }); }); set(car3_37639, NM(1861), t74164, SITE(46334)); t74164; });
if (equal(what_37640, TX(2647))) {
(void)({ const double t74165 = top2_37646; set(car3_37639, NM(1868), Value(t74165), SITE(46335)); t74165; });
}
if (equal(what_37640, TX(1211))) {
(void)({ const double t74166 = top2_37646; set(car3_37639, NM(1870), Value(t74166), SITE(46336)); t74166; });
}
if (equal(what_37640, TX(2929))) {
(void)({ const double t74168 = Jround(({ Value t74167 = get(car3_37639, NM(1840), SITE(46337)); Jmax(num(t74167), (44.0 + (18.0 * num(g_37648)))); })); set(car3_37639, NM(1840), Value(t74168), SITE(46338)); t74168; });
}
(void)(t_37647 = glue({get(f3_37644, NM(18), SITE(46339)), TX(3095)}));
}
}
if (equal(what_37640, TX(3094))) {
{
(void)f4872(TX(2650), car3_37639);
(void)({ const double t74170 = Jround(({ Value t74169 = get(car3_37639, NM(1840), SITE(46340)); Jmax(num(t74169), (truthy(bad_37645) ? 66.0 : 80.0)); })); set(car3_37639, NM(1840), Value(t74170), SITE(46341)); t74170; });
if (!equal(get(c2_37643, NM(9), SITE(46342)), TX(1150))) {
(void)({ const double t74171 = Jmax(0.0, Jmin(num(get(car3_37639, NM(1480), SITE(46343))), 550.0)); set(car3_37639, NM(1480), Value(t74171), SITE(46344)); t74171; });
}
(void)(t_37647 = (equal(get(c2_37643, NM(9), SITE(46345)), TX(1150)) ? TX(3096) : TX(3097)));
}
}
if (equal(what_37640, TX(3085))) {
{
(void)f4872(TX(2650), car3_37639);
(void)({ const double t74172 = (truthy(bad_37645) ? 88.0 : 100.0); set(car3_37639, NM(1840), Value(t74172), SITE(46346)); t74172; });
(void)({ const double t74173 = (equal(get(c2_37643, NM(9), SITE(46347)), TX(1150)) ? 9999.0 : 0.0); set(car3_37639, NM(1480), Value(t74173), SITE(46348)); t74173; });
(void)({ const Value t74174 = null; set(car3_37639, NM(562), t74174, SITE(46349)); t74174; });
(void)(t_37647 = (equal(get(c2_37643, NM(9), SITE(46350)), TX(1150)) ? TX(3098) : TX(3099)));
}
}
if (equal(what_37640, TX(3084))) {
{
(void)f4872(TX(2650), car3_37639);
(void)eraseName(car3_37639, NM(1911));
(void)({ const Value t74175 = null; set(car3_37639, NM(562), t74175, SITE(46351)); t74175; });
(void)({ const double t74177 = Jround(num(({ const Value t74176[] = {s2_37638, Value(42.0), Value(78.0)}; call(G.between5_4407, undefined, t74176, uint32_t(3)); }))); set(car3_37639, NM(1840), Value(t74177), SITE(46352)); t74177; });
(void)({ const double t74178 = 9999.0; set(car3_37639, NM(1480), Value(t74178), SITE(46353)); t74178; });
if (truthy(({ const Value t74179[] = {s2_37638, Value(0.3)}; call(G.hit_4408, undefined, t74179, uint32_t(2)); }))) {
(void)({ const Value t74180 = get(car3_37639, NM(1861), SITE(46354)); ({ const Value t74181[] = {made(SHAPE(680), {({ const Value t74182[] = {s2_37638, (truthy(({ const Value t74183 = get(get(G.FAULTS_4428, NM(1778), SITE(46355)), NM(267), SITE(46356)); ({ const Value t74184[] = {({ const Value t74185[] = {get(car3_37639, NM(92), SITE(46357))}; call(G.engineOf_162, undefined, t74185, uint32_t(1)); })}; invoke(t74183, NM(249), SITE(46358), t74184, uint32_t(1)); }); })) ? listed({TX(3100), TX(2929)}) : listed({TX(3101), TX(3102), TX(754), TX(2929)}))}; call(G.pick4_4406, undefined, t74182, uint32_t(2)); }), Value(false)})}; invoke(t74180, NM(5), SITE(46359), t74181, uint32_t(1)); }); });
}
if (truthy(({ const Value t74186[] = {car3_37639, TX(2929)}; call(G.has6_4473, undefined, t74186, uint32_t(2)); }))) {
(void)({ const double t74187 = Jmin(num(get(car3_37639, NM(1840), SITE(46360))), 40.0); set(car3_37639, NM(1840), Value(t74187), SITE(46361)); t74187; });
}
(void)(t_37647 = TX(3103));
}
}
if (equal(what_37640, TX(242))) {
{
(void)f4872(TX(242), car3_37639);
(void)({ const double t74188 = top2_37646; set(car3_37639, NM(1860), Value(t74188), SITE(46362)); t74188; });
(void)(t_37647 = TX(3104));
}
}
if (equal(what_37640, TX(2627))) {
{
(void)f4872(TX(2811), car3_37639);
(void)({ const double t74189 = top2_37646; set(car3_37639, NM(1868), Value(t74189), SITE(46363)); t74189; });
(void)(t_37647 = TX(3105));
}
}
if (equal(what_37640, TX(2625))) {
{
(void)f4872(TX(2651), car3_37639);
(void)({ const double t74190 = top2_37646; set(car3_37639, NM(1870), Value(t74190), SITE(46364)); t74190; });
(void)(t_37647 = TX(3106));
}
}
if (equal(what_37640, TX(1437))) {
{
(void)({ const double t74193 = ({ Value t74192 = get(car3_37639, NM(32), SITE(46365)); Jmax(num(t74192), (truthy(({ const bool t74191 = equal(who4_37642, TX(2785)); t74191 ? Value(t74191) : bad_37645; })) ? 78.0 : 92.0)); }); set(car3_37639, NM(32), Value(t74193), SITE(46366)); t74193; });
(void)({ const Value t74196 = ({ const Value t74194 = get(car3_37639, NM(1861), SITE(46367)); ({ const Value t74195[] = {Value(function(w4875, "", 1, {}, 2))}; invoke(t74194, NM(4), SITE(46368), t74195, uint32_t(1)); }); }); set(car3_37639, NM(1861), t74196, SITE(46369)); t74196; });
(void)(t_37647 = TX(3107));
}
}
if (truthy(({ const Value t74197 = listed({TX(3094), TX(3085), TX(3084)}); ({ const Value t74198[] = {what_37640}; invoke(t74197, NM(249), SITE(46370), t74198, uint32_t(1)); }); }))) {
(void)({ const double t74199 = (equal(who4_37642, TX(2787)) ? 0.8 : ((equal(who4_37642, TX(2781)) && less(get(s2_37638, NM(1922), SITE(46371)), Value(70.0), 3)) ? 0.9 : 1.0)); set(car3_37639, NM(1869), Value(t74199), SITE(46372)); t74199; });
}
if (truthy(bad_37645)) {
(void)({ const Value t74200 = get(car3_37639, NM(1861), SITE(46373)); ({ const Value t74201[] = {made(SHAPE(680), {TX(3108), Value(false)})}; invoke(t74200, NM(5), SITE(46374), t74201, uint32_t(1)); }); });
}
(void)({ const Value t74202[] = {s2_37638, who4_37642, get(car3_37639, NM(92), SITE(46375)), ({ const Value t74206 = ({ Value t74204; t74204 = ({ const Value t74205 = element(G.JOBS_4561, what_37640); if (t74205.none()) goto L74203; get(t74205, NM(18), SITE(46376)); }); L74203: t74204; }); truthy(t74206) ? t74206 : get(f3_37644, NM(18), SITE(46377)); }), ({ const Value t74207 = element(G.BENCH2_4563, what_37640); truthy(t74207) ? t74207 : listed({TX(3109)}); }), Value((5.0 + (3.0 * num(({ const Value t74208 = listed({TX(3085), TX(3084), TX(242), TX(1437)}); ({ const Value t74209[] = {what_37640}; invoke(t74208, NM(249), SITE(46378), t74209, uint32_t(1)); }); }))))), bad_37645}; call(G.show2_4564, undefined, t74202, uint32_t(7)); });
return t_37647;
}
// othersRun 149638
Value f4910(Value s2_37756, Value e_37757, Value mine5_37758) { Globals& G = *now_; 
Value l_37759 = get(e_37757, NM(2050), SITE(46828)); Value next3_37760 = Value(array());
{ double k_37761 = 0.0;
for (; ({ double t74679 = k_37761; less(Value(t74679), lengthOf(l_37759, SITE(46829)), 0); }); (void)(k_37761 = (k_37761 + 2.0))) {
{
Value x_37762 = element(l_37759, k_37761); Value y_37763 = element(l_37759, (k_37761 + 1.0));
if ((equal(x_37762, TX(2781)) || equal(y_37763, TX(2781)))) {
{
(void)({ const Value t74680 = next3_37760; ({ const Value t74681[] = {mine5_37758}; invoke(t74680, NM(5), SITE(46830), t74681, uint32_t(1)); }); });
continue;
}
}
Value w_37764 = (truthy(y_37763) ? f4912(s2_37756, e_37757, x_37762, y_37763) : x_37762);
if (equal(get(e_37757, NM(9), SITE(46831)), TX(519))) {
(void)({ const Value t74682[] = {s2_37756, e_37757, w_37764, Value(10.0)}; call(G.gain_4599, undefined, t74682, uint32_t(4)); });
}
(void)({ const Value t74683 = next3_37760; ({ const Value t74684[] = {w_37764}; invoke(t74683, NM(5), SITE(46832), t74684, uint32_t(1)); }); });
}
} }
return next3_37760;
}
// at14 151392
Value f5043(Value id_38287, Value P14_38251) { 
return element(get(P14_38251, NM(6), SITE(48649)), id_38287);
}
// function 151987
Value w5105(const Call& c) { (void)c;   const Value V3_38453 = c.fn->held_()[0]; const Value k_38457 = c.fn->held_()[1];  Value p2_38465 = c[0]; 
double D9_38466 = (({ Value t76979 = get(V3_38453, NM(167), SITE(48908)); (num(t76979) - num(get(V3_38453, NM(33), SITE(48909)))); }) / num(k_38457));
(void)({ const Value t76980 = p2_38465; ({ const Value t76981[] = {Value((-0.11)), Value((-D9_38466)), Value(0.22), Value(D9_38466), ({ const Value t76982 = p2_38465; ({ const Value t76983[] = {Value((-0.11)), Value(0.0), Value(0.11), Value(0.0), listed({Value(0.0), TX(1612)}), listed({Value(0.4), TX(3749)}), listed({Value(1.0), TX(1612)})}; invoke(t76982, NM(201), SITE(48910), t76983, uint32_t(7)); }); })}; invoke(t76980, NM(108), SITE(48911), t76981, uint32_t(5)); }); });
(void)({ const Value t76984 = p2_38465; ({ const Value t76985[] = {Value((-0.34)), Value((-0.05)), Value(0.68), Value(0.05), TX(1619)}; invoke(t76984, NM(108), SITE(48912), t76985, uint32_t(5)); }); });
return undefined;
}
// function 152946
Value w5196(const Call& c) { Globals& G = *now_; (void)c;   const double w_38760 = num(c.fn->held_()[0]); const double h4_38761 = num(c.fn->held_()[1]); const Value lo_38768 = c.fn->held_()[2]; const Value up6_38767 = c.fn->held_()[3]; const Value wet6_38765 = c.fn->held_()[4]; const Value z_38769 = c.fn->held_()[5]; const Value t_38763 = c.fn->held_()[6]; const Value s2_38762 = c.fn->held_()[7]; const Value d_38764 = c.fn->held_()[8];  Value p2_38774 = c[0]; 
(void)({ const Value t77683 = p2_38774; ({ const Value t77684[] = {Value(0.0), Value(0.0), Value(w_38760), Value(h4_38761), ({ const Value t77685 = p2_38774; ({ const Value t77686[] = {Value(0.0), Value((h4_38761 * 0.3)), Value(0.0), Value(h4_38761), listed({Value(0.0), ({ const Value t77687[] = {lo_38768}; call(G.css9_4752, undefined, t77687, uint32_t(1)); })}), listed({Value(1.0), ({ const Value t77688[] = {up6_38767}; call(G.css9_4752, undefined, t77688, uint32_t(1)); })})}; invoke(t77685, NM(201), SITE(49285), t77686, uint32_t(6)); }); }), Value(0.0)}; invoke(t77683, NM(108), SITE(49286), t77684, uint32_t(6)); }); });
(void)({ const Value t77689 = p2_38774; ({ const Value t77690[] = {glue({TX(3914), Value((h4_38761 * 0.34)), TX(1508), Value((w_38760 * 0.4)), TX(190), Value((h4_38761 * 0.52)), TX(190), Value(w_38760), TX(190), Value((h4_38761 * 0.36)), TX(3915)}), f5192((equal(wet6_38765, Value(2.0)) ? listed({Value(226.0), Value(232.0), Value(234.0)}) : listed({Value(110.0), Value(134.0), Value(92.0)})), d_38764), Value(0.0)}; invoke(t77689, NM(768), SITE(49287), t77690, uint32_t(3)); }); });
(void)({ const Value t77691 = p2_38774; ({ const Value t77692[] = {glue({TX(3914), Value((h4_38761 * 0.25)), TX(1508), Value((w_38760 * 0.6)), TX(190), Value((h4_38761 * 0.33)), TX(190), Value(w_38760), TX(190), Value((h4_38761 * 0.22)), TX(3915)}), f5192((equal(wet6_38765, Value(2.0)) ? listed({Value(238.0), Value(242.0), Value(244.0)}) : (equal(z_38769, TX(3916)) ? listed({Value(142.0), Value(130.0), Value(74.0)}) : listed({Value(92.0), Value(122.0), Value(66.0)}))), d_38764), Value(0.0)}; invoke(t77691, NM(768), SITE(49288), t77692, uint32_t(3)); }); });
(void)({ const Value t77693 = p2_38774; ({ const Value t77694[] = {Value((w_38760 * 0.72)), Value((h4_38761 * 0.2)), Value(function(w5197, "", 1, {z_38769, t_38763, d_38764}, 2))}; invoke(t77693, NM(410), SITE(49289), t77694, uint32_t(3)); }); });
(void)({ const Value t77695 = p2_38774; ({ const Value t77696[] = {listed({listed({Value(0.0), Value((h4_38761 * 0.47))}), listed({Value((w_38760 * 0.62)), Value((h4_38761 * 0.46))})}), f5192(listed({Value(200.0), Value(200.0), Value(196.0)}), d_38764), Value(0.006)}; invoke(t77695, NM(168), SITE(49290), t77696, uint32_t(3)); }); });
if (!truthy(wet6_38765)) {
(void)({ const Value t77697 = listed({listed({Value(0.12), listed({Value(80.0), Value(104.0), Value(132.0)})}), listed({Value(0.32), listed({Value(214.0), Value(208.0), Value(192.0)})}), listed({Value(0.46), listed({Value(150.0), Value(62.0), Value(52.0)})})}); ({ const Value t77698[] = {Value(function(w5198, "", 2, {p2_38774, Value(h4_38761), t_38763, d_38764}, 2))}; invoke(t77697, NM(12), SITE(49291), t77698, uint32_t(1)); }); });
}
(void)({ const Value t77699 = p2_38774; ({ const Value t77700[] = {({ const Value t77701[] = {Value((w_38760 * 0.1)), Value((w_38760 * 0.6)), Value((0.5 + (0.5 * std::sin((num(t_38763) * 0.11)))))}; call(G.mix22_4709, undefined, t77701, uint32_t(3)); }), Value((h4_38761 * 0.1)), Value(function(w5200, "", 1, {t_38763, d_38764}, 2)), Value(0.0), Value(((std::cos((num(t_38763) * 0.11)) > 0.0) ? 1.0 : (-1.0))), Value(1.0)}; invoke(t77699, NM(410), SITE(49292), t77700, uint32_t(6)); }); });
if (({ Value t77702 = get(s2_38762, NM(2148), SITE(49293)); !equal(t77702, ({ 0.0; undefined; })); })) {
{
double u_38787 = (Jmod(num(t_38763), 26.0) / 9.0);
if ((u_38787 < 1.0)) {
(void)({ const Value t77703 = p2_38774; ({ const Value t77704[] = {({ const Value t77705[] = {Value((-0.2)), Value((w_38760 + 0.2)), Value(u_38787)}; call(G.mix22_4709, undefined, t77705, uint32_t(3)); }), Value(((h4_38761 * 0.8) + (0.03 * std::sin((num(t_38763) * 1.3))))), Value(function(w5201, "", 1, {}, 2)), Value((0.18 * std::sin((num(t_38763) * 3.0))))}; invoke(t77703, NM(410), SITE(49294), t77704, uint32_t(4)); }); });
}
}
}
if (truthy(({ const Value t77706 = get(s2_38762, NM(2149), SITE(49295)); !truthy(t77706) ? t77706 : Value(!equal(wet6_38765, Value(1.0))); }))) {
(void)({ const Value t77707 = p2_38774; ({ const Value t77708[] = {Value((w_38760 * 0.3)), Value((h4_38761 * 0.15)), Value(function(w5202, "", 1, {}, 2))}; invoke(t77707, NM(410), SITE(49296), t77708, uint32_t(3)); }); });
}
if ((less(d_38764, Value(0.35), 0) && !truthy(wet6_38765))) {
{ double n3_38792 = 0.0;
for (; (n3_38792 < 8.0); (n3_38792 = (n3_38792 + 1.0))) {
(void)({ const Value t77710 = p2_38774; ({ const Value t77711[] = {Value(((Jmod((n3_38792 * 37.0), 100.0) / 100.0) * w_38760)), Value((h4_38761 * (0.6 + (Jmod((n3_38792 * 23.0), 38.0) / 100.0)))), Value(0.008), Value(0.008), glue({TX(3629), Value(((0.35 - num(d_38764)) * 2.0)), TX(76)}), Value(0.0)}; invoke(t77710, NM(108), SITE(49297), t77711, uint32_t(6)); }); });
} }
}
if (equal(wet6_38765, Value(1.0))) {
{ double n3_38793 = 0.0;
for (; (n3_38793 < 30.0); (n3_38793 = (n3_38793 + 1.0))) {
{
double a2_38794 = ((Jmod((n3_38793 * 61.0), 100.0) / 100.0) * w_38760); double b_38795 = (h4_38761 - Jmod(({ double t77713 = ((Jmod((n3_38793 * 37.0), 100.0) / 100.0) * h4_38761); (t77713 + (num(t_38763) * 2.6)); }), h4_38761));
(void)({ const Value t77714 = p2_38774; ({ const Value t77715[] = {listed({listed({Value(a2_38794), Value(b_38795)}), listed({Value((a2_38794 - 0.008)), Value((b_38795 - 0.05))})}), TX(3631), Value(0.004)}; invoke(t77714, NM(168), SITE(49298), t77715, uint32_t(3)); }); });
}
} }
}
if (equal(wet6_38765, Value(2.0))) {
{ double n3_38796 = 0.0;
for (; (n3_38796 < 30.0); (n3_38796 = (n3_38796 + 1.0))) {
(void)({ const Value t77717 = p2_38774; ({ const Value t77718[] = {Value(Jmod(({ double t77720 = ((Jmod((n3_38796 * 61.0), 100.0) / 100.0) * w_38760); (t77720 + (0.03 * std::sin(({ double t77719 = (num(t_38763) * 0.8); (t77719 + n3_38796); })))); }), w_38760)), Value((h4_38761 - Jmod(({ double t77721 = ((Jmod((n3_38796 * 37.0), 100.0) / 100.0) * h4_38761); (t77721 + (num(t_38763) * 0.22)); }), h4_38761))), Value(0.012), Value(0.012), TX(3632), Value(0.0)}; invoke(t77717, NM(108), SITE(49299), t77718, uint32_t(6)); }); });
} }
}
if (equal(wet6_38765, Value(3.0))) {
(void)({ const Value t77722 = p2_38774; ({ const Value t77723[] = {Value(0.0), Value(0.0), Value(w_38760), Value(h4_38761), ({ const Value t77724[] = {({ const Value t77725[] = {listed({Value(60.0), Value(66.0), Value(72.0)}), listed({Value(206.0), Value(210.0), Value(210.0)}), d_38764}; call(G.mixc12_4751, undefined, t77725, uint32_t(3)); }), Value(0.6)}; call(G.css9_4752, undefined, t77724, uint32_t(2)); }), Value(0.0)}; invoke(t77722, NM(108), SITE(49300), t77723, uint32_t(6)); }); });
}
return undefined;
}
// box9 153230
Value f5218(Value c2_38834, Value what_38835) { Globals& G = *now_; 
const Value t77824 = c2_38834; needObject(t77824); Value G15_38836 = get(t77824, NM(404), SITE(49374)); double up6_38837 = 1.62; Value X_38838 = ({ const Value t77825[] = {get(G15_38836, NM(212), SITE(49375)), Value((num(get(G15_38836, NM(110), SITE(49376))) - 1.3)), add(get(G15_38836, NM(110), SITE(49377)), Value(1.3))}; call(G.clamp35_4708, undefined, t77825, uint32_t(3)); }); double y02_38839 = (num(add(Value(up6_38837), get(G15_38836, NM(508), SITE(49378)))) - 0.03); double y12_38840 = 1.0; Value mx_38841 = add(X_38838, Value((({ Value t77826 = get(G15_38836, NM(212), SITE(49379)); less(t77826, get(G15_38836, NM(110), SITE(49380)), 1); }) ? (-0.62) : 0.62))); double dir_38842 = Jsign((num(X_38838) - num(mx_38841))); bool clu_38843 = equal(what_38835, TX(2627));
return made(SHAPE(828), {what_38835, listed({X_38838, Value(1.45), Value(1.6)}), Value(4.9), listed({Value(1.3), Value(4.0)}), listed({listed({Value(1.9), TX(2786), what_38835})}), listed({listed({Value(0.02), TX(3788)}), listed({Value(0.86), TX(3789), Value(0.0), Value(0.5), Value(1.75)}), listed({Value(3.5), TX(197)}), listed({Value(3.92), TX(197)}), listed({Value(4.27), TX(3788)})}), Value(function(w5219, "at", 1, {Value(y02_38839), Value(y12_38840), mx_38841, Value(dir_38842), X_38838, Value(up6_38837), G15_38836, Value(clu_38843)}, 0))});
}
// sh3 154398
Value f5291(Value p2_39141) { 
(void)({ const Value t78845 = p2_39141; ({ const Value t78846[] = {Value(0.0), Value(0.0), Value(1.7), Value(0.03), TX(4094)}; invoke(t78845, NM(108), SITE(49901), t78846, uint32_t(5)); }); });
for (Walk t78847(listed({Value(0.12), Value(1.52)})); t78847.next();) { Value a2_39142 = t78847.now();
{
(void)({ const Value t78848 = p2_39141; ({ const Value t78849[] = {listed({listed({a2_39142, Value(0.0)}), listed({a2_39142, Value((-0.14))})}), TX(1619), Value(0.016)}; invoke(t78848, NM(168), SITE(49902), t78849, uint32_t(3)); }); });
(void)({ const Value t78850 = p2_39141; ({ const Value t78851[] = {listed({listed({a2_39142, Value((-0.13))}), listed({add(a2_39142, Value(0.1)), Value(0.0)})}), TX(1619), Value(0.01)}; invoke(t78850, NM(168), SITE(49903), t78851, uint32_t(3)); }); });
}
}
return undefined;
}
Value w5291(const Call& c) { (void)c;  return Value(f5291(c[0])); }
// function 154409
Value w5293(const Call& c) { (void)c;   const Value s2_39088 = c.fn->held_()[0];  Value p2_39144 = c[0]; 
return ({ const Value t78856 = p2_39144; ({ const Value t78857[] = {Value(0.0), Value(0.0), Value(function(w5294, "", 1, {s2_39088}, 2)), Value(0.0), Value(0.95)}; invoke(t78856, NM(410), SITE(49906), t78857, uint32_t(5)); }); });
}
// function 154819
Value w5345(const Call& c) { (void)c;   const Value t_39224 = c.fn->held_()[0];  Value p2_39243 = c[0]; 
double a2_39244 = (0.16 * std::sin((num(t_39224) * 0.5)));
(void)({ const Value t79190 = p2_39243; ({ const Value t79191[] = {Value(a2_39244), Value(0.0), Value(function(w5346, "", 1, {t_39224}, 2)), Value(0.0), Value(((std::cos((num(t_39224) * 0.5)) > 0.0) ? 1.0 : (-1.0))), Value(1.0)}; invoke(t79190, NM(410), SITE(50093), t79191, uint32_t(6)); }); });
return undefined;
}
// function 155579
Value w5375(const Call& c) { (void)c;   const Value t_39338 = c.fn->held_()[0]; const Value X_39334 = c.fn->held_()[1]; const Value u_39339 = c.fn->held_()[2];  Value p_39343 = c[0]; 
if (less(t_39338, Value(10.6), 1)) {
(void)({ const Value t79467 = p_39343; ({ const Value t79468[] = {add(X_39334, Value(1.62)), Value(0.0), Value(function(w5376, "", 1, {}, 2))}; invoke(t79467, NM(410), SITE(50213), t79468, uint32_t(3)); }); });
} else {
(void)({ const Value t79469 = p_39343; ({ const Value t79470[] = {X_39334, Value(0.12), Value(function(w5377, "", 1, {u_39339, t_39338}, 2))}; invoke(t79469, NM(410), SITE(50214), t79470, uint32_t(3)); }); });
}
return undefined;
}
// function 155580
Value w5376(const Call& c) { (void)c;     Value p2_39344 = c[0]; 
(void)({ const Value t79471 = p2_39344; ({ const Value t79472[] = {TX(4225), TX(4216)}; invoke(t79471, NM(768), SITE(50215), t79472, uint32_t(2)); }); });
return undefined;
}
// fx 155816
Value w5430(const Call& c) { Globals& G = *now_; (void)c;   const Value d_39498 = c.fn->held_()[0]; const Value G15_39500 = c.fn->held_()[1]; const Value t_39506 = c.fn->held_()[2];  Value x_39509 = c[0]; Value V3_39510 = c[1]; 
if (equal(get(d_39498, NM(117), SITE(50443)), TX(2555))) {
(void)({ const Value t79808[] = {x_39509, V3_39510, G15_39500, t_39506, Value(0.5)}; call(G.fumes2_4883, undefined, t79808, uint32_t(5)); });
}
return undefined;
}
// function 159249
Value w5713(const Call& c) { (void)c;   const Value l2_40617 = c.fn->held_()[0];  Value q2_40618 = c[0]; 
return Value(({ Value t81817 = get(q2_40618, NM(1), SITE(51782)); equal(t81817, get(l2_40617, NM(1), SITE(51783))); }));
}
// function 159418
Value w5760(const Call& c) { (void)c;     Value p2_40777 = c[0]; 
(void)({ const Value t81998 = p2_40777; ({ const Value t81999[] = {TX(4473), TX(4474)}; invoke(t81998, NM(768), SITE(51907), t81999, uint32_t(2)); }); });
(void)({ const Value t82000 = p2_40777; ({ const Value t82001[] = {listed({listed({Value((-0.09)), Value(0.07)}), listed({Value((-0.19)), Value(0.13)})}), TX(4474), Value(0.026)}; invoke(t82000, NM(168), SITE(51908), t82001, uint32_t(3)); }); });
(void)({ const Value t82002 = p2_40777; ({ const Value t82003[] = {Value(0.0), Value(0.17), Value(0.07), Value(0.2), Value(2.9), TX(204), Value(0.014)}; invoke(t82002, NM(158), SITE(51909), t82003, uint32_t(7)); }); });
return undefined;
}
// function 164925
Value w5795(const Call& c) { (void)c;     Value p2_40966 = c[0]; 
return ({ const Value t82460 = p2_40966; ({ const Value t82461[] = {Value(0.0), Value(0.0), Value(0.8), Value(0.3), ({ const Value t82462 = p2_40966; ({ const Value t82463[] = {Value(0.0), Value(0.0), Value(0.0), Value(0.3), listed({Value(0.0), TX(4572)}), listed({Value(0.45), TX(4573)}), listed({Value(1.0), TX(4574)})}; invoke(t82462, NM(201), SITE(52285), t82463, uint32_t(7)); }); })}; invoke(t82460, NM(108), SITE(52286), t82461, uint32_t(5)); }); });
}
// clock5 169123
Value f5876(Value t_41176) { Globals& G = *now_; 
(void)({ Value t83473 = G.ck_5543; ({ const Value t83472 = (equal(get(t_41176, NM(1731), SITE(53356)), Value(1.0)) ? TX(4767) : ({ const Value t83470 = ({ const Value t83469 = get(get(G.S36_5332, NM(311), SITE(53350)), NM(2002), SITE(53351)); !t83469.none() ? t83469 : get(t_41176, NM(2340), SITE(53352)); }); ({ const Value t83471[] = {Value((truthy(get(get(G.S36_5332, NM(311), SITE(53353)), NM(2002), SITE(53354))) ? 3.0 : 2.0))}; invoke(t83470, NM(157), SITE(53355), t83471, uint32_t(1)); }); })); set(t83473, NM(2267), t83472, SITE(53357)); t83472; }); });
Value r_41177 = call(G.rivalData_5361, undefined, nullptr, uint32_t(0));
Value s2_41178 = TX(26);
if (truthy(({ const Value t83475 = ({ const Value t83474 = r_41177; !truthy(t83474) ? t83474 : Value(less(get(t_41176, NM(1731), SITE(53358)), Value(2.0), 3)); }); !truthy(t83475) ? t83475 : Value(less(get(t_41176, NM(1730), SITE(53359)), Value(1.0), 1)); }))) {
{
Value g_41179 = get(r_41177, NM(1730), SITE(53360)); Value FIN_41180 = get(get(get(G.S36_5332, NM(912), SITE(53361)), NM(1416), SITE(53362)), NM(1677), SITE(53363)); double p_41181 = Jmin(num(get(t_41176, NM(1730), SITE(53364))), num(FIN_41180));
if ((looseEqual(get(get(G.S36_5332, NM(311), SITE(53365)), NM(275), SITE(53366)), null) || less(get(t_41176, NM(1730), SITE(53367)), FIN_41180, 0))) {
{
double k_41183 = 1.0;
while ((({ double t83476 = k_41183; (t83476 < (num(lengthOf(g_41179, SITE(53368))) - 1.0)); }) && less(element(g_41179, k_41183), Value(p_41181), 0))) {
(k_41183 = (k_41183 + 1.0));
}
(void)({ Value t83484 = get(G.S36_5332, NM(311), SITE(53371)); ({ const double t83483 = ({ double t83482 = ({ Value t83478 = get(t_41176, NM(25), SITE(53369)); (num(t83478) - num(({ const Value t83477 = get(r_41177, NM(837), SITE(53370)); truthy(t83477) ? t83477 : Value(0.0); }))); }); (t83482 - (({ double t83481 = (k_41183 - 1.0); (t83481 + ({ double t83480 = (p_41181 - num(element(g_41179, (k_41183 - 1.0)))); (t83480 / Jmax(0.01, ({ Value t83479 = element(g_41179, k_41183); (num(t83479) - num(element(g_41179, (k_41183 - 1.0)))); }))); })); }) / 10.0)); }); set(t83484, NM(275), Value(t83483), SITE(53372)); t83483; }); });
}
}
Value d_41182 = get(get(G.S36_5332, NM(311), SITE(53373)), NM(275), SITE(53374));
(void)(s2_41178 = glue({({ const Value t83485 = Value(std::fabs(num(d_41182))); ({ const Value t83486[] = {Value(2.0)}; invoke(t83485, NM(157), SITE(53375), t83486, uint32_t(1)); }); }), TX(4768), (less(d_41182, Value(0.0), 0) ? TX(4769) : TX(4770)), TX(190), (equal(get(r_41177, NM(18), SITE(53378)), TX(4601)) ? TX(4771) : (truthy(get(G.S36_5332, NM(2253), SITE(53377))) ? get(r_41177, NM(18), SITE(53376)) : TX(4622)))}));
}
}
(void)({ Value t83488 = G.cs_5544; ({ const Value t83487 = s2_41178; set(t83488, NM(2267), t83487, SITE(53379)); t83487; }); });
return undefined;
}
// wander 169475
Value f5881(Value t_41243, double dt_41244) { Globals& G = *now_; 
for (Walk t83947(({ const Value t83948 = G.venue_5511; ({ const Value t83949[] = {t_41243, Value(dt_41244), made(SHAPE(1048), {get(get(get(G.S36_5332, NM(912), SITE(53971)), NM(1416), SITE(53972)), NM(1677), SITE(53973)), Value((equal(get(G.S36_5332, NM(296), SITE(53974)), TX(15)) && less(get(t_41243, NM(2273), SITE(53975)), Value(0.0), 1))), Value(function(w5882, "send", 2, {}, 2))})}; invoke(t83948, NM(2365), SITE(53976), t83949, uint32_t(3)); }); })); t83947.next();) { Value n3_41247 = t83947.now();
{
Value a2_41248 = ({ Value t83951; t83951 = ({ const Value t83952 = get(get(G.venue_5511, NM(1017), SITE(53977)), NM(1927), SITE(53978)); if (t83952.none()) goto L83950; get(t83952, NM(18), SITE(53979)); }); L83950: t83951; });
if (equal(n3_41247, TX(910))) {
(void)({ const Value t83953 = G.pa_5314; ({ const Value t83954[] = {Value(1.0), TX(910)}; invoke(t83953, NM(949), SITE(53980), t83954, uint32_t(2)); }); });
} else {
if (equal(n3_41247, TX(1579))) {
(void)({ const Value t83955 = G.pa_5314; ({ const Value t83956[] = {Value(1.0), TX(1579)}; invoke(t83955, NM(949), SITE(53981), t83956, uint32_t(2)); }); });
} else {
(void)({ const Value t83957 = G.pa_5314; ({ const Value t83958[] = {Value((equal(n3_41247, TX(108)) ? 0.0 : 1.0)), Value(0.2), (truthy(({ const Value t83961 = (equal(n3_41247, TX(108)) ? TX(108) : a2_41248); !truthy(t83961) ? t83961 : ({ const Value t83959 = G.pa_5314; ({ const Value t83960[] = {(equal(n3_41247, TX(108)) ? TX(108) : a2_41248)}; invoke(t83959, NM(10), SITE(53982), t83960, uint32_t(1)); }); }); })) ? (equal(n3_41247, TX(108)) ? TX(108) : a2_41248) : TX(4851))}; invoke(t83957, NM(949), SITE(53983), t83958, uint32_t(3)); }); });
}
}
}
}
return undefined;
}
// stop 170
Value w5929(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (!truthy(get(self, NM(81), SITE(54383)))) {
return undefined;
}
Value t_41311 = call(G.now_7, undefined, nullptr, uint32_t(0)); double own8_41312 = (num(t_41311) - num(get(self, NM(1120), SITE(54384))));
(void)({ const Value t84361 = get(self, NM(74), SITE(54385)); ({ const Value t84362[] = {Value(own8_41312)}; invoke(t84361, NM(5), SITE(54386), t84362, uint32_t(1)); }); });
for (Keys t84363(get(self, NM(584), SITE(54387))); t84363.next();) { Value k_41315 = t84363.now();
{
Value e_41316 = ({ const Value t84365 = get(self, NM(511), SITE(54388)); const Value t84366 = k_41315; Value t84364 = element(t84365, t84366); if (!truthy(t84364)) { t84364 = listed({Value(0.0), Value(0.0)}); put(t84365, t84366, t84364); } t84364; });
(void)({ const Value t84367 = e_41316; const Value t84368 = Value(0.0); const Value t84369 = element(t84367, t84368); const Value t84370 = add(t84369, element(get(self, NM(584), SITE(54389)), k_41315)); put(t84367, t84368, t84370); t84370; });
(void)({ const double t84372 = ({ Value t84371 = element(e_41316, 1.0); Jmax(num(t84371), num(element(get(self, NM(584), SITE(54390)), k_41315))); }); put(e_41316, Value(1.0), Value(t84372)); t84372; });
}
}
double up6_41313 = 0.0; Value sh3_41314 = Value(0.0);
{ try {
const Value t84375 = ({ const Value t84374 = self; invoke(t84374, NM(2392), SITE(54391), nullptr, uint32_t(0)); }); needObject(t84375); Value F6_41317 = get(t84375, NM(255), SITE(54392)); Value A3_41318 = get(t84375, NM(1370), SITE(54393)); Value ride4_41319 = get(t84375, NM(1454), SITE(54394)); Value chip3_41320 = (truthy(({ const Value t84382 = ({ Value t84380; t84380 = ({ const Value t84381 = ride4_41319; if (t84381.none()) goto L84379; get(t84381, NM(2358), SITE(54397)); }); L84379: t84380; }); !truthy(t84382) ? t84382 : A3_41318; })) ? get(A3_41318, NM(286), SITE(54395)) : (truthy(({ Value t84377; t84377 = ({ const Value t84378 = F6_41317; if (t84378.none()) goto L84376; get(t84378, NM(2135), SITE(54396)); }); L84376: t84377; })) ? F6_41317 : null));
if (truthy(F6_41317)) {
{
(void)(up6_41313 = ({ Value t84384 = get(get(F6_41317, NM(2421), SITE(54398)), NM(616), SITE(54399)); (num(t84384) - num(({ const Value t84383 = get(self, NM(2422), SITE(54400)); truthy(t84383) ? t84383 : Value(0.0); }))); }));
(void)({ const Value t84385 = get(get(F6_41317, NM(2421), SITE(54401)), NM(616), SITE(54402)); set(self, NM(2422), t84385, SITE(54403)); t84385; });
(void)(sh3_41314 = ({ const Value t84389 = ({ Value t84387; t84387 = ({ const Value t84388 = get(F6_41317, NM(2135), SITE(54404)); if (t84388.none()) goto L84386; get(t84388, NM(2423), SITE(54405)); }); L84386: t84387; }); truthy(t84389) ? t84389 : Value(0.0); }));
}
}
if (truthy(({ const Value t84391 = ({ const Value t84390 = ride4_41319; !truthy(t84390) ? t84390 : Value(less(get(ride4_41319, NM(117), SITE(54406)), Value(1.0), 3)); }); !truthy(t84391) ? t84391 : Value(!truthy(get(ride4_41319, NM(1965), SITE(54407)))); }))) {
{
if ((({ const Value t84392 = self; const Value t84394 = get(t84392, NM(1427), SITE(54408)); const double t84395 = (num(t84394) + 1.0); set(t84392, NM(1427), Value(t84395), SITE(54409)); t84395; }) == 4.0)) {
(void)({ const Value t84396 = self; ({ const Value t84397[] = {TX(2861), made(SHAPE(1059), {(truthy(({ Value t84399; t84399 = ({ const Value t84400 = A3_41318; if (t84400.none()) goto L84398; get(t84400, NM(1763), SITE(54421)); }); L84398: t84399; })) ? listed({get(get(get(A3_41318, NM(1763), SITE(54410)), NM(183), SITE(54411)), NM(160), SITE(54412)), get(get(get(A3_41318, NM(1763), SITE(54413)), NM(596), SITE(54414)), NM(160), SITE(54415)), lengthOf(get(get(A3_41318, NM(1763), SITE(54416)), NM(529), SITE(54417)), SITE(54418)), get(get(A3_41318, NM(1763), SITE(54419)), NM(2424), SITE(54420))}) : Value(0.0)), get(ride4_41319, NM(2077), SITE(54422))})}; invoke(t84396, NM(1985), SITE(54423), t84397, uint32_t(2)); }); });
}
}
} else {
if (truthy(get(self, NM(1427), SITE(54424)))) {
{
if (less(get(self, NM(1427), SITE(54425)), Value(3.0), 1)) {
(void)({ const Value t84401 = self; ({ const Value t84402[] = {TX(653), made(SHAPE(1060), {get(self, NM(1427), SITE(54426))})}; invoke(t84401, NM(1985), SITE(54427), t84402, uint32_t(2)); }); });
}
(void)({ const double t84403 = 0.0; set(self, NM(1427), Value(t84403), SITE(54428)); t84403; });
}
}
}
Value g_41321 = ({ Value t84405; t84405 = ({ const Value t84406 = chip3_41320; if (t84406.none()) goto L84404; get(t84406, NM(201), SITE(54429)); }); L84404: t84405; });
if (truthy(({ const Value t84411 = ({ Value t84408; t84408 = ({ const Value t84409 = g_41321; if (t84409.none()) goto L84407; get(t84409, NM(2426), SITE(54430)); }); L84407: t84408; }); !truthy(t84411) ? t84411 : Value(!truthy(({ const Value t84410 = g_41321; invoke(t84410, NM(2427), SITE(54431), nullptr, uint32_t(0)); }))); }))) {
{
Value s2_41322 = ({ const Value t84412 = g_41321; ({ const Value t84413[] = {get(g_41321, NM(2428), SITE(54432)), Value(0.0)}; invoke(t84412, NM(2426), SITE(54433), t84413, uint32_t(2)); }); });
(void)({ const Value t84414 = g_41321; invoke(t84414, NM(2429), SITE(54434), nullptr, uint32_t(0)); });
if ((!truthy(get(self, NM(717), SITE(54435))) && ((num(t_41311) - num(({ const Value t84415 = get(self, NM(2430), SITE(54436)); truthy(t84415) ? t84415 : Value(0.0); }))) > 1000.0))) {
{
Box* look7_41323 = box();
(void)({ const bool t84416 = true; set(self, NM(717), Value(t84416), SITE(54437)); t84416; });
(void)({ const Value t84417 = t_41311; set(self, NM(2430), t84417, SITE(54438)); t84417; });
look7_41323->v = Value(function(w5930, "look7", 0, {g_41321, s2_41322, t_41311, Value(reinterpret_cast<uint64_t>(look7_41323), 0), self}, 2));
(void)({ const Value t84418[] = {look7_41323->v, Value(1.0)}; call(global(NM(1012), SITE(54439)), undefined, t84418, uint32_t(2)); });
}
} else {
(void)({ const Value t84419 = made(SHAPE(1061), {g_41321, s2_41322}); set(self, NM(2415), t84419, SITE(54440)); t84419; });
}
}
}
}
 catch (Thrown& t84373) { (void)t84373; 
} }
(void)({ const Value t84420 = self; const Value t84422 = get(t84420, NM(616), SITE(54441)); const Value t84423 = add(t84422, Value(up6_41313)); set(t84420, NM(616), t84423, SITE(54442)); t84423; });
(void)({ const Value t84424 = self; const Value t84426 = get(t84424, NM(2384), SITE(54443)); const Value t84427 = add(t84426, sh3_41314); set(t84424, NM(2384), t84427, SITE(54444)); t84427; });
(void)({ const Value t84440 = ({ const Value t84438 = ({ Arr* t84428 = array(4); t84428->push(Value(Jround(own8_41312))); spread(t84428, ({ const Value t84435 = ({ const Value t84433 = ({ const Value t84431 = ({ const Value t84429 = global(NM(2), SITE(54445)); ({ const Value t84430[] = {get(self, NM(584), SITE(54446))}; invoke(t84429, NM(3), SITE(54447), t84430, uint32_t(1)); }); }); ({ const Value t84432[] = {Value(function(w5931, "", 2, {}, 2))}; invoke(t84431, NM(21), SITE(54448), t84432, uint32_t(1)); }); }); ({ const Value t84434[] = {Value(0.0), Value(2.0)}; invoke(t84433, NM(197), SITE(54449), t84434, uint32_t(2)); }); }); ({ const Value t84436[] = {Value(function(w5932, "", 1, {}, 2))}; invoke(t84435, NM(41), SITE(54450), t84436, uint32_t(1)); }); })); t84428->push(((up6_41313 > 0.0) ? add(TX(781), ({ const Value t84437[] = {Value((up6_41313 / 1000000.0))}; call(G.r1_9, undefined, t84437, uint32_t(1)); })) : TX(26))); t84428->push((truthy(sh3_41314) ? add(TX(4884), sh3_41314) : TX(26))); Value{t84428}; }); ({ const Value t84439[] = {Value(function(w5933, "", 1, {}, 2))}; invoke(t84438, NM(4), SITE(54451), t84439, uint32_t(1)); }); }); set(self, NM(1182), t84440, SITE(54452)); t84440; });
if (({ double t84441 = (num(t_41311) - num(get(self, NM(80), SITE(54453)))); (t84441 > G.EVERY_5); })) {
{
(void)({ const Value t84442 = self; invoke(t84442, NM(204), SITE(54454), nullptr, uint32_t(0)); });
(void)({ const Value t84443 = self; invoke(t84443, NM(2269), SITE(54455), nullptr, uint32_t(0)); });
}
} else {
if (truthy(get(self, NM(2413), SITE(54456)))) {
(void)({ const Value t84444 = self; invoke(t84444, NM(2269), SITE(54457), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// constructor 283
Value w5947(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t84556 = null; set(self, NM(104), t84556, SITE(54581)); t84556; });
(void)({ const double t84557 = 0.0; set(self, NM(2367), Value(t84557), SITE(54582)); t84557; });
(void)({ const double t84558 = 0.0; set(self, NM(1253), Value(t84558), SITE(54583)); t84558; });
(void)({ const double t84559 = 0.0; set(self, NM(614), Value(t84559), SITE(54584)); t84559; });
(void)({ const Value t84560 = Value(array()); set(self, NM(436), t84560, SITE(54585)); t84560; });
(void)({ const double t84561 = 0.0; set(self, NM(877), Value(t84561), SITE(54586)); t84561; });
return self;
}
// oursAt 465
Value w5974(const Call& c) { Globals& G = *now_; (void)c;     Value q2_41448 = c[0]; Value out9_41449 = c[1]; 
return Value((less(out9_41449, Value(0.0), 0) ? (2.4 * num(out9_41449)) : ({ double t84723 = (G.LANE_32 * num(out9_41449)); (t84723 + ({ Value t84722 = get(q2_41448, NM(1290), SITE(54704)); (num(t84722) * Jmax(0.0, Jmin(1.0, ((num(out9_41449) - num(get(q2_41448, NM(97), SITE(54705)))) + 1.0)))); })); })));
}
// streak 611
Value w5986(const Call& c) { Globals& G = *now_; (void)c;     Value q2_41479 = c[0]; Value l_41480 = c[1]; Value e_41481 = c[2]; Value n3_41482 = c[3]; 
return (less(l_41480, n3_41482, 0) ? add(Value(({ double t84782 = G.OURS_33; (t84782 + ({ double t84781 = G.LANE_32; (t84781 * Jmin(num(l_41480), (num(get(q2_41479, NM(97), SITE(54744))) - 1.0))); })); })), e_41481) : add(({ Value t84786 = ({ const Value t84783[] = {q2_41479}; call(G.base_39, undefined, t84783, uint32_t(1)); }); add(t84786, Value(({ double t84785 = G.LANE_32; (t84785 * ({ double t84784 = (num(l_41480) - num(n3_41482)); Jmin(t84784, Jmax(0.0, (num(get(q2_41479, NM(200), SITE(54745))) - 1.0))); })); }))); }), e_41481));
}
// flank 1681
Value w6081(const Call& c) { Globals& G = *now_; (void)c;     Value w_42070 = c[0]; 
return (truthy(get(G.HUD_144, NM(1563), SITE(55939))) ? Value(0.0) : (truthy(get(G.upright_140, NM(2315), SITE(55938))) ? ({ const Value t86105[] = {Value((num(w_42070) * 0.185)), Value(60.0), Value(84.0)}; call(G.clamp2_118, undefined, t86105, uint32_t(3)); }) : (truthy(({ const Value t86107 = get(G.low_141, NM(2315), SITE(55937)); !truthy(t86107) ? t86107 : call(G.there_143, undefined, nullptr, uint32_t(0)); })) ? ({ const Value t86106[] = {Value((num(w_42070) * 0.2)), Value(52.0), Value(62.0)}; call(G.clamp2_118, undefined, t86106, uint32_t(3)); }) : Value(0.0))));
}
// live 2546
Value w6188(const Call& c) { (void)c;   const Value U2_42359 = c.fn->held_()[0]; const Value oilT2_42352 = c.fn->held_()[1]; const Value water5_42353 = c.fn->held_()[2]; const Value fuel2_42354 = c.fn->held_()[3]; const Value clamp52_42350 = c.fn->held_()[4]; const Value num22_42357 = c.fn->held_()[5];  Value p_42625 = c[0]; Value S37_42626 = c[1]; Value D9_42627 = c[2]; Value v_42628 = c[3]; 
Value t_42629 = get(v_42628, NM(104), SITE(56845)); Value W8_42630 = TX(2595); Value dim11_42631 = TX(5241);
if (truthy(get(v_42628, NM(81), SITE(56846)))) {
{
(void)({ const Value t87405 = listed({listed({TX(3693), glue({Value(Jround(num(({ const Value t87395 = U2_42359; ({ const Value t87396[] = {TX(4811), ({ const Value t87397 = get(t_42629, NM(2274), SITE(56847)); !t87397.none() ? t87397 : Value(20.0); })}; invoke(t87395, NM(274), SITE(56848), t87396, uint32_t(2)); }); })))), TX(4920)}), ({ const Value t87398[] = {t_42629}; call(oilT2_42352, undefined, t87398, uint32_t(1)); })}), listed({TX(5005), glue({Value(Jround(num(({ const Value t87399 = U2_42359; ({ const Value t87400[] = {TX(4811), ({ const Value t87401 = get(t_42629, NM(2528), SITE(56849)); !t87401.none() ? t87401 : Value(20.0); })}; invoke(t87399, NM(274), SITE(56850), t87400, uint32_t(2)); }); })))), TX(4920)}), ({ const Value t87402[] = {t_42629}; call(water5_42353, undefined, t87402, uint32_t(1)); })}), listed({TX(5001), glue({Value(Jround((100.0 * num(({ const Value t87403[] = {t_42629, D9_42627}; call(fuel2_42354, undefined, t87403, uint32_t(2)); }))))), TX(4665)}), ({ const Value t87404[] = {t_42629, D9_42627}; call(fuel2_42354, undefined, t87404, uint32_t(2)); })})}); ({ const Value t87406[] = {Value(function(w6189, "", 2, {p_42625, dim11_42631, W8_42630, clamp52_42350}, 2))}; invoke(t87405, NM(12), SITE(56851), t87406, uint32_t(1)); }); });
(void)({ const Value t87407 = p_42625; ({ const Value t87408[] = {TX(5242), Value(115.5), Value((-32.0)), Value(7.0), dim11_42631, made(SHAPE(1123), {Value(32.0), Value(9.0)})}; invoke(t87407, NM(570), SITE(56852), t87408, uint32_t(6)); }); });
}
}
(void)({ const Value t87409 = p_42625; ({ const Value t87410[] = {get(v_42628, NM(57), SITE(56853)), Value(115.5), Value((-14.0)), Value(19.0), ({ const Value t87411 = v_42628; ({ const Value t87412[] = {W8_42630, TX(5243)}; invoke(t87411, NM(205), SITE(56854), t87412, uint32_t(2)); }); }), made(SHAPE(1124), {Value(0.74), Value(0.15), Value(0.35), Value(26.0)})}; invoke(t87409, NM(2521), SITE(56855), t87410, uint32_t(6)); }); });
(void)({ const Value t87413[] = {p_42625, get(v_42628, NM(881), SITE(56856)), Value(115.5), Value(27.0), Value(17.0), W8_42630, Value(32.0)}; call(num22_42357, undefined, t87413, uint32_t(7)); });
(void)({ const Value t87414 = p_42625; ({ const Value t87415[] = {get(v_42628, NM(2530), SITE(56857)), Value(115.5), Value(42.0), Value(7.0), dim11_42631, made(SHAPE(1111), {Value(1.0), Value(32.0)})}; invoke(t87414, NM(60), SITE(56858), t87415, uint32_t(6)); }); });
(void)({ const Value t87416 = p_42625; ({ const Value t87417[] = {Value(0.0), Value((-2.0)), ({ const Value t87418 = p_42625; ({ const Value t87419[] = {S37_42626, get(v_42628, NM(28), SITE(56859))}; invoke(t87418, NM(1370), SITE(56860), t87419, uint32_t(2)); }); }), TX(5047), Value(77.0), Value(5.0), ({ const Value t87420 = p_42625; ({ const Value t87421[] = {Value(0.0), Value((-4.0)), Value(0.0), Value(4.0), TX(259), TX(5244)}; invoke(t87420, NM(1044), SITE(56861), t87421, uint32_t(6)); }); }), Value(13.0)}; invoke(t87416, NM(527), SITE(56862), t87417, uint32_t(8)); }); });
(void)({ const Value t87422 = p_42625; ({ const Value t87423[] = {Value(0.0), Value((-2.0)), Value(7.4), TX(5245)}; invoke(t87422, NM(215), SITE(56863), t87423, uint32_t(4)); }); });
(void)({ const Value t87424 = p_42625; ({ const Value t87425[] = {Value(0.0), Value((-2.0)), Value(7.4), Value(1.0), TX(5246)}; invoke(t87424, NM(313), SITE(56864), t87425, uint32_t(5)); }); });
return undefined;
}
// a2 2990
Value f6220(double v_42863, Value clk2_42348) { 
return ({ const Value t88055[] = {Value(((-125.0) + ((250.0 * (v_42863 + 1.0)) / 3.0)))}; call(clk2_42348, undefined, t88055, uint32_t(1)); });
}
// max 3279
Value w6245(const Call& c) { (void)c;      
return Value(7000.0);
}
// tape2 3401
Value f6256(Value s2_43139, Value x_43140, Value y_43141, double w_43142, Value p_43132) { if (missing(w_43142)) w_43142 = 40.0; 
(void)({ const Value t88716 = p_43132; ({ const Value t88717[] = {Value((num(x_43140) - (w_43142 / 2.0))), Value((num(y_43141) - 4.6)), Value(w_43142), Value(9.2), Value(1.0), TX(5195), TX(5234), Value(0.5)}; invoke(t88716, NM(212), SITE(57607), t88717, uint32_t(8)); }); });
(void)({ const Value t88718 = p_43132; ({ const Value t88719[] = {s2_43139, x_43140, y_43141, Value(6.0), TX(5485), made(SHAPE(1137), {TX(5486), Value(700.0), Value((w_43142 - 5.0)), Value(5.0)})}; invoke(t88718, NM(570), SITE(57608), t88719, uint32_t(6)); }); });
return undefined;
}
// function 3851
Value w6297(const Call& c) { (void)c; const Value self = c.fn->held_()[5];  const Value p_43419 = c.fn->held_()[0]; const Value clk2_42348 = c.fn->held_()[1]; const Value clamp52_42350 = c.fn->held_()[2]; const Value N8_43424 = c.fn->held_()[3]; const Value hub2_43425 = c.fn->held_()[4];  Value f3_43426 = c[0]; Value i_43427 = c[1]; 
const Value t89397 = listOf(element(get(self, NM(1136), SITE(57997)), i_43427)); Value X_43428 = element(t89397, 0.0); Value y_43429 = element(t89397, 1.0);
(void)({ const Value t89398 = p_43419; ({ const Value t89399[] = {X_43428, y_43429, ({ const Value t89400[] = {Value(((-56.0) + (112.0 * num(({ const Value t89401[] = {f3_43426, Value((-0.02)), Value(1.02)}; call(clamp52_42350, undefined, t89401, uint32_t(3)); })))))}; call(clk2_42348, undefined, t89400, uint32_t(1)); }), TX(5076), Value(19.0), Value(2.4), N8_43424, Value(0.0), made(SHAPE(1118), {Value(1.0)})}; invoke(t89398, NM(527), SITE(57998), t89399, uint32_t(9)); }); });
(void)({ const Value t89402 = p_43419; ({ const Value t89403[] = {X_43428, y_43429, Value(5.4), hub2_43425}; invoke(t89402, NM(215), SITE(57999), t89403, uint32_t(4)); }); });
return undefined;
}
// function 5289
Value w6390(const Call& c) { Globals& G = *now_; (void)c;   const Value p_44035 = c.fn->held_()[0];  Value f3_44040 = c[0]; Value i_44041 = c[1]; 
double x_44042 = (82.0 + (double(i32(num(i_44041)) & i32(1.0)) * 40.0)); double y_44043 = ((-31.0) + (double(i32(num(i_44041)) >> (u32(1.0) & 31)) * 48.0));
(void)({ const Value t90551 = p_44035; ({ const Value t90552[] = {Value(x_44042), Value(y_44043), ({ const Value t90553[] = {Value(((-58.0) + (116.0 * num(({ const Value t90554[] = {f3_44040}; call(G.clamp3_170, undefined, t90554, uint32_t(1)); })))))}; call(G.clk_171, undefined, t90553, uint32_t(1)); }), TX(5076), Value(16.0), Value(2.6), TX(5669), Value(0.0), made(SHAPE(1118), {Value(1.0)})}; invoke(t90551, NM(527), SITE(58738), t90552, uint32_t(9)); }); });
(void)({ const Value t90555 = p_44035; ({ const Value t90556[] = {Value(x_44042), Value(y_44043), Value(3.4), TX(5674)}; invoke(t90555, NM(215), SITE(58739), t90556, uint32_t(4)); }); });
return undefined;
}
// back 5377
Value w6395(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value p_44058 = c[0]; Value S37_44059 = c[1]; 
Value H6_44060 = row({-144.0, 22.0, -104.0, -84.0, -62.0, -100.0, 62.0, -100.0, 104.0, -84.0, 144.0, 22.0, 122.0, 100.0, -122.0, 100.0});
(void)({ const Value t90672 = p_44058; ({ const Value t90673[] = {H6_44060, Value(5.0), TX(5438), TX(5700), Value(1.6)}; invoke(t90672, NM(250), SITE(58810), t90673, uint32_t(5)); }); });
(void)({ const Value t90674 = p_44058; ({ const Value t90675[] = {({ const Value t90676 = H6_44060; ({ const Value t90677[] = {Value(function(w6396, "", 2, {}, 2))}; invoke(t90676, NM(41), SITE(58811), t90677, uint32_t(1)); }); }), Value(4.0), ({ const Value t90678 = p_44058; ({ const Value t90679[] = {Value(0.0), Value((-100.0)), Value(0.0), Value(100.0), TX(5701), TX(3635)}; invoke(t90678, NM(1044), SITE(58812), t90679, uint32_t(6)); }); })}; invoke(t90674, NM(250), SITE(58813), t90675, uint32_t(3)); }); });
(void)({ const Value t90680 = self; ({ const Value t90681[] = {p_44058, S37_44059, Value(function(w6397, "", 2, {S37_44059}, 2))}; invoke(t90680, NM(923), SITE(58814), t90681, uint32_t(3)); }); });
(void)({ const Value t90682 = p_44058; ({ const Value t90683[] = {S37_44059, Value(91.0), Value(12.5), TX(5702), made(SHAPE(1106), {({ Obj* t90684 = object(2); copyInto(t90684, G.SQUARE_195); t90684->put(NM(2515), Value(0.16)); Value{t90684}; }), TX(5703)})}; invoke(t90682, NM(2523), SITE(58815), t90683, uint32_t(5)); }); });
(void)({ const Value t90685 = p_44058; ({ const Value t90686[] = {row({-124.0, 63.0, -44.0, 63.0, -36.0, 57.0, 36.0, 57.0, 44.0, 63.0, 124.0, 63.0, 110.0, 93.0, -110.0, 93.0}), Value(2.0), TX(5704)}; invoke(t90685, NM(250), SITE(58816), t90686, uint32_t(3)); }); });
(void)({ const Value t90687 = p_44058; ({ const Value t90688[] = {add(TX(5705), get(S37_44059, NM(2524), SITE(58817))), Value(0.0), Value(45.5), Value(7.5), TX(4019), made(SHAPE(1039), {Value(1.0)})}; invoke(t90687, NM(570), SITE(58818), t90688, uint32_t(6)); }); });
(void)({ const Value t90689 = p_44058; ({ const Value t90690[] = {TX(5119), Value((-100.0)), Value(71.0), Value(7.0), TX(5706), made(SHAPE(1149), {Value(700.0), Value(1.0), Value(4.6)})}; invoke(t90689, NM(570), SITE(58819), t90690, uint32_t(6)); }); });
return undefined;
}
// back 6330
Value w6462(const Call& c) { (void)c; Value self = c.self;    Value p_44458 = c[0]; Value S37_44459 = c[1]; 
Value x_44460 = get(p_44458, NM(0), SITE(59688));
(void)({ const Value t92105 = p_44458; ({ const Value t92106[] = {Value((-141.0)), Value((-99.0)), Value(282.0), Value(198.0), Value(10.0), null}; invoke(t92105, NM(212), SITE(59689), t92106, uint32_t(6)); }); });
(void)({ const Value t92107 = p_44458; ({ const Value t92108[] = {Value((-141.0)), Value((-99.0)), Value(282.0), Value(198.0), Value(3.6)}; invoke(t92107, NM(2544), SITE(59690), t92108, uint32_t(5)); }); });
(void)({ const Value t92109 = p_44458; ({ const Value t92110[] = {Value((-141.0)), Value((-99.0)), Value(282.0), Value(198.0), Value(10.0), null, TX(5779), Value(1.4)}; invoke(t92109, NM(212), SITE(59691), t92110, uint32_t(8)); }); });
for (Walk t92111(listed({listed({Value((-131.0)), Value((-89.0))}), listed({Value(131.0), Value((-89.0))}), listed({Value((-131.0)), Value(89.0)}), listed({Value(131.0), Value(89.0)})})); t92111.next();) { const Value t92112 = listOf(t92111.now()); Value a2_44462 = element(t92112, 0.0); Value b_44463 = element(t92112, 1.0);
(void)({ const Value t92113 = p_44458; ({ const Value t92114[] = {a2_44462, b_44463, Value(4.4), Value((num(a2_44462) * num(b_44463)))}; invoke(t92113, NM(2536), SITE(59692), t92114, uint32_t(4)); }); });
}

(void)f6463(113.0, TX(5054), TX(5994), x_44460);
(void)({ const Value t92115 = x_44460; invoke(t92115, NM(54), SITE(59693), nullptr, uint32_t(0)); });
(void)({ const Value t92116 = x_44460; ({ const Value t92117[] = {Value(0.0), Value(2.0)}; invoke(t92116, NM(165), SITE(59694), t92117, uint32_t(2)); }); });
(void)({ const Value t92118 = x_44460; ({ const Value t92119[] = {Value(0.94), Value(0.94)}; invoke(t92118, NM(137), SITE(59695), t92119, uint32_t(2)); }); });
(void)f6463(113.0, ({ const Value t92120 = p_44458; ({ const Value t92121[] = {Value(0.0), Value((-90.0)), Value(0.0), Value(74.0), TX(5995), TX(5996)}; invoke(t92120, NM(1044), SITE(59696), t92121, uint32_t(6)); }); }), undefined, x_44460);
(void)({ const Value t92122 = x_44460; invoke(t92122, NM(61), SITE(59697), nullptr, uint32_t(0)); });
(void)({ const Value t92123 = self; ({ const Value t92124[] = {p_44458, S37_44459, Value(function(w6464, "", 0, {}, 2))}; invoke(t92123, NM(158), SITE(59698), t92124, uint32_t(3)); }); });
(void)({ const Value t92125 = p_44458; ({ const Value t92126[] = {S37_44459, get(S37_44459, NM(1080), SITE(59699)), get(S37_44459, NM(260), SITE(59700)), Value(98.6), Value(2.0), TX(5997)}; invoke(t92125, NM(883), SITE(59701), t92126, uint32_t(6)); }); });
(void)({ const Value t92127 = p_44458; ({ const Value t92128[] = {S37_44459, Value(67.0), Value(14.0), TX(5997), made(SHAPE(1171), {made(SHAPE(1080), {Value(0.56), Value(0.13), Value(0.5)}), Value(((({ Value t92129 = get(S37_44459, NM(260), SITE(59702)); (num(t92129) / num(get(S37_44459, NM(2542), SITE(59703)))); }) > 13.0) ? 2.0 : 1.0))})}; invoke(t92127, NM(2523), SITE(59704), t92128, uint32_t(5)); }); });
for (Walk t92130(listed({Value((-1.0)), Value(1.0)})); t92130.next();) { Value m3_44467 = t92130.now();
(void)({ const Value t92131 = p_44458; ({ const Value t92132[] = {TX(5997), Value(1.2), Value((num(m3_44467) * 25.0)), Value(12.0), Value((num(m3_44467) * 25.0)), Value(47.0)}; invoke(t92131, NM(204), SITE(59705), t92132, uint32_t(6)); }); });
}
(void)({ const Value t92133 = p_44458; ({ const Value t92134[] = {TX(5997), Value(1.2), Value((-100.0)), Value(51.0), Value(100.0), Value(51.0)}; invoke(t92133, NM(204), SITE(59706), t92134, uint32_t(6)); }); });
(void)({ const Value t92135 = p_44458; ({ const Value t92136[] = {TX(5998), Value((-86.0)), Value(60.5), Value(8.0), TX(5997), made(SHAPE(1146), {TX(5486), Value(700.0)})}; invoke(t92135, NM(570), SITE(59707), t92136, uint32_t(6)); }); });
(void)({ const Value t92137 = p_44458; ({ const Value t92138[] = {TX(5999), Value(20.0), Value(60.5), Value(8.0), TX(5997), made(SHAPE(1146), {TX(5486), Value(700.0)})}; invoke(t92137, NM(570), SITE(59708), t92138, uint32_t(6)); }); });
for (Walk t92139(listed({listed({Value((-93.0)), TX(6000)}), listed({Value((-31.0)), TX(6001)}), listed({Value(31.0), TX(6002)}), listed({Value(93.0), TX(6003)})})); t92139.next();) { const Value t92140 = listOf(t92139.now()); Value px3_44468 = element(t92140, 0.0); Value s2_44469 = element(t92140, 1.0);
{
(void)({ const Value t92141 = p_44458; ({ const Value t92142[] = {Value((num(px3_44468) - 14.0)), Value(82.0), Value(28.0), Value(11.0), Value(1.0), TX(6004)}; invoke(t92141, NM(212), SITE(59709), t92142, uint32_t(6)); }); });
(void)({ const double t92143 = 0.9; set(get(p_44458, NM(0), SITE(59710)), NM(163), Value(t92143), SITE(59711)); t92143; });
(void)({ const Value t92144 = p_44458; ({ const Value t92145[] = {s2_44469, px3_44468, Value(87.8), Value(8.0), TX(6005), made(SHAPE(1137), {TX(5486), Value(700.0), Value(25.0), Value(6.0)})}; invoke(t92144, NM(570), SITE(59712), t92145, uint32_t(6)); }); });
(void)({ const double t92146 = 1.0; set(get(p_44458, NM(0), SITE(59713)), NM(163), Value(t92146), SITE(59714)); t92146; });
}
}
return undefined;
}
// function 6436
Value w6478(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  const Value v_44513 = c.fn->held_()[0]; const Value S37_44511 = c.fn->held_()[1]; const Value p_44510 = c.fn->held_()[2];  Value i_44515 = c[0]; Value f3_44516 = c[1]; 
if (truthy(({ const Value t92262 = v_44513; ({ const Value t92263[] = {Value((num(f3_44516) * num(get(S37_44511, NM(260), SITE(59803)))))}; invoke(t92262, NM(190), SITE(59804), t92263, uint32_t(1)); }); }))) {
(void)({ const Value t92264 = self; ({ const Value t92265[] = {p_44510, f3_44516, (({ double t92266 = (num(f3_44516) * num(get(S37_44511, NM(260), SITE(59805)))); less(Value(t92266), get(S37_44511, NM(1080), SITE(59806)), 3); }) ? TX(5711) : TX(5767))}; invoke(t92264, NM(1582), SITE(59807), t92265, uint32_t(3)); }); });
}
return undefined;
}
// constructor 7685
Value w6585(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t93645 = construct(global(NM(375), SITE(60886)), nullptr, uint32_t(0)); set(self, NM(200), t93645, SITE(60887)); t93645; });
(void)({ const double t93646 = 0.0; set(self, NM(2367), Value(t93646), SITE(60888)); t93646; });
(void)({ const double t93647 = 0.0; set(self, NM(97), Value(t93647), SITE(60889)); t93647; });
return self;
}
// workOf 8292
Value w6616(const Call& c) { Globals& G = *now_; (void)c;     Value name_45120 = c[0]; Value sh3_45121 = c[1]; 
Value w_45122 = ({ const Value t93782 = G.store_272; ({ const Value t93783[] = {sh3_45121}; invoke(t93782, NM(159), SITE(60958), t93783, uint32_t(1)); }); });
if (({ Value t93784 = w_45122; equal(t93784, ({ 0.0; undefined; })); })) {
{
double s2_45123 = 0.0;
Value l_45124 = (truthy(get(sh3_45121, NM(194), SITE(60961))) ? ({ const Value t93785 = get(sh3_45121, NM(194), SITE(60959)); ({ const Value t93786[] = {Value((-1.0))}; invoke(t93785, NM(6), SITE(60960), t93786, uint32_t(1)); }); }) : sh3_45121);
for (Walk t93787(l_45124); t93787.next();) { Value p_45125 = t93787.now();
(void)(s2_45123 = Jmod(({ double t93789 = ({ double t93788 = (s2_45123 * 31.0); (t93788 + std::fabs(double(i32((num(element(p_45125, 0.0)) * 997.0)) | i32(0.0)))); }); (t93789 + double(i32((num(element(p_45125, 1.0)) * 499.0)) | i32(0.0))); }), 99991.0));
}
(void)({ const Value t93790 = G.store_272; ({ const Value t93791[] = {sh3_45121, (w_45122 = ({ Value t93794 = ({ const Value t93792 = name_45120; ({ const Value t93793[] = {regex(TX(6202), ""), TX(26)}; invoke(t93792, NM(1516), SITE(60962), t93793, uint32_t(2)); }); }); f74(t93794, sh3_45121, s2_45123); }))}; invoke(t93790, NM(162), SITE(60963), t93791, uint32_t(2)); }); });
}
}
return w_45122;
}
// hallig 9782
Value w6702(const Call& c) { Globals& G = *now_; (void)c;     Value K_45555 = c[0]; Value i_45556 = c[1]; Value T4_45557 = c[2]; 
const Value t94748 = T4_45557; needObject(t94748); Value r_45558 = get(t94748, NM(108), SITE(61668)); double m3_45559 = Jmax(num(get(T4_45557, NM(200), SITE(61669))), 0.3); Value y_45560 = ({ const Value t94749 = K_45555; ({ const Value t94750[] = {Value(0.0), get(i_45556, NM(88), SITE(61670))}; invoke(t94749, NM(269), SITE(61671), t94750, uint32_t(2)); }); }); Value P14_45561 = ({ const Value t94751[] = {K_45555, get(T4_45557, NM(90), SITE(61672)), y_45560, Value(m3_45559), get(T4_45557, NM(204), SITE(61673))}; call(G.pen_347, undefined, t94751, uint32_t(5)); });
(void)({ const double t94752 = 0.8; set(get(K_45555, NM(110), SITE(61674)), NM(144), Value(t94752), SITE(61675)); t94752; });
(void)({ const Value t94753 = P14_45561; ({ const Value t94754[] = {listed({listed({Value((-190.0)), Value(0.0)}), listed({Value((-150.0)), Value(2.2)}), listed({Value((-46.0)), Value(2.4)}), listed({Value((-28.0)), Value(7.0)}), listed({Value(26.0), Value(7.0)}), listed({Value(44.0), Value(2.4)}), listed({Value(160.0), Value(2.0)}), listed({Value(210.0), Value(0.0)})}), ({ const Value t94755 = K_45555; ({ const Value t94756[] = {({ const Value t94757 = K_45555; ({ const Value t94758[] = {get(i_45556, NM(88), SITE(61676)), ({ const Value t94759 = K_45555; ({ const Value t94760[] = {({ const Value t94761 = get(K_45555, NM(154), SITE(61677)); ({ const Value t94762[] = {listed({Value(102.0), Value(118.0), Value(76.0)})}; invoke(t94761, NM(237), SITE(61678), t94762, uint32_t(1)); }); })}; invoke(t94759, NM(253), SITE(61679), t94760, uint32_t(1)); }); })}; invoke(t94757, NM(256), SITE(61680), t94758, uint32_t(2)); }); })}; invoke(t94755, NM(198), SITE(61681), t94756, uint32_t(1)); }); })}; invoke(t94753, NM(211), SITE(61682), t94754, uint32_t(2)); }); });
{ double e_45562 = 0.0;
for (; (e_45562 < 4.0); (e_45562 = (e_45562 + 1.0))) {
{
double a2_45563 = ((-23.0) + (e_45562 * 12.4)); double w_45564 = (8.0 + (3.0 * num(({ const Value t94764[] = {Value(e_45562)}; call(r_45558, undefined, t94764, uint32_t(1)); }))));
(void)({ const Value t94765 = P14_45561; ({ const Value t94766[] = {Value(a2_45563), Value(6.6), Value(w_45564), Value(4.0), ({ const Value t94767 = T4_45557; ({ const Value t94768[] = {(less(({ const Value t94769[] = {Value((e_45562 + 9.0))}; call(r_45558, undefined, t94769, uint32_t(1)); }), Value(0.6), 0) ? listed({Value(146.0), Value(78.0), Value(62.0)}) : listed({Value(208.0), Value(202.0), Value(190.0)}))}; invoke(t94767, NM(206), SITE(61683), t94768, uint32_t(1)); }); })}; invoke(t94765, NM(212), SITE(61684), t94766, uint32_t(5)); }); });
(void)({ const Value t94770 = P14_45561; ({ const Value t94771[] = {listed({listed({Value((a2_45563 - 0.8)), Value(10.4)}), listed({Value((a2_45563 + 2.0)), Value(16.0)}), listed({Value(((a2_45563 + w_45564) - 2.0)), Value(16.0)}), listed({Value(((a2_45563 + w_45564) + 0.8)), Value(10.4)})}), ({ const Value t94772 = T4_45557; ({ const Value t94773[] = {listed({Value(116.0), Value(98.0), Value(82.0)})}; invoke(t94772, NM(206), SITE(61685), t94773, uint32_t(1)); }); })}; invoke(t94770, NM(211), SITE(61686), t94771, uint32_t(2)); }); });
}
} }
(void)({ Value t94777 = get(K_45555, NM(110), SITE(61688)); ({ const Value t94776 = ({ const Value t94774 = T4_45557; ({ const Value t94775[] = {listed({Value(70.0), Value(82.0), Value(57.0)})}; invoke(t94774, NM(206), SITE(61687), t94775, uint32_t(1)); }); }); set(t94777, NM(49), t94776, SITE(61689)); t94776; }); });
(void)({ const Value t94778 = get(K_45555, NM(110), SITE(61690)); invoke(t94778, NM(141), SITE(61691), nullptr, uint32_t(0)); });
(void)({ const Value t94779 = get(K_45555, NM(110), SITE(61692)); ({ const Value t94780[] = {({ const Value t94781 = P14_45561; ({ const Value t94782[] = {Value(30.0)}; invoke(t94781, NM(90), SITE(61693), t94782, uint32_t(1)); }); }), ({ const Value t94783 = P14_45561; ({ const Value t94784[] = {Value(9.6)}; invoke(t94783, NM(207), SITE(61694), t94784, uint32_t(1)); }); }), Value((3.6 * m3_45559)), Value(0.0), Value(G.TAU9_342)}; invoke(t94779, NM(158), SITE(61695), t94780, uint32_t(5)); }); });
(void)({ const Value t94785 = get(K_45555, NM(110), SITE(61696)); invoke(t94785, NM(143), SITE(61697), nullptr, uint32_t(0)); });
if (less(get(get(K_45555, NM(154), SITE(61698)), NM(189), SITE(61699)), Value(0.01), 1)) {
{
(void)({ Value t94789 = get(K_45555, NM(110), SITE(61701)); ({ const Value t94788 = ({ const Value t94786 = T4_45557; ({ const Value t94787[] = {Value(0.9)}; invoke(t94786, NM(190), SITE(61700), t94787, uint32_t(1)); }); }); set(t94789, NM(49), t94788, SITE(61702)); t94788; }); });
for (Walk t94790(listed({Value((-19.0)), Value((-7.0)), Value(6.0)})); t94790.next();) { Value a2_45565 = t94790.now();
(void)({ const Value t94791 = get(K_45555, NM(110), SITE(61703)); ({ const Value t94792[] = {({ const Value t94793 = P14_45561; ({ const Value t94794[] = {a2_45565}; invoke(t94793, NM(90), SITE(61704), t94794, uint32_t(1)); }); }), ({ const Value t94795 = P14_45561; ({ const Value t94796[] = {Value(9.4)}; invoke(t94795, NM(207), SITE(61705), t94796, uint32_t(1)); }); }), Value(1.4), Value(1.4)}; invoke(t94791, NM(243), SITE(61706), t94792, uint32_t(4)); }); });
}
}
}
return undefined;
}
// r 9868
Value w6720(const Call& c) { Globals& G = *now_; (void)c;   const Value K_45628 = c.fn->held_()[0]; Box* i_45663 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value e_45667 = c[0]; 
return ({ const Value t95074[] = {get(get(K_45628, NM(101), SITE(61905)), NM(86), SITE(61906)), add(Value(1480.0), e_45667), i_45663->v}; call(G.hash_29, undefined, t95074, uint32_t(3)); });
}
// at14 10889
Value f6814(Value x_46184, double y_46185, Value u_46186) { 
return listed({Value((num(x_46184) * (1.0 - num(u_46186)))), Value((3.1 + ((y_46185 - 3.1) * (1.0 - num(u_46186)))))});
}
// X 11361
Value f6830(Value a2_46306, Value x_46295, Value m3_46297) { 
return add(x_46295, Value((num(a2_46306) * num(m3_46297))));
}
// stadel 12160
Value w6896(const Call& c) { Globals& G = *now_; (void)c;     Value K_46720 = c[0]; Value q2_46721 = c[1]; Value T4_46722 = c[2]; 
Value w_46723 = ({ const Value t97691[] = {K_46720, get(T4_46722, NM(0), SITE(63638)), get(T4_46722, NM(33), SITE(63639)), get(T4_46722, NM(200), SITE(63640)), get(q2_46721, NM(92), SITE(63641)), Value(function(w6897, "", 1, {T4_46722}, 2))}; call(G.hut_433, undefined, t97691, uint32_t(6)); });
(void)({ const Value t97692 = T4_46722; ({ const Value t97693[] = {({ Value t97695 = get(T4_46722, NM(0), SITE(63642)); add(t97695, Value(({ double t97694 = (num(w_46723) / 2.0); (t97694 * num(get(T4_46722, NM(200), SITE(63643)))); }))); }), get(T4_46722, NM(33), SITE(63644)), Value((num(w_46723) * 0.55))}; invoke(t97692, NM(289), SITE(63645), t97693, uint32_t(3)); }); });
return undefined;
}
// function 13092
Value w6938(const Call& c) { (void)c;   const Value a2_47052 = c.fn->held_()[0]; const double d_47063 = num(c.fn->held_()[1]); const Value w_47053 = c.fn->held_()[2];  const Value t98976 = listOf(c[0]); Value b_47064 = element(t98976, 0.0); Value q2_47065 = element(t98976, 1.0); 
return listed({add(a2_47052, Value(((d_47063 * num(q2_47065)) * num(w_47053)))), b_47064});
}
// abbey 13554
Value w6968(const Call& c) { Globals& G = *now_; (void)c;     Value K_47345 = c[0]; Value i_47346 = c[1]; Value T4_47347 = c[2]; 
Value P14_47348 = f92(K_47345, T4_47347, made(SHAPE(1229), {Value(1.0), Value((less(({ const Value t99744 = T4_47347; ({ const Value t99745[] = {Value(1.0)}; invoke(t99744, NM(108), SITE(65093), t99745, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})); Value wall4_47349 = element(listed({(less(({ const Value t99746 = T4_47347; ({ const Value t99747[] = {Value(2.0)}; invoke(t99746, NM(108), SITE(65094), t99747, uint32_t(1)); }); }), Value(0.5), 0) ? listed({Value(226.0), Value(204.0), Value(150.0)}) : listed({Value(224.0), Value(214.0), Value(196.0)}))}), 0.0); Value cap4_47350 = (less(({ const Value t99748 = T4_47347; ({ const Value t99749[] = {Value(3.0)}; invoke(t99748, NM(108), SITE(65095), t99749, uint32_t(1)); }); }), Value(0.5), 0) ? G.COPPER2_459 : listed({Value(122.0), Value(66.0), Value(54.0)}));
(void)({ const Value t99750 = P14_47348; ({ const Value t99751[] = {Value((-86.0)), Value(0.0), Value(74.0), Value(15.0), Value(8.0), wall4_47349, G.TILE_280, Value(3.0)}; invoke(t99750, NM(133), SITE(65096), t99751, uint32_t(8)); }); });
(void)({ const Value t99752 = P14_47348; ({ const Value t99753[] = {Value((-83.0)), Value(2.0), Value(17.0), Value(3.0), Value(4.2), Value(4.4), Value(1.7), Value(2.7), get(i_47346, NM(86), SITE(65097))}; invoke(t99752, NM(222), SITE(65098), t99753, uint32_t(9)); }); });
(void)({ const Value t99754 = P14_47348; ({ const Value t99755[] = {Value(22.0), Value(0.0), Value(60.0), Value(15.0), Value(8.0), wall4_47349, G.TILE_280, Value(3.0)}; invoke(t99754, NM(133), SITE(65099), t99755, uint32_t(8)); }); });
(void)({ const Value t99756 = P14_47348; ({ const Value t99757[] = {Value(29.0), Value(2.0), Value(13.0), Value(3.0), Value(4.1), Value(4.4), Value(1.7), Value(2.7), add(get(i_47346, NM(86), SITE(65100)), Value(1.0))}; invoke(t99756, NM(222), SITE(65101), t99757, uint32_t(9)); }); });
(void)({ const Value t99758 = P14_47348; ({ const Value t99759[] = {Value((-6.0)), Value(0.0), Value(30.0), Value(20.0), Value(9.0), wall4_47349, G.TILE_280, Value(0.0)}; invoke(t99758, NM(133), SITE(65102), t99759, uint32_t(8)); }); });
for (Walk t99760(listed({Value((-13.0)), Value(14.0)})); t99760.next();) { Value a2_47351 = t99760.now();
{
(void)({ const Value t99761 = P14_47348; ({ const Value t99762[] = {a2_47351, Value(0.0), Value(9.0), Value(38.0), wall4_47349}; invoke(t99761, NM(212), SITE(65103), t99762, uint32_t(5)); }); });
(void)({ const Value t99763 = P14_47348; ({ const Value t99764[] = {listed({listed({listed({Value((num(a2_47351) - 0.4)), Value(21.0)}), listed({add(a2_47351, Value(9.4)), Value(21.0)})}), listed({listed({Value((num(a2_47351) - 0.4)), Value(31.0)}), listed({add(a2_47351, Value(9.4)), Value(31.0)})})}), listed({Value(240.0), Value(234.0), Value(216.0)}), Value(Jmax(1.0, (0.8 * num(get(T4_47347, NM(200), SITE(65104))))))}; invoke(t99763, NM(213), SITE(65105), t99764, uint32_t(3)); }); });
(void)({ const Value t99765 = P14_47348; ({ const Value t99766[] = {listed({listed({Value((num(a2_47351) - 0.6)), Value(38.0)}), listed({Value((num(a2_47351) - 0.8)), Value(41.0)}), listed({add(a2_47351, Value(1.4)), Value(46.0)}), listed({add(a2_47351, Value(3.0)), Value(47.6)}), listed({add(a2_47351, Value(3.0)), Value(50.0)}), listed({add(a2_47351, Value(4.5)), Value(56.0)}), listed({add(a2_47351, Value(6.0)), Value(50.0)}), listed({add(a2_47351, Value(6.0)), Value(47.6)}), listed({add(a2_47351, Value(7.6)), Value(46.0)}), listed({add(a2_47351, Value(9.8)), Value(41.0)}), listed({add(a2_47351, Value(9.6)), Value(38.0)})}), cap4_47350}; invoke(t99765, NM(211), SITE(65106), t99766, uint32_t(2)); }); });
(void)({ const Value t99767 = P14_47348; ({ const Value t99768[] = {add(a2_47351, Value(3.4)), Value(24.0), Value(1.0), Value(2.0), Value(0.0), Value(9.0), Value(2.2), Value(4.0), add(get(i_47346, NM(86), SITE(65107)), a2_47351), made(SHAPE(420), {Value(1.0), Value(0.5)})}; invoke(t99767, NM(222), SITE(65108), t99768, uint32_t(10)); }); });
(void)({ const Value t99769 = P14_47348; ({ const Value t99770[] = {add(a2_47351, Value(4.5)), Value(29.0), Value(1.5), listed({Value(236.0), Value(230.0), Value(208.0)}), Value(false)}; invoke(t99769, NM(215), SITE(65109), t99770, uint32_t(5)); }); });
}
}
(void)({ const Value t99771 = P14_47348; ({ const Value t99772[] = {listed({listed({Value((-4.0)), Value(20.0)}), listed({Value((-4.0)), Value(26.0)}), listed({Value(5.0), Value(33.0)}), listed({Value(14.0), Value(26.0)}), listed({Value(14.0), Value(20.0)})}), wall4_47349}; invoke(t99771, NM(211), SITE(65110), t99772, uint32_t(2)); }); });
(void)({ const Value t99773 = P14_47348; ({ const Value t99774[] = {Value(3.0), Value(0.0), Value(4.0), Value(7.0), listed({Value(96.0), Value(70.0), Value(54.0)})}; invoke(t99773, NM(212), SITE(65111), t99774, uint32_t(5)); }); });
(void)({ const Value t99775 = P14_47348; ({ const Value t99776[] = {Value(1.6), Value(11.0), Value(1.0), Value(1.0), Value(0.0), Value(0.0), Value(6.8), Value(6.0), get(i_47346, NM(86), SITE(65112)), made(SHAPE(420), {Value(1.0), Value(0.5)})}; invoke(t99775, NM(222), SITE(65113), t99776, uint32_t(10)); }); });
(void)({ const Value t99777 = P14_47348; ({ const Value t99778[] = {listed({listed({Value((-13.0)), Value(0.0)}), listed({Value((-13.0)), Value(38.0)}), listed({Value(23.0), Value(38.0)}), listed({Value(23.0), Value(0.0)})}), Value(0.42), Value(0.2)}; invoke(t99777, NM(220), SITE(65114), t99778, uint32_t(3)); }); });
(void)({ const Value t99779 = P14_47348; ({ const Value t99780[] = {listed({listed({Value((-86.0)), Value(0.0)}), listed({Value((-86.0)), Value(15.0)}), listed({Value((-12.0)), Value(15.0)}), listed({Value((-12.0)), Value(0.0)})}), Value(0.2), Value(0.3)}; invoke(t99779, NM(220), SITE(65115), t99780, uint32_t(3)); }); });
(void)({ const Value t99781 = P14_47348; ({ const Value t99782[] = {listed({listed({Value(22.0), Value(0.0)}), listed({Value(22.0), Value(15.0)}), listed({Value(82.0), Value(15.0)}), listed({Value(82.0), Value(0.0)})}), Value(0.2), Value(0.3)}; invoke(t99781, NM(220), SITE(65116), t99782, uint32_t(3)); }); });
return undefined;
}
// regionAt 14174
Value w7006(const Call& c) { (void)c;     Value K_47695 = c[0]; Value i_47696 = c[1]; 
return get(({ const Value t100893 = get(K_47695, NM(101), SITE(65773)); ({ const Value t100894[] = {get(i_47696, NM(64), SITE(65774)), Value(12.0)}; invoke(t100893, NM(6), SITE(65775), t100894, uint32_t(2)); }); }), NM(355), SITE(65776));
}
// court 14670
Value w7057(const Call& c) { Globals& G = *now_; (void)c;     Value P14_48058 = c[0]; Value r_48059 = c[1]; Value s2_48060 = c[2]; 
{ double e_48061 = 0.0;
for (; (e_48061 < 3.0); (e_48061 = (e_48061 + 1.0))) {
{
double a2_48062 = ((-36.0) + (e_48061 * 24.0)); double f3_48063 = (5.0 + double(i32((num(({ const Value t101808[] = {s2_48060, Value(e_48061)}; call(G.hash_29, undefined, t101808, uint32_t(2)); })) * 2.0)) | i32(0.0)));
(void)({ const Value t101809 = P14_48058; ({ const Value t101810[] = {Value(a2_48062), Value((-1.0)), Value(23.4), Value(((f3_48063 * 3.5) + 2.0)), ({ Value t101812 = listed({listed({Value(186.0), Value(170.0), Value(146.0)}), listed({Value(170.0), Value(144.0), Value(122.0)}), listed({Value(196.0), Value(188.0), Value(170.0)}), listed({Value(160.0), Value(152.0), Value(142.0)})}); element(t101812, double(i32((num(({ const Value t101811[] = {s2_48060, Value(e_48061), Value(1.0)}; call(G.hash_29, undefined, t101811, uint32_t(3)); })) * 4.0)) | i32(0.0))); })}; invoke(t101809, NM(212), SITE(66276), t101810, uint32_t(5)); }); });
(void)({ const Value t101813 = P14_48058; ({ const Value t101814[] = {Value((a2_48062 + 1.6)), Value(2.0), Value(7.0), Value(f3_48063), Value(3.1), Value(3.5), Value(1.2), Value(1.9), add(s2_48060, Value(e_48061))}; invoke(t101813, NM(222), SITE(66277), t101814, uint32_t(9)); }); });
(void)({ const Value t101815 = P14_48058; ({ const Value t101816[] = {listed({listed({Value((a2_48062 - 0.3)), Value(((f3_48063 * 3.5) + 1.0))}), listed({Value((a2_48062 + 2.0)), Value(((f3_48063 * 3.5) + 4.0))}), listed({Value((a2_48062 + 21.4)), Value(((f3_48063 * 3.5) + 4.0))}), listed({Value((a2_48062 + 23.7)), Value(((f3_48063 * 3.5) + 1.0))})}), ({ const Value t101817 = P14_48058; ({ const Value t101818[] = {listed({Value(128.0), Value(86.0), Value(72.0)})}; invoke(t101817, NM(217), SITE(66278), t101818, uint32_t(1)); }); })}; invoke(t101815, NM(211), SITE(66279), t101816, uint32_t(2)); }); });
}
} }
return undefined;
}
// species 15315
Value w7113(const Call& c) { (void)c;     Value r_48265 = c[0]; 
return (less(r_48265, Value(0.4), 0) ? listed({TX(1756), Value(12.0), Value(18.0)}) : (less(r_48265, Value(0.75), 0) ? listed({TX(72), Value(6.0), Value(11.0)}) : listed({TX(79), Value(1.0), Value(3.0)})));
}
// cyc 15657
Value w7127(const Call& c) { (void)c;     Value K_48283 = c[0]; Value q2_48284 = c[1]; Value X_48285 = c[2]; Value dir_48286 = c[3]; Value way2_48287 = c[4]; Value i_48288 = c[5]; Value t102200 = c[6]; if (t102200.undef()) t102200 = Value(object()); Value o_48289 = t102200; 
return ({ const Value t102201 = K_48283; ({ const Value t102202[] = {({ Obj* t102203 = object(9); t102203->put(NM(117), TX(1954)); t102203->put(NM(64), X_48285); t102203->put(NM(96), dir_48286); t102203->put(NM(150), Value(4.0)); t102203->put(NM(11), Value(1.8)); t102203->put(NM(237), ({ Value t102204 = listed({TX(6326), TX(6327), TX(6328), TX(6329)}); element(t102204, double(i32(num(i_48288)) & i32(3.0))); })); t102203->put(NM(521), Value((num(way2_48287) * 3.0))); t102203->put(NM(835), Value(less(get(get(K_48283, NM(154), SITE(66586)), NM(328), SITE(66587)), Value(1.0), 1))); copyInto(t102203, o_48289); Value{t102203}; }), get(q2_48284, NM(88), SITE(66588)), Value(function(w7128, "", 1, {K_48283, q2_48284}, 2))}; invoke(t102201, NM(1455), SITE(66589), t102202, uint32_t(3)); }); });
}
// hopharvest 15923
Value w7153(const Call& c) { Globals& G = *now_; (void)c;     Value K_48454 = c[0]; Value q2_48455 = c[1]; Value T4_48456 = c[2]; 
Value doy_48457 = ({ const Value t102623[] = {K_48454}; call(G.doyOf_284, undefined, t102623, uint32_t(1)); }); Value P14_48458 = f92(K_48454, T4_48456, undefined); bool on13_48459 = (less(doy_48457, Value(236.0), 1) && less(doy_48457, Value(264.0), 0));
if ((on13_48459 && less(get(get(K_48454, NM(154), SITE(66845)), NM(328), SITE(66846)), Value((-2.0)), 1))) {
{
(void)({ const Value t102624 = K_48454; ({ const Value t102625[] = {made(SHAPE(1221), {TX(1781), get(q2_48455, NM(64), SITE(66847)), Value(1.0), Value(0.0), Value(4.2), TX(6347), Value(0.0), Value(1.0)}), get(q2_48455, NM(88), SITE(66848)), get(T4_48456, NM(1418), SITE(66849))}; invoke(t102624, NM(1455), SITE(66850), t102625, uint32_t(3)); }); });
(void)({ const Value t102626 = P14_48458; ({ const Value t102627[] = {Value((-8.6)), Value(0.8), Value(5.8), Value(0.3), listed({Value(120.0), Value(90.0), Value(66.0)})}; invoke(t102626, NM(212), SITE(66851), t102627, uint32_t(5)); }); });
for (Walk t102628(listed({Value((-7.6)), Value((-4.0))})); t102628.next();) { Value a2_48460 = t102628.now();
(void)({ const Value t102629 = P14_48458; ({ const Value t102630[] = {a2_48460, Value(0.45), Value(0.45), listed({Value(44.0), Value(44.0), Value(44.0)})}; invoke(t102629, NM(215), SITE(66852), t102630, uint32_t(4)); }); });
}
(void)({ const Value t102631 = P14_48458; ({ const Value t102632[] = {listed({listed({Value((-8.6)), Value(1.1)}), listed({Value((-8.2)), Value(2.9)}), listed({Value((-5.6)), Value(3.6)}), listed({Value((-3.0)), Value(2.8)}), listed({Value((-2.8)), Value(1.1)})}), listed({Value(110.0), Value(142.0), Value(72.0)})}; invoke(t102631, NM(211), SITE(66853), t102632, uint32_t(2)); }); });
(void)({ const Value t102633[] = {K_48454, q2_48455, Value((-9.6)), made(SHAPE(1249), {TX(616), Value(1.0), Value(2.0), TX(6332)})}; call(G.one2_524, undefined, t102633, uint32_t(4)); });
(void)({ const Value t102634[] = {K_48454, q2_48455, Value(3.4), made(SHAPE(3), {TX(950), Value((-1.0))}), Value(1.0)}; call(G.one2_524, undefined, t102634, uint32_t(5)); });
}
} else {
{
(void)({ const Value t102635 = P14_48458; ({ const Value t102636[] = {Value((-3.0)), Value(0.0), Value(6.0), Value(1.0), listed({Value(130.0), Value(100.0), Value(70.0)})}; invoke(t102635, NM(212), SITE(66854), t102636, uint32_t(5)); }); });
{ double e_48461 = 0.0;
for (; (e_48461 < 3.0); (e_48461 = (e_48461 + 1.0))) {
(void)({ const Value t102638 = P14_48458; ({ const Value t102639[] = {listed({listed({listed({Value((-3.0)), Value((0.3 + (e_48461 * 0.3)))}), listed({Value(3.0), Value((0.3 + (e_48461 * 0.3)))})})}), get(P14_48458, NM(205), SITE(66855)), Value(0.7)}; invoke(t102638, NM(213), SITE(66856), t102639, uint32_t(3)); }); });
} }
(void)({ const Value t102640 = P14_48458; ({ const Value t102641[] = {listed({listed({listed({Value(4.0), Value(0.0)}), listed({Value(4.8), Value(7.0)})}), listed({listed({Value(5.2), Value(0.0)}), listed({Value(4.8), Value(7.0)})})}), listed({Value(140.0), Value(112.0), Value(80.0)}), Value(1.5)}; invoke(t102640, NM(213), SITE(66857), t102641, uint32_t(3)); }); });
}
}
return undefined;
}
// tram 16055
Value w7166(const Call& c) { Globals& G = *now_; (void)c;     Value K_48534 = c[0]; Value q2_48535 = c[1]; Value T4_48536 = c[2]; 
Value g_48537 = ({ const Value t102821[] = {K_48534, Value(190.0), Value(8.5), Value((num(({ const Value t102822 = T4_48536; ({ const Value t102823[] = {Value(1.0)}; invoke(t102822, NM(108), SITE(66946), t102823, uint32_t(1)); }); })) * 2.0))}; call(G.toFro_283, undefined, t102821, uint32_t(4)); }); Value X_48538 = ({ Value t102824 = get(q2_48535, NM(64), SITE(66947)); add(t102824, get(g_48537, NM(0), SITE(66948))); }); Value q1_48539 = ({ Value t102825 = listed({listed({Value(218.0), Value(180.0), Value(48.0)}), listed({Value(196.0), Value(60.0), Value(50.0)}), listed({Value(226.0), Value(224.0), Value(214.0)})}); element(t102825, Jmod(std::fabs(num(get(q2_48535, NM(92), SITE(66949)))), 3.0)); }); const Value t102826 = K_48534; needObject(t102826); Value c2_48540 = get(t102826, NM(110), SITE(66950)); double n3_48541 = 3.0; Value hold4_48542 = get(g_48537, NM(96), SITE(66951));
{ double e_48547 = 0.0;
for (; (e_48547 < n3_48541); (e_48547 = (e_48547 + 1.0))) {
{
double Xm_48548 = (num(X_48538) - ((e_48547 - 1.0) * 9.6)); const Value t102830 = listOf(({ const Value t102828 = T4_48536; ({ const Value t102829[] = {Value(Xm_48548)}; invoke(t102828, NM(6), SITE(66952), t102829, uint32_t(1)); }); })); Value x_48549 = element(t102830, 0.0); Value y_48550 = element(t102830, 1.0);
if ((less(x_48549, Value((num(get(get(K_48534, NM(212), SITE(66953)), NM(0), SITE(66954))) - 60.0)), 0) || less(x_48549, add(get(K_48534, NM(272), SITE(66955)), Value(60.0)), 1))) {
continue;
}
Value P14_48551 = ({ Value t102832 = ({ Obj* t102831 = object(3); copyInto(t102831, T4_48536); t102831->put(NM(0), x_48549); t102831->put(NM(33), y_48550); Value{t102831}; }); f92(K_48534, t102832, made(SHAPE(177), {hold4_48542})); }); bool front6_48552 = (e_48547 == 0.0);
(void)({ const Value t102833 = P14_48551; ({ const Value t102834[] = {listed({listed({Value((-4.6)), Value(0.35)}), listed({Value((-4.6)), Value(3.3)}), listed({Value((front6_48552 ? 3.9 : 4.6)), Value(3.3)}), listed({Value((front6_48552 ? 4.7 : 4.6)), Value(1.8)}), listed({Value((front6_48552 ? 4.7 : 4.6)), Value(0.35)})}), q1_48539}; invoke(t102833, NM(211), SITE(66956), t102834, uint32_t(2)); }); });
(void)({ const Value t102835 = P14_48551; ({ const Value t102836[] = {Value((-4.6)), Value(0.35), Value(9.2), Value(0.5), listed({Value(66.0), Value(70.0), Value(72.0)}), Value(false)}; invoke(t102835, NM(212), SITE(66957), t102836, uint32_t(6)); }); });
(void)({ const Value t102837 = P14_48551; ({ const Value t102838[] = {Value((-4.1)), Value(1.5), Value(5.0), Value(1.0), Value(1.68), Value(0.0), Value(1.4), Value(1.3), Value(7.0), made(SHAPE(423), {Value(1.0)})}; invoke(t102837, NM(222), SITE(66958), t102838, uint32_t(10)); }); });
if (front6_48552) {
{
(void)({ const Value t102839 = P14_48551; ({ const Value t102840[] = {listed({listed({Value(3.95), Value(3.0)}), listed({Value(4.5), Value(1.85)}), listed({Value(4.3), Value(1.7)}), listed({Value(3.7), Value(1.7)}), listed({Value(3.7), Value(3.0)})}), listed({Value(60.0), Value(70.0), Value(78.0)})}; invoke(t102839, NM(211), SITE(66959), t102840, uint32_t(2)); }); });
(void)({ const Value t102841 = P14_48551; ({ const Value t102842[] = {Value(4.6), Value(0.9), Value(2.4), listed({Value(255.0), Value(244.0), Value(214.0)}), Value(1.0), Value(0.5)}; invoke(t102841, NM(225), SITE(66960), t102842, uint32_t(6)); }); });
}
}
if ((e_48547 == 1.0)) {
(void)({ const Value t102843 = P14_48551; ({ const Value t102844[] = {listed({listed({listed({Value((-1.4)), Value(3.3)}), listed({Value(0.2), Value(4.4)}), listed({Value((-0.8)), Value(5.1)})})}), get(P14_48551, NM(205), SITE(66961)), Value(1.0)}; invoke(t102843, NM(213), SITE(66962), t102844, uint32_t(3)); }); });
}
}
} }
(void)({ c2_48540; undefined; });
const Value t102847 = listOf(({ const Value t102845 = T4_48536; ({ const Value t102846[] = {Value((num(get(q2_48535, NM(64), SITE(66963))) - 40.0))}; invoke(t102845, NM(6), SITE(66964), t102846, uint32_t(1)); }); })); Value a2_48543 = element(t102847, 0.0); Value y02_48544 = element(t102847, 1.0); const Value t102850 = listOf(({ const Value t102848 = T4_48536; ({ const Value t102849[] = {add(get(q2_48535, NM(64), SITE(66965)), Value(40.0))}; invoke(t102848, NM(6), SITE(66966), t102849, uint32_t(1)); }); })); Value b_48545 = element(t102850, 0.0); Value y12_48546 = element(t102850, 1.0);
(void)({ const Value t102851 = c2_48540; invoke(t102851, NM(141), SITE(66967), nullptr, uint32_t(0)); });
(void)({ const Value t102852 = c2_48540; ({ const Value t102853[] = {a2_48543, add(y02_48544, Value(0.5))}; invoke(t102852, NM(148), SITE(66968), t102853, uint32_t(2)); }); });
(void)({ const Value t102854 = c2_48540; ({ const Value t102855[] = {b_48545, add(y12_48546, Value(0.5))}; invoke(t102854, NM(147), SITE(66969), t102855, uint32_t(2)); }); });
(void)({ const Value t102858 = ({ const Value t102856 = T4_48536; ({ const Value t102857[] = {listed({Value(120.0), Value(120.0), Value(118.0)})}; invoke(t102856, NM(143), SITE(66970), t102857, uint32_t(1)); }); }); set(c2_48540, NM(140), t102858, SITE(66971)); t102858; });
(void)({ const double t102859 = 1.0; set(c2_48540, NM(144), Value(t102859), SITE(66972)); t102859; });
(void)({ const Value t102860 = c2_48540; invoke(t102860, NM(145), SITE(66973), nullptr, uint32_t(0)); });
return undefined;
}
// breakdown 16372
Value w7190(const Call& c) { Globals& G = *now_; (void)c;     Value K_48721 = c[0]; Value q2_48722 = c[1]; Value T4_48723 = c[2]; 
(void)({ const Value t103427 = K_48721; ({ const Value t103428[] = {made(SHAPE(430), {({ Value t103429 = listed({TX(2043), TX(2240), TX(2042), TX(6297)}); element(t103429, Jmod(std::fabs(num(get(q2_48722, NM(92), SITE(67354)))), 4.0)); }), get(q2_48722, NM(64), SITE(67355)), Value(1.0), Value(0.0), Value(4.3), ({ Value t103430 = listed({TX(6370), TX(231), TX(6371), TX(6372)}); element(t103430, Jmod(std::fabs(num(get(q2_48722, NM(92), SITE(67356)))), 4.0)); }), Value(0.0), Value(1.0), Value(true)}), get(q2_48722, NM(88), SITE(67357)), get(T4_48723, NM(1418), SITE(67358))}; invoke(t103427, NM(1455), SITE(67359), t103428, uint32_t(3)); }); });
Value P14_48724 = f92(K_48721, T4_48723, undefined);
{
Value d_48725 = ({ Value t103432 = made(SHAPE(1264), {Value(0.85), Value(1.05), Value(1.05), Value(0.8)}); element(t103432, ({ Value t103431 = listed({TX(2043), TX(2240), TX(2042), TX(6297)}); element(t103431, Jmod(std::fabs(num(get(q2_48722, NM(92), SITE(67360)))), 4.0)); })); });
(void)({ const Value t103433 = P14_48724; ({ const Value t103434[] = {listed({listed({d_48725, Value(1.02)}), listed({add(d_48725, Value(0.72)), Value(1.82)}), listed({add(d_48725, Value(0.8)), Value(1.76)}), listed({add(d_48725, Value(0.1)), Value(0.96)})}), ({ const Value t103438 = ({ const Value t103436 = ({ Value t103435 = listed({TX(6370), TX(231), TX(6371), TX(6372)}); element(t103435, Jmod(std::fabs(num(get(q2_48722, NM(92), SITE(67361)))), 4.0)); }); ({ const Value t103437[] = {regex(TX(6373), "g")}; invoke(t103436, NM(1027), SITE(67362), t103437, uint32_t(1)); }); }); ({ const Value t103439[] = {Value(function(w7191, "", 1, {}, 2))}; invoke(t103438, NM(41), SITE(67363), t103439, uint32_t(1)); }); })}; invoke(t103433, NM(211), SITE(67364), t103434, uint32_t(2)); }); });
(void)({ const Value t103440 = P14_48724; ({ const Value t103441[] = {listed({listed({listed({add(d_48725, Value(0.62)), Value(1.68)}), listed({add(d_48725, Value(0.85)), Value(0.92)})})}), get(P14_48724, NM(205), SITE(67365)), Value(0.8)}; invoke(t103440, NM(213), SITE(67366), t103441, uint32_t(3)); }); });
}
(void)({ const Value t103442 = P14_48724; ({ const Value t103443[] = {listed({listed({Value((-9.3)), Value(0.0)}), listed({Value((-9.0)), Value(0.55)}), listed({Value((-8.7)), Value(0.0)})}), listed({Value(206.0), Value(50.0), Value(44.0)})}; invoke(t103442, NM(211), SITE(67367), t103443, uint32_t(2)); }); });
(void)({ const Value t103444 = P14_48724; ({ const Value t103445[] = {Value(1.9), Value(1.2), Value(0.1), Value(0.7), Value(2.6), Value(0.3), Value(6.0)}; invoke(t103444, NM(228), SITE(67368), t103445, uint32_t(7)); }); });
(void)({ const Value t103446[] = {K_48721, q2_48722, Value(3.0), made(SHAPE(1265), {TX(49), Value((-1.0)), TX(6355)})}; call(G.one2_524, undefined, t103446, uint32_t(4)); });
if (less(({ const Value t103447 = T4_48723; ({ const Value t103448[] = {Value(3.0)}; invoke(t103447, NM(108), SITE(67369), t103448, uint32_t(1)); }); }), Value(0.6), 0)) {
(void)({ const Value t103449[] = {K_48721, q2_48722, Value((-3.2)), made(SHAPE(1265), {TX(51), Value(1.0), TX(6355)}), Value(1.0)}; call(G.one2_524, undefined, t103449, uint32_t(5)); });
}
if ((std::sin((num(get(K_48721, NM(105), SITE(67370))) * 5.0)) > 0.0)) {
{
(void)({ const Value t103450 = P14_48724; ({ const Value t103451[] = {Value(2.1), Value(0.7), Value(2.4), listed({Value(255.0), Value(170.0), Value(50.0)}), Value(1.0), Value(0.9)}; invoke(t103450, NM(225), SITE(67371), t103451, uint32_t(6)); }); });
(void)({ const Value t103452 = P14_48724; ({ const Value t103453[] = {Value((-2.1)), Value(0.75), Value(2.4), listed({Value(255.0), Value(170.0), Value(50.0)}), Value(1.0), Value(0.9)}; invoke(t103452, NM(225), SITE(67372), t103453, uint32_t(6)); }); });
}
}
return undefined;
}
// terrace 16451
Value w7200(const Call& c) { Globals& G = *now_; (void)c;     Value sd_48762 = c[0]; Value X_48763 = c[1]; 
return ({ const Value t103541[] = {({ const Value t103542[] = {sd_48762, Value(1470.0), Value((num(X_48763) / 520.0))}; call(G.noise_30, undefined, t103542, uint32_t(3)); }), Value(0.2), Value(0.34)}; call(G.ease_28, undefined, t103541, uint32_t(3)); });
}
// path 18030
Value w7249(const Call& c) { Globals& G = *now_; (void)c;     Value q2_48894 = c[0]; 
(void)({ const Value t103716 = get(q2_48894, NM(201), SITE(67484)); set(q2_48894, NM(2579), t103716, SITE(67485)); t103716; });
for (Walk t103717(listed({TX(563), TX(6387), TX(1347), TX(3229), TX(2197), TX(6388), TX(6389), TX(6390), TX(6391)})); t103717.next();) { Value k_48895 = t103717.now();
if (equal(Value(kindOf(element(q2_48894, k_48895))), TX(88))) {
(void)({ const Value t103719 = (truthy(element(q2_48894, k_48895)) ? ({ const Value t103718[] = {element(q2_48894, k_48895)}; call(G.P2_590, undefined, t103718, uint32_t(1)); }) : null); put(q2_48894, k_48895, t103719); t103719; });
}
}
if (truthy(get(q2_48894, NM(511), SITE(67486)))) {
(void)({ const Value t103722 = ({ const Value t103720 = get(q2_48894, NM(511), SITE(67487)); ({ const Value t103721[] = {Value(function(w7250, "", 1, {}, 2))}; invoke(t103720, NM(41), SITE(67488), t103721, uint32_t(1)); }); }); set(q2_48894, NM(511), t103722, SITE(67489)); t103722; });
}
return q2_48894;
}
// function 18033
Value w7250(const Call& c) { Globals& G = *now_; (void)c;     const Value t103723 = listOf(c[0]); Value p_48896 = element(t103723, 0.0); Value col_48897 = element(t103723, 1.0); Value back4_48898 = element(t103723, 2.0); 
return listed({({ const Value t103724[] = {p_48896}; call(G.P2_590, undefined, t103724, uint32_t(1)); }), col_48897, back4_48898});
}
// classOf 18644
Value w7270(const Call& c) { Globals& G = *now_; (void)c;     Value o_48958 = c[0]; 
return ({ const Value t103846 = ({ Value t103845 = G.CLASS_620; element(t103845, get(o_48958, NM(117), SITE(67552))); }); truthy(t103846) ? t103846 : (less(get(o_48958, NM(11), SITE(67554)), Value(9.0), 1) ? TX(1276) : (less(get(o_48958, NM(11), SITE(67553)), Value(2.6), 0) ? TX(1217) : TX(2496))); });
}
// partsOf 19964
Value w7392(const Call& c) { Globals& G = *now_; (void)c;     Value o_49514 = c[0]; 
if (truthy(get(o_49514, NM(1378), SITE(69260)))) {
return null;
}
Value id_49515 = ({ Value t105422 = get(o_49514, NM(117), SITE(69261)); add(t105422, ({ const Value t105421 = get(o_49514, NM(530), SITE(69262)); truthy(t105421) ? t105421 : TX(26); })); });
Value p_49516 = ({ const Value t105423 = G.kinds2_663; ({ const Value t105424[] = {id_49515}; invoke(t105423, NM(159), SITE(69263), t105424, uint32_t(1)); }); });
if (!truthy(p_49516)) {
(void)({ const Value t105425 = G.kinds2_663; ({ const Value t105426[] = {id_49515, (p_49516 = ({ const Value t105428 = get(({ Value t105427 = get(o_49514, NM(117), SITE(69264)); f433(t105427, get(o_49514, NM(530), SITE(69265))); }), NM(511), SITE(69266)); ({ const Value t105429[] = {Value(function(w7393, "", 3, {}, 2))}; invoke(t105428, NM(41), SITE(69267), t105429, uint32_t(1)); }); }))}; invoke(t105425, NM(162), SITE(69268), t105426, uint32_t(2)); }); });
}
return p_49516;
}
// monkey 25914
Value w7695(const Call& c) { Globals& G = *now_; (void)c;     Value c2_50821 = c[0]; Value x_50822 = c[1]; Value y_50823 = c[2]; Value m3_50824 = c[3]; Value o_50825 = c[4]; 
return f670(c2_50821, x_50822, y_50823, m3_50824, o_50825, get(G.KINDS3_799, NM(2695), SITE(72591)), 0.0);
}
// ready2 25944
Value w7704(const Call& c) { Globals& G = *now_; (void)c;     Value q2_50843 = c[0]; 
if (!truthy(get(q2_50843, NM(1197), SITE(72596)))) {
{
for (Walk t108829(listed({TX(563), TX(512), TX(1384), TX(6438), TX(6439), TX(309)})); t108829.next();) { Value k_50844 = t108829.now();
if (equal(Value(kindOf(element(q2_50843, k_50844))), TX(88))) {
{
if (equal(k_50844, TX(512))) {
{
(void)({ const Value t108830 = element(q2_50843, k_50844); set(q2_50843, NM(826), t108830, SITE(72597)); t108830; });
if (truthy(({ const Value t108832 = ({ const Value t108831 = get(q2_50843, NM(740), SITE(72598)); !truthy(t108831) ? t108831 : get(q2_50843, NM(584), SITE(72599)); }); !truthy(t108832) ? t108832 : get(q2_50843, NM(113), SITE(72600)); }))) {
(void)({ const Value t108834 = ({ const Value t108833[] = {q2_50843}; call(G.reach_816, undefined, t108833, uint32_t(1)); }); set(q2_50843, NM(823), t108834, SITE(72601)); t108834; });
}
}
}
if (equal(k_50844, TX(563))) {
(void)({ const Value t108836 = ({ const Value t108835[] = {element(q2_50843, k_50844), get(q2_50843, NM(407), SITE(72602))}; call(G.ridge_817, undefined, t108835, uint32_t(2)); }); set(q2_50843, NM(513), t108836, SITE(72603)); t108836; });
}
(void)({ const Value t108838 = ({ const Value t108837[] = {element(q2_50843, k_50844)}; call(G.P6_812, undefined, t108837, uint32_t(1)); }); put(q2_50843, k_50844, t108838); t108838; });
}
}
}
(void)({ const bool t108839 = true; set(q2_50843, NM(1197), Value(t108839), SITE(72604)); t108839; });
}
}
return q2_50843;
}
// function 26875
Value w7805(const Call& c) { (void)c;     Value a2_51214 = c[0]; 
return Value((equal(get(a2_51214, NM(959), SITE(73159)), Value(2.0)) && !truthy(get(a2_51214, NM(910), SITE(73160)))));
}
// try_ 27905
Value f7878(Value V3_51489, double far6_51490, double back4_51491, Value tightest_51492, Value g_51449, Value i_51450, Value solid3_51484) { Globals& G = *now_; 
Value rec_51493 = Value(array()); Value q2_51494 = ({ Value t110867 = element(G.YARD_863, V3_51489); Value t110868 = get(i_51450, NM(64), SITE(74323)); f714(g_51449, t110867, t110868, solid3_51484, Value(far6_51490), back4_51491, tightest_51492, rec_51493, Value(less(get(g_51449, NM(836), SITE(74324)), Value(6.0), 1))); });
return (({ Value t110870 = get(q2_51494, NM(840), SITE(74325)); equal(t110870, ({ 0.0; undefined; })); }) ? null : ({ Obj* t110869 = object(5); copyInto(t110869, q2_51494); t110869->put(NM(168), rec_51493); t110869->put(NM(484), V3_51489); t110869->put(NM(2531), tightest_51492); t110869->put(NM(513), Value(back4_51491)); Value{t110869}; }));
}
// behind 28034
Value w7888(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value g_51536 = c[0]; Value i_51537 = c[1]; Value things20_51538 = c[2]; Value m3_51539 = c[3]; 
Value b_51540 = ({ const Value t110925 = self; ({ const Value t110926[] = {g_51536, i_51537, m3_51539}; invoke(t110925, NM(530), SITE(74391), t110926, uint32_t(3)); }); });
return Value(!truthy(({ const Value t110927 = things20_51538; ({ const Value t110928[] = {Value(function(w7889, "", 1, {b_51540}, 2))}; invoke(t110927, NM(8), SITE(74392), t110928, uint32_t(1)); }); })));
}
// function 32690
static Sleeper g7979(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_51797 = c[0]; 
(void)({ const Value t111993 = S37_51797; ({ const Value t111994[] = {TX(1797), get(S37_51797, NM(0), SITE(75195)), add(get(S37_51797, NM(88), SITE(75196)), Value(0.1))}; invoke(t111993, NM(909), SITE(75197), t111994, uint32_t(3)); }); });
Value side7_51798 = ({ const Value t111995 = S37_51797; ({ const Value t111996[] = {TX(35), TX(32)}; invoke(t111995, NM(901), SITE(75198), t111996, uint32_t(2)); }); }); Value a2_51799 = ({ const Value t111997 = S37_51797; ({ const Value t111998[] = {({ const Value t111999 = S37_51797; ({ const Value t112000[] = {TX(16), TX(663)}; invoke(t111999, NM(901), SITE(75199), t112000, uint32_t(2)); }); }), side7_51798}; invoke(t111997, NM(902), SITE(75200), t111998, uint32_t(2)); }); }); Value b_51800 = ({ const Value t112001 = S37_51797; ({ const Value t112002[] = {({ const Value t112003 = S37_51797; ({ const Value t112004[] = {TX(662), TX(877)}; invoke(t112003, NM(901), SITE(75201), t112004, uint32_t(2)); }); }), side7_51798}; invoke(t112001, NM(902), SITE(75202), t112002, uint32_t(2)); }); });
(void)({ const Value t112005 = b_51800; const Value t112007 = get(t112005, NM(0), SITE(75203)); const double t112008 = (num(t112007) - (num(get(b_51800, NM(96), SITE(75204))) * 0.9)); set(t112005, NM(0), Value(t112008), SITE(75205)); t112008; });
(void)(co_await Each{({ const Value t112009 = S37_51797; ({ const Value t112010[] = {({ const Value t112011 = a2_51799; ({ const Value t112012[] = {Value((num(get(S37_51797, NM(0), SITE(75206))) - 0.45)), get(S37_51797, NM(88), SITE(75207))}; invoke(t112011, NM(900), SITE(75208), t112012, uint32_t(2)); }); }), ({ const Value t112013 = b_51800; ({ const Value t112014[] = {add(get(S37_51797, NM(0), SITE(75209)), Value(0.35)), get(S37_51797, NM(88), SITE(75210))}; invoke(t112013, NM(900), SITE(75211), t112014, uint32_t(2)); }); })}; invoke(t112009, NM(240), SITE(75212), t112010, uint32_t(2)); }); })});
(void)({ const double t112016 = ({ const double t112015 = 1.0; set(b_51800, NM(96), Value(t112015), SITE(75213)); t112015; }); set(a2_51799, NM(96), Value(t112016), SITE(75214)); t112016; });
(void)({ const Value t112018 = ({ const Value t112017 = TX(857); set(b_51800, NM(438), t112017, SITE(75215)); t112017; }); set(a2_51799, NM(438), t112018, SITE(75216)); t112018; });
{ double i_51801 = 0.0;
for (; (i_51801 < 4.0); (i_51801 = (i_51801 + 1.0))) {
{
(void)(co_await Each{({ const Value t112020 = S37_51797; ({ const Value t112021[] = {({ const Value t112022 = a2_51799; ({ const Value t112023[] = {({ const Value t112024 = S37_51797; ({ const Value t112025[] = {TX(1001), TX(857), TX(1157), TX(1000)}; invoke(t112024, NM(901), SITE(75217), t112025, uint32_t(4)); }); }), ({ const Value t112026 = S37_51797; ({ const Value t112027[] = {Value(5.0), Value(9.0)}; invoke(t112026, NM(97), SITE(75218), t112027, uint32_t(2)); }); }), made(SHAPE(98), {({ const Value t112028 = S37_51797; ({ const Value t112029[] = {TX(667), TX(614)}; invoke(t112028, NM(901), SITE(75219), t112029, uint32_t(2)); }); })})}; invoke(t112022, NM(904), SITE(75220), t112023, uint32_t(3)); }); }), ({ const Value t112030 = b_51800; ({ const Value t112031[] = {({ const Value t112032 = S37_51797; ({ const Value t112033[] = {TX(1001), TX(857), TX(1157)}; invoke(t112032, NM(901), SITE(75221), t112033, uint32_t(3)); }); }), ({ const Value t112034 = S37_51797; ({ const Value t112035[] = {Value(5.0), Value(9.0)}; invoke(t112034, NM(97), SITE(75222), t112035, uint32_t(2)); }); })}; invoke(t112030, NM(904), SITE(75223), t112031, uint32_t(2)); }); })}; invoke(t112020, NM(240), SITE(75224), t112021, uint32_t(2)); }); })});
if (truthy(({ const Value t112036 = S37_51797; ({ const Value t112037[] = {Value(0.3)}; invoke(t112036, NM(584), SITE(75225), t112037, uint32_t(1)); }); }))) {
(void)({ const Value t112038 = S37_51797; ({ const Value t112039[] = {TX(1025), Value((-24.0)), b_51800}; invoke(t112038, NM(884), SITE(75226), t112039, uint32_t(3)); }); });
}
}
} }
(void)({ const double t112041 = ({ const double t112040 = 0.0; set(b_51800, NM(438), Value(t112040), SITE(75227)); t112040; }); set(a2_51799, NM(438), Value(t112041), SITE(75228)); t112041; });
(void)(co_await Each{({ const Value t112042 = S37_51797; ({ const Value t112043[] = {({ const Value t112044 = a2_51799; invoke(t112044, NM(906), SITE(75229), nullptr, uint32_t(0)); }), ({ const Value t112045 = b_51800; invoke(t112045, NM(906), SITE(75230), nullptr, uint32_t(0)); })}; invoke(t112042, NM(240), SITE(75231), t112043, uint32_t(2)); }); })});
co_return undefined;
}
Value w7979(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g7979(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 33271
Value w8027(const Call& c) { (void)c;   const Value S37_51937 = c.fn->held_()[0];  Value b_51952 = c[0]; 
return ({ const Value t113216 = Value(function(w8028, "", 0, {b_51952, S37_51937}, 0)); call(t113216, undefined, nullptr, uint32_t(0)); });
}
// function 34684
Value w8115(const Call& c) { (void)c;     Value q2_52247 = c[0]; 
return Value(!truthy(get(q2_52247, NM(840), SITE(77017))));
}
// function 35126
Value w8195(const Call& c) { Globals& G = *now_; (void)c;   const Value x_52458 = c.fn->held_()[0]; const Value h4_52462 = c.fn->held_()[1]; const Value z_52459 = c.fn->held_()[2];  Value b_52464 = c[0]; 
return Value(((({ Value t115178 = get(get(b_52464, NM(75), SITE(77736)), NM(93), SITE(77737)); equal(t115178, ({ 0.0; undefined; })); }) && ({ Value t115180 = ({ const Value t115179[] = {Value((num(get(get(b_52464, NM(75), SITE(77738)), NM(0), SITE(77739))) - num(x_52458)))}; call(G.abs7_1024, undefined, t115179, uint32_t(1)); }); less(t115180, add(get(b_52464, NM(30), SITE(77740)), h4_52462), 0); })) && ({ Value t115182 = ({ const Value t115181[] = {Value((num(get(get(b_52464, NM(75), SITE(77741)), NM(88), SITE(77742))) - num(z_52459)))}; call(G.abs7_1024, undefined, t115181, uint32_t(1)); }); less(t115182, add(get(b_52464, NM(768), SITE(77743)), Value(0.22)), 0); })));
}
// function 35201
Value w8207(const Call& c) { Globals& G = *now_; (void)c;   Box* z0_52517 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* x02_52516 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  const Value t115348 = listOf(c[0]); Value zb_52536 = element(t115348, 0.0); Value a3_52537 = element(t115348, 1.0); Value b_52538 = element(t115348, 2.0); 
return Value(((less(({ const Value t115349[] = {Value((num(zb_52536) - num(z0_52517->v)))}; call(G.abs7_1024, undefined, t115349, uint32_t(1)); }), Value(1.0), 0) && less(x02_52516->v, a3_52537, 1)) && less(x02_52516->v, b_52538, 0)));
}
// function 35308
Value w8232(const Call& c) { (void)c;     Value v_52597 = c[0]; 
return ({ const Value t115483 = ({ const Value t115481 = Value(Jround((num(v_52597) * 0.62))); ({ const Value t115482[] = {Value(16.0)}; invoke(t115481, NM(968), SITE(77993), t115482, uint32_t(1)); }); }); ({ const Value t115484[] = {Value(2.0), TX(33)}; invoke(t115483, NM(969), SITE(77994), t115484, uint32_t(2)); }); });
}
// draw 36911
Value w8335(const Call& c) { Globals& G = *now_; (void)c;   const Value k_53313 = c.fn->held_()[0];  Value c2_53314 = c[0]; Value x_53315 = c[1]; Value y_53316 = c[2]; Value m3_53317 = c[3]; Value o_53318 = c[4]; 
return f1450(c2_53314, k_53313, x_53315, y_53316, m3_53317, ({ Obj* t116912 = object(2); copyInto(t116912, o_53318); t116912->put(NM(976), ({ const Value t116913[] = {element(G.WILD2_1064, k_53313), get(o_53318, NM(256), SITE(78893)), made(SHAPE(1436), {get(o_53318, NM(204), SITE(78894)), ({ const Value t116915 = get(o_53318, NM(1003), SITE(78895)); !truthy(t116915) ? t116915 : ({ Obj* t116914 = object(2); copyInto(t116914, get(element(G.WILD2_1064, k_53313), NM(156), SITE(78896))); copyInto(t116914, get(o_53318, NM(1003), SITE(78897))); Value{t116914}; }); })})}; call(G.tint2_1068, undefined, t116913, uint32_t(3)); })); Value{t116912}; }));
}
// lamp2 38357
Value w8383(const Call& c) { Globals& G = *now_; (void)c;     Value f3_53531 = c[0]; Value dim11_53532 = c[1]; 
double up6_53533 = ({ double t117348 = std::sin(({ Value t117347 = ({ const Value t117346[] = {add(f3_53531, Value(38.0)), Value(0.0), Value(90.0)}; call(G.clamp6_1094, undefined, t117346, uint32_t(3)); }); (num(t117347) * G.RAD3_1093); })); (t117348 / std::sin((48.0 * G.RAD3_1093))); }); Value seen2_53534 = ({ const Value t117349[] = {Value((2.0 * num(f3_53531)))}; call(G.round3_1099, undefined, t117349, uint32_t(1)); }); double coat3_53535 = ({ double t117352 = (0.05 + (0.15 * num(({ const Value t117350[] = {Value(5.0), Value(14.0), f3_53531}; call(G.soft2_1095, undefined, t117350, uint32_t(3)); })))); (t117352 + (0.3 * Jpow(std::sin(({ double t117351 = Jmax(0.0, (num(f3_53531) - 3.0)); (t117351 * G.RAD3_1093); })), 2.0))); });
return listed({({ const Value t117353[] = {Value(({ double t117355 = (coat3_53535 * num(seen2_53534)); (t117355 + (0.08 * num(({ const Value t117354[] = {Value(20.0), Value(70.0), f3_53531}; call(G.soft2_1095, undefined, t117354, uint32_t(3)); })))); })), Value(0.0), Value(0.7)}; call(G.clamp6_1094, undefined, t117353, uint32_t(3)); }), ({ const Value t117356[] = {Value(({ double t117360 = ((up6_53533 < 1.0) ? (((1.0 - up6_53533) * 0.82) * num(dim11_53532)) : 0.0); (t117360 + ({ double t117359 = (0.1 * (1.0 - num(({ const Value t117357[] = {Value(0.03), Value(0.3), seen2_53534}; call(G.soft2_1095, undefined, t117357, uint32_t(3)); })))); (t117359 * num(({ const Value t117358[] = {Value((-24.0)), Value((-4.0)), f3_53531}; call(G.soft2_1095, undefined, t117358, uint32_t(3)); }))); })); })), Value(0.0), Value(0.85)}; call(G.clamp6_1094, undefined, t117356, uint32_t(3)); })});
}
// draw 38598
Value w8394(const Call& c) { Globals& G = *now_; (void)c;     Value x_53617 = c[0]; Value w_53618 = c[1]; Value h4_53619 = c[2]; Value r_53620 = c[3]; 
Value g_53621 = ({ const Value t117480 = x_53617; ({ const Value t117481[] = {Value(0.0), Value(0.0), Value(0.0), h4_53619}; invoke(t117480, NM(233), SITE(79359), t117481, uint32_t(4)); }); });
(void)({ const Value t117482 = listed({listed({TX(6610), Value(0.0)}), listed({TX(6611), Value(0.35)}), listed({TX(6612), Value(0.6)}), listed({TX(5786), Value(0.8)}), listed({TX(6613), Value(1.0)})}); ({ const Value t117483[] = {Value(function(w8395, "", 1, {g_53621}, 2))}; invoke(t117482, NM(12), SITE(79360), t117483, uint32_t(1)); }); });
(void)({ const Value t117484 = g_53621; set(x_53617, NM(49), t117484, SITE(79361)); t117484; });
(void)({ const Value t117485 = x_53617; ({ const Value t117486[] = {Value(0.0), Value(0.0), w_53618, h4_53619}; invoke(t117485, NM(243), SITE(79362), t117486, uint32_t(4)); }); });
(void)({ const Value t117487[] = {x_53617, w_53618, h4_53619, Value(0.82), Value(0.1), TX(6614), r_53620}; call(G.hills_1118, undefined, t117487, uint32_t(7)); });
(void)({ const Value t117488[] = {x_53617, w_53618, h4_53619, Value(0.92), Value(0.08), TX(6615), r_53620}; call(G.hills_1118, undefined, t117488, uint32_t(7)); });
return undefined;
}
// mesh 43229
Value w8475(const Call& c) { Globals& G = *now_; (void)c;      
return G.mesh_1421;
}
// function 43625
Value w8614(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[10];  const double S03_54021 = num(c.fn->held_()[0]); const Value on13_54044 = c.fn->held_()[1]; const Value near13_54030 = c.fn->held_()[2]; const Value far6_54031 = c.fn->held_()[3]; const Value j_54017 = c.fn->held_()[4]; const Value area5_54027 = c.fn->held_()[5]; const Value soil_54112 = c.fn->held_()[6]; const Value free4_54029 = c.fn->held_()[7]; const Value N8_54022 = c.fn->held_()[8]; const Value out9_54018 = c.fn->held_()[9];  Value h4_54172 = c[0]; 
double X_54173 = (S03_54021 + ({ Value t118653 = ({ const Value t118652[] = {Value(0.0)}; call(h4_54172, undefined, t118652, uint32_t(1)); }); (num(t118653) * G.CELL7_1182); })); double l_54174 = (2.5 + (9.0 * Jpow(num(({ const Value t118654[] = {Value(1.0)}; call(h4_54172, undefined, t118654, uint32_t(1)); })), 1.5))); double side7_54175 = (less(({ const Value t118655[] = {Value(2.0)}; call(h4_54172, undefined, t118655, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0)); double d_54176 = (0.16 + (0.36 * num(({ const Value t118656[] = {Value(3.0)}; call(h4_54172, undefined, t118656, uint32_t(1)); }))));
if (truthy(f8603(Value(X_54173), Value((X_54173 + l_54174)), free4_54029, N8_54022))) {
(void)({ const Value t118657 = self; ({ const Value t118658[] = {Value(X_54173), Value(l_54174), Value(d_54176), Value(side7_54175), near13_54030, far6_54031, j_54017, ({ const Value t118659[] = {Value(4.0)}; call(h4_54172, undefined, t118659, uint32_t(1)); }), Value(function(w8615, "", 1, {area5_54027, soil_54112, out9_54018}, 2))}; invoke(t118657, NM(2744), SITE(79951), t118658, uint32_t(9)); }); });
}
return undefined;
}
// function 44305
Value w8686(const Call& c) { Globals& G = *now_; (void)c;   const Value lean5_54743 = c.fn->held_()[0]; const Value s2_54741 = c.fn->held_()[1]; const Value ph_54739 = c.fn->held_()[2]; const Value s22_54742 = c.fn->held_()[3]; const Value W8_54737 = c.fn->held_()[4];  Value x_54744 = c[0]; Value y_54745 = c[1]; 
double X_54746 = (num(x_54744) - (num(lean5_54743) * (num(y_54745) - 0.5))); Value m3_54747 = ({ const Value t119472[] = {add(Value((X_54746 * 0.55)), s2_54741), Value(({ double t119473 = (num(y_54745) * 0.8); (t119473 + (num(ph_54739) * 0.05)); }))}; call(G.fb_1220, undefined, t119472, uint32_t(2)); }); Value f3_54748 = ({ const Value t119474[] = {add(Value((X_54746 * 1.6)), s22_54742), Value(({ double t119475 = (num(y_54745) * 2.6); (t119475 + (num(ph_54739) * 0.08)); }))}; call(G.fb_1220, undefined, t119474, uint32_t(2)); }); Value g_54749 = ({ const Value t119476[] = {add(Value((X_54746 * 4.2)), s2_54741), Value((num(y_54745) * 5.5))}; call(G.fb_1220, undefined, t119476, uint32_t(2)); }); double u_54750 = (((num(x_54744) / num(W8_54737)) - 0.5) * 2.0); double v_54751 = ((num(y_54745) - 0.48) * 2.0);
(void)(G.A_1222 = ({ const Value t119477[] = {Value(({ double t119479 = ({ double t119478 = (((0.62 - ((0.62 * u_54750) * u_54750)) - ((0.95 * v_54751) * v_54751)) + (1.05 * num(m3_54747))); (t119478 + (0.55 * num(f3_54748))); }); (t119479 + (0.22 * num(g_54749))); })), Value(0.16), Value(0.95)}; call(G.ease_28, undefined, t119477, uint32_t(3)); }));
(void)(G.H2_1223 = Value(({ double t119480 = (0.1 * num(m3_54747)); (t119480 + (0.05 * num(f3_54748))); })));
(void)(G.O_1224 = Value(((0.42 - (0.25 * v_54751)) + (0.3 * num(f3_54748)))));
return undefined;
}
// function 44386
Value w8700(const Call& c) { Globals& G = *now_; (void)c;   const double ca_54861 = num(c.fn->held_()[0]); const double sa_54862 = num(c.fn->held_()[1]); const Value s0_54863 = c.fn->held_()[2]; const Value s1_54864 = c.fn->held_()[3]; const Value ph_54857 = c.fn->held_()[4]; const Value torn_54865 = c.fn->held_()[5]; const Value p_54859 = c.fn->held_()[6]; const Value gap3_54866 = c.fn->held_()[7];  Value U2_54867 = c[0]; Value Z6_54868 = c[1]; Value lod_54869 = c[2]; 
double x_54870 = ({ double t119591 = (num(U2_54867) * ca_54861); (t119591 + (num(Z6_54868) * sa_54862)); }); double y_54871 = ({ double t119592 = ((-num(U2_54867)) * sa_54862); (t119592 + (num(Z6_54868) * ca_54861)); }); Value m3_54872 = ({ const Value t119593[] = {add(Value((x_54870 * 0.05)), s0_54863), ({ Value t119594 = add(Value((y_54871 * 0.05)), s1_54864); add(t119594, Value((num(ph_54857) * 0.005))); })}; call(G.fb_1220, undefined, t119593, uint32_t(2)); }); double w_54873 = (0.1 * num(m3_54872)); Value n3_54874 = ({ const Value t119595[] = {add(add(Value(((x_54870 * 0.125) * num(torn_54865))), s1_54864), Value(w_54873)), Value(((y_54871 * 0.135) + w_54873))}; call(G.fb_1220, undefined, t119595, uint32_t(2)); }); Value g_54875 = ({ const Value t119596[] = {({ Value t119597 = add(add(Value((x_54870 * 0.15)), s0_54863), Value((0.5 * w_54873))); add(t119597, Value((0.06 * num(n3_54874)))); }), ({ Value t119598 = add(Value((y_54871 * 0.17)), s1_54864); add(t119598, Value((0.06 * num(n3_54874)))); })}; call(G.wo_1221, undefined, t119596, uint32_t(2)); }); Value g2_54876 = ({ const Value t119599[] = {({ Value t119600 = add(Value((x_54870 * 0.36)), s1_54864); add(t119600, Value((0.05 * num(n3_54874)))); }), ({ Value t119601 = add(Value((y_54871 * 0.4)), s0_54863); add(t119601, Value((0.05 * num(n3_54874)))); })}; call(G.wo_1221, undefined, t119599, uint32_t(2)); }); Value f3_54877 = ({ const Value t119602[] = {Value(((x_54870 * 0.44) + (0.12 * num(n3_54874)))), add(Value((y_54871 * 0.52)), s0_54863)}; call(G.fb_1220, undefined, t119602, uint32_t(2)); }); Value e_54878 = ({ const Value t119603[] = {add(Value((x_54870 * 1.25)), s1_54864), Value((y_54871 * 1.5))}; call(G.fb_1220, undefined, t119603, uint32_t(2)); }); double d_54879 = ({ double t119612 = ({ double t119610 = ({ double t119604 = (truthy(get(p_54859, NM(542), SITE(80055))) ? 0.66 : 0.56); (t119604 + (1.15 * num(m3_54872))); }); (t119610 + ({ double t119609 = ({ double t119607 = ({ double t119605 = (0.66 * num(n3_54874)); (t119605 + (0.72 * (num(g_54875) - 0.52))); }); (t119607 + ({ double t119606 = (0.26 * num(lod_54869)); (t119606 * (num(g2_54876) - 0.5)); })); }); (t119609 * num(({ const Value t119608[] = {Value(0.45), Value(1.0), lod_54869}; call(G.mix_26, undefined, t119608, uint32_t(3)); }))); })); }); (t119612 + ((({ double t119611 = (0.22 * num(f3_54877)); (t119611 + ((0.09 * num(e_54878)) * num(lod_54869))); }) * num(lod_54869)) * num(lod_54869))); });
Value k_54880 = Value(1.0);
if (truthy(get(p_54859, NM(542), SITE(80056)))) {
{
double t_54881 = (1.0 / num(Z6_54868));
(void)(k_54880 = ({ const Value t119613[] = {Value(({ double t119618 = ({ double t119616 = ({ double t119615 = (t_54881 - num(get(p_54859, NM(542), SITE(80057)))); (t119615 - (0.06 * num(({ const Value t119614[] = {Value((((num(U2_54867) * t_54881) * 0.55) + 0.31)), Value(0.4)}; call(G.fb_1220, undefined, t119614, uint32_t(2)); })))); }); (t119616 - (0.016 * num(n3_54874))); }); (t119618 - (({ double t119617 = (0.02 * num(f3_54877)); (t119617 + (0.012 * num(e_54878))); }) * num(lod_54869))); })), Value((-0.006)), Value(0.034)}; call(G.ease_28, undefined, t119613, uint32_t(3)); }));
}
}
(void)(G.A_1222 = Value(({ Value t119623 = ({ const Value t119619[] = {Value(({ Value t119622 = ({ const Value t119620[] = {Value(d_54879), Value((num(gap3_54866) - 0.16)), add(gap3_54866, Value(0.34))}; call(G.ease_28, undefined, t119620, uint32_t(3)); }); (num(t119622) * (0.6 + (0.4 * num(({ const Value t119621[] = {Value(d_54879), Value(0.15), Value(0.62)}; call(G.ease_28, undefined, t119621, uint32_t(3)); }))))); }))}; call(G.clamp_25, undefined, t119619, uint32_t(1)); }); (num(t119623) * num(k_54880)); })));
(void)(G.H2_1223 = Value(((0.16 * d_54879) * num(lod_54869))));
(void)(G.O_1224 = ({ const Value t119624[] = {({ Value t119626 = ({ const Value t119625[] = {Value(d_54879), Value(0.1), Value(0.92)}; call(G.ease_28, undefined, t119625, uint32_t(3)); }); add(t119626, Value(((0.1 * num(f3_54877)) * num(lod_54869)))); })}; call(G.clamp_25, undefined, t119624, uint32_t(1)); }));
return undefined;
}
// function 44900
Value w8715(const Call& c) { (void)c;     const Value t119727 = listOf(c[0]); Value z_54956 = element(t119727, 0.0); Value gap3_54957 = element(t119727, 1.0); Value w_54958 = element(t119727, 2.0); Value h4_54959 = element(t119727, 3.0); 
return made(SHAPE(1481), {TX(6664), z_54956, gap3_54957, w_54958, h4_54959, listed({Value(5200.0), Value(9200.0)}), Value(1.0), Value(0.85)});
}
// air 45825
Value w8761(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_55183 = c[0]; Value s2_55184 = c[1]; Value t_55185 = c[2]; 
(void)({ const Value t120540 = (truthy(get(o_55183, NM(432), SITE(80923))) ? ({ const Value t120539 = get(o_55183, NM(471), SITE(80921)); !t120539.none() ? t120539 : Value(0.0); }) : get(o_55183, NM(83), SITE(80922))); set(o_55183, NM(67), t120540, SITE(80924)); t120540; });
{
Value q2_55196 = ({ const Value t120541 = get(self, NM(101), SITE(80925)); ({ const Value t120542[] = {s2_55184, t_55185}; invoke(t120541, NM(388), SITE(80926), t120542, uint32_t(2)); }); });
(void)({ const Value t120543 = element(q2_55196, 1.0); set(o_55183, NM(96), t120543, SITE(80927)); t120543; });
(void)({ const Value t120544 = element(q2_55196, 2.0); set(o_55183, NM(739), t120544, SITE(80928)); t120544; });
}
Value F6_55186 = ({ const Value t120545 = self; ({ const Value t120546[] = {get(self, NM(921), SITE(80929)), s2_55184, t_55185, o_55183, get(self, NM(1370), SITE(80930))}; invoke(t120545, NM(1418), SITE(80931), t120546, uint32_t(5)); }); });
Value mixS_55187 = null;
if (less(get(self, NM(834), SITE(80932)), Value(1.0), 0)) {
{
Value G15_55197 = ({ const Value t120547 = self; ({ const Value t120548[] = {get(self, NM(1182), SITE(80933)), s2_55184, t_55185, o_55183, get(self, NM(779), SITE(80934))}; invoke(t120547, NM(1418), SITE(80935), t120548, uint32_t(5)); }); }); Value u_55198 = get(self, NM(834), SITE(80936));
for (Walk t120549(G.KEYS_1293); t120549.next();) { Value k_55201 = t120549.now();
(void)({ const Value t120554 = ({ const Value t120550[] = {element(G15_55197, k_55201), element(F6_55186, k_55201), ((equal(k_55201, TX(6681)) || equal(k_55201, TX(6682))) ? ({ const Value t120551[] = {u_55198, Value(0.25), Value(1.0)}; call(G.ease_28, undefined, t120551, uint32_t(3)); }) : (equal(k_55201, TX(6680)) ? ({ const Value t120552[] = {u_55198, Value(0.0), Value(0.7)}; call(G.ease_28, undefined, t120552, uint32_t(3)); }) : ({ const Value t120553[] = {u_55198, Value(0.0), Value(1.0)}; call(G.ease_28, undefined, t120553, uint32_t(3)); })))}; call(G.mix_26, undefined, t120550, uint32_t(3)); }); put(F6_55186, k_55201, t120554); t120554; });
}
(void)({ const Value t120556 = ({ const Value t120555[] = {get(G15_55197, NM(343), SITE(80937)), get(F6_55186, NM(343), SITE(80938)), u_55198}; call(G.mix_26, undefined, t120555, uint32_t(3)); }); set(F6_55186, NM(343), t120556, SITE(80939)); t120556; });
Value own8_55199 = get(F6_55186, NM(84), SITE(80940));
(void)({ const Value t120559 = ({ const Value t120557[] = {get(G15_55197, NM(84), SITE(80941)), get(F6_55186, NM(84), SITE(80942)), ({ const Value t120558[] = {u_55198, Value(0.0), Value(1.0)}; call(G.ease_28, undefined, t120558, uint32_t(3)); })}; call(G.mix_26, undefined, t120557, uint32_t(3)); }); set(F6_55186, NM(84), t120559, SITE(80943)); t120559; });
(void)(mixS_55187 = ({ const Value t120560[] = {Value((1.0 - num(({ const Value t120561[] = {get(G15_55197, NM(84), SITE(80944)), Value(0.2), Value(2.8)}; call(G.ease_28, undefined, t120561, uint32_t(3)); })))), Value((1.0 - num(({ const Value t120562[] = {own8_55199, Value(0.2), Value(2.8)}; call(G.ease_28, undefined, t120562, uint32_t(3)); })))), ({ const Value t120563[] = {u_55198, Value(0.0), Value(1.0)}; call(G.ease_28, undefined, t120563, uint32_t(3)); })}; call(G.mix_26, undefined, t120560, uint32_t(3)); }));
double d_55200 = ({ Value t120564 = get(F6_55186, NM(96), SITE(80945)); (num(t120564) - num(get(G15_55197, NM(96), SITE(80946)))); });
(void)(d_55200 = ({ double t120565 = d_55200; (t120565 - ((2.0 * M_PI) * Jround(((d_55200 / 2.0) / M_PI)))); }));
(void)({ const Value t120567 = ({ Value t120566 = get(G15_55197, NM(96), SITE(80947)); add(t120566, Value((d_55200 * num(u_55198)))); }); set(F6_55186, NM(96), t120567, SITE(80948)); t120567; });
}
}
if ((less(element(get(self, NM(2768), SITE(80949)), 1.0), Value(0.001), 1) && !equal(get(self, NM(921), SITE(80950)), TX(6667)))) {
{
double u_55202 = ({ double t120571 = ({ Value t120569 = element(get(self, NM(2768), SITE(80951)), 1.0); (num(t120569) * (1.0 - num(({ const Value t120568[] = {get(F6_55186, NM(83), SITE(80952)), Value(0.02), Value(0.3)}; call(G.ease_28, undefined, t120568, uint32_t(3)); })))); }); (t120571 * (1.0 - num(({ const Value t120570[] = {get(F6_55186, NM(175), SITE(80953)), Value(0.0), Value(0.3)}; call(G.ease_28, undefined, t120570, uint32_t(3)); })))); }); Value c2_55203 = element(get(self, NM(2768), SITE(80954)), 0.0);
(void)({ const Value t120573 = ({ const Value t120572[] = {get(F6_55186, NM(171), SITE(80955)), c2_55203, Value(u_55202)}; call(G.mix_26, undefined, t120572, uint32_t(3)); }); set(F6_55186, NM(171), t120573, SITE(80956)); t120573; });
(void)({ const Value t120576 = ({ const Value t120574[] = {get(F6_55186, NM(1235), SITE(80957)), ({ const Value t120575[] = {Value(((num(c2_55203) * 1.25) - 0.3))}; call(G.clamp_25, undefined, t120575, uint32_t(1)); }), Value(u_55202)}; call(G.mix_26, undefined, t120574, uint32_t(3)); }); set(F6_55186, NM(1235), t120576, SITE(80958)); t120576; });
(void)({ const Value t120579 = ({ const Value t120577[] = {get(F6_55186, NM(1236), SITE(80959)), ({ const Value t120578[] = {Value((num(c2_55203) * 0.8))}; call(G.clamp_25, undefined, t120578, uint32_t(1)); }), Value(u_55202)}; call(G.mix_26, undefined, t120577, uint32_t(3)); }); set(F6_55186, NM(1236), t120579, SITE(80960)); t120579; });
(void)({ const Value t120582 = ({ const Value t120580[] = {get(F6_55186, NM(445), SITE(80961)), ({ const Value t120581[] = {Value((1.12 - (0.95 * num(c2_55203))))}; call(G.clamp_25, undefined, t120581, uint32_t(1)); }), Value(u_55202)}; call(G.mix_26, undefined, t120580, uint32_t(3)); }); set(F6_55186, NM(445), t120582, SITE(80962)); t120582; });
(void)({ const Value t120585 = ({ const Value t120583[] = {get(F6_55186, NM(275), SITE(80963)), ({ const Value t120584[] = {Value((1.05 - (0.8 * num(c2_55203))))}; call(G.clamp_25, undefined, t120584, uint32_t(1)); }), Value(u_55202)}; call(G.mix_26, undefined, t120583, uint32_t(3)); }); set(F6_55186, NM(275), t120585, SITE(80964)); t120585; });
}
}
Value g_55188 = get(self, NM(342), SITE(80965)); bool in__55189 = !!truthy(get(o_55183, NM(432), SITE(80966))); Value T4_55190 = (less(get(F6_55186, NM(84), SITE(80971)), Value(3.0), 1) ? Value(({ Value t120588 = get(F6_55186, NM(84), SITE(80967)); (num(t120588) - ({ double t120587 = (0.7 * (num(get(F6_55186, NM(84), SITE(80968))) - 3.0)); (t120587 * num(({ const Value t120586[] = {get(g_55188, NM(2776), SITE(80969)), Value(0.0), Value(3.0)}; call(G.ease_28, undefined, t120586, uint32_t(3)); }))); })); })) : get(F6_55186, NM(84), SITE(80970))); Value snowy7_55191 = ({ const Value t120590 = mixS_55187; !t120590.none() ? t120590 : Value((1.0 - num(({ const Value t120589[] = {T4_55190, Value(0.2), Value(2.8)}; call(G.ease_28, undefined, t120589, uint32_t(3)); })))); }); double w10_55192 = ({ Value t120592 = get(F6_55186, NM(245), SITE(80972)); (num(t120592) * (1.0 + ({ Value t120591 = get(self, NM(201), SITE(80973)); (num(t120591) * (0.22 + (0.4 * num(get(F6_55186, NM(1238), SITE(80974)))))); }))); }); double along3_55193 = std::cos(({ Value t120593 = get(F6_55186, NM(96), SITE(80975)); (num(t120593) - num(get(o_55183, NM(390), SITE(80976)))); }));
(void)({ const Value t120594 = get(o_55183, NM(84), SITE(80977)); set(o_55183, NM(1611), t120594, SITE(80978)); t120594; });
(void)({ const Value t120595 = T4_55190; set(o_55183, NM(84), t120595, SITE(80979)); t120595; });
(void)({ const double t120597 = ({ Value t120596 = get(o_55183, NM(466), SITE(80980)); (num(t120596) / (287.05 * num(add(T4_55190, Value(273.15))))); }); set(o_55183, NM(467), Value(t120597), SITE(80981)); t120597; });
(void)({ const Value t120598 = get(F6_55186, NM(171), SITE(80982)); set(o_55183, NM(171), t120598, SITE(80983)); t120598; });
(void)({ const Value t120599 = get(F6_55186, NM(343), SITE(80984)); set(o_55183, NM(343), t120599, SITE(80985)); t120599; });
for (Walk t120600(G.LAY_1292); t120600.next();) { Value k_55204 = t120600.now();
(void)({ const Value t120601 = element(F6_55186, k_55204); put(o_55183, k_55204, t120601); t120601; });
}
(void)({ const Value t120602 = get(F6_55186, NM(1129), SITE(80986)); set(o_55183, NM(1162), t120602, SITE(80987)); t120602; });
(void)({ const Value t120605 = ({ const Value t120603 = self; ({ const Value t120604[] = {s2_55184}; invoke(t120603, NM(402), SITE(80988), t120604, uint32_t(1)); }); }); set(o_55183, NM(402), t120605, SITE(80989)); t120605; });
(void)({ const double t120609 = ({ double t120608 = (60.0 + (60.0 * num(get(F6_55186, NM(1129), SITE(80990))))); (t120608 + (45.0 * num(({ const Value t120606[] = {get(self, NM(86), SITE(80991)), Value(114.0), Value(({ double t120607 = (num(s2_55184) / 5200.0); (t120607 + (num(t_55185) * 0.5)); }))}; call(G.noise_30, undefined, t120606, uint32_t(3)); })))); }); set(o_55183, NM(2781), Value(t120609), SITE(80992)); t120609; });
Value above2_55194 = ({ const Value t120610[] = {Value(({ Value t120611 = get(o_55183, NM(344), SITE(80993)); (num(t120611) - num(get(o_55183, NM(402), SITE(80994)))); })), Value((num(get(o_55183, NM(2781), SITE(80995))) * 0.75)), Value((num(get(o_55183, NM(2781), SITE(80996))) * 1.15))}; call(G.ease_28, undefined, t120610, uint32_t(3)); });
(void)({ const double t120613 = (in__55189 ? 0.0 : ({ Value t120612 = get(F6_55186, NM(1129), SITE(80997)); (num(t120612) * (1.0 - (0.97 * num(above2_55194)))); })); set(o_55183, NM(1129), Value(t120613), SITE(80998)); t120613; });
(void)({ const Value t120614 = (in__55189 ? Value(0.0) : get(F6_55186, NM(175), SITE(80999))); set(o_55183, NM(175), t120614, SITE(81000)); t120614; });
(void)({ const Value t120615 = (in__55189 ? Value(0.0) : get(F6_55186, NM(1237), SITE(81001))); set(o_55183, NM(1237), t120615, SITE(81002)); t120615; });
(void)({ const Value t120616 = get(F6_55186, NM(1146), SITE(81003)); set(o_55183, NM(1146), t120616, SITE(81004)); t120616; });
(void)({ const Value t120617 = get(F6_55186, NM(1329), SITE(81005)); set(o_55183, NM(1329), t120617, SITE(81006)); t120617; });
(void)({ const Value t120619 = ({ const Value t120618[] = {Value(((num(get(F6_55186, NM(245), SITE(81007))) - 8.0) / 24.0))}; call(G.clamp_25, undefined, t120618, uint32_t(1)); }); set(o_55183, NM(1163), t120619, SITE(81008)); t120619; });
(void)({ const Value t120620 = get(F6_55186, NM(1238), SITE(81009)); set(o_55183, NM(1238), t120620, SITE(81010)); t120620; });
(void)({ const Value t120621 = get(F6_55186, NM(429), SITE(81011)); set(o_55183, NM(429), t120621, SITE(81012)); t120621; });
(void)({ const Value t120622 = snowy7_55191; set(o_55183, NM(870), t120622, SITE(81013)); t120622; });
(void)({ const Value t120623 = (in__55189 ? Value(0.0) : get(F6_55186, NM(83), SITE(81014))); set(o_55183, NM(83), t120623, SITE(81015)); t120623; });
(void)({ const bool t120624 = (less(get(F6_55186, NM(83), SITE(81016)), Value(0.0), 1) && less(T4_55190, Value(1.5), 0)); set(o_55183, NM(209), Value(t120624), SITE(81017)); t120624; });
(void)({ const double t120625 = Jmax(0.2, w10_55192); set(o_55183, NM(293), Value(t120625), SITE(81018)); t120625; });
(void)({ const double t120626 = (in__55189 ? 0.0 : ((w10_55192 * 0.72) * along3_55193)); set(o_55183, NM(245), Value(t120626), SITE(81019)); t120626; });
(void)({ const double t120628 = (in__55189 ? 0.0 : ((w10_55192 * 0.72) * std::sin(({ Value t120627 = get(F6_55186, NM(96), SITE(81020)); (num(t120627) - num(get(o_55183, NM(390), SITE(81021)))); })))); set(o_55183, NM(91), Value(t120628), SITE(81022)); t120628; });
(void)({ const Value t120632 = ({ const Value t120629[] = {Value((42000.0 * std::exp(({ double t120631 = ((-2.6) * num(get(F6_55186, NM(343), SITE(81023)))); (t120631 * num(({ const Value t120630 = get(get(self, NM(63), SITE(81024)), NM(469), SITE(81025)); !t120630.none() ? t120630 : Value(1.0); }))); })))), get(o_55183, NM(83), SITE(81026)), snowy7_55191, get(o_55183, NM(1129), SITE(81027)), get(o_55183, NM(175), SITE(81028))}; call(G.seeing_1301, undefined, t120629, uint32_t(5)); }); set(o_55183, NM(169), t120632, SITE(81029)); t120632; });
double wet6_55195 = (in__55189 ? 0.0 : (1.0 - std::exp(((-num(get(g_55188, NM(489), SITE(81030)))) / 0.16))));
(void)({ const double t120633 = wet6_55195; set(o_55183, NM(468), Value(t120633), SITE(81031)); t120633; });
(void)({ const double t120634 = Jmin(0.45, wet6_55195); set(o_55183, NM(489), Value(t120634), SITE(81032)); t120634; });
(void)({ const Value t120636 = (in__55189 ? Value(0.0) : ({ Value t120635 = get(g_55188, NM(489), SITE(81033)); add(t120635, Value((0.025 * num(get(g_55188, NM(1650), SITE(81034)))))); })); set(o_55183, NM(1803), t120636, SITE(81035)); t120636; });
(void)({ const Value t120637 = get(g_55188, NM(1650), SITE(81036)); set(o_55183, NM(1650), t120637, SITE(81037)); t120637; });
(void)({ const Value t120638 = get(g_55188, NM(220), SITE(81038)); set(o_55183, NM(220), t120638, SITE(81039)); t120638; });
(void)({ const Value t120639 = get(g_55188, NM(2776), SITE(81040)); set(o_55183, NM(2776), t120639, SITE(81041)); t120639; });
(void)({ const double t120643 = ({ Value t120641 = ({ const Value t120640[] = {get(g_55188, NM(2776), SITE(81042)), Value(0.0), Value(3.0)}; call(G.ease_28, undefined, t120640, uint32_t(3)); }); double t120642 = (1.0 - Jpow((1.0 - num(get(g_55188, NM(209), SITE(81043)))), 2.0)); Jmax(Jmax(num(t120641), t120642), (0.62 * num(get(g_55188, NM(2765), SITE(81044))))); }); set(o_55183, NM(828), Value(t120643), SITE(81045)); t120643; });
(void)({ const Value t120644 = get(g_55188, NM(2765), SITE(81046)); set(o_55183, NM(2765), t120644, SITE(81047)); t120644; });
(void)({ const Value t120645 = (in__55189 ? Value(0.0) : get(g_55188, NM(209), SITE(81048))); set(o_55183, NM(2782), t120645, SITE(81049)); t120645; });
(void)({ const Value t120646 = (in__55189 ? Value(0.0) : get(g_55188, NM(2762), SITE(81050))); set(o_55183, NM(2762), t120646, SITE(81051)); t120646; });
(void)({ const Value t120647 = get(g_55188, NM(175), SITE(81052)); set(o_55183, NM(647), t120647, SITE(81053)); t120647; });
(void)({ const Value t120648 = get(g_55188, NM(1151), SITE(81054)); set(o_55183, NM(1151), t120648, SITE(81055)); t120648; });
return o_55183;
}
// edge5 46018
double f8767(double dir_55268, Value w_55253, Box* d_55255, Value top2_55256) { 
double x_55269 = 0.0;
while (((x_55269 < 110.0) && less(({ const Value t120918 = w_55253; ({ const Value t120919[] = {({ Value t120920 = get(d_55255->v, NM(64), SITE(81300)); add(t120920, Value((dir_55268 * x_55269))); })}; invoke(t120918, NM(344), SITE(81301), t120919, uint32_t(1)); }); }), top2_55256, 0))) {
(void)(x_55269 = (x_55269 + 2.0));
}
return x_55269;
}
// when 46153
Value w8772(const Call& c) { Globals& G = *now_; (void)c;     Value q2_55297 = c[0]; 
return ({ const Value t120986[] = {get(q2_55297, NM(103), SITE(81366)), Value(0.7), Value(0.95)}; call(G.ease_28, undefined, t120986, uint32_t(3)); });
}
// P14 46245
Value w8794(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value K_55353 = c.fn->held_()[0]; const Value e_55354 = c.fn->held_()[1];  Value col_55364 = c[0]; 
return ({ const Value t121183 = self; ({ const Value t121184[] = {K_55353, get(e_55354, NM(88), SITE(81573)), col_55364}; invoke(t121183, NM(237), SITE(81574), t121184, uint32_t(3)); }); });
}
// seen 47737
Value w8911(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value own8_56243 = c[0]; 
return add(own8_56243, ({ const Value t123426 = get(self, NM(908), SITE(83373)); truthy(t123426) ? t123426 : Value(0.0); }));
}
// function 48185
Value w8947(const Call& c) { (void)c;   const Value q2_56692 = c.fn->held_()[0];  const Value t124089 = listOf(c[0]); Value u_56693 = element(t124089, 0.0); Value v_56694 = element(t124089, 1.0); 
return ({ const Value t124090 = q2_56692; ({ const Value t124091[] = {u_56693, v_56694}; invoke(t124090, NM(234), SITE(83902), t124091, uint32_t(2)); }); });
}
// turbo 48451
Value w8970(const Call& c) { Globals& G = *now_; (void)c;     Value p_56787 = c[0]; Value t124313 = c[1]; if (t124313.undef()) t124313 = Value(object()); Value s2_56788 = t124313; 
Value C5_56789 = (truthy(get(s2_56788, NM(1255), SITE(84035))) ? TX(1614) : TX(6723)); Value H6_56790 = (truthy(get(s2_56788, NM(1255), SITE(84036))) ? TX(6724) : G.RUST_1338);
(void)({ const Value t124314 = p_56787; ({ const Value t124315[] = {TX(6725), H6_56790}; invoke(t124314, NM(768), SITE(84037), t124315, uint32_t(2)); }); });
(void)({ const Value t124316 = p_56787; ({ const Value t124317[] = {Value((-0.115)), Value(0.1), Value(0.035), TX(6726)}; invoke(t124316, NM(94), SITE(84038), t124317, uint32_t(4)); }); });
(void)({ const Value t124318 = p_56787; ({ const Value t124319[] = {Value((-0.05)), Value(0.06), Value(0.07), Value(0.08), TX(1619)}; invoke(t124318, NM(108), SITE(84039), t124319, uint32_t(5)); }); });
(void)({ const Value t124320 = p_56787; ({ const Value t124321[] = {Value(0.085), Value(0.1), Value(0.085), C5_56789}; invoke(t124320, NM(94), SITE(84040), t124321, uint32_t(4)); }); });
(void)({ const Value t124322 = p_56787; ({ const Value t124323[] = {Value(0.085), Value(0.1), Value(0.045), TX(1612)}; invoke(t124322, NM(94), SITE(84041), t124323, uint32_t(4)); }); });
(void)({ const Value t124324 = p_56787; ({ const Value t124325[] = {Value(0.085), Value(0.1), Value(function(w8971, "", 1, {}, 2)), ({ const Value t124326 = get(s2_56788, NM(510), SITE(84042)); truthy(t124326) ? t124326 : Value(0.0); })}; invoke(t124324, NM(410), SITE(84043), t124325, uint32_t(4)); }); });
(void)({ const Value t124327 = p_56787; ({ const Value t124328[] = {listed({listed({Value(0.13), Value(0.17)}), listed({Value(0.2), Value(0.15)}), listed({Value(0.2), Value(0.22)}), listed({Value(0.15), Value(0.23)})}), C5_56789}; invoke(t124327, NM(584), SITE(84044), t124328, uint32_t(2)); }); });
return undefined;
}
// bench 48553
Value w8982(const Call& c) { Globals& G = *now_; (void)c;     Value p_56830 = c[0]; Value t124483 = c[1]; if (t124483.undef()) t124483 = Value(object()); Value s2_56831 = t124483; 
(void)({ const Value t124484 = p_56830; ({ const Value t124485[] = {Value(0.8), Value(0.9), Value(0.5)}; invoke(t124484, NM(289), SITE(84121), t124485, uint32_t(3)); }); });
for (Walk t124486(listed({Value(0.06), Value(1.46)})); t124486.next();) { Value a2_56832 = t124486.now();
(void)({ const Value t124487 = p_56830; ({ const Value t124488[] = {a2_56832, Value(0.0), Value(0.08), Value(0.8), G.OLD_1340}; invoke(t124487, NM(108), SITE(84122), t124488, uint32_t(5)); }); });
}
(void)({ const Value t124489 = p_56830; ({ const Value t124490[] = {Value(0.1), Value(0.14), Value(1.4), Value(0.035), TX(6741)}; invoke(t124489, NM(108), SITE(84123), t124490, uint32_t(5)); }); });
(void)({ const Value t124491 = p_56830; ({ const Value t124492[] = {Value(0.0), Value(0.8), Value(1.6), Value(0.08), ({ const Value t124493 = p_56830; ({ const Value t124494[] = {Value(0.0), Value(0.8), Value(0.0), Value(0.88), listed({Value(0.0), TX(6742)}), listed({Value(1.0), TX(4094)})}; invoke(t124493, NM(201), SITE(84124), t124494, uint32_t(6)); }); })}; invoke(t124491, NM(108), SITE(84125), t124492, uint32_t(5)); }); });
for (Walk t124495(listed({listed({Value(0.2), Value(0.4)}), listed({Value(0.72), Value(0.86)}), listed({Value(1.1), Value(1.38)})})); t124495.next();) { const Value t124496 = listOf(t124495.now()); Value a2_56833 = element(t124496, 0.0); Value b_56834 = element(t124496, 1.0);
(void)({ const Value t124497 = p_56830; ({ const Value t124498[] = {listed({listed({a2_56833, Value(0.868)}), listed({b_56834, Value(0.866)})}), TX(6743), Value(0.012)}; invoke(t124497, NM(168), SITE(84126), t124498, uint32_t(3)); }); });
}
(void)({ const Value t124499 = p_56830; ({ const Value t124500[] = {Value(0.98), Value(0.62), Value(0.46), Value(0.16), TX(3691)}; invoke(t124499, NM(108), SITE(84127), t124500, uint32_t(5)); }); });
(void)({ const Value t124501 = p_56830; ({ const Value t124502[] = {Value(1.21), Value(0.7), Value(0.018), G.BLACK5_1342}; invoke(t124501, NM(94), SITE(84128), t124502, uint32_t(4)); }); });
return undefined;
}
// function 49186
Value w9073(const Call& c) { Globals& G = *now_; (void)c;     Value p2_57104 = c[0]; 
return ({ const Value t125233[] = {p2_57104, Value(0.04)}; call(G.spud_1410, undefined, t125233, uint32_t(2)); });
}
// rgb2 50517
Value w9135(const Call& c) { Globals& G = *now_; (void)c;     Value L3_57415 = c[0]; Value a2_57416 = c[1]; Value b_57417 = c[2]; 
double l_57418 = Jpow(num(({ Value t125795 = add(L3_57415, Value((0.3963377774 * num(a2_57416)))); add(t125795, Value((0.2158037573 * num(b_57417)))); })), 3.0); double m3_57419 = Jpow(({ double t125796 = (num(L3_57415) - (0.1055613458 * num(a2_57416))); (t125796 - (0.0638541728 * num(b_57417))); }), 3.0); double s2_57420 = Jpow(({ double t125797 = (num(L3_57415) - (0.0894841775 * num(a2_57416))); (t125797 - (1.291485548 * num(b_57417))); }), 3.0);
return listed({({ const Value t125798[] = {Value((((4.0767416621 * l_57418) - (3.3077115913 * m3_57419)) + (0.2309699292 * s2_57420)))}; call(G.s8_1478, undefined, t125798, uint32_t(1)); }), ({ const Value t125799[] = {Value(((((-1.2684380046) * l_57418) + (2.6097574011 * m3_57419)) - (0.3413193965 * s2_57420)))}; call(G.s8_1478, undefined, t125799, uint32_t(1)); }), ({ const Value t125800[] = {Value(((((-0.0041960863) * l_57418) - (0.7034186147 * m3_57419)) + (1.707614701 * s2_57420)))}; call(G.s8_1478, undefined, t125800, uint32_t(1)); })});
}
// constructor 50927
Value w9158(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const double t125958 = 0.0; set(self, NM(75), Value(t125958), SITE(84967)); t125958; });
(void)({ const double t125959 = 0.0; set(self, NM(64), Value(t125959), SITE(84968)); t125959; });
(void)({ const double t125960 = 0.0; set(self, NM(104), Value(t125960), SITE(84969)); t125960; });
return self;
}
// afloat2 56092
Value w9249(const Call& c) { Globals& G = *now_; (void)c;     Value K_57981 = c[0]; Value i_57982 = c[1]; Value T4_57983 = c[2]; Value v_57984 = c[3]; Value way2_57985 = c[4]; Value t126965 = c[5]; if (t126965.undef()) t126965 = get(i_57982, NM(88), SITE(85653)); Value z_57986 = t126965; 
Value R3_57987 = ({ const Value t126966[] = {K_57981}; call(G.river3_1604, undefined, t126966, uint32_t(1)); });
if (!truthy(R3_57987)) {
return null;
}
double dir_57988 = (less(({ const Value t126967 = T4_57983; ({ const Value t126968[] = {Value(2.0)}; invoke(t126967, NM(108), SITE(85654), t126968, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); Value x_57989 = ({ Value t126972 = get(i_57982, NM(64), SITE(85655)); add(t126972, (truthy(v_57984) ? ({ const Value t126969[] = {K_57981, way2_57985, v_57984, ({ const Value t126970 = T4_57983; ({ const Value t126971[] = {Value(3.0)}; invoke(t126970, NM(108), SITE(85656), t126971, uint32_t(1)); }); }), Value(dir_57988)}; call(G.run_282, undefined, t126969, uint32_t(5)); }) : Value(0.0))); }); Value deep4_57990 = ({ const Value t126973[] = {Value(({ Value t126976 = get(R3_57987, NM(401), SITE(85657)); (num(t126976) - num(({ const Value t126974 = get(K_57981, NM(63), SITE(85658)); ({ const Value t126975[] = {x_57989, z_57986}; invoke(t126974, NM(6), SITE(85659), t126975, uint32_t(2)); }); }))); })), Value(0.3), Value(1.6)}; call(G.ease_28, undefined, t126973, uint32_t(3)); }); double m3_57991 = ({ Value t126977 = get(K_57981, NM(166), SITE(85660)); (num(t126977) / num(add(z_57986, get(K_57981, NM(257), SITE(85661))))); }); Value X_57992 = ({ const Value t126978 = K_57981; ({ const Value t126979[] = {x_57989, z_57986}; invoke(t126978, NM(268), SITE(85662), t126979, uint32_t(2)); }); });
if (less(deep4_57990, Value(0.03), 0)) {
return null;
}
(void)({ const Value t126980 = get(K_57981, NM(110), SITE(85663)); const Value t126982 = get(t126980, NM(163), SITE(85664)); const double t126983 = (num(t126982) * num(deep4_57990)); set(t126980, NM(163), Value(t126983), SITE(85665)); t126983; });
return made(SHAPE(1529), {Value(dir_57988), X_57992, Value(m3_57991), ({ Obj* t126984 = object(4); copyInto(t126984, T4_57983); t126984->put(NM(90), X_57992); t126984->put(NM(33), ({ const Value t126985 = K_57981; ({ const Value t126986[] = {get(R3_57987, NM(401), SITE(85666)), z_57986}; invoke(t126985, NM(269), SITE(85667), t126986, uint32_t(2)); }); })); t126984->put(NM(200), Value(m3_57991)); Value{t126984}; })});
}
// r 56275
Value w9267(const Call& c) { (void)c;   const Value T4_58142 = c.fn->held_()[0]; const Value e_58143 = c.fn->held_()[1];  Value n3_58145 = c[0]; 
return (equal(n3_58145, Value(3.0)) ? ({ Value t127341 = ({ const Value t127339 = T4_58142; ({ const Value t127340[] = {Value(3.0)}; invoke(t127339, NM(108), SITE(85850), t127340, uint32_t(1)); }); }); add(t127341, Value((num(e_58143) * 0.5))); }) : ({ const Value t127342 = T4_58142; ({ const Value t127343[] = {n3_58145}; invoke(t127342, NM(108), SITE(85851), t127343, uint32_t(1)); }); }));
}
// function 59938
Value w9611(const Call& c) { (void)c;   const Value a2_59912 = c.fn->held_()[0]; const Value k_59913 = c.fn->held_()[1];  Value b_59914 = c[0]; 
return listed({listed({Value((num(a2_59912) - (3.3 * num(k_59913)))), Value((num(b_59914) * num(k_59913)))}), listed({add(a2_59912, Value((3.3 * num(k_59913)))), Value((num(b_59914) * num(k_59913)))})});
}
// hitch 60255
Value w9659(const Call& c) { (void)c;      
return undefined;
}
// day6 62448
Value w9815(const Call& c) { (void)c;     Value K_60756 = c[0]; 
return Value((less(get(get(K_60756, NM(154), SITE(89733)), NM(328), SITE(89734)), Value((-3.0)), 1) && less(get(get(K_60756, NM(102), SITE(89735)), NM(83), SITE(89736)), Value(0.3), 0)));
}
// boneyard 63464
Value w9912(const Call& c) { Globals& G = *now_; (void)c;     Value K_61397 = c[0]; Value i_61398 = c[1]; Value T4_61399 = c[2]; 
Value P14_61400 = ({ const Value t135417[] = {K_61397, T4_61399, made(SHAPE(1233), {({ const Value t135418 = K_61397; ({ const Value t135419[] = {Value(0.9), get(T4_61399, NM(200), SITE(90840))}; invoke(t135418, NM(356), SITE(90841), t135419, uint32_t(2)); }); }), Value((less(({ const Value t135420 = T4_61399; ({ const Value t135421[] = {Value(1.0)}; invoke(t135420, NM(108), SITE(90842), t135421, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})}; call(G.kit3_1880, undefined, t135417, uint32_t(3)); }); Value C5_61401 = listed({listed({Value(176.0), Value(60.0), Value(50.0)}), listed({Value(40.0), Value(84.0), Value(140.0)}), listed({Value(220.0), Value(160.0), Value(50.0)}), listed({Value(70.0), Value(130.0), Value(100.0)}), listed({Value(120.0), Value(70.0), Value(130.0)}), listed({Value(200.0), Value(110.0), Value(60.0)}), listed({Value(60.0), Value(66.0), Value(76.0)})});
{ double q2_61402 = 2.0;
for (; (q2_61402 >= 0.0); (q2_61402 = (q2_61402 - 1.0))) {
{ double e_61403 = 0.0;
for (; (e_61403 < 4.0); (e_61403 = (e_61403 + 1.0))) {
{
Value s2_61404 = ({ Value t135425 = ({ Value t135424 = get(i_61398, NM(86), SITE(90843)); add(t135424, Value((e_61403 * 3.0))); }); add(t135425, Value((q2_61402 * 7.0))); }); Value len_61405 = ({ Value t135426 = listed({Value(38.0), Value(44.0), Value(56.0), Value(40.0)}); element(t135426, double(i32(double(i32(num(s2_61404)) >> (u32(1.0) & 31))) & i32(3.0))); });
(void)({ const Value t135427[] = {P14_61400, Value(({ double t135430 = ({ double t135428 = ((-118.0) + (e_61403 * 58.0)); (t135428 + (q2_61402 * 15.0)); }); (t135430 + (8.0 * num(({ const Value t135429[] = {s2_61404, Value(1.0)}; call(G.hash_29, undefined, t135429, uint32_t(2)); })))); })), Value(((q2_61402 * 5.4) - 1.0)), len_61405, element(C5_61401, Jmod(num(s2_61404), 7.0)), s2_61404, made(SHAPE(1594), {Value(true)})}; call(G.liner_1894, undefined, t135427, uint32_t(7)); });
}
} }
} }
(void)({ const Value t135431[] = {K_61397, i_61398, Value((num(get(i_61398, NM(88), SITE(90844))) - 1.0)), listed({listed({Value((-24.0)), TX(1275), TX(6364)})})}; call(G.cars2_1887, undefined, t135431, uint32_t(4)); });
return undefined;
}
// function 63480
Value w9914(const Call& c) { (void)c;   const double a2_61411 = num(c.fn->held_()[0]);  Value __61415 = c[0]; Value k_61416 = c[1]; 
return listed({listed({Value(((a2_61411 + 10.0) + (num(k_61416) * 6.0))), Value(0.0)}), listed({Value(((a2_61411 + 10.0) + (num(k_61416) * 6.0))), Value(10.0)})});
}
// schoolkids 64514
Value w10034(const Call& c) { Globals& G = *now_; (void)c;     Value K_62095 = c[0]; Value q2_62096 = c[1]; Value T4_62097 = c[2]; 
if (less(get(get(K_62095, NM(102), SITE(91929)), NM(83), SITE(91930)), Value(0.4), 1)) {
return undefined;
}
Value P14_62098 = f92(K_62095, T4_62097, undefined);
(void)({ const Value t137179 = P14_62098; ({ const Value t137180[] = {listed({listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(2.4)})})}), get(P14_62098, NM(205), SITE(91931)), Value(1.1)}; invoke(t137179, NM(213), SITE(91932), t137180, uint32_t(3)); }); });
(void)({ const Value t137181 = P14_62098; ({ const Value t137182[] = {listed({listed({Value((-0.42)), Value(1.7)}), listed({Value((-0.42)), Value(2.2)}), listed({Value(0.0), Value(2.62)}), listed({Value(0.42), Value(2.2)}), listed({Value(0.42), Value(1.7)})}), listed({Value(226.0), Value(190.0), Value(50.0)})}; invoke(t137181, NM(211), SITE(91933), t137182, uint32_t(2)); }); });
for (Walk t137183(listed({Value((-0.15)), Value(0.14)})); t137183.next();) { Value a2_62099 = t137183.now();
{
(void)({ const Value t137184 = P14_62098; ({ const Value t137185[] = {a2_62099, Value(2.16), Value(0.06), listed({Value(40.0), Value(38.0), Value(36.0)}), Value(false)}; invoke(t137184, NM(215), SITE(91934), t137185, uint32_t(5)); }); });
(void)({ const Value t137186 = P14_62098; ({ const Value t137187[] = {listed({listed({listed({a2_62099, Value(2.1)}), listed({a2_62099, Value(1.96)}), listed({Value((num(a2_62099) - 0.07)), Value(1.8)})}), listed({listed({a2_62099, Value(1.96)}), listed({add(a2_62099, Value(0.07)), Value(1.8)})})}), listed({Value(40.0), Value(38.0), Value(36.0)}), Value(1.0)}; invoke(t137186, NM(213), SITE(91935), t137187, uint32_t(3)); }); });
}
}
{ double e_62100 = 0.0;
for (; (e_62100 < 5.0); (e_62100 = (e_62100 + 1.0))) {
(void)({ const Value t137189 = K_62095; ({ const Value t137190[] = {({ Value t137191 = add(get(q2_62096, NM(64), SITE(91936)), Value(1.2)); add(t137191, Value((e_62100 * 0.8))); }), get(q2_62096, NM(88), SITE(91937)), ({ const Value t137192[] = {K_62095, ({ Value t137193 = get(q2_62096, NM(92), SITE(91938)); add(t137193, Value(e_62100)); }), made(SHAPE(1626), {Value((truthy(Jmod(e_62100, 2.0)) ? 1.0 : (-1.0))), TX(62), ({ Value t137194 = listed({TX(7547), TX(952), TX(980)}); element(t137194, Jmod(e_62100, 3.0)); })})}; call(G.kids_285, undefined, t137192, uint32_t(3)); })}; invoke(t137189, NM(107), SITE(91939), t137190, uint32_t(3)); }); });
} }
(void)({ const Value t137195[] = {K_62095, q2_62096, Value((-1.4)), made(SHAPE(181), {Value(1.0), TX(614)})}; call(G.one4_1906, undefined, t137195, uint32_t(4)); });
return undefined;
}
// round6 66520
Value w10202(const Call& c) { Globals& G = *now_; (void)c;     Value s2_63041 = c[0]; Value t139522 = c[1]; if (t139522.undef()) t139522 = Value(object()); const Value t139523 = t139522; needObject(t139523); Value t139524 = get(t139523, NM(195), SITE(93354)); if (t139524.undef()) t139524 = Value(0.28); Value trunk3_63042 = t139524; Value t139525 = get(t139523, NM(2892), SITE(93355)); if (t139525.undef()) t139525 = Value(0.42); Value rx_63043 = t139525; Value t139526 = get(t139523, NM(982), SITE(93356)); if (t139526.undef()) t139526 = Value(0.035); Value thick_63044 = t139526; Value t139527 = get(t139523, NM(2893), SITE(93357)); if (t139527.undef()) t139527 = Value(6.0); Value lobes_63045 = t139527; Value t139528 = get(t139523, NM(320), SITE(93358)); if (t139528.undef()) t139528 = Value(0.0); Value thin2_63046 = t139528; Value t139529 = get(t139523, NM(2894), SITE(93359)); if (t139529.undef()) t139529 = Value(1.0); Value flat__63047 = t139529; 
Value B12_63049 = Value(array()); Value cy_63050 = add(trunk3_63042, Value(((1.0 - num(trunk3_63042)) * 0.5))); double ry_63051 = ((1.0 - num(trunk3_63042)) * 0.5); Value L3_63052 = Value(array()); Value W8_63053 = listed({({ const Value t139530[] = {Value(0.0), Value(0.0), Value(0.01), add(trunk3_63042, Value(0.1)), thick_63044, Value((num(thick_63044) * 0.72))}; call(G.stick2_1957, undefined, t139530, uint32_t(6)); })});
{ double i_63057 = 0.0;
for (; less(Value(i_63057), lobes_63045, 0); (i_63057 = (i_63057 + 1.0))) {
{
double a2_63058 = (({ double t139533 = G.TAU35_1954; (t139533 * ({ double t139532 = i_63057; (t139532 + (0.5 * num(f10203((3.0 + i_63057), s2_63041)))); })); }) / num(lobes_63045)); double d_63059 = (0.5 + (0.12 * num(f10203((20.0 + i_63057), s2_63041))));
(void)({ const Value t139534 = B12_63049; ({ const Value t139535[] = {listed({Value((((std::cos(a2_63058) * d_63059) * num(rx_63043)) * 1.05)), add(cy_63050, Value(((((std::sin(a2_63058) * d_63059) * ry_63051) * 0.95) * num(flat__63047)))), Value((num(rx_63043) * (0.44 + (0.13 * num(f10203((40.0 + i_63057), s2_63041)))))), Value((ry_63051 * (0.42 + (0.12 * num(f10203((60.0 + i_63057), s2_63041))))))})}; invoke(t139534, NM(5), SITE(93360), t139535, uint32_t(1)); }); });
}
} }
if (truthy(thin2_63046)) {
{
for (Walk t139536(B12_63049); t139536.next();) { const Value t139537 = listOf(t139536.now()); Value x_63060 = element(t139537, 0.0); Value y_63061 = element(t139537, 1.0); Value a2_63062 = element(t139537, 2.0); Value b_63063 = element(t139537, 3.0);
{
(void)({ const Value t139538 = L3_63052; ({ const Value t139539[] = {({ const Value t139540[] = {Value(({ double t139541 = (num(s2_63041) * 7.0); (t139541 + double(i32((num(x_63060) * 50.0)) | i32(0.0))); })), x_63060, y_63061, Value((num(a2_63062) * 0.84)), Value((num(b_63063) * 0.7)), Value(16.0), Value(0.16)}; call(G.lobe_1958, undefined, t139540, uint32_t(7)); })}; invoke(t139538, NM(5), SITE(93361), t139539, uint32_t(1)); }); });
(void)({ const Value t139542 = W8_63053; ({ const Value t139543[] = {({ const Value t139544[] = {Value(0.0), Value((num(trunk3_63042) * 0.8)), Value((num(x_63060) * 0.8)), y_63061, Value((num(thick_63044) * 0.55)), Value((num(thick_63044) * 0.2))}; call(G.stick2_1957, undefined, t139544, uint32_t(6)); })}; invoke(t139542, NM(5), SITE(93362), t139543, uint32_t(1)); }); });
}
}
return ({ const Value t139545[] = {({ const Value t139546[] = {L3_63052, W8_63053}; call(G.many2_1956, undefined, t139546, uint32_t(2)); }), G.ball_1962}; call(G.far3_1960, undefined, t139545, uint32_t(2)); });
}
}
Value l_63054 = Value(array()); double n3_63055 = 44.0;
{ double e_63064 = 0.0;
for (; (e_63064 < n3_63055); (e_63064 = (e_63064 + 1.0))) {
{
double a2_63065 = ({ double t139548 = (e_63064 / n3_63055); (t139548 * G.TAU35_1954); }); double ux_63066 = std::cos(a2_63065); double uy_63067 = std::sin(a2_63065);
double r_63068 = 0.0;
for (Walk t139549(B12_63049); t139549.next();) { const Value t139550 = listOf(t139549.now()); Value x_63069 = element(t139550, 0.0); Value y_63070 = element(t139550, 1.0); Value p_63071 = element(t139550, 2.0); Value q2_63072 = element(t139550, 3.0);
{
double X_63073 = (num(x_63069) / num(rx_63043)); double Y_63074 = ((num(y_63070) - num(cy_63050)) / ry_63051); double b_63075 = ((X_63073 * ux_63066) + (Y_63074 * uy_63067)); double k_63076 = ({ double t139551 = (num(p_63071) / num(rx_63043)); Jmin(t139551, (num(q2_63072) / ry_63051)); }); double D9_63077 = ((b_63075 * b_63075) - (((X_63073 * X_63073) + (Y_63074 * Y_63074)) - (k_63076 * k_63076)));
if ((D9_63077 > 0.0)) {
(void)(r_63068 = Jmax(r_63068, (b_63075 + std::sqrt(D9_63077))));
}
}
}
(void)(r_63068 = ({ double t139552 = Jmax(r_63068, 0.5); (t139552 * (0.965 + (0.07 * num(f10203((100.0 + e_63064), s2_63041))))); }));
(void)({ const Value t139553 = l_63054; ({ const Value t139554[] = {listed({Value(((ux_63066 * r_63068) * num(rx_63043))), Value(({ double t139555 = (num(trunk3_63042) * 0.6); Jmax(t139555, num(add(cy_63050, Value(((uy_63067 * r_63068) * ry_63051))))); }))})}; invoke(t139553, NM(5), SITE(93363), t139554, uint32_t(1)); }); });
}
} }
(void)({ const Value t139556 = l_63054; ({ const Value t139557[] = {element(l_63054, 0.0)}; invoke(t139556, NM(5), SITE(93364), t139557, uint32_t(1)); }); });
(void)({ const Value t139558 = L3_63052; ({ const Value t139559[] = {l_63054}; invoke(t139558, NM(5), SITE(93365), t139559, uint32_t(1)); }); });
for (Walk t139560(B12_63049); t139560.next();) { const Value t139561 = listOf(t139560.now()); Value x_63078 = element(t139561, 0.0); Value y_63079 = element(t139561, 1.0); Value p_63080 = element(t139561, 2.0); Value q2_63081 = element(t139561, 3.0);
{
Value g_63082 = Value(array());
{ double e_63083 = 0.0;
for (; (e_63083 <= 6.0); (e_63083 = (e_63083 + 1.0))) {
(void)({ const Value t139563 = g_63082; ({ const Value t139564[] = {listed({add(x_63078, Value(((std::cos((0.5 + (e_63083 * 0.38))) * num(p_63080)) * 0.74))), add(y_63079, Value(((std::sin((0.5 + (e_63083 * 0.38))) * num(q2_63081)) * 0.74)))})}; invoke(t139563, NM(5), SITE(93366), t139564, uint32_t(1)); }); });
} }
(void)({ const Value t139565 = L3_63052; ({ const Value t139566[] = {({ Arr* t139567 = array(2); spread(t139567, g_63082); spread(t139567, ({ const Value t139571 = ({ const Value t139570 = ({ const Value t139568 = g_63082; ({ const Value t139569[] = {Value(1.0), Value((-1.0))}; invoke(t139568, NM(197), SITE(93367), t139569, uint32_t(2)); }); }); invoke(t139570, NM(187), SITE(93368), nullptr, uint32_t(0)); }); ({ const Value t139572[] = {Value(function(w10204, "", 1, {}, 2))}; invoke(t139571, NM(41), SITE(93369), t139572, uint32_t(1)); }); })); Value{t139567}; })}; invoke(t139565, NM(5), SITE(93370), t139566, uint32_t(1)); }); });
}
}
return ({ const Value t139573[] = {({ const Value t139574[] = {L3_63052, W8_63053}; call(G.many2_1956, undefined, t139574, uint32_t(2)); }), G.ball_1962}; call(G.far3_1960, undefined, t139573, uint32_t(2)); });
}
// cheetah 67139
Value w10314(const Call& c) { Globals& G = *now_; (void)c;     Value K_63489 = c[0]; Value q2_63490 = c[1]; Value T4_63491 = c[2]; 
Value P14_63492 = ({ const Value t140145[] = {K_63489, q2_63490, T4_63491}; call(G.straight2_1999, undefined, t140145, uint32_t(3)); });
(void)({ const Value t140146 = P14_63492; ({ const Value t140147[] = {listed({listed({Value((-1.3)), Value(0.0)}), listed({Value((-1.1)), Value(0.7)}), listed({Value((-0.4)), Value(0.95)}), listed({Value(0.6), Value(0.9)}), listed({Value(1.1), Value(0.5)}), listed({Value(1.4), Value(0.0)})}), ({ const Value t140148 = T4_63491; ({ const Value t140149[] = {listed({Value(170.0), Value(100.0), Value(66.0)})}; invoke(t140148, NM(143), SITE(93607), t140149, uint32_t(1)); }); })}; invoke(t140146, NM(211), SITE(93608), t140147, uint32_t(2)); }); });
(void)({ const Value t140150 = K_63489; ({ const Value t140151[] = {TX(7678), get(q2_63490, NM(64), SITE(93609)), get(q2_63490, NM(88), SITE(93610)), made(SHAPE(1676), {Value((less(({ const Value t140152 = T4_63491; ({ const Value t140153[] = {Value(3.0)}; invoke(t140152, NM(108), SITE(93611), t140153, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0))), ({ const Value t140154 = P14_63492; ({ const Value t140155[] = {Value(0.92)}; invoke(t140154, NM(207), SITE(93612), t140155, uint32_t(1)); }); }), Value((num(get(K_63489, NM(105), SITE(93613))) * 0.7))})}; invoke(t140150, NM(928), SITE(93614), t140151, uint32_t(4)); }); });
return undefined;
}
// devil 67522
Value w10369(const Call& c) { Globals& G = *now_; (void)c;     Value K_63786 = c[0]; Value q2_63787 = c[1]; Value T4_63788 = c[2]; 
const Value t141087 = K_63786; needObject(t141087); Value c2_63789 = get(t141087, NM(110), SITE(94187)); double u_63790 = Jmod(num(({ double t141090 = (num(get(K_63786, NM(105), SITE(94188))) * 0.012); add(Value(t141090), ({ const Value t141088 = T4_63788; ({ const Value t141089[] = {Value(1.0)}; invoke(t141088, NM(108), SITE(94189), t141089, uint32_t(1)); }); })); })), 1.0); Value X_63791 = add(get(q2_63787, NM(64), SITE(94190)), Value(((u_63790 - 0.5) * 420.0))); double a2_63792 = (std::sin((u_63790 * M_PI)) * 0.5); Value x_63793 = ({ const Value t141091 = K_63786; ({ const Value t141092[] = {X_63791, get(q2_63787, NM(88), SITE(94191))}; invoke(t141091, NM(268), SITE(94192), t141092, uint32_t(2)); }); }); Value y_63794 = ({ const Value t141093 = K_63786; ({ const Value t141094[] = {({ const Value t141095 = get(K_63786, NM(63), SITE(94193)); ({ const Value t141096[] = {X_63791, get(q2_63787, NM(88), SITE(94194))}; invoke(t141095, NM(6), SITE(94195), t141096, uint32_t(2)); }); }), get(q2_63787, NM(88), SITE(94196))}; invoke(t141093, NM(269), SITE(94197), t141094, uint32_t(2)); }); }); double H6_63795 = (60.0 + (50.0 * num(({ const Value t141097 = T4_63788; ({ const Value t141098[] = {Value(2.0)}; invoke(t141097, NM(108), SITE(94198), t141098, uint32_t(1)); }); }))));
{ double j_63796 = 0.0;
for (; (j_63796 < 22.0); (j_63796 = (j_63796 + 1.0))) {
{
double h4_63797 = (j_63796 / 22.0); double w_63798 = ((1.6 + ((h4_63797 * h4_63797) * 9.0)) * num(get(T4_63788, NM(200), SITE(94199)))); double s2_63799 = ((std::sin(({ double t141100 = (num(get(K_63786, NM(105), SITE(94200))) * 5.0); (t141100 - (j_63796 * 0.9)); })) * w_63798) * 0.5);
(void)({ const Value t141109 = ({ const Value t141101 = K_63786; ({ const Value t141102[] = {({ const Value t141103 = K_63786; ({ const Value t141104[] = {({ const Value t141105 = K_63786; ({ const Value t141106[] = {get(q2_63787, NM(88), SITE(94201))}; invoke(t141105, NM(256), SITE(94202), t141106, uint32_t(1)); }); }), ({ const Value t141107 = K_63786; ({ const Value t141108[] = {get(get(K_63786, NM(154), SITE(94203)), NM(246), SITE(94204)), G.WARM9_1988, Value(0.2)}; invoke(t141107, NM(199), SITE(94205), t141108, uint32_t(3)); }); }), Value(0.5)}; invoke(t141103, NM(199), SITE(94206), t141104, uint32_t(3)); }); }), Value(((a2_63792 * 0.28) * (1.0 - (h4_63797 * 0.8))))}; invoke(t141101, NM(198), SITE(94207), t141102, uint32_t(2)); }); }); set(c2_63789, NM(49), t141109, SITE(94208)); t141109; });
(void)({ const Value t141110 = c2_63789; invoke(t141110, NM(141), SITE(94209), nullptr, uint32_t(0)); });
(void)({ const Value t141111 = c2_63789; ({ const Value t141112[] = {({ Value t141113 = add(x_63793, Value(s2_63799)); add(t141113, Value(((((h4_63797 * h4_63797) * 14.0) * num(get(T4_63788, NM(200), SITE(94210)))) * 0.8))); }), Value((num(y_63794) - ((h4_63797 * H6_63795) * num(get(T4_63788, NM(200), SITE(94211)))))), Value(w_63798), Value(((H6_63795 * num(get(T4_63788, NM(200), SITE(94212)))) / 17.0)), Value(0.0), Value(0.0), Value(G.TAU36_1986)}; invoke(t141111, NM(142), SITE(94213), t141112, uint32_t(7)); }); });
(void)({ const Value t141114 = c2_63789; invoke(t141114, NM(143), SITE(94214), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// function 68890
Value w10491(const Call& c) { (void)c;   const Value X_64451 = c.fn->held_()[0]; const Value z_64452 = c.fn->held_()[1]; const Value o_64453 = c.fn->held_()[2];  Value K2_64454 = c[0]; 
return f10489(K2_64454, X_64451, z_64452, Value(function(w10492, "", 0, {K2_64454, X_64451, z_64452, o_64453}, 2)));
}
// mats 69349
Value w10554(const Call& c) { Globals& G = *now_; (void)c;     Value S37_64645 = c[0]; 
const Value t143732 = S37_64645; needObject(t143732); Value P14_64646 = get(t143732, NM(614), SITE(95949)); Value mat5_64647 = get(t143732, NM(206), SITE(95950));
{ double e_64648 = 0.0;
for (; (e_64648 < 5.0); (e_64648 = (e_64648 + 1.0))) {
{
double x_64649 = ((-1.8) + (e_64648 * 0.5)); double h4_64650 = (1.5 + (0.3 * num(({ const Value t143734 = S37_64645; ({ const Value t143735[] = {Value((10.0 + e_64648))}; invoke(t143734, NM(108), SITE(95951), t143735, uint32_t(1)); }); }))));
(void)({ const Value t143736 = P14_64646; ({ const Value t143737[] = {listed({listed({Value((x_64649 - 0.17)), Value(0.0)}), listed({Value((x_64649 - 0.13)), Value(h4_64650)}), listed({Value((x_64649 + 0.15)), Value(h4_64650)}), listed({Value((x_64649 + 0.19)), Value(0.0)})}), ({ const Value t143738[] = {({ Value t143740 = listed({listed({Value(212.0), Value(184.0), Value(126.0)}), listed({Value(190.0), Value(96.0), Value(66.0)}), listed({Value(222.0), Value(200.0), Value(146.0)}), listed({Value(110.0), Value(122.0), Value(92.0)})}); element(t143740, Jmod(num(({ double t143739 = e_64648; add(Value(t143739), get(S37_64645, NM(92), SITE(95952))); })), 4.0)); })}; call(mat5_64647, undefined, t143738, uint32_t(1)); })}; invoke(t143736, NM(211), SITE(95953), t143737, uint32_t(2)); }); });
}
} }
(void)({ const Value t143741 = S37_64645; ({ const Value t143742[] = {Value(function(w10555, "", 0, {P14_64646, mat5_64647, S37_64645}, 2))}; invoke(t143741, NM(1016), SITE(95954), t143742, uint32_t(1)); }); });
(void)({ const Value t143743[] = {S37_64645, Value(0.4)}; call(G.seller_2056, undefined, t143743, uint32_t(2)); });
(void)({ const Value t143744[] = {S37_64645, listed({Value(3.0)})}; call(G.buyers_2057, undefined, t143744, uint32_t(2)); });
return undefined;
}
// turned 69657
Value w10595(const Call& c) { (void)c;     Value l_64797 = c[0]; 
double a2_64798 = 0.0;
{ double i_64799 = 0.0;
for (; ({ double t144103 = i_64799; less(Value(t144103), lengthOf(l_64797, SITE(96186)), 0); }); (i_64799 = (i_64799 + 1.0))) {
{
Value p_64800 = element(l_64797, i_64799); Value q2_64801 = element(l_64797, ({ double t144104 = (i_64799 + 1.0); Jmod(t144104, num(lengthOf(l_64797, SITE(96187)))); }));
(void)(a2_64798 = ({ double t144108 = a2_64798; (t144108 + ({ double t144107 = ({ Value t144105 = element(p_64800, 0.0); (num(t144105) * num(element(q2_64801, 1.0))); }); (t144107 - ({ Value t144106 = element(q2_64801, 0.0); (num(t144106) * num(element(p_64800, 1.0))); })); })); }));
}
} }
return ((a2_64798 < 0.0) ? ({ const Value t144110 = ({ const Value t144109 = l_64797; invoke(t144109, NM(197), SITE(96188), nullptr, uint32_t(0)); }); invoke(t144110, NM(187), SITE(96189), nullptr, uint32_t(0)); }) : l_64797);
}
// bamboo 69741
Value w10605(const Call& c) { Globals& G = *now_; (void)c;     Value s2_64880 = c[0]; 
Value m3_64881 = Value(array());
{ double i_64883 = 0.0;
for (; (i_64883 < 9.0); (i_64883 = (i_64883 + 1.0))) {
{
double u_64884 = (((i_64883 / 8.0) * 2.0) - 1.0); double a2_64885 = ((u_64884 * 0.34) + (0.1 * (num(({ const Value t144203[] = {s2_64880, Value(i_64883)}; call(G.hash_29, undefined, t144203, uint32_t(2)); })) - 0.5))); double L3_64886 = (0.78 + (0.22 * num(({ const Value t144204[] = {s2_64880, Value(i_64883), Value(2.0)}; call(G.hash_29, undefined, t144204, uint32_t(3)); })))); double x12_64887 = ((std::sin(a2_64885) * L3_64886) * 0.7); double y12_64888 = ((std::cos(a2_64885) * L3_64886) * 0.78); double x2_64889 = ((x12_64887 + (u_64884 * 0.17)) + (0.06 * (num(({ const Value t144205[] = {s2_64880, Value(i_64883), Value(5.0)}; call(G.hash_29, undefined, t144205, uint32_t(3)); })) - 0.5))); double y2_64890 = (y12_64888 + 0.1);
(void)({ const Value t144206 = m3_64881; ({ const Value t144207[] = {({ const Value t144208[] = {Value((u_64884 * 0.06)), Value(0.0), Value(x12_64887), Value(y12_64888), Value(0.008), Value(0.006)}; call(G.stick3_2090, undefined, t144208, uint32_t(6)); }), ({ const Value t144209[] = {Value(x12_64887), Value(y12_64888), Value(x2_64889), Value(y2_64890), Value(0.006), Value(0.003)}; call(G.stick3_2090, undefined, t144209, uint32_t(6)); })}; invoke(t144206, NM(5), SITE(96212), t144207, uint32_t(2)); }); });
{ double e_64891 = 0.0;
for (; (e_64891 < 4.0); (e_64891 = (e_64891 + 1.0))) {
{
double v_64892 = (0.45 + (0.18 * e_64891)); Value px3_64893 = ({ const Value t144211[] = {Value((u_64884 * 0.06)), Value(x12_64887), Value(v_64892)}; call(G.mix_26, undefined, t144211, uint32_t(3)); }); double py2_64894 = (y12_64888 * v_64892);
(void)({ const Value t144212 = m3_64881; ({ const Value t144213[] = {({ const Value t144214[] = {Value(({ double t144216 = ({ double t144215 = (num(s2_64880) * 9.0); (t144215 + (i_64883 * 5.0)); }); (t144216 + e_64891); })), add(px3_64893, Value((0.06 * (num(({ const Value t144217[] = {s2_64880, Value(i_64883), Value((e_64891 + 9.0))}; call(G.hash_29, undefined, t144217, uint32_t(3)); })) - 0.5)))), Value((py2_64894 + 0.03)), Value(0.075), Value(0.038), Value(7.0), Value(0.4)}; call(G.blob2_2093, undefined, t144214, uint32_t(7)); })}; invoke(t144212, NM(5), SITE(96213), t144213, uint32_t(1)); }); });
}
} }
(void)({ const Value t144218 = m3_64881; ({ const Value t144219[] = {({ const Value t144220[] = {Value(({ double t144221 = (num(s2_64880) * 7.0); (t144221 + i_64883); })), Value((x2_64889 * 0.95)), Value((y2_64890 - 0.03)), Value(0.1), Value(0.05), Value(8.0), Value(0.4)}; call(G.blob2_2093, undefined, t144220, uint32_t(7)); })}; invoke(t144218, NM(5), SITE(96214), t144219, uint32_t(1)); }); });
}
} }
Value g_64882 = ({ const Value t144222[] = {m3_64881}; call(G.many3_2089, undefined, t144222, uint32_t(1)); });
(void)({ const double t144223 = 14.0; set(g_64882, NM(1403), Value(t144223), SITE(96215)); t144223; });
(void)({ const Value t144224 = listed({listed({Value((-0.05)), Value(0.0)}), listed({Value((-0.3)), Value(0.55)}), listed({Value((-0.42)), Value(0.8)}), listed({Value((-0.2)), Value(0.92)}), listed({Value(0.0), Value(1.0)}), listed({Value(0.24), Value(0.94)}), listed({Value(0.42), Value(0.76)}), listed({Value(0.28), Value(0.5)}), listed({Value(0.05), Value(0.0)})}); set(g_64882, NM(312), t144224, SITE(96216)); t144224; });
return g_64882;
}
// H6 71513
Value f10707(Value X_65747, Value K_65737) { 
return ({ const Value t146792 = get(K_65737, NM(101), SITE(97881)); ({ const Value t146793[] = {X_65747}; invoke(t146792, NM(344), SITE(97882), t146793, uint32_t(1)); }); });
}
// fishdry 71693
Value w10720(const Call& c) { Globals& G = *now_; (void)c;     Value K_65876 = c[0]; Value q2_65877 = c[1]; Value T4_65878 = c[2]; 
Value P14_65879 = ({ const Value t147107[] = {K_65876, get(T4_65878, NM(0), SITE(98138)), get(T4_65878, NM(33), SITE(98139)), get(T4_65878, NM(200), SITE(98140)), get(T4_65878, NM(205), SITE(98141))}; call(G.pen5_2079, undefined, t147107, uint32_t(5)); }); Value f3_65880 = get(T4_65878, NM(143), SITE(98142));
(void)({ const double t147108 = 0.9; set(get(K_65876, NM(110), SITE(98143)), NM(144), Value(t147108), SITE(98144)); t147108; });
{ double j_65881 = 0.0;
for (; (j_65881 < 3.0); (j_65881 = (j_65881 + 1.0))) {
{
double a2_65882 = ((-4.0) + (j_65881 * 2.8)); Value l_65883 = Value(array());
(void)({ const Value t147110 = P14_65879; ({ const Value t147111[] = {listed({listed({Value(a2_65882), Value(0.7)}), listed({Value((a2_65882 + 0.3)), Value(1.05)}), listed({Value((a2_65882 + 2.5)), Value(1.05)}), listed({Value((a2_65882 + 2.3)), Value(0.7)})}), ({ const Value t147112[] = {listed({Value(176.0), Value(146.0), Value(104.0)})}; call(f3_65880, undefined, t147112, uint32_t(1)); })}; invoke(t147110, NM(211), SITE(98145), t147111, uint32_t(2)); }); });
(void)({ const Value t147113 = P14_65879; ({ const Value t147114[] = {listed({listed({listed({Value((a2_65882 + 0.1)), Value(0.0)}), listed({Value((a2_65882 + 0.1)), Value(0.7)})}), listed({listed({Value((a2_65882 + 2.2)), Value(0.0)}), listed({Value((a2_65882 + 2.2)), Value(0.7)})})})}; invoke(t147113, NM(213), SITE(98146), t147114, uint32_t(1)); }); });
{ double e_65884 = 0.0;
for (; (e_65884 < 8.0); (e_65884 = (e_65884 + 1.0))) {
(void)({ const Value t147116 = l_65883; ({ const Value t147117[] = {listed({listed({Value(((a2_65882 + 0.3) + (e_65884 * 0.26))), Value(0.78)}), listed({Value(((a2_65882 + 0.42) + (e_65884 * 0.26))), Value(0.96)})})}; invoke(t147116, NM(5), SITE(98147), t147117, uint32_t(1)); }); });
} }
(void)({ const Value t147118 = P14_65879; ({ const Value t147119[] = {l_65883, ({ const Value t147120[] = {listed({Value(212.0), Value(208.0), Value(196.0)})}; call(f3_65880, undefined, t147120, uint32_t(1)); }), Value(Jmax(1.0, (0.08 * num(get(T4_65878, NM(200), SITE(98148))))))}; invoke(t147118, NM(213), SITE(98149), t147119, uint32_t(3)); }); });
}
} }
(void)({ const Value t147121[] = {K_65876, add(get(q2_65877, NM(64), SITE(98150)), Value(5.0)), get(q2_65877, NM(88), SITE(98151)), get(q2_65877, NM(92), SITE(98152)), made(SHAPE(3), {TX(616), Value((-1.0))})}; call(G.farmer_2122, undefined, t147121, uint32_t(5)); });
return undefined;
}
// lantern 71755
Value w10725(const Call& c) { Globals& G = *now_; (void)c;     Value K_65918 = c[0]; Value q2_65919 = c[1]; Value T4_65920 = c[2]; 
Value P14_65921 = ({ const Value t147205[] = {K_65918, get(T4_65920, NM(0), SITE(98213)), get(T4_65920, NM(33), SITE(98214)), get(T4_65920, NM(200), SITE(98215)), get(T4_65920, NM(205), SITE(98216))}; call(G.pen5_2079, undefined, t147205, uint32_t(5)); }); Value l_65922 = Value(array()); double k_65923 = double(i32((num(({ const Value t147206 = T4_65920; ({ const Value t147207[] = {Value(1.0)}; invoke(t147206, NM(108), SITE(98217), t147207, uint32_t(1)); }); })) * 7.0)) | i32(0.0));
{ double e_65924 = 0.0;
for (; (e_65924 <= 12.0); (e_65924 = (e_65924 + 1.0))) {
(void)({ const Value t147209 = l_65922; ({ const Value t147210[] = {listed({Value(((-5.0) + ((e_65924 * 10.0) / 12.0))), Value((4.0 - (0.7 * std::sin(((e_65924 / 12.0) * M_PI)))))})}; invoke(t147209, NM(5), SITE(98218), t147210, uint32_t(1)); }); });
} }
(void)({ const Value t147211 = P14_65921; ({ const Value t147212[] = {listed({listed({listed({Value((-5.0)), Value(0.0)}), listed({Value((-5.0)), Value(4.1)})}), listed({listed({Value(5.0), Value(0.0)}), listed({Value(5.0), Value(4.1)})}), l_65922}), get(T4_65920, NM(205), SITE(98219)), Value(0.9)}; invoke(t147211, NM(213), SITE(98220), t147212, uint32_t(3)); }); });
{ double e_65925 = 1.0;
for (; (e_65925 < 12.0); (e_65925 = (e_65925 + 1.0))) {
{
const Value t147214 = listOf(element(l_65922, e_65925)); Value a2_65926 = element(t147214, 0.0); Value b_65927 = element(t147214, 1.0); Value q22_65928 = ({ Value t147216 = G.NEON3_2074; element(t147216, ({ Value t147215 = G.COLS3_2075; element(t147215, Jmod((e_65925 + k_65923), 7.0)); })); }); double y_65929 = ({ double t147218 = (num(b_65927) - 0.38); (t147218 + (0.02 * std::sin(({ double t147217 = (num(get(K_65918, NM(105), SITE(98221))) * 2.0); (t147217 + e_65925); })))); });
(void)({ const Value t147219[] = {K_65918, ({ const Value t147220 = P14_65921; ({ const Value t147221[] = {a2_65926}; invoke(t147220, NM(90), SITE(98222), t147221, uint32_t(1)); }); }), ({ const Value t147222 = P14_65921; ({ const Value t147223[] = {Value(y_65929)}; invoke(t147222, NM(207), SITE(98223), t147223, uint32_t(1)); }); }), Value((1.1 * num(get(T4_65920, NM(200), SITE(98224))))), q22_65928, Value((0.4 * num(get(get(K_65918, NM(154), SITE(98225)), NM(189), SITE(98226)))))}; call(G.glow2_2080, undefined, t147219, uint32_t(6)); });
(void)({ const Value t147224 = get(K_65918, NM(110), SITE(98227)); invoke(t147224, NM(141), SITE(98228), nullptr, uint32_t(0)); });
(void)({ const Value t147225 = get(K_65918, NM(110), SITE(98229)); ({ const Value t147226[] = {({ const Value t147227 = P14_65921; ({ const Value t147228[] = {a2_65926}; invoke(t147227, NM(90), SITE(98230), t147228, uint32_t(1)); }); }), ({ const Value t147229 = P14_65921; ({ const Value t147230[] = {Value(y_65929)}; invoke(t147229, NM(207), SITE(98231), t147230, uint32_t(1)); }); }), Value((0.24 * num(get(T4_65920, NM(200), SITE(98232))))), Value((0.3 * num(get(T4_65920, NM(200), SITE(98233))))), Value(0.0), Value(0.0), Value(G.TAU38_2068)}; invoke(t147225, NM(142), SITE(98234), t147226, uint32_t(7)); }); });
(void)({ Value t147240 = get(K_65918, NM(110), SITE(98242)); ({ const Value t147239 = ({ const Value t147231 = K_65918; ({ const Value t147232[] = {({ const Value t147233 = K_65918; ({ const Value t147234[] = {({ const Value t147235 = get(K_65918, NM(154), SITE(98235)); ({ const Value t147236[] = {q22_65928}; invoke(t147235, NM(237), SITE(98236), t147236, uint32_t(1)); }); }), ({ const Value t147237 = K_65918; ({ const Value t147238[] = {q22_65928, G.WHITE12_2069, Value(0.2)}; invoke(t147237, NM(199), SITE(98237), t147238, uint32_t(3)); }); }), get(get(K_65918, NM(154), SITE(98238)), NM(189), SITE(98239))}; invoke(t147233, NM(199), SITE(98240), t147234, uint32_t(3)); }); }), Value(0.95)}; invoke(t147231, NM(198), SITE(98241), t147232, uint32_t(2)); }); }); set(t147240, NM(49), t147239, SITE(98243)); t147239; }); });
(void)({ const Value t147241 = get(K_65918, NM(110), SITE(98244)); invoke(t147241, NM(143), SITE(98245), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// pounding 75217
Value w10966(const Call& c) { Globals& G = *now_; (void)c;     Value K_67632 = c[0]; Value q2_67633 = c[1]; Value T4_67634 = c[2]; 
Value P14_67635 = ({ const Value t152188[] = {K_67632, get(T4_67634, NM(0), SITE(101185)), get(T4_67634, NM(33), SITE(101186)), get(T4_67634, NM(200), SITE(101187)), get(T4_67634, NM(205), SITE(101188))}; call(G.pen5_2079, undefined, t152188, uint32_t(5)); }); Value f3_67636 = get(T4_67634, NM(143), SITE(101189)); double w_67637 = (num(get(K_67632, NM(105), SITE(101190))) * 4.4);
(void)({ const Value t152189 = P14_67635; ({ const Value t152190[] = {listed({listed({Value((-0.3)), Value(0.0)}), listed({Value((-0.22)), Value(0.3)}), listed({Value((-0.34)), Value(0.62)}), listed({Value(0.34), Value(0.62)}), listed({Value(0.22), Value(0.3)}), listed({Value(0.3), Value(0.0)})}), ({ const Value t152191[] = {listed({Value(112.0), Value(82.0), Value(60.0)})}; call(f3_67636, undefined, t152191, uint32_t(1)); })}; invoke(t152189, NM(211), SITE(101191), t152190, uint32_t(2)); }); });
for (Walk t152192(listed({Value((-1.0)), Value(1.0)})); t152192.next();) { Value d_67638 = t152192.now();
{
double u_67639 = ((std::sin((w_67637 + (less(d_67638, Value(0.0), 1) ? M_PI : 0.0))) * 0.5) + 0.5);
(void)({ const Value t152193 = K_67632; ({ const Value t152194[] = {({ Value t152195 = get(q2_67633, NM(64), SITE(101192)); add(t152195, Value((num(d_67638) * 0.8))); }), get(q2_67633, NM(88), SITE(101193)), ({ Obj* t152196 = object(3); copyInto(t152196, ({ const Value t152197 = K_67632; ({ const Value t152198[] = {add(get(q2_67633, NM(92), SITE(101194)), d_67638)}; invoke(t152197, NM(330), SITE(101195), t152198, uint32_t(1)); }); })); t152196->put(NM(95), TX(616)); t152196->put(NM(96), Value((-num(d_67638)))); Value{t152196}; })}; invoke(t152193, NM(107), SITE(101196), t152194, uint32_t(3)); }); });
(void)({ const Value t152199 = P14_67635; ({ const Value t152200[] = {listed({listed({listed({Value((num(d_67638) * 0.1)), Value((0.5 + (0.5 * u_67639)))}), listed({Value((num(d_67638) * 0.26)), Value((1.9 + (0.5 * u_67639)))})})}), ({ const Value t152201[] = {listed({Value(150.0), Value(116.0), Value(84.0)})}; call(f3_67636, undefined, t152201, uint32_t(1)); }), Value(Jmax(1.6, (0.1 * num(get(T4_67634, NM(200), SITE(101197))))))}; invoke(t152199, NM(213), SITE(101198), t152200, uint32_t(3)); }); });
Value c0_67640 = ({ const Value t152202[] = {({ Value t152203 = G.STRONG_1990; element(t152203, Jmod(double(i32(num(add(add(get(q2_67633, NM(92), SITE(101199)), d_67638), Value(3.0)))) & i32(255.0)), 7.0)); })}; call(f3_67636, undefined, t152202, uint32_t(1)); });
(void)({ const Value t152204 = P14_67635; ({ const Value t152205[] = {listed({listed({Value(((num(d_67638) * 0.8) - 0.22)), Value(1.0)}), listed({Value(((num(d_67638) * 0.8) - 0.3)), Value(0.14)}), listed({Value(((num(d_67638) * 0.8) + 0.3)), Value(0.14)}), listed({Value(((num(d_67638) * 0.8) + 0.2)), Value(1.0)})}), c0_67640}; invoke(t152204, NM(211), SITE(101200), t152205, uint32_t(2)); }); });
}
}
(void)({ const Value t152206 = P14_67635; ({ const Value t152207[] = {listed({listed({Value(1.7), Value(0.0)}), listed({Value(2.3), Value(0.4)}), listed({Value(3.0), Value(0.0)})}), ({ const Value t152208[] = {listed({Value(206.0), Value(184.0), Value(130.0)})}; call(f3_67636, undefined, t152208, uint32_t(1)); })}; invoke(t152206, NM(211), SITE(101201), t152207, uint32_t(2)); }); });
{ double e_67641 = 0.0;
for (; (e_67641 < 3.0); (e_67641 = (e_67641 + 1.0))) {
(void)({ const Value t152210 = K_67632; ({ const Value t152211[] = {TX(1019), ({ Value t152212 = add(get(q2_67633, NM(64), SITE(101202)), Value(2.0)); add(t152212, Value((e_67641 * 0.7))); }), Value((num(get(q2_67633, NM(88), SITE(101203))) - 0.2)), made(SHAPE(1744), {Value((truthy(double(i32(e_67641) & i32(1.0))) ? 1.0 : (-1.0))), Value(((Jmod(num(({ Value t152213 = get(K_67632, NM(105), SITE(101204)); add(t152213, Value(e_67641)); })), 3.0) < 1.6) ? 1.0 : 0.0)), Value(1.0), ({ Value t152214 = listed({TX(7844), TX(7845), TX(7696)}); element(t152214, e_67641); })})}; invoke(t152210, NM(928), SITE(101205), t152211, uint32_t(4)); }); });
} }
return undefined;
}
// dry 75599
Value w11012(const Call& c) { Globals& G = *now_; (void)c;     Value d_67859 = c[0]; 
return Value(((0.16 * num(({ const Value t152578[] = {d_67859}; call(G.green2_2221, undefined, t152578, uint32_t(1)); }))) - 0.42));
}
// function 76865
Value w11081(const Call& c) { (void)c;   const Value S37_68000 = c.fn->held_()[0]; const double d_68003 = num(c.fn->held_()[1]);   
(void)f2597(S37_68000, (d_68003 * 1.35), 1.02, 1.8, 0.46, (truthy(double(i32(num(get(S37_68000, NM(92), SITE(101618)))) & i32(1.0))) ? listed({Value(120.0), Value(146.0), Value(66.0)}) : listed({Value(168.0), Value(150.0), Value(70.0)})), 5.0, MISSING);
(void)({ const Value t152980 = S37_68000; ({ const Value t152981[] = {Value((d_68003 * 2.9)), made(SHAPE(1705), {Value((-0.2)), Value((-d_68003)), TX(49)})}; invoke(t152980, NM(107), SITE(101619), t152981, uint32_t(2)); }); });
return undefined;
}
// snow 77214
Value w11137(const Call& c) { (void)c;      
return Value(9000.0);
}
// function 77503
Value w11147(const Call& c) { (void)c;     Value q2_68250 = c[0]; 
return Value(!equal(element(q2_68250, 0.0), TX(837)));
}
// species 77540
Value w11148(const Call& c) { (void)c;     Value r_68251 = c[0]; 
return (less(r_68251, Value(0.5), 0) ? listed({TX(7241), Value(7.0), Value(12.0)}) : (less(r_68251, Value(0.7), 0) ? listed({TX(1027), Value(2.4), Value(4.0)}) : listed({TX(7879), Value(7.0), Value(12.0)})));
}
// bridgefishers 79697
Value w11305(const Call& c) { Globals& G = *now_; (void)c;     Value K_69275 = c[0]; Value q2_69276 = c[1]; Value T4_69277 = c[2]; 
{ double j_69278 = 0.0;
for (; (j_69278 < 3.0); (j_69278 = (j_69278 + 1.0))) {
{
double a2_69279 = ((-3.0) + (j_69278 * 3.0)); Value P14_69280 = ({ const Value t156423[] = {K_69275, T4_69277}; call(G.small5_2317, undefined, t156423, uint32_t(2)); });
(void)({ const Value t156424 = K_69275; ({ const Value t156425[] = {add(get(q2_69276, NM(64), SITE(103638)), Value(a2_69279)), get(q2_69276, NM(88), SITE(103639)), ({ Obj* t156426 = object(4); copyInto(t156426, ({ const Value t156427 = K_69275; ({ const Value t156428[] = {({ Value t156429 = get(q2_69276, NM(92), SITE(103640)); add(t156429, Value(j_69278)); })}; invoke(t156427, NM(330), SITE(103641), t156428, uint32_t(1)); }); })); t156426->put(NM(125), Value((truthy(double(i32(j_69278) & i32(1.0))) ? 2.0 : 1.0))); t156426->put(NM(126), TX(7733)); t156426->put(NM(95), ((j_69278 == 1.0) ? TX(857) : TX(51))); Value{t156426}; })}; invoke(t156424, NM(107), SITE(103642), t156425, uint32_t(3)); }); });
double Y_69281 = ((j_69278 == 1.0) ? (-0.4) : 0.0); Value tip2_69282 = listed({({ const Value t156430 = P14_69280; ({ const Value t156431[] = {Value((a2_69279 + 1.5))}; invoke(t156430, NM(90), SITE(103643), t156431, uint32_t(1)); }); }), ({ const Value t156432 = P14_69280; ({ const Value t156433[] = {Value((2.9 + Y_69281))}; invoke(t156432, NM(207), SITE(103644), t156433, uint32_t(1)); }); })}); Value far6_69283 = listed({({ const Value t156434 = K_69275; ({ const Value t156435[] = {add(add(get(q2_69276, NM(64), SITE(103645)), Value(a2_69279)), Value(3.4)), Value(104.0)}; invoke(t156434, NM(268), SITE(103646), t156435, uint32_t(2)); }); }), ({ const Value t156436 = K_69275; ({ const Value t156437[] = {Value(0.0), Value(104.0)}; invoke(t156436, NM(269), SITE(103647), t156437, uint32_t(2)); }); })});
(void)({ const Value t156438 = P14_69280; ({ const Value t156439[] = {listed({listed({listed({Value((a2_69279 + 0.22)), Value((1.0 + Y_69281))}), listed({Value((a2_69279 + 1.5)), Value((2.9 + Y_69281))})})}), ({ const Value t156440 = K_69275; ({ const Value t156441[] = {get(K_69275, NM(204), SITE(103648)), Value(0.8)}; invoke(t156440, NM(198), SITE(103649), t156441, uint32_t(2)); }); }), Value(0.9)}; invoke(t156438, NM(213), SITE(103650), t156439, uint32_t(3)); }); });
(void)({ Value t156445 = get(K_69275, NM(110), SITE(103653)); ({ const Value t156444 = ({ const Value t156442 = K_69275; ({ const Value t156443[] = {get(K_69275, NM(204), SITE(103651)), Value(0.45)}; invoke(t156442, NM(198), SITE(103652), t156443, uint32_t(2)); }); }); set(t156445, NM(140), t156444, SITE(103654)); t156444; }); });
(void)({ const double t156446 = 0.6; set(get(K_69275, NM(110), SITE(103655)), NM(144), Value(t156446), SITE(103656)); t156446; });
(void)({ const Value t156447 = get(K_69275, NM(110), SITE(103657)); invoke(t156447, NM(141), SITE(103658), nullptr, uint32_t(0)); });
(void)({ const Value t156448 = get(K_69275, NM(110), SITE(103659)); ({ Arr* t156449 = array(1); spread(t156449, tip2_69282); const Value t156449r = invoke(t156448, NM(148), SITE(103660), t156449->a, uint32_t(t156449->n)); keep(t156449); t156449r; }); });
(void)({ const Value t156450 = get(K_69275, NM(110), SITE(103661)); ({ Arr* t156451 = array(3); t156451->push(({ Value t156453 = element(tip2_69282, 0.0); add(t156453, Value((({ Value t156452 = element(far6_69283, 0.0); (num(t156452) - num(element(tip2_69282, 0.0))); }) * 0.7))); })); t156451->push(element(tip2_69282, 1.0)); spread(t156451, far6_69283); const Value t156451r = invoke(t156450, NM(329), SITE(103662), t156451->a, uint32_t(t156451->n)); keep(t156451); t156451r; }); });
(void)({ const Value t156454 = get(K_69275, NM(110), SITE(103663)); invoke(t156454, NM(145), SITE(103664), nullptr, uint32_t(0)); });
(void)({ const Value t156455 = P14_69280; ({ const Value t156456[] = {Value((a2_69279 - 0.8)), Value(0.0), Value(0.5), Value(0.4), ({ const Value t156457 = T4_69277; ({ const Value t156458[] = {({ Value t156460 = G.SHADE_2312; element(t156460, Jmod(num(({ double t156459 = j_69278; add(Value(t156459), get(q2_69276, NM(92), SITE(103665))); })), 6.0)); })}; invoke(t156457, NM(143), SITE(103666), t156458, uint32_t(1)); }); })}; invoke(t156455, NM(212), SITE(103667), t156456, uint32_t(5)); }); });
}
} }
return undefined;
}
// deerherd 79886
Value w11327(const Call& c) { (void)c;     Value K_69420 = c[0]; Value q2_69421 = c[1]; Value T4_69422 = c[2]; 
{ double j_69423 = 0.0;
for (; (j_69423 < 3.0); (j_69423 = (j_69423 + 1.0))) {
(void)({ const Value t156874 = K_69420; ({ const Value t156875[] = {TX(1810), ({ Value t156876 = get(q2_69421, NM(64), SITE(103947)); add(t156876, Value((j_69423 * 4.0))); }), ({ Value t156877 = get(q2_69421, NM(88), SITE(103948)); add(t156877, Value((j_69423 * 2.0))); }), made(SHAPE(1765), {Value((less(({ const Value t156878 = T4_69422; ({ const Value t156879[] = {Value((4.0 + j_69423))}; invoke(t156878, NM(108), SITE(103949), t156879, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0))), Value(((std::sin(({ double t156880 = (num(get(K_69420, NM(105), SITE(103950))) * 0.3); (t156880 + (j_69423 * 2.0)); })) > 0.1) ? 1.0 : 0.0)), TX(8040)})}; invoke(t156874, NM(928), SITE(103951), t156875, uint32_t(4)); }); });
} }
return undefined;
}
// bikesrow 80008
Value w11345(const Call& c) { Globals& G = *now_; (void)c;     Value K_69533 = c[0]; Value q2_69534 = c[1]; Value T4_69535 = c[2]; 
Value P14_69536 = ({ const Value t157205[] = {K_69533, T4_69535}; call(G.small5_2317, undefined, t157205, uint32_t(2)); });
{ double e_69537 = 0.0;
for (; (e_69537 < 6.0); (e_69537 = (e_69537 + 1.0))) {
(void)({ const Value t157207[] = {({ const Value t157208[] = {K_69533, ({ const Value t157209 = P14_69536; ({ const Value t157210[] = {Value(((-0.9) + (e_69537 * 0.92)))}; invoke(t157209, NM(90), SITE(104176), t157210, uint32_t(1)); }); }), ({ const Value t157211 = P14_69536; ({ const Value t157212[] = {Value(0.0)}; invoke(t157211, NM(207), SITE(104177), t157212, uint32_t(1)); }); }), get(P14_69536, NM(200), SITE(104178)), get(P14_69536, NM(205), SITE(104179))}; call(G.pen5_2079, undefined, t157208, uint32_t(5)); }), Value(std::fabs(num(({ Value t157213 = get(q2_69534, NM(92), SITE(104180)); add(t157213, Value((e_69537 * 2.0))); })))), get(T4_69535, NM(143), SITE(104181))}; call(G.rear_2135, undefined, t157207, uint32_t(3)); });
} }
(void)({ const Value t157214 = P14_69536; ({ const Value t157215[] = {Value((-2.6)), Value(0.0), Value(0.9), Value(1.4), ({ const Value t157216 = T4_69535; ({ const Value t157217[] = {listed({Value(236.0), Value(214.0), Value(96.0)})}; invoke(t157216, NM(143), SITE(104182), t157217, uint32_t(1)); }); })}; invoke(t157214, NM(212), SITE(104183), t157215, uint32_t(5)); }); });
(void)({ const Value t157218 = P14_69536; ({ const Value t157219[] = {TX(8055), Value((-2.15)), Value(0.8), Value(0.3), ({ const Value t157220 = K_69533; ({ const Value t157221[] = {listed({Value(40.0), Value(52.0), Value(60.0)})}; invoke(t157220, NM(198), SITE(104184), t157221, uint32_t(1)); }); })}; invoke(t157218, NM(60), SITE(104185), t157219, uint32_t(5)); }); });
return undefined;
}
// function 82804
Value w11567(const Call& c) { Globals& G = *now_; (void)c;   const Value sd_70900 = c.fn->held_()[0]; const Value i_70904 = c.fn->held_()[1];  Value n3_70909 = c[0]; 
return (equal(n3_70909, Value(2.0)) ? Value(((1.0 - ((1.1 * num(({ const Value t161316[] = {sd_70900, Value(2302.0), i_70904}; call(G.hash_29, undefined, t161316, uint32_t(3)); }))) * 0.5)) - 0.5)) : ({ const Value t161317[] = {sd_70900, add(Value(2300.0), n3_70909), i_70904}; call(G.hash_29, undefined, t161317, uint32_t(3)); }));
}
// day14 82863
Value w11572(const Call& c) { (void)c;     Value e_70945 = c[0]; 
return Value(less(get(e_70945, NM(189), SITE(106500)), Value(0.6), 0));
}
// function 83575
Value w11626(const Call& c) { Globals& G = *now_; (void)c;     Value e_71035 = c[0]; 
return ({ const Value t161522 = ({ const Value t161521 = ({ const Value t161520[] = {e_71035}; call(G.night6_2456, undefined, t161520, uint32_t(1)); }); !truthy(t161521) ? t161521 : Value(less(get(e_71035, NM(308), SITE(106558)), Value(70.0), 1)); }); !truthy(t161522) ? t161522 : Value(less(get(e_71035, NM(308), SITE(106559)), Value(170.0), 0)); });
}
// man4 84921
Value f11758(Value x_71691, Value y_71692, double a2_71693, Value B12_71679, Value F6_71689) { if (missing(a2_71693)) a2_71693 = 0.0; 
(void)({ const Value t162728 = B12_71679; ({ const Value t162729[] = {x_71691, add(y_71692, Value(1.5)), Value(0.14), F6_71689}; invoke(t162728, NM(215), SITE(107200), t162729, uint32_t(4)); }); });
(void)({ const Value t162730 = B12_71679; ({ const Value t162731[] = {listed({listed({x_71691, add(y_71692, Value(1.35))}), listed({add(x_71691, Value((a2_71693 * 0.2))), add(y_71692, Value(0.7))})}), F6_71689, Value(0.26)}; invoke(t162730, NM(204), SITE(107201), t162731, uint32_t(3)); }); });
(void)({ const Value t162732 = B12_71679; ({ const Value t162733[] = {listed({listed({add(x_71691, Value((a2_71693 * 0.2))), add(y_71692, Value(0.7))}), listed({Value((num(x_71691) - 0.2)), y_71692})}), F6_71689, Value(0.13)}; invoke(t162732, NM(204), SITE(107202), t162733, uint32_t(3)); }); });
(void)({ const Value t162734 = B12_71679; ({ const Value t162735[] = {listed({listed({add(x_71691, Value((a2_71693 * 0.2))), add(y_71692, Value(0.7))}), listed({add(x_71691, Value(0.25)), add(y_71692, Value(0.05))})}), F6_71689, Value(0.13)}; invoke(t162734, NM(204), SITE(107203), t162735, uint32_t(3)); }); });
(void)({ const Value t162736 = B12_71679; ({ const Value t162737[] = {listed({listed({x_71691, add(y_71692, Value(1.25))}), listed({add(x_71691, Value(0.45)), add(add(y_71692, Value(1.5)), Value((a2_71693 * 0.2)))})}), F6_71689, Value(0.1)}; invoke(t162736, NM(204), SITE(107204), t162737, uint32_t(3)); }); });
return undefined;
}
// pong 85054
Value w11775(const Call& c) { Globals& G = *now_; (void)c;     Value B12_71747 = c[0]; 
(void)({ const Value t162860 = B12_71747; ({ const Value t162861[] = {Value((-1.37)), Value(0.7), Value(2.74), Value(0.07), listed({Value(54.0), Value(110.0), Value(142.0)})}; invoke(t162860, NM(212), SITE(107252), t162861, uint32_t(5)); }); });
for (Walk t162862(listed({Value((-1.0)), Value(0.95)})); t162862.next();) { Value x_71748 = t162862.now();
(void)({ const Value t162863 = B12_71747; ({ const Value t162864[] = {listed({listed({x_71748, Value(0.0)}), listed({x_71748, Value(0.7)})}), listed({Value(120.0), Value(126.0), Value(130.0)}), Value(0.07)}; invoke(t162863, NM(204), SITE(107253), t162864, uint32_t(3)); }); });
}
(void)({ const Value t162865 = B12_71747; ({ const Value t162866[] = {listed({listed({Value(0.0), Value(0.77)}), listed({Value(0.0), Value(0.92)})}), G.WHITE17_2540, Value(0.03)}; invoke(t162865, NM(204), SITE(107254), t162866, uint32_t(3)); }); });
return undefined;
}
// tea 85179
Value w11796(const Call& c) { Globals& G = *now_; (void)c;     Value E2_71825 = c[0]; 
(void)({ const Value t163051 = get(E2_71825, NM(614), SITE(107356)); ({ const Value t163052[] = {Value((-1.0)), Value(0.7), Value(2.0), Value(0.07), ({ const Value t163053 = E2_71825; ({ const Value t163054[] = {listed({Value(190.0), Value(150.0), Value(110.0)})}; invoke(t163053, NM(156), SITE(107357), t163054, uint32_t(1)); }); }), Value(true)}; invoke(t163051, NM(212), SITE(107358), t163052, uint32_t(6)); }); });
for (Walk t163055(listed({Value((-0.8)), Value(0.75)})); t163055.next();) { Value x_71826 = t163055.now();
(void)({ const Value t163056 = get(E2_71825, NM(614), SITE(107359)); ({ const Value t163057[] = {listed({listed({listed({x_71826, Value(0.0)}), listed({x_71826, Value(0.7)})})}), ({ const Value t163058 = E2_71825; ({ const Value t163059[] = {G.POST_2560}; invoke(t163058, NM(156), SITE(107360), t163059, uint32_t(1)); }); }), Value(Jmax(1.0, (0.07 * num(get(E2_71825, NM(200), SITE(107361))))))}; invoke(t163056, NM(213), SITE(107362), t163057, uint32_t(3)); }); });
}
if (less(get(E2_71825, NM(905), SITE(107363)), Value(0.25), 1)) {
for (Walk t163060(listed({listed({Value(1.0), Value((-1.5)), Value(1.0), TX(1000)}), listed({Value(2.0), Value(1.5), Value((-1.0)), TX(1001)})})); t163060.next();) { const Value t163061 = listOf(t163060.now()); Value k_71827 = element(t163061, 0.0); Value x_71828 = element(t163061, 1.0); Value d_71829 = element(t163061, 2.0); Value p_71830 = element(t163061, 3.0);
{
(void)({ const Value t163062 = get(E2_71825, NM(614), SITE(107364)); ({ const Value t163063[] = {Value((num(x_71828) - 0.25)), Value(0.0), Value(0.5), Value(0.45), ({ const Value t163064 = E2_71825; ({ const Value t163065[] = {listed({Value(150.0), Value(116.0), Value(84.0)})}; invoke(t163064, NM(156), SITE(107365), t163065, uint32_t(1)); }); }), Value(true)}; invoke(t163062, NM(212), SITE(107366), t163063, uint32_t(6)); }); });
(void)({ const Value t163066 = E2_71825; ({ const Value t163067[] = {k_71827, x_71828, ({ Obj* t163068 = object(4); t163068->put(NM(95), p_71830); t163068->put(NM(96), d_71829); t163068->put(NM(127), Value(0.0)); copyInto(t163068, (equal(k_71827, Value(1.0)) ? made(SHAPE(1788), {TX(7556)}) : Value(0.0))); Value{t163068}; })}; invoke(t163066, NM(891), SITE(107367), t163067, uint32_t(3)); }); });
}
}
}
return undefined;
}
// span 86315
Value w11879(const Call& c) { (void)c;      
return listed({Value((-1.0)), Value(1.0)});
}
// may 87233
Value w11902(const Call& c) { (void)c;   const Value q2_72130 = c.fn->held_()[0];  Value X_72150 = c[0]; Value z_72151 = c[1]; 
return Value(({ double t163724 = (num(get(q2_72130, NM(407), SITE(107869))) * 0.8); (t163724 * std::sqrt(Jmax(0.0, (1.0 - ({ double t163723 = ({ double t163722 = Jpow((num(X_72150) - num(get(q2_72130, NM(1040), SITE(107870)))), 2.0); (t163722 + Jpow(({ double t163721 = (60.0 - num(z_72151)); (t163721 - num(get(q2_72130, NM(1602), SITE(107871)))); }), 2.0)); }); (t163723 / Jpow(num(get(q2_72130, NM(69), SITE(107872))), 2.0)); }))))); }));
}
// racks 87854
Value w11932(const Call& c) { Globals& G = *now_; (void)c;     Value B12_72256 = c[0]; Value w_72257 = c[1]; Value h4_72258 = c[2]; Value sd_72259 = c[3]; 
(void)({ const Value t163972[] = {B12_72256, listed({Value(206.0), Value(190.0), Value(164.0)}), listed({Value(150.0), Value(112.0), Value(78.0)})}; call(G.base5_2659, undefined, t163972, uint32_t(3)); });
(void)({ const Value t163973 = B12_72256; ({ const Value t163974[] = {Value((-5.2)), Value(1.0), Value(10.4), Value(0.12), listed({Value(120.0), Value(84.0), Value(56.0)})}; invoke(t163973, NM(212), SITE(107986), t163974, uint32_t(5)); }); });
(void)({ const Value t163975 = B12_72256; ({ const Value t163976[] = {Value((-5.2)), Value(0.5), Value(10.4), Value(0.1), listed({Value(120.0), Value(84.0), Value(56.0)})}; invoke(t163975, NM(212), SITE(107987), t163976, uint32_t(5)); }); });
(void)({ const Value t163977 = B12_72256; ({ const Value t163978[] = {listed({listed({Value((-5.2)), Value(3.5)}), listed({Value(5.2), Value(3.5)})}), listed({Value(110.0), Value(116.0), Value(122.0)}), Value(0.09)}; invoke(t163977, NM(204), SITE(107988), t163978, uint32_t(3)); }); });
Value C5_72260 = listed({listed({Value(184.0), Value(88.0), Value(60.0)}), listed({Value(76.0), Value(122.0), Value(148.0)}), listed({Value(200.0), Value(154.0), Value(62.0)}), listed({Value(111.0), Value(140.0), Value(98.0)}), listed({Value(160.0), Value(96.0), Value(108.0)}), listed({Value(201.0), Value(189.0), Value(164.0)}), listed({Value(90.0), Value(111.0), Value(156.0)})});
{ double i_72261 = 0.0;
for (; (i_72261 < 9.0); (i_72261 = (i_72261 + 1.0))) {
{
if (less(({ const Value t163980[] = {sd_72259, Value(7.0), Value(i_72261)}; call(G.hash_29, undefined, t163980, uint32_t(3)); }), Value(0.2), 0)) {
continue;
}
double x_72262 = ((-4.7) + (i_72261 * 1.16)); Value q2_72263 = element(C5_72260, Jmod(num(add(sd_72259, Value((i_72261 * 3.0)))), 7.0)); double k_72264 = (less(({ const Value t163981[] = {sd_72259, Value(9.0), Value(i_72261)}; call(G.hash_29, undefined, t163981, uint32_t(3)); }), Value(0.2), 0) ? 0.7 : 1.0);
(void)({ const Value t163982 = B12_72256; ({ const Value t163983[] = {listed({listed({Value(x_72262), Value(3.5)}), listed({Value(x_72262), Value(3.4)})}), listed({Value(90.0), Value(96.0), Value(102.0)}), Value(0.05)}; invoke(t163982, NM(204), SITE(107989), t163983, uint32_t(3)); }); });
(void)({ const Value t163984 = B12_72256; ({ const Value t163985[] = {listed({listed({Value((x_72262 - (0.3 * k_72264))), Value(3.3)}), listed({Value((x_72262 - (0.4 * k_72264))), Value((3.3 - (0.8 * k_72264)))}), listed({Value((x_72262 - (0.24 * k_72264))), Value((3.3 - (0.8 * k_72264)))}), listed({Value((x_72262 - (0.2 * k_72264))), Value((3.3 - (0.7 * k_72264)))}), listed({Value((x_72262 - (0.2 * k_72264))), Value((3.3 - (1.9 * k_72264)))}), listed({Value((x_72262 - 0.02)), Value((3.3 - (1.9 * k_72264)))}), listed({Value(x_72262), Value((3.3 - (1.1 * k_72264)))}), listed({Value((x_72262 + 0.02)), Value((3.3 - (1.9 * k_72264)))}), listed({Value((x_72262 + (0.2 * k_72264))), Value((3.3 - (1.9 * k_72264)))}), listed({Value((x_72262 + (0.2 * k_72264))), Value((3.3 - (0.7 * k_72264)))}), listed({Value((x_72262 + (0.24 * k_72264))), Value((3.3 - (0.8 * k_72264)))}), listed({Value((x_72262 + (0.4 * k_72264))), Value((3.3 - (0.8 * k_72264)))}), listed({Value((x_72262 + (0.3 * k_72264))), Value(3.3)})}), q2_72263, Value(0.3)}; invoke(t163984, NM(211), SITE(107990), t163985, uint32_t(3)); }); });
(void)({ const Value t163986 = B12_72256; ({ const Value t163987[] = {Value(x_72262), Value(1.3), Value(0.19), (truthy(get(B12_72256, NM(97), SITE(107991))) ? listed({Value(150.0), Value(170.0), Value(180.0)}) : listed({Value(206.0), Value(226.0), Value(234.0)})), Value(0.5)}; invoke(t163986, NM(215), SITE(107992), t163987, uint32_t(5)); }); });
(void)({ const Value t163988 = B12_72256; ({ const Value t163989[] = {Value((x_72262 - 0.16)), Value(0.62), Value(0.14), Value(0.2), listed({Value(70.0), Value(60.0), Value(52.0)})}; invoke(t163988, NM(212), SITE(107993), t163989, uint32_t(5)); }); });
(void)({ const Value t163990 = B12_72256; ({ const Value t163991[] = {Value((x_72262 + 0.04)), Value(0.62), Value(0.14), Value(0.2), listed({Value(70.0), Value(60.0), Value(52.0)})}; invoke(t163990, NM(212), SITE(107994), t163991, uint32_t(5)); }); });
}
} }
(void)({ const Value t163992 = B12_72256; ({ const Value t163993[] = {(less(sd_72259, Value(15.0), 1) ? TX(8242) : (less(sd_72259, Value(7.0), 1) ? TX(8243) : TX(8244))), Value(0.0), Value(4.1), Value(0.62), listed({Value(110.0), Value(74.0), Value(48.0)})}; invoke(t163992, NM(60), SITE(107995), t163993, uint32_t(5)); }); });
(void)({ const Value t163994 = B12_72256; ({ const Value t163995[] = {Value((-5.6)), Value(5.1), Value(11.2), Value(0.7), sd_72259, Value(0.8)}; invoke(t163994, NM(25), SITE(107996), t163995, uint32_t(6)); }); });
(void)({ const Value t163996[] = {B12_72256, listed({Value(168.0), Value(136.0), Value(100.0)})}; call(G.ribs_2658, undefined, t163996, uint32_t(2)); });
return undefined;
}
// function 88456
Value w11969(const Call& c) { Globals& G = *now_; (void)c;   const Value k_72403 = c.fn->held_()[0]; const double wm_72405 = num(c.fn->held_()[1]); const double hm_72404 = num(c.fn->held_()[2]); Box* e_72398 = reinterpret_cast<Box*>(c.fn->held_()[3].b);  Value B12_72406 = c[0]; 
return ({ const Value t164298 = G.TOWER2_2537; const Value t164299 = element(t164298, k_72403); ({ const Value t164300[] = {B12_72406, Value(wm_72405), Value(hm_72404), Value((11.0 + Jmod(num(e_72398->v), 5.0)))}; call(t164299, t164298, t164300, uint32_t(4)); }); });
}
// hold4 88667
double f11981(double a2_72529, double b_72530, double f3_72531, Value time_72518, Value i_72514) { Globals& G = *now_; 
double u_72532 = Jmod(num(add(time_72518, Value(Jmod(num(get(i_72514, NM(86), SITE(108452))), 60.0)))), f3_72531);
return ({ Value t164778 = ({ const Value t164776[] = {Value(u_72532), Value(0.0), Value(a2_72529)}; call(G.ease_28, undefined, t164776, uint32_t(3)); }); (num(t164778) * (1.0 - num(({ const Value t164777[] = {Value(u_72532), Value(b_72530), Value((b_72530 + a2_72529))}; call(G.ease_28, undefined, t164777, uint32_t(3)); })))); });
}
// turn2 89383
Value w12031(const Call& c) { (void)c;     Value t_72832 = c[0]; Value v_72833 = c[1]; Value half5_72834 = c[2]; 
double T4_72835 = ((2.0 * num(half5_72834)) / num(v_72833)); double q2_72836 = Jmod((Jmod((num(t_72832) / T4_72835), 2.0) + 2.0), 2.0);
return ((q2_72836 < 1.0) ? listed({Value((((q2_72836 * 2.0) - 1.0) * num(half5_72834))), Value(1.0)}) : listed({Value(((3.0 - (q2_72836 * 2.0)) * num(half5_72834))), Value((-1.0))}));
}
// deepdish 89748
Value w12050(const Call& c) { Globals& G = *now_; (void)c;     Value K_72896 = c[0]; Value i_72897 = c[1]; Value T4_72898 = c[2]; 
Value P14_72899 = ({ const Value t165736[] = {K_72896, i_72897, T4_72898}; call(G.begin2_2737, undefined, t165736, uint32_t(3)); }); Value mat5_72900 = ({ const Value t165737[] = {K_72896, T4_72898}; call(G.matOf_2754, undefined, t165737, uint32_t(2)); }); double R3_72901 = 95.0; const Value t165738 = K_72896; needObject(t165738); Value c2_72902 = get(t165738, NM(110), SITE(109014)); Value L3_72903 = get(t165738, NM(154), SITE(109015));
(void)({ const Value t165739 = c2_72902; invoke(t165739, NM(141), SITE(109016), nullptr, uint32_t(0)); });
(void)({ const Value t165740 = c2_72902; ({ const Value t165741[] = {({ const Value t165742 = P14_72899; ({ const Value t165743[] = {Value(0.0)}; invoke(t165742, NM(90), SITE(109017), t165743, uint32_t(1)); }); }), ({ const Value t165744 = P14_72899; ({ const Value t165745[] = {Value(6.0)}; invoke(t165744, NM(207), SITE(109018), t165745, uint32_t(1)); }); }), Value(((R3_72901 * 1.12) * num(get(P14_72899, NM(200), SITE(109019))))), Value((14.0 * num(get(P14_72899, NM(200), SITE(109020))))), Value(0.0), Value(0.0), Value(G.TAU51_2725)}; invoke(t165740, NM(142), SITE(109021), t165741, uint32_t(7)); }); });
(void)({ const Value t165747 = ({ const Value t165746[] = {listed({Value(176.0), Value(174.0), Value(168.0)})}; call(mat5_72900, undefined, t165746, uint32_t(1)); }); set(c2_72902, NM(49), t165747, SITE(109022)); t165747; });
(void)({ const Value t165748 = c2_72902; invoke(t165748, NM(143), SITE(109023), nullptr, uint32_t(0)); });
(void)({ const Value t165749 = c2_72902; invoke(t165749, NM(145), SITE(109024), nullptr, uint32_t(0)); });
(void)({ const Value t165750 = c2_72902; invoke(t165750, NM(141), SITE(109025), nullptr, uint32_t(0)); });
(void)({ const Value t165751 = c2_72902; ({ const Value t165752[] = {({ const Value t165753 = P14_72899; ({ const Value t165754[] = {Value(0.0)}; invoke(t165753, NM(90), SITE(109026), t165754, uint32_t(1)); }); }), ({ const Value t165755 = P14_72899; ({ const Value t165756[] = {Value(7.0)}; invoke(t165755, NM(207), SITE(109027), t165756, uint32_t(1)); }); }), Value((R3_72901 * num(get(P14_72899, NM(200), SITE(109028))))), Value((10.5 * num(get(P14_72899, NM(200), SITE(109029))))), Value(0.0), Value(0.0), Value(G.TAU51_2725)}; invoke(t165751, NM(142), SITE(109030), t165752, uint32_t(7)); }); });
(void)({ const Value t165758 = ({ const Value t165757[] = {listed({Value(126.0), Value(130.0), Value(138.0)})}; call(mat5_72900, undefined, t165757, uint32_t(1)); }); set(c2_72902, NM(49), t165758, SITE(109031)); t165758; });
(void)({ const Value t165759 = c2_72902; invoke(t165759, NM(143), SITE(109032), nullptr, uint32_t(0)); });
(void)({ const Value t165760 = c2_72902; invoke(t165760, NM(145), SITE(109033), nullptr, uint32_t(0)); });
(void)({ const Value t165761 = c2_72902; invoke(t165761, NM(54), SITE(109034), nullptr, uint32_t(0)); });
(void)({ const Value t165762 = c2_72902; invoke(t165762, NM(262), SITE(109035), nullptr, uint32_t(0)); });
(void)({ const Value t165763 = c2_72902; const Value t165765 = get(t165763, NM(163), SITE(109036)); const double t165766 = (num(t165765) * 0.5); set(t165763, NM(163), Value(t165766), SITE(109037)); t165766; });
{ double e_72904 = 1.0;
for (; (e_72904 < 6.0); (e_72904 = (e_72904 + 1.0))) {
{
(void)({ const Value t165768 = c2_72902; invoke(t165768, NM(141), SITE(109038), nullptr, uint32_t(0)); });
(void)({ const Value t165769 = c2_72902; ({ const Value t165770[] = {({ const Value t165771 = P14_72899; ({ const Value t165772[] = {Value(0.0)}; invoke(t165771, NM(90), SITE(109039), t165772, uint32_t(1)); }); }), ({ const Value t165773 = P14_72899; ({ const Value t165774[] = {Value((7.0 - (e_72904 * 1.1)))}; invoke(t165773, NM(207), SITE(109040), t165774, uint32_t(1)); }); }), Value(({ double t165775 = (R3_72901 * num(get(P14_72899, NM(200), SITE(109041)))); (t165775 * (1.0 - (e_72904 * 0.17))); })), Value(({ double t165776 = (10.5 * num(get(P14_72899, NM(200), SITE(109042)))); (t165776 * (1.0 - (e_72904 * 0.17))); })), Value(0.0), Value(0.0), Value(G.TAU51_2725)}; invoke(t165769, NM(142), SITE(109043), t165770, uint32_t(7)); }); });
(void)({ const Value t165777 = c2_72902; invoke(t165777, NM(145), SITE(109044), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t165778 = P14_72899; ({ const Value t165779[] = {({ const Value t165780 = listed({Value((-1.0)), Value((-0.6)), Value((-0.2)), Value(0.2), Value(0.6), Value(1.0)}); ({ const Value t165781[] = {Value(function(w12051, "", 1, {Value(R3_72901)}, 2))}; invoke(t165780, NM(41), SITE(109045), t165781, uint32_t(1)); }); }), null, Value(0.6)}; invoke(t165778, NM(213), SITE(109046), t165779, uint32_t(3)); }); });
(void)({ const Value t165782 = c2_72902; invoke(t165782, NM(61), SITE(109047), nullptr, uint32_t(0)); });
for (Walk t165783(listed({Value(((-R3_72901) * 1.1)), Value((R3_72901 * 1.1)), Value(14.0)})); t165783.next();) { Value x_72906 = t165783.now();
(void)({ const Value t165784 = P14_72899; ({ const Value t165785[] = {f3271(P14_72899, x_72906, 3.0, 1.2, Value((equal(x_72906, Value(14.0)) ? 52.0 : 46.0)), 5.0), null, Value(0.9)}; invoke(t165784, NM(213), SITE(109048), t165785, uint32_t(3)); }); });
}
(void)({ const Value t165786 = P14_72899; ({ const Value t165787[] = {listed({listed({listed({Value(((-R3_72901) * 1.1)), Value(46.0)}), listed({Value((-3.0)), Value(34.0)}), listed({Value(14.0), Value(52.0)})}), listed({listed({Value((R3_72901 * 1.1)), Value(46.0)}), listed({Value(3.0), Value(34.0)})})}), null, Value(0.8)}; invoke(t165786, NM(213), SITE(109049), t165787, uint32_t(3)); }); });
(void)({ const Value t165788 = P14_72899; ({ const Value t165789[] = {listed({listed({Value((-6.0)), Value(34.0)}), listed({Value(6.0), Value(34.0)}), listed({Value(3.0), Value(30.0)}), listed({Value((-3.0)), Value(30.0)})}), ({ const Value t165790[] = {listed({Value(206.0), Value(206.0), Value(200.0)})}; call(mat5_72900, undefined, t165790, uint32_t(1)); })}; invoke(t165788, NM(211), SITE(109050), t165789, uint32_t(2)); }); });
for (Walk t165791(listed({Value(((-R3_72901) * 1.1)), Value(14.0), Value((R3_72901 * 1.1))})); t165791.next();) { Value x_72907 = t165791.now();
(void)({ const Value t165792[] = {K_72896, P14_72899, x_72907, Value((equal(x_72907, Value(14.0)) ? 53.0 : 47.0)), ({ 0.0; undefined; }), Value(3.0), x_72907}; call(G.blinker_2755, undefined, t165792, uint32_t(7)); });
}
(void)({ L3_72903; undefined; });
return undefined;
}
// nose 93725
Value f12283(double x02_74208, double k_74209, Value P14_74183, double H6_74187, double N8_74203, Value w_74204) { 
return ({ const Value t168321 = P14_74183; ({ const Value t168322[] = {listed({listed({Value(x02_74208), Value((H6_74187 + 4.4))}), listed({Value((x02_74208 + ((k_74209 * N8_74203) * 0.5))), Value((H6_74187 + 4.3)), Value((x02_74208 + ((k_74209 * N8_74203) * 0.8))), Value((H6_74187 + 2.4))}), listed({Value((x02_74208 + (k_74209 * N8_74203))), Value((H6_74187 + 1.6)), Value((x02_74208 + ((k_74209 * N8_74203) * 0.97))), Value((H6_74187 + 0.9))}), listed({Value(x02_74208), Value((H6_74187 + 0.9))})}), w_74204}; invoke(t168321, NM(461), SITE(110334), t168322, uint32_t(2)); }); });
}
// drivingrange 93852
Value w12294(const Call& c) { Globals& G = *now_; (void)c;     Value K_74289 = c[0]; Value i_74290 = c[1]; Value T4_74291 = c[2]; 
Value P14_74292 = ({ const Value t168547[] = {K_74289, T4_74291}; call(G.at6_2908, undefined, t168547, uint32_t(2)); }); Value q2_74293 = get(T4_74291, NM(206), SITE(110470)); Value l_74294 = Value(array()); Value net4_74295 = Value(array());
{ double e_74296 = (-5.0);
for (; (e_74296 <= 5.0); (e_74296 = (e_74296 + 1.0))) {
(void)({ const Value t168549 = l_74294; ({ const Value t168550[] = {listed({listed({Value((e_74296 * 13.0)), Value(0.0)}), listed({Value((e_74296 * 13.0)), Value((28.0 - (({ double t168551 = (0.3 * e_74296); (t168551 * e_74296); }) * 0.4)))})})}; invoke(t168549, NM(5), SITE(110471), t168550, uint32_t(1)); }); });
} }
{ double y_74297 = 4.0;
for (; (y_74297 < 28.0); (void)(y_74297 = (y_74297 + 4.0))) {
(void)({ const Value t168553 = net4_74295; ({ const Value t168554[] = {listed({listed({Value((-65.0)), Value(y_74297)}), listed({Value(65.0), Value(y_74297)})})}; invoke(t168553, NM(5), SITE(110472), t168554, uint32_t(1)); }); });
} }
{ double e_74298 = (-20.0);
for (; (e_74298 <= 20.0); (e_74298 = (e_74298 + 1.0))) {
(void)({ const Value t168556 = net4_74295; ({ const Value t168557[] = {listed({listed({Value((e_74298 * 3.25)), Value(0.0)}), listed({Value((e_74298 * 3.25)), Value(27.4)})})}; invoke(t168556, NM(5), SITE(110473), t168557, uint32_t(1)); }); });
} }
(void)({ const Value t168558 = P14_74292; ({ const Value t168559[] = {Value((-65.0)), Value(0.0), Value(130.0), Value(27.4), ({ const Value t168560 = K_74289; ({ const Value t168561[] = {({ const Value t168562 = K_74289; ({ const Value t168563[] = {get(i_74290, NM(88), SITE(110474)), ({ const Value t168564 = get(K_74289, NM(154), SITE(110475)); ({ const Value t168565[] = {listed({Value(93.0), Value(117.0), Value(78.0)})}; invoke(t168564, NM(237), SITE(110476), t168565, uint32_t(1)); }); })}; invoke(t168562, NM(256), SITE(110477), t168563, uint32_t(2)); }); }), Value(0.28)}; invoke(t168560, NM(198), SITE(110478), t168561, uint32_t(2)); }); }), Value(false)}; invoke(t168558, NM(212), SITE(110479), t168559, uint32_t(6)); }); });
(void)({ const Value t168566 = P14_74292; ({ const Value t168567[] = {net4_74295, ({ const Value t168568 = K_74289; ({ const Value t168569[] = {({ const Value t168570 = K_74289; ({ const Value t168571[] = {get(i_74290, NM(88), SITE(110480)), ({ const Value t168572 = get(K_74289, NM(154), SITE(110481)); ({ const Value t168573[] = {listed({Value(82.0), Value(103.0), Value(70.0)})}; invoke(t168572, NM(237), SITE(110482), t168573, uint32_t(1)); }); })}; invoke(t168570, NM(256), SITE(110483), t168571, uint32_t(2)); }); }), Value(0.35)}; invoke(t168568, NM(198), SITE(110484), t168569, uint32_t(2)); }); }), Value(0.6)}; invoke(t168566, NM(213), SITE(110485), t168567, uint32_t(3)); }); });
(void)({ const Value t168574 = P14_74292; ({ const Value t168575[] = {l_74294, ({ const Value t168576[] = {listed({Value(150.0), Value(158.0), Value(150.0)})}; call(q2_74293, undefined, t168576, uint32_t(1)); }), Value(Jmax(1.2, (0.5 * num(get(P14_74292, NM(200), SITE(110486))))))}; invoke(t168574, NM(213), SITE(110487), t168575, uint32_t(3)); }); });
(void)({ const Value t168577 = P14_74292; ({ const Value t168578[] = {Value((-30.0)), Value(0.0), Value(44.0), Value(7.0), ({ const Value t168579[] = {listed({Value(222.0), Value(218.0), Value(206.0)})}; call(q2_74293, undefined, t168579, uint32_t(1)); })}; invoke(t168577, NM(212), SITE(110488), t168578, uint32_t(5)); }); });
(void)({ const Value t168580 = P14_74292; ({ const Value t168581[] = {Value((-30.0)), Value(3.2), Value(44.0), Value(0.4), ({ const Value t168582[] = {listed({Value(150.0), Value(148.0), Value(142.0)})}; call(q2_74293, undefined, t168582, uint32_t(1)); }), Value(false)}; invoke(t168580, NM(212), SITE(110489), t168581, uint32_t(6)); }); });
(void)({ const Value t168583 = P14_74292; ({ const Value t168584[] = {Value((-29.0)), Value(0.3), Value(42.0), Value(2.4), ({ const Value t168585[] = {listed({Value(84.0), Value(82.0), Value(80.0)})}; call(q2_74293, undefined, t168585, uint32_t(1)); }), Value(false)}; invoke(t168583, NM(212), SITE(110490), t168584, uint32_t(6)); }); });
(void)({ const Value t168586 = P14_74292; ({ const Value t168587[] = {Value((-29.0)), Value(3.8), Value(42.0), Value(2.4), ({ const Value t168588[] = {listed({Value(84.0), Value(82.0), Value(80.0)})}; call(q2_74293, undefined, t168588, uint32_t(1)); }), Value(false)}; invoke(t168586, NM(212), SITE(110491), t168587, uint32_t(6)); }); });
(void)({ const Value t168589 = P14_74292; ({ const Value t168590[] = {TX(8306), Value((-8.0)), Value(7.4), Value(2.4), ({ const Value t168591[] = {listed({Value(60.0), Value(90.0), Value(70.0)})}; call(q2_74293, undefined, t168591, uint32_t(1)); })}; invoke(t168589, NM(60), SITE(110492), t168590, uint32_t(5)); }); });
if (((less(({ const Value t168592[] = {K_74289}; call(G.eve3_2802, undefined, t168592, uint32_t(1)); }), Value(0.1), 1) && less(({ const Value t168593[] = {K_74289}; call(G.hourOf_2791, undefined, t168593, uint32_t(1)); }), Value(12.0), 1)) && less(({ const Value t168594[] = {K_74289}; call(G.hourOf_2791, undefined, t168594, uint32_t(1)); }), Value(23.0), 0))) {
for (Walk t168595(listed({Value((-26.0)), Value((-8.0)), Value(10.0)})); t168595.next();) { Value a2_74299 = t168595.now();
(void)({ const Value t168596 = T4_74291; ({ const Value t168597[] = {({ const Value t168598 = P14_74292; ({ const Value t168599[] = {a2_74299}; invoke(t168598, NM(90), SITE(110493), t168599, uint32_t(1)); }); }), ({ const Value t168600 = P14_74292; ({ const Value t168601[] = {Value(9.0)}; invoke(t168600, NM(207), SITE(110494), t168601, uint32_t(1)); }); }), Value(2.2), listed({Value(246.0), Value(252.0), Value(255.0)})}; invoke(t168596, NM(190), SITE(110495), t168597, uint32_t(4)); }); });
}
}
return undefined;
}
// function 94357
Value w12340(const Call& c) { Globals& G = *now_; (void)c;     Value __74666 = c[0]; Value e_74667 = c[1]; 
return listed({Value((27.0 * std::cos(((num(e_74667) * G.TAU52_2781) / 28.0)))), Value(((-1.0) + (1.15 * std::sin(((num(e_74667) * G.TAU52_2781) / 28.0)))))});
}
// onFloor 94802
Value w12375(const Call& c) { Globals& G = *now_; (void)c;     Value K_74905 = c[0]; Value X_74906 = c[1]; Value z_74907 = c[2]; Value o_74908 = c[3]; 
Value x_74909 = ({ const Value t170349 = K_74905; ({ const Value t170350[] = {X_74906, z_74907}; invoke(t170349, NM(268), SITE(111392), t170350, uint32_t(2)); }); }); double m3_74910 = ({ Value t170351 = get(K_74905, NM(166), SITE(111393)); (num(t170351) / num(add(z_74907, get(K_74905, NM(257), SITE(111394))))); }); Value y_74911 = ({ const Value t170352 = K_74905; ({ const Value t170353[] = {(less(z_74907, Value(52.0), 0) ? ({ const Value t170354 = get(K_74905, NM(101), SITE(111395)); ({ const Value t170355[] = {X_74906}; invoke(t170354, NM(344), SITE(111396), t170355, uint32_t(1)); }); }) : ({ const Value t170356 = get(K_74905, NM(63), SITE(111397)); ({ const Value t170357[] = {X_74906, z_74907}; invoke(t170356, NM(6), SITE(111398), t170357, uint32_t(2)); }); })), z_74907}; invoke(t170352, NM(269), SITE(111399), t170353, uint32_t(2)); }); }); Value f3_74912 = ({ const Value t170358[] = {K_74905}; call(G.near6_2076, undefined, t170358, uint32_t(1)); });
if ((less(x_74909, Value((num(get(get(K_74905, NM(212), SITE(111400)), NM(0), SITE(111401))) - 30.0)), 0) || less(x_74909, add(get(K_74905, NM(272), SITE(111402)), Value(30.0)), 1))) {
return undefined;
}
const Value t170359 = K_74905; needObject(t170359); Value c2_74914 = get(t170359, NM(110), SITE(111403));
(void)({ const Value t170360 = c2_74914; invoke(t170360, NM(54), SITE(111404), nullptr, uint32_t(0)); });
(void)f486(c2_74914, x_74909, y_74911, Value(m3_74910), ({ Obj* t170361 = object(4); copyInto(t170361, o_74908); t170361->put(NM(105), get(K_74905, NM(105), SITE(111405))); t170361->put(NM(263), Value(function(w12378, "tint", 1, {f3_74912}, 2))); t170361->put(NM(204), ({ const Value t170362 = K_74905; ({ const Value t170363[] = {get(K_74905, NM(204), SITE(111406)), Value(0.7)}; invoke(t170362, NM(198), SITE(111407), t170363, uint32_t(2)); }); })); Value{t170361}; }));
(void)({ const Value t170364 = c2_74914; invoke(t170364, NM(61), SITE(111408), nullptr, uint32_t(0)); });
return undefined;
}
// bump 94879
Value w12392(const Call& c) { (void)c;     Value t_74985 = c[0]; Value m3_74986 = c[1]; Value w_74987 = c[2]; 
return Value(std::exp(({ double t170489 = (-Jpow((Jmod(((num(t_74985) - num(m3_74986)) + 36.0), 24.0) - 12.0), 2.0)); (t170489 / ((2.0 * num(w_74987)) * num(w_74987))); })));
}
// foxshrine 95725
Value w12485(const Call& c) { Globals& G = *now_; (void)c;     Value K_75596 = c[0]; Value q2_75597 = c[1]; Value T4_75598 = c[2]; 
Value P14_75599 = ({ const Value t172380[] = {K_75596, T4_75598}; call(G.at7_2947, undefined, t172380, uint32_t(2)); });
(void)({ const Value t172381 = T4_75598; ({ const Value t172382[] = {get(T4_75598, NM(0), SITE(112561)), get(T4_75598, NM(33), SITE(112562)), Value(1.6)}; invoke(t172381, NM(289), SITE(112563), t172382, uint32_t(3)); }); });
{ double e_75601 = 3.0;
for (; (e_75601 >= 0.0); (e_75601 = (e_75601 - 1.0))) {
(void)({ const Value t172384[] = {K_75596, P14_75599, Value(((-0.9) + (e_75601 * 0.62))), Value((2.5 - (e_75601 * 0.14))), G.VERM_2787, Value(object())}; call(G.torii_2813, undefined, t172384, uint32_t(6)); });
} }
(void)({ const Value t172385[] = {K_75596, P14_75599, Value(2.6), Value(1.0)}; call(G.foxes_2934, undefined, t172385, uint32_t(4)); });
Value f3_75600 = ({ const Value t172386[] = {K_75596}; call(G.near6_2076, undefined, t172386, uint32_t(1)); });
(void)({ const Value t172387 = P14_75599; ({ const Value t172388[] = {Value(1.9), Value(0.0), Value(1.4), Value(1.0), ({ const Value t172389[] = {listed({Value(160.0), Value(156.0), Value(146.0)})}; call(f3_75600, undefined, t172389, uint32_t(1)); })}; invoke(t172387, NM(212), SITE(112564), t172388, uint32_t(5)); }); });
(void)({ const Value t172390 = P14_75599; ({ const Value t172391[] = {Value(2.1), Value(1.0), Value(1.0), Value(0.8), ({ const Value t172392[] = {listed({Value(196.0), Value(60.0), Value(44.0)})}; call(f3_75600, undefined, t172392, uint32_t(1)); })}; invoke(t172390, NM(212), SITE(112565), t172391, uint32_t(5)); }); });
(void)({ const Value t172393 = P14_75599; ({ const Value t172394[] = {listed({listed({Value(1.7), Value(1.75)}), listed({Value(2.6), Value(2.4)}), listed({Value(3.5), Value(1.75)})}), ({ const Value t172395[] = {listed({Value(96.0), Value(100.0), Value(102.0)})}; call(f3_75600, undefined, t172395, uint32_t(1)); })}; invoke(t172393, NM(211), SITE(112566), t172394, uint32_t(2)); }); });
return undefined;
}
// valley3 96340
Value w12551(const Call& c) { Globals& G = *now_; (void)c;     Value X_75909 = c[0]; Value z_75910 = c[1]; Value base9_75911 = c[2]; Value k_75912 = c[3]; Value sd_75913 = c[4]; 
Value n3_75914 = ({ const Value t173016[] = {sd_75913, k_75912, X_75909, Value(((num(z_75910) * 0.42) + 200.0)), Value(((num(z_75910) * 0.15) + 60.0)), Value(((num(z_75910) * 0.05) + 20.0))}; call(G.N34_2995, undefined, t173016, uint32_t(6)); }); double edge5_75915 = (210.0 + (90.0 * num(({ const Value t173017[] = {sd_75913, Value(611.0), Value((num(X_75909) / 1100.0))}; call(G.noise_30, undefined, t173017, uint32_t(3)); })))); double off3_75916 = Jmax(0.0, (num(z_75910) - edge5_75915)); Value r_75917 = ({ const Value t173018[] = {sd_75913, add(k_75912, Value(100.0)), X_75909, Value(((num(z_75910) * 0.24) + 260.0))}; call(G.ribs2_2997, undefined, t173018, uint32_t(4)); });
return Value(({ double t173023 = ({ double t173022 = ({ double t173021 = ({ double t173020 = ({ double t173019 = (num(base9_75911) - 0.5); (t173019 + ((Jmin(num(z_75910), 260.0) * 0.006) * num(n3_75914))); }); (t173020 + ((Jmin(off3_75916, 900.0) * 0.5) * (0.3 + (1.0 * num(r_75917))))); }); (t173021 + (less(z_75910, Value(1500.0), 1) ? (200.0 * num(r_75917)) : 0.0)); }); (t173022 + (less(z_75910, Value(5000.0), 1) ? (460.0 * num(r_75917)) : 0.0)); }); (t173023 + (less(z_75910, Value(12000.0), 1) ? (700.0 * num(r_75917)) : 0.0)); }));
}
// frost 98176
Value f12658(Value q2_76308, Value c2_76301) { 
return ({ const Value t173863 = c2_76301; ({ const Value t173864[] = {q2_76308}; invoke(t173863, NM(253), SITE(113516), t173864, uint32_t(1)); }); });
}
// h4 98865
Value f12704(Value v_76609) { Globals& G = *now_; 
return ({ const Value t174113 = element(G.HUE2_3127, v_76609); truthy(t174113) ? t174113 : get(G.HUE2_3127, NM(1657), SITE(113702)); });
}
// function 99459
Value w12753(const Call& c) { (void)c;     Value q2_76897 = c[0]; 
return element(q2_76897, 2.0);
}
// sheet 99798
Value w12778(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_77134 = c[0]; Value d_77135 = c[1]; Value w_77136 = c[2]; Value deep4_77137 = c[3]; Value c2_77138 = c[4]; Value t175148 = c[5]; if (t175148.undef()) t175148 = Value(2.3); Value y_77139 = t175148; 
(void)({ const Value t175149 = self; ({ const Value t175150[] = {add(X_77134, Value((num(w_77136) / 2.0))), d_77135}; invoke(t175149, NM(6), SITE(114203), t175150, uint32_t(2)); }); });
Value h4_77140 = listed({y_77139, add(y_77139, Value((0.25 * num(({ const Value t175151 = self; invoke(t175151, NM(108), SITE(114204), nullptr, uint32_t(0)); }))))), add(y_77139, Value(0.5)), add(y_77139, Value(0.35))}); Value bam_77141 = listed({Value(170.0), Value(142.0), Value(90.0)});
(void)({ const Value t175152 = self; ({ const Value t175153[] = {X_77134, d_77135, Value(0.0), element(h4_77140, 0.0), Value(0.07), bam_77141}; invoke(t175152, NM(440), SITE(114205), t175153, uint32_t(6)); }); });
(void)({ const Value t175154 = self; ({ const Value t175155[] = {add(X_77134, w_77136), d_77135, Value(0.0), element(h4_77140, 1.0), Value(0.07), bam_77141}; invoke(t175154, NM(440), SITE(114206), t175155, uint32_t(6)); }); });
(void)({ const Value t175156 = self; ({ const Value t175157[] = {X_77134, add(d_77135, deep4_77137), Value(0.0), element(h4_77140, 3.0), Value(0.07), bam_77141}; invoke(t175156, NM(440), SITE(114207), t175157, uint32_t(6)); }); });
(void)({ const Value t175158 = self; ({ const Value t175159[] = {add(X_77134, w_77136), add(d_77135, deep4_77137), Value(0.0), element(h4_77140, 2.0), Value(0.07), bam_77141}; invoke(t175158, NM(440), SITE(114208), t175159, uint32_t(6)); }); });
double m3_77142 = (({ Value t175160 = element(h4_77140, 0.0); Jmin(num(t175160), num(element(h4_77140, 1.0))); }) - 0.22);
(void)({ const Value t175161 = self; ({ const Value t175162[] = {listed({listed({Value((num(X_77134) - 0.15)), element(h4_77140, 0.0), Value((num(d_77135) - 0.1))}), listed({add(X_77134, Value((num(w_77136) / 2.0))), Value(m3_77142), Value((num(d_77135) - 0.15))}), listed({add(X_77134, Value((num(w_77136) / 2.0))), Value((m3_77142 + 0.3)), add(d_77135, deep4_77137)}), listed({Value((num(X_77134) - 0.15)), element(h4_77140, 3.0), add(d_77135, deep4_77137)})}), c2_77138, Value(3.0), Value(1.0)}; invoke(t175161, NM(625), SITE(114209), t175162, uint32_t(4)); }); });
(void)({ const Value t175163 = self; ({ const Value t175164[] = {listed({listed({add(X_77134, Value((num(w_77136) / 2.0))), Value(m3_77142), Value((num(d_77135) - 0.15))}), listed({add(add(X_77134, w_77136), Value(0.15)), element(h4_77140, 1.0), Value((num(d_77135) - 0.1))}), listed({add(add(X_77134, w_77136), Value(0.15)), element(h4_77140, 2.0), add(d_77135, deep4_77137)}), listed({add(X_77134, Value((num(w_77136) / 2.0))), Value((m3_77142 + 0.3)), add(d_77135, deep4_77137)})}), ({ const Value t175165[] = {c2_77138, Value(0.92)}; call(G.dim5_3137, undefined, t175165, uint32_t(2)); }), Value(3.0), Value(1.0)}; invoke(t175163, NM(625), SITE(114210), t175164, uint32_t(4)); }); });
(void)({ const Value t175166 = self; ({ const Value t175167[] = {listed({listed({Value((num(X_77134) - 0.15)), Value((num(element(h4_77140, 0.0)) - 0.22)), Value((num(d_77135) - 0.1))}), listed({add(X_77134, Value((num(w_77136) / 2.0))), Value((m3_77142 - 0.16)), Value((num(d_77135) - 0.15))}), listed({add(X_77134, Value((num(w_77136) / 2.0))), Value(m3_77142), Value((num(d_77135) - 0.15))}), listed({Value((num(X_77134) - 0.15)), element(h4_77140, 0.0), Value((num(d_77135) - 0.1))})}), ({ const Value t175168[] = {c2_77138, Value(0.8)}; call(G.dim5_3137, undefined, t175168, uint32_t(2)); })}; invoke(t175166, NM(625), SITE(114211), t175167, uint32_t(2)); }); });
(void)({ const Value t175169 = self; ({ const Value t175170[] = {listed({listed({add(X_77134, Value((num(w_77136) / 2.0))), Value((m3_77142 - 0.16)), Value((num(d_77135) - 0.15))}), listed({add(add(X_77134, w_77136), Value(0.15)), Value((num(element(h4_77140, 1.0)) - 0.2)), Value((num(d_77135) - 0.1))}), listed({add(add(X_77134, w_77136), Value(0.15)), element(h4_77140, 1.0), Value((num(d_77135) - 0.1))}), listed({add(X_77134, Value((num(w_77136) / 2.0))), Value(m3_77142), Value((num(d_77135) - 0.15))})}), ({ const Value t175171[] = {c2_77138, Value(0.76)}; call(G.dim5_3137, undefined, t175171, uint32_t(2)); })}; invoke(t175169, NM(625), SITE(114212), t175170, uint32_t(2)); }); });
return undefined;
}
// function 101051
Value w12873(const Call& c) { (void)c;   const double s2_77695 = num(c.fn->held_()[0]); const double c2_77696 = num(c.fn->held_()[1]);  const Value t176852 = listOf(c[0]); Value t_77697 = element(t176852, 0.0); Value e_77698 = element(t176852, 1.0); 
return listed({Value(({ double t176853 = (s2_77695 * num(t_77697)); (t176853 + (c2_77696 * num(e_77698))); })), Value(({ double t176854 = (c2_77696 * num(t_77697)); (t176854 - (s2_77695 * num(e_77698))); }))});
}
// idOf2 101309
Value w12876(const Call& c) { Globals& G = *now_; (void)c;     Value w_77706 = c[0]; 
return (truthy(({ Value t176891 = G.SITES_3152; element(t176891, ({ Value t176889; t176889 = ({ const Value t176890 = w_77706; if (t176890.none()) goto L176888; get(t176890, NM(1716), SITE(115067)); }); L176888: t176889; })); })) ? get(w_77706, NM(1716), SITE(115064)) : ({ const Value t176887 = ({ Value t176886 = G.LANDS2_3153; element(t176886, ({ Value t176884; t176884 = get(({ const Value t176885 = w_77706; if (t176885.none()) goto L176883; get(t176885, NM(63), SITE(115065)); }), NM(1), SITE(115066)); L176883: t176884; })); }); truthy(t176887) ? t176887 : TX(3221); }));
}
// plant 101873
Value w12916(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_77852 = c[0]; Value name_77853 = c[1]; Value pick7_77854 = c[2]; 
Value G15_77855 = element(get(K_77852, NM(247), SITE(115266)), name_77853);
if (!truthy(G15_77855)) {
return null;
}
return ({ const Value t177169 = ({ const Value t177165 = self; ({ const Value t177166[] = {add(TX(2381), name_77853), pick7_77854, Value(function(w12917, "", 1, {G15_77855, pick7_77854, K_77852, name_77853, self}, 2))}; invoke(t177165, NM(1582), SITE(115267), t177166, uint32_t(3)); }); }); !truthy(t177169) ? t177169 : ({ const Value t177167 = self; ({ const Value t177168[] = {name_77853, pick7_77854}; invoke(t177167, NM(2064), SITE(115268), t177168, uint32_t(2)); }); }); });
}
// function 102256
Value w13000(const Call& c) { (void)c;     Value f3_78233 = c[0]; 
return add(get(f3_78233, NM(1651), SITE(115755)), Value(0.8));
}
// function 102558
Value w13074(const Call& c) { (void)c;   const Value f3_78677 = c.fn->held_()[0];  Value q2_78680 = c[0]; 
return Value((({ Value t178412 = get(f3_78677, NM(64), SITE(116016)); less(t178412, Value((num(get(q2_78680, NM(75), SITE(116017))) - 0.05)), 1); }) && ({ Value t178413 = get(f3_78677, NM(64), SITE(116018)); less(t178413, add(get(q2_78680, NM(76), SITE(116019)), Value(0.05)), 0); })));
}
// function 103085
Value w13187(const Call& c) { (void)c;     Value a2_79197 = c[0]; Value b_79198 = c[1]; 
return Value(({ Value t179214 = element(b_79198, 0.0); (num(t179214) - num(element(a2_79197, 0.0))); }));
}
// span22 103206
Value w13214(const Call& c) { Globals& G = *now_; (void)c;     Value p_79361 = c[0]; Value x_79362 = c[1]; 
return ({ const Value t179343[] = {({ const Value t179344 = p_79361; ({ const Value t179345[] = {Value(function(w13215, "", 1, {}, 2))}; invoke(t179344, NM(41), SITE(116853), t179345, uint32_t(1)); }); }), x_79362}; call(G.span5_3234, undefined, t179343, uint32_t(2)); });
}
// curled 103374
Value w13222(const Call& c) { Globals& G = *now_; (void)c;     Value r_79379 = c[0]; 
if ((((less(lengthOf(get(r_79379, NM(584), SITE(116856)), SITE(116857)), Value(8.0), 0) || ({ Value t179374 = get(r_79379, NM(167), SITE(116858)); less(t179374, Value((0.95 * num(get(r_79379, NM(30), SITE(116859))))), 1); })) || ({ Value t179375 = get(r_79379, NM(167), SITE(116860)); less(t179375, Value((0.22 * num(get(r_79379, NM(30), SITE(116861))))), 0); })) || ({ Value t179376 = get(r_79379, NM(38), SITE(116862)); less(t179376, Value((0.5 * num(get(r_79379, NM(429), SITE(116863))))), 1); }))) {
return Value(false);
}
Value p_79380 = ({ const Value t179377[] = {get(r_79379, NM(584), SITE(116864))}; call(G.ccw_3247, undefined, t179377, uint32_t(1)); }); Value b_79381 = ({ const Value t179378[] = {p_79380, ({ Value t179379 = get(r_79379, NM(611), SITE(116865)); add(t179379, Value((0.03 * num(get(r_79379, NM(167), SITE(116866)))))); })}; call(G.span5_3234, undefined, t179378, uint32_t(2)); });
if ((!truthy(b_79381) || ({ double t179381 = ({ Value t179380 = element(b_79381, 1.0); (num(t179380) - num(element(b_79381, 0.0))); }); (t179381 < (0.93 * num(get(r_79379, NM(30), SITE(116867))))); }))) {
return Value(false);
}
double n3_79382 = 0.0;
{ double i_79383 = 0.0;
for (; ({ double t179383 = i_79383; less(Value(t179383), lengthOf(p_79380, SITE(116868)), 0); }); (i_79383 = (i_79383 + 1.0))) {
{
Value a2_79384 = element(p_79380, i_79383); Value c2_79385 = element(p_79380, ({ double t179384 = (i_79383 + 1.0); Jmod(t179384, num(lengthOf(p_79380, SITE(116869)))); })); Value e_79386 = element(p_79380, ({ double t179385 = (i_79383 + 2.0); Jmod(t179385, num(lengthOf(p_79380, SITE(116870)))); })); Value u_79387 = listed({Value(({ Value t179386 = element(c2_79385, 0.0); (num(t179386) - num(element(a2_79384, 0.0))); })), Value(({ Value t179387 = element(c2_79385, 1.0); (num(t179387) - num(element(a2_79384, 1.0))); }))}); Value v_79388 = listed({Value(({ Value t179388 = element(e_79386, 0.0); (num(t179388) - num(element(c2_79385, 0.0))); })), Value(({ Value t179389 = element(e_79386, 1.0); (num(t179389) - num(element(c2_79385, 1.0))); }))});
if ((({ double t179399 = ({ double t179392 = ({ Value t179390 = element(u_79387, 0.0); (num(t179390) * num(element(v_79388, 1.0))); }); (t179392 - ({ Value t179391 = element(u_79387, 1.0); (num(t179391) * num(element(v_79388, 0.0))); })); }); (t179399 / ({ const double t179398 = ({ Value t179397 = ({ const Value t179393 = global(NM(39), SITE(116871)); ({ Arr* t179394 = array(1); spread(t179394, u_79387); const Value t179394r = invoke(t179393, NM(1696), SITE(116872), t179394->a, uint32_t(t179394->n)); keep(t179394); t179394r; }); }); (num(t179397) * num(({ const Value t179395 = global(NM(39), SITE(116873)); ({ Arr* t179396 = array(1); spread(t179396, v_79388); const Value t179396r = invoke(t179395, NM(1696), SITE(116874), t179396->a, uint32_t(t179396->n)); keep(t179396); t179396r; }); }))); }); truthy(t179398) ? t179398 : 1.0; })); }) < (-0.08))) {
(n3_79382 = (n3_79382 + 1.0));
}
}
} }
return Value((n3_79382 > 1.0));
}
// function 104152
Value w13251(const Call& c) { (void)c;     Value s2_79490 = c[0]; 
return Value((less(get(s2_79490, NM(30), SITE(117039)), Value(1.6), 1) && less(get(s2_79490, NM(167), SITE(117040)), Value(1.4), 1)));
}
// fly 104922
Value w13306(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value c2_79632 = c[0]; 
Value g_79633 = get(self, NM(3037), SITE(117182)); double X_79634 = ({ Value t179938 = ({ Value t179936 = get(self, NM(512), SITE(117183)); add(t179936, get(self, NM(202), SITE(117184))); }); (num(t179938) - (num(({ const Value t179937 = get(c2_79632, NM(166), SITE(117185)); truthy(t179937) ? t179937 : Value(0.0); })) * 0.3)); }); Value h4_79635 = get(c2_79632, NM(1289), SITE(117186)); Value k_79636 = get(self, NM(9), SITE(117187)); Value v_79637 = get(c2_79632, NM(150), SITE(117188)); double many4_79638 = Jmin(1.0, num(h4_79635)); bool boxy_79639 = (equal(k_79636, TX(2880)) || equal(k_79636, TX(1276)));
if ((less(get(c2_79632, NM(1798), SITE(117189)), Value(35.0), 1) && (((equal(k_79636, TX(2496)) || boxy_79639) || equal(k_79636, TX(8521))) || equal(k_79636, TX(8522))))) {
{ double n3_79640 = 0.0;
for (; (n3_79640 < ((16.0 * many4_79638) + 4.0)); (n3_79640 = (n3_79640 + 1.0))) {
(void)({ const Value t179940 = self; ({ const Value t179941[] = {get(G.BIT_3301, NM(236), SITE(117190)), Value(((X_79634 - 1.2) + (num(call(G.bi_3294, undefined, nullptr, uint32_t(0))) * 0.4))), Value(({ Value t179943 = get(g_79633, NM(407), SITE(117191)); (num(t179943) * num(({ const Value t179942[] = {Value(0.65), Value(0.95)}; call(G.between3_3295, undefined, t179942, uint32_t(2)); }))); })), Value((num(({ const Value t179944[] = {Value((-0.06)), Value(0.34)}; call(G.between3_3295, undefined, t179944, uint32_t(2)); })) * num(v_79637))), ({ const Value t179945[] = {Value(0.5), Value(4.5)}; call(G.between3_3295, undefined, t179945, uint32_t(2)); }), ({ const Value t179946[] = {Value(0.025), Value(0.06)}; call(G.between3_3295, undefined, t179946, uint32_t(2)); }), Value(0.02)}; invoke(t179940, NM(3038), SITE(117192), t179941, uint32_t(7)); }); });
} }
}
if (less(get(c2_79632, NM(1798), SITE(117193)), Value(12.0), 1)) {
{ double n3_79641 = 0.0;
for (; (n3_79641 < ((9.0 * many4_79638) + 1.0)); (n3_79641 = (n3_79641 + 1.0))) {
(void)({ const Value t179948 = self; ({ const Value t179949[] = {get(G.BIT_3301, NM(3035), SITE(117194)), Value(((X_79634 - 0.1) - (num(call(G.rnd2_3293, undefined, nullptr, uint32_t(0))) * 0.5))), ({ const Value t179950[] = {Value(0.2), Value(0.8)}; call(G.between3_3295, undefined, t179950, uint32_t(2)); }), Value((num(({ const Value t179951[] = {Value((-0.13)), Value(0.22)}; call(G.between3_3295, undefined, t179951, uint32_t(2)); })) * num(v_79637))), ({ const Value t179952[] = {Value(1.0), Value((3.0 + (4.0 * many4_79638)))}; call(G.between3_3295, undefined, t179952, uint32_t(2)); }), ({ const Value t179953[] = {Value(0.06), Value(0.26)}; call(G.between3_3295, undefined, t179953, uint32_t(2)); }), ({ const Value t179954[] = {Value(0.03), Value(0.1)}; call(G.between3_3295, undefined, t179954, uint32_t(2)); })}; invoke(t179948, NM(3038), SITE(117195), t179949, uint32_t(7)); }); });
} }
}
{ double n3_79642 = 0.0;
for (; (n3_79642 < (5.0 * many4_79638)); (n3_79642 = (n3_79642 + 1.0))) {
(void)({ const Value t179956 = self; ({ const Value t179957[] = {get(G.BIT_3301, NM(3039), SITE(117196)), Value((X_79634 - 0.2)), ({ const Value t179958[] = {Value(0.2), Value(0.6)}; call(G.between3_3295, undefined, t179958, uint32_t(2)); }), Value((num(({ const Value t179959[] = {Value((-0.4)), Value(0.1)}; call(G.between3_3295, undefined, t179959, uint32_t(2)); })) * num(v_79637))), ({ const Value t179960[] = {Value(0.5), Value(5.0)}; call(G.between3_3295, undefined, t179960, uint32_t(2)); }), ({ const Value t179961[] = {Value(0.02), Value(0.05)}; call(G.between3_3295, undefined, t179961, uint32_t(2)); }), Value(0.03)}; invoke(t179956, NM(3038), SITE(117197), t179957, uint32_t(7)); }); });
} }
if ((less(h4_79635, Value(0.3), 1) && (equal(k_79636, TX(2496)) || boxy_79639))) {
(void)({ const Value t179962 = self; ({ const Value t179963[] = {get(G.BIT_3301, NM(3040), SITE(117198)), Value((X_79634 - 0.1)), Value(0.45), Value((((-0.07) * num(v_79637)) - 0.5)), Value((2.2 + (2.0 * many4_79638))), Value((equal(k_79636, TX(1276)) ? 1.2 : 0.9)), Value(0.1), Value((-4.0))}; invoke(t179962, NM(3038), SITE(117199), t179963, uint32_t(8)); }); });
}
if ((equal(k_79636, TX(8523)) && less(get(c2_79632, NM(1798), SITE(117200)), Value(20.0), 1))) {
{
(void)({ const Value t179964 = self; ({ const Value t179965[] = {get(G.BIT_3301, NM(658), SITE(117201)), Value((X_79634 - 0.1)), Value(0.3), Value(((-0.1) * num(v_79637))), Value((3.0 + (2.0 * many4_79638))), Value(0.75), Value(0.16), Value(5.0)}; invoke(t179964, NM(3038), SITE(117202), t179965, uint32_t(8)); }); });
(void)({ const Value t179966 = self; ({ const Value t179967[] = {get(G.BIT_3301, NM(555), SITE(117203)), Value((X_79634 - 0.1)), Value(0.2), Value(((-0.16) * num(v_79637))), Value((4.0 + (2.0 * many4_79638))), Value(0.5), Value(0.05), Value(9.0)}; invoke(t179966, NM(3038), SITE(117204), t179967, uint32_t(8)); }); });
}
}
if (equal(k_79636, TX(8520))) {
{ double n3_79643 = 0.0;
for (; (n3_79643 < 3.0); (n3_79643 = (n3_79643 + 1.0))) {
(void)({ const Value t179969 = self; ({ const Value t179970[] = {get(G.BIT_3301, NM(1390), SITE(117205)), Value((X_79634 - 0.1)), Value((1.9 + (num(call(G.bi_3294, undefined, nullptr, uint32_t(0))) * 0.6))), Value((num(call(G.bi_3294, undefined, nullptr, uint32_t(0))) * 7.0)), ({ const Value t179971[] = {Value(3.0), Value(9.0)}; call(G.between3_3295, undefined, t179971, uint32_t(2)); }), Value(0.7), Value(0.09), Value((num(call(G.bi_3294, undefined, nullptr, uint32_t(0))) * 16.0))}; invoke(t179969, NM(3038), SITE(117206), t179970, uint32_t(8)); }); });
} }
}
if (((equal(get(c2_79632, NM(1897), SITE(117207)), Value(2.0)) && equal(k_79636, TX(2496))) && less(call(G.rnd2_3293, undefined, nullptr, uint32_t(0)), Value(0.55), 0))) {
{
(void)({ const double t179972 = 1.0; set(self, NM(1104), Value(t179972), SITE(117208)); t179972; });
(void)({ const Value t179973 = self; ({ const Value t179974[] = {get(G.BIT_3301, NM(518), SITE(117209)), ({ Value t179975 = get(self, NM(304), SITE(117210)); add(t179975, get(g_79633, NM(336), SITE(117211))); }), add(get(g_79633, NM(3041), SITE(117212)), Value(0.1)), Value((-num(({ const Value t179976[] = {Value(3.0), Value(6.5)}; call(G.between3_3295, undefined, t179976, uint32_t(2)); })))), ({ const Value t179977[] = {Value(1.5), Value(3.2)}; call(G.between3_3295, undefined, t179977, uint32_t(2)); }), get(g_79633, NM(3041), SITE(117213)), get(g_79633, NM(3041), SITE(117214)), Value(1.0)}; invoke(t179973, NM(3038), SITE(117215), t179974, uint32_t(8)); }); });
}
}
if ((less(h4_79635, Value(0.75), 1) && !truthy(get(c2_79632, NM(59), SITE(117216))))) {
{ double n3_79644 = 0.0;
for (; (n3_79644 < 3.0); (n3_79644 = (n3_79644 + 1.0))) {
(void)({ const Value t179979 = self; ({ const Value t179980[] = {get(G.BIT_3301, NM(729), SITE(117217)), Value(((X_79634 + 0.6) + (n3_79644 * 0.5))), Value(1.1), Value((num(({ const Value t179981[] = {Value(0.05), Value(0.22)}; call(G.between3_3295, undefined, t179981, uint32_t(2)); })) * num(v_79637))), ({ const Value t179982[] = {Value(2.5), Value(6.0)}; call(G.between3_3295, undefined, t179982, uint32_t(2)); }), Value(0.31), Value(0.1), Value((num(call(G.bi_3294, undefined, nullptr, uint32_t(0))) * 6.0))}; invoke(t179979, NM(3038), SITE(117218), t179980, uint32_t(8)); }); });
} }
}
{ double n3_79645 = 0.0;
for (; (n3_79645 < ((12.0 * many4_79638) + 3.0)); (n3_79645 = (n3_79645 + 1.0))) {
(void)({ const Value t179984 = self; ({ const Value t179985[] = {Value(5.0), Value((X_79634 - num(call(G.rnd2_3293, undefined, nullptr, uint32_t(0))))), Value((0.1 + (num(call(G.rnd2_3293, undefined, nullptr, uint32_t(0))) * 0.5))), Value(((num(call(G.bi_3294, undefined, nullptr, uint32_t(0))) * 3.0) - 1.0)), Value((num(call(G.rnd2_3293, undefined, nullptr, uint32_t(0))) * 2.2)), ({ const Value t179986[] = {Value(1.2), Value(2.6)}; call(G.between3_3295, undefined, t179986, uint32_t(2)); }), Value(1.1)}; invoke(t179984, NM(775), SITE(117219), t179985, uint32_t(7)); }); });
} }
{ double n3_79646 = 0.0;
for (; (n3_79646 < (16.0 * many4_79638)); (n3_79646 = (n3_79646 + 1.0))) {
(void)({ const Value t179988 = self; ({ const Value t179989[] = {Value((X_79634 - 0.1)), ({ const Value t179990[] = {Value(0.15), Value(0.7)}; call(G.between3_3295, undefined, t179990, uint32_t(2)); }), Value(((-num(({ const Value t179991[] = {Value(0.05), Value(0.35)}; call(G.between3_3295, undefined, t179991, uint32_t(2)); }))) * num(v_79637))), ({ const Value t179992[] = {Value(0.0), Value(5.0)}; call(G.between3_3295, undefined, t179992, uint32_t(2)); }), ({ const Value t179993[] = {Value(0.2), Value(0.6)}; call(G.between3_3295, undefined, t179993, uint32_t(2)); })}; invoke(t179988, NM(3042), SITE(117220), t179989, uint32_t(5)); }); });
} }
return Value(less(get(self, NM(1104), SITE(117221)), Value(0.0), 1));
}
// asia 106183
Value w13340(const Call& c) { Globals& G = *now_; (void)c;     Value K_79754 = c[0]; Value n3_79755 = c[1]; Value l_79756 = restArgs(c, 2); 
return ({ Arr* t180268 = array(2); t180268->push(K_79754); spread(t180268, l_79756); const Value t180268r = call(G.skyline3_5956, undefined, t180268->a, uint32_t(t180268->n)); keep(t180268); t180268r; });
}
// piece 106652
Value w13393(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_79976 = c[0]; Value len_79977 = c[1]; Value step4_79978 = c[2]; Value D9_79979 = c[3]; Value fine_79980 = c[4]; 
Value w_79981 = get(self, NM(30), SITE(117875)); Value T4_79982 = get(self, NM(104), SITE(117876)); double S03_79983 = (num(k_79976) * num(len_79977)); Value o0_79984 = ({ const Value t180734 = T4_79982; ({ const Value t180735[] = {Value(S03_79983), Value(object())}; invoke(t180734, NM(6), SITE(117877), t180735, uint32_t(2)); }); }); Value ox_79985 = get(o0_79984, NM(0), SITE(117878)); Value oy_79986 = get(o0_79984, NM(33), SITE(117879)); Value oz_79987 = get(o0_79984, NM(88), SITE(117880)); Value L3_79988 = ({ const Value t180736[] = {Value((truthy(fine_79980) ? 4000.0 : 2400.0))}; construct(G.Heap_3411, t180736, uint32_t(1)); }); Value out9_79989 = made(SHAPE(1947), {Value(S03_79983), len_79977, ox_79985, oy_79986, oz_79987, Value(array()), Value(array()), Value(array())}); double N8_79990 = Jround((num(len_79977) / num(step4_79978))); Value P14_79991 = Value(array());
Value M7_79992 = ({ Value t180738; t180738 = ({ const Value t180739 = get(self, NM(299), SITE(117881)); if (t180739.none()) goto L180737; ({ const Value t180740[] = {Value(S03_79983), add(Value(S03_79983), len_79977)}; invoke(t180739, NM(183), SITE(117882), t180740, uint32_t(2)); }); }); L180737: t180738; }); Value list4_79993 = ({ const Value t180741 = w_79981; ({ const Value t180742[] = {Value((S03_79983 - 700.0)), add(add(Value(S03_79983), len_79977), Value(700.0))}; invoke(t180741, NM(73), SITE(117883), t180742, uint32_t(2)); }); }); Value near13_79994 = ({ const Value t180743 = list4_79993; set(out9_79989, NM(73), t180743, SITE(117884)); t180743; }); Value tun_79995 = ({ const Value t180744 = list4_79993; ({ const Value t180745[] = {Value(function(w13394, "", 1, {}, 2))}; invoke(t180744, NM(4), SITE(117885), t180745, uint32_t(1)); }); }); Value bri_79996 = ({ const Value t180746 = list4_79993; ({ const Value t180747[] = {Value(function(w13395, "", 1, {}, 2))}; invoke(t180746, NM(4), SITE(117886), t180747, uint32_t(1)); }); }); Value town2_79997 = ({ const Value t180748 = list4_79993; ({ const Value t180749[] = {Value(function(w13396, "", 1, {}, 2))}; invoke(t180748, NM(4), SITE(117887), t180749, uint32_t(1)); }); }); Value stops2_79998 = ({ const Value t180750 = list4_79993; ({ const Value t180751[] = {Value(function(w13397, "", 1, {}, 2))}; invoke(t180750, NM(4), SITE(117888), t180751, uint32_t(1)); }); });

Value line8_80002 = Value(function(w13404, "line8", 1, {T4_79982, w_79981, ox_79985, oy_79986, oz_79987, stops2_79998, tun_79995, self}, 2));
{ double i_80029 = 0.0;
for (; (i_80029 <= N8_79990); (i_80029 = (i_80029 + 1.0))) {
(void)({ const Value t180753 = P14_79991; ({ const Value t180754[] = {({ const Value t180755[] = {Value((S03_79983 + (i_80029 * num(step4_79978))))}; call(line8_80002, undefined, t180755, uint32_t(1)); })}; invoke(t180753, NM(5), SITE(117889), t180754, uint32_t(1)); }); });
} }
Value LG_80003 = ({ const Value t180756 = P14_79991; invoke(t180756, NM(197), SITE(117890), nullptr, uint32_t(0)); }); Value more7_80004 = (truthy(M7_79992) ? ({ const Value t180759 = ({ const Value t180757 = w_79981; ({ const Value t180758[] = {Value((S03_79983 - 5.0)), add(add(Value(S03_79983), len_79977), Value(5.0)), TX(45)}; invoke(t180757, NM(73), SITE(117891), t180758, uint32_t(3)); }); }); ({ const Value t180760[] = {Value(function(w13405, "", 1, {}, 2))}; invoke(t180759, NM(452), SITE(117892), t180760, uint32_t(1)); }); }) : f3644(w_79981, S03_79983, add(Value(S03_79983), len_79977)));
(void)({ const Value t180761 = more7_80004; ({ Arr* t180762 = array(1); spread(t180762, f3665(w_79981, S03_79983, add(Value(S03_79983), len_79977))); const Value t180762r = invoke(t180761, NM(5), SITE(117893), t180762->a, uint32_t(t180762->n)); keep(t180762); t180762r; }); });
if (truthy(({ const Value t180764 = ({ const Value t180763 = fine_79980; !truthy(t180763) ? t180763 : Value(!truthy(M7_79992)); }); !truthy(t180764) ? t180764 : Value(!truthy(get(w_79981, NM(71), SITE(117894)))); }))) {
for (Walk t180765(({ const Value t180766 = get(self, NM(63), SITE(117895)); ({ const Value t180767[] = {Value((S03_79983 - 30.0)), add(add(Value(S03_79983), len_79977), Value(30.0))}; invoke(t180766, NM(1340), SITE(117896), t180767, uint32_t(2)); }); })); t180765.next();) { Value q2_80031 = t180765.now();
for (Walk t180768(listed({Value(0.0), Value(3.0), Value(6.0), Value(10.0), Value(15.0), Value(20.0), Value(26.0)})); t180768.next();) { Value e_80032 = t180768.now();
(void)({ const Value t180769 = more7_80004; ({ const Value t180770[] = {add(get(q2_80031, NM(75), SITE(117897)), e_80032), Value((num(get(q2_80031, NM(76), SITE(117898))) - num(e_80032)))}; invoke(t180769, NM(5), SITE(117899), t180770, uint32_t(2)); }); });
}
}
}
for (Walk t180771(more7_80004); t180771.next();) { Value s2_80033 = t180771.now();
if ((less(s2_80033, Value((S03_79983 + 0.005)), 1) && less(s2_80033, Value((num(add(Value(S03_79983), len_79977)) - 0.005)), 0))) {
(void)({ const Value t180772 = LG_80003; ({ const Value t180773[] = {({ const Value t180774[] = {s2_80033}; call(line8_80002, undefined, t180774, uint32_t(1)); })}; invoke(t180772, NM(5), SITE(117900), t180773, uint32_t(1)); }); });
}
}
if (({ Value t180775 = lengthOf(LG_80003, SITE(117901)); less(t180775, lengthOf(P14_79991, SITE(117902)), 1); })) {
{
(void)({ const Value t180776 = LG_80003; ({ const Value t180777[] = {Value(function(w13406, "", 2, {}, 2))}; invoke(t180776, NM(21), SITE(117903), t180777, uint32_t(1)); }); });
{ double i_80036 = (num(lengthOf(LG_80003, SITE(117904))) - 2.0);
for (; (i_80036 > 0.0); (i_80036 = (i_80036 - 1.0))) {
if ((({ Value t180779 = get(element(LG_80003, (i_80036 + 1.0)), NM(64), SITE(117905)); (num(t180779) - num(get(element(LG_80003, i_80036), NM(64), SITE(117906)))); }) < 0.000001)) {
(void)({ const Value t180780 = LG_80003; ({ const Value t180781[] = {Value(i_80036), Value(1.0)}; invoke(t180780, NM(292), SITE(117907), t180781, uint32_t(2)); }); });
}
} }
}
}
double NG_80005 = (num(lengthOf(LG_80003, SITE(117908))) - 1.0);
Value at14_80006 = Value(function(w13407, "at14", 3, {oy_79986}, 2));
Value lines3_80007 = ({ const Value t180786 = ({ Value t180783; t180783 = ({ const Value t180784 = get(self, NM(1050), SITE(117909)); if (t180784.none()) goto L180782; ({ const Value t180785[] = {Value(S03_79983), add(Value(S03_79983), len_79977)}; invoke(t180784, NM(183), SITE(117910), t180785, uint32_t(2)); }); }); L180782: t180783; }); truthy(t180786) ? t180786 : Value(array()); }); Value seen2_80008 = (truthy(M7_79992) ? Value(array()) : ({ const Value t180791 = ({ const Value t180789 = ({ const Value t180787 = list4_79993; ({ const Value t180788[] = {Value(function(w13408, "", 1, {}, 2))}; invoke(t180787, NM(4), SITE(117911), t180788, uint32_t(1)); }); }); ({ const Value t180790[] = {Value(function(w13409, "", 1, {self}, 2))}; invoke(t180789, NM(41), SITE(117912), t180790, uint32_t(1)); }); }); ({ const Value t180792[] = {Value(function(w13410, "", 1, {}, 2))}; invoke(t180791, NM(4), SITE(117913), t180792, uint32_t(1)); }); }));
for (Walk t180793(listed({Value((-1.0)), Value(1.0)})); t180793.next();) { Value side7_80047 = t180793.now();
{
Value col_80048 = ({ const Value t180794 = LG_80003; ({ const Value t180795[] = {Value(function(w13412, "", 1, {M7_79992, w_79981, D9_79979, side7_80047, lines3_80007, at14_80006, seen2_80008, oy_79986, self}, 2))}; invoke(t180794, NM(41), SITE(117914), t180795, uint32_t(1)); }); });
(void)({ const Value t180796 = LG_80003; ({ const Value t180797[] = {Value(function(w13413, "", 2, {col_80048, side7_80047, at14_80006, oy_79986, self}, 2))}; invoke(t180796, NM(12), SITE(117915), t180797, uint32_t(1)); }); });
{ Box* i_80074 = box(Value(0.0));
for (bool t180798 = false;; t180798 = true) { if (t180798) { i_80074 = box(i_80074->v); (i_80074->v = Value((num(i_80074->v) + 1.0)));
 } if (!less(i_80074->v, Value(NG_80005), 0)) break;
{ Box* j_80075 = box(Value(0.0));
for (bool t180799 = false;; t180799 = true) { if (t180799) { j_80075 = box(j_80075->v); (j_80075->v = Value((num(j_80075->v) + 1.0)));
 } if (!({ Value t180800 = j_80075->v; less(t180800, add(lengthOf(D9_79979, SITE(117916)), Value(2.0)), 0); })) break;
{
double step5_80076 = ({ Value t180801 = get(element(LG_80003, add(i_80074->v, Value(1.0))), NM(64), SITE(117917)); (num(t180801) - num(get(element(LG_80003, i_80074->v), NM(64), SITE(117918)))); });
Value a2_80077 = ({ Value t180802 = element(col_80048, i_80074->v); element(t180802, j_80075->v); }); Value b_80078 = ({ Value t180803 = element(col_80048, add(i_80074->v, Value(1.0))); element(t180803, j_80075->v); });
Value c2_80079 = ({ Value t180804 = element(col_80048, add(i_80074->v, Value(1.0))); element(t180804, add(j_80075->v, Value(1.0))); }); Value d_80080 = ({ Value t180805 = element(col_80048, i_80074->v); element(t180805, add(j_80075->v, Value(1.0))); });
if (truthy(get(c2_80079, NM(429), SITE(117919)))) {
(void)(c2_80079 = get(c2_80079, NM(429), SITE(117920)));
}
if (truthy(get(d_80080, NM(429), SITE(117921)))) {
(void)(d_80080 = get(d_80080, NM(429), SITE(117922)));
}
if (({ double t180809 = ({ Value t180806 = get(a2_80077, NM(167), SITE(117923)); Value t180807 = get(b_80078, NM(167), SITE(117924)); Value t180808 = get(c2_80079, NM(167), SITE(117925)); Jmax(Jmax(Jmax(num(t180806), num(t180807)), num(t180808)), num(get(d_80080, NM(167), SITE(117926)))); }); (t180809 < (num(get(element(LG_80003, i_80074->v), NM(186), SITE(117927))) - 880.0)); })) {
continue;
}
if (truthy(({ const Value t180812 = ({ const Value t180810 = get(element(LG_80003, i_80074->v), NM(1756), SITE(117928)); !truthy(t180810) ? t180810 : Value(!truthy(get(element(LG_80003, add(i_80074->v, Value(1.0))), NM(1756), SITE(117929)))); }); truthy(t180812) ? t180812 : ({ const bool t180811 = !truthy(get(element(LG_80003, i_80074->v), NM(1756), SITE(117930))); !t180811 ? Value(t180811) : get(element(LG_80003, add(i_80074->v, Value(1.0))), NM(1756), SITE(117931)); }); }))) {
{
if (!truthy(M7_79992)) {
{
if (truthy(({ const Value t180813 = fine_79980; truthy(t180813) ? t180813 : Value(less(get(a2_80077, NM(768), SITE(117932)), Value(1.6), 1)); }))) {
continue;
}
}
} else {
{
double w0_80091 = (less(side7_80047, Value(0.0), 0) ? 3.1 : 1.9);
if (less(get(c2_80079, NM(768), SITE(117933)), Value(w0_80091), 2)) {
continue;
}
if (less(get(a2_80077, NM(768), SITE(117934)), Value(w0_80091), 0)) {
{
double u_80092 = ({ double t180815 = (w0_80091 - num(get(a2_80077, NM(768), SITE(117935)))); (t180815 / ({ Value t180814 = get(c2_80079, NM(768), SITE(117936)); (num(t180814) - num(get(a2_80077, NM(768), SITE(117937)))); })); });
(void)(a2_80077 = ({ Value t180816 = a2_80077; Value t180817 = d_80080; f13414(t180816, t180817, element(LG_80003, i_80074->v), u_80092, w0_80091, at14_80006, side7_80047, oy_79986); }));
(void)(b_80078 = ({ Value t180818 = b_80078; Value t180819 = c2_80079; f13414(t180818, t180819, element(LG_80003, add(i_80074->v, Value(1.0))), u_80092, w0_80091, at14_80006, side7_80047, oy_79986); }));
Value low9_80094 = (truthy(get(element(LG_80003, i_80074->v), NM(1756), SITE(117938))) ? b_80078 : a2_80077); Value up6_80095 = (truthy(get(element(LG_80003, i_80074->v), NM(1756), SITE(117939))) ? a2_80077 : b_80078); Value lp_80096 = (truthy(get(element(LG_80003, i_80074->v), NM(1756), SITE(117940))) ? element(LG_80003, add(i_80074->v, Value(1.0))) : element(LG_80003, i_80074->v)); double o_80097 = (num(side7_80047) * num(add((less(side7_80047, Value(0.0), 0) ? get(lp_80096, NM(1647), SITE(117941)) : get(lp_80096, NM(1648), SITE(117942))), Value(w0_80091)))); Value C22_80100 = listed({Value(126.0), Value(122.0), Value(114.0)});
if ((step5_80076 > 1.0)) {
(void)({ const Value t180820 = L3_79988; ({ const Value t180821[] = {f13416(low9_80094, up6_80095, LG_80003, i_80074, lp_80096, at14_80006, o_80097, oy_79986), f13416(up6_80095, up6_80095, LG_80003, i_80074, lp_80096, at14_80006, o_80097, oy_79986), f13415(up6_80095), f13415(low9_80094), C22_80100, Value(3.0)}; invoke(t180820, NM(1606), SITE(117943), t180821, uint32_t(6)); }); });
}
}
}
}
}
}
}
Value over21_80081 = ({ const Value t180824 = ({ const Value t180823 = ({ const bool t180822 = !truthy(M7_79992); !t180822 ? Value(t180822) : get(element(LG_80003, i_80074->v), NM(1756), SITE(117944)); }); !truthy(t180823) ? t180823 : get(element(LG_80003, add(i_80074->v, Value(1.0))), NM(1756), SITE(117945)); }); !truthy(t180824) ? t180824 : Value(less(get(a2_80077, NM(768), SITE(117946)), Value(17.0), 0)); }); double zm_80082 = (truthy(over21_80081) ? 55.0 : (num(({ Value t180825 = get(a2_80077, NM(88), SITE(117947)); add(t180825, get(d_80080, NM(88), SITE(117948))); })) / 2.0)); Value sm_80083 = add(get(element(LG_80003, i_80074->v), NM(64), SITE(117949)), Value((step5_80076 / 2.0))); Value C5_80084 = ({ const Value t180826 = self; ({ const Value t180827[] = {sm_80083, Value(zm_80082), get(a2_80077, NM(167), SITE(117950)), side7_80047}; invoke(t180826, NM(1678), SITE(117951), t180827, uint32_t(4)); }); }); Value isTown2_80085 = ({ const Value t180834 = ({ const Value t180831 = fine_79980; !truthy(t180831) ? t180831 : Value(!truthy(({ const bool t180830 = less(side7_80047, Value(0.0), 1); !t180830 ? Value(t180830) : ({ const Value t180828 = stops2_79998; ({ const Value t180829[] = {Value(function(w13417, "", 1, {sm_80083}, 2))}; invoke(t180828, NM(8), SITE(117952), t180829, uint32_t(1)); }); }); }))); }); !truthy(t180834) ? t180834 : ({ const Value t180832 = town2_79997; ({ const Value t180833[] = {Value(function(w13418, "", 1, {sm_80083}, 2))}; invoke(t180832, NM(332), SITE(117953), t180833, uint32_t(1)); }); }); });
Value q2_80086 = get(C5_80084, NM(110), SITE(117954)); double kind3_80087 = 0.0;
double wetN_80088 = ({ double t180837 = ({ double t180836 = ({ bool t180835 = !equal(get(a2_80077, NM(468), SITE(117955)), null); (double(t180835) + double(!equal(get(b_80078, NM(468), SITE(117956)), null))); }); (t180836 + double(!equal(get(c2_80079, NM(468), SITE(117957)), null))); }); (t180837 + double(!equal(get(d_80080, NM(468), SITE(117958)), null))); });
if ((wetN_80088 > 2.0)) {
{
(void)(q2_80086 = ({ const Value t180838 = self; ({ const Value t180839[] = {sm_80083}; invoke(t180838, NM(3059), SITE(117959), t180839, uint32_t(1)); }); }));
(void)(kind3_80087 = 1.0);
}
} else {
if (truthy(({ const Value t180842 = ({ const Value t180840 = get(C5_80084, NM(468), SITE(117960)); !truthy(t180840) ? t180840 : Value(!truthy(isTown2_80085)); }); !truthy(t180842) ? t180842 : Value((std::fabs(({ Value t180841 = get(d_80080, NM(167), SITE(117961)); (num(t180841) - num(get(a2_80077, NM(167), SITE(117962)))); })) < 4.0)); }))) {
{
(void)(q2_80086 = get(C5_80084, NM(110), SITE(117963)));
(void)(kind3_80087 = 1.0);
}
} else {
{
double slope2_80110 = ({ double t180845 = std::fabs(({ Value t180843 = get(d_80080, NM(167), SITE(117964)); (num(t180843) - num(get(a2_80077, NM(167), SITE(117965)))); })); (t180845 / Jmax(0.5, ({ Value t180844 = get(d_80080, NM(768), SITE(117966)); (num(t180844) - num(get(a2_80077, NM(768), SITE(117967)))); }))); }); double run9_80111 = (std::fabs(({ Value t180846 = get(b_80078, NM(167), SITE(117968)); (num(t180846) - num(get(a2_80077, NM(167), SITE(117969)))); })) / Jmax(step5_80076, 6.0)); double wo2_80112 = (num(({ Value t180849 = ({ Value t180848 = ({ Value t180847 = get(a2_80077, NM(1043), SITE(117970)); add(t180847, get(b_80078, NM(1043), SITE(117971))); }); add(t180848, get(c2_80079, NM(1043), SITE(117972))); }); add(t180849, get(d_80080, NM(1043), SITE(117973))); })) / 4.0); double r_80113 = ({ double t180858 = (num(({ const Value t180850[] = {Value(((Jmax(slope2_80110, run9_80111) - 0.55) / 0.7))}; call(G.clamp_25, undefined, t180850, uint32_t(1)); })) * (1.0 - (0.85 * wo2_80112))); (t180858 * num((truthy(({ const Value t180857 = get(get(C5_80084, NM(69), SITE(117978)), NM(1515), SITE(117979)); truthy(t180857) ? t180857 : M7_79992; })) ? Value(1.0) : ({ const Value t180851[] = {Value(0.24), Value((truthy(({ const Value t180852 = get(get(C5_80084, NM(69), SITE(117974)), NM(458), SITE(117975)); truthy(t180852) ? t180852 : Value(less(get(self, NM(307), SITE(117976)), Value(0.3), 1)); })) ? 1.0 : 0.62)), ({ const Value t180853[] = {({ Value t180856 = ({ const Value t180854[] = {get(w_79981, NM(86), SITE(117977)), Value(58.0), Value(((num(sm_80083) / 46.0) + (zm_80082 / 60.0))), Value((zm_80082 / 38.0))}; call(G.noise_30, undefined, t180854, uint32_t(4)); }); add(t180856, Value((0.22 * num(({ const Value t180855[] = {Value((slope2_80110 - 1.0)), Value(0.0), Value(1.0)}; call(G.clamp_25, undefined, t180855, uint32_t(3)); }))))); }), Value(0.38), Value(0.66)}; call(G.ease_28, undefined, t180853, uint32_t(3)); })}; call(G.mix_26, undefined, t180851, uint32_t(3)); })))); });
(void)(q2_80086 = ({ const Value t180859[] = {q2_80086, ({ const Value t180860 = get(C5_80084, NM(315), SITE(117980)); truthy(t180860) ? t180860 : G.ROCK2_3406; }), Value(r_80113)}; call(G.mixc8_3401, undefined, t180859, uint32_t(3)); }));
if (truthy(({ const Value t180865 = ({ const Value t180863 = get(w_79981, NM(71), SITE(117981)); !truthy(t180863) ? t180863 : Value(({ Value t180862 = get(a2_80077, NM(768), SITE(117982)); less(t180862, ({ const Value t180861 = get(get(w_79981, NM(1716), SITE(117983)), NM(271), SITE(117984)); truthy(t180861) ? t180861 : Value(17.0); }), 0); })); }); !truthy(t180865) ? t180865 : ({ const Value t180864[] = {w_79981, sm_80083}; call(G.near11_3345, undefined, t180864, uint32_t(2)); }); }))) {
(void)(q2_80086 = ({ const Value t180866 = self; ({ const Value t180867[] = {({ const Value t180868 = get(get(w_79981, NM(1716), SITE(117985)), NM(635), SITE(117986)); truthy(t180868) ? t180868 : listed({Value(112.0), Value(114.0), Value(112.0)}); }), Value(0.8)}; invoke(t180866, NM(253), SITE(117987), t180867, uint32_t(2)); }); }));
} else {
if (truthy(({ const Value t180869 = isTown2_80085; !truthy(t180869) ? t180869 : Value((zm_80082 < 62.0)); }))) {
{
(void)(q2_80086 = ({ const Value t180870 = self; ({ const Value t180871[] = {({ const Value t180872 = get(get(C5_80084, NM(69), SITE(117988)), NM(1398), SITE(117989)); !t180872.none() ? t180872 : get(get(w_79981, NM(63), SITE(117990)), NM(1398), SITE(117991)); })}; invoke(t180870, NM(921), SITE(117992), t180871, uint32_t(1)); }); }));
if (!truthy(({ const Value t180873 = global(NM(136), SITE(117993)); ({ const Value t180874[] = {q2_80086}; invoke(t180873, NM(1446), SITE(117994), t180874, uint32_t(1)); }); }))) {
(void)(q2_80086 = listed({Value(138.0), Value(134.0), Value(126.0)}));
}
bool pave2_80115 = (({ Value t180879 = ({ const Value t180875 = global(NM(39), SITE(117995)); ({ Arr* t180876 = array(1); spread(t180876, q2_80086); const Value t180876r = invoke(t180875, NM(260), SITE(117996), t180876->a, uint32_t(t180876->n)); keep(t180876); t180876r; }); }); (num(t180879) - num(({ const Value t180877 = global(NM(39), SITE(117997)); ({ Arr* t180878 = array(1); spread(t180878, q2_80086); const Value t180878r = invoke(t180877, NM(259), SITE(117998), t180878->a, uint32_t(t180878->n)); keep(t180878); t180878r; }); }))); }) < 34.0);
if ((pave2_80115 && less(get(a2_80077, NM(768), SITE(117999)), Value(9.0), 0))) {
{
(void)(kind3_80087 = 5.0);
(void)(q2_80086 = (equal(j_80075->v, Value(0.0)) ? listed({Value(168.0), Value(168.0), Value(162.0)}) : ({ const Value t180880 = q2_80086; ({ const Value t180881[] = {Value(function(w13419, "", 1, {}, 2))}; invoke(t180880, NM(41), SITE(118000), t180881, uint32_t(1)); }); })));
}
}
(void)(q2_80086 = ({ const Value t180882 = self; ({ const Value t180883[] = {q2_80086, Value(0.6)}; invoke(t180882, NM(253), SITE(118001), t180883, uint32_t(2)); }); }));
}
} else {
{
if ((equal(j_80075->v, Value(0.0)) && !truthy(over21_80081))) {
(void)(q2_80086 = ({ const Value t180884[] = {q2_80086, ({ const Value t180885 = get(C5_80084, NM(315), SITE(118002)); truthy(t180885) ? t180885 : G.ROCK2_3406; }), Value(0.45)}; call(G.mixc8_3401, undefined, t180884, uint32_t(3)); }));
}
(void)(q2_80086 = ({ const Value t180886 = self; ({ const Value t180887[] = {q2_80086}; invoke(t180886, NM(253), SITE(118003), t180887, uint32_t(1)); }); }));
if ((wo2_80112 > 0.02)) {
{
double k2_80117 = (0.9 + (0.2 * num(({ const Value t180888[] = {get(w_79981, NM(86), SITE(118004)), Value(79.0), Value(double(i32(num(sm_80083)) | i32(0.0))), Value(double(i32(zm_80082) | i32(0.0)))}; call(G.hash_29, undefined, t180888, uint32_t(4)); }))));
(void)(q2_80086 = ({ const Value t180889[] = {q2_80086, ({ const Value t180890 = self; ({ const Value t180891[] = {({ const Value t180894 = ({ const Value t180892 = self; ({ const Value t180893[] = {sm_80083, Value(zm_80082), side7_80047}; invoke(t180892, NM(1394), SITE(118005), t180893, uint32_t(3)); }); }); ({ const Value t180895[] = {Value(function(w13420, "", 1, {Value(k2_80117)}, 2))}; invoke(t180894, NM(41), SITE(118006), t180895, uint32_t(1)); }); }), Value(0.5)}; invoke(t180890, NM(253), SITE(118007), t180891, uint32_t(2)); }); }), Value(Jmin(1.0, (wo2_80112 * 1.3)))}; call(G.mixc8_3401, undefined, t180889, uint32_t(3)); }));
if ((wo2_80112 > 0.4)) {
(void)(kind3_80087 = 4.0);
}
}
}
}
}
}
Value sh3_80114 = ({ const Value t180896[] = {Value(({ double t180902 = (1.0 + (({ double t180899 = (num(side7_80047) * ({ Value t180897 = get(d_80080, NM(167), SITE(118008)); (num(t180897) - num(get(a2_80077, NM(167), SITE(118009)))); })); (t180899 / Jmax(1.0, ({ Value t180898 = get(d_80080, NM(768), SITE(118010)); (num(t180898) - num(get(a2_80077, NM(768), SITE(118011)))); }))); }) * 0.35)); (t180902 + ({ double t180901 = (({ Value t180900 = get(a2_80077, NM(167), SITE(118012)); (num(t180900) - num(get(b_80078, NM(167), SITE(118013)))); }) / Jmax(step5_80076, 6.0)); (t180901 * (truthy(get(C5_80084, NM(459), SITE(118014))) ? 0.22 : 0.5)); })); })), Value(0.74), Value(1.2)}; call(G.clamp_25, undefined, t180896, uint32_t(3)); });
(void)(q2_80086 = listed({Value((num(element(q2_80086, 0.0)) * num(sh3_80114))), Value((num(element(q2_80086, 1.0)) * num(sh3_80114))), Value((num(element(q2_80086, 2.0)) * num(sh3_80114)))}));
if (truthy(({ const Value t180903 = M7_79992; !truthy(t180903) ? t180903 : Value((step5_80076 < 0.1)); }))) {
{
(void)(kind3_80087 = 3.0);
(void)(q2_80086 = ({ const Value t180904 = listed({Value(122.0), Value(120.0), Value(113.0)}); ({ const Value t180905[] = {Value(function(w13421, "", 1, {w_79981, Value(reinterpret_cast<uint64_t>(j_80075), 0), side7_80047}, 2))}; invoke(t180904, NM(41), SITE(118015), t180905, uint32_t(1)); }); }));
Value lo_80119 = (({ Value t180906 = get(d_80080, NM(167), SITE(118016)); less(t180906, get(c2_80079, NM(167), SITE(118017)), 0); }) ? listed({a2_80077, d_80080}) : listed({b_80078, c2_80079})); Value hi_80120 = (({ Value t180907 = get(d_80080, NM(167), SITE(118018)); less(t180907, get(c2_80079, NM(167), SITE(118019)), 0); }) ? listed({b_80078, c2_80079}) : listed({a2_80077, d_80080}));
if ((({ Value t180908 = get(element(hi_80120, 1.0), NM(167), SITE(118020)); (num(t180908) - num(get(element(lo_80119, 1.0), NM(167), SITE(118021)))); }) > 1.5)) {
{
double u_80122 = (0.16 / Jmax(0.4, ({ Value t180909 = get(element(lo_80119, 1.0), NM(768), SITE(118022)); (num(t180909) - num(get(element(lo_80119, 0.0), NM(768), SITE(118023)))); })));
(void)({ const Value t180910 = L3_79988; ({ const Value t180911[] = {({ Value t180912 = element(lo_80119, 1.0); f13422(t180912, element(lo_80119, 0.0), u_80122); }), get(element(lo_80119, 1.0), NM(584), SITE(118024)), get(element(hi_80120, 1.0), NM(584), SITE(118025)), ({ Value t180913 = element(hi_80120, 1.0); f13422(t180913, element(hi_80120, 0.0), u_80122); }), listed({Value(92.0), Value(90.0), Value(85.0)}), Value(3.0)}; invoke(t180910, NM(1606), SITE(118026), t180911, uint32_t(6)); }); });
}
}
}
} else {
if (truthy(({ const Value t180915 = ({ const Value t180914 = get(get(C5_80084, NM(69), SITE(118027)), NM(1515), SITE(118028)); !truthy(t180914) ? t180914 : Value((r_80113 > 0.3)); }); !truthy(t180915) ? t180915 : Value(less(get(a2_80077, NM(768), SITE(118029)), Value(8.0), 1)); }))) {
(void)(kind3_80087 = 6.0);
} else {
if (truthy(({ const Value t180917 = ({ const Value t180916 = get(C5_80084, NM(586), SITE(118030)); !truthy(t180916) ? t180916 : Value((wo2_80112 < 0.3)); }); !truthy(t180917) ? t180917 : Value((r_80113 < 0.5)); }))) {
(void)(kind3_80087 = 7.0);
}
}
}
if (((((less(side7_80047, Value(0.0), 0) && !truthy(M7_79992)) && less(get(a2_80077, NM(768), SITE(118031)), Value(1.0), 1)) && less(get(a2_80077, NM(768), SITE(118032)), Value(4.0), 0)) && less(({ const Value t180918 = self; ({ const Value t180919[] = {sm_80083}; invoke(t180918, NM(317), SITE(118033), t180919, uint32_t(1)); }); }), Value(0.3), 1))) {
{
Value e_80129 = element(({ const Value t180920 = get(self, NM(63), SITE(118034)); ({ const Value t180921[] = {Value((num(sm_80083) - 1.0)), add(sm_80083, Value(1.0))}; invoke(t180920, NM(1340), SITE(118035), t180921, uint32_t(2)); }); }), 0.0); Value g_80130 = ({ const Value t180924 = e_80129; !truthy(t180924) ? t180924 : ({ const Value t180923 = ({ const Value t180922[] = {get(get(w_79981, NM(63), SITE(118036)), NM(1), SITE(118037)), get(e_80129, NM(9), SITE(118038))}; call(G.soilOf2_1436, undefined, t180922, uint32_t(2)); }); truthy(t180923) ? t180923 : get(get(C5_80084, NM(69), SITE(118039)), NM(315), SITE(118040)); }); });
if (truthy(g_80130)) {
{
Value t_80131 = ({ const Value t180925 = self; ({ const Value t180926[] = {sm_80083}; invoke(t180925, NM(317), SITE(118041), t180926, uint32_t(1)); }); });
(void)(q2_80086 = ({ const Value t180927[] = {({ const Value t180930 = ({ const Value t180928 = self; ({ const Value t180929[] = {get(C5_80084, NM(110), SITE(118042))}; invoke(t180928, NM(253), SITE(118043), t180929, uint32_t(1)); }); }); ({ const Value t180931[] = {Value(function(w13424, "", 1, {}, 2))}; invoke(t180930, NM(41), SITE(118044), t180931, uint32_t(1)); }); }), ({ const Value t180936 = ({ const Value t180932 = self; ({ const Value t180933[] = {({ const Value t180934 = self; ({ const Value t180935[] = {g_80130}; invoke(t180934, NM(921), SITE(118045), t180935, uint32_t(1)); }); }), Value(0.3)}; invoke(t180932, NM(253), SITE(118046), t180933, uint32_t(2)); }); }); ({ const Value t180937[] = {Value(function(w13425, "", 1, {w_79981, sm_80083}, 2))}; invoke(t180936, NM(41), SITE(118047), t180937, uint32_t(1)); }); }), ({ const Value t180938[] = {t_80131, Value(0.2), Value(3.4)}; call(G.ease_28, undefined, t180938, uint32_t(3)); })}; call(G.mixc8_3401, undefined, t180927, uint32_t(3)); }));
if (less(t_80131, Value(0.8), 1)) {
{
(void)(kind3_80087 = 7.0);
(void)(q2_80086 = ({ const Value t180939 = q2_80086; ({ const Value t180940[] = {Value(function(w13426, "", 1, {t_80131}, 2))}; invoke(t180939, NM(41), SITE(118048), t180940, uint32_t(1)); }); }));
}
} else {
if ((kind3_80087 > 5.0)) {
(void)(kind3_80087 = 0.0);
}
}
}
}
}
}
}
}
}
double s0_80089 = Jmod(S03_79983, 4000.0); Value W8_80090 = (truthy(({ const Value t180943 = get(C5_80084, NM(743), SITE(118052)); !truthy(t180943) ? t180943 : Value((kind3_80087 == 7.0)); })) ? Value(function(w13427, "", 1, {Value(s0_80089), Value(S03_79983), C5_80084}, 2)) : ((kind3_80087 == 6.0) ? Value(function(w13428, "", 1, {Value(s0_80089), Value(S03_79983)}, 2)) : ((((((kind3_80087 == 7.0) && less(get(a2_80077, NM(768), SITE(118049)), Value(1.0), 1)) && less(get(a2_80077, NM(768), SITE(118050)), Value(4.0), 0)) && less(side7_80047, Value(0.0), 0)) && less(({ const Value t180941 = self; ({ const Value t180942[] = {sm_80083}; invoke(t180941, NM(317), SITE(118051), t180942, uint32_t(1)); }); }), Value(0.8), 1)) ? Value(function(w13429, "", 1, {w_79981, sm_80083, Value(s0_80089), Value(S03_79983), LG_80003, Value(reinterpret_cast<uint64_t>(i_80074), 0), self}, 2)) : ((kind3_80087 == 7.0) ? Value(function(w13430, "", 1, {Value(s0_80089), Value(S03_79983), C5_80084}, 2)) : Value(function(w13431, "", 1, {Value(s0_80089), Value(S03_79983), side7_80047}, 2))))));
if (less(side7_80047, Value(0.0), 0)) {
(void)({ const Value t180944 = L3_79988; ({ const Value t180945[] = {get(d_80080, NM(584), SITE(118053)), get(a2_80077, NM(584), SITE(118054)), get(b_80078, NM(584), SITE(118055)), get(c2_80079, NM(584), SITE(118056)), q2_80086, Value(kind3_80087), ({ const Value t180946[] = {d_80080}; call(W8_80090, undefined, t180946, uint32_t(1)); }), ({ const Value t180947[] = {a2_80077}; call(W8_80090, undefined, t180947, uint32_t(1)); }), ({ const Value t180948[] = {b_80078}; call(W8_80090, undefined, t180948, uint32_t(1)); }), ({ const Value t180949[] = {c2_80079}; call(W8_80090, undefined, t180949, uint32_t(1)); })}; invoke(t180944, NM(1606), SITE(118057), t180945, uint32_t(10)); }); });
} else {
(void)({ const Value t180950 = L3_79988; ({ const Value t180951[] = {get(a2_80077, NM(584), SITE(118058)), get(d_80080, NM(584), SITE(118059)), get(c2_80079, NM(584), SITE(118060)), get(b_80078, NM(584), SITE(118061)), q2_80086, Value(kind3_80087), ({ const Value t180952[] = {a2_80077}; call(W8_80090, undefined, t180952, uint32_t(1)); }), ({ const Value t180953[] = {d_80080}; call(W8_80090, undefined, t180953, uint32_t(1)); }), ({ const Value t180954[] = {c2_80079}; call(W8_80090, undefined, t180954, uint32_t(1)); }), ({ const Value t180955[] = {b_80078}; call(W8_80090, undefined, t180955, uint32_t(1)); })}; invoke(t180950, NM(1606), SITE(118062), t180951, uint32_t(10)); }); });
}
}
} }
} }
}
}
if (truthy(({ Value t180957; t180957 = ({ const Value t180958 = M7_79992; if (t180958.none()) goto L180956; get(t180958, NM(104), SITE(118063)); }); L180956: t180957; }))) {
{ double i_80140 = 0.0;
for (; (i_80140 < NG_80005); (i_80140 = (i_80140 + 1.0))) {
{
Value a2_80141 = element(LG_80003, i_80140); Value b_80142 = element(LG_80003, (i_80140 + 1.0)); double ds_80143 = Jmax(6.0, ({ Value t180960 = get(b_80142, NM(64), SITE(118064)); (num(t180960) - num(get(a2_80141, NM(64), SITE(118065)))); }));
if (truthy(({ const Value t180961 = get(a2_80141, NM(1756), SITE(118066)); !truthy(t180961) ? t180961 : get(b_80142, NM(1756), SITE(118067)); }))) {
{
Value C5_80144 = ({ const Value t180962 = self; ({ const Value t180963[] = {({ Value t180965 = get(a2_80141, NM(64), SITE(118068)); add(t180965, Value((({ Value t180964 = get(b_80142, NM(64), SITE(118069)); (num(t180964) - num(get(a2_80141, NM(64), SITE(118070)))); }) / 2.0))); }), Value(55.0), get(a2_80141, NM(747), SITE(118071)), Value((-1.0))}; invoke(t180962, NM(1678), SITE(118072), t180963, uint32_t(4)); }); }); double up6_80145 = (std::fabs(({ Value t180966 = get(b_80142, NM(747), SITE(118073)); (num(t180966) - num(get(a2_80141, NM(747), SITE(118074)))); })) / ds_80143); Value sh3_80146 = ({ const Value t180967[] = {Value((1.0 + ((({ Value t180968 = get(a2_80141, NM(747), SITE(118075)); (num(t180968) - num(get(b_80142, NM(747), SITE(118076)))); }) / ds_80143) * 0.5))), Value(0.74), Value(1.2)}; call(G.clamp_25, undefined, t180967, uint32_t(3)); });
(void)({ const Value t180969 = L3_79988; ({ const Value t180970[] = {({ double t180971 = (-num(get(a2_80141, NM(1647), SITE(118077)))); f13407(a2_80141, Value(t180971), get(a2_80141, NM(747), SITE(118078)), oy_79986); }), ({ Value t180972 = get(a2_80141, NM(1648), SITE(118079)); f13407(a2_80141, t180972, get(a2_80141, NM(3060), SITE(118080)), oy_79986); }), ({ Value t180973 = get(b_80142, NM(1648), SITE(118081)); f13407(b_80142, t180973, get(b_80142, NM(3060), SITE(118082)), oy_79986); }), ({ double t180974 = (-num(get(b_80142, NM(1647), SITE(118083)))); f13407(b_80142, Value(t180974), get(b_80142, NM(747), SITE(118084)), oy_79986); }), ({ const Value t180978 = ({ const Value t180975[] = {get(C5_80144, NM(110), SITE(118085)), ({ const Value t180976 = get(C5_80144, NM(315), SITE(118086)); truthy(t180976) ? t180976 : G.ROCK2_3406; }), Value(Jmax(0.45, num(({ const Value t180977[] = {Value(((up6_80145 - 0.55) / 0.7))}; call(G.clamp_25, undefined, t180977, uint32_t(1)); }))))}; call(G.mixc8_3401, undefined, t180975, uint32_t(3)); }); ({ const Value t180979[] = {Value(function(w13433, "", 1, {sh3_80146}, 2))}; invoke(t180978, NM(41), SITE(118087), t180979, uint32_t(1)); }); }), Value(0.0), f13432(a2_80141, a2_80141, b_80142), ({ const Value t180980 = f13432(a2_80141, a2_80141, b_80142); ({ const Value t180981[] = {Value(function(w13434, "", 2, {}, 2))}; invoke(t180980, NM(41), SITE(118088), t180981, uint32_t(1)); }); }), ({ const Value t180982 = f13432(b_80142, a2_80141, b_80142); ({ const Value t180983[] = {Value(function(w13435, "", 2, {}, 2))}; invoke(t180982, NM(41), SITE(118089), t180983, uint32_t(1)); }); }), f13432(b_80142, a2_80141, b_80142)}; invoke(t180969, NM(1606), SITE(118090), t180970, uint32_t(10)); }); });
}
}
}
} }
}
if (truthy(M7_79992)) {
(void)({ const Value t180984 = get(self, NM(299), SITE(118091)); ({ const Value t180985[] = {self, L3_79988, out9_79989, M7_79992, len_79977, step4_79978, fine_79980}; invoke(t180984, NM(428), SITE(118092), t180985, uint32_t(7)); }); });
}
{ double i_80154 = 0.0;
for (; (i_80154 < NG_80005); (i_80154 = (i_80154 + 1.0))) {
{
Value a2_80155 = element(LG_80003, i_80154); Value b_80156 = element(LG_80003, (i_80154 + 1.0)); double ds_80157 = ({ Value t180987 = get(b_80156, NM(64), SITE(118093)); (num(t180987) - num(get(a2_80155, NM(64), SITE(118094)))); }); Value m3_80158 = add(get(a2_80155, NM(64), SITE(118095)), Value((ds_80157 / 2.0))); Value bore_80159 = ({ const Value t180989 = ({ const bool t180988 = !truthy(M7_79992); !t180988 ? Value(t180988) : get(a2_80155, NM(1756), SITE(118096)); }); !truthy(t180989) ? t180989 : get(b_80156, NM(1756), SITE(118097)); });
if ((!truthy(bore_80159) && !truthy(({ const Value t180990[] = {w_79981, m3_80158}; call(G.at8_3115, undefined, t180990, uint32_t(2)); })))) {
{
if (truthy(({ const bool t180992 = (!truthy(M7_79992) && !truthy(fine_79980)); !t180992 ? Value(t180992) : ({ const Value t180991 = get(a2_80155, NM(1756), SITE(118098)); truthy(t180991) ? t180991 : get(b_80156, NM(1756), SITE(118099)); }); }))) {
{
Value e_80167 = (truthy(get(a2_80155, NM(1756), SITE(118100))) ? a2_80155 : b_80156);
(void)({ const Value t180993 = L3_79988; ({ const Value t180994[] = {({ double t180995 = (-num(get(e_80167, NM(1647), SITE(118101)))); f13407(e_80167, Value(t180995), get(e_80167, NM(186), SITE(118102)), oy_79986); }), ({ Value t180996 = get(e_80167, NM(1648), SITE(118103)); f13407(e_80167, t180996, get(e_80167, NM(186), SITE(118104)), oy_79986); }), ({ Value t180997 = get(e_80167, NM(1648), SITE(118105)); f13407(e_80167, t180997, get(e_80167, NM(3060), SITE(118106)), oy_79986); }), ({ double t180998 = (-num(get(e_80167, NM(1647), SITE(118107)))); f13407(e_80167, Value(t180998), get(e_80167, NM(747), SITE(118108)), oy_79986); }), listed({Value(52.0), Value(50.0), Value(47.0)}), Value(0.0)}; invoke(t180993, NM(1606), SITE(118109), t180994, uint32_t(6)); }); });
}
}
continue;
}
}
Value C5_80161 = ({ const Value t180999 = self; ({ const Value t181000[] = {m3_80158, Value(55.0), get(a2_80155, NM(747), SITE(118110)), Value((-1.0))}; invoke(t180999, NM(1678), SITE(118111), t181000, uint32_t(4)); }); }); double up6_80162 = (std::fabs(({ Value t181001 = get(b_80156, NM(747), SITE(118112)); (num(t181001) - num(get(a2_80155, NM(747), SITE(118113)))); })) / Jmax(0.1, ds_80157));
Value c2_80163 = get(C5_80161, NM(110), SITE(118114)); double kind3_80164 = 0.0;
if (truthy(({ const Value t181003 = ({ const bool t181002 = !truthy(bore_80159); !t181002 ? Value(t181002) : get(a2_80155, NM(3061), SITE(118115)); }); !truthy(t181003) ? t181003 : get(b_80156, NM(3061), SITE(118116)); }))) {
{
(void)(c2_80163 = ({ const Value t181006 = ({ const Value t181004 = self; ({ const Value t181005[] = {m3_80158}; invoke(t181004, NM(3059), SITE(118117), t181005, uint32_t(1)); }); }); ({ const Value t181007[] = {Value(function(w13437, "", 1, {}, 2))}; invoke(t181006, NM(41), SITE(118118), t181007, uint32_t(1)); }); }));
(void)(kind3_80164 = 1.0);
}
} else {
{
(void)(c2_80163 = ({ const Value t181013 = ({ const Value t181008 = self; ({ const Value t181009[] = {({ const Value t181010[] = {c2_80163, ({ const Value t181011 = get(C5_80161, NM(315), SITE(118119)); truthy(t181011) ? t181011 : G.ROCK2_3406; }), Value((truthy(bore_80159) ? (num(({ const Value t181012[] = {Value(((up6_80162 - 0.55) / 0.7))}; call(G.clamp_25, undefined, t181012, uint32_t(1)); })) * 0.6) : 0.5))}; call(G.mixc8_3401, undefined, t181010, uint32_t(3)); }), Value((truthy(bore_80159) ? 1.0 : 0.2))}; invoke(t181008, NM(253), SITE(118120), t181009, uint32_t(2)); }); }); ({ const Value t181014[] = {Value(function(w13438, "", 1, {bore_80159, a2_80155, b_80156, Value(ds_80157)}, 2))}; invoke(t181013, NM(41), SITE(118121), t181014, uint32_t(1)); }); }));
}
}
(void)({ const Value t181015 = L3_79988; ({ const Value t181016[] = {({ double t181017 = (-num(get(a2_80155, NM(1647), SITE(118122)))); f13407(a2_80155, Value(t181017), get(a2_80155, NM(747), SITE(118123)), oy_79986); }), ({ Value t181018 = get(a2_80155, NM(1648), SITE(118124)); f13407(a2_80155, t181018, get(a2_80155, NM(3060), SITE(118125)), oy_79986); }), ({ Value t181019 = get(b_80156, NM(1648), SITE(118126)); f13407(b_80156, t181019, get(b_80156, NM(3060), SITE(118127)), oy_79986); }), ({ double t181020 = (-num(get(b_80156, NM(1647), SITE(118128)))); f13407(b_80156, Value(t181020), get(b_80156, NM(747), SITE(118129)), oy_79986); }), c2_80163, Value(kind3_80164), f13436(a2_80155, get(a2_80155, NM(1647), SITE(118130))), f13436(a2_80155, Value((-num(get(a2_80155, NM(1648), SITE(118131)))))), f13436(b_80156, Value((-num(get(b_80156, NM(1648), SITE(118132)))))), f13436(b_80156, get(b_80156, NM(1647), SITE(118133)))}; invoke(t181015, NM(1606), SITE(118134), t181016, uint32_t(10)); }); });
}
} }
if ((!truthy(M7_79992) && !truthy(get(w_79981, NM(71), SITE(118135))))) {
{
(void)({ Value t181028 = ({ const Value t181026 = ({ const Value t181021[] = {({ const Value t181022 = self; ({ const Value t181023[] = {Value((S03_79983 + (num(len_79977) / 2.0)))}; invoke(t181022, NM(3059), SITE(118136), t181023, uint32_t(1)); }); }), get(({ const Value t181024 = self; ({ const Value t181025[] = {Value((S03_79983 + (num(len_79977) / 2.0))), Value(55.0), Value(0.0), Value((-1.0))}; invoke(t181024, NM(1678), SITE(118137), t181025, uint32_t(4)); }); }), NM(110), SITE(118138)), Value(0.45)}; call(G.mixc8_3401, undefined, t181021, uint32_t(3)); }); ({ const Value t181027[] = {Value(function(w13439, "", 1, {}, 2))}; invoke(t181026, NM(41), SITE(118139), t181027, uint32_t(1)); }); }); f3679(self, L3_79988, out9_79989, t181028, Value(function(w13440, "", 1, {self}, 2))); });
if (truthy(fine_79980)) {
(void)f3691(self, L3_79988, out9_79989);
}
}
}
if (((!truthy(M7_79992) && !truthy(get(w_79981, NM(71), SITE(118140)))) && equal(get(get(w_79981, NM(63), SITE(118141)), NM(1), SITE(118142)), TX(12)))) {
(void)f4135(self, L3_79988, LG_80003, at14_80006, D9_79979);
}
if (((!truthy(M7_79992) && !truthy(get(w_79981, NM(71), SITE(118143)))) && equal(get(get(w_79981, NM(63), SITE(118144)), NM(1), SITE(118145)), TX(10)))) {
(void)f4145(self, L3_79988, P14_79991, at14_80006, out9_79989, fine_79980, Value(function(w13441, "", 2, {tun_79995, bri_79996, town2_79997, stops2_79998}, 2)));
}
if (!truthy(M7_79992)) {
(void)f3601(self, L3_79988, out9_79989, S03_79983, len_79977, Value(function(w13446, "", 4, {at14_80006, oy_79986}, 2)));
}
if (truthy(lengthOf(lines3_80007, SITE(118146)))) {
(void)({ const Value t181029 = get(self, NM(1050), SITE(118147)); ({ const Value t181030[] = {L3_79988, P14_79991, at14_80006, step4_79978, fine_79980, out9_79989}; invoke(t181029, NM(428), SITE(118148), t181030, uint32_t(6)); }); });
}
if (truthy(({ const Value t181032 = ({ const Value t181031 = fine_79980; !truthy(t181031) ? t181031 : Value(!truthy(M7_79992)); }); !truthy(t181032) ? t181032 : Value(!truthy(get(w_79981, NM(71), SITE(118149)))); }))) {
{
(void)f4105(self, L3_79988, at14_80006, out9_79989);
if (equal(get(get(w_79981, NM(63), SITE(118150)), NM(1), SITE(118151)), TX(644))) {
(void)f4108(self, L3_79988, at14_80006, out9_79989);
}
}
}
if ((!truthy(get(w_79981, NM(71), SITE(118152))) && equal(get(get(w_79981, NM(63), SITE(118153)), NM(1), SITE(118154)), TX(19)))) {
(void)f3628(self, L3_79988, out9_79989, step4_79978, fine_79980);
}
if (truthy(({ const Value t181034 = ({ const Value t181033 = fine_79980; !truthy(t181033) ? t181033 : Value(!truthy(M7_79992)); }); !truthy(t181034) ? t181034 : Value(!truthy(get(w_79981, NM(71), SITE(118155)))); }))) {
{
Value free4_80183 = Value(function(w13447, "free4", 2, {tun_79995, bri_79996, town2_79997, stops2_79998}, 2));
(void)f3620(self, L3_79988, out9_79989, S03_79983, len_79977, free4_80183);
(void)f3617(self, L3_79988, out9_79989, S03_79983, len_79977, free4_80183);
}
}
if (truthy(fine_79980)) {
{
(void)({ const Value t181035 = self; ({ const Value t181036[] = {L3_79988, P14_79991, at14_80006, out9_79989, made(SHAPE(1948), {tun_79995, bri_79996, town2_79997, stops2_79998, step4_79978, Value(N8_79990), M7_79992})}; invoke(t181035, NM(3062), SITE(118156), t181036, uint32_t(5)); }); });
}
} else {
if (!truthy(({ Value t181038; t181038 = ({ const Value t181039 = M7_79992; if (t181039.none()) goto L181037; get(t181039, NM(104), SITE(118157)); }); L181037: t181038; }))) {
{
{ double i_80190 = 0.0;
for (; (i_80190 < N8_79990); (i_80190 = (i_80190 + 1.0))) {
if (truthy(get(w_79981, NM(71), SITE(118158)))) {
{
Value a2_80191 = element(P14_79991, i_80190); Value b_80192 = element(P14_79991, (i_80190 + 1.0)); double r_80193 = ({ Value t181042 = ({ Value t181041 = get(a2_80191, NM(64), SITE(118159)); add(t181041, Value((num(step4_79978) / 2.0))); }); (num(t181042) - num(get(get(w_79981, NM(71), SITE(118160)), NM(64), SITE(118161)))); });
if (((r_80193 < (-62.0)) || less(Value(r_80193), get(get(w_79981, NM(71), SITE(118162)), NM(65), SITE(118163)), 1))) {
(void)({ const Value t181043 = L3_79988; ({ const Value t181044[] = {({ double t181045 = (-num(get(a2_80191, NM(1647), SITE(118164)))); f13407(a2_80191, Value(t181045), Value((num(get(a2_80191, NM(186), SITE(118165))) - 0.02)), oy_79986); }), ({ Value t181046 = get(a2_80191, NM(1648), SITE(118166)); f13407(a2_80191, t181046, Value((num(get(a2_80191, NM(186), SITE(118167))) - 0.02)), oy_79986); }), ({ Value t181047 = get(b_80192, NM(1648), SITE(118168)); f13407(b_80192, t181047, Value((num(get(b_80192, NM(186), SITE(118169))) - 0.02)), oy_79986); }), ({ double t181048 = (-num(get(b_80192, NM(1647), SITE(118170)))); f13407(b_80192, Value(t181048), Value((num(get(b_80192, NM(186), SITE(118171))) - 0.02)), oy_79986); }), ({ const Value t181049 = self; ({ const Value t181050[] = {({ const Value t181051 = self; ({ const Value t181052[] = {get(({ Value t181055 = get(get(self, NM(63), SITE(118172)), NM(351), SITE(118173)); element(t181055, element(({ const Value t181053 = w_79981; ({ const Value t181054[] = {get(a2_80191, NM(64), SITE(118174))}; invoke(t181053, NM(379), SITE(118175), t181054, uint32_t(1)); }); }), 0.0)); }), NM(342), SITE(118176))}; invoke(t181051, NM(921), SITE(118177), t181052, uint32_t(1)); }); })}; invoke(t181049, NM(253), SITE(118178), t181050, uint32_t(1)); }); }), Value(0.0)}; invoke(t181043, NM(1606), SITE(118179), t181044, uint32_t(6)); }); });
}
}
} else {
if (truthy(({ const bool t181057 = !truthy(M7_79992); !t181057 ? Value(t181057) : f13400(({ Value t181056 = get(element(P14_79991, i_80190), NM(64), SITE(118180)); add(t181056, Value((num(step4_79978) / 2.0))); }), bri_79996); }))) {
{
Value a2_80194 = element(P14_79991, i_80190); Value b_80195 = element(P14_79991, (i_80190 + 1.0));
for (Walk t181058(listed({Value((-1.0)), Value(1.0)})); t181058.next();) { Value e_80196 = t181058.now();
{

(void)({ const Value t181059 = L3_79988; ({ const Value t181060[] = {({ double t181061 = f13452(a2_80194, e_80196); f13407(a2_80194, Value(t181061), Value((num(get(a2_80194, NM(186), SITE(118181))) - 1.7)), oy_79986); }), ({ double t181062 = f13452(b_80195, e_80196); f13407(b_80195, Value(t181062), Value((num(get(b_80195, NM(186), SITE(118182))) - 1.7)), oy_79986); }), ({ double t181063 = f13452(b_80195, e_80196); f13407(b_80195, Value(t181063), add(get(b_80195, NM(186), SITE(118183)), Value(0.15)), oy_79986); }), ({ double t181064 = f13452(a2_80194, e_80196); f13407(a2_80194, Value(t181064), add(get(a2_80194, NM(186), SITE(118184)), Value(0.15)), oy_79986); }), listed({Value(118.0), Value(118.0), Value(112.0)}), Value(3.0)}; invoke(t181059, NM(1606), SITE(118185), t181060, uint32_t(6)); }); });
}
}
}
}
}
} }
}
}
}
if (truthy(get(out9_79989, NM(3051), SITE(118186)))) {
(void)({ const Value t181068 = ({ const Value t181065 = get(self, NM(286), SITE(118187)); ({ const Value t181066[] = {TX(1345), ({ const Value t181067[] = {get(out9_79989, NM(3051), SITE(118188))}; construct(global(NM(490), SITE(118189)), t181067, uint32_t(1)); })}; invoke(t181065, NM(1702), SITE(118190), t181066, uint32_t(2)); }); }); set(out9_79989, NM(3051), t181068, SITE(118191)); t181068; });
}
(void)({ const Value t181072 = ({ const Value t181069 = get(self, NM(286), SITE(118192)); ({ const Value t181070[] = {TX(1746), ({ const Value t181071 = L3_79988; invoke(t181071, NM(607), SITE(118193), nullptr, uint32_t(0)); })}; invoke(t181069, NM(1702), SITE(118194), t181070, uint32_t(2)); }); }); set(out9_79989, NM(63), t181072, SITE(118195)); t181072; });
Value off3_80010 = ({ const Value t181073 = near13_79994; ({ const Value t181074[] = {Value(function(w13453, "", 1, {}, 2))}; invoke(t181073, NM(4), SITE(118196), t181074, uint32_t(1)); }); });
Value V3_80012 = Value(array()); Value lights3_80013 = ({ const Value t181075 = near13_79994; ({ const Value t181076[] = {Value(function(w13456, "", 1, {}, 2))}; invoke(t181075, NM(4), SITE(118197), t181076, uint32_t(1)); }); }); Value X_80015 = listed({Value((-1.0)), Value((-0.5)), Value(0.0), Value(0.5), Value(1.0)});
{ Box* i_80206 = box(Value(0.0));
for (bool t181077 = false;; t181077 = true) { if (t181077) { i_80206 = box(i_80206->v); (i_80206->v = Value((num(i_80206->v) + 1.0)));
 } if (!less(i_80206->v, Value(N8_79990), 0)) break;
{ double j_80207 = 0.0;
for (; (j_80207 < 4.0); (j_80207 = (j_80207 + 1.0))) {
{
Value race_80208 = get(w_79981, NM(71), SITE(118198)); Value rm_80209 = ({ const Value t181081 = race_80208; !truthy(t181081) ? t181081 : Value(({ Value t181080 = ({ Value t181079 = get(element(P14_79991, i_80206->v), NM(64), SITE(118199)); add(t181079, Value((num(step4_79978) / 2.0))); }); (num(t181080) - num(get(race_80208, NM(64), SITE(118200)))); })); });
if (truthy(({ const Value t181082 = race_80208; !truthy(t181082) ? t181082 : Value((less(rm_80209, Value((-62.0)), 0) || less(rm_80209, get(race_80208, NM(65), SITE(118201)), 1))); }))) {
{
continue;
}
}
double lap2_80210 = (std::floor((num(get(element(P14_79991, i_80206->v), NM(64), SITE(118202))) / 11960.0)) * 11960.0); Value C5_80211 = (truthy(j_80207) ? get(self, NM(3063), SITE(118203)) : ({ const Value t181084 = ({ const Value t181083[] = {w_79981, get(element(P14_79991, i_80206->v), NM(64), SITE(118204)), get(element(P14_79991, add(i_80206->v, Value(1.0))), NM(64), SITE(118205))}; call(G.coat2_3171, undefined, t181083, uint32_t(3)); }); set(self, NM(3063), t181084, SITE(118206)); t181084; }));
Value a2_80213 = element(P14_79991, i_80206->v); Value b_80214 = element(P14_79991, add(i_80206->v, Value(1.0)));
(void)f13458(a2_80213, element(X_80015, j_80207), lights3_80013, V3_80012, at14_80006, race_80208, lap2_80210, off3_80010, w_79981, P14_79991, i_80206, step4_79978, M7_79992, C5_80211, oy_79986);
(void)f13458(a2_80213, element(X_80015, (j_80207 + 1.0)), lights3_80013, V3_80012, at14_80006, race_80208, lap2_80210, off3_80010, w_79981, P14_79991, i_80206, step4_79978, M7_79992, C5_80211, oy_79986);
(void)f13458(b_80214, element(X_80015, (j_80207 + 1.0)), lights3_80013, V3_80012, at14_80006, race_80208, lap2_80210, off3_80010, w_79981, P14_79991, i_80206, step4_79978, M7_79992, C5_80211, oy_79986);
(void)f13458(a2_80213, element(X_80015, j_80207), lights3_80013, V3_80012, at14_80006, race_80208, lap2_80210, off3_80010, w_79981, P14_79991, i_80206, step4_79978, M7_79992, C5_80211, oy_79986);
(void)f13458(b_80214, element(X_80015, (j_80207 + 1.0)), lights3_80013, V3_80012, at14_80006, race_80208, lap2_80210, off3_80010, w_79981, P14_79991, i_80206, step4_79978, M7_79992, C5_80211, oy_79986);
(void)f13458(b_80214, element(X_80015, j_80207), lights3_80013, V3_80012, at14_80006, race_80208, lap2_80210, off3_80010, w_79981, P14_79991, i_80206, step4_79978, M7_79992, C5_80211, oy_79986);
}
} }
} }
(void)({ const Value t181088 = (truthy(lengthOf(V3_80012, SITE(118210))) ? ({ const Value t181085 = get(self, NM(286), SITE(118207)); ({ const Value t181086[] = {TX(2686), ({ const Value t181087[] = {V3_80012}; construct(global(NM(490), SITE(118208)), t181087, uint32_t(1)); })}; invoke(t181085, NM(1702), SITE(118209), t181086, uint32_t(2)); }); }) : null); set(out9_79989, NM(391), t181088, SITE(118211)); t181088; });
if (truthy(fine_79980)) {
{
Value m3_80222 = f3763(w_79981, P14_79991, at14_80006, S03_79983, add(Value(S03_79983), len_79977));
if (truthy(m3_80222)) {
(void)({ const Value t181091 = ({ const Value t181089 = get(self, NM(286), SITE(118212)); ({ const Value t181090[] = {TX(8530), m3_80222}; invoke(t181089, NM(1702), SITE(118213), t181090, uint32_t(2)); }); }); set(out9_79989, NM(2348), t181091, SITE(118214)); t181091; });
}
}
}
if (truthy(fine_79980)) {
{
(void)({ const Value t181092 = self; ({ const Value t181093[] = {out9_79989, P14_79991, made(SHAPE(1949), {tun_79995, bri_79996, town2_79997, stops2_79998})}; invoke(t181092, NM(1345), SITE(118215), t181093, uint32_t(3)); }); });
}
}
return out9_79989;
}
// line8 106656
Value w13404(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[7];  const Value T4_79982 = c.fn->held_()[0]; const Value w_79981 = c.fn->held_()[1]; const Value ox_79985 = c.fn->held_()[2]; const Value oy_79986 = c.fn->held_()[3]; const Value oz_79987 = c.fn->held_()[4]; const Value stops2_79998 = c.fn->held_()[5]; const Value tun_79995 = c.fn->held_()[6];  Value s2_80026 = c[0]; 
Value p_80027 = ({ const Value t181102 = T4_79982; ({ const Value t181103[] = {s2_80026, Value(object())}; invoke(t181102, NM(6), SITE(118232), t181103, uint32_t(2)); }); }); Value q2_80028 = ({ const Value t181104 = w_79981; ({ const Value t181105[] = {s2_80026}; invoke(t181104, NM(98), SITE(118233), t181105, uint32_t(1)); }); });
return ({ Obj* t181106 = object(13); t181106->put(NM(64), s2_80026); copyInto(t181106, ({ const Value t181107 = T4_79982; ({ const Value t181108[] = {s2_80026, Value(object())}; invoke(t181107, NM(963), SITE(118234), t181108, uint32_t(2)); }); })); t181106->put(NM(0), Value((num(get(p_80027, NM(0), SITE(118235))) - num(ox_79985)))); t181106->put(NM(33), Value((num(get(p_80027, NM(33), SITE(118236))) - num(oy_79986)))); t181106->put(NM(88), Value((num(get(p_80027, NM(88), SITE(118237))) - num(oz_79987)))); t181106->put(NM(110), Value(std::cos(num(get(p_80027, NM(75), SITE(118238)))))); t181106->put(NM(97), Value(std::sin(num(get(p_80027, NM(75), SITE(118239)))))); t181106->put(NM(186), get(p_80027, NM(33), SITE(118240))); t181106->put(NM(529), q2_80028); t181106->put(NM(1647), Value((num(({ const Value t181109[] = {q2_80028}; call(G.farOf_43, undefined, t181109, uint32_t(1)); })) - 30.0))); t181106->put(NM(1648), ({ double t181114 = (30.0 - num(({ const Value t181110[] = {q2_80028}; call(G.nearOf_42, undefined, t181110, uint32_t(1)); }))); add(Value(t181114), (truthy(f13402(s2_80026, stops2_79998)) ? ({ const Value t181111 = self; ({ const Value t181112[] = {f13402(s2_80026, stops2_79998), s2_80026, Value((30.0 - num(({ const Value t181113[] = {q2_80028}; call(G.nearOf_42, undefined, t181113, uint32_t(1)); }))))}; invoke(t181111, NM(1398), SITE(118241), t181112, uint32_t(3)); }); }) : Value(0.0))); })); t181106->put(NM(1651), Value((30.0 - num(({ const Value t181115[] = {q2_80028}; call(G.nearOf_42, undefined, t181115, uint32_t(1)); }))))); t181106->put(NM(1756), f13398(s2_80026, tun_79995)); Value{t181106}; });
}
// function 106680
Value w13412(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[8];  const Value M7_79992 = c.fn->held_()[0]; const Value w_79981 = c.fn->held_()[1]; const Value D9_79979 = c.fn->held_()[2]; const Value side7_80047 = c.fn->held_()[3]; const Value lines3_80007 = c.fn->held_()[4]; const Value at14_80006 = c.fn->held_()[5]; const Value seen2_80008 = c.fn->held_()[6]; const Value oy_79986 = c.fn->held_()[7];  Value p_80049 = c[0]; 
Value l_80050 = Value(array()); Value cut3_80051 = (truthy(M7_79992) ? null : ({ const Value t181131[] = {w_79981, get(p_80049, NM(64), SITE(118260))}; call(G.front4_3098, undefined, t181131, uint32_t(2)); })); Value dale_80052 = ({ const Value t181132[] = {w_79981, get(p_80049, NM(64), SITE(118261))}; call(G.at8_3115, undefined, t181132, uint32_t(2)); });
for (Walk t181133(D9_79979); t181133.next();) { Value d0_80053 = t181133.now();
{
Value d_80054 = ((equal(d0_80053, Value(1.7)) && !equal(cut3_80051, null)) ? ({ const Value t181134[] = {cut3_80051}; call(G.wing_3097, undefined, t181134, uint32_t(1)); }) : d0_80053);
Value e_80055 = (less(side7_80047, Value(0.0), 0) ? get(p_80049, NM(1647), SITE(118262)) : get(p_80049, NM(1648), SITE(118263))); Value z_80056 = ({ const Value t181135 = self; ({ const Value t181136[] = {p_80049, Value((num(side7_80047) * num(add(e_80055, d_80054))))}; invoke(t181135, NM(2973), SITE(118264), t181136, uint32_t(2)); }); });
Value h4_80057 = ({ const Value t181137 = self; ({ const Value t181138[] = {p_80049, side7_80047, add(e_80055, d_80054), z_80056}; invoke(t181137, NM(739), SITE(118265), t181138, uint32_t(4)); }); }); Value wet6_80058 = null;
if (truthy(({ const bool t181140 = (less(d_80054, Value(0.6), 0) && !truthy(dale_80052)); !t181140 ? Value(t181140) : ({ const Value t181139 = M7_79992; truthy(t181139) ? t181139 : Value(!truthy(get(p_80049, NM(1756), SITE(118266)))); }); }))) {
(void)(h4_80057 = Value((num(get(p_80049, NM(186), SITE(118267))) - 0.02)));
}
if (({ Value t181141 = h4_80057; less(t181141, Value((num(get(p_80049, NM(186), SITE(118268))) - 890.0)), 0); })) {
(void)(h4_80057 = Value((num(get(p_80049, NM(186), SITE(118269))) - 890.0)));
}
if (less(side7_80047, Value(0.0), 0)) {
{
(void)(wet6_80058 = ({ const Value t181142 = self; ({ const Value t181143[] = {get(p_80049, NM(64), SITE(118270)), z_80056, h4_80057}; invoke(t181142, NM(1451), SITE(118271), t181143, uint32_t(3)); }); }));
if (truthy(({ const bool t181145 = (!equal(wet6_80058, null) && less(z_80056, Value(90.0), 0)); !t181145 ? Value(t181145) : ({ const Value t181144[] = {w_79981, get(p_80049, NM(64), SITE(118272))}; call(G.ditch_3388, undefined, t181144, uint32_t(2)); }); }))) {
(void)(wet6_80058 = null);
}
if (!equal(wet6_80058, null)) {
(void)(h4_80057 = wet6_80058);
}
}
} else {
if ((!truthy(M7_79992) && less(({ const Value t181146 = get(self, NM(63), SITE(118273)); ({ const Value t181147[] = {get(p_80049, NM(64), SITE(118274)), z_80056, Value(1.0)}; invoke(t181146, NM(278), SITE(118275), t181147, uint32_t(3)); }); }), Value(1.0), 1))) {
{
(void)(wet6_80058 = ({ const Value t181148 = self; ({ const Value t181149[] = {get(p_80049, NM(64), SITE(118276)), z_80056, h4_80057}; invoke(t181148, NM(1451), SITE(118277), t181149, uint32_t(3)); }); }));
if (!equal(wet6_80058, null)) {
(void)(h4_80057 = wet6_80058);
}
}
}
}
if (truthy(({ const Value t181150 = get(p_80049, NM(1756), SITE(118278)); !truthy(t181150) ? t181150 : M7_79992; }))) {
{
(void)(h4_80057 = ({ const Value t181151 = get(self, NM(299), SITE(118279)); ({ const Value t181152[] = {M7_79992, p_80049, z_80056, d_80054, h4_80057}; invoke(t181151, NM(1331), SITE(118280), t181152, uint32_t(5)); }); }));
(void)(wet6_80058 = null);
}
} else {
if (truthy(({ const Value t181153 = get(p_80049, NM(1756), SITE(118281)); !truthy(t181153) ? t181153 : Value(less(d_80054, Value(60.0), 0)); }))) {
(void)(wet6_80058 = null);
} else {
if (truthy(({ const Value t181154 = M7_79992; !truthy(t181154) ? t181154 : Value(less(d_80054, Value(0.4), 1)); }))) {
{
for (Walk t181155(get(M7_79992, NM(3009), SITE(118282))); t181155.next();) { Value q2_80060 = t181155.now();
if (({ double t181159 = ({ double t181158 = ({ Value t181156 = get(p_80049, NM(64), SITE(118283)); (num(t181156) - num(get(q2_80060, NM(1040), SITE(118284)))); }); Jhypot(t181158, ({ Value t181157 = (less(side7_80047, Value(0.0), 0) ? z_80056 : Value((63.7 - num(z_80056)))); (num(t181157) - num(get(q2_80060, NM(1602), SITE(118285)))); })); }); (t181159 < (num(get(q2_80060, NM(69), SITE(118286))) - 5.0)); })) {
(void)(h4_80057 = Value((({ Value t181160 = h4_80057; Jmin(num(t181160), num(get(p_80049, NM(186), SITE(118287)))); }) - 1.7)));
}
}
}
}
}
}
double wo2_80059 = ((((equal(wet6_80058, null) && !truthy(get(w_79981, NM(71), SITE(118295)))) && less(z_80056, Value(78.0), 1)) && !(less(side7_80047, Value(0.0), 0) && !equal(({ const Value t181167 = self; ({ const Value t181168[] = {get(p_80049, NM(64), SITE(118296)), z_80056, h4_80057}; invoke(t181167, NM(1451), SITE(118297), t181168, uint32_t(3)); }); }), null))) ? ({ Value t181166 = ({ const Value t181161 = self; ({ const Value t181162[] = {get(p_80049, NM(64), SITE(118288)), z_80056, h4_80057, side7_80047}; invoke(t181161, NM(880), SITE(118289), t181162, uint32_t(4)); }); }); (num(t181166) * (less(side7_80047, Value(0.0), 0) ? ({ double t181165 = f13411(get(p_80049, NM(64), SITE(118290)), z_80056, seen2_80008); (t181165 * num((truthy(lengthOf(lines3_80007, SITE(118294))) ? ({ const Value t181163 = get(self, NM(1050), SITE(118291)); ({ const Value t181164[] = {lines3_80007, get(p_80049, NM(64), SITE(118292)), z_80056}; invoke(t181163, NM(248), SITE(118293), t181164, uint32_t(3)); }); }) : Value(1.0)))); }) : 1.0)); }) : 0.0);
if ((wo2_80059 > 0.0)) {
(void)(h4_80057 = ({ Value t181170 = h4_80057; add(t181170, Value((wo2_80059 * (6.5 + (7.0 * num(({ const Value t181169[] = {get(w_79981, NM(86), SITE(118298)), Value(78.0), Value(Jround(num(get(p_80049, NM(64), SITE(118299))))), Value(double(i32(num(z_80056)) | i32(0.0)))}; call(G.hash_29, undefined, t181169, uint32_t(4)); }))))))); }));
}
(void)({ const Value t181171 = l_80050; ({ const Value t181172[] = {made(SHAPE(1950), {({ double t181173 = (num(side7_80047) * num(add(e_80055, d_80054))); f13407(p_80049, Value(t181173), h4_80057, oy_79986); }), h4_80057, wet6_80058, z_80056, d_80054, get(p_80049, NM(64), SITE(118300)), Value(wo2_80059)})}; invoke(t181171, NM(5), SITE(118301), t181172, uint32_t(1)); }); });
if ((equal(d0_80053, Value(1.7)) && !equal(cut3_80051, null))) {
{
Value q2_80061 = element(l_80050, (num(lengthOf(l_80050, SITE(118302))) - 1.0));
(void)({ const Value t181176 = ({ Obj* t181174 = object(3); copyInto(t181174, q2_80061); t181174->put(NM(167), Value((num(get(p_80049, NM(186), SITE(118303))) - 0.04))); t181174->put(NM(584), ({ double t181175 = (num(side7_80047) * num(add(e_80055, d_80054))); f13407(p_80049, Value(t181175), Value((num(get(p_80049, NM(186), SITE(118304))) - 0.04)), oy_79986); })); Value{t181174}; }); set(q2_80061, NM(429), t181176, SITE(118305)); t181176; });
}
}
}
}
(void)({ Value t181178 = (less(side7_80047, Value(0.0), 0) ? TX(6438) : TX(8531)); ({ const Value t181177 = get(element(l_80050, 0.0), NM(167), SITE(118306)); put(p_80049, t181178, t181177); t181177; }); });
(void)({ Value t181180 = (less(side7_80047, Value(0.0), 0) ? TX(8532) : TX(8533)); ({ const bool t181179 = !equal(get(element(l_80050, 0.0), NM(468), SITE(118307)), null); put(p_80049, t181180, Value(t181179)); t181179; }); });
return l_80050;
}
// o 106868
double f13452(Value q2_80198, Value e_80196) { 
return (num(e_80196) * num(add((less(e_80196, Value(0.0), 0) ? get(q2_80198, NM(1647), SITE(118409)) : get(q2_80198, NM(1648), SITE(118410))), Value(0.5))));
}
// css 108239
Value w13649(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_81406 = c[0]; Value t183773 = c[1]; if (t183773.undef()) t183773 = Value(1.0); Value a2_81407 = t183773; 
Value v_81408 = (equal(Value(kindOf(q2_81406)), TX(88)) ? element(get(self, NM(117), SITE(121020)), q2_81406) : q2_81406);
if (!truthy(v_81408)) {
throw Thrown{({ const Value t183774[] = {add(TX(8538), q2_81406)}; call(global(NM(1470), SITE(121021)), undefined, t183774, uint32_t(1)); })};
}
return glue({TX(75), ({ const Value t183775 = v_81408; ({ const Value t183776[] = {Value(function(w13650, "", 1, {}, 2))}; invoke(t183775, NM(41), SITE(121022), t183776, uint32_t(1)); }); }), TX(25), a2_81407, TX(76)});
}
// sheet5 108581
Value w13675(const Call& c) { (void)c;     Value w_81512 = c[0]; Value h4_81513 = c[1]; 
Value k_81514 = ({ const Value t183963 = global(NM(31), SITE(121118)); ({ const Value t183964[] = {TX(310)}; invoke(t183963, NM(604), SITE(121119), t183964, uint32_t(1)); }); });
(void)({ const Value t183965 = w_81512; set(k_81514, NM(51), t183965, SITE(121120)); t183965; });
(void)({ const Value t183966 = h4_81513; set(k_81514, NM(344), t183966, SITE(121121)); t183966; });
return ({ const Value t183967 = k_81514; ({ const Value t183968[] = {TX(311), made(SHAPE(285), {Value(true)})}; invoke(t183967, NM(605), SITE(121122), t183968, uint32_t(2)); }); });
}
// function 108587
Value w13677(const Call& c) { (void)c;     Value v_81516 = c[0]; 
return Value(Jround(num(v_81516)));
}
// over 110119
Value w13754(const Call& c) { Globals& G = *now_; (void)c;     Value P14_81742 = c[0]; 
(void)({ const Value t184662 = P14_81742; ({ const Value t184663[] = {({ const Value t184664[] = {Value((-32.0)), Value(147.0), Value(32.0), Value(151.0), Value(1.0)}; call(G.bx_3451, undefined, t184664, uint32_t(5)); }), TX(2521)}; invoke(t184662, NM(166), SITE(121337), t184663, uint32_t(2)); }); });
(void)({ Arr* t184665 = array(5); t184665->push(P14_81742); t184665->push(Value(50.0)); t184665->push(Value(152.0)); t184665->push(Value(163.0)); spread(t184665, get(G.LTS_3488, NM(3113), SITE(121338))); const Value t184665r = call(G.beam_3485, undefined, t184665->a, uint32_t(t184665->n)); keep(t184665); t184665r; });
return undefined;
}
// nose 110284
Value w13766(const Call& c) { Globals& G = *now_; (void)c;     Value P14_81790 = c[0]; 
(void)({ const Value t184810 = P14_81790; ({ const Value t184811[] = {({ const Value t184812[] = {Value(100.0), Value(66.0), Value(146.0), Value(84.0), Value(8.0), Value(2.0), Value(0.0)}; call(G.pan2_3453, undefined, t184812, uint32_t(7)); }), Value(100.0), Value(146.0), listed({listed({Value(0.0), TX(1346), Value(0.1)}), listed({Value(0.5), TX(1346), Value(0.45)}), listed({Value(1.0), TX(1346), Value(0.1)})})}; invoke(t184810, NM(201), SITE(121381), t184811, uint32_t(4)); }); });
(void)({ const Value t184813[] = {P14_81790, TX(8613), TX(8614)}; call(G.line5_3474, undefined, t184813, uint32_t(3)); });
(void)({ Value t184814 = listed({Value(150.0), Value(89.0), Value(234.0), Value(80.0), Value(9.0), Value((-1.4)), Value(2.0)}); f4418(P14_81790, t184814, TX(35), made(SHAPE(1993), {Value(194.0), Value(44.0), Value(1.0)})); });
(void)({ const Value t184815[] = {P14_81790, Value(92.0)}; call(G.vanface_3504, undefined, t184815, uint32_t(2)); });
Value d_81791 = ({ const Value t184816[] = {Value(74.0), Value(48.0), Value(97.0), Value(54.0), Value(4.0), Value(0.0), Value(0.8)}; call(G.pan2_3453, undefined, t184816, uint32_t(7)); });
(void)({ const Value t184817[] = {P14_81790, d_81791, Value(74.0), Value(97.0)}; call(G.hole2_3476, undefined, t184817, uint32_t(4)); });
(void)({ const Value t184818[] = {P14_81790, Value(76.0), Value(96.0), Value(3.0), Value(47.0), Value(52.0), TX(2503), Value(0.8), Value(1.6)}; call(G.slats_3475, undefined, t184818, uint32_t(9)); });
(void)({ const Value t184819[] = {P14_81790, Value(36.0), Value(70.0), TX(2489), Value(98.0), Value(88.0), Value(1.0)}; call(G.bump2_6335, undefined, t184819, uint32_t(7)); });
(void)({ const Value t184820[] = {P14_81790, ({ const Value t184821[] = {Value(41.0), Value(46.0), Value(50.0), Value(50.0), Value(3.0)}; call(G.pan2_3453, undefined, t184821, uint32_t(5)); }), Value(41.0), Value(50.0)}; call(G.hole2_3476, undefined, t184820, uint32_t(4)); });
(void)({ const Value t184822 = P14_81790; ({ const Value t184823[] = {({ const Value t184824[] = {Value(74.0), Value(50.0), Value(6.4), Value(5.0)}; call(G.ov_3452, undefined, t184824, uint32_t(4)); }), TX(1415)}; invoke(t184822, NM(76), SITE(121382), t184823, uint32_t(2)); }); });
(void)({ const Value t184825[] = {P14_81790, Value(59.0), TX(1813)}; call(G.plate4_6336, undefined, t184825, uint32_t(3)); });
return undefined;
}
// back 110350
Value w13770(const Call& c) { Globals& G = *now_; (void)c;     Value P14_81796 = c[0]; 
(void)({ const Value t184860 = P14_81796; ({ const Value t184861[] = {({ const Value t184862[] = {Value((-108.0)), Value(74.0), Value(108.0), Value(292.0), Value(6.0)}; call(G.bx_3451, undefined, t184862, uint32_t(5)); }), Value(0.6), TX(2503), Value(0.5)}; invoke(t184860, NM(168), SITE(121392), t184861, uint32_t(4)); }); });
(void)({ const Value t184863[] = {P14_81796, ({ const Value t184864[] = {Value((-48.0)), Value(176.0), Value(48.0), Value(232.0), Value(8.0)}; call(G.bx_3451, undefined, t184864, uint32_t(5)); }), Value(176.0), Value(232.0), Value(3.0)}; call(G.one6_3494, undefined, t184863, uint32_t(5)); });
(void)({ const Value t184865 = P14_81796; ({ const Value t184866[] = {({ const Value t184867[] = {Value((-48.0)), Value(214.0), Value(48.0), Value(232.0), Value(6.0)}; call(G.bx_3451, undefined, t184867, uint32_t(5)); }), listed({Value(170.0), Value(160.0), Value(140.0)}), Value(0.3)}; invoke(t184865, NM(166), SITE(121393), t184866, uint32_t(3)); }); });
(void)({ const Value t184868 = P14_81796; ({ const Value t184869[] = {TX(8618), Value(0.5), TX(1415), Value(0.3)}; invoke(t184868, NM(168), SITE(121394), t184869, uint32_t(4)); }); });
(void)({ const Value t184870 = P14_81796; ({ const Value t184871[] = {({ const Value t184872[] = {Value(20.0), Value(84.0), Value(92.0), Value(160.0), Value(5.0)}; call(G.bx_3451, undefined, t184872, uint32_t(5)); }), Value(0.8), TX(2503), Value(0.7)}; invoke(t184870, NM(168), SITE(121395), t184871, uint32_t(4)); }); });
(void)({ const Value t184873 = P14_81796; ({ const Value t184874[] = {({ const Value t184875[] = {Value(52.0), Value(118.0), Value(60.0), Value(122.0), Value(1.0)}; call(G.bx_3451, undefined, t184875, uint32_t(5)); }), TX(2489)}; invoke(t184873, NM(166), SITE(121396), t184874, uint32_t(2)); }); });
(void)({ const Value t184876[] = {P14_81796, Value((-98.0)), Value((-74.0)), Value(92.0), Value(286.0), Value(8.0)}; call(G.rungs_3495, undefined, t184876, uint32_t(6)); });
for (Walk t184877(listed({Value(146.0), Value(164.0)})); t184877.next();) { Value y_81797 = t184877.now();
{
(void)({ const Value t184878 = P14_81796; ({ const Value t184879[] = {glue({TX(8619), y_81797, TX(8620), y_81797}), Value(2.4), TX(2521), Value(1.0)}; invoke(t184878, NM(168), SITE(121397), t184879, uint32_t(4)); }); });
(void)({ const Value t184880 = P14_81796; ({ const Value t184881[] = {glue({TX(8619), Value((num(y_81797) - 1.0)), TX(8620), Value((num(y_81797) - 1.0))}), Value(0.5), TX(1415), Value(0.4)}; invoke(t184880, NM(168), SITE(121398), t184881, uint32_t(4)); }); });
}
}
(void)({ const Value t184882[] = {P14_81796, Value(48.0), Value(74.0), TX(2503), Value(114.0), Value(104.0)}; call(G.bump2_6335, undefined, t184882, uint32_t(6)); });
for (Walk t184883(listed({listed({TX(1839), Value(103.0)}), listed({TX(23), Value(92.0)}), listed({TX(2514), Value(81.0)})})); t184883.next();) { const Value t184884 = listOf(t184883.now()); Value k_81798 = element(t184884, 0.0); Value y_81799 = element(t184884, 1.0);
(void)({ const Value t184885 = P14_81796; ({ const Value t184886[] = {k_81798, ({ const Value t184887[] = {Value(103.0), y_81799, Value(4.6)}; call(G.ov_3452, undefined, t184887, uint32_t(3)); })}; invoke(t184885, NM(225), SITE(121399), t184886, uint32_t(2)); }); });
}
for (Walk t184888(listed({Value(103.0), Value(92.0), Value(81.0)})); t184888.next();) { Value y_81800 = t184888.now();
(void)({ const Value t184889 = P14_81796; ({ const Value t184890[] = {({ const Value t184891[] = {Value(103.0), y_81800, Value(5.4)}; call(G.ov_3452, undefined, t184891, uint32_t(3)); }), Value(0.9), TX(2489), Value(0.9)}; invoke(t184889, NM(1775), SITE(121400), t184890, uint32_t(4)); }); });
}
(void)({ const Value t184892[] = {P14_81796, Value(62.0), TX(1813)}; call(G.plate4_6336, undefined, t184892, uint32_t(3)); });
(void)({ const Value t184893 = P14_81796; ({ const Value t184894[] = {({ const Value t184895[] = {Value(74.0), Value(58.0), Value(92.0), Value(62.0), Value(1.0)}; call(G.bx_3451, undefined, t184895, uint32_t(5)); }), TX(8564)}; invoke(t184893, NM(76), SITE(121401), t184894, uint32_t(2)); }); });
(void)({ const Value t184896 = P14_81796; ({ const Value t184897[] = {TX(1412), ({ const Value t184898[] = {Value((-12.0)), Value(286.0), Value(12.0), Value(289.0), Value(1.0)}; call(G.bx_3451, undefined, t184898, uint32_t(5)); })}; invoke(t184896, NM(225), SITE(121402), t184897, uint32_t(2)); }); });
(void)({ const Value t184899 = P14_81796; ({ const Value t184900[] = {({ const Value t184901[] = {Value(104.0), Value(288.0), Value(110.0), Value(291.6), Value(1.0)}; call(G.bx_3451, undefined, t184901, uint32_t(5)); }), TX(22)}; invoke(t184899, NM(76), SITE(121403), t184900, uint32_t(2)); }); });
(void)({ const Value t184902[] = {P14_81796, Value((-66.0)), Value(47.0), Value(3.0)}; call(G.pipe2_3466, undefined, t184902, uint32_t(4)); });
return undefined;
}
// first 111714
Value w13876(const Call& c) { Globals& G = *now_; (void)c;     Value P14_82026 = c[0]; 
(void)({ const Value t186440[] = {P14_82026, Value(118.0), Value(122.0)}; call(G.deck3_3535, undefined, t186440, uint32_t(3)); });
return undefined;
}
// back 111717
Value w13877(const Call& c) { Globals& G = *now_; (void)c;     Value P14_82027 = c[0]; 
(void)({ const Value t186441 = P14_82027; ({ const Value t186442[] = {({ const Value t186443[] = {Value((-114.0)), Value(142.0), Value(114.0), Value(386.0)}; call(G.bx_3451, undefined, t186443, uint32_t(4)); }), Value(1.0), TX(1415), Value(0.6)}; invoke(t186441, NM(168), SITE(121821), t186442, uint32_t(4)); }); });
{ double y_82028 = 158.0;
for (; (y_82028 < 372.0); (void)(y_82028 = (y_82028 + 34.0))) {
(void)({ const Value t186445 = P14_82027; ({ const Value t186446[] = {({ const Value t186447[] = {Value(9.0), Value(y_82028), Value(107.0), Value((y_82028 + 18.0)), Value(2.0)}; call(G.bx_3451, undefined, t186447, uint32_t(5)); }), TX(1415), Value(0.16)}; invoke(t186445, NM(76), SITE(121822), t186446, uint32_t(3)); }); });
(void)({ const Value t186448 = P14_82027; ({ const Value t186449[] = {glue({TX(8697), Value((y_82028 + 18.0)), TX(2516), Value((y_82028 + 18.0))}), Value(0.8), TX(1346), Value(0.5)}; invoke(t186448, NM(1775), SITE(121823), t186449, uint32_t(4)); }); });
} }
(void)f4421(P14_82027, 113.0, 143.0, 385.0, made(SHAPE(1997), {listed({Value(24.0), Value(80.0)}), Value(5.0), Value(44.0)}));
for (Walk t186450(listed({Value(135.0), Value(383.0)})); t186450.next();) { Value y_82029 = t186450.now();
{
(void)({ const Value t186451 = P14_82027; ({ const Value t186452[] = {({ const Value t186453[] = {Value(110.0), y_82029, Value(122.0), add(y_82029, Value(12.0)), Value(1.0)}; call(G.bx_3451, undefined, t186453, uint32_t(5)); }), TX(1407)}; invoke(t186451, NM(76), SITE(121824), t186452, uint32_t(2)); }); });
(void)({ const Value t186454 = P14_82027; ({ const Value t186455[] = {({ const Value t186456[] = {Value(116.0), add(y_82029, Value(6.0)), Value(2.6), Value(3.4)}; call(G.ov_3452, undefined, t186456, uint32_t(4)); }), TX(1415)}; invoke(t186454, NM(76), SITE(121825), t186455, uint32_t(2)); }); });
}
}
(void)({ const Value t186457 = P14_82027; ({ const Value t186458[] = {({ const Value t186459[] = {Value(14.0), Value(334.0), Value(62.0), Value(339.0), Value(0.5)}; call(G.bx_3451, undefined, t186459, uint32_t(5)); }), TX(1558), Value(0.5)}; invoke(t186457, NM(166), SITE(121826), t186458, uint32_t(3)); }); });
(void)({ const Value t186460 = P14_82027; ({ const Value t186461[] = {({ const Value t186462[] = {Value(14.0), Value(326.0), Value(50.0), Value(330.0), Value(0.5)}; call(G.bx_3451, undefined, t186462, uint32_t(5)); }), TX(1558), Value(0.4)}; invoke(t186460, NM(166), SITE(121827), t186461, uint32_t(3)); }); });
(void)f4422(P14_82027, 132.0, undefined);
(void)({ const Value t186463[] = {P14_82027, Value(146.0), Value(84.0), Value(40.0)}; call(G.sheets_3528, undefined, t186463, uint32_t(4)); });
return undefined;
}
// bare3 112453
Value w13921(const Call& c) { Globals& G = *now_; (void)c;     Value P14_82157 = c[0]; Value t187080 = c[1]; if (t187080.undef()) t187080 = Value(96.0); Value h4_82158 = t187080; 
(void)({ const Value t187081 = P14_82157; ({ const Value t187082[] = {({ const Value t187083[] = {Value((-116.0)), Value(56.0), Value(116.0), Value(118.0), Value(4.0)}; call(G.bx_3451, undefined, t187083, uint32_t(5)); }), listed({Value(20.0), Value(22.0), Value(24.0)})}; invoke(t187081, NM(166), SITE(122027), t187082, uint32_t(2)); }); });
(void)({ const Value t187084 = P14_82157; ({ const Value t187085[] = {({ const Value t187086[] = {Value(56.0), Value(100.0), Value(120.0), Value(112.0), Value(6.0)}; call(G.bx_3451, undefined, t187086, uint32_t(5)); }), TX(2503)}; invoke(t187084, NM(76), SITE(122028), t187085, uint32_t(2)); }); });
(void)({ const Value t187087 = P14_82157; ({ const Value t187088[] = {({ const Value t187089[] = {Value(0.0), Value(120.0), Value(46.0), Value(9.0)}; call(G.ov_3452, undefined, t187089, uint32_t(4)); }), TX(2503)}; invoke(t187087, NM(166), SITE(122029), t187088, uint32_t(2)); }); });
(void)({ const Value t187090 = P14_82157; ({ const Value t187091[] = {({ const Value t187092[] = {Value((-6.0)), Value(108.0), Value(6.0), Value(124.0)}; call(G.bx_3451, undefined, t187092, uint32_t(4)); }), TX(1415)}; invoke(t187090, NM(166), SITE(122030), t187091, uint32_t(2)); }); });
(void)f4438(P14_82157, h4_82158, 118.0);
return undefined;
}
// mirrorglass 113077
Value w13980(const Call& c) { Globals& G = *now_; (void)c;     Value P14_82311 = c[0]; Value x_82312 = c[1]; Value y_82313 = c[2]; 
return ({ const Value t187849 = P14_82311; ({ const Value t187850[] = {({ const Value t187851[] = {x_82312, y_82313, Value(5.0), Value(3.2)}; call(G.ov_3452, undefined, t187851, uint32_t(4)); }), listed({Value(150.0), Value(164.0), Value(172.0)})}; invoke(t187849, NM(76), SITE(122275), t187850, uint32_t(2)); }); });
}
// back 114048
Value w14045(const Call& c) { Globals& G = *now_; (void)c;     Value P14_82475 = c[0]; 
Value d_82476 = ({ const Value t189050[] = {Value(66.0), Value(72.0), Value(176.0), Value(70.0), Value(8.0), Value(0.0), Value(1.0)}; call(G.pan2_3453, undefined, t189050, uint32_t(7)); });
(void)({ const Value t189051 = P14_82475; ({ const Value t189052[] = {d_82476, Value(0.8), TX(2484), Value(0.8)}; invoke(t189051, NM(168), SITE(122667), t189052, uint32_t(4)); }); });
(void)({ const Value t189053 = P14_82475; ({ const Value t189054[] = {d_82476, Value(66.0), Value(176.0), listed({listed({Value(0.0), TX(1415), Value(0.2)}), listed({Value(1.0), TX(1558), Value(0.1)})})}; invoke(t189053, NM(201), SITE(122668), t189054, uint32_t(4)); }); });
for (Walk t189055(listed({Value(100.0), Value(136.0)})); t189055.next();) { Value y_82478 = t189055.now();
(void)({ const Value t189056 = P14_82475; ({ const Value t189057[] = {glue({TX(8863), y_82478, TX(8864), y_82478}), Value(1.2), TX(2484), Value(0.7)}; invoke(t189056, NM(168), SITE(122669), t189057, uint32_t(4)); }); });
}
(void)({ const Value t189058 = P14_82475; ({ const Value t189059[] = {({ const Value t189060[] = {Value((-16.0)), Value(84.0), Value(16.0), Value(90.0), Value(2.0)}; call(G.bx_3451, undefined, t189060, uint32_t(5)); }), TX(2489)}; invoke(t189058, NM(166), SITE(122670), t189059, uint32_t(2)); }); });
(void)({ const Value t189061 = P14_82475; ({ const Value t189062[] = {({ const Value t189063[] = {Value(54.0), Value(60.0), Value(60.0), Value(172.0), Value(2.0)}; call(G.bx_3451, undefined, t189063, uint32_t(5)); }), TX(2534)}; invoke(t189061, NM(76), SITE(122671), t189062, uint32_t(2)); }); });
Value h4_82477 = TX(8865);
(void)({ const Value t189064 = P14_82475; ({ const Value t189065[] = {h4_82477, Value(13.0), listed({Value(40.0), Value(44.0), Value(47.0)}), Value(1.0)}; invoke(t189064, NM(168), SITE(122672), t189065, uint32_t(4)); }); });
(void)({ const Value t189066 = P14_82475; ({ const Value t189067[] = {h4_82477, Value(8.0), listed({Value(70.0), Value(75.0), Value(79.0)}), Value(0.6)}; invoke(t189066, NM(168), SITE(122673), t189067, uint32_t(4)); }); });
(void)({ const Value t189068[] = {P14_82475, TX(23), ({ const Value t189069[] = {Value(74.0), Value(80.0), Value(82.0), Value(108.0), Value(3.0)}; call(G.bx_3451, undefined, t189069, uint32_t(5)); })}; call(G.strip2_3568, undefined, t189068, uint32_t(3)); });
(void)({ const Value t189070[] = {P14_82475, TX(1839), ({ const Value t189071[] = {Value(74.0), Value(70.0), Value(82.0), Value(77.0), Value(2.0)}; call(G.bx_3451, undefined, t189071, uint32_t(5)); })}; call(G.strip2_3568, undefined, t189070, uint32_t(3)); });
(void)({ const Value t189072[] = {P14_82475, ({ const Value t189073[] = {Value((-86.0)), Value(42.0), Value(86.0), Value(60.0)}; call(G.bx_3451, undefined, t189073, uint32_t(4)); }), Value(function(w14046, "", 0, {P14_82475}, 2))}; call(G.inside9_3458, undefined, t189072, uint32_t(3)); });
(void)({ const Value t189074 = P14_82475; ({ const Value t189075[] = {({ const Value t189076[] = {Value(186.0), Value(54.0), Value(206.0), Value(48.0), Value(5.0)}; call(G.pan2_3453, undefined, t189076, uint32_t(5)); }), TX(2489)}; invoke(t189074, NM(166), SITE(122674), t189075, uint32_t(2)); }); });
(void)({ const Value t189077[] = {P14_82475, Value((-44.0)), Value(44.0), Value(189.0), Value(203.0), Value(3.0)}; call(G.vents_3514, undefined, t189077, uint32_t(6)); });
(void)f4452(P14_82475);
return undefined;
}
// function 116584
Value w14164(const Call& c) { Globals& G = *now_; (void)c;     Value s2_83126 = c[0]; 
Value a2_83127 = ({ const Value t193903[] = {s2_83126}; call(G.list_3602, undefined, t193903, uint32_t(1)); }); Value m3_83128 = ({ const Value t193904[] = {a2_83127}; call(G.flip2_3604, undefined, t193904, uint32_t(1)); });
if (equal(element(element(m3_83128, 0.0), 0.0), Value(0.0))) {
(void)({ const Value t193905 = m3_83128; invoke(t193905, NM(208), SITE(124325), nullptr, uint32_t(0)); });
}
if (equal(element(element(m3_83128, (num(lengthOf(m3_83128, SITE(124326))) - 1.0)), 0.0), Value(0.0))) {
(void)({ const Value t193906 = m3_83128; invoke(t193906, NM(188), SITE(124327), nullptr, uint32_t(0)); });
}
return ({ const Value t193907[] = {({ Arr* t193908 = array(2); spread(t193908, a2_83127); spread(t193908, m3_83128); Value{t193908}; }), Value(true)}; call(G.curve2_3603, undefined, t193907, uint32_t(2)); });
}
// draw 118085
Value w14238(const Call& c) { Globals& G = *now_; (void)c;     Value P14_83491 = c[0]; 
Value c2_83492 = listed({Value(36.0), Value(39.0), Value(41.0)});
(void)({ const Value t197085[] = {P14_83491, Value(7.0), Value(26.0)}; call(G.stalks_3619, undefined, t197085, uint32_t(3)); });
(void)({ const Value t197086 = P14_83491; ({ const Value t197087[] = {({ const Value t197088[] = {TX(10395)}; call(G.half2_3605, undefined, t197088, uint32_t(1)); }), Value((-7.0)), Value(5.0), listed({listed({Value(0.0), listed({Value(28.0), Value(30.0), Value(32.0)})}), listed({Value(1.0), listed({Value(66.0), Value(70.0), Value(74.0)})})})}; invoke(t197086, NM(201), SITE(125379), t197087, uint32_t(4)); }); });
(void)({ const Value t197089 = P14_83491; ({ const Value t197090[] = {({ const Value t197091[] = {TX(10396)}; call(G.arch2_3606, undefined, t197091, uint32_t(1)); }), Value(0.35), TX(1415), Value(0.6)}; invoke(t197089, NM(168), SITE(125380), t197090, uint32_t(4)); }); });
(void)({ const Value t197092 = P14_83491; ({ const Value t197093[] = {({ const Value t197094[] = {TX(10397)}; call(G.arch2_3606, undefined, t197094, uint32_t(1)); }), Value(0.35), TX(1415), Value(0.6)}; invoke(t197092, NM(168), SITE(125381), t197093, uint32_t(4)); }); });
for (Walk t197095(listed({Value((-1.0)), Value(1.0)})); t197095.next();) { Value k_83493 = t197095.now();
{
Value d_83494 = ({ const Value t197096[] = {glue({Value((3.0 * num(k_83493))), TX(10398), Value((9.0 * num(k_83493))), TX(10398), Value((15.4 * num(k_83493))), TX(10399), Value((12.6 * num(k_83493))), TX(10400), Value((7.0 * num(k_83493))), TX(10401)})}; call(G.shut_3607, undefined, t197096, uint32_t(1)); });
(void)({ const Value t197097 = P14_83491; ({ const Value t197098[] = {d_83494, c2_83492}; invoke(t197097, NM(166), SITE(125382), t197098, uint32_t(2)); }); });
(void)({ const Value t197099 = P14_83491; ({ const Value t197100[] = {d_83494, Value((-15.0)), Value((-6.0)), listed({listed({Value(0.0), TX(1415), Value(0.3)}), listed({Value(1.0), TX(1558), Value(0.06)})})}; invoke(t197099, NM(201), SITE(125383), t197100, uint32_t(4)); }); });
(void)({ const Value t197101 = P14_83491; ({ const Value t197102[] = {d_83494, Value(0.3), TX(1415), Value(0.5)}; invoke(t197101, NM(168), SITE(125384), t197102, uint32_t(4)); }); });
}
}
(void)({ const Value t197103[] = {P14_83491, Value(19.4), Value(2.3), c2_83492}; call(G.rim2_3616, undefined, t197103, uint32_t(4)); });
(void)({ const Value t197104 = P14_83491; ({ const Value t197105[] = {({ const Value t197106[] = {Value(0.0), Value((-0.8)), Value(3.2)}; call(G.ov2_3609, undefined, t197106, uint32_t(3)); }), Value(0.4), TX(1415), Value(0.6)}; invoke(t197104, NM(168), SITE(125385), t197105, uint32_t(4)); }); });
return undefined;
}
// t 120523
Value f14337(Value q2_84059, Value r_84060, Value s3_84061, double z_84062) { 
if ((!truthy(q2_84059) || !truthy(s3_84061))) {
return listed({Value(0.0), Value(0.0)});
}
double l1_84063 = ({ const double t201312 = ({ double t201311 = ({ Value t201309 = element(r_84060, 0.0); (num(t201309) - num(element(q2_84059, 0.0))); }); Jhypot(t201311, ({ Value t201310 = element(r_84060, 1.0); (num(t201310) - num(element(q2_84059, 1.0))); })); }); truthy(t201312) ? t201312 : 1.0; }); double l2_84064 = ({ const double t201316 = ({ double t201315 = ({ Value t201313 = element(s3_84061, 0.0); (num(t201313) - num(element(r_84060, 0.0))); }); Jhypot(t201315, ({ Value t201314 = element(s3_84061, 1.0); (num(t201314) - num(element(r_84060, 1.0))); })); }); truthy(t201316) ? t201316 : 1.0; }); double k_84065 = ((z_84062 / 3.0) / (l1_84063 + l2_84064));
return listed({Value((({ Value t201317 = element(s3_84061, 0.0); (num(t201317) - num(element(q2_84059, 0.0))); }) * k_84065)), Value((({ Value t201318 = element(s3_84061, 1.0); (num(t201318) - num(element(q2_84059, 1.0))); }) * k_84065))});
}
// front 122407
Value w14426(const Call& c) { Globals& G = *now_; (void)c;     Value P14_84572 = c[0]; 
Value D9_84573 = ({ const Value t204562[] = {G.F36_3718}; call(G.sym_3656, undefined, t204562, uint32_t(1)); });
(void)({ const Value t204563 = P14_84572; ({ const Value t204564[] = {Value(75.6), Value(33.7), Value(19.4)}; invoke(t204563, NM(518), SITE(128230), t204564, uint32_t(3)); }); });
(void)({ const Value t204565[] = {P14_84572, Value(130.0), Value(14.0), Value(37.0)}; call(G.under5_3662, undefined, t204565, uint32_t(4)); });
(void)({ const Value t204566 = P14_84572; ({ const Value t204567[] = {D9_84573}; invoke(t204566, NM(166), SITE(128231), t204567, uint32_t(1)); }); });
(void)({ const Value t204568[] = {P14_84572, D9_84573, Value(97.3), Value(39.0), Value(135.1)}; call(G.round11_3660, undefined, t204568, uint32_t(5)); });
Value W8_84574 = TX(11867);
(void)({ const Value t204569[] = {P14_84572, W8_84574, TX(11868), Value(95.0), Value(129.0), listed({listed({Value(30.0), Value(105.0), Value(22.0), Value(11.0)})})}; call(G.pane6_3663, undefined, t204569, uint32_t(6)); });
(void)({ const Value t204570 = P14_84572; ({ const Value t204571[] = {W8_84574, Value(0.9), TX(1414), Value(0.95)}; invoke(t204570, NM(168), SITE(128232), t204571, uint32_t(4)); }); });
(void)({ const Value t204572 = P14_84572; ({ const Value t204573[] = {W8_84574, Value(0.3), TX(2484), Value(0.4)}; invoke(t204572, NM(168), SITE(128233), t204573, uint32_t(4)); }); });
(void)({ const Value t204574 = P14_84572; ({ const Value t204575[] = {({ const Value t204576[] = {Value(0.0), Value(121.0), Value(20.0), Value(4.6), Value(1.2)}; call(G.box7_3659, undefined, t204576, uint32_t(5)); }), TX(1415), Value(0.8)}; invoke(t204574, NM(166), SITE(128234), t204575, uint32_t(3)); }); });
(void)({ const Value t204577 = P14_84572; ({ const Value t204578[] = {TX(11869), Value(0.8), TX(2521), Value(0.9)}; invoke(t204577, NM(168), SITE(128235), t204578, uint32_t(4)); }); });
Value N8_84575 = TX(11870);
(void)({ const Value t204579 = P14_84572; ({ const Value t204580[] = {N8_84575, Value(81.0), Value(97.0), listed({listed({Value(0.0), TX(1346), Value(0.7)}), listed({Value(0.4), TX(1346), Value(0.35)}), listed({Value(1.0), TX(1407), Value(0.25)})})}; invoke(t204579, NM(201), SITE(128236), t204580, uint32_t(4)); }); });
(void)({ const Value t204581 = P14_84572; ({ const Value t204582[] = {TX(11871), Value(0.5), TX(2484), Value(0.85)}; invoke(t204581, NM(1775), SITE(128237), t204582, uint32_t(4)); }); });
(void)({ const Value t204583 = P14_84572; ({ const Value t204584[] = {TX(11872), Value(0.7), TX(1407), Value(0.3)}; invoke(t204583, NM(168), SITE(128238), t204584, uint32_t(4)); }); });
(void)({ const Value t204585 = P14_84572; ({ const Value t204586[] = {TX(11873), Value(1.4), TX(1407), Value(0.2)}; invoke(t204585, NM(1775), SITE(128239), t204586, uint32_t(4)); }); });

(void)({ const Value t204587 = P14_84572; ({ const Value t204588[] = {f14427(1.0), TX(1414)}; invoke(t204587, NM(166), SITE(128240), t204588, uint32_t(2)); }); });
(void)({ const Value t204589 = P14_84572; ({ const Value t204590[] = {f14427(1.1), Value(0.4), TX(2484), Value(0.8)}; invoke(t204589, NM(168), SITE(128241), t204590, uint32_t(4)); }); });
(void)({ const Value t204591 = P14_84572; ({ const Value t204592[] = {f14427(0.0), listed({Value(150.0), Value(155.0), Value(159.0)})}; invoke(t204591, NM(166), SITE(128242), t204592, uint32_t(2)); }); });
(void)({ const Value t204593 = P14_84572; ({ const Value t204594[] = {f14427(0.0), Value(61.0), Value(81.0), listed({listed({Value(0.0), listed({Value(196.0), Value(201.0), Value(204.0)}), Value(0.7)}), listed({Value(0.4), listed({Value(120.0), Value(125.0), Value(129.0)}), Value(0.5)}), listed({Value(1.0), listed({Value(58.0), Value(62.0), Value(66.0)}), Value(0.9)})})}; invoke(t204593, NM(201), SITE(128243), t204594, uint32_t(4)); }); });
(void)({ const Value t204595 = P14_84572; ({ const Value t204596[] = {TX(11874), Value(61.0), Value(80.0), listed({listed({Value(0.0), listed({Value(206.0), Value(210.0), Value(213.0)})}), listed({Value(0.5), listed({Value(150.0), Value(155.0), Value(159.0)})}), listed({Value(1.0), listed({Value(84.0), Value(88.0), Value(92.0)})})})}; invoke(t204595, NM(1776), SITE(128244), t204596, uint32_t(4)); }); });

(void)({ const Value t204597 = P14_84572; ({ const Value t204598[] = {f14428(1.0), TX(1414)}; invoke(t204597, NM(76), SITE(128245), t204598, uint32_t(2)); }); });
(void)({ const Value t204599 = P14_84572; ({ const Value t204600[] = {f14428(1.1), Value(0.35), TX(2484), Value(0.8)}; invoke(t204599, NM(1775), SITE(128246), t204600, uint32_t(4)); }); });
(void)({ const Value t204601 = P14_84572; ({ const Value t204602[] = {f14428(0.0), listed({Value(17.0), Value(19.0), Value(21.0)})}; invoke(t204601, NM(76), SITE(128247), t204602, uint32_t(2)); }); });
for (Walk t204603(listed({Value(54.4), Value(68.6)})); t204603.next();) { Value x_84583 = t204603.now();
(void)({ const Value t204604 = P14_84572; ({ const Value t204605[] = {TX(173), ({ const Value t204606[] = {x_84583, Value(71.0), Value(6.4)}; call(G.ell_3658, undefined, t204606, uint32_t(3)); }), listed({Value(17.0), Value(19.0), Value(21.0)})}; invoke(t204604, NM(225), SITE(128248), t204605, uint32_t(3)); }); });
}
{ double x_84584 = 12.2;
for (; (x_84584 < 77.0); (void)(x_84584 = (x_84584 + 1.7))) {
(void)({ const Value t204608 = P14_84572; ({ const Value t204609[] = {glue({TX(1626), Value(x_84584), TX(11875), Value(x_84584), TX(11876)}), Value(0.3), listed({Value(92.0), Value(98.0), Value(103.0)}), Value(0.6)}; invoke(t204608, NM(1775), SITE(128249), t204609, uint32_t(4)); }); });
} }
{ double y_84585 = 66.4;
for (; (y_84585 < 77.0); (void)(y_84585 = (y_84585 + 2.6))) {
(void)({ const Value t204611 = P14_84572; ({ const Value t204612[] = {glue({TX(11877), Value(y_84585), TX(11878), Value(y_84585)}), Value(0.22), listed({Value(92.0), Value(98.0), Value(103.0)}), Value(0.45)}; invoke(t204611, NM(1775), SITE(128250), t204612, uint32_t(4)); }); });
} }
(void)({ const Value t204613 = P14_84572; ({ const Value t204614[] = {TX(11879), Value(0.6), TX(1415), Value(1.0)}; invoke(t204613, NM(1775), SITE(128251), t204614, uint32_t(4)); }); });
(void)({ const Value t204615 = P14_84572; ({ const Value t204616[] = {TX(11880), Value(0.25), TX(2521), Value(0.6)}; invoke(t204615, NM(1775), SITE(128252), t204616, uint32_t(4)); }); });
Value s2_84578 = ({ const Value t204617[] = {Value(0.0), Value(71.0), Value(16.4), Value(16.0), Value(1.6)}; call(G.box7_3659, undefined, t204617, uint32_t(5)); });
(void)({ const Value t204618 = P14_84572; ({ const Value t204619[] = {s2_84578, Value(63.0), Value(79.0), listed({listed({Value(0.0), listed({Value(214.0), Value(218.0), Value(220.0)})}), listed({Value(0.5), listed({Value(170.0), Value(175.0), Value(178.0)})}), listed({Value(1.0), listed({Value(112.0), Value(117.0), Value(121.0)})})})}; invoke(t204618, NM(201), SITE(128253), t204619, uint32_t(4)); }); });
(void)({ const Value t204620 = P14_84572; ({ const Value t204621[] = {s2_84578, Value(0.3), TX(2484), Value(0.5)}; invoke(t204620, NM(168), SITE(128254), t204621, uint32_t(4)); }); });
for (Walk t204622(listed({Value((-4.0)), Value(0.0), Value(4.0)})); t204622.next();) { Value x_84586 = t204622.now();
{
(void)({ const Value t204623 = P14_84572; ({ const Value t204624[] = {({ const Value t204625[] = {x_84586, Value(71.0), Value(1.9), Value(13.0), Value(0.9)}; call(G.box7_3659, undefined, t204625, uint32_t(5)); }), TX(1415)}; invoke(t204623, NM(166), SITE(128255), t204624, uint32_t(2)); }); });
(void)({ const Value t204626 = P14_84572; ({ const Value t204627[] = {({ const Value t204628[] = {x_84586, Value(71.0), Value(1.9), Value(13.0), Value(0.9)}; call(G.box7_3659, undefined, t204628, uint32_t(5)); }), Value(0.25), TX(2521), Value(0.8)}; invoke(t204626, NM(168), SITE(128256), t204627, uint32_t(4)); }); });
}
}
Value V3_84579 = ({ const Value t204629[] = {TX(11881)}; call(G.sym_3656, undefined, t204629, uint32_t(1)); });
(void)({ const Value t204630 = P14_84572; ({ const Value t204631[] = {V3_84579, TX(1437)}; invoke(t204630, NM(166), SITE(128257), t204631, uint32_t(2)); }); });
(void)({ const Value t204632 = P14_84572; ({ const Value t204633[] = {V3_84579, Value(35.6), Value(48.0), listed({listed({Value(0.0), TX(1415), Value(0.4)}), listed({Value(0.6), TX(1415), Value(0.08)}), listed({Value(1.0), TX(1415), Value(0.5)})})}; invoke(t204632, NM(201), SITE(128258), t204633, uint32_t(4)); }); });
(void)({ const Value t204634 = P14_84572; ({ const Value t204635[] = {TX(11882), TX(1415), Value(0.92)}; invoke(t204634, NM(76), SITE(128259), t204635, uint32_t(3)); }); });
(void)({ const Value t204636 = P14_84572; ({ const Value t204637[] = {TX(11883), Value(0.3), TX(2503), Value(0.5)}; invoke(t204636, NM(1775), SITE(128260), t204637, uint32_t(4)); }); });
(void)({ const Value t204638 = P14_84572; ({ const Value t204639[] = {({ const Value t204640[] = {Value(64.6), Value(41.6), Value(5.8)}; call(G.ell_3658, undefined, t204640, uint32_t(3)); }), TX(1437)}; invoke(t204638, NM(76), SITE(128261), t204639, uint32_t(2)); }); });
(void)({ const Value t204641 = P14_84572; ({ const Value t204642[] = {({ const Value t204643[] = {Value(64.6), Value(41.6), Value(5.8)}; call(G.ell_3658, undefined, t204643, uint32_t(3)); }), Value(0.5), TX(2484), Value(0.7)}; invoke(t204641, NM(1775), SITE(128262), t204642, uint32_t(4)); }); });
(void)({ const Value t204644 = P14_84572; ({ const Value t204645[] = {({ const Value t204646[] = {Value(64.6), Value(41.6), Value(4.9)}; call(G.ell_3658, undefined, t204646, uint32_t(3)); }), TX(1414)}; invoke(t204644, NM(76), SITE(128263), t204645, uint32_t(2)); }); });
(void)({ const Value t204647 = P14_84572; ({ const Value t204648[] = {TX(1839), ({ const Value t204649[] = {Value(64.6), Value(41.6), Value(4.2)}; call(G.ell_3658, undefined, t204649, uint32_t(3)); }), listed({Value(176.0), Value(178.0), Value(172.0)})}; invoke(t204647, NM(225), SITE(128264), t204648, uint32_t(3)); }); });
(void)({ const Value t204650 = P14_84572; ({ const Value t204651[] = {({ const Value t204652[] = {Value(64.6), Value(41.6), Value(1.6)}; call(G.ell_3658, undefined, t204652, uint32_t(3)); }), Value(0.4), TX(2503), Value(0.8)}; invoke(t204650, NM(1775), SITE(128265), t204651, uint32_t(4)); }); });
(void)({ const Value t204653 = P14_84572; ({ const Value t204654[] = {({ const Value t204655[] = {Value(0.0), Value(43.0), Value(32.0), Value(16.2), Value(0.8)}; call(G.box7_3659, undefined, t204655, uint32_t(5)); }), TX(1415)}; invoke(t204653, NM(166), SITE(128266), t204654, uint32_t(2)); }); });
(void)({ const Value t204656 = P14_84572; ({ const Value t204657[] = {Value(0.0), Value(43.0), Value(30.0), Value(14.6)}; invoke(t204656, NM(547), SITE(128267), t204657, uint32_t(4)); }); });
Value M7_84580 = ({ const Value t204658[] = {TX(11884)}; call(G.sym_3656, undefined, t204658, uint32_t(1)); });
(void)({ const Value t204659 = P14_84572; ({ const Value t204660[] = {M7_84580, TX(1414)}; invoke(t204659, NM(166), SITE(128268), t204660, uint32_t(2)); }); });
(void)({ const Value t204661 = P14_84572; ({ const Value t204662[] = {M7_84580, Value(46.0), Value(61.0), listed({listed({Value(0.0), TX(2484), Value(0.8)}), listed({Value(0.2), TX(2503), Value(0.6)}), listed({Value(0.4), TX(2484), Value(0.4)}), listed({Value(0.54), TX(2503), Value(0.3)}), listed({Value(0.66), TX(1558), Value(0.75)}), listed({Value(1.0), TX(1558), Value(0.3)})})}; invoke(t204661, NM(201), SITE(128269), t204662, uint32_t(4)); }); });
(void)({ const Value t204663 = P14_84572; ({ const Value t204664[] = {M7_84580, Value(0.4), TX(2484), Value(0.8)}; invoke(t204663, NM(168), SITE(128270), t204664, uint32_t(4)); }); });
(void)({ const Value t204665 = P14_84572; ({ const Value t204666[] = {TX(11885), Value(0.4), TX(2484), Value(0.4)}; invoke(t204665, NM(1775), SITE(128271), t204666, uint32_t(4)); }); });
(void)({ const Value t204667 = P14_84572; ({ const Value t204668[] = {TX(11886), TX(1414)}; invoke(t204667, NM(76), SITE(128272), t204668, uint32_t(2)); }); });
(void)({ const Value t204669 = P14_84572; ({ const Value t204670[] = {TX(11887), Value(0.4), TX(2484), Value(0.7)}; invoke(t204669, NM(1775), SITE(128273), t204670, uint32_t(4)); }); });
(void)({ const Value t204671 = P14_84572; ({ const Value t204672[] = {TX(11888), Value(0.5), TX(2503), Value(0.7)}; invoke(t204671, NM(1775), SITE(128274), t204672, uint32_t(4)); }); });
return undefined;
}
// bonnet 122695
Value w14436(const Call& c) { (void)c;     Value P14_84646 = c[0]; 
Value N8_84647 = TX(11994);
(void)({ const Value t205084 = P14_84646; ({ const Value t205085[] = {N8_84647, Value((-21.0)), Value((-9.0)), listed({listed({Value(0.0), TX(1407)}), listed({Value(0.55), TX(1437)}), listed({Value(1.0), TX(1346)})})}; invoke(t205084, NM(201), SITE(128434), t205085, uint32_t(4)); }); });
(void)({ const Value t205086 = P14_84646; ({ const Value t205087[] = {TX(11995), Value(0.4), TX(2484), Value(0.6)}; invoke(t205086, NM(168), SITE(128435), t205087, uint32_t(4)); }); });
Value H6_84648 = TX(11996);
(void)({ const Value t205088 = P14_84646; ({ const Value t205089[] = {H6_84648, Value((-18.0)), Value((-7.8)), listed({listed({Value(0.0), TX(1437)}), listed({Value(0.6), TX(1437)}), listed({Value(1.0), TX(1346)})})}; invoke(t205088, NM(201), SITE(128436), t205089, uint32_t(4)); }); });
(void)({ const Value t205090 = P14_84646; ({ const Value t205091[] = {TX(11997), Value(0.35), TX(2484), Value(0.4)}; invoke(t205090, NM(168), SITE(128437), t205091, uint32_t(4)); }); });
(void)({ const Value t205092 = P14_84646; ({ const Value t205093[] = {TX(11998), listed({Value(24.0), Value(27.0), Value(29.0)})}; invoke(t205092, NM(166), SITE(128438), t205093, uint32_t(2)); }); });
{ double x_84649 = 16.0;
for (; (x_84649 < 37.0); (void)(x_84649 = (x_84649 + 1.6))) {
(void)({ const Value t205095 = P14_84646; ({ const Value t205096[] = {glue({TX(1626), Value(x_84649), TX(11999), Value((26.0 + ((x_84649 - 26.0) * 0.8))), TX(12000)}), Value(0.3), listed({Value(76.0), Value(82.0), Value(86.0)}), Value(0.5)}; invoke(t205095, NM(168), SITE(128439), t205096, uint32_t(4)); }); });
} }
(void)({ const Value t205097 = P14_84646; ({ const Value t205098[] = {TX(12001), TX(1415), Value(0.85)}; invoke(t205097, NM(166), SITE(128440), t205098, uint32_t(3)); }); });
(void)({ const Value t205099 = P14_84646; ({ const Value t205100[] = {TX(12002), Value(0.9), TX(1415), Value(0.95)}; invoke(t205099, NM(168), SITE(128441), t205100, uint32_t(4)); }); });
return undefined;
}
// front 125070
Value w14512(const Call& c) { Globals& G = *now_; (void)c;     Value P14_85222 = c[0]; 
(void)({ const Value t209558 = P14_85222; ({ const Value t209559[] = {({ const Value t209560[] = {Value((-64.0)), Value(13.0), Value(128.0), Value(24.0)}; call(G.box6_3610, undefined, t209560, uint32_t(4)); }), TX(1415)}; invoke(t209558, NM(166), SITE(130057), t209559, uint32_t(2)); }); });
(void)({ const Value t209561 = P14_85222; ({ const Value t209562[] = {Value(77.0), Value(29.3), Value(20.8)}; invoke(t209561, NM(518), SITE(130058), t209562, uint32_t(3)); }); });
(void)({ const Value t209563[] = {P14_85222, ({ const Value t209564[] = {G.E54f_3748}; call(G.half2_3605, undefined, t209564, uint32_t(1)); }), Value(181.0), Value(14.0), Value(117.0), Value(80.0)}; call(G.paint2_3612, undefined, t209563, uint32_t(6)); });
Value T4_85223 = ({ const Value t209565[] = {TX(12837)}; call(G.half2_3605, undefined, t209565, uint32_t(1)); });
(void)({ const Value t209566 = P14_85222; ({ const Value t209567[] = {T4_85223, listed({Value(22.0), Value(24.0), Value(26.0)})}; invoke(t209566, NM(166), SITE(130059), t209567, uint32_t(2)); }); });
(void)({ const Value t209568 = P14_85222; ({ const Value t209569[] = {T4_85223, Value(76.0), Value(117.0), listed({listed({Value(0.0), TX(1415), Value(0.3)}), listed({Value(0.7), listed({Value(46.0), Value(50.0), Value(53.0)}), Value(0.4)}), listed({Value(1.0), listed({Value(98.0), Value(104.0), Value(108.0)}), Value(0.95)})})}; invoke(t209568, NM(201), SITE(130060), t209569, uint32_t(4)); }); });
(void)({ const Value t209570[] = {P14_85222, ({ const Value t209571[] = {TX(12838)}; call(G.half2_3605, undefined, t209571, uint32_t(1)); }), ({ const Value t209572[] = {TX(12839)}; call(G.half2_3605, undefined, t209572, uint32_t(1)); }), Value(79.0), Value(110.0)}; call(G.pane5_3614, undefined, t209570, uint32_t(5)); });
(void)({ const Value t209573 = P14_85222; ({ const Value t209574[] = {({ const Value t209575[] = {TX(12840)}; call(G.shut_3607, undefined, t209575, uint32_t(1)); }), listed({Value(14.0), Value(17.0), Value(19.0)}), Value(0.6)}; invoke(t209573, NM(76), SITE(130061), t209574, uint32_t(3)); }); });
(void)({ const Value t209576 = P14_85222; ({ const Value t209577[] = {({ const Value t209578[] = {TX(12841)}; call(G.shut_3607, undefined, t209578, uint32_t(1)); }), listed({Value(14.0), Value(17.0), Value(19.0)}), Value(0.5)}; invoke(t209576, NM(76), SITE(130062), t209577, uint32_t(3)); }); });
(void)({ const Value t209579 = P14_85222; ({ const Value t209580[] = {({ const Value t209581[] = {Value((-10.0)), Value(101.0), Value(20.0), Value(5.0), Value(1.8)}; call(G.box6_3610, undefined, t209581, uint32_t(5)); }), TX(1415), Value(0.8)}; invoke(t209579, NM(166), SITE(130063), t209580, uint32_t(3)); }); });
(void)({ const Value t209582 = P14_85222; ({ const Value t209583[] = {({ const Value t209584[] = {TX(12842)}; call(G.run4_3608, undefined, t209584, uint32_t(1)); }), Value(1.0), TX(1415), Value(0.95)}; invoke(t209582, NM(168), SITE(130064), t209583, uint32_t(4)); }); });
(void)({ const Value t209585 = P14_85222; ({ const Value t209586[] = {({ const Value t209587[] = {TX(12843)}; call(G.run4_3608, undefined, t209587, uint32_t(1)); }), Value(1.0), TX(1415), Value(0.95)}; invoke(t209585, NM(168), SITE(130065), t209586, uint32_t(4)); }); });
(void)({ const Value t209588 = P14_85222; ({ const Value t209589[] = {({ const Value t209590[] = {TX(12844)}; call(G.half2_3605, undefined, t209590, uint32_t(1)); }), Value(49.0), Value(78.0), listed({listed({Value(0.0), TX(1346), Value(0.1)}), listed({Value(0.36), TX(1346), Value(0.5)}), listed({Value(0.5), TX(1346), Value(0.2)}), listed({Value(1.0), TX(1407), Value(0.16)})})}; invoke(t209588, NM(201), SITE(130066), t209589, uint32_t(4)); }); });
(void)({ const Value t209591 = P14_85222; ({ const Value t209592[] = {({ const Value t209593[] = {TX(12845)}; call(G.shut_3607, undefined, t209593, uint32_t(1)); }), Value(52.0), Value(74.0), listed({listed({Value(0.0), TX(1346), Value(0.0)}), listed({Value(1.0), TX(1346), Value(0.55)})})}; invoke(t209591, NM(1776), SITE(130067), t209592, uint32_t(4)); }); });
(void)({ const Value t209594 = P14_85222; ({ const Value t209595[] = {({ const Value t209596[] = {TX(12846)}; call(G.arch2_3606, undefined, t209596, uint32_t(1)); }), Value(0.5), TX(2484), Value(0.8)}; invoke(t209594, NM(168), SITE(130068), t209595, uint32_t(4)); }); });
(void)({ const Value t209597 = P14_85222; ({ const Value t209598[] = {({ const Value t209599[] = {TX(12847)}; call(G.run4_3608, undefined, t209599, uint32_t(1)); }), Value(0.35), TX(2484), Value(0.45)}; invoke(t209597, NM(1775), SITE(130069), t209598, uint32_t(4)); }); });
Value lid6_85224 = ({ const Value t209600[] = {TX(12848)}; call(G.shut_3607, undefined, t209600, uint32_t(1)); });
if (truthy(({ const Value t209601[] = {P14_85222}; call(G.LIT4_3620, undefined, t209601, uint32_t(1)); }))) {
{
(void)({ const Value t209602 = P14_85222; ({ const Value t209603[] = {({ const Value t209604[] = {TX(12849)}; call(G.shut_3607, undefined, t209604, uint32_t(1)); }), TX(1415)}; invoke(t209602, NM(76), SITE(130070), t209603, uint32_t(2)); }); });
(void)({ const Value t209605 = P14_85222; ({ const Value t209606[] = {({ const Value t209607[] = {TX(12850)}; call(G.shut_3607, undefined, t209607, uint32_t(1)); }), Value(68.0), Value(73.0), listed({listed({Value(0.0), TX(1407)}), listed({Value(1.0), TX(1346)})})}; invoke(t209605, NM(1776), SITE(130071), t209606, uint32_t(4)); }); });
for (Walk t209608(listed({Value(49.6), Value(63.0)})); t209608.next();) { Value x_85227 = t209608.now();
{
(void)({ const Value t209609 = P14_85222; ({ const Value t209610[] = {({ const Value t209611[] = {x_85227, Value(62.6), Value(5.8)}; call(G.ov2_3609, undefined, t209611, uint32_t(3)); }), listed({Value(44.0), Value(48.0), Value(51.0)})}; invoke(t209609, NM(76), SITE(130072), t209610, uint32_t(2)); }); });
(void)({ const Value t209612 = P14_85222; ({ const Value t209613[] = {TX(173), ({ const Value t209614[] = {x_85227, Value(62.6), Value(4.9)}; call(G.ov2_3609, undefined, t209614, uint32_t(3)); }), listed({Value(198.0), Value(206.0), Value(210.0)})}; invoke(t209612, NM(225), SITE(130073), t209613, uint32_t(3)); }); });
}
}
(void)({ const Value t209615 = P14_85222; ({ const Value t209616[] = {({ const Value t209617[] = {Value(42.8), Value(56.6), Value(27.0), Value(12.4), Value(2.0)}; call(G.box6_3610, undefined, t209617, uint32_t(5)); }), Value(0.5), TX(2503), Value(0.6)}; invoke(t209615, NM(1775), SITE(130074), t209616, uint32_t(4)); }); });
}
} else {
{
(void)({ const Value t209618 = P14_85222; ({ const Value t209619[] = {lid6_85224, Value(0.45), TX(2484), Value(0.8)}; invoke(t209618, NM(1775), SITE(130075), t209619, uint32_t(4)); }); });
(void)({ const Value t209620 = P14_85222; ({ const Value t209621[] = {lid6_85224, Value(56.0), Value(72.0), listed({listed({Value(0.0), TX(1346), Value(0.3)}), listed({Value(1.0), TX(1346), Value(0.0)})})}; invoke(t209620, NM(1776), SITE(130076), t209621, uint32_t(4)); }); });
(void)({ Value t209623; t209623 = ({ const Value t209624 = get(get(P14_85222, NM(94), SITE(130077)), NM(456), SITE(130078)); if (t209624.none()) goto L209622; ({ const Value t209625[] = {made(SHAPE(1991), {TX(173), listed({Value(43.0), Value(56.0), Value(71.0), Value(70.0)})})}; invoke(t209624, NM(5), SITE(130079), t209625, uint32_t(1)); }); }); L209622: t209623; });
}
}
(void)({ const Value t209626 = P14_85222; ({ const Value t209627[] = {({ const Value t209628[] = {Value(56.6), Value(53.4), Value(1.5), Value(1.0)}; call(G.ov2_3609, undefined, t209628, uint32_t(4)); }), TX(1415)}; invoke(t209626, NM(76), SITE(130080), t209627, uint32_t(2)); }); });
Value L3_85225 = ({ const Value t209629[] = {TX(12851)}; call(G.shut_3607, undefined, t209629, uint32_t(1)); });
(void)({ const Value t209630 = P14_85222; ({ const Value t209631[] = {L3_85225, listed({Value(52.0), Value(56.0), Value(59.0)})}; invoke(t209630, NM(76), SITE(130081), t209631, uint32_t(2)); }); });
(void)({ const Value t209632 = P14_85222; ({ const Value t209633[] = {TX(8540), ({ const Value t209634[] = {TX(12852)}; call(G.shut_3607, undefined, t209634, uint32_t(1)); }), listed({Value(206.0), Value(212.0), Value(214.0)})}; invoke(t209632, NM(225), SITE(130082), t209633, uint32_t(3)); }); });
(void)({ const Value t209635 = P14_85222; ({ const Value t209636[] = {TX(1839), ({ const Value t209637[] = {TX(12853)}; call(G.shut_3607, undefined, t209637, uint32_t(1)); }), listed({Value(214.0), Value(204.0), Value(190.0)})}; invoke(t209635, NM(225), SITE(130083), t209636, uint32_t(3)); }); });
{ double x_85228 = 45.0;
for (; (x_85228 < 74.0); (void)(x_85228 = (x_85228 + 3.0))) {
(void)({ const Value t209639 = P14_85222; ({ const Value t209640[] = {glue({TX(1626), Value(x_85228), TX(12854)}), Value(0.22), TX(2503), Value(0.55)}; invoke(t209639, NM(1775), SITE(130084), t209640, uint32_t(4)); }); });
} }
(void)({ const Value t209641 = P14_85222; ({ const Value t209642[] = {L3_85225, Value(0.4), TX(2484), Value(0.85)}; invoke(t209641, NM(1775), SITE(130085), t209642, uint32_t(4)); }); });
(void)({ const Value t209643 = P14_85222; ({ const Value t209644[] = {({ const Value t209645[] = {TX(12855)}; call(G.half2_3605, undefined, t209645, uint32_t(1)); }), Value(35.0), Value(42.4), listed({listed({Value(0.0), TX(1346), Value(0.5)}), listed({Value(1.0), TX(1346), Value(0.0)})})}; invoke(t209643, NM(201), SITE(130086), t209644, uint32_t(4)); }); });
(void)({ const Value t209646 = P14_85222; ({ const Value t209647[] = {({ const Value t209648[] = {TX(12856)}; call(G.arch2_3606, undefined, t209648, uint32_t(1)); }), Value(0.35), TX(2484), Value(0.55)}; invoke(t209646, NM(168), SITE(130087), t209647, uint32_t(4)); }); });
(void)({ const Value t209649 = P14_85222; ({ const Value t209650[] = {({ const Value t209651[] = {TX(12857)}; call(G.half2_3605, undefined, t209651, uint32_t(1)); }), Value(20.0), Value(35.0), listed({listed({Value(0.0), TX(1407), Value(0.55)}), listed({Value(1.0), TX(1407), Value(0.12)})})}; invoke(t209649, NM(201), SITE(130088), t209650, uint32_t(4)); }); });
(void)({ const Value t209652 = P14_85222; ({ const Value t209653[] = {({ const Value t209654[] = {TX(12858)}; call(G.half2_3605, undefined, t209654, uint32_t(1)); }), listed({Value(10.0), Value(11.0), Value(12.0)})}; invoke(t209652, NM(166), SITE(130089), t209653, uint32_t(2)); }); });
for (Walk t209655(listed({Value(26.6), Value(31.0)})); t209655.next();) { Value y_85229 = t209655.now();
(void)({ const Value t209656 = P14_85222; ({ const Value t209657[] = {glue({TX(11409), y_85229, TX(12859)}), Value(0.7), listed({Value(58.0), Value(62.0), Value(65.0)}), Value(0.7)}; invoke(t209656, NM(168), SITE(130090), t209657, uint32_t(4)); }); });
}
(void)({ const Value t209658 = P14_85222; ({ const Value t209659[] = {({ const Value t209660[] = {TX(12858)}; call(G.half2_3605, undefined, t209660, uint32_t(1)); }), Value(0.5), TX(2484), Value(0.7)}; invoke(t209658, NM(168), SITE(130091), t209659, uint32_t(4)); }); });
(void)({ const Value t209661 = P14_85222; ({ const Value t209662[] = {({ const Value t209663[] = {TX(12860)}; call(G.shut_3607, undefined, t209663, uint32_t(1)); }), listed({Value(10.0), Value(11.0), Value(12.0)})}; invoke(t209661, NM(76), SITE(130092), t209662, uint32_t(2)); }); });
(void)({ const Value t209664 = P14_85222; ({ const Value t209665[] = {({ const Value t209666[] = {Value(43.4), Value(26.2), Value(15.4), Value(6.6), Value(0.8)}; call(G.box6_3610, undefined, t209666, uint32_t(5)); }), listed({Value(186.0), Value(195.0), Value(198.0)})}; invoke(t209664, NM(76), SITE(130093), t209665, uint32_t(2)); }); });
{ double x_85230 = 46.0;
for (; (x_85230 < 58.0); (void)(x_85230 = (x_85230 + 2.6))) {
(void)({ const Value t209668 = P14_85222; ({ const Value t209669[] = {glue({TX(1626), Value(x_85230), TX(12861)}), Value(0.22), TX(2503), Value(0.6)}; invoke(t209668, NM(1775), SITE(130094), t209669, uint32_t(4)); }); });
} }
(void)({ const Value t209670 = P14_85222; ({ const Value t209671[] = {({ const Value t209672[] = {Value(43.4), Value(26.2), Value(15.4), Value(6.6), Value(0.8)}; call(G.box6_3610, undefined, t209672, uint32_t(5)); }), Value(0.5), TX(2503), Value(0.7)}; invoke(t209670, NM(1775), SITE(130095), t209671, uint32_t(4)); }); });
Value lip_85226 = ({ const Value t209673[] = {TX(12862)}; call(G.half2_3605, undefined, t209673, uint32_t(1)); });
(void)({ const Value t209674 = P14_85222; ({ const Value t209675[] = {lip_85226, listed({Value(20.0), Value(22.0), Value(23.0)})}; invoke(t209674, NM(166), SITE(130096), t209675, uint32_t(2)); }); });
(void)({ const Value t209676 = P14_85222; ({ const Value t209677[] = {lip_85226, Value(14.0), Value(21.0), listed({listed({Value(0.0), TX(1415), Value(0.4)}), listed({Value(1.0), listed({Value(74.0), Value(78.0), Value(82.0)}), Value(0.6)})})}; invoke(t209676, NM(201), SITE(130097), t209677, uint32_t(4)); }); });
(void)({ const Value t209678 = P14_85222; ({ const Value t209679[] = {Value(0.0), Value(36.4), Value(33.0), Value(16.4)}; invoke(t209678, NM(547), SITE(130098), t209679, uint32_t(4)); }); });
(void)({ const Value t209680 = P14_85222; ({ const Value t209681[] = {({ const Value t209682[] = {TX(12863)}; call(G.run4_3608, undefined, t209682, uint32_t(1)); }), Value(0.5), TX(2484), Value(0.6)}; invoke(t209680, NM(1775), SITE(130099), t209681, uint32_t(4)); }); });
return undefined;
}
// draw 126062
Value w14577(const Call& c) { Globals& G = *now_; (void)c;     Value P14_85630 = c[0]; Value L3_85631 = c[1]; Value X_85632 = c[2]; 
const Value t211406 = listOf(({ const Value t211405[] = {P14_85630, L3_85631, X_85632, made(SHAPE(2025), {Value(0.9), Value(0.92), Value(3.0), Value(3.0), Value(1.0)})}; call(G.gap2_3770, undefined, t211405, uint32_t(4)); })); Value x_85633 = element(t211406, 0.0); Value y_85634 = element(t211406, 1.0);
(void)({ const Value t211407[] = {P14_85630, ({ const Value t211408[] = {Value((num(x_85633) * 0.6)), Value(0.0), Value((num(x_85633) * 0.36)), y_85634}; call(G.between4_3780, undefined, t211408, uint32_t(4)); }), Value(0.0), y_85634, Value(0.07)}; call(G.raise_3773, undefined, t211407, uint32_t(5)); });
(void)({ const Value t211409[] = {P14_85630, ({ const Value t211410[] = {Value((num(x_85633) * 0.6)), Value(0.0), Value((num(x_85633) * 0.36)), y_85634}; call(G.two5_3778, undefined, t211410, uint32_t(4)); }), Value(0.36)}; call(G.fold_3772, undefined, t211409, uint32_t(3)); });
(void)({ const Value t211411[] = {P14_85630, Value((num(x_85633) * 0.3)), Value((num(L3_85631) * 0.36))}; call(G.jets_3777, undefined, t211411, uint32_t(3)); });
return undefined;
}
// d 126263
Value f14602(double e_85776, double w_85777, Value k_85778, double o_85779, Value P14_85767, double b_85773, double c2_85774, Value L3_85768, double a2_85772, double y_85770) { Globals& G = *now_; 
return ({ const Value t211806 = P14_85767; ({ const Value t211807[] = {glue({TX(1626), ({ const Value t211808[] = {Value((b_85773 - e_85776))}; call(G.N5_3766, undefined, t211808, uint32_t(1)); }), TX(8544), ({ const Value t211809[] = {Value(((((b_85773 + c2_85774) / 2.0) + 1.0) - e_85776))}; call(G.N5_3766, undefined, t211809, uint32_t(1)); }), TX(25), ({ const Value t211810[] = {Value((num(L3_85768) * 0.45))}; call(G.N5_3766, undefined, t211810, uint32_t(1)); }), TX(190), ({ const Value t211811[] = {Value((c2_85774 - e_85776))}; call(G.N5_3766, undefined, t211811, uint32_t(1)); }), TX(25), ({ const Value t211812[] = {Value(((num(L3_85768) - 36.0) - e_85776))}; call(G.N5_3766, undefined, t211812, uint32_t(1)); }), TX(2481), ({ const Value t211813[] = {Value(((a2_85772 - 1.4) - e_85776))}; call(G.N5_3766, undefined, t211813, uint32_t(1)); }), TX(25), ({ const Value t211814[] = {Value(((num(L3_85768) - 35.0) - e_85776))}; call(G.N5_3766, undefined, t211814, uint32_t(1)); }), TX(2481), ({ const Value t211815[] = {Value(((a2_85772 - 2.0) - e_85776))}; call(G.N5_3766, undefined, t211815, uint32_t(1)); }), TX(25), ({ const Value t211816[] = {Value(((y_85770 - 2.0) - e_85776))}; call(G.N5_3766, undefined, t211816, uint32_t(1)); }), TX(8542), ({ const Value t211817[] = {Value((a2_85772 * 0.5))}; call(G.N5_3766, undefined, t211817, uint32_t(1)); }), TX(25), ({ const Value t211818[] = {Value((y_85770 - e_85776))}; call(G.N5_3766, undefined, t211818, uint32_t(1)); }), TX(2529), ({ const Value t211819[] = {Value((y_85770 - e_85776))}; call(G.N5_3766, undefined, t211819, uint32_t(1)); })}), Value(w_85777), k_85778, Value(o_85779)}; invoke(t211806, NM(1775), SITE(130691), t211807, uint32_t(4)); }); });
}
// hex7 126396
Value w14612(const Call& c) { (void)c;     Value s2_85829 = c[0]; 
return ({ const Value t211898 = listed({Value(1.0), Value(3.0), Value(5.0)}); ({ const Value t211899[] = {Value(function(w14613, "", 1, {s2_85829}, 2))}; invoke(t211898, NM(41), SITE(130699), t211899, uint32_t(1)); }); });
}
// function 126405
Value w14618(const Call& c) { (void)c;   const Value b_85840 = c.fn->held_()[0];  Value v_85841 = c[0]; Value i_85842 = c[1]; 
return Value((num(v_85841) - num(element(b_85840, i_85842))));
}
// paintSky 126892
Value w14700(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_86160 = c[0]; 
(void)({ const Value t212503 = self; ({ const Value t212504[] = {TX(1259), get(q2_86160, NM(97), SITE(131202)), ({ const Value t212505 = get(self, NM(295), SITE(131203)); ({ const Value t212506[] = {q2_86160}; invoke(t212505, NM(237), SITE(131204), t212506, uint32_t(1)); }); })}; invoke(t212503, NM(949), SITE(131205), t212504, uint32_t(3)); }); });
(void)({ const Value t212507 = get(self, NM(286), SITE(131206)); invoke(t212507, NM(519), SITE(131207), nullptr, uint32_t(0)); });
return undefined;
}
// under 127536
Value w14772(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_86462 = c[0]; Value st4_86463 = c[1]; 
Value h4_86464 = ({ const Value t213294 = ({ const Value t213292 = get(t_86462, NM(1316), SITE(131912)); ({ const Value t213293[] = {Value(function(w14773, "", 1, {}, 2))}; invoke(t213292, NM(332), SITE(131913), t213293, uint32_t(1)); }); }); truthy(t213294) ? t213294 : element(get(t_86462, NM(1316), SITE(131914)), 0.0); }); Value key7_86465 = ({ Value t213295 = add(Value(Jround(num(get(t_86462, NM(64), SITE(131915))))), TX(478)); add(t213295, Value(Jround((Jmod(num(get(st4_86463, NM(104), SITE(131916))), 24.0) * 12.0)))); });
if (equal(key7_86465, get(self, NM(179), SITE(131917)))) {
return get(self, NM(1284), SITE(131918));
}
(void)({ const Value t213296 = key7_86465; set(self, NM(179), t213296, SITE(131919)); t213296; });
Value A3_86466 = get(self, NM(1370), SITE(131920));
Box* L3_86467 = box(null);
(void)({ Value t213299 = get(A3_86466, NM(3141), SITE(131921)); Value t213300 = made(SHAPE(1872), {Value(0.0), Value(0.0), Value(1200.0), Value(800.0)}); Value t213301 = get(self, NM(30), SITE(131922)); f1924(t213299, t213300, t213301, made(SHAPE(2061), {get(st4_86463, NM(104), SITE(131923)), ({ const Value t213297 = get(st4_86463, NM(105), SITE(131924)); truthy(t213297) ? t213297 : Value(0.0); }), Value(0.0), Value((num(({ Value t213298 = get(h4_86464, NM(75), SITE(131925)); add(t213298, get(h4_86464, NM(76), SITE(131926))); })) / 2.0)), null, Value(0.5), Value(14.0), Value(1.0), Value(0.0), Value(0.0), Value(function(w14774, "stamp", 1, {Value(reinterpret_cast<uint64_t>(L3_86467), 0)}, 2))})); });
Value z_86468 = ({ const Value t213302 = L3_86467->v; ({ const Value t213303[] = {listed({Value(0.0), Value(0.0), Value(0.0)})}; invoke(t213302, NM(237), SITE(131927), t213303, uint32_t(1)); }); }); Value m3_86469 = ({ const Value t213304[] = {Value(16.0)}; construct(global(NM(490), SITE(131928)), t213304, uint32_t(1)); });
(void)({ const Value t213305 = listed({listed({Value(255.0), Value(0.0), Value(0.0)}), listed({Value(0.0), Value(255.0), Value(0.0)}), listed({Value(0.0), Value(0.0), Value(255.0)})}); ({ const Value t213306[] = {Value(function(w14775, "", 2, {Value(reinterpret_cast<uint64_t>(L3_86467), 0), z_86468, m3_86469}, 2))}; invoke(t213305, NM(12), SITE(131929), t213306, uint32_t(1)); }); });
{ double k_86476 = 0.0;
for (; (k_86476 < 3.0); (k_86476 = (k_86476 + 1.0))) {
(void)({ double t213309 = (12.0 + k_86476); ({ const double t213308 = (num(element(z_86468, k_86476)) / 255.0); put(m3_86469, Value(t213309), Value(t213308)); t213308; }); });
} }
(void)({ const double t213310 = 1.0; put(m3_86469, Value(15.0), Value(t213310)); t213310; });
return ({ const Value t213311 = m3_86469; set(self, NM(1284), t213311, SITE(131930)); t213311; });
}
// draw 128808
Value w14873(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value gl_87223 = c[0]; 
Value g_87224 = get(gl_87223, NM(201), SITE(133587));
if (!truthy(get(self, NM(97), SITE(133588)))) {
return undefined;
}
(void)({ const Value t215246 = g_87224; ({ const Value t215247[] = {Value(false)}; invoke(t215246, NM(1727), SITE(133589), t215247, uint32_t(1)); }); });
(void)({ const Value t215248 = gl_87223; ({ const Value t215249[] = {TX(2476)}; invoke(t215248, NM(573), SITE(133590), t215249, uint32_t(1)); }); });
(void)({ const Value t215250 = g_87224; ({ const Value t215251[] = {element(get(get(get(get(gl_87223, NM(584), SITE(133591)), NM(59), SITE(133592)), NM(834), SITE(133593)), NM(6), SITE(133594)), 0.0), Value(0.0), Value(0.0), Value(0.0)}; invoke(t215250, NM(1728), SITE(133595), t215251, uint32_t(4)); }); });
(void)({ const Value t215252 = gl_87223; ({ const Value t215253[] = {TX(2476), get(self, NM(75), SITE(133596)), get(self, NM(97), SITE(133597))}; invoke(t215252, NM(770), SITE(133598), t215253, uint32_t(3)); }); });
(void)({ const Value t215254 = g_87224; ({ const Value t215255[] = {Value(true)}; invoke(t215254, NM(1727), SITE(133599), t215255, uint32_t(1)); }); });
return undefined;
}
// function 129231
Value w14922(const Call& c) { Globals& G = *now_; (void)c;     Value v2_87458 = c[0]; 
return ({ const Value t216241[] = {v2_87458, Value(0.4), Value(2.5)}; call(G.clamp_25, undefined, t216241, uint32_t(3)); });
}
// v 129729
Value w14980(const Call& c) { (void)c;     Value t_87762 = c[0]; 
return ({ const Value t216960 = get(t_87762, NM(2511), SITE(135141)); truthy(t216960) ? t216960 : Value(0.0); });
}
// door 130997
Value w15137(const Call& c) { (void)c;     Value D9_88598 = c[0]; 
(void)({ const Value t218602 = D9_88598; ({ const Value t218603[] = {TX(13263), Value(0.4), TX(1415), Value(0.7)}; invoke(t218602, NM(168), SITE(136482), t218603, uint32_t(4)); }); });
Value I2_88599 = TX(13264);
(void)({ const Value t218604 = D9_88598; ({ const Value t218605[] = {I2_88599, listed({Value(40.0), Value(43.0), Value(46.0)})}; invoke(t218604, NM(166), SITE(136483), t218605, uint32_t(2)); }); });
(void)({ const Value t218606 = D9_88598; ({ const Value t218607[] = {I2_88599, listed({listed({Value(0.0), TX(1415), Value(0.35)}), listed({Value(0.5), TX(1558), Value(0.06)}), listed({Value(1.0), TX(1415), Value(0.2)})})}; invoke(t218606, NM(201), SITE(136484), t218607, uint32_t(2)); }); });
{ double b_88600 = 8.0;
for (; (b_88600 < 60.0); (void)(b_88600 = (b_88600 + 2.6))) {
(void)({ const Value t218609 = D9_88598; ({ const Value t218610[] = {listed({listed({Value(b_88600), Value(8.0)}), listed({Value((b_88600 + 9.0)), Value(27.0)})}), Value(0.3), listed({Value(92.0), Value(98.0), Value(103.0)}), Value(0.16)}; invoke(t218609, NM(168), SITE(136485), t218610, uint32_t(4)); }); });
} }
(void)({ const Value t218611 = D9_88598; ({ const Value t218612[] = {I2_88599, Value(0.4), TX(1415), Value(0.8)}; invoke(t218611, NM(313), SITE(136486), t218612, uint32_t(4)); }); });
(void)({ const Value t218613 = D9_88598; ({ const Value t218614[] = {({ const Value t218615 = D9_88598; ({ const Value t218616[] = {Value(12.0), Value(10.0), Value(23.0), Value(14.6), Value(2.2)}; invoke(t218615, NM(212), SITE(136487), t218616, uint32_t(5)); }); }), TX(1415)}; invoke(t218613, NM(166), SITE(136488), t218614, uint32_t(2)); }); });
(void)({ const Value t218617 = D9_88598; ({ const Value t218618[] = {({ const Value t218619 = D9_88598; ({ const Value t218620[] = {Value(13.6), Value(11.2), Value(21.0), Value(13.2), Value(0.9)}; invoke(t218619, NM(212), SITE(136489), t218620, uint32_t(5)); }); }), TX(2521), Value(1.0), Value(1.2)}; invoke(t218617, NM(166), SITE(136490), t218618, uint32_t(4)); }); });
(void)({ const Value t218621 = D9_88598; ({ const Value t218622[] = {TX(13265), Value(2.4), listed({Value(178.0), Value(32.0), Value(28.0)}), Value(1.0), Value(4.0)}; invoke(t218621, NM(168), SITE(136491), t218622, uint32_t(5)); }); });
(void)({ const Value t218623 = D9_88598; ({ const Value t218624[] = {TX(13266), Value(0.4), listed({Value(226.0), Value(96.0), Value(84.0)}), Value(0.7), Value(4.0)}; invoke(t218623, NM(168), SITE(136492), t218624, uint32_t(5)); }); });
for (Walk t218625(listed({Value(27.0), Value(45.0)})); t218625.next();) { Value b_88601 = t218625.now();
(void)({ const Value t218626 = D9_88598; ({ const Value t218627[] = {({ const Value t218628 = D9_88598; ({ const Value t218629[] = {b_88601, Value(12.8), Value(0.9)}; invoke(t218628, NM(40), SITE(136493), t218629, uint32_t(3)); }); }), TX(2521), Value(1.0), Value(3.0)}; invoke(t218626, NM(166), SITE(136494), t218627, uint32_t(4)); }); });
}
(void)({ const Value t218630 = D9_88598; ({ const Value t218631[] = {TX(13267), Value(0.4), TX(1415), Value(0.7)}; invoke(t218630, NM(313), SITE(136495), t218631, uint32_t(4)); }); });
return undefined;
}
// door 131510
Value w15165(const Call& c) { Globals& G = *now_; (void)c;     Value D9_88684 = c[0]; 
(void)({ const Value t219221 = D9_88684; ({ const Value t219222[] = {TX(13356), Value(0.3), G.STITCH_3961, Value(0.75)}; invoke(t219221, NM(168), SITE(136770), t219222, uint32_t(4)); }); });
(void)({ const Value t219223 = D9_88684; ({ const Value t219224[] = {TX(13357), listed({Value(38.0), Value(41.0), Value(45.0)})}; invoke(t219223, NM(166), SITE(136771), t219224, uint32_t(2)); }); });
(void)({ const Value t219225 = D9_88684; ({ const Value t219226[] = {TX(13357), Value(0.4), TX(1415), Value(0.7)}; invoke(t219225, NM(313), SITE(136772), t219226, uint32_t(4)); }); });
(void)({ const Value t219227 = D9_88684; ({ const Value t219228[] = {TX(13358), Value(0.3), G.STITCH_3961, Value(0.6)}; invoke(t219227, NM(168), SITE(136773), t219228, uint32_t(4)); }); });
(void)({ const Value t219229 = D9_88684; ({ const Value t219230[] = {({ const Value t219231 = D9_88684; ({ const Value t219232[] = {Value(11.0), Value(10.6), Value(21.0), Value(15.0), Value(2.0)}; invoke(t219231, NM(212), SITE(136774), t219232, uint32_t(5)); }); }), TX(1415)}; invoke(t219229, NM(166), SITE(136775), t219230, uint32_t(2)); }); });
(void)({ const Value t219233 = D9_88684; ({ const Value t219234[] = {TX(13359), listed({listed({Value(0.0), listed({Value(104.0), Value(110.0), Value(115.0)})}), listed({Value(1.0), listed({Value(178.0), Value(184.0), Value(188.0)})})}), Value(1.4)}; invoke(t219233, NM(201), SITE(136776), t219234, uint32_t(3)); }); });
(void)({ const Value t219235 = D9_88684; ({ const Value t219236[] = {TX(13360), listed({Value(22.0), Value(24.0), Value(26.0)}), Value(1.0), Value(4.0)}; invoke(t219235, NM(166), SITE(136777), t219236, uint32_t(4)); }); });
(void)({ const Value t219237 = D9_88684; ({ const Value t219238[] = {TX(13361), Value(0.6), listed({Value(100.0), Value(106.0), Value(111.0)}), Value(0.6), Value(4.0)}; invoke(t219237, NM(168), SITE(136778), t219238, uint32_t(5)); }); });
return undefined;
}
// door 131702
Value w15179(const Call& c) { (void)c;     Value D9_88723 = c[0]; 
(void)({ const Value t219481 = D9_88723; ({ const Value t219482[] = {({ const Value t219483 = D9_88723; ({ const Value t219484[] = {Value(0.0), Value(60.0)}; invoke(t219483, NM(1151), SITE(136898), t219484, uint32_t(2)); }); }), listed({listed({Value(0.0), TX(1415), Value(0.82)}), listed({Value(0.6), TX(1415), Value(0.5)}), listed({Value(1.0), TX(1415), Value(0.06)})})}; invoke(t219481, NM(201), SITE(136899), t219482, uint32_t(2)); }); });
Value I2_88724 = TX(13397);
(void)({ const Value t219485 = D9_88723; ({ const Value t219486[] = {I2_88724, listed({Value(44.0), Value(47.0), Value(50.0)})}; invoke(t219485, NM(166), SITE(136900), t219486, uint32_t(2)); }); });
(void)({ const Value t219487 = D9_88723; ({ const Value t219488[] = {I2_88724, listed({listed({Value(0.0), TX(1415), Value(0.6)}), listed({Value(1.0), TX(1415), Value(0.0)})})}; invoke(t219487, NM(201), SITE(136901), t219488, uint32_t(2)); }); });
(void)({ const Value t219489 = D9_88723; ({ const Value t219490[] = {I2_88724, Value(0.5), TX(1415), Value(0.8)}; invoke(t219489, NM(313), SITE(136902), t219490, uint32_t(4)); }); });
for (Walk t219491(listed({listed({Value(6.0), Value(8.0)}), listed({Value(20.0), Value(8.0)}), listed({Value(34.0), Value(8.0)}), listed({Value(48.0), Value(8.0)}), listed({Value(6.0), Value(22.0)}), listed({Value(6.0), Value(36.0)})})); t219491.next();) { const Value t219492 = listOf(t219491.now()); Value b_88725 = element(t219492, 0.0); Value h4_88726 = element(t219492, 1.0);
(void)({ const Value t219493 = D9_88723; ({ const Value t219494[] = {({ const Value t219495 = D9_88723; ({ const Value t219496[] = {b_88725, h4_88726, Value(0.6)}; invoke(t219495, NM(40), SITE(136903), t219496, uint32_t(3)); }); }), TX(2521)}; invoke(t219493, NM(166), SITE(136904), t219494, uint32_t(2)); }); });
}
(void)({ const Value t219497 = D9_88723; ({ const Value t219498[] = {TX(13398), Value(2.0), listed({Value(178.0), Value(38.0), Value(30.0)}), Value(1.0), Value(3.0)}; invoke(t219497, NM(168), SITE(136905), t219498, uint32_t(5)); }); });
(void)({ const Value t219499 = D9_88723; ({ const Value t219500[] = {({ const Value t219501 = D9_88723; ({ const Value t219502[] = {Value(8.0), Value(11.0), Value(13.0), Value(14.0), Value(0.8)}; invoke(t219501, NM(212), SITE(136906), t219502, uint32_t(5)); }); }), TX(1415)}; invoke(t219499, NM(166), SITE(136907), t219500, uint32_t(2)); }); });
(void)({ const Value t219503 = D9_88723; ({ const Value t219504[] = {TX(13399), Value(0.9), TX(2521), Value(1.0), Value(2.0)}; invoke(t219503, NM(168), SITE(136908), t219504, uint32_t(5)); }); });
return undefined;
}
// door 132301
Value w15212(const Call& c) { (void)c;     Value D9_88833 = c[0]; Value P14_88834 = c[1]; 
Value K_88835 = ({ const Value t220194 = D9_88833; ({ const Value t220195[] = {TX(13501)}; invoke(t220194, NM(584), SITE(137232), t220195, uint32_t(1)); }); });
(void)({ const Value t220196 = get(D9_88833, NM(3257), SITE(137233)); ({ const Value t220197[] = {K_88835, listed({Value(150.0), Value(157.0), Value(161.0)})}; invoke(t220196, NM(166), SITE(137234), t220197, uint32_t(2)); }); });
(void)({ const Value t220198 = get(D9_88833, NM(3257), SITE(137235)); ({ const Value t220199[] = {K_88835, Value(0.3), TX(1415), Value(0.6)}; invoke(t220198, NM(168), SITE(137236), t220199, uint32_t(4)); }); });
(void)({ const Value t220200 = get(D9_88833, NM(3257), SITE(137237)); ({ const Value t220201[] = {({ const Value t220202 = D9_88833; ({ const Value t220203[] = {TX(13502)}; invoke(t220202, NM(584), SITE(137238), t220203, uint32_t(1)); }); }), listed({Value(120.0), Value(127.0), Value(131.0)})}; invoke(t220200, NM(166), SITE(137239), t220201, uint32_t(2)); }); });
(void)({ const Value t220204 = D9_88833; ({ const Value t220205[] = {made(SHAPE(2106), {listed({Value(57.0), Value((-14.0))}), listed({Value(11.0), Value(10.0)}), TX(72), listed({Value(186.0), Value(193.0), Value(197.0)}), Value(0.84), listed({Value(186.0), Value(193.0), Value(197.0)})})}; invoke(t220204, NM(1081), SITE(137240), t220205, uint32_t(1)); }); });
(void)({ const Value t220206 = P14_88834; ({ const Value t220207[] = {({ const Value t220208 = D9_88833; ({ const Value t220209[] = {TX(13503), Value(false)}; invoke(t220208, NM(584), SITE(137241), t220209, uint32_t(2)); }); }), Value(0.5), TX(1415), Value(0.5)}; invoke(t220206, NM(168), SITE(137242), t220207, uint32_t(4)); }); });
{ Box* u_88837 = box(Value(46.0));
for (bool t220210 = false;; t220210 = true) { if (t220210) { u_88837 = box(u_88837->v); (void)(u_88837->v = add(u_88837->v, Value(4.0)));
 } if (!less(u_88837->v, Value(104.0), 0)) break;
(void)({ const Value t220211 = P14_88834; ({ const Value t220212[] = {({ const Value t220213 = D9_88833; ({ const Value t220214[] = {({ const Value t220217 = ({ const Value t220215 = D9_88833; ({ const Value t220216[] = {Value(0.0), Value(0.0), Value(0.5)}; invoke(t220215, NM(40), SITE(137243), t220216, uint32_t(3)); }); }); ({ const Value t220218[] = {Value(function(w15213, "", 1, {Value(reinterpret_cast<uint64_t>(u_88837), 0)}, 2))}; invoke(t220217, NM(41), SITE(137244), t220218, uint32_t(1)); }); })}; invoke(t220213, NM(584), SITE(137245), t220214, uint32_t(1)); }); }), listed({Value(150.0), Value(158.0), Value(160.0)}), Value(0.8)}; invoke(t220211, NM(166), SITE(137246), t220212, uint32_t(3)); }); });
} }
Value C5_88836 = ({ const Value t220219 = D9_88833; ({ const Value t220220[] = {TX(13504)}; invoke(t220219, NM(584), SITE(137247), t220220, uint32_t(1)); }); });
(void)({ const Value t220221 = P14_88834; ({ const Value t220222[] = {C5_88836, listed({Value(30.0), Value(33.0), Value(35.0)})}; invoke(t220221, NM(166), SITE(137248), t220222, uint32_t(2)); }); });
(void)({ const Value t220223 = P14_88834; ({ const Value t220224[] = {C5_88836, Value((-68.0)), Value((-34.0)), listed({listed({Value(0.0), TX(1415), Value(0.8)}), listed({Value(0.6), TX(1415), Value(0.2)}), listed({Value(1.0), listed({Value(110.0), Value(117.0), Value(121.0)}), Value(0.4)})})}; invoke(t220223, NM(201), SITE(137249), t220224, uint32_t(4)); }); });
(void)({ const Value t220225 = P14_88834; ({ const Value t220226[] = {C5_88836, Value(0.4), TX(1415), Value(0.8)}; invoke(t220225, NM(168), SITE(137250), t220226, uint32_t(4)); }); });
return undefined;
}
// crashStep 134320
Value w15379(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_89519 = c[0]; Value t_89520 = c[1]; 
Value c2_89521 = get(self, NM(1932), SITE(138652)); Value g_89522 = get(self, NM(3037), SITE(138653)); Value old3_89523 = get(c2_89521, NM(104), SITE(138654)); Value h4_89524 = get(c2_89521, NM(1289), SITE(138655)); Value ps_89525 = get(self, NM(2362), SITE(138656)); Value k_89526 = get(self, NM(9), SITE(138657)); bool bike2_89527 = equal(k_89526, TX(1217));
(void)({ const Value t221995 = c2_89521; const Value t221997 = get(t221995, NM(104), SITE(138658)); const Value t221998 = add(t221997, dt_89519); set(t221995, NM(104), t221998, SITE(138659)); t221998; });
Value u_89528 = get(c2_89521, NM(104), SITE(138660));
(void)({ const Value t222000 = get(({ const Value t221999[] = {c2_89521, u_89528}; call(G.travel_3309, undefined, t221999, uint32_t(2)); }), NM(202), SITE(138661)); set(self, NM(202), t222000, SITE(138662)); t222000; });
if ((!truthy(get(c2_89521, NM(2828), SITE(138663))) && less(u_89528, Value((num(get(c2_89521, NM(811), SITE(138664))) * 0.3)), 1))) {
{
(void)({ const bool t222001 = true; set(c2_89521, NM(2828), Value(t222001), SITE(138665)); t222001; });
(void)({ const Value t222002 = self; ({ const Value t222003[] = {c2_89521}; invoke(t222002, NM(922), SITE(138666), t222003, uint32_t(1)); }); });
}
}
if (!bike2_89527) {
{
if (less(u_89528, get(c2_89521, NM(63), SITE(138667)), 0)) {
(void)({ const Value t222005 = ({ const Value t222004[] = {c2_89521, u_89528, k_89526, get(self, NM(1100), SITE(138668))}; call(G.tail_3310, undefined, t222004, uint32_t(4)); }); set(ps_89525, NM(626), t222005, SITE(138669)); t222005; });
} else {
if (!truthy(get(c2_89521, NM(743), SITE(138670)))) {
{
(void)({ const bool t222006 = true; set(c2_89521, NM(743), Value(t222006), SITE(138671)); t222006; });
(void)({ const double t222007 = 0.0; set(ps_89525, NM(626), Value(t222007), SITE(138672)); t222007; });
(void)({ const double t222008 = ((-0.9) * Jmin(1.0, num(h4_89524))); set(ps_89525, NM(3317), Value(t222008), SITE(138673)); t222008; });
(void)({ const Value t222009 = ps_89525; const Value t222011 = get(t222009, NM(3318), SITE(138674)); const Value t222012 = add(t222011, Value((0.5 * num(h4_89524)))); set(t222009, NM(3318), t222012, SITE(138675)); t222012; });
{ double n3_89529 = 0.0;
for (; ({ double t222014 = n3_89529; (t222014 < ((6.0 * num(h4_89524)) + 1.0)); }); (n3_89529 = (n3_89529 + 1.0))) {
(void)({ const Value t222015 = self; ({ const Value t222016[] = {Value(5.0), ({ Value t222017 = get(self, NM(304), SITE(138676)); add(t222017, Value((num(call(G.bi_3294, undefined, nullptr, uint32_t(0))) * 0.4))); }), Value(0.05), ({ Value t222018 = get(self, NM(245), SITE(138677)); add(t222018, Value((num(call(G.bi_3294, undefined, nullptr, uint32_t(0))) * 1.4))); }), Value((0.3 + (num(call(G.rnd2_3293, undefined, nullptr, uint32_t(0))) * 0.5))), Value(1.6)}; invoke(t222015, NM(775), SITE(138678), t222016, uint32_t(6)); }); });
} }
}
}
}
}
}
if (({ Value t222019 = get(c2_89521, NM(3327), SITE(138679)); equal(t222019, ({ 0.0; undefined; })); })) {
(void)({ const Value t222022 = ({ const Value t222020 = self; ({ const Value t222021[] = {get(c2_89521, NM(1798), SITE(138680)), h4_89524}; invoke(t222020, NM(3328), SITE(138681), t222021, uint32_t(2)); }); }); set(c2_89521, NM(3327), t222022, SITE(138682)); t222022; });
}
if (((less(get(c2_89521, NM(3327), SITE(138683)), Value(0.0), 1) && less(old3_89523, get(c2_89521, NM(3327), SITE(138684)), 0)) && less(u_89528, get(c2_89521, NM(3327), SITE(138685)), 3))) {
{
(void)({ const double t222023 = ((-0.42) * Jmin(1.0, num(h4_89524))); set(ps_89525, NM(3317), Value(t222023), SITE(138686)); t222023; });
(void)({ const Value t222024 = ps_89525; const Value t222026 = get(t222024, NM(3318), SITE(138687)); const double t222027 = (num(t222026) - (0.3 * Jmin(1.0, num(h4_89524)))); set(t222024, NM(3318), Value(t222027), SITE(138688)); t222027; });
{ double n3_89530 = 0.0;
for (; ({ double t222029 = n3_89530; (t222029 < ((4.0 * num(h4_89524)) + 1.0)); }); (n3_89530 = (n3_89530 + 1.0))) {
(void)({ const Value t222030 = self; ({ const Value t222031[] = {Value(5.0), ({ Value t222033 = ({ Value t222032 = get(self, NM(304), SITE(138689)); add(t222032, get(g_89522, NM(336), SITE(138690))); }); add(t222033, Value((num(call(G.bi_3294, undefined, nullptr, uint32_t(0))) * 0.5))); }), Value(0.05), ({ Value t222034 = get(self, NM(245), SITE(138691)); add(t222034, call(G.bi_3294, undefined, nullptr, uint32_t(0))); }), Value((0.2 + (num(call(G.rnd2_3293, undefined, nullptr, uint32_t(0))) * 0.3))), Value(1.3)}; invoke(t222030, NM(775), SITE(138692), t222031, uint32_t(6)); }); });
} }
}
}
if (bike2_89527) {
{
(void)({ const double t222038 = (less(u_89528, Value(0.85), 0) ? (({ double t222037 = std::sin((num(({ const Value t222035[] = {Value((num(u_89528) / 0.85))}; call(G.clamp18_4026, undefined, t222035, uint32_t(1)); })) * M_PI)); (t222037 * num(({ const Value t222036[] = {Value((num(h4_89524) * 1.3)), Value(0.08), Value(0.75)}; call(G.clamp18_4026, undefined, t222036, uint32_t(3)); }))); }) * 0.75) : 0.0); set(ps_89525, NM(626), Value(t222038), SITE(138693)); t222038; });
if (truthy(get(c2_89521, NM(1897), SITE(138694)))) {
{
(void)({ const Value t222040 = ({ const Value t222039[] = {Value(((num(u_89528) - 0.75) / 0.45))}; call(G.ease9_4028, undefined, t222039, uint32_t(1)); }); set(c2_89521, NM(2776), t222040, SITE(138695)); t222040; });
if ((less(old3_89523, Value(1.2), 0) && less(u_89528, Value(1.2), 3))) {
{ double n3_89531 = 0.0;
for (; (n3_89531 < 5.0); (n3_89531 = (n3_89531 + 1.0))) {
(void)({ const Value t222042 = self; ({ const Value t222043[] = {Value(5.0), ({ Value t222044 = get(self, NM(304), SITE(138696)); add(t222044, Value((num(call(G.rnd2_3293, undefined, nullptr, uint32_t(0))) * 1.5))); }), Value(0.05), call(G.bi_3294, undefined, nullptr, uint32_t(0)), Value(0.3), Value(1.2)}; invoke(t222042, NM(775), SITE(138697), t222043, uint32_t(6)); }); });
} }
}
}
}
}
}
if (truthy(({ const Value t222047 = ({ const Value t222046 = ({ const Value t222045 = get(self, NM(3310), SITE(138698)); !truthy(t222045) ? t222045 : Value(less(h4_89524, Value(0.35), 1)); }); !truthy(t222046) ? t222046 : Value(less(u_89528, add(Value(0.12), get(c2_89521, NM(811), SITE(138699))), 1)); }); !truthy(t222047) ? t222047 : Value(equal(k_89526, TX(2496))); }))) {
{
(void)({ const bool t222048 = false; set(self, NM(3310), Value(t222048), SITE(138700)); t222048; });
(void)({ const Value t222054 = ({ const Value t222049 = self; ({ const Value t222050[] = {get(G.BIT_3301, NM(570), SITE(138701)), Value((num(({ Value t222051 = get(self, NM(304), SITE(138702)); add(t222051, get(g_89522, NM(336), SITE(138703))); })) - 0.2)), Value(0.34), Value(((-num(({ const Value t222052[] = {Value(1.9), Value(3.0)}; call(G.between3_3295, undefined, t222052, uint32_t(2)); }))) - num(h4_89524))), ({ const Value t222053[] = {Value(0.8), Value(2.0)}; call(G.between3_3295, undefined, t222053, uint32_t(2)); }), Value(0.19), Value(0.19), Value(1.0)}; invoke(t222049, NM(3038), SITE(138704), t222050, uint32_t(8)); }); }); set(c2_89521, NM(570), t222054, SITE(138705)); t222054; });
}
}
if (((less(h4_89524, Value(0.25), 1) && less(u_89528, Value(0.7), 1)) && !truthy(({ const Value t222055 = G.AIR_90; ({ const Value t222056[] = {get(self, NM(92), SITE(138706))}; invoke(t222055, NM(10), SITE(138707), t222056, uint32_t(1)); }); })))) {
{
double s2_89532 = ((0.9 * Jmin(1.0, num(h4_89524))) * std::exp(((-(num(u_89528) - 0.7)) * 0.22)));
if ((s2_89532 > 0.06)) {
{ Value n3_89533 = ({ const Value t222058 = self; ({ const Value t222059[] = {Value(0.0), Value((26.0 * s2_89532)), dt_89519}; invoke(t222058, NM(2687), SITE(138708), t222059, uint32_t(3)); }); });
for (; truthy(({ const double t222060 = num(n3_89533); n3_89533 = Value((t222060 - 1.0)); t222060; })); ) {
(void)({ const Value t222061 = self; ({ const Value t222062[] = {Value(1.0), ({ Value t222068 = ({ Value t222067 = get(self, NM(304), SITE(138709)); add(t222067, Value((truthy(({ const Value t222065 = G.REAR_4036; ({ const Value t222066[] = {get(self, NM(92), SITE(138715))}; invoke(t222065, NM(10), SITE(138716), t222066, uint32_t(1)); }); })) ? (({ Value t222063 = get(g_89522, NM(512), SITE(138710)); (num(t222063) - num(get(c2_89521, NM(166), SITE(138711)))); }) - 0.4) : ({ Value t222064 = add(get(get(self, NM(110), SITE(138712)), NM(1865), SITE(138713)), Value(0.4)); (num(t222064) - (num(get(c2_89521, NM(166), SITE(138714))) * 0.6)); })))); }); add(t222068, Value((num(call(G.bi_3294, undefined, nullptr, uint32_t(0))) * 0.3))); }), Value((num(get(g_89522, NM(407), SITE(138717))) * 0.55)), Value((num(call(G.bi_3294, undefined, nullptr, uint32_t(0))) * 0.5)), Value((1.4 + (num(call(G.rnd2_3293, undefined, nullptr, uint32_t(0))) * 1.6))), ({ const Value t222069[] = {Value(1.2), Value(2.4)}; call(G.between3_3295, undefined, t222069, uint32_t(2)); }), Value((0.5 + s2_89532))}; invoke(t222061, NM(775), SITE(138718), t222062, uint32_t(7)); }); });
} }
}
}
}
if (((!truthy(get(self, NM(2295), SITE(138719))) && less(get(t_89520, NM(1731), SITE(138720)), Value(4.0), 3)) && less(u_89528, Value((truthy(({ const bool t222072 = less(get(t_89520, NM(1188), SITE(138723)), Value(0.0), 1); t222072 ? Value(t222072) : ({ const Value t222070 = self; ({ const Value t222071[] = {t_89520}; invoke(t222070, NM(3329), SITE(138724), t222071, uint32_t(1)); }); }); })) ? 1.15 : (equal(get(c2_89521, NM(1897), SITE(138722)), Value(0.0)) ? 1.0 : (equal(get(c2_89521, NM(1897), SITE(138721)), Value(1.0)) ? 1.5 : 2.1)))), 1))) {
{
(void)({ const bool t222073 = true; set(self, NM(2295), Value(t222073), SITE(138725)); t222073; });
(void)({ const Value t222074 = self; ({ const Value t222075[] = {TX(8176), t_89520}; invoke(t222074, NM(2807), SITE(138726), t222075, uint32_t(2)); }); });
}
}
return undefined;
}
// clamp19 135840
Value w15469(const Call& c) { (void)c;     Value x_90283 = c[0]; Value t224550 = c[1]; if (t224550.undef()) t224550 = Value(0.0); Value a2_90284 = t224550; Value t224551 = c[2]; if (t224551.undef()) t224551 = Value(1.0); Value b_90285 = t224551; 
return (less(x_90283, a2_90284, 0) ? a2_90284 : (less(x_90283, b_90285, 1) ? b_90285 : x_90283));
}
// setCar 136830
Value w15557(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value i_90878 = c[0]; Value car3_90879 = c[1]; Value track3_90880 = c[2]; 
if (truthy(get(self, NM(3393), SITE(142167)))) {
(void)({ const double t225997 = 0.0; set(get(self, NM(3393), SITE(142168)), NM(97), Value(t225997), SITE(142169)); t225997; });
}
(void)({ const Value t225998 = i_90878; set(self, NM(92), t225998, SITE(142170)); t225998; });
(void)({ const Value t225999 = car3_90879; set(self, NM(912), t225999, SITE(142171)); t225999; });
(void)({ const Value t226000 = track3_90880; set(self, NM(1416), t226000, SITE(142172)); t226000; });
(void)({ const Value t226002 = ({ const Value t226001[] = {i_90878}; call(G.shape10_4126, undefined, t226001, uint32_t(1)); }); set(self, NM(9), t226002, SITE(142173)); t226002; });
(void)({ const double t226003 = 0.0; set(self, NM(2161), Value(t226003), SITE(142174)); t226003; });
(void)({ const Value t226004 = get(self, NM(1939), SITE(142175)); ({ const Value t226005[] = {i_90878, ({ Obj* t226006 = object(2); copyInto(t226006, car3_90879); t226006->put(NM(1416), track3_90880); Value{t226006}; })}; invoke(t226004, NM(2265), SITE(142176), t226005, uint32_t(2)); }); });
return undefined;
}
// function 137281
Value w15602(const Call& c) { (void)c;   const Value c2_91103 = c.fn->held_()[0];  Value h4_91104 = c[0]; 
return ({ const Value t226761 = h4_91104; const Value t226762 = element(t226761, Value(1.0)); ({ const Value t226763[] = {c2_91103}; call(t226762, t226761, t226763, uint32_t(1)); }); });
}
// refresh 137793
Value w15685(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value car3_91297 = ({ const Value t227409 = self; invoke(t227409, NM(912), SITE(143652), nullptr, uint32_t(0)); });
if (!truthy(get(self, NM(770), SITE(143653)))) {
(void)({ const Value t227410 = get(self, NM(461), SITE(143654)); ({ const Value t227411[] = {car3_91297, get(car3_91297, NM(1872), SITE(143655)), get(car3_91297, NM(2262), SITE(143656))}; invoke(t227410, NM(162), SITE(143657), t227411, uint32_t(3)); }); });
}
(void)({ const Value t227412 = self; invoke(t227412, NM(2523), SITE(143658), nullptr, uint32_t(0)); });
(void)({ const Value t227413 = self; invoke(t227413, NM(3434), SITE(143659), nullptr, uint32_t(0)); });
return undefined;
}
// smoke 138525
Value w15735(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_91424 = c[0]; Value dt_91425 = c[1]; Value then_91426 = c[2]; 
Value n3_91427 = get(self, NM(921), SITE(144235)); bool on13_91428 = ((({ Value t228045 = ({ const Value t228043 = get(t_91424, NM(2457), SITE(144236)); truthy(t228043) ? t228043 : Value(0.0); }); (num(t228045) - num(({ const Value t228044 = get(t_91424, NM(1798), SITE(144237)); truthy(t228044) ? t228044 : Value(0.0); }))); }) > 22.0) && less(({ const Value t228046 = get(t_91424, NM(2455), SITE(144238)); truthy(t228046) ? t228046 : Value(0.0); }), Value(0.25), 1));
(void)({ const Value t228048 = (on13_91428 ? add(get(n3_91427, NM(1300), SITE(144239)), dt_91425) : Value(Jmax(0.0, ({ Value t228047 = get(n3_91427, NM(1300), SITE(144240)); (num(t228047) - (3.0 * num(dt_91425))); })))); set(n3_91427, NM(1300), t228048, SITE(144241)); t228048; });
if ((less(get(n3_91427, NM(1300), SITE(144242)), Value(0.9), 1) && !truthy(get(n3_91427, NM(3489), SITE(144243))))) {
{
(void)({ const bool t228049 = true; set(n3_91427, NM(3489), Value(t228049), SITE(144244)); t228049; });
(void)call(then_91426, undefined, nullptr, uint32_t(0));
}
}
if (equal(get(n3_91427, NM(1300), SITE(144245)), Value(0.0))) {
(void)({ const bool t228050 = false; set(n3_91427, NM(3489), Value(t228050), SITE(144246)); t228050; });
}
return Value(on13_91428);
}
// decode 138904
Value w15788(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value id_91604 = c[0]; 
return ({ const Value t228730 = ({ const Value t228728 = ({ const Value t228726 = self; ({ const Value t228727[] = {id_91604}; invoke(t228726, NM(1190), SITE(144899), t228727, uint32_t(1)); }); }); ({ const Value t228729[] = {Value(function(w15789, "", 1, {self}, 2))}; invoke(t228728, NM(1201), SITE(144900), t228729, uint32_t(1)); }); }); ({ const Value t228731[] = {Value(function(w15791, "", 0, {}, 2))}; invoke(t228730, NM(2404), SITE(144901), t228731, uint32_t(1)); }); });
}
// function 139100
Value w15828(const Call& c) { Globals& G = *now_; (void)c;     Value e_91696 = c[0]; 
return Value(({ double t229146 = ({ double t229144 = ({ Value t229141 = ({ Value t229138 = ({ const Value t229135[] = {e_91696, TX(2007)}; call(G.at12_4200, undefined, t229135, uint32_t(2)); }); add(t229138, Value(({ double t229137 = (0.6 * num(({ const Value t229136[] = {e_91696, TX(13790), TX(154)}; call(G.at12_4200, undefined, t229136, uint32_t(3)); }))); (t229137 * num(get(e_91696, NM(1600), SITE(145236)))); }))); }); (num(t229141) * num(({ Value t229140 = ({ double t229139 = (num(get(e_91696, NM(3535), SITE(145237))) * 1.2); add(Value(t229139), get(e_91696, NM(300), SITE(145238))); }); add(t229140, Value((0.25 * num(get(e_91696, NM(231), SITE(145239)))))); }))); }); (t229144 * num(({ const Value t229142 = e_91696; ({ const Value t229143[] = {Value(105.0), Value(190.0), Value(8.0)}; invoke(t229142, NM(374), SITE(145240), t229143, uint32_t(3)); }); }))); }); (t229146 * num(({ const Value t229145[] = {get(e_91696, NM(84), SITE(145241)), Value(10.0), Value(15.0)}; call(G.up3_4198, undefined, t229145, uint32_t(3)); }))); }));
}
// function 139191
Value w15913(const Call& c) { Globals& G = *now_; (void)c;     Value e_91781 = c[0]; 
return Value((({ Value t229735 = ({ const Value t229732[] = {e_91781, TX(7931), TX(13821), TX(7303), TX(143), TX(13822), TX(13823)}; call(G.at12_4200, undefined, t229732, uint32_t(7)); }); (num(t229735) * num(({ const Value t229733 = e_91781; ({ const Value t229734[] = {Value((-1.0)), Value(4.0)}; invoke(t229733, NM(357), SITE(145527), t229734, uint32_t(2)); }); }))); }) * 0.8));
}
// function 139251
Value w15969(const Call& c) { Globals& G = *now_; (void)c;     Value e_91837 = c[0]; 
return Value((({ double t230216 = ({ Value t230214 = ({ Value t230210 = ({ const Value t230204[] = {e_91837, TX(1891), TX(40), TX(8153), TX(13800)}; call(G.at12_4200, undefined, t230204, uint32_t(5)); }); add(t230210, ({ const Value t230209 = ({ const Value t230205 = e_91837; ({ const Value t230206[] = {TX(7314), Value(700.0)}; invoke(t230205, NM(2136), SITE(145729), t230206, uint32_t(2)); }); }); truthy(t230209) ? t230209 : ({ const Value t230207 = e_91837; ({ const Value t230208[] = {TX(1005), Value(700.0)}; invoke(t230207, NM(2136), SITE(145730), t230208, uint32_t(2)); }); }); })); }); (num(t230214) * num(({ Value t230213 = ({ const Value t230211[] = {e_91837, Value(4.8), Value(8.2)}; call(G.hours_4201, undefined, t230211, uint32_t(3)); }); add(t230213, ({ const Value t230212[] = {e_91837, Value(19.0), Value(22.0)}; call(G.hours_4201, undefined, t230212, uint32_t(3)); })); }))); }); (t230216 * num(({ const Value t230215[] = {get(e_91837, NM(84), SITE(145731)), Value(10.0), Value(15.0)}; call(G.up3_4198, undefined, t230215, uint32_t(3)); }))); }) * 0.6));
}
// function 139257
Value w15974(const Call& c) { Globals& G = *now_; (void)c;     Value e_91842 = c[0]; 
return Value(({ Value t230236 = ({ const Value t230233[] = {e_91842, TX(13788), TX(13791), TX(2007)}; call(G.at12_4200, undefined, t230233, uint32_t(4)); }); (num(t230236) * num(({ Value t230235 = ({ Value t230234 = get(e_91842, NM(300), SITE(145740)); add(t230234, Value((0.5 * num(get(e_91842, NM(3535), SITE(145741)))))); }); add(t230235, Value((0.5 * num(get(e_91842, NM(3534), SITE(145742)))))); }))); }));
}
// function 139459
Value w16113(const Call& c) { (void)c;     Value e_91989 = c[0]; 
return Value((({ Value t231018 = ({ const Value t231014 = e_91989; ({ const Value t231015[] = {TX(3220), TX(175), TX(40)}; invoke(t231014, NM(6), SITE(146154), t231015, uint32_t(3)); }); }); (num(t231018) * num(({ const Value t231016 = e_91989; ({ const Value t231017[] = {Value((-1.0)), Value(3.0)}; invoke(t231016, NM(357), SITE(146155), t231017, uint32_t(2)); }); }))); }) * 0.9));
}
// function 139502
Value w16151(const Call& c) { (void)c;     Value e_92027 = c[0]; 
return Value(({ double t231282 = ({ double t231281 = ({ Value t231278 = ({ const Value t231274 = e_92027; ({ const Value t231275[] = {Value(75.0), Value(195.0)}; invoke(t231274, NM(374), SITE(146301), t231275, uint32_t(2)); }); }); (num(t231278) * num(({ const Value t231276 = e_92027; ({ const Value t231277[] = {Value((-3.0)), Value(3.0)}; invoke(t231276, NM(357), SITE(146302), t231277, uint32_t(2)); }); }))); }); (t231281 * num(({ const Value t231279 = e_92027; ({ const Value t231280[] = {TX(1836), TX(1782), TX(13787), TX(198)}; invoke(t231279, NM(6), SITE(146303), t231280, uint32_t(4)); }); }))); }); (t231282 * (truthy(get(e_92027, NM(2967), SITE(146304))) ? 0.5 : 1.0)); }));
}
// function 140751
Value w16326(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value id_92605 = c.fn->held_()[0];  Value x_92608 = c[0]; 
if (!truthy(x_92608)) {
(void)({ const Value t233592 = get(self, NM(2832), SITE(148410)); ({ const Value t233593[] = {id_92605}; invoke(t233592, NM(476), SITE(148411), t233593, uint32_t(1)); }); });
}
return x_92608;
}
// function 141017
Value w16347(const Call& c) { (void)c;   const Value old3_92724 = c.fn->held_()[0]; const Value o2_92725 = c.fn->held_()[1];   
{ try {
(void)({ const Value t234016 = old3_92724; invoke(t234016, NM(3433), SITE(148851), nullptr, uint32_t(0)); });
(void)({ const Value t234017 = o2_92725; invoke(t234017, NM(3433), SITE(148852), nullptr, uint32_t(0)); });
}
 catch (Thrown& t234015) { (void)t234015; 
} }
return undefined;
}
// play 141426
static Sleeper g16390(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_; Value self = c.self;  Value q2_92901 = c[0]; 
(void)({ const Value t234560 = self; invoke(t234560, NM(926), SITE(149362), nullptr, uint32_t(0)); });
Value c2_92902 = get(get(self, NM(167), SITE(149363)), NM(1942), SITE(149364)); Value n3_92903 = ({ const Value t234561 = made(SHAPE(2279), {q2_92901, c2_92902}); set(self, NM(921), t234561, SITE(149365)); t234561; });
if (!equal(get(self, NM(1942), SITE(149366)), c2_92902)) {
(void)({ const Value t234562 = self; ({ const Value t234563[] = {c2_92902}; invoke(t234562, NM(428), SITE(149367), t234563, uint32_t(1)); }); });
}
{ bool t234566 = false; Value t234565; try {
Value r_92904 = (co_await Wait{({ const Value t234567[] = {({ const Value t234568[] = {add(TX(13902), get(q2_92901, NM(3627), SITE(149369))), TX(13119)}; construct(global(NM(3130), SITE(149370)), t234568, uint32_t(2)); })}; call(global(NM(1190), SITE(149368)), undefined, t234567, uint32_t(1)); })}); Value b_92905 = (co_await Wait{({ const Value t234569 = r_92904; invoke(t234569, NM(3501), SITE(149371), nullptr, uint32_t(0)); })}); Value buf2_92906 = (co_await Wait{({ const Value t234570[] = {Value(function(w16391, "", 2, {c2_92902, b_92905}, 2))}; construct(global(NM(2826), SITE(149372)), t234570, uint32_t(1)); })});
if (truthy(get(n3_92903, NM(2077), SITE(149373)))) {
co_return undefined;
}
Value a2_92907 = ({ const Value t234571 = self; invoke(t234571, NM(470), SITE(149374), nullptr, uint32_t(0)); });
if ((!equal(get(a2_92907, NM(529), SITE(149375)), q2_92901) || ({ Value t234572 = get(a2_92907, NM(6), SITE(149376)); less(t234572, Value((num(get(buf2_92906, NM(3523), SITE(149377))) - 1.0)), 1); }))) {
co_return undefined;
}
bool line8_92908 = equal(get(q2_92901, NM(46), SITE(149378)), TX(502)); double from3_92909 = ((line8_92908 && ({ Value t234573 = get(a2_92907, NM(6), SITE(149380)); less(t234573, Value(G.LATE4_4252), 0); })) ? 0.0 : Jmax(0.0, num(get(a2_92907, NM(6), SITE(149379)))));
Value s2_92910 = ({ const Value t234574 = c2_92902; invoke(t234574, NM(3519), SITE(149381), nullptr, uint32_t(0)); }); Value g_92911 = ({ const Value t234575 = c2_92902; invoke(t234575, NM(3514), SITE(149382), nullptr, uint32_t(0)); }); Value t_92912 = ({ Value t234576 = add(get(c2_92902, NM(3496), SITE(149383)), Value(0.03)); add(t234576, Value(Jmax(0.0, (-num(get(a2_92907, NM(6), SITE(149384))))))); });
(void)({ const Value t234577 = buf2_92906; set(s2_92910, NM(1644), t234577, SITE(149385)); t234577; });
(void)({ const Value t234578 = get(g_92911, NM(603), SITE(149386)); ({ const Value t234579[] = {Value(0.0), t_92912}; invoke(t234578, NM(3521), SITE(149387), t234579, uint32_t(2)); }); });
(void)({ const Value t234580 = get(g_92911, NM(603), SITE(149388)); ({ const Value t234581[] = {({ const Value t234582[] = {get(q2_92901, NM(885), SITE(149389))}; call(G.db3_4253, undefined, t234582, uint32_t(1)); }), add(t_92912, Value((truthy(from3_92909) ? 0.4 : 0.02)))}; invoke(t234580, NM(3522), SITE(149390), t234581, uint32_t(2)); }); });
(void)({ const Value t234583 = s2_92910; ({ const Value t234584[] = {g_92911}; invoke(t234583, NM(3506), SITE(149391), t234584, uint32_t(1)); }); });
(void)({ const Value t234585 = g_92911; ({ const Value t234586[] = {get(self, NM(410), SITE(149392))}; invoke(t234585, NM(3506), SITE(149393), t234586, uint32_t(1)); }); });
(void)({ const Value t234587 = s2_92910; ({ const Value t234588[] = {t_92912, Value(from3_92909)}; invoke(t234587, NM(914), SITE(149394), t234588, uint32_t(2)); }); });
(void)({ const Value t234589 = s2_92910; set(n3_92903, NM(826), t234589, SITE(149395)); t234589; });
}
 catch (Thrown& t234564) { t234566 = true; t234565 = t234564.v; } if (t234566) { 
if (equal(get(self, NM(921), SITE(149396)), n3_92903)) {
(void)({ const Value t234590 = null; set(self, NM(921), t234590, SITE(149397)); t234590; });
}
(void)({ const Value t234592 = add(({ const Value t234591 = self; invoke(t234591, NM(1949), SITE(149398), nullptr, uint32_t(0)); }), Value(20.0)); set(self, NM(1538), t234592, SITE(149399)); t234592; });
} }
co_return undefined;
}
Value w16390(const Call& c) { Arr* l = array(c.a, c.n); const Value r = beginAsync(g16390(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 141747
Value w16447(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value fig_93080 = c.fn->held_()[0];  Value q2_93092 = c[0]; 
return lengthOf(({ const Value t235141 = self; ({ const Value t235142[] = {q2_93092, fig_93080}; invoke(t235141, NM(1181), SITE(149822), t235142, uint32_t(2)); }); }), SITE(149823));
}
// PX 143539
Value f16622(Value X_94000, Value d_94001, Value x02_93974, Value s2_93968, Value sc_93975, Value m3_93961) { 
return add(x02_93974, Value(({ double t237875 = (num(X_94000) - num(s2_93968)); (t237875 * f16621(d_94001, m3_93961)); })));
}
Value w16622(const Call& c) { (void)c; const Value x02_93974 = c.fn->held_()[0]; const Value s2_93968 = c.fn->held_()[1]; const Value sc_93975 = c.fn->held_()[2]; const Value m3_93961 = c.fn->held_()[3]; return Value(f16622(c[0], c[1], x02_93974, s2_93968, sc_93975, m3_93961)); }
// function 143697
Value w16645(const Call& c) { (void)c;     Value a2_94139 = c[0]; Value b_94140 = c[1]; 
return Value(({ Value t238052 = get(a2_94139, NM(94), SITE(152285)); (num(t238052) - num(get(b_94140, NM(94), SITE(152286)))); }));
}
// lampPost 143862
Value w16666(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_94265 = c[0]; Value y_94266 = c[1]; Value m3_94267 = c[2]; Value ink_94268 = c[3]; Value S37_94269 = c[4]; 
const Value t238286 = get(self, NM(970), SITE(152503)); needObject(t238286); Value c2_94270 = get(t238286, NM(110), SITE(152504));
if (truthy(get(S37_94269, NM(527), SITE(152505)))) {
{
for (Walk t238287(listed({Value((-0.18)), Value(0.14)})); t238287.next();) { Value e_94277 = t238287.now();
(void)({ Value t238288 = add(e_94277, Value(0.05)); f16667(e_94277, t238288, 0.0, 3.0, listed({Value(176.0), Value(148.0), Value(92.0)}), ink_94268, c2_94270, x_94265, m3_94267, y_94266); });
}
(void)f16667(Value((-0.2)), Value(0.2), 0.7, 2.84, listed({Value(70.0), Value(104.0), Value(118.0)}), ink_94268, c2_94270, x_94265, m3_94267, y_94266);
(void)f16667(Value(0.14), Value(0.2), 0.7, 2.84, listed({Value(56.0), Value(84.0), Value(96.0)}), ink_94268, c2_94270, x_94265, m3_94267, y_94266);
{ double i_94278 = 0.0;
for (; (i_94278 < 3.0); (i_94278 = (i_94278 + 1.0))) {
(void)({ double t238290 = ((-0.3) + (i_94278 * 0.3)); double t238291 = ((-0.02) + (i_94278 * 0.3)); f16667(Value(t238290), Value(t238291), 0.0, 0.11, listed({Value(152.0), Value(86.0), Value(62.0)}), ink_94268, c2_94270, x_94265, m3_94267, y_94266); });
} }
}
} else {
{
(void)f16667(Value((-0.35)), Value(0.35), 0.0, 0.12, listed({Value(132.0), Value(132.0), Value(128.0)}), ink_94268, c2_94270, x_94265, m3_94267, y_94266);
(void)f16667(Value((-0.06)), Value(0.06), 0.0, 0.8, listed({Value(142.0), Value(148.0), Value(152.0)}), ink_94268, c2_94270, x_94265, m3_94267, y_94266);
(void)f16667(Value((-0.1)), Value(0.1), 0.72, 2.8, listed({Value(26.0), Value(30.0), Value(34.0)}), ink_94268, c2_94270, x_94265, m3_94267, y_94266);
}
}
if (truthy(get(S37_94269, NM(527), SITE(152506)))) {
{
Value bk_94279 = Value(function(w16668, "bk", 2, {x_94265, m3_94267, y_94266}, 2));
(void)({ const Value t238293 = ({ const Value t238292[] = {listed({Value(40.0), Value(42.0), Value(44.0)})}; call(ink_94268, undefined, t238292, uint32_t(1)); }); set(c2_94270, NM(140), t238293, SITE(152507)); t238293; });
(void)({ const double t238294 = Jmax(1.0, (0.05 * num(m3_94267))); set(c2_94270, NM(144), Value(t238294), SITE(152508)); t238294; });
for (Walk t238295(listed({Value(0.0), Value(1.05)})); t238295.next();) { Value q2_94282 = t238295.now();
{
(void)({ const Value t238296 = c2_94270; invoke(t238296, NM(141), SITE(152509), nullptr, uint32_t(0)); });
(void)({ const Value t238297 = c2_94270; ({ Arr* t238298 = array(4); spread(t238298, ({ const Value t238299[] = {q2_94282, Value(0.33)}; call(bk_94279, undefined, t238299, uint32_t(2)); })); t238298->push(Value((0.33 * num(m3_94267)))); t238298->push(Value(0.0)); t238298->push(Value(G.TAU66_4289)); const Value t238298r = invoke(t238297, NM(158), SITE(152510), t238298->a, uint32_t(t238298->n)); keep(t238298); t238298r; }); });
(void)({ const Value t238300 = c2_94270; invoke(t238300, NM(145), SITE(152511), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t238302 = ({ const Value t238301[] = {listed({Value(40.0), Value(70.0), Value(96.0)})}; call(ink_94268, undefined, t238301, uint32_t(1)); }); set(c2_94270, NM(140), t238302, SITE(152512)); t238302; });
(void)({ const Value t238303 = c2_94270; invoke(t238303, NM(141), SITE(152513), nullptr, uint32_t(0)); });
for (Walk t238304(({ const Value t238306 = listed({listed({Value(0.0), Value(0.33)}), listed({Value(0.3), Value(0.78)}), listed({Value(0.9), Value(0.82)}), listed({Value(1.05), Value(0.33)}), listed({Value(0.88), Value(0.95)}), listed({Value(0.92), Value(0.74)}), listed({Value(0.38), Value(0.33)}), listed({Value(0.0), Value(0.33)})}); invoke(t238306, NM(3), SITE(152514), nullptr, uint32_t(0)); })); t238304.next();) { const Value t238305 = listOf(t238304.now()); Value i_94283 = element(t238305, 0.0); Value q2_94284 = element(t238305, 1.0);
if (truthy(i_94283)) { (void)({ const Value t238307 = c2_94270; ({ Arr* t238308 = array(1); spread(t238308, ({ Arr* t238309 = array(1); spread(t238309, q2_94284); const Value t238309r = call(bk_94279, undefined, t238309->a, uint32_t(t238309->n)); keep(t238309); t238309r; })); const Value t238308r = invoke(t238307, NM(147), SITE(152515), t238308->a, uint32_t(t238308->n)); keep(t238308); t238308r; }); });
 } else { (void)({ const Value t238310 = c2_94270; ({ Arr* t238311 = array(1); spread(t238311, ({ Arr* t238312 = array(1); spread(t238312, q2_94284); const Value t238312r = call(bk_94279, undefined, t238312->a, uint32_t(t238312->n)); keep(t238312); t238312r; })); const Value t238311r = invoke(t238310, NM(148), SITE(152516), t238311->a, uint32_t(t238311->n)); keep(t238311); t238311r; }); });
 }
}
(void)({ const Value t238313 = c2_94270; invoke(t238313, NM(145), SITE(152517), nullptr, uint32_t(0)); });
(void)f16667(Value(0.46), Value(0.74), 0.84, 0.9, listed({Value(38.0), Value(42.0), Value(46.0)}), ink_94268, c2_94270, x_94265, m3_94267, y_94266);
}
} else {
{ double i_94285 = 0.0;
for (; (i_94285 < 7.0); (i_94285 = (i_94285 + 1.0))) {
(void)({ double t238315 = (2.62 - (i_94285 * 0.28)); double t238316 = (2.74 - (i_94285 * 0.28)); f16667(Value((-0.16)), Value((-0.08)), t238315, t238316, ((i_94285 < 5.0) ? listed({Value(104.0), Value(88.0), Value(52.0)}) : ((i_94285 == 5.0) ? listed({Value(34.0), Value(84.0), Value(58.0)}) : listed({Value(100.0), Value(38.0), Value(32.0)}))), ink_94268, c2_94270, x_94265, m3_94267, y_94266); });
} }
}
return undefined;
}
// r 143863
Value f16667(Value a2_94272, Value b_94273, double y02_94274, double y12_94275, Value q2_94276, Value ink_94268, Value c2_94270, Value x_94265, Value m3_94267, Value y_94266) { 
(void)({ const Value t238318 = ({ const Value t238317[] = {q2_94276}; call(ink_94268, undefined, t238317, uint32_t(1)); }); set(c2_94270, NM(49), t238318, SITE(152518)); t238318; });
(void)({ const Value t238319 = c2_94270; ({ const Value t238320[] = {add(x_94265, Value((num(a2_94272) * num(m3_94267)))), Value((num(y_94266) - (y12_94275 * num(m3_94267)))), Value(((num(b_94273) - num(a2_94272)) * num(m3_94267))), Value(((y12_94275 - y02_94274) * num(m3_94267)))}; invoke(t238319, NM(243), SITE(152519), t238320, uint32_t(4)); }); });
return undefined;
}
// function 144682
Value w16737(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value e_94554 = c[0]; 
(void)({ const Value t239241 = global(NM(2228), SITE(153529)); ({ const Value t239242[] = {TX(13584), get(e_94554, NM(2405), SITE(153530))}; invoke(t239241, NM(58), SITE(153531), t239242, uint32_t(2)); }); });
(void)({ const Value t239243 = null; set(self, NM(2596), t239243, SITE(153532)); t239243; });
(void)({ const Value t239244 = TX(13586); set(self, NM(3395), t239244, SITE(153533)); t239244; });
return undefined;
}
// ease12 145331
Value w16807(const Call& c) { (void)c;     Value a2_94859 = c[0]; Value b_94860 = c[1]; Value x_94861 = c[2]; 
double u_94862 = Jmax(0.0, Jmin(1.0, ({ double t240234 = (num(x_94861) - num(a2_94859)); (t240234 / (num(b_94860) - num(a2_94859))); })));
return Value(((u_94862 * u_94862) * (3.0 - (2.0 * u_94862))));
}
// function 145506
Value w16820(const Call& c) { (void)c;     Value a2_94922 = c[0]; 
return listed({element(a2_94922, 0.0), element(a2_94922, 2.0)});
}
// signed 146466
Value w16876(const Call& c) { (void)c;     Value x_95057 = c[0]; 
return Value(equal(get(get(x_95057, NM(768), SITE(155310)), NM(1944), SITE(155311)), TX(1220)));
}
// tease 146504
Value w16886(const Call& c) { (void)c;      
return TX(14160);
}
// act 146660
Value w16933(const Call& c) { (void)c;     Value x_95109 = c[0]; Value k_95110 = c[1]; 
(void)({ const double t240905 = 1.0; set(get(x_95109, NM(166), SITE(155350)), NM(1943), Value(t240905), SITE(155351)); t240905; });
if (equal(k_95110, TX(7711))) {
(void)({ const double t240906 = 1.0; set(get(x_95109, NM(166), SITE(155352)), NM(518), Value(t240906), SITE(155353)); t240906; });
}
return undefined;
}
// only 147079
Value w17054(const Call& c) { (void)c;     Value x_95226 = c[0]; 
return Value(equal(get(get(x_95226, NM(166), SITE(155489)), NM(424), SITE(155490)), TX(2382)));
}
// pick4 147585
Value w17156(const Call& c) { (void)c;     Value s2_95332 = c[0]; Value a2_95333 = c[1]; 
return element(a2_95333, std::floor(({ double t241096 = f4779(s2_95332); (t241096 * num(lengthOf(a2_95333, SITE(155685)))); })));
}
// between5 147586
Value w17157(const Call& c) { (void)c;     Value s2_95334 = c[0]; Value a2_95335 = c[1]; Value b_95336 = c[2]; 
return add(a2_95335, Value(({ double t241097 = (num(b_95336) - num(a2_95335)); (t241097 * f4779(s2_95334)); })));
}
// he 147773
Value w17180(const Call& c) { (void)c;     Value r_95388 = c[0]; 
return (equal(get(r_95388, NM(3735), SITE(155722)), TX(1337)) ? TX(15092) : TX(15093));
}
// function 148040
Value w17248(const Call& c) { (void)c;   const Value car3_95522 = c.fn->held_()[0];  Value l_95523 = c[0]; 
return Value(({ Value t241411 = ({ const Value t241410 = get(car3_95522, NM(1923), SITE(155895)); truthy(t241410) ? t241410 : Value(0.0); }); less(t241411, get(l_95523, NM(6), SITE(155896)), 3); }));
}
// ok 148453
Value w17340(const Call& c) { (void)c;     Value s2_95623 = c[0]; 
return ({ const Value t241608 = get(s2_95623, NM(1376), SITE(156050)); ({ const Value t241609[] = {Value(function(w17341, "", 1, {s2_95623}, 2))}; invoke(t241608, NM(8), SITE(156051), t241609, uint32_t(1)); }); });
}
// function 148797
Value w17406(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_95743 = c.fn->held_()[0]; const Value c2_95745 = c.fn->held_()[1];  Value x_95749 = c[0]; 
return ({ const Value t242043[] = {s2_95743, c2_95745, x_95749}; call(G.spell2_4532, undefined, t242043, uint32_t(3)); });
}
// set7 150908
Value f17713(double k_96434, Value v_96435, Value host4_96431) { 
return ({ const Value t244669 = host4_96431; ({ const Value t244670[] = {TX(2631), made(SHAPE(1029), {Value(k_96434), v_96435})}; invoke(t244669, NM(2269), SITE(159017), t244670, uint32_t(2)); }); });
}
// plan 151031
Value w17739(const Call& c) { Globals& G = *now_; (void)c;      
return G.plan3_6487;
}
// function 152234
Value w17865(const Call& c) { (void)c;     Value q2_96822 = c[0]; 
return get(q2_96822, NM(104), SITE(160044));
}
// BEAM 152240
Value w17867(const Call& c) { Globals& G = *now_; (void)c;      
return Value(G.BEAM2_4721);
}
// rings2 153312
Value w18013(const Call& c) { Globals& G = *now_; (void)c;     Value m3_97170 = c[0]; Value t_97171 = c[1]; 
if (truthy(({ const Value t246431 = m3_97170; !truthy(t246431) ? t246431 : Value(less(t_97171, Value(3.4), 0)); }))) {
(void)({ const Value t246434 = ({ Obj* t246432 = object(2); copyInto(t246432, get(m3_97170, NM(614), SITE(160599))); t246432->put(NM(69), listed({Value(0.24), add(Value(0.08), ({ const Value t246433[] = {t_97171, G.RING_4769, Value(0.1)}; call(G.blow2_4689, undefined, t246433, uint32_t(3)); }))})); Value{t246432}; }); set(m3_97170, NM(614), t246434, SITE(160600)); t246434; });
}
return m3_97170;
}
// at 153418
Value w18050(const Call& c) { (void)c;   const Value h4_97248 = c.fn->held_()[0]; const Value k_97247 = c.fn->held_()[1];  Value t_97250 = c[0]; 
return made(SHAPE(2498), {({ const Value t246704 = h4_97248; ({ const Value t246705[] = {t_97250}; invoke(t246704, NM(6), SITE(160785), t246705, uint32_t(1)); }); }), listed({({ const Value t246706 = k_97247; ({ const Value t246707[] = {t_97250}; invoke(t246706, NM(6), SITE(160786), t246707, uint32_t(1)); }); })})});
}
// LOW 153494
Value w18095(const Call& c) { Globals& G = *now_; (void)c;      
return Value(G.LOW11_4782);
}
// function 155439
Value w18344(const Call& c) { (void)c;     Value p_97890 = c[0]; 
return ({ const Value t248604 = p_97890; ({ const Value t248605[] = {Value(0.0), Value(0.0), Value(1.1), listed({Value(170.0), Value(190.0), Value(204.0)}), Value(0.1), Value(0.3)}; invoke(t248604, NM(288), SITE(162128), t248605, uint32_t(6)); }); });
}
// screen4 155509
Value w18353(const Call& c) { Globals& G = *now_; (void)c;     Value G15_97937 = c[0]; 
return ({ const Value t248730 = G.screens_4867; const Value t248731 = get(G15_97937, NM(92), SITE(162177)); Value t248729 = element(t248730, t248731); if (!truthy(t248729)) { t248729 = ({ const Value t248732 = Value(function(w18354, "", 0, {G15_97937}, 2)); call(t248732, undefined, nullptr, uint32_t(0)); }); put(t248730, t248731, t248729); } t248729; });
}
// side6 156399
Value w18428(const Call& c) { (void)c;     Value G15_98126 = c[0]; 
return Value((truthy(get(G15_98126, NM(530), SITE(162373))) ? (-1.0) : 1.0));
}
// function 157202
Value w18512(const Call& c) { Globals& G = *now_; (void)c;     Value c2_98335 = c[0]; 
const Value t249460 = c2_98335; needObject(t249460); Value P14_98336 = get(t249460, NM(614), SITE(162706)); Value w_98337 = ({ const Value t249461[] = {TX(2785), Value((num(get(P14_98336, NM(37), SITE(162707))) - 0.4)), made(SHAPE(871), {made(SHAPE(470), {Value(1.0)})})}; construct(G.Way2_4691, t249461, uint32_t(3)); }); double a2_98338 = (num(get(P14_98336, NM(110), SITE(162708))) - 0.5); Value h4_98339 = ({ const Value t249462[] = {TX(2787), get(P14_98336, NM(426), SITE(162709))}; construct(G.Way2_4691, t249462, uint32_t(2)); }); Value k_98340 = ({ const Value t249463[] = {TX(935), Value((num(get(P14_98336, NM(37), SITE(162710))) - 0.4)), made(SHAPE(902), {Value(9.5), Value(1.0), made(SHAPE(470), {Value(1.0)})})}; construct(G.Way2_4691, t249463, uint32_t(3)); });
(void)({ const Value t249466 = ({ const Value t249464 = w_98337; ({ const Value t249465[] = {Value(a2_98338), Value(0.95)}; invoke(t249464, NM(900), SITE(162711), t249465, uint32_t(2)); }); }); ({ const Value t249467[] = {Value(1.0)}; invoke(t249466, NM(625), SITE(162712), t249467, uint32_t(1)); }); });
Value t0_98341 = get(w_98337, NM(104), SITE(162713));
(void)({ const Value t249472 = ({ const Value t249470 = ({ const Value t249468 = w_98337; ({ const Value t249469[] = {TX(665), Value(2.6), made(SHAPE(101), {TX(614), TX(3712)})}; invoke(t249468, NM(904), SITE(162714), t249469, uint32_t(3)); }); }); ({ const Value t249471[] = {Value((num(get(P14_98336, NM(37), SITE(162715))) - 0.5)), Value(1.05)}; invoke(t249470, NM(900), SITE(162716), t249471, uint32_t(2)); }); }); ({ const Value t249473[] = {Value(1.0)}; invoke(t249472, NM(65), SITE(162717), t249473, uint32_t(1)); }); });
Value n0_98342 = add(t0_98341, Value(2.6));
(void)({ const double t249475 = ({ Value t249474 = get(k_98340, NM(104), SITE(162718)); Jmax(num(t249474), num(add(get(w_98337, NM(104), SITE(162719)), Value(0.3)))); }); set(k_98340, NM(104), Value(t249475), SITE(162720)); t249475; });
(void)({ Value t249477 = get(k_98340, NM(117), SITE(162722)); ({ const Value t249476 = listed({Value(0.0), Value((num(get(P14_98336, NM(37), SITE(162721))) - 0.4)), TX(51), made(SHAPE(883), {Value(1.0)})}); put(t249477, Value(0.0), t249476); t249476; }); });
(void)({ const Value t249482 = ({ const Value t249480 = ({ const Value t249478 = k_98340; ({ const Value t249479[] = {Value(a2_98338), Value(0.62), made(SHAPE(98), {TX(617)})}; invoke(t249478, NM(900), SITE(162723), t249479, uint32_t(3)); }); }); ({ const Value t249481[] = {Value((num(get(P14_98336, NM(37), SITE(162724))) - 0.5)), Value(1.3), made(SHAPE(98), {TX(617)})}; invoke(t249480, NM(900), SITE(162725), t249481, uint32_t(3)); }); }); ({ const Value t249483[] = {Value(1.0)}; invoke(t249482, NM(65), SITE(162726), t249483, uint32_t(1)); }); });
(void)({ const Value t249494 = ({ const Value t249492 = ({ const Value t249490 = ({ const Value t249488 = ({ const Value t249486 = ({ const Value t249484 = h4_98339; ({ const Value t249485[] = {Value((num(t0_98341) - 0.6))}; invoke(t249484, NM(917), SITE(162727), t249485, uint32_t(1)); }); }); ({ const Value t249487[] = {Value((-1.0))}; invoke(t249486, NM(625), SITE(162728), t249487, uint32_t(1)); }); }); ({ const Value t249489[] = {TX(753), Value(3.4)}; invoke(t249488, NM(904), SITE(162729), t249489, uint32_t(2)); }); }); ({ const Value t249491[] = {TX(460), Value(1.6)}; invoke(t249490, NM(904), SITE(162730), t249491, uint32_t(2)); }); }); ({ const Value t249493[] = {TX(932), Value(2.0)}; invoke(t249492, NM(904), SITE(162731), t249493, uint32_t(2)); }); }); invoke(t249494, NM(65), SITE(162732), nullptr, uint32_t(0)); });
return made(SHAPE(2487), {Value(({ Value t249495 = get(k_98340, NM(104), SITE(162733)); Jmax(num(t249495), num(get(h4_98339, NM(104), SITE(162734)))); })), listed({listed({add(t0_98341, Value(0.5)), TX(2787), TX(16348)})}), Value(array()), Value(function(w18513, "at", 1, {w_98337, k_98340, t0_98341, Value(a2_98338), P14_98336, h4_98339}, 0))});
}
// function 157313
Value w18544(const Call& c) { Globals& G = *now_; (void)c;   const Value m3_98438 = c.fn->held_()[0]; const double a2_98432 = num(c.fn->held_()[1]);  Value p_98439 = c[0]; 
bool low9_98440 = (equal(get(m3_98438, NM(95), SITE(162947)), TX(780)) && ({ Value t249773 = get(m3_98438, NM(93), SITE(162948)); equal(t249773, ({ 0.0; undefined; })); })); Value hx7_98441 = ({ Value t249775 = get(m3_98438, NM(0), SITE(162949)); add(t249775, Value(((low9_98440 ? 0.3 : 0.02) * num(({ const Value t249774 = get(m3_98438, NM(96), SITE(162950)); truthy(t249774) ? t249774 : Value(1.0); }))))); }); double hy2_98442 = (low9_98440 ? 0.4 : 0.82);
(void)({ const Value t249776 = p_98439; ({ const Value t249777[] = {listed({listed({Value((a2_98432 + 0.02)), Value(0.34)}), listed({({ const Value t249778[] = {Value(a2_98432), hx7_98441, Value(0.5)}; call(G.mix28_4932, undefined, t249778, uint32_t(3)); }), Value(({ Value t249780 = ({ const Value t249779[] = {Value(0.34), Value(hy2_98442), Value(0.5)}; call(G.mix28_4932, undefined, t249779, uint32_t(3)); }); (num(t249780) - Jmin(0.05, ((num(hx7_98441) - a2_98432) * 0.02))); }))}), listed({hx7_98441, Value(hy2_98442)})}), TX(3767), Value(0.018)}; invoke(t249776, NM(168), SITE(162951), t249777, uint32_t(3)); }); });
(void)({ const Value t249781 = p_98439; ({ const Value t249782[] = {Value((num(hx7_98441) - 0.035)), Value((hy2_98442 - 0.03)), Value(0.07), Value(0.065), TX(2598), Value(1.0), Value(0.01)}; invoke(t249781, NM(108), SITE(162952), t249782, uint32_t(7)); }); });
(void)({ const Value t249783 = p_98439; ({ const Value t249784[] = {Value((a2_98432 - 0.02)), Value(0.3), Value(0.05), Value(0.08), TX(2598)}; invoke(t249783, NM(108), SITE(162953), t249784, uint32_t(5)); }); });
return undefined;
}
// function 157329
Value w18548(const Call& c) { Globals& G = *now_; (void)c;   const Value t_98449 = c.fn->held_()[0]; const Value t0_98447 = c.fn->held_()[1]; const bool shut3_98451 = truthy(c.fn->held_()[2]);  Value p2_98453 = c[0]; 
return ({ const Value t249803[] = {p2_98453, made(SHAPE(2554), {Value((less(t_98449, Value((num(t0_98447) - 0.5)), 1) && !shut3_98451)), Value((less(t_98449, add(t0_98447, Value(1.0)), 1) ? 1.0 : 0.0))})}; call(G.torquecase_1391, undefined, t249803, uint32_t(2)); });
}
// function 158102
Value w18656(const Call& c) { (void)c;      
return Value(0.22);
}
// function 158338
Value w18689(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value s2_98802 = c.fn->held_()[0];   
return ({ Value t251064 = get(s2_98802, NM(104), SITE(164157)); add(t251064, get(self, NM(3849), SITE(164158))); });
}
// function 158580
Value w18739(const Call& c) { (void)c;   const Value G15_98898 = c.fn->held_()[0]; const double up6_98906 = num(c.fn->held_()[1]);  Value p2_98958 = c[0]; 
return f5096(p2_98958, G15_98898, Value(up6_98906), Value(true));
}
// engine 158897
Value w18807(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value next3_99129 = c.fn->held_()[0]; const Value c2_99135 = c.fn->held_()[1];  Value on13_99151 = c[0]; 
return ({ Value t252198; t252198 = ({ const Value t252199 = get(self, NM(3402), SITE(165285)); const Value t252200 = get(t252199, NM(1919), SITE(165286)); if (t252200.none()) goto L252197; ({ const Value t252201[] = {(truthy(on13_99151) ? f4914(next3_99129, c2_99135) : null)}; call(t252200, t252199, t252201, uint32_t(1)); }); }); L252197: t252198; });
}
// won 159450
Value w18888(const Call& c) { Globals& G = *now_; (void)c;     Value d_99358 = c[0]; 
return made(SHAPE(2519), {({ Value t252581 = made(SHAPE(2600), {TX(16494), glue({({ const Value t252580 = get(d_99358, NM(2008), SITE(165595)); truthy(t252580) ? t252580 : TX(16495); }), TX(16496)}), TX(16497)}); element(t252581, get(d_99358, NM(9), SITE(165596))); }), (equal(get(d_99358, NM(9), SITE(165597)), TX(3116)) ? listed({({ const Value t252582[] = {d_99358, made(SHAPE(2599), {TX(3202), Value(15.0), Value(0.0), Value(function(w18889, "play", 1, {d_99358}, 2))})}; call(G.at13_5031, undefined, t252582, uint32_t(2)); }), ({ const Value t252583[] = {d_99358, made(SHAPE(2599), {TX(3202), Value(15.6), Value(0.0), Value(function(w18890, "play", 1, {d_99358}, 2))})}; call(G.at13_5031, undefined, t252583, uint32_t(2)); })}) : listed({({ const Value t252584[] = {d_99358, made(SHAPE(2599), {TX(3202), Value(18.4), Value(0.0), Value(function(w18891, "play", 1, {d_99358}, 2))})}; call(G.at13_5031, undefined, t252584, uint32_t(2)); }), ({ const Value t252585[] = {d_99358, made(SHAPE(2599), {TX(3202), Value(18.6), Value(0.0), Value(function(w18892, "play", 1, {d_99358}, 2))})}; call(G.at13_5031, undefined, t252585, uint32_t(2)); })}))});
}
// tractor 159736
Value w18943(const Call& c) { Globals& G = *now_; (void)c;     Value p_99499 = c[0]; Value t252952 = c[1]; if (t252952.undef()) t252952 = Value(object()); Value o_99500 = t252952; 
Value red_99501 = ({ const Value t252953 = get(o_99500, NM(1080), SITE(165891)); truthy(t252953) ? t252953 : TX(16513); }); Value cream_99502 = TX(16514);
(void)({ const Value t252954 = p_99499; ({ const Value t252955[] = {listed({listed({Value(0.1), Value(0.55)}), listed({Value(2.2), Value(0.55)}), listed({Value(2.25), Value(0.8)}), listed({Value(0.1), Value(0.85)})}), TX(5449)}; invoke(t252954, NM(584), SITE(165892), t252955, uint32_t(2)); }); });
(void)({ const Value t252956 = p_99499; ({ const Value t252957[] = {TX(16515), red_99501}; invoke(t252956, NM(768), SITE(165893), t252957, uint32_t(2)); }); });
(void)({ const Value t252958 = p_99499; ({ const Value t252959[] = {TX(16516), TX(4386)}; invoke(t252958, NM(768), SITE(165894), t252959, uint32_t(2)); }); });
for (Walk t252960(listed({Value(0.86), Value(0.97), Value(1.08)})); t252960.next();) { Value y_99509 = t252960.now();
(void)({ const Value t252961 = p_99499; ({ const Value t252962[] = {listed({listed({Value(1.1), y_99509}), listed({Value(2.05), y_99509})}), TX(16517), Value(0.03)}; invoke(t252961, NM(168), SITE(165895), t252962, uint32_t(3)); }); });
}
(void)({ const Value t252963 = p_99499; ({ const Value t252964[] = {listed({listed({Value(1.5), Value(1.3)}), listed({Value(1.5), Value(1.98)})}), TX(5449), Value(0.07)}; invoke(t252963, NM(223), SITE(165896), t252964, uint32_t(3)); }); });
(void)({ const Value t252965 = p_99499; ({ const Value t252966[] = {listed({listed({Value(0.62), Value(1.3)}), listed({Value(0.36), Value(1.62)})}), TX(4386), Value(0.04)}; invoke(t252965, NM(223), SITE(165897), t252966, uint32_t(3)); }); });
(void)({ const Value t252967 = p_99499; ({ const Value t252968[] = {listed({listed({Value(0.22), Value(1.5)}), listed({Value(0.5), Value(1.74)})}), G.INK17_5044, Value(0.05)}; invoke(t252967, NM(168), SITE(165898), t252968, uint32_t(3)); }); });
(void)({ const Value t252969 = p_99499; ({ const Value t252970[] = {TX(16518), TX(4386)}; invoke(t252969, NM(768), SITE(165899), t252970, uint32_t(2)); }); });
(void)({ const Value t252971 = p_99499; ({ const Value t252972[] = {listed({listed({Value((-0.38)), Value(1.2)}), listed({Value((-0.44)), Value(1.5)})}), TX(4386), Value(0.06)}; invoke(t252971, NM(168), SITE(165900), t252972, uint32_t(3)); }); });
(void)f18944(0.0, 0.72, 16.0, p_99499, cream_99502, red_99501, o_99500);
(void)f18944(2.05, 0.4, 12.0, p_99499, cream_99502, red_99501, o_99500);
(void)({ const Value t252973 = p_99499; ({ const Value t252974[] = {TX(16519), red_99501}; invoke(t252973, NM(768), SITE(165901), t252974, uint32_t(2)); }); });
(void)({ const Value t252975 = p_99499; ({ const Value t252976[] = {Value(2.5), Value(1.2), Value(0.09), TX(16520)}; invoke(t252975, NM(94), SITE(165902), t252976, uint32_t(4)); }); });
return undefined;
}
// base 159764
Value w18947(const Call& c) { Globals& G = *now_; (void)c;     Value p_99511 = c[0]; Value b_99512 = c[1]; 
Value R3_99513 = ({ const Value t252989[] = {Value(23.0)}; call(G.rng7_5049, undefined, t252989, uint32_t(1)); });
(void)({ const Value t252990[] = {p_99511, b_99512}; call(G.sky_5060, undefined, t252990, uint32_t(2)); });
for (Walk t252991(listed({listed({Value((-9.6)), Value(3.6), Value(2.7), TX(16523), Value(1.5)}), listed({Value((-5.4)), Value(3.4), Value(2.3), TX(16524), Value(1.7)}), listed({Value(2.2), Value(4.0), Value(2.6), TX(16525), Value(1.8)}), listed({Value(7.2), Value(3.2), Value(2.4), TX(16526), Value(1.6)})})); t252991.next();) { const Value t252992 = listOf(t252991.now()); Value a2_99514 = element(t252992, 0.0); Value w_99515 = element(t252992, 1.0); Value h4_99516 = element(t252992, 2.0); Value c2_99517 = element(t252992, 3.0); Value r_99518 = element(t252992, 4.0);
{
(void)({ const Value t252993 = p_99511; ({ const Value t252994[] = {a2_99514, Value(0.0), w_99515, h4_99516, c2_99517, Value(0.0)}; invoke(t252993, NM(108), SITE(165909), t252994, uint32_t(6)); }); });
(void)({ const Value t252995 = p_99511; ({ const Value t252996[] = {listed({listed({Value((num(a2_99514) - 0.25)), Value((num(h4_99516) - 0.05))}), listed({add(a2_99514, Value((num(w_99515) * 0.5))), add(h4_99516, r_99518)}), listed({add(add(a2_99514, w_99515), Value(0.25)), Value((num(h4_99516) - 0.05))})}), TX(16527), Value(0.0)}; invoke(t252995, NM(584), SITE(165910), t252996, uint32_t(3)); }); });
(void)({ const Value t252997 = p_99511; ({ const Value t252998[] = {add(a2_99514, Value((num(w_99515) * 0.68))), add(h4_99516, Value((num(r_99518) * 0.35))), Value(0.34), Value((num(r_99518) * 0.75)), TX(16528), Value(0.0)}; invoke(t252997, NM(108), SITE(165911), t252998, uint32_t(6)); }); });
for (Walk t252999(listed({listed({Value(0.16), Value(0.95)}), listed({Value(0.62), Value(0.95)})})); t252999.next();) { const Value t253000 = listOf(t252999.now()); Value u_99519 = element(t253000, 0.0); Value y_99520 = element(t253000, 1.0);
(void)({ const Value t253001 = p_99511; ({ const Value t253002[] = {add(a2_99514, Value((num(w_99515) * num(u_99519)))), Value((num(h4_99516) * 0.32)), Value(0.62), Value((num(y_99520) * 0.8)), TX(16529), Value(0.0)}; invoke(t253001, NM(108), SITE(165912), t253002, uint32_t(6)); }); });
}
}
}
(void)({ const Value t253003 = p_99511; ({ const Value t253004[] = {element(b_99512, 0.0), Value(0.0), Value(({ Value t253005 = element(b_99512, 1.0); (num(t253005) - num(element(b_99512, 0.0))); })), Value(1.0), TX(16530), Value(0.0)}; invoke(t253003, NM(108), SITE(165913), t253004, uint32_t(6)); }); });
{ Value a2_99521 = element(b_99512, 0.0);
for (; ({ Value t253007 = a2_99521; less(t253007, element(b_99512, 1.0), 0); }); (void)(a2_99521 = add(a2_99521, Value(0.2)))) {
{
(void)({ const Value t253008 = p_99511; ({ const Value t253009[] = {a2_99521, Value(({ double t253010 = (1.0 + (0.07 * std::sin((num(a2_99521) * 3.0)))); (t253010 + (0.06 * num(call(R3_99513, undefined, nullptr, uint32_t(0))))); })), Value(0.2), ({ Value t253011 = listed({TX(16530), TX(16531), TX(16532)}); element(t253011, double(i32((num(call(R3_99513, undefined, nullptr, uint32_t(0))) * 3.0)) | i32(0.0))); }), Value(0.0)}; invoke(t253008, NM(94), SITE(165914), t253009, uint32_t(5)); }); });
}
} }
{ double i_99522 = 0.0;
for (; ({ double t253014 = i_99522; (t253014 < (({ Value t253013 = element(b_99512, 1.0); (num(t253013) - num(element(b_99512, 0.0))); }) * 14.0)); }); (i_99522 = (i_99522 + 1.0))) {
(void)({ const Value t253015 = p_99511; ({ const Value t253016[] = {({ const Value t253017[] = {element(b_99512, 0.0), element(b_99512, 1.0), call(R3_99513, undefined, nullptr, uint32_t(0))}; call(G.mix34_5046, undefined, t253017, uint32_t(3)); }), Value((0.1 + (num(call(R3_99513, undefined, nullptr, uint32_t(0))) * 0.95))), Value((0.05 + (0.05 * num(call(R3_99513, undefined, nullptr, uint32_t(0)))))), (less(call(R3_99513, undefined, nullptr, uint32_t(0)), Value(0.5), 0) ? TX(16533) : TX(16534)), Value(0.0)}; invoke(t253015, NM(94), SITE(165915), t253016, uint32_t(5)); }); });
} }
(void)({ const Value t253018[] = {p_99511, b_99512, Value(0.12), TX(16535), TX(16536), R3_99513, Value(16.0)}; call(G.wet5_5061, undefined, t253018, uint32_t(7)); });
(void)({ const Value t253019[] = {p_99511, listed({listed({Value((-1.4)), Value((-0.7)), Value(0.8)}), listed({Value(2.6), Value((-1.2)), Value(1.1)}), listed({Value((-5.2)), Value((-0.9)), Value(1.0)})})}; call(G.pools3_5062, undefined, t253019, uint32_t(2)); });
(void)({ const Value t253020[] = {p_99511, Value((-1.55)), Value(0.0), Value(6.2), R3_99513}; call(G.tree4_5063, undefined, t253020, uint32_t(5)); });
if (less(element(b_99512, 0.0), Value((-7.0)), 0)) {
(void)({ const Value t253021[] = {p_99511, Value((-7.9)), Value(0.0), Value(5.0), R3_99513}; call(G.tree4_5063, undefined, t253021, uint32_t(5)); });
}
(void)({ const Value t253022 = p_99511; ({ const Value t253023[] = {listed({listed({Value(1.55), Value(0.0)}), listed({Value(1.55), Value(4.1)})}), TX(1619), Value(0.09)}; invoke(t253022, NM(223), SITE(165916), t253023, uint32_t(3)); }); });
(void)({ const Value t253024 = p_99511; ({ const Value t253025[] = {listed({listed({Value(1.55), Value(4.1)}), listed({Value(1.5), Value(4.25)}), listed({Value(1.0), Value(4.32)})}), TX(1619), Value(0.06)}; invoke(t253024, NM(223), SITE(165917), t253025, uint32_t(3)); }); });
(void)({ const Value t253026 = p_99511; ({ const Value t253027[] = {TX(16537), TX(16538)}; invoke(t253026, NM(768), SITE(165918), t253027, uint32_t(2)); }); });
for (Walk t253028(listed({Value(0.55), Value(1.05)})); t253028.next();) { Value y_99523 = t253028.now();
(void)({ const Value t253029 = p_99511; ({ const Value t253030[] = {listed({listed({element(b_99512, 0.0), Value((num(y_99523) - 0.15))}), listed({element(b_99512, 1.0), Value((num(y_99523) - 0.15))})}), TX(16539), Value(0.05)}; invoke(t253029, NM(168), SITE(165919), t253030, uint32_t(3)); }); });
}
{ double a2_99524 = std::ceil(num(element(b_99512, 0.0)));
for (; ({ double t253032 = a2_99524; less(Value(t253032), element(b_99512, 1.0), 0); }); (void)(a2_99524 = (a2_99524 + 1.5))) {
(void)({ const Value t253033 = p_99511; ({ const Value t253034[] = {Value(a2_99524), Value((-0.1)), Value(0.1), Value(1.15), TX(16539), Value(1.0)}; invoke(t253033, NM(108), SITE(165920), t253034, uint32_t(6)); }); });
} }
return undefined;
}
// function 160410
Value w19027(const Call& c) { (void)c;     Value t_99887 = c[0]; Value n3_99888 = c[1]; 
return listed({listed({Value((num(t_99887) - 0.45)), TX(684), Value((-3.0)), Value((0.3 + (num(n3_99888) * 0.1))), Value(0.0)}), listed({t_99887, TX(1203), Value((-3.0)), Value((0.15 + (num(n3_99888) * 0.16))), Value(0.6)})});
}
// wob 161020
Value f19082(double v_100173, Value V3_100143, Value r_100168, Box* j_100166, double s2_100146) { 
return ({ Value t254890 = ({ Value t254886 = get(V3_100143, NM(0), SITE(167362)); add(t254886, Value(({ Value t254885 = ({ const Value t254884[] = {Value(1.0)}; call(r_100168, undefined, t254884, uint32_t(1)); }); (num(t254885) * num(get(V3_100143, NM(30), SITE(167363)))); }))); }); add(t254890, Value((({ double t254889 = (2.6 * std::sin(({ double t254887 = ((v_100173 * num(get(V3_100143, NM(167), SITE(167364)))) * 0.021); (t254887 + (num(j_100166->v) * 2.0)); }))); (t254889 + (1.1 * std::sin(num(({ double t254888 = ((v_100173 * num(get(V3_100143, NM(167), SITE(167365)))) * 0.057); add(Value(t254888), j_100166->v); }))))); }) * s2_100146))); });
}
// sheets 161506
Value w19164(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value high4_100470 = c[0]; Value low9_100471 = c[1]; 
double d_100472 = Jmin(2.0, num(({ const Value t255501 = get(self, NM(2399), SITE(167768)); truthy(t255501) ? t255501 : Value(1.0); }))); Value w_100473 = get(self, NM(30), SITE(167769)); double h4_100474 = Jround((num(w_100473) * num(high4_100470)));
(void)({ Value t255503 = get(self, NM(110), SITE(167770)); ({ const double t255502 = Jround((num(w_100473) * d_100472)); set(t255503, NM(51), Value(t255502), SITE(167771)); t255502; }); });
(void)({ const double t255504 = Jround((h4_100474 * d_100472)); set(get(self, NM(110), SITE(167772)), NM(344), Value(t255504), SITE(167773)); t255504; });
(void)({ const double t255505 = (num(w_100473) * d_100472); set(self, NM(117), Value(t255505), SITE(167774)); t255505; });
(void)({ const double t255507 = ({ Value t255506 = get(get(self, NM(110), SITE(167775)), NM(344), SITE(167776)); (num(t255506) - (num(low9_100471) * num(get(self, NM(117), SITE(167777))))); }); set(self, NM(611), Value(t255507), SITE(167778)); t255507; });
(void)({ const Value t255508 = f19165(w_100473, d_100472, h4_100474); set(self, NM(67), t255508, SITE(167779)); t255508; });
(void)({ const Value t255509 = f19165(w_100473, d_100472, h4_100474); set(self, NM(241), t255509, SITE(167780)); t255509; });
return listed({get(self, NM(67), SITE(167781)), get(self, NM(241), SITE(167782)), Value(d_100472)});
}
// stacks 161722
Value w19193(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_100585 = c[0]; Value q2_100586 = c[1]; 
double many4_100587 = Jmin(3.0, std::floor((num(get(q2_100586, NM(2230), SITE(168036))) / 10.0))); double few_100588 = Jmod(num(get(q2_100586, NM(2230), SITE(168037))), 10.0);
{ double i_100589 = 0.0;
for (; (i_100589 < many4_100587); (i_100589 = (i_100589 + 1.0))) {
{
if (!truthy(i_100589)) {
(void)({ const Value t255854 = p_100585; ({ const Value t255855[] = {Value(0.295), Value(0.0), Value(function(w19194, "", 1, {}, 2))}; invoke(t255854, NM(410), SITE(168038), t255855, uint32_t(3)); }); });
}
(void)({ const Value t255856 = self; ({ const Value t255857[] = {p_100585, Value((0.295 + ((num(({ const Value t255858[] = {Value(4.0), Value(i_100589)}; call(G.hash_29, undefined, t255858, uint32_t(2)); })) - 0.5) * 0.012))), Value((i_100589 * 0.07))}; invoke(t255856, NM(923), SITE(168039), t255857, uint32_t(3)); }); });
}
} }
for (Walk t255859(listed({listed({Value(0.6), Value(5.0), Value(Jmax(0.0, (few_100588 - 5.0)))}), listed({Value((0.53 - ((few_100588 > 5.0) ? 0.085 : 0.0))), Value(0.0), Value(Jmin(5.0, few_100588))})})); t255859.next();) { const Value t255860 = listOf(t255859.now()); Value a2_100591 = element(t255860, 0.0); Value f3_100592 = element(t255860, 1.0); Value n3_100593 = element(t255860, 2.0);
{
if (truthy(n3_100593)) {
(void)({ const Value t255861 = p_100585; ({ const Value t255862[] = {a2_100591, Value(0.0), Value(function(w19195, "", 1, {}, 2))}; invoke(t255861, NM(410), SITE(168040), t255862, uint32_t(3)); }); });
}
{ double i_100595 = 0.0;
for (; less(Value(i_100595), n3_100593, 0); (i_100595 = (i_100595 + 1.0))) {
(void)({ const Value t255864 = self; ({ const Value t255865[] = {p_100585, add(a2_100591, Value(((num(({ const Value t255866[] = {Value(3.0), add(Value(i_100595), f3_100592)}; call(G.hash_29, undefined, t255866, uint32_t(2)); })) - 0.5) * 0.012))), Value((i_100595 * 0.021)), add(Value(i_100595), f3_100592)}; invoke(t255864, NM(129), SITE(168041), t255865, uint32_t(4)); }); });
} }
}
}
return undefined;
}
// held 161787
Value w19205(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_100622 = c[0]; Value a2_100623 = c[1]; Value t255963 = c[2]; if (t255963.undef()) t255963 = Value(0.0); Value off3_100624 = t255963; 
if (!equal(Value(kindOf(get(a2_100623, NM(479), SITE(168114)))), TX(1737))) {
return undefined;
}
{ Box* i_100625 = box(Value(0.0));
for (bool t255964 = false;; t255964 = true) { if (t255964) { i_100625 = box(i_100625->v); (i_100625->v = Value((num(i_100625->v) + 1.0)));
 } if (!({ Value t255965 = i_100625->v; less(t255965, get(a2_100623, NM(479), SITE(168115)), 0); })) break;
(void)({ const Value t255966 = p_100622; ({ const Value t255967[] = {({ Value t255969 = add(get(a2_100623, NM(0), SITE(168116)), off3_100624); add(t255969, Value((({ Value t255968 = i_100625->v; (num(t255968) - ((num(get(a2_100623, NM(479), SITE(168117))) - 1.0) / 2.0)); }) * 0.007))); }), add(get(a2_100623, NM(33), SITE(168118)), Value(0.006)), Value(function(w19206, "", 1, {Value(reinterpret_cast<uint64_t>(i_100625), 0), self}, 2)), Value((({ Value t255970 = i_100625->v; (num(t255970) - ((num(get(a2_100623, NM(479), SITE(168119))) - 1.0) / 2.0)); }) * 0.11))}; invoke(t255966, NM(410), SITE(168120), t255967, uint32_t(4)); }); });
} }
return undefined;
}
// function 161958
Value w19224(const Call& c) { Globals& G = *now_; (void)c;   const Value b_100690 = c.fn->held_()[0];  Value p_100696 = c[0]; 
return ({ const Value t256185 = get(G.PLACES7_5095, NM(2801), SITE(168248)); ({ const Value t256186[] = {p_100696, b_100690}; invoke(t256185, NM(67), SITE(168249), t256186, uint32_t(2)); }); });
}
// long2 162197
Value w19253(const Call& c) { Globals& G = *now_; (void)c;     Value q2_100861 = c[0]; 
return lengthOf(({ Value t256496 = G.ART_1168; element(t256496, get(q2_100861, NM(92), SITE(168455))); }), SITE(168456));
}
// lock 162952
Value w19374(const Call& c) { (void)c;     Value q2_101254 = c[0]; 
return made(SHAPE(2661), {Value(5.0), Value(0.2), Value(8.4), listed({Value(54.0), Value(60.0), Value(84.0)}), listed({listed({Value(0.0), TX(4277), Value((-10.0)), Value(0.7), Value(0.3)}), listed({Value(0.5), TX(4264), Value((-3.0)), Value(0.3)}), listed({Value(3.4), TX(4272), Value((-9.0)), Value(0.5)}), listed({Value(6.6), TX(4235), Value((-17.0)), Value(0.9), Value(0.95)})}), Value(function(w19375, "torch", 1, {}, 2)), Value(function(w19376, "back", 3, {}, 2)), Value(function(w19379, "live", 0, {}, 2))});
}
// function 163226
Value w19420(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_101377 = c.fn->held_()[0];  Value p2_101378 = c[0]; 
return ({ const Value t257859[] = {p2_101378, made(SHAPE(568), {c2_101377})}; call(G.mug_1372, undefined, t257859, uint32_t(2)); });
}
// function 163253
Value w19426(const Call& c) { Globals& G = *now_; (void)c;   const Value t_101382 = c.fn->held_()[0];  Value p2_101391 = c[0]; 
(void)({ const Value t257908 = p2_101391; ({ const Value t257909[] = {Value((-0.09)), Value(0.018), Value(0.18), Value(0.075), TX(1721), G.INK21_5172, Value(0.012)}; invoke(t257908, NM(108), SITE(168993), t257909, uint32_t(7)); }); });
(void)({ const Value t257910 = p2_101391; ({ const Value t257911[] = {Value((less(t_101382, Value(4.7), 0) ? (-0.085) : 0.035)), Value(0.05), Value(0.05), Value(0.032), TX(16052), Value(0.0)}; invoke(t257910, NM(108), SITE(168994), t257911, uint32_t(6)); }); });
for (Walk t257912(listed({Value((-0.055)), Value(0.055)})); t257912.next();) { Value a2_101392 = t257912.now();
(void)({ const Value t257913 = p2_101391; ({ const Value t257914[] = {a2_101392, Value(0.018), Value(0.018), TX(1693)}; invoke(t257913, NM(94), SITE(168995), t257914, uint32_t(4)); }); });
}
return undefined;
}
// function 165119
Value w19719(const Call& c) { Globals& G = *now_; (void)c;     Value p2_102253 = c[0]; 
(void)({ const Value t260158 = p2_102253; ({ const Value t260159[] = {Value((-0.07)), Value(0.0), Value(0.14), Value(0.2), TX(3928), G.INK22_5224, Value(0.02)}; invoke(t260158, NM(108), SITE(170081), t260159, uint32_t(7)); }); });
(void)({ const Value t260160 = p2_102253; ({ const Value t260161[] = {Value((-0.05)), Value(0.04), Value(0.1), Value(0.12), TX(17516), G.INK22_5224, Value(0.01)}; invoke(t260160, NM(108), SITE(170082), t260161, uint32_t(7)); }); });
(void)({ const Value t260162 = p2_102253; ({ const Value t260163[] = {Value(0.0), Value(0.2), Value(0.05), Value(0.0), Value(M_PI), G.INK22_5224, Value(0.012)}; invoke(t260162, NM(158), SITE(170083), t260163, uint32_t(7)); }); });
return undefined;
}
// function 165334
Value w19762(const Call& c) { Globals& G = *now_; (void)c;     Value p2_102393 = c[0]; 
return ({ const Value t260549 = p2_102393; ({ const Value t260550[] = {Value(0.0), Value(0.0), Value(0.5), Value(0.26), TX(17581), G.INK22_5224, Value(0.0), Value(0.004)}; invoke(t260549, NM(108), SITE(170258), t260550, uint32_t(8)); }); });
}
// function 165604
Value w19819(const Call& c) { Globals& G = *now_; (void)c;     Value p_102571 = c[0]; Value w_102572 = c[1]; Value h4_102573 = c[2]; 
(void)({ const Value t260967[] = {p_102571, w_102572, h4_102573, TX(17400), TX(17639)}; call(G.night10_5191, undefined, t260967, uint32_t(5)); });
for (Walk t260968(listed({listed({Value(0.1), Value(0.7), Value(0.06)}), listed({Value(0.62), Value(0.8), Value(0.04)}), listed({Value(0.58), Value(0.3), Value(0.07)})})); t260968.next();) { const Value t260969 = listOf(t260968.now()); Value a2_102574 = element(t260969, 0.0); Value b_102575 = element(t260969, 1.0); Value r_102576 = element(t260969, 2.0);
(void)({ const Value t260970 = p_102571; ({ const Value t260971[] = {a2_102574, Value((num(h4_102573) * num(b_102575))), r_102576, TX(17640), Value(0.0)}; invoke(t260970, NM(94), SITE(170465), t260971, uint32_t(5)); }); });
}
return undefined;
}
// function 166301
Value w19947(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value el2_102856 = c.fn->held_()[0];   
return ({ const bool t261880 = !truthy(get(el2_102856, NM(933), SITE(171243))); !t261880 ? Value(t261880) : ({ const Value t261879 = self; invoke(t261879, NM(3845), SITE(171244), nullptr, uint32_t(0)); }); });
}
// hint 166668
Value w20003(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value t_102980 = ({ Arr* t262455 = array(2); t262455->push(get(self, NM(64), SITE(171914))); spread(t262455, get(self, NM(6), SITE(171915))); const Value t262455r = call(G.hint_6479, undefined, t262455->a, uint32_t(t262455->n)); keep(t262455); t262455r; });
return (truthy(t_102980) ? glue({TX(17782), ({ const Value t262456[] = {t_102980}; call(G.h3_5297, undefined, t262456, uint32_t(1)); }), TX(4684)}) : TX(26));
}
// function 166697
Value w20012(const Call& c) { Globals& G = *now_; (void)c;     const Value t262508 = listOf(c[0]); Value a2_103001 = element(t262508, 0.0); Value b_103002 = element(t262508, 1.0); 
return glue({TX(17714), ({ const Value t262509[] = {a2_103001}; call(G.h3_5297, undefined, t262509, uint32_t(1)); }), TX(13648), ({ const Value t262510[] = {b_103002}; call(G.h3_5297, undefined, t262510, uint32_t(1)); }), TX(17815)});
}
// function 166711
Value w20021(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[0];    Value c2_103023 = c[0]; 
return glue({TX(17837), Value((num(({ const Value t262650 = get(self, NM(73), SITE(172126)); ({ const Value t262651[] = {c2_103023}; invoke(t262650, NM(5), SITE(172127), t262651, uint32_t(1)); }); })) - 1.0)), TX(13714), (truthy(get(c2_103023, NM(835), SITE(172128))) ? TX(13715) : TX(26)), TX(13721), ({ const Value t262652[] = {get(c2_103023, NM(1903), SITE(172129))}; call(G.h3_5297, undefined, t262652, uint32_t(1)); }), (truthy(({ const Value t262654[] = {c2_103023}; call(G.sum4_5300, undefined, t262654, uint32_t(1)); })) ? glue({TX(17813), ({ const Value t262653[] = {c2_103023}; call(G.sum4_5300, undefined, t262653, uint32_t(1)); }), TX(4655)}) : TX(26)), TX(17716), ({ const Value t262655[] = {({ const Value t262656 = get(c2_103023, NM(835), SITE(172130)); truthy(t262656) ? t262656 : get(c2_103023, NM(456), SITE(172131)); })}; call(G.h3_5297, undefined, t262655, uint32_t(1)); }), TX(13707)});
}
// function 166832
Value w20083(const Call& c) { (void)c;     Value p_103164 = c[0]; Value k_103165 = c[1]; 
return (truthy(p_103164) ? listed({Value(((2.0 * num(k_103165)) + 2.0))}) : Value(array()));
}
// function 167157
Value w20141(const Call& c) { Globals& G = *now_; (void)c;      
return (truthy(({ const bool t263356 = equal(get(G.S36_5332, NM(1001), SITE(172840)), TX(15)); !t263356 ? Value(t263356) : ({ Value t263354; t263354 = ({ const Value t263355 = G.place7_5335; if (t263355.none()) goto L263353; get(t263355, NM(102), SITE(172841)); }); L263353: t263354; }); })) ? get(G.place7_5335, NM(1992), SITE(172839)) : null);
}
// function 167887
Value w20209(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t263819 = G.host3_5313; ({ const Value t263820[] = {TX(2631), made(SHAPE(1029), {Value(6.0), Value(1.0)})}; invoke(t263819, NM(2269), SITE(173234), t263820, uint32_t(2)); }); });
}
// showEar 167985
Value w20240(const Call& c) { Globals& G = *now_; (void)c;     Value t263921 = c[0]; if (t263921.undef()) t263921 = ({ Value t263923 = ({ const Value t263922[] = {Value(1.0)}; call(G.ears3_5440, undefined, t263922, uint32_t(1)); }); element(t263923, get(G.S36_5332, NM(705), SITE(173326))); }); Value s2_103335 = t263921; Value t263924 = c[1]; if (t263924.undef()) t263924 = TX(18068); Value what_103336 = t263924; 
Value e_103337 = ({ const Value t263925[] = {TX(18069)}; call(G.__5305, undefined, t263925, uint32_t(1)); });
(void)({ const Value t263926[] = {Value(function(w20241, "", 0, {e_103337}, 2))}; call(global(NM(2366), SITE(173327)), undefined, t263926, uint32_t(1)); });
for (Walk t263927(listed({Value(90.0), Value(260.0), Value(520.0)})); t263927.next();) { Value ms_103338 = t263927.now();
(void)({ const Value t263928[] = {Value(function(w20242, "", 0, {e_103337, s2_103335}, 2)), ms_103338}; call(global(NM(1012), SITE(173328)), undefined, t263928, uint32_t(2)); });
}
(void)({ const Value t263929 = s2_103335; set(e_103337, NM(2267), t263929, SITE(173329)); t263929; });
(void)({ const Value t263930 = e_103337; ({ const Value t263931[] = {TX(4671), glue({what_103336, TX(2664), s2_103335})}; invoke(t263930, NM(2309), SITE(173330), t263931, uint32_t(2)); }); });
(void)({ const Value t263932 = get(e_103337, NM(43), SITE(173331)); ({ const Value t263933[] = {TX(3064)}; invoke(t263932, NM(437), SITE(173332), t263933, uint32_t(1)); }); });
(void)({ const Value t263934[] = {G.earT_5441}; call(global(NM(1196), SITE(173333)), undefined, t263934, uint32_t(1)); });
(void)(G.earT_5441 = ({ const Value t263935[] = {Value(function(w20243, "", 0, {e_103337}, 2)), Value(1300.0)}; call(global(NM(1012), SITE(173334)), undefined, t263935, uint32_t(2)); }));
return undefined;
}
// function 168420
Value w20366(const Call& c) { Globals& G = *now_; (void)c;     Value code_103500 = c[0]; 
Value m3_103501 = ({ Obj* t264783 = object(1); copyInto(t264783, get(G.pad_5533, NM(41), SITE(174124))); Value{t264783}; }); Value other2_103502 = ({ const Value t264786 = ({ const Value t264784 = global(NM(2), SITE(174125)); ({ const Value t264785[] = {m3_103501}; invoke(t264784, NM(421), SITE(174126), t264785, uint32_t(1)); }); }); ({ const Value t264787[] = {Value(function(w20367, "", 1, {m3_103501, code_103500}, 2))}; invoke(t264786, NM(332), SITE(174127), t264787, uint32_t(1)); }); });
if (truthy(other2_103502)) {
(void)({ const Value t264794 = ({ const Value t264793 = ({ Arr* t264788 = array(2); spread(t264788, ({ const Value t264790 = ({ const Value t264789[] = {element(m3_103501, other2_103502)}; call(G.codes_4353, undefined, t264789, uint32_t(1)); }); ({ const Value t264791[] = {Value(function(w20368, "", 1, {code_103500}, 2))}; invoke(t264790, NM(4), SITE(174128), t264791, uint32_t(1)); }); })); spread(t264788, ({ const Value t264792[] = {element(m3_103501, G.asking_5481)}; call(G.codes_4353, undefined, t264792, uint32_t(1)); })); Value{t264788}; }); invoke(t264793, NM(42), SITE(174129), nullptr, uint32_t(0)); }); put(m3_103501, other2_103502, t264794); t264794; });
}
(void)({ const Value t264795 = code_103500; put(m3_103501, G.asking_5481, t264795); t264795; });
(void)(G.asking_5481 = null);
(void)({ const Value t264796[] = {made(SHAPE(2802), {m3_103501})}; call(G.padPut_5496, undefined, t264796, uint32_t(1)); });
if (equal(G.sheet8_5466, TX(18082))) {
(void)f5854(G.sheet8_5466, Value(true));
}
return undefined;
}
// function 168981
Value w20482(const Call& c) { Globals& G = *now_; (void)c;      
return (truthy(call(G.still10_5530, undefined, nullptr, uint32_t(0))) ? ({ const Value t265077[] = {Value(1.0)}; call(G.next2_5435, undefined, t265077, uint32_t(1)); }) : ({ const bool t265078 = equal(get(G.S36_5332, NM(296), SITE(174368)), TX(2686)); !t265078 ? Value(t265078) : call(G.togDemo_5456, undefined, nullptr, uint32_t(0)); }));
}
void endOf10() {}
extern const Place PLACES10[] = {{(const void*)w82, "leafwork.js:18 function"},
{(const void*)f214, "alpsview.js:114 foot7"},
{(const void*)f266, "road.js:18 road"},
{(const void*)w358, "road.js:49 function"},
{(const void*)f420, "roadfine.js:19 disc"},
{(const void*)f423, "roadfine.js:38 bust"},
{(const void*)w523, "figure.js:194 can"},
{(const void*)w565, "figure.js:200 rod"},
{(const void*)f628, "fauna.js:187 trace_"},
{(const void*)g881, "stationlocal.js:64 function"}, {(const void*)w881, "stationlocal.js:64 function"},
{(const void*)w883, "stationlocal.js:64 function"},
{(const void*)w901, "stationlocal.js:80 function"},
{(const void*)w953, "stationlocal.js:113 stop"},
{(const void*)g989, "stationlocal.js:131 function"}, {(const void*)w989, "stationlocal.js:131 function"},
{(const void*)g1049, "stationwild.js:10 function"}, {(const void*)w1049, "stationwild.js:10 function"},
{(const void*)w1062, "stationwild.js:17 function"},
{(const void*)g1128, "stationwild.js:47 function"}, {(const void*)w1128, "stationwild.js:47 function"},
{(const void*)g1211, "stationrest.js:49 function"}, {(const void*)w1211, "stationrest.js:49 function"},
{(const void*)g1323, "stationmoonrest.js:42 function"}, {(const void*)w1323, "stationmoonrest.js:42 function"},
{(const void*)g1379, "stationmoon.js:25 function"}, {(const void*)w1379, "stationmoon.js:25 function"},
{(const void*)f1450, "africabeasts.js:83 wild2"},
{(const void*)w1451, "africabeasts.js:87 function"},
{(const void*)f1609, "carart.js:1372 hollow"},
{(const void*)f1615, "carart.js:1389 polish"},
{(const void*)f1675, "clouds.js:179 heaven"},
{(const void*)w1729, "shopwrecks.js:36 function"},
{(const void*)w1798, "roadpaint.js:22 function"},
{(const void*)w1806, "roadpaint.js:36 function"},
{(const void*)w1837, "roadpaint.js:66 function"},
{(const void*)w1843, "roadpaint.js:69 function"},
{(const void*)w1904, "light.js:134 function"},
{(const void*)w1980, "roadview.js:384 function"},
{(const void*)w2117, "roadview.js:650 function"},
{(const void*)f2155, "roadview.js:158 PY"}, {(const void*)w2155, "roadview.js:158 PY"},
{(const void*)w2286, "roadview.js:782 function"},
{(const void*)w2351, "nevadaview.js:119 function"},
{(const void*)w2385, "nevadaland.js:35 function"},
{(const void*)f2396, "nevadaland.js:54 r"},
{(const void*)f2400, "nevadaland.js:62 groves"},
{(const void*)f2609, "africamarket.js:64 word3"},
{(const void*)w2619, "africamarket.js:69 function"},
{(const void*)f2643, "asiaview.js:109 r"}, {(const void*)w2643, "asiaview.js:109 r"},
{(const void*)f2673, "asiaview.js:153 sand"},
{(const void*)f2709, "asiaplaces.js:41 dome3"},
{(const void*)w2823, "floridaview.js:92 function"},
{(const void*)w2859, "floridaview.js:339 function"},
{(const void*)f2968, "mooncity.js:38 hanging"},
{(const void*)w3156, "moonsky.js:16 function"},
{(const void*)f3238, "moonrest.js:35 mast2"}, {(const void*)w3238, "moonrest.js:35 mast2"},
{(const void*)w3256, "dreamview.js:49 function"},
{(const void*)w3290, "dreamview.js:179 function"},
{(const void*)f3470, "japantowns.js:25 shrine2"},
{(const void*)w3609, "coarse.js:46 function"},
{(const void*)f3616, "coarse.js:55 fieldAt"},
{(const void*)f3620, "coarse.js:74 farms"},
{(const void*)w3814, "form3.js:26 function"},
{(const void*)w3857, "form3.js:131 function"},
{(const void*)w3921, "form3.js:157 function"},
{(const void*)f3986, "lineup.js:51 aside"},
{(const void*)f4076, "meet.js:109 clocks"}, {(const void*)w4076, "meet.js:109 clocks"},
{(const void*)w4210, "skin.js:33 function"},
{(const void*)w4360, "solid.js:117 function"},
{(const void*)w4380, "solid.js:131 function"},
{(const void*)w4507, "sides.js:11 draw"},
{(const void*)w4675, "builder.js:15 function"},
{(const void*)w4825, "career.js:346 function"},
{(const void*)f4870, "career.js:503 finish"},
{(const void*)f4910, "career.js:699 othersRun"},
{(const void*)f5043, "shoprudy.js:30 at14"},
{(const void*)w5105, "shopmarta.js:18 function"},
{(const void*)w5196, "shopollie.js:89 function"},
{(const void*)f5218, "shopollie.js:139 box9"},
{(const void*)f5291, "shophome.js:53 sh3"}, {(const void*)w5291, "shophome.js:53 sh3"},
{(const void*)w5293, "shophome.js:55 function"},
{(const void*)w5345, "shophome.js:116 function"},
{(const void*)w5375, "shopshed.js:130 function"},
{(const void*)w5376, "shopshed.js:130 function"},
{(const void*)w5430, "shopshed.js:208 fx"},
{(const void*)w5713, "shopdeal.js:112 function"},
{(const void*)w5760, "shopbig.js:54 function"},
{(const void*)w5795, "storyart.js:136 function"},
{(const void*)f5876, "main.js:473 clock5"},
{(const void*)f5881, "main.js:563 wander"},
{(const void*)w5929, "report.js:32 stop"},
{(const void*)w5947, "beat.js:9 constructor"},
{(const void*)w5974, "roadshape.js:20 oursAt"},
{(const void*)w5986, "motion.js:14 streak"},
{(const void*)w6081, "draw.js:151 flank"},
{(const void*)w6188, "dials2.js:103 live"},
{(const void*)f6220, "dials2.js:198 a2"},
{(const void*)w6245, "dials2.js:261 max"},
{(const void*)f6256, "dials2.js:288 tape2"},
{(const void*)w6297, "dials2.js:381 function"},
{(const void*)w6390, "dials.js:132 function"},
{(const void*)w6395, "dials.js:149 back"},
{(const void*)w6462, "dials.js:316 back"},
{(const void*)w6478, "dials.js:336 function"},
{(const void*)w6585, "flow.js:20 constructor"},
{(const void*)w6616, "leafwork.js:51 workOf"},
{(const void*)w6702, "germanyview.js:73 hallig"},
{(const void*)w6720, "germanyview.js:89 r"},
{(const void*)f6814, "germanydom.js:81 at14"},
{(const void*)f6830, "alpsview.js:33 X"},
{(const void*)w6896, "alpsview.js:130 stadel"},
{(const void*)w6938, "germanysights.js:6 function"},
{(const void*)w6968, "germanysights.js:79 abbey"},
{(const void*)w7006, "germanysights.js:141 regionAt"},
{(const void*)w7057, "germanyland.js:52 court"},
{(const void*)w7113, "germanyregions.js:23 species"},
{(const void*)w7127, "germanylittles.js:5 cyc"},
{(const void*)w7153, "germanylittles.js:52 hopharvest"},
{(const void*)w7166, "germanylittles.js:74 tram"},
{(const void*)w7190, "germanylittles.js:111 breakdown"},
{(const void*)w7200, "europe.js:15 terrace"},
{(const void*)w7249, "roadcars.js:67 path"},
{(const void*)w7250, "roadcars.js:67 function"},
{(const void*)w7270, "roadhorn.js:10 classOf"},
{(const void*)w7392, "roadsolid.js:17 partsOf"},
{(const void*)w7695, "wildkin.js:137 monkey"},
{(const void*)w7704, "roadbeasts.js:28 ready2"},
{(const void*)w7805, "stationroom.js:24 function"},
{(const void*)f7878, "roadstop.js:156 try_"},
{(const void*)w7888, "roadstop.js:180 behind"},
{(const void*)g7979, "stationplays.js:77 function"}, {(const void*)w7979, "stationplays.js:77 function"},
{(const void*)w8027, "stationplays.js:106 function"},
{(const void*)w8115, "stationlife.js:101 function"},
{(const void*)w8195, "stationlife.js:187 function"},
{(const void*)w8207, "stationlife.js:203 function"},
{(const void*)w8232, "stationlife.js:235 function"},
{(const void*)w8335, "africabeasts.js:123 draw"},
{(const void*)w8383, "bodylight.js:59 lamp2"},
{(const void*)w8394, "paint.js:79 draw"},
{(const void*)w8475, "shopwrecks.js:1 mesh"},
{(const void*)w8614, "roadage.js:119 function"},
{(const void*)w8686, "cloudpaint.js:155 function"},
{(const void*)w8700, "cloudpaint.js:175 function"},
{(const void*)w8715, "clouds.js:79 function"},
{(const void*)w8761, "weather.js:90 air"},
{(const void*)f8767, "weather.js:137 edge5"},
{(const void*)w8772, "wild.js:8 when"},
{(const void*)w8794, "wild.js:47 P14"},
{(const void*)w8911, "weatherview.js:128 seen"},
{(const void*)w8947, "shopthings.js:33 function"},
{(const void*)w8970, "shopthings.js:86 turbo"},
{(const void*)w8982, "shopthings.js:100 bench"},
{(const void*)w9073, "shopwrecks.js:101 function"},
{(const void*)w9135, "light.js:18 rgb2"},
{(const void*)w9158, "light.js:154 constructor"},
{(const void*)w9249, "alpssights.js:7 afloat2"},
{(const void*)w9267, "alpssights.js:35 r"},
{(const void*)w9611, "nevadaview.js:229 function"},
{(const void*)w9659, "nevadaview.js:285 hitch"},
{(const void*)w9815, "nevadasights.js:6 day6"},
{(const void*)w9912, "nevadasights.js:122 boneyard"},
{(const void*)w9914, "nevadasights.js:123 function"},
{(const void*)w10034, "nevadalittles.js:101 schoolkids"},
{(const void*)w10202, "africaplants.js:11 round6"},
{(const void*)w10314, "africalittles.js:47 cheetah"},
{(const void*)w10369, "africalittles.js:97 devil"},
{(const void*)w10491, "stalls.js:22 function"},
{(const void*)w10554, "africamarket.js:44 mats"},
{(const void*)w10595, "asiaview.js:33 turned"},
{(const void*)w10605, "asiaview.js:45 bamboo"},
{(const void*)f10707, "asiaview.js:336 H6"},
{(const void*)w10720, "asiaview.js:360 fishdry"},
{(const void*)w10725, "asiaview.js:367 lantern"},
{(const void*)w10966, "africaplaces.js:217 pounding"},
{(const void*)w11012, "africa.js:62 dry"},
{(const void*)w11081, "asiabazaar.js:34 function"},
{(const void*)w11137, "asia.js:31 snow"},
{(const void*)w11147, "asia.js:62 function"},
{(const void*)w11148, "asia.js:66 species"},
{(const void*)w11305, "floridaview.js:248 bridgefishers"},
{(const void*)w11327, "floridaview.js:271 deerherd"},
{(const void*)w11345, "floridaview.js:291 bikesrow"},
{(const void*)w11567, "floridacity.js:44 function"},
{(const void*)w11572, "floridacity.js:57 day14"},
{(const void*)w11626, "florida.js:94 function"},
{(const void*)f11758, "moontown.js:42 man4"},
{(const void*)w11775, "moontown.js:59 pong"},
{(const void*)w11796, "moontown.js:82 tea"},
{(const void*)w11879, "mooncity.js:127 span"},
{(const void*)w11902, "mooncity.js:242 may"},
{(const void*)w11932, "moonlockview.js:27 racks"},
{(const void*)w11969, "moonsights.js:11 function"},
{(const void*)f11981, "moonsights.js:38 hold4"},
{(const void*)w12031, "dreamview.js:10 turn2"},
{(const void*)w12050, "dreamview.js:105 deepdish"},
{(const void*)f12283, "japanplaces.js:14 nose"},
{(const void*)w12294, "japanplaces.js:31 drivingrange"},
{(const void*)w12340, "japanplaces.js:74 function"},
{(const void*)w12375, "japanlittles.js:18 onFloor"},
{(const void*)w12392, "japanlittles.js:40 bump"},
{(const void*)w12485, "japanlittles.js:135 foxshrine"},
{(const void*)w12551, "japan.js:28 valley3"},
{(const void*)f12658, "rails.js:28 frost"},
{(const void*)f12704, "fans.js:25 h4"},
{(const void*)w12753, "sites.js:71 function"},
{(const void*)w12778, "sites.js:113 sheet"},
{(const void*)w12873, "sites.js:306 function"},
{(const void*)w12876, "sites.js:358 idOf2"},
{(const void*)w12916, "close.js:19 plant"},
{(const void*)w13000, "moon.js:67 function"},
{(const void*)w13074, "moon.js:127 function"},
{(const void*)w13187, "moon.js:209 function"},
{(const void*)w13214, "form3.js:9 span22"},
{(const void*)w13222, "form3.js:40 curled"},
{(const void*)w13251, "houses.js:8 function"},
{(const void*)w13306, "loose.js:64 fly"},
{(const void*)w13340, "skyline.js:8 asia"},
{(const void*)w13393, "scene.js:74 piece"},
{(const void*)w13404, "scene.js:78 line8"},
{(const void*)w13412, "scene.js:84 function"},
{(const void*)f13452, "scene.js:104 o"},
{(const void*)w13649, "pen.js:20 css"},
{(const void*)w13675, "solid.js:4 sheet5"},
{(const void*)w13677, "solid.js:4 function"},
{(const void*)w13754, "traffic.js:144 over"},
{(const void*)w13766, "traffic.js:178 nose"},
{(const void*)w13770, "traffic.js:186 back"},
{(const void*)w13876, "traffic.js:362 first"},
{(const void*)w13877, "traffic.js:363 back"},
{(const void*)w13921, "traffic.js:458 bare3"},
{(const void*)w13980, "traffic.js:544 mirrorglass"},
{(const void*)w14045, "traffic.js:653 back"},
{(const void*)w14164, "young.js:12 function"},
{(const void*)w14238, "young.js:533 draw"},
{(const void*)f14337, "icons.js:3 t"},
{(const void*)w14426, "cars3.js:62 front"},
{(const void*)w14436, "cars3.js:142 bonnet"},
{(const void*)w14512, "cars2.js:411 front"},
{(const void*)w14577, "hoods.js:64 draw"},
{(const void*)f14602, "hoods.js:93 d"},
{(const void*)w14612, "ends.js:4 hex7"},
{(const void*)w14618, "out.js:6 function"},
{(const void*)w14700, "maker.js:40 paintSky"},
{(const void*)w14772, "moonview.js:46 under"},
{(const void*)w14873, "fall.js:38 draw"},
{(const void*)w14922, "view.js:63 function"},
{(const void*)w14980, "clocks.js:18 v"},
{(const void*)w15137, "young.js:9 door"},
{(const void*)w15165, "eight.js:20 door"},
{(const void*)w15179, "eight.js:93 door"},
{(const void*)w15212, "cars2.js:38 door"},
{(const void*)w15379, "scene.js:332 crashStep"},
{(const void*)w15469, "crash.js:9 clamp19"},
{(const void*)w15557, "strip.js:13 setCar"},
{(const void*)w15602, "order.js:7 function"},
{(const void*)w15685, "garage.js:88 refresh"},
{(const void*)w15735, "crowd.js:173 smoke"},
{(const void*)w15788, "crowd.js:278 decode"},
{(const void*)w15828, "surroundlife.js:28 function"},
{(const void*)w15913, "surroundlife.js:117 function"},
{(const void*)w15969, "surroundlife.js:176 function"},
{(const void*)w15974, "surroundlife.js:182 function"},
{(const void*)w16113, "surround.js:117 function"},
{(const void*)w16151, "surround.js:160 function"},
{(const void*)w16326, "station.js:153 function"},
{(const void*)w16347, "station.js:200 function"},
{(const void*)g16390, "radio.js:47 play"}, {(const void*)w16390, "radio.js:47 play"},
{(const void*)w16447, "announcer.js:81 function"},
{(const void*)f16622, "venue.js:114 PX"}, {(const void*)w16622, "venue.js:114 PX"},
{(const void*)w16645, "venue.js:144 function"},
{(const void*)w16666, "venue.js:166 lampPost"},
{(const void*)f16667, "venue.js:167 r"},
{(const void*)w16737, "tour.js:56 function"},
{(const void*)w16807, "hello.js:3 ease12"},
{(const void*)w16820, "pad.js:14 function"},
{(const void*)w16876, "story.js:23 signed"},
{(const void*)w16886, "story.js:44 tease"},
{(const void*)w16933, "story.js:133 act"},
{(const void*)w17054, "story.js:352 only"},
{(const void*)w17156, "career.js:20 pick4"},
{(const void*)w17157, "career.js:20 between5"},
{(const void*)w17180, "career.js:161 he"},
{(const void*)w17248, "career.js:298 function"},
{(const void*)w17340, "career.js:470 ok"},
{(const void*)w17406, "career.js:540 function"},
{(const void*)f17713, "careerrun.js:79 set7"},
{(const void*)w17739, "shoprudy.js:1 plan"},
{(const void*)w17865, "shopway.js:28 function"},
{(const void*)w17867, "shopollie.js:1 BEAM"},
{(const void*)w18013, "shopollie.js:174 rings2"},
{(const void*)w18050, "shopollie.js:185 at"},
{(const void*)w18095, "shopdrive.js:1 LOW"},
{(const void*)w18344, "shopshed.js:85 function"},
{(const void*)w18353, "shopshed.js:101 screen4"},
{(const void*)w18428, "shopacts.js:43 side6"},
{(const void*)w18512, "shoplife.js:35 function"},
{(const void*)w18544, "shoplife.js:44 function"},
{(const void*)w18548, "shoplife.js:45 function"},
{(const void*)w18656, "shopsound.js:66 function"},
{(const void*)w18689, "shop.js:48 function"},
{(const void*)w18739, "shop.js:92 function"},
{(const void*)w18807, "shopview.js:48 engine"},
{(const void*)w18888, "shopbig.js:62 won"},
{(const void*)w18943, "firstplaces.js:21 tractor"},
{(const void*)w18947, "firstplaces.js:30 base"},
{(const void*)w19027, "firstevening.js:23 function"},
{(const void*)f19082, "firstevening.js:138 wob"},
{(const void*)w19164, "tin.js:53 sheets"},
{(const void*)w19193, "tin.js:103 stacks"},
{(const void*)w19205, "tin.js:114 held"},
{(const void*)w19224, "lastweek.js:52 function"},
{(const void*)w19253, "weekcard.js:27 long2"},
{(const void*)w19374, "weekcard.js:133 lock"},
{(const void*)w19420, "weekcard.js:166 function"},
{(const void*)w19426, "weekcard.js:168 function"},
{(const void*)w19719, "storyart.js:164 function"},
{(const void*)w19762, "storyart.js:179 function"},
{(const void*)w19819, "storyart.js:198 function"},
{(const void*)w19947, "careerview.js:70 function"},
{(const void*)w20003, "careerview.js:149 hint"},
{(const void*)w20012, "careerview.js:162 function"},
{(const void*)w20021, "careerview.js:173 function"},
{(const void*)w20083, "careerview.js:241 function"},
{(const void*)w20141, "main.js:88 function"},
{(const void*)w20209, "main.js:245 function"},
{(const void*)w20240, "main.js:257 showEar"},
{(const void*)w20366, "main.js:372 function"},
{(const void*)w20482, "main.js:450 function"},
{(const void*)endOf10, nullptr}};
extern const size_t PLACED10 = sizeof PLACES10 / sizeof(Place);
