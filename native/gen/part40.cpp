#include "game.hpp"
// function 12105
Value w114(const Call& c) { (void)c;   const Value q2_9415 = c.fn->held_()[0]; const Value P15_9423 = c.fn->held_()[1];   
return ({ Value t1335; t1335 = ({ const Value t1336 = q2_9415; const Value t1337 = get(t1336, NM(169), SITE(639)); if (t1337.none()) goto L1334; ({ const Value t1338[] = {P15_9423}; call(t1337, t1336, t1338, uint32_t(1)); }); }); L1334: t1335; });
}
// function 19498
Value w180(const Call& c) { (void)c;     Value a2_9914 = c[0]; 
return listed({element(a2_9914, 0.0), element(a2_9914, 1.0), add(element(a2_9914, 1.0), Value(4.0))});
}
// dir 23856
double f280(Value i_10708, Value q2_10693) { 
Value a2_10709 = element(q2_10693, Jmax(0.0, (num(i_10708) - 1.0))); Value b_10710 = element(q2_10693, ({ double t3872 = (num(lengthOf(q2_10693, SITE(1978))) - 1.0); Jmin(t3872, num(add(i_10708, Value(1.0)))); }));
return ({ double t3875 = ({ Value t3873 = element(b_10710, 1.0); (num(t3873) - num(element(a2_10709, 1.0))); }); std::atan2(t3875, ({ Value t3874 = element(b_10710, 0.0); (num(t3874) - num(element(a2_10709, 0.0))); })); });
}
// function 37677
Value w381(const Call& c) { Globals& G = *now_; (void)c;   const Value seed2_11331 = c.fn->held_()[0]; const Value j_11330 = c.fn->held_()[1]; const double k_11333 = num(c.fn->held_()[2]);  Value e_11334 = c[0]; 
return ({ const Value t5845[] = {Value((({ double t5846 = double(i32(num(seed2_11331)) | i32(0.0)); (t5846 + (97.0 * num(e_11334))); }) + 33.0)), j_11330, Value(k_11333)}; call(G.hash_268, undefined, t5845, uint32_t(3)); });
}
// art 38078
Value f419(Value K2_11525, Value T6_11526, Value o_11527) { Globals& G = *now_; if (missing(o_11527)) o_11527 = Value(object()); 
Box* ox_11545 = box();
Box* P15_11546 = box();
const Value t6096 = K2_11525; needObject(t6096); Value c2_11528 = get(t6096, NM(186), SITE(3674)); Value css12_11529 = get(t6096, NM(479), SITE(3675)); Value mixc18_11530 = get(t6096, NM(480), SITE(3676)); Value L5_11531 = get(t6096, NM(207), SITE(3677)); bool small11_11532 = !!truthy(get(T6_11526, NM(81), SITE(3678))); double m3_11533 = ({ Value t6098 = get(T6_11526, NM(302), SITE(3679)); (num(t6098) * num(({ const Value t6097 = get(o_11527, NM(127), SITE(3680)); truthy(t6097) ? t6097 : Value(1.0); }))); }); Value dir_11534 = ({ const Value t6099 = get(o_11527, NM(370), SITE(3681)); truthy(t6099) ? t6099 : Value(1.0); }); Value x_11535 = ({ Value t6101 = (small11_11532 ? get(T6_11526, NM(7), SITE(3682)) : get(T6_11526, NM(481), SITE(3683))); add(t6101, Value(((num(({ const Value t6100 = get(o_11527, NM(482), SITE(3684)); truthy(t6100) ? t6100 : Value(0.0); })) * m3_11533) * num(dir_11534)))); }); double y_11536 = ({ Value t6103 = get(T6_11526, NM(8), SITE(3685)); (num(t6103) - (num(({ const Value t6102 = get(o_11527, NM(483), SITE(3686)); truthy(t6102) ? t6102 : Value(0.0); })) * m3_11533)); }); Value ink2_11537 = ({ const Value t6104 = get(T6_11526, NM(49), SITE(3687)); truthy(t6104) ? t6104 : get(T6_11526, NM(190), SITE(3688)); }); Value mat5_11538 = (small11_11532 ? get(T6_11526, NM(204), SITE(3689)) : get(T6_11526, NM(484), SITE(3690))); Value X_11539 = Value(function(w420, "X", 1, {x_11535, Value(reinterpret_cast<uint64_t>(ox_11545), 0), Value(m3_11533), dir_11534}, 2)); Value Y_11540 = Value(function(w421, "Y", 1, {Value(y_11536), Value(m3_11533)}, 2)); double w0_11541 = ((m3_11533 > 2.5) ? 1.0 : 0.7); bool edge8_11542 = (m3_11533 > 0.5); Value snow2_11543 = ({ const Value t6105[] = {K2_11525}; call(G.snowOn_1036, undefined, t6105, uint32_t(1)); }); Value col_11544 = Value(function(w422, "col", 1, {mat5_11538}, 2));
ox_11545->v = Value(0.0);
P15_11546->v = made(SHAPE(57), {Value(m3_11533), X_11539, Y_11540, dir_11534, col_11544, Value(function(w423, "shift", 2, {Value(reinterpret_cast<uint64_t>(ox_11545), 0)}, 0)), ({ const Value t6106[] = {listed({Value(112.0), Value(108.0), Value(104.0)})}; call(mat5_11538, undefined, t6106, uint32_t(1)); }), snow2_11543, get(T6_11526, NM(61), SITE(3691)), c2_11528, Value(function(w424, "path", 1, {c2_11528, X_11539, Y_11540, x_11535, Value(reinterpret_cast<uint64_t>(ox_11545), 0), Value(m3_11533), dir_11534, Value(y_11536)}, 0)), Value(function(w425, "area", 2, {Value(reinterpret_cast<uint64_t>(P15_11546), 0), col_11544, c2_11528, Value(edge8_11542), ink2_11537, Value(w0_11541), mat5_11538}, 0)), Value(function(w426, "box", 5, {Value(reinterpret_cast<uint64_t>(P15_11546), 0)}, 0)), Value(function(w427, "lines", 1, {ink2_11537, Value(w0_11541), c2_11528, X_11539, Y_11540, col_11544, x_11535, Value(reinterpret_cast<uint64_t>(ox_11545), 0), Value(m3_11533), dir_11534, Value(y_11536), mat5_11538}, 0)), Value(function(w428, "beam", 6, {Value(reinterpret_cast<uint64_t>(P15_11546), 0), Value(m3_11533)}, 0)), Value(function(w429, "disc", 4, {c2_11528, X_11539, Y_11540, Value(m3_11533), col_11544, Value(edge8_11542), ink2_11537, Value(w0_11541), x_11535, Value(reinterpret_cast<uint64_t>(ox_11545), 0), dir_11534, Value(y_11536), mat5_11538}, 0)), Value(function(w430, "oval", 5, {c2_11528, X_11539, Y_11540, Value(m3_11533), col_11544, Value(edge8_11542), ink2_11537, Value(w0_11541), x_11535, Value(reinterpret_cast<uint64_t>(ox_11545), 0), dir_11534, Value(y_11536), mat5_11538}, 0)), Value(function(w431, "roof", 1, {snow2_11543, mat5_11538}, 2)), Value(function(w432, "dim", 1, {Value(reinterpret_cast<uint64_t>(P15_11546), 0), css12_11529, L5_11531, c2_11528}, 0)), Value(function(w433, "dimBox", 4, {Value(reinterpret_cast<uint64_t>(P15_11546), 0)}, 0)), Value(function(w434, "flood", 1, {L5_11531, Value(reinterpret_cast<uint64_t>(P15_11546), 0), c2_11528, Y_11540, css12_11529, Value(y_11536), Value(m3_11533)}, 0)), Value(function(w435, "gable", 7, {Value(reinterpret_cast<uint64_t>(P15_11546), 0), Value(m3_11533)}, 0)), Value(function(w436, "long", 7, {Value(reinterpret_cast<uint64_t>(P15_11546), 0)}, 0)), Value(function(w437, "panes", 8, {Value(m3_11533), X_11539, dir_11534, Y_11540, c2_11528, css12_11529, mixc18_11530, L5_11531, col_11544, x_11535, Value(reinterpret_cast<uint64_t>(ox_11545), 0), Value(y_11536), mat5_11538}, 0)), Value(function(w438, "tube", 5, {Value(reinterpret_cast<uint64_t>(P15_11546), 0), Value(m3_11533), css12_11529, L5_11531, c2_11528}, 0)), Value(function(w440, "truss", 4, {Value(reinterpret_cast<uint64_t>(P15_11546), 0)}, 0)), Value(function(w442, "lamp", 2, {L5_11531, css12_11529, c2_11528, X_11539, Y_11540, x_11535, Value(reinterpret_cast<uint64_t>(ox_11545), 0), Value(m3_11533), dir_11534, Value(y_11536)}, 0)), Value(function(w443, "lamps", 2, {L5_11531, X_11539, Y_11540, c2_11528, css12_11529, x_11535, Value(reinterpret_cast<uint64_t>(ox_11545), 0), Value(m3_11533), dir_11534, Value(y_11536)}, 0)), Value(function(w445, "shine", 3, {L5_11531, c2_11528, X_11539, Y_11540, Value(m3_11533), css12_11529, x_11535, Value(reinterpret_cast<uint64_t>(ox_11545), 0), dir_11534, Value(y_11536)}, 0)), Value(function(w446, "smoke", 5, {K2_11525, mixc18_11530, L5_11531, c2_11528, X_11539, Value(m3_11533), Y_11540, x_11535, Value(reinterpret_cast<uint64_t>(ox_11545), 0), dir_11534, Value(y_11536)}, 0)), Value(function(w447, "tree", 3, {Value(m3_11533), K2_11525, c2_11528, X_11539, Y_11540, mat5_11538, col_11544, mixc18_11530, ink2_11537, L5_11531, css12_11529, x_11535, Value(reinterpret_cast<uint64_t>(ox_11545), 0), dir_11534, Value(y_11536)}, 0)), Value(function(w450, "text", 4, {Value(m3_11533), c2_11528, K2_11525, css12_11529, mixc18_11530, L5_11531, X_11539, Y_11540, x_11535, Value(reinterpret_cast<uint64_t>(ox_11545), 0), dir_11534, Value(y_11536)}, 0))});
return P15_11546->v;
}
Value w419(const Call& c) { (void)c;  return Value(f419(c[0], c[1], c[2])); }
// P15 41208
Value f528(Value c2_12467, Value K2_12461) { 
return ({ const Value t7918 = K2_12461; ({ const Value t7919[] = {({ const Value t7920 = get(K2_12461, NM(207), SITE(4851)); ({ const Value t7921[] = {c2_12467}; invoke(t7920, NM(193), SITE(4852), t7921, uint32_t(1)); }); }), get(get(K2_12461, NM(207), SITE(4853)), NM(104), SITE(4854)), Value(0.1)}; invoke(t7918, NM(480), SITE(4855), t7919, uint32_t(3)); }); });
}
// gallery 43459
Value f557(Value K2_12707, Value g_12708, Value after_12709) { Globals& G = *now_; 
const Value t8567 = K2_12707; needObject(t8567); Value c2_12710 = get(t8567, NM(186), SITE(5270)); Value css12_12711 = get(t8567, NM(479), SITE(5271)); Value mixc18_12712 = get(t8567, NM(480), SITE(5272)); Value L5_12713 = get(t8567, NM(207), SITE(5273)); Value world_12714 = get(t8567, NM(515), SITE(5274)); Value PX_12715 = get(t8567, NM(523), SITE(5275)); Value PY_12716 = get(t8567, NM(524), SITE(5276)); Value f3_12717 = get(t8567, NM(116), SITE(5277)); Value dz_12718 = get(t8567, NM(517), SITE(5278)); double a2_12719 = ({ Value t8568 = get(g_12708, NM(103), SITE(5279)); Jmax(num(t8568), num(get(K2_12707, NM(613), SITE(5280)))); }); double b_12720 = ({ Value t8569 = get(g_12708, NM(101), SITE(5281)); Jmin(num(t8569), num(get(K2_12707, NM(614), SITE(5282)))); }); Value XS_12721 = ((b_12720 > a2_12719) ? ({ const Value t8570 = K2_12707; ({ const Value t8571[] = {Value(a2_12719), Value(b_12720), Value(4.0)}; invoke(t8570, NM(615), SITE(5283), t8571, uint32_t(3)); }); }) : Value(array())); double n3_12722 = (num(lengthOf(XS_12721, SITE(5284))) - 1.0); Value con_12724 = ({ const Value t8572 = L5_12713; ({ const Value t8573[] = {listed({Value(146.0), Value(144.0), Value(138.0)})}; invoke(t8572, NM(193), SITE(5285), t8573, uint32_t(1)); }); });
if (truthy(({ const bool t8574 = (b_12720 <= a2_12719); !t8574 ? Value(t8574) : after_12709; }))) {
return undefined;
}

if (!truthy(after_12709)) {
{
double z_12739 = 80.0; double m4_12740 = (num(f3_12717) / num(add(Value(z_12739), dz_12718))); double A3_12741 = (num(get(g_12708, NM(103), SITE(5286))) - 110.0); Value B14_12742 = add(get(g_12708, NM(101), SITE(5287)), Value(110.0)); Value sd_12743 = get(world_12714, NM(516), SITE(5288)); double xa_12745 = Jmax(A3_12741, (({ Value t8576 = get(K2_12707, NM(103), SITE(5289)); (num(t8576) - (({ Value t8575 = get(K2_12707, NM(103), SITE(5290)); (num(t8575) - num(get(K2_12707, NM(613), SITE(5291)))); }) * 1.7)); }) - 30.0)); double xb_12746 = Jmin(num(B14_12742), num(add(({ Value t8578 = get(K2_12707, NM(103), SITE(5292)); add(t8578, Value((({ Value t8577 = get(K2_12707, NM(614), SITE(5293)); (num(t8577) - num(get(K2_12707, NM(103), SITE(5294)))); }) * 1.7))); }), Value(30.0)))); double nn_12747 = Jmax(4.0, std::ceil(((xb_12746 - xa_12745) / 5.0)));
if ((xb_12746 <= xa_12745)) {
return undefined;
}
(void)({ const Value t8579 = c2_12710; invoke(t8579, NM(119), SITE(5295), nullptr, uint32_t(0)); });
{ double i_12751 = 0.0;
for (; (i_12751 <= nn_12747); (i_12751 = (i_12751 + 1.0))) {
{
double X_12752 = (xa_12745 + (((xb_12746 - xa_12745) * i_12751) / nn_12747));
(void)({ const Value t8581 = c2_12710; ({ const Value t8582[] = {({ const Value t8583[] = {Value(X_12752), Value(z_12739)}; call(PX_12715, undefined, t8583, uint32_t(2)); }), ({ const Value t8584[] = {({ Value t8585 = f558(Value(X_12752), world_12714); add(t8585, Value(f560(X_12752, A3_12741, g_12708, B14_12742, sd_12743))); }), Value(z_12739)}; call(PY_12716, undefined, t8584, uint32_t(2)); })}; invoke(t8581, NM(276), SITE(5296), t8582, uint32_t(2)); }); });
}
} }
for (Walk t8586(listed({Value(xb_12746), Value(xa_12745)})); t8586.next();) { Value X_12753 = t8586.now();
(void)({ const Value t8587 = c2_12710; ({ const Value t8588[] = {({ const Value t8589[] = {X_12753, Value(z_12739)}; call(PX_12715, undefined, t8589, uint32_t(2)); }), ({ const Value t8590[] = {Value((num(f558(X_12753, world_12714)) - 4.4)), Value(z_12739)}; call(PY_12716, undefined, t8590, uint32_t(2)); })}; invoke(t8587, NM(276), SITE(5297), t8588, uint32_t(2)); }); });
}
(void)({ const Value t8591 = c2_12710; invoke(t8591, NM(277), SITE(5298), nullptr, uint32_t(0)); });
(void)({ const Value t8593 = ({ const Value t8592[] = {get(K2_12707, NM(611), SITE(5299))}; call(css12_12711, undefined, t8592, uint32_t(1)); }); set(c2_12710, NM(27), t8593, SITE(5300)); t8593; });
(void)({ const Value t8594 = c2_12710; invoke(t8594, NM(204), SITE(5301), nullptr, uint32_t(0)); });
(void)({ const Value t8597 = ({ const Value t8595[] = {({ const Value t8596[] = {get(K2_12707, NM(49), SITE(5302)), get(K2_12707, NM(611), SITE(5303)), Value(0.35)}; call(mixc18_12712, undefined, t8596, uint32_t(3)); }), Value(0.8)}; call(css12_12711, undefined, t8595, uint32_t(2)); }); set(c2_12710, NM(289), t8597, SITE(5304)); t8597; });
(void)({ const double t8598 = 0.9; set(c2_12710, NM(290), Value(t8598), SITE(5305)); t8598; });
(void)({ const Value t8599 = c2_12710; invoke(t8599, NM(291), SITE(5306), nullptr, uint32_t(0)); });
Value S44_12748 = made(SHAPE(75), {listed({construct(global(NM(274), SITE(5307)), nullptr, uint32_t(0)), (less(get(K2_12707, NM(559), SITE(5308)), Value(0.3), 1) ? listed({Value(92.0), Value(112.0), Value(104.0)}) : listed({Value(42.0), Value(68.0), Value(50.0)}))}), listed({construct(global(NM(274), SITE(5309)), nullptr, uint32_t(0)), listed({Value(118.0), Value(116.0), Value(112.0)})})}); double G23_12749 = 6.5;
{ double i_12754 = std::floor((xa_12745 / G23_12749));
for (; ((i_12754 * G23_12749) < xb_12746); (i_12754 = (i_12754 + 1.0))) {
{
double X_12755 = (({ double t8602 = i_12754; (t8602 + (0.7 * num(({ const Value t8601[] = {sd_12743, Value(852.0), Value(i_12754)}; call(G.hash_268, undefined, t8601, uint32_t(3)); })))); }) * G23_12749); double up6_12756 = f560(X_12755, A3_12741, g_12708, B14_12742, sd_12743); Value q2_12757 = ({ const Value t8603[] = {sd_12743, Value(853.0), Value(i_12754)}; call(G.hash_268, undefined, t8603, uint32_t(3)); });
if (((up6_12756 < 5.0) || less(q2_12757, Value(0.62), 1))) {
continue;
}
Value k_12758 = (less(q2_12757, Value(0.42), 0) ? TX(499) : TX(504)); Value l_12759 = ({ Value t8605 = ({ Value t8604 = get(K2_12707, NM(508), SITE(5310)); element(t8604, (equal(k_12758, TX(499)) ? TX(566) : k_12758)); }); element(t8605, double(i32(i_12754) & i32(3.0))); }); double T6_12760 = ((equal(k_12758, TX(499)) ? (5.0 + (5.0 * num(({ const Value t8606[] = {sd_12743, Value(854.0), Value(i_12754)}; call(G.hash_268, undefined, t8606, uint32_t(3)); })))) : (1.0 + (1.4 * num(({ const Value t8607[] = {sd_12743, Value(854.0), Value(i_12754)}; call(G.hash_268, undefined, t8607, uint32_t(3)); }))))) * m4_12740); double u_12761 = (0.45 + (0.55 * num(({ const Value t8608[] = {sd_12743, Value(855.0), Value(i_12754)}; call(G.hash_268, undefined, t8608, uint32_t(3)); }))));
(void)({ const Value t8609 = K2_12707; ({ const Value t8610[] = {element(element(S44_12748, k_12758), 0.0), l_12759, ({ const Value t8611[] = {Value(X_12755), Value(z_12739)}; call(PX_12715, undefined, t8611, uint32_t(2)); }), add(({ const Value t8612[] = {add(f558(Value(X_12755), world_12714), Value((up6_12756 * u_12761))), Value(z_12739)}; call(PY_12716, undefined, t8612, uint32_t(2)); }), Value(2.0)), Value(T6_12760)}; invoke(t8609, NM(509), SITE(5311), t8610, uint32_t(5)); }); });
}
} }
for (Keys t8613(S44_12748); t8613.next();) { Value k_12762 = t8613.now();
{
(void)({ const Value t8618 = ({ const Value t8614[] = {({ const Value t8615[] = {({ const Value t8616 = L5_12713; ({ const Value t8617[] = {element(element(S44_12748, k_12762), 1.0)}; invoke(t8616, NM(193), SITE(5312), t8617, uint32_t(1)); }); }), get(L5_12713, NM(104), SITE(5313)), Value((0.5 * (1.0 - num(get(L5_12713, NM(502), SITE(5314))))))}; call(mixc18_12712, undefined, t8615, uint32_t(3)); })}; call(css12_12711, undefined, t8614, uint32_t(1)); }); set(c2_12710, NM(27), t8618, SITE(5315)); t8618; });
(void)({ const Value t8619 = c2_12710; ({ const Value t8620[] = {element(element(S44_12748, k_12762), 0.0)}; invoke(t8619, NM(204), SITE(5316), t8620, uint32_t(1)); }); });
(void)({ const double t8621 = 0.7; set(c2_12710, NM(290), Value(t8621), SITE(5317)); t8621; });
(void)({ const Value t8623 = ({ const Value t8622[] = {get(K2_12707, NM(49), SITE(5318)), Value(0.3)}; call(css12_12711, undefined, t8622, uint32_t(2)); }); set(c2_12710, NM(289), t8623, SITE(5319)); t8623; });
(void)({ const Value t8624 = c2_12710; ({ const Value t8625[] = {element(element(S44_12748, k_12762), 0.0)}; invoke(t8624, NM(291), SITE(5320), t8625, uint32_t(1)); }); });
}
}
if ((b_12720 <= a2_12719)) {
return undefined;
}
(void)f559(37.0, 0.0, 37.0, 5.4, ({ const Value t8626[] = {con_12724, listed({Value(10.0), Value(12.0), Value(14.0)}), Value(0.55)}; call(mixc18_12712, undefined, t8626, uint32_t(3)); }), undefined, c2_12710, n3_12722, XS_12721, PX_12715, PY_12716, css12_12711, K2_12707, world_12714);
(void)f559(37.0, 5.4, 27.6, 5.3, ({ const Value t8627[] = {con_12724, listed({Value(10.0), Value(12.0), Value(14.0)}), Value(0.68)}; call(mixc18_12712, undefined, t8627, uint32_t(3)); }), Value(false), c2_12710, n3_12722, XS_12721, PX_12715, PY_12716, css12_12711, K2_12707, world_12714);
if (less(get(L5_12713, NM(65), SITE(5321)), Value(0.01), 1)) {
{
(void)({ const Value t8629 = ({ const Value t8628[] = {listed({Value(255.0), Value(206.0), Value(130.0)}), Value((0.8 * num(get(L5_12713, NM(65), SITE(5322)))))}; call(css12_12711, undefined, t8628, uint32_t(2)); }); set(c2_12710, NM(27), t8629, SITE(5323)); t8629; });
{ double X_12763 = (std::ceil((a2_12719 / 12.0)) * 12.0);
for (; (X_12763 < b_12720); (void)(X_12763 = (X_12763 + 12.0))) {
(void)({ const Value t8631 = c2_12710; ({ const Value t8632[] = {({ const Value t8633[] = {Value(X_12763), Value(34.0)}; call(PX_12715, undefined, t8633, uint32_t(2)); }), ({ const Value t8634[] = {add(f558(Value(X_12763), world_12714), Value(5.1)), Value(34.0)}; call(PY_12716, undefined, t8634, uint32_t(2)); }), Value(5.0), Value(1.4)}; invoke(t8631, NM(46), SITE(5324), t8632, uint32_t(4)); }); });
} }
}
}
return undefined;
}
}
(void)f559(27.4, 5.3, 27.4, 6.3, con_12724, undefined, c2_12710, n3_12722, XS_12721, PX_12715, PY_12716, css12_12711, K2_12707, world_12714);
(void)f559(27.4, 6.3, 40.0, 8.2, (less(get(K2_12707, NM(559), SITE(5328)), Value(0.2), 1) ? ({ const Value t8635[] = {get(L5_12713, NM(104), SITE(5325)), listed({Value(218.0), Value(226.0), Value(234.0)}), Value((0.2 + (0.62 * num(get(L5_12713, NM(502), SITE(5326))))))}; call(mixc18_12712, undefined, t8635, uint32_t(3)); }) : ({ const Value t8636 = L5_12713; ({ const Value t8637[] = {listed({Value(105.0), Value(115.0), Value(77.0)})}; invoke(t8636, NM(193), SITE(5327), t8637, uint32_t(1)); }); })), undefined, c2_12710, n3_12722, XS_12721, PX_12715, PY_12716, css12_12711, K2_12707, world_12714);
double m3_12726 = (num(f3_12717) / num(add(Value(27.4), dz_12718))); double blur3_12727 = ((num(get(K2_12707, NM(618), SITE(5329))) * m3_12726) * 0.5);
(void)({ const Value t8641 = ({ const Value t8638[] = {({ const Value t8639[] = {con_12724, listed({Value(10.0), Value(12.0), Value(14.0)}), Value(0.1)}; call(mixc18_12712, undefined, t8639, uint32_t(3)); }), Value((1.0 - (0.45 * num(({ const Value t8640[] = {Value((blur3_12727 / 20.0))}; call(G.clamp4_264, undefined, t8640, uint32_t(1)); })))))}; call(css12_12711, undefined, t8638, uint32_t(2)); }); set(c2_12710, NM(27), t8641, SITE(5330)); t8641; });
(void)({ const Value t8642 = get(K2_12707, NM(190), SITE(5331)); set(c2_12710, NM(289), t8642, SITE(5332)); t8642; });
(void)({ const double t8643 = 0.8; set(c2_12710, NM(290), Value(t8643), SITE(5333)); t8643; });
{ double X_12764 = (std::ceil((a2_12719 / 7.0)) * 7.0);
for (; (X_12764 <= b_12720); (void)(X_12764 = (X_12764 + 7.0))) {
{
Value x_12765 = ({ const Value t8645[] = {Value(X_12764), Value(27.4)}; call(PX_12715, undefined, t8645, uint32_t(2)); }); Value y_12766 = ({ const Value t8646[] = {f558(Value(X_12764), world_12714), Value(27.4)}; call(PY_12716, undefined, t8646, uint32_t(2)); }); double w_12767 = ((0.42 * m3_12726) + blur3_12727);
(void)({ const Value t8647 = c2_12710; invoke(t8647, NM(119), SITE(5334), nullptr, uint32_t(0)); });
(void)({ const Value t8648 = c2_12710; ({ const Value t8649[] = {Value((num(x_12765) - (w_12767 / 2.0))), Value((num(y_12766) - (5.3 * m3_12726))), Value(w_12767), Value((5.3 * m3_12726))}; invoke(t8648, NM(120), SITE(5335), t8649, uint32_t(4)); }); });
(void)({ const Value t8650 = c2_12710; invoke(t8650, NM(204), SITE(5336), nullptr, uint32_t(0)); });
if ((blur3_12727 < 5.0)) {
(void)({ const Value t8651 = c2_12710; invoke(t8651, NM(291), SITE(5337), nullptr, uint32_t(0)); });
}
}
} }
return undefined;
}
Value w557(const Call& c) { (void)c;  return Value(f557(c[0], c[1], c[2])); }
// function 43550
Value w565(const Call& c) { Globals& G = *now_; (void)c;   const double up6_12793 = num(c.fn->held_()[0]);  Value v_12796 = c[0]; Value i_12797 = c[1]; 
return Value((((num(v_12796) * num(element(G.LAMP_1302, i_12797))) / 255.0) * up6_12793));
}
// joint3 47639
Value f720(Value c2_13644, Box* levels_13163, Box* wished_13176, Box* REG_13155, Box* journeys9_13162, Box* JOURNEYS_13156, Box* seed2_13152) { 
return ({ Value t10380 = f715(get(c2_13644, NM(580), SITE(6387)), levels_13163, wished_13176, REG_13155, journeys9_13162, JOURNEYS_13156, seed2_13152); element(t10380, get(c2_13644, NM(532), SITE(6388))); });
}
// blind 48129
Value f750(Value s2_13735, Box* find2_13193, Box* here3_13192, Box* journeys9_13162, Box* JOURNEYS_13156, Box* seed2_13152, Box* N8_13170, Box* chapters_13164, Box* build9_13188) { Globals& G = *now_; 
Value c2_13736 = f736(s2_13735, here3_13192, journeys9_13162, JOURNEYS_13156, seed2_13152, N8_13170, chapters_13164, build9_13188); double k_13737 = std::floor(((num(s2_13735) - num(get(c2_13736, NM(461), SITE(6525)))) / 20.0)); Value m3_13738 = ({ const Value t10509 = c2_13736; Value t10508 = get(t10509, NM(662), SITE(6526)); if (!truthy(t10508)) { t10508 = construct(global(NM(653), SITE(6528)), nullptr, uint32_t(0)); set(t10509, NM(662), t10508, SITE(6527)); } t10508; });
Value v_13739 = ({ const Value t10510 = m3_13738; ({ const Value t10511[] = {Value(k_13737)}; invoke(t10510, NM(75), SITE(6529), t10511, uint32_t(1)); }); });
if (({ Value t10512 = v_13739; equal(t10512, ({ 0.0; undefined; })); })) {
{
Value x_13740 = ({ const Value t10513[] = {Value(((k_13737 * 20.0) + 10.0)), Value(0.0), get(c2_13736, NM(207), SITE(6530))}; call(G.clamp4_264, undefined, t10513, uint32_t(3)); });
(void)({ const Value t10514 = m3_13738; ({ const Value t10515[] = {Value(k_13737), (v_13739 = Value(((std::fabs(num(element(({ const Value t10516 = c2_13736; ({ const Value t10517[] = {x_13740}; invoke(t10516, NM(683), SITE(6531), t10517, uint32_t(1)); }); }), 0.0))) > (1.0 / 760.0)) || less(element(({ const Value t10518 = c2_13736; ({ const Value t10519[] = {x_13740}; invoke(t10518, NM(227), SITE(6532), t10519, uint32_t(1)); }); }), 2.0), Value(((-1.0) / 7100.0)), 0))))}; invoke(t10514, NM(76), SITE(6533), t10515, uint32_t(2)); }); });
}
}
return v_13739;
}
Value w750(const Call& c) { (void)c; Box* find2_13193 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* here3_13192 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* journeys9_13162 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* JOURNEYS_13156 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* seed2_13152 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* N8_13170 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* chapters_13164 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* build9_13188 = reinterpret_cast<Box*>(c.fn->held_()[7].b); return Value(f750(c[0], find2_13193, here3_13192, journeys9_13162, JOURNEYS_13156, seed2_13152, N8_13170, chapters_13164, build9_13188)); }
// frost 48576
Value f803(Value c2_14013, Value sc_13985) { 
return ({ const Value t10847 = sc_13985; ({ const Value t10848[] = {c2_14013, Value(0.9)}; invoke(t10847, NM(512), SITE(6744), t10848, uint32_t(2)); }); });
}
// glasses 50544
Value f876(Value c2_14607, Value q2_14608, Value T6_14609, Value o_14610) { Globals& G = *now_; 
if (!truthy(({ const Value t11779[] = {q2_14608}; call(G.glazed_1644, undefined, t11779, uint32_t(1)); }))) {
return undefined;
}
const Value t11781 = listOf(({ const Value t11780 = get(q2_14608, NM(133), SITE(7473)); truthy(t11780) ? t11780 : listed({Value(0.0), Value(0.0)}); })); Value x_14611 = element(t11781, 0.0); Value y_14612 = element(t11781, 1.0); const Value t11783 = listOf(({ const Value t11782 = get(q2_14608, NM(394), SITE(7474)); truthy(t11782) ? t11782 : listed({Value(0.0), Value(0.0)}); })); Value a2_14613 = element(t11783, 0.0); Value b_14614 = element(t11783, 1.0); bool old3_14615 = less(get(q2_14608, NM(227), SITE(7475)), Value(2.2), 1); Value e_14616 = ({ const Value t11784[] = {Value(0.3), Value(((num(get(q2_14608, NM(166), SITE(7476))) - num(x_14611)) + 0.01))}; call(G.min_1625, undefined, t11784, uint32_t(2)); });
(void)({ const Value t11785 = c2_14607; invoke(t11785, NM(35), SITE(7477), nullptr, uint32_t(0)); });
(void)({ const Value t11786 = c2_14607; ({ const Value t11787[] = {get(q2_14608, NM(129), SITE(7478))}; invoke(t11786, NM(121), SITE(7479), t11787, uint32_t(1)); }); });
if (truthy(get(q2_14608, NM(133), SITE(7480)))) {
{
(void)({ const Value t11789 = ({ const Value t11788[] = {TX(675)}; call(T6_14609, undefined, t11788, uint32_t(1)); }); set(c2_14607, NM(27), t11789, SITE(7481)); t11789; });
(void)({ const Value t11790 = c2_14607; invoke(t11790, NM(119), SITE(7482), nullptr, uint32_t(0)); });
(void)({ const Value t11791 = c2_14607; ({ const Value t11792[] = {add(x_14611, e_14616), add(y_14612, Value(0.1))}; invoke(t11791, NM(326), SITE(7483), t11792, uint32_t(2)); }); });
(void)({ const Value t11793 = c2_14607; ({ const Value t11794[] = {Value((num(x_14611) - (old3_14615 ? 0.1 : 0.27))), add(y_14612, Value(0.085))}; invoke(t11793, NM(276), SITE(7484), t11794, uint32_t(2)); }); });
(void)({ const Value t11795 = c2_14607; ({ const Value t11796[] = {Value((num(x_14611) - (old3_14615 ? 0.1 : 0.16))), Value((num(y_14612) - 0.09))}; invoke(t11795, NM(276), SITE(7485), t11796, uint32_t(2)); }); });
(void)({ const Value t11797 = c2_14607; ({ const Value t11798[] = {add(x_14611, e_14616), Value((num(y_14612) - 0.1))}; invoke(t11797, NM(276), SITE(7486), t11798, uint32_t(2)); }); });
(void)({ const Value t11799 = c2_14607; invoke(t11799, NM(204), SITE(7487), nullptr, uint32_t(0)); });
(void)({ const Value t11801 = (truthy(get(o_14610, NM(489), SITE(7488))) ? TX(676) : ({ const Value t11800[] = {TX(677)}; call(T6_14609, undefined, t11800, uint32_t(1)); })); set(c2_14607, NM(27), t11801, SITE(7489)); t11801; });
(void)({ const Value t11802 = c2_14607; invoke(t11802, NM(119), SITE(7490), nullptr, uint32_t(0)); });
(void)({ const Value t11803 = c2_14607; ({ const Value t11804[] = {add(x_14611, e_14616), add(y_14612, Value(0.075))}; invoke(t11803, NM(326), SITE(7491), t11804, uint32_t(2)); }); });
(void)({ const Value t11805 = c2_14607; ({ const Value t11806[] = {Value((num(x_14611) - (old3_14615 ? 0.07 : 0.2))), add(y_14612, Value(0.06))}; invoke(t11805, NM(276), SITE(7492), t11806, uint32_t(2)); }); });
(void)({ const Value t11807 = c2_14607; ({ const Value t11808[] = {Value((num(x_14611) - (old3_14615 ? 0.07 : 0.13))), Value((num(y_14612) - 0.062))}; invoke(t11807, NM(276), SITE(7493), t11808, uint32_t(2)); }); });
(void)({ const Value t11809 = c2_14607; ({ const Value t11810[] = {add(x_14611, e_14616), Value((num(y_14612) - 0.075))}; invoke(t11809, NM(276), SITE(7494), t11810, uint32_t(2)); }); });
(void)({ const Value t11811 = c2_14607; invoke(t11811, NM(204), SITE(7495), nullptr, uint32_t(0)); });
}
}
if (truthy(get(q2_14608, NM(394), SITE(7496)))) {
{
(void)({ const Value t11813 = ({ const Value t11812[] = {(truthy(get(o_14610, NM(392), SITE(7497))) ? TX(678) : TX(679))}; call(T6_14609, undefined, t11812, uint32_t(1)); }); set(c2_14607, NM(27), t11813, SITE(7498)); t11813; });
(void)({ const Value t11814 = c2_14607; ({ const Value t11815[] = {Value((num(a2_14613) - 0.1)), Value((num(b_14614) - 0.14)), Value((0.1 + (old3_14615 ? 0.07 : 0.15))), Value(0.28)}; invoke(t11814, NM(46), SITE(7499), t11815, uint32_t(4)); }); });
(void)({ const Value t11817 = ({ const Value t11816[] = {TX(680)}; call(T6_14609, undefined, t11816, uint32_t(1)); }); set(c2_14607, NM(27), t11817, SITE(7500)); t11817; });
(void)({ const Value t11818 = c2_14607; ({ const Value t11819[] = {Value((num(a2_14613) - 0.1)), add(b_14614, Value(0.06)), Value((0.1 + (old3_14615 ? 0.07 : 0.15))), Value(0.06)}; invoke(t11818, NM(46), SITE(7501), t11819, uint32_t(4)); }); });
}
}
(void)({ const Value t11820 = c2_14607; invoke(t11820, NM(40), SITE(7502), nullptr, uint32_t(0)); });
return undefined;
}
// over6 51269
Value f906(Value c2_14871, Value o_14872, Value x_14873, double y_14874, double m3_14875, double a2_14876, Value dark5_14877, Value time_14878, Value art2_14879, Value line10_14880, Value tone3_14881) { Globals& G = *now_; 
if (!truthy(({ const Value t12383 = ({ const Value t12382 = ({ const Value t12381 = ({ const Value t12380 = ({ const Value t12379 = ({ const Value t12378 = get(o_14872, NM(839), SITE(7985)); truthy(t12378) ? t12378 : get(o_14872, NM(348), SITE(7986)); }); truthy(t12379) ? t12379 : get(o_14872, NM(390), SITE(7987)); }); truthy(t12380) ? t12380 : get(o_14872, NM(838), SITE(7988)); }); truthy(t12381) ? t12381 : get(o_14872, NM(840), SITE(7989)); }); truthy(t12382) ? t12382 : Value(less(get(o_14872, NM(822), SITE(7990)), Value(0.0), 1)); }); truthy(t12383) ? t12383 : get(o_14872, NM(32), SITE(7991)); }))) {
return undefined;
}
Value q2_14882 = (truthy(art2_14879) ? null : get(({ Value t12384 = get(o_14872, NM(152), SITE(7992)); f884(t12384, get(o_14872, NM(148), SITE(7993))); }), NM(149), SITE(7994))); double mid6_14883 = (truthy(art2_14879) ? (num(({ Value t12385 = get(art2_14879, NM(166), SITE(7995)); add(t12385, get(art2_14879, NM(394), SITE(7996))); })) / 2.0) : 0.0); double w_14884 = (1.0 / m3_14875);
(void)({ const Value t12386 = c2_14871; invoke(t12386, NM(35), SITE(7997), nullptr, uint32_t(0)); });
(void)({ const Value t12387 = c2_14871; ({ const Value t12388[] = {x_14873, Value(y_14874)}; invoke(t12387, NM(187), SITE(7998), t12388, uint32_t(2)); }); });
(void)({ const Value t12389 = c2_14871; ({ const Value t12390[] = {Value((-a2_14876))}; invoke(t12389, NM(279), SITE(7999), t12390, uint32_t(1)); }); });
(void)({ const Value t12391 = c2_14871; ({ const Value t12392[] = {Value((num(get(o_14872, NM(370), SITE(8000))) * m3_14875)), Value((-m3_14875))}; invoke(t12391, NM(188), SITE(8001), t12392, uint32_t(2)); }); });
(void)({ const Value t12393 = c2_14871; ({ const Value t12394[] = {Value((-mid6_14883)), Value(0.0)}; invoke(t12393, NM(187), SITE(8002), t12394, uint32_t(2)); }); });
(void)({ const Value t12396 = ({ const Value t12395 = TX(225); set(c2_14871, NM(325), t12395, SITE(8003)); t12395; }); set(c2_14871, NM(303), t12396, SITE(8004)); t12396; });
if (truthy(({ const Value t12398 = art2_14879; !truthy(t12398) ? t12398 : ({ const Value t12397 = get(o_14872, NM(839), SITE(8005)); truthy(t12397) ? t12397 : get(o_14872, NM(348), SITE(8006)); }); }))) {
{
Value x02_14886 = add(({ Value t12399 = get(element(get(art2_14879, NM(236), SITE(8007)), 0.0), NM(7), SITE(8008)); add(t12399, get(element(get(art2_14879, NM(236), SITE(8009)), 0.0), NM(61), SITE(8010))); }), Value(0.16)); double x12_14887 = (({ Value t12401 = get(({ Value t12400 = get(art2_14879, NM(236), SITE(8011)); element(t12400, (num(lengthOf(get(art2_14879, NM(236), SITE(8012)), SITE(8013))) - 1.0)); }), NM(7), SITE(8014)); (num(t12401) - num(get(element(get(art2_14879, NM(236), SITE(8015)), 0.0), NM(61), SITE(8016)))); }) - 0.16); double L5_14888 = (x12_14887 - num(x02_14886)); double h4_14889 = Jmin(0.62, (num(get(art2_14879, NM(42), SITE(8017))) * 0.47)); bool light5_14890 = less(({ const Value t12403 = ({ const Value t12402[] = {get(o_14872, NM(193), SITE(8018))}; call(G.hexOf_1697, undefined, t12402, uint32_t(1)); }); ({ const Value t12404[] = {Value(function(w907, "", 2, {}, 2))}; invoke(t12403, NM(132), SITE(8019), t12404, uint32_t(1)); }); }), Value(400.0), 1); Value col_14891 = ({ const Value t12405 = get(o_14872, NM(837), SITE(8020)); truthy(t12405) ? t12405 : (light5_14890 ? TX(752) : TX(739)); });
(void)({ const Value t12407 = ({ const Value t12406[] = {col_14891}; call(tone3_14881, undefined, t12406, uint32_t(1)); }); set(c2_14871, NM(27), t12407, SITE(8021)); t12407; });
(void)({ const double t12408 = 0.92; set(c2_14871, NM(30), Value(t12408), SITE(8022)); t12408; });
(void)({ const Value t12409 = c2_14871; invoke(t12409, NM(119), SITE(8023), nullptr, uint32_t(0)); });
if (truthy(get(o_14872, NM(348), SITE(8024)))) {
{
(void)({ const Value t12410 = c2_14871; ({ const Value t12411[] = {Value((num(x02_14886) - 0.1)), Value((h4_14889 + 0.02))}; invoke(t12410, NM(326), SITE(8025), t12411, uint32_t(2)); }); });
(void)({ const Value t12412 = c2_14871; ({ const Value t12413[] = {Value((x12_14887 + 0.1)), Value((h4_14889 + 0.05))}; invoke(t12412, NM(276), SITE(8026), t12413, uint32_t(2)); }); });
(void)({ const Value t12414 = c2_14871; ({ const Value t12415[] = {Value((x12_14887 + 0.1)), Value((h4_14889 + 0.13))}; invoke(t12414, NM(276), SITE(8027), t12415, uint32_t(2)); }); });
(void)({ const Value t12416 = c2_14871; ({ const Value t12417[] = {add(x02_14886, Value(0.1)), Value((h4_14889 + 0.14))}; invoke(t12416, NM(276), SITE(8028), t12417, uint32_t(2)); }); });
(void)({ const Value t12418 = c2_14871; ({ const Value t12419[] = {Value((num(x02_14886) - 0.1)), Value((h4_14889 + 0.24))}; invoke(t12418, NM(276), SITE(8029), t12419, uint32_t(2)); }); });
(void)({ const Value t12420 = c2_14871; invoke(t12420, NM(277), SITE(8030), nullptr, uint32_t(0)); });
(void)({ const Value t12421 = c2_14871; ({ const Value t12422[] = {add(x02_14886, Value(0.06)), Value(0.27), Value((L5_14888 - 0.12)), Value(0.1)}; invoke(t12421, NM(120), SITE(8031), t12422, uint32_t(4)); }); });
}
} else {
if (equal(get(o_14872, NM(839), SITE(8032)), Value(1.0))) {
{
(void)({ const Value t12423 = c2_14871; ({ const Value t12424[] = {x02_14886, Value((h4_14889 - 0.2))}; invoke(t12423, NM(326), SITE(8033), t12424, uint32_t(2)); }); });
(void)({ const Value t12425 = c2_14871; ({ const Value t12426[] = {add(x02_14886, Value((L5_14888 * 0.46))), Value((h4_14889 - 0.06))}; invoke(t12425, NM(276), SITE(8034), t12426, uint32_t(2)); }); });
(void)({ const Value t12427 = c2_14871; ({ const Value t12428[] = {add(x02_14886, Value((L5_14888 * 0.4))), Value((h4_14889 + 0.05))}; invoke(t12427, NM(276), SITE(8035), t12428, uint32_t(2)); }); });
(void)({ const Value t12429 = c2_14871; ({ const Value t12430[] = {Value(x12_14887), Value((h4_14889 + 0.02))}; invoke(t12429, NM(276), SITE(8036), t12430, uint32_t(2)); }); });
(void)({ const Value t12431 = c2_14871; ({ const Value t12432[] = {add(x02_14886, Value((L5_14888 * 0.56))), Value((h4_14889 - 0.1))}; invoke(t12431, NM(276), SITE(8037), t12432, uint32_t(2)); }); });
(void)({ const Value t12433 = c2_14871; ({ const Value t12434[] = {add(x02_14886, Value((L5_14888 * 0.62))), Value((h4_14889 - 0.17))}; invoke(t12433, NM(276), SITE(8038), t12434, uint32_t(2)); }); });
(void)({ const Value t12435 = c2_14871; invoke(t12435, NM(277), SITE(8039), nullptr, uint32_t(0)); });
}
} else {
if (equal(get(o_14872, NM(839), SITE(8040)), Value(2.0))) {
{ double i_14894 = 0.0;
for (; (i_14894 < 4.0); (i_14894 = (i_14894 + 1.0))) {
{
Value X_14895 = ({ Value t12437 = add(x02_14886, Value(0.05)); add(t12437, Value((i_14894 * 0.2))); });
(void)({ const Value t12438 = c2_14871; ({ const Value t12439[] = {X_14895, Value((h4_14889 - 0.24))}; invoke(t12438, NM(326), SITE(8041), t12439, uint32_t(2)); }); });
(void)({ const Value t12440 = c2_14871; ({ const Value t12441[] = {add(X_14895, Value(0.1)), Value((h4_14889 - 0.24))}; invoke(t12440, NM(276), SITE(8042), t12441, uint32_t(2)); }); });
(void)({ const Value t12442 = c2_14871; ({ const Value t12443[] = {add(X_14895, Value(0.3)), Value((h4_14889 + 0.06))}; invoke(t12442, NM(276), SITE(8043), t12443, uint32_t(2)); }); });
(void)({ const Value t12444 = c2_14871; ({ const Value t12445[] = {add(X_14895, Value(0.2)), Value((h4_14889 + 0.06))}; invoke(t12444, NM(276), SITE(8044), t12445, uint32_t(2)); }); });
(void)({ const Value t12446 = c2_14871; invoke(t12446, NM(277), SITE(8045), nullptr, uint32_t(0)); });
}
} }
} else {
{
(void)({ const Value t12447 = c2_14871; ({ const Value t12448[] = {Value((x12_14887 + 0.1)), Value((h4_14889 - 0.08))}; invoke(t12447, NM(326), SITE(8046), t12448, uint32_t(2)); }); });
(void)({ const Value t12449 = c2_14871; ({ const Value t12450[] = {add(x02_14886, Value((L5_14888 * 0.6))), Value((h4_14889 + 0.16)), add(x02_14886, Value((L5_14888 * 0.34))), Value((h4_14889 - 0.02))}; invoke(t12449, NM(327), SITE(8047), t12450, uint32_t(4)); }); });
(void)({ const Value t12451 = c2_14871; ({ const Value t12452[] = {add(x02_14886, Value((L5_14888 * 0.18))), Value((h4_14889 - 0.12)), x02_14886, Value((h4_14889 + 0.08))}; invoke(t12451, NM(327), SITE(8048), t12452, uint32_t(4)); }); });
(void)({ const Value t12453 = c2_14871; ({ const Value t12454[] = {add(x02_14886, Value((L5_14888 * 0.2))), Value((h4_14889 - 0.24)), add(x02_14886, Value((L5_14888 * 0.42))), Value((h4_14889 - 0.14))}; invoke(t12453, NM(327), SITE(8049), t12454, uint32_t(4)); }); });
(void)({ const Value t12455 = c2_14871; ({ const Value t12456[] = {add(x02_14886, Value((L5_14888 * 0.66))), Value((h4_14889 - 0.02)), Value((x12_14887 + 0.1)), Value((h4_14889 - 0.08))}; invoke(t12455, NM(327), SITE(8050), t12456, uint32_t(4)); }); });
(void)({ const Value t12457 = c2_14871; invoke(t12457, NM(277), SITE(8051), nullptr, uint32_t(0)); });
}
}
}
}
(void)({ const Value t12458 = c2_14871; invoke(t12458, NM(204), SITE(8052), nullptr, uint32_t(0)); });
(void)({ const double t12459 = 1.0; set(c2_14871, NM(30), Value(t12459), SITE(8053)); t12459; });
}
}
if (truthy(({ const Value t12460 = get(o_14872, NM(390), SITE(8054)); !truthy(t12460) ? t12460 : art2_14879; }))) {
{
Value X_14896 = get(art2_14879, NM(394), SITE(8055)); Value h4_14897 = add(get(get(art2_14879, NM(841), SITE(8056)), NM(8), SITE(8057)), Value(0.17));
(void)({ const Value t12461 = line10_14880; set(c2_14871, NM(289), t12461, SITE(8058)); t12461; });
(void)({ const Value t12463 = ({ const Value t12462[] = {get(o_14872, NM(193), SITE(8059))}; call(tone3_14881, undefined, t12462, uint32_t(1)); }); set(c2_14871, NM(27), t12463, SITE(8060)); t12463; });
(void)({ const double t12464 = (1.1 * w_14884); set(c2_14871, NM(290), Value(t12464), SITE(8061)); t12464; });
(void)({ const Value t12465 = c2_14871; invoke(t12465, NM(119), SITE(8062), nullptr, uint32_t(0)); });
(void)({ const Value t12466 = c2_14871; ({ const Value t12467[] = {add(X_14896, Value(0.3)), h4_14897}; invoke(t12466, NM(326), SITE(8063), t12467, uint32_t(2)); }); });
(void)({ const Value t12468 = c2_14871; ({ const Value t12469[] = {add(X_14896, Value(0.22)), add(h4_14897, Value(0.3))}; invoke(t12468, NM(276), SITE(8064), t12469, uint32_t(2)); }); });
(void)({ const Value t12470 = c2_14871; ({ const Value t12471[] = {add(X_14896, Value(0.4)), h4_14897}; invoke(t12470, NM(326), SITE(8065), t12471, uint32_t(2)); }); });
(void)({ const Value t12472 = c2_14871; ({ const Value t12473[] = {add(X_14896, Value(0.34)), add(h4_14897, Value(0.3))}; invoke(t12472, NM(276), SITE(8066), t12473, uint32_t(2)); }); });
(void)({ const Value t12474 = c2_14871; invoke(t12474, NM(291), SITE(8067), nullptr, uint32_t(0)); });
(void)({ const Value t12475 = c2_14871; invoke(t12475, NM(119), SITE(8068), nullptr, uint32_t(0)); });
(void)({ const Value t12476 = c2_14871; ({ const Value t12477[] = {Value((num(X_14896) - 0.02)), add(h4_14897, Value(0.36))}; invoke(t12476, NM(326), SITE(8069), t12477, uint32_t(2)); }); });
(void)({ const Value t12478 = c2_14871; ({ const Value t12479[] = {add(X_14896, Value(0.46)), add(h4_14897, Value(0.28))}; invoke(t12478, NM(276), SITE(8070), t12479, uint32_t(2)); }); });
(void)({ const Value t12480 = c2_14871; ({ const Value t12481[] = {add(X_14896, Value(0.44)), add(h4_14897, Value(0.35))}; invoke(t12480, NM(276), SITE(8071), t12481, uint32_t(2)); }); });
(void)({ const Value t12482 = c2_14871; ({ const Value t12483[] = {X_14896, add(h4_14897, Value(0.43))}; invoke(t12482, NM(276), SITE(8072), t12483, uint32_t(2)); }); });
(void)({ const Value t12484 = c2_14871; invoke(t12484, NM(277), SITE(8073), nullptr, uint32_t(0)); });
(void)({ const Value t12485 = c2_14871; invoke(t12485, NM(204), SITE(8074), nullptr, uint32_t(0)); });
(void)({ const Value t12486 = c2_14871; invoke(t12486, NM(291), SITE(8075), nullptr, uint32_t(0)); });
}
}
Value seat3_14885 = (truthy(art2_14879) ? get(art2_14879, NM(818), SITE(8076)) : made(SHAPE(33), {({ const Value t12490 = ({ Value t12488; t12488 = ({ const Value t12489 = get(q2_14882, NM(818), SITE(8077)); if (t12489.none()) goto L12487; element(t12489, 0.0); }); L12487: t12488; }); !t12490.none() ? t12490 : Value(0.0); }), ({ const Value t12494 = ({ Value t12492; t12492 = ({ const Value t12493 = get(q2_14882, NM(818), SITE(8078)); if (t12493.none()) goto L12491; element(t12493, 1.0); }); L12491: t12492; }); !t12494.none() ? t12494 : Value(1.0); })}));
if ((less(get(o_14872, NM(822), SITE(8079)), Value(0.0), 1) && !({ Value t12495 = get(o_14872, NM(152), SITE(8080)); isIn(t12495, G.RIDER_1660); }))) {
{
(void)({ const Value t12496 = line10_14880; set(c2_14871, NM(289), t12496, SITE(8081)); t12496; });
(void)({ const double t12497 = 0.075; set(c2_14871, NM(290), Value(t12497), SITE(8082)); t12497; });
(void)({ const Value t12498 = c2_14871; invoke(t12498, NM(119), SITE(8083), nullptr, uint32_t(0)); });
(void)({ const Value t12499 = c2_14871; ({ const Value t12500[] = {add(get(seat3_14885, NM(7), SITE(8084)), Value(0.16)), Value((num(get(seat3_14885, NM(8), SITE(8085))) - 0.02))}; invoke(t12499, NM(326), SITE(8086), t12500, uint32_t(2)); }); });
(void)({ const Value t12501 = c2_14871; ({ const Value t12502[] = {add(get(seat3_14885, NM(7), SITE(8087)), Value(0.34)), add(get(seat3_14885, NM(8), SITE(8088)), Value(0.2))}; invoke(t12501, NM(276), SITE(8089), t12502, uint32_t(2)); }); });
(void)({ const Value t12503 = c2_14871; ({ const Value t12504[] = {({ Value t12505 = add(get(seat3_14885, NM(7), SITE(8090)), Value(0.36)); add(t12505, Value((0.09 * std::sin((num(time_14878) * 9.0))))); }), add(get(seat3_14885, NM(8), SITE(8091)), Value(0.5))}; invoke(t12503, NM(276), SITE(8092), t12504, uint32_t(2)); }); });
(void)({ const Value t12506 = c2_14871; invoke(t12506, NM(291), SITE(8093), nullptr, uint32_t(0)); });
}
}
if (truthy(({ const Value t12511 = ({ const Value t12507 = get(o_14872, NM(838), SITE(8094)); !truthy(t12507) ? t12507 : get(o_14872, NM(98), SITE(8095)); }); !truthy(t12511) ? t12511 : ({ Value t12509; t12509 = ({ const Value t12510 = q2_14882; if (t12510.none()) goto L12508; get(t12510, NM(146), SITE(8096)); }); L12508: t12509; }); }))) {
{
const Value t12512 = listOf(get(q2_14882, NM(146), SITE(8097))); Value x02_14898 = element(t12512, 0.0); Value x12_14899 = element(t12512, 1.0); Value h4_14900 = element(t12512, 2.0); Value b_14901 = ({ Value t12513 = get(o_14872, NM(98), SITE(8098)); f902(t12513, time_14878, get(o_14872, NM(80), SITE(8099))); }); Value C22_14902 = ({ Value t12514 = G.COLS2_1695; element(t12514, get(o_14872, NM(98), SITE(8100))); }); double l_14903 = ((num(x12_14899) - num(x02_14898)) / 2.0); double k_14904 = Jmax(1.0, (1.4 / (l_14903 * m3_14875)));
{ double i_14905 = 0.0;
for (; (i_14905 < 2.0); (i_14905 = (i_14905 + 1.0))) {
{
Value X_14906 = add(add(x02_14898, Value((i_14905 * l_14903))), Value((l_14903 / 2.0)));
(void)({ const Value t12517 = ({ const Value t12516[] = {element(C22_14902, i_14905), Value((0.3 + (0.7 * num(element(b_14901, i_14905)))))}; call(G.rgba_1696, undefined, t12516, uint32_t(2)); }); set(c2_14871, NM(27), t12517, SITE(8101)); t12517; });
(void)({ const Value t12518 = c2_14871; ({ const Value t12519[] = {Value((num(X_14906) - ((l_14903 * 0.46) * k_14904))), Value((num(h4_14900) - 0.02)), Value(((l_14903 * 0.92) * k_14904)), Value(0.11)}; invoke(t12518, NM(46), SITE(8102), t12519, uint32_t(4)); }); });
if (less(element(b_14901, i_14905), Value(0.05), 1)) {
{
(void)({ const Value t12521 = ({ const Value t12520[] = {listed({Value(255.0), Value(255.0), Value(255.0)}), Value((0.85 * num(element(b_14901, i_14905))))}; call(G.rgba_1696, undefined, t12520, uint32_t(2)); }); set(c2_14871, NM(27), t12521, SITE(8103)); t12521; });
(void)({ const Value t12522 = c2_14871; ({ const Value t12523[] = {Value((num(X_14906) - (l_14903 * 0.25))), add(h4_14900, Value(0.01)), Value((l_14903 * 0.5)), Value(0.05)}; invoke(t12522, NM(46), SITE(8104), t12523, uint32_t(4)); }); });
double R6_14907 = ({ double t12524 = (0.5 + (1.1 * num(dark5_14877))); (t12524 * (0.6 + (0.4 * num(element(b_14901, i_14905))))); }); Value g_14908 = ({ const Value t12525 = c2_14871; ({ const Value t12526[] = {X_14906, add(h4_14900, Value(0.04)), Value(0.0), X_14906, add(h4_14900, Value(0.04)), Value(R6_14907)}; invoke(t12525, NM(44), SITE(8105), t12526, uint32_t(6)); }); });
(void)({ const Value t12527 = g_14908; ({ const Value t12528[] = {Value(0.0), ({ const Value t12529[] = {element(C22_14902, i_14905), Value(({ double t12530 = (0.35 + (0.35 * num(dark5_14877))); (t12530 * num(element(b_14901, i_14905))); }))}; call(G.rgba_1696, undefined, t12529, uint32_t(2)); })}; invoke(t12527, NM(45), SITE(8106), t12528, uint32_t(2)); }); });
(void)({ const Value t12531 = g_14908; ({ const Value t12532[] = {Value(1.0), ({ const Value t12533[] = {element(C22_14902, i_14905), Value(0.0)}; call(G.rgba_1696, undefined, t12533, uint32_t(2)); })}; invoke(t12531, NM(45), SITE(8107), t12532, uint32_t(2)); }); });
(void)({ const Value t12534 = g_14908; set(c2_14871, NM(27), t12534, SITE(8108)); t12534; });
(void)({ const Value t12535 = c2_14871; ({ const Value t12536[] = {Value((num(X_14906) - R6_14907)), Value((num(h4_14900) - R6_14907)), Value((R6_14907 * 2.0)), Value((R6_14907 * 2.0))}; invoke(t12535, NM(46), SITE(8109), t12536, uint32_t(4)); }); });
}
}
}
} }
if (truthy(({ const Value t12538 = ({ const bool t12537 = (equal(get(o_14872, NM(98), SITE(8110)), TX(750)) && !truthy(get(o_14872, NM(757), SITE(8111)))); !t12537 ? Value(t12537) : get(q2_14882, NM(133), SITE(8112)); }); !truthy(t12538) ? t12538 : Value(less(element(b_14901, 0.0), Value(0.5), 1)); }))) {
{
(void)({ const Value t12539 = TX(309); set(c2_14871, NM(27), t12539, SITE(8113)); t12539; });
(void)({ const Value t12540 = c2_14871; ({ const Value t12541[] = {Value((num(element(get(q2_14882, NM(133), SITE(8114)), 0.0)) - (2.0 * w_14884))), Value((num(element(get(q2_14882, NM(133), SITE(8115)), 1.0)) - (2.0 * w_14884))), Value((4.0 * w_14884)), Value((4.0 * w_14884))}; invoke(t12540, NM(46), SITE(8116), t12541, uint32_t(4)); }); });
}
}
}
}
if (truthy(({ const Value t12542 = get(o_14872, NM(32), SITE(8117)); !truthy(t12542) ? t12542 : Value((Jmod(num(time_14878), 0.8) < 0.4)); }))) {
{
const Value t12543 = listOf((truthy(art2_14879) ? listed({listed({get(art2_14879, NM(394), SITE(8118)), get(get(art2_14879, NM(841), SITE(8119)), NM(8), SITE(8120))}), listed({Value((num(get(art2_14879, NM(166), SITE(8121))) - 0.06)), get(get(art2_14879, NM(842), SITE(8122)), NM(8), SITE(8123))})}) : listed({get(q2_14882, NM(394), SITE(8124)), get(q2_14882, NM(133), SITE(8125))}))); Value e0_14909 = element(t12543, 0.0); Value e1_14910 = element(t12543, 1.0);
(void)({ const Value t12544 = TX(753); set(c2_14871, NM(27), t12544, SITE(8126)); t12544; });
for (Walk t12545(listed({e0_14909, e1_14910})); t12545.next();) { const Value t12546 = listOf(t12545.now()); Value X_14911 = element(t12546, 0.0); Value Y_14912 = element(t12546, 1.0);
(void)({ const Value t12547 = c2_14871; ({ const Value t12548[] = {Value((num(X_14911) - (1.4 * w_14884))), Value(((num(Y_14912) - (1.4 * w_14884)) - 0.06)), Value((2.8 * w_14884)), Value((2.8 * w_14884))}; invoke(t12547, NM(46), SITE(8127), t12548, uint32_t(4)); }); });
}
}
}
if (truthy(get(o_14872, NM(840), SITE(8128)))) {
(void)({ Value t12549 = add(get(seat3_14885, NM(7), SITE(8129)), Value(0.62)); Value t12550 = get(seat3_14885, NM(8), SITE(8130)); f908(c2_14871, t12549, t12550, w_14884, line10_14880, tone3_14881, get(o_14872, NM(840), SITE(8131)), time_14878); });
}
(void)({ const Value t12551 = c2_14871; invoke(t12551, NM(40), SITE(8132), nullptr, uint32_t(0)); });
return undefined;
}
// y 56506
double f936(Value h4_15178, Value K2_15134, double g_15151) { 
return ({ Value t13301 = get(K2_15134, NM(872), SITE(8723)); (num(t13301) - ((num(h4_15178) - num(get(K2_15134, NM(873), SITE(8724)))) * g_15151)); });
}
// arm3 57808
Value f978(Value q2_15524, Value far8_15525, Value S44_15437, Value P15_15429, Value bone2_15447, Value o_15421, Value skin4_15441, Value sleeve2_15458, Value tp_15440, bool big4_15430, Value tint4_15426, double M7_15423, Value disc2_15450, Box* few2_15443, Value got_15444, Value c2_15417, Value line10_15427, double w_15424) { Globals& G = *now_; 
Value a2_15526 = listed({Value(({ Value t13905 = element(S44_15437, 0.0); (num(t13905) - (truthy(far8_15525) ? 0.03 : 0.0)); })), element(S44_15437, 1.0)}); const Value t13909 = listOf(({ const Value t13906[] = {a2_15526, q2_15524, Value(0.28), Value(0.27), Value((truthy(get(P15_15429, NM(158), SITE(9071))) ? 1.0 : ((2.0 * num(({ const Value t13907[] = {Value(({ Value t13908 = element(q2_15524, 1.0); (num(t13908) - num(element(S44_15437, 1.0))); })), Value(0.12), Value(0.48)}; call(G.ease3_1942, undefined, t13907, uint32_t(3)); }))) - 1.0)))}; call(G.joint_1948, undefined, t13906, uint32_t(5)); })); Value e_15527 = element(t13909, 0.0); Value b_15528 = element(t13909, 1.0);
(void)({ Value t13910 = listed({a2_15526, e_15527, b_15528}); f970(t13910, Value(0.075), (truthy(get(o_15421, NM(594), SITE(9072))) ? skin4_15441 : sleeve2_15458), few2_15443, got_15444, c2_15417, big4_15430, line10_15427, w_15424); });
if (truthy(get(o_15421, NM(594), SITE(9073)))) {
(void)f970(listed({a2_15526, ({ const Value t13911[] = {a2_15526, e_15527, Value(0.55)}; call(G.mid2_1944, undefined, t13911, uint32_t(3)); })}), Value(0.095), tp_15440, few2_15443, got_15444, c2_15417, big4_15430, line10_15427, w_15424);
}
if (truthy(({ const Value t13916 = ({ const Value t13915 = ({ Value t13913; t13913 = ({ const Value t13914 = get(o_15421, NM(896), SITE(9074)); if (t13914.none()) goto L13912; get(t13914, NM(348), SITE(9075)); }); L13912: t13913; }); !truthy(t13915) ? t13915 : Value(!truthy(far8_15525)); }); !truthy(t13916) ? t13916 : Value(big4_15430); }))) {
(void)({ Value t13918 = listed({a2_15526, e_15527, b_15528}); f972(t13918, 0.026, ({ const Value t13917[] = {get(get(o_15421, NM(896), SITE(9076)), NM(348), SITE(9077))}; call(tint4_15426, undefined, t13917, uint32_t(1)); }), c2_15417, w_15424); });
}
if (((((M7_15423 > G.NEAR4_1950) && !truthy(get(o_15421, NM(896), SITE(9078)))) && !truthy(get(o_15421, NM(594), SITE(9079)))) && !truthy(get(o_15421, NM(294), SITE(9080))))) {
(void)f972(listed({listed({Value((num(({ const Value t13919[] = {element(e_15527, 0.0), element(b_15528, 0.0), Value(0.86)}; call(G.mix6_1941, undefined, t13919, uint32_t(3)); })) - 0.001)), ({ const Value t13920[] = {element(e_15527, 1.0), element(b_15528, 1.0), Value(0.86)}; call(G.mix6_1941, undefined, t13920, uint32_t(3)); })}), listed({({ const Value t13921[] = {element(e_15527, 0.0), element(b_15528, 0.0), Value(0.9)}; call(G.mix6_1941, undefined, t13921, uint32_t(3)); }), ({ const Value t13922[] = {element(e_15527, 1.0), element(b_15528, 1.0), Value(0.9)}; call(G.mix6_1941, undefined, t13922, uint32_t(3)); })})}), 0.082, tp_15440, c2_15417, w_15424);
}
if (!truthy(get(P15_15429, NM(910), SITE(9081)))) {
(void)({ Value t13925 = element(b_15528, 0.0); Value t13926 = element(b_15528, 1.0); double t13927 = (truthy(get(o_15421, NM(896), SITE(9082))) ? 0.042 : 0.036); f976(t13925, t13926, Value(t13927), (truthy(get(o_15421, NM(896), SITE(9087))) ? ({ const Value t13923[] = {get(get(o_15421, NM(896), SITE(9083)), NM(405), SITE(9084))}; call(tint4_15426, undefined, t13923, uint32_t(1)); }) : (truthy(get(o_15421, NM(405), SITE(9086))) ? ({ const Value t13924[] = {get(o_15421, NM(405), SITE(9085))}; call(tint4_15426, undefined, t13924, uint32_t(1)); }) : skin4_15441)), Value(false), few2_15443, got_15444, c2_15417, big4_15430, line10_15427, w_15424); });
}
if (truthy(({ const Value t13929 = ({ const Value t13928 = get(o_15421, NM(911), SITE(9088)); !truthy(t13928) ? t13928 : Value(!truthy(far8_15525)); }); !truthy(t13929) ? t13929 : Value((M7_15423 > 40.0)); }))) {
{
Value q3_15529 = ({ const Value t13930[] = {a2_15526, e_15527, Value(0.42)}; call(G.mid2_1944, undefined, t13930, uint32_t(3)); });
(void)({ Value t13932 = element(q3_15529, 0.0); Value t13933 = element(q3_15529, 1.0); f976(t13932, t13933, Value(0.044), ({ const Value t13931[] = {TX(783)}; call(tint4_15426, undefined, t13931, uint32_t(1)); }), undefined, few2_15443, got_15444, c2_15417, big4_15430, line10_15427, w_15424); });
(void)({ Value t13935 = element(q3_15529, 0.0); Value t13936 = element(q3_15529, 1.0); f976(t13935, t13936, Value(0.029), ({ const Value t13934[] = {get(o_15421, NM(911), SITE(9089))}; call(tint4_15426, undefined, t13934, uint32_t(1)); }), Value(false), few2_15443, got_15444, c2_15417, big4_15430, line10_15427, w_15424); });
}
}
return b_15528;
}
// function 57903
Value w987(const Call& c) { (void)c;   const Value kit5_15451 = c.fn->held_()[0]; const Value Rh_15466 = c.fn->held_()[1];   
return f990(kit5_15451, TX(784), listed({Value((num(element(Rh_15466, 0.0)) - 0.02)), element(Rh_15466, 1.0)}), false, undefined);
}
// bottle 58224
Value w1002(const Call& c) { Globals& G = *now_; (void)c;   const Value x_15593 = c.fn->held_()[0]; const Value y_15594 = c.fn->held_()[1]; const Value tint4_15585 = c.fn->held_()[2]; const Value o_15591 = c.fn->held_()[3]; const Value t_15584 = c.fn->held_()[4]; const Value c2_15582 = c.fn->held_()[5]; const Value w_15583 = c.fn->held_()[6]; const Value time_15592 = c.fn->held_()[7]; const Value S44_15590 = c.fn->held_()[8]; const Value area6_15588 = c.fn->held_()[9];   
(void)({ double t14289 = (num(x_15593) - 0.03); double t14290 = (num(y_15594) - 0.04); f991(Value(t14289), Value(t14290), 0.07, 0.17, ({ const Value t14287[] = {({ const Value t14288 = get(o_15591, NM(792), SITE(9349)); truthy(t14288) ? t14288 : TX(806); })}; call(tint4_15585, undefined, t14287, uint32_t(1)); }), undefined, area6_15588); });
(void)({ double t14292 = (num(x_15593) - 0.01); Value t14293 = add(y_15594, Value(0.13)); f991(Value(t14292), t14293, 0.03, 0.05, ({ const Value t14291[] = {TX(807)}; call(tint4_15585, undefined, t14291, uint32_t(1)); }), Value(false), area6_15588); });
if ((equal(get(o_15591, NM(361), SITE(9350)), TX(808)) && less(t_15584, Value(0.6), 1))) {
{
(void)({ const Value t14295 = ({ const Value t14294[] = {TX(809)}; call(tint4_15585, undefined, t14294, uint32_t(1)); }); set(c2_15582, NM(289), t14295, SITE(9351)); t14295; });
(void)({ const Value t14297 = ({ const Value t14296[] = {Value(0.025), Value((0.9 * num(w_15583)))}; call(G.max4_1935, undefined, t14296, uint32_t(2)); }); set(c2_15582, NM(290), t14297, SITE(9352)); t14297; });
(void)({ const Value t14298 = c2_15582; invoke(t14298, NM(119), SITE(9353), nullptr, uint32_t(0)); });
{ double i_15622 = 0.0;
for (; (i_15622 < 7.0); (i_15622 = (i_15622 + 1.0))) {
{
Value u_15623 = f379(time_15592, 1.9, i_15622, Value(7.0), undefined); Value X_15624 = ({ Value t14301 = add(element(S44_15590, 0.0), Value(0.02)); add(t14301, Value((0.16 * num(({ const Value t14300[] = {Value((i_15622 * 2.4))}; call(G.sin4_1932, undefined, t14300, uint32_t(1)); }))))); }); double Y_15625 = ({ Value t14302 = add(element(S44_15590, 1.0), Value(0.34)); (num(t14302) - ((num(u_15623) * num(u_15623)) * 1.5)); });
(void)({ const Value t14303 = c2_15582; ({ const Value t14304[] = {X_15624, Value(Y_15625)}; invoke(t14303, NM(326), SITE(9354), t14304, uint32_t(2)); }); });
(void)({ const Value t14305 = c2_15582; ({ const Value t14306[] = {X_15624, Value((Y_15625 - 0.09))}; invoke(t14305, NM(276), SITE(9355), t14306, uint32_t(2)); }); });
}
} }
(void)({ const Value t14307 = c2_15582; invoke(t14307, NM(291), SITE(9356), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// bucket 58295
Value w1018(const Call& c) { (void)c;   const Value area6_15588 = c.fn->held_()[0]; const Value x_15593 = c.fn->held_()[1]; const Value y_15594 = c.fn->held_()[2]; const Value tint4_15585 = c.fn->held_()[3]; const Value o_15591 = c.fn->held_()[4]; const Value line10_15586 = c.fn->held_()[5]; const Value c2_15582 = c.fn->held_()[6]; const Value w_15583 = c.fn->held_()[7];   
(void)({ const Value t14379[] = {listed({listed({Value((num(x_15593) - 0.13)), Value((num(y_15594) - 0.1))}), listed({add(x_15593, Value(0.15)), Value((num(y_15594) - 0.1))}), listed({add(x_15593, Value(0.11)), Value((num(y_15594) - 0.38))}), listed({Value((num(x_15593) - 0.09)), Value((num(y_15594) - 0.38))})}), ({ const Value t14380[] = {({ const Value t14381 = get(o_15591, NM(792), SITE(9375)); truthy(t14381) ? t14381 : TX(827); })}; call(tint4_15585, undefined, t14380, uint32_t(1)); })}; call(area6_15588, undefined, t14379, uint32_t(2)); });
(void)f992(listed({listed({Value((num(x_15593) - 0.13)), Value((num(y_15594) - 0.1))}), listed({x_15593, add(y_15594, Value(0.02))}), listed({add(x_15593, Value(0.15)), Value((num(y_15594) - 0.1))})}), 0.012, undefined, line10_15586, c2_15582, w_15583);
return undefined;
}
// trace_ 59202
Value f1107(Value l_15912, Box* c2_15674) { 
(void)({ const Value t15509 = c2_15674->v; ({ const Value t15510[] = {element(element(l_15912, 0.0), 0.0), element(element(l_15912, 0.0), 1.0)}; invoke(t15509, NM(326), SITE(9882), t15510, uint32_t(2)); }); });
{ double i_15913 = 1.0;
for (; ({ double t15512 = i_15913; less(Value(t15512), lengthOf(l_15912, SITE(9883)), 2); }); (i_15913 = (i_15913 + 1.0))) {
{
Value a2_15914 = element(l_15912, ({ double t15513 = i_15913; Jmod(t15513, num(lengthOf(l_15912, SITE(9884)))); })); Value b_15915 = element(l_15912, ({ double t15514 = (i_15913 + 1.0); Jmod(t15514, num(lengthOf(l_15912, SITE(9885)))); }));
if ((i_15913 < 7.0)) {
(void)({ const Value t15515 = c2_15674->v; ({ const Value t15516[] = {element(a2_15914, 0.0), element(a2_15914, 1.0), Value((num(({ Value t15517 = element(a2_15914, 0.0); add(t15517, element(b_15915, 0.0)); })) / 2.0)), Value((num(({ Value t15518 = element(a2_15914, 1.0); add(t15518, element(b_15915, 1.0)); })) / 2.0))}; invoke(t15515, NM(327), SITE(9886), t15516, uint32_t(4)); }); });
} else {
(void)({ const Value t15519 = c2_15674->v; ({ const Value t15520[] = {element(a2_15914, 0.0), element(a2_15914, 1.0)}; invoke(t15519, NM(276), SITE(9887), t15520, uint32_t(2)); }); });
}
}
} }
(void)({ const Value t15521 = c2_15674->v; invoke(t15521, NM(277), SITE(9888), nullptr, uint32_t(0)); });
return undefined;
}
// nk2 60188
Value f1138(Value q2_16040, Value eat_16079, Value fly3_16053, Value N1_16110, Value ends4_16112, Value H7_16043, Value c2_16034, Value a2_16068, Value b_16069, Value bx4_16066, Value ct_16075, Value st6_16076, double by3_16073) { Globals& G = *now_; 
double e_16173 = (truthy(({ const Value t16974 = get(q2_16040, NM(640), SITE(10805)); !truthy(t16974) ? t16974 : Value(less(eat_16079, Value(0.5), 0)); })) ? (1.0 - num(fly3_16053)) : 0.0); Value mxx_16174 = ({ const Value t16975[] = {element(N1_16110, 0.0), element(ends4_16112, 0.0), Value(0.5)}; call(G.mix3_265, undefined, t16975, uint32_t(3)); }); Value myy_16175 = ({ const Value t16976[] = {element(N1_16110, 1.0), element(ends4_16112, 1.0), Value(0.5)}; call(G.mix3_265, undefined, t16976, uint32_t(3)); }); Value p_16176 = (truthy(({ const Value t16983 = get(q2_16040, NM(640), SITE(10806)); !truthy(t16983) ? t16983 : Value(less(eat_16079, Value(0.5), 0)); })) ? listed({N1_16110, listed({({ Value t16977 = element(N1_16110, 0.0); add(t16977, Value(((((0.13 * e_16173) + (0.06 * num(fly3_16053))) * num(H7_16043)) * 0.9))); }), ({ const Value t16978[] = {element(N1_16110, 1.0), element(ends4_16112, 1.0), ({ const Value t16979[] = {Value((-0.12)), Value(0.22), Value(e_16173)}; call(G.mix3_265, undefined, t16979, uint32_t(3)); })}; call(G.mix3_265, undefined, t16978, uint32_t(3)); })}), listed({Value(({ double t16980 = (num(mxx_16174) - ((0.05 * num(H7_16043)) * e_16173)); (t16980 - ((0.02 * num(fly3_16053)) * num(H7_16043))); })), ({ const Value t16981[] = {element(N1_16110, 1.0), element(ends4_16112, 1.0), Value(0.62)}; call(G.mix3_265, undefined, t16981, uint32_t(3)); })}), ends4_16112}) : listed({N1_16110, listed({add(mxx_16174, Value(({ double t16982 = (0.035 * num(H7_16043)); (t16982 * (1.0 - num(fly3_16053))); }))), myy_16175}), ends4_16112}));
(void)({ Value t16991 = ({ Arr* t16984 = array(2); t16984->push(f1132(Value((num(a2_16068) * 0.2)), Value(0.0), bx4_16066, ct_16075, st6_16076, by3_16073)); spread(t16984, p_16176); Value{t16984}; }); f1088(c2_16034, t16991, ({ Arr* t16985 = array(4); t16985->push(Value((num(b_16069) * 0.8))); t16985->push(({ const Value t16986[] = {Value((num(get(q2_16040, NM(126), SITE(10807))) * 1.7)), Value((num(b_16069) * 0.5))}; call(G.max5_1957, undefined, t16986, uint32_t(2)); })); spread(t16985, ({ const Value t16989 = ({ const Value t16987 = p_16176; ({ const Value t16988[] = {Value(2.0)}; invoke(t16987, NM(74), SITE(10808), t16988, uint32_t(1)); }); }); ({ const Value t16990[] = {Value(function(w1139, "", 0, {q2_16040}, 2))}; invoke(t16989, NM(16), SITE(10809), t16990, uint32_t(1)); }); })); t16985->push(Value((num(get(q2_16040, NM(126), SITE(10810))) * 0.95))); Value{t16985}; })); });
return undefined;
}
// function 61085
Value w1167(const Call& c) { (void)c;   const double air_16439 = num(c.fn->held_()[0]);  Value p_16452 = c[0]; 
return listed({element(p_16452, 0.0), add(element(p_16452, 1.0), Value(air_16439))});
}
// g 61179
Value w1172(const Call& c) { (void)c;   const Value c2_16416 = c.fn->held_()[0];  Value i_16492 = c[0]; Value p_16493 = restArgs(c, 1); 
return ({ const Value t17952 = c2_16416; const Value t17953 = element(t17952, i_16492); ({ Arr* t17954 = array(1); spread(t17954, ({ const Value t17955 = p_16493; invoke(t17955, NM(212), SITE(11308), nullptr, uint32_t(0)); })); const Value t17954r = call(t17953, t17952, t17954->a, uint32_t(t17954->n)); keep(t17954); t17954r; }); });
}
// function 62018
Value w1200(const Call& c) { (void)c;   const Value c2_16668 = c.fn->held_()[0];  const Value t18847 = listOf(c[0]); Value V5_16726 = element(t18847, 0.0); Value x_16727 = element(t18847, 1.0); Value y_16728 = element(t18847, 2.0); Value e_16729 = c[1]; 
return ({ const Value t18848 = c2_16668; const Value t18849 = element(t18848, (truthy(e_16729) ? TX(257) : TX(258))); ({ const Value t18850[] = {({ const Value t18851 = V5_16726; ({ const Value t18852[] = {x_16727}; invoke(t18851, NM(481), SITE(11924), t18852, uint32_t(1)); }); }), ({ const Value t18853 = V5_16726; ({ const Value t18854[] = {y_16728, x_16727}; invoke(t18853, NM(485), SITE(11925), t18854, uint32_t(2)); }); })}; call(t18849, t18848, t18850, uint32_t(2)); }); });
}
// function 62026
Value w1202(const Call& c) { (void)c;     Value v_16731 = c[0]; 
return Value((num(v_16731) * 0.8));
}
// empty 62041
Value f1208(double light5_16749, Value heap5_16710, Value c2_16668, Value G23_16681, Value css12_16669, Value I2_16684, Value T6_16662, Value n3_16674) { if (missing(light5_16749)) light5_16749 = 1.0; 
return ({ const Value t18863 = heap5_16710; ({ const Value t18864[] = {Value(function(w1209, "", 2, {c2_16668, G23_16681, Value(light5_16749), css12_16669, I2_16684, T6_16662, n3_16674}, 2))}; invoke(t18863, NM(21), SITE(11931), t18864, uint32_t(1)); }); });
}
// function 62041
Value w1209(const Call& c) { (void)c;   const Value c2_16668 = c.fn->held_()[0]; const Value G23_16681 = c.fn->held_()[1]; const double light5_16749 = num(c.fn->held_()[2]); const Value css12_16669 = c.fn->held_()[3]; const Value I2_16684 = c.fn->held_()[4]; const Value T6_16662 = c.fn->held_()[5]; const Value n3_16674 = c.fn->held_()[6];  Value l_16750 = c[0]; Value k_16751 = c[1]; 
if (!truthy(lengthOf(l_16750, SITE(11932)))) {
return undefined;
}
(void)({ const Value t18865 = c2_16668; invoke(t18865, NM(119), SITE(11933), nullptr, uint32_t(0)); });
for (Walk t18866(l_16750); t18866.next();) { Value e_16752 = t18866.now();
(void)({ const Value t18867 = c2_16668; ({ Arr* t18868 = array(1); spread(t18868, e_16752); const Value t18868r = invoke(t18867, NM(120), SITE(11934), t18868->a, uint32_t(t18868->n)); keep(t18868); t18868r; }); });
}
(void)({ const Value t18871 = f1198(({ const Value t18869 = element(G23_16681, k_16751); ({ const Value t18870[] = {Value(function(w1210, "", 1, {Value(light5_16749)}, 2))}; invoke(t18869, NM(16), SITE(11935), t18870, uint32_t(1)); }); }), undefined, css12_16669, I2_16684, T6_16662, n3_16674); set(c2_16668, NM(27), t18871, SITE(11936)); t18871; });
(void)({ const Value t18872 = c2_16668; invoke(t18872, NM(204), SITE(11937), nullptr, uint32_t(0)); });
(void)({ const double t18873 = 0.0; set(l_16750, NM(82), Value(t18873), SITE(11938)); t18873; });
return undefined;
}
// function 62725
Value w1233(const Call& c) { (void)c;   const Value c2_16845 = c.fn->held_()[0];  const Value t19115 = listOf(c[0]); Value x_16904 = element(t19115, 0.0); Value y_16905 = element(t19115, 1.0); Value e_16906 = c[1]; 
return ({ const Value t19116 = c2_16845; const Value t19117 = element(t19116, (truthy(e_16906) ? TX(257) : TX(258))); ({ const Value t19118[] = {x_16904, y_16905}; call(t19117, t19116, t19118, uint32_t(2)); }); });
}
// function 64475
Value w1402(const Call& c) { (void)c;     Value a2_17614 = c[0]; 
return ({ const Value t21187 = a2_17614; ({ const Value t21188[] = {Value((-1.0))}; invoke(t21187, NM(143), SITE(13380), t21188, uint32_t(1)); }); });
}
// function 64503
static Sleeper g1404(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S44_17620 = c[0]; 
Value o_17621 = ({ const Value t21229 = S44_17620; ({ const Value t21230[] = {TX(1210), TX(13)}; invoke(t21229, NM(1138), SITE(13413), t21230, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t21231 = o_17621; ({ const Value t21232[] = {Value((num(get(S44_17620, NM(7), SITE(13414))) - 2.0)), get(S44_17620, NM(522), SITE(13415))}; invoke(t21231, NM(1136), SITE(13416), t21232, uint32_t(2)); }); })});
(void)({ const double t21233 = 1.0; set(o_17621, NM(370), Value(t21233), SITE(13417)); t21233; });
Value c2_17622 = ({ const Value t21234 = S44_17620; ({ const Value t21235[] = {TX(1002), add(get(S44_17620, NM(7), SITE(13418)), Value(1.4)), get(S44_17620, NM(522), SITE(13419))}; invoke(t21234, NM(411), SITE(13420), t21235, uint32_t(3)); }); });
{ double i_17623 = 0.0;
for (; (i_17623 < 3.0); (i_17623 = (i_17623 + 1.0))) {
{
(void)(co_await Each{({ const Value t21237 = o_17621; ({ const Value t21238[] = {TX(1417), Value(3.0), made(SHAPE(182), {TX(1131)})}; invoke(t21237, NM(1140), SITE(13421), t21238, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t21239 = o_17621; ({ const Value t21240[] = {TX(1394), Value(1.2), made(SHAPE(182), {TX(1131)})}; invoke(t21239, NM(1140), SITE(13422), t21240, uint32_t(3)); }); })});
if ((i_17623 == 2.0)) {
{
(void)({ const Value t21241 = S44_17620; ({ const Value t21242[] = {TX(1240), Value((-20.0)), o_17621}; invoke(t21241, NM(1122), SITE(13423), t21242, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t21243 = o_17621; ({ const Value t21244[] = {TX(1240), Value(2.0)}; invoke(t21243, NM(1140), SITE(13424), t21244, uint32_t(2)); }); })});
}
} else {
(void)(co_await Each{({ const Value t21245 = o_17621; ({ const Value t21246[] = {TX(1386), Value(1.3)}; invoke(t21245, NM(1140), SITE(13425), t21246, uint32_t(2)); }); })});
}
}
} }
(void)({ const bool t21247 = true; set(c2_17622, NM(1144), Value(t21247), SITE(13426)); t21247; });
(void)(co_await Each{({ const Value t21248 = o_17621; ({ const Value t21249[] = {Value((-1.0))}; invoke(t21248, NM(143), SITE(13427), t21249, uint32_t(1)); }); })});
co_return undefined;
}
Value w1404(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1404(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 64707
static Sleeper g1432(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S44_17680 = c[0]; 
Value c2_17681 = listed({({ const Value t21650 = S44_17680; ({ const Value t21651[] = {TX(1464), Value((num(get(S44_17680, NM(7), SITE(13702))) - 0.7)), add(get(S44_17680, NM(522), SITE(13703)), Value(0.05))}; invoke(t21650, NM(411), SITE(13704), t21651, uint32_t(3)); }); }), ({ const Value t21652 = S44_17680; ({ const Value t21653[] = {TX(1464), add(get(S44_17680, NM(7), SITE(13705)), Value(0.7)), add(get(S44_17680, NM(522), SITE(13706)), Value(0.05)), made(SHAPE(280), {TX(1292)})}; invoke(t21652, NM(411), SITE(13707), t21653, uint32_t(4)); }); })}); Value l_17682 = ({ const Value t21654[] = {S44_17680, Value(function(w1433, "", 1, {}, 2)), Value(2.0)}; call(G.group2_2157, undefined, t21654, uint32_t(3)); });
(void)(co_await Each{({ const Value t21655 = S44_17680; ({ const Value t21656[] = {({ const Value t21657 = element(l_17682, 1.0); ({ const Value t21658[] = {Value((num(get(S44_17680, NM(7), SITE(13708))) - 0.7)), get(S44_17680, NM(522), SITE(13709))}; invoke(t21657, NM(1136), SITE(13710), t21658, uint32_t(2)); }); }), ({ const Value t21659 = element(l_17682, 0.0); ({ const Value t21660[] = {add(get(S44_17680, NM(7), SITE(13711)), Value(0.7)), get(S44_17680, NM(522), SITE(13712))}; invoke(t21659, NM(1136), SITE(13713), t21660, uint32_t(2)); }); })}; invoke(t21655, NM(292), SITE(13714), t21656, uint32_t(2)); }); })});
(void)({ const Value t21661 = l_17682; ({ const Value t21662[] = {Value(function(w1434, "", 1, {}, 2))}; invoke(t21661, NM(21), SITE(13715), t21662, uint32_t(1)); }); });
{ double i_17685 = 0.0;
for (; (i_17685 < 6.0); (i_17685 = (i_17685 + 1.0))) {
{

(void)(co_await Each{({ const Value t21664 = S44_17680; ({ Arr* t21665 = array(1); spread(t21665, ({ const Value t21666 = l_17682; ({ const Value t21667[] = {Value(function(w1436, "", 1, {S44_17680}, 2))}; invoke(t21666, NM(16), SITE(13716), t21667, uint32_t(1)); }); })); const Value t21665r = invoke(t21664, NM(292), SITE(13717), t21665->a, uint32_t(t21665->n)); keep(t21665); t21665r; }); })});
if (truthy(({ const Value t21668 = S44_17680; ({ const Value t21669[] = {Value(0.2)}; invoke(t21668, NM(124), SITE(13718), t21669, uint32_t(1)); }); }))) {
(void)({ const Value t21670 = S44_17680; ({ const Value t21671[] = {TX(1465), Value((-26.0)), element(l_17682, 0.0)}; invoke(t21670, NM(1122), SITE(13719), t21671, uint32_t(3)); }); });
}
}
} }
(void)({ const Value t21672 = l_17682; ({ const Value t21673[] = {Value(function(w1437, "", 1, {}, 2))}; invoke(t21672, NM(21), SITE(13720), t21673, uint32_t(1)); }); });
(void)({ const Value t21674 = c2_17681; ({ const Value t21675[] = {Value(function(w1438, "", 1, {}, 2))}; invoke(t21674, NM(21), SITE(13721), t21675, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t21676 = S44_17680; ({ Arr* t21677 = array(1); spread(t21677, ({ const Value t21678 = l_17682; ({ const Value t21679[] = {Value(function(w1439, "", 1, {}, 2))}; invoke(t21678, NM(16), SITE(13722), t21679, uint32_t(1)); }); })); const Value t21677r = invoke(t21676, NM(292), SITE(13723), t21677->a, uint32_t(t21677->n)); keep(t21677); t21677r; }); })});
co_return undefined;
}
Value w1432(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1432(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// guest 64820
Value w1448(const Call& c) { (void)c;     Value S44_17714 = c[0]; 
return TX(1169);
}
// function 64881
Value w1468(const Call& c) { (void)c;   const Value S44_17746 = c.fn->held_()[0];  Value a2_17749 = c[0]; Value i_17750 = c[1]; 
return ({ const Value t22047 = a2_17749; ({ const Value t22048[] = {Value(({ double t22049 = (num(get(S44_17746, NM(7), SITE(13982))) - 1.4); (t22049 + (num(i_17750) * 1.4)); })), get(S44_17746, NM(522), SITE(13983))}; invoke(t22047, NM(1136), SITE(13984), t22048, uint32_t(2)); }); });
}
// function 65830
Value w1612(const Call& c) { (void)c;     Value a2_18070 = c[0]; 
return ({ const Value t24269 = a2_18070; ({ const Value t24270[] = {Value((-1.0)), made(SHAPE(282), {Value(true)})}; invoke(t24269, NM(143), SITE(15474), t24270, uint32_t(2)); }); });
}
// function 66254
static Sleeper g1645(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;  const Value a2_18150 = c.fn->held_()[0]; const Value S44_18146 = c.fn->held_()[1]; const Value i_18151 = c.fn->held_()[2];  
(void)(co_await Each{({ const Value t25073 = a2_18150; ({ const Value t25074[] = {({ Value t25075 = add(get(S44_18146, NM(7), SITE(16042)), Value(4.0)); add(t25075, Value((num(i_18151) * 0.8))); }), get(G.Z_2175, NM(784), SITE(16043))}; invoke(t25073, NM(1136), SITE(16044), t25074, uint32_t(2)); }); })});
(void)({ const double t25076 = (-1.0); set(a2_18150, NM(370), Value(t25076), SITE(16045)); t25076; });
(void)(co_await Each{({ const Value t25077 = a2_18150; ({ const Value t25078[] = {({ const Value t25079 = S44_18146; ({ const Value t25080[] = {TX(1075), TX(1386), TX(929)}; invoke(t25079, NM(1137), SITE(16046), t25080, uint32_t(3)); }); }), Value(12.0), made(SHAPE(182), {(truthy(({ const Value t25081 = S44_18146; ({ const Value t25082[] = {Value(0.5)}; invoke(t25081, NM(124), SITE(16047), t25082, uint32_t(1)); }); })) ? TX(636) : ({ 0.0; undefined; }))})}; invoke(t25077, NM(1140), SITE(16048), t25078, uint32_t(3)); }); })});
co_return undefined;
}
Value w1645(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1645(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 66764
static Sleeper g1702(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value S44_18282 = c.fn->held_()[0];  
(void)(co_await Each{({ const Value t25991 = S44_18282; ({ const Value t25992[] = {Value(0.1)}; invoke(t25991, NM(859), SITE(16639), t25992, uint32_t(1)); }); })});
co_return undefined;
}
Value w1702(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1702(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 66995
Value w1738(const Call& c) { (void)c;   const Value b_18370 = c.fn->held_()[0];  Value a2_18376 = c[0]; Value i_18377 = c[1]; 
(void)({ Value t26548 = element(b_18370, i_18377); ({ const Value t26547 = ({ Value t26546 = get(a2_18376, NM(7), SITE(16986)); add(t26546, Value((num(get(a2_18376, NM(370), SITE(16987))) * 0.5))); }); set(t26548, NM(7), t26547, SITE(16988)); t26547; }); });
(void)({ Value t26550 = element(b_18370, i_18377); ({ const Value t26549 = get(a2_18376, NM(370), SITE(16989)); set(t26550, NM(370), t26549, SITE(16990)); t26549; }); });
return undefined;
}
// function 67626
Value w1809(const Call& c) { Globals& G = *now_; (void)c;   const Value S44_18593 = c.fn->held_()[0];  Value a2_18595 = c[0]; Value i_18596 = c[1]; 
return ({ const Value t27956 = a2_18595; ({ const Value t27957[] = {Value(({ double t27958 = (num(get(S44_18593, NM(7), SITE(17891))) - 1.5); (t27958 + (num(i_18596) * 1.5)); })), get(S44_18593, NM(522), SITE(17892)), G.slow2_2169}; invoke(t27956, NM(1136), SITE(17893), t27957, uint32_t(3)); }); });
}
// put7 69545
Value f1911(Value name_18907, Value x_18908, Value z_18909, double w_18910, double d_18911, Value o_18912, Value l_18905) { 
return ({ const Value t29751 = l_18905; ({ const Value t29752[] = {({ Obj* t29753 = object(6); t29753->put(NM(91), name_18907); t29753->put(NM(7), x_18908); t29753->put(NM(522), z_18909); t29753->put(NM(4), Value(w_18910)); t29753->put(NM(473), Value(d_18911)); copyInto(t29753, o_18912); Value{t29753}; })}; invoke(t29751, NM(2), SITE(19097), t29752, uint32_t(1)); }); });
}
// f3 73697
Value w1987(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_19663 = c.fn->held_()[0]; const double W9_19634 = num(c.fn->held_()[1]); const double e_19664 = num(c.fn->held_()[2]); const Value kind3_19627 = c.fn->held_()[3];  Value x_19665 = c[0]; Value y_19666 = c[1]; 
(void)({ const Value t31391[] = {x_19665, y_19666}; call(q2_19663, undefined, t31391, uint32_t(2)); });
(void)(G.A_2290 = Value(({ Value t31397 = G.A_2290; (num(t31397) * ({ double t31396 = ({ Value t31394 = ({ const Value t31392[] = {Value(Jmin(num(x_19665), (W9_19634 - num(x_19665)))), Value(0.0), Value((e_19664 * W9_19634))}; call(G.ease_267, undefined, t31392, uint32_t(3)); }); (num(t31394) * (1.0 - num(({ const Value t31393[] = {y_19666, Value(0.9), Value(0.995)}; call(G.ease_267, undefined, t31393, uint32_t(3)); })))); }); (t31396 * num((((equal(kind3_19627, TX(1800)) || equal(kind3_19627, TX(1801))) || equal(kind3_19627, TX(808))) ? Value(1.0) : ({ const Value t31395[] = {y_19666, Value(0.0), Value(0.05)}; call(G.ease_267, undefined, t31395, uint32_t(3)); })))); })); })));
return undefined;
}
// stand9 74800
Value f2008(Value r4_20089, double gen_20090, Value first4_20091, Value stay_20034, bool swift_20047, Value a2_20029, Value H7_20028, Value f3_20020, Value dz_20021, Value st6_20023, Value S03_20035, Value w_20018, double soon2_20040, Value carX_20027, Value box11_20016, Value right3_20017, bool begun_20038, Value STILL2_20037, Value da_20036, Value calm2_20045, double half0_20048) { Globals& G = *now_; 
if (truthy(({ const Value t32266 = stay_20034; !truthy(t32266) ? t32266 : Value(!truthy(gen_20090)); }))) {
(void)f2006(r4_20089, H7_20028, begun_20038, swift_20047, a2_20029, stay_20034, STILL2_20037, da_20036, dz_20021);
}
Value N8_20092 = f2002(r4_20089, gen_20090, stay_20034, STILL2_20037, da_20036, dz_20021, H7_20028); Value l_20093 = Value(array()); Value out10_20094 = made(SHAPE(388), {l_20093, get(N8_20092, NM(124), SITE(20785)), get(N8_20092, NM(604), SITE(20786)), Value((!truthy(stay_20034) || (less(get(N8_20092, NM(124), SITE(20787)), Value(0.02), 1) && less(get(N8_20092, NM(124), SITE(20788)), Value(0.98), 0)))), Value((!!truthy(stay_20034) || swift_20047))}); Value am_20095 = element(a2_20029, get(r4_20089, NM(83), SITE(20789)));
if (truthy(({ const Value t32271 = ({ const double t32268 = gen_20090; !truthy(t32268) ? Value(t32268) : Value((({ Value t32267 = get(N8_20092, NM(124), SITE(20790)); (num(t32267) * num(get(N8_20092, NM(604), SITE(20791)))); }) < (-1100.0))); }); truthy(t32271) ? t32271 : Value((!less(am_20095, Value(0.015), 1) && !({ Value t32270 = ({ Value t32269 = get(H7_20028, NM(780), SITE(20792)); element(t32269, get(r4_20089, NM(1291), SITE(20793))); }); less(t32270, Value((num(get(H7_20028, NM(610), SITE(20794))) - 2.0)), 3); }))); }))) {
return out10_20094;
}
Value z_20096 = get(N8_20092, NM(883), SITE(20795)); double m3_20097 = (num(f3_20020) / num(add(z_20096, dz_20021))); Value gap3_20098 = get(r4_20089, NM(359), SITE(20796)); Value dr_20099 = ({ Value t32276 = ({ Value t32274 = ({ Value t32272 = get(H7_20028, NM(1308), SITE(20797)); element(t32272, get(r4_20089, NM(1309), SITE(20798))); }); add(t32274, Value(((({ Value t32273 = get(st6_20023, NM(174), SITE(20799)); (num(t32273) * num((truthy(stay_20034) ? Value((num(get(r4_20089, NM(522), SITE(20800))) * 0.12)) : z_20096))); }) * 0.5) * 0.8))); }); add(t32276, Value((num(gap3_20098) * num(({ const Value t32275[] = {get(H7_20028, NM(516), SITE(20801)), add(Value(3100.0), get(r4_20089, NM(1291), SITE(20802)))}; call(G.hash_268, undefined, t32275, uint32_t(2)); }))))); }); Value s1_20100 = add(S03_20035, get(N8_20092, NM(171), SITE(20803))); Value flow2_20101 = add(s1_20100, dr_20099); Value was_20102 = ({ Value t32277 = get(H7_20028, NM(563), SITE(20804)); element(t32277, get(r4_20089, NM(1291), SITE(20805))); });
if (!truthy(stay_20034)) {
{
if ((!equal(was_20102, ({ 0.0; undefined; })) && less(get(H7_20028, NM(1315), SITE(20806)), Value(0.0), 1))) {
(void)({ Value t32280 = get(H7_20028, NM(643), SITE(20808)); Value t32281 = get(r4_20089, NM(1291), SITE(20809)); ({ const double t32279 = ({ double t32278 = (num(flow2_20101) - num(was_20102)); (t32278 / num(get(H7_20028, NM(1315), SITE(20807)))); }); put(t32280, t32281, Value(t32279)); t32279; }); });
}
(void)({ Value t32283 = get(H7_20028, NM(563), SITE(20810)); ({ const Value t32282 = flow2_20101; put(t32283, get(r4_20089, NM(1291), SITE(20811)), t32282); t32282; }); });
if (!less(Value(({ double t32286 = (num(({ const Value t32285 = ({ Value t32284 = get(H7_20028, NM(643), SITE(20812)); element(t32284, get(r4_20089, NM(1291), SITE(20813))); }); !t32285.none() ? t32285 : Value(0.0); })) * m3_20097); (t32286 * G.IDLE2_2353); })), w_20018, 1)) {
(void)({ const bool t32287 = true; set(out10_20094, NM(1314), Value(t32287), SITE(20814)); t32287; });
}
}
}
double more8_20103 = (2.0 + std::ceil((((((num(element(get(r4_20089, NM(4), SITE(20815)), 1.0)) * m3_20097) * 1.1) + soon2_20040) / m3_20097) / num(gap3_20098)))); double i0_20104 = (std::floor(((num(flow2_20101) - ((num(carX_20027) - num(get(box11_20016, NM(7), SITE(20816)))) / m3_20097)) / num(gap3_20098))) - more8_20103); double i1_20105 = (std::ceil((num(add(flow2_20101, Value(((num(right3_20017) - num(carX_20027)) / m3_20097)))) / num(gap3_20098))) + more8_20103);
Value wait_20106 = null;
{ double i_20107 = i0_20104;
for (; (i_20107 <= i1_20105); (i_20107 = (i_20107 + 1.0))) {
{
double I2_20108 = ({ double t32289 = i_20107; (t32289 + (num(get(N8_20092, NM(126), SITE(20817))) * 7919.0)); }); Value h4_20109 = Value(function(w2009, "h4", 1, {H7_20028, r4_20089, Value(I2_20108)}, 2)); double die2_20110 = ({ Value t32291 = f2009(Value(0.0), H7_20028, r4_20089, I2_20108); (num(t32291) / num(({ const Value t32290 = get(r4_20089, NM(87), SITE(20818)); truthy(t32290) ? t32290 : Value(1.0); }))); });
if ((die2_20110 > 1.0)) {
continue;
}
double id_20111 = ((num(get(r4_20089, NM(1291), SITE(20819))) * 1000000.0) + Jmod((Jmod(I2_20108, 100000.0) + 100000.0), 100000.0)); Value u_20112 = f2009(Value(2.0), H7_20028, r4_20089, I2_20108); Value was__20113 = ({ const Value t32292 = H7_20028; ({ const Value t32293[] = {Value(id_20111)}; invoke(t32292, NM(1316), SITE(20820), t32293, uint32_t(1)); }); });
Value k_20114 = Value(0.0);
if (equal(get(r4_20089, NM(83), SITE(20821)), TX(1800))) {
(void)(k_20114 = (truthy(({ const Value t32299 = was__20113; !truthy(t32299) ? t32299 : ({ const bool t32298 = less(get(was__20113, NM(296), SITE(20825)), Value(0.0), 1); t32298 ? Value(t32298) : get(was__20113, NM(737), SITE(20826)); }); })) ? get(was__20113, NM(692), SITE(20822)) : ({ Value t32297 = ({ const Value t32294[] = {({ Value t32295 = get(H7_20028, NM(516), SITE(20823)); add(t32295, get(r4_20089, NM(1291), SITE(20824))); }), Value(I2_20108)}; call(G.buildOf_2342, undefined, t32294, uint32_t(2)); }); f2007(t32297, add(carX_20027, Value(((({ double t32296 = (i_20107 * num(gap3_20098)); (t32296 + (((num(f2009(Value(1.0), H7_20028, r4_20089, I2_20108)) - 0.5) * num(gap3_20098)) * 0.42)); }) - num(flow2_20101)) * m3_20097))), Value(id_20111), H7_20028); })));
}
Value B14_20115 = ({ Value t32300 = G.BUILD_2340; element(t32300, k_20114); }); Value W_2_20116 = ({ const Value t32301 = get(B14_20115, NM(4), SITE(20827)); truthy(t32301) ? t32301 : get(r4_20089, NM(4), SITE(20828)); }); Value ww_20117 = (equal(get(r4_20089, NM(83), SITE(20832)), TX(1804)) ? Value(({ Value t32303 = element(get(r4_20089, NM(4), SITE(20829)), 0.0); (num(t32303) / (1.0 - (num(u_20112) * (1.0 - ({ Value t32302 = element(get(r4_20089, NM(4), SITE(20830)), 0.0); (num(t32302) / num(element(get(r4_20089, NM(4), SITE(20831)), 1.0))); }))))); })) : ({ const Value t32304[] = {element(W_2_20116, 0.0), element(W_2_20116, 1.0), Value(Jpow(num(u_20112), 1.5))}; call(G.mix3_265, undefined, t32304, uint32_t(3)); })); Value hh_20118 = (equal(get(r4_20089, NM(83), SITE(20838)), TX(1804)) ? Value(({ Value t32306 = get(r4_20089, NM(140), SITE(20833)); (num(t32306) * num(({ const Value t32305[] = {Value(0.78), Value(1.16), f2009(Value(3.0), H7_20028, r4_20089, I2_20108)}; call(G.mix3_265, undefined, t32305, uint32_t(3)); }))); })) : (truthy(get(B14_20115, NM(226), SITE(20837))) ? Value((num(({ const Value t32307[] = {element(get(B14_20115, NM(226), SITE(20834)), 0.0), element(get(B14_20115, NM(226), SITE(20835)), 1.0), f2009(Value(3.0), H7_20028, r4_20089, I2_20108)}; call(G.mix3_265, undefined, t32307, uint32_t(3)); })) / num(ww_20117))) : get(r4_20089, NM(140), SITE(20836)))); Value kin5_20119 = f1997(get(H7_20028, NM(516), SITE(20839)), r4_20089, I2_20108, ww_20117, B14_20115); Value at19_20120 = ({ double t32309 = ({ double t32308 = (i_20107 * num(gap3_20098)); (t32308 + (((num(f2009(Value(1.0), H7_20028, r4_20089, I2_20108)) - 0.5) * num(gap3_20098)) * 0.42)); }); add(Value(t32309), (truthy(was__20113) ? get(was__20113, NM(442), SITE(20840)) : Value(0.0))); }); Value X_20121 = add(carX_20027, Value(((num(at19_20120) - num(flow2_20101)) * m3_20097))); double half6_20122 = ((num(ww_20117) * m3_20097) / 2.0); double R6_20123 = ({ double t32310 = (num(get(kin5_20119, NM(214), SITE(20841))) * m3_20097); (t32310 + (std::fabs((num(X_20121) - num(carX_20027))) * 0.3)); });
if ((({ Value t32311 = add(X_20121, Value(R6_20123)); less(t32311, Value((num(get(box11_20016, NM(7), SITE(20842))) - soon2_20040)), 0); }) || ({ double t32312 = (num(X_20121) - R6_20123); less(Value(t32312), add(right3_20017, Value(soon2_20040)), 1); }))) {
continue;
}
Value want_20124 = ({ const Value t32313[] = {Value((((num(am_20095) * 1.12) - die2_20110) / 0.16))}; call(G.clamp4_264, undefined, t32313, uint32_t(1)); });
if (equal(get(r4_20089, NM(83), SITE(20843)), TX(1800))) {
{
double free4_20128 = 1.0;
for (Walk t32314(({ const Value t32315 = first4_20091; truthy(t32315) ? t32315 : Value(array()); })); t32314.next();) { Value q3_20129 = t32314.now();
(void)(free4_20128 = ({ double t32319 = free4_20128; (t32319 * (1.0 - std::exp((-Jpow(({ double t32318 = (num(X_20121) - num(get(q3_20129, NM(481), SITE(20844)))); (t32318 / ({ double t32317 = (({ Value t32316 = get(q3_20129, NM(1303), SITE(20845)); (num(t32316) * num(get(q3_20129, NM(302), SITE(20846)))); }) * 0.78); (t32317 + ((num(ww_20117) * m3_20097) * 0.6)); })); }), 6.0))))); }));
}
(void)(want_20124 = Value(({ Value t32321 = want_20124; (num(t32321) * num(({ const Value t32320[] = {Value(free4_20128), Value(0.4), Value(0.9)}; call(G.ease_267, undefined, t32320, uint32_t(3)); }))); })));
}
} else {
(void)(want_20124 = Value(({ Value t32322 = want_20124; (num(t32322) * f2004(X_20121, z_20096, get(r4_20089, NM(83), SITE(20847)), calm2_20045, stay_20034)); })));
}
if ((less(want_20124, Value(0.0), 2) && !truthy(({ const Value t32323 = get(H7_20028, NM(1317), SITE(20848)); ({ const Value t32324[] = {Value(id_20111)}; invoke(t32323, NM(84), SITE(20849), t32324, uint32_t(1)); }); })))) {
continue;
}
Value q2_20125 = ({ const Value t32325 = H7_20028; ({ const Value t32326[] = {Value(id_20111)}; invoke(t32325, NM(1318), SITE(20850), t32326, uint32_t(1)); }); }); Value e_20126 = made(SHAPE(389), {q2_20125, Value(id_20111), Value(I2_20108), X_20121, ww_20117, hh_20118, Value(m3_20097), z_20096, Value(half6_20122), kin5_20119, h4_20109});
(void)({ const Value t32327 = k_20114; set(q2_20125, NM(692), t32327, SITE(20851)); t32327; });
if (truthy(({ const Value t32328 = H7_20028; ({ const Value t32329[] = {q2_20125, get(r4_20089, NM(83), SITE(20852)), want_20124, ({ const Value t32331 = get(out10_20094, NM(446), SITE(20853)); !truthy(t32331) ? t32331 : Value(({ double t32330 = (num(X_20121) - half6_20122); f2005(t32330, add(X_20121, Value(half6_20122)), stay_20034, carX_20027, half0_20048, box11_20016, right3_20017); })); }), Value(swift_20047), get(out10_20094, NM(1314), SITE(20854)), ({ const Value t32333 = get(out10_20094, NM(446), SITE(20855)); !truthy(t32333) ? t32333 : Value(({ double t32332 = (num(X_20121) - R6_20123); f2005(t32332, add(X_20121, Value(R6_20123)), stay_20034, carX_20027, half0_20048, box11_20016, right3_20017); })); })}; invoke(t32328, NM(1319), SITE(20856), t32329, uint32_t(7)); }); }))) {
{
if ((!truthy(wait_20106) || ({ Value t32334 = get(e_20126, NM(481), SITE(20857)); less(t32334, get(wait_20106, NM(481), SITE(20858)), 1); }))) {
(void)(wait_20106 = e_20126);
}
}
}
if (less(get(q2_20125, NM(296), SITE(20859)), Value(0.0), 1)) {
{
(void)({ const bool t32335 = false; set(q2_20125, NM(737), Value(t32335), SITE(20860)); t32335; });
(void)({ Value t32337 = get(H7_20028, NM(780), SITE(20862)); Value t32338 = get(r4_20089, NM(1291), SITE(20863)); ({ const Value t32336 = get(H7_20028, NM(610), SITE(20861)); put(t32337, t32338, t32336); t32336; }); });
(void)({ const Value t32339 = l_20093; ({ const Value t32340[] = {e_20126}; invoke(t32339, NM(2), SITE(20864), t32340, uint32_t(1)); }); });
if (equal(get(r4_20089, NM(83), SITE(20865)), TX(1800))) {
(void)({ const Value t32341 = get(H7_20028, NM(1298), SITE(20866)); ({ const Value t32342[] = {listed({X_20121, Value(id_20111), k_20114})}; invoke(t32341, NM(2), SITE(20867), t32342, uint32_t(1)); }); });
}
}
}
}
} }
if (truthy(wait_20106)) {
{
Value e_20130 = wait_20106; Value X_20131 = add(add(right3_20017, get(e_20130, NM(295), SITE(20868))), Value(1.0));
Value k_20132 = (equal(get(r4_20089, NM(83), SITE(20872)), TX(1800)) ? ({ Value t32343 = get(get(e_20130, NM(779), SITE(20869)), NM(692), SITE(20870)); f2007(t32343, X_20131, get(e_20130, NM(80), SITE(20871)), H7_20028); }) : Value(0.0));
if (!equal(k_20132, get(get(e_20130, NM(779), SITE(20873)), NM(692), SITE(20874)))) {
{
(void)({ const Value t32344 = k_20132; set(get(e_20130, NM(779), SITE(20875)), NM(692), t32344, SITE(20876)); t32344; });
(void)({ const bool t32345 = true; set(get(e_20130, NM(779), SITE(20877)), NM(737), Value(t32345), SITE(20878)); t32345; });
}
} else {
if (!truthy(({ const Value t32346 = l_20093; ({ const Value t32347[] = {Value(function(w2010, "", 1, {X_20131, gap3_20098, Value(m3_20097)}, 2))}; invoke(t32346, NM(73), SITE(20879), t32347, uint32_t(1)); }); }))) {
{
if (equal(get(r4_20089, NM(83), SITE(20880)), TX(1800))) {
(void)({ const Value t32348 = get(H7_20028, NM(1298), SITE(20881)); ({ const Value t32349[] = {listed({X_20131, get(e_20130, NM(80), SITE(20882)), k_20132})}; invoke(t32348, NM(2), SITE(20883), t32349, uint32_t(1)); }); });
}
(void)({ const Value t32350 = get(e_20130, NM(779), SITE(20884)); const Value t32352 = get(t32350, NM(442), SITE(20885)); const Value t32353 = add(t32352, Value(((num(X_20131) - num(get(e_20130, NM(481), SITE(20886)))) / m3_20097))); set(t32350, NM(442), t32353, SITE(20887)); t32353; });
(void)({ const double t32354 = 1.0; set(get(e_20130, NM(779), SITE(20888)), NM(296), Value(t32354), SITE(20889)); t32354; });
(void)({ const double t32355 = 1.0; set(get(e_20130, NM(779), SITE(20890)), NM(116), Value(t32355), SITE(20891)); t32355; });
(void)({ const Value t32356 = X_20131; set(e_20130, NM(481), t32356, SITE(20892)); t32356; });
(void)({ Value t32358 = get(H7_20028, NM(780), SITE(20894)); Value t32359 = get(r4_20089, NM(1291), SITE(20895)); ({ const Value t32357 = get(H7_20028, NM(610), SITE(20893)); put(t32358, t32359, t32357); t32357; }); });
(void)({ const Value t32360 = l_20093; ({ const Value t32361[] = {e_20130}; invoke(t32360, NM(2), SITE(20896), t32361, uint32_t(1)); }); });
}
}
}
}
}
return out10_20094;
}
// shape12 79309
Value f2093(Value l_20757, Value c2_20699) { 
return ({ const Value t33691 = l_20757; ({ const Value t33692[] = {Value(function(w2094, "", 2, {c2_20699}, 2))}; invoke(t33691, NM(21), SITE(21658), t33692, uint32_t(1)); }); });
}
// function 79427
Value w2105(const Call& c) { Globals& G = *now_; (void)c;   const Value sd_20720 = c.fn->held_()[0]; const Value S44_20848 = c.fn->held_()[1];  Value X_20857 = c[0]; Value t_20858 = c[1]; Value i_20859 = c[2]; 
double r4_20860 = (0.06 + (0.32 * Jpow(num(({ const Value t33755[] = {sd_20720, Value(1042.0), i_20859}; call(G.hash_268, undefined, t33755, uint32_t(3)); })), 3.0)));
(void)({ const Value t33756 = S44_20848; ({ const Value t33757[] = {listed({X_20857, Value((0.3 + ({ double t33759 = (num(t_20858) - 1.0); (t33759 * num(({ const Value t33758[] = {sd_20720, Value(1043.0), i_20859}; call(G.hash_268, undefined, t33758, uint32_t(3)); }))); }))), Value(r4_20860), add(i_20859, Value(7000000.0))})}; invoke(t33756, NM(2), SITE(21673), t33757, uint32_t(1)); }); });
return undefined;
}
// function 80076
Value w2143(const Call& c) { (void)c;   const Value m3_21153 = c.fn->held_()[0];  Value v_21159 = c[0]; Value i_21160 = c[1]; 
return Value(((num(v_21159) * Jround((num(element(get(m3_21153, NM(116), SITE(22079)), i_21160)) * 24.0))) / 24.0));
}
// r4 80837
Value f2242(double q3_21802, Value LT_21693, double j0_21795, double i0_21794, Value n3_21793) { Globals& G = *now_; 
return ({ const Value t35470[] = {element(LT_21693, (j0_21795 + q3_21802)), element(LT_21693, (i0_21794 + q3_21802)), n3_21793}; call(G.mix3_265, undefined, t35470, uint32_t(3)); });
}
// function 82787
Value w2298(const Call& c) { (void)c;   const Value q2_22650 = c.fn->held_()[0];  Value v2_22651 = c[0]; Value n3_22652 = c[1]; 
return Value((3.0 * Jround(((0.55 * num(add(v2_22651, Value((num(({ Value t37823 = ({ Value t37822 = element(q2_22650, 0.0); add(t37822, element(q2_22650, 1.0)); }); add(t37823, element(q2_22650, 2.0)); })) / 3.0))))) / 6.0))));
}
// lumps 83344
Value f2318(Value l_22800, Value col_22801, double up6_22802, Box* c2_22179, Box* tone3_22280, Value z_22754, Box* frost_22270, Box* L5_22237, Box* snowy7_22269, Box* white2_22231, Box* ground9_22273, Box* airy2_22278, Value st6_22182, Box* here3_22207) { Globals& G = *now_; 
(void)({ const Value t38144 = c2_22179->v; invoke(t38144, NM(119), SITE(24402), nullptr, uint32_t(0)); });
for (Walk t38145(l_22800); t38145.next();) { const Value t38146 = listOf(t38145.now()); Value x_22803 = element(t38146, 0.0); Value y_22804 = element(t38146, 1.0); Value w2_22805 = element(t38146, 2.0); Value h5_22806 = element(t38146, 3.0);
{
(void)({ const Value t38147 = c2_22179->v; ({ const Value t38148[] = {Value((num(x_22803) - num(w2_22805))), add(y_22804, Value((num(w2_22805) * 0.1)))}; invoke(t38147, NM(326), SITE(24403), t38148, uint32_t(2)); }); });
(void)({ const Value t38149 = c2_22179->v; ({ const Value t38150[] = {Value((num(x_22803) - (num(w2_22805) * (0.8 + (0.2 * num(({ const Value t38151[] = {Value(4.0)}; call(h5_22806, undefined, t38151, uint32_t(1)); }))))))), Value((num(y_22804) - ({ double t38153 = (num(w2_22805) * up6_22802); (t38153 * (0.5 + (0.3 * num(({ const Value t38152[] = {Value(5.0)}; call(h5_22806, undefined, t38152, uint32_t(1)); }))))); })))}; invoke(t38149, NM(276), SITE(24404), t38150, uint32_t(2)); }); });
(void)({ const Value t38154 = c2_22179->v; ({ const Value t38155[] = {Value((num(x_22803) - (num(w2_22805) * 0.2))), Value((num(y_22804) - ({ double t38157 = (num(w2_22805) * up6_22802); (t38157 * (0.9 + (0.3 * num(({ const Value t38156[] = {Value(6.0)}; call(h5_22806, undefined, t38156, uint32_t(1)); }))))); })))}; invoke(t38154, NM(276), SITE(24405), t38155, uint32_t(2)); }); });
(void)({ const Value t38158 = c2_22179->v; ({ const Value t38159[] = {add(x_22803, Value((num(w2_22805) * 0.5))), Value((num(y_22804) - ({ double t38161 = (num(w2_22805) * up6_22802); (t38161 * (0.8 + (0.2 * num(({ const Value t38160[] = {Value(7.0)}; call(h5_22806, undefined, t38160, uint32_t(1)); }))))); })))}; invoke(t38158, NM(276), SITE(24406), t38159, uint32_t(2)); }); });
(void)({ const Value t38162 = c2_22179->v; ({ const Value t38163[] = {add(x_22803, w2_22805), add(y_22804, Value((num(w2_22805) * 0.1)))}; invoke(t38162, NM(276), SITE(24407), t38163, uint32_t(2)); }); });
(void)({ const Value t38164 = c2_22179->v; invoke(t38164, NM(277), SITE(24408), nullptr, uint32_t(0)); });
}
}
(void)({ Value t38169 = c2_22179->v; ({ const Value t38168 = ({ const Value t38165[] = {f2611(z_22754, f2607(({ const Value t38166 = L5_22237->v; ({ const Value t38167[] = {col_22801}; invoke(t38166, NM(193), SITE(24409), t38167, uint32_t(1)); }); }), Value(0.6), snowy7_22269, white2_22231), ground9_22273, L5_22237, airy2_22278, st6_22182, here3_22207)}; call(G.css2_2578, undefined, t38165, uint32_t(1)); }); set(t38169, NM(27), t38168, SITE(24410)); t38168; }); });
(void)({ const Value t38170 = c2_22179->v; invoke(t38170, NM(204), SITE(24411), nullptr, uint32_t(0)); });
return undefined;
}
// function 84471
Value w2423(const Call& c) { (void)c;   const Value light5_23537 = c.fn->held_()[0]; const double A4_23535 = num(c.fn->held_()[1]); const Value sun_23532 = c.fn->held_()[2]; Box* c2_22179 = reinterpret_cast<Box*>(c.fn->held_()[3].b); const Value l_23520 = c.fn->held_()[4]; const Value name_23521 = c.fn->held_()[5]; Box* WX_22238 = reinterpret_cast<Box*>(c.fn->held_()[6].b); const Value line_2_23530 = c.fn->held_()[7]; const Value move__23529 = c.fn->held_()[8];  Value d_23585 = c[0]; Value share9_23586 = c[1]; 
double k2_23587 = (less(d_23585, Value(0.0), 1) ? 1.0 : 0.0);
(void)({ Value t39847 = Value(function(w2424, "", 2, {Value(k2_23587)}, 2)); f2417(t39847, light5_23537, (((0.74 * A4_23535) * num(sun_23532)) * num(share9_23586)), MISSING, c2_22179, l_23520, name_23521, WX_22238, line_2_23530, move__23529); });
return undefined;
}
// r 85104
Value w2453(const Call& c) { Globals& G = *now_; (void)c;   const Value world_22181 = c.fn->held_()[0]; Box* i_23837 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value n3_23857 = c[0]; 
return ({ const Value t40810[] = {get(world_22181, NM(516), SITE(25871)), add(Value(964.0), n3_23857), i_23837->v}; call(G.hash_268, undefined, t40810, uint32_t(3)); });
}
// dim15 86371
Value f2550(Value q2_24525, double kin6_24509, Box* tone3_22280, Value z_24505, Box* L5_22237, Value o_24504, double lit__24510, Box* ground9_22273, Box* airy2_22278, Value st6_22182, Box* here3_22207) { Globals& G = *now_; 
Value p_24526 = f2638(({ const Value t42625[] = {({ const Value t42626[] = {Value(kin6_24509), ({ Value t42630 = (less(z_24505, Value(52.0), 1) ? z_24505 : Value(0.0)); f2611(t42630, ({ const Value t42627 = L5_22237->v; ({ const Value t42628[] = {({ const Value t42629[] = {q2_24525}; call(G.hex5_2577, undefined, t42629, uint32_t(1)); })}; invoke(t42627, NM(193), SITE(27004), t42628, uint32_t(1)); }); }), ground9_22273, L5_22237, airy2_22278, st6_22182, here3_22207); }), ({ const Value t42631[] = {q2_24525}; call(G.hex5_2577, undefined, t42631, uint32_t(1)); })}; call(G.den_351, undefined, t42626, uint32_t(3)); }), G.BLACK8_2658, Value((less(z_24505, Value(52.0), 1) ? 0.15 : (truthy(get(o_24504, NM(1590), SITE(27005))) ? 0.1 : 0.24)))}; call(G.mixc3_2579, undefined, t42625, uint32_t(3)); }), q2_24525, lit__24510);
return (truthy(({ const Value t42636 = get(o_24504, NM(470), SITE(27008)); !truthy(t42636) ? t42636 : Value(less(get(L5_22237->v, NM(65), SITE(27009)), Value(0.01), 1)); })) ? ({ const Value t42632[] = {p_24526, ({ const Value t42633[] = {({ const Value t42634[] = {q2_24525}; call(G.hex5_2577, undefined, t42634, uint32_t(1)); }), Value(0.5)}; call(G.lampOn_2105, undefined, t42633, uint32_t(2)); }), Value(({ double t42635 = (0.75 * num(get(o_24504, NM(470), SITE(27006)))); (t42635 * num(get(L5_22237->v, NM(65), SITE(27007)))); }))}; call(G.mixc3_2579, undefined, t42632, uint32_t(3)); }) : p_24526);
}
// function 86555
Value w2568(const Call& c) { Globals& G = *now_; (void)c;   Box* X_24596 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value i_24605 = c[0]; 
return Value(((((equal(get(i_24605, NM(83), SITE(27098)), TX(61)) || equal(get(i_24605, NM(83), SITE(27099)), TX(592))) && ({ Value t42825 = X_24596->v; less(t42825, Value((num(get(i_24605, NM(103), SITE(27100))) - 5.0)), 1); })) && ({ Value t42826 = X_24596->v; less(t42826, add(get(i_24605, NM(101), SITE(27101)), Value(5.0)), 0); })) || (equal(get(i_24605, NM(83), SITE(27102)), TX(54)) && ({ double t42828 = std::fabs(({ Value t42827 = X_24596->v; (num(t42827) - num(get(i_24605, NM(103), SITE(27103)))); })); less(Value(t42828), add(get(G.STOP_1423, NM(123), SITE(27104)), Value(8.0)), 0); }))));
}
// back6 85480
Value f2681(Value z_25158, Value up6_25159, double M7_22317, Box* c2_22179, Box* PX_22215, Box* X0_22315, double dX_22314, Box* PY_22216, Value P15_22318, Box* carX_22210, Box* s2_22202, Box* f3_22200, Box* dz_22192, Box* yh_22212, Box* H0_22209) { if (missing(up6_25159)) up6_25159 = Value(0.0); 
{ double i_25160 = M7_22317;
for (; (i_25160 >= 0.0); (i_25160 = (i_25160 - 1.0))) {
{
Value q2_25161 = f2679(i_25160, z_25158);
(void)({ const Value t43674 = c2_22179->v; ({ const Value t43675[] = {f2590(add(X0_22315->v, Value((i_25160 * dX_22314))), q2_25161, carX_22210, s2_22202, f3_22200, dz_22192), Value(f2591(add(element(P15_22318, i_25160), up6_25159), q2_25161, yh_22212, H0_22209, f3_22200, dz_22192))}; invoke(t43674, NM(276), SITE(27592), t43675, uint32_t(2)); }); });
}
} }
return undefined;
}
Value w2681(const Call& c) { (void)c; const double M7_22317 = num(c.fn->held_()[0]); Box* c2_22179 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* PX_22215 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* X0_22315 = reinterpret_cast<Box*>(c.fn->held_()[3].b); const double dX_22314 = num(c.fn->held_()[4]); Box* PY_22216 = reinterpret_cast<Box*>(c.fn->held_()[5].b); const Value P15_22318 = c.fn->held_()[6]; Box* carX_22210 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* s2_22202 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* f3_22200 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* dz_22192 = reinterpret_cast<Box*>(c.fn->held_()[10].b); Box* yh_22212 = reinterpret_cast<Box*>(c.fn->held_()[11].b); Box* H0_22209 = reinterpret_cast<Box*>(c.fn->held_()[12].b); return Value(f2681(c[0], c[1], M7_22317, c2_22179, PX_22215, X0_22315, dX_22314, PY_22216, P15_22318, carX_22210, s2_22202, f3_22200, dz_22192, yh_22212, H0_22209)); }
// function 86428
Value w2701(const Call& c) { (void)c;   Box* ride6_22450 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value o_25255 = c.fn->held_()[1]; const Value laneZ2_22447 = c.fn->held_()[2]; const Value world_22181 = c.fn->held_()[3]; Box* f3_22200 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* dz_22192 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* PX_22215 = reinterpret_cast<Box*>(c.fn->held_()[6].b); const Value box11_22180 = c.fn->held_()[7]; Box* right3_22214 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* PY_22216 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* vel_22188 = reinterpret_cast<Box*>(c.fn->held_()[10].b); Box* headlamp_22454 = reinterpret_cast<Box*>(c.fn->held_()[11].b); Box* glare2_22254 = reinterpret_cast<Box*>(c.fn->held_()[12].b); Box* thick_22256 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* c2_22179 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* L5_22237 = reinterpret_cast<Box*>(c.fn->held_()[15].b); Box* time_22194 = reinterpret_cast<Box*>(c.fn->held_()[16].b); Box* own9_22187 = reinterpret_cast<Box*>(c.fn->held_()[17].b); Box* mo_22186 = reinterpret_cast<Box*>(c.fn->held_()[18].b); Box* veh_22452 = reinterpret_cast<Box*>(c.fn->held_()[19].b); Box* carX_22210 = reinterpret_cast<Box*>(c.fn->held_()[20].b); Box* s2_22202 = reinterpret_cast<Box*>(c.fn->held_()[21].b); Box* yh_22212 = reinterpret_cast<Box*>(c.fn->held_()[22].b); Box* H0_22209 = reinterpret_cast<Box*>(c.fn->held_()[23].b); Box* need3_22245 = reinterpret_cast<Box*>(c.fn->held_()[24].b); Box* bore2_22244 = reinterpret_cast<Box*>(c.fn->held_()[25].b); Box* SOFT11_22240 = reinterpret_cast<Box*>(c.fn->held_()[26].b); Box* onGround_22243 = reinterpret_cast<Box*>(c.fn->held_()[27].b); const Value st6_22182 = c.fn->held_()[28]; Box* keep4_22291 = reinterpret_cast<Box*>(c.fn->held_()[29].b); Box* big4_22284 = reinterpret_cast<Box*>(c.fn->held_()[30].b); Box* turn8_22196 = reinterpret_cast<Box*>(c.fn->held_()[31].b); Box* sunX_22221 = reinterpret_cast<Box*>(c.fn->held_()[32].b); Box* view10_22217 = reinterpret_cast<Box*>(c.fn->held_()[33].b); Box* along4_22411 = reinterpret_cast<Box*>(c.fn->held_()[34].b); Box* inTunnel_22297 = reinterpret_cast<Box*>(c.fn->held_()[35].b); Box* land3_22197 = reinterpret_cast<Box*>(c.fn->held_()[36].b); Box* v_22189 = reinterpret_cast<Box*>(c.fn->held_()[37].b); Box* k_22199 = reinterpret_cast<Box*>(c.fn->held_()[38].b); Box* bot_22213 = reinterpret_cast<Box*>(c.fn->held_()[39].b); Box* X0_22315 = reinterpret_cast<Box*>(c.fn->held_()[40].b); Box* X1_22316 = reinterpret_cast<Box*>(c.fn->held_()[41].b); Box* line10_22276 = reinterpret_cast<Box*>(c.fn->held_()[42].b); Box* pale2_22275 = reinterpret_cast<Box*>(c.fn->held_()[43].b); Box* white2_22231 = reinterpret_cast<Box*>(c.fn->held_()[44].b); Box* here3_22207 = reinterpret_cast<Box*>(c.fn->held_()[45].b); Box* here__22235 = reinterpret_cast<Box*>(c.fn->held_()[46].b); Box* sky3_22218 = reinterpret_cast<Box*>(c.fn->held_()[47].b); Box* lamps4_22250 = reinterpret_cast<Box*>(c.fn->held_()[48].b); Box* lampK_22247 = reinterpret_cast<Box*>(c.fn->held_()[49].b); Box* win3_22259 = reinterpret_cast<Box*>(c.fn->held_()[50].b); Box* hour_22255 = reinterpret_cast<Box*>(c.fn->held_()[51].b); Box* dew_22283 = reinterpret_cast<Box*>(c.fn->held_()[52].b); Box* doy_22226 = reinterpret_cast<Box*>(c.fn->held_()[53].b); Box* sunEl_22219 = reinterpret_cast<Box*>(c.fn->held_()[54].b); Box* bare6_22228 = reinterpret_cast<Box*>(c.fn->held_()[55].b); Box* autumn2_22227 = reinterpret_cast<Box*>(c.fn->held_()[56].b); Box* snow2_22229 = reinterpret_cast<Box*>(c.fn->held_()[57].b); Box* ra_22232 = reinterpret_cast<Box*>(c.fn->held_()[58].b); Box* rb_22233 = reinterpret_cast<Box*>(c.fn->held_()[59].b); Box* rt_22234 = reinterpret_cast<Box*>(c.fn->held_()[60].b); Box* RG_22193 = reinterpret_cast<Box*>(c.fn->held_()[61].b); Box* now5_22262 = reinterpret_cast<Box*>(c.fn->held_()[62].b); Box* len3_22198 = reinterpret_cast<Box*>(c.fn->held_()[63].b); Box* water5_22296 = reinterpret_cast<Box*>(c.fn->held_()[64].b); Box* seaNow_22305 = reinterpret_cast<Box*>(c.fn->held_()[65].b); Box* FARS2_22310 = reinterpret_cast<Box*>(c.fn->held_()[66].b); Box* motor_22311 = reinterpret_cast<Box*>(c.fn->held_()[67].b); Box* tone3_22280 = reinterpret_cast<Box*>(c.fn->held_()[68].b); Box* across4_22363 = reinterpret_cast<Box*>(c.fn->held_()[69].b); Box* airy2_22278 = reinterpret_cast<Box*>(c.fn->held_()[70].b); Box* frost_22270 = reinterpret_cast<Box*>(c.fn->held_()[71].b); Box* dry6_22271 = reinterpret_cast<Box*>(c.fn->held_()[72].b); Box* ground9_22273 = reinterpret_cast<Box*>(c.fn->held_()[73].b); Box* rock3_22274 = reinterpret_cast<Box*>(c.fn->held_()[74].b); Box* smear_22281 = reinterpret_cast<Box*>(c.fn->held_()[75].b); Box* folk4_22404 = reinterpret_cast<Box*>(c.fn->held_()[76].b); Box* lives_22400 = reinterpret_cast<Box*>(c.fn->held_()[77].b); Box* herd_22408 = reinterpret_cast<Box*>(c.fn->held_()[78].b); Box* animal_22406 = reinterpret_cast<Box*>(c.fn->held_()[79].b); Box* stroll2_22405 = reinterpret_cast<Box*>(c.fn->held_()[80].b); Box* looks_22403 = reinterpret_cast<Box*>(c.fn->held_()[81].b); Box* dust2_22409 = reinterpret_cast<Box*>(c.fn->held_()[82].b); Box* blinkOn_22410 = reinterpret_cast<Box*>(c.fn->held_()[83].b); Box* near14_22331 = reinterpret_cast<Box*>(c.fn->held_()[84].b); Box* clearOf_22338 = reinterpret_cast<Box*>(c.fn->held_()[85].b); Box* kit__22287 = reinterpret_cast<Box*>(c.fn->held_()[86].b); Box* eye5_22208 = reinterpret_cast<Box*>(c.fn->held_()[87].b); Box* note2_22285 = reinterpret_cast<Box*>(c.fn->held_()[88].b); Box* rests_22183 = reinterpret_cast<Box*>(c.fn->held_()[89].b); Box* LIT6_22322 = reinterpret_cast<Box*>(c.fn->held_()[90].b); Box* facing_22224 = reinterpret_cast<Box*>(c.fn->held_()[91].b); Box* w_22184 = reinterpret_cast<Box*>(c.fn->held_()[92].b);   
return f2545(o_25255, f2699(o_25255, world_22181), undefined, world_22181, f3_22200, dz_22192, PX_22215, box11_22180, right3_22214, PY_22216, vel_22188, headlamp_22454, glare2_22254, thick_22256, c2_22179, L5_22237, time_22194, own9_22187, mo_22186, veh_22452, carX_22210, s2_22202, yh_22212, H0_22209, need3_22245, bore2_22244, SOFT11_22240, onGround_22243, st6_22182, keep4_22291, big4_22284, turn8_22196, sunX_22221, view10_22217, along4_22411, inTunnel_22297, land3_22197, v_22189, k_22199, bot_22213, X0_22315, X1_22316, line10_22276, pale2_22275, white2_22231, here3_22207, here__22235, sky3_22218, lamps4_22250, lampK_22247, win3_22259, hour_22255, dew_22283, doy_22226, sunEl_22219, bare6_22228, autumn2_22227, snow2_22229, ra_22232, rb_22233, rt_22234, RG_22193, now5_22262, len3_22198, water5_22296, seaNow_22305, FARS2_22310, motor_22311, tone3_22280, across4_22363, airy2_22278, frost_22270, dry6_22271, ground9_22273, rock3_22274, smear_22281, ride6_22450, folk4_22404, lives_22400, herd_22408, animal_22406, stroll2_22405, looks_22403, dust2_22409, blinkOn_22410, near14_22331, clearOf_22338, kit__22287, eye5_22208, note2_22285, rests_22183, LIT6_22322, facing_22224, w_22184);
}
// all6 90546
Value f2820(double d_25954, Value c2_25936, Value top3_25946, Value low9_25947) { if (missing(d_25954)) d_25954 = 0.0; 
(void)({ const Value t45183 = c2_25936; invoke(t45183, NM(119), SITE(28686), nullptr, uint32_t(0)); });
(void)({ const Value t45184 = top3_25946; ({ const Value t45185[] = {Value(function(w2821, "", 2, {c2_25936, Value(d_25954)}, 2))}; invoke(t45184, NM(21), SITE(28687), t45185, uint32_t(1)); }); });
{ double i_25957 = (num(lengthOf(low9_25947, SITE(28688))) - 1.0);
for (; (i_25957 >= 0.0); (i_25957 = (i_25957 - 1.0))) {
(void)({ const Value t45187 = c2_25936; ({ const Value t45188[] = {element(element(low9_25947, i_25957), 0.0), element(element(low9_25947, i_25957), 1.0)}; invoke(t45187, NM(276), SITE(28689), t45188, uint32_t(2)); }); });
} }
(void)({ const Value t45189 = c2_25936; invoke(t45189, NM(277), SITE(28690), nullptr, uint32_t(0)); });
return undefined;
}
// fire2 98131
Value f3000(Value K2_27180, Value P15_27181, double x_27182, double k_27183) { Globals& G = *now_; if (missing(k_27183)) k_27183 = 1.0; 
const Value t47834 = K2_27180; needObject(t47834); Value c2_27184 = get(t47834, NM(186), SITE(30214)); Value L5_27185 = get(t47834, NM(207), SITE(30215)); Value time_27186 = get(t47834, NM(507), SITE(30216)); double t_27187 = ((num(time_27186) * 7.0) + (x_27182 * 3.0));
{
double a2_27188 = ((0.14 + (0.3 * num(get(L5_27185, NM(65), SITE(30217))))) * (0.85 + (0.15 * std::sin(t_27187))));
(void)({ const Value t47835 = c2_27184; invoke(t47835, NM(35), SITE(30218), nullptr, uint32_t(0)); });
(void)({ const Value t47836 = c2_27184; ({ const Value t47837[] = {({ const Value t47838 = P15_27181; ({ const Value t47839[] = {Value(x_27182)}; invoke(t47838, NM(481), SITE(30219), t47839, uint32_t(1)); }); }), ({ const Value t47840 = P15_27181; ({ const Value t47841[] = {Value(0.05)}; invoke(t47840, NM(485), SITE(30220), t47841, uint32_t(1)); }); })}; invoke(t47836, NM(187), SITE(30221), t47837, uint32_t(2)); }); });
(void)({ const Value t47842 = c2_27184; ({ const Value t47843[] = {Value(1.0), Value(0.13)}; invoke(t47842, NM(188), SITE(30222), t47843, uint32_t(2)); }); });
(void)({ const Value t47844[] = {K2_27180, Value(0.0), Value(0.0), Value(((5.5 * k_27183) * num(get(P15_27181, NM(302), SITE(30223))))), listed({Value(255.0), Value(150.0), Value(60.0)}), Value(a2_27188)}; call(G.glow2_2850, undefined, t47844, uint32_t(6)); });
(void)({ const Value t47845 = c2_27184; invoke(t47845, NM(40), SITE(30224), nullptr, uint32_t(0)); });
(void)({ const Value t47846[] = {K2_27180, ({ const Value t47847 = P15_27181; ({ const Value t47848[] = {Value(x_27182)}; invoke(t47847, NM(481), SITE(30225), t47848, uint32_t(1)); }); }), ({ const Value t47849 = P15_27181; ({ const Value t47850[] = {Value((0.9 * k_27183))}; invoke(t47849, NM(485), SITE(30226), t47850, uint32_t(1)); }); }), Value(((1.5 * k_27183) * num(get(P15_27181, NM(302), SITE(30227))))), listed({Value(255.0), Value(150.0), Value(60.0)}), Value((a2_27188 * 0.8))}; call(G.glow2_2850, undefined, t47846, uint32_t(6)); });
}
(void)({ const Value t47851 = P15_27181; ({ const Value t47852[] = {listed({listed({listed({Value((x_27182 - (0.5 * k_27183))), Value(0.02)}), listed({Value((x_27182 + (0.4 * k_27183))), Value(0.2)})}), listed({listed({Value((x_27182 + (0.5 * k_27183))), Value(0.02)}), listed({Value((x_27182 - (0.35 * k_27183))), Value(0.2)})})}), ({ const Value t47853 = K2_27180; ({ const Value t47854[] = {({ const Value t47855 = K2_27180; ({ const Value t47856[] = {({ const Value t47857 = get(K2_27180, NM(207), SITE(30228)); ({ const Value t47858[] = {listed({Value(84.0), Value(60.0), Value(48.0)})}; invoke(t47857, NM(193), SITE(30229), t47858, uint32_t(1)); }); }), get(get(K2_27180, NM(207), SITE(30230)), NM(104), SITE(30231)), Value(0.2)}; invoke(t47855, NM(480), SITE(30232), t47856, uint32_t(3)); }); })}; invoke(t47853, NM(479), SITE(30233), t47854, uint32_t(1)); }); }), Value(Jmax(1.6, (0.12 * num(get(P15_27181, NM(302), SITE(30234))))))}; invoke(t47851, NM(210), SITE(30235), t47852, uint32_t(3)); }); });
for (Walk t47859(listed({listed({Value((-0.12)), Value(0.55), Value(0.16), listed({Value(255.0), Value(120.0), Value(40.0)})}), listed({Value(0.14), Value(0.7), Value(0.17), listed({Value(255.0), Value(146.0), Value(50.0)})}), listed({Value(0.02), Value(0.5), Value(0.1), listed({Value(255.0), Value(224.0), Value(140.0)})})})); t47859.next();) { const Value t47860 = listOf(t47859.now()); Value a2_27189 = element(t47860, 0.0); Value h4_27190 = element(t47860, 1.0); Value w_27191 = element(t47860, 2.0); Value col_27192 = element(t47860, 3.0);
{
double H7_27193 = ({ double t47861 = (num(h4_27190) * k_27183); (t47861 * (0.8 + (0.25 * std::sin((t_27187 + (num(a2_27189) * 30.0)))))); }); double W9_27194 = (num(w_27191) * k_27183);
(void)({ const Value t47862 = P15_27181; ({ const Value t47863[] = {listed({listed({Value((num(add(Value(x_27182), a2_27189)) - W9_27194)), Value(0.1)}), listed({Value((num(add(Value(x_27182), a2_27189)) - (W9_27194 * 0.7))), Value((H7_27193 * 0.5))}), listed({({ Value t47864 = add(Value(x_27182), a2_27189); add(t47864, Value((0.05 * std::sin(((t_27187 * 1.3) + (num(a2_27189) * 9.0)))))); }), Value((H7_27193 + 0.1))}), listed({add(add(Value(x_27182), a2_27189), Value((W9_27194 * 0.8))), Value((H7_27193 * 0.45))}), listed({add(add(Value(x_27182), a2_27189), Value(W9_27194)), Value(0.1)})}), ({ const Value t47865 = K2_27180; ({ const Value t47866[] = {col_27192, Value(0.9)}; invoke(t47865, NM(479), SITE(30236), t47866, uint32_t(2)); }); }), Value(false)}; invoke(t47862, NM(487), SITE(30237), t47863, uint32_t(3)); }); });
}
}
if (less(get(L5_27185, NM(65), SITE(30238)), Value(0.01), 1)) {
{ double j_27195 = 0.0;
for (; (j_27195 < 5.0); (j_27195 = (j_27195 + 1.0))) {
{
Value u_27196 = f379(time_27186, 0.5, j_27195, Value(5.0), undefined);
(void)({ const Value t47871 = ({ const Value t47868 = K2_27180; ({ const Value t47869[] = {listed({Value(255.0), Value(180.0), Value(90.0)}), Value(({ double t47870 = ((1.0 - num(u_27196)) * 0.8); (t47870 * num(get(L5_27185, NM(65), SITE(30239)))); }))}; invoke(t47868, NM(479), SITE(30240), t47869, uint32_t(2)); }); }); set(c2_27184, NM(27), t47871, SITE(30241)); t47871; });
(void)({ const Value t47872 = c2_27184; ({ const Value t47873[] = {({ const Value t47874 = P15_27181; ({ const Value t47875[] = {Value((x_27182 + (0.3 * std::sin(({ double t47876 = (j_27195 * 5.0); (t47876 + (num(u_27196) * 4.0)); })))))}; invoke(t47874, NM(481), SITE(30242), t47875, uint32_t(1)); }); }), ({ const Value t47877 = P15_27181; ({ const Value t47878[] = {Value((0.5 + ((num(u_27196) * 2.4) * k_27183)))}; invoke(t47877, NM(485), SITE(30243), t47878, uint32_t(1)); }); }), Value(1.2), Value(1.2)}; invoke(t47872, NM(46), SITE(30244), t47873, uint32_t(4)); }); });
}
} }
}
return undefined;
}
// tint4 101377
Value f3107(Value q2_27985, Value mixc18_27970, Value L5_27968, double air_27972) { 
return ({ const Value t49523[] = {({ const Value t49524[] = {({ const Value t49525 = L5_27968; ({ const Value t49526[] = {q2_27985}; invoke(t49525, NM(193), SITE(31267), t49526, uint32_t(1)); }); }), get(L5_27968, NM(506), SITE(31268)), Value(air_27972)}; call(mixc18_27970, undefined, t49524, uint32_t(3)); }), get(L5_27968, NM(104), SITE(31269)), Value((0.18 * (1.0 - num(get(L5_27968, NM(502), SITE(31270))))))}; call(mixc18_27970, undefined, t49523, uint32_t(3)); });
}
// function 103784
Value w3184(const Call& c) { (void)c;     Value q2_28705 = c[0]; 
return ({ const Value t51062 = get(q2_28705, NM(1699), SITE(32151)); truthy(t51062) ? t51062 : Value(0.0); });
}
// function 105791
Value w3259(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_29395 = c.fn->held_()[0];  Value j_29411 = c[0]; 
return ({ const Value t52652[] = {get(get(K2_29395, NM(515), SITE(32960)), NM(516), SITE(32961)), Value(2551.0), j_29411}; call(G.hash_268, undefined, t52652, uint32_t(3)); });
}
// seacow 112559
Value f3380(Value K2_30555, Value x_30556, Value y_30557, double m3_30558, Value dir_30559, double k_30560, Value T6_30561) { Globals& G = *now_; 
Value f3_30562 = ({ const Value t55027 = get(T6_30561, NM(484), SITE(34252)); truthy(t55027) ? t55027 : get(T6_30561, NM(204), SITE(34253)); }); Value P15_30563 = ({ const Value t55028[] = {K2_30555, x_30556, y_30557, Value((m3_30558 * k_30560)), TX(308), dir_30559}; call(G.pen5_3198, undefined, t55028, uint32_t(6)); }); const Value t55029 = K2_30555; needObject(t55029); Value c2_30564 = get(t55029, NM(186), SITE(34254)); double a2_30565 = (num(get(K2_30555, NM(507), SITE(34255))) * 0.8); Value g0_30566 = get(c2_30564, NM(30), SITE(34256));
(void)({ const double t55030 = (num(g0_30566) * 0.85); set(c2_30564, NM(30), Value(t55030), SITE(34257)); t55030; });
(void)({ const Value t55031 = P15_30563; ({ const Value t55032[] = {listed({listed({Value(1.6), Value((-0.1))}), listed({Value(1.5), Value(0.3), Value(0.8), Value(0.32)}), listed({Value((-0.6)), Value(0.42), Value((-1.2)), Value(0.06)}), listed({Value((-1.7)), Value((0.3 + (0.1 * std::sin(a2_30565)))), Value((-2.0)), Value(0.02)}), listed({Value((-1.8)), Value((-0.28)), Value((-1.2)), Value((-0.12))}), listed({Value((-0.4)), Value((-0.5)), Value(0.8), Value((-0.36))}), listed({Value(1.5), Value((-0.34)), Value(1.6), Value((-0.1))})}), ({ const Value t55033[] = {listed({Value(104.0), Value(104.0), Value(98.0)})}; call(f3_30562, undefined, t55033, uint32_t(1)); }), Value(false)}; invoke(t55031, NM(722), SITE(34258), t55032, uint32_t(3)); }); });
(void)({ const Value t55034 = P15_30563; ({ const Value t55035[] = {listed({listed({Value(0.5), Value((-0.2))}), listed({Value(0.2), Value((-0.6)), Value((-0.1)), Value((-0.62))}), listed({Value(0.1), Value((-0.3)), Value(0.3), Value((-0.2))})}), ({ const Value t55036[] = {listed({Value(84.0), Value(86.0), Value(82.0)})}; call(f3_30562, undefined, t55036, uint32_t(1)); }), Value(false)}; invoke(t55034, NM(722), SITE(34259), t55035, uint32_t(3)); }); });
(void)({ const Value t55037 = g0_30566; set(c2_30564, NM(30), t55037, SITE(34260)); t55037; });
if ((std::sin(((num(get(K2_30555, NM(507), SITE(34261))) * 0.4) + (k_30560 * 9.0))) > 0.5)) {
{
(void)({ const Value t55038 = P15_30563; ({ const Value t55039[] = {listed({listed({Value(1.2), Value(0.06)}), listed({Value(1.4), Value(0.4), Value(1.7), Value(0.3)}), listed({Value(1.86), Value(0.16), Value(1.7), Value(0.04)})}), ({ const Value t55040[] = {listed({Value(128.0), Value(124.0), Value(114.0)})}; call(f3_30562, undefined, t55040, uint32_t(1)); }), Value(false)}; invoke(t55038, NM(722), SITE(34262), t55039, uint32_t(3)); }); });
(void)({ const Value t55045 = ({ const Value t55041 = K2_30555; ({ const Value t55042[] = {({ const Value t55043 = K2_30555; ({ const Value t55044[] = {get(get(K2_30555, NM(207), SITE(34263)), NM(506), SITE(34264)), G.WHITE18_3500, Value(0.4)}; invoke(t55043, NM(480), SITE(34265), t55044, uint32_t(3)); }); }), Value(((0.5 * num(get(get(K2_30555, NM(207), SITE(34266)), NM(502), SITE(34267)))) + 0.1))}; invoke(t55041, NM(479), SITE(34268), t55042, uint32_t(2)); }); }); set(c2_30564, NM(27), t55045, SITE(34269)); t55045; });
(void)({ const Value t55046 = c2_30564; invoke(t55046, NM(119), SITE(34270), nullptr, uint32_t(0)); });
(void)({ const Value t55047 = c2_30564; ({ const Value t55048[] = {({ const Value t55049 = P15_30563; ({ const Value t55050[] = {Value(1.6)}; invoke(t55049, NM(481), SITE(34271), t55050, uint32_t(1)); }); }), ({ const Value t55051 = P15_30563; ({ const Value t55052[] = {Value(0.02)}; invoke(t55051, NM(485), SITE(34272), t55052, uint32_t(1)); }); }), Value((0.9 * m3_30558)), Value((0.14 * m3_30558)), Value(0.0), Value(0.0), Value(G.TAU45_3499)}; invoke(t55047, NM(324), SITE(34273), t55048, uint32_t(7)); }); });
(void)({ const Value t55053 = c2_30564; invoke(t55053, NM(204), SITE(34274), nullptr, uint32_t(0)); });
(void)({ const Value t55054 = P15_30563; ({ const Value t55055[] = {listed({listed({Value(1.2), Value(0.06)}), listed({Value(1.4), Value(0.4), Value(1.7), Value(0.3)}), listed({Value(1.86), Value(0.16), Value(1.7), Value(0.04)})}), ({ const Value t55056[] = {listed({Value(128.0), Value(124.0), Value(114.0)})}; call(f3_30562, undefined, t55056, uint32_t(1)); }), Value(false)}; invoke(t55054, NM(722), SITE(34275), t55055, uint32_t(3)); }); });
}
}
return undefined;
}
// function 115633
Value w3414(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_30828 = c.fn->held_()[0];  Value e_30831 = c[0]; 
return ({ Obj* t55812 = object(3); copyInto(t55812, e_30831); t55812->put(NM(987), ({ const Value t55813[] = {Value(((num(get(e_30831, NM(81), SITE(34798))) - num(s2_30828)) / 20.0)), Value((-0.8)), Value(0.8)}; call(G.clamp4_264, undefined, t55813, uint32_t(3)); })); t55812->put(NM(1123), Value(({ Value t55814 = get(e_30831, NM(1123), SITE(34799)); (num(t55814) - (12.0 * std::log10((Jmax(8.0, std::fabs((num(get(e_30831, NM(81), SITE(34800))) - num(s2_30828)))) / 8.0)))); }))); Value{t55812}; });
}
// r4 117147
Value f3435(double i_30982, Value Q6_30974, Value z_30975, double j_30976) { Globals& G = *now_; 
return ({ const Value t56103[] = {({ const Value t56104 = get(Q6_30974, NM(1733), SITE(35001)); !t56104.none() ? t56104 : get(Q6_30974, NM(516), SITE(35002)); }), Value((7100.0 + i_30982)), Value(double(i32(num(z_30975)) | i32(0.0))), Value(j_30976)}; call(G.hash_268, undefined, t56103, uint32_t(4)); });
}
// one11 117158
double f3440(double e_31011, Value Q6_30995, Value z_30996, Value o_30997) { Globals& G = *now_; 
return double(i32(({ Value t56158 = ({ const Value t56156[] = {get(Q6_30995, NM(516), SITE(35043)), Value(7122.0), Value(double(i32(num(z_30996)) | i32(0.0))), Value(e_31011)}; call(G.hash_268, undefined, t56156, uint32_t(4)); }); (num(t56158) * num(({ const Value t56157 = get(o_30997, NM(51), SITE(35044)); truthy(t56157) ? t56157 : Value(9.0); }))); })) | i32(0.0));
}
// front7 118606
bool f3594(Value p_32020, Value K2_31991, double Zc_32002, Value G23_32001) { 
return (({ double t58769 = ({ double t58766 = ({ Value t58764 = element(p_32020, 3.0); (num(t58764) * ({ Value t58763 = get(K2_31991, NM(103), SITE(36622)); (num(t58763) - num(element(p_32020, 0.0))); })); }); (t58766 + ({ Value t58765 = element(p_32020, 4.0); (num(t58765) * (Zc_32002 - num(element(p_32020, 1.0)))); })); }); (t58769 + ({ Value t58768 = element(p_32020, 5.0); (num(t58768) * ({ double t58767 = (num(get(K2_31991, NM(873), SITE(36623))) - num(G23_32001)); (t58767 - num(element(p_32020, 2.0))); })); })); }) > 0.0);
}
// PY 118761
Value w3620(const Call& c) { (void)c;     Value h4_32146 = c[0]; 
return Value((-num(h4_32146)));
}
// function 118820
Value w3635(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t58996[] = {Value(0.014)}; call(G.space_3755, undefined, t58996, uint32_t(1)); });
}
// G23 119857
Value f3691(Value X_32737, Value K2_32727) { 
return ({ const Value t60187 = get(K2_32727, NM(515), SITE(37502)); ({ const Value t60188[] = {X_32737}; invoke(t60187, NM(42), SITE(37503), t60188, uint32_t(1)); }); });
}
// leg3 123291
Value f3832(double a2_33838, double b_33839, Value col_33840, double q2_33841, double lw_33834, Value P15_33829) { if (missing(q2_33841)) q2_33841 = lw_33834; 
Value l_33842 = listed({Value(array()), Value(array())});
{ double h4_33843 = a2_33838;
for (; (h4_33843 <= b_33839); (void)(h4_33843 = (h4_33843 + ((b_33839 - a2_33838) / 8.0)))) {
{
(void)({ const Value t62398 = element(l_33842, 0.0); ({ const Value t62399[] = {listed({Value((-num(f3831(h4_33843)))), Value(h4_33843)})}; invoke(t62398, NM(2), SITE(38891), t62399, uint32_t(1)); }); });
(void)({ const Value t62400 = element(l_33842, 1.0); ({ const Value t62401[] = {listed({f3831(h4_33843), Value(h4_33843)})}; invoke(t62400, NM(2), SITE(38892), t62401, uint32_t(1)); }); });
}
} }
(void)({ const Value t62402 = P15_33829; ({ const Value t62403[] = {l_33842, col_33840, Value(q2_33841)}; invoke(t62402, NM(210), SITE(38893), t62403, uint32_t(3)); }); });
return undefined;
}
// function 123448
Value w3845(const Call& c) { (void)c;     Value v_33953 = c[0]; 
return Value((num(v_33953) * 0.7));
}
// old2 129875
Value f4122(Value sc_36065, Value L5_36066, Value out10_36067) { Globals& G = *now_; 
Value w_36068 = get(sc_36065, NM(4), SITE(41459));
if (truthy(({ const bool t67604 = !equal(get(get(w_36068, NM(104), SITE(41460)), NM(80), SITE(41461)), TX(47)); t67604 ? Value(t67604) : get(w_36068, NM(457), SITE(41462)); }))) {
return undefined;
}
double G23_36069 = 13.0; double deck4_36070 = 4.6; double O2_36071 = (-74.0); double half6_36072 = 3.0; Value col_36073 = listed({Value(160.0), Value(150.0), Value(132.0)}); Value C7_36074 = construct(global(NM(653), SITE(41463)), nullptr, uint32_t(0));
for (Walk t67605(({ const Value t67606 = w_36068; ({ const Value t67607[] = {get(out10_36067, NM(103), SITE(41464)), ({ Value t67608 = get(out10_36067, NM(103), SITE(41465)); add(t67608, get(out10_36067, NM(85), SITE(41466))); }), TX(592)}; invoke(t67606, NM(100), SITE(41467), t67607, uint32_t(3)); }); })); t67605.next();) { Value b_36087 = t67605.now();
{
if (((!truthy(get(b_36087, NM(137), SITE(41468))) || !less(get(b_36087, NM(85), SITE(41469)), Value(1450.0), 1)) || ({ Value t67609 = get(b_36087, NM(101), SITE(41470)); less(t67609, get(out10_36067, NM(103), SITE(41471)), 0); }))) {
continue;
}
Value gone2_36088 = ({ Value t67612 = get(b_36087, NM(103), SITE(41472)); add(t67612, Value(({ Value t67611 = get(b_36087, NM(85), SITE(41473)); (num(t67611) * (0.38 + (0.24 * num(({ const Value t67610[] = {Value(double(i32(num(get(b_36087, NM(103), SITE(41474)))) | i32(0.0))), Value(9.0)}; call(G.hash_268, undefined, t67610, uint32_t(2)); }))))); }))); });
{ double i_36091 = std::ceil((num(get(out10_36067, NM(103), SITE(41475))) / G23_36069));
for (; ({ double t67615 = (i_36091 * G23_36069); less(Value(t67615), ({ Value t67614 = get(out10_36067, NM(103), SITE(41476)); add(t67614, get(out10_36067, NM(85), SITE(41477))); }), 0); }); (i_36091 = (i_36091 + 1.0))) {
{
double X_36092 = (i_36091 * G23_36069);
if ((less(Value(X_36092), add(get(b_36087, NM(103), SITE(41478)), Value(40.0)), 0) || (X_36092 > (num(get(b_36087, NM(101), SITE(41479))) - 40.0)))) {
continue;
}
double top3_36093 = (f4125(X_36092, gone2_36088, G23_36069) ? 2.0 : (deck4_36070 - 0.9));
(void)({ Value t67616 = f4123(Value((X_36092 - 0.75)), Value((O2_36071 + half6_36072)), Value((-2.0)), C7_36074, sc_36065, out10_36067); Value t67617 = f4123(Value((X_36092 + 0.75)), Value((O2_36071 + half6_36072)), Value((-2.0)), C7_36074, sc_36065, out10_36067); Value t67618 = f4123(Value((X_36092 + 0.75)), Value((O2_36071 + half6_36072)), Value(top3_36093), C7_36074, sc_36065, out10_36067); f4124(t67616, t67617, t67618, f4123(Value((X_36092 - 0.75)), Value((O2_36071 + half6_36072)), Value(top3_36093), C7_36074, sc_36065, out10_36067), Value(0.78), L5_36066, col_36073); });
(void)({ Value t67619 = f4123(Value((X_36092 - 0.75)), Value((O2_36071 - half6_36072)), Value((-2.0)), C7_36074, sc_36065, out10_36067); Value t67620 = f4123(Value((X_36092 - 0.75)), Value((O2_36071 + half6_36072)), Value((-2.0)), C7_36074, sc_36065, out10_36067); Value t67621 = f4123(Value((X_36092 - 0.75)), Value((O2_36071 + half6_36072)), Value(top3_36093), C7_36074, sc_36065, out10_36067); f4124(t67619, t67620, t67621, f4123(Value((X_36092 - 0.75)), Value((O2_36071 - half6_36072)), Value(top3_36093), C7_36074, sc_36065, out10_36067), Value(0.66), L5_36066, col_36073); });
(void)({ Value t67622 = f4123(Value((X_36092 + 0.75)), Value((O2_36071 - half6_36072)), Value((-2.0)), C7_36074, sc_36065, out10_36067); Value t67623 = f4123(Value((X_36092 + 0.75)), Value((O2_36071 + half6_36072)), Value((-2.0)), C7_36074, sc_36065, out10_36067); Value t67624 = f4123(Value((X_36092 + 0.75)), Value((O2_36071 + half6_36072)), Value(top3_36093), C7_36074, sc_36065, out10_36067); f4124(t67622, t67623, t67624, f4123(Value((X_36092 + 0.75)), Value((O2_36071 - half6_36072)), Value(top3_36093), C7_36074, sc_36065, out10_36067), Value(0.66), L5_36066, col_36073); });
(void)({ Value t67625 = f4123(Value((X_36092 - 0.75)), Value((O2_36071 - half6_36072)), Value(top3_36093), C7_36074, sc_36065, out10_36067); Value t67626 = f4123(Value((X_36092 + 0.75)), Value((O2_36071 - half6_36072)), Value(top3_36093), C7_36074, sc_36065, out10_36067); Value t67627 = f4123(Value((X_36092 + 0.75)), Value((O2_36071 + half6_36072)), Value(top3_36093), C7_36074, sc_36065, out10_36067); f4124(t67625, t67626, t67627, f4123(Value((X_36092 - 0.75)), Value((O2_36071 + half6_36072)), Value(top3_36093), C7_36074, sc_36065, out10_36067), Value(0.95), L5_36066, col_36073); });
double a2_36094 = X_36092; double c2_36095 = (X_36092 + G23_36069);
if (((f4125(a2_36094, gone2_36088, G23_36069) || f4125(c2_36095, gone2_36088, G23_36069)) || (c2_36095 > (num(get(b_36087, NM(101), SITE(41480))) - 40.0)))) {
continue;
}
for (Walk t67628(listed({listed({Value(((O2_36071 + half6_36072) + 0.2)), Value(0.9)}), listed({Value(((O2_36071 - half6_36072) - 0.2)), Value(0.8)})})); t67628.next();) { const Value t67629 = listOf(t67628.now()); Value o_36096 = element(t67629, 0.0); Value k_36097 = element(t67629, 1.0);
(void)({ Value t67630 = f4123(Value(a2_36094), o_36096, Value((deck4_36070 - 1.0)), C7_36074, sc_36065, out10_36067); Value t67631 = f4123(Value(c2_36095), o_36096, Value((deck4_36070 - 1.0)), C7_36074, sc_36065, out10_36067); Value t67632 = f4123(Value(c2_36095), o_36096, Value(deck4_36070), C7_36074, sc_36065, out10_36067); f4124(t67630, t67631, t67632, f4123(Value(a2_36094), o_36096, Value(deck4_36070), C7_36074, sc_36065, out10_36067), k_36097, L5_36066, col_36073); });
}
(void)({ Value t67633 = f4123(Value(a2_36094), Value(((O2_36071 - half6_36072) - 0.2)), Value(deck4_36070), C7_36074, sc_36065, out10_36067); Value t67634 = f4123(Value(c2_36095), Value(((O2_36071 - half6_36072) - 0.2)), Value(deck4_36070), C7_36074, sc_36065, out10_36067); Value t67635 = f4123(Value(c2_36095), Value(((O2_36071 + half6_36072) + 0.2)), Value(deck4_36070), C7_36074, sc_36065, out10_36067); f4124(t67633, t67634, t67635, f4123(Value(a2_36094), Value(((O2_36071 + half6_36072) + 0.2)), Value(deck4_36070), C7_36074, sc_36065, out10_36067), Value(1.02), L5_36066, col_36073); });
(void)({ Value t67636 = f4123(Value(a2_36094), Value((O2_36071 - half6_36072)), Value((deck4_36070 - 1.0)), C7_36074, sc_36065, out10_36067); Value t67637 = f4123(Value(c2_36095), Value((O2_36071 - half6_36072)), Value((deck4_36070 - 1.0)), C7_36074, sc_36065, out10_36067); Value t67638 = f4123(Value(c2_36095), Value((O2_36071 + half6_36072)), Value((deck4_36070 - 1.0)), C7_36074, sc_36065, out10_36067); f4124(t67636, t67637, t67638, f4123(Value(a2_36094), Value((O2_36071 + half6_36072)), Value((deck4_36070 - 1.0)), C7_36074, sc_36065, out10_36067), Value(0.5), L5_36066, col_36073); });
for (Walk t67639(listed({Value((O2_36071 + half6_36072)), Value((O2_36071 - half6_36072))})); t67639.next();) { Value o_36098 = t67639.now();
{
for (Walk t67640(listed({Value(0.55), Value(1.0)})); t67640.next();) { Value y_36099 = t67640.now();
(void)({ const Value t67641 = L5_36066; ({ const Value t67642[] = {f4123(Value(a2_36094), o_36098, Value((num(add(Value(deck4_36070), y_36099)) - 0.05)), C7_36074, sc_36065, out10_36067), f4123(Value(c2_36095), o_36098, Value((num(add(Value(deck4_36070), y_36099)) - 0.05)), C7_36074, sc_36065, out10_36067), f4123(Value(c2_36095), o_36098, add(add(Value(deck4_36070), y_36099), Value(0.04)), C7_36074, sc_36065, out10_36067), f4123(Value(a2_36094), o_36098, add(add(Value(deck4_36070), y_36099), Value(0.04)), C7_36074, sc_36065, out10_36067), listed({Value(146.0), Value(118.0), Value(96.0)}), Value(3.0)}; invoke(t67641, NM(767), SITE(41481), t67642, uint32_t(6)); }); });
}
for (Walk t67643(listed({Value(a2_36094), Value((a2_36094 + (G23_36069 / 2.0)))})); t67643.next();) { Value X2_36100 = t67643.now();
(void)({ const Value t67644 = L5_36066; ({ const Value t67645[] = {f4123(Value((num(X2_36100) - 0.05)), o_36098, Value(deck4_36070), C7_36074, sc_36065, out10_36067), f4123(add(X2_36100, Value(0.05)), o_36098, Value(deck4_36070), C7_36074, sc_36065, out10_36067), f4123(add(X2_36100, Value(0.05)), o_36098, Value((deck4_36070 + 1.1)), C7_36074, sc_36065, out10_36067), f4123(Value((num(X2_36100) - 0.05)), o_36098, Value((deck4_36070 + 1.1)), C7_36074, sc_36065, out10_36067), listed({Value(132.0), Value(106.0), Value(88.0)}), Value(3.0)}; invoke(t67644, NM(767), SITE(41482), t67645, uint32_t(6)); }); });
}
}
}
}
} }
}
}
return undefined;
}
// function 130981
Value w4331(const Call& c) { (void)c;   const bool fresh5_37446 = truthy(c.fn->held_()[0]);  Value v_37467 = c[0]; 
return Value((num(v_37467) * (fresh5_37446 ? 0.5 : 0.62)));
}
// block8 132312
double f4396(double s2_38042, Value t_37994, Value K2_37998) { 
return std::floor(({ double t71378 = (s2_38042 - num(get(t_37994, NM(103), SITE(43994)))); (t71378 / num(get(K2_37998, NM(520), SITE(43995)))); }));
}
// poly2 132665
Value f4435(Value p_38406, Value col_38407, Value L5_38370) { 
return ({ const Value t71567 = L5_38370; ({ const Value t71568[] = {listed({Value(2.0), p_38406, Value(0.0), col_38407})}; invoke(t71567, NM(2), SITE(44093), t71568, uint32_t(1)); }); });
}
// frameOf 132886
double f4444(Value time_38485, Value die2_38486, Value cheer_38487) { 
double t_38488 = ({ double t71594 = (num(time_38485) * (0.45 + (0.5 * num(die2_38486)))); (t71594 + (num(die2_38486) * 37.0)); }); double k_38489 = std::floor(t_38488); double r4_38490 = Jmod(std::fabs((std::sin(((k_38489 * 12.9898) + (num(die2_38486) * 78.233))) * 43758.5453)), 1.0);
if ((r4_38490 > (0.1 + (0.86 * num(cheer_38487))))) {
return 0.0;
}
double q2_38491 = Jmod((r4_38490 * 7.3), 1.0);
return ((q2_38491 < 0.3) ? 3.0 : (1.0 + Jmod(std::floor(({ double t71595 = (num(time_38485) * (3.2 + (2.2 * num(die2_38486)))); (t71595 + (num(die2_38486) * 9.0)); })), 2.0)));
}
// oo 134985
double f4480(Value X_38731) { 
return ({ double t72033 = ({ double t72032 = ((-1.85) + (0.17 * std::sin(((num(X_38731) / 4.1) + 1.0)))); (t72032 + (0.08 * std::sin((num(X_38731) / 1.7)))); }); (t72033 + (less(X_38731, Value(78.0), 1) ? ((-0.016) * Jpow((num(X_38731) - 78.0), 2.0)) : 0.0)); });
}
// function 135160
Value w4509(const Call& c) { (void)c;   const Value q2_38880 = c.fn->held_()[0]; const Value r4_38881 = c.fn->held_()[1];  Value v_38884 = c[0]; 
return Value((({ double t72292 = (num(element(q2_38880, 1.0)) - num(v_38884)); (t72292 * (num(element(r4_38881, 1.0)) - num(v_38884))); }) < 0.0));
}
// house6 135718
Value f4562(Value sc_39416, Value L5_39417, Value i_39418, Value at19_39419, Value out10_39420) { Globals& G = *now_; 
Value w_39421 = get(sc_39416, NM(4), SITE(44683)); Value m3_39422 = get(i_39418, NM(103), SITE(44684)); Value look7_39423 = ({ const Value t72952 = get(get(w_39421, NM(104), SITE(44685)), NM(756), SITE(44686)); truthy(t72952) ? t72952 : Value(object()); }); Value seed2_39424 = ({ const Value t72953 = get(i_39418, NM(516), SITE(44687)); truthy(t72953) ? t72953 : Value(1.0); });
if (!equal(get(i_39418, NM(83), SITE(44688)), TX(54))) {
{
(void)f4552(({ const Value t72954[] = {sc_39416, L5_39417, at19_39419, out10_39420}; call(G.tools_4467, undefined, t72954, uint32_t(4)); }), L5_39417, sc_39416, i_39418, out10_39420);
return undefined;
}
}
const Value t72956 = ({ const Value t72955[] = {sc_39416, L5_39417, at19_39419, out10_39420}; call(G.tools_4467, undefined, t72955, uint32_t(4)); }); needObject(t72956); Value a2_39426 = get(t72956, NM(60), SITE(44689)); Value flat12_39427 = get(t72956, NM(212), SITE(44690)); Value box11_39428 = get(t72956, NM(488), SITE(44691));
Value acc_39429 = ({ const Value t72957[] = {w_39421, i_39418, ({ const Value t72958 = get(look7_39423, NM(1101), SITE(44692)); truthy(t72958) ? t72958 : G.ACCENT2_4466; })}; call(G.accentOf_1252, undefined, t72957, uint32_t(3)); }); const Value t72964 = listOf((truthy(({ const Value t72963[] = {w_39421, i_39418}; call(G.inIndia_1251, undefined, t72963, uint32_t(2)); })) ? listed({TX(577), element(G.INDIA_1250, 1.0), element(G.INDIA_1250, 0.0), element(G.INDIA_1250, 2.0), element(get(G.ROOFS5_4464, NM(1434), SITE(44693)), 4.0)}) : ((equal(get(get(w_39421, NM(104), SITE(44698)), NM(80), SITE(44699)), TX(49)) && equal(({ const Value t72962[] = {TX(49), i_39418}; call(G.kindOf2_1242, undefined, t72962, uint32_t(2)); }), TX(2608))) ? listed({TX(577), listed({Value(110.0), Value(82.0), Value(62.0)}), listed({Value(222.0), Value(122.0), Value(40.0)}), null, listed({Value(150.0), Value(140.0), Value(124.0)})}) : ((equal(get(get(w_39421, NM(104), SITE(44696)), NM(80), SITE(44697)), TX(49)) && equal(({ const Value t72961[] = {TX(49), i_39418}; call(G.kindOf2_1242, undefined, t72961, uint32_t(2)); }), TX(25))) ? listed({TX(577), listed({Value(122.0), Value(92.0), Value(68.0)}), listed({Value(107.0), Value(78.0), Value(55.0)}), null, listed({Value(150.0), Value(132.0), Value(110.0)})}) : ({ const Value t72960 = ({ Value t72959 = G.ROOFS5_4464; element(t72959, get(get(w_39421, NM(104), SITE(44694)), NM(80), SITE(44695))); }); truthy(t72960) ? t72960 : G.FLAT2_4465; }))))); Value shape12_39430 = element(t72964, 0.0); Value roof6_39431 = element(t72964, 1.0); Value band0_39432 = element(t72964, 2.0); Value band22_39433 = element(t72964, 3.0); Value post2_39434 = element(t72964, 4.0); Value band7_39435 = (truthy(({ const Value t72966 = band0_39432; !truthy(t72966) ? t72966 : Value(less(({ const Value t72965[] = {seed2_39424, Value(3.0)}; call(G.hash_268, undefined, t72965, uint32_t(2)); }), Value(0.5), 0)); })) ? band0_39432 : acc_39429); Value body3_39436 = ({ const Value t72970 = ({ Value t72968; t72968 = ({ const Value t72969 = get(look7_39423, NM(821), SITE(44700)); if (t72969.none()) goto L72967; element(t72969, 0.0); }); L72967: t72968; }); truthy(t72970) ? t72970 : listed({Value(176.0), Value(180.0), Value(182.0)}); }); Value stripe_39437 = ({ const Value t72976 = ({ const Value t72975 = ({ const Value t72971[] = {w_39421, i_39418}; call(G.capColour_1253, undefined, t72971, uint32_t(2)); }); truthy(t72975) ? t72975 : ({ Value t72973; t72973 = ({ const Value t72974 = get(look7_39423, NM(821), SITE(44701)); if (t72974.none()) goto L72972; element(t72974, 1.0); }); L72972: t72973; }); }); truthy(t72976) ? t72976 : acc_39429; }); double P15_39438 = G.PUMP_4460; Value bare6_39439 = ({ const Value t72977 = get(look7_39423, NM(294), SITE(44702)); truthy(t72977) ? t72977 : Value(equal(shape12_39430, TX(364))); });
Value from4_39440 = get(L5_39417, NM(126), SITE(44703)); Value had_39441 = lengthOf(get(out10_39420, NM(197), SITE(44704)), SITE(44705));
(void)({ const Value t72978[] = {Value((num(m3_39422) - 16.4)), add(m3_39422, Value(16.4)), Value((P15_39438 - 0.62)), Value((P15_39438 + 0.62)), Value(0.0), Value(0.15), G.KERB5_4453}; call(box11_39428, undefined, t72978, uint32_t(7)); });
for (Walk t72979(listed({Value((-16.0)), Value(16.0)})); t72979.next();) { Value e_39448 = t72979.now();
{
(void)({ const Value t72980[] = {Value((num(add(m3_39422, e_39448)) - 0.07)), add(add(m3_39422, e_39448), Value(0.07)), Value((P15_39438 - 0.07)), Value((P15_39438 + 0.07)), Value(0.15), Value(1.0), listed({Value(222.0), Value(178.0), Value(40.0)})}; call(box11_39428, undefined, t72980, uint32_t(7)); });
}
}
Value kind3_39442 = ({ const Value t72981[] = {get(get(w_39421, NM(104), SITE(44706)), NM(80), SITE(44707)), i_39418}; call(G.kindOf2_1242, undefined, t72981, uint32_t(2)); }); Value T03_39443 = ({ const Value t72982[] = {sc_39416, L5_39417, at19_39419, out10_39420}; call(G.tools_4467, undefined, t72982, uint32_t(4)); });
if (truthy(({ const Value t72983 = element(G.OLDPUMP_1178, kind3_39442); truthy(t72983) ? t72983 : Value(equal(kind3_39442, TX(1109))); }))) {
{ double q2_39449 = 0.0;
for (; ({ double t72985 = q2_39449; less(Value(t72985), get(G.STOP_1423, NM(1099), SITE(44708)), 0); }); (q2_39449 = (q2_39449 + 1.0))) {
(void)({ Value t72987 = ({ const Value t72986[] = {i_39418, Value(q2_39449)}; call(G.dockAt_1429, undefined, t72986, uint32_t(2)); }); f4350(T03_39443, L5_39417, kind3_39442, t72987, q2_39449); });
} }
} else {
if (truthy(({ const bool t72988 = !equal(shape12_39430, TX(364)); t72988 ? Value(t72988) : element(G.SLABS_1177, kind3_39442); }))) {
{ double q2_39450 = 0.0;
for (; ({ double t72990 = q2_39450; less(Value(t72990), get(G.STOP_1423, NM(1099), SITE(44709)), 0); }); (q2_39450 = (q2_39450 + 1.0))) {
{
Value s2_39451 = ({ const Value t72991[] = {i_39418, Value(q2_39450)}; call(G.dockAt_1429, undefined, t72991, uint32_t(2)); });
(void)({ const Value t72992[] = {Value((num(s2_39451) - 0.45)), add(s2_39451, Value(0.45)), Value((P15_39438 - 0.27)), Value((P15_39438 + 0.27)), Value(0.15), Value(1.7), body3_39436}; call(box11_39428, undefined, t72992, uint32_t(7)); });
(void)({ const Value t72993[] = {Value((num(s2_39451) - 0.47)), add(s2_39451, Value(0.47)), Value((P15_39438 - 0.29)), Value((P15_39438 + 0.29)), Value(1.62), Value(1.92), stripe_39437}; call(box11_39428, undefined, t72993, uint32_t(7)); });
for (Walk t72994(listed({Value((-1.0)), Value(1.0)})); t72994.next();) { Value e_39452 = t72994.now();
{

(void)({ double t72995 = (num(s2_39451) - 0.3); Value t72996 = add(s2_39451, Value(0.3)); f4564(t72995, t72996, 1.12, 1.52, listed({Value(44.0), Value(58.0), Value(62.0)}), 3.0, MISSING, P15_39438, e_39452, L5_39417, a2_39426); });
double up6_39454 = (P15_39438 + (num(e_39452) * 0.3)); double off3_39455 = (P15_39438 + (num(e_39452) * 0.32));
(void)({ double t72997 = (num(s2_39451) - 0.24); Value t72998 = add(s2_39451, Value(0.24)); f4564(t72997, t72998, 1.33, 1.46, listed({Value(120.0), Value(150.0), Value(138.0)}), 2.0, up6_39454, P15_39438, e_39452, L5_39417, a2_39426); });
(void)({ double t72999 = (num(s2_39451) - 0.24); Value t73000 = add(s2_39451, Value(0.02)); f4564(t72999, t73000, 1.18, 1.27, listed({Value(120.0), Value(150.0), Value(138.0)}), 2.0, up6_39454, P15_39438, e_39452, L5_39417, a2_39426); });
for (Walk t73001(listed({Value(0.09), Value(0.16), Value(0.23)})); t73001.next();) { Value h4_39463 = t73001.now();
(void)({ double t73002 = (num(add(s2_39451, h4_39463)) - 0.02); Value t73003 = add(add(s2_39451, h4_39463), Value(0.02)); f4564(t73002, t73003, 1.2, 1.25, listed({Value(214.0), Value(214.0), Value(206.0)}), 3.0, up6_39454, P15_39438, e_39452, L5_39417, a2_39426); });
}
for (Walk t73004(listed({listed({Value((-0.17)), Value((-0.37)), listed({Value(38.0), Value(42.0), Value(44.0)})}), listed({Value(0.17), Value(0.37), listed({Value(44.0), Value(96.0), Value(62.0)})})})); t73004.next();) { const Value t73005 = listOf(t73004.now()); Value h4_39464 = element(t73005, 0.0); Value x_39465 = element(t73005, 1.0); Value c2_39466 = element(t73005, 2.0);
{
(void)({ double t73006 = (num(add(s2_39451, h4_39464)) - 0.075); Value t73007 = add(add(s2_39451, h4_39464), Value(0.075)); f4564(t73006, t73007, 0.68, 1.02, listed({Value(58.0), Value(62.0), Value(64.0)}), 3.0, MISSING, P15_39438, e_39452, L5_39417, a2_39426); });
(void)({ double t73008 = (num(add(s2_39451, h4_39464)) - 0.035); f4564(t73008, add(add(s2_39451, h4_39464), Value(0.035)), 0.72, 1.06, c2_39466, 3.0, up6_39454, P15_39438, e_39452, L5_39417, a2_39426); });
Value H7_39467 = listed({listed({x_39465, Value(1.62)}), listed({x_39465, Value(0.62)}), listed({Value((num(x_39465) * 0.9)), Value(0.44)}), listed({Value((num(add(x_39465, h4_39464)) / 2.0)), Value(0.36)}), listed({Value((num(h4_39464) * 1.02)), Value(0.46)}), listed({h4_39464, Value(0.72)})});
{ double n3_39468 = 1.0;
for (; ({ double t73010 = n3_39468; less(Value(t73010), lengthOf(H7_39467, SITE(44710)), 0); }); (n3_39468 = (n3_39468 + 1.0))) {
{
const Value t73011 = listOf(element(H7_39467, (n3_39468 - 1.0))); Value x02_39469 = element(t73011, 0.0); Value y02_39470 = element(t73011, 1.0); const Value t73012 = listOf(element(H7_39467, n3_39468)); Value x12_39471 = element(t73012, 0.0); Value y12_39472 = element(t73012, 1.0); double l_39473 = ({ double t73013 = (num(x12_39471) - num(x02_39469)); Jhypot(t73013, (num(y12_39472) - num(y02_39470))); }); double nx_39474 = (((num(y12_39472) - num(y02_39470)) / l_39473) * 0.017); double ny_39475 = (((-(num(x12_39471) - num(x02_39469))) / l_39473) * 0.017); Value q3_39476 = listed({({ const Value t73014[] = {add(add(s2_39451, x02_39469), Value(nx_39474)), Value(off3_39455), add(y02_39470, Value(ny_39475))}; call(a2_39426, undefined, t73014, uint32_t(3)); }), ({ const Value t73015[] = {Value((num(add(s2_39451, x02_39469)) - nx_39474)), Value(off3_39455), Value((num(y02_39470) - ny_39475))}; call(a2_39426, undefined, t73015, uint32_t(3)); }), ({ const Value t73016[] = {Value((num(add(s2_39451, x12_39471)) - nx_39474)), Value(off3_39455), Value((num(y12_39472) - ny_39475))}; call(a2_39426, undefined, t73016, uint32_t(3)); }), ({ const Value t73017[] = {add(add(s2_39451, x12_39471), Value(nx_39474)), Value(off3_39455), add(y12_39472, Value(ny_39475))}; call(a2_39426, undefined, t73017, uint32_t(3)); })});
(void)({ const Value t73018 = L5_39417; ({ Arr* t73019 = array(3); spread(t73019, (less(e_39452, Value(0.0), 0) ? ({ const Value t73020 = q3_39476; invoke(t73020, NM(59), SITE(44711), nullptr, uint32_t(0)); }) : q3_39476)); t73019->push(listed({Value(26.0), Value(28.0), Value(30.0)})); t73019->push(Value(3.0)); const Value t73019r = invoke(t73018, NM(767), SITE(44712), t73019->a, uint32_t(t73019->n)); keep(t73019); t73019r; }); });
}
} }
}
}
}
}
}
} }
} else {
{ double q2_39477 = 0.0;
for (; ({ double t73022 = q2_39477; less(Value(t73022), get(G.STOP_1423, NM(1099), SITE(44713)), 0); }); (q2_39477 = (q2_39477 + 1.0))) {
{
Value s2_39478 = ({ const Value t73023[] = {i_39418, Value(q2_39477)}; call(G.dockAt_1429, undefined, t73023, uint32_t(2)); });
for (Walk t73024(listed({listed({Value((-0.3)), Value(2.2), listed({Value(150.0), Value(44.0), Value(40.0)})}), listed({Value(0.0), Value(2.4), listed({Value(196.0), Value(150.0), Value(40.0)})}), listed({Value(0.3), Value(2.28), listed({Value(44.0), Value(96.0), Value(62.0)})})})); t73024.next();) { const Value t73025 = listOf(t73024.now()); Value e_39479 = element(t73025, 0.0); Value h4_39480 = element(t73025, 1.0); Value c2_39481 = element(t73025, 2.0);
{
(void)({ const Value t73026[] = {Value((num(add(s2_39478, e_39479)) - 0.013)), add(add(s2_39478, e_39479), Value(0.013)), Value((P15_39438 - 0.013)), Value((P15_39438 + 0.013)), add(h4_39480, Value(0.2)), Value(4.95), listed({Value(30.0), Value(32.0), Value(34.0)})}; call(box11_39428, undefined, t73026, uint32_t(7)); });
(void)({ const Value t73027[] = {Value((num(add(s2_39478, e_39479)) - 0.035)), add(add(s2_39478, e_39479), Value(0.035)), Value((P15_39438 - 0.035)), Value((P15_39438 + 0.035)), h4_39480, add(h4_39480, Value(0.24)), c2_39481}; call(box11_39428, undefined, t73027, uint32_t(7)); });
}
}
(void)({ const Value t73028[] = {Value((num(s2_39478) - 1.1)), add(s2_39478, Value(1.1)), Value((P15_39438 - 0.25)), Value((P15_39438 + 0.25)), Value(4.9), Value(5.4), stripe_39437, Value(17.0)}; call(box11_39428, undefined, t73028, uint32_t(8)); });
for (Walk t73029(({ Value t73031 = G.DIGIT_4469; element(t73031, q2_39477); })); t73029.next();) { const Value t73030 = listOf(t73029.now()); Value x02_39482 = element(t73030, 0.0); Value y02_39483 = element(t73030, 1.0); Value x12_39484 = element(t73030, 2.0); Value y12_39485 = element(t73030, 3.0);
(void)({ const Value t73032 = L5_39417; ({ const Value t73033[] = {({ const Value t73034[] = {Value((num(s2_39478) - 1.11)), Value((P15_39438 - num(x12_39484))), y02_39483}; call(a2_39426, undefined, t73034, uint32_t(3)); }), ({ const Value t73035[] = {Value((num(s2_39478) - 1.11)), Value((P15_39438 - num(x02_39482))), y02_39483}; call(a2_39426, undefined, t73035, uint32_t(3)); }), ({ const Value t73036[] = {Value((num(s2_39478) - 1.11)), Value((P15_39438 - num(x02_39482))), y12_39485}; call(a2_39426, undefined, t73036, uint32_t(3)); }), ({ const Value t73037[] = {Value((num(s2_39478) - 1.11)), Value((P15_39438 - num(x12_39484))), y12_39485}; call(a2_39426, undefined, t73037, uint32_t(3)); }), listed({Value(240.0), Value(242.0), Value(238.0)}), Value(17.0)}; invoke(t73032, NM(767), SITE(44714), t73033, uint32_t(6)); }); });
}
}
} }
}
}
if (!f4354(({ const Value t73038[] = {sc_39416, L5_39417, at19_39419, out10_39420}; call(G.tools_4467, undefined, t73038, uint32_t(4)); }), sc_39416, L5_39417, i_39418, out10_39420, acc_39429)) {
{
const Value t73039 = G.PLAIN5_4316; needObject(t73039); Value o0_39486 = get(t73039, NM(1095), SITE(44715)); Value o1_39487 = get(t73039, NM(1096), SITE(44716)); Value x_39488 = get(t73039, NM(7), SITE(44717)); Value top3_39489 = (equal(shape12_39430, TX(364)) ? get(G.PLAIN5_4316, NM(227), SITE(44718)) : get(G.PLAIN5_4316, NM(13), SITE(44719)));
if (truthy(bare6_39439)) {
for (Walk t73040(listed({Value((-9.9)), Value(9.9)})); t73040.next();) { Value s2_39490 = t73040.now();
(void)({ const Value t73041[] = {Value((num(add(m3_39422, s2_39490)) - 0.2)), add(add(m3_39422, s2_39490), Value(0.2)), Value((P15_39438 - 0.2)), Value((P15_39438 + 0.2)), Value(0.15), top3_39489, post2_39434}; call(box11_39428, undefined, t73041, uint32_t(7)); });
}
} else {
for (Walk t73042(listed({Value((-13.0)), Value(0.0), Value(13.0)})); t73042.next();) { Value s2_39491 = t73042.now();
(void)({ const Value t73043[] = {Value((num(add(m3_39422, Value((num(s2_39491) * 0.99)))) - 0.15)), add(add(m3_39422, Value((num(s2_39491) * 0.99))), Value(0.15)), Value((P15_39438 - 0.15)), Value((P15_39438 + 0.15)), Value(0.15), top3_39489, post2_39434}; call(box11_39428, undefined, t73043, uint32_t(7)); });
}
}
if (equal(shape12_39430, TX(574))) {
{
Value c2_39492 = f4563(roof6_39431, sc_39416); double mid6_39493 = (num(add(o0_39486, o1_39487)) / 2.0); Value r4_39494 = add(top3_39489, Value(2.4));
(void)({ const Value t73044 = L5_39417; ({ const Value t73045[] = {({ const Value t73046[] = {Value((num(m3_39422) - num(x_39488))), Value((num(o0_39486) - 0.5)), Value((num(top3_39489) - 0.1))}; call(a2_39426, undefined, t73046, uint32_t(3)); }), ({ const Value t73047[] = {Value((num(m3_39422) - num(x_39488))), Value(mid6_39493), r4_39494}; call(a2_39426, undefined, t73047, uint32_t(3)); }), ({ const Value t73048[] = {add(m3_39422, x_39488), Value(mid6_39493), r4_39494}; call(a2_39426, undefined, t73048, uint32_t(3)); }), ({ const Value t73049[] = {add(m3_39422, x_39488), Value((num(o0_39486) - 0.5)), Value((num(top3_39489) - 0.1))}; call(a2_39426, undefined, t73049, uint32_t(3)); }), c2_39492, Value(3.0)}; invoke(t73044, NM(767), SITE(44720), t73045, uint32_t(6)); }); });
(void)({ const Value t73050 = L5_39417; ({ const Value t73051[] = {({ const Value t73052[] = {Value((num(m3_39422) - num(x_39488))), Value(mid6_39493), r4_39494}; call(a2_39426, undefined, t73052, uint32_t(3)); }), ({ const Value t73053[] = {Value((num(m3_39422) - num(x_39488))), add(o1_39487, Value(0.5)), Value((num(top3_39489) - 0.1))}; call(a2_39426, undefined, t73053, uint32_t(3)); }), ({ const Value t73054[] = {add(m3_39422, x_39488), add(o1_39487, Value(0.5)), Value((num(top3_39489) - 0.1))}; call(a2_39426, undefined, t73054, uint32_t(3)); }), ({ const Value t73055[] = {add(m3_39422, x_39488), Value(mid6_39493), r4_39494}; call(a2_39426, undefined, t73055, uint32_t(3)); }), listed({Value((num(element(c2_39492, 0.0)) * 0.8)), Value((num(element(c2_39492, 1.0)) * 0.8)), Value((num(element(c2_39492, 2.0)) * 0.8))}), Value(3.0)}; invoke(t73050, NM(767), SITE(44721), t73051, uint32_t(6)); }); });
for (Walk t73056(listed({Value(((-num(x_39488)) + 0.3)), Value((num(x_39488) - 0.3))})); t73056.next();) { Value e_39495 = t73056.now();
(void)({ const Value t73057 = L5_39417; ({ const Value t73058[] = {({ const Value t73059[] = {add(m3_39422, e_39495), o0_39486, top3_39489}; call(a2_39426, undefined, t73059, uint32_t(3)); }), ({ const Value t73060[] = {add(m3_39422, e_39495), o1_39487, top3_39489}; call(a2_39426, undefined, t73060, uint32_t(3)); }), ({ const Value t73061[] = {add(m3_39422, e_39495), Value(mid6_39493), Value((num(r4_39494) - 0.2))}; call(a2_39426, undefined, t73061, uint32_t(3)); }), ({ const Value t73062[] = {add(m3_39422, e_39495), Value(mid6_39493), Value((num(r4_39494) - 0.2))}; call(a2_39426, undefined, t73062, uint32_t(3)); }), band7_39435, Value(3.0)}; invoke(t73057, NM(767), SITE(44722), t73058, uint32_t(6)); }); });
}
(void)({ const Value t73063[] = {Value((num(m3_39422) - num(x_39488))), Value(((num(m3_39422) - num(x_39488)) + 0.25)), o0_39486, o1_39487, Value((num(top3_39489) - 0.3)), top3_39489, post2_39434}; call(box11_39428, undefined, t73063, uint32_t(7)); });
}
} else {
if (equal(shape12_39430, TX(2609))) {
{
Value c2_39497 = f4563(roof6_39431, sc_39416); Value q2_39498 = listed({Value((num(element(roof6_39431, 0.0)) * 0.8)), Value((num(element(roof6_39431, 1.0)) * 0.8)), Value((num(element(roof6_39431, 2.0)) * 0.8))});
(void)({ const Value t73064 = L5_39417; ({ const Value t73065[] = {({ const Value t73066[] = {Value((num(m3_39422) - num(x_39488))), o0_39486, add(f4565(o0_39486, top3_39489, o0_39486), Value(0.3))}; call(a2_39426, undefined, t73066, uint32_t(3)); }), ({ const Value t73067[] = {Value((num(m3_39422) - num(x_39488))), o1_39487, add(f4565(o1_39487, top3_39489, o0_39486), Value(0.3))}; call(a2_39426, undefined, t73067, uint32_t(3)); }), ({ const Value t73068[] = {add(m3_39422, x_39488), o1_39487, add(f4565(o1_39487, top3_39489, o0_39486), Value(0.3))}; call(a2_39426, undefined, t73068, uint32_t(3)); }), ({ const Value t73069[] = {add(m3_39422, x_39488), o0_39486, add(f4565(o0_39486, top3_39489, o0_39486), Value(0.3))}; call(a2_39426, undefined, t73069, uint32_t(3)); }), c2_39497, Value(3.0)}; invoke(t73064, NM(767), SITE(44723), t73065, uint32_t(6)); }); });
(void)({ const Value t73070[] = {T03_39443, L5_39417, m3_39422, listed({listed({x_39488, o0_39486}), listed({x_39488, o1_39487}), listed({Value((-num(x_39488))), o1_39487}), listed({Value((-num(x_39488))), o0_39486})}), Value(function(w4566, "", 2, {top3_39489, o0_39486}, 2)), q2_39498, listed({Value((-num(x_39488))), x_39488, o0_39486, o1_39487}), Value(10.0)}; call(G.soffit_4300, undefined, t73070, uint32_t(8)); });
(void)({ const Value t73071 = L5_39417; ({ const Value t73072[] = {({ const Value t73073[] = {Value((num(m3_39422) - num(x_39488))), o0_39486, f4565(o0_39486, top3_39489, o0_39486)}; call(a2_39426, undefined, t73073, uint32_t(3)); }), ({ const Value t73074[] = {Value((num(m3_39422) - num(x_39488))), o1_39487, f4565(o1_39487, top3_39489, o0_39486)}; call(a2_39426, undefined, t73074, uint32_t(3)); }), ({ const Value t73075[] = {Value((num(m3_39422) - num(x_39488))), o1_39487, add(f4565(o1_39487, top3_39489, o0_39486), Value(0.42))}; call(a2_39426, undefined, t73075, uint32_t(3)); }), ({ const Value t73076[] = {Value((num(m3_39422) - num(x_39488))), o0_39486, add(f4565(o0_39486, top3_39489, o0_39486), Value(0.42))}; call(a2_39426, undefined, t73076, uint32_t(3)); }), band7_39435, Value(3.0)}; invoke(t73071, NM(767), SITE(44724), t73072, uint32_t(6)); }); });
(void)({ const Value t73077 = L5_39417; ({ const Value t73078[] = {({ const Value t73079[] = {add(m3_39422, x_39488), o0_39486, f4565(o0_39486, top3_39489, o0_39486)}; call(a2_39426, undefined, t73079, uint32_t(3)); }), ({ const Value t73080[] = {Value((num(m3_39422) - num(x_39488))), o0_39486, f4565(o0_39486, top3_39489, o0_39486)}; call(a2_39426, undefined, t73080, uint32_t(3)); }), ({ const Value t73081[] = {Value((num(m3_39422) - num(x_39488))), o0_39486, add(f4565(o0_39486, top3_39489, o0_39486), Value(0.42))}; call(a2_39426, undefined, t73081, uint32_t(3)); }), ({ const Value t73082[] = {add(m3_39422, x_39488), o0_39486, add(f4565(o0_39486, top3_39489, o0_39486), Value(0.42))}; call(a2_39426, undefined, t73082, uint32_t(3)); }), listed({Value((num(element(band7_39435, 0.0)) * 0.8)), Value((num(element(band7_39435, 1.0)) * 0.8)), Value((num(element(band7_39435, 2.0)) * 0.8))}), Value(3.0)}; invoke(t73077, NM(767), SITE(44725), t73078, uint32_t(6)); }); });
(void)({ const Value t73083 = L5_39417; ({ const Value t73084[] = {({ const Value t73085[] = {add(m3_39422, x_39488), o0_39486, f4565(o0_39486, top3_39489, o0_39486)}; call(a2_39426, undefined, t73085, uint32_t(3)); }), ({ const Value t73086[] = {add(m3_39422, x_39488), o1_39487, f4565(o1_39487, top3_39489, o0_39486)}; call(a2_39426, undefined, t73086, uint32_t(3)); }), ({ const Value t73087[] = {add(m3_39422, x_39488), o1_39487, add(f4565(o1_39487, top3_39489, o0_39486), Value(0.42))}; call(a2_39426, undefined, t73087, uint32_t(3)); }), ({ const Value t73088[] = {add(m3_39422, x_39488), o0_39486, add(f4565(o0_39486, top3_39489, o0_39486), Value(0.42))}; call(a2_39426, undefined, t73088, uint32_t(3)); }), band7_39435, Value(3.0)}; invoke(t73083, NM(767), SITE(44726), t73084, uint32_t(6)); }); });
(void)({ const Value t73089 = L5_39417; ({ const Value t73090[] = {({ const Value t73091[] = {Value((num(m3_39422) - num(x_39488))), o1_39487, f4565(o1_39487, top3_39489, o0_39486)}; call(a2_39426, undefined, t73091, uint32_t(3)); }), ({ const Value t73092[] = {add(m3_39422, x_39488), o1_39487, f4565(o1_39487, top3_39489, o0_39486)}; call(a2_39426, undefined, t73092, uint32_t(3)); }), ({ const Value t73093[] = {add(m3_39422, x_39488), o1_39487, add(f4565(o1_39487, top3_39489, o0_39486), Value(0.42))}; call(a2_39426, undefined, t73093, uint32_t(3)); }), ({ const Value t73094[] = {Value((num(m3_39422) - num(x_39488))), o1_39487, add(f4565(o1_39487, top3_39489, o0_39486), Value(0.42))}; call(a2_39426, undefined, t73094, uint32_t(3)); }), listed({Value((num(element(band7_39435, 0.0)) * 0.8)), Value((num(element(band7_39435, 1.0)) * 0.8)), Value((num(element(band7_39435, 2.0)) * 0.8))}), Value(3.0)}; invoke(t73089, NM(767), SITE(44727), t73090, uint32_t(6)); }); });
}
} else {
{
(void)({ const Value t73095[] = {Value((num(m3_39422) - num(x_39488))), add(m3_39422, x_39488), o0_39486, o1_39487, top3_39489, add(top3_39489, Value(0.75)), roof6_39431}; call(box11_39428, undefined, t73095, uint32_t(7)); });
if (less(get(sc_39416, NM(559), SITE(44728)), Value(0.2), 1)) {
(void)({ const Value t73096[] = {Value((num(m3_39422) - num(x_39488))), add(m3_39422, x_39488), o0_39486, o1_39487, f4563(roof6_39431, sc_39416), add(top3_39489, Value(0.76))}; call(flat12_39427, undefined, t73096, uint32_t(6)); });
}
Value T6_39502 = ({ const Value t73097[] = {sc_39416, L5_39417, at19_39419, out10_39420}; call(G.tools_4467, undefined, t73097, uint32_t(4)); });
(void)({ const Value t73098[] = {T6_39502, L5_39417, Value(((num(m3_39422) - num(x_39488)) - 0.03)), add(add(m3_39422, x_39488), Value(0.03)), Value((num(o0_39486) - 0.03)), add(o1_39487, Value(0.03)), add(top3_39489, Value((truthy(band22_39433) ? 0.38 : 0.2))), add(top3_39489, Value((truthy(band22_39433) ? 0.62 : 0.52))), band7_39435}; call(G.ring4_4308, undefined, t73098, uint32_t(9)); });
if (truthy(band22_39433)) {
(void)({ const Value t73099[] = {T6_39502, L5_39417, Value(((num(m3_39422) - num(x_39488)) - 0.03)), add(add(m3_39422, x_39488), Value(0.03)), Value((num(o0_39486) - 0.03)), add(o1_39487, Value(0.03)), add(top3_39489, Value(0.12)), add(top3_39489, Value(0.3)), band22_39433}; call(G.ring4_4308, undefined, t73099, uint32_t(9)); });
}
}
}
}
if (!equal(shape12_39430, TX(2609))) {
(void)({ const Value t73100[] = {T03_39443, L5_39417, m3_39422, listed({listed({x_39488, o0_39486}), listed({x_39488, o1_39487}), listed({Value((-num(x_39488))), o1_39487}), listed({Value((-num(x_39488))), o0_39486})}), Value(function(w4567, "", 0, {top3_39489}, 2)), (equal(shape12_39430, TX(574)) ? listed({Value(146.0), Value(110.0), Value(76.0)}) : listed({Value(184.0), Value(186.0), Value(183.0)})), listed({Value((-num(x_39488))), x_39488, o0_39486, o1_39487}), Value(10.0)}; call(G.soffit_4300, undefined, t73100, uint32_t(8)); });
}
for (Walk t73101(listed({Value((-10.0)), Value(0.0), Value(10.0)})); t73101.next();) { Value s2_39503 = t73101.now();
for (Walk t73102(listed({Value(9.4), Value(14.6)})); t73102.next();) { Value o_39504 = t73102.now();
{
{
double h4_39505 = (num((equal(shape12_39430, TX(2609)) ? add(top3_39489, Value(((num(o_39504) - num(o0_39486)) * 0.055))) : top3_39489)) - 0.02);
(void)({ const Value t73103[] = {L5_39417, listed({({ const Value t73104[] = {add(add(m3_39422, s2_39503), Value(0.8)), Value((num(o_39504) - 0.3)), Value(h4_39505)}; call(a2_39426, undefined, t73104, uint32_t(3)); }), ({ const Value t73105[] = {add(add(m3_39422, s2_39503), Value(0.8)), add(o_39504, Value(0.3)), Value(h4_39505)}; call(a2_39426, undefined, t73105, uint32_t(3)); }), ({ const Value t73106[] = {Value((num(add(m3_39422, s2_39503)) - 0.8)), add(o_39504, Value(0.3)), Value(h4_39505)}; call(a2_39426, undefined, t73106, uint32_t(3)); }), ({ const Value t73107[] = {Value((num(add(m3_39422, s2_39503)) - 0.8)), Value((num(o_39504) - 0.3)), Value(h4_39505)}; call(a2_39426, undefined, t73107, uint32_t(3)); })})}; call(G.pane8_4307, undefined, t73103, uint32_t(2)); });
}
(void)({ const Value t73108 = get(out10_39420, NM(197), SITE(44729)); ({ const Value t73109[] = {({ Obj* t73110 = object(7); t73110->put(NM(124), ({ const Value t73111[] = {add(m3_39422, s2_39503), o_39504, Value((num(top3_39489) - 0.1))}; call(a2_39426, undefined, t73111, uint32_t(3)); })); t73110->put(NM(61), Value(2.8)); t73110->put(NM(186), listed({Value(1.0), Value(0.95), Value(0.84)})); t73110->put(NM(60), Value(0.5)); t73110->put(NM(221), Value(7.0)); t73110->put(NM(769), ({ const Value t73112[] = {add(m3_39422, s2_39503), o_39504, Value(0.06)}; call(a2_39426, undefined, t73112, uint32_t(3)); })); copyInto(t73110, (equal(get(get(w_39421, NM(104), SITE(44730)), NM(80), SITE(44731)), TX(191)) ? made(SHAPE(697), {Value(1.0)}) : Value(object()))); Value{t73110}; })}; invoke(t73108, NM(2), SITE(44732), t73109, uint32_t(1)); }); });
}
}
}
}
}
(void)({ const Value t73113[] = {L5_39417, from4_39440, ({ const Value t73114 = get(out10_39420, NM(197), SITE(44733)); ({ const Value t73115[] = {had_39441}; invoke(t73114, NM(74), SITE(44734), t73115, uint32_t(1)); }); }), ({ const Value t73116[] = {m3_39422, Value(G.PUMP_4460), Value(0.0)}; call(a2_39426, undefined, t73116, uint32_t(3)); })}; call(G.beneath_4306, undefined, t73113, uint32_t(4)); });
if (truthy(({ const Value t73117[] = {w_39421, i_39418}; call(G.hasWord_4320, undefined, t73117, uint32_t(2)); }))) {
(void)({ const Value t73118 = get(out10_39420, NM(637), SITE(44735)); ({ const Value t73119[] = {made(SHAPE(698), {TX(2610), i_39418, Value((num(m3_39422) - 8.0)), Value(1.0)})}; invoke(t73118, NM(2), SITE(44736), t73119, uint32_t(1)); }); });
}
Value R6_39444 = ({ const Value t73120[] = {w_39421, i_39418}; call(G.roomOf_2112, undefined, t73120, uint32_t(2)); }); double b0_39445 = (num((truthy(R6_39444) ? get(R6_39444, NM(60), SITE(44737)) : Value((-6.0)))) - 3.1); Value b1_39446 = add((truthy(R6_39444) ? get(R6_39444, NM(129), SITE(44738)) : Value(7.0)), Value(3.1));
(void)({ const Value t73121[] = {Value((num(m3_39422) - num(b1_39446))), Value((num(m3_39422) - b0_39445)), ({ const Value t73122[] = {i_39418, m3_39422}; call(G.tar4_4463, undefined, t73122, uint32_t(2)); }), Value((G.SHOP3_4461 + 0.1)), G.WALK3_4454, Value(0.14), Value(5.0)}; call(flat12_39427, undefined, t73121, uint32_t(7)); });
{
double e_39506 = (G.SHOP3_4461 + 0.1); Value k_39507 = listed({Value((num(element(G.WALK3_4454, 0.0)) * 0.8)), Value((num(element(G.WALK3_4454, 1.0)) * 0.8)), Value((num(element(G.WALK3_4454, 2.0)) * 0.8))});
(void)({ const Value t73123 = L5_39417; ({ const Value t73124[] = {({ const Value t73125[] = {Value((num(m3_39422) - num(b1_39446))), Value(e_39506), Value((-0.1))}; call(a2_39426, undefined, t73125, uint32_t(3)); }), ({ const Value t73126[] = {Value((num(m3_39422) - b0_39445)), Value(e_39506), Value((-0.1))}; call(a2_39426, undefined, t73126, uint32_t(3)); }), ({ const Value t73127[] = {Value((num(m3_39422) - b0_39445)), Value(e_39506), Value(0.14)}; call(a2_39426, undefined, t73127, uint32_t(3)); }), ({ const Value t73128[] = {Value((num(m3_39422) - num(b1_39446))), Value(e_39506), Value(0.14)}; call(a2_39426, undefined, t73128, uint32_t(3)); }), k_39507, Value(3.0)}; invoke(t73123, NM(767), SITE(44739), t73124, uint32_t(6)); }); });
for (Walk t73129(listed({Value((num(m3_39422) - num(b1_39446))), Value((num(m3_39422) - b0_39445))})); t73129.next();) { Value q2_39508 = t73129.now();
(void)({ const Value t73130 = L5_39417; ({ const Value t73131[] = {({ const Value t73132[] = {q2_39508, ({ const Value t73133[] = {i_39418, m3_39422}; call(G.tar4_4463, undefined, t73133, uint32_t(2)); }), Value((-0.1))}; call(a2_39426, undefined, t73132, uint32_t(3)); }), ({ const Value t73134[] = {q2_39508, Value(e_39506), Value((-0.1))}; call(a2_39426, undefined, t73134, uint32_t(3)); }), ({ const Value t73135[] = {q2_39508, Value(e_39506), Value(0.14)}; call(a2_39426, undefined, t73135, uint32_t(3)); }), ({ const Value t73136[] = {q2_39508, ({ const Value t73137[] = {i_39418, m3_39422}; call(G.tar4_4463, undefined, t73137, uint32_t(2)); }), Value(0.14)}; call(a2_39426, undefined, t73136, uint32_t(3)); }), k_39507, Value(3.0)}; invoke(t73130, NM(767), SITE(44740), t73131, uint32_t(6)); }); });
}
}
(void)({ const Value t73138 = get(out10_39420, NM(637), SITE(44741)); ({ const Value t73139[] = {made(SHAPE(699), {TX(1593), ({ const Value t73140 = G.BARE4_4458; ({ const Value t73141[] = {kind3_39442}; invoke(t73140, NM(84), SITE(44742), t73141, uint32_t(1)); }); }), i_39418, m3_39422, m3_39422, listed({Value(b0_39445), b1_39446, Value(0.14)}), Value(1.0)}), made(SHAPE(698), {TX(631), i_39418, Value((num(m3_39422) - 74.0)), Value(1.0)})}; invoke(t73138, NM(2), SITE(44743), t73139, uint32_t(2)); }); });
(void)({ const Value t73144 = ({ const Value t73143 = out10_39420; Value t73142 = get(t73143, NM(1534), SITE(44744)); if (!truthy(t73142)) { t73142 = Value(array()); set(t73143, NM(1534), t73142, SITE(44745)); } t73142; }); ({ const Value t73145[] = {made(SHAPE(700), {({ const Value t73146[] = {m3_39422, Value((G.SHOP3_4461 - 0.4)), Value(1.8)}; call(a2_39426, undefined, t73146, uint32_t(3)); })})}; invoke(t73144, NM(2), SITE(44746), t73145, uint32_t(1)); }); });
if (equal(get(get(w_39421, NM(104), SITE(44747)), NM(80), SITE(44748)), TX(531))) {
(void)({ const Value t73147[] = {({ const Value t73148[] = {sc_39416, L5_39417, at19_39419, out10_39420}; call(G.tools_4467, undefined, t73148, uint32_t(4)); }), L5_39417, i_39418, G.tar4_4463, listed({Value(b0_39445), (equal(kind3_39442, TX(2184)) ? Value(13.4) : (equal(kind3_39442, TX(53)) ? Value(11.8) : b1_39446))})}; call(G.wall3_8094, undefined, t73147, uint32_t(5)); });
}
return undefined;
}
// Y 138374
double f4718(double v_40292, Value card5_40215, double q2_40227, double k_40221) { 
return (num(get(card5_40215, NM(369), SITE(46325))) - ((v_40292 * q2_40227) / k_40221));
}
// P15 139540
Value f4812(Value X_40885, Value d_40886, Value V5_40863, Value q2_40876) { 
return ({ Value t75768 = ({ const Value t75764 = V5_40863; ({ const Value t75765[] = {get(q2_40876, NM(481), SITE(47164))}; invoke(t75764, NM(481), SITE(47165), t75765, uint32_t(1)); }); }); add(t75768, Value(({ double t75767 = ({ double t75766 = (num(X_40885) - num(get(q2_40876, NM(481), SITE(47166)))); (t75766 * num(get(V5_40863, NM(302), SITE(47167)))); }); (t75767 * f4810(d_40886)); }))); });
}
// function 139944
Value w4838(const Call& c) { Globals& G = *now_; (void)c;     Value f3_41014 = c[0]; 
return Value(({ Value t76295 = element(element(get(f3_41014, NM(124), SITE(47398)), 0.0), 0.0); less(t76295, Value(G.STALL_4409), 0); }));
}
// slab4 140454
Value f4908(Value X0_41505, Value X1_41506, Value o0_41507, Value o1_41508, double y_41509, Value c2_41510, double k_41511, Value L5_41464, Value out10_41465, Value cache2_41470, Value sc_41463) { if (missing(k_41511)) k_41511 = 3.0; 
return ({ const Value t77069 = L5_41464; ({ const Value t77070[] = {f4904(X0_41505, o0_41507, Value(y_41509), out10_41465, cache2_41470, sc_41463), f4904(X0_41505, o1_41508, Value(y_41509), out10_41465, cache2_41470, sc_41463), f4904(X1_41506, o1_41508, Value(y_41509), out10_41465, cache2_41470, sc_41463), f4904(X1_41506, o0_41507, Value(y_41509), out10_41465, cache2_41470, sc_41463), c2_41510, Value(k_41511)}; invoke(t77069, NM(767), SITE(47927), t77070, uint32_t(6)); }); });
}
// gateLamps 140583
Value f4921(Value A3_41628, Value s2_41629) { Globals& G = *now_; 
Value g_41630 = get(get(A3_41628, NM(4), SITE(47960)), NM(1933), SITE(47961)); double d_41631 = (num(({ Value t77128 = get(g_41630, NM(103), SITE(47962)); add(t77128, Value(G.AHEAD2_4642)); })) - num(s2_41629));
if (((!truthy(get(g_41630, NM(66), SITE(47963))) || (d_41631 < 0.0)) || (d_41631 > 400.0))) {
return undefined;
}
double X_41632 = (num(({ Value t77129 = get(g_41630, NM(103), SITE(47964)); add(t77129, Value(G.AHEAD2_4642)); })) - 0.4); Value m3_41633 = get(f4898(get(A3_41628, NM(4), SITE(47965)), g_41630, Value(X_41632)), NM(58), SITE(47966));
{ double i_41634 = 0.0;
for (; ({ double t77131 = i_41634; less(Value(t77131), get(g_41630, NM(66), SITE(47967)), 0); }); (i_41634 = (i_41634 + 1.0))) {
{
Value p_41635 = ({ const Value t77132 = get(A3_41628, NM(1565), SITE(47968)); ({ const Value t77133[] = {Value(X_41632), add(m3_41633, ({ Value t77134 = G.EYES2_4655; element(t77134, i_41634); })), Value((G.LOW10_4651 + 0.23))}; invoke(t77132, NM(1059), SITE(47969), t77133, uint32_t(3)); }); });
(void)({ const Value t77135 = A3_41628; ({ const Value t77136[] = {p_41635, Value(0.62), listed({Value(1.0), Value(0.14), Value(0.1)}), Value(0.9)}; invoke(t77135, NM(1059), SITE(47970), t77136, uint32_t(4)); }); });
(void)({ const Value t77137 = A3_41628; ({ const Value t77138[] = {p_41635, Value(0.2), listed({Value(1.0), Value(0.62), Value(0.5)}), Value(0.95)}; invoke(t77137, NM(1059), SITE(47971), t77138, uint32_t(4)); }); });
}
} }
return undefined;
}
// s2 140681
Value f4936(double k_41714, double y_41715, Value e_41708, Value dx_41710, double r4_41712, Value dz_41711) { 
return listed({({ Value t77250 = element(e_41708, 0.0); add(t77250, Value(((num(dx_41710) * k_41714) * r4_41712))); }), add(element(e_41708, 1.0), Value(y_41715)), ({ Value t77251 = element(e_41708, 2.0); add(t77251, Value(((num(dz_41711) * k_41714) * r4_41712))); })});
}
// split3 144156
Value f5015(Value poly2_42187, Value f3_42188) { 
Value v_42189 = ({ const Value t77797 = poly2_42187; ({ const Value t77798[] = {Value(function(w5016, "", 1, {f3_42188}, 2))}; invoke(t77797, NM(16), SITE(48358), t77798, uint32_t(1)); }); });
if (truthy(({ const Value t77799 = v_42189; ({ const Value t77800[] = {Value(function(w5017, "", 1, {}, 2))}; invoke(t77799, NM(529), SITE(48359), t77800, uint32_t(1)); }); }))) {
return listed({null, poly2_42187});
}
if (truthy(({ const Value t77801 = v_42189; ({ const Value t77802[] = {Value(function(w5018, "", 1, {}, 2))}; invoke(t77801, NM(529), SITE(48360), t77802, uint32_t(1)); }); }))) {
return listed({poly2_42187, null});
}
Value a2_42190 = Value(array()); Value b_42191 = Value(array());
(void)({ const Value t77803 = poly2_42187; ({ const Value t77804[] = {Value(function(w5019, "", 2, {poly2_42187, v_42189, a2_42190, b_42191}, 2))}; invoke(t77803, NM(21), SITE(48361), t77804, uint32_t(1)); }); });
return listed({(less(lengthOf(a2_42190, SITE(48362)), Value(2.0), 1) ? a2_42190 : null), (less(lengthOf(b_42191, SITE(48363)), Value(2.0), 1) ? b_42191 : null)});
}
// weld 144173
Value w5022(const Call& c) { Globals& G = *now_; (void)c;     Value c2_42206 = c[0]; const Value t77822 = c[1]; needObject(t77822); Value own9_42207 = get(t77822, NM(459), SITE(48377)); Value S44_42208 = get(t77822, NM(863), SITE(48378)); Value high4_42209 = get(t77822, NM(227), SITE(48379)); Value A3_42210 = get(t77822, NM(271), SITE(48380)); Value ends4_42211 = get(t77822, NM(225), SITE(48381)); Value len3_42212 = get(t77822, NM(85), SITE(48382)); Value base11_42213 = get(t77822, NM(456), SITE(48383)); Value belt2_42214 = get(t77822, NM(138), SITE(48384)); Value body3_42215 = get(t77822, NM(6), SITE(48385)); Value trim2_42216 = get(t77822, NM(328), SITE(48386)); Value two11_42217 = get(t77822, NM(736), SITE(48387)); Value edge8_42218 = get(t77822, NM(452), SITE(48388)); Value first4_42219 = get(t77822, NM(177), SITE(48389)); Value last4_42220 = get(t77822, NM(1294), SITE(48390)); Value pipe6_42221 = get(t77822, NM(153), SITE(48391)); Value cuts2_42222 = get(t77822, NM(1480), SITE(48392)); Value joints_42223 = get(t77822, NM(1943), SITE(48393)); Value low9_42224 = get(t77822, NM(433), SITE(48394)); 
Value im_42225 = ({ const Value t77823 = c2_42206; ({ const Value t77824[] = {Value(0.0), Value(0.0), S44_42208, high4_42209}; invoke(t77823, NM(242), SITE(48395), t77824, uint32_t(4)); }); }); Value D11_42226 = get(im_42225, NM(235), SITE(48396)); Value body__42231 = f5026(body3_42215); Value trim__42232 = ({ const Value t77825 = trim2_42216; !truthy(t77825) ? t77825 : f5026(trim2_42216); });



if (truthy(low9_42224)) {
{ double X_42290 = Jmax(0.0, std::floor(num(f5024(Value(0.0), A3_42210))));
for (; ({ double t77827 = X_42290; less(Value(t77827), f5024(Value(48.0), A3_42210), 0); }); (X_42290 = (X_42290 + 1.0))) {
{
Value b_42291 = ({ const Value t77828[] = {Value(({ double t77830 = ({ double t77829 = X_42290; (t77829 - num(get(A3_42210, NM(7), SITE(48397)))); }); (t77830 / num(get(A3_42210, NM(152), SITE(48398)))); }))}; call(low9_42224, undefined, t77828, uint32_t(1)); });
if (equal(b_42291, null)) {
continue;
}
double q2_42292 = ({ double t77831 = X_42290; f5023(Value(t77831), f5025(add(b_42291, Value(1.6)), A3_42210), high4_42209, S44_42208); });
if (less(element(D11_42226, (q2_42292 + 3.0)), Value(200.0), 0)) {
continue;
}
{ double Y_42293 = std::ceil(f5025(add(b_42291, Value(1.0)), A3_42210));
for (; ({ double t77833 = Y_42293; (t77833 < Jmin(num(high4_42209), f5025(Value((num(base11_42213) - 3.0)), A3_42210))); }); (Y_42293 = (Y_42293 + 1.0))) {
{
double i_42294 = (({ double t77834 = (Y_42293 * num(S44_42208)); (t77834 + X_42290); }) * 4.0);
(void)({ const Value t77835 = element(D11_42226, q2_42292); put(D11_42226, Value(i_42294), t77835); t77835; });
(void)({ const Value t77836 = element(D11_42226, (q2_42292 + 1.0)); put(D11_42226, Value((i_42294 + 1.0)), t77836); t77836; });
(void)({ const Value t77837 = element(D11_42226, (q2_42292 + 2.0)); put(D11_42226, Value((i_42294 + 2.0)), t77837); t77837; });
(void)({ const double t77838 = 255.0; put(D11_42226, Value((i_42294 + 3.0)), Value(t77838)); t77838; });
}
} }
}
} }
}
for (Walk t77839(cuts2_42222); t77839.next();) { const Value t77840 = listOf(t77839.now()); Value z0_42295 = element(t77840, 0.0); Value z1_42296 = element(t77840, 1.0); Value y02_42297 = element(t77840, 2.0); Value y12_42298 = element(t77840, 3.0);
{
Value a2_42300 = f5036(z0_42295, (-1.0), y02_42297, y12_42298, trim__42232, two11_42217, body__42231, D11_42226, A3_42210, high4_42209, S44_42208); Value b_42301 = f5036(z1_42296, 1.0, y02_42297, y12_42298, trim__42232, two11_42217, body__42231, D11_42226, A3_42210, high4_42209, S44_42208);
if ((!truthy(a2_42300) && !truthy(b_42301))) {
continue;
}
{ double Y_42311 = std::ceil(f5025(y12_42298, A3_42210));
for (; ({ double t77842 = Y_42311; (t77842 < f5025(y02_42297, A3_42210)); }); (Y_42311 = (Y_42311 + 1.0))) {
{
Value n3_42312 = ({ const Value t77843[] = {Value(Jround(((({ double t77845 = ({ Value t77844 = get(A3_42210, NM(8), SITE(48399)); (num(t77844) - Y_42311); }); (t77845 / num(get(A3_42210, NM(152), SITE(48400)))); }) - num(y02_42297)) * 2.0))), Value(0.0), Value((std::ceil(((num(y12_42298) - num(y02_42297)) * 2.0)) - 1.0))}; call(G.clamp4_264, undefined, t77843, uint32_t(3)); }); double X0_42313 = Jround(num(f5024(z0_42295, A3_42210))); double X1_42314 = Jround(num(f5024(z1_42296, A3_42210)));
{ double X_42315 = X0_42313;
for (; (X_42315 <= X1_42314); (X_42315 = (X_42315 + 1.0))) {
{
double i_42316 = (({ double t77847 = (Y_42311 * num(S44_42208)); (t77847 + X_42315); }) * 4.0); double u_42317 = ((X_42315 - X0_42313) / (X1_42314 - X0_42313));
if (less(element(D11_42226, (i_42316 + 3.0)), Value(120.0), 0)) {
continue;
}
{ double e_42318 = 0.0;
for (; (e_42318 < 3.0); (e_42318 = (e_42318 + 1.0))) {
(void)({ double t77855 = (i_42316 + e_42318); ({ const Value t77854 = ({ const Value t77849[] = {element(({ Value t77851 = ({ const Value t77850 = a2_42300; truthy(t77850) ? t77850 : b_42301; }); element(t77851, e_42318); }), n3_42312), element(({ Value t77853 = ({ const Value t77852 = b_42301; truthy(t77852) ? t77852 : a2_42300; }); element(t77853, e_42318); }), n3_42312), Value(u_42317)}; call(G.mix3_265, undefined, t77849, uint32_t(3)); }); put(D11_42226, Value(t77855), t77854); t77854; }); });
} }
(void)({ const double t77856 = 255.0; put(D11_42226, Value((i_42316 + 3.0)), Value(t77856)); t77856; });
}
} }
}
} }
}
}
{ Value y_42319 = base11_42213;
for (; ({ Value t77859 = y_42319; less(t77859, add(belt2_42214, Value((truthy(own9_42207) ? 60.0 : 0.0))), 0); }); (void)(y_42319 = ({ Value t77857 = y_42319; add(t77857, Value((1.0 / num(get(A3_42210, NM(152), SITE(48401)))))); }))) {
{
Value a2_42320 = ({ const Value t77860[] = {y_42319}; call(first4_42219, undefined, t77860, uint32_t(1)); }); Value b_42321 = ({ const Value t77861[] = {y_42319}; call(last4_42220, undefined, t77861, uint32_t(1)); });
if (equal(a2_42320, null)) {
continue;
}
Value z0_42322 = (({ Value t77863 = y_42319; less(t77863, element(pipe6_42221, 1.0), 0); }) ? Value(({ Value t77862 = add(a2_42320, Value(2.0)); Jmax(num(t77862), num(add(element(pipe6_42221, 0.0), Value(1.0)))); })) : add(a2_42320, Value(2.0)));
(void)({ Value t77865 = y_42319; f5029((-1.0), z0_42322, t77865, ({ Value t77864 = f5024(z0_42322, A3_42210); f5023(t77864, f5025(y_42319, A3_42210), high4_42209, S44_42208); }), D11_42226, high4_42209, S44_42208, A3_42210); });
(void)({ double t77867 = (num(b_42321) - 2.0); Value t77868 = add(len3_42212, Value(1.0)); Value t77869 = y_42319; f5029(t77867, t77868, t77869, ({ Value t77866 = f5024(Value((num(b_42321) - 2.0)), A3_42210); f5023(t77866, f5025(y_42319, A3_42210), high4_42209, S44_42208); }), D11_42226, high4_42209, S44_42208, A3_42210); });
}
} }
Value one11_42238 = listed({Value(0.0)});
for (Walk t77870(ends4_42211); t77870.next();) { Value q2_42336 = t77870.now();
{
double N8_42337 = std::floor((num(get(edge8_42218, NM(227), SITE(48402))) - num(base11_42213))); Value l_42338 = Value(array());
{ double n3_42347 = 0.0;
for (; (n3_42347 < N8_42337); (n3_42347 = (n3_42347 + 1.0))) {
{
Value y_42348 = add(add(base11_42213, Value(n3_42347)), Value(0.5)); Value z_42349 = ({ const Value t77872 = q2_42336; ({ const Value t77873[] = {y_42348}; invoke(t77872, NM(725), SITE(48403), t77873, uint32_t(1)); }); }); Value x_42350 = ({ const Value t77874 = q2_42336; ({ const Value t77875[] = {y_42348}; invoke(t77874, NM(62), SITE(48404), t77875, uint32_t(1)); }); }); Value p_42351 = f5027(y_42348, trim__42232, two11_42217, body__42231); Value r4_42352 = Value(array()); Value s2_42353 = Value(array());
{ double d2_42356 = 1.0;
for (; (d2_42356 < 6.0); (void)(d2_42356 = (d2_42356 + 0.5))) {
{
(void)({ const Value t77877 = r4_42352; ({ const Value t77878[] = {Value(({ Value t77882 = ({ Value t77880 = element(get(q2_42336, NM(7), SITE(48405)), 0.0); add(t77880, Value(({ double t77879 = (num(x_42350) - d2_42356); (t77879 * num(get(q2_42336, NM(152), SITE(48406)))); }))); }); f5023(t77882, ({ Value t77881 = get(q2_42336, NM(8), SITE(48407)); (num(t77881) - (num(y_42348) * num(get(q2_42336, NM(152), SITE(48408))))); }), high4_42209, S44_42208); }))}; invoke(t77877, NM(2), SITE(48409), t77878, uint32_t(1)); }); });
(void)({ const Value t77883 = s2_42353; ({ const Value t77884[] = {Value(({ Value t77886 = f5024(add(z_42349, Value(({ Value t77885 = get(q2_42336, NM(370), SITE(48410)); (num(t77885) * d2_42356); }))), A3_42210); f5023(t77886, f5025(y_42348, A3_42210), high4_42209, S44_42208); }))}; invoke(t77883, NM(2), SITE(48411), t77884, uint32_t(1)); }); });
}
} }
Value a2_42354 = f5030(r4_42352, p_42351, undefined, D11_42226); Value b_42355 = f5030(s2_42353, p_42351, undefined, D11_42226);
(void)({ const Value t77887 = l_42338; ({ const Value t77888[] = {(truthy(({ const Value t77891 = a2_42354; !truthy(t77891) ? t77891 : b_42355; })) ? ({ const Value t77889 = a2_42354; ({ const Value t77890[] = {Value(function(w5041, "", 2, {b_42355}, 2))}; invoke(t77889, NM(16), SITE(48412), t77890, uint32_t(1)); }); }) : null)}; invoke(t77887, NM(2), SITE(48413), t77888, uint32_t(1)); }); });
}
} }
Value d_42339 = f5031(l_42338, 4.0);
if (!truthy(d_42339)) {
continue;
}
double near14_42340 = 20.0; double far8_42341 = 30.0; Value W22_42342 = ({ const Value t77892[] = {Value(257.0)}; construct(global(NM(213), SITE(48414)), t77892, uint32_t(1)); });
{ double i_42360 = 0.0;
for (; (i_42360 < 257.0); (i_42360 = (i_42360 + 1.0))) {
(void)({ double t77896 = i_42360; ({ const double t77895 = (0.5 * num(({ const Value t77894[] = {Value((i_42360 / 256.0))}; call(G.soft8_4759, undefined, t77894, uint32_t(1)); }))); put(W22_42342, Value(t77896), Value(t77895)); t77895; }); });
} }
Value more8_42345 = ({ const Value t77897 = get(q2_42336, NM(7), SITE(48415)); ({ const Value t77898[] = {Value(function(w5044, "", 1, {q2_42336}, 2))}; invoke(t77897, NM(16), SITE(48416), t77898, uint32_t(1)); }); });
{ double Y_42363 = std::ceil(({ Value t77901 = get(q2_42336, NM(8), SITE(48417)); (num(t77901) - ({ Value t77900 = add(base11_42213, Value(N8_42337)); (num(t77900) * num(get(q2_42336, NM(152), SITE(48418)))); })); }));
for (; ({ double t77903 = Y_42363; (t77903 < ({ Value t77902 = get(q2_42336, NM(8), SITE(48419)); (num(t77902) - (num(base11_42213) * num(get(q2_42336, NM(152), SITE(48420))))); })); }); (Y_42363 = (Y_42363 + 1.0))) {
{
double y_42364 = ({ double t77905 = ({ Value t77904 = get(q2_42336, NM(8), SITE(48421)); (num(t77904) - Y_42363); }); (t77905 / num(get(q2_42336, NM(152), SITE(48422)))); }); Value n3_42365 = ({ const Value t77906[] = {Value(std::floor((y_42364 - num(base11_42213)))), Value(0.0), Value((N8_42337 - 1.0))}; call(G.clamp4_264, undefined, t77906, uint32_t(3)); });
if (!f5042(n3_42365, d_42339)) {
continue;
}
Value x_42366 = ({ const Value t77907 = q2_42336; ({ const Value t77908[] = {Value(y_42364)}; invoke(t77907, NM(62), SITE(48423), t77908, uint32_t(1)); }); }); Value p_42367 = f5027(Value(y_42364), trim__42232, two11_42217, body__42231); double a2_42368 = Jmax(0.0, ({ double t77909 = (num(x_42366) - near14_42340); (t77909 * num(get(q2_42336, NM(152), SITE(48424)))); })); double b_42369 = ({ Value t77910 = add(x_42366, Value(4.0)); (num(t77910) * num(get(q2_42336, NM(152), SITE(48425)))); });
for (Walk t77911(listed({Value(1.0), Value((-1.0))})); t77911.next();) { Value s2_42370 = t77911.now();
{ double v_42371 = std::floor(a2_42368);
for (; (v_42371 < b_42369); (v_42371 = (v_42371 + 1.0))) {
{
double X_42372 = Jround(num(({ Value t77913 = element(get(q2_42336, NM(7), SITE(48426)), 0.0); add(t77913, Value((num(s2_42370) * v_42371))); })));
if (({ double t77914 = std::fabs((X_42372 - num(element(get(q2_42336, NM(7), SITE(48427)), 0.0)))); (t77914 >= (num(get(q2_42336, NM(295), SITE(48428))) - 1.0)); })) {
break;
}
(void)({ double t77916 = (((Y_42363 * num(S44_42208)) + X_42372) * 4.0); Value t77917 = f5043(((num(x_42366) - ({ double t77915 = v_42371; (t77915 / num(get(q2_42336, NM(152), SITE(48429)))); })) / near14_42340), W22_42342); f5040(t77916, t77917, d_42339, n3_42365, p_42367, more8_42345, (less(Value(y_42364), add(belt2_42214, Value(3.0)), 1) ? 0.5 : 0.16), one11_42238, D11_42226); });
}
} }
}
}
} }
Value neg_42346 = ({ const Value t77918 = d_42339; ({ const Value t77919[] = {Value(function(w5045, "", 1, {}, 2))}; invoke(t77918, NM(16), SITE(48430), t77919, uint32_t(1)); }); });
{ double Y_42375 = std::ceil(f5025(add(base11_42213, Value(N8_42337)), A3_42210));
for (; ({ double t77921 = Y_42375; (t77921 < f5025(base11_42213, A3_42210)); }); (Y_42375 = (Y_42375 + 1.0))) {
{
double y_42376 = ({ double t77923 = ({ Value t77922 = get(A3_42210, NM(8), SITE(48431)); (num(t77922) - Y_42375); }); (t77923 / num(get(A3_42210, NM(152), SITE(48432)))); }); Value n3_42377 = ({ const Value t77924[] = {Value(std::floor((y_42376 - num(base11_42213)))), Value(0.0), Value((N8_42337 - 1.0))}; call(G.clamp4_264, undefined, t77924, uint32_t(3)); });
if (!f5042(n3_42377, d_42339)) {
continue;
}
Value z_42378 = ({ const Value t77925 = q2_42336; ({ const Value t77926[] = {Value(y_42376)}; invoke(t77925, NM(725), SITE(48433), t77926, uint32_t(1)); }); }); Value p_42379 = f5027(Value(y_42376), trim__42232, two11_42217, body__42231); Value a2_42380 = f5024(Value((less(get(q2_42336, NM(370), SITE(48434)), Value(0.0), 1) ? (num(z_42378) - 4.0) : (num(z_42378) - far8_42341))), A3_42210); Value b_42381 = f5024((less(get(q2_42336, NM(370), SITE(48435)), Value(0.0), 1) ? add(z_42378, Value(far8_42341)) : add(z_42378, Value(4.0))), A3_42210);
{ double X_42382 = Jmax(0.0, std::floor(num(a2_42380)));
for (; (X_42382 < Jmin(num(S44_42208), num(b_42381))); (X_42382 = (X_42382 + 1.0))) {
(void)({ double t77932 = (({ double t77928 = (Y_42375 * num(S44_42208)); (t77928 + X_42382); }) * 4.0); Value t77933 = f5043((({ double t77931 = (({ double t77930 = ({ double t77929 = X_42382; (t77929 - num(get(A3_42210, NM(7), SITE(48436)))); }); (t77930 / num(get(A3_42210, NM(152), SITE(48437)))); }) - num(z_42378)); (t77931 * num(get(q2_42336, NM(370), SITE(48438)))); }) / far8_42341), W22_42342); f5040(t77932, t77933, neg_42346, n3_42377, p_42379, one11_42238, (less(Value(y_42376), add(belt2_42214, Value(3.0)), 1) ? 0.5 : 0.16), one11_42238, D11_42226); });
} }
}
} }
}
}
{
double N8_42383 = std::floor(num(len3_42212)); Value l_42384 = Value(array()); Value h4_42385 = Value(array());
{ double n3_42388 = 0.0;
for (; (n3_42388 < N8_42383); (n3_42388 = (n3_42388 + 1.0))) {
{
Value y_42389 = ({ const Value t77935[] = {Value((n3_42388 + 0.5))}; call(edge8_42218, undefined, t77935, uint32_t(1)); });
(void)({ const Value t77936 = h4_42385; ({ const Value t77937[] = {y_42389}; invoke(t77936, NM(2), SITE(48439), t77937, uint32_t(1)); }); });
if (equal(y_42389, null)) {
{
(void)({ const Value t77938 = l_42384; ({ const Value t77939[] = {null}; invoke(t77938, NM(2), SITE(48440), t77939, uint32_t(1)); }); });
continue;
}
}
Value s2_42390 = Value(array());
{ double d2_42392 = 0.5;
for (; (d2_42392 < 5.0); (void)(d2_42392 = (d2_42392 + 0.5))) {
(void)({ const Value t77941 = s2_42390; ({ const Value t77942[] = {Value(({ Value t77943 = f5024(Value((n3_42388 + 0.5)), A3_42210); f5023(t77943, f5025(Value((num(y_42389) - d2_42392)), A3_42210), high4_42209, S44_42208); }))}; invoke(t77941, NM(2), SITE(48441), t77942, uint32_t(1)); }); });
} }
Value m3_42391 = f5030(s2_42390, f5027(y_42389, trim__42232, two11_42217, body__42231), undefined, D11_42226);
(void)({ const Value t77944 = l_42384; ({ const Value t77945[] = {({ const Value t77948 = m3_42391; !truthy(t77948) ? t77948 : ({ const Value t77946 = m3_42391; ({ const Value t77947[] = {Value(function(w5047, "", 2, {y_42389, trim__42232, two11_42217, body__42231}, 2))}; invoke(t77946, NM(16), SITE(48442), t77947, uint32_t(1)); }); }); })}; invoke(t77944, NM(2), SITE(48443), t77945, uint32_t(1)); }); });
}
} }
Value d_42386 = f5031(l_42384, 5.0); Value on14_42387 = ({ const Value t77949[] = {({ const Value t77950 = h4_42385; ({ const Value t77951[] = {Value(function(w5048, "", 1, {}, 2))}; invoke(t77950, NM(16), SITE(48444), t77951, uint32_t(1)); }); }), Value(4.0)}; call(G.blur2_4760, undefined, t77949, uint32_t(2)); });
if (truthy(d_42386)) {
{ double X_42396 = Jmax(0.0, std::ceil(num(f5024(Value(0.0), A3_42210))));
for (; ({ double t77953 = X_42396; (t77953 < Jmin(num(S44_42208), num(f5024(Value(N8_42383), A3_42210)))); }); (X_42396 = (X_42396 + 1.0))) {
{
Value n3_42397 = ({ const Value t77954[] = {Value(std::floor(({ double t77956 = ({ double t77955 = X_42396; (t77955 - num(get(A3_42210, NM(7), SITE(48445)))); }); (t77956 / num(get(A3_42210, NM(152), SITE(48446)))); }))), Value(0.0), Value((N8_42383 - 1.0))}; call(G.clamp4_264, undefined, t77954, uint32_t(3)); }); Value y_42398 = element(h4_42385, n3_42397);
if (equal(y_42398, null)) {
continue;
}
Value p_42399 = f5027(y_42398, trim__42232, two11_42217, body__42231); Value w_42400 = ({ const Value t77957[] = {Value(((num(element(on14_42387, n3_42397)) * 2.0) - 1.0))}; call(G.clamp4_264, undefined, t77957, uint32_t(1)); });
{ double Y_42401 = std::floor(f5025(add(y_42398, Value(4.0)), A3_42210));
for (; ({ double t77959 = Y_42401; (t77959 < f5025(Value((num(y_42398) - 11.0)), A3_42210)); }); (Y_42401 = (Y_42401 + 1.0))) {
(void)({ double t77964 = (({ double t77960 = (Y_42401 * num(S44_42208)); (t77960 + X_42396); }) * 4.0); f5040(t77964, Value((num(w_42400) * num(({ const Value t77961[] = {Value(((num(y_42398) - ({ double t77963 = ({ Value t77962 = get(A3_42210, NM(8), SITE(48447)); (num(t77962) - Y_42401); }); (t77963 / num(get(A3_42210, NM(152), SITE(48448)))); })) / 11.0))}; call(G.soft8_4759, undefined, t77961, uint32_t(1)); })))), d_42386, n3_42397, p_42399, undefined, MISSING, one11_42238, D11_42226); });
} }
}
} }
}
}
if (truthy(({ const Value t77965 = own9_42207; !truthy(t77965) ? t77965 : Value(less(element(f5027(add(belt2_42214, Value(9.0)), trim__42232, two11_42217, body__42231), 4.0), Value(90.0), 1)); }))) {
{
Value q2_42402 = element(ends4_42211, 0.0); Value more8_42403 = ({ const Value t77966 = get(q2_42402, NM(7), SITE(48449)); ({ const Value t77967[] = {Value(function(w5049, "", 1, {q2_42402}, 2))}; invoke(t77966, NM(16), SITE(48450), t77967, uint32_t(1)); }); }); double half6_42404 = ({ double t77971 = (num(get(q2_42402, NM(295), SITE(48451))) - 2.0); Jmin(t77971, ({ Value t77970 = ({ const Value t77968 = q2_42402; ({ const Value t77969[] = {belt2_42214}; invoke(t77968, NM(62), SITE(48452), t77969, uint32_t(1)); }); }); (num(t77970) * num(get(q2_42402, NM(152), SITE(48453)))); })); });
{ double Y_42406 = std::floor(({ Value t77974 = get(q2_42402, NM(8), SITE(48454)); (num(t77974) - ({ Value t77973 = add(get(edge8_42218, NM(227), SITE(48455)), Value(16.0)); (num(t77973) * num(get(q2_42402, NM(152), SITE(48456)))); })); }));
for (; ({ double t77977 = Y_42406; (t77977 < ({ Value t77976 = get(q2_42402, NM(8), SITE(48457)); (num(t77976) - ({ Value t77975 = add(belt2_42214, Value(1.0)); (num(t77975) * num(get(q2_42402, NM(152), SITE(48458)))); })); })); }); (Y_42406 = (Y_42406 + 1.0))) {
{
double y_42407 = ({ double t77979 = ({ Value t77978 = get(q2_42402, NM(8), SITE(48459)); (num(t77978) - Y_42406); }); (t77979 / num(get(q2_42402, NM(152), SITE(48460)))); }); Value p_42408 = f5027(Value(y_42407), trim__42232, two11_42217, body__42231); double w_42409 = (0.9 * num(({ const Value t77980[] = {Value((((y_42407 - num(belt2_42214)) - 1.0) / 9.0))}; call(G.clamp4_264, undefined, t77980, uint32_t(1)); })));
{ double X_42410 = std::ceil((-half6_42404));
for (; (X_42410 < half6_42404); (X_42410 = (X_42410 + 1.0))) {
{
double i_42411 = (({ double t77983 = (Y_42406 * num(S44_42208)); (t77983 + Jround(num(({ Value t77982 = element(get(q2_42402, NM(7), SITE(48461)), 0.0); add(t77982, Value(X_42410)); })))); }) * 4.0); double k_42412 = (f5028(Value(i_42411), p_42408, Value(0.6), D11_42226) * w_42409);
if ((k_42412 > 0.01)) {
{ double e_42413 = 0.0;
for (; (e_42413 < 3.0); (e_42413 = (e_42413 + 1.0))) {
{
double d_42414 = (({ Value t77985 = element(p_42408, e_42413); (num(t77985) - num(element(D11_42226, (i_42411 + e_42413)))); }) * k_42412);
for (Walk t77986(more8_42403); t77986.next();) { Value o_42415 = t77986.now();
(void)({ const Value t77987 = D11_42226; const Value t77988 = ({ Value t77991 = add(Value(i_42411), o_42415); add(t77991, Value(e_42413)); }); const Value t77989 = element(t77987, t77988); const Value t77990 = add(t77989, Value(d_42414)); put(t77987, t77988, t77990); t77990; });
}
}
} }
}
}
} }
}
} }
}
}
{
Value q2_42416 = element(ends4_42211, 0.0); double half6_42417 = std::floor(num(add(({ const Value t77992 = q2_42416; ({ const Value t77993[] = {belt2_42214}; invoke(t77992, NM(62), SITE(48462), t77993, uint32_t(1)); }); }), Value(4.0)))); Value more8_42418 = ({ const Value t77994 = get(q2_42416, NM(7), SITE(48463)); ({ const Value t77995[] = {Value(function(w5050, "", 1, {q2_42416}, 2))}; invoke(t77994, NM(16), SITE(48464), t77995, uint32_t(1)); }); });
for (Walk t77996(joints_42223); t77996.next();) { const Value t77997 = listOf(t77996.now()); Value y_42420 = element(t77997, 0.0); Value s2_42421 = element(t77997, 1.0);
{
Value p_42422 = f5027(y_42420, trim__42232, two11_42217, body__42231); Value l_42423 = Value(array());
{ double x_42425 = 0.0;
for (; (x_42425 < half6_42417); (x_42425 = (x_42425 + 1.0))) {
{
Value g_42426 = Value(array());
{ double d2_42428 = 0.6;
for (; (d2_42428 < 4.0); (void)(d2_42428 = (d2_42428 + 0.7))) {
(void)({ const Value t78000 = g_42426; ({ const Value t78001[] = {Value(({ Value t78006 = ({ Value t78003 = element(get(q2_42416, NM(7), SITE(48465)), 0.0); add(t78003, Value(({ double t78002 = (x_42425 + 0.5); (t78002 * num(get(q2_42416, NM(152), SITE(48466)))); }))); }); f5023(t78006, ({ Value t78005 = get(q2_42416, NM(8), SITE(48467)); (num(t78005) - ({ double t78004 = (num(y_42420) - (num(s2_42421) * d2_42428)); (t78004 * num(get(q2_42416, NM(152), SITE(48468)))); })); }), high4_42209, S44_42208); }))}; invoke(t78000, NM(2), SITE(48469), t78001, uint32_t(1)); }); });
} }
Value m3_42427 = f5030(g_42426, p_42422, Value(0.6), D11_42226);
(void)({ const Value t78007 = l_42423; ({ const Value t78008[] = {({ const Value t78011 = m3_42427; !truthy(t78011) ? t78011 : ({ const Value t78009 = m3_42427; ({ const Value t78010[] = {Value(function(w5051, "", 2, {p_42422}, 2))}; invoke(t78009, NM(16), SITE(48470), t78010, uint32_t(1)); }); }); })}; invoke(t78007, NM(2), SITE(48471), t78008, uint32_t(1)); }); });
}
} }
Value d_42424 = ({ const bool t78014 = less(lengthOf(({ const Value t78012 = l_42423; ({ const Value t78013[] = {Value(function(w5052, "", 1, {}, 2))}; invoke(t78012, NM(70), SITE(48472), t78013, uint32_t(1)); }); }), SITE(48473)), Value((half6_42417 * 0.15)), 1); !t78014 ? Value(t78014) : f5031(l_42423, 3.0); });
if (truthy(d_42424)) {
{ double Y_42432 = std::floor(({ Value t78017 = get(q2_42416, NM(8), SITE(48474)); (num(t78017) - ({ Value t78016 = add(y_42420, Value((less(s2_42421, Value(0.0), 1) ? 3.0 : 12.0))); (num(t78016) * num(get(q2_42416, NM(152), SITE(48475)))); })); }));
for (; ({ double t78020 = Y_42432; (t78020 < ({ Value t78019 = get(q2_42416, NM(8), SITE(48476)); (num(t78019) - ({ double t78018 = (num(y_42420) - (less(s2_42421, Value(0.0), 1) ? 12.0 : 3.0)); (t78018 * num(get(q2_42416, NM(152), SITE(48477)))); })); })); }); (Y_42432 = (Y_42432 + 1.0))) {
{
Value w_42433 = ({ const Value t78021[] = {Value((((num(y_42420) - ({ double t78023 = ({ Value t78022 = get(q2_42416, NM(8), SITE(48478)); (num(t78022) - Y_42432); }); (t78023 / num(get(q2_42416, NM(152), SITE(48479)))); })) * num(s2_42421)) / 12.0))}; call(G.soft8_4759, undefined, t78021, uint32_t(1)); });
{ double X_42434 = std::ceil(((-half6_42417) * num(get(q2_42416, NM(152), SITE(48480)))));
for (; ({ double t78025 = X_42434; (t78025 < (half6_42417 * num(get(q2_42416, NM(152), SITE(48481))))); }); (X_42434 = (X_42434 + 1.0))) {
(void)({ double t78029 = (({ double t78027 = (Y_42432 * num(S44_42208)); (t78027 + Jround(num(({ Value t78026 = element(get(q2_42416, NM(7), SITE(48482)), 0.0); add(t78026, Value(X_42434)); })))); }) * 4.0); f5040(t78029, w_42433, d_42424, Value(Jmin((half6_42417 - 1.0), std::floor(({ double t78028 = std::fabs(X_42434); (t78028 / num(get(q2_42416, NM(152), SITE(48483)))); })))), p_42422, more8_42418, 0.6, one11_42238, D11_42226); });
} }
}
} }
}
}
}
}
(void)({ const Value t78030 = c2_42206; ({ const Value t78031[] = {im_42225, Value(0.0), Value(0.0)}; invoke(t78030, NM(243), SITE(48484), t78031, uint32_t(3)); }); });
return undefined;
}
// function 144770
Value w5122(const Call& c) { Globals& G = *now_; (void)c;   const Value E2_42547 = c.fn->held_()[0]; const Value len3_42562 = c.fn->held_()[1];  Value a2_42845 = c[0]; 
return Value(less(({ const Value t79378[] = {get(E2_42547, NM(142), SITE(49304)), Value((num(get(a2_42845, NM(7), SITE(49305))) / num(len3_42562)))}; call(G.line6_4765, undefined, t79378, uint32_t(2)); }), Value(0.8), 0));
}
// face7 144831
Value w5140(const Call& c) { Globals& G = *now_; (void)c;   const Value open11_42826 = c.fn->held_()[0]; const Value E2_42547 = c.fn->held_()[1]; const Value tub_42811 = c.fn->held_()[2]; const Value len3_42562 = c.fn->held_()[3]; const Value w_42560 = c.fn->held_()[4]; const Value big4_42550 = c.fn->held_()[5]; const Value side8_42546 = c.fn->held_()[6]; Box* trim2_42549 = reinterpret_cast<Box*>(c.fn->held_()[7].b); const Value bay4_42809 = c.fn->held_()[8]; const Value Hd_42583 = c.fn->held_()[9]; const double zH_42585 = num(c.fn->held_()[10]); const Value uH_42590 = c.fn->held_()[11]; const Value put7_42604 = c.fn->held_()[12]; const Value pz_42823 = c.fn->held_()[13]; const Value py2_42824 = c.fn->held_()[14]; const Value V5_42603 = c.fn->held_()[15]; const double tw_42566 = num(c.fn->held_()[16]); const double kE_42568 = num(c.fn->held_()[17]); const double S44_42556 = num(c.fn->held_()[18]); const double sideY_42565 = num(c.fn->held_()[19]); const double th2_42567 = num(c.fn->held_()[20]); const double TT_42558 = num(c.fn->held_()[21]); const double kS_42564 = num(c.fn->held_()[22]);  Value a2_42905 = c[0]; Value b_42906 = c[1]; Value c__42907 = c[2]; Value d_42908 = c[3]; Value na_42909 = c[4]; Value nb_42910 = c[5]; Value nc_42911 = c[6]; Value nd_42912 = c[7]; Value sx_42913 = c[8]; 
Value N8_42914 = ({ const Value t79477[] = {listed({({ Value t79480 = ({ Value t79479 = ({ Value t79478 = element(na_42909, 0.0); add(t79478, element(nb_42910, 0.0)); }); add(t79479, element(nc_42911, 0.0)); }); add(t79480, element(nd_42912, 0.0)); }), ({ Value t79483 = ({ Value t79482 = ({ Value t79481 = element(na_42909, 1.0); add(t79481, element(nb_42910, 1.0)); }); add(t79482, element(nc_42911, 1.0)); }); add(t79483, element(nd_42912, 1.0)); }), ({ Value t79486 = ({ Value t79485 = ({ Value t79484 = element(na_42909, 2.0); add(t79484, element(nb_42910, 2.0)); }); add(t79485, element(nc_42911, 2.0)); }); add(t79486, element(nd_42912, 2.0)); })})}; call(G.norm2_4766, undefined, t79477, uint32_t(1)); }); double s2_42915 = std::fabs(num(element(N8_42914, 0.0))); double back7_42916 = (-num(element(N8_42914, 2.0))); Value fore2_42917 = element(N8_42914, 2.0); double y_42918 = (num(({ Value t79489 = ({ Value t79488 = ({ Value t79487 = element(a2_42905, 1.0); add(t79487, element(b_42906, 1.0)); }); add(t79488, element(c__42907, 1.0)); }); add(t79489, element(d_42908, 1.0)); })) / 4.0); Value free4_42919 = ({ const Value t79492 = ({ const Value t79490 = lengthOf(open11_42826, SITE(49351)); !truthy(t79490) ? t79490 : Value((s2_42915 > 0.35)); }); !truthy(t79492) ? t79492 : f5138((num(({ Value t79491 = element(a2_42905, 2.0); add(t79491, element(c__42907, 2.0)); })) / 2.0), y_42918, open11_42826); });
double k_42920 = 0.0; Value f3_42921 = undefined; double mode_42922 = 0.0;
double zm_42923 = (num(({ Value t79493 = element(a2_42905, 2.0); add(t79493, element(c__42907, 2.0)); })) / 2.0); Value g_42924 = get(E2_42547, NM(1942), SITE(49352)); Value pit3_42925 = ({ const Value t79503 = ({ const Value t79500 = ({ const Value t79495 = ({ const Value t79494 = tub_42811; !truthy(t79494) ? t79494 : Value((s2_42915 < 0.9)); }); !truthy(t79495) ? t79495 : f5131(y_42918, zm_42923, tub_42811); }); !truthy(t79500) ? t79500 : Value(({ double t79499 = ({ double t79496 = std::fabs(num(element(a2_42905, 0.0))); Jmax(t79496, std::fabs(num(element(c__42907, 0.0)))); }); (t79499 < (({ double t79498 = ((num(({ const Value t79497[] = {get(E2_42547, NM(142), SITE(49353)), Value((zm_42923 / num(len3_42562)))}; call(G.line6_4765, undefined, t79497, uint32_t(2)); })) * num(w_42560)) / 2.0); (t79498 * num(get(tub_42811, NM(4), SITE(49354)))); }) + 2.0)); })); }); !truthy(t79503) ? t79503 : ({ const Value t79501 = listed({a2_42905, b_42906, c__42907, d_42908}); ({ const Value t79502[] = {Value(function(w5141, "", 1, {tub_42811}, 2))}; invoke(t79501, NM(73), SITE(49355), t79502, uint32_t(1)); }); }); }); double turn8_42926 = (truthy(({ const Value t79517 = ({ const Value t79516 = ({ const Value t79515 = ({ const Value t79514 = ({ const Value t79513 = g_42924; !truthy(t79513) ? t79513 : Value(less(Value(zm_42923), element(({ const Value t79511 = get(g_42924, NM(81), SITE(49359)); ({ const Value t79512[] = {Value((-1.0))}; invoke(t79511, NM(81), SITE(49360), t79512, uint32_t(1)); }); }), 0.0), 0)); }); !truthy(t79514) ? t79514 : Value(less(Value(y_42918), element(get(g_42924, NM(8), SITE(49361)), 0.0), 1)); }); !truthy(t79515) ? t79515 : Value(less(Value(y_42918), element(get(g_42924, NM(8), SITE(49362)), 1.0), 0)); }); !truthy(t79516) ? t79516 : Value(less(element(N8_42914, 1.0), Value(0.92), 0)); }); !truthy(t79517) ? t79517 : Value(less(fore2_42917, Value(0.5), 0)); })) ? ((({ double t79510 = std::fabs(({ Value t79508 = ({ const Value t79504[] = {get(g_42924, NM(81), SITE(49356)), Value(({ Value t79505 = element(a2_42905, 2.0); Jmax(num(t79505), num(element(c__42907, 2.0))); }))}; call(G.line6_4765, undefined, t79504, uint32_t(2)); }); (num(t79508) - num(({ const Value t79506[] = {get(g_42924, NM(81), SITE(49357)), Value(({ Value t79507 = element(a2_42905, 2.0); Jmin(num(t79507), num(element(c__42907, 2.0))); }))}; call(G.line6_4765, undefined, t79506, uint32_t(2)); }))); })); (t79510 > (std::fabs(({ Value t79509 = element(a2_42905, 2.0); (num(t79509) - num(element(c__42907, 2.0))); })) * 0.85)); }) || less(Value(zm_42923), element(element(get(g_42924, NM(81), SITE(49358)), 0.0), 0.0), 0)) ? 1.0 : 2.0) : 0.0);
if (truthy(pit3_42925)) {
{
(void)(k_42920 = 4.0);
(void)(f3_42921 = Value(function(w5142, "f3", 0, {}, 2)));
}
} else {
if (truthy(turn8_42926)) {
{
(void)(f3_42921 = ((turn8_42926 == 1.0) ? Value(function(w5143, "", 1, {Value(tw_42566), Value(kE_42568), Value(S44_42556), Value(sideY_42565), Value(th2_42567), Value(TT_42558)}, 2)) : Value(function(w5144, "", 1, {Value(kS_42564), Value(S44_42556), Value(sideY_42565), Value(TT_42558)}, 2))));
(void)(mode_42922 = ((turn8_42926 == 1.0) ? 1.0 : 0.0));
}
} else {
if (truthy(({ const Value t79518 = free4_42919; !truthy(t79518) ? t79518 : Value((s2_42915 > Jmax(back7_42916, num(fore2_42917)))); }))) {
{
(void)(k_42920 = (({ Value t79519 = get(free4_42919, NM(7), SITE(49363)); less(t79519, Value((num(len3_42562) / 2.0)), 0); }) ? 3.0 : 1.0));
(void)(f3_42921 = Value(function(w5145, "f3", 0, {}, 2)));
}
} else {
if ((((s2_42915 > Jmax(back7_42916, num(fore2_42917))) && (s2_42915 > (truthy(({ const Value t79520 = big4_42550; !truthy(t79520) ? t79520 : lengthOf(open11_42826, SITE(49364)); })) ? 0.62 : 0.35))) && !f5136((num(({ Value t79521 = element(a2_42905, 2.0); add(t79521, element(c__42907, 2.0)); })) / 2.0), y_42918, pz_42823, py2_42824))) {
(void)(f3_42921 = Value(function(w5146, "f3", 1, {Value(kS_42564), Value(S44_42556), Value(sideY_42565), Value(TT_42558)}, 2)));
} else {
if (less(Value(back7_42916), (less(Value(y_42918), add(({ const Value t79523 = get(E2_42547, NM(138), SITE(49366)); truthy(t79523) ? t79523 : Value(90.0); }), Value(3.0)), 1) ? ({ const Value t79522 = get(E2_42547, NM(245), SITE(49365)); truthy(t79522) ? t79522 : Value(0.2); }) : Value(0.5)), 1)) {
{
(void)(f3_42921 = Value(function(w5147, "f3", 1, {Value(tw_42566), Value(kE_42568), Value(S44_42556), Value(sideY_42565), Value(th2_42567), Value(TT_42558)}, 2)));
(void)(mode_42922 = 1.0);
}
} else {
if ((less(fore2_42917, Value((less(Value(y_42918), add(({ const Value t79524 = get(E2_42547, NM(138), SITE(49367)); truthy(t79524) ? t79524 : Value(90.0); }), Value(3.0)), 1) ? 0.16 : 0.5)), 1) && (less(fore2_42917, Value((num(element(N8_42914, 1.0)) * 0.9)), 1) || less(Value(y_42918), add(({ const Value t79525 = get(E2_42547, NM(138), SITE(49368)); truthy(t79525) ? t79525 : Value(90.0); }), Value(3.0)), 1)))) {
{
(void)(f3_42921 = Value(function(w5148, "f3", 1, {Value(tw_42566), Value(kE_42568), Value(S44_42556), Value(sideY_42565), Value(th2_42567), Value(TT_42558)}, 2)));
(void)(mode_42922 = 2.0);
}
} else {
{
(void)(k_42920 = (truthy(({ const Value t79532 = ({ const Value t79530 = get(side8_42546, NM(294), SITE(49371)); !truthy(t79530) ? t79530 : Value((y_42918 < (num(({ const Value t79529 = get(E2_42547, NM(138), SITE(49372)); truthy(t79529) ? t79529 : Value(90.0); })) * 0.62))); }); truthy(t79532) ? t79532 : Value(less(Value(y_42918), ({ const Value t79531 = get(E2_42547, NM(386), SITE(49373)); truthy(t79531) ? t79531 : Value(0.0); }), 0)); })) ? 3.0 : (truthy(({ const Value t79528 = trim2_42549->v; !truthy(t79528) ? t79528 : Value(less(Value(y_42918), ({ const Value t79527 = ({ const Value t79526 = get(E2_42547, NM(736), SITE(49369)); truthy(t79526) ? t79526 : get(E2_42547, NM(138), SITE(49370)); }); truthy(t79527) ? t79527 : Value(90.0); }), 1)); })) ? 2.0 : 1.0)));
(void)(f3_42921 = Value(function(w5149, "f3", 0, {}, 2)));
if (truthy(({ const Value t79538 = ({ const Value t79535 = bay4_42809; !truthy(t79535) ? t79535 : Value(({ double t79534 = (num(({ Value t79533 = element(a2_42905, 2.0); add(t79533, element(c__42907, 2.0)); })) / 2.0); (t79534 > (num(element(bay4_42809, 0.0)) - 2.0)); })); }); !truthy(t79538) ? t79538 : Value(({ double t79537 = (num(({ Value t79536 = element(a2_42905, 2.0); add(t79536, element(c__42907, 2.0)); })) / 2.0); less(Value(t79537), element(bay4_42809, 1.0), 0); })); }))) {
(void)(k_42920 = 4.0);
}
if (truthy(({ const Value t79543 = ({ const Value t79539 = Hd_42583; !truthy(t79539) ? t79539 : Value((k_42920 < 3.0)); }); !truthy(t79543) ? t79543 : Value((({ Value t79540 = element(a2_42905, 2.0); Value t79541 = element(b_42906, 2.0); Value t79542 = element(c__42907, 2.0); Jmin(Jmin(Jmin(num(t79540), num(t79541)), num(t79542)), num(element(d_42908, 2.0))); }) > (zH_42585 - 4.0))); }))) {
{
(void)(k_42920 = (truthy(({ const Value t79546 = trim2_42549->v; !truthy(t79546) ? t79546 : Value(less(Value(y_42918), (truthy(({ const Value t79545 = get(get(E2_42547, NM(164), SITE(49377)), NM(736), SITE(49378)); !truthy(t79545) ? t79545 : Value(less(element(N8_42914, 1.0), Value(0.45), 1)); })) ? get(get(E2_42547, NM(164), SITE(49374)), NM(736), SITE(49375)) : ({ const Value t79544 = get(E2_42547, NM(736), SITE(49376)); truthy(t79544) ? t79544 : Value(999.0); })), 1)); })) ? 2.0 : 1.0));
(void)(f3_42921 = uH_42590);
}
}
}
}
}
}
}
}
}
(void)({ sx_42913; undefined; });
Value T6_42927 = listed({listed({a2_42905, na_42909}), listed({b_42906, nb_42910}), listed({c__42907, nc_42911}), listed({a2_42905, na_42909}), listed({c__42907, nc_42911}), listed({d_42908, nd_42912})});
for (Walk t79547((less(sx_42913, Value(0.0), 1) ? T6_42927 : ({ const Value t79549 = T6_42927; invoke(t79549, NM(59), SITE(49379), nullptr, uint32_t(0)); }))); t79547.next();) { const Value t79548 = listOf(t79547.now()); Value p_42934 = element(t79548, 0.0); Value q2_42935 = element(t79548, 1.0);
(void)({ Value t79551 = ({ const Value t79550[] = {p_42934}; call(f3_42921, undefined, t79550, uint32_t(1)); }); double t79552 = k_42920; f5117(p_42934, t79551, Value(t79552), Value(mode_42922), q2_42935, V5_42603, len3_42562); });
}
return undefined;
}
// sheetOf3 144918
Value f5162(Value q2_42989, Value sx_42990, double i_42991, double j_42992, Box* trim2_42549, Value E2_42547, Value kind3_42832, double M7_42814, Value tub_42811, Value skin4_42831, Value own9_42557, double zH_42585, Value bay4_42809, Value Hd_42583, Value uH_42590, Value put7_42604, Value V5_42603, Value len3_42562, double kS_42564, double S44_42556, double sideY_42565, double TT_42558, double tw_42566, double kE_42568, double th2_42567) { 
if (truthy(({ const Value t79625 = ({ const Value t79612 = ({ const Value t79611 = trim2_42549->v; !truthy(t79611) ? t79611 : get(E2_42547, NM(1055), SITE(49409)); }); !truthy(t79612) ? t79612 : Value(!truthy(element(kind3_42832, i_42991))); }); !truthy(t79625) ? t79625 : Value(((j_42992 >= M7_42814) ? ({ Value t79615 = element(get(element(q2_42989, 0.0), NM(124), SITE(49410)), 2.0); less(t79615, element(({ const Value t79613 = get(E2_42547, NM(1055), SITE(49411)); ({ const Value t79614[] = {Value((-1.0))}; invoke(t79613, NM(81), SITE(49412), t79614, uint32_t(1)); }); }), 0.0), 0); }) : ((({ Value t79618 = element(get(element(q2_42989, 2.0), NM(124), SITE(49413)), 2.0); less(t79618, Value((num(element(({ const Value t79616 = get(E2_42547, NM(1055), SITE(49414)); ({ const Value t79617[] = {Value((-1.0))}; invoke(t79616, NM(81), SITE(49415), t79617, uint32_t(1)); }); }), 0.0)) - 20.0)), 0); }) && ({ Value t79621 = element(get(element(q2_42989, 0.0), NM(124), SITE(49416)), 1.0); less(t79621, Value((num(({ const Value t79620 = ({ const Value t79619 = get(E2_42547, NM(736), SITE(49417)); truthy(t79619) ? t79619 : get(E2_42547, NM(138), SITE(49418)); }); truthy(t79620) ? t79620 : Value(90.0); })) - 3.0)), 1); })) && ({ Value t79624 = element(get(element(q2_42989, 3.0), NM(124), SITE(49419)), 1.0); less(t79624, Value((num(({ const Value t79623 = ({ const Value t79622 = get(E2_42547, NM(736), SITE(49420)); truthy(t79622) ? t79622 : get(E2_42547, NM(138), SITE(49421)); }); truthy(t79623) ? t79623 : Value(90.0); })) - 3.0)), 1); })))); }))) {
{
const Value t79626 = listOf(f5015(q2_42989, Value(function(w5163, "", 1, {E2_42547}, 2)))); Value a3_42995 = element(t79626, 0.0); Value r5_42996 = element(t79626, 1.0);
(void)f5155(a3_42995, Value(0.0), sx_42990, Value(2.0), E2_42547, trim2_42549, bay4_42809, Hd_42583, zH_42585, uH_42590, put7_42604, V5_42603, len3_42562, kS_42564, S44_42556, sideY_42565, TT_42558, tw_42566, kE_42568, th2_42567);
return f5155(r5_42996, Value(0.0), sx_42990, Value(1.0), E2_42547, trim2_42549, bay4_42809, Hd_42583, zH_42585, uH_42590, put7_42604, V5_42603, len3_42562, kS_42564, S44_42556, sideY_42565, TT_42558, tw_42566, kE_42568, th2_42567);
}
}
if ((j_42992 >= M7_42814)) {
return (truthy(({ const Value t79629 = tub_42811; !truthy(t79629) ? t79629 : ({ const Value t79627 = q2_42989; ({ const Value t79628[] = {Value(function(w5164, "", 1, {tub_42811}, 2))}; invoke(t79627, NM(73), SITE(49422), t79628, uint32_t(1)); }); }); })) ? f5155(q2_42989, Value(0.0), sx_42990, Value(4.0), E2_42547, trim2_42549, bay4_42809, Hd_42583, zH_42585, uH_42590, put7_42604, V5_42603, len3_42562, kS_42564, S44_42556, sideY_42565, TT_42558, tw_42566, kE_42568, th2_42567) : f5155(q2_42989, element(kind3_42832, i_42991), sx_42990, undefined, E2_42547, trim2_42549, bay4_42809, Hd_42583, zH_42585, uH_42590, put7_42604, V5_42603, len3_42562, kS_42564, S44_42556, sideY_42565, TT_42558, tw_42566, kE_42568, th2_42567));
}
if (({ Value t79630 = element(get(element(q2_42989, 0.0), NM(124), SITE(49423)), 1.0); less(t79630, get(E2_42547, NM(655), SITE(49424)), 1); })) {
{
Value X_42999 = ({ const Value t79631 = q2_42989; ({ const Value t79632[] = {Value(function(w5165, "", 1, {}, 2))}; invoke(t79631, NM(16), SITE(49425), t79632, uint32_t(1)); }); }); Value Y_43000 = ({ const Value t79633 = q2_42989; ({ const Value t79634[] = {Value(function(w5166, "", 1, {}, 2))}; invoke(t79633, NM(16), SITE(49426), t79634, uint32_t(1)); }); }); double wide4_43001 = ({ Value t79639 = ({ const Value t79635 = global(NM(14), SITE(49427)); ({ Arr* t79636 = array(1); spread(t79636, X_42999); const Value t79636r = invoke(t79635, NM(130), SITE(49428), t79636->a, uint32_t(t79636->n)); keep(t79636); t79636r; }); }); (num(t79639) - num(({ const Value t79637 = global(NM(14), SITE(49429)); ({ Arr* t79638 = array(1); spread(t79638, X_42999); const Value t79638r = invoke(t79637, NM(134), SITE(49430), t79638->a, uint32_t(t79638->n)); keep(t79638); t79638r; }); }))); });
if (((wide4_43001 > 6.0) && (wide4_43001 > (2.5 * ({ Value t79644 = ({ const Value t79640 = global(NM(14), SITE(49431)); ({ Arr* t79641 = array(1); spread(t79641, Y_43000); const Value t79641r = invoke(t79640, NM(130), SITE(49432), t79641->a, uint32_t(t79641->n)); keep(t79641); t79641r; }); }); (num(t79644) - num(({ const Value t79642 = global(NM(14), SITE(49433)); ({ Arr* t79643 = array(1); spread(t79643, Y_43000); const Value t79643r = invoke(t79642, NM(134), SITE(49434), t79643->a, uint32_t(t79643->n)); keep(t79643); t79643r; }); }))); }))))) {
return f5155(q2_42989, Value(0.0), sx_42990, undefined, E2_42547, trim2_42549, bay4_42809, Hd_42583, zH_42585, uH_42590, put7_42604, V5_42603, len3_42562, kS_42564, S44_42556, sideY_42565, TT_42558, tw_42566, kE_42568, th2_42567);
}
}
}
const Value t79645 = listOf(f5015(q2_42989, Value(function(w5167, "", 1, {skin4_42831}, 2)))); Value a2_42993 = element(t79645, 0.0); Value r4_42994 = element(t79645, 1.0);
(void)f5155(a2_42993, Value(1.0), sx_42990, undefined, E2_42547, trim2_42549, bay4_42809, Hd_42583, zH_42585, uH_42590, put7_42604, V5_42603, len3_42562, kS_42564, S44_42556, sideY_42565, TT_42558, tw_42566, kE_42568, th2_42567);
if (!truthy(r4_42994)) {
return undefined;
}
(void)({ const Value t79646 = ({ Value t79648 = r4_42994; f5015(t79648, Value(function(w5168, "", 1, {skin4_42831}, 2))); }); const Value t79647 = listOf(t79646); a2_42993 = element(t79647, 0.0); r4_42994 = element(t79647, 1.0); t79646; });
(void)f5155(a2_42993, Value(2.0), sx_42990, undefined, E2_42547, trim2_42549, bay4_42809, Hd_42583, zH_42585, uH_42590, put7_42604, V5_42603, len3_42562, kS_42564, S44_42556, sideY_42565, TT_42558, tw_42566, kE_42568, th2_42567);
if (!truthy(r4_42994)) {
return undefined;
}
if (truthy(({ const Value t79651 = ({ const Value t79650 = ({ const Value t79649 = own9_42557; !truthy(t79649) ? t79649 : get(get(E2_42547, NM(164), SITE(49435)), NM(1970), SITE(49436)); }); !truthy(t79650) ? t79650 : Value((j_42992 >= (M7_42814 - num(get(get(E2_42547, NM(164), SITE(49437)), NM(1970), SITE(49438)))))); }); !truthy(t79651) ? t79651 : Value(less(element(get(element(r4_42994, 0.0), NM(124), SITE(49439)), 2.0), Value(zH_42585), 1)); }))) {
return f5155(r4_42994, Value(0.0), sx_42990, undefined, E2_42547, trim2_42549, bay4_42809, Hd_42583, zH_42585, uH_42590, put7_42604, V5_42603, len3_42562, kS_42564, S44_42556, sideY_42565, TT_42558, tw_42566, kE_42568, th2_42567);
}
(void)({ const Value t79652 = ({ Value t79654 = r4_42994; f5015(t79654, Value(function(w5169, "", 1, {skin4_42831}, 2))); }); const Value t79653 = listOf(t79652); a2_42993 = element(t79653, 0.0); r4_42994 = element(t79653, 1.0); t79652; });
(void)({ Value t79655 = a2_42993; f5155(t79655, element(kind3_42832, i_42991), sx_42990, undefined, E2_42547, trim2_42549, bay4_42809, Hd_42583, zH_42585, uH_42590, put7_42604, V5_42603, len3_42562, kS_42564, S44_42556, sideY_42565, TT_42558, tw_42566, kE_42568, th2_42567); });
(void)f5155(r4_42994, Value(3.0), sx_42990, undefined, E2_42547, trim2_42549, bay4_42809, Hd_42583, zH_42585, uH_42590, put7_42604, V5_42603, len3_42562, kS_42564, S44_42556, sideY_42565, TT_42558, tw_42566, kE_42568, th2_42567);
return undefined;
}
// lens3 147548
Value w5306(const Call& c) { Globals& G = *now_; (void)c;     const Value t80216 = c[0]; needObject(t80216); Value yaw_43774 = get(t80216, NM(857), SITE(49725)); Value pitch_43775 = get(t80216, NM(380), SITE(49726)); Value t80217 = get(t80216, NM(374), SITE(49727)); if (t80217.undef()) t80217 = Value(0.0); Value roll6_43776 = t80217; Value F6_43777 = get(t80216, NM(514), SITE(49728)); Value asp_43778 = get(t80216, NM(1971), SITE(49729)); Value t80218 = get(t80216, NM(330), SITE(49730)); if (t80218.undef()) t80218 = Value(0.0); Value cy_43779 = t80218; Value t80219 = get(t80216, NM(450), SITE(49731)); if (t80219.undef()) t80219 = Value(0.35); Value near14_43780 = t80219; Value t80220 = get(t80216, NM(57), SITE(49732)); if (t80220.undef()) t80220 = Value(60000.0); Value far8_43781 = t80220; 
double cy__43782 = std::cos(num(yaw_43774)); double sy_43783 = std::sin(num(yaw_43774)); double cp_43784 = std::cos(num(pitch_43775)); double sp_43785 = std::sin(num(pitch_43775)); double cr_43786 = std::cos(num(roll6_43776)); double sr_43787 = std::sin(num(roll6_43776));
Box* X_43788 = box(listed({Value(cy__43782), Value(0.0), Value(sy_43783)})); Value f3_43789 = listed({Value((sy_43783 * cp_43784)), Value(sp_43785), Value(((-cy__43782) * cp_43784))}); Box* Y_43790 = box(listed({Value(((-sy_43783) * sp_43785)), Value(cp_43784), Value((cy__43782 * sp_43785))}));
Value X1_43791 = ({ const Value t80221 = X_43788->v; ({ const Value t80222[] = {Value(function(w5307, "", 2, {Value(cr_43786), Value(reinterpret_cast<uint64_t>(Y_43790), 0), Value(sr_43787)}, 2))}; invoke(t80221, NM(16), SITE(49733), t80222, uint32_t(1)); }); }); Value Y1_43792 = ({ const Value t80223 = Y_43790->v; ({ const Value t80224[] = {Value(function(w5308, "", 2, {Value(cr_43786), Value(reinterpret_cast<uint64_t>(X_43788), 0), Value(sr_43787)}, 2))}; invoke(t80223, NM(16), SITE(49734), t80224, uint32_t(1)); }); });
(void)(X_43788->v = X1_43791);
(void)(Y_43790->v = Y1_43792);
Value m3_43793 = call(G.M42_4866, undefined, nullptr, uint32_t(0)); double a2_43794 = ({ Value t80225 = add(far8_43781, near14_43780); (num(t80225) / (num(far8_43781) - num(near14_43780))); }); double b_43795 = ({ double t80226 = (((-2.0) * num(far8_43781)) * num(near14_43780)); (t80226 / (num(far8_43781) - num(near14_43780))); });
{ double i_43800 = 0.0;
for (; (i_43800 < 3.0); (i_43800 = (i_43800 + 1.0))) {
{
(void)({ double t80230 = (i_43800 * 4.0); ({ const double t80229 = (num(({ Value t80228 = X_43788->v; element(t80228, i_43800); })) * num(F6_43777)); put(m3_43793, Value(t80230), Value(t80229)); t80229; }); });
(void)({ double t80234 = ((i_43800 * 4.0) + 1.0); ({ const double t80233 = ({ double t80232 = ((num(({ Value t80231 = Y_43790->v; element(t80231, i_43800); })) * num(F6_43777)) * num(asp_43778)); (t80232 + (num(cy_43779) * num(element(f3_43789, i_43800)))); }); put(m3_43793, Value(t80234), Value(t80233)); t80233; }); });
(void)({ double t80236 = ((i_43800 * 4.0) + 2.0); ({ const double t80235 = (num(element(f3_43789, i_43800)) * a2_43794); put(m3_43793, Value(t80236), Value(t80235)); t80235; }); });
(void)({ double t80238 = ((i_43800 * 4.0) + 3.0); ({ const Value t80237 = element(f3_43789, i_43800); put(m3_43793, Value(t80238), t80237); t80237; }); });
}
} }
(void)({ const double t80239 = b_43795; put(m3_43793, Value(14.0), Value(t80239)); t80239; });
(void)({ const double t80242 = ({ const double t80241 = ({ const double t80240 = 0.0; put(m3_43793, Value(15.0), Value(t80240)); t80240; }); put(m3_43793, Value(13.0), Value(t80241)); t80241; }); put(m3_43793, Value(12.0), Value(t80242)); t80242; });
return m3_43793;
}
// function 151236
Value w5350(const Call& c) { Globals& G = *now_; (void)c;     Value n3_44229 = c[0]; 
return Value(Jround(num(({ const Value t81369[] = {n3_44229, Value(0.0), Value(255.0)}; call(G.clamp19_5017, undefined, t81369, uint32_t(3)); }))));
}
// field4 158074
Value f5454(Value me_45109, Value track3_45110, Value cars6_45111, double n3_45112, Value level2_45113, Value r4_45114) { Globals& G = *now_; 
Value T6_45115 = ({ const Value t83022[] = {get(me_45109, NM(532), SITE(51688)), track3_45110, get(me_45109, NM(2011), SITE(51689)), ({ const Value t83023 = get(me_45109, NM(449), SITE(51690)); truthy(t83023) ? t83023 : Value(1.0); })}; call(G.taken_5309, undefined, t83022, uint32_t(4)); }); double want_45116 = (num(T6_45115) * ({ Value t83026 = add(Value(1.0), element(G.BIAS_5300, level2_45113)); (num(t83026) - ({ Value t83025 = ({ const Value t83024[] = {get(track3_45110, NM(85), SITE(51691)), get(me_45109, NM(532), SITE(51692))}; call(G.longer2_5296, undefined, t83024, uint32_t(2)); }); (num(t83025) * num(get(element(G.LONG10_5295, level2_45113), NM(1146), SITE(51693)))); })); })); Value two11_45117 = ({ const Value t83027[] = {get(me_45109, NM(532), SITE(51694))}; call(G.bike_5305, undefined, t83027, uint32_t(1)); }); Value l_45118 = Value(array()); Value out10_45119 = Value(array()); Value far8_45120 = Value(array());
if (({ Value t83028 = get(me_45109, NM(532), SITE(51695)); !equal(t83028, Value(G.LORRY_5302)); })) {
{
for (Walk t83029(cars6_45111); t83029.next();) { Value i_45123 = t83029.now();
if (truthy(({ const Value t83034 = ({ const bool t83032 = (!equal(i_45123, get(me_45109, NM(532), SITE(51696))) && !truthy(({ const Value t83030 = G.LAW2_5304; ({ const Value t83031[] = {i_45123}; invoke(t83030, NM(84), SITE(51697), t83031, uint32_t(1)); }); }))); !t83032 ? Value(t83032) : f5451(i_45123); }); !truthy(t83034) ? t83034 : Value(equal(({ const Value t83033[] = {i_45123}; call(G.bike_5305, undefined, t83033, uint32_t(1)); }), two11_45117)); }))) {
(void)({ const Value t83035 = l_45118; ({ const Value t83036[] = {made(SHAPE(806), {i_45123, get(f5451(i_45123), NM(2011), SITE(51698)), ({ const Value t83037[] = {i_45123, track3_45110}; call(G.taken_5309, undefined, t83037, uint32_t(2)); }), TX(2), Value(1.0)})}; invoke(t83035, NM(2), SITE(51699), t83036, uint32_t(1)); }); });
}
}
}
}
Value near14_45121 = ({ const Value t83038 = l_45118; ({ const Value t83039[] = {Value(function(w5455, "", 1, {Value(want_45116)}, 2))}; invoke(t83038, NM(70), SITE(51700), t83039, uint32_t(1)); }); });
while (truthy(({ const bool t83040 = less(lengthOf(out10_45119, SITE(51701)), Value(n3_45112), 0); !t83040 ? Value(t83040) : lengthOf(near14_45121, SITE(51702)); }))) {
(void)({ const Value t83041 = out10_45119; ({ const Value t83042[] = {element(({ const Value t83043 = near14_45121; ({ const Value t83044[] = {Value(({ double t83046 = (num(lengthOf(near14_45121, SITE(51703))) - 1.0); Jmin(t83046, double(i32(({ Value t83045 = call(r4_45114, undefined, nullptr, uint32_t(0)); (num(t83045) * num(lengthOf(near14_45121, SITE(51704)))); })) | i32(0.0))); })), Value(1.0)}; invoke(t83043, NM(540), SITE(51705), t83044, uint32_t(2)); }); }), 0.0)}; invoke(t83041, NM(2), SITE(51706), t83042, uint32_t(1)); }); });
}
if (less(lengthOf(out10_45119, SITE(51707)), Value(n3_45112), 0)) {
{
for (Walk t83047(l_45118); t83047.next();) { Value q2_45125 = t83047.now();
if ((!truthy(({ const Value t83048 = out10_45119; ({ const Value t83049[] = {q2_45125}; invoke(t83048, NM(443), SITE(51708), t83049, uint32_t(1)); }); })) && (std::fabs(((num(get(q2_45125, NM(174), SITE(51709))) / want_45116) - 1.0)) < 0.2))) {
{
Value w_45126 = f5457(q2_45125, track3_45110, want_45116);
if (({ double t83050 = std::fabs(num(get(w_45126, NM(442), SITE(51710)))); (t83050 <= G.NEAR7_5301); })) {
(void)({ const Value t83051 = far8_45120; ({ const Value t83052[] = {w_45126}; invoke(t83051, NM(2), SITE(51711), t83052, uint32_t(1)); }); });
}
}
}
}
(void)({ const Value t83053 = far8_45120; ({ const Value t83054[] = {Value(function(w5456, "", 2, {}, 2))}; invoke(t83053, NM(78), SITE(51712), t83054, uint32_t(1)); }); });
while (truthy(({ const bool t83055 = less(lengthOf(out10_45119, SITE(51713)), Value(n3_45112), 0); !t83055 ? Value(t83055) : lengthOf(far8_45120, SITE(51714)); }))) {
(void)({ const Value t83056 = out10_45119; ({ const Value t83057[] = {({ const Value t83058 = far8_45120; invoke(t83058, NM(224), SITE(51715), nullptr, uint32_t(0)); })}; invoke(t83056, NM(2), SITE(51716), t83057, uint32_t(1)); }); });
}
}
}
while (less(lengthOf(out10_45119, SITE(51717)), Value(n3_45112), 0)) {
{
Value q2_45129 = made(SHAPE(806), {get(me_45109, NM(532), SITE(51718)), get(f5451(get(me_45109, NM(532), SITE(51719))), NM(2011), SITE(51720)), T6_45115, TX(2877), ({ const Value t83059 = get(me_45109, NM(449), SITE(51721)); truthy(t83059) ? t83059 : Value(1.0); })});
(void)({ const Value t83061 = ({ const Value t83060[] = {get(q2_45129, NM(532), SITE(51722)), track3_45110, get(q2_45129, NM(2011), SITE(51723)), get(q2_45129, NM(449), SITE(51724))}; call(G.taken_5309, undefined, t83060, uint32_t(4)); }); set(q2_45129, NM(174), t83061, SITE(51725)); t83061; });
(void)({ const Value t83062 = out10_45119; ({ const Value t83063[] = {q2_45129}; invoke(t83062, NM(2), SITE(51726), t83063, uint32_t(1)); }); });
}
}
{ double k_45130 = 0.0;
for (; ({ double t83065 = k_45130; less(Value(t83065), lengthOf(out10_45119, SITE(51727)), 0); }); (k_45130 = (k_45130 + 1.0))) {
{
Value q2_45131 = element(out10_45119, k_45130); double to2_45132 = (want_45116 * (1.0 + (0.012 * (num(call(r4_45114, undefined, nullptr, uint32_t(0))) - 0.5))));
if (((std::fabs(((num(get(q2_45131, NM(174), SITE(51728))) / to2_45132) - 1.0)) > 0.003) && ({ Value t83066 = get(q2_45131, NM(532), SITE(51729)); !equal(t83066, get(me_45109, NM(532), SITE(51730))); }))) {
{
Value w_45133 = f5457(made(SHAPE(807), {get(q2_45131, NM(532), SITE(51731)), get(f5451(get(q2_45131, NM(532), SITE(51732))), NM(2011), SITE(51733))}), track3_45110, to2_45132);
if (({ double t83067 = std::fabs(num(get(w_45133, NM(442), SITE(51734)))); (t83067 < std::fabs(((num(get(q2_45131, NM(174), SITE(51735))) / to2_45132) - 1.0))); })) {
(void)({ const Value t83068 = w_45133; put(out10_45119, Value(k_45130), t83068); t83068; });
}
}
}
}
} }
Value who3_45122 = ({ const Value t83069 = G.DRIVERS_5299; invoke(t83069, NM(74), SITE(51736), nullptr, uint32_t(0)); });
for (Walk t83070(out10_45119); t83070.next();) { Value q2_45134 = t83070.now();
{
(void)({ const Value t83074 = element(({ const Value t83071 = who3_45122; ({ const Value t83072[] = {Value(double(i32(({ Value t83073 = call(r4_45114, undefined, nullptr, uint32_t(0)); (num(t83073) * num(lengthOf(who3_45122, SITE(51737)))); })) | i32(0.0))), Value(1.0)}; invoke(t83071, NM(540), SITE(51738), t83072, uint32_t(2)); }); }), 0.0); set(q2_45134, NM(425), t83074, SITE(51739)); t83074; });
(void)({ const Value t83075 = get(f5451(get(q2_45134, NM(532), SITE(51740))), NM(91), SITE(51741)); set(q2_45134, NM(91), t83075, SITE(51742)); t83075; });
}
}
return out10_45119;
}
// function 162474
Value w5471(const Call& c) { (void)c;   const Value said2_45174 = c.fn->held_()[0];  Value b_45200 = c[0]; Value i_45201 = c[1]; 
return ({ Arr* t83158 = array(2); spread(t83158, b_45200); t83158->push(made(SHAPE(809), {element(said2_45174, i_45201), Value(true)})); Value{t83158}; });
}
// coats2 171166
Value f5541(Value cars6_45621, Value mine7_45622, Value r4_45623, Value more8_45624) { if (missing(more8_45624)) more8_45624 = null; 
Value has10_45625 = listed({get(mine7_45622, NM(186), SITE(52538))});
if (truthy(more8_45624)) {
for (Walk t84016(more8_45624); t84016.next();) { Value q2_45626 = t84016.now();
(void)({ const Value t84017 = has10_45625; ({ const Value t84018[] = {get(q2_45626, NM(186), SITE(52539))}; invoke(t84017, NM(2), SITE(52540), t84018, uint32_t(1)); }); });
}
}
return ({ const Value t84019 = cars6_45621; ({ const Value t84020[] = {Value(function(w5542, "", 1, {has10_45625, r4_45623}, 2))}; invoke(t84019, NM(16), SITE(52541), t84020, uint32_t(1)); }); });
}
// retune 171677
Value f5546(Value s2_45644) { Globals& G = *now_; 
(void)({ const Value t84038 = s2_45644; Value t84037 = get(t84038, NM(2102), SITE(52552)); if (!truthy(t84037)) { t84037 = Value(object()); set(t84038, NM(2102), t84037, SITE(52553)); } t84037; });
Value all6_45645 = ({ const Value t84044 = ({ Arr* t84039 = array(3); spread(t84039, ({ const Value t84040 = get(s2_45644, NM(1516), SITE(52554)); truthy(t84040) ? t84040 : Value(array()); })); t84039->push(get(s2_45644, NM(2103), SITE(52555))); spread(t84039, ({ const Value t84042 = ({ const Value t84041 = get(s2_45644, NM(1318), SITE(52556)); truthy(t84041) ? t84041 : Value(array()); }); ({ const Value t84043[] = {Value(function(w5547, "", 1, {}, 2))}; invoke(t84042, NM(16), SITE(52557), t84043, uint32_t(1)); }); })); Value{t84039}; }); ({ const Value t84045[] = {global(NM(332), SITE(52558))}; invoke(t84044, NM(70), SITE(52559), t84045, uint32_t(1)); }); });
for (Keys t84046(G.RETUNED_5701); t84046.next();) { Value key7_45647 = t84046.now();
{
double i_45648 = num(key7_45647); const Value t84047 = listOf(element(G.RETUNED_5701, key7_45647)); Value v_45649 = element(t84047, 0.0); Value k_45650 = element(t84047, 1.0);
if (less(({ const Value t84048 = element(get(s2_45644, NM(2102), SITE(52560)), i_45648); truthy(t84048) ? t84048 : Value(0.0); }), v_45649, 3)) {
continue;
}
(void)({ const Value t84049 = v_45649; put(get(s2_45644, NM(2102), SITE(52561)), Value(i_45648), t84049); t84049; });

for (Walk t84050(all6_45645); t84050.next();) { Value c2_45652 = t84050.now();
if (equal(get(c2_45652, NM(532), SITE(52562)), Value(i_45648))) {
{
for (Walk t84051(({ const Value t84052 = get(c2_45652, NM(2104), SITE(52563)); truthy(t84052) ? t84052 : Value(array()); })); t84051.next();) { Value l_45653 = t84051.now();
if (truthy(get(l_45653, NM(2105), SITE(52564)))) {
(void)({ const double t84055 = (Jround((({ Value t84054 = get(l_45653, NM(2105), SITE(52565)); (num(t84054) * num(({ const Value t84053 = element(k_45650, get(l_45653, NM(473), SITE(52566))); truthy(t84053) ? t84053 : Value(1.0); }))); }) * 1000.0)) / 1000.0); set(l_45653, NM(2105), Value(t84055), SITE(52567)); t84055; });
}
}
}
}
}
if (truthy(({ Value t84057; t84057 = ({ const Value t84058 = get(s2_45644, NM(555), SITE(52568)); if (t84058.none()) goto L84056; element(t84058, i_45648); }); L84056: t84057; }))) {
(void)({ Value t84061 = get(s2_45644, NM(555), SITE(52570)); ({ const double t84060 = (Jround((({ Value t84059 = element(get(s2_45644, NM(555), SITE(52569)), i_45648); (num(t84059) * num(element(k_45650, 2.0))); }) * 1000.0)) / 1000.0); put(t84061, Value(i_45648), Value(t84060)); t84060; }); });
}
{
Value t_45654 = ({ const Value t84068 = ({ Value t84063; t84063 = ({ const Value t84064 = get(get(s2_45644, NM(2104), SITE(52571)), NM(2086), SITE(52572)); if (t84064.none()) goto L84062; element(t84064, i_45648); }); L84062: t84063; }); truthy(t84068) ? t84068 : ({ Value t84066; t84066 = ({ const Value t84067 = get(get(s2_45644, NM(2104), SITE(52573)), NM(57), SITE(52574)); if (t84067.none()) goto L84065; element(t84067, i_45648); }); L84065: t84066; }); });
if (truthy(t_45654)) {
(void)({ const Value t84069 = f5548(s2_45644, i_45648); ({ const Value t84070[] = {t_45654}; invoke(t84069, NM(1190), SITE(52575), t84070, uint32_t(1)); }); });
}
for (Walk t84071(listed({TX(3004), TX(2689)})); t84071.next();) { Value q2_45655 = t84071.now();
if (truthy(element(get(s2_45644, NM(2104), SITE(52576)), q2_45655))) {
(void)eraseAt(element(get(s2_45644, NM(2104), SITE(52577)), q2_45655), Value(i_45648));
}
}
}
for (Keys t84072(k_45650); t84072.next();) { Value d_45656 = t84072.now();
{
Value m3_45657 = ({ Value t84074; t84074 = ({ const Value t84075 = get(s2_45644, NM(1224), SITE(52578)); if (t84075.none()) goto L84073; element(t84075, glue({Value(i_45648), TX(2884), d_45656})); }); L84073: t84074; });
if (truthy(({ Value t84077; t84077 = ({ const Value t84078 = m3_45657; if (t84078.none()) goto L84076; get(t84078, NM(2105), SITE(52579)); }); L84076: t84077; }))) {
{
(void)({ const Value t84081 = ({ Arr* t84079 = array(2); t84079->push(get(m3_45657, NM(2105), SITE(52580))); spread(t84079, ({ const Value t84080 = get(m3_45657, NM(1313), SITE(52581)); truthy(t84080) ? t84080 : Value(array()); })); Value{t84079}; }); set(m3_45657, NM(1313), t84081, SITE(52582)); t84081; });
(void)eraseName(m3_45657, NM(2105));
}
}
}
}
if (truthy(({ Value t84083; t84083 = ({ const Value t84084 = get(s2_45644, NM(2090), SITE(52583)); if (t84084.none()) goto L84082; get(t84084, NM(2086), SITE(52584)); }); L84082: t84083; }))) {
{
for (Keys t84085(get(get(s2_45644, NM(2090), SITE(52585)), NM(2086), SITE(52586))); t84085.next();) { Value id_45658 = t84085.now();
if (equal(element(element(get(get(s2_45644, NM(2090), SITE(52587)), NM(2086), SITE(52588)), id_45658), 1.0), Value(i_45648))) {
{
(void)({ const Value t84091 = ({ const Value t84087 = ({ const Value t84090 = get(s2_45644, NM(2090), SITE(52591)); Value t84089 = get(t84090, NM(1313), SITE(52589)); if (!truthy(t84089)) { t84089 = Value(object()); set(t84090, NM(1313), t84089, SITE(52590)); } t84089; }); const Value t84088 = id_45658; Value t84086 = element(t84087, t84088); if (!truthy(t84086)) { t84086 = Value(array()); put(t84087, t84088, t84086); } t84086; }); ({ const Value t84092[] = {element(get(get(s2_45644, NM(2090), SITE(52592)), NM(2086), SITE(52593)), id_45658)}; invoke(t84091, NM(1190), SITE(52594), t84092, uint32_t(1)); }); });
(void)eraseAt(get(get(s2_45644, NM(2090), SITE(52595)), NM(2086), SITE(52596)), id_45658);
}
}
}
}
}
}
}
return s2_45644;
}
// function 171780
Value w5560(const Call& c) { (void)c;   const Value c2_45757 = c.fn->held_()[0]; Box* FAULTS2_45662 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value b_45761 = c.fn->held_()[2]; Box* canHave2_45700 = reinterpret_cast<Box*>(c.fn->held_()[3].b); const Value place9_45765 = c.fn->held_()[4];  Value f3_45777 = c[0]; 
return ({ const Value t84191 = f5558(f3_45777, canHave2_45700, place9_45765); !truthy(t84191) ? t84191 : Value(!truthy(({ const Value t84189 = get(c2_45757, NM(2147), SITE(52771)); ({ const Value t84190[] = {Value(function(w5561, "", 1, {f3_45777, Value(reinterpret_cast<uint64_t>(FAULTS2_45662), 0), b_45761}, 2))}; invoke(t84189, NM(73), SITE(52772), t84190, uint32_t(1)); }); }))); });
}
// function 172165
Value w5667(const Call& c) { (void)c;     Value t2_46062 = c[0]; 
return get(t2_46062, NM(91), SITE(53603));
}
// pay2 173839
Value f5774(Value s2_46445, Value v_46446, Value what_46447) { 
(void)(v_46446 = Value(Jround(num(v_46446))));
(void)({ const Value t85883 = s2_46445; const Value t85885 = get(t85883, NM(2121), SITE(54461)); const Value t85886 = add(t85885, v_46446); set(t85883, NM(2121), t85886, SITE(54462)); t85886; });
(void)({ Value t85890 = get(s2_46445, NM(2179), SITE(54464)); ({ const Value t85889 = ({ Value t85888 = ({ const Value t85887 = element(get(s2_46445, NM(2179), SITE(54463)), what_46447); truthy(t85887) ? t85887 : Value(0.0); }); add(t85888, v_46446); }); put(t85890, what_46447, t85889); t85889; }); });
if (truthy(v_46446)) {
{
(void)({ const Value t85893 = ({ const Value t85892 = s2_46445; Value t85891 = get(t85892, NM(2254), SITE(54465)); if (!truthy(t85891)) { t85891 = Value(array()); set(t85892, NM(2254), t85891, SITE(54466)); } t85891; }); ({ const Value t85894[] = {listed({what_46447, v_46446})}; invoke(t85893, NM(2), SITE(54467), t85894, uint32_t(1)); }); });
if (truthy(get(s2_46445, NM(2255), SITE(54468)))) {
(void)({ const Value t85897 = ({ const Value t85896 = get(s2_46445, NM(2255), SITE(54471)); Value t85895 = get(t85896, NM(2254), SITE(54469)); if (!truthy(t85895)) { t85895 = Value(array()); set(t85896, NM(2254), t85895, SITE(54470)); } t85895; }); ({ const Value t85898[] = {listed({what_46447, v_46446})}; invoke(t85897, NM(2), SITE(54472), t85898, uint32_t(1)); }); });
}
}
}
return v_46446;
}
Value w5774(const Call& c) { (void)c;  return Value(f5774(c[0], c[1], c[2])); }
// function 174395
Value w5839(const Call& c) { Globals& G = *now_; (void)c;   const Value t_46666 = c.fn->held_()[0]; const Value s2_46664 = c.fn->held_()[1];  Value i_46677 = c[0]; 
return Value(((!equal(i_46677, Value(15.0)) && ({ Value t86721 = get(element(G.CARS6_5767, i_46677), NM(2178), SITE(55153)); less(t86721, add(t_46666, Value(1.0)), 2); })) && (less(get(element(G.CARS6_5767, i_46677), NM(2261), SITE(55154)), Value(60000.0), 0) || less(get(s2_46664, NM(91), SITE(55155)), Value(35.0), 3))));
}
// leftovers 174506
Value f5855(Value s2_46734) { 
Value jobs_46735 = Value(array());
Value n3_46736 = get(s2_46734, NM(2188), SITE(55279));
for (Walk t86862(get(s2_46734, NM(1516), SITE(55280))); t86862.next();) { Value c2_46737 = t86862.now();
if (truthy(get(c2_46737, NM(2148), SITE(55281)))) {
{ double k_46738 = 0.0;
for (; (({ double t86864 = k_46738; less(Value(t86864), get(get(c2_46737, NM(2148), SITE(55282)), NM(12), SITE(55283)), 0); }) && less(n3_46736, Value(0.0), 1)); (k_46738 = (k_46738 + 1.0)), (n3_46736 = Value((num(n3_46736) - 1.0)))) {
(void)({ const Value t86865 = jobs_46735; ({ const Value t86866[] = {get(c2_46737, NM(80), SITE(55284))}; invoke(t86865, NM(2), SITE(55285), t86866, uint32_t(1)); }); });
} }
}
}
return made(SHAPE(940), {jobs_46735, Value(({ Value t86867 = n3_46736; Jmin(num(t86867), (3.0 - num(get(s2_46734, NM(2283), SITE(55286))))); }))});
}
// act2 175485
Value w5867(const Call& c) { Globals& G = *now_; (void)c;     Value s0_46785 = c[0]; Value name_46786 = c[1]; Value x_46787 = restArgs(c, 2); 
Value s2_46788 = ({ const Value t87003[] = {s0_46785}; call(global(NM(2203), SITE(55411)), undefined, t87003, uint32_t(1)); });
(void)({ Arr* t87004 = array(3); t87004->push(s2_46788); t87004->push(name_46786); spread(t87004, x_46787); const Value t87004r = call(G.run7_8332, undefined, t87004->a, uint32_t(t87004->n)); keep(t87004); t87004r; });
return s2_46788;
}
// function 175731
Value w5897(const Call& c) { (void)c;     Value __46880 = c[0]; Value k3_46881 = c[1]; 
return k3_46881;
}
// function 177765
Value w6085(const Call& c) { (void)c;     Value p2_47523 = c[0]; 
{ double n3_47524 = 0.0;
for (; (n3_47524 < 11.0); (n3_47524 = (n3_47524 + 1.0))) {
{
double u_47525 = (n3_47524 * 0.62); double r4_47526 = (0.075 - (n3_47524 * 0.006));
(void)({ const Value t89714 = p2_47523; ({ const Value t89715[] = {Value((std::cos(u_47525) * r4_47526)), Value((std::sin(u_47525) * r4_47526)), Value((0.022 - (n3_47524 * 0.0014))), TX(4183), TX(4184), Value(0.005)}; invoke(t89714, NM(171), SITE(57907), t89715, uint32_t(6)); }); });
}
} }
return undefined;
}
// function 179245
Value w6201(const Call& c) { Globals& G = *now_; (void)c;     Value p4_47951 = c[0]; 
return ({ const Value t90698[] = {p4_47951, Value(0.1), TX(4382)}; call(G.spanner_2463, undefined, t90698, uint32_t(3)); });
}
// function 180796
Value w6321(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_48248 = c.fn->held_()[0]; const Value H7_48258 = c.fn->held_()[1];  Value p2_48347 = c[0]; 
(void)({ const Value t91965 = p2_48347; ({ const Value t91966[] = {Value(0.4), Value(0.5), Value(0.5)}; invoke(t91965, NM(239), SITE(59156), t91966, uint32_t(3)); }); });
for (Walk t91967(listed({Value(0.02), Value(0.36), Value(0.7)})); t91967.next();) { Value a2_48352 = t91967.now();
(void)({ const Value t91968 = p2_48347; ({ const Value t91969[] = {a2_48352, Value(0.0), Value(0.08), Value(0.09), TX(4298)}; invoke(t91968, NM(61), SITE(59157), t91969, uint32_t(5)); }); });
}
(void)({ const Value t91970 = p2_48347; ({ const Value t91971[] = {Value(0.0), Value(0.09), Value(0.8), Value(0.03), TX(4362)}; invoke(t91970, NM(61), SITE(59158), t91971, uint32_t(5)); }); });
Value e_48348 = ({ const Value t91972 = get(s2_48248, NM(2460), SITE(59159)); !t91972.none() ? t91972 : Value(7.0); }); const Value t91974 = listOf(({ const Value t91973[] = {e_48348}; call(G.engineSize_2449, undefined, t91973, uint32_t(1)); })); Value W9_48349 = element(t91974, 0.0); Value Hh_48350 = element(t91974, 1.0); double z_48351 = ({ double t91975 = (0.72 / num(W9_48349)); Jmin(Jmin(1.0, t91975), (0.72 / num(Hh_48350))); });
(void)({ const Value t91976 = p2_48347; ({ const Value t91977[] = {Value(0.4), Value(0.12), Value(function(w6322, "", 1, {e_48348}, 2)), Value(0.0), Value(z_48351)}; invoke(t91976, NM(638), SITE(59160), t91977, uint32_t(5)); }); });
(void)({ const Value t91978 = p2_48347; ({ const Value t91979[] = {glue({TX(4597), Value((0.2 + (num(Hh_48350) * z_48351))), TX(4013), Value((0.22 + (num(Hh_48350) * z_48351))), TX(4598), Value((0.2 + (num(Hh_48350) * z_48351))), TX(4599)}), TX(4600), TX(4601), Value(0.006)}; invoke(t91978, NM(473), SITE(59161), t91979, uint32_t(4)); }); });
(void)({ const Value t91980 = p2_48347; ({ const Value t91981[] = {Value(0.62), Value(0.3), Value(function(w6323, "", 1, {}, 2)), Value((-0.08))}; invoke(t91980, NM(638), SITE(59162), t91981, uint32_t(4)); }); });
if (less(lengthOf(get(H7_48258, NM(2199), SITE(59163)), SITE(59164)), Value(1.0), 1)) {
(void)({ const Value t91982 = p2_48347; ({ const Value t91983[] = {glue({TX(4602), Value((num(lengthOf(get(H7_48258, NM(2199), SITE(59165)), SITE(59166))) - 1.0)), TX(4603)}), Value(0.4), Value(0.025), Value(0.036), TX(4310)}; invoke(t91982, NM(174), SITE(59167), t91983, uint32_t(5)); }); });
}
return undefined;
}
// cooks 182101
Value f6430(Value c2_48672, Value d_48673) { Globals& G = *now_; 
const Value t92742 = c2_48672; needObject(t92742); Value P15_48674 = get(t92742, NM(892), SITE(59609)); Value G23_48675 = get(t92742, NM(678), SITE(59610)); Value X_48676 = add(get(G23_48675, NM(166), SITE(59611)), Value(0.95)); double dies_48677 = 6.6; double len3_48678 = 15.6; double mid6_48679 = ((num(add(add(get(G23_48675, NM(394), SITE(59612)), X_48676), Value(1.0))) / 2.0) + 0.15); Value pitch_48681 = get(({ const Value t92743[] = {d_48673}; call(G.low7_6264, undefined, t92743, uint32_t(1)); }), NM(380), SITE(59613));
return made(SHAPE(1052), {Value(len3_48678), listed({Value(8.6), Value(10.6)}), listed({Value(0.7)}), Value(dies_48677), Value(function(w6432, "view", 1, {G23_48675, Value(mid6_48679)}, 2)), listed({listed({Value(1.5), TX(3071), TX(4703)}), listed({Value(7.4), TX(3071), TX(4704)})}), listed({listed({Value(dies_48677), TX(268), Value(5.0), Value(0.6)}), listed({Value(9.2), TX(4714), Value(0.0), Value(0.2)}), listed({Value(9.9), TX(4714), Value(0.0), Value(0.2)}), listed({Value(11.0), TX(4705), Value(0.0), Value(0.5), Value(len3_48678)})}), Value(function(w6433, "at", 1, {Value(dies_48677), X_48676, G23_48675, d_48673, pitch_48681, Value(len3_48678)}, 0))});
}
Value w6430(const Call& c) { (void)c;  return Value(f6430(c[0], c[1])); }
// function 182222
Value w6485(const Call& c) { Globals& G = *now_; (void)c;     Value p2_48832 = c[0]; 
return ({ const Value t92992[] = {p2_48832, Value(0.44)}; call(G.sack_2512, undefined, t92992, uint32_t(2)); });
}
// at 182444
Value w6535(const Call& c) { Globals& G = *now_; (void)c;   const Value G23_48991 = c.fn->held_()[0]; const double D11_48996 = num(c.fn->held_()[1]); const double A3_48993 = num(c.fn->held_()[2]); const Value px3_48999 = c.fn->held_()[3]; const Value from4_48990 = c.fn->held_()[4]; const Value way4_48997 = c.fn->held_()[5]; const double B14_48994 = num(c.fn->held_()[6]); const double C7_48995 = num(c.fn->held_()[7]); const Value col_48992 = c.fn->held_()[8]; const Value drip2_49000 = c.fn->held_()[9]; const double dy_49001 = num(c.fn->held_()[10]);  Value t_49003 = c[0]; 
Value sheet10_49004 = Value(function(w6536, "sheet10", 1, {G23_48991, t_49003, Value(D11_48996), Value(A3_48993)}, 2));
if (less(t_49003, Value(A3_48993), 0)) {
{
Value n3_49018 = ({ const Value t93319[] = {Value((num(t_49003) / 0.82))}; call(G.clamp53_6285, undefined, t93319, uint32_t(1)); }); Value m4_49019 = ({ Value t93320 = listed({listed({Value(0.0), px3_48999, TX(4392)})}); f6115(t_49003, TX(3159), t93320, made(SHAPE(273), {Value((-1.0))})); });
(void)({ double t93323 = ({ double t93321 = (num(px3_48999) - 0.5); (t93321 + (0.1 * std::sin((num(t_49003) * 11.0)))); }); double t93324 = ({ double t93322 = (truthy(get(G23_48991, NM(589), SITE(60037))) ? 0.62 : (num(get(G23_48991, NM(227), SITE(60036))) * 0.8)); (t93322 + (0.05 * std::sin((num(t_49003) * 7.0)))); }); f6116(m4_49019, Value(t93323), Value(t93324), made(SHAPE(1101), {Value(1.0), Value(0.12)})); });
return made(SHAPE(1102), {made(SHAPE(1103), {made(SHAPE(1104), {from4_48990, Value(array()), made(SHAPE(1105), {add(Value(0.25), n3_49018), Value(1.0)})})}), made(SHAPE(1106), {null}), listed({sheet10_49004}), listed({m4_49019})});
}
}
if (less(t_49003, Value(D11_48996), 0)) {
{
Value q2_49020 = ({ Obj* t93325 = object(2); copyInto(t93325, ({ const Value t93326 = way4_48997; ({ const Value t93327[] = {t_49003}; invoke(t93326, NM(81), SITE(60038), t93327, uint32_t(1)); }); })); t93325->put(NM(174), t_49003); Value{t93325}; }); Value m4_49021 = f6531(TX(3159), q2_49020, t_49003, 0.0, made(SHAPE(1107), {Value(1.0), TX(4724)})); Value go4_49022 = ({ const Value t93330 = ({ const Value t93328[] = {t_49003, Value((A3_48993 + 0.06)), Value((B14_48994 - 0.02))}; call(G.on8_6288, undefined, t93328, uint32_t(3)); }); truthy(t93330) ? t93330 : ({ const Value t93329[] = {t_49003, Value((C7_48995 + 0.06)), Value((D11_48996 - 0.04))}; call(G.on8_6288, undefined, t93329, uint32_t(3)); }); });
return made(SHAPE(1108), {made(SHAPE(1103), {made(SHAPE(1104), {from4_48990, get(q2_49020, NM(1069), SITE(60039)), made(SHAPE(1105), {Value(2.0), Value(1.0)})})}), made(SHAPE(1109), {Value(true), null}), listed({sheet10_49004}), listed({m4_49021}), listed({({ const Value t93331[] = {m4_49021, Value((num(get(G23_48991, NM(394), SITE(60040))) - 2.4)), Value(0.3), TX(4770)}; call(G.hose_6295, undefined, t93331, uint32_t(4)); })}), (truthy(go4_49022) ? ({ const Value t93332[] = {q2_49020, col_48992, Value(false)}; call(G.mist4_6294, undefined, t93332, uint32_t(3)); }) : null)});
}
}
double u_49005 = (num(t_49003) - D11_48996); Value run9_49006 = ({ const Value t93333[] = {Value(u_49005), Value(0.1), Value(1.0)}; call(G.S38_6287, undefined, t93333, uint32_t(3)); }); Value m3_49007 = ({ Value t93334 = listed({listed({Value(0.0), add(drip2_49000, Value(0.72)), TX(4244), made(SHAPE(182), {TX(1231)})}), listed({Value(0.62), add(drip2_49000, Value(0.72)), TX(1446)})}); f6115(Value(u_49005), TX(3159), t93334, made(SHAPE(1110), {Value((-1.0)), Value(0.0)})); });
if ((u_49005 < 0.55)) {
(void)f6116(m3_49007, add(drip2_49000, Value(0.2)), Value((dy_49001 + 0.12)), undefined);
}
Value deep4_49008 = glue({TX(218), ({ const Value t93336 = ({ const Value t93335[] = {col_48992}; call(G.rgb11_6292, undefined, t93335, uint32_t(1)); }); ({ const Value t93337[] = {Value(function(w6538, "", 1, {}, 2))}; invoke(t93336, NM(16), SITE(60041), t93337, uint32_t(1)); }); }), TX(4771)}); Value lit8_49009 = glue({TX(218), ({ const Value t93339 = ({ const Value t93338[] = {col_48992}; call(G.rgb11_6292, undefined, t93338, uint32_t(1)); }); ({ const Value t93340[] = {Value(function(w6539, "", 1, {}, 2))}; invoke(t93339, NM(16), SITE(60042), t93340, uint32_t(1)); }); }), TX(4772)});
return made(SHAPE(1111), {made(SHAPE(1103), {made(SHAPE(1104), {from4_48990, null, made(SHAPE(1105), {Value(2.0), Value(1.0)})})}), listed({sheet10_49004}), listed({m3_49007}), listed({Value(function(w6540, "", 1, {Value(dy_49001), run9_49006, G23_48991, drip2_49000, deep4_49008, lit8_49009}, 2))})});
}
// at 182669
Value w6576(const Call& c) { Globals& G = *now_; (void)c;   const double cut3_49198 = num(c.fn->held_()[0]); const Value c2_49190 = c.fn->held_()[1]; const Value wx_49199 = c.fn->held_()[2]; const double dir_49200 = num(c.fn->held_()[3]); const double F6_49197 = num(c.fn->held_()[4]); const Value ex_49194 = c.fn->held_()[5]; const double y02_49201 = num(c.fn->held_()[6]); const double up6_49196 = num(c.fn->held_()[7]); const bool lift6_49195 = truthy(c.fn->held_()[8]); const double mouth2_49202 = num(c.fn->held_()[9]); const Value mx_49193 = c.fn->held_()[10]; const Value d_49192 = c.fn->held_()[11]; const Value G23_49191 = c.fn->held_()[12];  Value t_49204 = c[0]; 
if (less(t_49204, Value(cut3_49198), 0)) {
{
double run9_49210 = ({ Value t93697 = ({ const Value t93695[] = {t_49204, Value(0.6), Value(0.75)}; call(G.S39_6300, undefined, t93695, uint32_t(3)); }); (num(t93697) * (1.0 - (0.55 * num(({ const Value t93696[] = {t_49204, Value(1.5), Value(cut3_49198)}; call(G.S39_6300, undefined, t93696, uint32_t(3)); }))))); }); Value m4_49211 = ({ Value t93698 = get(c2_49190, NM(425), SITE(60242)); Value t93699 = listed({listed({Value(0.0), wx_49199, TX(283), made(SHAPE(182), {TX(4242)})}), listed({Value(0.9), wx_49199, TX(509), made(SHAPE(182), {TX(1231)})})}); f6115(t_49204, t93698, t93699, made(SHAPE(1125), {Value(dir_49200), Value(F6_49197)})); });
if (less(t_49204, Value(0.9), 0)) {
(void)({ double t93701 = (num(ex_49194) - (dir_49200 * 0.12)); f6116(m4_49211, Value(t93701), Value((Jmin(y02_49201, (F6_49197 + 1.92)) + (0.03 * num(({ const Value t93700[] = {Value(Jmin(num(t_49204), 0.6)), Value(0.02)}; call(G.swing2_6077, undefined, t93700, uint32_t(2)); }))))), undefined); });
}
return made(SHAPE(1126), {made(SHAPE(8), {Value(up6_49196)}), Value(up6_49196), Value(!lift6_49195), listed({m4_49211}), listed({Value(function(w6577, "", 1, {ex_49194, Value(F6_49197), Value(lift6_49195), t_49204, Value(run9_49210), Value(y02_49201), Value(mouth2_49202)}, 2))})});
}
}
double u_49205 = (num(t_49204) - cut3_49198); Value m3_49206 = ({ Value t93702 = get(c2_49190, NM(425), SITE(60243)); Value t93703 = listed({listed({Value(0.0), mx_49193, TX(4392)})}); f6115(Value(u_49205), t93702, t93703, made(SHAPE(273), {Value((-num(d_49192)))})); }); double tilt2_49207 = ({ Value t93706 = ({ const Value t93704[] = {Value(u_49205), Value(0.25), Value(0.6)}; call(G.S39_6300, undefined, t93704, uint32_t(3)); }); (num(t93706) * (1.0 - num(({ const Value t93705[] = {Value(u_49205), Value(1.7), Value(2.0)}; call(G.S39_6300, undefined, t93705, uint32_t(3)); })))); }); double hx7_49208 = (num(mx_49193) - (num(d_49192) * 0.42)); Value hy2_49209 = ({ const Value t93707[] = {Value(1.18), add(get(G23_49191, NM(2419), SITE(60244)), Value(0.34)), ({ const Value t93708[] = {Value(u_49205), Value(0.1), Value(0.4)}; call(G.S39_6300, undefined, t93708, uint32_t(3)); })}; call(G.mix26_6296, undefined, t93707, uint32_t(3)); });
(void)f6116(m3_49206, Value(hx7_49208), hy2_49209, made(SHAPE(1101), {Value(1.0), Value((-0.12))}));
return made(SHAPE(1127), {made(SHAPE(1128), {Value((1.0 - num(({ const Value t93709[] = {Value(u_49205), Value(1.9), Value(2.2)}; call(G.S39_6300, undefined, t93709, uint32_t(3)); }))))}), listed({m3_49206}), listed({Value(function(w6580, "", 1, {Value(hx7_49208), hy2_49209, c2_49190, Value(tilt2_49207), d_49192, G23_49191}, 2))})});
}
// function 182712
Value w6586(const Call& c) { Globals& G = *now_; (void)c;   const Value G23_49222 = c.fn->held_()[0];  Value p2_49235 = c[0]; 
(void)({ const Value t93764 = p2_49235; ({ const Value t93765[] = {Value((-0.5)), Value(0.0), G.creeper_2444}; invoke(t93764, NM(638), SITE(60266), t93765, uint32_t(3)); }); });
(void)({ const Value t93766 = p2_49235; ({ const Value t93767[] = {Value(0.0), Value(0.1), Value(function(w6587, "", 1, {G23_49222}, 2)), Value(0.0), Value(0.72)}; invoke(t93766, NM(638), SITE(60267), t93767, uint32_t(5)); }); });
return undefined;
}
// function 182771
Value w6603(const Call& c) { Globals& G = *now_; (void)c;   const bool fresh5_49288 = truthy(c.fn->held_()[0]);  Value p2_49295 = c[0]; 
return ({ const Value t93850[] = {p2_49295, made(SHAPE(1008), {Value(fresh5_49288)})}; call(G.clutch_2451, undefined, t93850, uint32_t(2)); });
}
// view 185580
Value w6729(const Call& c) { Globals& G = *now_; (void)c;   const Value G23_49816 = c.fn->held_()[0]; const Value a2_49818 = c.fn->held_()[1];  Value t_49825 = c[0]; 
return listed({Value((num(add(add(get(G23_49816, NM(394), SITE(61002)), a2_49818), Value(1.4))) / 2.0)), ({ const Value t94804[] = {Value(1.5), Value(1.2), ({ const Value t94805[] = {t_49825, Value(2.0), Value(5.0)}; call(G.S42_6412, undefined, t94805, uint32_t(3)); })}; call(G.mix30_6409, undefined, t94804, uint32_t(3)); }), Value(1.12)});
}
// placeOn 197231
Value f6881() { Globals& G = *now_; 
if (truthy(get(G.tour_7129, NM(2540), SITE(62686)))) {
return undefined;
}
if (truthy(({ const bool t96588 = equal(get(G.S43_6810, NM(545), SITE(62687)), TX(3063)); !t96588 ? Value(t96588) : get(G.tour_7129, NM(143), SITE(62688)); }))) {
{
(void)({ const Value t96589 = get(G.tour_7129, NM(1093), SITE(62689)); invoke(t96589, NM(690), SITE(62690), nullptr, uint32_t(0)); });
return ({ const Value t96590[] = {Value(10.0)}; call(G.buzz_6849, undefined, t96590, uint32_t(1)); });
}
}
if (truthy(({ const bool t96591 = equal(get(G.S43_6810, NM(545), SITE(62691)), TX(3063)); !t96591 ? Value(t96591) : get(G.tour_7129, NM(2598), SITE(62692)); }))) {
{
(void)({ const Value t96592[] = {G.holdOut_7132}; call(global(NM(1335), SITE(62693)), undefined, t96592, uint32_t(1)); });
(void)(G.holdOut_7132 = ({ const Value t96593[] = {Value(function(w6882, "", 0, {}, 2)), Value(450.0)}; call(global(NM(223), SITE(62694)), undefined, t96593, uint32_t(2)); }));
return undefined;
}
}
(void)f6878();
return undefined;
}
// lineUp 197459
Value f6893(Value h4_50412, Value t_50413) { Globals& G = *now_; 
Value now5_50414 = ({ const Value t96722 = global(NM(218), SITE(62838)); invoke(t96722, NM(219), SITE(62839), nullptr, uint32_t(0)); }); Value L5_50415 = G.onGrid2_6864; Value e_50416 = call(G.early2_7155, undefined, nullptr, uint32_t(0)); double hold4_50417 = (truthy(({ const Value t96723 = e_50416; !truthy(t96723) ? t96723 : Value(!truthy(call(G.mine6_7156, undefined, nullptr, uint32_t(0)))); })) ? 1.0 : 0.0);
if (truthy(e_50416)) {
{
Value on14_50419 = ({ const bool t96724 = less(get(h4_50412, NM(507), SITE(62840)), Value(0.3), 1); !t96724 ? Value(t96724) : call(G.seen3_7157, undefined, nullptr, uint32_t(0)); });
if ((((!truthy(on14_50419) || ({ Value t96725 = get(L5_50415, NM(4), SITE(62841)); !equal(t96725, global(NM(9), SITE(62842))); })) || ({ Value t96726 = get(L5_50415, NM(140), SITE(62843)); !equal(t96726, global(NM(10), SITE(62844))); })) || ((num(now5_50414) - num(get(L5_50415, NM(81), SITE(62845)))) > 1000.0))) {
(void)({ const Value t96727 = h4_50412; invoke(t96727, NM(1763), SITE(62846), nullptr, uint32_t(0)); });
}
(void)({ Value t96729 = get(h4_50412, NM(219), SITE(62847)); ({ const bool t96728 = !truthy(on14_50419); set(t96729, NM(1576), Value(t96728), SITE(62848)); t96728; }); });
(void)({ const Value t96730 = global(NM(9), SITE(62849)); set(L5_50415, NM(4), t96730, SITE(62850)); t96730; });
(void)({ const Value t96731 = global(NM(10), SITE(62851)); set(L5_50415, NM(140), t96731, SITE(62852)); t96731; });
}
}
(void)({ const Value t96732 = now5_50414; set(L5_50415, NM(81), t96732, SITE(62853)); t96732; });
if (truthy(hold4_50417)) {
{
if (truthy(({ const Value t96733 = G.handOn_6909; !truthy(t96733) ? t96733 : Value(!less(G.drawn_6931, Value(0.0), 1)); }))) {
{
(void)(G.handSelf_6912 = (G.pulled_6914 = false));
(void)({ const Value t96734[] = {Value(false)}; call(G.hand6_6913, undefined, t96734, uint32_t(1)); });
}
}
if ((((((num(now5_50414) - num(get(L5_50415, NM(751), SITE(62854)))) > 900.0) && less(get(t_50413, NM(2001), SITE(62855)), Value(0.0), 1)) && !truthy(get(t_50413, NM(2608), SITE(62856)))) && !(less(get(t_50413, NM(2543), SITE(62857)), Value(0.0), 1) && equal(get(t_50413, NM(38), SITE(62858)), Value(1.0))))) {
{
(void)({ const Value t96735 = now5_50414; set(L5_50415, NM(751), t96735, SITE(62859)); t96735; });
if (less(get(t_50413, NM(2543), SITE(62860)), Value(0.0), 1)) {
(void)({ const Value t96736 = G.host4_6791; ({ const Value t96737[] = {TX(5200), made(SHAPE(1238), {Value((less(get(t_50413, NM(38), SITE(62861)), Value(1.0), 1) ? (-1.0) : 1.0)), Value(1.0)})}; invoke(t96736, NM(2539), SITE(62862), t96737, uint32_t(2)); }); });
} else {
(void)({ const Value t96738 = G.host4_6791; ({ const Value t96739[] = {TX(3503), made(SHAPE(1212), {Value(true)})}; invoke(t96738, NM(2539), SITE(62863), t96739, uint32_t(2)); }); });
}
}
}
}
}
double free4_50418 = (truthy(({ const double t96740 = hold4_50417; !truthy(t96740) ? Value(t96740) : Value(!truthy(get(get(h4_50412, NM(219), SITE(62864)), NM(1576), SITE(62865)))); })) ? 1.0 : 0.0);
if ((!equal(Value(hold4_50417), get(L5_50415, NM(1576), SITE(62866))) || !equal(Value(free4_50418), get(L5_50415, NM(710), SITE(62867))))) {
{
(void)({ const double t96741 = hold4_50417; set(L5_50415, NM(1576), Value(t96741), SITE(62868)); t96741; });
(void)({ const double t96742 = free4_50418; set(L5_50415, NM(710), Value(t96742), SITE(62869)); t96742; });
(void)call(G.pedals_6865, undefined, nullptr, uint32_t(0));
}
}
return undefined;
}
// fit 347
Value w6983(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value r4_50666 = ({ const Value t98283 = get(self, NM(547), SITE(64553)); invoke(t98283, NM(11), SITE(64554), nullptr, uint32_t(0)); }); double d_50667 = ({ Value t98285 = (truthy(get(self, NM(721), SITE(64557))) ? get(get(self, NM(721), SITE(64555)), NM(3), SITE(64556)) : Value(3.0)); Jmin(num(t98285), num(({ const Value t98284 = global(NM(422), SITE(64558)); truthy(t98284) ? t98284 : Value(1.0); }))); }); double w_50668 = Jround(num(get(r4_50666, NM(29), SITE(64559)))); Value tail4_50669 = (truthy(get(self, NM(64), SITE(64561))) ? get(G.HUD_71, NM(394), SITE(64560)) : Value(0.0)); double h4_50670 = (Jround(num(get(r4_50666, NM(42), SITE(64562)))) - num(tail4_50669));
if ((!truthy(w_50668) || !(h4_50670 > 0.0))) {
{
(void)({ const double t98287 = ({ const double t98286 = 0.0; set(self, NM(140), Value(t98286), SITE(64563)); t98286; }); set(self, NM(4), Value(t98287), SITE(64564)); t98287; });
return undefined;
}
}
if ((((equal(Value(w_50668), get(self, NM(4), SITE(64565))) && equal(Value(h4_50670), get(self, NM(140), SITE(64566)))) && equal(Value(d_50667), get(self, NM(473), SITE(64567)))) && equal(tail4_50669, get(self, NM(394), SITE(64568))))) {
return undefined;
}
(void)({ const double t98288 = w_50668; set(self, NM(4), Value(t98288), SITE(64569)); t98288; });
(void)({ const double t98289 = h4_50670; set(self, NM(140), Value(t98289), SITE(64570)); t98289; });
(void)({ const Value t98290 = tail4_50669; set(self, NM(394), t98290, SITE(64571)); t98290; });
(void)({ const double t98291 = d_50667; set(self, NM(473), Value(t98291), SITE(64572)); t98291; });
(void)({ const bool t98292 = true; set(self, NM(2580), Value(t98292), SITE(64573)); t98292; });
(void)({ Value t98294; t98294 = ({ const Value t98295 = self; const Value t98296 = get(t98295, NM(2699), SITE(64574)); if (t98296.none()) goto L98293; call(t98296, t98295, nullptr, uint32_t(0)); }); L98293: t98294; });
return undefined;
}
// at 490
Value w6997(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_50711 = c[0]; Value v_50712 = c[1]; Value span7_50713 = c[2]; Value dec_50714 = c[3]; Value t98415 = c[4]; if (t98415.undef()) t98415 = ({ const Value t98416 = global(NM(218), SITE(64715)); invoke(t98416, NM(219), SITE(64716), nullptr, uint32_t(0)); }); Value now5_50715 = t98415; 
double unit5_50716 = Jpow(10.0, (-num(dec_50714)));
Value o_50717 = element(get(self, NM(302), SITE(64717)), k_50711);
if (((!truthy(o_50717) || ((num(now5_50715) - num(get(o_50717, NM(174), SITE(64718)))) > 400.0)) || less(now5_50715, get(o_50717, NM(174), SITE(64719)), 0))) {
(void)(o_50717 = ({ Value t98420 = get(self, NM(302), SITE(64721)); ({ const Value t98419 = made(SHAPE(1261), {v_50712, Value(0.0), Value(0.0), v_50712, now5_50715, Value(num(({ const Value t98417 = v_50712; ({ const Value t98418[] = {dec_50714}; invoke(t98417, NM(437), SITE(64720), t98418, uint32_t(1)); }); }))), Value(0.0)}); put(t98420, k_50711, t98419); t98419; }); }));
}
double dt_50718 = ((num(now5_50715) - num(get(o_50717, NM(174), SITE(64722)))) / 1000.0);
if ((dt_50718 > 0.0)) {
{
double step5_50720 = (num(v_50712) - num(get(o_50717, NM(1757), SITE(64723))));
(void)({ const Value t98421 = o_50717; const Value t98423 = get(t98421, NM(473), SITE(64724)); const Value t98424 = add(t98423, Value(({ double t98425 = ((step5_50720 / dt_50718) - num(get(o_50717, NM(473), SITE(64725)))); (t98425 * f6998(Value(2.2), dt_50718)); }))); set(t98421, NM(473), t98424, SITE(64726)); t98424; });
(void)({ const Value t98426 = o_50717; const Value t98428 = get(t98426, NM(126), SITE(64727)); const Value t98429 = add(t98428, Value(({ double t98432 = ({ double t98431 = ({ double t98430 = std::fabs((step5_50720 - (num(get(o_50717, NM(473), SITE(64728))) * dt_50718))); Jmin(t98430, (num(span7_50713) * 0.1)); }); (t98431 - num(get(o_50717, NM(126), SITE(64729)))); }); (t98432 * f6998(Value(0.6), dt_50718)); }))); set(t98426, NM(126), t98429, SITE(64730)); t98429; });
double real3_50721 = Jmax(0.0, ({ double t98433 = std::fabs(num(get(o_50717, NM(473), SITE(64731)))); (t98433 - ((num(get(o_50717, NM(126), SITE(64732))) * 0.25) / dt_50718)); }));
double go4_50722 = ((Jsign(num(get(o_50717, NM(473), SITE(64733)))) * real3_50721) * dt_50718); double left_50723 = (num(v_50712) - num(get(o_50717, NM(7), SITE(64734))));
if (((go4_50722 * left_50723) > 0.0)) {
(void)({ const Value t98434 = o_50717; const Value t98436 = get(t98434, NM(7), SITE(64735)); const Value t98437 = add(t98436, Value(((std::fabs(go4_50722) < std::fabs(left_50723)) ? go4_50722 : left_50723))); set(t98434, NM(7), t98437, SITE(64736)); t98437; });
}
(void)({ const Value t98438 = o_50717; const Value t98440 = get(t98438, NM(7), SITE(64737)); const Value t98441 = add(t98440, Value(({ double t98443 = (num(v_50712) - num(get(o_50717, NM(7), SITE(64738)))); (t98443 * f6998(({ Value t98442 = get(self, NM(2706), SITE(64739)); add(t98442, Value(((num(get(self, NM(2707), SITE(64740))) * real3_50721) / num(span7_50713)))); }), dt_50718)); }))); set(t98438, NM(7), t98441, SITE(64741)); t98441; });
(void)({ const Value t98444 = v_50712; set(o_50717, NM(1757), t98444, SITE(64742)); t98444; });
(void)({ const Value t98445 = now5_50715; set(o_50717, NM(174), t98445, SITE(64743)); t98445; });
}
}
if ((less(now5_50715, get(o_50717, NM(113), SITE(64744)), 3) && ({ double t98447 = std::fabs(({ Value t98446 = get(o_50717, NM(7), SITE(64745)); (num(t98446) - num(get(o_50717, NM(555), SITE(64746)))); })); (t98447 > Jmax((unit5_50716 * 0.7), (num(get(o_50717, NM(126), SITE(64747))) * 0.8))); }))) {
{
(void)({ Value t98451 = o_50717; ({ const double t98450 = num(({ const Value t98448 = get(o_50717, NM(7), SITE(64748)); ({ const Value t98449[] = {dec_50714}; invoke(t98448, NM(437), SITE(64749), t98449, uint32_t(1)); }); })); set(t98451, NM(555), Value(t98450), SITE(64750)); t98450; }); });
(void)({ Value t98453 = o_50717; ({ const Value t98452 = add(now5_50715, get(self, NM(529), SITE(64751))); set(t98453, NM(113), t98452, SITE(64752)); t98452; }); });
}
}
return get(o_50717, NM(555), SITE(64753));
}
// function 563
Value w7011(const Call& c) { (void)c;     Value a2_50761 = c[0]; Value i_50762 = c[1]; 
return add(a2_50761, Value((truthy(get(i_50762, NM(126), SITE(64824))) ? 0.72 : 1.0)));
}
// function 1180
Value w7117(const Call& c) { (void)c;   const double cols3_51182 = num(c.fn->held_()[0]); const Value cw_51189 = c.fn->held_()[1]; const Value one11_51180 = c.fn->held_()[2]; const Value bars7_51181 = c.fn->held_()[3]; const double y02_51202 = num(c.fn->held_()[4]); const double ch2_51199 = num(c.fn->held_()[5]);  Value i_51211 = c[0]; 
return listed({Value(({ double t99501 = Jmod(num(i_51211), cols3_51182); (t99501 * num(add(cw_51189, Value((truthy(({ const Value t99500 = one11_51180; truthy(t99500) ? t99500 : bars7_51181; })) ? 11.0 : 14.0))))); })), Value((y02_51202 + (double(i32((num(i_51211) / cols3_51182)) | i32(0.0)) * ch2_51199)))});
}
// function 1372
Value w7141(const Call& c) { (void)c;     Value d_51324 = c[0]; 
return get(d_51324, NM(1), SITE(65906));
}
// draw 1376
Value w7142(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_51325 = c[0]; 
Value x_51326 = ({ const Value t99742 = get(self, NM(103), SITE(65907)); invoke(t99742, NM(1293), SITE(65908), nullptr, uint32_t(0)); });
if ((!truthy(x_51326) || !truthy(get(self, NM(2719), SITE(65909))))) {
return undefined;
}
const Value t99743 = get(self, NM(103), SITE(65910)); needObject(t99743); Value w_51327 = get(t99743, NM(4), SITE(65911)); Value h4_51328 = get(t99743, NM(140), SITE(65912)); double foot8_51329 = 16.0; double H7_51330 = ((num(h4_51328) - foot8_51329) / 2.0); Value X_51331 = Value(function(w7143, "X", 1, {w_51327, self}, 2)); Value hi_51332 = ({ const Value t99744 = get(self, NM(2102), SITE(65913)); truthy(t99744) ? t99744 : get(self, NM(2719), SITE(65914)); }); Value best2_51333 = ({ const Value t99749 = ({ Value t99746; t99746 = ({ const Value t99747 = get(self, NM(563), SITE(65915)); if (t99747.none()) goto L99745; get(t99747, NM(2086), SITE(65916)); }); L99745: t99746; }); truthy(t99749) ? t99749 : ({ const Value t99748[] = {hi_51332}; call(G.peaks_57, undefined, t99748, uint32_t(1)); }); }); Value key7_51334 = ({ const Value t99753 = ({ const Value t99751 = ({ const Value t99750 = best2_51333; invoke(t99750, NM(212), SITE(65917), nullptr, uint32_t(0)); }); ({ const Value t99752[] = {get(global(NM(14), SITE(65918)), NM(15), SITE(65919))}; invoke(t99751, NM(16), SITE(65920), t99752, uint32_t(1)); }); }); invoke(t99753, NM(17), SITE(65921), nullptr, uint32_t(0)); });
if (!equal(key7_51334, get(self, NM(221), SITE(65922)))) {
{
(void)({ const Value t99754 = key7_51334; set(self, NM(221), t99754, SITE(65923)); t99754; });
(void)({ const bool t99755 = true; set(get(self, NM(103), SITE(65924)), NM(2580), Value(t99755), SITE(65925)); t99755; });
}
}
(void)({ const Value t99756 = get(self, NM(103), SITE(65926)); ({ const Value t99757[] = {Value(function(w7144, "", 1, {X_51331, h4_51328, Value(foot8_51329), w_51327, Value(H7_51330), hi_51332, best2_51333, self}, 2))}; invoke(t99756, NM(1964), SITE(65927), t99757, uint32_t(1)); }); });
Value S44_51335 = get(self, NM(563), SITE(65928));
if (truthy(S44_51335)) {
for (Walk t99758(listed({listed({get(S44_51335, NM(1294), SITE(65929)), TX(5477), Value(1.4)}), listed({get(S44_51335, NM(2052), SITE(65930)), get(G.C_30, NM(39), SITE(65931)), Value(1.8)})})); t99758.next();) { const Value t99759 = listOf(t99758.now()); Value l_51359 = element(t99759, 0.0); Value c2_51360 = element(t99759, 1.0); Value lw_51361 = element(t99759, 2.0);
{ Box* k_51362 = box(Value(0.0));
for (bool t99760 = false;; t99760 = true) { if (t99760) { k_51362 = box(k_51362->v); (k_51362->v = Value((num(k_51362->v) + 1.0)));
 } if (!less(k_51362->v, Value(2.0), 0)) break;
{
double y02_51363 = (H7_51330 * num(add(k_51362->v, Value(1.0))));
(void)({ const Value t99761 = c2_51360; set(x_51326, NM(289), t99761, SITE(65932)); t99761; });
(void)({ const Value t99762 = lw_51361; set(x_51326, NM(290), t99762, SITE(65933)); t99762; });
(void)({ const Value t99763 = TX(225); set(x_51326, NM(303), t99763, SITE(65934)); t99763; });
(void)({ const Value t99764 = x_51326; invoke(t99764, NM(119), SITE(65935), nullptr, uint32_t(0)); });
Box* on14_51364 = box(Value(false));
(void)({ const Value t99766 = ({ const Value t99765[] = {l_51359}; call(G.evened_58, undefined, t99765, uint32_t(1)); }); ({ const Value t99767[] = {Value(function(w7151, "", 2, {Value(reinterpret_cast<uint64_t>(k_51362), 0), X_51331, Value(y02_51363), Value(H7_51330), Value(reinterpret_cast<uint64_t>(on14_51364), 0), x_51326, self}, 2))}; invoke(t99766, NM(21), SITE(65936), t99767, uint32_t(1)); }); });
(void)({ const Value t99768 = x_51326; invoke(t99768, NM(291), SITE(65937), nullptr, uint32_t(0)); });
}
} }
}
}
if (truthy(({ const Value t99769 = t_51325; !truthy(t99769) ? t99769 : Value(less(get(t_51325, NM(0), SITE(65938)), Value(200.0), 1)); }))) {
(void)({ const Value t99770 = listed({Value(Jmax(0.0, num(get(t_51325, NM(2003), SITE(65939))))), Value(Jmax(0.0, num(get(t_51325, NM(1), SITE(65940)))))}); ({ const Value t99771[] = {Value(function(w7152, "", 2, {Value(H7_51330), w_51327, X_51331, t_51325, x_51326, self}, 2))}; invoke(t99770, NM(21), SITE(65941), t99771, uint32_t(1)); }); });
}
return undefined;
}
// wide4 1527
double f7167(Value s2_51480, Value st6_51463, Value r4_51456, Value fit5_51468, double H7_51474) { 
Value e_51481 = ({ const Value t99939 = get(st6_51463, NM(4), SITE(66078)); !t99939.none() ? t99939 : Value(0.6); }); Value g_51482 = ({ const Value t99940 = get(st6_51463, NM(359), SITE(66079)); !t99940.none() ? t99940 : Value(0.24); });
Value w_51483 = Value((-num(g_51482)));
for (Walk t99941(s2_51480); t99941.next();) { Value c2_51484 = t99941.now();
(void)(w_51483 = ({ Value t99943 = w_51483; add(t99943, add(((equal(c2_51484, TX(4905)) && less(({ const Value t99942 = get(st6_51463, NM(61), SITE(66080)); !t99942.none() ? t99942 : Value(1.0); }), Value(0.5), 1)) ? Value((num(e_51481) * 0.62)) : e_51481), g_51482)); }));
}
return ({ double t99946 = (num(r4_51456) * num(fit5_51468)); Jmin(t99946, (num(({ Value t99945 = w_51483; add(t99945, ({ const Value t99944 = get(st6_51463, NM(174), SITE(66081)); !t99944.none() ? t99944 : Value(0.14); })); })) * H7_51474)); });
}
// function 1643
Value w7182(const Call& c) { (void)c;   const Value p_51544 = c.fn->held_()[0]; const Value clamp67_51404 = c.fn->held_()[1];  const Value t100122 = listOf(c[0]); Value n3_51557 = element(t100122, 0.0); Value s2_51558 = element(t100122, 1.0); Value f3_51559 = element(t100122, 2.0); Value c2_51560 = element(t100122, 3.0); Value i_51561 = c[1]; 
double y_51562 = ((-53.0) + (num(i_51561) * 21.5));
(void)({ const Value t100123 = p_51544; ({ const Value t100124[] = {n3_51557, Value(60.0), Value(y_51562), Value(8.0), TX(5573), made(SHAPE(1306), {TX(13), Value(40.0), Value(1.0)})}; invoke(t100123, NM(39), SITE(66187), t100124, uint32_t(6)); }); });
(void)({ const Value t100125 = p_51544; ({ const Value t100126[] = {s2_51558, Value(138.0), Value(y_51562), Value(9.6), TX(5571), made(SHAPE(1307), {TX(9), Value(700.0), Value(34.0), Value(1.0)})}; invoke(t100125, NM(39), SITE(66188), t100126, uint32_t(6)); }); });
(void)({ const Value t100127 = p_51544; ({ const Value t100128[] = {Value(60.0), Value((y_51562 + 6.0)), Value(78.0), Value(6.0), TX(5572)}; invoke(t100127, NM(120), SITE(66189), t100128, uint32_t(5)); }); });
(void)({ const Value t100129 = p_51544; ({ const Value t100130[] = {Value(60.0), Value((y_51562 + 6.0)), Value((78.0 * num(({ const Value t100131[] = {f3_51559}; call(clamp67_51404, undefined, t100131, uint32_t(1)); })))), Value(6.0), c2_51560}; invoke(t100129, NM(120), SITE(66190), t100130, uint32_t(5)); }); });
return undefined;
}
// clk 4319
Value w7358(const Call& c) { Globals& G = *now_; (void)c;     Value d_52762 = c[0]; 
return Value((({ double t103252 = (num(d_52762) - 90.0); (t103252 * G.PI_134); }) / 180.0));
}
// crackle 4738
Value w7403(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value l_53078 = c[0]; Value t_53079 = c[1]; Value w_53080 = c[2]; Value h4_53081 = c[3]; Value c2_53082 = c[4]; 
Value x_53083 = get(self, NM(7), SITE(68317));
Box* s2_53084 = box(Value(11.0));

(void)({ const Value t103719 = x_53083; invoke(t103719, NM(35), SITE(68318), nullptr, uint32_t(0)); });
(void)({ const Value t103720 = x_53083; invoke(t103720, NM(121), SITE(68319), nullptr, uint32_t(0)); });
(void)({ const Value t103721 = c2_53082; set(x_53083, NM(27), t103721, SITE(68320)); t103721; });
{ double i_53086 = 0.0;
for (; ({ double t103723 = i_53086; (t103723 < ((num(w_53080) * num(h4_53081)) / 9.0)); }); (i_53086 = (i_53086 + 1.0))) {
(void)({ const Value t103724 = x_53083; ({ const Value t103725[] = {add(l_53078, Value((f7404(s2_53084) * num(w_53080)))), add(t_53079, Value((f7404(s2_53084) * num(h4_53081)))), Value(0.7), Value(0.7)}; invoke(t103724, NM(46), SITE(68321), t103725, uint32_t(4)); }); });
} }
(void)({ const Value t103726 = x_53083; invoke(t103726, NM(40), SITE(68322), nullptr, uint32_t(0)); });
return undefined;
}
// back 5564
Value w7488(const Call& c) { Globals& G = *now_; (void)c;     Value p_53509 = c[0]; Value S44_53510 = c[1]; 
Value T6_53511 = row({-111.0, 99.0, -111.0, 4.0, -84.0, -78.0, -30.0, -99.0, 30.0, -99.0, 84.0, -78.0, 111.0, 4.0, 111.0, 99.0});
(void)({ const Value t104983 = p_53509; ({ const Value t104984[] = {T6_53511, listed({Value(14.0), Value(60.0), Value(60.0), Value(60.0), Value(60.0), Value(60.0), Value(60.0), Value(14.0)}), TX(6348), TX(6349), Value(1.2)}; invoke(t104983, NM(509), SITE(69132), t104984, uint32_t(5)); }); });
(void)({ const Value t104985 = p_53509; ({ const Value t104986[] = {row({-76.0, 0.0, -70.0, -62.0, 0.0, -100.0, 70.0, -62.0, 76.0, 0.0, 50.0, 99.0, -50.0, 99.0}), listed({Value(50.0), Value(60.0), Value(40.0), Value(60.0), Value(50.0), Value(6.0), Value(6.0)}), ({ const Value t104987 = p_53509; ({ const Value t104988[] = {Value((-76.0)), Value(0.0), Value(76.0), Value(40.0), TX(6350), TX(4381), TX(6351), TX(6352), TX(5924)}; invoke(t104987, NM(335), SITE(69133), t104988, uint32_t(9)); }); })}; invoke(t104985, NM(509), SITE(69134), t104986, uint32_t(3)); }); });
(void)({ const Value t104989 = p_53509; ({ const Value t104990[] = {Value(0.0), Value((-23.0)), Value(77.0), ({ const Value t104991 = p_53509; ({ const Value t104992[] = {Value(0.0), Value((-23.0)), Value(77.0)}; invoke(t104991, NM(312), SITE(69135), t104992, uint32_t(3)); }); })}; invoke(t104989, NM(349), SITE(69136), t104990, uint32_t(4)); }); });
(void)({ const Value t104993 = p_53509; ({ const Value t104994[] = {Value(0.0), Value((-23.0)), Value(72.0), TX(1916)}; invoke(t104993, NM(349), SITE(69137), t104994, uint32_t(4)); }); });
(void)({ const Value t104995 = p_53509; ({ const Value t104996[] = {Value(0.0), Value((-23.0)), Value(70.6), TX(5594), TX(5516)}; invoke(t104995, NM(930), SITE(69138), t104996, uint32_t(5)); }); });
(void)({ const Value t104997 = p_53509; ({ const Value t104998[] = {Value(0.0), Value((-23.0)), Value(66.0), Value(6.5), TX(6353), ({ const Value t104999 = p_53509; ({ const Value t105000[] = {S44_53510, Value(0.0)}; invoke(t104999, NM(1510), SITE(69139), t105000, uint32_t(2)); }); }), ({ const Value t105001 = p_53509; ({ const Value t105002[] = {S44_53510, get(S44_53510, NM(24), SITE(69140))}; invoke(t105001, NM(1510), SITE(69141), t105002, uint32_t(2)); }); })}; invoke(t104997, NM(48), SITE(69142), t104998, uint32_t(7)); }); });
(void)({ const Value t105003 = p_53509; ({ const Value t105004[] = {S44_53510, get(S44_53510, NM(24), SITE(69143)), get(S44_53510, NM(130), SITE(69144)), Value(66.0), Value(6.5), TX(6354)}; invoke(t105003, NM(1121), SITE(69145), t105004, uint32_t(6)); }); });
(void)({ const Value t105005 = p_53509; ({ const Value t105006[] = {S44_53510, Value(69.4), made(SHAPE(1357), {Value(10.0), Value(5.0), listed({Value(7.0), Value(7.0), Value(5.0)}), listed({Value(2.4), Value(1.2), Value(0.8)}), listed({TX(6355), TX(6355), TX(6356)})})}; invoke(t105005, NM(2748), SITE(69146), t105006, uint32_t(3)); }); });
(void)({ const Value t105007 = p_53509; ({ const Value t105008[] = {S44_53510, Value(51.0), Value(12.5), TX(6353), made(SHAPE(1298), {G.DECO_162, TX(6357)})}; invoke(t105007, NM(2749), SITE(69147), t105008, uint32_t(5)); }); });
Value x_53512 = get(p_53509, NM(7), SITE(69148));
(void)({ const Value t105009 = TX(6353); set(x_53512, NM(27), t105009, SITE(69149)); t105009; });
(void)({ const Value t105010 = x_53512; invoke(t105010, NM(119), SITE(69150), nullptr, uint32_t(0)); });
(void)({ const Value t105011 = x_53512; ({ const Value t105012[] = {Value(0.0), Value((-23.0)), Value(27.0), Value(G.PI_134), Value(0.0)}; invoke(t105011, NM(275), SITE(69151), t105012, uint32_t(5)); }); });
(void)({ const Value t105013 = x_53512; ({ const Value t105014[] = {Value(0.0), Value((-23.0)), Value(17.0), Value(0.0), Value(G.PI_134), Value(true)}; invoke(t105013, NM(275), SITE(69152), t105014, uint32_t(6)); }); });
(void)({ const Value t105015 = x_53512; invoke(t105015, NM(204), SITE(69153), nullptr, uint32_t(0)); });
(void)({ const Value t105016 = p_53509; ({ const Value t105017[] = {add(TX(5781), get(S44_53510, NM(2750), SITE(69154))), Value(0.0), Value((-5.0)), Value(7.5), TX(6353), made(SHAPE(1344), {TX(5979), Value(700.0)})}; invoke(t105016, NM(440), SITE(69155), t105017, uint32_t(6)); }); });
(void)({ const Value t105018 = p_53509; ({ const Value t105019[] = {Value((-26.0)), Value(10.0), Value(17.0), Value(19.0), Value(2.0), TX(4857), TX(6358), Value(1.2)}; invoke(t105018, NM(154), SITE(69156), t105019, uint32_t(8)); }); });
(void)({ const Value t105020 = p_53509; ({ const Value t105021[] = {Value((-6.0)), Value(10.0), Value(33.0), Value(19.0), Value(2.0), TX(4857), TX(6358), Value(1.2)}; invoke(t105020, NM(154), SITE(69157), t105021, uint32_t(8)); }); });
(void)({ const Value t105022 = p_53509; ({ const Value t105023[] = {Value(0.0), Value(80.0), Value(14.0), ({ const Value t105024 = p_53509; ({ const Value t105025[] = {Value(0.0), Value(80.0), Value(14.0)}; invoke(t105024, NM(312), SITE(69158), t105025, uint32_t(3)); }); })}; invoke(t105022, NM(349), SITE(69159), t105023, uint32_t(4)); }); });
(void)({ const Value t105026 = p_53509; ({ const Value t105027[] = {Value(0.0), Value(80.0), Value(10.0), ({ const Value t105028 = p_53509; ({ const Value t105029[] = {Value(0.0), Value(80.0), Value(10.0)}; invoke(t105028, NM(1848), SITE(69160), t105029, uint32_t(3)); }); })}; invoke(t105026, NM(349), SITE(69161), t105027, uint32_t(4)); }); });
(void)({ const Value t105030 = p_53509; ({ const Value t105031[] = {Value((-2.0)), Value(72.0), Value(4.0), Value(16.0), Value(1.0), TX(408)}; invoke(t105030, NM(488), SITE(69162), t105031, uint32_t(6)); }); });
return undefined;
}
// cell 6467
Value w7572(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value p_53920 = c[0]; Value m3_53921 = c[1]; Value f3_53922 = c[2]; Value c2_53923 = c[3]; Value t106326 = c[4]; if (t106326.undef()) t106326 = Value(26.0); Value n3_53924 = t106326; 
const Value t106329 = listOf(({ const Value t106327 = self; ({ const Value t106328[] = {m3_53921, f3_53922}; invoke(t106327, NM(892), SITE(69991), t106328, uint32_t(2)); }); })); Value x_53925 = element(t106329, 0.0); Value y_53926 = element(t106329, 1.0); Value w_53927 = ({ const Value t106330[] = {Value(20.0), Value(9.0), f3_53922}; call(G.mix_138, undefined, t106330, uint32_t(3)); }); double h4_53928 = ((100.0 / num(n3_53924)) * 0.74);
(void)({ const Value t106331 = p_53920; ({ const Value t106332[] = {listed({Value((num(x_53925) - ({ double t106333 = (num(w_53927) / 2.0); (t106333 * (less(m3_53921, Value(0.0), 0) ? 1.0 : 1.0)); }))), add(y_53926, Value((h4_53928 / 2.0))), add(x_53925, Value((num(w_53927) / 2.0))), add(y_53926, Value((h4_53928 / 2.0))), Value(({ Value t106334 = add(x_53925, Value((num(w_53927) / 2.0))); (num(t106334) - ((num(m3_53921) * h4_53928) * 0.6)); })), Value((num(y_53926) - (h4_53928 / 2.0))), Value(({ double t106335 = (num(x_53925) - (num(w_53927) / 2.0)); (t106335 - ((num(m3_53921) * h4_53928) * 0.6)); })), Value((num(y_53926) - (h4_53928 / 2.0)))})}; invoke(t106331, NM(314), SITE(69992), t106332, uint32_t(1)); }); });
(void)({ const Value t106336 = c2_53923; set(get(p_53920, NM(7), SITE(69993)), NM(27), t106336, SITE(69994)); t106336; });
(void)({ const Value t106337 = get(p_53920, NM(7), SITE(69995)); invoke(t106337, NM(204), SITE(69996), nullptr, uint32_t(0)); });
return undefined;
}
// pos 6770
Value w7610(const Call& c) { Globals& G = *now_; (void)c;     Value S44_54070 = c[0]; Value r4_54071 = c[1]; 
return listed({Value((-13.0)), Value((56.0 - (112.0 * num(({ const Value t106758[] = {Value((num(r4_54071) / num(get(S44_54070, NM(130), SITE(70293)))))}; call(G.clamp2_136, undefined, t106758, uint32_t(1)); }))))), Value(1.0), Value(0.0)});
}
// marks 7246
Value w7650(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_54313 = c[0]; Value D11_54314 = c[1]; Value S44_54315 = c[2]; Value t_54316 = c[3]; Value o_54317 = c[4]; Value rpm_54318 = c[5]; Value on14_54319 = c[6]; Value rim4_54320 = c[7]; 
Value x_54321 = get(p_54313, NM(7), SITE(70986)); double size2_54322 = Jmax(6.4, (5.4 / num(get(p_54313, NM(152), SITE(70987)))));
if (truthy(({ const Value t107447 = ({ const Value t107445 = on14_54319; !truthy(t107445) ? t107445 : Value(({ Value t107444 = get(self, NM(298), SITE(70988)); less(t107444, Value((num(get(S44_54315, NM(24), SITE(70989))) * 0.08)), 1); })); }); !truthy(t107447) ? t107447 : Value(({ double t107446 = (num(get(self, NM(298), SITE(70990))) - num(rpm_54318)); (t107446 > (num(get(S44_54315, NM(130), SITE(70991))) * 0.004)); })); }))) {
{
Value q2_54329 = f7651(Value(({ Value t107448 = get(self, NM(298), SITE(70992)); Jmin(num(t107448), num(get(S44_54315, NM(130), SITE(70993)))); })), D11_54314, S44_54315, rpm_54318, p_54313, rim4_54320, size2_54322);
if (truthy(q2_54329)) {
{
if (truthy(({ const Value t107449 = get(D11_54314, NM(2398), SITE(70994)); !truthy(t107449) ? t107449 : Value(!truthy(get(D11_54314, NM(1912), SITE(70995)))); }))) {
{
Value a2_54330 = ({ const Value t107450 = p_54313; ({ const Value t107451[] = {S44_54315, get(self, NM(298), SITE(70996))}; invoke(t107450, NM(1510), SITE(70997), t107451, uint32_t(2)); }); });
(void)({ const Value t107452 = p_54313; ({ const Value t107453[] = {get(S44_54315, NM(7), SITE(70998)), get(S44_54315, NM(8), SITE(70999)), a2_54330, TX(1393), Value((num(get(S44_54315, NM(61), SITE(71000))) * 0.8)), Value(1.8), get(D11_54314, NM(2398), SITE(71001)), Value(0.0), made(SHAPE(1312), {Value(1.0)})}; invoke(t107452, NM(1520), SITE(71002), t107453, uint32_t(9)); }); });
}
} else {
(void)({ const Value t107454 = p_54313; ({ const Value t107455[] = {({ const Value t107456 = get(D11_54314, NM(298), SITE(71003)); truthy(t107456) ? t107456 : TX(6693); }), Value(2.2), element(q2_54329, 0.0), element(q2_54329, 1.0), ({ Value t107457 = element(q2_54329, 0.0); add(t107457, Value((num(element(q2_54329, 2.0)) * size2_54322))); }), ({ Value t107458 = element(q2_54329, 1.0); add(t107458, Value((num(element(q2_54329, 3.0)) * size2_54322))); })}; invoke(t107454, NM(49), SITE(71004), t107455, uint32_t(6)); }); });
}
}
}
}
}
if (((!equal(get(o_54317, NM(189), SITE(71005)), Value(false)) && less(get(t_54316, NM(2632), SITE(71006)), Value(0.0), 1)) && ({ Value t107459 = get(t_54316, NM(2632), SITE(71007)); less(t107459, get(S44_54315, NM(130), SITE(71008)), 0); }))) {
{
Value q2_54331 = f7651(get(t_54316, NM(2632), SITE(71009)), D11_54314, S44_54315, rpm_54318, p_54313, rim4_54320, size2_54322);
if (truthy(q2_54331)) {
{
const Value t107460 = listOf(q2_54331); Value a2_54332 = element(t107460, 0.0); Value b_54333 = element(t107460, 1.0); Value c2_54334 = element(t107460, 2.0); Value s2_54335 = element(t107460, 3.0);
(void)({ const Value t107461 = x_54321; invoke(t107461, NM(119), SITE(71010), nullptr, uint32_t(0)); });
(void)({ const Value t107462 = x_54321; ({ const Value t107463[] = {a2_54332, b_54333}; invoke(t107462, NM(326), SITE(71011), t107463, uint32_t(2)); }); });
(void)({ const Value t107464 = x_54321; ({ const Value t107465[] = {Value(({ Value t107466 = add(a2_54332, Value(((num(c2_54334) * size2_54322) * 1.5))); (num(t107466) - ((num(s2_54335) * size2_54322) * 0.85)); })), ({ Value t107467 = add(b_54333, Value(((num(s2_54335) * size2_54322) * 1.5))); add(t107467, Value(((num(c2_54334) * size2_54322) * 0.85))); })}; invoke(t107464, NM(276), SITE(71012), t107465, uint32_t(2)); }); });
(void)({ const Value t107468 = x_54321; ({ const Value t107469[] = {({ Value t107470 = add(a2_54332, Value(((num(c2_54334) * size2_54322) * 1.5))); add(t107470, Value(((num(s2_54335) * size2_54322) * 0.85))); }), Value(({ Value t107471 = add(b_54333, Value(((num(s2_54335) * size2_54322) * 1.5))); (num(t107471) - ((num(c2_54334) * size2_54322) * 0.85)); }))}; invoke(t107468, NM(276), SITE(71013), t107469, uint32_t(2)); }); });
(void)({ const Value t107472 = x_54321; invoke(t107472, NM(277), SITE(71014), nullptr, uint32_t(0)); });
(void)({ const Value t107473 = TX(225); set(x_54321, NM(303), t107473, SITE(71015)); t107473; });
(void)({ const Value t107475 = ({ const Value t107474 = get(D11_54314, NM(228), SITE(71016)); truthy(t107474) ? t107474 : TX(404); }); set(x_54321, NM(289), t107475, SITE(71017)); t107475; });
(void)({ const double t107476 = 2.6; set(x_54321, NM(290), Value(t107476), SITE(71018)); t107476; });
(void)({ const Value t107477 = x_54321; invoke(t107477, NM(291), SITE(71019), nullptr, uint32_t(0)); });
(void)({ const Value t107479 = ({ const Value t107478 = get(D11_54314, NM(2086), SITE(71020)); truthy(t107478) ? t107478 : TX(6694); }); set(x_54321, NM(27), t107479, SITE(71021)); t107479; });
(void)({ const Value t107480 = x_54321; invoke(t107480, NM(204), SITE(71022), nullptr, uint32_t(0)); });
}
}
}
}
return undefined;
}
// units 8103
Value w7757(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (({ Value t108281 = get(self, NM(125), SITE(71791)); equal(t108281, ({ Value t108280 = get(G.U_21, NM(126), SITE(71792)); add(t108280, get(self, NM(221), SITE(71793))); })); })) {
return undefined;
}
(void)({ const Value t108283 = ({ Value t108282 = get(G.U_21, NM(126), SITE(71794)); add(t108282, get(self, NM(221), SITE(71795))); }); set(self, NM(125), t108283, SITE(71796)); t108283; });
bool mi_54763 = less(get(G.U_21, NM(152), SITE(71797)), Value(1.0), 0);
for (Walk t108284(get(self, NM(207), SITE(71798))); t108284.next();) { Value c2_54765 = t108284.now();
if (equal(get(c2_54765, NM(152), SITE(71799)), TX(5464))) {
{
const Value t108285 = listOf(get(c2_54765, NM(2790), SITE(71800))); Value a2_54766 = element(t108285, 0.0); Value b_54767 = element(t108285, 1.0); Value d_54768 = element(t108285, 2.0); Value e_54769 = element(t108285, 3.0);
(void)({ const Value t108286 = global(NM(50), SITE(71801)); ({ const Value t108287[] = {c2_54765, made(SHAPE(1394), {(mi_54763 ? d_54768 : a2_54766), (mi_54763 ? e_54769 : b_54767), Value(0.0), Value(1.0), Value(INFINITY), Value((mi_54763 ? (equal(e_54769, Value(10.0)) ? 2.0 : 4.0) : (equal(b_54767, Value(40.0)) ? 4.0 : (truthy(get(c2_54765, NM(2794), SITE(71802))) ? 2.0 : 4.0))))})}; invoke(t108286, NM(55), SITE(71803), t108287, uint32_t(2)); }); });
}
}
}
Value s2_54764 = ({ const Value t108288 = get(self, NM(207), SITE(71804)); ({ const Value t108289[] = {Value(function(w7758, "", 1, {}, 2))}; invoke(t108288, NM(208), SITE(71805), t108289, uint32_t(1)); }); });
(void)({ const double t108290 = (mi_54763 ? 220.0 : 350.0); set(self, NM(765), Value(t108290), SITE(71806)); t108290; });
if (truthy(s2_54764)) {
(void)({ const Value t108291 = get(s2_54764, NM(320), SITE(71807)); set(self, NM(765), t108291, SITE(71808)); t108291; });
}
return undefined;
}
// function 8264
Value w7774(const Call& c) { (void)c;     Value c2_54841 = c[0]; 
return ({ Arr* t108503 = array(4); spread(t108503, ({ const Value t108504 = get(c2_54841, NM(1288), SITE(72002)); truthy(t108504) ? t108504 : Value(array()); })); t108503->push(({ const Value t108505 = get(c2_54841, NM(178), SITE(72003)); truthy(t108505) ? t108505 : TX(2); })); t108503->push(({ const Value t108509 = ({ Value t108507; t108507 = ({ const Value t108508 = get(c2_54841, NM(154), SITE(72004)); if (t108508.none()) goto L108506; get(t108508, NM(178), SITE(72005)); }); L108506: t108507; }); truthy(t108509) ? t108509 : TX(2); })); spread(t108503, ({ const Value t108513 = ({ Value t108511; t108511 = ({ const Value t108512 = get(c2_54841, NM(2799), SITE(72006)); if (t108512.none()) goto L108510; get(t108512, NM(178), SITE(72007)); }); L108510: t108511; }); truthy(t108513) ? t108513 : Value(array()); })); Value{t108503}; });
}
// function 8494
Value w7798(const Call& c) { (void)c;     Value d_55042 = c[0]; 
return ({ Value t109012 = ({ const Value t109010 = d_55042; invoke(t109010, NM(1389), SITE(72494), nullptr, uint32_t(0)); }); add(t109012, Value((num(({ const Value t109011 = d_55042; invoke(t109011, NM(1390), SITE(72495), nullptr, uint32_t(0)); })) / 60.0))); });
}
// clamp4 9027
Value w7874(const Call& c) { (void)c;     Value x_55261 = c[0]; Value t109704 = c[1]; if (t109704.undef()) t109704 = Value(0.0); Value a2_55262 = t109704; Value t109705 = c[2]; if (t109705.undef()) t109705 = Value(1.0); Value b_55263 = t109705; 
return (less(x_55261, a2_55262, 0) ? a2_55262 : (less(x_55261, b_55263, 1) ? b_55263 : x_55261));
}
// trailOf 9953
Value w7930(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K2_55547 = c[0]; Value o_55548 = c[1]; Value x_55549 = c[2]; Value y_55550 = c[3]; Value m3_55551 = c[4]; Value lit8_55552 = c[5]; 
if (((less(get(o_55548, NM(85), SITE(73510)), Value(8.0), 1) && less(get(o_55548, NM(296), SITE(73511)), Value(14.0), 1)) && less(get(get(K2_55547, NM(504), SITE(73512)), NM(729), SITE(73513)), Value(0.3), 0))) {
(void)({ const Value t110262 = self; ({ const Value t110263[] = {K2_55547, Value(({ Value t110265 = get(o_55548, NM(103), SITE(73514)); (num(t110265) - (({ Value t110264 = get(o_55548, NM(370), SITE(73515)); (num(t110264) * num(get(o_55548, NM(85), SITE(73516)))); }) * 0.5)); })), Value(({ Value t110266 = get(o_55548, NM(296), SITE(73517)); (num(t110266) * num(get(o_55548, NM(370), SITE(73518)))); })), Value(5.0), Value(({ double t110267 = (num(get(K2_55547, NM(116), SITE(73519))) / num(m3_55551)); (t110267 - num(get(K2_55547, NM(517), SITE(73520)))); })), Value(0.5)}; invoke(t110262, NM(2879), SITE(73521), t110263, uint32_t(6)); }); });
}
const Value t110268 = K2_55547; needObject(t110268); Value c2_55553 = get(t110268, NM(186), SITE(73522)); Value css12_55554 = get(t110268, NM(479), SITE(73523)); Value L5_55555 = get(t110268, NM(207), SITE(73524));
if (((!truthy(lit8_55552) || !truthy(get(self, NM(1588), SITE(73525)))) || less(get(L5_55555, NM(65), SITE(73526)), Value(0.25), 0))) {
return undefined;
}
double rel_55556 = ({ Value t110270 = get(K2_55547, NM(1527), SITE(73527)); (num(t110270) - ({ Value t110269 = get(o_55548, NM(370), SITE(73528)); (num(t110269) * num(get(o_55548, NM(296), SITE(73529)))); })); }); Value l_55557 = ({ const Value t110271[] = {Value(((rel_55556 * num(get(self, NM(1588), SITE(73530)))) * num(m3_55551))), Value((-170.0)), Value(170.0)}; call(G.clamp4_264, undefined, t110271, uint32_t(3)); });
if ((std::fabs(num(l_55557)) < 5.0)) {
return undefined;
}
double a2_55558 = ({ double t110273 = Jmin(0.75, num(get(L5_55555, NM(65), SITE(73531)))); (t110273 * num(({ const Value t110272[] = {Value((std::fabs(num(l_55557)) / 24.0)), Value(0.3), Value(1.0)}; call(G.clamp4_264, undefined, t110272, uint32_t(3)); }))); });
for (Walk t110274((less(get(o_55548, NM(370), SITE(73535)), Value(0.0), 1) ? listed({listed({Value((-0.49)), get(K2_55547, NM(1453), SITE(73532)), Value(1.6)})}) : listed({listed({Value(0.49), get(K2_55547, NM(1451), SITE(73533)), Value(2.0)}), listed({Value((-0.49)), get(K2_55547, NM(1453), SITE(73534)), Value(1.4)})}))); t110274.next();) { const Value t110275 = listOf(t110274.now()); Value e_55559 = element(t110275, 0.0); Value col_55560 = element(t110275, 1.0); Value w_55561 = element(t110275, 2.0);
(void)({ const Value t110276 = self; ({ const Value t110277[] = {c2_55553, css12_55554, add(x_55549, Value((({ double t110278 = (num(get(o_55548, NM(370), SITE(73536))) * num(e_55559)); (t110278 * num(get(o_55548, NM(85), SITE(73537)))); }) * num(m3_55551)))), Value((num(y_55550) - (0.72 * num(m3_55551)))), l_55557, col_55560, Value((a2_55558 * (less(e_55559, Value(0.0), 1) ? 0.8 : 1.0))), w_55561}; invoke(t110276, NM(49), SITE(73538), t110277, uint32_t(8)); }); });
}
return undefined;
}
// skin 11048
Value w8040(const Call& c) { Globals& G = *now_; (void)c;     Value K2_56173 = c[0]; Value ribs3_56174 = c[1]; Value k_56175 = c[2]; Value out10_56176 = c[3]; 
{ double i_56177 = 0.0;
for (; ({ double t111235 = i_56177; (t111235 < (num(lengthOf(ribs3_56174, SITE(74115))) - 1.0)); }); (i_56177 = (i_56177 + 1.0))) {
{
const Value t111236 = listOf(element(ribs3_56174, i_56177)); Value xa_56178 = element(t111236, 0.0); Value a2_56179 = element(t111236, 1.0); const Value t111237 = listOf(element(ribs3_56174, (i_56177 + 1.0))); Value xb_56180 = element(t111237, 0.0); Value b_56181 = element(t111237, 1.0);
{ double j_56182 = 0.0;
for (; ({ double t111239 = j_56182; (t111239 < (num(lengthOf(a2_56179, SITE(74116))) - 1.0)); }); (j_56182 = (j_56182 + 1.0))) {
{
Value p_56183 = listed({xa_56178, element(element(a2_56179, j_56182), 1.0), element(element(a2_56179, j_56182), 0.0)}); Value q2_56184 = listed({xb_56180, element(element(b_56181, j_56182), 1.0), element(element(b_56181, j_56182), 0.0)}); Value r4_56185 = listed({xb_56180, element(element(b_56181, (j_56182 + 1.0)), 1.0), element(element(b_56181, (j_56182 + 1.0)), 0.0)}); Value s2_56186 = listed({xa_56178, element(element(a2_56179, (j_56182 + 1.0)), 1.0), element(element(a2_56179, (j_56182 + 1.0)), 0.0)}); Value u_56187 = listed({Value(({ Value t111240 = element(r4_56185, 0.0); (num(t111240) - num(element(p_56183, 0.0))); })), Value(({ Value t111241 = element(r4_56185, 1.0); (num(t111241) - num(element(p_56183, 1.0))); })), Value(({ Value t111242 = element(r4_56185, 2.0); (num(t111242) - num(element(p_56183, 2.0))); }))}); Value v_56188 = listed({Value(({ Value t111243 = element(s2_56186, 0.0); (num(t111243) - num(element(q2_56184, 0.0))); })), Value(({ Value t111244 = element(s2_56186, 1.0); (num(t111244) - num(element(q2_56184, 1.0))); })), Value(({ Value t111245 = element(s2_56186, 2.0); (num(t111245) - num(element(q2_56184, 2.0))); }))});
Value n3_56189 = ({ const Value t111246[] = {listed({Value(({ double t111249 = ({ Value t111247 = element(u_56187, 1.0); (num(t111247) * num(element(v_56188, 2.0))); }); (t111249 - ({ Value t111248 = element(u_56187, 2.0); (num(t111248) * num(element(v_56188, 1.0))); })); })), Value(({ double t111252 = ({ Value t111250 = element(u_56187, 2.0); (num(t111250) * num(element(v_56188, 0.0))); }); (t111252 - ({ Value t111251 = element(u_56187, 0.0); (num(t111251) * num(element(v_56188, 2.0))); })); })), Value(({ double t111255 = ({ Value t111253 = element(u_56187, 0.0); (num(t111253) * num(element(v_56188, 1.0))); }); (t111255 - ({ Value t111254 = element(u_56187, 1.0); (num(t111254) * num(element(v_56188, 0.0))); })); }))})}; call(G.unit_430, undefined, t111246, uint32_t(1)); });
Value m3_56190 = listed({Value(({ double t111257 = (num(({ Value t111256 = element(p_56183, 0.0); add(t111256, element(r4_56185, 0.0)); })) / 2.0); (t111257 - num(element(out10_56176, 0.0))); })), Value(({ double t111259 = (num(({ Value t111258 = element(p_56183, 1.0); add(t111258, element(r4_56185, 1.0)); })) / 2.0); (t111259 - num(element(out10_56176, 1.0))); })), Value((num(({ Value t111260 = element(p_56183, 2.0); add(t111260, element(r4_56185, 2.0)); })) / 2.0))});
if ((({ double t111265 = ({ double t111263 = ({ Value t111261 = element(n3_56189, 0.0); (num(t111261) * num(element(m3_56190, 0.0))); }); (t111263 + ({ Value t111262 = element(n3_56189, 1.0); (num(t111262) * num(element(m3_56190, 1.0))); })); }); (t111265 + ({ Value t111264 = element(n3_56189, 2.0); (num(t111264) * num(element(m3_56190, 2.0))); })); }) < 0.0)) {
(void)(n3_56189 = listed({Value((-num(element(n3_56189, 0.0)))), Value((-num(element(n3_56189, 1.0)))), Value((-num(element(n3_56189, 2.0))))}));
}
(void)({ const Value t111266[] = {K2_56173, listed({p_56183, q2_56184, r4_56185, s2_56186}), k_56175, n3_56189}; call(G.flat_431, undefined, t111266, uint32_t(4)); });
}
} }
}
} }
return undefined;
}
// shell 11351
Value w8089(const Call& c) { Globals& G = *now_; (void)c;     Value s2_56349 = c[0]; 
Value d_56350 = ({ const Value t111663 = G.shells_449; ({ const Value t111664[] = {s2_56349}; invoke(t111663, NM(75), SITE(74211), t111664, uint32_t(1)); }); });
if (!truthy(d_56350)) {
(void)({ const Value t111665 = G.shells_449; ({ const Value t111666[] = {s2_56349, (d_56350 = add(add(TX(89), ({ const Value t111675 = ({ const Value t111673 = ({ Arr* t111667 = array(2); spread(t111667, s2_56349); spread(t111667, ({ const Value t111671 = ({ const Value t111670 = ({ const Value t111668 = s2_56349; ({ const Value t111669[] = {Value(0.0), (truthy(element(element(s2_56349, (num(lengthOf(s2_56349, SITE(74212))) - 1.0)), 0.0)) ? ({ 0.0; undefined; }) : Value((-1.0)))}; invoke(t111668, NM(74), SITE(74213), t111669, uint32_t(2)); }); }); invoke(t111670, NM(59), SITE(74214), nullptr, uint32_t(0)); }); ({ const Value t111672[] = {Value(function(w8090, "", 1, {}, 2))}; invoke(t111671, NM(16), SITE(74215), t111672, uint32_t(1)); }); })); Value{t111667}; }); ({ const Value t111674[] = {Value(function(w8091, "", 1, {}, 2))}; invoke(t111673, NM(16), SITE(74216), t111674, uint32_t(1)); }); }); ({ const Value t111676[] = {TX(69)}; invoke(t111675, NM(17), SITE(74217), t111676, uint32_t(1)); }); })), TX(91)))}; invoke(t111665, NM(76), SITE(74218), t111666, uint32_t(2)); }); });
}
return d_56350;
}
// nose 12531
Value w8176(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56581 = c[0]; 
Value o_56582 = ({ const Value t112729[] = {Value(181.0), Value(73.0), Value(236.0), Value(67.0), Value(14.0), Value(0.0), Value(2.0)}; call(G.pan_447, undefined, t112729, uint32_t(7)); });
(void)({ const Value t112730 = P15_56581; ({ const Value t112731[] = {o_56582, Value(181.0), Value(240.0), listed({listed({Value(0.0), TX(281)}), listed({Value(0.25), TX(120)}), listed({Value(1.0), TX(113)})})}; invoke(t112730, NM(127), SITE(74537), t112731, uint32_t(4)); }); });
(void)({ const Value t112732 = P15_56581; ({ const Value t112733[] = {({ const Value t112734[] = {Value((-72.0)), Value(200.0), Value(72.0), Value(210.0)}; call(G.bx3_445, undefined, t112734, uint32_t(4)); }), TX(165), Value(0.8)}; invoke(t112732, NM(116), SITE(74538), t112733, uint32_t(3)); }); });
(void)({ const Value t112735 = P15_56581; ({ const Value t112736[] = {({ const Value t112737[] = {Value((-73.0)), Value(174.0), Value(73.0), Value(181.0), Value(2.0)}; call(G.bx3_445, undefined, t112737, uint32_t(5)); }), TX(70), Value(0.5)}; invoke(t112735, NM(116), SITE(74539), t112736, uint32_t(3)); }); });
(void)({ const Value t112738[] = {P15_56581, ({ const Value t112739[] = {Value((-26.0)), Value(212.0), Value(26.0), Value(228.0), Value(5.0)}; call(G.bx3_445, undefined, t112739, uint32_t(5)); }), Value(212.0), Value(228.0), Value(1.6)}; call(G.one_488, undefined, t112738, uint32_t(5)); });
(void)f115(P15_56581, listed({Value(116.0), Value(65.0), Value(170.0), Value(60.0), Value(7.0), Value((-1.0)), Value(1.0)}), undefined);
(void)({ const Value t112740 = P15_56581; ({ const Value t112741[] = {({ const Value t112742[] = {Value(90.0), Value(56.0), Value(114.0), Value(64.0), Value(6.0), Value(1.0), Value(0.0)}; call(G.pan_447, undefined, t112742, uint32_t(7)); }), Value(90.0), Value(114.0), listed({listed({Value(0.0), TX(113), Value(0.1)}), listed({Value(1.0), TX(113), Value(0.4)})})}; invoke(t112740, NM(127), SITE(74540), t112741, uint32_t(4)); }); });
(void)f97(P15_56581, ({ const Value t112743[] = {listed({Value(46.0), Value(72.0), Value(3.0)}), listed({Value(68.0), Value(72.0), Value(3.0)}), listed({Value(70.0), Value(86.0), Value(5.0)}), listed({Value(48.0), Value(86.0), Value(3.0)})}; call(G.pp_444, undefined, t112743, uint32_t(4)); }), Value(72.0), Value(86.0), Value(57.0), Value(79.0), 5.0, undefined);
(void)({ const Value t112744 = P15_56581; ({ const Value t112745[] = {TX(143), ({ const Value t112746[] = {Value(62.0), Value(55.0), Value(71.0), Value(60.0), Value(1.4)}; call(G.bx3_445, undefined, t112746, uint32_t(5)); })}; invoke(t112744, NM(133), SITE(74541), t112745, uint32_t(2)); }); });
(void)({ const Value t112747[] = {P15_56581, ({ const Value t112748[] = {Value(74.0), Value(34.0), Value(82.0), Value(36.0), Value(2.0)}; call(G.pan_447, undefined, t112748, uint32_t(5)); }), Value(74.0), Value(82.0)}; call(G.hole_470, undefined, t112747, uint32_t(4)); });
(void)({ const Value t112749[] = {P15_56581, Value(34.0), Value(53.0), TX(129), Value(73.0), Value(64.0)}; call(G.bump_7286, undefined, t112749, uint32_t(6)); });
(void)({ const Value t112750 = P15_56581; ({ const Value t112751[] = {Value(0.0), Value(60.0), Value(33.0), Value(16.5)}; invoke(t112750, NM(136), SITE(74542), t112751, uint32_t(4)); }); });
(void)({ const Value t112752 = P15_56581; ({ const Value t112753[] = {({ const Value t112754[] = {Value((-15.8)), Value(52.4), Value(15.8), Value(67.6), Value(1.0)}; call(G.bx3_445, undefined, t112754, uint32_t(5)); }), G.KEI_464}; invoke(t112752, NM(116), SITE(74543), t112753, uint32_t(2)); }); });
return undefined;
}
// face 13208
Value w8227(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56685 = c[0]; 
(void)({ const Value t113568 = P15_56685; ({ const Value t113569[] = {({ const Value t113570[] = {Value((-122.0)), Value(94.0), Value(122.0), Value(104.0)}; call(G.bx3_445, undefined, t113570, uint32_t(4)); }), TX(165), Value(0.9)}; invoke(t113568, NM(116), SITE(74777), t113569, uint32_t(3)); }); });
return undefined;
}
// leg 14934
Value w8356(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56999 = c[0]; Value h4_57000 = c[1]; Value k_57001 = c[2]; Value f3_57002 = c[3]; Value col_57003 = c[4]; Value t115261 = c[5]; if (t115261.undef()) t115261 = Value(15.0); Value w_57004 = t115261; Value t115262 = c[6]; if (t115262.undef()) t115262 = listed({Value(26.0), Value(24.0), Value(23.0)}); Value shoe_57005 = t115262; 
if (truthy(({ const Value t115263 = P15_56999; invoke(t115263, NM(200), SITE(75295), nullptr, uint32_t(0)); }))) {
return undefined;
}
(void)({ const Value t115264 = P15_56999; ({ const Value t115265[] = {glue({TX(89), element(f3_57002, 0.0), TX(1), add(element(f3_57002, 1.0), Value(5.0)), TX(69), element(k_57001, 0.0), TX(1), element(k_57001, 1.0)}), Value((num(w_57004) * 0.82)), col_57003, Value(1.0)}; invoke(t115264, NM(128), SITE(75296), t115265, uint32_t(4)); }); });
(void)({ const Value t115266 = P15_56999; ({ const Value t115267[] = {glue({TX(89), element(h4_57000, 0.0), TX(1), element(h4_57000, 1.0), TX(69), element(k_57001, 0.0), TX(1), element(k_57001, 1.0)}), w_57004, col_57003, Value(1.0)}; invoke(t115266, NM(128), SITE(75297), t115267, uint32_t(4)); }); });
(void)({ const Value t115268 = P15_56999; ({ const Value t115269[] = {glue({TX(89), ({ Value t115270 = element(f3_57002, 0.0); add(t115270, Value((num(w_57004) * 0.2))); }), TX(1), add(element(f3_57002, 1.0), Value(6.0)), TX(69), ({ Value t115271 = element(k_57001, 0.0); add(t115271, Value((num(w_57004) * 0.22))); }), TX(1), element(k_57001, 1.0), TX(69), ({ Value t115272 = element(h4_57000, 0.0); add(t115272, Value((num(w_57004) * 0.2))); }), TX(1), add(element(h4_57000, 1.0), Value(2.0))}), Value((num(w_57004) * 0.3)), TX(70), Value(0.22)}; invoke(t115268, NM(128), SITE(75298), t115269, uint32_t(4)); }); });
(void)({ const Value t115273 = P15_56999; ({ const Value t115274[] = {({ const Value t115275[] = {Value((num(element(f3_57002, 0.0)) - 5.0)), Value((num(element(f3_57002, 1.0)) - 4.0)), add(element(f3_57002, 0.0), Value(6.0)), add(element(f3_57002, 1.0), Value(7.0)), Value(3.4)}; call(G.bx3_445, undefined, t115275, uint32_t(5)); }), shoe_57005}; invoke(t115273, NM(129), SITE(75299), t115274, uint32_t(2)); }); });
return undefined;
}
// back 15482
Value w8387(const Call& c) { Globals& G = *now_; (void)c;     Value P15_57124 = c[0]; 
(void)({ const Value t116031[] = {P15_57124, ({ const Value t116032[] = {Value(108.0), Value(62.0), Value(146.0), Value(46.0), Value(12.0), Value((-1.0)), Value(2.0)}; call(G.pan_447, undefined, t116032, uint32_t(7)); }), Value(108.0), Value(148.0), Value(2.4)}; call(G.one_488, undefined, t116031, uint32_t(5)); });
(void)({ const Value t116033 = P15_57124; ({ const Value t116034[] = {({ const Value t116035[] = {Value(74.0), Value(84.0), Value(82.0), Value(82.0), Value(4.0)}; call(G.pan_447, undefined, t116035, uint32_t(5)); }), listed({Value(28.0), Value(31.0), Value(34.0)})}; invoke(t116033, NM(116), SITE(75619), t116034, uint32_t(2)); }); });
(void)({ const Value t116036[] = {P15_57124, TX(60), ({ const Value t116037[] = {Value(38.0), Value(75.0), Value(82.0), Value(81.0), Value(3.0)}; call(G.bx3_445, undefined, t116037, uint32_t(5)); })}; call(G.strip_564, undefined, t116036, uint32_t(3)); });
(void)({ const Value t116038[] = {P15_57124, TX(143), ({ const Value t116039[] = {Value(82.4), Value(70.0), Value(90.0), Value(75.4), Value(2.0)}; call(G.bx3_445, undefined, t116039, uint32_t(5)); })}; call(G.strip_564, undefined, t116038, uint32_t(3)); });
(void)({ const Value t116040 = P15_57124; ({ const Value t116041[] = {TX(287), ({ const Value t116042[] = {Value((-20.0)), Value(77.0), Value(20.0), Value(79.6), Value(1.2)}; call(G.bx3_445, undefined, t116042, uint32_t(5)); })}; invoke(t116040, NM(133), SITE(75620), t116041, uint32_t(2)); }); });
(void)({ const Value t116043[] = {P15_57124, Value(25.0), Value(48.0), TX(129), Value(90.0), Value(80.0), Value(1.0)}; call(G.bump_7286, undefined, t116043, uint32_t(7)); });
(void)({ const Value t116044 = P15_57124; ({ const Value t116045[] = {({ const Value t116046[] = {Value(50.0), Value(50.0), Value(70.0), Value(56.0), Value(6.0)}; call(G.pan_447, undefined, t116046, uint32_t(5)); }), Value(0.7), TX(123), Value(0.7)}; invoke(t116044, NM(117), SITE(75621), t116045, uint32_t(4)); }); });
(void)({ const Value t116047 = P15_57124; ({ const Value t116048[] = {({ const Value t116049[] = {Value((-14.0)), Value(58.0), Value(14.0), Value(62.0), Value(2.0)}; call(G.bx3_445, undefined, t116049, uint32_t(5)); }), TX(165)}; invoke(t116047, NM(116), SITE(75622), t116048, uint32_t(2)); }); });
(void)({ const Value t116050 = P15_57124; ({ const Value t116051[] = {({ const Value t116052[] = {Value(58.0), Value(34.0), Value(74.0), Value(38.0), Value(1.0)}; call(G.bx3_445, undefined, t116052, uint32_t(5)); }), TX(118), Value(0.6)}; invoke(t116050, NM(129), SITE(75623), t116051, uint32_t(3)); }); });
(void)({ const Value t116053 = P15_57124; ({ const Value t116054[] = {TX(144), ({ const Value t116055[] = {Value(60.0), Value(34.6), Value(72.0), Value(37.4), Value(1.0)}; call(G.bx3_445, undefined, t116055, uint32_t(5)); })}; invoke(t116053, NM(133), SITE(75624), t116054, uint32_t(2)); }); });
return undefined;
}
// face 15748
Value w8413(const Call& c) { Globals& G = *now_; (void)c;     Value P15_57179 = c[0]; 
(void)({ const Value t116270 = P15_57179; ({ const Value t116271[] = {({ const Value t116272[] = {Value((-108.0)), Value(120.0), Value(108.0), Value(136.0)}; call(G.bx3_445, undefined, t116272, uint32_t(4)); }), TX(165), Value(0.9)}; invoke(t116270, NM(116), SITE(75684), t116271, uint32_t(3)); }); });
return undefined;
}
// front 16518
Value w8478(const Call& c) { Globals& G = *now_; (void)c;     Value P15_57348 = c[0]; 
Value B14_57349 = ({ const Value t117326[] = {G.S22_584, TX(7382)}; call(G.hull_578, undefined, t117326, uint32_t(2)); });
(void)({ const Value t117327 = P15_57348; ({ const Value t117328[] = {Value(83.6), Value(33.6), Value(23.5)}; invoke(t117327, NM(150), SITE(76019), t117328, uint32_t(3)); }); });
(void)({ const Value t117329 = P15_57348; ({ const Value t117330[] = {({ const Value t117331[] = {TX(7383)}; call(G.m_577, undefined, t117331, uint32_t(1)); }), TX(70)}; invoke(t117329, NM(116), SITE(76020), t117330, uint32_t(2)); }); });
(void)({ const Value t117332 = P15_57348; ({ const Value t117333[] = {B14_57349}; invoke(t117332, NM(116), SITE(76021), t117333, uint32_t(1)); }); });
(void)({ const Value t117334[] = {P15_57348, B14_57349, Value(193.7), Value(121.3), Value(14.0), Value(58.0)}; call(G.round3_581, undefined, t117334, uint32_t(6)); });
(void)({ const Value t117335 = P15_57348; ({ const Value t117336[] = {({ const Value t117337[] = {TX(7384)}; call(G.m_577, undefined, t117337, uint32_t(1)); }), TX(70)}; invoke(t117335, NM(116), SITE(76022), t117336, uint32_t(2)); }); });
(void)({ const Value t117338 = P15_57348; ({ const Value t117339[] = {({ const Value t117340[] = {TX(7385)}; call(G.m_577, undefined, t117340, uint32_t(1)); }), Value(81.0), Value(117.0), listed({listed({Value(0.0), TX(273)}), listed({Value(1.0), listed({Value(66.0), Value(82.0), Value(92.0)})})})}; invoke(t117338, NM(127), SITE(76023), t117339, uint32_t(4)); }); });
(void)({ const Value t117341 = P15_57348; ({ const Value t117342[] = {({ const Value t117343[] = {TX(7386)}; call(G.s_576, undefined, t117343, uint32_t(1)); }), Value(0.35), TX(123), Value(0.4)}; invoke(t117341, NM(128), SITE(76024), t117342, uint32_t(4)); }); });
Value K2_57350 = ({ const Value t117344[] = {TX(7387)}; call(G.m_577, undefined, t117344, uint32_t(1)); });
(void)({ const Value t117345 = P15_57348; ({ const Value t117346[] = {K2_57350, Value(55.0), Value(82.0), listed({listed({Value(0.0), TX(281), Value(0.22)}), listed({Value(0.35), TX(113), Value(0.05)}), listed({Value(1.0), TX(113), Value(0.42)})})}; invoke(t117345, NM(127), SITE(76025), t117346, uint32_t(4)); }); });
(void)({ const Value t117347 = P15_57348; ({ const Value t117348[] = {({ const Value t117349[] = {TX(7388)}; call(G.s_576, undefined, t117349, uint32_t(1)); }), Value(62.0), Value(83.0), listed({listed({Value(0.0), TX(113), Value(0.0)}), listed({Value(0.6), TX(113), Value(0.22)}), listed({Value(1.0), TX(113), Value(0.55)})})}; invoke(t117347, NM(135), SITE(76026), t117348, uint32_t(4)); }); });
(void)({ const Value t117350 = P15_57348; ({ const Value t117351[] = {({ const Value t117352[] = {TX(7389)}; call(G.s_576, undefined, t117352, uint32_t(1)); }), Value(0.35), TX(123), Value(0.7)}; invoke(t117350, NM(128), SITE(76027), t117351, uint32_t(4)); }); });
(void)({ const Value t117353 = P15_57348; ({ const Value t117354[] = {({ const Value t117355[] = {TX(7390)}; call(G.s_576, undefined, t117355, uint32_t(1)); }), Value(62.0), Value(81.0), listed({listed({Value(0.0), TX(281), Value(0.0)}), listed({Value(0.6), TX(281), Value(0.28)}), listed({Value(1.0), TX(281), Value(0.05)})})}; invoke(t117353, NM(135), SITE(76028), t117354, uint32_t(4)); }); });
(void)({ const Value t117356 = P15_57348; ({ const Value t117357[] = {({ const Value t117358[] = {TX(7391)}; call(G.s_576, undefined, t117358, uint32_t(1)); }), Value(0.5), TX(123), Value(0.85)}; invoke(t117356, NM(117), SITE(76029), t117357, uint32_t(4)); }); });
(void)({ const Value t117359 = P15_57348; ({ const Value t117360[] = {({ const Value t117361[] = {TX(7392)}; call(G.s_576, undefined, t117361, uint32_t(1)); }), TX(70)}; invoke(t117359, NM(129), SITE(76030), t117360, uint32_t(2)); }); });
(void)({ const Value t117362 = P15_57348; ({ const Value t117363[] = {({ const Value t117364[] = {TX(7393)}; call(G.s_576, undefined, t117364, uint32_t(1)); }), TX(70), Value(0.9)}; invoke(t117362, NM(129), SITE(76031), t117363, uint32_t(3)); }); });
Value L5_57351 = ({ const Value t117365[] = {TX(7394)}; call(G.s_576, undefined, t117365, uint32_t(1)); });
(void)({ const Value t117366 = P15_57348; ({ const Value t117367[] = {L5_57351, listed({Value(26.0), Value(31.0), Value(36.0)})}; invoke(t117366, NM(129), SITE(76032), t117367, uint32_t(2)); }); });
(void)({ const Value t117368 = P15_57348; ({ const Value t117369[] = {L5_57351, Value(0.4), TX(123), Value(0.9)}; invoke(t117368, NM(128), SITE(76033), t117369, uint32_t(4)); }); });
(void)({ const Value t117370 = P15_57348; ({ const Value t117371[] = {L5_57351, Value(53.0), Value(78.0), listed({listed({Value(0.0), listed({Value(90.0), Value(100.0), Value(108.0)}), Value(0.5)}), listed({Value(0.35), listed({Value(90.0), Value(100.0), Value(108.0)}), Value(0.0)}), listed({Value(1.0), listed({Value(90.0), Value(100.0), Value(108.0)}), Value(0.2)})})}; invoke(t117370, NM(135), SITE(76034), t117371, uint32_t(4)); }); });
(void)({ const Value t117372 = P15_57348; ({ const Value t117373[] = {TX(117), ({ const Value t117374[] = {Value(72.4), Value(60.4), Value(3.5)}; call(G.ring_579, undefined, t117374, uint32_t(3)); }), listed({Value(122.0), Value(132.0), Value(138.0)})}; invoke(t117372, NM(133), SITE(76035), t117373, uint32_t(3)); }); });
(void)({ const Value t117375 = P15_57348; ({ const Value t117376[] = {({ const Value t117377[] = {Value(72.4), Value(60.4), Value(1.8)}; call(G.ring_579, undefined, t117377, uint32_t(3)); }), Value(0.35), listed({Value(70.0), Value(78.0), Value(84.0)}), Value(0.9)}; invoke(t117375, NM(128), SITE(76036), t117376, uint32_t(4)); }); });
(void)({ const Value t117378 = P15_57348; ({ const Value t117379[] = {TX(7020), ({ const Value t117380[] = {TX(7395)}; call(G.s_576, undefined, t117380, uint32_t(1)); }), listed({Value(150.0), Value(158.0), Value(163.0)})}; invoke(t117378, NM(133), SITE(76037), t117379, uint32_t(3)); }); });
{ double y_57353 = 67.6;
for (; (y_57353 < 76.4); (void)(y_57353 = (y_57353 + 1.45))) {
(void)({ const Value t117382 = P15_57348; ({ const Value t117383[] = {glue({TX(7396), Value(y_57353), TX(7397), Value(y_57353)}), Value(0.3), listed({Value(30.0), Value(35.0), Value(39.0)}), Value(0.9)}; invoke(t117382, NM(128), SITE(76038), t117383, uint32_t(4)); }); });
} }
(void)({ const Value t117384 = P15_57348; ({ const Value t117385[] = {TX(143), ({ const Value t117386[] = {TX(7398)}; call(G.s_576, undefined, t117386, uint32_t(1)); }), listed({Value(150.0), Value(122.0), Value(92.0)})}; invoke(t117384, NM(133), SITE(76039), t117385, uint32_t(3)); }); });
(void)({ const Value t117387[] = {P15_57348, B14_57349, Value(44.0), Value(54.0), TX(113), Value(0.2)}; call(G.band2_582, undefined, t117387, uint32_t(6)); });
(void)({ const Value t117388[] = {P15_57348, B14_57349, Value(18.0), Value(30.0), TX(113), Value(0.16)}; call(G.band2_582, undefined, t117388, uint32_t(6)); });
(void)({ const Value t117389 = P15_57348; ({ const Value t117390[] = {({ const Value t117391[] = {TX(7399)}; call(G.s_576, undefined, t117391, uint32_t(1)); }), Value(0.35), TX(123), Value(0.32)}; invoke(t117389, NM(117), SITE(76040), t117390, uint32_t(4)); }); });
Value M7_57352 = ({ const Value t117392[] = {TX(7400)}; call(G.m_577, undefined, t117392, uint32_t(1)); });
(void)({ const Value t117393 = P15_57348; ({ const Value t117394[] = {M7_57352, TX(70)}; invoke(t117393, NM(116), SITE(76041), t117394, uint32_t(2)); }); });
(void)({ const Value t117395 = P15_57348; ({ const Value t117396[] = {M7_57352, Value(0.5), TX(123), Value(0.8)}; invoke(t117395, NM(117), SITE(76042), t117396, uint32_t(4)); }); });
(void)({ const Value t117397 = P15_57348; ({ const Value t117398[] = {({ const Value t117399[] = {TX(7401)}; call(G.s_576, undefined, t117399, uint32_t(1)); }), Value(30.0), Value(43.0), listed({listed({Value(0.0), listed({Value(44.0), Value(49.0), Value(53.0)})}), listed({Value(1.0), listed({Value(20.0), Value(23.0), Value(26.0)})})})}; invoke(t117397, NM(135), SITE(76043), t117398, uint32_t(4)); }); });
{ double x_57354 = 32.0;
for (; (x_57354 < 70.0); (void)(x_57354 = (x_57354 + 2.4))) {
(void)({ const Value t117401 = P15_57348; ({ const Value t117402[] = {glue({TX(89), Value(x_57354), TX(7402), Value(x_57354), TX(7403)}), Value(0.25), TX(70), Value(0.7)}; invoke(t117401, NM(128), SITE(76044), t117402, uint32_t(4)); }); });
} }
(void)({ const Value t117403 = P15_57348; ({ const Value t117404[] = {({ const Value t117405[] = {TX(7404)}; call(G.m_577, undefined, t117405, uint32_t(1)); }), listed({Value(24.0), Value(27.0), Value(30.0)})}; invoke(t117403, NM(116), SITE(76045), t117404, uint32_t(2)); }); });
(void)({ const Value t117406 = P15_57348; ({ const Value t117407[] = {({ const Value t117408[] = {TX(7405)}; call(G.s_576, undefined, t117408, uint32_t(1)); }), Value(1.7), listed({Value(46.0), Value(51.0), Value(55.0)}), Value(1.0)}; invoke(t117406, NM(128), SITE(76046), t117407, uint32_t(4)); }); });
(void)({ const Value t117409 = P15_57348; ({ const Value t117410[] = {({ const Value t117411[] = {TX(7406)}; call(G.s_576, undefined, t117411, uint32_t(1)); }), Value(0.45), listed({Value(128.0), Value(136.0), Value(141.0)}), Value(0.7)}; invoke(t117409, NM(128), SITE(76047), t117410, uint32_t(4)); }); });
(void)({ const Value t117412 = P15_57348; ({ const Value t117413[] = {Value(0.0), Value(30.6), Value(36.0), Value(11.0)}; invoke(t117412, NM(136), SITE(76048), t117413, uint32_t(4)); }); });
(void)({ const Value t117414 = P15_57348; ({ const Value t117415[] = {({ const Value t117416[] = {TX(7407)}; call(G.s_576, undefined, t117416, uint32_t(1)); }), Value(0.35), TX(123), Value(0.4)}; invoke(t117414, NM(128), SITE(76049), t117415, uint32_t(4)); }); });
return undefined;
}
// lamp 19595
Value w8555(const Call& c) { Globals& G = *now_; (void)c;     Value f3_57895 = c[0]; Value dim15_57896 = c[1]; 
double up6_57897 = ({ double t121355 = std::sin(({ Value t121354 = ({ const Value t121353[] = {add(f3_57895, Value(38.0)), Value(0.0), Value(90.0)}; call(G.clamp5_610, undefined, t121353, uint32_t(3)); }); (num(t121354) * G.RAD_609); })); (t121355 / std::sin((48.0 * G.RAD_609))); }); Value seen4_57898 = ({ const Value t121356[] = {Value((2.0 * num(f3_57895)))}; call(G.round4_615, undefined, t121356, uint32_t(1)); }); double coat3_57899 = ({ double t121359 = (0.05 + (0.15 * num(({ const Value t121357[] = {Value(5.0), Value(14.0), f3_57895}; call(G.soft2_611, undefined, t121357, uint32_t(3)); })))); (t121359 + (0.3 * Jpow(std::sin(({ double t121358 = Jmax(0.0, (num(f3_57895) - 3.0)); (t121358 * G.RAD_609); })), 2.0))); });
return listed({({ const Value t121360[] = {Value(({ double t121362 = (coat3_57899 * num(seen4_57898)); (t121362 + (0.08 * num(({ const Value t121361[] = {Value(20.0), Value(70.0), f3_57895}; call(G.soft2_611, undefined, t121361, uint32_t(3)); })))); })), Value(0.0), Value(0.7)}; call(G.clamp5_610, undefined, t121360, uint32_t(3)); }), ({ const Value t121363[] = {Value(({ double t121367 = ((up6_57897 < 1.0) ? (((1.0 - up6_57897) * 0.82) * num(dim15_57896)) : 0.0); (t121367 + ({ double t121366 = (0.1 * (1.0 - num(({ const Value t121364[] = {Value(0.03), Value(0.3), seen4_57898}; call(G.soft2_611, undefined, t121364, uint32_t(3)); })))); (t121366 * num(({ const Value t121365[] = {Value((-24.0)), Value((-4.0)), f3_57895}; call(G.soft2_611, undefined, t121365, uint32_t(3)); }))); })); })), Value(0.0), Value(0.85)}; call(G.clamp5_610, undefined, t121363, uint32_t(3)); })});
}
// sitting 19991
Value w8594(const Call& c) { Globals& G = *now_; (void)c;     Value S44_58012 = c[0]; 
return f185(({ const Value t121582[] = {S44_58012}; call(G.seatOf_655, undefined, t121582, uint32_t(1)); }));
}
// function 23376
Value w8637(const Call& c) { (void)c;   const Value q2_58118 = c.fn->held_()[0];  Value b_58125 = c[0]; Value i_58126 = c[1]; 
return Value(({ const double t121865 = Jpow(({ double t121864 = ({ Value t121862 = get(b_58125, NM(7), SITE(77732)); (num(t121862) - num(get(element(q2_58118, i_58126), NM(7), SITE(77733)))); }); Jhypot(t121864, ({ Value t121863 = get(b_58125, NM(8), SITE(77734)); (num(t121863) - num(get(element(q2_58118, i_58126), NM(8), SITE(77735)))); })); }), 0.7); truthy(t121865) ? t121865 : 0.000001; }));
}
// function 26706
Value w8773(const Call& c) { Globals& G = *now_; (void)c;   const Value P15_58644 = c.fn->held_()[0];   
Value b_58645 = ({ const Value t124978[] = {TX(8703)}; call(G.shut_739, undefined, t124978, uint32_t(1)); });
(void)({ const Value t124979 = P15_58644; ({ const Value t124980[] = {b_58645, Value((-30.0)), Value((-16.0)), listed({listed({Value(0.0), TX(281)}), listed({Value(0.6), TX(120)}), listed({Value(1.0), TX(113)})})}; invoke(t124979, NM(127), SITE(78848), t124980, uint32_t(4)); }); });
(void)({ const Value t124981 = P15_58644; ({ const Value t124982[] = {({ const Value t124983[] = {TX(8704)}; call(G.run2_740, undefined, t124983, uint32_t(1)); }), Value(0.5), TX(123), Value(0.7)}; invoke(t124981, NM(117), SITE(78849), t124982, uint32_t(4)); }); });
(void)({ const Value t124984 = P15_58644; ({ const Value t124985[] = {({ const Value t124986[] = {TX(8705)}; call(G.run2_740, undefined, t124986, uint32_t(1)); }), Value(0.4), TX(123), Value(0.5)}; invoke(t124984, NM(117), SITE(78850), t124985, uint32_t(4)); }); });
(void)({ const Value t124987 = P15_58644; ({ const Value t124988[] = {({ const Value t124989[] = {TX(8706)}; call(G.run2_740, undefined, t124989, uint32_t(1)); }), Value(0.4), TX(123), Value(0.4)}; invoke(t124987, NM(117), SITE(78851), t124988, uint32_t(4)); }); });
(void)({ const Value t124990 = P15_58644; ({ const Value t124991[] = {({ const Value t124992[] = {TX(8707)}; call(G.run2_740, undefined, t124992, uint32_t(1)); }), Value(0.4), TX(123), Value(0.4)}; invoke(t124990, NM(117), SITE(78852), t124991, uint32_t(4)); }); });
return undefined;
}
// function 28171
Value w8848(const Call& c) { Globals& G = *now_; (void)c;   const double x_58945 = num(c.fn->held_()[0]); const double r4_58947 = num(c.fn->held_()[1]); const double y2_58946 = num(c.fn->held_()[2]); const double q2_58948 = num(c.fn->held_()[3]);  Value i_58949 = c[0]; 
return glue({({ const Value t126896[] = {Value((x_58945 + (r4_58947 * std::cos(((num(i_58949) * M_PI) / 3.0)))))}; call(G.R2_778, undefined, t126896, uint32_t(1)); }), TX(1), ({ const Value t126897[] = {Value((y2_58946 + ((r4_58947 * q2_58948) * std::sin(((num(i_58949) * M_PI) / 3.0)))))}; call(G.R2_778, undefined, t126897, uint32_t(1)); })});
}
// bonnet 30077
Value w8950(const Call& c) { (void)c;     Value P15_59501 = c[0]; 
Value d_59502 = TX(9638);
(void)({ const Value t130029 = P15_59501; ({ const Value t130030[] = {d_59502, Value((-31.0)), Value((-14.0)), listed({listed({Value(0.0), TX(281)}), listed({Value(0.7), TX(120)}), listed({Value(1.0), TX(113)})})}; invoke(t130029, NM(127), SITE(80776), t130030, uint32_t(4)); }); });
(void)({ const Value t130031 = P15_59501; ({ const Value t130032[] = {TX(9639), Value(0.4), TX(123), Value(0.4)}; invoke(t130031, NM(117), SITE(80777), t130032, uint32_t(4)); }); });
(void)({ const Value t130033 = P15_59501; ({ const Value t130034[] = {TX(9640), Value(0.4), TX(123), Value(0.4)}; invoke(t130033, NM(117), SITE(80778), t130034, uint32_t(4)); }); });
return undefined;
}
// dark 31515
Value w9005(const Call& c) { Globals& G = *now_; (void)c;     Value P15_59818 = c[0]; Value list5_59819 = c[1]; 
for (Walk t132501(list5_59819); t132501.next();) { const Value t132502 = listOf(t132501.now()); Value x_59820 = element(t132502, 1.0); Value y_59821 = element(t132502, 2.0); Value w_59822 = element(t132502, 3.0); Value h4_59823 = element(t132502, 4.0); Value c2_59824 = element(t132502, 5.0);
{
Value d_59825 = ({ const Value t132503[] = {x_59820, y_59821, w_59822, h4_59823}; call(G.form_867, undefined, t132503, uint32_t(4)); });
(void)({ const Value t132504 = P15_59818; ({ const Value t132505[] = {d_59825, element(G.GLASS2_865, c2_59824)}; invoke(t132504, NM(116), SITE(81739), t132505, uint32_t(2)); }); });
(void)({ const Value t132506 = P15_59818; ({ const Value t132507[] = {d_59825, Value((num(y_59821) - (num(h4_59823) / 2.0))), add(y_59821, Value((num(h4_59823) / 2.0))), listed({listed({Value(0.0), TX(92), Value(0.0)}), listed({Value(0.55), TX(92), Value(0.02)}), listed({Value(1.0), TX(92), Value(0.13)})})}; invoke(t132506, NM(127), SITE(81740), t132507, uint32_t(4)); }); });
(void)({ const Value t132508 = P15_59818; ({ const Value t132509[] = {d_59825, Value(0.16), TX(70), Value(0.9)}; invoke(t132508, NM(117), SITE(81741), t132509, uint32_t(4)); }); });
}
}
return undefined;
}
// bonnet 31955
Value w9026(const Call& c) { (void)c;     Value P15_59967 = c[0]; 
Value N8_59968 = TX(10276);
(void)({ const Value t133184 = P15_59967; ({ const Value t133185[] = {N8_59968, Value((-21.0)), Value((-9.0)), listed({listed({Value(0.0), TX(281)}), listed({Value(0.55), TX(120)}), listed({Value(1.0), TX(113)})})}; invoke(t133184, NM(127), SITE(82010), t133185, uint32_t(4)); }); });
(void)({ const Value t133186 = P15_59967; ({ const Value t133187[] = {TX(10277), Value(0.4), TX(123), Value(0.6)}; invoke(t133186, NM(117), SITE(82011), t133187, uint32_t(4)); }); });
Value H7_59969 = TX(10278);
(void)({ const Value t133188 = P15_59967; ({ const Value t133189[] = {H7_59969, Value((-18.0)), Value((-7.8)), listed({listed({Value(0.0), TX(120)}), listed({Value(0.6), TX(120)}), listed({Value(1.0), TX(113)})})}; invoke(t133188, NM(127), SITE(82012), t133189, uint32_t(4)); }); });
(void)({ const Value t133190 = P15_59967; ({ const Value t133191[] = {TX(10279), Value(0.35), TX(123), Value(0.4)}; invoke(t133190, NM(117), SITE(82013), t133191, uint32_t(4)); }); });
(void)({ const Value t133192 = P15_59967; ({ const Value t133193[] = {TX(10280), listed({Value(24.0), Value(27.0), Value(29.0)})}; invoke(t133192, NM(116), SITE(82014), t133193, uint32_t(2)); }); });
{ double x_59970 = 16.0;
for (; (x_59970 < 37.0); (void)(x_59970 = (x_59970 + 1.6))) {
(void)({ const Value t133195 = P15_59967; ({ const Value t133196[] = {glue({TX(89), Value(x_59970), TX(10281), Value((26.0 + ((x_59970 - 26.0) * 0.8))), TX(10282)}), Value(0.3), listed({Value(76.0), Value(82.0), Value(86.0)}), Value(0.5)}; invoke(t133195, NM(117), SITE(82015), t133196, uint32_t(4)); }); });
} }
(void)({ const Value t133197 = P15_59967; ({ const Value t133198[] = {TX(10283), TX(70), Value(0.85)}; invoke(t133197, NM(116), SITE(82016), t133198, uint32_t(3)); }); });
return undefined;
}
// draw 35216
Value w9162(const Call& c) { Globals& G = *now_; (void)c;     Value P15_60905 = c[0]; Value L5_60906 = c[1]; Value X_60907 = c[2]; 
(void)({ const Value t139227[] = {P15_60905, L5_60906, X_60907, made(SHAPE(1486), {Value(0.8), Value(0.72), Value(8.0), Value(16.0), Value(6.0), Value(0.6), Value(0.36), Value(0.5), Value(3.0), Value(0.07)})}; call(G.plain_938, undefined, t139227, uint32_t(4)); });
return undefined;
}
// draw 35428
Value w9188(const Call& c) { Globals& G = *now_; (void)c;     Value P15_61051 = c[0]; Value L5_61052 = c[1]; Value X_61053 = c[2]; 
const Value t139574 = listOf(({ const Value t139573[] = {P15_61051, L5_61052, X_61053, made(SHAPE(1479), {Value(0.84), Value(0.62), Value(9.0), Value(16.0), Value(6.0)})}; call(G.gap_926, undefined, t139573, uint32_t(4)); })); Value x_61054 = element(t139574, 0.0); Value y_61055 = element(t139574, 1.0);
(void)({ const Value t139575[] = {P15_61051, ({ const Value t139576[] = {Value((num(x_61054) * 0.92)), Value(0.0), Value((num(x_61054) * 0.52)), Value((num(y_61055) - 2.0)), Value(4.0)}; call(G.between_937, undefined, t139576, uint32_t(5)); }), Value(0.0), y_61055, Value(0.08)}; call(G.raise_929, undefined, t139575, uint32_t(5)); });
(void)({ const Value t139577[] = {P15_61051, ({ const Value t139578[] = {Value((num(x_61054) * 0.92)), Value(0.0), Value((num(x_61054) * 0.52)), Value((num(y_61055) - 2.0)), Value(4.0)}; call(G.two3_935, undefined, t139578, uint32_t(5)); }), Value(0.34), Value(1.6)}; call(G.fold_928, undefined, t139577, uint32_t(4)); });
(void)({ const Value t139579[] = {P15_61051, Value((num(x_61054) * 1.18)), Value((num(x_61054) * 1.3)), Value(0.0), add(L5_61052, Value(20.0)), Value(3.0), Value(26.0), made(SHAPE(1475), {Value(3.0)})}; call(G.wing2_924, undefined, t139579, uint32_t(8)); });
for (Walk t139580(listed({Value((-1.0)), Value(1.0)})); t139580.next();) { Value s2_61056 = t139580.now();
{
Value w_61057 = ({ const Value t139581[] = {Value((num(L5_61052) * 0.3))}; call(X_61053, undefined, t139581, uint32_t(1)); });
(void)({ const Value t139582[] = {P15_61051, listed({listed({Value(((num(s2_61056) * num(w_61057)) * 0.33)), Value((num(L5_61052) * 0.25))}), listed({Value(((num(s2_61056) * num(w_61057)) * 0.45)), Value((num(L5_61052) * 0.24))}), listed({Value(((num(s2_61056) * num(w_61057)) * 0.44)), Value((num(L5_61052) * 0.35))}), listed({Value(((num(s2_61056) * num(w_61057)) * 0.37)), Value((num(L5_61052) * 0.43))}), listed({Value(((num(s2_61056) * num(w_61057)) * 0.29)), Value((num(L5_61052) * 0.44))})}), made(SHAPE(1484), {Value(1.0), Value(2.0)})}; call(G.hole3_930, undefined, t139582, uint32_t(3)); });
}
}
return undefined;
}
// draw 35497
Value w9199(const Call& c) { Globals& G = *now_; (void)c;     Value P15_61100 = c[0]; Value L5_61101 = c[1]; Value X_61102 = c[2]; 
const Value t139686 = listOf(({ const Value t139685[] = {P15_61100, L5_61101, X_61102, made(SHAPE(1479), {Value(0.8), Value(0.46), Value(13.0), Value(22.0), Value(8.0)})}; call(G.gap_926, undefined, t139685, uint32_t(4)); })); Value x_61103 = element(t139686, 0.0); Value y_61104 = element(t139686, 1.0);
(void)({ const Value t139687[] = {P15_61100, ({ const Value t139688[] = {Value((num(x_61103) * 0.52)), Value(0.0), Value((num(x_61103) * 0.42)), Value((num(y_61104) - 3.0)), Value(4.0)}; call(G.between_937, undefined, t139688, uint32_t(5)); }), Value(0.0), y_61104, Value(0.1)}; call(G.raise_929, undefined, t139687, uint32_t(5)); });
(void)({ const Value t139689[] = {P15_61100, ({ const Value t139690[] = {Value((num(x_61103) * 0.52)), Value(0.0), Value((num(x_61103) * 0.42)), Value((num(y_61104) - 3.0)), Value(4.0)}; call(G.two3_935, undefined, t139690, uint32_t(5)); }), Value(0.3), Value(1.4)}; call(G.fold_928, undefined, t139689, uint32_t(4)); });
Value q2_61105 = ({ const Value t139691[] = {Value((num(L5_61101) - 40.0))}; call(X_61102, undefined, t139691, uint32_t(1)); });
(void)({ const Value t139692[] = {P15_61100, Value((num(({ const Value t139693[] = {Value(4.0)}; call(X_61102, undefined, t139693, uint32_t(1)); })) * 0.84)), Value((num(q2_61105) * 0.78)), Value(0.0), add(L5_61101, Value(20.0)), Value(3.2), Value(26.0), made(SHAPE(1475), {Value(3.0)})}; call(G.wing2_924, undefined, t139692, uint32_t(8)); });
(void)({ const Value t139694[] = {P15_61100, Value((num(q2_61105) * 0.5)), Value((num(q2_61105) * 0.84)), Value((num(L5_61101) - 56.0)), Value((num(L5_61101) - 28.0))}; call(G.lid3_933, undefined, t139694, uint32_t(5)); });
return undefined;
}
// function 35752
Value w9258(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value b_61374 = c.fn->held_()[0];  Value p_61377 = c[0]; Value i_61378 = c[1]; 
return listed({Value(({ Value t140213 = element(p_61377, 0.0); (num(t140213) * num(get(self, NM(103), SITE(84430)))); })), element(p_61377, 1.0), Value((equal(i_61378, Value(0.0)) || equal(i_61378, Value((num(lengthOf(b_61374, SITE(84431))) - 1.0)))))});
}
// door 36585
Value w9315(const Call& c) { (void)c;     Value D11_61593 = c[0]; 
(void)({ const Value t141277 = D11_61593; ({ const Value t141278[] = {({ const Value t141279 = D11_61593; ({ const Value t141280[] = {Value(0.0), Value(60.0)}; invoke(t141279, NM(1274), SITE(84972), t141280, uint32_t(2)); }); }), listed({listed({Value(0.0), TX(70), Value(0.82)}), listed({Value(0.6), TX(70), Value(0.5)}), listed({Value(1.0), TX(70), Value(0.06)})})}; invoke(t141277, NM(127), SITE(84973), t141278, uint32_t(2)); }); });
Value I2_61594 = TX(11473);
(void)({ const Value t141281 = D11_61593; ({ const Value t141282[] = {I2_61594, listed({Value(44.0), Value(47.0), Value(50.0)})}; invoke(t141281, NM(116), SITE(84974), t141282, uint32_t(2)); }); });
(void)({ const Value t141283 = D11_61593; ({ const Value t141284[] = {I2_61594, listed({listed({Value(0.0), TX(70), Value(0.6)}), listed({Value(1.0), TX(70), Value(0.0)})})}; invoke(t141283, NM(127), SITE(84975), t141284, uint32_t(2)); }); });
(void)({ const Value t141285 = D11_61593; ({ const Value t141286[] = {I2_61594, Value(0.5), TX(70), Value(0.8)}; invoke(t141285, NM(48), SITE(84976), t141286, uint32_t(4)); }); });
for (Walk t141287(listed({listed({Value(6.0), Value(8.0)}), listed({Value(20.0), Value(8.0)}), listed({Value(34.0), Value(8.0)}), listed({Value(48.0), Value(8.0)}), listed({Value(6.0), Value(22.0)}), listed({Value(6.0), Value(36.0)})})); t141287.next();) { const Value t141288 = listOf(t141287.now()); Value b_61595 = element(t141288, 0.0); Value h4_61596 = element(t141288, 1.0);
(void)({ const Value t141289 = D11_61593; ({ const Value t141290[] = {({ const Value t141291 = D11_61593; ({ const Value t141292[] = {b_61595, h4_61596, Value(0.6)}; invoke(t141291, NM(15), SITE(84977), t141292, uint32_t(3)); }); }), TX(152)}; invoke(t141289, NM(116), SITE(84978), t141290, uint32_t(2)); }); });
}
(void)({ const Value t141293 = D11_61593; ({ const Value t141294[] = {TX(11474), Value(2.0), listed({Value(178.0), Value(38.0), Value(30.0)}), Value(1.0), Value(3.0)}; invoke(t141293, NM(117), SITE(84979), t141294, uint32_t(5)); }); });
(void)({ const Value t141295 = D11_61593; ({ const Value t141296[] = {({ const Value t141297 = D11_61593; ({ const Value t141298[] = {Value(8.0), Value(11.0), Value(13.0), Value(14.0), Value(0.8)}; invoke(t141297, NM(488), SITE(84980), t141298, uint32_t(5)); }); }), TX(70)}; invoke(t141295, NM(116), SITE(84981), t141296, uint32_t(2)); }); });
(void)({ const Value t141299 = D11_61593; ({ const Value t141300[] = {TX(11475), Value(0.9), TX(152), Value(1.0), Value(2.0)}; invoke(t141299, NM(117), SITE(84982), t141300, uint32_t(5)); }); });
return undefined;
}
// door 36777
Value w9329(const Call& c) { Globals& G = *now_; (void)c;     Value D11_61639 = c[0]; 
(void)({ const Value t141519 = D11_61639; ({ const Value t141520[] = {TX(11438), Value(0.45), TX(70), Value(0.75)}; invoke(t141519, NM(117), SITE(85086), t141520, uint32_t(4)); }); });
Value I2_61640 = TX(11499);
(void)({ const Value t141521 = D11_61639; ({ const Value t141522[] = {I2_61640, listed({Value(44.0), Value(47.0), Value(51.0)})}; invoke(t141521, NM(116), SITE(85087), t141522, uint32_t(2)); }); });
for (Walk t141523(listed({Value(9.2), Value(11.4), Value(13.6), Value(15.8)})); t141523.next();) { Value h4_61641 = t141523.now();
{
(void)({ const Value t141524 = D11_61639; ({ const Value t141525[] = {listed({listed({Value(4.0), h4_61641}), listed({Value(60.0), h4_61641})}), Value(0.4), TX(70), Value(0.65)}; invoke(t141524, NM(117), SITE(85088), t141525, uint32_t(4)); }); });
(void)({ const Value t141526 = D11_61639; ({ const Value t141527[] = {listed({listed({Value(4.0), add(h4_61641, Value(0.5))}), listed({Value(60.0), add(h4_61641, Value(0.5))})}), Value(0.25), listed({Value(104.0), Value(109.0), Value(114.0)}), Value(0.4)}; invoke(t141526, NM(117), SITE(85089), t141527, uint32_t(4)); }); });
}
}
(void)({ const Value t141528 = D11_61639; ({ const Value t141529[] = {I2_61640, Value(0.4), TX(70), Value(0.7)}; invoke(t141528, NM(48), SITE(85090), t141529, uint32_t(4)); }); });
(void)({ const Value t141530 = D11_61639; ({ const Value t141531[] = {({ const Value t141532 = D11_61639; ({ const Value t141533[] = {Value(22.0), Value(8.6), Value(32.0), Value(13.8), Value(1.4)}; invoke(t141532, NM(488), SITE(85091), t141533, uint32_t(5)); }); }), TX(70)}; invoke(t141530, NM(116), SITE(85092), t141531, uint32_t(2)); }); });
(void)({ const Value t141534 = D11_61639; ({ const Value t141535[] = {({ const Value t141536 = D11_61639; ({ const Value t141537[] = {Value(23.4), Value(9.8), Value(30.4), Value(12.0), Value(0.8)}; invoke(t141536, NM(488), SITE(85093), t141537, uint32_t(5)); }); }), listed({Value(92.0), Value(97.0), Value(101.0)}), Value(1.0), Value(1.3)}; invoke(t141534, NM(116), SITE(85094), t141535, uint32_t(4)); }); });
(void)({ const Value t141538[] = {D11_61639, Value(9.0), Value(11.4), Value(4.0), Value(7.6), G.BLACK2_961}; call(G.crank3_963, undefined, t141538, uint32_t(6)); });
(void)({ const Value t141539 = D11_61639; ({ const Value t141540[] = {TX(11500), listed({Value(26.0), Value(28.0), Value(31.0)}), Value(1.0), Value(5.0)}; invoke(t141539, NM(116), SITE(85095), t141540, uint32_t(4)); }); });
(void)({ const Value t141541 = D11_61639; ({ const Value t141542[] = {TX(11501), Value(0.6), listed({Value(106.0), Value(111.0), Value(116.0)}), Value(0.6), Value(5.0)}; invoke(t141541, NM(117), SITE(85096), t141542, uint32_t(5)); }); });
(void)({ const Value t141543[] = {D11_61639, Value(5.0), Value(30.0), Value(5.6)}; call(G.speaker3_962, undefined, t141543, uint32_t(4)); });
return undefined;
}
// partOf 38779
Value w9440(const Call& c) { Globals& G = *now_; (void)c;     Value a2_62061 = c[0]; Value b_62062 = c[1]; Value d_62063 = c[2]; Value e_62064 = c[3]; Value f3_62065 = c[4]; 
if (!truthy(G.c_1045)) {
return call(f3_62065, undefined, nullptr, uint32_t(0));
}
if (equal(get(G.c_1045, NM(537), SITE(85789)), Value(true))) {
{
Value o_62067 = G.c_1045; Value was2_62068 = listed({get(o_62067, NM(2913), SITE(85790)), get(o_62067, NM(2914), SITE(85791)), get(o_62067, NM(2915), SITE(85792)), get(o_62067, NM(2916), SITE(85793))});
(void)({ const Value t142687 = a2_62061; set(o_62067, NM(2913), t142687, SITE(85794)); t142687; });
(void)({ const Value t142688 = b_62062; set(o_62067, NM(2914), t142688, SITE(85795)); t142688; });
(void)({ const Value t142689 = d_62063; set(o_62067, NM(2915), t142689, SITE(85796)); t142689; });
(void)({ const Value t142690 = e_62064; set(o_62067, NM(2916), t142690, SITE(85797)); t142690; });
(void)call(f3_62065, undefined, nullptr, uint32_t(0));
(void)({ const Value t142691 = was2_62068; const Value t142692 = listOf(t142691); ({ const Value t142693 = element(t142692, 0.0); set(o_62067, NM(2913), t142693, SITE(85798)); t142693; }); ({ const Value t142694 = element(t142692, 1.0); set(o_62067, NM(2914), t142694, SITE(85799)); t142694; }); ({ const Value t142695 = element(t142692, 2.0); set(o_62067, NM(2915), t142695, SITE(85800)); t142695; }); ({ const Value t142696 = element(t142692, 3.0); set(o_62067, NM(2916), t142696, SITE(85801)); t142696; }); t142691; });
return undefined;
}
}
Value was_62066 = listed({G.x0_1046, G.y0_1047, G.x1_1048, G.y1_1049});
(void)(G.x0_1046 = a2_62061);
(void)(G.y0_1047 = b_62062);
(void)(G.x1_1048 = d_62063);
(void)(G.y1_1049 = e_62064);
(void)call(f3_62065, undefined, nullptr, uint32_t(0));
(void)({ const Value t142697 = was_62066; const Value t142698 = listOf(t142697); G.x0_1046 = element(t142698, 0.0); G.y0_1047 = element(t142698, 1.0); G.x1_1048 = element(t142698, 2.0); G.y1_1049 = element(t142698, 3.0); t142697; });
return undefined;
}
// mat5 40315
Value f9564(Value q2_62790, Value a2_62791, Value base11_62787, Value made5_62788, Value mixc18_62785, Value K2_62780, Value T6_62781, Value L5_62783, Value css12_62784, Value v_62786, Value c2_62782) { Globals& G = *now_; 
if (!truthy(get(q2_62790, NM(1113), SITE(86988)))) {
return ({ const Value t144487[] = {q2_62790, a2_62791}; call(base11_62787, undefined, t144487, uint32_t(2)); });
}
Value key7_62792 = ({ const Value t144488 = q2_62790; invoke(t144488, NM(17), SITE(86989), nullptr, uint32_t(0)); });
Box* g_62793 = box(({ const Value t144489 = made5_62788; ({ const Value t144490[] = {key7_62792}; invoke(t144489, NM(75), SITE(86990), t144490, uint32_t(1)); }); }));
if (!truthy(g_62793->v)) {
{
double k_62794 = ({ Value t144491 = element(q2_62790, 0.0); (num(t144491) / num(element(G.STONE_1148, 0.0))); }); Value b_62795 = ({ const Value t144492[] = {({ const Value t144493 = K2_62780; ({ const Value t144494[] = {get(T6_62781, NM(522), SITE(86991)), ({ const Value t144495 = L5_62783; ({ const Value t144496[] = {q2_62790}; invoke(t144495, NM(193), SITE(86992), t144496, uint32_t(1)); }); })}; invoke(t144493, NM(372), SITE(86993), t144494, uint32_t(2)); }); }), get(L5_62783, NM(104), SITE(86994)), Value((0.5 * (1.0 - num(get(L5_62783, NM(502), SITE(86995))))))}; call(mixc18_62785, undefined, t144492, uint32_t(3)); });
(void)(g_62793->v = ({ const Value t144497 = c2_62782; ({ const Value t144498[] = {Value(0.0), get(T6_62781, NM(8), SITE(86996)), Value(0.0), Value(({ Value t144499 = get(T6_62781, NM(8), SITE(86997)); (num(t144499) - (160.0 * num(get(T6_62781, NM(302), SITE(86998))))); }))}; invoke(t144497, NM(301), SITE(86999), t144498, uint32_t(4)); }); }));
(void)f9565(0.0, 0.86, listed({Value(236.0), Value(196.0), Value(128.0)}), g_62793, css12_62784, mixc18_62785, b_62795, k_62794, v_62786);
(void)f9565(0.16, 0.66, listed({Value(224.0), Value(190.0), Value(130.0)}), g_62793, css12_62784, mixc18_62785, b_62795, k_62794, v_62786);
(void)f9565(0.3, 0.5, listed({Value(206.0), Value(184.0), Value(138.0)}), g_62793, css12_62784, mixc18_62785, b_62795, k_62794, v_62786);
(void)f9565(0.42, 0.62, listed({Value(204.0), Value(192.0), Value(152.0)}), g_62793, css12_62784, mixc18_62785, b_62795, k_62794, v_62786);
(void)f9565(0.62, 0.56, listed({Value(196.0), Value(188.0), Value(152.0)}), g_62793, css12_62784, mixc18_62785, b_62795, k_62794, v_62786);
(void)f9565(1.0, 0.34, listed({Value(170.0), Value(168.0), Value(142.0)}), g_62793, css12_62784, mixc18_62785, b_62795, k_62794, v_62786);
(void)({ const Value t144500 = made5_62788; ({ const Value t144501[] = {key7_62792, g_62793->v}; invoke(t144500, NM(76), SITE(87000), t144501, uint32_t(2)); }); });
}
}
return g_62793->v;
}
Value w9564(const Call& c) { (void)c; const Value base11_62787 = c.fn->held_()[0]; const Value made5_62788 = c.fn->held_()[1]; const Value mixc18_62785 = c.fn->held_()[2]; const Value K2_62780 = c.fn->held_()[3]; const Value T6_62781 = c.fn->held_()[4]; const Value L5_62783 = c.fn->held_()[5]; const Value css12_62784 = c.fn->held_()[6]; const Value v_62786 = c.fn->held_()[7]; const Value c2_62782 = c.fn->held_()[8]; return Value(f9564(c[0], c[1], base11_62787, made5_62788, mixc18_62785, K2_62780, T6_62781, L5_62783, css12_62784, v_62786, c2_62782)); }
// day 40813
Value w9606(const Call& c) { (void)c;     Value e_63089 = c[0]; 
return Value(less(get(e_63089, NM(546), SITE(87492)), Value((-4.0)), 1));
}
// shine 41304
Value w9702(const Call& c) { Globals& G = *now_; (void)c;     Value K2_63319 = c[0]; Value B14_63320 = c[1]; Value T6_63321 = c[2]; Value x_63322 = c[3]; Value y_63323 = c[4]; Value w_63324 = c[5]; Value h4_63325 = c[6]; 
return ({ const Value t145710 = B14_63320; ({ const Value t145711[] = {x_63322, y_63323, w_63324, h4_63325, ({ const Value t145712 = K2_63319; ({ const Value t145713[] = {({ const Value t145714 = K2_63319; ({ const Value t145715[] = {({ const Value t145716 = T6_63321; ({ const Value t145717[] = {G.CREAM3_1222}; invoke(t145716, NM(892), SITE(87808), t145717, uint32_t(1)); }); }), listed({Value(255.0), Value(234.0), Value(190.0)}), Value((0.9 * num(get(get(K2_63319, NM(207), SITE(87809)), NM(65), SITE(87810)))))}; invoke(t145714, NM(480), SITE(87811), t145715, uint32_t(3)); }); })}; invoke(t145712, NM(479), SITE(87812), t145713, uint32_t(1)); }); })}; invoke(t145710, NM(120), SITE(87813), t145711, uint32_t(5)); }); });
}
// roof 41357
Value w9708(const Call& c) { Globals& G = *now_; (void)c;     Value K2_63354 = c[0]; Value i_63355 = c[1]; Value B14_63356 = c[2]; Value T6_63357 = c[3]; Value box11_63358 = c[4]; 
Value W9_63359 = G.FLYING_1227; Value P15_63360 = get(T6_63357, NM(892), SITE(87873)); Value l_63361 = ({ const Value t145841 = ({ Arr* t145836 = array(2); spread(t145836, ({ const Value t145839 = ({ const Value t145838 = ({ const Value t145837 = get(W9_63359, NM(68), SITE(87874)); invoke(t145837, NM(74), SITE(87875), nullptr, uint32_t(0)); }); invoke(t145838, NM(59), SITE(87876), nullptr, uint32_t(0)); }); ({ const Value t145840[] = {Value(function(w9709, "", 1, {}, 2))}; invoke(t145839, NM(16), SITE(87877), t145840, uint32_t(1)); }); })); spread(t145836, get(W9_63359, NM(68), SITE(87878))); Value{t145836}; }); ({ const Value t145842[] = {Value(function(w9710, "", 1, {box11_63358, W9_63359}, 2))}; invoke(t145841, NM(16), SITE(87879), t145842, uint32_t(1)); }); }); Value N8_63362 = lengthOf(l_63361, SITE(87880)); const Value t145843 = K2_63354; needObject(t145843); Value c2_63363 = get(t145843, NM(186), SITE(87881));

(void)f9711(1.0, ({ const Value t145844[] = {K2_63354, P15_63360, listed({Value(206.0), Value(202.0), Value(188.0)})}; call(G.below2_1271, undefined, t145844, uint32_t(3)); }), c2_63363, l_63361);
if (({ Value t145845 = element(element(l_63361, 5.0), 2.0); less(t145845, element(element(l_63361, 0.0), 2.0), 1); })) {
(void)f9711(2.0, ({ const Value t145846 = K2_63354; ({ const Value t145847[] = {({ const Value t145848[] = {listed({Value(246.0), Value(243.0), Value(232.0)})}; call(P15_63360, undefined, t145848, uint32_t(1)); })}; invoke(t145846, NM(479), SITE(87882), t145847, uint32_t(1)); }); }), c2_63363, l_63361);
}
(void)f9713(1.0, 2.0, ({ const Value t145849 = K2_63354; ({ const Value t145850[] = {({ const Value t145851[] = {listed({Value(240.0), Value(236.0), Value(222.0)})}; call(P15_63360, undefined, t145851, uint32_t(1)); })}; invoke(t145849, NM(479), SITE(87883), t145850, uint32_t(1)); }); }), c2_63363, N8_63362, l_63361);
(void)f9713(3.0, 4.0, ({ const Value t145852[] = {K2_63354, T6_63357, get(T6_63357, NM(1089), SITE(87884)), Value(0.95)}; call(G.glow_1269, undefined, t145852, uint32_t(4)); }), c2_63363, N8_63362, l_63361);
Value y02_63366 = ({ const Value t145853 = W9_63359; ({ const Value t145854[] = {Value(7.2)}; invoke(t145853, NM(140), SITE(87885), t145854, uint32_t(1)); }); });
if (less(get(get(K2_63354, NM(207), SITE(87886)), NM(65), SITE(87887)), Value(0.3), 0)) {
(void)({ const Value t145855[] = {B14_63356, TX(523), Value(0.0), add(add(y02_63366, get(W9_63359, NM(174), SITE(87888))), Value(0.06)), Value(0.78), ({ const Value t145856 = K2_63354; ({ const Value t145857[] = {({ const Value t145858[] = {listed({Value(244.0), Value(240.0), Value(226.0)})}; call(P15_63360, undefined, t145858, uint32_t(1)); })}; invoke(t145856, NM(479), SITE(87889), t145857, uint32_t(1)); }); })}; call(G.edged_1260, undefined, t145855, uint32_t(6)); });
}
(void)({ const Value t145859[] = {K2_63354, B14_63356, T6_63357, TX(523), Value(0.0), add(add(y02_63366, get(W9_63359, NM(174), SITE(87890))), Value(0.06)), Value(0.78), ({ const Value t145860 = get(T6_63357, NM(1089), SITE(87891)); ({ const Value t145861[] = {Value(function(w9714, "", 1, {}, 2))}; invoke(t145860, NM(16), SITE(87892), t145861, uint32_t(1)); }); })}; call(G.word_1268, undefined, t145859, uint32_t(8)); });
for (Walk t145862(listed({Value((-2.4)), Value(2.4)})); t145862.next();) { Value x_63383 = t145862.now();
(void)({ const Value t145863 = B14_63356; ({ const Value t145864[] = {x_63383, add(y02_63366, get(W9_63359, NM(174), SITE(87893))), Value(0.05), Value(0.3), ({ const Value t145865[] = {listed({Value(150.0), Value(146.0), Value(136.0)})}; call(P15_63360, undefined, t145865, uint32_t(1)); }), Value(false)}; invoke(t145863, NM(120), SITE(87894), t145864, uint32_t(6)); }); });
}
return undefined;
}
// kid 42606
Value w9829(const Call& c) { Globals& G = *now_; (void)c;     Value K2_63979 = c[0]; Value i_63980 = c[1]; Value t147470 = c[2]; if (t147470.undef()) t147470 = Value(object()); Value o_63981 = t147470; 
return ({ Obj* t147471 = object(5); copyInto(t147471, ({ const Value t147472 = K2_63979; ({ const Value t147473[] = {i_63980}; invoke(t147472, NM(578), SITE(88936), t147473, uint32_t(1)); }); })); t147471->put(NM(152), Value(0.64)); t147471->put(NM(297), Value((less(get(K2_63979, NM(559), SITE(88937)), Value(0.4), 1) ? 3.0 : 0.0))); t147471->put(NM(597), element(G.HATS_1298, Jmod(std::fabs(num(i_63980)), 5.0))); copyInto(t147471, o_63981); Value{t147471}; });
}
// band 43030
Value w9854(const Call& c) { Globals& G = *now_; (void)c;     Value K2_64174 = c[0]; Value q2_64175 = c[1]; Value T6_64176 = c[2]; 
const Value t148180 = K2_64174; needObject(t148180); Value c2_64177 = get(t148180, NM(186), SITE(89486)); const Value t148181 = T6_64176; needObject(t148181); Value m3_64178 = get(t148181, NM(302), SITE(89487));
{ double j_64179 = 0.0;
for (; (j_64179 < 9.0); (j_64179 = (j_64179 + 1.0))) {
{
Value X_64180 = ({ Value t148183 = get(q2_64175, NM(103), SITE(89488)); add(t148183, Value(((j_64179 - 4.0) * 1.35))); }); const Value t148186 = listOf(({ const Value t148184 = T6_64176; ({ const Value t148185[] = {X_64180}; invoke(t148184, NM(81), SITE(89489), t148185, uint32_t(1)); }); })); Value x_64181 = element(t148186, 0.0); Value y_64182 = element(t148186, 1.0);
(void)({ const Value t148187 = K2_64174; ({ const Value t148188[] = {X_64180, get(q2_64175, NM(522), SITE(89490)), made(SHAPE(1549), {TX(11709), TX(11710), Value(2.0), TX(11711), Value(1.0), TX(1078)})}; invoke(t148187, NM(579), SITE(89491), t148188, uint32_t(3)); }); });
(void)({ const Value t148192 = ({ const Value t148191 = ({ const Value t148189 = T6_64176; ({ const Value t148190[] = {listed({Value(214.0), Value(174.0), Value(84.0)})}; invoke(t148189, NM(204), SITE(89492), t148190, uint32_t(1)); }); }); set(c2_64177, NM(27), t148191, SITE(89493)); t148191; }); set(c2_64177, NM(289), t148192, SITE(89494)); t148192; });
if ((Jmod(j_64179, 4.0) == 3.0)) {
{
(void)({ const Value t148195 = ({ const Value t148193 = T6_64176; ({ const Value t148194[] = {listed({Value(210.0), Value(60.0), Value(50.0)})}; invoke(t148193, NM(204), SITE(89495), t148194, uint32_t(1)); }); }); set(c2_64177, NM(27), t148195, SITE(89496)); t148195; });
(void)({ const Value t148196 = c2_64177; invoke(t148196, NM(119), SITE(89497), nullptr, uint32_t(0)); });
(void)({ const Value t148197 = c2_64177; ({ const Value t148198[] = {add(x_64181, Value((0.4 * num(m3_64178)))), Value((num(y_64182) - (1.05 * num(m3_64178)))), Value((0.2 * num(m3_64178))), Value((0.42 * num(m3_64178))), Value(0.0), Value(0.0), Value(G.TAU11_1281)}; invoke(t148197, NM(324), SITE(89498), t148198, uint32_t(7)); }); });
(void)({ const Value t148199 = c2_64177; invoke(t148199, NM(204), SITE(89499), nullptr, uint32_t(0)); });
(void)({ const Value t148200 = get(T6_64176, NM(190), SITE(89500)); set(c2_64177, NM(289), t148200, SITE(89501)); t148200; });
(void)({ const double t148201 = 0.7; set(c2_64177, NM(290), Value(t148201), SITE(89502)); t148201; });
(void)({ const Value t148202 = c2_64177; invoke(t148202, NM(291), SITE(89503), nullptr, uint32_t(0)); });
}
} else {
{
(void)({ const double t148203 = Jmax(1.0, (0.07 * num(m3_64178))); set(c2_64177, NM(290), Value(t148203), SITE(89504)); t148203; });
(void)({ const Value t148204 = c2_64177; invoke(t148204, NM(119), SITE(89505), nullptr, uint32_t(0)); });
(void)({ const Value t148205 = c2_64177; ({ const Value t148206[] = {add(x_64181, Value((0.16 * num(m3_64178)))), Value((num(y_64182) - (1.5 * num(m3_64178))))}; invoke(t148205, NM(326), SITE(89506), t148206, uint32_t(2)); }); });
(void)({ const Value t148207 = c2_64177; ({ const Value t148208[] = {add(x_64181, Value((0.7 * num(m3_64178)))), Value((num(y_64182) - (1.46 * num(m3_64178))))}; invoke(t148207, NM(276), SITE(89507), t148208, uint32_t(2)); }); });
(void)({ const Value t148209 = c2_64177; invoke(t148209, NM(291), SITE(89508), nullptr, uint32_t(0)); });
(void)({ const Value t148210 = c2_64177; invoke(t148210, NM(119), SITE(89509), nullptr, uint32_t(0)); });
(void)({ const Value t148211 = c2_64177; ({ const Value t148212[] = {add(x_64181, Value((0.66 * num(m3_64178)))), Value((num(y_64182) - (1.47 * num(m3_64178))))}; invoke(t148211, NM(326), SITE(89510), t148212, uint32_t(2)); }); });
(void)({ const Value t148213 = c2_64177; ({ const Value t148214[] = {add(x_64181, Value((0.92 * num(m3_64178)))), Value((num(y_64182) - (1.64 * num(m3_64178))))}; invoke(t148213, NM(276), SITE(89511), t148214, uint32_t(2)); }); });
(void)({ const Value t148215 = c2_64177; ({ const Value t148216[] = {add(x_64181, Value((0.92 * num(m3_64178)))), Value((num(y_64182) - (1.3 * num(m3_64178))))}; invoke(t148215, NM(276), SITE(89512), t148216, uint32_t(2)); }); });
(void)({ const Value t148217 = c2_64177; invoke(t148217, NM(204), SITE(89513), nullptr, uint32_t(0)); });
}
}
}
} }
(void)({ const Value t148218 = K2_64174; ({ const Value t148219[] = {add(get(q2_64175, NM(103), SITE(89514)), Value(7.4)), get(q2_64175, NM(522), SITE(89515)), ({ Obj* t148220 = object(5); copyInto(t148220, ({ const Value t148221 = K2_64174; ({ const Value t148222[] = {get(q2_64175, NM(532), SITE(89516))}; invoke(t148221, NM(578), SITE(89517), t148222, uint32_t(1)); }); })); t148220->put(NM(361), TX(1417)); t148220->put(NM(370), Value((-1.0))); t148220->put(NM(297), Value(2.0)); t148220->put(NM(597), TX(11711)); Value{t148220}; })}; invoke(t148218, NM(579), SITE(89518), t148219, uint32_t(3)); }); });
return undefined;
}
// wake2 43699
Value w9885(const Call& c) { Globals& G = *now_; (void)c;     Value K2_64401 = c[0]; Value P15_64402 = c[1]; Value a2_64403 = c[2]; Value len3_64404 = c[3]; Value t148963 = c[4]; if (t148963.undef()) t148963 = Value(0.9); Value w_64405 = t148963; 
(void)({ const Value t148964 = P15_64402; ({ const Value t148965[] = {listed({listed({listed({a2_64403, Value(0.1)}), listed({Value((num(a2_64403) - num(len3_64404))), Value((-0.2))})}), listed({listed({Value((num(a2_64403) - (num(len3_64404) * 0.1))), Value((-0.35))}), listed({Value((num(a2_64403) - (num(len3_64404) * 0.8))), Value((-0.6))})})}), ({ const Value t148966 = K2_64401; ({ const Value t148967[] = {({ const Value t148968 = K2_64401; ({ const Value t148969[] = {get(get(K2_64401, NM(207), SITE(90089)), NM(49), SITE(90090)), G.WHITE3_1030, Value((0.5 * num(get(get(K2_64401, NM(207), SITE(90091)), NM(502), SITE(90092)))))}; invoke(t148968, NM(480), SITE(90093), t148969, uint32_t(3)); }); }), Value(0.4)}; invoke(t148966, NM(479), SITE(90094), t148967, uint32_t(2)); }); }), w_64405}; invoke(t148964, NM(210), SITE(90095), t148965, uint32_t(3)); }); });
return undefined;
}
// function 44363
Value w9925(const Call& c) { (void)c;   const double W9_64797 = num(c.fn->held_()[0]);  Value __64801 = c[0]; Value q2_64802 = c[1]; 
return listed({listed({Value(((-W9_64797) + ((num(q2_64802) * W9_64797) / 16.0))), Value(0.7)}), listed({Value((((-W9_64797) + 0.8) + ((num(q2_64802) * W9_64797) / 16.0))), Value(2.7)})});
}
// ruin 44634
Value w9941(const Call& c) { (void)c;     Value K2_64953 = c[0]; Value i_64954 = c[1]; Value T6_64955 = c[2]; 
double g_64956 = (num(({ const Value t150646 = K2_64953; ({ const Value t150647[] = {Value(0.5), get(T6_64955, NM(302), SITE(91086))}; invoke(t150646, NM(34), SITE(91087), t150647, uint32_t(2)); }); })) * 1.2); Value P15_64957 = f419(K2_64953, T6_64955, made(SHAPE(1560), {Value(g_64956), Value((less(({ const Value t150648 = T6_64955; ({ const Value t150649[] = {Value(1.0)}; invoke(t150648, NM(61), SITE(91088), t150649, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})); Value s2_64958 = listed({Value(156.0), Value(142.0), Value(124.0)});
(void)({ const Value t150650 = P15_64957; ({ const Value t150651[] = {listed({listed({Value((-44.0)), Value((-8.0))}), listed({Value((-30.0)), Value(5.0)}), listed({Value(26.0), Value(6.0)}), listed({Value(44.0), Value((-9.0))})}), get(T6_64955, NM(1413), SITE(91089))}; invoke(t150650, NM(487), SITE(91090), t150651, uint32_t(2)); }); });
(void)({ const Value t150652 = P15_64957; ({ const Value t150653[] = {listed({listed({Value((-28.0)), Value(4.0)}), listed({Value((-28.0)), Value(15.0)}), listed({Value((-24.0)), Value(15.0)}), listed({Value((-23.0)), Value(11.0)}), listed({Value((-17.0)), Value(12.0)}), listed({Value((-16.0)), Value(18.0)}), listed({Value((-12.0)), Value(18.0)}), listed({Value((-11.0)), Value(9.0)}), listed({Value(2.0), Value(9.0)}), listed({Value(3.0), Value(5.0)})}), s2_64958}; invoke(t150652, NM(487), SITE(91091), t150653, uint32_t(2)); }); });
(void)({ const Value t150654 = P15_64957; ({ const Value t150655[] = {listed({listed({Value(2.0), Value(5.0)}), listed({Value(2.0), Value(30.0)}), listed({Value(4.4), Value(30.0)}), listed({Value(5.0), Value(27.0)}), listed({Value(7.0), Value(28.0)}), listed({Value(8.0), Value(31.0)}), listed({Value(11.0), Value(30.4)}), listed({Value(11.4), Value(24.0)}), listed({Value(13.0), Value(22.0)}), listed({Value(13.0), Value(5.0)})}), s2_64958}; invoke(t150654, NM(487), SITE(91092), t150655, uint32_t(2)); }); });
(void)({ const Value t150656 = P15_64957; ({ const Value t150657[] = {listed({listed({Value(13.0), Value(5.0)}), listed({Value(13.0), Value(14.0)}), listed({Value(19.0), Value(13.0)}), listed({Value(20.0), Value(16.0)}), listed({Value(24.0), Value(16.0)}), listed({Value(25.0), Value(5.0)})}), s2_64958}; invoke(t150656, NM(487), SITE(91093), t150657, uint32_t(2)); }); });
(void)({ const Value t150658 = P15_64957; ({ const Value t150659[] = {Value((-15.0)), Value(13.0), Value(1.0), Value(1.0), Value(0.0), Value(0.0), Value(1.6), Value(2.6), Value(1.0), made(SHAPE(1564), {listed({Value(150.0), Value(170.0), Value(184.0)}), Value(0.0)})}; invoke(t150658, NM(495), SITE(91094), t150659, uint32_t(10)); }); });
(void)({ const Value t150660 = P15_64957; ({ const Value t150661[] = {Value((-8.0)), Value(5.4), Value(3.0), Value(1.0), Value(3.2), Value(0.0), Value(1.4), Value(2.0), Value(2.0), made(SHAPE(1564), {listed({Value(96.0), Value(104.0), Value(108.0)}), Value(0.0)})}; invoke(t150660, NM(495), SITE(91095), t150661, uint32_t(10)); }); });
(void)({ const Value t150662 = P15_64957; ({ const Value t150663[] = {Value(6.0), Value(17.0), Value(1.0), Value(2.0), Value(0.0), Value(5.0), Value(1.0), Value(2.0), Value(3.0), made(SHAPE(1564), {listed({Value(84.0), Value(90.0), Value(94.0)}), Value(0.0)})}; invoke(t150662, NM(495), SITE(91096), t150663, uint32_t(10)); }); });
(void)({ const Value t150664 = P15_64957; ({ const Value t150665[] = {listed({listed({Value(8.0), Value(31.0)}), listed({Value(11.0), Value(30.4)}), listed({Value(13.0), Value(22.0)}), listed({Value(13.0), Value(5.0)}), listed({Value(9.0), Value(5.0)})}), Value(0.16)}; invoke(t150664, NM(215), SITE(91097), t150665, uint32_t(2)); }); });
(void)({ const Value t150666 = P15_64957; ({ const Value t150667[] = {Value((-34.0)), Value((-1.0)), Value(9.0), TX(225), Value(2.0)}; invoke(t150666, NM(500), SITE(91098), t150667, uint32_t(5)); }); });
(void)({ const Value t150668 = P15_64957; ({ const Value t150669[] = {Value(30.0), Value(0.0), Value(8.0), TX(225), Value(4.0)}; invoke(t150668, NM(500), SITE(91099), t150669, uint32_t(5)); }); });
(void)({ const Value t150670 = P15_64957; ({ const Value t150671[] = {listed({listed({listed({Value(4.0), Value(30.0)}), listed({Value(4.0), Value(38.0)})})}), get(P15_64957, NM(190), SITE(91100)), Value(0.8)}; invoke(t150670, NM(210), SITE(91101), t150671, uint32_t(3)); }); });
double t_64959 = (num(get(K2_64953, NM(507), SITE(91102))) * 3.0);
(void)({ const Value t150672 = P15_64957; ({ const Value t150673[] = {listed({listed({Value(4.0), Value(38.0)}), listed({Value(7.4), Value((37.6 + (0.3 * std::sin(t_64959))))}), listed({Value(7.4), Value((35.6 + (0.3 * std::sin(t_64959))))}), listed({Value(4.0), Value(36.0)})}), listed({Value(184.0), Value(60.0), Value(50.0)})}; invoke(t150672, NM(487), SITE(91103), t150673, uint32_t(2)); }); });
(void)({ const Value t150674 = P15_64957; ({ const Value t150675[] = {listed({listed({Value((-28.0)), Value(4.0)}), listed({Value((-28.0)), Value(15.0)}), listed({Value(2.0), Value(10.0)}), listed({Value(2.0), Value(30.0)}), listed({Value(13.0), Value(30.0)}), listed({Value(13.0), Value(4.0)})}), Value(0.45), Value(0.1)}; invoke(t150674, NM(493), SITE(91104), t150675, uint32_t(3)); }); });
return undefined;
}
// terrace 47089
Value w10150(const Call& c) { Globals& G = *now_; (void)c;     Value sd_66103 = c[0]; Value X_66104 = c[1]; 
return ({ const Value t153557[] = {({ const Value t153558[] = {sd_66103, Value(1470.0), Value((num(X_66104) / 520.0))}; call(G.noise_269, undefined, t153558, uint32_t(3)); }), Value(0.2), Value(0.34)}; call(G.ease_267, undefined, t153557, uint32_t(3)); });
}
// rimmed 48622
Value w10202(const Call& c) { (void)c;     Value w_66242 = c[0]; Value X_66243 = c[1]; 
return ({ const Value t153750 = w_66242; ({ const Value t153751[] = {X_66243, Value(function(w10203, "", 1, {}, 2))}; invoke(t153750, NM(267), SITE(93021), t153751, uint32_t(2)); }); });
}
// on 48860
Value w10231(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value i_66355 = c[0]; Value side8_66356 = c[1]; 
double m3_66357 = ({ double t153927 = G.CELL5_1502; (t153927 / G.STEP_1503); }); double n3_66358 = std::floor((num(i_66355) / m3_66357));
return ({ Value t153930 = ({ const Value t153928 = self; ({ const Value t153929[] = {Value(n3_66358), side8_66356}; invoke(t153928, NM(1734), SITE(93151), t153929, uint32_t(2)); }); }); element(t153930, (num(i_66355) - (n3_66358 * m3_66357))); });
}
// parts5 49792
Value f10337(Value p_66918, double d0_66919, double d1_66920, Value fn_66921) { 
if (!truthy(get(p_66918, NM(1933), SITE(93860)))) {
(void)({ const Value t155031[] = {get(p_66918, NM(60), SITE(93861)), get(p_66918, NM(129), SITE(93862)), Value(d0_66919), Value(d1_66920)}; call(fn_66921, undefined, t155031, uint32_t(4)); });
} else {
{
(void)({ const Value t155032[] = {get(p_66918, NM(60), SITE(93863)), Value((num(get(p_66918, NM(1933), SITE(93864))) - 0.7)), Value(d0_66919), Value(d1_66920)}; call(fn_66921, undefined, t155032, uint32_t(4)); });
(void)({ const Value t155033[] = {add(get(p_66918, NM(1933), SITE(93865)), Value(0.7)), get(p_66918, NM(129), SITE(93866)), Value(d0_66919), Value(d1_66920)}; call(fn_66921, undefined, t155033, uint32_t(4)); });
}
}
return undefined;
}
// share 50272
Value w10375(const Call& c) { (void)c;     Value o_67130 = c[0]; 
return Value((equal(get(o_67130, NM(152), SITE(94081)), TX(2166)) ? 0.55 : 1.0));
}
// bags 50922
Value w10439(const Call& c) { (void)c;     Value c2_67300 = c[0]; Value a2_67301 = c[1]; Value b_67302 = c[2]; Value y_67303 = c[3]; 
(void)({ const Value t155632 = c2_67300; ({ const Value t155633[] = {add(a2_67301, Value(0.1)), add(y_67303, Value(0.06)), Value(0.5), Value(0.3)}; invoke(t155632, NM(120), SITE(94238), t155633, uint32_t(4)); }); });
(void)({ const Value t155634 = c2_67300; ({ const Value t155635[] = {add(a2_67301, Value(0.65)), add(y_67303, Value(0.06)), Value(0.6), Value(0.42)}; invoke(t155634, NM(120), SITE(94239), t155635, uint32_t(4)); }); });
(void)({ const Value t155636 = c2_67300; ({ const Value t155637[] = {Value((num(b_67302) - 0.5)), add(y_67303, Value(0.06)), Value(0.4), Value(0.24)}; invoke(t155636, NM(120), SITE(94240), t155637, uint32_t(4)); }); });
return Value(true);
}
// warm4 51755
Value w10477(const Call& c) { (void)c;     Value n3_67421 = c[0]; 
return Value(!truthy(get(n3_67421, NM(559), SITE(94593))));
}
// drive 51857
Value w10479(const Call& c) { Globals& G = *now_; (void)c;     Value o_67425 = c[0]; 
return Value(({ double t155981 = ({ double t155979 = ({ double t155977 = (num(get(o_67425, NM(851), SITE(94594))) / 5.0); Jmax(t155977, G.CRAWL_1726); }); Jmin(t155979, ({ Value t155978 = get(o_67425, NM(851), SITE(94595)); (num(t155978) / Jmax(0.8, num(get(o_67425, NM(296), SITE(94596))))); })); }); (t155981 * (1.0 - Jpow(({ Value t155980 = get(o_67425, NM(296), SITE(94597)); (num(t155980) / num(get(o_67425, NM(13), SITE(94598)))); }), 3.0))); }));
}
// ahead 52630
Value w10577(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_67813 = c[0]; Value s2_67814 = c[1]; Value v_67815 = c[2]; Value st6_67816 = c[3]; Value open11_67817 = c[4]; Value time_67818 = c[5]; 
Value T6_67819 = get(self, NM(807), SITE(95668)); Value l_67820 = get(T6_67819, NM(117), SITE(95669));
Value hit3_67821 = null; double gap3_67822 = 0.0; double half6_67823 = 0.0;
for (Walk t157024(l_67820); t157024.next();) { Value o_67827 = t157024.now();
if ((((less(get(o_67827, NM(370), SITE(95670)), Value(0.0), 1) && !truthy(get(o_67827, NM(757), SITE(95671)))) && less(get(o_67827, NM(81), SITE(95672)), Value(0.7), 0)) && less(v_67815, add(get(o_67827, NM(296), SITE(95673)), Value(0.6)), 1))) {
{
double h4_67828 = (num(({ Value t157025 = get(o_67827, NM(85), SITE(95674)); add(t157025, get(T6_67819, NM(85), SITE(95675))); })) / 2.0); double g_67829 = ((num(get(o_67827, NM(103), SITE(95676))) - num(s2_67814)) - h4_67828);
if ((((g_67829 > ((-2.0) * h4_67828)) && (g_67829 < Jmax(16.0, ((num(v_67815) - num(get(o_67827, NM(296), SITE(95677)))) * 4.0)))) && (!truthy(hit3_67821) || (g_67829 < gap3_67822)))) {
{
(void)(hit3_67821 = o_67827);
(void)(gap3_67822 = g_67829);
(void)(half6_67823 = h4_67828);
}
}
}
}
}
if (truthy(get(self, NM(1254), SITE(95678)))) {
{
Value c2_67830 = get(self, NM(1254), SITE(95679)); Value o_67831 = get(c2_67830, NM(171), SITE(95680));
if (truthy(({ const bool t157032 = ((!truthy(({ const Value t157026 = l_67820; ({ const Value t157027[] = {o_67831}; invoke(t157026, NM(443), SITE(95681), t157027, uint32_t(1)); }); })) || ({ Value t157028 = get(o_67831, NM(103), SITE(95682)); less(t157028, Value((num(s2_67814) - 25.0)), 0); })) || less(time_67818, add(get(c2_67830, NM(1246), SITE(95683)), Value(3.0)), 1)); t157032 ? Value(t157032) : ({ const Value t157031 = get(c2_67830, NM(860), SITE(95684)); !truthy(t157031) ? t157031 : Value(!truthy(({ const Value t157029 = l_67820; ({ const Value t157030[] = {get(c2_67830, NM(860), SITE(95685))}; invoke(t157029, NM(443), SITE(95686), t157030, uint32_t(1)); }); }))); }); }))) {
{
(void)({ const Value t157033 = null; set(self, NM(1254), t157033, SITE(95687)); t157033; });
(void)({ const Value t157034 = ({ 0.0; undefined; }); set(o_67831, NM(3016), t157034, SITE(95688)); t157034; });
if (truthy(get(c2_67830, NM(641), SITE(95689)))) {
(void)({ const double t157035 = 0.0; set(get(c2_67830, NM(641), SITE(95690)), NM(3017), Value(t157035), SITE(95691)); t157035; });
}
}
} else {
{
double r4_67832 = (num(get(c2_67830, NM(1246), SITE(95692))) - num(time_67818)); double d_67833 = ({ double t157037 = (num(get(o_67831, NM(103), SITE(95693))) - num(s2_67814)); (t157037 - (num(({ Value t157036 = get(o_67831, NM(85), SITE(95694)); add(t157036, get(T6_67819, NM(85), SITE(95695))); })) / 2.0)); });
if ((r4_67832 > 0.8)) {
{
(void)({ const Value t157040 = ({ const Value t157038[] = {Value(((d_67833 / r4_67832) - num(v_67815))), Value((num(get(c2_67830, NM(296), SITE(95696))) * 0.72)), Value(({ Value t157039 = get(c2_67830, NM(13), SITE(95697)); Jmin(num(t157039), (num(get(c2_67830, NM(296), SITE(95698))) * 1.25)); }))}; call(G.clamp4_264, undefined, t157038, uint32_t(3)); }); set(o_67831, NM(3016), t157040, SITE(95699)); t157040; });
if (truthy(get(c2_67830, NM(641), SITE(95700)))) {
(void)({ Value t157043 = get(c2_67830, NM(641), SITE(95703)); ({ const Value t157042 = ({ Value t157041 = get(o_67831, NM(3016), SITE(95701)); add(t157041, get(c2_67830, NM(2057), SITE(95702))); }); set(t157043, NM(3016), t157042, SITE(95704)); t157042; }); });
}
}
}
}
}
if (truthy(get(self, NM(1254), SITE(95705)))) {
return undefined;
}
}
}
double rel_67824 = (truthy(hit3_67821) ? (num(v_67815) - num(get(hit3_67821, NM(296), SITE(95706)))) : 0.0); Value tail4_67825 = (truthy(hit3_67821) ? ({ const Value t157044 = self; ({ const Value t157045[] = {Value(gap3_67822), Value(half6_67823), Value(rel_67824)}; invoke(t157044, NM(394), SITE(95707), t157045, uint32_t(3)); }); }) : Value(0.0)); Value busy3_67826 = ({ const Value t157046 = hit3_67821; !truthy(t157046) ? t157046 : Value(((gap3_67822 < (rel_67824 * 3.6)) || less(get(T6_67819, NM(143), SITE(95708)), Value(0.1), 1))); });
if (truthy(busy3_67826)) {
{
Value due2_67834 = ({ const Value t157052 = ({ const Value t157051 = ({ const Value t157050 = ({ const Value t157049 = ({ const Value t157048 = ({ const Value t157047 = open11_67817; !truthy(t157047) ? t157047 : Value(less(get(self, NM(113), SITE(95709)), Value(0.0), 0)); }); !truthy(t157048) ? t157048 : Value(equal(get(T6_67819, NM(809), SITE(95710)), Value(1.0))); }); !truthy(t157049) ? t157049 : Value(less(get(T6_67819, NM(143), SITE(95711)), Value(0.6), 0)); }); !truthy(t157050) ? t157050 : Value((rel_67824 > 2.5)); }); !truthy(t157051) ? t157051 : Value(less(tail4_67825, Value(9.0), 0)); }); !truthy(t157052) ? t157052 : Value(less(tail4_67825, Value(1.0), 1)); });
if (truthy(due2_67834)) {
{
Value p_67835 = ({ const Value t157053 = get(T6_67819, NM(762), SITE(95712)); ({ const Value t157054[] = {add(s2_67814, Value(60.0))}; invoke(t157053, NM(81), SITE(95713), t157054, uint32_t(1)); }); }); bool three3_67836 = less(({ const Value t157055 = self; invoke(t157055, NM(1391), SITE(95714), nullptr, uint32_t(0)); }), Value(0.4), 0);
if (truthy(({ const Value t157056 = self; ({ const Value t157057[] = {s2_67814, v_67815, st6_67816, hit3_67821, tail4_67825, Value(three3_67836)}; invoke(t157056, NM(1621), SITE(95715), t157057, uint32_t(6)); }); }))) {
return undefined;
}
(void)({ p_67835; undefined; });
}
}
{ double i_67837 = (num(lengthOf(l_67820, SITE(95716))) - 1.0);
for (; (i_67837 >= 0.0); (i_67837 = (i_67837 - 1.0))) {
{
Value o_67838 = element(l_67820, i_67837); double d_67839 = (num(get(o_67838, NM(103), SITE(95717))) - num(s2_67814));
if ((((((less(get(o_67838, NM(370), SITE(95718)), Value(0.0), 0) && !truthy(get(o_67838, NM(757), SITE(95719)))) && !truthy(get(o_67838, NM(790), SITE(95720)))) && !truthy(get(o_67838, NM(838), SITE(95721)))) && (d_67839 > ({ double t157059 = G.FAR_1779; (t157059 + (num(v_67815) * 0.3)); }))) && ({ double t157060 = (d_67839 / num(add(v_67815, get(o_67838, NM(296), SITE(95722))))); less(Value(t157060), add(tail4_67825, Value(1.6)), 0); }))) {
(void)({ const Value t157061 = l_67820; ({ const Value t157062[] = {Value(i_67837), Value(1.0)}; invoke(t157061, NM(540), SITE(95723), t157062, uint32_t(2)); }); });
}
}
} }
}
} else {
if (truthy(({ const Value t157068 = ({ const Value t157065 = ({ const Value t157064 = ({ const Value t157063 = open11_67817; !truthy(t157063) ? t157063 : Value(less(get(self, NM(1563), SITE(95724)), Value(0.0), 0)); }); !truthy(t157064) ? t157064 : Value(less(get(T6_67819, NM(143), SITE(95725)), Value(0.1), 0)); }); !truthy(t157065) ? t157065 : Value(less(get(T6_67819, NM(143), SITE(95726)), Value((-0.1)), 1)); }); !truthy(t157068) ? t157068 : Value(!truthy(({ const Value t157066 = l_67820; ({ const Value t157067[] = {Value(function(w10578, "", 1, {s2_67814, v_67815}, 2))}; invoke(t157066, NM(73), SITE(95727), t157067, uint32_t(1)); }); }))); }))) {
(void)({ const Value t157069 = self; ({ const Value t157070[] = {s2_67814, v_67815, st6_67816}; invoke(t157069, NM(3018), SITE(95728), t157070, uint32_t(3)); }); });
}
}
return undefined;
}
// function 53195
Value w10625(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[9];  const Value me_68061 = c.fn->held_()[0]; const double u_68071 = num(c.fn->held_()[1]); const double far8_68073 = num(c.fn->held_()[2]); const Value o_68070 = c.fn->held_()[3]; const Value T6_68060 = c.fn->held_()[4]; const Value want_68059 = c.fn->held_()[5]; Box* when2_68064 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* need3_68063 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* who3_68065 = reinterpret_cast<Box*>(c.fn->held_()[8].b);  Value b_68074 = c[0]; Value n3_68075 = c[1]; 
double t0_68076 = Jmax(0.0, (({ double t157667 = ({ double t157666 = ({ Value t157665 = get(b_68074, NM(103), SITE(96369)); (num(t157665) - num(get(b_68074, NM(140), SITE(96370)))); }); (t157666 - num(get(me_68061, NM(103), SITE(96371)))); }); (t157667 - num(get(me_68061, NM(140), SITE(96372)))); }) / u_68071)); double t1_68077 = (num(({ double t157670 = ({ Value t157669 = ({ Value t157668 = get(b_68074, NM(103), SITE(96373)); add(t157668, get(b_68074, NM(140), SITE(96374))); }); (num(t157669) - num(get(me_68061, NM(103), SITE(96375)))); }); add(Value(t157670), get(me_68061, NM(140), SITE(96376))); })) / u_68071);
if (((t0_68076 > far8_68073) || (t1_68077 < 0.0))) {
return undefined;
}
double near14_68078 = ((({ double t157672 = ({ Value t157671 = get(b_68074, NM(103), SITE(96377)); (num(t157671) - num(get(b_68074, NM(140), SITE(96378)))); }); (t157672 - num(get(me_68061, NM(103), SITE(96379)))); }) < 0.0) ? 0.02 : t0_68076); Value y2_68079 = ({ const Value t157673 = self; ({ const Value t157674[] = {o_68070, b_68074, n3_68075, Value(near14_68078), Value(less(get(o_68070, NM(370), SITE(96380)), Value(0.0), 1))}; invoke(t157673, NM(2237), SITE(96381), t157674, uint32_t(5)); }); }); double dy_68080 = (num(({ const Value t157675 = self; ({ const Value t157676[] = {Value(near14_68078)}; invoke(t157675, NM(783), SITE(96382), t157676, uint32_t(1)); }); })) - num(y2_68079));
double p_68081 = (num(({ Value t157678 = ({ Value t157677 = get(b_68074, NM(4), SITE(96383)); add(t157677, get(me_68061, NM(4), SITE(96384))); }); add(t157678, Value(G.AIR3_1795)); })) - std::fabs(dy_68080));
bool home2_68082 = (((((less(get(o_68070, NM(370), SITE(96385)), Value(0.0), 0) && (dy_68080 < 0.0)) && (p_68081 > 0.0)) && less(get(T6_68060, NM(143), SITE(96386)), Value(0.3), 1)) && !truthy(({ const Value t157679 = get(get(T6_68060, NM(1520), SITE(96387)), NM(220), SITE(96388)); !truthy(t157679) ? t157679 : Value(!equal(get(get(T6_68060, NM(1520), SITE(96389)), NM(152), SITE(96390)), null)); }))) && ({ double t157685 = (num(({ Value t157682 = ({ const Value t157680 = self; ({ const Value t157681[] = {Value(near14_68078)}; invoke(t157680, NM(783), SITE(96391), t157681, uint32_t(1)); }); }); add(t157682, Value(p_68081)); })) - (2.0 * dy_68080)); less(Value(t157685), element(({ const Value t157683 = self; ({ const Value t157684[] = {Value((near14_68078 + 0.1))}; invoke(t157683, NM(647), SITE(96392), t157684, uint32_t(1)); }); }), 1.0), 0); }));
if (home2_68082) {
(void)(p_68081 = (p_68081 - (2.0 * dy_68080)));
}
if (((p_68081 <= 0.0) || ((p_68081 > 2.3) && !home2_68082))) {
return undefined;
}
double side8_68083 = (home2_68082 ? 1.0 : (((std::fabs(dy_68080) < 0.9) && (std::fabs((num(want_68059) - num(get(T6_68060, NM(143), SITE(96396))))) > 0.3)) ? Jsign((num(get(T6_68060, NM(143), SITE(96393))) - num(want_68059))) : ((std::fabs(dy_68080) > 0.25) ? Jsign(dy_68080) : ({ const double t157687 = Jsign(({ Value t157686 = get(me_68061, NM(8), SITE(96394)); (num(t157686) - num(get(b_68074, NM(8), SITE(96395)))); })); truthy(t157687) ? t157687 : 1.0; }))));
if (((t0_68076 < (num(when2_68064->v) - 0.05)) || ((std::fabs((t0_68076 - num(when2_68064->v))) <= 0.05) && ({ double t157688 = p_68081; (t157688 > std::fabs(num(need3_68063->v))); })))) {
{
(void)(when2_68064->v = Value(t0_68076));
(void)(need3_68063->v = Value((p_68081 * side8_68083)));
(void)(who3_68065->v = o_68070);
}
}
return undefined;
}
// own 53574
Value w10671(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value(less(({ const Value t158191 = get(get(self, NM(807), SITE(96830)), NM(677), SITE(96831)); truthy(t158191) ? t158191 : Value(0.0); }), Value(0.0), 1));
}
// kinOf 54999
Value w10769(const Call& c) { Globals& G = *now_; (void)c;     Value k_68988 = c[0]; 
return ({ const Value t160250 = element(G.KIN_1833, k_68988); truthy(t160250) ? t160250 : TX(2744); });
}
// pace 55137
Value w10781(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_69013 = c[0]; 
return (truthy(get(p_69013, NM(462), SITE(99088))) ? get(get(get(self, NM(807), SITE(99076)), NM(1119), SITE(99077)), NM(462), SITE(99078)) : ({ const Value t160348 = ({ const Value t160347 = ({ const bool t160345 = !equal(get(p_69013, NM(670), SITE(99079)), TX(593)); !t160345 ? Value(t160345) : get(({ Value t160344 = get(get(get(self, NM(4), SITE(99080)), NM(104), SITE(99081)), NM(649), SITE(99082)); element(t160344, get(p_69013, NM(623), SITE(99083))); }), NM(721), SITE(99084)); }); truthy(t160347) ? t160347 : ({ Value t160346 = get(get(self, NM(807), SITE(99085)), NM(1119), SITE(99086)); element(t160346, get(p_69013, NM(670), SITE(99087))); }); }); truthy(t160348) ? t160348 : Value(25.0); }));
}
// function 55447
Value w10820(const Call& c) { (void)c;   const Value near14_69185 = c.fn->held_()[0]; const Value to2_69183 = c.fn->held_()[1]; const Value o_69174 = c.fn->held_()[2];  Value x_69193 = c[0]; 
return ({ const Value t160866 = ({ const bool t160862 = less(get(x_69193, NM(370), SITE(99623)), Value(0.0), 1); !t160862 ? Value(t160862) : ({ const Value t160861[] = {x_69193, to2_69183, Value(0.62)}; call(near14_69185, undefined, t160861, uint32_t(3)); }); }); !truthy(t160866) ? t160866 : Value(({ double t160865 = f10818(x_69193, o_69174); (t160865 < (({ Value t160864 = get(x_69193, NM(103), SITE(99626)); less(t160864, get(o_69174, NM(103), SITE(99627)), 1); }) ? 8.0 : (1.0 + (2.5 * Jmax(0.0, ({ Value t160863 = get(x_69193, NM(296), SITE(99624)); (num(t160863) - num(get(o_69174, NM(296), SITE(99625)))); })))))); })); });
}
// ground 55751
Value w10841(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_69314 = c[0]; Value v_69315 = c[1]; 
return Value(Jmin(0.0, ((-({ double t161263 = (num(({ const Value t161260 = self; ({ const Value t161261[] = {s2_69314, v_69315, Value(1.0)}; invoke(t161260, NM(3111), SITE(100172), t161261, uint32_t(3)); }); })) - 0.08); (t161263 - num(({ const Value t161262[] = {self}; call(G.halfOf_1802, undefined, t161262, uint32_t(1)); }))); })) / 2.4)));
}
// sanded 56928
Value w10874(const Call& c) { Globals& G = *now_; (void)c;     Value s2_69623 = c[0]; 
return ({ const Value t162438[] = {({ const Value t162439[] = {Value((Jmod(num(s2_69623), G.LOOP_1923) * 0.04)), Value(7.0)}; call(G.worn2_1924, undefined, t162439, uint32_t(2)); }), Value(0.5), Value(0.72)}; call(G.soft__1926, undefined, t162438, uint32_t(3)); });
}
// punch 57563
Value w11055(const Call& c) { Globals& G = *now_; (void)c;     Value t_70268 = c[0]; 
Value u_70269 = ({ const Value t163618[] = {Value(0.0), ({ const Value t163619[] = {Value((num(t_70268) * 7.0))}; call(G.sin4_1932, undefined, t163619, uint32_t(1)); })}; call(G.max4_1935, undefined, t163618, uint32_t(2)); });
return made(SHAPE(1730), {listed({Value((0.24 + (0.3 * num(u_70269)))), Value((-0.04))}), listed({Value((0.24 + (0.3 * num(({ const Value t163620[] = {Value(0.0), Value((-num(({ const Value t163621[] = {Value((num(t_70268) * 7.0))}; call(G.sin4_1932, undefined, t163621, uint32_t(1)); }))))}; call(G.max4_1935, undefined, t163620, uint32_t(2)); }))))), Value((-0.06))}), Value(0.1), Value((0.06 * num(({ const Value t163622[] = {Value((num(t_70268) * 7.0))}; call(G.sin4_1932, undefined, t163622, uint32_t(1)); })))), listed({listed({Value(0.18), Value(0.0)}), listed({Value((-0.18)), Value(0.0)})})});
}
// tug 57568
Value w11057(const Call& c) { Globals& G = *now_; (void)c;     Value t_70271 = c[0]; 
return made(SHAPE(1731), {listed({Value(0.5), Value((-0.24))}), listed({Value(0.44), Value((-0.26))}), Value(((-0.34) + (0.06 * num(({ const Value t163623[] = {Value((num(t_70271) * 6.0))}; call(G.sin4_1932, undefined, t163623, uint32_t(1)); }))))), Value(0.8), listed({listed({Value(0.3), Value(0.0)}), listed({Value(0.12), Value(0.0)})})});
}
// sunbathe 57654
Value w11115(const Call& c) { (void)c;     Value t_70333 = c[0]; 
return made(SHAPE(1746), {Value(0.3), Value((-0.7)), Value((-0.1)), listed({Value(0.1), Value(0.22)}), listed({Value((-0.16)), Value(0.16)}), listed({listed({Value(0.9), Value(0.16)}), listed({Value(0.84), Value(0.18)})}), Value((-0.2))});
}
// ridge 61314
Value w11170(const Call& c) { (void)c;     Value s2_70587 = c[0]; Value high4_70588 = c[1]; 
Value n3_70589 = ({ const Value t164143 = ({ const Value t164142 = ({ const Value t164140 = s2_70587; ({ const Value t164141[] = {regex(TX(7215), "g")}; invoke(t164140, NM(309), SITE(102286), t164141, uint32_t(1)); }); }); truthy(t164142) ? t164142 : Value(array()); }); ({ const Value t164144[] = {global(NM(305), SITE(102287))}; invoke(t164143, NM(16), SITE(102288), t164144, uint32_t(1)); }); });
double y_70590 = 0.0;
{ double i_70591 = 0.0;
for (; ({ double t164146 = (i_70591 + 1.0); less(Value(t164146), lengthOf(n3_70589, SITE(102289)), 0); }); (void)(i_70591 = (i_70591 + 2.0))) {
if ((({ Value t164147 = element(n3_70589, i_70591); less(t164147, Value(((-0.5) * num(high4_70588))), 1); }) && ({ Value t164148 = element(n3_70589, i_70591); less(t164148, Value((0.12 * num(high4_70588))), 0); }))) {
(void)(y_70590 = ({ double t164149 = y_70590; Jmax(t164149, num(element(n3_70589, (i_70591 + 1.0)))); }));
}
} }
return Value(y_70590);
}
// passhotel 62369
Value w11235(const Call& c) { Globals& G = *now_; (void)c;     Value K2_70811 = c[0]; Value i_70812 = c[1]; Value B14_70813 = c[2]; Value T6_70814 = c[3]; 
Value P15_70815 = get(T6_70814, NM(892), SITE(102846)); Value wall6_70816 = ({ Value t164906 = listed({listed({Value(226.0), Value(222.0), Value(210.0)}), listed({Value(232.0), Value(216.0), Value(184.0)}), listed({Value(214.0), Value(208.0), Value(198.0)})}); element(t164906, Jmod(num(get(i_70812, NM(516), SITE(102847))), 3.0)); }); Value foot8_70817 = listed({Value(146.0), Value(142.0), Value(134.0)}); Value shut3_70818 = ({ Value t164907 = listed({listed({Value(148.0), Value(60.0), Value(48.0)}), listed({Value(70.0), Value(100.0), Value(78.0)}), listed({Value(150.0), Value(60.0), Value(46.0)})}); element(t164907, Jmod(double(i32(num(get(i_70812, NM(516), SITE(102848)))) >> (u32(2.0) & 31)), 3.0)); }); Value roof6_70819 = ({ const Value t164908[] = {K2_70811, T6_70814, listed({Value(104.0), Value(104.0), Value(106.0)})}; call(G.top2_2093, undefined, t164908, uint32_t(3)); });
(void)({ const Value t164909 = B14_70813; ({ const Value t164910[] = {Value(2.8), Value(0.0), Value(11.0), Value(3.5), ({ const Value t164911[] = {wall6_70816}; call(P15_70815, undefined, t164911, uint32_t(1)); })}; invoke(t164909, NM(120), SITE(102849), t164910, uint32_t(5)); }); });
(void)({ const Value t164912 = B14_70813; ({ const Value t164913[] = {Value(2.8), Value(0.0), Value(11.0), Value(0.7), ({ const Value t164914[] = {foot8_70817}; call(P15_70815, undefined, t164914, uint32_t(1)); }), Value(false)}; invoke(t164912, NM(120), SITE(102850), t164913, uint32_t(6)); }); });
(void)({ const Value t164915 = B14_70813; ({ const Value t164916[] = {listed({listed({Value(2.6), Value(3.4)}), listed({Value(2.8), Value(5.5)}), listed({Value(12.6), Value(5.5)}), listed({Value(14.4), Value(3.4)})}), roof6_70819}; invoke(t164915, NM(509), SITE(102851), t164916, uint32_t(2)); }); });
{ double e_70821 = 0.0;
for (; (e_70821 < 4.0); (e_70821 = (e_70821 + 1.0))) {
{
double x_70822 = (3.9 + (e_70821 * 2.5));
if ((e_70821 == 3.0)) {
{
(void)({ const Value t164918 = B14_70813; ({ const Value t164919[] = {Value((x_70822 - 0.3)), Value(0.0), Value(2.2), Value(2.6), ({ const Value t164920[] = {listed({Value(110.0), Value(84.0), Value(62.0)})}; call(P15_70815, undefined, t164920, uint32_t(1)); })}; invoke(t164918, NM(120), SITE(102852), t164919, uint32_t(5)); }); });
(void)({ const Value t164921 = B14_70813; ({ const Value t164922[] = {listed({listed({listed({Value((x_70822 + 0.8)), Value(0.0)}), listed({Value((x_70822 + 0.8)), Value(2.6)})})}), Value(0.8)}; invoke(t164921, NM(210), SITE(102853), t164922, uint32_t(2)); }); });
}
} else {
{
(void)({ const Value t164923 = B14_70813; ({ const Value t164924[] = {Value(x_70822), Value(1.1), Value(1.1), Value(1.3), ({ const Value t164925[] = {K2_70811, T6_70814, Value((0.2 + (0.2 * e_70821)))}; call(G.lit4_2089, undefined, t164925, uint32_t(3)); })}; invoke(t164923, NM(120), SITE(102854), t164924, uint32_t(5)); }); });
for (Walk t164926(listed({Value((-0.42)), Value(1.1)})); t164926.next();) { Value u_70823 = t164926.now();
(void)({ const Value t164927 = B14_70813; ({ const Value t164928[] = {add(Value(x_70822), u_70823), Value(1.1), Value(0.42), Value(1.3), ({ const Value t164929[] = {shut3_70818}; call(P15_70815, undefined, t164929, uint32_t(1)); }), Value(false)}; invoke(t164927, NM(120), SITE(102855), t164928, uint32_t(6)); }); });
}
}
}
}
} }
(void)({ const Value t164930 = B14_70813; ({ const Value t164931[] = {Value((-9.4)), Value(0.0), Value(12.2), Value(8.6), ({ const Value t164932[] = {wall6_70816}; call(P15_70815, undefined, t164932, uint32_t(1)); })}; invoke(t164930, NM(120), SITE(102856), t164931, uint32_t(5)); }); });
(void)({ const Value t164933 = B14_70813; ({ const Value t164934[] = {Value((-9.4)), Value(0.0), Value(12.2), Value(0.8), ({ const Value t164935[] = {foot8_70817}; call(P15_70815, undefined, t164935, uint32_t(1)); }), Value(false)}; invoke(t164933, NM(120), SITE(102857), t164934, uint32_t(6)); }); });
(void)({ const Value t164936 = B14_70813; ({ const Value t164937[] = {listed({listed({Value((-10.1)), Value(8.4)}), listed({Value((-8.4)), Value(11.2)}), listed({Value(1.8), Value(11.2)}), listed({Value(3.5), Value(8.4)})}), roof6_70819}; invoke(t164936, NM(509), SITE(102858), t164937, uint32_t(2)); }); });
(void)({ const Value t164938 = B14_70813; ({ const Value t164939[] = {Value((-1.6)), Value(10.7), Value(0.8), Value(1.5), ({ const Value t164940[] = {listed({Value(140.0), Value(132.0), Value(122.0)})}; call(P15_70815, undefined, t164940, uint32_t(1)); })}; invoke(t164938, NM(120), SITE(102859), t164939, uint32_t(5)); }); });
(void)({ const Value t164941 = T6_70814; ({ const Value t164942[] = {B14_70813}; invoke(t164941, NM(647), SITE(102860), t164942, uint32_t(1)); }); });
{ double f3_70824 = 0.0;
for (; (f3_70824 < 2.0); (f3_70824 = (f3_70824 + 1.0))) {
{ double e_70825 = 0.0;
for (; (e_70825 < 5.0); (e_70825 = (e_70825 + 1.0))) {
{
double x_70826 = ((-8.6) + (e_70825 * 2.35)); double y_70827 = (4.15 + (f3_70824 * 2.35));
(void)({ const Value t164945 = B14_70813; ({ const Value t164946[] = {Value(x_70826), Value(y_70827), Value(1.0), Value(1.35), ({ const Value t164947[] = {K2_70811, T6_70814, add(Value(0.1), ({ const Value t164948[] = {get(i_70812, NM(516), SITE(102861)), Value(e_70825), Value(f3_70824)}; call(G.hash_268, undefined, t164948, uint32_t(3)); }))}; call(G.lit4_2089, undefined, t164947, uint32_t(3)); })}; invoke(t164945, NM(120), SITE(102862), t164946, uint32_t(5)); }); });
(void)({ const Value t164949 = B14_70813; ({ const Value t164950[] = {listed({listed({listed({Value((x_70826 + 0.5)), Value(y_70827)}), listed({Value((x_70826 + 0.5)), Value((y_70827 + 1.35))})})}), Value(0.7)}; invoke(t164949, NM(210), SITE(102863), t164950, uint32_t(2)); }); });
for (Walk t164951(listed({Value((-0.42)), Value(1.0)})); t164951.next();) { Value u_70828 = t164951.now();
(void)({ const Value t164952 = B14_70813; ({ const Value t164953[] = {add(Value(x_70826), u_70828), Value(y_70827), Value(0.42), Value(1.35), ({ const Value t164954[] = {shut3_70818}; call(P15_70815, undefined, t164954, uint32_t(1)); }), Value(false)}; invoke(t164952, NM(120), SITE(102864), t164953, uint32_t(6)); }); });
}
}
} }
} }
Value who3_70820 = ({ const Value t164955[] = {get(K2_70811, NM(515), SITE(102865)), get(i_70812, NM(103), SITE(102866))}; call(G.peopleAt_1189, undefined, t164955, uint32_t(2)); });
(void)({ const Value t164956[] = {K2_70811, B14_70813, T6_70814, ({ Value t164957 = listed({TX(11898), TX(11899), ((equal(who3_70820, TX(1161)) || equal(who3_70820, TX(1179))) ? TX(11900) : TX(11901))}); element(t164957, Jmod(double(i32(num(get(i_70812, NM(516), SITE(102867)))) >> (u32(4.0) & 31)), 3.0)); }), Value((-3.3)), Value(3.18), Value(0.7), listed({Value(98.0), Value(62.0), Value(48.0)})}; call(G.say2_2090, undefined, t164956, uint32_t(8)); });
if (!truthy(get(T6_70814, NM(656), SITE(102868)))) {
{
double w_70829 = (-Jsign(num(({ const Value t164961 = ({ Value t164959; t164959 = ({ const Value t164960 = get(K2_70811, NM(504), SITE(102869)); if (t164960.none()) goto L164958; get(t164960, NM(505), SITE(102870)); }); L164958: t164959; }); truthy(t164961) ? t164961 : Value(1.0); })))); double t_70830 = (num(get(K2_70811, NM(507), SITE(102871))) * 3.0);
Value red_70831 = listed({Value(206.0), Value(60.0), Value(50.0)}); Value WH_70832 = listed({Value(240.0), Value(238.0), Value(230.0)}); bool swiss_70833 = (equal(who3_70820, TX(1161)) || equal(who3_70820, TX(1179))); bool south_70834 = (equal(who3_70820, TX(1119)) || equal(who3_70820, TX(625)));
(void)({ const Value t164962 = listed({listed({Value((-11.4)), (south_70834 ? listed({WH_70832, red_70831}) : listed({red_70831, WH_70832, red_70831}))}), listed({Value((-15.0)), (south_70834 ? null : listed({red_70831, WH_70832, red_70831}))})}); ({ const Value t164963[] = {Value(function(w11236, "", 2, {B14_70813, Value(t_70830), Value(w_70829), P15_70815, Value(swiss_70833), red_70831, WH_70832}, 2))}; invoke(t164962, NM(21), SITE(102872), t164963, uint32_t(1)); }); });
(void)({ const Value t164964 = B14_70813; ({ const Value t164965[] = {Value(14.6), Value(0.0), Value(2.6), Value(1.1), null}; invoke(t164964, NM(120), SITE(102873), t164965, uint32_t(5)); }); });
{ double e_70852 = 0.0;
for (; (e_70852 < 4.0); (e_70852 = (e_70852 + 1.0))) {
{ double g_70853 = 0.0;
for (; ({ double t164968 = g_70853; (t164968 < (9.0 - e_70852)); }); (g_70853 = (g_70853 + 1.0))) {
(void)({ const Value t164969 = B14_70813; ({ const Value t164970[] = {Value(({ double t164971 = (14.8 + (g_70853 * 0.28)); (t164971 + (e_70852 * 0.14)); })), Value((0.16 + (e_70852 * 0.26))), Value(0.14), ({ const Value t164972[] = {(truthy(double(i32(e_70852) & i32(1.0))) ? listed({Value(168.0), Value(128.0), Value(88.0)}) : listed({Value(150.0), Value(112.0), Value(76.0)}))}; call(P15_70815, undefined, t164972, uint32_t(1)); })}; invoke(t164969, NM(349), SITE(102874), t164970, uint32_t(4)); }); });
} }
} }
if (less(get(K2_70811, NM(559), SITE(102875)), Value(0.4), 0)) {
(void)({ const Value t164973[] = {B14_70813, T6_70814, Value((-19.6)), Value(5.0)}; call(G.bikeRow_2094, undefined, t164973, uint32_t(4)); });
}
}
}
return undefined;
}
// come 63249
Value w11296(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
bool left_71127 = (equal(get(self, NM(1502), SITE(103403)), TX(1565)) || equal(get(self, NM(1502), SITE(103404)), TX(1391))); Value lane3_71128 = ((equal(get(get(self, NM(532), SITE(103405)), NM(83), SITE(103406)), TX(55)) || !(less(({ const Value t165926 = self; invoke(t165926, NM(61), SITE(103407), nullptr, uint32_t(0)); }), Value(0.62), 0) == left_71127)) ? TX(1565) : TX(11838)); Value land3_71129 = get(get(get(self, NM(4), SITE(103408)), NM(104), SITE(103409)), NM(843), SITE(103410)); Value g_71130 = ({ const Value t165927 = self; ({ const Value t165928[] = {made(SHAPE(334), {lane3_71128, element(({ const Value t165929[] = {({ const Value t165938 = ({ const Value t165937 = ({ const Value t165936 = ({ const Value t165935 = ({ Value t165931; t165931 = ({ const Value t165932 = get(get(self, NM(4), SITE(103411)), NM(104), SITE(103412)); const Value t165933 = get(t165932, NM(601), SITE(103413)); if (t165933.none()) goto L165930; ({ const Value t165934[] = {get(self, NM(4), SITE(103414)), get(get(self, NM(532), SITE(103415)), NM(103), SITE(103416))}; call(t165933, t165932, t165934, uint32_t(2)); }); }); L165930: t165931; }); !truthy(t165935) ? t165935 : get(land3_71129, NM(1863), SITE(103417)); }); truthy(t165936) ? t165936 : get(land3_71129, NM(1524), SITE(103418)); }); truthy(t165937) ? t165937 : G.KINDS6_2120; }); ({ const Value t165939[] = {Value(function(w11297, "", 1, {}, 2))}; invoke(t165938, NM(70), SITE(103419), t165939, uint32_t(1)); }); }), ({ const Value t165940 = self; invoke(t165940, NM(61), SITE(103420), nullptr, uint32_t(0)); })}; call(G.pick2_1698, undefined, t165929, uint32_t(2)); }), 0.0)})}; invoke(t165927, NM(3143), SITE(103421), t165928, uint32_t(1)); }); });
if (truthy(g_71130)) {
(void)({ const bool t165942 = ({ const bool t165941 = true; set(g_71130, NM(737), Value(t165941), SITE(103422)); t165941; }); set(g_71130, NM(1398), Value(t165942), SITE(103423)); t165942; });
}
return g_71130;
}
// group4 67285
Value w11400(const Call& c) { (void)c;     Value S44_71493 = c[0]; Value who3_71494 = c[1]; Value n3_71495 = c[2]; Value t167360 = c[3]; if (t167360.undef()) t167360 = TX(13); Value from4_71496 = t167360; Value t167361 = c[4]; if (t167361.undef()) t167361 = Value(1.0); Value gap3_71497 = t167361; 
return ({ const Value t167362 = global(NM(122), SITE(104699)); ({ const Value t167363[] = {made(SHAPE(6), {n3_71495}), Value(function(w11401, "", 2, {S44_71493, who3_71494, from4_71496, gap3_71497}, 2))}; invoke(t167362, NM(123), SITE(104700), t167363, uint32_t(2)); }); });
}
// function 68278
Value w11424(const Call& c) { (void)c;   const Value q2_71571 = c.fn->held_()[0];   
return get(q2_71571, NM(862), SITE(105026));
}
// function 68799
Value w11472(const Call& c) { (void)c;     Value j_71708 = c[0]; 
return get(j_71708, NM(862), SITE(105761));
}
// moved 69895
Value w11521(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_71871 = c[0]; Value v_71872 = c[1]; 
(void)({ const Value t169646 = add(({ const Value t169645 = get(self, NM(762), SITE(106354)); truthy(t169645) ? t169645 : Value(0.0); }), q2_71871); set(self, NM(762), t169646, SITE(106355)); t169646; });
(void)({ const bool t169647 = less(v_71872, Value(2.4), 1); set(self, NM(563), Value(t169647), SITE(106356)); t169647; });
(void)({ const Value t169654 = (truthy(get(self, NM(1161), SITE(106364))) ? get(self, NM(762), SITE(106357)) : Value(({ double t169653 = ({ double t169651 = ({ Value t169650 = get(self, NM(762), SITE(106358)); (num(t169650) / ({ double t169649 = (truthy(get(self, NM(563), SITE(106359))) ? 1.05 : 0.72); (t169649 * (truthy(({ const Value t169648 = get(get(self, NM(1093), SITE(106360)), NM(1135), SITE(106361)); !truthy(t169648) ? t169648 : Value(!truthy(get(self, NM(638), SITE(106362)))); })) ? 1.5 : 1.0)); })); }); (t169651 * num(G.PI8_2216)); }); (t169653 / num(({ const Value t169652 = get(self, NM(152), SITE(106363)); truthy(t169652) ? t169652 : Value(1.0); }))); }))); set(self, NM(784), t169654, SITE(106365)); t169654; });
return undefined;
}
// bowl 71020
Value w11699(const Call& c) { Globals& G = *now_; (void)c;     Value K2_72510 = c[0]; Value a2_72511 = c[1]; Value x_72512 = c[2]; Value y_72513 = c[3]; Value m3_72514 = c[4]; Value t_72515 = c[5]; Value line10_72516 = c[6]; 
Value P15_72517 = ({ const Value t171395[] = {K2_72510, a2_72511, x_72512, y_72513, m3_72514, line10_72516}; call(G.pen2_2236, undefined, t171395, uint32_t(6)); });
(void)({ const Value t171396 = P15_72517; ({ const Value t171397[] = {listed({listed({Value((-0.12)), Value(0.08)}), listed({Value(0.12), Value(0.08)}), listed({Value(0.15), Value(0.0)}), listed({Value((-0.15)), Value(0.0)})}), ({ const Value t171398[] = {({ const Value t171399 = get(a2_72511, NM(792), SITE(107881)); truthy(t171399) ? t171399 : TX(11989); })}; call(t_72515, undefined, t171398, uint32_t(1)); })}; invoke(t171396, NM(509), SITE(107882), t171397, uint32_t(2)); }); });
return undefined;
}
// saucer 71309
Value w11745(const Call& c) { Globals& G = *now_; (void)c;     Value K2_72891 = c[0]; Value a2_72892 = c[1]; Value x_72893 = c[2]; Value y_72894 = c[3]; Value m3_72895 = c[4]; 
Value P15_72896 = ({ const Value t171911[] = {K2_72891, a2_72892, x_72893, y_72894, m3_72895}; call(G.pen2_2236, undefined, t171911, uint32_t(5)); });
(void)({ const Value t171912 = P15_72896; ({ const Value t171913[] = {Value(0.0), Value(0.0), Value(2.2), Value(0.42), ({ const Value t171914 = K2_72891; ({ const Value t171915[] = {listed({Value(150.0), Value(170.0), Value(176.0)}), Value(0.9)}; invoke(t171914, NM(479), SITE(108143), t171915, uint32_t(2)); }); })}; invoke(t171912, NM(490), SITE(108144), t171913, uint32_t(5)); }); });
(void)({ const Value t171916 = P15_72896; ({ const Value t171917[] = {Value(0.0), Value(0.35), Value(0.9), Value(0.55), ({ const Value t171918 = K2_72891; ({ const Value t171919[] = {listed({Value(190.0), Value(230.0), Value(220.0)}), Value(0.85)}; invoke(t171918, NM(479), SITE(108145), t171919, uint32_t(2)); }); })}; invoke(t171916, NM(490), SITE(108146), t171917, uint32_t(5)); }); });
{ double i_72897 = 0.0;
for (; (i_72897 < 6.0); (i_72897 = (i_72897 + 1.0))) {
(void)({ const Value t171921 = P15_72896; ({ const Value t171922[] = {Value(((-1.7) + (i_72897 * 0.68))), Value((-0.05)), Value(0.13), Value(0.1), ({ const Value t171923 = K2_72891; ({ const Value t171924[] = {(({ double t171925 = Jmod(std::floor((num(get(K2_72891, NM(507), SITE(108147))) * 6.0)), 6.0); (t171925 == i_72897); }) ? listed({Value(255.0), Value(120.0), Value(90.0)}) : listed({Value(255.0), Value(236.0), Value(170.0)})), Value(0.95)}; invoke(t171923, NM(479), SITE(108148), t171924, uint32_t(2)); }); })}; invoke(t171921, NM(490), SITE(108149), t171922, uint32_t(5)); }); });
} }
return undefined;
}
// cost 72626
double f11795(Value z_73190, Value q2_73177, Value a2_73182, Value b_73183, Value K2_73161, double T6_73188) { Globals& G = *now_; 
return ({ double t172885 = ({ double t172883 = ({ double t172880 = ({ double t172877 = std::fabs((num(z_73190) - num(get(q2_73177, NM(522), SITE(108943))))); (t172877 + (equal(z_73190, Value(G.MID2_2266)) ? 1.2 : 0.0)); }); (t172880 + ((less(a2_73182, Value(2.4), 0) && (({ double t172879 = (num(z_73190) - G.OURS3_2262); (t172879 * ({ Value t172878 = get(q2_73177, NM(522), SITE(108944)); (num(t172878) - G.OURS3_2262); })); }) < 0.0)) ? 1.5 : 0.0)); }); (t172883 + ((less(b_73183, Value(2.4), 0) && (({ double t172882 = (num(z_73190) - G.THEIRS2_2263); (t172882 * ({ Value t172881 = get(q2_73177, NM(522), SITE(108945)); (num(t172881) - G.THEIRS2_2263); })); }) < 0.0)) ? 1.5 : 0.0)); }); (t172885 + (({ double t172884 = std::fabs((num(z_73190) - num(get(q2_73177, NM(522), SITE(108946))))); (t172884 > (num(get(K2_73161, NM(563), SITE(108947))) * (T6_73188 - 0.15))); }) ? 9.0 : 0.0)); });
}
// function 72701
Value w11804(const Call& c) { (void)c;   const Value K2_73216 = c.fn->held_()[0]; const Value p_73223 = c.fn->held_()[1]; const Value q2_73222 = c.fn->held_()[2];   
return ({ const Value t172925 = K2_73216; ({ const Value t172926[] = {get(p_73223, NM(152), SITE(109009)), get(q2_73222, NM(481), SITE(109010)), get(q2_73222, NM(522), SITE(109011)), get(p_73223, NM(171), SITE(109012))}; invoke(t172925, NM(1161), SITE(109013), t172926, uint32_t(4)); }); });
}
// hoistHook 72948
Value w11852(const Call& c) { Globals& G = *now_; (void)c;      
return G.hoistHook_2454;
}
// grown3 73237
Value w11897(const Call& c) { Globals& G = *now_; (void)c;     Value l_73331 = c[0]; Value p_73332 = c[1]; Value x_73333 = c[2]; Value foot8_73334 = c[3]; 
if (({ Value t173042 = ({ Value t173040; t173040 = ({ const Value t173041 = p_73332; if (t173041.none()) goto L173039; get(t173041, NM(1065), SITE(109042)); }); L173039: t173040; }); equal(t173042, ({ 0.0; undefined; })); })) {
return l_73331;
}
Value up6_73335 = ({ const Value t173043[] = {Value(0.17), Value(1.0), get(p_73332, NM(1065), SITE(109043))}; call(G.mix3_265, undefined, t173043, uint32_t(3)); }); Value out10_73336 = ({ const Value t173044[] = {Value(0.4), Value(1.0), Value(Jpow(num(get(p_73332, NM(1065), SITE(109044))), 0.8))}; call(G.mix3_265, undefined, t173044, uint32_t(3)); }); double R6_73337 = std::sqrt((num(up6_73335) * num(out10_73336)));
return ({ const Value t173045 = l_73331; ({ const Value t173046[] = {Value(function(w11898, "", 1, {x_73333, out10_73336, foot8_73334, up6_73335, Value(R6_73337)}, 2))}; invoke(t173045, NM(16), SITE(109045), t173046, uint32_t(1)); }); });
}
// when 75921
Value w12045(const Call& c) { Globals& G = *now_; (void)c;     Value q2_74386 = c[0]; 
return ({ const Value t175585[] = {get(q2_74386, NM(268), SITE(110806)), Value(0.7), Value(0.95)}; call(G.ease_267, undefined, t175585, uint32_t(3)); });
}
// function 78071
Value w12230(const Call& c) { (void)c;   const Value col_75866 = c.fn->held_()[0];  Value p2_75867 = c[0]; 
(void)({ const Value t178803 = p2_75867; ({ const Value t178804[] = {TX(12075), col_75866}; invoke(t178803, NM(473), SITE(113439), t178804, uint32_t(2)); }); });
(void)({ const Value t178805 = p2_75867; ({ const Value t178806[] = {Value(0.0), Value(0.022), Value(0.009), TX(12076), Value(0.4)}; invoke(t178805, NM(171), SITE(113440), t178806, uint32_t(5)); }); });
(void)({ const Value t178807 = p2_75867; ({ const Value t178808[] = {Value(0.0), Value((-0.022)), Value(0.009), TX(12076), Value(0.4)}; invoke(t178807, NM(171), SITE(113441), t178808, uint32_t(5)); }); });
return undefined;
}
// radio 78492
Value w12267(const Call& c) { Globals& G = *now_; (void)c;     Value p_75998 = c[0]; Value t179312 = c[1]; if (t179312.undef()) t179312 = Value(object()); Value s2_75999 = t179312; 
(void)({ const Value t179313 = p_75998; ({ const Value t179314[] = {Value(0.135), Value(0.165), Value(0.06), Value(0.0), Value(M_PI), G.BLACK6_2435, Value(0.014)}; invoke(t179313, NM(275), SITE(113712), t179314, uint32_t(7)); }); });
(void)({ const Value t179315 = p_75998; ({ const Value t179316[] = {listed({listed({Value(0.25), Value(0.17)}), listed({Value(0.36), Value(0.5)})}), TX(12157), Value(0.008)}; invoke(t179315, NM(117), SITE(113713), t179316, uint32_t(3)); }); });
(void)({ const Value t179317 = p_75998; ({ const Value t179318[] = {Value(0.0), Value(0.0), Value(0.27), Value(0.17), ({ const Value t179319 = get(s2_75999, NM(186), SITE(113714)); truthy(t179319) ? t179319 : TX(12158); }), Value(1.0), Value(0.015)}; invoke(t179317, NM(61), SITE(113715), t179318, uint32_t(7)); }); });
(void)({ const Value t179320 = p_75998; ({ const Value t179321[] = {Value(0.085), Value(0.085), Value(0.062), TX(4643)}; invoke(t179320, NM(171), SITE(113716), t179321, uint32_t(4)); }); });
(void)({ const Value t179322 = p_75998; ({ const Value t179323[] = {Value(0.085), Value(0.085), Value(0.03), TX(12159), Value(0.0)}; invoke(t179322, NM(171), SITE(113717), t179323, uint32_t(5)); }); });
(void)({ const Value t179324 = p_75998; ({ const Value t179325[] = {Value(0.165), Value(0.11), Value(0.09), Value(0.035), (equal(get(s2_75999, NM(220), SITE(113718)), Value(false)) ? TX(12160) : TX(12161))}; invoke(t179324, NM(61), SITE(113719), t179325, uint32_t(5)); }); });
(void)({ const Value t179326 = p_75998; ({ const Value t179327[] = {listed({listed({Value((0.19 + (0.05 * num(({ const Value t179328 = get(s2_75999, NM(2306), SITE(113720)); !t179328.none() ? t179328 : Value(0.4); }))))), Value(0.112)}), listed({Value((0.19 + (0.05 * num(({ const Value t179329 = get(s2_75999, NM(2306), SITE(113721)); !t179329.none() ? t179329 : Value(0.4); }))))), Value(0.143)})}), G.RED8_2436, Value(0.006)}; invoke(t179326, NM(117), SITE(113722), t179327, uint32_t(3)); }); });
for (Walk t179330(listed({Value(0.185), Value(0.235)})); t179330.next();) { Value a2_76000 = t179330.now();
(void)({ const Value t179331 = p_75998; ({ const Value t179332[] = {a2_76000, Value(0.06), Value(0.016), TX(12157)}; invoke(t179331, NM(171), SITE(113723), t179332, uint32_t(4)); }); });
}
return undefined;
}
// lift 78695
Value w12307(const Call& c) { (void)c;      
return undefined;
}
// function 78867
Value w12323(const Call& c) { (void)c;   const Value G23_76132 = c.fn->held_()[0]; const Value p_76131 = c.fn->held_()[1]; const Value hx7_76136 = c.fn->held_()[2]; const Value hy2_76137 = c.fn->held_()[3]; const double a2_76138 = num(c.fn->held_()[4]);  Value p2_76142 = c[0]; 
return ({ const Value t179720 = p2_76142; ({ const Value t179721[] = {Value(0.0), Value(0.0), Value(function(w12324, "", 1, {G23_76132, p_76131, hx7_76136, hy2_76137, Value(a2_76138)}, 2))}; invoke(t179720, NM(638), SITE(113934), t179721, uint32_t(3)); }); });
}
// function 79036
Value w12355(const Call& c) { Globals& G = *now_; (void)c;     Value p3_76250 = c[0]; 
(void)({ const Value t179954 = p3_76250; ({ const Value t179955[] = {listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(1.1)})}), TX(1843), Value(0.04)}; invoke(t179954, NM(117), SITE(114077), t179955, uint32_t(3)); }); });
(void)({ const Value t179956 = p3_76250; ({ const Value t179957[] = {Value((-0.62)), Value(0.62), Value(1.24), Value(0.5), TX(4474), G.INK5_2494, Value(0.01)}; invoke(t179956, NM(61), SITE(114078), t179957, uint32_t(7)); }); });
(void)({ const Value t179958 = p3_76250; ({ const Value t179959[] = {TX(12322), Value(0.0), Value(0.9), Value(0.17), TX(1835)}; invoke(t179958, NM(174), SITE(114079), t179959, uint32_t(5)); }); });
(void)({ const Value t179960 = p3_76250; ({ const Value t179961[] = {TX(12323), Value(0.0), Value(0.7), Value(0.12), TX(1843)}; invoke(t179960, NM(174), SITE(114080), t179961, uint32_t(5)); }); });
return undefined;
}
// css2 80639
Value w12440(const Call& c) { (void)c;     Value c2_76724 = c[0]; Value t180805 = c[1]; if (t180805.undef()) t180805 = Value(1.0); Value a2_76725 = t180805; 
return glue({TX(218), Value(double(i32(num(element(c2_76724, 0.0))) | i32(0.0))), TX(1), Value(double(i32(num(element(c2_76724, 1.0))) | i32(0.0))), TX(1), Value(double(i32(num(element(c2_76724, 2.0))) | i32(0.0))), TX(1), (less(a2_76725, Value(0.004), 0) ? Value(0.0) : ({ const Value t180806 = a2_76725; ({ const Value t180807[] = {Value(3.0)}; invoke(t180806, NM(437), SITE(114657), t180807, uint32_t(1)); }); })), TX(22)});
}
// tan 81850
Value w12515(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value i_77127 = c.fn->held_()[0]; const Value H7_77133 = c.fn->held_()[1];  Value q2_77136 = c[0]; 
return Value(((num(({ const Value t181745 = self; ({ const Value t181746[] = {get(i_77127, NM(103), SITE(115226)), q2_77136}; invoke(t181745, NM(81), SITE(115227), t181746, uint32_t(2)); }); })) - num(H7_77133)) / num(q2_77136)));
}
// function 88339
Value w12678(const Call& c) { (void)c;     Value __78181 = c[0]; Value e_78182 = c[1]; 
return listed({listed({Value(((-4.6) + (num(e_78182) * 0.24))), Value(0.0)}), listed({Value(((-4.4) + (num(e_78182) * 0.22))), Value(1.7)})});
}
// function 88575
Value w12724(const Call& c) { (void)c;   const Value c2_78323 = c.fn->held_()[0];   
return ({ const Value t184713 = c2_78323; invoke(t184713, NM(204), SITE(116974), nullptr, uint32_t(0)); });
}
// function 88667
Value w12731(const Call& c) { (void)c;   const Value w_78414 = c.fn->held_()[0]; const double H7_78415 = num(c.fn->held_()[1]);  Value __78427 = c[0]; Value e_78428 = c[1]; 
return listed({Value(((num(w_78414) * num(e_78428)) / 40.0)), Value(((H7_78415 * 0.62) + (double(i32(num(e_78428)) & i32(1.0)) * 0.35)))});
}
// function 89038
Value w12766(const Call& c) { (void)c;     Value e_78504 = c[0]; 
return Value(less(get(e_78504, NM(559), SITE(117131)), Value(0.5), 1));
}
// scooters 89127
Value w12780(const Call& c) { Globals& G = *now_; (void)c;     Value K2_78564 = c[0]; Value q2_78565 = c[1]; Value T6_78566 = c[2]; 
Value P15_78567 = f419(K2_78564, T6_78566, undefined);
{ double e_78568 = 0.0;
for (; (e_78568 < 4.0); (e_78568 = (e_78568 + 1.0))) {
{
double a2_78569 = ((-4.0) + (e_78568 * 1.9)); Value c2_78570 = ({ Value t184984 = listed({listed({Value(170.0), Value(206.0), Value(196.0)}), listed({Value(196.0), Value(60.0), Value(50.0)}), listed({Value(232.0), Value(224.0), Value(200.0)}), listed({Value(90.0), Value(130.0), Value(160.0)})}); element(t184984, double(i32(num(({ double t184983 = e_78568; add(Value(t184983), get(q2_78565, NM(532), SITE(117189))); }))) & i32(3.0))); });
for (Walk t184985(listed({Value((-0.55)), Value(0.6)})); t184985.next();) { Value b_78571 = t184985.now();
(void)({ const Value t184986 = P15_78567; ({ const Value t184987[] = {add(Value(a2_78569), b_78571), Value(0.22), Value(0.22), listed({Value(44.0), Value(44.0), Value(46.0)})}; invoke(t184986, NM(349), SITE(117190), t184987, uint32_t(4)); }); });
}
(void)({ const Value t184988 = P15_78567; ({ const Value t184989[] = {listed({listed({Value((a2_78569 - 0.9)), Value(0.4)}), listed({Value((a2_78569 - 0.75)), Value(0.85)}), listed({Value((a2_78569 - 0.1)), Value(0.8)}), listed({Value((a2_78569 + 0.05)), Value(0.38)}), listed({Value((a2_78569 + 0.35)), Value(0.36)}), listed({Value((a2_78569 + 0.5)), Value(1.02)}), listed({Value((a2_78569 + 0.64)), Value(0.98)}), listed({Value((a2_78569 + 0.55)), Value(0.24)}), listed({Value((a2_78569 - 0.3)), Value(0.22)})}), c2_78570}; invoke(t184988, NM(487), SITE(117191), t184989, uint32_t(2)); }); });
(void)({ const Value t184990 = P15_78567; ({ const Value t184991[] = {listed({listed({Value((a2_78569 - 0.75)), Value(0.85)}), listed({Value((a2_78569 - 0.7)), Value(0.98)}), listed({Value((a2_78569 - 0.05)), Value(0.95)}), listed({Value((a2_78569 - 0.08)), Value(0.82)})}), listed({Value(58.0), Value(48.0), Value(44.0)})}; invoke(t184990, NM(487), SITE(117192), t184991, uint32_t(2)); }); });
(void)({ const Value t184992 = P15_78567; ({ const Value t184993[] = {listed({listed({listed({Value((a2_78569 + 0.5)), Value(1.02)}), listed({Value((a2_78569 + 0.36)), Value(1.12)})})}), get(P15_78567, NM(190), SITE(117193)), Value(1.1)}; invoke(t184992, NM(210), SITE(117194), t184993, uint32_t(3)); }); });
}
} }
if (truthy(({ const Value t184994[] = {K2_78564}; call(G.out4_2813, undefined, t184994, uint32_t(1)); }))) {
{
(void)({ const Value t184995[] = {K2_78564, q2_78565, Value(4.0), made(SHAPE(277), {Value((-1.0)), TX(1078)})}; call(G.one6_2816, undefined, t184995, uint32_t(4)); });
(void)({ const Value t184996[] = {K2_78564, q2_78565, Value(4.9), made(SHAPE(1574), {Value((-1.0)), TX(1417)}), Value(1.0)}; call(G.one6_2816, undefined, t184996, uint32_t(5)); });
}
}
return undefined;
}
// function 89719
Value w12834(const Call& c) { Globals& G = *now_; (void)c;     Value e_78832 = c[0]; 
return ({ const Value t185574 = ({ const Value t185573[] = {e_78832}; call(G.day3_2826, undefined, t185573, uint32_t(1)); }); !truthy(t185574) ? t185574 : Value(less(get(get(e_78832, NM(504), SITE(117537)), NM(42), SITE(117538)), Value(1300.0), 1)); });
}
// ocotillo 90201
Value w12896(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t186091[] = {Value(5.0), G.ocotillo_2860}; call(G.set4_2854, undefined, t186091, uint32_t(2)); });
}
// jeffrey 91920
Value w13058(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t188645[] = {Value(6.0), G.jeffrey_2923}; call(G.set5_2918, undefined, t188645, uint32_t(2)); });
}
// warm8 92697
Value w13101(const Call& c) { Globals& G = *now_; (void)c;     Value e_80147 = c[0]; 
return ({ const Value t188911 = ({ const Value t188910[] = {e_80147}; call(G.dry_2963, undefined, t188910, uint32_t(1)); }); !truthy(t188911) ? t188911 : Value(less(get(get(e_80147, NM(504), SITE(119573)), NM(608), SITE(119574)), Value(14.0), 1)); });
}
// beds 93797
Value w13161(const Call& c) { Globals& G = *now_; (void)c;     Value K2_80335 = c[0]; Value P15_80336 = c[1]; Value l_80337 = c[2]; Value q2_80338 = c[3]; Value t189154 = c[4]; if (t189154.undef()) t189154 = Value(6.0); Value n3_80339 = t189154; Value t189155 = c[5]; if (t189155.undef()) t189155 = Value(0.3); Value al_80340 = t189155; 
(void)({ const Value t189156 = P15_80336; ({ const Value t189157[] = {l_80337, ({ const Value t189158 = K2_80335; ({ const Value t189159[] = {q2_80338, Value(0.3)}; invoke(t189158, NM(512), SITE(119714), t189159, uint32_t(2)); }); })}; invoke(t189156, NM(487), SITE(119715), t189157, uint32_t(2)); }); });
Value xs_80341 = ({ const Value t189160 = l_80337; ({ const Value t189161[] = {Value(function(w13162, "", 1, {}, 2))}; invoke(t189160, NM(16), SITE(119716), t189161, uint32_t(1)); }); }); Value ys_80342 = ({ const Value t189162 = l_80337; ({ const Value t189163[] = {Value(function(w13163, "", 1, {}, 2))}; invoke(t189162, NM(16), SITE(119717), t189163, uint32_t(1)); }); }); double a2_80343 = num(({ const Value t189164 = global(NM(14), SITE(119718)); ({ Arr* t189165 = array(1); spread(t189165, xs_80341); const Value t189165r = invoke(t189164, NM(134), SITE(119719), t189165->a, uint32_t(t189165->n)); keep(t189165); t189165r; }); })); double b_80344 = num(({ const Value t189166 = global(NM(14), SITE(119720)); ({ Arr* t189167 = array(1); spread(t189167, xs_80341); const Value t189167r = invoke(t189166, NM(130), SITE(119721), t189167->a, uint32_t(t189167->n)); keep(t189167); t189167r; }); })); double y02_80345 = num(({ const Value t189168 = global(NM(14), SITE(119722)); ({ Arr* t189169 = array(1); spread(t189169, ys_80342); const Value t189169r = invoke(t189168, NM(134), SITE(119723), t189169->a, uint32_t(t189169->n)); keep(t189169); t189169r; }); })); double y12_80346 = num(({ const Value t189170 = global(NM(14), SITE(119724)); ({ Arr* t189171 = array(1); spread(t189171, ys_80342); const Value t189171r = invoke(t189170, NM(130), SITE(119725), t189171->a, uint32_t(t189171->n)); keep(t189171); t189171r; }); })); Value c2_80347 = get(K2_80335, NM(186), SITE(119726));
(void)({ const Value t189172 = c2_80347; invoke(t189172, NM(35), SITE(119727), nullptr, uint32_t(0)); });
(void)({ const Value t189173 = P15_80336; ({ const Value t189174[] = {l_80337}; invoke(t189173, NM(314), SITE(119728), t189174, uint32_t(1)); }); });
(void)({ const Value t189175 = c2_80347; invoke(t189175, NM(121), SITE(119729), nullptr, uint32_t(0)); });
{ double e_80350 = 0.0;
for (; less(Value(e_80350), n3_80339, 0); (e_80350 = (e_80350 + 1.0))) {
{
double u_80351 = (({ double t189178 = e_80350; (t189178 + (0.5 * num(({ const Value t189177[] = {n3_80339, Value(e_80350)}; call(G.hash_268, undefined, t189177, uint32_t(2)); })))); }) / num(n3_80339)); Value y_80352 = ({ const Value t189179[] = {Value(y02_80345), Value(y12_80346), Value(u_80351)}; call(G.mix3_265, undefined, t189179, uint32_t(3)); }); double h4_80353 = ({ double t189181 = ((y12_80346 - y02_80345) / num(n3_80339)); (t189181 * (0.24 + (0.3 * num(({ const Value t189180[] = {Value(e_80350), n3_80339}; call(G.hash_268, undefined, t189180, uint32_t(2)); }))))); }); Value p_80354 = Value(array());
{ double k_80355 = 0.0;
for (; (k_80355 <= 8.0); (k_80355 = (k_80355 + 1.0))) {
(void)({ const Value t189183 = p_80354; ({ const Value t189184[] = {listed({({ const Value t189185[] = {Value(a2_80343), Value(b_80344), Value((k_80355 / 8.0))}; call(G.mix3_265, undefined, t189185, uint32_t(3)); }), ({ Value t189187 = add(y_80352, Value(h4_80353)); add(t189187, Value((((y12_80346 - y02_80345) * 0.012) * (num(({ const Value t189186[] = {Value(e_80350), Value(k_80355)}; call(G.hash_268, undefined, t189186, uint32_t(2)); })) - 0.5)))); })})}; invoke(t189183, NM(2), SITE(119730), t189184, uint32_t(1)); }); });
} }
{ double k_80356 = 8.0;
for (; (k_80356 >= 0.0); (k_80356 = (k_80356 - 1.0))) {
(void)({ const Value t189189 = p_80354; ({ const Value t189190[] = {listed({({ const Value t189191[] = {Value(a2_80343), Value(b_80344), Value((k_80356 / 8.0))}; call(G.mix3_265, undefined, t189191, uint32_t(3)); }), add(y_80352, Value((((y12_80346 - y02_80345) * 0.012) * (num(({ const Value t189192[] = {Value(e_80350), Value(k_80356), Value(1.0)}; call(G.hash_268, undefined, t189192, uint32_t(3)); })) - 0.5))))})}; invoke(t189189, NM(2), SITE(119731), t189190, uint32_t(1)); }); });
} }
(void)({ const Value t189193 = P15_80336; ({ const Value t189194[] = {p_80354}; invoke(t189193, NM(314), SITE(119732), t189194, uint32_t(1)); }); });
(void)({ const Value t189199 = ({ const Value t189195 = K2_80335; ({ const Value t189196[] = {({ const Value t189197 = get(K2_80335, NM(207), SITE(119733)); ({ const Value t189198[] = {(truthy(double(i32(e_80350) & i32(1.0))) ? listed({Value(232.0), Value(190.0), Value(156.0)}) : listed({Value(132.0), Value(66.0), Value(52.0)}))}; invoke(t189197, NM(193), SITE(119734), t189198, uint32_t(1)); }); }), Value((num(al_80340) * (0.3 + (0.7 * num(get(get(K2_80335, NM(207), SITE(119735)), NM(502), SITE(119736)))))))}; invoke(t189195, NM(479), SITE(119737), t189196, uint32_t(2)); }); }); set(c2_80347, NM(27), t189199, SITE(119738)); t189199; });
(void)({ const Value t189200 = c2_80347; invoke(t189200, NM(204), SITE(119739), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t189201 = c2_80347; invoke(t189201, NM(40), SITE(119740), nullptr, uint32_t(0)); });
return undefined;
}
// function 98605
Value w13681(const Call& c) { (void)c;   const Value T6_83176 = c.fn->held_()[0];  Value o_83182 = c[0]; 
return ({ const Value t195940 = T6_83176; ({ const Value t195941[] = {o_83182}; invoke(t195940, NM(204), SITE(123721), t195941, uint32_t(1)); }); });
}
// charcoal 98705
Value w13695(const Call& c) { Globals& G = *now_; (void)c;     Value K2_83252 = c[0]; Value q2_83253 = c[1]; Value T6_83254 = c[2]; 
Value P15_83255 = ({ const Value t196210[] = {K2_83252, q2_83253, T6_83254}; call(G.straight3_3121, undefined, t196210, uint32_t(3)); });
{ double e_83256 = 0.0;
for (; (e_83256 < 5.0); (e_83256 = (e_83256 + 1.0))) {
{
double a2_83257 = ((-1.8) + (e_83256 * 0.8)); double h4_83258 = (1.0 + (0.2 * num(({ const Value t196212 = T6_83254; ({ const Value t196213[] = {Value((e_83256 + 5.0))}; invoke(t196212, NM(61), SITE(123892), t196213, uint32_t(1)); }); }))));
(void)({ const Value t196214 = P15_83255; ({ const Value t196215[] = {listed({listed({Value((a2_83257 - 0.3)), Value(0.0)}), listed({Value((a2_83257 - 0.34)), Value((h4_83258 * 0.7))}), listed({Value((a2_83257 - 0.2)), Value(h4_83258)}), listed({Value((a2_83257 + 0.2)), Value(h4_83258)}), listed({Value((a2_83257 + 0.34)), Value((h4_83258 * 0.7))}), listed({Value((a2_83257 + 0.3)), Value(0.0)})}), ({ const Value t196216 = T6_83254; ({ const Value t196217[] = {listed({Value(222.0), Value(214.0), Value(196.0)})}; invoke(t196216, NM(204), SITE(123893), t196217, uint32_t(1)); }); })}; invoke(t196214, NM(487), SITE(123894), t196215, uint32_t(2)); }); });
(void)({ const Value t196218 = P15_83255; ({ const Value t196219[] = {listed({listed({Value((a2_83257 - 0.2)), Value(h4_83258)}), listed({Value((a2_83257 - 0.1)), Value((h4_83258 + 0.2))}), listed({Value((a2_83257 + 0.12)), Value((h4_83258 + 0.2))}), listed({Value((a2_83257 + 0.2)), Value(h4_83258)})}), ({ const Value t196220 = T6_83254; ({ const Value t196221[] = {listed({Value(46.0), Value(44.0), Value(44.0)})}; invoke(t196220, NM(204), SITE(123895), t196221, uint32_t(1)); }); })}; invoke(t196218, NM(487), SITE(123896), t196219, uint32_t(2)); }); });
}
} }
(void)({ const Value t196222[] = {K2_83252, ({ const Value t196223[] = {K2_83252, get(q2_83253, NM(532), SITE(123897)), Value((-1.3))}; call(G.day10_3104, undefined, t196223, uint32_t(3)); }), Value(function(w13696, "", 0, {K2_83252, q2_83253}, 2))}; call(G.show_3106, undefined, t196222, uint32_t(3)); });
return undefined;
}
// function 98712
Value w13696(const Call& c) { (void)c;   const Value K2_83252 = c.fn->held_()[0]; const Value q2_83253 = c.fn->held_()[1];   
(void)({ const Value t196224 = K2_83252; ({ const Value t196225[] = {add(get(q2_83253, NM(103), SITE(123898)), Value(2.8)), get(q2_83253, NM(522), SITE(123899)), ({ Obj* t196226 = object(4); copyInto(t196226, ({ const Value t196227 = K2_83252; ({ const Value t196228[] = {get(q2_83253, NM(532), SITE(123900))}; invoke(t196227, NM(578), SITE(123901), t196228, uint32_t(1)); }); })); t196226->put(NM(361), TX(1324)); t196226->put(NM(818), TX(1388)); t196226->put(NM(370), Value((-1.0))); Value{t196226}; })}; invoke(t196224, NM(579), SITE(123902), t196225, uint32_t(3)); }); });
return undefined;
}
// waterfall 99464
Value w13783(const Call& c) { Globals& G = *now_; (void)c;     Value K2_83747 = c[0]; Value i_83748 = c[1]; Value T6_83749 = c[2]; 
if (!truthy(({ const Value t197783[] = {K2_83747, i_83748, Value((-130.0)), Value(130.0)}; call(G.wide2_3142, undefined, t197783, uint32_t(4)); }))) {
return undefined;
}
const Value t197784 = K2_83747; needObject(t197784); Value c2_83750 = get(t197784, NM(186), SITE(124997)); Value L5_83751 = get(t197784, NM(207), SITE(124998)); Value css12_83752 = get(t197784, NM(479), SITE(124999)); const Value t197785 = T6_83749; needObject(t197785); Value m3_83753 = get(t197785, NM(302), SITE(125000)); Value X_83754 = get(t197785, NM(481), SITE(125001)); Value r4_83755 = get(t197785, NM(61), SITE(125002)); double y_83756 = ({ Value t197789 = get(T6_83749, NM(8), SITE(125003)); Jmin(num(t197789), num(({ const Value t197786 = K2_83747; ({ const Value t197787[] = {Value(({ Value t197788 = get(K2_83747, NM(873), SITE(125004)); (num(t197788) - (0.11 * num(get(i_83748, NM(522), SITE(125005))))); })), get(i_83748, NM(522), SITE(125006))}; invoke(t197786, NM(524), SITE(125007), t197787, uint32_t(2)); }); }))); }); double h4_83757 = (70.0 + (70.0 * num(({ const Value t197790[] = {Value(1.0)}; call(r4_83755, undefined, t197790, uint32_t(1)); })))); double w_83758 = (90.0 + (50.0 * num(({ const Value t197791[] = {Value(2.0)}; call(r4_83755, undefined, t197791, uint32_t(1)); })))); double full_83759 = (0.4 + (0.6 * num(({ const Value t197792[] = {K2_83747}; call(G.green2_3151, undefined, t197792, uint32_t(1)); })))); double n3_83761 = 18.0;
(void)({ const Value t197793 = c2_83750; invoke(t197793, NM(119), SITE(125008), nullptr, uint32_t(0)); });
{ double e_83766 = 0.0;
for (; (e_83766 <= n3_83761); (e_83766 = (e_83766 + 1.0))) {
{
double a2_83767 = (((e_83766 / n3_83761) * 2.0) - 1.0);
(void)({ const Value t197795 = c2_83750; ({ const Value t197796[] = {add(X_83754, Value((((a2_83767 * w_83758) * ((std::fabs(a2_83767) > 0.98) ? 1.22 : 1.0)) * num(m3_83753)))), Value((y_83756 - (((std::fabs(a2_83767) > 0.98) ? 0.0 : f13784(a2_83767, h4_83757, i_83748)) * num(m3_83753))))}; invoke(t197795, NM(276), SITE(125009), t197796, uint32_t(2)); }); });
}
} }
(void)({ const Value t197797 = c2_83750; ({ const Value t197798[] = {add(X_83754, Value(((w_83758 * 1.5) * num(m3_83753)))), Value((y_83756 + (40.0 * num(m3_83753))))}; invoke(t197797, NM(276), SITE(125010), t197798, uint32_t(2)); }); });
(void)({ const Value t197799 = c2_83750; ({ const Value t197800[] = {Value((num(X_83754) - ((w_83758 * 1.5) * num(m3_83753)))), Value((y_83756 + (40.0 * num(m3_83753))))}; invoke(t197799, NM(276), SITE(125011), t197800, uint32_t(2)); }); });
(void)({ const Value t197801 = c2_83750; invoke(t197801, NM(277), SITE(125012), nullptr, uint32_t(0)); });
(void)({ const Value t197807 = ({ const Value t197802 = T6_83749; ({ const Value t197803[] = {({ const Value t197804 = K2_83747; ({ const Value t197805[] = {listed({Value(140.0), Value(112.0), Value(90.0)}), listed({Value(116.0), Value(124.0), Value(90.0)}), Value((0.7 * num(({ const Value t197806[] = {K2_83747}; call(G.green2_3151, undefined, t197806, uint32_t(1)); }))))}; invoke(t197804, NM(480), SITE(125013), t197805, uint32_t(3)); }); })}; invoke(t197802, NM(484), SITE(125014), t197803, uint32_t(1)); }); }); set(c2_83750, NM(27), t197807, SITE(125015)); t197807; });
(void)({ const Value t197808 = c2_83750; invoke(t197808, NM(204), SITE(125016), nullptr, uint32_t(0)); });
(void)({ const Value t197809 = c2_83750; invoke(t197809, NM(35), SITE(125017), nullptr, uint32_t(0)); });
(void)({ const Value t197810 = c2_83750; invoke(t197810, NM(121), SITE(125018), nullptr, uint32_t(0)); });
{ double q2_83768 = 0.0;
for (; (q2_83768 < 5.0); (q2_83768 = (q2_83768 + 1.0))) {
{
(void)({ const Value t197812 = c2_83750; invoke(t197812, NM(119), SITE(125019), nullptr, uint32_t(0)); });
double b_83769 = (0.16 + (q2_83768 * 0.2));
{ double e_83770 = 0.0;
for (; (e_83770 <= n3_83761); (e_83770 = (e_83770 + 1.0))) {
{
double a2_83771 = (((e_83770 / n3_83761) * 2.0) - 1.0);
(void)({ const Value t197814 = c2_83750; const Value t197815 = element(t197814, (truthy(e_83770) ? TX(257) : TX(258))); ({ const Value t197816[] = {add(X_83754, Value((((a2_83771 * w_83758) * 1.3) * num(m3_83753)))), Value((y_83756 - (({ double t197819 = (f13784(a2_83771, h4_83757, i_83748) * b_83769); (t197819 + (2.0 * num(({ const Value t197817[] = {({ Value t197818 = get(i_83748, NM(516), SITE(125020)); add(t197818, Value(q2_83768)); }), Value(9.0), Value((a2_83771 * 8.0))}; call(G.noise_269, undefined, t197817, uint32_t(3)); })))); }) * num(m3_83753))))}; call(t197815, t197814, t197816, uint32_t(2)); }); });
}
} }
(void)({ const Value t197821 = ({ const Value t197820[] = {G.BLACK10_3111, Value(0.16)}; call(css12_83752, undefined, t197820, uint32_t(2)); }); set(c2_83750, NM(289), t197821, SITE(125021)); t197821; });
(void)({ const double t197822 = (((truthy(double(i32(q2_83768) & i32(1.0))) ? 3.0 : 7.0) * num(m3_83753)) + 0.5); set(c2_83750, NM(290), Value(t197822), SITE(125022)); t197822; });
(void)({ const Value t197823 = c2_83750; invoke(t197823, NM(291), SITE(125023), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t197824 = c2_83750; invoke(t197824, NM(40), SITE(125024), nullptr, uint32_t(0)); });
(void)({ const Value t197825 = c2_83750; invoke(t197825, NM(119), SITE(125025), nullptr, uint32_t(0)); });
{ double e_83772 = 0.0;
for (; (e_83772 <= 26.0); (e_83772 = (e_83772 + 1.0))) {
{
double a2_83773 = (((e_83772 / 26.0) * 2.0) - 1.0);
(void)({ const Value t197827 = c2_83750; ({ const Value t197828[] = {add(X_83754, Value((((a2_83773 * w_83758) * 1.5) * num(m3_83753)))), Value((y_83756 - (((18.0 + (9.0 * num(({ const Value t197829[] = {get(i_83748, NM(516), SITE(125026)), Value(e_83772)}; call(G.hash_268, undefined, t197829, uint32_t(2)); })))) * (1.0 - (a2_83773 * a2_83773))) * num(m3_83753))))}; invoke(t197827, NM(276), SITE(125027), t197828, uint32_t(2)); }); });
}
} }
(void)({ const Value t197830 = c2_83750; ({ const Value t197831[] = {add(X_83754, Value(((w_83758 * 3.4) * num(m3_83753)))), Value((y_83756 + (40.0 * num(m3_83753))))}; invoke(t197830, NM(276), SITE(125028), t197831, uint32_t(2)); }); });
(void)({ const Value t197832 = c2_83750; ({ const Value t197833[] = {add(X_83754, Value(((w_83758 * 5.0) * num(m3_83753)))), Value((y_83756 + (90.0 * num(m3_83753))))}; invoke(t197832, NM(276), SITE(125029), t197833, uint32_t(2)); }); });
(void)({ const Value t197834 = c2_83750; ({ const Value t197835[] = {Value((num(X_83754) - ((w_83758 * 5.0) * num(m3_83753)))), Value((y_83756 + (90.0 * num(m3_83753))))}; invoke(t197834, NM(276), SITE(125030), t197835, uint32_t(2)); }); });
(void)({ const Value t197836 = c2_83750; ({ const Value t197837[] = {Value((num(X_83754) - ((w_83758 * 3.4) * num(m3_83753)))), Value((y_83756 + (40.0 * num(m3_83753))))}; invoke(t197836, NM(276), SITE(125031), t197837, uint32_t(2)); }); });
(void)({ const Value t197838 = c2_83750; invoke(t197838, NM(277), SITE(125032), nullptr, uint32_t(0)); });
(void)({ const Value t197844 = ({ const Value t197839 = T6_83749; ({ const Value t197840[] = {({ const Value t197841 = K2_83747; ({ const Value t197842[] = {listed({Value(136.0), Value(124.0), Value(78.0)}), listed({Value(99.0), Value(115.0), Value(74.0)}), Value((0.15 + (0.85 * num(({ const Value t197843[] = {K2_83747}; call(G.green2_3151, undefined, t197843, uint32_t(1)); })))))}; invoke(t197841, NM(480), SITE(125033), t197842, uint32_t(3)); }); })}; invoke(t197839, NM(484), SITE(125034), t197840, uint32_t(1)); }); }); set(c2_83750, NM(27), t197844, SITE(125035)); t197844; });
(void)({ const Value t197845 = c2_83750; invoke(t197845, NM(204), SITE(125036), nullptr, uint32_t(0)); });
double H7_83762 = f13784(0.0, h4_83757, i_83748); Value white2_83763 = ({ const Value t197846[] = {({ const Value t197847 = K2_83747; ({ const Value t197848[] = {({ const Value t197849 = K2_83747; ({ const Value t197850[] = {get(L5_83751, NM(506), SITE(125037)), get(L5_83751, NM(104), SITE(125038)), Value(0.4)}; invoke(t197849, NM(480), SITE(125039), t197850, uint32_t(3)); }); }), G.WHITE12_3109, Value((0.06 + (0.81 * num(get(L5_83751, NM(502), SITE(125040))))))}; invoke(t197847, NM(480), SITE(125041), t197848, uint32_t(3)); }); }), Value(0.92)}; call(css12_83752, undefined, t197846, uint32_t(2)); }); double W9_83764 = Jmax(1.3, ((4.0 * num(m3_83753)) * full_83759));
(void)({ const Value t197851 = TX(225); set(c2_83750, NM(325), t197851, SITE(125042)); t197851; });
(void)({ const Value t197852 = white2_83763; set(c2_83750, NM(289), t197852, SITE(125043)); t197852; });
(void)({ const double t197853 = W9_83764; set(c2_83750, NM(290), Value(t197853), SITE(125044)); t197853; });
(void)({ const Value t197854 = c2_83750; invoke(t197854, NM(119), SITE(125045), nullptr, uint32_t(0)); });
(void)({ const Value t197855 = c2_83750; ({ const Value t197856[] = {X_83754, Value((y_83756 - (H7_83762 * num(m3_83753))))}; invoke(t197855, NM(326), SITE(125046), t197856, uint32_t(2)); }); });
{
double q2_83774 = (((less(({ const Value t197857[] = {Value(7.0)}; call(r4_83755, undefined, t197857, uint32_t(1)); }), Value(0.5), 0) ? (-1.0) : 1.0) * 2.6) * num(m3_83753)); double yb_83775 = (y_83756 - ((H7_83762 * 0.55) * num(m3_83753)));
(void)({ const Value t197858 = c2_83750; ({ const Value t197859[] = {X_83754, Value((yb_83775 - ((H7_83762 * 0.2) * num(m3_83753)))), add(X_83754, Value((q2_83774 * 0.5))), Value(yb_83775)}; invoke(t197858, NM(327), SITE(125047), t197859, uint32_t(4)); }); });
(void)({ const Value t197860 = c2_83750; ({ const Value t197861[] = {add(X_83754, Value(q2_83774)), Value((yb_83775 + ((H7_83762 * 0.2) * num(m3_83753)))), add(X_83754, Value((0.8 * num(m3_83753)))), Value((y_83756 - (14.0 * num(m3_83753))))}; invoke(t197860, NM(327), SITE(125048), t197861, uint32_t(4)); }); });
}
(void)({ const Value t197862 = c2_83750; invoke(t197862, NM(291), SITE(125049), nullptr, uint32_t(0)); });
(void)({ const double t197863 = (W9_83764 * 0.45); set(c2_83750, NM(290), Value(t197863), SITE(125050)); t197863; });
(void)({ const Value t197867 = ({ const Value t197864[] = {({ const Value t197865 = K2_83747; ({ const Value t197866[] = {get(L5_83751, NM(506), SITE(125051)), listed({Value(150.0), Value(178.0), Value(190.0)}), Value(0.6)}; invoke(t197865, NM(480), SITE(125052), t197866, uint32_t(3)); }); }), Value(0.7)}; call(css12_83752, undefined, t197864, uint32_t(2)); }); set(c2_83750, NM(289), t197867, SITE(125053)); t197867; });
(void)({ const Value t197868 = c2_83750; ({ const Value t197869[] = {listed({Value(4.0), Value(6.0)})}; invoke(t197868, NM(445), SITE(125054), t197869, uint32_t(1)); }); });
(void)({ const double t197870 = ((-num(get(K2_83747, NM(507), SITE(125055)))) * 22.0); set(c2_83750, NM(3329), Value(t197870), SITE(125056)); t197870; });
(void)({ const Value t197871 = c2_83750; invoke(t197871, NM(119), SITE(125057), nullptr, uint32_t(0)); });
(void)({ const Value t197872 = c2_83750; ({ const Value t197873[] = {X_83754, Value((y_83756 - (H7_83762 * num(m3_83753))))}; invoke(t197872, NM(326), SITE(125058), t197873, uint32_t(2)); }); });
(void)({ const Value t197874 = c2_83750; ({ const Value t197875[] = {add(X_83754, Value((0.8 * num(m3_83753)))), Value((y_83756 - (14.0 * num(m3_83753))))}; invoke(t197874, NM(276), SITE(125059), t197875, uint32_t(2)); }); });
(void)({ const Value t197876 = c2_83750; invoke(t197876, NM(291), SITE(125060), nullptr, uint32_t(0)); });
(void)({ const Value t197877 = c2_83750; ({ const Value t197878[] = {Value(array())}; invoke(t197877, NM(445), SITE(125061), t197878, uint32_t(1)); }); });
(void)({ const Value t197879 = TX(241); set(c2_83750, NM(325), t197879, SITE(125062)); t197879; });
{ double e_83776 = 0.0;
for (; (e_83776 < 7.0); (e_83776 = (e_83776 + 1.0))) {
{
Value u_83777 = ({ Value t197881 = get(K2_83747, NM(507), SITE(125063)); f379(t197881, 0.12, e_83776, Value(7.0), undefined); });
(void)({ const Value t197885 = ({ const Value t197882[] = {({ const Value t197883 = K2_83747; ({ const Value t197884[] = {get(L5_83751, NM(506), SITE(125064)), G.WHITE12_3109, Value((0.06 + (0.54 * num(get(L5_83751, NM(502), SITE(125065))))))}; invoke(t197883, NM(480), SITE(125066), t197884, uint32_t(3)); }); }), Value(((0.22 * full_83759) * (1.0 - num(u_83777))))}; call(css12_83752, undefined, t197882, uint32_t(2)); }); set(c2_83750, NM(27), t197885, SITE(125067)); t197885; });
(void)({ const Value t197886 = c2_83750; invoke(t197886, NM(119), SITE(125068), nullptr, uint32_t(0)); });
(void)({ const Value t197887 = c2_83750; ({ const Value t197888[] = {add(X_83754, Value((((e_83776 - 3.0) * 4.0) * num(m3_83753)))), Value((y_83756 - ((12.0 + (num(u_83777) * 24.0)) * num(m3_83753)))), Value(((5.0 + (8.0 * num(u_83777))) * num(m3_83753))), Value(0.0), Value(G.TAU39_3108)}; invoke(t197887, NM(275), SITE(125069), t197888, uint32_t(5)); }); });
(void)({ const Value t197889 = c2_83750; invoke(t197889, NM(204), SITE(125070), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// hens 100494
Value w13871(const Call& c) { Globals& G = *now_; (void)c;     Value S44_84140 = c[0]; 
const Value t198936 = S44_84140; needObject(t198936); Value P15_84141 = get(t198936, NM(892), SITE(125697)); Value mat5_84142 = get(t198936, NM(484), SITE(125698)); Value K2_84143 = get(t198936, NM(1204), SITE(125699)); Value cane2_84144 = ({ const Value t198937[] = {listed({Value(196.0), Value(160.0), Value(104.0)})}; call(mat5_84142, undefined, t198937, uint32_t(1)); });
(void)({ const Value t198938[] = {S44_84140, Value(0.2), ({ const Value t198939 = S44_84140; ({ const Value t198940[] = {G.CLOTHS_3162, Value(2.0)}; invoke(t198939, NM(1137), SITE(125700), t198940, uint32_t(2)); }); })}; call(G.sunshade_7732, undefined, t198938, uint32_t(3)); });
(void)({ const Value t198941 = S44_84140; ({ const Value t198942[] = {Value(function(w13872, "", 0, {P15_84141, K2_84143, S44_84140, cane2_84144, mat5_84142}, 2))}; invoke(t198941, NM(233), SITE(125701), t198942, uint32_t(1)); }); });
(void)({ const Value t198943[] = {S44_84140, Value(0.6)}; call(G.seller_3176, undefined, t198943, uint32_t(2)); });
(void)({ const Value t198944[] = {S44_84140, listed({Value((-2.4))})}; call(G.buyers_3177, undefined, t198944, uint32_t(2)); });
return undefined;
}
// coconuts 100638
Value w13892(const Call& c) { Globals& G = *now_; (void)c;     Value S44_84209 = c[0]; 
const Value t199189 = S44_84209; needObject(t199189); Value P15_84210 = get(t199189, NM(892), SITE(125854)); Value mat5_84211 = get(t199189, NM(484), SITE(125855)); Value K2_84212 = get(t199189, NM(1204), SITE(125856));
(void)({ const Value t199190[] = {S44_84209, Value((-0.5)), ({ const Value t199191 = S44_84209; ({ const Value t199192[] = {G.CLOTHS_3162, Value(2.0)}; invoke(t199191, NM(1137), SITE(125857), t199192, uint32_t(2)); }); })}; call(G.sunshade_7732, undefined, t199190, uint32_t(3)); });
(void)({ const Value t199193 = P15_84210; ({ const Value t199194[] = {Value(0.2), Value(0.5), Value(1.8), Value(0.5), ({ const Value t199195[] = {listed({Value(64.0), Value(118.0), Value(140.0)})}; call(mat5_84211, undefined, t199195, uint32_t(1)); })}; invoke(t199193, NM(488), SITE(125858), t199194, uint32_t(5)); }); });
(void)({ const Value t199196 = P15_84210; ({ const Value t199197[] = {Value(0.6), Value(0.3), Value(0.3), ({ const Value t199198[] = {listed({Value(60.0), Value(58.0), Value(60.0)})}; call(mat5_84211, undefined, t199198, uint32_t(1)); })}; invoke(t199196, NM(349), SITE(125859), t199197, uint32_t(4)); }); });
(void)({ const Value t199199 = P15_84210; ({ const Value t199200[] = {Value(1.6), Value(0.3), Value(0.3), ({ const Value t199201[] = {listed({Value(60.0), Value(58.0), Value(60.0)})}; call(mat5_84211, undefined, t199201, uint32_t(1)); })}; invoke(t199199, NM(349), SITE(125860), t199200, uint32_t(4)); }); });
(void)({ const Value t199202 = S44_84209; ({ const Value t199203[] = {Value(function(w13893, "", 0, {S44_84209}, 2))}; invoke(t199202, NM(233), SITE(125861), t199203, uint32_t(1)); }); });
(void)({ const Value t199204[] = {S44_84209, listed({Value(0.0)})}; call(G.buyers_3177, undefined, t199204, uint32_t(2)); });
(void)({ K2_84212; undefined; });
return undefined;
}
// SHORE 100996
Value w13936(const Call& c) { Globals& G = *now_; (void)c;     Value sd_84375 = c[0]; Value X_84376 = c[1]; 
return Value(({ double t199651 = (104.0 + (7.0 * num(({ const Value t199649[] = {sd_84375, Value(620.0), Value((num(X_84376) / 900.0))}; call(G.noise_269, undefined, t199649, uint32_t(3)); })))); (t199651 + (2.5 * num(({ const Value t199650[] = {sd_84375, Value(621.0), Value((num(X_84376) / 170.0))}; call(G.noise_269, undefined, t199650, uint32_t(3)); })))); }));
}
// turned 101009
Value w13941(const Call& c) { (void)c;     Value l_84388 = c[0]; 
double a2_84389 = 0.0;
{ double i_84390 = 0.0;
for (; ({ double t199666 = i_84390; less(Value(t199666), lengthOf(l_84388, SITE(126145)), 0); }); (i_84390 = (i_84390 + 1.0))) {
{
Value p_84391 = element(l_84388, i_84390); Value q2_84392 = element(l_84388, ({ double t199667 = (i_84390 + 1.0); Jmod(t199667, num(lengthOf(l_84388, SITE(126146)))); }));
(void)(a2_84389 = ({ double t199671 = a2_84389; (t199671 + ({ double t199670 = ({ Value t199668 = element(p_84391, 0.0); (num(t199668) * num(element(q2_84392, 1.0))); }); (t199670 - ({ Value t199669 = element(q2_84392, 0.0); (num(t199669) * num(element(p_84391, 1.0))); })); })); }));
}
} }
return ((a2_84389 < 0.0) ? ({ const Value t199673 = ({ const Value t199672 = l_84388; invoke(t199672, NM(74), SITE(126147), nullptr, uint32_t(0)); }); invoke(t199673, NM(59), SITE(126148), nullptr, uint32_t(0)); }) : l_84388);
}
// shop 103527
Value w14111(const Call& c) { Globals& G = *now_; (void)c;     Value K2_85691 = c[0]; Value i_85692 = c[1]; Value B14_85693 = c[2]; Value T6_85694 = c[3]; 
Value P15_85695 = ({ const Value t203117[] = {K2_85691, ({ const Value t203118 = B14_85693; ({ const Value t203119[] = {Value(0.0)}; invoke(t203118, NM(481), SITE(128345), t203119, uint32_t(1)); }); }), ({ const Value t203120 = B14_85693; ({ const Value t203121[] = {Value(0.0)}; invoke(t203120, NM(485), SITE(128346), t203121, uint32_t(1)); }); }), get(B14_85693, NM(302), SITE(128347)), get(T6_85694, NM(190), SITE(128348))}; call(G.pen5_3198, undefined, t203117, uint32_t(5)); }); Value r4_85696 = Value(function(w14112, "r4", 1, {i_85692}, 2)); Value mat5_85697 = Value(function(w14113, "mat5", 1, {K2_85691, T6_85694}, 2)); Value acc_85698 = ({ const Value t203122 = K2_85691; ({ const Value t203123[] = {({ const Value t203124 = T6_85694; ({ const Value t203125[] = {get(T6_85694, NM(1089), SITE(128349))}; invoke(t203124, NM(892), SITE(128350), t203125, uint32_t(1)); }); })}; invoke(t203122, NM(479), SITE(128351), t203123, uint32_t(1)); }); }); const Value t203126 = K2_85691; needObject(t203126); Value c2_85699 = get(t203126, NM(186), SITE(128352)); Value L5_85700 = get(t203126, NM(207), SITE(128353));
(void)({ const double t203127 = 1.0; set(c2_85699, NM(290), Value(t203127), SITE(128354)); t203127; });
(void)({ const Value t203128 = P15_85695; ({ const Value t203129[] = {Value((-7.0)), Value(0.0), Value(15.0), Value(3.5), f14113(listed({Value(222.0), Value(214.0), Value(190.0)}), K2_85691, T6_85694)}; invoke(t203128, NM(488), SITE(128355), t203129, uint32_t(5)); }); });
(void)({ const Value t203130 = P15_85695; ({ const Value t203131[] = {listed({listed({Value((-7.6)), Value(3.4)}), listed({Value((-7.2)), Value(4.0)}), listed({Value(8.2), Value(4.0)}), listed({Value(8.6), Value(3.4)})}), f14113(listed({Value(170.0), Value(172.0), Value(168.0)}), K2_85691, T6_85694)}; invoke(t203130, NM(487), SITE(128356), t203131, uint32_t(2)); }); });
(void)({ const Value t203132 = P15_85695; ({ const Value t203133[] = {Value((-6.4)), Value(3.05), Value(13.8), Value(0.8), acc_85698}; invoke(t203132, NM(488), SITE(128357), t203133, uint32_t(5)); }); });
(void)({ const Value t203134 = P15_85695; ({ const Value t203135[] = {({ const Value t203136 = get(i_85692, NM(91), SITE(128358)); truthy(t203136) ? t203136 : TX(13168); }), Value(0.4), Value(3.24), Value(Jmin(0.56, (9.0 / num(lengthOf(({ const Value t203137 = get(i_85692, NM(91), SITE(128359)); truthy(t203137) ? t203137 : TX(13168); }), SITE(128360)))))), ({ const Value t203138 = K2_85691; ({ const Value t203139[] = {G.WHITE14_3188, Value(0.95)}; invoke(t203138, NM(479), SITE(128361), t203139, uint32_t(2)); }); })}; invoke(t203134, NM(39), SITE(128362), t203135, uint32_t(5)); }); });
(void)({ const Value t203140 = T6_85694; ({ const Value t203141[] = {B14_85693}; invoke(t203140, NM(647), SITE(128363), t203141, uint32_t(1)); }); });
{ double e_85704 = 0.0;
for (; (e_85704 < 3.0); (e_85704 = (e_85704 + 1.0))) {
{ double q2_85705 = 0.0;
for (; ({ double t203144 = q2_85705; (t203144 < (4.0 - e_85704)); }); (q2_85705 = (q2_85705 + 1.0))) {
(void)({ const Value t203145 = P15_85695; ({ const Value t203146[] = {Value(({ double t203147 = ((-6.3) + (q2_85705 * 0.42)); (t203147 + (e_85704 * 0.21)); })), Value((e_85704 * 0.32)), Value(0.38), Value(0.3), f14113(({ Value t203149 = G.FRUIT3_3260; element(t203149, Jmod(({ double t203148 = q2_85705; (t203148 + e_85704); }), 5.0)); }), K2_85691, T6_85694), Value(true)}; invoke(t203145, NM(488), SITE(128364), t203146, uint32_t(6)); }); });
} }
} }
Value pot2_85701 = get(({ const Value t203150[] = {Value(3.0)}; call(G.areca_3214, undefined, t203150, uint32_t(1)); }), NM(51), SITE(128365));
for (Walk t203151(listed({Value((-8.6)), Value(9.2)})); t203151.next();) { Value a2_85706 = t203151.now();
{
(void)({ const Value t203152 = P15_85695; ({ const Value t203153[] = {Value((num(a2_85706) - 0.3)), Value(0.0), Value(0.8), Value(0.5), f14113(listed({Value(176.0), Value(108.0), Value(76.0)}), K2_85691, T6_85694)}; invoke(t203152, NM(488), SITE(128366), t203153, uint32_t(5)); }); });
for (Walk t203154(pot2_85701); t203154.next();) { Value g_85707 = t203154.now();
(void)({ const Value t203155 = P15_85695; ({ const Value t203156[] = {({ const Value t203157 = g_85707; ({ const Value t203158[] = {Value(function(w14114, "", 1, {a2_85706}, 2))}; invoke(t203157, NM(16), SITE(128367), t203158, uint32_t(1)); }); }), f14113(listed({Value(99.0), Value(119.0), Value(74.0)}), K2_85691, T6_85694), Value(false)}; invoke(t203155, NM(487), SITE(128368), t203156, uint32_t(3)); }); });
}
}
}
if (!equal(({ const Value t203159[] = {get(K2_85691, NM(515), SITE(128369)), get(i_85692, NM(103), SITE(128370))}; call(G.peopleAt_1189, undefined, t203159, uint32_t(2)); }), TX(1297))) {
(void)({ const Value t203160 = G.littles6_3266; ({ const Value t203161[] = {K2_85691, made(SHAPE(2091), {get(i_85692, NM(516), SITE(128371)), add(get(i_85692, NM(103), SITE(128372)), Value(11.4)), Value(45.0)}), made(SHAPE(2092), {({ const Value t203162 = P15_85695; ({ const Value t203163[] = {Value(11.4)}; invoke(t203162, NM(481), SITE(128373), t203163, uint32_t(1)); }); }), ({ const Value t203164 = P15_85695; ({ const Value t203165[] = {Value(0.0)}; invoke(t203164, NM(485), SITE(128374), t203165, uint32_t(1)); }); }), get(B14_85693, NM(302), SITE(128375)), get(T6_85694, NM(190), SITE(128376)), mat5_85697, Value(function(w14115, "shade", 0, {}, 0)), r4_85696})}; invoke(t203160, NM(3334), SITE(128377), t203161, uint32_t(3)); }); });
}
if (less(f14112(Value(4.0), i_85692), Value(0.8), 0)) {
{ double e_85710 = 0.0;
for (; (e_85710 < 3.0); (e_85710 = (e_85710 + 1.0))) {
(void)({ const Value t203167[] = {P15_85695, Value(((-3.0) + (e_85710 * 0.6))), f14113(listed({Value(190.0), Value(58.0), Value(48.0)}), K2_85691, T6_85694)}; call(G.stool_3263, undefined, t203167, uint32_t(3)); });
} }
}
if (less(get(L5_85700, NM(65), SITE(128378)), Value(0.01), 1)) {
(void)({ const Value t203168[] = {K2_85691, P15_85695, listed({listed({listed({Value((-7.2)), Value(4.05)}), listed({Value(8.2), Value(4.05)})})}), ({ Value t203170 = G.NEON3_3193; element(t203170, ({ Value t203169 = listed({TX(57), TX(59), TX(2256)}); element(t203169, Jmod(num(get(i_85692, NM(516), SITE(128379))), 3.0)); })); }), Value(1.2)}; call(G.tube6_3200, undefined, t203168, uint32_t(5)); });
}
return undefined;
}
// r4 103528
Value f14112(Value n3_85702, Value i_85692) { Globals& G = *now_; 
return ({ const Value t203171[] = {get(i_85692, NM(516), SITE(128380)), n3_85702}; call(G.hash_268, undefined, t203171, uint32_t(2)); });
}
Value w14112(const Call& c) { (void)c; const Value i_85692 = c.fn->held_()[0]; return Value(f14112(c[0], i_85692)); }
// PT 103655
Value w14122(const Call& c) { Globals& G = *now_; (void)c;     Value K2_85742 = c[0]; Value i_85743 = c[1]; Value T6_85744 = c[2]; 
(void)({ const double t203266 = 0.9; set(get(K2_85742, NM(186), SITE(128440)), NM(290), Value(t203266), SITE(128441)); t203266; });
return ({ const Value t203267[] = {K2_85742, get(T6_85744, NM(481), SITE(128442)), add(({ const Value t203268 = K2_85742; ({ const Value t203269[] = {({ const Value t203270 = get(K2_85742, NM(515), SITE(128443)); ({ const Value t203271[] = {get(i_85743, NM(103), SITE(128444))}; invoke(t203270, NM(42), SITE(128445), t203271, uint32_t(1)); }); }), get(i_85743, NM(522), SITE(128446))}; invoke(t203268, NM(524), SITE(128447), t203269, uint32_t(2)); }); }), Value(2.0)), get(T6_85744, NM(302), SITE(128448)), get(T6_85744, NM(49), SITE(128449))}; call(G.pen5_3198, undefined, t203267, uint32_t(5)); });
}
// bougain 103955
Value w14137(const Call& c) { Globals& G = *now_; (void)c;     Value K2_85806 = c[0]; Value P15_85807 = c[1]; Value a2_85808 = c[2]; Value b_85809 = c[3]; Value w_85810 = c[4]; Value h4_85811 = c[5]; Value s2_85812 = c[6]; Value mat5_85813 = c[7]; 
(void)({ const Value t203343 = P15_85807; ({ const Value t203344[] = {({ const Value t203345[] = {s2_85812, a2_85808, b_85809, w_85810, h4_85811, Value(25.0), Value(0.22)}; call(G.blob2_3211, undefined, t203345, uint32_t(7)); }), ({ const Value t203346[] = {listed({Value(102.0), Value(120.0), Value(74.0)})}; call(mat5_85813, undefined, t203346, uint32_t(1)); }), Value(false)}; invoke(t203343, NM(487), SITE(128460), t203344, uint32_t(3)); }); });
(void)({ const Value t203347[] = {P15_85807, add(s2_85812, Value(5.0)), a2_85808, b_85809, Value((num(w_85810) * 0.8)), Value((num(h4_85811) * 0.8)), ({ const Value t203348[] = {listed({Value(196.0), Value(62.0), Value(120.0)})}; call(mat5_85813, undefined, t203348, uint32_t(1)); }), ({ const Value t203349[] = {listed({Value(170.0), Value(50.0), Value(106.0)})}; call(mat5_85813, undefined, t203349, uint32_t(1)); })}; call(G.bloom_3210, undefined, t203347, uint32_t(8)); });
return undefined;
}
// oxcart 105164
Value w14213(const Call& c) { Globals& G = *now_; (void)c;     Value K2_86470 = c[0]; Value q2_86471 = c[1]; Value T6_86472 = c[2]; 
double dir_86473 = (less(({ const Value t205401 = T6_86472; ({ const Value t205402[] = {Value(1.0)}; invoke(t205401, NM(61), SITE(129680), t205402, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); double u_86474 = (Jmod((Jmod(({ double t205405 = (num(get(K2_86470, NM(507), SITE(129681))) * 1.0); (t205405 + (num(({ const Value t205403 = T6_86472; ({ const Value t205404[] = {Value(2.0)}; invoke(t205403, NM(61), SITE(129682), t205404, uint32_t(1)); }); })) * 70.0)); }), 72.0) + 72.0), 72.0) - 36.0); Value X_86475 = add(get(q2_86471, NM(103), SITE(129683)), Value((dir_86473 * u_86474))); const Value t205407 = listOf(({ const Value t205406[] = {K2_86470, X_86475, get(q2_86471, NM(522), SITE(129684))}; call(G.foot4_3249, undefined, t205406, uint32_t(3)); })); Value x_86476 = element(t205407, 0.0); Value y_86477 = element(t205407, 1.0); Value m3_86478 = element(t205407, 2.0); Value P15_86479 = ({ const Value t205408[] = {K2_86470, x_86476, y_86477, m3_86478, get(T6_86472, NM(190), SITE(129685)), Value(dir_86473)}; call(G.pen5_3198, undefined, t205408, uint32_t(6)); }); Value f3_86480 = get(T6_86472, NM(204), SITE(129686)); Value a2_86481 = get(get(K2_86470, NM(186), SITE(129687)), NM(30), SITE(129688)); bool hay_86482 = less(({ const Value t205409 = T6_86472; ({ const Value t205410[] = {Value(3.0)}; invoke(t205409, NM(61), SITE(129689), t205410, uint32_t(1)); }); }), Value(0.55), 0); const Value t205411 = K2_86470; needObject(t205411); Value c2_86483 = get(t205411, NM(186), SITE(129690));
(void)({ const double t205413 = (num(a2_86481) * num(({ const Value t205412[] = {Value(std::fabs(u_86474)), Value(36.0), Value(31.0)}; call(G.ease_267, undefined, t205412, uint32_t(3)); }))); set(c2_86483, NM(30), Value(t205413), SITE(129691)); t205413; });
for (Walk t205414(listed({Value(1.0), Value(0.0)})); t205414.next();) { Value e_86485 = t205414.now();
(void)({ const Value t205415 = K2_86470; ({ const Value t205416[] = {TX(13183), add(X_86475, Value((dir_86473 * (2.7 + (num(e_86485) * 0.25))))), ({ Value t205417 = get(q2_86471, NM(522), SITE(129692)); add(t205417, Value((num(e_86485) * 0.9))); }), made(SHAPE(2087), {Value(dir_86473), add(Value((u_86474 * 1.5)), e_86485), (truthy(e_86485) ? TX(12541) : TX(13184)), add(Value((num(get(K2_86470, NM(507), SITE(129693))) * 1.2)), e_86485), TX(13185)})}; invoke(t205415, NM(1161), SITE(129694), t205416, uint32_t(4)); }); });
}
(void)({ const Value t205418 = P15_86479; ({ const Value t205419[] = {listed({listed({listed({Value((-1.4)), Value(0.95)}), listed({Value(3.2), Value(1.12)})})}), ({ const Value t205420[] = {listed({Value(128.0), Value(98.0), Value(70.0)})}; call(f3_86480, undefined, t205420, uint32_t(1)); }), Value(Jmax(1.3, (0.1 * num(m3_86478))))}; invoke(t205418, NM(210), SITE(129695), t205419, uint32_t(3)); }); });
(void)({ const Value t205421 = P15_86479; ({ const Value t205422[] = {Value((-1.9)), Value(0.86), Value(2.9), Value(0.16), ({ const Value t205423[] = {listed({Value(136.0), Value(102.0), Value(72.0)})}; call(f3_86480, undefined, t205423, uint32_t(1)); })}; invoke(t205421, NM(488), SITE(129696), t205422, uint32_t(5)); }); });
if (hay_86482) {
(void)({ const Value t205424 = P15_86479; ({ const Value t205425[] = {listed({listed({Value((-2.1)), Value(1.0)}), listed({Value((-2.4)), Value(2.4), Value((-0.8)), Value(2.6)}), listed({Value(0.7), Value(2.5), Value(0.8), Value(1.0)})}), ({ const Value t205426[] = {listed({Value(206.0), Value(176.0), Value(98.0)})}; call(f3_86480, undefined, t205426, uint32_t(1)); })}; invoke(t205424, NM(722), SITE(129697), t205425, uint32_t(2)); }); });
} else {
{
(void)({ const Value t205427 = P15_86479; ({ const Value t205428[] = {listed({listed({listed({Value((-1.8)), Value(1.0)}), listed({Value((-1.8)), Value(1.6)}), listed({Value(0.8), Value(1.6)})}), listed({listed({Value((-0.9)), Value(1.0)}), listed({Value((-0.9)), Value(1.6)})}), listed({listed({Value(0.0), Value(1.0)}), listed({Value(0.0), Value(1.6)})})}), ({ const Value t205429[] = {listed({Value(136.0), Value(102.0), Value(72.0)})}; call(f3_86480, undefined, t205429, uint32_t(1)); }), Value(1.2)}; invoke(t205427, NM(210), SITE(129698), t205428, uint32_t(3)); }); });
{ double e_86486 = 0.0;
for (; (e_86486 < 2.0); (e_86486 = (e_86486 + 1.0))) {
{
(void)({ const Value t205431 = P15_86479; ({ const Value t205432[] = {listed({listed({Value(((-1.6) + (e_86486 * 0.8))), Value(1.0)}), listed({Value(((-1.54) + (e_86486 * 0.8))), Value(1.72)}), listed({Value(((-1.2) + (e_86486 * 0.8))), Value(1.72)}), listed({Value(((-1.14) + (e_86486 * 0.8))), Value(1.0)})}), ({ const Value t205433[] = {({ Value t205434 = listed({listed({Value(176.0), Value(80.0), Value(96.0)}), listed({Value(90.0), Value(128.0), Value(150.0)})}); element(t205434, e_86486); })}; call(f3_86480, undefined, t205433, uint32_t(1)); })}; invoke(t205431, NM(487), SITE(129699), t205432, uint32_t(2)); }); });
(void)({ const Value t205435 = P15_86479; ({ const Value t205436[] = {Value(((-1.37) + (e_86486 * 0.8))), Value(1.9), Value(0.13), ({ const Value t205437[] = {listed({Value(160.0), Value(118.0), Value(88.0)})}; call(f3_86480, undefined, t205437, uint32_t(1)); })}; invoke(t205435, NM(349), SITE(129700), t205436, uint32_t(4)); }); });
}
} }
}
}
(void)({ const Value t205438 = P15_86479; ({ const Value t205439[] = {listed({listed({Value(0.9), Value(1.0)}), listed({Value(0.94), Value(1.62)}), listed({Value(1.24), Value(1.62)}), listed({Value(1.3), Value(1.0)})}), ({ const Value t205440[] = {listed({Value(206.0), Value(200.0), Value(184.0)})}; call(f3_86480, undefined, t205440, uint32_t(1)); })}; invoke(t205438, NM(487), SITE(129701), t205439, uint32_t(2)); }); });
(void)({ const Value t205441 = P15_86479; ({ const Value t205442[] = {Value(1.1), Value(1.8), Value(0.13), ({ const Value t205443[] = {listed({Value(150.0), Value(110.0), Value(82.0)})}; call(f3_86480, undefined, t205443, uint32_t(1)); })}; invoke(t205441, NM(349), SITE(129702), t205442, uint32_t(4)); }); });
(void)({ const Value t205444[] = {K2_86470, ({ const Value t205445 = P15_86479; ({ const Value t205446[] = {Value(1.1)}; invoke(t205445, NM(481), SITE(129703), t205446, uint32_t(1)); }); }), y_86477, m3_86478, Value(1.94), Value(0.25)}; call(G.cone4_3247, undefined, t205444, uint32_t(6)); });
double R6_86484 = 0.74;
(void)({ const Value t205447 = P15_86479; ({ const Value t205448[] = {Value((-0.5)), Value(R6_86484), Value(R6_86484), null, Value(true)}; invoke(t205447, NM(349), SITE(129704), t205448, uint32_t(5)); }); });
(void)({ const Value t205449 = P15_86479; ({ const Value t205450[] = {Value((-0.5)), Value(R6_86484), Value((R6_86484 - 0.1)), null, Value(true)}; invoke(t205449, NM(349), SITE(129705), t205450, uint32_t(5)); }); });
(void)({ const Value t205451 = P15_86479; ({ const Value t205452[] = {Value((-0.5)), Value(R6_86484), Value(0.13), ({ const Value t205453[] = {listed({Value(112.0), Value(84.0), Value(62.0)})}; call(f3_86480, undefined, t205453, uint32_t(1)); })}; invoke(t205451, NM(349), SITE(129706), t205452, uint32_t(4)); }); });
(void)({ const Value t205454 = P15_86479; ({ const Value t205455[] = {({ const Value t205456 = global(NM(122), SITE(129707)); ({ const Value t205457[] = {made(SHAPE(6), {Value(6.0)}), Value(function(w14214, "", 2, {Value(u_86474), Value(R6_86484)}, 2))}; invoke(t205456, NM(123), SITE(129708), t205457, uint32_t(2)); }); }), ({ const Value t205458[] = {listed({Value(128.0), Value(98.0), Value(70.0)})}; call(f3_86480, undefined, t205458, uint32_t(1)); }), Value(Jmax(1.0, (0.06 * num(m3_86478))))}; invoke(t205454, NM(210), SITE(129709), t205455, uint32_t(3)); }); });
(void)({ const Value t205459 = a2_86481; set(c2_86483, NM(30), t205459, SITE(129710)); t205459; });
return undefined;
}
// teeth 106258
Value f14295(double a2_87017, double b_87018, double y_87019, Value P15_87012, Value col_87014) { 
{ double x_87020 = a2_87017;
for (; (x_87020 < (b_87018 - 0.4)); (void)(x_87020 = (x_87020 + 1.25))) {
(void)({ const Value t206855 = P15_87012; ({ const Value t206856[] = {listed({listed({Value(x_87020), Value(y_87019)}), listed({Value(x_87020), Value((y_87019 + 0.7))}), listed({Value((x_87020 + 0.35)), Value((y_87019 + 1.1))}), listed({Value((x_87020 + 0.7)), Value((y_87019 + 0.7))}), listed({Value((x_87020 + 0.7)), Value(y_87019)})}), col_87014}; invoke(t206855, NM(487), SITE(130520), t206856, uint32_t(2)); }); });
} }
return undefined;
}
// function 106817
Value w14353(const Call& c) { Globals& G = *now_; (void)c;   const double n3_87415 = num(c.fn->held_()[0]); const Value q2_87413 = c.fn->held_()[1]; const double dir_87416 = num(c.fn->held_()[2]); const Value u_87418 = c.fn->held_()[3]; const Value K2_87412 = c.fn->held_()[4]; const Value T6_87414 = c.fn->held_()[5]; const bool run9_87417 = truthy(c.fn->held_()[6]); const Value f3_87420 = c.fn->held_()[7];   
{ double j_87421 = 0.0;
for (; (j_87421 < n3_87415); (j_87421 = (j_87421 + 1.0))) {
{
Value X_87422 = ({ Value t208109 = get(q2_87413, NM(103), SITE(131332)); add(t208109, Value((dir_87416 * (num(u_87418) - (j_87421 * 3.3))))); }); const Value t208111 = listOf(({ const Value t208110[] = {K2_87412, X_87422, get(q2_87413, NM(522), SITE(131333))}; call(G.foot4_3249, undefined, t208110, uint32_t(3)); })); Value x_87423 = element(t208111, 0.0); Value y_87424 = element(t208111, 1.0); Value m3_87425 = element(t208111, 2.0); Value P15_87426 = ({ const Value t208112[] = {K2_87412, x_87423, y_87424, m3_87425, get(T6_87414, NM(190), SITE(131334)), Value(dir_87416)}; call(G.pen5_3198, undefined, t208112, uint32_t(6)); }); double b_87427 = (run9_87417 ? (0.03 * std::sin(({ double t208113 = (num(u_87418) * 3.0); (t208113 + j_87421); }))) : 0.0); Value w_87428 = ({ Value t208115 = G.WOOL_3341; element(t208115, Jmod(double(i32(num(({ Value t208114 = get(q2_87413, NM(532), SITE(131335)); add(t208114, Value(j_87421)); }))) & i32(255.0)), 5.0)); });
(void)({ const Value t208116 = K2_87412; ({ const Value t208117[] = {TX(1435), X_87422, get(q2_87413, NM(522), SITE(131336)), made(SHAPE(2110), {Value(dir_87416), (run9_87417 ? Value(({ double t208118 = (num(u_87418) * 1.5); (t208118 + j_87421); })) : ({ 0.0; undefined; })), Value((run9_87417 ? 0.0 : (0.7 * double(i32(j_87421) & i32(1.0))))), ({ Value t208119 = get(K2_87412, NM(507), SITE(131337)); add(t208119, Value(j_87421)); }), ({ Value t208121 = listed({TX(13180), TX(11771), TX(13181), TX(12535)}); element(t208121, Jmod(double(i32(num(({ Value t208120 = get(q2_87413, NM(532), SITE(131338)); add(t208120, Value(j_87421)); }))) & i32(255.0)), 4.0)); }), Value(0.88)})}; invoke(t208116, NM(1161), SITE(131339), t208117, uint32_t(4)); }); });
(void)({ const Value t208122 = P15_87426; ({ const Value t208123[] = {listed({listed({listed({Value(0.0), Value((1.46 + b_87427))}), listed({Value(0.26), Value((1.12 + b_87427))}), listed({Value(0.18), Value((0.74 + b_87427))})})}), ({ const Value t208124[] = {listed({Value(54.0), Value(50.0), Value(52.0)})}; call(f3_87420, undefined, t208124, uint32_t(1)); }), Value(Jmax(1.5, (0.15 * num(m3_87425))))}; invoke(t208122, NM(210), SITE(131340), t208123, uint32_t(3)); }); });
(void)({ const Value t208125 = P15_87426; ({ const Value t208126[] = {Value(0.02), Value((2.12 + b_87427)), Value(0.13), ({ const Value t208127[] = {listed({Value(106.0), Value(74.0), Value(56.0)})}; call(f3_87420, undefined, t208127, uint32_t(1)); })}; invoke(t208125, NM(349), SITE(131341), t208126, uint32_t(4)); }); });
(void)({ const Value t208128 = P15_87426; ({ const Value t208129[] = {listed({listed({Value((-0.4)), Value((1.04 + b_87427))}), listed({Value((-0.26)), Value((1.92 + b_87427))}), listed({Value(0.02), Value((2.02 + b_87427))}), listed({Value(0.24), Value((1.88 + b_87427))}), listed({Value(0.36), Value((1.1 + b_87427))})}), ({ const Value t208130[] = {w_87428}; call(f3_87420, undefined, t208130, uint32_t(1)); })}; invoke(t208128, NM(487), SITE(131342), t208129, uint32_t(2)); }); });
if (less(m3_87425, Value(4.0), 1)) {
(void)({ const Value t208131 = P15_87426; ({ const Value t208132[] = {listed({listed({listed({Value((-0.38)), Value((1.2 + b_87427))}), listed({Value(0.34), Value((1.24 + b_87427))})}), listed({listed({Value((-0.36)), Value((1.36 + b_87427))}), listed({Value(0.32), Value((1.4 + b_87427))})})}), ({ const Value t208133[] = {listed({Value(232.0), Value(222.0), Value(196.0)})}; call(f3_87420, undefined, t208133, uint32_t(1)); }), Value(1.0)}; invoke(t208131, NM(210), SITE(131343), t208132, uint32_t(3)); }); });
}
(void)({ const Value t208134[] = {K2_87412, P15_87426, Value(0.03), Value((2.18 + b_87427))}; call(G.strawhat_3340, undefined, t208134, uint32_t(4)); });
}
} }
return undefined;
}
// species 107297
Value w14398(const Call& c) { (void)c;     Value r4_87594 = c[0]; 
return (less(r4_87594, Value(0.26), 0) ? listed({TX(13073), Value(1.6), Value(3.4)}) : (less(r4_87594, Value(0.5), 0) ? listed({TX(13213), Value(1.0), Value(2.4)}) : (less(r4_87594, Value(0.74), 0) ? listed({TX(2571), Value(1.6), Value(3.4)}) : (less(r4_87594, Value(0.86), 0) ? listed({TX(1983), Value(4.0), Value(8.0)}) : listed({TX(504), Value(0.7), Value(2.6)})))));
}
// function 108225
Value w14435(const Call& c) { Globals& G = *now_; (void)c;   const Value S44_87655 = c.fn->held_()[0];   
(void)({ const Value t208454 = S44_87655; ({ const Value t208455[] = {Value((-2.5)), made(SHAPE(2071), {Value(0.1), TX(1080), Value(1.0), Value(1.0)})}; invoke(t208454, NM(579), SITE(131479), t208455, uint32_t(2)); }); });
(void)({ const Value t208456[] = {S44_87655, Value(0.9), Value(0.0)}; call(G.table7_3384, undefined, t208456, uint32_t(3)); });
(void)({ const Value t208457[] = {S44_87655, Value(2.6), Value(1.0)}; call(G.table7_3384, undefined, t208457, uint32_t(3)); });
return undefined;
}
// fair 108671
Value w14501(const Call& c) { Globals& G = *now_; (void)c;     Value e_87892 = c[0]; 
return ({ const Value t209154 = ({ const Value t209153[] = {e_87892}; call(G.day12_3407, undefined, t209153, uint32_t(1)); }); !truthy(t209154) ? t209154 : Value(less(get(get(e_87892, NM(504), SITE(131868)), NM(542), SITE(131869)), Value(0.15), 0)); });
}
// function 110015
Value w14592(const Call& c) { (void)c;     Value __88161 = c[0]; Value s2_88162 = c[1]; 
return ({ const Value t209522 = global(NM(122), SITE(132051)); ({ const Value t209523[] = {made(SHAPE(6), {Value(15.0)}), Value(function(w14593, "", 2, {s2_88162}, 2))}; invoke(t209522, NM(123), SITE(132052), t209523, uint32_t(2)); }); });
}
// condo 110083
Value w14595(const Call& c) { Globals& G = *now_; (void)c;     Value K2_88172 = c[0]; Value i_88173 = c[1]; Value T6_88174 = c[2]; 
const Value t209526 = T6_88174; needObject(t209526); Value r4_88175 = get(t209526, NM(61), SITE(132053)); Value P15_88176 = ({ const Value t209527[] = {K2_88172, i_88173, T6_88174}; call(G.begin_3445, undefined, t209527, uint32_t(3)); }); Value mat5_88177 = ({ const Value t209528[] = {K2_88172}; call(G.near6_3195, undefined, t209528, uint32_t(1)); }); double fl_88178 = (7.0 + double(i32((num(({ const Value t209529[] = {Value(1.0)}; call(r4_88175, undefined, t209529, uint32_t(1)); })) * 6.0)) | i32(0.0))); double H7_88179 = 3.2; double w_88180 = (24.0 + (12.0 * num(({ const Value t209530[] = {Value(2.0)}; call(r4_88175, undefined, t209530, uint32_t(1)); })))); Value wall6_88181 = ({ const Value t209531[] = {({ Value t209533 = G.PASTEL_3438; element(t209533, double(i32((num(({ const Value t209532[] = {Value(3.0)}; call(r4_88175, undefined, t209532, uint32_t(1)); })) * 8.0)) | i32(0.0))); })}; call(mat5_88177, undefined, t209531, uint32_t(1)); }); Value band7_88182 = ({ const Value t209534[] = {listed({Value(238.0), Value(236.0), Value(228.0)})}; call(mat5_88177, undefined, t209534, uint32_t(1)); }); double top3_88183 = (4.0 + (fl_88178 * H7_88179)); double a2_88184 = ((-w_88180) / 2.0);
(void)({ const Value t209535 = P15_88176; ({ const Value t209536[] = {Value(a2_88184), Value(0.0), Value(w_88180), Value(top3_88183), wall6_88181}; invoke(t209535, NM(488), SITE(132054), t209536, uint32_t(5)); }); });
(void)({ const Value t209537 = P15_88176; ({ const Value t209538[] = {Value((a2_88184 - 1.0)), Value(0.0), Value((w_88180 + 2.0)), Value(3.6), ({ const Value t209539[] = {listed({Value(206.0), Value(198.0), Value(184.0)})}; call(mat5_88177, undefined, t209539, uint32_t(1)); })}; invoke(t209537, NM(488), SITE(132055), t209538, uint32_t(5)); }); });
(void)({ const Value t209540 = P15_88176; ({ const Value t209541[] = {Value((-4.0)), Value(0.0), Value(8.0), Value(3.0), ({ const Value t209542 = K2_88172; ({ const Value t209543[] = {({ const Value t209544 = K2_88172; ({ const Value t209545[] = {({ const Value t209546 = get(K2_88172, NM(207), SITE(132056)); ({ const Value t209547[] = {listed({Value(70.0), Value(96.0), Value(104.0)})}; invoke(t209546, NM(193), SITE(132057), t209547, uint32_t(1)); }); }), G.WARM18_3435, Value((0.75 * num(get(get(K2_88172, NM(207), SITE(132058)), NM(65), SITE(132059)))))}; invoke(t209544, NM(480), SITE(132060), t209545, uint32_t(3)); }); })}; invoke(t209542, NM(479), SITE(132061), t209543, uint32_t(1)); }); })}; invoke(t209540, NM(488), SITE(132062), t209541, uint32_t(5)); }); });
{ double e_88185 = 0.0;
for (; (e_88185 < fl_88178); (e_88185 = (e_88185 + 1.0))) {
{
double y_88186 = (4.0 + (e_88185 * H7_88179));
{ double q2_88187 = 0.0;
for (; (q2_88187 < 4.0); (q2_88187 = (q2_88187 + 1.0))) {
{
double x_88188 = ((a2_88184 + 1.0) + ((q2_88187 * (w_88180 - 2.0)) / 4.0)); double W9_88189 = (((w_88180 - 2.0) / 4.0) - 1.0);
(void)({ const Value t209550 = P15_88176; ({ const Value t209551[] = {Value(x_88188), Value((y_88186 + 0.1)), Value(W9_88189), Value(2.3), ({ const Value t209552[] = {K2_88172, ({ const Value t209553[] = {get(i_88173, NM(516), SITE(132063)), Value(e_88185), Value(q2_88187)}; call(G.hash_268, undefined, t209553, uint32_t(3)); })}; call(G.pane7_3197, undefined, t209552, uint32_t(2)); }), Value(false)}; invoke(t209550, NM(488), SITE(132064), t209551, uint32_t(6)); }); });
}
} }
(void)({ const Value t209554 = P15_88176; ({ const Value t209555[] = {Value((a2_88184 - 0.8)), Value((y_88186 - 0.16)), Value((w_88180 + 1.6)), Value(0.3), band7_88182}; invoke(t209554, NM(488), SITE(132065), t209555, uint32_t(5)); }); });
if (less(get(P15_88176, NM(302), SITE(132066)), Value(3.0), 1)) {
(void)({ const Value t209556 = P15_88176; ({ const Value t209557[] = {listed({listed({listed({Value((a2_88184 - 0.7)), Value((y_88186 + 0.9))}), listed({Value(((a2_88184 + w_88180) + 0.7)), Value((y_88186 + 0.9))})})}), ({ const Value t209558 = K2_88172; ({ const Value t209559[] = {get(K2_88172, NM(49), SITE(132067)), Value(0.5)}; invoke(t209558, NM(479), SITE(132068), t209559, uint32_t(2)); }); }), Value(0.7)}; invoke(t209556, NM(210), SITE(132069), t209557, uint32_t(3)); }); });
}
}
} }
(void)({ const Value t209560 = P15_88176; ({ const Value t209561[] = {Value((a2_88184 + (w_88180 * 0.3))), Value(top3_88183), Value((w_88180 * 0.4)), Value(3.4), wall6_88181}; invoke(t209560, NM(488), SITE(132070), t209561, uint32_t(5)); }); });
(void)({ const Value t209562 = P15_88176; ({ const Value t209563[] = {Value((a2_88184 - 0.5)), Value((top3_88183 - 0.1)), Value((w_88180 + 1.0)), Value(0.7), band7_88182}; invoke(t209562, NM(488), SITE(132071), t209563, uint32_t(5)); }); });
if (less(({ const Value t209564[] = {Value(4.0)}; call(r4_88175, undefined, t209564, uint32_t(1)); }), Value(0.6), 0)) {
(void)({ const Value t209565[] = {K2_88172, P15_88176, ({ Value t209566 = listed({TX(13336), TX(13337), TX(13338), TX(13339)}); element(t209566, Jmod(num(get(i_88173, NM(516), SITE(132072))), 4.0)); }), Value(0.0), Value((top3_88183 + 1.0)), Value(1.5), ({ const Value t209567 = K2_88172; ({ const Value t209568[] = {listed({Value(74.0), Value(66.0), Value(74.0)}), ({ Value t209570 = G.NEON3_3193; element(t209570, ({ Value t209569 = G.TUBES_3440; element(t209569, Jmod(num(get(i_88173, NM(516), SITE(132073))), 7.0)); })); }), get(get(K2_88172, NM(207), SITE(132074)), NM(65), SITE(132075))}; invoke(t209567, NM(480), SITE(132076), t209568, uint32_t(3)); }); })}; call(G.neonText2_3201, undefined, t209565, uint32_t(7)); });
}
(void)({ const Value t209571[] = {K2_88172, P15_88176, listed({listed({Value(a2_88184), Value((top3_88183 + 0.6))}), listed({Value((a2_88184 + w_88180)), Value((top3_88183 + 0.6))})}), listed({Value(255.0), Value(70.0), Value(60.0)})}; call(G.lampRow_3258, undefined, t209571, uint32_t(4)); });
for (Walk t209572(listed({listed({Value((a2_88184 - 5.0)), Value(9.0)}), listed({Value((a2_88184 - 2.4)), Value(7.4)}), listed({Value(((a2_88184 + w_88180) + 3.0)), Value(8.6)})})); t209572.next();) { const Value t209573 = listOf(t209572.now()); Value x_88190 = element(t209573, 0.0); Value h4_88191 = element(t209573, 1.0);
(void)({ double t209575 = double(i32(num(add(get(i_88173, NM(516), SITE(132077)), x_88190))) | i32(0.0)); f3305(K2_88172, P15_88176, x_88190, h4_88191, Value(t209575), ({ const Value t209574[] = {listed({Value(102.0), Value(120.0), Value(75.0)})}; call(mat5_88177, undefined, t209574, uint32_t(1)); }), undefined); });
}
return undefined;
}
// wave2 110280
double f14608(double q2_88328, Value time_88310) { 
return (0.35 * std::sin(((q2_88328 * 0.5) + (num(time_88310) * 5.0))));
}
// function 110595
Value w14636(const Call& c) { (void)c;     Value __88552 = c[0]; Value e_88553 = c[1]; 
return listed({Value(((-22.0) + (num(e_88553) * 1.32))), Value(6.1)});
}
// shades 111004
Value w14666(const Call& c) { Globals& G = *now_; (void)c;     Value K2_88803 = c[0]; Value q2_88804 = c[1]; Value T6_88805 = c[2]; 
const Value t211706 = T6_88805; needObject(t211706); Value r4_88806 = get(t211706, NM(61), SITE(133335)); Value m3_88807 = get(t211706, NM(302), SITE(133336)); Value f3_88808 = get(T6_88805, NM(204), SITE(133337)); Value two11_88809 = ({ Value t211708 = G.SHADE_3441; element(t211708, double(i32((num(({ const Value t211707[] = {Value(1.0)}; call(r4_88806, undefined, t211707, uint32_t(1)); })) * 6.0)) | i32(0.0))); }); Value P15_88810 = ({ const Value t211709[] = {K2_88803, T6_88805}; call(G.small6_3446, undefined, t211709, uint32_t(2)); });
{ double j_88812 = 0.0;
for (; (j_88812 < 7.0); (j_88812 = (j_88812 + 1.0))) {
{
double a2_88813 = ((-9.0) + (j_88812 * 3.0)); Value col_88814 = (less(({ const Value t211714[] = {Value(2.0)}; call(r4_88806, undefined, t211714, uint32_t(1)); }), Value(0.6), 0) ? two11_88809 : ({ Value t211713 = G.SHADE_3441; element(t211713, Jmod(({ double t211712 = j_88812; (t211712 + double(i32((num(({ const Value t211711[] = {Value(3.0)}; call(r4_88806, undefined, t211711, uint32_t(1)); })) * 6.0)) | i32(0.0))); }), 6.0)); }));
if (less(({ const Value t211715[] = {Value((10.0 + j_88812))}; call(r4_88806, undefined, t211715, uint32_t(1)); }), Value(0.86), 1)) {
continue;
}
(void)({ const Value t211716 = T6_88805; ({ const Value t211717[] = {({ const Value t211718 = P15_88810; ({ const Value t211719[] = {Value((a2_88813 + 0.8))}; invoke(t211718, NM(481), SITE(133338), t211719, uint32_t(1)); }); }), get(T6_88805, NM(8), SITE(133339)), Value(1.3)}; invoke(t211716, NM(239), SITE(133340), t211717, uint32_t(3)); }); });
(void)({ const Value t211720[] = {P15_88810, Value((a2_88813 - 0.7)), ({ const Value t211721[] = {listed({Value(236.0), Value(232.0), Value(220.0)})}; call(f3_88808, undefined, t211721, uint32_t(1)); }), Value(true)}; call(G.lounger_3480, undefined, t211720, uint32_t(4)); });
(void)({ const Value t211722[] = {P15_88810, Value((a2_88813 + 1.5)), ({ const Value t211723[] = {listed({Value(236.0), Value(232.0), Value(220.0)})}; call(f3_88808, undefined, t211723, uint32_t(1)); }), Value(less(({ const Value t211724[] = {Value((20.0 + j_88812))}; call(r4_88806, undefined, t211724, uint32_t(1)); }), Value(0.5), 0))}; call(G.lounger_3480, undefined, t211722, uint32_t(4)); });
(void)({ const Value t211725[] = {K2_88803, P15_88810, Value(a2_88813), Value(2.1), ({ const Value t211726[] = {col_88814}; call(f3_88808, undefined, t211726, uint32_t(1)); })}; call(G.parasol2_3481, undefined, t211725, uint32_t(5)); });
if (less(({ const Value t211727[] = {Value((30.0 + j_88812))}; call(r4_88806, undefined, t211727, uint32_t(1)); }), Value(0.6), 0)) {
{
(void)({ const Value t211728 = P15_88810; ({ const Value t211729[] = {Value((a2_88813 + 0.3)), Value(0.92), Value(0.13), ({ const Value t211730[] = {listed({Value(190.0), Value(140.0), Value(108.0)})}; call(f3_88808, undefined, t211730, uint32_t(1)); }), Value(false)}; invoke(t211728, NM(349), SITE(133341), t211729, uint32_t(5)); }); });
(void)({ const Value t211731 = P15_88810; ({ const Value t211732[] = {listed({listed({listed({Value((a2_88813 - 1.4)), Value(0.42)}), listed({Value((a2_88813 - 0.4)), Value(0.46)}), listed({Value((a2_88813 + 0.2)), Value(0.8)})})}), ({ const Value t211733[] = {listed({Value(196.0), Value(146.0), Value(112.0)})}; call(f3_88808, undefined, t211733, uint32_t(1)); }), Value(Jmax(1.4, (0.2 * num(m3_88807))))}; invoke(t211731, NM(210), SITE(133342), t211732, uint32_t(3)); }); });
(void)({ const Value t211734 = P15_88810; ({ const Value t211735[] = {listed({listed({listed({Value((a2_88813 - 0.7)), Value(0.46)}), listed({Value((a2_88813 - 0.3)), Value(0.48)})})}), ({ const Value t211736[] = {({ Value t211737 = G.SHADE_3441; element(t211737, Jmod(((j_88812 * 2.0) + 1.0), 6.0)); })}; call(f3_88808, undefined, t211736, uint32_t(1)); }), Value(Jmax(1.4, (0.24 * num(m3_88807))))}; invoke(t211734, NM(210), SITE(133343), t211735, uint32_t(3)); }); });
}
}
}
} }
double n3_88811 = double(i32((3.0 + (num(({ const Value t211738[] = {Value(5.0)}; call(r4_88806, undefined, t211738, uint32_t(1)); })) * 3.0))) | i32(0.0));
{ double j_88815 = 0.0;
for (; (j_88815 < n3_88811); (j_88815 = (j_88815 + 1.0))) {
(void)({ const Value t211740[] = {K2_88803, Value(({ double t211744 = ({ double t211742 = (num(get(q2_88804, NM(103), SITE(133344))) - 14.0); (t211742 + (30.0 * num(({ const Value t211741[] = {Value((40.0 + j_88815))}; call(r4_88806, undefined, t211741, uint32_t(1)); })))); }); (t211744 + std::sin(({ double t211743 = (num(get(K2_88803, NM(507), SITE(133345))) * 0.2); (t211743 + j_88815); }))); })), Value((124.0 + (30.0 * num(({ const Value t211745[] = {Value((50.0 + j_88815))}; call(r4_88806, undefined, t211745, uint32_t(1)); }))))), Value(j_88815)}; call(G.swimmer_3482, undefined, t211740, uint32_t(4)); });
} }
return undefined;
}
// function 111137
Value w14679(const Call& c) { (void)c;   const Value K2_88925 = c.fn->held_()[0]; const Value q2_88926 = c.fn->held_()[1];  Value X_88929 = c[0]; 
return ({ const Value t212003 = get(K2_88925, NM(104), SITE(133524)); ({ const Value t212004[] = {X_88929, get(q2_88926, NM(522), SITE(133525))}; invoke(t212003, NM(81), SITE(133526), t212004, uint32_t(2)); }); });
}
// pondfountain 111539
Value w14732(const Call& c) { Globals& G = *now_; (void)c;     Value K2_89260 = c[0]; Value q2_89261 = c[1]; Value T6_89262 = c[2]; 
Value P15_89263 = ({ const Value t212986[] = {K2_89260, T6_89262}; call(G.small6_3446, undefined, t212986, uint32_t(2)); }); const Value t212987 = K2_89260; needObject(t212987); Value c2_89264 = get(t212987, NM(186), SITE(134206)); Value css12_89265 = get(t212987, NM(479), SITE(134207)); Value L5_89266 = get(t212987, NM(207), SITE(134208)); Value time_89267 = get(t212987, NM(507), SITE(134209));
(void)({ const Value t212988 = c2_89264; invoke(t212988, NM(119), SITE(134210), nullptr, uint32_t(0)); });
(void)({ const Value t212989 = c2_89264; ({ const Value t212990[] = {get(T6_89262, NM(7), SITE(134211)), get(T6_89262, NM(8), SITE(134212)), Value((13.0 * num(get(T6_89262, NM(302), SITE(134213))))), Value((1.5 * num(get(T6_89262, NM(302), SITE(134214))))), Value(0.0), Value(0.0), Value(G.TAU44_3433)}; invoke(t212989, NM(324), SITE(134215), t212990, uint32_t(7)); }); });
(void)({ const Value t212994 = ({ const Value t212991[] = {({ const Value t212992 = K2_89260; ({ const Value t212993[] = {get(L5_89266, NM(506), SITE(134216)), get(L5_89266, NM(13), SITE(134217)), Value(0.3)}; invoke(t212992, NM(480), SITE(134218), t212993, uint32_t(3)); }); })}; call(css12_89265, undefined, t212991, uint32_t(1)); }); set(c2_89264, NM(27), t212994, SITE(134219)); t212994; });
(void)({ const Value t212995 = c2_89264; invoke(t212995, NM(204), SITE(134220), nullptr, uint32_t(0)); });
(void)({ const Value t212997 = ({ const Value t212996[] = {get(K2_89260, NM(49), SITE(134221)), Value(0.4)}; call(css12_89265, undefined, t212996, uint32_t(2)); }); set(c2_89264, NM(289), t212997, SITE(134222)); t212997; });
(void)({ const Value t212998 = c2_89264; invoke(t212998, NM(291), SITE(134223), nullptr, uint32_t(0)); });
double h4_89268 = (3.4 + (0.3 * std::sin((num(time_89267) * 1.3))));
(void)({ const Value t212999 = P15_89263; ({ const Value t213000[] = {listed({listed({Value((-2.2)), Value(0.0)}), listed({Value((-1.6)), Value((h4_89268 * 1.2)), Value(0.0), Value(h4_89268)}), listed({Value(1.6), Value((h4_89268 * 1.2)), Value(2.2), Value(0.0)}), listed({Value(0.9), Value((h4_89268 * 0.5)), Value(0.0), Value((h4_89268 * 0.7))}), listed({Value((-0.9)), Value((h4_89268 * 0.5)), Value((-2.2)), Value(0.0)})}), ({ const Value t213001[] = {({ const Value t213002 = K2_89260; ({ const Value t213003[] = {get(L5_89266, NM(506), SITE(134224)), G.WHITE17_3434, Value(((0.4 * num(get(L5_89266, NM(502), SITE(134225)))) + 0.1))}; invoke(t213002, NM(480), SITE(134226), t213003, uint32_t(3)); }); }), Value(0.55)}; call(css12_89265, undefined, t213001, uint32_t(2)); }), Value(false)}; invoke(t212999, NM(722), SITE(134227), t213000, uint32_t(3)); }); });
return undefined;
}
// mat5 111773
Value f14739(Value q2_89290, Value K2_89280, Value T6_89283) { 
return ({ const Value t213098 = K2_89280; ({ const Value t213099[] = {({ const Value t213100 = T6_89283; ({ const Value t213101[] = {q2_89290}; invoke(t213100, NM(892), SITE(134299), t213101, uint32_t(1)); }); })}; invoke(t213098, NM(479), SITE(134300), t213099, uint32_t(1)); }); });
}
Value w14739(const Call& c) { (void)c; const Value K2_89280 = c.fn->held_()[0]; const Value T6_89283 = c.fn->held_()[1]; return Value(f14739(c[0], K2_89280, T6_89283)); }
// dunes2 112004
Value w14764(const Call& c) { Globals& G = *now_; (void)c;     Value X_89403 = c[0]; Value z_89404 = c[1]; Value base11_89405 = c[2]; Value k_89406 = c[3]; Value sd_89407 = c[4]; Value w_89408 = c[5]; Value land3_89409 = c[6]; 
(void)({ const Value t213325 = land3_89409; ({ const Value t213326[] = {X_89403, Value(1000000000.0), Value(0.0)}; invoke(t213325, NM(569), SITE(134441), t213326, uint32_t(3)); }); });
Value shore6_89410 = ({ const Value t213327[] = {land3_89409, X_89403, add(({ const Value t213328[] = {sd_89407, X_89403}; call(G.SHORE_3202, undefined, t213328, uint32_t(2)); }), Value(4.0)), Value(0.0)}; call(G.ends2_3521, undefined, t213327, uint32_t(4)); }); Value n3_89411 = ({ const Value t213329[] = {sd_89407, k_89406, X_89403, z_89404}; call(G.roll4_3519, undefined, t213329, uint32_t(4)); });
if (less(z_89404, shore6_89410, 0)) {
{
double top3_89412 = ({ double t213339 = ({ double t213337 = (({ Value t213332 = ({ const Value t213330[] = {z_89404, Value(58.0), Value(68.0)}; call(G.ease_267, undefined, t213330, uint32_t(3)); }); (num(t213332) * (1.0 - num(({ const Value t213331[] = {z_89404, Value(76.0), Value(92.0)}; call(G.ease_267, undefined, t213331, uint32_t(3)); })))); }) * 3.4); (t213337 * num(({ const Value t213333[] = {({ Value t213336 = ({ const Value t213334[] = {sd_89407, Value(1625.0), Value((num(X_89403) / 95.0))}; call(G.noise_269, undefined, t213334, uint32_t(3)); }); add(t213336, Value((0.4 * num(({ const Value t213335[] = {sd_89407, Value(1626.0), Value((num(X_89403) / 31.0))}; call(G.noise_269, undefined, t213335, uint32_t(3)); }))))); }), Value((-0.18)), Value(0.3)}; call(G.ease_267, undefined, t213333, uint32_t(3)); }))); }); (t213339 * (1.0 - (0.97 * num(({ const Value t213338[] = {w_89408, X_89403}; call(G.low5_3525, undefined, t213338, uint32_t(2)); }))))); });
return ({ Value t213344 = add(({ const Value t213340[] = {Value((num(base11_89405) - 0.5)), ({ const Value t213341[] = {Value(Jmax(2.2, (num(base11_89405) - 3.2))), Value(0.9), ({ const Value t213342[] = {z_89404, Value(66.0), shore6_89410}; call(G.ease_267, undefined, t213342, uint32_t(3)); })}; call(G.mix3_265, undefined, t213341, uint32_t(3)); }), ({ const Value t213343[] = {z_89404, Value(40.0), Value(58.0)}; call(G.ease_267, undefined, t213343, uint32_t(3)); })}; call(G.mix3_265, undefined, t213340, uint32_t(3)); }), Value(top3_89412)); add(t213344, Value((0.2 * num(n3_89411)))); });
}
}
return Value(((less(z_89404, Value(5000.0), 1) && less(({ const Value t213345[] = {sd_89407, add(k_89406, Value(200.0)), Value((num(X_89403) / 3400.0))}; call(G.noise_269, undefined, t213345, uint32_t(3)); }), Value(0.12), 1)) ? (3.0 + (0.0003 * num(z_89404))) : (-8.0)));
}
// function 112821
Value w14800(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_89640 = c.fn->held_()[0]; const Value P15_89643 = c.fn->held_()[1];  Value l_89651 = c[0]; Value e_89652 = c[1]; 
return ({ const Value t214020[] = {K2_89640, P15_89643, l_89651, Value(0.0), Value((17.6 - (num(e_89652) * 1.9))), Value(1.6), get(G.NEON3_3193, NM(1042), SITE(134802))}; call(G.neonText2_3201, undefined, t214020, uint32_t(7)); });
}
// function 113627
Value w14881(const Call& c) { (void)c;     Value x_90230 = c[0]; 
return f14879(listed({listed({x_90230, Value(0.4)}), listed({x_90230, Value(13.0)})}));
}
// stiltcabin 113679
Value w14884(const Call& c) { Globals& G = *now_; (void)c;     Value K2_90253 = c[0]; Value i_90254 = c[1]; Value T6_90255 = c[2]; 
Value P15_90256 = ({ const Value t216047[] = {K2_90253, T6_90255}; call(G.P04_3508, undefined, t216047, uint32_t(2)); }); const Value t216048 = T6_90255; needObject(t216048); Value mat5_90257 = get(t216048, NM(484), SITE(135859)); Value r4_90258 = get(t216048, NM(61), SITE(135860)); Value wd_90259 = ({ const Value t216049[] = {({ Value t216050 = listed({listed({Value(150.0), Value(130.0), Value(106.0)}), listed({Value(122.0), Value(118.0), Value(110.0)}), listed({Value(160.0), Value(112.0), Value(84.0)})}); element(t216050, Jmod(num(get(i_90254, NM(516), SITE(135861))), 3.0)); })}; call(mat5_90257, undefined, t216049, uint32_t(1)); }); Value tin_90260 = ({ const Value t216051[] = {({ Value t216052 = listed({listed({Value(176.0), Value(112.0), Value(88.0)}), listed({Value(170.0), Value(176.0), Value(176.0)}), listed({Value(104.0), Value(128.0), Value(112.0)})}); element(t216052, Jmod(double(i32(num(get(i_90254, NM(516), SITE(135862)))) >> (u32(2.0) & 31)), 3.0)); })}; call(mat5_90257, undefined, t216051, uint32_t(1)); });
(void)({ const double t216053 = 0.9; set(get(K2_90253, NM(186), SITE(135863)), NM(290), Value(t216053), SITE(135864)); t216053; });
(void)({ const Value t216054 = P15_90256; ({ const Value t216055[] = {({ const Value t216056 = listed({Value((-7.0)), Value((-3.4)), Value(0.0), Value(3.4), Value(7.0)}); ({ const Value t216057[] = {Value(function(w14885, "", 1, {}, 2))}; invoke(t216056, NM(16), SITE(135865), t216057, uint32_t(1)); }); }), wd_90259, Value(Jmax(1.6, (0.3 * num(get(P15_90256, NM(302), SITE(135866))))))}; invoke(t216054, NM(210), SITE(135867), t216055, uint32_t(3)); }); });
(void)({ const Value t216058 = P15_90256; ({ const Value t216059[] = {Value((-8.4)), Value(2.0), Value(17.0), Value(0.3), wd_90259}; invoke(t216058, NM(488), SITE(135868), t216059, uint32_t(5)); }); });
(void)({ const Value t216060 = P15_90256; ({ const Value t216061[] = {Value((-6.0)), Value(2.3), Value(10.0), Value(3.0), wd_90259}; invoke(t216060, NM(488), SITE(135869), t216061, uint32_t(5)); }); });
if (less(get(P15_90256, NM(302), SITE(135870)), Value(3.0), 1)) {
(void)({ const Value t216062 = P15_90256; ({ const Value t216063[] = {({ const Value t216064[] = {P15_90256, Value((-6.0)), Value(4.0), Value(14.0), Value(2.3), Value(5.3)}; call(G.rows__3548, undefined, t216064, uint32_t(6)); }), ({ const Value t216065[] = {K2_90253, Value(0.14)}; call(G.dark3_3510, undefined, t216065, uint32_t(2)); }), Value(0.7)}; invoke(t216062, NM(210), SITE(135871), t216063, uint32_t(3)); }); });
}
(void)({ const Value t216066 = P15_90256; ({ const Value t216067[] = {listed({listed({Value((-7.0)), Value(5.1)}), listed({Value((-3.4)), Value(7.8)}), listed({Value(1.4), Value(7.8)}), listed({Value(8.6), Value(5.0)})}), tin_90260}; invoke(t216066, NM(487), SITE(135872), t216067, uint32_t(2)); }); });
(void)({ const Value t216068 = P15_90256; ({ const Value t216069[] = {listed({listed({listed({Value(8.0), Value(2.3)}), listed({Value(8.0), Value(5.2)})})}), wd_90259, Value(1.5)}; invoke(t216068, NM(210), SITE(135873), t216069, uint32_t(3)); }); });
for (Walk t216070(listed({Value((-4.8)), Value(1.4)})); t216070.next();) { Value x_90262 = t216070.now();
(void)({ const Value t216071 = P15_90256; ({ const Value t216072[] = {x_90262, Value(3.2), Value(1.4), Value(1.2), ({ const Value t216073[] = {K2_90253, ({ const Value t216074[] = {add(x_90262, Value(9.0))}; call(r4_90258, undefined, t216074, uint32_t(1)); })}; call(G.pane7_3197, undefined, t216073, uint32_t(2)); })}; invoke(t216071, NM(488), SITE(135874), t216072, uint32_t(5)); }); });
}
(void)({ const Value t216075 = P15_90256; ({ const Value t216076[] = {Value((-2.0)), Value(2.3), Value(1.2), Value(2.2), ({ const Value t216077[] = {listed({Value(92.0), Value(76.0), Value(64.0)})}; call(mat5_90257, undefined, t216077, uint32_t(1)); })}; invoke(t216075, NM(488), SITE(135875), t216076, uint32_t(5)); }); });
(void)({ const Value t216078 = P15_90256; ({ const Value t216079[] = {listed({listed({Value(4.3), Value(4.4)}), listed({Value(6.0), Value(2.9), Value(7.9), Value(4.4)})}), null, ({ const Value t216080[] = {listed({Value(222.0), Value(214.0), Value(196.0)})}; call(mat5_90257, undefined, t216080, uint32_t(1)); })}; invoke(t216078, NM(722), SITE(135876), t216079, uint32_t(3)); }); });
(void)({ const Value t216081 = P15_90256; ({ const Value t216082[] = {listed({listed({listed({Value((-8.4)), Value(2.2)}), listed({Value((-15.0)), Value(0.5)})}), listed({listed({Value((-15.0)), Value(0.5)}), listed({Value((-19.0)), Value(0.5)})}), listed({listed({Value((-17.0)), Value((-0.5))}), listed({Value((-17.0)), Value(1.0)})})}), wd_90259, Value(Jmax(1.5, (0.3 * num(get(P15_90256, NM(302), SITE(135877))))))}; invoke(t216081, NM(210), SITE(135878), t216082, uint32_t(3)); }); });
(void)({ const Value t216083[] = {K2_90253, P15_90256, Value((-21.0)), Value(5.0), ({ const Value t216084[] = {listed({Value(92.0), Value(116.0), Value(96.0)})}; call(mat5_90257, undefined, t216084, uint32_t(1)); }), made(SHAPE(575), {Value(0.5)})}; call(G.boat2_3432, undefined, t216083, uint32_t(6)); });
(void)({ const Value t216085[] = {K2_90253, P15_90256, listed({listed({Value(4.6), Value(4.7)})}), G.WARM19_3501, Value(1.0), Value(4.0)}; call(G.lampRow_3258, undefined, t216085, uint32_t(6)); });
if (less(get(get(K2_90253, NM(207), SITE(135879)), NM(65), SITE(135880)), Value(0.02), 1)) {
{
(void)({ Value t216089 = get(K2_90253, NM(186), SITE(135884)); ({ const Value t216088 = ({ const Value t216086 = K2_90253; ({ const Value t216087[] = {G.WARM19_3501, Value((0.14 * num(get(get(K2_90253, NM(207), SITE(135881)), NM(65), SITE(135882)))))}; invoke(t216086, NM(479), SITE(135883), t216087, uint32_t(2)); }); }); set(t216089, NM(27), t216088, SITE(135885)); t216088; }); });
(void)({ const Value t216090 = get(K2_90253, NM(186), SITE(135886)); ({ const Value t216091[] = {({ const Value t216092 = P15_90256; ({ const Value t216093[] = {Value(3.6)}; invoke(t216092, NM(481), SITE(135887), t216093, uint32_t(1)); }); }), ({ const Value t216094 = P15_90256; ({ const Value t216095[] = {Value(0.0)}; invoke(t216094, NM(485), SITE(135888), t216095, uint32_t(1)); }); }), Value((2.0 * num(get(P15_90256, NM(302), SITE(135889))))), Value((3.0 * num(get(P15_90256, NM(302), SITE(135890)))))}; invoke(t216090, NM(46), SITE(135891), t216091, uint32_t(4)); }); });
}
}
if (truthy(({ const bool t216098 = less(({ const Value t216096[] = {Value(3.0)}; call(r4_90258, undefined, t216096, uint32_t(1)); }), Value(0.7), 0); !t216098 ? Value(t216098) : ({ const Value t216097[] = {K2_90253}; call(G.day13_3513, undefined, t216097, uint32_t(1)); }); }))) {
{
(void)({ const Value t216099[] = {K2_90253, P15_90256, Value((-15.6)), Value(0.6), ({ const Value t216100[] = {listed({Value(112.0), Value(128.0), Value(96.0)})}; call(mat5_90257, undefined, t216100, uint32_t(1)); }), ({ const Value t216101[] = {listed({Value(176.0), Value(130.0), Value(100.0)})}; call(mat5_90257, undefined, t216101, uint32_t(1)); })}; call(G.body_3518, undefined, t216099, uint32_t(6)); });
(void)({ const Value t216102 = P15_90256; ({ const Value t216103[] = {listed({listed({listed({Value((-15.4)), Value(1.1)}), listed({Value((-13.0)), Value(2.2)}), listed({Value((-12.4)), Value((-0.1))})})}), ({ const Value t216104[] = {listed({Value(176.0), Value(160.0), Value(130.0)})}; call(mat5_90257, undefined, t216104, uint32_t(1)); }), Value(0.9)}; invoke(t216102, NM(210), SITE(135892), t216103, uint32_t(3)); }); });
}
}
for (Walk t216105(listed({listed({Value((-12.0)), Value(17.0)}), listed({Value(12.0), Value(20.0)}), listed({Value(17.0), Value(15.0)})})); t216105.next();) { const Value t216106 = listOf(t216105.now()); Value x_90263 = element(t216106, 0.0); Value h4_90264 = element(t216106, 1.0);
(void)({ double t216108 = double(i32(num(add(get(i_90254, NM(516), SITE(135893)), x_90263))) & i32(1023.0)); f3305(K2_90253, P15_90256, x_90263, h4_90264, Value(t216108), ({ const Value t216107[] = {listed({Value(112.0), Value(122.0), Value(86.0)})}; call(mat5_90257, undefined, t216107, uint32_t(1)); }), TX(13482)); });
}
return undefined;
}
// garrison 113945
Value w14912(const Call& c) { Globals& G = *now_; (void)c;     Value K2_90450 = c[0]; Value q2_90451 = c[1]; Value T6_90452 = c[2]; 
double dir_90453 = (less(({ const Value t216632 = T6_90452; ({ const Value t216633[] = {Value(1.0)}; invoke(t216632, NM(61), SITE(136188), t216633, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); const Value t216635 = listOf(({ const Value t216634[] = {K2_90450, T6_90452, Value(0.9), Value(34.0)}; call(G.pace3_3551, undefined, t216634, uint32_t(4)); })); Value u_90454 = element(t216635, 0.0); Value a2_90455 = element(t216635, 1.0);
(void)({ const Value t216636[] = {K2_90450, a2_90455, Value(function(w14913, "", 0, {q2_90451, Value(dir_90453), u_90454, K2_90450, T6_90452}, 2))}; call(G.faded2_3552, undefined, t216636, uint32_t(3)); });
return undefined;
}
// css3 115768
Value w15069(const Call& c) { (void)c;     Value q2_90940 = c[0]; Value t217529 = c[1]; if (t217529.undef()) t217529 = Value(1.0); Value a2_90941 = t217529; 
return glue({TX(218), Value(double(i32(num(element(q2_90940, 0.0))) | i32(0.0))), TX(1), Value(double(i32(num(element(q2_90940, 1.0))) | i32(0.0))), TX(1), Value(double(i32(num(element(q2_90940, 2.0))) | i32(0.0))), TX(1), (less(a2_90941, Value(0.004), 0) ? Value(0.0) : ({ const Value t217530 = Value(num(a2_90941)); ({ const Value t217531[] = {Value(3.0)}; invoke(t217530, NM(437), SITE(136795), t217531, uint32_t(1)); }); })), TX(22)});
}
// clock 116587
Value w15164(const Call& c) { Globals& G = *now_; (void)c;     Value B14_91469 = c[0]; Value w_91470 = c[1]; Value h4_91471 = c[2]; 
(void)({ const Value t218611 = B14_91469; ({ const Value t218612[] = {Value((-1.5)), Value(0.0), Value(3.0), h4_91471, listed({Value(206.0), Value(190.0), Value(160.0)})}; invoke(t218611, NM(488), SITE(137261), t218612, uint32_t(5)); }); });
(void)({ const Value t218613 = B14_91469; ({ const Value t218614[] = {Value((-1.7)), Value(0.0), Value(3.4), Value(1.0), listed({Value(176.0), Value(166.0), Value(150.0)})}; invoke(t218613, NM(488), SITE(137262), t218614, uint32_t(5)); }); });
(void)({ const Value t218615 = B14_91469; ({ const Value t218616[] = {Value((-1.8)), h4_91471, Value(3.6), Value(0.5), listed({Value(176.0), Value(166.0), Value(150.0)})}; invoke(t218615, NM(488), SITE(137263), t218616, uint32_t(5)); }); });
(void)({ const Value t218617[] = {B14_91469, listed({listed({Value((-1.9)), add(h4_91471, Value(0.5))}), listed({Value(0.0), add(h4_91471, Value(5.0))}), listed({Value(1.9), add(h4_91471, Value(0.5))})}), element(G.ROOFS4_3679, 0.0)}; call(G.tiles2_3677, undefined, t218617, uint32_t(3)); });
(void)({ const Value t218618 = B14_91469; ({ const Value t218619[] = {listed({listed({Value(0.0), add(h4_91471, Value(5.0))}), listed({Value(0.0), add(h4_91471, Value(6.4))})}), listed({Value(210.0), Value(180.0), Value(90.0)}), Value(0.1)}; invoke(t218618, NM(49), SITE(137264), t218619, uint32_t(3)); }); });
(void)({ const Value t218620 = B14_91469; ({ const Value t218621[] = {Value(0.0), add(h4_91471, Value(6.4)), Value(0.2), listed({Value(226.0), Value(190.0), Value(96.0)})}; invoke(t218620, NM(349), SITE(137265), t218621, uint32_t(4)); }); });
(void)({ const Value t218622 = B14_91469; ({ const Value t218623[] = {Value(0.0), Value((num(h4_91471) - 1.8)), Value(1.15), listed({Value(70.0), Value(60.0), Value(50.0)})}; invoke(t218622, NM(349), SITE(137266), t218623, uint32_t(4)); }); });
(void)({ const Value t218624 = B14_91469; ({ const Value t218625[] = {Value(0.0), Value((num(h4_91471) - 1.8)), Value(1.0), ({ const Value t218626 = B14_91469; ({ const Value t218627[] = {listed({Value(255.0), Value(246.0), Value(220.0)}), Value(1.0), Value(0.95)}; invoke(t218626, NM(220), SITE(137267), t218627, uint32_t(3)); }); })}; invoke(t218624, NM(349), SITE(137268), t218625, uint32_t(4)); }); });
{ double i_91472 = 0.0;
for (; (i_91472 < 12.0); (i_91472 = (i_91472 + 1.0))) {
{
double a2_91473 = ({ double t218629 = (i_91472 / 12.0); (t218629 * G.TAU48_3666); });
(void)({ const Value t218630 = B14_91469; ({ const Value t218631[] = {listed({listed({Value((std::cos(a2_91473) * 0.78)), Value(((num(h4_91471) - 1.8) + (std::sin(a2_91473) * 0.78)))}), listed({Value((std::cos(a2_91473) * 0.92)), Value(((num(h4_91471) - 1.8) + (std::sin(a2_91473) * 0.92)))})}), listed({Value(50.0), Value(46.0), Value(42.0)}), Value(0.07)}; invoke(t218630, NM(49), SITE(137269), t218631, uint32_t(3)); }); });
}
} }
{ double y_91474 = 2.4;
for (; ({ double t218633 = y_91474; (t218633 < (num(h4_91471) - 4.0)); }); (void)(y_91474 = (y_91474 + 3.0))) {
(void)({ const Value t218634[] = {B14_91469, Value((-0.45)), Value(y_91474), Value(0.9), Value(1.4), G.WARM21_3648, Value(1.0), Value(0.0)}; call(G.win2_3675, undefined, t218634, uint32_t(8)); });
} }
(void)({ const Value t218635 = B14_91469; ({ const Value t218636[] = {listed({listed({Value((-0.6)), Value(0.0)}), listed({Value((-0.6)), Value(1.6)}), listed({Value((-0.6)), Value(2.2), Value(0.0), Value(2.2)}), listed({Value(0.6), Value(2.2), Value(0.6), Value(1.6)}), listed({Value(0.6), Value(0.0)})}), listed({Value(84.0), Value(62.0), Value(46.0)}), Value(0.5)}; invoke(t218635, NM(487), SITE(137270), t218636, uint32_t(3)); }); });
return undefined;
}
// space 118778
Value w15294(const Call& c) { Globals& G = *now_; (void)c;     Value y_91871 = c[0]; 
return ({ const Value t219461[] = {G.LOW7_3753, G.TOP4_3752, ({ const Value t219462[] = {y_91871, Value(0.0), Value(0.3)}; call(G.ease_267, undefined, t219462, uint32_t(3)); })}; call(G.mixc3_2579, undefined, t219461, uint32_t(3)); });
}
// function 120191
Value w15366(const Call& c) { (void)c;   const Value K2_92202 = c.fn->held_()[0]; const Value i_92203 = c.fn->held_()[1];  Value q2_92230 = c[0]; 
return ({ const Value t220446 = get(K2_92202, NM(104), SITE(138409)); ({ const Value t220447[] = {q2_92230, Value((num(get(i_92203, NM(522), SITE(138410))) - 6.0))}; invoke(t220446, NM(81), SITE(138411), t220447, uint32_t(2)); }); });
}
// function 120667
Value w15404(const Call& c) { (void)c;   const Value T6_92488 = c.fn->held_()[0];  Value q2_92493 = c[0]; 
return ({ const Value t221271 = T6_92488; ({ const Value t221272[] = {q2_92493}; invoke(t221271, NM(892), SITE(138865), t221272, uint32_t(1)); }); });
}
// rope 122317
Value w15550(const Call& c) { Globals& G = *now_; (void)c;     Value K2_93233 = c[0]; Value P15_93234 = c[1]; Value a2_93235 = c[2]; Value b_93236 = c[3]; Value y_93237 = c[4]; Value sag_93238 = c[5]; Value t222876 = c[6]; if (t222876.undef()) t222876 = y_93237; Value y2_93239 = t222876; 
Value f3_93240 = ({ const Value t222877[] = {K2_93233}; call(G.near6_3195, undefined, t222877, uint32_t(1)); });
(void)({ const Value t222878 = P15_93234; ({ const Value t222879[] = {listed({listed({a2_93235, y_93237}), listed({Value((num(add(a2_93235, b_93236)) / 2.0)), Value(({ double t222880 = (num(add(y_93237, y2_93239)) / 2.0); (t222880 - (num(sag_93238) * 2.0)); })), b_93236, y2_93239})}), null, ({ const Value t222881[] = {listed({Value(206.0), Value(186.0), Value(136.0)})}; call(f3_93240, undefined, t222881, uint32_t(1)); })}; invoke(t222878, NM(722), SITE(139822), t222879, uint32_t(3)); }); });
Value l_93241 = Value(array());
{ double i_93242 = 1.0;
for (; (i_93242 < 4.0); (i_93242 = (i_93242 + 1.0))) {
{
double u_93243 = (i_93242 / 4.0); Value x_93244 = ({ const Value t222883[] = {a2_93235, b_93236, Value(u_93243)}; call(G.mix3_265, undefined, t222883, uint32_t(3)); }); double t_93245 = ({ Value t222885 = ({ const Value t222884[] = {y_93237, y2_93239, Value(u_93243)}; call(G.mix3_265, undefined, t222884, uint32_t(3)); }); (num(t222885) - (((num(sag_93238) * 4.0) * u_93243) * (1.0 - u_93243))); }); double k_93246 = Jmin(0.5, ((num(b_93236) - num(a2_93235)) * 0.07));
(void)({ const Value t222886 = l_93241; ({ const Value t222887[] = {listed({listed({x_93244, Value(t_93245)}), listed({add(x_93244, Value((k_93246 * 0.4))), Value((t_93245 - (k_93246 * 0.5)))}), listed({Value((num(x_93244) - (k_93246 * 0.1))), Value((t_93245 - (k_93246 * 0.6)))}), listed({add(x_93244, Value((k_93246 * 0.4))), Value((t_93245 - (k_93246 * 1.2)))})})}; invoke(t222886, NM(2), SITE(139823), t222887, uint32_t(1)); }); });
}
} }
(void)({ const Value t222888 = P15_93234; ({ const Value t222889[] = {l_93241, ({ const Value t222890[] = {listed({Value(244.0), Value(242.0), Value(234.0)})}; call(f3_93240, undefined, t222890, uint32_t(1)); }), Value(Jmax(1.0, (0.06 * num(get(P15_93234, NM(302), SITE(139824))))))}; invoke(t222888, NM(210), SITE(139825), t222889, uint32_t(3)); }); });
return undefined;
}
// tex 123068
Value w15607(const Call& c) { Globals& G = *now_; (void)c;     Value K2_93560 = c[0]; Value kind3_93561 = c[1]; Value px3_93562 = c[2]; 
Value key7_93563 = ({ Value t223420 = add(kind3_93561, px3_93562); add(t223420, Value(equal(get(get(K2_93560, NM(186), SITE(140049)), NM(537), SITE(140050)), Value(true)))); });
if (isIn(key7_93563, G.TEX_3991)) {
return element(G.TEX_3991, key7_93563);
}
Value o_93564 = ({ const Value t223421[] = {Value((16.0 * num(px3_93562))), Value((32.0 * num(px3_93562)))}; call(G.can3_3992, undefined, t223421, uint32_t(2)); }); Value g_93565 = ({ Value t223423; t223423 = ({ const Value t223424 = o_93564; if (t223424.none()) goto L223422; const Value t223425 = get(t223424, NM(43), SITE(140051)); if (t223425.none()) goto L223422; ({ const Value t223426[] = {TX(20)}; call(t223425, t223424, t223426, uint32_t(1)); }); }); L223422: t223423; });
if ((!truthy(g_93565) || !truthy(get(get(K2_93560, NM(186), SITE(140052)), NM(3263), SITE(140053))))) {
return ({ const Value t223427 = null; put(G.TEX_3991, key7_93563, t223427); t223427; });
}

{ double e_93570 = 0.0;
for (; (e_93570 < 32.0); (e_93570 = (e_93570 + 1.0))) {
{ double k_93571 = 0.0;
for (; (k_93571 < 16.0); (k_93571 = (k_93571 + 1.0))) {
{
Value v_93572 = ({ double t223430 = e_93570; f15608(t223430, k_93571, 1.0); }); double x_93573 = (k_93571 * num(px3_93562)); double y_93574 = (e_93570 * num(px3_93562));
if (equal(kind3_93561, TX(2398))) {
{
(void)({ const Value t223431 = glue({TX(218), Value(double(i32((30.0 + (40.0 * num(v_93572)))) | i32(0.0))), TX(1), Value(double(i32((42.0 + (40.0 * num(v_93572)))) | i32(0.0))), TX(1), Value(double(i32((56.0 + (40.0 * num(v_93572)))) | i32(0.0))), TX(2791)}); set(g_93565, NM(27), t223431, SITE(140054)); t223431; });
(void)({ const Value t223432 = g_93565; ({ const Value t223433[] = {Value((x_93573 + (num(px3_93562) * 0.2))), Value((y_93574 + (num(px3_93562) * 0.24))), Value((num(px3_93562) * 0.6)), Value((num(px3_93562) * 0.54))}; invoke(t223432, NM(46), SITE(140055), t223433, uint32_t(4)); }); });
}
} else {
if (equal(kind3_93561, TX(2399))) {
{
(void)({ const Value t223434 = glue({TX(218), Value(double(i32((34.0 + (34.0 * num(v_93572)))) | i32(0.0))), TX(1), Value(double(i32((48.0 + (34.0 * num(v_93572)))) | i32(0.0))), TX(1), Value(double(i32((62.0 + (34.0 * num(v_93572)))) | i32(0.0))), TX(13664)}); set(g_93565, NM(27), t223434, SITE(140056)); t223434; });
(void)({ const Value t223435 = g_93565; ({ const Value t223436[] = {Value(x_93573), Value((y_93574 + (num(px3_93562) * 0.3))), px3_93562, Value((num(px3_93562) * 0.5))}; invoke(t223435, NM(46), SITE(140057), t223436, uint32_t(4)); }); });
if (less(px3_93562, Value(7.0), 1)) {
{
(void)({ const Value t223437 = TX(13665); set(g_93565, NM(27), t223437, SITE(140058)); t223437; });
(void)({ const Value t223438 = g_93565; ({ const Value t223439[] = {Value(x_93573), Value((y_93574 + (num(px3_93562) * 0.3))), Value((num(px3_93562) * 0.06)), Value((num(px3_93562) * 0.5))}; invoke(t223438, NM(46), SITE(140059), t223439, uint32_t(4)); }); });
}
}
}
} else {
if (equal(kind3_93561, TX(2397))) {
{
(void)({ const Value t223440 = (less(v_93572, Value(0.5), 0) ? glue({TX(13666), Value((0.05 + (0.2 * num(v_93572)))), TX(22)}) : glue({TX(13667), Value((0.12 * (num(v_93572) - 0.5))), TX(22)})); set(g_93565, NM(27), t223440, SITE(140060)); t223440; });
(void)({ const Value t223441 = g_93565; ({ const Value t223442[] = {Value(x_93573), Value(y_93574), px3_93562, px3_93562}; invoke(t223441, NM(46), SITE(140061), t223442, uint32_t(4)); }); });
(void)({ const Value t223443 = TX(13668); set(g_93565, NM(27), t223443, SITE(140062)); t223443; });
(void)({ const Value t223444 = g_93565; ({ const Value t223445[] = {Value(x_93573), Value(y_93574), Value(Jmax(0.6, (num(px3_93562) * 0.07))), px3_93562}; invoke(t223444, NM(46), SITE(140063), t223445, uint32_t(4)); }); });
(void)({ const Value t223446 = g_93565; ({ const Value t223447[] = {Value(x_93573), Value((y_93574 + (num(px3_93562) * 0.82))), px3_93562, Value((num(px3_93562) * 0.18))}; invoke(t223446, NM(46), SITE(140064), t223447, uint32_t(4)); }); });
}
} else {
if (equal(kind3_93561, TX(2400))) {
{
(void)({ const Value t223448 = TX(13669); set(g_93565, NM(27), t223448, SITE(140065)); t223448; });
(void)({ const Value t223449 = g_93565; ({ const Value t223450[] = {Value((x_93573 + (num(px3_93562) * 0.05))), Value((y_93574 + (num(px3_93562) * 0.1))), Value((num(px3_93562) * 0.9)), Value((num(px3_93562) * 0.5))}; invoke(t223449, NM(46), SITE(140066), t223450, uint32_t(4)); }); });
(void)({ const Value t223451 = glue({TX(218), Value(double(i32((200.0 + (40.0 * num(v_93572)))) | i32(0.0))), TX(1), Value(double(i32((196.0 + (40.0 * num(v_93572)))) | i32(0.0))), TX(1), Value(double(i32((186.0 + (40.0 * num(v_93572)))) | i32(0.0))), TX(467)}); set(g_93565, NM(27), t223451, SITE(140067)); t223451; });
(void)({ const Value t223452 = g_93565; ({ const Value t223453[] = {Value((x_93573 + (num(px3_93562) * 0.02))), Value((y_93574 + (num(px3_93562) * 0.56))), Value((num(px3_93562) * 0.96)), Value((num(px3_93562) * 0.3))}; invoke(t223452, NM(46), SITE(140068), t223453, uint32_t(4)); }); });
if (less(v_93572, Value(0.16), 0)) {
{
(void)({ const Value t223455 = ({ Value t223454 = listed({TX(13670), TX(13671), TX(13672)}); element(t223454, Jmod(k_93571, 3.0)); }); set(g_93565, NM(27), t223455, SITE(140069)); t223455; });
(void)({ const Value t223456 = g_93565; ({ const Value t223457[] = {Value((x_93573 + (num(px3_93562) * 0.2))), Value((y_93574 + (num(px3_93562) * 0.5))), Value((num(px3_93562) * 0.5)), Value((num(px3_93562) * 0.24))}; invoke(t223456, NM(46), SITE(140070), t223457, uint32_t(4)); }); });
}
}
}
}
}
}
}
}
} }
} }
return ({ Value t223461 = G.TEX_3991; ({ const Value t223460 = ({ const Value t223458 = get(K2_93560, NM(186), SITE(140071)); ({ const Value t223459[] = {o_93564, TX(12329)}; invoke(t223458, NM(3263), SITE(140072), t223459, uint32_t(2)); }); }); put(t223461, key7_93563, t223460); t223460; }); });
}
// r4 123073
Value f15608(double e_93567, double k_93568, double n3_93569) { Globals& G = *now_; 
return ({ const Value t223462[] = {Value((777.0 + n3_93569)), Value(e_93567), Value(k_93568)}; call(G.hash_268, undefined, t223462, uint32_t(3)); });
}
// nightTex 123120
Value w15610(const Call& c) { Globals& G = *now_; (void)c;     Value K2_93593 = c[0]; Value px3_93594 = c[1]; Value a2_93595 = c[2]; Value b_93596 = c[3]; Value d_93597 = c[4]; 
double key7_93598 = ({ Value t223486 = add(Value(({ double t223485 = ({ double t223484 = (num(px3_93594) * 1000.0); (t223484 + (num(a2_93595) * 100.0)); }); (t223485 + (num(b_93596) * 10.0)); })), d_93597); (num(t223486) * (equal(get(get(K2_93593, NM(186), SITE(140083)), NM(537), SITE(140084)), Value(true)) ? (-1.0) : 1.0)); });
Value t_93599 = ({ const Value t223487 = G.NIGHT2_3995; ({ const Value t223488[] = {Value(key7_93598)}; invoke(t223487, NM(75), SITE(140085), t223488, uint32_t(1)); }); });
if (({ Value t223489 = t_93599; !equal(t223489, ({ 0.0; undefined; })); })) {
return t_93599;
}
Value o_93600 = ({ const Value t223490[] = {Value((16.0 * num(px3_93594))), Value((32.0 * num(px3_93594)))}; call(G.can3_3992, undefined, t223490, uint32_t(2)); }); Value g_93601 = ({ Value t223492; t223492 = ({ const Value t223493 = o_93600; if (t223493.none()) goto L223491; const Value t223494 = get(t223493, NM(43), SITE(140086)); if (t223494.none()) goto L223491; ({ const Value t223495[] = {TX(20)}; call(t223494, t223493, t223495, uint32_t(1)); }); }); L223491: t223492; });
if ((!truthy(g_93601) || !truthy(get(get(K2_93593, NM(186), SITE(140087)), NM(3263), SITE(140088))))) {
return null;
}

{ double e_93606 = 0.0;
for (; (e_93606 < 32.0); (e_93606 = (e_93606 + 1.0))) {
{ double k_93607 = 0.0;
for (; (k_93607 < 16.0); (k_93607 = (k_93607 + 1.0))) {
{
Value v_93608 = ({ double t223498 = e_93606; f15611(t223498, k_93607, 1.0); }); Value al_93609 = (less(v_93608, Value(0.3), 0) ? a2_93595 : (less(v_93608, Value(0.62), 0) ? b_93596 : (less(v_93608, Value(0.74), 0) ? d_93597 : Value(0.0)))); Value u_93610 = ({ double t223499 = e_93606; f15611(t223499, k_93607, 3.0); }); Value col_93611 = (less(v_93608, Value(0.62), 3) ? listed({Value(255.0), Value((170.0 + (60.0 * num(u_93610)))), Value(110.0)}) : (less(u_93610, Value(0.55), 0) ? listed({Value(255.0), Value(214.0), Value(150.0)}) : (less(u_93610, Value(0.85), 0) ? listed({Value(236.0), Value(242.0), Value(255.0)}) : listed({Value(255.0), Value(236.0), Value(200.0)})))); bool row9_93612 = ((less(v_93608, Value(0.3), 3) && less(v_93608, Value(0.62), 0)) && less(f15611(e_93606, 0.0, 9.0), Value(0.16), 0));
(void)({ const Value t223503 = (truthy(al_93609) ? glue({TX(218), ({ const Value t223500 = col_93611; ({ const Value t223501[] = {Value(function(w15612, "", 1, {}, 2))}; invoke(t223500, NM(16), SITE(140089), t223501, uint32_t(1)); }); }), TX(1), Value((((0.6 + (0.4 * num(({ double t223502 = e_93606; f15611(t223502, k_93607, 4.0); })))) * num(al_93609)) / 6.0)), TX(22)}) : TX(13673)); set(g_93601, NM(27), t223503, SITE(140090)); t223503; });
(void)({ const Value t223504 = g_93601; ({ const Value t223505[] = {Value(({ double t223506 = (k_93607 * num(px3_93594)); (t223506 + (row9_93612 ? 0.0 : (num(px3_93594) * 0.14))); })), Value(({ double t223507 = (e_93606 * num(px3_93594)); (t223507 + (num(px3_93594) * 0.24)); })), (row9_93612 ? px3_93594 : Value((num(px3_93594) * 0.72))), Value((num(px3_93594) * 0.56))}; invoke(t223504, NM(46), SITE(140091), t223505, uint32_t(4)); }); });
}
} }
} }
(void)(t_93599 = ({ const Value t223508 = get(K2_93593, NM(186), SITE(140092)); ({ const Value t223509[] = {o_93600, TX(12329)}; invoke(t223508, NM(3263), SITE(140093), t223509, uint32_t(2)); }); }));
(void)({ const Value t223510 = G.NIGHT2_3995; ({ const Value t223511[] = {Value(key7_93598), t_93599}; invoke(t223510, NM(76), SITE(140094), t223511, uint32_t(2)); }); });
if (less(get(G.NIGHT2_3995, NM(111), SITE(140095)), Value(70.0), 1)) {
(void)({ const Value t223512 = G.NIGHT2_3995; ({ const Value t223513[] = {get(({ const Value t223515 = ({ const Value t223514 = G.NIGHT2_3995; invoke(t223514, NM(112), SITE(140096), nullptr, uint32_t(0)); }); invoke(t223515, NM(113), SITE(140097), nullptr, uint32_t(0)); }), NM(114), SITE(140098))}; invoke(t223512, NM(115), SITE(140099), t223513, uint32_t(1)); }); });
}
return t_93599;
}
// function 124271
Value w15655(const Call& c) { (void)c;   const Value x_93766 = c.fn->held_()[0]; const Value w_93767 = c.fn->held_()[1]; const double W9_93776 = num(c.fn->held_()[2]); const Value b_93768 = c.fn->held_()[3]; const Value h4_93769 = c.fn->held_()[4];  Value __93782 = c[0]; Value e_93783 = c[1]; 
return listed({listed({Value(({ double t223727 = (num(x_93766) - (num(w_93767) / 2.0)); (t223727 + (num(e_93783) * W9_93776)); })), b_93768}), listed({Value(({ double t223728 = (num(x_93766) - (num(w_93767) / 2.0)); (t223728 + (num(e_93783) * W9_93776)); })), add(b_93768, h4_93769)})});
}
// function 125418
Value w15692(const Call& c) { (void)c;   Box* q2_94054 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value __94057 = c[0]; Value e_94058 = c[1]; 
return listed({Value(((-66.0) + ((132.0 * num(e_94058)) / 12.0))), Value(f15691((num(e_94058) / 12.0), q2_94054))});
}
// function 126393
Value w15772(const Call& c) { (void)c;   const Value q2_94665 = c.fn->held_()[0];  Value e_94666 = c[0]; 
return ({ const Value t226163[] = {({ const Value t226164 = q2_94665; ({ const Value t226165[] = {e_94666, add(e_94666, Value(2.0))}; invoke(t226164, NM(74), SITE(141445), t226165, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(414), SITE(141444)), undefined, t226163, uint32_t(2)); });
}
// fireflies 126768
Value w15818(const Call& c) { Globals& G = *now_; (void)c;     Value K2_94930 = c[0]; Value q2_94931 = c[1]; Value T6_94932 = c[2]; 
const Value t226937 = K2_94930; needObject(t226937); Value c2_94933 = get(t226937, NM(186), SITE(141868)); Value L5_94934 = get(t226937, NM(207), SITE(141869)); Value time_94935 = get(t226937, NM(507), SITE(141870));
if (less(get(get(K2_94930, NM(504), SITE(141871)), NM(542), SITE(141872)), Value(0.3), 1)) {
return undefined;
}
{ double j_94936 = 0.0;
for (; (j_94936 < 22.0); (j_94936 = (j_94936 + 1.0))) {
{
double p_94937 = Jpow(Jmax(0.0, std::sin(({ double t226940 = (num(time_94935) * (1.5 + (0.2 * Jmod(j_94936, 3.0)))); (t226940 + (4.0 * num(({ const Value t226939[] = {get(q2_94931, NM(532), SITE(141873)), Value(j_94936)}; call(G.hash_268, undefined, t226939, uint32_t(2)); })))); }))), 3.0);
if ((p_94937 < 0.05)) {
continue;
}
Value x_94938 = ({ Value t226945 = get(T6_94932, NM(7), SITE(141874)); add(t226945, Value(({ double t226944 = ({ double t226943 = ((num(({ const Value t226941[] = {get(q2_94931, NM(532), SITE(141875)), Value(j_94936), Value(1.0)}; call(G.hash_268, undefined, t226941, uint32_t(3)); })) - 0.5) * 26.0); (t226943 + (1.4 * std::sin(({ double t226942 = (num(time_94935) * 0.3); (t226942 + j_94936); })))); }); (t226944 * num(get(T6_94932, NM(302), SITE(141876)))); }))); }); double y_94939 = ({ Value t226950 = get(T6_94932, NM(8), SITE(141877)); (num(t226950) - ({ double t226949 = ({ double t226948 = (0.4 + (2.2 * num(({ const Value t226946[] = {get(q2_94931, NM(532), SITE(141878)), Value(j_94936), Value(2.0)}; call(G.hash_268, undefined, t226946, uint32_t(3)); })))); (t226948 + (0.4 * std::sin(({ double t226947 = (num(time_94935) * 0.5); (t226947 + (j_94936 * 2.0)); })))); }); (t226949 * num(get(T6_94932, NM(302), SITE(141879)))); })); });
(void)({ const Value t226951[] = {K2_94930, x_94938, Value(y_94939), Value(6.0), listed({Value(200.0), Value(255.0), Value(120.0)}), Value(((0.5 * p_94937) * num(({ const Value t226952[] = {K2_94930}; call(G.eve3_3928, undefined, t226952, uint32_t(1)); }))))}; call(G.glow3_3199, undefined, t226951, uint32_t(6)); });
(void)({ const Value t226956 = ({ const Value t226953 = K2_94930; ({ const Value t226954[] = {listed({Value(226.0), Value(255.0), Value(150.0)}), Value((p_94937 * num(({ const Value t226955[] = {K2_94930}; call(G.eve3_3928, undefined, t226955, uint32_t(1)); }))))}; invoke(t226953, NM(479), SITE(141880), t226954, uint32_t(2)); }); }); set(c2_94933, NM(27), t226956, SITE(141881)); t226956; });
(void)({ const Value t226957 = c2_94933; ({ const Value t226958[] = {Value((num(x_94938) - 0.8)), Value((y_94939 - 0.8)), Value(1.6), Value(1.6)}; invoke(t226957, NM(46), SITE(141882), t226958, uint32_t(4)); }); });
}
} }
return undefined;
}
// rickshaw 127078
Value w15854(const Call& c) { Globals& G = *now_; (void)c;     Value K2_95169 = c[0]; Value q2_95170 = c[1]; Value T6_95171 = c[2]; 
Value one11_95172 = Value(function(w15855, "one11", 3, {K2_95169, q2_95170, T6_95171}, 2));
(void)({ const Value t227665[] = {K2_95169, get(q2_95170, NM(103), SITE(142309)), get(q2_95170, NM(522), SITE(142310)), get(q2_95170, NM(532), SITE(142311)), Value(60.0), Value(1.9), Value(object()), one11_95172}; call(G.goes_4040, undefined, t227665, uint32_t(8)); });
return undefined;
}
// function 128497
Value w15970(const Call& c) { Globals& G = *now_; (void)c;     Value e_95720 = c[0]; 
return ({ const Value t228881 = ({ const Value t228879[] = {e_95720}; call(G.fair4_4120, undefined, t228879, uint32_t(1)); }); !truthy(t228881) ? t228881 : Value(!truthy(({ const Value t228880[] = {e_95720}; call(G.white_4122, undefined, t228880, uint32_t(1)); }))); });
}
// face 128818
Value w15992(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_95818 = c[0]; Value d_95819 = c[1]; 
Value w_95820 = ({ const Value t229225[] = {d_95819}; call(G.reach6_4164, undefined, t229225, uint32_t(1)); });
if (less(w_95820, Value(1.0), 0)) {
return get(({ const Value t229226 = self; ({ const Value t229227[] = {s2_95818, G.P210_4169}; invoke(t229226, NM(81), SITE(143154), t229227, uint32_t(2)); }); }), NM(60), SITE(143155));
}
return Value(({ Value t229236 = ({ double t229235 = ({ Value t229232 = ({ const Value t229228 = self; ({ const Value t229229[] = {add(s2_95818, w_95820)}; invoke(t229228, NM(2350), SITE(143156), t229229, uint32_t(1)); }); }); (num(t229232) - (2.0 * num(({ const Value t229230 = self; ({ const Value t229231[] = {s2_95818}; invoke(t229230, NM(2350), SITE(143157), t229231, uint32_t(1)); }); })))); }); add(Value(t229235), ({ const Value t229233 = self; ({ const Value t229234[] = {Value((num(s2_95818) - num(w_95820)))}; invoke(t229233, NM(2350), SITE(143158), t229234, uint32_t(1)); }); })); }); (num(t229236) / (num(w_95820) * num(w_95820))); }));
}
// paint 129009
Value w16020(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value at19_95951 = c[0]; Value draw5_95952 = c[1]; 
(void)({ const Value t229425 = ({ const Value t229424 = get(at19_95951, NM(559), SITE(143304)); truthy(t229424) ? t229424 : Value(0.0); }); set(self, NM(1078), t229425, SITE(143305)); t229425; });
{ Finally fin_229426([&] {
(void)({ const double t229427 = 0.0; set(self, NM(1078), Value(t229427), SITE(143306)); t229427; });
});
{
return ({ const Value t229428 = self; ({ const Value t229429[] = {at19_95951, draw5_95952}; invoke(t229428, NM(3395), SITE(143307), t229429, uint32_t(2)); }); });
}
}
}
// function 131785
Value w16201(const Call& c) { (void)c;   const double a2_96864 = num(c.fn->held_()[0]);  Value t_96868 = c[0]; 
return Value(less(get(t_96868, NM(101), SITE(144192)), Value(a2_96864), 1));
}
// function 134416
Value w16404(const Call& c) { (void)c;   const Value K2_98132 = c.fn->held_()[0]; const Value SHEET4_98140 = c.fn->held_()[1]; const Value CHAIR_98143 = c.fn->held_()[2];  Value a2_98188 = c[0]; 
(void)({ const Value t233597 = K2_98132; ({ const Value t233598[] = {a2_98188, Value(3.6), Value(4.0), Value(3.0), ({ const Value t233599 = K2_98132; ({ const Value t233600[] = {SHEET4_98140}; invoke(t233599, NM(1137), SITE(145625), t233600, uint32_t(1)); }); })}; invoke(t233597, NM(775), SITE(145626), t233598, uint32_t(5)); }); });
{ double i_98189 = 0.0;
for (; (i_98189 < 4.0); (i_98189 = (i_98189 + 1.0))) {
(void)({ const Value t233602 = K2_98132; ({ const Value t233603[] = {({ Value t233604 = add(a2_98188, Value(0.5)); add(t233604, Value((i_98189 * 0.95))); }), Value((4.0 + (0.5 * num(({ const Value t233605 = K2_98132; invoke(t233605, NM(61), SITE(145627), nullptr, uint32_t(0)); }))))), ({ const Value t233606 = K2_98132; ({ const Value t233607[] = {CHAIR_98143}; invoke(t233606, NM(1137), SITE(145628), t233607, uint32_t(1)); }); })}; invoke(t233602, NM(818), SITE(145629), t233603, uint32_t(3)); }); });
} }
return undefined;
}
// bore2 136313
Value w16534(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value M7_98740 = c.fn->held_()[0]; Box* kit5_98755 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value a2_98803 = c[0]; Value b_98804 = c[1]; 
Value x_98805 = a2_98803;
for (Walk t234821(({ const Value t234823 = ({ Arr* t234822 = array(1); spread(t234822, get(M7_98740, NM(2939), SITE(146505))); Value{t234822}; }); ({ const Value t234824[] = {Value(function(w16535, "", 2, {}, 2))}; invoke(t234823, NM(78), SITE(146506), t234824, uint32_t(1)); }); })); t234821.next();) { Value q2_98808 = t234821.now();
if (((!equal(get(q2_98808, NM(83), SITE(146507)), TX(273)) && ({ Value t234825 = get(q2_98808, NM(129), SITE(146508)); less(t234825, x_98805, 1); })) && less(get(q2_98808, NM(60), SITE(146509)), b_98804, 0))) {
{
(void)({ const Value t234826 = self; ({ const Value t234827[] = {kit5_98755->v, get(M7_98740, NM(174), SITE(146510)), x_98805, Value(Jmin(num(b_98804), num(get(q2_98808, NM(60), SITE(146511)))))}; invoke(t234826, NM(1988), SITE(146512), t234827, uint32_t(4)); }); });
(void)(x_98805 = Value(({ Value t234828 = x_98805; Jmax(num(t234828), num(get(q2_98808, NM(129), SITE(146513)))); })));
}
}
}
(void)({ const Value t234829 = self; ({ const Value t234830[] = {kit5_98755->v, get(M7_98740, NM(174), SITE(146514)), x_98805, b_98804}; invoke(t234829, NM(1988), SITE(146515), t234830, uint32_t(4)); }); });
return undefined;
}
// dome 136672
Value w16610(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_99232 = c[0]; Value d_99233 = c[1]; 
const Value t235498 = k_99232; needObject(t235498); Value sc_99234 = get(t235498, NM(1254), SITE(146777)); Value L5_99235 = get(t235498, NM(207), SITE(146778)); Value F6_99236 = get(t235498, NM(514), SITE(146779)); Value pt_99237 = get(t235498, NM(3444), SITE(146780)); Value band7_99238 = get(t235498, NM(417), SITE(146781)); Value line10_99239 = get(t235498, NM(49), SITE(146782)); Value fine2_99240 = get(t235498, NM(285), SITE(146783)); Value out10_99241 = get(t235498, NM(143), SITE(146784)); Value S03_99242 = get(t235498, NM(3445), SITE(146785)); Value S110_99243 = get(t235498, NM(3446), SITE(146786)); Value M7_99244 = get(t235498, NM(1424), SITE(146787)); Value w_99245 = get(self, NM(4), SITE(146788)); double a2_99246 = Jmax(num(S03_99242), (({ Value t235499 = get(d_99233, NM(331), SITE(146789)); (num(t235499) - num(get(d_99233, NM(329), SITE(146790)))); }) + 1.0)); double b_99247 = Jmin(num(S110_99243), (num(({ Value t235500 = get(d_99233, NM(331), SITE(146791)); add(t235500, get(d_99233, NM(329), SITE(146792))); })) - 1.0)); Value G23_99248 = ({ const Value t235501 = w_99245; ({ const Value t235502[] = {get(d_99233, NM(331), SITE(146793))}; invoke(t235501, NM(42), SITE(146794), t235502, uint32_t(1)); }); }); double nu_99249 = 40.0; double nv_99250 = 7.0; Value stops2_99251 = ({ const Value t235503 = get(out10_99241, NM(100), SITE(146795)); ({ const Value t235504[] = {Value(function(w16611, "", 1, {}, 2))}; invoke(t235503, NM(70), SITE(146796), t235504, uint32_t(1)); }); }); Value stopNear_99252 = Value(function(w16612, "stopNear", 1, {stops2_99251}, 2));
if ((b_99247 > a2_99246)) {
{
Value l_99266 = ({ const Value t235505[] = {Value(a2_99246), Value(b_99247), Value((truthy(fine2_99240) ? 10.0 : 40.0)), ({ const Value t235506 = get(M7_99244, NM(2939), SITE(146797)); ({ const Value t235507[] = {Value(function(w16614, "", 1, {}, 2))}; invoke(t235506, NM(206), SITE(146798), t235507, uint32_t(1)); }); })}; call(line10_99239, undefined, t235505, uint32_t(4)); }); Value Z7_99268 = row({1250.0, 960.0, 730.0, 550.0, 410.0, 300.0, 215.0, 150.0, 104.0}); Value rows6_99269 = ({ const Value t235510 = ({ const Value t235508 = Z7_99268; ({ const Value t235509[] = {Value(function(w16616, "", 2, {}, 2))}; invoke(t235508, NM(16), SITE(146799), t235509, uint32_t(1)); }); }); invoke(t235510, NM(59), SITE(146800), nullptr, uint32_t(0)); });
(void)({ const Value t235511 = rows6_99269; ({ const Value t235512[] = {listed({Value(2600.0), listed({Value(112.0), Value(118.0), Value(104.0)})})}; invoke(t235511, NM(2), SITE(146801), t235512, uint32_t(1)); }); });
(void)({ const Value t235513 = self; ({ const Value t235514[] = {k_99232, l_99266, ({ const Value t235515[] = {made(SHAPE(1942), {w_99245}), ({ const Value t235516[] = {w_99245, d_99233, Value((-1.0))}; call(G.place32_3747, undefined, t235516, uint32_t(3)); })}; call(G.lookAt_3749, undefined, t235515, uint32_t(2)); }), rows6_99269, Value(2600.0), Value(0.0), stopNear_99252, Value(function(w16617, "", 3, {d_99233}, 2))}; invoke(t235513, NM(611), SITE(146802), t235514, uint32_t(8)); }); });
double p_99270 = Jmax(a2_99246, num(get(d_99233, NM(103), SITE(146803)))); double q2_99271 = Jmin(b_99247, num(get(d_99233, NM(101), SITE(146804))));
if ((q2_99271 > p_99270)) {
(void)({ const Value t235517 = self; ({ const Value t235518[] = {k_99232, d_99233, Value(p_99270), Value(q2_99271), Value(0.0), stopNear_99252}; invoke(t235517, NM(1819), SITE(146805), t235518, uint32_t(6)); }); });
}
(void)({ const Value t235519 = self; ({ const Value t235520[] = {k_99232, d_99233, l_99266, Value(a2_99246), Value(b_99247), Value(3.0)}; invoke(t235519, NM(459), SITE(146806), t235520, uint32_t(6)); }); });
}
}
Value C7_99254 = ({ const Value t235521[] = {({ const Value t235522[] = {get(d_99233, NM(331), SITE(146807))}; call(F6_99236, undefined, t235522, uint32_t(1)); }), Value((30.0 - num(get(d_99233, NM(1753), SITE(146808))))), Value(0.0)}; call(pt_99237, undefined, t235521, uint32_t(3)); }); Value pts3_99260 = construct(global(NM(653), SITE(146809)), nullptr, uint32_t(0));

{ double i_99317 = 0.0;
for (; (i_99317 < nu_99249); (i_99317 = (i_99317 + 1.0))) {
{
double u_99318 = ((((i_99317 + 0.5) / nu_99249) * M_PI) * 2.0);
if ((!f16624(({ Value t235524 = get(d_99233, NM(331), SITE(146810)); add(t235524, Value((num(get(d_99233, NM(329), SITE(146811))) * std::cos(u_99318)))); }), S03_99242, S110_99243) && ({ double t235526 = std::fabs(({ Value t235525 = get(d_99233, NM(331), SITE(146812)); (num(t235525) - (num(add(S03_99242, S110_99243)) / 2.0)); })); less(Value(t235526), add(get(d_99233, NM(329), SITE(146813)), Value(500.0)), 1); }))) {
continue;
}
{ double j_99319 = 0.0;
for (; (j_99319 < nv_99250); (j_99319 = (j_99319 + 1.0))) {
{
Value p_99320 = ({ double t235528 = i_99317; f16625(t235528, j_99319, nu_99249, pts3_99260, nv_99250, d_99233, F6_99236, pt_99237, G23_99248, out10_99241); }); Value q2_99321 = ({ double t235529 = (i_99317 + 1.0); f16625(t235529, j_99319, nu_99249, pts3_99260, nv_99250, d_99233, F6_99236, pt_99237, G23_99248, out10_99241); }); Value r4_99322 = ({ double t235530 = (i_99317 + 1.0); f16625(t235530, (j_99319 + 1.0), nu_99249, pts3_99260, nv_99250, d_99233, F6_99236, pt_99237, G23_99248, out10_99241); }); Value g_99323 = ({ double t235531 = i_99317; f16625(t235531, (j_99319 + 1.0), nu_99249, pts3_99260, nv_99250, d_99233, F6_99236, pt_99237, G23_99248, out10_99241); }); double X_99324 = (num(({ Value t235534 = ({ Value t235533 = ({ Value t235532 = element(p_99320, 3.0); add(t235532, element(q2_99321, 3.0)); }); add(t235533, element(r4_99322, 3.0)); }); add(t235534, element(g_99323, 3.0)); })) / 4.0);
if (!f16624(Value(X_99324), S03_99242, S110_99243)) {
continue;
}
bool main_99325 = !truthy(Jmod(i_99317, 4.0)); Value st6_99326 = listed({Value(206.0), Value(212.0), Value(214.0)}); Value die2_99327 = ({ const Value t235535[] = {get(d_99233, NM(516), SITE(146814)), Value(i_99317), Value(j_99319)}; call(G.hash_268, undefined, t235535, uint32_t(3)); });
if (truthy(({ const bool t235536 = main_99325; t235536 ? Value(t235536) : fine2_99240; }))) {
(void)f16626(p_99320, g_99323, (main_99325 ? (truthy(fine2_99240) ? 2.4 : 3.4) : 1.1), st6_99326, C7_99254, d_99233, L5_99235);
}
bool cut3_99329 = (((j_99319 == 0.0) && (({ Value t235537 = element(p_99320, 4.0); Jmin(num(t235537), num(element(q2_99321, 4.0))); }) < 4.6)) && (({ Value t235538 = element(p_99320, 4.0); Jmax(num(t235538), num(element(q2_99321, 4.0))); }) > (-9.6))); Value ts_99330 = (cut3_99329 ? ({ const Value t235541 = ({ const Value t235539 = listed({Value((-9.6)), Value(4.6)}); ({ const Value t235540[] = {Value(function(w16629, "", 1, {p_99320, q2_99321}, 2))}; invoke(t235539, NM(16), SITE(146815), t235540, uint32_t(1)); }); }); ({ const Value t235542[] = {Value(function(w16630, "", 2, {}, 2))}; invoke(t235541, NM(78), SITE(146816), t235542, uint32_t(1)); }); }) : null); Value runs5_99331 = (cut3_99329 ? ({ const Value t235543 = listed({listed({Value(0.0), element(ts_99330, 0.0)}), listed({element(ts_99330, 1.0), Value(1.0)})}); ({ const Value t235544[] = {Value(function(w16631, "", 1, {}, 2))}; invoke(t235543, NM(70), SITE(146817), t235544, uint32_t(1)); }); }) : listed({listed({Value(0.0), Value(1.0)})}));
if (truthy(({ const Value t235546 = ({ const bool t235545 = (j_99319 == 0.0); t235545 ? Value(t235545) : fine2_99240; }); truthy(t235546) ? t235546 : Value((Jmod(j_99319, 2.0) == 0.0)); }))) {
for (Walk t235547(runs5_99331); t235547.next();) { const Value t235548 = listOf(t235547.now()); Value t0_99339 = element(t235548, 0.0); Value t1_99340 = element(t235548, 1.0);
(void)({ Value t235549 = f16628(p_99320, q2_99321, t0_99339); Value t235550 = f16628(p_99320, q2_99321, t1_99340); f16626(t235549, t235550, ((j_99319 == 0.0) ? 3.0 : (truthy(fine2_99240) ? 1.1 : 1.8)), st6_99326, C7_99254, d_99233, L5_99235); });
}
}
if (truthy(get(self, NM(211), SITE(146818)))) {
{
Value c2_99341 = listed({Value(160.0), Value(192.0), Value(224.0)}); double al_99342 = (0.035 + ((0.075 * num(die2_99327)) * num(die2_99327)));
if (!cut3_99329) {
(void)({ const Value t235551 = self; ({ const Value t235552[] = {p_99320, q2_99321, r4_99322, g_99323, c2_99341, Value(al_99342)}; invoke(t235551, NM(1067), SITE(146819), t235552, uint32_t(6)); }); });
} else {
{
for (Walk t235553(runs5_99331); t235553.next();) { const Value t235554 = listOf(t235553.now()); Value t02_99350 = element(t235554, 0.0); Value t12_99351 = element(t235554, 1.0);
(void)({ const Value t235555 = self; ({ const Value t235556[] = {f16628(p_99320, q2_99321, t02_99350), f16628(p_99320, q2_99321, t12_99351), f16628(g_99323, r4_99322, t12_99351), f16628(g_99323, r4_99322, t02_99350), c2_99341, Value(al_99342)}; invoke(t235555, NM(1067), SITE(146820), t235556, uint32_t(6)); }); });
}
const Value t235557 = listOf(ts_99330); Value t0_99343 = element(t235557, 0.0); Value t1_99344 = element(t235557, 1.0); Value A3_99345 = f16628(p_99320, q2_99321, t0_99343); Value B14_99346 = f16628(p_99320, q2_99321, t1_99344); Value C22_99347 = f16628(g_99323, r4_99322, t1_99344); Value D22_99348 = f16628(g_99323, r4_99322, t0_99343); double h4_99349 = (9.9 / Jmax(10.0, ({ Value t235558 = element(D22_99348, 1.0); (num(t235558) - num(element(A3_99345, 1.0))); })));
(void)({ const Value t235559 = self; ({ const Value t235560[] = {f16628(A3_99345, D22_99348, Value(h4_99349)), f16628(B14_99346, C22_99347, Value(h4_99349)), C22_99347, D22_99348, c2_99341, Value(al_99342)}; invoke(t235559, NM(1067), SITE(146821), t235560, uint32_t(6)); }); });
}
}
}
}
if ((main_99325 && (j_99319 < nv_99250))) {
(void)({ const Value t235561 = get(out10_99241, NM(197), SITE(146822)); ({ const Value t235562[] = {made(SHAPE(2288), {({ const Value t235563 = g_99323; ({ const Value t235564[] = {Value(0.0), Value(3.0)}; invoke(t235563, NM(74), SITE(146823), t235564, uint32_t(2)); }); }), Value(7.0), listed({Value(1.0), Value(0.85), Value(0.62)}), Value(0.5), Value(({ double t235565 = (i_99317 * 9.0); (t235565 + j_99319); }))})}; invoke(t235561, NM(2), SITE(146824), t235562, uint32_t(1)); }); });
}
if ((j_99319 == 0.0)) {
for (Walk t235566(runs5_99331); t235566.next();) { const Value t235567 = listOf(t235566.now()); Value t0_99352 = element(t235567, 0.0); Value t1_99353 = element(t235567, 1.0);
{
Value p__99354 = p_99320; Value q__99355 = q2_99321;
{
Value p2_99356 = f16628(p__99354, q__99355, t0_99352); Value q3_99357 = f16628(p__99354, q__99355, t1_99353);

(void)({ const Value t235568 = L5_99235; ({ const Value t235569[] = {f16632(p2_99356), f16632(q3_99357), f16633(q3_99357), f16633(p2_99356), listed({Value(158.0), Value(160.0), Value(160.0)}), Value(3.0)}; invoke(t235568, NM(767), SITE(146825), t235569, uint32_t(6)); }); });
Value o_99360 = f16623(p2_99356, f16621(f16619(p2_99356, C7_99254)), 6.0); Value e_99361 = f16623(q3_99357, f16621(f16619(q3_99357, C7_99254)), 6.0);
(void)({ const Value t235570 = L5_99235; ({ const Value t235571[] = {f16633(p2_99356), f16633(q3_99357), listed({element(e_99361, 0.0), Value((num(element(e_99361, 1.0)) - 3.0)), element(e_99361, 2.0)}), listed({element(o_99360, 0.0), Value((num(element(o_99360, 1.0)) - 3.0)), element(o_99360, 2.0)}), listed({Value(176.0), Value(176.0), Value(172.0)}), Value(3.0)}; invoke(t235570, NM(767), SITE(146826), t235571, uint32_t(6)); }); });
}
}
}
}
}
} }
}
} }
return undefined;
}
// ground 136794
Value w16645(const Call& c) { (void)c;   const Value g_99434 = c.fn->held_()[0];   
return Value((num(g_99434) - 0.6));
}
// pools 136907
Value w16704(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_99630 = c[0]; Value h4_99631 = c[1]; Value Q6_99632 = c[2]; Value l_99633 = c[3]; const Value t235973 = c[4]; needObject(t235973); Value z_99634 = get(t235973, NM(522), SITE(147113)); Value a2_99635 = c[5]; Value b_99636 = c[6]; 
double G23_99637 = 90.0; const Value t235974 = k_99630; needObject(t235974); Value L5_99638 = get(t235974, NM(207), SITE(147114)); Value F6_99639 = get(t235974, NM(514), SITE(147115)); Value pt_99640 = get(t235974, NM(3444), SITE(147116)); Value x02_99641 = (less(get(Q6_99632, NM(271), SITE(147119)), Value(0.0), 0) ? a2_99635 : Value((num(({ Value t235975 = get(h4_99631, NM(60), SITE(147117)); add(t235975, get(h4_99631, NM(129), SITE(147118))); })) - num(b_99636)))); Value x12_99642 = (less(get(Q6_99632, NM(271), SITE(147122)), Value(0.0), 0) ? b_99636 : Value((num(({ Value t235976 = get(h4_99631, NM(60), SITE(147120)); add(t235976, get(h4_99631, NM(129), SITE(147121))); })) - num(a2_99635))));
{ double i_99643 = std::floor((num(x02_99641) / G23_99637));
for (; ({ double t235978 = i_99643; (t235978 <= std::ceil((num(x12_99642) / G23_99637))); }); (i_99643 = (i_99643 + 1.0))) {
{
if (less(({ const Value t235979[] = {get(Q6_99632, NM(516), SITE(147123)), Value(7660.0), Value(i_99643)}; call(G.hash_268, undefined, t235979, uint32_t(3)); }), Value(0.6), 1)) {
continue;
}
double X_99644 = ((i_99643 + 0.5) * G23_99637); double wd_99645 = (16.0 + (12.0 * num(({ const Value t235980[] = {get(Q6_99632, NM(516), SITE(147124)), Value(7661.0), Value(i_99643)}; call(G.hash_268, undefined, t235980, uint32_t(3)); }))));
if ((((less(Value(X_99644), x02_99641, 0) || less(Value(X_99644), x12_99642, 3)) || less(Value((X_99644 - wd_99645)), ({ const Value t235981 = Q6_99632; ({ const Value t235982[] = {z_99634}; invoke(t235981, NM(60), SITE(147125), t235982, uint32_t(1)); }); }), 0)) || less(Value((X_99644 + wd_99645)), ({ const Value t235983 = Q6_99632; ({ const Value t235984[] = {z_99634}; invoke(t235983, NM(129), SITE(147126), t235984, uint32_t(1)); }); }), 1))) {
continue;
}
Value col_99646 = ({ Value t235985 = listed({listed({Value(90.0), Value(220.0), Value(226.0)}), listed({Value(150.0), Value(130.0), Value(246.0)}), listed({Value(96.0), Value(226.0), Value(180.0)})}); element(t235985, Jmod(std::fabs(i_99643), 3.0)); }); Value s2_99647 = ({ const Value t235986 = Q6_99632; ({ const Value t235987[] = {Value(X_99644)}; invoke(t235986, NM(103), SITE(147127), t235987, uint32_t(1)); }); }); Value f3_99648 = ({ const Value t235988[] = {s2_99647}; call(F6_99639, undefined, t235988, uint32_t(1)); }); Value o_99649 = ({ const Value t235989 = self; ({ const Value t235990[] = {get(Q6_99632, NM(271), SITE(147128)), f3_99648, z_99634}; invoke(t235989, NM(651), SITE(147129), t235990, uint32_t(3)); }); }); Value c2_99651 = f16705(Value(0.0), 0.0, (-0.22), pt_99640, f3_99648, o_99649);
{ double e_99657 = 0.0;
for (; (e_99657 < 18.0); (e_99657 = (e_99657 + 1.0))) {
{
double p_99658 = ((e_99657 / 18.0) * 6.2832); double q2_99659 = (((e_99657 + 1.0) / 18.0) * 6.2832);
(void)({ const Value t235992 = L5_99638; ({ const Value t235993[] = {c2_99651, f16705(Value(p_99658), wd_99645, (-0.22), pt_99640, f3_99648, o_99649), f16705(Value(q2_99659), wd_99645, (-0.22), pt_99640, f3_99648, o_99649), c2_99651, ({ const Value t235994[] = {listed({Value(14.0), Value(40.0), Value(54.0)}), col_99646, Value(0.42)}; call(G.mixc11_4488, undefined, t235994, uint32_t(3)); }), Value(2.0), ({ 0.0; undefined; }), ({ 0.0; undefined; }), ({ 0.0; undefined; }), ({ 0.0; undefined; }), ({ const Value t235995[] = {listed({Value(14.0), Value(40.0), Value(54.0)}), col_99646, Value(0.3)}; call(G.mixc11_4488, undefined, t235995, uint32_t(3)); })}; invoke(t235992, NM(767), SITE(147130), t235993, uint32_t(11)); }); });
(void)({ const Value t235996 = L5_99638; ({ const Value t235997[] = {f16705(Value(p_99658), wd_99645, (-0.2), pt_99640, f3_99648, o_99649), f16705(Value(q2_99659), wd_99645, (-0.2), pt_99640, f3_99648, o_99649), f16705(Value(q2_99659), (wd_99645 + 0.8), (-0.1), pt_99640, f3_99648, o_99649), f16705(Value(p_99658), (wd_99645 + 0.8), (-0.1), pt_99640, f3_99648, o_99649), ({ const Value t235998[] = {col_99646, listed({Value(255.0), Value(255.0), Value(255.0)}), Value(0.4)}; call(G.mixc11_4488, undefined, t235998, uint32_t(3)); }), Value(2.0)}; invoke(t235996, NM(767), SITE(147131), t235997, uint32_t(6)); }); });
}
} }
if (truthy(get(self, NM(211), SITE(147132)))) {
for (Walk t235999(listed({Value(0.0), Value(1.57)})); t235999.next();) { Value e_99660 = t235999.now();
(void)({ const Value t236000 = self; ({ const Value t236001[] = {f16705(e_99660, wd_99645, 0.0, pt_99640, f3_99648, o_99649), f16705(add(e_99660, Value(3.1416)), wd_99645, 0.0, pt_99640, f3_99648, o_99649), f16705(add(e_99660, Value(3.1416)), (wd_99645 * 0.8), 9.0, pt_99640, f3_99648, o_99649), f16705(e_99660, (wd_99645 * 0.8), 9.0, pt_99640, f3_99648, o_99649), col_99646, Value(0.17), Value(0.17), Value(0.0), Value(0.0)}; invoke(t236000, NM(1067), SITE(147133), t236001, uint32_t(9)); }); });
}
}
}
} }
return undefined;
}
// km 137028
Value w16726(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value sc_99779 = c[0]; Value out10_99780 = c[1]; Value i_99781 = c[2]; 
(void)({ const bool t236152 = true; set(i_99781, NM(862), Value(t236152), SITE(147255)); t236152; });
Value c2_99782 = get(self, NM(186), SITE(147256)); double w_99783 = 96.0; double h4_99784 = 48.0;
(void)({ const double t236153 = w_99783; set(get(c2_99782, NM(1626), SITE(147257)), NM(29), Value(t236153), SITE(147258)); t236153; });
(void)({ const double t236154 = h4_99784; set(get(c2_99782, NM(1626), SITE(147259)), NM(42), Value(t236154), SITE(147260)); t236154; });
(void)({ const Value t236155 = TX(13884); set(c2_99782, NM(27), t236155, SITE(147261)); t236155; });
(void)({ const Value t236156 = c2_99782; ({ const Value t236157[] = {Value(0.0), Value(0.0), Value(w_99783), Value(h4_99784)}; invoke(t236156, NM(46), SITE(147262), t236157, uint32_t(4)); }); });
(void)({ const Value t236158 = TX(13885); set(c2_99782, NM(289), t236158, SITE(147263)); t236158; });
(void)({ const double t236159 = 3.0; set(c2_99782, NM(290), Value(t236159), SITE(147264)); t236159; });
(void)({ const Value t236160 = c2_99782; ({ const Value t236161[] = {Value(2.0), Value(2.0), Value((w_99783 - 4.0)), Value((h4_99784 - 4.0))}; invoke(t236160, NM(607), SITE(147265), t236161, uint32_t(4)); }); });
(void)({ const Value t236162 = TX(13886); set(c2_99782, NM(27), t236162, SITE(147266)); t236162; });
(void)({ const Value t236163 = TX(13887); set(c2_99782, NM(26), t236163, SITE(147267)); t236163; });
(void)({ const Value t236164 = TX(11); set(c2_99782, NM(31), t236164, SITE(147268)); t236164; });
(void)({ const Value t236165 = TX(2626); set(c2_99782, NM(1897), t236165, SITE(147269)); t236165; });
(void)({ const Value t236166 = c2_99782; ({ const Value t236167[] = {get(i_99781, NM(39), SITE(147270)), Value((w_99783 / 2.0)), Value(((h4_99784 / 2.0) + 2.0))}; invoke(t236166, NM(33), SITE(147271), t236167, uint32_t(3)); }); });
Value t_99785 = ({ const Value t236168 = get(self, NM(537), SITE(147272)); ({ const Value t236169[] = {Value(w_99783), Value(h4_99784)}; invoke(t236168, NM(1442), SITE(147273), t236169, uint32_t(2)); }); });
(void)({ const Value t236170 = get(self, NM(537), SITE(147274)); ({ const Value t236171[] = {t_99785, get(c2_99782, NM(1626), SITE(147275))}; invoke(t236170, NM(204), SITE(147276), t236171, uint32_t(2)); }); });
(void)({ const Value t236172 = made(SHAPE(2293), {t_99785, listed({Value((-1.0)), Value((-1.0)), Value((-1.0))}), Value((-0.8)), Value(0.8), Value(3.3), Value(4.1), Value(function(w16727, "free", 0, {t_99785, self}, 2))}); set(i_99781, NM(778), t236172, SITE(147277)); t236172; });
Value p_99786 = ({ const Value t236173 = sc_99779; ({ const Value t236174[] = {Value((num(get(i_99781, NM(481), SITE(147278))) - 1.4)), out10_99780}; invoke(t236173, NM(178), SITE(147279), t236174, uint32_t(2)); }); });
(void)({ const Value t236175 = sc_99779; ({ const Value t236176[] = {i_99781, out10_99780, p_99786, Value((-7.15)), get(p_99786, NM(552), SITE(147280))}; invoke(t236175, NM(891), SITE(147281), t236176, uint32_t(5)); }); });
return undefined;
}
// constructor 137051
Value w16728(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value M7_99787 = c[0]; Value id_99788 = c[1]; Value q2_99789 = c[2]; 
(void)({ const Value t236179 = M7_99787; set(self, NM(1424), t236179, SITE(147284)); t236179; });
(void)({ const Value t236180 = id_99788; set(self, NM(80), t236180, SITE(147285)); t236180; });
(void)({ const Value t236181 = q2_99789; set(self, NM(779), t236181, SITE(147286)); t236181; });
(void)({ const double t236182 = 0.0; set(self, NM(3443), Value(t236182), SITE(147287)); t236182; });
(void)({ const double t236183 = 0.0; set(self, NM(126), Value(t236183), SITE(147288)); t236183; });
(void)({ const bool t236184 = false; set(self, NM(2113), Value(t236184), SITE(147289)); t236184; });
(void)({ const Value t236185 = null; set(self, NM(174), t236185, SITE(147290)); t236185; });
(void)({ const Value t236186 = null; set(self, NM(1084), t236186, SITE(147291)); t236186; });
(void)({ const double t236187 = G.SHEET2_4487; set(self, NM(3453), Value(t236187), SITE(147292)); t236187; });
(void)({ const double t236188 = G.SHEET2_4487; set(self, NM(3454), Value(t236188), SITE(147293)); t236188; });
return self;
}
// here3 137335
bool f16769(Value s2_100008, double a2_99978, double b_99979) { 
return (less(s2_100008, Value(a2_99978), 3) && less(s2_100008, Value(b_99979), 0));
}
// curled 137606
Value w16787(const Call& c) { Globals& G = *now_; (void)c;     Value r4_100092 = c[0]; 
if ((((less(lengthOf(get(r4_100092, NM(124), SITE(147741)), SITE(147742)), Value(8.0), 0) || ({ Value t236639 = get(r4_100092, NM(140), SITE(147743)); less(t236639, Value((0.95 * num(get(r4_100092, NM(4), SITE(147744))))), 1); })) || ({ Value t236640 = get(r4_100092, NM(140), SITE(147745)); less(t236640, Value((0.22 * num(get(r4_100092, NM(4), SITE(147746))))), 0); })) || ({ Value t236641 = get(r4_100092, NM(13), SITE(147747)); less(t236641, Value((0.5 * num(get(r4_100092, NM(433), SITE(147748))))), 1); }))) {
return Value(false);
}
Value p_100093 = ({ const Value t236642[] = {get(r4_100092, NM(124), SITE(147749))}; call(G.ccw_4525, undefined, t236642, uint32_t(1)); }); Value b_100094 = ({ const Value t236643[] = {p_100093, ({ Value t236644 = get(r4_100092, NM(368), SITE(147750)); add(t236644, Value((0.03 * num(get(r4_100092, NM(140), SITE(147751)))))); })}; call(G.span5_4511, undefined, t236643, uint32_t(2)); });
if ((!truthy(b_100094) || ({ double t236646 = ({ Value t236645 = element(b_100094, 1.0); (num(t236645) - num(element(b_100094, 0.0))); }); (t236646 < (0.93 * num(get(r4_100092, NM(4), SITE(147752))))); }))) {
return Value(false);
}
double n3_100095 = 0.0;
{ double i_100096 = 0.0;
for (; ({ double t236648 = i_100096; less(Value(t236648), lengthOf(p_100093, SITE(147753)), 0); }); (i_100096 = (i_100096 + 1.0))) {
{
Value a2_100097 = element(p_100093, i_100096); Value c2_100098 = element(p_100093, ({ double t236649 = (i_100096 + 1.0); Jmod(t236649, num(lengthOf(p_100093, SITE(147754)))); })); Value e_100099 = element(p_100093, ({ double t236650 = (i_100096 + 2.0); Jmod(t236650, num(lengthOf(p_100093, SITE(147755)))); })); Value u_100100 = listed({Value(({ Value t236651 = element(c2_100098, 0.0); (num(t236651) - num(element(a2_100097, 0.0))); })), Value(({ Value t236652 = element(c2_100098, 1.0); (num(t236652) - num(element(a2_100097, 1.0))); }))}); Value v_100101 = listed({Value(({ Value t236653 = element(e_100099, 0.0); (num(t236653) - num(element(c2_100098, 0.0))); })), Value(({ Value t236654 = element(e_100099, 1.0); (num(t236654) - num(element(c2_100098, 1.0))); }))});
if ((({ double t236664 = ({ double t236657 = ({ Value t236655 = element(u_100100, 0.0); (num(t236655) * num(element(v_100101, 1.0))); }); (t236657 - ({ Value t236656 = element(u_100100, 1.0); (num(t236656) * num(element(v_100101, 0.0))); })); }); (t236664 / ({ const double t236663 = ({ Value t236662 = ({ const Value t236658 = global(NM(14), SITE(147756)); ({ Arr* t236659 = array(1); spread(t236659, u_100100); const Value t236659r = invoke(t236658, NM(1882), SITE(147757), t236659->a, uint32_t(t236659->n)); keep(t236659); t236659r; }); }); (num(t236662) * num(({ const Value t236660 = global(NM(14), SITE(147758)); ({ Arr* t236661 = array(1); spread(t236661, v_100101); const Value t236661r = invoke(t236660, NM(1882), SITE(147759), t236661->a, uint32_t(t236661->n)); keep(t236661); t236661r; }); }))); }); truthy(t236663) ? t236663 : 1.0; })); }) < (-0.08))) {
(n3_100095 = (n3_100095 + 1.0));
}
}
} }
return Value((n3_100095 > 1.0));
}
// lamplit 137915
Value w16802(const Call& c) { Globals& G = *now_; (void)c;     Value q2_100157 = c[0]; Value card5_100158 = c[1]; Value tone3_100159 = c[2]; 
if (((!truthy(get(tone3_100159, NM(549), SITE(147863))) || !truthy(q2_100157)) || !truthy(get(q2_100157, NM(186), SITE(147864))))) {
return ({ const Value t236784 = q2_100157; !truthy(t236784) ? t236784 : get(q2_100157, NM(186), SITE(147865)); });
}
Value o_100160 = (truthy(({ const Value t236787 = get(q2_100157, NM(1886), SITE(147869)); !truthy(t236787) ? t236787 : get(card5_100158, NM(1206), SITE(147870)); })) ? ({ const Value t236785 = card5_100158; ({ const Value t236786[] = {get(q2_100157, NM(1886), SITE(147866))}; invoke(t236785, NM(1206), SITE(147867), t236786, uint32_t(1)); }); }) : get(tone3_100159, NM(568), SITE(147868))); Value a2_100161 = ({ const Value t236788[] = {o_100160}; call(G.lum_4514, undefined, t236788, uint32_t(1)); }); Value l_100162 = ({ const Value t236789[] = {get(q2_100157, NM(186), SITE(147871))}; call(G.lum_4514, undefined, t236789, uint32_t(1)); });
if (less(l_100162, add(a2_100161, Value(1.0)), 2)) {
return get(q2_100157, NM(186), SITE(147872));
}
Value k_100163 = ({ const Value t236790[] = {Value(({ double t236791 = (Jmax(num(add(a2_100161, Value((0.6 * (Jmin(num(l_100162), 95.0) - num(a2_100161)))))), Jmin(num(l_100162), 30.0)) - num(a2_100161)); (t236791 / (num(l_100162) - num(a2_100161))); }))}; call(G.clamp4_264, undefined, t236790, uint32_t(1)); });
return ({ const Value t236792 = get(q2_100157, NM(186), SITE(147873)); ({ const Value t236793[] = {Value(function(w16803, "", 2, {o_100160, k_100163}, 2))}; invoke(t236792, NM(16), SITE(147874), t236793, uint32_t(1)); }); });
}
// hips 137941
Value w16810(const Call& c) { (void)c;     Value r4_100183 = c[0]; Value right3_100184 = c[1]; 
return Value(({ Value t236822 = (truthy(right3_100184) ? get(r4_100183, NM(1865), SITE(147894)) : get(r4_100183, NM(799), SITE(147895))); less(t236822, Value(Jmin((0.34 * num(get(r4_100183, NM(140), SITE(147896)))), 1.7)), 1); }));
}
// beside4 138220
Value w16811(const Call& c) { Globals& G = *now_; (void)c;     Value p_100185 = c[0]; Value l_100186 = c[1]; 
double g_100187 = 1000000000.0; double y02_100188 = 1000000000.0; double y12_100189 = (-1000000000.0);
for (Walk t236823(p_100185); t236823.next();) { Value q2_100190 = t236823.now();
{
(void)(y02_100188 = ({ double t236824 = y02_100188; Jmin(t236824, num(element(q2_100190, 1.0))); }));
(void)(y12_100189 = ({ double t236825 = y12_100189; Jmax(t236825, num(element(q2_100190, 1.0))); }));
}
}
{ double e_100191 = 0.0;
for (; (e_100191 < 4.0); (e_100191 = (e_100191 + 1.0))) {
{
Value s2_100192 = ({ const Value t236827[] = {p_100185, ({ const Value t236828[] = {({ const Value t236829[] = {element(l_100186, 1.0), element(l_100186, 3.0), Value((e_100191 / 3.0))}; call(G.mix3_265, undefined, t236829, uint32_t(3)); }), Value((y02_100188 + 0.01)), Value((y12_100189 - 0.01))}; call(G.clamp4_264, undefined, t236828, uint32_t(3)); })}; call(G.span5_4511, undefined, t236827, uint32_t(2)); });
if (truthy(s2_100192)) {
(void)(g_100187 = ({ double t236837 = g_100187; Jmin(t236837, ({ double t236836 = ({ double t236832 = ({ Value t236830 = element(s2_100192, 0.0); (num(t236830) - num(element(l_100186, 2.0))); }); Jmax(Jmax(0.0, t236832), ({ Value t236831 = element(l_100186, 0.0); (num(t236831) - num(element(s2_100192, 1.0))); })); }); Jhypot(t236836, ({ double t236835 = ({ double t236833 = y02_100188; (t236833 - num(element(l_100186, 3.0))); }); Jmax(Jmax(0.0, t236835), ({ Value t236834 = element(l_100186, 1.0); (num(t236834) - y12_100189); })); })); })); }));
}
}
} }
return Value(g_100187);
}
// near 138812
Value w16842(const Call& c) { Globals& G = *now_; (void)c;      
return G.near10_4628;
}
// constructor 138953
Value w16852(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t236908 = self; invoke(t236908, NM(1136), SITE(147966), nullptr, uint32_t(0)); });
return self;
}
// between4 139100
Value w16863(const Call& c) { Globals& G = *now_; (void)c;     Value a2_100268 = c[0]; Value b_100269 = c[1]; 
return add(a2_100268, Value(({ double t236963 = (num(b_100269) - num(a2_100268)); (t236963 * num(call(G.rnd2_4576, undefined, nullptr, uint32_t(0)))); })));
}
// inTun 141819
Value f17028(Value s2_101146, Value tun_101121) { 
return ({ const Value t239269 = tun_101121; ({ const Value t239270[] = {Value(function(w17029, "", 1, {s2_101146}, 2))}; invoke(t239269, NM(208), SITE(149794), t239270, uint32_t(1)); }); });
}
// function 141836
Value w17038(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value i_101165 = c[0]; 
return ({ const Value t239294 = self; ({ const Value t239295[] = {i_101165}; invoke(t239294, NM(1145), SITE(149818), t239295, uint32_t(1)); }); });
}
// function 142187
Value w17103(const Call& c) { (void)c;     Value i_101432 = c[0]; 
return Value(equal(get(i_101432, NM(83), SITE(150126)), TX(61)));
}
// function 142187
Value w17106(const Call& c) { (void)c;     Value i_101435 = c[0]; 
return Value((equal(get(i_101435, NM(83), SITE(150130)), TX(54)) || (equal(get(i_101435, NM(83), SITE(150131)), TX(55)) && ({ Value t239559 = get(i_101435, NM(516), SITE(150132)); !equal(t239559, ({ 0.0; undefined; })); }))));
}
// wooded 142626
Value w17184(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value out10_101875 = c[0]; Value S03_101876 = c[1]; Value S110_101877 = c[2]; Value tun_101878 = c[3]; Value all6_101879 = c[4]; Value RGN_101880 = c[5]; Value rl2_101881 = c[6]; 
Value w_101882 = get(self, NM(4), SITE(150817)); Value st6_101883 = get(self, NM(268), SITE(150818)); Value sd_101884 = get(w_101882, NM(516), SITE(150819)); Value g_101885 = ({ const Value t240418 = st6_101883; ({ const Value t240419[] = {Value(9.0), add(S03_101876, Value(50.0))}; invoke(t240418, NM(1809), SITE(150820), t240419, uint32_t(2)); }); });
if (!truthy(g_101885)) {
return undefined;
}
bool cedar_101886 = equal(get(get(w_101882, NM(104), SITE(150821)), NM(80), SITE(150822)), TX(531)); bool green5_101887 = (equal(get(get(w_101882, NM(104), SITE(150823)), NM(80), SITE(150824)), TX(56)) || equal(get(get(w_101882, NM(104), SITE(150825)), NM(80), SITE(150826)), TX(49))); Value thick_101888 = (cedar_101886 ? Value(0.85) : (green5_101887 ? Value((0.3 + (0.5 * num(({ const Value t240420[] = {({ const Value t240421[] = {add(S03_101876, Value(50.0))}; call(RGN_101880, undefined, t240421, uint32_t(1)); })}; call(G.clamp4_264, undefined, t240420, uint32_t(1)); }))))) : ({ const Value t240422[] = {Value((0.05 + (num(({ const Value t240423[] = {add(S03_101876, Value(50.0))}; call(RGN_101880, undefined, t240423, uint32_t(1)); })) * 0.6))), Value(0.0), Value(0.6)}; call(G.clamp4_264, undefined, t240422, uint32_t(3)); })));
for (Walk t240424(tun_101878); t240424.next();) { Value t_101889 = t240424.now();
{ Box* i_101890 = box(Value(std::ceil((({ double t240426 = Jmax(num(S03_101876), (num(get(t_101889, NM(103), SITE(150827))) - 12.0)); (t240426 - num(get(t_101889, NM(103), SITE(150828)))); }) / 8.0))));
for (bool t240425 = false;; t240425 = true) { if (t240425) { i_101890 = box(i_101890->v); (i_101890->v = Value((num(i_101890->v) + 1.0)));
 } if (!({ Value t240428 = ({ Value t240427 = get(t_101889, NM(103), SITE(150829)); add(t240427, Value((num(i_101890->v) * 8.0))); }); less(t240428, Value(Jmin(num(S110_101877), num(add(get(t_101889, NM(101), SITE(150830)), Value(12.0))))), 0); })) break;
{ Box* k_101891 = box(Value((-15.0)));
for (bool t240429 = false;; t240429 = true) { if (t240429) { k_101891 = box(k_101891->v); (k_101891->v = Value((num(k_101891->v) + 1.0)));
 } if (!less(k_101891->v, Value(15.0), 2)) break;
{
Value X_101893 = ({ Value t240431 = get(t_101889, NM(103), SITE(150831)); add(t240431, Value((num(({ Value t240430 = i_101890->v; add(t240430, Value((0.8 * (num(f17185(0.0, sd_101884, i_101890, k_101891, t_101889)) - 0.5)))); })) * 8.0))); }); double lat2_101894 = ((num(({ Value t240432 = k_101891->v; add(t240432, Value((0.8 * (num(f17185(1.0, sd_101884, i_101890, k_101891, t_101889)) - 0.5)))); })) * 10.5) - 3.0); double side8_101895 = ((lat2_101894 < 0.0) ? (-1.0) : 1.0);
if (((less(X_101893, S03_101876, 0) || less(X_101893, S110_101877, 3)) || less(({ const Value t240433 = get(out10_101875, NM(1810), SITE(150832)); truthy(t240433) ? t240433 : Value(0.0); }), Value(1400.0), 1))) {
continue;
}
double e_101896 = ({ double t240434 = (num(X_101893) - num(get(t_101889, NM(103), SITE(150833)))); Jmin(t240434, (num(get(t_101889, NM(101), SITE(150834))) - num(X_101893))); });
if (((e_101896 > 170.0) || ({ Value t240436 = f17185(2.0, sd_101884, i_101890, k_101891, t_101889); less(t240436, Value((num(thick_101888) * (0.55 + (0.9 * num(({ const Value t240435[] = {sd_101884, Value(1230.0), Value(((num(X_101893) / 40.0) + (lat2_101894 / 55.0)))}; call(G.noise_269, undefined, t240435, uint32_t(3)); })))))), 1); }))) {
continue;
}
Value p_101897 = ({ const Value t240437 = self; ({ const Value t240438[] = {X_101893, out10_101875}; invoke(t240437, NM(178), SITE(150835), t240438, uint32_t(2)); }); }); Value edge8_101898 = ((side8_101895 < 0.0) ? get(p_101897, NM(768), SITE(150836)) : get(p_101897, NM(774), SITE(150837))); double o_101899 = std::fabs(lat2_101894);
if (truthy(({ const bool t240442 = ((less(Value(o_101899), add(edge8_101898, Value(7.0)), 0) && (e_101896 < 7.0)) || ((e_101896 < 1.0) && less(Value(o_101899), add(edge8_101898, Value(12.0)), 0))); t240442 ? Value(t240442) : ({ const Value t240441 = lengthOf(rl2_101881, SITE(150838)); !truthy(t240441) ? t240441 : Value(less(({ const Value t240439 = get(self, NM(342), SITE(150839)); ({ const Value t240440[] = {rl2_101881, X_101893, Value((30.0 - lat2_101894))}; invoke(t240439, NM(478), SITE(150840), t240440, uint32_t(3)); }); }), Value(0.5), 0)); }); }))) {
continue;
}
double h4_101900 = ({ Value t240447 = (less(Value(o_101899), add(edge8_101898, Value(0.6)), 0) ? ({ const Value t240443 = self; ({ const Value t240444[] = {p_101897, X_101893}; invoke(t240443, NM(159), SITE(150841), t240444, uint32_t(2)); }); }) : ({ const Value t240445 = self; ({ const Value t240446[] = {p_101897, Value(side8_101895), Value(o_101899), X_101893}; invoke(t240445, NM(775), SITE(150842), t240446, uint32_t(4)); }); })); (num(t240447) - (less(Value(o_101899), add(edge8_101898, Value(14.0)), 0) ? 0.6 : 0.0)); });
if ((less(Value(h4_101900), add(get(p_101897, NM(552), SITE(150843)), Value(2.0)), 0) || ((side8_101895 < 0.0) && !equal(({ const Value t240448 = self; ({ const Value t240449[] = {X_101893, ({ const Value t240450 = self; ({ const Value t240451[] = {p_101897, Value(lat2_101894)}; invoke(t240450, NM(776), SITE(150844), t240451, uint32_t(2)); }); }), Value(h4_101900)}; invoke(t240448, NM(777), SITE(150845), t240449, uint32_t(3)); }); }), null)))) {
continue;
}
bool leafy_101901 = less(f17185(4.0, sd_101884, i_101890, k_101891, t_101889), Value(0.4), 0); Value q0_101902 = (cedar_101886 ? made(SHAPE(2331), {(leafy_101901 ? (less(f17185(5.0, sd_101884, i_101890, k_101891, t_101889), Value(0.7), 0) ? TX(2390) : TX(2446)) : TX(2389)), f17185(6.0, sd_101884, i_101890, k_101891, t_101889), Value(double(i32(num(k_101891->v)) & i32(1.0))), Value((leafy_101901 ? (9.0 + (5.0 * num(f17185(7.0, sd_101884, i_101890, k_101891, t_101889)))) : (14.0 + (7.0 * num(f17185(7.0, sd_101884, i_101890, k_101891, t_101889))))))}) : ({ const Value t240457 = ({ const Value t240452[] = {Value(({ double t240453 = Jround((num(X_101893) / 9.0)); (t240453 + (num(k_101891->v) * 31.0)); }))}; call(g_101885, undefined, t240452, uint32_t(1)); }); truthy(t240457) ? t240457 : ({ const bool t240456 = green5_101887; !t240456 ? Value(t240456) : ({ const Value t240454[] = {Value((({ double t240455 = Jround((num(X_101893) / 9.0)); (t240455 + (num(k_101891->v) * 31.0)); }) + 977.0))}; call(g_101885, undefined, t240454, uint32_t(1)); }); }); }));
if (!truthy(q0_101902)) {
continue;
}
Value q2_101903 = ({ const Value t240458 = st6_101883; ({ const Value t240459[] = {get(q0_101902, NM(91), SITE(150846)), Value(std::floor((num(get(q0_101902, NM(1137), SITE(150847))) * 4.0))), Value(double(i32(num(get(q0_101902, NM(580), SITE(150848)))) & i32(1.0))), ({ Value t240461 = (less(get(self, NM(559), SITE(150849)), Value(0.25), 1) ? TX(2290) : TX(2)); add(t240461, ({ const Value t240460 = get(st6_101883, NM(1468), SITE(150850)); truthy(t240460) ? t240460 : TX(2); })); })}; invoke(t240458, NM(500), SITE(150851), t240459, uint32_t(4)); }); }); double T6_101904 = ({ Value t240462 = get(q0_101902, NM(227), SITE(150852)); (num(t240462) * (0.75 + (0.4 * num(f17185(3.0, sd_101884, i_101890, k_101891, t_101889))))); }); double half6_101905 = ((T6_101904 * 0.5) / num(get(q2_101903, NM(111), SITE(150853)))); Value lb_101906 = ({ const Value t240463[] = {p_101897, Value(lat2_101894)}; call(G.lay3_4171, undefined, t240463, uint32_t(2)); }); Value x_101907 = ({ Value t240464 = get(p_101897, NM(7), SITE(150854)); add(t240464, element(lb_101906, 0.0)); }); Value z_101908 = ({ Value t240465 = get(p_101897, NM(522), SITE(150855)); add(t240465, element(lb_101906, 1.0)); }); double y02_101909 = (({ double t240466 = (h4_101900 - num(get(out10_101875, NM(8), SITE(150856)))); (t240466 - ((T6_101904 * 0.06) / num(get(q2_101903, NM(111), SITE(150857))))); }) - 0.3); double y12_101910 = (y02_101909 + (T6_101904 / num(get(q2_101903, NM(111), SITE(150858))))); Value u0_101911 = add(get(q2_101903, NM(125), SITE(150859)), Value(0.001)); Value u1_101912 = add(get(q2_101903, NM(125), SITE(150860)), Value(0.124)); Value v0_101913 = add(get(q2_101903, NM(296), SITE(150861)), Value(0.124)); Value v1_101914 = add(get(q2_101903, NM(296), SITE(150862)), Value(0.001)); Value a2_101915 = listed({Value((num(x_101907) - (num(get(p_101897, NM(186), SITE(150863))) * half6_101905))), Value(y02_101909), Value((num(z_101908) - (num(get(p_101897, NM(126), SITE(150864))) * half6_101905)))}); Value b_101916 = listed({add(x_101907, Value((num(get(p_101897, NM(186), SITE(150865))) * half6_101905))), Value(y02_101909), add(z_101908, Value((num(get(p_101897, NM(126), SITE(150866))) * half6_101905)))});
(void)({ const Value t240468 = add(({ const Value t240467 = get(out10_101875, NM(1810), SITE(150867)); truthy(t240467) ? t240467 : Value(0.0); }), Value(1.0)); set(out10_101875, NM(1810), t240468, SITE(150868)); t240468; });
(void)({ const Value t240469 = all6_101879; ({ const Value t240470[] = {listed({X_101893, ({ Arr* t240471 = array(24); spread(t240471, a2_101915); t240471->push(u0_101911); t240471->push(v0_101913); spread(t240471, b_101916); t240471->push(u1_101912); t240471->push(v0_101913); t240471->push(element(b_101916, 0.0)); t240471->push(Value(y12_101910)); t240471->push(element(b_101916, 2.0)); t240471->push(u1_101912); t240471->push(v1_101914); spread(t240471, a2_101915); t240471->push(u0_101911); t240471->push(v0_101913); t240471->push(element(b_101916, 0.0)); t240471->push(Value(y12_101910)); t240471->push(element(b_101916, 2.0)); t240471->push(u1_101912); t240471->push(v1_101914); t240471->push(element(a2_101915, 0.0)); t240471->push(Value(y12_101910)); t240471->push(element(a2_101915, 2.0)); t240471->push(u0_101911); t240471->push(v1_101914); Value{t240471}; })})}; invoke(t240469, NM(2), SITE(150869), t240470, uint32_t(1)); }); });
}
} }
} }
}
return undefined;
}
// place 143415
Value w17286(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value i_102653 = c[0]; 
Value g_102654 = ({ const Value t241964 = get(self, NM(3404), SITE(152493)); ({ const Value t241965[] = {i_102653, Value(4.6)}; invoke(t241964, NM(1621), SITE(152494), t241965, uint32_t(2)); }); }); Value d_102655 = ({ Value t241966 = G.OVER3_4724; element(t241966, get(g_102654, NM(603), SITE(152495))); });
if (equal(d_102655, ({ 0.0; undefined; }))) {
return g_102654;
}
Value w_102656 = get(get(self, NM(268), SITE(152496)), NM(4), SITE(152497)); const Value t241969 = listOf(({ const Value t241967 = w_102656; ({ const Value t241968[] = {get(g_102654, NM(103), SITE(152498))}; invoke(t241967, NM(658), SITE(152499), t241968, uint32_t(1)); }); })); Value a2_102657 = element(t241969, 0.0); Value b_102658 = element(t241969, 1.0); Value R6_102659 = get(get(w_102656, NM(104), SITE(152500)), NM(649), SITE(152501));
if (!truthy(({ const Value t241970 = get(element(R6_102659, a2_102657), NM(676), SITE(152502)); truthy(t241970) ? t241970 : get(element(R6_102659, b_102658), NM(676), SITE(152503)); }))) {
return g_102654;
}
Value B14_102660 = ({ const Value t241971[] = {w_102656, get(g_102654, NM(103), SITE(152504))}; call(G.far3_1114, undefined, t241971, uint32_t(2)); }); Value r4_102661 = ({ const Value t241972[] = {get(g_102654, NM(516), SITE(152505)), Value(6.0), Value(0.0)}; call(G.hash_268, undefined, t241972, uint32_t(3)); }); Value z_102662 = (equal(get(g_102654, NM(603), SITE(152508)), TX(12364)) ? Value(Jmin(470.0, (num(B14_102660) * (0.5 + (0.14 * num(r4_102661)))))) : (equal(get(g_102654, NM(603), SITE(152507)), TX(12383)) ? ({ const Value t241973[] = {Value((150.0 + (230.0 * num(r4_102661)))), Value(150.0), Value(Jmax(150.0, (num(B14_102660) - 60.0)))}; call(G.clamp4_264, undefined, t241973, uint32_t(3)); }) : (equal(get(g_102654, NM(603), SITE(152506)), TX(12367)) ? Value(Jmax(300.0, num(add(B14_102660, Value(26.0))))) : add(B14_102660, d_102655))));
return (truthy(({ const bool t241976 = less(z_102662, Value(128.0), 0); t241976 ? Value(t241976) : ({ const Value t241975 = d_102655; !truthy(t241975) ? t241975 : Value(less(z_102662, Value(210.0), 0)); }); })) ? g_102654 : ({ Obj* t241974 = object(3); copyInto(t241974, g_102654); t241974->put(NM(522), z_102662); t241974->put(NM(1754), Value(1.0)); Value{t241974}; }));
}
// box 144053
Value w17350(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value d_102955 = c[0]; 
Value q2_102956 = ({ const Value t242951 = G.boxes2_4749; ({ const Value t242952[] = {d_102955}; invoke(t242951, NM(75), SITE(153541), t242952, uint32_t(1)); }); });
if (({ Value t242953 = q2_102956; !equal(t242953, ({ 0.0; undefined; })); })) {
return q2_102956;
}
double W9_102957 = 170.0; double H7_102958 = 220.0; Value k_102959 = ({ const Value t242959 = ({ Value t242954 = G.probe2_4748; if (!truthy(t242954)) { t242954 = ({ const Value t242955 = Value(function(w17351, "", 1, {Value(W9_102957), Value(H7_102958)}, 2)); ({ const Value t242956[] = {({ const Value t242957 = global(NM(5), SITE(153542)); ({ const Value t242958[] = {TX(19)}; invoke(t242957, NM(41), SITE(153543), t242958, uint32_t(1)); }); })}; call(t242955, undefined, t242956, uint32_t(1)); }); }); G.probe2_4748 = t242954; } t242954; }); set(self, NM(984), t242959, SITE(153544)); t242959; });
(void)({ const Value t242960 = k_102959; ({ const Value t242961[] = {Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(0.0)}; invoke(t242960, NM(118), SITE(153545), t242961, uint32_t(6)); }); });
(void)({ const Value t242962 = k_102959; ({ const Value t242963[] = {Value(0.0), Value(0.0), Value(W9_102957), Value(H7_102958)}; invoke(t242962, NM(1928), SITE(153546), t242963, uint32_t(4)); }); });
(void)({ const Value t242964 = k_102959; ({ const Value t242965[] = {Value(0.5), Value(0.0), Value(0.0), Value(0.5), Value((W9_102957 / 2.0)), Value(0.0)}; invoke(t242964, NM(118), SITE(153547), t242965, uint32_t(6)); }); });
(void)({ const Value t242966 = TX(200); set(k_102959, NM(27), t242966, SITE(153548)); t242966; });
(void)({ const Value t242967 = k_102959; ({ const Value t242968[] = {element(({ const Value t242969[] = {d_102955}; call(G.path3_4750, undefined, t242969, uint32_t(1)); }), 0.0)}; invoke(t242967, NM(204), SITE(153549), t242968, uint32_t(1)); }); });
Value e_102960 = get(({ const Value t242970 = k_102959; ({ const Value t242971[] = {Value(0.0), Value(0.0), Value(W9_102957), Value(H7_102958)}; invoke(t242970, NM(242), SITE(153550), t242971, uint32_t(4)); }); }), NM(235), SITE(153551));
double x02_102961 = W9_102957; double x12_102962 = (-1.0); double y02_102963 = H7_102958; double y12_102964 = (-1.0);
{ double y_102966 = 0.0;
for (; (y_102966 < H7_102958); (y_102966 = (y_102966 + 1.0))) {
{ double x_102967 = 0.0;
for (; (x_102967 < W9_102957); (x_102967 = (x_102967 + 1.0))) {
if (less(element(e_102960, ((({ double t242974 = (y_102966 * W9_102957); (t242974 + x_102967); }) * 4.0) + 3.0)), Value(60.0), 1)) {
{
if (({ double t242975 = x_102967; (t242975 < x02_102961); })) {
(void)(x02_102961 = x_102967);
}
if (({ double t242976 = x_102967; (t242976 > x12_102962); })) {
(void)(x12_102962 = x_102967);
}
if (({ double t242977 = y_102966; (t242977 < y02_102963); })) {
(void)(y02_102963 = y_102966);
}
if (({ double t242978 = y_102966; (t242978 > y12_102964); })) {
(void)(y12_102964 = y_102966);
}
}
}
} }
} }
(void)(q2_102956 = ((x12_102962 < 0.0) ? null : listed({Value(((x02_102961 - (W9_102957 / 2.0)) * 2.0)), Value((y02_102963 * 2.0)), Value((((x12_102962 + 1.0) - (W9_102957 / 2.0)) * 2.0)), Value(((y12_102964 + 1.0) * 2.0))})));
(void)({ const Value t242979 = G.boxes2_4749; ({ const Value t242980[] = {d_102955, q2_102956}; invoke(t242979, NM(76), SITE(153552), t242980, uint32_t(2)); }); });
return q2_102956;
}
// function 145557
Value w17428(const Call& c) { Globals& G = *now_; (void)c;   const double y_103244 = num(c.fn->held_()[0]);  const Value t243410 = listOf(c[0]); Value u_103275 = element(t243410, 0.0); 
return ({ const Value t243411[] = {Value(14.0), Value((y_103244 + 74.0)), Value((y_103244 + 95.0)), Value(f17424(u_103275)), Value(0.35)}; call(G.rounded_4778, undefined, t243411, uint32_t(5)); });
}
// function 146649
Value w17555(const Call& c) { (void)c;     Value q2_103769 = c[0]; 
return Value(equal(get(q2_103769, NM(83), SITE(155060)), TX(572)));
}
// one10 147803
Value w17630(const Call& c) { Globals& G = *now_; (void)c;     Value f3_104318 = c[0]; 
double v_104319 = Jround((128.0 * num(f3_104318)));
(void)({ const Value t246112 = G.dv2_4879; ({ const Value t246113[] = {Value(0.0), Value(v_104319)}; invoke(t246112, NM(3431), SITE(156198), t246113, uint32_t(2)); }); });
(void)({ const Value t246114 = G.dv2_4879; ({ const Value t246115[] = {Value(1.0), Value(v_104319)}; invoke(t246114, NM(3431), SITE(156199), t246115, uint32_t(2)); }); });
(void)({ const Value t246116 = G.dv2_4879; ({ const Value t246117[] = {Value(2.0), Value(v_104319)}; invoke(t246116, NM(3431), SITE(156200), t246117, uint32_t(2)); }); });
(void)({ const Value t246118 = G.dv2_4879; ({ const Value t246119[] = {Value(3.0), Value(250.0)}; invoke(t246118, NM(3431), SITE(156201), t246119, uint32_t(2)); }); });
return ({ const Value t246120 = G.dv2_4879; ({ const Value t246121[] = {Value(0.0), Value(true)}; invoke(t246120, NM(3432), SITE(156202), t246121, uint32_t(2)); }); });
}
// after_ 149230
Value w17739(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_104935 = c[0]; Value in__104936 = c[1]; Value dt_104937 = c[2]; Value jumped_104938 = c[3]; 
Value t_104939 = ({ const Value t247663 = get(self, NM(166), SITE(157520)); !t247663.none() ? t247663 : get(self, NM(857), SITE(157521)); });
(void)({ const Value t247667 = (truthy(({ const Value t247666 = ({ const bool t247665 = equal(t_104939, null); t247665 ? Value(t247665) : jumped_104938; }); truthy(t247666) ? t247666 : in__104936; })) ? a2_104935 : add(t_104939, Value(({ double t247664 = (num(a2_104935) - num(t_104939)); (t247664 * (1.0 - std::exp(((-num(dt_104937)) / 0.22)))); })))); set(self, NM(166), t247667, SITE(157522)); t247667; });
return undefined;
}
// function 149520
Value w17766(const Call& c) { (void)c;   const Value gl_104947 = c.fn->held_()[0];  Value q3_105092 = c[0]; Value a2_105093 = c[1]; Value n3_105094 = c[2]; 
return ({ const Value t248533 = gl_104947; ({ const Value t248534[] = {get(q3_105092, NM(475), SITE(158378)), a2_105093, n3_105094}; invoke(t248533, NM(451), SITE(158379), t248534, uint32_t(3)); }); });
}
// function 149566
Value w17776(const Call& c) { (void)c;   const double gust2_105019 = num(c.fn->held_()[0]); const Value here3_104985 = c.fn->held_()[1]; const Value fwd_105017 = c.fn->held_()[2]; const Value rgt_105018 = c.fn->held_()[3];  Value i_105104 = c[0]; 
return Value(((-gust2_105019) * ({ double t248585 = ({ Value t248582 = ({ const Value t248581 = get(here3_104985, NM(505), SITE(158419)); truthy(t248581) ? t248581 : Value(0.0); }); (num(t248582) * num(element(fwd_105017, i_105104))); }); (t248585 + ({ Value t248584 = ({ const Value t248583 = get(here3_104985, NM(271), SITE(158420)); truthy(t248583) ? t248583 : Value(0.0); }); (num(t248584) * num(element(rgt_105018, i_105104))); })); })));
}
// thrown_ 150036
Value w17819(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value at19_105439 = c[0]; 
Value l_105440 = get(self, NM(3709), SITE(159157));
if ((!truthy(l_105440) || less(element(l_105440, 2.0), Value(0.01), 0))) {
return Value(0.0);
}
double x_105441 = ({ Value t249381 = element(at19_105439, 0.0); (num(t249381) - num(element(element(l_105440, 0.0), 0.0))); }); double z_105442 = ({ Value t249382 = element(at19_105439, 2.0); (num(t249382) - num(element(element(l_105440, 0.0), 2.0))); }); double a2_105443 = ({ double t249383 = (x_105441 * num(element(element(l_105440, 1.0), 0.0))); (t249383 + (z_105442 * num(element(element(l_105440, 1.0), 2.0)))); }); double b_105444 = std::fabs(({ double t249384 = (z_105442 * num(element(element(l_105440, 1.0), 0.0))); (t249384 - (x_105441 * num(element(element(l_105440, 1.0), 2.0)))); })); double w_105445 = (1.6 + (0.2 * Jmax(0.0, a2_105443)));
return Value(((a2_105443 < 0.0) ? 0.0 : ((({ Value t249386 = element(l_105440, 2.0); (num(t249386) * num(({ const Value t249385[] = {Value(a2_105443), Value(0.0), Value(5.0)}; call(G.ease_267, undefined, t249385, uint32_t(3)); }))); }) * std::exp(((-Jmax(0.0, (a2_105443 - 10.0))) / 34.0))) * std::exp((((-b_105444) * b_105444) / (w_105445 * w_105445))))));
}
// dot 151075
Value w17910(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   const Value t250877 = listOf(c[0]); Value low9_106117 = element(t250877, 0.0); Value sky3_106118 = element(t250877, 1.0); Value t250878 = c[1]; if (t250878.undef()) t250878 = ({ const Value t250879 = global(NM(5), SITE(160454)); ({ const Value t250880[] = {TX(19)}; invoke(t250879, NM(41), SITE(160455), t250880, uint32_t(1)); }); }); Value c2_106119 = t250878; 
(void)({ const double t250882 = ({ const double t250881 = 32.0; set(c2_106119, NM(42), Value(t250881), SITE(160456)); t250881; }); set(c2_106119, NM(29), Value(t250882), SITE(160457)); t250882; });
Value x_106120 = ({ const Value t250883 = c2_106119; ({ const Value t250884[] = {TX(20)}; invoke(t250883, NM(43), SITE(160458), t250884, uint32_t(1)); }); });
(void)({ const Value t250886 = ({ const Value t250885[] = {low9_106117, Value(0.45)}; call(G.css7_5008, undefined, t250885, uint32_t(2)); }); set(x_106120, NM(27), t250886, SITE(160459)); t250886; });
(void)({ const Value t250887 = x_106120; invoke(t250887, NM(119), SITE(160460), nullptr, uint32_t(0)); });
(void)({ const Value t250888 = x_106120; ({ const Value t250889[] = {Value(16.0), Value(16.0), Value(15.5), Value(0.0), Value(7.0)}; invoke(t250888, NM(275), SITE(160461), t250889, uint32_t(5)); }); });
(void)({ const Value t250890 = x_106120; invoke(t250890, NM(204), SITE(160462), nullptr, uint32_t(0)); });
(void)({ const Value t250892 = ({ const Value t250891[] = {sky3_106118, Value(0.5)}; call(G.css7_5008, undefined, t250891, uint32_t(2)); }); set(x_106120, NM(27), t250892, SITE(160463)); t250892; });
(void)({ const Value t250893 = x_106120; invoke(t250893, NM(119), SITE(160464), nullptr, uint32_t(0)); });
(void)({ const Value t250894 = x_106120; ({ const Value t250895[] = {Value(16.0), Value((16.0 - (15.5 * 0.3))), Value((15.5 * 0.7)), Value((15.5 * 0.5)), Value(0.0), Value(0.0), Value(7.0)}; invoke(t250894, NM(324), SITE(160465), t250895, uint32_t(7)); }); });
(void)({ const Value t250896 = x_106120; invoke(t250896, NM(204), SITE(160466), nullptr, uint32_t(0)); });
return c2_106119;
}
// function 151157
Value w17918(const Call& c) { (void)c;     Value v_106175 = c[0]; 
return Value(double(i32(num(v_106175)) >> (u32(3.0) & 31)));
}
// look 151759
Value w17957(const Call& c) { Globals& G = *now_; (void)c;     Value o_106366 = c[0]; Value u_106367 = c[1]; 
return ({ const Value t251310[] = {o_106366, Value(G.STAND2_5056), Value((4.0 + std::sin((num(u_106367) * 1.1)))), Value((20.0 + (8.0 * num(({ const Value t251311[] = {Value((num(u_106367) - 0.5))}; call(G.ease10_5039, undefined, t251311, uint32_t(1)); }))))), TX(1213), TX(1213)}; call(G.pose3_5072, undefined, t251310, uint32_t(6)); });
}
// act 152406
Value w18000(const Call& c) { (void)c;     Value n3_106518 = c[0]; Value d_106519 = c[1]; 
return made(SHAPE(2457), {TX(14034), n3_106518, d_106519});
}
// extras 153660
Value w18082(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_107139 = c[0]; Value v_107140 = c[1]; Value ox_107141 = c[2]; Value y_107142 = c[3]; Value k_107143 = c[4]; 
Value g_107144 = get(self, NM(3464), SITE(162890)); Value p_107145 = get(self, NM(2040), SITE(162891)); Value c2_107146 = get(self, NM(2210), SITE(162892)); Value d_107147 = get(self, NM(1083), SITE(162893)); Value t_107148 = get(self, NM(219), SITE(162894)); Value kind3_107149 = get(self, NM(83), SITE(162895));
(void)({ const Value t253897 = ({ const Value t253896 = TX(225); set(x_107139, NM(325), t253896, SITE(162896)); t253896; }); set(x_107139, NM(303), t253897, SITE(162897)); t253897; });
if (truthy(({ const bool t253898 = less(get(self, NM(3771), SITE(162898)), Value(0.02), 1); !t253898 ? Value(t253898) : get(self, NM(1082), SITE(162899)); }))) {
(void)({ const Value t253899 = self; ({ const Value t253900[] = {x_107139, ox_107141, y_107142, k_107143}; invoke(t253899, NM(3832), SITE(162900), t253900, uint32_t(4)); }); });
}
if (truthy(({ const bool t253901 = less(get(self, NM(164), SITE(162901)), Value(0.02), 1); !t253901 ? Value(t253901) : get(self, NM(1082), SITE(162902)); }))) {
(void)({ const Value t253902 = self; ({ const Value t253903[] = {x_107139, ox_107141, y_107142, k_107143}; invoke(t253902, NM(160), SITE(162903), t253903, uint32_t(4)); }); });
}
if (truthy(({ const Value t253907 = ({ const Value t253906 = ({ const Value t253905 = ({ const Value t253904 = c2_107146; !truthy(t253904) ? t253904 : Value(less(get(c2_107146, NM(1992), SITE(162904)), Value(45.0), 1)); }); !truthy(t253905) ? t253905 : get(c2_107146, NM(3259), SITE(162905)); }); !truthy(t253906) ? t253906 : d_107147; }); !truthy(t253907) ? t253907 : Value(!equal(kind3_107149, TX(529))); }))) {
{
Value s2_107152 = get(c2_107146, NM(516), SITE(162906)); Value X_107153 = add(ox_107141, Value(((num(element(d_107147, 1.0)) - 0.02) * num(k_107143)))); double Y_107154 = (num(y_107142) - ((num(get(g_107144, NM(227), SITE(162907))) * 0.8) * num(k_107143))); double r4_107155 = (0.3 * num(k_107143));
(void)({ const Value t253908 = get(G.C_30, NM(211), SITE(162908)); set(x_107139, NM(289), t253908, SITE(162909)); t253908; });
(void)({ const double t253909 = 0.7; set(x_107139, NM(30), Value(t253909), SITE(162910)); t253909; });
(void)({ const double t253910 = 0.7; set(x_107139, NM(290), Value(t253910), SITE(162911)); t253910; });
(void)({ const Value t253911 = x_107139; invoke(t253911, NM(119), SITE(162912), nullptr, uint32_t(0)); });
{ double i_107156 = 0.0;
for (; (i_107156 < 6.0); (i_107156 = (i_107156 + 1.0))) {
{
double a2_107157 = ({ double t253913 = (i_107156 * 1.05); (t253913 + (num(element(s2_107152, i_107156)) * 0.4)); }); double q2_107158 = (r4_107155 * (0.55 + (0.45 * std::fabs(num(element(s2_107152, Jmod((i_107156 + 2.0), 6.0)))))));
(void)({ const Value t253914 = x_107139; ({ const Value t253915[] = {X_107153, Value(Y_107154)}; invoke(t253914, NM(326), SITE(162913), t253915, uint32_t(2)); }); });
(void)({ const Value t253916 = x_107139; ({ const Value t253917[] = {add(X_107153, Value(((std::cos(a2_107157) * q2_107158) * 0.5))), Value((Y_107154 + ((std::sin(a2_107157) * q2_107158) * 0.32)))}; invoke(t253916, NM(276), SITE(162914), t253917, uint32_t(2)); }); });
(void)({ const Value t253918 = x_107139; ({ const Value t253919[] = {add(X_107153, Value((std::cos((a2_107157 + 0.25)) * q2_107158))), Value((Y_107154 + ((std::sin((a2_107157 + 0.25)) * q2_107158) * 0.55)))}; invoke(t253918, NM(276), SITE(162915), t253919, uint32_t(2)); }); });
}
} }
(void)({ const Value t253920 = x_107139; invoke(t253920, NM(291), SITE(162916), nullptr, uint32_t(0)); });
(void)({ const double t253921 = 1.0; set(x_107139, NM(30), Value(t253921), SITE(162917)); t253921; });
}
}
if (truthy(({ const Value t253923 = ({ const Value t253922 = get(self, NM(488), SITE(162918)); !truthy(t253922) ? t253922 : Value(equal(get(get(self, NM(488), SITE(162919)), NM(1230), SITE(162920)), Value(2.0))); }); !truthy(t253923) ? t253923 : Value(!truthy(get(get(self, NM(488), SITE(162921)), NM(3792), SITE(162922)))); }))) {
{
Value b_107159 = get(self, NM(488), SITE(162923)); Value drop4_107160 = ({ const Value t253924[] = {Value((num(get(b_107159, NM(174), SITE(162924))) / 0.15))}; call(G.clamp21_5037, undefined, t253924, uint32_t(1)); }); double a0_107161 = ({ Value t253925 = get(self, NM(435), SITE(162925)); (num(t253925) * (equal(get(self, NM(2009), SITE(162926)), Value(1.0)) ? 0.98 : 0.72)); });
Value x12_107162 = add(ox_107141, Value(((num(get(self, NM(435), SITE(162927))) * 0.12) * num(k_107143)))); double y12_107163 = (num(y_107142) - (0.28 * num(k_107143))); Value x2_107164 = add(ox_107141, Value(((a0_107161 - 0.15) * num(k_107143)))); double y2_107165 = (num(y_107142) - (num(({ const Value t253926[] = {Value(0.3), get(b_107159, NM(8), SITE(162928)), drop4_107160}; call(G.mix12_5038, undefined, t253926, uint32_t(3)); })) * num(k_107143)));
(void)({ const Value t253927 = TX(241); set(x_107139, NM(325), t253927, SITE(162929)); t253927; });
for (Walk t253928(listed({listed({TX(14055), Value(0.1)}), listed({TX(14056), Value(0.07)})})); t253928.next();) { const Value t253929 = listOf(t253928.now()); Value col_107166 = element(t253929, 0.0); Value w_107167 = element(t253929, 1.0);
{
(void)({ const Value t253930 = col_107166; set(x_107139, NM(289), t253930, SITE(162930)); t253930; });
(void)({ const double t253932 = ({ double t253931 = (less(w_107167, Value(0.08), 1) ? 2.4 : 1.4); Jmax(t253931, (num(w_107167) * num(k_107143))); }); set(x_107139, NM(290), Value(t253932), SITE(162931)); t253932; });
(void)({ const Value t253933 = x_107139; invoke(t253933, NM(119), SITE(162932), nullptr, uint32_t(0)); });
(void)({ const Value t253934 = x_107139; ({ const Value t253935[] = {x12_107162, Value(y12_107163)}; invoke(t253934, NM(326), SITE(162933), t253935, uint32_t(2)); }); });
(void)({ const Value t253936 = x_107139; ({ const Value t253937[] = {x2_107164, Value(y2_107165)}; invoke(t253936, NM(276), SITE(162934), t253937, uint32_t(2)); }); });
(void)({ const Value t253938 = x_107139; invoke(t253938, NM(291), SITE(162935), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t253939 = TX(14057); set(x_107139, NM(289), t253939, SITE(162936)); t253939; });
(void)({ const double t253940 = Jmax(1.0, (0.02 * num(k_107143))); set(x_107139, NM(290), Value(t253940), SITE(162937)); t253940; });
(void)({ const Value t253941 = x_107139; invoke(t253941, NM(119), SITE(162938), nullptr, uint32_t(0)); });
(void)({ const Value t253942 = x_107139; ({ const Value t253943[] = {x12_107162, Value((y12_107163 - (0.015 * num(k_107143))))}; invoke(t253942, NM(326), SITE(162939), t253943, uint32_t(2)); }); });
(void)({ const Value t253944 = x_107139; ({ const Value t253945[] = {x2_107164, Value((y2_107165 - (0.015 * num(k_107143))))}; invoke(t253944, NM(276), SITE(162940), t253945, uint32_t(2)); }); });
(void)({ const Value t253946 = x_107139; invoke(t253946, NM(291), SITE(162941), nullptr, uint32_t(0)); });
(void)({ const Value t253947 = TX(11934); set(x_107139, NM(27), t253947, SITE(162942)); t253947; });
(void)({ const Value t253948 = x_107139; invoke(t253948, NM(119), SITE(162943), nullptr, uint32_t(0)); });
(void)({ const Value t253949 = x_107139; ({ const Value t253950[] = {x2_107164, Value(y2_107165), Value(Jmax(1.6, (0.06 * num(k_107143)))), Value(0.0), Value(G.TAU63_5032)}; invoke(t253949, NM(275), SITE(162944), t253950, uint32_t(5)); }); });
(void)({ const Value t253951 = x_107139; invoke(t253951, NM(204), SITE(162945), nullptr, uint32_t(0)); });
}
}
if (truthy(({ const Value t253957 = ({ const Value t253954 = ({ const bool t253952 = ((less(get(self, NM(677), SITE(162946)), Value(1.0), 1) && !truthy(c2_107146)) && !equal(kind3_107149, TX(529))); !t253952 ? Value(t253952) : get(self, NM(101), SITE(162947)); }); !truthy(t253954) ? t253954 : Value(less(({ const Value t253953 = get(t_107148, NM(1913), SITE(162948)); truthy(t253953) ? t253953 : Value(0.0); }), Value(4.0), 0)); }); !truthy(t253957) ? t253957 : Value(less(({ Value t253956 = get(self, NM(296), SITE(162949)); add(t253956, Value(std::fabs(num(({ const Value t253955 = get(t_107148, NM(127), SITE(162950)); truthy(t253955) ? t253955 : Value(0.0); }))))); }), Value(0.4), 1)); }))) {
{
Value move3_107168 = ({ const Value t253958[] = {Value(({ double t253963 = ({ Value t253962 = ({ const Value t253959 = get(t_107148, NM(127), SITE(162951)); truthy(t253959) ? t253959 : Value(0.0); }); (num(t253962) * num(({ const Value t253961 = ({ const Value t253960 = get(get(self, NM(186), SITE(162952)), NM(3817), SITE(162953)); truthy(t253960) ? t253960 : element(G.CG_5106, kind3_107149); }); truthy(t253961) ? t253961 : Value(0.52); }))); }); (t253963 / num(get(self, NM(435), SITE(162954)))); })), Value((-0.45)), Value(0.5)}; call(G.clamp21_5037, undefined, t253958, uint32_t(3)); }); double st6_107169 = (truthy(get(get(self, NM(186), SITE(162961)), NM(129), SITE(162962))) ? (1.0 - ({ Value t253964 = get(get(self, NM(186), SITE(162955)), NM(129), SITE(162956)); (num(t253964) / num(get(self, NM(435), SITE(162957)))); })) : (equal(kind3_107149, TX(13906)) ? 0.64 : (equal(get(self, NM(2009), SITE(162960)), Value(1.0)) ? 0.39 : (truthy(({ const Value t253965 = G.REAR_5047; ({ const Value t253966[] = {get(self, NM(532), SITE(162958))}; invoke(t253965, NM(84), SITE(162959), t253966, uint32_t(1)); }); })) ? 0.59 : 0.47)))); Value R6_107170 = ({ const Value t253967[] = {add(Value(st6_107169), move3_107168)}; call(G.clamp21_5037, undefined, t253967, uint32_t(1)); });
(void)({ const double t253968 = 2.0; set(x_107139, NM(290), Value(t253968), SITE(162963)); t253968; });
(void)({ const Value t253969 = TX(241); set(x_107139, NM(325), t253969, SITE(162964)); t253969; });
{ double i_107171 = 0.0;
for (; (i_107171 < 2.0); (i_107171 = (i_107171 + 1.0))) {
{
Value q2_107172 = (truthy(i_107171) ? Value((1.0 - num(R6_107170))) : R6_107170); Value s2_107173 = ({ Value t253971 = get(self, NM(855), SITE(162965)); element(t253971, i_107171); }); Value m3_107174 = add(ox_107141, Value((num((truthy(i_107171) ? get(g_107144, NM(149), SITE(162966)) : get(g_107144, NM(148), SITE(162967)))) * num(k_107143)))); double L5_107175 = ((num(q2_107172) * 0.8) * Jmax(num(k_107143), 11.0));
if (less(q2_107172, Value(0.02), 0)) {
continue;
}
(void)({ const Value t253972 = (equal(s2_107173, Value(2.0)) ? get(G.C_30, NM(24), SITE(162968)) : (equal(s2_107173, Value(1.0)) ? get(G.C_30, NM(32), SITE(162969)) : TX(14058))); set(x_107139, NM(289), t253972, SITE(162970)); t253972; });
(void)({ const Value t253973 = x_107139; invoke(t253973, NM(119), SITE(162971), nullptr, uint32_t(0)); });
(void)({ const Value t253974 = x_107139; ({ const Value t253975[] = {Value((num(m3_107174) - (L5_107175 * 0.5))), add(y_107142, Value(1.0))}; invoke(t253974, NM(326), SITE(162972), t253975, uint32_t(2)); }); });
(void)({ const Value t253976 = x_107139; ({ const Value t253977[] = {add(m3_107174, Value((L5_107175 * 0.5))), add(y_107142, Value(1.0))}; invoke(t253976, NM(276), SITE(162973), t253977, uint32_t(2)); }); });
(void)({ const Value t253978 = x_107139; invoke(t253978, NM(291), SITE(162974), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t253979 = TX(225); set(x_107139, NM(325), t253979, SITE(162975)); t253979; });
}
}
double f3_107150 = ({ Value t253980 = get(self, NM(79), SITE(162976)); Jmax(num(t253980), num(get(self, NM(3774), SITE(162977)))); }); Value n3_107151 = (less(get(t_107148, NM(2304), SITE(162979)), Value(0.05), 1) ? get(t_107148, NM(2304), SITE(162978)) : Value(0.0));
if (truthy(({ const bool t253981 = (f3_107150 > 0.05); t253981 ? Value(t253981) : n3_107151; }))) {
{ double j_107176 = 0.0;
for (; ({ double t253983 = j_107176; less(Value(t253983), lengthOf(get(g_107144, NM(1880), SITE(162980)), SITE(162981)), 0); }); (j_107176 = (j_107176 + 1.0))) {
{
if ((less(lengthOf(get(g_107144, NM(1880), SITE(162982)), SITE(162983)), Value(4.0), 1) && less(call(G.rnd2_4576, undefined, nullptr, uint32_t(0)), Value(0.4), 0))) {
continue;
}
Value q2_107177 = ({ Value t253984 = get(g_107144, NM(1880), SITE(162984)); element(t253984, j_107176); }); double L5_107178 = ({ double t253986 = (({ double t253985 = ((f3_107150 * 0.55) + (num(n3_107151) * 0.7)); (t253985 * (0.7 + (0.5 * num(call(G.rnd2_4576, undefined, nullptr, uint32_t(0)))))); }) * Jmax(num(k_107143), 12.0)); (t253986 * (less(lengthOf(get(g_107144, NM(1880), SITE(162985)), SITE(162986)), Value(2.0), 1) ? 0.6 : 1.0)); }); double W9_107179 = Jmax(1.2, (0.05 * num(k_107143)));
(void)({ const Value t253987 = x_107139; invoke(t253987, NM(35), SITE(162987), nullptr, uint32_t(0)); });
(void)({ const Value t253988 = self; ({ const Value t253989[] = {get(q2_107177, NM(7), SITE(162988)), get(q2_107177, NM(8), SITE(162989))}; invoke(t253988, NM(1145), SITE(162990), t253989, uint32_t(2)); }); });
(void)({ const Value t253990 = x_107139; ({ const Value t253991[] = {add(ox_107141, Value((num(get(self, NM(185), SITE(162991))) * num(k_107143)))), Value((num(y_107142) - (num(get(self, NM(881), SITE(162992))) * num(k_107143))))}; invoke(t253990, NM(187), SITE(162993), t253991, uint32_t(2)); }); });
if (equal(kind3_107149, TX(770))) {
(void)({ const Value t253992 = x_107139; ({ const Value t253993[] = {Value((M_PI / 2.0))}; invoke(t253992, NM(279), SITE(162994), t253993, uint32_t(1)); }); });
}
{ double i_107180 = 0.0;
for (; (i_107180 < 2.0); (i_107180 = (i_107180 + 1.0))) {
{
double l_107181 = (L5_107178 * (truthy(i_107180) ? 0.55 : 1.0));
(void)({ const Value t253995 = (truthy(n3_107151) ? (truthy(i_107180) ? TX(14059) : get(G.C_30, NM(1119), SITE(162995))) : (truthy(i_107180) ? TX(328) : ((f3_107150 > 0.6) ? get(G.C_30, NM(1635), SITE(162996)) : get(G.C_30, NM(32), SITE(162997))))); set(x_107139, NM(289), t253995, SITE(162998)); t253995; });
(void)({ const double t253996 = (truthy(i_107180) ? 1.0 : 1.3); set(x_107139, NM(290), Value(t253996), SITE(162999)); t253996; });
(void)({ const Value t253997 = x_107139; invoke(t253997, NM(119), SITE(163000), nullptr, uint32_t(0)); });
(void)({ const Value t253998 = x_107139; ({ const Value t253999[] = {Value((-1.0)), Value((-W9_107179))}; invoke(t253998, NM(326), SITE(163001), t253999, uint32_t(2)); }); });
(void)({ const Value t254000 = x_107139; ({ const Value t254001[] = {Value(((-l_107181) * 0.55)), Value(((-W9_107179) * 1.8)), Value((-l_107181)), Value((num(call(G.bi_4577, undefined, nullptr, uint32_t(0))) * W9_107179))}; invoke(t254000, NM(327), SITE(163002), t254001, uint32_t(4)); }); });
(void)({ const Value t254002 = x_107139; ({ const Value t254003[] = {Value(((-l_107181) * 0.55)), Value((W9_107179 * 1.8)), Value((-1.0)), Value(W9_107179)}; invoke(t254002, NM(327), SITE(163003), t254003, uint32_t(4)); }); });
(void)({ const Value t254004 = x_107139; invoke(t254004, NM(291), SITE(163004), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t254005 = x_107139; invoke(t254005, NM(40), SITE(163005), nullptr, uint32_t(0)); });
}
} }
}
if (((less(get(self, NM(677), SITE(163006)), Value(1.0), 1) && !truthy(c2_107146)) && !truthy(get(self, NM(1092), SITE(163007))))) {
(void)({ const Value t254006 = self; ({ const Value t254007[] = {x_107139, ox_107141, y_107142, k_107143}; invoke(t254006, NM(743), SITE(163008), t254007, uint32_t(4)); }); });
}
return undefined;
}
// T6 153814
Value f18089(Value p_107223, Value ox_107205, Value k_107207, Value y_107206, Box* m3_107216) { 
Value X_107224 = add(ox_107205, Value((num(element(p_107223, 0.0)) * num(k_107207)))); double Y_107225 = (num(y_107206) - (num(element(p_107223, 1.0)) * num(k_107207)));
return listed({({ double t254184 = ({ double t254183 = (num(element(m3_107216->v, 0.0)) * num(X_107224)); (t254183 + (num(element(m3_107216->v, 2.0)) * Y_107225)); }); add(Value(t254184), element(m3_107216->v, 4.0)); }), ({ double t254186 = ({ double t254185 = (num(element(m3_107216->v, 1.0)) * num(X_107224)); (t254185 + (num(element(m3_107216->v, 3.0)) * Y_107225)); }); add(Value(t254186), element(m3_107216->v, 5.0)); })});
}
Value w18089(const Call& c) { (void)c; const Value ox_107205 = c.fn->held_()[0]; const Value k_107207 = c.fn->held_()[1]; const Value y_107206 = c.fn->held_()[2]; Box* m3_107216 = reinterpret_cast<Box*>(c.fn->held_()[3].b); return Value(f18089(c[0], ox_107205, k_107207, y_107206, m3_107216)); }
// turning 155001
Value w18172(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value st6_107875 = c[0]; 
Value t_107876 = get(self, NM(174), SITE(164545)); Value D11_107877 = get(t_107876, NM(1107), SITE(164546)); Value T6_107878 = (truthy(({ const Value t255780 = ({ const Value t255779 = get(t_107876, NM(515), SITE(164549)); !truthy(t255779) ? t255779 : Value(!truthy(get(t_107876, NM(2540), SITE(164550)))); }); !truthy(t255780) ? t255780 : Value(!truthy(get(st6_107875, NM(457), SITE(164551)))); })) ? get(({ const Value t255778[] = {get(t_107876, NM(515), SITE(164547))}; call(G.liveOf_2693, undefined, t255778, uint32_t(1)); }), NM(843), SITE(164548)) : null);
if (!truthy(T6_107878)) {
return Value(0.0);
}
if (truthy(get(st6_107875, NM(1066), SITE(164552)))) {
return Value((truthy(({ const Value t255784 = ({ Value t255782; t255782 = ({ const Value t255783 = D11_107877; if (t255783.none()) goto L255781; get(t255783, NM(638), SITE(164553)); }); L255781: t255782; }); !truthy(t255784) ? t255784 : Value(less(get(D11_107877, NM(473), SITE(164554)), Value(0.0), 1)); })) ? (-1.0) : 1.0));
}
double d_107879 = ({ Value t255785 = get(T6_107878, NM(809), SITE(164555)); (num(t255785) - num(get(T6_107878, NM(143), SITE(164556)))); });
return Value((((!truthy(({ Value t255787; t255787 = ({ const Value t255788 = D11_107877; if (t255788.none()) goto L255786; get(t255788, NM(638), SITE(164557)); }); L255786: t255787; })) && (std::fabs(d_107879) > 0.12)) && (std::fabs(num(get(T6_107878, NM(1592), SITE(164558)))) > 0.05)) ? ((d_107879 > 0.0) ? (-1.0) : 1.0) : 0.0));
}
// constructor 157705
Value w18436(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t259002 = c[0]; if (t259002.undef()) t259002 = Value(object()); Value o_108849 = t259002; 
(void)({ const Value t259003 = self; ({ const Value t259004[] = {o_108849}; invoke(t259003, NM(1961), SITE(167784), t259004, uint32_t(1)); }); });
(void)({ const Value t259005 = self; invoke(t259005, NM(1398), SITE(167785), nullptr, uint32_t(0)); });
return self;
}
// clear 158377
Value w18485(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value H7_109142 = c[0]; Value y12_109143 = c[1]; Value v_109144 = c[2]; Value t259873 = c[3]; if (t259873.undef()) t259873 = get(self, NM(8), SITE(168560)); Value y02_109145 = t259873; Value t259874 = c[4]; if (t259874.undef()) t259874 = null; Value but_109146 = t259874; 
Value S44_109147 = get(self, NM(863), SITE(168561)); double D11_109148 = std::fabs((num(y12_109143) - num(y02_109145))); double ay2_109149 = 4.0; double T6_109150 = ((1.9 * std::sqrt((D11_109148 / ay2_109149))) + 0.15); double air_109151 = ({ Value t259875 = get(S44_109147, NM(732), SITE(168562)); (num(t259875) * (1.25 - (0.5 * num(get(get(self, NM(425), SITE(168563)), NM(2998), SITE(168564)))))); });
{ double i_109152 = 0.0;
for (; ({ double t259877 = i_109152; less(Value(t259877), get(H7_109142, NM(126), SITE(168565)), 0); }); (i_109152 = (i_109152 + 1.0))) {
{
Value b_109153 = ({ Value t259878 = get(H7_109142, NM(292), SITE(168566)); element(t259878, i_109152); });
if ((equal(b_109153, self) || equal(b_109153, but_109146))) {
continue;
}
double ds_109154 = ({ Value t259879 = get(b_109153, NM(103), SITE(168567)); (num(t259879) - num(get(self, NM(103), SITE(168568)))); }); double L5_109155 = (num(({ Value t259880 = get(b_109153, NM(85), SITE(168569)); add(t259880, get(self, NM(85), SITE(168570))); })) / 2.0);
if (((ds_109154 > 260.0) || (ds_109154 < (-160.0)))) {
continue;
}
double h4_109156 = ({ double t259883 = (num(({ Value t259881 = get(b_109153, NM(4), SITE(168571)); add(t259881, get(self, NM(4), SITE(168572))); })) / 2.0); (t259883 + (truthy(({ const Value t259882 = get(b_109153, NM(1077), SITE(168573)); truthy(t259882) ? t259882 : get(b_109153, NM(1614), SITE(168574)); })) ? 0.35 : 0.22)); }); double u_109157 = ({ double t259884 = (num(get(b_109153, NM(296), SITE(168575))) - num(v_109144)); (t259884 + ((((ds_109154 < 0.0) && less(v_109144, Value(6.0), 0)) && less(get(b_109153, NM(627), SITE(168577)), Value(1.0), 1)) ? ((num(get(b_109153, NM(627), SITE(168576))) * T6_109150) * 0.5) : 0.0)); }); Value by3_109158 = (truthy(get(b_109153, NM(3936), SITE(168585))) ? (truthy(({ const Value t259887 = get(b_109153, NM(1077), SITE(168581)); truthy(t259887) ? t259887 : get(b_109153, NM(1614), SITE(168582)); })) ? ({ Value t259886 = get(b_109153, NM(8), SITE(168578)); add(t259886, ({ const Value t259885[] = {Value((num(get(b_109153, NM(866), SITE(168579))) * 0.7)), Value((-3.0)), Value(3.0)}; call(G.clamp4_264, undefined, t259885, uint32_t(3)); })); }) : get(b_109153, NM(809), SITE(168580))) : ({ const Value t259888 = get(b_109153, NM(428), SITE(168583)); !t259888.none() ? t259888 : get(b_109153, NM(8), SITE(168584)); })); bool on0_109159 = (std::fabs((num(get(b_109153, NM(8), SITE(168586))) - num(y02_109145))) < h4_109156); bool on1_109160 = ((std::fabs((num(by3_109158) - num(y12_109143))) < h4_109156) || (std::fabs((num(get(b_109153, NM(8), SITE(168587))) - num(y12_109143))) < h4_109156)); bool mid6_109161 = (({ double t259889 = (num(get(b_109153, NM(8), SITE(168588))) - num(y02_109145)); (t259889 * (num(get(b_109153, NM(8), SITE(168589))) - num(y12_109143))); }) < 0.0);
if ((!on1_109160 && !mid6_109161)) {
{
if (((on0_109159 && (ds_109154 > 0.0)) && (u_109157 < 0.0))) {
{
double n3_109165 = (h4_109156 - std::fabs((num(get(b_109153, NM(8), SITE(168590))) - num(y02_109145)))); double t_109166 = std::sqrt(((2.0 * n3_109165) / ay2_109149));
if ((((ds_109154 - L5_109155) + (u_109157 * t_109166)) < 0.5)) {
return Value(false);
}
}
}
continue;
}
}
if ((on0_109159 && on1_109160)) {
continue;
}
double a2_109162 = (ds_109154 + ((u_109157 * T6_109150) * 0.3)); double e_109163 = (ds_109154 + (u_109157 * (T6_109150 + 0.5))); double m3_109164 = (truthy(({ const Value t259890 = get(b_109153, NM(1077), SITE(168591)); truthy(t259890) ? t259890 : get(b_109153, NM(1614), SITE(168592)); })) ? (air_109151 + 1.0) : air_109151);
if ((a2_109162 > 0.0)) {
{
if (((a2_109162 - L5_109155) < (m3_109164 * 0.6))) {
return Value(false);
}
double g_109167 = ((a2_109162 - L5_109155) - (m3_109164 * 0.5));
if (((u_109157 < 0.0) && ((((u_109157 * u_109157) / 2.0) / Jmax(0.5, g_109167)) > ({ double t259891 = (0.55 * num(get(get(self, NM(779), SITE(168593)), NM(392), SITE(168594)))); (t259891 * num(get(self, NM(1159), SITE(168595)))); })))) {
return Value(false);
}
}
} else {
if (((((-a2_109162) - L5_109155) < m3_109164) || (((-e_109163) - L5_109155) < (m3_109164 * 0.7)))) {
return Value(false);
}
}
}
} }
return Value(true);
}
// waits 158835
Value w18533(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value((!!truthy(get(self, NM(2537), SITE(169082))) && !truthy(get(self, NM(736), SITE(169083)))));
}
// react 159783
Value w18611(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value pri_109600 = c[0]; Value g_109601 = c[1]; Value o_109602 = c[2]; 
if (((less(get(self, NM(4002), SITE(170376)), Value(0.15), 0) && less(pri_109600, Value(3.0), 0)) && ({ Value t261546 = ({ const Value t261545 = self; invoke(t261545, NM(1391), SITE(170377), nullptr, uint32_t(0)); }); less(t261546, Value((num(get(self, NM(4002), SITE(170378))) / 0.15)), 1); }))) {
return undefined;
}
return ({ const Value t261547 = self; ({ const Value t261548[] = {pri_109600, g_109601, o_109602}; invoke(t261547, NM(1112), SITE(170379), t261548, uint32_t(3)); }); });
}
// young2 159862
Value w18630(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const bool shock_109669 = truthy(c.fn->held_()[0]);  Value v2_109674 = c[0]; 
return Value((!shock_109669 && (({ Value t261821 = get(self, NM(174), SITE(170638)); (num(t261821) - num(get(v2_109674, NM(123), SITE(170639)))); }) < 1.6)));
}
// at16 160209
Value w18674(const Call& c) { (void)c;     Value e_109809 = c[0]; Value r4_109810 = restArgs(c, 1); 
return Value((truthy(({ const Value t262296 = r4_109810; ({ const Value t262297[] = {get(e_109809, NM(623), SITE(171117))}; invoke(t262296, NM(443), SITE(171118), t262297, uint32_t(1)); }); })) ? 1.0 : 0.0));
}
// function 160259
Value w18720(const Call& c) { Globals& G = *now_; (void)c;     Value e_109861 = c[0]; 
return Value(({ double t262664 = ({ double t262662 = ({ Value t262659 = ({ Value t262657 = ({ const Value t262653[] = {e_109861, TX(11889)}; call(G.at16_5367, undefined, t262653, uint32_t(2)); }); add(t262657, Value(({ double t262656 = (truthy(get(e_109861, NM(1449), SITE(171298))) ? 1.0 : 0.0); (t262656 * num(({ const Value t262654 = e_109861; ({ const Value t262655[] = {TX(14451), TX(608), TX(1969)}; invoke(t262654, NM(81), SITE(171299), t262655, uint32_t(3)); }); }))); }))); }); (num(t262659) * num(({ Value t262658 = get(e_109861, NM(549), SITE(171300)); add(t262658, Value((0.6 * num(get(e_109861, NM(426), SITE(171301)))))); }))); }); (t262662 * num(({ const Value t262660 = e_109861; ({ const Value t262661[] = {Value(90.0), Value(262.0)}; invoke(t262660, NM(652), SITE(171302), t262661, uint32_t(2)); }); }))); }); (t262664 * num(({ const Value t262663[] = {get(e_109861, NM(608), SITE(171303)), Value(13.0), Value(18.0)}; call(G.up3_5365, undefined, t262663, uint32_t(3)); }))); }));
}
// function 160550
Value w18941(const Call& c) { (void)c;     Value e_110090 = c[0]; 
return Value((({ double t264088 = ({ bool t264085 = equal(get(e_110090, NM(623), SITE(171979)), TX(11895)); (double(t264085) * num(({ const Value t264083 = e_110090; ({ const Value t264084[] = {Value((-3.0)), Value(2.0)}; invoke(t264083, NM(624), SITE(171980), t264084, uint32_t(2)); }); }))); }); (t264088 * num(({ const Value t264086 = e_110090; ({ const Value t264087[] = {Value(105.0), Value(245.0)}; invoke(t264086, NM(652), SITE(171981), t264087, uint32_t(2)); }); }))); }) * 1.2));
}
// function 160632
Value w19017(const Call& c) { (void)c;     Value e_110166 = c[0]; 
return Value(({ double t264584 = ({ double t264582 = ({ Value t264579 = ({ Value t264576 = ({ Value t264574 = get(e_110166, NM(549), SITE(172253)); add(t264574, Value((0.5 * num(get(e_110166, NM(426), SITE(172254)))))); }); add(t264576, Value((truthy(({ const Value t264575 = get(e_110166, NM(1449), SITE(172256)); truthy(t264575) ? t264575 : Value(less(get(e_110166, NM(542), SITE(172257)), Value(0.1), 1)); })) ? (0.5 * num(get(e_110166, NM(502), SITE(172255)))) : 0.0))); }); (num(t264579) * num(({ const Value t264577 = e_110166; ({ const Value t264578[] = {TX(14457), TX(2240)}; invoke(t264577, NM(81), SITE(172258), t264578, uint32_t(2)); }); }))); }); (t264582 * num(({ const Value t264580 = e_110166; ({ const Value t264581[] = {Value(80.0), Value(265.0)}; invoke(t264580, NM(652), SITE(172259), t264581, uint32_t(2)); }); }))); }); (t264584 * (truthy(({ const Value t264583 = get(e_110166, NM(1449), SITE(172260)); truthy(t264583) ? t264583 : Value(less(get(e_110166, NM(542), SITE(172261)), Value(0.1), 1)); })) ? 1.8 : 0.8)); }));
}
// at 160736
Value w19052(const Call& c) { (void)c;   const Value tags_110210 = c.fn->held_()[0];  Value t_110221 = restArgs(c, 0); 
return Value((truthy(({ const Value t264959 = t_110221; ({ const Value t264960[] = {Value(function(w19053, "", 1, {tags_110210}, 2))}; invoke(t264959, NM(73), SITE(172508), t264960, uint32_t(1)); }); })) ? 1.0 : 0.0));
}
// join 160892
Value w19073(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value v_110290 = c[0]; Value t265199 = c[1]; if (t265199.undef()) t265199 = null; Value wait_110291 = t265199; 
Value V5_110292 = element(G.VOX_5393, v_110290); Value m3_110293 = element(V5_110292, 7.0); const Value t265200 = listOf(element(V5_110292, 2.0)); Value a2_110294 = element(t265200, 0.0); Value b_110295 = element(t265200, 1.0); Value spot7_110296 = ({ const Value t265205 = get(m3_110293, NM(1059), SITE(172744)); !truthy(t265205) ? t265205 : ({ Value t265202; t265202 = element(({ const Value t265203 = get(self, NM(696), SITE(172745)); if (t265203.none()) goto L265201; ({ const Value t265204[] = {Value(function(w19074, "", 1, {m3_110293, b_110295, self}, 2))}; invoke(t265203, NM(70), SITE(172746), t265204, uint32_t(1)); }); }), 0.0); L265201: t265202; }); }); Value home2_110297 = ({ const Value t265208 = get(m3_110293, NM(690), SITE(172747)); !truthy(t265208) ? t265208 : ({ const Value t265206 = get(self, NM(454), SITE(172748)); ({ const Value t265207[] = {Value(function(w19075, "", 1, {b_110295, self}, 2))}; invoke(t265206, NM(70), SITE(172749), t265207, uint32_t(1)); }); }); }); Value at19_110298 = (truthy(({ Value t265212; t265212 = ({ const Value t265213 = home2_110297; if (t265213.none()) goto L265211; lengthOf(t265213, SITE(172752)); }); L265211: t265212; })) ? element(home2_110297, double(i32(({ Value t265210 = ({ const Value t265209 = self; invoke(t265209, NM(1391), SITE(172750), nullptr, uint32_t(0)); }); (num(t265210) * num(lengthOf(home2_110297, SITE(172751)))); })) | i32(0.0))) : null); Value all6_110299 = ({ const Value t265214 = self; ({ const Value t265215[] = {v_110290}; invoke(t265214, NM(3126), SITE(172753), t265215, uint32_t(1)); }); }); Value who3_110300 = (truthy(get(m3_110293, NM(425), SITE(172757))) ? ({ const Value t265220 = ({ Arr* t265216 = array(1); spread(t265216, ({ const Value t265217[] = {({ const Value t265218 = all6_110299; ({ const Value t265219[] = {Value(function(w19076, "", 1, {}, 2))}; invoke(t265218, NM(16), SITE(172754), t265219, uint32_t(1)); }); })}; construct(global(NM(306), SITE(172755)), t265217, uint32_t(1)); })); Value{t265216}; }); ({ const Value t265221[] = {Value(function(w19077, "", 1, {self}, 2))}; invoke(t265220, NM(70), SITE(172756), t265221, uint32_t(1)); }); }) : Value(array()));
if (truthy(get(m3_110293, NM(2148), SITE(172758)))) {
(void)({ const Value t265224 = ({ Value t265223 = add(get(self, NM(174), SITE(172759)), Value(150.0)); add(t265223, Value((150.0 * num(({ const Value t265222 = self; invoke(t265222, NM(1391), SITE(172760), nullptr, uint32_t(0)); }))))); }); set(self, NM(4093), t265224, SITE(172761)); t265224; });
}
Value z_110301 = undefined; Value x_110302 = undefined; double vx_110303 = 0.0;
if (truthy(spot7_110296)) {
{
(void)(z_110301 = Value(({ double t265225 = (num(a2_110294) * 0.6); Jmax(t265225, num(get(spot7_110296, NM(522), SITE(172762)))); })));
(void)(x_110302 = get(spot7_110296, NM(103), SITE(172763)));
}
} else {
if (truthy(at19_110298)) {
{
(void)(z_110301 = Value(({ double t265228 = (num(a2_110294) * 0.6); Jmax(t265228, num(({ Value t265227 = get(at19_110298, NM(522), SITE(172764)); add(t265227, Value((120.0 * (num(({ const Value t265226 = self; invoke(t265226, NM(1391), SITE(172765), nullptr, uint32_t(0)); })) - 0.5)))); }))); })));
(void)(x_110302 = ({ Value t265230 = get(at19_110298, NM(103), SITE(172766)); add(t265230, Value((340.0 * (num(({ const Value t265229 = self; invoke(t265229, NM(1391), SITE(172767), nullptr, uint32_t(0)); })) - 0.5)))); }));
}
} else {
{
(void)(z_110301 = Value((num(a2_110294) * ({ double t265232 = (num(b_110295) / num(a2_110294)); Jpow(t265232, num(({ const Value t265231 = self; invoke(t265231, NM(1391), SITE(172768), nullptr, uint32_t(0)); }))); }))));
(void)(x_110302 = ({ Value t265239 = ({ Value t265235 = get(self, NM(1912), SITE(172769)); add(t265235, Value(({ Value t265234 = z_110301; (num(t265234) * ((2.2 * num(({ const Value t265233 = self; invoke(t265233, NM(1391), SITE(172770), nullptr, uint32_t(0)); }))) - 1.1)); }))); }); add(t265239, Value(({ double t265238 = Jmin(400.0, (num(({ const Value t265236 = get(get(self, NM(472), SITE(172771)), NM(1992), SITE(172772)); truthy(t265236) ? t265236 : Value(0.0); })) * 8.0)); (t265238 * num(({ const Value t265237 = self; invoke(t265237, NM(1391), SITE(172773), nullptr, uint32_t(0)); }))); }))); }));
}
}
}
if (truthy(get(m3_110293, NM(1155), SITE(172774)))) {
{
(void)(vx_110303 = ({ Value t265243 = ({ const Value t265240 = self; ({ const Value t265241[] = {get(m3_110293, NM(1155), SITE(172775))}; invoke(t265240, NM(1500), SITE(172776), t265241, uint32_t(1)); }); }); (num(t265243) * (less(({ const Value t265242 = self; invoke(t265242, NM(1391), SITE(172777), nullptr, uint32_t(0)); }), Value(0.5), 0) ? 1.0 : (-1.0))); }));
(void)(x_110302 = Value(({ Value t265247 = get(self, NM(1912), SITE(172778)); (num(t265247) - ({ double t265246 = ({ double t265244 = Jsign(vx_110303); (t265244 * num(z_110301)); }); (t265246 * (1.1 + (0.5 * num(({ const Value t265245 = self; invoke(t265245, NM(1391), SITE(172779), nullptr, uint32_t(0)); }))))); })); })));
}
}
Value sd_110304 = ({ const Value t265248 = self; invoke(t265248, NM(1391), SITE(172780), nullptr, uint32_t(0)); }); Value t_110305 = get(self, NM(174), SITE(172781)); Value r4_110306 = made(SHAPE(2590), {v_110290, V5_110292, x_110302, z_110301, ({ const Value t265249 = get(m3_110293, NM(140), SITE(172782)); truthy(t265249) ? t265249 : Value(0.0); }), Value(vx_110303), Value((1.0 + ({ double t265251 = (equal(v_110290, TX(14497)) ? 0.1 : (truthy(({ const bool t265250 = equal(v_110290, TX(1496)); t265250 ? Value(t265250) : get(m3_110293, NM(425), SITE(172783)); })) ? 0.05 : 0.035)); (t265251 * ((2.0 * num(sd_110304)) - 1.0)); }))), (truthy(lengthOf(who3_110300, SITE(172786))) ? element(who3_110300, double(i32(({ Value t265253 = ({ const Value t265252 = self; invoke(t265252, NM(1391), SITE(172784), nullptr, uint32_t(0)); }); (num(t265253) * num(lengthOf(who3_110300, SITE(172785)))); })) | i32(0.0))) : null), Value(0.0), add(t_110305, Value((truthy(({ const Value t265255 = get(m3_110293, NM(1155), SITE(172788)); !truthy(t265255) ? t265255 : Value((std::fabs(vx_110303) > 5.0)); })) ? 45.0 : (110.0 + (260.0 * num(({ const Value t265254 = self; invoke(t265254, NM(1391), SITE(172787), nullptr, uint32_t(0)); }))))))), add(t_110305, ({ const Value t265262 = wait_110291; !t265262.none() ? t265262 : Value(({ double t265261 = (less(lengthOf(get(self, NM(780), SITE(172791)), SITE(172792)), Value(2.0), 0) ? (1.0 + (6.0 * num(({ const Value t265256 = self; invoke(t265256, NM(1391), SITE(172789), nullptr, uint32_t(0)); })))) : (3.0 + (14.0 * num(({ const Value t265257 = self; invoke(t265257, NM(1391), SITE(172790), nullptr, uint32_t(0)); }))))); (t265261 + ({ Value t265260 = ({ const Value t265258 = get(m3_110293, NM(3923), SITE(172793)); truthy(t265258) ? t265258 : Value(0.0); }); (num(t265260) * (less(get(self, NM(757), SITE(172795)), Value(20.0), 0) ? (6.0 + (12.0 * num(({ const Value t265259 = self; invoke(t265259, NM(1391), SITE(172794), nullptr, uint32_t(0)); })))) : 0.0)); })); })); }))});
if (truthy(({ const Value t265263 = get(m3_110293, NM(3923), SITE(172796)); !truthy(t265263) ? t265263 : Value(less(get(self, NM(3138), SITE(172797)), t_110305, 1)); }))) {
(void)({ const double t265267 = ({ Value t265266 = get(r4_110306, NM(113), SITE(172798)); Jmax(num(t265266), num(({ Value t265265 = get(self, NM(3138), SITE(172799)); add(t265265, Value((12.0 * num(({ const Value t265264 = self; invoke(t265264, NM(1391), SITE(172800), nullptr, uint32_t(0)); }))))); }))); }); set(r4_110306, NM(113), Value(t265267), SITE(172801)); t265267; });
}
(void)({ const Value t265268 = get(self, NM(780), SITE(172802)); ({ const Value t265269[] = {r4_110306}; invoke(t265268, NM(2), SITE(172803), t265269, uint32_t(1)); }); });
(void)({ Value t265271; t265271 = ({ const Value t265272 = get(self, NM(171), SITE(172804)); const Value t265273 = get(t265272, NM(743), SITE(172805)); if (t265273.none()) goto L265270; ({ const Value t265274[] = {(truthy(get(r4_110306, NM(425), SITE(172807))) ? ({ const Value t265275 = all6_110299; ({ const Value t265276[] = {Value(function(w19079, "", 1, {r4_110306}, 2))}; invoke(t265275, NM(70), SITE(172806), t265276, uint32_t(1)); }); }) : all6_110299)}; call(t265273, t265272, t265274, uint32_t(1)); }); }); L265270: t265271; });
(void)({ Value t265278; t265278 = ({ const Value t265279 = self; const Value t265280 = get(t265279, NM(2104), SITE(172808)); if (t265280.none()) goto L265277; ({ const Value t265281[] = {made(SHAPE(2591), {t_110305, v_110290, Value(({ Value t265282 = x_110302; (num(t265282) - num(get(self, NM(1912), SITE(172809)))); })), z_110301})}; call(t265280, t265279, t265281, uint32_t(1)); }); }); L265277: t265278; });
return r4_110306;
}
// gem 161106
Value w19110(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_110435 = c[0]; 
Value t_110436 = get(self, NM(174), SITE(173198)); Value e_110437 = get(self, NM(472), SITE(173199));
if (truthy(({ const Value t265679 = ({ const bool t265678 = less(get(self, NM(757), SITE(173200)), Value(1.0), 0); t265678 ? Value(t265678) : get(o_110435, NM(2543), SITE(173201)); }); truthy(t265679) ? t265679 : get(e_110437, NM(695), SITE(173202)); }))) {
{
(void)({ const Value t265680 = null; set(self, NM(4094), t265680, SITE(173203)); t265680; });
return undefined;
}
}
if (equal(get(self, NM(4094), SITE(173204)), null)) {
(void)({ const Value t265684 = ({ Value t265683 = add(add(t_110436, Value(Jmax(0.0, (num(add(({ const Value t265681 = get(self, NM(4114), SITE(173205)); !t265681.none() ? t265681 : Value((-1000000000.0)); }), Value(420.0))) - num(t_110436))))), Value(280.0)); add(t265683, Value((300.0 * num(({ const Value t265682 = self; invoke(t265682, NM(1391), SITE(173206), nullptr, uint32_t(0)); }))))); }); set(self, NM(4094), t265684, SITE(173207)); t265684; });
}
if (less(t_110436, get(self, NM(4094), SITE(173208)), 0)) {
return undefined;
}
Value W9_110438 = Value(array());
Value sum5_110439 = Value(0.0);
for (Keys t265685(G.VOX_5393); t265685.next();) { Value v_110441 = t265685.now();
if (truthy(({ const Value t265689 = get(element(element(G.VOX_5393, v_110441), 7.0), NM(4105), SITE(173209)); !truthy(t265689) ? t265689 : Value(((num(t_110436) - num(({ const Value t265688 = ({ const Value t265686 = get(self, NM(12), SITE(173210)); ({ const Value t265687[] = {v_110441}; invoke(t265686, NM(75), SITE(173211), t265687, uint32_t(1)); }); }); !t265688.none() ? t265688 : Value((-1000000000.0)); }))) > 1500.0)); }))) {
{
Value w_110442 = ({ const Value t265690 = self; ({ const Value t265691[] = {v_110441}; invoke(t265690, NM(2124), SITE(173212), t265691, uint32_t(1)); }); });
if (less(w_110442, Value(0.1), 1)) {
{
(void)({ const Value t265692 = W9_110438; ({ const Value t265693[] = {listed({v_110441, w_110442})}; invoke(t265692, NM(2), SITE(173213), t265693, uint32_t(1)); }); });
(void)(sum5_110439 = add(sum5_110439, w_110442));
}
}
}
}
}
(void)({ const Value t265695 = add(t_110436, Value((truthy(lengthOf(W9_110438, SITE(173215))) ? (420.0 + (480.0 * num(({ const Value t265694 = self; invoke(t265694, NM(1391), SITE(173214), nullptr, uint32_t(0)); })))) : 45.0))); set(self, NM(4094), t265695, SITE(173216)); t265695; });
if (!truthy(lengthOf(W9_110438, SITE(173217)))) {
return undefined;
}
double q2_110440 = ({ Value t265697 = ({ const Value t265696 = self; invoke(t265696, NM(1391), SITE(173218), nullptr, uint32_t(0)); }); (num(t265697) * num(sum5_110439)); });
for (Walk t265698(W9_110438); t265698.next();) { const Value t265699 = listOf(t265698.now()); Value v_110443 = element(t265699, 0.0); Value w_110444 = element(t265699, 1.0);
if (((q2_110440 = (q2_110440 - num(w_110444))) <= 0.0)) {
{
(void)({ const Value t265700 = get(self, NM(12), SITE(173219)); ({ const Value t265701[] = {v_110443, t_110436}; invoke(t265700, NM(76), SITE(173220), t265701, uint32_t(2)); }); });
(void)({ const Value t265702 = t_110436; set(self, NM(4114), t265702, SITE(173221)); t265702; });
(void)({ const Value t265703 = self; ({ const Value t265704[] = {v_110443, Value(1.0)}; invoke(t265703, NM(17), SITE(173222), t265704, uint32_t(2)); }); });
(void)({ Value t265706; t265706 = ({ const Value t265707 = self; const Value t265708 = get(t265707, NM(2104), SITE(173223)); if (t265708.none()) goto L265705; ({ const Value t265709[] = {made(SHAPE(2603), {t_110436, v_110443})}; call(t265708, t265707, t265709, uint32_t(1)); }); }); L265705: t265706; });
break;
}
}
}
return undefined;
}
// rnd5 162302
double f19230(Box* r4_110932) { 
return (num((r4_110932->v = Value(double(i32((Jimul(num(r4_110932->v), 1664525.0) + 1013904223.0)) | i32(0.0))))) / 2147483648.0);
}
// ahead_ 168604
Value w19848(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_113818 = c[0]; Value box11_113819 = c[1]; Value world_113820 = c[2]; Value st6_113821 = c[3]; 
if (truthy(({ const Value t276357 = ({ Value t276352; t276352 = ({ const Value t276353 = get(self, NM(2540), SITE(183390)); if (t276353.none()) goto L276351; get(t276353, NM(2612), SITE(183391)); }); L276351: t276352; }); !truthy(t276357) ? t276357 : ({ Value t276355; t276355 = ({ const Value t276356 = get(self, NM(3881), SITE(183392)); if (t276356.none()) goto L276354; get(t276356, NM(62), SITE(183393)); }); L276354: t276355; }); }))) {
return undefined;
}
if (!less(get(box11_113819, NM(4), SITE(183394)), Value(60.0), 1)) {
return undefined;
}
if (truthy(get(self, NM(2540), SITE(183395)))) {
return ({ Value t276372 = ({ Obj* t276358 = object(3); copyInto(t276358, box11_113819); t276358->put(NM(4), (truthy(({ const Value t276369 = ({ const Value t276366 = ({ const Value t276365 = ({ const Value t276364 = ({ Value t276362; t276362 = ({ const Value t276363 = get(self, NM(3881), SITE(183401)); if (t276363.none()) goto L276361; get(t276363, NM(62), SITE(183402)); }); L276361: t276362; }); !truthy(t276364) ? t276364 : Value(less(get(get(self, NM(103), SITE(183403)), NM(4), SITE(183404)), Value(700.0), 0)); }); !truthy(t276365) ? t276365 : Value(!truthy(get(get(self, NM(3881), SITE(183405)), NM(260), SITE(183406)))); }); !truthy(t276366) ? t276366 : Value(!truthy(get(self, NM(478), SITE(183407)))); }); !truthy(t276369) ? t276369 : ({ const Value t276367 = get(get(global(NM(5), SITE(183408)), NM(6), SITE(183409)), NM(18), SITE(183410)); ({ const Value t276368[] = {TX(1952)}; invoke(t276367, NM(2097), SITE(183411), t276368, uint32_t(1)); }); }); })) ? Value(({ Value t276360 = get(box11_113819, NM(4), SITE(183396)); Jmin(num(t276360), ({ double t276359 = (num(get(get(self, NM(103), SITE(183397)), NM(4), SITE(183398))) - 78.0); (t276359 - num(get(box11_113819, NM(7), SITE(183399)))); })); })) : get(box11_113819, NM(4), SITE(183400)))); t276358->put(NM(140), Value(({ Value t276371 = get(box11_113819, NM(140), SITE(183412)); Jmin(num(t276371), ({ Value t276370 = get(get(self, NM(103), SITE(183413)), NM(140), SITE(183414)); (num(t276370) - num(get(box11_113819, NM(8), SITE(183415)))); })); }))); Value{t276358}; }); Value t276373 = get(self, NM(2540), SITE(183416)); f5504(x_113818, t276372, t276373, world_113820, get(st6_113821, NM(732), SITE(183417))); });
}
return f2718(x_113818, box11_113819, world_113820, st6_113821);
}
// function 168944
Value w19889(const Call& c) { (void)c;   const double tight2_114053 = num(c.fn->held_()[0]);  Value a2_114058 = c[0]; Value q2_114059 = c[1]; 
return add(a2_114058, Value(f19887(q2_114059, tight2_114053)));
}
// function 169060
Value w19907(const Call& c) { (void)c;   const double y_113888 = num(c.fn->held_()[0]); const bool tiny_114123 = truthy(c.fn->held_()[1]); const double e_113893 = num(c.fn->held_()[2]); const double a2_114122 = num(c.fn->held_()[3]); const Value L0_113921 = c.fn->held_()[4]; const Value x_113866 = c.fn->held_()[5]; const Value at19_114097 = c.fn->held_()[6]; const Value soft9_113891 = c.fn->held_()[7]; const Value range3_113927 = c.fn->held_()[8]; Box* pour_113908 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* fuel2_113909 = reinterpret_cast<Box*>(c.fn->held_()[10].b); Box* level2_113911 = reinterpret_cast<Box*>(c.fn->held_()[11].b);  Value L5_114127 = c[0]; Value i2_114128 = c[1]; 
return ({ double t277392 = ((y_113888 - 46.0) + (num(i2_114128) * 16.0)); f19900(t277392, L5_114127, Value(((tiny_114123 && less(i2_114128, Value(3.0), 0)) ? (e_113893 - 96.0) : a2_114122)), L0_113921, e_113893, x_113866, at19_114097, soft9_113891, range3_113927, pour_113908, fuel2_113909, level2_113911); });
}
// function 169602
Value w19962(const Call& c) { (void)c;     Value p_114350 = c[0]; 
return get(p_114350, NM(1962), SITE(185021));
}
// then 172255
Value w20159(const Call& c) { (void)c;     Value x_115129 = c[0]; Value k_115130 = c[1]; 
return (equal(k_115130, TX(4247)) ? listed({listed({TX(2650), TX(14992), TX(4260)})}) : listed({listed({TX(14972), TX(14993), TX(14994)})}));
}
// none 172282
Value w20168(const Call& c) { (void)c;      
return TX(15028);
}
// log 172403
Value w20205(const Call& c) { (void)c;     Value x_115172 = c[0]; Value k_115173 = c[1]; 
return glue({TX(15162), (equal(k_115173, TX(13072)) ? TX(15163) : TX(15164))});
}
// tease 172538
Value w20243(const Call& c) { (void)c;      
return TX(15359);
}
// with 172780
Value w20321(const Call& c) { (void)c;      
return made(SHAPE(2811), {TX(15617)});
}
// lines 172826
Value w20331(const Call& c) { (void)c;     Value x_115288 = c[0]; 
return listed({listed({TX(2), TX(15661)}), listed({TX(2), TX(15662)}), listed({TX(2652), TX(15663), TX(15664)}), listed({TX(248), TX(15665)}), listed({TX(3052), TX(15666), TX(15667)}), listed({TX(2), TX(15668)}), listed({TX(248), TX(15669), TX(3438)}), listed({TX(2), TX(15670)}), listed({TX(248), TX(15671)}), listed({TX(2), TX(15672)}), listed({TX(248), TX(2352)}), listed({TX(2), TX(15673)}), listed({TX(3493), TX(15674), TX(15675)}), listed({TX(2), TX(15676)}), listed({TX(248), TX(15677)}), listed({TX(2), TX(15678)}), listed({TX(2652), TX(15679), TX(14994)}), listed({TX(2652), TX(15680), TX(14994)}), listed({TX(248), TX(14857)}), listed({TX(3052), TX(15681), TX(15532)}), listed({TX(3493), TX(15682), TX(3306)}), listed({TX(3052), TX(15683), TX(15684)})});
}
// lines 172970
Value w20368(const Call& c) { (void)c;     Value x_115333 = c[0]; 
Value e_115334 = get(get(get(x_115333, NM(103), SITE(187836)), NM(2212), SITE(187837)), NM(101), SITE(187838));
return (equal(e_115334, TX(3239)) ? ({ Arr* t280481 = array(5); t280481->push(listed({TX(2652), TX(15830), TX(577)})); t280481->push(listed({TX(248), TX(3053)})); t280481->push(listed({TX(2), TX(15831)})); t280481->push(listed({TX(2652), TX(15832), TX(577)})); spread(t280481, (truthy(get(get(x_115333, NM(116), SITE(187839)), NM(2230), SITE(187840))) ? listed({listed({TX(2652), TX(15833), TX(577)})}) : Value(array()))); Value{t280481}; }) : (equal(e_115334, TX(3240)) ? listed({listed({TX(2652), TX(15834), TX(577)}), listed({TX(248), TX(15835)}), listed({TX(2), TX(15836)}), listed({TX(2652), TX(15837), TX(577)})}) : listed({listed({TX(2652), TX(15838), TX(14048)}), listed({TX(2652), TX(15839), TX(14048)}), listed({TX(248), TX(4879)}), listed({TX(2), TX(15840)})})));
}
// log 173030
Value w20391(const Call& c) { Globals& G = *now_; (void)c;     Value x_115348 = c[0]; 
return glue({TX(15911), (truthy(({ const Value t280489[] = {x_115348}; call(G.comes_5717, undefined, t280489, uint32_t(1)); })) ? TX(3960) : TX(15912)), TX(15913)});
}
// function 173068
Value w20399(const Call& c) { (void)c;     Value x_115355 = c[0]; 
return get(get(x_115355, NM(116), SITE(187871)), NM(2214), SITE(187872));
}
// function 173102
Value w20423(const Call& c) { (void)c;     Value x_115380 = c[0]; 
return Value(!truthy(({ Value t280516; t280516 = ({ const Value t280517 = get(x_115380, NM(116), SITE(187927)); if (t280517.none()) goto L280515; get(t280517, NM(2230), SITE(187928)); }); L280515: t280516; })));
}
// a 173704
Value w20467(const Call& c) { Globals& G = *now_; (void)c;     Value i_115461 = c[0]; 
return ({ Value t280605 = (truthy(({ const Value t280601 = regex(TX(15936), ""); ({ const Value t280602[] = {({ const Value t280603[] = {i_115461}; call(G.carName_5773, undefined, t280603, uint32_t(1)); })}; invoke(t280601, NM(72), SITE(187969), t280602, uint32_t(1)); }); })) ? TX(15931) : TX(15932)); add(t280605, ({ const Value t280604[] = {i_115461}; call(G.carName_5773, undefined, t280604, uint32_t(1)); })); });
}
// note 173835
Value w20486(const Call& c) { (void)c;     Value s2_115489 = c[0]; Value text2_115490 = c[1]; Value t280658 = c[2]; if (t280658.undef()) t280658 = TX(2); Value tone3_115491 = t280658; 
(void)({ const Value t280659 = get(s2_115489, NM(2293), SITE(188005)); ({ const Value t280660[] = {made(SHAPE(2820), {get(s2_115489, NM(652), SITE(188006)), get(s2_115489, NM(2136), SITE(188007)), text2_115490, tone3_115491})}; invoke(t280659, NM(2), SITE(188008), t280660, uint32_t(1)); }); });
if (less(lengthOf(get(s2_115489, NM(2293), SITE(188009)), SITE(188010)), Value(900.0), 1)) {
(void)({ const Value t280661 = get(s2_115489, NM(2293), SITE(188011)); invoke(t280661, NM(224), SITE(188012), nullptr, uint32_t(0)); });
}
return undefined;
}
// expected 173955
Value w20521(const Call& c) { Globals& G = *now_; (void)c;     Value car3_115561 = c[0]; Value t280780 = c[1]; if (t280780.undef()) t280780 = Value(2.0); Value dist_115562 = t280780; Value t280781 = c[2]; if (t280781.undef()) t280781 = TX(2); Value ground9_115563 = t280781; 
Value l_115564 = ({ const Value t280782[] = {car3_115561, dist_115562, ground9_115563}; call(G.lastRuns_5863, undefined, t280782, uint32_t(3)); }); Value own22_115565 = (truthy(get(car3_115561, NM(282), SITE(188101))) ? Value(1.0) : ({ const Value t280783[] = {get(car3_115561, NM(532), SITE(188100))}; call(G.shortK_5859, undefined, t280783, uint32_t(1)); }));
if (truthy(ground9_115563)) {
return (truthy(lengthOf(l_115564, SITE(188103))) ? f20522(l_115564) : Value(({ Value t280786 = ({ const Value t280784[] = {car3_115561, dist_115562}; call(G.expected_5864, undefined, t280784, uint32_t(2)); }); (num(t280786) * num(({ const Value t280785[] = {get(car3_115561, NM(532), SITE(188102)), dist_115562, ground9_115563}; call(G.over22_5856, undefined, t280785, uint32_t(3)); }))); })));
}
if (truthy(lengthOf(l_115564, SITE(188104)))) {
return f20522(l_115564);
}
for (Walk t280787(listed({Value(2.0), Value(0.0), Value(1.0), Value(3.0)})); t280787.next();) { Value d_115571 = t280787.now();
if (!equal(d_115571, dist_115562)) {
{
Value o_115572 = ({ const Value t280788[] = {car3_115561, d_115571}; call(G.lastRuns_5863, undefined, t280788, uint32_t(2)); });
if (less(lengthOf(o_115572, SITE(188105)), Value(2.0), 3)) {
return Value(({ double t280794 = ({ double t280793 = (({ double t280792 = ({ Value t280790 = f20522(o_115572); (num(t280790) * num(element(get(({ Value t280789 = G.T5_5772; element(t280789, get(car3_115561, NM(532), SITE(188106))); }), NM(2022), SITE(188107)), dist_115562))); }); (t280792 / num(element(get(({ Value t280791 = G.T5_5772; element(t280791, get(car3_115561, NM(532), SITE(188108))); }), NM(2022), SITE(188109)), d_115571))); }) * 1.004); (t280793 * (equal(d_115571, Value(2.0)) ? (1.0 / num(own22_115565)) : 1.0)); }); (t280794 * num((equal(dist_115562, Value(2.0)) ? own22_115565 : Value(1.0)))); }));
}
}
}
}
double w_115567 = std::sin(({ double t280799 = ({ double t280797 = (num((equal(get(car3_115561, NM(80), SITE(188111)), TX(15944)) ? Value(7.0) : ({ const Value t280795 = get(car3_115561, NM(80), SITE(188110)); truthy(t280795) ? t280795 : Value(1.0); }))) * 12.9898); (t280797 + (num(lengthOf(({ const Value t280796[] = {car3_115561}; call(G.setting_5853, undefined, t280796, uint32_t(1)); }), SITE(188112))) * 4.1)); }); (t280799 + (num(({ const Value t280798 = get(car3_115561, NM(2155), SITE(188113)); truthy(t280798) ? t280798 : Value(1.0); })) * 31.0)); }));
return Value(({ double t280802 = ({ double t280800 = f5779(car3_115561, dist_115562, undefined); (t280800 * num((equal(dist_115562, Value(2.0)) ? own22_115565 : Value(1.0)))); }); (t280802 * (1.0 + ((0.01 + (0.02 * w_115567)) * (1.0 - (num(({ const Value t280801 = get(car3_115561, NM(2201), SITE(188114)); truthy(t280801) ? t280801 : Value(0.0); })) / 100.0))))); }));
}
// tyres 174919
Value w20742(const Call& c) { Globals& G = *now_; (void)c;     Value s2_115904 = c[0]; Value id_115905 = c[1]; Value kind3_115906 = c[2]; 
(void)({ const Value t281655[] = {s2_115904}; call(G.free2_5944, undefined, t281655, uint32_t(1)); });
Value c2_115907 = ({ const Value t281656[] = {s2_115904, id_115905}; call(G.own8_5871, undefined, t281656, uint32_t(2)); }); Value t_115908 = element(G.TYRES2_5786, kind3_115906); Value p_115909 = ({ const Value t281657[] = {get(c2_115907, NM(532), SITE(188756)), kind3_115906, get(get(c2_115907, NM(815), SITE(188757)), NM(62), SITE(188758))}; call(G.tyrePrice_5949, undefined, t281657, uint32_t(3)); });
(void)({ const Value t281658[] = {({ const Value t281662 = c2_115907; !truthy(t281662) ? t281662 : ({ const Value t281660 = ({ const Value t281659[] = {get(c2_115907, NM(532), SITE(188759))}; call(G.kindsFor_5788, undefined, t281659, uint32_t(1)); }); ({ const Value t281661[] = {kind3_115906}; invoke(t281660, NM(443), SITE(188760), t281661, uint32_t(1)); }); }); }), TX(16089)}; call(G.need2_5943, undefined, t281658, uint32_t(2)); });
(void)({ const Value t281663[] = {s2_115904, p_115909}; call(G.cash_5946, undefined, t281663, uint32_t(2)); });
(void)f5774(s2_115904, Value((-num(p_115909))), TX(3303));
if (less(get(get(c2_115907, NM(1845), SITE(188761)), NM(12), SITE(188762)), Value(12.0), 1)) {
(void)({ const Value t281667 = ({ const Value t281665 = ({ Arr* t281664 = array(2); spread(t281664, get(c2_115907, NM(1090), SITE(188763))); t281664->push(get(c2_115907, NM(1845), SITE(188764))); Value{t281664}; }); ({ const Value t281666[] = {Value((-2.0))}; invoke(t281665, NM(74), SITE(188765), t281666, uint32_t(1)); }); }); set(c2_115907, NM(1090), t281667, SITE(188766)); t281667; });
}
(void)({ const Value t281668 = made(SHAPE(912), {kind3_115906, Value(100.0)}); set(c2_115907, NM(1845), t281668, SITE(188767)); t281668; });
return undefined;
}
// function 175311
Value w20778(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_115986 = c.fn->held_()[0];  Value c3_116018 = c[0]; 
return ({ const bool t282232 = (!truthy(get(c3_116018, NM(2148), SITE(189160))) && ({ Value t282229 = get(c3_116018, NM(143), SITE(189161)); less(t282229, ({ const Value t282228[] = {s2_115986}; call(G.stamp2_5870, undefined, t282228, uint32_t(1)); }), 2); })); !t282232 ? Value(t282232) : ({ const Value t282230 = get(c3_116018, NM(2147), SITE(189162)); ({ const Value t282231[] = {Value(function(w20779, "", 1, {}, 2))}; invoke(t282230, NM(73), SITE(189163), t282231, uint32_t(1)); }); }); });
}
// price 175463
Value w20802(const Call& c) { Globals& G = *now_; (void)c;     Value i_116075 = c[0]; 
return ({ const Value t282404[] = {Value((num(get(element(G.CARS6_5767, i_116075), NM(995), SITE(189326))) * 1.3))}; call(G.round52_5757, undefined, t282404, uint32_t(1)); });
}
// function 175479
Value w20811(const Call& c) { (void)c;     Value x_116096 = c[0]; 
return element(x_116096, 1.0);
}
// function 175484
Value w20817(const Call& c) { (void)c;   const Value s2_116102 = c.fn->held_()[0];  Value v_116103 = c[0]; 
return Value(less(v_116103, Value((1500.0 + (num(get(s2_116102, NM(91), SITE(189365))) * 90.0))), 2));
}
// roadRubber 175524
Value w20823(const Call& c) { Globals& G = *now_; (void)c;     Value s2_116114 = c[0]; Value e_116115 = c[1]; 
Value c2_116116 = ({ const Value t282470[] = {s2_116114}; call(G.carOf2_5967, undefined, t282470, uint32_t(1)); });
return ({ const Value t282476 = ({ const Value t282475 = ({ const Value t282474 = ({ const Value t282473 = c2_116116; !truthy(t282473) ? t282473 : ({ const Value t282471 = listed({TX(590), TX(3358)}); ({ const Value t282472[] = {get(get(c2_116116, NM(1845), SITE(189387)), NM(83), SITE(189388))}; invoke(t282471, NM(443), SITE(189389), t282472, uint32_t(1)); }); }); }); !truthy(t282474) ? t282474 : Value(f20824(get(c2_116116, NM(532), SITE(189390)))); }); !truthy(t282475) ? t282475 : get(e_116115, NM(2211), SITE(189391)); }); !truthy(t282476) ? t282476 : Value(f20824(get(get(e_116115, NM(2211), SITE(189392)), NM(532), SITE(189393)))); });
}
// roundPay 176157
Value w20848(const Call& c) { (void)c;     Value s2_116171 = c[0]; Value e_116172 = c[1]; 
double k_116173 = ({ Value t282581 = get(e_116172, NM(1177), SITE(189476)); (num(t282581) - num(get(e_116172, NM(15), SITE(189477)))); });
return (truthy(({ const Value t282585 = ({ Value t282583; t282583 = ({ const Value t282584 = get(e_116172, NM(2248), SITE(189481)); if (t282584.none()) goto L282582; lengthOf(t282584, SITE(189482)); }); L282582: t282583; }); !truthy(t282585) ? t282585 : Value((k_116173 > 0.0)); })) ? glue({TX(16265), f20849(element(get(e_116172, NM(2248), SITE(189478)), (k_116173 - 1.0)), s2_116171, e_116172), TX(16266), f20849(element(get(e_116172, NM(2248), SITE(189479)), k_116173), s2_116171, e_116172), TX(2884), (truthy(get(e_116172, NM(2152), SITE(189480))) ? TX(16267) : TX(2))}) : TX(2));
}
// renamed 176483
Value w20855(const Call& c) { Globals& G = *now_; (void)c;     Value v_116188 = c[0]; 
return (equal(Value(kindOf(v_116188)), TX(495)) ? ({ const Value t282617 = G.WAS_5997; ({ const Value t282618[] = {Value(function(w20856, "", 2, {}, 2)), v_116188}; invoke(t282617, NM(132), SITE(189507), t282618, uint32_t(2)); }); }) : (truthy(({ const Value t282628 = global(NM(122), SITE(189514)); ({ const Value t282629[] = {v_116188}; invoke(t282628, NM(773), SITE(189515), t282629, uint32_t(1)); }); })) ? ({ const Value t282619 = v_116188; ({ const Value t282620[] = {G.renamed_5998}; invoke(t282619, NM(16), SITE(189508), t282620, uint32_t(1)); }); }) : (truthy(({ const Value t282627 = v_116188; !truthy(t282627) ? t282627 : Value(equal(Value(kindOf(v_116188)), TX(193))); })) ? ({ const Value t282621 = global(NM(50), SITE(189509)); ({ const Value t282622[] = {({ const Value t282625 = ({ const Value t282623 = global(NM(50), SITE(189510)); ({ const Value t282624[] = {v_116188}; invoke(t282623, NM(71), SITE(189511), t282624, uint32_t(1)); }); }); ({ const Value t282626[] = {Value(function(w20857, "", 1, {}, 2))}; invoke(t282625, NM(16), SITE(189512), t282626, uint32_t(1)); }); })}; invoke(t282621, NM(1388), SITE(189513), t282622, uint32_t(1)); }); }) : v_116188)));
}
// function 176804
Value w20998(const Call& c) { (void)c;     Value x_116474 = c[0]; Value y_116475 = c[1]; 
return Value(({ Value t283948 = get(x_116474, NM(751), SITE(190890)); (num(t283948) - num(get(y_116475, NM(751), SITE(190891)))); }));
}
// lands 176854
Value w21028(const Call& c) { Globals& G = *now_; (void)c;      
return G.lands2_5927;
}
// thing 176870
Value w21033(const Call& c) { (void)c;     Value s2_116529 = c[0]; Value n3_116530 = c[1]; Value t_116531 = c[2]; 
(void)({ const Value t284106 = ({ const Value t284105 = get(s2_116529, NM(2212), SITE(191058)); Value t284104 = get(t284105, NM(1485), SITE(191056)); if (!truthy(t284104)) { t284104 = Value(array()); set(t284105, NM(1485), t284104, SITE(191057)); } t284104; }); ({ const Value t284107[] = {made(SHAPE(1398), {n3_116530, t_116531})}; invoke(t284106, NM(2), SITE(191059), t284107, uint32_t(1)); }); });
return undefined;
}
// constructor 176891
Value w21051(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self; Box* _Runs_116557 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value app_116558 = c[0]; 
(void)({ const Value t284142 = app_116558; set(self, NM(3876), t284142, SITE(191084)); t284142; });
(void)({ const Value t284143 = self; set(_Runs_116557->v, NM(219), t284143, SITE(191085)); t284143; });
(void)({ const Value t284144[] = {Value(function(w21052, "", 0, {self}, 2)), Value(250.0)}; call(global(NM(2559), SITE(191086)), undefined, t284144, uint32_t(2)); });
return self;
}
// function 177269
Value w21109(const Call& c) { (void)c;   const Value S44_116739 = c.fn->held_()[0]; const Value broke_116737 = c.fn->held_()[1];   
return ({ const Value t284761 = ({ Value t284759; t284759 = ({ const Value t284760 = get(S44_116739, NM(654), SITE(191926)); if (t284760.none()) goto L284758; get(t284760, NM(2194), SITE(191927)); }); L284758: t284759; }); !truthy(t284761) ? t284761 : call(broke_116737, undefined, nullptr, uint32_t(0)); });
}
// function 179658
Value w21417(const Call& c) { (void)c;     Value q2_117470 = c[0]; Value n3_117471 = c[1]; 
return listed({q2_117470, TX(16949), Value((truthy(double(i32(num(n3_117471)) & i32(1.0))) ? 1.0 : (-2.0))), Value(0.7)});
}
// function 179712
Value w21436(const Call& c) { (void)c;      
return Value(1.0);
}
// function 180189
Value w21506(const Call& c) { (void)c;   const double S03_117565 = num(c.fn->held_()[0]); const Value u_117567 = c.fn->held_()[1]; const Value c2_117560 = c.fn->held_()[2];  Value p_117568 = c[0]; 
{ double r4_117569 = 0.0;
for (; (r4_117569 < 6.0); (r4_117569 = (r4_117569 + 1.0))) {
{ double n3_117570 = 0.0;
for (; (n3_117570 < 15.0); (n3_117570 = (n3_117570 + 1.0))) {
{
double a2_117571 = ({ double t286841 = ((S03_117565 + 0.45) + (r4_117569 * 0.42)); (t286841 + (n3_117570 * 0.17)); }); double q2_117572 = (Jmod(({ double t286842 = (n3_117570 * 37.0); (t286842 + (r4_117569 * 61.0)); }), 100.0) / 100.0);
if (((a2_117571 > (S03_117565 + 3.0)) || less(Value(q2_117572), u_117567, 1))) {
continue;
}
double y_117573 = ((0.95 + (r4_117569 * 0.2)) + 0.2); double j_117574 = (0.05 * std::fabs(std::sin(((num(get(c2_117560, NM(174), SITE(193648))) * (6.0 + (q2_117572 * 4.0))) + (q2_117572 * 9.0)))));
(void)({ const Value t286843 = p_117568; ({ const Value t286844[] = {listed({listed({Value((a2_117571 - 0.03)), Value(((y_117573 - 0.06) + j_117574))}), listed({Value((a2_117571 - 0.05)), Value(((y_117573 + 0.05) + j_117574))})}), ({ Value t286845 = listed({TX(4450), TX(4451), TX(4144)}); element(t286845, Jmod(n3_117570, 3.0)); }), Value(0.02)}; invoke(t286843, NM(117), SITE(193649), t286844, uint32_t(3)); }); });
(void)({ const Value t286846 = p_117568; ({ const Value t286847[] = {listed({listed({Value((a2_117571 + 0.03)), Value(((y_117573 - 0.06) + j_117574))}), listed({Value((a2_117571 + 0.055)), Value(((y_117573 + 0.05) + j_117574))})}), ({ Value t286848 = listed({TX(4450), TX(4451), TX(4144)}); element(t286848, Jmod(n3_117570, 3.0)); }), Value(0.02)}; invoke(t286846, NM(117), SITE(193650), t286847, uint32_t(3)); }); });
(void)({ const Value t286849 = p_117568; ({ const Value t286850[] = {Value(a2_117571), Value(((y_117573 - 0.01) + j_117574)), Value(0.034), ({ Value t286851 = listed({TX(4450), TX(4451), TX(4144)}); element(t286851, Jmod(n3_117570, 3.0)); }), Value(0.0)}; invoke(t286849, NM(171), SITE(193651), t286850, uint32_t(5)); }); });
}
} }
} }
return undefined;
}
// function 180228
Value w21513(const Call& c) { (void)c;   const Value n3_117592 = c.fn->held_()[0]; const double pk_117596 = num(c.fn->held_()[1]); const double u_117594 = num(c.fn->held_()[2]); const Value z_117593 = c.fn->held_()[3];  Value p_117597 = c[0]; 
return ({ const Value t286892 = p_117597; ({ const Value t286893[] = {Value(0.0), Value(0.0), Value(function(w21514, "", 1, {n3_117592, Value(pk_117596)}, 2)), Value(0.0), ((std::cos(u_117594) > 0.0) ? z_117593 : Value((-num(z_117593)))), z_117593}; invoke(t286892, NM(638), SITE(193712), t286893, uint32_t(6)); }); });
}
// function 180403
Value w21542(const Call& c) { (void)c;   const Value p_117661 = c.fn->held_()[0];  Value q2_117667 = c[0]; Value n3_117668 = c[1]; 
(void)({ const Value t287125 = p_117661; ({ const Value t287126[] = {q2_117667, Value(0.14), Value((0.735 - (num(n3_117668) * 0.05))), Value(0.036), TX(4551), TX(13)}; invoke(t287125, NM(174), SITE(193874), t287126, uint32_t(6)); }); });
return undefined;
}
// function 182096
Value w21788(const Call& c) { Globals& G = *now_; (void)c;   const Value t_118307 = c.fn->held_()[0];  Value p2_118308 = c[0]; 
(void)({ const Value t288901 = p2_118308; ({ const Value t288902[] = {Value((-0.035)), Value(0.0), Value(0.05), Value(0.036), TX(12237), G.INK14_6241, Value(0.004)}; invoke(t288901, NM(472), SITE(194991), t288902, uint32_t(7)); }); });
(void)({ const Value t288903 = p2_118308; ({ const Value t288904[] = {Value((-0.028)), Value(0.004), Value(0.036), Value(0.025), TX(17247), Value(0.0)}; invoke(t288903, NM(472), SITE(194992), t288904, uint32_t(6)); }); });
{ double n3_118309 = 0.0;
for (; (n3_118309 < 2.0); (n3_118309 = (n3_118309 + 1.0))) {
(void)({ const Value t288906 = p2_118308; ({ const Value t288907[] = {glue({TX(89), Value(((-0.04) + (n3_118309 * 0.03))), TX(17248)}), Value(0.0), glue({TX(17249), Value((0.45 + (0.2 * std::sin(({ double t288908 = (num(t_118307) * 5.0); (t288908 + n3_118309); }))))), TX(22)}), Value(0.006)}; invoke(t288906, NM(473), SITE(194993), t288907, uint32_t(4)); }); });
} }
return undefined;
}
// nutAt 182583
Value w21804(const Call& c) { Globals& G = *now_; (void)c;     Value n3_118360 = c[0]; Value t288979 = c[1]; if (t288979.undef()) t288979 = Value(0.054); Value r4_118361 = t288979; 
return listed({Value((std::cos((((num(n3_118360) * num(G.TAU78_6299)) / 5.0) + 0.3)) * num(r4_118361))), Value((std::sin((((num(n3_118360) * num(G.TAU78_6299)) / 5.0) + 0.3)) * num(r4_118361)))});
}
// function 183797
Value w21973(const Call& c) { (void)c;     Value r4_118774 = c[0]; 
if (!truthy(get(r4_118774, NM(1336), SITE(195813)))) {
throw Thrown{get(r4_118774, NM(2865), SITE(195814))};
}
return ({ const Value t289911 = r4_118774; invoke(t289911, NM(1337), SITE(195815), nullptr, uint32_t(0)); });
}
// back 185322
Value w22206(const Call& c) { (void)c;     Value p_119456 = c[0]; Value P15_119457 = c[1]; 
(void)({ const Value t292265 = p_119456; ({ const Value t292266[] = {add(get(P15_119457, NM(61), SITE(198109)), Value(0.1)), Value(0.02), Value(function(w22207, "", 1, {}, 2))}; invoke(t292265, NM(638), SITE(198110), t292266, uint32_t(3)); }); });
return undefined;
}
// car 185877
Value w22293(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_119662 = c[0]; 
return ({ const Value t292742 = ({ const Value t292736 = get(get(self, NM(3876), SITE(198471)), NM(1516), SITE(198472)); ({ const Value t292737[] = {Value(function(w22294, "", 1, {q2_119662}, 2))}; invoke(t292736, NM(208), SITE(198473), t292737, uint32_t(1)); }); }); truthy(t292742) ? t292742 : ({ Value t292739; t292739 = ({ const Value t292740 = get(get(self, NM(3876), SITE(198474)), NM(4459), SITE(198475)); if (t292740.none()) goto L292738; ({ const Value t292741[] = {Value(function(w22295, "", 1, {q2_119662}, 2))}; invoke(t292740, NM(208), SITE(198476), t292741, uint32_t(1)); }); }); L292738: t292739; }); });
}
// base 186174
Value w22339(const Call& c) { Globals& G = *now_; (void)c;     Value p_119848 = c[0]; Value b_119849 = c[1]; 
Value R6_119850 = ({ const Value t293104[] = {Value(41.0)}; call(G.rng7_6443, undefined, t293104, uint32_t(1)); });
(void)({ const Value t293105[] = {p_119848, b_119849}; call(G.sky_6454, undefined, t293105, uint32_t(2)); });
(void)({ const Value t293106 = get(p_119848, NM(7), SITE(198679)); invoke(t293106, NM(119), SITE(198680), nullptr, uint32_t(0)); });
(void)({ const Value t293107 = get(p_119848, NM(7), SITE(198681)); ({ const Value t293108[] = {element(b_119849, 0.0), Value(0.0)}; invoke(t293107, NM(326), SITE(198682), t293108, uint32_t(2)); }); });
{ Value a2_119855 = element(b_119849, 0.0);
for (; ({ Value t293110 = a2_119855; less(t293110, add(element(b_119849, 1.0), Value(0.3)), 2); }); (void)(a2_119855 = add(a2_119855, Value(0.3)))) {
(void)({ const Value t293111 = get(p_119848, NM(7), SITE(198683)); ({ const Value t293112[] = {a2_119855, Value(({ double t293114 = ({ double t293113 = (1.9 + (0.5 * std::sin(((num(a2_119855) * 0.31) + 1.0)))); (t293113 + (0.16 * std::sin((num(a2_119855) * 1.3)))); }); (t293114 + (0.05 * num(call(R6_119850, undefined, nullptr, uint32_t(0))))); }))}; invoke(t293111, NM(276), SITE(198684), t293112, uint32_t(2)); }); });
} }
(void)({ const Value t293115 = get(p_119848, NM(7), SITE(198685)); ({ const Value t293116[] = {add(element(b_119849, 1.0), Value(0.3)), Value(0.0)}; invoke(t293115, NM(276), SITE(198686), t293116, uint32_t(2)); }); });
(void)({ const Value t293117 = get(p_119848, NM(7), SITE(198687)); invoke(t293117, NM(277), SITE(198688), nullptr, uint32_t(0)); });
(void)({ const Value t293118 = TX(17476); set(get(p_119848, NM(7), SITE(198689)), NM(27), t293118, SITE(198690)); t293118; });
(void)({ const Value t293119 = get(p_119848, NM(7), SITE(198691)); invoke(t293119, NM(204), SITE(198692), nullptr, uint32_t(0)); });
if (less(element(b_119849, 1.0), Value(9.0), 1)) {
(void)({ const Value t293120[] = {p_119848, Value(9.1), Value(0.0), Value(5.4), R6_119850}; call(G.tree5_6457, undefined, t293120, uint32_t(5)); });
}
if (less(element(b_119849, 0.0), Value((-7.5)), 0)) {
(void)({ const Value t293121[] = {p_119848, Value((-8.2)), Value(0.0), Value(6.0), R6_119850}; call(G.tree5_6457, undefined, t293121, uint32_t(5)); });
}
double A3_119851 = (-6.1); double B14_119852 = 7.3; double E2_119853 = 3.55;
(void)({ const Value t293122[] = {p_119848, Value(A3_119851), Value(G.FLOOR4_6470), Value((B14_119852 - A3_119851)), Value((E2_119853 - G.FLOOR4_6470)), Value(0.22), TX(17477), R6_119850, Value(0.3)}; call(G.planks2_6453, undefined, t293122, uint32_t(9)); });
(void)({ const Value t293123 = p_119848; ({ const Value t293124[] = {Value(A3_119851), Value(G.FLOOR4_6470), Value((B14_119852 - A3_119851)), Value(0.42), TX(17478), Value(0.0)}; invoke(t293123, NM(61), SITE(198693), t293124, uint32_t(6)); }); });
{ double a2_119856 = A3_119851;
for (; (a2_119856 < B14_119852); (void)(a2_119856 = ({ double t293125 = a2_119856; (t293125 + (0.4 + (0.2 * num(call(R6_119850, undefined, nullptr, uint32_t(0)))))); }))) {
(void)({ const Value t293127 = p_119848; ({ const Value t293128[] = {listed({listed({Value(a2_119856), Value(({ double t293129 = G.FLOOR4_6470; (t293129 + (less(call(R6_119850, undefined, nullptr, uint32_t(0)), Value(0.5), 0) ? 0.0 : 0.2)); }))}), listed({Value(a2_119856), Value(({ double t293130 = G.FLOOR4_6470; (t293130 + (less(call(R6_119850, undefined, nullptr, uint32_t(0)), Value(0.5), 0) ? 0.2 : 0.42)); }))})}), TX(17479), Value(0.016)}; invoke(t293127, NM(117), SITE(198694), t293128, uint32_t(3)); }); });
} }
(void)({ const Value t293131 = p_119848; ({ const Value t293132[] = {listed({listed({Value(A3_119851), Value((G.FLOOR4_6470 + 0.2))}), listed({Value(B14_119852), Value((G.FLOOR4_6470 + 0.2))})}), TX(17480), Value(0.014)}; invoke(t293131, NM(117), SITE(198695), t293132, uint32_t(3)); }); });
(void)({ const Value t293133 = p_119848; ({ const Value t293134[] = {listed({listed({Value((A3_119851 - 0.4)), Value((E2_119853 - 0.12))}), listed({Value((B14_119852 + 0.4)), Value((E2_119853 - 0.12))}), listed({Value((B14_119852 - 0.1)), Value(6.1)}), listed({Value((A3_119851 + 0.1)), Value(6.1)})}), TX(17481)}; invoke(t293133, NM(124), SITE(198696), t293134, uint32_t(2)); }); });
{ double y_119857 = E2_119853; double i_119858 = 0.0;
for (; (y_119857 < 6.05); (void)(y_119857 = (y_119857 + 0.24)), (i_119858 = (i_119858 + 1.0))) {
{
double q2_119859 = (((y_119857 - E2_119853) / 2.6) * 0.45);
(void)({ const Value t293136 = p_119848; ({ const Value t293137[] = {listed({listed({Value(((A3_119851 - 0.4) + q2_119859)), Value(y_119857)}), listed({Value(((B14_119852 + 0.4) - q2_119859)), Value(y_119857)})}), TX(17482), Value(0.02)}; invoke(t293136, NM(117), SITE(198697), t293137, uint32_t(3)); }); });
{ double a2_119860 = (((A3_119851 - 0.3) + q2_119859) + (double(i32(i_119858) & i32(1.0)) * 0.13));
for (; (a2_119860 < ((B14_119852 + 0.3) - q2_119859)); (void)(a2_119860 = (a2_119860 + 0.26))) {
if ((({ double t293139 = a2_119860; (t293139 > (num(element(b_119849, 0.0)) - 0.3)); }) && ({ double t293140 = a2_119860; less(Value(t293140), add(element(b_119849, 1.0), Value(0.3)), 0); }))) {
{
(void)({ const Value t293141 = p_119848; ({ const Value t293142[] = {listed({listed({Value(a2_119860), Value(y_119857)}), listed({Value(a2_119860), Value((y_119857 + 0.22))})}), TX(17483), Value(0.012)}; invoke(t293141, NM(117), SITE(198698), t293142, uint32_t(3)); }); });
if (less(call(R6_119850, undefined, nullptr, uint32_t(0)), Value(0.12), 0)) {
(void)({ const Value t293143 = p_119848; ({ const Value t293144[] = {Value((a2_119860 + 0.02)), Value((y_119857 + 0.02)), Value(0.22), Value(0.2), (less(call(R6_119850, undefined, nullptr, uint32_t(0)), Value(0.5), 0) ? TX(17484) : TX(17485)), Value(0.0)}; invoke(t293143, NM(61), SITE(198699), t293144, uint32_t(6)); }); });
}
}
}
} }
}
} }
(void)({ const Value t293145 = p_119848; ({ const Value t293146[] = {Value((A3_119851 - 0.45)), Value((E2_119853 - 0.2)), Value(((B14_119852 - A3_119851) + 0.9)), Value(0.1), TX(5771)}; invoke(t293145, NM(61), SITE(198700), t293146, uint32_t(5)); }); });
(void)({ const Value t293147 = p_119848; ({ const Value t293148[] = {listed({listed({Value((B14_119852 + 0.1)), Value((E2_119853 - 0.16))}), listed({Value((B14_119852 + 0.1)), Value(0.3)})}), TX(5771), Value(0.09)}; invoke(t293147, NM(496), SITE(198701), t293148, uint32_t(3)); }); });
if (less(element(b_119849, 1.0), Value(8.0), 1)) {
{
(void)({ const Value t293149 = p_119848; ({ const Value t293150[] = {Value((B14_119852 - 0.1)), Value((-0.3)), Value(0.75), Value(0.95), TX(17486), Value(1.0), Value(0.06)}; invoke(t293149, NM(61), SITE(198702), t293150, uint32_t(7)); }); });
for (Walk t293151(listed({Value(0.0), Value(0.32), Value(0.56)})); t293151.next();) { Value y_119861 = t293151.now();
(void)({ const Value t293152 = p_119848; ({ const Value t293153[] = {listed({listed({Value((B14_119852 - 0.1)), y_119861}), listed({Value((B14_119852 + 0.65)), y_119861})}), TX(17487), Value(0.03)}; invoke(t293152, NM(117), SITE(198703), t293153, uint32_t(3)); }); });
}
}
}
(void)({ const Value t293154 = p_119848; ({ const Value t293155[] = {Value(G.D0_6467), Value(G.FLOOR4_6470), Value(({ double t293156 = G.D1_6468; (t293156 - G.D0_6467); })), Value(({ double t293157 = G.DH2_6469; (t293157 - G.FLOOR4_6470); })), TX(12279), Value(0.0)}; invoke(t293154, NM(61), SITE(198704), t293155, uint32_t(6)); }); });
(void)({ const Value t293158[] = {p_119848, Value(G.D0_6467), Value(0.3), Value(({ double t293159 = G.D1_6468; (t293159 - G.D0_6467); })), Value((G.DH2_6469 - 0.3)), Value(0.19), TX(17488), R6_119850, Value(0.26)}; call(G.planks2_6453, undefined, t293158, uint32_t(9)); });
(void)({ const Value t293160 = p_119848; ({ const Value t293161[] = {Value(G.D0_6467), Value(G.FLOOR4_6470), Value(({ double t293162 = G.D1_6468; (t293162 - G.D0_6467); })), Value(0.48), ({ const Value t293163 = p_119848; ({ const Value t293164[] = {Value(0.0), Value(0.32), Value(0.0), Value(G.FLOOR4_6470), listed({Value(0.0), TX(17489)}), listed({Value(1.0), TX(17490)})}; invoke(t293163, NM(127), SITE(198705), t293164, uint32_t(6)); }); }), Value(0.0)}; invoke(t293160, NM(61), SITE(198706), t293161, uint32_t(6)); }); });
{ double i_119862 = 0.0;
for (; (i_119862 < 190.0); (i_119862 = (i_119862 + 1.0))) {
{
Value a2_119863 = ({ const Value t293166[] = {Value(G.D0_6467), Value(G.D1_6468), call(R6_119850, undefined, nullptr, uint32_t(0))}; call(G.mix31_6440, undefined, t293166, uint32_t(3)); }); double y_119864 = ({ double t293167 = G.FLOOR4_6470; (t293167 + (num(call(R6_119850, undefined, nullptr, uint32_t(0))) * 0.44)); }); double d_119865 = ((num(call(R6_119850, undefined, nullptr, uint32_t(0))) - 0.5) * 0.5);
(void)({ const Value t293168 = p_119848; ({ const Value t293169[] = {listed({listed({a2_119863, Value(y_119864)}), listed({add(a2_119863, Value((0.13 * std::cos(d_119865)))), Value((y_119864 + (0.03 * std::sin((d_119865 * 5.0)))))})}), ({ Value t293170 = listed({TX(17491), TX(17492), TX(17493)}); element(t293170, double(i32((num(call(R6_119850, undefined, nullptr, uint32_t(0))) * 3.0)) | i32(0.0))); }), Value(0.009)}; invoke(t293168, NM(117), SITE(198707), t293169, uint32_t(3)); }); });
}
} }
(void)({ const Value t293171 = p_119848; ({ const Value t293172[] = {Value(G.D0_6467), Value(1.86), Value(({ double t293173 = G.D1_6468; (t293173 - G.D0_6467); })), Value(0.13), TX(17494)}; invoke(t293171, NM(61), SITE(198708), t293172, uint32_t(5)); }); });
for (Walk t293174(listed({Value((-1.5)), Value(1.2)})); t293174.next();) { Value a2_119866 = t293174.now();
{
(void)({ const Value t293175 = p_119848; ({ const Value t293176[] = {a2_119866, Value(0.3), Value(0.15), Value(2.6), TX(17495)}; invoke(t293175, NM(61), SITE(198709), t293176, uint32_t(5)); }); });
(void)({ const Value t293177 = p_119848; ({ const Value t293178[] = {listed({listed({add(a2_119866, Value(0.15)), Value(1.9)}), listed({add(a2_119866, Value(0.6)), Value(2.6)})}), TX(17495), Value(0.1)}; invoke(t293177, NM(117), SITE(198710), t293178, uint32_t(3)); }); });
}
}
(void)({ const Value t293179 = p_119848; ({ const Value t293180[] = {Value((-2.45)), Value(1.99), Value(0.8), Value(0.05), TX(17496)}; invoke(t293179, NM(61), SITE(198711), t293180, uint32_t(5)); }); });
if (truthy(G.tins_2476)) { (void)({ const Value t293181 = p_119848; ({ const Value t293182[] = {Value((-2.4)), Value(2.04), Value(function(w22340, "", 1, {}, 2))}; invoke(t293181, NM(638), SITE(198712), t293182, uint32_t(3)); }); });
 }
(void)({ const Value t293183 = p_119848; ({ const Value t293184[] = {listed({listed({Value((-0.72)), Value(1.96)}), listed({Value((-0.72)), Value(1.25)})}), TX(17497), Value(0.035)}; invoke(t293183, NM(117), SITE(198713), t293184, uint32_t(3)); }); });
for (Walk t293185(listed({Value((-0.09)), Value((-0.03)), Value(0.03), Value(0.09)})); t293185.next();) { Value d_119868 = t293185.now();
(void)({ const Value t293186 = p_119848; ({ const Value t293187[] = {listed({listed({Value(((-0.72) + (num(d_119868) * 0.7))), Value(1.27)}), listed({add(Value((-0.72)), d_119868), Value(0.98)})}), TX(12100), Value(0.014)}; invoke(t293186, NM(117), SITE(198714), t293187, uint32_t(3)); }); });
}
(void)({ const Value t293188 = p_119848; ({ const Value t293189[] = {listed({listed({Value((-0.81)), Value(1.26)}), listed({Value((-0.63)), Value(1.26)})}), TX(12100), Value(0.022)}; invoke(t293188, NM(117), SITE(198715), t293189, uint32_t(3)); }); });
(void)({ const Value t293190 = p_119848; ({ const Value t293191[] = {Value(0.62), Value(2.28), Value(0.17), Value(0.0), G.TAU83_6437, TX(17498), Value(0.06)}; invoke(t293190, NM(275), SITE(198716), t293191, uint32_t(7)); }); });
(void)({ const Value t293192 = p_119848; ({ const Value t293193[] = {Value(0.62), Value(2.28), Value(0.17), Value(0.0), G.TAU83_6437, TX(12279), Value(0.03)}; invoke(t293192, NM(275), SITE(198717), t293193, uint32_t(7)); }); });
(void)({ const Value t293194 = p_119848; ({ const Value t293195[] = {Value(2.35), Value(2.22), Value(function(w22341, "", 1, {}, 2))}; invoke(t293194, NM(638), SITE(198718), t293195, uint32_t(3)); }); });

(void)f22342(2.72, 0.2, p_119848, R6_119850);
(void)f22342(2.82, 0.66, p_119848, R6_119850);
(void)f22342(1.95, 0.22, p_119848, R6_119850);
(void)({ const Value t293196 = p_119848; ({ const Value t293197[] = {Value((G.D0_6467 - 3.3)), Value((G.DH2_6469 + 0.1)), Value((({ double t293198 = G.D1_6468; (t293198 - G.D0_6467); }) + 6.6)), Value(0.09), TX(6765)}; invoke(t293196, NM(61), SITE(198719), t293197, uint32_t(5)); }); });
for (Walk t293199(listed({listed({Value((G.D0_6467 - 3.25)), Value(3.15)}), listed({Value((G.D1_6468 + 0.1)), Value(3.15)})})); t293199.next();) { const Value t293200 = listOf(t293199.now()); Value a2_119876 = element(t293200, 0.0); Value w_119877 = element(t293200, 1.0);
{
(void)({ const Value t293201[] = {p_119848, a2_119876, Value((G.FLOOR4_6470 + 0.08)), w_119877, Value((G.DH2_6469 - 0.02)), Value(0.24), TX(17499), R6_119850, Value(0.25)}; call(G.planks2_6453, undefined, t293201, uint32_t(9)); });
for (Walk t293202(listed({listed({Value(0.06), Value(0.16), Value((num(w_119877) - 0.06)), Value(1.42)}), listed({Value(0.06), Value(1.5), Value((num(w_119877) - 0.06)), Value(2.76)})})); t293202.next();) { const Value t293203 = listOf(t293202.now()); Value c2_119878 = element(t293203, 0.0); Value d_119879 = element(t293203, 1.0); Value e_119880 = element(t293203, 2.0); Value f3_119881 = element(t293203, 3.0);
(void)({ const Value t293204 = p_119848; ({ const Value t293205[] = {listed({listed({add(a2_119876, c2_119878), d_119879}), listed({add(a2_119876, e_119880), f3_119881})}), TX(17500), Value(0.11)}; invoke(t293204, NM(117), SITE(198720), t293205, uint32_t(3)); }); });
}
for (Walk t293206(listed({Value(0.02), Value(1.46), Value(2.78)})); t293206.next();) { Value y_119882 = t293206.now();
(void)({ const Value t293207 = p_119848; ({ const Value t293208[] = {a2_119876, Value((num(y_119882) - 0.05)), w_119877, Value(0.13), TX(17500), TX(17501), Value(0.0), Value(0.01)}; invoke(t293207, NM(61), SITE(198721), t293208, uint32_t(8)); }); });
}
for (Walk t293209(listed({Value(0.5), Value((num(w_119877) - 0.5))})); t293209.next();) { Value q2_119883 = t293209.now();
{
(void)({ const Value t293210 = p_119848; ({ const Value t293211[] = {Value((num(add(a2_119876, q2_119883)) - 0.03)), Value((G.DH2_6469 - 0.08)), Value(0.06), Value(0.24), TX(4291)}; invoke(t293210, NM(61), SITE(198722), t293211, uint32_t(5)); }); });
(void)({ const Value t293212 = p_119848; ({ const Value t293213[] = {add(a2_119876, q2_119883), Value((G.DH2_6469 + 0.16)), Value(0.07), TX(1843)}; invoke(t293212, NM(171), SITE(198723), t293213, uint32_t(4)); }); });
}
}
}
}
for (Walk t293214(listed({Value((G.D0_6467 - 0.1)), Value((G.D1_6468 - 0.04))})); t293214.next();) { Value a2_119884 = t293214.now();
(void)({ const Value t293215 = p_119848; ({ const Value t293216[] = {a2_119884, Value(G.FLOOR4_6470), Value(0.14), Value((G.DH2_6469 + 0.16)), TX(17502)}; invoke(t293215, NM(61), SITE(198724), t293216, uint32_t(5)); }); });
}
(void)({ const Value t293217 = p_119848; ({ const Value t293218[] = {Value((G.D0_6467 - 0.1)), Value((G.DH2_6469 - 0.02)), Value((({ double t293219 = G.D1_6468; (t293219 - G.D0_6467); }) + 0.2)), Value(0.14), TX(17502)}; invoke(t293217, NM(61), SITE(198725), t293218, uint32_t(5)); }); });
(void)({ const Value t293220[] = {p_119848, b_119849, Value(G.FLOOR4_6470), TX(17503), TX(17504), R6_119850, Value(20.0)}; call(G.wet6_6455, undefined, t293220, uint32_t(7)); });
for (Walk t293221(listed({Value((-0.62)), Value((-1.35)), Value((-2.3))})); t293221.next();) { Value y_119885 = t293221.now();
(void)({ const Value t293222 = p_119848; ({ const Value t293223[] = {({ const Value t293224 = global(NM(122), SITE(198726)); ({ const Value t293225[] = {made(SHAPE(6), {Value(24.0)}), Value(function(w22343, "", 2, {b_119849, y_119885}, 2))}; invoke(t293224, NM(123), SITE(198727), t293225, uint32_t(2)); }); }), TX(17505), Value(0.1)}; invoke(t293222, NM(117), SITE(198728), t293223, uint32_t(3)); }); });
}
(void)({ const Value t293226[] = {p_119848, listed({listed({Value((-1.3)), Value((-0.85)), Value(0.72)}), listed({Value(2.3), Value((-1.25)), Value(1.05)}), listed({Value((-5.0)), Value((-0.8)), Value(0.8)}), listed({Value(6.4), Value((-0.75)), Value(0.9)})})}; call(G.pools4_6456, undefined, t293226, uint32_t(2)); });
if (less(element(b_119849, 1.0), Value(9.0), 1)) {
{
(void)({ const Value t293227 = p_119848; ({ const Value t293228[] = {Value(8.75), Value((-0.35)), Value(function(w22344, "", 1, {}, 2))}; invoke(t293227, NM(638), SITE(198729), t293228, uint32_t(3)); }); });
}
}
if (less(element(b_119849, 0.0), Value((-7.0)), 0)) {
{
for (Walk t293229(listed({Value(0.35), Value(0.75), Value(1.1)})); t293229.next();) { Value y_119889 = t293229.now();
(void)({ const Value t293230 = p_119848; ({ const Value t293231[] = {Value((-10.6)), y_119889, Value(4.1), Value(0.08), TX(17506)}; invoke(t293230, NM(61), SITE(198730), t293231, uint32_t(5)); }); });
}
for (Walk t293232(listed({Value((-10.2)), Value((-8.6)), Value((-6.7))})); t293232.next();) { Value a2_119890 = t293232.now();
(void)({ const Value t293233 = p_119848; ({ const Value t293234[] = {a2_119890, Value((-0.2)), Value(0.12), Value(1.5), TX(17506)}; invoke(t293233, NM(61), SITE(198731), t293234, uint32_t(5)); }); });
}
}
}
return undefined;
}
// function 186636
Value w22400(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_120128 = c.fn->held_()[0]; const Value p_120127 = c.fn->held_()[1];  Value s2_120131 = c[0]; Value n3_120132 = c[1]; 
Value o_120133 = ({ const Value t293898 = G.bank6_6488; ({ const Value t293899[] = {c2_120128, n3_120132}; invoke(t293898, NM(626), SITE(199138), t293899, uint32_t(2)); }); }); Value q2_120134 = ({ const Value t293900 = listed({Value(255.0), Value(236.0), Value(190.0)}); ({ const Value t293901[] = {Value(function(w22401, "", 2, {o_120133}, 2))}; invoke(t293900, NM(16), SITE(199139), t293901, uint32_t(1)); }); });
(void)({ const Value t293902 = p_120127; ({ const Value t293903[] = {s2_120131, Value(((-1.32) + (num(n3_120132) * 0.88))), Value(2.98), Value(0.72), glue({TX(470), q2_120134, TX(22)})}; invoke(t293902, NM(174), SITE(199140), t293903, uint32_t(5)); }); });
if (less(o_120133, Value(0.01), 1)) {
(void)({ const Value t293904 = p_120127; ({ const Value t293905[] = {Value(((-1.32) + (num(n3_120132) * 0.88))), Value(3.22), Value(0.8), listed({Value(255.0), Value(214.0), Value(140.0)}), Value((0.34 * num(o_120133)))}; invoke(t293904, NM(470), SITE(199141), t293905, uint32_t(5)); }); });
}
return undefined;
}
// quiet 186861
Value w22431(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ Value t294123; t294123 = ({ const Value t294124 = get(get(self, NM(3876), SITE(199331)), NM(1122), SITE(199332)); if (t294124.none()) goto L294122; invoke(t294124, NM(4435), SITE(199333), nullptr, uint32_t(0)); }); L294122: t294123; });
if (truthy(get(self, NM(2149), SITE(199334)))) {
{
(void)({ const Value t294125 = null; set(self, NM(2149), t294125, SITE(199335)); t294125; });
(void)({ Value t294127; t294127 = ({ const Value t294128 = get(get(self, NM(3876), SITE(199336)), NM(1148), SITE(199337)); if (t294128.none()) goto L294126; invoke(t294128, NM(1064), SITE(199338), nullptr, uint32_t(0)); }); L294126: t294127; });
}
}
return undefined;
}
// slipsOf 187637
Value w22527(const Call& c) { Globals& G = *now_; (void)c;     Value moves_120697 = c[0]; 
Value l_120698 = ({ const Value t295355 = moves_120697; ({ const Value t295356[] = {Value(function(w22528, "", 1, {}, 2))}; invoke(t295355, NM(70), SITE(200392), t295356, uint32_t(1)); }); });
if (({ Value t295357 = lengthOf(l_120698, SITE(200393)); less(t295357, Value(G.MOST25_6534), 2); })) {
return l_120698;
}
Value o_120699 = ({ const Value t295359 = ({ Arr* t295358 = array(1); spread(t295358, l_120698); Value{t295358}; }); ({ const Value t295360[] = {Value(function(w22529, "", 2, {}, 2))}; invoke(t295359, NM(78), SITE(200394), t295360, uint32_t(1)); }); }); Value keep4_120700 = ({ const Value t295361[] = {({ const Value t295364 = ({ const Value t295362 = o_120699; ({ const Value t295363[] = {Value(function(w22530, "", 1, {}, 2))}; invoke(t295362, NM(70), SITE(200395), t295363, uint32_t(1)); }); }); ({ const Value t295365[] = {Value(0.0), Value((G.MOST25_6534 - 1.0))}; invoke(t295364, NM(74), SITE(200396), t295365, uint32_t(2)); }); })}; construct(global(NM(306), SITE(200397)), t295361, uint32_t(1)); }); Value rest5_120701 = ({ const Value t295368 = ({ const Value t295366 = l_120698; ({ const Value t295367[] = {Value(function(w22531, "", 1, {keep4_120700}, 2))}; invoke(t295366, NM(70), SITE(200398), t295367, uint32_t(1)); }); }); ({ const Value t295369[] = {Value(function(w22532, "", 2, {}, 2)), Value(0.0)}; invoke(t295368, NM(132), SITE(200399), t295369, uint32_t(2)); }); });
return ({ Arr* t295370 = array(2); spread(t295370, ({ const Value t295371 = l_120698; ({ const Value t295372[] = {Value(function(w22533, "", 1, {keep4_120700}, 2))}; invoke(t295371, NM(70), SITE(200400), t295372, uint32_t(1)); }); })); spread(t295370, (truthy(rest5_120701) ? listed({listed({TX(3051), rest5_120701})}) : Value(array()))); Value{t295370}; });
}
// function 187640
Value w22530(const Call& c) { (void)c;     Value q2_120705 = c[0]; 
return Value(!equal(element(q2_120705, 0.0), TX(3051)));
}
// constructor 187881
Value w22554(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;  const Value HOMECLASS = c.fn; (void)HOMECLASS; Value app_120777 = c[0]; 
(void)({ const Value t295587[] = {app_120777, TX(17753), listed({TX(1143), TX(1409), TX(1124), TX(4714), TX(4709)})}; superCall(self, c.fn, t295587, uint32_t(3), fresh); });
return self;
}
// held 188080
Value w22587(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_120885 = c[0]; Value a2_120886 = c[1]; Value t295942 = c[2]; if (t295942.undef()) t295942 = Value(0.0); Value off3_120887 = t295942; 
if (!equal(Value(kindOf(get(a2_120886, NM(737), SITE(200855)))), TX(1963))) {
return undefined;
}
{ Box* i_120888 = box(Value(0.0));
for (bool t295943 = false;; t295943 = true) { if (t295943) { i_120888 = box(i_120888->v); (i_120888->v = Value((num(i_120888->v) + 1.0)));
 } if (!({ Value t295944 = i_120888->v; less(t295944, get(a2_120886, NM(737), SITE(200856)), 0); })) break;
(void)({ const Value t295945 = p_120885; ({ const Value t295946[] = {({ Value t295948 = add(get(a2_120886, NM(7), SITE(200857)), off3_120887); add(t295948, Value((({ Value t295947 = i_120888->v; (num(t295947) - ((num(get(a2_120886, NM(737), SITE(200858))) - 1.0) / 2.0)); }) * 0.007))); }), add(get(a2_120886, NM(8), SITE(200859)), Value(0.006)), Value(function(w22588, "", 1, {Value(reinterpret_cast<uint64_t>(i_120888), 0), self}, 2)), Value((({ Value t295949 = i_120888->v; (num(t295949) - ((num(get(a2_120886, NM(737), SITE(200860))) - 1.0) / 2.0)); }) * 0.11))}; invoke(t295945, NM(638), SITE(200861), t295946, uint32_t(4)); }); });
} }
return undefined;
}
// function 188266
Value w22610(const Call& c) { Globals& G = *now_; (void)c;   const Value W9_120955 = c.fn->held_()[0]; const Value b_120953 = c.fn->held_()[1];  Value p_120977 = c[0]; 
for (Walk t296170(listed({listed({Value((-5.4)), Value(3.4), Value(2.3), Value(1.7)}), listed({Value(2.2), Value(4.0), Value(2.6), Value(1.8)})})); t296170.next();) { const Value t296171 = listOf(t296170.now()); Value a2_120978 = element(t296171, 0.0); Value W0_120979 = element(t296171, 1.0); Value H0_120980 = element(t296171, 2.0); Value r4_120981 = element(t296171, 3.0);
{
Value m3_120982 = add(a2_120978, Value((num(W0_120979) / 2.0)));
(void)({ const Value t296172 = p_120977; ({ const Value t296173[] = {listed({listed({Value((num(a2_120978) - 0.3)), Value((num(H0_120980) - 0.08))}), listed({m3_120982, add(add(H0_120980, r4_120981), Value(0.08))}), listed({add(add(a2_120978, W0_120979), Value(0.3)), Value((num(H0_120980) - 0.08))}), listed({add(add(a2_120978, W0_120979), Value(0.1)), Value((num(H0_120980) - 0.05))}), listed({m3_120982, Value((num(add(H0_120980, r4_120981)) - 0.5))}), listed({Value((num(a2_120978) - 0.1)), Value((num(H0_120980) - 0.05))})}), W9_120955, Value(0.0)}; invoke(t296172, NM(124), SITE(200991), t296173, uint32_t(3)); }); });
(void)({ const Value t296174 = p_120977; ({ const Value t296175[] = {Value((num(add(a2_120978, Value((num(W0_120979) * 0.68)))) - 0.04)), Value((num(add(H0_120980, Value((num(r4_120981) * 1.1)))) - 0.02)), Value(0.42), Value(0.12), W9_120955, Value(0.0), Value(0.05)}; invoke(t296174, NM(61), SITE(200992), t296175, uint32_t(7)); }); });
}
}
(void)({ const Value t296176 = get(p_120977, NM(7), SITE(200993)); invoke(t296176, NM(119), SITE(200994), nullptr, uint32_t(0)); });
(void)({ const Value t296177 = get(p_120977, NM(7), SITE(200995)); ({ const Value t296178[] = {element(b_120953, 0.0), Value((-4.0))}; invoke(t296177, NM(326), SITE(200996), t296178, uint32_t(2)); }); });
{ Value a2_120983 = element(b_120953, 0.0);
for (; ({ Value t296180 = a2_120983; less(t296180, element(b_120953, 1.0), 2); }); (void)(a2_120983 = add(a2_120983, Value(0.15)))) {
(void)({ const Value t296181 = get(p_120977, NM(7), SITE(200997)); ({ const Value t296182[] = {a2_120983, Value(({ double t296183 = (0.2 + (0.05 * std::sin((num(a2_120983) * 1.7)))); (t296183 + (0.03 * std::sin((num(a2_120983) * 4.1)))); }))}; invoke(t296181, NM(276), SITE(200998), t296182, uint32_t(2)); }); });
} }
(void)({ const Value t296184 = get(p_120977, NM(7), SITE(200999)); ({ const Value t296185[] = {element(b_120953, 1.0), Value((-4.0))}; invoke(t296184, NM(276), SITE(201000), t296185, uint32_t(2)); }); });
(void)({ const Value t296186 = get(p_120977, NM(7), SITE(201001)); invoke(t296186, NM(277), SITE(201002), nullptr, uint32_t(0)); });
(void)({ Value t296190 = get(p_120977, NM(7), SITE(201004)); ({ const Value t296189 = ({ const Value t296187 = p_120977; ({ const Value t296188[] = {Value(0.0), Value(0.2), Value(0.0), Value((-1.5)), listed({Value(0.0), TX(17825)}), listed({Value(1.0), TX(17826)})}; invoke(t296187, NM(127), SITE(201003), t296188, uint32_t(6)); }); }); set(t296190, NM(27), t296189, SITE(201005)); t296189; }); });
(void)({ const Value t296191 = get(p_120977, NM(7), SITE(201006)); invoke(t296191, NM(204), SITE(201007), nullptr, uint32_t(0)); });
{ double i_120984 = 0.0;
for (; (i_120984 < 26.0); (i_120984 = (i_120984 + 1.0))) {
(void)({ const Value t296193 = p_120977; ({ const Value t296194[] = {({ const Value t296195[] = {element(b_120953, 0.0), element(b_120953, 1.0), ({ const Value t296196[] = {Value(41.0), Value(i_120984)}; call(G.hash_268, undefined, t296196, uint32_t(2)); })}; call(G.mix36_6547, undefined, t296195, uint32_t(3)); }), Value(((-0.1) - (1.2 * num(({ const Value t296197[] = {Value(42.0), Value(i_120984)}; call(G.hash_268, undefined, t296197, uint32_t(2)); }))))), Value((0.25 + (0.3 * num(({ const Value t296198[] = {Value(43.0), Value(i_120984)}; call(G.hash_268, undefined, t296198, uint32_t(2)); }))))), Value(0.025), TX(17827), Value(0.0)}; invoke(t296193, NM(472), SITE(201008), t296194, uint32_t(6)); }); });
} }
{ Value a2_120985 = element(b_120953, 0.0);
for (; ({ Value t296200 = a2_120985; less(t296200, element(b_120953, 1.0), 0); }); (void)(a2_120985 = add(a2_120985, Value(0.16)))) {
if (((std::fabs(num(add(a2_120985, Value(1.55)))) > 0.16) && (std::fabs((num(a2_120985) - 1.55)) > 0.12))) {
(void)({ const Value t296201 = p_120977; ({ const Value t296202[] = {a2_120985, Value(({ double t296204 = (1.14 + (0.06 * std::sin((num(a2_120985) * 3.0)))); (t296204 + (0.03 * num(({ const Value t296203[] = {Value(44.0), Value(Jround((num(a2_120985) * 9.0)))}; call(G.hash_268, undefined, t296203, uint32_t(2)); })))); })), Value(0.11), W9_120955, Value(0.0)}; invoke(t296201, NM(171), SITE(201009), t296202, uint32_t(5)); }); });
}
} }
{ double a2_120986 = std::ceil(num(element(b_120953, 0.0)));
for (; ({ double t296206 = a2_120986; less(Value(t296206), element(b_120953, 1.0), 0); }); (void)(a2_120986 = (a2_120986 + 1.5))) {
(void)({ const Value t296207 = p_120977; ({ const Value t296208[] = {Value((a2_120986 - 0.02)), Value(1.04), Value(0.14), Value(0.08), W9_120955, Value(0.0), Value(0.04)}; invoke(t296207, NM(61), SITE(201010), t296208, uint32_t(7)); }); });
} }
for (Walk t296209(listed({Value(0.42), Value(0.92)})); t296209.next();) { Value y_120987 = t296209.now();
(void)({ const Value t296210 = p_120977; ({ const Value t296211[] = {listed({listed({element(b_120953, 0.0), y_120987}), listed({element(b_120953, 1.0), y_120987})}), W9_120955, Value(0.045)}; invoke(t296210, NM(117), SITE(201011), t296211, uint32_t(3)); }); });
}
(void)({ const Value t296212 = p_120977; ({ const Value t296213[] = {Value((-1.8)), Value(0.1), Value(0.5), Value(0.16), W9_120955, Value(0.0), Value(0.07)}; invoke(t296212, NM(61), SITE(201012), t296213, uint32_t(7)); }); });
(void)({ const Value t296214 = p_120977; ({ const Value t296215[] = {Value(1.42), Value(0.12), Value(0.27), Value(0.1), W9_120955, Value(0.0), Value(0.05)}; invoke(t296214, NM(61), SITE(201013), t296215, uint32_t(7)); }); });
(void)({ const Value t296216 = p_120977; ({ const Value t296217[] = {TX(17828), W9_120955, Value(0.0)}; invoke(t296216, NM(473), SITE(201014), t296217, uint32_t(3)); }); });
return undefined;
}
// function 188524
Value w22645(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_121182 = c.fn->held_()[0];  Value p2_121183 = c[0]; 
return ({ const Value t296536[] = {p2_121183, made(SHAPE(1035), {c2_121182})}; call(G.mug_2465, undefined, t296536, uint32_t(2)); });
}
// block7 188529
Value w22647(const Call& c) { Globals& G = *now_; (void)c;     Value p_121189 = c[0]; Value a2_121190 = c[1]; Value w_121191 = c[2]; Value h4_121192 = c[3]; Value c2_121193 = c[4]; Value t296550 = c[5]; if (t296550.undef()) t296550 = TX(949); Value line10_121194 = t296550; Value t296551 = c[6]; if (t296551.undef()) t296551 = Value(0.2); Value bh_121195 = t296551; Value t296552 = c[7]; if (t296552.undef()) t296552 = Value(0.42); Value bw_121196 = t296552; 
(void)({ const Value t296553 = p_121189; ({ const Value t296554[] = {a2_121190, Value(0.0), w_121191, h4_121192, c2_121193, Value(0.0)}; invoke(t296553, NM(61), SITE(201223), t296554, uint32_t(6)); }); });
{ double r4_121197 = 0.0;
for (; less(Value((r4_121197 * num(bh_121195))), h4_121192, 0); (r4_121197 = (r4_121197 + 1.0))) {
{
(void)({ const Value t296556 = p_121189; ({ const Value t296557[] = {listed({listed({a2_121190, Value((r4_121197 * num(bh_121195)))}), listed({add(a2_121190, w_121191), Value((r4_121197 * num(bh_121195)))})}), line10_121194, Value(0.008)}; invoke(t296556, NM(117), SITE(201224), t296557, uint32_t(3)); }); });
{ double q2_121198 = 0.0;
for (; less(Value((q2_121198 * num(bw_121196))), w_121191, 0); (q2_121198 = (q2_121198 + 1.0))) {
{
Value x_121199 = ({ Value t296559 = add(a2_121190, Value((q2_121198 * num(bw_121196)))); add(t296559, Value((truthy(double(i32(r4_121197) & i32(1.0))) ? (num(bw_121196) / 2.0) : 0.0))); });
if (less(x_121199, add(a2_121190, w_121191), 0)) {
(void)({ const Value t296560 = p_121189; ({ const Value t296561[] = {listed({listed({x_121199, Value((r4_121197 * num(bh_121195)))}), listed({x_121199, Value(Jmin(num(h4_121192), num(add(Value((r4_121197 * num(bh_121195))), bh_121195))))})}), line10_121194, Value(0.008)}; invoke(t296560, NM(117), SITE(201225), t296561, uint32_t(3)); }); });
}
if (less(({ const Value t296562[] = {Value(r4_121197), Value(q2_121198), Value(7.0)}; call(G.hash_268, undefined, t296562, uint32_t(3)); }), Value(0.3), 0)) {
(void)({ const Value t296563 = p_121189; ({ const Value t296564[] = {x_121199, Value((r4_121197 * num(bh_121195))), Value(Jmin(num(bw_121196), (num(add(a2_121190, w_121191)) - num(x_121199)))), Value(Jmin(num(bh_121195), (num(h4_121192) - (r4_121197 * num(bh_121195))))), (less(({ const Value t296565[] = {Value(r4_121197), Value(q2_121198), Value(8.0)}; call(G.hash_268, undefined, t296565, uint32_t(3)); }), Value(0.5), 0) ? TX(17839) : TX(4326)), Value(0.0)}; invoke(t296563, NM(61), SITE(201226), t296564, uint32_t(6)); }); });
}
}
} }
}
} }
return undefined;
}
// function 188890
Value w22692(const Call& c) { (void)c;      
return Value(0.0);
}
// heardrival 188901
Value w22695(const Call& c) { (void)c;     Value q2_121370 = c[0]; 
return made(SHAPE(3096), {TX(1112), Value(9.4), Value(8.0), listed({TX(3638), Value(8.4), Value(18.4)}), listed({Value(208.0), Value(200.0), Value(204.0)}), listed({listed({Value(3.0), Value(1.5), Value(3.0), Value(2.0), listed({Value(255.0), Value(236.0), Value(200.0)}), Value(0.35)})}), listed({listed({Value(1.2), TX(4709), Value((-8.0)), Value(0.3)}), listed({Value(3.0), TX(4898), Value((-15.0)), Value(0.7), Value(0.9)}), listed({Value(5.4), TX(1184), Value((-15.0)), Value(0.3)})}), Value(function(w22696, "live", 2, {q2_121370}, 2))});
}
// function 188941
Value w22703(const Call& c) { (void)c;   const Value q2_121373 = c.fn->held_()[0];  Value p3_121384 = c[0]; 
return ({ Value t297118 = get(get(q2_121373, NM(1077), SITE(201449)), NM(532), SITE(201450)); f2053(p3_121384, t297118, made(SHAPE(1008), {Value(1.0)})); });
}
// back 189059
Value w22725(const Call& c) { Globals& G = *now_; (void)c;     Value p_121446 = c[0]; 
(void)({ const Value t297213[] = {p_121446, Value(1.5), Value(0.42)}; call(G.board9_6599, undefined, t297213, uint32_t(3)); });
(void)({ const double t297214 = 0.4; set(get(p_121446, NM(7), SITE(201484)), NM(30), Value(t297214), SITE(201485)); t297214; });
(void)({ const Value t297215 = p_121446; ({ const Value t297216[] = {Value(0.27), Value(0.27), Value(0.042), Value(0.3), Value(5.9), TX(6653), Value(0.006)}; invoke(t297215, NM(275), SITE(201486), t297216, uint32_t(7)); }); });
(void)({ const double t297217 = 1.0; set(get(p_121446, NM(7), SITE(201487)), NM(30), Value(t297217), SITE(201488)); t297217; });
(void)({ const Value t297218 = p_121446; ({ const Value t297219[] = {Value(1.27), Value(0.1), Value(function(w22726, "", 1, {}, 2))}; invoke(t297218, NM(638), SITE(201489), t297219, uint32_t(3)); }); });
(void)({ const Value t297220 = p_121446; ({ const Value t297221[] = {listed({listed({Value(0.12), Value(0.06)}), listed({Value(0.2), Value(0.1)}), listed({Value(0.3), Value(0.055)}), listed({Value(0.4), Value(0.07)})}), TX(4471), Value(0.004)}; invoke(t297220, NM(117), SITE(201490), t297221, uint32_t(3)); }); });
(void)({ const Value t297222 = p_121446; ({ const Value t297223[] = {Value(0.4), Value(0.07), Value(function(w22727, "", 1, {}, 2)), Value(0.25)}; invoke(t297222, NM(638), SITE(201491), t297223, uint32_t(4)); }); });
return undefined;
}
// function 189198
Value w22746(const Call& c) { Globals& G = *now_; (void)c;     Value p3_121504 = c[0]; 
(void)({ const Value t297390 = p3_121504; ({ const Value t297391[] = {TX(17964), TX(5519)}; invoke(t297390, NM(473), SITE(201576), t297391, uint32_t(2)); }); });
(void)({ const Value t297392 = p3_121504; ({ const Value t297393[] = {Value(0.0), Value(0.0), Value(0.2), TX(4354)}; invoke(t297392, NM(171), SITE(201577), t297393, uint32_t(4)); }); });
(void)({ const Value t297394 = p3_121504; ({ const Value t297395[] = {Value(0.0), Value(0.0), Value(0.05), TX(1843)}; invoke(t297394, NM(171), SITE(201578), t297395, uint32_t(4)); }); });
{ double i_121505 = 0.0;
for (; (i_121505 < 5.0); (i_121505 = (i_121505 + 1.0))) {
(void)({ const Value t297397 = p3_121504; ({ const Value t297398[] = {Value(0.0), Value(0.0), Value(function(w22747, "", 1, {}, 2)), Value((({ double t297399 = i_121505; (t297399 * num(G.TAU87_6566)); }) / 5.0))}; invoke(t297397, NM(638), SITE(201579), t297398, uint32_t(4)); }); });
} }
(void)({ const Value t297400 = p3_121504; ({ const Value t297401[] = {listed({listed({Value(0.1), Value(0.24)}), listed({Value(0.17), Value(0.36)})}), TX(17965), Value(0.022)}; invoke(t297400, NM(117), SITE(201580), t297401, uint32_t(3)); }); });
(void)({ const Value t297402 = p3_121504; ({ const Value t297403[] = {Value(0.175), Value(0.365), Value(0.018), TX(17965), G.INK21_6567, Value(0.006)}; invoke(t297402, NM(171), SITE(201581), t297403, uint32_t(6)); }); });
return undefined;
}
// function 189307
Value w22762(const Call& c) { (void)c;     Value p2_121548 = c[0]; 
(void)({ const Value t297518 = p2_121548; ({ const Value t297519[] = {TX(17978), TX(12118), Value(0.0)}; invoke(t297518, NM(473), SITE(201619), t297519, uint32_t(3)); }); });
{ double i_121549 = 0.0;
for (; (i_121549 < 7.0); (i_121549 = (i_121549 + 1.0))) {
(void)({ const Value t297521 = p2_121548; ({ const Value t297522[] = {listed({listed({Value(((-0.13) + (i_121549 * 0.043))), Value((-0.02))}), listed({Value(((-0.12) + (i_121549 * 0.043))), Value(0.028)})}), TX(17977), Value(0.009)}; invoke(t297521, NM(117), SITE(201620), t297522, uint32_t(3)); }); });
} }
return undefined;
}
// lamp 189845
Value w22858(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value l_121785 = c[0]; Value more8_121786 = c[1]; 
Value E2_121787 = get(self, NM(679), SITE(201961)); Value y_121788 = ({ const Value t298265 = l_121785; ({ const Value t298266[] = {TX(20)}; invoke(t298265, NM(43), SITE(201962), t298266, uint32_t(1)); }); }); Value M7_121789 = get(self, NM(1424), SITE(201963));
(void)({ const Value t298267 = TX(493); set(y_121788, NM(468), t298267, SITE(201964)); t298267; });
(void)({ const Value t298268 = glue({TX(470), get(E2_121787, NM(1252), SITE(201965)), TX(22)}); set(y_121788, NM(27), t298268, SITE(201966)); t298268; });
(void)({ const Value t298269 = y_121788; ({ const Value t298270[] = {Value(0.0), Value(0.0), get(l_121785, NM(29), SITE(201967)), get(l_121785, NM(42), SITE(201968))}; invoke(t298269, NM(46), SITE(201969), t298270, uint32_t(4)); }); });
(void)({ const Value t298271 = TX(751); set(y_121788, NM(468), t298271, SITE(201970)); t298271; });
for (Walk t298272(({ Arr* t298274 = array(2); spread(t298274, ({ const Value t298275 = get(E2_121787, NM(197), SITE(201971)); truthy(t298275) ? t298275 : Value(array()); })); spread(t298274, more8_121786); Value{t298274}; })); t298272.next();) { const Value t298273 = listOf(t298272.now()); Value a2_121790 = element(t298273, 0.0); Value b_121791 = element(t298273, 1.0); Value r4_121792 = element(t298273, 2.0); Value q2_121793 = element(t298273, 3.0); Value c2_121794 = element(t298273, 4.0); Value al_121795 = element(t298273, 5.0);
(void)({ double t298277 = (num(a2_121790) * num(M7_121789)); double t298278 = ({ Value t298276 = get(self, NM(368), SITE(201972)); (num(t298276) - (num(b_121791) * num(M7_121789))); }); double t298279 = (num(r4_121792) * num(M7_121789)); f2046(y_121788, Value(t298277), Value(t298278), Value(t298279), Value((num(q2_121793) * num(M7_121789))), c2_121794, al_121795); });
}
return undefined;
}
// patch5 190070
Value w22867(const Call& c) { Globals& G = *now_; (void)c;     Value p_121825 = c[0]; Value a2_121826 = c[1]; Value b_121827 = c[2]; Value r4_121828 = c[3]; Value c2_121829 = c[4]; Value old3_121830 = c[5]; 
(void)({ const Value t298319 = p_121825; ({ const Value t298320[] = {a2_121826, b_121827, r4_121828, (truthy(old3_121830) ? TX(18110) : TX(12297)), (truthy(old3_121830) ? TX(18111) : G.INK4_2425), Value(0.003)}; invoke(t298319, NM(171), SITE(202014), t298320, uint32_t(6)); }); });
(void)({ const Value t298321 = p_121825; ({ const Value t298322[] = {a2_121826, b_121827, Value((num(r4_121828) * 0.74)), c2_121829, Value(0.0)}; invoke(t298321, NM(171), SITE(202015), t298322, uint32_t(5)); }); });
(void)({ const Value t298323 = p_121825; ({ const Value t298324[] = {Value((num(a2_121826) - (num(r4_121828) * 0.3))), Value((num(b_121827) - (num(r4_121828) * 0.42))), Value((num(r4_121828) * 0.2)), Value((num(r4_121828) * 0.86)), (truthy(old3_121830) ? TX(18112) : TX(18113)), Value(0.0)}; invoke(t298323, NM(61), SITE(202016), t298324, uint32_t(6)); }); });
(void)({ const Value t298325 = p_121825; ({ const Value t298326[] = {Value((num(a2_121826) - (num(r4_121828) * 0.06))), add(b_121827, Value((num(r4_121828) * 0.16))), Value((num(r4_121828) * 0.24)), Value((-1.6)), Value(1.6), (truthy(old3_121830) ? TX(18112) : TX(18113)), Value((num(r4_121828) * 0.17))}; invoke(t298325, NM(275), SITE(202017), t298326, uint32_t(7)); }); });
if (truthy(old3_121830)) {
{
(void)({ const Value t298327 = p_121825; ({ const Value t298328[] = {listed({listed({Value((num(a2_121826) - (num(r4_121828) * 0.6))), Value((num(b_121827) - (num(r4_121828) * 0.3)))}), listed({add(a2_121826, Value((num(r4_121828) * 0.1))), Value((num(b_121827) - (num(r4_121828) * 0.62)))})}), TX(18114), Value(0.004)}; invoke(t298327, NM(117), SITE(202018), t298328, uint32_t(3)); }); });
(void)({ const Value t298329 = p_121825; ({ const Value t298330[] = {listed({listed({add(a2_121826, Value((num(r4_121828) * 0.3))), add(b_121827, Value((num(r4_121828) * 0.55)))}), listed({add(a2_121826, Value((num(r4_121828) * 0.6))), add(b_121827, Value((num(r4_121828) * 0.2)))})}), TX(18115), Value(0.004)}; invoke(t298329, NM(117), SITE(202019), t298330, uint32_t(3)); }); });
}
}
return undefined;
}
// KITCHEN 190328
Value w22903(const Call& c) { (void)c;     Value t298660 = c[0]; if (t298660.undef()) t298660 = Value(object()); const Value t298661 = t298660; needObject(t298661); Value stop2_122020 = get(t298661, NM(1159), SITE(202158)); Value morning_122021 = get(t298661, NM(4478), SITE(202159)); 
return made(SHAPE(3131), {(truthy(morning_122021) ? Value(0.0) : listed({Value(2.05), Value(2.3)})), Value(4.6), Value(0.42), (truthy(morning_122021) ? listed({Value(226.0), Value(226.0), Value(222.0)}) : listed({Value(150.0), Value(138.0), Value(132.0)})), (truthy(morning_122021) ? listed({listed({Value(1.2), Value(1.7), Value(2.2), Value(1.8), listed({Value(255.0), Value(250.0), Value(232.0)}), Value(0.25)})}) : listed({listed({Value(2.5), Value(1.6), Value(2.6), Value(2.1), listed({Value(255.0), Value(226.0), Value(168.0)}), Value(0.62)}), listed({Value(2.5), Value(0.8), Value(1.3), Value(0.7), listed({Value(255.0), Value(236.0), Value(196.0)}), Value(0.3)})})), (truthy(stop2_122020) ? listed({listed({Value(1.4), TX(4705), Value((-16.0)), Value(0.2), Value(0.8)})}) : listed({listed({Value(0.6), TX(4714), Value((-18.0)), Value(0.7)}), listed({Value(1.6), TX(4714), Value((-18.0)), Value(0.7)}), listed({Value(2.6), TX(4714), Value((-18.0)), Value(0.7)}), listed({Value(3.6), TX(4714), Value((-18.0)), Value(0.7)})})), Value(function(w22904, "back", 3, {morning_122021, stop2_122020}, 2)), Value(function(w22907, "live", 3, {stop2_122020, morning_122021}, 2)), (truthy(morning_122021) ? null : Value(function(w22910, "", 1, {}, 2)))});
}
// function 190862
Value w23000(const Call& c) { Globals& G = *now_; (void)c;     Value p2_122239 = c[0]; 
(void)({ const Value t299447 = p2_122239; ({ const Value t299448[] = {TX(18314), TX(18315)}; invoke(t299447, NM(473), SITE(202522), t299448, uint32_t(2)); }); });
(void)({ const Value t299449 = p2_122239; ({ const Value t299450[] = {listed({listed({Value(0.12), Value(0.06)}), listed({Value(0.2), Value(0.14)})}), TX(18315), Value(0.03)}; invoke(t299449, NM(117), SITE(202523), t299450, uint32_t(3)); }); });
(void)({ const Value t299451 = p2_122239; ({ const Value t299452[] = {Value(0.0), Value(0.17), Value(0.09), Value(0.0), Value(M_PI), G.INK22_6622, Value(0.014)}; invoke(t299451, NM(275), SITE(202524), t299452, uint32_t(7)); }); });
return undefined;
}
// function 191090
Value w23040(const Call& c) { (void)c;     Value p2_122338 = c[0]; 
(void)({ const Value t299732 = p2_122338; ({ const Value t299733[] = {Value(0.0), Value(0.0), Value(0.22), Value(0.015), TX(17442)}; invoke(t299732, NM(61), SITE(202636), t299733, uint32_t(5)); }); });
(void)({ const Value t299734 = p2_122338; ({ const Value t299735[] = {Value(0.05), Value(0.015), Value(0.22), Value(0.012), TX(17442)}; invoke(t299734, NM(61), SITE(202637), t299735, uint32_t(5)); }); });
return undefined;
}
// subtract 192244
Value w23263(const Call& c) { Globals& G = *now_; (void)c;     Value q2_123025 = c[0]; 
return ({ const Value t301428[] = {Value(0.56), Value(0.0), Value(function(w23264, "", 3, {}, 2)), made(SHAPE(3187), {listed({Value(232.0), Value(226.0), Value(216.0)}), listed({listed({Value(0.5), TX(1143), Value((-8.0)), Value(0.5)})}), Value(function(w23265, "live", 3, {}, 2))})}; call(G.FLAT3_6665, undefined, t301428, uint32_t(4)); });
}
// back 193001
Value w23390(const Call& c) { Globals& G = *now_; (void)c;     Value p_123451 = c[0]; Value w_123452 = c[1]; Value h4_123453 = c[2]; Value o_123454 = c[3]; 
(void)({ const Value t302657 = p_123451; ({ const Value t302658[] = {Value((-0.1)), Value(0.4), add(w_123452, Value(0.2)), Value(0.62), ({ const Value t302659 = p_123451; ({ const Value t302660[] = {Value(0.0), Value(1.02), Value(0.0), Value(0.4), listed({Value(0.0), TX(18808)}), listed({Value(1.0), TX(18809)})}; invoke(t302659, NM(127), SITE(204525), t302660, uint32_t(6)); }); }), Value(0.0)}; invoke(t302657, NM(61), SITE(204526), t302658, uint32_t(6)); }); });
(void)({ const Value t302661[] = {p_123451, w_123452, Value(0.96), Value(0.22), TX(18810), Value(41.0), Value(14.0)}; call(G.ridge8_6735, undefined, t302661, uint32_t(7)); });
(void)({ const Value t302662 = p_123451; ({ const Value t302663[] = {Value((-0.1)), Value(0.4), add(w_123452, Value(0.2)), Value(0.2), TX(18811), Value(0.0)}; invoke(t302662, NM(61), SITE(204527), t302663, uint32_t(6)); }); });
for (Walk t302664(listed({listed({Value((num(w_123452) * 0.36)), Value(1.05)}), listed({Value((num(w_123452) * 0.62)), Value(0.85)}), listed({Value((num(w_123452) * 0.93)), Value(1.25)}), listed({Value(0.45), Value(0.95)})})); t302664.next();) { const Value t302665 = listOf(t302664.now()); Value a2_123455 = element(t302665, 0.0); Value s2_123456 = element(t302665, 1.0);
(void)({ const Value t302666[] = {p_123451, a2_123455, Value(0.48), s2_123456, a2_123455}; call(G.palm6_6740, undefined, t302666, uint32_t(5)); });
}
return undefined;
}
// say 194351
Value w23724(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value scene3_124209 = c[0]; Value who3_124210 = c[1]; Value text2_124211 = c[2]; Value t305135 = c[3]; if (t305135.undef()) t305135 = TX(2); Value set8_124212 = t305135; 
(void)({ const Value t305136 = self; invoke(t305136, NM(1159), SITE(206726), nullptr, uint32_t(0)); });
Value x_124213 = ({ const Value t305137 = self; invoke(t305137, NM(123), SITE(206727), nullptr, uint32_t(0)); });
if ((!truthy(x_124213) || !truthy(who3_124210))) {
return Value(0.0);
}
(void)({ const Value t305138 = get(self, NM(296), SITE(206728)); ({ const Value t305139[] = {x_124213, listed({who3_124210})}; invoke(t305138, NM(834), SITE(206729), t305139, uint32_t(2)); }); });
return ({ const Value t305140 = get(self, NM(296), SITE(206730)); ({ const Value t305141[] = {({ const Value t305142[] = {scene3_124209, who3_124210, text2_124211}; call(G.lineId_5730, undefined, t305142, uint32_t(3)); }), made(SHAPE(3279), {(truthy(({ const Value t305145 = element(G.ROOM18_6778, set8_124212); !truthy(t305145) ? t305145 : Value(!truthy(({ const Value t305143 = G.PHONE2_6779; ({ const Value t305144[] = {scene3_124209}; invoke(t305143, NM(84), SITE(206731), t305144, uint32_t(1)); }); }))); })) ? element(G.ROOM18_6778, set8_124212) : TX(3123)), (truthy(({ const Value t305148 = G.PHONE2_6779; ({ const Value t305149[] = {scene3_124209}; invoke(t305148, NM(84), SITE(206733), t305149, uint32_t(1)); }); })) ? Value(0.0) : ({ const Value t305146 = self; ({ const Value t305147[] = {who3_124210}; invoke(t305146, NM(271), SITE(206732), t305147, uint32_t(1)); }); })), Value(0.08)})}; invoke(t305140, NM(1182), SITE(206734), t305141, uint32_t(2)); }); });
}
// onHands 196518
Value w24045(const Call& c) { Globals& G = *now_; (void)c;      
return glue({({ const Value t307082[] = {TX(19614), TX(19615), listed({listed({Value(0.0), TX(19616)}), listed({Value(1.0), TX(19617)}), listed({Value(3.0), TX(19618)}), listed({Value(2.0), TX(19619)})}), get(get(G.S43_6810, NM(2577), SITE(208560)), NM(1100), SITE(208561)), ({ Value t307083 = listed({TX(2), TX(19620), TX(19621), TX(19622)}); element(t307083, get(get(G.S43_6810, NM(2577), SITE(208562)), NM(1100), SITE(208563))); })}; call(G.ask_7059, undefined, t307082, uint32_t(5)); }), (equal(get(get(G.S43_6810, NM(2577), SITE(208566)), NM(1100), SITE(208567)), Value(2.0)) ? ({ const Value t307084[] = {TX(19623), TX(19624), listed({TX(19625), TX(19626)}), get(get(G.S43_6810, NM(2577), SITE(208564)), NM(2578), SITE(208565)), TX(19627)}; call(G.ask_7059, undefined, t307084, uint32_t(5)); }) : TX(2)), ({ const Value t307085[] = {TX(19628), TX(2841), listed({TX(19629), TX(19449), TX(19630)}), get(get(G.S43_6810, NM(2577), SITE(208568)), NM(111), SITE(208569))}; call(G.ask_7059, undefined, t307085, uint32_t(4)); }), ({ const Value t307086[] = {TX(19631), TX(19632), listed({TX(19633), TX(19449), TX(19634)}), get(get(G.S43_6810, NM(2577), SITE(208570)), NM(62), SITE(208571)), TX(19635)}; call(G.ask_7059, undefined, t307086, uint32_t(5)); }), ({ const Value t307087[] = {TX(19636), TX(19637), listed({listed({Value(1.0), TX(19638)}), listed({Value(0.0), TX(19639)})}), get(get(G.S43_6810, NM(2577), SITE(208572)), NM(1577), SITE(208573)), TX(19640)}; call(G.ask_7059, undefined, t307087, uint32_t(5)); }), ({ const Value t307088[] = {TX(19641), TX(19642), listed({TX(19643), TX(19644)}), get(get(G.S43_6810, NM(2548), SITE(208574)), NM(780), SITE(208575)), element(({ const Value t307089 = G.RULES_4805; ({ const Value t307090[] = {Value(function(w24046, "", 1, {}, 2))}; invoke(t307089, NM(208), SITE(208576), t307090, uint32_t(1)); }); }), 4.0)}; call(G.ask_7059, undefined, t307088, uint32_t(5)); })});
}
// put6 196589
Value w24069(const Call& c) { Globals& G = *now_; (void)c;     Value o_124682 = c[0]; 
for (Walk t307254(({ const Value t307256 = global(NM(50), SITE(208686)); ({ const Value t307257[] = {o_124682}; invoke(t307256, NM(71), SITE(208687), t307257, uint32_t(1)); }); })); t307254.next();) { const Value t307255 = listOf(t307254.now()); Value k_124683 = element(t307255, 0.0); Value v_124684 = element(t307255, 1.0);
{
(void)({ const Value t307258 = v_124684; put(G.S43_6810, k_124683, t307258); t307258; });
(void)({ const Value t307259 = G.store4_5170; ({ const Value t307260[] = {k_124683, v_124684}; invoke(t307259, NM(76), SITE(208688), t307260, uint32_t(2)); }); });
}
}
return undefined;
}
// function 196700
Value w24108(const Call& c) { (void)c;   const Value second4_124707 = c.fn->held_()[0];  Value e_124711 = c[0]; 
return ({ const Value t307444 = second4_124707; ({ const Value t307445[] = {get(e_124711, NM(2575), SITE(208843))}; invoke(t307444, NM(115), SITE(208844), t307445, uint32_t(1)); }); });
}
// function 196995
Value w24122(const Call& c) { (void)c;   const Value v_124720 = c.fn->held_()[0];  Value x_124741 = c[0]; 
return Value(!equal(x_124741, v_124720));
}
// saved 197275
Value w24157(const Call& c) { Globals& G = *now_; (void)c;     Value i_124767 = c[0]; 
return ({ const Value t307842 = G.store4_5170; ({ const Value t307843[] = {add(TX(14257), i_124767), Value(object())}; invoke(t307842, NM(75), SITE(209175), t307843, uint32_t(2)); }); });
}
// hum 197292
Value w24177(const Call& c) { Globals& G = *now_; (void)c;     Value k_124779 = c[0]; Value dB_124780 = c[1]; 
return ({ const Value t307870 = G.station4_6794; ({ const Value t307871[] = {k_124779, dB_124780}; invoke(t307870, NM(4468), SITE(209219), t307871, uint32_t(2)); }); });
}
// early2 197450
Value w24206(const Call& c) { Globals& G = *now_; (void)c;      
Value p_124816 = ({ Value t308007; t308007 = get(({ const Value t308008 = get(G.tour_7129, NM(2540), SITE(209352)); if (t308008.none()) goto L308006; get(t308008, NM(219), SITE(209353)); }), NM(1913), SITE(209354)); L308006: t308007; });
return Value((equal(p_124816, TX(2398)) || equal(p_124816, TX(616))));
}
// function 197532
Value w24212(const Call& c) { (void)c;   const Value id_124822 = c.fn->held_()[0];  Value c2_124825 = c[0]; 
return Value(equal(get(c2_124825, NM(80), SITE(209370)), id_124822));
}
void endOf40() {}
extern const Place PLACES40[] = {{(const void*)w114, "traffic.js:153 function"},
{(const void*)w180, "bodylight.js:34 function"},
{(const void*)f280, "carart.js:1450 dir"},
{(const void*)w381, "flow.js:11 function"},
{(const void*)f419, "germanykit.js:6 art"}, {(const void*)w419, "germanykit.js:6 art"},
{(const void*)f528, "pumproofs.js:58 P15"},
{(const void*)f557, "alpsview.js:183 gallery"}, {(const void*)w557, "alpsview.js:183 gallery"},
{(const void*)w565, "window.js:9 function"},
{(const void*)f720, "road.js:46 joint3"},
{(const void*)f750, "road.js:197 blind"}, {(const void*)w750, "road.js:197 blind"},
{(const void*)f803, "gallery.js:15 frost"},
{(const void*)f876, "roadfine.js:29 glasses"},
{(const void*)f906, "roadcars.js:150 over6"},
{(const void*)f936, "massif.js:22 y"},
{(const void*)f978, "figure.js:162 arm3"},
{(const void*)w987, "figure.js:175 function"},
{(const void*)w1002, "figure.js:206 bottle"},
{(const void*)w1018, "figure.js:208 bucket"},
{(const void*)f1107, "fauna.js:187 trace_"},
{(const void*)f1138, "fauna.js:294 nk2"},
{(const void*)w1167, "wildkin.js:117 function"},
{(const void*)w1172, "wildkin.js:132 g"},
{(const void*)w1200, "stationroom.js:78 function"},
{(const void*)w1202, "stationroom.js:79 function"},
{(const void*)f1208, "stationroom.js:83 empty"},
{(const void*)w1209, "stationroom.js:83 function"},
{(const void*)w1233, "stationkinds.js:144 function"},
{(const void*)w1402, "stationlocal.js:81 function"},
{(const void*)g1404, "stationlocal.js:85 function"}, {(const void*)w1404, "stationlocal.js:85 function"},
{(const void*)g1432, "stationlocal.js:110 function"}, {(const void*)w1432, "stationlocal.js:110 function"},
{(const void*)w1448, "stationlocal.js:120 guest"},
{(const void*)w1468, "stationlocal.js:126 function"},
{(const void*)w1612, "stationwild.js:41 function"},
{(const void*)g1645, "stationwild.js:56 function"}, {(const void*)w1645, "stationwild.js:56 function"},
{(const void*)g1702, "stationrest.js:49 function"}, {(const void*)w1702, "stationrest.js:49 function"},
{(const void*)w1738, "stationrest.js:63 function"},
{(const void*)w1809, "stationmoonrest.js:41 function"},
{(const void*)f1911, "stationway.js:19 put7"},
{(const void*)w1987, "cloudpaint.js:210 f3"},
{(const void*)f2008, "clouds.js:232 stand9"},
{(const void*)f2093, "roadcut.js:21 shape12"},
{(const void*)w2105, "roadcut.js:39 function"},
{(const void*)w2143, "roadpaint.js:27 function"},
{(const void*)f2242, "light.js:86 r4"},
{(const void*)w2298, "roadview.js:300 function"},
{(const void*)f2318, "roadview.js:393 lumps"},
{(const void*)w2423, "roadview.js:571 function"},
{(const void*)w2453, "roadview.js:627 r"},
{(const void*)f2550, "roadview.js:829 dim15"},
{(const void*)w2568, "roadview.js:873 function"},
{(const void*)f2681, "roadview.js:689 back6"}, {(const void*)w2681, "roadview.js:689 back6"},
{(const void*)w2701, "roadview.js:838 function"},
{(const void*)f2820, "nevadaview.js:136 all6"},
{(const void*)f3000, "africahouses.js:33 fire2"},
{(const void*)f3107, "asiaview.js:114 tint4"},
{(const void*)w3184, "asiaplaces.js:50 function"},
{(const void*)w3259, "africaplaces.js:97 function"},
{(const void*)f3380, "floridaplaces.js:140 seacow"},
{(const void*)w3414, "moonlock.js:80 function"},
{(const void*)f3435, "mooncity.js:26 r4"},
{(const void*)f3440, "mooncity.js:31 one11"},
{(const void*)f3594, "mooncity.js:212 front7"},
{(const void*)w3620, "mooncity.js:247 PY"},
{(const void*)w3635, "moonsky.js:17 function"},
{(const void*)f3691, "moonlockview.js:111 G23"},
{(const void*)f3832, "japantokyo.js:73 leg3"},
{(const void*)w3845, "japantokyo.js:105 function"},
{(const void*)f4122, "bridges.js:52 old2"},
{(const void*)w4331, "craters.js:12 function"},
{(const void*)f4396, "borewall.js:8 block8"},
{(const void*)f4435, "fans.js:32 poly2"},
{(const void*)f4444, "fans.js:65 frameOf"},
{(const void*)f4480, "sites.js:335 oo"},
{(const void*)w4509, "mend.js:19 function"},
{(const void*)f4562, "stop.js:60 house6"},
{(const void*)f4718, "form3.js:201 Y"},
{(const void*)f4812, "storypeople.js:36 P15"},
{(const void*)w4838, "meet.js:41 function"},
{(const void*)f4908, "gate.js:27 slab4"},
{(const void*)f4921, "gate.js:49 gateLamps"},
{(const void*)f4936, "lines.js:26 s2"},
{(const void*)f5015, "skin.js:15 split3"},
{(const void*)w5022, "skin.js:17 weld"},
{(const void*)w5122, "solid.js:65 function"},
{(const void*)w5140, "solid.js:72 face7"},
{(const void*)f5162, "solid.js:81 sheetOf3"},
{(const void*)w5306, "gl.js:344 lens3"},
{(const void*)w5350, "fork.js:16 function"},
{(const void*)f5454, "rivals.js:45 field4"},
{(const void*)w5471, "radio.js:25 function"},
{(const void*)f5541, "heat.js:27 coats2"},
{(const void*)f5546, "retuned.js:38 retune"},
{(const void*)w5560, "builder.js:31 function"},
{(const void*)w5667, "builder.js:135 function"},
{(const void*)f5774, "career.js:190 pay2"}, {(const void*)w5774, "career.js:190 pay2"},
{(const void*)w5839, "career.js:426 function"},
{(const void*)f5855, "career.js:482 leftovers"},
{(const void*)w5867, "career.js:655 act2"},
{(const void*)w5897, "career.js:733 function"},
{(const void*)w6085, "shoprudy.js:50 function"},
{(const void*)w6201, "shopollie.js:94 function"},
{(const void*)w6321, "shophome.js:67 function"},
{(const void*)f6430, "shopshed.js:214 cooks"}, {(const void*)w6430, "shopshed.js:214 cooks"},
{(const void*)w6485, "shopshed.js:263 function"},
{(const void*)w6535, "shoppaint.js:31 at"},
{(const void*)w6576, "shopacts.js:46 at"},
{(const void*)w6586, "shopacts.js:56 function"},
{(const void*)w6603, "shopacts.js:76 function"},
{(const void*)w6729, "shopbig.js:24 view"},
{(const void*)f6881, "main.js:543 placeOn"},
{(const void*)f6893, "main.js:573 lineUp"},
{(const void*)w6983, "draw.js:52 fit"},
{(const void*)w6997, "draw.js:96 at"},
{(const void*)w7011, "draw.js:125 function"},
{(const void*)w7117, "draw.js:304 function"},
{(const void*)w7141, "draw.js:355 function"},
{(const void*)w7142, "draw.js:356 draw"},
{(const void*)f7167, "dials2.js:15 wide4"},
{(const void*)w7182, "dials2.js:38 function"},
{(const void*)w7358, "dials.js:6 clk"},
{(const void*)w7403, "dials.js:95 crackle"},
{(const void*)w7488, "dials.js:265 back"},
{(const void*)w7572, "dials.js:413 cell"},
{(const void*)w7610, "dials.js:451 pos"},
{(const void*)w7650, "dials.js:566 marks"},
{(const void*)w7757, "clocks.js:238 units"},
{(const void*)w7774, "clocks.js:273 function"},
{(const void*)w7798, "clocks.js:328 function"},
{(const void*)w7874, "noise.js:2 clamp4"},
{(const void*)w7930, "motion.js:98 trailOf"},
{(const void*)w8040, "threewheel.js:19 skin"},
{(const void*)w8089, "traffic.js:16 shell"},
{(const void*)w8176, "traffic.js:223 nose"},
{(const void*)w8227, "traffic.js:293 face"},
{(const void*)w8356, "traffic.js:535 leg"},
{(const void*)w8387, "traffic.js:597 back"},
{(const void*)w8413, "traffic.js:634 face"},
{(const void*)w8478, "eight.js:123 front"},
{(const void*)w8555, "bodylight.js:59 lamp"},
{(const void*)w8594, "dusk.js:18 sitting"},
{(const void*)w8637, "carart.js:1325 function"},
{(const void*)w8773, "young.js:481 function"},
{(const void*)w8848, "bikes.js:562 function"},
{(const void*)w8950, "icons.js:157 bonnet"},
{(const void*)w9005, "tells.js:7 dark"},
{(const void*)w9026, "cars3.js:143 bonnet"},
{(const void*)w9162, "hoods.js:47 draw"},
{(const void*)w9188, "hoods.js:84 draw"},
{(const void*)w9199, "hoods.js:96 draw"},
{(const void*)w9258, "room.js:52 function"},
{(const void*)w9315, "eight.js:93 door"},
{(const void*)w9329, "icons.js:48 door"},
{(const void*)w9440, "form.js:54 partOf"},
{(const void*)f9564, "germanydom.js:20 mat5"}, {(const void*)w9564, "germanydom.js:20 mat5"},
{(const void*)w9606, "germanydom.js:101 day"},
{(const void*)w9702, "germanystation.js:17 shine"},
{(const void*)w9708, "germanystation.js:36 roof"},
{(const void*)w9829, "alpsview.js:128 kid"},
{(const void*)w9854, "alpsview.js:151 band"},
{(const void*)w9885, "germanysights.js:10 wake2"},
{(const void*)w9925, "germanysights.js:99 function"},
{(const void*)w9941, "germanysights.js:128 ruin"},
{(const void*)w10150, "europe.js:15 terrace"},
{(const void*)w10202, "groves.js:16 rimmed"},
{(const void*)w10231, "roadside.js:59 on"},
{(const void*)f10337, "townside.js:68 parts5"},
{(const void*)w10375, "roadlean.js:9 share"},
{(const void*)w10439, "roadcars.js:86 bags"},
{(const void*)w10477, "roaddrivers.js:17 warm4"},
{(const void*)w10479, "roaddrivers.js:77 drive"},
{(const void*)w10577, "roadclose.js:36 ahead"},
{(const void*)w10625, "roadsolid.js:62 function"},
{(const void*)w10671, "roadhand.js:21 own"},
{(const void*)w10769, "roadcount.js:12 kinOf"},
{(const void*)w10781, "traffic.js:23 pace"},
{(const void*)w10820, "traffic.js:105 function"},
{(const void*)w10841, "traffic.js:160 ground"},
{(const void*)w10874, "roadage.js:47 sanded"},
{(const void*)w11055, "figure.js:78 punch"},
{(const void*)w11057, "figure.js:80 tug"},
{(const void*)w11115, "figure.js:139 sunbathe"},
{(const void*)w11170, "roadbeasts.js:34 ridge"},
{(const void*)w11235, "stationkinds.js:51 passhotel"},
{(const void*)w11296, "roadstop.js:127 come"},
{(const void*)w11400, "stationmoonrest.js:7 group4"},
{(const void*)w11424, "stationplays.js:86 function"},
{(const void*)w11472, "stationplays.js:112 function"},
{(const void*)w11521, "stationlife.js:46 moved"},
{(const void*)w11699, "stationlife.js:260 bowl"},
{(const void*)w11745, "stationlife.js:267 saucer"},
{(const void*)f11795, "roadherd.js:47 cost"},
{(const void*)w11804, "roadherd.js:64 function"},
{(const void*)w11852, "shopthings.js:1 hoistHook"},
{(const void*)w11897, "cloudpaint.js:82 grown3"},
{(const void*)w12045, "wild.js:8 when"},
{(const void*)w12230, "shopthings.js:48 function"},
{(const void*)w12267, "shopthings.js:113 radio"},
{(const void*)w12307, "shopwrecks.js:4 lift"},
{(const void*)w12323, "shopwrecks.js:67 function"},
{(const void*)w12355, "shopwrecks.js:110 function"},
{(const void*)w12440, "light.js:10 css2"},
{(const void*)w12515, "roadview.js:117 tan"},
{(const void*)w12678, "alpsvillage.js:75 function"},
{(const void*)w12724, "alpsland.js:42 function"},
{(const void*)w12731, "alpsland.js:70 function"},
{(const void*)w12766, "alpsregions.js:53 function"},
{(const void*)w12780, "alpslittles.js:21 scooters"},
{(const void*)w12834, "alps.js:45 function"},
{(const void*)w12896, "nevadaview.js:46 ocotillo"},
{(const void*)w13058, "nevadaland.js:30 jeffrey"},
{(const void*)w13101, "nevadaregions.js:6 warm8"},
{(const void*)w13161, "nevadasights.js:17 beds"},
{(const void*)w13681, "africalittles.js:65 function"},
{(const void*)w13695, "africalittles.js:77 charcoal"},
{(const void*)w13696, "africalittles.js:77 function"},
{(const void*)w13783, "africaview.js:64 waterfall"},
{(const void*)w13871, "africamarket.js:23 hens"},
{(const void*)w13892, "africamarket.js:38 coconuts"},
{(const void*)w13936, "asiaview.js:23 SHORE"},
{(const void*)w13941, "asiaview.js:33 turned"},
{(const void*)w14111, "asiaview.js:461 shop"},
{(const void*)f14112, "asiaview.js:461 r4"}, {(const void*)w14112, "asiaview.js:461 r4"},
{(const void*)w14122, "asiaplaces.js:8 PT"},
{(const void*)w14137, "asiaplaces.js:81 bougain"},
{(const void*)w14213, "asiaplaces.js:233 oxcart"},
{(const void*)f14295, "africaplaces.js:158 teeth"},
{(const void*)w14353, "africaplaces.js:231 function"},
{(const void*)w14398, "africa.js:80 species"},
{(const void*)w14435, "asiabazaar.js:14 function"},
{(const void*)w14501, "asia.js:5 fair"},
{(const void*)w14592, "floridaview.js:113 function"},
{(const void*)w14595, "floridaview.js:132 condo"},
{(const void*)f14608, "floridaview.js:153 wave2"},
{(const void*)w14636, "floridaview.js:186 function"},
{(const void*)w14666, "floridaview.js:227 shades"},
{(const void*)w14679, "floridaview.js:240 function"},
{(const void*)w14732, "floridaview.js:296 pondfountain"},
{(const void*)f14739, "floridaview.js:352 mat5"}, {(const void*)w14739, "floridaview.js:352 mat5"},
{(const void*)w14764, "floridaplaces.js:30 dunes2"},
{(const void*)w14800, "floridaplaces.js:165 function"},
{(const void*)w14881, "floridaplaces.js:240 function"},
{(const void*)w14884, "floridaplaces.js:245 stiltcabin"},
{(const void*)w14912, "floridaplaces.js:280 garrison"},
{(const void*)w15069, "moonstamp.js:5 css3"},
{(const void*)w15164, "moontown.js:62 clock"},
{(const void*)w15294, "moonsky.js:8 space"},
{(const void*)w15366, "moonsights.js:34 function"},
{(const void*)w15404, "moonstation.js:72 function"},
{(const void*)w15550, "japankit.js:80 rope"},
{(const void*)w15607, "japantokyo.js:26 tex"},
{(const void*)f15608, "japantokyo.js:26 r4"},
{(const void*)w15610, "japantokyo.js:32 nightTex"},
{(const void*)w15655, "japantowns.js:12 function"},
{(const void*)w15692, "japanplaces.js:33 function"},
{(const void*)w15772, "japanlittles.js:18 function"},
{(const void*)w15818, "japanlittles.js:74 fireflies"},
{(const void*)w15854, "japanlittles.js:109 rickshaw"},
{(const void*)w15970, "japan.js:91 function"},
{(const void*)w15992, "track.js:42 face"},
{(const void*)w16020, "stamps.js:19 paint"},
{(const void*)w16201, "rails.js:19 function"},
{(const void*)w16404, "sites.js:230 function"},
{(const void*)w16534, "moon.js:52 bore2"},
{(const void*)w16610, "moon.js:125 dome"},
{(const void*)w16645, "moon.js:150 ground"},
{(const void*)w16704, "moon.js:163 pools"},
{(const void*)w16726, "moon.js:182 km"},
{(const void*)w16728, "moon.js:186 constructor"},
{(const void*)f16769, "moon.js:238 here3"},
{(const void*)w16787, "form3.js:46 curled"},
{(const void*)w16802, "form3.js:104 lamplit"},
{(const void*)w16810, "form3.js:108 hips"},
{(const void*)w16811, "form3.js:169 beside4"},
{(const void*)w16842, "meet.js:1 near"},
{(const void*)w16852, "lineup.js:27 constructor"},
{(const void*)w16863, "loose.js:5 between4"},
{(const void*)f17028, "scene.js:191 inTun"},
{(const void*)w17038, "scene.js:196 function"},
{(const void*)w17103, "scene.js:242 function"},
{(const void*)w17106, "scene.js:242 function"},
{(const void*)w17184, "scene.js:327 wooded"},
{(const void*)w17286, "scene.js:474 place"},
{(const void*)w17350, "pen.js:45 box"},
{(const void*)w17428, "out.js:65 function"},
{(const void*)w17555, "moonview.js:47 function"},
{(const void*)w17630, "marks.js:5 one10"},
{(const void*)w17739, "view.js:41 after_"},
{(const void*)w17766, "view.js:80 function"},
{(const void*)w17776, "view.js:85 function"},
{(const void*)w17819, "view.js:182 thrown_"},
{(const void*)w17910, "glass.js:88 dot"},
{(const void*)w17918, "glass.js:95 function"},
{(const void*)w17957, "scene.js:126 look"},
{(const void*)w18000, "scene.js:250 act"},
{(const void*)w18082, "scene.js:583 extras"},
{(const void*)f18089, "scene.js:603 T6"}, {(const void*)w18089, "scene.js:603 T6"},
{(const void*)w18172, "ride.js:15 turning"},
{(const void*)w18436, "wheel.js:26 constructor"},
{(const void*)w18485, "rivals.js:126 clear"},
{(const void*)w18533, "evening.js:26 waits"},
{(const void*)w18611, "crowd.js:211 react"},
{(const void*)w18630, "crowd.js:241 young2"},
{(const void*)w18674, "surroundlife.js:6 at16"},
{(const void*)w18720, "surroundlife.js:53 function"},
{(const void*)w18941, "surround.js:75 function"},
{(const void*)w19017, "surround.js:155 function"},
{(const void*)w19052, "surround.js:186 at"},
{(const void*)w19073, "surround.js:221 join"},
{(const void*)w19110, "surround.js:266 gem"},
{(const void*)f19230, "station.js:225 rnd5"},
{(const void*)w19848, "tour.js:223 ahead_"},
{(const void*)w19889, "tour.js:293 function"},
{(const void*)w19907, "tour.js:315 function"},
{(const void*)w19962, "hello.js:37 function"},
{(const void*)w20159, "story.js:54 then"},
{(const void*)w20168, "story.js:70 none"},
{(const void*)w20205, "story.js:135 log"},
{(const void*)w20243, "story.js:216 tease"},
{(const void*)w20321, "story.js:339 with"},
{(const void*)w20331, "story.js:354 lines"},
{(const void*)w20368, "story.js:419 lines"},
{(const void*)w20391, "story.js:448 log"},
{(const void*)w20399, "story.js:481 function"},
{(const void*)w20423, "story.js:516 function"},
{(const void*)w20467, "career.js:84 a"},
{(const void*)w20486, "career.js:187 note"},
{(const void*)w20521, "career.js:242 expected"},
{(const void*)w20742, "career.js:574 tyres"},
{(const void*)w20778, "career.js:620 function"},
{(const void*)w20802, "career.js:643 price"},
{(const void*)w20811, "career.js:652 function"},
{(const void*)w20817, "career.js:654 function"},
{(const void*)w20823, "career.js:672 roadRubber"},
{(const void*)w20848, "career.js:829 roundPay"},
{(const void*)w20855, "career.js:901 renamed"},
{(const void*)w20998, "career.js:1051 function"},
{(const void*)w21028, "career.js:1072 lands"},
{(const void*)w21033, "career.js:1074 thing"},
{(const void*)w21051, "careerrun.js:18 constructor"},
{(const void*)w21109, "careerrun.js:128 function"},
{(const void*)w21417, "shopollie.js:183 function"},
{(const void*)w21436, "shopollie.js:191 function"},
{(const void*)w21506, "shopdrive.js:62 function"},
{(const void*)w21513, "shopdrive.js:65 function"},
{(const void*)w21542, "shophome.js:28 function"},
{(const void*)w21788, "shopshed.js:213 function"},
{(const void*)w21804, "shopacts.js:9 nutAt"},
{(const void*)w21973, "shopvoice.js:40 function"},
{(const void*)w22206, "shopdeal.js:43 back"},
{(const void*)w22293, "shopfilm.js:43 car"},
{(const void*)w22339, "firstplaces.js:62 base"},
{(const void*)w22400, "firstplaces.js:162 function"},
{(const void*)w22431, "firstevening.js:54 quiet"},
{(const void*)w22527, "tin.js:16 slipsOf"},
{(const void*)w22530, "tin.js:16 function"},
{(const void*)w22554, "tin.js:69 constructor"},
{(const void*)w22587, "tin.js:115 held"},
{(const void*)w22610, "lastweek.js:55 function"},
{(const void*)w22645, "weekcard.js:33 function"},
{(const void*)w22647, "weekcard.js:35 block7"},
{(const void*)w22692, "weekcard.js:95 function"},
{(const void*)w22695, "weekcard.js:97 heardrival"},
{(const void*)w22703, "weekcard.js:102 function"},
{(const void*)w22725, "weekcard.js:119 back"},
{(const void*)w22746, "weekcard.js:131 function"},
{(const void*)w22762, "weekcard.js:143 function"},
{(const void*)w22858, "weekcard.js:212 lamp"},
{(const void*)w22867, "storynear.js:85 patch5"},
{(const void*)w22903, "storyart.js:51 KITCHEN"},
{(const void*)w23000, "storyart.js:115 function"},
{(const void*)w23040, "storyart.js:132 function"},
{(const void*)w23263, "storyart.js:230 subtract"},
{(const void*)w23390, "roadcards.js:39 back"},
{(const void*)w23724, "storyvoice.js:20 say"},
{(const void*)w24045, "main.js:444 onHands"},
{(const void*)w24069, "main.js:463 put6"},
{(const void*)w24108, "main.js:484 function"},
{(const void*)w24122, "main.js:511 function"},
{(const void*)w24157, "main.js:548 saved"},
{(const void*)w24177, "main.js:553 hum"},
{(const void*)w24206, "main.js:572 early2"},
{(const void*)w24212, "main.js:587 function"},
{(const void*)endOf40, nullptr}};
extern const size_t PLACED40 = sizeof PLACES40 / sizeof(Place);
