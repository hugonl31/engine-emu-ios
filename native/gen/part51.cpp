#include "game.hpp"
// closePath 10492
Value w113(const Call& c) { (void)c; Value self = c.self;  Box* cur_8194 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value own9_8191 = c.fn->held_()[1];   
(void)(cur_8194->v = null);
(void)({ const Value t1156 = get(own9_8191, NM(179), SITE(799)); ({ const Value t1157[] = {self}; invoke(t1156, NM(241), SITE(800), t1157, uint32_t(1)); }); });
return undefined;
}
// X 10597
Value f129(Value a2_8337, Value x_8325, Box* ox_8335, double m3_8323, Value dir_8324) { 
return add(x_8325, Value(((num(add(a2_8337, ox_8335->v)) * m3_8323) * num(dir_8324))));
}
Value w129(const Call& c) { (void)c; const Value x_8325 = c.fn->held_()[0]; Box* ox_8335 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const double m3_8323 = num(c.fn->held_()[2]); const Value dir_8324 = c.fn->held_()[3]; return Value(f129(c[0], x_8325, ox_8335, m3_8323, dir_8324)); }
// col 10597
Value f131(Value q2_8339, Value mat5_8328) { 
return (equal(Value(kindOf(q2_8339)), TX(104)) ? q2_8339 : ({ const Value t1262[] = {q2_8339}; call(mat5_8328, undefined, t1262, uint32_t(1)); }));
}
Value w131(const Call& c) { (void)c; const Value mat5_8328 = c.fn->held_()[0]; return Value(f131(c[0], mat5_8328)); }
// path 10614
Value w133(const Call& c) { (void)c;   const Value c2_8318 = c.fn->held_()[0]; const Value X_8329 = c.fn->held_()[1]; const Value Y_8330 = c.fn->held_()[2]; const Value x_8325 = c.fn->held_()[3]; Box* ox_8335 = reinterpret_cast<Box*>(c.fn->held_()[4].b); const double m3_8323 = num(c.fn->held_()[5]); const Value dir_8324 = c.fn->held_()[6]; const double y_8326 = num(c.fn->held_()[7]);  Value l_8342 = c[0]; 
(void)({ const Value t1263 = c2_8318; invoke(t1263, NM(174), SITE(865), nullptr, uint32_t(0)); });
{ double i_8343 = 0.0;
for (; ({ double t1265 = i_8343; less(Value(t1265), lengthOf(l_8342, SITE(866)), 0); }); (i_8343 = (i_8343 + 1.0))) {
(void)({ const Value t1266 = c2_8318; const Value t1267 = element(t1266, (truthy(i_8343) ? TX(106) : TX(107))); ({ const Value t1268[] = {f129(element(element(l_8342, i_8343), 0.0), x_8325, ox_8335, m3_8323, dir_8324), Value(f130(element(element(l_8342, i_8343), 1.0), y_8326, m3_8323))}; call(t1267, t1266, t1268, uint32_t(2)); }); });
} }
(void)({ const Value t1269 = c2_8318; invoke(t1269, NM(179), SITE(867), nullptr, uint32_t(0)); });
return undefined;
}
// lane 11577
Value f174(Value K_8679) { Globals& G = *now_; 
if (truthy(get(K_8679, NM(335), SITE(1281)))) {
return get(K_8679, NM(335), SITE(1282));
}
const Value t1952 = K_8679; needObject(t1952); Value sky2_8680 = get(t1952, NM(336), SITE(1283)); Value here3_8681 = get(t1952, NM(145), SITE(1284)); Value L3_8682 = get(t1952, NM(186), SITE(1285)); Value box10_8683 = get(t1952, NM(107), SITE(1286)); Value right_8684 = get(t1952, NM(315), SITE(1287)); Value f3_8685 = get(t1952, NM(196), SITE(1288)); Value view10_8686 = get(t1952, NM(337), SITE(1289)); Value sunEl_8687 = get(t1952, NM(338), SITE(1290)); double w_8688 = (num(right_8684) - num(get(box10_8683, NM(7), SITE(1291)))); Value s2_8690 = ({ Value t1955 = get(sky2_8680, NM(277), SITE(1292)); f175(t1955, (0.8 * num(({ const Value t1953[] = {Value(({ Value t1954 = get(get(sky2_8680, NM(277), SITE(1293)), NM(339), SITE(1294)); (num(t1954) / G.RAD_481); })), Value((-0.6)), Value(1.0)}; call(G.ease_227, undefined, t1953, uint32_t(3)); }))), view10_8686, box10_8683, w_8688, f3_8685, K_8679, here3_8681); }); Value m3_8691 = ({ Value t1959 = get(sky2_8680, NM(340), SITE(1295)); f175(t1959, ({ double t1958 = ({ Value t1956 = get(get(sky2_8680, NM(340), SITE(1296)), NM(219), SITE(1297)); (num(t1956) * num(get(L3_8682, NM(341), SITE(1298)))); }); (t1958 * num(({ const Value t1957[] = {get(get(sky2_8680, NM(340), SITE(1299)), NM(339), SITE(1300)), Value(0.0), Value(0.06)}; call(G.ease_227, undefined, t1957, uint32_t(3)); }))); }), view10_8686, box10_8683, w_8688, f3_8685, K_8679, here3_8681); });
return ({ const Value t1960 = made(SHAPE(26), {s2_8690, m3_8691}); set(K_8679, NM(335), t1960, SITE(1301)); t1960; });
}
// h4 12685
Value f215(double a2_9118, Value b_9119, Value world_9097, Value dom_9108, Value c2_9105) { Globals& G = *now_; 
return ({ const Value t2744[] = {get(world_9097, NM(131), SITE(1798)), Value((1820.0 + a2_9118)), (truthy(dom_9108) ? add(Value(7000.0), get(c2_9105, NM(371), SITE(1799))) : Value(double(i32((num(get(c2_9105, NM(123), SITE(1800))) / 100.0)) | i32(0.0)))), b_9119}; call(G.hash_228, undefined, t2744, uint32_t(4)); });
}
// Y 14035
double f242(Value b_9309, Value y_9274, Value m3_9275) { 
return (num(y_9274) - (num(b_9309) * num(m3_9275)));
}
// over4 21651
Value f510(Value c2_10970, Value o_10971, Value x_10972, double y_10973, double m3_10974, double a2_10975, Value dark5_10976, Value time_10977, Value art2_10978, Value line8_10979, Value tone3_10980) { Globals& G = *now_; 
if (!truthy(({ const Value t6594 = ({ const Value t6593 = ({ const Value t6592 = ({ const Value t6591 = ({ const Value t6590 = ({ const Value t6589 = get(o_10971, NM(606), SITE(4445)); truthy(t6589) ? t6589 : get(o_10971, NM(607), SITE(4446)); }); truthy(t6590) ? t6590 : get(o_10971, NM(608), SITE(4447)); }); truthy(t6591) ? t6591 : get(o_10971, NM(605), SITE(4448)); }); truthy(t6592) ? t6592 : get(o_10971, NM(609), SITE(4449)); }); truthy(t6593) ? t6593 : Value(less(get(o_10971, NM(578), SITE(4450)), Value(0.0), 1)); }); truthy(t6594) ? t6594 : get(o_10971, NM(36), SITE(4451)); }))) {
return undefined;
}
Value q2_10981 = (truthy(art2_10978) ? null : get(({ Value t6595 = get(o_10971, NM(158), SITE(4452)); f488(t6595, get(o_10971, NM(582), SITE(4453))); }), NM(376), SITE(4454))); double mid5_10982 = (truthy(art2_10978) ? (num(({ Value t6596 = get(art2_10978, NM(561), SITE(4455)); add(t6596, get(art2_10978, NM(563), SITE(4456))); })) / 2.0) : 0.0); double w_10983 = (1.0 / m3_10974);
(void)({ const Value t6597 = c2_10970; invoke(t6597, NM(31), SITE(4457), nullptr, uint32_t(0)); });
(void)({ const Value t6598 = c2_10970; ({ const Value t6599[] = {x_10972, Value(y_10973)}; invoke(t6598, NM(195), SITE(4458), t6599, uint32_t(2)); }); });
(void)({ const Value t6600 = c2_10970; ({ const Value t6601[] = {Value((-a2_10975))}; invoke(t6600, NM(583), SITE(4459), t6601, uint32_t(1)); }); });
(void)({ const Value t6602 = c2_10970; ({ const Value t6603[] = {Value((num(get(o_10971, NM(139), SITE(4460))) * m3_10974)), Value((-m3_10974))}; invoke(t6602, NM(170), SITE(4461), t6603, uint32_t(2)); }); });
(void)({ const Value t6604 = c2_10970; ({ const Value t6605[] = {Value((-mid5_10982)), Value(0.0)}; invoke(t6604, NM(195), SITE(4462), t6605, uint32_t(2)); }); });
(void)({ const Value t6607 = ({ const Value t6606 = TX(86); set(c2_10970, NM(172), t6606, SITE(4463)); t6606; }); set(c2_10970, NM(171), t6607, SITE(4464)); t6607; });
if (truthy(({ const Value t6609 = art2_10978; !truthy(t6609) ? t6609 : ({ const Value t6608 = get(o_10971, NM(606), SITE(4465)); truthy(t6608) ? t6608 : get(o_10971, NM(607), SITE(4466)); }); }))) {
{
Value x02_10985 = add(({ Value t6610 = get(element(get(art2_10978, NM(610), SITE(4467)), 0.0), NM(7), SITE(4468)); add(t6610, get(element(get(art2_10978, NM(610), SITE(4469)), 0.0), NM(152), SITE(4470))); }), Value(0.16)); double x12_10986 = (({ Value t6612 = get(({ Value t6611 = get(art2_10978, NM(610), SITE(4471)); element(t6611, (num(lengthOf(get(art2_10978, NM(610), SITE(4472)), SITE(4473))) - 1.0)); }), NM(7), SITE(4474)); (num(t6612) - num(get(element(get(art2_10978, NM(610), SITE(4475)), 0.0), NM(152), SITE(4476)))); }) - 0.16); double L3_10987 = (x12_10986 - num(x02_10985)); double h4_10988 = Jmin(0.62, (num(get(art2_10978, NM(40), SITE(4477))) * 0.47)); bool light5_10989 = less(({ const Value t6614 = ({ const Value t6613[] = {get(o_10971, NM(282), SITE(4478))}; call(G.hexOf_869, undefined, t6613, uint32_t(1)); }); ({ const Value t6615[] = {Value(function(w511, "", 2, {}, 2))}; invoke(t6614, NM(459), SITE(4479), t6615, uint32_t(1)); }); }), Value(400.0), 1); Value col_10990 = ({ const Value t6616 = get(o_10971, NM(604), SITE(4480)); truthy(t6616) ? t6616 : (light5_10989 ? TX(333) : TX(320)); });
(void)({ const Value t6618 = ({ const Value t6617[] = {col_10990}; call(tone3_10980, undefined, t6617, uint32_t(1)); }); set(c2_10970, NM(25), t6618, SITE(4481)); t6618; });
(void)({ const double t6619 = 0.92; set(c2_10970, NM(45), Value(t6619), SITE(4482)); t6619; });
(void)({ const Value t6620 = c2_10970; invoke(t6620, NM(174), SITE(4483), nullptr, uint32_t(0)); });
if (truthy(get(o_10971, NM(607), SITE(4484)))) {
{
(void)({ const Value t6621 = c2_10970; ({ const Value t6622[] = {Value((num(x02_10985) - 0.1)), Value((h4_10988 + 0.02))}; invoke(t6621, NM(181), SITE(4485), t6622, uint32_t(2)); }); });
(void)({ const Value t6623 = c2_10970; ({ const Value t6624[] = {Value((x12_10986 + 0.1)), Value((h4_10988 + 0.05))}; invoke(t6623, NM(180), SITE(4486), t6624, uint32_t(2)); }); });
(void)({ const Value t6625 = c2_10970; ({ const Value t6626[] = {Value((x12_10986 + 0.1)), Value((h4_10988 + 0.13))}; invoke(t6625, NM(180), SITE(4487), t6626, uint32_t(2)); }); });
(void)({ const Value t6627 = c2_10970; ({ const Value t6628[] = {add(x02_10985, Value(0.1)), Value((h4_10988 + 0.14))}; invoke(t6627, NM(180), SITE(4488), t6628, uint32_t(2)); }); });
(void)({ const Value t6629 = c2_10970; ({ const Value t6630[] = {Value((num(x02_10985) - 0.1)), Value((h4_10988 + 0.24))}; invoke(t6629, NM(180), SITE(4489), t6630, uint32_t(2)); }); });
(void)({ const Value t6631 = c2_10970; invoke(t6631, NM(179), SITE(4490), nullptr, uint32_t(0)); });
(void)({ const Value t6632 = c2_10970; ({ const Value t6633[] = {add(x02_10985, Value(0.06)), Value(0.27), Value((L3_10987 - 0.12)), Value(0.1)}; invoke(t6632, NM(229), SITE(4491), t6633, uint32_t(4)); }); });
}
} else {
if (equal(get(o_10971, NM(606), SITE(4492)), Value(1.0))) {
{
(void)({ const Value t6634 = c2_10970; ({ const Value t6635[] = {x02_10985, Value((h4_10988 - 0.2))}; invoke(t6634, NM(181), SITE(4493), t6635, uint32_t(2)); }); });
(void)({ const Value t6636 = c2_10970; ({ const Value t6637[] = {add(x02_10985, Value((L3_10987 * 0.46))), Value((h4_10988 - 0.06))}; invoke(t6636, NM(180), SITE(4494), t6637, uint32_t(2)); }); });
(void)({ const Value t6638 = c2_10970; ({ const Value t6639[] = {add(x02_10985, Value((L3_10987 * 0.4))), Value((h4_10988 + 0.05))}; invoke(t6638, NM(180), SITE(4495), t6639, uint32_t(2)); }); });
(void)({ const Value t6640 = c2_10970; ({ const Value t6641[] = {Value(x12_10986), Value((h4_10988 + 0.02))}; invoke(t6640, NM(180), SITE(4496), t6641, uint32_t(2)); }); });
(void)({ const Value t6642 = c2_10970; ({ const Value t6643[] = {add(x02_10985, Value((L3_10987 * 0.56))), Value((h4_10988 - 0.1))}; invoke(t6642, NM(180), SITE(4497), t6643, uint32_t(2)); }); });
(void)({ const Value t6644 = c2_10970; ({ const Value t6645[] = {add(x02_10985, Value((L3_10987 * 0.62))), Value((h4_10988 - 0.17))}; invoke(t6644, NM(180), SITE(4498), t6645, uint32_t(2)); }); });
(void)({ const Value t6646 = c2_10970; invoke(t6646, NM(179), SITE(4499), nullptr, uint32_t(0)); });
}
} else {
if (equal(get(o_10971, NM(606), SITE(4500)), Value(2.0))) {
{ double i_10993 = 0.0;
for (; (i_10993 < 4.0); (i_10993 = (i_10993 + 1.0))) {
{
Value X_10994 = ({ Value t6648 = add(x02_10985, Value(0.05)); add(t6648, Value((i_10993 * 0.2))); });
(void)({ const Value t6649 = c2_10970; ({ const Value t6650[] = {X_10994, Value((h4_10988 - 0.24))}; invoke(t6649, NM(181), SITE(4501), t6650, uint32_t(2)); }); });
(void)({ const Value t6651 = c2_10970; ({ const Value t6652[] = {add(X_10994, Value(0.1)), Value((h4_10988 - 0.24))}; invoke(t6651, NM(180), SITE(4502), t6652, uint32_t(2)); }); });
(void)({ const Value t6653 = c2_10970; ({ const Value t6654[] = {add(X_10994, Value(0.3)), Value((h4_10988 + 0.06))}; invoke(t6653, NM(180), SITE(4503), t6654, uint32_t(2)); }); });
(void)({ const Value t6655 = c2_10970; ({ const Value t6656[] = {add(X_10994, Value(0.2)), Value((h4_10988 + 0.06))}; invoke(t6655, NM(180), SITE(4504), t6656, uint32_t(2)); }); });
(void)({ const Value t6657 = c2_10970; invoke(t6657, NM(179), SITE(4505), nullptr, uint32_t(0)); });
}
} }
} else {
{
(void)({ const Value t6658 = c2_10970; ({ const Value t6659[] = {Value((x12_10986 + 0.1)), Value((h4_10988 - 0.08))}; invoke(t6658, NM(181), SITE(4506), t6659, uint32_t(2)); }); });
(void)({ const Value t6660 = c2_10970; ({ const Value t6661[] = {add(x02_10985, Value((L3_10987 * 0.6))), Value((h4_10988 + 0.16)), add(x02_10985, Value((L3_10987 * 0.34))), Value((h4_10988 - 0.02))}; invoke(t6660, NM(227), SITE(4507), t6661, uint32_t(4)); }); });
(void)({ const Value t6662 = c2_10970; ({ const Value t6663[] = {add(x02_10985, Value((L3_10987 * 0.18))), Value((h4_10988 - 0.12)), x02_10985, Value((h4_10988 + 0.08))}; invoke(t6662, NM(227), SITE(4508), t6663, uint32_t(4)); }); });
(void)({ const Value t6664 = c2_10970; ({ const Value t6665[] = {add(x02_10985, Value((L3_10987 * 0.2))), Value((h4_10988 - 0.24)), add(x02_10985, Value((L3_10987 * 0.42))), Value((h4_10988 - 0.14))}; invoke(t6664, NM(227), SITE(4509), t6665, uint32_t(4)); }); });
(void)({ const Value t6666 = c2_10970; ({ const Value t6667[] = {add(x02_10985, Value((L3_10987 * 0.66))), Value((h4_10988 - 0.02)), Value((x12_10986 + 0.1)), Value((h4_10988 - 0.08))}; invoke(t6666, NM(227), SITE(4510), t6667, uint32_t(4)); }); });
(void)({ const Value t6668 = c2_10970; invoke(t6668, NM(179), SITE(4511), nullptr, uint32_t(0)); });
}
}
}
}
(void)({ const Value t6669 = c2_10970; invoke(t6669, NM(176), SITE(4512), nullptr, uint32_t(0)); });
(void)({ const double t6670 = 1.0; set(c2_10970, NM(45), Value(t6670), SITE(4513)); t6670; });
}
}
if (truthy(({ const Value t6671 = get(o_10971, NM(608), SITE(4514)); !truthy(t6671) ? t6671 : art2_10978; }))) {
{
Value X_10995 = get(art2_10978, NM(563), SITE(4515)); Value h4_10996 = add(get(get(art2_10978, NM(611), SITE(4516)), NM(8), SITE(4517)), Value(0.17));
(void)({ const Value t6672 = line8_10979; set(c2_10970, NM(173), t6672, SITE(4518)); t6672; });
(void)({ const Value t6674 = ({ const Value t6673[] = {get(o_10971, NM(282), SITE(4519))}; call(tone3_10980, undefined, t6673, uint32_t(1)); }); set(c2_10970, NM(25), t6674, SITE(4520)); t6674; });
(void)({ const double t6675 = (1.1 * w_10983); set(c2_10970, NM(177), Value(t6675), SITE(4521)); t6675; });
(void)({ const Value t6676 = c2_10970; invoke(t6676, NM(174), SITE(4522), nullptr, uint32_t(0)); });
(void)({ const Value t6677 = c2_10970; ({ const Value t6678[] = {add(X_10995, Value(0.3)), h4_10996}; invoke(t6677, NM(181), SITE(4523), t6678, uint32_t(2)); }); });
(void)({ const Value t6679 = c2_10970; ({ const Value t6680[] = {add(X_10995, Value(0.22)), add(h4_10996, Value(0.3))}; invoke(t6679, NM(180), SITE(4524), t6680, uint32_t(2)); }); });
(void)({ const Value t6681 = c2_10970; ({ const Value t6682[] = {add(X_10995, Value(0.4)), h4_10996}; invoke(t6681, NM(181), SITE(4525), t6682, uint32_t(2)); }); });
(void)({ const Value t6683 = c2_10970; ({ const Value t6684[] = {add(X_10995, Value(0.34)), add(h4_10996, Value(0.3))}; invoke(t6683, NM(180), SITE(4526), t6684, uint32_t(2)); }); });
(void)({ const Value t6685 = c2_10970; invoke(t6685, NM(178), SITE(4527), nullptr, uint32_t(0)); });
(void)({ const Value t6686 = c2_10970; invoke(t6686, NM(174), SITE(4528), nullptr, uint32_t(0)); });
(void)({ const Value t6687 = c2_10970; ({ const Value t6688[] = {Value((num(X_10995) - 0.02)), add(h4_10996, Value(0.36))}; invoke(t6687, NM(181), SITE(4529), t6688, uint32_t(2)); }); });
(void)({ const Value t6689 = c2_10970; ({ const Value t6690[] = {add(X_10995, Value(0.46)), add(h4_10996, Value(0.28))}; invoke(t6689, NM(180), SITE(4530), t6690, uint32_t(2)); }); });
(void)({ const Value t6691 = c2_10970; ({ const Value t6692[] = {add(X_10995, Value(0.44)), add(h4_10996, Value(0.35))}; invoke(t6691, NM(180), SITE(4531), t6692, uint32_t(2)); }); });
(void)({ const Value t6693 = c2_10970; ({ const Value t6694[] = {X_10995, add(h4_10996, Value(0.43))}; invoke(t6693, NM(180), SITE(4532), t6694, uint32_t(2)); }); });
(void)({ const Value t6695 = c2_10970; invoke(t6695, NM(179), SITE(4533), nullptr, uint32_t(0)); });
(void)({ const Value t6696 = c2_10970; invoke(t6696, NM(176), SITE(4534), nullptr, uint32_t(0)); });
(void)({ const Value t6697 = c2_10970; invoke(t6697, NM(178), SITE(4535), nullptr, uint32_t(0)); });
}
}
Value seat3_10984 = (truthy(art2_10978) ? get(art2_10978, NM(567), SITE(4536)) : made(SHAPE(88), {({ const Value t6701 = ({ Value t6699; t6699 = ({ const Value t6700 = get(q2_10981, NM(567), SITE(4537)); if (t6700.none()) goto L6698; element(t6700, 0.0); }); L6698: t6699; }); !t6701.none() ? t6701 : Value(0.0); }), ({ const Value t6705 = ({ Value t6703; t6703 = ({ const Value t6704 = get(q2_10981, NM(567), SITE(4538)); if (t6704.none()) goto L6702; element(t6704, 1.0); }); L6702: t6703; }); !t6705.none() ? t6705 : Value(1.0); })}));
if ((less(get(o_10971, NM(578), SITE(4539)), Value(0.0), 1) && !({ Value t6706 = get(o_10971, NM(158), SITE(4540)); isIn(t6706, G.RIDER_840); }))) {
{
(void)({ const Value t6707 = line8_10979; set(c2_10970, NM(173), t6707, SITE(4541)); t6707; });
(void)({ const double t6708 = 0.075; set(c2_10970, NM(177), Value(t6708), SITE(4542)); t6708; });
(void)({ const Value t6709 = c2_10970; invoke(t6709, NM(174), SITE(4543), nullptr, uint32_t(0)); });
(void)({ const Value t6710 = c2_10970; ({ const Value t6711[] = {add(get(seat3_10984, NM(7), SITE(4544)), Value(0.16)), Value((num(get(seat3_10984, NM(8), SITE(4545))) - 0.02))}; invoke(t6710, NM(181), SITE(4546), t6711, uint32_t(2)); }); });
(void)({ const Value t6712 = c2_10970; ({ const Value t6713[] = {add(get(seat3_10984, NM(7), SITE(4547)), Value(0.34)), add(get(seat3_10984, NM(8), SITE(4548)), Value(0.2))}; invoke(t6712, NM(180), SITE(4549), t6713, uint32_t(2)); }); });
(void)({ const Value t6714 = c2_10970; ({ const Value t6715[] = {({ Value t6716 = add(get(seat3_10984, NM(7), SITE(4550)), Value(0.36)); add(t6716, Value((0.09 * std::sin((num(time_10977) * 9.0))))); }), add(get(seat3_10984, NM(8), SITE(4551)), Value(0.5))}; invoke(t6714, NM(180), SITE(4552), t6715, uint32_t(2)); }); });
(void)({ const Value t6717 = c2_10970; invoke(t6717, NM(178), SITE(4553), nullptr, uint32_t(0)); });
}
}
if (truthy(({ const Value t6722 = ({ const Value t6718 = get(o_10971, NM(605), SITE(4554)); !truthy(t6718) ? t6718 : get(o_10971, NM(72), SITE(4555)); }); !truthy(t6722) ? t6722 : ({ Value t6720; t6720 = ({ const Value t6721 = q2_10981; if (t6721.none()) goto L6719; get(t6721, NM(603), SITE(4556)); }); L6719: t6720; }); }))) {
{
const Value t6723 = listOf(get(q2_10981, NM(603), SITE(4557))); Value x02_10997 = element(t6723, 0.0); Value x12_10998 = element(t6723, 1.0); Value h4_10999 = element(t6723, 2.0); Value b_11000 = ({ Value t6724 = get(o_10971, NM(72), SITE(4558)); f506(t6724, time_10977, get(o_10971, NM(49), SITE(4559))); }); Value C22_11001 = ({ Value t6725 = G.COLS_867; element(t6725, get(o_10971, NM(72), SITE(4560))); }); double l_11002 = ((num(x12_10998) - num(x02_10997)) / 2.0); double k_11003 = Jmax(1.0, (1.4 / (l_11002 * m3_10974)));
{ double i_11004 = 0.0;
for (; (i_11004 < 2.0); (i_11004 = (i_11004 + 1.0))) {
{
Value X_11005 = add(add(x02_10997, Value((i_11004 * l_11002))), Value((l_11002 / 2.0)));
(void)({ const Value t6728 = ({ const Value t6727[] = {element(C22_11001, i_11004), Value((0.3 + (0.7 * num(element(b_11000, i_11004)))))}; call(G.rgba_868, undefined, t6727, uint32_t(2)); }); set(c2_10970, NM(25), t6728, SITE(4561)); t6728; });
(void)({ const Value t6729 = c2_10970; ({ const Value t6730[] = {Value((num(X_11005) - ((l_11002 * 0.46) * k_11003))), Value((num(h4_10999) - 0.02)), Value(((l_11002 * 0.92) * k_11003)), Value(0.11)}; invoke(t6729, NM(44), SITE(4562), t6730, uint32_t(4)); }); });
if (less(element(b_11000, i_11004), Value(0.05), 1)) {
{
(void)({ const Value t6732 = ({ const Value t6731[] = {listed({Value(255.0), Value(255.0), Value(255.0)}), Value((0.85 * num(element(b_11000, i_11004))))}; call(G.rgba_868, undefined, t6731, uint32_t(2)); }); set(c2_10970, NM(25), t6732, SITE(4563)); t6732; });
(void)({ const Value t6733 = c2_10970; ({ const Value t6734[] = {Value((num(X_11005) - (l_11002 * 0.25))), add(h4_10999, Value(0.01)), Value((l_11002 * 0.5)), Value(0.05)}; invoke(t6733, NM(44), SITE(4564), t6734, uint32_t(4)); }); });
double R4_11006 = ({ double t6735 = (0.5 + (1.1 * num(dark5_10976))); (t6735 * (0.6 + (0.4 * num(element(b_11000, i_11004))))); }); Value g_11007 = ({ const Value t6736 = c2_10970; ({ const Value t6737[] = {X_11005, add(h4_10999, Value(0.04)), Value(0.0), X_11005, add(h4_10999, Value(0.04)), Value(R4_11006)}; invoke(t6736, NM(42), SITE(4565), t6737, uint32_t(6)); }); });
(void)({ const Value t6738 = g_11007; ({ const Value t6739[] = {Value(0.0), ({ const Value t6740[] = {element(C22_11001, i_11004), Value(({ double t6741 = (0.35 + (0.35 * num(dark5_10976))); (t6741 * num(element(b_11000, i_11004))); }))}; call(G.rgba_868, undefined, t6740, uint32_t(2)); })}; invoke(t6738, NM(43), SITE(4566), t6739, uint32_t(2)); }); });
(void)({ const Value t6742 = g_11007; ({ const Value t6743[] = {Value(1.0), ({ const Value t6744[] = {element(C22_11001, i_11004), Value(0.0)}; call(G.rgba_868, undefined, t6744, uint32_t(2)); })}; invoke(t6742, NM(43), SITE(4567), t6743, uint32_t(2)); }); });
(void)({ const Value t6745 = g_11007; set(c2_10970, NM(25), t6745, SITE(4568)); t6745; });
(void)({ const Value t6746 = c2_10970; ({ const Value t6747[] = {Value((num(X_11005) - R4_11006)), Value((num(h4_10999) - R4_11006)), Value((R4_11006 * 2.0)), Value((R4_11006 * 2.0))}; invoke(t6746, NM(44), SITE(4569), t6747, uint32_t(4)); }); });
}
}
}
} }
if (truthy(({ const Value t6749 = ({ const bool t6748 = (equal(get(o_10971, NM(72), SITE(4570)), TX(331)) && !truthy(get(o_10971, NM(541), SITE(4571)))); !t6748 ? Value(t6748) : get(q2_10981, NM(272), SITE(4572)); }); !truthy(t6749) ? t6749 : Value(less(element(b_11000, 0.0), Value(0.5), 1)); }))) {
{
(void)({ const Value t6750 = TX(288); set(c2_10970, NM(25), t6750, SITE(4573)); t6750; });
(void)({ const Value t6751 = c2_10970; ({ const Value t6752[] = {Value((num(element(get(q2_10981, NM(272), SITE(4574)), 0.0)) - (2.0 * w_10983))), Value((num(element(get(q2_10981, NM(272), SITE(4575)), 1.0)) - (2.0 * w_10983))), Value((4.0 * w_10983)), Value((4.0 * w_10983))}; invoke(t6751, NM(44), SITE(4576), t6752, uint32_t(4)); }); });
}
}
}
}
if (truthy(({ const Value t6753 = get(o_10971, NM(36), SITE(4577)); !truthy(t6753) ? t6753 : Value((Jmod(num(time_10977), 0.8) < 0.4)); }))) {
{
const Value t6754 = listOf((truthy(art2_10978) ? listed({listed({get(art2_10978, NM(563), SITE(4578)), get(get(art2_10978, NM(611), SITE(4579)), NM(8), SITE(4580))}), listed({Value((num(get(art2_10978, NM(561), SITE(4581))) - 0.06)), get(get(art2_10978, NM(612), SITE(4582)), NM(8), SITE(4583))})}) : listed({get(q2_10981, NM(563), SITE(4584)), get(q2_10981, NM(272), SITE(4585))}))); Value e0_11008 = element(t6754, 0.0); Value e1_11009 = element(t6754, 1.0);
(void)({ const Value t6755 = TX(334); set(c2_10970, NM(25), t6755, SITE(4586)); t6755; });
for (Walk t6756(listed({e0_11008, e1_11009})); t6756.next();) { const Value t6757 = listOf(t6756.now()); Value X_11010 = element(t6757, 0.0); Value Y_11011 = element(t6757, 1.0);
(void)({ const Value t6758 = c2_10970; ({ const Value t6759[] = {Value((num(X_11010) - (1.4 * w_10983))), Value(((num(Y_11011) - (1.4 * w_10983)) - 0.06)), Value((2.8 * w_10983)), Value((2.8 * w_10983))}; invoke(t6758, NM(44), SITE(4587), t6759, uint32_t(4)); }); });
}
}
}
if (truthy(get(o_10971, NM(609), SITE(4588)))) {
(void)({ Value t6760 = add(get(seat3_10984, NM(7), SITE(4589)), Value(0.62)); Value t6761 = get(seat3_10984, NM(8), SITE(4590)); f512(c2_10970, t6760, t6761, w_10983, line8_10979, tone3_10980, get(o_10971, NM(609), SITE(4591)), time_10977); });
}
(void)({ const Value t6762 = c2_10970; invoke(t6762, NM(38), SITE(4592), nullptr, uint32_t(0)); });
return undefined;
}
// function 22389
Value w524(const Call& c) { (void)c;   const double s2_11094 = num(c.fn->held_()[0]);  Value i_11095 = c[0]; 
return ({ const bool t6952 = ((equal(get(i_11095, NM(56), SITE(4734)), TX(40)) || equal(get(i_11095, NM(56), SITE(4735)), TX(41))) || ((((equal(get(i_11095, NM(56), SITE(4736)), TX(218)) || equal(get(i_11095, NM(56), SITE(4737)), TX(197))) || equal(get(i_11095, NM(56), SITE(4738)), TX(56))) || equal(get(i_11095, NM(56), SITE(4739)), TX(195))) && (std::fabs((num(get(i_11095, NM(77), SITE(4740))) - s2_11094)) < 7.0))); t6952 ? Value(t6952) : ({ const Value t6951 = ({ const Value t6950 = ({ const Value t6949 = get(i_11095, NM(75), SITE(4741)); !truthy(t6949) ? t6949 : Value(!equal(get(i_11095, NM(56), SITE(4742)), TX(194))); }); !truthy(t6950) ? t6950 : Value((s2_11094 > (num(get(i_11095, NM(77), SITE(4743))) - 20.0))); }); !truthy(t6951) ? t6951 : Value(less(Value(s2_11094), add(get(i_11095, NM(75), SITE(4744)), Value(20.0)), 0)); }); });
}
// function 26390
Value w561(const Call& c) { (void)c;   const Value c2_11374 = c.fn->held_()[0];  Value q2_11463 = c[0]; Value i_11464 = c[1]; 
return ({ const Value t7813 = c2_11374; const Value t7814 = element(t7813, (truthy(i_11464) ? TX(106) : TX(107))); ({ const Value t7815[] = {element(q2_11463, 0.0), element(q2_11463, 1.0)}; call(t7814, t7813, t7815, uint32_t(2)); }); });
}
// function 27967
Value w708(const Call& c) { Globals& G = *now_; (void)c;   Box* c2_11631 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value name_11632 = c.fn->held_()[1]; const Value base10_11654 = c.fn->held_()[2]; const Value other2_11656 = c.fn->held_()[3]; const Value pat_11655 = c.fn->held_()[4]; const bool fine_11646 = truthy(c.fn->held_()[5]); const bool close3_11648 = truthy(c.fn->held_()[6]); const Value id_11643 = c.fn->held_()[7]; const Value given3_11653 = c.fn->held_()[8]; const Value suit2_11651 = c.fn->held_()[9]; const double drop3_11678 = num(c.fn->held_()[10]); const Value q2_11637 = c.fn->held_()[11]; const Value o_11636 = c.fn->held_()[12]; const double m3_11640 = num(c.fn->held_()[13]);   
return ({ const Value t9602[] = {c2_11631->v, glue({name_11632, TX(529), base10_11654, TX(529), other2_11656, TX(529), pat_11655, TX(529), Value(fine_11646), Value(close3_11648), TX(529), Value(Jmod(num(id_11643), 997.0)), TX(529), Value((truthy(given3_11653) ? 1.0 : 0.0)), (truthy(suit2_11651) ? TX(535) : TX(2)), TX(529), ({ const Value t9603 = Value(drop3_11678); ({ const Value t9604[] = {Value(2.0)}; invoke(t9603, NM(189), SITE(6319), t9604, uint32_t(1)); }); })}), listed({Value((-1.55)), Value(0.0), Value(0.85), Value(1.42)}), f706(Value(function(w709, "", 0, {base10_11654, Value(reinterpret_cast<uint64_t>(c2_11631), 0), q2_11637, Value(fine_11646), suit2_11651, pat_11655, other2_11656, id_11643, o_11636, Value(drop3_11678), Value(close3_11648), Value(m3_11640)}, 2)), c2_11631)}; call(G.still4_1046, undefined, t9602, uint32_t(4)); });
}
// iguana 29545
Value f747(Value c2_12304_p, Value x_12305, Value y_12306, Value m0_12307, Value o_12308) { Globals& G = *now_; Box* c2_12304 = box(c2_12304_p); 
(void)call(G.iguanaReady_1103, undefined, nullptr, uint32_t(0));
Value K_12309 = f729(c2_12304->v, x_12305, y_12306, m0_12307, o_12308); const Value t11436 = K_12309; needObject(t11436); Value id_12310 = get(t11436, NM(49), SITE(7431)); Value T5_12311 = get(t11436, NM(550), SITE(7432)); Value base10_12312 = get(t11436, NM(113), SITE(7433)); Value near13_12313 = get(t11436, NM(212), SITE(7434)); Value fine_12314 = get(t11436, NM(858), SITE(7435)); Value close3_12315 = get(t11436, NM(859), SITE(7436)); Value al_12316 = get(t11436, NM(287), SITE(7437)); Value eat_12317 = get(t11436, NM(790), SITE(7438)); bool go4_12318 = ({ Value t11437 = get(o_12308, NM(136), SITE(7439)); !equal(t11437, ({ 0.0; undefined; })); }); double ph_12319 = (go4_12318 ? ({ Value t11438 = get(o_12308, NM(136), SITE(7440)); (num(t11438) / G.TAU17_1077); }) : 0.0); Value bob_12320 = (truthy(({ const Value t11441 = ({ const Value t11440 = near13_12313; !truthy(t11440) ? t11440 : Value(!go4_12318); }); !truthy(t11441) ? t11441 : Value(!truthy(eat_12317)); })) ? ({ const Value t11439[] = {T5_12311, id_12310, Value(11.0), Value(0.7), Value(0.2), Value(0.5), Value(0.04), Value(1.0)}; call(G.spell_1065, undefined, t11439, uint32_t(8)); }) : Value(0.0)); double flap_12321 = ({ double t11442 = (0.35 + (0.65 * num(bob_12320))); (t11442 * (1.0 - (0.8 * num(eat_12317)))); }); Value dark5_12322 = ({ const Value t11443[] = {base10_12312, TX(629), Value(0.55)}; call(G.blend3_1040, undefined, t11443, uint32_t(3)); }); Value pale2_12323 = ({ const Value t11444[] = {base10_12312, TX(630), Value(0.45)}; call(G.blend3_1040, undefined, t11444, uint32_t(3)); }); double up6_12324 = (go4_12318 ? (0.012 * num(({ const Value t11445[] = {({ const Value t11446[] = {Value((ph_12319 * G.TAU17_1077))}; call(G.sin4_1078, undefined, t11446, uint32_t(1)); })}; call(G.abs3_1082, undefined, t11445, uint32_t(1)); }))) : 0.0);

(void)f748(1.0, go4_12318, ph_12319, c2_12304, fine_12314, K_12309, base10_12312);
if (truthy(up6_12324)) {
(void)({ const Value t11447 = c2_12304->v; ({ const Value t11448[] = {Value(0.0), Value(up6_12324)}; invoke(t11447, NM(195), SITE(7441), t11448, uint32_t(2)); }); });
}
Value N8_12326 = listed({({ const Value t11449[] = {Value(0.245), Value(0.275), eat_12317}; call(G.mix3_225, undefined, t11449, uint32_t(3)); }), ({ const Value t11450[] = {Value(0.262), Value(0.175), eat_12317}; call(G.mix3_225, undefined, t11450, uint32_t(3)); })}); double turn5_12327 = ({ double t11456 = ({ double t11453 = (0.1 - (0.5 * num(eat_12317))); (t11453 + ({ double t11452 = (0.16 * num(bob_12320)); (t11452 * num(({ const Value t11451[] = {Value((num(T5_12311) * 7.5))}; call(G.sin4_1078, undefined, t11451, uint32_t(1)); }))); })); }); (t11456 - (truthy(eat_12317) ? (0.08 * num(({ const Value t11454[] = {({ const Value t11455[] = {Value((num(T5_12311) * 5.0))}; call(G.sin4_1078, undefined, t11455, uint32_t(1)); })}; call(G.abs3_1082, undefined, t11454, uint32_t(1)); }))) : 0.0)); });
Box* A3_12328 = box(al_12316);

(void)({ Value t11457 = add(TX(613), get(K_12309, NM(48), SITE(7442))); Value t11458 = listed({Value((-1.27)), Value((-0.03)), Value(0.32), Value(0.42)}); f750(t11457, t11458, Value(function(w752, "", 0, {fine_12314, Value(reinterpret_cast<uint64_t>(A3_12328), 0), K_12309, Value(reinterpret_cast<uint64_t>(c2_12304), 0), base10_12312, close3_12315}, 2)), c2_12304, base10_12312, fine_12314, near13_12313, close3_12315, al_12316, A3_12328, K_12309); });
Value chin_12331 = f753(0.135, (-0.036), N8_12326, turn5_12327); Value thr_12332 = f753((-0.02), (-0.05), N8_12326, turn5_12327);
(void)({ const Value t11459 = c2_12304->v; invoke(t11459, NM(174), SITE(7443), nullptr, uint32_t(0)); });
(void)({ Value t11461 = c2_12304->v; Value t11462 = listed({listed({Value(0.13), Value(0.19)}), listed({Value(0.2), ({ const Value t11460[] = {Value(0.225), Value(0.17), eat_12317}; call(G.mix3_225, undefined, t11460, uint32_t(3)); })}), f753((-0.005), 0.0, N8_12326, turn5_12327)}); f676(t11461, t11462, listed({Value(0.095), Value(0.083), Value(0.068)})); });
(void)({ const Value t11463 = K_12309; ({ const Value t11464[] = {base10_12312}; invoke(t11463, NM(176), SITE(7444), t11464, uint32_t(1)); }); });
(void)({ const Value t11465 = c2_12304->v; invoke(t11465, NM(174), SITE(7445), nullptr, uint32_t(0)); });
(void)({ const Value t11466 = c2_12304->v; ({ const Value t11467[] = {element(chin_12331, 0.0), element(chin_12331, 1.0)}; invoke(t11466, NM(181), SITE(7446), t11467, uint32_t(2)); }); });
(void)({ const Value t11468 = c2_12304->v; ({ const Value t11469[] = {add(element(chin_12331, 0.0), Value(0.01)), ({ const Value t11470[] = {Value(0.03), Value(((num(element(chin_12331, 1.0)) - 0.06) - (0.05 * flap_12321)))}; call(G.max4_1080, undefined, t11470, uint32_t(2)); }), Value((num(element(chin_12331, 0.0)) - 0.045)), ({ const Value t11471[] = {Value(0.012), Value(((num(element(chin_12331, 1.0)) - 0.075) - (0.085 * flap_12321)))}; call(G.max4_1080, undefined, t11471, uint32_t(2)); })}; invoke(t11468, NM(227), SITE(7447), t11469, uint32_t(4)); }); });
(void)({ const Value t11472 = c2_12304->v; ({ const Value t11473[] = {Value((num(element(thr_12332, 0.0)) - 0.01)), ({ const Value t11474[] = {Value(0.02), Value(((num(element(thr_12332, 1.0)) - 0.05) - (0.05 * flap_12321)))}; call(G.max4_1080, undefined, t11474, uint32_t(2)); }), Value(0.19), Value(0.13)}; invoke(t11472, NM(227), SITE(7448), t11473, uint32_t(4)); }); });
(void)({ const Value t11475 = c2_12304->v; ({ const Value t11476[] = {element(thr_12332, 0.0), add(element(thr_12332, 1.0), Value(0.02))}; invoke(t11475, NM(180), SITE(7449), t11476, uint32_t(2)); }); });
(void)({ const Value t11477 = c2_12304->v; invoke(t11477, NM(179), SITE(7450), nullptr, uint32_t(0)); });
(void)({ const Value t11478 = K_12309; invoke(t11478, NM(47), SITE(7451), nullptr, uint32_t(0)); });
(void)({ const Value t11479 = K_12309; ({ const Value t11480[] = {({ const Value t11481[] = {base10_12312, TX(631), Value(0.3)}; call(G.blend3_1040, undefined, t11481, uint32_t(3)); })}; invoke(t11479, NM(176), SITE(7452), t11480, uint32_t(1)); }); });
if (truthy(near13_12313)) {
{
(void)({ const Value t11482 = c2_12304->v; invoke(t11482, NM(174), SITE(7453), nullptr, uint32_t(0)); });
for (Walk t11483(listed({Value(0.2), Value(0.42), Value(0.64)})); t11483.next();) { Value k_12362 = t11483.now();
{
double X_12363 = ({ Value t11484 = add(element(chin_12331, 0.0), Value(0.004)); (num(t11484) - (0.02 * num(k_12362))); }); double Y_12364 = ({ Value t11485 = element(chin_12331, 1.0); (num(t11485) - ((0.09 + (0.1 * flap_12321)) * num(k_12362))); });
(void)({ const Value t11486 = c2_12304->v; ({ const Value t11487[] = {Value(X_12363), Value(Y_12364)}; invoke(t11486, NM(181), SITE(7454), t11487, uint32_t(2)); }); });
(void)({ const Value t11488 = c2_12304->v; ({ const Value t11489[] = {Value((X_12363 + 0.02)), Value((Y_12364 - 0.012))}; invoke(t11488, NM(180), SITE(7455), t11489, uint32_t(2)); }); });
(void)({ const Value t11490 = c2_12304->v; ({ const Value t11491[] = {Value((X_12363 - 0.003)), Value((Y_12364 - 0.02))}; invoke(t11490, NM(180), SITE(7456), t11491, uint32_t(2)); }); });
}
}
(void)({ const Value t11492 = K_12309; ({ const Value t11493[] = {({ const Value t11494[] = {base10_12312, TX(632), Value(0.4)}; call(G.blend3_1040, undefined, t11494, uint32_t(3)); })}; invoke(t11492, NM(176), SITE(7457), t11493, uint32_t(1)); }); });
}
}
if (truthy(fine_12314)) {
{
Value a2_12365 = f753(0.035, 0.08, N8_12326, turn5_12327); Value b_12366 = listed({Value(0.14), Value(0.296)}); double n3_12367 = 8.0;
(void)({ const Value t11495 = c2_12304->v; invoke(t11495, NM(174), SITE(7458), nullptr, uint32_t(0)); });
{ double i_12368 = 0.0;
for (; (i_12368 <= n3_12367); (i_12368 = (i_12368 + 1.0))) {
{
double u_12369 = (i_12368 / n3_12367); Value X_12370 = ({ const Value t11497[] = {element(a2_12365, 0.0), element(b_12366, 0.0), Value(u_12369)}; call(G.mix3_225, undefined, t11497, uint32_t(3)); }); Value Y_12371 = ({ Value t11500 = ({ const Value t11498[] = {element(a2_12365, 1.0), element(b_12366, 1.0), Value(u_12369)}; call(G.mix3_225, undefined, t11498, uint32_t(3)); }); add(t11500, Value((0.012 * num(({ const Value t11499[] = {Value((u_12369 * num(G.PI5_1083)))}; call(G.sin4_1078, undefined, t11499, uint32_t(1)); }))))); }); double h4_12372 = (0.034 + (0.03 * u_12369));
(void)({ const Value t11501 = c2_12304->v; ({ const Value t11502[] = {add(X_12370, Value(0.012)), Value((num(Y_12371) - 0.012))}; invoke(t11501, NM(181), SITE(7459), t11502, uint32_t(2)); }); });
(void)({ const Value t11503 = c2_12304->v; ({ const Value t11504[] = {add(X_12370, Value(0.002)), add(Y_12371, Value((h4_12372 * 0.6))), Value((num(X_12370) - (h4_12372 * 0.6))), add(Y_12371, Value(h4_12372))}; invoke(t11503, NM(227), SITE(7460), t11504, uint32_t(4)); }); });
(void)({ const Value t11505 = c2_12304->v; ({ const Value t11506[] = {Value((num(X_12370) - 0.012)), add(Y_12371, Value((h4_12372 * 0.3))), Value((num(X_12370) - 0.012)), Value((num(Y_12371) - 0.012))}; invoke(t11505, NM(227), SITE(7461), t11506, uint32_t(4)); }); });
}
} }
(void)({ const Value t11507 = K_12309; ({ const Value t11508[] = {({ const Value t11509[] = {base10_12312, TX(633), Value(0.5)}; call(G.blend3_1040, undefined, t11509, uint32_t(3)); })}; invoke(t11507, NM(176), SITE(7462), t11508, uint32_t(1)); }); });
}
}
(void)({ const Value t11510 = c2_12304->v; invoke(t11510, NM(31), SITE(7463), nullptr, uint32_t(0)); });
(void)({ const Value t11511 = c2_12304->v; ({ const Value t11512[] = {element(N8_12326, 0.0), element(N8_12326, 1.0)}; invoke(t11511, NM(195), SITE(7464), t11512, uint32_t(2)); }); });
(void)({ const Value t11513 = c2_12304->v; ({ const Value t11514[] = {Value(turn5_12327)}; invoke(t11513, NM(583), SITE(7465), t11514, uint32_t(1)); }); });
if (truthy(fine_12314)) {
{
(void)({ Value t11516 = c2_12304->v; ({ const double t11515 = (num(al_12316) * num(get(K_12309, NM(202), SITE(7466)))); set(t11516, NM(45), Value(t11515), SITE(7467)); t11515; }); });
(void)({ Value t11518 = c2_12304->v; ({ const Value t11517 = get(K_12309, NM(48), SITE(7468)); set(t11518, NM(173), t11517, SITE(7469)); t11517; }); });
(void)({ Value t11520 = c2_12304->v; ({ const double t11519 = (num(get(K_12309, NM(857), SITE(7470))) * 2.0); set(t11520, NM(177), Value(t11519), SITE(7471)); t11519; }); });
(void)({ const Value t11521 = c2_12304->v; ({ const Value t11522[] = {get(G.IG_1102, NM(197), SITE(7472))}; invoke(t11521, NM(178), SITE(7473), t11522, uint32_t(1)); }); });
(void)({ const Value t11523 = al_12316; set(c2_12304->v, NM(45), t11523, SITE(7474)); t11523; });
}
}
Value hc_12333 = ({ const Value t11524[] = {base10_12312, TX(634), Value(0.12)}; call(G.blend3_1040, undefined, t11524, uint32_t(3)); });
(void)({ const Value t11525 = hc_12333; set(c2_12304->v, NM(25), t11525, SITE(7475)); t11525; });
(void)({ const Value t11526 = c2_12304->v; ({ const Value t11527[] = {get(G.IG_1102, NM(197), SITE(7476))}; invoke(t11526, NM(176), SITE(7477), t11527, uint32_t(1)); }); });
(void)({ const Value t11528 = c2_12304->v; invoke(t11528, NM(174), SITE(7478), nullptr, uint32_t(0)); });
(void)({ const Value t11529 = c2_12304->v; ({ const Value t11530[] = {Value((-0.03)), Value((-0.002)), Value(0.05), Value(0.066), Value(0.1), Value(0.0), Value(G.TAU17_1077)}; invoke(t11529, NM(175), SITE(7479), t11530, uint32_t(7)); }); });
(void)({ const Value t11531 = K_12309; ({ const Value t11532[] = {base10_12312}; invoke(t11531, NM(176), SITE(7480), t11532, uint32_t(1)); }); });
if (truthy(near13_12313)) {
{
(void)({ const Value t11533 = c2_12304->v; invoke(t11533, NM(174), SITE(7481), nullptr, uint32_t(0)); });
(void)({ const Value t11534[] = {c2_12304->v, listed({listed({Value(0.19), Value(0.004)}), listed({Value(0.2), Value((-0.018))}), listed({Value(0.16), Value((-0.032))}), listed({Value(0.1), Value((-0.045))}), listed({Value(0.045), Value((-0.06))}), listed({Value(0.0), Value((-0.056))}), listed({Value(0.03), Value((-0.034))}), listed({Value(0.09), Value((-0.016))})})}; call(G.trace_1087, undefined, t11534, uint32_t(2)); });
(void)({ const Value t11535 = K_12309; ({ const Value t11536[] = {({ const Value t11537[] = {hc_12333, TX(635), Value(0.16)}; call(G.blend3_1040, undefined, t11537, uint32_t(3)); })}; invoke(t11535, NM(176), SITE(7482), t11536, uint32_t(1)); }); });
(void)({ const Value t11538 = c2_12304->v; invoke(t11538, NM(174), SITE(7483), nullptr, uint32_t(0)); });
(void)({ const Value t11539 = c2_12304->v; ({ const Value t11540[] = {Value(0.042), Value((-0.03)), Value(0.019), Value(0.0), Value(G.TAU17_1077)}; invoke(t11539, NM(190), SITE(7484), t11540, uint32_t(5)); }); });
(void)({ const Value t11541 = K_12309; ({ const Value t11542[] = {pale2_12323}; invoke(t11541, NM(176), SITE(7485), t11542, uint32_t(1)); }); });
(void)({ const Value t11543 = K_12309; ({ const Value t11544[] = {TX(636), get(K_12309, NM(857), SITE(7486))}; invoke(t11543, NM(322), SITE(7487), t11544, uint32_t(2)); }); });
(void)({ const Value t11545 = c2_12304->v; invoke(t11545, NM(174), SITE(7488), nullptr, uint32_t(0)); });
(void)({ const Value t11546 = c2_12304->v; ({ const Value t11547[] = {Value(0.03), Value(0.014), Value(0.009), Value(0.013), Value(0.0), Value(0.0), Value(G.TAU17_1077)}; invoke(t11546, NM(175), SITE(7489), t11547, uint32_t(7)); }); });
(void)({ const Value t11548 = K_12309; ({ const Value t11549[] = {dark5_12322}; invoke(t11548, NM(176), SITE(7490), t11549, uint32_t(1)); }); });
(void)({ const Value t11550 = c2_12304->v; invoke(t11550, NM(174), SITE(7491), nullptr, uint32_t(0)); });
(void)({ const Value t11551 = c2_12304->v; ({ const Value t11552[] = {Value(0.205), Value(((-0.006) - (truthy(eat_12317) ? (0.004 * num(({ const Value t11553[] = {Value((num(T5_12311) * 9.0))}; call(G.sin4_1078, undefined, t11553, uint32_t(1)); }))) : 0.0)))}; invoke(t11551, NM(181), SITE(7492), t11552, uint32_t(2)); }); });
(void)({ const Value t11554 = c2_12304->v; ({ const Value t11555[] = {Value(0.14), Value((-0.018)), Value(0.075), Value((-0.012))}; invoke(t11554, NM(227), SITE(7493), t11555, uint32_t(4)); }); });
(void)({ const Value t11556 = K_12309; ({ const Value t11557[] = {TX(637), Value(0.006)}; invoke(t11556, NM(322), SITE(7494), t11557, uint32_t(2)); }); });
(void)({ const Value t11558 = c2_12304->v; invoke(t11558, NM(174), SITE(7495), nullptr, uint32_t(0)); });
(void)({ const Value t11559 = c2_12304->v; ({ const Value t11560[] = {Value(0.186), Value(0.018), Value(0.0045), Value(0.0), Value(G.TAU17_1077)}; invoke(t11559, NM(190), SITE(7496), t11560, uint32_t(5)); }); });
(void)({ const Value t11561 = K_12309; ({ const Value t11562[] = {TX(638)}; invoke(t11561, NM(176), SITE(7497), t11562, uint32_t(1)); }); });
(void)({ const Value t11563 = c2_12304->v; invoke(t11563, NM(174), SITE(7498), nullptr, uint32_t(0)); });
(void)({ const Value t11564 = c2_12304->v; ({ const Value t11565[] = {Value(0.09), Value(0.058)}; invoke(t11564, NM(181), SITE(7499), t11565, uint32_t(2)); }); });
(void)({ const Value t11566 = c2_12304->v; ({ const Value t11567[] = {Value(0.115), Value(0.07), Value(0.14), Value(0.052)}; invoke(t11566, NM(227), SITE(7500), t11567, uint32_t(4)); }); });
(void)({ const Value t11568 = K_12309; ({ const Value t11569[] = {dark5_12322, Value(0.008)}; invoke(t11568, NM(322), SITE(7501), t11569, uint32_t(2)); }); });
}
}
(void)({ const Value t11570 = K_12309; ({ const Value t11571[] = {Value(0.114), Value(0.04), Value(0.0125), TX(639)}; invoke(t11570, NM(832), SITE(7502), t11571, uint32_t(4)); }); });
(void)({ const Value t11572 = c2_12304->v; invoke(t11572, NM(38), SITE(7503), nullptr, uint32_t(0)); });
if (truthy(up6_12324)) {
(void)({ const Value t11573 = c2_12304->v; ({ const Value t11574[] = {Value(0.0), Value((-up6_12324))}; invoke(t11573, NM(195), SITE(7504), t11574, uint32_t(2)); }); });
}
(void)f748(0.0, go4_12318, ph_12319, c2_12304, fine_12314, K_12309, base10_12312);
if (truthy(fine_12314)) {
{
(void)({ const Value t11575 = c2_12304->v; invoke(t11575, NM(174), SITE(7505), nullptr, uint32_t(0)); });
(void)({ Value t11576 = c2_12304->v; Value t11577 = listed({listed({Value(0.13), Value(0.185)}), listed({Value(0.09), Value(0.15)}), listed({Value(0.06), Value(0.11)})}); f676(t11576, t11577, listed({Value(0.04), Value(0.034), Value(0.02)})); });
}
}
(void)({ const Value t11578 = c2_12304->v; invoke(t11578, NM(38), SITE(7506), nullptr, uint32_t(0)); });
return undefined;
}
Value w747(const Call& c) { (void)c;  return Value(f747(c[0], c[1], c[2], c[3], c[4])); }
// function 31742
Value w823(const Call& c) { (void)c;   const Value d_12918 = c.fn->held_()[0];  const Value t13233 = listOf(c[0]); Value V4_12919 = element(t13233, 0.0); Value x_12920 = element(t13233, 1.0); Value y_12921 = element(t13233, 2.0); 
return listed({({ const Value t13234 = V4_12919; ({ const Value t13235[] = {x_12920}; invoke(t13234, NM(108), SITE(8594), t13235, uint32_t(1)); }); }), ({ const Value t13236 = V4_12919; ({ const Value t13237[] = {add(y_12921, d_12918)}; invoke(t13236, NM(256), SITE(8595), t13237, uint32_t(1)); }); })});
}
// function 33512
Value w992(const Call& c) { (void)c;   const Value L3_13651 = c.fn->held_()[0];  Value a2_13656 = c[0]; Value i_13657 = c[1]; 
return ({ const Value t15326 = element(element(L3_13651, i_13657), 0.0); set(a2_13656, NM(57), t15326, SITE(9856)); t15326; });
}
// function 33519
static Sleeper g995(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value S37_13650 = c.fn->held_()[0]; Box* i_13662 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  
(void)(co_await Each{({ const Value t15332 = S37_13650; ({ const Value t15333[] = {Value((num(i_13662->v) * 4.0))}; invoke(t15332, NM(881), SITE(9863), t15333, uint32_t(1)); }); })});
Value b_13663 = ({ const Value t15334 = S37_13650; ({ const Value t15335[] = {TX(727), TX(9)}; invoke(t15334, NM(947), SITE(9864), t15335, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t15336 = b_13663; ({ const Value t15337[] = {({ Value t15338 = add(get(S37_13650, NM(7), SITE(9865)), Value(2.2)); add(t15338, Value((num(i_13662->v) * 0.7))); }), get(S37_13650, NM(133), SITE(9866))}; invoke(t15336, NM(945), SITE(9867), t15337, uint32_t(2)); }); })});
(void)({ const double t15339 = (-1.0); set(b_13663, NM(139), Value(t15339), SITE(9868)); t15339; });
(void)(co_await Each{({ const Value t15340 = b_13663; ({ const Value t15341[] = {({ const Value t15342 = S37_13650; ({ const Value t15343[] = {TX(1029), TX(1030), TX(1031), TX(1032)}; invoke(t15342, NM(946), SITE(9869), t15343, uint32_t(4)); }); }), ({ const Value t15344 = S37_13650; ({ const Value t15345[] = {Value(22.0), Value(34.0)}; invoke(t15344, NM(140), SITE(9870), t15345, uint32_t(2)); }); })}; invoke(t15340, NM(949), SITE(9871), t15341, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t15346 = b_13663; ({ const Value t15347[] = {TX(1030), Value(3.0)}; invoke(t15346, NM(949), SITE(9872), t15347, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t15348 = b_13663; ({ const Value t15349[] = {Value(1.0)}; invoke(t15348, NM(951), SITE(9873), t15349, uint32_t(1)); }); })});
co_return undefined;
}
Value w995(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g995(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 33533
Value w999(const Call& c) { (void)c;     Value q2_13666 = c[0]; 
return get(q2_13666, NM(885), SITE(9877));
}
// function 34041
Value w1081(const Call& c) { (void)c;   const Value S37_13834 = c.fn->held_()[0];  Value d_13838 = c[0]; Value i_13839 = c[1]; 
return ({ const Value t16428 = d_13838; ({ const Value t16429[] = {Value(({ double t16430 = (num(get(S37_13834, NM(7), SITE(10638))) - 2.0); (t16430 + (num(i_13839) * 0.42)); })), get(d_13838, NM(133), SITE(10639)), made(SHAPE(207), {Value(0.8)})}; invoke(t16428, NM(945), SITE(10640), t16429, uint32_t(3)); }); });
}
// function 34813
Value w1191(const Call& c) { (void)c;   const Value S37_14081 = c.fn->held_()[0];  Value r_14087 = c[0]; Value i_14088 = c[1]; 
return ({ const Value t18203 = r_14087; ({ const Value t18204[] = {Value(({ double t18205 = (num(get(S37_14081, NM(7), SITE(11811))) - 0.3); (t18205 - (num(i_14088) * 0.5)); })), Value((num(get(S37_14081, NM(133), SITE(11812))) - 0.06)), made(SHAPE(207), {Value(1.0)})}; invoke(t18203, NM(945), SITE(11813), t18204, uint32_t(3)); }); });
}
// function 34825
Value w1194(const Call& c) { (void)c;     Value r_14091 = c[0]; 
return Value(({ const double t18219 = 0.0; set(r_14091, NM(790), Value(t18219), SITE(11821)); t18219; }));
}
// function 34924
Value w1214(const Call& c) { (void)c;     Value a2_14127 = c[0]; 
(void)({ const double t18451 = 1.0; set(a2_14127, NM(139), Value(t18451), SITE(11985)); t18451; });
(void)({ const Value t18453 = ({ const Value t18452 = TX(835); set(a2_14127, NM(476), t18452, SITE(11986)); t18452; }); set(a2_14127, NM(138), t18453, SITE(11987)); t18453; });
(void)({ const Value t18454 = ({ 0.0; undefined; }); set(a2_14127, NM(57), t18454, SITE(11988)); t18454; });
return undefined;
}
// function 35303
Value w1239(const Call& c) { (void)c;   const Value S37_14186 = c.fn->held_()[0];  Value b_14198 = c[0]; 
return ({ const Value t19198 = Value(function(w1240, "", 0, {b_14198, S37_14186}, 0)); call(t19198, undefined, nullptr, uint32_t(0)); });
}
// function 36438
static Sleeper g1375(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_14564 = c[0]; 
Value o_14565 = ({ const Value t21493 = S37_14564; ({ const Value t21494[] = {({ const Value t21495 = S37_14564; ({ const Value t21496[] = {TX(714), TX(765), TX(943)}; invoke(t21495, NM(946), SITE(14010), t21496, uint32_t(3)); }); }), TX(12)}; invoke(t21493, NM(947), SITE(14011), t21494, uint32_t(2)); }); }); Value c2_14566 = ({ const Value t21497 = S37_14564; ({ const Value t21498[] = {TX(967), o_14565}; invoke(t21497, NM(948), SITE(14012), t21498, uint32_t(2)); }); });
(void)({ const Value t21499 = ({ 0.0; undefined; }); set(o_14565, NM(57), t21499, SITE(14013)); t21499; });
(void)(co_await Each{({ const Value t21500 = o_14565; ({ const Value t21501[] = {get(S37_14564, NM(7), SITE(14014)), get(S37_14564, NM(133), SITE(14015)), G.slow2_1299}; invoke(t21500, NM(945), SITE(14016), t21501, uint32_t(3)); }); })});
(void)({ const bool t21502 = true; set(c2_14566, NM(950), Value(t21502), SITE(14017)); t21502; });
(void)({ const Value t21503 = TX(1323); set(c2_14566, NM(973), t21503, SITE(14018)); t21503; });
(void)(co_await Each{({ const Value t21504 = o_14565; ({ const Value t21505[] = {TX(64), Value(4.0)}; invoke(t21504, NM(949), SITE(14019), t21505, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t21506 = o_14565; ({ const Value t21507[] = {TX(62), Value(3.0), made(SHAPE(209), {Value((-1.0))})}; invoke(t21506, NM(949), SITE(14020), t21507, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t21508 = o_14565; ({ const Value t21509[] = {TX(807), Value(4.0), made(SHAPE(209), {Value((-1.0))})}; invoke(t21508, NM(949), SITE(14021), t21509, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t21510 = o_14565; ({ const Value t21511[] = {TX(63), ({ const Value t21512 = S37_14564; ({ const Value t21513[] = {Value(6.0), Value(12.0)}; invoke(t21512, NM(140), SITE(14022), t21513, uint32_t(2)); }); }), made(SHAPE(118), {TX(63)})}; invoke(t21510, NM(949), SITE(14023), t21511, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t21514 = o_14565; ({ const Value t21515[] = {TX(834), Value(2.4), made(SHAPE(209), {Value((-1.0))})}; invoke(t21514, NM(949), SITE(14024), t21515, uint32_t(3)); }); })});
(void)({ const Value t21516 = TX(967); set(c2_14566, NM(973), t21516, SITE(14025)); t21516; });
(void)({ const bool t21517 = false; set(c2_14566, NM(950), Value(t21517), SITE(14026)); t21517; });
(void)(co_await Each{({ const Value t21518 = o_14565; ({ const Value t21519[] = {Value(1.0), G.slow2_1299}; invoke(t21518, NM(951), SITE(14027), t21519, uint32_t(2)); }); })});
co_return undefined;
}
Value w1375(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1375(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 42061
Value w1576(const Call& c) { (void)c;   const Value x_15443 = c.fn->held_()[0];  Value p_15447 = c[0]; 
return Value(less(element(p_15447, 0.0), x_15443, 0));
}
// pane9 46997
Value f1711(Value q2_16518, Value P15_16357, Value lv_16353, double W9_16365, Value ctx_16340, Value d_16347, Value o_16345, Value tone3_16358, Value base10_16368, double fin2_16355, Value p_16348, Value a2_16346, Value rgb10_16378, double fin_16354, Value edge5_16373, Value grey_16379, Value ink_16359, double u_16366, Value i_16341) { Globals& G = *now_; 
if (!truthy(P15_16357)) {
return ({ Value t27372 = G.GLASS4_1471; double t27373 = (truthy(lv_16353) ? (W9_16365 * 0.75) : (W9_16365 * 0.8)); f1688(q2_16518, t27372, Value(t27373), Value((truthy(lv_16353) ? 0.8 : 0.75)), base10_16368, ctx_16340, P15_16357, grey_16379, edge5_16373, ink_16359, u_16366); });
}
if (!truthy(q2_16518)) {
return undefined;
}
Value g_16519 = ({ const Value t27374 = ctx_16340; ({ const Value t27375[] = {Value(0.0), get(d_16347, NM(444), SITE(18197)), Value(0.0), Value((num(get(d_16347, NM(444), SITE(18198))) * 0.5))}; invoke(t27374, NM(280), SITE(18199), t27375, uint32_t(4)); }); });
for (Walk t27376((truthy(get(o_16345, NM(1064), SITE(18200))) ? listed({listed({Value(0.0), TX(1561)}), listed({Value(0.22), TX(1562)}), listed({Value(0.42), TX(1563)}), listed({Value(0.5), TX(1564)}), listed({Value(0.62), TX(1565)}), listed({Value(1.0), TX(1566)})}) : listed({listed({Value(0.0), TX(1567)}), listed({Value(0.4), TX(1568)}), listed({Value(1.0), TX(1569)})}))); t27376.next();) { const Value t27377 = listOf(t27376.now()); Value t_16520 = element(t27377, 0.0); Value h4_16521 = element(t27377, 1.0);
(void)({ const Value t27378 = g_16519; ({ const Value t27379[] = {t_16520, ({ const Value t27380[] = {h4_16521}; call(tone3_16358, undefined, t27380, uint32_t(1)); })}; invoke(t27378, NM(43), SITE(18201), t27379, uint32_t(2)); }); });
}
(void)({ const Value t27381 = base10_16368; set(ctx_16340, NM(45), t27381, SITE(18202)); t27381; });
(void)({ const Value t27382 = g_16519; set(ctx_16340, NM(25), t27382, SITE(18203)); t27382; });
(void)({ const Value t27383 = ctx_16340; ({ const Value t27384[] = {q2_16518}; invoke(t27383, NM(176), SITE(18204), t27384, uint32_t(1)); }); });
if (equal(lv_16353, Value(2.0))) {
{
(void)({ const Value t27385 = ctx_16340; invoke(t27385, NM(31), SITE(18205), nullptr, uint32_t(0)); });
(void)({ const Value t27386 = ctx_16340; ({ const Value t27387[] = {q2_16518}; invoke(t27386, NM(305), SITE(18206), t27387, uint32_t(1)); }); });
(void)({ const Value t27388 = ctx_16340; invoke(t27388, NM(31), SITE(18207), nullptr, uint32_t(0)); });
(void)({ const Value t27389 = ctx_16340; ({ const Value t27390[] = {Value(0.0), Value((-0.8))}; invoke(t27389, NM(195), SITE(18208), t27390, uint32_t(2)); }); });
(void)({ const Value t27391 = TX(1570); set(ctx_16340, NM(173), t27391, SITE(18209)); t27391; });
(void)({ const double t27392 = (num(base10_16368) * fin2_16355); set(ctx_16340, NM(45), Value(t27392), SITE(18210)); t27392; });
(void)({ const double t27393 = 4.2; set(ctx_16340, NM(177), Value(t27393), SITE(18211)); t27393; });
(void)({ const Value t27394 = ctx_16340; ({ const Value t27395[] = {q2_16518}; invoke(t27394, NM(178), SITE(18212), t27395, uint32_t(1)); }); });
(void)({ const Value t27396 = ctx_16340; invoke(t27396, NM(38), SITE(18213), nullptr, uint32_t(0)); });
if (truthy(get(p_16348, NM(447), SITE(18214)))) {
{
(void)({ const Value t27397 = TX(1571); set(ctx_16340, NM(25), t27397, SITE(18215)); t27397; });
(void)({ const Value t27398 = ctx_16340; ({ const Value t27399[] = {get(p_16348, NM(447), SITE(18216))}; invoke(t27398, NM(176), SITE(18217), t27399, uint32_t(1)); }); });
(void)f1687(Value(0.6), Value((0.22 * fin2_16355)), u_16366, ctx_16340, base10_16368);
(void)({ const Value t27401 = ({ const Value t27400[] = {TX(1572)}; call(tone3_16358, undefined, t27400, uint32_t(1)); }); set(ctx_16340, NM(173), t27401, SITE(18218)); t27401; });
(void)({ const Value t27402 = ctx_16340; ({ const Value t27403[] = {get(p_16348, NM(447), SITE(18219))}; invoke(t27402, NM(178), SITE(18220), t27403, uint32_t(1)); }); });
}
}
(void)f1708(fin2_16355, o_16345, a2_16346, i_16341, d_16347, tone3_16358, grey_16379, base10_16368, ctx_16340, W9_16365, u_16366);
Value H6_16522 = get(d_16347, NM(444), SITE(18221)); double m3_16523 = (num(get(a2_16346, NM(1143), SITE(18222))) * 50.0);
(void)({ const Value t27404 = (truthy(P15_16357) ? glue({TX(89), rgb10_16378, TX(1), Value((truthy(get(o_16345, NM(1064), SITE(18223))) ? 0.09 : 0.035)), TX(21)}) : TX(1573)); set(ctx_16340, NM(25), t27404, SITE(18224)); t27404; });
(void)({ const double t27405 = (num(base10_16368) * fin2_16355); set(ctx_16340, NM(45), Value(t27405), SITE(18225)); t27405; });
(void)({ const Value t27406 = ctx_16340; invoke(t27406, NM(174), SITE(18226), nullptr, uint32_t(0)); });
for (Walk t27407(listed({listed({Value((-14.0)), Value(17.0)}), listed({Value(10.0), Value(6.0)})})); t27407.next();) { const Value t27408 = listOf(t27407.now()); Value e_16524 = element(t27408, 0.0); Value w_16525 = element(t27408, 1.0);
{
(void)({ const Value t27409 = ctx_16340; ({ const Value t27410[] = {add(Value(m3_16523), e_16524), Value((num(H6_16522) * 0.4))}; invoke(t27409, NM(181), SITE(18227), t27410, uint32_t(2)); }); });
(void)({ const Value t27411 = ctx_16340; ({ const Value t27412[] = {({ Value t27413 = add(Value(m3_16523), e_16524); add(t27413, Value((num(H6_16522) * 0.42))); }), H6_16522}; invoke(t27411, NM(180), SITE(18228), t27412, uint32_t(2)); }); });
(void)({ const Value t27414 = ctx_16340; ({ const Value t27415[] = {add(({ Value t27416 = add(Value(m3_16523), e_16524); add(t27416, Value((num(H6_16522) * 0.42))); }), w_16525), H6_16522}; invoke(t27414, NM(180), SITE(18229), t27415, uint32_t(2)); }); });
(void)({ const Value t27417 = ctx_16340; ({ const Value t27418[] = {add(add(Value(m3_16523), e_16524), w_16525), Value((num(H6_16522) * 0.4))}; invoke(t27417, NM(180), SITE(18230), t27418, uint32_t(2)); }); });
(void)({ const Value t27419 = ctx_16340; invoke(t27419, NM(179), SITE(18231), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t27420 = ctx_16340; invoke(t27420, NM(176), SITE(18232), nullptr, uint32_t(0)); });
(void)({ const Value t27421 = ctx_16340; invoke(t27421, NM(38), SITE(18233), nullptr, uint32_t(0)); });
}
} else {
if (truthy(({ const Value t27422 = lv_16353; !truthy(t27422) ? t27422 : get(o_16345, NM(1131), SITE(18234)); }))) {
{
(void)({ const Value t27423 = ctx_16340; invoke(t27423, NM(31), SITE(18235), nullptr, uint32_t(0)); });
(void)({ const Value t27424 = ctx_16340; ({ const Value t27425[] = {q2_16518}; invoke(t27424, NM(305), SITE(18236), t27425, uint32_t(1)); }); });
(void)f1708(fin_16354, o_16345, a2_16346, i_16341, d_16347, tone3_16358, grey_16379, base10_16368, ctx_16340, W9_16365, u_16366);
(void)({ const Value t27426 = ctx_16340; invoke(t27426, NM(38), SITE(18237), nullptr, uint32_t(0)); });
}
}
}
(void)({ double t27427 = (truthy(lv_16353) ? (W9_16365 * 0.75) : (W9_16365 * 0.8)); f1687(Value(t27427), Value((truthy(lv_16353) ? 0.8 : 0.75)), u_16366, ctx_16340, base10_16368); });
(void)({ const Value t27428 = (truthy(get(o_16345, NM(1064), SITE(18238))) ? TX(1574) : edge5_16373); set(ctx_16340, NM(173), t27428, SITE(18239)); t27428; });
(void)({ const Value t27429 = ctx_16340; ({ const Value t27430[] = {q2_16518}; invoke(t27429, NM(178), SITE(18240), t27430, uint32_t(1)); }); });
return undefined;
}
// pace 51149
Value f1811(Value world_17753, Value kind3_17754, Value t_17755) { Globals& G = *now_; 
if (!equal(kind3_17754, Value(4.0))) {
return ({ const Value t30029 = element(G.RATES_1655, kind3_17754); !t30029.none() ? t30029 : Value(1.0); });
}
double day17_17756 = std::floor((num(t_17755) / 24.0)); double h4_17757 = (num(t_17755) - (day17_17756 * 24.0)); Value m3_17758 = ({ const Value t30030 = G.SUNS_1656; ({ const Value t30031[] = {world_17753}; invoke(t30030, NM(191), SITE(19777), t30031, uint32_t(1)); }); }); const Value t30037 = listOf((equal(({ Value t30035; t30035 = ({ const Value t30036 = m3_17758; if (t30036.none()) goto L30034; get(t30036, NM(278), SITE(19779)); }); L30034: t30035; }), Value(day17_17756)) ? get(m3_17758, NM(198), SITE(19778)) : ({ const Value t30032 = Value(function(w1812, "", 1, {world_17753, Value(day17_17756)}, 2)); ({ const Value t30033[] = {f1806(world_17753, day17_17756, 2.0)}; call(t30032, undefined, t30033, uint32_t(1)); }); }))); Value a2_17759 = element(t30037, 0.0); Value b_17760 = element(t30037, 1.0);
if ((equal(a2_17759, null) || equal(b_17760, null))) {
return Value(72.0);
}
Value night11_17761 = add(Value((24.0 - num(b_17760))), a2_17759);
return Value(((less(Value(h4_17757), b_17760, 1) || less(Value(h4_17757), a2_17759, 0)) ? (num(night11_17761) * 6.0) : 30.0));
}
// function 54361
Value w1847(const Call& c) { Globals& G = *now_; (void)c;   const Value sd_17941 = c.fn->held_()[0];  Value X_17968 = c[0]; 
return Value((0.28 + (0.22 * num(({ const Value t30827[] = {sd_17941, Value(1011.0), Value((num(X_17968) / 5.0))}; call(G.noise_229, undefined, t30827, uint32_t(3)); })))));
}
// function 55240
Value w1938(const Call& c) { (void)c;   const Value rim0_18546 = c.fn->held_()[0]; const Value Q4_18521 = c.fn->held_()[1];  Value i_18619 = c[0]; 
return Value(f1936(element(Q4_18521, i_18619)));
}
// r 55734
Value f1999(double q3_19005, Value LT_18896, double j0_18998, double i0_18997, Value n3_18996) { Globals& G = *now_; 
return ({ const Value t32559[] = {element(LT_18896, (j0_18998 + q3_19005)), element(LT_18896, (i0_18997 + q3_19005)), n3_18996}; call(G.mix3_225, undefined, t32559, uint32_t(3)); });
}
// sunLines 56283
Value f2024(Value K_19243) { Globals& G = *now_; 
double d_19244 = ({ Value t32835 = get(get(get(K_19243, NM(336), SITE(21197)), NM(277), SITE(21198)), NM(342), SITE(21199)); (num(t32835) - num(get(K_19243, NM(337), SITE(21200)))); });
(void)(d_19244 = ({ double t32838 = d_19244; (t32838 - ({ double t32837 = G.TAU33_1873; (t32837 * Jround(({ double t32836 = d_19244; (t32836 / G.TAU33_1873); }))); })); }));
Value el2_19245 = get(get(get(K_19243, NM(336), SITE(21201)), NM(277), SITE(21202)), NM(339), SITE(21203)); double co_19246 = std::cos(d_19244); double near13_19247 = (Jsign(({ const double t32839 = co_19246; truthy(t32839) ? t32839 : 1.0; })) * Jmax(0.04, std::fabs(co_19246)));
return made(SHAPE(370), {({ Value t32843 = ({ Value t32841 = get(get(K_19243, NM(107), SITE(21204)), NM(7), SITE(21205)); add(t32841, Value((({ Value t32840 = get(K_19243, NM(315), SITE(21206)); (num(t32840) - num(get(get(K_19243, NM(107), SITE(21207)), NM(7), SITE(21208)))); }) / 2.0))); }); add(t32843, Value((({ Value t32842 = get(K_19243, NM(196), SITE(21209)); (num(t32842) * std::sin(d_19244)); }) / near13_19247))); }), Value(({ Value t32846 = get(K_19243, NM(642), SITE(21210)); (num(t32846) - (({ Value t32845 = get(K_19243, NM(196), SITE(21211)); (num(t32845) * std::tan(num(({ const Value t32844[] = {el2_19245, Value((-0.1)), Value(1.3)}; call(G.clamp4_224, undefined, t32844, uint32_t(3)); })))); }) / near13_19247)); })), Value((near13_19247 * std::cos(num(el2_19245)))), el2_19245});
}
// within4 58088
bool f2065(Value P16_19900, Value x_19901, Value y_19902) { 
bool on13_19903 = false;
{ double i_19904 = 0.0; double j_19905 = (num(lengthOf(P16_19900, SITE(22651))) - 1.0);
for (; ({ double t34934 = i_19904; less(Value(t34934), lengthOf(P16_19900, SITE(22652)), 0); }); (void)(j_19905 = ({ const double t34932 = i_19904; i_19904 = (t34932 + 1.0); t34932; }))) {
if ((({ bool t34935 = less(element(element(P16_19900, i_19904), 1.0), y_19902, 1); !(t34935 == less(element(element(P16_19900, j_19905), 1.0), y_19902, 1)); }) && less(x_19901, ({ double t34940 = ({ double t34939 = ({ double t34937 = ({ Value t34936 = element(element(P16_19900, j_19905), 0.0); (num(t34936) - num(element(element(P16_19900, i_19904), 0.0))); }); (t34937 * (num(y_19902) - num(element(element(P16_19900, i_19904), 1.0)))); }); (t34939 / ({ Value t34938 = element(element(P16_19900, j_19905), 1.0); (num(t34938) - num(element(element(P16_19900, i_19904), 1.0))); })); }); add(Value(t34940), element(element(P16_19900, i_19904), 0.0)); }), 0))) {
(void)(on13_19903 = !on13_19903);
}
} }
return on13_19903;
}
// function 59059
Value w2158(const Call& c) { (void)c;   const double k2_20543 = num(c.fn->held_()[0]);  Value w2_20597 = c[0]; 
return element(get(w2_20597, NM(220), SITE(23495)), k2_20543);
}
// function 60467
Value w2252(const Call& c) { (void)c;   Box* c2_19382 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value p_21264 = c[0]; Value i_21265 = c[1]; 
return ({ const Value t38618 = c2_19382->v; const Value t38619 = element(t38618, (truthy(i_21265) ? TX(106) : TX(107))); ({ Arr* t38620 = array(1); spread(t38620, p_21264); const Value t38620r = call(t38619, t38618, t38620->a, uint32_t(t38620->n)); keep(t38620); t38620r; }); });
}
// tone 60950
Value w2287(const Call& c) { Globals& G = *now_; (void)c;   const double kin4_21512 = num(c.fn->held_()[0]); Box* tone3_19482 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value z_21508 = c.fn->held_()[2]; Box* L3_19439 = reinterpret_cast<Box*>(c.fn->held_()[3].b); const Value o_21507 = c.fn->held_()[4]; Box* ground5_19475 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* airy2_19480 = reinterpret_cast<Box*>(c.fn->held_()[6].b); const Value st4_19385 = c.fn->held_()[7]; Box* here3_19410 = reinterpret_cast<Box*>(c.fn->held_()[8].b);  Value q3_21537 = c[0]; 
return ({ const Value t39306[] = {f2283(q3_21537, kin4_21512, tone3_19482, z_21508, L3_19439, o_21507, ground5_19475, airy2_19480, st4_19385, here3_19410)}; call(G.hexOf2_1875, undefined, t39306, uint32_t(1)); });
}
// fan3 57157
Value f2322(Value x_21816, Value y_21817, Value ux_21818, Value uy_21819, Value most_21820, Box* facing_19426, Box* sunX_19424, Box* yh_19415) { Globals& G = *now_; 
return ((less(facing_19426->v, Value(0.0), 1) && less(uy_21819, Value(0.0), 1)) ? ({ const Value t39940[] = {ux_21818, ({ const Value t39941[] = {Value(({ double t39942 = (num(uy_21819) * (num(x_21816) - num(sunX_19424->v))); (t39942 / Jmax(6.0, (num(y_21817) - num(yh_19415->v)))); })), Value((-num(most_21820))), most_21820}; call(G.clamp4_224, undefined, t39941, uint32_t(3)); }), facing_19426->v}; call(G.mix3_225, undefined, t39940, uint32_t(3)); }) : ux_21818);
}
// full 63273
Value f2489(double X_22608, Value items_22580) { 
return ({ const Value t41198 = items_22580; ({ const Value t41199[] = {Value(function(w2490, "", 1, {Value(X_22608)}, 2))}; invoke(t41198, NM(55), SITE(26416), t41199, uint32_t(1)); }); });
}
// function 67827
Value w2648(const Call& c) { (void)c;   const Value c2_23642 = c.fn->held_()[0];   
return ({ const Value t43468 = c2_23642; invoke(t43468, NM(176), SITE(27760), nullptr, uint32_t(0)); });
}
// function 71623
Value w2670(const Call& c) { (void)c;     Value __23858 = c[0]; Value e_23859 = c[1]; 
return listed({listed({Value((num(e_23859) * 1.06)), Value(3.2)}), listed({Value((num(e_23859) * 1.06)), Value(4.1)})});
}
// kraalRing 72534
Value f2706(Value K_24062, Value P15_24063, Value mat5_24064, double x_24065, double r_24066, Value s2_24067) { 
Value wood4_24068 = ({ const Value t44300[] = {listed({Value(132.0), Value(108.0), Value(86.0)})}; call(mat5_24064, undefined, t44300, uint32_t(1)); });
return made(SHAPE(459), {Value(function(w2708, "back", 0, {Value(x_24065), Value(r_24066), s2_24067, P15_24063, wood4_24068}, 2)), Value(function(w2709, "front", 0, {Value(x_24065), Value(r_24066), s2_24067, P15_24063, wood4_24068}, 2))});
}
// woman 72736
Value f2715(Value K_24168, Value X_24169, Value z_24170, Value i_24171, Value o_24172) { Globals& G = *now_; if (missing(o_24172)) o_24172 = Value(object()); 
Value lk_24173 = ({ const Value t44497 = K_24168; ({ const Value t44498[] = {i_24171}; invoke(t44497, NM(368), SITE(28411), t44498, uint32_t(1)); }); }); Value cl_24174 = ({ const Value t44499[] = {K_24168, i_24171}; call(G.shirtOf_2354, undefined, t44499, uint32_t(2)); }); Value P15_24175 = ({ const Value t44500[] = {K_24168, X_24169, z_24170, get(K_24168, NM(254), SITE(28412)), ({ const Value t44501 = get(o_24172, NM(139), SITE(28413)); truthy(t44501) ? t44501 : Value(1.0); })}; call(G.spot_2344, undefined, t44500, uint32_t(5)); }); Value walk6_24176 = get(o_24172, NM(136), SITE(28414)); double s2_24177 = (equal(walk6_24176, ({ 0.0; undefined; })) ? 0.0 : (std::sin(num(walk6_24176)) * 0.07));
(void)({ const Value t44502 = K_24168; ({ const Value t44503[] = {X_24169, z_24170, ({ Obj* t44504 = object(6); copyInto(t44504, lk_24173); t44504->put(NM(86), cl_24174); t44504->put(NM(92), cl_24174); t44504->put(NM(98), Value(1.0)); t44504->put(NM(99), ({ Value t44506 = G.CLOTH3_2352; element(t44506, double(i32((num(({ const Value t44505[] = {i_24171, Value(502.0)}; call(G.hash_228, undefined, t44505, uint32_t(2)); })) * 8.0)) | i32(0.0))); })); copyInto(t44504, o_24172); Value{t44504}; })}; invoke(t44502, NM(151), SITE(28415), t44503, uint32_t(3)); }); });
Value mat5_24178 = get(K_24168, NM(212), SITE(28416));
(void)({ mat5_24178; undefined; });
Value rgb10_24179 = ({ const Value t44507 = listed({Value(1.0), Value(3.0), Value(5.0)}); ({ const Value t44508[] = {Value(function(w2716, "", 1, {cl_24174}, 2))}; invoke(t44507, NM(16), SITE(28417), t44508, uint32_t(1)); }); }); Value col_24180 = ({ const Value t44509 = K_24168; ({ const Value t44510[] = {({ const Value t44511 = K_24168; ({ const Value t44512[] = {({ const Value t44513 = K_24168; ({ const Value t44514[] = {z_24170, ({ const Value t44515 = get(K_24168, NM(186), SITE(28418)); ({ const Value t44516[] = {rgb10_24179}; invoke(t44515, NM(282), SITE(28419), t44516, uint32_t(1)); }); })}; invoke(t44513, NM(299), SITE(28420), t44514, uint32_t(2)); }); }), get(get(K_24168, NM(186), SITE(28421)), NM(78), SITE(28422)), Value((0.35 * num(get(get(K_24168, NM(186), SITE(28423)), NM(218), SITE(28424)))))}; invoke(t44511, NM(249), SITE(28425), t44512, uint32_t(3)); }); })}; invoke(t44509, NM(248), SITE(28426), t44510, uint32_t(1)); }); });
(void)({ const Value t44517 = P15_24175; ({ const Value t44518[] = {listed({listed({Value((-0.16)), Value(0.98)}), listed({Value(((-0.25) - s2_24177)), Value(0.16)}), listed({Value((0.24 + s2_24177)), Value(0.16)}), listed({Value(0.17), Value(0.98)})}), col_24180}; invoke(t44517, NM(260), SITE(28427), t44518, uint32_t(2)); }); });
(void)({ const Value t44519 = P15_24175; ({ const Value t44520[] = {listed({listed({listed({Value((-0.23)), Value(0.42)}), listed({Value(0.23), Value(0.42)})})}), ({ const Value t44521 = K_24168; ({ const Value t44522[] = {G.WHITE11_2338, Value(0.35)}; invoke(t44521, NM(248), SITE(28428), t44522, uint32_t(2)); }); }), Value(0.8)}; invoke(t44519, NM(261), SITE(28429), t44520, uint32_t(3)); }); });
return P15_24175;
}
// X 74157
Value w2736(const Call& c) { (void)c;   const Value P15_24234 = c.fn->held_()[0];  Value a2_24269 = c[0]; 
return ({ const Value t44773 = P15_24234; ({ const Value t44774[] = {a2_24269}; invoke(t44773, NM(108), SITE(28561), t44774, uint32_t(1)); }); });
}
// jag 74303
double f2753(double q2_24416, Value K_24359, Value n3_24360, Value i0_24362) { Globals& G = *now_; 
return (0.8 + (0.4 * num(({ const Value t45136[] = {get(get(K_24359, NM(144), SITE(28781)), NM(131), SITE(28782)), add(Value(1810.0), n3_24360), add(i0_24362, Value(q2_24416))}; call(G.hash_228, undefined, t45136, uint32_t(3)); }))));
}
// function 75237
Value w2797(const Call& c) { (void)c;   const Value w_24742 = c.fn->held_()[0]; const double H6_24779 = num(c.fn->held_()[1]);  Value __24780 = c[0]; Value e_24781 = c[1]; 
return listed({listed({Value((num(w_24742) * (0.04 + (0.185 * num(e_24781))))), Value((H6_24779 + 0.3))}), listed({Value((num(w_24742) * (0.04 + (0.185 * num(e_24781))))), Value((H6_24779 + (truthy(Jmod(num(e_24781), 2.0)) ? 1.9 : 1.6)))})});
}
// water3 75972
Value f2835(Value K_25043) { Globals& G = *now_; 
const Value t46251 = K_25043; needObject(t46251); Value c2_25044 = get(t46251, NM(154), SITE(29498)); Value L3_25045 = get(t46251, NM(186), SITE(29499)); Value world_25046 = get(t46251, NM(144), SITE(29500)); Value PX_25047 = get(t46251, NM(311), SITE(29501)); Value PY_25048 = get(t46251, NM(312), SITE(29502)); Value css12_25049 = get(t46251, NM(248), SITE(29503)); Value mixc17_25050 = get(t46251, NM(249), SITE(29504)); Value tone3_25051 = get(t46251, NM(299), SITE(29505)); Value box10_25052 = get(t46251, NM(107), SITE(29506)); Value right_25053 = get(t46251, NM(315), SITE(29507)); Value f3_25054 = get(t46251, NM(196), SITE(29508)); Value dz_25055 = get(t46251, NM(300), SITE(29509)); Value R4_25056 = get((less(({ Value t46255; t46255 = ({ const Value t46257 = get(({ Value t46256 = get(K_25043, NM(389), SITE(29514)); element(t46256, get(K_25043, NM(390), SITE(29515))); }), NM(437), SITE(29516)); if (t46257.none()) goto L46254; get(t46257, NM(438), SITE(29517)); }); L46254: t46255; }), Value(1.0), 1) ? ({ Value t46252 = get(K_25043, NM(389), SITE(29510)); element(t46252, get(K_25043, NM(390), SITE(29511))); }) : ({ Value t46253 = get(K_25043, NM(389), SITE(29512)); element(t46253, get(K_25043, NM(392), SITE(29513))); })), NM(437), SITE(29518)); Value top3_25057 = Value(array()); double step4_25058 = 8.0;
bool any2_25059 = false;
{ double i_25068 = std::floor((num(({ Value t46262 = get(K_25043, NM(77), SITE(29519)); add(t46262, Value((({ double t46261 = ({ double t46260 = (num(get(box10_25052, NM(7), SITE(29520))) - 20.0); (t46260 - num(({ const Value t46259[] = {get(K_25043, NM(77), SITE(29521)), Value(300.0)}; call(PX_25047, undefined, t46259, uint32_t(2)); }))); }); (t46261 * num(add(Value(300.0), dz_25055))); }) / num(f3_25054)))); })) / step4_25058)); Value x_25069 = Value((-9000000000.0));
for (; ({ Value t46263 = x_25069; less(t46263, add(right_25053, Value(20.0)), 2); }); (i_25068 = (i_25068 + 1.0))) {
{
(void)(x_25069 = ({ const Value t46264[] = {Value((i_25068 * step4_25058)), Value(300.0)}; call(PX_25047, undefined, t46264, uint32_t(2)); }));
Value zf_25070 = Value(300.0);
{ double e_25071 = 0.0;
for (; (e_25071 < 2.0); (e_25071 = (e_25071 + 1.0))) {
(void)(zf_25070 = ({ const Value t46266[] = {world_25046, ({ Value t46270 = get(K_25043, NM(77), SITE(29522)); add(t46270, Value((({ double t46269 = ({ Value t46268 = x_25069; (num(t46268) - num(({ const Value t46267[] = {get(K_25043, NM(77), SITE(29523)), Value(30.0)}; call(PX_25047, undefined, t46267, uint32_t(2)); }))); }); (t46269 * num(add(zf_25070, dz_25055))); }) / num(f3_25054)))); })}; call(G.far2_505, undefined, t46266, uint32_t(2)); }));
} }
if (less(({ const Value t46271 = world_25046; ({ const Value t46272[] = {({ Value t46276 = get(K_25043, NM(77), SITE(29524)); add(t46276, Value((({ double t46275 = ({ Value t46274 = x_25069; (num(t46274) - num(({ const Value t46273[] = {get(K_25043, NM(77), SITE(29525)), Value(30.0)}; call(PX_25047, undefined, t46273, uint32_t(2)); }))); }); (t46275 * num(add(Value(120.0), dz_25055))); }) / num(f3_25054)))); })}; invoke(t46271, NM(40), SITE(29526), t46272, uint32_t(1)); }); }), Value(9.5), 1)) {
(void)(zf_25070 = Value(78.0));
}
if (less(zf_25070, Value(84.0), 1)) {
(void)(any2_25059 = true);
}
(void)({ const Value t46277 = top3_25057; ({ const Value t46278[] = {listed({x_25069, ({ const Value t46279[] = {get(R4_25056, NM(438), SITE(29527)), zf_25070}; call(PY_25048, undefined, t46279, uint32_t(2)); })})}; invoke(t46277, NM(2), SITE(29528), t46278, uint32_t(1)); }); });
}
} }
if (!any2_25059) {
return undefined;
}
Value y12_25060 = ({ const Value t46280[] = {get(R4_25056, NM(438), SITE(29529)), Value(78.0)}; call(PY_25048, undefined, t46280, uint32_t(2)); }); double y02_25061 = num(({ const Value t46281 = global(NM(14), SITE(29530)); ({ Arr* t46282 = array(1); spread(t46282, ({ const Value t46283 = top3_25057; ({ const Value t46284[] = {Value(function(w2836, "", 1, {}, 2))}; invoke(t46283, NM(16), SITE(29531), t46284, uint32_t(1)); }); })); const Value t46282r = invoke(t46281, NM(302), SITE(29532), t46282->a, uint32_t(t46282->n)); keep(t46282); t46282r; }); })); Value g_25062 = ({ const Value t46285 = c2_25044; ({ const Value t46286[] = {Value(0.0), Value(y02_25061), Value(0.0), Value(Jmax(num(y12_25060), (y02_25061 + 4.0)))}; invoke(t46285, NM(280), SITE(29533), t46286, uint32_t(4)); }); }); Value wood4_25063 = ({ const Value t46287[] = {({ const Value t46288[] = {Value(500.0), ({ const Value t46289 = L3_25045; ({ const Value t46290[] = {listed({Value(75.0), Value(89.0), Value(57.0)})}; invoke(t46289, NM(282), SITE(29534), t46290, uint32_t(1)); }); })}; call(tone3_25051, undefined, t46288, uint32_t(2)); }), get(L3_25045, NM(78), SITE(29535)), Value(0.3)}; call(mixc17_25050, undefined, t46287, uint32_t(3)); }); Value sky2_25064 = ({ const Value t46291[] = {get(L3_25045, NM(13), SITE(29536)), get(L3_25045, NM(289), SITE(29537)), Value(0.7)}; call(mixc17_25050, undefined, t46291, uint32_t(3)); }); Value deep4_25065 = ({ const Value t46292[] = {sky2_25064, ({ const Value t46293 = L3_25045; ({ const Value t46294[] = {listed({Value(150.0), Value(128.0), Value(92.0)})}; invoke(t46293, NM(282), SITE(29538), t46294, uint32_t(1)); }); }), Value(0.42)}; call(mixc17_25050, undefined, t46292, uint32_t(3)); });
(void)({ const Value t46295 = g_25062; ({ const Value t46296[] = {Value(0.0), ({ const Value t46297[] = {({ const Value t46298[] = {wood4_25063, deep4_25065, Value(0.3)}; call(mixc17_25050, undefined, t46298, uint32_t(3)); })}; call(css12_25049, undefined, t46297, uint32_t(1)); })}; invoke(t46295, NM(43), SITE(29539), t46296, uint32_t(2)); }); });
(void)({ const Value t46299 = g_25062; ({ const Value t46300[] = {Value(0.28), ({ const Value t46301[] = {({ const Value t46302[] = {wood4_25063, deep4_25065, Value(0.75)}; call(mixc17_25050, undefined, t46302, uint32_t(3)); })}; call(css12_25049, undefined, t46301, uint32_t(1)); })}; invoke(t46299, NM(43), SITE(29540), t46300, uint32_t(2)); }); });
(void)({ const Value t46303 = g_25062; ({ const Value t46304[] = {Value(0.7), ({ const Value t46305[] = {deep4_25065}; call(css12_25049, undefined, t46305, uint32_t(1)); })}; invoke(t46303, NM(43), SITE(29541), t46304, uint32_t(2)); }); });
(void)({ const Value t46306 = g_25062; ({ const Value t46307[] = {Value(1.0), ({ const Value t46308[] = {({ const Value t46309[] = {deep4_25065, get(L3_25045, NM(78), SITE(29542)), Value(0.3)}; call(mixc17_25050, undefined, t46309, uint32_t(3)); })}; call(css12_25049, undefined, t46308, uint32_t(1)); })}; invoke(t46306, NM(43), SITE(29543), t46307, uint32_t(2)); }); });
(void)f2837(c2_25044, top3_25057, y12_25060);
(void)({ const Value t46310 = g_25062; set(c2_25044, NM(25), t46310, SITE(29544)); t46310; });
(void)({ const Value t46311 = c2_25044; invoke(t46311, NM(176), SITE(29545), nullptr, uint32_t(0)); });
(void)f180(K_25043, 0.7);
(void)({ const Value t46312 = c2_25044; invoke(t46312, NM(174), SITE(29546), nullptr, uint32_t(0)); });
(void)({ const Value t46313 = top3_25057; ({ const Value t46314[] = {Value(function(w2838, "", 2, {c2_25044}, 2))}; invoke(t46313, NM(21), SITE(29547), t46314, uint32_t(1)); }); });
(void)({ const Value t46317 = ({ const Value t46315[] = {({ const Value t46316[] = {get(K_25043, NM(48), SITE(29548)), wood4_25063, Value(0.3)}; call(mixc17_25050, undefined, t46316, uint32_t(3)); }), Value(0.6)}; call(css12_25049, undefined, t46315, uint32_t(2)); }); set(c2_25044, NM(173), t46317, SITE(29549)); t46317; });
(void)({ const double t46318 = 0.9; set(c2_25044, NM(177), Value(t46318), SITE(29550)); t46318; });
(void)({ const Value t46319 = c2_25044; invoke(t46319, NM(178), SITE(29551), nullptr, uint32_t(0)); });
(void)({ const Value t46320 = c2_25044; invoke(t46320, NM(31), SITE(29552), nullptr, uint32_t(0)); });
(void)f2837(c2_25044, top3_25057, y12_25060);
(void)({ const Value t46321 = c2_25044; invoke(t46321, NM(305), SITE(29553), nullptr, uint32_t(0)); });
(void)({ const Value t46322[] = {K_25043, made(SHAPE(464), {get(R4_25056, NM(438), SITE(29554)), Value(80.0), Value(290.0), Value(92.0), listed({Value(150.0), Value(128.0), Value(92.0)})})}; call(G.waves_6265, undefined, t46322, uint32_t(2)); });
(void)({ const Value t46323 = c2_25044; invoke(t46323, NM(174), SITE(29555), nullptr, uint32_t(0)); });
double T5_25067 = (num(get(K_25043, NM(148), SITE(29556))) * 0.5);
for (Walk t46324(listed({Value(96.0), Value(118.0), Value(150.0), Value(190.0)})); t46324.next();) { Value zz_25078 = t46324.now();
{
double G17_25079 = (46.0 + (num(zz_25078) * 0.2)); double m3_25080 = (num(f3_25054) / num(add(zz_25078, dz_25055))); Value y_25081 = ({ const Value t46325[] = {get(R4_25056, NM(438), SITE(29557)), zz_25078}; call(PY_25048, undefined, t46325, uint32_t(2)); });
{ double i_25082 = (std::floor(((({ Value t46327 = get(K_25043, NM(77), SITE(29558)); (num(t46327) - ((40.0 * num(zz_25078)) / 30.0)); }) - T5_25067) / G17_25079)) - 1.0);
for (; ({ double t46329 = i_25082; (t46329 <= (std::ceil(((num(({ Value t46328 = get(K_25043, NM(77), SITE(29559)); add(t46328, Value(((60.0 * num(zz_25078)) / 30.0))); })) - T5_25067) / G17_25079)) + 1.0)); }); (i_25082 = (i_25082 + 1.0))) {
{
if (less(({ const Value t46330[] = {get(world_25046, NM(131), SITE(29560)), Value(1460.0), Value(i_25082), zz_25078}; call(G.hash_228, undefined, t46330, uint32_t(4)); }), Value(0.5), 1)) {
continue;
}
double X_25083 = ((num(({ double t46332 = i_25082; add(Value(t46332), ({ const Value t46331[] = {get(world_25046, NM(131), SITE(29561)), Value(1461.0), Value(i_25082), zz_25078}; call(G.hash_228, undefined, t46331, uint32_t(4)); })); })) * G17_25079) + T5_25067); Value x_25084 = ({ const Value t46333[] = {Value(X_25083), zz_25078}; call(PX_25047, undefined, t46333, uint32_t(2)); }); double w_25085 = ((1.6 + (5.0 * num(({ const Value t46334[] = {get(world_25046, NM(131), SITE(29562)), Value(1462.0), Value(i_25082), zz_25078}; call(G.hash_228, undefined, t46334, uint32_t(4)); })))) * m3_25080);
if ((less(x_25084, Value((num(get(box10_25052, NM(7), SITE(29563))) - 60.0)), 0) || less(x_25084, add(right_25053, Value(60.0)), 1))) {
continue;
}
(void)({ const Value t46335 = c2_25044; ({ const Value t46336[] = {add(x_25084, Value(w_25085)), y_25081}; invoke(t46335, NM(181), SITE(29564), t46336, uint32_t(2)); }); });
(void)({ const Value t46337 = c2_25044; ({ const Value t46338[] = {x_25084, y_25081, Value(w_25085), Value(Jmax(0.9, (0.2 * m3_25080))), Value(0.0), Value(0.0), Value(G.TAU40_2416)}; invoke(t46337, NM(175), SITE(29565), t46338, uint32_t(7)); }); });
}
} }
}
}
(void)({ const Value t46343 = ({ const Value t46339[] = {({ const Value t46340[] = {({ const Value t46341 = L3_25045; ({ const Value t46342[] = {listed({Value(95.0), Value(114.0), Value(69.0)})}; invoke(t46341, NM(282), SITE(29566), t46342, uint32_t(1)); }); }), get(L3_25045, NM(78), SITE(29567)), Value(0.25)}; call(mixc17_25050, undefined, t46340, uint32_t(3)); }), Value(0.9)}; call(css12_25049, undefined, t46339, uint32_t(2)); }); set(c2_25044, NM(25), t46343, SITE(29568)); t46343; });
(void)({ const Value t46344 = c2_25044; invoke(t46344, NM(176), SITE(29569), nullptr, uint32_t(0)); });
(void)({ const Value t46345 = c2_25044; invoke(t46345, NM(38), SITE(29570), nullptr, uint32_t(0)); });
return undefined;
}
// function 78261
Value w2905(const Call& c) { (void)c;     Value q2_25720 = c[0]; 
return ({ const Value t47733 = get(q2_25720, NM(1594), SITE(30385)); truthy(t47733) ? t47733 : Value(0.0); });
}
// since2 89898
double f3114(Value o_27674, Value W9_27625, Value now4_27626) { 
return (truthy(({ const Value t52251 = W9_27625; ({ const Value t52252[] = {o_27674}; invoke(t52251, NM(57), SITE(32875), t52252, uint32_t(1)); }); })) ? (num(now4_27626) - num(({ const Value t52249 = W9_27625; ({ const Value t52250[] = {o_27674}; invoke(t52249, NM(191), SITE(32874), t52250, uint32_t(1)); }); }))) : 0.0);
}
// thing2 91979
Value f3191(Value k_28244, Value X_28245, Value z_28246, Value w_28247, Value h4_28248, Value sd_28249, Value draw4_28250, Value seen2_28225, Value K_28215, Value Q4_28216) { Globals& G = *now_; 
if (f3188(X_28245, z_28246, w_28247, K_28215, Q4_28216)) {
(void)({ const Value t53386[] = {K_28215, glue({k_28244, TX(529), w_28247, TX(529), h4_28248, TX(529), sd_28249}), Value((num(w_28247) * 1.5)), Value((-0.3)), Value(((num(h4_28248) * 1.25) + 1.0)), ({ const Value t53387 = K_28215; ({ const Value t53388[] = {X_28245, z_28246}; invoke(t53387, NM(311), SITE(33661), t53388, uint32_t(2)); }); }), ({ const Value t53389 = K_28215; ({ const Value t53390[] = {add(({ const Value t53391 = Q4_28216; ({ const Value t53392[] = {X_28245}; invoke(t53391, NM(381), SITE(33662), t53392, uint32_t(1)); }); }), Value(0.3)), z_28246}; invoke(t53389, NM(312), SITE(33663), t53390, uint32_t(2)); }); }), Value(({ Value t53393 = get(K_28215, NM(196), SITE(33664)); (num(t53393) / num(add(z_28246, get(K_28215, NM(300), SITE(33665))))); })), Value(function(w3192, "", 1, {draw4_28250, w_28247, h4_28248, sd_28249}, 2))}; call(G.lay_6701, undefined, t53386, uint32_t(9)); });
}
return undefined;
}
Value w3191(const Call& c) { (void)c; const Value seen2_28225 = c.fn->held_()[0]; const Value K_28215 = c.fn->held_()[1]; const Value Q4_28216 = c.fn->held_()[2]; return Value(f3191(c[0], c[1], c[2], c[3], c[4], c[5], c[6], seen2_28225, K_28215, Q4_28216)); }
// t 92154
Value f3225(Value q2_28358, Value K_28350) { 
return ({ const Value t53631 = K_28350; ({ const Value t53632[] = {({ const Value t53633 = K_28350; ({ const Value t53634[] = {({ const Value t53635 = get(K_28350, NM(186), SITE(33787)); ({ const Value t53636[] = {q2_28358}; invoke(t53635, NM(282), SITE(33788), t53636, uint32_t(1)); }); }), get(get(K_28350, NM(186), SITE(33789)), NM(78), SITE(33790)), Value(0.1)}; invoke(t53633, NM(249), SITE(33791), t53634, uint32_t(3)); }); })}; invoke(t53631, NM(248), SITE(33792), t53632, uint32_t(1)); }); });
}
// function 92238
Value w3237(const Call& c) { (void)c;   const Value U2_28396 = c.fn->held_()[0]; const Value out10_28398 = c.fn->held_()[1]; const Value K_28394 = c.fn->held_()[2]; const Value Q4_28395 = c.fn->held_()[3];  Value i_28402 = c[0]; Value r_28403 = c[1]; 
double X_28404 = (num(add(i_28402, Value(0.5))) * 34.0);
if (truthy(({ const Value t53759 = U2_28396; ({ const Value t53760[] = {Value(X_28404), Value(58.0), Value(14.0)}; invoke(t53759, NM(1154), SITE(33854), t53760, uint32_t(3)); }); }))) {
(void)({ const Value t53761 = out10_28398; ({ const Value t53762[] = {listed({Value(57.6), Value(function(w3238, "", 0, {K_28394, Q4_28395, U2_28396, Value(X_28404), r_28403}, 2))})}; invoke(t53761, NM(2), SITE(33855), t53762, uint32_t(1)); }); });
}
return undefined;
}
// boats 92671
Value f3274(Value K_28692, Value Q4_28693) { Globals& G = *now_; 
if (truthy(get(K_28692, NM(1619), SITE(34271)))) {
return undefined;
}
for (Walk t54538(listed({listed({Value(150.0), Value(2.2), Value(150.0)}), listed({Value(98.0), Value((-1.6)), Value(120.0)})})); t54538.next();) { const Value t54539 = listOf(t54538.now()); Value z_28694 = element(t54539, 0.0); Value v_28695 = element(t54539, 1.0); Value G17_28696 = element(t54539, 2.0);
{
const Value t54541 = listOf(({ const Value t54540[] = {K_28692, z_28694, Value(20.0)}; call(G.span3_2932, undefined, t54540, uint32_t(3)); })); Value x02_28697 = element(t54541, 0.0); Value x12_28698 = element(t54541, 1.0); double off3_28699 = (num(v_28695) * num(get(K_28692, NM(148), SITE(34272))));
{ Box* i_28700 = box(Value(std::floor(((num(x02_28697) - off3_28699) / num(G17_28696)))));
for (bool t54542 = false;; t54542 = true) { if (t54542) { i_28700 = box(i_28700->v); (i_28700->v = Value((num(i_28700->v) + 1.0)));
 } if (!({ Value t54543 = i_28700->v; less(t54543, Value(std::ceil(((num(x12_28698) - off3_28699) / num(G17_28696)))), 2); })) break;
{

if (less(f3275(0.0, Q4_28693, z_28694, i_28700), Value(0.7), 1)) {
continue;
}
double X_28702 = ((num(({ Value t54544 = i_28700->v; add(t54544, f3275(1.0, Q4_28693, z_28694, i_28700)); })) * num(G17_28696)) + off3_28699);
if ((less(Value(X_28702), add(({ const Value t54545 = Q4_28693; ({ const Value t54546[] = {z_28694}; invoke(t54545, NM(120), SITE(34273), t54546, uint32_t(1)); }); }), Value(14.0)), 0) || (X_28702 > (num(({ const Value t54547 = Q4_28693; ({ const Value t54548[] = {z_28694}; invoke(t54547, NM(121), SITE(34274), t54548, uint32_t(1)); }); })) - 14.0)))) {
continue;
}
double m3_28703 = ({ Value t54549 = get(K_28692, NM(196), SITE(34275)); (num(t54549) / num(add(z_28694, get(K_28692, NM(300), SITE(34276))))); }); Value P15_28704 = ({ const Value t54550[] = {K_28692, ({ const Value t54551 = K_28692; ({ const Value t54552[] = {Value(X_28702), z_28694}; invoke(t54551, NM(311), SITE(34277), t54552, uint32_t(2)); }); }), ({ const Value t54553 = K_28692; ({ const Value t54554[] = {Value(({ double t54559 = ({ Value t54557 = ({ const Value t54555 = Q4_28693; ({ const Value t54556[] = {Value(X_28702)}; invoke(t54555, NM(381), SITE(34278), t54556, uint32_t(1)); }); }); (num(t54557) - G.DEEP2_2968); }); (t54559 + (0.06 * std::sin(num(({ double t54558 = (num(get(K_28692, NM(148), SITE(34279))) * 0.9); add(Value(t54558), i_28700->v); }))))); })), z_28694}; invoke(t54553, NM(312), SITE(34280), t54554, uint32_t(2)); }); }), Value(m3_28703), ({ const Value t54560 = K_28692; ({ const Value t54561[] = {get(K_28692, NM(48), SITE(34281)), Value(0.7)}; invoke(t54560, NM(248), SITE(34282), t54561, uint32_t(2)); }); }), Value(Jsign(num(v_28695)))}; call(G.pen5_2427, undefined, t54550, uint32_t(6)); }); bool big3_28706 = less(f3275(2.0, Q4_28693, z_28694, i_28700), Value(0.4), 0);
(void)({ const double t54562 = 0.8; set(get(K_28692, NM(154), SITE(34283)), NM(177), Value(t54562), SITE(34284)); t54562; });
if (big3_28706) {
{
(void)({ const Value t54563 = P15_28704; ({ const Value t54564[] = {listed({listed({Value((-9.0)), Value(1.4)}), listed({Value((-8.4)), Value(0.0)}), listed({Value(7.6), Value(0.0)}), listed({Value(9.4), Value(0.6), Value(10.0), Value(1.7)})}), f3276(listed({Value(206.0), Value(208.0), Value(204.0)}), K_28692)}; invoke(t54563, NM(501), SITE(34285), t54564, uint32_t(2)); }); });
(void)({ const Value t54565 = P15_28704; ({ const Value t54566[] = {listed({listed({Value((-7.0)), Value(1.5)}), listed({Value((-6.6)), Value(3.8), Value((-3.0)), Value(3.9)}), listed({Value(4.0), Value(3.9)}), listed({Value(6.4), Value(3.4), Value(7.0), Value(1.7)})}), ({ const Value t54567 = K_28692; ({ const Value t54568[] = {listed({Value(255.0), Value(226.0), Value(180.0)}), Value((0.3 + (0.6 * num(get(get(K_28692, NM(186), SITE(34286)), NM(218), SITE(34287))))))}; invoke(t54567, NM(248), SITE(34288), t54568, uint32_t(2)); }); })}; invoke(t54565, NM(501), SITE(34289), t54566, uint32_t(2)); }); });
(void)({ const Value t54569 = P15_28704; ({ const Value t54570[] = {({ const Value t54571 = listed({Value((-4.0)), Value((-1.0)), Value(2.0)}); ({ const Value t54572[] = {Value(function(w3277, "", 1, {}, 2))}; invoke(t54571, NM(16), SITE(34290), t54572, uint32_t(1)); }); })}; invoke(t54569, NM(261), SITE(34291), t54570, uint32_t(1)); }); });
}
} else {
{
(void)({ const Value t54573 = P15_28704; ({ const Value t54574[] = {listed({listed({Value((-3.0)), Value(0.9)}), listed({Value((-2.6)), Value(0.0)}), listed({Value(2.4), Value(0.0)}), listed({Value(3.2), Value(0.3), Value(3.6), Value(1.1)})}), f3276(({ const Value t54576 = ({ Value t54575 = listed({listed({Value(196.0), Value(98.0), Value(62.0)}), listed({Value(92.0), Value(128.0), Value(148.0)}), listed({Value(214.0), Value(200.0), Value(168.0)})}); element(t54575, double(i32(Jmod(num(i_28700->v), 3.0)) & i32(3.0))); }); truthy(t54576) ? t54576 : listed({Value(214.0), Value(200.0), Value(168.0)}); }), K_28692)}; invoke(t54573, NM(501), SITE(34292), t54574, uint32_t(2)); }); });
(void)({ const Value t54577 = P15_28704; ({ const Value t54578[] = {Value((-0.6)), Value(1.5), Value(0.24), f3276(listed({Value(180.0), Value(140.0), Value(110.0)}), K_28692)}; invoke(t54577, NM(246), SITE(34293), t54578, uint32_t(4)); }); });
(void)({ const Value t54579 = P15_28704; ({ const Value t54580[] = {listed({listed({listed({Value((-0.7)), Value(0.8)}), listed({Value((-0.6)), Value(1.3)})})}), f3276(listed({Value(70.0), Value(90.0), Value(120.0)}), K_28692), Value(Jmax(1.4, (0.4 * m3_28703)))}; invoke(t54579, NM(261), SITE(34294), t54580, uint32_t(3)); }); });
}
}
(void)({ Value t54584 = get(K_28692, NM(154), SITE(34296)); ({ const Value t54583 = ({ const Value t54581 = K_28692; ({ const Value t54582[] = {G.WARM20_2875, Value(0.28)}; invoke(t54581, NM(248), SITE(34295), t54582, uint32_t(2)); }); }); set(t54584, NM(25), t54583, SITE(34297)); t54583; }); });
{ double e_28710 = 0.0;
for (; (e_28710 < 4.0); (e_28710 = (e_28710 + 1.0))) {
(void)({ const Value t54586 = get(K_28692, NM(154), SITE(34298)); ({ const Value t54587[] = {Value(({ Value t54590 = ({ const Value t54588 = P15_28704; ({ const Value t54589[] = {Value(0.0)}; invoke(t54588, NM(108), SITE(34299), t54589, uint32_t(1)); }); }); (num(t54590) - (((4.0 - e_28710) * m3_28703) * 0.6)); })), ({ const Value t54591 = P15_28704; ({ const Value t54592[] = {Value(((-0.5) - (e_28710 * 0.7)))}; invoke(t54591, NM(256), SITE(34300), t54592, uint32_t(1)); }); }), Value((((4.0 - e_28710) * m3_28703) * 1.2)), Value(1.0)}; invoke(t54586, NM(44), SITE(34301), t54587, uint32_t(4)); }); });
} }
}
} }
}
}
return undefined;
}
// at15 93340
Value f3355(double y02_29189, double wide4_29190, double a3_29191, Value col_29192, double streak2_29193, double v_29180, double u_29179, Box* R4_29182, Box* G17_29183, Box* B13_29184) { Globals& G = *now_; 
double q2_29194 = ((v_29180 - y02_29189) / wide4_29190);
double k_29195 = ((a3_29191 * std::exp(((-q2_29194) * q2_29194))) * (1.0 + (streak2_29193 * num(({ const Value t55632[] = {Value(77.0), Value(3.0), Value((q2_29194 * 3.1)), Value((u_29179 * 1.3))}; call(G.noise_229, undefined, t55632, uint32_t(4)); })))));
(void)(R4_29182->v = ({ Value t55633 = R4_29182->v; add(t55633, Value((num(element(col_29192, 0.0)) * k_29195))); }));
(void)(G17_29183->v = ({ Value t55634 = G17_29183->v; add(t55634, Value((num(element(col_29192, 1.0)) * k_29195))); }));
(void)(B13_29184->v = ({ Value t55635 = B13_29184->v; add(t55635, Value((num(element(col_29192, 2.0)) * k_29195))); }));
return undefined;
}
// locks 94103
Value f3381(Value K_29534) { Globals& G = *now_; 
Value out10_29535 = Value(array()); const Value t56329 = K_29534; needObject(t56329); Value X02_29536 = get(t56329, NM(142), SITE(35420)); Value X12_29537 = get(t56329, NM(143), SITE(35421));
for (Walk t56330(({ const Value t56331[] = {K_29534}; call(G.seen_3012, undefined, t56331, uint32_t(1)); })); t56330.next();) { Value q2_29538 = t56330.now();
{
Value S37_29539 = ({ const Value t56332[] = {get(K_29534, NM(144), SITE(35422)), q2_29538}; call(G.lockState_2848, undefined, t56332, uint32_t(2)); });
{ Box* k_29540 = box(Value(0.0));
for (bool t56333 = false;; t56333 = true) { if (t56333) { k_29540 = box(k_29540->v); (k_29540->v = Value((num(k_29540->v) + 1.0)));
 } if (!({ Value t56334 = k_29540->v; less(t56334, lengthOf(get(q2_29538, NM(1609), SITE(35423)), SITE(35424)), 0); })) break;
{
Value X_29541 = ({ Value t56335 = get(q2_29538, NM(1609), SITE(35425)); element(t56335, k_29540->v); });
if ((less(X_29541, Value((num(X02_29536) - 4.0)), 0) || less(X_29541, add(X12_29537, Value(4.0)), 1))) {
continue;
}
(void)({ const Value t56336 = out10_29535; ({ const Value t56337[] = {listed({Value(99.0), Value(function(w3382, "", 0, {K_29534, q2_29538, X_29541}, 2))})}; invoke(t56336, NM(2), SITE(35426), t56337, uint32_t(1)); }); });
if (less(({ Value t56338 = get(S37_29539, NM(137), SITE(35427)); element(t56338, k_29540->v); }), Value(0.999), 0)) {
(void)({ const Value t56339 = out10_29535; ({ const Value t56340[] = {listed({Value((({ Value t56345 = ({ const Value t56341 = K_29534; ({ const Value t56342[] = {X_29541, Value(33.0)}; invoke(t56341, NM(311), SITE(35428), t56342, uint32_t(2)); }); }); less(t56345, ({ const Value t56343 = K_29534; ({ const Value t56344[] = {get(K_29534, NM(872), SITE(35429)), Value(33.0)}; invoke(t56343, NM(311), SITE(35430), t56344, uint32_t(2)); }); }), 1); }) ? 38.0 : 38.0)), Value(function(w3383, "", 0, {K_29534, q2_29538, S37_29539, Value(reinterpret_cast<uint64_t>(k_29540), 0)}, 2))})}; invoke(t56339, NM(2), SITE(35431), t56340, uint32_t(1)); }); });
}
if (less(({ Value t56346 = get(S37_29539, NM(137), SITE(35432)); element(t56346, k_29540->v); }), Value(0.999), 0)) {
(void)({ const Value t56347 = out10_29535; ({ const Value t56348[] = {listed({add(G.Z0_2998, Value(0.1)), Value(function(w3384, "", 0, {K_29534, q2_29538, S37_29539, Value(reinterpret_cast<uint64_t>(k_29540), 0)}, 2))})}; invoke(t56347, NM(2), SITE(35433), t56348, uint32_t(1)); }); });
}
}
} }
(void)({ const Value t56349 = out10_29535; ({ const Value t56350[] = {listed({Value(99.0), Value(function(w3385, "", 0, {K_29534, q2_29538}, 2))})}; invoke(t56349, NM(2), SITE(35434), t56350, uint32_t(1)); }); });
{ double i_29542 = 0.0;
for (; ({ double t56352 = i_29542; less(Value(t56352), get(q2_29538, NM(1610), SITE(35435)), 0); }); (i_29542 = (i_29542 + 1.0))) {
for (Walk t56353(f3395(q2_29538, i_29542)); t56353.next();) { Value w_29543 = t56353.now();
if ((({ Value t56354 = get(w_29543, NM(108), SITE(35436)); less(t56354, Value((num(X02_29536) - 2.0)), 1); }) && ({ Value t56355 = get(w_29543, NM(108), SITE(35437)); less(t56355, add(X12_29537, Value(2.0)), 0); }))) {
(void)({ const Value t56356 = out10_29535; ({ const Value t56357[] = {listed({get(w_29543, NM(133), SITE(35438)), Value(function(w3386, "", 0, {K_29534, w_29543}, 2))})}; invoke(t56356, NM(2), SITE(35439), t56357, uint32_t(1)); }); });
}
}
} }
}
}
return out10_29535;
}
// function 96207
Value w3478(const Call& c) { (void)c;   const double h4_30193 = num(c.fn->held_()[0]);  Value __30194 = c[0]; Value e_30195 = c[1]; 
return listed({listed({Value((0.8 + (num(e_30195) * 0.12))), Value(((h4_30193 * num(add(e_30195, Value(1.0)))) / 9.0))}), listed({Value((17.4 - (num(e_30195) * 0.12))), Value(((h4_30193 * num(add(e_30195, Value(1.0)))) / 9.0))})});
}
// function 97280
Value w3508(const Call& c) { (void)c;   const Value z_30422 = c.fn->held_()[0]; const Value world_30433 = c.fn->held_()[1];  Value q2_30473 = c[0]; 
return Value(((((equal(get(q2_30473, NM(56), SITE(36701)), TX(194)) && ({ Value t58435 = get(q2_30473, NM(133), SITE(36702)); less(t58435, Value((num(z_30422) * 0.8)), 3); })) && less(get(q2_30473, NM(133), SITE(36703)), Value(2000.0), 0)) && !truthy(({ const Value t58436 = get(get(world_30433, NM(78), SITE(36704)), NM(1455), SITE(36705)); ({ const Value t58437[] = {get(q2_30473, NM(110), SITE(36706))}; invoke(t58436, NM(57), SITE(36707), t58437, uint32_t(1)); }); }))) && !equal(get(q2_30473, NM(110), SITE(36708)), TX(2246))));
}
// function 97280
Value w3509(const Call& c) { (void)c;   const Value B13_30452 = c.fn->held_()[0]; const Value z_30422 = c.fn->held_()[1];  Value q2_30474 = c[0]; 
return listed({get(q2_30474, NM(77), SITE(36709)), Value(({ double t58442 = ((num(({ const Value t58441 = ({ Value t58439; t58439 = element(({ const Value t58440 = element(B13_30452, get(q2_30474, NM(110), SITE(36710))); if (t58440.none()) goto L58438; get(t58440, NM(192), SITE(36711)); }), 0.0); L58438: t58439; }); truthy(t58441) ? t58441 : Value(30.0); })) / 2.0) + 8.0); (t58442 + (num(z_30422) * 0.06)); }))});
}
// mist3 97381
Value f3516(Value K_30526, Value n3_30527, Value z_30528, Value i0_30529, Value N8_30530, Value x02_30531, Value dx_30532, Value SP_30533, Value Y_30534) { Globals& G = *now_; 
const Value t58471 = K_30526; needObject(t58471); Value c2_30535 = get(t58471, NM(154), SITE(36722)); Value L3_30536 = get(t58471, NM(186), SITE(36723)); Value css12_30537 = get(t58471, NM(248), SITE(36724)); Value mixc17_30538 = get(t58471, NM(249), SITE(36725)); Value here3_30539 = get(t58471, NM(145), SITE(36726)); Value t_30540 = ({ const Value t58472[] = {K_30526}; call(G.hourOf_3146, undefined, t58472, uint32_t(1)); }); double dawn_30541 = ({ Value t58475 = ({ const Value t58473[] = {t_30540, Value(3.5), Value(5.8)}; call(G.ease_227, undefined, t58473, uint32_t(3)); }); (num(t58475) * (1.0 - num(({ const Value t58474[] = {t_30540, Value(7.6), Value(10.0)}; call(G.ease_227, undefined, t58474, uint32_t(3)); })))); }); Value sd_30542 = get(get(K_30526, NM(144), SITE(36727)), NM(131), SITE(36728)); double G17_30543 = (num(z_30528) * 0.6); Value T5_30544 = ({ const Value t58476 = K_30526; ({ const Value t58477[] = {add(TX(2247), n3_30527), Value(1.2)}; invoke(t58476, NM(380), SITE(36729), t58477, uint32_t(2)); }); });
(void)({ const Value t58478 = c2_30535; invoke(t58478, NM(31), SITE(36730), nullptr, uint32_t(0)); });
(void)({ const Value t58482 = ({ const Value t58479[] = {({ const Value t58480[] = {get(L3_30536, NM(289), SITE(36731)), ({ const Value t58481[] = {get(L3_30536, NM(48), SITE(36732)), G.WHITE24_3137, Value((0.8 * num(get(L3_30536, NM(278), SITE(36733)))))}; call(mixc17_30538, undefined, t58481, uint32_t(3)); }), Value((0.26 + (0.2 * num(get(L3_30536, NM(278), SITE(36734))))))}; call(mixc17_30538, undefined, t58480, uint32_t(3)); })}; call(css12_30537, undefined, t58479, uint32_t(1)); }); set(c2_30535, NM(25), t58482, SITE(36735)); t58482; });
{ Box* i_30545 = box(Value((std::floor((((num(i0_30529) * num(dx_30532)) - num(T5_30544)) / G17_30543)) - 1.0)));
for (bool t58483 = false;; t58483 = true) { if (t58483) { i_30545 = box(i_30545->v); (i_30545->v = Value((num(i_30545->v) + 1.0)));
 } if (!({ Value t58484 = i_30545->v; less(t58484, Value((std::ceil((((num(add(i0_30529, N8_30530)) * num(dx_30532)) - num(T5_30544)) / G17_30543)) + 1.0)), 2); })) break;
{
Value X_30547 = add(Value((num(({ Value t58485 = i_30545->v; add(t58485, f3517(1.0, sd_30542, n3_30527, i_30545)); })) * G17_30543)), T5_30544); double a2_30548 = ({ double t58492 = ({ double t58491 = ({ Value t58489 = ({ const Value t58486 = get(K_30526, NM(144), SITE(36736)); ({ const Value t58487[] = {X_30547, Value(function(w3518, "", 1, {}, 2))}; invoke(t58486, NM(317), SITE(36737), t58487, uint32_t(2)); }); }); (num(t58489) * ({ double t58488 = ((0.06 + (0.6 * dawn_30541)) + (0.42 * num(get(here3_30539, NM(508), SITE(36738))))); (t58488 + (0.2 * num(get(here3_30539, NM(201), SITE(36739))))); })); }); (t58491 * ({ double t58490 = (0.4 + (0.6 * num(get(L3_30536, NM(278), SITE(36740))))); (t58490 + (0.2 * num(get(L3_30536, NM(340), SITE(36741))))); })); }); (t58492 - (num(f3517(0.0, sd_30542, n3_30527, i_30545)) * 0.5)); });
if ((a2_30548 < 0.04)) {
continue;
}
Value x_30549 = ({ const Value t58493 = K_30526; ({ const Value t58494[] = {X_30547, z_30528}; invoke(t58493, NM(311), SITE(36742), t58494, uint32_t(2)); }); }); Value j_30550 = ({ const Value t58495[] = {Value(Jround(((num(x_30549) - num(x02_30531)) / num(SP_30533)))), Value(0.0), Value((num(N8_30530) - 1.0))}; call(G.clamp4_224, undefined, t58495, uint32_t(3)); }); double foot8_30551 = ({ Value t58500 = get(K_30526, NM(309), SITE(36743)); Jmin(num(t58500), num(({ const Value t58496 = K_30526; ({ const Value t58497[] = {Value((num(({ const Value t58498 = get(K_30526, NM(144), SITE(36744)); ({ const Value t58499[] = {X_30547}; invoke(t58498, NM(40), SITE(36745), t58499, uint32_t(1)); }); })) - 1.0)), z_30528}; invoke(t58496, NM(312), SITE(36746), t58497, uint32_t(2)); }); }))); }); Value y_30552 = ({ const Value t58501[] = {Value(foot8_30551), element(Y_30534, j_30550), Value((0.15 + (0.4 * num(f3517(2.0, sd_30542, n3_30527, i_30545)))))}; call(G.mix3_225, undefined, t58501, uint32_t(3)); }); double w_30553 = (50.0 + (100.0 * num(f3517(3.0, sd_30542, n3_30527, i_30545)))); double h4_30554 = (4.0 + (6.0 * num(f3517(4.0, sd_30542, n3_30527, i_30545))));
if ((less(x_30549, Value((num(get(get(K_30526, NM(107), SITE(36747)), NM(7), SITE(36748))) - w_30553)), 0) || less(x_30549, add(get(K_30526, NM(315), SITE(36749)), Value(w_30553)), 1))) {
continue;
}
for (Walk t58502(listed({Value(1.0), Value(0.7), Value(0.44)})); t58502.next();) { Value q2_30557 = t58502.now();
{
(void)({ const double t58503 = (Jmin(0.5, a2_30548) * 0.4); set(c2_30535, NM(45), Value(t58503), SITE(36750)); t58503; });
(void)({ const Value t58504 = c2_30535; invoke(t58504, NM(174), SITE(36751), nullptr, uint32_t(0)); });
(void)({ const Value t58505 = c2_30535; ({ const Value t58506[] = {Value((num(x_30549) - (w_30553 * num(q2_30557)))), y_30552}; invoke(t58505, NM(181), SITE(36752), t58506, uint32_t(2)); }); });
(void)({ const Value t58507 = c2_30535; ({ const Value t58508[] = {Value((num(x_30549) - ((w_30553 * 0.5) * num(q2_30557)))), Value((num(y_30552) - ((h4_30554 * num(q2_30557)) * 1.3))), add(x_30549, Value(((w_30553 * 0.1) * num(q2_30557)))), Value((num(y_30552) - (h4_30554 * num(q2_30557)))), add(x_30549, Value((w_30553 * num(q2_30557)))), add(y_30552, Value((h4_30554 * 0.15)))}; invoke(t58507, NM(228), SITE(36753), t58508, uint32_t(6)); }); });
(void)({ const Value t58509 = c2_30535; ({ const Value t58510[] = {add(x_30549, Value(((w_30553 * 0.4) * num(q2_30557)))), add(y_30552, Value(((h4_30554 * 0.7) * num(q2_30557)))), Value((num(x_30549) - ((w_30553 * 0.5) * num(q2_30557)))), add(y_30552, Value(((h4_30554 * 0.6) * num(q2_30557)))), Value((num(x_30549) - (w_30553 * num(q2_30557)))), y_30552}; invoke(t58509, NM(228), SITE(36754), t58510, uint32_t(6)); }); });
(void)({ const Value t58511 = c2_30535; invoke(t58511, NM(176), SITE(36755), nullptr, uint32_t(0)); });
}
}
}
} }
(void)({ const Value t58512 = c2_30535; invoke(t58512, NM(38), SITE(36756), nullptr, uint32_t(0)); });
return undefined;
}
// r 98145
Value f3585(double n3_31058, Value s2_31047) { Globals& G = *now_; 
return ({ const Value t59795[] = {s2_31047, Value(n3_31058), Value(39.0)}; call(G.hash_228, undefined, t59795, uint32_t(3)); });
}
// store3 98972
Value f3672(Value K_31611, Value P15_31612, double a2_31613, double w_31614, Value s2_31615, Value X_31616, Value z_31617) { Globals& G = *now_; 
Value f3_31618 = ({ const Value t61147[] = {K_31611}; call(G.near6_2424, undefined, t61147, uint32_t(1)); }); const Value t61148 = K_31611; needObject(t61148); Value L3_31619 = get(t61148, NM(186), SITE(38047)); Value c2_31620 = get(t61148, NM(154), SITE(38048)); const Value t61151 = listOf(({ Value t61150 = G.KONBINI_3271; element(t61150, ({ const Value t61149[] = {s2_31615, Value(4.0)}; call(G.mod2_3211, undefined, t61149, uint32_t(2)); })); })); Value name_31621 = element(t61151, 0.0); Value st4_31622 = element(t61151, 1.0); double h4_31623 = 3.7; Value n3_31624 = ({ const Value t61152[] = {K_31611}; call(G.eve3_3157, undefined, t61152, uint32_t(1)); }); double on13_31625 = (0.25 + (0.75 * num(n3_31624)));
(void)({ const Value t61153 = P15_31612; ({ const Value t61154[] = {Value(a2_31613), Value(0.0), Value(w_31614), Value(h4_31623), ({ const Value t61155[] = {listed({Value(232.0), Value(232.0), Value(228.0)})}; call(f3_31618, undefined, t61155, uint32_t(1)); })}; invoke(t61153, NM(107), SITE(38049), t61154, uint32_t(5)); }); });
if (less(n3_31624, Value(0.03), 1)) {
{
(void)({ const Value t61156 = c2_31620; invoke(t61156, NM(31), SITE(38050), nullptr, uint32_t(0)); });
(void)({ const Value t61157 = c2_31620; ({ const Value t61158[] = {({ const Value t61159 = P15_31612; ({ const Value t61160[] = {Value((a2_31613 + (w_31614 / 2.0)))}; invoke(t61159, NM(108), SITE(38051), t61160, uint32_t(1)); }); }), ({ const Value t61161 = P15_31612; ({ const Value t61162[] = {Value(0.0)}; invoke(t61161, NM(256), SITE(38052), t61162, uint32_t(1)); }); })}; invoke(t61157, NM(195), SITE(38053), t61158, uint32_t(2)); }); });
(void)({ const Value t61163 = c2_31620; ({ const Value t61164[] = {Value(1.0), Value(0.2)}; invoke(t61163, NM(170), SITE(38054), t61164, uint32_t(2)); }); });
(void)({ const Value t61165[] = {K_31611, Value(0.0), Value(0.0), Value(((w_31614 * 0.75) * num(get(P15_31612, NM(250), SITE(38055))))), listed({Value(226.0), Value(238.0), Value(255.0)}), Value((0.5 * num(n3_31624)))}; call(G.glow3_2428, undefined, t61165, uint32_t(6)); });
(void)({ const Value t61166 = c2_31620; invoke(t61166, NM(38), SITE(38056), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t61167 = P15_31612; ({ const Value t61168[] = {Value((a2_31613 + 0.3)), Value(0.1), Value((w_31614 - 0.6)), Value(2.5), ({ const Value t61169 = K_31611; ({ const Value t61170[] = {({ const Value t61171 = K_31611; ({ const Value t61172[] = {({ const Value t61173 = K_31611; ({ const Value t61174[] = {({ const Value t61175 = L3_31619; ({ const Value t61176[] = {listed({Value(112.0), Value(128.0), Value(136.0)})}; invoke(t61175, NM(282), SITE(38057), t61176, uint32_t(1)); }); }), get(L3_31619, NM(289), SITE(38058)), Value(0.2)}; invoke(t61173, NM(249), SITE(38059), t61174, uint32_t(3)); }); }), listed({Value(246.0), Value(250.0), Value(255.0)}), Value((0.25 + (0.72 * num(n3_31624))))}; invoke(t61171, NM(249), SITE(38060), t61172, uint32_t(3)); }); })}; invoke(t61169, NM(248), SITE(38061), t61170, uint32_t(1)); }); })}; invoke(t61167, NM(107), SITE(38062), t61168, uint32_t(5)); }); });
if (less(get(P15_31612, NM(250), SITE(38063)), Value(4.0), 1)) {
{
{ double e_31627 = 0.0;
for (; (e_31627 < 26.0); (e_31627 = (e_31627 + 1.0))) {
{
double x_31628 = ((a2_31613 + 0.6) + ((Jmod(e_31627, 13.0) * (w_31614 - 1.2)) / 13.0)); double y_31629 = (0.5 + (0.62 * double(i32((e_31627 / 13.0)) | i32(0.0))));
(void)({ const Value t61178 = P15_31612; ({ const Value t61179[] = {Value(x_31628), Value(y_31629), Value((((w_31614 - 1.2) / 13.0) * 0.8)), Value(0.42), ({ const Value t61180 = K_31611; ({ const Value t61181[] = {({ const Value t61182 = K_31611; ({ const Value t61183[] = {({ const Value t61184 = L3_31619; ({ const Value t61185[] = {({ Value t61186 = G.BAND_3144; element(t61186, Jmod(double(i32(num(add(Value((e_31627 * 5.0)), s2_31615))) & i32(255.0)), 9.0)); })}; invoke(t61184, NM(282), SITE(38064), t61185, uint32_t(1)); }); }), ({ Value t61187 = G.BAND_3144; element(t61187, Jmod(double(i32(num(add(Value((e_31627 * 5.0)), s2_31615))) & i32(255.0)), 9.0)); }), n3_31624}; invoke(t61182, NM(249), SITE(38065), t61183, uint32_t(3)); }); }), Value(0.75)}; invoke(t61180, NM(248), SITE(38066), t61181, uint32_t(2)); }); }), Value(false)}; invoke(t61178, NM(107), SITE(38067), t61179, uint32_t(6)); }); });
}
} }
{ double e_31630 = 0.0;
for (; (e_31630 < 5.0); (e_31630 = (e_31630 + 1.0))) {
(void)({ const Value t61189 = P15_31612; ({ const Value t61190[] = {Value((a2_31613 + (w_31614 * (0.06 + (0.13 * e_31630))))), Value(1.7), Value((w_31614 * 0.1)), Value(0.74), ({ const Value t61191 = K_31611; ({ const Value t61192[] = {({ const Value t61193 = K_31611; ({ const Value t61194[] = {({ const Value t61195 = L3_31619; ({ const Value t61196[] = {({ Value t61197 = listed({listed({Value(240.0), Value(206.0), Value(90.0)}), listed({Value(236.0), Value(120.0), Value(110.0)}), listed({Value(250.0), Value(250.0), Value(246.0)}), listed({Value(140.0), Value(200.0), Value(220.0)}), listed({Value(240.0), Value(190.0), Value(150.0)})}); element(t61197, Jmod(double(i32(num(add(Value(e_31630), s2_31615))) & i32(7.0)), 5.0)); })}; invoke(t61195, NM(282), SITE(38068), t61196, uint32_t(1)); }); }), G.WHITE24_3137, Value((0.4 * num(n3_31624)))}; invoke(t61193, NM(249), SITE(38069), t61194, uint32_t(3)); }); })}; invoke(t61191, NM(248), SITE(38070), t61192, uint32_t(1)); }); }), Value(false)}; invoke(t61189, NM(107), SITE(38071), t61190, uint32_t(6)); }); });
} }
(void)({ const Value t61198 = P15_31612; ({ const Value t61199[] = {({ const Value t61200 = global(NM(169), SITE(38072)); ({ const Value t61201[] = {made(SHAPE(12), {Value(9.0)}), Value(function(w3673, "", 2, {Value(a2_31613), Value(w_31614)}, 2))}; invoke(t61200, NM(125), SITE(38073), t61201, uint32_t(2)); }); }), ({ const Value t61202[] = {listed({Value(150.0), Value(156.0), Value(160.0)})}; call(f3_31618, undefined, t61202, uint32_t(1)); }), Value(1.0)}; invoke(t61198, NM(261), SITE(38074), t61199, uint32_t(3)); }); });
}
}
(void)({ const Value t61203 = P15_31612; ({ const Value t61204[] = {Value((a2_31613 + (w_31614 * 0.72))), Value(0.1), Value(2.0), Value(2.4), ({ const Value t61205 = K_31611; ({ const Value t61206[] = {({ const Value t61207 = K_31611; ({ const Value t61208[] = {({ const Value t61209 = L3_31619; ({ const Value t61210[] = {listed({Value(150.0), Value(164.0), Value(170.0)})}; invoke(t61209, NM(282), SITE(38075), t61210, uint32_t(1)); }); }), listed({Value(252.0), Value(254.0), Value(255.0)}), Value((0.3 + (0.7 * num(n3_31624))))}; invoke(t61207, NM(249), SITE(38076), t61208, uint32_t(3)); }); })}; invoke(t61205, NM(248), SITE(38077), t61206, uint32_t(1)); }); }), Value(true)}; invoke(t61203, NM(107), SITE(38078), t61204, uint32_t(6)); }); });
double bh_31626 = 0.98;
(void)({ const Value t61211 = st4_31622; ({ const Value t61212[] = {Value(function(w3674, "", 2, {P15_31612, Value(a2_31613), Value(h4_31623), Value(bh_31626), Value(w_31614), K_31611, Value(on13_31625)}, 2))}; invoke(t61211, NM(21), SITE(38079), t61212, uint32_t(1)); }); });
(void)({ const Value t61213 = P15_31612; ({ const Value t61214[] = {Value((a2_31613 + (w_31614 * 0.1))), Value((h4_31623 - 1.02)), Value((w_31614 * 0.4)), Value(0.94), ({ const Value t61215[] = {K_31611, element(st4_31622, 1.0), Value(on13_31625)}; call(G.lit6_3159, undefined, t61215, uint32_t(3)); }), Value(false)}; invoke(t61213, NM(107), SITE(38080), t61214, uint32_t(6)); }); });
(void)({ const Value t61216 = P15_31612; ({ const Value t61217[] = {name_31621, Value((a2_31613 + (w_31614 * 0.3))), Value((h4_31623 - 0.84)), Value(0.7), ({ const Value t61218 = K_31611; ({ const Value t61219[] = {element(st4_31622, 0.0), Value(0.98)}; invoke(t61218, NM(248), SITE(38081), t61219, uint32_t(2)); }); })}; invoke(t61216, NM(37), SITE(38082), t61217, uint32_t(5)); }); });
(void)({ const Value t61220[] = {K_31611, P15_31612, Value(a2_31613), Value((h4_31623 - 1.0)), Value(w_31614), Value(1.0), element(st4_31622, 0.0), Value(0.5)}; call(G.halo4_3162, undefined, t61220, uint32_t(8)); });
(void)({ const Value t61221 = P15_31612; ({ const Value t61222[] = {Value((a2_31613 - 0.1)), Value((h4_31623 - 0.06)), Value((w_31614 + 0.2)), Value(0.16), ({ const Value t61223[] = {listed({Value(210.0), Value(210.0), Value(206.0)})}; call(f3_31618, undefined, t61223, uint32_t(1)); })}; invoke(t61221, NM(107), SITE(38083), t61222, uint32_t(5)); }); });
{ double e_31635 = 0.0;
for (; (e_31635 < 4.0); (e_31635 = (e_31635 + 1.0))) {
(void)({ const Value t61225 = P15_31612; ({ const Value t61226[] = {Value(((a2_31613 + 0.5) + (e_31635 * 0.62))), Value(0.0), Value(0.55), Value(0.95), ({ const Value t61227[] = {({ Value t61228 = listed({listed({Value(98.0), Value(124.0), Value(83.0)}), listed({Value(70.0), Value(110.0), Value(170.0)}), listed({Value(196.0), Value(150.0), Value(60.0)}), listed({Value(150.0), Value(154.0), Value(158.0)})}); element(t61228, e_31635); })}; call(f3_31618, undefined, t61227, uint32_t(1)); }), Value(true)}; invoke(t61225, NM(107), SITE(38084), t61226, uint32_t(6)); }); });
} }
(void)f3557(K_31611, P15_31612, Value((a2_31613 - 1.2)), s2_31615, MISSING);
if (!equal(z_31617, ({ 0.0; undefined; }))) {
{
if (less(({ const Value t61229[] = {s2_31615, Value(5.0)}; call(G.hash_228, undefined, t61229, uint32_t(2)); }), Value(0.6), 0)) {
(void)({ const Value t61230[] = {K_31611, add(add(X_31616, Value(a2_31613)), Value((w_31614 * 0.86))), Value((num(z_31617) - 0.4)), Value(1.0), s2_31615, Value(1.4), made(SHAPE(577), {TX(63)})}; call(G.crowd_3266, undefined, t61230, uint32_t(7)); });
}
if (less(({ const Value t61231[] = {s2_31615, Value(6.0)}; call(G.hash_228, undefined, t61231, uint32_t(2)); }), Value(0.5), 0)) {
if (truthy(get(K_31611, NM(1512), SITE(38085)))) { (void)({ const Value t61232 = P15_31612; ({ const Value t61233[] = {listed({listed({listed({Value((a2_31613 + 3.4)), Value(0.34)}), listed({Value((a2_31613 + 3.8)), Value(0.9)}), listed({Value((a2_31613 + 4.4)), Value(0.9)}), listed({Value((a2_31613 + 4.7)), Value(0.34)})})}), ({ const Value t61234[] = {listed({Value(80.0), Value(84.0), Value(90.0)})}; call(f3_31618, undefined, t61234, uint32_t(1)); }), Value(1.2)}; invoke(t61232, NM(261), SITE(38086), t61233, uint32_t(3)); }); });
 }
}
}
}
return undefined;
}
// templegate 99272
Value f3693(Value K_31797, Value i_31798, Value T5_31799) { Globals& G = *now_; 
Value P15_31800 = ({ const Value t61748[] = {K_31797, T5_31799}; call(G.at7_3264, undefined, t61748, uint32_t(2)); }); Value f3_31801 = ({ const Value t61749[] = {K_31797}; call(G.near6_2424, undefined, t61749, uint32_t(1)); }); Value s2_31802 = get(i_31798, NM(131), SITE(38307));
(void)({ const Value t61750[] = {K_31797, P15_31800, listed({listed({Value((-13.0)), Value(12.0), TX(2372)}), listed({Value(12.0), Value(14.0), TX(2372)}), listed({Value((-18.0)), Value(9.0), TX(2335)}), listed({Value(18.0), Value(12.0), TX(2372)}), listed({Value(9.0), Value(7.0), TX(2335)})}), s2_31802}; call(G.trees_3269, undefined, t61750, uint32_t(4)); });
for (Walk t61751(listed({Value((-1.0)), Value(1.0)})); t61751.next();) { Value d_31803 = t61751.now();
{
(void)({ const Value t61752 = P15_31800; ({ const Value t61753[] = {Value(((num(d_31803) * 14.0) - 8.0)), Value(0.0), Value(16.0), Value(2.1), ({ const Value t61754[] = {listed({Value(222.0), Value(214.0), Value(196.0)})}; call(f3_31801, undefined, t61754, uint32_t(1)); })}; invoke(t61752, NM(107), SITE(38308), t61753, uint32_t(5)); }); });
(void)({ const Value t61755 = P15_31800; ({ const Value t61756[] = {listed({listed({Value(((num(d_31803) * 14.0) - 8.3)), Value(2.0)}), listed({Value(((num(d_31803) * 14.0) - 7.9)), Value(2.7)}), listed({Value(((num(d_31803) * 14.0) + 7.9)), Value(2.7)}), listed({Value(((num(d_31803) * 14.0) + 8.3)), Value(2.0)})}), ({ const Value t61757[] = {element(G.TILE5_3252, 1.0)}; call(f3_31801, undefined, t61757, uint32_t(1)); })}; invoke(t61755, NM(260), SITE(38309), t61756, uint32_t(2)); }); });
}
}
(void)({ double t61762 = (9.0 + (3.0 * num(({ const Value t61758 = T5_31799; ({ const Value t61759[] = {Value(1.0)}; invoke(t61758, NM(152), SITE(38310), t61759, uint32_t(1)); }); })))); f3653(K_31797, P15_31800, 0.0, t61762, made(SHAPE(584), {s2_31802, ({ Value t61761 = listed({TX(2373), TX(2374), TX(2375)}); element(t61761, ({ const Value t61760[] = {s2_31802, Value(3.0)}; call(G.mod2_3211, undefined, t61760, uint32_t(2)); })); })})); });
for (Walk t61763(listed({Value((-1.0)), Value(1.0)})); t61763.next();) { Value d_31804 = t61763.now();
(void)({ const Value t61764[] = {K_31797, P15_31800, Value((num(d_31804) * 8.0)), Value(2.0)}; call(G.lantern_3258, undefined, t61764, uint32_t(4)); });
}
(void)G.komainu_3259;
return undefined;
}
Value w3693(const Call& c) { (void)c;  return Value(f3693(c[0], c[1], c[2])); }
// shrines 99283
Value f3694(Value K_31805, Value i_31806, Value T5_31807) { Globals& G = *now_; 
Value P15_31808 = ({ const Value t61765[] = {K_31805, T5_31807}; call(G.at7_3264, undefined, t61765, uint32_t(2)); }); Value s2_31809 = get(i_31806, NM(131), SITE(38311)); Value f3_31810 = ({ const Value t61766[] = {K_31805}; call(G.near6_2424, undefined, t61766, uint32_t(1)); }); bool red_31811 = less(({ const Value t61767 = T5_31807; ({ const Value t61768[] = {Value(1.0)}; invoke(t61767, NM(152), SITE(38312), t61768, uint32_t(1)); }); }), Value(0.4), 0); double w_31812 = (8.0 + (3.0 * num(({ const Value t61769 = T5_31807; ({ const Value t61770[] = {Value(2.0)}; invoke(t61769, NM(152), SITE(38313), t61770, uint32_t(1)); }); }))));
(void)({ const Value t61771[] = {K_31805, P15_31808, listed({listed({Value((-12.0)), Value(16.0), TX(2372)}), listed({Value((-8.0)), Value(13.0), TX(2303)}), listed({Value(9.0), Value(15.0), TX(2372)}), listed({Value(13.0), Value(18.0), TX(2372)}), listed({Value(17.0), Value(11.0), TX(2303)})}), s2_31809}; call(G.trees_3269, undefined, t61771, uint32_t(4)); });
(void)f3657(K_31805, P15_31808, 2.0, w_31812, made(SHAPE(585), {s2_31809, Value(red_31811)}));
(void)({ const Value t61772[] = {K_31805, P15_31808, Value((-7.6)), Value(5.4), (red_31811 ? G.VERM_3142 : listed({Value(150.0), Value(146.0), Value(136.0)})), made(SHAPE(586), {(less(({ const Value t61775 = T5_31807; ({ const Value t61776[] = {Value(3.0)}; invoke(t61775, NM(152), SITE(38314), t61776, uint32_t(1)); }); }), Value(0.5), 0) ? ({ Value t61774 = listed({TX(2376), TX(2377), TX(2378), TX(2379)}); element(t61774, ({ const Value t61773[] = {s2_31809, Value(4.0)}; call(G.mod2_3211, undefined, t61773, uint32_t(2)); })); }) : null), Value(1.0), Value(!red_31811)})}; call(G.torii_3168, undefined, t61772, uint32_t(6)); });
for (Walk t61777(listed({Value((-11.6)), Value((-4.0))})); t61777.next();) { Value a2_31813 = t61777.now();
(void)({ const Value t61778[] = {K_31805, P15_31808, a2_31813, Value(1.9)}; call(G.lantern_3258, undefined, t61778, uint32_t(4)); });
}
(void)({ const Value t61779 = P15_31808; ({ const Value t61780[] = {Value(12.0), Value(0.0), Value(3.0), Value(0.8), ({ const Value t61781[] = {listed({Value(160.0), Value(156.0), Value(146.0)})}; call(f3_31810, undefined, t61781, uint32_t(1)); })}; invoke(t61779, NM(107), SITE(38315), t61780, uint32_t(5)); }); });
(void)({ const Value t61782 = P15_31808; ({ const Value t61783[] = {listed({listed({listed({Value(11.8), Value(0.0)}), listed({Value(11.8), Value(2.5)})}), listed({listed({Value(15.2), Value(0.0)}), listed({Value(15.2), Value(2.5)})})}), ({ const Value t61784[] = {element(G.WOOD4_3253, 0.0)}; call(f3_31810, undefined, t61784, uint32_t(1)); }), Value(1.6)}; invoke(t61782, NM(261), SITE(38316), t61783, uint32_t(3)); }); });
(void)({ const Value t61785 = P15_31808; ({ const Value t61786[] = {listed({listed({Value(11.2), Value(2.4)}), listed({Value(13.5), Value(3.5)}), listed({Value(15.8), Value(2.4)})}), ({ const Value t61787[] = {element(G.TILE5_3252, 0.0)}; call(f3_31810, undefined, t61787, uint32_t(1)); })}; invoke(t61785, NM(260), SITE(38317), t61786, uint32_t(2)); }); });
if (((less(({ const Value t61788 = T5_31807; ({ const Value t61789[] = {Value(5.0)}; invoke(t61788, NM(152), SITE(38318), t61789, uint32_t(1)); }); }), Value(0.6), 0) && less(({ const Value t61790[] = {K_31805}; call(G.hourOf_3146, undefined, t61790, uint32_t(1)); }), Value(6.0), 1)) && less(({ const Value t61791[] = {K_31805}; call(G.hourOf_3146, undefined, t61791, uint32_t(1)); }), Value(18.0), 0))) {
(void)({ const Value t61792 = K_31805; ({ const Value t61793[] = {add(get(i_31806, NM(77), SITE(38319)), Value(1.0)), Value((num(get(i_31806, NM(133), SITE(38320))) - 0.3)), ({ Obj* t61794 = object(2); copyInto(t61794, ({ const Value t61795 = K_31805; ({ const Value t61796[] = {s2_31809}; invoke(t61795, NM(368), SITE(38321), t61796, uint32_t(1)); }); })); t61794->put(NM(139), Value(1.0)); Value{t61794}; })}; invoke(t61792, NM(151), SITE(38322), t61793, uint32_t(3)); }); });
}
return undefined;
}
Value w3694(const Call& c) { (void)c;  return Value(f3694(c[0], c[1], c[2])); }
// q2 104254
Value f3872(Value a2_33319, Value b_33320, Value c2_33321, Value d_33322, Value k_33323, Value L3_33303, Value col_33310) { Globals& G = *now_; 
return ({ const Value t64681 = L3_33303; ({ const Value t64682[] = {a2_33319, b_33320, c2_33321, d_33322, ({ const Value t64683[] = {col_33310, k_33323}; call(G.dim2_3441, undefined, t64683, uint32_t(2)); }), Value(3.0), G.DECK2_3440, G.DECK2_3440, G.DECK2_3440, G.DECK2_3440}; invoke(t64681, NM(1650), SITE(39914), t64682, uint32_t(10)); }); });
}
// wide4 104409
Value f3883(Value A3_33454, Value N8_33369) { 
return ({ const Value t65030 = A3_33454; ({ const Value t65031[] = {Value(function(w3884, "", 2, {A3_33454, N8_33369}, 2))}; invoke(t65030, NM(16), SITE(40171), t65031, uint32_t(1)); }); });
}
// function 104542
Value w3926(const Call& c) { Globals& G = *now_; (void)c;   const Value sc_33512 = c.fn->held_()[0];  Value e_33584 = c[0]; 
return ({ const Value t65242[] = {sc_33512, get(e_33584, NM(1016), SITE(40425))}; call(G.R__3461, undefined, t65242, uint32_t(2)); });
}
// girth 105990
double f4040(Value p_34404) { 
return (2.75 + ((1.7 * (f4038(p_34404) + 2.95)) * 0.5));
}
// glider 108385
Value f4081(Value K_34808, Value X_34809, double d_34810) { Globals& G = *now_; 
(void)({ const Value t67107 = K_34808; ({ const Value t67108[] = {add(X_34809, Value(3.0)), Value(d_34810)}; invoke(t67107, NM(53), SITE(41451), t67108, uint32_t(2)); }); });
Value c2_34811 = get(G.C2_3569, NM(347), SITE(41452));
(void)({ const Value t67109 = K_34808; ({ const Value t67110[] = {listed({listed({X_34809, Value(0.7), Value(d_34810)}), listed({add(X_34809, Value(2.6)), Value(0.5), Value(d_34810)}), listed({add(X_34809, Value(2.6)), Value(1.35), Value(d_34810)}), listed({add(X_34809, Value(0.5)), Value(1.15), Value(d_34810)})}), c2_34811}; invoke(t67109, NM(674), SITE(41453), t67110, uint32_t(2)); }); });
(void)({ const Value t67111 = K_34808; ({ const Value t67112[] = {listed({listed({add(X_34809, Value(2.6)), Value(0.5), Value(d_34810)}), listed({add(X_34809, Value(7.0)), Value(0.95), Value(d_34810)}), listed({add(X_34809, Value(7.0)), Value(1.2), Value(d_34810)}), listed({add(X_34809, Value(2.6)), Value(1.35), Value(d_34810)})}), ({ const Value t67113[] = {c2_34811, Value(0.94)}; call(G.dim8_3568, undefined, t67113, uint32_t(2)); })}; invoke(t67111, NM(674), SITE(41454), t67112, uint32_t(2)); }); });
(void)({ const Value t67114 = K_34808; ({ const Value t67115[] = {listed({listed({add(X_34809, Value(6.4)), Value(1.1), Value(d_34810)}), listed({add(X_34809, Value(7.0)), Value(1.1), Value(d_34810)}), listed({add(X_34809, Value(7.1)), Value(2.3), Value(d_34810)}), listed({add(X_34809, Value(6.6)), Value(2.3), Value(d_34810)})}), ({ const Value t67116[] = {c2_34811, Value(0.9)}; call(G.dim8_3568, undefined, t67116, uint32_t(2)); })}; invoke(t67114, NM(674), SITE(41455), t67115, uint32_t(2)); }); });
(void)({ const Value t67117 = K_34808; ({ const Value t67118[] = {add(X_34809, Value(6.3)), add(X_34809, Value(7.2)), Value(2.25), Value(2.33), Value((d_34810 - 0.8)), c2_34811}; invoke(t67117, NM(356), SITE(41456), t67118, uint32_t(6)); }); });
(void)({ const Value t67119 = K_34808; ({ const Value t67120[] = {add(X_34809, Value(1.0)), add(X_34809, Value(2.4)), Value(0.98), Value(1.3), Value((d_34810 - 0.02)), get(G.C2_3569, NM(281), SITE(41457))}; invoke(t67119, NM(356), SITE(41458), t67120, uint32_t(6)); }); });
(void)({ const Value t67121 = K_34808; ({ const Value t67122[] = {add(X_34809, Value(2.2)), add(X_34809, Value(3.0)), Value((d_34810 - 5.5)), Value((d_34810 + 6.0)), Value(1.75), Value(1.4), ({ const Value t67123[] = {c2_34811, Value(1.04)}; call(G.dim8_3568, undefined, t67123, uint32_t(2)); })}; invoke(t67121, NM(434), SITE(41459), t67122, uint32_t(7)); }); });
(void)({ const Value t67124 = K_34808; ({ const Value t67125[] = {add(X_34809, Value(1.9)), Value(0.25), Value(0.25), Value((d_34810 - 0.02)), get(G.C2_3569, NM(779), SITE(41460))}; invoke(t67124, NM(246), SITE(41461), t67125, uint32_t(5)); }); });
return undefined;
}
// line8 108834
Value f4148(Value p_35222, Value wide4_35223, Value f3_35224, Value shut3_35225, double step4_35131, double S03_35126, Value S110_35127, Value V4_35130, Value P15_35124, Value at15_35125) { Globals& G = *now_; 
Value l_35226 = Value(array());
for (Walk t67742(({ const Value t67744 = p_35222; invoke(t67744, NM(51), SITE(41666), nullptr, uint32_t(0)); })); t67742.next();) { const Value t67743 = listOf(t67742.now()); Value i_35231 = element(t67743, 0.0); Value q2_35232 = element(t67743, 1.0);
{
if (truthy(i_35231)) {
{
Value r_35233 = element(p_35222, (num(i_35231) - 1.0)); double d_35234 = ({ Value t67745 = element(q2_35232, 0.0); (num(t67745) - num(element(r_35233, 0.0))); }); Value n3_35235 = ({ const Value t67746[] = {Value(1.0), ({ const Value t67747[] = {Value((std::fabs(d_35234) / step4_35131))}; call(G.ceil_3598, undefined, t67747, uint32_t(1)); }), Value(((std::fabs(({ Value t67748 = element(q2_35232, 1.0); (num(t67748) - num(element(r_35233, 1.0))); })) > 6.0) ? 2.0 : 1.0))}; call(G.max10_3596, undefined, t67746, uint32_t(3)); });
{ double k_35236 = 1.0;
for (; less(Value(k_35236), n3_35235, 0); (k_35236 = (k_35236 + 1.0))) {
(void)({ const Value t67750 = l_35226; ({ const Value t67751[] = {listed({({ Value t67752 = element(r_35233, 0.0); add(t67752, Value(((d_35234 * k_35236) / num(n3_35235)))); }), ({ Value t67755 = element(r_35233, 1.0); add(t67755, Value((({ double t67754 = ({ Value t67753 = element(q2_35232, 1.0); (num(t67753) - num(element(r_35233, 1.0))); }); (t67754 * k_35236); }) / num(n3_35235)))); })})}; invoke(t67750, NM(2), SITE(41667), t67751, uint32_t(1)); }); });
} }
}
}
(void)({ const Value t67756 = l_35226; ({ const Value t67757[] = {q2_35232}; invoke(t67756, NM(2), SITE(41668), t67757, uint32_t(1)); }); });
}
}
if (truthy(shut3_35225)) {
(void)({ const Value t67758 = l_35226; ({ const Value t67759[] = {element(l_35226, 0.0)}; invoke(t67758, NM(2), SITE(41669), t67759, uint32_t(1)); }); });
}
Value c2_35227 = f4135(f3_35224, undefined); Value N8_35228 = lengthOf(l_35226, SITE(41670)); Value X_35229 = ({ const Value t67760 = l_35226; ({ const Value t67761[] = {Value(function(w4149, "", 1, {Value(S03_35126), S110_35127, P15_35124, Value(step4_35131), at15_35125}, 2))}; invoke(t67760, NM(16), SITE(41671), t67761, uint32_t(1)); }); });
{ Box* i_35245 = box(Value(1.0));
for (bool t67762 = false;; t67762 = true) { if (t67762) { i_35245 = box(i_35245->v); (i_35245->v = Value((num(i_35245->v) + 1.0)));
 } if (!less(i_35245->v, N8_35228, 0)) break;
{
Value a2_35246 = element(X_35229, (num(i_35245->v) - 1.0)); Value b_35247 = element(X_35229, i_35245->v); Value n3_35248 = ({ double t67763 = (num(i_35245->v) - 1.0); f4150(t67763, num(i_35245->v), X_35229); });
if (!truthy(n3_35248)) {
continue;
}
Value p2_35250 = f4151((num(i_35245->v) - 1.0), N8_35228, i_35245, n3_35248, X_35229); Value q2_35251 = f4151(num(i_35245->v), N8_35228, i_35245, n3_35248, X_35229); double h4_35252 = (num(wide4_35223) / 2.0);
for (Walk t67764(listed({listed({a2_35246, p2_35250, Value((-1.0))}), listed({a2_35246, p2_35250, Value(1.0)}), listed({b_35247, q2_35251, Value(1.0)}), listed({a2_35246, p2_35250, Value((-1.0))}), listed({b_35247, q2_35251, Value(1.0)}), listed({b_35247, q2_35251, Value((-1.0))})})); t67764.next();) { const Value t67765 = listOf(t67764.now()); Value v_35258 = element(t67765, 0.0); Value m3_35259 = element(t67765, 1.0); Value e_35260 = element(t67765, 2.0);
(void)({ double t67766 = (num(element(m3_35259, 0.0)) * num(e_35260)); double t67767 = (num(element(m3_35259, 1.0)) * num(e_35260)); f4134(v_35258, t67766, t67767, (h4_35252 * (less(e_35260, Value(0.0), 0) ? (-1.0) : 1.0)), c2_35227, V4_35130); });
}
}
} }
return undefined;
}
// join2 108853
Value f4151(double k_35253, Value N8_35228, Box* i_35245, Value n3_35248, Value X_35229) { 
Value m3_35254 = (((k_35253 > 0.0) && (k_35253 < (num(N8_35228) - 1.0))) ? (equal(Value(k_35253), i_35245->v) ? f4150(k_35253, (k_35253 + 1.0), X_35229) : f4150((k_35253 - 1.0), k_35253, X_35229)) : null);
if ((!truthy(m3_35254) || (({ double t67777 = ({ Value t67775 = element(m3_35254, 0.0); (num(t67775) * num(element(n3_35248, 0.0))); }); (t67777 + ({ Value t67776 = element(m3_35254, 1.0); (num(t67776) * num(element(n3_35248, 1.0))); })); }) < 0.3))) {
return n3_35248;
}
Value x_35255 = ({ Value t67778 = element(n3_35248, 0.0); add(t67778, element(m3_35254, 0.0)); }); Value z_35256 = ({ Value t67779 = element(n3_35248, 1.0); add(t67779, element(m3_35254, 1.0)); }); double q3_35257 = (2.0 / ({ double t67780 = (num(x_35255) * num(x_35255)); (t67780 + (num(z_35256) * num(z_35256))); }));
return listed({Value((num(x_35255) * q3_35257)), Value((num(z_35256) * q3_35257))});
}
// P15 108940
Value f4158(Value q2_35313, double x_35314, Value y_35315, Value at15_35297, Value p_35296) { 
return ({ const Value t67812[] = {q2_35313, Value(x_35314), add(get(p_35296, NM(215), SITE(41689)), y_35315)}; call(at15_35297, undefined, t67812, uint32_t(3)); });
}
// x 109192
double f4179(double q2_35550) { 
return ((-16.0) + (q2_35550 * 2.35));
}
// function 111459
Value w4256(const Call& c) { (void)c;   const Value p_35986 = c.fn->held_()[0]; const Value q2_35987 = c.fn->held_()[1];  Value y2_36012 = c[0]; 
return listed({y2_36012, Value(f4255(y2_36012, p_35986, q2_35987))});
}
// body 112032
Value w4352(const Call& c) { (void)c;   const Value at15_36556 = c.fn->held_()[0]; const Value ex_36554 = c.fn->held_()[1]; const Value eb_36555 = c.fn->held_()[2]; const Value H6_36546 = c.fn->held_()[3];  Value s2_36560 = c[0]; 
return made(SHAPE(634), {at15_36556, ex_36554, eb_36555, get(H6_36546, NM(354), SITE(43612)), Value((truthy(({ const Value t70120 = ({ const Value t70119 = get(s2_36560, NM(900), SITE(43613)); truthy(t70119) ? t70119 : Value(equal(get(s2_36560, NM(1759), SITE(43614)), TX(2460))); }); truthy(t70120) ? t70120 : Value(equal(get(s2_36560, NM(1759), SITE(43615)), TX(2153))); })) ? 0.0 : 8.0))});
}
// body 112078
Value w4361(const Call& c) { (void)c;   const Value at15_36575 = c.fn->held_()[0]; const Value out10_36565 = c.fn->held_()[1]; const Value sg_36571 = c.fn->held_()[2]; const Value lots_36577 = c.fn->held_()[3]; const Value drawn2_36569 = c.fn->held_()[4]; const Value ground5_36568 = c.fn->held_()[5]; const Value off3_36567 = c.fn->held_()[6]; const Value M7_36572 = c.fn->held_()[7]; const Value cols2_36573 = c.fn->held_()[8]; const Value sc_36563 = c.fn->held_()[9];  Value s2_36608 = c[0]; 
const Value t70165 = listOf(f4360(s2_36608, lots_36577, drawn2_36569, ground5_36568, off3_36567, sg_36571, M7_36572, cols2_36573, sc_36563, out10_36565)); Value y02_36609 = element(t70165, 0.0); Value d_36610 = element(t70165, 1.0); Value p_36611 = f4355(Value((num(({ Value t70166 = get(s2_36608, NM(237), SITE(43664)); add(t70166, get(s2_36608, NM(238), SITE(43665))); })) / 2.0)), cols2_36573, sc_36563, M7_36572, sg_36571, out10_36565);
return made(SHAPE(637), {Value(function(w4362, "at", 3, {at15_36575, y02_36609, out10_36565, off3_36567, sg_36571, cols2_36573, sc_36563, M7_36572}, 2)), listed({Value(({ double t70167 = (-num(sg_36571)); (t70167 * num(get(p_36611, NM(140), SITE(43666)))); })), Value((num(sg_36571) * num(get(p_36611, NM(154), SITE(43667)))))}), listed({Value((num(sg_36571) * num(get(p_36611, NM(154), SITE(43668))))), Value((num(sg_36571) * num(get(p_36611, NM(140), SITE(43669)))))}), Value((truthy(({ const Value t70172 = ({ const Value t70171 = get(s2_36608, NM(900), SITE(43673)); truthy(t70171) ? t70171 : Value(equal(get(s2_36608, NM(1759), SITE(43674)), TX(2460))); }); truthy(t70172) ? t70172 : Value(equal(get(s2_36608, NM(1759), SITE(43675)), TX(2153))); })) ? 0.0 : ({ double t70170 = ({ double t70169 = (0.3 + ((num(d_36610) * ({ Value t70168 = get(s2_36608, NM(238), SITE(43670)); (num(t70168) - num(get(s2_36608, NM(237), SITE(43671)))); })) / 14.0)); Jmax(t70169, ((num(y02_36609) - f4359(s2_36608, off3_36567, sg_36571, sc_36563, M7_36572, cols2_36573, out10_36565)) + 0.3)); }); (t70170 + Jmax(0.0, num(get(s2_36608, NM(239), SITE(43672))))); })))});
}
// board7 113500
Value f4467(Value text2_37271, Value warn_37272) { 
Value c2_37273 = ({ const Value t71496 = global(NM(5), SITE(44472)); ({ const Value t71497[] = {TX(18)}; invoke(t71496, NM(39), SITE(44473), t71497, uint32_t(1)); }); });
(void)({ const double t71498 = 256.0; set(c2_37273, NM(27), Value(t71498), SITE(44474)); t71498; });
(void)({ const double t71499 = 128.0; set(c2_37273, NM(40), Value(t71499), SITE(44475)); t71499; });
Value x_37274 = ({ const Value t71500 = c2_37273; ({ const Value t71501[] = {TX(19)}; invoke(t71500, NM(41), SITE(44476), t71501, uint32_t(1)); }); });
(void)({ const Value t71502 = (truthy(warn_37272) ? TX(2530) : TX(2531)); set(x_37274, NM(25), t71502, SITE(44477)); t71502; });
(void)({ const Value t71503 = x_37274; ({ const Value t71504[] = {Value(4.0), Value(4.0), Value(248.0), Value(120.0)}; invoke(t71503, NM(44), SITE(44478), t71504, uint32_t(4)); }); });
(void)({ const Value t71505 = TX(2532); set(x_37274, NM(173), t71505, SITE(44479)); t71505; });
(void)({ const double t71506 = 6.0; set(x_37274, NM(177), Value(t71506), SITE(44480)); t71506; });
(void)({ const Value t71507 = x_37274; ({ const Value t71508[] = {Value(10.0), Value(10.0), Value(236.0), Value(108.0)}; invoke(t71507, NM(378), SITE(44481), t71508, uint32_t(4)); }); });
(void)({ const Value t71509 = TX(2533); set(x_37274, NM(25), t71509, SITE(44482)); t71509; });
(void)({ const Value t71510 = TX(2534); set(x_37274, NM(24), t71510, SITE(44483)); t71510; });
(void)({ const Value t71511 = TX(11); set(x_37274, NM(28), t71511, SITE(44484)); t71511; });
(void)({ const Value t71512 = TX(2472); set(x_37274, NM(1782), t71512, SITE(44485)); t71512; });
(void)({ const Value t71513 = x_37274; ({ const Value t71514[] = {text2_37271, Value(128.0), Value(69.0)}; invoke(t71513, NM(29), SITE(44486), t71514, uint32_t(3)); }); });
return c2_37273;
}
Value w4467(const Call& c) { (void)c;  return Value(f4467(c[0], c[1])); }
// B13 113902
double f4521(Value p_37628, Value F6_37616) { Globals& G = *now_; 
return ({ double t72182 = f4520(p_37628); (t72182 - G.WIDE11_3808); });
}
Value w4521(const Call& c) { (void)c; const Value F6_37616 = c.fn->held_()[0]; return Value(f4521(c[0], F6_37616)); }
// function 117190
Value w4655(const Call& c) { (void)c;     Value p_38383 = c[0]; 
return listed({element(p_38383, 0.0), element(p_38383, 1.0)});
}
// W9 117463
Value f4695(Value y_38671, Value E2_38391) { Globals& G = *now_; 
Value s2_38672 = get(E2_38391, NM(1833), SITE(46069));
if (less(y_38671, element(element(s2_38672, 0.0), 1.0), 2)) {
return element(element(s2_38672, 0.0), 0.0);
}
{ double i_38673 = 1.0;
for (; ({ double t74061 = i_38673; less(Value(t74061), lengthOf(s2_38672, SITE(46070)), 0); }); (i_38673 = (i_38673 + 1.0))) {
if (less(y_38671, element(element(s2_38672, i_38673), 1.0), 2)) {
return ({ const Value t74062[] = {element(element(s2_38672, (i_38673 - 1.0)), 0.0), element(element(s2_38672, i_38673), 0.0), Value(({ double t74064 = (num(y_38671) - num(element(element(s2_38672, (i_38673 - 1.0)), 1.0))); (t74064 / Jmax(0.01, ({ Value t74063 = element(element(s2_38672, i_38673), 1.0); (num(t74063) - num(element(element(s2_38672, (i_38673 - 1.0)), 1.0))); }))); }))}; call(G.mix3_225, undefined, t74062, uint32_t(3)); });
}
} }
return Value(0.0);
}
Value w4695(const Call& c) { (void)c; const Value E2_38391 = c.fn->held_()[0]; return Value(f4695(c[0], E2_38391)); }
// plan 117557
Value w4723(const Call& c) { Globals& G = *now_; (void)c;   const Value E2_38391 = c.fn->held_()[0]; const Value len2_38403 = c.fn->held_()[1];  Value z_38768 = c[0]; 
return ({ const Value t74234[] = {get(E2_38391, NM(463), SITE(46139)), Value((num(z_38768) / num(len2_38403)))}; call(G.line4_3893, undefined, t74234, uint32_t(2)); });
}
// function 117593
Value w4729(const Call& c) { (void)c;     Value q2_38804 = c[0]; 
return element(get(q2_38804, NM(236), SITE(46163)), 2.0);
}
// function 117880
Value w4786(const Call& c) { (void)c;   const Value a2_39174 = c.fn->held_()[0];  Value v_39180 = c[0]; Value i_39181 = c[1]; 
return Value((num(v_39180) - num(element(a2_39174, i_39181))));
}
// function 117886
Value w4790(const Call& c) { (void)c;   const Value s2_39192 = c.fn->held_()[0];  const Value t74501 = listOf(c[0]); Value y_39195 = element(t74501, 0.0); Value a2_39196 = element(t74501, 1.0); Value b_39197 = element(t74501, 2.0); Value e_39198 = element(t74501, 3.0); Value f3_39199 = element(t74501, 4.0); 
return listed({listed({Value((num(s2_39192) * num(a2_39196))), y_39195, e_39198}), listed({Value((num(s2_39192) * num(b_39197))), y_39195, e_39198}), listed({Value((num(s2_39192) * num(b_39197))), y_39195, f3_39199}), listed({Value((num(s2_39192) * num(a2_39196))), y_39195, f3_39199})});
}
// most 135958
double f4910(Value l_39827, Value pad3_39828, Value room8_39816) { 
return Jmax(1.0, ({ Value t75939 = lengthOf(l_39827, SITE(46923)); Jmin(num(t75939), std::floor(({ Value t75938 = add(room8_39816, Value(6.0)); (num(t75938) / num(add(add(({ const Value t75934 = global(NM(14), SITE(46924)); ({ Arr* t75935 = array(1); spread(t75935, ({ const Value t75936 = l_39827; ({ const Value t75937[] = {Value(function(w4911, "", 1, {}, 2))}; invoke(t75936, NM(16), SITE(46925), t75937, uint32_t(1)); }); })); const Value t75935r = invoke(t75934, NM(303), SITE(46926), t75935->a, uint32_t(t75935->n)); keep(t75935); t75935r; }); }), pad3_39828), Value(6.0)))); }))); }));
}
// function 138123
Value w4944(const Call& c) { (void)c;     Value a2_40117 = c[0]; Value b2_40118 = c[1]; 
return Value(({ Value t76467 = get(b2_40118, NM(232), SITE(47311)); (num(t76467) - num(get(a2_40117, NM(232), SITE(47312)))); }));
}
// shred 142748
Value f4991(Value x_40520, double a2_40521, double b_40522, Value turn5_40523, double seed2_40524, Value k_40525, Value T5_40526, Value indoor_40527) { 
Value body3_40529 = ({ const Value t77257[] = {TX(2669)}; call(T5_40526, undefined, t77257, uint32_t(1)); }); Value edge5_40530 = (truthy(indoor_40527) ? TX(1543) : ({ const Value t77258[] = {TX(1543)}; call(T5_40526, undefined, t77258, uint32_t(1)); })); Value light5_40531 = ({ const Value t77259[] = {TX(1603)}; call(T5_40526, undefined, t77259, uint32_t(1)); });
(void)({ const Value t77260 = TX(86); set(x_40520, NM(171), t77260, SITE(47823)); t77260; });
(void)({ const Value t77261 = body3_40529; set(x_40520, NM(25), t77261, SITE(47824)); t77261; });
(void)({ const Value t77262 = edge5_40530; set(x_40520, NM(173), t77262, SITE(47825)); t77262; });
(void)({ const double t77263 = 0.6; set(x_40520, NM(177), Value(t77263), SITE(47826)); t77263; });
if ((a2_40521 < (0.15 * num(k_40525)))) {
{
double c2_40538 = Jmax(1.6, (a2_40521 * 0.5)); double d2_40539 = Jmax(1.1, (b_40522 * 0.55));
(void)({ const Value t77264 = x_40520; invoke(t77264, NM(174), SITE(47827), nullptr, uint32_t(0)); });
(void)({ const Value t77265 = x_40520; ({ const Value t77266[] = {Value((-c2_40538)), Value((d2_40539 * 0.6))}; invoke(t77265, NM(181), SITE(47828), t77266, uint32_t(2)); }); });
(void)({ const Value t77267 = x_40520; ({ const Value t77268[] = {Value(((-c2_40538) * 0.7)), Value(((-d2_40539) * (0.5 + (0.5 * f4992(1.0, seed2_40524)))))}; invoke(t77267, NM(180), SITE(47829), t77268, uint32_t(2)); }); });
(void)({ const Value t77269 = x_40520; ({ const Value t77270[] = {Value((c2_40538 * 0.2)), Value((-d2_40539))}; invoke(t77269, NM(180), SITE(47830), t77270, uint32_t(2)); }); });
(void)({ const Value t77271 = x_40520; ({ const Value t77272[] = {Value(c2_40538), Value((((-d2_40539) * 0.2) * f4992(2.0, seed2_40524)))}; invoke(t77271, NM(180), SITE(47831), t77272, uint32_t(2)); }); });
(void)({ const Value t77273 = x_40520; ({ const Value t77274[] = {Value((c2_40538 * (0.5 + (0.4 * f4992(3.0, seed2_40524))))), Value((d2_40539 * 0.6))}; invoke(t77273, NM(180), SITE(47832), t77274, uint32_t(2)); }); });
(void)({ const Value t77275 = x_40520; invoke(t77275, NM(179), SITE(47833), nullptr, uint32_t(0)); });
(void)({ const Value t77276 = x_40520; invoke(t77276, NM(176), SITE(47834), nullptr, uint32_t(0)); });
(void)({ const Value t77277 = x_40520; invoke(t77277, NM(178), SITE(47835), nullptr, uint32_t(0)); });
return undefined;
}
}
double d_40532 = Jmax(1.5, (b_40522 * 0.5)); double bow4_40533 = Jmin((a2_40521 * 0.2), ((a2_40521 * a2_40521) / (2.6 * num(k_40525)))); double N8_40535 = Jmax(4.0, Jmin(12.0, Jround((a2_40521 / Jmax(3.2, (0.05 * num(k_40525)))))));
{
double l_40541 = ((bow4_40533 * (1.0 - std::cos(num(turn5_40523)))) * 0.5);
(void)({ const Value t77278 = x_40520; ({ const Value t77279[] = {Value((l_40541 * std::sin(num(turn5_40523)))), Value(((-l_40541) * std::cos(num(turn5_40523))))}; invoke(t77278, NM(195), SITE(47836), t77279, uint32_t(2)); }); });
}
(void)({ const Value t77281 = ({ const Value t77280[] = {TX(2670)}; call(T5_40526, undefined, t77280, uint32_t(1)); }); set(x_40520, NM(173), t77281, SITE(47837)); t77281; });
(void)({ const double t77282 = 0.6; set(x_40520, NM(177), Value(t77282), SITE(47838)); t77282; });
(void)({ const Value t77283 = x_40520; invoke(t77283, NM(174), SITE(47839), nullptr, uint32_t(0)); });
for (Walk t77284(listed({Value((-1.0)), Value(1.0)})); t77284.next();) { Value e_40542 = t77284.now();
{ double n3_40543 = 0.0;
for (; (n3_40543 < 3.0); (n3_40543 = (n3_40543 + 1.0))) {
{
double u_40544 = (num(e_40542) * 0.48); double l_40545 = ((0.04 + (0.05 * f4992(({ double t77286 = n3_40543; (t77286 + (num(e_40542) * 5.0)); }), seed2_40524))) * num(k_40525));
(void)({ const Value t77287 = x_40520; ({ const Value t77288[] = {Value((u_40544 * a2_40521)), Value(({ double t77289 = f4993(u_40544, bow4_40533); (t77289 + (((n3_40543 - 1.0) * d_40532) * 0.5)); }))}; invoke(t77287, NM(181), SITE(47840), t77288, uint32_t(2)); }); });
(void)({ const Value t77290 = x_40520; ({ const Value t77291[] = {Value(((u_40544 * a2_40521) + (num(e_40542) * l_40545))), Value(({ double t77293 = f4993(u_40544, bow4_40533); (t77293 + ({ double t77292 = ((n3_40543 - 1.0) * d_40532); (t77292 * (0.7 + f4992((n3_40543 + 9.0), seed2_40524))); })); }))}; invoke(t77290, NM(180), SITE(47841), t77291, uint32_t(2)); }); });
}
} }
}
(void)({ const Value t77294 = x_40520; invoke(t77294, NM(178), SITE(47842), nullptr, uint32_t(0)); });
(void)({ const Value t77295 = x_40520; invoke(t77295, NM(174), SITE(47843), nullptr, uint32_t(0)); });
{ double n3_40546 = 0.0;
for (; (n3_40546 <= N8_40535); (n3_40546 = (n3_40546 + 1.0))) {
{
double u_40547 = ((n3_40546 / N8_40535) - 0.5);
(void)({ const Value t77297 = x_40520; ({ const Value t77298[] = {Value(((u_40547 * a2_40521) * (((n3_40546 == 0.0) || (n3_40546 == N8_40535)) ? (0.9 + (0.1 * f4992(4.0, seed2_40524))) : 1.0))), Value((f4993(u_40547, bow4_40533) - d_40532))}; invoke(t77297, NM(180), SITE(47844), t77298, uint32_t(2)); }); });
}
} }
(void)({ const Value t77299 = x_40520; ({ const Value t77300[] = {Value((a2_40521 * 0.5)), Value((f4993(0.5, bow4_40533) - (d_40532 * 0.1)))}; invoke(t77299, NM(180), SITE(47845), t77300, uint32_t(2)); }); });
(void)({ const Value t77301 = x_40520; ({ const Value t77302[] = {Value((a2_40521 * 0.455)), Value((f4993(0.455, bow4_40533) + (d_40532 * 0.3)))}; invoke(t77301, NM(180), SITE(47846), t77302, uint32_t(2)); }); });
(void)({ const Value t77303 = x_40520; ({ const Value t77304[] = {Value((a2_40521 * 0.485)), Value((f4993(0.485, bow4_40533) + (d_40532 * 0.8)))}; invoke(t77303, NM(180), SITE(47847), t77304, uint32_t(2)); }); });
{ double n3_40548 = N8_40535;
for (; (n3_40548 >= 0.0); (n3_40548 = (n3_40548 - 1.0))) {
{
double u_40549 = (((n3_40548 / N8_40535) - 0.5) * 0.94);
(void)({ const Value t77306 = x_40520; ({ const Value t77307[] = {Value((u_40549 * a2_40521)), Value((f4993(u_40549, bow4_40533) + (d_40532 * 0.85)))}; invoke(t77306, NM(180), SITE(47848), t77307, uint32_t(2)); }); });
}
} }
(void)({ const Value t77308 = x_40520; ({ const Value t77309[] = {Value(((-a2_40521) * 0.5)), Value((f4993(0.5, bow4_40533) + (d_40532 * 0.2)))}; invoke(t77308, NM(180), SITE(47849), t77309, uint32_t(2)); }); });
(void)({ const Value t77310 = x_40520; ({ const Value t77311[] = {Value(((-a2_40521) * 0.46)), Value((f4993(0.46, bow4_40533) - (d_40532 * 0.4)))}; invoke(t77310, NM(180), SITE(47850), t77311, uint32_t(2)); }); });
(void)({ const Value t77312 = x_40520; invoke(t77312, NM(179), SITE(47851), nullptr, uint32_t(0)); });
(void)({ const Value t77313 = x_40520; invoke(t77313, NM(176), SITE(47852), nullptr, uint32_t(0)); });
(void)({ const Value t77314 = edge5_40530; set(x_40520, NM(173), t77314, SITE(47853)); t77314; });
(void)({ const double t77315 = 0.7; set(x_40520, NM(177), Value(t77315), SITE(47854)); t77315; });
(void)({ const Value t77316 = x_40520; invoke(t77316, NM(178), SITE(47855), nullptr, uint32_t(0)); });
(void)({ const Value t77317 = light5_40531; set(x_40520, NM(173), t77317, SITE(47856)); t77317; });
(void)({ const double t77318 = Jmax(0.7, (d_40532 * 0.34)); set(x_40520, NM(177), Value(t77318), SITE(47857)); t77318; });
(void)({ const Value t77319 = TX(706); set(x_40520, NM(172), t77319, SITE(47858)); t77319; });
(void)({ const Value t77320 = x_40520; invoke(t77320, NM(174), SITE(47859), nullptr, uint32_t(0)); });
{ double n3_40550 = 0.0;
for (; (n3_40550 < N8_40535); (n3_40550 = (n3_40550 + 1.0))) {
{
double u_40551 = (((n3_40550 + 0.16) / N8_40535) - 0.5); double w_40552 = (((n3_40550 + 0.8) / N8_40535) - 0.5);
(void)({ const Value t77322 = x_40520; ({ const Value t77323[] = {Value((u_40551 * a2_40521)), Value((f4993(u_40551, bow4_40533) - (d_40532 * 0.8)))}; invoke(t77322, NM(181), SITE(47860), t77323, uint32_t(2)); }); });
(void)({ const Value t77324 = x_40520; ({ const Value t77325[] = {Value((w_40552 * a2_40521)), Value((f4993(w_40552, bow4_40533) - (d_40532 * 0.8)))}; invoke(t77324, NM(180), SITE(47861), t77325, uint32_t(2)); }); });
}
} }
(void)({ const Value t77326 = x_40520; invoke(t77326, NM(178), SITE(47862), nullptr, uint32_t(0)); });
return undefined;
}
// calm 147106
Value f5051(Value g_40845, double hold4_40846) { if (missing(hold4_40846)) hold4_40846 = 12.0; 
Value n3_40847 = lengthOf(g_40845, SITE(48300));
if (less(n3_40847, Value(8.0), 0)) {
return g_40845;
}

Value x_40849 = ({ const Value t77980 = global(NM(440), SITE(48301)); ({ const Value t77981[] = {g_40845}; invoke(t77980, NM(125), SITE(48302), t77981, uint32_t(1)); }); }); Value r_40850 = ({ const Value t77982 = f5052(x_40849, n3_40847, hold4_40846); ({ const Value t77983[] = {Value(function(w5053, "", 2, {g_40845}, 2))}; invoke(t77982, NM(16), SITE(48303), t77983, uint32_t(1)); }); }); Value p_40851 = ({ const Value t77984 = global(NM(440), SITE(48304)); ({ const Value t77985[] = {r_40850}; invoke(t77984, NM(125), SITE(48305), t77985, uint32_t(1)); }); });
Value rr2_40852 = ({ const Value t77986 = r_40850; ({ const Value t77987[] = {Value(function(w5054, "", 2, {}, 2)), Value(0.0)}; invoke(t77986, NM(459), SITE(48306), t77987, uint32_t(2)); }); });
{ double k_40863 = 0.0;
for (; ((k_40863 < 120.0) && less(rr2_40852, Value(1e-10), 1)); (k_40863 = (k_40863 + 1.0))) {
{
Value q2_40864 = f5052(p_40851, n3_40847, hold4_40846); double al_40865 = ({ Value t77991 = rr2_40852; (num(t77991) / num(({ const Value t77989 = p_40851; ({ const Value t77990[] = {Value(function(w5055, "", 3, {q2_40864}, 2)), Value(0.0)}; invoke(t77989, NM(459), SITE(48307), t77990, uint32_t(2)); }); }))); });
double s2_40866 = 0.0;
{ double i_40870 = 0.0;
for (; less(Value(i_40870), n3_40847, 0); (i_40870 = (i_40870 + 1.0))) {
{
(void)({ const Value t77993 = x_40849; const Value t77994 = Value(i_40870); const Value t77995 = element(t77993, t77994); const Value t77996 = add(t77995, Value((al_40865 * num(element(p_40851, i_40870))))); put(t77993, t77994, t77996); t77996; });
(void)({ const Value t77997 = r_40850; const Value t77998 = Value(i_40870); const Value t77999 = element(t77997, t77998); const double t78000 = (num(t77999) - (al_40865 * num(element(q2_40864, i_40870)))); put(t77997, t77998, Value(t78000)); t78000; });
(void)(s2_40866 = ({ double t78002 = s2_40866; (t78002 + ({ Value t78001 = element(r_40850, i_40870); (num(t78001) * num(element(r_40850, i_40870))); })); }));
}
} }
{ double i_40871 = 0.0;
for (; less(Value(i_40871), n3_40847, 0); (i_40871 = (i_40871 + 1.0))) {
(void)({ double t78008 = i_40871; ({ const Value t78007 = ({ Value t78006 = element(r_40850, i_40871); add(t78006, Value(({ double t78005 = ({ double t78004 = s2_40866; (t78004 / num(rr2_40852)); }); (t78005 * num(element(p_40851, i_40871))); }))); }); put(p_40851, Value(t78008), t78007); t78007; }); });
} }
(void)(rr2_40852 = Value(s2_40866));
}
} }
Value out10_40853 = Value(array());
{ double i_40872 = 0.0;
for (; less(Value(i_40872), n3_40847, 0); (i_40872 = (i_40872 + 1.0))) {
{
double v_40873 = (({ Value t78011 = element(g_40845, ({ double t78010 = (num(n3_40847) - 1.0); Jmin(t78010, (i_40872 + 1.0)); })); (num(t78011) - num(element(g_40845, Jmax(0.0, (i_40872 - 1.0))))); }) * 5.0); double w_40874 = Jmax(0.0, Jmin(1.0, ((v_40873 - 2.0) / 6.0)));
(void)({ const Value t78012 = out10_40853; ({ const Value t78013[] = {Value(({ Value t78017 = ({ const Value t78014 = element(out10_40853, (i_40872 - 1.0)); !t78014.none() ? t78014 : Value((-1000000000.0)); }); Jmax(num(t78017), num(({ Value t78016 = element(g_40845, i_40872); add(t78016, Value((({ Value t78015 = element(x_40849, i_40872); (num(t78015) - num(element(g_40845, i_40872))); }) * w_40874))); }))); }))}; invoke(t78012, NM(2), SITE(48308), t78013, uint32_t(1)); }); });
}
} }
return out10_40853;
}
// D10 147109
Value f5052(Value x2_40854, Value n3_40847, double hold4_40846) { 
Value o_40855 = ({ const Value t78018[] = {n3_40847}; construct(global(NM(440), SITE(48309)), t78018, uint32_t(1)); });
{ double i_40856 = 0.0;
for (; ({ double t78020 = i_40856; (t78020 < (num(n3_40847) - 3.0)); }); (i_40856 = (i_40856 + 1.0))) {
{
double e_40857 = (hold4_40846 * ({ double t78023 = ({ double t78022 = ({ Value t78021 = element(x2_40854, (i_40856 + 3.0)); (num(t78021) - (3.0 * num(element(x2_40854, (i_40856 + 2.0))))); }); (t78022 + (3.0 * num(element(x2_40854, (i_40856 + 1.0))))); }); (t78023 - num(element(x2_40854, i_40856))); }));
(void)({ const Value t78024 = o_40855; const Value t78025 = Value(i_40856); const Value t78026 = element(t78024, t78025); const double t78027 = (num(t78026) - e_40857); put(t78024, t78025, Value(t78027)); t78027; });
(void)({ const Value t78028 = o_40855; const Value t78029 = Value((i_40856 + 1.0)); const Value t78030 = element(t78028, t78029); const Value t78031 = add(t78030, Value((3.0 * e_40857))); put(t78028, t78029, t78031); t78031; });
(void)({ const Value t78032 = o_40855; const Value t78033 = Value((i_40856 + 2.0)); const Value t78034 = element(t78032, t78033); const double t78035 = (num(t78034) - (3.0 * e_40857)); put(t78032, t78033, Value(t78035)); t78035; });
(void)({ const Value t78036 = o_40855; const Value t78037 = Value((i_40856 + 3.0)); const Value t78038 = element(t78036, t78037); const Value t78039 = add(t78038, Value(e_40857)); put(t78036, t78037, t78039); t78039; });
}
} }
{ double i_40858 = 0.0;
for (; less(Value(i_40858), n3_40847, 0); (i_40858 = (i_40858 + 1.0))) {
(void)({ const Value t78041 = o_40855; const Value t78042 = Value(i_40858); const Value t78043 = element(t78041, t78042); const Value t78044 = add(t78043, element(x2_40854, i_40858)); put(t78041, t78042, t78044); t78044; });
} }
return o_40855;
}
// on13 156307
Value f5094(Value f3_41164, Box* canHave2_41089, Value place9_41154) { 
return ({ const Value t78442 = ({ const Value t78441[] = {place9_41154}; call(canHave2_41089->v, undefined, t78441, uint32_t(1)); }); ({ const Value t78443[] = {f3_41164}; invoke(t78442, NM(292), SITE(48673), t78443, uint32_t(1)); }); });
}
// useCars 157954
Value f5250(Value list5_41611, Value mixed_41612) { Globals& G = *now_; if (missing(mixed_41612)) mixed_41612 = Value(array()); 
(void)(G.T4_4933 = ({ const Value t79595 = global(NM(50), SITE(49828)); ({ const Value t79596[] = {({ const Value t79600 = ({ const Value t79598 = ({ Arr* t79597 = array(2); spread(t79597, list5_41611); spread(t79597, mixed_41612); Value{t79597}; }); ({ const Value t79599[] = {G.withShort_7122}; invoke(t79598, NM(16), SITE(49829), t79599, uint32_t(1)); }); }); ({ const Value t79601[] = {Value(function(w5251, "", 1, {}, 2))}; invoke(t79600, NM(16), SITE(49830), t79601, uint32_t(1)); }); })}; invoke(t79595, NM(1111), SITE(49831), t79596, uint32_t(1)); }); }));
for (Keys t79602(G.LATER_4929); t79602.next();) { Value i_41617 = t79602.now();
if (truthy(element(G.T4_4933, i_41617))) {
{
(void)({ Value t79604 = G.CARS4_4928; ({ const Value t79603 = element(G.LATER_4929, i_41617); put(t79604, i_41617, t79603); t79603; }); });
Value g_41618 = ({ Value t79606; t79606 = ({ const Value t79608 = ({ Value t79607 = G.GROUPS2_4966; element(t79607, element(G.LATERGROUP_4931, i_41617)); }); if (t79608.none()) goto L79605; get(t79608, NM(1417), SITE(49832)); }); L79605: t79606; });
if (truthy(({ const Value t79611 = g_41618; !truthy(t79611) ? t79611 : Value(!truthy(({ const Value t79609 = g_41618; ({ const Value t79610[] = {Value(num(i_41617))}; invoke(t79609, NM(292), SITE(49833), t79610, uint32_t(1)); }); }))); }))) {
(void)({ const Value t79612 = g_41618; ({ const Value t79613[] = {Value(num(i_41617))}; invoke(t79612, NM(2), SITE(49834), t79613, uint32_t(1)); }); });
}
}
}
}
for (Keys t79614(G.LATERGUESTS_4930); t79614.next();) { Value i_41619 = t79614.now();
if (truthy(element(G.T4_4933, i_41619))) {
(void)({ Value t79616 = G.GUESTS_4932; ({ const Value t79615 = element(G.LATERGUESTS_4930, i_41619); put(t79616, i_41619, t79615); t79615; }); });
}
}
for (Walk t79617(mixed_41612); t79617.next();) { const Value t79618 = t79617.now(); needObject(t79618); Value i_41620 = get(t79618, NM(135), SITE(49835));
{
Value b_41621 = ({ Value t79620 = G.CARS4_4928; element(t79620, ({ const Value t79619[] = {i_41620}; call(G.bodyOf_91, undefined, t79619, uint32_t(1)); })); }); Value k_41622 = ({ const Value t79621[] = {i_41620}; call(G.kitOf_96, undefined, t79621, uint32_t(1)); }); Value q2_41623 = element(G.KITS_94, k_41622); bool d_41624 = !truthy(q2_41623);
if (!truthy(b_41621)) {
continue;
}
double more7_41625 = (truthy(({ Value t79624; t79624 = ({ const Value t79625 = q2_41623; if (t79625.none()) goto L79623; get(t79625, NM(2068), SITE(49837)); }); L79623: t79624; })) ? ((-num(get(b_41621, NM(2067), SITE(49836)))) * 0.4) : (truthy(q2_41623) ? Jround((num(({ const Value t79622[] = {k_41622}; call(G.partsOf2_4886, undefined, t79622, uint32_t(1)); })) * 0.3)) : 0.0)); Value x_41626 = ({ Value t79627; t79627 = ({ const Value t79628 = q2_41623; if (t79628.none()) goto L79626; get(t79628, NM(1404), SITE(49838)); }); L79626: t79627; }); bool keep4_41627 = equal(({ Value t79630; t79630 = ({ const Value t79631 = q2_41623; if (t79631.none()) goto L79629; get(t79631, NM(1403), SITE(49839)); }); L79629: t79630; }), i_41620);
(void)({ const Value t79632 = global(NM(50), SITE(49840)); ({ const Value t79633[] = {G.CARS4_4928, i_41620, made(SHAPE(782), {Value(false), Value(true), (d_41624 ? ({ const Value t79634[] = {get(b_41621, NM(2071), SITE(49841)), Value((num(get(b_41621, NM(2067), SITE(49842))) * 0.3)), get(b_41621, NM(1972), SITE(49843)), get(b_41621, NM(107), SITE(49844)), get(b_41621, NM(2072), SITE(49845)), get(b_41621, NM(1974), SITE(49846)), get(b_41621, NM(779), SITE(49847)), Value(9.0), get(b_41621, NM(411), SITE(49848)), get(b_41621, NM(56), SITE(49849)), get(b_41621, NM(119), SITE(49850)), get(b_41621, NM(150), SITE(49851)), Value(1.0), Value(0.0)}; call(G.row5_4927, undefined, t79634, uint32_t(14)); }) : ({ const Value t79635[] = {add(get(b_41621, NM(2071), SITE(49852)), Value(more7_41625)), add(get(b_41621, NM(2067), SITE(49853)), Value(more7_41625)), get(x_41626, NM(1972), SITE(49854)), (keep4_41627 ? (truthy(({ Value t79637; t79637 = get(({ const Value t79640 = ({ const Value t79638 = get(q2_41623, NM(656), SITE(49857)); ({ const Value t79639[] = {Value(function(w5255, "", 1, {}, 2))}; invoke(t79638, NM(370), SITE(49858), t79639, uint32_t(1)); }); }); if (t79640.none()) goto L79636; get(t79640, NM(668), SITE(49859)); }), NM(2026), SITE(49860)); L79636: t79637; })) ? Value(Jround((num(get(x_41626, NM(107), SITE(49855))) * 0.6))) : get(b_41621, NM(107), SITE(49856))) : get(x_41626, NM(107), SITE(49861))), get(x_41626, NM(2072), SITE(49862)), get(x_41626, NM(1974), SITE(49863)), get(b_41621, NM(779), SITE(49864)), Value(9.0), get(b_41621, NM(411), SITE(49865)), get(b_41621, NM(56), SITE(49866)), get(b_41621, NM(119), SITE(49867)), get(x_41626, NM(150), SITE(49868)), Value(1.0), Value(0.0)}; call(G.row5_4927, undefined, t79635, uint32_t(14)); }))})}; invoke(t79632, NM(1515), SITE(49869), t79633, uint32_t(3)); }); });
}
}
if (truthy(lengthOf(mixed_41612, SITE(49870)))) {
(void)({ Value t79646 = G.GROUPS2_4966; ({ const Value t79645 = made(SHAPE(783), {TX(3056), ({ const Value t79643 = ({ const Value t79641 = mixed_41612; ({ const Value t79642[] = {Value(function(w5256, "", 1, {}, 2))}; invoke(t79641, NM(52), SITE(49871), t79642, uint32_t(1)); }); }); ({ const Value t79644[] = {Value(function(w5257, "", 1, {}, 2))}; invoke(t79643, NM(16), SITE(49872), t79644, uint32_t(1)); }); }), Value(80.0), listed({Value(1800.0), Value(600.0), Value(250.0)}), Value(7.0)}); set(t79646, NM(2075), t79645, SITE(49873)); t79645; }); });
}
return undefined;
}
// function 158921
Value w5353(const Call& c) { (void)c;     Value x_41989 = c[0]; 
return Value(!equal(get(x_41989, NM(196), SITE(50873)), TX(2802)));
}
// function 160525
Value w5424(const Call& c) { (void)c;     Value x_42269 = c[0]; 
return ({ const Value t82154 = regex(TX(3545), ""); ({ const Value t82155[] = {x_42269}; invoke(t82154, NM(225), SITE(52291), t82155, uint32_t(1)); }); });
}
// function 160810
Value w5461(const Call& c) { Globals& G = *now_; (void)c;   const Value refs_42367 = c.fn->held_()[0]; const Value s2_42366 = c.fn->held_()[1];  Value q2_42388 = c[0]; 
Value m3_42389 = (truthy(get(q2_42388, NM(937), SITE(52808))) ? listed({made(SHAPE(824), {TX(2)})}) : ({ const Value t82706 = refs_42367; ({ const Value t82707[] = {Value(function(w5462, "", 1, {s2_42366, q2_42388}, 2))}; invoke(t82706, NM(16), SITE(52807), t82707, uint32_t(1)); }); })); Value good_42390 = ({ const Value t82712 = ({ const Value t82708 = m3_42389; ({ const Value t82709[] = {Value(function(w5463, "", 1, {}, 2))}; invoke(t82708, NM(370), SITE(52809), t82709, uint32_t(1)); }); }); truthy(t82712) ? t82712 : ({ const Value t82710 = m3_42389; ({ const Value t82711[] = {Value(function(w5464, "", 1, {}, 2))}; invoke(t82710, NM(370), SITE(52810), t82711, uint32_t(1)); }); }); }); double fast_42391 = (truthy(({ const Value t82721 = get(q2_42388, NM(2148), SITE(52816)); !truthy(t82721) ? t82721 : ({ Value t82719; t82719 = ({ const Value t82720 = good_42390; if (t82720.none()) goto L82718; get(t82720, NM(957), SITE(52817)); }); L82718: t82719; }); })) ? ({ double t82717 = f5266(get(good_42390, NM(957), SITE(52811)), undefined, undefined); (t82717 / num(({ const Value t82713 = global(NM(14), SITE(52812)); ({ Arr* t82714 = array(1); spread(t82714, ({ const Value t82715 = get(q2_42388, NM(1417), SITE(52813)); ({ const Value t82716[] = {Value(function(w5465, "", 1, {}, 2))}; invoke(t82715, NM(16), SITE(52814), t82716, uint32_t(1)); }); })); const Value t82714r = invoke(t82713, NM(302), SITE(52815), t82714->a, uint32_t(t82714->n)); keep(t82714); t82714r; }); }))); }) : 1.0);
return made(SHAPE(863), {q2_42388, (truthy(good_42390) ? TX(2) : ({ const Value t82728 = element(({ const Value t82726 = ({ const Value t82724 = ({ const Value t82722 = m3_42389; ({ const Value t82723[] = {Value(function(w5466, "", 1, {}, 2))}; invoke(t82722, NM(16), SITE(52818), t82723, uint32_t(1)); }); }); ({ const Value t82725[] = {Value(function(w5467, "", 1, {}, 2))}; invoke(t82724, NM(52), SITE(52819), t82725, uint32_t(1)); }); }); ({ const Value t82727[] = {Value(function(w5468, "", 2, {}, 2))}; invoke(t82726, NM(67), SITE(52820), t82727, uint32_t(1)); }); }), 0.0); truthy(t82728) ? t82728 : TX(3699); })), (truthy(good_42390) ? ({ const Value t82729 = get(good_42390, NM(2151), SITE(52821)); !t82729.none() ? t82729 : Value(0.0); }) : ({ Value t82731 = get(q2_42388, NM(2073), SITE(52822)); add(t82731, ({ const Value t82730 = get(q2_42388, NM(2150), SITE(52823)); truthy(t82730) ? t82730 : Value(0.0); })); })), ({ const Value t82734 = ({ const Value t82733 = ({ const Value t82732 = get(q2_42388, NM(2148), SITE(52824)); !truthy(t82732) ? t82732 : Value((fast_42391 >= 1.04)); }); !truthy(t82733) ? t82733 : Value(!truthy(get(q2_42388, NM(2108), SITE(52825)))); }); !truthy(t82734) ? t82734 : Value(!truthy(get(q2_42388, NM(882), SITE(52826)))); }), Value(({ double t82746 = ({ double t82745 = ({ Value t82741 = ({ Value t82740 = ({ Value t82737 = ({ const Value t82735[] = {q2_42388}; call(G.RANK_5163, undefined, t82735, uint32_t(1)); }); add(t82737, Value((truthy(({ const Value t82736 = get(q2_42388, NM(2148), SITE(52827)); !truthy(t82736) ? t82736 : Value(less(get(get(s2_42366, NM(1969), SITE(52828)), NM(989), SITE(52829)), Value(2.0), 1)); })) ? ((fast_42391 < 1.015) ? 5.0 : ((fast_42391 < 1.04) ? 1.0 : (-4.0))) : 0.0))); }); add(t82740, Value((truthy(({ const Value t82739 = get(q2_42388, NM(2113), SITE(52830)); !truthy(t82739) ? t82739 : get(({ Value t82738 = get(s2_42366, NM(2086), SITE(52831)); element(t82738, get(q2_42388, NM(2113), SITE(52832))); }), NM(2114), SITE(52833)); })) ? 0.5 : 0.0))); }); (num(t82741) - (equal(get(q2_42388, NM(208), SITE(52834)), TX(3322)) ? 1.0 : 0.0)); }); (t82745 + (truthy(({ const Value t82744 = get(q2_42388, NM(1474), SITE(52835)); !truthy(t82744) ? t82744 : ({ const Value t82742 = refs_42367; ({ const Value t82743[] = {Value(function(w5469, "", 1, {s2_42366, q2_42388}, 2))}; invoke(t82742, NM(55), SITE(52836), t82743, uint32_t(1)); }); }); })) ? 9.0 : 0.0)); }); (t82746 - (((equal(get(q2_42388, NM(56), SITE(52837)), TX(3300)) && !truthy(get(q2_42388, NM(1474), SITE(52838)))) && less(get(s2_42366, NM(64), SITE(52839)), Value(30.0), 0)) ? 4.0 : 0.0)); }))});
}
// function 161855
Value w5534(const Call& c) { (void)c;   const Value s2_42616 = c.fn->held_()[0];  Value p4_42660 = c[0]; 
return ({ const Value t83355 = p4_42660; ({ const Value t83356[] = {Value((truthy(get(s2_42616, NM(2227), SITE(53268))) ? 0.42 : 0.0)), Value(0.0), Value(function(w5535, "", 1, {s2_42616}, 2)), Value((truthy(get(s2_42616, NM(2227), SITE(53269))) ? M_PI : 0.0))}; invoke(t83355, NM(447), SITE(53270), t83356, uint32_t(4)); }); });
}
// function 161879
Value w5544(const Call& c) { Globals& G = *now_; (void)c;     Value p2_42676 = c[0]; 
return ({ const Value t83386 = p2_42676; ({ const Value t83387[] = {Value(0.26), Value(0.06), G.jacket_1726, Value(0.0), Value(0.88)}; invoke(t83386, NM(447), SITE(53288), t83387, uint32_t(5)); }); });
}
// at 162786
Value w5612(const Call& c) { Globals& G = *now_; (void)c;   const Value X_42909 = c.fn->held_()[0]; const Value c2_42906 = c.fn->held_()[1]; const Value mx_42911 = c.fn->held_()[2]; const Value G17_42908 = c.fn->held_()[3]; const bool clu_42910 = truthy(c.fn->held_()[4]);  Value t_42912 = c[0]; 
if ((less(t_42912, Value(1.15), 0) || less(t_42912, Value(3.75), 1))) {
{
Value pull2_42914 = ({ const Value t83882[] = {t_42912, Value((less(t_42912, Value(2.0), 0) ? 0.05 : 3.8))}; call(G.swing2_5236, undefined, t83882, uint32_t(2)); });
return made(SHAPE(890), {Value(array()), null, made(SHAPE(891), {pull2_42914}), listed({({ const Value t83883[] = {add(X_42909, Value(0.3)), t_42912, pull2_42914}; call(G.soles_5256, undefined, t83883, uint32_t(3)); })})});
}
}
Value m3_42913 = made(SHAPE(892), {get(c2_42906, NM(936), SITE(53629)), mx_42911, Value((-1.0)), t_42912, TX(3977)});
(void)({ double t83884 = (num(mx_42911) - 0.42); double t83885 = (0.72 + (0.02 * std::sin((num(t_42912) * 3.0)))); f5603(m3_42913, Value(t83884), Value(t83885), made(SHAPE(893), {Value(1.0)})); });
return made(SHAPE(894), {listed({m3_42913}), listed({Value(function(w5613, "", 1, {X_42909, G17_42908, mx_42911, Value(clu_42910), t_42912}, 2))})});
}
// function 162793
Value w5613(const Call& c) { (void)c;   const Value X_42909 = c.fn->held_()[0]; const Value G17_42908 = c.fn->held_()[1]; const Value mx_42911 = c.fn->held_()[2]; const bool clu_42910 = truthy(c.fn->held_()[3]); const Value t_42912 = c.fn->held_()[4];  Value p_42915 = c[0]; 
(void)({ const Value t83886 = p_42915; ({ const Value t83887[] = {X_42909, Value(0.0), Value(function(w5614, "", 1, {}, 2)), Value(0.0), Value((-1.0)), Value(1.0)}; invoke(t83886, NM(447), SITE(53630), t83887, uint32_t(6)); }); });
(void)({ const Value t83888 = p_42915; ({ const Value t83889[] = {X_42909, Value(0.195), Value(function(w5615, "", 1, {G17_42908}, 2)), Value(0.0), Value(1.35), Value(1.35)}; invoke(t83888, NM(447), SITE(53631), t83889, uint32_t(6)); }); });
(void)({ const Value t83890 = p_42915; ({ const Value t83891[] = {Value((num(mx_42911) - 0.44)), Value(0.76), Value(function(w5616, "", 1, {Value(clu_42910), t_42912}, 2)), Value((clu_42910 ? 0.0 : (0.1 * std::sin((num(t_42912) * 2.0))))), Value(1.4)}; invoke(t83890, NM(447), SITE(53632), t83891, uint32_t(5)); }); });
return undefined;
}
// function 163192
Value w5657(const Call& c) { Globals& G = *now_; (void)c;     Value __43077 = c[0]; Value n3_43078 = c[1]; 
return listed({Value((0.21 + (std::cos((({ Value t84226 = add(n3_43078, Value(0.5)); (num(t84226) * num(G.TAU72_5258)); }) / 8.0)) * 0.225))), Value((0.51 + (std::sin((({ Value t84227 = add(n3_43078, Value(0.5)); (num(t84227) * num(G.TAU72_5258)); }) / 8.0)) * 0.225)))});
}
// function 164041
Value w5722(const Call& c) { (void)c;   const Value R4_43300 = c.fn->held_()[0];  Value q2_43328 = c[0]; 
return Value((num(q2_43328) * (0.86 + (0.28 * num(call(R4_43300, undefined, nullptr, uint32_t(0)))))));
}
// function 165227
Value w5822(const Call& c) { (void)c;     Value p2_43590 = c[0]; 
(void)({ const Value t85866 = p2_43590; ({ const Value t85867[] = {Value(0.0), Value(0.0), Value(0.4), Value(0.26), TX(4303)}; invoke(t85866, NM(152), SITE(54677), t85867, uint32_t(5)); }); });
(void)({ const Value t85868 = p2_43590; ({ const Value t85869[] = {Value(0.02), Value(0.02), Value(0.36), Value(0.22), TX(4357), Value(0.0)}; invoke(t85868, NM(152), SITE(54678), t85869, uint32_t(6)); }); });
(void)({ const Value t85870 = listed({listed({TX(3876), Value(0.1), TX(4358)}), listed({TX(4359), Value(0.2), TX(4360)}), listed({TX(4361), Value(0.3), TX(4123)})}); ({ const Value t85871[] = {Value(function(w5823, "", 1, {p2_43590}, 2))}; invoke(t85870, NM(21), SITE(54679), t85871, uint32_t(1)); }); });
(void)({ const Value t85872 = p2_43590; ({ const Value t85873[] = {TX(4362), Value(0.2), Value((-0.035)), Value(0.034), TX(4219)}; invoke(t85872, NM(147), SITE(54680), t85873, uint32_t(5)); }); });
return undefined;
}
// at 166209
Value w5895(const Call& c) { Globals& G = *now_; (void)c;   const double dead2_43792 = num(c.fn->held_()[0]); const Value X_43791 = c.fn->held_()[1]; const Value G17_43790 = c.fn->held_()[2]; const Value d_43788 = c.fn->held_()[3]; const double x02_43793 = num(c.fn->held_()[4]);  Value t_43797 = c[0]; 
Value run9_43798 = ({ const Value t86452[] = {t_43797, Value(0.6), Value(dead2_43792)}; call(G.on6_5402, undefined, t86452, uint32_t(3)); }); double u_43799 = (truthy(run9_43798) ? 1.0 : 0.0); Value bad_43800 = ({ const Value t86453[] = {t_43797, Value((dead2_43792 - 1.4)), Value(dead2_43792)}; call(G.on6_5402, undefined, t86453, uint32_t(3)); }); double hop2_43801 = Jmax(0.0, (1.0 - (std::fabs((num(t_43797) - dead2_43792)) * 7.0))); Value y_43802 = ({ Value t86454 = listed({listed({Value(0.0), add(X_43791, Value(0.1)), TX(807)}), listed({Value((dead2_43792 + 0.5)), add(X_43791, Value(0.1)), TX(65)}), listed({Value(11.0), add(X_43791, Value(0.1)), TX(1044)})}); f5602(t_43797, TX(2925), t86454, made(SHAPE(209), {Value((-1.0))})); }); Value z_43803 = ({ Value t86455 = listed({listed({Value(0.0), add(X_43791, Value(0.85)), TX(836)}), listed({Value(3.4), add(X_43791, Value(0.85)), TX(861)}), listed({Value((dead2_43792 - 0.5)), add(X_43791, Value(0.85)), TX(65)}), listed({Value((dead2_43792 + 0.7)), add(X_43791, Value(0.85)), TX(983)}), listed({Value(11.0), add(X_43791, Value(0.85)), TX(837)})}); f5602(t_43797, TX(2840), t86455, made(SHAPE(209), {Value((-1.0))})); });
return made(SHAPE(933), {made(SHAPE(934), {({ const Value t86456[] = {t_43797, Value(6.0), Value(6.8)}; call(G.S19_5401, undefined, t86456, uint32_t(3)); }), run9_43798, Value(({ double t86457 = (u_43799 * (truthy(bad_43800) ? 0.018 : 0.006)); (t86457 * std::sin((num(t_43797) * (truthy(bad_43800) ? 61.0 : 97.0)))); })), Value(((-0.02) * hop2_43801))}), listed({z_43803, y_43802}), made(SHAPE(935), {Value(({ Value t86460 = ({ const Value t86458[] = {t_43797, Value(1.6), Value(3.0)}; call(G.S19_5401, undefined, t86458, uint32_t(3)); }); (num(t86460) * (1.0 - num(({ const Value t86459[] = {t_43797, Value(11.0), Value(12.5)}; call(G.S19_5401, undefined, t86459, uint32_t(3)); })))); }))}), Value(function(w5896, "fx", 2, {t_43797, Value(dead2_43792), G17_43790, d_43788, bad_43800}, 2)), listed({Value(function(w5897, "", 1, {t_43797, Value(x02_43793)}, 2))})});
}
// function 166495
Value w5999(const Call& c) { Globals& G = *now_; (void)c;   const Value t_44113 = c.fn->held_()[0]; const Value X_44110 = c.fn->held_()[1]; const bool v_44109 = truthy(c.fn->held_()[2]);  Value p_44117 = c[0]; 
if (truthy(({ const Value t86927[] = {t_44113, Value(3.6), Value(8.0)}; call(G.on6_5402, undefined, t86927, uint32_t(3)); }))) {
(void)({ const Value t86928 = p_44117; ({ const Value t86929[] = {add(X_44110, Value(0.58)), Value(1.1), Value(function(w6000, "", 1, {Value(v_44109)}, 2))}; invoke(t86928, NM(447), SITE(55327), t86929, uint32_t(3)); }); });
}
if (less(t_44113, Value(9.0), 1)) {
(void)({ const Value t86930 = p_44117; ({ const Value t86931[] = {add(X_44110, Value(0.72)), Value(1.12), Value(function(w6001, "", 1, {}, 2))}; invoke(t86930, NM(447), SITE(55328), t86931, uint32_t(3)); }); });
}
return undefined;
}
// front5 179831
Value f6343() { Globals& G = *now_; 
(void)({ Value t90038 = ({ const Value t90036[] = {TX(4883)}; call(G.__5870, undefined, t90036, uint32_t(1)); }); ({ const Value t90037 = get(get(G.drivers_4640, NM(966), SITE(57812)), NM(64), SITE(57813)); set(t90038, NM(2365), t90037, SITE(57814)); t90037; }); });
return undefined;
}
// bare5 180282
Value f6357() { Globals& G = *now_; 
bool h4_45547 = ((!!truthy(get(G.pad2_6168, NM(126), SITE(57992))) && !!truthy(get(get(G.S36_5897, NM(2408), SITE(57993)), NM(1471), SITE(57994)))) && !truthy(call(G.away2_6142, undefined, nullptr, uint32_t(0))));
if (!equal(({ const Value t90229 = get(G.body2_5871, NM(18), SITE(57995)); ({ const Value t90230[] = {TX(4795)}; invoke(t90229, NM(2393), SITE(57996), t90230, uint32_t(1)); }); }), Value(h4_45547))) {
{
(void)({ const Value t90231 = get(G.body2_5871, NM(18), SITE(57997)); ({ const Value t90232[] = {TX(4795), Value(h4_45547)}; invoke(t90231, NM(19), SITE(57998), t90232, uint32_t(2)); }); });
if (truthy(get(G.S36_5897, NM(957), SITE(57999)))) {
{
(void)({ Value t90234 = G.mini_5885; ({ const Value t90233 = call(G.sideWant_6086, undefined, nullptr, uint32_t(0)); set(t90234, NM(2362), t90233, SITE(58000)); t90233; }); });
(void)({ const Value t90235 = G.mini_5885; ({ const Value t90236[] = {get(G.S36_5897, NM(957), SITE(58001)), get(get(get(G.S36_5897, NM(957), SITE(58002)), NM(2172), SITE(58003)), NM(1899), SITE(58004))}; invoke(t90235, NM(2363), SITE(58005), t90236, uint32_t(2)); }); });
}
}
}
}
(void)({ Value t90239 = G.tour_6143; ({ const double t90238 = ({ const double t90237 = 0.0; set(G.strip4_5889, NM(1720), Value(t90237), SITE(58006)); t90237; }); set(t90239, NM(1720), Value(t90238), SITE(58007)); t90238; }); });
return undefined;
}
// function 702
Value w6489(const Call& c) { (void)c;   const Value car3_45912 = c.fn->held_()[0];  Value k_45917 = c[0]; 
return ((equal(k_45917, TX(5113)) && less(({ Value t91879; t91879 = ({ const Value t91880 = get(car3_45912, NM(2172), SITE(59826)); if (t91880.none()) goto L91878; get(t91880, NM(2106), SITE(59827)); }); L91878: t91879; }), Value(0.0), 1)) ? TX(859) : (truthy(({ const bool t91877 = equal(k_45917, TX(1410)); !t91877 ? Value(t91877) : get(car3_45912, NM(1468), SITE(59825)); })) ? TX(5087) : k_45917));
}
// function 990
Value w6530(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[7];  const Value X_46126 = c.fn->held_()[0]; const Value h4_46123 = c.fn->held_()[1]; const double foot8_46124 = num(c.fn->held_()[2]); const Value w_46122 = c.fn->held_()[3]; const double H6_46125 = num(c.fn->held_()[4]); const Value hi_46127 = c.fn->held_()[5]; const Value best2_46128 = c.fn->held_()[6];  Value b_46132 = c[0]; 
double step4_46133 = (less(get(get(self, NM(957), SITE(60245)), NM(1898), SITE(60246)), Value(12500.0), 1) ? 4000.0 : (less(get(get(self, NM(957), SITE(60243)), NM(1898), SITE(60244)), Value(6000.0), 1) ? 2000.0 : (less(get(get(self, NM(957), SITE(60241)), NM(1898), SITE(60242)), Value(3600.0), 1) ? 1000.0 : 500.0)));
{ double r_46134 = step4_46133;
for (; ({ double t92351 = r_46134; less(Value(t92351), get(self, NM(2528), SITE(60247)), 0); }); (void)(r_46134 = (r_46134 + step4_46133))) {
{
(void)({ const Value t92352 = TX(1538); set(b_46132, NM(25), t92352, SITE(60248)); t92352; });
(void)({ const Value t92353 = b_46132; ({ const Value t92354[] = {({ const Value t92355[] = {Value(r_46134)}; call(X_46126, undefined, t92355, uint32_t(1)); }), Value(0.0), Value(1.0), Value((num(h4_46123) - foot8_46124))}; invoke(t92353, NM(44), SITE(60249), t92354, uint32_t(4)); }); });
bool edge5_46135 = ({ Value t92357 = ({ const Value t92356[] = {Value(r_46134)}; call(X_46126, undefined, t92356, uint32_t(1)); }); less(t92357, Value((num(w_46122) - 14.0)), 1); });
(void)({ const Value t92358[] = {b_46132, add(({ const Value t92359 = Value((r_46134 / 1000.0)); invoke(t92359, NM(1014), SITE(60250), nullptr, uint32_t(0)); }), TX(2427)), (edge5_46135 ? Value((num(w_46122) - 1.0)) : ({ const Value t92360[] = {Value(r_46134)}; call(X_46126, undefined, t92360, uint32_t(1)); })), Value((num(h4_46123) - 3.0)), Value(11.0), get(G.C_30, NM(265), SITE(60251)), (edge5_46135 ? TX(9) : TX(11))}; call(G.label_52, undefined, t92358, uint32_t(7)); });
}
} }
(void)({ const Value t92361 = TX(5163); set(b_46132, NM(25), t92361, SITE(60252)); t92361; });
(void)({ const Value t92362 = b_46132; ({ const Value t92363[] = {({ const Value t92364[] = {get(get(self, NM(957), SITE(60253)), NM(1898), SITE(60254))}; call(X_46126, undefined, t92364, uint32_t(1)); }), Value(0.0), Value(1.0), Value((num(h4_46123) - foot8_46124))}; invoke(t92362, NM(44), SITE(60255), t92363, uint32_t(4)); }); });
(void)({ const Value t92365 = listed({TX(2714), TX(2717)}); ({ const Value t92366[] = {Value(function(w6531, "", 2, {Value(H6_46125), b_46132, w_46122, X_46126, hi_46127, best2_46128, self}, 2))}; invoke(t92365, NM(21), SITE(60256), t92366, uint32_t(1)); }); });
return undefined;
}
// back 1529
Value w6587(const Call& c) { (void)c; Value self = c.self;  const Value SANS3_46211 = c.fn->held_()[0]; const Value U2_46208 = c.fn->held_()[1]; const Value clk2_46197 = c.fn->held_()[2]; const Value TOP13_46219 = c.fn->held_()[3]; const Value bodyOf3_46209 = c.fn->held_()[4]; const Value figured_46227 = c.fn->held_()[5]; const Value LEAN0_46217 = c.fn->held_()[6];  Value p_46464 = c[0]; Value S37_46465 = c[1]; Value D10_46466 = c[2]; 
Value W9_46467 = TX(5380); Value dim15_46468 = TX(5381);
(void)({ const Value t93095 = p_46464; ({ const Value t93096[] = {row({-160.0, -72.0, -146.0, -97.0, 146.0, -97.0, 160.0, -72.0, 160.0, 26.0, -160.0, 26.0}), listed({Value(12.0), Value(18.0), Value(18.0), Value(12.0), Value(8.0), Value(8.0)}), TX(5382), TX(5383), Value(1.4)}; invoke(t93095, NM(293), SITE(60708), t93096, uint32_t(5)); }); });
(void)({ const Value t93097 = p_46464; ({ const Value t93098[] = {Value((-150.0)), Value((-93.0)), Value(300.0), Value(113.0), Value(12.0), TX(5384), TX(5385)}; invoke(t93097, NM(107), SITE(60709), t93098, uint32_t(7)); }); });
for (Walk t93099(listed({listed({Value((-108.0)), Value(41.0)}), listed({Value((-11.0)), Value(52.0)}), listed({Value(97.0), Value(54.0)})})); t93099.next();) { const Value t93100 = listOf(t93099.now()); Value x_46470 = element(t93100, 0.0); Value r_46471 = element(t93100, 1.0);
{
(void)({ const Value t93101 = p_46464; ({ const Value t93102[] = {x_46470, Value((-38.0)), r_46471, TX(5386)}; invoke(t93101, NM(246), SITE(60710), t93102, uint32_t(4)); }); });
(void)({ const Value t93103 = p_46464; ({ const Value t93104[] = {x_46470, Value((-38.0)), Value((num(r_46471) - 1.4)), TX(5387), TX(5388)}; invoke(t93103, NM(712), SITE(60711), t93104, uint32_t(5)); }); });
}
}
(void)({ const Value t93105 = p_46464; ({ const Value t93106[] = {S37_46465, Value(51.0), made(SHAPE(1152), {listed({Value(9.0), Value(6.0), Value(0.0)}), listed({Value(2.6), Value(1.4), Value(0.0)}), listed({W9_46467, W9_46467, W9_46467}), TX(5389)})}; invoke(t93105, NM(2558), SITE(60712), t93106, uint32_t(3)); }); });
(void)({ const Value t93107 = p_46464; ({ const Value t93108[] = {S37_46465, get(S37_46465, NM(1126), SITE(60713)), get(S37_46465, NM(303), SITE(60714)), Value(49.0), Value(4.6), TX(5390)}; invoke(t93107, NM(929), SITE(60715), t93108, uint32_t(6)); }); });
(void)({ const Value t93109 = p_46464; ({ const Value t93110[] = {S37_46465, Value(35.0), Value(12.0), W9_46467, made(SHAPE(1166), {SANS3_46211})}; invoke(t93109, NM(2559), SITE(60716), t93110, uint32_t(5)); }); });
(void)({ const Value t93111 = p_46464; ({ const Value t93112[] = {add(TX(5220), get(S37_46465, NM(2560), SITE(60717))), Value(97.0), Value((-55.0)), Value(7.0), dim15_46468, made(SHAPE(1164), {Value(5.4), Value(26.0)})}; invoke(t93111, NM(103), SITE(60718), t93112, uint32_t(6)); }); });
(void)({ Value t93113 = f6547(D10_46466, TOP13_46219, bodyOf3_46209); f6558(p_46464, (-11.0), (-38.0), 54.0, t93113, made(SHAPE(1162), {Value(20.0), W9_46467, Value((-124.0)), Value(124.0)}), figured_46227, LEAN0_46217, U2_46208); });
(void)({ const Value t93114 = p_46464; ({ const Value t93115[] = {get(U2_46208, NM(140), SITE(60719)), Value((-11.0)), Value((-56.0)), Value(8.0), dim15_46468}; invoke(t93114, NM(103), SITE(60720), t93115, uint32_t(5)); }); });

(void)f6588((-90.0), TX(5179), 4.0, clk2_46197, p_46464, W9_46467, dim15_46468);
(void)f6588(0.0, TX(5176), 0.0, clk2_46197, p_46464, W9_46467, dim15_46468);
(void)f6588(90.0, TX(3880), 4.0, clk2_46197, p_46464, W9_46467, dim15_46468);
(void)({ const Value t93116 = p_46464; ({ const Value t93117[] = {Value((-104.0)), Value(32.0), Value(208.0), Value(66.0), Value(8.0), TX(5282), TX(4151), Value(1.3)}; invoke(t93116, NM(107), SITE(60721), t93117, uint32_t(8)); }); });
for (Walk t93118(get(self, NM(1016), SITE(60722))); t93118.next();) { const Value t93119 = listOf(t93118.now()); Value x_46480 = element(t93119, 0.0); Value n3_46481 = element(t93119, 1.0);
{
(void)({ const Value t93120 = p_46464; ({ const Value t93121[] = {x_46480, Value(65.0), Value(29.0), TX(5203)}; invoke(t93120, NM(246), SITE(60723), t93121, uint32_t(4)); }); });
(void)({ const Value t93122 = p_46464; ({ const Value t93123[] = {x_46480, Value(65.0), Value(28.0), Value(1.6), TX(5391)}; invoke(t93122, NM(47), SITE(60724), t93123, uint32_t(5)); }); });
(void)({ const Value t93124 = p_46464; ({ const Value t93125[] = {x_46480, Value(65.0), Value(26.0), Value((truthy(x_46480) ? (-120.0) : 0.0)), Value((truthy(x_46480) ? 120.0 : 360.0)), made(SHAPE(1154), {Value((truthy(x_46480) ? 6.0 : 12.0)), n3_46481, TX(5392), Value(1.2), W9_46467, Value(6.8), Value(0.5), (less(x_46480, Value(0.0), 0) ? TX(5389) : null)})}; invoke(t93124, NM(87), SITE(60725), t93125, uint32_t(6)); }); });
}
}
for (Walk t93126(listed({Value((-132.0)), Value(132.0)})); t93126.next();) { Value x_46482 = t93126.now();
(void)({ const Value t93127 = p_46464; ({ const Value t93128[] = {Value((num(x_46482) - 21.0)), Value(40.0), Value(42.0), Value(50.0), Value(5.0), TX(5282), TX(5371), Value(1.0)}; invoke(t93127, NM(107), SITE(60726), t93128, uint32_t(8)); }); });
}
return undefined;
}
// back 1766
Value w6601(const Call& c) { (void)c; Value self = c.self;  const Value TALL9_46212 = c.fn->held_()[0]; const Value TAU88_46207 = c.fn->held_()[1]; const Value U2_46208 = c.fn->held_()[2]; const Value TOP13_46219 = c.fn->held_()[3]; const Value bodyOf3_46209 = c.fn->held_()[4]; const Value figured_46227 = c.fn->held_()[5]; const Value LEAN0_46217 = c.fn->held_()[6];  Value p_46573 = c[0]; Value S37_46574 = c[1]; Value D10_46575 = c[2]; 
Value x_46576 = get(p_46573, NM(7), SITE(60895)); Value W9_46577 = TX(5457);
(void)({ const Value t93428 = p_46573; ({ const Value t93429[] = {Value((-184.0)), Value((-92.0)), Value(368.0), Value(184.0), Value(9.0), TX(5458), TX(241), Value(1.4)}; invoke(t93428, NM(107), SITE(60896), t93429, uint32_t(8)); }); });
(void)({ const Value t93430 = p_46573; ({ const Value t93431[] = {Value((-179.0)), Value((-87.0)), Value(358.0), Value(174.0), Value(6.0), ({ const Value t93432 = p_46573; ({ const Value t93433[] = {Value(0.0), Value((-87.0)), Value(0.0), Value(87.0), TX(5459), TX(5460), TX(5461)}; invoke(t93432, NM(1092), SITE(60897), t93433, uint32_t(7)); }); }), TX(5462), Value(1.6)}; invoke(t93430, NM(107), SITE(60898), t93431, uint32_t(8)); }); });
(void)({ const Value t93434 = x_46576; invoke(t93434, NM(31), SITE(60899), nullptr, uint32_t(0)); });
(void)({ const Value t93435 = x_46576; invoke(t93435, NM(305), SITE(60900), nullptr, uint32_t(0)); });
if (!truthy(get(p_46573, NM(219), SITE(60901)))) {
{ double i_46578 = 0.0;
for (; (i_46578 < 88.0); (i_46578 = (i_46578 + 1.0))) {
{
double y_46579 = ((-86.0) + (i_46578 * 2.0));
(void)({ const Value t93437 = x_46576; invoke(t93437, NM(174), SITE(60902), nullptr, uint32_t(0)); });
(void)({ const Value t93438 = x_46576; ({ const Value t93439[] = {Value((-180.0)), Value(y_46579)}; invoke(t93438, NM(181), SITE(60903), t93439, uint32_t(2)); }); });
(void)({ const Value t93440 = x_46576; ({ const Value t93441[] = {Value((-70.0)), Value((y_46579 + (std::sin((i_46578 * 1.7)) * 3.0))), Value(50.0), Value((y_46579 - (std::cos((i_46578 * 2.3)) * 3.0))), Value(180.0), Value((y_46579 + (std::sin(i_46578) * 1.5)))}; invoke(t93440, NM(228), SITE(60904), t93441, uint32_t(6)); }); });
(void)({ const double t93442 = 0.8; set(x_46576, NM(177), Value(t93442), SITE(60905)); t93442; });
(void)({ const Value t93443 = (truthy(Jmod(i_46578, 3.0)) ? TX(5463) : TX(5464)); set(x_46576, NM(173), t93443, SITE(60906)); t93443; });
(void)({ const Value t93444 = x_46576; invoke(t93444, NM(178), SITE(60907), nullptr, uint32_t(0)); });
}
} }
}
(void)({ const Value t93445 = x_46576; invoke(t93445, NM(38), SITE(60908), nullptr, uint32_t(0)); });
for (Walk t93446(listed({listed({Value((-110.0)), Value(72.0)}), listed({Value(27.0), Value(62.0)})})); t93446.next();) { const Value t93447 = listOf(t93446.now()); Value m3_46580 = element(t93447, 0.0); Value r_46581 = element(t93447, 1.0);
{
double y_46582 = (less(m3_46580, Value(0.0), 0) ? 2.0 : 2.0);
(void)({ const Value t93448 = p_46573; ({ const Value t93449[] = {m3_46580, Value(y_46582), r_46581, TX(5213)}; invoke(t93448, NM(246), SITE(60909), t93449, uint32_t(4)); }); });
(void)({ const Value t93450 = p_46573; ({ const Value t93451[] = {m3_46580, Value(y_46582), Value((num(r_46581) - 1.4)), Value(2.6), ({ const Value t93452 = p_46573; ({ const Value t93453[] = {m3_46580, Value(y_46582), r_46581}; invoke(t93452, NM(1077), SITE(60910), t93453, uint32_t(3)); }); })}; invoke(t93450, NM(47), SITE(60911), t93451, uint32_t(5)); }); });
(void)({ const Value t93454 = p_46573; ({ const Value t93455[] = {m3_46580, Value(y_46582), Value((num(r_46581) - 4.0)), TX(5465), TX(5213)}; invoke(t93454, NM(712), SITE(60912), t93455, uint32_t(5)); }); });
}
}
(void)({ const Value t93456 = p_46573; ({ const Value t93457[] = {S37_46574, Value(64.0), made(SHAPE(1152), {listed({Value(10.0), Value(6.0), Value(4.0)}), listed({Value(2.6), Value(1.6), Value(1.0)}), listed({W9_46577, W9_46577, TX(5215)}), TX(5216)})}; invoke(t93456, NM(2558), SITE(60913), t93457, uint32_t(3)); }); });
(void)({ const Value t93458 = p_46573; ({ const Value t93459[] = {S37_46574, get(S37_46574, NM(1126), SITE(60914)), get(S37_46574, NM(303), SITE(60915)), Value(64.6), Value(2.4), TX(5216)}; invoke(t93458, NM(929), SITE(60916), t93459, uint32_t(6)); }); });
(void)({ const Value t93460 = p_46573; ({ const Value t93461[] = {S37_46574, Value(46.6), Value(10.6), W9_46577, made(SHAPE(1153), {TALL9_46212, TX(5217)})}; invoke(t93460, NM(2559), SITE(60917), t93461, uint32_t(5)); }); });
(void)({ const Value t93462 = p_46573; ({ const Value t93463[] = {add(TX(5466), get(S37_46574, NM(2560), SITE(60918))), Value((-110.0)), Value(57.0), Value(7.0), TX(5219), made(SHAPE(1156), {Value(52.0)})}; invoke(t93462, NM(103), SITE(60919), t93463, uint32_t(6)); }); });
(void)({ const Value t93464 = p_46573; ({ const Value t93465[] = {Value((-110.0)), Value(2.0), Value(34.0), TX(5458)}; invoke(t93464, NM(246), SITE(60920), t93465, uint32_t(4)); }); });
(void)({ const Value t93466 = p_46573; ({ const Value t93467[] = {Value((-110.0)), Value(2.0), Value(33.0), Value(1.2), W9_46577}; invoke(t93466, NM(47), SITE(60921), t93467, uint32_t(5)); }); });
{ double i_46583 = 0.0;
for (; (i_46583 < 60.0); (i_46583 = (i_46583 + 1.0))) {
{
double a2_46584 = ((i_46583 * num(TAU88_46207)) / 60.0); double c2_46585 = std::cos(a2_46584); double s2_46586 = std::sin(a2_46584); bool h4_46587 = (Jmod(i_46583, 5.0) == 0.0);
(void)({ const Value t93469 = p_46573; ({ const Value t93470[] = {W9_46577, Value((h4_46587 ? 1.6 : 0.8)), Value(((-110.0) + (c2_46585 * 32.0))), Value((2.0 + (s2_46586 * 32.0))), Value(((-110.0) + (c2_46585 * (h4_46587 ? 26.5 : 29.0)))), Value((2.0 + (s2_46586 * (h4_46587 ? 26.5 : 29.0))))}; invoke(t93469, NM(48), SITE(60922), t93470, uint32_t(6)); }); });
}
} }
(void)f6558(p_46573, 26.0, 2.0, 60.0, f6547(D10_46575, TOP13_46219, bodyOf3_46209), undefined, figured_46227, LEAN0_46217, U2_46208);
(void)({ const Value t93471 = p_46573; ({ const Value t93472[] = {get(U2_46208, NM(140), SITE(60923)), Value(26.0), Value((-16.0)), Value(7.4), TX(5219)}; invoke(t93471, NM(103), SITE(60924), t93472, uint32_t(5)); }); });
for (Walk t93473(get(self, NM(1182), SITE(60925))); t93473.next();) { const Value t93474 = listOf(t93473.now()); Value X_46588 = element(t93474, 0.0); Value y_46589 = element(t93474, 1.0); Value n3_46590 = element(t93474, 2.0);
{
(void)({ const Value t93475 = p_46573; ({ const Value t93476[] = {X_46588, y_46589, Value(21.5), TX(5213)}; invoke(t93475, NM(246), SITE(60926), t93476, uint32_t(4)); }); });
(void)({ const Value t93477 = p_46573; ({ const Value t93478[] = {X_46588, y_46589, Value(20.0), Value((-62.0)), Value(62.0), made(SHAPE(1154), {Value(4.0), n3_46590, TX(5467), Value(1.6), W9_46577, Value(7.2), Value(0.5), (equal(n3_46590, TX(5177)) ? TX(5216) : null)})}; invoke(t93477, NM(87), SITE(60927), t93478, uint32_t(6)); }); });
}
}
return undefined;
}
// pump 3849
Value w6739(const Call& c) { (void)c;     Value p_47518 = c[0]; Value x_47519 = c[1]; Value y_47520 = c[2]; Value h4_47521 = c[3]; Value c2_47522 = c[4]; Value w_47523 = c[5]; 
double q2_47524 = (num(h4_47521) / 2.0);
(void)({ const Value t95676 = p_47518; ({ const Value t95677[] = {c2_47522, w_47523, Value((num(x_47519) - (q2_47524 * 0.62))), add(y_47520, Value(q2_47524)), add(x_47519, Value((q2_47524 * 0.3))), add(y_47520, Value(q2_47524))}; invoke(t95676, NM(48), SITE(62202), t95677, uint32_t(6)); }); });
(void)({ const Value t95678 = get(p_47518, NM(7), SITE(62203)); ({ const Value t95679[] = {Value((num(x_47519) - (q2_47524 * 0.5))), Value((num(y_47520) - q2_47524)), Value((q2_47524 * 0.68)), Value((q2_47524 * 2.0))}; invoke(t95678, NM(378), SITE(62204), t95679, uint32_t(4)); }); });
(void)({ const Value t95680 = p_47518; ({ const Value t95681[] = {c2_47522, w_47523, Value((num(x_47519) - (q2_47524 * 0.5))), Value((num(y_47520) - (q2_47524 * 0.2))), add(x_47519, Value((q2_47524 * 0.18))), Value((num(y_47520) - (q2_47524 * 0.2)))}; invoke(t95680, NM(48), SITE(62205), t95681, uint32_t(6)); }); });
(void)({ const Value t95682 = p_47518; ({ const Value t95683[] = {c2_47522, w_47523, add(x_47519, Value((q2_47524 * 0.18))), Value((num(y_47520) - (q2_47524 * 0.1))), add(x_47519, Value((q2_47524 * 0.5))), y_47520, add(x_47519, Value((q2_47524 * 0.5))), add(y_47520, Value((q2_47524 * 0.6))), add(x_47519, Value((q2_47524 * 0.82))), add(y_47520, Value((q2_47524 * 0.6))), add(x_47519, Value((q2_47524 * 0.82))), Value((num(y_47520) - (q2_47524 * 0.45))), add(x_47519, Value((q2_47524 * 0.45))), Value((num(y_47520) - (q2_47524 * 0.85)))}; invoke(t95682, NM(48), SITE(62206), t95683, uint32_t(14)); }); });
return undefined;
}
// rnd5 5354
double f6892(Box* s2_48382) { 
return ((num((s2_48382->v = Value(Jmod((num(s2_48382->v) * 16807.0), 2147483647.0)))) / 2147483647.0) - 0.5);
}
// function 5753
Value w6927(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const double k_48576 = num(c.fn->held_()[0]); const Value p_48572 = c.fn->held_()[1];  Value i_48579 = c[0]; Value f3_48580 = c[1]; 
if (less(f3_48580, Value(k_48576), 2)) {
(void)({ const Value t98434 = self; ({ const Value t98435[] = {p_48572, f3_48580, TX(6198)}; invoke(t98434, NM(468), SITE(63981), t98435, uint32_t(3)); }); });
}
return undefined;
}
// draw 6527
Value w7014(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_48951 = c[0]; Value o_48952 = c[1]; Value dt_48953 = c[2]; 
if (truthy(({ const Value t99502 = get(self, NM(957), SITE(64741)); !truthy(t99502) ? t99502 : Value((({ Value t99500 = get(self, NM(344), SITE(64742)); !equal(t99500, get(self, NM(592), SITE(64743))); }) || ({ Value t99501 = get(self, NM(2593), SITE(64744)); !equal(t99501, get(self, NM(132), SITE(64745))); }))); }))) {
(void)({ const Value t99503 = self; ({ const Value t99504[] = {get(self, NM(957), SITE(64746)), get(self, NM(2592), SITE(64747))}; invoke(t99503, NM(2363), SITE(64748), t99504, uint32_t(2)); }); });
}
Value x_48954 = ({ const Value t99505 = get(self, NM(77), SITE(64749)); invoke(t99505, NM(1215), SITE(64750), nullptr, uint32_t(0)); });
{
bool on14_48989 = !!truthy(get(t_48951, NM(1420), SITE(64751)));
if ((on14_48989 && !truthy(get(self, NM(126), SITE(64752))))) {
(void)({ const double t99506 = 1.5; set(self, NM(638), Value(t99506), SITE(64753)); t99506; });
}
(void)({ const bool t99507 = on14_48989; set(self, NM(126), Value(t99507), SITE(64754)); t99507; });
if (less(get(self, NM(638), SITE(64755)), Value(0.0), 1)) {
(void)({ const Value t99508 = self; const Value t99510 = get(t99508, NM(638), SITE(64756)); const double t99511 = (num(t99510) - num(dt_48953)); set(t99508, NM(638), Value(t99511), SITE(64757)); t99511; });
}
}
if ((!truthy(x_48954) || !truthy(get(self, NM(957), SITE(64758))))) {
return undefined;
}
Value D10_48955 = get(self, NM(232), SITE(64759)); Value S37_48956 = get(self, NM(631), SITE(64760)); Value red_48957 = get(S37_48956, NM(1126), SITE(64761)); Value want_48958 = ({ const Value t99512 = get(o_48952, NM(22), SITE(64762)); truthy(t99512) ? t99512 : TX(1405); }); bool help_48959 = (!equal(get(o_48952, NM(286), SITE(64763)), Value(false)) && !equal(want_48958, TX(3279))); Value kind3_48960 = (!help_48959 ? TX(3279) : (equal(want_48958, TX(1405)) ? get(D10_48955, NM(119), SITE(64764)) : want_48958)); bool row7_48961 = (!equal(kind3_48960, TX(3279)) && !equal(kind3_48960, TX(894))); Value best2_48962 = (less(get(t_48951, NM(2441), SITE(64766)), Value(0.0), 1) ? get(t_48951, NM(2441), SITE(64765)) : Value((num(red_48957) * 0.985)));
Value quiet4_48963 = get(self, NM(2158), SITE(64767));
if (((((!equal(get(self, NM(1404), SITE(64768)), Value(row7_48961)) || ({ Value t99513 = get(self, NM(1226), SITE(64769)); !equal(t99513, get(self, NM(30), SITE(64770))); })) || !equal(get(self, NM(2425), SITE(64771)), quiet4_48963)) || ({ Value t99514 = get(self, NM(202), SITE(64772)); !equal(t99514, (truthy(get(G.EYE_77, NM(1826), SITE(64774))) ? get(G.HUD_63, NM(202), SITE(64773)) : call(G.eights_72, undefined, nullptr, uint32_t(0)))); })) || ({ Value t99516 = get(self, NM(2388), SITE(64775)); !equal(t99516, ({ Value t99515 = get(G.U_21, NM(1047), SITE(64776)); add(t99515, get(G.U_21, NM(140), SITE(64777))); })); }))) {
{
(void)({ const Value t99518 = ({ Value t99517 = get(G.U_21, NM(1047), SITE(64778)); add(t99517, get(G.U_21, NM(140), SITE(64779))); }); set(self, NM(2388), t99518, SITE(64780)); t99518; });
(void)({ const bool t99519 = row7_48961; set(self, NM(1404), Value(t99519), SITE(64781)); t99519; });
(void)({ const Value t99520 = get(self, NM(30), SITE(64782)); set(self, NM(1226), t99520, SITE(64783)); t99520; });
(void)({ const Value t99521 = quiet4_48963; set(self, NM(2425), t99521, SITE(64784)); t99521; });
(void)({ const Value t99522 = (truthy(get(G.EYE_77, NM(1826), SITE(64786))) ? get(G.HUD_63, NM(202), SITE(64785)) : call(G.eights_72, undefined, nullptr, uint32_t(0))); set(self, NM(202), t99522, SITE(64787)); t99522; });
(void)({ const bool t99523 = true; set(get(self, NM(77), SITE(64788)), NM(2409), Value(t99523), SITE(64789)); t99523; });
}
}
Value L3_48964 = ({ const Value t99524 = self; ({ const Value t99525[] = {Value(row7_48961)}; invoke(t99524, NM(956), SITE(64790), t99525, uint32_t(1)); }); }); bool on13_48965 = !!truthy(get(t_48951, NM(1420), SITE(64791)));
Value A3_48966 = get(o_48952, NM(272), SITE(64792)); double dusk4_48967 = (truthy(A3_48966) ? (1.0 - num(({ const Value t99526 = global(NM(14), SITE(64793)); ({ Arr* t99527 = array(1); spread(t99527, get(A3_48966, NM(510), SITE(64794))); const Value t99527r = invoke(t99526, NM(303), SITE(64795), t99527->a, uint32_t(t99527->n)); keep(t99527); t99527r; }); }))) : 0.0); bool night11_48968 = (dusk4_48967 > 0.02); double shine5_48969 = (night11_48968 ? ({ Value t99530 = ({ const Value t99528[] = {get(A3_48966, NM(126), SITE(64796))}; call(G.clamp2_100, undefined, t99528, uint32_t(1)); }); (num(t99530) * num(({ const Value t99529[] = {Value(((dusk4_48967 - 0.12) / 0.4))}; call(G.clamp2_100, undefined, t99529, uint32_t(1)); }))); }) : 0.0);
if (truthy(({ const Value t99539 = get(get(self, NM(77), SITE(64797)), NM(2409), SITE(64798)); truthy(t99539) ? t99539 : Value(({ Value t99538 = get(self, NM(2595), SITE(64799)); !equal(t99538, ({ Value t99537 = add(({ Value t99532; t99532 = ({ const Value t99533 = A3_48966; if (t99533.none()) goto L99531; get(t99533, NM(140), SITE(64800)); }); L99531: t99532; }), TX(529)); add(t99537, ({ Value t99535; t99535 = ({ const Value t99536 = A3_48966; if (t99536.none()) goto L99534; get(t99536, NM(196), SITE(64801)); }); L99534: t99535; })); })); })); }))) {
{
(void)({ const bool t99540 = false; set(self, NM(2596), Value(t99540), SITE(64802)); t99540; });
(void)({ const Value t99548 = ({ Value t99547 = add(({ Value t99542; t99542 = ({ const Value t99543 = A3_48966; if (t99543.none()) goto L99541; get(t99543, NM(140), SITE(64803)); }); L99541: t99542; }), TX(529)); add(t99547, ({ Value t99545; t99545 = ({ const Value t99546 = A3_48966; if (t99546.none()) goto L99544; get(t99546, NM(196), SITE(64804)); }); L99544: t99545; })); }); set(self, NM(2595), t99548, SITE(64805)); t99548; });
}
}
(void)({ const Value t99549 = get(self, NM(77), SITE(64806)); ({ const Value t99550[] = {Value(function(w7015, "", 1, {L3_48964, quiet4_48963, D10_48955, S37_48956, self}, 2))}; invoke(t99549, NM(2518), SITE(64807), t99550, uint32_t(1)); }); });
double air_48970 = num((night11_48968 ? ({ const Value t99551 = global(NM(14), SITE(64808)); ({ Arr* t99552 = array(1); spread(t99552, get(A3_48966, NM(510), SITE(64809))); const Value t99552r = invoke(t99551, NM(303), SITE(64810), t99552->a, uint32_t(t99552->n)); keep(t99552); t99552r; }); }) : Value(1.0))); Value self2_48971 = (truthy(({ const bool t99555 = on13_48965; !t99555 ? Value(t99555) : ({ const Value t99554 = get(D10_48955, NM(2010), SITE(64812)); truthy(t99554) ? t99554 : get(D10_48955, NM(2585), SITE(64813)); }); })) ? (truthy(get(D10_48955, NM(2010), SITE(64811))) ? ({ const Value t99553[] = {Value(0.5), Value(0.9), Value(shine5_48969)}; call(G.mix_102, undefined, t99553, uint32_t(3)); }) : Value(0.42)) : Value(0.0)); double unlit2_48972 = Jmax(air_48970, num(self2_48971)); Value last4_48973 = (night11_48968 ? ({ const Value t99556[] = {Value(unlit2_48972), Value(1.0), Value((truthy(get(D10_48955, NM(2010), SITE(64814))) ? 0.0 : shine5_48969))}; call(G.mix_102, undefined, t99556, uint32_t(3)); }) : Value(1.0)); double first3_48974 = ((night11_48968 && !truthy(get(D10_48955, NM(2010), SITE(64815)))) ? Jmin(1.0, (num(({ const Value t99557[] = {Value(unlit2_48972), Value(Jmax(air_48970, 0.02)), Value(shine5_48969)}; call(G.mix_102, undefined, t99557, uint32_t(3)); })) / num(last4_48973))) : 1.0);
Value dim15_48975 = Value(function(w7017, "dim15", 1, {A3_48966, x_48954, self}, 2));
if (night11_48968) {
{
(void)({ const Value t99558[] = {Value(first3_48974)}; call(dim15_48975, undefined, t99558, uint32_t(1)); });
if (((shine5_48969 > 0.01) && !truthy(get(D10_48955, NM(2010), SITE(64816))))) {
(void)({ const Value t99559 = self; ({ const Value t99560[] = {x_48954, D10_48955, S37_48956, L3_48964, get(A3_48966, NM(140), SITE(64817)), Value(shine5_48969), get(A3_48966, NM(196), SITE(64818))}; invoke(t99559, NM(254), SITE(64819), t99560, uint32_t(7)); }); });
}
}
}
double sw_48976 = (less(get(self, NM(638), SITE(64821)), Value(0.3), 1) ? std::sin(({ Value t99562 = ({ const Value t99561[] = {Value(((1.5 - num(get(self, NM(638), SITE(64820)))) / 1.2))}; call(G.clamp2_100, undefined, t99561, uint32_t(1)); }); (num(t99562) * G.PI_98); })) : 0.0); double aim2_48977 = ({ Value t99564 = ({ const Value t99563 = get(t_48951, NM(0), SITE(64822)); truthy(t99563) ? t99563 : Value(0.0); }); Jmax(num(t99564), (sw_48976 * num(get(S37_48956, NM(303), SITE(64823))))); }); bool test_48978 = (on13_48965 && less(get(self, NM(638), SITE(64824)), Value(0.55), 1));
if (equal(Value(kindOf(get(D10_48955, NM(2553), SITE(64825)))), TX(1805))) {
{
if (({ Value t99569 = ({ const Value t99565 = self; const Value t99567 = get(t99565, NM(2054), SITE(64826)); const Value t99568 = add(t99567, dt_48953); set(t99565, NM(2054), t99568, SITE(64827)); t99568; }); less(t99569, Value(((1.0 / num(get(D10_48955, NM(2553), SITE(64828)))) - 0.002)), 3); })) {
{
(void)({ const double t99570 = 0.0; set(self, NM(2054), Value(t99570), SITE(64829)); t99570; });
(void)({ const double t99571 = aim2_48977; set(self, NM(1470), Value(t99571), SITE(64830)); t99571; });
}
}
(void)({ const Value t99572 = get(self, NM(1470), SITE(64831)); set(self, NM(140), t99572, SITE(64832)); t99572; });
}
} else {
if (less(dt_48953, Value(0.12), 1)) {
{
(void)({ const double t99573 = aim2_48977; set(self, NM(140), Value(t99573), SITE(64833)); t99573; });
(void)({ const double t99574 = 0.0; set(self, NM(2591), Value(t99574), SITE(64834)); t99574; });
}
} else {
{
const Value t99577 = listOf(({ const Value t99576 = ({ Value t99575 = G.MOVE_141; element(t99575, get(D10_48955, NM(2553), SITE(64835))); }); truthy(t99576) ? t99576 : get(G.MOVE_141, NM(430), SITE(64836)); })); Value q2_48997 = element(t99577, 0.0); Value z_48998 = element(t99577, 1.0); Value wob_48999 = element(t99577, 2.0); double m3_49000 = std::ceil((num(dt_48953) / 0.006)); double e_49001 = (num(dt_48953) / m3_49000);
{ double i_49002 = 0.0;
for (; (i_49002 < m3_49000); (i_49002 = (i_49002 + 1.0))) {
{
(void)({ const Value t99579 = self; const Value t99581 = get(t99579, NM(2591), SITE(64837)); const Value t99582 = add(t99581, Value((({ double t99585 = ({ double t99583 = (num(q2_48997) * num(q2_48997)); (t99583 * (aim2_48977 - num(get(self, NM(140), SITE(64838))))); }); (t99585 - ({ double t99584 = ((2.0 * num(z_48998)) * num(q2_48997)); (t99584 * num(get(self, NM(2591), SITE(64839)))); })); }) * e_49001))); set(t99579, NM(2591), t99582, SITE(64840)); t99582; });
(void)({ const Value t99586 = self; const Value t99588 = get(t99586, NM(140), SITE(64841)); const Value t99589 = add(t99588, Value((num(get(self, NM(2591), SITE(64842))) * e_49001))); set(t99586, NM(140), t99589, SITE(64843)); t99589; });
}
} }
if (!(std::fabs(num(get(self, NM(140), SITE(64844)))) < 1000000.0)) {
{
(void)({ const double t99590 = aim2_48977; set(self, NM(140), Value(t99590), SITE(64845)); t99590; });
(void)({ const double t99591 = 0.0; set(self, NM(2591), Value(t99591), SITE(64846)); t99591; });
}
}
(void)({ const Value t99593 = add(({ const Value t99592 = get(self, NM(1164), SITE(64847)); truthy(t99592) ? t99592 : Value(0.0); }), dt_48953); set(self, NM(1164), t99593, SITE(64848)); t99593; });
(void)({ const double t99599 = (truthy(({ const Value t99598 = wob_48999; !truthy(t99598) ? t99598 : get(t_48951, NM(2370), SITE(64853)); })) ? ({ double t99597 = ({ double t99595 = ((num(wob_48999) * num(get(S37_48956, NM(303), SITE(64849)))) * 0.0028); (t99595 * ({ double t99594 = std::sin((num(get(self, NM(1164), SITE(64850))) * 41.0)); (t99594 + std::sin((num(get(self, NM(1164), SITE(64851))) * 67.0))); })); }); (t99597 * num(({ const Value t99596[] = {Value((1.4 - ((aim2_48977 / num(get(S37_48956, NM(1126), SITE(64852)))) * 1.6)))}; call(G.clamp2_100, undefined, t99596, uint32_t(1)); }))); }) : 0.0); set(self, NM(2597), Value(t99599), SITE(64854)); t99599; });
}
}
}
double rpm_48979 = Jmax(0.0, num(({ Value t99601 = get(self, NM(140), SITE(64855)); add(t99601, ({ const Value t99600 = get(self, NM(2597), SITE(64856)); truthy(t99600) ? t99600 : Value(0.0); })); })));
if (less(Value(rpm_48979), get(self, NM(436), SITE(64857)), 1)) {
{
(void)({ const double t99602 = rpm_48979; set(self, NM(436), Value(t99602), SITE(64858)); t99602; });
(void)({ const double t99603 = 1.4; set(self, NM(2590), Value(t99603), SITE(64859)); t99603; });
}
} else {
if ((({ const Value t99604 = self; const Value t99606 = get(t99604, NM(2590), SITE(64860)); const double t99607 = (num(t99606) - num(dt_48953)); set(t99604, NM(2590), Value(t99607), SITE(64861)); t99607; }) < 0.0)) {
(void)({ const Value t99608 = self; const Value t99610 = get(t99608, NM(436), SITE(64862)); const Value t99611 = add(t99610, Value(({ double t99612 = (rpm_48979 - num(get(self, NM(436), SITE(64863)))); (t99612 * Jmin(1.0, (num(dt_48953) * 3.0))); }))); set(t99608, NM(436), t99611, SITE(64864)); t99611; });
}
}
(void)({ const Value t99613 = self; const Value t99615 = get(t99613, NM(380), SITE(64865)); const Value t99616 = add(t99615, Value(((({ double t99618 = Jmin(((num(({ const Value t99617 = get(t_48951, NM(0), SITE(64866)); truthy(t99617) ? t99617 : Value(0.0); })) / 60.0) * num(dt_48953)), 0.4); (t99618 * G.TAU2_99); }) / 40.0) * 6.0))); set(t99613, NM(380), t99616, SITE(64867)); t99616; });
(void)({ const Value t99619 = self; const Value t99621 = get(t99619, NM(861), SITE(64868)); const Value t99622 = add(t99621, dt_48953); set(t99619, NM(861), t99622, SITE(64869)); t99622; });
bool flash4_48980 = (Jmod(double(i32((num(get(self, NM(861), SITE(64870))) * 13.0)) | i32(0.0)), 2.0) == 0.0); Value prop2_48981 = ({ const Value t99623 = get(get(self, NM(957), SITE(64871)), NM(954), SITE(64872)); !truthy(t99623) ? t99623 : Value(equal(get(t_48951, NM(35), SITE(64873)), Value((-1.0)))); }); Value dark5_48982 = ({ const bool t99625 = !on13_48965; !t99625 ? Value(t99625) : ({ const Value t99624 = get(D10_48955, NM(2585), SITE(64874)); truthy(t99624) ? t99624 : get(D10_48955, NM(2010), SITE(64875)); }); });
Value gear_48983 = (equal(get(t_48951, NM(35), SITE(64880)), Value((-1.0))) ? (truthy(get(get(self, NM(957), SITE(64876)), NM(954), SITE(64877))) ? TX(1493) : TX(16)) : (!truthy(get(t_48951, NM(35), SITE(64879))) ? TX(17) : Value(toStr(get(t_48951, NM(35), SITE(64878)))))); double speed_48984 = (truthy(prop2_48981) ? (Jround((num(({ const Value t99626 = get(self, NM(789), SITE(64881)); ({ const Value t99627[] = {TX(1803), ({ const Value t99628 = get(t_48951, NM(0), SITE(64882)); truthy(t99628) ? t99628 : Value(0.0); }), get(S37_48956, NM(303), SITE(64883)), Value(0.0)}; invoke(t99626, NM(53), SITE(64884), t99627, uint32_t(4)); }); })) / 10.0)) * 10.0) : std::fabs(Jround(num(({ const Value t99629 = get(self, NM(789), SITE(64885)); ({ const Value t99630[] = {TX(1660), Value(({ Value t99632 = ({ const Value t99631 = get(t_48951, NM(1883), SITE(64886)); truthy(t99631) ? t99631 : Value(0.0); }); (num(t99632) * num(get(G.U_21, NM(158), SITE(64887)))); })), Value(300.0), Value(0.0)}; invoke(t99629, NM(53), SITE(64888), t99630, uint32_t(4)); }); })))));
Value Q4_48985 = ({ const Value t99634 = self; Value t99633 = get(t99634, NM(581), SITE(64889)); if (!truthy(t99633)) { t99633 = Value(object()); set(t99634, NM(581), t99633, SITE(64890)); } t99633; });
for (Walk t99635(listed({listed({TX(5117), Value(0.0), Value(9.0)}), listed({TX(5115), Value(20.0), Value(5.0)}), listed({TX(5119), Value(20.0), Value(5.0)}), listed({TX(5110), Value(0.0), Value(4.0)}), listed({TX(1265), Value(0.0), Value(22.0)}), listed({TX(4943), Value((-1.0)), Value(22.0)})})); t99635.next();) { const Value t99636 = listOf(t99635.now()); Value k0_49003 = element(t99636, 0.0); Value rest5_49004 = element(t99636, 1.0); Value q2_49005 = element(t99636, 2.0);
{
Value to_49006 = (on13_48965 ? ({ const Value t99637 = element(t_48951, k0_49003); !t99637.none() ? t99637 : rest5_49004; }) : rest5_49004);
(void)({ const Value t99641 = (({ Value t99640 = element(Q4_48985, k0_49003); equal(t99640, ({ 0.0; undefined; })); }) ? to_49006 : ({ Value t99639 = element(Q4_48985, k0_49003); add(t99639, Value(({ double t99638 = (num(to_49006) - num(element(Q4_48985, k0_49003))); (t99638 * Jmin(1.0, (num(dt_48953) * num(q2_49005)))); }))); })); put(Q4_48985, k0_49003, t99641); t99641; });
}
}
Value v_48986 = made(SHAPE(1234), {({ Obj* t99642 = object(3); copyInto(t99642, t_48951); copyInto(t99642, Q4_48985); t99642->put(NM(574), (on13_48965 ? ({ const Value t99643 = get(t_48951, NM(574), SITE(64891)); truthy(t99643) ? t99643 : Value(0.0); }) : Value(0.0))); Value{t99642}; }), dt_48953, Value(on13_48965), Value((test_48978 && !!truthy(get(D10_48955, NM(2585), SITE(64892))))), Value(rpm_48979), Value((rpm_48979 > (num(red_48957) * 1.005))), Value(std::fabs(num(({ const Value t99644 = get(t_48951, NM(1883), SITE(64893)); truthy(t99644) ? t99644 : Value(0.0); })))), (truthy(({ const Value t99646 = dark5_48982; truthy(t99646) ? t99646 : quiet4_48963; })) ? TX(2) : (truthy(({ const bool t99645 = test_48978; !t99645 ? Value(t99645) : get(D10_48955, NM(2585), SITE(64894)); })) ? TX(5189) : gear_48983)), (truthy(({ const Value t99648 = dark5_48982; truthy(t99648) ? t99648 : quiet4_48963; })) ? TX(2) : (truthy(({ const bool t99647 = test_48978; !t99647 ? Value(t99647) : get(D10_48955, NM(2585), SITE(64895)); })) ? TX(6357) : Value(speed_48984))), (truthy(quiet4_48963) ? TX(2) : (truthy(prop2_48981) ? TX(5129) : get(G.U_21, NM(140), SITE(64896)))), (truthy(dark5_48982) ? TX(2) : (truthy(({ const bool t99651 = test_48978; !t99651 ? Value(t99651) : get(D10_48955, NM(2585), SITE(64900)); })) ? TX(6358) : Value((Jround((num(({ const Value t99649 = get(self, NM(789), SITE(64897)); ({ const Value t99650[] = {TX(5148), Value(rpm_48979), get(S37_48956, NM(303), SITE(64898)), Value(0.0)}; invoke(t99649, NM(53), SITE(64899), t99650, uint32_t(4)); }); })) / 10.0)) * 10.0)))), Value(function(w7019, "ink", 2, {t_48951}, 2)), Value(function(w7020, "lit", 1, {Value(on13_48965), Value(test_48978), Value(rpm_48979)}, 2)), Value(less(lengthOf(get(L3_48964, NM(2594), SITE(64901)), SITE(64902)), Value(1.0), 1)), Value((equal(kind3_48960, TX(894)) && (test_48978 || (on13_48965 && ({ Value t99652 = get(t_48951, NM(0), SITE(64903)); less(t99652, Value((num(best2_48962) * 0.985)), 1); }))))), (equal(kind3_48960, TX(894)) ? (test_48978 ? Value(1.0) : ({ const Value t99653[] = {Value((((num(get(t_48951, NM(0), SITE(64904))) / num(best2_48962)) - 0.8) / 0.185))}; call(G.clamp2_100, undefined, t99653, uint32_t(1)); })) : Value(0.0))});
(void)({ const Value t99654 = get(v_48986, NM(257), SITE(64905)); set(self, NM(257), t99654, SITE(64906)); t99654; });
Value lit7_48987 = ({ const Value t99655 = get(L3_48964, NM(2594), SITE(64907)); ({ const Value t99656[] = {Value(function(w7021, "", 0, {}, 2))}; invoke(t99655, NM(16), SITE(64908), t99656, uint32_t(1)); }); }); Value said_48988 = (((!truthy(quiet4_48963) && !equal(get(v_48986, NM(35), SITE(64911)), TX(2))) && ({ Value t99657 = Value(toStr(get(v_48986, NM(927), SITE(64912)))); !equal(t99657, Value(toStr(get(v_48986, NM(35), SITE(64913))))); })) ? made(SHAPE(1235), {Value(toStr(get(v_48986, NM(927), SITE(64909)))), Value(toStr(get(v_48986, NM(35), SITE(64910)))), Value(0.0), Value(0.0)}) : null);
(void)({ const Value t99658 = self; ({ const Value t99659[] = {x_48954, L3_48964, Value(function(w7022, "", 2, {x_48954, quiet4_48963, D10_48955, S37_48956, t_48951, o_48952, Value(rpm_48979), Value(on13_48965), L3_48964, v_48986, Value(first3_48974), last4_48973, said_48988, lit7_48987, self}, 2))}; invoke(t99658, NM(991), SITE(64914), t99659, uint32_t(3)); }); });
if (truthy(said_48988)) {
(void)({ const Value t99660 = listed({Value(!truthy(get(said_48988, NM(2578), SITE(64915)))), Value(!truthy(get(said_48988, NM(2577), SITE(64916))))}); set(self, NM(2581), t99660, SITE(64917)); t99660; });
}
if (less(last4_48973, Value(0.995), 0)) {
{
(void)({ const Value t99661[] = {last4_48973}; call(dim15_48975, undefined, t99661, uint32_t(1)); });
if (truthy(({ const Value t99662 = lit7_48987; ({ const Value t99663[] = {Value(function(w7023, "", 1, {}, 2))}; invoke(t99662, NM(55), SITE(64918), t99663, uint32_t(1)); }); }))) {
(void)({ const Value t99664 = self; ({ const Value t99665[] = {x_48954, L3_48964, Value(function(w7024, "", 2, {last4_48973, x_48954, lit7_48987}, 2))}; invoke(t99664, NM(991), SITE(64919), t99665, uint32_t(3)); }); });
}
}
}
if (truthy(({ const Value t99669 = ({ const Value t99668 = ({ const Value t99667 = ({ const Value t99666 = get(element(get(L3_48964, NM(2594), SITE(64920)), 0.0), NM(152), SITE(64921)); !truthy(t99666) ? t99666 : Value(!truthy(quiet4_48963)); }); !truthy(t99667) ? t99667 : Value(!equal(get(v_48986, NM(35), SITE(64922)), TX(2))); }); !truthy(t99668) ? t99668 : get(self, NM(2581), SITE(64923)); }); !truthy(t99669) ? t99669 : Value(!truthy(get(G.low_60, NM(2413), SITE(64924)))); }))) {
(void)({ const Value t99670 = self; ({ const Value t99671[] = {x_48954, L3_48964, v_48986}; invoke(t99670, NM(2598), SITE(64925), t99671, uint32_t(3)); }); });
}
if (truthy(({ const bool t99673 = row7_48961; t99673 ? Value(t99673) : ({ const bool t99672 = equal(kind3_48960, TX(894)); !t99672 ? Value(t99672) : get(element(get(L3_48964, NM(2594), SITE(64926)), 0.0), NM(152), SITE(64927)); }); }))) {
(void)({ const Value t99674 = self; ({ const Value t99675[] = {x_48954, L3_48964, (row7_48961 ? kind3_48960 : TX(1388)), D10_48955, (test_48978 ? Value(1.0) : ({ const Value t99676[] = {Value((((num(get(t_48951, NM(0), SITE(64928))) / num(best2_48962)) - 0.74) / 0.245))}; call(G.clamp2_100, undefined, t99676, uint32_t(1)); })), Value((!test_48978 && ({ Value t99677 = get(t_48951, NM(0), SITE(64929)); less(t99677, Value((num(best2_48962) * 0.985)), 1); }))), Value(flash4_48980), Value(on13_48965)}; invoke(t99674, NM(72), SITE(64930), t99675, uint32_t(8)); }); });
}
(void)({ const Value t99680 = ({ const Value t99679 = ({ const Value t99678 = get(self, NM(791), SITE(64931)); truthy(t99678) ? t99678 : Value(less(get(G.EYE_77, NM(126), SITE(64932)), Value(0.5), 1)); }); truthy(t99679) ? t99679 : Value(less(get(G.HUD_63, NM(233), SITE(64933)), Value(0.0), 1)); }); set(self, NM(2523), t99680, SITE(64934)); t99680; });
if (truthy(get(self, NM(791), SITE(64935)))) {
(void)({ const Value t99681 = self; ({ const Value t99682[] = {x_48954, t_48951}; invoke(t99681, NM(482), SITE(64936), t99682, uint32_t(2)); }); });
} else {
if (!truthy(get(self, NM(291), SITE(64937)))) {
{
if ((!truthy(get(self, NM(2523), SITE(64938))) || less(get(t_48951, NM(1893), SITE(64939)), Value(99.5), 0))) {
(void)({ const Value t99683 = self; ({ const Value t99684[] = {x_48954, Value(({ Value t99685 = get(L3_48964, NM(1088), SITE(64940)); (num(t99685) - num(get(L3_48964, NM(360), SITE(64941)))); })), get(L3_48964, NM(13), SITE(64942)), TX(5145), ({ const Value t99686 = get(t_48951, NM(1893), SITE(64943)); !t99686.none() ? t99686 : Value(100.0); }), Value(0.0)}; invoke(t99683, NM(2524), SITE(64944), t99684, uint32_t(6)); }); });
}
if ((!truthy(get(self, NM(2523), SITE(64945))) || less(get(t_48951, NM(1900), SITE(64946)), Value(99.5), 0))) {
(void)({ const Value t99687 = self; ({ const Value t99688[] = {x_48954, ({ Value t99689 = get(L3_48964, NM(1088), SITE(64947)); add(t99689, get(L3_48964, NM(360), SITE(64948))); }), get(L3_48964, NM(13), SITE(64949)), TX(5146), ({ const Value t99690 = get(t_48951, NM(1900), SITE(64950)); !t99690.none() ? t99690 : Value(100.0); }), Value(1.0)}; invoke(t99687, NM(2524), SITE(64951), t99688, uint32_t(6)); }); });
}
}
}
}
(void)({ const Value t99691 = self; ({ const Value t99692[] = {x_48954, t_48951, L3_48964, Value(less(get(self, NM(638), SITE(64952)), Value(0.0), 1))}; invoke(t99691, NM(273), SITE(64953), t99692, uint32_t(4)); }); });
(void)({ const Value t99693 = self; ({ const Value t99694[] = {x_48954, t_48951, L3_48964}; invoke(t99693, NM(538), SITE(64954), t99694, uint32_t(3)); }); });
return undefined;
}
// on 7156
Value w7082(const Call& c) { Globals& G = *now_; (void)c;     Value p_49285 = c[0]; Value v_49286 = c[1]; Value t_49287 = c[2]; Value c2_49288 = c[3]; Value D10_49289 = c[4]; 
Value I2_49290 = TX(6413); Value G17_49291 = TX(6414);
(void)({ const Value t100229 = p_49285; ({ const Value t100230[] = {get(v_49286, NM(927), SITE(65480)), Value((-0.6)), Value((-2.0)), Value(6.0), I2_49290, G17_49291, made(SHAPE(1236), {Value(3.0), Value(0.06)})}; invoke(t100229, NM(2565), SITE(65481), t100230, uint32_t(7)); }); });
(void)({ const Value t100231 = p_49285; ({ const Value t100232[] = {get(G.U_21, NM(140), SITE(65482)), Value(6.6), Value(2.1), Value(1.1), I2_49290}; invoke(t100231, NM(2602), SITE(65483), t100232, uint32_t(5)); }); });
(void)({ const Value t100233 = D10_49289; ({ const Value t100234[] = {p_49285, TX(6415), Value((-4.0)), Value(4.6), Value(1.9), I2_49290}; invoke(t100233, NM(1064), SITE(65484), t100234, uint32_t(6)); }); });
(void)({ const Value t100235 = D10_49289; ({ const Value t100236[] = {p_49285, TX(6397), Value(4.8), Value(4.6), Value(1.5), I2_49290}; invoke(t100235, NM(1064), SITE(65485), t100236, uint32_t(6)); }); });
return undefined;
}
// on 7241
Value w7088(const Call& c) { Globals& G = *now_; (void)c;     Value p_49320 = c[0]; Value v_49321 = c[1]; 
(void)({ const Value t100280 = p_49320; ({ const Value t100281[] = {get(v_49321, NM(927), SITE(65521)), Value((-1.2)), Value((-1.0)), Value(4.4), TX(288)}; invoke(t100280, NM(2487), SITE(65522), t100281, uint32_t(5)); }); });
(void)({ const Value t100282 = p_49320; ({ const Value t100283[] = {get(G.U_21, NM(140), SITE(65523)), Value((-1.2)), Value(3.2), Value(1.2), TX(6409)}; invoke(t100282, NM(2602), SITE(65524), t100283, uint32_t(5)); }); });
(void)({ const Value t100284 = p_49320; ({ const Value t100285[] = {get(v_49321, NM(35), SITE(65525)), Value(7.4), Value((-0.6)), Value(3.2), TX(288)}; invoke(t100284, NM(2487), SITE(65526), t100285, uint32_t(5)); }); });
return undefined;
}
// function 8066
Value w7188(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value t_49785 = c[0]; 
return ({ const Value t101443 = self; ({ const Value t101444[] = {TX(6476), t_49785}; invoke(t101443, NM(2647), SITE(66658), t101444, uint32_t(2)); }); });
}
// function 8089
Value w7195(const Call& c) { (void)c;     Value r_49791 = c[0]; 
return ({ const Value t101469 = r_49791; invoke(t101469, NM(1242), SITE(66680), nullptr, uint32_t(0)); });
}
// hit 8733
Value w7281(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value px3_50062 = c[0]; 
if ((less(get(self, NM(1164), SITE(67235)), Value(0.12), 0) && less(px3_50062, get(self, NM(2689), SITE(67236)), 2))) {
return undefined;
}
(void)({ const Value t102162 = px3_50062; set(self, NM(2689), t102162, SITE(67237)); t102162; });
(void)({ const double t102163 = 0.0; set(self, NM(1164), Value(t102163), SITE(67238)); t102163; });
return undefined;
}
// flat 13406
Value w7603(const Call& c) { (void)c;     Value y_51848 = c[0]; 
return Value(function(w7604, "", 0, {y_51848}, 2));
}
// function 13513
Value w7639(const Call& c) { (void)c;      
return Value(5.9);
}
// race 15635
Value w7818(const Call& c) { (void)c;     Value K_52981 = c[0]; Value q2_52982 = c[1]; Value T5_52983 = c[2]; 
{ double j_52984 = 0.0;
for (; (j_52984 < 9.0); (j_52984 = (j_52984 + 1.0))) {
(void)({ const Value t109311 = K_52981; ({ const Value t109312[] = {({ Value t109313 = get(q2_52982, NM(77), SITE(72270)); add(t109313, Value(((j_52984 - 4.0) * 1.5))); }), get(q2_52982, NM(133), SITE(72271)), ({ Obj* t109314 = object(4); copyInto(t109314, ({ const Value t109315 = K_52981; ({ const Value t109316[] = {({ Value t109317 = get(q2_52982, NM(135), SITE(72272)); add(t109317, Value(j_52984)); })}; invoke(t109315, NM(368), SITE(72273), t109316, uint32_t(1)); }); })); t109314->put(NM(138), ((Jmod(({ double t109323 = ({ Value t109320 = get(K_52981, NM(148), SITE(72274)); (num(t109320) * (1.0 + (0.6 * num(({ const Value t109318 = T5_52983; ({ const Value t109319[] = {Value((40.0 + j_52984))}; invoke(t109318, NM(152), SITE(72275), t109319, uint32_t(1)); }); }))))); }); (t109323 + (9.0 * num(({ const Value t109321 = T5_52983; ({ const Value t109322[] = {Value((50.0 + j_52984))}; invoke(t109321, NM(152), SITE(72276), t109322, uint32_t(1)); }); })))); }), 2.0) < 1.2) ? TX(1015) : TX(65))); t109314->put(NM(139), Value((truthy(double(i32(j_52984) & i32(1.0))) ? 1.0 : (-1.0)))); t109314->put(NM(158), Value(((Jmod(j_52984, 4.0) == 2.0) ? 0.68 : 1.0))); Value{t109314}; })}; invoke(t109311, NM(151), SITE(72277), t109312, uint32_t(3)); }); });
} }
(void)({ Value t109325 = ({ Value t109324 = get(T5_52983, NM(7), SITE(72278)); add(t109324, Value((7.0 * num(get(T5_52983, NM(250), SITE(72279)))))); }); Value t109326 = get(T5_52983, NM(8), SITE(72280)); f238(K_52981, t109325, t109326, get(T5_52983, NM(250), SITE(72281)), 3.0, Value(1.0)); });
(void)({ double t109328 = ({ Value t109327 = get(T5_52983, NM(7), SITE(72282)); (num(t109327) - (8.0 * num(get(T5_52983, NM(250), SITE(72283))))); }); Value t109329 = get(T5_52983, NM(8), SITE(72284)); f238(K_52981, Value(t109328), t109329, get(T5_52983, NM(250), SITE(72285)), 3.0, Value(2.0)); });
return undefined;
}
// function 17604
Value w7964(const Call& c) { (void)c;     Value R4_54100 = c[0]; 
return Value((truthy(get(R4_54100, NM(391), SITE(74192))) ? 1.0 : 0.0));
}
// function 17754
Value w7971(const Call& c) { (void)c;   const Value own9_54154 = c.fn->held_()[0];  Value q2_54157 = c[0]; 
return Value(!truthy(({ const Value t112539 = own9_54154; ({ const Value t112540[] = {q2_54157}; invoke(t112539, NM(292), SITE(74216), t112540, uint32_t(1)); }); })));
}
// inPit 18079
Value w7988(const Call& c) { Globals& G = *now_; (void)c;     Value K_54214 = c[0]; Value i_54215 = c[1]; 
return Value(({ Value t112697 = ({ const Value t112694[] = {get(get(K_54214, NM(144), SITE(74324)), NM(131), SITE(74325)), get(i_54215, NM(77), SITE(74326))}; call(G.pit_686, undefined, t112694, uint32_t(2)); }); (num(t112697) * num(({ const Value t112695 = get(K_54214, NM(144), SITE(74327)); ({ const Value t112696[] = {get(i_54215, NM(77), SITE(74328)), Value(function(w7989, "", 1, {}, 2))}; invoke(t112695, NM(317), SITE(74329), t112696, uint32_t(2)); }); }))); }));
}
// species 18488
Value w8017(const Call& c) { (void)c;     Value r_54271 = c[0]; 
return (less(r_54271, Value(0.55), 0) ? listed({TX(111), Value(8.0), Value(16.0)}) : (less(r_54271, Value(0.85), 0) ? listed({TX(6642), Value(7.0), Value(13.0)}) : listed({TX(92), Value(0.8), Value(2.4)})));
}
// species 18533
Value w8018(const Call& c) { (void)c;     Value r_54272 = c[0]; 
return (less(r_54272, Value(0.5), 0) ? listed({TX(86), Value(7.0), Value(13.0)}) : (less(r_54272, Value(0.62), 0) ? listed({TX(1823), Value(13.0), Value(20.0)}) : listed({TX(92), Value(1.5), Value(4.0)})));
}
// allotment 18643
Value w8034(const Call& c) { Globals& G = *now_; (void)c;     Value K_54344 = c[0]; Value q2_54345 = c[1]; Value T5_54346 = c[2]; 
{ double e_54347 = 0.0;
for (; (e_54347 < 3.0); (e_54347 = (e_54347 + 1.0))) {
{
const Value t112888 = listOf(({ const Value t112885 = T5_54346; ({ const Value t112886[] = {({ Value t112887 = get(q2_54345, NM(77), SITE(74464)); add(t112887, Value(((e_54347 - 1.0) * 9.0))); })}; invoke(t112885, NM(53), SITE(74465), t112886, uint32_t(1)); }); })); Value x_54348 = element(t112888, 0.0); Value y_54349 = element(t112888, 1.0); Value P15_54350 = f128(K_54344, ({ Obj* t112889 = object(3); copyInto(t112889, T5_54346); t112889->put(NM(7), x_54348); t112889->put(NM(8), y_54349); Value{t112889}; }), undefined); double s2_54351 = ({ double t112890 = (num(get(q2_54345, NM(135), SITE(74466))) * 5.0); (t112890 + e_54347); }); Value sum5_54352 = ({ const Value t112891 = get(K_54344, NM(1383), SITE(74467)); !t112891.none() ? t112891 : Value((1.0 - num(get(K_54344, NM(291), SITE(74468))))); });
(void)({ const Value t112892 = P15_54350; ({ const Value t112893[] = {Value((-1.4)), Value(0.0), Value(2.8), Value(2.0), Value(0.9), ({ Value t112895 = listed({listed({Value(120.0), Value(88.0), Value(60.0)}), listed({Value(94.0), Value(116.0), Value(92.0)}), listed({Value(170.0), Value(90.0), Value(66.0)}), listed({Value(206.0), Value(196.0), Value(172.0)})}); element(t112895, double(i32((num(({ const Value t112894[] = {Value(s2_54351), Value(1.0)}; call(G.hash_228, undefined, t112894, uint32_t(2)); })) * 4.0)) | i32(0.0))); }), listed({Value(90.0), Value(88.0), Value(86.0)}), Value(0.3)}; invoke(t112892, NM(268), SITE(74469), t112893, uint32_t(8)); }); });
(void)({ const Value t112896 = P15_54350; ({ const Value t112897[] = {Value((-0.9)), Value(0.9), Value(1.0), Value(1.0), Value(0.0), Value(0.0), Value(0.8), Value(0.7), Value(s2_54351)}; invoke(t112896, NM(269), SITE(74470), t112897, uint32_t(9)); }); });
(void)({ const Value t112898 = P15_54350; ({ const Value t112899[] = {Value(0.3), Value(0.0), Value(0.8), Value(1.7), listed({Value(84.0), Value(64.0), Value(50.0)})}; invoke(t112898, NM(107), SITE(74471), t112899, uint32_t(5)); }); });
if (less(sum5_54352, Value(0.4), 1)) {
{
{ double u_54353 = 0.0;
for (; (u_54353 < 5.0); (u_54353 = (u_54353 + 1.0))) {
{
(void)({ const Value t112901 = P15_54350; ({ const Value t112902[] = {listed({listed({listed({Value((2.2 + (u_54353 * 0.45))), Value(0.0)}), listed({Value((2.2 + (u_54353 * 0.45))), Value(1.9)})})}), listed({Value(150.0), Value(126.0), Value(92.0)}), Value(0.8)}; invoke(t112901, NM(261), SITE(74472), t112902, uint32_t(3)); }); });
(void)({ const Value t112903 = P15_54350; ({ const Value t112904[] = {Value((2.2 + (u_54353 * 0.45))), Value(1.0), Value(0.2), Value(0.9), listed({Value(88.0), Value(122.0), Value(60.0)}), Value(false)}; invoke(t112903, NM(263), SITE(74473), t112904, uint32_t(6)); }); });
}
} }
(void)({ const Value t112905[] = {P15_54350, Value((-3.8)), Value(2.2), Value(14.0), listed({listed({Value(220.0), Value(120.0), Value(60.0)}), listed({Value(226.0), Value(200.0), Value(80.0)}), listed({Value(190.0), Value(70.0), Value(110.0)}), listed({Value(232.0), Value(228.0), Value(220.0)})})}; call(G.bed_749, undefined, t112905, uint32_t(5)); });
}
}
(void)({ const Value t112906 = P15_54350; ({ const Value t112907[] = {Value((-4.4)), Value(0.0), Value(8.9), Value(0.7), null}; invoke(t112906, NM(107), SITE(74474), t112907, uint32_t(5)); }); });
if (less(({ const Value t112908[] = {Value(s2_54351), Value(2.0)}; call(G.hash_228, undefined, t112908, uint32_t(2)); }), Value(0.4), 0)) {
{
(void)({ const Value t112909 = P15_54350; ({ const Value t112910[] = {listed({listed({listed({Value((-3.8)), Value(0.0)}), listed({Value((-3.8)), Value(4.4)})})}), get(P15_54350, NM(254), SITE(74475)), Value(1.0)}; invoke(t112909, NM(261), SITE(74476), t112910, uint32_t(3)); }); });
(void)({ const Value t112911 = P15_54350; ({ const Value t112912[] = {listed({listed({Value((-3.8)), Value(4.4)}), listed({Value((-2.6)), Value(4.3)}), listed({Value((-2.6)), Value(3.6)}), listed({Value((-3.8)), Value(3.7)})}), ({ Value t112913 = listed({listed({Value(190.0), Value(60.0), Value(52.0)}), listed({Value(60.0), Value(110.0), Value(160.0)})}); element(t112913, double(i32(e_54347) & i32(1.0))); })}; invoke(t112911, NM(260), SITE(74477), t112912, uint32_t(2)); }); });
}
}
}
} }
if (truthy(({ const Value t112916 = ({ const Value t112914[] = {K_54344}; call(G.out_742, undefined, t112914, uint32_t(1)); }); !truthy(t112916) ? t112916 : ({ const Value t112915[] = {K_54344}; call(G.warm3_743, undefined, t112915, uint32_t(1)); }); }))) {
{
(void)({ const Value t112917[] = {K_54344, q2_54345, Value((2.9 - 9.0)), made(SHAPE(1332), {TX(666), TX(990), Value(2.0), TX(6660)})}; call(G.one2_744, undefined, t112917, uint32_t(4)); });
(void)({ const Value t112918[] = {K_54344, q2_54345, Value(6.0), made(SHAPE(1333), {TX(921), TX(1099)}), Value(1.0)}; call(G.one2_744, undefined, t112918, uint32_t(5)); });
}
}
return undefined;
}
// scouts 19333
Value w8090(const Call& c) { Globals& G = *now_; (void)c;     Value K_54734 = c[0]; Value q2_54735 = c[1]; Value T5_54736 = c[2]; 
Value P15_54737 = f128(K_54734, T5_54736, undefined);
for (Walk t114051(listed({Value((-5.0)), Value(1.6)})); t114051.next();) { Value a2_54738 = t114051.now();
{
(void)({ const Value t114052 = P15_54737; ({ const Value t114053[] = {listed({listed({Value((num(a2_54738) - 2.3)), Value(0.0)}), listed({Value((num(a2_54738) - 1.7)), Value(1.7)}), listed({Value((num(a2_54738) - 0.15)), Value(3.0)}), listed({add(a2_54738, Value(0.15)), Value(3.0)}), listed({add(a2_54738, Value(1.7)), Value(1.7)}), listed({add(a2_54738, Value(2.3)), Value(0.0)})}), listed({Value(58.0), Value(60.0), Value(62.0)})}; invoke(t114052, NM(260), SITE(75210), t114053, uint32_t(2)); }); });
(void)({ const Value t114054 = P15_54737; ({ const Value t114055[] = {listed({listed({Value((num(a2_54738) - 0.4)), Value(0.0)}), listed({a2_54738, Value(1.9)}), listed({add(a2_54738, Value(0.5)), Value(0.0)})}), listed({Value(34.0), Value(34.0), Value(36.0)})}; invoke(t114054, NM(260), SITE(75211), t114055, uint32_t(2)); }); });
(void)({ const Value t114056 = P15_54737; ({ const Value t114057[] = {listed({listed({listed({Value((num(a2_54738) - 0.3)), Value(2.8)}), listed({add(a2_54738, Value(0.4)), Value(3.5)})}), listed({listed({add(a2_54738, Value(0.3)), Value(2.8)}), listed({Value((num(a2_54738) - 0.4)), Value(3.5)})})}), get(P15_54737, NM(254), SITE(75212)), Value(1.0)}; invoke(t114056, NM(261), SITE(75213), t114057, uint32_t(3)); }); });
}
}
(void)({ const Value t114058 = P15_54737; ({ const Value t114059[] = {listed({listed({listed({Value(7.4), Value(0.0)}), listed({Value(7.4), Value(6.0)})})}), get(P15_54737, NM(254), SITE(75214)), Value(1.2)}; invoke(t114058, NM(261), SITE(75215), t114059, uint32_t(3)); }); });
(void)({ const Value t114060 = P15_54737; ({ const Value t114061[] = {listed({listed({Value(7.4), Value(6.0)}), listed({Value(9.0), Value((5.8 + (0.1 * std::sin((num(get(K_54734, NM(148), SITE(75216))) * 4.0)))))}), listed({Value(9.0), Value((5.0 + (0.1 * std::sin((num(get(K_54734, NM(148), SITE(75217))) * 4.0)))))}), listed({Value(7.4), Value(5.1)})}), listed({Value(70.0), Value(104.0), Value(150.0)})}; invoke(t114060, NM(260), SITE(75218), t114061, uint32_t(2)); }); });
if (truthy(({ const Value t114063 = ({ const Value t114062[] = {K_54734}; call(G.warm3_743, undefined, t114062, uint32_t(1)); }); !truthy(t114063) ? t114063 : Value(less(get(get(K_54734, NM(186), SITE(75219)), NM(367), SITE(75220)), Value((-12.0)), 1)); }))) {
{
{ double e_54739 = 0.0;
for (; (e_54739 < 5.0); (e_54739 = (e_54739 + 1.0))) {
(void)({ const Value t114065 = K_54734; ({ const Value t114066[] = {Value(({ double t114067 = (num(get(q2_54735, NM(77), SITE(75221))) - 2.0); (t114067 + (e_54739 * 1.4)); })), get(q2_54735, NM(133), SITE(75222)), ({ const Value t114068[] = {K_54734, ({ Value t114069 = get(q2_54735, NM(135), SITE(75223)); add(t114069, Value(e_54739)); }), made(SHAPE(1352), {TX(6707), TX(6708), Value(0.0), (truthy(double(i32(e_54739) & i32(1.0))) ? TX(921) : TX(65)), TX(2023), Value(((e_54739 < 3.0) ? 1.0 : (-1.0))), Value(0.82)})}; call(G.kids_431, undefined, t114068, uint32_t(3)); })}; invoke(t114065, NM(151), SITE(75224), t114066, uint32_t(3)); }); });
} }
(void)({ const Value t114070 = P15_54737; ({ const Value t114071[] = {Value(1.4), Value(0.4), Value(4.0), listed({Value(255.0), Value(150.0), Value(60.0)}), Value(0.6), Value(0.6)}; invoke(t114070, NM(274), SITE(75225), t114071, uint32_t(6)); }); });
(void)({ const Value t114072 = P15_54737; ({ const Value t114073[] = {Value(1.4), Value(0.3), Value(3.0), listed({Value(255.0), Value(170.0), Value(70.0)}), Value(1.0), Value(0.6)}; invoke(t114072, NM(272), SITE(75226), t114073, uint32_t(6)); }); });
}
}
return undefined;
}
// dockAt 20483
Value w8127(const Call& c) { Globals& G = *now_; (void)c;     Value i_54841 = c[0]; Value n3_54842 = c[1]; 
return ({ Value t114207 = get(i_54841, NM(77), SITE(75269)); add(t114207, Value(({ double t114206 = (num(n3_54842) - ((num(get(G.STOP_774, NM(904), SITE(75270))) - 1.0) / 2.0)); (t114206 * num(get(G.STOP_774, NM(318), SITE(75271)))); }))); });
}
// from 20731
Value w8143(const Call& c) { (void)c;     Value dx_54922 = c[0]; Value dy_54923 = c[1]; Value k_54924 = c[2]; Value c2_54925 = c[3]; 
double l_54926 = ({ const double t114322 = Jhypot(num(dx_54922), num(dy_54923)); truthy(t114322) ? t114322 : 1.0; });
return made(SHAPE(431), {Value((num(dx_54922) / l_54926)), Value((num(dy_54923) / l_54926)), k_54924, c2_54925});
}
// rvtow 21204
Value w8167(const Call& c) { Globals& G = *now_; (void)c;      
return listed({get(G.CARS_856, NM(2390), SITE(75345)), get(G.TOW_857, NM(2730), SITE(75346))});
}
// constructor 22798
Value w8271(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value T5_55387 = c[0]; 
(void)({ const Value t115539 = T5_55387; set(self, NM(550), t115539, SITE(76455)); t115539; });
(void)({ const Value t115540 = made(SHAPE(1371), {Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0)}); set(self, NM(1867), t115540, SITE(76456)); t115540; });
(void)({ const Value t115541 = self; invoke(t115541, NM(1299), SITE(76457), nullptr, uint32_t(0)); });
(void)({ const Value t115542 = null; set(self, NM(514), t115542, SITE(76458)); t115542; });
(void)({ const Value t115543 = null; set(self, NM(1457), t115543, SITE(76459)); t115543; });
return self;
}
// every 22815
Value w8274(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value st4_55388 = c[0]; Value t115550 = c[1]; if (t115550.undef()) t115550 = Value(1.0); Value k_55389 = t115550; 
Value share8_55390 = ({ const Value t115551[] = {({ const Value t115552 = get(st4_55388, NM(60), SITE(76468)); !t115552.none() ? t115552 : Value(1.0); }), Value(0.3), Value(2.0)}; call(G.clamp4_224, undefined, t115551, uint32_t(3)); }); double m3_55391 = (((60.0 * num(({ Value t115555 = G.EVERY2_934; element(t115555, ({ const Value t115553[] = {Value(Jround(num(({ const Value t115554 = get(st4_55388, NM(438), SITE(76469)); !t115554.none() ? t115554 : Value(1.0); })))), Value(0.0), Value(4.0)}; call(G.clamp4_224, undefined, t115553, uint32_t(3)); })); }))) * num(k_55389)) / num(share8_55390));
return Value((m3_55391 * (0.35 + (0.65 * (-std::log((1.0 - (0.97 * num(({ const Value t115556 = self; invoke(t115556, NM(1295), SITE(76470), nullptr, uint32_t(0)); }))))))))));
}
// soon 24076
Value w8395(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t117134 = c[0]; if (t117134.undef()) t117134 = get(get(self, NM(550), SITE(78096)), NM(182), SITE(78097)); Value v_56063 = t117134; 
return ({ const Value t117135[] = {Value(((22.0 - std::fabs(num(v_56063))) / 11.0))}; call(G.clamp4_224, undefined, t117135, uint32_t(1)); });
}
// pick0 24668
Value w8436(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_56322 = c[0]; 
Value M7_56323 = get(get(self, NM(550), SITE(79094)), NM(615), SITE(79095)); Value k_56324 = get(({ Value t118057 = get(get(get(self, NM(4), SITE(79096)), NM(78), SITE(79097)), NM(408), SITE(79098)); element(t118057, get(p_56322, NM(393), SITE(79099))); }), NM(615), SITE(79100)); Value l_56325 = element(M7_56323, (truthy(({ const Value t118060 = get(p_56322, NM(124), SITE(79104)); truthy(t118060) ? t118060 : Value(equal(get(p_56322, NM(428), SITE(79105)), TX(56))); })) ? TX(56) : (truthy(({ const Value t118059 = ({ const Value t118058 = k_56324; !truthy(t118058) ? t118058 : element(M7_56323, k_56324); }); !truthy(t118059) ? t118059 : Value(!equal(get(p_56322, NM(428), SITE(79103)), TX(196))); })) ? k_56324 : (truthy(element(M7_56323, get(p_56322, NM(428), SITE(79102)))) ? get(p_56322, NM(428), SITE(79101)) : TX(27)))));
return ({ const Value t118061[] = {(truthy(({ const Value t118064 = l_56325; ({ const Value t118065[] = {Value(function(w8437, "", 1, {}, 2))}; invoke(t118064, NM(55), SITE(79107), t118065, uint32_t(1)); }); })) ? ({ const Value t118062 = l_56325; ({ const Value t118063[] = {Value(function(w8438, "", 1, {self}, 2))}; invoke(t118062, NM(52), SITE(79106), t118063, uint32_t(1)); }); }) : l_56325), ({ const Value t118066 = self; invoke(t118066, NM(1295), SITE(79108), nullptr, uint32_t(0)); })}; call(G.pick2_870, undefined, t118061, uint32_t(2)); });
}
// broad 24844
Value w8456(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_56428 = c[0]; 
return Value((num(({ Value t118359 = add(({ const Value t118353[] = {o_56428}; call(G.halfOf_957, undefined, t118353, uint32_t(1)); }), Value(0.05)); add(t118359, Value(({ double t118358 = (num(get(o_56428, NM(58), SITE(79384))) / 2.0); (t118358 * std::fabs(std::sin(num(({ const Value t118357 = ({ Value t118355; t118355 = ({ const Value t118356 = get(o_56428, NM(638), SITE(79385)); if (t118356.none()) goto L118354; get(t118356, NM(632), SITE(79386)); }); L118354: t118355; }); truthy(t118357) ? t118357 : Value(0.0); }))))); }))); })) / 3.7));
}
// read 26206
Value w8580(const Call& c) { Globals& G = *now_; (void)c;     Value t_56920 = c[0]; 
return made(SHAPE(1412), {listed({Value(0.3), Value((-0.14))}), listed({Value(0.28), Value((-0.18))}), Value((0.28 + (0.04 * num(({ const Value t119975[] = {Value((num(t_56920) * 0.7))}; call(G.sin2_1004, undefined, t119975, uint32_t(1)); })))))});
}
// spell 27381
Value w8641(const Call& c) { Globals& G = *now_; (void)c;     Value T5_57060 = c[0]; Value id_57061 = c[1]; Value every2_57062 = c[2]; Value chance_57063 = c[3]; Value from3_57064 = c[4]; Value to_57065 = c[5]; Value ramp_57066 = c[6]; Value n3_57067 = c[7]; 
double u_57068 = ({ double t120214 = (num(T5_57060) / num(every2_57062)); (t120214 + Jmod(({ double t120213 = (num(id_57061) * 0.37); (t120213 + (num(n3_57067) * 0.619)); }), 1.0)); }); Value i_57069 = ({ const Value t120215[] = {Value(u_57068)}; call(G.floor_1034, undefined, t120215, uint32_t(1)); }); double f3_57070 = (u_57068 - num(i_57069));
return Value((less(({ const Value t120219[] = {Value(double(i32(num(id_57061)) | i32(0.0))), n3_57067, i_57069}; call(G.hash_228, undefined, t120219, uint32_t(3)); }), chance_57063, 0) ? ({ Value t120218 = ({ const Value t120216[] = {Value(f3_57070), from3_57064, add(from3_57064, ramp_57066)}; call(G.ease_227, undefined, t120216, uint32_t(3)); }); (num(t120218) * (1.0 - num(({ const Value t120217[] = {Value(f3_57070), Value((num(to_57065) - num(ramp_57066))), to_57065}; call(G.ease_227, undefined, t120217, uint32_t(3)); })))); }) : 0.0));
}
// function 30718
Value w8754(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value q5_57539 = c[0]; 
return Value(!equal(q5_57539, get(self, NM(537), SITE(81877))));
}
// outfit 30770
Value w8763(const Call& c) { Globals& G = *now_; (void)c;     Value K_57550 = c[0]; Value a2_57551 = c[1]; Value t121120 = c[2]; if (t121120.undef()) t121120 = (equal(get(a2_57551, NM(56), SITE(81888)), TX(674)) ? Value(7.0) : get(a2_57551, NM(49), SITE(81887))); Value id_57552 = t121120; 
return ({ Obj* t121121 = object(5); copyInto(t121121, f784(id_57552, a2_57551)); t121121->put(NM(329), get(get(K_57550, NM(186), SITE(81889)), NM(218), SITE(81890))); t121121->put(NM(674), Value(function(w8764, "face", 1, {K_57550}, 2))); copyInto(t121121, (truthy(get(a2_57551, NM(997), SITE(81891))) ? made(SHAPE(1462), {made(SHAPE(1463), {TX(6779), Value(1.0)}), TX(6780), TX(6780), Value(0.0), Value(0.0), Value(0.0)}) : Value(0.0))); copyInto(t121121, (truthy(get(a2_57551, NM(57), SITE(81896))) ? made(SHAPE(118), {(truthy(({ const Value t121124 = G.NOTOUT_1199; ({ const Value t121125[] = {get(a2_57551, NM(57), SITE(81894))}; invoke(t121124, NM(57), SITE(81895), t121125, uint32_t(1)); }); })) ? ({ 0.0; undefined; }) : ({ const Value t121123 = ({ Value t121122 = G.PACKET_1194; element(t121122, get(a2_57551, NM(57), SITE(81892))); }); truthy(t121123) ? t121123 : get(a2_57551, NM(57), SITE(81893)); }))}) : Value(0.0))); Value{t121121}; });
}
// at15 31822
Value f8840(double u_57932, double w_57933, Value x_57921, double s2_57925, double l_57927, double f3_57926, Value h4_57922, double up6_57928, double d_57929) { 
return listed({add(add(x_57921, Value(0.28)), Value((((s2_57925 * l_57927) * u_57932) * (1.0 - ((0.18 * u_57932) * f3_57926))))), Value(((num(add(h4_57922, Value((up6_57928 * u_57932)))) - ((d_57929 * u_57932) * u_57932)) - w_57933))});
}
// function 38099
static Sleeper g9075(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_58691 = c[0]; 
Value s2_58692 = ({ const Value t126213 = S37_58691; ({ const Value t126214[] = {TX(12), TX(9)}; invoke(t126213, NM(946), SITE(85606), t126214, uint32_t(2)); }); }); Value a2_58693 = ({ const Value t126215 = S37_58691; ({ const Value t126216[] = {TX(964), s2_58692}; invoke(t126215, NM(947), SITE(85607), t126216, uint32_t(2)); }); });
(void)({ const Value t126217 = TX(6835); set(a2_58693, NM(57), t126217, SITE(85608)); t126217; });
(void)({ const Value t126219 = ({ const Value t126218 = TX(976); set(a2_58693, NM(138), t126218, SITE(85609)); t126218; }); set(a2_58693, NM(476), t126219, SITE(85610)); t126219; });
(void)(co_await Each{({ const Value t126220 = a2_58693; ({ const Value t126221[] = {get(S37_58691, NM(7), SITE(85611)), get(S37_58691, NM(133), SITE(85612)), made(SHAPE(212), {Value(true), Value(0.8)})}; invoke(t126220, NM(945), SITE(85613), t126221, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t126222 = a2_58693; ({ const Value t126223[] = {TX(976), Value(3.0)}; invoke(t126222, NM(949), SITE(85614), t126223, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t126224 = a2_58693; ({ const Value t126225[] = {TX(976), Value(3.0), made(SHAPE(209), {Value((-num(get(a2_58693, NM(139), SITE(85615)))))})}; invoke(t126224, NM(949), SITE(85616), t126225, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t126226 = a2_58693; ({ const Value t126227[] = {Value((equal(s2_58692, TX(12)) ? 1.0 : (-1.0))), made(SHAPE(212), {Value(true), Value(0.8)})}; invoke(t126226, NM(951), SITE(85617), t126227, uint32_t(2)); }); })});
co_return undefined;
}
Value w9075(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g9075(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 38822
Value w9089(const Call& c) { (void)c;   const Value s2_58741 = c.fn->held_()[0];  Value i_58742 = c[0]; 
return ({ const Value t126359[] = {({ const Value t126360 = s2_58741; ({ const Value t126361[] = {i_58742, add(i_58742, Value(2.0))}; invoke(t126360, NM(226), SITE(85719), t126361, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(1135), SITE(85718)), undefined, t126359, uint32_t(2)); });
}
// deep4 39774
Value f9223(Value a2_59192, Value c2_59193, Value P15_59175, Value b_59189) { Globals& G = *now_; 
double X_59194 = ({ Value t127815 = add(a2_59192, P15_59175); (num(t127815) - num(get(b_59189, NM(7), SITE(87090)))); }); double Y_59195 = ({ double t127816 = (30.0 - num(c2_59193)); (t127816 - num(get(b_59189, NM(8), SITE(87091)))); });
return ({ const Value t127817[] = {Value(({ Value t127820 = ({ const Value t127818[] = {Value(({ double t127819 = (X_59194 * num(get(b_59189, NM(154), SITE(87092)))); (t127819 + (Y_59195 * num(get(b_59189, NM(77), SITE(87093))))); }))}; call(G.abs7_1344, undefined, t127818, uint32_t(1)); }); (num(t127820) - num(get(b_59189, NM(120), SITE(87094)))); })), Value(({ Value t127823 = ({ const Value t127821[] = {Value(({ double t127822 = (Y_59195 * num(get(b_59189, NM(154), SITE(87095)))); (t127822 - (X_59194 * num(get(b_59189, NM(77), SITE(87096))))); }))}; call(G.abs7_1344, undefined, t127821, uint32_t(1)); }); (num(t127823) - num(get(b_59189, NM(121), SITE(87097)))); }))}; call(G.max8_1343, undefined, t127817, uint32_t(2)); });
}
// bench 40104
Value w9281(const Call& c) { Globals& G = *now_; (void)c;     Value K_59473 = c[0]; Value a2_59474 = c[1]; Value x_59475 = c[2]; Value y_59476 = c[3]; Value m3_59477 = c[4]; Value t_59478 = c[5]; Value line8_59479 = c[6]; 
Value P15_59480 = ({ const Value t128314[] = {K_59473, a2_59474, x_59475, y_59476, m3_59477, line8_59479}; call(G.pen2_1366, undefined, t128314, uint32_t(6)); }); Value q2_59481 = ({ const Value t128315[] = {TX(6892)}; call(t_59478, undefined, t128315, uint32_t(1)); });
(void)({ const Value t128316 = P15_59480; ({ const Value t128317[] = {Value((-0.8)), Value(0.42), Value(1.6), Value(0.06), q2_59481}; invoke(t128316, NM(107), SITE(87398), t128317, uint32_t(5)); }); });
(void)({ const Value t128318 = P15_59480; ({ const Value t128319[] = {listed({listed({Value((-0.7)), Value(0.42)}), listed({Value((-0.7)), Value(0.0)})}), q2_59481, Value(0.06)}; invoke(t128318, NM(48), SITE(87399), t128319, uint32_t(3)); }); });
(void)({ const Value t128320 = P15_59480; ({ const Value t128321[] = {listed({listed({Value(0.7), Value(0.42)}), listed({Value(0.7), Value(0.0)})}), q2_59481, Value(0.06)}; invoke(t128320, NM(48), SITE(87400), t128321, uint32_t(3)); }); });
return undefined;
}
// lounger 40110
Value w9282(const Call& c) { Globals& G = *now_; (void)c;     Value K_59482 = c[0]; Value a2_59483 = c[1]; Value x_59484 = c[2]; Value y_59485 = c[3]; Value m3_59486 = c[4]; Value t_59487 = c[5]; Value line8_59488 = c[6]; 
Value P15_59489 = ({ const Value t128322[] = {K_59482, a2_59483, x_59484, y_59485, m3_59486, line8_59488}; call(G.pen2_1366, undefined, t128322, uint32_t(6)); }); Value q2_59490 = ({ const Value t128323[] = {({ const Value t128324 = get(a2_59483, NM(165), SITE(87401)); truthy(t128324) ? t128324 : TX(454); })}; call(t_59487, undefined, t128323, uint32_t(1)); });
(void)({ const Value t128325 = P15_59489; ({ const Value t128326[] = {listed({listed({Value((-0.5)), Value(0.72)}), listed({Value((-0.1)), Value(0.28)}), listed({Value(1.0), Value(0.24)})}), q2_59490, Value(0.06)}; invoke(t128325, NM(48), SITE(87402), t128326, uint32_t(3)); }); });
(void)({ const Value t128327 = P15_59489; ({ const Value t128328[] = {listed({listed({Value(0.0), Value(0.26)}), listed({Value(0.0), Value(0.0)})}), q2_59490}; invoke(t128327, NM(48), SITE(87403), t128328, uint32_t(2)); }); });
(void)({ const Value t128329 = P15_59489; ({ const Value t128330[] = {listed({listed({Value(0.85), Value(0.24)}), listed({Value(0.85), Value(0.0)})}), q2_59490}; invoke(t128329, NM(48), SITE(87404), t128330, uint32_t(2)); }); });
return undefined;
}
// biplane 40673
Value w9342(const Call& c) { Globals& G = *now_; (void)c;     Value c2_59916 = c[0]; Value x_59917 = c[1]; Value y_59918 = c[2]; Value m3_59919 = c[3]; Value d_59920 = c[4]; Value o_59921 = c[5]; 
double k_59922 = Jmax(num(m3_59919), 0.8);
(void)({ const Value t129195 = c2_59916; invoke(t129195, NM(31), SITE(87990), nullptr, uint32_t(0)); });
(void)({ const Value t129196 = c2_59916; ({ const Value t129197[] = {x_59917, y_59918}; invoke(t129196, NM(195), SITE(87991), t129197, uint32_t(2)); }); });
(void)({ const Value t129198 = c2_59916; ({ const Value t129199[] = {Value((num(d_59920) * k_59922)), Value(k_59922)}; invoke(t129198, NM(170), SITE(87992), t129199, uint32_t(2)); }); });
(void)({ const Value t129200 = get(o_59921, NM(254), SITE(87993)); set(c2_59916, NM(173), t129200, SITE(87994)); t129200; });
(void)({ const double t129201 = (0.7 / k_59922); set(c2_59916, NM(177), Value(t129201), SITE(87995)); t129201; });
(void)({ const Value t129202 = get(o_59921, NM(254), SITE(87996)); set(c2_59916, NM(25), t129202, SITE(87997)); t129202; });
(void)({ const Value t129203 = c2_59916; invoke(t129203, NM(174), SITE(87998), nullptr, uint32_t(0)); });
(void)({ const Value t129204 = c2_59916; ({ const Value t129205[] = {Value(1.5), Value(1.5), Value(0.34), Value(0.0), Value(G.TAU20_1372)}; invoke(t129204, NM(190), SITE(87999), t129205, uint32_t(5)); }); });
(void)({ const Value t129206 = c2_59916; invoke(t129206, NM(176), SITE(88000), nullptr, uint32_t(0)); });
(void)({ const Value t129207 = c2_59916; invoke(t129207, NM(174), SITE(88001), nullptr, uint32_t(0)); });
(void)({ const Value t129208 = c2_59916; ({ const Value t129209[] = {Value(1.9), Value(0.5)}; invoke(t129208, NM(181), SITE(88002), t129209, uint32_t(2)); }); });
(void)({ const Value t129210 = c2_59916; ({ const Value t129211[] = {Value(1.5), Value(1.5)}; invoke(t129210, NM(180), SITE(88003), t129211, uint32_t(2)); }); });
(void)({ const Value t129212 = c2_59916; ({ const Value t129213[] = {Value(1.0), Value(0.5)}; invoke(t129212, NM(180), SITE(88004), t129213, uint32_t(2)); }); });
(void)({ const Value t129214 = c2_59916; invoke(t129214, NM(178), SITE(88005), nullptr, uint32_t(0)); });
(void)({ const Value t129217 = ({ const Value t129215 = o_59921; ({ const Value t129216[] = {listed({Value(190.0), Value(60.0), Value(48.0)})}; invoke(t129215, NM(188), SITE(88006), t129216, uint32_t(1)); }); }); set(c2_59916, NM(25), t129217, SITE(88007)); t129217; });
(void)({ const Value t129218 = c2_59916; invoke(t129218, NM(174), SITE(88008), nullptr, uint32_t(0)); });
(void)({ const Value t129219 = c2_59916; ({ const Value t129220[] = {Value(2.9), Value((-0.5))}; invoke(t129219, NM(181), SITE(88009), t129220, uint32_t(2)); }); });
(void)({ const Value t129221 = c2_59916; ({ const Value t129222[] = {Value(3.2), Value(0.0), Value(2.9), Value(0.5)}; invoke(t129221, NM(227), SITE(88010), t129222, uint32_t(4)); }); });
(void)({ const Value t129223 = c2_59916; ({ const Value t129224[] = {Value(0.5), Value(0.6)}; invoke(t129223, NM(180), SITE(88011), t129224, uint32_t(2)); }); });
(void)({ const Value t129225 = c2_59916; ({ const Value t129226[] = {Value((-3.5)), Value(0.1)}; invoke(t129225, NM(180), SITE(88012), t129226, uint32_t(2)); }); });
(void)({ const Value t129227 = c2_59916; ({ const Value t129228[] = {Value((-4.2)), Value((-0.3)), Value((-3.9)), Value((-1.15))}; invoke(t129227, NM(227), SITE(88013), t129228, uint32_t(4)); }); });
(void)({ const Value t129229 = c2_59916; ({ const Value t129230[] = {Value((-3.3)), Value((-1.2)), Value((-2.8)), Value((-0.35))}; invoke(t129229, NM(227), SITE(88014), t129230, uint32_t(4)); }); });
(void)({ const Value t129231 = c2_59916; ({ const Value t129232[] = {Value((-0.7)), Value((-0.5))}; invoke(t129231, NM(180), SITE(88015), t129232, uint32_t(2)); }); });
(void)({ const Value t129233 = c2_59916; ({ const Value t129234[] = {Value((-0.4)), Value((-0.35))}; invoke(t129233, NM(180), SITE(88016), t129234, uint32_t(2)); }); });
(void)({ const Value t129235 = c2_59916; ({ const Value t129236[] = {Value(0.1), Value((-0.5))}; invoke(t129235, NM(180), SITE(88017), t129236, uint32_t(2)); }); });
(void)({ const Value t129237 = c2_59916; invoke(t129237, NM(179), SITE(88018), nullptr, uint32_t(0)); });
(void)({ const Value t129238 = c2_59916; invoke(t129238, NM(176), SITE(88019), nullptr, uint32_t(0)); });
(void)({ const Value t129239 = c2_59916; invoke(t129239, NM(178), SITE(88020), nullptr, uint32_t(0)); });
(void)({ const Value t129240 = c2_59916; invoke(t129240, NM(174), SITE(88021), nullptr, uint32_t(0)); });
(void)({ const Value t129241 = c2_59916; ({ const Value t129242[] = {Value(0.9), Value((-1.6))}; invoke(t129241, NM(181), SITE(88022), t129242, uint32_t(2)); }); });
(void)({ const Value t129243 = c2_59916; ({ const Value t129244[] = {Value(0.8), Value(0.5)}; invoke(t129243, NM(180), SITE(88023), t129244, uint32_t(2)); }); });
(void)({ const Value t129245 = c2_59916; ({ const Value t129246[] = {Value(2.0), Value((-1.6))}; invoke(t129245, NM(181), SITE(88024), t129246, uint32_t(2)); }); });
(void)({ const Value t129247 = c2_59916; ({ const Value t129248[] = {Value(1.7), Value(0.5)}; invoke(t129247, NM(180), SITE(88025), t129248, uint32_t(2)); }); });
(void)({ const Value t129249 = c2_59916; ({ const Value t129250[] = {Value(2.0), Value((-1.6))}; invoke(t129249, NM(181), SITE(88026), t129250, uint32_t(2)); }); });
(void)({ const Value t129251 = c2_59916; ({ const Value t129252[] = {Value(0.8), Value(0.5)}; invoke(t129251, NM(180), SITE(88027), t129252, uint32_t(2)); }); });
(void)({ const Value t129253 = c2_59916; invoke(t129253, NM(178), SITE(88028), nullptr, uint32_t(0)); });
(void)({ const Value t129254 = c2_59916; ({ const Value t129255[] = {Value(0.5), Value((-1.78)), Value(1.8), Value(0.22)}; invoke(t129254, NM(44), SITE(88029), t129255, uint32_t(4)); }); });
(void)({ const Value t129256 = c2_59916; ({ const Value t129257[] = {Value(0.4), Value(0.45), Value(1.7), Value(0.22)}; invoke(t129256, NM(44), SITE(88030), t129257, uint32_t(4)); }); });
(void)({ const Value t129258 = get(o_59921, NM(254), SITE(88031)); set(c2_59916, NM(25), t129258, SITE(88032)); t129258; });
(void)({ const Value t129259 = c2_59916; invoke(t129259, NM(174), SITE(88033), nullptr, uint32_t(0)); });
(void)({ const Value t129260 = c2_59916; ({ const Value t129261[] = {Value((-0.35)), Value((-0.62)), Value(0.24), Value(0.0), Value(G.TAU20_1372)}; invoke(t129260, NM(190), SITE(88034), t129261, uint32_t(5)); }); });
(void)({ const Value t129262 = c2_59916; invoke(t129262, NM(176), SITE(88035), nullptr, uint32_t(0)); });
(void)({ const double t129263 = 0.5; set(c2_59916, NM(45), Value(t129263), SITE(88036)); t129263; });
(void)({ const Value t129264 = c2_59916; invoke(t129264, NM(174), SITE(88037), nullptr, uint32_t(0)); });
(void)({ const Value t129265 = c2_59916; ({ const Value t129266[] = {Value(3.15), Value((-1.1))}; invoke(t129265, NM(181), SITE(88038), t129266, uint32_t(2)); }); });
(void)({ const Value t129267 = c2_59916; ({ const Value t129268[] = {Value(3.15), Value(1.1)}; invoke(t129267, NM(180), SITE(88039), t129268, uint32_t(2)); }); });
(void)({ const Value t129269 = c2_59916; invoke(t129269, NM(178), SITE(88040), nullptr, uint32_t(0)); });
(void)({ const double t129270 = 1.0; set(c2_59916, NM(45), Value(t129270), SITE(88041)); t129270; });
(void)({ const Value t129271 = c2_59916; invoke(t129271, NM(38), SITE(88042), nullptr, uint32_t(0)); });
return undefined;
}
// function 46084
Value w9450(const Call& c) { (void)c;   const Value q2_60429 = c.fn->held_()[0];  Value b_60436 = c[0]; Value i_60437 = c[1]; 
return Value(({ const double t130390 = Jpow(({ double t130389 = ({ Value t130387 = get(b_60436, NM(7), SITE(88791)); (num(t130387) - num(get(element(q2_60429, i_60437), NM(7), SITE(88792)))); }); Jhypot(t130389, ({ Value t130388 = get(b_60436, NM(8), SITE(88793)); (num(t130388) - num(get(element(q2_60429, i_60437), NM(8), SITE(88794)))); })); }), 0.7); truthy(t130390) ? t130390 : 0.000001; }));
}
// function 46687
Value w9477(const Call& c) { (void)c;     Value q2_60536 = c[0]; 
Value n3_60537 = ({ const Value t130540 = ({ const Value t130539 = ({ const Value t130537 = q2_60536; ({ const Value t130538[] = {regex(TX(1452), "g")}; invoke(t130537, NM(1075), SITE(88902), t130538, uint32_t(1)); }); }); truthy(t130539) ? t130539 : Value(array()); }); ({ const Value t130541[] = {Value(function(w9478, "", 1, {}, 2))}; invoke(t130540, NM(16), SITE(88903), t130541, uint32_t(1)); }); }); Value x_60538 = ({ const Value t130542 = n3_60537; ({ const Value t130543[] = {Value(function(w9479, "", 1, {}, 2))}; invoke(t130542, NM(16), SITE(88904), t130543, uint32_t(1)); }); }); Value y_60539 = ({ const Value t130544 = n3_60537; ({ const Value t130545[] = {Value(function(w9480, "", 1, {}, 2))}; invoke(t130544, NM(16), SITE(88905), t130545, uint32_t(1)); }); });
return listed({({ const Value t130546 = global(NM(14), SITE(88906)); ({ Arr* t130547 = array(1); spread(t130547, x_60538); const Value t130547r = invoke(t130546, NM(302), SITE(88907), t130547->a, uint32_t(t130547->n)); keep(t130547); t130547r; }); }), ({ const Value t130548 = global(NM(14), SITE(88908)); ({ Arr* t130549 = array(1); spread(t130549, y_60539); const Value t130549r = invoke(t130548, NM(302), SITE(88909), t130549->a, uint32_t(t130549->n)); keep(t130549); t130549r; }); }), ({ const Value t130550 = global(NM(14), SITE(88910)); ({ Arr* t130551 = array(1); spread(t130551, x_60538); const Value t130551r = invoke(t130550, NM(303), SITE(88911), t130551->a, uint32_t(t130551->n)); keep(t130551); t130551r; }); }), ({ const Value t130552 = global(NM(14), SITE(88912)); ({ Arr* t130553 = array(1); spread(t130553, y_60539); const Value t130553r = invoke(t130552, NM(303), SITE(88913), t130553->a, uint32_t(t130553->n)); keep(t130553); t130553r; }); })});
}
// function 46719
Value w9498(const Call& c) { (void)c;     Value t_60578 = c[0]; 
return ({ const Value t130668 = regex(TX(1643), ""); ({ const Value t130669[] = {t_60578}; invoke(t130668, NM(225), SITE(88976), t130669, uint32_t(1)); }); });
}
// function 48304
Value w9633(const Call& c) { (void)c;   const Value k_60743 = c.fn->held_()[0];  Value v_60759 = c[0]; Value i_60760 = c[1]; 
return Value((num(v_60759) / num(element(get(k_60743, NM(306), SITE(89186)), i_60760))));
}
// function 48532
Value w9677(const Call& c) { (void)c;   const Value b_61009 = c.fn->held_()[0]; const Value u_61010 = c.fn->held_()[1]; const Value c2_61001 = c.fn->held_()[2]; Box* i_61007 = reinterpret_cast<Box*>(c.fn->held_()[3].b); const double n3_61003 = num(c.fn->held_()[4]);  Value v_61013 = c[0]; Value k_61014 = c[1]; 
return ({ Value t131488 = add(v_61013, Value(((num(element(b_61009, k_61014)) - num(v_61013)) * num(u_61010)))); add(t131488, Value((0.02 * ({ double t131487 = ({ Value t131486 = add(v_61013, element(b_61009, k_61014)); (num(t131486) - num(element(element(c2_61001, Jmod((num(add(i_61007->v, Value(n3_61003))) - 1.0), n3_61003)), k_61014))); }); (t131487 - num(element(element(c2_61001, Jmod(num(add(i_61007->v, Value(2.0))), n3_61003)), k_61014))); })))); });
}
// function 48591
Value w9690(const Call& c) { Globals& G = *now_; (void)c;     Value v_61090 = c[0]; Value i_61091 = c[1]; 
return ({ const Value t131640[] = {Value((num(element(listed({Value(164.0), Value(162.0), Value(158.0)}), i_61091)) / num(v_61090))), Value(0.8), Value(1.5)}; call(G.clamp4_224, undefined, t131640, uint32_t(3)); });
}
// gaps 48598
Value w9692(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value j_61094 = c[0]; Value k_61095 = c[1]; 
return ({ const Value t131644 = self; ({ const Value t131645[] = {get(self, NM(663), SITE(89386)), add(Value((num(j_61094) * 16.0)), k_61095), Value(function(w9693, "", 0, {j_61094, k_61095, self}, 2)), Value(700.0)}; invoke(t131644, NM(668), SITE(89387), t131645, uint32_t(4)); }); });
}
// cells 48655
Value w9704(const Call& c) { Globals& G = *now_; (void)c;     Value P15_61135 = c[0]; Value seed2_61136 = c[1]; 
Value g_61137 = ({ const Value t131697[] = {Value(((num(P15_61135) * num(P15_61135)) * 2.0))}; construct(global(NM(528), SITE(89408)), t131697, uint32_t(1)); });
{ double i_61138 = 0.0;
for (; ({ double t131699 = i_61138; (t131699 < ((num(P15_61135) * num(P15_61135)) * 2.0)); }); (i_61138 = (i_61138 + 1.0))) {
(void)({ double t131702 = i_61138; ({ const Value t131701 = ({ const Value t131700[] = {seed2_61136, P15_61135, Value(i_61138)}; call(G.hash_228, undefined, t131700, uint32_t(3)); }); put(g_61137, Value(t131702), t131701); t131701; }); });
} }
return Value(function(w9705, "", 2, {P15_61135, g_61137}, 2));
}
// arc 49023
Value w9725(const Call& c) { Globals& G = *now_; (void)c;     Value W9_61315 = c[0]; Value seed2_61316 = c[1]; Value ph_61317 = c[2]; 
Value r_61318 = ({ const Value t131961[] = {seed2_61316, Value(19.0)}; call(G.dice3_1566, undefined, t131961, uint32_t(2)); }); Value s2_61319 = ({ const Value t131962[] = {seed2_61316, Value(6.0)}; call(G.hash_228, undefined, t131962, uint32_t(2)); }); double mid5_61320 = (num(W9_61315) * num(({ const Value t131963[] = {Value(0.35), Value(0.65)}; call(r_61318, undefined, t131963, uint32_t(2)); }))); Value bow4_61321 = ({ const Value t131964[] = {Value(0.24), Value(0.36)}; call(r_61318, undefined, t131964, uint32_t(2)); }); Value tilt2_61322 = ({ const Value t131965[] = {Value((-0.1)), Value(0.1)}; call(r_61318, undefined, t131965, uint32_t(2)); }); Value steps3_61323 = ({ const Value t131966[] = {Value(2.2), Value(3.4)}; call(r_61318, undefined, t131966, uint32_t(2)); });
return Value(function(w9726, "", 2, {Value(mid5_61320), W9_61315, s2_61319, ph_61317, bow4_61321, tilt2_61322, steps3_61323}, 2));
}
// cs 49250
Value w9756(const Call& c) { Globals& G = *now_; (void)c;     Value s2_61661 = c[0]; Value ph_61662 = c[1]; Value r_61663 = c[2]; 
Value a2_61664 = ({ const Value t132375[] = {Value((-0.7)), Value(0.7)}; call(r_61663, undefined, t132375, uint32_t(2)); }); double ca_61665 = std::cos(num(a2_61664)); double sa_61666 = std::sin(num(a2_61664)); Value s0_61667 = ({ const Value t132376[] = {s2_61661, Value(7.0)}; call(G.hash_228, undefined, t132376, uint32_t(2)); }); Value s1_61668 = ({ const Value t132377[] = {s2_61661, Value(8.0)}; call(G.hash_228, undefined, t132377, uint32_t(2)); });
return Value(function(w9757, "", 3, {s0_61667, Value(ca_61665), Value(sa_61666), s1_61668, ph_61662}, 2));
}
// when 51166
Value w9845(const Call& c) { Globals& G = *now_; (void)c;     Value q2_62148 = c[0]; 
return ({ const Value t133946[] = {get(q2_62148, NM(146), SITE(90889)), Value(0.45), Value(0.9)}; call(G.ease_227, undefined, t133946, uint32_t(3)); });
}
// pieces 51881
Value w9906(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_62419 = c[0]; Value A3_62420 = c[1]; 
Value out10_62421 = Value(array()); const Value t135020 = K_62419; needObject(t135020); Value here3_62422 = get(t135020, NM(145), SITE(91691)); Value world_62423 = get(t135020, NM(144), SITE(91692)); Value time_62424 = get(t135020, NM(148), SITE(91693));
if (truthy(get(here3_62422, NM(471), SITE(91694)))) {
return out10_62421;
}
for (Walk t135021(get(self, NM(198), SITE(91695))); t135021.next();) { Value e_62425 = t135021.now();
if (less(get(e_62425, NM(133), SITE(91696)), Value(45.0), 0)) {
(void)({ const Value t135022 = out10_62421; ({ const Value t135023[] = {listed({get(e_62425, NM(133), SITE(91697)), Value(function(w9907, "", 0, {K_62419, e_62425, self}, 2))})}; invoke(t135022, NM(2), SITE(91698), t135023, uint32_t(1)); }); });
}
}
for (Walk t135024(get(A3_62420, NM(1007), SITE(91699))); t135024.next();) { Value o_62426 = t135024.now();
if (!truthy(get(o_62426, NM(879), SITE(91700)))) {
{
Value z_62427 = ({ const Value t135025 = A3_62420; ({ const Value t135026[] = {o_62426}; invoke(t135025, NM(1426), SITE(91701), t135026, uint32_t(1)); }); });
(void)({ const Value t135027 = out10_62421; ({ const Value t135028[] = {listed({Value((num(z_62427) - 0.015)), Value(function(w9908, "", 0, {K_62419, o_62426, z_62427, self}, 2))})}; invoke(t135027, NM(2), SITE(91702), t135028, uint32_t(1)); }); });
}
}
}
(void)({ const Value t135029 = self; ({ const Value t135030[] = {K_62419, out10_62421}; invoke(t135029, NM(2977), SITE(91703), t135030, uint32_t(2)); }); });
(void)({ const Value t135031 = self; ({ const Value t135032[] = {K_62419, out10_62421}; invoke(t135031, NM(2978), SITE(91704), t135032, uint32_t(2)); }); });
return out10_62421;
}
// lay3 52455
Value f9959(Value z0_62809, Value z1_62810, Value k_62811, Value c2_62768, Value K_62766, Value dX_62806, Value n3_62805, Value PX_62775, Value PY_62776, Value world_62777) { Globals& G = *now_; 
bool on13_62812 = false;
(void)({ const Value t135894 = c2_62768; invoke(t135894, NM(174), SITE(92482), nullptr, uint32_t(0)); });
{ double X_62813 = (std::floor((num(get(K_62766, NM(142), SITE(92483))) / 10.0)) * 10.0);
for (; ({ double t135896 = X_62813; less(Value(t135896), get(K_62766, NM(143), SITE(92484)), 0); }); (void)(X_62813 = (X_62813 + 10.0))) {
{
Value q3_62814 = ({ const Value t135897[] = {Value((X_62813 + 5.0))}; call(k_62811, undefined, t135897, uint32_t(1)); });
if (less(q3_62814, Value(0.3), 0)) {
continue;
}
(void)(on13_62812 = true);
Value i0_62815 = ({ const Value t135898[] = {Value(Jround((({ double t135899 = X_62813; (t135899 - num(get(K_62766, NM(142), SITE(92485)))); }) / num(dX_62806)))), Value(0.0), n3_62805}; call(G.clamp4_224, undefined, t135898, uint32_t(3)); }); Value i1_62816 = ({ const Value t135900[] = {Value(Jround((({ double t135901 = (X_62813 + 10.0); (t135901 - num(get(K_62766, NM(142), SITE(92486)))); }) / num(dX_62806)))), Value(0.0), n3_62805}; call(G.clamp4_224, undefined, t135900, uint32_t(3)); }); Value a2_62817 = ({ Value t135902 = get(K_62766, NM(142), SITE(92487)); add(t135902, Value((num(i0_62815) * num(dX_62806)))); }); Value b_62818 = ({ Value t135903 = get(K_62766, NM(142), SITE(92488)); add(t135903, Value((num(i1_62816) * num(dX_62806)))); });
(void)({ const Value t135904 = c2_62768; ({ const Value t135905[] = {({ const Value t135906[] = {a2_62817, ({ const Value t135907[] = {i0_62815}; call(z0_62809, undefined, t135907, uint32_t(1)); })}; call(PX_62775, undefined, t135906, uint32_t(2)); }), ({ const Value t135908[] = {({ const Value t135909 = world_62777; ({ const Value t135910[] = {a2_62817}; invoke(t135909, NM(40), SITE(92489), t135910, uint32_t(1)); }); }), ({ const Value t135911[] = {i0_62815}; call(z0_62809, undefined, t135911, uint32_t(1)); })}; call(PY_62776, undefined, t135908, uint32_t(2)); })}; invoke(t135904, NM(181), SITE(92490), t135905, uint32_t(2)); }); });
(void)({ const Value t135912 = c2_62768; ({ const Value t135913[] = {({ const Value t135914[] = {b_62818, ({ const Value t135915[] = {i1_62816}; call(z0_62809, undefined, t135915, uint32_t(1)); })}; call(PX_62775, undefined, t135914, uint32_t(2)); }), ({ const Value t135916[] = {({ const Value t135917 = world_62777; ({ const Value t135918[] = {b_62818}; invoke(t135917, NM(40), SITE(92491), t135918, uint32_t(1)); }); }), ({ const Value t135919[] = {i1_62816}; call(z0_62809, undefined, t135919, uint32_t(1)); })}; call(PY_62776, undefined, t135916, uint32_t(2)); })}; invoke(t135912, NM(180), SITE(92492), t135913, uint32_t(2)); }); });
(void)({ const Value t135920 = c2_62768; ({ const Value t135921[] = {({ const Value t135922[] = {b_62818, ({ const Value t135923[] = {i1_62816}; call(z1_62810, undefined, t135923, uint32_t(1)); })}; call(PX_62775, undefined, t135922, uint32_t(2)); }), ({ const Value t135924[] = {({ const Value t135925 = world_62777; ({ const Value t135926[] = {b_62818}; invoke(t135925, NM(40), SITE(92493), t135926, uint32_t(1)); }); }), ({ const Value t135927[] = {i1_62816}; call(z1_62810, undefined, t135927, uint32_t(1)); })}; call(PY_62776, undefined, t135924, uint32_t(2)); })}; invoke(t135920, NM(180), SITE(92494), t135921, uint32_t(2)); }); });
(void)({ const Value t135928 = c2_62768; ({ const Value t135929[] = {({ const Value t135930[] = {a2_62817, ({ const Value t135931[] = {i0_62815}; call(z1_62810, undefined, t135931, uint32_t(1)); })}; call(PX_62775, undefined, t135930, uint32_t(2)); }), ({ const Value t135932[] = {({ const Value t135933 = world_62777; ({ const Value t135934[] = {a2_62817}; invoke(t135933, NM(40), SITE(92495), t135934, uint32_t(1)); }); }), ({ const Value t135935[] = {i0_62815}; call(z1_62810, undefined, t135935, uint32_t(1)); })}; call(PY_62776, undefined, t135932, uint32_t(2)); })}; invoke(t135928, NM(180), SITE(92496), t135929, uint32_t(2)); }); });
}
} }
if (on13_62812) {
(void)({ const Value t135936 = c2_62768; invoke(t135936, NM(176), SITE(92497), nullptr, uint32_t(0)); });
}
return undefined;
}
// function 53747
Value w10074(const Call& c) { (void)c;   const Value p_63765 = c.fn->held_()[0];  const Value t137741 = listOf(c[0]); Value a2_63767 = element(t137741, 0.0); Value w_63768 = element(t137741, 1.0); Value h4_63769 = element(t137741, 2.0); Value c2_63770 = element(t137741, 3.0); Value t_63771 = element(t137741, 4.0); 
(void)({ const Value t137742 = p_63765; ({ const Value t137743[] = {a2_63767, Value(0.0), w_63768, h4_63769, ({ const Value t137744 = p_63765; ({ const Value t137745[] = {a2_63767, Value(0.0), add(a2_63767, w_63768), Value(0.0), listed({Value(0.0), TX(5205)}), listed({Value(0.3), c2_63770}), listed({Value(1.0), TX(4550)})}; invoke(t137744, NM(251), SITE(93808), t137745, uint32_t(7)); }); }), Value(1.0), Value(0.01)}; invoke(t137742, NM(152), SITE(93809), t137743, uint32_t(7)); }); });
if (truthy(t_63771)) {
{
(void)({ const Value t137746 = p_63765; ({ const Value t137747[] = {add(a2_63767, Value(0.008)), Value((num(h4_63769) * 0.3)), Value((num(w_63768) - 0.016)), Value((num(h4_63769) * 0.36)), TX(3899), Value(0.0)}; invoke(t137746, NM(152), SITE(93810), t137747, uint32_t(6)); }); });
(void)({ const Value t137748 = p_63765; ({ const Value t137749[] = {t_63771, add(a2_63767, Value((num(w_63768) / 2.0))), Value((num(h4_63769) * 0.38)), Value((num(h4_63769) * 0.22)), TX(4043)}; invoke(t137748, NM(147), SITE(93811), t137749, uint32_t(5)); }); });
}
}
return undefined;
}
// function 53803
Value w10081(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_63788 = c.fn->held_()[0]; const Value f3_63789 = c.fn->held_()[1]; const Value d_63790 = c.fn->held_()[2]; const Value w_63791 = c.fn->held_()[3];  Value p2_63801 = c[0]; 
return ({ const Value t137842[] = {p2_63801, s2_63788, f3_63789, d_63790, w_63791}; call(G.head2_1733, undefined, t137842, uint32_t(5)); });
}
// head2 53813
Value w10084(const Call& c) { Globals& G = *now_; (void)c;     Value p_63804 = c[0]; Value s2_63805 = c[1]; Value f3_63806 = c[2]; Value d_63807 = c[3]; Value w_63808 = c[4]; 
(void)({ const Value t137845 = p_63804; ({ const Value t137846[] = {TX(7195), f3_63806}; invoke(t137845, NM(232), SITE(93866), t137846, uint32_t(2)); }); });
(void)({ const Value t137847 = p_63804; ({ const Value t137848[] = {TX(7196), w_63808, Value(0.0)}; invoke(t137847, NM(232), SITE(93867), t137848, uint32_t(3)); }); });
(void)({ const Value t137849 = p_63804; ({ const Value t137850[] = {Value(0.205), Value(0.008), Value(0.018), Value(0.014), G.BLACK5_1688, Value(0.0)}; invoke(t137849, NM(231), SITE(93868), t137850, uint32_t(6)); }); });
(void)({ const Value t137851 = p_63804; ({ const Value t137852[] = {(truthy(({ const bool t137853 = equal(get(s2_63805, NM(1759), SITE(93869)), TX(66)); t137853 ? Value(t137853) : get(s2_63805, NM(824), SITE(93870)); })) ? TX(7197) : TX(7198)), d_63807}; invoke(t137851, NM(232), SITE(93871), t137852, uint32_t(2)); }); });
if (truthy(({ const Value t137854 = get(s2_63805, NM(832), SITE(93872)); truthy(t137854) ? t137854 : get(s2_63805, NM(1759), SITE(93873)); }))) {
(void)({ const Value t137855 = p_63804; ({ const Value t137856[] = {Value(0.075), Value(0.052), Value(0.013), G.BLACK5_1688, Value(0.0)}; invoke(t137855, NM(137), SITE(93874), t137856, uint32_t(5)); }); });
} else {
(void)({ const Value t137857 = p_63804; ({ const Value t137858[] = {listed({listed({Value(0.055), Value(0.05)}), listed({Value(0.095), Value(0.048)})}), G.BLACK5_1688, Value(0.009)}; invoke(t137857, NM(198), SITE(93875), t137858, uint32_t(3)); }); });
}
if (truthy(get(s2_63805, NM(2997), SITE(93876)))) {
(void)({ const Value t137859 = p_63804; ({ const Value t137860[] = {TX(7199), TX(7200), Value(0.0)}; invoke(t137859, NM(232), SITE(93877), t137860, uint32_t(3)); }); });
}
if (truthy(get(s2_63805, NM(2033), SITE(93878)))) {
(void)({ const Value t137861 = p_63804; ({ const Value t137862[] = {Value(0.17), Value((-0.045)), Value(function(w10085, "", 1, {}, 2)), Value(1.3)}; invoke(t137861, NM(447), SITE(93879), t137862, uint32_t(4)); }); });
}
if (truthy(get(s2_63805, NM(2336), SITE(93880)))) {
(void)({ const Value t137863 = p_63804; ({ const Value t137864[] = {listed({listed({Value(0.05), Value(0.085)}), listed({Value(0.1), Value(0.075)})}), d_63807, Value(0.012)}; invoke(t137863, NM(198), SITE(93881), t137864, uint32_t(3)); }); });
}
return undefined;
}
// pan 53862
Value w10094(const Call& c) { (void)c;     Value p_63831 = c[0]; Value t137932 = c[1]; if (t137932.undef()) t137932 = Value(object()); Value s2_63832 = t137932; 
(void)({ const Value t137933 = p_63831; ({ const Value t137934[] = {Value(0.23), Value(0.28), Value(0.4)}; invoke(t137933, NM(330), SITE(93919), t137934, uint32_t(3)); }); });
(void)({ const Value t137935 = p_63831; ({ const Value t137936[] = {listed({listed({Value(0.03), Value(0.0)}), listed({Value(0.43), Value(0.0)}), listed({Value(0.46), Value(0.1)}), listed({Value(0.0), Value(0.1)})}), TX(1680)}; invoke(t137935, NM(236), SITE(93920), t137936, uint32_t(2)); }); });
if (truthy(get(s2_63832, NM(2249), SITE(93921)))) {
(void)({ const Value t137937 = p_63831; ({ const Value t137938[] = {Value(0.23), Value(0.1), Value(0.2), Value(0.012), TX(7218), Value(0.0)}; invoke(t137937, NM(231), SITE(93922), t137938, uint32_t(6)); }); });
}
return undefined;
}
// blown 54103
Value w10128(const Call& c) { (void)c;     Value p_63907 = c[0]; Value G17_63908 = c[1]; Value t138088 = c[2]; if (t138088.undef()) t138088 = Value(0.0); Value pitch_63909 = t138088; Value t138089 = c[3]; if (t138089.undef()) t138089 = Value(0.0); Value j_63910 = t138089; Value t138090 = c[4]; if (t138090.undef()) t138090 = Value(object()); Value o_63911 = t138090; 
return ({ const Value t138091 = p_63907; ({ const Value t138092[] = {Value(0.0), get(G17_63908, NM(152), SITE(93997)), Value(function(w10129, "", 1, {G17_63908, j_63910, o_63911}, 2)), pitch_63909}; invoke(t138091, NM(447), SITE(93998), t138092, uint32_t(4)); }); });
}
// romanchurch 61903
Value w10340(const Call& c) { Globals& G = *now_; (void)c;     Value K_65086 = c[0]; Value i_65087 = c[1]; Value T5_65088 = c[2]; 
Value P15_65089 = ({ const Value t140453[] = {K_65086, T5_65088, made(SHAPE(1313), {Value(1.0), Value((less(({ const Value t140454 = T5_65088; ({ const Value t140455[] = {Value(1.0)}; invoke(t140454, NM(152), SITE(95432), t140455, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})}; call(G.kit2_1961, undefined, t140453, uint32_t(3)); }); Value q2_65090 = listed({Value(178.0), Value(168.0), Value(150.0)});
(void)({ const Value t140456 = P15_65089; ({ const Value t140457[] = {Value(6.0), Value((-0.4)), Value(20.0), Value(8.6), Value(4.6), q2_65090, G.TERRA_1952, Value(0.0)}; invoke(t140456, NM(90), SITE(95433), t140457, uint32_t(8)); }); });
(void)({ const Value t140458 = P15_65089; ({ const Value t140459[] = {Value(9.0), Value(4.0), Value(4.0), Value(1.0), Value(4.6), Value(0.0), Value(0.8), Value(2.4), get(i_65087, NM(131), SITE(95434)), made(SHAPE(450), {Value(1.0), Value(0.5)})}; invoke(t140458, NM(269), SITE(95435), t140459, uint32_t(10)); }); });
(void)({ const Value t140460 = P15_65089; ({ const Value t140461[] = {listed({({ const Value t140462 = global(NM(169), SITE(95436)); ({ const Value t140463[] = {made(SHAPE(12), {Value(21.0)}), Value(function(w10341, "", 2, {}, 2))}; invoke(t140462, NM(125), SITE(95437), t140463, uint32_t(2)); }); })}), listed({Value(206.0), Value(196.0), Value(176.0)}), Value(0.9)}; invoke(t140460, NM(261), SITE(95438), t140461, uint32_t(3)); }); });
(void)({ const Value t140464 = P15_65089; ({ const Value t140465[] = {listed({listed({Value(26.0), Value((-0.4))}), listed({Value(26.0), Value(6.0)}), listed({Value(28.0), Value(7.6)}), listed({Value(30.0), Value(6.0)}), listed({Value(30.0), Value((-0.4))})}), q2_65090}; invoke(t140464, NM(260), SITE(95439), t140465, uint32_t(2)); }); });
(void)({ const Value t140466[] = {P15_65089, Value(0.0), Value((-0.4)), Value((26.0 + (4.0 * num(({ const Value t140467 = T5_65088; ({ const Value t140468[] = {Value(2.0)}; invoke(t140467, NM(152), SITE(95440), t140468, uint32_t(1)); }); }))))), Value(5.4), get(i_65087, NM(131), SITE(95441)), Value((less(({ const Value t140469 = T5_65088; ({ const Value t140470[] = {Value(3.0)}; invoke(t140469, NM(152), SITE(95442), t140470, uint32_t(1)); }); }), Value(0.6), 0) ? 0.0 : 2.0)), q2_65090}; call(G.bell3_1963, undefined, t140466, uint32_t(8)); });
(void)({ const Value t140471 = P15_65089; ({ const Value t140472[] = {listed({listed({Value(7.0), Value((-0.4))}), listed({Value(7.0), Value(1.7)}), listed({Value(7.8), Value(2.5)}), listed({Value(8.6), Value(1.7)}), listed({Value(8.6), Value((-0.4))})}), listed({Value(92.0), Value(66.0), Value(50.0)})}; invoke(t140471, NM(260), SITE(95443), t140472, uint32_t(2)); }); });
(void)({ const Value t140473 = P15_65089; ({ const Value t140474[] = {listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(26.0)}), listed({Value(5.4), Value(26.0)}), listed({Value(5.4), Value(0.0)})}), Value(0.4), Value(0.2)}; invoke(t140473, NM(267), SITE(95444), t140474, uint32_t(3)); }); });
for (Walk t140475(listed({Value((-7.0)), Value((-11.0)), Value(35.0)})); t140475.next();) { Value a2_65093 = t140475.now();
if (less(get(get(K_65086, NM(145), SITE(95445)), NM(40), SITE(95446)), Value(900.0), 0)) {
(void)({ const Value t140476[] = {P15_65089, a2_65093, Value((-0.4)), Value((13.0 + (4.0 * num(({ const Value t140477[] = {get(i_65087, NM(131), SITE(95447)), a2_65093}; call(G.hash_228, undefined, t140477, uint32_t(2)); }))))), Value(double(i32(num(a2_65093)) & i32(3.0)))}; call(G.cypress_1959, undefined, t140476, uint32_t(5)); });
} else {
(void)({ const Value t140478 = P15_65089; ({ const Value t140479[] = {a2_65093, Value(0.0), Value((11.0 + (5.0 * num(({ const Value t140480[] = {get(i_65087, NM(131), SITE(95448)), a2_65093}; call(G.hash_228, undefined, t140480, uint32_t(2)); }))))), TX(109), Value(double(i32(num(a2_65093)) & i32(3.0)))}; invoke(t140478, NM(276), SITE(95449), t140479, uint32_t(5)); }); });
}
}
return undefined;
}
// function 63063
Value w10470(const Call& c) { (void)c;     Value R4_65855 = c[0]; 
return Value((truthy(get(R4_65855, NM(2931), SITE(96763))) ? 1.0 : 0.0));
}
// gelato 63666
Value w10534(const Call& c) { Globals& G = *now_; (void)c;     Value K_66068 = c[0]; Value q2_66069 = c[1]; Value T5_66070 = c[2]; 
if ((!truthy(({ const Value t142862[] = {K_66068}; call(G.warm6_2044, undefined, t142862, uint32_t(1)); })) || less(get(get(K_66068, NM(145), SITE(96976)), NM(128), SITE(96977)), Value(0.3), 1))) {
return undefined;
}
Value P15_66071 = f128(K_66068, T5_66070, undefined);
(void)({ const Value t142863[] = {P15_66071, Value((-1.2)), Value(2.4), listed({Value(214.0), Value(120.0), Value(130.0)}), listed({Value(240.0), Value(236.0), Value(226.0)}), listed({Value(226.0), Value(222.0), Value(212.0)})}; call(G.stall2_2049, undefined, t142863, uint32_t(6)); });
for (Walk t142864(listed({Value((-0.8)), Value(0.8)})); t142864.next();) { Value a2_66072 = t142864.now();
(void)({ const Value t142865 = P15_66071; ({ const Value t142866[] = {a2_66072, Value(0.3), Value(0.3), listed({Value(70.0), Value(64.0), Value(60.0)})}; invoke(t142865, NM(246), SITE(96978), t142866, uint32_t(4)); }); });
}
(void)({ const Value t142867[] = {P15_66071, TX(7444), Value(0.0), Value(2.92), Value(0.55), listed({Value(160.0), Value(66.0), Value(78.0)})}; call(G.board3_2052, undefined, t142867, uint32_t(6)); });
if (truthy(({ const Value t142868[] = {K_66068}; call(G.out4_2043, undefined, t142868, uint32_t(1)); }))) {
{
(void)({ const Value t142869[] = {K_66068, q2_66069, Value((-2.0)), made(SHAPE(1642), {Value(1.0), TX(2139)})}; call(G.one3_2046, undefined, t142869, uint32_t(4)); });
{ double e_66073 = 0.0;
for (; (e_66073 < 4.0); (e_66073 = (e_66073 + 1.0))) {
(void)({ const Value t142871 = K_66068; ({ const Value t142872[] = {({ Value t142873 = add(get(q2_66069, NM(77), SITE(96979)), Value(2.2)); add(t142873, Value((e_66073 * 0.95))); }), get(q2_66069, NM(133), SITE(96980)), (truthy(double(i32(e_66073) & i32(1.0))) ? ({ const Value t142874[] = {K_66068, ({ Value t142875 = get(q2_66069, NM(135), SITE(96981)); add(t142875, Value(e_66073)); }), made(SHAPE(209), {Value((-1.0))})}; call(G.kids_431, undefined, t142874, uint32_t(3)); }) : ({ Obj* t142876 = object(3); copyInto(t142876, ({ const Value t142877 = K_66068; ({ const Value t142878[] = {({ Value t142879 = get(q2_66069, NM(135), SITE(96982)); add(t142879, Value(e_66073)); })}; invoke(t142877, NM(368), SITE(96983), t142878, uint32_t(1)); }); })); t142876->put(NM(139), Value((-1.0))); t142876->put(NM(57), ((e_66073 == 0.0) ? TX(664) : ({ 0.0; undefined; }))); Value{t142876}; }))}; invoke(t142871, NM(151), SITE(96984), t142872, uint32_t(3)); }); });
} }
}
}
return undefined;
}
// roped 63915
Value w10558(const Call& c) { Globals& G = *now_; (void)c;     Value K_66207 = c[0]; Value q2_66208 = c[1]; Value T5_66209 = c[2]; 
if (!truthy(({ const Value t143192[] = {K_66207}; call(G.out4_2043, undefined, t143192, uint32_t(1)); }))) {
return undefined;
}
Value g_66210 = ({ const Value t143193[] = {K_66207, Value(60.0), Value(0.8), Value((num(({ const Value t143194 = T5_66209; ({ const Value t143195[] = {Value(1.0)}; invoke(t143194, NM(152), SITE(97160), t143195, uint32_t(1)); }); })) * 2.0))}; call(G.toFro_429, undefined, t143193, uint32_t(4)); }); Value P15_66211 = f128(K_66207, T5_66209, undefined); Value l_66212 = Value(array());
{ double e_66214 = 0.0;
for (; (e_66214 < 5.0); (e_66214 = (e_66214 + 1.0))) {
{
double X_66215 = ({ Value t143199 = ({ Value t143197 = get(q2_66208, NM(77), SITE(97161)); add(t143197, get(g_66210, NM(7), SITE(97162))); }); (num(t143199) - (({ Value t143198 = get(g_66210, NM(139), SITE(97163)); (num(t143198) * e_66214); }) * 2.6)); }); const Value t143202 = listOf(({ const Value t143200 = T5_66209; ({ const Value t143201[] = {Value(X_66215)}; invoke(t143200, NM(53), SITE(97164), t143201, uint32_t(1)); }); })); Value x_66216 = element(t143202, 0.0); Value y_66217 = element(t143202, 1.0);
(void)({ const Value t143203 = K_66207; ({ const Value t143204[] = {Value(X_66215), get(q2_66208, NM(133), SITE(97165)), ({ Obj* t143205 = object(6); copyInto(t143205, ({ const Value t143206 = K_66207; ({ const Value t143207[] = {({ Value t143208 = get(q2_66208, NM(135), SITE(97166)); add(t143208, Value(e_66214)); })}; invoke(t143206, NM(368), SITE(97167), t143207, uint32_t(1)); }); })); t143205->put(NM(136), Value(({ double t143209 = (num(get(g_66210, NM(105), SITE(97168))) * 4.4); (t143209 + e_66214); }))); t143205->put(NM(139), get(g_66210, NM(139), SITE(97169))); t143205->put(NM(57), TX(76)); t143205->put(NM(98), Value(1.0)); t143205->put(NM(99), ({ Value t143210 = listed({TX(7467), TX(7468), TX(7469)}); element(t143210, Jmod(e_66214, 3.0)); })); Value{t143205}; })}; invoke(t143203, NM(151), SITE(97170), t143204, uint32_t(3)); }); });
(void)({ const Value t143211 = l_66212; ({ const Value t143212[] = {listed({x_66216, Value((num(y_66217) - (0.95 * num(get(T5_66209, NM(250), SITE(97171))))))})}; invoke(t143211, NM(2), SITE(97172), t143212, uint32_t(1)); }); });
}
} }
const Value t143213 = K_66207; needObject(t143213); Value c2_66213 = get(t143213, NM(154), SITE(97173));
(void)({ const Value t143214 = c2_66213; invoke(t143214, NM(174), SITE(97174), nullptr, uint32_t(0)); });
(void)({ const Value t143215 = l_66212; ({ const Value t143216[] = {Value(function(w10559, "", 2, {l_66212, c2_66213, T5_66209}, 2))}; invoke(t143215, NM(21), SITE(97175), t143216, uint32_t(1)); }); });
(void)({ const Value t143219 = ({ const Value t143217 = T5_66209; ({ const Value t143218[] = {listed({Value(214.0), Value(100.0), Value(60.0)})}; invoke(t143217, NM(176), SITE(97176), t143218, uint32_t(1)); }); }); set(c2_66213, NM(173), t143219, SITE(97177)); t143219; });
(void)({ const double t143220 = 1.0; set(c2_66213, NM(177), Value(t143220), SITE(97178)); t143220; });
(void)({ const Value t143221 = c2_66213; invoke(t143221, NM(178), SITE(97179), nullptr, uint32_t(0)); });
(void)({ P15_66211; undefined; });
return undefined;
}
// mat5 66296
Value f10770(Value q2_67317, Value K_67305, Value T5_67308) { 
return ({ const Value t146352 = K_67305; ({ const Value t146353[] = {({ const Value t146354 = T5_67308; ({ const Value t146355[] = {q2_67317}; invoke(t146354, NM(663), SITE(99157), t146355, uint32_t(1)); }); })}; invoke(t146352, NM(248), SITE(99158), t146353, uint32_t(1)); }); });
}
// greatsOf 67001
Value w10832(const Call& c) { Globals& G = *now_; (void)c;     Value world_67583 = c[0]; Value t_67584 = c[1]; 
return (truthy(get(t_67584, NM(119), SITE(99308))) ? Value(array()) : ({ const Value t146701[] = {made(SHAPE(1679), {world_67583}), t_67584}; call(G.greats_2172, undefined, t146701, uint32_t(2)); }));
}
// species 67638
Value w10869(const Call& c) { (void)c;     Value r_67659 = c[0]; 
return (less(r_67659, Value(0.7), 0) ? listed({TX(1879), Value(0.3), Value(0.8)}) : listed({TX(114), Value(0.5), Value(1.6)}));
}
// sheepwagon 69051
Value w10984(const Call& c) { Globals& G = *now_; (void)c;     Value K_68322 = c[0]; Value i_68323 = c[1]; Value T5_68324 = c[2]; 
Value P15_68325 = ({ const Value t148483[] = {K_68322, T5_68324}; call(G.kit3_2231, undefined, t148483, uint32_t(2)); });
(void)({ const Value t148484 = P15_68325; ({ const Value t148485[] = {Value((-2.3)), Value(0.9), Value(4.6), Value(0.9), listed({Value(96.0), Value(128.0), Value(104.0)})}; invoke(t148484, NM(107), SITE(100382), t148485, uint32_t(5)); }); });
(void)({ const Value t148486 = P15_68325; ({ const Value t148487[] = {listed({listed({Value((-2.5)), Value(1.8)}), listed({Value((-2.5)), Value(2.6)}), listed({Value((-1.6)), Value(3.4)}), listed({Value(0.0), Value(3.7)}), listed({Value(1.6), Value(3.4)}), listed({Value(2.5), Value(2.6)}), listed({Value(2.5), Value(1.8)})}), listed({Value(228.0), Value(220.0), Value(198.0)})}; invoke(t148486, NM(260), SITE(100383), t148487, uint32_t(2)); }); });
(void)({ const Value t148488 = P15_68325; ({ const Value t148489[] = {listed({listed({listed({Value((-1.0)), Value(1.8)}), listed({Value((-1.0)), Value(3.6)})}), listed({listed({Value(1.0), Value(1.8)}), listed({Value(1.0), Value(3.6)})})}), listed({Value(200.0), Value(190.0), Value(166.0)}), Value(1.0)}; invoke(t148488, NM(261), SITE(100384), t148489, uint32_t(3)); }); });
(void)({ const Value t148490 = P15_68325; ({ const Value t148491[] = {Value((-0.5)), Value(2.2), Value(1.0), Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(0.8), get(i_68323, NM(131), SITE(100385)), made(SHAPE(453), {Value(1.0)})}; invoke(t148490, NM(269), SITE(100386), t148491, uint32_t(10)); }); });
for (Walk t148492(listed({Value((-1.6)), Value(1.6)})); t148492.next();) { Value a2_68326 = t148492.now();
{
(void)({ const Value t148493 = P15_68325; ({ const Value t148494[] = {a2_68326, Value(0.6), Value(0.6), null}; invoke(t148493, NM(246), SITE(100387), t148494, uint32_t(4)); }); });
(void)({ const Value t148495 = P15_68325; ({ const Value t148496[] = {({ const Value t148497 = listed({Value(0.0), Value(1.0), Value(2.0)}); ({ const Value t148498[] = {Value(function(w10985, "", 1, {a2_68326}, 2))}; invoke(t148497, NM(16), SITE(100388), t148498, uint32_t(1)); }); }), get(P15_68325, NM(254), SITE(100389)), Value(0.9)}; invoke(t148495, NM(261), SITE(100390), t148496, uint32_t(3)); }); });
}
}
(void)({ const Value t148499 = P15_68325; ({ const Value t148500[] = {Value(1.4), Value(3.3), Value(0.22), Value(1.2), get(P15_68325, NM(254), SITE(100391))}; invoke(t148499, NM(107), SITE(100392), t148500, uint32_t(5)); }); });
if (less(get(get(K_68322, NM(145), SITE(100393)), NM(129), SITE(100394)), Value(14.0), 0)) {
(void)({ const Value t148501 = P15_68325; ({ const Value t148502[] = {Value(1.5), Value(4.5), Value(0.2), Value(0.7), Value(4.0), Value(0.4), Value(7.0)}; invoke(t148501, NM(275), SITE(100395), t148502, uint32_t(7)); }); });
}
(void)({ const Value t148503 = K_68322; ({ const Value t148504[] = {({ Obj* t148505 = object(4); copyInto(t148505, i_68323); t148505->put(NM(77), add(get(i_68323, NM(77), SITE(100396)), Value(22.0))); t148505->put(NM(135), get(i_68323, NM(131), SITE(100397))); t148505->put(NM(152), get(T5_68324, NM(152), SITE(100398))); Value{t148505}; }), TX(1288), made(SHAPE(1296), {Value(14.0), Value(22.0)})}; invoke(t148503, NM(1473), SITE(100399), t148504, uint32_t(3)); }); });
if (truthy(({ const Value t148506[] = {K_68322}; call(G.day6_2232, undefined, t148506, uint32_t(1)); }))) {
{
(void)({ const Value t148507 = K_68322; ({ const Value t148508[] = {Value((num(get(i_68323, NM(77), SITE(100400))) - 5.0)), get(i_68323, NM(133), SITE(100401)), ({ Obj* t148509 = object(4); copyInto(t148509, ({ const Value t148510 = K_68322; ({ const Value t148511[] = {get(i_68323, NM(131), SITE(100402))}; invoke(t148510, NM(368), SITE(100403), t148511, uint32_t(1)); }); })); t148509->put(NM(57), TX(990)); t148509->put(NM(98), Value(2.0)); t148509->put(NM(139), Value(1.0)); Value{t148509}; })}; invoke(t148507, NM(151), SITE(100404), t148508, uint32_t(3)); }); });
(void)({ const Value t148512 = K_68322; ({ const Value t148513[] = {TX(554), Value((num(get(i_68323, NM(77), SITE(100405))) - 3.6)), get(i_68323, NM(133), SITE(100406)), made(SHAPE(1694), {Value(1.0), TX(7858), Value((num(get(K_68322, NM(148), SITE(100407))) * 5.0))})}; invoke(t148512, NM(973), SITE(100408), t148513, uint32_t(4)); }); });
}
}
return undefined;
}
// function 69464
Value w11022(const Call& c) { (void)c;   const Value K_68571 = c.fn->held_()[0]; const Value i_68572 = c.fn->held_()[1];  Value X_68579 = c[0]; 
return ({ const Value t149211 = get(K_68571, NM(78), SITE(100788)); ({ const Value t149212[] = {X_68579, Value((num(get(i_68572, NM(133), SITE(100789))) - 1.0))}; invoke(t149211, NM(53), SITE(100790), t149212, uint32_t(2)); }); });
}
// function 69741
Value w11061(const Call& c) { (void)c;     Value v_68787 = c[0]; 
return Value((num(v_68787) * 0.5));
}
// milepin 69827
Value w11073(const Call& c) { (void)c;     Value K_68851 = c[0]; Value q2_68852 = c[1]; Value T5_68853 = c[2]; 
Value P15_68854 = f128(K_68851, T5_68853, undefined);
(void)({ const Value t149862 = P15_68854; ({ const Value t149863[] = {listed({listed({listed({Value((-0.7)), Value(0.0)}), listed({Value((-0.7)), Value(2.6)})}), listed({listed({Value(0.7), Value(0.0)}), listed({Value(0.7), Value(2.6)})})}), get(P15_68854, NM(254), SITE(101228)), Value(1.2)}; invoke(t149862, NM(261), SITE(101229), t149863, uint32_t(3)); }); });
(void)({ const Value t149864 = P15_68854; ({ const Value t149865[] = {Value((-1.1)), Value(1.2), Value(2.2), Value(1.6), listed({Value(220.0), Value(100.0), Value(50.0)})}; invoke(t149864, NM(107), SITE(101230), t149865, uint32_t(5)); }); });
(void)({ const Value t149866 = P15_68854; ({ const Value t149867[] = {Value(toStr(Value((1.0 + Jmod(std::fabs(num(get(q2_68852, NM(135), SITE(101231)))), 11.0))))), Value(0.0), Value(1.5), Value(1.2), listed({Value(250.0), Value(246.0), Value(236.0)})}; invoke(t149866, NM(37), SITE(101232), t149867, uint32_t(5)); }); });
for (Walk t149868(listed({Value((-4.0)), Value((-3.4)), Value(3.6)})); t149868.next();) { Value a2_68855 = t149868.now();
(void)({ const Value t149869 = P15_68854; ({ const Value t149870[] = {listed({listed({Value((num(a2_68855) - 0.25)), Value(0.0)}), listed({a2_68855, Value(0.8)}), listed({add(a2_68855, Value(0.25)), Value(0.0)})}), listed({Value(226.0), Value(110.0), Value(50.0)})}; invoke(t149869, NM(260), SITE(101233), t149870, uint32_t(2)); }); });
}
return undefined;
}
// hoops 70204
Value w11113(const Call& c) { Globals& G = *now_; (void)c;     Value K_69076 = c[0]; Value q2_69077 = c[1]; Value T5_69078 = c[2]; 
Value P15_69079 = f128(K_69076, T5_69078, undefined); double u_69080 = Jmod((num(get(K_69076, NM(148), SITE(101578))) * 0.5), 1.0); Value a2_69081 = ({ const Value t150386[] = {Value((-1.6)), Value(2.3), ({ const Value t150387[] = {Value(u_69080), Value(0.1), Value(0.5)}; call(G.ease_227, undefined, t150387, uint32_t(3)); })}; call(G.mix3_225, undefined, t150386, uint32_t(3)); }); double b_69082 = ((u_69080 < 0.5) ? (1.6 + ({ double t150390 = (7.4 * num(({ const Value t150388[] = {Value(u_69080), Value(0.1), Value(0.5)}; call(G.ease_227, undefined, t150388, uint32_t(3)); }))); (t150390 * (1.0 - (0.62 * num(({ const Value t150389[] = {Value(u_69080), Value(0.1), Value(0.5)}; call(G.ease_227, undefined, t150389, uint32_t(3)); }))))); })) : ((std::fabs(std::cos(((u_69080 - 0.5) * 9.0))) * 2.7) * (1.4 - u_69080)));
(void)({ const Value t150391 = P15_69079; ({ const Value t150392[] = {listed({listed({listed({Value(3.0), Value(0.0)}), listed({Value(3.0), Value(3.1)})})}), get(P15_69079, NM(254), SITE(101579)), Value(1.6)}; invoke(t150391, NM(261), SITE(101580), t150392, uint32_t(3)); }); });
(void)({ const Value t150393 = P15_69079; ({ const Value t150394[] = {Value(2.8), Value(2.9), Value(0.14), Value(1.05), listed({Value(232.0), Value(230.0), Value(222.0)})}; invoke(t150393, NM(107), SITE(101581), t150394, uint32_t(5)); }); });
(void)({ const Value t150395 = P15_69079; ({ const Value t150396[] = {listed({listed({listed({Value(2.8), Value(3.05)}), listed({Value(2.25), Value(3.05)})}), listed({listed({Value(2.75), Value(3.0)}), listed({Value(2.62), Value(2.6)})}), listed({listed({Value(2.3), Value(3.0)}), listed({Value(2.42), Value(2.6)})})}), listed({Value(214.0), Value(96.0), Value(50.0)}), Value(1.3)}; invoke(t150395, NM(261), SITE(101582), t150396, uint32_t(3)); }); });
(void)({ const Value t150397 = P15_69079; ({ const Value t150398[] = {a2_69081, Value(b_69082), Value(0.13), listed({Value(214.0), Value(116.0), Value(54.0)}), Value(false)}; invoke(t150397, NM(246), SITE(101583), t150398, uint32_t(5)); }); });
(void)({ const Value t150399[] = {K_69076, q2_69077, Value((-2.0)), made(SHAPE(1725), {Value(1.0), ((u_69080 < 0.3) ? TX(1015) : TX(65)), Value(0.9)})}; call(G.one4_2257, undefined, t150399, uint32_t(4)); });
(void)({ const Value t150400[] = {K_69076, q2_69077, Value(0.6), made(SHAPE(1723), {Value((-1.0)), Value(0.86), TX(666)}), Value(1.0)}; call(G.one4_2257, undefined, t150400, uint32_t(5)); });
return undefined;
}
// craft 73082
Value w11431(const Call& c) { Globals& G = *now_; (void)c;     Value K_70662 = c[0]; Value q2_70663 = c[1]; Value T5_70664 = c[2]; 
Value P15_70665 = ({ const Value t153934[] = {K_70662, q2_70663, T5_70664}; call(G.straight2_2350, undefined, t153934, uint32_t(3)); }); Value wood4_70666 = ({ const Value t153935 = T5_70664; ({ const Value t153936[] = {listed({Value(136.0), Value(104.0), Value(78.0)})}; invoke(t153935, NM(176), SITE(103604), t153936, uint32_t(1)); }); });
(void)({ const Value t153937[] = {K_70662, P15_70665, Value(0.0), Value(4.4), Value(2.2), ({ const Value t153938 = T5_70664; ({ const Value t153939[] = {listed({Value(170.0), Value(142.0), Value(96.0)})}; invoke(t153938, NM(176), SITE(103605), t153939, uint32_t(1)); }); })}; call(G.shade4_2360, undefined, t153937, uint32_t(6)); });
(void)({ const Value t153940 = P15_70665; ({ const Value t153941[] = {listed({listed({listed({Value((-2.0)), Value(1.55)}), listed({Value(2.0), Value(1.62)})})}), wood4_70666, Value(1.4)}; invoke(t153940, NM(261), SITE(103606), t153941, uint32_t(3)); }); });
{ double e_70667 = 0.0;
for (; (e_70667 < 6.0); (e_70667 = (e_70667 + 1.0))) {
{
double a2_70668 = ((-1.85) + (e_70667 * 0.66)); Value col_70669 = ({ const Value t153943 = T5_70664; ({ const Value t153944[] = {({ Value t153947 = listed({listed({Value(196.0), Value(92.0), Value(58.0)}), listed({Value(232.0), Value(218.0), Value(190.0)}), listed({Value(70.0), Value(110.0), Value(116.0)}), listed({Value(214.0), Value(168.0), Value(80.0)})}); element(t153947, double(i32((num(({ const Value t153945 = T5_70664; ({ const Value t153946[] = {Value((10.0 + e_70667))}; invoke(t153945, NM(152), SITE(103607), t153946, uint32_t(1)); }); })) * 4.0)) | i32(0.0))); })}; invoke(t153943, NM(176), SITE(103608), t153944, uint32_t(1)); }); });
(void)({ const Value t153948 = P15_70665; ({ const Value t153949[] = {listed({listed({Value(a2_70668), Value(1.56)}), listed({Value(a2_70668), Value(0.86)}), listed({Value((a2_70668 + 0.5)), Value(0.88)}), listed({Value((a2_70668 + 0.5)), Value(1.58)})}), col_70669}; invoke(t153948, NM(260), SITE(103609), t153949, uint32_t(2)); }); });
(void)({ const Value t153950 = P15_70665; ({ const Value t153951[] = {listed({listed({listed({Value(a2_70668), Value(1.34)}), listed({Value((a2_70668 + 0.25)), Value(1.12)}), listed({Value((a2_70668 + 0.5)), Value(1.34)})}), listed({listed({Value(a2_70668), Value(1.16)}), listed({Value((a2_70668 + 0.25)), Value(0.94)}), listed({Value((a2_70668 + 0.5)), Value(1.16)})})}), ({ const Value t153952 = K_70662; ({ const Value t153953[] = {G.BLACK9_2340, Value(0.4)}; invoke(t153952, NM(248), SITE(103610), t153953, uint32_t(2)); }); }), Value(0.9)}; invoke(t153950, NM(261), SITE(103611), t153951, uint32_t(3)); }); });
}
} }
{ double e_70670 = 0.0;
for (; (e_70670 < 5.0); (e_70670 = (e_70670 + 1.0))) {
{
double a2_70671 = ((-1.7) + (e_70670 * 0.8));
(void)({ const Value t153955 = P15_70665; ({ const Value t153956[] = {listed({listed({Value((a2_70671 - 0.2)), Value(0.0)}), listed({Value((a2_70671 - 0.28)), Value(0.2)}), listed({Value((a2_70671 - 0.12)), Value(0.42)}), listed({Value((a2_70671 + 0.12)), Value(0.42)}), listed({Value((a2_70671 + 0.28)), Value(0.2)}), listed({Value((a2_70671 + 0.2)), Value(0.0)})}), ({ const Value t153957 = T5_70664; ({ const Value t153958[] = {({ Value t153959 = listed({listed({Value(176.0), Value(108.0), Value(74.0)}), listed({Value(146.0), Value(86.0), Value(62.0)}), listed({Value(196.0), Value(150.0), Value(104.0)})}); element(t153959, Jmod(e_70670, 3.0)); })}; invoke(t153957, NM(176), SITE(103612), t153958, uint32_t(1)); }); })}; invoke(t153955, NM(260), SITE(103613), t153956, uint32_t(2)); }); });
}
} }
(void)({ Value t153960 = add(get(q2_70663, NM(77), SITE(103614)), Value(2.9)); Value t153961 = get(q2_70663, NM(133), SITE(103615)); Value t153962 = get(q2_70663, NM(135), SITE(103616)); f2715(K_70662, t153960, t153961, t153962, made(SHAPE(1285), {TX(921), TX(1099), Value((-1.0))})); });
if (less(({ const Value t153963 = T5_70664; ({ const Value t153964[] = {Value(4.0)}; invoke(t153963, NM(152), SITE(103617), t153964, uint32_t(1)); }); }), Value(0.5), 0)) {
(void)({ const Value t153965 = K_70662; ({ const Value t153966[] = {Value((num(get(q2_70663, NM(77), SITE(103618))) - 2.9)), Value((num(get(q2_70663, NM(133), SITE(103619))) - 0.4)), ({ Obj* t153967 = object(4); copyInto(t153967, ({ const Value t153968 = K_70662; ({ const Value t153969[] = {add(get(q2_70663, NM(135), SITE(103620)), Value(5.0))}; invoke(t153968, NM(368), SITE(103621), t153969, uint32_t(1)); }); })); t153967->put(NM(84), TX(1865)); t153967->put(NM(156), TX(8050)); t153967->put(NM(57), TX(665)); Value{t153967}; })}; invoke(t153965, NM(151), SITE(103622), t153966, uint32_t(3)); }); });
}
return undefined;
}
// handcart 73155
Value w11440(const Call& c) { Globals& G = *now_; (void)c;     Value K_70718 = c[0]; Value q2_70719 = c[1]; Value T5_70720 = c[2]; 
const Value t154128 = listOf(({ const Value t154127[] = {K_70718, q2_70719, T5_70720, Value(26.0), Value(1.0)}; call(G.walkOf_2358, undefined, t154127, uint32_t(5)); })); Value X_70721 = element(t154128, 0.0); Value dir_70722 = element(t154128, 1.0); Value walk6_70723 = element(t154128, 2.0); Value P15_70724 = ({ const Value t154129[] = {K_70718, add(X_70721, Value((num(dir_70722) * 1.3))), get(q2_70719, NM(133), SITE(103735)), get(T5_70720, NM(254), SITE(103736)), dir_70722}; call(G.spot_2344, undefined, t154129, uint32_t(5)); }); Value wood4_70725 = ({ const Value t154130 = T5_70720; ({ const Value t154131[] = {listed({Value(140.0), Value(106.0), Value(78.0)})}; invoke(t154130, NM(176), SITE(103737), t154131, uint32_t(1)); }); });
(void)({ const Value t154132 = K_70718; ({ const Value t154133[] = {X_70721, get(q2_70719, NM(133), SITE(103738)), ({ Obj* t154134 = object(4); copyInto(t154134, ({ const Value t154135 = K_70718; ({ const Value t154136[] = {get(q2_70719, NM(135), SITE(103739))}; invoke(t154135, NM(368), SITE(103740), t154136, uint32_t(1)); }); })); t154134->put(NM(138), TX(66)); t154134->put(NM(136), walk6_70723); t154134->put(NM(139), dir_70722); Value{t154134}; })}; invoke(t154132, NM(151), SITE(103741), t154133, uint32_t(3)); }); });
(void)({ const Value t154137 = P15_70724; ({ const Value t154138[] = {listed({listed({listed({Value((-1.1)), Value(1.0)}), listed({Value((-0.6)), Value(0.7)}), listed({Value(1.1), Value(0.7)})})}), wood4_70725, Value(Jmax(1.6, (0.08 * num(get(P15_70724, NM(250), SITE(103742))))))}; invoke(t154137, NM(261), SITE(103743), t154138, uint32_t(3)); }); });
(void)({ const Value t154139 = P15_70724; ({ const Value t154140[] = {listed({listed({Value((-0.7)), Value(0.7)}), listed({Value((-0.8)), Value(1.1)}), listed({Value(1.2), Value(1.1)}), listed({Value(1.1), Value(0.7)})}), wood4_70725}; invoke(t154139, NM(260), SITE(103744), t154140, uint32_t(2)); }); });
(void)({ const Value t154141[] = {T5_70720, P15_70724, Value((-0.7)), Value(1.1), Value(1.8), Value(5.0), Value(0.08)}; call(G.piles_2363, undefined, t154141, uint32_t(7)); });
(void)({ const Value t154142 = P15_70724; ({ const Value t154143[] = {Value(0.4), Value(0.38), Value(0.38), ({ const Value t154144 = T5_70720; ({ const Value t154145[] = {listed({Value(50.0), Value(48.0), Value(48.0)})}; invoke(t154144, NM(176), SITE(103745), t154145, uint32_t(1)); }); }), Value(true)}; invoke(t154142, NM(246), SITE(103746), t154143, uint32_t(5)); }); });
(void)({ const Value t154146 = P15_70724; ({ const Value t154147[] = {Value(0.4), Value(0.38), Value(0.16), ({ const Value t154148 = T5_70720; ({ const Value t154149[] = {listed({Value(170.0), Value(162.0), Value(150.0)})}; invoke(t154148, NM(176), SITE(103747), t154149, uint32_t(1)); }); })}; invoke(t154146, NM(246), SITE(103748), t154147, uint32_t(4)); }); });
return undefined;
}
// X 73471
double f11477(double e_70943, double n3_70935, Value T5_70934) { 
return (((e_70943 - ((n3_70935 - 1.0) / 2.0)) * 7.4) + (2.0 * num(({ const Value t154745 = T5_70934; ({ const Value t154746[] = {Value((20.0 + e_70943))}; invoke(t154745, NM(152), SITE(104128), t154746, uint32_t(1)); }); }))));
}
// pan 73586
Value w11495(const Call& c) { Globals& G = *now_; (void)c;     Value K_71005 = c[0]; Value i_71006 = c[1]; Value T5_71007 = c[2]; 
const Value t154973 = K_71005; needObject(t154973); Value c2_71008 = get(t154973, NM(154), SITE(104291)); Value PX_71009 = get(t154973, NM(311), SITE(104292)); Value PY_71010 = get(t154973, NM(312), SITE(104293)); Value L3_71011 = get(t154973, NM(186), SITE(104294)); Value y_71012 = ({ const Value t154974 = get(K_71005, NM(78), SITE(104295)); ({ const Value t154975[] = {get(i_71006, NM(77), SITE(104296)), get(i_71006, NM(133), SITE(104297))}; invoke(t154974, NM(53), SITE(104298), t154975, uint32_t(2)); }); });
if (!truthy(({ const Value t154976[] = {K_71005, i_71006, Value((-240.0)), Value(240.0)}; call(G.wide2_2371, undefined, t154976, uint32_t(4)); }))) {
return undefined;
}
(void)({ const Value t154977 = c2_71008; invoke(t154977, NM(174), SITE(104299), nullptr, uint32_t(0)); });
{ double e_71013 = 0.0;
for (; (e_71013 <= 20.0); (e_71013 = (e_71013 + 1.0))) {
{
double a2_71014 = ({ double t154979 = (e_71013 / 20.0); (t154979 * G.TAU38_2337); });
(void)({ const Value t154980 = c2_71008; const Value t154981 = element(t154980, (truthy(e_71013) ? TX(106) : TX(107))); ({ const Value t154982[] = {({ const Value t154983[] = {add(get(i_71006, NM(77), SITE(104300)), Value((std::cos(a2_71014) * 230.0))), add(get(i_71006, NM(133), SITE(104301)), Value((std::sin(a2_71014) * 70.0)))}; call(PX_71009, undefined, t154983, uint32_t(2)); }), Value((num(({ const Value t154984[] = {Value((num(y_71012) - 0.5)), add(get(i_71006, NM(133), SITE(104302)), Value((std::sin(a2_71014) * 70.0)))}; call(PY_71010, undefined, t154984, uint32_t(2)); })) - 1.0))}; call(t154981, t154980, t154982, uint32_t(2)); }); });
}
} }
(void)({ const Value t154985 = c2_71008; invoke(t154985, NM(179), SITE(104303), nullptr, uint32_t(0)); });
(void)({ const Value t154992 = ({ const Value t154986 = K_71005; ({ const Value t154987[] = {({ const Value t154988 = K_71005; ({ const Value t154989[] = {get(i_71006, NM(133), SITE(104304)), ({ const Value t154990 = L3_71011; ({ const Value t154991[] = {listed({Value(228.0), Value(218.0), Value(200.0)})}; invoke(t154990, NM(282), SITE(104305), t154991, uint32_t(1)); }); })}; invoke(t154988, NM(299), SITE(104306), t154989, uint32_t(2)); }); }), Value(0.92)}; invoke(t154986, NM(248), SITE(104307), t154987, uint32_t(2)); }); }); set(c2_71008, NM(25), t154992, SITE(104308)); t154992; });
(void)({ const Value t154993 = c2_71008; invoke(t154993, NM(176), SITE(104309), nullptr, uint32_t(0)); });
if (less(({ const Value t154994[] = {K_71005}; call(G.green_2380, undefined, t154994, uint32_t(1)); }), Value(0.6), 1)) {
(void)({ const Value t154995[] = {K_71005, i_71006, Value((-120.0)), Value(110.0), Value((num(get(i_71006, NM(133), SITE(104310))) - 24.0)), add(get(i_71006, NM(133), SITE(104311)), Value(24.0)), Value((num(y_71012) - 0.4)), Value(0.8)}; call(G.flatWater_2376, undefined, t154995, uint32_t(8)); });
} else {
if ((less(get(get(K_71005, NM(145), SITE(104312)), NM(129), SITE(104313)), Value(27.0), 1) && less(get(L3_71011, NM(278), SITE(104314)), Value(0.5), 1))) {
{
(void)({ const Value t154998 = ({ const Value t154996 = K_71005; ({ const Value t154997[] = {get(L3_71011, NM(289), SITE(104315)), Value(0.5)}; invoke(t154996, NM(248), SITE(104316), t154997, uint32_t(2)); }); }); set(c2_71008, NM(25), t154998, SITE(104317)); t154998; });
{ double e_71015 = 0.0;
for (; (e_71015 < 6.0); (e_71015 = (e_71015 + 1.0))) {
(void)({ const Value t155000 = c2_71008; ({ const Value t155001[] = {({ const Value t155002[] = {Value(({ double t155005 = ({ double t155003 = (num(get(i_71006, NM(77), SITE(104318))) - 160.0); (t155003 + (e_71015 * 60.0)); }); (t155005 + (8.0 * std::sin(({ double t155004 = (num(get(K_71005, NM(148), SITE(104319))) * 0.4); (t155004 + e_71015); })))); })), get(i_71006, NM(133), SITE(104320))}; call(PX_71009, undefined, t155002, uint32_t(2)); }), ({ Value t155007 = add(({ const Value t155006[] = {y_71012, add(get(i_71006, NM(133), SITE(104321)), Value(40.0))}; call(PY_71010, undefined, t155006, uint32_t(2)); }), Value(1.0)); add(t155007, Value(double(i32(e_71015) & i32(1.0)))); }), Value((50.0 * num(get(T5_71007, NM(250), SITE(104322))))), Value(1.2)}; invoke(t155000, NM(44), SITE(104323), t155001, uint32_t(4)); }); });
} }
}
}
}
{ double j_71016 = 0.0;
for (; (j_71016 < 6.0); (j_71016 = (j_71016 + 1.0))) {
(void)({ const Value t155009 = K_71005; ({ const Value t155010[] = {((j_71016 < 4.0) ? TX(8033) : TX(8032)), Value(({ double t155011 = (num(get(i_71006, NM(77), SITE(104324))) - 40.0); (t155011 + (j_71016 * 15.0)); })), get(i_71006, NM(133), SITE(104325)), made(SHAPE(1775), {Value((truthy(double(i32(j_71016) & i32(1.0))) ? 1.0 : (-1.0))), get(K_71005, NM(148), SITE(104326))})}; invoke(t155009, NM(973), SITE(104327), t155010, uint32_t(4)); }); });
} }
return undefined;
}
// green 74110
Value w11543(const Call& c) { (void)c;     Value K_71345 = c[0]; 
return ({ const Value t156119 = ({ Value t156113; t156113 = ({ const Value t156114 = get(get(K_71345, NM(144), SITE(105081)), NM(78), SITE(105082)); const Value t156115 = get(t156114, NM(3075), SITE(105083)); if (t156115.none()) goto L156112; ({ const Value t156116[] = {Value(Jmod(num(({ Value t156118 = ({ const Value t156117 = get(get(K_71345, NM(144), SITE(105084)), NM(366), SITE(105085)); !t156117.none() ? t156117 : Value(0.0); }); add(t156118, Value((num(get(get(K_71345, NM(146), SITE(105086)), NM(147), SITE(105087))) / 24.0))); })), 365.0))}; call(t156115, t156114, t156116, uint32_t(1)); }); }); L156112: t156113; }); !t156119.none() ? t156119 : Value(0.5); });
}
// function 74535
Value w11552(const Call& c) { (void)c;     Value a2_71379 = c[0]; 
return listed({listed({a2_71379, Value(0.0)}), listed({a2_71379, Value(2.8)})});
}
// longhouses 76535
Value w11748(const Call& c) { Globals& G = *now_; (void)c;     Value K_72215 = c[0]; Value i_72216 = c[1]; Value T5_72217 = c[2]; 
const Value t158286 = T5_72217; needObject(t158286); Value r_72218 = get(t158286, NM(152), SITE(106349)); Value P15_72219 = ({ const Value t158287[] = {K_72215, get(T5_72217, NM(108), SITE(106350)), add(get(T5_72217, NM(8), SITE(106351)), Value(1.0)), get(T5_72217, NM(250), SITE(106352)), get(T5_72217, NM(48), SITE(106353))}; call(G.pen5_2427, undefined, t158287, uint32_t(5)); }); double n3_72220 = (2.0 + double(i32((num(({ const Value t158288[] = {Value(1.0)}; call(r_72218, undefined, t158288, uint32_t(1)); })) * 3.0)) | i32(0.0)));
(void)({ const double t158289 = 0.9; set(get(K_72215, NM(154), SITE(106354)), NM(177), Value(t158289), SITE(106355)); t158289; });
{ double j_72221 = 0.0;
for (; (j_72221 < n3_72220); (j_72221 = (j_72221 + 1.0))) {
{
double a2_72222 = ({ double t158292 = ((j_72221 - (n3_72220 / 2.0)) * 17.0); (t158292 + (5.0 * num(({ const Value t158291[] = {Value((4.0 + j_72221))}; call(r_72218, undefined, t158291, uint32_t(1)); })))); }); double w_72223 = (9.0 + (4.0 * num(({ const Value t158293[] = {Value((8.0 + j_72221))}; call(r_72218, undefined, t158293, uint32_t(1)); })))); double up6_72224 = 1.7; double y_72225 = (1.5 * double(i32(j_72221) & i32(1.0))); Value wood4_72226 = ({ const Value t158294 = T5_72217; ({ const Value t158295[] = {({ Value t158297 = G.TEAK_2470; element(t158297, double(i32((num(({ const Value t158296[] = {Value((12.0 + j_72221))}; call(r_72218, undefined, t158296, uint32_t(1)); })) * 4.0)) | i32(0.0))); })}; invoke(t158294, NM(255), SITE(106356), t158295, uint32_t(1)); }); }); Value l_72227 = Value(array());
{ double e_72228 = 0.0;
for (; (e_72228 <= 5.0); (e_72228 = (e_72228 + 1.0))) {
(void)({ const Value t158299 = l_72227; ({ const Value t158300[] = {listed({listed({Value((a2_72222 + ((w_72223 * e_72228) / 5.0))), Value((y_72225 - 1.0))}), listed({Value((a2_72222 + ((w_72223 * e_72228) / 5.0))), Value((y_72225 + up6_72224))})})}; invoke(t158299, NM(2), SITE(106357), t158300, uint32_t(1)); }); });
} }
(void)({ const Value t158301 = P15_72219; ({ const Value t158302[] = {l_72227, ({ const Value t158303 = T5_72217; ({ const Value t158304[] = {listed({Value(84.0), Value(70.0), Value(58.0)})}; invoke(t158303, NM(255), SITE(106358), t158304, uint32_t(1)); }); }), Value(Jmax(1.0, (0.2 * num(get(T5_72217, NM(250), SITE(106359))))))}; invoke(t158301, NM(261), SITE(106360), t158302, uint32_t(3)); }); });
(void)({ const Value t158305 = P15_72219; ({ const Value t158306[] = {Value(a2_72222), Value((y_72225 + up6_72224)), Value(w_72223), Value(2.1), wood4_72226}; invoke(t158305, NM(107), SITE(106361), t158306, uint32_t(5)); }); });
(void)({ const Value t158307 = P15_72219; ({ const Value t158308[] = {Value((a2_72222 + (w_72223 * 0.4))), Value((y_72225 + up6_72224)), Value(0.9), Value(1.7), ({ const Value t158309[] = {K_72215, ({ const Value t158310[] = {Value((16.0 + j_72221))}; call(r_72218, undefined, t158310, uint32_t(1)); }), G.KEROSENE_2468}; call(G.pane3_2426, undefined, t158309, uint32_t(3)); })}; invoke(t158307, NM(107), SITE(106362), t158308, uint32_t(5)); }); });
(void)({ const Value t158311 = P15_72219; ({ const Value t158312[] = {listed({listed({Value((a2_72222 - 1.5)), Value(((y_72225 + up6_72224) + 1.3))}), listed({Value((a2_72222 + 1.1)), Value(((y_72225 + up6_72224) + 4.9))}), listed({Value(((a2_72222 + w_72223) - 1.1)), Value(((y_72225 + up6_72224) + 4.9))}), listed({Value(((a2_72222 + w_72223) + 1.5)), Value(((y_72225 + up6_72224) + 1.3))})}), ({ const Value t158313 = T5_72217; ({ const Value t158314[] = {listed({Value(148.0), Value(130.0), Value(96.0)})}; invoke(t158313, NM(255), SITE(106363), t158314, uint32_t(1)); }); })}; invoke(t158311, NM(260), SITE(106364), t158312, uint32_t(2)); }); });
if (less(get(T5_72217, NM(250), SITE(106365)), Value(2.2), 1)) {
(void)({ const Value t158315 = P15_72219; ({ const Value t158316[] = {({ const Value t158317 = listed({Value(0.2), Value(0.4), Value(0.6), Value(0.8)}); ({ const Value t158318[] = {Value(function(w11749, "", 1, {Value(a2_72222), Value(w_72223), Value(y_72225), Value(up6_72224)}, 2))}; invoke(t158317, NM(16), SITE(106366), t158318, uint32_t(1)); }); }), ({ const Value t158319 = K_72215; ({ const Value t158320[] = {G.BLACK11_2419, Value(0.16)}; invoke(t158319, NM(248), SITE(106367), t158320, uint32_t(2)); }); }), Value(0.6)}; invoke(t158315, NM(261), SITE(106368), t158316, uint32_t(3)); }); });
}
}
} }
return undefined;
}
// function 77010
Value w11780(const Call& c) { (void)c;   const double a2_72561 = num(c.fn->held_()[0]); const double h4_72562 = num(c.fn->held_()[1]);  Value __72564 = c[0]; Value e_72565 = c[1]; 
return listed({listed({Value((a2_72561 - 12.0)), Value(((h4_72562 * num(e_72565)) / 7.0))}), listed({Value((a2_72561 + 12.0)), Value(((h4_72562 * num(e_72565)) / 7.0))})});
}
// ricedry 77359
Value w11809(const Call& c) { Globals& G = *now_; (void)c;     Value K_72829 = c[0]; Value q2_72830 = c[1]; Value T5_72831 = c[2]; 
double z_72832 = (num(get(K_72829, NM(1498), SITE(107633))) - 0.2); const Value t160236 = K_72829; needObject(t160236); Value c2_72833 = get(t160236, NM(154), SITE(107634)); Value css12_72834 = get(t160236, NM(248), SITE(107635)); double w_72835 = (7.0 + (5.0 * num(({ const Value t160237 = T5_72831; ({ const Value t160238[] = {Value(1.0)}; invoke(t160237, NM(152), SITE(107636), t160238, uint32_t(1)); }); })))); double a2_72836 = (num(get(q2_72830, NM(77), SITE(107637))) - w_72835); Value b_72837 = add(get(q2_72830, NM(77), SITE(107638)), Value(w_72835));
(void)({ const Value t160239 = c2_72833; invoke(t160239, NM(174), SITE(107639), nullptr, uint32_t(0)); });
{ double e_72840 = 0.0;
for (; (e_72840 <= 10.0); (e_72840 = (e_72840 + 1.0))) {
{
Value X_72841 = ({ const Value t160241[] = {Value(a2_72836), b_72837, Value((e_72840 / 10.0))}; call(G.mix3_225, undefined, t160241, uint32_t(3)); });
(void)({ const Value t160242 = c2_72833; ({ const Value t160243[] = {({ const Value t160244 = K_72829; ({ const Value t160245[] = {X_72841, Value((z_72832 + 2.2))}; invoke(t160244, NM(311), SITE(107640), t160245, uint32_t(2)); }); }), ({ const Value t160246 = K_72829; ({ const Value t160247[] = {f11810(X_72841, K_72829), Value((z_72832 + 2.2))}; invoke(t160246, NM(312), SITE(107641), t160247, uint32_t(2)); }); })}; invoke(t160242, NM(180), SITE(107642), t160243, uint32_t(2)); }); });
}
} }
{ double e_72842 = 10.0;
for (; (e_72842 >= 0.0); (e_72842 = (e_72842 - 1.0))) {
{
Value X_72843 = ({ const Value t160249[] = {Value(a2_72836), b_72837, Value((e_72842 / 10.0))}; call(G.mix3_225, undefined, t160249, uint32_t(3)); });
(void)({ const Value t160250 = c2_72833; ({ const Value t160251[] = {({ const Value t160252 = K_72829; ({ const Value t160253[] = {X_72843, Value(z_72832)}; invoke(t160252, NM(311), SITE(107643), t160253, uint32_t(2)); }); }), ({ const Value t160254 = K_72829; ({ const Value t160255[] = {f11810(X_72843, K_72829), Value(z_72832)}; invoke(t160254, NM(312), SITE(107644), t160255, uint32_t(2)); }); })}; invoke(t160250, NM(180), SITE(107645), t160251, uint32_t(2)); }); });
}
} }
(void)({ const Value t160256 = c2_72833; invoke(t160256, NM(179), SITE(107646), nullptr, uint32_t(0)); });
(void)({ const Value t160262 = ({ const Value t160257[] = {({ const Value t160258 = K_72829; ({ const Value t160259[] = {({ const Value t160260 = get(K_72829, NM(186), SITE(107647)); ({ const Value t160261[] = {listed({Value(222.0), Value(188.0), Value(104.0)})}; invoke(t160260, NM(282), SITE(107648), t160261, uint32_t(1)); }); }), get(get(K_72829, NM(186), SITE(107649)), NM(78), SITE(107650)), Value(0.08)}; invoke(t160258, NM(249), SITE(107651), t160259, uint32_t(3)); }); })}; call(css12_72834, undefined, t160257, uint32_t(1)); }); set(c2_72833, NM(25), t160262, SITE(107652)); t160262; });
(void)({ const Value t160263 = c2_72833; invoke(t160263, NM(176), SITE(107653), nullptr, uint32_t(0)); });
(void)({ const Value t160265 = ({ const Value t160264[] = {get(K_72829, NM(48), SITE(107654)), Value(0.4)}; call(css12_72834, undefined, t160264, uint32_t(2)); }); set(c2_72833, NM(173), t160265, SITE(107655)); t160265; });
(void)({ const double t160266 = 0.8; set(c2_72833, NM(177), Value(t160266), SITE(107656)); t160266; });
(void)({ const Value t160267 = c2_72833; invoke(t160267, NM(178), SITE(107657), nullptr, uint32_t(0)); });
(void)({ const Value t160268 = c2_72833; invoke(t160268, NM(174), SITE(107658), nullptr, uint32_t(0)); });
{ double e_72844 = 1.0;
for (; (e_72844 < 6.0); (e_72844 = (e_72844 + 1.0))) {
{
double zz_72845 = (z_72832 + ((2.2 * e_72844) / 6.0));
(void)({ const Value t160270 = c2_72833; ({ const Value t160271[] = {({ const Value t160272 = K_72829; ({ const Value t160273[] = {Value((a2_72836 + 0.4)), Value(zz_72845)}; invoke(t160272, NM(311), SITE(107659), t160273, uint32_t(2)); }); }), ({ const Value t160274 = K_72829; ({ const Value t160275[] = {f11810(Value(a2_72836), K_72829), Value(zz_72845)}; invoke(t160274, NM(312), SITE(107660), t160275, uint32_t(2)); }); })}; invoke(t160270, NM(181), SITE(107661), t160271, uint32_t(2)); }); });
(void)({ const Value t160276 = c2_72833; ({ const Value t160277[] = {({ const Value t160278 = K_72829; ({ const Value t160279[] = {Value((num(b_72837) - 0.4)), Value(zz_72845)}; invoke(t160278, NM(311), SITE(107662), t160279, uint32_t(2)); }); }), ({ const Value t160280 = K_72829; ({ const Value t160281[] = {f11810(b_72837, K_72829), Value(zz_72845)}; invoke(t160280, NM(312), SITE(107663), t160281, uint32_t(2)); }); })}; invoke(t160276, NM(180), SITE(107664), t160277, uint32_t(2)); }); });
}
} }
(void)({ const Value t160285 = ({ const Value t160282[] = {({ const Value t160283 = get(K_72829, NM(186), SITE(107665)); ({ const Value t160284[] = {listed({Value(176.0), Value(138.0), Value(66.0)})}; invoke(t160283, NM(282), SITE(107666), t160284, uint32_t(1)); }); }), Value(0.5)}; call(css12_72834, undefined, t160282, uint32_t(2)); }); set(c2_72833, NM(173), t160285, SITE(107667)); t160285; });
(void)({ const double t160286 = 0.7; set(c2_72833, NM(177), Value(t160286), SITE(107668)); t160286; });
(void)({ const Value t160287 = c2_72833; invoke(t160287, NM(178), SITE(107669), nullptr, uint32_t(0)); });
(void)({ const Value t160288[] = {K_72829, ({ Value t160289 = get(q2_72830, NM(77), SITE(107670)); add(t160289, Value(((w_72835 - 1.0) * std::sin((num(get(K_72829, NM(148), SITE(107671))) * 0.08))))); }), Value((z_72832 + 1.4)), get(q2_72830, NM(135), SITE(107672)), made(SHAPE(1823), {Value((num(get(K_72829, NM(148), SITE(107673))) * 1.8)), Value(((std::cos((num(get(K_72829, NM(148), SITE(107674))) * 0.08)) > 0.0) ? 1.0 : (-1.0))), TX(667)})}; call(G.farmer_2475, undefined, t160288, uint32_t(5)); });
return undefined;
}
// posthall 78888
Value w11885(const Call& c) { Globals& G = *now_; (void)c;     Value K_73362 = c[0]; Value i_73363 = c[1]; Value T5_73364 = c[2]; 
Value P15_73365 = ({ const Value t161714[] = {K_73362, i_73363, T5_73364}; call(G.PT_2504, undefined, t161714, uint32_t(3)); }); const Value t161715 = T5_73364; needObject(t161715); Value r_73366 = get(t161715, NM(152), SITE(108599)); Value wall5_73367 = ({ const Value t161716 = T5_73364; ({ const Value t161717[] = {({ Value t161719 = listed({listed({Value(222.0), Value(184.0), Value(100.0)}), listed({Value(214.0), Value(170.0), Value(112.0)}), listed({Value(226.0), Value(206.0), Value(160.0)})}); element(t161719, double(i32((num(({ const Value t161718[] = {Value(1.0)}; call(r_73366, undefined, t161718, uint32_t(1)); })) * 3.0)) | i32(0.0))); })}; invoke(t161716, NM(255), SITE(108600), t161717, uint32_t(1)); }); }); Value pale2_73368 = ({ const Value t161720 = T5_73364; ({ const Value t161721[] = {listed({Value(240.0), Value(232.0), Value(210.0)})}; invoke(t161720, NM(255), SITE(108601), t161721, uint32_t(1)); }); }); Value roof5_73369 = ({ const Value t161722 = T5_73364; ({ const Value t161723[] = {listed({Value(152.0), Value(88.0), Value(68.0)})}; invoke(t161722, NM(255), SITE(108602), t161723, uint32_t(1)); }); }); Value sh3_73370 = ({ const Value t161724 = T5_73364; ({ const Value t161725[] = {listed({Value(88.0), Value(118.0), Value(96.0)})}; invoke(t161724, NM(255), SITE(108603), t161725, uint32_t(1)); }); });
(void)({ const Value t161726 = P15_73365; ({ const Value t161727[] = {Value((-23.0)), Value(0.0), Value(46.0), Value(0.7), ({ const Value t161728 = T5_73364; ({ const Value t161729[] = {listed({Value(190.0), Value(184.0), Value(168.0)})}; invoke(t161728, NM(255), SITE(108604), t161729, uint32_t(1)); }); })}; invoke(t161726, NM(107), SITE(108605), t161727, uint32_t(5)); }); });
(void)({ const Value t161730 = P15_73365; ({ const Value t161731[] = {Value((-22.0)), Value(0.7), Value(44.0), Value(8.4), wall5_73367}; invoke(t161730, NM(107), SITE(108606), t161731, uint32_t(5)); }); });
(void)({ const Value t161732 = P15_73365; ({ const Value t161733[] = {Value((-6.0)), Value(0.7), Value(12.0), Value(11.0), wall5_73367}; invoke(t161732, NM(107), SITE(108607), t161733, uint32_t(5)); }); });
(void)({ const Value t161734 = P15_73365; ({ const Value t161735[] = {listed({listed({Value((-22.8)), Value(9.0)}), listed({Value((-20.0)), Value(12.2)}), listed({Value((-6.0)), Value(12.2)}), listed({Value((-6.0)), Value(9.0)})}), roof5_73369}; invoke(t161734, NM(260), SITE(108608), t161735, uint32_t(2)); }); });
(void)({ const Value t161736 = P15_73365; ({ const Value t161737[] = {listed({listed({Value(22.8), Value(9.0)}), listed({Value(20.0), Value(12.2)}), listed({Value(6.0), Value(12.2)}), listed({Value(6.0), Value(9.0)})}), roof5_73369}; invoke(t161736, NM(260), SITE(108609), t161737, uint32_t(2)); }); });
(void)({ const Value t161738 = P15_73365; ({ const Value t161739[] = {listed({listed({Value((-6.6)), Value(11.6)}), listed({Value((-5.0)), Value(11.8), Value((-4.4)), Value(13.8)}), listed({Value((-2.4)), Value(15.4), Value(0.0), Value(15.5)}), listed({Value(2.4), Value(15.4), Value(4.4), Value(13.8)}), listed({Value(5.0), Value(11.8), Value(6.6), Value(11.6)})}), wall5_73367}; invoke(t161738, NM(501), SITE(108610), t161739, uint32_t(2)); }); });
(void)({ const Value t161740 = P15_73365; ({ const Value t161741[] = {Value((-22.4)), Value(8.8), Value(44.8), Value(0.5), pale2_73368}; invoke(t161740, NM(107), SITE(108611), t161741, uint32_t(5)); }); });
(void)({ const Value t161742 = P15_73365; ({ const Value t161743[] = {Value((-22.2)), Value(4.7), Value(44.4), Value(0.35), pale2_73368, Value(false)}; invoke(t161742, NM(107), SITE(108612), t161743, uint32_t(6)); }); });

for (Walk t161744(listed({Value((-1.0)), Value(1.0)})); t161744.next();) { Value d_73378 = t161744.now();
{ double e_73379 = 0.0;
for (; (e_73379 < 5.0); (e_73379 = (e_73379 + 1.0))) {
{
(void)({ double t161748 = (num(d_73378) * (8.0 + (e_73379 * 3.0))); f11886(t161748, 1.6, 0.85, 2.6, ({ const Value t161746[] = {Value(({ double t161747 = (10.0 + e_73379); (t161747 + (less(d_73378, Value(0.0), 1) ? 5.0 : 0.0)); }))}; call(r_73366, undefined, t161746, uint32_t(1)); }), P15_73365, K_73362, sh3_73370, pale2_73368); });
(void)({ double t161751 = (num(d_73378) * (8.0 + (e_73379 * 3.0))); f11886(t161751, 5.5, 0.85, 2.7, ({ const Value t161749[] = {Value(({ double t161750 = (20.0 + e_73379); (t161750 + (less(d_73378, Value(0.0), 1) ? 5.0 : 0.0)); }))}; call(r_73366, undefined, t161749, uint32_t(1)); }), P15_73365, K_73362, sh3_73370, pale2_73368); });
}
} }
}
(void)({ const Value t161752 = P15_73365; ({ const Value t161753[] = {listed({listed({Value((-1.7)), Value(0.7)}), listed({Value((-1.7)), Value(3.6)}), listed({Value((-1.6)), Value(5.0), Value(0.0), Value(5.1)}), listed({Value(1.6), Value(5.0), Value(1.7), Value(3.6)}), listed({Value(1.7), Value(0.7)})}), ({ const Value t161754 = K_73362; ({ const Value t161755[] = {({ const Value t161756 = K_73362; ({ const Value t161757[] = {({ const Value t161758 = get(K_73362, NM(186), SITE(108613)); ({ const Value t161759[] = {listed({Value(62.0), Value(46.0), Value(38.0)})}; invoke(t161758, NM(282), SITE(108614), t161759, uint32_t(1)); }); }), G.WARM15_2499, Value((0.7 * num(get(get(K_73362, NM(186), SITE(108615)), NM(218), SITE(108616)))))}; invoke(t161756, NM(249), SITE(108617), t161757, uint32_t(3)); }); })}; invoke(t161754, NM(248), SITE(108618), t161755, uint32_t(1)); }); })}; invoke(t161752, NM(501), SITE(108619), t161753, uint32_t(2)); }); });
(void)f11886((-3.8), 6.0, 0.8, 2.8, ({ const Value t161760[] = {Value(31.0)}; call(r_73366, undefined, t161760, uint32_t(1)); }), P15_73365, K_73362, sh3_73370, pale2_73368);
(void)f11886(3.8, 6.0, 0.8, 2.8, ({ const Value t161761[] = {Value(32.0)}; call(r_73366, undefined, t161761, uint32_t(1)); }), P15_73365, K_73362, sh3_73370, pale2_73368);
(void)({ const Value t161762 = P15_73365; ({ const Value t161763[] = {Value(0.0), Value(9.3), Value(1.25), pale2_73368}; invoke(t161762, NM(246), SITE(108620), t161763, uint32_t(4)); }); });
double h4_73372 = Jmod(num(get(get(K_73362, NM(146), SITE(108621)), NM(147), SITE(108622))), 12.0);
(void)({ const Value t161764 = P15_73365; ({ const Value t161765[] = {listed({listed({listed({Value(0.0), Value(9.3)}), listed({Value((std::sin(((h4_73372 / 6.0) * M_PI)) * 0.6)), Value((9.3 + (std::cos(((h4_73372 / 6.0) * M_PI)) * 0.6)))})}), listed({listed({Value(0.0), Value(9.3)}), listed({Value((std::sin((Jmod(h4_73372, 1.0) * G.TAU41_2497)) * 0.95)), Value((9.3 + (std::cos((Jmod(h4_73372, 1.0) * G.TAU41_2497)) * 0.95)))})})}), get(T5_73364, NM(48), SITE(108623)), Value(1.1)}; invoke(t161764, NM(261), SITE(108624), t161765, uint32_t(3)); }); });
(void)({ const Value t161766[] = {K_73362, P15_73365, Value((-26.0)), Value(13.0), Value(3.0), ({ const Value t161767 = T5_73364; ({ const Value t161768[] = {listed({Value(92.0), Value(110.0), Value(68.0)})}; invoke(t161767, NM(255), SITE(108625), t161768, uint32_t(1)); }); })}; call(G.plant4_2476, undefined, t161766, uint32_t(6)); });
(void)({ const Value t161769[] = {K_73362, P15_73365, Value(26.0), Value(11.0), Value(5.0), ({ const Value t161770 = T5_73364; ({ const Value t161771[] = {listed({Value(95.0), Value(114.0), Value(70.0)})}; invoke(t161770, NM(255), SITE(108626), t161771, uint32_t(1)); }); })}; call(G.plant4_2476, undefined, t161769, uint32_t(6)); });
if (less(get(get(K_73362, NM(186), SITE(108627)), NM(218), SITE(108628)), Value(0.01), 1)) {
(void)({ const Value t161772[] = {K_73362, P15_73365, ({ const Value t161773 = listed({Value((-18.0)), Value((-9.0)), Value(9.0), Value(18.0)}); ({ const Value t161774[] = {Value(function(w11887, "", 1, {}, 2))}; invoke(t161773, NM(16), SITE(108629), t161774, uint32_t(1)); }); }), G.WARM15_2499, Value(1.0), Value(3.0)}; call(G.lampRow_2482, undefined, t161772, uint32_t(6)); });
}
return undefined;
}
// gable 78995
Value f11896(double a2_73455, double w_73456, double y_73457, double h4_73458, Value P15_73448, Value wall5_73450, double k_73447, Value beam2_73451, Value T5_73445, Value roof5_73452, Value K_73443, Value r_73446) { Globals& G = *now_; 
(void)({ const Value t162039 = P15_73448; ({ const Value t162040[] = {listed({listed({Value((a2_73455 - w_73456)), Value(y_73457)}), listed({Value((a2_73455 - w_73456)), Value((y_73457 + 3.2))}), listed({Value(a2_73455), Value(((y_73457 + 3.2) + h4_73458))}), listed({Value((a2_73455 + w_73456)), Value((y_73457 + 3.2))}), listed({Value((a2_73455 + w_73456)), Value(y_73457)})}), wall5_73450}; invoke(t162039, NM(260), SITE(108759), t162040, uint32_t(2)); }); });
if (!(k_73447 == 1.0)) {
(void)({ const Value t162041 = P15_73448; ({ const Value t162042[] = {listed({listed({listed({Value((a2_73455 - w_73456)), Value((y_73457 + 3.2))}), listed({Value((a2_73455 + w_73456)), Value((y_73457 + 3.2))})}), listed({listed({Value((a2_73455 - (w_73456 * 0.5))), Value(y_73457)}), listed({Value((a2_73455 - (w_73456 * 0.5))), Value(((y_73457 + 3.2) + (h4_73458 * 0.5)))})}), listed({listed({Value((a2_73455 + (w_73456 * 0.5))), Value(y_73457)}), listed({Value((a2_73455 + (w_73456 * 0.5))), Value(((y_73457 + 3.2) + (h4_73458 * 0.5)))})}), listed({listed({Value(a2_73455), Value((y_73457 + 3.2))}), listed({Value(a2_73455), Value(((y_73457 + 3.2) + h4_73458))})}), listed({listed({Value((a2_73455 - w_73456)), Value((y_73457 + 1.0))}), listed({Value((a2_73455 - (w_73456 * 0.5))), Value((y_73457 + 3.2))})}), listed({listed({Value((a2_73455 + w_73456)), Value((y_73457 + 1.0))}), listed({Value((a2_73455 + (w_73456 * 0.5))), Value((y_73457 + 3.2))})})}), beam2_73451, Value(Jmax(1.0, (0.18 * num(get(T5_73445, NM(250), SITE(108760))))))}; invoke(t162041, NM(261), SITE(108761), t162042, uint32_t(3)); }); });
}
(void)({ const Value t162043 = P15_73448; ({ const Value t162044[] = {listed({listed({listed({Value(((a2_73455 - w_73456) - 0.7)), Value((y_73457 + 2.6))}), listed({Value(a2_73455), Value(((y_73457 + 3.4) + h4_73458))}), listed({Value(((a2_73455 + w_73456) + 0.7)), Value((y_73457 + 2.6))})})}), roof5_73452, Value(Jmax(1.6, (0.5 * num(get(T5_73445, NM(250), SITE(108762))))))}; invoke(t162043, NM(261), SITE(108763), t162044, uint32_t(3)); }); });
(void)({ const Value t162045 = P15_73448; ({ const Value t162046[] = {Value((a2_73455 - 0.8)), Value((y_73457 + 0.8)), Value(1.6), Value(1.6), ({ const Value t162047[] = {K_73443, ({ const Value t162048[] = {Value(double(i32((30.0 + a2_73455)) | i32(0.0)))}; call(r_73446, undefined, t162048, uint32_t(1)); })}; call(G.pane3_2426, undefined, t162047, uint32_t(2)); })}; invoke(t162045, NM(107), SITE(108764), t162046, uint32_t(5)); }); });
return undefined;
}
// P02 79785
Value w11960(const Call& c) { Globals& G = *now_; (void)c;     Value K_74003 = c[0]; Value T5_74004 = c[1]; Value t163604 = c[2]; if (t163604.undef()) t163604 = Value(1.0); Value dir_74005 = t163604; Value t163605 = c[3]; if (t163605.undef()) t163605 = Value(1.0); Value up6_74006 = t163605; 
(void)({ const double t163606 = 0.9; set(get(K_74003, NM(154), SITE(109757)), NM(177), Value(t163606), SITE(109758)); t163606; });
return ({ const Value t163607[] = {K_74003, get(T5_74004, NM(108), SITE(109759)), add(get(T5_74004, NM(8), SITE(109760)), up6_74006), get(T5_74004, NM(250), SITE(109761)), get(T5_74004, NM(48), SITE(109762)), dir_74005}; call(G.pen5_2427, undefined, t163607, uint32_t(6)); });
}
// cococlimb 81165
Value w12077(const Call& c) { Globals& G = *now_; (void)c;     Value K_74771 = c[0]; Value q2_74772 = c[1]; Value T5_74773 = c[2]; 
Value f3_74774 = get(T5_74773, NM(176), SITE(111051)); double H6_74775 = 11.0; Value P15_74776 = ({ const Value t165806[] = {K_74771, get(T5_74773, NM(7), SITE(111052)), get(T5_74773, NM(8), SITE(111053)), get(T5_74773, NM(250), SITE(111054)), get(T5_74773, NM(254), SITE(111055))}; call(G.pen5_2427, undefined, t165806, uint32_t(5)); }); const Value t165807 = K_74771; needObject(t165807); Value c2_74777 = get(t165807, NM(154), SITE(111056)); Value g_74778 = element(get(get(K_74771, NM(290), SITE(111057)), NM(3081), SITE(111058)), 2.0); double u_74779 = (0.46 + (0.38 * std::sin(({ double t165810 = (num(get(K_74771, NM(148), SITE(111059))) * 0.08); (t165810 + (6.0 * num(({ const Value t165808 = T5_74773; ({ const Value t165809[] = {Value(1.0)}; invoke(t165808, NM(152), SITE(111060), t165809, uint32_t(1)); }); })))); })))); double y_74780 = ((H6_74775 * 0.8) * u_74779); double s2_74781 = (0.1 * std::sin((num(get(K_74771, NM(148), SITE(111061))) * 1.5))); Value tr_74782 = ({ const Value t165811 = get(g_74778, NM(224), SITE(111062)); truthy(t165811) ? t165811 : null; }); double X_74783 = (truthy(tr_74782) ? (num(({ const Value t165812[] = {Value((num(({ Value t165815 = element(element(tr_74782, 0.0), 0.0); add(t165815, element(({ const Value t165813 = tr_74782; ({ const Value t165814[] = {Value((-1.0))}; invoke(t165813, NM(53), SITE(111063), t165814, uint32_t(1)); }); }), 0.0)); })) / 2.0)), Value((num(({ Value t165816 = element(element(tr_74782, double(i32((num(lengthOf(tr_74782, SITE(111064))) / 2.0)) | i32(0.0))), 0.0); add(t165816, element(element(tr_74782, (double(i32((num(lengthOf(tr_74782, SITE(111065))) / 2.0)) | i32(0.0)) - 1.0)), 0.0)); })) / 2.0)), Value(u_74779)}; call(G.mix3_225, undefined, t165812, uint32_t(3)); })) * H6_74775) : 0.0);
(void)({ const Value t165817 = c2_74777; invoke(t165817, NM(174), SITE(111066), nullptr, uint32_t(0)); });
(void)({ const Value t165818 = K_74771; ({ const Value t165819[] = {c2_74777, g_74778, get(T5_74773, NM(7), SITE(111067)), get(T5_74773, NM(8), SITE(111068)), Value((H6_74775 * num(get(T5_74773, NM(250), SITE(111069)))))}; invoke(t165818, NM(293), SITE(111070), t165819, uint32_t(5)); }); });
(void)({ const Value t165821 = ({ const Value t165820[] = {listed({Value(114.0), Value(134.0), Value(84.0)})}; call(f3_74774, undefined, t165820, uint32_t(1)); }); set(c2_74777, NM(25), t165821, SITE(111071)); t165821; });
(void)({ const Value t165822 = c2_74777; invoke(t165822, NM(176), SITE(111072), nullptr, uint32_t(0)); });
(void)({ const Value t165825 = ({ const Value t165823 = K_74771; ({ const Value t165824[] = {get(K_74771, NM(48), SITE(111073)), Value(0.5)}; invoke(t165823, NM(248), SITE(111074), t165824, uint32_t(2)); }); }); set(c2_74777, NM(173), t165825, SITE(111075)); t165825; });
(void)({ const Value t165826 = c2_74777; invoke(t165826, NM(178), SITE(111076), nullptr, uint32_t(0)); });
if (truthy(tr_74782)) {
{
(void)({ const Value t165827 = c2_74777; invoke(t165827, NM(174), SITE(111077), nullptr, uint32_t(0)); });
(void)({ const Value t165828 = K_74771; ({ const Value t165829[] = {c2_74777, tr_74782, get(T5_74773, NM(7), SITE(111078)), get(T5_74773, NM(8), SITE(111079)), Value((H6_74775 * num(get(T5_74773, NM(250), SITE(111080)))))}; invoke(t165828, NM(293), SITE(111081), t165829, uint32_t(5)); }); });
(void)({ const Value t165831 = ({ const Value t165830[] = {listed({Value(132.0), Value(118.0), Value(100.0)})}; call(f3_74774, undefined, t165830, uint32_t(1)); }); set(c2_74777, NM(25), t165831, SITE(111082)); t165831; });
(void)({ const Value t165832 = c2_74777; invoke(t165832, NM(176), SITE(111083), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t165833 = P15_74776; ({ const Value t165834[] = {listed({listed({listed({Value((X_74783 + 0.2)), Value((y_74780 + 0.8))}), listed({Value((X_74783 + 0.44)), Value(((y_74780 + 0.4) + s2_74781))}), listed({Value((X_74783 + 0.16)), Value((y_74780 + s2_74781))})}), listed({listed({Value((X_74783 + 0.3)), Value((y_74780 + 1.3))}), listed({Value((X_74783 + 0.1)), Value(((y_74780 + 1.6) + s2_74781))})})}), ({ const Value t165835[] = {listed({Value(58.0), Value(44.0), Value(38.0)})}; call(f3_74774, undefined, t165835, uint32_t(1)); }), Value(Jmax(1.4, (0.13 * num(get(T5_74773, NM(250), SITE(111084))))))}; invoke(t165833, NM(261), SITE(111085), t165834, uint32_t(3)); }); });
(void)({ const Value t165836 = P15_74776; ({ const Value t165837[] = {listed({listed({Value((X_74783 + 0.16)), Value((y_74780 + 0.8))}), listed({Value((X_74783 + 0.2)), Value((y_74780 + 1.4))}), listed({Value((X_74783 + 0.46)), Value((y_74780 + 1.4))}), listed({Value((X_74783 + 0.42)), Value((y_74780 + 0.8))})}), ({ const Value t165838[] = {listed({Value(206.0), Value(92.0), Value(62.0)})}; call(f3_74774, undefined, t165838, uint32_t(1)); })}; invoke(t165836, NM(260), SITE(111086), t165837, uint32_t(2)); }); });
(void)({ const Value t165839 = P15_74776; ({ const Value t165840[] = {Value((X_74783 + 0.3)), Value((y_74780 + 1.56)), Value(0.12), ({ const Value t165841[] = {listed({Value(92.0), Value(64.0), Value(50.0)})}; call(f3_74774, undefined, t165841, uint32_t(1)); })}; invoke(t165839, NM(246), SITE(111087), t165840, uint32_t(4)); }); });
{ double e_74784 = 0.0;
for (; (e_74784 < 4.0); (e_74784 = (e_74784 + 1.0))) {
(void)({ const Value t165843 = P15_74776; ({ const Value t165844[] = {Value((1.6 + (e_74784 * 0.36))), Value(0.17), Value(0.17), ({ const Value t165845[] = {listed({Value(124.0), Value(131.0), Value(85.0)})}; call(f3_74774, undefined, t165845, uint32_t(1)); })}; invoke(t165843, NM(246), SITE(111088), t165844, uint32_t(4)); }); });
} }
(void)({ const Value t165846 = K_74771; ({ const Value t165847[] = {add(get(q2_74772, NM(77), SITE(111089)), Value(3.6)), get(q2_74772, NM(133), SITE(111090)), ({ Obj* t165848 = object(2); copyInto(t165848, ({ const Value t165849 = K_74771; ({ const Value t165850[] = {get(q2_74772, NM(135), SITE(111091))}; invoke(t165849, NM(368), SITE(111092), t165850, uint32_t(1)); }); })); t165848->put(NM(139), Value((-1.0))); Value{t165848}; })}; invoke(t165846, NM(151), SITE(111093), t165847, uint32_t(3)); }); });
return undefined;
}
// species 81571
Value w12120(const Call& c) { (void)c;     Value r_74963 = c[0]; 
return (less(r_74963, Value(0.2), 0) ? listed({TX(8084), Value(7.0), Value(14.0)}) : (less(r_74963, Value(0.36), 0) ? listed({TX(8205), Value(7.0), Value(13.0)}) : (less(r_74963, Value(0.58), 0) ? listed({TX(8201), Value(7.0), Value(13.0)}) : (less(r_74963, Value(0.72), 0) ? listed({TX(8064), Value(8.0), Value(15.0)}) : (less(r_74963, Value(0.9), 0) ? listed({TX(8206), Value(1.8), Value(3.6)}) : listed({TX(8202), Value(2.0), Value(4.0)}))))));
}
// sabal 84090
Value w12302(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t167254[] = {Value(6.0), ({ const Value t167255[] = {G.sabal_2680}; call(G.mid3_2456, undefined, t167255, uint32_t(1)); })}; call(G.set7_2435, undefined, t167254, uint32_t(2)); });
}
// gatorfloat 85794
Value w12440(const Call& c) { Globals& G = *now_; (void)c;     Value K_76531 = c[0]; Value q2_76532 = c[1]; Value T5_76533 = c[2]; 
Value lev_76534 = (truthy(get(({ Value t170387 = get(K_76531, NM(389), SITE(113730)); element(t170387, get(K_76531, NM(390), SITE(113731))); }), NM(3088), SITE(113732))) ? ({ const Value t170386[] = {K_76531, get(q2_76532, NM(77), SITE(113729))}; call(G.lev__2711, undefined, t170386, uint32_t(2)); }) : Value(0.0)); Value z_76535 = get(q2_76532, NM(133), SITE(113733)); double m3_76536 = ({ Value t170388 = get(K_76531, NM(196), SITE(113734)); (num(t170388) / num(add(z_76535, get(K_76531, NM(300), SITE(113735))))); }); Value y_76537 = add(lev_76534, Value((0.05 * std::sin((num(get(K_76531, NM(148), SITE(113736))) * 1.2))))); Value P15_76538 = ({ const Value t170389[] = {K_76531, ({ const Value t170390 = K_76531; ({ const Value t170391[] = {({ Value t170392 = get(q2_76532, NM(77), SITE(113737)); add(t170392, Value((2.0 * std::sin((num(get(K_76531, NM(148), SITE(113738))) * 0.07))))); }), z_76535}; invoke(t170390, NM(311), SITE(113739), t170391, uint32_t(2)); }); }), ({ const Value t170393 = K_76531; ({ const Value t170394[] = {y_76537, z_76535}; invoke(t170393, NM(312), SITE(113740), t170394, uint32_t(2)); }); }), Value((m3_76536 * 1.15)), get(T5_76533, NM(254), SITE(113741))}; call(G.pen5_2427, undefined, t170389, uint32_t(5)); }); Value pink_76539 = ({ const Value t170395 = T5_76533; ({ const Value t170396[] = {listed({Value(236.0), Value(130.0), Value(150.0)})}; invoke(t170395, NM(176), SITE(113742), t170396, uint32_t(1)); }); });
(void)({ const Value t170397 = P15_76538; ({ const Value t170398[] = {listed({listed({Value((-1.7)), Value(0.2)}), listed({Value((-1.8)), Value(0.7), Value((-1.2)), Value(0.72)}), listed({Value(1.0), Value(0.72)}), listed({Value(1.5), Value(0.8), Value(1.5), Value(1.4)}), listed({Value(1.4), Value(2.2), Value(2.0), Value(2.2)}), listed({Value(2.6), Value(2.1), Value(2.5), Value(1.6)}), listed({Value(2.2), Value(1.8)}), listed({Value(1.9), Value(1.8), Value(1.96), Value(1.3)}), listed({Value(2.2), Value(0.3), Value(1.4), Value(0.1)}), listed({Value(0.0), Value((-0.1)), Value((-1.7)), Value(0.2)})}), pink_76539}; invoke(t170397, NM(501), SITE(113743), t170398, uint32_t(2)); }); });
(void)({ const Value t170399 = P15_76538; ({ const Value t170400[] = {listed({listed({Value(2.5), Value(1.86)}), listed({Value(2.62), Value(1.5)}), listed({Value(2.3), Value(1.7)})}), ({ const Value t170401 = T5_76533; ({ const Value t170402[] = {listed({Value(60.0), Value(60.0), Value(62.0)})}; invoke(t170401, NM(176), SITE(113744), t170402, uint32_t(1)); }); }), Value(false)}; invoke(t170399, NM(260), SITE(113745), t170400, uint32_t(3)); }); });
(void)({ const Value t170403 = P15_76538; ({ const Value t170404[] = {Value(2.16), Value(1.96), Value(0.06), ({ const Value t170405 = K_76531; ({ const Value t170406[] = {G.BLACK14_2662}; invoke(t170405, NM(248), SITE(113746), t170406, uint32_t(1)); }); }), Value(false)}; invoke(t170403, NM(246), SITE(113747), t170404, uint32_t(5)); }); });
(void)({ const Value t170407 = K_76531; ({ const Value t170408[] = {TX(1052), Value((num(({ Value t170409 = get(q2_76532, NM(77), SITE(113748)); add(t170409, Value((2.0 * std::sin((num(get(K_76531, NM(148), SITE(113749))) * 0.07))))); })) - 0.3)), z_76535, made(SHAPE(1864), {({ const Value t170410 = P15_76538; ({ const Value t170411[] = {Value(0.66)}; invoke(t170410, NM(256), SITE(113750), t170411, uint32_t(1)); }); }), Value(1.0), TX(8431), Value(0.72)})}; invoke(t170407, NM(973), SITE(113751), t170408, uint32_t(4)); }); });
return undefined;
}
// grandhotel 87295
Value w12533(const Call& c) { Globals& G = *now_; (void)c;     Value K_77085 = c[0]; Value i_77086 = c[1]; Value T5_77087 = c[2]; 
Value P15_77088 = ({ const Value t171945[] = {K_77085, i_77086, T5_77087}; call(G.PT3_2736, undefined, t171945, uint32_t(3)); }); const Value t171946 = T5_77087; needObject(t171946); Value mat5_77089 = get(t171946, NM(255), SITE(114642)); Value wall5_77090 = ({ const Value t171947[] = {listed({Value(206.0), Value(198.0), Value(186.0)})}; call(mat5_77089, undefined, t171947, uint32_t(1)); }); Value tile_77091 = ({ const Value t171948[] = {listed({Value(176.0), Value(84.0), Value(62.0)})}; call(mat5_77089, undefined, t171948, uint32_t(1)); }); Value terra_77092 = ({ const Value t171949[] = {listed({Value(196.0), Value(112.0), Value(82.0)})}; call(mat5_77089, undefined, t171949, uint32_t(1)); }); Value dk_77093 = listed({Value(84.0), Value(80.0), Value(78.0)});
(void)({ const Value t171950 = P15_77088; ({ const Value t171951[] = {Value((-42.0)), Value(0.0), Value(84.0), Value(15.0), wall5_77090}; invoke(t171950, NM(107), SITE(114643), t171951, uint32_t(5)); }); });
(void)({ const Value t171952 = P15_77088; ({ const Value t171953[] = {listed({listed({Value((-43.0)), Value(14.8)}), listed({Value((-40.0)), Value(18.6)}), listed({Value(40.0), Value(18.6)}), listed({Value(43.0), Value(14.8)})}), tile_77091}; invoke(t171952, NM(260), SITE(114644), t171953, uint32_t(2)); }); });
(void)({ const Value t171954[] = {K_77085, P15_77088, Value((-41.0)), Value(5.4), Value(82.0), Value(9.0), Value(24.0), Value(2.0), dk_77093, Value(double(i32(num(get(i_77086, NM(131), SITE(114645)))) & i32(1023.0))), Value(0.44), Value(0.6)}; call(G.grid_2744, undefined, t171954, uint32_t(12)); });
{ double e_77094 = 0.0;
for (; (e_77094 < 17.0); (e_77094 = (e_77094 + 1.0))) {
{
double x_77095 = ((-40.0) + (e_77094 * 5.0));
if ((std::fabs(x_77095) < 7.0)) {
continue;
}
(void)({ const Value t171956 = P15_77088; ({ const Value t171957[] = {listed({listed({Value((x_77095 - 1.6)), Value(0.2)}), listed({Value((x_77095 - 1.6)), Value(2.6)}), listed({Value((x_77095 - 1.5)), Value(4.2), Value(x_77095), Value(4.3)}), listed({Value((x_77095 + 1.5)), Value(4.2), Value((x_77095 + 1.6)), Value(2.6)}), listed({Value((x_77095 + 1.6)), Value(0.2)})}), ({ const Value t171958 = K_77085; ({ const Value t171959[] = {({ const Value t171960 = K_77085; ({ const Value t171961[] = {({ const Value t171962 = get(K_77085, NM(186), SITE(114646)); ({ const Value t171963[] = {listed({Value(104.0), Value(90.0), Value(78.0)})}; invoke(t171962, NM(282), SITE(114647), t171963, uint32_t(1)); }); }), G.WARM18_2728, Value((0.6 * num(get(get(K_77085, NM(186), SITE(114648)), NM(218), SITE(114649)))))}; invoke(t171960, NM(249), SITE(114650), t171961, uint32_t(3)); }); })}; invoke(t171958, NM(248), SITE(114651), t171959, uint32_t(1)); }); })}; invoke(t171956, NM(501), SITE(114652), t171957, uint32_t(2)); }); });
}
} }
(void)({ const Value t171964 = P15_77088; ({ const Value t171965[] = {Value((-42.4)), Value(4.9), Value(84.8), Value(0.5), terra_77092, Value(false)}; invoke(t171964, NM(107), SITE(114653), t171965, uint32_t(6)); }); });
(void)({ const Value t171966 = P15_77088; ({ const Value t171967[] = {Value((-9.0)), Value(0.0), Value(18.0), Value(21.0), wall5_77090}; invoke(t171966, NM(107), SITE(114654), t171967, uint32_t(5)); }); });
(void)({ const Value t171968 = P15_77088; ({ const Value t171969[] = {listed({listed({Value((-5.0)), Value(0.0)}), listed({Value((-5.0)), Value(5.0)}), listed({Value((-4.6)), Value(9.4), Value(0.0), Value(9.6)}), listed({Value(4.6), Value(9.4), Value(5.0), Value(5.0)}), listed({Value(5.0), Value(0.0)})}), terra_77092}; invoke(t171968, NM(501), SITE(114655), t171969, uint32_t(2)); }); });
(void)({ const Value t171970 = P15_77088; ({ const Value t171971[] = {listed({listed({Value((-3.8)), Value(0.0)}), listed({Value((-3.8)), Value(5.0)}), listed({Value((-3.4)), Value(8.2), Value(0.0), Value(8.3)}), listed({Value(3.4), Value(8.2), Value(3.8), Value(5.0)}), listed({Value(3.8), Value(0.0)})}), ({ const Value t171972 = K_77085; ({ const Value t171973[] = {({ const Value t171974 = K_77085; ({ const Value t171975[] = {({ const Value t171976 = get(K_77085, NM(186), SITE(114656)); ({ const Value t171977[] = {listed({Value(92.0), Value(78.0), Value(68.0)})}; invoke(t171976, NM(282), SITE(114657), t171977, uint32_t(1)); }); }), G.WARM18_2728, Value((0.75 * num(get(get(K_77085, NM(186), SITE(114658)), NM(218), SITE(114659)))))}; invoke(t171974, NM(249), SITE(114660), t171975, uint32_t(3)); }); })}; invoke(t171972, NM(248), SITE(114661), t171973, uint32_t(1)); }); })}; invoke(t171970, NM(501), SITE(114662), t171971, uint32_t(2)); }); });
(void)({ const Value t171978 = P15_77088; ({ const Value t171979[] = {listed({listed({Value((-8.6)), Value(21.0)}), listed({Value((-8.4)), Value(28.0), Value(0.0), Value(28.6)}), listed({Value(8.4), Value(28.0), Value(8.6), Value(21.0)})}), tile_77091}; invoke(t171978, NM(501), SITE(114663), t171979, uint32_t(2)); }); });
(void)({ const Value t171980 = P15_77088; ({ const Value t171981[] = {Value((-1.6)), Value(28.2), Value(3.2), Value(3.4), wall5_77090}; invoke(t171980, NM(107), SITE(114664), t171981, uint32_t(5)); }); });
(void)({ const Value t171982 = P15_77088; ({ const Value t171983[] = {listed({listed({Value((-2.0)), Value(31.6)}), listed({Value(0.0), Value(34.6)}), listed({Value(2.0), Value(31.6)})}), tile_77091}; invoke(t171982, NM(260), SITE(114665), t171983, uint32_t(2)); }); });
for (Walk t171984(listed({Value((-1.0)), Value(1.0)})); t171984.next();) { Value d_77096 = t171984.now();
{
double x_77097 = (num(d_77096) * 17.0);
(void)({ const Value t171985 = P15_77088; ({ const Value t171986[] = {Value((x_77097 - 3.4)), Value(0.0), Value(6.8), Value(38.0), wall5_77090}; invoke(t171985, NM(107), SITE(114666), t171986, uint32_t(5)); }); });
(void)({ const Value t171987 = P15_77088; ({ const Value t171988[] = {Value((x_77097 + 1.4)), Value(0.0), Value(2.0), Value(38.0), ({ const Value t171989[] = {K_77085, Value(0.1)}; call(G.dark2_2737, undefined, t171989, uint32_t(2)); }), Value(false)}; invoke(t171987, NM(107), SITE(114667), t171988, uint32_t(6)); }); });
{ double e_77098 = 0.0;
for (; (e_77098 < 5.0); (e_77098 = (e_77098 + 1.0))) {
(void)({ const Value t171991 = P15_77088; ({ const Value t171992[] = {Value((x_77097 - 0.8)), Value((6.0 + (e_77098 * 5.6))), Value(1.6), Value(2.6), ({ const Value t171993[] = {K_77085, ({ const Value t171994[] = {get(i_77086, NM(131), SITE(114668)), Value(e_77098), d_77096}; call(G.hash_228, undefined, t171994, uint32_t(3)); })}; call(G.pane3_2426, undefined, t171993, uint32_t(2)); }), Value(false)}; invoke(t171991, NM(107), SITE(114669), t171992, uint32_t(6)); }); });
} }
(void)({ const Value t171995 = P15_77088; ({ const Value t171996[] = {Value((x_77097 - 4.2)), Value(33.4), Value(8.4), Value(0.8), terra_77092}; invoke(t171995, NM(107), SITE(114670), t171996, uint32_t(5)); }); });
(void)({ const Value t171997 = P15_77088; ({ const Value t171998[] = {listed({listed({Value((x_77097 - 1.8)), Value(34.4)}), listed({Value((x_77097 - 1.8)), Value(36.0)}), listed({Value(x_77097), Value(38.0), Value((x_77097 + 1.8)), Value(36.0)}), listed({Value((x_77097 + 1.8)), Value(34.4)})}), ({ const Value t171999[] = {K_77085, Value(0.3)}; call(G.pane3_2426, undefined, t171999, uint32_t(2)); })}; invoke(t171997, NM(501), SITE(114671), t171998, uint32_t(2)); }); });
(void)({ const Value t172000 = P15_77088; ({ const Value t172001[] = {listed({listed({Value((x_77097 - 3.8)), Value(38.0)}), listed({Value((x_77097 - 1.6)), Value(43.0)}), listed({Value(x_77097), Value(48.6)}), listed({Value((x_77097 + 1.6)), Value(43.0)}), listed({Value((x_77097 + 3.8)), Value(38.0)})}), tile_77091}; invoke(t172000, NM(260), SITE(114672), t172001, uint32_t(2)); }); });
(void)({ const Value t172002 = P15_77088; ({ const Value t172003[] = {listed({listed({listed({Value(x_77097), Value(48.6)}), listed({Value(x_77097), Value(50.6)})})}), ({ const Value t172004[] = {listed({Value(196.0), Value(170.0), Value(110.0)})}; call(mat5_77089, undefined, t172004, uint32_t(1)); }), Value(1.1)}; invoke(t172002, NM(261), SITE(114673), t172003, uint32_t(3)); }); });
}
}
if (less(get(get(K_77085, NM(186), SITE(114674)), NM(218), SITE(114675)), Value(0.01), 1)) {
for (Walk t172005(listed({Value((-17.0)), Value(0.0), Value(17.0)})); t172005.next();) { Value x_77099 = t172005.now();
(void)({ const Value t172006[] = {K_77085, ({ const Value t172007 = P15_77088; ({ const Value t172008[] = {x_77099}; invoke(t172007, NM(108), SITE(114676), t172008, uint32_t(1)); }); }), ({ const Value t172009 = P15_77088; ({ const Value t172010[] = {Value(34.0)}; invoke(t172009, NM(256), SITE(114677), t172010, uint32_t(1)); }); }), Value((13.0 * num(get(P15_77088, NM(250), SITE(114678))))), listed({Value(255.0), Value(200.0), Value(130.0)}), Value((0.3 * num(get(get(K_77085, NM(186), SITE(114679)), NM(218), SITE(114680)))))}; call(G.glow3_2428, undefined, t172006, uint32_t(6)); });
}
}
for (Walk t172011(listed({Value((-48.0)), Value((-28.0)), Value(28.0), Value(48.0)})); t172011.next();) { Value x_77100 = t172011.now();
(void)({ double t172014 = double(i32(num(add(get(i_77086, NM(131), SITE(114681)), x_77100))) & i32(1023.0)); Value t172015 = ({ const Value t172012 = T5_77087; ({ const Value t172013[] = {G.LEAF2_2731}; invoke(t172012, NM(255), SITE(114682), t172013, uint32_t(1)); }); }); f3015(K_77085, P15_77088, x_77100, Value(12.0), Value(t172014), t172015, (truthy(double(i32(num(x_77100)) & i32(4.0))) ? TX(2091) : TX(2101))); });
}
(void)({ const Value t172016[] = {K_77085, P15_77088, ({ const Value t172017 = global(NM(169), SITE(114683)); ({ const Value t172018[] = {made(SHAPE(12), {Value(9.0)}), Value(function(w12534, "", 2, {}, 2))}; invoke(t172017, NM(125), SITE(114684), t172018, uint32_t(2)); }); }), G.WARM18_2728, Value(1.0), Value(2.0)}; call(G.lampRow_2482, undefined, t172016, uint32_t(6)); });
return undefined;
}
// yachtrow 88710
Value w12679(const Call& c) { Globals& G = *now_; (void)c;     Value K_78012 = c[0]; Value i_78013 = c[1]; Value T5_78014 = c[2]; 
Value mat5_78015 = ({ const Value t174816[] = {K_78012}; call(G.near6_2424, undefined, t174816, uint32_t(1)); }); Value z_78016 = get(i_78013, NM(133), SITE(116196)); double m3_78017 = ({ Value t174817 = get(K_78012, NM(196), SITE(116197)); (num(t174817) / num(add(z_78016, get(K_78012, NM(300), SITE(116198))))); }); const Value t174818 = K_78012; needObject(t174818); Value L3_78018 = get(t174818, NM(186), SITE(116199)); Value night11_78019 = ({ const Value t174819 = L3_78018; ({ const Value t174820[] = {Value(0.3), Value(1.0), Value((-3.0)), Value(1.0)}; invoke(t174819, NM(126), SITE(116200), t174820, uint32_t(4)); }); });
{ Box* e_78020 = box(Value(3.0));
for (bool t174821 = false;; t174821 = true) { if (t174821) { e_78020 = box(e_78020->v); (e_78020->v = Value((num(e_78020->v) - 1.0)));
 } if (!less(e_78020->v, Value(0.0), 3)) break;
{
double len2_78022 = (30.0 + (26.0 * num(f12680(1.0, i_78013, e_78020)))); double a2_78023 = ((-96.0) + (num(e_78020->v) * 58.0)); double h4_78024 = (len2_78022 / 34.0); Value P15_78025 = ({ const Value t174822[] = {K_78012, ({ const Value t174823 = K_78012; ({ const Value t174824[] = {add(get(i_78013, NM(77), SITE(116201)), Value(a2_78023)), z_78016}; invoke(t174823, NM(311), SITE(116202), t174824, uint32_t(2)); }); }), ({ const Value t174825 = K_78012; ({ const Value t174826[] = {Value((0.08 * std::sin(num(({ double t174827 = (num(get(K_78012, NM(148), SITE(116203))) * 0.7); add(Value(t174827), e_78020->v); }))))), z_78016}; invoke(t174825, NM(312), SITE(116204), t174826, uint32_t(2)); }); }), Value(m3_78017), get(T5_78014, NM(48), SITE(116205)), Value((truthy(double(i32(num(e_78020->v)) & i32(1.0))) ? (-1.0) : 1.0))}; call(G.pen5_2427, undefined, t174822, uint32_t(6)); }); Value hull6_78026 = ({ const Value t174828[] = {(less(f12680(2.0, i_78013, e_78020), Value(0.7), 0) ? listed({Value(240.0), Value(240.0), Value(236.0)}) : (less(f12680(2.0, i_78013, e_78020), Value(0.85), 0) ? listed({Value(40.0), Value(56.0), Value(78.0)}) : listed({Value(92.0), Value(100.0), Value(108.0)})))}; call(mat5_78015, undefined, t174828, uint32_t(1)); }); Value white2_78027 = ({ const Value t174829[] = {listed({Value(242.0), Value(242.0), Value(238.0)})}; call(mat5_78015, undefined, t174829, uint32_t(1)); }); Value win3_78028 = ({ const Value t174830 = K_78012; ({ const Value t174831[] = {({ const Value t174832 = K_78012; ({ const Value t174833[] = {({ const Value t174834 = L3_78018; ({ const Value t174835[] = {listed({Value(48.0), Value(62.0), Value(72.0)})}; invoke(t174834, NM(282), SITE(116206), t174835, uint32_t(1)); }); }), listed({Value(255.0), Value(216.0), Value(160.0)}), Value((0.8 * num(night11_78019)))}; invoke(t174832, NM(249), SITE(116207), t174833, uint32_t(3)); }); })}; invoke(t174830, NM(248), SITE(116208), t174831, uint32_t(1)); }); });
(void)({ const double t174836 = 0.9; set(get(K_78012, NM(154), SITE(116209)), NM(177), Value(t174836), SITE(116210)); t174836; });
if ((({ Value t174839 = ({ const Value t174837 = P15_78025; ({ const Value t174838[] = {Value((-60.0))}; invoke(t174837, NM(108), SITE(116211), t174838, uint32_t(1)); }); }); less(t174839, add(get(K_78012, NM(315), SITE(116212)), Value(300.0)), 1); }) || ({ Value t174842 = ({ const Value t174840 = P15_78025; ({ const Value t174841[] = {Value(60.0)}; invoke(t174840, NM(108), SITE(116213), t174841, uint32_t(1)); }); }); less(t174842, Value((num(get(get(K_78012, NM(107), SITE(116214)), NM(7), SITE(116215))) - 300.0)), 0); }))) {
continue;
}
(void)({ const Value t174843 = P15_78025; ({ const Value t174844[] = {listed({listed({Value(((-len2_78022) / 2.0)), Value((-0.4))}), listed({Value((((-len2_78022) / 2.0) - 0.4)), Value((2.4 * h4_78024))}), listed({Value((len2_78022 * 0.28)), Value((2.8 * h4_78024))}), listed({Value((len2_78022 / 2.0)), Value((4.0 * h4_78024))}), listed({Value((len2_78022 * 0.4)), Value(0.4)}), listed({Value((len2_78022 * 0.36)), Value((-0.4))})}), hull6_78026}; invoke(t174843, NM(260), SITE(116216), t174844, uint32_t(2)); }); });
(void)({ const Value t174845 = P15_78025; ({ const Value t174846[] = {listed({listed({listed({Value(((-len2_78022) / 2.0)), Value(0.5)}), listed({Value((len2_78022 * 0.39)), Value(0.7)})})}), ({ const Value t174847[] = {listed({Value(176.0), Value(60.0), Value(52.0)})}; call(mat5_78015, undefined, t174847, uint32_t(1)); }), Value(1.0)}; invoke(t174845, NM(261), SITE(116217), t174846, uint32_t(3)); }); });
(void)({ const Value t174848 = P15_78025; ({ const Value t174849[] = {listed({listed({listed({Value(((-len2_78022) * 0.4)), Value((1.6 * h4_78024))}), listed({Value((len2_78022 * 0.26)), Value((1.9 * h4_78024))})})}), win3_78028, Value(Jmax(1.2, (0.5 * m3_78017)))}; invoke(t174848, NM(261), SITE(116218), t174849, uint32_t(3)); }); });
(void)({ const Value t174850 = P15_78025; ({ const Value t174851[] = {listed({listed({Value(((-len2_78022) * 0.42)), Value((2.5 * h4_78024))}), listed({Value(((-len2_78022) * 0.4)), Value((4.7 * h4_78024))}), listed({Value((len2_78022 * 0.16)), Value((4.7 * h4_78024))}), listed({Value((len2_78022 * 0.27)), Value((2.8 * h4_78024))})}), white2_78027}; invoke(t174850, NM(260), SITE(116219), t174851, uint32_t(2)); }); });
(void)({ const Value t174852 = P15_78025; ({ const Value t174853[] = {listed({listed({Value(((-len2_78022) * 0.36)), Value((3.0 * h4_78024))}), listed({Value(((-len2_78022) * 0.36)), Value((4.2 * h4_78024))}), listed({Value((len2_78022 * 0.14)), Value((4.2 * h4_78024))}), listed({Value((len2_78022 * 0.22)), Value((3.1 * h4_78024))})}), win3_78028}; invoke(t174852, NM(260), SITE(116220), t174853, uint32_t(2)); }); });
(void)({ const Value t174854 = P15_78025; ({ const Value t174855[] = {listed({listed({Value(((-len2_78022) * 0.3)), Value((4.7 * h4_78024))}), listed({Value(((-len2_78022) * 0.28)), Value((6.7 * h4_78024))}), listed({Value((len2_78022 * 0.04)), Value((6.7 * h4_78024))}), listed({Value((len2_78022 * 0.13)), Value((4.7 * h4_78024))})}), white2_78027}; invoke(t174854, NM(260), SITE(116221), t174855, uint32_t(2)); }); });
(void)({ const Value t174856 = P15_78025; ({ const Value t174857[] = {listed({listed({Value(((-len2_78022) * 0.22)), Value((5.1 * h4_78024))}), listed({Value(((-len2_78022) * 0.22)), Value((6.2 * h4_78024))}), listed({Value((len2_78022 * 0.02)), Value((6.2 * h4_78024))}), listed({Value((len2_78022 * 0.09)), Value((5.1 * h4_78024))})}), win3_78028}; invoke(t174856, NM(260), SITE(116222), t174857, uint32_t(2)); }); });
if ((len2_78022 > 42.0)) {
{
(void)({ const Value t174858 = P15_78025; ({ const Value t174859[] = {listed({listed({Value(((-len2_78022) * 0.2)), Value((6.7 * h4_78024))}), listed({Value(((-len2_78022) * 0.18)), Value((8.2 * h4_78024))}), listed({Value(((-len2_78022) * 0.02)), Value((8.2 * h4_78024))}), listed({Value((len2_78022 * 0.02)), Value((6.7 * h4_78024))})}), white2_78027}; invoke(t174858, NM(260), SITE(116223), t174859, uint32_t(2)); }); });
}
}
(void)({ const Value t174860 = P15_78025; ({ const Value t174861[] = {listed({listed({listed({Value(((-len2_78022) * 0.1)), Value((6.7 * h4_78024))}), listed({Value(((-len2_78022) * 0.13)), Value((11.0 * h4_78024))})}), listed({listed({Value(((-len2_78022) * 0.16)), Value((9.4 * h4_78024))}), listed({Value(((-len2_78022) * 0.08)), Value((9.4 * h4_78024))})})}), white2_78027, Value(1.4)}; invoke(t174860, NM(261), SITE(116224), t174861, uint32_t(3)); }); });
(void)({ const Value t174862 = P15_78025; ({ const Value t174863[] = {Value(((-len2_78022) * 0.13)), Value((11.0 * h4_78024)), Value(0.2), ({ const Value t174864 = K_78012; ({ const Value t174865[] = {listed({Value(255.0), Value(250.0), Value(236.0)}), get(L3_78018, NM(218), SITE(116225))}; invoke(t174864, NM(248), SITE(116226), t174865, uint32_t(2)); }); }), Value(false)}; invoke(t174862, NM(246), SITE(116227), t174863, uint32_t(5)); }); });
if (less(night11_78019, Value(0.02), 1)) {
{
(void)({ const Value t174866 = P15_78025; ({ const Value t174867[] = {Value(((-len2_78022) * 0.45)), Value((-0.5)), Value((len2_78022 * 0.8)), Value(0.5), ({ const Value t174868 = K_78012; ({ const Value t174869[] = {listed({Value(88.0), Value(200.0), Value(230.0)}), Value((0.5 * num(night11_78019)))}; invoke(t174868, NM(248), SITE(116228), t174869, uint32_t(2)); }); }), Value(false)}; invoke(t174866, NM(107), SITE(116229), t174867, uint32_t(6)); }); });
(void)({ const Value t174870[] = {K_78012, ({ const Value t174871 = P15_78025; ({ const Value t174872[] = {Value(0.0)}; invoke(t174871, NM(108), SITE(116230), t174872, uint32_t(1)); }); }), ({ const Value t174873 = P15_78025; ({ const Value t174874[] = {Value((-0.4))}; invoke(t174873, NM(256), SITE(116231), t174874, uint32_t(1)); }); }), Value(((len2_78022 * 0.4) * m3_78017)), listed({Value(70.0), Value(190.0), Value(226.0)}), Value((0.24 * num(night11_78019)))}; call(G.glow3_2428, undefined, t174870, uint32_t(6)); });
}
}
}
} }
return undefined;
}
// poolhotel 88735
Value w12681(const Call& c) { Globals& G = *now_; (void)c;     Value K_78030 = c[0]; Value i_78031 = c[1]; Value T5_78032 = c[2]; 
Value P15_78033 = ({ const Value t174876[] = {K_78030, get(T5_78032, NM(108), SITE(116233)), add(({ const Value t174877 = K_78030; ({ const Value t174878[] = {({ const Value t174879 = get(K_78030, NM(144), SITE(116234)); ({ const Value t174880[] = {get(i_78031, NM(77), SITE(116235))}; invoke(t174879, NM(40), SITE(116236), t174880, uint32_t(1)); }); }), get(i_78031, NM(133), SITE(116237))}; invoke(t174877, NM(312), SITE(116238), t174878, uint32_t(2)); }); }), Value(1.0)), get(T5_78032, NM(250), SITE(116239)), get(T5_78032, NM(48), SITE(116240))}; call(G.pen5_2427, undefined, t174876, uint32_t(5)); }); Value mat5_78034 = ({ const Value t174881[] = {K_78030}; call(G.near6_2424, undefined, t174881, uint32_t(1)); }); const Value t174882 = K_78030; needObject(t174882); Value L3_78035 = get(t174882, NM(186), SITE(116241)); double w_78036 = 52.0; double a2_78037 = (-26.0); Value wall5_78038 = ({ const Value t174883[] = {listed({Value(240.0), Value(236.0), Value(226.0)})}; call(mat5_78034, undefined, t174883, uint32_t(1)); });
(void)({ const double t174884 = 0.9; set(get(K_78030, NM(154), SITE(116242)), NM(177), Value(t174884), SITE(116243)); t174884; });
(void)({ const Value t174885 = P15_78033; ({ const Value t174886[] = {listed({listed({Value(a2_78037), Value(0.0)}), listed({Value(a2_78037), Value(30.0)}), listed({Value(0.0), Value(34.0), Value((a2_78037 + w_78036)), Value(30.0)}), listed({Value((a2_78037 + w_78036)), Value(0.0)})}), wall5_78038}; invoke(t174885, NM(501), SITE(116244), t174886, uint32_t(2)); }); });
{ double f3_78039 = 0.0;
for (; (f3_78039 < 8.0); (f3_78039 = (f3_78039 + 1.0))) {
{
double y_78040 = (5.0 + (f3_78039 * 3.2));
(void)({ const Value t174888 = P15_78033; ({ const Value t174889[] = {listed({listed({Value((a2_78037 + 1.0)), Value(y_78040)}), listed({Value((a2_78037 + 1.0)), Value((y_78040 + 1.7))}), listed({Value(0.0), Value(((y_78040 + 1.7) + ((0.4 * f3_78039) / 2.0))), Value(((a2_78037 + w_78036) - 1.0)), Value((y_78040 + 1.7))}), listed({Value(((a2_78037 + w_78036) - 1.0)), Value(y_78040)}), listed({Value(0.0), Value((y_78040 + ((0.4 * f3_78039) / 2.0))), Value((a2_78037 + 1.0)), Value(y_78040)})}), ({ const Value t174890 = K_78030; ({ const Value t174891[] = {({ const Value t174892 = K_78030; ({ const Value t174893[] = {({ const Value t174894 = L3_78035; ({ const Value t174895[] = {listed({Value(84.0), Value(132.0), Value(146.0)})}; invoke(t174894, NM(282), SITE(116245), t174895, uint32_t(1)); }); }), get(L3_78035, NM(289), SITE(116246)), Value(0.2)}; invoke(t174892, NM(249), SITE(116247), t174893, uint32_t(3)); }); })}; invoke(t174890, NM(248), SITE(116248), t174891, uint32_t(1)); }); }), Value(false)}; invoke(t174888, NM(501), SITE(116249), t174889, uint32_t(3)); }); });
if (less(get(L3_78035, NM(218), SITE(116250)), Value(0.01), 1)) {
{ double e_78041 = 0.0;
for (; (e_78041 < 16.0); (e_78041 = (e_78041 + 1.0))) {
{
Value on13_78042 = ({ const Value t174897 = L3_78035; ({ const Value t174898[] = {({ const Value t174899[] = {get(i_78031, NM(131), SITE(116251)), Value(f3_78039), Value(e_78041)}; call(G.hash_228, undefined, t174899, uint32_t(3)); }), ({ const Value t174900[] = {get(i_78031, NM(131), SITE(116252)), Value(e_78041), Value((f3_78039 + 9.0))}; call(G.hash_228, undefined, t174900, uint32_t(3)); })}; invoke(t174897, NM(284), SITE(116253), t174898, uint32_t(2)); }); });
if (less(on13_78042, Value(0.03), 1)) {
(void)({ const Value t174901 = P15_78033; ({ const Value t174902[] = {Value(((a2_78037 + 2.0) + (e_78041 * 3.1))), Value(((y_78040 + 0.1) + ({ double t174903 = (0.2 * f3_78039); (t174903 * (1.0 - (std::fabs((e_78041 - 7.5)) / 8.0))); }))), Value(2.0), Value(1.6), ({ const Value t174904 = K_78030; ({ const Value t174905[] = {G.WARM19_2786, Value((0.84 * num(on13_78042)))}; invoke(t174904, NM(248), SITE(116254), t174905, uint32_t(2)); }); }), Value(false)}; invoke(t174901, NM(107), SITE(116255), t174902, uint32_t(6)); }); });
}
}
} }
}
}
} }
(void)({ const Value t174906 = P15_78033; ({ const Value t174907[] = {({ const Value t174908 = global(NM(169), SITE(116256)); ({ const Value t174909[] = {made(SHAPE(12), {Value(7.0)}), Value(function(w12682, "", 2, {Value(a2_78037)}, 2))}; invoke(t174908, NM(125), SITE(116257), t174909, uint32_t(2)); }); }), wall5_78038, Value(1.4)}; invoke(t174906, NM(261), SITE(116258), t174907, uint32_t(3)); }); });
(void)({ const Value t174910 = P15_78033; ({ const Value t174911[] = {Value((a2_78037 - 2.0)), Value(0.0), Value((w_78036 + 4.0)), Value(3.6), ({ const Value t174912[] = {listed({Value(226.0), Value(218.0), Value(202.0)})}; call(mat5_78034, undefined, t174912, uint32_t(1)); })}; invoke(t174910, NM(107), SITE(116259), t174911, uint32_t(5)); }); });
(void)({ const Value t174913 = P15_78033; ({ const Value t174914[] = {Value((-9.0)), Value(0.0), Value(18.0), Value(3.2), ({ const Value t174915 = K_78030; ({ const Value t174916[] = {({ const Value t174917 = K_78030; ({ const Value t174918[] = {({ const Value t174919 = L3_78035; ({ const Value t174920[] = {listed({Value(90.0), Value(124.0), Value(132.0)})}; invoke(t174919, NM(282), SITE(116260), t174920, uint32_t(1)); }); }), listed({Value(255.0), Value(220.0), Value(168.0)}), Value((0.8 * num(({ const Value t174921 = L3_78035; ({ const Value t174922[] = {Value(0.35), Value(1.0), Value((-3.0)), Value(1.0)}; invoke(t174921, NM(126), SITE(116261), t174922, uint32_t(4)); }); }))))}; invoke(t174917, NM(249), SITE(116262), t174918, uint32_t(3)); }); })}; invoke(t174915, NM(248), SITE(116263), t174916, uint32_t(1)); }); })}; invoke(t174913, NM(107), SITE(116264), t174914, uint32_t(5)); }); });
(void)({ Value t174925 = get(i_78031, NM(131), SITE(116265)); f271(K_78030, P15_78033, Value((-9.0)), 0.0, 18.0, 3.2, t174925, ({ const Value t174923 = L3_78035; ({ const Value t174924[] = {Value(0.35), Value(1.0), Value((-3.0)), Value(1.0)}; invoke(t174923, NM(126), SITE(116266), t174924, uint32_t(4)); }); })); });
(void)({ const Value t174926 = P15_78033; ({ const Value t174927[] = {({ Arr* t174928 = array(2); t174928->push(listed({listed({Value((-9.6)), Value(32.5)}), listed({Value(9.6), Value(32.5)})})); spread(t174928, ({ const Value t174929 = listed({Value((-9.0)), Value((-4.5)), Value(0.0), Value(4.5), Value(9.0)}); ({ const Value t174930[] = {Value(function(w12683, "", 1, {}, 2))}; invoke(t174929, NM(16), SITE(116267), t174930, uint32_t(1)); }); })); Value{t174928}; }), ({ const Value t174931[] = {listed({Value(120.0), Value(124.0), Value(128.0)})}; call(mat5_78034, undefined, t174931, uint32_t(1)); }), Value(1.4)}; invoke(t174926, NM(261), SITE(116268), t174927, uint32_t(3)); }); });
(void)({ const Value t174932[] = {K_78030, P15_78033, TX(8491), Value(0.0), Value(32.65), Value(3.0), get(G.NEON3_2422, NM(835), SITE(116269)), Value(1.0)}; call(G.neonText2_2430, undefined, t174932, uint32_t(8)); });
for (Walk t174933(listed({Value((-30.0)), Value((-23.0)), Value(23.0), Value(30.0)})); t174933.next();) { Value x_78046 = t174933.now();
(void)({ double t174935 = (10.0 + double(i32(num(x_78046)) & i32(3.0))); Value t174936 = add(x_78046, Value(40.0)); f3015(K_78030, P15_78033, x_78046, Value(t174935), t174936, ({ const Value t174934[] = {G.LEAF3_2787}; call(mat5_78034, undefined, t174934, uint32_t(1)); }), TX(2091)); });
}
(void)({ const Value t174937 = P15_78033; ({ const Value t174938[] = {Value(12.0), Value(0.0), Value(15.0), Value(0.5), ({ const Value t174939[] = {listed({Value(214.0), Value(232.0), Value(232.0)})}; call(mat5_78034, undefined, t174939, uint32_t(1)); })}; invoke(t174937, NM(107), SITE(116270), t174938, uint32_t(5)); }); });
(void)({ const Value t174940 = P15_78033; ({ const Value t174941[] = {Value(12.4), Value(0.5), Value(14.2), Value(0.16), ({ const Value t174942[] = {listed({Value(72.0), Value(176.0), Value(190.0)})}; call(mat5_78034, undefined, t174942, uint32_t(1)); }), Value(false)}; invoke(t174940, NM(107), SITE(116271), t174941, uint32_t(6)); }); });
(void)({ const Value t174943 = P15_78033; ({ const Value t174944[] = {listed({listed({listed({Value(13.0), Value(0.5)}), listed({Value(13.0), Value(5.0)}), listed({Value(15.4), Value(5.0)})}), listed({listed({Value(13.8), Value(0.5)}), listed({Value(13.8), Value(5.0)})})}), ({ const Value t174945[] = {G.CREAM6_2788}; call(mat5_78034, undefined, t174945, uint32_t(1)); }), Value(1.6)}; invoke(t174943, NM(261), SITE(116272), t174944, uint32_t(3)); }); });
if (truthy(({ const Value t174946[] = {K_78030}; call(G.fair2_2800, undefined, t174946, uint32_t(1)); }))) {
{ double e_78047 = 0.0;
for (; (e_78047 < 4.0); (e_78047 = (e_78047 + 1.0))) {
{
(void)({ const Value t174948[] = {P15_78033, Value((13.0 + (e_78047 * 3.4))), ({ const Value t174949[] = {listed({Value(240.0), Value(238.0), Value(230.0)})}; call(mat5_78034, undefined, t174949, uint32_t(1)); }), Value(double(i32(e_78047) & i32(1.0)))}; call(G.lounger_2707, undefined, t174948, uint32_t(4)); });
(void)({ const Value t174950[] = {K_78030, P15_78033, Value((14.4 + (e_78047 * 3.4))), Value(2.3), ({ const Value t174951[] = {({ Value t174952 = G.SHADE_2667; element(t174952, e_78047); })}; call(mat5_78034, undefined, t174951, uint32_t(1)); }), Value(0.0)}; call(G.parasol2_2708, undefined, t174950, uint32_t(6)); });
}
} }
}
return undefined;
}
// function 89623
Value w12745(const Call& c) { (void)c;     Value k_78145 = c[0]; 
return listed({k_78145, listed({(equal(k_78145, TX(8541)) ? listed({TX(8515), TX(3265), TX(8516), TX(8517), TX(8518), TX(8519), TX(8003), TX(8520), TX(8521)}) : (equal(k_78145, TX(8540)) ? listed({TX(8522), TX(8523), TX(8524), TX(8525), TX(8526), TX(8527), TX(7990)}) : listed({TX(8528), TX(8529), TX(8530), TX(8531), TX(8532), TX(8533), TX(8534), TX(8535), TX(8536), TX(8537), TX(8538), TX(8539)}))), (equal(k_78145, TX(4225)) ? listed({TX(8542), TX(8543), TX(8544), TX(8545), TX(8542)}) : (equal(k_78145, TX(8540)) ? listed({TX(8546), TX(8547), TX(8548), TX(8549), TX(8550)}) : (equal(k_78145, TX(8541)) ? listed({TX(8551), TX(8552), TX(8517), TX(8011), TX(8516), TX(8553)}) : listed({TX(8554), TX(8555), TX(8556), TX(8557), TX(8558), TX(8011), TX(8559), TX(8560)}))))})});
}
// function 89703
Value w12751(const Call& c) { (void)c;     Value p_78168 = c[0]; 
return add(({ const Value t175065 = Value((std::floor((num(p_78168) * 190.0)) / 100.0)); ({ const Value t175066[] = {Value(2.0)}; invoke(t175065, NM(189), SITE(116379), t175066, uint32_t(1)); }); }), TX(13));
}
// function 90381
Value w12819(const Call& c) { (void)c;     Value v_78444 = c[0]; Value i_78445 = c[1]; 
return (truthy(double(i32(num(i_78445)) & i32(1.0))) ? v_78444 : Value((-num(v_78444))));
}
// function 91367
Value w12939(const Call& c) { (void)c;   const Value e_79054 = c.fn->held_()[0];  Value q2_79056 = c[0]; 
return Value(equal(element(q2_79056, 0.0), e_79054));
}
// hx5 91476
Value w12944(const Call& c) { (void)c;     Value s2_79068 = c[0]; 
return ({ const Value t176931 = listed({Value(1.0), Value(3.0), Value(5.0)}); ({ const Value t176932[] = {Value(function(w12945, "", 1, {s2_79068}, 2))}; invoke(t176931, NM(16), SITE(117406), t176932, uint32_t(1)); }); });
}
// function 92707
Value w13000(const Call& c) { Globals& G = *now_; (void)c;     Value B13_79224 = c[0]; Value w_79225 = c[1]; Value h4_79226 = c[2]; Value sd_79227 = c[3]; 
Value c2_79228 = get(B13_79224, NM(154), SITE(117598));
(void)({ const Value t177187 = c2_79228; invoke(t177187, NM(31), SITE(117599), nullptr, uint32_t(0)); });
(void)({ const Value t177188 = c2_79228; ({ const Value t177189[] = {Value(1.0), Value((-1.0))}; invoke(t177188, NM(170), SITE(117600), t177189, uint32_t(2)); }); });
(void)({ const Value t177190 = G.TOWER2_2892; ({ const Value t177191[] = {B13_79224, w_79225, h4_79226, sd_79227}; invoke(t177190, NM(1645), SITE(117601), t177191, uint32_t(4)); }); });
(void)({ const Value t177192 = c2_79228; invoke(t177192, NM(38), SITE(117602), nullptr, uint32_t(0)); });
return undefined;
}
// place32 93134
Value w13003(const Call& c) { Globals& G = *now_; (void)c;     Value w_79232 = c[0]; Value q2_79233 = c[1]; Value side7_79234 = c[2]; 
return ({ const Value t177198[] = {w_79232, ({ Value t177200 = (less(side7_79234, Value(0.0), 1) ? TX(16) : TX(1941)); add(t177200, Value(Jround(num(({ const Value t177199 = get(q2_79233, NM(120), SITE(117610)); !t177199.none() ? t177199 : get(q2_79233, NM(77), SITE(117611)); }))))); }), Value(function(w13004, "", 0, {q2_79233, w_79232, side7_79234}, 2))}; call(G.remember_2938, undefined, t177198, uint32_t(3)); });
}
// function 94301
Value w13072(const Call& c) { Globals& G = *now_; (void)c;   const Value w_79462 = c.fn->held_()[0];  Value c2_79465 = c[0]; 
return f3398(({ const Value t177694[] = {c2_79465, null, Value(3.0), Value(20.0), get(w_79462, NM(108), SITE(117856)), get(w_79462, NM(133), SITE(117857))}; call(G.FAKE_3028, undefined, t177694, uint32_t(6)); }), w_79462);
}
// rock 94905
Value w13111(const Call& c) { Globals& G = *now_; (void)c;     Value K_79751 = c[0]; Value i_79752 = c[1]; Value B13_79753 = c[2]; Value T5_79754 = c[3]; Value P15_79755 = c[4]; Value mat5_79756 = c[5]; 
(void)(K_79751 = ({ Obj* t178606 = object(2); copyInto(t178606, K_79751); t178606->put(NM(186), ({ const Value t178607[] = {get(K_79751, NM(186), SITE(118413)), Value(0.8)}; call(G.bright2_3056, undefined, t178607, uint32_t(2)); })); Value{t178606}; }));
const Value t178608 = K_79751; needObject(t178608); Value L3_79757 = get(t178608, NM(186), SITE(118414)); Value c2_79758 = get(t178608, NM(154), SITE(118415)); Value sd_79759 = ({ const Value t178609 = get(i_79752, NM(131), SITE(118416)); truthy(t178609) ? t178609 : Value(1.0); }); Value ROCK4_79760 = listed({Value(92.0), Value(86.0), Value(84.0)});
{ double e_79761 = (-13.0);
for (; (e_79761 <= 13.0); (e_79761 = (e_79761 + 1.0))) {
{
double x_79762 = ({ double t178612 = (e_79761 * 1.45); (t178612 + (0.3 * num(({ const Value t178611[] = {sd_79759, Value(e_79761), Value(1.0)}; call(G.hash_228, undefined, t178611, uint32_t(3)); })))); }); double w_79763 = 1.5; double h4_79764 = ({ double t178614 = (6.4 + (2.4 * num(({ const Value t178613[] = {sd_79759, Value(e_79761)}; call(G.hash_228, undefined, t178613, uint32_t(2)); })))); (t178614 + (2.2 * (1.0 - (std::fabs(e_79761) / 14.0)))); }); double v_79765 = (0.82 + (0.3 * num(({ const Value t178615[] = {sd_79759, Value(e_79761), Value(2.0)}; call(G.hash_228, undefined, t178615, uint32_t(3)); }))));
(void)({ const Value t178616 = P15_79755; ({ const Value t178617[] = {listed({listed({Value((x_79762 - (w_79763 / 2.0))), Value(0.0)}), listed({Value((x_79762 - (w_79763 / 2.0))), Value((h4_79764 - 0.3))}), listed({Value((x_79762 - 0.2)), Value(h4_79764)}), listed({Value((x_79762 + (w_79763 / 2.0))), Value((h4_79764 - 0.24))}), listed({Value((x_79762 + (w_79763 / 2.0))), Value(0.0)})}), ({ const Value t178618[] = {({ const Value t178619 = ROCK4_79760; ({ const Value t178620[] = {Value(function(w13112, "", 1, {Value(v_79765)}, 2))}; invoke(t178619, NM(16), SITE(118417), t178620, uint32_t(1)); }); })}; call(mat5_79756, undefined, t178618, uint32_t(1)); })}; invoke(t178616, NM(260), SITE(118418), t178617, uint32_t(2)); }); });
(void)({ const Value t178621 = P15_79755; ({ const Value t178622[] = {listed({listed({listed({Value((x_79762 + 0.22)), Value(0.0)}), listed({Value((x_79762 + 0.22)), Value((h4_79764 - 0.1))})})}), null, Value(0.4)}; invoke(t178621, NM(261), SITE(118419), t178622, uint32_t(3)); }); });
}
} }
(void)({ const Value t178623[] = {K_79751, P15_79755, Value((-17.0)), Value(17.0), Value(7.8), Value(0.55), sd_79759, mat5_79756, Value(40.0)}; call(G.leaves_3062, undefined, t178623, uint32_t(9)); });
for (Walk t178624(listed({Value((-15.0)), Value((-11.4)), Value(11.6), Value(14.8)})); t178624.next();) { Value x_79767 = t178624.now();
(void)({ const Value t178625[] = {K_79751, P15_79755, x_79767, Value(7.6), Value((2.0 + (3.0 * num(({ const Value t178626[] = {sd_79759, Value(double(i32(num(x_79767)) | i32(0.0))), Value(5.0)}; call(G.hash_228, undefined, t178626, uint32_t(3)); }))))), add(add(sd_79759, Value(double(i32(num(x_79767)) | i32(0.0)))), Value(40.0)), mat5_79756}; call(G.vine_3063, undefined, t178625, uint32_t(7)); });
}
(void)({ const Value t178627 = P15_79755; ({ const Value t178628[] = {Value((-9.4)), Value(0.0), Value(19.2), Value(4.7), ({ const Value t178629[] = {listed({Value(70.0), Value(66.0), Value(66.0)})}; call(mat5_79756, undefined, t178629, uint32_t(1)); })}; invoke(t178627, NM(107), SITE(118420), t178628, uint32_t(5)); }); });
(void)({ const Value t178630 = P15_79755; ({ const Value t178631[] = {Value((-9.4)), Value(3.35), Value(19.2), Value(1.35), ({ const Value t178632[] = {listed({Value(54.0), Value(58.0), Value(62.0)})}; call(mat5_79756, undefined, t178632, uint32_t(1)); })}; invoke(t178630, NM(107), SITE(118421), t178631, uint32_t(5)); }); });
(void)({ const Value t178633 = T5_79754; ({ const Value t178634[] = {B13_79753}; invoke(t178633, NM(435), SITE(118422), t178634, uint32_t(1)); }); });
(void)({ const Value t178635 = P15_79755; ({ const Value t178636[] = {Value((-9.8)), Value(4.6), Value(20.0), Value(0.32), ({ const Value t178637[] = {listed({Value(176.0), Value(118.0), Value(78.0)})}; call(mat5_79756, undefined, t178637, uint32_t(1)); })}; invoke(t178635, NM(107), SITE(118423), t178636, uint32_t(5)); }); });
(void)({ const Value t178642 = ({ const Value t178638 = K_79751; ({ const Value t178639[] = {({ const Value t178640 = get(T5_79754, NM(892), SITE(118424)); ({ const Value t178641[] = {Value(function(w13113, "", 1, {}, 2))}; invoke(t178640, NM(16), SITE(118425), t178641, uint32_t(1)); }); }), Value(0.85)}; invoke(t178638, NM(248), SITE(118426), t178639, uint32_t(2)); }); }); set(c2_79758, NM(25), t178642, SITE(118427)); t178642; });
(void)({ const Value t178643 = c2_79758; ({ const Value t178644[] = {({ const Value t178645 = P15_79755; ({ const Value t178646[] = {Value((-9.4))}; invoke(t178645, NM(108), SITE(118428), t178646, uint32_t(1)); }); }), ({ const Value t178647 = P15_79755; ({ const Value t178648[] = {Value(3.4)}; invoke(t178647, NM(256), SITE(118429), t178648, uint32_t(1)); }); }), Value((19.2 * num(get(P15_79755, NM(250), SITE(118430))))), Value(Jmax(1.2, (0.07 * num(get(P15_79755, NM(250), SITE(118431))))))}; invoke(t178643, NM(44), SITE(118432), t178644, uint32_t(4)); }); });
(void)({ const Value t178649[] = {K_79751, ({ const Value t178650 = P15_79755; ({ const Value t178651[] = {Value(0.0)}; invoke(t178650, NM(108), SITE(118433), t178651, uint32_t(1)); }); }), ({ const Value t178652 = P15_79755; ({ const Value t178653[] = {Value(3.3)}; invoke(t178652, NM(256), SITE(118434), t178653, uint32_t(1)); }); }), Value((7.0 * num(get(P15_79755, NM(250), SITE(118435))))), get(T5_79754, NM(892), SITE(118436)), Value(0.12)}; call(G.glow3_2428, undefined, t178649, uint32_t(6)); });
(void)({ const Value t178654[] = {K_79751, P15_79755, ({ const Value t178655[] = {i_79752, get(G.NAMES7_3059, NM(354), SITE(118437))}; call(G.pickOf2_3058, undefined, t178655, uint32_t(2)); }), Value((-4.6)), Value(3.72), Value(0.82), ({ const Value t178656[] = {i_79752, listed({G.AMBER2_3051, G.ROSE2_3053, G.CYAN_3050}), Value(2.0)}; call(G.pickOf2_3058, undefined, t178656, uint32_t(3)); }), Value(1.0)}; call(G.neonText2_2430, undefined, t178654, uint32_t(8)); });
(void)({ const Value t178657[] = {K_79751, P15_79755, TX(8651), Value(6.0), Value(3.8), Value(0.5), G.MINT_3052}; call(G.neonText2_2430, undefined, t178657, uint32_t(7)); });
(void)({ const Value t178658 = P15_79755; ({ const Value t178659[] = {listed({listed({listed({Value((-17.4)), Value(5.3)}), listed({Value((-9.9)), Value(5.3)})}), listed({listed({Value(10.3), Value(5.5)}), listed({Value(17.6), Value(5.5)})})}), ({ const Value t178660[] = {listed({Value(176.0), Value(118.0), Value(78.0)})}; call(mat5_79756, undefined, t178660, uint32_t(1)); }), Value((0.16 * num(get(P15_79755, NM(250), SITE(118438)))))}; invoke(t178658, NM(261), SITE(118439), t178659, uint32_t(3)); }); });
(void)({ const Value t178661 = P15_79755; ({ const Value t178662[] = {listed({listed({listed({Value((-17.4)), Value(4.8)}), listed({Value((-9.9)), Value(4.8)})})}), ({ const Value t178663[] = {listed({Value(120.0), Value(130.0), Value(136.0)})}; call(mat5_79756, undefined, t178663, uint32_t(1)); }), Value((0.1 * num(get(P15_79755, NM(250), SITE(118440)))))}; invoke(t178661, NM(261), SITE(118441), t178662, uint32_t(3)); }); });
{
double x_79769 = (-13.2);
{ double e_79770 = 0.0;
for (; (e_79770 < 3.0); (e_79770 = (e_79770 + 1.0))) {
{
Value u_79771 = ({ Value t178665 = get(K_79751, NM(148), SITE(118442)); f60(t178665, 0.55, e_79770, Value(3.0), undefined); });
(void)({ const Value t178668 = ({ const Value t178666 = K_79751; ({ const Value t178667[] = {listed({Value(206.0), Value(230.0), Value(236.0)}), Value((0.5 * (1.0 - num(u_79771))))}; invoke(t178666, NM(248), SITE(118443), t178667, uint32_t(2)); }); }); set(c2_79758, NM(25), t178668, SITE(118444)); t178668; });
(void)({ const Value t178669 = c2_79758; ({ const Value t178670[] = {({ const Value t178671 = P15_79755; ({ const Value t178672[] = {Value(((x_79769 - 0.1) + (e_79770 * 0.1)))}; invoke(t178671, NM(108), SITE(118445), t178672, uint32_t(1)); }); }), ({ const Value t178673 = P15_79755; ({ const Value t178674[] = {Value((4.0 - (3.4 * num(u_79771))))}; invoke(t178673, NM(256), SITE(118446), t178674, uint32_t(1)); }); }), Value(Jmax(1.0, (0.05 * num(get(P15_79755, NM(250), SITE(118447)))))), Value((0.7 * num(get(P15_79755, NM(250), SITE(118448)))))}; invoke(t178669, NM(44), SITE(118449), t178670, uint32_t(4)); }); });
}
} }
(void)({ const Value t178677 = ({ const Value t178675 = K_79751; ({ const Value t178676[] = {listed({Value(196.0), Value(224.0), Value(232.0)}), Value(0.22)}; invoke(t178675, NM(248), SITE(118450), t178676, uint32_t(2)); }); }); set(c2_79758, NM(25), t178677, SITE(118451)); t178677; });
(void)({ const Value t178678 = c2_79758; ({ const Value t178679[] = {({ const Value t178680 = P15_79755; ({ const Value t178681[] = {Value((x_79769 - 0.22))}; invoke(t178680, NM(108), SITE(118452), t178681, uint32_t(1)); }); }), ({ const Value t178682 = P15_79755; ({ const Value t178683[] = {Value(4.1)}; invoke(t178682, NM(256), SITE(118453), t178683, uint32_t(1)); }); }), Value((0.44 * num(get(P15_79755, NM(250), SITE(118454))))), Value((3.5 * num(get(P15_79755, NM(250), SITE(118455)))))}; invoke(t178678, NM(44), SITE(118456), t178679, uint32_t(4)); }); });
(void)({ const Value t178684 = P15_79755; ({ const Value t178685[] = {Value((x_79769 - 1.3)), Value(0.0), Value(2.6), Value(0.6), ({ const Value t178686[] = {listed({Value(120.0), Value(114.0), Value(110.0)})}; call(mat5_79756, undefined, t178686, uint32_t(1)); })}; invoke(t178684, NM(107), SITE(118457), t178685, uint32_t(5)); }); });
(void)({ const Value t178687 = P15_79755; ({ const Value t178688[] = {Value((x_79769 - 1.15)), Value(0.5), Value(2.3), Value(0.1), ({ const Value t178689 = K_79751; ({ const Value t178690[] = {({ const Value t178691 = K_79751; ({ const Value t178692[] = {({ const Value t178693 = T5_79754; ({ const Value t178694[] = {listed({Value(70.0), Value(120.0), Value(130.0)})}; invoke(t178693, NM(663), SITE(118458), t178694, uint32_t(1)); }); }), listed({Value(150.0), Value(220.0), Value(220.0)}), Value((0.4 * num(get(L3_79757, NM(218), SITE(118459)))))}; invoke(t178691, NM(249), SITE(118460), t178692, uint32_t(3)); }); })}; invoke(t178689, NM(248), SITE(118461), t178690, uint32_t(1)); }); }), Value(false)}; invoke(t178687, NM(107), SITE(118462), t178688, uint32_t(6)); }); });
(void)({ const Value t178695[] = {K_79751, P15_79755, Value((x_79769 - 2.4)), Value((x_79769 - 1.3)), Value(0.1), Value(0.6), sd_79759, mat5_79756, Value(5.0)}; call(G.leaves_3062, undefined, t178695, uint32_t(9)); });
(void)({ const Value t178696[] = {K_79751, P15_79755, Value((x_79769 + 1.4)), Value((x_79769 + 2.2)), Value(0.1), Value(0.5), add(sd_79759, Value(1.0)), mat5_79756, Value(4.0)}; call(G.leaves_3062, undefined, t178696, uint32_t(9)); });
}
(void)({ const Value t178697 = P15_79755; ({ const Value t178698[] = {Value(11.4), Value(0.0), Value(3.4), Value(4.0), ({ const Value t178699[] = {listed({Value(60.0), Value(62.0), Value(66.0)})}; call(mat5_79756, undefined, t178699, uint32_t(1)); })}; invoke(t178697, NM(107), SITE(118463), t178698, uint32_t(5)); }); });
{ double e_79772 = 1.0;
for (; (e_79772 < 7.0); (e_79772 = (e_79772 + 1.0))) {
(void)({ const Value t178701 = P15_79755; ({ const Value t178702[] = {listed({listed({listed({Value(11.4), Value((e_79772 * 0.56))}), listed({Value(14.8), Value((e_79772 * 0.56))})})}), null, Value(0.6)}; invoke(t178701, NM(261), SITE(118464), t178702, uint32_t(3)); }); });
} }
(void)({ const Value t178703 = P15_79755; ({ const Value t178704[] = {Value(11.4), Value(4.0), Value(3.4), Value(0.3), ({ const Value t178705[] = {listed({Value(214.0), Value(176.0), Value(84.0)})}; call(mat5_79756, undefined, t178705, uint32_t(1)); })}; invoke(t178703, NM(107), SITE(118465), t178704, uint32_t(5)); }); });
(void)({ const Value t178706 = P15_79755; ({ const Value t178707[] = {TX(8652), Value(13.1), Value(4.5), Value(0.5), ({ const Value t178708 = K_79751; ({ const Value t178709[] = {listed({Value(226.0), Value(214.0), Value(190.0)}), Value(0.9)}; invoke(t178708, NM(248), SITE(118466), t178709, uint32_t(2)); }); }), TX(11), Value(600.0)}; invoke(t178706, NM(37), SITE(118467), t178707, uint32_t(7)); }); });
(void)({ const Value t178710[] = {K_79751, P15_79755, listed({listed({Value((-9.0)), Value(4.78)}), listed({Value((-3.0)), Value(4.78)}), listed({Value(3.0), Value(4.78)}), listed({Value(9.0), Value(4.78)}), listed({Value(13.1), Value(5.2)}), listed({Value((-13.2)), Value(5.0)})}), G.WARM21_3048, Value(1.0), Value(1.8)}; call(G.lampRow_2482, undefined, t178710, uint32_t(6)); });
return undefined;
}
// function 96226
Value w13207(const Call& c) { (void)c;     Value s2_80336 = c[0]; 
return f3479(s2_80336, 0.8);
}
// quay3 99418
Value w13397(const Call& c) { Globals& G = *now_; (void)c;     Value K_81294 = c[0]; Value P15_81295 = c[1]; Value w_81296 = c[2]; Value T5_81297 = c[3]; Value s2_81298 = c[4]; 
(void)({ const Value t181748 = P15_81295; ({ const Value t181749[] = {Value((-num(w_81296))), Value((-9.0)), Value((2.0 * num(w_81296))), Value(11.0), ({ const Value t181750 = T5_81297; ({ const Value t181751[] = {listed({Value(168.0), Value(166.0), Value(156.0)})}; invoke(t181750, NM(255), SITE(120072), t181751, uint32_t(1)); }); })}; invoke(t181748, NM(107), SITE(120073), t181749, uint32_t(5)); }); });
(void)({ const Value t181752 = P15_81295; ({ const Value t181753[] = {Value((-num(w_81296))), Value(0.6), Value((2.0 * num(w_81296))), Value(1.6), ({ const Value t181754 = T5_81297; ({ const Value t181755[] = {(equal(s2_81298, ({ 0.0; undefined; })) ? listed({Value(150.0), Value(150.0), Value(144.0)}) : listed({Value(110.0), Value(127.0), Value(84.0)}))}; invoke(t181754, NM(255), SITE(120074), t181755, uint32_t(1)); }); }), Value(false)}; invoke(t181752, NM(107), SITE(120075), t181753, uint32_t(6)); }); });
if (!equal(s2_81298, ({ 0.0; undefined; }))) {
{
{ double e_81299 = 0.0;
for (; (e_81299 < 14.0); (e_81299 = (e_81299 + 1.0))) {
if ((std::fabs((e_81299 - 6.5)) > 2.4)) {
(void)({ const Value t181757[] = {K_81294, P15_81295, Value(({ double t181759 = ((-num(w_81296)) + 8.0); (t181759 + (({ double t181758 = e_81299; (t181758 * ((2.0 * num(w_81296)) - 16.0)); }) / 13.0)); })), Value((8.0 + (4.0 * num(({ const Value t181760[] = {s2_81298, Value(e_81299)}; call(G.hash_228, undefined, t181760, uint32_t(2)); }))))), TX(2303), Value(Jmod(e_81299, 6.0)), null, Value(1.6)}; call(G.grow2_3198, undefined, t181757, uint32_t(8)); });
}
} }
}
}
return undefined;
}
// function 100760
Value w13497(const Call& c) { Globals& G = *now_; (void)c;     Value v_82042 = c[0]; 
return ({ const Value t183922 = ({ const Value t183920 = Value(Jround(num(({ const Value t183919[] = {v_82042, Value(0.0), Value(255.0)}; call(G.clamp4_224, undefined, t183919, uint32_t(3)); })))); ({ const Value t183921[] = {Value(16.0)}; invoke(t183920, NM(1014), SITE(121221), t183921, uint32_t(1)); }); }); ({ const Value t183923[] = {Value(2.0), TX(10)}; invoke(t183922, NM(1015), SITE(121222), t183923, uint32_t(2)); }); });
}
// manju 101392
Value w13569(const Call& c) { Globals& G = *now_; (void)c;     Value K_82508 = c[0]; Value q2_82509 = c[1]; Value T5_82510 = c[2]; 
Value P15_82511 = ({ const Value t185324[] = {K_82508, T5_82510}; call(G.at8_3303, undefined, t185324, uint32_t(2)); }); Value f3_82512 = ({ const Value t185325[] = {K_82508}; call(G.near6_2424, undefined, t185325, uint32_t(1)); });
(void)({ const Value t185326 = T5_82510; ({ const Value t185327[] = {get(T5_82510, NM(7), SITE(122008)), get(T5_82510, NM(8), SITE(122009)), Value(1.7)}; invoke(t185326, NM(330), SITE(122010), t185327, uint32_t(3)); }); });
(void)({ const Value t185328[] = {K_82508, P15_82511, Value(2.6), TX(8786), listed({Value(120.0), Value(70.0), Value(50.0)}), listed({listed({Value(190.0), Value(130.0), Value(90.0)}), listed({Value(236.0), Value(226.0), Value(206.0)})}), get(q2_82509, NM(135), SITE(122011))}; call(G.stand4_3310, undefined, t185328, uint32_t(7)); });
{ double e_82513 = 0.0;
for (; (e_82513 < 3.0); (e_82513 = (e_82513 + 1.0))) {
(void)({ const Value t185330 = P15_82511; ({ const Value t185331[] = {Value((-0.9)), Value((0.86 + (e_82513 * 0.26))), Value(0.9), Value(0.24), ({ const Value t185332[] = {listed({Value(206.0), Value(170.0), Value(120.0)})}; call(f3_82512, undefined, t185332, uint32_t(1)); })}; invoke(t185330, NM(107), SITE(122012), t185331, uint32_t(5)); }); });
} }
(void)({ const Value t185333[] = {K_82508, P15_82511, Value((-0.5)), Value(1.7), Value(0.7), Value(2.6), Value(1.3), get(q2_82509, NM(135), SITE(122013))}; call(G.steam_3206, undefined, t185333, uint32_t(8)); });
(void)({ const Value t185334 = K_82508; ({ const Value t185335[] = {add(get(q2_82509, NM(77), SITE(122014)), Value(0.7)), add(get(q2_82509, NM(133), SITE(122015)), Value(0.3)), ({ Obj* t185336 = object(4); copyInto(t185336, ({ const Value t185337 = K_82508; ({ const Value t185338[] = {get(q2_82509, NM(135), SITE(122016))}; invoke(t185337, NM(368), SITE(122017), t185338, uint32_t(1)); }); })); t185336->put(NM(86), TX(8752)); t185336->put(NM(98), Value(1.0)); t185336->put(NM(99), TX(2139)); Value{t185336}; })}; invoke(t185334, NM(151), SITE(122018), t185335, uint32_t(3)); }); });
if (less(({ const Value t185339 = T5_82510; ({ const Value t185340[] = {Value(1.0)}; invoke(t185339, NM(152), SITE(122019), t185340, uint32_t(1)); }); }), Value(0.6), 0)) {
(void)({ double t185341 = (num(get(q2_82509, NM(77), SITE(122020))) - 1.9); double t185342 = (num(get(q2_82509, NM(133), SITE(122021))) - 0.2); Value t185343 = add(get(q2_82509, NM(135), SITE(122022)), Value(3.0)); f3739(K_82508, Value(t185341), Value(t185342), t185343, made(SHAPE(1967), {Value(1.0)})); });
}
return undefined;
}
// hoshigaki 101778
Value w13615(const Call& c) { Globals& G = *now_; (void)c;     Value K_82803 = c[0]; Value q2_82804 = c[1]; Value T5_82805 = c[2]; 
Value P15_82806 = ({ const Value t186158[] = {K_82803, T5_82805}; call(G.at8_3303, undefined, t186158, uint32_t(2)); }); Value f3_82807 = ({ const Value t186159[] = {K_82803}; call(G.near6_2424, undefined, t186159, uint32_t(1)); });
for (Walk t186160(listed({Value((-2.4)), Value(2.4)})); t186160.next();) { Value a2_82808 = t186160.now();
(void)({ const Value t186161 = P15_82806; ({ const Value t186162[] = {listed({listed({listed({a2_82808, Value(0.0)}), listed({a2_82808, Value(2.6)})})}), ({ const Value t186163[] = {listed({Value(140.0), Value(112.0), Value(82.0)})}; call(f3_82807, undefined, t186163, uint32_t(1)); }), Value(1.8)}; invoke(t186161, NM(261), SITE(122486), t186162, uint32_t(3)); }); });
}
(void)({ const Value t186164 = P15_82806; ({ const Value t186165[] = {listed({listed({listed({Value((-2.6)), Value(2.5)}), listed({Value(2.6), Value(2.5)})})}), ({ const Value t186166[] = {listed({Value(150.0), Value(120.0), Value(86.0)})}; call(f3_82807, undefined, t186166, uint32_t(1)); }), Value(1.8)}; invoke(t186164, NM(261), SITE(122487), t186165, uint32_t(3)); }); });
{ double e_82809 = 0.0;
for (; (e_82809 < 11.0); (e_82809 = (e_82809 + 1.0))) {
{
double a2_82810 = ((-2.2) + (e_82809 * 0.44));
(void)({ const Value t186168 = P15_82806; ({ const Value t186169[] = {listed({listed({listed({Value(a2_82810), Value(2.5)}), listed({Value(a2_82810), Value(0.9)})})}), get(T5_82805, NM(254), SITE(122488)), Value(0.5)}; invoke(t186168, NM(261), SITE(122489), t186169, uint32_t(3)); }); });
{ double k_82811 = 0.0;
for (; (k_82811 < 5.0); (k_82811 = (k_82811 + 1.0))) {
(void)({ const Value t186171 = P15_82806; ({ const Value t186172[] = {Value(a2_82810), Value((2.2 - (k_82811 * 0.3))), Value(0.1), ({ const Value t186173[] = {({ const Value t186174[] = {listed({Value(232.0), Value(124.0), Value(40.0)}), listed({Value(196.0), Value(84.0), Value(34.0)}), ({ const Value t186175[] = {get(q2_82804, NM(135), SITE(122490)), Value(e_82809), Value(k_82811)}; call(G.hash_228, undefined, t186175, uint32_t(3)); })}; call(G.rgb7_3152, undefined, t186174, uint32_t(3)); })}; call(f3_82807, undefined, t186173, uint32_t(1)); }), Value(false)}; invoke(t186171, NM(246), SITE(122491), t186172, uint32_t(5)); }); });
} }
}
} }
return undefined;
}
// yen 102018
Value f13636(Value q2_82921) { 
return Value(toStr(Value(Jround((num(q2_82921) * 100.0)))));
}
// during 102241
Value w13652(const Call& c) { (void)c;     Value a2_82952 = c[0]; Value b_82953 = c[1]; Value t186497 = c[2]; if (t186497.undef()) t186497 = Value(function(w13653, "f3", 0, {}, 2)); Value f3_82954 = t186497; 
return Value(function(w13654, "", 1, {a2_82952, b_82953, f3_82954}, 2));
}
// constructor 102978
Value w13694(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value w_83092 = c[0]; 
(void)({ const Value t186634 = w_83092; set(self, NM(4), t186634, SITE(122696)); t186634; });
(void)({ const Value t186635 = self; ({ const Value t186636[] = {Value(0.0)}; invoke(t186635, NM(2471), SITE(122697), t186636, uint32_t(1)); }); });
return self;
}
// function 103533
Value w13759(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value Z6_83384 = c.fn->held_()[0];  Value K_83386 = c[0]; 
(void)({ const Value t187187 = get(K_83386, NM(78), SITE(123188)); set(self, NM(78), t187187, SITE(123189)); t187187; });
{ double i_83387 = 6.0;
for (; (i_83387 < 12.0); (i_83387 = (i_83387 + 1.0))) {
(void)({ Value t187192 = get(self, NM(3149), SITE(123191)); double t187193 = i_83387; ({ const Value t187191 = ({ const Value t187189 = K_83386; ({ const Value t187190[] = {Value(i_83387), element(Z6_83384, i_83387)}; invoke(t187189, NM(234), SITE(123190), t187190, uint32_t(2)); }); }); put(t187192, Value(t187193), t187191); t187191; }); });
} }
return Value(1.0);
}
// kindAt2 103937
Value w13777(const Call& c) { Globals& G = *now_; (void)c;     Value sc_83433 = c[0]; Value X_83434 = c[1]; Value z_83435 = c[2]; Value r_83436 = c[3]; Value kinds4_83437 = c[4]; 
return element(kinds4_83437, std::floor(({ Value t187237 = lengthOf(kinds4_83437, SITE(123219)); (num(t187237) * num(({ const Value t187233[] = {Value(({ double t187236 = (0.5 + (0.75 * num(({ const Value t187234[] = {get(get(sc_83433, NM(4), SITE(123220)), NM(131), SITE(123221)), Value(1663.0), Value((num(X_83434) / 34.0)), Value((num(z_83435) / 29.0))}; call(G.noise2_230, undefined, t187234, uint32_t(4)); })))); (t187236 + ({ double t187235 = (equal(get(get(get(sc_83433, NM(4), SITE(123222)), NM(78), SITE(123223)), NM(49), SITE(123224)), TX(136)) ? 0.14 : 0.5); (t187235 * (num(r_83436) - 0.5)); })); })), Value(0.0), Value(0.99)}; call(G.clamp4_224, undefined, t187233, uint32_t(3)); }))); })));
}
// tone3 104700
double f13808(double n3_83549) { 
return (0.9 + (0.2 * Jmod((n3_83549 * 0.618), 1.0)));
}
// W9 105442
Value f13878(Value q2_84041, Value o_84019) { 
return listed({Value(Jmod(num(get(q2_84041, NM(77), SITE(123787))), 4000.0)), o_84019});
}
// dim8 106533
Value w13919(const Call& c) { (void)c;     Value c2_84323 = c[0]; Value f3_84324 = c[1]; 
return listed({Value((num(element(c2_84323, 0.0)) * num(f3_84324))), Value((num(element(c2_84323, 1.0)) * num(f3_84324))), Value((num(element(c2_84323, 2.0)) * num(f3_84324)))});
}
// write 106844
Value w13961(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_84564 = c[0]; Value X_84565 = c[1]; Value y_84566 = c[2]; Value d_84567 = c[3]; Value h4_84568 = c[4]; Value c2_84569 = c[5]; Value t188984 = c[6]; if (t188984.undef()) t188984 = Value(object()); const Value t188985 = t188984; needObject(t188985); Value t188986 = get(t188985, NM(141), SITE(124209)); if (t188986.undef()) t188986 = Value(0.0); Value across3_84570 = t188986; Value t188987 = get(t188985, NM(1028), SITE(124210)); if (t188987.undef()) t188987 = Value(0.13); Value thick_84571 = t188987; Value t188988 = get(t188985, NM(158), SITE(124211)); if (t188988.undef()) t188988 = Value(3.0); Value k_84572 = t188988; 
Value S37_84573 = get(self, NM(77), SITE(124212)); double e_84574 = (num(h4_84568) / 6.0); Value W9_84575 = ({ const Value t188989[] = {t_84564, h4_84568}; call(G.lettersWide_3576, undefined, t188989, uint32_t(2)); }); double w_84576 = ((num(h4_84568) * num(thick_84571)) / 2.0);
double u0_84577 = ((-num(W9_84575)) / 2.0);

for (Walk t188990(t_84564); t188990.next();) { Value q2_84581 = t188990.now();
{
Value n3_84582 = ({ const Value t188991 = element(G.NARROW_3575, q2_84581); !t188991.none() ? t188991 : Value(4.0); }); double off3_84583 = ((4.0 - num(n3_84582)) / 2.0);
for (Walk t188992(({ const Value t188993 = element(G.STROKES2_3574, q2_84581); truthy(t188993) ? t188993 : Value(array()); })); t188992.next();) { Value l_84584 = t188992.now();
{ double i_84585 = 1.0;
for (; ({ double t188995 = i_84585; less(Value(t188995), lengthOf(l_84584, SITE(124213)), 0); }); (i_84585 = (i_84585 + 1.0))) {
{
const Value t188996 = listOf(element(l_84584, (i_84585 - 1.0))); Value x02_84586 = element(t188996, 0.0); Value y02_84587 = element(t188996, 1.0); const Value t188997 = listOf(element(l_84584, i_84585)); Value x12_84588 = element(t188997, 0.0); Value y12_84589 = element(t188997, 1.0); double L3_84590 = ({ double t188998 = (num(x12_84588) - num(x02_84586)); Jhypot(t188998, (num(y12_84589) - num(y02_84587))); }); double tx_84591 = (((num(x12_84588) - num(x02_84586)) / L3_84590) * w_84576); double ty_84592 = (((num(y12_84589) - num(y02_84587)) / L3_84590) * w_84576); Value a2_84593 = listed({Value(({ double t188999 = u0_84577; (t188999 + ((num(x02_84586) - off3_84583) * e_84574)); })), Value((num(y02_84587) * e_84574))}); Value b_84594 = listed({Value(({ double t189000 = u0_84577; (t189000 + ((num(x12_84588) - off3_84583) * e_84574)); })), Value((num(y12_84589) * e_84574))});
(void)({ const Value t189001 = self; ({ const Value t189002[] = {listed({({ double t189003 = ((num(element(a2_84593, 0.0)) - tx_84591) - ty_84592); f13962(Value(t189003), Value(((num(element(a2_84593, 1.0)) - ty_84592) + tx_84591)), across3_84570, X_84565, y_84566, d_84567, S37_84573); }), ({ double t189004 = (num(add(element(b_84594, 0.0), Value(tx_84591))) - ty_84592); f13962(Value(t189004), add(add(element(b_84594, 1.0), Value(ty_84592)), Value(tx_84591)), across3_84570, X_84565, y_84566, d_84567, S37_84573); }), ({ Value t189005 = add(add(element(b_84594, 0.0), Value(tx_84591)), Value(ty_84592)); f13962(t189005, Value((num(add(element(b_84594, 1.0), Value(ty_84592))) - tx_84591)), across3_84570, X_84565, y_84566, d_84567, S37_84573); }), ({ double t189006 = ((num(element(a2_84593, 0.0)) - tx_84591) + ty_84592); f13962(Value(t189006), Value(((num(element(a2_84593, 1.0)) - ty_84592) - tx_84591)), across3_84570, X_84565, y_84566, d_84567, S37_84573); })}), c2_84569, k_84572}; invoke(t189001, NM(674), SITE(124214), t189002, uint32_t(3)); }); });
}
} }
}
(void)(u0_84577 = ({ double t189007 = u0_84577; (t189007 + (num(add(n3_84582, Value(1.4))) * e_84574)); }));
}
}
return undefined;
}
// steps 107244
Value w13997(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_84887 = c[0]; Value w_84888 = c[1]; Value d_84889 = c[2]; Value rows4_84890 = c[3]; Value t189620 = c[4]; if (t189620.undef()) t189620 = listed({Value(112.0), Value(116.0), Value(118.0)}); Value c2_84891 = t189620; 
(void)({ const Value t189621 = self; ({ const Value t189622[] = {add(X_84887, Value((num(w_84888) / 2.0))), d_84889}; invoke(t189621, NM(53), SITE(124486), t189622, uint32_t(2)); }); });
{ double r_84894 = 0.0;
for (; less(Value(r_84894), rows4_84890, 0); (r_84894 = (r_84894 + 1.0))) {
{
double y2_84895 = (0.55 + (r_84894 * 0.42)); Value e2_84896 = add(d_84889, Value((r_84894 * 0.8)));
(void)({ const Value t189624 = self; ({ const Value t189625[] = {X_84887, add(X_84887, w_84888), Value((y2_84895 - 0.09)), Value(y2_84895), e2_84896, c2_84891}; invoke(t189624, NM(356), SITE(124487), t189625, uint32_t(6)); }); });
(void)({ const Value t189626 = self; ({ const Value t189627[] = {X_84887, add(X_84887, w_84888), e2_84896, add(e2_84896, Value(0.34)), Value(y2_84895), Value(y2_84895), ({ const Value t189628[] = {c2_84891, Value(1.08)}; call(G.dim8_3568, undefined, t189628, uint32_t(2)); })}; invoke(t189626, NM(434), SITE(124488), t189627, uint32_t(7)); }); });
(void)({ const Value t189629 = self; ({ const Value t189630[] = {X_84887, add(X_84887, w_84888), Value((y2_84895 - 0.42)), Value((y2_84895 - 0.09)), add(e2_84896, Value(0.3)), ({ const Value t189631[] = {get(G.C2_3569, NM(218), SITE(124489)), Value(1.15)}; call(G.dim8_3568, undefined, t189631, uint32_t(2)); })}; invoke(t189629, NM(356), SITE(124490), t189630, uint32_t(6)); }); });
(void)({ const Value t189632 = self; ({ const Value t189633[] = {add(X_84887, Value(0.2)), Value((num(add(X_84887, w_84888)) - 0.2)), add(e2_84896, Value(0.16)), Value(y2_84895)}; invoke(t189632, NM(3157), SITE(124491), t189633, uint32_t(4)); }); });
}
} }
double y_84892 = (0.55 + ((num(rows4_84890) - 1.0) * 0.42)); Value e_84893 = add(d_84889, Value((num(rows4_84890) * 0.8)));
{ double i_84897 = 0.0;
for (; (i_84897 <= 3.0); (i_84897 = (i_84897 + 1.0))) {
{
Value q2_84898 = add(X_84887, Value(((num(w_84888) * i_84897) / 3.0)));
(void)({ const Value t189635 = self; ({ const Value t189636[] = {Value((num(q2_84898) - 0.03)), Value(0.0), d_84889, add(q2_84898, Value(0.03)), Value(y_84892), e_84893, Value(0.05), get(G.C2_3569, NM(1745), SITE(124492))}; invoke(t189635, NM(603), SITE(124493), t189636, uint32_t(8)); }); });
(void)({ const Value t189637 = self; ({ const Value t189638[] = {q2_84898, e_84893, Value(0.0), Value((y_84892 + 1.0)), Value(0.06), get(G.C2_3569, NM(1745), SITE(124494))}; invoke(t189637, NM(478), SITE(124495), t189638, uint32_t(6)); }); });
}
} }
(void)({ const Value t189639 = self; ({ const Value t189640[] = {X_84887, add(X_84887, w_84888), Value((y_84892 + 0.95)), Value((y_84892 + 1.0)), e_84893, get(G.C2_3569, NM(1745), SITE(124496))}; invoke(t189639, NM(356), SITE(124497), t189640, uint32_t(6)); }); });
(void)({ const Value t189641 = self; ({ const Value t189642[] = {X_84887, add(X_84887, w_84888), Value((y_84892 + 0.5)), Value((y_84892 + 0.54)), e_84893, get(G.C2_3569, NM(1745), SITE(124498))}; invoke(t189641, NM(356), SITE(124499), t189642, uint32_t(6)); }); });
return undefined;
}
// build 107596
Value w14044(const Call& c) { Globals& G = *now_; (void)c;     Value K_85171 = c[0]; Value X_85172 = c[1]; Value near13_85173 = c[2]; Value s2_85174 = c[3]; 
Value n3_85175 = get(K_85171, NM(140), SITE(124709));
if (equal(n3_85175, Value((less(s2_85174, Value(0.0), 0) ? 1.0 : (-1.0))))) {
{
(void)({ const Value t190147 = K_85171; ({ const Value t190148[] = {add(X_85172, Value(8.0)), Value(7.0)}; invoke(t190147, NM(53), SITE(124710), t190148, uint32_t(2)); }); });
(void)({ const Value t190149 = K_85171; ({ const Value t190150[] = {add(X_85172, Value(2.0)), add(X_85172, Value(15.0)), Value(7.0), Value(14.0), Value(0.0), Value(3.0), Value(2.9), get(G.C2_3569, NM(651), SITE(124711)), listed({Value(92.0), Value(84.0), Value(78.0)}), Value(1.0)}; invoke(t190149, NM(268), SITE(124712), t190150, uint32_t(10)); }); });
(void)({ const Value t190151 = K_85171; ({ const Value t190152[] = {add(X_85172, Value(2.0)), add(X_85172, Value(15.0)), Value(0.0), Value(0.8), Value(6.96), ({ const Value t190153[] = {get(G.C2_3569, NM(3156), SITE(124713)), Value(0.84)}; call(G.dim8_3568, undefined, t190153, uint32_t(2)); })}; invoke(t190151, NM(356), SITE(124714), t190152, uint32_t(6)); }); });
{ double i_85176 = 0.0;
for (; (i_85176 < 3.0); (i_85176 = (i_85176 + 1.0))) {
{
(void)({ const Value t190155 = K_85171; ({ const Value t190156[] = {({ Value t190157 = add(X_85172, Value(3.0)); add(t190157, Value((i_85176 * 4.0))); }), ({ Value t190158 = add(X_85172, Value(4.3)); add(t190158, Value((i_85176 * 4.0))); }), Value(1.3), Value(2.4), Value(6.95), get(G.C2_3569, NM(281), SITE(124715))}; invoke(t190155, NM(356), SITE(124716), t190156, uint32_t(6)); }); });
(void)({ const Value t190159 = K_85171; ({ const Value t190160[] = {({ Value t190161 = add(X_85172, Value(2.9)); add(t190161, Value((i_85176 * 4.0))); }), ({ Value t190162 = add(X_85172, Value(4.4)); add(t190162, Value((i_85176 * 4.0))); }), Value(1.1), Value(1.3), Value(6.8), listed({Value(142.0), Value(62.0), Value(50.0)})}; invoke(t190159, NM(356), SITE(124717), t190160, uint32_t(6)); }); });
for (Walk t190163(listed({Value((-0.5)), Value(1.35)})); t190163.next();) { Value e_85177 = t190163.now();
(void)({ const Value t190164 = K_85171; ({ const Value t190165[] = {add(({ Value t190166 = add(X_85172, Value(3.0)); add(t190166, Value((i_85176 * 4.0))); }), e_85177), add(({ Value t190167 = add(X_85172, Value(3.45)); add(t190167, Value((i_85176 * 4.0))); }), e_85177), Value(1.25), Value(2.45), Value(6.93), listed({Value(84.0), Value(98.0), Value(74.0)})}; invoke(t190164, NM(356), SITE(124718), t190165, uint32_t(6)); }); });
}
}
} }
(void)({ const Value t190168 = K_85171; ({ const Value t190169[] = {add(X_85172, Value(5.2)), add(X_85172, Value(6.3)), Value(0.0), Value(2.2), Value(6.94), ({ const Value t190170[] = {get(G.C2_3569, NM(651), SITE(124719)), Value(0.6)}; call(G.dim8_3568, undefined, t190170, uint32_t(2)); })}; invoke(t190168, NM(356), SITE(124720), t190169, uint32_t(6)); }); });
(void)({ const Value t190171 = K_85171; ({ const Value t190172[] = {add(X_85172, Value(2.2)), add(X_85172, Value(14.8)), Value(2.72), Value(2.78), Value(6.2), get(G.C2_3569, NM(272), SITE(124721)), Value(2.0)}; invoke(t190171, NM(356), SITE(124722), t190172, uint32_t(7)); }); });
(void)({ const Value t190173 = get(K_85171, NM(273), SITE(124723)); ({ const Value t190174[] = {made(SHAPE(1987), {add(X_85172, Value(8.0)), Value(6.4), Value(2.7), Value(3.4), listed({Value(1.0), Value(0.84), Value(0.58)}), Value(0.4), Value(1.4), Value(1.0)})}; invoke(t190173, NM(2), SITE(124724), t190174, uint32_t(1)); }); });
{ double i_85178 = 0.0;
for (; (i_85178 < 3.0); (i_85178 = (i_85178 + 1.0))) {
{
(void)({ const Value t190176 = K_85171; ({ const Value t190177[] = {({ Value t190178 = add(X_85172, Value(4.0)); add(t190178, Value((i_85178 * 4.0))); }), Value(4.4)}; invoke(t190176, NM(53), SITE(124725), t190177, uint32_t(2)); }); });
(void)({ const Value t190179 = K_85171; ({ const Value t190180[] = {({ Value t190181 = add(X_85172, Value(3.0)); add(t190181, Value((i_85178 * 4.0))); }), ({ Value t190182 = add(X_85172, Value(5.2)); add(t190182, Value((i_85178 * 4.0))); }), Value(4.2), Value(5.0), Value(0.68), Value(0.76), get(G.C2_3569, NM(651), SITE(124726))}; invoke(t190179, NM(107), SITE(124727), t190180, uint32_t(7)); }); });
(void)({ const Value t190183 = K_85171; ({ const Value t190184[] = {({ Value t190185 = add(X_85172, Value(3.3)); add(t190185, Value((i_85178 * 4.0))); }), Value(4.6), Value(0.0), Value(0.7), Value(0.1), get(G.C2_3569, NM(651), SITE(124728))}; invoke(t190183, NM(478), SITE(124729), t190184, uint32_t(6)); }); });
(void)({ const Value t190186 = K_85171; ({ const Value t190187[] = {({ Value t190188 = add(X_85172, Value(4.9)); add(t190188, Value((i_85178 * 4.0))); }), Value(4.6), Value(0.0), Value(0.7), Value(0.1), get(G.C2_3569, NM(651), SITE(124730))}; invoke(t190186, NM(478), SITE(124731), t190187, uint32_t(6)); }); });
(void)({ const Value t190189 = K_85171; ({ const Value t190190[] = {({ Value t190191 = add(X_85172, Value(3.5)); add(t190191, Value((i_85178 * 4.0))); }), Value(5.2), Value(0.45), Value(1.0)}; invoke(t190189, NM(1682), SITE(124732), t190190, uint32_t(4)); }); });
(void)({ const Value t190192 = K_85171; ({ const Value t190193[] = {({ Value t190194 = add(X_85172, Value(4.5)); add(t190194, Value((i_85178 * 4.0))); }), Value(5.2), Value(0.45), Value(1.0)}; invoke(t190192, NM(1682), SITE(124733), t190193, uint32_t(4)); }); });
}
} }
(void)({ const Value t190195 = K_85171; ({ const Value t190196[] = {X_85172, add(X_85172, Value(25.0)), Value(0.8), Value(0.8)}; invoke(t190195, NM(1735), SITE(124734), t190196, uint32_t(4)); }); });
}
} else {
if (equal(n3_85175, Value((less(s2_85174, Value(0.0), 0) ? 3.0 : 5.0)))) {
{
(void)({ const Value t190197 = K_85171; ({ const Value t190198[] = {add(X_85172, Value(10.0)), Value(16.0)}; invoke(t190197, NM(53), SITE(124735), t190198, uint32_t(2)); }); });
(void)({ const Value t190199 = K_85171; ({ const Value t190200[] = {X_85172, add(X_85172, Value(20.0)), Value(16.0), Value(30.0), Value(0.0), Value(4.6), Value(2.6), listed({Value(150.0), Value(146.0), Value(134.0)}), listed({Value(120.0), Value(78.0), Value(62.0)}), Value(0.6)}; invoke(t190199, NM(268), SITE(124736), t190200, uint32_t(10)); }); });
(void)({ const Value t190201 = K_85171; ({ const Value t190202[] = {add(X_85172, Value(2.0)), add(X_85172, Value(18.0)), Value(0.0), Value(4.0), Value(15.95), listed({Value(66.0), Value(68.0), Value(68.0)})}; invoke(t190201, NM(356), SITE(124737), t190202, uint32_t(6)); }); });
{ double i_85179 = 0.0;
for (; (i_85179 < 4.0); (i_85179 = (i_85179 + 1.0))) {
(void)({ const Value t190204 = K_85171; ({ const Value t190205[] = {({ Value t190206 = add(X_85172, Value(2.0)); add(t190206, Value((i_85179 * 1.4))); }), ({ Value t190207 = add(X_85172, Value(3.3)); add(t190207, Value((i_85179 * 1.4))); }), Value(0.0), Value(4.0), Value(15.92), listed({Value(140.0), Value(118.0), Value(92.0)})}; invoke(t190204, NM(356), SITE(124738), t190205, uint32_t(6)); }); });
} }
(void)f4081(K_85171, add(X_85172, Value(1.0)), 9.0);
(void)({ const Value t190208 = K_85171; ({ const Value t190209[] = {X_85172, add(X_85172, Value(25.0)), Value(0.8), Value(0.9)}; invoke(t190208, NM(1735), SITE(124739), t190209, uint32_t(4)); }); });
}
} else {
(void)({ const Value t190210[] = {K_85171, X_85172, near13_85173, s2_85174, made(SHAPE(1993), {Value(1.0), Value(1.0)})}; call(G.fields_6963, undefined, t190210, uint32_t(5)); });
}
}
if (((Jmod(num(n3_85175), 4.0) == 2.0) && less(near13_85173, Value(0.6), 0))) {
(void)f4081(K_85171, add(X_85172, Value(6.0)), 9.0);
}
if ((Jmod(num(n3_85175), 2.0) == 0.0)) {
(void)({ const Value t190211 = K_85171; ({ const Value t190212[] = {Value((num(X_85172) - 2.6)), Value(3.0)}; invoke(t190211, NM(3161), SITE(124740), t190212, uint32_t(2)); }); });
}
if ((Jmod(num(n3_85175), 3.0) == 0.0)) {
(void)({ const Value t190213 = K_85171; ({ const Value t190214[] = {add(X_85172, Value(24.0)), Value(3.6), Value(5.5), ({ const Value t190215 = K_85171; ({ const Value t190216[] = {listed({get(G.C2_3569, NM(1126), SITE(124741)), get(G.C2_3569, NM(347), SITE(124742)), get(G.C2_3569, NM(1563), SITE(124743))})}; invoke(t190215, NM(946), SITE(124744), t190216, uint32_t(1)); }); }), get(G.C2_3569, NM(347), SITE(124745))}; invoke(t190213, NM(3162), SITE(124746), t190214, uint32_t(5)); }); });
}
return undefined;
}
// function 109784
Value w14193(const Call& c) { (void)c;     Value p_85895 = c[0]; Value q2_85896 = c[1]; 
return Value(({ Value t192111 = get(p_85895, NM(120), SITE(125981)); (num(t192111) - num(get(q2_85896, NM(120), SITE(125982)))); }));
}
// function 109860
Value w14209(const Call& c) { (void)c;     Value f3_85978 = c[0]; 
return Value(((-num(get(f3_85978, NM(1688), SITE(126051)))) - 0.5));
}
// top3 109968
Value f14240(Value o_86127, Value P15_86118) { Globals& G = *now_; 
{ double i_86128 = 1.0;
for (; ({ double t192573 = (i_86128 + 2.0); less(Value(t192573), lengthOf(P15_86118, SITE(126160)), 0); }); (i_86128 = (i_86128 + 1.0))) {
if (((less(o_86127, Value((num(element(element(P15_86118, i_86128), 0.0)) - 0.000001)), 3) && less(o_86127, add(element(element(P15_86118, (i_86128 + 1.0)), 0.0), Value(0.000001)), 2)) && ({ Value t192574 = element(element(P15_86118, (i_86128 + 1.0)), 0.0); less(t192574, element(element(P15_86118, i_86128), 0.0), 1); }))) {
return ({ const Value t192575[] = {element(element(P15_86118, i_86128), 1.0), element(element(P15_86118, (i_86128 + 1.0)), 1.0), Value(({ double t192577 = (num(o_86127) - num(element(element(P15_86118, i_86128), 0.0))); (t192577 / ({ Value t192576 = element(element(P15_86118, (i_86128 + 1.0)), 0.0); (num(t192576) - num(element(element(P15_86118, i_86128), 0.0))); })); }))}; call(G.mix3_225, undefined, t192575, uint32_t(3)); });
}
} }
return Value((-0.4));
}
// function 110051
Value w14258(const Call& c) { (void)c;   const Value r0_86221 = c.fn->held_()[0];  Value f3_86240 = c[0]; 
return add(f14249(f3_86240), Value(0.06));
}
// constructor 111333
Value w14456(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t194019 = c[0]; if (t194019.undef()) t194019 = Value(400.0); Value n3_87229 = t194019; 
(void)({ const Value t194021 = ({ const Value t194020[] = {Value((num(n3_87229) * 32.0))}; construct(global(NM(1792), SITE(127289)), t194020, uint32_t(1)); }); set(self, NM(121), t194021, SITE(127290)); t194021; });
(void)({ const Value t194023 = ({ const Value t194022[] = {get(self, NM(121), SITE(127291))}; construct(global(NM(528), SITE(127292)), t194022, uint32_t(1)); }); set(self, NM(196), t194023, SITE(127293)); t194023; });
(void)({ const Value t194025 = ({ const Value t194024[] = {get(self, NM(121), SITE(127294))}; construct(global(NM(1165), SITE(127295)), t194024, uint32_t(1)); }); set(self, NM(878), t194025, SITE(127296)); t194025; });
(void)({ const double t194026 = 0.0; set(self, NM(140), Value(t194026), SITE(127297)); t194026; });
return self;
}
// roam 112221
Value w14497(const Call& c) { Globals& G = *now_; (void)c;      
return G.roam2_7019;
}
// calm_ 114522
Value w14613(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_87751 = c[0]; Value side7_87752 = c[1]; Value o_87753 = c[2]; Value z_87754 = c[3]; 
Value f0_87755 = Value(function(w14614, "f0", 1, {side7_87752, z_87754, self}, 2)); Value k_87756 = (less(side7_87752, Value(0.0), 0) ? get(p_87751, NM(3137), SITE(128214)) : get(p_87751, NM(1405), SITE(128215)));
if ((!less(k_87756, Value(0.00002), 1) || less(o_87753, Value(80.0), 0))) {
return ({ const Value t195290[] = {get(p_87751, NM(77), SITE(128216))}; call(f0_87755, undefined, t195290, uint32_t(1)); });
}
double b0_87757 = std::fabs(num(({ const Value t195291[] = {p_87751, Value((num(side7_87752) * num(o_87753)))}; call(G.bow2_3387, undefined, t195291, uint32_t(2)); }))); double r0_87758 = ((b0_87757 * num(k_87756)) / 0.9); double out10_87759 = (truthy(get(self, NM(340), SITE(128217))) ? 0.0 : ({ Value t195294 = ({ const Value t195292[] = {Value(r0_87758), Value(0.5), Value(0.85)}; call(G.ease_227, undefined, t195292, uint32_t(3)); }); Jmax(num(t195294), num(({ const Value t195293[] = {Value((num(o_87753) - b0_87757)), Value(120.0), Value(480.0)}; call(G.ease_227, undefined, t195293, uint32_t(3)); }))); })); Value H8_87760 = ((out10_87759 > 0.0) ? ({ const Value t195295[] = {Value((num(({ const Value t195296 = get(self, NM(4), SITE(128218)); ({ const Value t195297[] = {get(p_87751, NM(77), SITE(128219))}; invoke(t195296, NM(40), SITE(128220), t195297, uint32_t(1)); }); })) - 8.0)), ({ const Value t195298 = self; ({ const Value t195299[] = {get(p_87751, NM(77), SITE(128221)), o_87753}; invoke(t195298, NM(3235), SITE(128222), t195299, uint32_t(2)); }); }), Value(({ Value t195302 = ({ const Value t195300[] = {Value(r0_87758), Value(0.55), Value(0.98)}; call(G.ease_227, undefined, t195300, uint32_t(3)); }); Jmax(num(t195302), num(({ const Value t195301[] = {Value((num(o_87753) - b0_87757)), Value(200.0), Value(800.0)}; call(G.ease_227, undefined, t195301, uint32_t(3)); }))); }))}; call(G.mix3_225, undefined, t195295, uint32_t(3)); }) : Value(0.0));
Value u_87762 = ({ const Value t195303[] = {Value((num(k_87756) * std::fabs(num(({ const Value t195304[] = {p_87751, o_87753}; call(G.bow2_3387, undefined, t195304, uint32_t(2)); }))))), Value(0.35), Value(0.86)}; call(G.ease_227, undefined, t195303, uint32_t(3)); });
if (less(u_87762, Value(0.02), 0)) {
return f14615(get(p_87751, NM(77), SITE(128223)), f0_87755, out10_87759, H8_87760);
}
double W9_87763 = (num(u_87762) * Jmin(620.0, (0.8 / num(k_87756))));
Value at__87764 = ({ Value t195309 = get(p_87751, NM(77), SITE(128224)); add(t195309, Value((truthy(get(self, NM(340), SITE(128227))) ? 0.0 : ({ double t195308 = ((num(u_87762) * num(({ const Value t195305[] = {o_87753, Value(400.0), Value(1300.0)}; call(G.ease_227, undefined, t195305, uint32_t(3)); }))) * 0.7); (t195308 * num(({ const Value t195306 = self; ({ const Value t195307[] = {get(p_87751, NM(77), SITE(128225)), o_87753}; invoke(t195306, NM(2458), SITE(128226), t195307, uint32_t(2)); }); }))); })))); });
double a2_87765 = 0.0; double n3_87766 = 0.0;
{ double e_87771 = (-3.0);
for (; (e_87771 <= 3.0); (e_87771 = (e_87771 + 1.0))) {
{
double g_87772 = (1.0 - (std::fabs(e_87771) / 4.5));
(void)(a2_87765 = ({ double t195311 = a2_87765; (t195311 + (g_87772 * num(f14615(add(at__87764, Value(((e_87771 * W9_87763) / 3.0))), f0_87755, out10_87759, H8_87760)))); }));
(void)(n3_87766 = (n3_87766 + g_87772));
}
} }
(void)(a2_87765 = ({ double t195312 = a2_87765; (t195312 / n3_87766); }));
double v_87767 = (truthy(get(self, NM(340), SITE(128228))) ? 0.0 : (num(u_87762) * num(({ const Value t195313[] = {o_87753, Value(480.0), Value(1250.0)}; call(G.ease_227, undefined, t195313, uint32_t(3)); }))));
if ((v_87767 > 0.0)) {
{
Value sd_87773 = get(get(self, NM(4), SITE(128229)), NM(131), SITE(128230)); double q2_87774 = ({ double t195316 = (26.0 * num(({ const Value t195314[] = {sd_87773, Value(633.0), Value((num(o_87753) / 830.0)), Value((num(get(p_87751, NM(77), SITE(128231))) / 210.0))}; call(G.noise2_230, undefined, t195314, uint32_t(4)); }))); (t195316 + (13.0 * num(({ const Value t195315[] = {sd_87773, Value(634.0), Value((num(o_87753) / 390.0)), Value((num(get(p_87751, NM(77), SITE(128232))) / 90.0))}; call(G.noise2_230, undefined, t195315, uint32_t(4)); })))); });
(void)(a2_87765 = ({ double t195319 = a2_87765; (t195319 + (v_87767 * ((q2_87774 > 0.0) ? q2_87774 : (q2_87774 * num(({ const Value t195317 = get(self, NM(78), SITE(128233)); ({ const Value t195318[] = {get(p_87751, NM(77), SITE(128234)), Value(100.0)}; invoke(t195317, NM(3018), SITE(128235), t195318, uint32_t(2)); }); })))))); }));
}
}
return Value(a2_87765);
}
// function 115012
Value w14699(const Call& c) { (void)c;     Value v_88235 = c[0]; 
return Value((num(v_88235) * 0.8));
}
// m3 115218
Value f14748(Value q2_88409, Value e_88407) { Globals& G = *now_; 
return add(add(Value((((-({ double t196701 = ({ double t196700 = G.LANE_232; (t196700 * num(get(get(q2_88409, NM(581), SITE(129491)), NM(140), SITE(129492)))); }); (t196701 + (num(get(get(q2_88409, NM(581), SITE(129493)), NM(1331), SITE(129494))) / 2.0)); })) + 1.85) - 0.0)), e_88407), Value(0.0));
}
// function 115650
Value w14828(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value i_88899 = c.fn->held_()[0];  Value x_88915 = c[0]; 
return Value(({ Value t197858 = ({ const Value t197854 = get(self, NM(4), SITE(130747)); ({ const Value t197855[] = {add(add(get(i_88899, NM(1820), SITE(130748)), Value(25.0)), x_88915)}; invoke(t197854, NM(40), SITE(130749), t197855, uint32_t(1)); }); }); (num(t197858) - num(({ const Value t197856 = get(self, NM(4), SITE(130750)); ({ const Value t197857[] = {add(get(i_88899, NM(1820), SITE(130751)), Value(25.0))}; invoke(t197856, NM(40), SITE(130752), t197857, uint32_t(1)); }); }))); }));
}
// function 115803
Value w14847(const Call& c) { (void)c;   const Value i_88899 = c.fn->held_()[0];  Value t_88992 = c[0]; 
return Value((((equal(get(t_88992, NM(56), SITE(130804)), TX(56)) && !truthy(get(t_88992, NM(119), SITE(130805)))) && ({ Value t197901 = get(i_88899, NM(108), SITE(130806)); less(t197901, add(get(t_88992, NM(77), SITE(130807)), Value(70.0)), 1); })) && ({ Value t197902 = get(i_88899, NM(108), SITE(130808)); less(t197902, Value((num(get(t_88992, NM(75), SITE(130809))) - 120.0)), 0); })));
}
// beam 118607
Value w15032(const Call& c) { Globals& G = *now_; (void)c;     Value P15_89967 = c[0]; Value x_89968 = c[1]; Value y02_89969 = c[2]; Value y12_89970 = c[3]; Value l_89971 = c[4]; Value t200034 = c[5]; if (t200034.undef()) t200034 = l_89971; Value r_89972 = t200034; 
(void)({ const Value t200035 = P15_89967; ({ const Value t200036[] = {({ const Value t200037[] = {Value((-num(x_89968))), Value((num(y02_89969) - 3.0)), x_89968, add(y02_89969, Value(1.0)), Value(1.0)}; call(G.bx_3900, undefined, t200037, uint32_t(5)); }), TX(2555)}; invoke(t200035, NM(196), SITE(132594), t200036, uint32_t(2)); }); });
for (Walk t200038(listed({listed({Value((-1.0)), l_89971}), listed({Value(1.0), r_89972})})); t200038.next();) { const Value t200039 = listOf(t200038.now()); Value k_89973 = element(t200039, 0.0); Value col_89974 = element(t200039, 1.0);
{
Value d_89975 = (less(k_89973, Value(0.0), 0) ? ({ const Value t200040[] = {Value((-num(x_89968))), y02_89969, Value((-6.0)), y12_89970, Value(3.0)}; call(G.bx_3900, undefined, t200040, uint32_t(5)); }) : ({ const Value t200041[] = {Value(6.0), y02_89969, x_89968, y12_89970, Value(3.0)}; call(G.bx_3900, undefined, t200041, uint32_t(5)); }));
(void)({ const Value t200042 = P15_89967; ({ const Value t200043[] = {d_89975, col_89974}; invoke(t200042, NM(196), SITE(132595), t200043, uint32_t(2)); }); });
(void)({ const Value t200044 = P15_89967; ({ const Value t200045[] = {d_89975, y02_89969, y12_89970, listed({listed({Value(0.0), TX(1477), Value(0.4)}), listed({Value(0.6), TX(1477), Value(0.0)}), listed({Value(1.0), TX(1628), Value(0.3)})})}; invoke(t200044, NM(251), SITE(132596), t200045, uint32_t(4)); }); });
(void)({ const Value t200046 = P15_89967; ({ const Value t200047[] = {d_89975, Value(0.4), TX(1477), Value(0.7)}; invoke(t200046, NM(198), SITE(132597), t200047, uint32_t(4)); }); });
}
}
(void)({ const Value t200048 = P15_89967; ({ const Value t200049[] = {({ const Value t200050[] = {Value((-6.0)), y02_89969, Value(6.0), Value((num(y12_89970) - 1.0)), Value(1.0)}; call(G.bx_3900, undefined, t200050, uint32_t(5)); }), TX(2594), Value(0.8)}; invoke(t200048, NM(196), SITE(132598), t200049, uint32_t(3)); }); });
return undefined;
}
// function 119878
Value w15127(const Call& c) { Globals& G = *now_; (void)c;   const Value P15_90200 = c.fn->held_()[0];   
return ({ const Value t201513[] = {P15_90200, Value(44.0), Value(190.0), Value(1.6), Value(0.4)}; call(G.seat_3911, undefined, t201513, uint32_t(5)); });
}
// back 121171
Value w15221(const Call& c) { Globals& G = *now_; (void)c;     Value P15_90423 = c[0]; 
(void)({ const Value t202668 = P15_90423; ({ const Value t202669[] = {({ const Value t202670[] = {Value((-108.0)), Value(124.0), Value(108.0), Value(392.0), Value(8.0)}; call(G.bx_3900, undefined, t202670, uint32_t(5)); }), Value(0.7), TX(2550), Value(0.5)}; invoke(t202668, NM(198), SITE(133360), t202669, uint32_t(4)); }); });
(void)({ const Value t202671[] = {P15_90423, ({ const Value t202672[] = {Value((-32.0)), Value(262.0), Value(32.0), Value(286.0), Value(5.0)}; call(G.bx_3900, undefined, t202672, uint32_t(5)); }), Value(262.0), Value(286.0), Value(2.0)}; call(G.one6_3943, undefined, t202671, uint32_t(5)); });
for (Walk t202673(listed({Value(60.0)})); t202673.next();) { Value x_90424 = t202673.now();
(void)({ const Value t202674 = P15_90423; ({ const Value t202675[] = {glue({TX(1694), x_90424, TX(9089), x_90424, TX(9128)}), Value(0.8), TX(2550), Value(0.4)}; invoke(t202674, NM(1847), SITE(133361), t202675, uint32_t(4)); }); });
}
(void)({ const Value t202676[] = {P15_90423}; call(G.bare3_3992, undefined, t202676, uint32_t(1)); });
(void)({ const Value t202677[] = {P15_90423, Value(92.0), Value(390.0)}; call(G.tops_3979, undefined, t202677, uint32_t(3)); });
(void)({ const Value t202678 = P15_90423; ({ const Value t202679[] = {TX(9091), Value(2.0), listed({Value(170.0), Value(40.0), Value(34.0)}), Value(0.9)}; invoke(t202678, NM(198), SITE(133362), t202679, uint32_t(4)); }); });
return undefined;
}
// face 122583
Value w15328(const Call& c) { Globals& G = *now_; (void)c;     Value P15_90711 = c[0]; 
(void)({ const Value t204434 = P15_90711; ({ const Value t204435[] = {({ const Value t204436[] = {Value((-108.0)), Value(120.0), Value(108.0), Value(136.0)}; call(G.bx_3900, undefined, t204436, uint32_t(4)); }), TX(2607), Value(0.9)}; invoke(t204434, NM(196), SITE(133941), t204435, uint32_t(3)); }); });
return undefined;
}
// first 122633
Value w15331(const Call& c) { Globals& G = *now_; (void)c;     Value P15_90716 = c[0]; Value back5_90717 = c[1]; 
(void)({ const Value t204490[] = {P15_90716, Value(91.0), Value(41.0), Value(23.0)}; call(G.wire2_4015, undefined, t204490, uint32_t(4)); });
(void)({ const Value t204491 = P15_90716; ({ const Value t204492[] = {TX(9242), listed({Value(196.0), Value(146.0), Value(62.0)})}; invoke(t204491, NM(121), SITE(133957), t204492, uint32_t(2)); }); });
(void)({ const Value t204493 = P15_90716; ({ const Value t204494[] = {TX(9243), Value(4.0), TX(2594), Value(1.0)}; invoke(t204493, NM(1847), SITE(133958), t204494, uint32_t(4)); }); });
(void)({ const Value t204495 = P15_90716; ({ const Value t204496[] = {TX(9244), Value(2.6), TX(2594), Value(1.0)}; invoke(t204495, NM(198), SITE(133959), t204496, uint32_t(4)); }); });
Value e_90718 = ({ const Value t204497[] = {Value((-50.0)), Value(214.0), Value(33.0), Value(31.0)}; call(G.ov_3901, undefined, t204497, uint32_t(4)); });
(void)f15332(P15_90716, e_90718, back5_90717);
(void)({ const Value t204498 = P15_90716; ({ const Value t204499[] = {TX(9245), Value(1.6), TX(2594), Value(1.0)}; invoke(t204498, NM(198), SITE(133960), t204499, uint32_t(4)); }); });
(void)({ const Value t204500 = P15_90716; ({ const Value t204501[] = {({ const Value t204502[] = {Value(50.0), Value(194.0), Value(58.0), Value(202.0), Value(1.0)}; call(G.bx_3900, undefined, t204502, uint32_t(5)); }), TX(1628)}; invoke(t204500, NM(196), SITE(133961), t204501, uint32_t(2)); }); });
if (!truthy(back5_90717)) {
{
for (Walk t204503(listed({Value((-34.0)), Value(34.0)})); t204503.next();) { Value x_90722 = t204503.now();
(void)f4883(P15_90716, x_90722, 168.0, 1.0, 1.0, undefined);
}
(void)({ const Value t204504 = P15_90716; ({ const Value t204505[] = {({ const Value t204506[] = {Value(18.0), Value(72.0), Value(30.0), Value(108.0), Value(5.0)}; call(G.bx_3900, undefined, t204506, uint32_t(5)); }), listed({Value(198.0), Value(198.0), Value(192.0)})}; invoke(t204504, NM(121), SITE(133962), t204505, uint32_t(2)); }); });
(void)({ const Value t204507 = P15_90716; ({ const Value t204508[] = {({ const Value t204509[] = {Value(38.0), Value(72.0), Value(50.0), Value(108.0), Value(5.0)}; call(G.bx_3900, undefined, t204509, uint32_t(5)); }), listed({Value(198.0), Value(198.0), Value(192.0)})}; invoke(t204507, NM(121), SITE(133963), t204508, uint32_t(2)); }); });
(void)({ const Value t204510 = P15_90716; ({ const Value t204511[] = {({ const Value t204512[] = {Value((-14.0)), Value(72.0), Value(14.0), Value(104.0), Value(3.0)}; call(G.bx_3900, undefined, t204512, uint32_t(5)); }), listed({Value(58.0), Value(62.0), Value(66.0)})}; invoke(t204510, NM(196), SITE(133964), t204511, uint32_t(2)); }); });
(void)({ const Value t204513 = P15_90716; ({ const Value t204514[] = {({ const Value t204515[] = {Value((-11.0)), Value(92.0), Value(11.0), Value(101.0), Value(1.0)}; call(G.bx_3900, undefined, t204515, uint32_t(5)); }), listed({Value(30.0), Value(60.0), Value(66.0)})}; invoke(t204513, NM(196), SITE(133965), t204514, uint32_t(2)); }); });
}
}
return undefined;
}
// q2 124071
Value f15417(Value t_91058, Value k_91056) { Globals& G = *now_; 
return ({ const Value t207088[] = {({ const Value t207093 = ({ const Value t207091 = ({ const Value t207089 = t_91058; ({ const Value t207090[] = {TX(220)}; invoke(t207089, NM(20), SITE(134817), t207090, uint32_t(1)); }); }); ({ const Value t207092[] = {Value(function(w15418, "", 1, {k_91056}, 2))}; invoke(t207091, NM(16), SITE(134818), t207092, uint32_t(1)); }); }); ({ const Value t207094[] = {TX(220)}; invoke(t207093, NM(17), SITE(134819), t207094, uint32_t(1)); }); })}; call(G.s_4029, undefined, t207088, uint32_t(1)); });
}
// rim2 125315
Value w15475(const Call& c) { Globals& G = *now_; (void)c;     Value P15_91444 = c[0]; Value r_91445 = c[1]; Value w_91446 = c[2]; Value col_91447 = c[3]; Value t209521 = c[4]; if (t209521.undef()) t209521 = Value(1.0); Value a2_91448 = t209521; 
Value e_91449 = ({ const Value t209522[] = {Value(0.0), Value(0.0), r_91445}; call(G.ov2_4058, undefined, t209522, uint32_t(3)); });
(void)({ const Value t209523 = P15_91444; ({ const Value t209524[] = {e_91449, w_91446, col_91447, Value(1.0)}; invoke(t209523, NM(198), SITE(135665), t209524, uint32_t(4)); }); });
(void)({ const Value t209525 = P15_91444; ({ const Value t209526[] = {e_91449, Value((num(w_91446) * 0.5)), TX(1628), Value((0.035 * num(a2_91448)))}; invoke(t209525, NM(198), SITE(135666), t209526, uint32_t(4)); }); });
(void)({ const Value t209527 = P15_91444; ({ const Value t209528[] = {glue({TX(1694), ({ const Value t209529[] = {Value(((-num(r_91445)) * 0.94))}; call(G.R_4050, undefined, t209529, uint32_t(1)); }), TX(1), ({ const Value t209530[] = {Value((num(r_91445) * 0.42))}; call(G.R_4050, undefined, t209530, uint32_t(1)); }), TX(10167), Value((num(r_91445) * 1.03)), TX(1), Value((num(r_91445) * 1.03)), TX(6766), ({ const Value t209531[] = {Value((num(r_91445) * 0.94))}; call(G.R_4050, undefined, t209531, uint32_t(1)); }), TX(1), ({ const Value t209532[] = {Value((num(r_91445) * 0.42))}; call(G.R_4050, undefined, t209532, uint32_t(1)); })}), Value((num(w_91446) * 0.22)), TX(1628), Value((0.2 * num(a2_91448)))}; invoke(t209527, NM(198), SITE(135667), t209528, uint32_t(4)); }); });
(void)({ const Value t209533 = P15_91444; ({ const Value t209534[] = {({ const Value t209535[] = {Value(0.0), Value(0.0), Value((num(r_91445) - (num(w_91446) / 2.0)))}; call(G.ov2_4058, undefined, t209535, uint32_t(3)); }), Value(0.3), TX(1477), Value(0.55)}; invoke(t209533, NM(198), SITE(135668), t209534, uint32_t(4)); }); });
(void)({ const Value t209536 = P15_91444; ({ const Value t209537[] = {({ const Value t209538[] = {Value(0.0), Value(0.0), add(r_91445, Value((num(w_91446) / 2.0)))}; call(G.ov2_4058, undefined, t209538, uint32_t(3)); }), Value(0.3), TX(1477), Value(0.55)}; invoke(t209536, NM(198), SITE(135669), t209537, uint32_t(4)); }); });
return undefined;
}
// LIT4 125338
Value w15479(const Call& c) { (void)c;     Value P15_91475 = c[0]; 
return Value((equal(get(get(P15_91475, NM(137), SITE(135678)), NM(219), SITE(135679)), TX(8929)) || less(({ Value t209580; t209580 = ({ const Value t209581 = get(get(P15_91475, NM(137), SITE(135680)), NM(219), SITE(135681)); if (t209581.none()) goto L209579; get(t209581, NM(468), SITE(135682)); }); L209579: t209580; }), Value(0.25), 1)));
}
// sym 127650
Value w15564(const Call& c) { Globals& G = *now_; (void)c;     Value d_91910 = c[0]; 
Value s2_91911 = ({ const Value t214270[] = {d_91910}; call(G.cut2_4104, undefined, t214270, uint32_t(1)); });
Value e_91912 = d_91910;
{ double i_91913 = (num(lengthOf(s2_91911, SITE(137250))) - 1.0);
for (; (i_91913 > 0.0); (i_91913 = (i_91913 - 1.0))) {
{
Value pts3_91914 = ({ Arr* t214272 = array(2); spread(t214272, ({ const Value t214273 = element(element(s2_91911, (i_91913 - 1.0)), 1.0); ({ const Value t214274[] = {Value((-2.0))}; invoke(t214273, NM(226), SITE(137251), t214274, uint32_t(1)); }); })); spread(t214272, element(element(s2_91911, i_91913), 1.0)); Value{t214272}; }); Value r_91915 = Value(array());
{ double k_91916 = (num(lengthOf(pts3_91914, SITE(137252))) - 4.0);
for (; (k_91916 >= 0.0); (void)(k_91916 = (k_91916 - 2.0))) {
(void)({ const Value t214276 = r_91915; ({ const Value t214277[] = {Value((-num(element(pts3_91914, k_91916)))), element(pts3_91914, (k_91916 + 1.0))}; invoke(t214276, NM(2), SITE(137253), t214277, uint32_t(2)); }); });
} }
(void)(e_91912 = ({ Value t214280 = e_91912; add(t214280, glue({TX(220), element(element(s2_91911, i_91913), 0.0), ({ const Value t214278 = r_91915; ({ const Value t214279[] = {TX(220)}; invoke(t214278, NM(17), SITE(137254), t214279, uint32_t(1)); }); })})); }));
}
} }
return add(e_91912, TX(2548));
}
// knob 129276
Value w15650(const Call& c) { Globals& G = *now_; (void)c;     Value P15_92394 = c[0]; Value x_92395 = c[1]; Value y_92396 = c[2]; Value r_92397 = c[3]; Value t216990 = c[4]; if (t216990.undef()) t216990 = listed({Value(40.0), Value(43.0), Value(46.0)}); Value col_92398 = t216990; 
(void)({ const Value t216991 = P15_92394; ({ const Value t216992[] = {({ const Value t216993[] = {x_92395, y_92396, r_92397}; call(G.el_4140, undefined, t216993, uint32_t(3)); }), TX(1477)}; invoke(t216991, NM(196), SITE(138344), t216992, uint32_t(2)); }); });
(void)({ const Value t216994 = P15_92394; ({ const Value t216995[] = {({ const Value t216996[] = {x_92395, y_92396, Value((num(r_92397) * 0.8))}; call(G.el_4140, undefined, t216996, uint32_t(3)); }), col_92398}; invoke(t216994, NM(196), SITE(138345), t216995, uint32_t(2)); }); });
(void)({ const Value t216997 = P15_92394; ({ const Value t216998[] = {glue({TX(1694), x_92395, TX(1), add(y_92396, Value((num(r_92397) * 0.2))), TX(2547), x_92395, TX(1), add(y_92396, Value((num(r_92397) * 0.75)))}), Value((num(r_92397) * 0.18)), TX(2594), Value(0.8)}; invoke(t216997, NM(198), SITE(138346), t216998, uint32_t(4)); }); });
return undefined;
}
// front 129811
Value w15671(const Call& c) { Globals& G = *now_; (void)c;     Value P15_92492 = c[0]; 
(void)({ const Value t217955 = P15_92492; ({ const Value t217956[] = {Value(68.0), Value(33.8), Value(20.8)}; invoke(t217955, NM(568), SITE(138709), t217956, uint32_t(3)); }); });
(void)({ const Value t217957 = P15_92492; ({ const Value t217958[] = {TX(11826), TX(1477)}; invoke(t217957, NM(196), SITE(138710), t217958, uint32_t(2)); }); });
Value O2_92493 = ({ const Value t217959[] = {listed({listed({Value(57.0), Value(21.6), Value(1.0)}), listed({Value(64.0), Value(24.6)}), listed({Value(73.0), Value(31.0)}), listed({Value(78.4), Value(39.6)}), listed({Value(80.0), Value(50.0)}), listed({Value(79.4), Value(61.0)}), listed({Value(77.0), Value(70.6)}), listed({Value(72.6), Value(78.6)}), listed({Value(67.0), Value(82.2)}), listed({Value(63.6), Value(83.0), Value(1.0)}), listed({Value(60.8), Value(94.0)}), listed({Value(57.0), Value(106.0)}), listed({Value(52.4), Value(112.4)}), listed({Value(44.0), Value(116.4)}), listed({Value(25.0), Value(120.0)}), listed({Value(0.0), Value(121.0)})})}; call(G.hull5_4137, undefined, t217959, uint32_t(1)); });
(void)({ const Value t217960[] = {P15_92492, O2_92493, Value(80.0), Value(121.0), made(SHAPE(695), {Value(0.4)})}; call(G.shell3_4141, undefined, t217960, uint32_t(5)); });
(void)({ const Value t217961[] = {P15_92492, ({ const Value t217962[] = {listed({listed({Value(0.0), Value(83.0)}), listed({Value(54.0), Value(82.0), Value(1.0)}), listed({Value(63.0), Value(82.4), Value(1.0)}), listed({Value(60.0), Value(94.0)}), listed({Value(56.0), Value(105.6)}), listed({Value(51.4), Value(111.0)}), listed({Value(44.0), Value(113.8)}), listed({Value(0.0), Value(117.0)})})}; call(G.hull5_4137, undefined, t217962, uint32_t(1)); }), ({ const Value t217963[] = {listed({listed({Value(0.0), Value(84.4)}), listed({Value(55.6), Value(83.8), Value(1.0)}), listed({Value(51.6), Value(98.0)}), listed({Value(47.0), Value(109.4)}), listed({Value(43.0), Value(111.6)}), listed({Value(0.0), Value(114.8)})})}; call(G.hull5_4137, undefined, t217963, uint32_t(1)); }), Value(84.0), Value(114.0), listed({listed({Value(17.0), Value(84.0), Value(19.0), Value(15.0)})})}; call(G.pane7_4142, undefined, t217961, uint32_t(6)); });
(void)({ const Value t217964 = P15_92492; ({ const Value t217965[] = {TX(11827), listed({Value(58.0), Value(74.0), Value(84.0)})}; invoke(t217964, NM(121), SITE(138711), t217965, uint32_t(2)); }); });
(void)({ const Value t217966 = P15_92492; ({ const Value t217967[] = {TX(11828), Value(0.8), TX(1476), Value(0.85)}; invoke(t217966, NM(1847), SITE(138712), t217967, uint32_t(4)); }); });
(void)({ const Value t217968 = P15_92492; ({ const Value t217969[] = {TX(11829), Value(0.8), TX(1476), Value(0.7)}; invoke(t217968, NM(198), SITE(138713), t217969, uint32_t(4)); }); });
(void)({ const Value t217970 = P15_92492; ({ const Value t217971[] = {TX(11830), TX(1477)}; invoke(t217970, NM(121), SITE(138714), t217971, uint32_t(2)); }); });
(void)({ const Value t217972 = P15_92492; ({ const Value t217973[] = {TX(11831), Value(0.7), TX(2576)}; invoke(t217972, NM(198), SITE(138715), t217973, uint32_t(3)); }); });
(void)({ const Value t217974 = P15_92492; ({ const Value t217975[] = {TX(11832), Value(0.7), TX(2576)}; invoke(t217974, NM(198), SITE(138716), t217975, uint32_t(3)); }); });
(void)({ const Value t217976 = P15_92492; ({ const Value t217977[] = {({ const Value t217978[] = {listed({listed({Value(0.0), Value(46.0)}), listed({Value(44.0), Value(46.0)}), listed({Value(47.0), Value(60.0)}), listed({Value(47.0), Value(72.0)}), listed({Value(54.0), Value(81.0), Value(1.0)}), listed({Value(40.0), Value(82.4)}), listed({Value(0.0), Value(83.4)})})}; call(G.hull5_4137, undefined, t217978, uint32_t(1)); }), Value(46.0), Value(84.0), listed({listed({Value(0.0), TX(1409), Value(0.0)}), listed({Value(0.6), TX(1409), Value(0.18)}), listed({Value(1.0), TX(1409), Value(0.5)})})}; invoke(t217976, NM(251), SITE(138717), t217977, uint32_t(4)); }); });
(void)({ const Value t217979[] = {P15_92492, TX(11833), Value(43.0), Value(58.0), listed({listed({Value(0.0), TX(1816), Value(0.0)}), listed({Value(0.45), TX(1816), Value(0.5)}), listed({Value(1.0), TX(1816), Value(0.2)})})}; call(G.side4_4145, undefined, t217979, uint32_t(5)); });
(void)({ const Value t217980 = P15_92492; ({ const Value t217981[] = {TX(11834), Value(56.0), Value(82.0), listed({listed({Value(0.0), TX(1409), Value(0.0)}), listed({Value(0.6), TX(1409), Value(0.3)}), listed({Value(1.0), TX(1409), Value(0.6)})})}; invoke(t217980, NM(1848), SITE(138718), t217981, uint32_t(4)); }); });
(void)({ const Value t217982 = P15_92492; ({ const Value t217983[] = {TX(11835), Value(0.4), TX(2550), Value(0.7)}; invoke(t217982, NM(198), SITE(138719), t217983, uint32_t(4)); }); });
(void)({ const Value t217984 = P15_92492; ({ const Value t217985[] = {TX(11836), Value(71.0), Value(84.0), listed({listed({Value(0.0), TX(1470), Value(0.2)}), listed({Value(0.4), TX(1409), Value(0.1)}), listed({Value(1.0), TX(1409), Value(0.75)})})}; invoke(t217984, NM(251), SITE(138720), t217985, uint32_t(4)); }); });
(void)({ const Value t217986 = P15_92492; ({ const Value t217987[] = {TX(11836), Value((-12.0)), Value(12.0), listed({listed({Value(0.0), TX(1816), Value(0.1)}), listed({Value(0.14), TX(1816), Value(0.4)}), listed({Value(0.4), TX(1816), Value(0.0)}), listed({Value(0.6), TX(1816), Value(0.0)}), listed({Value(0.86), TX(1816), Value(0.4)}), listed({Value(1.0), TX(1816), Value(0.1)})})}; invoke(t217986, NM(1846), SITE(138721), t217987, uint32_t(4)); }); });
(void)({ const Value t217988 = P15_92492; ({ const Value t217989[] = {({ const Value t217990[] = {Value(44.6), Value(81.4), Value(1.6), Value(1.0)}; call(G.el_4140, undefined, t217990, uint32_t(4)); }), TX(1476)}; invoke(t217988, NM(121), SITE(138722), t217989, uint32_t(2)); }); });
(void)({ const Value t217991 = P15_92492; ({ const Value t217992[] = {TX(11837), Value(0.5), TX(1476), Value(0.9)}; invoke(t217991, NM(1847), SITE(138723), t217992, uint32_t(4)); }); });
for (Walk t217993(listed({listed({Value((-23.0)), Value(56.6)}), listed({Value(0.0), Value(58.2)}), listed({Value(23.0), Value(56.6)})})); t217993.next();) { const Value t217994 = listOf(t217993.now()); Value x_92494 = element(t217994, 0.0); Value y_92495 = element(t217994, 1.0);
{
(void)({ const Value t217995 = P15_92492; ({ const Value t217996[] = {glue({TX(1694), Value((num(x_92494) - 9.0)), TX(1), add(y_92495, Value(2.6)), TX(2547), add(x_92494, Value(9.0)), TX(1), add(y_92495, Value(2.6)), TX(2571), add(x_92494, Value(9.0)), TX(1), Value((num(y_92495) - 3.6)), TX(220), Value((num(x_92494) - 9.0)), TX(1), Value((num(y_92495) - 3.6)), TX(220), Value((num(x_92494) - 9.0)), TX(1), add(y_92495, Value(2.6))}), Value(0.35), TX(2550), Value(0.65)}; invoke(t217995, NM(198), SITE(138724), t217996, uint32_t(4)); }); });
(void)({ const Value t217997 = P15_92492; ({ const Value t217998[] = {({ const Value t217999[] = {x_92494, Value((num(y_92495) - 2.2)), Value(1.9), Value(0.6)}; call(G.el_4140, undefined, t217999, uint32_t(4)); }), TX(1476)}; invoke(t217997, NM(196), SITE(138725), t217998, uint32_t(2)); }); });
}
}
(void)({ const Value t218000 = P15_92492; ({ const Value t218001[] = {TX(11838), Value(0.35), TX(2550), Value(0.6)}; invoke(t218000, NM(198), SITE(138726), t218001, uint32_t(4)); }); });
(void)({ const Value t218002 = P15_92492; ({ const Value t218003[] = {({ const Value t218004[] = {Value(0.0), Value(67.6), Value(1.6), Value(0.5)}; call(G.el_4140, undefined, t218004, uint32_t(4)); }), TX(1476)}; invoke(t218002, NM(196), SITE(138727), t218003, uint32_t(2)); }); });
(void)({ const Value t218005 = P15_92492; ({ const Value t218006[] = {({ const Value t218007[] = {Value(61.4), Value(57.4), Value(12.6), Value(13.2)}; call(G.el_4140, undefined, t218007, uint32_t(4)); }), TX(1477), Value(0.9)}; invoke(t218005, NM(121), SITE(138728), t218006, uint32_t(3)); }); });
(void)({ const Value t218008 = P15_92492; ({ const Value t218009[] = {({ const Value t218010[] = {Value(61.4), Value(57.4), Value(12.2), Value(12.8)}; call(G.el_4140, undefined, t218010, uint32_t(4)); }), TX(1476)}; invoke(t218008, NM(121), SITE(138729), t218009, uint32_t(2)); }); });
(void)({ const Value t218011 = P15_92492; ({ const Value t218012[] = {({ const Value t218013[] = {Value(61.4), Value(57.4), Value(12.2), Value(12.8)}; call(G.el_4140, undefined, t218013, uint32_t(4)); }), Value(44.0), Value(71.0), listed({listed({Value(0.0), TX(2576), Value(0.9)}), listed({Value(0.5), TX(1476), Value(0.0)}), listed({Value(1.0), TX(1628), Value(0.5)})})}; invoke(t218011, NM(1848), SITE(138730), t218012, uint32_t(4)); }); });
(void)({ const Value t218014 = P15_92492; ({ const Value t218015[] = {({ const Value t218016[] = {Value(61.4), Value(57.4), Value(11.2), Value(11.8)}; call(G.el_4140, undefined, t218016, uint32_t(4)); }), TX(1470)}; invoke(t218014, NM(121), SITE(138731), t218015, uint32_t(2)); }); });
(void)({ const Value t218017 = P15_92492; ({ const Value t218018[] = {({ const Value t218019[] = {Value(61.4), Value(57.4), Value(11.2), Value(11.8)}; call(G.el_4140, undefined, t218019, uint32_t(4)); }), Value(45.0), Value(69.0), listed({listed({Value(0.0), TX(1409), Value(0.25)}), listed({Value(0.35), TX(1816), Value(0.4)}), listed({Value(1.0), TX(1816), Value(0.9)})})}; invoke(t218017, NM(1848), SITE(138732), t218018, uint32_t(4)); }); });
(void)({ const Value t218020[] = {P15_92492, Value(61.2), Value(58.8), Value(8.2), TX(202)}; call(G.glassRound_4147, undefined, t218020, uint32_t(5)); });
(void)({ const Value t218021 = P15_92492; ({ const Value t218022[] = {TX(11839), TX(1628), Value(0.4)}; invoke(t218021, NM(121), SITE(138733), t218022, uint32_t(3)); }); });
(void)({ const Value t218023 = P15_92492; ({ const Value t218024[] = {({ const Value t218025[] = {Value(0.0), Value(39.8), Value(27.4), Value(7.4)}; call(G.el_4140, undefined, t218025, uint32_t(4)); }), TX(1476)}; invoke(t218023, NM(196), SITE(138734), t218024, uint32_t(2)); }); });
(void)({ const Value t218026 = P15_92492; ({ const Value t218027[] = {({ const Value t218028[] = {Value(0.0), Value(39.8), Value(27.4), Value(7.4)}; call(G.el_4140, undefined, t218028, uint32_t(4)); }), Value(32.0), Value(47.0), listed({listed({Value(0.0), TX(2576), Value(0.8)}), listed({Value(0.5), TX(1476), Value(0.0)}), listed({Value(1.0), TX(1628), Value(0.5)})})}; invoke(t218026, NM(251), SITE(138735), t218027, uint32_t(4)); }); });
(void)({ const Value t218029 = P15_92492; ({ const Value t218030[] = {({ const Value t218031[] = {Value(0.0), Value(39.8), Value(26.4), Value(6.5)}; call(G.el_4140, undefined, t218031, uint32_t(4)); }), TX(1477)}; invoke(t218029, NM(196), SITE(138736), t218030, uint32_t(2)); }); });
{ double x_92496 = (-23.6);
for (; (x_92496 < 25.0); (void)(x_92496 = (x_92496 + 1.9))) {
{
double h4_92497 = ((6.0 * std::sqrt((1.0 - Jpow((x_92496 / 26.4), 2.0)))) * 0.92);
(void)({ const Value t218033 = P15_92492; ({ const Value t218034[] = {glue({TX(1694), Value(x_92496), TX(1), Value((39.8 - h4_92497)), TX(2547), Value(x_92496), TX(1), Value((39.8 + h4_92497))}), Value(0.3), listed({Value(66.0), Value(72.0), Value(76.0)}), Value(0.7)}; invoke(t218033, NM(198), SITE(138737), t218034, uint32_t(4)); }); });
}
} }
for (Walk t218035(listed({Value(36.0), Value(37.9), Value(39.8), Value(41.7), Value(43.6)})); t218035.next();) { Value y_92498 = t218035.now();
{
double h4_92499 = ((26.4 * std::sqrt((1.0 - Jpow(((num(y_92498) - 39.8) / 6.5), 2.0)))) * 0.96);
(void)({ const Value t218036 = P15_92492; ({ const Value t218037[] = {glue({TX(1694), Value((-h4_92499)), TX(1), y_92498, TX(2547), Value(h4_92499), TX(1), y_92498}), Value(0.3), listed({Value(66.0), Value(72.0), Value(76.0)}), Value(0.7)}; invoke(t218036, NM(198), SITE(138738), t218037, uint32_t(4)); }); });
}
}
(void)({ const Value t218038 = P15_92492; ({ const Value t218039[] = {({ const Value t218040[] = {Value(34.4), Value(32.4), Value(16.0), Value(10.2), Value(2.2)}; call(G.rr_4139, undefined, t218040, uint32_t(5)); }), TX(1477)}; invoke(t218038, NM(121), SITE(138739), t218039, uint32_t(2)); }); });
(void)({ const Value t218041 = P15_92492; ({ const Value t218042[] = {({ const Value t218043[] = {Value(34.8), Value(32.8), Value(15.2), Value(9.4), Value(2.0)}; call(G.rr_4139, undefined, t218043, uint32_t(5)); }), TX(1476)}; invoke(t218041, NM(121), SITE(138740), t218042, uint32_t(2)); }); });
(void)({ const Value t218044 = P15_92492; ({ const Value t218045[] = {({ const Value t218046[] = {Value(35.8), Value(33.8), Value(13.2), Value(7.4), Value(1.4)}; call(G.rr_4139, undefined, t218046, uint32_t(5)); }), listed({Value(170.0), Value(182.0), Value(188.0)})}; invoke(t218044, NM(121), SITE(138741), t218045, uint32_t(2)); }); });
{ double x_92500 = 37.4;
for (; (x_92500 < 48.6); (void)(x_92500 = (x_92500 + 1.5))) {
(void)({ const Value t218048 = P15_92492; ({ const Value t218049[] = {glue({TX(1694), Value(x_92500), TX(11840), Value(x_92500), TX(11841)}), Value(0.22), listed({Value(104.0), Value(114.0), Value(120.0)}), Value(0.7)}; invoke(t218048, NM(1847), SITE(138742), t218049, uint32_t(4)); }); });
} }
(void)({ const Value t218050 = P15_92492; ({ const Value t218051[] = {({ const Value t218052[] = {Value(57.4), Value(38.0), Value(4.7)}; call(G.el_4140, undefined, t218052, uint32_t(3)); }), TX(1477)}; invoke(t218050, NM(121), SITE(138743), t218051, uint32_t(2)); }); });
(void)({ const Value t218053 = P15_92492; ({ const Value t218054[] = {TX(11842), Value(0.4), TX(1409), Value(0.5)}; invoke(t218053, NM(1847), SITE(138744), t218054, uint32_t(4)); }); });
(void)({ const Value t218055 = P15_92492; ({ const Value t218056[] = {({ const Value t218057[] = {Value(76.0), Value(44.6), Value(3.1)}; call(G.el_4140, undefined, t218057, uint32_t(3)); }), TX(1477)}; invoke(t218055, NM(121), SITE(138745), t218056, uint32_t(2)); }); });
(void)({ const Value t218058 = P15_92492; ({ const Value t218059[] = {({ const Value t218060[] = {Value(76.0), Value(44.6), Value(2.8)}; call(G.el_4140, undefined, t218060, uint32_t(3)); }), TX(1476)}; invoke(t218058, NM(121), SITE(138746), t218059, uint32_t(2)); }); });
(void)({ const Value t218061 = P15_92492; ({ const Value t218062[] = {TX(1905), ({ const Value t218063[] = {Value(76.0), Value(44.6), Value(2.1)}; call(G.el_4140, undefined, t218063, uint32_t(3)); }), listed({Value(190.0), Value(176.0), Value(150.0)})}; invoke(t218061, NM(272), SITE(138747), t218062, uint32_t(3)); }); });
(void)({ const Value t218064 = P15_92492; ({ const Value t218065[] = {TX(11843), TX(1477)}; invoke(t218064, NM(196), SITE(138748), t218065, uint32_t(2)); }); });
(void)({ const Value t218066 = P15_92492; ({ const Value t218067[] = {TX(11844), TX(1477), Value(0.85)}; invoke(t218066, NM(196), SITE(138749), t218067, uint32_t(3)); }); });
return undefined;
}
// rear 130240
Value w15689(const Call& c) { Globals& G = *now_; (void)c;     Value P15_92593 = c[0]; 
Value roof5_92594 = listed({Value(38.0), Value(40.0), Value(43.0)});
(void)({ const Value t218682 = P15_92593; ({ const Value t218683[] = {Value(62.6), Value(30.5), Value(13.0)}; invoke(t218682, NM(568), SITE(138987), t218683, uint32_t(3)); }); });
(void)({ const Value t218684 = P15_92593; ({ const Value t218685[] = {TX(11971), TX(1477)}; invoke(t218684, NM(196), SITE(138988), t218685, uint32_t(2)); }); });
(void)({ const Value t218686[] = {P15_92593, ({ const Value t218687[] = {listed({listed({Value(56.0), Value(46.0), Value(1.0)}), listed({Value(56.0), Value(66.0)}), listed({Value(55.2), Value(84.0)}), listed({Value(53.2), Value(105.0)}), listed({Value(50.6), Value(124.0)}), listed({Value(47.0), Value(141.0)}), listed({Value(43.6), Value(150.0)}), listed({Value(38.0), Value(155.4)}), listed({Value(28.0), Value(158.4)}), listed({Value(0.0), Value(160.0)})})}; call(G.hull5_4137, undefined, t218687, uint32_t(1)); }), Value(56.0), Value(160.0), made(SHAPE(2128), {Value(0.5), Value(0.3)})}; call(G.shell3_4141, undefined, t218686, uint32_t(5)); });
Value w_92595 = TX(11972);
(void)({ const Value t218688 = P15_92593; ({ const Value t218689[] = {w_92595, TX(1499)}; invoke(t218688, NM(121), SITE(138989), t218689, uint32_t(2)); }); });
(void)({ const Value t218690[] = {P15_92593, w_92595, Value(55.0), Value(74.0), listed({listed({Value(0.0), TX(1816), Value(0.75)}), listed({Value(0.2), TX(1470), Value(0.2)}), listed({Value(0.45), TX(1409), Value(0.4)}), listed({Value(0.7), TX(1470), Value(0.15)}), listed({Value(1.0), TX(1816), Value(0.7)})})}; call(G.side4_4145, undefined, t218690, uint32_t(5)); });
(void)({ const Value t218691 = P15_92593; ({ const Value t218692[] = {w_92595, Value(45.0), Value(94.0), listed({listed({Value(0.0), TX(1816), Value(0.6)}), listed({Value(0.4), TX(1816), Value(0.0)}), listed({Value(1.0), TX(1409), Value(0.3)})})}; invoke(t218691, NM(1848), SITE(138990), t218692, uint32_t(4)); }); });
(void)({ const Value t218693 = P15_92593; ({ const Value t218694[] = {w_92595, Value(0.5), TX(2550), Value(0.7)}; invoke(t218693, NM(1847), SITE(138991), t218694, uint32_t(4)); }); });
(void)({ const Value t218695 = P15_92593; ({ const Value t218696[] = {TX(11973), Value(0.4), TX(1409), Value(0.5)}; invoke(t218695, NM(1847), SITE(138992), t218696, uint32_t(4)); }); });
(void)({ const Value t218697 = P15_92593; ({ const Value t218698[] = {({ const Value t218699[] = {Value(63.4), Value(77.4), Value(3.4), Value(2.4)}; call(G.el_4140, undefined, t218699, uint32_t(4)); }), TX(1477), Value(0.6)}; invoke(t218697, NM(196), SITE(138993), t218698, uint32_t(3)); }); });
(void)({ const Value t218700 = P15_92593; ({ const Value t218701[] = {({ const Value t218702[] = {Value(64.0), Value(78.0), Value(2.7), Value(2.0)}; call(G.el_4140, undefined, t218702, uint32_t(4)); }), TX(1476)}; invoke(t218700, NM(196), SITE(138994), t218701, uint32_t(2)); }); });
(void)({ const Value t218703 = P15_92593; ({ const Value t218704[] = {({ const Value t218705[] = {Value(64.0), Value(78.0), Value(2.7), Value(2.0)}; call(G.el_4140, undefined, t218705, uint32_t(4)); }), Value(76.0), Value(80.0), listed({listed({Value(0.0), TX(2576)}), listed({Value(1.0), TX(1628), Value(0.5)})})}; invoke(t218703, NM(251), SITE(138995), t218704, uint32_t(4)); }); });
Value c2_92596 = ({ const Value t218706[] = {listed({listed({Value(0.0), Value(111.4)}), listed({Value(47.4), Value(111.4), Value(1.0)}), listed({Value(47.0), Value(124.0)}), listed({Value(44.6), Value(138.0)}), listed({Value(41.4), Value(148.0)}), listed({Value(36.0), Value(154.0)}), listed({Value(27.0), Value(157.4)}), listed({Value(0.0), Value(159.2)})})}; call(G.hull5_4137, undefined, t218706, uint32_t(1)); });
(void)({ const Value t218707 = P15_92593; ({ const Value t218708[] = {c2_92596, roof5_92594}; invoke(t218707, NM(196), SITE(138996), t218708, uint32_t(2)); }); });
(void)({ const Value t218709 = P15_92593; ({ const Value t218710[] = {c2_92596, Value((-48.0)), Value(48.0), listed({listed({Value(0.0), TX(1477), Value(0.6)}), listed({Value(0.14), TX(1477), Value(0.0)}), listed({Value(0.86), TX(1477), Value(0.0)}), listed({Value(1.0), TX(1477), Value(0.6)})})}; invoke(t218709, NM(1846), SITE(138997), t218710, uint32_t(4)); }); });
(void)({ const Value t218711 = P15_92593; ({ const Value t218712[] = {c2_92596, Value(111.0), Value(160.0), listed({listed({Value(0.0), TX(1477), Value(0.35)}), listed({Value(0.5), TX(1477), Value(0.0)}), listed({Value(1.0), listed({Value(112.0), Value(118.0), Value(122.0)}), Value(0.6)})})}; invoke(t218711, NM(251), SITE(138998), t218712, uint32_t(4)); }); });
(void)({ const Value t218713 = P15_92593; ({ const Value t218714[] = {c2_92596, Value(0.5), TX(1477), Value(0.8)}; invoke(t218713, NM(198), SITE(138999), t218714, uint32_t(4)); }); });
(void)({ const Value t218715 = P15_92593; ({ const Value t218716[] = {TX(11974), Value(0.4), TX(1477), Value(0.5)}; invoke(t218715, NM(198), SITE(139000), t218716, uint32_t(4)); }); });
(void)({ const Value t218717 = P15_92593; ({ const Value t218718[] = {({ const Value t218719[] = {Value(45.4), Value(134.6), Value(0.8)}; call(G.el_4140, undefined, t218719, uint32_t(3)); }), TX(2594)}; invoke(t218717, NM(121), SITE(139001), t218718, uint32_t(2)); }); });
(void)({ const Value t218720 = P15_92593; ({ const Value t218721[] = {({ const Value t218722[] = {Value(43.0), Value(145.0), Value(0.7)}; call(G.el_4140, undefined, t218722, uint32_t(3)); }), TX(2594)}; invoke(t218720, NM(121), SITE(139002), t218721, uint32_t(2)); }); });
Value g_92597 = ({ const Value t218723[] = {listed({listed({Value(0.0), Value(114.6)}), listed({Value(36.6), Value(114.6)}), listed({Value(42.0), Value(116.6)}), listed({Value(44.0), Value(121.0)}), listed({Value(43.4), Value(128.4)}), listed({Value(41.0), Value(132.8)}), listed({Value(36.0), Value(134.8)}), listed({Value(0.0), Value(135.4)})})}; call(G.hull5_4137, undefined, t218723, uint32_t(1)); });
(void)({ const Value t218724 = P15_92593; ({ const Value t218725[] = {g_92597, TX(1477)}; invoke(t218724, NM(196), SITE(139003), t218725, uint32_t(2)); }); });
(void)({ const Value t218726 = P15_92593; ({ const Value t218727[] = {g_92597, Value(115.0), Value(135.0), listed({listed({Value(0.0), listed({Value(24.0), Value(31.0), Value(36.0)})}), listed({Value(0.55), listed({Value(40.0), Value(52.0), Value(59.0)})}), listed({Value(1.0), listed({Value(74.0), Value(90.0), Value(99.0)})})})}; invoke(t218726, NM(251), SITE(139004), t218727, uint32_t(4)); }); });
(void)({ const Value t218728 = P15_92593; ({ const Value t218729[] = {({ const Value t218730[] = {Value(8.0), Value(115.0), Value(30.0), Value(5.4), Value(2.4)}; call(G.rr_4139, undefined, t218730, uint32_t(5)); }), listed({Value(17.0), Value(21.0), Value(24.0)}), Value(0.6)}; invoke(t218728, NM(121), SITE(139005), t218729, uint32_t(3)); }); });
(void)({ const Value t218731 = P15_92593; ({ const Value t218732[] = {g_92597, Value(1.5), TX(1477), Value(1.0)}; invoke(t218731, NM(198), SITE(139006), t218732, uint32_t(4)); }); });
(void)({ const Value t218733 = P15_92593; ({ const Value t218734[] = {g_92597, Value(0.7), listed({Value(176.0), Value(164.0), Value(138.0)}), Value(0.9)}; invoke(t218733, NM(198), SITE(139007), t218734, uint32_t(4)); }); });
Value l_92598 = TX(11975);
(void)({ const Value t218735 = P15_92593; ({ const Value t218736[] = {l_92598, Value(63.0), Value(109.0), listed({listed({Value(0.0), TX(1470), Value(0.25)}), listed({Value(0.5), TX(1409), Value(0.1)}), listed({Value(1.0), TX(1409), Value(0.5)})})}; invoke(t218735, NM(251), SITE(139008), t218736, uint32_t(4)); }); });
(void)({ const Value t218737 = P15_92593; ({ const Value t218738[] = {l_92598, Value(0.55), TX(2550), Value(0.8)}; invoke(t218737, NM(198), SITE(139009), t218738, uint32_t(4)); }); });
(void)({ const Value t218739 = P15_92593; ({ const Value t218740[] = {TX(11976), TX(1476)}; invoke(t218739, NM(196), SITE(139010), t218740, uint32_t(2)); }); });
(void)({ const Value t218741 = P15_92593; ({ const Value t218742[] = {TX(11976), Value(109.4), Value(111.4), listed({listed({Value(0.0), TX(2576), Value(0.8)}), listed({Value(1.0), TX(1628), Value(0.4)})})}; invoke(t218741, NM(251), SITE(139011), t218742, uint32_t(4)); }); });
(void)({ const Value t218743 = P15_92593; ({ const Value t218744[] = {TX(11977), Value(0.4), TX(1477), Value(0.8)}; invoke(t218743, NM(198), SITE(139012), t218744, uint32_t(4)); }); });
for (Walk t218745(listed({Value((-6.4)), Value(0.0), Value(6.4)})); t218745.next();) { Value x_92601 = t218745.now();
{
(void)({ const Value t218746 = P15_92593; ({ const Value t218747[] = {glue({TX(1694), Value((num(x_92601) - 0.8)), TX(11978), Value((num(x_92601) - 0.8)), TX(1), Value((truthy(x_92601) ? 65.0 : 74.0))}), Value(0.5), TX(1409), Value(0.6)}; invoke(t218746, NM(198), SITE(139013), t218747, uint32_t(4)); }); });
(void)({ const Value t218748 = P15_92593; ({ const Value t218749[] = {glue({TX(1694), add(x_92601, Value(0.8)), TX(11978), add(x_92601, Value(0.8)), TX(1), Value((truthy(x_92601) ? 65.0 : 74.0))}), Value(0.5), TX(1816), Value(0.6)}; invoke(t218748, NM(198), SITE(139014), t218749, uint32_t(4)); }); });
}
}
(void)({ const Value t218750 = P15_92593; ({ const Value t218751[] = {({ const Value t218752[] = {Value(0.0), Value(69.6), Value(1.9)}; call(G.el_4140, undefined, t218752, uint32_t(3)); }), TX(2576)}; invoke(t218750, NM(196), SITE(139015), t218751, uint32_t(2)); }); });
(void)({ const Value t218753 = P15_92593; ({ const Value t218754[] = {TX(11979), TX(1476)}; invoke(t218753, NM(196), SITE(139016), t218754, uint32_t(2)); }); });
(void)({ const Value t218755 = P15_92593; ({ const Value t218756[] = {TX(11979), Value(0.3), TX(1477), Value(0.5)}; invoke(t218755, NM(198), SITE(139017), t218756, uint32_t(4)); }); });
(void)({ const Value t218757 = P15_92593; ({ const Value t218758[] = {TX(11980), Value(0.4), TX(2550), Value(0.4)}; invoke(t218757, NM(198), SITE(139018), t218758, uint32_t(4)); }); });
(void)({ const Value t218759 = P15_92593; ({ const Value t218760[] = {Value(0.0), Value(56.4), Value(44.0), Value(10.0)}; invoke(t218759, NM(600), SITE(139019), t218760, uint32_t(4)); }); });
Value t_92599 = TX(11981);
(void)({ const Value t218761 = P15_92593; ({ const Value t218762[] = {t_92599, TX(1477)}; invoke(t218761, NM(121), SITE(139020), t218762, uint32_t(2)); }); });
(void)({ const Value t218763 = P15_92593; ({ const Value t218764[] = {TX(182), TX(11982)}; invoke(t218763, NM(272), SITE(139021), t218764, uint32_t(2)); }); });
(void)({ const Value t218765 = P15_92593; ({ const Value t218766[] = {TX(4933), TX(11983)}; invoke(t218765, NM(272), SITE(139022), t218766, uint32_t(2)); }); });
(void)({ const Value t218767 = P15_92593; ({ const Value t218768[] = {TX(1905), TX(11984)}; invoke(t218767, NM(272), SITE(139023), t218768, uint32_t(2)); }); });
{ double x_92602 = 34.6;
for (; (x_92602 < 47.6); (void)(x_92602 = (x_92602 + 1.4))) {
(void)({ const Value t218770 = P15_92593; ({ const Value t218771[] = {glue({TX(1694), Value(x_92602), TX(11985), Value(x_92602), TX(11986)}), Value(0.22), TX(1477), Value(0.35)}; invoke(t218770, NM(1847), SITE(139024), t218771, uint32_t(4)); }); });
} }
for (Walk t218772(listed({Value(53.0), Value(54.8)})); t218772.next();) { Value y_92603 = t218772.now();
(void)({ const Value t218773 = P15_92593; ({ const Value t218774[] = {glue({TX(11507), y_92603, TX(11987), y_92603}), Value(0.22), TX(1477), Value(0.3)}; invoke(t218773, NM(1847), SITE(139025), t218774, uint32_t(4)); }); });
}
(void)({ const Value t218775 = P15_92593; ({ const Value t218776[] = {t_92599, Value(0.4), TX(1477), Value(0.8)}; invoke(t218775, NM(1847), SITE(139026), t218776, uint32_t(4)); }); });
Value b_92600 = TX(11988);
(void)({ const Value t218777 = P15_92593; ({ const Value t218778[] = {b_92600, listed({Value(158.0), Value(162.0), Value(164.0)})}; invoke(t218777, NM(196), SITE(139027), t218778, uint32_t(2)); }); });
(void)({ const Value t218779 = P15_92593; ({ const Value t218780[] = {b_92600, Value(41.6), Value(49.8), listed({listed({Value(0.0), listed({Value(70.0), Value(74.0), Value(77.0)}), Value(0.8)}), listed({Value(0.3), listed({Value(170.0), Value(174.0), Value(176.0)}), Value(0.5)}), listed({Value(0.62), listed({Value(120.0), Value(125.0), Value(128.0)}), Value(0.7)}), listed({Value(0.75), listed({Value(222.0), Value(225.0), Value(226.0)}), Value(0.7)}), listed({Value(1.0), listed({Value(150.0), Value(154.0), Value(157.0)}), Value(0.5)})})}; invoke(t218779, NM(251), SITE(139028), t218780, uint32_t(4)); }); });
(void)({ const Value t218781 = P15_92593; ({ const Value t218782[] = {b_92600, Value(0.45), TX(1477), Value(0.7)}; invoke(t218781, NM(198), SITE(139029), t218782, uint32_t(4)); }); });
for (Walk t218783(listed({Value(22.6), Value(29.6)})); t218783.next();) { Value x_92604 = t218783.now();
{
(void)({ const Value t218784 = P15_92593; ({ const Value t218785[] = {({ const Value t218786[] = {x_92604, Value(45.0), Value(0.9)}; call(G.el_4140, undefined, t218786, uint32_t(3)); }), TX(2576)}; invoke(t218784, NM(121), SITE(139030), t218785, uint32_t(2)); }); });
(void)({ const Value t218787 = P15_92593; ({ const Value t218788[] = {({ const Value t218789[] = {x_92604, Value(45.0), Value(0.9)}; call(G.el_4140, undefined, t218789, uint32_t(3)); }), Value(0.25), TX(1477), Value(0.7)}; invoke(t218787, NM(1847), SITE(139031), t218788, uint32_t(4)); }); });
}
}
return undefined;
}
// p 131270
Value f15735(Value r_92886, double t_92887, double c2_92882, double s2_92883) { 
return glue({({ const Value t220386 = Value(((num(r_92886) * c2_92882) - (t_92887 * s2_92883))); ({ const Value t220387[] = {Value(2.0)}; invoke(t220386, NM(189), SITE(139658), t220387, uint32_t(1)); }); }), TX(1), ({ const Value t220388 = Value(((num(r_92886) * s2_92883) + (t_92887 * c2_92882))); ({ const Value t220389[] = {Value(2.0)}; invoke(t220388, NM(189), SITE(139659), t220389, uint32_t(1)); }); })});
}
// draw 132389
Value w15767(const Call& c) { Globals& G = *now_; (void)c;     Value P15_93196 = c[0]; 
(void)({ const Value t222361 = P15_93196; ({ const Value t222362[] = {({ const Value t222363[] = {Value(0.0), Value(0.0), Value(16.3)}; call(G.ell_4107, undefined, t222363, uint32_t(3)); }), Value(3.1), listed({Value(22.0), Value(23.0), Value(24.0)}), Value(1.0)}; invoke(t222361, NM(198), SITE(140436), t222362, uint32_t(4)); }); });
(void)({ const Value t222364 = P15_93196; ({ const Value t222365[] = {({ const Value t222366[] = {Value(0.0), Value(0.0), Value(17.2)}; call(G.ell_4107, undefined, t222366, uint32_t(3)); }), Value(0.7), listed({Value(96.0), Value(101.0), Value(104.0)}), Value(0.55)}; invoke(t222364, NM(198), SITE(140437), t222365, uint32_t(4)); }); });
(void)({ const Value t222367 = P15_93196; ({ const Value t222368[] = {({ const Value t222369[] = {Value(0.0), Value(0.0), Value(15.0)}; call(G.ell_4107, undefined, t222369, uint32_t(3)); }), Value(0.5), TX(1477), Value(0.9)}; invoke(t222367, NM(198), SITE(140438), t222368, uint32_t(4)); }); });
{ double i_93197 = 0.0;
for (; (i_93197 < 52.0); (i_93197 = (i_93197 + 1.0))) {
{
double a2_93198 = (i_93197 * 0.1208);
(void)({ const Value t222371 = P15_93196; ({ const Value t222372[] = {glue({TX(1694), ({ const Value t222373 = Value((14.9 * std::cos(a2_93198))); ({ const Value t222374[] = {Value(2.0)}; invoke(t222373, NM(189), SITE(140439), t222374, uint32_t(1)); }); }), TX(1), ({ const Value t222375 = Value((14.9 * std::sin(a2_93198))); ({ const Value t222376[] = {Value(2.0)}; invoke(t222375, NM(189), SITE(140440), t222376, uint32_t(1)); }); }), TX(2547), ({ const Value t222377 = Value((15.5 * std::cos(a2_93198))); ({ const Value t222378[] = {Value(2.0)}; invoke(t222377, NM(189), SITE(140441), t222378, uint32_t(1)); }); }), TX(1), ({ const Value t222379 = Value((15.5 * std::sin(a2_93198))); ({ const Value t222380[] = {Value(2.0)}; invoke(t222379, NM(189), SITE(140442), t222380, uint32_t(1)); }); })}), Value(0.2), listed({Value(92.0), Value(97.0), Value(100.0)}), Value(0.5)}; invoke(t222371, NM(198), SITE(140443), t222372, uint32_t(4)); }); });
}
} }
for (Walk t222381(listed({Value(4.0), Value(176.0), Value(270.0)})); t222381.next();) { Value a2_93199 = t222381.now();
{
double c2_93200 = std::cos(((num(a2_93199) * M_PI) / 180.0)); double s2_93201 = std::sin(((num(a2_93199) * M_PI) / 180.0)); Value S37_93203 = glue({TX(1694), f15768(4.0, 3.4, c2_93200, s2_93201), TX(2547), f15768(10.0, 2.3, c2_93200, s2_93201), TX(2547), f15768(15.0, 2.8, c2_93200, s2_93201), TX(2547), f15768(15.0, (-2.8), c2_93200, s2_93201), TX(2547), f15768(10.0, (-2.3), c2_93200, s2_93201), TX(2547), f15768(4.0, (-3.4), c2_93200, s2_93201), TX(2548)});
(void)({ const Value t222382 = P15_93196; ({ const Value t222383[] = {S37_93203, listed({Value(44.0), Value(47.0), Value(50.0)})}; invoke(t222382, NM(196), SITE(140444), t222383, uint32_t(2)); }); });
(void)({ const Value t222384 = P15_93196; ({ const Value t222385[] = {S37_93203, Value(0.3), listed({Value(104.0), Value(109.0), Value(113.0)}), Value(0.7)}; invoke(t222384, NM(198), SITE(140445), t222385, uint32_t(4)); }); });
(void)({ const Value t222386 = P15_93196; ({ const Value t222387[] = {glue({TX(1694), f15768(8.0, 1.0, c2_93200, s2_93201), TX(2547), f15768(13.4, 1.3, c2_93200, s2_93201), TX(2547), f15768(13.4, (-1.3), c2_93200, s2_93201), TX(2547), f15768(8.0, (-1.0), c2_93200, s2_93201), TX(2548)}), TX(1477)}; invoke(t222386, NM(196), SITE(140446), t222387, uint32_t(2)); }); });
}
}
(void)({ const Value t222388 = P15_93196; ({ const Value t222389[] = {({ const Value t222390[] = {Value(0.0), Value(0.0), Value(5.9)}; call(G.ell_4107, undefined, t222390, uint32_t(3)); }), listed({Value(28.0), Value(30.0), Value(31.0)})}; invoke(t222388, NM(196), SITE(140447), t222389, uint32_t(2)); }); });
(void)({ const Value t222391 = P15_93196; ({ const Value t222392[] = {({ const Value t222393[] = {Value(0.0), Value(0.0), Value(5.9)}; call(G.ell_4107, undefined, t222393, uint32_t(3)); }), Value((-6.0)), Value(6.0), listed({listed({Value(0.0), TX(1477), Value(0.5)}), listed({Value(0.6), TX(1477), Value(0.0)}), listed({Value(1.0), listed({Value(120.0), Value(125.0), Value(128.0)}), Value(0.5)})})}; invoke(t222391, NM(251), SITE(140448), t222392, uint32_t(4)); }); });
(void)({ const Value t222394 = P15_93196; ({ const Value t222395[] = {({ const Value t222396[] = {Value(0.0), Value(0.0), Value(5.9)}; call(G.ell_4107, undefined, t222396, uint32_t(3)); }), Value(0.4), TX(1477), Value(0.9)}; invoke(t222394, NM(198), SITE(140449), t222395, uint32_t(4)); }); });
(void)({ const Value t222397 = P15_93196; ({ const Value t222398[] = {({ const Value t222399[] = {Value(0.0), Value(0.0), Value(6.6), Value(1.7), Value(0.4)}; call(G.box7_4108, undefined, t222399, uint32_t(5)); }), listed({Value(70.0), Value(74.0), Value(77.0)})}; invoke(t222397, NM(196), SITE(140450), t222398, uint32_t(2)); }); });
(void)({ const Value t222400 = P15_93196; ({ const Value t222401[] = {({ const Value t222402[] = {Value(0.0), Value(0.0), Value(6.6), Value(1.7), Value(0.4)}; call(G.box7_4108, undefined, t222402, uint32_t(5)); }), Value(0.2), TX(2594), Value(0.7)}; invoke(t222400, NM(198), SITE(140451), t222401, uint32_t(4)); }); });
return undefined;
}
// bonnet 132540
Value w15771(const Call& c) { (void)c;     Value P15_93230 = c[0]; 
Value N8_93231 = TX(12750); Value T5_93232 = ({ const Value t222611 = N8_93231; ({ const Value t222612[] = {Value(0.0), Value((-2.0))}; invoke(t222611, NM(226), SITE(140539), t222612, uint32_t(2)); }); });
(void)({ const Value t222613 = P15_93230; ({ const Value t222614[] = {N8_93231, Value((-22.0)), Value((-9.0)), listed({listed({Value(0.0), TX(1470)}), listed({Value(0.55), TX(1499)}), listed({Value(1.0), TX(1409)})})}; invoke(t222613, NM(251), SITE(140540), t222614, uint32_t(4)); }); });
(void)({ const Value t222615 = P15_93230; ({ const Value t222616[] = {T5_93232, Value(0.4), TX(2550), Value(0.6)}; invoke(t222615, NM(198), SITE(140541), t222616, uint32_t(4)); }); });
for (Walk t222617(listed({listed({Value(4.0), Value(1.0)}), listed({Value(45.0), Value((-1.0))})})); t222617.next();) { const Value t222618 = listOf(t222617.now()); Value a2_93233 = element(t222618, 0.0); Value b_93234 = element(t222618, 1.0);
{
Value V4_93235 = glue({TX(1694), Value((num(a2_93233) - (7.0 * num(b_93234)))), TX(12751), add(a2_93233, Value((7.0 * num(b_93234)))), TX(12752), add(a2_93233, Value((9.0 * num(b_93234)))), TX(12753), Value((num(a2_93233) - (6.0 * num(b_93234)))), TX(12754)});
(void)({ const Value t222619 = P15_93230; ({ const Value t222620[] = {V4_93235, TX(1477), Value(0.9)}; invoke(t222619, NM(196), SITE(140542), t222620, uint32_t(3)); }); });
}
}
(void)({ const Value t222621 = P15_93230; ({ const Value t222622[] = {TX(12755), Value(1.0), TX(1477), Value(0.95)}; invoke(t222621, NM(198), SITE(140543), t222622, uint32_t(4)); }); });
return undefined;
}
// rear 133208
Value w15799(const Call& c) { Globals& G = *now_; (void)c;     Value P15_93358 = c[0]; 
(void)({ const Value t223886 = P15_93358; ({ const Value t223887[] = {({ const Value t223888[] = {Value((-62.0)), Value(19.0), Value(124.0), Value(22.0)}; call(G.box6_4059, undefined, t223888, uint32_t(4)); }), TX(1477)}; invoke(t223886, NM(196), SITE(140981), t223887, uint32_t(2)); }); });
(void)({ const Value t223889 = P15_93358; ({ const Value t223890[] = {Value(72.4), Value(31.4), Value(23.6)}; invoke(t223889, NM(568), SITE(140982), t223890, uint32_t(3)); }); });
(void)({ const Value t223891[] = {P15_93358, ({ const Value t223892[] = {G.E48r_4204}; call(G.half2_4054, undefined, t223892, uint32_t(1)); }), Value(173.5), Value(23.0), Value(124.4), Value(86.0)}; call(G.paint2_4061, undefined, t223891, uint32_t(6)); });
(void)({ const Value t223893[] = {P15_93358, ({ const Value t223894[] = {TX(12998)}; call(G.half2_4054, undefined, t223894, uint32_t(1)); }), ({ const Value t223895[] = {TX(12999)}; call(G.half2_4054, undefined, t223895, uint32_t(1)); }), Value(92.0), Value(117.0)}; call(G.pane5_4063, undefined, t223893, uint32_t(5)); });
for (Walk t223896(listed({Value((-30.0)), Value(30.0)})); t223896.next();) { Value x_93362 = t223896.now();
(void)({ const Value t223897 = P15_93358; ({ const Value t223898[] = {({ const Value t223899[] = {glue({Value((num(x_93362) - 9.0)), TX(13000), Value((num(x_93362) - 8.0)), TX(13001), Value((num(x_93362) - 4.6)), TX(13002), add(x_93362, Value(4.6)), TX(13002), add(x_93362, Value(8.0)), TX(13001), add(x_93362, Value(9.0)), TX(13003)})}; call(G.shut_4056, undefined, t223899, uint32_t(1)); }), listed({Value(13.0), Value(16.0), Value(18.0)}), Value(0.55)}; invoke(t223897, NM(121), SITE(140983), t223898, uint32_t(3)); }); });
}
for (Walk t223900(listed({Value(99.0), Value(103.0), Value(107.0), Value(111.0)})); t223900.next();) { Value y_93363 = t223900.now();
(void)({ const Value t223901 = P15_93358; ({ const Value t223902[] = {({ const Value t223903[] = {glue({TX(9539), add(y_93363, Value(0.5)), TX(220), Value((64.0 - ((num(y_93363) - 97.0) * 0.6))), TX(1), y_93363})}; call(G.arch2_4055, undefined, t223903, uint32_t(1)); }), Value(0.2), TX(2577), Value(0.3)}; invoke(t223901, NM(198), SITE(140984), t223902, uint32_t(4)); }); });
}
(void)({ const Value t223904 = P15_93358; ({ const Value t223905[] = {({ const Value t223906[] = {TX(13004)}; call(G.run4_4057, undefined, t223906, uint32_t(1)); }), Value(1.0), TX(1477), Value(0.95)}; invoke(t223904, NM(198), SITE(140985), t223905, uint32_t(4)); }); });
(void)({ const Value t223907 = P15_93358; ({ const Value t223908[] = {({ const Value t223909[] = {Value((-33.0)), Value(96.8), Value(1.6), Value(1.2)}; call(G.ov2_4058, undefined, t223909, uint32_t(4)); }), TX(1477)}; invoke(t223907, NM(196), SITE(140986), t223908, uint32_t(2)); }); });
Value B13_93359 = ({ const Value t223910[] = {TX(13005)}; call(G.half2_4054, undefined, t223910, uint32_t(1)); });
(void)({ const Value t223911 = P15_93358; ({ const Value t223912[] = {B13_93359, listed({Value(20.0), Value(22.0), Value(23.0)})}; invoke(t223911, NM(196), SITE(140987), t223912, uint32_t(2)); }); });
(void)({ const Value t223913 = P15_93358; ({ const Value t223914[] = {B13_93359, Value(88.0), Value(98.0), listed({listed({Value(0.0), TX(1477), Value(0.5)}), listed({Value(0.5), listed({Value(52.0), Value(56.0), Value(59.0)}), Value(0.7)}), listed({Value(1.0), listed({Value(92.0), Value(97.0), Value(101.0)}), Value(0.9)})})}; invoke(t223913, NM(251), SITE(140988), t223914, uint32_t(4)); }); });
(void)({ const Value t223915 = P15_93358; ({ const Value t223916[] = {({ const Value t223917[] = {TX(13006)}; call(G.arch2_4055, undefined, t223917, uint32_t(1)); }), Value(0.5), TX(1477), Value(0.7)}; invoke(t223915, NM(198), SITE(140989), t223916, uint32_t(4)); }); });
(void)({ const Value t223918 = P15_93358; ({ const Value t223919[] = {({ const Value t223920[] = {TX(13007)}; call(G.half2_4054, undefined, t223920, uint32_t(1)); }), Value(81.0), Value(90.0), listed({listed({Value(0.0), TX(1409), Value(0.0)}), listed({Value(0.5), TX(1409), Value(0.4)}), listed({Value(1.0), TX(1409), Value(0.1)})})}; invoke(t223918, NM(251), SITE(140990), t223919, uint32_t(4)); }); });
(void)({ const Value t223921 = P15_93358; ({ const Value t223922[] = {({ const Value t223923[] = {TX(13008)}; call(G.arch2_4055, undefined, t223923, uint32_t(1)); }), Value(0.4), TX(2550), Value(0.7)}; invoke(t223921, NM(198), SITE(140991), t223922, uint32_t(4)); }); });
(void)({ const Value t223924 = P15_93358; ({ const Value t223925[] = {TX(13009), Value(0.4), TX(2550), Value(0.7)}; invoke(t223924, NM(1847), SITE(140992), t223925, uint32_t(4)); }); });
(void)({ const Value t223926 = P15_93358; ({ const Value t223927[] = {({ const Value t223928[] = {TX(13010)}; call(G.run4_4057, undefined, t223928, uint32_t(1)); }), Value(0.3), TX(2550), Value(0.35)}; invoke(t223926, NM(1847), SITE(140993), t223927, uint32_t(4)); }); });
(void)({ const Value t223929 = P15_93358; ({ const Value t223930[] = {({ const Value t223931[] = {Value(0.0), Value(84.4), Value(1.2)}; call(G.ov2_4058, undefined, t223931, uint32_t(3)); }), TX(1477), Value(0.8)}; invoke(t223929, NM(196), SITE(140994), t223930, uint32_t(3)); }); });
Value L3_93360 = ({ const Value t223932[] = {TX(13011)}; call(G.shut_4056, undefined, t223932, uint32_t(1)); });
(void)({ const Value t223933 = P15_93358; ({ const Value t223934[] = {L3_93360, listed({Value(18.0), Value(18.0), Value(19.0)})}; invoke(t223933, NM(121), SITE(140995), t223934, uint32_t(2)); }); });
(void)({ const Value t223935 = P15_93358; ({ const Value t223936[] = {TX(182), ({ const Value t223937[] = {Value(32.0), Value(68.0), Value(11.6), Value(7.0)}; call(G.box6_4059, undefined, t223937, uint32_t(4)); }), listed({Value(168.0), Value(24.0), Value(27.0)})}; invoke(t223935, NM(272), SITE(140996), t223936, uint32_t(3)); }); });
(void)({ const Value t223938 = P15_93358; ({ const Value t223939[] = {TX(2569), ({ const Value t223940[] = {Value(44.6), Value(68.0), Value(11.0), Value(7.0)}; call(G.box6_4059, undefined, t223940, uint32_t(4)); }), listed({Value(212.0), Value(214.0), Value(212.0)})}; invoke(t223938, NM(272), SITE(140997), t223939, uint32_t(3)); }); });
(void)({ const Value t223941 = P15_93358; ({ const Value t223942[] = {TX(1905), ({ const Value t223943[] = {TX(13012)}; call(G.shut_4056, undefined, t223943, uint32_t(1)); }), listed({Value(218.0), Value(112.0), Value(36.0)})}; invoke(t223941, NM(272), SITE(140998), t223942, uint32_t(3)); }); });
(void)({ const Value t223944 = P15_93358; ({ const Value t223945[] = {TX(46), ({ const Value t223946[] = {Value(32.0), Value(60.2), Value(11.6), Value(6.9)}; call(G.box6_4059, undefined, t223946, uint32_t(4)); }), listed({Value(160.0), Value(22.0), Value(25.0)})}; invoke(t223944, NM(272), SITE(140999), t223945, uint32_t(3)); }); });
(void)({ const Value t223947 = P15_93358; ({ const Value t223948[] = {TX(46), ({ const Value t223949[] = {Value(44.6), Value(60.2), Value(11.0), Value(6.9)}; call(G.box6_4059, undefined, t223949, uint32_t(4)); }), listed({Value(160.0), Value(22.0), Value(25.0)})}; invoke(t223947, NM(272), SITE(141000), t223948, uint32_t(3)); }); });
(void)({ const Value t223950 = P15_93358; ({ const Value t223951[] = {TX(182), ({ const Value t223952[] = {TX(13013)}; call(G.shut_4056, undefined, t223952, uint32_t(1)); }), listed({Value(168.0), Value(24.0), Value(27.0)})}; invoke(t223950, NM(272), SITE(141001), t223951, uint32_t(3)); }); });
(void)({ const Value t223953 = P15_93358; ({ const Value t223954[] = {L3_93360, Value(59.0), Value(76.0), listed({listed({Value(0.0), TX(1477), Value(0.26)}), listed({Value(0.55), TX(1628), Value(0.0)}), listed({Value(1.0), TX(1628), Value(0.22)})})}; invoke(t223953, NM(1848), SITE(141002), t223954, uint32_t(4)); }); });
{ double y_93364 = 61.6;
for (; (y_93364 < 75.0); (void)(y_93364 = (y_93364 + 1.7))) {
(void)({ const Value t223956 = P15_93358; ({ const Value t223957[] = {glue({TX(12609), Value(y_93364), TX(13014)}), Value(0.18), TX(1477), Value(0.35)}; invoke(t223956, NM(1847), SITE(141003), t223957, uint32_t(4)); }); });
} }
(void)({ const Value t223958 = P15_93358; ({ const Value t223959[] = {Value(0.0), Value(66.6), Value(52.0), Value(11.0)}; invoke(t223958, NM(600), SITE(141004), t223959, uint32_t(4)); }); });
for (Walk t223960(listed({Value(51.4), Value(53.4), Value(55.4)})); t223960.next();) { Value y_93365 = t223960.now();
(void)({ const Value t223961 = P15_93358; ({ const Value t223962[] = {({ const Value t223963[] = {glue({TX(9539), y_93365, TX(13015), y_93365})}; call(G.arch2_4055, undefined, t223963, uint32_t(1)); }), Value(0.45), TX(2550), Value(0.6)}; invoke(t223961, NM(198), SITE(141005), t223962, uint32_t(4)); }); });
}
(void)({ const Value t223964 = P15_93358; ({ const Value t223965[] = {({ const Value t223966[] = {TX(13016)}; call(G.half2_4054, undefined, t223966, uint32_t(1)); }), Value(49.0), Value(58.0), listed({listed({Value(0.0), TX(1409), Value(0.5)}), listed({Value(1.0), TX(1409), Value(0.0)})})}; invoke(t223964, NM(251), SITE(141006), t223965, uint32_t(4)); }); });
Value R4_93361 = ({ const Value t223967[] = {TX(13017)}; call(G.half2_4054, undefined, t223967, uint32_t(1)); });
(void)({ const Value t223968 = P15_93358; ({ const Value t223969[] = {R4_93361, listed({Value(22.0), Value(24.0), Value(25.0)})}; invoke(t223968, NM(196), SITE(141007), t223969, uint32_t(2)); }); });
(void)({ const Value t223970 = P15_93358; ({ const Value t223971[] = {R4_93361, Value(41.0), Value(48.0), listed({listed({Value(0.0), TX(1477), Value(0.4)}), listed({Value(0.7), listed({Value(60.0), Value(64.0), Value(67.0)}), Value(0.5)}), listed({Value(1.0), listed({Value(96.0), Value(101.0), Value(105.0)}), Value(0.9)})})}; invoke(t223970, NM(251), SITE(141008), t223971, uint32_t(4)); }); });
(void)({ const Value t223972 = P15_93358; ({ const Value t223973[] = {({ const Value t223974[] = {TX(13018)}; call(G.half2_4054, undefined, t223974, uint32_t(1)); }), Value(36.0), Value(41.4), listed({listed({Value(0.0), TX(1470), Value(0.35)}), listed({Value(1.0), TX(1470), Value(0.55)})})}; invoke(t223972, NM(251), SITE(141009), t223973, uint32_t(4)); }); });
(void)({ const Value t223975 = P15_93358; ({ const Value t223976[] = {({ const Value t223977[] = {TX(13019)}; call(G.half2_4054, undefined, t223977, uint32_t(1)); }), TX(1477)}; invoke(t223975, NM(196), SITE(141010), t223976, uint32_t(2)); }); });
(void)({ const Value t223978 = P15_93358; ({ const Value t223979[] = {({ const Value t223980[] = {TX(13020)}; call(G.half2_4054, undefined, t223980, uint32_t(1)); }), Value(23.0), Value(36.0), listed({listed({Value(0.0), TX(1816), Value(0.7)}), listed({Value(0.7), TX(1470), Value(0.1)}), listed({Value(1.0), TX(1409), Value(0.4)})})}; invoke(t223978, NM(251), SITE(141011), t223979, uint32_t(4)); }); });
(void)({ const Value t223981 = P15_93358; ({ const Value t223982[] = {({ const Value t223983[] = {TX(13021)}; call(G.run4_4057, undefined, t223983, uint32_t(1)); }), Value(0.5), TX(2550), Value(0.7)}; invoke(t223981, NM(1847), SITE(141012), t223982, uint32_t(4)); }); });
(void)({ const Value t223984 = P15_93358; ({ const Value t223985[] = {({ const Value t223986[] = {TX(13022)}; call(G.shut_4056, undefined, t223986, uint32_t(1)); }), TX(1477)}; invoke(t223984, NM(196), SITE(141013), t223985, uint32_t(2)); }); });
(void)({ const Value t223987 = P15_93358; ({ const Value t223988[] = {Value((-35.6)), Value(24.4), Value(5.2), Value(4.6), Value(false)}; invoke(t223987, NM(772), SITE(141014), t223988, uint32_t(5)); }); });
(void)({ const Value t223989 = P15_93358; ({ const Value t223990[] = {({ const Value t223991[] = {TX(13023)}; call(G.run4_4057, undefined, t223991, uint32_t(1)); }), Value(0.5), TX(2550), Value(0.6)}; invoke(t223989, NM(1847), SITE(141015), t223990, uint32_t(4)); }); });
return undefined;
}
// draw 134983
Value w15910(const Call& c) { Globals& G = *now_; (void)c;     Value P15_94043 = c[0]; Value L3_94044 = c[1]; Value X_94045 = c[2]; 
const Value t227247 = listOf(({ const Value t227246[] = {P15_94043, L3_94044, X_94045, made(SHAPE(2135), {Value(0.86), Value(0.9), Value(7.0), Value(12.0), Value(6.0)})}; call(G.gap2_4228, undefined, t227246, uint32_t(4)); })); Value x_94046 = element(t227247, 0.0); Value y_94047 = element(t227247, 1.0);
(void)({ const Value t227248[] = {P15_94043, ({ const Value t227249[] = {Value((num(x_94046) * 0.66)), Value(0.0), Value((num(x_94046) * 0.7)), Value((num(y_94047) - 3.0)), Value(3.0)}; call(G.between4_4239, undefined, t227249, uint32_t(5)); }), Value(0.0), y_94047, Value(0.08)}; call(G.raise_4231, undefined, t227248, uint32_t(5)); });
(void)({ const Value t227250[] = {P15_94043, ({ const Value t227251[] = {Value((num(x_94046) * 0.66)), Value(0.0), Value((num(x_94046) * 0.7)), Value((num(y_94047) - 3.0)), Value(3.0)}; call(G.two7_4237, undefined, t227251, uint32_t(5)); }), Value(0.3), Value(1.4)}; call(G.fold_4230, undefined, t227250, uint32_t(4)); });
(void)({ const Value t227252[] = {P15_94043, Value((num(({ const Value t227253[] = {Value(4.0)}; call(X_94045, undefined, t227253, uint32_t(1)); })) * 0.86)), Value((num(({ const Value t227254[] = {Value((num(L3_94044) - 30.0))}; call(X_94045, undefined, t227254, uint32_t(1)); })) * 0.84)), Value(0.0), add(L3_94044, Value(20.0)), Value(7.0), Value(24.0), made(SHAPE(2131), {Value(3.0)})}; call(G.wing2_4226, undefined, t227252, uint32_t(8)); });
(void)({ const Value t227255[] = {P15_94043, listed({listed({Value(25.4), Value((num(L3_94044) * 0.34))}), listed({Value(36.6), Value((num(L3_94044) * 0.34))}), listed({Value(33.4), Value((num(L3_94044) * 0.385))}), listed({Value(31.6), Value((num(L3_94044) * 0.46))}), listed({Value(30.4), Value((num(L3_94044) * 0.46))}), listed({Value(28.6), Value((num(L3_94044) * 0.385))})}), made(SHAPE(2158), {Value(0.75), Value(1.4)})}; call(G.hole3_4232, undefined, t227255, uint32_t(3)); });
Value q2_94048 = ({ const Value t227256[] = {Value((num(L3_94044) - 36.0))}; call(X_94045, undefined, t227256, uint32_t(1)); });
(void)({ const Value t227257[] = {P15_94043, Value((num(q2_94048) * 0.66)), Value((num(q2_94048) * 0.94)), Value((num(L3_94044) - 64.0)), Value((num(L3_94044) - 38.0))}; call(G.lid4_4235, undefined, t227257, uint32_t(5)); });
return undefined;
}
// function 135560
Value w16005(const Call& c) { (void)c;     Value c2_94439 = c[0]; 
return get(c2_94439, NM(30), SITE(142442));
}
// pools 136663
Value w16128(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value A3_95035 = c[0]; Value K_95036 = c[1]; Value s2_95037 = c[2]; 
Value dark5_95038 = ({ const Value t229417 = get(get(K_95036, NM(186), SITE(143687)), NM(218), SITE(143688)); truthy(t229417) ? t229417 : Value(0.0); });
if (truthy(({ const bool t229422 = less(dark5_95038, Value(0.06), 0); t229422 ? Value(t229422) : ({ const bool t229421 = !truthy(get(A3_95035, NM(340), SITE(143689))); !t229421 ? Value(t229421) : ({ const Value t229420 = get(K_95036, NM(149), SITE(143690)); truthy(t229420) ? t229420 : Value((!truthy(({ const Value t229418[] = {get(A3_95035, NM(4), SITE(143691)), add(s2_95037, Value(60.0))}; call(G.glowOf2_348, undefined, t229418, uint32_t(2)); })) && !truthy(({ const Value t229419[] = {get(A3_95035, NM(4), SITE(143692)), s2_95037}; call(G.glowOf2_348, undefined, t229419, uint32_t(2)); })))); }); }); }))) {
return undefined;
}
Value l_95039 = (truthy(get(A3_95035, NM(340), SITE(143695))) ? ({ Value t229423 = get(A3_95035, NM(4), SITE(143693)); double t229424 = (num(s2_95037) - 4.0); f4924(t229423, t229424, add(s2_95037, Value(260.0))); }) : ({ Value t229425 = get(A3_95035, NM(4), SITE(143694)); double t229426 = (num(s2_95037) - 4.0); f44(t229425, t229426, add(s2_95037, Value(260.0))); }));
if (!truthy(lengthOf(l_95039, SITE(143696)))) {
return undefined;
}
const Value t229427 = self; needObject(t229427); Value gl_95040 = get(t229427, NM(327), SITE(143697)); Value g_95041 = get(gl_95040, NM(251), SITE(143698)); Value w_95042 = get(A3_95035, NM(4), SITE(143699)); const Value t229428 = A3_95035; needObject(t229428); Value T5_95043 = get(t229428, NM(1459), SITE(143700)); Value eye4_95044 = get(t229428, NM(832), SITE(143701)); Value F6_95045 = ({ const Value t229430 = self; Value t229429 = get(t229430, NM(231), SITE(143702)); if (!truthy(t229429)) { t229429 = ({ const Value t229431[] = {Value((54.0 * 96.0))}; construct(global(NM(528), SITE(143704)), t229431, uint32_t(1)); }); set(t229430, NM(231), t229429, SITE(143703)); } t229429; });
Box* n3_95046 = box(Value(0.0));

for (Walk t229432(l_95039); t229432.next();) { Value q2_95058 = t229432.now();
{
if (less(n3_95046->v, Value((6.0 * 95.0)), 1)) {
break;
}
for (Walk t229433(listed({listed({Value((-1.0)), Value((-1.0))}), listed({Value((-1.0)), Value(1.0)}), listed({Value(1.0), Value(1.0)}), listed({Value((-1.0)), Value((-1.0))}), listed({Value(1.0), Value(1.0)}), listed({Value(1.0), Value((-1.0))})})); t229433.next();) { const Value t229434 = listOf(t229433.now()); Value u_95059 = element(t229434, 0.0); Value v_95060 = element(t229434, 1.0);
(void)({ Value t229437 = ({ Value t229435 = get(q2_95058, NM(108), SITE(143705)); add(t229435, Value((num(u_95059) * num(get(q2_95058, NM(152), SITE(143706)))))); }); Value t229438 = ({ Value t229436 = get(q2_95058, NM(137), SITE(143707)); add(t229436, Value((num(v_95060) * num(get(q2_95058, NM(153), SITE(143708)))))); }); Value t229439 = get(q2_95058, NM(154), SITE(143709)); f16129(t229437, t229438, u_95059, v_95060, t229439, get(q2_95058, NM(120), SITE(143710)), T5_95043, n3_95046, eye4_95044, F6_95045, w_95042, dark5_95038); });
}
}
}
Value cull_95048 = ({ const Value t229440 = g_95041; ({ const Value t229441[] = {get(g_95041, NM(3339), SITE(143711))}; invoke(t229440, NM(3340), SITE(143712), t229441, uint32_t(1)); }); });
(void)({ const Value t229442 = g_95041; ({ const Value t229443[] = {get(g_95041, NM(3339), SITE(143713))}; invoke(t229442, NM(1875), SITE(143714), t229443, uint32_t(1)); }); });
(void)({ const Value t229444 = g_95041; ({ const Value t229445[] = {Value(false)}; invoke(t229444, NM(1725), SITE(143715), t229445, uint32_t(1)); }); });
(void)({ const Value t229446 = g_95041; ({ const Value t229447[] = {get(g_95041, NM(3297), SITE(143716)), get(g_95041, NM(3341), SITE(143717))}; invoke(t229446, NM(3342), SITE(143718), t229447, uint32_t(2)); }); });
(void)({ const Value t229448 = gl_95040; ({ const Value t229449[] = {TX(13515)}; invoke(t229448, NM(625), SITE(143719), t229449, uint32_t(1)); }); });
(void)({ const Value t229450 = g_95041; ({ const Value t229451[] = {element(get(get(get(get(gl_95040, NM(236), SITE(143720)), NM(329), SITE(143721)), NM(878), SITE(143722)), NM(53), SITE(143723)), 0.0), Value(0.0), Value(0.0), Value(0.0)}; invoke(t229450, NM(1726), SITE(143724), t229451, uint32_t(4)); }); });
(void)({ const Value t229452 = gl_95040; ({ const Value t229453[] = {TX(13515), F6_95045, Value((num(n3_95046->v) * 9.0))}; invoke(t229452, NM(818), SITE(143725), t229453, uint32_t(3)); }); });
(void)({ const Value t229454 = g_95041; ({ const Value t229455[] = {Value(true)}; invoke(t229454, NM(1725), SITE(143726), t229455, uint32_t(1)); }); });
(void)({ const Value t229456 = g_95041; ({ const Value t229457[] = {get(g_95041, NM(3297), SITE(143727)), get(g_95041, NM(3298), SITE(143728))}; invoke(t229456, NM(3342), SITE(143729), t229457, uint32_t(2)); }); });
if (truthy(cull_95048)) {
(void)({ const Value t229458 = g_95041; ({ const Value t229459[] = {get(g_95041, NM(3339), SITE(143730))}; invoke(t229458, NM(1724), SITE(143731), t229459, uint32_t(1)); }); });
}
(void)({ const Value t229460 = gl_95040; ({ const Value t229461[] = {TX(2466)}; invoke(t229460, NM(625), SITE(143732), t229461, uint32_t(1)); }); });
return undefined;
}
// function 137793
Value w16193(const Call& c) { (void)c;   const Value was_95476 = c.fn->held_()[0]; const Value i_95474 = c.fn->held_()[1]; const Value v_95475 = c.fn->held_()[2];  Value q2_95479 = c[0]; Value n3_95480 = c[1]; 
return ({ const Value t230788 = global(NM(50), SITE(144928)); ({ const Value t230789[] = {({ const Value t230790 = element(was_95476, n3_95480); truthy(t230790) ? t230790 : Value(object()); }), element(q2_95479, 3.0), made(SHAPE(2202), {Value(({ Value t230792 = ({ Value t230791 = get(i_95474, NM(108), SITE(144929)); add(t230791, element(q2_95479, 1.0)); }); (num(t230792) - num(get(v_95475, NM(77), SITE(144930)))); })), get(v_95475, NM(109), SITE(144931)), add(Value((num(get(v_95475, NM(135), SITE(144932))) * 8.0)), n3_95480), Value(0.0), ({ const Value t230793 = get(element(q2_95479, 3.0), NM(879), SITE(144933)); truthy(t230793) ? t230793 : Value(1.0); })})}; invoke(t230788, NM(443), SITE(144934), t230789, uint32_t(3)); }); });
}
// function 137801
Value w16195(const Call& c) { (void)c; const Value self = c.fn->held_()[5];  const Value st4_95486 = c.fn->held_()[0]; const Value o_95481 = c.fn->held_()[1]; const Value t_95472 = c.fn->held_()[2]; const Value s2_95469 = c.fn->held_()[3]; const Value v_95475 = c.fn->held_()[4];  Value p_95487 = c[0]; Value n3_95488 = c[1]; 
Value q2_95489 = ({ const Value t230795 = element(st4_95486, n3_95488); truthy(t230795) ? t230795 : element(st4_95486, 0.0); }); Value X_95490 = ({ Value t230797 = get(q2_95489, NM(108), SITE(144935)); add(t230797, Value((truthy(get(o_95481, NM(1419), SITE(144938))) ? 0.0 : ({ Value t230796 = get(o_95481, NM(139), SITE(144936)); (num(t230796) * num(get(p_95487, NM(580), SITE(144937)))); })))); }); Value at15_95491 = ({ const Value t230798 = t_95472; ({ const Value t230799[] = {X_95490, Value(object())}; invoke(t230798, NM(53), SITE(144939), t230799, uint32_t(2)); }); });
(void)({ const Value t230800 = get(self, NM(198), SITE(144940)); ({ const Value t230801[] = {made(SHAPE(2201), {o_95481, p_95487, n3_95488, Value((num(X_95490) - num(s2_95469))), ({ Value t230803 = get(at15_95491, NM(7), SITE(144941)); add(t230803, Value(({ double t230802 = std::cos(num(get(at15_95491, NM(120), SITE(144942)))); (t230802 * num(get(v_95475, NM(410), SITE(144943)))); }))); }), ({ Value t230805 = get(q2_95489, NM(197), SITE(144944)); add(t230805, Value(({ double t230804 = (num(X_95490) - num(get(q2_95489, NM(108), SITE(144945)))); (t230804 * std::tan(num(get(q2_95489, NM(120), SITE(144946))))); }))); }), ({ Value t230807 = get(at15_95491, NM(133), SITE(144947)); add(t230807, Value(({ double t230806 = std::sin(num(get(at15_95491, NM(120), SITE(144948)))); (t230806 * num(get(v_95475, NM(410), SITE(144949)))); }))); }), ({ Value t230808 = get(at15_95491, NM(120), SITE(144950)); add(t230808, Value((less(get(o_95481, NM(139), SITE(144951)), Value(0.0), 1) ? 0.0 : M_PI))); }), Value(({ Value t230809 = get(q2_95489, NM(120), SITE(144952)); (num(t230809) * num(get(o_95481, NM(139), SITE(144953)))); })), Value(0.0)})}; invoke(t230800, NM(2), SITE(144954), t230801, uint32_t(1)); }); });
return undefined;
}
// bars 139185
Value w16319(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value gl_96172 = c[0]; Value g_96173 = c[1]; Value s2_96174 = c[2]; Value me_96175 = c[3]; Value hd_96176 = c[4]; Value cock_96177 = c[5]; Value off3_96178 = c[6]; 
if ((!truthy(hd_96176) && !truthy(cock_96177))) {
return undefined;
}
double R4_96179 = (num(get(get(get(self, NM(4), SITE(146726)), NM(1789), SITE(146727)), NM(264), SITE(146728))) - 0.2); Value e_96180 = get(self, NM(832), SITE(146729)); double cx_96181 = std::cos(num(get(me_96175, NM(120), SITE(146730)))); double sx_96182 = std::sin(num(get(me_96175, NM(120), SITE(146731)))); Value m3_96183 = get(get(self, NM(4), SITE(146732)), NM(117), SITE(146733)); double X02_96184 = (num(s2_96174) - num(get(m3_96183, NM(77), SITE(146734)))); Value c2_96185 = listed({Value(0.9), Value(1.0), Value(0.94)});
(void)({ const double t232803 = 0.0; set(self, NM(3381), Value(t232803), SITE(146735)); t232803; });
Value put7_96186 = Value(function(w16320, "put7", 5, {e_96180, Value(sx_96182), Value(cx_96181), c2_96185, self}, 2));
{ double q2_96192 = ((std::ceil(((X02_96184 - 2.0) / 4.0)) * 4.0) + 2.0); double n3_96193 = 0.0;
for (; (n3_96193 < 6.0); (void)(q2_96192 = (q2_96192 + 4.0)), (n3_96193 = (n3_96193 + 1.0))) {
{
double D10_96194 = ({ double t232805 = (q2_96192 - X02_96184); (t232805 + (truthy(hd_96176) ? (-num(get(hd_96176, NM(133), SITE(146736)))) : 0.0)); });
if ((((D10_96194 <= 0.0) || ({ double t232806 = q2_96192; less(Value(t232806), add(get(m3_96183, NM(75), SITE(146737)), Value(12.0)), 1); })) || (q2_96192 < (-70.0)))) {
continue;
}
if (truthy(hd_96176)) {
{
double E2_96195 = 0.34; double u_96196 = (E2_96195 / ((E2_96195 + R4_96179) - (({ Value t232807 = element(e_96180, 1.0); (num(t232807) - num(get(me_96175, NM(8), SITE(146738)))); }) - E2_96195))); double z_96197 = (D10_96194 * u_96196); double a2_96198 = ({ Value t232810 = ({ const Value t232808[] = {Value(z_96197), Value(0.5), Value(0.56)}; call(G.ease_227, undefined, t232808, uint32_t(3)); }); (num(t232810) * (1.0 - num(({ const Value t232809[] = {Value(z_96197), Value(0.92), Value(1.05)}; call(G.ease_227, undefined, t232809, uint32_t(3)); })))); });
if ((a2_96198 > 0.01)) {
{ double i_96199 = (-4.0);
for (; (i_96199 <= 4.0); (i_96199 = (i_96199 + 1.0))) {
(void)({ const Value t232812[] = {Value(z_96197), Value(({ double t232813 = (((-num(off3_96178)) * u_96196) * 1.5); (t232813 + (i_96199 * 0.042)); })), Value(((num(element(e_96180, 1.0)) - E2_96195) + 0.02)), Value(0.09), Value((a2_96198 * 0.75))}; call(put7_96186, undefined, t232812, uint32_t(5)); });
} }
}
}
} else {
if ((D10_96194 < 7.0)) {
{
double p_96200 = (1.0 - (D10_96194 / 7.0)); double a2_96201 = ({ double t232816 = (0.12 * num(({ const Value t232814[] = {Value(p_96200), Value(0.0), Value(0.3)}; call(G.ease_227, undefined, t232814, uint32_t(3)); }))); (t232816 * (1.0 - num(({ const Value t232815[] = {Value(p_96200), Value(0.8), Value(1.0)}; call(G.ease_227, undefined, t232815, uint32_t(3)); })))); });
{ double i_96202 = (-5.0);
for (; (i_96202 <= 5.0); (i_96202 = (i_96202 + 1.0))) {
(void)({ const Value t232818 = self; ({ const Value t232819[] = {listed({({ Value t232820 = add(element(e_96180, 0.0), Value((sx_96182 * 0.8))); add(t232820, Value(((cx_96181 * i_96202) * 0.15))); }), Value(((num(element(e_96180, 1.0)) - 0.1) + (0.42 * p_96200))), Value(({ double t232821 = (num(element(e_96180, 2.0)) - (cx_96181 * 0.8)); (t232821 + ((sx_96182 * i_96202) * 0.15)); }))}), Value(0.24), c2_96185, Value((a2_96201 * 0.8))}; invoke(t232818, NM(853), SITE(146739), t232819, uint32_t(4)); }); });
} }
}
}
}
}
} }
if (!truthy(get(self, NM(3381), SITE(146740)))) {
return undefined;
}
(void)({ const Value t232822 = g_96173; ({ const Value t232823[] = {get(g_96173, NM(3287), SITE(146741))}; invoke(t232822, NM(1875), SITE(146742), t232823, uint32_t(1)); }); });
(void)({ const Value t232824 = g_96173; ({ const Value t232825[] = {Value(false)}; invoke(t232824, NM(1725), SITE(146743), t232825, uint32_t(1)); }); });
(void)({ const Value t232826 = g_96173; ({ const Value t232827[] = {get(g_96173, NM(3297), SITE(146744)), get(g_96173, NM(3341), SITE(146745))}; invoke(t232826, NM(3342), SITE(146746), t232827, uint32_t(2)); }); });
(void)({ const Value t232828 = gl_96172; ({ const Value t232829[] = {TX(13515)}; invoke(t232828, NM(625), SITE(146747), t232829, uint32_t(1)); }); });
(void)({ const Value t232830 = g_96173; ({ const Value t232831[] = {element(get(get(get(get(gl_96172, NM(236), SITE(146748)), NM(329), SITE(146749)), NM(878), SITE(146750)), NM(53), SITE(146751)), 0.0), Value(0.0), Value(0.0), Value(0.0)}; invoke(t232830, NM(1726), SITE(146752), t232831, uint32_t(4)); }); });
(void)({ const Value t232832 = gl_96172; ({ const Value t232833[] = {TX(13515), get(self, NM(3378), SITE(146753)), get(self, NM(3381), SITE(146754))}; invoke(t232832, NM(818), SITE(146755), t232833, uint32_t(3)); }); });
(void)({ const Value t232834 = g_96173; ({ const Value t232835[] = {Value(true)}; invoke(t232834, NM(1725), SITE(146756), t232835, uint32_t(1)); }); });
(void)({ const Value t232836 = g_96173; ({ const Value t232837[] = {get(g_96173, NM(3287), SITE(146757))}; invoke(t232836, NM(1724), SITE(146758), t232837, uint32_t(1)); }); });
(void)({ const Value t232838 = g_96173; ({ const Value t232839[] = {get(g_96173, NM(3297), SITE(146759)), get(g_96173, NM(3298), SITE(146760))}; invoke(t232838, NM(3342), SITE(146761), t232839, uint32_t(2)); }); });
return undefined;
}
// door 139846
Value w16404(const Call& c) { Globals& G = *now_; (void)c;     Value D10_96667 = c[0]; 
(void)({ const Value t233916 = D10_96667; ({ const Value t233917[] = {TX(13603), TX(1499)}; invoke(t233916, NM(196), SITE(147428), t233917, uint32_t(2)); }); });
(void)({ const Value t233918 = D10_96667; ({ const Value t233919[] = {({ const Value t233920 = D10_96667; ({ const Value t233921[] = {Value(0.0), Value(7.0)}; invoke(t233920, NM(1196), SITE(147429), t233921, uint32_t(2)); }); }), listed({listed({Value(0.0), TX(1477), Value(0.35)}), listed({Value(0.6), TX(1477), Value(0.1)}), listed({Value(1.0), TX(1628), Value(0.1)})})}; invoke(t233918, NM(251), SITE(147430), t233919, uint32_t(2)); }); });
(void)({ const Value t233922 = D10_96667; ({ const Value t233923[] = {TX(13604), Value(0.55), TX(1477), Value(0.9)}; invoke(t233922, NM(198), SITE(147431), t233923, uint32_t(4)); }); });
(void)({ const Value t233924 = D10_96667; ({ const Value t233925[] = {TX(13605), Value(0.4), TX(1477), Value(0.7)}; invoke(t233924, NM(47), SITE(147432), t233925, uint32_t(4)); }); });
(void)({ const Value t233926 = D10_96667; ({ const Value t233927[] = {({ const Value t233928 = D10_96667; ({ const Value t233929[] = {Value(10.0), Value(10.0), Value(2.2)}; invoke(t233928, NM(15), SITE(147433), t233929, uint32_t(3)); }); }), TX(1476), Value(1.0), Value(1.0)}; invoke(t233926, NM(196), SITE(147434), t233927, uint32_t(4)); }); });
(void)({ const Value t233930 = D10_96667; ({ const Value t233931[] = {TX(13606), Value(1.6), TX(1476), Value(1.0), Value(3.0)}; invoke(t233930, NM(198), SITE(147435), t233931, uint32_t(5)); }); });
(void)({ const Value t233932[] = {D10_96667, Value(9.0), Value(20.0), Value(4.6), Value(8.0), TX(1476)}; call(G.crank_4430, undefined, t233932, uint32_t(6)); });
(void)({ const Value t233933 = D10_96667; ({ const Value t233934[] = {TX(13607), listed({Value(34.0), Value(36.0), Value(38.0)}), Value(1.0), Value(6.0)}; invoke(t233933, NM(196), SITE(147436), t233934, uint32_t(4)); }); });
(void)({ const Value t233935 = D10_96667; ({ const Value t233936[] = {TX(13608), Value(0.6), listed({Value(116.0), Value(120.0), Value(122.0)}), Value(0.55), Value(6.0)}; invoke(t233935, NM(198), SITE(147437), t233936, uint32_t(5)); }); });
return undefined;
}
// door 140008
Value w16413(const Call& c) { Globals& G = *now_; (void)c;     Value D10_96695 = c[0]; 
Value L3_96696 = TX(13631);
(void)({ const Value t234116 = D10_96695; ({ const Value t234117[] = {L3_96696, listed({Value(122.0), Value(121.0), Value(116.0)})}; invoke(t234116, NM(196), SITE(147522), t234117, uint32_t(2)); }); });
(void)({ const Value t234118 = D10_96695; ({ const Value t234119[] = {L3_96696, listed({listed({Value(0.0), TX(1477), Value(0.72)}), listed({Value(0.6), TX(1477), Value(0.4)}), listed({Value(1.0), TX(1477), Value(0.05)})})}; invoke(t234118, NM(251), SITE(147523), t234119, uint32_t(2)); }); });
(void)({ const Value t234120 = D10_96695; ({ const Value t234121[] = {TX(13632), Value(0.5), TX(1477), Value(0.8)}; invoke(t234120, NM(198), SITE(147524), t234121, uint32_t(4)); }); });
(void)({ const Value t234122 = D10_96695; ({ const Value t234123[] = {TX(13633), Value(0.45), TX(1477), Value(0.7)}; invoke(t234122, NM(198), SITE(147525), t234123, uint32_t(4)); }); });
Value I2_96697 = TX(13634);
(void)({ const Value t234124 = D10_96695; ({ const Value t234125[] = {I2_96697, listed({Value(74.0), Value(78.0), Value(84.0)})}; invoke(t234124, NM(196), SITE(147526), t234125, uint32_t(2)); }); });
(void)({ const Value t234126 = D10_96695; ({ const Value t234127[] = {I2_96697, listed({listed({Value(0.0), TX(1477), Value(0.45)}), listed({Value(1.0), TX(1477), Value(0.06)})})}; invoke(t234126, NM(251), SITE(147527), t234127, uint32_t(2)); }); });
(void)({ const Value t234128 = D10_96695; ({ const Value t234129[] = {I2_96697, Value(0.4), TX(1477), Value(0.7)}; invoke(t234128, NM(47), SITE(147528), t234129, uint32_t(4)); }); });
(void)({ const Value t234130[] = {D10_96695, Value(5.0), Value(8.6), listed({Value(120.0), Value(126.0), Value(130.0)})}; call(G.opener_4434, undefined, t234130, uint32_t(4)); });
(void)({ const Value t234131 = D10_96695; ({ const Value t234132[] = {({ const Value t234133 = D10_96695; ({ const Value t234134[] = {Value(17.0), Value(11.0), Value(1.3)}; invoke(t234133, NM(15), SITE(147529), t234134, uint32_t(3)); }); }), TX(1477)}; invoke(t234131, NM(196), SITE(147530), t234132, uint32_t(2)); }); });
(void)({ const Value t234135 = D10_96695; ({ const Value t234136[] = {({ const Value t234137 = D10_96695; ({ const Value t234138[] = {Value(17.0), Value(11.0), Value(1.3)}; invoke(t234137, NM(15), SITE(147531), t234138, uint32_t(3)); }); }), Value(0.3), TX(2577), Value(0.8)}; invoke(t234135, NM(47), SITE(147532), t234136, uint32_t(4)); }); });
(void)({ const Value t234139 = D10_96695; ({ const Value t234140[] = {TX(13635), listed({Value(30.0), Value(33.0), Value(38.0)}), Value(1.0), Value(5.0)}; invoke(t234139, NM(196), SITE(147533), t234140, uint32_t(4)); }); });
(void)({ const Value t234141 = D10_96695; ({ const Value t234142[] = {TX(13636), Value(0.6), listed({Value(104.0), Value(112.0), Value(124.0)}), Value(0.6), Value(5.0)}; invoke(t234141, NM(198), SITE(147534), t234142, uint32_t(5)); }); });
(void)({ const Value t234143[] = {D10_96695, Value(8.0), Value(34.0), Value(6.6), listed({Value(48.0), Value(48.0), Value(46.0)})}; call(G.speaker2_4433, undefined, t234143, uint32_t(5)); });
return undefined;
}
// also 140197
Value w16424(const Call& c) { (void)c;     Value P15_96730 = c[0]; Value near13_96731 = c[1]; Value far7_96732 = c[2]; 
(void)({ const Value t234343 = P15_96730; ({ const Value t234344[] = {({ const Value t234345 = far7_96732; ({ const Value t234346[] = {TX(13665)}; invoke(t234345, NM(236), SITE(147625), t234346, uint32_t(1)); }); }), listed({Value(96.0), Value(102.0), Value(107.0)})}; invoke(t234343, NM(196), SITE(147626), t234344, uint32_t(2)); }); });
(void)({ const Value t234347 = P15_96730; ({ const Value t234348[] = {({ const Value t234349 = far7_96732; ({ const Value t234350[] = {TX(13666)}; invoke(t234349, NM(236), SITE(147627), t234350, uint32_t(1)); }); }), TX(1477)}; invoke(t234347, NM(196), SITE(147628), t234348, uint32_t(2)); }); });
{ double y_96733 = (-26.4);
for (; (y_96733 > (-33.0)); (void)(y_96733 = (y_96733 - 1.8))) {
(void)({ const Value t234352 = P15_96730; ({ const Value t234353[] = {({ const Value t234354 = far7_96732; ({ const Value t234355[] = {listed({listed({Value(69.0), Value(y_96733)}), listed({Value(76.2), Value((y_96733 - 0.4))})}), Value(false)}; invoke(t234354, NM(236), SITE(147629), t234355, uint32_t(2)); }); }), Value(0.35), listed({Value(60.0), Value(66.0), Value(70.0)}), Value(0.9)}; invoke(t234352, NM(198), SITE(147630), t234353, uint32_t(4)); }); });
} }
return undefined;
}
// door 140613
Value w16454(const Call& c) { (void)c;     Value D10_96822 = c[0]; 
(void)({ const Value t234883 = D10_96822; ({ const Value t234884[] = {TX(13737), listed({Value(62.0), Value(38.0), Value(22.0)})}; invoke(t234883, NM(196), SITE(147884), t234884, uint32_t(2)); }); });
(void)({ const Value t234885 = D10_96822; ({ const Value t234886[] = {TX(13738), Value(0.3), listed({Value(140.0), Value(96.0), Value(62.0)}), Value(0.5)}; invoke(t234885, NM(198), SITE(147885), t234886, uint32_t(4)); }); });
(void)({ const Value t234887 = D10_96822; ({ const Value t234888[] = {TX(13737), Value(0.35), TX(1477), Value(0.8)}; invoke(t234887, NM(47), SITE(147886), t234888, uint32_t(4)); }); });
(void)({ const Value t234889 = D10_96822; ({ const Value t234890[] = {({ const Value t234891 = D10_96822; ({ const Value t234892[] = {Value(8.0), Value(11.0), Value(18.4), Value(15.6), Value(1.4)}; invoke(t234891, NM(107), SITE(147887), t234892, uint32_t(5)); }); }), TX(1477)}; invoke(t234889, NM(196), SITE(147888), t234890, uint32_t(2)); }); });
(void)({ const Value t234893 = D10_96822; ({ const Value t234894[] = {TX(13739), TX(1476), Value(0.85), Value(1.6)}; invoke(t234893, NM(196), SITE(147889), t234894, uint32_t(4)); }); });
(void)({ const Value t234895 = D10_96822; ({ const Value t234896[] = {TX(13740), listed({Value(27.0), Value(29.0), Value(32.0)}), Value(1.0), Value(5.0)}; invoke(t234895, NM(196), SITE(147890), t234896, uint32_t(4)); }); });
(void)({ const Value t234897 = D10_96822; ({ const Value t234898[] = {TX(13741), Value(0.6), listed({Value(108.0), Value(113.0), Value(118.0)}), Value(0.55), Value(5.0)}; invoke(t234897, NM(198), SITE(147891), t234898, uint32_t(5)); }); });
(void)({ const Value t234899 = D10_96822; ({ const Value t234900[] = {TX(13742), listed({Value(21.0), Value(23.0), Value(25.0)}), Value(1.0), Value(3.0)}; invoke(t234899, NM(196), SITE(147892), t234900, uint32_t(4)); }); });
(void)({ const Value t234901 = D10_96822; ({ const Value t234902[] = {TX(13743), Value(0.5), listed({Value(90.0), Value(95.0), Value(99.0)}), Value(0.5), Value(3.0)}; invoke(t234901, NM(198), SITE(147893), t234902, uint32_t(5)); }); });
return undefined;
}
// function 141659
Value w16542(const Call& c) { Globals& G = *now_; (void)c;   const Value x_97182 = c.fn->held_()[0];  Value a2_97200 = c[0]; Value b_97201 = c[1]; Value r_97202 = c[2]; Value s2_97203 = c[3]; 
(void)({ const Value t236324 = x_97182; ({ const Value t236325[] = {add(a2_97200, r_97202), b_97201}; invoke(t236324, NM(181), SITE(148970), t236325, uint32_t(2)); }); });
(void)({ const Value t236326 = x_97182; ({ const Value t236327[] = {a2_97200, b_97201, r_97202, s2_97203, Value(0.0), Value(0.0), Value(G.TAU61_4479)}; invoke(t236326, NM(175), SITE(148971), t236327, uint32_t(7)); }); });
return undefined;
}
// kick 142318
Value w16605(const Call& c) { Globals& G = *now_; (void)c;     Value o_97442 = c[0]; Value u_97443 = c[1]; 
(void)({ const Value t236708[] = {o_97442, Value(G.STAND2_4527), Value(0.0), Value(14.0), TX(2153), TX(2153)}; call(G.pose2_4543, undefined, t236708, uint32_t(6)); });
double b_97444 = ({ Value t236711 = ({ const Value t236709[] = {Value((num(u_97443) * 3.4))}; call(G.ease9_4507, undefined, t236709, uint32_t(1)); }); (num(t236711) * (1.0 - num(({ const Value t236710[] = {Value(((num(u_97443) * 6.0) - 2.4))}; call(G.ease9_4507, undefined, t236710, uint32_t(1)); })))); }); double f3_97445 = ({ Value t236714 = ({ const Value t236712[] = {Value(((num(u_97443) * 6.0) - 2.4))}; call(G.ease9_4507, undefined, t236712, uint32_t(1)); }); (num(t236714) * (1.0 - num(({ const Value t236713[] = {Value(((num(u_97443) * 3.0) - 2.0))}; call(G.ease9_4507, undefined, t236713, uint32_t(1)); })))); });
(void)({ const double t236715 = (((6.0 * b_97444) - (9.0 * f3_97445)) * G.D6_4501); put(o_97442, Value(1.0), Value(t236715)); t236715; });
(void)({ const double t236716 = (((-0.34) * b_97444) + (0.5 * f3_97445)); put(o_97442, Value(6.0), Value(t236716)); t236716; });
(void)({ const double t236717 = ((G.AN_4523 + (0.2 * b_97444)) + (0.2 * f3_97445)); put(o_97442, Value(7.0), Value(t236717)); t236717; });
(void)({ const double t236718 = ((((-42.0) * b_97444) + (14.0 * f3_97445)) * G.D6_4501); put(o_97442, Value(8.0), Value(t236718)); t236718; });
(void)({ const double t236719 = (0.05 + (0.22 * f3_97445)); put(o_97442, Value(9.0), Value(t236719)); t236719; });
(void)({ const double t236720 = (0.03 - (0.2 * f3_97445)); put(o_97442, Value(11.0), Value(t236720)); t236720; });
return undefined;
}
// riderFlies 143201
Value w16660(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value c2_97674 = get(self, NM(2037), SITE(149832)); Value X_97675 = ({ const Value t237484 = get(self, NM(75), SITE(149833)); truthy(t237484) ? t237484 : get(self, NM(561), SITE(149834)); }); Value S37_97676 = element(get(self, NM(567), SITE(149835)), 1.0); Value l_97677 = get(get(self, NM(154), SITE(149836)), NM(669), SITE(149837)); Value x_97678 = ({ double t237485 = (num(X_97675) - num(get(get(self, NM(3211), SITE(149838)), NM(561), SITE(149839)))); add(Value(t237485), element(get(self, NM(567), SITE(149840)), 0.0)); }); Value a2_97679 = ({ const Value t237486 = self; ({ const Value t237487[] = {x_97678, Value(1.0)}; invoke(t237486, NM(1131), SITE(149841), t237487, uint32_t(2)); }); }); Value deep4_97680 = ({ const Value t237488[] = {Value(({ double t237490 = ({ Value t237489 = get(c2_97674, NM(182), SITE(149842)); (num(t237489) * num(get(c2_97674, NM(182), SITE(149843)))); }); (t237490 / ((2.0 * 11.0) * G.G14_4502)); })), Value(0.25), Value(1.9)}; call(G.clamp19_4505, undefined, t237488, uint32_t(3)); }); double T5_97681 = Jmax(0.12, ({ double t237491 = (2.0 * num(add(Value(1.2), deep4_97680))); (t237491 / Jmax(3.0, num(get(c2_97674, NM(182), SITE(149844))))); })); double land2_97682 = (num(add(X_97675, deep4_97680)) - 0.25); double sit2_97683 = (num(X_97675) - 0.35); Value W9_97684 = get(get(self, NM(154), SITE(149845)), NM(213), SITE(149846));
(void)({ const bool t237492 = false; set(get(self, NM(2455), SITE(149847)), NM(1131), Value(t237492), SITE(149848)); t237492; });
(void)({ const bool t237493 = true; set(self, NM(2388), Value(t237493), SITE(149849)); t237493; });
(void)({ const Value t237494 = a2_97679; ({ const Value t237495[] = {({ Arr* t237496 = array(2); t237496->push(({ const Value t237497[] = {Value(0.0), listed({({ const Value t237498[] = {Value(0.0), x_97678, S37_97676, l_97677, Value(0.0), listed({Value(0.2), Value((num(S37_97676) - 0.55)), Value((-10.0))}), listed({Value(0.14), Value((num(S37_97676) - 0.53)), Value((-10.0))}), W9_97684, W9_97684, Value(0.0)}; call(G.key3_4549, undefined, t237498, uint32_t(10)); }), ({ const Value t237499[] = {Value((T5_97681 * 0.5)), ({ const Value t237500[] = {x_97678, Value(land2_97682), Value(0.5)}; call(G.mix13_4506, undefined, t237500, uint32_t(3)); }), add(S37_97676, Value(0.2)), Value(62.0), Value((-30.0)), listed({Value((-0.55)), Value((num(S37_97676) - 0.15)), Value((-60.0))}), listed({Value((-0.45)), Value((num(S37_97676) - 0.28)), Value((-60.0))}), TX(511), TX(2788), Value(0.0)}; call(G.key3_4549, undefined, t237499, uint32_t(10)); }), ({ const Value t237501[] = {Value(T5_97681), Value(land2_97682), Value(0.98), Value(40.0), Value((-10.0)), listed({Value((-0.3)), Value(0.62), Value((-40.0))}), listed({Value((-0.18)), Value(0.5), Value((-40.0))}), TX(13836), TX(997), Value(0.0)}; call(G.key3_4549, undefined, t237501, uint32_t(10)); }), ({ const Value t237502[] = {Value((T5_97681 + 0.4)), ({ const Value t237503[] = {Value(land2_97682), Value(sit2_97683), Value(0.35)}; call(G.mix13_4506, undefined, t237503, uint32_t(3)); }), Value(0.86), Value(18.0), Value(18.0), listed({Value(0.05), Value(0.28), Value((-20.0))}), listed({Value(0.2), Value(0.22), Value(0.0)}), TX(2788), TX(2788), Value(40.0)}; call(G.key3_4549, undefined, t237502, uint32_t(10)); }), ({ const Value t237504[] = {Value((T5_97681 + 1.0)), Value((sit2_97683 + 0.1)), Value(0.4), Value((-8.0)), Value(20.0), listed({Value(0.4), Value(0.1), Value(20.0)}), listed({Value(0.3), Value(G.AN_4523), Value(0.0)}), TX(13838), TX(13838), Value(150.0)}; call(G.key3_4549, undefined, t237504, uint32_t(10)); }), ({ const Value t237505[] = {Value((T5_97681 + 1.3)), Value(sit2_97683), Value(0.16), Value((-14.0)), Value(8.0), listed({Value(0.62), Value(G.AN_4523), Value(34.0)}), listed({Value(0.44), Value(G.AN_4523), Value(6.0)}), TX(13838), TX(13838), Value(180.0)}; call(G.key3_4549, undefined, t237505, uint32_t(10)); })}), Value(true)}; call(G.clip_4564, undefined, t237497, uint32_t(3)); })); spread(t237496, (truthy(({ const Value t237522 = self; ({ const Value t237523[] = {get(self, NM(966), SITE(149856))}; invoke(t237522, NM(3511), SITE(149857), t237523, uint32_t(1)); }); })) ? ({ Arr* t237506 = array(3); t237506->push(({ const Value t237507[] = {TX(921), Value(0.35)}; call(G.act_4562, undefined, t237507, uint32_t(2)); })); t237506->push(({ const Value t237508[] = {Value(sit2_97683), ({ const Value t237509 = self; ({ const Value t237510[] = {Value(1.55)}; invoke(t237509, NM(3512), SITE(149850), t237510, uint32_t(1)); }); }), Value(false)}; call(G.clip_4564, undefined, t237508, uint32_t(3)); })); spread(t237506, ({ const Value t237511 = self; ({ const Value t237512[] = {TX(8564), get(self, NM(966), SITE(149851)), Value(true)}; invoke(t237511, NM(1351), SITE(149852), t237512, uint32_t(3)); }); })); Value{t237506}; }) : ({ Arr* t237513 = array(4); t237513->push(({ const Value t237514[] = {TX(921), Value((less(get(c2_97674, NM(2003), SITE(149853)), Value(1.0), 1) ? 2.1 : 1.3))}; call(G.act_4562, undefined, t237514, uint32_t(2)); })); t237513->push(({ const Value t237515[] = {Value(sit2_97683), ({ const Value t237516 = self; ({ const Value t237517[] = {Value(1.0)}; invoke(t237516, NM(3512), SITE(149854), t237517, uint32_t(1)); }); }), Value(false)}; call(G.clip_4564, undefined, t237515, uint32_t(3)); })); t237513->push(({ const Value t237518[] = {TX(1844), ({ const Value t237519[] = {Value(1.6), Value(2.6)}; call(G.between3_3735, undefined, t237519, uint32_t(2)); })}; call(G.act_4562, undefined, t237518, uint32_t(2)); })); spread(t237513, ({ const Value t237520 = self; ({ const Value t237521[] = {TX(8564)}; invoke(t237520, NM(1351), SITE(149855), t237521, uint32_t(1)); }); })); Value{t237513}; }))); Value{t237496}; })}; invoke(t237494, NM(3513), SITE(149858), t237495, uint32_t(1)); }); });
return undefined;
}
// function 143374
Value w16683(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value i_97796 = c.fn->held_()[0];  Value q2_97799 = c[0]; 
(void)({ Value t237942 = get(self, NM(826), SITE(150062)); ({ const double t237941 = 0.0; put(t237942, add(i_97796, Value(9.0)), Value(t237941)); t237941; }); });
(void)({ const Value t237943 = TX(1459); set(q2_97799, NM(57), t237943, SITE(150063)); t237943; });
return undefined;
}
// writes 143519
Value w16689(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_97844 = c[0]; Value dt_97845 = c[1]; Value v_97846 = c[2]; Value w_97847 = c[3]; 
Value R4_97848 = get(self, NM(1866), SITE(150322)); Value g_97849 = get(self, NM(3211), SITE(150323)); Value x_97850 = ({ Value t238222 = get(self, NM(237), SITE(150324)); add(t238222, ({ const Value t238221 = get(self, NM(360), SITE(150325)); truthy(t238221) ? t238221 : Value(0.0); })); }); double m3_97851 = (num(({ Value t238223 = get(g_97849, NM(561), SITE(150326)); add(t238223, get(g_97849, NM(563), SITE(150327))); })) / 2.0); Value lock2_97852 = ({ const Value t238224 = get(t_97844, NM(1005), SITE(150328)); truthy(t238224) ? t238224 : Value(0.0); }); Value hot3_97853 = ({ const Value t238225[] = {Value(((num(({ const Value t238226 = get(t_97844, NM(2444), SITE(150329)); !t238226.none() ? t238226 : Value(60.0); })) - 28.0) / 60.0)), Value(0.25), Value(1.0)}; call(G.clamp19_4505, undefined, t238225, uint32_t(3)); }); double over21_97854 = (truthy(get(self, NM(2037), SITE(150330))) ? 0.0 : (Jmax(0.0, (std::fabs(num(w_97847)) - std::fabs(num(v_97846)))) * (((num(w_97847) * num(v_97846)) < (-0.5)) ? 0.0 : 1.0))); bool two8_97855 = equal(get(self, NM(56), SITE(150331)), TX(1279)); bool foot8_97856 = less(({ const Value t238227 = get(t_97844, NM(564), SITE(150332)); truthy(t238227) ? t238227 : Value(0.0); }), Value(0.05), 1); Value tar5_97857 = ({ const Value t238228 = get(self, NM(1413), SITE(150333)); !t238228.none() ? t238228 : Value((truthy(get(self, NM(59), SITE(150334))) ? 0.0 : 1.0)); });
(void)({ const Value t238229 = R4_97848; ({ const Value t238230[] = {dt_97845}; invoke(t238229, NM(413), SITE(150335), t238230, uint32_t(1)); }); });
{ double a2_97858 = 0.0;
for (; (a2_97858 < 2.0); (a2_97858 = (a2_97858 + 1.0))) {
{
Value d_97859 = (truthy(a2_97858) ? get(g_97849, NM(376), SITE(150336)) : get(g_97849, NM(582), SITE(150337))); bool spins_97860 = (truthy(a2_97858) ? less(get(self, NM(1901), SITE(150338)), Value(0.0), 1) : !equal(get(self, NM(1901), SITE(150339)), Value(1.0))); bool held6_97861 = (foot8_97856 || (two8_97855 ? (a2_97858 == 1.0) : (a2_97858 == 0.0)));
(void)({ const Value t238232 = R4_97848; ({ const Value t238233[] = {Value(a2_97858), add(x_97850, d_97859), ({ Value t238237 = ({ const Value t238234 = get(self, NM(109), SITE(150340)); truthy(t238234) ? t238234 : Value(0.0); }); add(t238237, Value(({ Value t238236 = ({ const Value t238235 = get(self, NM(380), SITE(150341)); truthy(t238235) ? t238235 : Value(0.0); }); (num(t238236) * (num(d_97859) - m3_97851)); }))); }), (truthy(get(self, NM(2037), SITE(150342))) ? Value(0.0) : ({ const Value t238238[] = {(held6_97861 ? lock2_97852 : Value(0.0)), Value((spins_97860 ? over21_97854 : 0.0)), Value(std::fabs(num(v_97846))), hot3_97853, tar5_97857}; call(G.black_4338, undefined, t238238, uint32_t(5)); })), dt_97845}; invoke(t238232, NM(3533), SITE(150343), t238233, uint32_t(5)); }); });
}
} }
return undefined;
}
// helm 144465
Value w16742(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value h4_98364 = get(({ Value t239634 = G.ART_1497; element(t239634, get(self, NM(135), SITE(151627))); }), NM(577), SITE(151628));
return ({ const Value t239635 = h4_98364; truthy(t239635) ? t239635 : listed({element(get(self, NM(567), SITE(151629)), 0.0), get(get(self, NM(3211), SITE(151630)), NM(444), SITE(151631))}); });
}
// P15 144612
double f16749(Value q2_98407, Value X_98402, Value k_98400) { 
return (num(X_98402) - (num(q2_98407) * num(k_98400)));
}
// stand 144874
Value w16769(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_98513 = c[0]; Value u_98514 = c[1]; Value h4_98515 = c[2]; Value pitch_98516 = c[3]; Value heave_98517 = c[4]; Value lie2_98518 = c[5]; 
Value C6_98519 = get(self, NM(154), SITE(152116)); Value s2_98520 = get(self, NM(131), SITE(152117)); double big3_98521 = Jmin(1.0, num(h4_98515)); Value k_98522 = get(C6_98519, NM(56), SITE(152118)); double heavy_98523 = ((equal(k_98522, TX(1339)) || equal(k_98522, TX(3022))) ? 0.35 : 1.0); double sw_98524 = (1.0 - std::exp(((-Jmax(0.0, (num(u_98514) - 0.03))) * 5.5))); double way3_98525 = ({ const double t240191 = (less(element(s2_98520, 0.0), Value(0.0), 1) ? 1.0 : (-1.0)); set(self, NM(105), Value(t240191), SITE(152119)); t240191; });
(void)({ const double t240192 = ((((way3_98525 * (0.06 + (0.17 * std::fabs(num(element(s2_98520, 0.0)))))) * big3_98521) * sw_98524) * heavy_98523); set(p_98513, NM(632), Value(t240192), SITE(152120)); t240192; });
(void)({ const double t240195 = ({ double t240194 = (-std::sin(num(get(p_98513, NM(632), SITE(152121))))); (t240194 * ({ double t240193 = (num(get(C6_98519, NM(58), SITE(152122))) / 2.0); (t240193 - num(get(p_98513, NM(1882), SITE(152123)))); })); }); set(p_98513, NM(109), Value(t240195), SITE(152124)); t240195; });
(void)({ const double t240198 = ({ double t240197 = ({ double t240196 = ((((way3_98525 * 0.1) * big3_98521) * heavy_98523) * std::exp(((-num(u_98514)) * 2.6))); (t240196 * std::sin(((num(u_98514) * G.TAU64_4584) * 1.35))); }); (t240197 + ((num(element(s2_98520, 1.0)) * 0.012) * big3_98521)); }); set(p_98513, NM(553), Value(t240198), SITE(152125)); t240198; });
(void)({ const Value t240199 = heave_98517; set(p_98513, NM(665), t240199, SITE(152126)); t240199; });
if (truthy(pitch_98516)) {
(void)({ const Value t240200 = self; ({ const Value t240201[] = {p_98513, pitch_98516, get(C6_98519, NM(376), SITE(152127))}; invoke(t240200, NM(669), SITE(152128), t240201, uint32_t(3)); }); });
}
if (less(lie2_98518, Value(0.0), 1)) {
{
(void)({ const double t240203 = ({ double t240202 = ((way3_98525 * num(lie2_98518)) * 82.0); (t240202 * G.D7_4585); }); set(p_98513, NM(553), Value(t240203), SITE(152129)); t240203; });
(void)({ const Value t240204 = p_98513; const Value t240206 = get(t240204, NM(665), SITE(152130)); const Value t240207 = add(t240206, Value((0.16 * num(lie2_98518)))); set(t240204, NM(665), t240207, SITE(152131)); t240207; });
(void)({ const Value t240208 = p_98513; const Value t240210 = get(t240208, NM(184), SITE(152132)); const double t240211 = (num(t240210) * (1.0 - num(lie2_98518))); set(t240208, NM(184), Value(t240211), SITE(152133)); t240211; });
}
}
return undefined;
}
// function 145363
Value w16801(const Call& c) { Globals& G = *now_; (void)c;   const Value a2_98927 = c.fn->held_()[0]; const double turn5_98932 = num(c.fn->held_()[1]); const double W9_98929 = num(c.fn->held_()[2]); const double H6_98930 = num(c.fn->held_()[3]); const double m3_98928 = num(c.fn->held_()[4]);  Value c2_98933 = c[0]; 
Value f3_98934 = get(a2_98927, NM(674), SITE(152888)); Value L3_98935 = get(a2_98927, NM(116), SITE(152889)); Value hm_98936 = get(a2_98927, NM(1076), SITE(152890));
(void)({ const Value t241086 = add(f3_98934, Value(turn5_98932)); set(a2_98927, NM(674), t241086, SITE(152891)); t241086; });
(void)({ const Value t241087 = get(a2_98927, NM(113), SITE(152892)); set(a2_98927, NM(116), t241087, SITE(152893)); t241087; });
(void)({ const Value t241088 = G.people7_4566; ({ const Value t241089[] = {c2_98933, Value((W9_98929 / 2.0)), Value((H6_98930 - 10.0)), Value(m3_98928), a2_98927}; invoke(t241088, NM(1511), SITE(152894), t241089, uint32_t(5)); }); });
(void)({ const Value t241090 = f3_98934; set(a2_98927, NM(674), t241090, SITE(152895)); t241090; });
(void)({ const Value t241091 = L3_98935; set(a2_98927, NM(116), t241091, SITE(152896)); t241091; });
(void)({ const Value t241092 = hm_98936; set(a2_98927, NM(1076), t241092, SITE(152897)); t241092; });
return undefined;
}
// ahead 145670
Value w16837(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_99025 = c[0]; Value box10_99026 = c[1]; Value st4_99027 = c[2]; Value q2_99028 = c[3]; 
if (truthy(({ const Value t241285 = get(q2_99028, NM(1366), SITE(153089)); !truthy(t241285) ? t241285 : ({ const Value t241284 = ({ Value t241279; t241279 = ({ const Value t241280 = get(q2_99028, NM(1466), SITE(153090)); if (t241280.none()) goto L241278; get(t241280, NM(1303), SITE(153091)); }); L241278: t241279; }); truthy(t241284) ? t241284 : Value(((equal(get(q2_99028, NM(1366), SITE(153092)), Value(1.0)) && equal(({ Value t241282; t241282 = ({ const Value t241283 = get(q2_99028, NM(1466), SITE(153093)); if (t241283.none()) goto L241281; get(t241283, NM(56), SITE(153094)); }); L241281: t241282; }), TX(2679))) && equal(get(get(get(q2_99028, NM(1466), SITE(153095)), NM(154), SITE(153096)), NM(56), SITE(153097)), TX(1279)))); }); }))) {
(void)(q2_99028 = ({ Obj* t241286 = object(2); copyInto(t241286, q2_99028); t241286->put(NM(1366), Value(0.0)); Value{t241286}; }));
}
(void)({ const double t241287 = 0.0; set(self, NM(1917), Value(t241287), SITE(153098)); t241287; });
Value t_99029 = get(self, NM(147), SITE(153099)); Value now4_99030 = ({ const Value t241288 = G.TICK_208; invoke(t241288, NM(966), SITE(153100), nullptr, uint32_t(0)); }); Value dt_99031 = ({ const Value t241289[] = {Value(((num(now4_99030) - num(get(self, NM(1297), SITE(153101)))) / 1000.0)), Value(0.0), Value(0.1)}; call(G.clamp21_4596, undefined, t241289, uint32_t(3)); });
(void)({ const Value t241290 = now4_99030; set(self, NM(1297), t241290, SITE(153102)); t241290; });
if (truthy(get(self, NM(2187), SITE(153103)))) {
return null;
}
if (truthy(({ const Value t241294 = get(self, NM(1411), SITE(153104)); !truthy(t241294) ? t241294 : ({ const bool t241293 = ({ Value t241291 = get(get(self, NM(1411), SITE(153105)), NM(4), SITE(153106)); !equal(t241291, get(t_99029, NM(144), SITE(153107))); }); t241293 ? Value(t241293) : ({ const Value t241292 = get(get(self, NM(1411), SITE(153108)), NM(327), SITE(153109)); invoke(t241292, NM(1151), SITE(153110), nullptr, uint32_t(0)); }); }); }))) {
{
if (truthy(({ const Value t241295 = get(get(self, NM(1411), SITE(153111)), NM(327), SITE(153112)); invoke(t241295, NM(1151), SITE(153113), nullptr, uint32_t(0)); }))) {
(void)({ const Value t241296 = self; ({ const Value t241297[] = {now4_99030}; invoke(t241296, NM(1151), SITE(153114), t241297, uint32_t(1)); }); });
}
(void)({ const Value t241298 = self; invoke(t241298, NM(75), SITE(153115), nullptr, uint32_t(0)); });
(void)({ const Value t241299 = now4_99030; set(self, NM(1583), t241299, SITE(153116)); t241299; });
}
}
if (truthy(({ const Value t241300 = get(self, NM(1583), SITE(153117)); !truthy(t241300) ? t241300 : Value(((num(now4_99030) - num(get(self, NM(1583), SITE(153118)))) < 400.0)); }))) {
return null;
}
(void)({ const bool t241301 = false; set(self, NM(2071), Value(t241301), SITE(153119)); t241301; });
Value want_99032 = ({ const Value t241302 = self; invoke(t241302, NM(1431), SITE(153120), nullptr, uint32_t(0)); });
if (!truthy(want_99032)) {
{
(void)({ const double t241303 = 0.0; set(self, NM(158), Value(t241303), SITE(153121)); t241303; });
(void)({ const Value t241304 = self; invoke(t241304, NM(793), SITE(153122), nullptr, uint32_t(0)); });
return null;
}
}
if (!truthy(get(self, NM(1411), SITE(153123)))) {
{
{ try {
(void)({ const Value t241307 = ({ const Value t241306[] = {get(t_99029, NM(144), SITE(153124))}; construct(G.Ahead_4417, t241306, uint32_t(1)); }); set(self, NM(1411), t241307, SITE(153125)); t241307; });
}
 catch (Thrown& t241305) { (void)t241305; Value e2_99049 = t241305.v;
(void)({ const Value t241308 = global(NM(2330), SITE(153126)); ({ const Value t241309[] = {TX(13896), get(e2_99049, NM(2644), SITE(153127))}; invoke(t241308, NM(36), SITE(153128), t241309, uint32_t(2)); }); });
(void)({ const Value t241310 = TX(13897); set(self, NM(2187), t241310, SITE(153129)); t241310; });
return null;
} }
}
}
(void)({ const Value t241311 = get(self, NM(500), SITE(153130)); ({ const Value t241312[] = {({ const Value t241313 = G.TICK_208; invoke(t241313, NM(53), SITE(153131), nullptr, uint32_t(0)); })}; invoke(t241311, NM(413), SITE(153132), t241312, uint32_t(1)); }); });
Value bare6_99033 = ({ const Value t241315 = ({ const Value t241314 = get(self, NM(542), SITE(153133)); !truthy(t241314) ? t241314 : Value(!equal(get(x_99025, NM(327), SITE(153134)), Value(true))); }); !truthy(t241315) ? t241315 : Value(!!truthy(get(get(x_99025, NM(1523), SITE(153135)), NM(3575), SITE(153136)))); });
Value i_99034 = ({ const Value t241317 = ({ const Value t241316[] = {get(st4_99027, NM(56), SITE(153137))}; call(G.bodyOf_91, undefined, t241316, uint32_t(1)); }); set(self, NM(957), t241317, SITE(153138)); t241317; }); Value A3_99035 = element(G.ART_1497, i_99034); Value p_99036 = ({ const Value t241318[] = {get(st4_99027, NM(56), SITE(153139))}; call(G.worn_1450, undefined, t241318, uint32_t(1)); }); Value id_99037 = ({ Value t241328 = ({ Value t241326 = ({ Value t241323 = ({ Value t241322 = add(({ Value t241320 = add(TX(674), i_99034); add(t241320, (truthy(({ Value t241319 = G.OUT2_1769; element(t241319, get(st4_99027, NM(56), SITE(153141))); })) ? add(TX(2535), get(st4_99027, NM(56), SITE(153140))) : TX(2))); }), TX(119)); add(t241322, ({ const Value t241321 = get(p_99036, NM(140), SITE(153142)); truthy(t241321) ? t241321 : TX(2); })); }); add(t241323, get(p_99036, NM(154), SITE(153143))); }); add(t241326, ({ const Value t241325 = ({ const Value t241324 = get(p_99036, NM(13), SITE(153144)); truthy(t241324) ? t241324 : get(p_99036, NM(517), SITE(153145)); }); truthy(t241325) ? t241325 : TX(2); })); }); add(t241328, (truthy(({ const Value t241327 = get(A3_99035, NM(1121), SITE(153146)); !truthy(t241327) ? t241327 : get(st4_99027, NM(117), SITE(153147)); })) ? TX(1444) : TX(2))); }); Value len2_99038 = lengthOf(A3_99035, SITE(153148));
(void)({ const Value t241329 = id_99037; set(self, NM(208), t241329, SITE(153149)); t241329; });
(void)({ const Value t241330 = get(st4_99027, NM(77), SITE(153150)); set(self, NM(3567), t241330, SITE(153151)); t241330; });
double dpr2_99039 = ({ Value t241333 = get(get(self, NM(500), SITE(153152)), NM(3), SITE(153153)); Jmin(num(t241333), ({ Value t241332 = get(get(x_99025, NM(1523), SITE(153154)), NM(27), SITE(153155)); (num(t241332) / Jmax(1.0, num(({ const Value t241331 = get(get(x_99025, NM(1523), SITE(153156)), NM(3576), SITE(153157)); truthy(t241331) ? t241331 : get(box10_99026, NM(4), SITE(153158)); })))); })); });
(void)({ const Value t241334 = null; set(self, NM(183), t241334, SITE(153159)); t241334; });
(void)({ const Value t241337 = (less(get(self, NM(158), SITE(153163)), Value(0.0), 2) ? Value(double(!!truthy(get(q2_99028, NM(488), SITE(153160))))) : ({ const Value t241335[] = {({ Value t241336 = get(self, NM(397), SITE(153161)); add(t241336, Value((num((truthy(get(q2_99028, NM(488), SITE(153162))) ? dt_99031 : Value((-num(dt_99031))))) / 0.6))); })}; call(G.clamp21_4596, undefined, t241335, uint32_t(1)); })); set(self, NM(397), t241337, SITE(153164)); t241337; });
Value near13_99040 = (truthy(get(q2_99028, NM(1366), SITE(153166))) ? Value(0.0) : ({ const Value t241338 = get(q2_99028, NM(212), SITE(153165)); truthy(t241338) ? t241338 : Value(0.0); })); Value l0_99041 = (truthy(get(q2_99028, NM(1366), SITE(153168))) ? Value(0.0) : ({ const Value t241339 = get(q2_99028, NM(3577), SITE(153167)); truthy(t241339) ? t241339 : Value(0.0); })); Value e_99042 = ({ const Value t241340[] = {Value(((std::fabs(num(({ const Value t241341 = get(st4_99027, NM(182), SITE(153169)); truthy(t241341) ? t241341 : Value(0.0); }))) - 14.0) / 61.0))}; call(G.clamp21_4596, undefined, t241340, uint32_t(1)); });
(void)({ const Value t241342 = l0_99041; set(get(get(self, NM(1411), SITE(153170)), NM(336), SITE(153171)), NM(113), t241342, SITE(153172)); t241342; });
Value r_99043 = ({ const Value t241343 = get(self, NM(1411), SITE(153173)); ({ const Value t241344[] = {x_99025, box10_99026, ({ Obj* t241345 = object(18); copyInto(t241345, st4_99027); copyInto(t241345, (truthy(l0_99041) ? made(SHAPE(1224), {Value(({ double t241347 = (num(l0_99041) * (1.0 - ({ double t241346 = ((0.15 * num(e_99042)) * num(e_99042)); (t241346 * (3.0 - (2.0 * num(e_99042)))); }))); (t241347 * (1.0 + (0.28 * num(near13_99040)))); }))}) : Value(object()))); t241345->put(NM(2638), Value(dpr2_99039)); t241345->put(NM(291), bare6_99033); t241345->put(NM(818), Value(1.0)); t241345->put(NM(212), near13_99040); t241345->put(NM(832), ((equal(get(q2_99028, NM(1366), SITE(153175)), Value(2.0)) && !truthy(({ Value t241351; t241351 = ({ const Value t241352 = element(G.ENDS_4243, i_99034); if (t241352.none()) goto L241350; get(t241352, NM(1477), SITE(153176)); }); L241350: t241351; }))) ? TX(2439) : ({ const Value t241349 = ({ Value t241348 = G.EYE4_4597; element(t241348, get(q2_99028, NM(1366), SITE(153174))); }); truthy(t241349) ? t241349 : TX(347); }))); t241345->put(NM(567), ({ Value t241356 = ({ const Value t241353[] = {i_99034}; call(G.seat2_4461, undefined, t241353, uint32_t(1)); }); add(t241356, Value((equal(get(q2_99028, NM(1366), SITE(153177)), Value(2.0)) ? (num(({ const Value t241354[] = {i_99034, box10_99026, ({ const Value t241355[] = {box10_99026}; call(G.scaleOf_4598, undefined, t241355, uint32_t(1)); })}; call(G.aside4_4456, undefined, t241354, uint32_t(3)); })) / 100.0) : 0.0))); })); t241345->put(NM(444), ({ const Value t241357[] = {Value((num(get(A3_99035, NM(40), SITE(153178))) * 0.86)), Value(0.9), Value(2.4)}; call(G.clamp21_4596, undefined, t241357, uint32_t(3)); })); t241345->put(NM(3385), ({ const Value t241358[] = {i_99034}; call(G.lensOf_4487, undefined, t241358, uint32_t(1)); })); t241345->put(NM(58), len2_99038); t241345->put(NM(1466), get(q2_99028, NM(1466), SITE(153179))); t241345->put(NM(3401), get(q2_99028, NM(3401), SITE(153180))); t241345->put(NM(3384), ({ const Value t241363 = (truthy(get(q2_99028, NM(314), SITE(153183))) ? ({ const Value t241359 = self; ({ const Value t241360[] = {i_99034, box10_99026, q2_99028}; invoke(t241359, NM(314), SITE(153181), t241360, uint32_t(3)); }); }) : ({ const Value t241361 = self; ({ const Value t241362[] = {i_99034, box10_99026, q2_99028}; invoke(t241361, NM(438), SITE(153182), t241362, uint32_t(3)); }); })); set(self, NM(289), t241363, SITE(153184)); t241363; })); t241345->put(NM(562), Value(({ double t241370 = Jmax(0.0, ((num(len2_99038) / 2.0) - 2.2)); (t241370 + ({ double t241369 = (truthy(get(q2_99028, NM(314), SITE(153185))) ? 15.0 : 10.5); (t241369 * num(({ const Value t241368 = ({ Value t241365; t241365 = ({ const Value t241367 = ({ const Value t241366 = get(st4_99027, NM(117), SITE(153186)); if (t241366.none()) goto L241364; get(t241366, NM(1816), SITE(153187)); }); if (t241367.none()) goto L241364; get(t241367, NM(542), SITE(153188)); }); L241364: t241365; }); truthy(t241368) ? t241368 : Value(0.0); }))); })); }))); t241345->put(NM(675), Value(({ double t241376 = (truthy(get(q2_99028, NM(314), SITE(153189))) ? 3.4 : 3.0); (t241376 * num(({ const Value t241375 = ({ Value t241372; t241372 = ({ const Value t241374 = ({ const Value t241373 = get(st4_99027, NM(117), SITE(153190)); if (t241373.none()) goto L241371; get(t241373, NM(1816), SITE(153191)); }); if (t241374.none()) goto L241371; get(t241374, NM(542), SITE(153192)); }); L241371: t241372; }); truthy(t241375) ? t241375 : Value(0.0); }))); }))); t241345->put(NM(639), (less(get(self, NM(158), SITE(153195)), Value(1.0), 3) ? Value(1.0) : (less(get(self, NM(158), SITE(153194)), Value(0.0), 2) ? Value(0.001) : get(self, NM(158), SITE(153193))))); t241345->put(NM(957), made(SHAPE(2276), {get(q2_99028, NM(1466), SITE(153196)), Value(less(({ const Value t241380 = ({ Value t241378; t241378 = ({ const Value t241379 = get(st4_99027, NM(117), SITE(153197)); if (t241379.none()) goto L241377; get(t241379, NM(1799), SITE(153198)); }); L241377: t241378; }); !t241380.none() ? t241380 : Value(2.0); }), Value(1.0), 1)), id_99037, i_99034, made(SHAPE(2277), {i_99034, Value(!!truthy(get(st4_99027, NM(117), SITE(153199)))), get(st4_99027, NM(56), SITE(153200)), ({ Obj* t241381 = object(1); copyInto(t241381, p_99036); Value{t241381}; }), Value(true)}), Value(!!truthy(get(st4_99027, NM(1474), SITE(153201)))), ({ const Value t241382 = get(q2_99028, NM(219), SITE(153202)); truthy(t241382) ? t241382 : Value(0.0); }), ({ const Value t241386 = ({ Value t241384; t241384 = ({ const Value t241385 = get(st4_99027, NM(273), SITE(153203)); if (t241385.none()) goto L241383; get(t241385, NM(564), SITE(153204)); }); L241383: t241384; }); truthy(t241386) ? t241386 : Value(0.0); }), ({ Value t241388; t241388 = ({ const Value t241389 = get(st4_99027, NM(273), SITE(153205)); if (t241389.none()) goto L241387; get(t241389, NM(562), SITE(153206)); }); L241387: t241388; }), get(st4_99027, NM(861), SITE(153207)), get(q2_99028, NM(2269), SITE(153208))})); Value{t241345}; })}; invoke(t241343, NM(322), SITE(153209), t241344, uint32_t(3)); }); });
(void)({ const bool t241390 = !!truthy(r_99043); set(self, NM(2071), Value(t241390), SITE(153210)); t241390; });
if (truthy(get(self, NM(2130), SITE(153211)))) {
(void)({ const bool t241391 = true; set(self, NM(3566), Value(t241391), SITE(153212)); t241391; });
}
if (truthy(bare6_99033)) {
(void)({ const Value t241392 = self; ({ const Value t241393[] = {get(x_99025, NM(1523), SITE(153213)), box10_99026}; invoke(t241392, NM(665), SITE(153214), t241393, uint32_t(2)); }); });
}
if ((!truthy(r_99043) || (less(get(self, NM(158), SITE(153215)), Value(0.0), 2) && !truthy(get(get(get(self, NM(1411), SITE(153216)), NM(1007), SITE(153217)), NM(872), SITE(153218)))))) {
return null;
}
double cool_99044 = ({ Value t241394 = get(t_99029, NM(144), SITE(153219)); f24(t241394, get(st4_99027, NM(77), SITE(153220))); }); double kin3_99045 = ({ Value t241395 = get(t_99029, NM(144), SITE(153221)); f25(t241395, get(st4_99027, NM(77), SITE(153222))); }); Value soon2_99046 = ({ const bool t241400 = (kin3_99045 > 0.0); t241400 ? Value(t241400) : ({ const Value t241398 = ({ const Value t241396 = get(t_99029, NM(144), SITE(153223)); ({ const Value t241397[] = {Value((num(get(st4_99027, NM(77), SITE(153224))) - 60.0)), add(get(st4_99027, NM(77), SITE(153225)), Value(420.0)), TX(47)}; invoke(t241396, NM(74), SITE(153226), t241397, uint32_t(3)); }); }); ({ const Value t241399[] = {Value(function(w16838, "", 1, {st4_99027}, 2))}; invoke(t241398, NM(55), SITE(153227), t241399, uint32_t(1)); }); }); }); Value lampLit_99047 = ({ const Value t241402 = self; Value t241401 = get(t241402, NM(3578), SITE(153228)); if (!truthy(t241401)) { t241401 = made(SHAPE(1610), {Value(function(w16839, "paint", 1, {}, 2))}); set(t241402, NM(3578), t241401, SITE(153229)); } t241401; }); Value tone3_99048 = Value(function(w16841, "tone3", 1, {r_99043, Value(kin3_99045)}, 2));
(void)({ const double t241403 = 1.0; set(lampLit_99047, NM(218), Value(t241403), SITE(153230)); t241403; });
(void)({ const double t241404 = cool_99044; set(lampLit_99047, NM(2166), Value(t241404), SITE(153231)); t241404; });
if (less(get(self, NM(158), SITE(153232)), Value(1.0), 3)) {
(void)({ Value t241411 = made(SHAPE(2278), {x_99025, G.css2_1813, G.mixc2_1814, box10_99026, get(r_99043, NM(286), SITE(153233)), listed({Value(255.0), Value(255.0), Value(255.0)})}); f2030(t241411, (({ Value t241410 = ({ const Value t241407 = ({ const Value t241406 = self; Value t241405 = get(t241406, NM(832), SITE(153234)); if (!truthy(t241405)) { t241405 = construct(G.Eye_1857, nullptr, uint32_t(0)); set(t241406, NM(832), t241405, SITE(153235)); } t241405; }); ({ const Value t241408[] = {Value(kin3_99045), get(st4_99027, NM(77), SITE(153236)), get(t_99029, NM(148), SITE(153237))}; invoke(t241407, NM(413), SITE(153238), t241408, uint32_t(3)); }); }); (num(t241410) * num(({ const Value t241409 = get(get(r_99043, NM(286), SITE(153239)), NM(278), SITE(153240)); truthy(t241409) ? t241409 : Value(0.0); }))); }) * 0.5)); });
}
if (truthy(({ const bool t241413 = equal(get(q2_99028, NM(1366), SITE(153241)), Value(1.0)); !t241413 ? Value(t241413) : ({ const Value t241412[] = {i_99034}; call(G.lensOf_4487, undefined, t241412, uint32_t(1)); }); }))) {
{
Value O2_99058 = get(get(self, NM(1411), SITE(153242)), NM(1007), SITE(153243)); Value v_99059 = ({ const Value t241414 = get(st4_99027, NM(182), SITE(153244)); truthy(t241414) ? t241414 : Value(0.0); }); Value h4_99060 = ({ const Value t241415 = get(p_99036, NM(154), SITE(153245)); ({ const Value t241416[] = {TX(1395), TX(2)}; invoke(t241415, NM(1561), SITE(153246), t241416, uint32_t(2)); }); }); Value body3_99061 = ({ const Value t241417 = listed({Value(0.0), Value(2.0), Value(4.0)}); ({ const Value t241418[] = {Value(function(w16843, "", 1, {h4_99060}, 2))}; invoke(t241417, NM(16), SITE(153247), t241418, uint32_t(1)); }); });
(void)f4972(x_99025, box10_99026, made(SHAPE(2279), {i_99034, get(r_99043, NM(196), SITE(153248)), get(r_99043, NM(637), SITE(153249)), get(st4_99027, NM(77), SITE(153250)), v_99059, body3_99061, tone3_99048, Value(({ double t241420 = (({ double t241419 = (((truthy(get(get(self, NM(1411), SITE(153251)), NM(12), SITE(153252))) ? (-1.0) : 1.0) * 2.7) * 24.0); (t241419 * num(get(O2_99058, NM(553), SITE(153253)))); }) / 0.0048); (t241420 / Jmax(90.0, (num(v_99059) * num(v_99059)))); })), (less(get(self, NM(158), SITE(153255)), Value(1.0), 3) ? Value(1.0) : get(self, NM(158), SITE(153254)))}));
}
}
if (truthy(({ const bool t241424 = equal(get(q2_99028, NM(1366), SITE(153256)), Value(2.0)); !t241424 ? Value(t241424) : ({ Value t241422; t241422 = ({ const Value t241423 = element(G.ENDS_4243, i_99034); if (t241423.none()) goto L241421; get(t241423, NM(1477), SITE(153257)); }); L241421: t241422; }); }))) {
{
Value O2_99063 = get(get(self, NM(1411), SITE(153258)), NM(1007), SITE(153259)); double v_99064 = std::fabs(num(({ const Value t241425 = get(st4_99027, NM(182), SITE(153260)); truthy(t241425) ? t241425 : Value(0.0); }))); Value k_99065 = ({ const Value t241426[] = {box10_99026}; call(G.scaleOf_4598, undefined, t241426, uint32_t(1)); }); Value H6_99066 = get(r_99043, NM(145), SITE(153261)); Value open11_99067 = ({ const Value t241428 = ({ const Value t241427 = get(element(G.ENDS_4243, i_99034), NM(667), SITE(153262)); truthy(t241427) ? t241427 : get(get(element(G.ENDS_4243, i_99034), NM(1477), SITE(153263)), NM(388), SITE(153264)); }); truthy(t241428) ? t241428 : get(A3_99035, NM(388), SITE(153265)); }); Value J4_99068 = get(get(self, NM(1411), SITE(153266)), NM(2939), SITE(153267)); Value T5_99069 = ({ Value t241430; t241430 = ({ const Value t241431 = J4_99068; if (t241431.none()) goto L241429; get(t241431, NM(1477), SITE(153268)); }); L241429: t241430; }); Value w_99070 = get(q2_99028, NM(1466), SITE(153269)); Value cx_99071 = ({ Value t241432 = get(box10_99026, NM(7), SITE(153270)); add(t241432, Value((num(get(box10_99026, NM(4), SITE(153271))) / 2.0))); }); double ax2_99072 = (num(cx_99071) - (num(({ const Value t241433[] = {i_99034, box10_99026, k_99065}; call(G.aside4_4456, undefined, t241433, uint32_t(3)); })) * num(k_99065))); Value cy_99073 = ({ Value t241434 = get(box10_99026, NM(8), SITE(153272)); add(t241434, get(r_99043, NM(637), SITE(153273))); }); double m3_99074 = (truthy(get(get(self, NM(1411), SITE(153274)), NM(12), SITE(153275))) ? (-1.0) : 1.0); Value hit2_99075 = (truthy(({ const Value t241435 = T5_99069; !truthy(t241435) ? t241435 : Value(equal(get(w_99070, NM(56), SITE(153276)), TX(2679))); })) ? made(SHAPE(2280), {k_99065, Value(ax2_99072), cy_99073}) : null); Value side7_99076 = ({ const Value t241437 = ({ Value t241436 = made(SHAPE(687), {Value((-1.0)), Value(1.0)}); element(t241436, get(get(element(G.ENDS_4243, i_99034), NM(1477), SITE(153277)), NM(109), SITE(153278))); }); truthy(t241437) ? t241437 : Value(0.0); });
(void)({ const Value t241438 = x_99025; invoke(t241438, NM(31), SITE(153279), nullptr, uint32_t(0)); });
if (truthy(T5_99069)) {
{
double f3_99077 = (70.0 * num(k_99065)); double dx_99078 = ((m3_99074 * num(get(T5_99069, NM(7), SITE(153280)))) * f3_99077); double dy_99079 = ({ double t241441 = ((-num(get(T5_99069, NM(8), SITE(153281)))) * f3_99077); (t241441 + ({ double t241440 = Jpow(num(({ const Value t241439 = get(J4_99068, NM(955), SITE(153282)); truthy(t241439) ? t241439 : Value(0.0); })), 2.0); (t241440 * num(get(box10_99026, NM(197), SITE(153283)))); })); }); double z_99080 = ({ double t241443 = (1.0 / (1.0 - num(({ const Value t241442[] = {Value((num(get(T5_99069, NM(212), SITE(153284))) / 0.7)), Value(0.0), Value(0.6)}; call(G.clamp21_4596, undefined, t241442, uint32_t(3)); })))); Jmax(t241443, (1.0 + ((2.0 * std::fabs(dx_99078)) / num(get(box10_99026, NM(4), SITE(153285)))))); });
(void)({ const Value t241444 = x_99025; invoke(t241444, NM(174), SITE(153286), nullptr, uint32_t(0)); });
(void)({ const Value t241445 = x_99025; ({ const Value t241446[] = {get(box10_99026, NM(7), SITE(153287)), get(box10_99026, NM(8), SITE(153288)), get(box10_99026, NM(4), SITE(153289)), get(box10_99026, NM(197), SITE(153290))}; invoke(t241445, NM(229), SITE(153291), t241446, uint32_t(4)); }); });
(void)({ const Value t241447 = x_99025; invoke(t241447, NM(305), SITE(153292), nullptr, uint32_t(0)); });
(void)({ const Value t241448 = x_99025; ({ const Value t241449[] = {add(cx_99071, Value(dx_99078)), add(cy_99073, Value(dy_99079))}; invoke(t241448, NM(195), SITE(153293), t241449, uint32_t(2)); }); });
(void)({ const Value t241450 = x_99025; ({ const Value t241451[] = {Value(z_99080), Value(z_99080)}; invoke(t241450, NM(170), SITE(153294), t241451, uint32_t(2)); }); });
(void)({ const Value t241452 = x_99025; ({ const Value t241453[] = {Value((-num(cx_99071))), Value((-num(cy_99073)))}; invoke(t241452, NM(195), SITE(153295), t241453, uint32_t(2)); }); });
if (!truthy(get(J4_99068, NM(955), SITE(153296)))) {
{
(void)({ const Value t241454 = TX(5534); set(x_99025, NM(25), t241454, SITE(153297)); t241454; });
(void)({ const Value t241455 = x_99025; ({ const Value t241456[] = {get(box10_99026, NM(7), SITE(153298)), Value((num(({ Value t241457 = get(box10_99026, NM(8), SITE(153299)); add(t241457, get(box10_99026, NM(197), SITE(153300))); })) - 1.0)), get(box10_99026, NM(4), SITE(153301)), get(box10_99026, NM(197), SITE(153302))}; invoke(t241455, NM(44), SITE(153303), t241456, uint32_t(4)); }); });
}
}
if (truthy(({ const Value t241459 = ({ const Value t241458 = hit2_99075; !truthy(t241458) ? t241458 : Value(!truthy(get(element(G.ENDS_4243, i_99034), NM(667), SITE(153304)))); }); !truthy(t241459) ? t241459 : get(get(element(G.ENDS_4243, i_99034), NM(1477), SITE(153305)), NM(2267), SITE(153306)); }))) {
(void)({ const Value t241460[] = {x_99025, w_99070, ({ Obj* t241461 = object(3); copyInto(t241461, hit2_99075); t241461->put(NM(580), Value(((-num(side7_99076)) * 24.0))); t241461->put(NM(286), get(r_99043, NM(286), SITE(153307))); Value{t241461}; })}; call(G.sheet7_7111, undefined, t241460, uint32_t(3)); });
}
}
}
if ((!truthy(open11_99067) && less(get(self, NM(158), SITE(153308)), Value(1.0), 3))) {
(void)({ const Value t241462 = get(self, NM(281), SITE(153309)); ({ const Value t241463[] = {x_99025, box10_99026, made(SHAPE(2281), {k_99065, Value((ax2_99072 - num(get(box10_99026, NM(7), SITE(153310))))), get(r_99043, NM(637), SITE(153311)), dt_99031, Value(v_99064), Value((truthy(({ const Value t241467 = get(H6_99066, NM(471), SITE(153314)); truthy(t241467) ? t241467 : get(H6_99066, NM(264), SITE(153315)); })) ? 0.0 : ({ Value t241466 = ({ const Value t241464 = get(H6_99066, NM(128), SITE(153312)); truthy(t241464) ? t241464 : Value(0.0); }); (num(t241466) * (1.0 - num(({ const Value t241465 = get(H6_99066, NM(918), SITE(153313)); truthy(t241465) ? t241465 : Value(0.0); })))); }))), Value((truthy(({ const Value t241471 = get(H6_99066, NM(471), SITE(153318)); truthy(t241471) ? t241471 : get(H6_99066, NM(264), SITE(153319)); })) ? 0.0 : ({ Value t241470 = ({ const Value t241468 = get(H6_99066, NM(128), SITE(153316)); truthy(t241468) ? t241468 : Value(0.0); }); (num(t241470) * num(({ const Value t241469 = get(H6_99066, NM(918), SITE(153317)); truthy(t241469) ? t241469 : Value(0.0); }))); }))), get(get(element(G.ENDS_4243, i_99034), NM(1477), SITE(153320)), NM(109), SITE(153321)), get(r_99043, NM(286), SITE(153322)), get(get(r_99043, NM(286), SITE(153323)), NM(218), SITE(153324))})}; invoke(t241462, NM(322), SITE(153325), t241463, uint32_t(3)); }); });
}
if (truthy(({ const Value t241472 = hit2_99075; !truthy(t241472) ? t241472 : Value(!truthy(open11_99067)); }))) {
(void)({ const Value t241473[] = {x_99025, w_99070, ({ Obj* t241474 = object(3); copyInto(t241474, hit2_99075); t241474->put(NM(218), get(get(r_99043, NM(286), SITE(153326)), NM(218), SITE(153327))); t241474->put(NM(109), ({ const Value t241475 = side7_99076; truthy(t241475) ? t241475 : Value((-1.0)); })); Value{t241474}; })}; call(G.pane8_7112, undefined, t241473, uint32_t(3)); });
}
(void)({ const Value t241476 = get(self, NM(1477), SITE(153328)); ({ const Value t241477[] = {x_99025, box10_99026, made(SHAPE(2282), {get(st4_99027, NM(56), SITE(153329)), Value(!truthy(get(q2_99028, NM(2027), SITE(153330)))), i_99034, get(q2_99028, NM(2263), SITE(153331)), ({ Value t241479; t241479 = ({ const Value t241481 = ({ const Value t241480 = get(q2_99028, NM(2263), SITE(153332)); if (t241480.none()) goto L241478; get(t241480, NM(2172), SITE(153333)); }); if (t241481.none()) goto L241478; get(t241481, NM(1899), SITE(153334)); }); L241478: t241479; }), get(q2_99028, NM(147), SITE(153335)), Value(Jmax(0.001, num(dt_99031))), p_99036, get(r_99043, NM(286), SITE(153336)), get(r_99043, NM(571), SITE(153337)), Value(kin3_99045), soon2_99046, lampLit_99047, ({ const Value t241482 = get(q2_99028, NM(219), SITE(153338)); truthy(t241482) ? t241482 : Value(0.0); }), get(st4_99027, NM(147), SITE(153339)), Value(dpr2_99039), ({ double t241489 = ({ double t241484 = (truthy(get(get(self, NM(1411), SITE(153340)), NM(12), SITE(153341))) ? (-1.0) : 1.0); (t241484 * num(({ const Value t241483[] = {Value(((((2.7 * 24.0) * num(get(O2_99063, NM(553), SITE(153342)))) / 0.0048) / Jmax(90.0, (v_99064 * v_99064)))), Value((-1.3)), Value(1.3)}; call(G.clamp21_4596, undefined, t241483, uint32_t(3)); }))); }); add(Value(t241489), ({ const Value t241488 = ({ Value t241486; t241486 = ({ const Value t241487 = T5_99069; if (t241487.none()) goto L241485; get(t241487, NM(380), SITE(153343)); }); L241485: t241486; }); truthy(t241488) ? t241488 : Value(0.0); })); }), get(r_99043, NM(637), SITE(153344)), get(self, NM(183), SITE(153345)), k_99065, (({ Value t241492 = get(box10_99026, NM(4), SITE(153347)); less(t241492, get(box10_99026, NM(197), SITE(153348)), 1); }) ? ({ const Value t241490 = G.Cab_4471; ({ const Value t241491[] = {i_99034, box10_99026, k_99065, q2_99028}; invoke(t241490, NM(3574), SITE(153346), t241491, uint32_t(4)); }); }) : ({ 0.0; undefined; })), (less(get(self, NM(158), SITE(153350)), Value(1.0), 3) ? Value(1.0) : get(self, NM(158), SITE(153349)))})}; invoke(t241476, NM(322), SITE(153351), t241477, uint32_t(3)); }); });
if (truthy(({ const Value t241493 = hit2_99075; !truthy(t241493) ? t241493 : Value(!truthy(open11_99067)); }))) {
{
Value C6_99081 = get(element(G.ENDS_4243, i_99034), NM(1477), SITE(153352));
(void)({ const Value t241494[] = {x_99025, w_99070, made(SHAPE(2283), {k_99065, Value((ax2_99072 + (num(get(get(C6_99081, NM(568), SITE(153353)), NM(7), SITE(153354))) * num(k_99065)))), Value(({ Value t241498 = ({ Value t241495 = get(box10_99026, NM(8), SITE(153355)); add(t241495, get(get(self, NM(1477), SITE(153356)), NM(637), SITE(153357))); }); (num(t241498) - (num(({ const Value t241496 = G.Cab_4471; ({ const Value t241497[] = {i_99034}; invoke(t241496, NM(3442), SITE(153358), t241497, uint32_t(1)); }); })) * num(k_99065))); })), get(r_99043, NM(286), SITE(153359))})}; call(G.bag_7113, undefined, t241494, uint32_t(3)); });
}
}
(void)({ const Value t241499 = x_99025; invoke(t241499, NM(38), SITE(153360), nullptr, uint32_t(0)); });
}
}
(void)({ const double t241500 = 1.0; set(self, NM(158), Value(t241500), SITE(153361)); t241500; });
if (truthy(({ const bool t241501 = less(get(self, NM(158), SITE(153362)), Value(1.0), 3); !t241501 ? Value(t241501) : want_99032; }))) {
{
(void)({ const Value t241503 = add(({ const Value t241502 = get(self, NM(90), SITE(153363)); truthy(t241502) ? t241502 : Value(0.0); }), dt_99031); set(self, NM(90), t241503, SITE(153364)); t241503; });
if (less(get(self, NM(90), SITE(153365)), Value(5.0), 1)) {
{
(void)({ const double t241504 = (-20.0); set(self, NM(90), Value(t241504), SITE(153366)); t241504; });
(void)({ Value t241506; t241506 = ({ const Value t241509 = get(({ const Value t241507[] = {({ const Value t241508 = get(t_99029, NM(113), SITE(153367)); truthy(t241508) ? t241508 : get(t_99029, NM(144), SITE(153368)); })}; call(G.liveOf_1927, undefined, t241507, uint32_t(1)); }), NM(1372), SITE(153369)); if (t241509.none()) goto L241505; invoke(t241509, NM(193), SITE(153370), nullptr, uint32_t(0)); }); L241505: t241506; });
}
}
}
} else {
(void)({ const double t241510 = 0.0; set(self, NM(90), Value(t241510), SITE(153371)); t241510; });
}
return r_99043;
}
// speaks 145763
Value w16844(const Call& c) { (void)c;      
Value c2_99082 = ({ const Value t241523 = global(NM(5), SITE(153382)); ({ const Value t241524[] = {TX(13898)}; invoke(t241523, NM(2417), SITE(153383), t241524, uint32_t(1)); }); });
return Value((!truthy(get(c2_99082, NM(979), SITE(153384))) && !!truthy(get(c2_99082, NM(2365), SITE(153385)))));
}
// function 146486
Value w16904(const Call& c) { (void)c;   const Value c2_99380 = c.fn->held_()[0];  Value h4_99381 = c[0]; 
return ({ const Value t242592 = h4_99381; const Value t242593 = element(t242592, Value(1.0)); ({ const Value t242594[] = {c2_99380}; call(t242593, t242592, t242594, uint32_t(1)); }); });
}
// use 146536
Value w16923(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value id_99403 = c[0]; 
if (!truthy(({ const Value t242648 = get(G.D8_4637, NM(74), SITE(154484)); ({ const Value t242649[] = {Value(function(w16924, "", 1, {id_99403}, 2))}; invoke(t242648, NM(55), SITE(154485), t242649, uint32_t(1)); }); }))) {
return Value(false);
}
(void)({ const Value t242650 = id_99403; set(G.D8_4637, NM(966), t242650, SITE(154486)); t242650; });
(void)({ Value t242653 = get(self, NM(966), SITE(154489)); ({ const Value t242652 = ({ const Value t242651 = global(NM(529), SITE(154487)); invoke(t242651, NM(966), SITE(154488), nullptr, uint32_t(0)); }); set(t242653, NM(53), t242652, SITE(154490)); t242652; }); });
return ({ const Value t242654 = self; invoke(t242654, NM(31), SITE(154491), nullptr, uint32_t(0)); });
}
// show4 146731
Value w16946(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[3];  const Value side7_99452 = c.fn->held_()[0]; const Value at15_99451 = c.fn->held_()[1]; const Value beside5_99453 = c.fn->held_()[2];  Value d_99461 = c[0]; 
if (truthy(element(side7_99452, d_99461))) {
return undefined;
}
Value c2_99462 = ({ const Value t242822 = global(NM(5), SITE(154675)); ({ const Value t242823[] = {TX(18)}; invoke(t242822, NM(39), SITE(154676), t242823, uint32_t(1)); }); });
(void)({ Value t242825 = get(c2_99462, NM(22), SITE(154677)); ({ const Value t242824 = add(Value((num(d_99461) * 108.0)), TX(4856)); set(t242825, NM(12), t242824, SITE(154678)); t242824; }); });
(void)({ const Value t242826 = call(at15_99451, undefined, nullptr, uint32_t(0)); ({ const Value t242827[] = {c2_99462}; invoke(t242826, NM(2394), SITE(154679), t242827, uint32_t(1)); }); });
const Value t242828 = get(self, NM(3587), SITE(154680)); needObject(t242828); Value cars6_99463 = get(t242828, NM(1417), SITE(154681)); Value i_99464 = ({ const Value t242829[] = {d_99461}; call(beside5_99453, undefined, t242829, uint32_t(1)); });
(void)({ const Value t242830 = G.U_21; ({ const Value t242831[] = {null, element(cars6_99463, i_99464)}; invoke(t242830, NM(194), SITE(154682), t242831, uint32_t(2)); }); });
(void)({ const Value t242832 = self; ({ const Value t242833[] = {c2_99462, i_99464}; invoke(t242832, NM(109), SITE(154683), t242833, uint32_t(2)); }); });
(void)({ const Value t242834 = G.U_21; ({ const Value t242835[] = {null, element(cars6_99463, get(self, NM(135), SITE(154684)))}; invoke(t242834, NM(194), SITE(154685), t242835, uint32_t(2)); }); });
(void)({ const Value t242836 = c2_99462; put(side7_99452, d_99461, t242836); t242836; });
return undefined;
}
// saw 146994
Value w16986(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (!truthy(get(self, NM(2361), SITE(155128)))) {
return undefined;
}
Value c2_99572 = ({ Value t243251 = get(get(self, NM(3587), SITE(155129)), NM(1417), SITE(155130)); element(t243251, get(self, NM(135), SITE(155131))); }); Value car3_99573 = ({ const Value t243252 = self; invoke(t243252, NM(957), SITE(155132), nullptr, uint32_t(0)); });
(void)({ const Value t243253 = get(self, NM(2361), SITE(155133)); ({ const Value t243254[] = {car3_99573, get(car3_99573, NM(1918), SITE(155134)), get(car3_99573, NM(2354), SITE(155135)), get(({ Value t243255 = get(c2_99572, NM(1360), SITE(155136)); element(t243255, get(get(get(self, NM(3587), SITE(155137)), NM(3611), SITE(155138)), NM(1360), SITE(155139))); }), NM(1915), SITE(155140))}; invoke(t243253, NM(322), SITE(155141), t243254, uint32_t(4)); }); });
return undefined;
}
// at11 147073
Value w16993(const Call& c) { (void)c;     Value g_99585 = c[0]; Value d_99586 = c[1]; 
Value k_99587 = ({ const Value t243282 = g_99585; ({ const Value t243283[] = {Value(function(w16994, "", 1, {d_99586}, 2))}; invoke(t243282, NM(460), SITE(155155), t243283, uint32_t(1)); }); });
return (less(k_99587, Value(1.0), 0) ? null : Value((num(k_99587) - ({ double t243285 = (num(element(g_99585, k_99587)) - num(d_99586)); (t243285 / Jmax(0.000001, ({ Value t243284 = element(g_99585, k_99587); (num(t243284) - num(element(g_99585, (num(k_99587) - 1.0)))); }))); }))));
}
// function 147074
Value w16994(const Call& c) { (void)c;   const Value d_99586 = c.fn->held_()[0];  Value p_99588 = c[0]; 
return Value(less(p_99588, d_99586, 3));
}
// count 147494
Value w17018(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (!truthy(get(get(self, NM(966), SITE(155409)), NM(3669), SITE(155410)))) {
{
(void)({ const bool t243567 = true; set(get(self, NM(966), SITE(155411)), NM(3669), Value(t243567), SITE(155412)); t243567; });
({ const Value t243568 = self; const Value t243570 = get(t243568, NM(351), SITE(155413)); const double t243571 = (num(t243570) + 1.0); set(t243568, NM(351), Value(t243571), SITE(155414)); t243571; });
}
}
return undefined;
}
// unhurt 147674
Value w17032(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t243796 = c[0]; if (t243796.undef()) t243796 = Value(object()); const Value t243797 = t243796; needObject(t243797); Value t243798 = get(t243797, NM(3526), SITE(155624)); if (t243798.undef()) t243798 = Value(false); Value hurt_99682 = t243798; Value t243799 = get(t243797, NM(1154), SITE(155625)); if (t243799.undef()) t243799 = Value(false); Value seen2_99683 = t243799; 
Value n3_99684 = get(self, NM(966), SITE(155626));
if (truthy(({ const Value t243800 = hurt_99682; truthy(t243800) ? t243800 : get(n3_99684, NM(2103), SITE(155627)); }))) {
return undefined;
}
if (truthy(({ const Value t243803 = get(n3_99684, NM(883), SITE(155628)); !truthy(t243803) ? t243803 : Value(({ double t243802 = ({ Value t243801 = get(self, NM(147), SITE(155629)); (num(t243801) - num(get(n3_99684, NM(883), SITE(155630)))); }); (t243802 < G.CALM4_4678); })); }))) {
{
(void)({ const Value t243805 = n3_99684; Value t243804 = get(t243805, NM(3672), SITE(155631)); if (t243804.none()) { t243804 = ({ Value t243808 = add(({ Value t243806 = get(n3_99684, NM(883), SITE(155633)); add(t243806, Value(G.CALM4_4678)); }), Value(0.1)); add(t243808, Value((0.6 * num(({ const Value t243807 = self; invoke(t243807, NM(1295), SITE(155634), nullptr, uint32_t(0)); }))))); }); set(t243805, NM(3672), t243804, SITE(155632)); } t243804; });
return undefined;
}
}
(void)({ const Value t243809 = null; set(n3_99684, NM(3672), t243809, SITE(155635)); t243809; });
Value bad_99685 = ({ const Value t243811 = ({ const bool t243810 = less(get(self, NM(2193), SITE(155636)), Value(0.0), 1); t243810 ? Value(t243810) : get(n3_99684, NM(981), SITE(155637)); }); truthy(t243811) ? t243811 : get(n3_99684, NM(1232), SITE(155638)); });
(void)({ const bool t243812 = true; set(n3_99684, NM(2103), Value(t243812), SITE(155639)); t243812; });
(void)({ const Value t243813 = null; set(n3_99684, NM(3673), t243813, SITE(155640)); t243813; });
Value was_99686 = get(self, NM(2193), SITE(155641));
(void)({ const double t243814 = 0.0; set(self, NM(2193), Value(t243814), SITE(155642)); t243814; });
(void)({ const Value t243815 = self; ({ const Value t243816[] = {Value(0.35)}; invoke(t243815, NM(3405), SITE(155643), t243816, uint32_t(1)); }); });
if (!truthy(bad_99685)) {
return ({ const Value t243817 = self; ({ const Value t243818[] = {Value(0.4), Value(1.0), TX(1030), made(SHAPE(2316), {Value(0.2)})}; invoke(t243817, NM(3657), SITE(155644), t243818, uint32_t(4)); }); });
}
(void)({ const Value t243819 = self; ({ const Value t243820[] = {Value((truthy(({ const Value t243821 = was_99686; truthy(t243821) ? t243821 : get(n3_99684, NM(883), SITE(155645)); })) ? 3.0 : 2.0)), listed({TX(14104), TX(1030), TX(14104)}), made(SHAPE(2321), {Value(0.8), Value(0.3)})}; invoke(t243819, NM(2819), SITE(155646), t243820, uint32_t(3)); }); });
if (truthy(({ const Value t243822 = get(n3_99684, NM(883), SITE(155647)); truthy(t243822) ? t243822 : get(n3_99684, NM(1232), SITE(155648)); }))) {
(void)({ const Value t243823 = self; ({ const Value t243824[] = {Value(0.8), Value(3.0), TX(14105), made(SHAPE(2318), {add(Value(0.8), ({ const Value t243825 = self; invoke(t243825, NM(1295), SITE(155649), nullptr, uint32_t(0)); }))})}; invoke(t243823, NM(3657), SITE(155650), t243824, uint32_t(4)); }); });
}
(void)({ const Value t243826 = self; ({ const Value t243827[] = {Value(0.7), Value(2.0), listed({TX(836), TX(1030)}), made(SHAPE(2321), {Value(0.7), Value(2.2)})}; invoke(t243826, NM(3657), SITE(155651), t243827, uint32_t(4)); }); });
(void)({ const Value t243828 = self; ({ const Value t243829[] = {Value((0.25 + (num(get(self, NM(1071), SITE(155652))) * 0.5))), Value(2.0), listed({TX(1274), TX(14090)}), made(SHAPE(2318), {Value(3.4)})}; invoke(t243828, NM(3657), SITE(155653), t243829, uint32_t(4)); }); });
return undefined;
}
// cue 147921
Value w17062(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value c2_99792 = c[0]; Value pri_99793 = c[1]; Value late3_99794 = c[2]; Value q2_99795 = c[3]; Value t244249 = c[4]; if (t244249.undef()) t244249 = Value(object()); const Value t244250 = t244249; needObject(t244250); Value t244251 = get(t244250, NM(352), SITE(156026)); if (t244251.undef()) t244251 = Value(0.3); Value far7_99796 = t244251; Value t244252 = get(t244250, NM(770), SITE(156027)); if (t244252.undef()) t244252 = null; Value pan3_99797 = t244252; Value t244253 = get(t244250, NM(265), SITE(156028)); if (t244253.undef()) t244253 = Value(0.0); Value dim15_99798 = t244253; Value t244254 = get(t244250, NM(3658), SITE(156029)); if (t244254.undef()) t244254 = Value(false); Value inHush_99799 = t244254; Value t244255 = get(t244250, NM(2518), SITE(156030)); if (t244255.undef()) t244255 = Value(false); Value layer_99800 = t244255; 
Value many4_99801 = element(({ Value t244256 = G.KIND12_4674; element(t244256, get(c2_99792, NM(2148), SITE(156031))); }), 3.0); Value p_99802 = made(SHAPE(2330), {c2_99792, pri_99793, add(get(self, NM(147), SITE(156032)), late3_99794), q2_99795, far7_99796, ({ const Value t244259 = pan3_99797; !t244259.none() ? t244259 : Value(({ double t244258 = ((num(({ const Value t244257 = self; invoke(t244257, NM(1295), SITE(156033), nullptr, uint32_t(0)); })) * 2.0) - 1.0); (t244258 * (truthy(many4_99801) ? 0.35 : 0.85)); })); }), Value((1.0 + ({ double t244261 = ((num(({ const Value t244260 = self; invoke(t244260, NM(1295), SITE(156034), nullptr, uint32_t(0)); })) * 2.0) - 1.0); (t244261 * (truthy(many4_99801) ? 0.03 : 0.05)); }))), Value(({ Value t244266 = ({ Value t244265 = add(element(({ Value t244262 = G.KIND12_4674; element(t244262, get(c2_99792, NM(2148), SITE(156035))); }), 0.0), dim15_99798); add(t244265, Value((truthy(many4_99801) ? ({ double t244263 = ((-7.0) + (7.0 * num(q2_99795))); (t244263 + ((num(get(self, NM(3640), SITE(156036))) - 2.0) * 1.5)); }) : ((-2.0) * num(({ const Value t244264 = self; invoke(t244264, NM(1295), SITE(156037), nullptr, uint32_t(0)); })))))); }); (num(t244266) - (num(far7_99796) * 5.0)); })), inHush_99799, layer_99800, Value((truthy(many4_99801) ? ({ double t244268 = (3.5 + (10.0 * num(q2_99795))); (t244268 + (2.0 * num(({ const Value t244267 = self; invoke(t244267, NM(1295), SITE(156038), nullptr, uint32_t(0)); })))); }) : 99.0))});
(void)({ Value t244275 = get(self, NM(476), SITE(156043)); Value t244276 = get(c2_99792, NM(2148), SITE(156044)); ({ const Value t244274 = ({ Value t244273 = ({ Value t244270 = get(p_99802, NM(53), SITE(156039)); add(t244270, element(({ Value t244269 = G.KIND12_4674; element(t244269, get(c2_99792, NM(2148), SITE(156040))); }), 1.0)); }); add(t244273, Value((truthy(many4_99801) ? 0.0 : ({ double t244272 = (6.0 * num(({ const Value t244271 = self; invoke(t244271, NM(1295), SITE(156041), nullptr, uint32_t(0)); }))); (t244272 / num(add(Value(0.3), get(self, NM(3639), SITE(156042))))); })))); }); put(t244275, t244276, t244274); t244274; }); });
(void)({ const Value t244277 = get(self, NM(463), SITE(156045)); ({ const Value t244278[] = {p_99802}; invoke(t244277, NM(2), SITE(156046), t244278, uint32_t(1)); }); });
(void)({ const Value t244279 = self; ({ const Value t244280[] = {get(c2_99792, NM(49), SITE(156047))}; invoke(t244279, NM(1234), SITE(156048), t244280, uint32_t(1)); }); });
return undefined;
}
// G17 148064
Value f17089(double v_99877, Value c2_99862) { 
Value g_99878 = ({ const Value t244576 = c2_99862; invoke(t244576, NM(3704), SITE(156385), nullptr, uint32_t(0)); });
(void)({ const double t244577 = v_99877; set(get(g_99878, NM(657), SITE(156386)), NM(515), Value(t244577), SITE(156387)); t244577; });
return g_99878;
}
// function 148112
Value w17093(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value b_99883 = c.fn->held_()[0];  Value ok2_99884 = c[0]; Value no_99885 = c[1]; 
Value p_99886 = ({ const Value t244589 = get(self, NM(2047), SITE(156396)); ({ const Value t244590[] = {({ const Value t244591 = b_99883; ({ const Value t244592[] = {Value(0.0)}; invoke(t244591, NM(226), SITE(156397), t244592, uint32_t(1)); }); }), ok2_99884, no_99885}; invoke(t244589, NM(3707), SITE(156398), t244590, uint32_t(3)); }); });
(void)({ Value t244594; t244594 = ({ const Value t244595 = p_99886; if (t244595.none()) goto L244593; const Value t244596 = get(t244595, NM(1245), SITE(156399)); if (t244596.none()) goto L244593; ({ const Value t244597[] = {ok2_99884, no_99885}; call(t244596, t244595, t244597, uint32_t(2)); }); }); L244593: t244594; });
return undefined;
}
// week 148284
Value w17111(const Call& c) { (void)c;     Value e_99952 = c[0]; 
return Value(((less(get(e_99952, NM(1957), SITE(156649)), Value(0.0), 1) && less(get(e_99952, NM(1957), SITE(156650)), Value(6.0), 0)) ? 1.0 : 0.0));
}
// function 148298
Value w17122(const Call& c) { Globals& G = *now_; (void)c;     Value e_99965 = c[0]; 
return Value(({ double t244920 = ({ double t244919 = ({ Value t244916 = ({ const Value t244913[] = {e_99965, TX(2064), TX(14118), TX(6573), TX(6640), TX(188)}; call(G.at13_4690, undefined, t244913, uint32_t(6)); }); (num(t244916) * num(({ const Value t244914 = e_99965; ({ const Value t244915[] = {Value((-3.0)), Value(2.0)}; invoke(t244914, NM(394), SITE(156687), t244915, uint32_t(2)); }); }))); }); (t244919 * num(({ const Value t244917 = e_99965; ({ const Value t244918[] = {Value(128.0), Value(204.0), Value(7.0)}; invoke(t244917, NM(411), SITE(156688), t244918, uint32_t(3)); }); }))); }); (t244920 * (truthy(get(e_99965, NM(3147), SITE(156689))) ? 0.5 : 1.0)); }));
}
// function 148368
Value w17188(const Call& c) { Globals& G = *now_; (void)c;     Value e_100031 = c[0]; 
return Value((({ double t245430 = ({ double t245427 = ({ double t245425 = ({ Value t245422 = ({ const Value t245418 = G.SOUTH2_4696; ({ const Value t245419[] = {get(e_100031, NM(393), SITE(156934))}; invoke(t245418, NM(292), SITE(156935), t245419, uint32_t(1)); }); }); (num(t245422) * num(({ const Value t245420 = e_100031; ({ const Value t245421[] = {TX(8070), TX(1849), TX(56), TX(92), TX(1811), TX(1797)}; invoke(t245420, NM(53), SITE(156936), t245421, uint32_t(6)); }); }))); }); (t245425 * (truthy(({ const Value t245423 = e_100031; ({ const Value t245424[] = {TX(1794)}; invoke(t245423, NM(53), SITE(156937), t245424, uint32_t(1)); }); })) ? 0.3 : 1.0)); }); (t245427 * num(({ Value t245426 = get(e_100031, NM(341), SITE(156938)); add(t245426, Value((0.4 * num(get(e_100031, NM(3725), SITE(156939)))))); }))); }); (t245430 * num(add(Value(0.4), ({ const Value t245428 = e_100031; ({ const Value t245429[] = {Value(100.0), Value(240.0)}; invoke(t245428, NM(411), SITE(156940), t245429, uint32_t(2)); }); })))); }) * 0.8));
}
// function 148398
Value w17216(const Call& c) { Globals& G = *now_; (void)c;     Value e_100059 = c[0]; 
return Value((({ Value t245590 = ({ const Value t245587[] = {e_100059, TX(8260), TX(14143), TX(7659), TX(177), TX(14144), TX(6653)}; call(G.at13_4690, undefined, t245587, uint32_t(7)); }); (num(t245590) * num(({ const Value t245588 = e_100059; ({ const Value t245589[] = {Value((-1.0)), Value(4.0)}; invoke(t245588, NM(394), SITE(157020), t245589, uint32_t(2)); }); }))); }) * 0.8));
}
// function 148406
Value w17223(const Call& c) { Globals& G = *now_; (void)c;     Value e_100066 = c[0]; 
return Value(({ double t245632 = ({ Value t245629 = ({ const Value t245626[] = {e_100066, TX(2064), TX(2397), TX(197), TX(14145), TX(8665)}; call(G.at13_4690, undefined, t245626, uint32_t(6)); }); (num(t245629) * num(({ const Value t245627 = e_100066; ({ const Value t245628[] = {Value((-5.0)), Value(1.0)}; invoke(t245627, NM(394), SITE(157042), t245628, uint32_t(2)); }); }))); }); (t245632 * num(({ const Value t245630 = e_100066; ({ const Value t245631[] = {Value(130.0), Value(196.0), Value(7.0)}; invoke(t245630, NM(411), SITE(157043), t245631, uint32_t(3)); }); }))); }));
}
// function 148431
Value w17246(const Call& c) { Globals& G = *now_; (void)c;     Value e_100089 = c[0]; 
return Value(({ double t245823 = ({ Value t245819 = get(e_100089, NM(1644), SITE(157120)); (num(t245819) * (1.0 - num(({ const Value t245818[] = {get(e_100089, NM(129), SITE(157121)), Value((-7.0)), Value((-3.0))}; call(G.up3_4688, undefined, t245818, uint32_t(3)); })))); }); (t245823 * num(({ Value t245822 = ({ Value t245821 = ({ double t245820 = (0.4 * num(get(e_100089, NM(278), SITE(157122)))); add(Value(t245820), get(e_100089, NM(3725), SITE(157123))); }); add(t245821, get(e_100089, NM(341), SITE(157124))); }); add(t245822, get(e_100089, NM(3724), SITE(157125))); }))); }));
}
// function 148523
Value w17326(const Call& c) { (void)c;     Value e_100172 = c[0]; 
return ({ const Value t246289 = e_100172; ({ const Value t246290[] = {Value(285.0), Value(110.0)}; invoke(t246289, NM(411), SITE(157343), t246290, uint32_t(2)); }); });
}
// function 148599
Value w17353(const Call& c) { (void)c;     Value e_100204 = c[0]; 
return Value(({ Value t246442 = ({ const Value t246438 = e_100204; ({ const Value t246439[] = {TX(177)}; invoke(t246438, NM(53), SITE(157404), t246439, uint32_t(1)); }); }); (num(t246442) * num(add(({ const Value t246440 = e_100204; ({ const Value t246441[] = {Value((-8.0)), Value(0.0)}; invoke(t246440, NM(394), SITE(157405), t246441, uint32_t(2)); }); }), Value(0.25)))); }));
}
// function 148641
Value w17392(const Call& c) { (void)c;     Value e_100243 = c[0]; 
return Value(({ double t246735 = ({ double t246734 = ({ Value t246731 = ({ const Value t246727 = e_100243; ({ const Value t246728[] = {TX(92), TX(1950), TX(1797)}; invoke(t246727, NM(53), SITE(157564), t246728, uint32_t(3)); }); }); (num(t246731) * (truthy(({ const Value t246729 = e_100243; ({ const Value t246730[] = {TX(1794)}; invoke(t246729, NM(53), SITE(157565), t246730, uint32_t(1)); }); })) ? 0.0 : 1.0)); }); (t246734 * num(({ const Value t246732 = e_100243; ({ const Value t246733[] = {Value(1.0), Value(6.0)}; invoke(t246732, NM(394), SITE(157566), t246733, uint32_t(2)); }); }))); }); (t246735 * (truthy(get(e_100243, NM(3147), SITE(157567))) ? 0.9 : 1.1)); }));
}
// function 148665
Value w17415(const Call& c) { (void)c;     Value e_100266 = c[0]; 
return Value(({ Value t246868 = ({ const Value t246864 = e_100266; ({ const Value t246865[] = {TX(204), TX(56), TX(8310), TX(3378)}; invoke(t246864, NM(53), SITE(157643), t246865, uint32_t(4)); }); }); (num(t246868) * num(({ Value t246867 = ({ double t246866 = (num(get(e_100266, NM(3724), SITE(157644))) * 2.0); add(Value(t246866), get(e_100266, NM(3725), SITE(157645))); }); add(t246867, Value((0.3 * num(get(e_100266, NM(278), SITE(157646)))))); }))); }));
}
// function 148679
Value w17427(const Call& c) { (void)c;     Value e_100278 = c[0]; 
return Value((({ Value t246935 = ({ const Value t246931 = e_100278; ({ const Value t246932[] = {TX(56), TX(204), TX(1902)}; invoke(t246931, NM(53), SITE(157686), t246932, uint32_t(3)); }); }); (num(t246935) * num(({ const Value t246933 = e_100278; ({ const Value t246934[] = {Value((-2.0)), Value(3.0)}; invoke(t246933, NM(394), SITE(157687), t246934, uint32_t(2)); }); }))); }) * 1.1));
}
// function 148680
Value w17428(const Call& c) { (void)c;     Value e_100279 = c[0]; 
return Value(({ Value t246945 = ({ Value t246940 = ({ const Value t246936 = e_100279; ({ const Value t246937[] = {TX(56), TX(204)}; invoke(t246936, NM(53), SITE(157688), t246937, uint32_t(2)); }); }); add(t246940, Value((0.4 * num(({ const Value t246938 = e_100279; ({ const Value t246939[] = {TX(1902), TX(3378), TX(222)}; invoke(t246938, NM(53), SITE(157689), t246939, uint32_t(3)); }); }))))); }); (num(t246945) * ({ double t246944 = (0.75 * num(({ const Value t246941 = e_100279; ({ const Value t246942[] = {Value((-7.0)), Value((-1.0))}; invoke(t246941, NM(394), SITE(157690), t246942, uint32_t(2)); }); }))); (t246944 * num(({ Value t246943 = add(Value(0.6), get(e_100279, NM(3724), SITE(157691))); add(t246943, Value((0.8 * num(get(e_100279, NM(3725), SITE(157692)))))); }))); })); }));
}
// bedOn 150259
static Sleeper g17652(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; Value self = c.self;  Value k_101008 = c[0]; 
Value id_101009 = k_101008; Value c2_101010 = get(self, NM(2047), SITE(160357)); Value b_101011 = ({ Value t249880 = get(self, NM(304), SITE(160359)); Value t249881 = k_101008; ({ const Value t249879 = made(SHAPE(2394), {k_101008, get(self, NM(147), SITE(160358))}); put(t249880, t249881, t249879); t249879; }); }); Value dr_101012 = ({ Value t249883; t249883 = ({ const Value t249885 = ({ Value t249884 = get(self, NM(1431), SITE(160360)); element(t249884, k_101008); }); if (t249885.none()) goto L249882; get(t249885, NM(232), SITE(160361)); }); L249882: t249883; });
if (truthy(dr_101012)) {
(void)(k_101008 = (equal(get(dr_101012, NM(158), SITE(160363)), TX(3825)) ? null : get(dr_101012, NM(158), SITE(160362))));
} else {
if (!truthy(({ Value t249886 = get(self, NM(3638), SITE(160364)); element(t249886, k_101008); }))) {
(void)(k_101008 = element(({ const Value t249887 = self; ({ const Value t249888[] = {k_101008}; invoke(t249887, NM(2861), SITE(160365), t249888, uint32_t(1)); }); }), 0.0));
}
}
Value tune_101013 = (equal(({ Value t249894; t249894 = ({ const Value t249895 = dr_101012; if (t249895.none()) goto L249893; get(t249895, NM(158), SITE(160370)); }); L249893: t249894; }), TX(3825)) ? ({ const Value t249891 = ({ const Value t249889 = global(NM(50), SITE(160366)); ({ const Value t249890[] = {get(self, NM(3768), SITE(160367))}; invoke(t249889, NM(458), SITE(160368), t249890, uint32_t(1)); }); }); ({ const Value t249892[] = {Value(function(w17653, "", 1, {self}, 2))}; invoke(t249891, NM(52), SITE(160369), t249892, uint32_t(1)); }); }) : null); Value m3_101014 = (truthy(tune_101013) ? made(SHAPE(2395), {listed({Value(1.0), Value(80.0)})}) : ({ Value t249896 = get(self, NM(3638), SITE(160371)); element(t249896, k_101008); }));
if (truthy(({ const bool t249898 = !truthy(m3_101014); t249898 ? Value(t249898) : ({ const Value t249897 = tune_101013; !truthy(t249897) ? t249897 : Value(!truthy(lengthOf(tune_101013, SITE(160372)))); }); }))) {
{
(void)({ const Value t249899 = add(get(self, NM(147), SITE(160373)), Value(60.0)); set(b_101011, NM(1583), t249899, SITE(160374)); t249899; });
co_return undefined;
}
}
Value buf2_101015 = (co_await Wait{({ const Value t249900 = self; ({ const Value t249901[] = {(truthy(tune_101013) ? add(TX(14220), element(tune_101013, ({ double t249902 = std::fabs(Jround(num(get(dr_101012, NM(7), SITE(160375))))); Jmod(t249902, num(lengthOf(tune_101013, SITE(160376)))); }))) : k_101008)}; invoke(t249900, NM(3708), SITE(160377), t249901, uint32_t(1)); }); })});
(void)({ id_101009; undefined; });
if (truthy(({ const Value t249903 = get(b_101011, NM(2187), SITE(160378)); truthy(t249903) ? t249903 : Value(!equal(c2_101010, get(self, NM(2047), SITE(160379)))); }))) {
co_return undefined;
}
if (!truthy(buf2_101015)) {
{
(void)({ const Value t249904 = add(get(self, NM(147), SITE(160380)), Value(20.0)); set(b_101011, NM(1583), t249904, SITE(160381)); t249904; });
co_return undefined;
}
}
if (truthy(({ const Value t249907 = dr_101012; truthy(t249907) ? t249907 : ({ const Value t249905 = get(get(self, NM(3772), SITE(160382)), NM(3729), SITE(160383)); ({ const Value t249906[] = {Value(function(w17654, "", 1, {b_101011}, 2))}; invoke(t249905, NM(55), SITE(160384), t249906, uint32_t(1)); }); }); }))) {
co_return ({ const Value t249908 = self; ({ const Value t249909[] = {b_101011, buf2_101015, ({ const Value t249910 = get(m3_101014, NM(964), SITE(160385)); truthy(t249910) ? t249910 : listed({Value(0.02), Value((num(get(buf2_101015, NM(3713), SITE(160386))) - 0.02))}); }), dr_101012}; invoke(t249908, NM(314), SITE(160387), t249909, uint32_t(4)); }); });
}
Value s2_101016 = ({ const Value t249911 = c2_101010; invoke(t249911, NM(3709), SITE(160388), nullptr, uint32_t(0)); }); Value g_101017 = ({ const Value t249912 = c2_101010; invoke(t249912, NM(3704), SITE(160389), nullptr, uint32_t(0)); }); const Value t249913 = listOf(get(m3_101014, NM(964), SITE(160390))); Value i_101018 = element(t249913, 0.0); Value o_101019 = element(t249913, 1.0);
(void)({ const Value t249914 = buf2_101015; set(s2_101016, NM(1685), t249914, SITE(160391)); t249914; });
(void)({ const bool t249915 = true; set(s2_101016, NM(964), Value(t249915), SITE(160392)); t249915; });
(void)({ const Value t249916 = i_101018; set(s2_101016, NM(3718), t249916, SITE(160393)); t249916; });
(void)({ const Value t249917 = o_101019; set(s2_101016, NM(3719), t249917, SITE(160394)); t249917; });
(void)({ const double t249918 = 0.0; set(get(g_101017, NM(657), SITE(160395)), NM(515), Value(t249918), SITE(160396)); t249918; });
Value end_101020 = s2_101016;
if (truthy(get(self, NM(944), SITE(160397)))) {
{
(void)(end_101020 = ({ const Value t249919 = c2_101010; invoke(t249919, NM(3705), SITE(160398), nullptr, uint32_t(0)); }));
(void)({ const Value t249920 = TX(14113); set(end_101020, NM(114), t249920, SITE(160399)); t249920; });
(void)({ const double t249921 = 420.0; set(get(end_101020, NM(3706), SITE(160400)), NM(515), Value(t249921), SITE(160401)); t249921; });
(void)({ const Value t249922 = s2_101016; ({ const Value t249923[] = {end_101020}; invoke(t249922, NM(3696), SITE(160402), t249923, uint32_t(1)); }); });
}
}
(void)({ const Value t249924 = end_101020; ({ const Value t249925[] = {g_101017}; invoke(t249924, NM(3696), SITE(160403), t249925, uint32_t(1)); }); });
(void)({ const Value t249926 = g_101017; ({ const Value t249927[] = {get(self, NM(2207), SITE(160404))}; invoke(t249926, NM(3696), SITE(160405), t249927, uint32_t(1)); }); });
(void)({ const Value t249928 = Value(function(w17655, "", 0, {g_101017, s2_101016}, 2)); set(s2_101016, NM(3716), t249928, SITE(160406)); t249928; });
(void)({ const Value t249929 = s2_101016; ({ const Value t249930[] = {Value(0.0), add(i_101018, Value(({ Value t249932 = ({ const Value t249931 = self; invoke(t249931, NM(1295), SITE(160407), nullptr, uint32_t(0)); }); (num(t249932) * (num(o_101019) - num(i_101018))); })))}; invoke(t249929, NM(959), SITE(160408), t249930, uint32_t(2)); }); });
(void)({ const Value t249933 = s2_101016; set(b_101011, NM(871), t249933, SITE(160409)); t249933; });
(void)({ const Value t249934 = g_101017; set(b_101011, NM(657), t249934, SITE(160410)); t249934; });
co_return undefined;
}
Value w17652(const Call& c) { Arr* l = array(c.a, c.n); const Value r = beginAsync(g17652(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// lim6 150510
Value w17676(const Call& c) { (void)c;     Value v_101146 = c[0]; Value a2_101147 = c[1]; Value b_101148 = c[2]; 
return Value(Jmax(num(a2_101147), Jmin(num(b_101148), num(v_101146))));
}
// tone3 152981
Value f17976(Value q2_102495, Value I2_102492, Value L3_102489) { Globals& G = *now_; 
Value v_102496 = ({ const Value t254097 = I2_102492; ({ const Value t254098[] = {q2_102495}; invoke(t254097, NM(191), SITE(163904), t254098, uint32_t(1)); }); });
if (!truthy(v_102496)) {
(void)({ const Value t254099 = I2_102492; ({ const Value t254100[] = {q2_102495, (v_102496 = ({ const Value t254101[] = {({ const Value t254102[] = {({ const Value t254103 = L3_102489; ({ const Value t254104[] = {({ const Value t254105[] = {q2_102495}; call(G.hex3_1812, undefined, t254105, uint32_t(1)); })}; invoke(t254103, NM(282), SITE(163905), t254104, uint32_t(1)); }); }), get(L3_102489, NM(78), SITE(163906)), Value((0.3 * num(get(L3_102489, NM(218), SITE(163907)))))}; call(G.mixc2_1814, undefined, t254102, uint32_t(3)); })}; call(G.css2_1813, undefined, t254101, uint32_t(1)); }))}; invoke(t254099, NM(194), SITE(163908), t254100, uint32_t(2)); }); });
}
return v_102496;
}
Value w17976(const Call& c) { (void)c; const Value I2_102492 = c.fn->held_()[0]; const Value L3_102489 = c.fn->held_()[1]; return Value(f17976(c[0], I2_102492, L3_102489)); }
// function 153075
Value w17989(const Call& c) { (void)c;     Value p_102567 = c[0]; 
return element(p_102567, 0.0);
}
// feel 153683
Value w18040(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value v_102834 = c[0]; Value dt_102835 = c[1]; Value pedal2_102836 = c[2]; Value brakes2_102837 = c[3]; 
double f3_102838 = Jmin(1.0, (num(dt_102835) * 7.0));
if ((({ Value t254982 = get(self, NM(1226), SITE(164762)); equal(t254982, ({ 0.0; undefined; })); }) || less(dt_102835, Value(0.5), 1))) {
{
(void)({ const Value t254983 = v_102834; set(self, NM(1226), t254983, SITE(164763)); t254983; });
(void)({ const Value t254984 = pedal2_102836; set(self, NM(3853), t254984, SITE(164764)); t254984; });
(void)({ const double t254985 = 0.0; set(self, NM(488), Value(t254985), SITE(164765)); t254985; });
return undefined;
}
}
(void)({ const Value t254986 = self; const Value t254988 = get(t254986, NM(120), SITE(164766)); const Value t254989 = add(t254988, Value((({ Value t254991 = ({ const Value t254990[] = {Value(((num(v_102834) - num(get(self, NM(1226), SITE(164767)))) / num(dt_102835))), Value((-9.0)), Value(9.0)}; call(G.clamp25_4810, undefined, t254990, uint32_t(3)); }); (num(t254991) - num(get(self, NM(120), SITE(164768)))); }) * f3_102838))); set(t254986, NM(120), t254989, SITE(164769)); t254989; });
(void)({ const Value t254992 = self; const Value t254994 = get(t254992, NM(3853), SITE(164770)); const Value t254995 = add(t254994, Value(((num(pedal2_102836) - num(get(self, NM(3853), SITE(164771)))) * f3_102838))); set(t254992, NM(3853), t254995, SITE(164772)); t254995; });
(void)({ const Value t254996 = v_102834; set(self, NM(1226), t254996, SITE(164773)); t254996; });
(void)({ const Value t254997 = (less(brakes2_102837, Value(0.005), 1) ? Value(0.0) : add(get(self, NM(488), SITE(164774)), dt_102835)); set(self, NM(488), t254997, SITE(164775)); t254997; });
if (less(get(self, NM(488), SITE(164776)), Value(0.3), 0)) {
return undefined;
}
Value M7_102839 = get(self, NM(1324), SITE(164777)); double w_102840 = Jmin(1.0, (num(dt_102835) * 0.5)); double p_102841 = ({ Value t254998 = get(self, NM(3853), SITE(164778)); (num(t254998) - num(get(M7_102839, NM(236), SITE(164779)))); }); double a2_102842 = ({ Value t254999 = get(self, NM(120), SITE(164780)); (num(t254999) - num(get(M7_102839, NM(120), SITE(164781)))); });
(void)({ const Value t255000 = M7_102839; const Value t255002 = get(t255000, NM(236), SITE(164782)); const Value t255003 = add(t255002, Value((p_102841 * w_102840))); set(t255000, NM(236), t255003, SITE(164783)); t255003; });
(void)({ const Value t255004 = M7_102839; const Value t255006 = get(t255004, NM(120), SITE(164784)); const Value t255007 = add(t255006, Value((a2_102842 * w_102840))); set(t255004, NM(120), t255007, SITE(164785)); t255007; });
(void)({ const Value t255008 = M7_102839; const Value t255010 = get(t255008, NM(3855), SITE(164786)); const Value t255011 = add(t255010, Value((((p_102841 * p_102841) - num(get(M7_102839, NM(3855), SITE(164787)))) * w_102840))); set(t255008, NM(3855), t255011, SITE(164788)); t255011; });
(void)({ const Value t255012 = M7_102839; const Value t255014 = get(t255012, NM(2381), SITE(164789)); const Value t255015 = add(t255014, Value((((p_102841 * a2_102842) - num(get(M7_102839, NM(2381), SITE(164790)))) * w_102840))); set(t255012, NM(2381), t255015, SITE(164791)); t255015; });
Value k_102843 = ({ const Value t255016[] = {Value(({ Value t255020 = ({ Value t255018 = get(M7_102839, NM(2381), SITE(164792)); add(t255018, Value(({ double t255017 = G.LITTLE_4814; (t255017 * num(get(self, NM(2915), SITE(164793)))); }))); }); (num(t255020) / num(({ Value t255019 = get(M7_102839, NM(3855), SITE(164794)); add(t255019, Value(G.LITTLE_4814)); }))); })), Value(3.0), Value(40.0)}; call(G.clamp25_4810, undefined, t255016, uint32_t(3)); });
(void)({ const Value t255021 = self; const Value t255023 = get(t255021, NM(2915), SITE(164795)); const Value t255024 = add(t255023, Value(({ double t255025 = (num(k_102843) - num(get(self, NM(2915), SITE(164796)))); (t255025 * Jmin(1.0, (num(dt_102835) * 4.0))); }))); set(t255021, NM(2915), t255024, SITE(164797)); t255024; });
(void)({ const Value t255029 = ({ const Value t255026[] = {Value(({ Value t255028 = get(M7_102839, NM(120), SITE(164798)); (num(t255028) - ({ Value t255027 = get(self, NM(2915), SITE(164799)); (num(t255027) * num(get(M7_102839, NM(236), SITE(164800)))); })); })), Value((-6.0)), Value(0.6)}; call(G.clamp25_4810, undefined, t255026, uint32_t(3)); }); set(self, NM(3854), t255029, SITE(164801)); t255029; });
return undefined;
}
// flat11 154597
Value w18132(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  const Value x_103162 = c.fn->held_()[0]; const Value box10_103176 = c.fn->held_()[1]; const Value st4_103175 = c.fn->held_()[2];   
return f2036(x_103162, box10_103176, get(self, NM(144), SITE(166909)), st4_103175);
}
// function 154678
Value w18143(const Call& c) { (void)c;   const Value x_103162 = c.fn->held_()[0];  Value s2_103284 = c[0]; Value q2_103285 = c[1]; 
return add(add(s2_103284, f18142(q2_103285, x_103162)), Value(9.0));
}
// wave 155132
Value w18187(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value B13_103448 = c[0]; Value o_103449 = c[1]; Value d_103450 = c[2]; 
Value a2_103451 = element(B13_103448, o_103449); Value b_103452 = element(B13_103448, add(o_103449, Value((2.0 * num(d_103450))))); Value c2_103453 = element(B13_103448, add(o_103449, Value((4.0 * num(d_103450))))); Value e_103454 = element(B13_103448, add(o_103449, Value((6.0 * num(d_103450))))); Value f3_103455 = add(a2_103451, c2_103453); double g_103456 = (num(a2_103451) - num(c2_103453)); Value h4_103457 = add(b_103452, e_103454); double i_103458 = (((num(b_103452) - num(e_103454)) * 1.414213562) - num(h4_103457)); Value t0_103459 = add(f3_103455, h4_103457); double t3_103460 = (num(f3_103455) - num(h4_103457)); double t1_103461 = (g_103456 + i_103458); double t2_103462 = (g_103456 - i_103458);
Value p_103463 = element(B13_103448, add(o_103449, d_103450)); Value q2_103464 = element(B13_103448, add(o_103449, Value((3.0 * num(d_103450))))); Value r_103465 = element(B13_103448, add(o_103449, Value((5.0 * num(d_103450))))); Value s2_103466 = element(B13_103448, add(o_103449, Value((7.0 * num(d_103450))))); Value z13_103467 = add(r_103465, q2_103464); double z10_103468 = (num(r_103465) - num(q2_103464)); Value z11_103469 = add(p_103463, s2_103466); double z12_103470 = (num(p_103463) - num(s2_103466)); Value t7_103471 = add(z11_103469, z13_103467); double z5_103472 = ((z10_103468 + z12_103470) * 1.847759065); double t6_103473 = ((z5_103472 - (z10_103468 * 2.61312593)) - num(t7_103471)); double t5_103474 = (((num(z11_103469) - num(z13_103467)) * 1.414213562) - t6_103473); double t4_103475 = ((z5_103472 - (z12_103470 * 1.0823922)) - t5_103474);
(void)({ const Value t257106 = add(t0_103459, t7_103471); put(B13_103448, o_103449, t257106); t257106; });
(void)({ Value t257108 = add(o_103449, Value((7.0 * num(d_103450)))); ({ const double t257107 = (num(t0_103459) - num(t7_103471)); put(B13_103448, t257108, Value(t257107)); t257107; }); });
(void)({ const double t257109 = (t1_103461 + t6_103473); put(B13_103448, add(o_103449, d_103450), Value(t257109)); t257109; });
(void)({ const double t257110 = (t1_103461 - t6_103473); put(B13_103448, add(o_103449, Value((6.0 * num(d_103450)))), Value(t257110)); t257110; });
(void)({ const double t257111 = (t2_103462 + t5_103474); put(B13_103448, add(o_103449, Value((2.0 * num(d_103450)))), Value(t257111)); t257111; });
(void)({ const double t257112 = (t2_103462 - t5_103474); put(B13_103448, add(o_103449, Value((5.0 * num(d_103450)))), Value(t257112)); t257112; });
(void)({ const double t257113 = (t3_103460 + t4_103475); put(B13_103448, add(o_103449, Value((3.0 * num(d_103450)))), Value(t257113)); t257113; });
(void)({ const double t257114 = (t3_103460 - t4_103475); put(B13_103448, add(o_103449, Value((4.0 * num(d_103450)))), Value(t257114)); t257114; });
return undefined;
}
// function 155292
Value w18212(const Call& c) { (void)c; const Value self = c.fn->held_()[0];     
(void)({ const bool t257330 = false; set(self, NM(3676), Value(t257330), SITE(167407)); t257330; });
return undefined;
}
// log 156892
Value w18354(const Call& c) { (void)c;     Value x_103950 = c[0]; Value k_103951 = c[1]; 
return glue({TX(14721), (equal(k_103951, TX(14711)) ? TX(14722) : TX(14723))});
}
// none 156992
Value w18386(const Call& c) { (void)c;      
return TX(14834);
}
// tease 157197
Value w18455(const Call& c) { (void)c;      
return TX(15084);
}
// lines 157431
Value w18512(const Call& c) { Globals& G = *now_; (void)c;     Value x_104099 = c[0]; 
return ({ Arr* t258430 = array(7); t258430->push(listed({TX(15329), TX(15330), TX(14648)})); spread(t258430, (truthy(get(get(x_104099, NM(196), SITE(168496)), NM(74), SITE(168497))) ? listed({listed({TX(15329), TX(15331), TX(14648)})}) : listed({listed({TX(2), TX(15332)}), listed({TX(15329), TX(15333), TX(15334)})}))); t258430->push(listed({TX(1446), TX(15335)})); t258430->push(listed({TX(2), TX(15336)})); t258430->push(listed({TX(1446), TX(13851)})); t258430->push(listed({TX(2), TX(15337)})); spread(t258430, (truthy(({ const Value t258432[] = {x_104099}; call(G.moved_4894, undefined, t258432, uint32_t(1)); })) ? ({ Arr* t258431 = array(6); t258431->push(listed({TX(15329), TX(15338), TX(15339)})); t258431->push(listed({TX(2), TX(15340)})); spread(t258431, (equal(get(get(get(x_104099, NM(77), SITE(168498)), NM(2039), SITE(168499)), NM(75), SITE(168500)), TX(3009)) ? listed({listed({TX(15329), TX(15341), TX(15342)}), listed({TX(2497), TX(15343), TX(15342)}), listed({TX(2), TX(15344)})}) : listed({listed({TX(15329), TX(15345), TX(14858)})}))); t258431->push(listed({TX(3210), TX(15346), TX(15347)})); t258431->push(listed({TX(2497), TX(15348), TX(15347)})); t258431->push(listed({TX(2), TX(15349)})); Value{t258431}; }) : listed({listed({TX(15329), TX(15350), TX(15351)}), listed({TX(2), TX(15352)}), listed({TX(15329), TX(15353), TX(14708)}), listed({TX(2), TX(15354), TX(15355)}), listed({TX(3210), TX(15356), TX(3019)}), listed({TX(2), TX(15357), TX(15358)}), listed({TX(3210), TX(15359), TX(3019)}), listed({TX(2497), TX(15360), TX(2099)})}))); Value{t258430}; });
}
// function 157609
Value w18566(const Call& c) { (void)c;     Value x_104150 = c[0]; 
return get(get(x_104150, NM(196), SITE(168602)), NM(2057), SITE(168603));
}
// function 157641
Value w18590(const Call& c) { Globals& G = *now_; (void)c;     Value x_104175 = c[0]; 
return Value(!truthy(({ const Value t258494[] = {x_104175}; call(G.open8_4906, undefined, t258494, uint32_t(1)); })));
}
// kindOf7 157979
Value w18616(const Call& c) { Globals& G = *now_; (void)c;     Value i_104236 = c[0]; 
return ({ const Value t258560 = ({ Value t258558; t258558 = ({ const Value t258559 = element(G.CARS4_4928, i_104236); if (t258559.none()) goto L258557; get(t258559, NM(56), SITE(168682)); }); L258557: t258558; }); truthy(t258560) ? t258560 : TX(2570); });
}
// flat9 158232
Value w18670(const Call& c) { Globals& G = *now_; (void)c;     Value s2_104331 = c[0]; Value e_104332 = c[1]; Value t258729 = c[2]; if (t258729.undef()) t258729 = Value(2.0); Value dist_104333 = t258729; 
return ({ const bool t258734 = (equal(dist_104333, Value(2.0)) && !truthy(({ Value t258731; t258731 = ({ const Value t258732 = get(s2_104331, NM(2039), SITE(168803)); if (t258732.none()) goto L258730; get(t258732, NM(48), SITE(168804)); }); L258730: t258731; }))); !t258734 ? Value(t258734) : ({ const Value t258733[] = {e_104332}; call(G.atHome_5021, undefined, t258733, uint32_t(1)); }); });
}
// function 158814
Value w18815(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_104538 = c.fn->held_()[0];  Value c2_104539 = c[0]; 
return ({ const Value t259121[] = {s2_104538, c2_104539}; call(G.fit_5096, undefined, t259121, uint32_t(2)); });
}
// finalPrice 159736
Value w18957(const Call& c) { Globals& G = *now_; (void)c;     Value i_104859 = c[0]; Value t260372 = c[1]; if (t260372.undef()) t260372 = TX(2925); Value who4_104860 = t260372; 
return ({ const Value t260373[] = {({ Value t260380 = ({ const Value t260374[] = {Value((num(({ Value t260376; t260376 = ({ const Value t260377 = element(G.CARS4_4928, i_104859); if (t260377.none()) goto L260375; get(t260377, NM(107), SITE(170042)); }); L260375: t260376; })) * 0.16)), Value(40.0), Value(1800.0)}; call(G.clamp31_4913, undefined, t260374, uint32_t(3)); }); add(t260380, Value((equal(who4_104860, TX(2925)) ? 0.0 : ({ double t260379 = (truthy(({ const Value t260378[] = {i_104859}; call(G.bikey_4942, undefined, t260378, uint32_t(1)); })) ? 1.0 : 3.0); (t260379 * num(get(element(G.HANDS_4962, who4_104860), NM(1614), SITE(170043)))); })))); })}; call(G.round52_4918, undefined, t260373, uint32_t(1)); });
}
// roundPay 160420
Value w19000(const Call& c) { (void)c;     Value s2_104950 = c[0]; Value e_104951 = c[1]; 
double k_104952 = ({ Value t260543 = get(e_104951, NM(989), SITE(170186)); (num(t260543) - num(get(e_104951, NM(15), SITE(170187)))); });
return (truthy(({ const Value t260547 = ({ Value t260545; t260545 = ({ const Value t260546 = get(e_104951, NM(2074), SITE(170191)); if (t260546.none()) goto L260544; lengthOf(t260546, SITE(170192)); }); L260544: t260545; }); !truthy(t260547) ? t260547 : Value((k_104952 > 0.0)); })) ? glue({TX(15871), f19001(element(get(e_104951, NM(2074), SITE(170188)), (k_104952 - 1.0)), s2_104950, e_104951), TX(15872), f19001(element(get(e_104951, NM(2074), SITE(170189)), k_104952), s2_104950, e_104951), TX(2846), (truthy(get(e_104951, NM(1975), SITE(170190))) ? TX(15873) : TX(2))}) : TX(2));
}
// function 160981
Value w19089(const Call& c) { (void)c;   const Value o_105137 = c.fn->held_()[0];  Value x_105143 = c[0]; 
return Value((!truthy(get(o_105137, NM(2210), SITE(171037))) || !truthy(({ const Value t261366 = x_105143; ({ const Value t261367[] = {TX(16139)}; invoke(t261366, NM(369), SITE(171038), t261367, uint32_t(1)); }); }))));
}
// function 160981
Value w19093(const Call& c) { Globals& G = *now_; (void)c;     Value c3_105148 = c[0]; 
return ({ const Value t261372[] = {c3_105148}; call(G.winterCar_5156, undefined, t261372, uint32_t(1)); });
}
// table 161068
Value w19157(const Call& c) { Globals& G = *now_; (void)c;     Value s2_105262 = c[0]; 
return made(SHAPE(2604), {TX(703), TX(3694), TX(16304), G.SCREENS_5177, ({ const Value t261942 = ({ const Value t261940 = global(NM(50), SITE(171648)); ({ const Value t261941[] = {G.CLASSES_4964}; invoke(t261940, NM(458), SITE(171649), t261941, uint32_t(1)); }); }); ({ const Value t261943[] = {Value(function(w19158, "", 1, {s2_105262}, 2))}; invoke(t261942, NM(16), SITE(171650), t261943, uint32_t(1)); }); }), listed({made(SHAPE(745), {TX(16305), (truthy(lengthOf(get(s2_105262, NM(2092), SITE(171654)), SITE(171655))) ? add(({ const Value t261946 = ({ const Value t261944 = get(s2_105262, NM(2092), SITE(171651)); ({ const Value t261945[] = {Value(function(w19160, "", 1, {}, 2))}; invoke(t261944, NM(16), SITE(171652), t261945, uint32_t(1)); }); }); ({ const Value t261947[] = {TX(2807)}; invoke(t261946, NM(17), SITE(171653), t261947, uint32_t(1)); }); }), TX(2846)) : TX(16306)), Value(array())}), made(SHAPE(745), {TX(16307), ({ const Value t261954 = ({ const Value t261952 = ({ const Value t261950 = ({ const Value t261948 = global(NM(50), SITE(171656)); ({ const Value t261949[] = {get(s2_105262, NM(1040), SITE(171657))}; invoke(t261948, NM(51), SITE(171658), t261949, uint32_t(1)); }); }); ({ const Value t261951[] = {Value(function(w19161, "", 1, {}, 2))}; invoke(t261950, NM(16), SITE(171659), t261951, uint32_t(1)); }); }); ({ const Value t261953[] = {TX(2807)}; invoke(t261952, NM(17), SITE(171660), t261953, uint32_t(1)); }); }); truthy(t261954) ? t261954 : TX(16306); }), Value(array())})})});
}
// f 161122
Value w19188(const Call& c) { (void)c;     Value v_105310 = c[0]; Value t262057 = c[1]; if (t262057.undef()) t262057 = Value(3.0); Value d_105311 = t262057; 
return (looseEqual(v_105310, null) ? TX(3464) : ({ const Value t262058 = v_105310; ({ const Value t262059[] = {d_105311}; invoke(t262058, NM(189), SITE(171751), t262059, uint32_t(1)); }); }));
}
// function 161456
Value w19242(const Call& c) { (void)c; const Value self = c.fn->held_()[4];  const Value host4_105479 = c.fn->held_()[0]; const Value S37_105478 = c.fn->held_()[1]; const Value car3_105475 = c.fn->held_()[2]; const Value broke_105476 = c.fn->held_()[3];   
Value t2_105482 = get(host4_105479, NM(966), SITE(172465));
if ((({ Value t262600 = get(S37_105478, NM(2369), SITE(172466)); equal(t262600, get(car3_105475, NM(135), SITE(172467))); }) && (less(get(t2_105482, NM(1893), SITE(172468)), Value(0.0), 2) || less(get(t2_105482, NM(1900), SITE(172469)), Value(0.0), 2)))) {
{
(void)({ const Value t262601[] = {get(self, NM(208), SITE(172471))}; call(global(NM(2383), SITE(172470)), undefined, t262601, uint32_t(1)); });
(void)({ const Value t262602[] = {Value(function(w19243, "", 0, {S37_105478, broke_105476}, 2)), Value(2600.0)}; call(global(NM(1060), SITE(172472)), undefined, t262602, uint32_t(2)); });
}
}
return undefined;
}
// extras 162711
Value w19393(const Call& c) { Globals& G = *now_; (void)c;      
return G.extras_7240;
}
// function 163499
Value w19483(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_106015 = c.fn->held_()[0];  Value p_106016 = c[0]; 
return ({ const Value t263962[] = {p_106016, get(c2_106015, NM(147), SITE(173602)), made(SHAPE(2631), {get(get(c2_106015, NM(77), SITE(173603)), NM(380), SITE(173604))})}; call(G.lathe_5283, undefined, t263962, uint32_t(3)); });
}
// homeOf 164493
Value w19664(const Call& c) { (void)c;     Value s2_106377 = c[0]; 
return made(SHAPE(2651), {Value(Jround(num(({ const Value t264825 = get(s2_106377, NM(2027), SITE(174332)); !t264825.none() ? t264825 : Value(25.0); })))), ({ Obj* t264826 = object(1); copyInto(t264826, get(s2_106377, NM(35), SITE(174333))); Value{t264826}; }), lengthOf(({ const Value t264827 = get(s2_106377, NM(2092), SITE(174334)); truthy(t264827) ? t264827 : Value(array()); }), SITE(174335)), lengthOf(({ const Value t264828 = global(NM(50), SITE(174336)); ({ const Value t264829[] = {({ const Value t264830 = get(s2_106377, NM(1040), SITE(174337)); truthy(t264830) ? t264830 : Value(object()); })}; invoke(t264828, NM(458), SITE(174338), t264829, uint32_t(1)); }); }), SITE(174339)), ({ const Value t264835 = ({ const Value t264834 = ({ Value t264832; t264832 = ({ const Value t264833 = get(s2_106377, NM(1112), SITE(174340)); if (t264833.none()) goto L264831; get(t264833, NM(2025), SITE(174341)); }); L264831: t264832; }); truthy(t264834) ? t264834 : Value(array()); }); ({ const Value t264836[] = {Value(function(w19665, "", 1, {}, 2))}; invoke(t264835, NM(16), SITE(174342), t264836, uint32_t(1)); }); }), ({ const Value t264841 = ({ const Value t264840 = ({ Value t264838; t264838 = ({ const Value t264839 = get(s2_106377, NM(1112), SITE(174343)); if (t264839.none()) goto L264837; get(t264839, NM(1385), SITE(174344)); }); L264837: t264838; }); truthy(t264840) ? t264840 : Value(array()); }); ({ const Value t264842[] = {Value(function(w19666, "", 1, {}, 2))}; invoke(t264841, NM(16), SITE(174345), t264842, uint32_t(1)); }); }), ({ const Value t264847 = ({ Value t264844; t264844 = lengthOf(({ const Value t264845 = get(s2_106377, NM(1417), SITE(174346)); if (t264845.none()) goto L264843; ({ const Value t264846[] = {Value(function(w19667, "", 1, {}, 2))}; invoke(t264845, NM(52), SITE(174347), t264846, uint32_t(1)); }); }), SITE(174348)); L264843: t264844; }); truthy(t264847) ? t264847 : Value(0.0); })});
}
// function 165686
Value w19824(const Call& c) { Globals& G = *now_; (void)c;     Value p3_106767 = c[0]; 
(void)({ const Value t266106 = p3_106767; ({ const Value t266107[] = {Value(0.0), Value(0.45), Value(0.5)}; invoke(t266106, NM(330), SITE(175160), t266107, uint32_t(3)); }); });
(void)({ const Value t266108 = p3_106767; ({ const Value t266109[] = {TX(16789), TX(1771), G.INK14_5400, Value(0.012)}; invoke(t266108, NM(232), SITE(175161), t266109, uint32_t(4)); }); });
{ double n3_106768 = 0.0;
for (; (n3_106768 < 11.0); (n3_106768 = (n3_106768 + 1.0))) {
(void)({ const Value t266111 = p3_106767; ({ const Value t266112[] = {glue({TX(1694), Value(((-0.42) + (n3_106768 * 0.08))), TX(16790), Value((0.05 * std::sin((n3_106768 * 3.0)))), TX(16791), Value((0.1 * std::cos((n3_106768 * 2.0)))), TX(220), Value((0.24 + (0.08 * std::sin(n3_106768))))}), Value(0.0), (truthy(double(i32(n3_106768) & i32(1.0))) ? TX(16792) : TX(1770)), Value(0.014)}; invoke(t266111, NM(232), SITE(175162), t266112, uint32_t(4)); }); });
} }
(void)({ const Value t266113 = p3_106767; ({ const Value t266114[] = {TX(16793), Value(0.0), TX(1770), Value(0.02)}; invoke(t266113, NM(232), SITE(175163), t266114, uint32_t(4)); }); });
return undefined;
}
// half4 167150
Value w19946(const Call& c) { Globals& G = *now_; (void)c;     Value a2_107138 = c[0]; 
return ((!equal(get(a2_107138, NM(49), SITE(175639)), TX(2787)) || less(get(a2_107138, NM(58), SITE(175640)), Value(12.0), 0)) ? a2_107138 : ({ Obj* t266859 = object(9); copyInto(t266859, a2_107138); t266859->put(NM(58), Value(({ Value t266860 = get(a2_107138, NM(58), SITE(175626)); (num(t266860) - G.HALF8_5474); }))); t266859->put(NM(122), ({ const Value t266861 = get(a2_107138, NM(122), SITE(175627)); ({ const Value t266862[] = {Value(function(w19947, "", 1, {}, 2))}; invoke(t266861, NM(16), SITE(175628), t266862, uint32_t(1)); }); })); t266859->put(NM(959), ({ const Value t266863 = get(a2_107138, NM(959), SITE(175629)); ({ const Value t266864[] = {Value(function(w19948, "", 1, {}, 2))}; invoke(t266863, NM(16), SITE(175630), t266864, uint32_t(1)); }); })); t266859->put(NM(2244), ({ const Value t266867 = ({ const Value t266865 = get(a2_107138, NM(2244), SITE(175631)); ({ const Value t266866[] = {Value(function(w19949, "", 1, {}, 2))}; invoke(t266865, NM(52), SITE(175632), t266866, uint32_t(1)); }); }); ({ const Value t266868[] = {Value(function(w19950, "", 1, {}, 2))}; invoke(t266867, NM(16), SITE(175633), t266868, uint32_t(1)); }); })); t266859->put(NM(337), Value(function(w19951, "view", 1, {a2_107138}, 2))); t266859->put(NM(261), ({ const Value t266869 = get(a2_107138, NM(261), SITE(175634)); ({ const Value t266870[] = {Value(function(w19952, "", 1, {}, 2))}; invoke(t266869, NM(16), SITE(175635), t266870, uint32_t(1)); }); })); t266859->put(NM(2242), ({ const Value t266873 = ({ const Value t266871 = get(a2_107138, NM(2242), SITE(175636)); ({ const Value t266872[] = {Value(function(w19953, "", 1, {}, 2))}; invoke(t266871, NM(52), SITE(175637), t266872, uint32_t(1)); }); }); ({ const Value t266874[] = {Value(function(w19954, "", 1, {}, 2))}; invoke(t266873, NM(16), SITE(175638), t266874, uint32_t(1)); }); })); t266859->put(NM(53), Value(function(w19955, "at", 1, {a2_107138}, 2))); Value{t266859}; }));
}
// floor9 168981
Value f20236(Value f3_107907, Value p_107890, Value X_107891, Value V4_107870) { 
return ({ const Value t269433 = p_107890; ({ const Value t269434[] = {({ const Value t269435[] = {Value(0.0)}; call(X_107891, undefined, t269435, uint32_t(1)); }), get(V4_107870, NM(8), SITE(177977)), f3_107907}; invoke(t269433, NM(53), SITE(177978), t269434, uint32_t(3)); }); });
}
Value w20236(const Call& c) { (void)c; const Value p_107890 = c.fn->held_()[0]; const Value X_107891 = c.fn->held_()[1]; const Value V4_107870 = c.fn->held_()[2]; return Value(f20236(c[0], p_107890, X_107891, V4_107870)); }
// function 169148
Value w20263(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const double w_108002 = num(c.fn->held_()[0]);  Value p3_108005 = c[0]; 
(void)({ const Value t269577 = p3_108005; ({ const Value t269578[] = {listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.05), Value(0.0)}), listed({Value(0.05), Value(std::fabs(w_108002))}), listed({Value(0.02), Value((std::fabs(w_108002) + 0.02))}), listed({Value(0.0), Value((std::fabs(w_108002) - 0.04))})}), ({ const Value t269582 = ({ Value t269580; t269580 = ({ const Value t269581 = get(get(get(self, NM(957), SITE(178156)), NM(1174), SITE(178157)), NM(116), SITE(178158)); if (t269581.none()) goto L269579; get(t269581, NM(2017), SITE(178159)); }); L269579: t269580; }); truthy(t269582) ? t269582 : TX(4054); })}; invoke(t269577, NM(236), SITE(178160), t269578, uint32_t(2)); }); });
return undefined;
}
// function 169301
Value w20305(const Call& c) { (void)c;   const Value c3_108098 = c.fn->held_()[0];  Value q2_108099 = c[0]; 
return Value(({ Value t269881 = get(q2_108099, NM(49), SITE(178439)); equal(t269881, get(c3_108098, NM(49), SITE(178440))); }));
}
// low9 169422
double f20328(double n3_108154, Value car3_108149) { Globals& G = *now_; 
return (Jround((num(({ const Value t270041[] = {Value(((n3_108154 - num(get(car3_108149, NM(6), SITE(178597)))) / n3_108154))}; call(G.clamp45_5541, undefined, t270041, uint32_t(1)); })) * 10.0)) / 10.0);
}
// floor8 169426
Value w20330(const Call& c) { Globals& G = *now_; (void)c;     Value p_108156 = c[0]; Value G17_108157 = c[1]; Value m3_108158 = c[2]; Value t270047 = c[3]; if (t270047.undef()) t270047 = Value(1.0); Value u_108159 = t270047; 
if (less(get(m3_108158, NM(2249), SITE(178601)), Value(0.05), 1)) {
{
double r_108160 = (0.06 + (0.15 * num(get(m3_108158, NM(2249), SITE(178602)))));
(void)({ const Value t270048 = p_108156; ({ const Value t270049[] = {get(G17_108157, NM(1972), SITE(178603)), Value(0.012), Value((r_108160 * num(u_108159))), Value(((0.02 * num(u_108159)) + 0.004)), TX(16976), Value(0.0)}; invoke(t270048, NM(231), SITE(178604), t270049, uint32_t(6)); }); });
(void)({ const Value t270050 = p_108156; ({ const Value t270051[] = {Value((num(get(G17_108157, NM(1972), SITE(178605))) - (r_108160 * 0.3))), Value(0.018), Value((r_108160 * 0.3)), Value(0.005), TX(16977), Value(0.0)}; invoke(t270050, NM(231), SITE(178606), t270051, uint32_t(6)); }); });
if (less(get(m3_108158, NM(2249), SITE(178607)), Value(0.4), 1)) {
(void)({ const Value t270052 = p_108156; ({ const Value t270053[] = {add(get(G17_108157, NM(1972), SITE(178608)), Value((r_108160 * 1.4))), Value(0.008), Value(0.035), Value(0.008), TX(16978), Value(0.0)}; invoke(t270052, NM(231), SITE(178609), t270053, uint32_t(6)); }); });
}
}
}
if (truthy(get(m3_108158, NM(1497), SITE(178610)))) {
{
Value x_108161 = (equal(get(G17_108157, NM(56), SITE(178613)), TX(1279)) ? add(get(G17_108157, NM(1972), SITE(178611)), Value(0.1)) : Value((num(get(G17_108157, NM(561), SITE(178612))) - 0.42)));
(void)({ const Value t270054 = p_108156; ({ const Value t270055[] = {x_108161, Value(0.01), Value(0.19), Value(0.02), TX(16979), Value(0.0)}; invoke(t270054, NM(231), SITE(178614), t270055, uint32_t(6)); }); });
(void)({ const Value t270056 = p_108156; ({ const Value t270057[] = {add(x_108161, Value(0.05)), Value(0.015), Value(0.08), Value(0.006), TX(16980), Value(0.0)}; invoke(t270056, NM(231), SITE(178615), t270057, uint32_t(6)); }); });
(void)({ const Value t270058 = p_108156; ({ const Value t270059[] = {Value((num(x_108161) - 0.3)), Value(0.006), Value(0.05), Value(0.008), TX(16981), Value(0.0)}; invoke(t270058, NM(231), SITE(178616), t270059, uint32_t(6)); }); });
}
}
if (truthy(get(m3_108158, NM(35), SITE(178617)))) {
{
(void)({ const Value t270060 = p_108156; ({ const Value t270061[] = {get(G17_108157, NM(107), SITE(178618)), Value(0.01), Value(0.06), Value(0.011), TX(16982), Value(0.0)}; invoke(t270060, NM(231), SITE(178619), t270061, uint32_t(6)); }); });
}
}
if (truthy(get(m3_108158, NM(1413), SITE(178620)))) {
for (Walk t270062(listed({listed({Value(0.3), Value(0.03)}), listed({Value(0.62), Value(0.045)}), listed({Value(0.9), Value(0.025)})})); t270062.next();) { const Value t270063 = listOf(t270062.now()); Value a2_108162 = element(t270063, 0.0); Value r_108163 = element(t270063, 1.0);
(void)({ const Value t270064 = p_108156; ({ const Value t270065[] = {({ const Value t270066[] = {({ Value t270067 = get(get(G17_108157, NM(562), SITE(178621)), NM(7), SITE(178622)); add(t270067, get(get(G17_108157, NM(562), SITE(178623)), NM(152), SITE(178624))); }), Value(({ Value t270068 = get(get(G17_108157, NM(376), SITE(178625)), NM(7), SITE(178626)); (num(t270068) - num(get(get(G17_108157, NM(376), SITE(178627)), NM(152), SITE(178628)))); })), a2_108162}; call(G.mix30_5542, undefined, t270066, uint32_t(3)); }), Value(0.008), r_108163, Value(0.008), TX(5213), Value(0.0)}; invoke(t270064, NM(231), SITE(178629), t270065, uint32_t(6)); }); });
}
}
if (truthy(get(m3_108158, NM(2319), SITE(178630)))) {
(void)({ const Value t270069 = p_108156; ({ const Value t270070[] = {Value((num(get(({ const Value t270071[] = {G17_108157}; call(G.pipe5_5548, undefined, t270071, uint32_t(1)); }), NM(7), SITE(178631))) - 0.16)), Value(0.008), Value(0.1), Value(0.013), TX(16983), Value(0.0)}; invoke(t270069, NM(231), SITE(178632), t270070, uint32_t(6)); }); });
}
return undefined;
}
// props 169547
Value w20348(const Call& c) { (void)c;     Value q2_108212 = c[0]; Value c2_108213 = c[1]; Value t_108214 = c[2]; Value kick_108215 = c[3]; 
return made(SHAPE(2740), {({ Arr* t270149 = array(2); t270149->push(Value(function(w20349, "", 1, {q2_108212, c2_108213, t_108214}, 2))); spread(t270149, (truthy(get(q2_108212, NM(542), SITE(178677))) ? listed({Value(function(w20350, "", 1, {c2_108213, t_108214, kick_108215}, 2))}) : Value(array()))); Value{t270149}; }), (truthy(get(q2_108212, NM(1890), SITE(178679))) ? listed({Value(function(w20353, "", 1, {c2_108213}, 2))}) : (truthy(get(q2_108212, NM(2321), SITE(178678))) ? listed({Value(function(w20354, "", 1, {c2_108213, t_108214, kick_108215}, 2))}) : Value(array()))), (truthy(get(q2_108212, NM(4070), SITE(178689))) ? listed({made(SHAPE(1049), {TX(4470), (truthy(get(get(get(c2_108213, NM(663), SITE(178686)), NM(53), SITE(178687)), NM(2287), SITE(178688))) ? add(get(get(get(get(c2_108213, NM(663), SITE(178680)), NM(53), SITE(178681)), NM(2287), SITE(178682)), NM(7), SITE(178683)), Value(0.42)) : get(get(c2_108213, NM(663), SITE(178684)), NM(152), SITE(178685))), Value(1.0), ((Jmod(num(t_108214), 6.0) < 4.4) ? TX(997) : TX(511)), Value(Jmod(num(t_108214), 6.0)), Value(1.0)})}) : Value(array()))});
}
// function 170416
Value w20475(const Call& c) { Globals& G = *now_; (void)c;     Value p2_108608 = c[0]; 
(void)({ const Value t271081 = p2_108608; ({ const Value t271082[] = {Value(0.0), Value(0.0), Value(0.13), Value((M_PI * 1.12)), add(Value((M_PI * 1.88)), G.TAU82_5596), TX(1748), Value(0.035)}; invoke(t271081, NM(190), SITE(179279), t271082, uint32_t(7)); }); });
return undefined;
}
// function 171187
Value w20578(const Call& c) { (void)c;   const double l_108975 = num(c.fn->held_()[0]); const double col_108978 = num(c.fn->held_()[1]); const bool low9_108971 = truthy(c.fn->held_()[2]);  Value i_108983 = c[0]; 
return Value(({ double t272219 = (l_108975 + (num(add(i_108983, Value(0.5))) * col_108978)); (t272219 + (low9_108971 ? 0.0 : (num(element(listed({Value(0.032), Value(0.0), Value((-0.03))}), i_108983)) * col_108978))); }));
}
// live 172975
Value w20807(const Call& c) { Globals& G = *now_; (void)c;     Value p_110065 = c[0]; Value t_110066 = c[1]; 
Value x_110067 = ({ const Value t274801[] = {Value(4.6), Value(6.7), ({ const Value t274802[] = {t_110066, Value(0.9), Value(4.4)}; call(G.st3_5683, undefined, t274802, uint32_t(3)); })}; call(G.mix38_5728, undefined, t274801, uint32_t(3)); });
(void)({ const Value t274803[] = {p_110065, made(SHAPE(1081), {Value(0.0), Value(2.0)}), x_110067, Value(1.0), made(SHAPE(1083), {Value((num(x_110067) * 3.0)), Value(1.0)})}; call(G.auto_5740, undefined, t274803, uint32_t(5)); });
(void)({ const Value t274804[] = {p_110065, Value(9.15), TX(2667), ({ Obj* t274805 = object(4); t274805->put(NM(147), t_110066); t274805->put(NM(139), Value((-1.0))); t274805->put(NM(138), (less(t_110066, Value(4.5), 0) ? TX(1015) : TX(835))); copyInto(t274805, (less(t_110066, Value(4.5), 0) ? made(SHAPE(921), {made(SHAPE(97), {listed({Value(0.3), Value((0.1 + (0.16 * num(({ const Value t274806[] = {Value((num(t_110066) * 5.0))}; call(G.sin9_5731, undefined, t274806, uint32_t(1)); })))))}), listed({Value(0.26), Value((0.06 + (0.16 * num(({ const Value t274807[] = {Value(((num(t_110066) * 5.0) + 0.4))}; call(G.sin9_5731, undefined, t274807, uint32_t(1)); })))))})})}) : Value(0.0))); Value{t274805}; })}; call(G.man2_5736, undefined, t274804, uint32_t(4)); });
(void)({ const Value t274808[] = {p_110065, t_110066, TX(4460), listed({listed({Value(0.0), Value(1.2)}), listed({Value(2.2), Value(1.2)}), listed({Value(2.9), Value(1.75)}), listed({Value(4.5), Value(1.75)}), listed({Value(5.2), Value(2.3)}), listed({Value(9.0), Value(2.3)})}), made(SHAPE(2782), {TX(667), TX(668)})}; call(G.walk4_5737, undefined, t274808, uint32_t(5)); });
(void)({ const Value t274809 = p_110065; ({ const Value t274810[] = {Value(1.6), Value(0.1), Value(0.22), Value(0.15), TX(16740), G.INK21_5726}; invoke(t274809, NM(231), SITE(181933), t274810, uint32_t(6)); }); });
return undefined;
}
// cash 173178
Value w20844(const Call& c) { Globals& G = *now_; (void)c;     Value q2_110141 = c[0]; 
return made(SHAPE(2795), {Value(10.6), Value(8.8), listed({Value(150.0), Value(146.0), Value(158.0)}), G.UNDER5_5753, listed({listed({Value(0.6), TX(4457), Value((-9.0)), Value(0.3)}), listed({Value(4.2), TX(4457), Value((-10.0)), Value(0.7)}), listed({Value(6.7), TX(736), Value(0.0), Value(0.4)}), listed({Value(7.2), TX(736), Value((-2.0)), Value(0.4)})}), Value(function(w20845, "back", 3, {}, 2)), Value(function(w20846, "live", 2, {q2_110141}, 2))});
}
// function 173436
Value w20887(const Call& c) { Globals& G = *now_; (void)c;     Value p3_110258 = c[0]; 
(void)({ const Value t275295[] = {p3_110258, made(SHAPE(915), {TX(17592)})}; call(G.drum_1721, undefined, t275295, uint32_t(2)); });
(void)({ const Value t275296 = p3_110258; ({ const Value t275297[] = {Value(0.07), Value(0.3), Value(0.44), Value(0.3), TX(17593), G.INK21_5726, Value(0.01)}; invoke(t275296, NM(152), SITE(182144), t275297, uint32_t(7)); }); });
(void)({ const Value t275298 = p3_110258; ({ const Value t275299[] = {TX(17594), TX(7061), G.INK21_5726, Value(0.008)}; invoke(t275298, NM(232), SITE(182145), t275299, uint32_t(4)); }); });
(void)({ const Value t275300 = p3_110258; ({ const Value t275301[] = {Value(0.255), Value(0.465), Value(0.011), TX(17536), Value(0.0)}; invoke(t275300, NM(137), SITE(182146), t275301, uint32_t(5)); }); });
(void)({ const Value t275302 = p3_110258; ({ const Value t275303[] = {Value(0.325), Value(0.465), Value(0.011), TX(17536), Value(0.0)}; invoke(t275302, NM(137), SITE(182147), t275303, uint32_t(5)); }); });
(void)({ const Value t275304 = p3_110258; ({ const Value t275305[] = {Value(0.29), Value(0.37), Value(0.014), TX(1761), Value(0.0)}; invoke(t275304, NM(137), SITE(182148), t275305, uint32_t(5)); }); });
return undefined;
}
// function 173890
Value w20963(const Call& c) { Globals& G = *now_; (void)c;     Value p2_110453 = c[0]; 
(void)({ const Value t275926 = p2_110453; ({ const Value t275927[] = {TX(17685), TX(17686), G.INK21_5726, Value(0.01)}; invoke(t275926, NM(232), SITE(182359), t275927, uint32_t(4)); }); });
(void)({ const Value t275928 = p2_110453; ({ const Value t275929[] = {Value((-0.06)), Value(0.03), Value(0.05), Value(0.05), TX(4205), G.INK21_5726, Value(0.008)}; invoke(t275928, NM(152), SITE(182360), t275929, uint32_t(7)); }); });
(void)({ const Value t275930 = p2_110453; ({ const Value t275931[] = {Value(0.04), Value(0.06), Value(0.03), TX(4205), G.INK21_5726, Value(0.008)}; invoke(t275930, NM(137), SITE(182361), t275931, uint32_t(6)); }); });
return undefined;
}
// at15 174051
Value w20994(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value p_110538 = c.fn->held_()[0];  Value f3_110540 = c[0]; 
return ({ const Value t276149 = p_110538; ({ const Value t276150[] = {Value(0.0), get(self, NM(239), SITE(182545)), f3_110540}; invoke(t276149, NM(53), SITE(182546), t276150, uint32_t(3)); }); });
}
// LOOK7 174355
Value w21005(const Call& c) { Globals& G = *now_; (void)c;     Value who4_110583 = c[0]; 
return ({ const Value t276207 = ({ const Value t276206 = ({ const Value t276205 = ({ const Value t276204 = element(G.OWN10_5787, who4_110583); truthy(t276204) ? t276204 : element(made(SHAPE(2823), {get(G.LOOKS5_5488, NM(4088), SITE(182576)), get(G.LOOKS5_5488, NM(80), SITE(182577)), get(G.LOOKS5_5488, NM(2140), SITE(182578))}), who4_110583); }); truthy(t276205) ? t276205 : element(G.WHO2_5735, who4_110583); }); truthy(t276206) ? t276206 : element(G.LOOKS5_5488, who4_110583); }); truthy(t276207) ? t276207 : get(G.LOOKS5_5488, NM(937), SITE(182579)); });
}
// page 174767
Value w21080(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t276832[] = {Value(0.62), Value(0.04), Value(function(w21081, "", 3, {}, 2)), made(SHAPE(2833), {Value(function(w21085, "live", 3, {}, 2)), listed({listed({Value(0.36), Value(0.2), Value(0.34), Value(0.26), listed({Value(255.0), Value(244.0), Value(214.0)}), Value(0.22)})}), listed({listed({Value(0.5), TX(736), Value((-4.0)), Value(0.5)})})})}; call(G.FLAT3_5824, undefined, t276832, uint32_t(4)); });
}
// paper 175807
Value w21263(const Call& c) { Globals& G = *now_; (void)c;     Value q2_111338 = c[0]; 
return ({ const Value t278251[] = {Value(0.5), Value(0.0), Value(function(w21264, "", 3, {}, 2)), made(SHAPE(2880), {listed({Value(236.0), Value(228.0), Value(212.0)}), (equal(get(q2_111338, NM(946), SITE(183498)), TX(1282)) ? listed({listed({Value(0.3), TX(736), Value((-8.0)), Value(0.5)})}) : listed({listed({Value(0.4), TX(736), Value((-10.0)), Value(0.5)})})), Value(function(w21266, "live", 3, {}, 2))})}; call(G.FLAT3_5824, undefined, t278251, uint32_t(4)); });
}
// function 175956
Value w21292(const Call& c) { Globals& G = *now_; (void)c;     Value p_111433 = c[0]; Value w_111434 = c[1]; Value h4_111435 = c[2]; 
(void)({ const Value t278534 = p_111433; ({ const Value t278535[] = {Value((-0.1)), Value((-0.1)), add(w_111434, Value(0.2)), add(h4_111435, Value(0.2)), TX(17938), Value(0.0)}; invoke(t278534, NM(152), SITE(183627), t278535, uint32_t(6)); }); });
(void)({ const Value t278536 = p_111433; ({ const Value t278537[] = {Value((-0.1)), Value((-0.1)), Value(0.4), add(h4_111435, Value(0.2)), ({ const Value t278538 = p_111433; ({ const Value t278539[] = {Value((-0.1)), Value(0.0), Value(0.3), Value(0.0), listed({Value(0.0), TX(17947)}), listed({Value(1.0), TX(17948)})}; invoke(t278538, NM(251), SITE(183628), t278539, uint32_t(6)); }); }), G.INK22_5781, Value(0.0), Value(0.003)}; invoke(t278536, NM(152), SITE(183629), t278537, uint32_t(8)); }); });
{ double i_111436 = 0.0;
for (; (i_111436 < 5.0); (i_111436 = (i_111436 + 1.0))) {
(void)({ const Value t278541 = p_111433; ({ const Value t278542[] = {listed({listed({Value((-0.1)), Value(((i_111436 * 0.16) - 0.1))}), listed({Value(0.3), Value(((i_111436 * 0.16) + 0.02))}), listed({Value(0.3), Value(((i_111436 * 0.16) + 0.1))}), listed({Value((-0.1)), Value(((i_111436 * 0.16) - 0.02))})}), (truthy(Jmod(i_111436, 2.0)) ? TX(4521) : TX(4277)), Value(0.0)}; invoke(t278541, NM(236), SITE(183630), t278542, uint32_t(3)); }); });
} }
return undefined;
}
// steps_ 177379
Value w21549(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value g_112082 = c[0]; 
return glue({TX(18369), ({ const Value t280666[] = {get(g_112082, NM(1994), SITE(185451))}; call(G.h3_5857, undefined, t280666, uint32_t(1)); }), TX(18370), ({ const Value t280669 = ({ const Value t280667 = get(g_112082, NM(656), SITE(185452)); ({ const Value t280668[] = {Value(function(w21550, "", 1, {}, 2))}; invoke(t280667, NM(16), SITE(185453), t280668, uint32_t(1)); }); }); ({ const Value t280670[] = {TX(2)}; invoke(t280669, NM(17), SITE(185454), t280670, uint32_t(1)); }); }), TX(18371)});
}
// function 177466
Value w21595(const Call& c) { (void)c;     Value c2_112186 = c[0]; 
return get(c2_112186, NM(2017), SITE(185825));
}
// built2 177697
Value w21684(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t281635 = ({ const Value t281634 = ({ Value t281630; t281630 = ({ const Value t281633 = ({ const Value t281631 = G.store4_4638; ({ const Value t281632[] = {TX(4843), null}; invoke(t281631, NM(191), SITE(186391), t281632, uint32_t(2)); }); }); if (t281633.none()) goto L281629; get(t281633, NM(1417), SITE(186392)); }); L281629: t281630; }); truthy(t281634) ? t281634 : Value(array()); }); ({ const Value t281636[] = {Value(function(w21685, "", 1, {}, 2))}; invoke(t281635, NM(52), SITE(186393), t281636, uint32_t(1)); }); });
}
// best 178059
Value w21721(const Call& c) { Globals& G = *now_; (void)c;     Value i_112420 = c[0]; 
return (truthy(get(G.S36_5897, NM(1826), SITE(186583))) ? null : ({ const Value t281793 = G.store4_4638; ({ const Value t281794[] = {({ const Value t281795[] = {i_112420}; call(G.bestKey_5903, undefined, t281795, uint32_t(1)); }), null}; invoke(t281793, NM(191), SITE(186582), t281794, uint32_t(2)); }); }));
}
// unpark 178822
Value w21784(const Call& c) { Globals& G = *now_; (void)c;     Value t_112519 = c[0]; 
if (truthy(({ const Value t282383 = ({ const Value t282382 = ({ const bool t282381 = !truthy(G.handOn_5986); t282381 ? Value(t282381) : G.aided_5942; }); truthy(t282382) ? t282382 : Value(G.pulled_5991); }); truthy(t282383) ? t282383 : Value((!G.handSelf_5989 && less(G.drawn_6008, Value(0.0), 1))); }))) {
return undefined;
}
Value g_112520 = get(t_112519, NM(35), SITE(187140));
if (!truthy(g_112520)) {
(void)(G.heldIn_6006 = Value(0.0));
}
if (!G.handSelf_5989) {
{
if ((((((!equal(get(G.S36_5897, NM(1047), SITE(187141)), TX(38)) && less(get(G.S36_5897, NM(1919), SITE(187142)), Value(0.05), 1)) && !equal(g_112520, Value(0.0))) && less(get(G.S36_5897, NM(1975), SITE(187143)), Value(0.6), 0)) && less(get(t_112519, NM(2370), SITE(187144)), Value(0.0), 1)) && (std::fabs(num(get(t_112519, NM(1883), SITE(187145)))) < 4.0))) {
(void)({ const Value t282384[] = {Value(false)}; call(G.hand6_5990, undefined, t282384, uint32_t(1)); });
}
return undefined;
}
}
double up6_112521 = (num(({ const Value t282388 = ({ Value t282386; t282386 = ({ const Value t282387 = get(G.tour_6143, NM(145), SITE(187146)); if (t282387.none()) goto L282385; element(t282387, 0.0); }); L282385: t282386; }); truthy(t282388) ? t282388 : Value(0.0); })) * Jsign(num(g_112520)));
if (truthy((less(get(G.S36_5897, NM(1919), SITE(187153)), Value(0.05), 1) ? Value(((!equal(g_112520, Value(0.0)) && less(get(G.S36_5897, NM(1975), SITE(187147)), Value(0.6), 0)) && less(get(t_112519, NM(2370), SITE(187148)), Value(0.0), 1))) : ({ const Value t282391 = ({ const bool t282390 = ((((!equal(g_112520, Value(0.0)) && !equal(g_112520, G.heldIn_6006)) && !truthy(get(t_112519, NM(2435), SITE(187149)))) && less(get(G.S36_5897, NM(1975), SITE(187150)), Value(0.6), 0)) && less(get(t_112519, NM(2370), SITE(187151)), Value(0.0), 1)); !t282390 ? Value(t282390) : ({ const Value t282389 = call(G.easy_6050, undefined, nullptr, uint32_t(0)); truthy(t282389) ? t282389 : get(G.S36_5897, NM(1791), SITE(187152)); }); }); !truthy(t282391) ? t282391 : Value((up6_112521 < 0.02)); })))) {
{
(void)(G.handSelf_5989 = false);
(void)({ const Value t282392[] = {Value(false)}; call(G.hand6_5990, undefined, t282392, uint32_t(1)); });
}
}
return undefined;
}
// function 179114
Value w21847(const Call& c) { Globals& G = *now_; (void)c;     Value q2_112555 = c[0]; 
return ({ const Value t282628[] = {q2_112555}; call(G.__5870, undefined, t282628, uint32_t(1)); });
}
// cycMic 179264
Value w21870(const Call& c) { Globals& G = *now_; (void)c;      
(void)({ Value t282743 = G.S36_5897; ({ const double t282742 = Jmod(num(add(get(G.S36_5897, NM(755), SITE(187490)), Value(1.0))), 3.0); set(t282743, NM(755), Value(t282742), SITE(187491)); t282742; }); });
(void)({ const Value t282744 = G.store4_4638; ({ const Value t282745[] = {TX(1050), get(G.S36_5897, NM(755), SITE(187492))}; invoke(t282744, NM(194), SITE(187493), t282745, uint32_t(2)); }); });
(void)f6305();
(void)f6344();
(void)call(G.showEar_6067, undefined, nullptr, uint32_t(0));
return undefined;
}
// sound 179463
Value w21917(const Call& c) { Globals& G = *now_; (void)c;      
return glue({({ const Value t283008[] = {TX(1050), TX(18687), call(G.ears3_6064, undefined, nullptr, uint32_t(0)), get(G.S36_5897, NM(755), SITE(187767))}; call(G.ask_6106, undefined, t283008, uint32_t(4)); }), ({ const Value t283009[] = {TX(5031), TX(18854), get(G.S36_5897, NM(2378), SITE(187768)), Value(1.4)}; call(G.slide3_6110, undefined, t283009, uint32_t(4)); }), ({ const Value t283012 = ({ const Value t283010 = listed({listed({TX(1405), TX(18855)}), listed({TX(3016), TX(18845)}), listed({TX(2832), TX(18856)}), listed({TX(3138), TX(18857)}), listed({TX(2676), TX(18858)}), listed({TX(842), TX(18859)}), listed({TX(2847), TX(18860)}), listed({TX(18861), TX(18862)}), listed({TX(4634), TX(18863)}), listed({TX(14108), TX(18864)}), listed({TX(197), TX(18865)}), listed({TX(358), TX(18866)}), listed({TX(789), TX(18867)}), listed({TX(3825), TX(18868)}), listed({TX(18869), TX(18870)}), listed({TX(1191), TX(18871)})}); ({ const Value t283011[] = {Value(function(w21918, "", 1, {}, 2))}; invoke(t283010, NM(16), SITE(187769), t283011, uint32_t(1)); }); }); ({ const Value t283013[] = {TX(2)}; invoke(t283012, NM(17), SITE(187770), t283013, uint32_t(1)); }); }), ({ const Value t283014[] = {TX(18872), TX(18873), listed({TX(18828), TX(18874)}), get(G.S36_5897, NM(2384), SITE(187771)), TX(18875)}; call(G.ask_6106, undefined, t283014, uint32_t(5)); }), call(G.talks_6108, undefined, nullptr, uint32_t(0))});
}
// function 179577
Value w21977(const Call& c) { Globals& G = *now_; (void)c;     Value k_112721 = c[0]; 
return Value(({ Value t283325 = element(get(G.S36_5897, NM(1064), SITE(188044)), k_112721); equal(t283325, element(G.SPEED2_267, k_112721)); }));
}
// function 179853
Value w22006(const Call& c) { (void)c;     Value e_112756 = c[0]; 
if (truthy(get(get(get(e_112756, NM(3609), SITE(188274)), NM(2410), SITE(188275)), NM(945), SITE(188276)))) {
(void)f6348(get(get(get(e_112756, NM(3609), SITE(188277)), NM(2410), SITE(188278)), NM(945), SITE(188279)), undefined);
}
return undefined;
}
// function 179949
Value w22017(const Call& c) { Globals& G = *now_; (void)c;      
return made(SHAPE(2962), {get(G.S36_5897, NM(755), SITE(188296))});
}
// shift 180041
Value w22034(const Call& c) { Globals& G = *now_; (void)c;     Value v_112771 = c[0]; 
(void)({ const Value t283652 = v_112771; set(G.S36_5897, NM(2414), t283652, SITE(188342)); t283652; });
(void)({ const Value t283653 = G.store4_4638; ({ const Value t283654[] = {TX(4870), v_112771}; invoke(t283653, NM(194), SITE(188343), t283654, uint32_t(2)); }); });
(void)f6305();
(void)f6344();
return undefined;
}
// idleRev 180440
Value w22123(const Call& c) { Globals& G = *now_; (void)c;     Value t_112841 = c[0]; 
Value now4_112842 = ({ const Value t283934 = global(NM(1058), SITE(188563)); invoke(t283934, NM(966), SITE(188564), nullptr, uint32_t(0)); });
if (!(((((((equal(get(G.S36_5897, NM(1047), SITE(188565)), TX(2832)) && !G.shut2_5912) && less(get(t_112841, NM(2370), SITE(188566)), Value(0.0), 1)) && equal(get(t_112841, NM(35), SITE(188567)), Value(0.0))) && !truthy(get(t_112841, NM(2435), SITE(188568)))) && less(get(G.S36_5897, NM(1919), SITE(188569)), Value(0.15), 1)) && (std::fabs(num(get(t_112841, NM(1883), SITE(188570)))) < 2.0)) && !truthy(get(get(G.S36_5897, NM(957), SITE(188571)), NM(954), SITE(188572))))) {
(void)(G.revAt_6183 = now4_112842);
}
return Value(((num(now4_112842) - num(G.revAt_6183)) > 1000.0));
}
void endOf51() {}
extern const Place PLACES51[] = {{(const void*)w113, "mould.js:22 closePath"},
{(const void*)f129, "germanykit.js:7 X"}, {(const void*)w129, "germanykit.js:7 X"},
{(const void*)f131, "germanykit.js:7 col"}, {(const void*)w131, "germanykit.js:7 col"},
{(const void*)w133, "germanykit.js:9 path"},
{(const void*)f174, "waterface.js:8 lane"},
{(const void*)f215, "germanchurches.js:49 h4"},
{(const void*)f242, "alpsview.js:14 Y"},
{(const void*)f510, "roadcars.js:148 over4"},
{(const void*)w524, "roadkit.js:74 function"},
{(const void*)w561, "figure.js:158 function"},
{(const void*)w708, "fauna.js:199 function"},
{(const void*)f747, "wildkin.js:94 iguana"}, {(const void*)w747, "wildkin.js:94 iguana"},
{(const void*)w823, "stationkinds.js:138 function"},
{(const void*)w992, "stationlocal.js:81 function"},
{(const void*)g995, "stationlocal.js:81 function"}, {(const void*)w995, "stationlocal.js:81 function"},
{(const void*)w999, "stationlocal.js:81 function"},
{(const void*)w1081, "stationlocal.js:134 function"},
{(const void*)w1191, "stationwild.js:33 function"},
{(const void*)w1194, "stationwild.js:33 function"},
{(const void*)w1214, "stationwild.js:43 function"},
{(const void*)w1239, "stationwild.js:55 function"},
{(const void*)g1375, "stationmoonrest.js:18 function"}, {(const void*)w1375, "stationmoonrest.js:18 function"},
{(const void*)w1576, "carlines.js:79 function"},
{(const void*)f1711, "carart.js:1393 pane9"},
{(const void*)f1811, "weather.js:247 pace"},
{(const void*)w1847, "roadcut.js:18 function"},
{(const void*)w1938, "roadpaint.js:67 function"},
{(const void*)f1999, "light.js:86 r"},
{(const void*)f2024, "lightview.js:16 sunLines"},
{(const void*)f2065, "roadview.js:370 within4"},
{(const void*)w2158, "roadview.js:508 function"},
{(const void*)w2252, "roadview.js:694 function"},
{(const void*)w2287, "roadview.js:763 tone"},
{(const void*)f2322, "roadview.js:194 fan3"},
{(const void*)f2489, "alpsland.js:76 full"},
{(const void*)w2648, "nevadacanyon.js:39 function"},
{(const void*)w2670, "nevadacity.js:133 function"},
{(const void*)f2706, "africahouses.js:31 kraalRing"},
{(const void*)f2715, "africalittles.js:16 woman"},
{(const void*)w2736, "africaview.js:91 X"},
{(const void*)f2753, "africaview.js:126 jag"},
{(const void*)w2797, "africamarket.js:67 function"},
{(const void*)f2835, "asiaview.js:132 water3"},
{(const void*)w2905, "asiaplaces.js:71 function"},
{(const void*)f3114, "moonlock.js:54 since2"},
{(const void*)f3191, "mooncity.js:95 thing2"}, {(const void*)w3191, "mooncity.js:95 thing2"},
{(const void*)f3225, "mooncity.js:116 t"},
{(const void*)w3237, "mooncity.js:129 function"},
{(const void*)f3274, "mooncity.js:180 boats"},
{(const void*)f3355, "moonsky.js:48 at15"},
{(const void*)f3381, "moonlockview.js:88 locks"},
{(const void*)w3478, "dreamview.js:183 function"},
{(const void*)w3508, "japankit.js:170 function"},
{(const void*)w3509, "japankit.js:170 function"},
{(const void*)f3516, "japankit.js:183 mist3"},
{(const void*)f3585, "japantokyo.js:161 r"},
{(const void*)f3672, "japansights.js:18 store3"},
{(const void*)f3693, "japansights.js:59 templegate"}, {(const void*)w3693, "japansights.js:59 templegate"},
{(const void*)f3694, "japansights.js:60 shrines"}, {(const void*)w3694, "japansights.js:60 shrines"},
{(const void*)f3872, "bridges.js:53 q2"},
{(const void*)f3883, "earth.js:40 wide4"},
{(const void*)w3926, "earth.js:76 function"},
{(const void*)f4040, "borewall.js:28 girth"},
{(const void*)f4081, "sites.js:292 glider"},
{(const void*)f4148, "mend.js:22 line8"},
{(const void*)f4151, "mend.js:24 join2"},
{(const void*)f4158, "stakes.js:6 P15"},
{(const void*)f4179, "stop.js:55 x"},
{(const void*)w4256, "form3.js:151 function"},
{(const void*)w4352, "houses.js:28 body"},
{(const void*)w4361, "houses.js:36 body"},
{(const void*)f4467, "meet.js:77 board7"}, {(const void*)w4467, "meet.js:77 board7"},
{(const void*)f4521, "tokyo.js:15 B13"}, {(const void*)w4521, "tokyo.js:15 B13"},
{(const void*)w4655, "solid.js:23 function"},
{(const void*)f4695, "solid.js:61 W9"}, {(const void*)w4695, "solid.js:61 W9"},
{(const void*)w4723, "solid.js:72 plan"},
{(const void*)w4729, "solid.js:75 function"},
{(const void*)w4786, "solid.js:130 function"},
{(const void*)w4790, "solid.js:131 function"},
{(const void*)f4910, "rows.js:8 most"},
{(const void*)w4944, "rear.js:27 function"},
{(const void*)f4991, "scene.js:230 shred"},
{(const void*)f5051, "rival.js:11 calm"},
{(const void*)f5052, "rival.js:12 D10"},
{(const void*)f5094, "builder.js:30 on13"},
{(const void*)f5250, "career.js:73 useCars"},
{(const void*)w5353, "career.js:539 function"},
{(const void*)w5424, "career.js:843 function"},
{(const void*)w5461, "career.js:923 function"},
{(const void*)w5534, "shoprudy.js:31 function"},
{(const void*)w5544, "shoprudy.js:35 function"},
{(const void*)w5612, "shopunder.js:26 at"},
{(const void*)w5613, "shopunder.js:28 function"},
{(const void*)w5657, "shopollie.js:65 function"},
{(const void*)w5722, "shopdrive.js:33 function"},
{(const void*)w5822, "shophome.js:109 function"},
{(const void*)w5895, "shopshed.js:184 at"},
{(const void*)w5999, "shopshed.js:287 function"},
{(const void*)f6343, "main.js:445 front5"},
{(const void*)f6357, "main.js:514 bare5"},
{(const void*)w6489, "draw.js:186 function"},
{(const void*)w6530, "draw.js:255 function"},
{(const void*)w6587, "dials2.js:94 back"},
{(const void*)w6601, "dials2.js:138 back"},
{(const void*)w6739, "dials.js:24 pump"},
{(const void*)f6892, "dials.js:317 rnd5"},
{(const void*)w6927, "dials.js:383 function"},
{(const void*)w7014, "dials.js:518 draw"},
{(const void*)w7082, "clocks.js:96 on"},
{(const void*)w7088, "clocks.js:135 on"},
{(const void*)w7188, "report.js:17 function"},
{(const void*)w7195, "report.js:20 function"},
{(const void*)w7281, "motion.js:45 hit"},
{(const void*)w7603, "slabs.js:4 flat"},
{(const void*)w7639, "pumproofs.js:39 function"},
{(const void*)w7818, "alpsview.js:162 race"},
{(const void*)w7964, "germanyland.js:70 function"},
{(const void*)w7971, "germanyland.js:109 function"},
{(const void*)w7988, "germanyland.js:170 inPit"},
{(const void*)w8017, "germanyregions.js:53 species"},
{(const void*)w8018, "germanyregions.js:58 species"},
{(const void*)w8034, "germanylittles.js:20 allotment"},
{(const void*)w8090, "germanylittles.js:118 scouts"},
{(const void*)w8127, "road.js:253 dockAt"},
{(const void*)w8143, "edgelight.js:7 from"},
{(const void*)w8167, "roadcars.js:68 rvtow"},
{(const void*)w8271, "roadclose.js:9 constructor"},
{(const void*)w8274, "roadclose.js:12 every"},
{(const void*)w8395, "roadhand.js:71 soon"},
{(const void*)w8436, "traffic.js:27 pick0"},
{(const void*)w8456, "traffic.js:71 broad"},
{(const void*)w8580, "figure.js:94 read"},
{(const void*)w8641, "fauna.js:113 spell"},
{(const void*)w8754, "roadyard.js:66 function"},
{(const void*)w8763, "moonsuit.js:20 outfit"},
{(const void*)f8840, "stationkinds.js:151 at15"},
{(const void*)g9075, "stationplays.js:129 function"}, {(const void*)w9075, "stationplays.js:129 function"},
{(const void*)w9089, "stationlife.js:17 function"},
{(const void*)f9223, "stationlife.js:201 deep4"},
{(const void*)w9281, "stationlife.js:262 bench"},
{(const void*)w9282, "stationlife.js:262 lounger"},
{(const void*)w9342, "roadsky.js:74 biplane"},
{(const void*)w9450, "carart.js:1165 function"},
{(const void*)w9477, "carart.js:1320 function"},
{(const void*)w9498, "carart.js:1335 function"},
{(const void*)w9633, "roadage.js:78 function"},
{(const void*)w9677, "roadage.js:135 function"},
{(const void*)w9690, "roadage.js:150 function"},
{(const void*)w9692, "roadage.js:155 gaps"},
{(const void*)w9704, "cloudpaint.js:11 cells"},
{(const void*)w9725, "cloudpaint.js:119 arc"},
{(const void*)w9756, "cloudpaint.js:178 cs"},
{(const void*)w9845, "wild.js:11 when"},
{(const void*)w9906, "wild.js:118 pieces"},
{(const void*)f9959, "weatherview.js:83 lay3"},
{(const void*)w10074, "shopthings.js:119 function"},
{(const void*)w10081, "shopthings.js:127 function"},
{(const void*)w10084, "shopthings.js:130 head2"},
{(const void*)w10094, "shopthings.js:136 pan"},
{(const void*)w10128, "shopwrecks.js:78 blown"},
{(const void*)w10340, "alpssights.js:33 romanchurch"},
{(const void*)w10470, "alpsland.js:27 function"},
{(const void*)w10534, "alpslittles.js:19 gelato"},
{(const void*)w10558, "alpslittles.js:58 roped"},
{(const void*)f10770, "nevadaview.js:347 mat5"},
{(const void*)w10832, "nevadaland.js:144 greatsOf"},
{(const void*)w10869, "nevadaregions.js:60 species"},
{(const void*)w10984, "nevadasights.js:104 sheepwagon"},
{(const void*)w11022, "nevadasights.js:146 function"},
{(const void*)w11061, "nevadalittles.js:22 function"},
{(const void*)w11073, "nevadalittles.js:38 milepin"},
{(const void*)w11113, "nevadalittles.js:96 hoops"},
{(const void*)w11431, "africalittles.js:74 craft"},
{(const void*)w11440, "africalittles.js:81 handcart"},
{(const void*)f11477, "africaview.js:25 X"},
{(const void*)w11495, "africaview.js:38 pan"},
{(const void*)w11543, "africaview.js:83 green"},
{(const void*)w11552, "africaview.js:164 function"},
{(const void*)w11748, "asiaview.js:239 longhouses"},
{(const void*)w11780, "asiaview.js:300 function"},
{(const void*)w11809, "asiaview.js:347 ricedry"},
{(const void*)w11885, "asiaplaces.js:172 posthall"},
{(const void*)f11896, "asiaplaces.js:184 gable"},
{(const void*)w11960, "africaplaces.js:7 P02"},
{(const void*)w12077, "africaplaces.js:229 cococlimb"},
{(const void*)w12120, "africa.js:70 species"},
{(const void*)w12302, "floridaview.js:31 sabal"},
{(const void*)w12440, "floridaview.js:277 gatorfloat"},
{(const void*)w12533, "floridaplaces.js:174 grandhotel"},
{(const void*)w12679, "floridacity.js:48 yachtrow"},
{(const void*)w12681, "floridacity.js:52 poolhotel"},
{(const void*)w12745, "florida.js:121 function"},
{(const void*)w12751, "florida.js:155 function"},
{(const void*)w12819, "moonstamp.js:54 function"},
{(const void*)w12939, "moontown.js:134 function"},
{(const void*)w12944, "mooncity.js:5 hx5"},
{(const void*)w13000, "mooncity.js:183 function"},
{(const void*)w13003, "mooncity.js:239 place32"},
{(const void*)w13072, "moonlockview.js:123 function"},
{(const void*)w13111, "moonstation.js:34 rock"},
{(const void*)w13207, "dreamview.js:188 function"},
{(const void*)w13397, "japansights.js:78 quay3"},
{(const void*)w13497, "japanlittles.js:19 function"},
{(const void*)w13569, "japanlittles.js:103 manju"},
{(const void*)w13615, "japanlittles.js:149 hoshigaki"},
{(const void*)f13636, "japancars.js:44 yen"},
{(const void*)w13652, "japan.js:5 during"},
{(const void*)w13694, "track.js:6 constructor"},
{(const void*)w13759, "stamps.js:75 function"},
{(const void*)w13777, "gorge.js:36 kindAt2"},
{(const void*)f13808, "roofs.js:13 tone3"},
{(const void*)f13878, "rails.js:30 W9"},
{(const void*)w13919, "sites.js:7 dim8"},
{(const void*)w13961, "sites.js:67 write"},
{(const void*)w13997, "sites.js:118 steps"},
{(const void*)w14044, "sites.js:178 build"},
{(const void*)w14193, "moon.js:53 function"},
{(const void*)w14209, "moon.js:74 function"},
{(const void*)f14240, "moon.js:96 top3"},
{(const void*)w14258, "moon.js:114 function"},
{(const void*)w14456, "form3.js:95 constructor"},
{(const void*)w14497, "meet.js:1 roam"},
{(const void*)w14613, "scene.js:79 calm_"},
{(const void*)w14699, "scene.js:173 function"},
{(const void*)f14748, "scene.js:218 m3"},
{(const void*)w14828, "scene.js:305 function"},
{(const void*)w14847, "scene.js:321 function"},
{(const void*)w15032, "traffic.js:115 beam"},
{(const void*)w15127, "traffic.js:284 function"},
{(const void*)w15221, "traffic.js:464 back"},
{(const void*)w15328, "traffic.js:637 face"},
{(const void*)w15331, "traffic.js:642 first"},
{(const void*)f15417, "eight.js:378 q2"},
{(const void*)w15475, "young.js:24 rim2"},
{(const void*)w15479, "young.js:29 LIT4"},
{(const void*)w15564, "street.js:4 sym"},
{(const void*)w15650, "icons.js:26 knob"},
{(const void*)w15671, "icons.js:271 front"},
{(const void*)w15689, "icons.js:452 rear"},
{(const void*)f15735, "cars3.js:99 p"},
{(const void*)w15767, "cars3.js:396 draw"},
{(const void*)w15771, "cars3.js:440 bonnet"},
{(const void*)w15799, "cars2.js:214 rear"},
{(const void*)w15910, "hoods.js:93 draw"},
{(const void*)w16005, "maker.js:25 function"},
{(const void*)w16128, "folk.js:14 pools"},
{(const void*)w16193, "others.js:51 function"},
{(const void*)w16195, "others.js:52 function"},
{(const void*)w16319, "view.js:114 bars"},
{(const void*)w16404, "young.js:47 door"},
{(const void*)w16413, "street.js:29 door"},
{(const void*)w16424, "eight.js:19 also"},
{(const void*)w16454, "icons.js:54 door"},
{(const void*)w16542, "glass.js:21 function"},
{(const void*)w16605, "scene.js:144 kick"},
{(const void*)w16660, "scene.js:347 riderFlies"},
{(const void*)w16683, "scene.js:407 function"},
{(const void*)w16689, "scene.js:440 writes"},
{(const void*)w16742, "scene.js:637 helm"},
{(const void*)f16749, "scene.js:663 P15"},
{(const void*)w16769, "crash.js:25 stand"},
{(const void*)w16801, "crash.js:122 function"},
{(const void*)w16837, "ride.js:56 ahead"},
{(const void*)w16844, "strip.js:4 speaks"},
{(const void*)w16904, "order.js:7 function"},
{(const void*)w16923, "profile.js:14 use"},
{(const void*)w16946, "garage.js:33 show4"},
{(const void*)w16986, "garage.js:87 saw"},
{(const void*)w16993, "ground.js:37 at11"},
{(const void*)w16994, "ground.js:37 function"},
{(const void*)w17018, "crowd.js:98 count"},
{(const void*)w17032, "crowd.js:148 unhurt"},
{(const void*)w17062, "crowd.js:234 cue"},
{(const void*)f17089, "crowd.js:271 G17"},
{(const void*)w17093, "crowd.js:278 function"},
{(const void*)w17111, "surroundlife.js:7 week"},
{(const void*)w17122, "surroundlife.js:19 function"},
{(const void*)w17188, "surroundlife.js:88 function"},
{(const void*)w17216, "surroundlife.js:117 function"},
{(const void*)w17223, "surroundlife.js:125 function"},
{(const void*)w17246, "surroundlife.js:149 function"},
{(const void*)w17326, "surroundlife.js:210 function"},
{(const void*)w17353, "surround.js:51 function"},
{(const void*)w17392, "surround.js:92 function"},
{(const void*)w17415, "surround.js:116 function"},
{(const void*)w17427, "surround.js:129 function"},
{(const void*)w17428, "surround.js:130 function"},
{(const void*)g17652, "station.js:205 bedOn"}, {(const void*)w17652, "station.js:205 bedOn"},
{(const void*)w17676, "radio.js:18 lim6"},
{(const void*)f17976, "venue.js:151 tone3"}, {(const void*)w17976, "venue.js:151 tone3"},
{(const void*)w17989, "venue.js:161 function"},
{(const void*)w18040, "roadaid.js:60 feel"},
{(const void*)w18132, "tour.js:185 flat11"},
{(const void*)w18143, "tour.js:200 function"},
{(const void*)w18187, "jpg.js:42 wave"},
{(const void*)w18212, "hello.js:33 function"},
{(const void*)w18354, "story.js:109 log"},
{(const void*)w18386, "story.js:164 none"},
{(const void*)w18455, "story.js:285 tease"},
{(const void*)w18512, "story.js:377 lines"},
{(const void*)w18566, "story.js:484 function"},
{(const void*)w18590, "story.js:517 function"},
{(const void*)w18616, "career.js:81 kindOf7"},
{(const void*)w18670, "career.js:237 flat9"},
{(const void*)w18815, "career.js:496 function"},
{(const void*)w18957, "career.js:639 finalPrice"},
{(const void*)w19000, "career.js:824 roundPay"},
{(const void*)w19089, "career.js:1007 function"},
{(const void*)w19093, "career.js:1007 function"},
{(const void*)w19157, "career.js:1047 table"},
{(const void*)w19188, "careerrun.js:7 f"},
{(const void*)w19242, "careerrun.js:114 function"},
{(const void*)w19393, "shopollie.js:1 extras"},
{(const void*)w19483, "shopollie.js:106 function"},
{(const void*)w19664, "shophome.js:8 homeOf"},
{(const void*)w19824, "shopshed.js:52 function"},
{(const void*)w19946, "shopacts.js:169 half4"},
{(const void*)f20236, "shop.js:84 floor9"}, {(const void*)w20236, "shop.js:84 floor9"},
{(const void*)w20263, "shop.js:107 function"},
{(const void*)w20305, "shopview.js:34 function"},
{(const void*)f20328, "shopdeal.js:16 low9"},
{(const void*)w20330, "shopdeal.js:19 floor8"},
{(const void*)w20348, "shopdeal.js:53 props"},
{(const void*)w20475, "firstplaces.js:68 function"},
{(const void*)w20578, "firstevening.js:81 function"},
{(const void*)w20807, "weekcard.js:78 live"},
{(const void*)w20844, "weekcard.js:110 cash"},
{(const void*)w20887, "weekcard.js:135 function"},
{(const void*)w20963, "weekcard.js:186 function"},
{(const void*)w20994, "weekcard.js:214 at15"},
{(const void*)w21005, "storyart.js:18 LOOK7"},
{(const void*)w21080, "storyart.js:90 page"},
{(const void*)w21263, "storyart.js:183 paper"},
{(const void*)w21292, "storyart.js:192 function"},
{(const void*)w21549, "careerview.js:159 steps_"},
{(const void*)w21595, "careerview.js:201 function"},
{(const void*)w21684, "main.js:21 built2"},
{(const void*)w21721, "main.js:109 best"},
{(const void*)w21784, "main.js:267 unpark"},
{(const void*)w21847, "main.js:300 function"},
{(const void*)w21870, "main.js:323 cycMic"},
{(const void*)w21917, "main.js:375 sound"},
{(const void*)w21977, "main.js:413 function"},
{(const void*)w22006, "main.js:451 function"},
{(const void*)w22017, "main.js:466 function"},
{(const void*)w22034, "main.js:480 shift"},
{(const void*)w22123, "main.js:544 idleRev"},
{(const void*)endOf51, nullptr}};
extern const size_t PLACED51 = sizeof PLACES51 / sizeof(Place);
