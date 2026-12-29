#include "game.hpp"
// onto 9045
Value f136(Value x_7520, Value f3_7521) { Globals& G = *now_; 
if (!truthy(G.c_289)) {
return call(f3_7521, undefined, nullptr, uint32_t(0));
}
if (truthy(({ const bool t1575 = equal(get(G.c_289, NM(286), SITE(1057)), Value(true)); !t1575 ? Value(t1575) : get(x_7520, NM(286), SITE(1058)); }))) {
{
Value was2_7525 = G.c_289;
(void)(G.c_289 = x_7520);
(void)({ const Value t1576 = global(NM(290), SITE(1059)); ({ const Value t1577[] = {x_7520}; invoke(t1576, NM(291), SITE(1060), t1577, uint32_t(1)); }); });
{ Finally fin_1578([&] {
(void)({ const Value t1579 = global(NM(290), SITE(1061)); ({ const Value t1580[] = {x_7520}; invoke(t1579, NM(65), SITE(1062), t1580, uint32_t(1)); }); });
(void)(G.c_289 = was2_7525);
});
{
return call(f3_7521, undefined, nullptr, uint32_t(0));
}
}
}
}
(void)call(G.flush_314, undefined, nullptr, uint32_t(0));
(void)(G.has_302 = false);
Value was_7522 = G.c_289; Value q2_7523 = listed({G.x0_290, G.y0_291, G.x1_292, G.y1_293, G.kx_297, G.ky_298}); Value l_7524 = ({ const Value t1581 = G.stack_299; ({ const Value t1582[] = {Value(0.0)}; invoke(t1581, NM(292), SITE(1063), t1582, uint32_t(1)); }); });
for (Walk t1583(G.NAMES_288); t1583.next();) { Value k_7526 = t1583.now();
(void)({ const Value t1584 = element(G.OWN2_319, k_7526); put(x_7520, k_7526, t1584); t1584; });
}
(void)(G.c_289 = x_7520);
(void)(G.x0_290 = (G.y0_291 = Value(1000000000.0)));
(void)(G.x1_292 = (G.y1_293 = Value((-1000000000.0))));
(void)(G.kx_297 = (G.ky_298 = Value(1.0)));
{ Finally fin_1585([&] {
(void)call(G.flush_314, undefined, nullptr, uint32_t(0));
(void)(G.has_302 = false);
for (Walk t1586(G.NAMES_288); t1586.next();) { Value k_7527 = t1586.now();
(void)eraseAt(x_7520, k_7527);
}
(void)(G.c_289 = was_7522);
(void)({ const Value t1587 = q2_7523; const Value t1588 = listOf(t1587); G.x0_290 = element(t1588, 0.0); G.y0_291 = element(t1588, 1.0); G.x1_292 = element(t1588, 2.0); G.y1_293 = element(t1588, 3.0); G.kx_297 = element(t1588, 4.0); G.ky_298 = element(t1588, 5.0); t1587; });
(void)({ const double t1589 = 0.0; set(G.stack_299, NM(7), Value(t1589), SITE(1064)); t1589; });
(void)({ const Value t1590 = G.stack_299; ({ Arr* t1591 = array(1); spread(t1591, l_7524); const Value t1591r = invoke(t1590, NM(5), SITE(1065), t1591->a, uint32_t(t1591->n)); keep(t1591); t1591r; }); });
});
{
return call(f3_7521, undefined, nullptr, uint32_t(0));
}
}
}
// function 10385
Value w182(const Call& c) { Globals& G = *now_; (void)c;     Value k_7976 = c[0]; 
return Value(!truthy(({ const Value t2397 = G.RHINE_381; ({ const Value t2398[] = {k_7976}; invoke(t2397, NM(249), SITE(1591), t2398, uint32_t(1)); }); })));
}
// flag 11130
Value f196(Value K_8076, Value x_8077, Value y_8078, Value m3_8079, double h4_8080, Value seed2_8081) { Globals& G = *now_; 
const Value t2609 = K_8076; needObject(t2609); Value c2_8082 = get(t2609, NM(110), SITE(1707)); Value css11_8083 = get(t2609, NM(198), SITE(1708)); Value L2_8084 = get(t2609, NM(154), SITE(1709)); Value mixc14_8085 = get(t2609, NM(199), SITE(1710)); Value red_8086 = ({ const Value t2611 = ({ const Value t2610[] = {K_8076}; call(G.near2_427, undefined, t2610, uint32_t(1)); }); ({ const Value t2612[] = {listed({Value(190.0), Value(48.0), Value(42.0)})}; call(t2611, undefined, t2612, uint32_t(1)); }); }); Value wh_8087 = ({ const Value t2614 = ({ const Value t2613[] = {K_8076}; call(G.near2_427, undefined, t2613, uint32_t(1)); }); ({ const Value t2615[] = {listed({Value(224.0), Value(224.0), Value(220.0)})}; call(t2614, undefined, t2615, uint32_t(1)); }); }); double w_8088 = (1.5 * num(m3_8079)); Value t_8089 = add(Value((num(get(K_8076, NM(105), SITE(1711))) * 3.0)), seed2_8081);
(void)({ const Value t2616 = get(K_8076, NM(205), SITE(1712)); set(c2_8082, NM(140), t2616, SITE(1713)); t2616; });
(void)({ const double t2617 = Jmax(0.8, (0.07 * num(m3_8079))); set(c2_8082, NM(144), Value(t2617), SITE(1714)); t2617; });
(void)({ const Value t2618 = c2_8082; invoke(t2618, NM(141), SITE(1715), nullptr, uint32_t(0)); });
(void)({ const Value t2619 = c2_8082; ({ const Value t2620[] = {x_8077, y_8078}; invoke(t2619, NM(148), SITE(1716), t2620, uint32_t(2)); }); });
(void)({ const Value t2621 = c2_8082; ({ const Value t2622[] = {x_8077, Value((num(y_8078) - (h4_8080 * num(m3_8079))))}; invoke(t2621, NM(147), SITE(1717), t2622, uint32_t(2)); }); });
(void)({ const Value t2623 = c2_8082; invoke(t2623, NM(145), SITE(1718), nullptr, uint32_t(0)); });
double d_8090 = (-Jsign(num(({ const Value t2624 = get(get(K_8076, NM(102), SITE(1719)), NM(245), SITE(1720)); truthy(t2624) ? t2624 : Value(1.0); }))));
for (Walk t2625((equal(get(get(get(K_8076, NM(101), SITE(1721)), NM(63), SITE(1722)), NM(1), SITE(1723)), TX(12)) ? (truthy(Jmod(num(seed2_8081), 3.0)) ? listed({listed({Value(0.0), Value(0.5), wh_8087}), listed({Value(0.5), Value(1.0), ({ const Value t2628 = ({ const Value t2627[] = {K_8076}; call(G.near2_427, undefined, t2627, uint32_t(1)); }); ({ const Value t2629[] = {listed({Value(70.0), Value(120.0), Value(172.0)})}; call(t2628, undefined, t2629, uint32_t(1)); }); })})}) : listed({listed({Value(0.0), Value(0.33), ({ const Value t2631 = ({ const Value t2630[] = {K_8076}; call(G.near2_427, undefined, t2630, uint32_t(1)); }); ({ const Value t2632[] = {listed({Value(40.0), Value(42.0), Value(46.0)})}; call(t2631, undefined, t2632, uint32_t(1)); }); })}), listed({Value(0.33), Value(0.67), red_8086}), listed({Value(0.67), Value(1.0), ({ const Value t2634 = ({ const Value t2633[] = {K_8076}; call(G.near2_427, undefined, t2633, uint32_t(1)); }); ({ const Value t2635[] = {listed({Value(214.0), Value(172.0), Value(60.0)})}; call(t2634, undefined, t2635, uint32_t(1)); }); })})})) : (truthy(Jmod(num(seed2_8081), 3.0)) ? listed({listed({Value(0.0), Value(0.5), red_8086}), listed({Value(0.5), Value(1.0), wh_8087})}) : listed({listed({Value(0.0), Value(0.33), red_8086}), listed({Value(0.33), Value(0.67), wh_8087}), listed({Value(0.67), Value(1.0), red_8086})})))); t2625.next();) { const Value t2626 = listOf(t2625.now()); Value a2_8091 = element(t2626, 0.0); Value b_8092 = element(t2626, 1.0); Value col_8093 = element(t2626, 2.0);
{
(void)({ const Value t2636 = col_8093; set(c2_8082, NM(49), t2636, SITE(1724)); t2636; });
(void)({ const Value t2637 = c2_8082; invoke(t2637, NM(141), SITE(1725), nullptr, uint32_t(0)); });
double H6_8094 = (1.1 * num(m3_8079));
{ double e_8095 = 0.0;
for (; (e_8095 <= 6.0); (e_8095 = (e_8095 + 1.0))) {
(void)({ const Value t2639 = c2_8082; ({ const Value t2640[] = {add(x_8077, Value((((d_8090 * e_8095) / 6.0) * w_8088))), Value(({ double t2644 = ({ double t2643 = ({ double t2641 = (num(y_8078) - (h4_8080 * num(m3_8079))); (t2641 + (num(a2_8091) * H6_8094)); }); (t2643 + (({ double t2642 = ((std::sin((num(t_8089) - e_8095)) * 0.07) * num(m3_8079)); (t2642 * e_8095); }) / 3.0)); }); (t2644 + ((e_8095 * 0.04) * num(m3_8079))); }))}; invoke(t2639, NM(147), SITE(1726), t2640, uint32_t(2)); }); });
} }
{ double e_8096 = 6.0;
for (; (e_8096 >= 0.0); (e_8096 = (e_8096 - 1.0))) {
(void)({ const Value t2646 = c2_8082; ({ const Value t2647[] = {add(x_8077, Value((((d_8090 * e_8096) / 6.0) * w_8088))), Value(({ double t2651 = ({ double t2650 = ({ double t2648 = (num(y_8078) - (h4_8080 * num(m3_8079))); (t2648 + (num(b_8092) * H6_8094)); }); (t2650 + (({ double t2649 = ((std::sin((num(t_8089) - e_8096)) * 0.07) * num(m3_8079)); (t2649 * e_8096); }) / 3.0)); }); (t2651 + ((e_8096 * 0.04) * num(m3_8079))); }))}; invoke(t2646, NM(147), SITE(1727), t2647, uint32_t(2)); }); });
} }
(void)({ const Value t2652 = c2_8082; invoke(t2652, NM(143), SITE(1728), nullptr, uint32_t(0)); });
}
}
(void)({ mixc14_8085; undefined; });
(void)({ css11_8083; undefined; });
(void)({ L2_8084; undefined; });
return undefined;
}
// ink 13045
Value f230(Value q2_8434, double up6_8435, Value K_8420, Value L2_8428, Value on13_8427) { if (missing(up6_8435)) up6_8435 = 0.7; 
return ({ const Value t3494 = K_8420; ({ const Value t3495[] = {({ const Value t3496 = K_8420; ({ const Value t3497[] = {({ const Value t3498 = L2_8428; ({ const Value t3499[] = {({ const Value t3500 = q2_8434; ({ const Value t3501[] = {Value(function(w231, "", 2, {}, 2))}; invoke(t3500, NM(41), SITE(2226), t3501, uint32_t(1)); }); })}; invoke(t3498, NM(237), SITE(2227), t3499, uint32_t(1)); }); }), ({ const Value t3502 = q2_8434; ({ const Value t3503[] = {Value(function(w232, "", 1, {Value(up6_8435)}, 2))}; invoke(t3502, NM(41), SITE(2228), t3503, uint32_t(1)); }); }), on13_8427}; invoke(t3496, NM(199), SITE(2229), t3497, uint32_t(3)); }); })}; invoke(t3494, NM(198), SITE(2230), t3495, uint32_t(1)); }); });
}
// function 13045
Value w231(const Call& c) { Globals& G = *now_; (void)c;     Value v_8436 = c[0]; Value i_8437 = c[1]; 
return ({ const Value t3504[] = {v_8436, element(G.GLASS_442, i_8437), Value(0.56)}; call(G.mix_26, undefined, t3504, uint32_t(3)); });
}
// at14 17867
Value f429(double e_9482, Value R3_9464, double turn4_9466) { Globals& G = *now_; 
return (truthy(get(R3_9464, NM(522), SITE(3546))) ? listed({({ Value t5479 = element(get(R3_9464, NM(522), SITE(3541)), 0.0); add(t5479, Value(({ Value t5478 = ({ const Value t5477[] = {Value((turn4_9466 + e_9482))}; call(G.cos_566, undefined, t5477, uint32_t(1)); }); (num(t5478) * num(element(get(R3_9464, NM(522), SITE(3542)), 2.0))); }))); }), ({ Value t5482 = element(get(R3_9464, NM(522), SITE(3543)), 1.0); add(t5482, Value(({ Value t5481 = ({ const Value t5480[] = {Value((turn4_9466 + e_9482))}; call(G.sin_565, undefined, t5480, uint32_t(1)); }); (num(t5481) * num(element(get(R3_9464, NM(522), SITE(3544)), 2.0))); }))); })}) : get(R3_9464, NM(173), SITE(3545)));
}
// X 21939
Value f476(double i_9891, Value x02_9851, double SP_9852) { 
return add(x02_9851, Value((i_9891 * SP_9852)));
}
// figure 22444
Value f486(Value c2_10045, Value x_10046, Value y_10047, Value m3_10048, Value o_10049) { Globals& G = *now_; if (missing(o_10049)) o_10049 = Value(object()); 
Value k_10050 = ({ const Value t6750 = get(o_10049, NM(117), SITE(4596)); truthy(t6750) ? t6750 : Value(1.0); }); double M7_10051 = (num(m3_10048) * num(k_10050)); double w_10052 = (1.0 / M7_10051); Value t_10053 = ({ const Value t6752 = ({ const Value t6751 = get(o_10049, NM(104), SITE(4597)); !t6751.none() ? t6751 : get(o_10049, NM(105), SITE(4598)); }); !t6752.none() ? t6752 : Value(0.0); }); Value tint4_10054 = ({ const Value t6753 = get(o_10049, NM(263), SITE(4599)); truthy(t6753) ? t6753 : Value(function(w487, "", 1, {}, 2)); }); Value line8_10055 = ({ const Value t6754 = get(o_10049, NM(204), SITE(4600)); truthy(t6754) ? t6754 : TX(65); }); bool going2_10056 = ({ Value t6755 = get(o_10049, NM(93), SITE(4601)); !equal(t6755, ({ 0.0; undefined; })); }); Value P14_10057 = ({ Obj* t6756 = object(3); copyInto(t6756, ({ const Value t6759 = ({ const Value t6758 = ({ Value t6757 = G.POSES_723; element(t6757, get(o_10049, NM(95), SITE(4602))); }); truthy(t6758) ? t6758 : get(G.POSES_723, NM(613), SITE(4603)); }); ({ const Value t6760[] = {t_10053, o_10049}; call(t6759, undefined, t6760, uint32_t(2)); }); })); copyInto(t6756, (truthy(get(o_10049, NM(479), SITE(4606))) ? made(SHAPE(79), {get(o_10049, NM(479), SITE(4604)), get(o_10049, NM(479), SITE(4605))}) : Value(0.0))); copyInto(t6756, get(o_10049, NM(614), SITE(4607))); Value{t6756}; }); bool big3_10058 = (M7_10051 > 9.0);
if (going2_10056) {
{
Value a2_10096 = get(o_10049, NM(93), SITE(4608)); Value s2_10097 = ({ const Value t6761[] = {a2_10096}; call(G.sin2_708, undefined, t6761, uint32_t(1)); }); double run9_10098 = (truthy(get(o_10049, NM(311), SITE(4609))) ? 1.0 : 0.0);

(void)({ const Value t6762 = listed({f488(a2_10096, run9_10098), f488(add(a2_10096, G.PI3_713), run9_10098)}); set(P14_10057, NM(166), t6762, SITE(4610)); t6762; });
(void)({ const double t6766 = (({ Value t6765 = ({ const Value t6763 = get(o_10049, NM(615), SITE(4611)); truthy(t6763) ? t6763 : Value(0.9); }); (num(t6765) - (0.02 * num(({ const Value t6764[] = {s2_10097}; call(G.abs_710, undefined, t6764, uint32_t(1)); })))); }) - (truthy(run9_10098) ? 0.04 : 0.0)); set(P14_10057, NM(167), Value(t6766), SITE(4612)); t6766; });
(void)({ const double t6769 = (truthy(run9_10098) ? (0.06 * num(({ const Value t6767[] = {({ const Value t6768[] = {a2_10096}; call(G.cos2_709, undefined, t6768, uint32_t(1)); })}; call(G.abs_710, undefined, t6767, uint32_t(1)); }))) : 0.0); set(P14_10057, NM(616), Value(t6769), SITE(4613)); t6769; });
(void)({ const double t6770 = 0.0; set(P14_10057, NM(617), Value(t6770), SITE(4614)); t6770; });
(void)({ const double t6771 = 0.0; set(P14_10057, NM(618), Value(t6771), SITE(4615)); t6771; });
(void)({ const double t6772 = 0.0; set(P14_10057, NM(513), Value(t6772), SITE(4616)); t6772; });
if (!truthy(get(o_10049, NM(619), SITE(4617)))) {
{
(void)({ const Value t6774 = (truthy(run9_10098) ? listed({Value((0.18 - (0.2 * num(s2_10097)))), Value(((-0.22) + (0.08 * num(s2_10097))))}) : listed({Value(((-0.02) - (num(s2_10097) * 0.24))), Value(((-0.5) + (0.03 * num(({ const Value t6773[] = {s2_10097}; call(G.abs_710, undefined, t6773, uint32_t(1)); })))))})); set(P14_10057, NM(69), t6774, SITE(4618)); t6774; });
(void)({ const Value t6776 = (truthy(run9_10098) ? listed({Value((0.14 + (0.2 * num(s2_10097)))), Value(((-0.22) - (0.08 * num(s2_10097))))}) : listed({Value((0.02 + (num(s2_10097) * 0.24))), Value(((-0.5) + (0.03 * num(({ const Value t6775[] = {s2_10097}; call(G.abs_710, undefined, t6775, uint32_t(1)); })))))})); set(P14_10057, NM(154), t6776, SITE(4619)); t6776; });
(void)({ const double t6777 = (truthy(run9_10098) ? 0.24 : 0.05); set(P14_10057, NM(620), Value(t6777), SITE(4620)); t6777; });
(void)({ const double t6778 = 0.0; set(P14_10057, NM(578), Value(t6778), SITE(4621)); t6778; });
}
} else {
(void)({ const double t6780 = ((num(({ const Value t6779 = get(P14_10057, NM(620), SITE(4622)); truthy(t6779) ? t6779 : Value(0.0); })) * 0.6) + 0.04); set(P14_10057, NM(620), Value(t6780), SITE(4623)); t6780; });
}
(void)({ const double t6781 = 0.0; set(P14_10057, NM(0), Value(t6781), SITE(4624)); t6781; });
if (truthy(get(o_10049, NM(621), SITE(4625)))) {
(void)({ const Value t6782 = P14_10057; const Value t6784 = get(t6782, NM(620), SITE(4626)); const Value t6785 = add(t6784, Value((0.1 * num(({ const Value t6786[] = {Value(0.0), s2_10097}; call(G.max2_711, undefined, t6786, uint32_t(2)); }))))); set(t6782, NM(620), t6785, SITE(4627)); t6785; });
}
if (truthy(get(o_10049, NM(622), SITE(4628)))) {
(void)({ const Value t6787 = P14_10057; const Value t6789 = get(t6787, NM(616), SITE(4629)); const Value t6790 = add(t6789, Value((((truthy(run9_10098) ? 0.2 : 0.11) * num(s2_10097)) * num(s2_10097)))); set(t6787, NM(616), t6790, SITE(4630)); t6790; });
}
}
}
if (truthy(({ const Value t6795 = ({ const Value t6794 = ({ const Value t6793 = ({ const Value t6791 = G.DRINK_725; ({ const Value t6792[] = {get(o_10049, NM(10), SITE(4631))}; invoke(t6791, NM(10), SITE(4632), t6792, uint32_t(1)); }); }); !truthy(t6793) ? t6793 : Value(!truthy(get(o_10049, NM(619), SITE(4633)))); }); !truthy(t6794) ? t6794 : Value(!truthy(get(o_10049, NM(614), SITE(4634)))); }); !truthy(t6795) ? t6795 : Value(less(element(get(P14_10057, NM(69), SITE(4635)), 1.0), Value((-0.42)), 0)); }))) {
(void)({ const Value t6797 = listed({Value(0.27), Value(((-0.28) + (going2_10056 ? (0.02 * num(({ const Value t6796[] = {Value((num(get(o_10049, NM(93), SITE(4636))) * 2.0))}; call(G.sin2_708, undefined, t6796, uint32_t(1)); }))) : 0.0)))}); set(P14_10057, NM(69), t6797, SITE(4637)); t6797; });
}
if (truthy(get(o_10049, NM(623), SITE(4638)))) {
(void)({ const Value t6798 = get(o_10049, NM(623), SITE(4639)); set(P14_10057, NM(69), t6798, SITE(4640)); t6798; });
}
if (truthy(get(o_10049, NM(624), SITE(4641)))) {
(void)({ const Value t6799 = get(o_10049, NM(624), SITE(4642)); set(P14_10057, NM(154), t6799, SITE(4643)); t6799; });
}
Value h4_10059 = ({ const Value t6800 = get(P14_10057, NM(167), SITE(4644)); !t6800.none() ? t6800 : Value(0.9); }); Value hx7_10060 = ({ const Value t6801 = get(P14_10057, NM(0), SITE(4645)); truthy(t6801) ? t6801 : Value(0.0); }); Value lean5_10061 = ({ const Value t6802 = get(P14_10057, NM(620), SITE(4646)); truthy(t6802) ? t6802 : Value(0.0); }); Value ls_10062 = ({ const Value t6803[] = {lean5_10061}; call(G.sin2_708, undefined, t6803, uint32_t(1)); }); Value lc_10063 = ({ const Value t6804[] = {lean5_10061}; call(G.cos2_709, undefined, t6804, uint32_t(1)); }); Value hip_10064 = listed({hx7_10060, h4_10059}); Value S37_10065 = listed({add(hx7_10060, Value((num(ls_10062) * 0.52))), add(h4_10059, Value((num(lc_10063) * 0.52)))}); Value tr_10067 = ({ const Value t6805[] = {({ const Value t6806 = get(o_10049, NM(113), SITE(4647)); truthy(t6806) ? t6806 : TX(107); })}; call(tint4_10054, undefined, t6805, uint32_t(1)); }); Value tp_10068 = ({ const Value t6807[] = {({ const Value t6808 = get(o_10049, NM(112), SITE(4648)); truthy(t6808) ? t6808 : TX(312); })}; call(tint4_10054, undefined, t6807, uint32_t(1)); }); Value skin3_10069 = ({ const Value t6810 = ({ const Value t6809 = get(o_10049, NM(625), SITE(4649)); truthy(t6809) ? t6809 : tint4_10054; }); ({ const Value t6811[] = {({ const Value t6812 = get(o_10049, NM(115), SITE(4650)); truthy(t6812) ? t6812 : TX(297); })}; call(t6810, undefined, t6811, uint32_t(1)); }); }); Value shoe_10070 = ({ const Value t6813[] = {({ const Value t6814 = get(o_10049, NM(116), SITE(4651)); truthy(t6814) ? t6814 : TX(54); })}; call(tint4_10054, undefined, t6813, uint32_t(1)); });
(void)({ const Value t6815 = c2_10045; invoke(t6815, NM(54), SITE(4652), nullptr, uint32_t(0)); });
(void)({ const Value t6816 = c2_10045; ({ const Value t6817[] = {x_10046, y_10047}; invoke(t6816, NM(165), SITE(4653), t6817, uint32_t(2)); }); });
(void)({ const Value t6818 = c2_10045; ({ const Value t6819[] = {Value((num(({ const Value t6820 = get(o_10049, NM(96), SITE(4654)); truthy(t6820) ? t6820 : Value(1.0); })) * M7_10051)), Value((-M7_10051))}; invoke(t6818, NM(137), SITE(4655), t6819, uint32_t(2)); }); });
if (truthy(({ const Value t6822 = ({ const Value t6821 = get(P14_10057, NM(616), SITE(4656)); truthy(t6821) ? t6821 : get(P14_10057, NM(33), SITE(4657)); }); truthy(t6822) ? t6822 : get(o_10049, NM(626), SITE(4658)); }))) {
(void)({ const Value t6823 = c2_10045; ({ const Value t6824[] = {Value(0.0), ({ Value t6829 = ({ Value t6827 = ({ const Value t6825 = get(P14_10057, NM(616), SITE(4659)); truthy(t6825) ? t6825 : Value(0.0); }); add(t6827, ({ const Value t6826 = get(P14_10057, NM(33), SITE(4660)); truthy(t6826) ? t6826 : Value(0.0); })); }); add(t6829, Value((num(({ const Value t6828 = get(o_10049, NM(626), SITE(4661)); truthy(t6828) ? t6828 : Value(0.0); })) / num(k_10050)))); })}; invoke(t6823, NM(165), SITE(4662), t6824, uint32_t(2)); }); });
}
if (truthy(get(P14_10057, NM(617), SITE(4663)))) {
{
(void)({ const Value t6830 = c2_10045; ({ const Value t6831[] = {Value(0.0), h4_10059}; invoke(t6830, NM(165), SITE(4664), t6831, uint32_t(2)); }); });
(void)({ const Value t6832 = c2_10045; ({ const Value t6833[] = {Value((-num(get(P14_10057, NM(617), SITE(4665)))))}; invoke(t6832, NM(531), SITE(4666), t6833, uint32_t(1)); }); });
(void)({ const Value t6834 = c2_10045; ({ const Value t6835[] = {Value(0.0), Value((-num(h4_10059)))}; invoke(t6834, NM(165), SITE(4667), t6835, uint32_t(2)); }); });
}
}
(void)({ const Value t6837 = ({ const Value t6836 = TX(72); set(c2_10045, NM(138), t6836, SITE(4668)); t6836; }); set(c2_10045, NM(139), t6837, SITE(4669)); t6837; });
Box* few_10071 = box(Value(((M7_10051 < 14.0) && !truthy(get(o_10049, NM(622), SITE(4670))))));
Value got_10072 = Value(array());
Value bone2_10075 = Value(function(w497, "bone2", 3, {Value(reinterpret_cast<uint64_t>(few_10071), 0), got_10072, c2_10045, Value(big3_10058), line8_10055, Value(w_10052)}, 2));

Value area5_10077 = Value(function(w501, "area5", 2, {c2_10045, Value(big3_10058), line8_10055, Value(w_10052), got_10072}, 2)); Value disc_10078 = Value(function(w503, "disc", 4, {Value(reinterpret_cast<uint64_t>(few_10071), 0), got_10072, c2_10045, Value(big3_10058), line8_10055, Value(w_10052)}, 2));
Value kit5_10079 = made(SHAPE(80), {c2_10045, Value(w_10052), t_10053, tint4_10054, line8_10055, bone2_10075, area5_10077, disc_10078, S37_10065, hip_10064, lean5_10061, o_10049, P14_10057, ({ const Value t6838 = get(o_10049, NM(105), SITE(4671)); truthy(t6838) ? t6838 : Value(0.0); })}); Value fat_10080 = ({ const Value t6839 = get(o_10049, NM(124), SITE(4672)); truthy(t6839) ? t6839 : Value(0.0); }); Value f3_10081 = ({ const Value t6840 = get(P14_10057, NM(166), SITE(4673)); truthy(t6840) ? t6840 : listed({listed({Value(0.08), Value(0.0)}), listed({Value((-0.07)), Value(0.0)})}); }); Value shorts_10082 = get(o_10049, NM(123), SITE(4674));

Value R3_10084 = ({ Value t6841 = get(P14_10057, NM(69), SITE(4675)); f489(t6841, G.D2_721, S37_10065); }); Value L2_10085 = ({ Value t6842 = get(P14_10057, NM(154), SITE(4676)); f489(t6842, G.E_722, S37_10065); }); Value sleeve_10086 = (truthy(get(o_10049, NM(248), SITE(4677))) ? skin3_10069 : tp_10068);
if (truthy(({ const Value t6843 = get(o_10049, NM(129), SITE(4678)); !truthy(t6843) ? t6843 : get(o_10049, NM(622), SITE(4679)); }))) {
(void)({ Value t6846 = listed({listed({Value(({ double t6844 = (num(element(hip_10064, 0.0)) - 0.14); (t6844 + (num(ls_10062) * 0.1)); })), add(h4_10059, Value(0.17))}), listed({Value((num(element(S37_10065, 0.0)) - 0.15)), Value((num(element(S37_10065, 1.0)) - 0.07))})}); f497(t6846, Value(0.085), ({ const Value t6845[] = {get(o_10049, NM(129), SITE(4680))}; call(tint4_10054, undefined, t6845, uint32_t(1)); }), few_10071, got_10072, c2_10045, big3_10058, line8_10055, w_10052); });
} else {
if (truthy(get(o_10049, NM(129), SITE(4681)))) {
(void)({ Value t6849 = listed({listed({Value(({ double t6847 = (num(element(hip_10064, 0.0)) - 0.17); (t6847 + (num(ls_10062) * 0.1)); })), add(h4_10059, Value(0.16))}), listed({Value((num(element(S37_10065, 0.0)) - 0.19)), Value((num(element(S37_10065, 1.0)) - 0.06))})}); f497(t6849, Value(0.2), ({ const Value t6848[] = {get(o_10049, NM(129), SITE(4682))}; call(tint4_10054, undefined, t6848, uint32_t(1)); }), few_10071, got_10072, c2_10045, big3_10058, line8_10055, w_10052); });
}
}
if (truthy(get(o_10049, NM(628), SITE(4683)))) {
(void)({ Value t6853 = listed({listed({add(element(S37_10065, 0.0), Value(0.04)), add(element(S37_10065, 1.0), Value(0.05))}), listed({Value((num(element(S37_10065, 0.0)) - 0.12)), add(element(S37_10065, 1.0), Value(0.02))}), listed({Value(({ double t6851 = (num(element(S37_10065, 0.0)) - 0.34); (t6851 - (0.05 * num(({ const Value t6850[] = {Value((num(t_10053) * 6.0))}; call(G.sin2_708, undefined, t6850, uint32_t(1)); })))); })), Value((num(h4_10059) - 0.3))}), listed({add(hx7_10060, Value(0.02)), Value((num(h4_10059) - 0.36))})}); f501(t6853, ({ const Value t6852[] = {get(o_10049, NM(628), SITE(4684))}; call(tint4_10054, undefined, t6852, uint32_t(1)); }), undefined, c2_10045, big3_10058, line8_10055, w_10052, got_10072); });
}
(void)f504(element(f3_10081, 1.0), Value(true), hx7_10060, h4_10059, P14_10057, going2_10056, bone2_10075, shorts_10082, o_10049, skin3_10069, tr_10067, big3_10058, tint4_10054, shoe_10070, few_10071, got_10072, c2_10045, line8_10055, w_10052);
Value Lh_10088 = f505(L2_10085, Value(true), S37_10065, P14_10057, bone2_10075, o_10049, skin3_10069, sleeve_10086, tp_10068, big3_10058, tint4_10054, disc_10078, few_10071, got_10072, c2_10045, line8_10055, w_10052);
if (truthy(get(o_10049, NM(629), SITE(4685)))) {
(void)f496(Value(function(w506, "", 0, {kit5_10079, o_10049, Lh_10088}, 2)), few_10071, got_10072, c2_10045, big3_10058, w_10052, line8_10055);
}
(void)f504(element(f3_10081, 0.0), undefined, hx7_10060, h4_10059, P14_10057, going2_10056, bone2_10075, shorts_10082, o_10049, skin3_10069, tr_10067, big3_10058, tint4_10054, shoe_10070, few_10071, got_10072, c2_10045, line8_10055, w_10052);
(void)({ Value t6854 = listed({listed({hx7_10060, add(h4_10059, Value(0.02))}), listed({element(S37_10065, 0.0), Value((num(element(S37_10065, 1.0)) - 0.04))})}); f497(t6854, Value((0.21 + (num(fat_10080) * 0.16))), tp_10068, few_10071, got_10072, c2_10045, big3_10058, line8_10055, w_10052); });
if (truthy(fat_10080)) {
(void)({ Value t6855 = add(add(hx7_10060, Value((num(ls_10062) * 0.16))), Value(0.05)); Value t6856 = add(h4_10059, Value(0.16)); f503(t6855, t6856, Value((0.13 + (num(fat_10080) * 0.09))), tp_10068, Value(false), few_10071, got_10072, c2_10045, big3_10058, line8_10055, w_10052); });
}
Value ts_10089 = (truthy(get(o_10049, NM(622), SITE(4687))) ? ({ const Value t6857[] = {get(o_10049, NM(630), SITE(4686))}; call(tint4_10054, undefined, t6857, uint32_t(1)); }) : tr_10067); Value U2_10090 = get(o_10049, NM(622), SITE(4688));
if (truthy(({ const Value t6858 = U2_10090; !truthy(t6858) ? t6858 : Value(big3_10058); }))) {
{
if (truthy(get(U2_10090, NM(631), SITE(4689)))) {
(void)({ Value t6862 = listed({listed({Value(({ Value t6859 = element(S37_10065, 0.0); (num(t6859) - (num(ls_10062) * 0.08)); })), Value(({ Value t6860 = element(S37_10065, 1.0); (num(t6860) - (0.1 * num(lc_10063))); }))}), listed({element(S37_10065, 0.0), Value((num(element(S37_10065, 1.0)) - 0.03))})}); double t6863 = (0.19 + (num(fat_10080) * 0.1)); f499(t6862, t6863, ({ const Value t6861[] = {get(U2_10090, NM(631), SITE(4690))}; call(tint4_10054, undefined, t6861, uint32_t(1)); }), c2_10045, w_10052); });
}
if (truthy(get(U2_10090, NM(632), SITE(4691)))) {
for (Walk t6864(listed({Value(0.16), Value(0.27), Value(0.38)})); t6864.next();) { Value e_10157 = t6864.now();
(void)f499(listed({listed({Value((num(add(hx7_10060, Value((num(ls_10062) * num(e_10157))))) - 0.09)), add(h4_10059, Value((num(lc_10063) * num(e_10157))))}), listed({add(add(hx7_10060, Value((num(ls_10062) * num(e_10157)))), Value(0.1)), add(h4_10059, Value((num(lc_10063) * num(e_10157))))})}), (0.7 * w_10052), line8_10055, c2_10045, w_10052);
}
}
if (truthy(get(U2_10090, NM(633), SITE(4692)))) {
(void)f499(listed({listed({Value((num(hx7_10060) - 0.1)), add(h4_10059, Value(0.02))}), listed({add(hx7_10060, Value(0.12)), add(h4_10059, Value(0.02))})}), 0.03, tr_10067, c2_10045, w_10052);
}
}
}
if (truthy(get(o_10049, NM(120), SITE(4693)))) {
{
double n4_10158 = (truthy(get(P14_10057, NM(618), SITE(4694))) ? 0.0 : 1.0); Value ft_10159 = ({ const Value t6865 = f3_10081; ({ const Value t6866[] = {Value(function(w507, "", 1, {}, 2))}; invoke(t6865, NM(41), SITE(4695), t6866, uint32_t(1)); }); }); Value l_10160 = get(o_10049, NM(120), SITE(4696));
if (less(h4_10059, Value(0.7), 0)) {
(void)f501(listed({listed({Value((num(hx7_10060) - 0.12)), add(h4_10059, Value(0.1))}), listed({add(hx7_10060, Value(0.1)), add(h4_10059, Value(0.1))}), listed({Value((num(({ Arr* t6867 = array(1); spread(t6867, ft_10159); const Value t6867r = call(G.max2_711, undefined, t6867->a, uint32_t(t6867->n)); keep(t6867); t6867r; })) - 0.02)), Value((num(h4_10059) - 0.02))}), listed({Value((num(({ Arr* t6868 = array(1); spread(t6868, ft_10159); const Value t6868r = call(G.max2_711, undefined, t6868->a, uint32_t(t6868->n)); keep(t6868); t6868r; })) - 0.02)), ({ const Value t6869[] = {Value(0.06), Value((num(h4_10059) - 0.34))}; call(G.max2_711, undefined, t6869, uint32_t(2)); })}), listed({Value((num(hx7_10060) - 0.06)), Value((num(h4_10059) - 0.14))})}), ts_10089, undefined, c2_10045, big3_10058, line8_10055, w_10052, got_10072);
} else {
if (truthy(n4_10158)) {
(void)f501(listed({listed({Value((num(hx7_10060) - 0.1)), add(h4_10059, Value(0.1))}), listed({add(hx7_10060, Value(0.1)), add(h4_10059, Value(0.1))}), listed({({ const Value t6870[] = {add(hx7_10060, Value(0.12)), Value(((num(({ Arr* t6871 = array(1); spread(t6871, ft_10159); const Value t6871r = call(G.max2_711, undefined, t6871->a, uint32_t(t6871->n)); keep(t6871); t6871r; })) * num(l_10160)) + 0.1))}; call(G.max2_711, undefined, t6870, uint32_t(2)); }), Value((num(h4_10059) - (0.75 * num(l_10160))))}), listed({({ const Value t6872[] = {Value((num(hx7_10060) - 0.12)), Value(((num(({ Arr* t6873 = array(1); spread(t6873, ft_10159); const Value t6873r = call(G.min2_712, undefined, t6873->a, uint32_t(t6873->n)); keep(t6873); t6873r; })) * num(l_10160)) - 0.1))}; call(G.min2_712, undefined, t6872, uint32_t(2)); }), Value((num(h4_10059) - (0.75 * num(l_10160))))})}), ts_10089, undefined, c2_10045, big3_10058, line8_10055, w_10052, got_10072);
}
}
}
}
if (truthy(get(o_10049, NM(634), SITE(4697)))) {
{
(void)({ Value t6875 = listed({listed({add(hx7_10060, Value(0.01)), add(h4_10059, Value(0.14))}), listed({element(S37_10065, 0.0), Value((num(element(S37_10065, 1.0)) - 0.06))})}); double t6876 = (0.23 + (num(fat_10080) * 0.16)); f497(t6875, Value(t6876), ({ const Value t6874[] = {get(o_10049, NM(634), SITE(4698))}; call(tint4_10054, undefined, t6874, uint32_t(1)); }), few_10071, got_10072, c2_10045, big3_10058, line8_10055, w_10052); });
(void)f490(got_10072, c2_10045, big3_10058, w_10052, line8_10055);
(void)({ const Value t6878 = ({ const Value t6877[] = {TX(313)}; call(tint4_10054, undefined, t6877, uint32_t(1)); }); set(c2_10045, NM(140), t6878, SITE(4699)); t6878; });
(void)({ const double t6879 = 0.03; set(c2_10045, NM(144), Value(t6879), SITE(4700)); t6879; });
(void)({ const Value t6880 = c2_10045; invoke(t6880, NM(141), SITE(4701), nullptr, uint32_t(0)); });
(void)({ const Value t6881 = c2_10045; ({ const Value t6882[] = {Value((num(hx7_10060) - 0.1)), add(h4_10059, Value(0.26))}; invoke(t6881, NM(148), SITE(4702), t6882, uint32_t(2)); }); });
(void)({ const Value t6883 = c2_10045; ({ const Value t6884[] = {add(hx7_10060, Value(0.13)), add(h4_10059, Value(0.26))}; invoke(t6883, NM(147), SITE(4703), t6884, uint32_t(2)); }); });
(void)({ const Value t6885 = c2_10045; invoke(t6885, NM(145), SITE(4704), nullptr, uint32_t(0)); });
}
}
if (truthy(({ const Value t6887 = ({ const Value t6886 = get(o_10049, NM(635), SITE(4705)); !truthy(t6886) ? t6886 : Value(less(h4_10059, Value(0.7), 0)); }); !truthy(t6887) ? t6887 : Value(!truthy(get(P14_10057, NM(618), SITE(4706)))); }))) {
(void)({ Value t6889 = listed({listed({add(hx7_10060, Value(0.02)), add(h4_10059, Value(0.36))}), listed({add(hx7_10060, Value(0.13)), add(h4_10059, Value(0.34))}), listed({add(hx7_10060, Value(0.15)), add(h4_10059, Value(0.09))}), listed({add(hx7_10060, Value(0.38)), add(h4_10059, Value(0.07))}), listed({add(hx7_10060, Value(0.4)), Value((num(h4_10059) - 0.12))}), listed({add(hx7_10060, Value(0.05)), Value((num(h4_10059) - 0.02))})}); f501(t6889, ({ const Value t6888[] = {get(o_10049, NM(635), SITE(4707))}; call(tint4_10054, undefined, t6888, uint32_t(1)); }), undefined, c2_10045, big3_10058, line8_10055, w_10052, got_10072); });
} else {
if (truthy(get(o_10049, NM(635), SITE(4708)))) {
(void)({ Value t6892 = listed({listed({add(hx7_10060, Value(0.02)), add(h4_10059, Value(0.36))}), listed({add(hx7_10060, Value(0.13)), add(h4_10059, Value(0.34))}), listed({({ Value t6890 = add(hx7_10060, Value(0.15)); add(t6890, Value((less(element(element(f3_10081, 0.0), 0.0), Value(0.2), 1) ? 0.06 : 0.0))); }), Value((num(h4_10059) - 0.26))}), listed({add(hx7_10060, Value(0.02)), Value((num(h4_10059) - 0.28))})}); f501(t6892, ({ const Value t6891[] = {get(o_10049, NM(635), SITE(4709))}; call(tint4_10054, undefined, t6891, uint32_t(1)); }), undefined, c2_10045, big3_10058, line8_10055, w_10052, got_10072); });
}
}
if (truthy(get(o_10049, NM(636), SITE(4710)))) {
{
(void)f490(got_10072, c2_10045, big3_10058, w_10052, line8_10055);
(void)({ const Value t6894 = ({ const Value t6893[] = {get(o_10049, NM(636), SITE(4711))}; call(tint4_10054, undefined, t6893, uint32_t(1)); }); set(c2_10045, NM(140), t6894, SITE(4712)); t6894; });
(void)({ const double t6895 = 0.045; set(c2_10045, NM(144), Value(t6895), SITE(4713)); t6895; });
(void)({ const Value t6896 = c2_10045; invoke(t6896, NM(141), SITE(4714), nullptr, uint32_t(0)); });
(void)({ const Value t6897 = c2_10045; ({ const Value t6898[] = {Value((num(hx7_10060) - 0.1)), add(h4_10059, Value(0.03))}; invoke(t6897, NM(148), SITE(4715), t6898, uint32_t(2)); }); });
(void)({ const Value t6899 = c2_10045; ({ const Value t6900[] = {add(hx7_10060, Value(0.12)), add(h4_10059, Value(0.03))}; invoke(t6899, NM(147), SITE(4716), t6900, uint32_t(2)); }); });
(void)({ const Value t6901 = c2_10045; invoke(t6901, NM(145), SITE(4717), nullptr, uint32_t(0)); });
}
}
if (truthy(get(o_10049, NM(637), SITE(4718)))) {
{
(void)f490(got_10072, c2_10045, big3_10058, w_10052, line8_10055);
(void)({ const Value t6903 = ({ const Value t6902[] = {get(o_10049, NM(637), SITE(4719))}; call(tint4_10054, undefined, t6902, uint32_t(1)); }); set(c2_10045, NM(140), t6903, SITE(4720)); t6903; });
(void)({ const double t6904 = 0.035; set(c2_10045, NM(144), Value(t6904), SITE(4721)); t6904; });
(void)({ const Value t6905 = c2_10045; invoke(t6905, NM(141), SITE(4722), nullptr, uint32_t(0)); });
(void)({ const Value t6906 = c2_10045; ({ const Value t6907[] = {add(element(S37_10065, 0.0), Value(0.09)), Value((num(element(S37_10065, 1.0)) - 0.06))}; invoke(t6906, NM(148), SITE(4723), t6907, uint32_t(2)); }); });
(void)({ const Value t6908 = c2_10045; ({ const Value t6909[] = {add(hx7_10060, Value(0.12)), add(h4_10059, Value(0.16))}; invoke(t6908, NM(147), SITE(4724), t6909, uint32_t(2)); }); });
(void)({ const Value t6910 = c2_10045; invoke(t6910, NM(145), SITE(4725), nullptr, uint32_t(0)); });
}
}
if (truthy(get(o_10049, NM(638), SITE(4726)))) {
(void)({ Value t6912 = add(element(S37_10065, 0.0), Value(0.07)); double t6913 = (num(element(S37_10065, 1.0)) - 0.16); f503(t6912, Value(t6913), Value(0.028), ({ const Value t6911[] = {TX(314)}; call(tint4_10054, undefined, t6911, uint32_t(1)); }), Value(false), few_10071, got_10072, c2_10045, big3_10058, line8_10055, w_10052); });
}
double n3_10091 = ({ double t6915 = (-num(({ const Value t6914 = get(P14_10057, NM(578), SITE(4727)); truthy(t6914) ? t6914 : Value(0.0); }))); (t6915 - (num(lean5_10061) * 0.55)); }); double R02_10092 = (0.115 * (less(k_10050, Value(0.8), 0) ? 1.25 : 1.0)); Value H6_10093 = listed({Value(({ Value t6921 = ({ Value t6919 = add(({ Value t6916 = element(S37_10065, 0.0); add(t6916, Value((num(ls_10062) * 0.06))); }), Value(0.02)); add(t6919, Value((0.1 * num(({ const Value t6917[] = {Value((num(({ const Value t6918[] = {Value((-1.0)), lean5_10061}; call(G.max2_711, undefined, t6918, uint32_t(2)); })) * 0.5))}; call(G.sin2_708, undefined, t6917, uint32_t(1)); }))))); }); (num(t6921) - (0.06 * num(({ const Value t6920[] = {Value(n3_10091)}; call(G.sin2_708, undefined, t6920, uint32_t(1)); })))); })), ({ Value t6923 = element(S37_10065, 1.0); add(t6923, Value((0.2 * num(({ const Value t6922[] = {Value(0.2), lc_10063}; call(G.max2_711, undefined, t6922, uint32_t(2)); }))))); })});
(void)f490(got_10072, c2_10045, big3_10058, w_10052, line8_10055);
(void)({ const Value t6924 = c2_10045; invoke(t6924, NM(54), SITE(4728), nullptr, uint32_t(0)); });
(void)({ const Value t6925 = c2_10045; ({ const Value t6926[] = {element(H6_10093, 0.0), element(H6_10093, 1.0)}; invoke(t6925, NM(165), SITE(4729), t6926, uint32_t(2)); }); });
(void)({ const Value t6927 = c2_10045; ({ const Value t6928[] = {Value(n3_10091)}; invoke(t6927, NM(531), SITE(4730), t6928, uint32_t(1)); }); });
if (!truthy(get(o_10049, NM(519), SITE(4731)))) {
(void)f496(Value(function(w508, "", 0, {kit5_10079, o_10049, Value(R02_10092), skin3_10069, tint4_10054}, 2)), few_10071, got_10072, c2_10045, big3_10058, w_10052, line8_10055);
}
(void)({ const Value t6929 = c2_10045; invoke(t6929, NM(61), SITE(4732), nullptr, uint32_t(0)); });
if (truthy(U2_10090)) {
(void)({ const Value t6930[] = {kit5_10079, listed({add(({ Value t6931 = element(S37_10065, 0.0); add(t6931, Value((num(ls_10062) * 0.07))); }), Value(0.015)), add(({ Value t6933 = element(S37_10065, 1.0); add(t6933, Value((0.2 * num(({ const Value t6932[] = {Value(0.2), lc_10063}; call(G.max2_711, undefined, t6932, uint32_t(2)); }))))); }), Value(0.012))}), Value((R02_10092 * 1.62)), tp_10068, ({ const Value t6934 = get(o_10049, NM(288), SITE(4733)); truthy(t6934) ? t6934 : Value(0.0); }), get(U2_10090, NM(189), SITE(4734))}; call(G.bubble_5516, undefined, t6930, uint32_t(6)); });
}
if (truthy(({ const Value t6937 = get(o_10049, NM(10), SITE(4735)); !truthy(t6937) ? t6937 : ({ const Value t6935 = G.BEFORE_726; ({ const Value t6936[] = {get(o_10049, NM(10), SITE(4736))}; invoke(t6935, NM(10), SITE(4737), t6936, uint32_t(1)); }); }); }))) {
(void)f496(Value(function(w509, "", 0, {kit5_10079, o_10049, R3_10084, L2_10085}, 2)), few_10071, got_10072, c2_10045, big3_10058, w_10052, line8_10055);
}
Value Rh_10094 = f505(R3_10084, undefined, S37_10065, P14_10057, bone2_10075, o_10049, skin3_10069, sleeve_10086, tp_10068, big3_10058, tint4_10054, disc_10078, few_10071, got_10072, c2_10045, line8_10055, w_10052);
if (truthy(({ const Value t6940 = get(o_10049, NM(10), SITE(4738)); !truthy(t6940) ? t6940 : Value(!truthy(({ const Value t6938 = G.BEFORE_726; ({ const Value t6939[] = {get(o_10049, NM(10), SITE(4739))}; invoke(t6938, NM(10), SITE(4740), t6939, uint32_t(1)); }); }))); }))) {
(void)f496(Value(function(w510, "", 0, {kit5_10079, o_10049, Rh_10094, L2_10085}, 2)), few_10071, got_10072, c2_10045, big3_10058, w_10052, line8_10055);
}
if (truthy(get(o_10049, NM(127), SITE(4741)))) {
(void)f496(Value(function(w511, "", 0, {kit5_10079, Rh_10094}, 2)), few_10071, got_10072, c2_10045, big3_10058, w_10052, line8_10055);
}
(void)f490(got_10072, c2_10045, big3_10058, w_10052, line8_10055);
(void)({ const Value t6941 = c2_10045; invoke(t6941, NM(61), SITE(4742), nullptr, uint32_t(0)); });
if (equal(get(o_10049, NM(10), SITE(4743)), TX(63))) {
{
Value d_10162 = ({ const Value t6942 = get(o_10049, NM(96), SITE(4744)); truthy(t6942) ? t6942 : Value(1.0); });
(void)({ const Value t6943 = c2_10045; invoke(t6943, NM(141), SITE(4745), nullptr, uint32_t(0)); });
(void)({ const Value t6944 = c2_10045; ({ const Value t6945[] = {add(x_10046, Value((((num(element(S37_10065, 0.0)) - 0.62) * M7_10051) * num(d_10162)))), Value((num(y_10047) - (num(add(element(S37_10065, 1.0), Value(0.5))) * M7_10051)))}; invoke(t6944, NM(148), SITE(4746), t6945, uint32_t(2)); }); });
(void)({ const Value t6946 = c2_10045; ({ const Value t6947[] = {add(x_10046, Value(((num(element(S37_10065, 0.0)) * M7_10051) * num(d_10162)))), Value((num(y_10047) - (num(add(element(S37_10065, 1.0), Value(1.12))) * M7_10051))), add(x_10046, Value(((num(add(element(S37_10065, 0.0), Value(0.74))) * M7_10051) * num(d_10162)))), Value((num(y_10047) - (num(add(element(S37_10065, 1.0), Value(0.5))) * M7_10051)))}; invoke(t6946, NM(329), SITE(4747), t6947, uint32_t(4)); }); });
(void)({ const Value t6948 = c2_10045; invoke(t6948, NM(146), SITE(4748), nullptr, uint32_t(0)); });
(void)({ const Value t6951 = ({ const Value t6949[] = {({ const Value t6950 = get(o_10049, NM(131), SITE(4749)); truthy(t6950) ? t6950 : TX(64); })}; call(tint4_10054, undefined, t6949, uint32_t(1)); }); set(c2_10045, NM(49), t6951, SITE(4750)); t6951; });
(void)({ const Value t6952 = c2_10045; invoke(t6952, NM(143), SITE(4751), nullptr, uint32_t(0)); });
if (big3_10058) {
{
(void)({ const Value t6953 = line8_10055; set(c2_10045, NM(140), t6953, SITE(4752)); t6953; });
(void)({ const double t6954 = 0.8; set(c2_10045, NM(144), Value(t6954), SITE(4753)); t6954; });
(void)({ const Value t6955 = c2_10045; invoke(t6955, NM(145), SITE(4754), nullptr, uint32_t(0)); });
}
}
}
}
return undefined;
}
// head 22685
Value f513(Value K_10173, Value o_10174, double R3_10175, Value skin3_10176, Value tint4_10177) { Globals& G = *now_; 
const Value t7119 = K_10173; needObject(t7119); Value c2_10178 = get(t7119, NM(110), SITE(4851)); Value w_10179 = get(t7119, NM(30), SITE(4852)); Value line8_10180 = get(t7119, NM(204), SITE(4853)); Value disc_10181 = get(t7119, NM(215), SITE(4854)); Value area5_10182 = get(t7119, NM(211), SITE(4855)); Value hair_10183 = ({ const Value t7121 = ({ const Value t7120 = get(o_10174, NM(625), SITE(4856)); truthy(t7120) ? t7120 : tint4_10177; }); ({ const Value t7122[] = {({ const Value t7123 = get(o_10174, NM(114), SITE(4857)); truthy(t7123) ? t7123 : TX(69); })}; call(t7121, undefined, t7122, uint32_t(1)); }); }); Value hc_10184 = ({ const Value t7124[] = {({ const Value t7125 = get(o_10174, NM(126), SITE(4858)); truthy(t7125) ? t7125 : TX(312); })}; call(tint4_10177, undefined, t7124, uint32_t(1)); });
if (truthy(get(o_10174, NM(133), SITE(4859)))) {
{
(void)({ const Value t7126 = hair_10183; set(c2_10178, NM(49), t7126, SITE(4860)); t7126; });
(void)({ const Value t7127 = c2_10178; invoke(t7127, NM(141), SITE(4861), nullptr, uint32_t(0)); });
(void)({ const Value t7128 = c2_10178; ({ const Value t7129[] = {Value(((-R3_10175) * 0.55)), Value(((-R3_10175) * 0.75)), Value((R3_10175 * 0.62)), Value((R3_10175 * 1.5)), Value(0.0), Value(0.0), Value(G.TAU14_707)}; invoke(t7128, NM(142), SITE(4862), t7129, uint32_t(7)); }); });
(void)({ const Value t7130 = c2_10178; invoke(t7130, NM(143), SITE(4863), nullptr, uint32_t(0)); });
}
}
if (truthy(get(o_10174, NM(514), SITE(4864)))) {
{
(void)({ const Value t7131 = hair_10183; set(c2_10178, NM(140), t7131, SITE(4865)); t7131; });
(void)({ const double t7132 = (R3_10175 * 0.5); set(c2_10178, NM(144), Value(t7132), SITE(4866)); t7132; });
(void)({ const Value t7133 = c2_10178; invoke(t7133, NM(141), SITE(4867), nullptr, uint32_t(0)); });
(void)({ const Value t7134 = c2_10178; ({ const Value t7135[] = {Value(((-R3_10175) * 0.8)), Value((R3_10175 * 0.3))}; invoke(t7134, NM(148), SITE(4868), t7135, uint32_t(2)); }); });
(void)({ const Value t7136 = c2_10178; ({ const Value t7137[] = {Value(((-R3_10175) * 1.9)), Value(0.0), Value(((-R3_10175) * 1.5)), Value(((-R3_10175) * 1.2))}; invoke(t7136, NM(329), SITE(4869), t7137, uint32_t(4)); }); });
(void)({ const Value t7138 = c2_10178; invoke(t7138, NM(145), SITE(4870), nullptr, uint32_t(0)); });
}
}
if (truthy(get(o_10174, NM(134), SITE(4871)))) {
{
(void)({ const Value t7139 = hair_10183; set(c2_10178, NM(49), t7139, SITE(4872)); t7139; });
(void)({ const Value t7140 = c2_10178; invoke(t7140, NM(141), SITE(4873), nullptr, uint32_t(0)); });
(void)({ const Value t7141 = c2_10178; ({ const Value t7142[] = {Value(((-R3_10175) * 0.5)), Value(((-R3_10175) * 0.32)), Value((R3_10175 * 0.66)), Value((R3_10175 * 0.98)), Value(0.0), Value(0.0), Value(G.TAU14_707)}; invoke(t7141, NM(142), SITE(4874), t7142, uint32_t(7)); }); });
(void)({ const Value t7143 = c2_10178; invoke(t7143, NM(143), SITE(4875), nullptr, uint32_t(0)); });
}
}
if (truthy(get(o_10174, NM(135), SITE(4876)))) {
(void)({ const Value t7144[] = {Value(((-R3_10175) * 0.9)), Value((R3_10175 * 0.7)), Value((R3_10175 * 0.5)), hair_10183, Value(false)}; call(disc_10181, undefined, t7144, uint32_t(5)); });
}
(void)({ const Value t7145[] = {Value(0.0), Value(0.0), Value(R3_10175), skin3_10176}; call(disc_10181, undefined, t7145, uint32_t(4)); });
if (!truthy(get(o_10174, NM(641), SITE(4877)))) {
{
(void)({ const Value t7146 = hair_10183; set(c2_10178, NM(49), t7146, SITE(4878)); t7146; });
(void)({ const Value t7147 = c2_10178; invoke(t7147, NM(141), SITE(4879), nullptr, uint32_t(0)); });
(void)({ const Value t7148 = c2_10178; ({ const Value t7149[] = {Value((-0.01)), Value(0.01), Value((R3_10175 * 1.07)), Value(0.35), ({ Value t7153 = G.PI3_713; add(t7153, Value((truthy(({ const Value t7152 = ({ const Value t7151 = ({ const Value t7150 = get(o_10174, NM(133), SITE(4880)); truthy(t7150) ? t7150 : get(o_10174, NM(135), SITE(4881)); }); truthy(t7151) ? t7151 : get(o_10174, NM(514), SITE(4882)); }); truthy(t7152) ? t7152 : get(o_10174, NM(134), SITE(4883)); })) ? 0.75 : 0.55))); })}; invoke(t7148, NM(158), SITE(4884), t7149, uint32_t(5)); }); });
(void)({ const Value t7154 = c2_10178; invoke(t7154, NM(143), SITE(4885), nullptr, uint32_t(0)); });
}
} else {
{
(void)({ const Value t7155 = hair_10183; set(c2_10178, NM(140), t7155, SITE(4886)); t7155; });
(void)({ const double t7156 = (R3_10175 * 0.3); set(c2_10178, NM(144), Value(t7156), SITE(4887)); t7156; });
(void)({ const Value t7157 = c2_10178; invoke(t7157, NM(141), SITE(4888), nullptr, uint32_t(0)); });
(void)({ const Value t7158 = c2_10178; ({ const Value t7159[] = {Value(0.0), Value(0.0), Value((R3_10175 * 0.92)), Value((num(G.PI3_713) * 0.8)), Value((num(G.PI3_713) * 1.2))}; invoke(t7158, NM(158), SITE(4889), t7159, uint32_t(5)); }); });
(void)({ const Value t7160 = c2_10178; invoke(t7160, NM(145), SITE(4890), nullptr, uint32_t(0)); });
}
}
if (truthy(get(o_10174, NM(121), SITE(4891)))) {
{
(void)({ const Value t7161 = hair_10183; set(c2_10178, NM(49), t7161, SITE(4892)); t7161; });
(void)({ const Value t7162 = c2_10178; invoke(t7162, NM(141), SITE(4893), nullptr, uint32_t(0)); });
(void)({ const Value t7163 = c2_10178; ({ const Value t7164[] = {Value((R3_10175 * 0.1)), Value(((-R3_10175) * 0.1)), Value((R3_10175 * 1.05)), Value((-1.75)), Value(0.05)}; invoke(t7163, NM(158), SITE(4894), t7164, uint32_t(5)); }); });
(void)({ const Value t7165 = c2_10178; invoke(t7165, NM(143), SITE(4895), nullptr, uint32_t(0)); });
if (less(get(o_10174, NM(121), SITE(4896)), Value(1.0), 1)) {
(void)({ const Value t7166[] = {listed({listed({Value((R3_10175 * 0.9)), Value(((-R3_10175) * 0.4))}), listed({Value((R3_10175 * 0.5)), Value(((-R3_10175) * 2.4))}), listed({Value(((-R3_10175) * 0.1)), Value(((-R3_10175) * 0.9))})}), hair_10183, Value(false)}; call(area5_10182, undefined, t7166, uint32_t(3)); });
}
}
}
if (truthy(get(o_10174, NM(642), SITE(4897)))) {
{
(void)({ const Value t7167 = TX(319); set(c2_10178, NM(140), t7167, SITE(4898)); t7167; });
(void)({ const double t7168 = (R3_10175 * 0.34); set(c2_10178, NM(144), Value(t7168), SITE(4899)); t7168; });
(void)({ const Value t7169 = c2_10178; invoke(t7169, NM(141), SITE(4900), nullptr, uint32_t(0)); });
(void)({ const Value t7170 = c2_10178; ({ const Value t7171[] = {Value((R3_10175 * 0.25)), Value((R3_10175 * 0.18))}; invoke(t7170, NM(148), SITE(4901), t7171, uint32_t(2)); }); });
(void)({ const Value t7172 = c2_10178; ({ const Value t7173[] = {Value((R3_10175 * 0.95)), Value((R3_10175 * 0.18))}; invoke(t7172, NM(147), SITE(4902), t7173, uint32_t(2)); }); });
(void)({ const Value t7174 = c2_10178; invoke(t7174, NM(145), SITE(4903), nullptr, uint32_t(0)); });
}
}
if (truthy(get(o_10174, NM(643), SITE(4904)))) {
{
(void)({ const Value t7175 = hair_10183; set(c2_10178, NM(140), t7175, SITE(4905)); t7175; });
(void)({ const double t7176 = (R3_10175 * 0.3); set(c2_10178, NM(144), Value(t7176), SITE(4906)); t7176; });
(void)({ const Value t7177 = c2_10178; invoke(t7177, NM(141), SITE(4907), nullptr, uint32_t(0)); });
(void)({ const Value t7178 = c2_10178; ({ const Value t7179[] = {Value((R3_10175 * 0.5)), Value(((-R3_10175) * 0.35))}; invoke(t7178, NM(148), SITE(4908), t7179, uint32_t(2)); }); });
(void)({ const Value t7180 = c2_10178; ({ const Value t7181[] = {Value((R3_10175 * 1.05)), Value(((-R3_10175) * 0.42))}; invoke(t7180, NM(147), SITE(4909), t7181, uint32_t(2)); }); });
(void)({ const Value t7182 = c2_10178; invoke(t7182, NM(145), SITE(4910), nullptr, uint32_t(0)); });
}
}
if (truthy(get(o_10174, NM(644), SITE(4911)))) {
{
(void)({ const Value t7184 = ({ const Value t7183[] = {TX(320)}; call(tint4_10177, undefined, t7183, uint32_t(1)); }); set(c2_10178, NM(49), t7184, SITE(4912)); t7184; });
(void)({ const Value t7185 = line8_10180; set(c2_10178, NM(140), t7185, SITE(4913)); t7185; });
(void)({ const double t7186 = (0.7 * num(w_10179)); set(c2_10178, NM(144), Value(t7186), SITE(4914)); t7186; });
(void)({ const Value t7187 = c2_10178; invoke(t7187, NM(141), SITE(4915), nullptr, uint32_t(0)); });
(void)({ const Value t7188 = c2_10178; ({ const Value t7189[] = {Value(((-R3_10175) * 0.2)), Value((R3_10175 * 1.2))}; invoke(t7188, NM(148), SITE(4916), t7189, uint32_t(2)); }); });
(void)({ const Value t7190 = c2_10178; ({ const Value t7191[] = {Value((R3_10175 * 0.9)), Value((R3_10175 * 1.05))}; invoke(t7190, NM(147), SITE(4917), t7191, uint32_t(2)); }); });
(void)({ const Value t7192 = c2_10178; ({ const Value t7193[] = {Value((R3_10175 * 1.35)), Value(((-R3_10175) * 0.2))}; invoke(t7192, NM(147), SITE(4918), t7193, uint32_t(2)); }); });
(void)({ const Value t7194 = c2_10178; ({ const Value t7195[] = {Value((R3_10175 * 0.8)), Value(((-R3_10175) * 1.45))}; invoke(t7194, NM(147), SITE(4919), t7195, uint32_t(2)); }); });
(void)({ const Value t7196 = c2_10178; ({ const Value t7197[] = {Value(((-R3_10175) * 0.1)), Value(((-R3_10175) * 0.8))}; invoke(t7196, NM(147), SITE(4920), t7197, uint32_t(2)); }); });
(void)({ const Value t7198 = c2_10178; invoke(t7198, NM(146), SITE(4921), nullptr, uint32_t(0)); });
(void)({ const Value t7199 = c2_10178; invoke(t7199, NM(143), SITE(4922), nullptr, uint32_t(0)); });
(void)({ const Value t7200 = c2_10178; invoke(t7200, NM(145), SITE(4923), nullptr, uint32_t(0)); });
(void)({ const Value t7201 = TX(321); set(c2_10178, NM(49), t7201, SITE(4924)); t7201; });
(void)({ const Value t7202 = c2_10178; ({ const Value t7203[] = {Value((R3_10175 * 0.82)), Value((R3_10175 * 0.05)), Value((R3_10175 * 0.36)), Value((R3_10175 * 0.5))}; invoke(t7202, NM(243), SITE(4925), t7203, uint32_t(4)); }); });
}
}
if (truthy(get(o_10174, NM(645), SITE(4926)))) {
{
(void)({ const Value t7204[] = {listed({listed({Value((R3_10175 * 0.55)), Value((R3_10175 * 0.12))}), listed({Value((R3_10175 * 1.12)), Value(((-R3_10175) * 0.1))}), listed({Value((R3_10175 * 1.2)), Value(((-R3_10175) * 0.42))}), listed({Value((R3_10175 * 0.5)), Value(((-R3_10175) * 0.82))})}), ({ const Value t7205[] = {TX(322)}; call(tint4_10177, undefined, t7205, uint32_t(1)); })}; call(area5_10182, undefined, t7204, uint32_t(2)); });
(void)({ const Value t7207 = ({ const Value t7206[] = {TX(323)}; call(tint4_10177, undefined, t7206, uint32_t(1)); }); set(c2_10178, NM(140), t7207, SITE(4927)); t7207; });
(void)({ const double t7208 = (0.8 * num(w_10179)); set(c2_10178, NM(144), Value(t7208), SITE(4928)); t7208; });
(void)({ const Value t7209 = c2_10178; invoke(t7209, NM(141), SITE(4929), nullptr, uint32_t(0)); });
(void)({ const Value t7210 = c2_10178; ({ const Value t7211[] = {Value((R3_10175 * 0.5)), Value(((-R3_10175) * 0.3))}; invoke(t7210, NM(148), SITE(4930), t7211, uint32_t(2)); }); });
(void)({ const Value t7212 = c2_10178; ({ const Value t7213[] = {Value(((-R3_10175) * 0.85)), Value((R3_10175 * 0.1))}; invoke(t7212, NM(147), SITE(4931), t7213, uint32_t(2)); }); });
(void)({ const Value t7214 = c2_10178; invoke(t7214, NM(145), SITE(4932), nullptr, uint32_t(0)); });
}
}
if (truthy(get(o_10174, NM(646), SITE(4933)))) {
{
(void)({ const Value t7215[] = {listed({listed({Value((R3_10175 * 0.5)), Value((R3_10175 * 0.1))}), listed({Value((R3_10175 * 1.05)), Value((R3_10175 * 0.02))}), listed({Value((R3_10175 * 1.25)), Value(((-R3_10175) * 0.5))}), listed({Value((R3_10175 * 0.4)), Value(((-R3_10175) * 0.9))})}), ({ const Value t7216[] = {TX(324)}; call(tint4_10177, undefined, t7216, uint32_t(1)); })}; call(area5_10182, undefined, t7215, uint32_t(2)); });
(void)({ const Value t7217[] = {Value((R3_10175 * 0.72)), Value(((-R3_10175) * 0.5)), Value((R3_10175 * 0.36)), ({ const Value t7218[] = {TX(325)}; call(tint4_10177, undefined, t7218, uint32_t(1)); })}; call(disc_10181, undefined, t7217, uint32_t(4)); });
(void)({ const Value t7219[] = {Value((R3_10175 * 0.72)), Value(((-R3_10175) * 0.5)), Value((R3_10175 * 0.17)), ({ const Value t7220[] = {TX(326)}; call(tint4_10177, undefined, t7220, uint32_t(1)); }), Value(false)}; call(disc_10181, undefined, t7219, uint32_t(5)); });
}
}
if (truthy(get(o_10174, NM(647), SITE(4934)))) {
{
(void)({ const Value t7221 = TX(327); set(c2_10178, NM(49), t7221, SITE(4935)); t7221; });
(void)({ const Value t7222 = c2_10178; invoke(t7222, NM(141), SITE(4936), nullptr, uint32_t(0)); });
(void)({ const Value t7223 = c2_10178; ({ const Value t7224[] = {Value(0.0), Value(0.0), Value((R3_10175 * 1.1)), Value(0.0), Value(G.TAU14_707)}; invoke(t7223, NM(158), SITE(4937), t7224, uint32_t(5)); }); });
(void)({ const Value t7225 = c2_10178; invoke(t7225, NM(143), SITE(4938), nullptr, uint32_t(0)); });
(void)({ const Value t7226 = skin3_10176; set(c2_10178, NM(49), t7226, SITE(4939)); t7226; });
(void)({ const Value t7227 = c2_10178; ({ const Value t7228[] = {Value((R3_10175 * 0.3)), Value((R3_10175 * 0.05)), Value((R3_10175 * 0.8)), Value((R3_10175 * 0.35))}; invoke(t7227, NM(243), SITE(4940), t7228, uint32_t(4)); }); });
}
}
if (truthy(get(o_10174, NM(648), SITE(4941)))) {
{
bool u_10186 = less(get(o_10174, NM(648), SITE(4942)), Value(1.0), 1);
(void)({ const Value t7229 = TX(328); set(c2_10178, NM(140), t7229, SITE(4943)); t7229; });
(void)({ const Value t7231 = ({ const Value t7230[] = {Value((R3_10175 * 0.22)), Value((1.1 * num(w_10179)))}; call(G.max2_711, undefined, t7230, uint32_t(2)); }); set(c2_10178, NM(144), t7231, SITE(4944)); t7231; });
(void)({ const Value t7232 = c2_10178; invoke(t7232, NM(141), SITE(4945), nullptr, uint32_t(0)); });
if (u_10186) {
(void)({ const Value t7233 = c2_10178; ({ const Value t7234[] = {Value(0.0), Value(0.0), Value((R3_10175 * 1.14)), Value(0.25), Value((num(G.PI3_713) * 0.97))}; invoke(t7233, NM(158), SITE(4946), t7234, uint32_t(5)); }); });
} else {
(void)({ const Value t7235 = c2_10178; ({ const Value t7236[] = {Value((R3_10175 * 0.05)), Value(((-R3_10175) * 1.35)), Value((R3_10175 * 0.75)), Value((num(G.PI3_713) * 0.95)), Value((G.TAU14_707 * 0.99))}; invoke(t7235, NM(158), SITE(4947), t7236, uint32_t(5)); }); });
}
(void)({ const Value t7237 = c2_10178; invoke(t7237, NM(145), SITE(4948), nullptr, uint32_t(0)); });
(void)({ const Value t7238[] = {Value((u_10186 ? ((-R3_10175) * 0.22) : ((-R3_10175) * 0.55))), Value((u_10186 ? ((-R3_10175) * 0.06) : ((-R3_10175) * 1.45))), Value((R3_10175 * 0.36)), TX(328)}; call(disc_10181, undefined, t7238, uint32_t(4)); });
}
}
Value H6_10185 = get(o_10174, NM(125), SITE(4949));
if (!truthy(H6_10185)) {
return undefined;
}
(void)({ const Value t7239 = hc_10184; set(c2_10178, NM(49), t7239, SITE(4950)); t7239; });
(void)({ const Value t7240 = line8_10180; set(c2_10178, NM(140), t7240, SITE(4951)); t7240; });
(void)({ const double t7241 = (0.7 * num(w_10179)); set(c2_10178, NM(144), Value(t7241), SITE(4952)); t7241; });
(void)({ const Value t7242 = c2_10178; invoke(t7242, NM(141), SITE(4953), nullptr, uint32_t(0)); });
if ((equal(H6_10185, Value(5.0)) || equal(H6_10185, Value(9.0)))) {
{
double W8_10187 = (equal(H6_10185, Value(9.0)) ? 3.1 : 2.05); double T4_10188 = (equal(H6_10185, Value(9.0)) ? 1.9 : 1.6);
(void)({ const Value t7243 = c2_10178; ({ const Value t7244[] = {Value(((-R3_10175) * W8_10187)), Value((R3_10175 * 0.75))}; invoke(t7243, NM(148), SITE(4954), t7244, uint32_t(2)); }); });
(void)({ const Value t7245 = c2_10178; ({ const Value t7246[] = {Value(((-R3_10175) * 1.2)), Value((R3_10175 * 0.35)), Value(0.0), Value((R3_10175 * 0.4))}; invoke(t7245, NM(329), SITE(4955), t7246, uint32_t(4)); }); });
(void)({ const Value t7247 = c2_10178; ({ const Value t7248[] = {Value((R3_10175 * 1.2)), Value((R3_10175 * 0.35)), Value((R3_10175 * W8_10187)), Value((R3_10175 * 0.75))}; invoke(t7247, NM(329), SITE(4956), t7248, uint32_t(4)); }); });
(void)({ const Value t7249 = c2_10178; ({ const Value t7250[] = {Value((R3_10175 * 1.2)), Value((R3_10175 * 0.7)), Value((R3_10175 * 0.8)), Value((R3_10175 * 0.75))}; invoke(t7249, NM(329), SITE(4957), t7250, uint32_t(4)); }); });
(void)({ const Value t7251 = c2_10178; ({ const Value t7252[] = {Value((R3_10175 * 0.55)), Value((R3_10175 * T4_10188))}; invoke(t7251, NM(147), SITE(4958), t7252, uint32_t(2)); }); });
(void)({ const Value t7253 = c2_10178; ({ const Value t7254[] = {Value(0.0), Value((R3_10175 * (T4_10188 - 0.25))), Value(((-R3_10175) * 0.55)), Value((R3_10175 * T4_10188))}; invoke(t7253, NM(329), SITE(4959), t7254, uint32_t(4)); }); });
(void)({ const Value t7255 = c2_10178; ({ const Value t7256[] = {Value(((-R3_10175) * 0.8)), Value((R3_10175 * 0.75))}; invoke(t7255, NM(147), SITE(4960), t7256, uint32_t(2)); }); });
(void)({ const Value t7257 = c2_10178; invoke(t7257, NM(146), SITE(4961), nullptr, uint32_t(0)); });
}
} else {
if (equal(H6_10185, Value(6.0))) {
{
(void)({ const Value t7258 = c2_10178; ({ const Value t7259[] = {Value(((-R3_10175) * 2.0)), Value((R3_10175 * 0.2))}; invoke(t7258, NM(148), SITE(4962), t7259, uint32_t(2)); }); });
(void)({ const Value t7260 = c2_10178; ({ const Value t7261[] = {Value(0.0), Value((R3_10175 * 1.75))}; invoke(t7260, NM(147), SITE(4963), t7261, uint32_t(2)); }); });
(void)({ const Value t7262 = c2_10178; ({ const Value t7263[] = {Value((R3_10175 * 2.0)), Value((R3_10175 * 0.2))}; invoke(t7262, NM(147), SITE(4964), t7263, uint32_t(2)); }); });
(void)({ const Value t7264 = c2_10178; invoke(t7264, NM(146), SITE(4965), nullptr, uint32_t(0)); });
}
} else {
if (equal(H6_10185, Value(7.0))) {
{
(void)({ const Value t7265 = c2_10178; ({ const Value t7266[] = {Value(0.0), Value((R3_10175 * 0.7)), Value((R3_10175 * 1.25)), Value((R3_10175 * 0.72)), Value(0.0), Value(0.0), Value(G.TAU14_707)}; invoke(t7265, NM(142), SITE(4966), t7266, uint32_t(7)); }); });
}
} else {
if (equal(H6_10185, Value(8.0))) {
{
(void)({ const Value t7267 = c2_10178; ({ const Value t7268[] = {Value((-0.01)), Value(0.01), Value((R3_10175 * 1.13)), Value(0.3), add(G.PI3_713, Value(1.1))}; invoke(t7267, NM(158), SITE(4967), t7268, uint32_t(5)); }); });
(void)({ const Value t7269 = c2_10178; ({ const Value t7270[] = {Value(((-R3_10175) * 0.9)), Value(((-R3_10175) * 1.5))}; invoke(t7269, NM(147), SITE(4968), t7270, uint32_t(2)); }); });
(void)({ const Value t7271 = c2_10178; invoke(t7271, NM(146), SITE(4969), nullptr, uint32_t(0)); });
}
} else {
if (equal(H6_10185, Value(4.0))) {
{
(void)({ const Value t7272 = c2_10178; ({ const Value t7273[] = {Value(0.0), Value((R3_10175 * 0.1)), Value((R3_10175 * 1.25)), Value((-0.35)), add(G.PI3_713, Value(0.3))}; invoke(t7272, NM(158), SITE(4970), t7273, uint32_t(5)); }); });
(void)({ const Value t7274 = c2_10178; invoke(t7274, NM(146), SITE(4971), nullptr, uint32_t(0)); });
}
} else {
(void)({ const Value t7275 = c2_10178; ({ const Value t7276[] = {Value(0.0), Value(0.02), Value((R3_10175 * 1.08)), Value(0.0), G.PI3_713}; invoke(t7275, NM(158), SITE(4972), t7276, uint32_t(5)); }); });
}
}
}
}
}
(void)({ const Value t7277 = c2_10178; invoke(t7277, NM(143), SITE(4973), nullptr, uint32_t(0)); });
if (equal(H6_10185, Value(2.0))) {
(void)({ const Value t7278 = c2_10178; ({ const Value t7279[] = {Value(((-R3_10175) * 1.8)), Value(0.02), Value((R3_10175 * 3.6)), Value(0.035)}; invoke(t7278, NM(243), SITE(4974), t7279, uint32_t(4)); }); });
}
if (equal(H6_10185, Value(1.0))) {
(void)({ const Value t7280 = c2_10178; ({ const Value t7281[] = {Value(0.0), Value(0.02), Value((R3_10175 * 1.8)), Value(0.03)}; invoke(t7280, NM(243), SITE(4975), t7281, uint32_t(4)); }); });
}
if (equal(H6_10185, Value(3.0))) {
{
(void)({ const Value t7282 = c2_10178; invoke(t7282, NM(141), SITE(4976), nullptr, uint32_t(0)); });
(void)({ const Value t7283 = c2_10178; ({ const Value t7284[] = {Value(0.0), Value((R3_10175 + 0.05)), Value(0.045), Value(0.0), Value(G.TAU14_707)}; invoke(t7283, NM(158), SITE(4977), t7284, uint32_t(5)); }); });
(void)({ const Value t7285 = c2_10178; invoke(t7285, NM(143), SITE(4978), nullptr, uint32_t(0)); });
}
}
if ((less(H6_10185, Value(3.0), 1) && less(w_10179, Value(0.12), 0))) {
(void)({ const Value t7286 = c2_10178; invoke(t7286, NM(145), SITE(4979), nullptr, uint32_t(0)); });
}
return undefined;
}
// cane 23007
Value w558(const Call& c) { (void)c;   const Value x_10205 = c.fn->held_()[0]; const Value y_10206 = c.fn->held_()[1]; const Value tint4_10197 = c.fn->held_()[2]; const Value line8_10198 = c.fn->held_()[3]; const Value c2_10194 = c.fn->held_()[4]; const Value w_10195 = c.fn->held_()[5];   
(void)({ Value t7494 = listed({listed({Value((num(x_10205) - 0.04)), add(y_10206, Value(0.03))}), listed({add(x_10205, Value(0.03)), add(y_10206, Value(0.04))}), listed({add(x_10205, Value(0.07)), Value(0.02)})}); f516(t7494, 0.028, ({ const Value t7493[] = {TX(372)}; call(tint4_10197, undefined, t7493, uint32_t(1)); }), line8_10198, c2_10194, w_10195); });
return undefined;
}
// harp 23112
Value w585(const Call& c) { (void)c;   const Value S37_10202 = c.fn->held_()[0]; const Value tint4_10197 = c.fn->held_()[1]; const Value area5_10200 = c.fn->held_()[2];   
return ({ Value t7623 = add(element(S37_10202, 0.0), Value(0.12)); Value t7624 = add(element(S37_10202, 1.0), Value(0.13)); f515(t7623, t7624, 0.06, 0.045, ({ const Value t7622[] = {TX(374)}; call(tint4_10197, undefined, t7622, uint32_t(1)); }), undefined, area5_10200); });
}
// function 23871
Value w630(const Call& c) { Globals& G = *now_; (void)c;   Box* c2_10279 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const double bob_10324 = num(c.fn->held_()[1]); const Value other2_10304 = c.fn->held_()[2]; const Value R3_10334 = c.fn->held_()[3]; const bool young_10290 = truthy(c.fn->held_()[4]); const Value crest2_10348 = c.fn->held_()[5]; const Value C4_10341 = c.fn->held_()[6]; const bool fine_10294 = truthy(c.fn->held_()[7]); const double drop3_10326 = num(c.fn->held_()[8]); const bool near13_10295 = truthy(c.fn->held_()[9]); const Value N8_10346 = c.fn->held_()[10]; const Value ha_10347 = c.fn->held_()[11]; const double hs_10344 = num(c.fn->held_()[12]);   
(void)({ const Value t8593 = c2_10279->v; ({ const Value t8594[] = {Value(0.0), Value((-bob_10324))}; invoke(t8593, NM(165), SITE(5563), t8594, uint32_t(2)); }); });
(void)({ const Value t8595 = other2_10304; set(c2_10279->v, NM(49), t8595, SITE(5564)); t8595; });
Value chin_10529 = f626(0.27, (-0.09), N8_10346, ha_10347, hs_10344); Value thr_10530 = f626(0.06, (-0.15), N8_10346, ha_10347, hs_10344); Value top2_10531 = f626((-0.08), 0.14, N8_10346, ha_10347, hs_10344); Value S38_10532 = ({ const Value t8596 = listed({listed({Value(0.47), Value(1.13)}), listed({Value(0.37), Value(0.98)}), listed({Value(0.31), Value(0.8)}), listed({Value(0.28), Value(0.6)}), listed({Value(0.33), Value(0.44)})}); ({ const Value t8597[] = {Value(function(w631, "", 1, {R3_10334}, 2))}; invoke(t8596, NM(41), SITE(5565), t8597, uint32_t(1)); }); }); Value low9_10533 = ({ const Value t8598[] = {Value(0.05), Value((num(element(chin_10529, 1.0)) - 0.17))}; call(G.max3_731, undefined, t8598, uint32_t(2)); }); double len_10534 = (young_10290 ? 0.05 : 0.085);
(void)({ const Value t8599 = c2_10279->v; invoke(t8599, NM(141), SITE(5566), nullptr, uint32_t(0)); });
(void)({ const Value t8600 = c2_10279->v; ({ const Value t8601[] = {Value(({ double t8602 = (num(element(crest2_10348, 2.0)) * 0.5); (t8602 + (num(element(top2_10531, 0.0)) * 0.5)); })), Value((({ double t8603 = (num(element(crest2_10348, 3.0)) * 0.5); (t8603 + (num(element(top2_10531, 1.0)) * 0.5)); }) - 0.02))}; invoke(t8600, NM(148), SITE(5567), t8601, uint32_t(2)); }); });
(void)({ const Value t8604 = c2_10279->v; ({ const Value t8605[] = {element(top2_10531, 0.0), element(top2_10531, 1.0)}; invoke(t8604, NM(147), SITE(5568), t8605, uint32_t(2)); }); });
(void)({ const Value t8606 = c2_10279->v; ({ const Value t8607[] = {element(chin_10529, 0.0), element(chin_10529, 1.0)}; invoke(t8606, NM(147), SITE(5569), t8607, uint32_t(2)); }); });
(void)f627(listed({listed({element(chin_10529, 0.0), element(chin_10529, 1.0)}), listed({Value((num(element(chin_10529, 0.0)) - 0.035)), ({ const Value t8608[] = {element(chin_10529, 1.0), low9_10533, Value(0.6)}; call(G.mix_26, undefined, t8608, uint32_t(3)); })}), listed({Value((num(element(chin_10529, 0.0)) - 0.085)), low9_10533}), listed({Value((num(({ const Value t8609[] = {element(chin_10529, 0.0), element(thr_10530, 0.0), Value(0.7)}; call(G.mix_26, undefined, t8609, uint32_t(3)); })) - 0.04)), add(low9_10533, Value(0.03))})}), len_10534, 0.05, c2_10279);
Value p_10535 = listed({Value((num(({ const Value t8610[] = {element(chin_10529, 0.0), element(thr_10530, 0.0), Value(0.7)}; call(G.mix_26, undefined, t8610, uint32_t(3)); })) - 0.04)), add(low9_10533, Value(0.03))});
(void)f627(listed({p_10535, listed({Value((num(element(C4_10341, 0.0)) - 0.05)), ({ const Value t8611[] = {Value(0.14), Value((num(element(C4_10341, 1.0)) - 0.07))}; call(G.max3_731, undefined, t8611, uint32_t(2)); })}), element(S38_10532, 4.0)}), len_10534, 0.065, c2_10279);
(void)f627(listed({element(S38_10532, 4.0), element(S38_10532, 3.0), element(S38_10532, 2.0), element(S38_10532, 1.0), element(S38_10532, 0.0)}), 0.055, 0.075, c2_10279);
(void)({ const Value t8612 = c2_10279->v; invoke(t8612, NM(146), SITE(5570), nullptr, uint32_t(0)); });
(void)({ const Value t8613 = c2_10279->v; invoke(t8613, NM(143), SITE(5571), nullptr, uint32_t(0)); });
if (!fine_10294) {
return ({ ({ const Value t8614 = c2_10279->v; ({ const Value t8615[] = {Value(0.0), Value(bob_10324)}; invoke(t8614, NM(165), SITE(5572), t8615, uint32_t(2)); }); }); undefined; });
}
Value g2_10536 = ({ const Value t8616 = c2_10279->v; ({ const Value t8617[] = {Value(0.0), Value((1.1 - drop3_10326)), Value(0.0), Value(0.2)}; invoke(t8616, NM(233), SITE(5573), t8617, uint32_t(4)); }); });
(void)({ const Value t8618 = g2_10536; ({ const Value t8619[] = {Value(0.0), TX(478)}; invoke(t8618, NM(234), SITE(5574), t8619, uint32_t(2)); }); });
(void)({ const Value t8620 = g2_10536; ({ const Value t8621[] = {Value(0.5), TX(479)}; invoke(t8620, NM(234), SITE(5575), t8621, uint32_t(2)); }); });
(void)({ const Value t8622 = g2_10536; ({ const Value t8623[] = {Value(1.0), TX(480)}; invoke(t8622, NM(234), SITE(5576), t8623, uint32_t(2)); }); });
(void)({ const Value t8624 = g2_10536; set(c2_10279->v, NM(49), t8624, SITE(5577)); t8624; });
(void)({ const Value t8625 = c2_10279->v; invoke(t8625, NM(143), SITE(5578), nullptr, uint32_t(0)); });
if (near13_10295) {
{
(void)({ const Value t8626 = c2_10279->v; invoke(t8626, NM(141), SITE(5579), nullptr, uint32_t(0)); });
{ double i_10538 = 0.0;
for (; (i_10538 < 22.0); (i_10538 = (i_10538 + 1.0))) {
{
Value u_10539 = ({ const Value t8628[] = {Value(i_10538), Value(91.0)}; call(G.hash_29, undefined, t8628, uint32_t(2)); }); Value v_10540 = ({ const Value t8629[] = {Value(i_10538), Value(92.0)}; call(G.hash_29, undefined, t8629, uint32_t(2)); }); Value X_10541 = ({ const Value t8630[] = {add(element(element(S38_10532, 2.0), 0.0), Value(0.06)), add(element(thr_10530, 0.0), Value(0.02)), u_10539}; call(G.mix_26, undefined, t8630, uint32_t(3)); }); Value Y_10542 = ({ const Value t8631[] = {Value(({ double t8632 = (num(element(element(S38_10532, 1.0), 1.0)) - 0.02); (t8632 - (0.16 * num(u_10539))); })), ({ const Value t8633[] = {Value(0.2), Value((num(element(C4_10341, 1.0)) - 0.02))}; call(G.max3_731, undefined, t8633, uint32_t(2)); }), v_10540}; call(G.mix_26, undefined, t8631, uint32_t(3)); });
(void)({ const Value t8634 = c2_10279->v; ({ const Value t8635[] = {X_10541, Y_10542}; invoke(t8634, NM(148), SITE(5580), t8635, uint32_t(2)); }); });
(void)({ const Value t8636 = c2_10279->v; ({ const Value t8637[] = {Value((num(X_10541) - 0.014)), Value((num(Y_10542) - 0.03)), add(X_10541, Value(0.004)), Value((num(Y_10542) - 0.062))}; invoke(t8636, NM(329), SITE(5581), t8637, uint32_t(4)); }); });
}
} }
(void)({ const Value t8638 = TX(481); set(c2_10279->v, NM(140), t8638, SITE(5582)); t8638; });
(void)({ const double t8639 = 0.012; set(c2_10279->v, NM(144), Value(t8639), SITE(5583)); t8639; });
(void)({ const Value t8640 = c2_10279->v; invoke(t8640, NM(145), SITE(5584), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t8641 = c2_10279->v; ({ const Value t8642[] = {Value(0.0), Value(bob_10324)}; invoke(t8641, NM(165), SITE(5585), t8642, uint32_t(2)); }); });
return undefined;
}
// function 23874
Value w631(const Call& c) { (void)c;   const Value R3_10334 = c.fn->held_()[0];  Value p2_10537 = c[0]; 
return ({ Arr* t8643 = array(1); spread(t8643, p2_10537); const Value t8643r = call(R3_10334, undefined, t8643->a, uint32_t(t8643->n)); keep(t8643); t8643r; });
}
// function 27515
Value w786(const Call& c) { Globals& G = *now_; (void)c;   const Value look7_11702 = c.fn->held_()[0]; const Value K_11687 = c.fn->held_()[1]; const Value i_11688 = c.fn->held_()[2]; const Value B12_11715 = c.fn->held_()[3]; const Value T4_11705 = c.fn->held_()[4]; const double x_11716 = num(c.fn->held_()[5]);   
return ({ const Value t12488 = ({ const Value t12487 = get(look7_11702, NM(457), SITE(7995)); truthy(t12487) ? t12487 : G.price_5550; }); ({ const Value t12489[] = {K_11687, i_11688, B12_11715, T4_11705, Value(x_11716)}; call(t12488, undefined, t12489, uint32_t(5)); }); });
}
// function 28755
static Sleeper g862(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_12075 = c[0]; 
Value l_12076 = ({ const Value t13657[] = {S37_12075, listed({TX(876), TX(661), TX(16)}), ({ const Value t13658 = S37_12075; ({ const Value t13659[] = {Value(2.0), Value(3.0)}; invoke(t13658, NM(899), SITE(8656), t13659, uint32_t(2)); }); })}; call(G.group_968, undefined, t13657, uint32_t(3)); });
(void)({ const Value t13660 = l_12076; ({ const Value t13661[] = {Value(function(w863, "", 1, {}, 2))}; invoke(t13660, NM(12), SITE(8657), t13661, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t13662 = S37_12075; ({ Arr* t13663 = array(1); spread(t13663, ({ const Value t13664 = l_12076; ({ const Value t13665[] = {Value(function(w864, "", 2, {S37_12075}, 2))}; invoke(t13664, NM(41), SITE(8658), t13665, uint32_t(1)); }); })); const Value t13663r = invoke(t13662, NM(240), SITE(8659), t13663->a, uint32_t(t13663->n)); keep(t13663); t13663r; }); })});
if (truthy(({ const Value t13666 = S37_12075; ({ const Value t13667[] = {Value(0.5)}; invoke(t13666, NM(584), SITE(8660), t13667, uint32_t(1)); }); }))) {
(void)({ const Value t13668 = S37_12075; ({ const Value t13669[] = {TX(923), Value((-22.0)), element(l_12076, 0.0)}; invoke(t13668, NM(882), SITE(8661), t13669, uint32_t(3)); }); });
}
(void)(co_await Each{({ const Value t13670 = S37_12075; ({ Arr* t13671 = array(1); spread(t13671, ({ const Value t13672 = l_12076; ({ const Value t13673[] = {Value(function(w865, "", 1, {}, 2))}; invoke(t13672, NM(41), SITE(8662), t13673, uint32_t(1)); }); })); const Value t13671r = invoke(t13670, NM(240), SITE(8663), t13671->a, uint32_t(t13671->n)); keep(t13671); t13671r; }); })});
(void)(co_await Each{({ const Value t13674 = S37_12075; ({ Arr* t13675 = array(1); spread(t13675, ({ const Value t13676 = l_12076; ({ const Value t13677[] = {Value(function(w866, "", 1, {}, 2))}; invoke(t13676, NM(41), SITE(8664), t13677, uint32_t(1)); }); })); const Value t13675r = invoke(t13674, NM(240), SITE(8665), t13675->a, uint32_t(t13675->n)); keep(t13675); t13675r; }); })});
co_return undefined;
}
Value w862(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g862(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 28760
Value w865(const Call& c) { (void)c;     Value a2_12080 = c[0]; 
return ({ const Value t13682 = a2_12080; ({ const Value t13683[] = {TX(48), Value(4.0)}; invoke(t13682, NM(902), SITE(8670), t13683, uint32_t(2)); }); });
}
// function 28891
Value w893(const Call& c) { (void)c;     Value a2_12138 = c[0]; 
return ({ const Value t13992 = a2_12138; ({ const Value t13993[] = {TX(664), Value(5.0), made(SHAPE(98), {TX(804)})}; invoke(t13992, NM(902), SITE(8874), t13993, uint32_t(3)); }); });
}
// function 29467
static Sleeper g994(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value d_12340 = c.fn->held_()[0]; const Value S37_12333 = c.fn->held_()[1];  
(void)(co_await Each{({ const Value t15211 = d_12340; ({ const Value t15212[] = {add(element(get(S37_12333, NM(296), SITE(9724)), 1.0), Value(7.0)), get(d_12340, NM(88), SITE(9725)), made(SHAPE(175), {Value(0.9)})}; invoke(t15211, NM(898), SITE(9726), t15212, uint32_t(3)); }); })});
(void)({ const bool t15213 = true; set(d_12340, NM(908), Value(t15213), SITE(9727)); t15213; });
co_return undefined;
}
Value w994(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g994(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 29593
static Sleeper g1012(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_12378 = c[0]; 
Value l_12379 = ({ const Value t15474[] = {S37_12378, Value(function(w1013, "", 1, {}, 2)), Value(3.0)}; call(G.group_968, undefined, t15474, uint32_t(3)); });
(void)({ const Value t15475 = l_12379; ({ const Value t15476[] = {Value(function(w1014, "", 1, {}, 2))}; invoke(t15475, NM(12), SITE(9920), t15476, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t15477 = S37_12378; ({ Arr* t15478 = array(1); spread(t15478, ({ const Value t15479 = l_12379; ({ const Value t15480[] = {Value(function(w1015, "", 2, {S37_12378}, 2))}; invoke(t15479, NM(41), SITE(9921), t15480, uint32_t(1)); }); })); const Value t15478r = invoke(t15477, NM(240), SITE(9922), t15478->a, uint32_t(t15478->n)); keep(t15478); t15478r; }); })});
(void)(co_await Each{({ const Value t15481 = S37_12378; ({ const Value t15482[] = {({ const Value t15483 = element(l_12379, 0.0); ({ const Value t15484[] = {TX(950), Value(5.0), made(SHAPE(98), {TX(950)})}; invoke(t15483, NM(902), SITE(9923), t15484, uint32_t(3)); }); }), ({ const Value t15485 = element(l_12379, 1.0); ({ const Value t15486[] = {TX(610), Value(5.0), made(SHAPE(98), {TX(614)})}; invoke(t15485, NM(902), SITE(9924), t15486, uint32_t(3)); }); }), ({ const Value t15487 = element(l_12379, 2.0); ({ const Value t15488[] = {TX(787), Value(5.0), made(SHAPE(98), {TX(738)})}; invoke(t15487, NM(902), SITE(9925), t15488, uint32_t(3)); }); })}; invoke(t15481, NM(240), SITE(9926), t15482, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t15489 = element(l_12379, 0.0); ({ const Value t15490[] = {TX(459), Value(2.0)}; invoke(t15489, NM(902), SITE(9927), t15490, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t15491 = S37_12378; ({ const Value t15492[] = {({ const Value t15493 = element(l_12379, 0.0); ({ const Value t15494[] = {TX(459), Value(3.0)}; invoke(t15493, NM(902), SITE(9928), t15494, uint32_t(2)); }); }), ({ const Value t15495 = element(l_12379, 1.0); ({ const Value t15496[] = {TX(610), Value(3.0), made(SHAPE(204), {TX(614), get(element(l_12379, 0.0), NM(96), SITE(9929))})}; invoke(t15495, NM(902), SITE(9930), t15496, uint32_t(3)); }); }), ({ const Value t15497 = element(l_12379, 2.0); ({ const Value t15498[] = {TX(782), Value(3.0)}; invoke(t15497, NM(902), SITE(9931), t15498, uint32_t(2)); }); })}; invoke(t15491, NM(240), SITE(9932), t15492, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t15499 = S37_12378; ({ Arr* t15500 = array(1); spread(t15500, ({ const Value t15501 = l_12379; ({ const Value t15502[] = {Value(function(w1016, "", 1, {}, 2))}; invoke(t15501, NM(41), SITE(9933), t15502, uint32_t(1)); }); })); const Value t15500r = invoke(t15499, NM(240), SITE(9934), t15500->a, uint32_t(t15500->n)); keep(t15500); t15500r; }); })});
(void)(co_await Each{({ const Value t15503 = S37_12378; ({ Arr* t15504 = array(1); spread(t15504, ({ const Value t15505 = l_12379; ({ const Value t15506[] = {Value(function(w1017, "", 1, {}, 2))}; invoke(t15505, NM(41), SITE(9935), t15506, uint32_t(1)); }); })); const Value t15504r = invoke(t15503, NM(240), SITE(9936), t15504->a, uint32_t(t15504->n)); keep(t15504); t15504r; }); })});
co_return undefined;
}
Value w1012(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1012(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 30455
static Sleeper g1131(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_; Value self = c.self;  Value S37_12641 = c[0]; 
Value a2_12642 = ({ const Value t17372 = S37_12641; ({ const Value t17373[] = {TX(674), TX(35)}; invoke(t17372, NM(900), SITE(11170), t17373, uint32_t(2)); }); }); Value b_12643 = ({ const Value t17374 = S37_12641; ({ const Value t17375[] = {TX(674), TX(32)}; invoke(t17374, NM(900), SITE(11171), t17375, uint32_t(2)); }); }); Value d_12644 = ({ const Value t17376 = S37_12641; ({ const Value t17377[] = {({ const Value t17378 = S37_12641; ({ const Value t17379[] = {TX(1124), TX(946), TX(502)}; invoke(t17378, NM(899), SITE(11172), t17379, uint32_t(3)); }); }), a2_12642}; invoke(t17376, NM(901), SITE(11173), t17377, uint32_t(2)); }); }); Value e_12645 = ({ const Value t17380 = S37_12641; ({ const Value t17381[] = {({ const Value t17382[] = {S37_12641}; call(G.breed_989, undefined, t17382, uint32_t(1)); }), b_12643}; invoke(t17380, NM(901), SITE(11174), t17381, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t17383 = S37_12641; ({ const Value t17384[] = {({ const Value t17385 = a2_12642; ({ const Value t17386[] = {Value((num(get(S37_12641, NM(0), SITE(11175))) - 1.8)), get(S37_12641, NM(88), SITE(11176))}; invoke(t17385, NM(898), SITE(11177), t17386, uint32_t(2)); }); }), ({ const Value t17387 = b_12643; ({ const Value t17388[] = {add(get(S37_12641, NM(0), SITE(11178)), Value(1.8)), get(S37_12641, NM(88), SITE(11179))}; invoke(t17387, NM(898), SITE(11180), t17388, uint32_t(2)); }); })}; invoke(t17383, NM(240), SITE(11181), t17384, uint32_t(2)); }); })});
(void)({ const bool t17390 = ({ const bool t17389 = true; set(e_12645, NM(903), Value(t17389), SITE(11182)); t17389; }); set(d_12644, NM(903), Value(t17390), SITE(11183)); t17390; });
(void)({ const Value t17391 = S37_12641; ({ const Value t17392[] = {TX(1135), Value((-10.0)), d_12644}; invoke(t17391, NM(882), SITE(11184), t17392, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t17393 = S37_12641; ({ const Value t17394[] = {Value(1.6)}; invoke(t17393, NM(835), SITE(11185), t17394, uint32_t(1)); }); })});
(void)({ const Value t17395[] = {S37_12641, e_12645, Value((-10.0))}; call(G.bark_990, undefined, t17395, uint32_t(3)); });
(void)({ const bool t17396 = false; set(d_12644, NM(906), Value(t17396), SITE(11186)); t17396; });
(void)({ const bool t17397 = true; set(d_12644, NM(450), Value(t17397), SITE(11187)); t17397; });
(void)(co_await Each{({ const Value t17398 = d_12644; ({ const Value t17399[] = {Value((num(get(e_12645, NM(0), SITE(11188))) - 0.4)), Value((num(get(S37_12641, NM(88), SITE(11189))) - 0.1)), made(SHAPE(175), {Value(5.0)})}; invoke(t17398, NM(898), SITE(11190), t17399, uint32_t(3)); }); })});
(void)({ const Value t17400 = S37_12641; ({ const Value t17401[] = {TX(1080), Value((-6.0)), d_12644}; invoke(t17400, NM(882), SITE(11191), t17401, uint32_t(3)); }); });
Value f3_12646 = ({ const Value t17402 = S37_12641; ({ const Value t17403[] = {TX(1123), get(e_12645, NM(0), SITE(11192)), Value((num(get(S37_12641, NM(88), SITE(11193))) - 0.15))}; invoke(t17402, NM(907), SITE(11194), t17403, uint32_t(3)); }); }); Value x02_12647 = get(e_12645, NM(0), SITE(11195));
(void)({ const bool t17404 = false; set(e_12645, NM(906), Value(t17404), SITE(11196)); t17404; });
(void)({ const bool t17405 = true; set(e_12645, NM(450), Value(t17405), SITE(11197)); t17405; });
(void)({ const Value t17406 = S37_12641; ({ const Value t17407[] = {({ const Value t17408 = a2_12642; ({ const Value t17409[] = {Value((num(x02_12647) - 1.0)), get(S37_12641, NM(88), SITE(11198)), made(SHAPE(185), {Value(true)})}; invoke(t17408, NM(898), SITE(11199), t17409, uint32_t(3)); }); })}; invoke(t17406, NM(291), SITE(11200), t17407, uint32_t(1)); }); });
Value t_12648 = Value(0.0);
while (less(t_12648, Value(3.2), 0)) {
{
(void)(t_12648 = ({ Value t17410 = t_12648; add(t17410, (co_await Rest{undefined})); }));
(void)({ const double t17412 = ({ double t17411 = (num(x02_12647) - 0.25); (t17411 + (0.25 * std::sin((num(t_12648) * 13.0)))); }); set(d_12644, NM(0), Value(t17412), SITE(11201)); t17412; });
(void)({ const Value t17414 = ({ Value t17413 = add(x02_12647, Value(0.25)); add(t17413, Value((0.22 * std::sin(((num(t_12648) * 11.0) + 1.0))))); }); set(e_12645, NM(0), t17414, SITE(11202)); t17414; });
(void)({ const double t17415 = Jmax(0.0, (0.15 * std::sin((num(t_12648) * 19.0)))); set(d_12644, NM(616), Value(t17415), SITE(11203)); t17415; });
(void)({ const double t17416 = ((std::sin((num(t_12648) * 5.0)) > (-0.6)) ? 1.0 : (-1.0)); set(d_12644, NM(96), Value(t17416), SITE(11204)); t17416; });
(void)({ const double t17417 = (-num(get(d_12644, NM(96), SITE(11205)))); set(e_12645, NM(96), Value(t17417), SITE(11206)); t17417; });
if (less(t_12648, Value(1.0), 1)) {
{
(void)({ const Value t17419 = ({ const Value t17418 = TX(917); set(b_12643, NM(95), t17418, SITE(11207)); t17418; }); set(a2_12642, NM(95), t17419, SITE(11208)); t17419; });
}
}
}
}
(void)({ const double t17420 = 0.0; set(d_12644, NM(616), Value(t17420), SITE(11209)); t17420; });
(void)({ const bool t17421 = true; set(f3_12646, NM(908), Value(t17421), SITE(11210)); t17421; });
(void)({ const Value t17422 = S37_12641; ({ const Value t17423[] = {TX(1136), Value((-14.0)), e_12645}; invoke(t17422, NM(882), SITE(11211), t17423, uint32_t(3)); }); });
(void)({ const Value t17424 = S37_12641; ({ const Value t17425[] = {({ const Value t17426 = d_12644; ({ const Value t17427[] = {Value((num(x02_12647) - 2.0)), Value((num(get(S37_12641, NM(88), SITE(11212))) - 0.1)), made(SHAPE(175), {Value(2.0)})}; invoke(t17426, NM(898), SITE(11213), t17427, uint32_t(3)); }); })}; invoke(t17424, NM(291), SITE(11214), t17425, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t17428 = e_12645; ({ const Value t17429[] = {add(x02_12647, Value(1.6)), Value((num(get(S37_12641, NM(88), SITE(11215))) - 0.1)), made(SHAPE(175), {Value(3.0)})}; invoke(t17428, NM(898), SITE(11216), t17429, uint32_t(3)); }); })});
(void)({ const Value t17430 = S37_12641; ({ const Value t17431[] = {TX(1043), Value((-12.0)), b_12643}; invoke(t17430, NM(882), SITE(11217), t17431, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t17432 = S37_12641; ({ const Value t17433[] = {({ const Value t17434 = a2_12642; ({ const Value t17435[] = {TX(917), Value(2.0), made(SHAPE(177), {Value((-1.0))})}; invoke(t17434, NM(902), SITE(11218), t17435, uint32_t(3)); }); }), ({ const Value t17436 = b_12643; ({ const Value t17437[] = {TX(779), Value(3.0), made(SHAPE(177), {Value(1.0)})}; invoke(t17436, NM(902), SITE(11219), t17437, uint32_t(3)); }); })}; invoke(t17432, NM(240), SITE(11220), t17433, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t17438 = S37_12641; ({ const Value t17439[] = {({ const Value t17440 = a2_12642; ({ const Value t17441[] = {TX(782), Value(3.0), made(SHAPE(177), {Value(1.0)})}; invoke(t17440, NM(902), SITE(11221), t17441, uint32_t(3)); }); }), ({ const Value t17442 = b_12643; ({ const Value t17443[] = {TX(913), Value(4.0), made(SHAPE(177), {Value((-1.0))})}; invoke(t17442, NM(902), SITE(11222), t17443, uint32_t(3)); }); })}; invoke(t17438, NM(240), SITE(11223), t17439, uint32_t(2)); }); })});
(void)({ const bool t17447 = ({ const bool t17446 = ({ const bool t17445 = ({ const bool t17444 = false; set(e_12645, NM(903), Value(t17444), SITE(11224)); t17444; }); set(d_12644, NM(903), Value(t17445), SITE(11225)); t17445; }); set(e_12645, NM(450), Value(t17446), SITE(11226)); t17446; }); set(d_12644, NM(450), Value(t17447), SITE(11227)); t17447; });
(void)({ const bool t17449 = ({ const bool t17448 = true; set(e_12645, NM(906), Value(t17448), SITE(11228)); t17448; }); set(d_12644, NM(906), Value(t17449), SITE(11229)); t17449; });
(void)(co_await Each{({ const Value t17450 = S37_12641; ({ const Value t17451[] = {({ const Value t17452 = a2_12642; ({ const Value t17453[] = {Value((-1.0)), made(SHAPE(175), {Value(1.8)})}; invoke(t17452, NM(904), SITE(11230), t17453, uint32_t(2)); }); }), ({ const Value t17454 = b_12643; ({ const Value t17455[] = {Value(1.0)}; invoke(t17454, NM(904), SITE(11231), t17455, uint32_t(1)); }); })}; invoke(t17450, NM(240), SITE(11232), t17451, uint32_t(2)); }); })});
co_return undefined;
}
Value w1131(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1131(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 31512
Value w1251(const Call& c) { (void)c;     Value a2_12933 = c[0]; 
return ({ const Value t19542 = a2_12933; ({ const Value t19543[] = {Value(1.0)}; invoke(t19542, NM(904), SITE(12612), t19543, uint32_t(1)); }); });
}
// function 32029
static Sleeper g1302(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_13110 = c[0]; 
Value a2_13111 = ({ const Value t20648 = S37_13110; ({ const Value t20649[] = {({ const Value t20650 = S37_13110; ({ const Value t20651[] = {TX(711), TX(16), TX(662), TX(934)}; invoke(t20650, NM(899), SITE(13331), t20651, uint32_t(4)); }); }), TX(35)}; invoke(t20648, NM(900), SITE(13332), t20649, uint32_t(2)); }); }); Value b_13112 = ({ const Value t20652 = S37_13110; ({ const Value t20653[] = {({ const Value t20654 = S37_13110; ({ const Value t20655[] = {TX(876), TX(662)}; invoke(t20654, NM(899), SITE(13333), t20655, uint32_t(2)); }); }), TX(35)}; invoke(t20652, NM(900), SITE(13334), t20653, uint32_t(2)); }); });
(void)({ const Value t20657 = ({ const Value t20656 = ({ 0.0; undefined; }); set(b_13112, NM(10), t20656, SITE(13335)); t20656; }); set(a2_13111, NM(10), t20657, SITE(13336)); t20657; });
(void)({ const Value t20658 = b_13112; const Value t20660 = get(t20658, NM(0), SITE(13337)); const double t20661 = (num(t20660) - 1.0); set(t20658, NM(0), Value(t20661), SITE(13338)); t20661; });
(void)({ const Value t20662 = S37_13110; ({ const Value t20663[] = {({ const Value t20664 = b_13112; ({ const Value t20665[] = {Value((G.SCOPE_948 + 1.7)), Value(26.8), G.slow_980}; invoke(t20664, NM(898), SITE(13339), t20665, uint32_t(3)); }); })}; invoke(t20662, NM(291), SITE(13340), t20663, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t20666 = a2_13111; ({ const Value t20667[] = {Value((G.SCOPE_948 - 0.55)), Value(27.35), G.slow_980}; invoke(t20666, NM(898), SITE(13341), t20667, uint32_t(3)); }); })});
(void)({ const double t20668 = 1.0; set(a2_13111, NM(96), Value(t20668), SITE(13342)); t20668; });
(void)(co_await Each{({ const Value t20669 = a2_13111; ({ const Value t20670[] = {TX(950), ({ const Value t20671 = S37_13110; ({ const Value t20672[] = {Value(9.0), Value(16.0)}; invoke(t20671, NM(97), SITE(13343), t20672, uint32_t(2)); }); })}; invoke(t20669, NM(902), SITE(13344), t20670, uint32_t(2)); }); })});
(void)({ const double t20673 = (-1.0); set(b_13112, NM(96), Value(t20673), SITE(13345)); t20673; });
(void)(co_await Each{({ const Value t20674 = S37_13110; ({ const Value t20675[] = {({ const Value t20676 = a2_13111; ({ const Value t20677[] = {TX(459), Value(2.6)}; invoke(t20676, NM(902), SITE(13346), t20677, uint32_t(2)); }); }), ({ const Value t20678 = b_13112; ({ const Value t20679[] = {TX(672), Value(2.6)}; invoke(t20678, NM(902), SITE(13347), t20679, uint32_t(2)); }); })}; invoke(t20674, NM(240), SITE(13348), t20675, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t20680 = a2_13111; ({ const Value t20681[] = {Value((G.SCOPE_948 + 0.9)), Value(26.4), G.slow_980}; invoke(t20680, NM(898), SITE(13349), t20681, uint32_t(3)); }); })});
(void)({ const Value t20682 = S37_13110; ({ const Value t20683[] = {({ const Value t20684 = a2_13111; ({ const Value t20685[] = {Value((G.SCOPE_948 + 2.2)), Value(26.6), G.slow_980}; invoke(t20684, NM(898), SITE(13350), t20685, uint32_t(3)); }); })}; invoke(t20682, NM(291), SITE(13351), t20683, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t20686 = b_13112; ({ const Value t20687[] = {Value((G.SCOPE_948 - 0.55)), Value(27.3), G.slow_980}; invoke(t20686, NM(898), SITE(13352), t20687, uint32_t(3)); }); })});
(void)({ const double t20688 = 1.0; set(b_13112, NM(96), Value(t20688), SITE(13353)); t20688; });
(void)({ const double t20689 = 1.0; set(a2_13111, NM(96), Value(t20689), SITE(13354)); t20689; });
(void)(co_await Each{({ const Value t20690 = S37_13110; ({ const Value t20691[] = {({ const Value t20692 = b_13112; ({ const Value t20693[] = {TX(950), ({ const Value t20694 = S37_13110; ({ const Value t20695[] = {Value(7.0), Value(12.0)}; invoke(t20694, NM(97), SITE(13355), t20695, uint32_t(2)); }); })}; invoke(t20692, NM(902), SITE(13356), t20693, uint32_t(2)); }); }), ({ const Value t20696 = a2_13111; ({ const Value t20697[] = {TX(50), Value(8.0)}; invoke(t20696, NM(902), SITE(13357), t20697, uint32_t(2)); }); })}; invoke(t20690, NM(240), SITE(13358), t20691, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t20698 = S37_13110; ({ const Value t20699[] = {({ const Value t20700 = a2_13111; ({ const Value t20701[] = {Value((G.SCOPE_948 + 4.8)), Value(26.4), G.slow_980}; invoke(t20700, NM(898), SITE(13359), t20701, uint32_t(3)); }); }), ({ const Value t20702 = b_13112; ({ const Value t20703[] = {Value((G.SCOPE_948 + 3.9)), Value(26.5), G.slow_980}; invoke(t20702, NM(898), SITE(13360), t20703, uint32_t(3)); }); })}; invoke(t20698, NM(240), SITE(13361), t20699, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t20704[] = {S37_13110, a2_13111, b_13112, ({ const Value t20705 = S37_13110; ({ const Value t20706[] = {Value(8.0), Value(14.0)}; invoke(t20705, NM(97), SITE(13362), t20706, uint32_t(2)); }); })}; call(G.chat_5579, undefined, t20704, uint32_t(4)); })});
(void)(co_await Each{({ const Value t20707 = S37_13110; ({ const Value t20708[] = {({ const Value t20709 = a2_13111; ({ const Value t20710[] = {TX(672), Value(3.0), made(SHAPE(177), {Value(1.0)})}; invoke(t20709, NM(902), SITE(13363), t20710, uint32_t(3)); }); }), ({ const Value t20711 = b_13112; ({ const Value t20712[] = {TX(459), Value(3.0), made(SHAPE(177), {Value(1.0)})}; invoke(t20711, NM(902), SITE(13364), t20712, uint32_t(3)); }); })}; invoke(t20707, NM(240), SITE(13365), t20708, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t20713 = S37_13110; ({ const Value t20714[] = {({ const Value t20715 = a2_13111; ({ const Value t20716[] = {Value(1.0), G.slow_980}; invoke(t20715, NM(904), SITE(13366), t20716, uint32_t(2)); }); }), ({ const Value t20717 = b_13112; ({ const Value t20718[] = {Value(1.0), G.slow_980}; invoke(t20717, NM(904), SITE(13367), t20718, uint32_t(2)); }); })}; invoke(t20713, NM(240), SITE(13368), t20714, uint32_t(2)); }); })});
co_return undefined;
}
Value w1302(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1302(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 35257
Value w1443(const Call& c) { (void)c;      
return undefined;
}
// spline 41289
Value f1522(Value p_14329, Value q2_14330, Value ring5_14331) { Globals& G = *now_; 
double n3_14332 = (num(lengthOf(q2_14330, SITE(16147))) - 1.0); Value h4_14333 = Value(array());
{ double i_14334 = 0.0;
for (; (i_14334 < n3_14332); (i_14334 = (i_14334 + 1.0))) {
(void)({ const Value t24649 = h4_14333; ({ const Value t24650[] = {Value(({ const double t24654 = Jpow(({ double t24653 = ({ Value t24651 = get(element(q2_14330, (i_14334 + 1.0)), NM(0), SITE(16148)); (num(t24651) - num(get(element(q2_14330, i_14334), NM(0), SITE(16149)))); }); Jhypot(t24653, ({ Value t24652 = get(element(q2_14330, (i_14334 + 1.0)), NM(33), SITE(16150)); (num(t24652) - num(get(element(q2_14330, i_14334), NM(33), SITE(16151)))); })); }), 0.7); truthy(t24654) ? t24654 : 0.000001; }))}; invoke(t24649, NM(5), SITE(16152), t24650, uint32_t(1)); }); });
} }
if (truthy(ring5_14331)) {
{
double k_14335 = Jmin(3.0, n3_14332); Value a2_14336 = Value(array());
{ double i_14337 = (-k_14335);
for (; (i_14337 <= (n3_14332 + k_14335)); (i_14337 = (i_14337 + 1.0))) {
(void)({ const Value t24656 = a2_14336; ({ const Value t24657[] = {element(q2_14330, Jmod((i_14337 + (n3_14332 * 4.0)), n3_14332))}; invoke(t24656, NM(5), SITE(16153), t24657, uint32_t(1)); }); });
} }
(void)({ const Value t24658 = G.spline_5615; ({ const Value t24659[] = {p_14329, a2_14336, Value(k_14335), Value((n3_14332 + k_14335))}; invoke(t24658, NM(350), SITE(16154), t24659, uint32_t(4)); }); });
return undefined;
}
}
(void)({ const Value t24660 = G.spline_5615; ({ const Value t24661[] = {p_14329, q2_14330, Value(0.0), Value(n3_14332), h4_14333}; invoke(t24660, NM(350), SITE(16155), t24661, uint32_t(5)); }); });
return undefined;
}
Value w1522(const Call& c) { (void)c;  return Value(f1522(c[0], c[1], c[2])); }
// f3 41353
Value f1525(double u_14376, double v_14377, Value x_14365, double c2_14372, double d_14373, Value y_14366) { 
return listed({Value((num(add(x_14365, Value((u_14376 * c2_14372)))) - (v_14377 * d_14373))), add(add(y_14366, Value((u_14376 * d_14373))), Value((v_14377 * c2_14372)))});
}
// arc 41552
Value w1553(const Call& c) { (void)c;   const Value o_14560 = c.fn->held_()[0]; const double t_14554 = num(c.fn->held_()[1]); const double c2_14555 = num(c.fn->held_()[2]); const double d_14556 = num(c.fn->held_()[3]);  Value x_14572 = c[0]; Value y_14573 = c[1]; Value r_14574 = c[2]; Value a2_14575 = c[3]; Value b_14576 = c[4]; Value cc_14577 = c[5]; 
return ({ const Value t25084 = o_14560; ({ Arr* t25085 = array(5); spread(t25085, f1548(x_14572, y_14573, c2_14555, d_14556)); t25085->push(Value((num(r_14574) / 100.0))); t25085->push(add(a2_14575, Value(t_14554))); t25085->push(add(b_14576, Value(t_14554))); t25085->push(cc_14577); const Value t25085r = invoke(t25084, NM(158), SITE(16436), t25085->a, uint32_t(t25085->n)); keep(t25085); t25085r; }); });
}
// function 49327
Value w1747(const Call& c) { Globals& G = *now_; (void)c;   const double base9_16343 = num(c.fn->held_()[0]); const double mid6_16315 = num(c.fn->held_()[1]); const Value dip2_16314 = c.fn->held_()[2]; const Value sd_16312 = c.fn->held_()[3]; Box* e_16342 = reinterpret_cast<Box*>(c.fn->held_()[4].b); const Value m3_16302 = c.fn->held_()[5];  Value p_16345 = c[0]; 
return Value(({ Value t29367 = element(p_16345, 1.0); (num(t29367) - (({ double t29366 = (base9_16343 + ((num(element(p_16345, 3.0)) - mid6_16315) * num(dip2_16314))); (t29366 + (0.5 * num(({ const Value t29364[] = {sd_16312, Value(995.0), Value(({ double t29365 = (num(element(p_16345, 3.0)) / 14.0); (t29365 + (num(e_16342->v) * 0.3)); }))}; call(G.noise_30, undefined, t29364, uint32_t(3)); })))); }) * num(m3_16302))); }));
}
// done2 50201
Value f1861(Box* l_17033, Value z0_17029, Value Q_16889, Value c2_16877, Value PX_16878, Value X02_16891, Value dX_16893, Value PY_16879, Value P14_16894, double a2_17031, Value z1_17030, double b_17032) { 
if (less(lengthOf(l_17033->v, SITE(19665)), Value(1.0), 1)) {
{
(void)({ const Value t30265 = l_17033->v; ({ const Value t30266[] = {Value(function(w1862, "", 2, {z0_17029, Q_16889, c2_16877, PX_16878, X02_16891, dX_16893, PY_16879, P14_16894, Value(a2_17031)}, 2))}; invoke(t30265, NM(12), SITE(19666), t30266, uint32_t(1)); }); });
for (Walk t30267(({ const Value t30268 = l_17033->v; invoke(t30268, NM(187), SITE(19667), nullptr, uint32_t(0)); })); t30267.next();) { Value i_17038 = t30267.now();
{
Value z_17039 = ({ const Value t30269[] = {element(Q_16889, i_17038)}; call(z1_17030, undefined, t30269, uint32_t(1)); });
(void)({ const Value t30270 = c2_16877; ({ const Value t30271[] = {({ const Value t30272[] = {add(X02_16891, Value((num(i_17038) * num(dX_16893)))), z_17039}; call(PX_16878, undefined, t30272, uint32_t(2)); }), ({ const Value t30273[] = {add(element(P14_16894, i_17038), Value(b_17032)), z_17039}; call(PY_16879, undefined, t30273, uint32_t(2)); })}; invoke(t30270, NM(147), SITE(19668), t30271, uint32_t(2)); }); });
}
}
(void)({ const Value t30274 = c2_16877; invoke(t30274, NM(146), SITE(19669), nullptr, uint32_t(0)); });
}
}
(void)(l_17033->v = Value(array()));
return undefined;
}
// lit6 50328
bool f1878(Value k_17136, Value now3_17133) { 
return (equal(k_17136, now3_17133) || (equal(now3_17133, TX(23)) && !equal(k_17136, TX(20))));
}
// inside5 51270
double f1919(Value w_17694, Value s2_17695) { Globals& G = *now_; 
double k_17696 = 0.0;
for (Walk t31444(({ const Value t31445 = w_17694; ({ const Value t31446[] = {Value((num(s2_17695) - 20.0)), add(s2_17695, Value(20.0)), TX(45)}; invoke(t31445, NM(73), SITE(20227), t31446, uint32_t(3)); }); })); t31444.next();) { Value t_17697 = t31444.now();
if (!truthy(get(t_17697, NM(1315), SITE(20228)))) {
(void)(k_17696 = ({ double t31450 = k_17696; Jmax(t31450, ({ Value t31449 = ({ const Value t31447[] = {Value((num(s2_17695) - num(get(t_17697, NM(64), SITE(20229))))), Value((-1.0)), Value(15.0)}; call(G.ease_28, undefined, t31447, uint32_t(3)); }); (num(t31449) * (1.0 - num(({ const Value t31448[] = {Value((num(s2_17695) - num(get(t_17697, NM(65), SITE(20230))))), Value((-15.0)), Value(1.0)}; call(G.ease_28, undefined, t31448, uint32_t(3)); })))); })); }));
}
}
if ((equal(get(get(w_17694, NM(63), SITE(20231)), NM(1), SITE(20232)), TX(19)) && (k_17696 < 0.4))) {
for (Walk t31451(({ const Value t31452 = w_17694; ({ const Value t31453[] = {Value((num(s2_17695) - 20.0)), add(s2_17695, Value(20.0)), TX(46)}; invoke(t31452, NM(73), SITE(20233), t31453, uint32_t(3)); }); })); t31451.next();) { Value g_17698 = t31451.now();
(void)(k_17696 = ({ double t31457 = k_17696; Jmax(t31457, ({ double t31456 = (0.4 * num(({ const Value t31454[] = {Value((num(s2_17695) - num(get(g_17698, NM(64), SITE(20234))))), Value((-1.0)), Value(9.0)}; call(G.ease_28, undefined, t31454, uint32_t(3)); }))); (t31456 * (1.0 - num(({ const Value t31455[] = {Value((num(s2_17695) - num(get(g_17698, NM(65), SITE(20235))))), Value((-9.0)), Value(1.0)}; call(G.ease_28, undefined, t31455, uint32_t(3)); })))); })); }));
}
}
return k_17696;
}
// ribs3 52914
Value f1959(double n3_18271, Value z_18272, double dx_18273, double i0_18274, double N8_18275, Value x02_18276, Value col_18277, Box* c2_17714, Box* Y_17870, Box* SP_17813, Box* B12_17871, Value world_17716, Box* airy2_17809, Box* L2_17771, Value st4_17717, Box* here3_17742) { Globals& G = *now_; 
(void)({ const Value t33512 = c2_17714->v; invoke(t33512, NM(141), SITE(21641), nullptr, uint32_t(0)); });
{ Box* i_18278 = box(Value(2.0));
for (bool t33513 = false;; t33513 = true) { if (t33513) { i_18278 = box(i_18278->v); (i_18278->v = Value((num(i_18278->v) + 1.0)));
 } if (!less(i_18278->v, Value((N8_18275 - 2.0)), 0)) break;
{
double up6_18279 = ({ Value t33514 = element(Y_17870->v, i_18278->v); (num(t33514) - num(element(Y_17870->v, (num(i_18278->v) - 1.0)))); }); double dn_18280 = ({ Value t33515 = element(Y_17870->v, add(i_18278->v, Value(1.0))); (num(t33515) - num(element(Y_17870->v, i_18278->v))); });
if ((((up6_18279 < (-0.6)) && (dn_18280 > 0.2)) || ((up6_18279 < (-1.5)) && (dn_18280 > (-0.5))))) {
{
Value X_18281 = add(x02_18276, Value(({ Value t33516 = i_18278->v; (num(t33516) * num(SP_17813->v)); }))); double j_18282 = num(add(Value(i0_18274), i_18278->v)); double l_18283 = ({ Value t33520 = ({ const Value t33517[] = {Value((({ Value t33518 = element(B12_17871->v, i_18278->v); (num(t33518) - num(element(Y_17870->v, i_18278->v))); }) * 0.5)), Value(8.0), Value(70.0)}; call(G.clamp_25, undefined, t33517, uint32_t(3)); }); (num(t33520) * (0.5 + (0.7 * num(({ const Value t33519[] = {get(world_17716, NM(86), SITE(21642)), Value(733.0), Value(j_18282), Value(n3_18271)}; call(G.hash_29, undefined, t33519, uint32_t(4)); }))))); });
double e_18284 = (0.7 + (0.6 * num(({ const Value t33521[] = {get(world_17716, NM(86), SITE(21643)), Value(734.0), Value(j_18282), Value(n3_18271)}; call(G.hash_29, undefined, t33521, uint32_t(4)); }))));

(void)({ const Value t33522 = c2_17714->v; ({ const Value t33523[] = {X_18281, element(Y_17870->v, i_18278->v)}; invoke(t33522, NM(148), SITE(21644), t33523, uint32_t(2)); }); });
(void)f1960(0.1, (0.34 * e_18284), X_18281, l_18283, x02_18276, SP_17813, N8_18275, c2_17714, Y_17870, i_18278);
(void)f1960(0.05, 0.52, X_18281, l_18283, x02_18276, SP_17813, N8_18275, c2_17714, Y_17870, i_18278);
(void)f1960(0.19, 1.0, X_18281, l_18283, x02_18276, SP_17813, N8_18275, c2_17714, Y_17870, i_18278);
(void)f1960(0.23, (0.62 * e_18284), X_18281, l_18283, x02_18276, SP_17813, N8_18275, c2_17714, Y_17870, i_18278);
(void)f1960(0.33, 0.74, X_18281, l_18283, x02_18276, SP_17813, N8_18275, c2_17714, Y_17870, i_18278);
(void)f1960(0.34, 0.45, X_18281, l_18283, x02_18276, SP_17813, N8_18275, c2_17714, Y_17870, i_18278);
(void)f1960(0.5, (0.52 * e_18284), X_18281, l_18283, x02_18276, SP_17813, N8_18275, c2_17714, Y_17870, i_18278);
double m3_18286 = num(i_18278->v);
while (((m3_18286 < (N8_18275 - 1.0)) && ({ Value t33525 = add(x02_18276, Value(({ double t33524 = m3_18286; (t33524 * num(SP_17813->v)); }))); less(t33525, add(X_18281, Value((l_18283 * 0.45))), 0); }))) {
(m3_18286 = (m3_18286 + 1.0));
}
(void)({ const Value t33526 = c2_17714->v; ({ const Value t33527[] = {add(x02_18276, Value(({ double t33528 = m3_18286; (t33528 * num(SP_17813->v)); }))), Value(({ Value t33529 = element(Y_17870->v, m3_18286); Jmax(num(t33529), num(element(Y_17870->v, i_18278->v))); }))}; invoke(t33526, NM(147), SITE(21645), t33527, uint32_t(2)); }); });
(void)({ const Value t33530 = c2_17714->v; invoke(t33530, NM(146), SITE(21646), nullptr, uint32_t(0)); });
}
}
}
} }
(void)({ Value t33535 = c2_17714->v; ({ const Value t33534 = ({ const Value t33531[] = {({ const Value t33532[] = {col_18277, G.BLACK7_1546, Value(0.5)}; call(G.mixc_1468, undefined, t33532, uint32_t(3)); }), Value(({ double t33533 = (0.17 * (1.0 - f2172(z_18272, st4_17717, here3_17742))); (t33533 * (0.35 + (0.65 * num(get(L2_17771->v, NM(231), SITE(21647)))))); }))}; call(G.css_1467, undefined, t33531, uint32_t(2)); }); set(t33535, NM(49), t33534, SITE(21648)); t33534; }); });
(void)({ const Value t33536 = c2_17714->v; invoke(t33536, NM(143), SITE(21649), nullptr, uint32_t(0)); });
return undefined;
}
// function 53489
Value w2009(const Call& c) { (void)c;   const bool pole2_18642 = truthy(c.fn->held_()[0]);  Value q2_18654 = c[0]; 
return ({ const Value t34525 = q2_18654; !truthy(t34525) ? t34525 : Value(equal(get(q2_18654, NM(440), SITE(22212)), Value(pole2_18642))); });
}
// dim22 54296
Value f2050(Value q2_19004, Box* L2_17771) { Globals& G = *now_; 
return ({ const Value t35727 = L2_17771->v; ({ const Value t35728[] = {({ const Value t35729[] = {q2_19004}; call(G.hex3_1466, undefined, t35729, uint32_t(1)); })}; invoke(t35727, NM(237), SITE(22923), t35728, uint32_t(1)); }); });
}
// function 54697
Value w2076(const Call& c) { (void)c;   Box* c2_17714 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* PX_17750 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value zf_19149 = c.fn->held_()[2]; Box* PY_17751 = reinterpret_cast<Box*>(c.fn->held_()[3].b); const Value world_17716 = c.fn->held_()[4]; Box* carX_17745 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* s2_17737 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* f3_17735 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* dz_17727 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* yh_17747 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* H0_17744 = reinterpret_cast<Box*>(c.fn->held_()[10].b); const Value g_19148 = c.fn->held_()[11]; const double m3_19152 = num(c.fn->held_()[12]);  Value X_19160 = c[0]; Value i_19161 = c[1]; 
const Value t36142 = listOf(f2074(X_19160, PX_17750, zf_19149, PY_17751, world_17716, carX_17745, s2_17737, f3_17735, dz_17727, yh_17747, H0_17744)); Value x_19162 = element(t36142, 0.0); Value y_19163 = element(t36142, 1.0);
(void)({ const Value t36143 = c2_17714->v; const Value t36144 = element(t36143, (truthy(i_19161) ? TX(89) : TX(90))); ({ const Value t36145[] = {x_19162, Value((num(y_19163) - f2075(X_19160, g_19148, m3_19152)))}; call(t36144, t36143, t36145, uint32_t(2)); }); });
return undefined;
}
// function 51977
Value w2183(const Call& c) { (void)c;   const Value hold4_19788 = c.fn->held_()[0]; const Value q2_19800 = c.fn->held_()[1];  Value a2_19801 = restArgs(c, 0); 
(void)({ const Value t37756 = hold4_19788; ({ const Value t37757[] = {Value(function(w2184, "", 1, {q2_19800, a2_19801}, 2))}; invoke(t37756, NM(5), SITE(24090), t37757, uint32_t(1)); }); });
return undefined;
}
// function 54574
Value w2241(const Call& c) { (void)c;   const Value RR__17928 = c.fn->held_()[0]; Box* keep4_17822 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* big3_17815 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* turn4_17731 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* sunX_17756 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* view10_17752 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* along3_17920 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* inTunnel_17828 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* c2_17714 = reinterpret_cast<Box*>(c.fn->held_()[8].b); const Value box10_17715 = c.fn->held_()[9]; Box* right_17749 = reinterpret_cast<Box*>(c.fn->held_()[10].b); const Value world_17716 = c.fn->held_()[11]; Box* land_17732 = reinterpret_cast<Box*>(c.fn->held_()[12].b); const Value st4_17717 = c.fn->held_()[13]; Box* s2_17737 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* v_17724 = reinterpret_cast<Box*>(c.fn->held_()[15].b); Box* vel_17723 = reinterpret_cast<Box*>(c.fn->held_()[16].b); Box* f3_17735 = reinterpret_cast<Box*>(c.fn->held_()[17].b); Box* k_17734 = reinterpret_cast<Box*>(c.fn->held_()[18].b); Box* dz_17727 = reinterpret_cast<Box*>(c.fn->held_()[19].b); Box* PX_17750 = reinterpret_cast<Box*>(c.fn->held_()[20].b); Box* PY_17751 = reinterpret_cast<Box*>(c.fn->held_()[21].b); Box* H0_17744 = reinterpret_cast<Box*>(c.fn->held_()[22].b); Box* yh_17747 = reinterpret_cast<Box*>(c.fn->held_()[23].b); Box* bot_17748 = reinterpret_cast<Box*>(c.fn->held_()[24].b); Box* X02_17846 = reinterpret_cast<Box*>(c.fn->held_()[25].b); Box* X12_17847 = reinterpret_cast<Box*>(c.fn->held_()[26].b); Box* L2_17771 = reinterpret_cast<Box*>(c.fn->held_()[27].b); Box* line8_17807 = reinterpret_cast<Box*>(c.fn->held_()[28].b); Box* pale2_17806 = reinterpret_cast<Box*>(c.fn->held_()[29].b); Box* white2_17765 = reinterpret_cast<Box*>(c.fn->held_()[30].b); Box* here3_17742 = reinterpret_cast<Box*>(c.fn->held_()[31].b); Box* here__17769 = reinterpret_cast<Box*>(c.fn->held_()[32].b); Box* time_17729 = reinterpret_cast<Box*>(c.fn->held_()[33].b); Box* sky2_17753 = reinterpret_cast<Box*>(c.fn->held_()[34].b); Box* lamps3_17784 = reinterpret_cast<Box*>(c.fn->held_()[35].b); Box* lampK_17781 = reinterpret_cast<Box*>(c.fn->held_()[36].b); Box* glare_17786 = reinterpret_cast<Box*>(c.fn->held_()[37].b); Box* thick_17788 = reinterpret_cast<Box*>(c.fn->held_()[38].b); Box* win3_17791 = reinterpret_cast<Box*>(c.fn->held_()[39].b); Box* hour_17787 = reinterpret_cast<Box*>(c.fn->held_()[40].b); Box* dew_17814 = reinterpret_cast<Box*>(c.fn->held_()[41].b); Box* doy_17760 = reinterpret_cast<Box*>(c.fn->held_()[42].b); Box* sunEl_17754 = reinterpret_cast<Box*>(c.fn->held_()[43].b); Box* bare6_17762 = reinterpret_cast<Box*>(c.fn->held_()[44].b); Box* autumn2_17761 = reinterpret_cast<Box*>(c.fn->held_()[45].b); Box* snow2_17763 = reinterpret_cast<Box*>(c.fn->held_()[46].b); Box* ra_17766 = reinterpret_cast<Box*>(c.fn->held_()[47].b); Box* rb_17767 = reinterpret_cast<Box*>(c.fn->held_()[48].b); Box* rt_17768 = reinterpret_cast<Box*>(c.fn->held_()[49].b); Box* RG_17728 = reinterpret_cast<Box*>(c.fn->held_()[50].b); Box* now3_17793 = reinterpret_cast<Box*>(c.fn->held_()[51].b); Box* own8_17722 = reinterpret_cast<Box*>(c.fn->held_()[52].b); Box* len_17733 = reinterpret_cast<Box*>(c.fn->held_()[53].b); Box* water5_17827 = reinterpret_cast<Box*>(c.fn->held_()[54].b); Box* seaNow_17836 = reinterpret_cast<Box*>(c.fn->held_()[55].b); Box* FARS2_17841 = reinterpret_cast<Box*>(c.fn->held_()[56].b); Box* motor_17842 = reinterpret_cast<Box*>(c.fn->held_()[57].b); Box* tone3_17811 = reinterpret_cast<Box*>(c.fn->held_()[58].b); Box* across2_17881 = reinterpret_cast<Box*>(c.fn->held_()[59].b); Box* airy2_17809 = reinterpret_cast<Box*>(c.fn->held_()[60].b); Box* frost_17801 = reinterpret_cast<Box*>(c.fn->held_()[61].b); Box* dry6_17802 = reinterpret_cast<Box*>(c.fn->held_()[62].b); Box* ground4_17804 = reinterpret_cast<Box*>(c.fn->held_()[63].b); Box* rock3_17805 = reinterpret_cast<Box*>(c.fn->held_()[64].b); Box* smear_17812 = reinterpret_cast<Box*>(c.fn->held_()[65].b); Box* ride4_17957 = reinterpret_cast<Box*>(c.fn->held_()[66].b); Box* veh_17959 = reinterpret_cast<Box*>(c.fn->held_()[67].b); Box* folk3_17913 = reinterpret_cast<Box*>(c.fn->held_()[68].b); Box* lives_17909 = reinterpret_cast<Box*>(c.fn->held_()[69].b); Box* herd_17917 = reinterpret_cast<Box*>(c.fn->held_()[70].b); Box* animal_17915 = reinterpret_cast<Box*>(c.fn->held_()[71].b); Box* stroll2_17914 = reinterpret_cast<Box*>(c.fn->held_()[72].b); Box* looks_17912 = reinterpret_cast<Box*>(c.fn->held_()[73].b); Box* dust2_17918 = reinterpret_cast<Box*>(c.fn->held_()[74].b); Box* blinkOn_17919 = reinterpret_cast<Box*>(c.fn->held_()[75].b); Box* headlamp_17961 = reinterpret_cast<Box*>(c.fn->held_()[76].b); Box* near13_17854 = reinterpret_cast<Box*>(c.fn->held_()[77].b); Box* clearOf_17861 = reinterpret_cast<Box*>(c.fn->held_()[78].b); Box* kit__17818 = reinterpret_cast<Box*>(c.fn->held_()[79].b);   
return f1787(f2176(keep4_17822, big3_17815, turn4_17731, sunX_17756, view10_17752, along3_17920, inTunnel_17828, c2_17714, box10_17715, right_17749, world_17716, land_17732, st4_17717, s2_17737, v_17724, vel_17723, f3_17735, k_17734, dz_17727, PX_17750, PY_17751, H0_17744, yh_17747, bot_17748, X02_17846, X12_17847, L2_17771, line8_17807, pale2_17806, white2_17765, here3_17742, here__17769, time_17729, sky2_17753, lamps3_17784, lampK_17781, glare_17786, thick_17788, win3_17791, hour_17787, dew_17814, doy_17760, sunEl_17754, bare6_17762, autumn2_17761, snow2_17763, ra_17766, rb_17767, rt_17768, RG_17728, now3_17793, own8_17722, len_17733, water5_17827, seaNow_17836, FARS2_17841, motor_17842, tone3_17811, across2_17881, airy2_17809, frost_17801, dry6_17802, ground4_17804, rock3_17805, smear_17812, ride4_17957, veh_17959, folk3_17913, lives_17909, herd_17917, animal_17915, stroll2_17914, looks_17912, dust2_17918, blinkOn_17919, headlamp_17961, near13_17854, clearOf_17861, kit__17818), RR__17928);
}
// tracks 54627
Value w2246(const Call& c) { Globals& G = *now_; (void)c;   const Value Q__17853 = c.fn->held_()[0]; const double M7_17848 = num(c.fn->held_()[1]);   
Value q2_20118 = element(Q__17853, double(i32(M7_17848) >> (u32(1.0) & 31))); Value out9_20119 = Value(array());
{ double k2_20120 = 0.0;
for (; ({ double t38088 = k2_20120; less(Value(t38088), ({ const Value t38087[] = {q2_20118}; call(G.tracksOf_62, undefined, t38087, uint32_t(1)); }), 0); }); (k2_20120 = (k2_20120 + 1.0))) {
{
Value l_20121 = Value(array());
{ double i_20122 = 0.0;
for (; (i_20122 <= M7_17848); (i_20122 = (i_20122 + 1.0))) {
(void)({ const Value t38090 = l_20121; ({ const Value t38091[] = {({ const Value t38092[] = {element(Q__17853, i_20122), Value(k2_20120)}; call(G.trackZ_61, undefined, t38092, uint32_t(2)); })}; invoke(t38090, NM(5), SITE(24301), t38091, uint32_t(1)); }); });
} }
(void)({ const Value t38093 = out9_20119; ({ const Value t38094[] = {l_20121}; invoke(t38093, NM(5), SITE(24302), t38094, uint32_t(1)); }); });
}
} }
return out9_20119;
}
// X 55824
Value f2269(Value s2_20278, Value x_20229, double a2_20234, Value b_20235, Value w_20231) { 
return add(x_20229, Value((({ double t38454 = (num(s2_20278) - a2_20234); (t38454 / (num(b_20235) - a2_20234)); }) * num(w_20231))));
}
// function 55903
Value w2283(const Call& c) { (void)c;   const Value q2_20320 = c.fn->held_()[0]; const double per_20255 = num(c.fn->held_()[1]);  Value o_20325 = c[0]; 
return ({ const Value t38488 = ({ const Value t38486 = ({ const bool t38484 = !equal(o_20325, q2_20320); !t38484 ? Value(t38484) : get(o_20325, NM(1481), SITE(24674)); }); !truthy(t38486) ? t38486 : Value((std::fabs(({ Value t38485 = get(o_20325, NM(64), SITE(24675)); (num(t38485) - num(get(q2_20320, NM(64), SITE(24676)))); })) < (13.5 * per_20255))); }); !truthy(t38488) ? t38488 : Value(({ Value t38487 = get(o_20325, NM(108), SITE(24677)); less(t38487, get(q2_20320, NM(108), SITE(24678)), 1); })); });
}
// function 59003
Value w2328(const Call& c) { (void)c;   const Value x_20531 = c.fn->held_()[0]; const double w_20533 = num(c.fn->held_()[1]); const Value y_20532 = c.fn->held_()[2]; const double h4_20534 = num(c.fn->held_()[3]); const Value o_20535 = c.fn->held_()[4];  const Value t39120 = listOf(c[0]); Value a2_20565 = element(t39120, 0.0); Value b_20566 = element(t39120, 1.0); Value i_20567 = c[1]; 
return listed({add(x_20531, Value(((num(f2327(a2_20565, i_20567, o_20535)) * w_20533) * 0.5))), Value((num(y_20532) - ({ double t39121 = (num(f2327(b_20566, add(i_20567, Value(40.0)), o_20535)) * h4_20534); (t39121 * (truthy(b_20566) ? 1.0 : 0.0)); })))});
}
// r 69409
Value f2613(Value e_22625, Value world_22612, Value n3_22611, Box* i_22620) { Globals& G = *now_; 
return ({ const Value t43371[] = {get(world_22612, NM(86), SITE(27695)), add(Value((2780.0 + (num(n3_22611) * 31.0))), e_22625), i_22620->v}; call(G.hash_29, undefined, t43371, uint32_t(3)); });
}
Value w2613(const Call& c) { (void)c; const Value world_22612 = c.fn->held_()[0]; const Value n3_22611 = c.fn->held_()[1]; Box* i_22620 = reinterpret_cast<Box*>(c.fn->held_()[2].b); return Value(f2613(c[0], world_22612, n3_22611, i_22620)); }
// put5 69941
Value f2641(Value key7_22826, Value p_22827, Value G15_22806) { 
Value l_22828 = ({ const Value t43759 = G15_22806; ({ const Value t43760[] = {key7_22826}; invoke(t43759, NM(159), SITE(27933), t43760, uint32_t(1)); }); });
if (!truthy(l_22828)) {
(void)({ const Value t43761 = G15_22806; ({ const Value t43762[] = {key7_22826, (l_22828 = Value(array()))}; invoke(t43761, NM(162), SITE(27934), t43762, uint32_t(2)); }); });
}
(void)({ const Value t43763 = l_22828; ({ const Value t43764[] = {p_22827}; invoke(t43763, NM(5), SITE(27935), t43764, uint32_t(1)); }); });
return undefined;
}
// function 72426
Value w2725(const Call& c) { (void)c;   const double w_23584 = num(c.fn->held_()[0]);  Value __23600 = c[0]; Value e_23601 = c[1]; 
return listed({listed({Value((0.3 + ((num(e_23601) * (w_23584 - 0.6)) / 7.0))), Value(3.9)}), listed({Value((0.3 + ((num(e_23601) * (w_23584 - 0.6)) / 7.0))), Value(4.55)})});
}
// at14 73884
Value f2753(Value X_23852, Value z_23853, Value PX_23845, Value PY_23846, Value H6_23849) { 
return listed({({ const Value t46053[] = {X_23852, z_23853}; call(PX_23845, undefined, t46053, uint32_t(2)); }), ({ const Value t46054[] = {H6_23849, z_23853}; call(PY_23846, undefined, t46054, uint32_t(2)); })});
}
// r 74226
Value f2783(Value n3_24175, Value world_24152, Box* i_24169) { Globals& G = *now_; 
return ({ const Value t46677[] = {get(world_24152, NM(86), SITE(29539)), add(Value(2550.0), n3_24175), i_24169->v}; call(G.hash_29, undefined, t46677, uint32_t(3)); });
}
Value w2783(const Call& c) { (void)c; const Value world_24152 = c.fn->held_()[0]; Box* i_24169 = reinterpret_cast<Box*>(c.fn->held_()[1].b); return Value(f2783(c[0], world_24152, i_24169)); }
// function 79971
Value w2834(const Call& c) { Globals& G = *now_; (void)c;   const Value o_24635 = c.fn->held_()[0]; const double id_24639 = num(c.fn->held_()[1]); const Value L2_24638 = c.fn->held_()[2]; const Value z_24636 = c.fn->held_()[3]; const Value K_24634 = c.fn->held_()[4];  Value c2_24657 = c[0]; Value dim10_24658 = c[1]; Value put5_24659 = c[2]; 
if (equal(get(o_24635, NM(117), SITE(30141)), TX(2037))) {
(void)({ const Value t47625[] = {G.SWOOSH_2360, element(listed({listed({Value(150.0), Value(84.0), Value(70.0)}), listed({Value(84.0), Value(120.0), Value(142.0)}), listed({Value(140.0), Value(120.0), Value(84.0)})}), Jmod(id_24639, 3.0)), Value(false)}; call(put5_24659, undefined, t47625, uint32_t(3)); });
} else {
if (equal(get(o_24635, NM(117), SITE(30142)), TX(705))) {
{
(void)({ const Value t47626[] = {G.CONE_2362, listed({Value(214.0), Value(164.0), Value(104.0)})}; call(put5_24659, undefined, t47626, uint32_t(2)); });
(void)({ const Value t47627 = c2_24657; invoke(t47627, NM(141), SITE(30143), nullptr, uint32_t(0)); });
(void)({ const Value t47628 = c2_24657; ({ const Value t47629[] = {Value(0.86), Value(3.34), Value(0.26), Value(0.0), Value(G.TAU41_2303)}; invoke(t47628, NM(158), SITE(30144), t47629, uint32_t(5)); }); });
(void)({ const Value t47631 = ({ const Value t47630[] = {listed({Value(240.0), Value(214.0), Value(214.0)})}; call(dim10_24658, undefined, t47630, uint32_t(1)); }); set(c2_24657, NM(49), t47631, SITE(30145)); t47631; });
(void)({ const Value t47632 = c2_24657; invoke(t47632, NM(143), SITE(30146), nullptr, uint32_t(0)); });
(void)({ const Value t47633 = c2_24657; invoke(t47633, NM(145), SITE(30147), nullptr, uint32_t(0)); });
(void)({ const Value t47634[] = {G.AWNING_2361, listed({Value(214.0), Value(100.0), Value(110.0)})}; call(put5_24659, undefined, t47634, uint32_t(2)); });
}
}
}
if ((less(get(L2_24638, NM(189), SITE(30148)), Value(0.01), 1) && equal(get(o_24635, NM(117), SITE(30149)), TX(2038)))) {
{
double px3_24660 = ({ double t47635 = (1.6 * num(add(z_24636, get(K_24634, NM(257), SITE(30150))))); (t47635 / num(get(K_24634, NM(166), SITE(30151)))); });
(void)({ const Value t47638 = ({ const Value t47636 = K_24634; ({ const Value t47637[] = {G.WARM14_2305, Value((0.9 * num(get(L2_24638, NM(189), SITE(30152)))))}; invoke(t47636, NM(198), SITE(30153), t47637, uint32_t(2)); }); }); set(c2_24657, NM(49), t47638, SITE(30154)); t47638; });
{ double x_24661 = (-4.0);
for (; (x_24661 <= 4.0); (void)(x_24661 = (x_24661 + 0.8))) {
(void)({ const Value t47640 = c2_24657; ({ const Value t47641[] = {Value(x_24661), Value(2.62), Value(px3_24660), Value(px3_24660)}; invoke(t47640, NM(243), SITE(30155), t47641, uint32_t(4)); }); });
} }
}
}
return undefined;
}
// function 87087
Value w3129(const Call& c) { Globals& G = *now_; (void)c;   Box* i_26794 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value Q_26789 = c.fn->held_()[1];  Value B12_26807 = c[0]; 
return ({ const Value t52802[] = {B12_26807, Value(2.6), Value(0.7), Value(f3125(8.0, i_26794, Q_26789))}; call(G.PLANTER_2601, undefined, t52802, uint32_t(4)); });
}
// G15 87832
Value f3175(Value X_27165, Value world_27157) { 
return ({ const Value t53491 = world_27157; ({ const Value t53492[] = {X_27165}; invoke(t53491, NM(344), SITE(33674), t53492, uint32_t(1)); }); });
}
// function 88197
Value w3202(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_27393 = c.fn->held_()[0]; const double i_27394 = num(c.fn->held_()[1]);   
Value l_27395 = Value(array()); Value u_27396 = ({ const Value t54014[] = {q2_27393, Value(i_27394)}; call(G.role_2654, undefined, t54014, uint32_t(2)); }); double n3_27397 = (equal(u_27396, Value(3.0)) ? 5.0 : (equal(u_27396, Value(4.0)) ? 2.0 : 1.0)); Value a2_27398 = add(element(get(q2_27393, NM(1564), SITE(33939)), i_27394), Value(7.0)); double w_27399 = (({ Value t54015 = element(get(q2_27393, NM(1564), SITE(33940)), (i_27394 + 1.0)); (num(t54015) - num(element(get(q2_27393, NM(1564), SITE(33941)), i_27394))); }) - 14.0); double sd_27400 = ((num(({ const Value t54016[] = {q2_27393}; call(G.sum2_2666, undefined, t54016, uint32_t(1)); })) * 10.0) + i_27394);
{ Box* e_27401 = box(Value(0.0));
for (bool t54017 = false;; t54017 = true) { if (t54017) { e_27401 = box(e_27401->v); (e_27401->v = Value((num(e_27401->v) + 1.0)));
 } if (!less(e_27401->v, Value(n3_27397), 0)) break;
{
Value X_27403 = add(a2_27398, Value(((w_27399 * num(({ Value t54018 = add(e_27401->v, Value(0.2)); add(t54018, Value((0.6 * num(f3203(1.0, sd_27400, e_27401))))); }))) / n3_27397)));
(void)({ const Value t54019 = l_27395; ({ const Value t54020[] = {made(SHAPE(501), {X_27403, Value((37.1 + (0.4 * num(f3203(2.0, sd_27400, e_27401))))), Value(std::floor((num(f3203(3.0, sd_27400, e_27401)) * 1000000.0))), Value((less(f3203(4.0, sd_27400, e_27401), Value(0.5), 0) ? 1.0 : (-1.0))), Value((less(u_27396, Value(3.0), 0) || (equal(u_27396, Value(3.0)) && (Jmod(num(e_27401->v), 2.0) == 0.0)))), (equal(u_27396, Value(3.0)) ? ({ Value t54021 = listed({TX(48), TX(50), TX(752), TX(49), TX(48)}); element(t54021, e_27401->v); }) : ({ Value t54022 = listed({TX(910), TX(752), TX(459), TX(173)}); element(t54022, std::floor((4.0 * num(f3203(5.0, sd_27400, e_27401))))); })), Value((equal(u_27396, Value(3.0)) && equal(e_27401->v, Value(1.0)))), Value(equal(u_27396, Value(4.0)))})}; invoke(t54019, NM(5), SITE(33942), t54020, uint32_t(1)); }); });
if ((equal(u_27396, Value(3.0)) && equal(e_27401->v, Value(0.0)))) {
(void)({ const Value t54023 = l_27395; ({ const Value t54024[] = {made(SHAPE(502), {add(X_27403, Value(1.1)), Value(37.3), Value(std::floor((num(f3203(6.0, sd_27400, e_27401)) * 1000000.0))), Value((-1.0)), TX(48)})}; invoke(t54023, NM(5), SITE(33943), t54024, uint32_t(1)); }); });
}
if ((equal(u_27396, Value(3.0)) && equal(e_27401->v, Value(3.0)))) {
(void)({ const Value t54025 = l_27395; ({ const Value t54026[] = {made(SHAPE(503), {Value((num(X_27403) - 1.0)), Value(37.2), Value(std::floor((num(f3203(7.0, sd_27400, e_27401)) * 1000000.0))), Value(1.0), TX(50), Value(1.0)})}; invoke(t54025, NM(5), SITE(33944), t54026, uint32_t(1)); }); });
}
}
} }
return l_27395;
}
// lockPanels 88256
Value f3208(Value q2_27446) { Globals& G = *now_; 
Value l_27447 = Value(array());
{ Box* i_27448 = box(Value(0.0));
for (bool t54111 = false;; t54111 = true) { if (t54111) { i_27448 = box(i_27448->v); (i_27448->v = Value((num(i_27448->v) + 1.0)));
 } if (!({ Value t54112 = i_27448->v; less(t54112, get(q2_27446, NM(1565), SITE(34015)), 0); })) break;
{
Value x02_27449 = ({ Value t54113 = get(q2_27446, NM(1564), SITE(34016)); element(t54113, i_27448->v); }); Value x12_27450 = ({ Value t54114 = get(q2_27446, NM(1564), SITE(34017)); element(t54114, add(i_27448->v, Value(1.0))); }); double n3_27451 = Jround(({ double t54115 = (num(x12_27450) - num(x02_27449)); (t54115 / G.P12_2650); })); double W8_27452 = ((num(x12_27450) - num(x02_27449)) / n3_27451);
{ double j_27453 = 0.0;
for (; (j_27453 < n3_27451); (j_27453 = (j_27453 + 1.0))) {
{
Value k_27454 = ({ const Value t54117[] = {q2_27446, i_27448->v, Value(j_27453)}; call(G.panelAt_2665, undefined, t54117, uint32_t(3)); }); double raw_27455 = ({ double t54124 = Jmod(num(({ Value t54120 = ({ Value t54119 = ({ const Value t54118[] = {q2_27446}; call(G.sum2_2666, undefined, t54118, uint32_t(1)); }); add(t54119, Value((num(i_27448->v) * 5.0))); }); add(t54120, Value(j_27453)); })), 8.0); (t54124 + (!equal(k_27454, TX(2151)) ? 0.0 : (equal(({ Value t54122; t54122 = ({ const Value t54123 = get(q2_27446, NM(1563), SITE(34019)); if (t54123.none()) goto L54121; get(t54123, NM(9), SITE(34020)); }); L54121: t54122; }), TX(1766)) ? 8.0 : (less(get(q2_27446, NM(91), SITE(34018)), Value(0.0), 0) ? 16.0 : 0.0)))); }); double sd_27456 = num((equal(k_27454, TX(2152)) ? i_27448->v : Value(((equal(k_27454, TX(2151)) || equal(k_27454, TX(2171))) ? raw_27455 : (equal(k_27454, TX(2176)) ? Jmod(raw_27455, 2.0) : (equal(k_27454, TX(2175)) ? Jmod(raw_27455, 5.0) : 0.0))))));
(void)({ const Value t54125 = l_27447; ({ const Value t54126[] = {made(SHAPE(507), {i_27448->v, Value(j_27453), add(x02_27449, Value(((j_27453 + 0.5) * W8_27452))), Value(W8_27452), k_27454, glue({k_27454, TX(477), Value(sd_27456)}), Value(function(w3209, "paint", 1, {k_27454, Value(sd_27456), q2_27446, Value(reinterpret_cast<uint64_t>(i_27448), 0)}, 2))})}; invoke(t54125, NM(5), SITE(34021), t54126, uint32_t(1)); }); });
}
} }
}
} }
return l_27447;
}
// function 88282
Value w3212(const Call& c) { (void)c;     Value v_27465 = c[0]; 
return Value((num(v_27465) * 0.8));
}
// function 89457
Value w3251(const Call& c) { (void)c;   const Value X_27759 = c.fn->held_()[0];  Value b_27775 = c[0]; 
return Value(((equal(get(b_27775, NM(9), SITE(34489)), TX(44)) && less(X_27759, Value((num(get(b_27775, NM(64), SITE(34490))) - 3.0)), 1)) && less(X_27759, add(get(b_27775, NM(65), SITE(34491)), Value(3.0)), 0)));
}
// function 91176
Value w3305(const Call& c) { Globals& G = *now_; (void)c;   const Value a2_28157 = c.fn->held_()[0];  Value e_28158 = c[0]; 
return listed({listed({Value(0.3), Value(7.0)}), listed({Value((0.3 + (0.5 * std::cos(num(add(a2_28157, Value(((num(e_28158) * G.TAU52_2780) / 3.0)))))))), Value((7.0 + (0.6 * std::sin(num(add(a2_28157, Value(((num(e_28158) * G.TAU52_2780) / 3.0))))))))})});
}
// X2 91210
Value f3316(double X_28234, Value K_28166, Value z_28168, Value p0_28206, Value z2_28202) { 
return ({ Value t55852 = get(K_28166, NM(64), SITE(35103)); add(t55852, Value(({ double t55851 = ({ double t55850 = (num(({ const Value t55848 = K_28166; ({ const Value t55849[] = {Value(X_28234), z_28168}; invoke(t55848, NM(268), SITE(35104), t55849, uint32_t(2)); }); })) - num(p0_28206)); (t55850 * num(add(z2_28202, get(K_28166, NM(257), SITE(35105))))); }); (t55851 / num(get(K_28166, NM(166), SITE(35106)))); }))); });
}
// put5 91488
Value f3331(Value a2_28354, Value b_28355, Value t_28356, double L0_28348, double nb_28349, Value hide_28350) { Globals& G = *now_; 
{ double q2_28357 = Jmax(0.0, std::ceil(({ double t56046 = (num(a2_28354) - L0_28348); (t56046 / G.BIN2_2874); })));
for (; ({ double t56048 = q2_28357; (t56048 <= Jmin((nb_28349 - 1.0), (std::floor(({ double t56047 = (num(b_28355) - L0_28348); (t56047 / G.BIN2_2874); })) - 1.0))); }); (q2_28357 = (q2_28357 + 1.0))) {
if (less(t_28356, element(hide_28350, q2_28357), 0)) {
(void)({ const Value t56049 = t_28356; put(hide_28350, Value(q2_28357), t56049); t56049; });
}
} }
return undefined;
}
// function 92778
Value w3467(const Call& c) { Globals& G = *now_; (void)c;     Value K2_29319 = c[0]; Value P14_29320 = c[1]; Value r_29321 = c[2]; Value i_29322 = c[3]; Value G15_29323 = c[4]; Value X_29324 = c[5]; 
double n3_29325 = ((std::fabs(num(i_29322)) * 3.0) + 1.0);
if (less(({ const Value t58454[] = {Value(1.0)}; call(r_29321, undefined, t58454, uint32_t(1)); }), Value(0.1), 0)) {
{
(void)({ const Value t58455 = P14_29320; ({ const Value t58456[] = {Value(0.0), Value(0.0), G15_29323, Value(2.0), ({ const Value t58458 = ({ const Value t58457[] = {K2_29319}; call(G.near6_2075, undefined, t58457, uint32_t(1)); }); ({ const Value t58459[] = {listed({Value(214.0), Value(200.0), Value(172.0)})}; call(t58458, undefined, t58459, uint32_t(1)); }); })}; invoke(t58455, NM(212), SITE(36413), t58456, uint32_t(5)); }); });
(void)({ const Value t58460 = P14_29320; ({ const Value t58461[] = {listed({listed({Value((-0.2)), Value(2.0)}), listed({Value(0.1), Value(2.5)}), listed({Value((num(G15_29323) - 0.1)), Value(2.5)}), listed({add(G15_29323, Value(0.2)), Value(2.0)})}), ({ const Value t58463 = ({ const Value t58462[] = {K2_29319}; call(G.near6_2075, undefined, t58462, uint32_t(1)); }); ({ const Value t58464[] = {element(G.TILE5_2894, 0.0)}; call(t58463, undefined, t58464, uint32_t(1)); }); })}; invoke(t58460, NM(211), SITE(36414), t58461, uint32_t(2)); }); });
(void)({ const Value t58465[] = {K2_29319, P14_29320, Value(4.0), Value(6.5), TX(2238), ({ const Value t58466[] = {Value(n3_29325), Value(6.0)}; call(G.mod2_2855, undefined, t58466, uint32_t(2)); }), null, Value(1.6)}; call(G.grow2_2842, undefined, t58465, uint32_t(8)); });
(void)({ const Value t58467[] = {K2_29319, P14_29320, Value(9.6), Value(6.0), TX(2277), ({ const Value t58468[] = {Value((n3_29325 + 1.0)), Value(6.0)}; call(G.mod2_2855, undefined, t58468, uint32_t(2)); }), null, Value(1.6)}; call(G.grow2_2842, undefined, t58467, uint32_t(8)); });
(void)({ const Value t58469 = P14_29320; ({ const Value t58470[] = {Value(5.6), Value(0.0), Value(2.0), Value(1.9), ({ const Value t58472 = ({ const Value t58471[] = {K2_29319}; call(G.near6_2075, undefined, t58471, uint32_t(1)); }); ({ const Value t58473[] = {element(G.WOOD4_2895, 1.0)}; call(t58472, undefined, t58473, uint32_t(1)); }); })}; invoke(t58469, NM(212), SITE(36415), t58470, uint32_t(5)); }); });
}
} else {
if (less(({ const Value t58474[] = {Value(1.0)}; call(r_29321, undefined, t58474, uint32_t(1)); }), Value(0.2), 0)) {
{
(void)f3464(K2_29319, P14_29320, 0.4, (num(G15_29323) - 0.8), n3_29325, X_29324);
}
} else {
{
(void)f3458(K2_29319, P14_29320, 0.0, (num(G15_29323) * 0.5), n3_29325, X_29324, undefined);
(void)({ double t58475 = (num(G15_29323) * 0.5); f3458(K2_29319, P14_29320, t58475, (num(G15_29323) * 0.5), (n3_29325 + 1.0), X_29324, undefined); });
}
}
}
return undefined;
}
// lineTo 97063
Value w3556(const Call& c) { (void)c; Value self = c.self;  const Value own8_30044 = c.fn->held_()[0]; Box* cur_30047 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* subs_30046 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* M7_30045 = reinterpret_cast<Box*>(c.fn->held_()[3].b);  Value x_30082 = c[0]; Value y_30083 = c[1]; 
(void)f3552(self, x_30082, y_30083, undefined, cur_30047, subs_30046, M7_30045);
(void)({ const Value t60643 = get(own8_30044, NM(147), SITE(37482)); ({ const Value t60644[] = {self, x_30082, y_30083}; invoke(t60643, NM(280), SITE(37483), t60644, uint32_t(3)); }); });
return undefined;
}
// farms 97713
Value f3607(Value sc_30440, Value L2_30441, Value out8_30442, double S03_30443, Value len_30444, Value free4_30445) { Globals& G = *now_; 
Value w_30446 = get(sc_30440, NM(30), SITE(37700)); Value F6_30447 = ({ Value t61088 = G.FORM2_3054; element(t61088, get(get(w_30446, NM(63), SITE(37701)), NM(1), SITE(37702))); }); Value sd_30448 = get(w_30446, NM(86), SITE(37703));
if (truthy(({ const bool t61089 = !truthy(F6_30447); t61089 ? Value(t61089) : get(w_30446, NM(71), SITE(37704)); }))) {
return undefined;
}
Value snow2_30451 = (less(get(sc_30440, NM(307), SITE(37705)), Value(0.3), 1) ? listed({Value(222.0), Value(229.0), Value(236.0)}) : null);
for (Walk t61090(listed({Value((-1.0)), Value(1.0)})); t61090.next();) { Value side7_30456 = t61090.now();
{ double n3_30457 = 5.0;
for (; (n3_30457 <= 7.0); (n3_30457 = (n3_30457 + 1.0))) {
{
Value z_30458 = ({ Value t61092 = G.Z4_3042; element(t61092, n3_30457); }); Value G15_30459 = ({ const Value t61093[] = {z_30458, Value(1.0)}; call(G.HOME2_3053, undefined, t61093, uint32_t(2)); });
{ double i_30460 = std::ceil((S03_30443 / num(G15_30459)));
for (; ({ double t61095 = (i_30460 * num(G15_30459)); less(Value(t61095), add(Value(S03_30443), len_30444), 0); }); (i_30460 = (i_30460 + 1.0))) {
{
double X_30461 = (i_30460 * num(G15_30459)); double k_30462 = ({ double t61096 = i_30460; (t61096 + (less(side7_30456, Value(0.0), 1) ? G.OTHER_3043 : 0.0)); }); Value r_30463 = ({ const Value t61097[] = {sd_30448, Value((760.0 + n3_30457)), Value(k_30462)}; call(G.hash_29, undefined, t61097, uint32_t(3)); }); double p_30464 = (num(({ const Value t61098 = w_30446; ({ const Value t61099[] = {Value(X_30461), Value(function(w3610, "", 1, {}, 2))}; invoke(t61098, NM(274), SITE(37706), t61099, uint32_t(2)); }); })) * 0.8);
if (truthy(({ const bool t61105 = (((less(r_30463, Value(0.85), 1) || less(r_30463, Value(p_30464), 1)) || !truthy(({ const Value t61100[] = {Value(X_30461), Value(30.0)}; call(free4_30445, undefined, t61100, uint32_t(2)); }))) || less(({ const Value t61101 = get(sc_30440, NM(63), SITE(37707)); ({ const Value t61102[] = {Value(X_30461), z_30458}; invoke(t61101, NM(278), SITE(37708), t61102, uint32_t(2)); }); }), Value(3.0), 1)); t61105 ? Value(t61105) : ({ const Value t61103 = get(get(sc_30440, NM(63), SITE(37709)), NM(309), SITE(37710)); ({ const Value t61104[] = {Value(X_30461), z_30458}; invoke(t61103, NM(468), SITE(37711), t61104, uint32_t(2)); }); }); }))) {
continue;
}
Value q2_30465 = ({ const Value t61106 = sc_30440; ({ const Value t61107[] = {Value(X_30461), out8_30442}; invoke(t61106, NM(156), SITE(37712), t61107, uint32_t(2)); }); }); double o_30466 = (num(side7_30456) * (less(side7_30456, Value(0.0), 0) ? (num(z_30458) - 30.0) : (num(add(get(q2_30465, NM(1647), SITE(37713)), z_30458)) - 47.5))); Value y02_30467 = ({ const Value t61108 = sc_30440; ({ const Value t61109[] = {q2_30465, side7_30456, Value(std::fabs(o_30466)), Value(X_30461)}; invoke(t61108, NM(1147), SITE(37714), t61109, uint32_t(4)); }); });
if ((less(side7_30456, Value(0.0), 0) && !equal(({ const Value t61110 = sc_30440; ({ const Value t61111[] = {Value(X_30461), z_30458, y02_30467}; invoke(t61110, NM(1450), SITE(37715), t61111, uint32_t(3)); }); }), null))) {
continue;
}
const Value t61112 = listOf(F6_30447); Value walls2_30469 = element(t61112, 0.0); Value roofs_30470 = element(t61112, 1.0); Value H6_30471 = element(t61112, 2.0); Value R3_30472 = element(t61112, 3.0); Value w0_30473 = element(t61112, 4.0); Value w1_30474 = element(t61112, 5.0); Value eaves_30475 = element(t61112, 6.0); Value wood4_30476 = element(t61112, 7.0); bool big3_30477 = less(r_30463, Value((p_30464 * 0.5)), 0);
double v_30478 = o_30466;
Value W8_30481 = add(w0_30473, Value((num(w1_30474) * num(f3611(0.0, sd_30448, k_30462))))); Value u_30482 = f3611(1.0, sd_30448, k_30462); Value wall4_30483 = f3608(walls2_30469, u_30482); Value roof4_30484 = f3608(roofs_30470, f3611(2.0, sd_30448, k_30462)); double deep4_30485 = (truthy(eaves_30475) ? 8.0 : 11.0);
(void)f3613(Value(0.0), W8_30481, 0.0, deep4_30485, H6_30471, R3_30472, wall4_30483, roof4_30484, eaves_30475, snow2_30451, L2_30441, wood4_30476, q2_30465, v_30478, side7_30456, y02_30467, out8_30442);
if ((big3_30477 && !equal(get(get(w_30446, NM(63), SITE(37716)), NM(1), SITE(37717)), TX(41)))) {
(void)({ Value t61114 = add(W8_30481, Value(3.0)); Value t61115 = ({ Value t61113 = add(W8_30481, Value(3.0)); add(t61113, Value((num(W8_30481) * 1.1))); }); double t61116 = (num(H6_30471) * 0.8); f3613(t61114, t61115, 2.0, 11.0, Value(t61116), Value(2.2), ((equal(get(get(w_30446, NM(63), SITE(37718)), NM(1), SITE(37719)), TX(12)) && less(u_30482, Value(0.5), 0)) ? listed({Value(156.0), Value(98.0), Value(78.0)}) : f3609(wall4_30483, 0.86)), roof4_30484, Value(1.0), snow2_30451, L2_30441, wood4_30476, q2_30465, v_30478, side7_30456, y02_30467, out8_30442); });
} else {
if (big3_30477) {
(void)({ Value t61117 = add(W8_30481, Value(3.0)); Value t61118 = add(W8_30481, Value(7.5)); f3613(t61117, t61118, 1.0, 6.0, Value(2.5), Value(2.0), f3609(wall4_30483, 0.96), roof4_30484, eaves_30475, snow2_30451, L2_30441, wood4_30476, q2_30465, v_30478, side7_30456, y02_30467, out8_30442); });
}
}
if (less(({ const Value t61119[] = {sd_30448, Value(761.0), Value(k_30462), Value(n3_30457)}; call(G.hash_29, undefined, t61119, uint32_t(4)); }), Value(0.55), 0)) {
(void)({ const Value t61120 = get(out8_30442, NM(226), SITE(37720)); ({ const Value t61121[] = {made(SHAPE(570), {f3612(Value((num(W8_30481) * 0.3)), (-0.3), Value(1.7), q2_30465, v_30478, side7_30456, y02_30467, out8_30442), Value(0.55), listed({Value(1.0), Value(0.77), Value(0.48)}), Value(0.55)})}; invoke(t61120, NM(5), SITE(37721), t61121, uint32_t(1)); }); });
}
}
} }
}
} }
}
return undefined;
}
// function 102373
Value w3844(const Call& c) { (void)c;     Value q2_32003 = c[0]; 
return Value((Jround((num(get(q2_32003, NM(611), SITE(39586))) * 2.0)) / 2.0));
}
// pt 103959
Value f4015(double t_33022, Value a2_33016, Value b_33017, Value sag_33018) { 
return listed({({ Value t65492 = element(a2_33016, 0.0); add(t65492, Value((({ Value t65491 = element(b_33017, 0.0); (num(t65491) - num(element(a2_33016, 0.0))); }) * t_33022))); }), Value(({ Value t65495 = ({ Value t65494 = element(a2_33016, 1.0); add(t65494, Value((({ Value t65493 = element(b_33017, 1.0); (num(t65493) - num(element(a2_33016, 1.0))); }) * t_33022))); }); (num(t65495) - (((4.0 * num(sag_33018)) * t_33022) * (1.0 - t_33022))); })), ({ Value t65497 = element(a2_33016, 2.0); add(t65497, Value((({ Value t65496 = element(b_33017, 2.0); (num(t65496) - num(element(a2_33016, 2.0))); }) * t_33022))); })});
}
// function 107251
Value w4275(const Call& c) { (void)c;   const Value rod2_34069 = c.fn->held_()[0];   
return rod2_34069;
}
// big 108099
Value f4324(Value q2_34722) { Globals& G = *now_; 
Value s2_34723 = get(q2_34722, NM(64), SITE(42063)); double w_34724 = num(({ const Value t68015 = global(NM(39), SITE(42064)); ({ Arr* t68016 = array(1); spread(t68016, ({ const Value t68017 = s2_34723; ({ const Value t68018[] = {Value(function(w4325, "", 1, {}, 2))}; invoke(t68017, NM(41), SITE(42065), t68018, uint32_t(1)); }); })); const Value t68016r = invoke(t68015, NM(260), SITE(42066), t68016->a, uint32_t(t68016->n)); keep(t68016); t68016r; }); })); Value h4_34725 = element(element(s2_34723, (num(lengthOf(s2_34723, SITE(42067))) - 1.0)), 1.0); Value low9_34726 = element(element(s2_34723, 0.0), 1.0);
return ({ Obj* t68019 = object(10); t68019->put(NM(30), ({ const Value t68020 = get(q2_34722, NM(30), SITE(42068)); truthy(t68020) ? t68020 : Value(Jround((2.0 * w_34724))); })); t68019->put(NM(167), ({ const Value t68021 = get(q2_34722, NM(167), SITE(42069)); truthy(t68021) ? t68021 : h4_34725; })); t68019->put(NM(636), get(q2_34722, NM(636), SITE(42070))); t68019->put(NM(1738), s2_34723); t68019->put(NM(424), ({ const Value t68022 = get(q2_34722, NM(424), SITE(42071)); truthy(t68022) ? t68022 : G.VAN_3434; })); t68019->put(NM(904), ({ const Value t68023[] = {({ const Value t68026 = get(q2_34722, NM(904), SITE(42072)); truthy(t68026) ? t68026 : add((truthy(get(q2_34722, NM(1740), SITE(42076))) ? ({ Value t68025 = ({ Value t68024 = element(get(q2_34722, NM(1740), SITE(42073)), 0.0); add(t68024, element(get(q2_34722, NM(1740), SITE(42074)), 2.0)); }); add(t68025, element(get(q2_34722, NM(1740), SITE(42075)), 4.0)); }) : Value(w_34724)), Value(1.0)); })}; call(G.N4_3410, undefined, t68023, uint32_t(1)); })); copyInto(t68019, (truthy(get(q2_34722, NM(616), SITE(42077))) ? made(SHAPE(241), {Value(true)}) : Value(object()))); copyInto(t68019, ({ const Value t68027 = get(q2_34722, NM(1594), SITE(42078)); truthy(t68027) ? t68027 : Value(object()); })); t68019->put(NM(530), Value(function(w4326, "rear", 1, {q2_34722, low9_34726, s2_34723}, 0))); t68019->put(NM(336), Value(function(w4328, "front", 1, {q2_34722, low9_34726, s2_34723}, 0))); Value{t68019}; });
}
// function 108116
Value w4327(const Call& c) { (void)c;   const Value q2_34722 = c.fn->held_()[0]; const Value P14_34728 = c.fn->held_()[1];   
return ({ Value t68060; t68060 = ({ const Value t68061 = q2_34722; const Value t68062 = get(t68061, NM(1746), SITE(42097)); if (t68062.none()) goto L68059; ({ const Value t68063[] = {P14_34728}; call(t68062, t68061, t68063, uint32_t(1)); }); }); L68059: t68060; });
}
// inset 128833
Value f4411(Value a2_35182, Value e_35183) { 
if (!truthy(e_35183)) {
return a2_35182;
}
Value n3_35184 = lengthOf(a2_35182, SITE(42594));
return ({ const Value t69123 = a2_35182; ({ const Value t69124[] = {Value(function(w4412, "", 2, {a2_35182, n3_35184, e_35183}, 2))}; invoke(t69123, NM(41), SITE(42595), t69124, uint32_t(1)); }); });
}
// poly2 130295
Value f4414(Value kind3_35201, Value near13_35198, double s2_35197, Value far6_35199) { 
Value a2_35202 = ({ const Value t69135 = ({ const Value t69133 = near13_35198; ({ const Value t69134[] = {kind3_35201}; invoke(t69133, NM(172), SITE(42602), t69134, uint32_t(1)); }); }); ({ const Value t69136[] = {Value(function(w4415, "", 1, {Value(s2_35197)}, 2))}; invoke(t69135, NM(41), SITE(42603), t69136, uint32_t(1)); }); }); Value b_35203 = (truthy(far6_35199) ? ({ const Value t69139 = ({ const Value t69137 = far6_35199; ({ const Value t69138[] = {kind3_35201}; invoke(t69137, NM(172), SITE(42604), t69138, uint32_t(1)); }); }); ({ const Value t69140[] = {Value(function(w4416, "", 1, {Value(s2_35197)}, 2))}; invoke(t69139, NM(41), SITE(42605), t69140, uint32_t(1)); }); }) : listed({listed({Value(((-s2_35197) * 200.0)), Value(94.0)}), listed({Value(((-s2_35197) * 200.0)), Value((-120.0))})}));
return ({ const Value t69141[] = {add(({ const Value t69146 = ({ const Value t69144 = ({ Arr* t69142 = array(2); spread(t69142, a2_35202); spread(t69142, ({ const Value t69143 = b_35203; invoke(t69143, NM(187), SITE(42606), nullptr, uint32_t(0)); })); Value{t69142}; }); ({ const Value t69145[] = {Value(function(w4417, "", 2, {}, 2))}; invoke(t69144, NM(41), SITE(42607), t69145, uint32_t(1)); }); }); ({ const Value t69147[] = {TX(190)}; invoke(t69146, NM(42), SITE(42608), t69147, uint32_t(1)); }); }), TX(2427))}; construct(global(NM(348), SITE(42609)), t69141, uint32_t(1)); });
}
// here3 143352
Value f4577(Value s2_36181, Value c2_36182, Box* stamp3_35942) { 
return ({ const Value t71081 = ({ const Value t71078 = ({ const Value t71077 = c2_36182; !truthy(t71077) ? t71077 : Value(!truthy(get(c2_36182, NM(1841), SITE(44059)))); }); !truthy(t71078) ? t71078 : Value(!truthy(get(c2_36182, NM(1878), SITE(44060)))); }); !truthy(t71081) ? t71081 : Value(({ Value t71080 = get(c2_36182, NM(904), SITE(44061)); less(t71080, ({ const Value t71079[] = {s2_36181}; call(stamp3_35942->v, undefined, t71079, uint32_t(1)); }), 2); })); });
}
// useCars 143896
Value f4649(Value list4_36340, Value mixed_36341) { Globals& G = *now_; if (missing(mixed_36341)) mixed_36341 = Value(array()); 
(void)(G.T3_4349 = ({ const Value t71537 = global(NM(2), SITE(44469)); ({ const Value t71538[] = {({ const Value t71540 = ({ Arr* t71539 = array(2); spread(t71539, list4_36340); spread(t71539, mixed_36341); Value{t71539}; }); ({ const Value t71541[] = {Value(function(w4650, "", 1, {}, 2))}; invoke(t71540, NM(41), SITE(44470), t71541, uint32_t(1)); }); })}; invoke(t71537, NM(1065), SITE(44471), t71538, uint32_t(1)); }); }));
for (Keys t71542(G.LATER_4345); t71542.next();) { Value i_36346 = t71542.now();
if (truthy(element(G.T3_4349, i_36346))) {
{
(void)({ Value t71544 = G.CARS4_4344; ({ const Value t71543 = element(G.LATER_4345, i_36346); put(t71544, i_36346, t71543); t71543; }); });
Value g_36347 = ({ Value t71546; t71546 = ({ const Value t71548 = ({ Value t71547 = G.GROUPS2_4372; element(t71547, element(G.LATERGROUP_4347, i_36346)); }); if (t71548.none()) goto L71545; get(t71548, NM(1375), SITE(44472)); }); L71545: t71546; });
if (truthy(({ const Value t71551 = g_36347; !truthy(t71551) ? t71551 : Value(!truthy(({ const Value t71549 = g_36347; ({ const Value t71550[] = {Value(num(i_36346))}; invoke(t71549, NM(249), SITE(44473), t71550, uint32_t(1)); }); }))); }))) {
(void)({ const Value t71552 = g_36347; ({ const Value t71553[] = {Value(num(i_36346))}; invoke(t71552, NM(5), SITE(44474), t71553, uint32_t(1)); }); });
}
}
}
}
for (Keys t71554(G.LATERGUESTS_4346); t71554.next();) { Value i_36348 = t71554.now();
if (truthy(element(G.T3_4349, i_36348))) {
(void)({ Value t71556 = G.GUESTS_4348; ({ const Value t71555 = element(G.LATERGUESTS_4346, i_36348); put(t71556, i_36348, t71555); t71555; }); });
}
}
for (Walk t71557(mixed_36341); t71557.next();) { const Value t71558 = t71557.now(); needObject(t71558); Value i_36349 = get(t71558, NM(92), SITE(44475));
{
Value b_36350 = ({ Value t71560 = G.CARS4_4344; element(t71560, ({ const Value t71559[] = {i_36349}; call(G.bodyOf_160, undefined, t71559, uint32_t(1)); })); }); Value k_36351 = ({ const Value t71561[] = {i_36349}; call(G.kitOf_165, undefined, t71561, uint32_t(1)); }); Value q2_36352 = element(G.KITS_163, k_36351); bool d_36353 = !truthy(q2_36352);
if (!truthy(b_36350)) {
continue;
}
double more7_36354 = (truthy(({ Value t71564; t71564 = ({ const Value t71565 = q2_36352; if (t71565.none()) goto L71563; get(t71565, NM(1911), SITE(44477)); }); L71563: t71564; })) ? ((-num(get(b_36350, NM(1910), SITE(44476)))) * 0.4) : (truthy(q2_36352) ? Jround((num(({ const Value t71562[] = {k_36351}; call(G.partsOf2_4324, undefined, t71562, uint32_t(1)); })) * 0.3)) : 0.0)); Value x_36355 = ({ Value t71567; t71567 = ({ const Value t71568 = q2_36352; if (t71568.none()) goto L71566; get(t71568, NM(1363), SITE(44478)); }); L71566: t71567; }); bool keep4_36356 = equal(({ Value t71570; t71570 = ({ const Value t71571 = q2_36352; if (t71571.none()) goto L71569; get(t71571, NM(1362), SITE(44479)); }); L71569: t71570; }), i_36349);
(void)({ const Value t71572 = global(NM(2), SITE(44480)); ({ const Value t71573[] = {G.CARS4_4344, i_36349, made(SHAPE(706), {Value(false), Value(true), (d_36353 ? ({ const Value t71574[] = {get(b_36350, NM(1914), SITE(44481)), Value((num(get(b_36350, NM(1910), SITE(44482))) * 0.3)), get(b_36350, NM(1842), SITE(44483)), get(b_36350, NM(212), SITE(44484)), get(b_36350, NM(1915), SITE(44485)), get(b_36350, NM(1844), SITE(44486)), get(b_36350, NM(727), SITE(44487)), Value(9.0), get(b_36350, NM(374), SITE(44488)), get(b_36350, NM(9), SITE(44489)), get(b_36350, NM(74), SITE(44490)), get(b_36350, NM(1916), SITE(44491)), Value(1.0), Value(0.0)}; call(G.row5_4343, undefined, t71574, uint32_t(14)); }) : ({ const Value t71575[] = {add(get(b_36350, NM(1914), SITE(44492)), Value(more7_36354)), add(get(b_36350, NM(1910), SITE(44493)), Value(more7_36354)), get(x_36355, NM(1842), SITE(44494)), (keep4_36356 ? (truthy(({ Value t71577; t71577 = get(({ const Value t71580 = ({ const Value t71578 = get(q2_36352, NM(602), SITE(44497)); ({ const Value t71579[] = {Value(function(w4654, "", 1, {}, 2))}; invoke(t71578, NM(332), SITE(44498), t71579, uint32_t(1)); }); }); if (t71580.none()) goto L71576; get(t71580, NM(619), SITE(44499)); }), NM(1898), SITE(44500)); L71576: t71577; })) ? Value(Jround((num(get(x_36355, NM(212), SITE(44495))) * 0.6))) : get(b_36350, NM(212), SITE(44496))) : get(x_36355, NM(212), SITE(44501))), get(x_36355, NM(1915), SITE(44502)), get(x_36355, NM(1844), SITE(44503)), get(b_36350, NM(727), SITE(44504)), Value(9.0), get(b_36350, NM(374), SITE(44505)), get(b_36350, NM(9), SITE(44506)), get(b_36350, NM(74), SITE(44507)), get(x_36355, NM(1916), SITE(44508)), Value(1.0), Value(0.0)}; call(G.row5_4343, undefined, t71575, uint32_t(14)); }))})}; invoke(t71572, NM(1468), SITE(44509), t71573, uint32_t(3)); }); });
}
}
if (truthy(lengthOf(mixed_36341, SITE(44510)))) {
(void)({ Value t71586 = G.GROUPS2_4372; ({ const Value t71585 = made(SHAPE(707), {TX(2805), ({ const Value t71583 = ({ const Value t71581 = mixed_36341; ({ const Value t71582[] = {Value(function(w4655, "", 1, {}, 2))}; invoke(t71581, NM(4), SITE(44511), t71582, uint32_t(1)); }); }); ({ const Value t71584[] = {Value(function(w4656, "", 1, {}, 2))}; invoke(t71583, NM(41), SITE(44512), t71584, uint32_t(1)); }); }), Value(80.0), listed({Value(1800.0), Value(600.0), Value(250.0)}), Value(7.0)}); set(t71586, NM(1919), t71585, SITE(44513)); t71585; }); });
}
return undefined;
}
// function 144341
Value w4690(const Call& c) { (void)c;   const Value s2_36498 = c.fn->held_()[0]; const Value now3_36500 = c.fn->held_()[1];  Value id_36505 = c[0]; 
return Value(less(get(element(get(s2_36498, NM(1877), SITE(44863)), id_36505), NM(904), SITE(44864)), now3_36500, 2));
}
// function 144499
Value w4709(const Call& c) { (void)c;     Value x_36569 = c[0]; 
return get(x_36569, NM(1975), SITE(45112));
}
// callAfter 145900
Value f4787(Value a2_36836, Value b_36837) { 

if (({ Value t73245 = f4788(b_36837); less(t73245, f4788(a2_36836), 1); })) {
return TX(3106);
}
if (truthy(({ const bool t73247 = (less(get(b_36837, NM(864), SITE(46012)), Value(0.0), 0) && less(get(a2_36836, NM(864), SITE(46013)), Value(0.0), 3)); t73247 ? Value(t73247) : ({ const Value t73246 = get(get(b_36837, NM(1852), SITE(46014)), NM(1857), SITE(46015)); !truthy(t73246) ? t73246 : Value(!truthy(get(get(a2_36836, NM(1852), SITE(46016)), NM(1857), SITE(46017)))); }); }))) {
return TX(3107);
}
if (truthy(({ const Value t73250 = ({ const Value t73249 = ({ const Value t73248 = get(a2_36836, NM(1934), SITE(46018)); !truthy(t73248) ? t73248 : Value(equal(get(get(a2_36836, NM(1934), SITE(46019)), NM(1717), SITE(46020)), TX(501))); }); !truthy(t73249) ? t73249 : f4789(b_36837); }); !truthy(t73250) ? t73250 : Value(less(get(get(b_36837, NM(1934), SITE(46021)), NM(1940), SITE(46022)), Value(1.0), 1)); }))) {
return TX(3108);
}

if ((({ Value t73251 = f4790(b_36837); less(t73251, f4790(a2_36836), 1); }) && !equal(({ Value t73253; t73253 = ({ const Value t73254 = get(b_36837, NM(1934), SITE(46023)); if (t73254.none()) goto L73252; get(t73254, NM(9), SITE(46024)); }); L73252: t73253; }), TX(3012)))) {
return TX(3109);
}
return null;
}
// function 147424
Value w4896(const Call& c) { (void)c;     Value p2_37240 = c[0]; 
return f1717(p2_37240, Value(22.0), made(SHAPE(792), {Value(0.0)}));
}
// function 149113
Value w5062(const Call& c) { (void)c;   const Value n3_37806 = c.fn->held_()[0]; const Value c2_37805 = c.fn->held_()[1]; const Value d_37788 = c.fn->held_()[2];  Value p3_37807 = c[0]; 
return ({ const Value t76101 = p3_37807; ({ const Value t76102[] = {(equal(n3_37806, Value(0.0)) ? TX(3810) : TX(3811)), f5055(c2_37805, d_37788), Value(0.0)}; invoke(t76101, NM(766), SITE(48252), t76102, uint32_t(3)); }); });
}
// function 149877
Value w5124(const Call& c) { (void)c;   const Value dim10_37963 = c.fn->held_()[0];  Value p2_38049 = c[0]; 
(void)({ const Value t76721 = p2_38049; ({ const Value t76722[] = {Value(0.4), Value(0.5), Value(0.5)}; invoke(t76721, NM(289), SITE(48599), t76722, uint32_t(3)); }); });
for (Walk t76723(listed({Value(0.12), Value(0.66)})); t76723.next();) { Value a2_38050 = t76723.now();
(void)({ const Value t76724 = p2_38049; ({ const Value t76725[] = {a2_38050, Value(0.06), Value(0.055), TX(204)}; invoke(t76724, NM(94), SITE(48600), t76725, uint32_t(4)); }); });
}
(void)({ const Value t76726 = p2_38049; ({ const Value t76727[] = {listed({listed({Value(0.1), Value(0.12)}), listed({Value(0.7), Value(0.14)})}), ({ const Value t76728[] = {TX(1679)}; call(dim10_37963, undefined, t76728, uint32_t(1)); }), Value(0.02)}; invoke(t76726, NM(168), SITE(48601), t76727, uint32_t(3)); }); });
(void)({ const Value t76729 = p2_38049; ({ const Value t76730[] = {listed({listed({Value(0.7), Value(0.14)}), listed({Value(0.62), Value(0.5)})}), ({ const Value t76731[] = {TX(1679)}; call(dim10_37963, undefined, t76731, uint32_t(1)); }), Value(0.02)}; invoke(t76729, NM(168), SITE(48602), t76730, uint32_t(3)); }); });
(void)({ const Value t76732 = p2_38049; ({ const Value t76733[] = {listed({listed({Value(0.04), Value(0.92)}), listed({Value(0.72), Value(0.8)}), listed({Value(0.64), Value(0.48)}), listed({Value(0.12), Value(0.48)})}), Value(0.0), ({ const Value t76734[] = {TX(1679)}; call(dim10_37963, undefined, t76734, uint32_t(1)); }), Value(0.016)}; invoke(t76732, NM(584), SITE(48603), t76733, uint32_t(4)); }); });
{ double n3_38051 = 1.0;
for (; (n3_38051 < 7.0); (n3_38051 = (n3_38051 + 1.0))) {
(void)({ const Value t76736 = p2_38049; ({ const Value t76737[] = {listed({listed({Value((0.04 + (n3_38051 * 0.1))), Value((0.91 - (n3_38051 * 0.017)))}), listed({Value((0.12 + (n3_38051 * 0.075))), Value(0.48)})}), ({ const Value t76738[] = {TX(1679)}; call(dim10_37963, undefined, t76738, uint32_t(1)); }), Value(0.007)}; invoke(t76736, NM(168), SITE(48604), t76737, uint32_t(3)); }); });
} }
(void)({ const Value t76739 = p2_38049; ({ const Value t76740[] = {listed({listed({Value(0.04), Value(0.92)}), listed({Value((-0.04)), Value(1.0)})}), ({ const Value t76741[] = {TX(3813)}; call(dim10_37963, undefined, t76741, uint32_t(1)); }), Value(0.026)}; invoke(t76739, NM(168), SITE(48605), t76740, uint32_t(3)); }); });
(void)({ const Value t76742 = p2_38049; ({ const Value t76743[] = {Value(0.3), Value(0.5), Value(function(w5125, "", 1, {}, 2)), Value(0.5), Value(0.55)}; invoke(t76742, NM(410), SITE(48606), t76743, uint32_t(5)); }); });
return undefined;
}
// silence 151968
Value f5291(Value c2_38521, Value d_38522) { 
const Value t78161 = c2_38521; needObject(t78161); Value P14_38523 = get(t78161, NM(614), SITE(49375)); Value G15_38524 = get(t78161, NM(404), SITE(49376)); bool v_38525 = equal(get(d_38522, NM(117), SITE(49377)), TX(4125)); Value X_38526 = ({ Value t78162 = get(G15_38524, NM(512), SITE(49378)); add(t78162, Value((equal(get(d_38522, NM(117), SITE(49379)), TX(2500)) ? 0.95 : 0.45))); }); bool hall3_38527 = equal(get(c2_38521, NM(398), SITE(49380)), TX(2732)); double len_38528 = 7.5; bool mute_38529 = (v_38525 || equal(get(d_38522, NM(117), SITE(49381)), TX(2500)));
return made(SHAPE(863), {Value(len_38528), Value((mute_38529 ? 0.0 : (len_38528 - 0.1))), (mute_38529 ? null : listed({Value(0.62)})), (equal(get(d_38522, NM(117), SITE(49385)), TX(4139)) ? listed({Value((num(add(add(Value((num(get(G15_38524, NM(514), SITE(49382))) - 1.1)), X_38526), Value(1.1))) / 2.0)), Value(1.15), Value(1.0)}) : (hall3_38527 ? listed({Value((num(add(add(get(G15_38524, NM(514), SITE(49383)), X_38526), Value(1.2))) / 2.0)), Value(1.15), Value(1.75)}) : listed({Value((num(add(add(get(G15_38524, NM(514), SITE(49384)), X_38526), Value(1.2))) / 2.0)), Value(1.15), Value(1.3)}))), Value(array()), Value(array()), Value(function(w5292, "at", 1, {X_38526, Value(v_38525), d_38522, G15_38524}, 2))});
}
// function 152174
Value w5367(const Call& c) { (void)c;   const Value X_38734 = c.fn->held_()[0]; const bool second2_38743 = truthy(c.fn->held_()[1]); const double s2_38744 = num(c.fn->held_()[2]); const Value t_38742 = c.fn->held_()[3];  Value p_38755 = c[0]; 
return ({ const Value t78517 = p_38755; ({ const Value t78518[] = {X_38734, Value((-0.14)), Value(function(w5368, "", 1, {Value(second2_38743), Value(s2_38744), t_38742}, 2))}; invoke(t78517, NM(410), SITE(49638), t78518, uint32_t(3)); }); });
}
// patch3 152778
Value f5494(Value c2_39246) { Globals& G = *now_; 
if (truthy(({ const Value t79431 = ({ const Value t79428 = G.NOSTEEL_4841; ({ const Value t79429[] = {({ const Value t79430[] = {get(get(c2_39246, NM(404), SITE(50181)), NM(92), SITE(50182))}; call(G.bodyOf_160, undefined, t79430, uint32_t(1)); })}; invoke(t79428, NM(10), SITE(50183), t79429, uint32_t(1)); }); }); truthy(t79431) ? t79431 : get(get(c2_39246, NM(404), SITE(50184)), NM(1114), SITE(50185)); }))) {
return f5491(c2_39246);
}
const Value t79432 = c2_39246; needObject(t79432); Value G15_39247 = get(t79432, NM(404), SITE(50186)); Value wx_39248 = add(get(G15_39247, NM(110), SITE(50187)), Value(0.1)); Value wy_39249 = add(get(G15_39247, NM(508), SITE(50188)), Value(0.07)); double mx_39250 = (num(wx_39248) - 0.62);
return made(SHAPE(805), {TX(447), listed({wx_39248, Value(0.8), Value(1.8)}), Value(4.6), listed({Value(0.5), Value(2.9)}), listed({listed({Value(0.25), get(c2_39246, NM(889), SITE(50189)), TX(447)})}), listed({listed({Value(0.5), TX(2123), Value(0.0), Value(0.5), Value(1.5)}), listed({Value(1.8), TX(2123), Value(0.0), Value(0.5), Value(3.0)}), listed({Value(3.4), TX(4271), Value(0.0), Value(0.5), Value(4.3)})}), Value(function(w5495, "at", 1, {wx_39248, c2_39246, Value(mx_39250), wy_39249}, 0))});
}
Value w5494(const Call& c) { (void)c;  return Value(f5494(c[0])); }
// function 152866
Value w5517(const Call& c) { (void)c;     Value q2_39340 = c[0]; 
return (truthy(element(q2_39340, 4.0)) ? ({ Arr* t79597 = array(2); spread(t79597, ({ const Value t79598 = q2_39340; ({ const Value t79599[] = {Value(0.0), Value(4.0)}; invoke(t79598, NM(197), SITE(50284), t79599, uint32_t(2)); }); })); t79597->push(Value(4.0)); Value{t79597}; }) : q2_39340);
}
// function 155392
Value w5568(const Call& c) { (void)c;   const Value P14_39603 = c.fn->held_()[0];  Value p_39627 = c[0]; 
return ({ const Value t80121 = p_39627; ({ const Value t80122[] = {Value((num(get(P14_39603, NM(272), SITE(50690))) - 0.4)), Value(0.02), Value(function(w5569, "", 1, {}, 2))}; invoke(t80121, NM(410), SITE(50691), t80122, uint32_t(3)); }); });
}
// at 155479
Value w5599(const Call& c) { Globals& G = *now_; (void)c;   const Value a2_39702 = c.fn->held_()[0]; const double t1_39704 = num(c.fn->held_()[1]); const double off3_39706 = num(c.fn->held_()[2]); const double up6_39705 = num(c.fn->held_()[3]); const bool first3_39701 = truthy(c.fn->held_()[4]); const Value hx7_39709 = c.fn->held_()[5]; const double h4_39703 = num(c.fn->held_()[6]); const Value shots_39708 = c.fn->held_()[7]; const Value d_39698 = c.fn->held_()[8]; const Value P14_39699 = c.fn->held_()[9];  Value t_39712 = c[0]; 
Value y_39713 = made(SHAPE(878), {TX(2726), a2_39702, Value(1.0), TX(51), t_39712}); Value o_39714 = ({ Value t80248 = listed({listed({Value(0.0), add(a2_39702, Value(0.86)), TX(51)}), listed({Value((t1_39704 + 1.1)), add(a2_39702, Value(0.86)), TX(964)}), listed({Value((off3_39706 + 0.5)), add(a2_39702, Value(0.86)), TX(51)})}); f4980(t_39712, TX(4169), t80248, made(SHAPE(177), {Value((-1.0))})); }); Value f3_39715 = made(SHAPE(976), {TX(4174), add(a2_39702, Value(1.36)), Value((-1.0)), TX(610), TX(614), t_39712}); Value u_39716 = ({ const Value t80249[] = {t_39712, Value(t1_39704), Value((t1_39704 + 0.9))}; call(G.S35_4943, undefined, t80249, uint32_t(3)); }); double w_39717 = ({ Value t80252 = ({ const Value t80250[] = {t_39712, Value(up6_39705), Value((up6_39705 + 0.6))}; call(G.S35_4943, undefined, t80250, uint32_t(3)); }); (num(t80252) * (1.0 - num(({ const Value t80251[] = {t_39712, Value((off3_39706 + 0.9)), Value((off3_39706 + 1.5))}; call(G.S35_4943, undefined, t80251, uint32_t(3)); })))); }); Value Y_39718 = ({ const Value t80253[] = {Value(0.98), Value((first3_39701 ? 1.62 : 1.66)), Value(w_39717)}; call(G.mix31_4940, undefined, t80253, uint32_t(3)); }); Value X_39719 = ({ const Value t80254[] = {Value((num(add(a2_39702, Value(0.86))) - 0.42)), Value((num(hx7_39709) - (0.1 * w_39717))), u_39716}; call(G.mix31_4940, undefined, t80254, uint32_t(3)); });
if (less(t_39712, Value((t1_39704 + 1.0)), 0)) {
(void)({ Value t80255 = add(X_39719, Value(0.06)); f4981(o_39714, t80255, Value(1.02), made(SHAPE(813), {Value(1.0)})); });
}
if (less(t_39712, Value((t1_39704 - 0.3)), 1)) {
(void)({ double t80256 = (num(X_39719) - 0.05); Value t80257 = add(Y_39718, Value(0.06)); f4981(y_39713, Value(t80256), t80257, made(SHAPE(813), {Value(1.0)})); });
}
if (less(t_39712, Value((off3_39706 + 0.5)), 1)) {
(void)({ const Value t80259 = ({ Obj* t80258 = object(2); copyInto(t80258, get(y_39713, NM(614), SITE(50795))); t80258->put(NM(578), Value(0.35)); Value{t80258}; }); set(y_39713, NM(614), t80259, SITE(50796)); t80259; });
}
if (less(t_39712, Value((off3_39706 + 1.4)), 1)) {
(void)({ const Value t80260 = TX(51); set(y_39713, NM(95), t80260, SITE(50797)); t80260; });
}
double v_39720 = (num(t_39712) - off3_39706); Value lx2_39721 = add(X_39719, Value((0.5 * num(({ const Value t80261[] = {Value(v_39720), Value(0.0), Value(0.9)}; call(G.clamp44_4939, undefined, t80261, uint32_t(3)); }))))); double g_39722 = Jmax(0.0, v_39720); Value y02_39723 = add(Y_39718, Value((0.86 * h4_39703))); Value lit6_39724 = ({ const Value t80262 = shots_39708; ({ const Value t80263[] = {Value(function(w5600, "", 1, {t_39712}, 2))}; invoke(t80262, NM(8), SITE(50798), t80263, uint32_t(1)); }); }); double fall2_39725 = (num(y02_39723) - ((4.9 * g_39722) * g_39722)); double land_39726 = std::sqrt((num(y02_39723) / 4.9)); double ly2_39727 = ((g_39722 < land_39726) ? fall2_39725 : Jmax(0.02, (0.16 * std::sin((num(({ const Value t80264[] = {Value(((g_39722 - land_39726) / 0.34))}; call(G.clamp44_4939, undefined, t80264, uint32_t(1)); })) * M_PI))))); bool open10_39728 = less(t_39712, Value(off3_39706), 1);
return made(SHAPE(977), {made(SHAPE(788), {Value(false)}), made(SHAPE(978), {lit6_39724}), ({ Arr* t80265 = array(4); spread(t80265, (first3_39701 ? Value(array()) : listed({made(SHAPE(968), {TX(2732), Value((num(a2_39702) - 0.5)), Value(1.0), (less(t_39712, Value((off3_39706 + 0.6)), 0) ? TX(964) : TX(931)), t_39712, Value(1.0)}), made(SHAPE(968), {TX(2730), add(a2_39702, Value(0.42)), Value(1.0), (less(t_39712, Value((off3_39706 + 0.4)), 0) ? TX(781) : TX(978)), t_39712, Value(1.0)})}))); t80265->push(f3_39715); t80265->push(o_39714); t80265->push(y_39713); Value{t80265}; }), made(SHAPE(975), {get(d_39698, NM(1954), SITE(50799)), Value((first3_39701 ? 0.0 : (less(t_39712, Value(5.0), 0) ? 1.0 : 0.4)))}), listed({Value(function(w5601, "", 1, {X_39719, Y_39718, Value(h4_39703), Value(open10_39728), Value(first3_39701), Value(g_39722), Value(land_39726), Value(ly2_39727), t_39712, P14_39699}, 2))}), Value(function(w5605, "fx", 2, {t_39712, shots_39708}, 2))});
}
// book 155503
Value f5608(Value c2_39747, Value d_39748) { Globals& G = *now_; 
const Value t80291 = c2_39747; needObject(t80291); Value P14_39749 = get(t80291, NM(614), SITE(50811)); Value G15_39750 = get(t80291, NM(404), SITE(50812)); Value a2_39751 = ({ const Value t80292[] = {P14_39749, Value(1.6)}; call(G.spot5_4949, undefined, t80292, uint32_t(2)); }); double len_39752 = 10.6; double A3_39753 = 3.5; double B12_39754 = 7.2; Value view10_39755 = listed({Value((num(add(add(get(G15_39750, NM(514), SITE(50813)), a2_39751), Value(1.3))) / 2.0)), Value(1.15), Value(1.25)});
return made(SHAPE(842), {Value(len_39752), listed({Value(A3_39753), Value(B12_39754)}), Value(function(w5609, "view", 1, {Value(A3_39753), Value(B12_39754), P14_39749, view10_39755}, 2)), listed({listed({Value(0.5), TX(4169), TX(4348)})}), listed({listed({Value((B12_39754 + 0.5)), TX(974), Value(0.0), Value(0.7)})}), Value(function(w5610, "at", 1, {a2_39751, Value(B12_39754), Value(A3_39753), d_39748, P14_39749}, 0))});
}
// function 155613
Value w5626(const Call& c) { (void)c;   const Value c2_39811 = c.fn->held_()[0];  Value q2_39814 = c[0]; 
return Value(({ Value t80432 = get(q2_39814, NM(1), SITE(50937)); equal(t80432, ({ Value t80430; t80430 = ({ const Value t80431 = c2_39811; if (t80431.none()) goto L80429; get(t80431, NM(1), SITE(50938)); }); L80429: t80430; })); }));
}
// function 160529
Value w5653(const Call& c) { Globals& G = *now_; (void)c;     Value v_39926 = c[0]; Value n3_39927 = c[1]; 
return ({ const Value t80713 = G.host3_5156; ({ const Value t80714[] = {TX(2576), made(SHAPE(993), {add(Value(40.0), n3_39927), v_39926})}; invoke(t80713, NM(2207), SITE(51207), t80714, uint32_t(2)); }); });
}
// slip2 160980
Value f5670(Value t_39980) { Globals& G = *now_; 
if (truthy(get(G.S36_5175, NM(2191), SITE(51487)))) {
return ({ const Value t80946 = G.runs3_5354; ({ const Value t80947[] = {({ const Value t80948[] = {TX(4400)}; call(G.__5148, undefined, t80948, uint32_t(1)); }), t_39980}; invoke(t80946, NM(1935), SITE(51488), t80947, uint32_t(2)); }); });
}
Value r_39981 = get(G.S36_5175, NM(311), SITE(51489)); Value c2_39982 = ({ Value t80949 = G.cars5_5153; element(t80949, get(G.S36_5175, NM(92), SITE(51490))); }); Value b_39983 = ({ const Value t80950[] = {get(G.S36_5175, NM(92), SITE(51491))}; call(G.best_5199, undefined, t80950, uint32_t(1)); }); bool foul_39984 = less(get(t_39980, NM(1715), SITE(51492)), Value(0.0), 1); Value mine5_39985 = (!looseEqual(get(r_39981, NM(1954), SITE(51495)), null) ? ({ Value t80951 = get(t_39980, NM(1449), SITE(51493)); add(t80951, get(r_39981, NM(1954), SITE(51494))); }) : null); Value rv_39986 = call(G.rivalData_5201, undefined, nullptr, uint32_t(0)); Value theirs_39987 = ({ const Value t80952 = rv_39986; !truthy(t80952) ? t80952 : get(rv_39986, NM(447), SITE(51496)); });
(void)({ const bool t80953 = true; set(r_39981, NM(303), Value(t80953), SITE(51497)); t80953; });
bool counts_39988 = (!looseEqual(get(r_39981, NM(1954), SITE(51498)), null) && !foul_39984); bool record_39989 = ((counts_39988 && !truthy(get(r_39981, NM(468), SITE(51499)))) && (!truthy(b_39983) || ({ Value t80954 = get(r_39981, NM(1954), SITE(51500)); less(t80954, get(b_39983, NM(1954), SITE(51501)), 0); })));
if (record_39989) {
(void)({ const Value t80955 = G.strip3_5167; ({ const Value t80956[] = {Value(101.0)}; invoke(t80955, NM(1934), SITE(51502), t80956, uint32_t(1)); }); });
} else {
if (truthy(({ const Value t80958 = ({ const Value t80957 = theirs_39987; !truthy(t80957) ? t80957 : Value(counts_39988); }); !truthy(t80958) ? t80958 : Value(less(mine5_39985, theirs_39987, 0)); }))) {
(void)({ const Value t80959 = G.strip3_5167; ({ const Value t80960[] = {Value(102.0), Value(1.0)}; invoke(t80959, NM(1934), SITE(51503), t80960, uint32_t(2)); }); });
}
}
Value title_39990 = (looseEqual(get(r_39981, NM(1954), SITE(51506)), null) ? TX(4402) : (foul_39984 ? TX(4403) : (record_39989 ? glue({({ const Value t80961[] = {get(r_39981, NM(1954), SITE(51504))}; call(G.f2_5208, undefined, t80961, uint32_t(1)); }), TX(4404)}) : ({ const Value t80962[] = {get(r_39981, NM(1954), SITE(51505))}; call(G.f2_5208, undefined, t80962, uint32_t(1)); })))); Value sub2_39991 = Value(array());
if (!looseEqual(get(r_39981, NM(2039), SITE(51507)), null)) {
(void)({ const Value t80963 = sub2_39991; ({ const Value t80964[] = {glue({TX(4405), ({ const Value t80965 = G.U_107; ({ const Value t80966[] = {get(r_39981, NM(2039), SITE(51508))}; invoke(t80965, NM(150), SITE(51509), t80966, uint32_t(1)); }); }), TX(190), get(G.U_107, NM(97), SITE(51510)), TX(2645)})}; invoke(t80963, NM(5), SITE(51511), t80964, uint32_t(1)); }); });
} else {
if ((!looseEqual(get(r_39981, NM(37), SITE(51512)), null) && !looseEqual(get(r_39981, NM(1954), SITE(51513)), null))) {
(void)({ const Value t80967 = sub2_39991; ({ const Value t80968[] = {glue({TX(4406), ({ const Value t80969 = G.U_107; ({ const Value t80970[] = {TX(2401), get(r_39981, NM(37), SITE(51514))}; invoke(t80969, NM(64), SITE(51515), t80970, uint32_t(2)); }); }), TX(4407)})}; invoke(t80967, NM(5), SITE(51516), t80968, uint32_t(1)); }); });
}
}
if (truthy(({ const Value t80971 = theirs_39987; !truthy(t80971) ? t80971 : Value(counts_39988); }))) {
(void)({ const Value t80972 = sub2_39991; ({ const Value t80973[] = {(less(mine5_39985, theirs_39987, 0) ? glue({TX(4408), (equal(get(rv_39986, NM(18), SITE(51517)), TX(4389)) ? TX(4409) : TX(4410)), TX(3300), ({ const Value t80974[] = {Value((num(theirs_39987) - num(mine5_39985)))}; call(G.f2_5208, undefined, t80974, uint32_t(1)); }), TX(3187)}) : glue({(equal(get(rv_39986, NM(18), SITE(51518)), TX(4389)) ? TX(4411) : TX(4412)), TX(4413), ({ const Value t80975[] = {Value((num(mine5_39985) - num(theirs_39987)))}; call(G.f2_5208, undefined, t80975, uint32_t(1)); }), TX(3187)}))}; invoke(t80972, NM(5), SITE(51519), t80973, uint32_t(1)); }); });
}
if (truthy(({ const Value t80976 = get(r_39981, NM(468), SITE(51520)); !truthy(t80976) ? t80976 : Value(counts_39988); }))) {
(void)({ const Value t80977 = sub2_39991; ({ const Value t80978[] = {glue({get(r_39981, NM(468), SITE(51521)), TX(4414)})}; invoke(t80977, NM(5), SITE(51522), t80978, uint32_t(1)); }); });
}
(void)({ const Value t80979 = sub2_39991; ({ Arr* t80980 = array(1); spread(t80980, ({ const Value t80983 = ({ Arr* t80981 = array(1); spread(t80981, ({ const Value t80982[] = {get(r_39981, NM(1983), SITE(51523))}; construct(global(NM(433), SITE(51524)), t80982, uint32_t(1)); })); Value{t80981}; }); ({ const Value t80984[] = {Value(function(w5671, "", 1, {}, 2))}; invoke(t80983, NM(41), SITE(51525), t80984, uint32_t(1)); }); })); const Value t80980r = invoke(t80979, NM(5), SITE(51526), t80980->a, uint32_t(t80980->n)); keep(t80980); t80980r; }); });
bool broken_39992 = ((less(get(t_39980, NM(1817), SITE(51527)), Value(99.0), 0) || less(get(t_39980, NM(1837), SITE(51528)), Value(99.0), 0)) || less(get(t_39980, NM(1974), SITE(51529)), Value(0.0), 1)); bool finished_39993 = (less(get(t_39980, NM(1817), SITE(51530)), Value(0.0), 2) || less(get(t_39980, NM(1837), SITE(51531)), Value(0.0), 2));
Value old3_39994 = ({ const Value t80988 = ({ Value t80986; t80986 = ({ const Value t80987 = b_39983; if (t80987.none()) goto L80985; get(t80987, NM(2232), SITE(51532)); }); L80985: t80986; }); truthy(t80988) ? t80988 : Value(array()); }); Value rows3_39995 = ({ const Value t80993 = ({ const Value t80991 = ({ const Value t80989 = G.SPLITS_111; ({ const Value t80990[] = {Value(function(w5672, "", 1, {}, 2))}; invoke(t80989, NM(4), SITE(51533), t80990, uint32_t(1)); }); }); ({ const Value t80992[] = {Value(function(w5673, "", 2, {r_39981, old3_39994}, 2))}; invoke(t80991, NM(41), SITE(51534), t80992, uint32_t(1)); }); }); ({ const Value t80994[] = {TX(26)}; invoke(t80993, NM(42), SITE(51535), t80994, uint32_t(1)); }); });
(void)f5663(t_39980);
Value el2_39996 = ({ const Value t80995[] = {TX(4400)}; call(G.__5148, undefined, t80995, uint32_t(1)); });
(void)({ const Value t81006 = glue({TX(4415), title_39990, TX(4416), ({ const Value t80996 = sub2_39991; ({ const Value t80997[] = {TX(190)}; invoke(t80996, NM(42), SITE(51536), t80997, uint32_t(1)); }); }), TX(4417), ({ const Value t80998[] = {get(G.S36_5175, NM(401), SITE(51537)), call(G.ruled_5226, undefined, nullptr, uint32_t(0))}; call(G.levelName_3786, undefined, t80998, uint32_t(2)); }), TX(4418), ({ const Value t80999[] = {get(get(G.S36_5175, NM(910), SITE(51538)), NM(18), SITE(51539))}; call(G.esc_5316, undefined, t80999, uint32_t(1)); }), TX(4419), get(G.U_107, NM(97), SITE(51540)), TX(4420), (truthy(b_39983) ? TX(4421) : TX(26)), TX(4422), (truthy(({ const Value t81001 = lengthOf(get(r_39981, NM(2232), SITE(51542)), SITE(51543)); truthy(t81001) ? t81001 : Value(foul_39984); })) ? ({ const Value t81000[] = {get(t_39980, NM(1449), SITE(51541))}; call(G.f2_5208, undefined, t81000, uint32_t(1)); }) : TX(3189)), TX(4423), rows3_39995, TX(4424), (truthy(lengthOf(get(r_39981, NM(1923), SITE(51547)), SITE(51548))) ? glue({TX(4425), ({ const Value t81004 = ({ const Value t81002 = get(r_39981, NM(1923), SITE(51544)); ({ const Value t81003[] = {Value(function(w5674, "", 2, {}, 2))}; invoke(t81002, NM(41), SITE(51545), t81003, uint32_t(1)); }); }); ({ const Value t81005[] = {TX(26)}; invoke(t81004, NM(42), SITE(51546), t81005, uint32_t(1)); }); }), TX(4426)}) : TX(26)), TX(4427), ((broken_39992 && equal(get(get(G.S36_5175, NM(2217), SITE(51549)), NM(2218), SITE(51550)), Value(2.0))) ? glue({TX(4428), (finished_39993 ? TX(4429) : TX(26)), TX(4430)}) : TX(26)), ((finished_39993 && equal(get(get(G.S36_5175, NM(2217), SITE(51551)), NM(2218), SITE(51552)), Value(2.0))) ? TX(26) : TX(4431)), TX(4426)}); set(el2_39996, NM(2246), t81006, SITE(51553)); t81006; });
return undefined;
}
// function 160992
Value w5671(const Call& c) { (void)c;     Value n3_39997 = c[0]; 
return add(n3_39997, TX(2645));
}
// function 162517
Value w5708(const Call& c) { (void)c;   const Value base9_40069 = c.fn->held_()[0];  const Value t81504 = listOf(c[0]); Value a2_40071 = element(t81504, 0.0); Value q2_40072 = element(t81504, 1.0); 
return ({ const Value t81505 = q2_40072; !truthy(t81505) ? t81505 : Value(!equal(q2_40072, element(base9_40069, a2_40071))); });
}
// function 86
Value w5747(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value t_40181 = c[0]; 
return ({ const Value t82276 = self; ({ const Value t82277[] = {TX(4605), t_40181}; invoke(t82276, NM(2350), SITE(52978), t82277, uint32_t(2)); }); });
}
// function 401
Value w5795(const Call& c) { (void)c;     Value p_40301 = c[0]; 
return Value(less(element(p_40301, 1.0), Value(0.999), 0));
}
// lines 1764
Value w5936(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_41037 = c[0]; Value t_41038 = c[1]; 
const Value t84255 = get(self, NM(64), SITE(54737)); needObject(t84255); Value w_41039 = get(t84255, NM(30), SITE(54738)); Value h4_41040 = get(t84255, NM(167), SITE(54739)); Value B12_41041 = get(self, NM(542), SITE(54740)); Value one7_41042 = ({ const Value t84257 = ({ const bool t84256 = !!truthy(B12_41041); !t84256 ? Value(t84256) : get(G.low_140, NM(2255), SITE(54741)); }); !truthy(t84257) ? t84257 : Value(less(w_41039, Value(300.0), 1)); }); double cols_41043 = (truthy(one7_41042) ? 6.0 : (truthy(({ const Value t84258 = B12_41041; !truthy(t84258) ? t84258 : Value(less(w_41039, Value(290.0), 0)); })) ? 3.0 : 4.0)); Value desk_41044 = ({ const Value t84259 = B12_41041; truthy(t84259) ? t84259 : Value(!truthy(call(G.there_142, undefined, nullptr, uint32_t(0)))); }); const Value t84261 = listOf((truthy(desk_41044) ? listed({Value(((num(w_41039) - ((truthy(one7_41042) ? 11.0 : 14.0) * (cols_41043 - 1.0))) / cols_41043)), Value(1.0)}) : ({ const Value t84260[] = {w_41039}; call(G.flanks_145, undefined, t84260, uint32_t(1)); }))); Value fw_41045 = element(t84261, 0.0); Value second2_41046 = element(t84261, 1.0); Value cw_41047 = fw_41045;
if (!truthy(cw_41047)) {
return undefined;
}
double rows3_41048 = (truthy(one7_41042) ? 1.0 : (truthy(desk_41044) ? 2.0 : Jmax(1.0, Jmin(4.0, std::floor((num(h4_41040) / 36.0)))))); double n3_41049 = ({ double t84262 = (truthy(desk_41044) ? (cols_41043 * rows3_41048) : (truthy(second2_41046) ? (rows3_41048 * 2.0) : rows3_41048)); Jmin(t84262, num(lengthOf(get(self, NM(110), SITE(54742)), SITE(54743)))); }); double L2_41050 = (truthy(second2_41046) ? std::ceil((n3_41049 / 2.0)) : n3_41049); Value side7_41051 = (truthy(({ const Value t84264 = ({ const Value t84263 = second2_41046; !truthy(t84263) ? t84263 : get(G.EYE_147, NM(2191), SITE(54744)); }); !truthy(t84264) ? t84264 : Value(!truthy(desk_41044)); })) ? add(cw_41047, Value(14.0)) : Value((num(w_41039) - num(cw_41047)))); double ch2_41052 = ({ double t84265 = (truthy(B12_41041) ? 54.0 : (truthy(desk_41044) ? 47.0 : 39.0)); Jmin(t84265, ((num(h4_41040) - (truthy(one7_41042) ? 52.0 : (truthy(B12_41041) ? (truthy(get(G.low_140, NM(2255), SITE(54745))) ? 42.0 : 26.0) : 2.0))) / rows3_41048)); }); Value fz_41053 = (truthy(one7_41042) ? Value(15.5) : (truthy(desk_41044) ? ({ const Value t84266[] = {Value((num(cw_41047) * 0.27)), Value(13.5), Value(20.0)}; call(G.clamp2_117, undefined, t84266, uint32_t(3)); }) : Value(15.5))); double y02_41054 = (truthy(B12_41041) ? (truthy(get(G.HUD_143, NM(1562), SITE(54747))) ? (num(h4_41040) - 2.0) : ({ double t84267 = (num(h4_41040) - (ch2_41052 * rows3_41048)); (t84267 - (truthy(one7_41042) ? 38.0 : (truthy(get(G.low_140, NM(2255), SITE(54746))) ? 18.0 : 0.0))); })) : ((num(h4_41040) - (ch2_41052 * (truthy(desk_41044) ? 2.0 : L2_41050))) / 2.0)); Value at14_41055 = (truthy(desk_41044) ? Value(function(w5937, "", 1, {Value(cols_41043), cw_41047, one7_41042, Value(y02_41054), Value(ch2_41052)}, 2)) : Value(function(w5938, "", 1, {Value(L2_41050), side7_41051, Value(y02_41054), Value(ch2_41052)}, 2)));
(void)({ const Value t84268 = TX(1853); set(x_41037, NM(55), t84268, SITE(54748)); t84268; });
(void)({ const double t84269 = (4.0 * num(get(get(self, NM(64), SITE(54749)), NM(766), SITE(54750)))); set(x_41037, NM(56), Value(t84269), SITE(54751)); t84269; });
if (truthy(({ Value t84271; t84271 = ({ const Value t84272 = B12_41041; if (t84272.none()) goto L84270; get(t84272, NM(910), SITE(54752)); }); L84270: t84271; }))) {
{
double top2_41058 = (truthy(({ const Value t84273 = get(G.low_140, NM(2255), SITE(54753)); !truthy(t84273) ? t84273 : Value(!truthy(get(G.HUD_143, NM(1562), SITE(54754)))); })) ? (num(h4_41040) - 22.0) : (y02_41054 - 21.0));
(void)({ const bool t84274 = false; set(B12_41041, NM(2445), Value(t84274), SITE(54755)); t84274; });
bool full_41059 = ((less(get(G.EYE_147, NM(81), SITE(54756)), Value(0.5), 0) && !truthy(get(G.low_140, NM(2255), SITE(54757)))) && !truthy(get(G.HUD_143, NM(1562), SITE(54758))));
if ((full_41059 || less(get(t_41038, NM(1817), SITE(54759)), Value(99.5), 0))) {
(void)({ const Value t84275 = B12_41041; ({ const Value t84276[] = {x_41037, Value(0.0), Value(top2_41058), TX(4756), ({ const Value t84277 = get(t_41038, NM(1817), SITE(54760)); !t84277.none() ? t84277 : Value(100.0); }), Value(0.0)}; invoke(t84275, NM(2446), SITE(54761), t84276, uint32_t(6)); }); });
}
if ((full_41059 || less(get(t_41038, NM(1837), SITE(54762)), Value(99.5), 0))) {
(void)({ const Value t84278 = B12_41041; ({ const Value t84279[] = {x_41037, w_41039, Value(top2_41058), TX(4757), ({ const Value t84280 = get(t_41038, NM(1837), SITE(54763)); !t84280.none() ? t84280 : Value(100.0); }), Value(1.0)}; invoke(t84278, NM(2446), SITE(54764), t84279, uint32_t(6)); }); });
}
bool worn4_41060 = ((full_41059 || less(get(t_41038, NM(1817), SITE(54765)), Value(99.5), 0)) || less(get(t_41038, NM(1837), SITE(54766)), Value(99.5), 0)); Value L3_41061 = made(SHAPE(1041), {Value((num(w_41039) / 2.0)), Value((worn4_41060 ? ((num(w_41039) / 2.0) - 54.0) : (num(w_41039) / 2.0))), Value((top2_41058 + (worn4_41060 ? 17.0 : 22.0))), Value(1.0)});
(void)({ const Value t84281 = B12_41041; ({ const Value t84282[] = {x_41037, t_41038, L3_41061, Value(less(get(B12_41041, NM(582), SITE(54767)), Value(0.0), 1))}; invoke(t84281, NM(226), SITE(54768), t84282, uint32_t(4)); }); });
if (truthy(get(G.low_140, NM(2255), SITE(54769)))) {
{
if (truthy(get(G.HUD_143, NM(1562), SITE(54770)))) {
{
(void)({ const double t84283 = 0.0; set(B12_41041, NM(2447), Value(t84283), SITE(54771)); t84283; });
(void)({ const Value t84284 = w_41039; set(B12_41041, NM(2448), t84284, SITE(54772)); t84284; });
}
}
(void)({ const Value t84285 = B12_41041; ({ const Value t84286[] = {x_41037, t_41038, ({ Obj* t84287 = object(2); copyInto(t84287, L3_41061); t84287->put(NM(1793), Value((top2_41058 + (truthy(get(G.HUD_143, NM(1562), SITE(54773))) ? (worn4_41060 ? (-2.0) : 8.0) : 22.0)))); Value{t84287}; })}; invoke(t84285, NM(499), SITE(54774), t84286, uint32_t(3)); }); });
}
} else {
{
double v_41062 = std::fabs(Jround(num(({ const Value t84288 = get(self, NM(737), SITE(54775)); ({ const Value t84289[] = {TX(1591), Value(({ Value t84291 = ({ const Value t84290 = get(t_41038, NM(1777), SITE(54776)); truthy(t84290) ? t84290 : Value(0.0); }); (num(t84291) * num(get(G.U_107, NM(117), SITE(54777)))); })), Value(300.0), Value(0.0)}; invoke(t84288, NM(6), SITE(54778), t84289, uint32_t(4)); }); })))); double y_41063 = (top2_41058 + 15.0);
if (less(get(t_41038, NM(1378), SITE(54779)), Value(0.0), 1)) {
{
(void)({ const Value t84293 = ({ const Value t84292[] = {Value(12.0), Value(500.0)}; call(G.F_114, undefined, t84292, uint32_t(2)); }); set(x_41037, NM(48), t84293, SITE(54780)); t84293; });
Value u_41064 = get(({ const Value t84294 = x_41037; ({ const Value t84295[] = {get(G.U_107, NM(97), SITE(54781))}; invoke(t84294, NM(50), SITE(54782), t84295, uint32_t(1)); }); }), NM(51), SITE(54783));
(void)({ const Value t84297 = ({ const Value t84296[] = {Value(21.0), Value(600.0)}; call(G.F_114, undefined, t84296, uint32_t(2)); }); set(x_41037, NM(48), t84297, SITE(54784)); t84297; });
Value n4_41065 = get(({ const Value t84298 = x_41037; ({ const Value t84299[] = {TX(4758)}; invoke(t84298, NM(50), SITE(54785), t84299, uint32_t(1)); }); }), NM(51), SITE(54786)); double l_41066 = ({ double t84300 = (num(w_41039) / 2.0); (t84300 - (num(add(add(n4_41065, u_41064), Value(26.0))) / 2.0)); });
(void)({ Value t84302 = (equal(get(t_41038, NM(57), SITE(54789)), Value((-1.0))) ? TX(38) : (!truthy(get(t_41038, NM(57), SITE(54788))) ? TX(39) : get(t_41038, NM(57), SITE(54787)))); Value t84303 = ({ const Value t84301[] = {Value(17.0), Value(600.0)}; call(G.F_114, undefined, t84301, uint32_t(2)); }); f19(x_41037, t84302, Value((l_41066 + 6.0)), Value(y_41063), t84303, get(G.C_113, NM(218), SITE(54790)), TX(34)); });
(void)({ Value t84305 = add(Value((l_41066 + 22.0)), n4_41065); Value t84306 = ({ const Value t84304[] = {Value(21.0), Value(600.0)}; call(G.F_114, undefined, t84304, uint32_t(2)); }); f19(x_41037, Value(v_41062), t84305, Value(y_41063), t84306, get(G.C_113, NM(60), SITE(54791)), undefined); });
(void)({ const Value t84307[] = {x_41037, get(G.U_107, NM(97), SITE(54792)), add(Value((l_41066 + 26.0)), n4_41065), Value(y_41063), Value(12.0), get(G.C_113, NM(218), SITE(54793))}; call(G.label_133, undefined, t84307, uint32_t(6)); });
}
}
(void)({ const double t84308 = ((num(w_41039) / 2.0) - 90.0); set(B12_41041, NM(2447), Value(t84308), SITE(54794)); t84308; });
(void)({ const double t84309 = ((num(w_41039) / 2.0) + 90.0); set(B12_41041, NM(2448), Value(t84309), SITE(54795)); t84309; });
(void)({ const Value t84310 = B12_41041; ({ const Value t84311[] = {x_41037, t_41038, ({ Obj* t84312 = object(2); copyInto(t84312, L3_41061); t84312->put(NM(1793), Value((top2_41058 - 3.0))); Value{t84312}; })}; invoke(t84310, NM(499), SITE(54796), t84311, uint32_t(3)); }); });
}
}
}
}
if (!truthy(get(G.HUD_143, NM(1562), SITE(54797)))) {
(void)({ const Value t84315 = ({ const Value t84313 = get(self, NM(110), SITE(54798)); ({ const Value t84314[] = {Value(0.0), Value(n3_41049)}; invoke(t84313, NM(197), SITE(54799), t84314, uint32_t(2)); }); }); ({ const Value t84316[] = {Value(function(w5939, "", 2, {at14_41055, Value(ch2_41052), t_41038, cw_41047, x_41037, fz_41053, B12_41041, desk_41044, self}, 2))}; invoke(t84315, NM(12), SITE(54800), t84316, uint32_t(1)); }); });
}
(void)({ const double t84317 = 1.0; set(x_41037, NM(163), Value(t84317), SITE(54801)); t84317; });
(void)({ const Value t84318 = TX(2363); set(x_41037, NM(55), t84318, SITE(54802)); t84318; });
(void)({ const double t84319 = 0.0; set(x_41037, NM(56), Value(t84319), SITE(54803)); t84319; });
return undefined;
}
// function 2343
Value w6010(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value p_41426 = c.fn->held_()[0];  Value f3_41431 = c[0]; Value i_41432 = c[1]; 
return ({ const Value t85137 = p_41426; ({ Arr* t85138 = array(6); spread(t85138, element(get(self, NM(186), SITE(55378)), i_41432)); t85138->push(Value(20.0)); t85138->push(Value((-125.0))); t85138->push(Value(125.0)); t85138->push(f3_41431); t85138->push(TX(4955)); const Value t85138r = invoke(t85137, NM(2470), SITE(55379), t85138->a, uint32_t(t85138->n)); keep(t85138); t85138r; }); });
}
// back 2754
Value w6033(const Call& c) { (void)c; Value self = c.self;  const Value figured_41270 = c.fn->held_()[0]; const Value U2_41253 = c.fn->held_()[1]; const Value clk2_41242 = c.fn->held_()[2];  Value p_41616 = c[0]; Value S37_41617 = c[1]; Value D9_41618 = c[2]; 
Value W8_41619 = TX(5085); Value st4_41620 = made(SHAPE(1042), {Value(0.56), Value(0.13), Value(0.9)});
(void)({ const Value t85698 = p_41616; ({ const Value t85699[] = {row({-178.0, 88.0, -174.0, -78.0, -162.0, -92.0, 162.0, -92.0, 174.0, -78.0, 178.0, 88.0, 170.0, 94.0, -170.0, 94.0}), listed({Value(8.0), Value(12.0), Value(12.0), Value(12.0), Value(12.0), Value(8.0), Value(5.0), Value(5.0)}), ({ const Value t85700 = p_41616; ({ const Value t85701[] = {Value(0.0), Value((-92.0)), Value(0.0), Value(94.0), TX(5086), TX(5087), TX(5088)}; invoke(t85700, NM(1043), SITE(55702), t85701, uint32_t(7)); }); }), TX(5089), Value(1.4)}; invoke(t85698, NM(250), SITE(55703), t85699, uint32_t(5)); }); });
for (Walk t85702(listed({Value((-96.0)), Value(40.0)})); t85702.next();) { Value X_41627 = t85702.now();
{
(void)({ const Value t85703 = p_41616; ({ const Value t85704[] = {f6034(X_41627, (-6.0), 131.0, 140.0, 26.0), Value(0.0), TX(5090)}; invoke(t85703, NM(250), SITE(55704), t85704, uint32_t(3)); }); });
(void)({ const Value t85705 = p_41616; ({ const Value t85706[] = {f6034(X_41627, (-6.0), 126.0, 135.0, 24.0), Value(0.0), ({ const Value t85707 = p_41616; ({ const Value t85708[] = {Value(0.0), Value((-74.0)), Value(0.0), Value(62.0), TX(1692), TX(4999)}; invoke(t85707, NM(1043), SITE(55705), t85708, uint32_t(6)); }); }), TX(4818), Value(1.0)}; invoke(t85705, NM(250), SITE(55706), t85706, uint32_t(5)); }); });
}
}
(void)({ const Value t85709 = p_41616; ({ const Value t85710[] = {f6034(Value(139.0), (-6.0), 55.0, 154.0, 14.0), Value(0.0), TX(5090)}; invoke(t85709, NM(250), SITE(55707), t85710, uint32_t(3)); }); });
(void)({ const Value t85711 = p_41616; ({ const Value t85712[] = {f6034(Value(139.0), (-6.0), 51.0, 150.0, 13.0), Value(0.0), ({ const Value t85713 = p_41616; ({ const Value t85714[] = {Value(0.0), Value((-80.0)), Value(0.0), Value(70.0), TX(1692), TX(4999)}; invoke(t85713, NM(1043), SITE(55708), t85714, uint32_t(6)); }); }), TX(4818), Value(1.0)}; invoke(t85711, NM(250), SITE(55709), t85712, uint32_t(5)); }); });
(void)({ const Value t85715[] = {p_41616, Value((-96.0)), Value((-6.0)), Value(57.0), Value(f5980(D9_41618)), made(SHAPE(1090), {Value((-132.0)), Value(132.0), Value(8.4), st4_41620, listed({Value(0.13), Value(0.08)}), listed({Value(2.2), Value(1.2)}), Value(0.7), Value(100.0), Value(0.33)})}; call(figured_41270, undefined, t85715, uint32_t(6)); });
(void)({ const Value t85716 = p_41616; ({ const Value t85717[] = {get(U2_41253, NM(97), SITE(55710)), Value((-96.0)), Value((-26.0)), Value(7.4), W8_41619}; invoke(t85716, NM(570), SITE(55711), t85717, uint32_t(5)); }); });
(void)({ const Value t85718 = p_41616; ({ const Value t85719[] = {S37_41617, Value(57.0), made(SHAPE(1067), {listed({Value(8.0), Value(5.0), Value(0.0)}), listed({Value(2.2), Value(1.2), Value(0.0)}), listed({W8_41619, W8_41619, W8_41619}), TX(5091)})}; invoke(t85718, NM(2465), SITE(55712), t85719, uint32_t(3)); }); });
(void)({ const Value t85720 = p_41616; ({ const Value t85721[] = {S37_41617, get(S37_41617, NM(1079), SITE(55713)), get(S37_41617, NM(260), SITE(55714)), Value(58.4), Value(3.0), TX(5092)}; invoke(t85720, NM(881), SITE(55715), t85721, uint32_t(6)); }); });
(void)({ const Value t85722 = p_41616; ({ const Value t85723[] = {S37_41617, Value(41.0), Value(10.4), W8_41619, made(SHAPE(1068), {st4_41620, TX(5093)})}; invoke(t85722, NM(2466), SITE(55716), t85723, uint32_t(5)); }); });
(void)({ const Value t85724 = p_41616; ({ const Value t85725[] = {add(TX(5094), get(S37_41617, NM(2467), SITE(55717))), Value(40.0), Value((-26.0)), Value(7.0), W8_41619, made(SHAPE(1071), {Value(48.0)})}; invoke(t85724, NM(570), SITE(55718), t85725, uint32_t(6)); }); });
(void)({ const Value t85726 = get(self, NM(1135), SITE(55719)); ({ const Value t85727[] = {Value(function(w6035, "", 2, {clk2_41242, p_41616, W8_41619}, 2))}; invoke(t85726, NM(12), SITE(55720), t85727, uint32_t(1)); }); });
{ double i_41636 = 0.0;
for (; (i_41636 < 4.0); (i_41636 = (i_41636 + 1.0))) {
{
(void)({ const Value t85729 = p_41616; ({ const Value t85730[] = {Value(((-158.0) + (i_41636 * 21.0))), Value(73.0), Value(17.0), Value(13.0), Value(1.5), ((i_41636 < 2.0) ? TX(5095) : TX(5096)), TX(5097), Value(0.8)}; invoke(t85729, NM(212), SITE(55721), t85730, uint32_t(8)); }); });
if ((i_41636 < 2.0)) {
(void)({ const Value t85731 = p_41616; ({ const Value t85732[] = {Value(((-155.4) + (i_41636 * 21.0))), Value(75.0), Value(11.8), Value(9.0), Value(1.0), (truthy(i_41636) ? TX(204) : TX(5098))}; invoke(t85731, NM(212), SITE(55722), t85732, uint32_t(6)); }); });
}
}
} }
return undefined;
}
// function 5380
Value w6230(const Call& c) { (void)c;   const Value S37_42953 = c.fn->held_()[0];  Value i_42957 = c[0]; Value f3_42958 = c[1]; 
return (less(f3_42958, get(S37_42953, NM(1079), SITE(57505)), 3) ? TX(5497) : TX(1533));
}
// live 5729
Value w6253(const Call& c) { Globals& G = *now_; (void)c;     Value p_43100 = c[0]; Value S37_43101 = c[1]; Value D9_43102 = c[2]; Value v_43103 = c[3]; 
Value t_43104 = get(v_43103, NM(104), SITE(57827));
(void)({ const Value t89231 = p_43100; ({ const Value t89232[] = {Value((-109.0)), Value((-25.0)), Value(23.4), Value((-120.0)), Value(120.0), ({ const Value t89233[] = {t_43104, D9_43102}; call(G.press_183, undefined, t89233, uint32_t(2)); }), TX(5281)}; invoke(t89231, NM(2470), SITE(57828), t89232, uint32_t(7)); }); });
(void)({ const Value t89234 = p_43100; ({ const Value t89235[] = {Value((-61.0)), Value((-25.0)), Value(23.4), Value((-120.0)), Value(120.0), ({ const Value t89236[] = {t_43104}; call(G.oilP_179, undefined, t89236, uint32_t(1)); }), TX(5281)}; invoke(t89234, NM(2470), SITE(57829), t89235, uint32_t(7)); }); });
(void)({ const Value t89237 = p_43100; ({ const Value t89238[] = {Value((-109.0)), Value(27.0), Value(23.4), Value((-120.0)), Value(120.0), ({ const Value t89239[] = {t_43104}; call(G.water_181, undefined, t89239, uint32_t(1)); }), TX(5281)}; invoke(t89237, NM(2470), SITE(57830), t89238, uint32_t(7)); }); });
(void)({ const Value t89240 = p_43100; ({ const Value t89241[] = {Value((-61.0)), Value(27.0), Value(23.4), Value((-120.0)), Value(120.0), ({ const Value t89242[] = {t_43104, D9_43102}; call(G.fuel_182, undefined, t89242, uint32_t(2)); }), TX(5281)}; invoke(t89240, NM(2470), SITE(57831), t89241, uint32_t(7)); }); });
(void)({ const Value t89243 = p_43100; ({ const Value t89244[] = {get(v_43103, NM(57), SITE(57832)), Value(33.0), Value(61.5), Value(18.0), ({ const Value t89245 = v_43103; ({ const Value t89246[] = {TX(5616), TX(5622)}; invoke(t89245, NM(205), SITE(57833), t89246, uint32_t(2)); }); }), ({ Obj* t89247 = object(2); copyInto(t89247, G.SANS_191); t89247->put(NM(2435), Value(19.0)); Value{t89247}; })}; invoke(t89243, NM(2464), SITE(57834), t89244, uint32_t(6)); }); });
(void)({ const Value t89248 = p_43100; ({ const Value t89249[] = {get(v_43103, NM(879), SITE(57835)), Value(61.0), Value(57.0), Value(13.0), TX(5616), ({ Obj* t89250 = object(2); copyInto(t89250, G.SANS_191); t89250->put(NM(2435), Value(32.0)); Value{t89250}; })}; invoke(t89248, NM(2464), SITE(57836), t89249, uint32_t(6)); }); });
(void)({ const Value t89251 = p_43100; ({ const Value t89252[] = {get(v_43103, NM(2473), SITE(57837)), Value(61.0), Value(69.6), Value(6.4), TX(5619), made(SHAPE(1073), {Value(1.0), Value(32.0)})}; invoke(t89251, NM(60), SITE(57838), t89252, uint32_t(6)); }); });
(void)({ const Value t89253 = p_43100; ({ const Value t89254[] = {Value(50.0), Value(3.0), ({ const Value t89255 = p_43100; ({ const Value t89256[] = {S37_43101, get(v_43103, NM(28), SITE(57839))}; invoke(t89255, NM(1369), SITE(57840), t89256, uint32_t(2)); }); }), TX(4837), Value(79.0), Value(5.0), TX(5281), Value(0.0), made(SHAPE(1120), {TX(5616)})}; invoke(t89253, NM(527), SITE(57841), t89254, uint32_t(9)); }); });
Value x_43105 = get(p_43100, NM(0), SITE(57842));
(void)({ const Value t89257 = p_43100; ({ const Value t89258[] = {Value(50.0), Value(3.0), Value(17.0), TX(5623)}; invoke(t89257, NM(215), SITE(57843), t89258, uint32_t(4)); }); });
(void)({ const Value t89259 = p_43100; ({ const Value t89260[] = {Value(50.0), Value(3.0), Value(17.0), Value(1.2), TX(5614)}; invoke(t89259, NM(313), SITE(57844), t89260, uint32_t(5)); }); });
(void)({ const Value t89261 = x_43105; invoke(t89261, NM(54), SITE(57845), nullptr, uint32_t(0)); });
(void)({ const Value t89262 = x_43105; ({ const Value t89263[] = {Value(50.0), Value(3.0)}; invoke(t89262, NM(165), SITE(57846), t89263, uint32_t(2)); }); });
(void)({ const Value t89264 = x_43105; ({ const Value t89265[] = {get(D9_43102, NM(341), SITE(57847))}; invoke(t89264, NM(531), SITE(57848), t89265, uint32_t(1)); }); });
(void)({ const Value t89266 = TX(5624); set(x_43105, NM(49), t89266, SITE(57849)); t89266; });
(void)({ const Value t89267 = x_43105; invoke(t89267, NM(141), SITE(57850), nullptr, uint32_t(0)); });
{ double i_43106 = 0.0;
for (; (i_43106 < 3.0); (i_43106 = (i_43106 + 1.0))) {
{
double a2_43107 = (({ double t89269 = i_43106; (t89269 * G.TAU3_168); }) / 3.0); double b_43108 = (a2_43107 + (G.TAU3_168 / 3.0)); double m3_43109 = (a2_43107 + (G.TAU3_168 / 6.0));
if (!truthy(i_43106)) {
(void)({ const Value t89270 = x_43105; ({ const Value t89271[] = {Value((std::cos(a2_43107) * 15.0)), Value((std::sin(a2_43107) * 15.0))}; invoke(t89270, NM(148), SITE(57851), t89271, uint32_t(2)); }); });
}
(void)({ const Value t89272 = x_43105; ({ const Value t89273[] = {Value((std::cos(m3_43109) * 13.0)), Value((std::sin(m3_43109) * 13.0)), Value((std::cos(b_43108) * 15.0)), Value((std::sin(b_43108) * 15.0))}; invoke(t89272, NM(329), SITE(57852), t89273, uint32_t(4)); }); });
}
} }
(void)({ const Value t89274 = x_43105; invoke(t89274, NM(143), SITE(57853), nullptr, uint32_t(0)); });
(void)({ const Value t89275 = x_43105; invoke(t89275, NM(61), SITE(57854), nullptr, uint32_t(0)); });
(void)({ const Value t89276 = p_43100; ({ const Value t89277[] = {Value(50.0), Value(3.0), Value(5.4), TX(5623)}; invoke(t89276, NM(215), SITE(57855), t89277, uint32_t(4)); }); });
(void)({ const Value t89278 = p_43100; ({ const Value t89279[] = {Value(50.0), Value(3.0), Value(5.4), Value(1.2), TX(5466)}; invoke(t89278, NM(313), SITE(57856), t89279, uint32_t(5)); }); });
return undefined;
}
// function 6644
Value w6333(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value p_43489 = c.fn->held_()[0]; const Value S37_43490 = c.fn->held_()[1];  Value i_43495 = c[0]; Value f3_43496 = c[1]; 
(void)({ const Value t90577 = self; ({ const Value t90578[] = {p_43489, Value((-1.0)), f3_43496, (({ double t90579 = (num(f3_43496) * num(get(S37_43490, NM(260), SITE(58680)))); less(Value(t90579), get(S37_43490, NM(1079), SITE(58681)), 3); }) ? TX(5863) : TX(5864))}; invoke(t90577, NM(1581), SITE(58682), t90578, uint32_t(4)); }); });
return undefined;
}
// function 7085
Value w6387(const Call& c) { (void)c;   const Value p_43705 = c.fn->held_()[0]; const Value x_43711 = c.fn->held_()[1]; const Value v_43708 = c.fn->held_()[2]; const Value f3_43712 = c.fn->held_()[3];  Value i_43713 = c[0]; Value q2_43714 = c[1]; 
return ({ const Value t91211 = p_43705; ({ const Value t91212[] = {add(x_43711, Value((num(i_43713) * 7.8))), Value(69.5), Value(6.0), Value(9.0), (truthy(({ const Value t91214 = get(v_43708, NM(196), SITE(59114)); truthy(t91214) ? t91214 : ({ const Value t91213 = get(v_43708, NM(81), SITE(59115)); !truthy(t91213) ? t91213 : Value(less(q2_43714, f3_43712, 0)); }); })) ? TX(5960) : TX(5964))}; invoke(t91211, NM(235), SITE(59116), t91212, uint32_t(5)); }); });
}
// hives 10108
Value w6566(const Call& c) { Globals& G = *now_; (void)c;     Value K_44631 = c[0]; Value q2_44632 = c[1]; Value T4_44633 = c[2]; 
double n3_44634 = (5.0 + double(i32((num(({ const Value t93131 = T4_44633; ({ const Value t93132[] = {Value(1.0)}; invoke(t93131, NM(108), SITE(60636), t93132, uint32_t(1)); }); })) * 6.0)) | i32(0.0)));
{ double e_44635 = 0.0;
for (; (e_44635 < n3_44634); (e_44635 = (e_44635 + 1.0))) {
{
const Value t93137 = listOf(({ const Value t93134 = T4_44633; ({ const Value t93135[] = {({ Value t93136 = get(T4_44633, NM(90), SITE(60637)); add(t93136, Value(((e_44635 - (n3_44634 / 2.0)) * 1.05))); })}; invoke(t93134, NM(6), SITE(60638), t93135, uint32_t(1)); }); })); Value x_44636 = element(t93137, 0.0); Value y_44637 = element(t93137, 1.0); Value m3_44638 = get(T4_44633, NM(200), SITE(60639)); Value P14_44639 = ({ const Value t93138[] = {K_44631, x_44636, y_44637, m3_44638, get(T4_44633, NM(205), SITE(60640))}; call(G.pen_346, undefined, t93138, uint32_t(5)); });
(void)({ const double t93139 = 0.9; set(get(K_44631, NM(110), SITE(60641)), NM(144), Value(t93139), SITE(60642)); t93139; });
(void)({ const Value t93140 = P14_44639; ({ const Value t93141[] = {Value((-0.3)), Value(0.2), Value(0.7), Value(0.95), ({ const Value t93142 = T4_44633; ({ const Value t93143[] = {({ Value t93145 = listed({listed({Value(168.0), Value(138.0), Value(92.0)}), listed({Value(120.0), Value(142.0), Value(140.0)}), listed({Value(190.0), Value(178.0), Value(140.0)})}); element(t93145, double(i32((num(({ const Value t93144[] = {get(q2_44632, NM(92), SITE(60643)), Value(e_44635)}; call(G.hash_29, undefined, t93144, uint32_t(2)); })) * 3.0)) | i32(0.0))); })}; invoke(t93142, NM(143), SITE(60644), t93143, uint32_t(1)); }); })}; invoke(t93140, NM(212), SITE(60645), t93141, uint32_t(5)); }); });
(void)({ const Value t93146 = P14_44639; ({ const Value t93147[] = {Value((-0.4)), Value(1.1), Value(0.9), Value(0.14), ({ const Value t93148 = T4_44633; ({ const Value t93149[] = {listed({Value(120.0), Value(124.0), Value(126.0)})}; invoke(t93148, NM(143), SITE(60646), t93149, uint32_t(1)); }); })}; invoke(t93146, NM(212), SITE(60647), t93147, uint32_t(5)); }); });
}
} }
return undefined;
}
// chairlift 11619
Value w6693(const Call& c) { (void)c;     Value K_45383 = c[0]; Value i_45384 = c[1]; Value T4_45385 = c[2]; 
(void)f208(K_45383, i_45384, T4_45385, 1.0);
return undefined;
}
// dam 11795
Value w6712(const Call& c) { Globals& G = *now_; (void)c;     Value K_45501 = c[0]; Value i_45502 = c[1]; Value T4_45503 = c[2]; 
const Value t95347 = K_45501; needObject(t95347); Value c2_45504 = get(t95347, NM(110), SITE(62046)); Value css11_45505 = get(t95347, NM(198), SITE(62047)); Value L2_45506 = get(t95347, NM(154), SITE(62048)); const Value t95348 = T4_45503; needObject(t95348); Value m3_45507 = get(t95348, NM(200), SITE(62049)); Value X_45508 = get(t95348, NM(90), SITE(62050)); Value y_45509 = get(t95348, NM(33), SITE(62051)); double w_45510 = (95.0 + (60.0 * num(({ const Value t95349 = T4_45503; ({ const Value t95350[] = {Value(1.0)}; invoke(t95349, NM(108), SITE(62052), t95350, uint32_t(1)); }); })))); double h4_45511 = 62.0; double top2_45512 = (num(y_45509) - (h4_45511 * num(m3_45507)));

(void)({ const Value t95351 = c2_45504; invoke(t95351, NM(141), SITE(62053), nullptr, uint32_t(0)); });
(void)({ const Value t95352 = c2_45504; ({ const Value t95353[] = {Value((num(X_45508) - (w_45510 * num(m3_45507)))), Value(top2_45512)}; invoke(t95352, NM(148), SITE(62054), t95353, uint32_t(2)); }); });
(void)({ const Value t95354 = c2_45504; ({ const Value t95355[] = {X_45508, Value((top2_45512 + (5.0 * num(m3_45507)))), add(X_45508, Value((w_45510 * num(m3_45507)))), Value(top2_45512)}; invoke(t95354, NM(329), SITE(62055), t95355, uint32_t(4)); }); });
(void)({ const Value t95356 = c2_45504; ({ const Value t95357[] = {add(X_45508, Value(((w_45510 * 0.6) * num(m3_45507)))), add(y_45509, Value((6.0 * num(m3_45507))))}; invoke(t95356, NM(147), SITE(62056), t95357, uint32_t(2)); }); });
(void)({ const Value t95358 = c2_45504; ({ const Value t95359[] = {Value((num(X_45508) - ((w_45510 * 0.6) * num(m3_45507)))), add(y_45509, Value((6.0 * num(m3_45507))))}; invoke(t95358, NM(147), SITE(62057), t95359, uint32_t(2)); }); });
(void)({ const Value t95360 = c2_45504; invoke(t95360, NM(146), SITE(62058), nullptr, uint32_t(0)); });
(void)({ const Value t95363 = ({ const Value t95361 = T4_45503; ({ const Value t95362[] = {listed({Value(182.0), Value(180.0), Value(172.0)})}; invoke(t95361, NM(206), SITE(62059), t95362, uint32_t(1)); }); }); set(c2_45504, NM(49), t95363, SITE(62060)); t95363; });
(void)({ const Value t95364 = c2_45504; invoke(t95364, NM(143), SITE(62061), nullptr, uint32_t(0)); });
(void)({ const Value t95365 = get(T4_45503, NM(204), SITE(62062)); set(c2_45504, NM(140), t95365, SITE(62063)); t95365; });
(void)({ const double t95366 = 0.8; set(c2_45504, NM(144), Value(t95366), SITE(62064)); t95366; });
(void)({ const Value t95367 = c2_45504; invoke(t95367, NM(145), SITE(62065), nullptr, uint32_t(0)); });
(void)({ const Value t95368 = c2_45504; invoke(t95368, NM(54), SITE(62066), nullptr, uint32_t(0)); });
(void)({ const double t95369 = 0.3; set(c2_45504, NM(163), Value(t95369), SITE(62067)); t95369; });
(void)({ const Value t95370 = c2_45504; invoke(t95370, NM(141), SITE(62068), nullptr, uint32_t(0)); });
{ double e_45518 = (-5.0);
for (; (e_45518 <= 5.0); (e_45518 = (e_45518 + 1.0))) {
{
(void)({ const Value t95372 = c2_45504; ({ const Value t95373[] = {add(X_45508, Value((((e_45518 * w_45510) * 0.17) * num(m3_45507)))), Value((top2_45512 + (3.0 * num(m3_45507))))}; invoke(t95372, NM(148), SITE(62069), t95373, uint32_t(2)); }); });
(void)({ const Value t95374 = c2_45504; ({ const Value t95375[] = {add(X_45508, Value((((e_45518 * w_45510) * 0.11) * num(m3_45507)))), add(y_45509, Value((4.0 * num(m3_45507))))}; invoke(t95374, NM(147), SITE(62070), t95375, uint32_t(2)); }); });
}
} }
(void)({ const Value t95376 = c2_45504; invoke(t95376, NM(145), SITE(62071), nullptr, uint32_t(0)); });
(void)({ const Value t95377 = c2_45504; invoke(t95377, NM(61), SITE(62072), nullptr, uint32_t(0)); });
(void)({ const Value t95381 = ({ const Value t95378[] = {({ const Value t95379 = K_45501; ({ const Value t95380[] = {get(L2_45506, NM(246), SITE(62073)), G.WHITE5_421, Value((0.3 + (0.5 * num(get(L2_45506, NM(231), SITE(62074))))))}; invoke(t95379, NM(199), SITE(62075), t95380, uint32_t(3)); }); }), Value(0.75)}; call(css11_45505, undefined, t95378, uint32_t(2)); }); set(c2_45504, NM(49), t95381, SITE(62076)); t95381; });
if (less(({ const Value t95382 = T4_45503; ({ const Value t95383[] = {Value(2.0)}; invoke(t95382, NM(108), SITE(62077), t95383, uint32_t(1)); }); }), Value(0.5), 0)) {
(void)({ const Value t95384 = c2_45504; ({ const Value t95385[] = {Value((num(X_45508) - 1.0)), Value((top2_45512 + (3.0 * num(m3_45507)))), Value(2.2), Value((h4_45511 * num(m3_45507)))}; invoke(t95384, NM(243), SITE(62078), t95385, uint32_t(4)); }); });
}
(void)f6713((-1.0), c2_45504, X_45508, w_45510, m3_45507, y_45509, h4_45511, top2_45512, i_45502, K_45501, L2_45506, T4_45503, css11_45505);
(void)f6713(1.0, c2_45504, X_45508, w_45510, m3_45507, y_45509, h4_45511, top2_45512, i_45502, K_45501, L2_45506, T4_45503, css11_45505);
{ double e_45519 = (-6.0);
for (; (e_45519 <= 6.0); (e_45519 = (e_45519 + 1.0))) {
{
Value a2_45520 = ({ const Value t95387 = L2_45506; ({ const Value t95388[] = {Value(((e_45519 + 6.0) / 13.0)), Value((-0.5)), Value((-3.0)), Value(0.4)}; invoke(t95387, NM(81), SITE(62079), t95388, uint32_t(4)); }); });
if (less(a2_45520, Value(0.01), 1)) {
(void)({ const Value t95390 = ({ const Value t95389[] = {G.WARM5_422, Value((0.8 * num(a2_45520)))}; call(css11_45505, undefined, t95389, uint32_t(2)); }); set(c2_45504, NM(49), t95390, SITE(62080)); t95390; });
(void)({ const Value t95391 = c2_45504; ({ const Value t95392[] = {add(X_45508, Value((((e_45519 * w_45510) * 0.15) * num(m3_45507)))), Value((top2_45512 - 1.5)), Value(1.2), Value(1.2)}; invoke(t95391, NM(243), SITE(62081), t95392, uint32_t(4)); }); });
}
}
} }
return undefined;
}
// camp 12799
Value w6765(const Call& c) { Globals& G = *now_; (void)c;     Value K_45927 = c[0]; Value q2_45928 = c[1]; Value T4_45929 = c[2]; 
const Value t96890 = K_45927; needObject(t96890); Value c2_45930 = get(t96890, NM(110), SITE(63248)); Value css11_45931 = get(t96890, NM(198), SITE(63249)); Value L2_45932 = get(t96890, NM(154), SITE(63250)); const Value t96891 = T4_45929; needObject(t96891); Value x_45933 = get(t96891, NM(0), SITE(63251)); Value y_45934 = get(t96891, NM(33), SITE(63252)); Value m3_45935 = get(t96891, NM(200), SITE(63253));
for (Walk t96892(listed({listed({Value(0.0), listed({Value(190.0), Value(110.0), Value(50.0)})}), listed({Value(6.0), listed({Value(84.0), Value(124.0), Value(150.0)})})})); t96892.next();) { const Value t96893 = listOf(t96892.now()); Value e_45936 = element(t96893, 0.0); Value a2_45937 = element(t96893, 1.0);
{
Value X_45938 = add(x_45933, Value((num(e_45936) * num(m3_45935))));
(void)({ const Value t96894 = c2_45930; invoke(t96894, NM(141), SITE(63254), nullptr, uint32_t(0)); });
(void)({ const Value t96895 = c2_45930; ({ const Value t96896[] = {Value((num(X_45938) - (1.8 * num(m3_45935)))), y_45934}; invoke(t96895, NM(148), SITE(63255), t96896, uint32_t(2)); }); });
(void)({ const Value t96897 = c2_45930; ({ const Value t96898[] = {X_45938, Value((num(y_45934) - (2.6 * num(m3_45935)))), add(X_45938, Value((1.8 * num(m3_45935)))), y_45934}; invoke(t96897, NM(329), SITE(63256), t96898, uint32_t(4)); }); });
(void)({ const Value t96899 = c2_45930; invoke(t96899, NM(146), SITE(63257), nullptr, uint32_t(0)); });
(void)({ const Value t96913 = (truthy(e_45936) ? ({ const Value t96900 = T4_45929; ({ const Value t96901[] = {a2_45937}; invoke(t96900, NM(143), SITE(63258), t96901, uint32_t(1)); }); }) : ({ const Value t96902[] = {({ const Value t96903 = K_45927; ({ const Value t96904[] = {({ const Value t96905 = L2_45932; ({ const Value t96906[] = {a2_45937}; invoke(t96905, NM(237), SITE(63259), t96906, uint32_t(1)); }); }), G.WARM5_422, Value((0.5 * num(({ const Value t96907 = L2_45932; ({ const Value t96908[] = {({ const Value t96909 = T4_45929; ({ const Value t96910[] = {Value(20.0)}; invoke(t96909, NM(108), SITE(63260), t96910, uint32_t(1)); }); }), ({ const Value t96911 = T4_45929; ({ const Value t96912[] = {Value(21.0)}; invoke(t96911, NM(108), SITE(63261), t96912, uint32_t(1)); }); })}; invoke(t96907, NM(239), SITE(63262), t96908, uint32_t(2)); }); }))))}; invoke(t96903, NM(199), SITE(63263), t96904, uint32_t(3)); }); })}; call(css11_45931, undefined, t96902, uint32_t(1)); })); set(c2_45930, NM(49), t96913, SITE(63264)); t96913; });
(void)({ const Value t96914 = c2_45930; invoke(t96914, NM(143), SITE(63265), nullptr, uint32_t(0)); });
(void)({ const Value t96915 = get(T4_45929, NM(205), SITE(63266)); set(c2_45930, NM(140), t96915, SITE(63267)); t96915; });
(void)({ const double t96916 = 0.9; set(c2_45930, NM(144), Value(t96916), SITE(63268)); t96916; });
(void)({ const Value t96917 = c2_45930; invoke(t96917, NM(145), SITE(63269), nullptr, uint32_t(0)); });
(void)({ const Value t96918 = c2_45930; invoke(t96918, NM(141), SITE(63270), nullptr, uint32_t(0)); });
(void)({ const Value t96919 = c2_45930; ({ const Value t96920[] = {add(X_45938, Value((0.2 * num(m3_45935)))), Value((num(y_45934) - (1.3 * num(m3_45935))))}; invoke(t96919, NM(148), SITE(63271), t96920, uint32_t(2)); }); });
(void)({ const Value t96921 = c2_45930; ({ const Value t96922[] = {Value((num(X_45938) - (0.3 * num(m3_45935)))), y_45934}; invoke(t96921, NM(147), SITE(63272), t96922, uint32_t(2)); }); });
(void)({ const Value t96923 = c2_45930; ({ const Value t96924[] = {add(X_45938, Value((0.2 * num(m3_45935)))), Value((num(y_45934) - (1.3 * num(m3_45935))))}; invoke(t96923, NM(148), SITE(63273), t96924, uint32_t(2)); }); });
(void)({ const Value t96925 = c2_45930; ({ const Value t96926[] = {add(X_45938, Value((0.7 * num(m3_45935)))), y_45934}; invoke(t96925, NM(147), SITE(63274), t96926, uint32_t(2)); }); });
(void)({ const Value t96927 = c2_45930; invoke(t96927, NM(145), SITE(63275), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t96928 = K_45927; ({ const Value t96929[] = {add(get(q2_45928, NM(64), SITE(63276)), Value(2.6)), get(q2_45928, NM(88), SITE(63277)), ({ Obj* t96930 = object(3); copyInto(t96930, ({ const Value t96931 = K_45927; ({ const Value t96932[] = {get(q2_45928, NM(92), SITE(63278))}; invoke(t96931, NM(330), SITE(63279), t96932, uint32_t(1)); }); })); t96930->put(NM(95), TX(856)); t96930->put(NM(517), TX(1960)); Value{t96930}; })}; invoke(t96928, NM(107), SITE(63280), t96929, uint32_t(3)); }); });
(void)({ const Value t96933 = K_45927; ({ const Value t96934[] = {add(get(q2_45928, NM(64), SITE(63281)), Value(4.2)), get(q2_45928, NM(88), SITE(63282)), ({ Obj* t96935 = object(4); copyInto(t96935, ({ const Value t96936 = K_45927; ({ const Value t96937[] = {add(get(q2_45928, NM(92), SITE(63283)), Value(1.0))}; invoke(t96936, NM(330), SITE(63284), t96937, uint32_t(1)); }); })); t96935->put(NM(95), TX(856)); t96935->put(NM(517), TX(1960)); t96935->put(NM(96), Value((-1.0))); Value{t96935}; })}; invoke(t96933, NM(107), SITE(63285), t96934, uint32_t(3)); }); });
if (less(get(L2_45932, NM(189), SITE(63286)), Value(0.01), 1)) {
{
Value X_45939 = add(x_45933, Value((3.5 * num(m3_45935))));
(void)({ const Value t96941 = ({ const Value t96938[] = {listed({Value(255.0), Value(150.0), Value(60.0)}), Value((0.85 * num(({ const Value t96939 = L2_45932; ({ const Value t96940[] = {Value(0.5), Value(1.0), Value((-2.0)), Value(1.5)}; invoke(t96939, NM(81), SITE(63287), t96940, uint32_t(4)); }); }))))}; call(css11_45931, undefined, t96938, uint32_t(2)); }); set(c2_45930, NM(49), t96941, SITE(63288)); t96941; });
(void)({ const Value t96942 = c2_45930; invoke(t96942, NM(141), SITE(63289), nullptr, uint32_t(0)); });
(void)({ const Value t96943 = c2_45930; ({ const Value t96944[] = {Value((num(X_45939) - (0.25 * num(m3_45935)))), y_45934}; invoke(t96943, NM(148), SITE(63290), t96944, uint32_t(2)); }); });
(void)({ const Value t96945 = c2_45930; ({ const Value t96946[] = {add(X_45939, Value(({ double t96947 = (0.05 * num(m3_45935)); (t96947 * std::sin((num(get(K_45927, NM(105), SITE(63291))) * 9.0))); }))), Value((num(y_45934) - ((0.6 + (0.14 * std::sin((num(get(K_45927, NM(105), SITE(63292))) * 13.0)))) * num(m3_45935))))}; invoke(t96945, NM(147), SITE(63293), t96946, uint32_t(2)); }); });
(void)({ const Value t96948 = c2_45930; ({ const Value t96949[] = {add(X_45939, Value((0.25 * num(m3_45935)))), y_45934}; invoke(t96948, NM(147), SITE(63294), t96949, uint32_t(2)); }); });
(void)({ const Value t96950 = c2_45930; invoke(t96950, NM(143), SITE(63295), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// species 15191
Value w6944(const Call& c) { (void)c;     Value r_47156 = c[0]; 
return (less(r_47156, Value(0.75), 0) ? listed({TX(72), Value(7.0), Value(13.0)}) : listed({TX(79), Value(1.5), Value(3.0)}));
}
// fleamarket 16146
Value w7005(const Call& c) { Globals& G = *now_; (void)c;     Value K_47478 = c[0]; Value q2_47479 = c[1]; Value T4_47480 = c[2]; 
Value P14_47481 = f92(K_47478, T4_47480, undefined);
{ double e_47482 = 0.0;
for (; (e_47482 < 4.0); (e_47482 = (e_47482 + 1.0))) {
{
double a2_47483 = ((e_47482 - 1.5) * 4.0);
(void)({ const Value t100979[] = {P14_47481, Value((a2_47483 - 1.4)), Value(2.8)}; call(G.table_527, undefined, t100979, uint32_t(3)); });
{ double u_47484 = 0.0;
for (; (u_47484 < 6.0); (u_47484 = (u_47484 + 1.0))) {
(void)({ const Value t100981 = P14_47481; ({ const Value t100982[] = {Value(((a2_47483 - 1.3) + (u_47484 * 0.45))), Value(0.8), Value(0.3), Value((0.2 + (0.4 * num(({ const Value t100983[] = {get(q2_47479, NM(92), SITE(65737)), Value(e_47482), Value(u_47484)}; call(G.hash_29, undefined, t100983, uint32_t(3)); }))))), ({ Value t100985 = listed({listed({Value(196.0), Value(160.0), Value(90.0)}), listed({Value(90.0), Value(120.0), Value(150.0)}), listed({Value(170.0), Value(70.0), Value(60.0)}), listed({Value(200.0), Value(200.0), Value(190.0)}), listed({Value(90.0), Value(80.0), Value(70.0)})}); element(t100985, double(i32((num(({ const Value t100984[] = {get(q2_47479, NM(92), SITE(65738)), Value(u_47484), Value(e_47482)}; call(G.hash_29, undefined, t100984, uint32_t(3)); })) * 5.0)) | i32(0.0))); }), Value(false)}; invoke(t100981, NM(212), SITE(65739), t100982, uint32_t(6)); }); });
} }
if (truthy(double(i32(e_47482) & i32(1.0)))) {
(void)({ const Value t100986[] = {P14_47481, Value(a2_47483), Value(2.6), Value(1.5), ({ Value t100987 = listed({listed({Value(120.0), Value(140.0), Value(90.0)}), listed({Value(196.0), Value(80.0), Value(60.0)})}); element(t100987, double(i32(e_47482) >> (u32(1.0) & 31))); })}; call(G.umbrella_526, undefined, t100986, uint32_t(5)); });
}
(void)({ const Value t100988 = P14_47481; ({ const Value t100989[] = {listed({listed({listed({Value((a2_47483 + 1.8)), Value(0.0)}), listed({Value((a2_47483 + 1.8)), Value(1.7)}), listed({Value((a2_47483 + 3.0)), Value(1.7)}), listed({Value((a2_47483 + 3.0)), Value(0.0)})})}), get(P14_47481, NM(205), SITE(65740)), Value(0.9)}; invoke(t100988, NM(213), SITE(65741), t100989, uint32_t(3)); }); });
{ double u_47485 = 0.0;
for (; (u_47485 < 4.0); (u_47485 = (u_47485 + 1.0))) {
(void)({ const Value t100991 = P14_47481; ({ const Value t100992[] = {Value(((a2_47483 + 1.9) + (u_47485 * 0.28))), Value(0.7), Value(0.24), Value(0.95), ({ Value t100993 = listed({listed({Value(150.0), Value(60.0), Value(70.0)}), listed({Value(60.0), Value(84.0), Value(120.0)}), listed({Value(190.0), Value(170.0), Value(120.0)}), listed({Value(70.0), Value(100.0), Value(80.0)})}); element(t100993, u_47485); }), Value(false)}; invoke(t100991, NM(212), SITE(65742), t100992, uint32_t(6)); }); });
} }
}
} }
if (truthy(({ const Value t100994[] = {K_47478}; call(G.out_521, undefined, t100994, uint32_t(1)); }))) {
{ double e_47486 = 0.0;
for (; (e_47486 < 7.0); (e_47486 = (e_47486 + 1.0))) {
(void)({ const Value t100996[] = {K_47478, q2_47479, Value(((-7.0) + (e_47486 * 2.3))), made(SHAPE(181), {Value((truthy(double(i32(e_47486) & i32(1.0))) ? 1.0 : (-1.0))), ((e_47486 == 3.0) ? TX(62) : ({ 0.0; undefined; }))}), Value(e_47486)}; call(G.one2_523, undefined, t100996, uint32_t(5)); });
} }
}
return undefined;
}
// function 16847
Value w7053(const Call& c) { (void)c;   const Value r_47717 = c.fn->held_()[0]; const Value a2_47713 = c.fn->held_()[1]; const Value b_47714 = c.fn->held_()[2]; const Value c2_47715 = c.fn->held_()[3]; Box* n3_47716 = reinterpret_cast<Box*>(c.fn->held_()[4].b);  Value x_47718 = c[0]; Value y_47719 = c[1]; 
return add(x_47718, Value(({ double t101628 = (num(y_47719) - num(x_47718)); (t101628 * num(f7052(a2_47713, b_47714, c2_47715, n3_47716))); })));
}
// lorry 18033
Value w7084(const Call& c) { Globals& G = *now_; (void)c;     Value r_47794 = c[0]; 
return listed({G.CAB_591, element(G.TRAILER_598, r_47794)});
}
// pickWay 18647
Value w7105(const Call& c) { Globals& G = *now_; (void)c;     Value w_47853 = c[0]; Value r_47854 = c[1]; 
{ double i_47855 = 0.0;
for (; (i_47855 < 4.0); (i_47855 = (i_47855 + 1.0))) {
if (less((r_47854 = Value(({ Value t101858 = r_47854; (num(t101858) - num(element(w_47853, i_47855))); }))), Value(0.0), 0)) {
return Value(i_47855);
}
} }
return Value(G.SHORT2_625);
}
// function 19349
Value w7166(const Call& c) { (void)c;   const Value s2_48082 = c.fn->held_()[0];  Value o_48109 = c[0]; 
return Value(({ Value t102643 = get(o_48109, NM(64), SITE(67093)); less(t102643, Value((num(s2_48082) - 500.0)), 0); }));
}
// usual 21016
Value w7315(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_48956 = c[0]; 
Value R3_48957 = ({ Value t104873 = get(get(get(self, NM(30), SITE(69411)), NM(63), SITE(69412)), NM(371), SITE(69413)); element(t104873, get(p_48956, NM(355), SITE(69414))); }); Value v_48958 = (truthy(get(p_48956, NM(79), SITE(69424))) ? get(get(get(self, NM(809), SITE(69415)), NM(879), SITE(69416)), NM(79), SITE(69417)) : (truthy(({ const Value t104876 = get(R3_48957, NM(460), SITE(69422)); !truthy(t104876) ? t104876 : Value(!equal(get(p_48956, NM(391), SITE(69423)), TX(167))); })) ? get(R3_48957, NM(460), SITE(69418)) : ({ const Value t104875 = ({ Value t104874 = get(get(self, NM(809), SITE(69419)), NM(879), SITE(69420)); element(t104874, get(p_48956, NM(391), SITE(69421))); }); truthy(t104875) ? t104875 : Value(25.0); })));
return Value(({ double t104881 = (num(v_48958) * (truthy(get(p_48956, NM(448), SITE(69426))) ? Jmin(1.0, (((num(get(p_48956, NM(448), SITE(69425))) / 3.6) * 1.04) / num(v_48958))) : 1.0)); (t104881 * (1.0 - num(({ const Value t104880 = ({ Value t104878; t104878 = ({ const Value t104879 = get(get(self, NM(30), SITE(69427)), NM(389), SITE(69428)); if (t104879.none()) goto L104877; get(t104879, NM(460), SITE(69429)); }); L104877: t104878; }); truthy(t104880) ? t104880 : Value(0.0); })))); }));
}
// step 21179
Value w7337(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value st4_49056 = c[0]; 
if (truthy(({ const Value t105145 = get(st4_49056, NM(833), SITE(69716)); truthy(t105145) ? t105145 : Value((std::fabs(({ Value t105144 = get(st4_49056, NM(64), SITE(69717)); (num(t105144) - num(get(self, NM(64), SITE(69718)))); })) > 400.0)); }))) {
(void)({ const bool t105146 = false; set(self, NM(1696), Value(t105146), SITE(69719)); t105146; });
} else {
if (truthy(({ const Value t105148 = ({ const Value t105147 = get(get(self, NM(527), SITE(69720)), NM(81), SITE(69721)); !truthy(t105147) ? t105147 : Value(!truthy(get(st4_49056, NM(527), SITE(69722)))); }); !truthy(t105148) ? t105148 : Value(!equal(get(get(self, NM(527), SITE(69723)), NM(117), SITE(69724)), null)); }))) {
(void)({ const bool t105149 = true; set(self, NM(1696), Value(t105149), SITE(69725)); t105149; });
} else {
if (truthy(({ const Value t105152 = ({ const Value t105150 = get(self, NM(1696), SITE(69726)); !truthy(t105150) ? t105150 : Value(equal(get(get(self, NM(527), SITE(69727)), NM(117), SITE(69728)), null)); }); !truthy(t105152) ? t105152 : Value(({ Value t105151 = get(self, NM(904), SITE(69729)); less(t105151, Value((num(get(self, NM(1376), SITE(69730))) - 0.7)), 0); })); }))) {
{
(void)({ const bool t105153 = false; set(self, NM(1696), Value(t105153), SITE(69731)); t105153; });
(void)({ const bool t105154 = ((!truthy(get(self, NM(913), SITE(69732))) && less(get(get(self, NM(527), SITE(69733)), NM(168), SITE(69734)), Value(0.0), 1)) && less(get(self, NM(1376), SITE(69735)), Value(1.0), 1)); set(self, NM(37), Value(t105154), SITE(69736)); t105154; });
(void)({ const double t105155 = 0.0; set(self, NM(898), Value(t105155), SITE(69737)); t105155; });
(void)({ const double t105156 = 0.0; set(self, NM(894), Value(t105156), SITE(69738)); t105156; });
}
}
}
}
(void)({ Value t105159 = get(self, NM(527), SITE(69741)); ({ const Value t105158 = ({ const bool t105157 = !!truthy(get(st4_49056, NM(527), SITE(69739))); t105157 ? Value(t105157) : get(self, NM(1696), SITE(69740)); }); set(t105159, NM(81), t105158, SITE(69742)); t105158; }); });
const Value t105160 = st4_49056; needObject(t105160); Value s2_49057 = get(t105160, NM(64), SITE(69743)); Value v_49058 = get(t105160, NM(150), SITE(69744)); Value time_49059 = get(t105160, NM(105), SITE(69745)); Value w_49060 = get(self, NM(30), SITE(69746)); double a2_49061 = std::fabs(num(v_49058)); Value R3_49062 = add(({ const Value t105162 = ({ const Value t105161 = get(st4_49056, NM(312), SITE(69747)); truthy(t105161) ? t105161 : Value(260.0); }); set(self, NM(312), t105162, SITE(69748)); t105162; }), Value((a2_49061 * 2.5))); double back4_49063 = (170.0 + a2_49061);
double dt_49064 = (equal(get(self, NM(105), SITE(69750)), null) ? 9.0 : (num(time_49059) - num(get(self, NM(105), SITE(69749)))));
(void)({ const Value t105163 = get(st4_49056, NM(189), SITE(69751)); set(self, NM(189), t105163, SITE(69752)); t105163; });
(void)({ const Value t105165 = ({ Obj* t105164 = object(4); t105164->put(NM(307), Value(0.0)); t105164->put(NM(1381), Value(false)); copyInto(t105164, get(st4_49056, NM(919), SITE(69753))); t105164->put(NM(189), get(st4_49056, NM(189), SITE(69754))); Value{t105164}; }); set(self, NM(919), t105165, SITE(69755)); t105165; });
(void)({ const Value t105166 = get(st4_49056, NM(1377), SITE(69756)); set(self, NM(1377), t105166, SITE(69757)); t105166; });
(void)({ const Value t105168 = ({ const Value t105167 = get(st4_49056, NM(11), SITE(69758)); truthy(t105167) ? t105167 : Value(4.6); }); set(self, NM(11), t105168, SITE(69759)); t105168; });
bool jump_49065 = (std::fabs(({ double t105169 = (num(s2_49057) - num(get(self, NM(64), SITE(69760)))); (t105169 - (num(v_49058) * dt_49064)); })) > (25.0 + (a2_49061 * 0.5)));
(void)({ const Value t105170 = time_49059; set(self, NM(105), t105170, SITE(69761)); t105170; });
Value here3_49066 = ({ const Value t105171 = w_49060; ({ const Value t105172[] = {s2_49057, ({ const Value t105173 = get(st4_49056, NM(104), SITE(69762)); truthy(t105173) ? t105173 : Value(0.0); })}; invoke(t105171, NM(6), SITE(69763), t105172, uint32_t(2)); }); }); bool moto2_49067 = ({ const bool t105174 = equal(get(here3_49066, NM(391), SITE(69764)), TX(167)); set(self, NM(1053), Value(t105174), SITE(69765)); t105174; });
(void)({ const Value t105177 = ({ const Value t105175 = w_49060; ({ const Value t105176[] = {s2_49057}; invoke(t105175, NM(98), SITE(69766), t105176, uint32_t(1)); }); }); set(self, NM(447), t105177, SITE(69767)); t105177; });
(void)({ const Value t105179 = ({ const Value t105178[] = {get(self, NM(447), SITE(69768)), Value(1.0)}; call(G.lanesOf_44, undefined, t105178, uint32_t(2)); }); set(self, NM(1376), t105179, SITE(69769)); t105179; });
(void)({ const Value t105180 = get(get(self, NM(527), SITE(69770)), NM(575), SITE(69771)); ({ const Value t105181[] = {here3_49066, get(get(self, NM(919), SITE(69772)), NM(307), SITE(69773)), ({ Value t105183; t105183 = ({ const Value t105184 = w_49060; const Value t105185 = get(t105184, NM(20), SITE(69774)); if (t105185.none()) goto L105182; ({ const Value t105186[] = {s2_49057}; call(t105185, t105184, t105186, uint32_t(1)); }); }); L105182: t105183; })}; invoke(t105180, NM(1900), SITE(69775), t105181, uint32_t(3)); }); });
double busy3_49068 = ({ double t105195 = ({ Value t105190 = ({ const Value t105187 = get(st4_49056, NM(14), SITE(69776)); !t105187.none() ? t105187 : Value(1.0); }); (num(t105190) * num(({ const Value t105189 = get(({ Value t105188 = get(get(w_49060, NM(63), SITE(69777)), NM(371), SITE(69778)); element(t105188, get(here3_49066, NM(355), SITE(69779))); }), NM(14), SITE(69780)); !t105189.none() ? t105189 : Value(1.0); }))); }); (t105195 * num(({ const Value t105191[] = {Value(1.0), ({ const Value t105194 = get(get(self, NM(809), SITE(69781)), NM(300), SITE(69782)); !t105194.none() ? t105194 : Value(Jmin(0.95, (num(({ const Value t105192 = self; ({ const Value t105193[] = {get(st4_49056, NM(104), SITE(69783))}; invoke(t105192, NM(300), SITE(69784), t105193, uint32_t(1)); }); })) * (moto2_49067 ? 1.0 : 1.4)))); }), get(st4_49056, NM(189), SITE(69785))}; call(G.mix_26, undefined, t105191, uint32_t(3)); }))); }); double flow2_49069 = ((num(({ const Value t105197 = ({ Value t105196 = get(get(self, NM(809), SITE(69786)), NM(2632), SITE(69787)); element(t105196, get(here3_49066, NM(391), SITE(69788))); }); truthy(t105197) ? t105197 : Value(150.0); })) / 3600.0) * busy3_49068);
(void)({ const double t105198 = busy3_49068; set(self, NM(903), Value(t105198), SITE(69789)); t105198; });
(void)({ const double t105200 = Jmax(0.0, num(({ const Value t105199 = get(st4_49056, NM(208), SITE(69790)); truthy(t105199) ? t105199 : Value(0.0); }))); set(self, NM(208), Value(t105200), SITE(69791)); t105200; });
Value lamps3_49070 = get(st4_49056, NM(226), SITE(69792));
(void)({ const bool t105201 = (((!!truthy(lamps3_49070) && !(less(get(lamps3_49070, NM(429), SITE(69793)), Value(0.05), 1) || less(get(lamps3_49070, NM(407), SITE(69794)), Value(0.05), 1))) && (less(get(st4_49056, NM(189), SITE(69795)), Value(0.35), 1) || !!truthy(get(here3_49066, NM(432), SITE(69796))))) && !truthy(get(st4_49056, NM(833), SITE(69797)))); set(self, NM(2538), Value(t105201), SITE(69798)); t105201; });
(void)({ const bool t105202 = (equal(get(st4_49056, NM(1378), SITE(69799)), Value(false)) && !truthy(get(st4_49056, NM(833), SITE(69800)))); set(self, NM(2029), Value(t105202), SITE(69801)); t105202; });
(void)({ const Value t105204 = (((a2_49061 < 3.0) && (dt_49064 < 2.0)) ? ({ Value t105203 = get(self, NM(1782), SITE(69802)); add(t105203, Value(Jmax(0.0, dt_49064))); }) : Value(0.0)); set(self, NM(1782), t105204, SITE(69803)); t105204; });
if (truthy(lamps3_49070)) {
{
if (((less(get(lamps3_49070, NM(407), SITE(69804)), Value(0.3), 1) && less(get(self, NM(407), SITE(69805)), Value(0.3), 2)) && !truthy(get(st4_49056, NM(833), SITE(69806))))) {
(void)({ const Value t105205 = get(self, NM(1316), SITE(69807)); invoke(t105205, NM(548), SITE(69808), nullptr, uint32_t(0)); });
}
(void)({ const Value t105207 = ({ const Value t105206 = get(lamps3_49070, NM(407), SITE(69809)); truthy(t105206) ? t105206 : Value(0.0); }); set(self, NM(407), t105207, SITE(69810)); t105207; });
}
}
if ((((dt_49064 < 0.0) || (dt_49064 > 2.0)) || jump_49065)) {
{
(void)({ const double t105208 = 0.0; set(get(self, NM(168), SITE(69811)), NM(7), Value(t105208), SITE(69812)); t105208; });
(void)({ const double t105209 = Jmod(((std::fabs(Jround(num(s2_49057))) * 7.0) + Jround(num(time_49059))), 100000.0); set(self, NM(97), Value(t105209), SITE(69813)); t105209; });
(void)(dt_49064 = 0.0);
(void)({ const Value t105211 = ({ const Value t105210 = v_49058; set(self, NM(150), t105210, SITE(69814)); t105210; }); set(self, NM(1096), t105211, SITE(69815)); t105211; });
(void)({ const Value t105212 = get(self, NM(504), SITE(69816)); invoke(t105212, NM(1254), SITE(69817), nullptr, uint32_t(0)); });
(void)({ const Value t105213 = get(self, NM(812), SITE(69818)); invoke(t105213, NM(1254), SITE(69819), nullptr, uint32_t(0)); });
(void)({ const Value t105214 = get(self, NM(958), SITE(69820)); invoke(t105214, NM(1254), SITE(69821), nullptr, uint32_t(0)); });
(void)({ const Value t105215 = get(self, NM(1800), SITE(69822)); invoke(t105215, NM(1254), SITE(69823), nullptr, uint32_t(0)); });
(void)({ const Value t105216 = get(self, NM(527), SITE(69824)); invoke(t105216, NM(1254), SITE(69825), nullptr, uint32_t(0)); });
(void)({ const bool t105217 = false; set(self, NM(1696), Value(t105217), SITE(69826)); t105217; });
(void)({ Value t105219 = get(self, NM(527), SITE(69828)); ({ const bool t105218 = !!truthy(get(st4_49056, NM(527), SITE(69827))); set(t105219, NM(81), Value(t105218), SITE(69829)); t105218; }); });
(void)({ const double t105222 = ({ const double t105221 = ({ const double t105220 = 0.0; set(self, NM(1440), Value(t105220), SITE(69830)); t105220; }); set(self, NM(1441), Value(t105221), SITE(69831)); t105221; }); set(self, NM(904), Value(t105222), SITE(69832)); t105222; });
(void)({ const double t105223 = 99.0; set(self, NM(2355), Value(t105223), SITE(69833)); t105223; });
double q0_49071 = (num(v_49058) * 8.0); Value per_49072 = ({ const Value t105224 = self; ({ const Value t105225[] = {here3_49066}; invoke(t105224, NM(1870), SITE(69834), t105225, uint32_t(1)); }); });
(void)({ const double t105226 = (num(s2_49057) - q0_49071); set(self, NM(64), Value(t105226), SITE(69835)); t105226; });
(void)({ const bool t105227 = (a2_49061 < 0.5); set(self, NM(91), Value(t105227), SITE(69836)); t105227; });
if (truthy(({ const Value t105228 = get(self, NM(91), SITE(69837)); !truthy(t105228) ? t105228 : Value(!truthy(get(st4_49056, NM(833), SITE(69838)))); }))) {
(void)({ const double t105232 = ({ const double t105231 = Jmax((-1.0), num(({ const Value t105229 = self; ({ const Value t105230[] = {self}; invoke(t105229, NM(398), SITE(69839), t105230, uint32_t(1)); }); }))); set(self, NM(1441), Value(t105231), SITE(69840)); t105231; }); set(self, NM(904), Value(t105232), SITE(69841)); t105232; });
}
if (truthy(flow2_49069)) {
{
for (Walk t105233(listed({Value((-1.0)), Value(1.0)})); t105233.next();) { Value dir_49075 = t105233.now();
{ double q2_49076 = ({ double t105235 = (num(s2_49057) - 130.0); (t105235 - (less(dir_49075, Value(0.0), 0) ? 0.0 : q0_49071)); });
for (; ({ double t105237 = q2_49076; less(Value(t105237), ({ Value t105236 = add(add(s2_49057, get(self, NM(312), SITE(69842))), Value(40.0)); add(t105236, Value((less(dir_49075, Value(0.0), 0) ? (num(per_49072) * 8.0) : 0.0))); }), 0); }); (void)(q2_49076 = (q2_49076 + 14.0))) {
if (({ Value t105239 = ({ const Value t105238 = self; invoke(t105238, NM(1250), SITE(69843), nullptr, uint32_t(0)); }); less(t105239, Value(((flow2_49069 / num(per_49072)) * 14.0)), 0); })) {
(void)({ const Value t105240 = self; ({ const Value t105241[] = {Value(q2_49076), dir_49075, ({ const Value t105242 = w_49060; ({ const Value t105243[] = {Value(q2_49076), Value(0.0)}; invoke(t105242, NM(6), SITE(69844), t105243, uint32_t(2)); }); }), Value(0.0), get(st4_49056, NM(1377), SITE(69845))}; invoke(t105240, NM(437), SITE(69846), t105241, uint32_t(5)); }); });
}
} }
}
}
}
{ double i_49077 = (num(lengthOf(get(self, NM(168), SITE(69847)), SITE(69848))) - 1.0);
for (; (i_49077 >= 0.0); (i_49077 = (i_49077 - 1.0))) {
if ((less(get(({ Value t105245 = get(self, NM(168), SITE(69849)); element(t105245, i_49077); }), NM(96), SITE(69850)), Value(0.0), 1) && (std::fabs(({ Value t105247 = get(({ Value t105246 = get(self, NM(168), SITE(69851)); element(t105246, i_49077); }), NM(64), SITE(69852)); (num(t105247) - num(get(self, NM(64), SITE(69853)))); })) < 16.0))) {
(void)({ const Value t105248 = get(self, NM(168), SITE(69854)); ({ const Value t105249[] = {Value(i_49077), Value(1.0)}; invoke(t105248, NM(292), SITE(69855), t105249, uint32_t(2)); }); });
}
} }
Value calm2_49073 = lengthOf(get(self, NM(1319), SITE(69856)), SITE(69857)); Value quiet3_49074 = get(get(self, NM(1316), SITE(69858)), NM(2006), SITE(69859));
(void)({ const double t105250 = 1000000000000.0; set(get(self, NM(1316), SITE(69860)), NM(2006), Value(t105250), SITE(69861)); t105250; });
{ double t_49078 = 8.0;
for (; (t_49078 > 0.000001); (void)(t_49078 = (t_49078 - 0.05))) {
(void)({ const Value t105252 = self; ({ const Value t105253[] = {Value(0.05), Value((num(s2_49057) - (num(v_49058) * Jmax(0.0, (t_49078 - 0.05))))), v_49058, here3_49066, Value(moto2_49067), Value(0.0), R3_49062, Value(back4_49063), st4_49056, Value(true)}; invoke(t105252, NM(2306), SITE(69862), t105253, uint32_t(10)); }); });
} }
(void)({ const Value t105254 = quiet3_49074; set(get(self, NM(1316), SITE(69863)), NM(2006), t105254, SITE(69864)); t105254; });
(void)({ Value t105256 = get(self, NM(1319), SITE(69867)); ({ const double t105255 = Jmin(num(calm2_49073), num(lengthOf(get(self, NM(1319), SITE(69865)), SITE(69866)))); set(t105256, NM(7), Value(t105255), SITE(69868)); t105255; }); });
}
}
{ double left_49079 = Jmin(dt_49064, 1.0);
for (; (left_49079 > 0.0); (void)(left_49079 = (left_49079 - 0.05))) {
(void)({ const Value t105258 = self; ({ const Value t105259[] = {Value(Jmin(0.05, left_49079)), Value((num(s2_49057) - (num(v_49058) * Jmax(0.0, (left_49079 - 0.05))))), v_49058, here3_49066, Value(moto2_49067), Value(flow2_49069), R3_49062, Value(back4_49063), st4_49056}; invoke(t105258, NM(2306), SITE(69869), t105259, uint32_t(9)); }); });
} }
(void)({ const Value t105260 = get(self, NM(1800), SITE(69870)); ({ const Value t105261[] = {Value(Jmin(dt_49064, 1.0)), s2_49057, v_49058, R3_49062, Value(back4_49063)}; invoke(t105260, NM(376), SITE(69871), t105261, uint32_t(5)); }); });
(void)({ const Value t105262 = s2_49057; set(self, NM(64), t105262, SITE(69872)); t105262; });
(void)({ const Value t105263 = v_49058; set(self, NM(150), t105263, SITE(69873)); t105263; });
(void)({ const Value t105264 = v_49058; set(self, NM(1096), t105264, SITE(69874)); t105264; });
(void)({ const Value t105265 = get(self, NM(504), SITE(69875)); ({ const Value t105266[] = {st4_49056}; invoke(t105265, NM(1896), SITE(69876), t105266, uint32_t(1)); }); });
return self;
}
// ask 21251
Value w7338(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value side7_49080 = c[0]; 
Value H6_49081 = get(self, NM(527), SITE(69877));
if (truthy(get(H6_49081, NM(81), SITE(69878)))) {
{
return ({ const Value t105267 = H6_49081; ({ const Value t105268[] = {side7_49080}; invoke(t105267, NM(497), SITE(69879), t105268, uint32_t(1)); }); });
}
}
if (less(side7_49080, Value(0.0), 0)) {
{
Value N8_49082 = get(self, NM(1376), SITE(69880)); Value out8_49083 = ({ const Value t105270 = ({ const Value t105269 = get(self, NM(37), SITE(69881)); truthy(t105269) ? t105269 : Value(less(get(self, NM(898), SITE(69882)), Value(0.0), 1)); }); truthy(t105270) ? t105270 : Value(less(get(self, NM(904), SITE(69883)), Value(0.5), 1)); }); Value busy3_49084 = ({ const bool t105273 = less(N8_49082, Value(2.0), 0); !t105273 ? Value(t105273) : ({ const Value t105271 = get(self, NM(168), SITE(69884)); ({ const Value t105272[] = {Value(function(w7339, "", 1, {self}, 2))}; invoke(t105271, NM(8), SITE(69885), t105272, uint32_t(1)); }); }); });
if (truthy((less(N8_49082, Value(2.0), 0) ? ({ const Value t105274 = out8_49083; truthy(t105274) ? t105274 : Value(!truthy(busy3_49084)); }) : out8_49083))) {
{
(void)({ const Value t105275 = N8_49082; set(H6_49081, NM(97), t105275, SITE(69886)); t105275; });
(void)({ const double t105278 = (less(N8_49082, Value(2.0), 0) ? 0.0 : Jmax(0.0, ({ double t105277 = (num(N8_49082) - 1.0); Jmin(t105277, Jround(({ Value t105276 = get(self, NM(904), SITE(69887)); Jmax(num(t105276), num(get(self, NM(1441), SITE(69888)))); }))); }))); set(H6_49081, NM(498), Value(t105278), SITE(69889)); t105278; });
Value ok2_49086 = ({ const Value t105279 = H6_49081; ({ const Value t105280[] = {Value((-1.0))}; invoke(t105279, NM(497), SITE(69890), t105280, uint32_t(1)); }); });
if (truthy(ok2_49086)) {
{
(void)({ const bool t105282 = ({ const bool t105281 = true; set(H6_49081, NM(81), Value(t105281), SITE(69891)); t105281; }); set(self, NM(1696), Value(t105282), SITE(69892)); t105282; });
(void)({ const bool t105283 = false; set(self, NM(37), Value(t105283), SITE(69893)); t105283; });
(void)({ const double t105284 = 0.0; set(self, NM(898), Value(t105284), SITE(69894)); t105284; });
return Value(true);
}
}
if (less(N8_49082, Value(2.0), 0)) {
return Value(false);
}
}
}
}
}
if (less(get(self, NM(1376), SITE(69895)), Value(1.0), 1)) {
(void)({ const bool t105285 = less(side7_49080, Value(0.0), 0); set(self, NM(37), Value(t105285), SITE(69896)); t105285; });
} else {
{
(void)({ const bool t105286 = false; set(self, NM(37), Value(t105286), SITE(69897)); t105286; });
(void)({ const double t105287 = (less(side7_49080, Value(0.0), 0) ? 5.0 : 0.0); set(self, NM(898), Value(t105287), SITE(69898)); t105287; });
(void)({ const double t105288 = (less(side7_49080, Value(0.0), 1) ? 6.0 : 0.0); set(self, NM(894), Value(t105288), SITE(69899)); t105288; });
}
}
return Value(true);
}
// function 21759
Value w7348(const Call& c) { (void)c;   const Value o_49248 = c.fn->held_()[0];  Value x_49272 = c[0]; 
return Value(((((less(get(x_49272, NM(96), SITE(70922)), Value(0.0), 1) && !truthy(get(x_49272, NM(502), SITE(70923)))) && less(get(x_49272, NM(6), SITE(70924)), Value(0.4), 1)) && (({ Value t106043 = get(o_49248, NM(64), SITE(70925)); (num(t106043) - num(get(x_49272, NM(64), SITE(70926)))); }) > (-8.0))) && ({ double t106046 = ({ Value t106044 = get(o_49248, NM(64), SITE(70927)); (num(t106044) - num(get(x_49272, NM(64), SITE(70928)))); }); (t106046 < (60.0 + (num(({ Value t106045 = get(o_49248, NM(150), SITE(70929)); add(t106045, get(x_49272, NM(150), SITE(70930))); })) * 5.0))); })));
}
// kick 22255
Value w7383(const Call& c) { Globals& G = *now_; (void)c;     Value t_49382 = c[0]; 
Value u_49383 = ({ const Value t106259[] = {t_49382, Value(1.6), Value(0.06), Value(0.1)}; call(G.tog_719, undefined, t106259, uint32_t(4)); });
return made(SHAPE(1286), {listed({Value(0.1), Value((-0.4))}), listed({Value((-0.1)), Value((-0.35))}), listed({listed({Value((0.12 + (0.42 * num(u_49383)))), Value((0.04 + (0.14 * num(u_49383))))}), listed({Value((-0.06)), Value(0.0)})}), Value(((-0.12) * num(u_49383)))});
}
// punch 22339
Value w7427(const Call& c) { Globals& G = *now_; (void)c;     Value t_49439 = c[0]; 
Value u_49440 = ({ const Value t106359[] = {Value(0.0), ({ const Value t106360[] = {Value((num(t_49439) * 7.0))}; call(G.sin2_708, undefined, t106360, uint32_t(1)); })}; call(G.max2_711, undefined, t106359, uint32_t(2)); });
return made(SHAPE(1303), {listed({Value((0.24 + (0.3 * num(u_49440)))), Value((-0.04))}), listed({Value((0.24 + (0.3 * num(({ const Value t106361[] = {Value(0.0), Value((-num(({ const Value t106362[] = {Value((num(t_49439) * 7.0))}; call(G.sin2_708, undefined, t106362, uint32_t(1)); }))))}; call(G.max2_711, undefined, t106361, uint32_t(2)); }))))), Value((-0.06))}), Value(0.1), Value((0.06 * num(({ const Value t106363[] = {Value((num(t_49439) * 7.0))}; call(G.sin2_708, undefined, t106363, uint32_t(1)); })))), listed({listed({Value(0.18), Value(0.0)}), listed({Value((-0.18)), Value(0.0)})})});
}
// ready 25226
Value w7521(const Call& c) { Globals& G = *now_; (void)c;     Value q2_49687 = c[0]; 
if (!truthy(get(q2_49687, NM(1196), SITE(71239)))) {
{
(void)({ const double t106743 = 1.0; set(q2_49687, NM(1196), Value(t106743), SITE(71240)); t106743; });
(void)({ const Value t106747 = ({ const Value t106744[] = {(truthy(get(q2_49687, NM(758), SITE(71243))) ? ({ const Value t106745[] = {get(q2_49687, NM(746), SITE(71241)), Value(1.0), Value(7.0), Value((-0.009)), Value(0.062)}; call(G.furry_791, undefined, t106745, uint32_t(5)); }) : ({ const Value t106746[] = {get(q2_49687, NM(746), SITE(71242)), Value(0.55)}; call(G.smooth_743, undefined, t106746, uint32_t(2)); }))}; call(G.P5_788, undefined, t106744, uint32_t(1)); }); set(q2_49687, NM(575), t106747, SITE(71244)); t106747; });
(void)({ const Value t106751 = ({ const Value t106748[] = {(truthy(get(q2_49687, NM(758), SITE(71247))) ? ({ const Value t106749[] = {get(q2_49687, NM(93), SITE(71245)), Value(1.0), Value(11.0), Value((-0.009)), Value(0.062)}; call(G.furry_791, undefined, t106749, uint32_t(5)); }) : ({ const Value t106750[] = {get(q2_49687, NM(93), SITE(71246)), Value(0.55)}; call(G.smooth_743, undefined, t106750, uint32_t(2)); }))}; call(G.P5_788, undefined, t106748, uint32_t(1)); }); set(q2_49687, NM(747), t106751, SITE(71248)); t106751; });
(void)({ const Value t106754 = ({ const Value t106752[] = {({ const Value t106753[] = {get(q2_49687, NM(2639), SITE(71249)), Value(0.55)}; call(G.smooth_743, undefined, t106753, uint32_t(2)); })}; call(G.P5_788, undefined, t106752, uint32_t(1)); }); set(q2_49687, NM(186), t106754, SITE(71250)); t106754; });
(void)({ const Value t106756 = ({ const Value t106755[] = {get(q2_49687, NM(625), SITE(71251))}; call(G.P5_788, undefined, t106755, uint32_t(1)); }); set(q2_49687, NM(255), t106756, SITE(71252)); t106756; });
(void)({ const Value t106759 = ({ const Value t106758 = get(q2_49687, NM(758), SITE(71253)); !truthy(t106758) ? t106758 : ({ const Value t106757[] = {G.RUFF_797}; call(G.P5_788, undefined, t106757, uint32_t(1)); }); }); set(q2_49687, NM(69), t106759, SITE(71254)); t106759; });
}
}
return q2_49687;
}
// macaqueWalk 25892
Value w7532(const Call& c) { (void)c;      
return Value(0.4);
}
// on 26416
Value w7570(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value i_49868 = c[0]; Value side7_49869 = c[1]; 
double m3_49870 = ({ double t107063 = G.CELL5_834; (t107063 / G.STEP3_835); }); double n3_49871 = std::floor((num(i_49868) / m3_49870));
return ({ Value t107066 = ({ const Value t107064 = self; ({ const Value t107065[] = {Value(n3_49871), side7_49869}; invoke(t107064, NM(1581), SITE(71462), t107065, uint32_t(2)); }); }); element(t107066, (num(i_49868) - (n3_49871 * m3_49870))); });
}
// opens 26689
Value w7609(const Call& c) { Globals& G = *now_; (void)c;     Value x_50027 = c[0]; Value len_50028 = c[1]; Value mid6_50029 = c[2]; Value things20_50030 = c[3]; 
return Value(!truthy(get(({ Value t107412 = made(SHAPE(1329), {x_50027, get(G.YARD_862, NM(1369), SITE(71683)), Value(0.0), len_50028, Value(0.0), Value(1.8)}); Value t107413 = get(G.YARD_862, NM(840), SITE(71684)); f714(t107412, t107413, mid6_50029, ({ Arr* t107409 = array(2); spread(t107409, things20_50030); t107409->push(made(SHAPE(1328), {({ const Value t107410[] = {add(({ Value t107411 = add(x_50027, Value((num(len_50028) / 2.0))); add(t107411, Value(G.KEEP3_864)); }), Value(2.25)), get(G.YARD_862, NM(1369), SITE(71685)), Value(4.5), Value(1.8)}; call(G.box3_874, undefined, t107410, uint32_t(4)); })})); Value{t107409}; }), Value(18.0), MISSING, undefined, undefined, undefined); }), NM(836), SITE(71686))));
}
// gap 27795
Value w7708(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value g_50334 = c[0]; Value U2_50335 = c[1]; 
Value y_50336 = ({ const Value t108519[] = {Value(({ Value t108520 = get(g_50334, NM(64), SITE(72603)); (num(t108520) - num(get(get(self, NM(92), SITE(72604)), NM(64), SITE(72605)))); })), U2_50335}; call(G.lat_867, undefined, t108519, uint32_t(2)); });
for (Walk t108521(({ Arr* t108522 = array(2); spread(t108522, get(self, NM(168), SITE(72606))); t108522->push(get(self, NM(825), SITE(72607))); Value{t108522}; })); t108521.next();) { Value o_50337 = t108521.now();
if (truthy(({ const Value t108526 = ({ const Value t108524 = ({ const Value t108523 = o_50337; !truthy(t108523) ? t108523 : Value(!equal(o_50337, g_50334)); }); !truthy(t108524) ? t108524 : Value((std::fabs(num(get(o_50337, NM(150), SITE(72608)))) > 0.4)); }); !truthy(t108526) ? t108526 : Value(({ Value t108525 = get(o_50337, NM(64), SITE(72609)); less(t108525, add(get(g_50334, NM(64), SITE(72610)), Value(1.0)), 0); })); }))) {
{
double w_50338 = ((num(({ Value t108529 = ({ const Value t108527[] = {o_50337}; call(G.width_873, undefined, t108527, uint32_t(1)); }); add(t108529, ({ const Value t108528[] = {g_50334}; call(G.width_873, undefined, t108528, uint32_t(1)); })); })) / 2.0) + 0.3); Value oy_50339 = ({ const Value t108530[] = {Value(({ Value t108531 = get(o_50337, NM(64), SITE(72611)); (num(t108531) - num(get(get(self, NM(92), SITE(72612)), NM(64), SITE(72613)))); })), get(o_50337, NM(833), SITE(72614))}; call(G.lat_867, undefined, t108530, uint32_t(2)); });
if (truthy(({ const Value t108541 = ({ const bool t108536 = (std::fabs((num(oy_50339) - num(y_50336))) < w_50338); t108536 ? Value(t108536) : ({ const Value t108535 = get(o_50337, NM(484), SITE(72615)); !truthy(t108535) ? t108535 : Value((std::fabs((num(({ const Value t108532[] = {Value(({ Value t108533 = get(g_50334, NM(64), SITE(72616)); (num(t108533) - num(get(get(self, NM(92), SITE(72617)), NM(64), SITE(72618)))); })), ({ Value t108534 = G.YARD_862; element(t108534, get(o_50337, NM(484), SITE(72619))); })}; call(G.lat_867, undefined, t108532, uint32_t(2)); })) - num(y_50336))) < w_50338)); }); }); !truthy(t108541) ? t108541 : Value(({ double t108540 = ({ double t108539 = ({ Value t108537 = get(g_50334, NM(64), SITE(72620)); (num(t108537) - num(get(o_50337, NM(64), SITE(72621)))); }); (t108539 - (num(({ Value t108538 = get(g_50334, NM(11), SITE(72622)); add(t108538, get(o_50337, NM(11), SITE(72623))); })) / 2.0)); }); (t108540 < ((num(get(o_50337, NM(150), SITE(72624))) * 3.2) + 2.0)); })); }))) {
return Value(false);
}
}
}
}
return Value(true);
}
// function 31145
Value w7786(const Call& c) { (void)c;     Value q2_50627 = c[0]; 
return Value(({ const bool t109735 = true; set(q2_50627, NM(908), Value(t109735), SITE(73679)); t109735; }));
}
// deep 34096
Value w7898(const Call& c) { (void)c;     Value x_50944 = c[0]; Value z_50945 = c[1]; Value b_50946 = c[2]; Value X_50947 = c[3]; Value Z6_50948 = c[4]; Value w_50949 = c[5]; Value d_50950 = c[6]; 
double u_50951 = ((num(x_50944) - num(X_50947)) / num(w_50949)); double v_50952 = ((num(z_50945) - num(Z6_50948)) / num(d_50950));
return Value(((u_50951 * u_50951) + (v_50952 * v_50952)));
}
// function 34340
Value w7910(const Call& c) { (void)c;   const Value R3_51005 = c.fn->held_()[0];   
return Value(less(get(R3_51005, NM(350), SITE(75345)), Value(0.9), 1));
}
// function 34660
Value w7946(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value g_51137 = c[0]; 
return ({ const Value t112449 = self; ({ const Value t112450[] = {g_51137}; invoke(t112449, NM(291), SITE(75700), t112450, uint32_t(1)); }); });
}
// direct 35012
Value w8001(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_51274 = c[0]; 
Value N8_51275 = get(self, NM(474), SITE(76212)); Value R3_51276 = get(self, NM(1250), SITE(76213)); Value E2_51277 = get(self, NM(460), SITE(76214)); Value G15_51278 = get(self, NM(1382), SITE(76215)); double k_51280 = std::sqrt(num(E2_51277));
Value M7_51281 = get(self, NM(1944), SITE(76216));
if ((!truthy(M7_51281) || (({ const Value t112967 = M7_51281; const Value t112969 = get(t112967, NM(104), SITE(76217)); const double t112970 = (num(t112969) - num(dt_51274)); set(t112967, NM(104), Value(t112970), SITE(76218)); t112970; }) < 0.0))) {
(void)(M7_51281 = ({ const Value t112972 = (truthy(({ const Value t112971 = M7_51281; !truthy(t112971) ? t112971 : Value(!truthy(get(M7_51281, NM(737), SITE(76219)))); })) ? made(SHAPE(1384), {Value(true), Value((f8002(35.0, 100.0, R3_51276) / k_51280))}) : made(SHAPE(1385), {Value(false), Value((f8002(60.0, 150.0, R3_51276) * k_51280)), Value((less(E2_51277, Value(0.3), 0) ? 1.0 : ((less(E2_51277, Value(0.8), 1) && less(call(R3_51276, undefined, nullptr, uint32_t(0)), Value(0.22), 0)) ? 3.0 : 2.0)))})); set(self, NM(1944), t112972, SITE(76220)); t112972; }));
}
{ double i_51287 = 1.0;
for (; (i_51287 < 4.0); (i_51287 = (i_51287 + 1.0))) {
(void)({ const Value t112974 = N8_51275; const Value t112975 = Value(i_51287); const Value t112976 = element(t112974, t112975); const double t112977 = (num(t112976) - (num(dt_51274) * (0.4 + (0.6 * num(E2_51277))))); put(t112974, t112975, Value(t112977)); t112977; });
} }
Value on13_51282 = ({ const Value t112978 = self; invoke(t112978, NM(2164), SITE(76221), nullptr, uint32_t(0)); }); bool full_51283 = (less(on13_51282, get(self, NM(570), SITE(76222)), 3) || ({ Value t112980 = ({ const Value t112979 = self; invoke(t112979, NM(1259), SITE(76223), nullptr, uint32_t(0)); }); less(t112980, Value((2.0 + (5.0 * num(E2_51277)))), 1); }));
(void)({ const Value t112981 = self; const Value t112983 = get(t112981, NM(275), SITE(76224)); const double t112984 = (num(t112983) - (num(dt_51274) * (truthy(on13_51282) ? 1.0 : 1.7))); set(t112981, NM(275), Value(t112984), SITE(76225)); t112984; });
(void)({ const double t112985 = (3.1 / Jpow(num(E2_51277), 0.8)); set(G15_51278, NM(503), Value(t112985), SITE(76226)); t112985; });
(void)({ const double t112986 = (less(E2_51277, Value(0.7), 1) ? 3.0 : 2.0); set(G15_51278, NM(941), Value(t112986), SITE(76227)); t112986; });
(void)({ const bool t112987 = (full_51283 || less(get(self, NM(275), SITE(76228)), Value(0.0), 1)); set(G15_51278, NM(2274), Value(t112987), SITE(76229)); t112987; });
if (truthy(({ const Value t112988 = get(G15_51278, NM(2274), SITE(76230)); truthy(t112988) ? t112988 : get(G15_51278, NM(2555), SITE(76231)); }))) {
return undefined;
}
Value odd3_51284 = ({ const Value t112989 = get(self, NM(2675), SITE(76232)); ({ const Value t112990[] = {Value(function(w8003, "", 1, {}, 2))}; invoke(t112989, NM(8), SITE(76233), t112990, uint32_t(1)); }); });
{ double r_51289 = 3.0;
for (; (r_51289 >= 0.0); (r_51289 = (r_51289 - 1.0))) {
{
if (truthy(({ const Value t112994 = ({ const double t112992 = r_51289; !truthy(t112992) ? Value(t112992) : Value(less(element(N8_51275, r_51289), Value(0.0), 1)); }); truthy(t112994) ? t112994 : ({ const bool t112993 = (r_51289 > 1.0); !t112993 ? Value(t112993) : odd3_51284; }); }))) {
continue;
}
Value p_51290 = ({ const Value t112995 = self; ({ const Value t112996[] = {Value(r_51289)}; invoke(t112995, NM(899), SITE(76234), t112996, uint32_t(1)); }); });
if (!truthy(p_51290)) {
{
if (truthy(r_51289)) {
(void)({ const double t112997 = 6.0; put(N8_51275, Value(r_51289), Value(t112997)); t112997; });
}
continue;
}
}
if (truthy(r_51289)) {
(void)({ double t113000 = r_51289; ({ const Value t112999 = ({ Value t112998 = listed({Value(0.0), Value(f8002(110.0, 230.0, R3_51276)), Value(f8002(290.0, 560.0, R3_51276)), Value(f8002(760.0, 1300.0, R3_51276))}); element(t112998, r_51289); }); put(N8_51275, Value(t113000), t112999); t112999; }); });
}
(void)({ const double t113001 = ((truthy(get(M7_51281, NM(737), SITE(76235))) ? f8002(25.0, 65.0, R3_51276) : f8002(13.0, 40.0, R3_51276)) / k_51280); set(self, NM(275), Value(t113001), SITE(76236)); t113001; });
(void)({ const bool t113002 = true; set(G15_51278, NM(2274), Value(t113002), SITE(76237)); t113002; });
(void)({ const Value t113003 = self; ({ const Value t113004[] = {p_51290, get(p_51290, NM(805), SITE(76238))}; invoke(t113003, NM(869), SITE(76239), t113004, uint32_t(2)); }); });
return undefined;
}
} }
(void)({ const double t113005 = 5.0; set(self, NM(275), Value(t113005), SITE(76240)); t113005; });
return undefined;
}
// handcart 35605
Value w8120(const Call& c) { Globals& G = *now_; (void)c;     Value K_51898 = c[0]; Value a2_51899 = c[1]; Value x_51900 = c[2]; Value y_51901 = c[3]; Value m3_51902 = c[4]; Value t_51903 = c[5]; Value line8_51904 = c[6]; 
Value P14_51905 = ({ const Value t113998[] = {K_51898, a2_51899, x_51900, y_51901, m3_51902, line8_51904}; call(G.pen2_1045, undefined, t113998, uint32_t(6)); });
(void)({ const Value t113999 = P14_51905; ({ const Value t114000[] = {listed({listed({Value((-0.3)), Value(1.1)}), listed({Value((-0.08)), Value(0.06)}), listed({Value(0.3), Value(0.06)})}), ({ const Value t114001[] = {TX(701)}; call(t_51903, undefined, t114001, uint32_t(1)); }), Value(0.045)}; invoke(t113999, NM(204), SITE(76912), t114000, uint32_t(3)); }); });
(void)({ const Value t114002[] = {P14_51905, t_51903, Value((-0.08)), Value(0.12)}; call(G.wheel2_1046, undefined, t114002, uint32_t(4)); });
{ double i_51906 = 0.0;
for (; ({ double t114005 = i_51906; less(Value(t114005), ({ const Value t114004 = get(a2_51899, NM(97), SITE(76913)); truthy(t114004) ? t114004 : Value(3.0); }), 0); }); (i_51906 = (i_51906 + 1.0))) {
(void)({ const Value t114006 = P14_51905; ({ const Value t114007[] = {Value(((-0.08) + (i_51906 * 0.02))), Value((0.1 + (i_51906 * 0.31))), Value(0.4), Value(0.3), ({ const Value t114008[] = {({ Value t114009 = listed({TX(417), TX(1007), TX(6347)}); element(t114009, Jmod(i_51906, 3.0)); })}; call(t_51903, undefined, t114008, uint32_t(1)); })}; invoke(t114006, NM(212), SITE(76914), t114007, uint32_t(5)); }); });
} }
return undefined;
}
// h4 36936
Value f8170(double e_52216, double i_52217, Value w_52213, Value n3_52211) { Globals& G = *now_; if (missing(i_52217)) i_52217 = 0.0; 
return ({ const Value t114959[] = {get(w_52213, NM(86), SITE(77619)), Value((1900.0 + e_52216)), n3_52211, Value(i_52217)}; call(G.hash_29, undefined, t114959, uint32_t(4)); });
}
// lumOf 41932
Value w8303(const Call& c) { Globals& G = *now_; (void)c;     Value h4_52767 = c[0]; 
return ({ const Value t116053 = G.lums_1177; const Value t116054 = h4_52767; Value t116052 = element(t116053, t116054); if (t116052.none()) { t116052 = Value((({ double t116065 = ({ double t116061 = (num(({ const Value t116055[] = {({ const Value t116056 = h4_52767; ({ const Value t116057[] = {Value(1.0), Value(3.0)}; invoke(t116056, NM(197), SITE(78348), t116057, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(1087), SITE(78347)), undefined, t116055, uint32_t(2)); })) * 0.3); (t116061 + (num(({ const Value t116058[] = {({ const Value t116059 = h4_52767; ({ const Value t116060[] = {Value(3.0), Value(5.0)}; invoke(t116059, NM(197), SITE(78350), t116060, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(1087), SITE(78349)), undefined, t116058, uint32_t(2)); })) * 0.59)); }); (t116065 + (num(({ const Value t116062[] = {({ const Value t116063 = h4_52767; ({ const Value t116064[] = {Value(5.0), Value(7.0)}; invoke(t116063, NM(197), SITE(78352), t116064, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(1087), SITE(78351)), undefined, t116062, uint32_t(2)); })) * 0.11)); }) / 255.0)); put(t116053, t116054, t116052); } t116052; });
}
// skids 43623
Value w8452(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value j_53082 = c[0]; Value S03_53083 = c[1]; Value K_53084 = c[2]; Value throwN_53085 = c[3]; Value on13_53086 = c[4]; Value line8_53087 = c[5]; Value someLane_53088 = c[6]; 
(void)({ const Value t116685[] = {get(K_53084, NM(2690), SITE(78640)), Value(10.0), Value(function(w8453, "", 1, {S03_53083, someLane_53088, on13_53086, line8_53087, self}, 2))}; call(throwN_53085, undefined, t116685, uint32_t(3)); });
return undefined;
}
// earth 43675
Value w8457(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value j_53145 = c[0]; Value S03_53146 = c[1]; Value k_53147 = c[2]; Value throwN_53148 = c[3]; Value area5_53149 = c[4]; Value line8_53150 = c[5]; Value near13_53151 = c[6]; Value far6_53152 = c[7]; 
Value dirt2_53153 = Value(function(w8458, "dirt2", 1, {self}, 2));
(void)({ const Value t116769[] = {Value(1.1), Value(0.0), Value(function(w8459, "", 1, {S03_53146, dirt2_53153, area5_53149, j_53145, self}, 2))}; call(throwN_53148, undefined, t116769, uint32_t(3)); });
(void)({ const Value t116770[] = {Value(0.32), Value(1.0), Value(function(w8460, "", 1, {S03_53146, dirt2_53153, j_53145, line8_53150, self}, 2))}; call(throwN_53148, undefined, t116770, uint32_t(3)); });
(void)({ const Value t116771[] = {Value(1.6), Value(2.0), Value(function(w8461, "", 2, {S03_53146, near13_53151, far6_53152, dirt2_53153, area5_53149, j_53145, self}, 2))}; call(throwN_53148, undefined, t116771, uint32_t(3)); });
(void)({ const Value t116772[] = {Value(0.7), Value(3.0), Value(function(w8462, "", 1, {S03_53146, j_53145, dirt2_53153, area5_53149, self}, 2))}; call(throwN_53148, undefined, t116772, uint32_t(3)); });
return undefined;
}
// dice3 43835
Value w8487(const Call& c) { (void)c;     Value seed2_53280 = c[0]; Value k_53281 = c[1]; 
Box* n3_53282 = box(Value(0.0));
return Value(function(w8488, "", 0, {seed2_53280, k_53281, Value(reinterpret_cast<uint64_t>(n3_53282), 0)}, 2));
}
// st 44351
Value w8529(const Call& c) { Globals& G = *now_; (void)c;     Value s2_53737 = c[0]; Value ph_53738 = c[1]; 
Value s0_53739 = ({ const Value t117574[] = {s2_53737, Value(7.0)}; call(G.hash_29, undefined, t117574, uint32_t(2)); }); Value s1_53740 = ({ const Value t117575[] = {s2_53737, Value(8.0)}; call(G.hash_29, undefined, t117575, uint32_t(2)); });
return Value(function(w8530, "", 3, {s0_53739, s1_53740, ph_53738}, 2));
}
// openOf 44544
Value w8542(const Call& c) { (void)c;     Value a2_53836 = c[0]; 
if (!truthy(a2_53836)) {
return Value(0.0);
}
Value heaps2_53837 = ({ Value t117702 = ({ Value t117701 = ({ Value t117700 = ({ Value t117699 = ({ Value t117698 = ({ double t117697 = (0.55 * num(get(a2_53836, NM(1158), SITE(78752)))); add(Value(t117697), get(a2_53836, NM(1159), SITE(78753))); }); add(t117698, Value((0.8 * num(get(a2_53836, NM(1996), SITE(78754)))))); }); add(t117699, Value((0.6 * num(get(a2_53836, NM(1156), SITE(78755)))))); }); add(t117700, Value((0.4 * num(get(a2_53836, NM(2693), SITE(78756)))))); }); add(t117701, Value((0.3 * num(get(a2_53836, NM(2694), SITE(78757)))))); }); add(t117702, Value((0.25 * num(get(a2_53836, NM(2695), SITE(78758)))))); }); Value shut3_53838 = ({ Value t117708 = ({ Value t117707 = ({ Value t117706 = ({ Value t117705 = ({ Value t117704 = ({ Value t117703 = get(a2_53836, NM(103), SITE(78759)); add(t117703, get(a2_53836, NM(2061), SITE(78760))); }); add(t117704, get(a2_53836, NM(1126), SITE(78761))); }); add(t117705, Value((0.8 * num(get(a2_53836, NM(542), SITE(78762)))))); }); add(t117706, Value((0.7 * num(get(a2_53836, NM(1127), SITE(78763)))))); }); add(t117707, Value((0.5 * num(get(a2_53836, NM(1164), SITE(78764)))))); }); add(t117708, get(a2_53836, NM(2696), SITE(78765))); });
return Value((num(heaps2_53837) / num(add(add(heaps2_53837, Value((1.2 * num(shut3_53838)))), Value(0.12)))));
}
// constructor 44954
Value w8555(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value world_53872 = c[0]; 
(void)({ const Value t117734 = world_53872; set(self, NM(30), t117734, SITE(78788)); t117734; });
(void)({ const double t117740 = double(i32(num(({ Value t117739 = ({ Value t117738 = get(world_53872, NM(86), SITE(78789)); add(t117738, Value(Jmod((7919.0 * num(({ const Value t117736 = ({ Arr* t117735 = array(1); spread(t117735, get(get(world_53872, NM(63), SITE(78790)), NM(1), SITE(78791))); Value{t117735}; }); ({ const Value t117737[] = {Value(function(w8556, "", 2, {}, 2)), Value(7.0)}; invoke(t117736, NM(478), SITE(78792), t117737, uint32_t(2)); }); }))), 1000000.0))); }); add(t117739, Value((104729.0 * double(i32(num(get(world_53872, NM(327), SITE(78793)))) | i32(0.0))))); }))) | i32(0.0)); set(self, NM(86), Value(t117740), SITE(78794)); t117740; });
(void)({ const Value t117741 = construct(global(NM(375), SITE(78795)), nullptr, uint32_t(0)); set(self, NM(419), t117741, SITE(78796)); t117741; });
(void)({ const Value t117742 = Value(array()); set(self, NM(1106), t117742, SITE(78797)); t117742; });
(void)({ const Value t117743 = Value(array()); set(self, NM(1172), t117743, SITE(78798)); t117743; });
(void)({ const double t117744 = 0.0; set(self, NM(97), Value(t117744), SITE(78799)); t117744; });
(void)({ const double t117745 = 0.0; set(self, NM(1426), Value(t117745), SITE(78800)); t117745; });
(void)({ const Value t117746 = null; set(self, NM(1841), t117746, SITE(78801)); t117746; });
(void)({ const Value t117747 = null; set(self, NM(2697), t117747, SITE(78802)); t117747; });
(void)({ const Value t117748 = listed({Value(0.0), Value(0.0), Value(0.0)}); set(self, NM(1173), t117748, SITE(78803)); t117748; });
(void)({ const Value t117749 = null; set(self, NM(105), t117749, SITE(78804)); t117749; });
(void)({ const Value t117750 = null; set(self, NM(69), t117750, SITE(78805)); t117750; });
(void)({ const Value t117751 = null; set(self, NM(2698), t117751, SITE(78806)); t117751; });
(void)({ const double t117752 = 0.0; set(self, NM(2202), Value(t117752), SITE(78807)); t117752; });
(void)({ const Value t117753 = null; set(self, NM(365), t117753, SITE(78808)); t117753; });
(void)({ const double t117754 = 0.0; set(self, NM(1117), Value(t117754), SITE(78809)); t117754; });
(void)({ const bool t117755 = false; set(self, NM(903), Value(t117755), SITE(78810)); t117755; });
(void)({ const double t117756 = G.ROWS__1215; set(self, NM(2699), Value(t117756), SITE(78811)); t117756; });
(void)({ const Value t117757 = construct(global(NM(375), SITE(78812)), nullptr, uint32_t(0)); set(self, NM(1649), t117757, SITE(78813)); t117757; });
(void)({ const Value t117758 = construct(global(NM(375), SITE(78814)), nullptr, uint32_t(0)); set(self, NM(1188), t117758, SITE(78815)); t117758; });
(void)({ const Value t117760 = ({ const Value t117759[] = {Value(768.0)}; construct(global(NM(1118), SITE(78816)), t117759, uint32_t(1)); }); set(self, NM(2700), t117760, SITE(78817)); t117760; });
return self;
}
// function 45679
Value w8586(const Call& c) { (void)c;     Value a2_54039 = c[0]; Value e_54040 = c[1]; 
return add(a2_54039, element(e_54040, 1.0));
}
// when 46140
Value w8614(const Call& c) { Globals& G = *now_; (void)c;     Value q2_54198 = c[0]; 
return ({ const Value t119002[] = {get(q2_54198, NM(103), SITE(80064)), Value(0.5), Value(0.8)}; call(G.ease_28, undefined, t119002, uint32_t(3)); });
}
// washing 46315
Value w8632(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_54281 = c[0]; Value e_54282 = c[1]; Value c2_54283 = c[2]; Value P14_54284 = c[3]; Value t_54285 = c[4]; 
double f3_54286 = std::sin(num(({ double t119274 = (num(t_54285) * 9.0); add(Value(t119274), get(e_54282, NM(1), SITE(80314))); }))); double g_54287 = std::sin((num(t_54285) * 6.3));
(void)({ const Value t119275 = c2_54283; ({ const Value t119276[] = {Value(({ double t119277 = (0.5 * std::sin((num(t_54285) * 2.1))); (t119277 + ((num(t_54285) * num(get(e_54282, NM(510), SITE(80315)))) * 0.25)); }))}; invoke(t119275, NM(531), SITE(80316), t119276, uint32_t(1)); }); });
(void)({ const Value t119278 = self; ({ const Value t119279[] = {c2_54283, P14_54284, Value(double(i32((num(get(e_54282, NM(970), SITE(80317))) * 5.0)) | i32(0.0))), Value(f3_54286), Value(g_54287)}; invoke(t119278, NM(2743), SITE(80318), t119279, uint32_t(5)); }); });
return undefined;
}
// lay2 47421
Value f8721(Value z0_54848, Value z1_54849, Value k_54850, Value c2_54807, Value K_54805, Value dX_54845, Value n3_54844, Value PX_54814, Value PY_54815, Value world_54816) { Globals& G = *now_; 
bool on13_54851 = false;
(void)({ const Value t120939 = c2_54807; invoke(t120939, NM(141), SITE(81650), nullptr, uint32_t(0)); });
{ double X_54852 = (std::floor((num(get(K_54805, NM(99), SITE(81651))) / 10.0)) * 10.0);
for (; ({ double t120941 = X_54852; less(Value(t120941), get(K_54805, NM(100), SITE(81652)), 0); }); (void)(X_54852 = (X_54852 + 10.0))) {
{
Value q3_54853 = ({ const Value t120942[] = {Value((X_54852 + 5.0))}; call(k_54850, undefined, t120942, uint32_t(1)); });
if (less(q3_54853, Value(0.3), 0)) {
continue;
}
(void)(on13_54851 = true);
Value i0_54854 = ({ const Value t120943[] = {Value(Jround((({ double t120944 = X_54852; (t120944 - num(get(K_54805, NM(99), SITE(81653)))); }) / num(dX_54845)))), Value(0.0), n3_54844}; call(G.clamp_25, undefined, t120943, uint32_t(3)); }); Value i1_54855 = ({ const Value t120945[] = {Value(Jround((({ double t120946 = (X_54852 + 10.0); (t120946 - num(get(K_54805, NM(99), SITE(81654)))); }) / num(dX_54845)))), Value(0.0), n3_54844}; call(G.clamp_25, undefined, t120945, uint32_t(3)); }); Value a2_54856 = ({ Value t120947 = get(K_54805, NM(99), SITE(81655)); add(t120947, Value((num(i0_54854) * num(dX_54845)))); }); Value b_54857 = ({ Value t120948 = get(K_54805, NM(99), SITE(81656)); add(t120948, Value((num(i1_54855) * num(dX_54845)))); });
(void)({ const Value t120949 = c2_54807; ({ const Value t120950[] = {({ const Value t120951[] = {a2_54856, ({ const Value t120952[] = {i0_54854}; call(z0_54848, undefined, t120952, uint32_t(1)); })}; call(PX_54814, undefined, t120951, uint32_t(2)); }), ({ const Value t120953[] = {({ const Value t120954 = world_54816; ({ const Value t120955[] = {a2_54856}; invoke(t120954, NM(344), SITE(81657), t120955, uint32_t(1)); }); }), ({ const Value t120956[] = {i0_54854}; call(z0_54848, undefined, t120956, uint32_t(1)); })}; call(PY_54815, undefined, t120953, uint32_t(2)); })}; invoke(t120949, NM(148), SITE(81658), t120950, uint32_t(2)); }); });
(void)({ const Value t120957 = c2_54807; ({ const Value t120958[] = {({ const Value t120959[] = {b_54857, ({ const Value t120960[] = {i1_54855}; call(z0_54848, undefined, t120960, uint32_t(1)); })}; call(PX_54814, undefined, t120959, uint32_t(2)); }), ({ const Value t120961[] = {({ const Value t120962 = world_54816; ({ const Value t120963[] = {b_54857}; invoke(t120962, NM(344), SITE(81659), t120963, uint32_t(1)); }); }), ({ const Value t120964[] = {i1_54855}; call(z0_54848, undefined, t120964, uint32_t(1)); })}; call(PY_54815, undefined, t120961, uint32_t(2)); })}; invoke(t120957, NM(147), SITE(81660), t120958, uint32_t(2)); }); });
(void)({ const Value t120965 = c2_54807; ({ const Value t120966[] = {({ const Value t120967[] = {b_54857, ({ const Value t120968[] = {i1_54855}; call(z1_54849, undefined, t120968, uint32_t(1)); })}; call(PX_54814, undefined, t120967, uint32_t(2)); }), ({ const Value t120969[] = {({ const Value t120970 = world_54816; ({ const Value t120971[] = {b_54857}; invoke(t120970, NM(344), SITE(81661), t120971, uint32_t(1)); }); }), ({ const Value t120972[] = {i1_54855}; call(z1_54849, undefined, t120972, uint32_t(1)); })}; call(PY_54815, undefined, t120969, uint32_t(2)); })}; invoke(t120965, NM(147), SITE(81662), t120966, uint32_t(2)); }); });
(void)({ const Value t120973 = c2_54807; ({ const Value t120974[] = {({ const Value t120975[] = {a2_54856, ({ const Value t120976[] = {i0_54854}; call(z1_54849, undefined, t120976, uint32_t(1)); })}; call(PX_54814, undefined, t120975, uint32_t(2)); }), ({ const Value t120977[] = {({ const Value t120978 = world_54816; ({ const Value t120979[] = {a2_54856}; invoke(t120978, NM(344), SITE(81663), t120979, uint32_t(1)); }); }), ({ const Value t120980[] = {i0_54854}; call(z1_54849, undefined, t120980, uint32_t(1)); })}; call(PY_54815, undefined, t120977, uint32_t(2)); })}; invoke(t120973, NM(147), SITE(81664), t120974, uint32_t(2)); }); });
}
} }
if (on13_54851) {
(void)({ const Value t120981 = c2_54807; invoke(t120981, NM(143), SITE(81665), nullptr, uint32_t(0)); });
}
return undefined;
}
// front 47718
Value w8744(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_55135 = c[0]; Value A3_55136 = c[1]; 
(void)({ const Value t121427 = self; ({ const Value t121428[] = {K_55135}; invoke(t121427, NM(70), SITE(82058), t121428, uint32_t(1)); }); });
if (((({ Value t121429 = get(get(K_55135, NM(103), SITE(82059)), NM(9), SITE(82060)); !equal(t121429, ({ 0.0; undefined; })); }) && !truthy(get(get(K_55135, NM(102), SITE(82061)), NM(432), SITE(82062)))) && less(get(get(K_55135, NM(102), SITE(82063)), NM(83), SITE(82064)), Value(0.03), 1))) {
{
Value g_55158 = ({ const Value t121430 = self; ({ const Value t121431[] = {made(SHAPE(1472), {Value(true), get(get(K_55135, NM(103), SITE(82065)), NM(9), SITE(82066))})}; invoke(t121430, NM(236), SITE(82067), t121431, uint32_t(1)); }); });
if (truthy(({ Value t121433; t121433 = ({ const Value t121434 = g_55158; if (t121434.none()) goto L121432; get(t121434, NM(30), SITE(82068)); }); L121432: t121433; }))) {
{
const Value t121435 = K_55135; needObject(t121435); Value c3_55159 = get(t121435, NM(110), SITE(82069)); Value H6_55160 = get(get(self, NM(30), SITE(82070)), NM(344), SITE(82071));
(void)({ const Value t121436 = c3_55159; invoke(t121436, NM(54), SITE(82072), nullptr, uint32_t(0)); });
(void)({ const Value t121437 = c3_55159; ({ const Value t121438[] = {get(A3_55136, NM(1168), SITE(82073)), get(A3_55136, NM(1478), SITE(82074))}; invoke(t121437, NM(165), SITE(82075), t121438, uint32_t(2)); }); });
(void)({ const Value t121439 = c3_55159; ({ const Value t121440[] = {Value((-std::atan((({ Value t121443 = ({ const Value t121441[] = {add(get(K_55135, NM(825), SITE(82076)), Value(1.3))}; call(H6_55160, undefined, t121441, uint32_t(1)); }); (num(t121443) - num(({ const Value t121442[] = {Value((num(get(K_55135, NM(825), SITE(82077))) - 1.3))}; call(H6_55160, undefined, t121442, uint32_t(1)); }))); }) / 2.6))))}; invoke(t121439, NM(531), SITE(82078), t121440, uint32_t(1)); }); });
(void)({ const Value t121444 = get(self, NM(1022), SITE(82079)); ({ const Value t121445[] = {K_55135, get(g_55158, NM(30), SITE(82080)), get(A3_55136, NM(825), SITE(82081)), Value((0.5 + (0.5 * std::sin(({ Value t121448 = ({ const Value t121446 = get(self, NM(1022), SITE(82082)); ({ const Value t121447[] = {get(K_55135, NM(102), SITE(82083))}; invoke(t121446, NM(799), SITE(82084), t121447, uint32_t(1)); }); }); (num(t121448) * G.TAU26_1319); }))))), ({ const Value t121449[] = {get(get(K_55135, NM(102), SITE(82085)), NM(83), SITE(82086)), Value(0.03), Value(0.1)}; call(G.ease_28, undefined, t121449, uint32_t(3)); })}; invoke(t121444, NM(2751), SITE(82087), t121445, uint32_t(5)); }); });
(void)({ const Value t121450 = c3_55159; invoke(t121450, NM(61), SITE(82088), nullptr, uint32_t(0)); });
}
}
}
}
const Value t121451 = K_55135; needObject(t121451); Value c2_55137 = get(t121451, NM(110), SITE(82089)); Value box10_55138 = get(t121451, NM(212), SITE(82090)); Value t121452 = get(t121451, NM(30), SITE(82091)); if (t121452.undef()) t121452 = get(box10_55138, NM(30), SITE(82092)); Value w_55139 = t121452; Value right_55140 = get(t121451, NM(272), SITE(82093)); Value css11_55141 = get(t121451, NM(198), SITE(82094)); Value mixc14_55142 = get(t121451, NM(199), SITE(82095)); Value L2_55143 = get(t121451, NM(154), SITE(82096)); Value here3_55144 = get(t121451, NM(102), SITE(82097)); Value f3_55145 = get(t121451, NM(166), SITE(82098)); Value dz_55146 = get(t121451, NM(257), SITE(82099)); Value time_55147 = get(t121451, NM(105), SITE(82100)); Value WHITE30_55148 = get(t121451, NM(1004), SITE(82101)); Value LAMP7_55149 = get(t121451, NM(1312), SITE(82102)); Value PX_55150 = get(t121451, NM(268), SITE(82103)); Value PY_55151 = get(t121451, NM(269), SITE(82104)); Value world_55152 = get(t121451, NM(101), SITE(82105)); Value bot_55153 = get(t121451, NM(266), SITE(82106)); Value yh_55154 = get(t121451, NM(587), SITE(82107)); Value h4_55155 = get(box10_55138, NM(167), SITE(82108)); Value W__55156 = get(box10_55138, NM(30), SITE(82109));
(void)({ w_55139; undefined; });
(void)({ const Value t121453 = self; ({ const Value t121454[] = {K_55135, A3_55136}; invoke(t121453, NM(2762), SITE(82110), t121454, uint32_t(2)); }); });
Value V3_55157 = get(here3_55144, NM(169), SITE(82111));
if ((less(V3_55157, Value(1500.0), 0) && !truthy(get(here3_55144, NM(432), SITE(82112))))) {
{
Value k_55161 = ({ const Value t121455[] = {Value((1.0 - std::exp((((-3.9) * 24.0) / num(V3_55157)))))}; call(G.clamp_25, undefined, t121455, uint32_t(1)); }); Value col_55162 = get(L2_55143, NM(246), SITE(82113));
Value g_55163 = ({ const Value t121456 = c2_55137; ({ const Value t121457[] = {get(box10_55138, NM(0), SITE(82114)), Value(0.0), right_55140, Value(0.0)}; invoke(t121456, NM(233), SITE(82115), t121457, uint32_t(4)); }); });
Value near13_55164 = ({ const Value t121458[] = {Value((({ Value t121459 = get(A3_55136, NM(1168), SITE(82116)); (num(t121459) - num(get(box10_55138, NM(0), SITE(82117)))); }) / num(W__55156))), Value(0.1), Value(0.9)}; call(G.clamp_25, undefined, t121458, uint32_t(3)); });
(void)({ const Value t121460 = g_55163; ({ const Value t121461[] = {Value(0.0), ({ const Value t121462[] = {col_55162, Value((0.62 * num(k_55161)))}; call(css11_55141, undefined, t121462, uint32_t(2)); })}; invoke(t121460, NM(234), SITE(82118), t121461, uint32_t(2)); }); });
(void)({ const Value t121463 = g_55163; ({ const Value t121464[] = {Value(Jmax(0.0, (num(near13_55164) - 0.22))), ({ const Value t121465[] = {col_55162, Value((0.3 * num(k_55161)))}; call(css11_55141, undefined, t121465, uint32_t(2)); })}; invoke(t121463, NM(234), SITE(82119), t121464, uint32_t(2)); }); });
(void)({ const Value t121466 = g_55163; ({ const Value t121467[] = {near13_55164, ({ const Value t121468[] = {col_55162, Value((0.16 * num(k_55161)))}; call(css11_55141, undefined, t121468, uint32_t(2)); })}; invoke(t121466, NM(234), SITE(82120), t121467, uint32_t(2)); }); });
(void)({ const Value t121469 = g_55163; ({ const Value t121470[] = {Value(Jmin(1.0, num(add(near13_55164, Value(0.28))))), ({ const Value t121471[] = {col_55162, Value((0.36 * num(k_55161)))}; call(css11_55141, undefined, t121471, uint32_t(2)); })}; invoke(t121469, NM(234), SITE(82121), t121470, uint32_t(2)); }); });
(void)({ const Value t121472 = g_55163; ({ const Value t121473[] = {Value(1.0), ({ const Value t121474[] = {col_55162, Value((0.74 * num(k_55161)))}; call(css11_55141, undefined, t121474, uint32_t(2)); })}; invoke(t121472, NM(234), SITE(82122), t121473, uint32_t(2)); }); });
(void)({ const Value t121475 = g_55163; set(c2_55137, NM(49), t121475, SITE(82123)); t121475; });
(void)({ const Value t121476 = c2_55137; ({ const Value t121477[] = {get(box10_55138, NM(0), SITE(82124)), get(box10_55138, NM(33), SITE(82125)), W__55156, h4_55155}; invoke(t121476, NM(243), SITE(82126), t121477, uint32_t(4)); }); });
if (less(get(here3_55144, NM(645), SITE(82127)), Value(0.05), 1)) {
{
Value y_55165 = ({ const Value t121478 = get(K_55135, NM(266), SITE(82128)); !t121478.none() ? t121478 : add(get(box10_55138, NM(33), SITE(82129)), h4_55155); }); Value y02_55166 = ({ const Value t121479[] = {get(here3_55144, NM(344), SITE(82130)), Value(27.5)}; call(PY_55151, undefined, t121479, uint32_t(2)); });
(void)({ const Value t121483 = ({ const Value t121480[] = {({ const Value t121481 = L2_55143; ({ const Value t121482[] = {listed({Value(204.0), Value(162.0), Value(110.0)})}; invoke(t121481, NM(237), SITE(82131), t121482, uint32_t(1)); }); }), Value((0.34 * num(get(here3_55144, NM(645), SITE(82132)))))}; call(css11_55141, undefined, t121480, uint32_t(2)); }); set(c2_55137, NM(49), t121483, SITE(82133)); t121483; });
(void)({ const Value t121484 = c2_55137; ({ const Value t121485[] = {get(box10_55138, NM(0), SITE(82134)), y02_55166, W__55156, Value(Jmax(0.0, (num(add(get(box10_55138, NM(33), SITE(82135)), h4_55155)) - num(y02_55166))))}; invoke(t121484, NM(243), SITE(82136), t121485, uint32_t(4)); }); });
(void)({ y_55165; undefined; });
}
}
if ((less(get(here3_55144, NM(1128), SITE(82137)), Value(0.2), 1) || less(get(here3_55144, NM(175), SITE(82138)), Value(0.1), 1))) {
{
Value lump_55167 = (less(get(here3_55144, NM(175), SITE(82141)), Value(0.1), 1) ? get(here3_55144, NM(175), SITE(82139)) : ({ const Value t121486[] = {get(here3_55144, NM(1128), SITE(82140)), Value(0.2), Value(0.8)}; call(G.ease_28, undefined, t121486, uint32_t(3)); })); Value col2_55168 = ({ const Value t121487[] = {get(L2_55143, NM(246), SITE(82142)), (less(get(here3_55144, NM(175), SITE(82144)), Value(0.1), 1) ? get(L2_55143, NM(38), SITE(82143)) : WHITE30_55148), Value((less(get(here3_55144, NM(175), SITE(82146)), Value(0.1), 1) ? 0.3 : (0.12 * num(get(L2_55143, NM(231), SITE(82145))))))}; call(mixc14_55142, undefined, t121487, uint32_t(3)); });
{ double i_55169 = 0.0;
for (; (i_55169 < 7.0); (i_55169 = (i_55169 + 1.0))) {
{
double G15_55170 = (80.0 + (50.0 * num(({ const Value t121489[] = {Value(26.0), Value(i_55169)}; call(G.hash_29, undefined, t121489, uint32_t(2)); })))); const Value t121494 = listOf(({ const Value t121490[] = {({ const Value t121491[] = {Value(22.0), Value(i_55169)}; call(G.hash_29, undefined, t121491, uint32_t(2)); }), Value(G15_55170), Value(({ Value t121493 = ({ Value t121492 = get(self, NM(64), SITE(82147)); add(t121492, Value((num(get(self, NM(1173), SITE(82148))) * 0.6))); }); (num(t121493) - (num(time_55147) * 0.4)); }))}; call(G.pass_1316, undefined, t121490, uint32_t(3)); })); Value d_55171 = element(t121494, 0.0); Value j_55172 = element(t121494, 1.0); double X_55173 = ((num(d_55171) - (G15_55170 / 2.0)) + 12.0); double z_55174 = (15.0 + (26.0 * num(({ const Value t121495[] = {Value(21.0), Value(i_55169), j_55172}; call(G.hash_29, undefined, t121495, uint32_t(3)); })))); double m3_55175 = (num(f3_55145) / num(add(Value(z_55174), dz_55146))); Value x_55176 = add(get(A3_55136, NM(1168), SITE(82149)), Value((X_55173 * m3_55175))); Value y_55177 = ({ const Value t121496[] = {({ Value t121498 = add(get(here3_55144, NM(344), SITE(82150)), Value(1.2)); add(t121498, Value((2.6 * num(({ const Value t121497[] = {Value(23.0), Value(i_55169), j_55172}; call(G.hash_29, undefined, t121497, uint32_t(3)); }))))); }), Value(z_55174)}; call(PY_55151, undefined, t121496, uint32_t(2)); });
(void)({ double t121501 = ((12.0 + (18.0 * num(({ const Value t121499[] = {Value(24.0), Value(i_55169), j_55172}; call(G.hash_29, undefined, t121499, uint32_t(3)); })))) * m3_55175); double t121502 = ((1.4 + (2.6 * num(({ const Value t121500[] = {Value(25.0), Value(i_55169), j_55172}; call(G.hash_29, undefined, t121500, uint32_t(3)); })))) * m3_55175); f1710(c2_55137, x_55176, y_55177, Value(t121501), Value(t121502), col2_55168, Value((0.3 * num(lump_55167)))); });
}
} }
}
}
if (truthy(({ const Value t121503 = get(A3_55136, NM(226), SITE(82151)); !truthy(t121503) ? t121503 : Value(!truthy(get(K_55135, NM(1448), SITE(82152)))); }))) {
{
Value x_55178 = ({ Value t121505 = get(A3_55136, NM(1168), SITE(82153)); add(t121505, Value(({ double t121504 = (num(get(A3_55136, NM(11), SITE(82154))) * 0.48); (t121504 * num(get(A3_55136, NM(825), SITE(82155)))); }))); }); double y_55179 = ({ Value t121506 = get(A3_55136, NM(1478), SITE(82156)); (num(t121506) - (0.7 * num(get(A3_55136, NM(825), SITE(82157))))); });
(void)({ Value t121508 = add(x_55178, Value((1.2 * num(get(A3_55136, NM(825), SITE(82158)))))); double t121509 = (3.4 * num(get(A3_55136, NM(825), SITE(82159)))); double t121510 = (1.8 * num(get(A3_55136, NM(825), SITE(82160)))); f1710(c2_55137, t121508, Value(y_55179), Value(t121509), Value(t121510), LAMP7_55149, Value(({ double t121507 = (0.5 * num(k_55161)); (t121507 * (0.35 + (0.65 * num(get(L2_55143, NM(189), SITE(82161)))))); }))); });
for (Walk t121511(get(A3_55136, NM(959), SITE(82162))); t121511.next();) { Value o_55180 = t121511.now();
if ((less(get(o_55180, NM(96), SITE(82163)), Value(0.0), 0) && !truthy(get(o_55180, NM(833), SITE(82164))))) {
{
Value z_55181 = ({ const Value t121512 = A3_55136; ({ const Value t121513[] = {o_55180}; invoke(t121512, NM(1383), SITE(82165), t121513, uint32_t(1)); }); }); double m3_55182 = (num(f3_55145) / num(add(z_55181, dz_55146)));
(void)({ Value t121520 = ({ const Value t121514[] = {Value(({ Value t121515 = get(o_55180, NM(64), SITE(82166)); (num(t121515) - (num(get(o_55180, NM(11), SITE(82167))) * 0.5)); })), z_55181}; call(PX_55150, undefined, t121514, uint32_t(2)); }); Value t121521 = ({ const Value t121516[] = {add(({ const Value t121517 = world_55152; ({ const Value t121518[] = {get(o_55180, NM(64), SITE(82168))}; invoke(t121517, NM(344), SITE(82169), t121518, uint32_t(1)); }); }), Value(0.7)), z_55181}; call(PY_55151, undefined, t121516, uint32_t(2)); }); f1710(c2_55137, t121520, t121521, Value((3.2 * m3_55182)), Value((2.0 * m3_55182)), LAMP7_55149, Value(({ double t121519 = (0.55 * num(k_55161)); (t121519 * (0.35 + (0.65 * num(get(L2_55143, NM(189), SITE(82170)))))); }))); });
}
}
}
}
}
}
}
if (!truthy(get(here3_55144, NM(432), SITE(82171)))) {
{
if (less(get(here3_55144, NM(83), SITE(82172)), Value(0.015), 1)) {
(void)({ const Value t121522 = self; ({ const Value t121523[] = {K_55135, A3_55136}; invoke(t121522, NM(2078), SITE(82173), t121523, uint32_t(2)); }); });
}
if (less(get(here3_55144, NM(1236), SITE(82174)), Value(0.03), 1)) {
(void)({ const Value t121524 = self; ({ const Value t121525[] = {K_55135, A3_55136}; invoke(t121524, NM(2763), SITE(82175), t121525, uint32_t(2)); }); });
}
if (less(get(here3_55144, NM(175), SITE(82176)), Value(0.06), 1)) {
(void)({ const Value t121526 = self; ({ const Value t121527[] = {K_55135}; invoke(t121526, NM(2764), SITE(82177), t121527, uint32_t(1)); }); });
}
(void)({ const Value t121528 = self; ({ const Value t121529[] = {K_55135, A3_55136}; invoke(t121528, NM(2765), SITE(82178), t121529, uint32_t(2)); }); });
}
}
return undefined;
}
// dodges 51902
Value w9069(const Call& c) { Globals& G = *now_; (void)c;      
if (({ Value t124849 = G.fine__1596; !equal(t124849, ({ 0.0; undefined; })); })) {
return G.fine__1596;
}
if (equal(Value(kindOf(globalOr(NM(31)))), TX(24))) {
return (G.fine__1596 = Value(true));
}
{ try {
Value e_56813 = ({ const Value t124851 = global(NM(31), SITE(84262)); ({ const Value t124852[] = {TX(310)}; invoke(t124851, NM(604), SITE(84263), t124852, uint32_t(1)); }); });
(void)({ const double t124854 = ({ const double t124853 = 512.0; set(e_56813, NM(344), Value(t124853), SITE(84264)); t124853; }); set(e_56813, NM(51), Value(t124854), SITE(84265)); t124854; });
Value x_56814 = ({ const Value t124855 = e_56813; ({ const Value t124856[] = {TX(311)}; invoke(t124855, NM(605), SITE(84266), t124856, uint32_t(1)); }); }); Value g_56815 = ({ const Value t124857 = x_56814; ({ const Value t124858[] = {Value(0.0), Value(0.0), Value(512.0), Value(0.0)}; invoke(t124857, NM(233), SITE(84267), t124858, uint32_t(4)); }); });
(void)({ const Value t124859 = g_56815; ({ const Value t124860[] = {Value(0.0), TX(534)}; invoke(t124859, NM(234), SITE(84268), t124860, uint32_t(2)); }); });
(void)({ const Value t124861 = g_56815; ({ const Value t124862[] = {Value(0.5), TX(534)}; invoke(t124861, NM(234), SITE(84269), t124862, uint32_t(2)); }); });
(void)({ const Value t124863 = g_56815; ({ const Value t124864[] = {Value(0.5), TX(2381)}; invoke(t124863, NM(234), SITE(84270), t124864, uint32_t(2)); }); });
(void)({ const Value t124865 = g_56815; ({ const Value t124866[] = {Value(1.0), TX(2381)}; invoke(t124865, NM(234), SITE(84271), t124866, uint32_t(2)); }); });
(void)({ const Value t124867 = TX(6750); set(x_56814, NM(49), t124867, SITE(84272)); t124867; });
(void)({ const Value t124868 = x_56814; ({ const Value t124869[] = {Value(0.0), Value(0.0), Value(512.0), Value(512.0)}; invoke(t124868, NM(243), SITE(84273), t124869, uint32_t(4)); }); });
(void)({ const Value t124870 = TX(1848); set(x_56814, NM(281), t124870, SITE(84274)); t124870; });
(void)({ const Value t124871 = g_56815; set(x_56814, NM(49), t124871, SITE(84275)); t124871; });
(void)({ const Value t124872 = x_56814; ({ const Value t124873[] = {Value(0.0), Value(0.0), Value(512.0), Value(512.0)}; invoke(t124872, NM(243), SITE(84276), t124873, uint32_t(4)); }); });
Value a2_56816 = element(get(({ const Value t124874 = x_56814; ({ const Value t124875[] = {Value(100.0), Value(100.0), Value(1.0), Value(1.0)}; invoke(t124874, NM(1021), SITE(84277), t124875, uint32_t(4)); }); }), NM(607), SITE(84278)), 0.0); Value b_56817 = element(get(({ const Value t124876 = x_56814; ({ const Value t124877[] = {Value(400.0), Value(100.0), Value(1.0), Value(1.0)}; invoke(t124876, NM(1021), SITE(84279), t124877, uint32_t(4)); }); }), NM(607), SITE(84280)), 0.0);
(void)(G.fine__1596 = Value(((std::fabs((num(a2_56816) - 120.0)) < 5.0) && (std::fabs((num(b_56817) - 60.0)) < 3.0))));
(void)({ const double t124879 = ({ const double t124878 = 0.0; set(e_56813, NM(344), Value(t124878), SITE(84281)); t124878; }); set(e_56813, NM(51), Value(t124879), SITE(84282)); t124879; });
}
 catch (Thrown& t124850) { (void)t124850; 
(void)(G.fine__1596 = Value(false));
} }
return G.fine__1596;
}
// oldfort 56420
Value w9108(const Call& c) { Globals& G = *now_; (void)c;     Value K_57127 = c[0]; Value i_57128 = c[1]; Value T4_57129 = c[2]; 
Value P14_57130 = f92(K_57127, T4_57129, made(SHAPE(1195), {({ const Value t125668 = K_57127; ({ const Value t125669[] = {Value(0.7), get(T4_57129, NM(200), SITE(84733))}; invoke(t125668, NM(356), SITE(84734), t125669, uint32_t(2)); }); }), Value((less(({ const Value t125670 = T4_57129; ({ const Value t125671[] = {Value(1.0)}; invoke(t125670, NM(108), SITE(84735), t125671, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})); Value s2_57131 = listed({Value(150.0), Value(146.0), Value(136.0)});
(void)({ const Value t125672 = P14_57130; ({ const Value t125673[] = {listed({listed({Value((-46.0)), Value((-6.0))}), listed({Value((-44.0)), Value(9.0)}), listed({Value((-30.0)), Value(12.0)}), listed({Value((-22.0)), Value(9.0)}), listed({Value((-14.0)), Value(13.0)}), listed({Value(2.0), Value(12.0)}), listed({Value(8.0), Value(8.0)}), listed({Value(20.0), Value(11.0)}), listed({Value(38.0), Value(9.0)}), listed({Value(44.0), Value(3.0)}), listed({Value(50.0), Value((-6.0))})}), s2_57131}; invoke(t125672, NM(211), SITE(84736), t125673, uint32_t(2)); }); });
if (less(get(K_57127, NM(307), SITE(84737)), Value(0.3), 1)) {
(void)({ const Value t125674[] = {K_57127, P14_57130, listed({listed({Value((-46.0)), Value(4.0)}), listed({Value((-44.0)), Value(9.0)}), listed({Value((-30.0)), Value(12.0)}), listed({Value((-22.0)), Value(9.0)}), listed({Value((-14.0)), Value(13.0)}), listed({Value(2.0), Value(12.0)}), listed({Value(8.0), Value(8.0)}), listed({Value(20.0), Value(11.0)}), listed({Value(38.0), Value(9.0)}), listed({Value(44.0), Value(3.0)})}), Value(function(w9109, "", 1, {T4_57129}, 2))}; call(G.cap_435, undefined, t125674, uint32_t(4)); });
}
(void)({ const Value t125675 = P14_57130; ({ const Value t125676[] = {Value((-38.0)), Value(3.0), Value(9.0), Value(1.0), Value(8.0), Value(0.0), Value(3.0), Value(2.0), get(i_57128, NM(86), SITE(84738)), made(SHAPE(1200), {Value(1.0), Value(0.0), listed({Value(46.0), Value(44.0), Value(42.0)})})}; invoke(t125675, NM(222), SITE(84739), t125676, uint32_t(10)); }); });
for (Walk t125677(listed({Value((-34.0)), Value((-8.0)), Value(26.0)})); t125677.next();) { Value a2_57133 = t125677.now();
(void)({ const Value t125678 = P14_57130; ({ const Value t125679[] = {listed({listed({Value((num(a2_57133) - 4.0)), Value(11.0)}), listed({Value((num(a2_57133) - 3.0)), Value(14.0)}), listed({a2_57133, Value(15.0)}), listed({add(a2_57133, Value(3.0)), Value(14.0)}), listed({add(a2_57133, Value(4.0)), Value(11.0)})}), listed({Value(120.0), Value(88.0), Value(72.0)})}; invoke(t125678, NM(211), SITE(84740), t125679, uint32_t(2)); }); });
}
(void)({ const Value t125680 = P14_57130; ({ const Value t125681[] = {listed({listed({listed({Value((-44.0)), Value(5.0)}), listed({Value((-20.0)), Value(6.0)})}), listed({listed({Value((-10.0)), Value(5.0)}), listed({Value(30.0), Value(6.0)})}), listed({listed({Value(6.0), Value(8.0)}), listed({Value(10.0), Value((-2.0))})})}), get(P14_57130, NM(205), SITE(84741)), Value(0.8)}; invoke(t125680, NM(213), SITE(84742), t125681, uint32_t(3)); }); });
(void)({ const Value t125682 = P14_57130; ({ const Value t125683[] = {listed({listed({listed({Value(12.0), Value(9.0)}), listed({Value(12.0), Value(17.0)})}), listed({listed({Value(10.2), Value(14.8)}), listed({Value(13.8), Value(14.8)})})}), listed({Value(110.0), Value(90.0), Value(72.0)}), Value(1.4)}; invoke(t125682, NM(213), SITE(84743), t125683, uint32_t(3)); }); });
return undefined;
}
// crag 57233
Value w9197(const Call& c) { Globals& G = *now_; (void)c;     Value sd_57632 = c[0]; Value X_57633 = c[1]; Value z_57634 = c[2]; 
return ({ const Value t127091[] = {({ Value t127094 = ({ const Value t127092[] = {sd_57632, Value((1660.0 + double(i32((num(z_57634) / 700.0)) | i32(0.0)))), Value((num(X_57633) / ((num(z_57634) * 0.5) + 320.0)))}; call(G.noise_30, undefined, t127092, uint32_t(3)); }); add(t127094, Value((0.12 * num(({ const Value t127093[] = {sd_57632, Value(1661.0), Value((num(X_57633) / ((num(z_57634) * 0.06) + 40.0)))}; call(G.noise_30, undefined, t127093, uint32_t(3)); }))))); }), Value((-0.04)), Value(0.06)}; call(G.ease_28, undefined, t127091, uint32_t(3)); });
}
// over6 57306
Value w9212(const Call& c) { (void)c;     Value first3_57717 = c[0]; 
return Value(function(w9213, "", 9, {first3_57717}, 2));
}
// near5 58751
Value w9354(const Call& c) { (void)c;     Value K_58276 = c[0]; 
return Value(function(w9355, "", 1, {K_58276}, 2));
}
// glow 58806
Value w9365(const Call& c) { (void)c;     Value K_58319 = c[0]; Value x_58320 = c[1]; Value y_58321 = c[2]; Value r_58322 = c[3]; Value col_58323 = c[4]; Value a2_58324 = c[5]; 
if (less(a2_58324, Value(0.02), 0)) {
return undefined;
}
const Value t128445 = K_58319; needObject(t128445); Value c2_58325 = get(t128445, NM(110), SITE(86482)); Value g_58326 = ({ const Value t128446 = c2_58325; ({ const Value t128447[] = {x_58320, y_58321, Value(0.0), x_58320, y_58321, r_58322}; invoke(t128446, NM(244), SITE(86483), t128447, uint32_t(6)); }); });
(void)({ const Value t128448 = g_58326; ({ const Value t128449[] = {Value(0.0), ({ const Value t128450 = K_58319; ({ const Value t128451[] = {col_58323, a2_58324}; invoke(t128450, NM(198), SITE(86484), t128451, uint32_t(2)); }); })}; invoke(t128448, NM(234), SITE(86485), t128449, uint32_t(2)); }); });
(void)({ const Value t128452 = g_58326; ({ const Value t128453[] = {Value(0.4), ({ const Value t128454 = K_58319; ({ const Value t128455[] = {col_58323, Value((num(a2_58324) * 0.34))}; invoke(t128454, NM(198), SITE(86486), t128455, uint32_t(2)); }); })}; invoke(t128452, NM(234), SITE(86487), t128453, uint32_t(2)); }); });
(void)({ const Value t128456 = g_58326; ({ const Value t128457[] = {Value(1.0), ({ const Value t128458 = K_58319; ({ const Value t128459[] = {col_58323, Value(0.0)}; invoke(t128458, NM(198), SITE(86488), t128459, uint32_t(2)); }); })}; invoke(t128456, NM(234), SITE(86489), t128457, uint32_t(2)); }); });
(void)({ const Value t128460 = g_58326; set(c2_58325, NM(49), t128460, SITE(86490)); t128460; });
(void)({ const Value t128461 = c2_58325; ({ const Value t128462[] = {Value((num(x_58320) - num(r_58322))), Value((num(y_58321) - num(r_58322))), Value((num(r_58322) * 2.0)), Value((num(r_58322) * 2.0))}; invoke(t128461, NM(243), SITE(86491), t128462, uint32_t(4)); }); });
return undefined;
}
// rig 58967
Value w9396(const Call& c) { Globals& G = *now_; (void)c;     Value name_58465 = c[0]; Value high4_58466 = c[1]; Value box10_58467 = c[2]; Value ribs3_58468 = c[3]; 
(void)({ Value t128666 = G.RIG_1753; ({ const Value t128665 = listed({({ const Value t128663[] = {box10_58467}; call(G.P24_1726, undefined, t128663, uint32_t(1)); }), ({ const Value t128664[] = {ribs3_58468}; call(G.P24_1726, undefined, t128664, uint32_t(1)); })}); put(t128666, name_58465, t128665); t128665; }); });
(void)({ Value t128667 = made(SHAPE(1521), {Value(9.45), Value(1.7), Value(4.2), listed({Value(3.0), Value(1.15)}), TX(6916), TX(6917), TX(6918), listed({listed({Value(2.35), Value(0.5)}), listed({Value(3.65), Value(0.5)}), listed({Value(8.37), Value(0.5)})}), listed({Value(9.25), Value(1.5)}), listed({Value(1.7), Value(0.95)}), listed({Value(5.55), Value(2.62)}), G.cab2_1750, TX(6919)}); f2316(name_58465, t128667, made(SHAPE(1522), {Value(3.4), Value((-12.3)), high4_58466, TX(6920), listed({listed({Value((-10.9)), Value(0.5)}), listed({Value((-9.6)), Value(0.5)})}), listed({Value((-12.3)), Value(0.95)})}), undefined); });
return undefined;
}
// trailers 59679
Value w9423(const Call& c) { Globals& G = *now_; (void)c;     Value K_58674 = c[0]; Value i_58675 = c[1]; Value T4_58676 = c[2]; 
const Value t129407 = T4_58676; needObject(t129407); Value r_58677 = get(t129407, NM(108), SITE(87011)); Value P14_58678 = ({ const Value t129408[] = {K_58674, get(T4_58676, NM(90), SITE(87012)), add(get(T4_58676, NM(33), SITE(87013)), Value(1.0)), get(T4_58676, NM(200), SITE(87014)), get(T4_58676, NM(204), SITE(87015))}; call(G.pen4_1730, undefined, t129408, uint32_t(5)); }); Value mat5_58679 = ({ const Value t129409[] = {K_58674}; call(G.near5_1728, undefined, t129409, uint32_t(1)); }); const Value t129410 = K_58674; needObject(t129410); Value c2_58680 = get(t129410, NM(110), SITE(87016)); Value L2_58681 = get(t129410, NM(154), SITE(87017)); Value silver_58682 = listed({({ const Value t129411[] = {listed({Value(186.0), Value(194.0), Value(198.0)})}; call(mat5_58679, undefined, t129411, uint32_t(1)); }), ({ const Value t129412[] = {listed({Value(172.0), Value(182.0), Value(188.0)})}; call(mat5_58679, undefined, t129412, uint32_t(1)); }), ({ const Value t129413[] = {listed({Value(196.0), Value(190.0), Value(176.0)})}; call(mat5_58679, undefined, t129413, uint32_t(1)); })});
(void)({ const double t129414 = 1.0; set(c2_58680, NM(144), Value(t129414), SITE(87018)); t129414; });
{ double j_58687 = 0.0;
for (; (j_58687 < 3.0); (j_58687 = (j_58687 + 1.0))) {
{
double a2_58688 = ((-17.0) + (j_58687 * 13.0)); double w_58689 = (6.6 + (1.4 * num(({ const Value t129416[] = {Value(j_58687)}; call(r_58677, undefined, t129416, uint32_t(1)); }))));
(void)({ const Value t129417 = P14_58678; ({ const Value t129418[] = {Value((a2_58688 + (w_58689 * 0.5))), Value(0.36), Value(0.36), ({ const Value t129419[] = {listed({Value(38.0), Value(38.0), Value(40.0)})}; call(mat5_58679, undefined, t129419, uint32_t(1)); }), Value(true)}; invoke(t129417, NM(215), SITE(87019), t129418, uint32_t(5)); }); });
(void)({ const Value t129420 = c2_58680; invoke(t129420, NM(141), SITE(87020), nullptr, uint32_t(0)); });
Value X_58690 = get(P14_58678, NM(90), SITE(87021)); Value Y_58691 = get(P14_58678, NM(207), SITE(87022));
(void)({ const Value t129421 = c2_58680; ({ const Value t129422[] = {({ const Value t129423[] = {Value(a2_58688)}; call(X_58690, undefined, t129423, uint32_t(1)); }), ({ const Value t129424[] = {Value(0.6)}; call(Y_58691, undefined, t129424, uint32_t(1)); })}; invoke(t129421, NM(148), SITE(87023), t129422, uint32_t(2)); }); });
(void)({ const Value t129425 = c2_58680; ({ const Value t129426[] = {({ const Value t129427[] = {Value((a2_58688 - 0.5))}; call(X_58690, undefined, t129427, uint32_t(1)); }), ({ const Value t129428[] = {Value(2.7)}; call(Y_58691, undefined, t129428, uint32_t(1)); }), ({ const Value t129429[] = {Value((a2_58688 + 1.5))}; call(X_58690, undefined, t129429, uint32_t(1)); }), ({ const Value t129430[] = {Value(2.85)}; call(Y_58691, undefined, t129430, uint32_t(1)); })}; invoke(t129425, NM(329), SITE(87024), t129426, uint32_t(4)); }); });
(void)({ const Value t129431 = c2_58680; ({ const Value t129432[] = {({ const Value t129433[] = {Value(((a2_58688 + w_58689) - 1.5))}; call(X_58690, undefined, t129433, uint32_t(1)); }), ({ const Value t129434[] = {Value(2.85)}; call(Y_58691, undefined, t129434, uint32_t(1)); })}; invoke(t129431, NM(147), SITE(87025), t129432, uint32_t(2)); }); });
(void)({ const Value t129435 = c2_58680; ({ const Value t129436[] = {({ const Value t129437[] = {Value(((a2_58688 + w_58689) + 0.5))}; call(X_58690, undefined, t129437, uint32_t(1)); }), ({ const Value t129438[] = {Value(2.7)}; call(Y_58691, undefined, t129438, uint32_t(1)); }), ({ const Value t129439[] = {Value((a2_58688 + w_58689))}; call(X_58690, undefined, t129439, uint32_t(1)); }), ({ const Value t129440[] = {Value(0.6)}; call(Y_58691, undefined, t129440, uint32_t(1)); })}; invoke(t129435, NM(329), SITE(87026), t129436, uint32_t(4)); }); });
(void)({ const Value t129441 = c2_58680; invoke(t129441, NM(146), SITE(87027), nullptr, uint32_t(0)); });
(void)({ const Value t129442 = element(silver_58682, j_58687); set(c2_58680, NM(49), t129442, SITE(87028)); t129442; });
(void)({ const Value t129443 = c2_58680; invoke(t129443, NM(143), SITE(87029), nullptr, uint32_t(0)); });
(void)({ const Value t129444 = get(T4_58676, NM(204), SITE(87030)); set(c2_58680, NM(140), t129444, SITE(87031)); t129444; });
(void)({ const Value t129445 = c2_58680; invoke(t129445, NM(145), SITE(87032), nullptr, uint32_t(0)); });
(void)({ const Value t129446 = P14_58678; ({ const Value t129447[] = {listed({listed({listed({Value((a2_58688 - 0.1)), Value(1.1)}), listed({Value(((a2_58688 + w_58689) + 0.1)), Value(1.1)})}), listed({listed({Value((a2_58688 + (w_58689 * 0.3))), Value(0.6)}), listed({Value((a2_58688 + (w_58689 * 0.3))), Value(2.8)})}), listed({listed({Value((a2_58688 + (w_58689 * 0.72))), Value(0.6)}), listed({Value((a2_58688 + (w_58689 * 0.72))), Value(2.8)})})}), ({ const Value t129448 = K_58674; ({ const Value t129449[] = {G.BLACK8_1725, Value(0.2)}; invoke(t129448, NM(198), SITE(87033), t129449, uint32_t(2)); }); }), Value(0.7)}; invoke(t129446, NM(213), SITE(87034), t129447, uint32_t(3)); }); });
(void)({ const Value t129450 = P14_58678; ({ const Value t129451[] = {Value((a2_58688 + 0.7)), Value(1.5), Value(1.1), Value(0.8), ({ const Value t129452[] = {K_58674, ({ const Value t129453[] = {Value((10.0 + j_58687))}; call(r_58677, undefined, t129453, uint32_t(1)); })}; call(G.pane2_1729, undefined, t129452, uint32_t(2)); })}; invoke(t129450, NM(212), SITE(87035), t129451, uint32_t(5)); }); });
(void)({ const Value t129454 = P14_58678; ({ const Value t129455[] = {Value((a2_58688 + (w_58689 * 0.44))), Value(0.65), Value(0.9), Value(1.9), ({ const Value t129456[] = {({ Value t129457 = listed({listed({Value(84.0), Value(142.0), Value(148.0)}), listed({Value(186.0), Value(84.0), Value(66.0)}), listed({Value(206.0), Value(160.0), Value(76.0)})}); element(t129457, j_58687); })}; call(mat5_58679, undefined, t129456, uint32_t(1)); })}; invoke(t129454, NM(212), SITE(87036), t129455, uint32_t(5)); }); });
(void)({ const Value t129458 = P14_58678; ({ const Value t129459[] = {Value((a2_58688 + (w_58689 * 0.76))), Value(1.5), Value(1.0), Value(0.8), ({ const Value t129460[] = {K_58674, ({ const Value t129461[] = {Value((14.0 + j_58687))}; call(r_58677, undefined, t129461, uint32_t(1)); })}; call(G.pane2_1729, undefined, t129460, uint32_t(2)); })}; invoke(t129458, NM(212), SITE(87037), t129459, uint32_t(5)); }); });
(void)({ const Value t129462 = P14_58678; ({ const Value t129463[] = {Value(((a2_58688 + w_58689) - 0.1)), Value(0.6), Value(1.2), Value(0.12), ({ const Value t129464[] = {listed({Value(90.0), Value(88.0), Value(86.0)})}; call(mat5_58679, undefined, t129464, uint32_t(1)); }), Value(false)}; invoke(t129462, NM(212), SITE(87038), t129463, uint32_t(6)); }); });
if ((j_58687 < 2.0)) {
{
(void)({ const Value t129465 = P14_58678; ({ const Value t129466[] = {listed({listed({Value((a2_58688 + (w_58689 * 0.36))), Value(2.55)}), listed({Value(((a2_58688 + (w_58689 * 0.36)) + 0.3)), Value(2.75)}), listed({Value(((a2_58688 + w_58689) + 0.6)), Value(2.5)}), listed({Value(((a2_58688 + w_58689) + 1.0)), Value(2.15)})}), ({ const Value t129467[] = {({ Value t129468 = listed({listed({Value(206.0), Value(96.0), Value(74.0)}), listed({Value(88.0), Value(150.0), Value(156.0)})}); element(t129468, j_58687); })}; call(mat5_58679, undefined, t129467, uint32_t(1)); })}; invoke(t129465, NM(211), SITE(87039), t129466, uint32_t(2)); }); });
(void)({ const Value t129469 = P14_58678; ({ const Value t129470[] = {listed({listed({listed({Value(((a2_58688 + w_58689) + 0.9)), Value(2.2)}), listed({Value(((a2_58688 + w_58689) + 0.9)), Value(0.0)})})})}; invoke(t129469, NM(213), SITE(87040), t129470, uint32_t(1)); }); });
}
}
}
} }
Value l_58683 = Value(array()); Value bulbs2_58684 = Value(array());
{ double j_58692 = 0.0;
for (; (j_58692 < 3.0); (j_58692 = (j_58692 + 1.0))) {
{
double a2_58693 = ((-17.0) + (j_58692 * 13.0)); double b_58694 = (a2_58693 + 13.0);
{ double e_58695 = 0.0;
for (; (e_58695 <= 8.0); (e_58695 = (e_58695 + 1.0))) {
{
double u_58696 = (e_58695 / 8.0); double y_58697 = (4.3 - (1.1 * std::sin((u_58696 * M_PI))));
(void)({ const Value t129473 = l_58683; ({ const Value t129474[] = {listed({({ const Value t129475[] = {Value(a2_58693), Value(b_58694), Value(u_58696)}; call(G.mix_26, undefined, t129475, uint32_t(3)); }), Value(y_58697)})}; invoke(t129473, NM(5), SITE(87041), t129474, uint32_t(1)); }); });
(void)({ const Value t129476 = bulbs2_58684; ({ const Value t129477[] = {listed({({ const Value t129478[] = {Value(a2_58693), Value(b_58694), Value(u_58696)}; call(G.mix_26, undefined, t129478, uint32_t(3)); }), Value((y_58697 - 0.14)), Value(({ double t129479 = e_58695; (t129479 + (j_58692 * 9.0)); }))})}; invoke(t129476, NM(5), SITE(87042), t129477, uint32_t(1)); }); });
}
} }
(void)({ const Value t129480 = P14_58678; ({ const Value t129481[] = {listed({listed({listed({Value(a2_58693), Value(0.0)}), listed({Value(a2_58693), Value(4.3)})})})}; invoke(t129480, NM(213), SITE(87043), t129481, uint32_t(1)); }); });
}
} }
(void)({ const Value t129482 = P14_58678; ({ const Value t129483[] = {listed({l_58683}), ({ const Value t129484 = K_58674; ({ const Value t129485[] = {G.BLACK8_1725, Value(0.4)}; invoke(t129484, NM(198), SITE(87044), t129485, uint32_t(2)); }); }), Value(0.7)}; invoke(t129482, NM(213), SITE(87045), t129483, uint32_t(3)); }); });
if (less(get(L2_58681, NM(189), SITE(87046)), Value(0.01), 1)) {
for (Walk t129486(bulbs2_58684); t129486.next();) { const Value t129487 = listOf(t129486.now()); Value a2_58698 = element(t129487, 0.0); Value b_58699 = element(t129487, 1.0); Value e_58700 = element(t129487, 2.0);
{
(void)({ const Value t129491 = ({ const Value t129488 = K_58674; ({ const Value t129489[] = {({ Value t129490 = listed({listed({Value(255.0), Value(210.0), Value(140.0)}), listed({Value(255.0), Value(140.0), Value(110.0)}), listed({Value(150.0), Value(220.0), Value(190.0)})}); element(t129490, Jmod(num(e_58700), 3.0)); }), get(L2_58681, NM(189), SITE(87047))}; invoke(t129488, NM(198), SITE(87048), t129489, uint32_t(2)); }); }); set(c2_58680, NM(49), t129491, SITE(87049)); t129491; });
(void)({ const Value t129492 = c2_58680; ({ const Value t129493[] = {Value((num(({ const Value t129494 = P14_58678; ({ const Value t129495[] = {a2_58698}; invoke(t129494, NM(90), SITE(87050), t129495, uint32_t(1)); }); })) - 0.9)), Value((num(({ const Value t129496 = P14_58678; ({ const Value t129497[] = {b_58699}; invoke(t129496, NM(207), SITE(87051), t129497, uint32_t(1)); }); })) - 0.9)), Value(1.9), Value(1.9)}; invoke(t129492, NM(243), SITE(87052), t129493, uint32_t(4)); }); });
}
}
}
Value pink_58685 = ({ const Value t129498[] = {listed({Value(220.0), Value(122.0), Value(140.0)})}; call(mat5_58679, undefined, t129498, uint32_t(1)); });
for (Walk t129499(listed({Value(21.6), Value(23.0)})); t129499.next();) { Value a2_58701 = t129499.now();
{
(void)({ const Value t129500 = P14_58678; ({ const Value t129501[] = {listed({listed({listed({a2_58701, Value(0.0)}), listed({a2_58701, Value(0.6)})})})}; invoke(t129500, NM(213), SITE(87053), t129501, uint32_t(1)); }); });
(void)({ const Value t129502 = P14_58678; ({ const Value t129503[] = {listed({listed({Value((num(a2_58701) - 0.32)), Value(0.62)}), listed({add(a2_58701, Value(0.1)), Value(0.9)}), listed({add(a2_58701, Value(0.26)), Value(0.74)}), listed({add(a2_58701, Value(0.06)), Value(0.56)})}), pink_58685, Value(false)}; invoke(t129502, NM(211), SITE(87054), t129503, uint32_t(3)); }); });
(void)({ const Value t129504 = P14_58678; ({ const Value t129505[] = {listed({listed({listed({add(a2_58701, Value(0.2)), Value(0.74)}), listed({add(a2_58701, Value(0.34)), Value(1.02)}), listed({add(a2_58701, Value(0.22)), Value(1.18)}), listed({add(a2_58701, Value(0.4)), Value(1.12)})})}), pink_58685, Value(1.3)}; invoke(t129504, NM(213), SITE(87055), t129505, uint32_t(3)); }); });
}
}
double camp2_58686 = ({ Value t129509 = ({ const Value t129506[] = {K_58674, ({ const Value t129507[] = {Value(66.0)}; call(r_58677, undefined, t129507, uint32_t(1)); }), Value(0.0), Value((-4.0))}; call(G.night__1762, undefined, t129506, uint32_t(4)); }); (num(t129509) * (1.0 - num(({ const Value t129508[] = {get(get(K_58674, NM(102), SITE(87056)), NM(83), SITE(87057)), Value(0.04), Value(0.16)}; call(G.ease_28, undefined, t129508, uint32_t(3)); })))); });
(void)({ const Value t129510[] = {K_58674, Value(camp2_58686), Value(function(w9424, "", 0, {i_58675, K_58674, P14_58678, T4_58676, L2_58681}, 2))}; call(G.shown_1763, undefined, t129510, uint32_t(3)); });
(void)({ const Value t129511[] = {K_58674, Value(((1.0 - num(({ const Value t129512[] = {K_58674, ({ const Value t129513[] = {Value(66.0)}; call(r_58677, undefined, t129513, uint32_t(1)); }), Value(2.0), Value((-2.0))}; call(G.night__1762, undefined, t129512, uint32_t(4)); }))) * (1.0 - camp2_58686))), Value(function(w9425, "", 0, {K_58674, i_58675}, 2))}; call(G.shown_1763, undefined, t129511, uint32_t(3)); });
return undefined;
}
// function 60032
Value w9465(const Call& c) { (void)c;   const Value K_58905 = c.fn->held_()[0]; const Value X_58914 = c.fn->held_()[1]; const Value q2_58906 = c.fn->held_()[2]; const double dir_58913 = num(c.fn->held_()[3]); const bool on13_58912 = truthy(c.fn->held_()[4]); const double go4_58911 = num(c.fn->held_()[5]); const double span6_58909 = num(c.fn->held_()[6]);   
return ({ const Value t130250 = K_58905; ({ const Value t130251[] = {TX(766), X_58914, get(q2_58906, NM(88), SITE(87588)), made(SHAPE(449), {Value(dir_58913), (on13_58912 ? Value((((go4_58911 * span6_58909) / 0.5) * M_PI)) : ({ 0.0; undefined; })), Value((on13_58912 ? 0.0 : (-0.25))), TX(6990), TX(6991), Value((num(get(K_58905, NM(105), SITE(87589))) * 2.0))})}; invoke(t130250, NM(926), SITE(87590), t130251, uint32_t(4)); }); });
}
// shield 60137
Value w9482(const Call& c) { Globals& G = *now_; (void)c;     Value K_59003 = c[0]; Value q2_59004 = c[1]; Value T4_59005 = c[2]; 
Value P14_59006 = ({ const Value t130495[] = {K_59003, q2_59004, T4_59005}; call(G.straight_1767, undefined, t130495, uint32_t(3)); });
(void)({ const Value t130496[] = {K_59003, P14_59006, Value(0.0), Value(2.2)}; call(G.post_1773, undefined, t130496, uint32_t(4)); });
Value l_59007 = listed({listed({Value((-0.42)), Value(2.9)}), listed({Value((-0.3)), Value(3.02)}), listed({Value((-0.12)), Value(2.95)}), listed({Value(0.0), Value(3.04)}), listed({Value(0.12), Value(2.95)}), listed({Value(0.3), Value(3.02)}), listed({Value(0.42), Value(2.9)}), listed({Value(0.36), Value(2.68)}), listed({Value(0.42), Value(2.44)}), listed({Value(0.3), Value(2.2)}), listed({Value(0.0), Value(2.06)}), listed({Value((-0.3)), Value(2.2)}), listed({Value((-0.42)), Value(2.44)}), listed({Value((-0.36)), Value(2.68)})});
(void)({ const Value t130497 = P14_59006; ({ const Value t130498[] = {l_59007, ({ const Value t130499 = T4_59005; ({ const Value t130500[] = {listed({Value(232.0), Value(230.0), Value(222.0)})}; invoke(t130499, NM(143), SITE(87760), t130500, uint32_t(1)); }); })}; invoke(t130497, NM(211), SITE(87761), t130498, uint32_t(2)); }); });
(void)({ const Value t130501 = P14_59006; ({ const Value t130502[] = {listed({listed({listed({Value((-0.36)), Value(2.78)}), listed({Value(0.36), Value(2.78)})})}), ({ const Value t130503 = K_59003; ({ const Value t130504[] = {G.BLACK8_1725, Value(0.8)}; invoke(t130503, NM(198), SITE(87762), t130504, uint32_t(2)); }); }), Value(1.0)}; invoke(t130501, NM(213), SITE(87763), t130502, uint32_t(3)); }); });
(void)({ const Value t130505 = P14_59006; ({ const Value t130506[] = {TX(7010), Value(0.0), Value(2.24), Value(0.56), ({ const Value t130507 = K_59003; ({ const Value t130508[] = {G.BLACK8_1725, Value(0.92)}; invoke(t130507, NM(198), SITE(87764), t130508, uint32_t(2)); }); })}; invoke(t130505, NM(60), SITE(87765), t130506, uint32_t(5)); }); });
return undefined;
}
// function 60540
Value w9520(const Call& c) { Globals& G = *now_; (void)c;   const Value near__59198 = c.fn->held_()[0]; const Value far__59199 = c.fn->held_()[1]; const Value w_59200 = c.fn->held_()[2];  Value X_59201 = c[0]; Value z_59202 = c[1]; Value base9_59203 = c[2]; Value k_59204 = c[3]; Value sd_59205 = c[4]; 
Value top2_59206 = (less(z_59202, Value(9000.0), 0) ? near__59198 : (less(z_59202, Value(20000.0), 0) ? far__59199 : Value((num(far__59199) * 1.6)))); double u_59207 = ({ double t131032 = (num(w_59200) * 0.34); (t131032 + (num(z_59202) * 0.06)); }); double a2_59208 = (1.0 - std::fabs(num(({ const Value t131033[] = {sd_59205, add(k_59204, Value(100.0)), Value((num(X_59201) / u_59207))}; call(G.noise_30, undefined, t131033, uint32_t(3)); })))); double b_59209 = (1.0 - std::fabs(num(({ const Value t131034[] = {sd_59205, add(k_59204, Value(120.0)), Value((num(X_59201) / (u_59207 * 0.36)))}; call(G.noise_30, undefined, t131034, uint32_t(3)); })))); double d_59210 = (1.0 - std::fabs(num(({ const Value t131035[] = {sd_59205, add(k_59204, Value(140.0)), Value((num(X_59201) / (u_59207 * 0.13)))}; call(G.noise_30, undefined, t131035, uint32_t(3)); })))); Value on13_59211 = ({ const Value t131036[] = {({ const Value t131037[] = {sd_59205, add(k_59204, Value(160.0)), Value((num(X_59201) / (num(w_59200) * 1.4)))}; call(G.noise_30, undefined, t131037, uint32_t(3)); }), Value((-0.42)), Value((-0.02))}; call(G.ease_28, undefined, t131036, uint32_t(3)); });
return add(base9_59203, Value(((num(top2_59206) * num(on13_59211)) * (((0.16 + (0.58 * Jpow(a2_59208, 3.0))) + (((0.3 * b_59209) * b_59209) * a2_59208)) + ((0.13 * d_59210) * b_59209)))));
}
// hue 60952
Value w9556(const Call& c) { Globals& G = *now_; (void)c;     Value K_59357 = c[0]; Value k_59358 = c[1]; Value t131216 = c[2]; if (t131216.undef()) t131216 = Value(26.0); Value slow4_59359 = t131216; 
double u_59360 = ({ double t131217 = (num(get(K_59357, NM(105), SITE(88151))) / num(slow4_59359)); (t131217 + (num(k_59358) * 3.7)); }); double i_59361 = std::floor(u_59360); Value t_59362 = ({ const Value t131218[] = {Value((u_59360 - i_59361)), Value(0.55), Value(1.0)}; call(G.ease_28, undefined, t131218, uint32_t(3)); });
return ({ const Value t131219 = K_59357; ({ const Value t131220[] = {({ Value t131221 = G.HUES2_1813; element(t131221, Jmod((Jmod(num(add(Value((i_59361 * 3.0)), k_59358)), 7.0) + 7.0), 7.0)); }), ({ Value t131222 = G.HUES2_1813; element(t131222, Jmod((Jmod(num(add(Value(((i_59361 + 1.0) * 3.0)), k_59358)), 7.0) + 7.0), 7.0)); }), t_59362}; invoke(t131219, NM(199), SITE(88152), t131220, uint32_t(3)); }); });
}
// block2 62389
Value w9647(const Call& c) { Globals& G = *now_; (void)c;     Value K_59638 = c[0]; Value P14_59639 = c[1]; Value a2_59640 = c[2]; Value b_59641 = c[3]; Value w_59642 = c[4]; Value h4_59643 = c[5]; Value s2_59644 = c[6]; Value t131616 = c[7]; if (t131616.undef()) t131616 = G.GRANITE2_1882; Value q2_59645 = t131616; 
double n3_59646 = 26.0; Value l_59647 = Value(array()); double sun_59648 = ({ Value t131618 = ({ const Value t131617[] = {K_59638}; call(G.sunSide_1756, undefined, t131617, uint32_t(1)); }); (num(t131618) * num(get(P14_59639, NM(96), SITE(88437)))); });
{ double e_59649 = 0.0;
for (; (e_59649 < n3_59646); (e_59649 = (e_59649 + 1.0))) {
{
double t_59650 = ({ double t131620 = (e_59649 / n3_59646); (t131620 * G.TAU6_273); }); double u_59651 = std::cos(t_59650); double v_59652 = std::sin(t_59650); double k_59653 = (({ double t131622 = ({ double t131621 = (0.97 + (0.05 * std::sin(num(add(Value((2.0 * t_59650)), s2_59644))))); (t131621 + (0.04 * std::sin(((3.0 * t_59650) + (num(s2_59644) * 1.7))))); }); (t131622 + (0.02 * std::sin(((5.0 * t_59650) + (num(s2_59644) * 0.7))))); }) / Jpow(Jmax((Jpow(std::fabs(u_59651), 1.35) + Jpow(std::fabs(v_59652), 1.35)), 0.01), 0.5));
(void)({ const Value t131623 = l_59647; ({ const Value t131624[] = {listed({add(a2_59640, Value((((u_59651 * num(w_59642)) / 2.0) * k_59653))), Value(({ Value t131626 = add(b_59641, Value((num(h4_59643) * 0.05))); Jmax(num(t131626), num(({ Value t131625 = add(b_59641, Value((num(h4_59643) / 2.0))); add(t131625, Value((((v_59652 * num(h4_59643)) / 2.0) * k_59653))); }))); }))})}; invoke(t131623, NM(5), SITE(88438), t131624, uint32_t(1)); }); });
}
} }
(void)({ const Value t131627 = P14_59639; ({ const Value t131628[] = {l_59647, ({ const Value t131629 = K_59638; ({ const Value t131630[] = {q2_59645, Value(0.25)}; invoke(t131629, NM(253), SITE(88439), t131630, uint32_t(2)); }); })}; invoke(t131627, NM(211), SITE(88440), t131628, uint32_t(2)); }); });
(void)({ const Value t131631[] = {K_59638, P14_59639, l_59647, listed({listed({Value((num(a2_59640) - ((sun_59648 * num(w_59642)) * 0.06))), add(b_59641, Value((num(h4_59643) * 1.04)))}), listed({Value((num(a2_59640) - ((sun_59648 * num(w_59642)) * 0.7))), add(b_59641, Value((num(h4_59643) * 1.04)))}), listed({Value((num(a2_59640) - ((sun_59648 * num(w_59642)) * 0.7))), b_59641}), listed({add(a2_59640, Value(((sun_59648 * num(w_59642)) * 0.3))), b_59641}), listed({Value((num(a2_59640) - ((sun_59648 * num(w_59642)) * 0.1))), add(b_59641, Value((num(h4_59643) * 0.3)))})}), Value(0.2)}; call(G.shade3_1892, undefined, t131631, uint32_t(5)); });
if (((num(get(P14_59639, NM(200), SITE(88441))) * num(w_59642)) > 26.0)) {
(void)({ const Value t131632 = P14_59639; ({ const Value t131633[] = {listed({listed({listed({add(a2_59640, Value((num(w_59642) * ((0.3 * num(({ const Value t131634[] = {s2_59644, Value(30.0)}; call(G.hash_29, undefined, t131634, uint32_t(2)); }))) - 0.2)))), add(b_59641, Value((num(h4_59643) * 0.95)))}), listed({add(a2_59640, Value((num(w_59642) * ((0.2 * num(({ const Value t131635[] = {s2_59644, Value(31.0)}; call(G.hash_29, undefined, t131635, uint32_t(2)); }))) - 0.1)))), add(b_59641, Value((num(h4_59643) * 0.55)))}), listed({add(a2_59640, Value((num(w_59642) * ((0.3 * num(({ const Value t131636[] = {s2_59644, Value(32.0)}; call(G.hash_29, undefined, t131636, uint32_t(2)); }))) - 0.1)))), add(b_59641, Value((num(h4_59643) * 0.2)))})})}), ({ const Value t131637 = K_59638; ({ const Value t131638[] = {get(get(K_59638, NM(154), SITE(88442)), NM(63), SITE(88443)), Value(0.4)}; invoke(t131637, NM(198), SITE(88444), t131638, uint32_t(2)); }); }), Value(0.8)}; invoke(t131632, NM(213), SITE(88445), t131633, uint32_t(3)); }); });
}
return undefined;
}
// function 62737
Value w9687(const Call& c) { (void)c;     Value __59908 = c[0]; Value e_59909 = c[1]; 
return listed({listed({Value((-12.0)), Value((0.6 + (num(e_59909) * 0.62)))}), listed({Value(12.0), Value((0.6 + (num(e_59909) * 0.62)))})});
}
// framing 62932
Value w9700(const Call& c) { Globals& G = *now_; (void)c;     Value K_60014 = c[0]; Value i_60015 = c[1]; Value T4_60016 = c[2]; 
Value P14_60017 = ({ const Value t132623[] = {K_60014, T4_60016}; call(G.kit3_1879, undefined, t132623, uint32_t(2)); }); Value w_60018 = listed({Value(214.0), Value(176.0), Value(116.0)});
{ double h4_60019 = 0.0;
for (; (h4_60019 < 2.0); (h4_60019 = (h4_60019 + 1.0))) {
{
double a2_60020 = ((-22.0) + (h4_60019 * 24.0)); Value l_60021 = Value(array()); bool done2_60022 = ({ double t132625 = h4_60019; (t132625 == Jmod(num(get(i_60015, NM(86), SITE(89017))), 2.0)); });
if (done2_60022) {
{
(void)({ const Value t132626 = P14_60017; ({ const Value t132627[] = {Value(a2_60020), Value(0.0), Value(17.0), Value(5.8), listed({Value(212.0), Value(214.0), Value(206.0)})}; invoke(t132626, NM(212), SITE(89018), t132627, uint32_t(5)); }); });
(void)({ const Value t132628 = P14_60017; ({ const Value t132629[] = {Value((a2_60020 + 2.0)), Value(3.6), Value(4.0), Value(1.0), Value(3.8), Value(0.0), Value(1.4), Value(1.4), Value(1.0), made(SHAPE(1200), {Value(1.0), Value(0.0), listed({Value(58.0), Value(56.0), Value(54.0)})})}; invoke(t132628, NM(222), SITE(89019), t132629, uint32_t(10)); }); });
(void)({ const Value t132630 = P14_60017; ({ const Value t132631[] = {Value((a2_60020 + 10.0)), Value(0.0), Value(5.0), Value(2.3), listed({Value(70.0), Value(62.0), Value(56.0)})}; invoke(t132630, NM(212), SITE(89020), t132631, uint32_t(5)); }); });
(void)({ const Value t132632 = P14_60017; ({ const Value t132633[] = {TX(7287), Value((a2_60020 + 5.0)), Value(1.6), Value(1.1), listed({Value(120.0), Value(150.0), Value(170.0)})}; invoke(t132632, NM(60), SITE(89021), t132633, uint32_t(5)); }); });
}
} else {
{
{ double e_60024 = 0.0;
for (; (e_60024 <= 12.0); (e_60024 = (e_60024 + 1.0))) {
(void)({ const Value t132635 = l_60021; ({ const Value t132636[] = {listed({listed({Value((a2_60020 + (e_60024 * 1.4))), Value(0.0)}), listed({Value((a2_60020 + (e_60024 * 1.4))), Value(5.8)})})}; invoke(t132635, NM(5), SITE(89022), t132636, uint32_t(1)); }); });
} }
(void)({ const Value t132637 = l_60021; ({ const Value t132638[] = {listed({listed({Value(a2_60020), Value(2.9)}), listed({Value((a2_60020 + 17.0)), Value(2.9)})}), listed({listed({Value(a2_60020), Value(5.8)}), listed({Value((a2_60020 + 17.0)), Value(5.8)})}), listed({listed({Value(a2_60020), Value(0.0)}), listed({Value((a2_60020 + 1.4)), Value(2.9)})}), listed({listed({Value((a2_60020 + 15.4)), Value(2.9)}), listed({Value((a2_60020 + 17.0)), Value(0.0)})})}; invoke(t132637, NM(5), SITE(89023), t132638, uint32_t(4)); }); });
(void)({ const Value t132639 = P14_60017; ({ const Value t132640[] = {l_60021, w_60018, Value(Jmax(1.1, (0.14 * num(get(P14_60017, NM(200), SITE(89024))))))}; invoke(t132639, NM(213), SITE(89025), t132640, uint32_t(3)); }); });
}
}
Value t_60023 = Value(array());
{ double e_60025 = 0.0;
for (; (e_60025 <= 6.0); (e_60025 = (e_60025 + 1.0))) {
(void)({ const Value t132642 = t_60023; ({ const Value t132643[] = {listed({listed({Value((a2_60020 + (e_60025 * 1.4))), Value(5.8)}), listed({Value((a2_60020 + 8.5)), Value(9.2)}), listed({Value(((a2_60020 + 17.0) - (e_60025 * 1.4))), Value(5.8)})})}; invoke(t132642, NM(5), SITE(89026), t132643, uint32_t(1)); }); });
} }
(void)({ const Value t132644 = P14_60017; ({ const Value t132645[] = {t_60023, w_60018, Value(Jmax(1.0, (0.12 * num(get(P14_60017, NM(200), SITE(89027))))))}; invoke(t132644, NM(213), SITE(89028), t132645, uint32_t(3)); }); });
}
} }
(void)({ const Value t132646 = P14_60017; ({ const Value t132647[] = {Value(28.0), Value(0.0), Value(5.0), Value(1.2), w_60018}; invoke(t132646, NM(212), SITE(89029), t132647, uint32_t(5)); }); });
(void)({ const Value t132648 = P14_60017; ({ const Value t132649[] = {Value(28.4), Value(1.2), Value(4.2), Value(0.8), w_60018}; invoke(t132648, NM(212), SITE(89030), t132649, uint32_t(5)); }); });
(void)({ const Value t132650 = P14_60017; ({ const Value t132651[] = {Value((-29.0)), Value(0.0), Value(1.2), Value(2.2), listed({Value(70.0), Value(130.0), Value(160.0)})}; invoke(t132650, NM(212), SITE(89031), t132651, uint32_t(5)); }); });
(void)({ const Value t132652[] = {K_60014, i_60015, Value((num(get(i_60015, NM(88), SITE(89032))) - 1.0)), listed({listed({Value((-10.0)), TX(1274), element(G.PAINT_1889, 2.0)}), listed({Value(20.0), TX(1274), element(G.PAINT_1889, 0.0), Value((-1.0))})})}; call(G.cars2_1886, undefined, t132652, uint32_t(4)); });
(void)({ const Value t132653[] = {K_60014, i_60015, Value((num(get(i_60015, NM(88), SITE(89033))) - 1.0)), listed({listed({Value(4.0), made(SHAPE(1219), {TX(615), Value(3.0), TX(6903), Value(1.0)})}), listed({Value(9.0), made(SHAPE(1219), {TX(615), Value(3.0), TX(6903), Value((-1.0))})}), listed({Value(26.0), made(SHAPE(1551), {TX(7288), Value(3.0), TX(7289), Value(1.0)})})})}; call(G.people3_1885, undefined, t132653, uint32_t(4)); });
return undefined;
}
// function 63133
Value w9716(const Call& c) { (void)c;   const Value K_60096 = c.fn->held_()[0]; const Value P14_60099 = c.fn->held_()[1];  const Value t132958 = listOf(c[0]); Value a2_60115 = element(t132958, 0.0); Value b_60116 = element(t132958, 1.0); Value e_60117 = c[1]; 
return ({ const Value t132959 = get(K_60096, NM(110), SITE(89234)); const Value t132960 = element(t132959, (truthy(e_60117) ? TX(89) : TX(90))); ({ const Value t132961[] = {({ const Value t132962 = P14_60099; ({ const Value t132963[] = {a2_60115}; invoke(t132962, NM(90), SITE(89235), t132963, uint32_t(1)); }); }), ({ const Value t132964 = P14_60099; ({ const Value t132965[] = {b_60116}; invoke(t132964, NM(207), SITE(89236), t132965, uint32_t(1)); }); })}; call(t132960, t132959, t132961, uint32_t(2)); }); });
}
// saltcamp 63970
Value w9812(const Call& c) { Globals& G = *now_; (void)c;     Value K_60681 = c[0]; Value q2_60682 = c[1]; Value T4_60683 = c[2]; 
Value P14_60684 = f92(K_60681, T4_60683, undefined);
(void)({ const Value t134465[] = {P14_60684, Value((-4.0)), Value(4.4), Value(2.0), listed({Value(220.0), Value(150.0), Value(70.0)})}; call(G.tent_1914, undefined, t134465, uint32_t(5)); });
(void)({ const Value t134466[] = {P14_60684, Value(1.4), Value(3.6), Value(1.7), listed({Value(90.0), Value(130.0), Value(150.0)})}; call(G.tent_1914, undefined, t134466, uint32_t(5)); });
(void)({ const Value t134467[] = {K_60681, q2_60682, Value(8.0), TX(306), Value(7.0), TX(7309), Value((-1.0))}; call(G.lying2_1910, undefined, t134467, uint32_t(7)); });
if (truthy(({ const Value t134468[] = {K_60681}; call(G.out5_1902, undefined, t134468, uint32_t(1)); }))) {
{
(void)({ const Value t134469[] = {K_60681, q2_60682, Value((-1.2)), made(SHAPE(3), {TX(856), Value(1.0)})}; call(G.one4_1905, undefined, t134469, uint32_t(4)); });
(void)({ const Value t134470[] = {K_60681, q2_60682, Value(3.8), made(SHAPE(204), {TX(613), Value((-1.0))}), Value(1.0)}; call(G.one4_1905, undefined, t134470, uint32_t(5)); });
}
}
if (less(get(get(K_60681, NM(154), SITE(90163)), NM(189), SITE(90164)), Value(0.3), 1)) {
(void)({ const Value t134471 = P14_60684; ({ const Value t134472[] = {Value(1.4), Value(0.8), Value(2.4), G.WARM3_275, Value(0.5)}; invoke(t134471, NM(227), SITE(90165), t134472, uint32_t(5)); }); });
}
return undefined;
}
// impala 66961
Value w10118(const Call& c) { Globals& G = *now_; (void)c;     Value K_62258 = c[0]; Value q2_62259 = c[1]; Value T4_62260 = c[2]; 
(void)({ Value t137940 = ({ const Value t137939[] = {T4_62260, Value(1.0), Value(5.0), Value(10.0)}; call(G.some_1999, undefined, t137939, uint32_t(4)); }); f2527(K_62258, q2_62259, T4_62260, TX(1339), t137940, 22.0, made(SHAPE(1618), {Value(function(w10119, "each", 2, {}, 2))})); });
return undefined;
}
// sheepflock 67101
Value w10151(const Call& c) { Globals& G = *now_; (void)c;     Value K_62398 = c[0]; Value q2_62399 = c[1]; Value T4_62400 = c[2]; 
(void)({ const Value t138197 = K_62398; ({ const Value t138198[] = {q2_62399, TX(1225), made(SHAPE(1174), {({ const Value t138199[] = {T4_62400, Value(1.0), Value(6.0), Value(14.0)}; call(G.some_1999, undefined, t138199, uint32_t(4)); }), Value(24.0)})}; invoke(t138197, NM(1429), SITE(92339), t138198, uint32_t(3)); }); });
return undefined;
}
// function 68232
Value w10280(const Call& c) { (void)c;     Value a2_63154 = c[0]; 
return listed({listed({a2_63154, Value(0.4)}), listed({add(a2_63154, Value(0.4)), Value(4.6)})});
}
// function 68943
Value w10336(const Call& c) { (void)c;   const Value P14_63353 = c.fn->held_()[0]; const Value S37_63352 = c.fn->held_()[1]; const Value mat5_63354 = c.fn->held_()[2];   

{ double e_63361 = 0.0;
for (; (e_63361 < 4.0); (e_63361 = (e_63361 + 1.0))) {
(void)({ double t141193 = ((-1.2) + (e_63361 * 0.8)); f10337(t141193, 1.2, 0.95, ((e_63361 == 1.0) ? listed({Value(226.0), Value(190.0), Value(72.0)}) : listed({Value(124.0), Value(152.0), Value(72.0)})), P14_63353, S37_63352, mat5_63354); });
} }
{ double e_63362 = 0.0;
for (; (e_63362 < 5.0); (e_63362 = (e_63362 + 1.0))) {
(void)({ double t141195 = ((-1.7) + (e_63362 * 0.82)); f10337(t141195, 0.3, 1.05, listed({Value((116.0 + (14.0 * double(i32(e_63362) & i32(1.0))))), Value(148.0), Value(70.0)}), P14_63353, S37_63352, mat5_63354); });
} }
return undefined;
}
// plastic 68989
Value w10344(const Call& c) { Globals& G = *now_; (void)c;     Value S37_63373 = c[0]; 
const Value t141256 = S37_63373; needObject(t141256); Value P14_63374 = get(t141256, NM(614), SITE(94349)); Value mat5_63375 = get(t141256, NM(206), SITE(94350)); Value r_63376 = get(t141256, NM(108), SITE(94351));
(void)({ const Value t141257 = S37_63373; ({ const Value t141258[] = {Value(function(w10345, "", 0, {r_63376, S37_63373, P14_63374, mat5_63375}, 2))}; invoke(t141257, NM(1015), SITE(94352), t141258, uint32_t(1)); }); });
(void)({ const Value t141259 = P14_63374; ({ const Value t141260[] = {listed({listed({listed({Value((-2.2)), Value(0.0)}), listed({Value((-2.2)), Value(1.95)})}), listed({listed({Value(2.6), Value(0.0)}), listed({Value(2.6), Value(2.05)})})}), get(S37_63373, NM(596), SITE(94353)), get(S37_63373, NM(792), SITE(94354))}; invoke(t141259, NM(213), SITE(94355), t141260, uint32_t(3)); }); });
(void)({ const Value t141261[] = {S37_63373, Value(0.2)}; call(G.seller_2055, undefined, t141261, uint32_t(2)); });
(void)({ const Value t141262[] = {S37_63373, listed({Value(1.2)})}; call(G.buyers_2056, undefined, t141262, uint32_t(2)); });
return undefined;
}
// S_wood 69355
Value w10389(const Call& c) { (void)c;     Value mat5_63520 = c[0]; 
return ({ const Value t141747[] = {listed({Value(124.0), Value(100.0), Value(82.0)})}; call(mat5_63520, undefined, t141747, uint32_t(1)); });
}
// function 70609
Value w10474(const Call& c) { (void)c;   const double a2_64010 = num(c.fn->held_()[0]);  Value y_64011 = c[0]; 
return listed({listed({Value(((a2_64010 - 4.1) + (num(y_64011) * 0.12))), y_64011}), listed({Value(a2_64010), Value((num(y_64011) - 0.4))}), listed({Value(((a2_64010 + 4.1) - (num(y_64011) * 0.12))), y_64011})});
}
// function 71192
Value w10515(const Call& c) { (void)c;     Value a2_64430 = c[0]; 
return listed({listed({a2_64430, Value(0.0)}), listed({a2_64430, Value(2.3)})});
}
// fallen 71503
Value w10540(const Call& c) { Globals& G = *now_; (void)c;     Value K_64673 = c[0]; Value q2_64674 = c[1]; Value T4_64675 = c[2]; 
Value P14_64676 = ({ const Value t144885[] = {K_64673, get(T4_64675, NM(0), SITE(96658)), get(T4_64675, NM(33), SITE(96659)), get(T4_64675, NM(200), SITE(96660)), get(T4_64675, NM(205), SITE(96661))}; call(G.pen5_2078, undefined, t144885, uint32_t(5)); }); Value f3_64677 = get(T4_64675, NM(143), SITE(96662));
(void)({ const Value t144886 = T4_64675; ({ const Value t144887[] = {get(T4_64675, NM(0), SITE(96663)), get(T4_64675, NM(33), SITE(96664)), Value(3.0)}; invoke(t144886, NM(289), SITE(96665), t144887, uint32_t(3)); }); });
(void)({ const double t144888 = 0.9; set(get(K_64673, NM(110), SITE(96666)), NM(144), Value(t144888), SITE(96667)); t144888; });
(void)({ const Value t144889 = P14_64676; ({ const Value t144890[] = {listed({listed({Value((-3.6)), Value(0.1)}), listed({Value((-2.0)), Value(0.5), Value(1.6), Value(0.55)}), listed({Value(3.0), Value(0.62)}), listed({Value(3.1), Value(0.1)}), listed({Value(1.0), Value(0.0), Value((-3.6)), Value((-0.05))})}), ({ const Value t144891[] = {listed({Value(122.0), Value(98.0), Value(76.0)})}; call(f3_64677, undefined, t144891, uint32_t(1)); })}; invoke(t144889, NM(461), SITE(96668), t144890, uint32_t(2)); }); });
(void)({ const Value t144892 = P14_64676; ({ const Value t144893[] = {Value(3.05), Value(0.36), Value(0.27), ({ const Value t144894[] = {listed({Value(206.0), Value(172.0), Value(122.0)})}; call(f3_64677, undefined, t144894, uint32_t(1)); }), Value(true)}; invoke(t144892, NM(215), SITE(96669), t144893, uint32_t(5)); }); });
(void)({ const Value t144895 = P14_64676; ({ const Value t144896[] = {Value(3.05), Value(0.36), Value(0.12), null, Value(true)}; invoke(t144895, NM(215), SITE(96670), t144896, uint32_t(5)); }); });
(void)({ const Value t144897 = P14_64676; ({ const Value t144898[] = {listed({listed({listed({Value((-1.6)), Value(0.4)}), listed({Value((-2.2)), Value(1.1)}), listed({Value((-2.9)), Value(1.3)})}), listed({listed({Value((-0.4)), Value(0.5)}), listed({Value((-0.2)), Value(1.2)})})}), ({ const Value t144899[] = {listed({Value(122.0), Value(98.0), Value(76.0)})}; call(f3_64677, undefined, t144899, uint32_t(1)); }), Value(Jmax(1.4, (0.14 * num(get(T4_64675, NM(200), SITE(96671))))))}; invoke(t144897, NM(213), SITE(96672), t144898, uint32_t(3)); }); });
(void)({ const Value t144900 = P14_64676; ({ const Value t144901[] = {({ const Value t144902[] = {get(q2_64674, NM(92), SITE(96673)), Value((-3.4)), Value(0.8), Value(1.3), Value(0.7), Value(15.0), Value(0.4)}; call(G.blob2_2092, undefined, t144902, uint32_t(7)); }), ({ const Value t144903[] = {listed({Value(90.0), Value(108.0), Value(66.0)})}; call(f3_64677, undefined, t144903, uint32_t(1)); })}; invoke(t144900, NM(211), SITE(96674), t144901, uint32_t(2)); }); });
(void)({ const Value t144904 = P14_64676; ({ const Value t144905[] = {({ const Value t144906[] = {add(get(q2_64674, NM(92), SITE(96675)), Value(1.0)), Value((-2.6)), Value(1.6), Value(0.8), Value(0.5), Value(13.0), Value(0.4)}; call(G.blob2_2092, undefined, t144906, uint32_t(7)); }), ({ const Value t144907[] = {listed({Value(104.0), Value(124.0), Value(76.0)})}; call(f3_64677, undefined, t144907, uint32_t(1)); })}; invoke(t144904, NM(211), SITE(96676), t144905, uint32_t(2)); }); });
for (Walk t144908(listed({Value((-0.6)), Value(0.7), Value(1.6)})); t144908.next();) { Value a2_64678 = t144908.now();
{
(void)({ const Value t144909 = P14_64676; ({ const Value t144910[] = {listed({listed({listed({a2_64678, Value(0.4)}), listed({add(a2_64678, Value(0.1)), Value(0.7)})})}), ({ const Value t144911[] = {listed({Value(122.0), Value(98.0), Value(76.0)})}; call(f3_64677, undefined, t144911, uint32_t(1)); }), Value(Jmax(2.0, (0.2 * num(get(T4_64675, NM(200), SITE(96677))))))}; invoke(t144909, NM(213), SITE(96678), t144910, uint32_t(3)); }); });
(void)({ const Value t144912 = P14_64676; ({ const Value t144913[] = {listed({listed({listed({add(a2_64678, Value(0.07)), Value(0.68)}), listed({add(a2_64678, Value(0.11)), Value(0.72)})})}), ({ const Value t144914[] = {listed({Value(210.0), Value(176.0), Value(120.0)})}; call(f3_64677, undefined, t144914, uint32_t(1)); }), Value(Jmax(2.0, (0.2 * num(get(T4_64675, NM(200), SITE(96679))))))}; invoke(t144912, NM(213), SITE(96680), t144913, uint32_t(3)); }); });
}
}
return undefined;
}
// u 74336
double f10712(double y_65929) { 
return (2.7 - (0.06 * y_65929));
}
// minaret 74630
Value w10742(const Call& c) { Globals& G = *now_; (void)c;     Value K_66147 = c[0]; Value i_66148 = c[1]; Value T4_66149 = c[2]; 
Value P14_66150 = ({ const Value t149044[] = {K_66147, i_66148, T4_66149}; call(G.PT2_2187, undefined, t149044, uint32_t(3)); }); Value col_66151 = ({ const Value t149045 = T4_66149; ({ const Value t149046[] = {listed({Value(206.0), Value(146.0), Value(106.0)})}; invoke(t149045, NM(206), SITE(99151), t149046, uint32_t(1)); }); }); Value g_66152 = ({ const Value t149047 = T4_66149; ({ const Value t149048[] = {listed({Value(82.0), Value(142.0), Value(118.0)})}; invoke(t149047, NM(206), SITE(99152), t149048, uint32_t(1)); }); }); Value pale2_66153 = ({ const Value t149049 = T4_66149; ({ const Value t149050[] = {listed({Value(232.0), Value(214.0), Value(180.0)})}; invoke(t149049, NM(206), SITE(99153), t149050, uint32_t(1)); }); });
(void)({ const Value t149051 = P14_66150; ({ const Value t149052[] = {Value((-9.6)), Value(0.0), Value(18.0), Value(6.6), ({ const Value t149053 = T4_66149; ({ const Value t149054[] = {listed({Value(232.0), Value(222.0), Value(200.0)})}; invoke(t149053, NM(206), SITE(99154), t149054, uint32_t(1)); }); })}; invoke(t149051, NM(212), SITE(99155), t149052, uint32_t(5)); }); });
(void)({ const Value t149055 = P14_66150; ({ const Value t149056[] = {Value((-9.9)), Value(6.4), Value(18.6), Value(0.7), g_66152}; invoke(t149055, NM(212), SITE(99156), t149056, uint32_t(5)); }); });
{ double e_66154 = 0.0;
for (; (e_66154 < 4.0); (e_66154 = (e_66154 + 1.0))) {
(void)({ const Value t149058 = P14_66150; ({ const Value t149059[] = {listed({listed({Value(((-8.8) + (e_66154 * 3.3))), Value(0.0)}), listed({Value(((-8.8) + (e_66154 * 3.3))), Value(2.6)}), listed({Value(((-9.0) + (e_66154 * 3.3))), Value(4.0), Value(((-7.8) + (e_66154 * 3.3))), Value(4.2)}), listed({Value(((-6.6) + (e_66154 * 3.3))), Value(4.0), Value(((-6.8) + (e_66154 * 3.3))), Value(2.6)}), listed({Value(((-6.8) + (e_66154 * 3.3))), Value(0.0)})}), ((e_66154 == 2.0) ? ({ const Value t149060 = T4_66149; ({ const Value t149061[] = {listed({Value(92.0), Value(68.0), Value(52.0)})}; invoke(t149060, NM(206), SITE(99157), t149061, uint32_t(1)); }); }) : ({ const Value t149062[] = {K_66147, Value((0.1 + (0.15 * e_66154))), G.OIL_2185}; call(G.pane3_2077, undefined, t149062, uint32_t(3)); }))}; invoke(t149058, NM(461), SITE(99158), t149059, uint32_t(2)); }); });
} }
(void)({ const Value t149063 = P14_66150; ({ const Value t149064[] = {Value(4.0), Value(0.0), Value(6.4), Value(27.0), col_66151}; invoke(t149063, NM(212), SITE(99159), t149064, uint32_t(5)); }); });
{ double y_66155 = 0.0;
for (; (y_66155 < 3.0); (y_66155 = (y_66155 + 1.0))) {
for (Walk t149066(listed({Value(0.0), Value(1.0)})); t149066.next();) { Value d_66156 = t149066.now();
(void)({ const Value t149067 = P14_66150; ({ const Value t149068[] = {listed({listed({Value((5.0 + (num(d_66156) * 2.5))), Value((8.0 + (y_66155 * 6.0)))}), listed({Value((5.0 + (num(d_66156) * 2.5))), Value((9.6 + (y_66155 * 6.0)))}), listed({Value((4.8 + (num(d_66156) * 2.5))), Value((10.8 + (y_66155 * 6.0))), Value((5.9 + (num(d_66156) * 2.5))), Value((11.0 + (y_66155 * 6.0)))}), listed({Value((7.0 + (num(d_66156) * 2.5))), Value((10.8 + (y_66155 * 6.0))), Value((6.8 + (num(d_66156) * 2.5))), Value((9.6 + (y_66155 * 6.0)))}), listed({Value((6.8 + (num(d_66156) * 2.5))), Value((8.0 + (y_66155 * 6.0)))})}), ({ const Value t149069[] = {K_66147, Value((0.2 + (0.1 * y_66155))), G.OIL_2185}; call(G.pane3_2077, undefined, t149069, uint32_t(3)); })}; invoke(t149067, NM(461), SITE(99160), t149068, uint32_t(2)); }); });
}
} }
(void)({ const Value t149070 = P14_66150; ({ const Value t149071[] = {Value(3.8), Value(24.6), Value(6.8), Value(1.6), g_66152}; invoke(t149070, NM(212), SITE(99161), t149071, uint32_t(5)); }); });
{ double e_66157 = 0.0;
for (; (e_66157 < 5.0); (e_66157 = (e_66157 + 1.0))) {
(void)({ const Value t149073 = P14_66150; ({ const Value t149074[] = {Value((4.1 + (e_66157 * 1.3))), Value(27.0), Value(0.7), Value(1.0), col_66151}; invoke(t149073, NM(212), SITE(99162), t149074, uint32_t(5)); }); });
} }
(void)({ const Value t149075 = P14_66150; ({ const Value t149076[] = {Value(5.6), Value(27.0), Value(3.2), Value(5.4), col_66151}; invoke(t149075, NM(212), SITE(99163), t149076, uint32_t(5)); }); });
(void)({ const Value t149077 = P14_66150; ({ const Value t149078[] = {Value(5.4), Value(31.0), Value(3.6), Value(0.7), g_66152}; invoke(t149077, NM(212), SITE(99164), t149078, uint32_t(5)); }); });
(void)({ const Value t149079 = P14_66150; ({ const Value t149080[] = {listed({listed({Value(5.7), Value(32.4)}), listed({Value(5.8), Value(34.0), Value(7.2), Value(34.6)}), listed({Value(8.6), Value(34.0), Value(8.7), Value(32.4)})}), pale2_66153}; invoke(t149079, NM(461), SITE(99165), t149080, uint32_t(2)); }); });
(void)({ const Value t149081 = P14_66150; ({ const Value t149082[] = {listed({listed({listed({Value(7.2), Value(34.6)}), listed({Value(7.2), Value(37.6)})})}), ({ const Value t149083 = T4_66149; ({ const Value t149084[] = {listed({Value(196.0), Value(158.0), Value(84.0)})}; invoke(t149083, NM(206), SITE(99166), t149084, uint32_t(1)); }); }), Value(1.2)}; invoke(t149081, NM(213), SITE(99167), t149082, uint32_t(3)); }); });
for (Walk t149085(listed({listed({Value(35.2), Value(0.4)}), listed({Value(36.1), Value(0.3)}), listed({Value(36.8), Value(0.2)})})); t149085.next();) { const Value t149086 = listOf(t149085.now()); Value y_66158 = element(t149086, 0.0); Value s2_66159 = element(t149086, 1.0);
(void)({ const Value t149087 = P14_66150; ({ const Value t149088[] = {Value(7.2), y_66158, s2_66159, ({ const Value t149089 = T4_66149; ({ const Value t149090[] = {listed({Value(222.0), Value(176.0), Value(78.0)})}; invoke(t149089, NM(206), SITE(99168), t149090, uint32_t(1)); }); })}; invoke(t149087, NM(215), SITE(99169), t149088, uint32_t(4)); }); });
}
if (less(get(get(K_66147, NM(154), SITE(99170)), NM(189), SITE(99171)), Value(0.01), 1)) {
(void)({ const Value t149091[] = {K_66147, ({ const Value t149092 = P14_66150; ({ const Value t149093[] = {Value(7.2)}; invoke(t149092, NM(90), SITE(99172), t149093, uint32_t(1)); }); }), ({ const Value t149094 = P14_66150; ({ const Value t149095[] = {Value(26.0)}; invoke(t149094, NM(207), SITE(99173), t149095, uint32_t(1)); }); }), Value((11.0 * num(get(T4_66149, NM(200), SITE(99174))))), G.OIL_2185, Value((0.34 * num(get(get(K_66147, NM(154), SITE(99175)), NM(189), SITE(99176)))))}; call(G.glow2_2079, undefined, t149091, uint32_t(6)); });
}
return undefined;
}
// faded 74975
Value w10775(const Call& c) { (void)c;     Value K_66382 = c[0]; Value a2_66383 = c[1]; Value f3_66384 = c[2]; 
Value g_66385 = get(get(K_66382, NM(110), SITE(99649)), NM(163), SITE(99650));
(void)({ Value t149875 = get(K_66382, NM(110), SITE(99651)); ({ const double t149874 = (num(g_66385) * num(a2_66383)); set(t149875, NM(163), Value(t149874), SITE(99652)); t149874; }); });
(void)call(f3_66384, undefined, nullptr, uint32_t(0));
(void)({ const Value t149876 = g_66385; set(get(K_66382, NM(110), SITE(99653)), NM(163), t149876, SITE(99654)); t149876; });
return undefined;
}
// species 75555
Value w10839(const Call& c) { (void)c;     Value r_66710 = c[0]; 
return (less(r_66710, Value(0.2), 0) ? listed({TX(7526), Value(7.0), Value(14.0)}) : (less(r_66710, Value(0.36), 0) ? listed({TX(7645), Value(7.0), Value(13.0)}) : (less(r_66710, Value(0.58), 0) ? listed({TX(7641), Value(7.0), Value(13.0)}) : (less(r_66710, Value(0.72), 0) ? listed({TX(7506), Value(8.0), Value(15.0)}) : (less(r_66710, Value(0.9), 0) ? listed({TX(7646), Value(1.8), Value(3.6)}) : listed({TX(7642), Value(2.0), Value(4.0)}))))));
}
// beach2 77061
Value w10958(const Call& c) { Globals& G = *now_; (void)c;     Value X_67070 = c[0]; Value z_67071 = c[1]; Value base9_67072 = c[2]; Value k_67073 = c[3]; Value sd_67074 = c[4]; 
Value shore5_67075 = ({ const Value t151381[] = {sd_67074, X_67070}; call(G.SHORE_2083, undefined, t151381, uint32_t(2)); }); Value n3_67076 = ({ const Value t151382[] = {sd_67074, k_67073, X_67070, Value(((num(z_67071) * 0.42) + 230.0)), Value(((num(z_67071) * 0.15) + 70.0)), Value(((num(z_67071) * 0.05) + 22.0))}; call(G.N3_2285, undefined, t151382, uint32_t(6)); });
if (less(z_67071, shore5_67075, 0)) {
return ({ Value t151387 = ({ const Value t151383[] = {Value((num(base9_67072) - 0.6)), ({ const Value t151384[] = {Value(Jmax(2.2, (num(base9_67072) - 3.4))), Value(0.9), ({ const Value t151385[] = {z_67071, Value(58.0), shore5_67075}; call(G.ease_28, undefined, t151385, uint32_t(3)); })}; call(G.mix_26, undefined, t151384, uint32_t(3)); }), ({ const Value t151386[] = {z_67071, Value(40.0), Value(57.0)}; call(G.ease_28, undefined, t151386, uint32_t(3)); })}; call(G.mix_26, undefined, t151383, uint32_t(3)); }); add(t151387, Value((0.2 * num(n3_67076)))); });
}
double cape2_67077 = (less(z_67071, Value(700.0), 1) ? (num(({ const Value t151388[] = {sd_67074, add(k_67073, Value(200.0)), Value((num(X_67070) / ((num(z_67071) * 0.5) + 700.0)))}; call(G.noise_30, undefined, t151388, uint32_t(3)); })) - 0.3) : (-1.0));
return ((cape2_67077 > 0.0) ? Value(({ double t151389 = ((1.0 - std::exp(((-cape2_67077) * 3.0))) * (90.0 + (num(z_67071) * 0.03))); (t151389 * (0.7 + (0.5 * num(n3_67076)))); })) : ({ const Value t151390[] = {Value(8.0), z_67071}; call(G.deep2_2290, undefined, t151390, uint32_t(2)); }));
}
// species 77426
Value w10973(const Call& c) { (void)c;     Value r_67100 = c[0]; 
return (less(r_67100, Value(0.5), 0) ? listed({TX(7034), Value(7.0), Value(12.0)}) : (less(r_67100, Value(0.7), 0) ? listed({TX(1026), Value(2.4), Value(4.0)}) : listed({TX(7673), Value(7.0), Value(12.0)})));
}
// sabal 78069
Value w11015(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t151669[] = {Value(6.0), ({ const Value t151670[] = {G.sabal_2324}; call(G.mid3_2103, undefined, t151670, uint32_t(1)); })}; call(G.set6_2086, undefined, t151669, uint32_t(2)); });
}
// X 78535
Value w11038(const Call& c) { (void)c;   const Value x_67360 = c.fn->held_()[0];   
return x_67360;
}
// function 79284
Value w11101(const Call& c) { (void)c;   const Value K_67885 = c.fn->held_()[0]; const Value i_67886 = c.fn->held_()[1];  Value X_67901 = c[0]; 
return ({ const Value t153806 = get(K_67885, NM(63), SITE(101907)); ({ const Value t153807[] = {X_67901, Value((num(get(i_67886, NM(88), SITE(101908))) - 3.0))}; invoke(t153806, NM(6), SITE(101909), t153807, uint32_t(2)); }); });
}
// volley 79395
Value w11107(const Call& c) { Globals& G = *now_; (void)c;     Value K_67949 = c[0]; Value q2_67950 = c[1]; Value T4_67951 = c[2]; 
Value P14_67952 = ({ const Value t153947[] = {K_67949, T4_67951}; call(G.small5_2316, undefined, t153947, uint32_t(2)); }); Value t_67953 = get(K_67949, NM(105), SITE(101990)); double u_67954 = Jmod((num(t_67953) * 0.55), 1.0); double side7_67955 = double(i32(std::floor((num(t_67953) * 0.55))) & i32(1.0)); Value x_67956 = ({ const Value t153948[] = {Value((-3.4)), Value(3.4), Value((truthy(side7_67955) ? (1.0 - u_67954) : u_67954))}; call(G.mix_26, undefined, t153948, uint32_t(3)); }); double y_67957 = (2.0 + (((5.4 * u_67954) * (1.0 - u_67954)) * 1.6));
(void)({ const Value t153949 = P14_67952; ({ const Value t153950[] = {listed({listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(2.5)})}), listed({listed({Value((-0.7)), Value(0.0)}), listed({Value((-0.7)), Value(2.6)})})}), ({ const Value t153951 = T4_67951; ({ const Value t153952[] = {listed({Value(212.0), Value(200.0), Value(176.0)})}; invoke(t153951, NM(143), SITE(101991), t153952, uint32_t(1)); }); }), Value(1.4)}; invoke(t153949, NM(213), SITE(101992), t153950, uint32_t(3)); }); });
(void)({ const Value t153953 = P14_67952; ({ const Value t153954[] = {({ Arr* t153955 = array(2); spread(t153955, ({ const Value t153956 = global(NM(136), SITE(101993)); ({ const Value t153957[] = {made(SHAPE(10), {Value(6.0)}), Value(function(w11108, "", 2, {}, 2))}; invoke(t153956, NM(80), SITE(101994), t153957, uint32_t(2)); }); })); spread(t153955, ({ const Value t153958 = global(NM(136), SITE(101995)); ({ const Value t153959[] = {made(SHAPE(10), {Value(5.0)}), Value(function(w11109, "", 2, {}, 2))}; invoke(t153958, NM(80), SITE(101996), t153959, uint32_t(2)); }); })); Value{t153955}; }), ({ const Value t153960 = T4_67951; ({ const Value t153961[] = {listed({Value(236.0), Value(236.0), Value(230.0)})}; invoke(t153960, NM(143), SITE(101997), t153961, uint32_t(1)); }); }), Value(0.7)}; invoke(t153953, NM(213), SITE(101998), t153954, uint32_t(3)); }); });
(void)({ const Value t153962 = P14_67952; ({ const Value t153963[] = {listed({listed({listed({Value((-0.7)), Value(2.5)}), listed({Value(0.0), Value(2.4)})})}), ({ const Value t153964 = T4_67951; ({ const Value t153965[] = {listed({Value(240.0), Value(240.0), Value(236.0)})}; invoke(t153964, NM(143), SITE(101999), t153965, uint32_t(1)); }); }), Value(1.6)}; invoke(t153962, NM(213), SITE(102000), t153963, uint32_t(3)); }); });
for (Walk t153966(listed({listed({Value((-4.6)), Value(1.0)}), listed({Value((-2.4)), Value(1.0)}), listed({Value(2.6), Value((-1.0))}), listed({Value(4.8), Value((-1.0))})})); t153966.next();) { const Value t153967 = listOf(t153966.now()); Value a2_67962 = element(t153967, 0.0); Value d_67963 = element(t153967, 1.0);
{
bool hot3_67964 = (std::fabs((num(a2_67962) - num(x_67956))) < 1.6);
(void)({ const Value t153968[] = {K_67949, ({ Value t153969 = add(get(q2_67950, NM(64), SITE(102001)), a2_67962); add(t153969, Value((0.3 * std::sin(num(add(Value((num(t_67953) * 1.3)), a2_67962)))))); }), get(q2_67950, NM(88), SITE(102002)), Value(({ double t153970 = (double(i32((num(a2_67962) * 10.0)) | i32(0.0)) + 80.0); (t153970 + double(i32(num(get(q2_67950, NM(92), SITE(102003)))) & i32(7.0))); })), made(SHAPE(1716), {d_67963, TX(51), (hot3_67964 ? listed({Value(0.16), Value((0.34 + (0.1 * std::sin((M_PI * u_67954)))))}) : listed({Value(0.2), Value((-0.16))}))})}; call(G.swim_2322, undefined, t153968, uint32_t(5)); });
}
}
(void)({ const Value t153971 = P14_67952; ({ const Value t153972[] = {x_67956, Value(y_67957), Value(0.15), ({ const Value t153973 = T4_67951; ({ const Value t153974[] = {listed({Value(240.0), Value(236.0), Value(214.0)})}; invoke(t153973, NM(143), SITE(102004), t153974, uint32_t(1)); }); })}; invoke(t153971, NM(215), SITE(102005), t153972, uint32_t(4)); }); });
return undefined;
}
// kayaks 79627
Value w11134(const Call& c) { Globals& G = *now_; (void)c;     Value K_68154 = c[0]; Value q2_68155 = c[1]; Value T4_68156 = c[2]; 
{ double j_68157 = 0.0;
for (; (j_68157 < 2.0); (j_68157 = (j_68157 + 1.0))) {
{
Value z_68158 = ({ Value t154461 = get(q2_68155, NM(88), SITE(102360)); add(t154461, Value((j_68157 * 9.0))); }); double m3_68159 = ({ Value t154462 = get(K_68154, NM(166), SITE(102361)); (num(t154462) / num(add(z_68158, get(K_68154, NM(257), SITE(102362))))); }); Value X_68160 = ({ Value t154468 = get(q2_68155, NM(64), SITE(102363)); add(t154468, element(({ const Value t154463[] = {Value(({ Value t154467 = ({ Value t154466 = get(K_68154, NM(105), SITE(102364)); add(t154466, Value((num(({ const Value t154464 = T4_68156; ({ const Value t154465[] = {Value(1.0)}; invoke(t154464, NM(108), SITE(102365), t154465, uint32_t(1)); }); })) * 60.0))); }); (num(t154467) - (j_68157 * 9.0)); })), Value(0.9), Value(30.0)}; call(G.turn_2348, undefined, t154463, uint32_t(3)); }), 0.0)); });
if (less(({ const Value t154469 = get(K_68154, NM(63), SITE(102366)); ({ const Value t154470[] = {X_68160, z_68158}; invoke(t154469, NM(6), SITE(102367), t154470, uint32_t(2)); }); }), Value((-1.0)), 1)) {
continue;
}
Value P14_68161 = ({ const Value t154471[] = {K_68154, ({ const Value t154472 = K_68154; ({ const Value t154473[] = {X_68160, z_68158}; invoke(t154472, NM(268), SITE(102368), t154473, uint32_t(2)); }); }), ({ const Value t154474 = K_68154; ({ const Value t154475[] = {Value(0.0), z_68158}; invoke(t154474, NM(269), SITE(102369), t154475, uint32_t(2)); }); }), Value(m3_68159), get(T4_68156, NM(205), SITE(102370))}; call(G.pen5_2078, undefined, t154471, uint32_t(5)); }); double s2_68162 = std::sin(({ double t154476 = (num(get(K_68154, NM(105), SITE(102371))) * 2.2); (t154476 + j_68157); }));
(void)({ const Value t154477 = P14_68161; ({ const Value t154478[] = {listed({listed({Value((-2.2)), Value(0.36)}), listed({Value(0.0), Value((-0.24)), Value(2.2), Value(0.36)}), listed({Value(0.0), Value(0.3), Value((-2.2)), Value(0.36)})}), ({ const Value t154479 = T4_68156; ({ const Value t154480[] = {(truthy(j_68157) ? listed({Value(226.0), Value(170.0), Value(70.0)}) : listed({Value(206.0), Value(88.0), Value(72.0)}))}; invoke(t154479, NM(143), SITE(102372), t154480, uint32_t(1)); }); })}; invoke(t154477, NM(461), SITE(102373), t154478, uint32_t(2)); }); });
(void)({ const Value t154481 = P14_68161; ({ const Value t154482[] = {Value((-0.2)), Value(0.3), Value(0.4), Value(0.56), ({ const Value t154483 = T4_68156; ({ const Value t154484[] = {listed({Value(72.0), Value(110.0), Value(126.0)})}; invoke(t154483, NM(143), SITE(102374), t154484, uint32_t(1)); }); }), Value(false)}; invoke(t154481, NM(212), SITE(102375), t154482, uint32_t(6)); }); });
(void)({ const Value t154485 = P14_68161; ({ const Value t154486[] = {Value(0.0), Value(1.04), Value(0.15), ({ const Value t154487 = T4_68156; ({ const Value t154488[] = {listed({Value(186.0), Value(138.0), Value(106.0)})}; invoke(t154487, NM(143), SITE(102376), t154488, uint32_t(1)); }); }), Value(false)}; invoke(t154485, NM(215), SITE(102377), t154486, uint32_t(5)); }); });
(void)({ const Value t154489 = P14_68161; ({ const Value t154490[] = {listed({listed({listed({Value((-1.0)), Value((0.8 + (0.4 * s2_68162)))}), listed({Value(1.0), Value((0.8 - (0.4 * s2_68162)))})})}), get(T4_68156, NM(205), SITE(102378)), Value(1.2)}; invoke(t154489, NM(213), SITE(102379), t154490, uint32_t(3)); }); });
}
} }
return undefined;
}
// heron 79662
Value w11138(const Call& c) { (void)c;     Value K_68181 = c[0]; Value q2_68182 = c[1]; Value T4_68183 = c[2]; 
(void)({ const Value t154540 = K_68181; ({ const Value t154541[] = {TX(7822), get(q2_68182, NM(64), SITE(102414)), get(q2_68182, NM(88), SITE(102415)), made(SHAPE(1529), {Value((less(({ const Value t154542 = T4_68183; ({ const Value t154543[] = {Value(1.0)}; invoke(t154542, NM(108), SITE(102416), t154543, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0))), (less(({ const Value t154544 = T4_68183; ({ const Value t154545[] = {Value(2.0)}; invoke(t154544, NM(108), SITE(102417), t154545, uint32_t(1)); }); }), Value(0.6), 0) ? TX(7823) : TX(7824))})}; invoke(t154540, NM(926), SITE(102418), t154541, uint32_t(4)); }); });
return undefined;
}
// function 79799
Value w11156(const Call& c) { (void)c;   const Value K_68287 = c.fn->held_()[0]; const Value q2_68288 = c.fn->held_()[1];  Value X_68295 = c[0]; 
return ({ const Value t154883 = get(K_68287, NM(63), SITE(102649)); ({ const Value t154884[] = {X_68295, get(q2_68288, NM(88), SITE(102650))}; invoke(t154883, NM(6), SITE(102651), t154884, uint32_t(2)); }); });
}
// function 81884
Value w11302(const Call& c) { (void)c;     Value __69265 = c[0]; Value e_69266 = c[1]; 
return listed({Value(((-46.0) + (num(e_69266) * 6.4))), Value((3.4 + (0.2 * std::sin((num(e_69266) * 2.0)))))});
}
// function 81943
Value w11309(const Call& c) { (void)c;   const Value x_69306 = c.fn->held_()[0];  Value __69307 = c[0]; Value e_69308 = c[1]; 
return listed({listed({(truthy(double(i32(num(e_69308)) & i32(1.0))) ? add(Value((-12.0)), x_69306) : Value((num(x_69306) - 4.0))), Value((11.0 + (num(e_69308) * 9.0)))}), listed({Value((truthy(double(i32(num(e_69308)) & i32(1.0))) ? (num(x_69306) - 4.0) : (num(x_69306) - 12.0))), Value((20.0 + (num(e_69308) * 9.0)))})});
}
// basalt 84582
Value w11557(const Call& c) { Globals& G = *now_; (void)c;     Value B12_70361 = c[0]; Value w_70362 = c[1]; Value h4_70363 = c[2]; Value sd_70364 = c[3]; 
double x_70365 = ((-num(w_70362)) / 2.0); double i_70366 = 0.0;
while (({ double t160265 = x_70365; (t160265 < (num(w_70362) / 2.0)); })) {
{
double W8_70367 = (2.0 + (1.6 * num(({ const Value t160266[] = {sd_70364, Value(1.0), Value(i_70366)}; call(G.hash_29, undefined, t160266, uint32_t(3)); })))); double H6_70368 = ({ double t160269 = (num(h4_70363) * (0.55 + (0.45 * (0.5 + (0.5 * num(({ const Value t160267[] = {sd_70364, Value(2.0), Value((x_70365 / 11.0))}; call(G.noise_30, undefined, t160267, uint32_t(3)); }))))))); (t160269 + (1.4 * num(({ const Value t160268[] = {sd_70364, Value(3.0), Value(i_70366)}; call(G.hash_29, undefined, t160268, uint32_t(3)); })))); }); Value q2_70369 = ({ const Value t160270[] = {listed({Value(74.0), Value(74.0), Value(80.0)}), listed({Value(104.0), Value(100.0), Value(100.0)}), ({ const Value t160271[] = {sd_70364, Value(4.0), Value(i_70366)}; call(G.hash_29, undefined, t160271, uint32_t(3)); })}; call(G.mixc2_2518, undefined, t160270, uint32_t(3)); });
(void)({ const Value t160272 = B12_70361; ({ const Value t160273[] = {Value(x_70365), Value((-1.0)), Value((W8_70367 * 0.62)), Value((H6_70368 + 1.0)), q2_70369, Value(0.0)}; invoke(t160272, NM(212), SITE(105687), t160273, uint32_t(6)); }); });
(void)({ const Value t160274 = B12_70361; ({ const Value t160275[] = {Value((x_70365 + (W8_70367 * 0.62))), Value((-1.0)), Value((W8_70367 * 0.38)), Value((H6_70368 + 0.6)), ({ const Value t160276[] = {q2_70369, listed({Value(30.0), Value(32.0), Value(40.0)}), Value(0.4)}; call(G.mixc2_2518, undefined, t160276, uint32_t(3)); }), Value(0.0)}; invoke(t160274, NM(212), SITE(105688), t160275, uint32_t(6)); }); });
(void)({ const Value t160277 = B12_70361; ({ const Value t160278[] = {listed({listed({Value(x_70365), Value(H6_70368)}), listed({Value((x_70365 + (W8_70367 * 0.3))), Value((H6_70368 + 0.7))}), listed({Value((x_70365 + (W8_70367 * 0.8))), Value((H6_70368 + 0.6))}), listed({Value((x_70365 + W8_70367)), Value((H6_70368 - 0.3))}), listed({Value((x_70365 + (W8_70367 * 0.62))), Value((H6_70368 - 0.1))})}), ({ const Value t160279[] = {q2_70369, listed({Value(210.0), Value(210.0), Value(206.0)}), Value(0.3)}; call(G.mixc2_2518, undefined, t160279, uint32_t(3)); }), Value(0.0)}; invoke(t160277, NM(211), SITE(105689), t160278, uint32_t(3)); }); });
(void)(x_70365 = (x_70365 + W8_70367));
(i_70366 = (i_70366 + 1.0));
}
}
return undefined;
}
// campus 84737
Value w11577(const Call& c) { Globals& G = *now_; (void)c;     Value B12_70483 = c[0]; Value w_70484 = c[1]; Value h4_70485 = c[2]; Value sd_70486 = c[3]; Value n3_70487 = c[4]; 
double H6_70489 = Jmin(num(h4_70485), 12.5); Value brick2_70490 = ({ Value t160485 = (truthy(double(i32(num(n3_70487)) & i32(1.0))) ? listed({listed({Value(158.0), Value(92.0), Value(72.0)}), listed({Value(196.0), Value(186.0), Value(166.0)})}) : listed({listed({Value(176.0), Value(124.0), Value(92.0)}), listed({Value(170.0), Value(166.0), Value(160.0)})})); element(t160485, (less(f11578(1.0, sd_70486), Value(0.6), 0) ? 0.0 : 1.0)); }); Value stone2_70491 = listed({Value(222.0), Value(214.0), Value(196.0)}); double t_70492 = Jmod((Jmod(num(n3_70487), 7.0) + 7.0), 7.0); Value what_70493 = element(({ Value t160486 = G.FACULTY_2554; element(t160486, Jmod((Jmod(std::floor((num(n3_70487) / 7.0)), 3.0) + 3.0), 3.0)); }), t_70492);
(void)({ const Value t160487 = B12_70483; ({ const Value t160488[] = {Value((-7.2)), Value(0.0), Value(14.4), Value(H6_70489), brick2_70490}; invoke(t160487, NM(212), SITE(105779), t160488, uint32_t(5)); }); });
(void)({ const Value t160489 = B12_70483; ({ const Value t160490[] = {Value((-7.2)), Value(0.0), Value(14.4), Value(0.9), stone2_70491}; invoke(t160489, NM(212), SITE(105780), t160490, uint32_t(5)); }); });
(void)({ const Value t160491 = B12_70483; ({ const Value t160492[] = {Value((-7.2)), Value((H6_70489 - 0.5)), Value(14.4), Value(0.5), stone2_70491}; invoke(t160491, NM(212), SITE(105781), t160492, uint32_t(5)); }); });
double f3_70494 = Jmax(1.0, Jround(((H6_70489 - 1.4) / 4.4))); double hh_70495 = ((H6_70489 - 1.6) / f3_70494);
{ double i_70497 = 0.0;
for (; (i_70497 < f3_70494); (i_70497 = (i_70497 + 1.0))) {
{ double e_70498 = 0.0;
for (; (e_70498 < 5.0); (e_70498 = (e_70498 + 1.0))) {
{
if (((e_70498 == 2.0) && !truthy(i_70497))) {
continue;
}
double X_70499 = ((-6.4) + (e_70498 * 2.85)); double Y_70500 = (1.3 + (i_70497 * hh_70495));
(void)({ const Value t160495 = B12_70483; ({ const Value t160496[] = {Value((X_70499 - 0.12)), Value((Y_70500 - 0.12)), Value(1.64), Value(((hh_70495 * 0.74) + 0.24)), stone2_70491, Value(0.2)}; invoke(t160495, NM(212), SITE(105782), t160496, uint32_t(6)); }); });
(void)({ const Value t160497 = B12_70483; ({ const Value t160498[] = {Value(X_70499), Value(Y_70500), Value(1.4), Value((hh_70495 * 0.74)), ({ const Value t160499 = B12_70483; ({ const Value t160500[] = {(truthy(Jmod(e_70498, 3.0)) ? G.WARM17_2519 : G.COOL_2520), Value(0.95), Value(0.34)}; invoke(t160499, NM(81), SITE(105783), t160500, uint32_t(3)); }); }), Value(0.5)}; invoke(t160497, NM(212), SITE(105784), t160498, uint32_t(6)); }); });
(void)({ const Value t160501 = B12_70483; ({ const Value t160502[] = {listed({listed({Value((X_70499 + 0.7)), Value(Y_70500)}), listed({Value((X_70499 + 0.7)), Value((Y_70500 + (hh_70495 * 0.74)))})}), stone2_70491, Value(0.07)}; invoke(t160501, NM(204), SITE(105785), t160502, uint32_t(3)); }); });
(void)({ const Value t160503 = B12_70483; ({ const Value t160504[] = {listed({listed({Value(X_70499), Value((Y_70500 + (hh_70495 * 0.4)))}), listed({Value((X_70499 + 1.4)), Value((Y_70500 + (hh_70495 * 0.4)))})}), stone2_70491, Value(0.06)}; invoke(t160503, NM(204), SITE(105786), t160504, uint32_t(3)); }); });
if ((!truthy(t_70492) && !truthy(i_70497))) {
{ double k_70501 = 0.0;
for (; (k_70501 < 4.0); (k_70501 = (k_70501 + 1.0))) {
(void)({ const Value t160506 = B12_70483; ({ const Value t160507[] = {Value(((X_70499 + 0.08) + (k_70501 * 0.32))), Value((Y_70500 + 0.1)), Value(0.26), Value((hh_70495 * 0.28)), ({ const Value t160508[] = {B12_70483, ({ Value t160510 = listed({listed({Value(150.0), Value(70.0), Value(54.0)}), listed({Value(84.0), Value(104.0), Value(86.0)}), listed({Value(176.0), Value(140.0), Value(74.0)}), listed({Value(80.0), Value(92.0), Value(126.0)})}); element(t160510, double(i32(({ double t160509 = k_70501; (t160509 + e_70498); })) & i32(3.0))); })}; call(G.dim_2545, undefined, t160508, uint32_t(2)); }), Value(0.0)}; invoke(t160506, NM(212), SITE(105787), t160507, uint32_t(6)); }); });
} }
}
}
} }
} }
(void)({ const Value t160511 = B12_70483; ({ const Value t160512[] = {listed({listed({Value((-2.0)), Value(3.7)}), listed({Value(0.0), Value(4.9)}), listed({Value(2.0), Value(3.7)})}), stone2_70491, Value(0.5)}; invoke(t160511, NM(211), SITE(105788), t160512, uint32_t(3)); }); });
(void)({ const Value t160513 = B12_70483; ({ const Value t160514[] = {Value((-2.0)), Value(3.3), Value(4.0), Value(0.45), stone2_70491}; invoke(t160513, NM(212), SITE(105789), t160514, uint32_t(5)); }); });
for (Walk t160515(listed({Value((-1.8)), Value((-0.8)), Value(0.6), Value(1.6)})); t160515.next();) { Value x_70502 = t160515.now();
(void)({ const Value t160516 = B12_70483; ({ const Value t160517[] = {x_70502, Value(0.3), Value(0.24), Value(3.0), stone2_70491, Value(0.3)}; invoke(t160516, NM(212), SITE(105790), t160517, uint32_t(6)); }); });
}
(void)({ const Value t160518 = B12_70483; ({ const Value t160519[] = {Value((-0.55)), Value(0.0), Value(1.1), Value(2.5), listed({Value(92.0), Value(70.0), Value(54.0)}), Value(0.5)}; invoke(t160518, NM(212), SITE(105791), t160519, uint32_t(6)); }); });
(void)({ const Value t160520 = B12_70483; ({ const Value t160521[] = {Value((-2.4)), Value(0.0), Value(4.8), Value(0.3), stone2_70491}; invoke(t160520, NM(212), SITE(105792), t160521, uint32_t(5)); }); });
(void)({ const Value t160522 = B12_70483; ({ const Value t160523[] = {what_70493, Value(0.0), Value(3.38), Value(0.36), (truthy(get(B12_70483, NM(97), SITE(105793))) ? listed({Value(255.0), Value(236.0), Value(200.0)}) : listed({Value(84.0), Value(70.0), Value(58.0)}))}; invoke(t160522, NM(60), SITE(105794), t160523, uint32_t(5)); }); });
if (less(f11578(3.0, sd_70486), Value(0.5), 0)) {
{ double y_70503 = 0.0;
for (; (y_70503 < (H6_70489 * 0.8)); (void)(y_70503 = (y_70503 + 0.62))) {
(void)({ const Value t160525 = B12_70483; ({ const Value t160526[] = {Value((-7.1)), Value(y_70503), Value((1.1 + ({ double t160528 = (1.5 * num(({ const Value t160527[] = {sd_70486, Value(77.0), Value(double(i32((y_70503 * 10.0)) | i32(0.0)))}; call(G.hash_29, undefined, t160527, uint32_t(3)); }))); (t160528 * (1.0 - (y_70503 / H6_70489))); }))), Value(0.8), add(sd_70486, Value((y_70503 > 3.0))), Value(1.6)}; invoke(t160525, NM(25), SITE(105795), t160526, uint32_t(6)); }); });
} }
}
if ((t_70492 == 4.0)) {
{
(void)({ const Value t160529 = B12_70483; ({ const Value t160530[] = {Value((-2.6)), Value(H6_70489), Value(5.2), Value(0.8), stone2_70491}; invoke(t160529, NM(212), SITE(105796), t160530, uint32_t(5)); }); });
(void)({ const Value t160531 = B12_70483; ({ const Value t160532[] = {listed({listed({Value((-2.6)), Value((H6_70489 + 0.8))}), listed({Value((-2.6)), Value((H6_70489 + 3.6)), Value(0.0), Value((H6_70489 + 3.6))}), listed({Value(2.6), Value((H6_70489 + 3.6)), Value(2.6), Value((H6_70489 + 0.8))})}), listed({Value(214.0), Value(218.0), Value(218.0)})}; invoke(t160531, NM(211), SITE(105797), t160532, uint32_t(2)); }); });
(void)({ const Value t160533 = B12_70483; ({ const Value t160534[] = {listed({listed({Value(0.3), Value((H6_70489 + 0.8))}), listed({Value(0.4), Value((H6_70489 + 3.1))}), listed({Value(1.1), Value((H6_70489 + 2.8))}), listed({Value(1.1), Value((H6_70489 + 0.8))})}), listed({Value(40.0), Value(46.0), Value(56.0)}), Value(0.5)}; invoke(t160533, NM(211), SITE(105798), t160534, uint32_t(3)); }); });
(void)({ const Value t160535 = B12_70483; ({ const Value t160536[] = {listed({listed({Value(0.7), Value((H6_70489 + 1.4))}), listed({Value(1.9), Value((H6_70489 + 3.4))})}), listed({Value(170.0), Value(176.0), Value(180.0)}), Value(0.34)}; invoke(t160535, NM(204), SITE(105799), t160536, uint32_t(3)); }); });
}
} else {
if ((t_70492 == 6.0)) {
{
(void)({ const Value t160537 = B12_70483; ({ const Value t160538[] = {listed({listed({Value((-4.0)), Value(H6_70489)}), listed({Value((-4.0)), Value((H6_70489 + 1.6))}), listed({Value(0.0), Value((H6_70489 + 2.8))}), listed({Value(4.0), Value((H6_70489 + 1.6))}), listed({Value(4.0), Value(H6_70489)})}), ({ const Value t160539 = B12_70483; ({ const Value t160540[] = {listed({Value(190.0), Value(226.0), Value(206.0)}), Value(0.6), Value(0.7)}; invoke(t160539, NM(81), SITE(105800), t160540, uint32_t(3)); }); }), Value(0.6)}; invoke(t160537, NM(211), SITE(105801), t160538, uint32_t(3)); }); });
(void)({ const Value t160541 = B12_70483; ({ const Value t160542[] = {Value((-3.6)), Value(H6_70489), Value(7.2), Value(1.4), sd_70486, Value(1.2)}; invoke(t160541, NM(25), SITE(105802), t160542, uint32_t(6)); }); });
}
} else {
(void)({ const Value t160543 = B12_70483; ({ const Value t160544[] = {Value((-7.0)), Value(H6_70489), Value(14.0), Value(0.9), sd_70486, Value(0.7)}; invoke(t160543, NM(25), SITE(105803), t160544, uint32_t(6)); }); });
}
}
return undefined;
}
// slide 84919
Value w11597(const Call& c) { (void)c;     Value B12_70588 = c[0]; 
(void)({ const Value t160756 = B12_70588; ({ const Value t160757[] = {listed({listed({Value((-2.0)), Value(0.0)}), listed({Value((-2.0)), Value(4.4)})}), listed({Value(74.0), Value(122.0), Value(150.0)}), Value(0.12)}; invoke(t160756, NM(204), SITE(105881), t160757, uint32_t(3)); }); });
(void)({ const Value t160758 = B12_70588; ({ const Value t160759[] = {listed({listed({Value((-1.2)), Value(0.0)}), listed({Value((-1.2)), Value(4.4)})}), listed({Value(74.0), Value(122.0), Value(150.0)}), Value(0.12)}; invoke(t160758, NM(204), SITE(105882), t160759, uint32_t(3)); }); });
{ double y_70589 = 0.4;
for (; (y_70589 < 3.4); (void)(y_70589 = (y_70589 + 0.36))) {
(void)({ const Value t160761 = B12_70588; ({ const Value t160762[] = {listed({listed({Value((-2.0)), Value(y_70589)}), listed({Value((-1.2)), Value(y_70589)})}), listed({Value(214.0), Value(174.0), Value(92.0)}), Value(0.07)}; invoke(t160761, NM(204), SITE(105883), t160762, uint32_t(3)); }); });
} }
(void)({ const Value t160763 = B12_70588; ({ const Value t160764[] = {Value((-2.1)), Value(3.3), Value(1.2), Value(0.14), listed({Value(214.0), Value(174.0), Value(92.0)})}; invoke(t160763, NM(212), SITE(105884), t160764, uint32_t(5)); }); });
(void)({ const Value t160765 = B12_70588; ({ const Value t160766[] = {listed({listed({Value((-2.3)), Value(4.4)}), listed({Value((-1.6)), Value(5.2)}), listed({Value((-0.9)), Value(4.4)})}), listed({Value(198.0), Value(84.0), Value(66.0)})}; invoke(t160765, NM(211), SITE(105885), t160766, uint32_t(2)); }); });
(void)({ const Value t160767 = B12_70588; ({ const Value t160768[] = {listed({listed({Value((-1.0)), Value(3.4)}), listed({Value(2.4), Value(0.5)}), listed({Value(3.4), Value(0.35)})}), listed({Value(240.0), Value(190.0), Value(70.0)}), Value(0.34)}; invoke(t160767, NM(204), SITE(105886), t160768, uint32_t(3)); }); });
(void)({ const Value t160769 = B12_70588; ({ const Value t160770[] = {listed({listed({Value(0.9), Value(1.7)}), listed({Value(0.9), Value(0.0)})}), listed({Value(74.0), Value(122.0), Value(150.0)}), Value(0.1)}; invoke(t160769, NM(204), SITE(105887), t160770, uint32_t(3)); }); });
return undefined;
}
// span3 85453
Value w11659(const Call& c) { (void)c;     Value K_70816 = c[0]; Value z_70817 = c[1]; Value t161363 = c[2]; if (t161363.undef()) t161363 = Value(0.0); Value pad2_70818 = t161363; 
if (truthy(get(K_70816, NM(151), SITE(106280)))) {
return ({ const Value t161364 = K_70816; ({ const Value t161365[] = {z_70817, pad2_70818}; invoke(t161364, NM(151), SITE(106281), t161365, uint32_t(2)); }); });
}
double q2_70819 = ({ Value t161366 = add(z_70817, get(K_70816, NM(257), SITE(106282))); (num(t161366) / num(get(K_70816, NM(166), SITE(106283)))); }); Value c2_70820 = ({ const Value t161367 = K_70816; ({ const Value t161368[] = {get(K_70816, NM(64), SITE(106284)), z_70817}; invoke(t161367, NM(268), SITE(106285), t161368, uint32_t(2)); }); });
return listed({Value((({ Value t161369 = get(K_70816, NM(64), SITE(106286)); (num(t161369) - ((num(c2_70820) - num(get(get(K_70816, NM(212), SITE(106287)), NM(0), SITE(106288)))) * q2_70819)); }) - num(pad2_70818))), add(({ Value t161370 = get(K_70816, NM(64), SITE(106289)); add(t161370, Value(((num(get(K_70816, NM(272), SITE(106290))) - num(c2_70820)) * q2_70819))); }), pad2_70818)});
}
// top 85489
Value w11671(const Call& c) { (void)c;   const Value h4_70854 = c.fn->held_()[0];  Value z_70861 = c[0]; 
return Value(({ Value t161415 = get(h4_70854, NM(407), SITE(106319)); (num(t161415) * (1.0 - (0.28 * Jpow((num(z_70861) / num(get(h4_70854, NM(109), SITE(106320)))), 2.0)))); }));
}
// span 86201
Value w11704(const Call& c) { (void)c;      
return listed({Value((-1.0)), Value(1.0)});
}
// set 87122
Value w11731(const Call& c) { (void)c;      
return Value(true);
}
// lamp6 87394
Value w11736(const Call& c) { Globals& G = *now_; (void)c;     Value c2_71012 = c[0]; Value x_71013 = c[1]; Value y_71014 = c[2]; Value r_71015 = c[3]; Value col_71016 = c[4]; Value a2_71017 = c[5]; 
if (less(a2_71017, Value(0.004), 0)) {
return undefined;
}
Value g_71018 = ({ const Value t161667 = c2_71012; ({ const Value t161668[] = {x_71013, y_71014, Value(0.0), x_71013, y_71014, r_71015}; invoke(t161667, NM(244), SITE(106525), t161668, uint32_t(6)); }); });
(void)({ const Value t161669 = g_71018; ({ const Value t161670[] = {Value(0.0), ({ const Value t161671[] = {col_71016, a2_71017}; call(G.css_1467, undefined, t161671, uint32_t(2)); })}; invoke(t161669, NM(234), SITE(106526), t161670, uint32_t(2)); }); });
(void)({ const Value t161672 = g_71018; ({ const Value t161673[] = {Value(0.35), ({ const Value t161674[] = {col_71016, Value((num(a2_71017) * 0.32))}; call(G.css_1467, undefined, t161674, uint32_t(2)); })}; invoke(t161672, NM(234), SITE(106527), t161673, uint32_t(2)); }); });
(void)({ const Value t161675 = g_71018; ({ const Value t161676[] = {Value(1.0), ({ const Value t161677[] = {col_71016, Value(0.0)}; call(G.css_1467, undefined, t161677, uint32_t(2)); })}; invoke(t161675, NM(234), SITE(106528), t161676, uint32_t(2)); }); });
(void)({ const Value t161678 = g_71018; set(c2_71012, NM(49), t161678, SITE(106529)); t161678; });
(void)({ const Value t161679 = c2_71012; ({ const Value t161680[] = {Value((num(x_71013) - num(r_71015))), Value((num(y_71014) - num(r_71015))), Value((2.0 * num(r_71015))), Value((2.0 * num(r_71015)))}; invoke(t161679, NM(243), SITE(106530), t161680, uint32_t(4)); }); });
return undefined;
}
// F 88245
Value w11775(const Call& c) { (void)c;     Value h4_71192 = c[0]; Value t162100 = c[1]; if (t162100.undef()) t162100 = Value(700.0); Value w2_71193 = t162100; 
return glue({w2_71193, TX(190), h4_71192, TX(4690)});
}
// function 90095
Value w11917(const Call& c) { (void)c;   const Value K_72069 = c.fn->held_()[0];  Value X_72074 = c[0]; 
return ({ const Value t164593 = get(K_72069, NM(101), SITE(108241)); ({ const Value t164594[] = {X_72074}; invoke(t164593, NM(344), SITE(108242), t164594, uint32_t(1)); }); });
}
// flat6 90249
Value w11932(const Call& c) { Globals& G = *now_; (void)c;     Value X_72125 = c[0]; Value z_72126 = c[1]; Value base9_72127 = c[2]; Value k_72128 = c[3]; Value sd_72129 = c[4]; 
Value n3_72130 = ({ const Value t164673[] = {sd_72129, k_72128, X_72125, Value(((num(z_72126) * 0.42) + 230.0)), Value(((num(z_72126) * 0.15) + 70.0)), Value(((num(z_72126) * 0.05) + 22.0))}; call(G.N33_2765, undefined, t164673, uint32_t(6)); });
return Value(({ double t164680 = ({ double t164676 = ({ double t164675 = (num(base9_72127) - 0.3); (t164675 - (2.5 * num(({ const Value t164674[] = {z_72126, Value(70.0), Value(200.0)}; call(G.ease_28, undefined, t164674, uint32_t(3)); })))); }); (t164676 + ((Jmin(num(z_72126), 1600.0) * 0.006) * num(n3_72130))); }); (t164680 + (less(z_72126, Value(3000.0), 1) ? ({ double t164679 = (num(z_72126) * 0.05); (t164679 * num(({ const Value t164677[] = {({ const Value t164678[] = {n3_72130, Value((-0.3)), Value(0.7)}; call(G.ease_28, undefined, t164678, uint32_t(3)); })}; call(G.S11_2766, undefined, t164677, uint32_t(1)); }))); }) : 0.0)); }));
}
// crop2 90526
Value w11963(const Call& c) { (void)c;     Value d_72191 = c[0]; 
(void)(d_72191 = Value(Jmod((Jmod(num(d_72191), 365.0) + 365.0), 365.0)));
for (Walk t164740(listed({listed({Value(108.0), Value(128.0), TX(47)}), listed({Value(128.0), Value(156.0), TX(13)}), listed({Value(156.0), Value(230.0), TX(20)}), listed({Value(230.0), Value(268.0), TX(1967)})})); t164740.next();) { const Value t164741 = listOf(t164740.now()); Value a2_72192 = element(t164741, 0.0); Value b_72193 = element(t164741, 1.0); Value k_72194 = element(t164741, 2.0);
if ((less(d_72191, a2_72192, 3) && less(d_72191, b_72193, 0))) {
return listed({k_72194, Value(({ double t164742 = (num(d_72191) - num(a2_72192)); (t164742 / (num(b_72193) - num(a2_72192))); }))});
}
}
return listed({TX(1968), Value((less(d_72191, Value(268.0), 1) ? ((num(d_72191) - 268.0) / 205.0) : (num(add(d_72191, Value(97.0))) / 205.0)))});
}
// soft6 90573
Value w11972(const Call& c) { Globals& G = *now_; (void)c;     Value K_72225 = c[0]; Value r_72226 = c[1]; Value q2_72227 = c[2]; Value a2_72228 = c[3]; 
Value key7_72229 = ({ const Value t164810 = ({ const Value t164808 = q2_72227; ({ const Value t164809[] = {Value(function(w11973, "", 1, {}, 2))}; invoke(t164808, NM(41), SITE(108317), t164809, uint32_t(1)); }); }); invoke(t164810, NM(42), SITE(108318), nullptr, uint32_t(0)); });
Value t_72230 = ({ const Value t164811 = G.SOFT2_2804; ({ const Value t164812[] = {key7_72229}; invoke(t164811, NM(159), SITE(108319), t164812, uint32_t(1)); }); });
if (({ Value t164813 = t_72230; equal(t164813, ({ 0.0; undefined; })); })) {
{
(void)(t_72230 = null);
Value o_72234 = (equal(Value(kindOf(globalOr(NM(31)))), TX(24)) ? null : ({ const Value t164814 = global(NM(31), SITE(108320)); ({ const Value t164815[] = {TX(310)}; invoke(t164814, NM(604), SITE(108321), t164815, uint32_t(1)); }); }));
if (truthy(o_72234)) {
{
(void)({ const double t164817 = ({ const double t164816 = 48.0; set(o_72234, NM(344), Value(t164816), SITE(108322)); t164816; }); set(o_72234, NM(51), Value(t164817), SITE(108323)); t164817; });
Value g2_72235 = ({ Value t164819; t164819 = ({ const Value t164820 = o_72234; const Value t164821 = get(t164820, NM(605), SITE(108324)); if (t164821.none()) goto L164818; ({ const Value t164822[] = {TX(311)}; call(t164821, t164820, t164822, uint32_t(1)); }); }); L164818: t164819; }); Value l_72236 = ({ Value t164824; t164824 = ({ const Value t164825 = g2_72235; if (t164825.none()) goto L164823; const Value t164826 = get(t164825, NM(244), SITE(108325)); if (t164826.none()) goto L164823; ({ const Value t164827[] = {Value(24.0), Value(24.0), Value(0.0), Value(24.0), Value(24.0), Value(24.0)}; call(t164826, t164825, t164827, uint32_t(6)); }); }); L164823: t164824; });
if (truthy(({ const Value t164831 = ({ Value t164829; t164829 = ({ const Value t164830 = l_72236; if (t164830.none()) goto L164828; get(t164830, NM(234), SITE(108326)); }); L164828: t164829; }); !truthy(t164831) ? t164831 : get(get(K_72225, NM(110), SITE(108327)), NM(2777), SITE(108328)); }))) {
{
for (Walk t164832(listed({listed({Value(0.0), Value(1.0)}), listed({Value(0.25), Value(0.62)}), listed({Value(0.5), Value(0.3)}), listed({Value(0.75), Value(0.09)}), listed({Value(1.0), Value(0.0)})})); t164832.next();) { const Value t164833 = listOf(t164832.now()); Value u_72237 = element(t164833, 0.0); Value v_72238 = element(t164833, 1.0);
(void)({ const Value t164834 = l_72236; ({ const Value t164835[] = {u_72237, ({ const Value t164836 = K_72225; ({ const Value t164837[] = {q2_72227, v_72238}; invoke(t164836, NM(198), SITE(108329), t164837, uint32_t(2)); }); })}; invoke(t164834, NM(234), SITE(108330), t164835, uint32_t(2)); }); });
}
(void)({ const Value t164838 = l_72236; set(g2_72235, NM(49), t164838, SITE(108331)); t164838; });
(void)({ const Value t164839 = g2_72235; ({ const Value t164840[] = {Value(0.0), Value(0.0), Value(48.0), Value(48.0)}; invoke(t164839, NM(243), SITE(108332), t164840, uint32_t(4)); }); });
(void)(t_72230 = o_72234);
}
}
}
}
if (less(get(G.SOFT2_2804, NM(160), SITE(108333)), Value(60.0), 1)) {
(void)({ const Value t164841 = G.SOFT2_2804; invoke(t164841, NM(161), SITE(108334), nullptr, uint32_t(0)); });
}
(void)({ const Value t164842 = G.SOFT2_2804; ({ const Value t164843[] = {key7_72229, t_72230}; invoke(t164842, NM(162), SITE(108335), t164843, uint32_t(2)); }); });
}
}
if (!truthy(t_72230)) {
return ({ const Value t164844[] = {K_72225, Value(0.0), Value(0.0), r_72226, q2_72227, a2_72228}; call(G.glow2_2079, undefined, t164844, uint32_t(6)); });
}
const Value t164845 = K_72225; needObject(t164845); Value c2_72231 = get(t164845, NM(110), SITE(108336)); Value g_72232 = get(c2_72231, NM(163), SITE(108337));
(void)({ const double t164846 = (num(g_72232) * Jmin(1.0, num(a2_72228))); set(c2_72231, NM(163), Value(t164846), SITE(108338)); t164846; });
(void)({ const Value t164847 = c2_72231; ({ const Value t164848[] = {t_72230, Value((-num(r_72226))), Value((-num(r_72226))), Value((2.0 * num(r_72226))), Value((2.0 * num(r_72226)))}; invoke(t164847, NM(164), SITE(108339), t164848, uint32_t(5)); }); });
(void)({ const Value t164849 = g_72232; set(c2_72231, NM(163), t164849, SITE(108340)); t164849; });
return undefined;
}
// roof2 90640
Value w11981(const Call& c) { Globals& G = *now_; (void)c;     Value K_72296 = c[0]; Value P14_72297 = c[1]; Value x_72298 = c[2]; Value w_72299 = c[3]; Value y_72300 = c[4]; Value h4_72301 = c[5]; Value col_72302 = c[6]; Value t164942 = c[7]; if (t164942.undef()) t164942 = Value(object()); Value o_72303 = t164942; 
const Value t164943 = K_72296; needObject(t164943); Value c2_72304 = get(t164943, NM(110), SITE(108391)); Value kind3_72305 = ({ const Value t164944 = get(o_72303, NM(9), SITE(108392)); truthy(t164944) ? t164944 : TX(2275); }); Value e_72306 = ({ const Value t164945 = get(o_72303, NM(904), SITE(108393)); !t164945.none() ? t164945 : Value(1.4); }); Value W8_72307 = add(Value((num(w_72299) / 2.0)), e_72306); Value up6_72308 = ({ const Value t164946 = get(o_72303, NM(616), SITE(108394)); !t164946.none() ? t164946 : Value((0.05 * num(W8_72307))); }); Value R3_72309 = (equal(kind3_72305, TX(146)) ? ({ double t164948 = (num(w_72299) / 2.0); add(Value(t164948), ({ const Value t164947 = get(o_72303, NM(1272), SITE(108395)); !t164947.none() ? t164947 : Value(0.5); })); }) : Value((equal(kind3_72305, TX(151)) ? Jmax(0.6, ({ double t164949 = (num(w_72299) / 2.0); (t164949 - (num(h4_72301) * 1.05)); })) : Jmax(1.0, (num(w_72299) * 0.36))))); double k_72310 = (equal(kind3_72305, TX(146)) ? 1.0 : 0.46); Value t_72311 = ({ const Value t164950 = get(o_72303, NM(980), SITE(108396)); !t164950.none() ? t164950 : Value(Jmax(0.16, (num(h4_72301) * 0.07))); }); Value l_72312 = Value(array()); double n3_72313 = 7.0;
if (equal(kind3_72305, TX(146))) {
{
(void)({ const Value t164951 = l_72312; ({ const Value t164952[] = {listed({Value((num(x_72298) - num(R3_72309))), y_72300}), listed({Value(((num(x_72298) - num(R3_72309)) + 0.12)), add(y_72300, h4_72301)})}; invoke(t164951, NM(5), SITE(108397), t164952, uint32_t(2)); }); });
(void)({ const Value t164953 = l_72312; ({ const Value t164954[] = {listed({Value((num(add(x_72298, R3_72309)) - 0.12)), add(y_72300, h4_72301)}), listed({add(x_72298, R3_72309), y_72300})}; invoke(t164953, NM(5), SITE(108398), t164954, uint32_t(2)); }); });
(void)({ const Value t164955 = P14_72297; ({ const Value t164956[] = {l_72312, col_72302}; invoke(t164955, NM(211), SITE(108399), t164956, uint32_t(2)); }); });
}
} else {
{
{ double i_72317 = 0.0;
for (; (i_72317 <= n3_72313); (i_72317 = (i_72317 + 1.0))) {
{
double u_72318 = (i_72317 / n3_72313); double v_72319 = (((u_72318 * u_72318) * 0.4) + (u_72318 * 0.6));
(void)({ const Value t164958 = l_72312; ({ const Value t164959[] = {listed({Value((num(x_72298) - num(({ const Value t164960[] = {W8_72307, Value((num(R3_72309) * 1.04)), Value(u_72318)}; call(G.mix_26, undefined, t164960, uint32_t(3)); })))), ({ Value t164961 = add(y_72300, Value((num(up6_72308) * Jpow((1.0 - u_72318), 3.0)))); add(t164961, Value(((num(h4_72301) * k_72310) * v_72319))); })})}; invoke(t164958, NM(5), SITE(108400), t164959, uint32_t(1)); }); });
}
} }
if (equal(kind3_72305, TX(2275))) {
(void)({ const Value t164962 = l_72312; ({ const Value t164963[] = {listed({Value((num(x_72298) - num(R3_72309))), add(add(y_72300, Value((num(h4_72301) * k_72310))), Value(0.02))}), listed({Value((num(x_72298) - (num(R3_72309) * 0.985))), add(y_72300, h4_72301)})}; invoke(t164962, NM(5), SITE(108401), t164963, uint32_t(2)); }); });
} else {
(void)({ const Value t164964 = l_72312; ({ const Value t164965[] = {listed({Value((num(x_72298) - (num(R3_72309) * 0.96))), add(y_72300, h4_72301)})}; invoke(t164964, NM(5), SITE(108402), t164965, uint32_t(1)); }); });
}
Value m3_72316 = lengthOf(l_72312, SITE(108403));
{ double i_72320 = (num(m3_72316) - 1.0);
for (; (i_72320 >= 0.0); (i_72320 = (i_72320 - 1.0))) {
(void)({ const Value t164967 = l_72312; ({ const Value t164968[] = {listed({Value(({ double t164969 = (2.0 * num(x_72298)); (t164969 - num(element(element(l_72312, i_72320), 0.0))); })), element(element(l_72312, i_72320), 1.0)})}; invoke(t164967, NM(5), SITE(108404), t164968, uint32_t(1)); }); });
} }
{ double i_72321 = n3_72313;
for (; (i_72321 >= (-n3_72313)); (i_72321 = (i_72321 - 1.0))) {
{
double u_72322 = (i_72321 / n3_72313);
(void)({ const Value t164971 = l_72312; ({ const Value t164972[] = {listed({add(x_72298, Value((u_72322 * num(W8_72307)))), add(y_72300, Value((num(up6_72308) * Jpow(std::fabs(u_72322), 4.0))))})}; invoke(t164971, NM(5), SITE(108405), t164972, uint32_t(1)); }); });
}
} }
(void)({ const Value t164973 = P14_72297; ({ const Value t164974[] = {l_72312, col_72302}; invoke(t164973, NM(211), SITE(108406), t164974, uint32_t(2)); }); });
}
}
if ((less(get(P14_72297, NM(200), SITE(108407)), Value(2.4), 1) && !truthy(get(o_72303, NM(87), SITE(108408))))) {
{
Value g_72323 = Value(array()); double s2_72324 = ({ Value t164976 = ({ const Value t164975 = get(o_72303, NM(152), SITE(108409)); truthy(t164975) ? t164975 : Value(0.46); }); Jmax(num(t164976), (3.0 / num(get(P14_72297, NM(200), SITE(108410))))); }); Value a2_72325 = (equal(kind3_72305, TX(146)) ? R3_72309 : W8_72307);
{ double q3_72326 = ((-num(a2_72325)) + s2_72324);
for (; less(Value(q3_72326), a2_72325, 0); (void)(q3_72326 = (q3_72326 + s2_72324))) {
{
double u_72327 = (q3_72326 / num(a2_72325)); Value top2_72328 = (less(Value(std::fabs(q3_72326)), R3_72309, 0) ? h4_72301 : Value(({ double t164980 = (num(h4_72301) * k_72310); (t164980 * Jpow(num(({ const Value t164978[] = {Value(({ double t164979 = (num(a2_72325) - std::fabs(q3_72326)); (t164979 / (num(a2_72325) - num(R3_72309))); }))}; call(G.clamp_25, undefined, t164978, uint32_t(1)); })), 1.25)); })));
if (less(top2_72328, Value((num(h4_72301) * 0.12)), 1)) {
(void)({ const Value t164981 = g_72323; ({ const Value t164982[] = {listed({listed({add(x_72298, Value(q3_72326)), add(add(y_72300, Value((num(up6_72308) * Jpow(std::fabs(u_72327), 4.0)))), t_72311)}), listed({add(x_72298, Value(({ double t164984 = q3_72326; (t164984 * num((equal(kind3_72305, TX(146)) ? Value(1.0) : ({ const Value t164983[] = {Value(1.0), Value((num(R3_72309) / num(a2_72325))), Value((num(top2_72328) / num(h4_72301)))}; call(G.mix_26, undefined, t164983, uint32_t(3)); })))); }))), Value(({ Value t164985 = add(y_72300, top2_72328); (num(t164985) - (0.05 * num(h4_72301))); }))})})}; invoke(t164981, NM(5), SITE(108411), t164982, uint32_t(1)); }); });
}
}
} }
(void)({ const Value t164986 = P14_72297; ({ const Value t164987[] = {g_72323, ({ const Value t164988[] = {K_72296, Value(0.13)}; call(G.shade7_2809, undefined, t164988, uint32_t(2)); }), Value(0.7)}; invoke(t164986, NM(213), SITE(108412), t164987, uint32_t(3)); }); });
}
}
if (truthy(get(o_72303, NM(1520), SITE(108413)))) {
{
(void)({ const Value t164989 = P14_72297; ({ const Value t164990[] = {({ const Value t164991 = listed({Value(0.25), Value(0.5), Value(0.75)}); ({ const Value t164992[] = {Value(function(w11982, "", 1, {x_72298, W8_72307, R3_72309, y_72300, h4_72301}, 2))}; invoke(t164991, NM(41), SITE(108414), t164992, uint32_t(1)); }); }), ({ const Value t164993[] = {K_72296, Value(0.08)}; call(G.shade7_2809, undefined, t164993, uint32_t(2)); }), Value(0.8)}; invoke(t164989, NM(213), SITE(108415), t164990, uint32_t(3)); }); });
}
}
(void)({ const Value t164994 = P14_72297; ({ const Value t164995[] = {listed({listed({Value((num(x_72298) - num((equal(kind3_72305, TX(146)) ? R3_72309 : W8_72307)))), add(y_72300, (equal(kind3_72305, TX(146)) ? Value(0.0) : up6_72308))}), listed({Value((num(x_72298) - (num(W8_72307) * 0.5))), y_72300, x_72298, y_72300}), listed({add(x_72298, Value((num(W8_72307) * 0.5))), y_72300, add(x_72298, (equal(kind3_72305, TX(146)) ? R3_72309 : W8_72307)), add(y_72300, (equal(kind3_72305, TX(146)) ? Value(0.0) : up6_72308))}), listed({add(x_72298, Value((num((equal(kind3_72305, TX(146)) ? R3_72309 : W8_72307)) * 0.98))), Value(({ double t164996 = (num(y_72300) - num(t_72311)); (t164996 + (equal(kind3_72305, TX(146)) ? 0.0 : (num(up6_72308) * 0.8))); }))}), listed({add(x_72298, Value((num(W8_72307) * 0.5))), Value((num(y_72300) - num(t_72311))), x_72298, Value((num(y_72300) - num(t_72311)))}), listed({Value((num(x_72298) - (num(W8_72307) * 0.5))), Value((num(y_72300) - num(t_72311))), Value((num(x_72298) - (num((equal(kind3_72305, TX(146)) ? R3_72309 : W8_72307)) * 0.98))), Value(({ double t164997 = (num(y_72300) - num(t_72311)); (t164997 + (equal(kind3_72305, TX(146)) ? 0.0 : (num(up6_72308) * 0.8))); }))})}), ({ const Value t164998 = K_72296; ({ const Value t164999[] = {({ const Value t165000 = K_72296; ({ const Value t165001[] = {({ const Value t165002 = get(K_72296, NM(154), SITE(108416)); ({ const Value t165003[] = {({ const Value t165004 = get(o_72303, NM(1271), SITE(108417)); truthy(t165004) ? t165004 : listed({Value(84.0), Value(72.0), Value(62.0)}); })}; invoke(t165002, NM(237), SITE(108418), t165003, uint32_t(1)); }); }), G.BLACK20_2784, Value(0.25)}; invoke(t165000, NM(199), SITE(108419), t165001, uint32_t(3)); }); })}; invoke(t164998, NM(198), SITE(108420), t164999, uint32_t(1)); }); }), Value(false)}; invoke(t164994, NM(461), SITE(108421), t164995, uint32_t(3)); }); });
Value rr2_72314 = (equal(kind3_72305, TX(146)) ? Value((num(R3_72309) - 0.1)) : R3_72309); Value q2_72315 = ({ const Value t165005 = get(o_72303, NM(1048), SITE(108422)); truthy(t165005) ? t165005 : col_72302; });
(void)({ const Value t165006 = P14_72297; ({ const Value t165007[] = {Value((num(x_72298) - num(rr2_72314))), Value((num(add(y_72300, h4_72301)) - 0.02)), Value((num(rr2_72314) * 2.0)), Value(Jmax(0.16, (num(h4_72301) * 0.085))), q2_72315}; invoke(t165006, NM(212), SITE(108423), t165007, uint32_t(5)); }); });
if ((!equal(get(o_72303, NM(483), SITE(108424)), Value(false)) && less(get(P14_72297, NM(200), SITE(108425)), Value(2.0), 1))) {
for (Walk t165008(listed({Value((-1.0)), Value(1.0)})); t165008.next();) { Value d_72330 = t165008.now();
(void)({ const Value t165009 = P14_72297; ({ const Value t165010[] = {listed({listed({add(x_72298, Value((num(d_72330) * num(rr2_72314)))), Value((num(add(y_72300, h4_72301)) - 0.05))}), listed({add(x_72298, Value((num(d_72330) * num(add(rr2_72314, Value(0.1)))))), ({ Value t165011 = add(y_72300, h4_72301); add(t165011, Value((num(h4_72301) * 0.2))); })}), listed({add(x_72298, Value((num(d_72330) * (num(rr2_72314) - 0.16)))), ({ Value t165012 = add(y_72300, h4_72301); add(t165012, Value((num(h4_72301) * 0.085))); })})}), q2_72315}; invoke(t165009, NM(211), SITE(108426), t165010, uint32_t(2)); }); });
}
}
return undefined;
}
// can3 91384
Value w12041(const Call& c) { (void)c;     Value w_72668 = c[0]; Value h4_72669 = c[1]; 
if (equal(Value(kindOf(globalOr(NM(31)))), TX(24))) {
return null;
}
Value o_72670 = ({ const Value t165573 = global(NM(31), SITE(108663)); ({ const Value t165574[] = {TX(310)}; invoke(t165573, NM(604), SITE(108664), t165574, uint32_t(1)); }); });
(void)({ const Value t165575 = w_72668; set(o_72670, NM(51), t165575, SITE(108665)); t165575; });
(void)({ const Value t165576 = h4_72669; set(o_72670, NM(344), t165576, SITE(108666)); t165576; });
return o_72670;
}
// lattice2 92557
Value w12080(const Call& c) { Globals& G = *now_; (void)c;     Value K_72842 = c[0]; Value P14_72843 = c[1]; Value a2_72844 = c[2]; Value b_72845 = c[3]; Value w_72846 = c[4]; Value h4_72847 = c[5]; Value wood4_72848 = c[6]; Value s2_72849 = c[7]; Value t165797 = c[8]; if (t165797.undef()) t165797 = Value(0.16); Value step4_72850 = t165797; 
Value on13_72851 = ({ const Value t165798[] = {K_72842, ({ const Value t165799[] = {s2_72849, Value(5.0)}; call(G.hash_29, undefined, t165799, uint32_t(2)); }), Value(0.4)}; call(G.windows2_2802, undefined, t165798, uint32_t(3)); });
(void)({ const Value t165800 = P14_72843; ({ const Value t165801[] = {a2_72844, b_72845, w_72846, h4_72847, ({ const Value t165802 = K_72842; ({ const Value t165803[] = {({ const Value t165804 = K_72842; ({ const Value t165805[] = {({ const Value t165806 = get(K_72842, NM(154), SITE(108755)); ({ const Value t165807[] = {listed({Value(64.0), Value(52.0), Value(44.0)})}; invoke(t165806, NM(237), SITE(108756), t165807, uint32_t(1)); }); }), listed({Value(255.0), Value(196.0), Value(116.0)}), Value((0.8 * num(on13_72851)))}; invoke(t165804, NM(199), SITE(108757), t165805, uint32_t(3)); }); })}; invoke(t165802, NM(198), SITE(108758), t165803, uint32_t(1)); }); })}; invoke(t165800, NM(212), SITE(108759), t165801, uint32_t(5)); }); });
Value l_72852 = Value(array()); double n3_72853 = Jmax(4.0, ({ double t165808 = Jround((num(w_72846) / num(step4_72850))); Jmin(t165808, Jround(((num(w_72846) * num(get(P14_72843, NM(200), SITE(108760)))) / 2.6))); }));
{ double e_72854 = 0.0;
for (; (e_72854 <= n3_72853); (e_72854 = (e_72854 + 1.0))) {
(void)({ const Value t165810 = l_72852; ({ const Value t165811[] = {listed({listed({add(a2_72844, Value(((num(w_72846) * e_72854) / n3_72853))), b_72845}), listed({add(a2_72844, Value(((num(w_72846) * e_72854) / n3_72853))), add(b_72845, h4_72847)})})}; invoke(t165810, NM(5), SITE(108761), t165811, uint32_t(1)); }); });
} }
(void)({ const Value t165812 = l_72852; ({ const Value t165813[] = {listed({listed({a2_72844, add(b_72845, Value((num(h4_72847) * 0.6)))}), listed({add(a2_72844, w_72846), add(b_72845, Value((num(h4_72847) * 0.6)))})})}; invoke(t165812, NM(5), SITE(108762), t165813, uint32_t(1)); }); });
(void)({ const Value t165814 = P14_72843; ({ const Value t165815[] = {l_72852, wood4_72848, Value(Jmax(0.7, (0.06 * num(get(P14_72843, NM(200), SITE(108763))))))}; invoke(t165814, NM(213), SITE(108764), t165815, uint32_t(3)); }); });
return undefined;
}
// redbridge 94294
Value w12174(const Call& c) { Globals& G = *now_; (void)c;     Value K_73564 = c[0]; Value i_73565 = c[1]; Value T4_73566 = c[2]; 
Value P14_73567 = ({ const Value t167843[] = {K_73564, T4_73566}; call(G.at6_2906, undefined, t167843, uint32_t(2)); }); Value f3_73568 = ({ const Value t167844[] = {K_73564}; call(G.near6_2075, undefined, t167844, uint32_t(1)); }); Value q2_73569 = ({ const Value t167845[] = {G.VERM_2786}; call(f3_73568, undefined, t167845, uint32_t(1)); }); Value s2_73570 = get(i_73565, NM(86), SITE(109807));
(void)({ const Value t167846 = P14_73567; ({ const Value t167847[] = {listed({listed({Value((-16.0)), Value((-0.8))}), listed({Value((-13.0)), Value(0.3)}), listed({Value(13.0), Value(0.3)}), listed({Value(16.0), Value((-0.8))}), listed({Value(15.0), Value((-2.0))}), listed({Value((-15.0)), Value((-2.0))})}), ({ const Value t167848 = K_73564; ({ const Value t167849[] = {({ const Value t167850 = K_73564; ({ const Value t167851[] = {get(get(K_73564, NM(154), SITE(109808)), NM(246), SITE(109809)), ({ const Value t167852 = get(K_73564, NM(154), SITE(109810)); ({ const Value t167853[] = {listed({Value(84.0), Value(116.0), Value(110.0)})}; invoke(t167852, NM(237), SITE(109811), t167853, uint32_t(1)); }); }), Value(0.45)}; invoke(t167850, NM(199), SITE(109812), t167851, uint32_t(3)); }); })}; invoke(t167848, NM(198), SITE(109813), t167849, uint32_t(1)); }); }), Value(false)}; invoke(t167846, NM(211), SITE(109814), t167847, uint32_t(3)); }); });
for (Walk t167854(listed({Value((-1.0)), Value(1.0)})); t167854.next();) { Value d_73575 = t167854.now();
{
(void)({ const Value t167855 = P14_73567; ({ const Value t167856[] = {listed({listed({Value((num(d_73575) * 11.0)), Value((-0.6))}), listed({Value((num(d_73575) * 11.6)), Value(1.6)}), listed({Value((num(d_73575) * 17.0)), Value(2.0)}), listed({Value((num(d_73575) * 18.0)), Value((-0.6))})}), ({ const Value t167857[] = {listed({Value(140.0), Value(136.0), Value(126.0)})}; call(f3_73568, undefined, t167857, uint32_t(1)); })}; invoke(t167855, NM(211), SITE(109815), t167856, uint32_t(2)); }); });
(void)({ const Value t167858[] = {K_73564, P14_73567, Value((num(d_73575) * 15.0)), Value(6.4), TX(2277), ({ const Value t167859[] = {add(s2_73570, d_73575), Value(6.0)}; call(G.mod2_2855, undefined, t167859, uint32_t(2)); }), null, Value(1.8)}; call(G.grow2_2842, undefined, t167858, uint32_t(8)); });
}
}
(void)({ const Value t167860[] = {K_73564, P14_73567, Value((-14.6)), Value(14.6), Value((-1.9)), s2_73570, Value(13.0)}; call(G.rim_2929, undefined, t167860, uint32_t(7)); });
Value l_73572 = Value(array()); Value top2_73573 = Value(array());
{ double e_73576 = (-6.0);
for (; (e_73576 <= 6.0); (e_73576 = (e_73576 + 1.0))) {
{
double x_73577 = (e_73576 * 2.1);
(void)({ const Value t167862 = l_73572; ({ const Value t167863[] = {listed({listed({Value(x_73577), Value((f12175(Value(x_73577)) - 0.4))}), listed({Value(x_73577), Value((f12175(Value(x_73577)) + 1.3))})})}; invoke(t167862, NM(5), SITE(109816), t167863, uint32_t(1)); }); });
(void)({ const Value t167864 = top2_73573; ({ const Value t167865[] = {listed({Value(x_73577), Value((f12175(Value(x_73577)) + 1.1))})}; invoke(t167864, NM(5), SITE(109817), t167865, uint32_t(1)); }); });
}
} }
(void)({ const Value t167866 = P14_73567; ({ const Value t167867[] = {listed({listed({listed({Value((-6.0)), Value((-0.8))}), listed({Value((-6.0)), Value(2.4)})}), listed({listed({Value(6.0), Value((-0.8))}), listed({Value(6.0), Value(2.4)})})}), q2_73569, Value(Jmax(2.0, (0.4 * num(get(P14_73567, NM(200), SITE(109818))))))}; invoke(t167866, NM(213), SITE(109819), t167867, uint32_t(3)); }); });
(void)({ const Value t167868 = P14_73567; ({ const Value t167869[] = {listed({({ const Value t167870 = global(NM(136), SITE(109820)); ({ const Value t167871[] = {made(SHAPE(10), {Value(13.0)}), Value(function(w12176, "", 2, {}, 2))}; invoke(t167870, NM(80), SITE(109821), t167871, uint32_t(2)); }); })}), ({ const Value t167872[] = {listed({Value(150.0), Value(60.0), Value(44.0)})}; call(f3_73568, undefined, t167872, uint32_t(1)); }), Value(Jmax(2.4, (0.5 * num(get(P14_73567, NM(200), SITE(109822))))))}; invoke(t167868, NM(213), SITE(109823), t167869, uint32_t(3)); }); });
(void)({ const Value t167873 = P14_73567; ({ const Value t167874[] = {({ Arr* t167875 = array(2); spread(t167875, l_73572); t167875->push(top2_73573); Value{t167875}; }), q2_73569, Value(Jmax(1.3, (0.17 * num(get(P14_73567, NM(200), SITE(109824))))))}; invoke(t167873, NM(213), SITE(109825), t167874, uint32_t(3)); }); });
for (Walk t167876(listed({Value((-12.6)), Value(0.0), Value(12.6)})); t167876.next();) { Value x_73580 = t167876.now();
(void)({ const Value t167877 = P14_73567; ({ const Value t167878[] = {x_73580, Value((f12175(x_73580) + 1.45)), Value(0.2), ({ const Value t167879[] = {listed({Value(196.0), Value(160.0), Value(70.0)})}; call(f3_73568, undefined, t167879, uint32_t(1)); }), Value(false)}; invoke(t167877, NM(215), SITE(109826), t167878, uint32_t(5)); }); });
}
{ double e_73581 = 0.0;
for (; (e_73581 < 2.0); (e_73581 = (e_73581 + 1.0))) {
{
const Value t167882 = listOf(({ const Value t167881[] = {get(K_73564, NM(105), SITE(109827)), Value(0.7), Value(24.0), Value(((12.0 * e_73581) + 5.0)), Value(3.0)}; call(G.way_2852, undefined, t167881, uint32_t(5)); })); Value u_73582 = element(t167882, 0.0); Value a2_73583 = element(t167882, 1.0); Value x_73584 = (truthy(e_73581) ? Value((-num(u_73582))) : u_73582); Value g_73585 = get(get(K_73564, NM(110), SITE(109828)), NM(163), SITE(109829));
(void)({ Value t167884 = get(K_73564, NM(110), SITE(109830)); ({ const double t167883 = (num(g_73585) * num(a2_73583)); set(t167884, NM(163), Value(t167883), SITE(109831)); t167883; }); });
(void)({ const Value t167885 = get(K_73564, NM(110), SITE(109832)); invoke(t167885, NM(54), SITE(109833), nullptr, uint32_t(0)); });
(void)({ const Value t167886 = get(K_73564, NM(110), SITE(109834)); ({ const Value t167887[] = {Value(0.0), Value(({ double t167888 = (-f12175(x_73584)); (t167888 * num(get(P14_73567, NM(200), SITE(109835)))); }))}; invoke(t167886, NM(165), SITE(109836), t167887, uint32_t(2)); }); });
(void)({ const Value t167889 = K_73564; ({ const Value t167890[] = {add(get(i_73565, NM(64), SITE(109837)), x_73584), get(i_73565, NM(88), SITE(109838)), ({ Obj* t167891 = object(5); copyInto(t167891, ({ const Value t167892 = K_73564; ({ const Value t167893[] = {add(s2_73570, Value(e_73581))}; invoke(t167892, NM(330), SITE(109839), t167893, uint32_t(1)); }); })); t167891->put(NM(112), TX(8128)); t167891->put(NM(113), TX(8128)); t167891->put(NM(96), Value((truthy(e_73581) ? (-1.0) : 1.0))); t167891->put(NM(93), Value(((num(u_73582) / 0.72) * M_PI))); Value{t167891}; })}; invoke(t167889, NM(107), SITE(109840), t167890, uint32_t(3)); }); });
(void)({ const Value t167894 = get(K_73564, NM(110), SITE(109841)); invoke(t167894, NM(61), SITE(109842), nullptr, uint32_t(0)); });
(void)({ const Value t167895 = g_73585; set(get(K_73564, NM(110), SITE(109843)), NM(163), t167895, SITE(109844)); t167895; });
}
} }
if (less(({ const Value t167896[] = {K_73564}; call(G.eve3_2801, undefined, t167896, uint32_t(1)); }), Value(0.05), 1)) {
for (Walk t167897(listed({Value((-9.0)), Value(9.0)})); t167897.next();) { Value x_73586 = t167897.now();
{
(void)({ const Value t167898[] = {K_73564, P14_73567, x_73586, Value((f12175(x_73586) + 2.2)), Value(0.5), Value(0.7), TX(26)}; call(G.chochin_2814, undefined, t167898, uint32_t(7)); });
}
}
}
(void)({ const Value t167899[] = {K_73564, P14_73567, Value(5.0), Value((-0.6)), Value(2.0), Value(6.0), Value(0.5), s2_73570}; call(G.steam_2850, undefined, t167899, uint32_t(8)); });
return undefined;
}
// nobori 95251
Value w12271(const Call& c) { Globals& G = *now_; (void)c;     Value K_74192 = c[0]; Value q2_74193 = c[1]; Value T4_74194 = c[2]; 
Value P14_74195 = ({ const Value t169586[] = {K_74192, T4_74194}; call(G.at7_2945, undefined, t169586, uint32_t(2)); }); double n3_74196 = (3.0 + double(i32((num(({ const Value t169587 = T4_74194; ({ const Value t169588[] = {Value(1.0)}; invoke(t169587, NM(108), SITE(110774), t169588, uint32_t(1)); }); })) * 3.0)) | i32(0.0))); Value l_74197 = ({ Value t169592 = listed({listed({TX(8181), listed({Value(214.0), Value(50.0), Value(46.0)})}), ((less(({ const Value t169589[] = {K_74192}; call(G.dayOf2_2789, undefined, t169589, uint32_t(1)); }), Value(240.0), 1) && less(({ const Value t169590[] = {K_74192}; call(G.dayOf2_2789, undefined, t169590, uint32_t(1)); }), Value(330.0), 0)) ? listed({TX(8182), listed({Value(240.0), Value(236.0), Value(222.0)})}) : listed({TX(8183), listed({Value(240.0), Value(236.0), Value(222.0)})})), listed({TX(8184), listed({Value(240.0), Value(200.0), Value(50.0)})}), listed({TX(8185), listed({Value(44.0), Value(88.0), Value(160.0)})}), listed({TX(8186), listed({Value(250.0), Value(246.0), Value(236.0)})}), listed({TX(2201), listed({Value(214.0), Value(60.0), Value(46.0)})})}); element(t169592, ({ const Value t169591[] = {get(q2_74193, NM(92), SITE(110775)), Value(6.0)}; call(G.mod2_2855, undefined, t169591, uint32_t(2)); })); });
{ double e_74198 = 0.0;
for (; (e_74198 < n3_74196); (e_74198 = (e_74198 + 1.0))) {
(void)({ double t169594 = ((e_74198 - (n3_74196 / 2.0)) * 1.5); Value t169595 = element(l_74197, 1.0); Value t169596 = element(l_74197, 0.0); f3498(K_74192, P14_74195, t169594, 2.7, t169595, t169596, get(q2_74193, NM(92), SITE(110776))); });
} }
return undefined;
}
// cyclists 95626
Value w12315(const Call& c) { Globals& G = *now_; (void)c;     Value K_74476 = c[0]; Value q2_74477 = c[1]; Value T4_74478 = c[2]; 
double n3_74479 = (2.0 + double(i32((num(({ const Value t170392 = T4_74478; ({ const Value t170393[] = {Value(1.0)}; invoke(t170392, NM(108), SITE(111229), t170393, uint32_t(1)); }); })) * 3.0)) | i32(0.0))); double dir_74480 = (less(({ const Value t170394 = T4_74478; ({ const Value t170395[] = {Value(2.0)}; invoke(t170394, NM(108), SITE(111230), t170395, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); const Value t170399 = listOf(({ const Value t170396[] = {get(K_74476, NM(105), SITE(111231)), Value(6.4), Value(170.0), Value((num(({ const Value t170397 = T4_74478; ({ const Value t170398[] = {Value(3.0)}; invoke(t170397, NM(108), SITE(111232), t170398, uint32_t(1)); }); })) * 170.0)), Value(12.0)}; call(G.way_2852, undefined, t170396, uint32_t(5)); })); Value u_74481 = element(t170399, 0.0); Value a2_74482 = element(t170399, 1.0); Value g_74483 = get(get(K_74476, NM(110), SITE(111233)), NM(163), SITE(111234)); Value H6_74484 = get(get(K_74476, NM(101), SITE(111235)), NM(344), SITE(111236));
if (less(a2_74482, Value(0.02), 0)) {
return undefined;
}
(void)({ Value t170401 = get(K_74476, NM(110), SITE(111237)); ({ const double t170400 = (num(g_74483) * num(a2_74482)); set(t170401, NM(163), Value(t170400), SITE(111238)); t170400; }); });
{ double j_74485 = 0.0;
for (; (j_74485 < n3_74479); (j_74485 = (j_74485 + 1.0))) {
(void)({ const Value t170403 = K_74476; ({ const Value t170404[] = {made(SHAPE(1831), {TX(1953), add(Value(700.0), ({ const Value t170405[] = {({ Value t170406 = get(q2_74477, NM(92), SITE(111239)); add(t170406, Value(j_74485)); }), Value(90.0)}; call(G.mod2_2855, undefined, t170405, uint32_t(2)); })), ({ Value t170407 = get(q2_74477, NM(64), SITE(111240)); add(t170407, Value((dir_74480 * (num(u_74481) - (j_74485 * 3.1))))); }), Value(dir_74480), Value((6.4 * dir_74480)), Value(1.8), ({ Value t170408 = listed({TX(542), TX(8218), TX(6903)}); element(t170408, Jmod(j_74485, 3.0)); }), Value(((num(u_74481) - (j_74485 * 3.1)) / 0.34))}), get(q2_74477, NM(88), SITE(111241)), H6_74484}; invoke(t170403, NM(1454), SITE(111242), t170404, uint32_t(3)); }); });
} }
(void)({ const Value t170409 = g_74483; set(get(K_74476, NM(110), SITE(111243)), NM(163), t170409, SITE(111244)); t170409; });
return undefined;
}
// steamvent 95634
Value w12316(const Call& c) { Globals& G = *now_; (void)c;     Value K_74486 = c[0]; Value q2_74487 = c[1]; Value T4_74488 = c[2]; 
Value P14_74489 = ({ const Value t170410[] = {K_74486, T4_74488}; call(G.at7_2945, undefined, t170410, uint32_t(2)); }); Value f3_74490 = ({ const Value t170411[] = {K_74486}; call(G.near6_2075, undefined, t170411, uint32_t(1)); });
(void)({ const Value t170412 = T4_74488; ({ const Value t170413[] = {get(T4_74488, NM(0), SITE(111245)), get(T4_74488, NM(33), SITE(111246)), Value(0.8)}; invoke(t170412, NM(289), SITE(111247), t170413, uint32_t(3)); }); });
(void)({ const Value t170414 = P14_74489; ({ const Value t170415[] = {Value((-0.7)), Value(0.0), Value(1.4), Value(0.5), ({ const Value t170416[] = {listed({Value(150.0), Value(146.0), Value(136.0)})}; call(f3_74490, undefined, t170416, uint32_t(1)); })}; invoke(t170414, NM(212), SITE(111248), t170415, uint32_t(5)); }); });
(void)({ const Value t170417 = P14_74489; ({ const Value t170418[] = {listed({listed({listed({Value((-0.4)), Value(0.5)}), listed({Value((-0.4)), Value(1.1)})}), listed({listed({Value(0.3), Value(0.5)}), listed({Value(0.3), Value(0.9)})})}), ({ const Value t170419[] = {listed({Value(176.0), Value(178.0), Value(176.0)})}; call(f3_74490, undefined, t170419, uint32_t(1)); }), Value(2.2)}; invoke(t170417, NM(213), SITE(111249), t170418, uint32_t(3)); }); });
{ double e_74491 = 0.0;
for (; (e_74491 < 3.0); (e_74491 = (e_74491 + 1.0))) {
(void)({ const Value t170421 = P14_74489; ({ const Value t170422[] = {Value(((-0.6) + (e_74491 * 0.42))), Value(0.5), Value(0.36), Value(0.1), ({ const Value t170423[] = {listed({Value(190.0), Value(160.0), Value(116.0)})}; call(f3_74490, undefined, t170423, uint32_t(1)); }), Value(false)}; invoke(t170421, NM(212), SITE(111250), t170422, uint32_t(6)); }); });
} }
(void)({ const Value t170424[] = {K_74486, P14_74489, Value(0.0), Value(0.7), Value(1.0), Value(5.4), Value(1.2), get(q2_74487, NM(92), SITE(111251))}; call(G.steam_2850, undefined, t170424, uint32_t(8)); });
return undefined;
}
// mat5 95865
Value f12336(Value q2_74603, Value K_74592, Value T4_74595) { 
return ({ const Value t170748 = K_74592; ({ const Value t170749[] = {({ const Value t170750 = T4_74595; ({ const Value t170751[] = {q2_74603}; invoke(t170750, NM(614), SITE(111432), t170751, uint32_t(1)); }); })}; invoke(t170748, NM(198), SITE(111433), t170749, uint32_t(1)); }); });
}
// function 99877
Value w12604(const Call& c) { (void)c;     Value q2_75905 = c[0]; 
return get(q2_75905, NM(464), SITE(113006));
}
// dir 100537
Value w12657(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value sc_76177 = c[0]; Value s2_76178 = c[1]; 
double k_76179 = Jround((num(s2_76178) / 10.0));
if (!equal(get(self, NM(2944), SITE(113365)), Value(k_76179))) {
{
(void)({ const double t173762 = k_76179; set(self, NM(2944), Value(t173762), SITE(113366)); t173762; });
Value a2_76180 = get(({ const Value t173763 = get(sc_76177, NM(104), SITE(113367)); ({ const Value t173764[] = {Value((k_76179 * 10.0)), Value(object())}; invoke(t173763, NM(6), SITE(113368), t173764, uint32_t(2)); }); }), NM(75), SITE(113369));
(void)({ const Value t173765 = listed({Value(std::cos(num(a2_76180))), Value(std::sin(num(a2_76180)))}); set(self, NM(2586), t173765, SITE(113370)); t173765; });
}
}
return get(self, NM(2586), SITE(113371));
}
// function 100737
Value w12697(const Call& c) { (void)c;     Value p_76349 = c[0]; Value q2_76350 = c[1]; 
return Value(({ Value t174030 = get(p_76349, NM(75), SITE(113621)); (num(t174030) - num(get(q2_76350, NM(75), SITE(113622)))); }));
}
// function 100890
Value w12749(const Call& c) { (void)c;   const Value pt_76449 = c.fn->held_()[0]; const Value q2_76576 = c.fn->held_()[1]; const Value o_76565 = c.fn->held_()[2]; const double R3_76566 = num(c.fn->held_()[3]);  Value e_76577 = c[0]; Value u_76578 = c[1]; 
return ({ const Value t174429[] = {q2_76576, add(({ const Value t174430[] = {q2_76576}; call(o_76565, undefined, t174430, uint32_t(1)); }), e_76577), add(Value(R3_76566), u_76578)}; call(pt_76449, undefined, t174429, uint32_t(3)); });
}
// function 101153
Value w12813(const Call& c) { (void)c;   const Value o_76927 = c.fn->held_()[0]; const Value e_76936 = c.fn->held_()[1];  Value f3_76941 = c[0]; 
return add(({ const Value t174902[] = {f3_76941}; call(o_76927, undefined, t174902, uint32_t(1)); }), e_76936);
}
// function 105157
Value w13227(const Call& c) { (void)c;   const Value X_78686 = c.fn->held_()[0]; const Value side7_78673 = c.fn->held_()[1]; const Value z_78676 = c.fn->held_()[2];  Value q3_78711 = c[0]; 
return Value(((((std::fabs((num(X_78686) - num(get(q3_78711, NM(64), SITE(116703))))) < 24.0) && less(side7_78673, Value(0.0), 1)) && less(z_78676, Value(110.0), 0)) && equal(get(q3_78711, NM(9), SITE(116704)), TX(17))));
}
// mix9 106192
Value w13350(const Call& c) { (void)c;     Value a2_79525 = c[0]; Value b_79526 = c[1]; Value t_79527 = c[2]; 
return add(a2_79525, Value(((num(b_79526) - num(a2_79525)) * num(t_79527))));
}
// over 108040
Value w13454(const Call& c) { Globals& G = *now_; (void)c;     Value P14_79866 = c[0]; 
(void)({ Arr* t180759 = array(5); t180759->push(P14_79866); t180759->push(Value(56.0)); t180759->push(Value(151.0)); t180759->push(Value(160.0)); spread(t180759, get(G.LTS_3450, NM(2812), SITE(119051))); const Value t180759r = call(G.beam_3447, undefined, t180759->a, uint32_t(t180759->n)); keep(t180759); t180759r; });
return undefined;
}
// back 108417
Value w13481(const Call& c) { Globals& G = *now_; (void)c;     Value P14_79943 = c[0]; 
for (Walk t181126(listed({listed({Value(70.0), Value(94.0)}), listed({Value(144.0), Value(93.0)}), listed({Value(200.0), Value(88.0)}), listed({Value(246.0), Value(82.0)})})); t181126.next();) { const Value t181127 = listOf(t181126.now()); Value y_79944 = element(t181127, 0.0); Value x_79945 = element(t181127, 1.0);
(void)({ const Value t181128 = P14_79943; ({ const Value t181129[] = {({ const Value t181130[] = {Value((num(x_79945) - 4.0)), y_79944, add(x_79945, Value(3.0)), add(y_79944, Value(6.0)), Value(1.4)}; call(G.bx_3413, undefined, t181130, uint32_t(5)); }), TX(2434), Value(0.8)}; invoke(t181128, NM(76), SITE(119154), t181129, uint32_t(3)); }); });
}
(void)({ const Value t181131 = P14_79943; ({ const Value t181132[] = {TX(8385), Value(0.9), TX(2429), Value(0.9)}; invoke(t181131, NM(168), SITE(119155), t181132, uint32_t(4)); }); });
(void)({ const Value t181133 = P14_79943; ({ const Value t181134[] = {TX(8386), Value(0.6), TX(2429), Value(0.7)}; invoke(t181133, NM(1753), SITE(119156), t181134, uint32_t(4)); }); });
(void)({ const Value t181135[] = {P14_79943, ({ const Value t181136[] = {listed({Value(10.0), Value(164.0), Value(6.0)}), listed({Value(76.0), Value(164.0), Value(6.0)}), listed({Value(71.0), Value(216.0), Value(8.0)}), listed({Value(10.0), Value(217.0), Value(6.0)})}; call(G.pp_3412, undefined, t181136, uint32_t(4)); }), Value(164.0), Value(217.0), Value(2.2)}; call(G.pane4_3455, undefined, t181135, uint32_t(5)); });
(void)({ const Value t181137 = P14_79943; ({ const Value t181138[] = {({ const Value t181139[] = {listed({Value(10.0), Value(200.0), Value(2.0)}), listed({Value(73.0), Value(200.0), Value(2.0)}), listed({Value(71.0), Value(216.0), Value(6.0)}), listed({Value(10.0), Value(217.0), Value(6.0)})}; call(G.pp_3412, undefined, t181139, uint32_t(4)); }), Value(200.0), Value(217.0), listed({listed({Value(0.0), listed({Value(176.0), Value(168.0), Value(150.0)}), Value(0.32)}), listed({Value(1.0), listed({Value(176.0), Value(168.0), Value(150.0)}), Value(0.32)})})}; invoke(t181137, NM(1754), SITE(119157), t181138, uint32_t(4)); }); });
(void)({ const Value t181140[] = {P14_79943, Value(36.0), Value(57.0), TX(2434), Value(100.0), Value(88.0), Value(0.0)}; call(G.bump2_6159, undefined, t181140, uint32_t(7)); });
(void)({ const Value t181141[] = {P14_79943, listed({listed({Value(91.0), Value(82.0)}), listed({Value(102.0), Value(82.0)}), listed({Value(101.0), Value(136.0)}), listed({Value(92.6), Value(136.0)})}), TX(8373), Value(true), Value(1.6)}; call(G.lam_6156, undefined, t181141, uint32_t(5)); });
(void)({ const Value t181142 = P14_79943; ({ const Value t181143[] = {({ const Value t181144[] = {Value((-6.0)), Value(108.0), Value(3.0), Value(120.0), Value(2.0)}; call(G.bx_3413, undefined, t181144, uint32_t(5)); }), TX(2434)}; invoke(t181142, NM(166), SITE(119158), t181143, uint32_t(2)); }); });
(void)({ const Value t181145 = P14_79943; ({ const Value t181146[] = {({ const Value t181147[] = {Value((-59.5)), Value(87.0), Value((-2.0)), Value(105.0), Value(2.0)}; call(G.bx_3413, undefined, t181147, uint32_t(5)); }), TX(1406), Value(0.6)}; invoke(t181145, NM(166), SITE(119159), t181146, uint32_t(3)); }); });
(void)({ const Value t181148[] = {P14_79943, Value(96.0), TX(1812), Value((-31.0))}; call(G.plate4_6160, undefined, t181148, uint32_t(4)); });
(void)({ const Value t181149[] = {P14_79943, Value(22.0), Value(42.0), Value(74.0), Value(156.0), Value(4.0)}; call(G.rungs_3457, undefined, t181149, uint32_t(6)); });
(void)({ const Value t181150 = P14_79943; ({ const Value t181151[] = {TX(1411), ({ const Value t181152[] = {Value((-12.0)), Value(269.0), Value(12.0), Value(272.0), Value(1.0)}; call(G.bx_3413, undefined, t181152, uint32_t(5)); })}; invoke(t181150, NM(225), SITE(119160), t181151, uint32_t(2)); }); });
(void)({ const Value t181153[] = {P14_79943, Value((-58.0)), Value(31.0), Value(3.0)}; call(G.pipe2_3428, undefined, t181153, uint32_t(4)); });
return undefined;
}
// lid 108542
Value w13489(const Call& c) { Globals& G = *now_; (void)c;     Value P14_79973 = c[0]; 
(void)({ const Value t181283 = P14_79973; ({ const Value t181284[] = {({ const Value t181285[] = {Value((-74.0)), Value(200.0), Value(74.0), Value(210.0)}; call(G.bx_3413, undefined, t181285, uint32_t(4)); }), TX(2479), Value(0.8)}; invoke(t181283, NM(166), SITE(119195), t181284, uint32_t(3)); }); });
return undefined;
}
// nose 108987
Value w13522(const Call& c) { Globals& G = *now_; (void)c;     Value P14_80040 = c[0]; 
Value s2_80041 = ({ const Value t181812[] = {P14_80040, made(SHAPE(637), {TX(32)})}; call(G.drv_3425, undefined, t181812, uint32_t(2)); });
(void)({ const Value t181813 = P14_80040; ({ const Value t181814[] = {({ const Value t181815[] = {Value(118.0), Value(66.0), Value(134.0), Value(74.0), Value(6.0)}; call(G.pan2_3415, undefined, t181815, uint32_t(5)); }), Value(118.0), Value(135.0), listed({listed({Value(0.0), TX(1345), Value(0.1)}), listed({Value(1.0), TX(1345), Value(0.45)})})}; invoke(t181813, NM(201), SITE(119343), t181814, uint32_t(4)); }); });
(void)({ const Value t181816 = P14_80040; ({ const Value t181817[] = {({ const Value t181818[] = {Value(118.0), Value(66.0), Value(134.0), Value(74.0), Value(6.0)}; call(G.pan2_3415, undefined, t181818, uint32_t(5)); }), Value(0.6), TX(2429), Value(0.7)}; invoke(t181816, NM(168), SITE(119344), t181817, uint32_t(4)); }); });
(void)({ const Value t181819[] = {P14_80040, ({ const Value t181820[] = {Value((-80.0)), Value(136.0), Value(80.0), Value(220.0)}; call(G.bx_3413, undefined, t181820, uint32_t(4)); }), Value(function(w13523, "", 0, {P14_80040, s2_80041}, 2))}; call(G.inside9_3420, undefined, t181819, uint32_t(3)); });
(void)({ const Value t181821 = P14_80040; ({ const Value t181822[] = {({ const Value t181823[] = {Value(138.0), Value(74.0), Value(172.0), Value(68.0), Value(4.0)}; call(G.pan2_3415, undefined, t181823, uint32_t(5)); }), Value(2.4), TX(2434), Value(1.0)}; invoke(t181821, NM(168), SITE(119345), t181822, uint32_t(4)); }); });
(void)({ const Value t181824 = P14_80040; ({ const Value t181825[] = {({ const Value t181826[] = {Value(138.0), Value(74.0), Value(172.0), Value(68.0), Value(4.0)}; call(G.pan2_3415, undefined, t181826, uint32_t(5)); }), listed({Value(140.0), Value(158.0), Value(168.0)}), Value(0.25)}; invoke(t181824, NM(166), SITE(119346), t181825, uint32_t(3)); }); });
Value g_80042 = ({ const Value t181827[] = {Value((-34.0)), Value(78.0), Value(34.0), Value(112.0), Value(3.0)}; call(G.bx_3413, undefined, t181827, uint32_t(5)); });
(void)({ const Value t181828[] = {P14_80040, g_80042, Value(78.0), Value(112.0)}; call(G.hole2_3438, undefined, t181828, uint32_t(4)); });
(void)({ const Value t181829[] = {P14_80040, Value(79.0), Value(111.0), Value(6.0), Value(32.0), Value(32.0), TX(2448), Value(0.8), Value(1.6)}; call(G.slats_3437, undefined, t181829, uint32_t(9)); });
(void)f4309(P14_80040, TX(173), Value(54.0), 96.0, 9.4, TX(2434), undefined);
(void)({ const Value t181830[] = {P14_80040, Value(77.0), Value(4.0), listed({listed({TX(1838), Value(102.0)})})}; call(G.discs_3475, undefined, t181830, uint32_t(4)); });
(void)({ const Value t181831 = P14_80040; ({ const Value t181832[] = {({ const Value t181833[] = {Value((-86.0)), Value(50.0), Value(86.0), Value(66.0), Value(2.0)}; call(G.bx_3413, undefined, t181833, uint32_t(5)); }), TX(2434)}; invoke(t181831, NM(166), SITE(119347), t181832, uint32_t(2)); }); });
(void)({ const Value t181834 = P14_80040; ({ const Value t181835[] = {({ const Value t181836[] = {Value((-86.0)), Value(50.0), Value(86.0), Value(66.0), Value(2.0)}; call(G.bx_3413, undefined, t181836, uint32_t(5)); }), Value(50.0), Value(66.0), listed({listed({Value(0.0), TX(1414), Value(0.3)}), listed({Value(1.0), TX(1557), Value(0.16)})})}; invoke(t181834, NM(201), SITE(119348), t181835, uint32_t(4)); }); });
(void)({ const Value t181837 = P14_80040; ({ const Value t181838[] = {TX(8428), Value(3.4), TX(2434), Value(1.0)}; invoke(t181837, NM(168), SITE(119349), t181838, uint32_t(4)); }); });
(void)({ const Value t181839 = P14_80040; ({ const Value t181840[] = {({ const Value t181841[] = {Value(20.0), Value(122.0), Value(8.0)}; call(G.ov_3414, undefined, t181841, uint32_t(3)); }), TX(2434)}; invoke(t181839, NM(76), SITE(119350), t181840, uint32_t(2)); }); });
(void)({ const Value t181842 = P14_80040; ({ const Value t181843[] = {({ const Value t181844[] = {Value(20.0), Value(122.0), Value(6.4)}; call(G.ov_3414, undefined, t181844, uint32_t(3)); }), TX(1578), Value(0.8)}; invoke(t181842, NM(76), SITE(119351), t181843, uint32_t(3)); }); });
(void)({ const Value t181845[] = {P14_80040, Value(58.0), TX(1812)}; call(G.plate4_6160, undefined, t181845, uint32_t(3)); });
(void)({ const Value t181846[] = {P14_80040, Value(80.0), Value(140.0), Value(20.0), Value(16.0), TX(2434)}; call(G.ears2_3429, undefined, t181846, uint32_t(6)); });
return undefined;
}
// function 109265
Value w13550(const Call& c) { (void)c;   const Value P14_80086 = c.fn->held_()[0];   
for (Walk t182220(listed({Value((-84.0)), Value((-58.0)), Value((-8.0)), Value(20.0), Value(70.0)})); t182220.next();) { Value x_80089 = t182220.now();
(void)f4299(P14_80086, x_80089, Value(186.0), Value(0.9), 0.5);
}
return undefined;
}
// ustape 110355
Value w13624(const Call& c) { Globals& G = *now_; (void)c;     Value P14_80276 = c[0]; Value x_80277 = c[1]; Value y02_80278 = c[2]; Value y12_80279 = c[3]; 
{ double q2_80280 = 0.0;
for (; ({ double t183187 = q2_80280; (t183187 < (num(x_80277) - 14.0)); }); (void)(q2_80280 = (q2_80280 + 30.0))) {
{
(void)({ const Value t183188 = P14_80276; ({ const Value t183189[] = {({ const Value t183190[] = {Value(({ double t183191 = q2_80280; (t183191 + (truthy(q2_80280) ? 0.0 : 1.0)); })), y02_80278, Value((q2_80280 + 15.0)), add(y02_80278, Value(5.0))}; call(G.bx_3413, undefined, t183190, uint32_t(4)); }), listed({Value(160.0), Value(34.0), Value(30.0)})}; invoke(t183188, NM(76), SITE(119746), t183189, uint32_t(2)); }); });
(void)({ const Value t183192 = P14_80276; ({ const Value t183193[] = {({ const Value t183194[] = {Value((q2_80280 + 15.0)), y02_80278, Value(Jmin((q2_80280 + 30.0), num(x_80277))), add(y02_80278, Value(5.0))}; call(G.bx_3413, undefined, t183194, uint32_t(4)); }), listed({Value(220.0), Value(220.0), Value(214.0)})}; invoke(t183192, NM(76), SITE(119747), t183193, uint32_t(2)); }); });
}
} }
(void)({ const Value t183195 = P14_80276; ({ const Value t183196[] = {({ const Value t183197[] = {Value((num(x_80277) - 26.0)), Value((num(y12_80279) - 5.0)), x_80277, y12_80279}; call(G.bx_3413, undefined, t183197, uint32_t(4)); }), listed({Value(220.0), Value(220.0), Value(214.0)}), Value(0.85)}; invoke(t183195, NM(76), SITE(119748), t183196, uint32_t(3)); }); });
(void)({ const Value t183198 = P14_80276; ({ const Value t183199[] = {({ const Value t183200[] = {Value((num(x_80277) - 5.0)), Value((num(y12_80279) - 28.0)), x_80277, Value((num(y12_80279) - 5.0))}; call(G.bx_3413, undefined, t183200, uint32_t(4)); }), listed({Value(220.0), Value(220.0), Value(214.0)}), Value(0.85)}; invoke(t183198, NM(76), SITE(119749), t183199, uint32_t(3)); }); });
return undefined;
}
// back 110692
Value w13659(const Call& c) { Globals& G = *now_; (void)c;     Value P14_80351 = c[0]; 
(void)({ const Value t183534 = P14_80351; ({ const Value t183535[] = {({ const Value t183536[] = {Value((-114.0)), Value(92.0), Value(114.0), Value(97.0)}; call(G.bx_3413, undefined, t183536, uint32_t(4)); }), TX(1414), Value(0.25)}; invoke(t183534, NM(166), SITE(119848), t183535, uint32_t(3)); }); });
Value b_80352 = ({ const Value t183537[] = {Value((-104.0)), Value(66.0), Value(104.0), Value(84.0), Value(1.0)}; call(G.bx_3413, undefined, t183537, uint32_t(5)); });
(void)({ const Value t183538 = P14_80351; ({ const Value t183539[] = {b_80352, listed({Value(214.0), Value(210.0), Value(196.0)})}; invoke(t183538, NM(166), SITE(119849), t183539, uint32_t(2)); }); });
(void)({ const Value t183540 = P14_80351; ({ const Value t183541[] = {b_80352, Value(0.6), TX(1414), Value(0.7)}; invoke(t183540, NM(168), SITE(119850), t183541, uint32_t(4)); }); });
{ double i_80353 = 0.0;
for (; (i_80353 < 3.0); (i_80353 = (i_80353 + 1.0))) {
(void)({ const Value t183543 = P14_80351; ({ const Value t183544[] = {({ const Value t183545[] = {listed({Value((44.0 + (i_80353 * 9.0))), Value(67.0)}), listed({Value((49.0 + (i_80353 * 9.0))), Value(67.0)}), listed({Value((54.0 + (i_80353 * 9.0))), Value(83.0)}), listed({Value((49.0 + (i_80353 * 9.0))), Value(83.0)})}; call(G.pp_3412, undefined, t183545, uint32_t(4)); }), TX(22), Value(0.85)}; invoke(t183543, NM(76), SITE(119851), t183544, uint32_t(3)); }); });
} }
(void)({ const Value t183546[] = {P14_80351, listed({listed({Value(76.0), Value(69.0)}), listed({Value(101.0), Value(69.0)}), listed({Value(101.0), Value(81.0)}), listed({Value(76.0), Value(81.0)})}), TX(8515), Value(false), Value(1.4)}; call(G.lam_6156, undefined, t183546, uint32_t(5)); });
(void)({ const Value t183547 = P14_80351; ({ const Value t183548[] = {({ const Value t183549[] = {listed({Value(60.0), Value(58.0), Value(1.0)}), listed({Value(72.0), Value(58.0), Value(1.0)}), listed({Value(66.0), Value(68.0), Value(1.0)})}; call(G.pp_3412, undefined, t183549, uint32_t(3)); }), TX(22)}; invoke(t183547, NM(76), SITE(119852), t183548, uint32_t(2)); }); });
(void)({ const Value t183550[] = {P14_80351, Value(75.0)}; call(G.plate4_6160, undefined, t183550, uint32_t(2)); });
(void)({ const Value t183551 = P14_80351; ({ const Value t183552[] = {({ const Value t183553[] = {Value(60.0), Value(80.0), Value(66.0), Value(90.0)}; call(G.bx_3413, undefined, t183553, uint32_t(4)); }), TX(2434)}; invoke(t183551, NM(76), SITE(119853), t183552, uint32_t(2)); }); });
return undefined;
}
// nose 110768
Value w13664(const Call& c) { Globals& G = *now_; (void)c;     Value P14_80360 = c[0]; 
(void)({ Value t183635 = listed({Value(168.0), Value(60.0), Value(258.0), Value(60.0), Value(7.0), Value(0.0), Value(0.0)}); f4330(P14_80360, t183635, TX(35), made(SHAPE(1950), {Value(0.01), Value(218.0), Value(1.05), Value(0.0), Value(0.0), Value(2.6)})); });
(void)({ const Value t183636 = P14_80360; ({ const Value t183637[] = {TX(8521), Value(1.4), TX(1414), Value(0.9)}; invoke(t183636, NM(168), SITE(119881), t183637, uint32_t(4)); }); });
(void)({ const Value t183638 = P14_80360; ({ const Value t183639[] = {({ const Value t183640[] = {Value(36.0), Value(262.0), Value(50.0), Value(270.0), Value(2.0)}; call(G.bx_3413, undefined, t183640, uint32_t(5)); }), TX(1414)}; invoke(t183638, NM(76), SITE(119882), t183639, uint32_t(2)); }); });
(void)({ const Value t183641 = P14_80360; ({ const Value t183642[] = {({ const Value t183643[] = {Value(37.4), Value(263.4), Value(48.6), Value(268.6), Value(1.4)}; call(G.bx_3413, undefined, t183643, uint32_t(5)); }), TX(1578), Value(0.8)}; invoke(t183641, NM(76), SITE(119883), t183642, uint32_t(3)); }); });
(void)f4355(P14_80360);
(void)f4354(P14_80360, 76.0, 58.0, 34.0, Value(1.0));
(void)({ const Value t183644 = P14_80360; ({ const Value t183645[] = {({ const Value t183646[] = {Value((-78.0)), Value(48.0), Value(78.0), Value(60.0), Value(3.0)}; call(G.bx_3413, undefined, t183646, uint32_t(5)); }), listed({Value(34.0), Value(37.0), Value(40.0)})}; invoke(t183644, NM(166), SITE(119884), t183645, uint32_t(2)); }); });
(void)({ const Value t183647 = P14_80360; ({ const Value t183648[] = {({ const Value t183649[] = {Value(56.0), Value(116.0), Value(96.0), Value(121.0), Value(5.0)}; call(G.bx_3413, undefined, t183649, uint32_t(5)); }), TX(1436)}; invoke(t183647, NM(76), SITE(119885), t183648, uint32_t(2)); }); });
Value h4_80361 = ({ const Value t183650[] = {listed({Value((-33.0)), Value(74.0), Value(5.0)}), listed({Value(33.0), Value(74.0), Value(5.0)}), listed({Value(36.0), Value(120.0), Value(8.0)}), listed({Value(31.0), Value(164.0), Value(12.0)}), listed({Value((-31.0)), Value(164.0), Value(12.0)}), listed({Value((-36.0)), Value(120.0), Value(8.0)})}; call(G.pp_3412, undefined, t183650, uint32_t(6)); });
(void)({ const Value t183651 = P14_80360; ({ const Value t183652[] = {h4_80361, TX(1436)}; invoke(t183651, NM(166), SITE(119886), t183652, uint32_t(2)); }); });
(void)({ const Value t183653 = P14_80360; ({ const Value t183654[] = {h4_80361, Value(74.0), Value(166.0), listed({listed({Value(0.0), G.SH_3421, Value(0.4)}), listed({Value(0.4), G.SH_3421, Value(0.0)}), listed({Value(0.8), TX(1557), Value(0.0)}), listed({Value(1.0), TX(1557), Value(0.26)})})}; invoke(t183653, NM(201), SITE(119887), t183654, uint32_t(4)); }); });
(void)({ const Value t183655 = P14_80360; ({ const Value t183656[] = {h4_80361, Value((-36.0)), Value(36.0), listed({listed({Value(0.0), G.SH_3421, Value(0.4)}), listed({Value(0.2), G.SH_3421, Value(0.0)}), listed({Value(0.8), G.SH_3421, Value(0.0)}), listed({Value(1.0), G.SH_3421, Value(0.4)})})}; invoke(t183655, NM(1752), SITE(119888), t183656, uint32_t(4)); }); });
(void)({ const Value t183657 = P14_80360; ({ const Value t183658[] = {h4_80361, Value(0.6), TX(2429), Value(0.7)}; invoke(t183657, NM(168), SITE(119889), t183658, uint32_t(4)); }); });
Value g_80362 = ({ const Value t183659[] = {Value(82.0), Value(25.0), Value(144.0), Value(24.0), Value(5.0)}; call(G.pan2_3415, undefined, t183659, uint32_t(5)); });
(void)({ const Value t183660[] = {P14_80360, g_80362, Value(82.0), Value(144.0)}; call(G.hole2_3438, undefined, t183660, uint32_t(4)); });
(void)({ const Value t183661[] = {P14_80360, Value(84.0), Value(122.0), Value(9.0), Value(23.0), Value(23.0), TX(2448), Value(0.6), Value(0.9)}; call(G.slats_3437, undefined, t183661, uint32_t(9)); });
(void)({ const Value t183662 = P14_80360; ({ const Value t183663[] = {g_80362, Value(0.7), TX(1414), Value(0.7)}; invoke(t183662, NM(168), SITE(119890), t183663, uint32_t(4)); }); });
(void)f4310(P14_80360, ({ const Value t183664[] = {listed({Value(5.0), Value(126.0), Value(2.0)}), listed({Value(23.0), Value(126.0), Value(3.0)}), listed({Value(23.0), Value(140.0), Value(4.0)}), listed({Value(5.0), Value(138.0), Value(2.0)})}; call(G.pp_3412, undefined, t183664, uint32_t(4)); }), Value(126.0), Value(140.0), Value(14.0), Value(132.6), 5.0, undefined);
(void)({ const Value t183665 = P14_80360; ({ const Value t183666[] = {TX(1838), ({ const Value t183667[] = {Value(78.0), Value(160.0), Value(92.0), Value(166.0), Value(1.4)}; call(G.bx_3413, undefined, t183667, uint32_t(5)); })}; invoke(t183665, NM(225), SITE(119891), t183666, uint32_t(2)); }); });
Value w_80363 = ({ const Value t183668[] = {Value((-30.0)), Value(50.0), Value(30.0), Value(76.0), Value(3.0)}; call(G.bx_3413, undefined, t183668, uint32_t(5)); });
(void)({ const Value t183669 = P14_80360; ({ const Value t183670[] = {w_80363, listed({Value(44.0), Value(48.0), Value(51.0)})}; invoke(t183669, NM(166), SITE(119892), t183670, uint32_t(2)); }); });
{ double x_80364 = (-24.0);
for (; (x_80364 < 30.0); (void)(x_80364 = (x_80364 + 8.0))) {
(void)({ const Value t183672 = P14_80360; ({ const Value t183673[] = {glue({TX(1625), Value(x_80364), TX(8522), Value(x_80364), TX(8523)}), Value(0.9), TX(1414), Value(0.6)}; invoke(t183672, NM(168), SITE(119893), t183673, uint32_t(4)); }); });
} }
(void)({ const Value t183674 = P14_80360; ({ const Value t183675[] = {w_80363, Value(0.6), TX(1414), Value(0.7)}; invoke(t183674, NM(168), SITE(119894), t183675, uint32_t(4)); }); });
(void)({ const Value t183676 = P14_80360; ({ const Value t183677[] = {({ const Value t183678[] = {Value(36.0), Value(150.0), Value(42.0), Value(252.0), Value(2.0)}; call(G.bx_3413, undefined, t183678, uint32_t(5)); }), TX(2434)}; invoke(t183676, NM(166), SITE(119895), t183677, uint32_t(2)); }); });
(void)({ const Value t183679 = P14_80360; ({ const Value t183680[] = {({ const Value t183681[] = {Value(34.0), Value(170.0), Value(44.0), Value(214.0), Value(3.0)}; call(G.bx_3413, undefined, t183681, uint32_t(5)); }), TX(2448)}; invoke(t183679, NM(166), SITE(119896), t183680, uint32_t(2)); }); });
(void)({ const Value t183682[] = {P14_80360, Value(66.0), Value(226.0), Value(15.0), Value(28.0), Value(false), Value(14.0)}; call(G.bigear_3458, undefined, t183682, uint32_t(7)); });
return undefined;
}
// function 111981
Value w13747(const Call& c) { Globals& G = *now_; (void)c;   const Value P14_80601 = c.fn->held_()[0];   
return ({ const Value t185168[] = {P14_80601, listed({listed({Value((-50.0)), Value(268.0), Value(0.0)}), listed({Value(44.0), Value(270.0), Value(2.0)})}), Value(0.9)}; call(G.crowd2_3526, undefined, t185168, uint32_t(3)); });
}
// dash 113932
Value w13842(const Call& c) { Globals& G = *now_; (void)c;     Value P14_81059 = c[0]; 
Value R3_81060 = ({ const Value t188818[] = {TX(9329)}; call(G.m_3543, undefined, t188818, uint32_t(1)); });
(void)({ const Value t188819 = P14_81059; ({ const Value t188820[] = {({ const Value t188821[] = {TX(9330)}; call(G.s_3542, undefined, t188821, uint32_t(1)); }), listed({Value(170.0), Value(186.0), Value(194.0)}), Value(0.2)}; invoke(t188819, NM(166), SITE(121637), t188820, uint32_t(3)); }); });
(void)({ const Value t188822 = P14_81059; ({ const Value t188823[] = {({ const Value t188824[] = {TX(9331)}; call(G.s_3542, undefined, t188824, uint32_t(1)); }), Value(0.4), listed({Value(214.0), Value(224.0), Value(228.0)}), Value(0.6)}; invoke(t188822, NM(168), SITE(121638), t188823, uint32_t(4)); }); });
(void)({ const Value t188825 = P14_81059; ({ const Value t188826[] = {R3_81060}; invoke(t188825, NM(166), SITE(121639), t188826, uint32_t(1)); }); });
(void)({ const Value t188827 = P14_81059; ({ const Value t188828[] = {R3_81060, Value((-40.0)), Value((-11.0)), listed({listed({Value(0.0), TX(1748), Value(0.5)}), listed({Value(0.5), TX(1406), Value(0.1)}), listed({Value(0.85), TX(1345), Value(0.1)}), listed({Value(1.0), TX(1345), Value(0.5)})})}; invoke(t188827, NM(201), SITE(121640), t188828, uint32_t(4)); }); });
for (Walk t188829(listed({listed({Value((-21.0)), Value((-14.8))}), listed({Value((-8.0)), Value((-12.6))}), listed({Value(8.0), Value((-12.6))}), listed({Value(21.0), Value((-14.8))})})); t188829.next();) { const Value t188830 = listOf(t188829.now()); Value x_81062 = element(t188830, 0.0); Value y_81063 = element(t188830, 1.0);
(void)({ const Value t188831 = P14_81059; ({ const Value t188832[] = {({ const Value t188833[] = {x_81062, y_81063, Value(0.6)}; call(G.ring3_3545, undefined, t188833, uint32_t(3)); }), TX(2466)}; invoke(t188831, NM(166), SITE(121641), t188832, uint32_t(2)); }); });
}
Value I2_81061 = ({ const Value t188834[] = {TX(9332)}; call(G.m_3543, undefined, t188834, uint32_t(1)); });
(void)({ const Value t188835 = P14_81059; ({ const Value t188836[] = {I2_81061, listed({Value(20.0), Value(22.0), Value(24.0)})}; invoke(t188835, NM(166), SITE(121642), t188836, uint32_t(2)); }); });
(void)({ const Value t188837 = P14_81059; ({ const Value t188838[] = {I2_81061, Value(1.2), TX(1414), Value(0.8)}; invoke(t188837, NM(168), SITE(121643), t188838, uint32_t(4)); }); });
(void)({ const Value t188839 = P14_81059; ({ const Value t188840[] = {I2_81061, Value((-50.0)), Value((-14.0)), listed({listed({Value(0.0), TX(1414), Value(0.3)}), listed({Value(1.0), listed({Value(62.0), Value(67.0), Value(71.0)}), Value(0.4)})})}; invoke(t188839, NM(201), SITE(121644), t188840, uint32_t(4)); }); });
(void)({ const Value t188841 = P14_81059; ({ const Value t188842[] = {({ const Value t188843[] = {TX(9333)}; call(G.m_3543, undefined, t188843, uint32_t(1)); }), listed({Value(26.0), Value(28.0), Value(31.0)})}; invoke(t188841, NM(166), SITE(121645), t188842, uint32_t(2)); }); });
(void)({ const Value t188844 = P14_81059; ({ const Value t188845[] = {({ const Value t188846[] = {TX(9333)}; call(G.m_3543, undefined, t188846, uint32_t(1)); }), Value(0.4), listed({Value(84.0), Value(90.0), Value(94.0)}), Value(0.7)}; invoke(t188844, NM(168), SITE(121646), t188845, uint32_t(4)); }); });
return undefined;
}
// function 114553
Value w13869(const Call& c) { Globals& G = *now_; (void)c;     Value s2_81256 = c[0]; 
Value a2_81257 = ({ const Value t190039[] = {s2_81256}; call(G.list_3564, undefined, t190039, uint32_t(1)); }); Value m3_81258 = ({ const Value t190040[] = {a2_81257}; call(G.flip2_3566, undefined, t190040, uint32_t(1)); });
if (equal(element(element(m3_81258, 0.0), 0.0), Value(0.0))) {
(void)({ const Value t190041 = m3_81258; invoke(t190041, NM(208), SITE(122053), nullptr, uint32_t(0)); });
}
if (equal(element(element(m3_81258, (num(lengthOf(m3_81258, SITE(122054))) - 1.0)), 0.0), Value(0.0))) {
(void)({ const Value t190042 = m3_81258; invoke(t190042, NM(188), SITE(122055), nullptr, uint32_t(0)); });
}
return ({ const Value t190043[] = {({ Arr* t190044 = array(2); spread(t190044, a2_81257); spread(t190044, m3_81258); Value{t190044}; }), Value(true)}; call(G.curve2_3565, undefined, t190043, uint32_t(2)); });
}
// m3 114594
Value f13882(Value b_81314, double t_81315, Value col_81310) { 
return ({ const Value t190102 = col_81310; ({ const Value t190103[] = {Value(function(w13883, "", 2, {b_81314, Value(t_81315)}, 2))}; invoke(t190102, NM(41), SITE(122068), t190103, uint32_t(1)); }); });
}
// stalks 114618
Value w13887(const Call& c) { (void)c;     Value P14_81345 = c[0]; Value y_81346 = c[1]; Value t190156 = c[2]; if (t190156.undef()) t190156 = Value(24.0); Value l_81347 = t190156; Value t190157 = c[3]; if (t190157.undef()) t190157 = listed({Value(30.0), Value(33.0), Value(35.0)}); Value col_81348 = t190157; 
(void)({ const Value t190158 = P14_81345; ({ const Value t190159[] = {glue({TX(9544), y_81346, TX(2426), Value((-num(l_81347))), TX(25), add(y_81346, Value(2.6))}), Value(1.7), col_81348, Value(1.0)}; invoke(t190158, NM(168), SITE(122080), t190159, uint32_t(4)); }); });
(void)({ const Value t190160 = P14_81345; ({ const Value t190161[] = {glue({TX(9545), y_81346, TX(2426), l_81347, TX(25), add(y_81346, Value(2.6))}), Value(1.7), col_81348, Value(1.0)}; invoke(t190160, NM(168), SITE(122081), t190161, uint32_t(4)); }); });
return undefined;
}
// rear 118616
Value w14066(const Call& c) { Globals& G = *now_; (void)c;     Value P14_82303 = c[0]; 
(void)({ const Value t197639 = P14_82303; ({ const Value t197640[] = {Value(71.0), Value(30.3), Value(20.5)}; invoke(t197639, NM(518), SITE(124771), t197640, uint32_t(3)); }); });
(void)({ const Value t197641 = P14_82303; ({ const Value t197642[] = {TX(11013), TX(1414)}; invoke(t197641, NM(166), SITE(124772), t197642, uint32_t(2)); }); });
(void)({ const Value t197643 = P14_82303; ({ const Value t197644[] = {TX(11014), listed({Value(66.0), Value(58.0), Value(52.0)})}; invoke(t197643, NM(166), SITE(124773), t197644, uint32_t(2)); }); });
(void)({ const Value t197645[] = {P14_82303, ({ const Value t197646[] = {G.S31_3668}; call(G.hull5_3650, undefined, t197646, uint32_t(1)); }), Value(84.0), Value(137.0)}; call(G.shell3_3654, undefined, t197645, uint32_t(4)); });
(void)({ const Value t197647[] = {P14_82303, ({ const Value t197648[] = {listed({listed({Value(0.0), Value(91.0)}), listed({Value(64.0), Value(90.5), Value(1.0)}), listed({Value(66.0), Value(92.6), Value(1.0)}), listed({Value(55.0), Value(120.0)}), listed({Value(50.0), Value(127.4)}), listed({Value(42.0), Value(130.4)}), listed({Value(0.0), Value(131.6)})})}; call(G.hull5_3650, undefined, t197648, uint32_t(1)); }), ({ const Value t197649[] = {listed({listed({Value(0.0), Value(92.6)}), listed({Value(60.5), Value(92.0), Value(1.0)}), listed({Value(52.0), Value(116.0)}), listed({Value(47.4), Value(124.6)}), listed({Value(40.0), Value(127.8)}), listed({Value(0.0), Value(129.0)})})}; call(G.hull5_3650, undefined, t197649, uint32_t(1)); }), Value(91.0), Value(130.0), listed({listed({Value(20.0), Value(92.0), Value(21.0), Value(13.0)})})}; call(G.pane7_3655, undefined, t197647, uint32_t(6)); });
(void)({ const Value t197650 = P14_82303; ({ const Value t197651[] = {({ const Value t197652[] = {listed({listed({Value(0.0), Value(75.4)}), listed({Value(75.0), Value(75.4), Value(1.0)}), listed({Value(73.4), Value(84.0)}), listed({Value(71.6), Value(90.0), Value(1.0)}), listed({Value(0.0), Value(91.4)})})}; call(G.hull5_3650, undefined, t197652, uint32_t(1)); }), Value(75.0), Value(91.4), listed({listed({Value(0.0), TX(1406), Value(0.42)}), listed({Value(0.6), TX(1436), Value(0.1)}), listed({Value(1.0), TX(1345), Value(0.6)})})}; invoke(t197650, NM(201), SITE(124774), t197651, uint32_t(4)); }); });
(void)({ const Value t197653 = P14_82303; ({ const Value t197654[] = {TX(11015), Value(0.8), TX(2429), Value(0.95)}; invoke(t197653, NM(168), SITE(124775), t197654, uint32_t(4)); }); });
(void)({ const Value t197655 = P14_82303; ({ const Value t197656[] = {TX(11016), Value(0.5), TX(2429), Value(0.75)}; invoke(t197655, NM(1753), SITE(124776), t197656, uint32_t(4)); }); });
(void)({ const Value t197657 = P14_82303; ({ const Value t197658[] = {TX(11017), Value(55.0), Value(75.0), listed({listed({Value(0.0), TX(1406), Value(0.15)}), listed({Value(0.7), TX(1406), Value(0.55)}), listed({Value(1.0), TX(1748), Value(0.9)})})}; invoke(t197657, NM(201), SITE(124777), t197658, uint32_t(4)); }); });
(void)({ const Value t197659 = P14_82303; ({ const Value t197660[] = {TX(11018), Value(0.5), TX(2429), Value(0.6)}; invoke(t197659, NM(168), SITE(124778), t197660, uint32_t(4)); }); });
(void)({ const Value t197661 = P14_82303; ({ const Value t197662[] = {({ const Value t197663[] = {Value((-4.4)), Value(71.8), Value(8.8), Value(3.0), Value(0.6)}; call(G.rr_3652, undefined, t197663, uint32_t(5)); }), TX(1414)}; invoke(t197661, NM(166), SITE(124779), t197662, uint32_t(2)); }); });
(void)({ const Value t197664 = P14_82303; ({ const Value t197665[] = {({ const Value t197666[] = {Value(0.0), Value(73.3), Value(0.8)}; call(G.el_3653, undefined, t197666, uint32_t(3)); }), TX(2466)}; invoke(t197664, NM(166), SITE(124780), t197665, uint32_t(2)); }); });
(void)({ const Value t197667 = P14_82303; ({ const Value t197668[] = {Value(0.0), Value(63.4), Value(52.0), Value(11.0)}; invoke(t197667, NM(547), SITE(124781), t197668, uint32_t(4)); }); });
(void)({ const Value t197669 = P14_82303; ({ const Value t197670[] = {TX(11019), listed({Value(112.0), Value(18.0), Value(18.0)})}; invoke(t197669, NM(76), SITE(124782), t197670, uint32_t(2)); }); });
(void)({ const Value t197671 = P14_82303; ({ const Value t197672[] = {TX(1838), TX(11020)}; invoke(t197671, NM(225), SITE(124783), t197672, uint32_t(2)); }); });
(void)({ const Value t197673 = P14_82303; ({ const Value t197674[] = {TX(23), TX(11021)}; invoke(t197673, NM(225), SITE(124784), t197674, uint32_t(2)); }); });
(void)({ const Value t197675 = P14_82303; ({ const Value t197676[] = {TX(11022), TX(22)}; invoke(t197675, NM(76), SITE(124785), t197676, uint32_t(2)); }); });
(void)({ const Value t197677 = P14_82303; ({ const Value t197678[] = {TX(23), TX(11023)}; invoke(t197677, NM(225), SITE(124786), t197678, uint32_t(2)); }); });
(void)({ const Value t197679 = P14_82303; ({ const Value t197680[] = {TX(2459), TX(11024)}; invoke(t197679, NM(225), SITE(124787), t197680, uint32_t(2)); }); });
for (Walk t197681(listed({Value(62.0), Value(64.6), Value(67.2), Value(69.8), Value(72.2)})); t197681.next();) { Value y_82304 = t197681.now();
(void)({ const Value t197682 = P14_82303; ({ const Value t197683[] = {glue({TX(11025), y_82304, TX(11026), y_82304}), Value(0.25), TX(1414), Value(0.3)}; invoke(t197682, NM(1753), SITE(124788), t197683, uint32_t(4)); }); });
}
(void)({ const Value t197684 = P14_82303; ({ const Value t197685[] = {TX(11027), Value(67.0), Value(75.0), listed({listed({Value(0.0), TX(1557), Value(0.02)}), listed({Value(1.0), TX(1557), Value(0.2)})})}; invoke(t197684, NM(1754), SITE(124789), t197685, uint32_t(4)); }); });
(void)({ const Value t197686 = P14_82303; ({ const Value t197687[] = {TX(11028), Value(0.4), TX(2429), Value(0.6)}; invoke(t197686, NM(1753), SITE(124790), t197687, uint32_t(4)); }); });
(void)({ const Value t197688 = P14_82303; ({ const Value t197689[] = {TX(11029), Value(1.0), TX(2429), Value(0.95)}; invoke(t197688, NM(168), SITE(124791), t197689, uint32_t(4)); }); });
(void)({ const Value t197690 = P14_82303; ({ const Value t197691[] = {({ const Value t197692[] = {listed({listed({Value(0.0), Value(38.6)}), listed({Value(80.0), Value(38.6), Value(1.0)}), listed({Value(82.4), Value(44.0)}), listed({Value(81.4), Value(51.0), Value(1.0)}), listed({Value(0.0), Value(51.0)})})}; call(G.hull5_3650, undefined, t197692, uint32_t(1)); }), Value(38.0), Value(51.0), listed({listed({Value(0.0), TX(1406), Value(0.0)}), listed({Value(0.7), TX(1345), Value(0.1)}), listed({Value(1.0), TX(1345), Value(0.55)})})}; invoke(t197690, NM(201), SITE(124792), t197691, uint32_t(4)); }); });
(void)({ const Value t197693 = P14_82303; ({ const Value t197694[] = {({ const Value t197695[] = {listed({listed({Value(0.0), Value(44.6)}), listed({Value(83.4), Value(44.6), Value(1.0)}), listed({Value(83.2), Value(46.6), Value(1.0)}), listed({Value(0.0), Value(46.6)})})}; call(G.hull5_3650, undefined, t197695, uint32_t(1)); }), TX(1414)}; invoke(t197693, NM(166), SITE(124793), t197694, uint32_t(2)); }); });
(void)({ const Value t197696 = P14_82303; ({ const Value t197697[] = {({ const Value t197698[] = {listed({listed({Value(0.0), Value(29.0)}), listed({Value(77.0), Value(29.0), Value(1.0)}), listed({Value(80.0), Value(38.4), Value(1.0)}), listed({Value(0.0), Value(38.4)})})}; call(G.hull5_3650, undefined, t197698, uint32_t(1)); }), Value(29.0), Value(38.4), listed({listed({Value(0.0), TX(1748), Value(0.85)}), listed({Value(1.0), TX(1748), Value(0.2)})})}; invoke(t197696, NM(201), SITE(124794), t197697, uint32_t(4)); }); });
(void)({ const Value t197699 = P14_82303; ({ const Value t197700[] = {({ const Value t197701[] = {Value(41.0), Value(30.4), Value(15.0), Value(6.6), Value(1.2)}; call(G.rr_3652, undefined, t197701, uint32_t(5)); }), TX(1414)}; invoke(t197699, NM(166), SITE(124795), t197700, uint32_t(2)); }); });
(void)({ const Value t197702 = P14_82303; ({ const Value t197703[] = {({ const Value t197704[] = {Value(47.6), Value(39.6), Value(4.2), Value(4.0), Value(0.4)}; call(G.rr_3652, undefined, t197704, uint32_t(5)); }), TX(1406), Value(0.35)}; invoke(t197702, NM(76), SITE(124796), t197703, uint32_t(3)); }); });
(void)({ const Value t197705 = P14_82303; ({ const Value t197706[] = {({ const Value t197707[] = {Value(47.6), Value(39.6), Value(4.2), Value(4.0), Value(0.4)}; call(G.rr_3652, undefined, t197707, uint32_t(5)); }), Value(0.25), TX(2429), Value(0.6)}; invoke(t197705, NM(1753), SITE(124797), t197706, uint32_t(4)); }); });
(void)({ const Value t197708 = P14_82303; ({ const Value t197709[] = {({ const Value t197710[] = {listed({listed({Value(0.0), Value(22.4)}), listed({Value(77.0), Value(22.4), Value(1.0)}), listed({Value(80.4), Value(24.4)}), listed({Value(77.0), Value(28.8), Value(1.0)}), listed({Value(0.0), Value(28.8)})})}; call(G.hull5_3650, undefined, t197710, uint32_t(1)); }), Value(22.0), Value(29.0), listed({listed({Value(0.0), TX(1406), Value(0.7)}), listed({Value(0.6), TX(1436), Value(0.9)}), listed({Value(1.0), TX(1345), Value(0.45)})})}; invoke(t197708, NM(201), SITE(124798), t197709, uint32_t(4)); }); });
(void)({ const Value t197711 = P14_82303; ({ const Value t197712[] = {TX(11030), Value(0.4), TX(2429), Value(0.5)}; invoke(t197711, NM(168), SITE(124799), t197712, uint32_t(4)); }); });
(void)({ const Value t197713 = P14_82303; ({ const Value t197714[] = {TX(11031), TX(1414)}; invoke(t197713, NM(166), SITE(124800), t197714, uint32_t(2)); }); });
(void)({ const Value t197715 = P14_82303; ({ const Value t197716[] = {Value((-52.6)), Value(25.0), Value(3.5), Value(3.5), Value(false)}; invoke(t197715, NM(720), SITE(124801), t197716, uint32_t(5)); }); });
(void)({ const Value t197717 = P14_82303; ({ const Value t197718[] = {Value((-44.4)), Value(25.0), Value(3.5), Value(3.5), Value(false)}; invoke(t197717, NM(720), SITE(124802), t197718, uint32_t(5)); }); });
(void)({ const Value t197719 = P14_82303; ({ const Value t197720[] = {TX(11032), Value(52.0), Value(75.0), listed({listed({Value(0.0), TX(1345), Value(0.0)}), listed({Value(1.0), TX(1345), Value(0.5)})})}; invoke(t197719, NM(1754), SITE(124803), t197720, uint32_t(4)); }); });
(void)({ const Value t197721 = P14_82303; ({ const Value t197722[] = {({ const Value t197723[] = {listed({listed({Value(65.4), Value(90.6), Value(1.0)}), listed({Value(72.6), Value(90.2), Value(1.0)}), listed({Value(70.0), Value(99.0)}), listed({Value(67.8), Value(102.2), Value(1.0)}), listed({Value(0.0), Value(102.8)})})}; call(G.hull5_3650, undefined, t197723, uint32_t(1)); }), Value(90.0), Value(103.0), listed({listed({Value(0.0), TX(1414), Value(0.0)}), listed({Value(1.0), TX(1414), Value(0.0)})})}; invoke(t197721, NM(201), SITE(124804), t197722, uint32_t(4)); }); });
if (!truthy(get(get(P14_82303, NM(94), SITE(124805)), NM(958), SITE(124806)))) {
{
(void)({ const Value t197724 = P14_82303; ({ const Value t197725[] = {TX(11033), Value(90.0), Value(102.0), listed({listed({Value(0.0), TX(1406)}), listed({Value(1.0), TX(1436)})})}; invoke(t197724, NM(1754), SITE(124807), t197725, uint32_t(4)); }); });
(void)({ const Value t197726 = P14_82303; ({ const Value t197727[] = {({ const Value t197728[] = {listed({listed({Value(0.0), Value(96.8)}), listed({Value(64.4), Value(96.4), Value(1.0)}), listed({Value(66.8), Value(102.3), Value(1.0)}), listed({Value(0.0), Value(102.9)})})}; call(G.hull5_3650, undefined, t197728, uint32_t(1)); }), Value(96.4), Value(102.9), listed({listed({Value(0.0), TX(1748)}), listed({Value(0.45), TX(1406)}), listed({Value(0.5), TX(1436)}), listed({Value(1.0), TX(1345)})})}; invoke(t197726, NM(201), SITE(124808), t197727, uint32_t(4)); }); });
(void)({ const Value t197729 = P14_82303; ({ const Value t197730[] = {TX(11034), Value(0.35), TX(1345), Value(0.6)}; invoke(t197729, NM(168), SITE(124809), t197730, uint32_t(4)); }); });
(void)({ const Value t197731 = P14_82303; ({ const Value t197732[] = {TX(11035), Value(0.4), TX(2429), Value(0.8)}; invoke(t197731, NM(168), SITE(124810), t197732, uint32_t(4)); }); });
}
}
return undefined;
}
// dash 118823
Value w14073(const Call& c) { Globals& G = *now_; (void)c;     Value P14_82332 = c[0]; 
(void)({ const Value t198037[] = {P14_82332, TX(11110), Value((-28.0)), Value((-15.4))}; call(G.lid3_3664, undefined, t198037, uint32_t(4)); });
(void)({ const Value t198038 = P14_82332; ({ const Value t198039[] = {TX(11111), TX(1414)}; invoke(t198038, NM(166), SITE(124923), t198039, uint32_t(2)); }); });
(void)({ const Value t198040 = P14_82332; ({ const Value t198041[] = {TX(11112), Value((-39.0)), Value((-20.0)), listed({listed({Value(0.0), listed({Value(40.0), Value(43.0), Value(46.0)})}), listed({Value(1.0), listed({Value(22.0), Value(24.0), Value(26.0)})})})}; invoke(t198040, NM(201), SITE(124924), t198041, uint32_t(4)); }); });
(void)({ const Value t198042 = P14_82332; ({ const Value t198043[] = {TX(11113), listed({Value(24.0), Value(26.0), Value(29.0)})}; invoke(t198042, NM(166), SITE(124925), t198043, uint32_t(2)); }); });
(void)({ const Value t198044 = P14_82332; ({ const Value t198045[] = {({ const Value t198046[] = {Value(28.4), Value((-29.4)), Value(4.0), Value(2.6), Value(0.4)}; call(G.rr_3652, undefined, t198046, uint32_t(5)); }), listed({Value(128.0), Value(24.0), Value(22.0)})}; invoke(t198044, NM(166), SITE(124926), t198045, uint32_t(2)); }); });
(void)({ const Value t198047 = P14_82332; ({ const Value t198048[] = {({ const Value t198049[] = {Value(28.4), Value((-33.0)), Value(4.0), Value(2.6), Value(0.4)}; call(G.rr_3652, undefined, t198049, uint32_t(5)); }), TX(1414)}; invoke(t198047, NM(166), SITE(124927), t198048, uint32_t(2)); }); });
(void)({ const Value t198050 = P14_82332; ({ const Value t198051[] = {({ const Value t198052[] = {Value(34.0), Value((-28.6)), Value(7.4), Value(2.0), Value(0.3)}; call(G.rr_3652, undefined, t198052, uint32_t(5)); }), listed({Value(66.0), Value(18.0), Value(18.0)})}; invoke(t198050, NM(166), SITE(124928), t198051, uint32_t(2)); }); });
{ double i_82333 = 0.0;
for (; (i_82333 < 9.0); (i_82333 = (i_82333 + 1.0))) {
(void)({ const Value t198054 = P14_82332; ({ const Value t198055[] = {({ const Value t198056[] = {Value((34.0 + (Jmod(i_82333, 3.0) * 2.6))), Value(((-31.2) - (double(i32((i_82333 / 3.0)) | i32(0.0)) * 1.9))), Value(2.0), Value(1.3), Value(0.2)}; call(G.rr_3652, undefined, t198056, uint32_t(5)); }), listed({Value(70.0), Value(74.0), Value(78.0)})}; invoke(t198054, NM(166), SITE(124929), t198055, uint32_t(2)); }); });
} }
(void)({ const Value t198057[] = {P14_82332, Value(44.4), Value((-35.4)), Value(11.0), Value(7.6), Value(5.0), Value(1.0)}; call(G.vent4_3661, undefined, t198057, uint32_t(7)); });
(void)({ const Value t198058[] = {P14_82332, Value(57.0), Value((-35.6)), Value(11.0), Value(7.6), Value(5.0), Value(1.0)}; call(G.vent4_3661, undefined, t198058, uint32_t(7)); });
(void)({ const Value t198059 = P14_82332; ({ const Value t198060[] = {TX(11114), listed({Value(30.0), Value(33.0), Value(36.0)})}; invoke(t198059, NM(166), SITE(124930), t198060, uint32_t(2)); }); });
(void)({ const Value t198061 = P14_82332; ({ const Value t198062[] = {TX(11115), Value(0.5), listed({Value(74.0), Value(78.0), Value(82.0)}), Value(0.6)}; invoke(t198061, NM(168), SITE(124931), t198062, uint32_t(4)); }); });
(void)({ const Value t198063 = P14_82332; ({ const Value t198064[] = {({ const Value t198065[] = {Value(36.0), Value((-50.0)), Value(22.0), Value(6.4), Value(0.6)}; call(G.rr_3652, undefined, t198065, uint32_t(5)); }), TX(1414)}; invoke(t198063, NM(166), SITE(124932), t198064, uint32_t(2)); }); });
for (Walk t198066(listed({Value(38.0), Value(41.0), Value(44.0), Value(47.0)})); t198066.next();) { Value x_82334 = t198066.now();
(void)({ const Value t198067 = P14_82332; ({ const Value t198068[] = {({ const Value t198069[] = {x_82334, Value((-45.6)), Value(2.2), Value(0.9), Value(0.2)}; call(G.rr_3652, undefined, t198069, uint32_t(5)); }), listed({Value(120.0), Value(92.0), Value(40.0)})}; invoke(t198067, NM(166), SITE(124933), t198068, uint32_t(2)); }); });
}
(void)({ const Value t198070[] = {P14_82332, Value((-52.0)), Value((-35.0)), Value(16.0), Value(7.0), Value(5.0), Value(1.0)}; call(G.vent4_3661, undefined, t198070, uint32_t(7)); });
(void)({ const Value t198071 = P14_82332; ({ const Value t198072[] = {TX(11116), Value(0.5), TX(1414), Value(0.8)}; invoke(t198071, NM(168), SITE(124934), t198072, uint32_t(4)); }); });
(void)({ const Value t198073[] = {P14_82332, Value((-46.0)), Value((-43.6)), Value(2.6)}; call(G.knob_3662, undefined, t198073, uint32_t(4)); });
(void)({ const Value t198074 = P14_82332; ({ const Value t198075[] = {TX(11117), Value(0.5), TX(1414), Value(0.8)}; invoke(t198074, NM(168), SITE(124935), t198075, uint32_t(4)); }); });
(void)({ const Value t198076[] = {P14_82332, Value(71.4), Value((-39.4)), Value(8.6), Value(5.6), Value(4.0), Value(1.0)}; call(G.vent4_3661, undefined, t198076, uint32_t(7)); });
(void)({ const Value t198077 = P14_82332; ({ const Value t198078[] = {TX(11118), Value(0.5), TX(1414), Value(0.7)}; invoke(t198077, NM(168), SITE(124936), t198078, uint32_t(4)); }); });
(void)({ const Value t198079[] = {P14_82332, Value(36.0), Value(17.6), Value(26.0), Value(6.8)}; call(G.mirror8_3665, undefined, t198079, uint32_t(5)); });
return undefined;
}
// mesh2 120282
Value w14124(const Call& c) { (void)c;     Value P14_82655 = c[0]; Value x02_82656 = c[1]; Value x12_82657 = c[2]; Value y02_82658 = c[3]; Value y12_82659 = c[4]; Value t200563 = c[5]; if (t200563.undef()) t200563 = Value(3.0); Value n3_82660 = t200563; Value t200564 = c[6]; if (t200564.undef()) t200564 = listed({Value(84.0), Value(90.0), Value(94.0)}); Value col_82661 = t200564; Value t200565 = c[7]; if (t200565.undef()) t200565 = Value(0.55); Value a2_82662 = t200565; 
{ Box* x_82663 = box(Value((num(x02_82656) - (num(y12_82659) - num(y02_82658)))));
for (bool t200566 = false;; t200566 = true) { if (t200566) { x_82663 = box(x_82663->v); (void)(x_82663->v = add(x_82663->v, n3_82660));
 } if (!less(x_82663->v, x12_82657, 0)) break;
{

(void)f14125(y02_82658, y12_82659, x02_82656, x_82663, y12_82659, y02_82658, x12_82657, P14_82655, col_82661, a2_82662);
(void)f14125(y12_82659, y02_82658, x02_82656, x_82663, y12_82659, y02_82658, x12_82657, P14_82655, col_82661, a2_82662);
}
} }
return undefined;
}
// bonnet 120439
Value w14134(const Call& c) { (void)c;     Value P14_82717 = c[0]; 
Value N8_82718 = TX(11657);
(void)({ const Value t200810 = P14_82717; ({ const Value t200811[] = {N8_82718, Value((-20.0)), Value((-8.4)), listed({listed({Value(0.0), TX(1406)}), listed({Value(0.55), TX(1436)}), listed({Value(1.0), TX(1345)})})}; invoke(t200810, NM(201), SITE(126003), t200811, uint32_t(4)); }); });
(void)({ const Value t200812 = P14_82717; ({ const Value t200813[] = {TX(11658), Value(0.4), TX(2429), Value(0.6)}; invoke(t200812, NM(168), SITE(126004), t200813, uint32_t(4)); }); });
(void)({ const Value t200814 = P14_82717; ({ const Value t200815[] = {TX(11659), Value(0.9), TX(1406), Value(0.3)}; invoke(t200814, NM(168), SITE(126005), t200815, uint32_t(4)); }); });
(void)({ const Value t200816 = P14_82717; ({ const Value t200817[] = {TX(11660), Value(0.4), TX(2429), Value(0.4)}; invoke(t200816, NM(168), SITE(126006), t200817, uint32_t(4)); }); });
for (Walk t200818(listed({Value(6.0), Value(46.0)})); t200818.next();) { Value x_82719 = t200818.now();
(void)({ const Value t200819 = P14_82717; ({ const Value t200820[] = {glue({TX(1625), Value((num(x_82719) - 6.0)), TX(11661), add(x_82719, Value(6.0)), TX(11661), add(x_82719, Value(7.0)), TX(11662), Value((num(x_82719) - 7.0)), TX(11663)}), TX(1414), Value(0.55)}; invoke(t200819, NM(166), SITE(126007), t200820, uint32_t(3)); }); });
}
(void)({ const Value t200821 = P14_82717; ({ const Value t200822[] = {TX(11664), Value(0.8), TX(2466), Value(0.9)}; invoke(t200821, NM(168), SITE(126008), t200822, uint32_t(4)); }); });
return undefined;
}
// wing2 123802
Value w14246(const Call& c) { Globals& G = *now_; (void)c;     Value P14_83561 = c[0]; Value x02_83562 = c[1]; Value x12_83563 = c[2]; Value y02_83564 = c[3]; Value y12_83565 = c[4]; Value h4_83566 = c[5]; Value s2_83567 = c[6]; Value t207053 = c[7]; if (t207053.undef()) t207053 = Value(object()); Value o_83568 = t207053; 
return ({ const Value t207054[] = {P14_83561, x02_83562, x12_83563, y02_83564, y12_83565, h4_83566, s2_83567, ({ Obj* t207055 = object(2); t207055->put(NM(6), Value(1.0)); copyInto(t207055, o_83568); Value{t207055}; })}; call(G.swell_3729, undefined, t207054, uint32_t(8)); });
}
// raise 123817
Value w14251(const Call& c) { Globals& G = *now_; (void)c;     Value P14_83593 = c[0]; Value d_83594 = c[1]; Value y02_83595 = c[2]; Value y12_83596 = c[3]; Value t207116 = c[4]; if (t207116.undef()) t207116 = Value(0.1); Value a2_83597 = t207116; 
if (truthy(get(get(P14_83593, NM(94), SITE(128301)), NM(361), SITE(128302)))) {
{
if (equal(({ Value t207118; t207118 = ({ const Value t207119 = G.lane2_3741; if (t207119.none()) goto L207117; get(t207119, NM(766), SITE(128303)); }); L207117: t207118; }), d_83594)) {
(void)({ const Value t207120[] = {P14_83593, get(G.lane2_3741, NM(304), SITE(128304)), get(G.lane2_3741, NM(610), SITE(128305)), get(G.lane2_3741, NM(611), SITE(128306)), get(G.lane2_3741, NM(612), SITE(128307)), Value((0.4 + (num(a2_83597) * 14.0))), Value(17.0), made(SHAPE(1959), {get(G.lane2_3741, NM(1748), SITE(128308))})}; call(G.swell_3729, undefined, t207120, uint32_t(8)); });
}
return undefined;
}
}
(void)({ const Value t207121 = P14_83593; ({ const Value t207122[] = {d_83594, y02_83595, y12_83596, (truthy(({ const Value t207123[] = {P14_83593}; call(G.pale_3733, undefined, t207123, uint32_t(1)); })) ? listed({listed({Value(0.0), TX(1557), Value((num(a2_83597) * 2.4))}), listed({Value(1.0), TX(1557), a2_83597})}) : listed({listed({Value(0.0), TX(1557), a2_83597}), listed({Value(1.0), TX(1557), Value((num(a2_83597) * 0.5))})}))}; invoke(t207121, NM(201), SITE(128309), t207122, uint32_t(4)); }); });
return undefined;
}
// draw 123845
Value w14259(const Call& c) { Globals& G = *now_; (void)c;     Value P14_83641 = c[0]; Value L2_83642 = c[1]; Value X_83643 = c[2]; 
const Value t207207 = listOf(({ const Value t207206[] = {P14_83641, L2_83642, X_83643, made(SHAPE(1961), {Value(0.86), Value(0.84), Value(7.0), Value(5.0), Value(10.0)})}; call(G.gap2_3732, undefined, t207206, uint32_t(4)); })); Value x_83644 = element(t207207, 0.0); Value y_83645 = element(t207207, 1.0);
(void)({ const Value t207208[] = {P14_83641, ({ const Value t207209[] = {Value((num(x_83644) * 0.52)), Value(0.0), Value((num(x_83644) * 0.36)), Value((num(y_83645) - 1.0))}; call(G.between4_3742, undefined, t207209, uint32_t(4)); }), Value(0.0), y_83645, Value(0.15)}; call(G.raise_3735, undefined, t207208, uint32_t(5)); });
(void)({ const Value t207210[] = {P14_83641, Value((num(x_83644) * 0.52)), Value((num(x_83644) * 0.36)), Value(0.0), Value((num(y_83645) - 1.0)), Value(1.6), Value(8.0)}; call(G.swell_3729, undefined, t207210, uint32_t(7)); });
(void)({ const Value t207211[] = {P14_83641, ({ const Value t207212[] = {Value((num(x_83644) * 0.52)), Value(0.0), Value((num(x_83644) * 0.36)), Value((num(y_83645) - 1.0))}; call(G.two5_3740, undefined, t207212, uint32_t(4)); }), Value(0.5), Value(1.4)}; call(G.fold_3734, undefined, t207211, uint32_t(4)); });
(void)({ const Value t207213[] = {P14_83641, ({ const Value t207214[] = {Value((num(x_83644) * 0.58)), Value(0.0), Value((num(x_83644) * 0.42)), Value((num(y_83645) - 1.0))}; call(G.two5_3740, undefined, t207214, uint32_t(4)); }), Value(1.6), Value(0.22)}; call(G.dim8_3731, undefined, t207213, uint32_t(4)); });
(void)({ const Value t207215[] = {P14_83641, ({ const Value t207216[] = {Value((num(x_83644) * 0.86)), Value(0.0), Value((num(x_83644) * 0.8)), Value((num(y_83645) - 10.0)), Value(2.0)}; call(G.two5_3740, undefined, t207216, uint32_t(5)); }), Value(0.22)}; call(G.fold_3734, undefined, t207215, uint32_t(3)); });
return undefined;
}
// draw 124126
Value w14293(const Call& c) { Globals& G = *now_; (void)c;     Value P14_83824 = c[0]; Value L2_83825 = c[1]; Value X_83826 = c[2]; 
const Value t207707 = listOf(({ const Value t207706[] = {P14_83824, L2_83825, X_83826, made(SHAPE(1962), {Value(0.84), Value(0.62), Value(9.0), Value(16.0), Value(6.0)})}; call(G.gap2_3732, undefined, t207706, uint32_t(4)); })); Value x_83827 = element(t207707, 0.0); Value y_83828 = element(t207707, 1.0);
(void)({ const Value t207708[] = {P14_83824, ({ const Value t207709[] = {Value((num(x_83827) * 0.92)), Value(0.0), Value((num(x_83827) * 0.52)), Value((num(y_83828) - 2.0)), Value(4.0)}; call(G.between4_3742, undefined, t207709, uint32_t(5)); }), Value(0.0), y_83828, Value(0.08)}; call(G.raise_3735, undefined, t207708, uint32_t(5)); });
(void)({ const Value t207710[] = {P14_83824, ({ const Value t207711[] = {Value((num(x_83827) * 0.92)), Value(0.0), Value((num(x_83827) * 0.52)), Value((num(y_83828) - 2.0)), Value(4.0)}; call(G.two5_3740, undefined, t207711, uint32_t(5)); }), Value(0.34), Value(1.6)}; call(G.fold_3734, undefined, t207710, uint32_t(4)); });
(void)({ const Value t207712[] = {P14_83824, Value((num(x_83827) * 1.18)), Value((num(x_83827) * 1.3)), Value(0.0), add(L2_83825, Value(20.0)), Value(3.0), Value(26.0), made(SHAPE(1959), {Value(3.0)})}; call(G.wing2_3730, undefined, t207712, uint32_t(8)); });
for (Walk t207713(listed({Value((-1.0)), Value(1.0)})); t207713.next();) { Value s2_83829 = t207713.now();
{
Value V3_83830 = glue({TX(1625), ({ const Value t207714[] = {Value(((num(s2_83829) * num(x_83827)) * 0.34))}; call(G.N5_3728, undefined, t207714, uint32_t(1)); }), TX(25), ({ const Value t207715[] = {Value((num(L2_83825) * 0.13))}; call(G.N5_3728, undefined, t207715, uint32_t(1)); }), TX(2426), ({ const Value t207716[] = {Value(((num(s2_83829) * num(x_83827)) * 0.74))}; call(G.N5_3728, undefined, t207716, uint32_t(1)); }), TX(25), ({ const Value t207717[] = {Value((num(L2_83825) * 0.08))}; call(G.N5_3728, undefined, t207717, uint32_t(1)); }), TX(2426), ({ const Value t207718[] = {Value(((num(s2_83829) * num(x_83827)) * 0.8))}; call(G.N5_3728, undefined, t207718, uint32_t(1)); }), TX(25), ({ const Value t207719[] = {Value((num(L2_83825) * 0.13))}; call(G.N5_3728, undefined, t207719, uint32_t(1)); }), TX(2426), ({ const Value t207720[] = {Value(((num(s2_83829) * num(x_83827)) * 0.46))}; call(G.N5_3728, undefined, t207720, uint32_t(1)); }), TX(25), ({ const Value t207721[] = {Value((num(L2_83825) * 0.2))}; call(G.N5_3728, undefined, t207721, uint32_t(1)); }), TX(2427)});
(void)({ const Value t207722 = P14_83824; ({ const Value t207723[] = {V3_83830, TX(1414), Value(0.94)}; invoke(t207722, NM(166), SITE(128386), t207723, uint32_t(3)); }); });
{ double i_83831 = 1.0;
for (; (i_83831 < 7.0); (i_83831 = (i_83831 + 1.0))) {
{
double u_83832 = (num(x_83827) * (0.38 + ((0.36 * i_83831) / 7.0)));
(void)({ const Value t207725 = P14_83824; ({ const Value t207726[] = {glue({TX(1625), ({ const Value t207727[] = {Value((num(s2_83829) * u_83832))}; call(G.N5_3728, undefined, t207727, uint32_t(1)); }), TX(25), ({ const Value t207728[] = {Value((num(L2_83825) * 0.12))}; call(G.N5_3728, undefined, t207728, uint32_t(1)); }), TX(2426), ({ const Value t207729[] = {Value((num(s2_83829) * u_83832))}; call(G.N5_3728, undefined, t207729, uint32_t(1)); }), TX(25), ({ const Value t207730[] = {Value((num(L2_83825) * 0.17))}; call(G.N5_3728, undefined, t207730, uint32_t(1)); })}), Value(0.4), TX(1557), Value(0.15)}; invoke(t207725, NM(168), SITE(128387), t207726, uint32_t(4)); }); });
}
} }
(void)({ const Value t207731 = P14_83824; ({ const Value t207732[] = {V3_83830, Value(0.6), TX(2429), Value(0.7)}; invoke(t207731, NM(168), SITE(128388), t207732, uint32_t(4)); }); });
}
}
return undefined;
}
// draw 124231
Value w14306(const Call& c) { Globals& G = *now_; (void)c;     Value P14_83897 = c[0]; Value L2_83898 = c[1]; Value X_83899 = c[2]; 
double y_83900 = (num(L2_83898) - 9.0); Value q2_83901 = ({ const Value t207932[] = {Value((num(L2_83898) - 20.0))}; call(X_83899, undefined, t207932, uint32_t(1)); }); double a2_83902 = (num(q2_83901) * 0.44); double b_83903 = (num(({ const Value t207933[] = {Value(4.0)}; call(X_83899, undefined, t207933, uint32_t(1)); })) * 0.82); double c2_83904 = (num(({ const Value t207934[] = {Value((num(L2_83898) - 36.0))}; call(X_83899, undefined, t207934, uint32_t(1)); })) * 0.84);
(void)f14307(0.0, 0.7, TX(1414), 0.85, P14_83897, b_83903, c2_83904, L2_83898, a2_83902, y_83900);
if (truthy(get(get(P14_83897, NM(94), SITE(128417)), NM(361), SITE(128418)))) {
(void)f14307(0.55, 0.3, TX(1557), (truthy(({ const Value t207935[] = {P14_83897}; call(G.pale_3733, undefined, t207935, uint32_t(1)); })) ? 0.5 : 0.26), P14_83897, b_83903, c2_83904, L2_83898, a2_83902, y_83900);
}
(void)({ const Value t207936[] = {P14_83897, ({ const Value t207937[] = {Value((b_83903 * 0.7)), Value(0.0), Value((a2_83902 * 1.02)), Value((y_83900 - 3.0)), Value(1.0)}; call(G.between4_3742, undefined, t207937, uint32_t(5)); }), Value(0.0), Value(y_83900), Value(0.06)}; call(G.raise_3735, undefined, t207936, uint32_t(5)); });
(void)({ const Value t207938[] = {P14_83897, ({ const Value t207939[] = {Value((b_83903 * 0.7)), Value(0.0), Value((a2_83902 * 1.02)), Value((y_83900 - 3.0)), Value(1.0)}; call(G.two5_3740, undefined, t207939, uint32_t(5)); }), Value(0.3)}; call(G.fold_3734, undefined, t207938, uint32_t(3)); });
(void)({ const Value t207940[] = {P14_83897, Value(a2_83902), Value((num(q2_83901) * 0.84)), Value((num(L2_83898) - 34.0)), Value((num(L2_83898) - 10.0))}; call(G.lid4_3738, undefined, t207940, uint32_t(5)); });
(void)({ const Value t207941[] = {P14_83897, Value((b_83903 * 0.34)), Value(13.0)}; call(G.jets_3739, undefined, t207941, uint32_t(3)); });
return undefined;
}
// draw 124252
Value w14310(const Call& c) { Globals& G = *now_; (void)c;     Value P14_83919 = c[0]; Value L2_83920 = c[1]; Value X_83921 = c[2]; 
double y_83922 = (num(L2_83920) - 4.0); double q2_83923 = (num(({ const Value t207967[] = {Value((y_83922 - 6.0))}; call(X_83921, undefined, t207967, uint32_t(1)); })) * 0.74);
(void)({ const Value t207968 = P14_83919; ({ const Value t207969[] = {glue({TX(1625), ({ const Value t207970[] = {Value((-q2_83923))}; call(G.N5_3728, undefined, t207970, uint32_t(1)); }), TX(25), ({ const Value t207971[] = {Value((y_83922 - 8.0))}; call(G.N5_3728, undefined, t207971, uint32_t(1)); }), TX(8303), ({ const Value t207972[] = {Value(((-q2_83923) * 0.5))}; call(G.N5_3728, undefined, t207972, uint32_t(1)); }), TX(25), ({ const Value t207973[] = {Value((y_83922 + 0.6))}; call(G.N5_3728, undefined, t207973, uint32_t(1)); }), TX(2474), ({ const Value t207974[] = {Value((y_83922 + 1.0))}; call(G.N5_3728, undefined, t207974, uint32_t(1)); }), TX(8303), ({ const Value t207975[] = {Value((q2_83923 * 0.5))}; call(G.N5_3728, undefined, t207975, uint32_t(1)); }), TX(25), ({ const Value t207976[] = {Value((y_83922 + 0.6))}; call(G.N5_3728, undefined, t207976, uint32_t(1)); }), TX(190), ({ const Value t207977[] = {Value(q2_83923)}; call(G.N5_3728, undefined, t207977, uint32_t(1)); }), TX(25), ({ const Value t207978[] = {Value((y_83922 - 8.0))}; call(G.N5_3728, undefined, t207978, uint32_t(1)); })}), Value(0.7), TX(1414), Value(0.85)}; invoke(t207968, NM(168), SITE(128420), t207969, uint32_t(4)); }); });
double e_83924 = (num(L2_83920) * 0.46);
for (Walk t207979(listed({Value((-1.0)), Value(1.0)})); t207979.next();) { Value s2_83925 = t207979.now();
{

(void)({ const Value t207980 = P14_83919; ({ const Value t207981[] = {glue({TX(1625), f14311(7.5, s2_83925), TX(8304), f14311(9.0, s2_83925), TX(25), ({ const Value t207982[] = {Value((e_83924 - 5.0))}; call(G.N5_3728, undefined, t207982, uint32_t(1)); }), TX(8303), f14311(10.5, s2_83925), TX(25), ({ const Value t207983[] = {Value(e_83924)}; call(G.N5_3728, undefined, t207983, uint32_t(1)); }), TX(190), f14311(14.0, s2_83925), TX(25), ({ const Value t207984[] = {Value((e_83924 - 5.0))}; call(G.N5_3728, undefined, t207984, uint32_t(1)); }), TX(2426), f14311(24.0, s2_83925), TX(8310)}), Value(0.0), Value(e_83924), (truthy(({ const Value t207985[] = {P14_83919}; call(G.pale_3733, undefined, t207985, uint32_t(1)); })) ? listed({listed({Value(0.0), TX(1557), Value(0.3)}), listed({Value(1.0), TX(1557), Value(0.12)})}) : listed({listed({Value(0.0), TX(1557), Value(0.15)}), listed({Value(1.0), TX(1557), Value(0.06)})}))}; invoke(t207980, NM(201), SITE(128421), t207981, uint32_t(4)); }); });
for (Walk t207986(listed({listed({Value(3.4), Value(0.06)}), listed({Value(2.0), Value(0.08)}), listed({Value(1.0), Value(0.08)})})); t207986.next();) { const Value t207987 = listOf(t207986.now()); Value w_83928 = element(t207987, 0.0); Value a2_83929 = element(t207987, 1.0);
(void)({ const Value t207988 = P14_83919; ({ const Value t207989[] = {glue({TX(1625), f14311(6.8, s2_83925), TX(8304), f14311(8.2, s2_83925), TX(25), ({ const Value t207990[] = {Value((e_83924 - 6.0))}; call(G.N5_3728, undefined, t207990, uint32_t(1)); })}), w_83928, TX(1414), a2_83929}; invoke(t207988, NM(168), SITE(128422), t207989, uint32_t(4)); }); });
}
(void)({ const Value t207991 = P14_83919; ({ const Value t207992[] = {glue({TX(1625), f14311(8.6, s2_83925), TX(8304), f14311(9.8, s2_83925), TX(25), ({ const Value t207993[] = {Value((e_83924 - 8.0))}; call(G.N5_3728, undefined, t207993, uint32_t(1)); })}), Value(0.7), TX(1557), Value((truthy(({ const Value t207994[] = {P14_83919}; call(G.pale_3733, undefined, t207994, uint32_t(1)); })) ? 0.3 : 0.16))}; invoke(t207991, NM(168), SITE(128423), t207992, uint32_t(4)); }); });
}
}
(void)({ const Value t207995[] = {P14_83919, Value(26.0), Value(3.0)}; call(G.jets_3739, undefined, t207995, uint32_t(3)); });
return undefined;
}
// function 124821
Value w14401(const Call& c) { (void)c;     Value o_84278 = c[0]; 
return made(SHAPE(1986), {get(get(o_84278, NM(92), SITE(128896)), NM(64), SITE(128897)), get(o_84278, NM(584), SITE(128898))});
}
// function 125948
Value w14518(const Call& c) { (void)c;     Value a2_84889 = c[0]; Value b_84890 = c[1]; 
return Value(({ Value t210221 = get(b_84890, NM(312), SITE(130217)); (num(t210221) - num(get(a2_84889, NM(312), SITE(130218)))); }));
}
// function 126333
Value w14533(const Call& c) { (void)c;   const Value from3_85026 = c.fn->held_()[0]; const Value to_85027 = c.fn->held_()[1];  Value q2_85042 = c[0]; 
return Value((less(add(get(q2_85042, NM(64), SITE(130628)), Value(100.0)), from3_85026, 1) && less(get(q2_85042, NM(64), SITE(130629)), to_85027, 0)));
}
// front6 127494
Value f14648(Value q2_85765) { 
Value l_85766 = ({ const Value t212795 = ({ Value t212792; t212792 = ({ const Value t212793 = get(get(q2_85765, NM(584), SITE(132627)), NM(336), SITE(132628)); if (t212793.none()) goto L212791; ({ const Value t212794[] = {Value(function(w14649, "", 1, {}, 2))}; invoke(t212793, NM(4), SITE(132629), t212794, uint32_t(1)); }); }); L212791: t212792; }); truthy(t212795) ? t212795 : Value(array()); }); Value low9_85767 = ({ const Value t212798 = ({ const Value t212796 = l_85766; ({ const Value t212797[] = {Value(function(w14650, "", 1, {}, 2))}; invoke(t212796, NM(332), SITE(132630), t212797, uint32_t(1)); }); }); truthy(t212798) ? t212798 : element(l_85766, 0.0); });
return (truthy(low9_85767) ? made(SHAPE(2015), {Value(((std::fabs(num(get(low9_85767, NM(0), SITE(132632)))) < 0.04) ? 0.0 : std::fabs(num(get(low9_85767, NM(0), SITE(132631)))))), get(low9_85767, NM(33), SITE(132633)), Value((num(get(get(q2_85765, NM(584), SITE(132634)), NM(11), SITE(132635))) / 2.0))}) : made(SHAPE(2015), {Value((num(get(get(q2_85765, NM(584), SITE(132636)), NM(30), SITE(132637))) * 0.36)), Value(0.66), Value((num(get(get(q2_85765, NM(584), SITE(132638)), NM(11), SITE(132639))) / 2.0))}));
}
// on 127872
Value w14699(const Call& c) { Globals& G = *now_; (void)c;     Value p_85986 = c[0]; Value v_85987 = c[1]; Value t_85988 = c[2]; 
double f3_85989 = ({ Value t213140 = get(v_85987, NM(28), SITE(132918)); (num(t213140) / num(get(v_85987, NM(260), SITE(132919)))); }); double R3_85990 = ({ Value t213141 = get(v_85987, NM(1079), SITE(132920)); (num(t213141) / num(get(v_85987, NM(260), SITE(132921)))); });
for (Walk t213142(listed({Value((-1.0)), Value(1.0)})); t213142.next();) { Value m3_85991 = t213142.now();
{ double i_85992 = 0.0;
for (; (i_85992 < 16.0); (i_85992 = (i_85992 + 1.0))) {
{
double g_85993 = ((i_85992 + 0.5) / 16.0); double y_85994 = (7.6 - (i_85992 * 0.92)); double x02_85995 = (num(m3_85991) * (6.6 + (std::sin((g_85993 * 2.6)) * 3.4))); double w_85996 = 2.1;
(void)({ const Value t213144 = p_85986; ({ const Value t213145[] = {Value((less(m3_85991, Value(0.0), 1) ? x02_85995 : (x02_85995 - w_85996))), Value(y_85994), Value(w_85996), Value(0.68), ((g_85993 < f3_85989) ? ((g_85993 >= R3_85990) ? TX(5161) : TX(12970)) : ((g_85993 >= R3_85990) ? TX(12971) : TX(12972)))}; invoke(t213144, NM(235), SITE(132922), t213145, uint32_t(5)); }); });
}
} }
}
(void)({ const Value t213146 = p_85986; ({ const Value t213147[] = {get(v_85987, NM(57), SITE(132923)), Value(0.0), Value((-4.0)), Value(5.0), TX(12973), made(SHAPE(1042), {Value(0.62), Value(0.15), Value(0.5)})}; invoke(t213146, NM(2415), SITE(132924), t213147, uint32_t(6)); }); });
(void)({ const Value t213148 = p_85986; ({ const Value t213149[] = {get(v_85987, NM(879), SITE(132925)), Value(0.0), Value(2.9), Value(4.0), TX(259), G.DIN2_3871}; invoke(t213148, NM(2415), SITE(132926), t213149, uint32_t(6)); }); });
(void)({ const Value t213150 = p_85986; ({ const Value t213151[] = {get(G.U_107, NM(97), SITE(132927)), Value(0.0), Value(6.4), Value(1.15), TX(12963)}; invoke(t213150, NM(3092), SITE(132928), t213151, uint32_t(5)); }); });
return undefined;
}
// dial 128327
Value w14747(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_86188 = c[0]; Value c2_86189 = c[1]; Value ink_86190 = c[2]; Value on13_86191 = c[3]; 
const Value t213582 = c2_86189; needObject(t213582); Value X_86192 = get(t213582, NM(0), SITE(133331)); Value Y_86193 = get(t213582, NM(207), SITE(133332)); Value r_86194 = get(t213582, NM(108), SITE(133333)); Value hi_86195 = get(t213582, NM(600), SITE(133334)); Value step4_86196 = get(t213582, NM(376), SITE(133335)); Value kc_86197 = get(p_86188, NM(3175), SITE(133336)); Value x_86198 = get(p_86188, NM(0), SITE(133337)); Value I2_86199 = get(c2_86189, NM(2462), SITE(133338)); Value H6_86200 = ({ const Value t213583[] = {get(c2_86189, NM(1256), SITE(133339)), ({ const Value t213584[] = {get(c2_86189, NM(1256), SITE(133340)), c2_86189}; call(G.glowOf2_3902, undefined, t213584, uint32_t(2)); })}; call(ink_86190, undefined, t213583, uint32_t(2)); }); double ro_86201 = (num(r_86194) * 0.95); Value sub2_86202 = (equal(get(c2_86189, NM(117), SITE(133344)), TX(4762)) ? ({ const Value t213585 = get(c2_86189, NM(1495), SITE(133341)); truthy(t213585) ? t213585 : get(c2_86189, NM(77), SITE(133342)); }) : ({ const Value t213586 = get(c2_86189, NM(1495), SITE(133343)); truthy(t213586) ? t213586 : Value((less(step4_86196, Value(1000.0), 3) ? (((num(r_86194) * num(kc_86197)) > 38.0) ? 10.0 : 5.0) : 5.0)); })); double half5_86203 = (num(sub2_86202) / 2.0); Value redden_86204 = (less(get(c2_86189, NM(1079), SITE(133346)), hi_86195, 0) ? get(c2_86189, NM(1079), SITE(133345)) : Value(INFINITY));
if (truthy(get(c2_86189, NM(299), SITE(133347)))) {
(void)({ const Value t213587 = p_86188; ({ const Value t213588[] = {X_86192, Y_86193, Value((num(r_86194) * (truthy(get(c2_86189, NM(1114), SITE(133348))) ? 0.42 : 0.52))), ({ const Value t213589[] = {get(c2_86189, NM(299), SITE(133349)), ({ Value t213591; t213591 = ({ const Value t213592 = get(c2_86189, NM(3178), SITE(133350)); if (t213592.none()) goto L213590; element(t213592, 0.0); }); L213590: t213591; })}; call(ink_86190, undefined, t213589, uint32_t(2)); })}; invoke(t213587, NM(215), SITE(133351), t213588, uint32_t(4)); }); });
}
if (truthy(get(c2_86189, NM(313), SITE(133352)))) {
(void)({ const Value t213593 = p_86188; ({ const Value t213594[] = {X_86192, Y_86193, Value((num(r_86194) * num(element(get(c2_86189, NM(313), SITE(133353)), 1.0)))), Value(f14748(Value(0.03), r_86194, kc_86197)), ({ const Value t213595[] = {element(get(c2_86189, NM(313), SITE(133354)), 0.0), TX(4889)}; call(ink_86190, undefined, t213595, uint32_t(2)); })}; invoke(t213593, NM(313), SITE(133355), t213594, uint32_t(5)); }); });
}
if (truthy(get(c2_86189, NM(542), SITE(133356)))) {
(void)({ const Value t213596 = p_86188; ({ const Value t213597[] = {X_86192, Y_86193, Value((num(r_86194) * 0.9)), Value((num(r_86194) * 0.06)), ({ const Value t213598[] = {get(c2_86189, NM(542), SITE(133357)), get(c2_86189, NM(97), SITE(133358))}; call(ink_86190, undefined, t213598, uint32_t(2)); }), ({ const Value t213599 = self; ({ const Value t213600[] = {c2_86189, Value(0.0)}; invoke(t213599, NM(3184), SITE(133359), t213600, uint32_t(2)); }); }), ({ const Value t213601 = self; ({ const Value t213602[] = {c2_86189, hi_86195}; invoke(t213601, NM(3184), SITE(133360), t213602, uint32_t(2)); }); })}; invoke(t213596, NM(313), SITE(133361), t213597, uint32_t(7)); }); });
}
if (truthy(({ const Value t213604 = get(c2_86189, NM(25), SITE(133362)); !truthy(t213604) ? t213604 : Value(({ Value t213603 = element(get(c2_86189, NM(25), SITE(133363)), 1.0); less(t213603, get(c2_86189, NM(1079), SITE(133364)), 0); })); }))) {
(void)({ const Value t213605 = p_86188; ({ const Value t213606[] = {X_86192, Y_86193, Value((num(r_86194) * 0.9)), Value((num(r_86194) * 0.07)), ({ const Value t213607[] = {TX(13001), TX(13001)}; call(ink_86190, undefined, t213607, uint32_t(2)); }), ({ const Value t213608 = self; ({ const Value t213609[] = {c2_86189, element(get(c2_86189, NM(25), SITE(133365)), 0.0)}; invoke(t213608, NM(3184), SITE(133366), t213609, uint32_t(2)); }); }), ({ const Value t213610 = self; ({ const Value t213611[] = {c2_86189, element(get(c2_86189, NM(25), SITE(133367)), 1.0)}; invoke(t213610, NM(3184), SITE(133368), t213611, uint32_t(2)); }); })}; invoke(t213605, NM(313), SITE(133369), t213606, uint32_t(7)); }); });
}
Value kind3_86206 = (equal(get(c2_86189, NM(117), SITE(133371)), TX(4761)) ? ({ const Value t213612 = get(c2_86189, NM(734), SITE(133370)); truthy(t213612) ? t213612 : TX(13002); }) : Value(0.0));
if ((less(redden_86204, hi_86195, 0) && equal(kind3_86206, TX(1588)))) {
(void)({ const Value t213613 = p_86188; ({ const Value t213614[] = {X_86192, Y_86193, Value((num(r_86194) * 0.91)), Value((num(r_86194) * 0.07)), H6_86200, ({ const Value t213615 = self; ({ const Value t213616[] = {c2_86189, redden_86204}; invoke(t213615, NM(3184), SITE(133372), t213616, uint32_t(2)); }); }), ({ const Value t213617 = self; ({ const Value t213618[] = {c2_86189, hi_86195}; invoke(t213617, NM(3184), SITE(133373), t213618, uint32_t(2)); }); })}; invoke(t213613, NM(313), SITE(133374), t213614, uint32_t(7)); }); });
}
if ((less(redden_86204, hi_86195, 0) && equal(kind3_86206, TX(2239)))) {
{
double n4_86222 = Jmax(3.0, Jround(((num(hi_86195) - num(redden_86204)) / 125.0)));
{ double i_86223 = 0.0;
for (; (i_86223 < n4_86222); (i_86223 = (i_86223 + 1.0))) {
{
Value a2_86224 = ({ const Value t213620 = self; ({ const Value t213621[] = {c2_86189, ({ const Value t213622[] = {redden_86204, hi_86195, Value((i_86223 / n4_86222))}; call(G.mix10_3864, undefined, t213622, uint32_t(3)); })}; invoke(t213620, NM(3184), SITE(133375), t213621, uint32_t(2)); }); }); Value b_86225 = ({ const Value t213623 = self; ({ const Value t213624[] = {c2_86189, ({ const Value t213625[] = {redden_86204, hi_86195, Value(((i_86223 + 0.6) / n4_86222))}; call(G.mix10_3864, undefined, t213625, uint32_t(3)); })}; invoke(t213623, NM(3184), SITE(133376), t213624, uint32_t(2)); }); });
(void)({ const Value t213626 = p_86188; ({ const Value t213627[] = {X_86192, Y_86193, Value((num(r_86194) * 0.9)), Value((num(r_86194) * 0.1)), H6_86200, a2_86224, b_86225}; invoke(t213626, NM(313), SITE(133377), t213627, uint32_t(7)); }); });
}
} }
}
}
if (truthy(({ const Value t213628 = get(c2_86189, NM(549), SITE(133378)); !truthy(t213628) ? t213628 : Value(less(get(c2_86189, NM(549), SITE(133379)), redden_86204, 0)); }))) {
{
double n4_86226 = Jmax(2.0, Jround(((num(redden_86204) - num(get(c2_86189, NM(549), SITE(133380)))) / 250.0)));
{ double i_86227 = 0.0;
for (; (i_86227 < n4_86226); (i_86227 = (i_86227 + 1.0))) {
(void)({ const Value t213630 = p_86188; ({ const Value t213631[] = {X_86192, Y_86193, Value((num(r_86194) * 0.9)), Value((num(r_86194) * 0.07)), ({ const Value t213632[] = {TX(13003), TX(13003)}; call(ink_86190, undefined, t213632, uint32_t(2)); }), ({ const Value t213633 = self; ({ const Value t213634[] = {c2_86189, ({ const Value t213635[] = {get(c2_86189, NM(549), SITE(133381)), redden_86204, Value((i_86227 / n4_86226))}; call(G.mix10_3864, undefined, t213635, uint32_t(3)); })}; invoke(t213633, NM(3184), SITE(133382), t213634, uint32_t(2)); }); }), ({ const Value t213636 = self; ({ const Value t213637[] = {c2_86189, ({ const Value t213638[] = {get(c2_86189, NM(549), SITE(133383)), redden_86204, Value(((i_86227 + 0.6) / n4_86226))}; call(G.mix10_3864, undefined, t213638, uint32_t(3)); })}; invoke(t213636, NM(3184), SITE(133384), t213637, uint32_t(2)); }); })}; invoke(t213630, NM(313), SITE(133385), t213631, uint32_t(7)); }); });
} }
}
}
double st4_86207 = (num(step4_86196) / num(sub2_86202));
double gap3_86208 = ((std::fabs(({ Value t213643 = ({ const Value t213639 = self; ({ const Value t213640[] = {c2_86189, Value(st4_86207)}; invoke(t213639, NM(3184), SITE(133386), t213640, uint32_t(2)); }); }); (num(t213643) - num(({ const Value t213641 = self; ({ const Value t213642[] = {c2_86189, Value(0.0)}; invoke(t213641, NM(3184), SITE(133387), t213642, uint32_t(2)); }); }))); })) * ro_86201) * num(kc_86197));
Value skip_86209 = ((gap3_86208 < 2.6) ? (truthy(Jmod(num(sub2_86202), 2.0)) ? sub2_86202 : Value(2.0)) : Value(1.0));
(void)(st4_86207 = (st4_86207 * num(skip_86209)));
double n3_86210 = Jround((num(hi_86195) / st4_86207));
{ double i_86228 = 0.0;
for (; (i_86228 <= n3_86210); (i_86228 = (i_86228 + 1.0))) {
{
double v_86229 = ({ double t213645 = i_86228; (t213645 * st4_86207); }); double b_86230 = ((std::fabs(({ double t213647 = (v_86229 / num(step4_86196)); (t213647 - Jround((v_86229 / num(step4_86196)))); })) < 0.000001) ? 0.0 : (((Jmod(half5_86203, 1.0) == 0.0) && (std::fabs(({ double t213646 = ((v_86229 / num(step4_86196)) * 2.0); (t213646 - Jround(((v_86229 / num(step4_86196)) * 2.0))); })) < 0.000001)) ? 1.0 : 2.0)); Value a2_86231 = ({ const Value t213648 = self; ({ const Value t213649[] = {c2_86189, Value(v_86229)}; invoke(t213648, NM(3184), SITE(133388), t213649, uint32_t(2)); }); }); double C4_86232 = std::cos(num(a2_86231)); double s2_86233 = std::sin(num(a2_86231)); double l_86234 = (num(element(listed({Value((truthy(get(c2_86189, NM(3177), SITE(133389))) ? 0.1 : 0.14)), Value(0.1), Value(0.065)}), b_86230)) * num(r_86194));
(void)({ const Value t213650 = p_86188; ({ const Value t213651[] = {((v_86229 >= (num(redden_86204) - 1.0)) ? H6_86200 : I2_86199), Value(f14748(element(listed({Value((truthy(get(c2_86189, NM(3177), SITE(133390))) ? 0.07 : 0.034)), Value(0.024), Value(0.016)}), b_86230), r_86194, kc_86197)), add(X_86192, Value((C4_86232 * ro_86201))), add(Y_86193, Value((s2_86233 * ro_86201))), add(X_86192, Value((C4_86232 * (ro_86201 - l_86234)))), add(Y_86193, Value((s2_86233 * (ro_86201 - l_86234))))}; invoke(t213650, NM(204), SITE(133391), t213651, uint32_t(6)); }); });
}
} }
Box* h4_86211 = box(Value(0.0));
double full_86212 = ({ double t213653 = (num(r_86194) * num(({ const Value t213652 = get(c2_86189, NM(3185), SITE(133392)); truthy(t213652) ? t213652 : Value((truthy(get(c2_86189, NM(1114), SITE(133393))) ? 0.145 : 0.165)); }))); Jmax(t213653, (G.LEAST_3869 / num(kc_86197))); }); double least_86213 = (G.LEAST_3869 / num(kc_86197)); Value far6_86214 = ({ Value t213656 = ({ const Value t213654 = get(get(c2_86189, NM(103), SITE(133394)), NM(30), SITE(133395)); truthy(t213654) ? t213654 : Value(0.6); }); add(t213656, ({ const Value t213655 = get(get(c2_86189, NM(103), SITE(133396)), NM(275), SITE(133397)); !t213655.none() ? t213655 : Value(0.24); })); }); Value at14_86216 = Value(function(w14750, "at14", 1, {c2_86189, Value(reinterpret_cast<uint64_t>(h4_86211), 0), Value(ro_86201), r_86194, X_86192, Y_86193, far6_86214, self}, 2));
Value from3_86217 = ({ const Value t213657 = get(c2_86189, NM(80), SITE(133398)); truthy(t213657) ? t213657 : Value(0.0); });
Box* list4_86218 = box(Value(array()));
for (Walk t213658(listed({Value(1.0), Value(2.0), Value(3.0), Value(4.0), Value(5.0), Value(10.0)})); t213658.next();) { Value every_86244 = t213658.now();
for (Walk t213659(listed({Value(1.0), Value(0.88), Value(0.77)})); t213659.next();) { Value f3_86245 = t213659.now();
{
(void)(h4_86211->v = Value(Jmax((full_86212 * num(f3_86245)), least_86213)));
(void)(list4_86218->v = Value(array()));
{ Value v_86246 = from3_86217;
for (; ({ Value t213662 = v_86246; less(t213662, add(hi_86195, Value(1.0)), 2); }); (void)(v_86246 = ({ Value t213660 = v_86246; add(t213660, Value((num(step4_86196) * num(every_86244)))); }))) {
(void)({ const Value t213663 = list4_86218->v; ({ const Value t213664[] = {({ const Value t213665[] = {v_86246}; call(at14_86216, undefined, t213665, uint32_t(1)); })}; invoke(t213663, NM(5), SITE(133399), t213664, uint32_t(1)); }); });
} }
if (truthy(({ const Value t213666 = list4_86218->v; ({ const Value t213667[] = {Value(function(w14751, "", 2, {Value(reinterpret_cast<uint64_t>(list4_86218), 0), Value(reinterpret_cast<uint64_t>(h4_86211), 0)}, 2))}; invoke(t213666, NM(276), SITE(133400), t213667, uint32_t(1)); }); }))) {
goto brk_out;
}
if (less(h4_86211->v, Value(least_86213), 2)) {
break;
}
}
}
}
brk_out:;
(void)({ const Value t213668 = get(c2_86189, NM(117), SITE(133401)); set(self, NM(6), t213668, SITE(133402)); t213668; });
for (Walk t213669(list4_86218->v); t213669.next();) { const Value t213670 = listOf(t213669.now()); Value s2_86249 = element(t213670, 0.0); Value a2_86250 = element(t213670, 1.0); Value b_86251 = element(t213670, 2.0); Value v_86252 = element(t213670, 4.0);
(void)({ const Value t213671 = self; ({ const Value t213672[] = {p_86188, s2_86249, a2_86250, b_86251, h4_86211->v, ((less(v_86252, Value((num(redden_86204) - 1.0)), 3) && !equal(kind3_86206, TX(13004))) ? H6_86200 : I2_86199), get(c2_86189, NM(103), SITE(133403))}; invoke(t213671, NM(3183), SITE(133404), t213672, uint32_t(7)); }); });
}
double small9_86219 = Jmax((num(r_86194) * 0.115), least_86213); Value dim10_86220 = ({ const Value t213673[] = {get(c2_86189, NM(205), SITE(133405)), get(c2_86189, NM(97), SITE(133406)), Value(0.8)}; call(ink_86190, undefined, t213673, uint32_t(3)); });
if ((small9_86219 < (num(r_86194) * 0.2))) {
{
if (equal(get(c2_86189, NM(117), SITE(133407)), TX(4762))) {
{
Value y_86253 = ({ const Value t213675 = get(c2_86189, NM(3186), SITE(133408)); !t213675.none() ? t213675 : Value((truthy(({ const bool t213674 = less(get(c2_86189, NM(721), SITE(133410)), Value(0.0), 1); t213674 ? Value(t213674) : get(c2_86189, NM(2496), SITE(133411)); })) ? (-0.34) : (equal(get(c2_86189, NM(173), SITE(133409)), Value(1.0)) ? 0.37 : 0.5))); });
(void)({ const Value t213676 = p_86188; ({ const Value t213677[] = {get(G.U_107, NM(97), SITE(133412)), X_86192, add(Y_86193, Value((num(r_86194) * num(y_86253)))), Value(small9_86219), (truthy(({ const Value t213679 = get(c2_86189, NM(299), SITE(133413)); !truthy(t213679) ? t213679 : get(c2_86189, NM(189), SITE(133414)); })) ? ({ const Value t213678[] = {TX(13005)}; call(ink_86190, undefined, t213678, uint32_t(1)); }) : dim10_86220), TX(34), Value(500.0)}; invoke(t213676, NM(3092), SITE(133415), t213677, uint32_t(7)); }); });
}
} else {
for (Walk t213680(({ const Value t213682 = get(c2_86189, NM(570), SITE(133416)); truthy(t213682) ? t213682 : Value(array()); })); t213680.next();) { const Value t213681 = listOf(t213680.now()); Value s2_86254 = element(t213681, 0.0); Value a2_86255 = element(t213681, 1.0); Value b_86256 = element(t213681, 2.0);
if (((num(r_86194) * num(kc_86197)) > 34.0)) {
(void)({ const Value t213683 = p_86188; ({ const Value t213684[] = {s2_86254, add(X_86192, Value((num(a2_86255) * num(r_86194)))), add(Y_86193, Value((num(b_86256) * num(r_86194)))), Value(Jmin(small9_86219, (num(r_86194) * 0.125))), dim10_86220, TX(34), Value(500.0), Value(0.9)}; invoke(t213683, NM(3092), SITE(133417), t213684, uint32_t(8)); }); });
}
}
}
}
}
if (equal(get(c2_86189, NM(173), SITE(133418)), Value(1.0))) {
{
(void)({ const Value t213685 = p_86188; ({ const Value t213686[] = {listed({Value((num(X_86192) - (num(r_86194) * 0.4))), add(Y_86193, Value((num(r_86194) * 0.5))), add(X_86192, Value((num(r_86194) * 0.4))), add(Y_86193, Value((num(r_86194) * 0.5))), add(X_86192, Value((num(r_86194) * 0.52))), add(Y_86193, Value((num(r_86194) * 0.97))), Value((num(X_86192) - (num(r_86194) * 0.52))), add(Y_86193, Value((num(r_86194) * 0.97)))}), Value(0.3), ({ const Value t213687[] = {TX(5209)}; call(ink_86190, undefined, t213687, uint32_t(1)); }), ({ const Value t213688[] = {TX(5436)}; call(ink_86190, undefined, t213688, uint32_t(1)); }), Value(0.14)}; invoke(t213685, NM(250), SITE(133419), t213686, uint32_t(5)); }); });
}
}
if (truthy(get(c2_86189, NM(2496), SITE(133420)))) {
{
double h1_86257 = Jmax((num(r_86194) * 0.15), least_86213);
(void)({ const Value t213689 = made(SHAPE(2041), {X_86192, add(Y_86193, Value((num(r_86194) * 0.52))), Value(Jmax((h1_86257 * 4.6), (num(r_86194) * 0.62))), Value((h1_86257 * 1.55)), get(c2_86189, NM(2496), SITE(133421)), (truthy(get(c2_86189, NM(3188), SITE(133422))) ? TX(13006) : TX(13007)), TX(13008), TX(13009), get(c2_86189, NM(3188), SITE(133423)), get(c2_86189, NM(103), SITE(133424))}); set(c2_86189, NM(239), t213689, SITE(133425)); t213689; });
(void)({ const Value t213690 = self; ({ const Value t213691[] = {p_86188, get(c2_86189, NM(239), SITE(133426)), ink_86190, on13_86191}; invoke(t213690, NM(2496), SITE(133427), t213691, uint32_t(4)); }); });
}
}
if (truthy(get(c2_86189, NM(721), SITE(133428)))) {
{
double h1_86258 = Jmax((num(r_86194) * 0.125), least_86213);
(void)({ const Value t213692 = made(SHAPE(2042), {add(Y_86193, Value((num(r_86194) * num(get(c2_86189, NM(721), SITE(133429)))))), Value(h1_86258)}); set(c2_86189, NM(3189), t213692, SITE(133430)); t213692; });
(void)({ Value t213698 = get(c2_86189, NM(3189), SITE(133432)); ({ const Value t213697 = listed({({ const Value t213693[] = {TX(4999)}; call(ink_86190, undefined, t213693, uint32_t(1)); }), ({ const Value t213694[] = {TX(13010), ({ const Value t213695 = get(c2_86189, NM(97), SITE(133431)); truthy(t213695) ? t213695 : TX(13011); })}; call(ink_86190, undefined, t213694, uint32_t(2)); }), ({ const Value t213696[] = {TX(13012)}; call(ink_86190, undefined, t213696, uint32_t(1)); })}); set(t213698, NM(156), t213697, SITE(133433)); t213697; }); });
}
}
return undefined;
}
// door 128867
Value w14824(const Call& c) { (void)c;     Value D9_86668 = c[0]; 
(void)({ const Value t214567 = D9_86668; ({ const Value t214568[] = {TX(13023), Value(0.4), TX(1414), Value(0.7)}; invoke(t214567, NM(168), SITE(134087), t214568, uint32_t(4)); }); });
Value I2_86669 = TX(13024);
(void)({ const Value t214569 = D9_86668; ({ const Value t214570[] = {I2_86669, listed({Value(40.0), Value(43.0), Value(46.0)})}; invoke(t214569, NM(166), SITE(134088), t214570, uint32_t(2)); }); });
(void)({ const Value t214571 = D9_86668; ({ const Value t214572[] = {I2_86669, listed({listed({Value(0.0), TX(1414), Value(0.35)}), listed({Value(0.5), TX(1557), Value(0.06)}), listed({Value(1.0), TX(1414), Value(0.2)})})}; invoke(t214571, NM(201), SITE(134089), t214572, uint32_t(2)); }); });
{ double b_86670 = 8.0;
for (; (b_86670 < 60.0); (void)(b_86670 = (b_86670 + 2.6))) {
(void)({ const Value t214574 = D9_86668; ({ const Value t214575[] = {listed({listed({Value(b_86670), Value(8.0)}), listed({Value((b_86670 + 9.0)), Value(27.0)})}), Value(0.3), listed({Value(92.0), Value(98.0), Value(103.0)}), Value(0.16)}; invoke(t214574, NM(168), SITE(134090), t214575, uint32_t(4)); }); });
} }
(void)({ const Value t214576 = D9_86668; ({ const Value t214577[] = {I2_86669, Value(0.4), TX(1414), Value(0.8)}; invoke(t214576, NM(313), SITE(134091), t214577, uint32_t(4)); }); });
(void)({ const Value t214578 = D9_86668; ({ const Value t214579[] = {({ const Value t214580 = D9_86668; ({ const Value t214581[] = {Value(12.0), Value(10.0), Value(23.0), Value(14.6), Value(2.2)}; invoke(t214580, NM(212), SITE(134092), t214581, uint32_t(5)); }); }), TX(1414)}; invoke(t214578, NM(166), SITE(134093), t214579, uint32_t(2)); }); });
(void)({ const Value t214582 = D9_86668; ({ const Value t214583[] = {({ const Value t214584 = D9_86668; ({ const Value t214585[] = {Value(13.6), Value(11.2), Value(21.0), Value(13.2), Value(0.9)}; invoke(t214584, NM(212), SITE(134094), t214585, uint32_t(5)); }); }), TX(2466), Value(1.0), Value(1.2)}; invoke(t214582, NM(166), SITE(134095), t214583, uint32_t(4)); }); });
(void)({ const Value t214586 = D9_86668; ({ const Value t214587[] = {TX(13025), Value(2.4), listed({Value(178.0), Value(32.0), Value(28.0)}), Value(1.0), Value(4.0)}; invoke(t214586, NM(168), SITE(134096), t214587, uint32_t(5)); }); });
(void)({ const Value t214588 = D9_86668; ({ const Value t214589[] = {TX(13026), Value(0.4), listed({Value(226.0), Value(96.0), Value(84.0)}), Value(0.7), Value(4.0)}; invoke(t214588, NM(168), SITE(134097), t214589, uint32_t(5)); }); });
for (Walk t214590(listed({Value(27.0), Value(45.0)})); t214590.next();) { Value b_86671 = t214590.now();
(void)({ const Value t214591 = D9_86668; ({ const Value t214592[] = {({ const Value t214593 = D9_86668; ({ const Value t214594[] = {b_86671, Value(12.8), Value(0.9)}; invoke(t214593, NM(40), SITE(134098), t214594, uint32_t(3)); }); }), TX(2466), Value(1.0), Value(3.0)}; invoke(t214591, NM(166), SITE(134099), t214592, uint32_t(4)); }); });
}
(void)({ const Value t214595 = D9_86668; ({ const Value t214596[] = {TX(13027), Value(0.4), TX(1414), Value(0.7)}; invoke(t214595, NM(313), SITE(134100), t214596, uint32_t(4)); }); });
return undefined;
}
// door 129510
Value w14858(const Call& c) { (void)c;     Value D9_86764 = c[0]; 
(void)({ const Value t215323 = D9_86764; ({ const Value t215324[] = {({ const Value t215325 = D9_86764; ({ const Value t215326[] = {Value(0.0), Value(60.0)}; invoke(t215325, NM(1150), SITE(134443), t215326, uint32_t(2)); }); }), listed({listed({Value(0.0), TX(1414), Value(0.74)}), listed({Value(0.6), TX(1414), Value(0.4)}), listed({Value(1.0), TX(1414), Value(0.06)})})}; invoke(t215323, NM(201), SITE(134444), t215324, uint32_t(2)); }); });
(void)({ const Value t215327 = D9_86764; ({ const Value t215328[] = {TX(13147), Value(0.4), TX(1414), Value(0.7)}; invoke(t215327, NM(168), SITE(134445), t215328, uint32_t(4)); }); });
(void)({ const Value t215329 = D9_86764; ({ const Value t215330[] = {TX(13148), Value(0.4), TX(1414), Value(0.7)}; invoke(t215329, NM(168), SITE(134446), t215330, uint32_t(4)); }); });
(void)({ const Value t215331 = D9_86764; ({ const Value t215332[] = {TX(13149), Value(0.25), listed({Value(176.0), Value(182.0), Value(186.0)}), Value(0.4)}; invoke(t215331, NM(168), SITE(134447), t215332, uint32_t(4)); }); });
{ double b_86765 = 2.0;
for (; (b_86765 < 60.0); (void)(b_86765 = (b_86765 + 5.0))) {
(void)({ const Value t215334 = D9_86764; ({ const Value t215335[] = {({ const Value t215336 = D9_86764; ({ const Value t215337[] = {Value(b_86765), Value(1.5), Value(0.5)}; invoke(t215336, NM(40), SITE(134448), t215337, uint32_t(3)); }); }), listed({Value(184.0), Value(190.0), Value(194.0)})}; invoke(t215334, NM(166), SITE(134449), t215335, uint32_t(2)); }); });
} }
{ double h4_86766 = 6.0;
for (; (h4_86766 < 44.0); (void)(h4_86766 = (h4_86766 + 5.0))) {
{
(void)({ const Value t215339 = D9_86764; ({ const Value t215340[] = {({ const Value t215341 = D9_86764; ({ const Value t215342[] = {Value(22.4), Value(h4_86766), Value(0.5)}; invoke(t215341, NM(40), SITE(134450), t215342, uint32_t(3)); }); }), listed({Value(184.0), Value(190.0), Value(194.0)})}; invoke(t215339, NM(166), SITE(134451), t215340, uint32_t(2)); }); });
(void)({ const Value t215343 = D9_86764; ({ const Value t215344[] = {({ const Value t215345 = D9_86764; ({ const Value t215346[] = {Value(2.0), Value(h4_86766), Value(0.5)}; invoke(t215345, NM(40), SITE(134452), t215346, uint32_t(3)); }); }), listed({Value(184.0), Value(190.0), Value(194.0)})}; invoke(t215343, NM(166), SITE(134453), t215344, uint32_t(2)); }); });
}
} }
(void)({ const Value t215347 = D9_86764; ({ const Value t215348[] = {({ const Value t215349 = D9_86764; ({ const Value t215350[] = {Value(9.0), Value(6.4), Value(18.0), Value(10.0), Value(1.0)}; invoke(t215349, NM(212), SITE(134454), t215350, uint32_t(5)); }); }), TX(1414)}; invoke(t215347, NM(166), SITE(134455), t215348, uint32_t(2)); }); });
(void)({ const Value t215351 = D9_86764; ({ const Value t215352[] = {TX(13150), Value(1.1), TX(22), Value(0.9), Value(2.0)}; invoke(t215351, NM(168), SITE(134456), t215352, uint32_t(5)); }); });
return undefined;
}
// function 130606
Value w14947(const Call& c) { Globals& G = *now_; (void)c;     Value v_87087 = c[0]; 
return ({ const Value t216737[] = {Value(Jround(num(v_87087))), Value(0.0), Value(255.0)}; call(G.clamp15_3949, undefined, t216737, uint32_t(3)); });
}
// sip 131339
Value w15007(const Call& c) { Globals& G = *now_; (void)c;     Value o_87361 = c[0]; Value u_87362 = c[1]; 
double s2_87363 = ({ Value t217244 = ({ const Value t217242[] = {Value(((Jmod(num(u_87362), 6.0) - 2.0) * 2.0))}; call(G.ease9_3985, undefined, t217242, uint32_t(1)); }); (num(t217244) * (1.0 - num(({ const Value t217243[] = {Value(((Jmod(num(u_87362), 6.0) - 3.6) * 2.0))}; call(G.ease9_3985, undefined, t217243, uint32_t(1)); })))); });
(void)({ const Value t217245[] = {o_87361, Value(G.STAND2_4002), Value((2.0 - (4.0 * s2_87363))), Value((4.0 - (16.0 * s2_87363))), TX(752), TX(2095)}; call(G.pose2_4018, undefined, t217245, uint32_t(6)); });
(void)({ const Value t217247 = ({ const Value t217246[] = {Value(0.24), Value(0.13), Value(s2_87363)}; call(G.mix13_3984, undefined, t217246, uint32_t(3)); }); put(o_87361, Value(11.0), t217247); t217247; });
(void)({ const Value t217249 = ({ const Value t217248[] = {Value((-0.3)), Value(0.06), Value(s2_87363)}; call(G.mix13_3984, undefined, t217248, uint32_t(3)); }); put(o_87361, Value(12.0), t217249); t217249; });
return undefined;
}
// fx 131655
Value w15034(const Call& c) { Globals& G = *now_; (void)c;     Value f3_87473 = c[0]; Value r_87474 = c[1]; 
return ({ Value t217591 = G.Fx_4029; add(t217591, Value(({ double t217590 = ({ double t217589 = (num(f3_87473) * G.Fc_4032); (t217589 - (num(r_87474) * G.Fs_4033)); }); (t217590 * num(G.Fk_4031)); }))); });
}
// event 132099
Value w15060(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value e_87542 = c[0]; Value t217793 = c[1]; if (t217793.undef()) t217793 = Value(0.0); Value a2_87543 = t217793; Value t217794 = c[2]; if (t217794.undef()) t217794 = Value(0.0); Value b_87544 = t217794; 
if ((!truthy(get(self, NM(401), SITE(136099))) || !truthy(get(self, NM(2975), SITE(136100))))) {
return undefined;
}
Value g_87545 = get(self, NM(2975), SITE(136101)); Value x_87546 = get(self, NM(304), SITE(136102)); Value v_87547 = get(self, NM(150), SITE(136103)); Value t_87548 = get(self, NM(919), SITE(136104)); Value e0_87549 = get(get(self, NM(110), SITE(136105)), NM(1842), SITE(136106));
if (equal(e_87542, Value(15.0))) {
(void)({ const Value t217795 = self; ({ const Value t217796[] = {a2_87543}; invoke(t217795, NM(836), SITE(136107), t217796, uint32_t(1)); }); });
}
if (equal(e_87542, Value(5.0))) {
(void)({ const Value t217797 = self; ({ const Value t217798[] = {({ const Value t217799 = b_87544; truthy(t217799) ? t217799 : Value(1.0); })}; invoke(t217797, NM(3257), SITE(136108), t217798, uint32_t(1)); }); });
}
if (equal(e_87542, Value(6.0))) {
(void)({ const Value t217800 = self; ({ const Value t217801[] = {({ const Value t217802 = b_87544; truthy(t217802) ? t217802 : Value(1.0); })}; invoke(t217800, NM(3258), SITE(136109), t217801, uint32_t(1)); }); });
}
if (equal(e_87542, Value(25.0))) {
(void)({ const double t217803 = 0.0; set(self, NM(3236), Value(t217803), SITE(136110)); t217803; });
}
if (equal(e_87542, Value(23.0))) {
(void)({ const bool t217804 = true; set(self, NM(326), Value(t217804), SITE(136111)); t217804; });
}
if (equal(e_87542, Value(16.0))) {
(void)({ const Value t217805 = b_87544; set(self, NM(3249), t217805, SITE(136112)); t217805; });
}
if (equal(e_87542, Value(101.0))) {
(void)({ const bool t217806 = true; set(self, NM(1943), Value(t217806), SITE(136113)); t217806; });
}
if (equal(e_87542, Value(102.0))) {
(void)({ const bool t217807 = true; set(self, NM(1940), Value(t217807), SITE(136114)); t217807; });
}
if (truthy(({ const Value t217813 = ({ const Value t217811 = ({ const Value t217810 = ({ const Value t217809 = ({ const bool t217808 = less(e_87542, Value(100.0), 1); !t217808 ? Value(t217808) : get(self, NM(2234), SITE(136115)); }); !truthy(t217809) ? t217809 : Value(!truthy(lengthOf(get(self, NM(111), SITE(136116)), SITE(136117)))); }); !truthy(t217810) ? t217810 : Value(!truthy(get(self, NM(2039), SITE(136118)))); }); !truthy(t217811) ? t217811 : get(get(self, NM(2304), SITE(136119)), NM(1084), SITE(136120)); }); !truthy(t217813) ? t217813 : Value(!truthy(({ const Value t217812 = get(self, NM(3235), SITE(136121)); !truthy(t217812) ? t217812 : Value(equal(get(get(self, NM(3235), SITE(136122)), NM(9), SITE(136123)), TX(13290))); }))); }))) {
(void)({ const Value t217814 = made(SHAPE(2064), {Value(0.0), (equal(e_87542, Value(101.0)) ? TX(13290) : TX(949))}); set(self, NM(3235), t217814, SITE(136124)); t217814; });
}
if (equal(e_87542, Value(13.0))) {
(void)({ const Value t217815 = made(SHAPE(2065), {Value(0.0), Value(0.0), Value(0.3), Value(false), Value(0.0), get(get(g_87545, NM(1725), SITE(136125)), NM(33), SITE(136126)), Value(0.5), Value(1.0)}); set(self, NM(1725), t217815, SITE(136127)); t217815; });
}
if (equal(e_87542, Value(14.0))) {
(void)({ const Value t217816 = made(SHAPE(2066), {Value(0.0), Value(true), Value((num(add(x_87546, get(get(g_87545, NM(1725), SITE(136128)), NM(0), SITE(136129)))) - 3.0)), Value(1.4), Value((num(v_87547) * 0.85)), Value(3.5), Value(0.0)}); set(self, NM(1725), t217816, SITE(136130)); t217816; });
}
if (equal(e_87542, Value(19.0))) {
(void)({ const double t217817 = 1.0; set(self, NM(188), Value(t217817), SITE(136131)); t217817; });
}
if (truthy(({ const Value t217819 = ({ const bool t217818 = equal(e_87542, Value(7.0)); !t217818 ? Value(t217818) : get(get(self, NM(3233), SITE(136132)), NM(2018), SITE(136133)); }); !truthy(t217819) ? t217819 : Value(less(get(get(get(self, NM(3233), SITE(136134)), NM(2018), SITE(136135)), NM(1953), SITE(136136)), Value(0.0), 1)); }))) {
(void)({ const double t217820 = 1.0; set(self, NM(3244), Value(t217820), SITE(136137)); t217820; });
}
if (equal(e_87542, Value(20.0))) {
{
(void)({ const double t217821 = 1.6; set(self, NM(188), Value(t217821), SITE(136138)); t217821; });
{ double n3_87550 = 0.0;
for (; (n3_87550 < 9.0); (n3_87550 = (n3_87550 + 1.0))) {
(void)({ const Value t217823 = self; ({ const Value t217824[] = {Value(2.0), add(x_87546, e0_87549), Value((num(get(g_87545, NM(407), SITE(136139))) * 0.6)), add(v_87547, Value((num(call(G.bi_3273, undefined, nullptr, uint32_t(0))) * 1.5))), Value((1.0 + (num(call(G.rnd2_3272, undefined, nullptr, uint32_t(0))) * 2.0))), Value(1.1), Value(0.6)}; invoke(t217823, NM(773), SITE(136140), t217824, uint32_t(7)); }); });
} }
(void)({ const Value t217825 = get(self, NM(2304), SITE(136141)); const Value t217827 = get(t217825, NM(3256), SITE(136142)); const double t217828 = (num(t217827) - 0.5); set(t217825, NM(3256), Value(t217828), SITE(136143)); t217828; });
}
}
if ((equal(e_87542, Value(21.0)) && less(({ const Value t217829 = get(t_87548, NM(2471), SITE(136144)); !t217829.none() ? t217829 : Value(90.0); }), Value(55.0), 0))) {
{ double n3_87551 = 0.0;
for (; (n3_87551 < 5.0); (n3_87551 = (n3_87551 + 1.0))) {
(void)({ const Value t217831 = self; ({ const Value t217832[] = {Value((truthy(get(get(self, NM(3233), SITE(136145)), NM(1921), SITE(136146))) ? 2.0 : 7.0)), Value(1.4), Value(0.9)}; invoke(t217831, NM(3260), SITE(136147), t217832, uint32_t(3)); }); });
} }
}
if (equal(e_87542, Value(22.0))) {
(void)({ const Value t217833 = get(self, NM(2304), SITE(136148)); const Value t217835 = get(t217833, NM(3256), SITE(136149)); const Value t217836 = add(t217835, Value(((equal(get(self, NM(1997), SITE(136150)), Value(1.0)) ? (-1.0) : 1.0) * 0.35))); set(t217833, NM(3256), t217836, SITE(136151)); t217836; });
}
if ((equal(e_87542, Value(2.0)) || equal(e_87542, Value(3.0)))) {
(void)({ const Value t217837 = get(self, NM(2304), SITE(136152)); const Value t217839 = get(t217837, NM(3256), SITE(136153)); const Value t217840 = add(t217839, Value((0.25 * num(call(G.bi_3273, undefined, nullptr, uint32_t(0)))))); set(t217837, NM(3256), t217840, SITE(136154)); t217840; });
}
if (truthy(({ const bool t217841 = equal(e_87542, Value(24.0)); !t217841 ? Value(t217841) : get(self, NM(851), SITE(136155)); }))) {
{
(void)({ const Value t217842 = made(SHAPE(2067), {Value(0.0), Value((equal(get(self, NM(1997), SITE(136156)), Value(1.0)) ? 1.0 : 0.0))}); set(self, NM(1974), t217842, SITE(136157)); t217842; });
Value wx_87552 = add(x_87546, (truthy(get(get(self, NM(1974), SITE(136160)), NM(6), SITE(136161))) ? get(g_87545, NM(336), SITE(136158)) : get(g_87545, NM(530), SITE(136159)))); double s2_87553 = Jmax(4.0, std::fabs(num(({ const Value t217843 = get(self, NM(3261), SITE(136162)); truthy(t217843) ? t217843 : Value(0.0); }))));
{ double n3_87554 = 0.0;
for (; (n3_87554 < 12.0); (n3_87554 = (n3_87554 + 1.0))) {
(void)({ const Value t217845 = self; ({ const Value t217846[] = {get(G.BIT_3280, NM(1150), SITE(136163)), Value(({ double t217847 = (num(wx_87552) - 0.1); (t217847 + (num(call(G.bi_3273, undefined, nullptr, uint32_t(0))) * 0.15)); })), Value((0.06 + (num(call(G.rnd2_3272, undefined, nullptr, uint32_t(0))) * 0.35))), Value(({ double t217849 = ((-s2_87553) * num(({ const Value t217848[] = {Value(0.03), Value(0.24)}; call(G.between3_3274, undefined, t217848, uint32_t(2)); }))); (t217849 + ((n3_87554 > 8.0) ? (s2_87553 * 0.25) : 0.0)); })), ({ const Value t217850[] = {Value(1.0), Value(5.5)}; call(G.between3_3274, undefined, t217850, uint32_t(2)); }), ((n3_87554 < 2.0) ? ({ const Value t217851[] = {Value(0.48), Value(0.66)}; call(G.between3_3274, undefined, t217851, uint32_t(2)); }) : ((n3_87554 < 5.0) ? ({ const Value t217852[] = {Value(0.2), Value(0.32)}; call(G.between3_3274, undefined, t217852, uint32_t(2)); }) : ({ const Value t217853[] = {Value(0.06), Value(0.13)}; call(G.between3_3274, undefined, t217853, uint32_t(2)); }))), Value(((n3_87554 < 5.0) ? 0.05 : 0.04))}; invoke(t217845, NM(2976), SITE(136164), t217846, uint32_t(7)); }); });
} }
{ double n3_87555 = 0.0;
for (; (n3_87555 < 12.0); (n3_87555 = (n3_87555 + 1.0))) {
(void)({ const Value t217855 = self; ({ const Value t217856[] = {Value(0.0), wx_87552, Value(0.2), Value((-num(({ const Value t217857[] = {Value(0.0), Value(3.0)}; call(G.between3_3274, undefined, t217857, uint32_t(2)); })))), Value((num(call(G.rnd2_3272, undefined, nullptr, uint32_t(0))) * 2.0)), Value(1.4)}; invoke(t217855, NM(773), SITE(136165), t217856, uint32_t(6)); }); });
} }
(void)({ const Value t217858 = get(self, NM(2304), SITE(136166)); const Value t217860 = get(t217858, NM(3256), SITE(136167)); const Value t217861 = add(t217860, Value(0.5)); set(t217858, NM(3256), t217861, SITE(136168)); t217861; });
(void)({ const Value t217862 = get(self, NM(2304), SITE(136169)); const Value t217864 = get(t217862, NM(3255), SITE(136170)); const double t217865 = (num(t217864) - 0.4); set(t217862, NM(3255), Value(t217865), SITE(136171)); t217865; });
}
} else {
if (equal(e_87542, Value(24.0))) {
{
(void)({ const Value t217866 = made(SHAPE(2067), {Value(0.0), Value((equal(get(self, NM(1997), SITE(136172)), Value(1.0)) ? 1.0 : 0.0))}); set(self, NM(1974), t217866, SITE(136173)); t217866; });
Value wx_87556 = add(x_87546, (truthy(get(get(self, NM(1974), SITE(136176)), NM(6), SITE(136177))) ? get(g_87545, NM(336), SITE(136174)) : get(g_87545, NM(530), SITE(136175))));
{ double n3_87557 = 0.0;
for (; (n3_87557 < 10.0); (n3_87557 = (n3_87557 + 1.0))) {
(void)({ const Value t217868 = self; ({ const Value t217869[] = {get(G.BIT_3280, NM(1150), SITE(136178)), add(wx_87556, Value((num(call(G.bi_3273, undefined, nullptr, uint32_t(0))) * 0.2))), Value((0.1 + (num(call(G.rnd2_3272, undefined, nullptr, uint32_t(0))) * 0.5))), Value((num(v_87547) * num(({ const Value t217870[] = {Value(0.4), Value(0.95)}; call(G.between3_3274, undefined, t217870, uint32_t(2)); })))), ({ const Value t217871[] = {Value(1.0), Value(5.0)}; call(G.between3_3274, undefined, t217871, uint32_t(2)); }), ((n3_87557 < 2.0) ? ({ const Value t217872[] = {Value(0.45), Value(0.7)}; call(G.between3_3274, undefined, t217872, uint32_t(2)); }) : ((n3_87557 < 5.0) ? ({ const Value t217873[] = {Value(0.18), Value(0.32)}; call(G.between3_3274, undefined, t217873, uint32_t(2)); }) : ({ const Value t217874[] = {Value(0.06), Value(0.13)}; call(G.between3_3274, undefined, t217874, uint32_t(2)); }))), Value(((n3_87557 < 5.0) ? 0.05 : 0.04))}; invoke(t217868, NM(2976), SITE(136179), t217869, uint32_t(7)); }); });
} }
{ double n3_87558 = 0.0;
for (; (n3_87558 < 12.0); (n3_87558 = (n3_87558 + 1.0))) {
(void)({ const Value t217876 = self; ({ const Value t217877[] = {Value(0.0), wx_87556, Value(0.2), Value(({ double t217878 = (num(v_87547) * 0.6); (t217878 + (num(call(G.bi_3273, undefined, nullptr, uint32_t(0))) * 2.0)); })), Value((num(call(G.rnd2_3272, undefined, nullptr, uint32_t(0))) * 2.0)), Value(1.4)}; invoke(t217876, NM(773), SITE(136180), t217877, uint32_t(6)); }); });
} }
}
}
}
return undefined;
}
// function 134579
Value w15230(const Call& c) { Globals& G = *now_; (void)c;   const Value t_88877 = c.fn->held_()[0]; const Value b_88879 = c.fn->held_()[1]; const Value r_88878 = c.fn->held_()[2];  Value v_88880 = c[0]; const Value t221695 = listOf(c[1]); Value x_88881 = element(t221695, 0.0); Value y_88882 = element(t221695, 1.0); Value q2_88883 = element(t221695, 2.0); 
return ((((less(add(y_88882, Value((num(q2_88883) * 0.97))), t_88877, 1) && less(Value((num(y_88882) - num(q2_88883))), b_88879, 0)) && less(add(x_88881, q2_88883), v_88880, 1)) && less(Value((num(x_88881) - num(q2_88883))), r_88878, 0)) ? Value(Jmax(num(v_88880), num(add(add(x_88881, Value(std::sqrt(Jmax(0.0, ({ double t221697 = (num(q2_88883) * num(q2_88883)); (t221697 - Jpow(Jmax(0.0, (num(({ const Value t221696[] = {y_88882, t_88877, b_88879}; call(G.clamp20_4074, undefined, t221696, uint32_t(3)); })) - num(y_88882))), 2.0)); }))))), Value(6.0))))) : v_88880);
}
// function 135134
Value w15279(const Call& c) { (void)c;     Value c2_89151 = c[0]; 
return Value(equal(get(get(c2_89151, NM(1150), SITE(140528)), NM(3346), SITE(140529)), Value(4.0)));
}
// n3 135593
Value f15363(Value m3_89333, bool ft_89326) { 
return (ft_89326 ? add(({ const Value t223270 = Value((num(m3_89333) * 3.2808)); ({ const Value t223271[] = {Value(1.0)}; invoke(t223270, NM(157), SITE(141133), t223271, uint32_t(1)); }); }), TX(1821)) : add(({ const Value t223272 = m3_89333; ({ const Value t223273[] = {Value(2.0)}; invoke(t223272, NM(157), SITE(141134), t223273, uint32_t(1)); }); }), TX(1741)));
}
// play 136434
Value w15424(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value pri_89504 = c[0]; Value g_89505 = c[1]; Value t224141 = c[2]; if (t224141.undef()) t224141 = Value(object()); const Value t224142 = t224141; needObject(t224142); Value t224143 = get(t224142, NM(529), SITE(141989)); if (t224143.undef()) t224143 = Value(0.3); Value q2_89506 = t224143; Value t224144 = get(t224142, NM(835), SITE(141990)); if (t224144.undef()) t224144 = Value(0.0); Value wait_89507 = t224144; Value t224145 = get(t224142, NM(2355), SITE(141991)); if (t224145.undef()) t224145 = Value(false); Value soon2_89508 = t224145; Value t224146 = get(t224142, NM(3214), SITE(141992)); if (t224146.undef()) t224146 = Value(0.0); Value layers_89509 = t224146; Value t224147 = get(t224142, NM(1114), SITE(141993)); if (t224147.undef()) t224147 = Value(false); Value small9_89510 = t224147; Value t224148 = get(t224142, NM(831), SITE(141994)); if (t224148.undef()) t224148 = Value(false); Value one7_89511 = t224148; Value t224149 = get(t224142, NM(3405), SITE(141995)); if (t224149.undef()) t224149 = Value(false); Value inHush_89512 = t224149; 
Value S37_89513 = ({ const Value t224150 = get(self, NM(3387), SITE(141996)); truthy(t224150) ? t224150 : Value(1.0); }); Value ask2_89514 = ({ const Value t224151 = listed({g_89505}); invoke(t224151, NM(618), SITE(141997), nullptr, uint32_t(0)); }); Value may_89515 = ({ const Value t224152 = ask2_89514; ({ const Value t224153[] = {Value(function(w15425, "", 1, {pri_89504, self}, 2))}; invoke(t224152, NM(4), SITE(141998), t224153, uint32_t(1)); }); });
(void)(g_89505 = ({ const Value t224156 = element(may_89515, double(i32(({ Value t224155 = ({ const Value t224154 = self; invoke(t224154, NM(1250), SITE(141999), nullptr, uint32_t(0)); }); (num(t224155) * num(lengthOf(may_89515, SITE(142000)))); })) | i32(0.0))); !t224156.none() ? t224156 : element(ask2_89514, 0.0); }));
Value c2_89516 = null; Value many4_89517 = undefined; Value want_89518 = undefined;
for (Walk t224157(({ const Value t224158[] = {(truthy(element(({ Value t224163 = G.KIND12_4130; element(t224163, g_89505); }), 4.0)) ? may_89515 : ({ Arr* t224159 = array(5); t224159->push(g_89505); spread(t224159, may_89515); t224159->push(({ Value t224160 = G.INSTEAD_4131; element(t224160, g_89505); })); t224159->push(({ const bool t224161 = less(pri_89504, Value(1.0), 1); !t224161 ? Value(t224161) : TX(13521); })); t224159->push(({ const bool t224162 = less(pri_89504, Value(1.0), 1); !t224162 ? Value(t224162) : TX(964); })); Value{t224159}; }))}; construct(global(NM(433), SITE(142001)), t224158, uint32_t(1)); })); t224157.next();) { Value k_89523 = t224157.now();
{
if ((!truthy(k_89523) || !truthy(({ const Value t224164 = self; ({ const Value t224165[] = {k_89523, pri_89504}; invoke(t224164, NM(1577), SITE(142002), t224165, uint32_t(2)); }); })))) {
continue;
}
if (((less(pri_89504, Value(2.0), 1) && equal(k_89523, TX(964))) && equal(element(ask2_89514, 0.0), TX(976)))) {
continue;
}
(void)(g_89505 = k_89523);
(void)(many4_89517 = element(({ Value t224166 = G.KIND12_4130; element(t224166, g_89505); }), 3.0));
(void)(want_89518 = (!truthy(many4_89517) ? Value(0.0) : (truthy(({ const Value t224169 = one7_89511; truthy(t224169) ? t224169 : small9_89510; })) ? Value(1.0) : ({ const Value t224167[] = {Value(({ Value t224168 = add(S37_89513, Value(less(q2_89506, Value(0.62), 1))); (num(t224168) - double(less(q2_89506, Value(0.25), 0))); })), Value(1.0), Value(4.0)}; call(G.lim2_4138, undefined, t224167, uint32_t(3)); }))));
if (truthy((c2_89516 = ({ const Value t224170 = self; ({ const Value t224171[] = {g_89505, want_89518, many4_89517, (truthy(one7_89511) ? Value(1.0) : add(S37_89513, Value(1.0)))}; invoke(t224170, NM(899), SITE(142003), t224171, uint32_t(4)); }); })))) {
break;
}
}
}
if (((!truthy(c2_89516) && less(pri_89504, Value(2.0), 1)) && equal(element(ask2_89514, 0.0), TX(976)))) {
(void)(c2_89516 = ({ const Value t224172 = self; ({ const Value t224173[] = {(g_89505 = TX(976)), Value(0.0), (many4_89517 = Value(1.0)), Value(1.0)}; invoke(t224172, NM(899), SITE(142004), t224173, uint32_t(4)); }); }));
}
if (truthy(({ const bool t224176 = (!truthy(c2_89516) && less(pri_89504, Value(2.0), 1)); !t224176 ? Value(t224176) : ({ const Value t224174 = ask2_89514; ({ const Value t224175[] = {TX(964)}; invoke(t224174, NM(249), SITE(142005), t224175, uint32_t(1)); }); }); }))) {
{
Value l_89524 = ({ Value t224178; t224178 = ({ const Value t224181 = ({ const Value t224179 = get(get(self, NM(1484), SITE(142006)), NM(3275), SITE(142007)); if (t224179.none()) goto L224177; ({ const Value t224180[] = {Value(function(w15426, "", 1, {S37_89513, self}, 2))}; invoke(t224179, NM(4), SITE(142008), t224180, uint32_t(1)); }); }); ({ const Value t224182[] = {Value(function(w15427, "", 2, {self}, 2))}; invoke(t224181, NM(21), SITE(142009), t224182, uint32_t(1)); }); }); L224177: t224178; });
if (truthy(({ Value t224184; t224184 = ({ const Value t224185 = l_89524; if (t224185.none()) goto L224183; lengthOf(t224185, SITE(142010)); }); L224183: t224184; }))) {
{
(void)(c2_89516 = element(l_89524, 0.0));
(void)(g_89505 = TX(964));
(void)(many4_89517 = Value(1.0));
(void)(want_89518 = get(c2_89516, NM(160), SITE(142011)));
(void)({ Value t224187 = get(self, NM(2704), SITE(142013)); Value t224188 = get(c2_89516, NM(1), SITE(142014)); ({ const Value t224186 = get(self, NM(311), SITE(142012)); put(t224187, t224188, t224186); t224186; }); });
}
}
}
}
if (!truthy(c2_89516)) {
return ({ Value t224190; t224190 = ({ const Value t224191 = self; const Value t224192 = get(t224191, NM(1839), SITE(142015)); if (t224192.none()) goto L224189; ({ const Value t224193[] = {made(SHAPE(2141), {get(self, NM(104), SITE(142016)), get(self, NM(311), SITE(142017)), ({ const Value t224194 = ask2_89514; ({ const Value t224195[] = {TX(1387)}; invoke(t224194, NM(42), SITE(142018), t224195, uint32_t(1)); }); }), pri_89504})}; call(t224192, t224191, t224193, uint32_t(1)); }); }); L224189: t224190; });
}
Value late_89519 = add(wait_89507, Value((truthy(soon2_89508) ? (0.2 + (0.15 * num(({ const Value t224196 = self; invoke(t224196, NM(1250), SITE(142019), nullptr, uint32_t(0)); })))) : (0.2 + (0.6 * Jpow(num(({ const Value t224197 = self; invoke(t224197, NM(1250), SITE(142020), nullptr, uint32_t(0)); })), 1.4))))));
(void)({ const Value t224198 = self; ({ const Value t224199[] = {c2_89516, pri_89504, late_89519, q2_89506, ({ Obj* t224200 = object(3); t224200->put(NM(3405), inHush_89512); copyInto(t224200, ({ const Value t224204 = element(({ Value t224201 = G.KIND12_4130; element(t224201, g_89505); }), 4.0); !truthy(t224204) ? t224204 : ({ const Value t224202 = self; ({ const Value t224203[] = {c2_89516}; invoke(t224202, NM(939), SITE(142021), t224203, uint32_t(1)); }); }); })); copyInto(t224200, ({ const bool t224209 = !truthy(element(({ Value t224205 = G.KIND12_4130; element(t224205, g_89505); }), 4.0)); !t224209 ? Value(t224209) : made(SHAPE(312), {Value((truthy(({ const bool t224208 = !truthy(many4_89517); t224208 ? Value(t224208) : small9_89510; })) ? (0.4 + (0.6 * num(({ const Value t224206 = self; invoke(t224206, NM(1250), SITE(142022), nullptr, uint32_t(0)); })))) : (0.25 + (0.35 * num(({ const Value t224207 = self; invoke(t224207, NM(1250), SITE(142023), nullptr, uint32_t(0)); }))))))}); })); Value{t224200}; })}; invoke(t224198, NM(3430), SITE(142024), t224199, uint32_t(5)); }); });
if (truthy(({ const Value t224211 = ({ const bool t224210 = !truthy(many4_89517); t224210 ? Value(t224210) : small9_89510; }); truthy(t224211) ? t224211 : one7_89511; }))) {
return undefined;
}
double more7_89520 = Jmin(2.0, num(({ Value t224213 = add(layers_89509, Value(((({ Value t224212 = want_89518; (num(t224212) - num(get(c2_89516, NM(160), SITE(142025)))); }) > 1.0) ? 1.0 : 0.0))); add(t224213, Value(((less(q2_89506, Value(0.8), 1) && less(S37_89513, Value(2.0), 1)) ? 1.0 : 0.0))); })));
double side7_89521 = Jsign(num(({ const Value t224215 = get(({ Value t224214 = get(self, NM(424), SITE(142026)); element(t224214, (num(lengthOf(get(self, NM(424), SITE(142027)), SITE(142028))) - 1.0)); }), NM(718), SITE(142029)); truthy(t224215) ? t224215 : Value(1.0); })));
{ double i_89528 = 0.0;
for (; (i_89528 < more7_89520); (i_89528 = (i_89528 + 1.0))) {
{
Value d_89529 = ({ const Value t224217 = self; ({ const Value t224218[] = {g_89505, want_89518, many4_89517}; invoke(t224217, NM(899), SITE(142030), t224218, uint32_t(3)); }); });
if (!truthy(d_89529)) {
break;
}
(void)(side7_89521 = (-side7_89521));
(void)({ const Value t224219 = self; ({ const Value t224220[] = {d_89529, pri_89504, ({ Value t224222 = add(late_89519, Value(0.12)); add(t224222, Value((0.4 * num(({ const Value t224221 = self; invoke(t224221, NM(1250), SITE(142031), nullptr, uint32_t(0)); }))))); }), q2_89506, made(SHAPE(2142), {Value((0.4 + (0.4 * num(({ const Value t224223 = self; invoke(t224223, NM(1250), SITE(142032), nullptr, uint32_t(0)); }))))), Value(({ double t224225 = side7_89521; (t224225 * (0.3 + (0.5 * num(({ const Value t224224 = self; invoke(t224224, NM(1250), SITE(142033), nullptr, uint32_t(0)); }))))); })), Value((-4.0)), Value(true)})}; invoke(t224219, NM(3430), SITE(142034), t224220, uint32_t(5)); }); });
}
} }
return undefined;
}
// function 136634
Value w15465(const Call& c) { (void)c;     Value v_89640 = c[0]; 
(void)({ const Value t224630 = null; set(v_89640, NM(603), t224630, SITE(142465)); t224630; });
return undefined;
}
// function 136866
Value w15494(const Call& c) { (void)c;     Value e_89724 = c[0]; 
return Value(({ double t224932 = ({ double t224931 = ({ Value t224928 = ({ const Value t224924 = e_89724; ({ const Value t224925[] = {TX(1835), TX(1781), TX(13547)}; invoke(t224924, NM(6), SITE(142747), t224925, uint32_t(3)); }); }); (num(t224928) * ({ double t224927 = ({ double t224926 = (num(get(e_89724, NM(3472), SITE(142748))) * 1.6); (t224926 + (num(get(e_89724, NM(3473), SITE(142749))) * 1.8)); }); (t224927 + (0.12 * num(get(e_89724, NM(231), SITE(142750))))); })); }); (t224931 * num(({ const Value t224929 = e_89724; ({ const Value t224930[] = {Value(50.0), Value(195.0)}; invoke(t224929, NM(374), SITE(142751), t224930, uint32_t(2)); }); }))); }); (t224932 * double(less(get(e_89724, NM(167), SITE(142752)), Value(1800.0), 0))); }));
}
// function 136927
Value w15552(const Call& c) { Globals& G = *now_; (void)c;     Value e_89782 = c[0]; 
return Value((({ Value t225398 = ({ const Value t225395[] = {e_89782, TX(13566), TX(13568), TX(2039), TX(42)}; call(G.at11_4146, undefined, t225395, uint32_t(5)); }); (num(t225398) * num(({ const Value t225396 = e_89782; ({ const Value t225397[] = {Value(0.0), Value(5.0)}; invoke(t225396, NM(357), SITE(142981), t225397, uint32_t(2)); }); }))); }) * 0.9));
}
// eve5 137068
Value w15685(const Call& c) { (void)c;     Value e_89917 = c[0]; 
return Value(({ Value t226319 = ({ Value t226318 = get(e_89917, NM(3473), SITE(143412)); add(t226318, get(e_89917, NM(300), SITE(143413))); }); (num(t226319) * double((less(get(e_89917, NM(82), SITE(143414)), Value(4.0), 1) || less(get(e_89917, NM(82), SITE(143415)), Value(1.0), 0)))); }));
}
// function 137243
Value w15797(const Call& c) { (void)c;     Value e_90035 = c[0]; 
return Value(({ double t226948 = ({ double t226945 = (truthy(get(e_90035, NM(1309), SITE(143739))) ? 1.6 : 0.15); (t226945 * num(({ Value t226944 = ({ Value t226943 = get(e_90035, NM(300), SITE(143740)); add(t226943, get(e_90035, NM(3473), SITE(143741))); }); add(t226944, Value((0.3 * num(get(e_90035, NM(231), SITE(143742)))))); }))); }); (t226948 * num(({ const Value t226946 = e_90035; ({ const Value t226947[] = {TX(3111), TX(175), TX(40), TX(47)}; invoke(t226946, NM(6), SITE(143743), t226947, uint32_t(4)); }); }))); }));
}
// function 137249
Value w15802(const Call& c) { (void)c;     Value e_90040 = c[0]; 
return Value(({ double t226976 = ({ double t226974 = (0.4 * num(({ const Value t226970 = e_90040; ({ const Value t226971[] = {TX(175), TX(40), TX(3111)}; invoke(t226970, NM(6), SITE(143759), t226971, uint32_t(3)); }); }))); (t226974 + (0.7 * num(({ const Value t226972 = e_90040; ({ const Value t226973[] = {Value(1500.0)}; invoke(t226972, NM(183), SITE(143760), t226973, uint32_t(1)); }); })))); }); (t226976 * ({ double t226975 = (0.4 + (0.8 * num(get(e_90040, NM(3473), SITE(143761))))); (t226975 + (0.9 * num(get(e_90040, NM(300), SITE(143762))))); })); }));
}
// function 137260
Value w15812(const Call& c) { (void)c;     Value e_90050 = c[0]; 
return Value(({ double t227060 = ({ Value t227057 = ({ Value t227053 = ({ const Value t227049 = e_90050; ({ const Value t227050[] = {TX(1835), TX(1743), TX(47)}; invoke(t227049, NM(6), SITE(143799), t227050, uint32_t(3)); }); }); add(t227053, Value((0.4 * num(({ const Value t227051 = e_90050; ({ const Value t227052[] = {TX(3111)}; invoke(t227051, NM(6), SITE(143800), t227052, uint32_t(1)); }); }))))); }); (num(t227057) * ({ double t227056 = ({ double t227055 = ({ double t227054 = (num(get(e_90050, NM(300), SITE(143801))) * 0.9); (t227054 + (num(get(e_90050, NM(3473), SITE(143802))) * 1.4)); }); (t227055 + (num(get(e_90050, NM(3472), SITE(143803))) * 1.2)); }); (t227056 + (0.12 * num(get(e_90050, NM(231), SITE(143804))))); })); }); (t227060 * num(add(({ const Value t227058 = e_90050; ({ const Value t227059[] = {Value(258.0), Value(330.0), Value(10.0)}; invoke(t227058, NM(374), SITE(143805), t227059, uint32_t(3)); }); }), Value(0.22)))); }));
}
// function 137278
Value w15829(const Call& c) { (void)c;     Value e_90067 = c[0]; 
return Value(({ double t227176 = ({ double t227174 = ({ Value t227171 = ({ Value t227168 = ({ Value t227166 = get(e_90067, NM(300), SITE(143862)); add(t227166, Value((0.5 * num(get(e_90067, NM(3473), SITE(143863)))))); }); add(t227168, Value((truthy(({ const Value t227167 = get(e_90067, NM(1309), SITE(143865)); truthy(t227167) ? t227167 : Value(less(get(e_90067, NM(83), SITE(143866)), Value(0.1), 1)); })) ? (0.5 * num(get(e_90067, NM(231), SITE(143864)))) : 0.0))); }); (num(t227171) * num(({ const Value t227169 = e_90067; ({ const Value t227170[] = {TX(13564), TX(2031)}; invoke(t227169, NM(6), SITE(143867), t227170, uint32_t(2)); }); }))); }); (t227174 * num(({ const Value t227172 = e_90067; ({ const Value t227173[] = {Value(80.0), Value(265.0)}; invoke(t227172, NM(374), SITE(143868), t227173, uint32_t(2)); }); }))); }); (t227176 * (truthy(({ const Value t227175 = get(e_90067, NM(1309), SITE(143869)); truthy(t227175) ? t227175 : Value(less(get(e_90067, NM(83), SITE(143870)), Value(0.1), 1)); })) ? 1.8 : 0.8)); }));
}
// function 137514
Value w15883(const Call& c) { (void)c;     Value r_90182 = c[0]; 
return get(element(get(r_90182, NM(2101), SITE(144350)), 7.0), NM(1841), SITE(144351));
}
// function 137594
Value w15898(const Call& c) { (void)c;     Value p_90234 = c[0]; Value q2_90235 = c[1]; 
return Value(({ Value t228019 = element(q2_90235, 0.0); (num(t228019) - num(element(p_90234, 0.0))); }));
}
// credits 138061
Value w15953(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return ({ const Value t228708 = ({ const Value t228706 = global(NM(2), SITE(145235)); ({ const Value t228707[] = {get(self, NM(3517), SITE(145236))}; invoke(t228706, NM(1277), SITE(145237), t228707, uint32_t(1)); }); }); ({ const Value t228709[] = {Value(function(w15954, "", 1, {}, 2))}; invoke(t228708, NM(41), SITE(145238), t228709, uint32_t(1)); }); });
}
// function 139156
Value w16064(const Call& c) { (void)c;   const Value r_90924 = c.fn->held_()[0];  Value k_90931 = c[0]; 
return element(r_90924, k_90931);
}
// function 140197
Value w16185(const Call& c) { (void)c;     Value q2_91427 = c[0]; 
return Value(less(element(q2_91427, 0.0), Value(300.0), 1));
}
// box10 140571
Value f16203(Value a2_91577, double b_91578, double c2_91579, double d_91580, Value f3_91581, double lw_91582, Value x_91566) { Globals& G = *now_; if (missing(lw_91582)) lw_91582 = 0.9; 
(void)({ const Value t232332 = x_91566; invoke(t232332, NM(141), SITE(148482), nullptr, uint32_t(0)); });
(void)({ const Value t232333 = x_91566; ({ const Value t232334[] = {a2_91577, Value(b_91578), Value(c2_91579), Value(d_91580)}; invoke(t232333, NM(235), SITE(148483), t232334, uint32_t(4)); }); });
(void)({ const Value t232335 = f3_91581; set(x_91566, NM(49), t232335, SITE(148484)); t232335; });
(void)({ const Value t232336 = x_91566; invoke(t232336, NM(143), SITE(148485), nullptr, uint32_t(0)); });
if (truthy(lw_91582)) {
{
(void)({ const Value t232337 = G.INK8_4221; set(x_91566, NM(140), t232337, SITE(148486)); t232337; });
(void)({ const double t232338 = lw_91582; set(x_91566, NM(144), Value(t232338), SITE(148487)); t232338; });
(void)({ const Value t232339 = x_91566; invoke(t232339, NM(145), SITE(148488), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// glow 141283
Value w16290(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
const Value t233414 = get(self, NM(968), SITE(149449)); needObject(t233414); Value c2_92060 = get(t233414, NM(110), SITE(149450)); Value lit6_92061 = get(t233414, NM(190), SITE(149451)); Value thick_92062 = get(t233414, NM(980), SITE(149452));
if (less(lit6_92061, Value(0.04), 0)) {
return undefined;
}
double h4_92063 = Jmin(1.0, (0.35 + (num(thick_92062) * 2.5)));
for (Walk t233415(({ const Value t233417 = get(self, NM(3584), SITE(149453)); truthy(t233417) ? t233417 : Value(array()); })); t233415.next();) { const Value t233416 = listOf(t233415.now()); Value x_92064 = element(t233416, 0.0); Value y_92065 = element(t233416, 1.0); Value e_92066 = element(t233416, 2.0);
{
(void)({ Value t233420 = add(y_92065, Value(1.0)); double t233421 = (13.0 + (24.0 * num(thick_92062))); double t233422 = (11.0 + (20.0 * num(thick_92062))); Value t233423 = (truthy(e_92066) ? ({ const Value t233418 = get(e_92066, NM(110), SITE(149454)); ({ const Value t233419[] = {Value(function(w16291, "", 1, {}, 2))}; invoke(t233418, NM(41), SITE(149455), t233419, uint32_t(1)); }); }) : G.LAMP5_4245); f1710(c2_92060, x_92064, t233420, Value(t233421), Value(t233422), t233423, Value(((0.5 * num(lit6_92061)) * h4_92063))); });
(void)({ const Value t233425 = ({ const Value t233424[] = {listed({Value(255.0), Value(244.0), Value(214.0)}), lit6_92061}; call(G.css_1467, undefined, t233424, uint32_t(2)); }); set(c2_92060, NM(49), t233425, SITE(149456)); t233425; });
(void)({ const Value t233426 = c2_92060; ({ const Value t233427[] = {Value((num(x_92064) - 4.0)), Value((num(y_92065) - 1.0)), Value(8.0), Value(2.0)}; invoke(t233426, NM(243), SITE(149457), t233427, uint32_t(4)); }); });
}
}
return undefined;
}
// constructor 141717
Value w16322(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t233913 = Value(object()); set(self, NM(1939), t233913, SITE(149991)); t233913; });
(void)({ const double t233914 = 0.0; set(self, NM(2112), Value(t233914), SITE(149992)); t233914; });
(void)({ const bool t233915 = false; set(self, NM(265), Value(t233915), SITE(149993)); t233915; });
(void)({ const double t233916 = 0.0; set(self, NM(97), Value(t233916), SITE(149994)); t233916; });
(void)({ const double t233918 = ({ const double t233917 = 0.0; set(self, NM(3594), Value(t233917), SITE(149995)); t233917; }); set(self, NM(620), Value(t233918), SITE(149996)); t233918; });
return self;
}
// function 142033
Value w16352(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value m3_92311 = c[0]; 
return ({ const Value t234270 = ({ const Value t234267 = m3_92311; invoke(t234267, NM(3334), SITE(150415), nullptr, uint32_t(0)); }); !truthy(t234270) ? t234270 : ({ const Value t234268 = m3_92311; ({ const Value t234269[] = {Value(!!truthy(get(get(self, NM(162), SITE(150416)), NM(2268), SITE(150417))))}; invoke(t234268, NM(488), SITE(150418), t234269, uint32_t(1)); }); }); });
}
// function 142244
Value w16373(const Call& c) { (void)c;   const Value o_92381 = c.fn->held_()[0];  Value q3_92382 = c[0]; Value i2_92383 = c[1]; 
return Value((std::fabs((num(q3_92382) - num(({ const Value t234616 = element(o_92381, i2_92383); !t234616.none() ? t234616 : Value((-1.0)); })))) > 0.004));
}
// shine 142370
Value w16386(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value((truthy(get(self, NM(226), SITE(151121))) ? (less(get(get(self, NM(226), SITE(151116)), NM(429), SITE(151117)), Value(0.3), 1) || less(get(get(self, NM(226), SITE(151118)), NM(407), SITE(151119)), Value(0.05), 1)) : !!truthy(get(self, NM(189), SITE(151120)))));
}
// floor 142432
Value w16396(const Call& c) { (void)c;   const Value f3_92479 = c.fn->held_()[0];   
return Value((truthy(get(f3_92479, NM(1899), SITE(151539))) ? 0.797 : 0.715));
}
// function 142490
Value w16405(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[12];  Box* wedge2_92503 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value inside11_92499 = c.fn->held_()[1]; Box* X_92558 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value y2_92551 = c.fn->held_()[3]; const Value W8_92555 = c.fn->held_()[4]; const Value x_92473 = c.fn->held_()[5]; const double n3_92557 = num(c.fn->held_()[6]); const double e_92497 = num(c.fn->held_()[7]); Box* pour_92509 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* fuel2_92510 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* level2_92512 = reinterpret_cast<Box*>(c.fn->held_()[10].b); const double free4_92556 = num(c.fn->held_()[11]);  const Value t235124 = listOf(c[0]); Value s2_92565 = element(t235124, 0.0); Value bright2_92566 = element(t235124, 2.0); Value sign4_92567 = element(t235124, 3.0); Value k_92568 = c[1]; 
if (truthy(({ const Value t235129 = ({ const bool t235125 = equal(sign4_92567, wedge2_92503->v); !t235125 ? Value(t235125) : inside11_92499; }); !truthy(t235129) ? t235129 : ({ const Value t235126 = get(self, NM(1453), SITE(151558)); ({ const Value t235127[] = {X_92558->v, Value((num(y2_92551) - 10.0)), ({ Value t235128 = X_92558->v; add(t235128, element(W8_92555, k_92568)); }), add(y2_92551, Value(1.0))}; invoke(t235126, NM(1271), SITE(151559), t235127, uint32_t(4)); }); }); }))) {
(void)(s2_92565 = TX(26));
}
(void)({ const Value t235130 = (equal(Value(kindOf(bright2_92566)), TX(88)) ? bright2_92566 : (truthy(bright2_92566) ? get(G.C_113, NM(60), SITE(151560)) : get(G.C_113, NM(59), SITE(151561)))); set(x_92473, NM(49), t235130, SITE(151562)); t235130; });
if (equal(k_92568, Value(n3_92557))) {
{
(void)({ const Value t235131 = TX(32); set(x_92473, NM(52), t235131, SITE(151563)); t235131; });
(void)({ const Value t235132 = x_92473; ({ const Value t235133[] = {s2_92565, Value(e_92497), y2_92551}; invoke(t235132, NM(53), SITE(151564), t235133, uint32_t(3)); }); });
(void)({ const Value t235134 = TX(35); set(x_92473, NM(52), t235134, SITE(151565)); t235134; });
}
} else {
{
if (truthy(({ const Value t235135 = sign4_92567; !truthy(t235135) ? t235135 : s2_92565; }))) {
(void)({ const Value t235136[] = {X_92558->v, y2_92551}; call(sign4_92567, undefined, t235136, uint32_t(2)); });
}
if (truthy(({ const Value t235137 = pour_92509->v; !truthy(t235137) ? t235137 : Value(equal(s2_92565, fuel2_92510->v)); }))) {
{
(void)({ const Value t235138[] = {X_92558->v, y2_92551}; call(level2_92512->v, undefined, t235138, uint32_t(2)); });
(void)({ const Value t235139 = TX(13834); set(x_92473, NM(49), t235139, SITE(151566)); t235139; });
}
}
(void)({ const Value t235140 = x_92473; ({ const Value t235141[] = {s2_92565, ({ Value t235142 = X_92558->v; add(t235142, Value((truthy(sign4_92567) ? 16.0 : 0.0))); }), y2_92551}; invoke(t235140, NM(53), SITE(151567), t235141, uint32_t(3)); }); });
}
}
(void)(X_92558->v = ({ Value t235143 = X_92558->v; add(t235143, add(element(W8_92555, k_92568), Value((free4_92556 / n3_92557)))); }));
return undefined;
}
// plus 144047
Value w16535(const Call& c) { Globals& G = *now_; (void)c;     Value v_92896 = c[0]; 
return ({ Value t236034 = (less(v_92896, Value(0.0), 1) ? TX(4436) : TX(26)); add(t236034, ({ const Value t236033[] = {v_92896}; call(G.money_4333, undefined, t236033, uint32_t(1)); })); });
}
// sprayPrice 144106
Value w16549(const Call& c) { Globals& G = *now_; (void)c;     Value i_92927 = c[0]; Value v_92928 = c[1]; 
Value c2_92929 = element(G.CARS4_4344, i_92927); double base9_92930 = ({ Value t236075 = ({ const Value t236072[] = {Value((500.0 + (num(get(c2_92929, NM(1914), SITE(152298))) * 0.035))), Value(400.0), Value(5200.0)}; call(G.clamp29_4329, undefined, t236072, uint32_t(3)); }); (num(t236075) * num(({ const Value t236074 = ({ Value t236073 = made(SHAPE(2301), {Value(0.4), Value(0.12), Value(2.2)}); element(t236073, get(c2_92929, NM(9), SITE(152299))); }); truthy(t236074) ? t236074 : Value(1.0); }))); });
return ({ const Value t236076[] = {Value((base9_92930 * num((equal(Value(kindOf(v_92928)), TX(1736)) ? Value(1.15) : (truthy(({ const Value t236080 = v_92928; ({ const Value t236081[] = {TX(4207)}; invoke(t236080, NM(331), SITE(152302), t236081, uint32_t(1)); }); })) ? get(({ Value t236079 = G.WILD3_1119; element(t236079, ({ const Value t236077 = v_92928; ({ const Value t236078[] = {Value(2.0)}; invoke(t236077, NM(197), SITE(152300), t236078, uint32_t(1)); }); })); }), NM(117), SITE(152301)) : Value(1.0))))))}; call(G.round52_4334, undefined, t236076, uint32_t(1)); });
}
// function 144146
Value w16560(const Call& c) { Globals& G = *now_; (void)c;   const Value dist_92947 = c.fn->held_()[0]; const Value ground4_92948 = c.fn->held_()[1]; const Value car3_92946 = c.fn->held_()[2];  Value l_92949 = c[0]; 
return Value((((equal(get(l_92949, NM(766), SITE(152340)), dist_92947) && !truthy(get(l_92949, NM(97), SITE(152341)))) && equal(({ const Value t236124 = get(l_92949, NM(201), SITE(152342)); truthy(t236124) ? t236124 : TX(26); }), ground4_92948)) && ({ Value t236126 = get(l_92949, NM(64), SITE(152343)); equal(t236126, ({ const Value t236125[] = {car3_92946}; call(G.setting_4420, undefined, t236125, uint32_t(1)); })); })));
}
// function 144517
Value w16617(const Call& c) { (void)c;     Value x_93051 = c[0]; 
return Value(!equal(x_93051, TX(43)));
}
// ok 144673
Value w16666(const Call& c) { (void)c;     Value s2_93101 = c[0]; 
return Value(less(get(s2_93101, NM(1826), SITE(152560)), Value(2.0), 1));
}
// roadRubber 145623
Value w16819(const Call& c) { Globals& G = *now_; (void)c;     Value s2_93427 = c[0]; Value e_93428 = c[1]; 
Value c2_93429 = ({ const Value t237669[] = {s2_93427}; call(G.carOf_4512, undefined, t237669, uint32_t(1)); });
return ({ const Value t237675 = ({ const Value t237674 = ({ const Value t237673 = ({ const Value t237672 = c2_93429; !truthy(t237672) ? t237672 : ({ const Value t237670 = listed({TX(2808), TX(2821)}); ({ const Value t237671[] = {get(get(c2_93429, NM(1664), SITE(153524)), NM(9), SITE(153525))}; invoke(t237670, NM(249), SITE(153526), t237671, uint32_t(1)); }); }); }); !truthy(t237673) ? t237673 : Value(f16820(get(c2_93429, NM(92), SITE(153527)))); }); !truthy(t237674) ? t237674 : get(e_93428, NM(2003), SITE(153528)); }); !truthy(t237675) ? t237675 : Value(f16820(get(get(e_93428, NM(2003), SITE(153529)), NM(92), SITE(153530)))); });
}
// paid 146640
Value w16864(const Call& c) { (void)c;     Value q2_93525 = c[0]; Value s2_93526 = c[1]; 
Value l_93527 = ({ const Value t237857 = ({ const Value t237855 = ({ const Value t237854 = get(q2_93525, NM(1918), SITE(153731)); truthy(t237854) ? t237854 : Value(array()); }); ({ const Value t237856[] = {global(NM(481), SITE(153732))}; invoke(t237855, NM(4), SITE(153733), t237856, uint32_t(1)); }); }); ({ const Value t237858[] = {Value(function(w16865, "", 1, {q2_93525, s2_93526}, 2))}; invoke(t237857, NM(41), SITE(153734), t237858, uint32_t(1)); }); });
return (less(lengthOf(l_93527, SITE(153737)), Value(1.0), 1) ? glue({element(l_93527, 0.0), TX(14211), ({ const Value t237861 = ({ const Value t237859 = l_93527; ({ const Value t237860[] = {Value(1.0)}; invoke(t237859, NM(197), SITE(153735), t237860, uint32_t(1)); }); }); ({ const Value t237862[] = {TX(2701)}; invoke(t237861, NM(42), SITE(153736), t237862, uint32_t(1)); }); }), TX(14212)}) : TX(26));
}
// function 146705
Value w16893(const Call& c) { Globals& G = *now_; (void)c;   const Value l_93590 = c.fn->held_()[0];  Value q2_93601 = c[0]; 
return Value(Jpow((num(q2_93601) - ({ Value t238274 = ({ const Value t238273[] = {l_93590}; call(G.sum3_4332, undefined, t238273, uint32_t(1)); }); (num(t238274) / num(lengthOf(l_93590, SITE(154216)))); })), 2.0));
}
// function 146738
Value w16926(const Call& c) { (void)c;     Value x_93659 = c[0]; Value y_93660 = c[1]; 
return Value(({ double t238488 = f4664(y_93660); (t238488 - f4664(x_93659)); }));
}
// function 146798
Value w16974(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_93737 = c.fn->held_()[0];  Value x_93746 = c[0]; 
return made(SHAPE(2377), {TX(2441), get(get(x_93746, NM(910), SITE(154851)), NM(92), SITE(154852)), ({ const Value t238936[] = {get(x_93746, NM(910), SITE(154853))}; call(G.coatOf_4413, undefined, t238936, uint32_t(1)); }), ({ const Value t238937[] = {get(get(x_93746, NM(910), SITE(154854)), NM(92), SITE(154855))}; call(G.carName_4350, undefined, t238937, uint32_t(1)); }), glue({({ const Value t238938[] = {get(x_93746, NM(497), SITE(154856))}; call(G.money_4333, undefined, t238938, uint32_t(1)); }), TX(2701), get(({ Value t238939 = G.CARS4_4344; element(t238939, get(get(x_93746, NM(910), SITE(154857)), NM(92), SITE(154858))); }), NM(374), SITE(154859)), TX(2606), (({ Value t238940 = get(x_93746, NM(497), SITE(154861)); less(t238940, get(s2_93737, NM(864), SITE(154862)), 1); }) ? TX(14511) : get(x_93746, NM(80), SITE(154860)))}), listed({({ const Value t238941[] = {({ const Value t238942[] = {get(get(x_93746, NM(910), SITE(154863)), NM(92), SITE(154864))}; call(G.carName_4350, undefined, t238942, uint32_t(1)); }), listed({TX(3379), get(x_93746, NM(1), SITE(154865))})}; call(G.go_4551, undefined, t238941, uint32_t(2)); })})});
}
// table 146808
Value w16982(const Call& c) { Globals& G = *now_; (void)c;     Value s2_93757 = c[0]; 
return made(SHAPE(2382), {TX(653), TX(14564), TX(14565), G.SCREENS_4553, ({ const Value t238981 = ({ const Value t238979 = global(NM(2), SITE(154913)); ({ const Value t238980[] = {G.CLASSES_4370}; invoke(t238979, NM(421), SITE(154914), t238980, uint32_t(1)); }); }); ({ const Value t238982[] = {Value(function(w16983, "", 1, {s2_93757}, 2))}; invoke(t238981, NM(41), SITE(154915), t238982, uint32_t(1)); }); }), listed({made(SHAPE(679), {TX(14566), (truthy(lengthOf(get(s2_93757, NM(1937), SITE(154919)), SITE(154920))) ? add(({ const Value t238985 = ({ const Value t238983 = get(s2_93757, NM(1937), SITE(154916)); ({ const Value t238984[] = {Value(function(w16985, "", 1, {}, 2))}; invoke(t238983, NM(41), SITE(154917), t238984, uint32_t(1)); }); }); ({ const Value t238986[] = {TX(2606)}; invoke(t238985, NM(42), SITE(154918), t238986, uint32_t(1)); }); }), TX(2645)) : TX(14567)), Value(array())}), made(SHAPE(679), {TX(14568), ({ const Value t238993 = ({ const Value t238991 = ({ const Value t238989 = ({ const Value t238987 = global(NM(2), SITE(154921)); ({ const Value t238988[] = {get(s2_93757, NM(992), SITE(154922))}; invoke(t238987, NM(3), SITE(154923), t238988, uint32_t(1)); }); }); ({ const Value t238990[] = {Value(function(w16986, "", 1, {}, 2))}; invoke(t238989, NM(41), SITE(154924), t238990, uint32_t(1)); }); }); ({ const Value t238992[] = {TX(2606)}; invoke(t238991, NM(42), SITE(154925), t238992, uint32_t(1)); }); }); truthy(t238993) ? t238993 : TX(14567); }), Value(array())})})});
}
// function 146829
Value w16998(const Call& c) { (void)c;      
return Value(0.0);
}
// function 146919
Value w17018(const Call& c) { Globals& G = *now_; (void)c;   const Value more7_93823 = c.fn->held_()[0];  Value l_93829 = c[0]; 
return Value(({ Value t239196 = ({ const Value t239195[] = {get(l_93829, NM(1), SITE(155159))}; call(G.landOf3_4461, undefined, t239195, uint32_t(1)); }); equal(t239196, get(more7_93823, NM(63), SITE(155160))); }));
}
// restore 146944
Value w17021(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
const Value t239227 = get(self, NM(3339), SITE(155203)); needObject(t239227); Value S37_93837 = get(t239227, NM(575), SITE(155204)); Value applyCar2_93838 = get(t239227, NM(3704), SITE(155205)); Value host4_93839 = get(t239227, NM(2086), SITE(155206)); Value k_93840 = get(self, NM(1362), SITE(155207));
if (!truthy(k_93840)) {
return undefined;
}
(void)({ const Value t239228 = get(get(host4_93839, NM(919), SITE(155208)), NM(2212), SITE(155209)); set(self, NM(2208), t239228, SITE(155210)); t239228; });
if (truthy(get(k_93840, NM(63), SITE(155211)))) {
(void)({ const Value t239229 = self; ({ const Value t239230[] = {get(get(k_93840, NM(63), SITE(155212)), NM(150), SITE(155213))}; invoke(t239229, NM(3705), SITE(155214), t239230, uint32_t(1)); }); });
}
if (truthy(get(k_93840, NM(295), SITE(155215)))) {
{
Value t_93841 = ({ const Value t239231 = get(self, NM(3339), SITE(155216)); invoke(t239231, NM(3332), SITE(155217), nullptr, uint32_t(0)); }); Value v_93842 = ({ const Value t239232 = get(self, NM(3339), SITE(155218)); invoke(t239232, NM(3331), SITE(155219), nullptr, uint32_t(0)); });
(void)({ const Value t239233 = v_93842; ({ const Value t239234[] = {null}; invoke(t239233, NM(1702), SITE(155220), t239234, uint32_t(1)); }); });
(void)({ const bool t239235 = false; set(v_93842, NM(2026), Value(t239235), SITE(155221)); t239235; });
(void)({ const Value t239236 = t_93841; ({ const Value t239237[] = {TX(13754), get(get(k_93840, NM(295), SITE(155222)), NM(389), SITE(155223))}; invoke(t239236, NM(427), SITE(155224), t239237, uint32_t(2)); }); });
(void)({ const Value t239238 = t_93841; invoke(t239238, NM(350), SITE(155225), nullptr, uint32_t(0)); });
if (truthy(get(get(k_93840, NM(295), SITE(155226)), NM(919), SITE(155227)))) {
(void)({ const Value t239239 = get(t_93841, NM(2140), SITE(155228)); ({ const Value t239240[] = {get(get(k_93840, NM(295), SITE(155229)), NM(919), SITE(155230)), Value(0.0)}; invoke(t239239, NM(341), SITE(155231), t239240, uint32_t(2)); }); });
}
(void)({ const Value t239241 = get(get(k_93840, NM(295), SITE(155232)), NM(82), SITE(155233)); set(t_93841, NM(82), t239241, SITE(155234)); t239241; });
}
}
if (truthy(get(k_93840, NM(391), SITE(155235)))) {
(void)({ const Value t239242 = global(NM(2), SITE(155236)); ({ const Value t239243[] = {({ const Value t239244 = get(self, NM(3339), SITE(155237)); invoke(t239244, NM(3332), SITE(155238), nullptr, uint32_t(0)); }), get(k_93840, NM(391), SITE(155239))}; invoke(t239242, NM(406), SITE(155240), t239243, uint32_t(2)); }); });
}
(void)({ const Value t239245 = global(NM(2), SITE(155241)); ({ const Value t239246[] = {S37_93837, made(SHAPE(2394), {null, get(k_93840, NM(92), SITE(155242)), (equal(get(k_93840, NM(1000), SITE(155244)), TX(26)) ? TX(15) : get(k_93840, NM(1000), SITE(155243))), get(k_93840, NM(1320), SITE(155245)), get(k_93840, NM(2217), SITE(155246)), get(k_93840, NM(401), SITE(155247)), get(k_93840, NM(1699), SITE(155248)), ({ 0.0; undefined; })})}; invoke(t239245, NM(406), SITE(155249), t239246, uint32_t(2)); }); });
(void)({ const Value t239247 = null; set(self, NM(1362), t239247, SITE(155250)); t239247; });
(void)call(applyCar2_93838, undefined, nullptr, uint32_t(0));
(void)({ const Value t239248 = host4_93839; ({ const Value t239249[] = {TX(4384), made(SHAPE(58), {Value(false)})}; invoke(t239248, NM(2207), SITE(155251), t239249, uint32_t(2)); }); });
(void)({ const double t239250 = 0.0; set(get(host4_93839, NM(919), SITE(155252)), NM(2211), Value(t239250), SITE(155253)); t239250; });
return undefined;
}
// drawing 148295
Value w17168(const Call& c) { (void)c;     Value p_94227 = c[0]; Value t240268 = c[1]; if (t240268.undef()) t240268 = Value(0.0); Value askew_94228 = t240268; 
return ({ const Value t240269 = p_94227; ({ const Value t240270[] = {Value(0.21), Value(0.3), Value(function(w17169, "", 1, {}, 2)), askew_94228}; invoke(t240269, NM(410), SITE(156423), t240270, uint32_t(4)); }); });
}
// plan 148419
Value w17212(const Call& c) { Globals& G = *now_; (void)c;      
return G.plan5_6324;
}
// function 149232
Value w17305(const Call& c) { (void)c;     Value c2_94509 = c[0]; 
return ({ const Value t240964 = get(c2_94509, NM(584), SITE(156874)); ({ const Value t240965[] = {({ const Value t240966 = c2_94509; ({ const Value t240967[] = {get(get(c2_94509, NM(614), SITE(156875)), NM(2096), SITE(156876))}; invoke(t240966, NM(90), SITE(156877), t240967, uint32_t(1)); }); }), ({ Value t240968 = get(get(c2_94509, NM(2101), SITE(156878)), NM(33), SITE(156879)); add(t240968, Value((0.47 * num(get(get(c2_94509, NM(2101), SITE(156880)), NM(117), SITE(156881)))))); }), Value(function(w17306, "", 1, {c2_94509}, 2))}; invoke(t240964, NM(6), SITE(156882), t240965, uint32_t(3)); }); });
}
// function 149513
Value w17352(const Call& c) { Globals& G = *now_; (void)c;     Value c2_94650 = c[0]; 
const Value t241278 = c2_94650; needObject(t241278); Value P14_94651 = get(t241278, NM(614), SITE(157121)); double x_94652 = (num(get(get(get(P14_94651, NM(6), SITE(157122)), NM(3743), SITE(157123)), NM(0), SITE(157124))) - 0.16); Value w_94653 = ({ const Value t241279[] = {TX(2731), get(P14_94651, NM(426), SITE(157125)), made(SHAPE(848), {made(SHAPE(470), {Value(1.0)})})}; construct(G.Way2_4614, t241279, uint32_t(3)); });
(void)({ const Value t241282 = ({ const Value t241280 = w_94653; ({ const Value t241281[] = {Value(x_94652), Value(1.0)}; invoke(t241280, NM(898), SITE(157126), t241281, uint32_t(2)); }); }); ({ const Value t241283[] = {Value(1.0)}; invoke(t241282, NM(625), SITE(157127), t241283, uint32_t(1)); }); });
Value t0_94654 = get(w_94653, NM(104), SITE(157128));
(void)({ const Value t241290 = ({ const Value t241288 = ({ const Value t241286 = ({ const Value t241284 = w_94653; ({ const Value t241285[] = {TX(3827), Value(3.2), made(SHAPE(840), {made(SHAPE(1293), {listed({Value(0.34), Value((-0.3))}), listed({Value(0.3), Value((-0.36))}), Value(0.4), Value(0.2)})})}; invoke(t241284, NM(902), SITE(157129), t241285, uint32_t(3)); }); }); ({ const Value t241287[] = {TX(752), Value(1.6)}; invoke(t241286, NM(902), SITE(157130), t241287, uint32_t(2)); }); }); ({ const Value t241289[] = {get(P14_94651, NM(426), SITE(157131)), Value(1.0)}; invoke(t241288, NM(898), SITE(157132), t241289, uint32_t(2)); }); }); invoke(t241290, NM(65), SITE(157133), nullptr, uint32_t(0)); });
return made(SHAPE(2415), {get(w_94653, NM(104), SITE(157134)), listed({listed({add(t0_94654, Value(2.4)), TX(2731), TX(14824)})}), Value(array()), Value(function(w17353, "at", 1, {t0_94654, w_94653, P14_94651}, 2))});
}
// at 149575
Value w17373(const Call& c) { (void)c;   const Value h4_94698 = c.fn->held_()[0]; const Value k_94697 = c.fn->held_()[1];  Value t_94700 = c[0]; 
return made(SHAPE(2426), {({ const Value t241436 = h4_94698; ({ const Value t241437[] = {t_94700}; invoke(t241436, NM(6), SITE(157231), t241437, uint32_t(1)); }); }), listed({({ const Value t241438 = k_94697; ({ const Value t241439[] = {t_94700}; invoke(t241438, NM(6), SITE(157232), t241439, uint32_t(1)); }); })})});
}
// function 149605
Value w17383(const Call& c) { (void)c;     Value c2_94718 = c[0]; 
return Value((less(get(c2_94718, NM(82), SITE(157284)), Value(1.0), 3) && less(get(c2_94718, NM(82), SITE(157285)), Value(4.0), 0)));
}
// has 149631
Value w17403(const Call& c) { Globals& G = *now_; (void)c;      
return G.has7_4737;
}
// css10 149670
Value w17433(const Call& c) { (void)c;     Value c2_94727 = c[0]; Value t241513 = c[1]; if (t241513.undef()) t241513 = Value(1.0); Value a2_94728 = t241513; 
return glue({TX(75), element(c2_94727, 0.0), TX(25), element(c2_94727, 1.0), TX(25), element(c2_94727, 2.0), TX(25), a2_94728, TX(76)});
}
// low7 151780
Value w17709(const Call& c) { (void)c;     Value d_95443 = c[0]; 
return (equal(get(d_95443, NM(117), SITE(158692)), TX(1275)) ? made(SHAPE(2448), {Value((-0.05)), Value(true)}) : (equal(get(d_95443, NM(117), SITE(158691)), TX(2500)) ? made(SHAPE(2448), {Value((-0.025)), Value(true)}) : (equal(get(d_95443, NM(117), SITE(158690)), TX(4139)) ? made(SHAPE(2449), {Value(0.035)}) : Value(object()))));
}
// function 153351
Value w17834(const Call& c) { (void)c;   const Value t_95780 = c.fn->held_()[0]; const Value t0_95779 = c.fn->held_()[1]; const Value x_95777 = c.fn->held_()[2]; const Value G15_95776 = c.fn->held_()[3];  Value p_95782 = c[0]; 
double u_95783 = (((num(t_95780) - num(t0_95779)) - 3.2) / 0.8); double z_95784 = (0.09 * std::sin((u_95783 * M_PI)));
(void)({ const Value t244188 = p_95782; ({ const Value t244189[] = {listed({listed({Value(((num(x_95777) - 0.42) - z_95784)), Value((num(get(G15_95776, NM(407), SITE(159146))) * 0.72))}), listed({Value(((num(x_95777) - 0.42) + z_95784)), Value((num(get(G15_95776, NM(407), SITE(159147))) * 0.72))})}), TX(259), Value(0.012)}; invoke(t244188, NM(168), SITE(159148), t244189, uint32_t(3)); }); });
(void)({ const Value t244190 = p_95782; ({ const Value t244191[] = {listed({listed({Value((num(x_95777) - 0.42)), Value(((num(get(G15_95776, NM(407), SITE(159149))) * 0.72) - z_95784))}), listed({Value((num(x_95777) - 0.42)), Value(((num(get(G15_95776, NM(407), SITE(159150))) * 0.72) + z_95784))})}), TX(259), Value(0.012)}; invoke(t244190, NM(168), SITE(159151), t244191, uint32_t(3)); }); });
return undefined;
}
// at 153468
Value w17866(const Call& c) { Globals& G = *now_; (void)c;   const Value k_95884 = c.fn->held_()[0]; const Value t0_95885 = c.fn->held_()[1]; const Value t1_95886 = c.fn->held_()[2]; const double a2_95882 = num(c.fn->held_()[3]);  Value t_95887 = c[0]; 
Value m3_95888 = ({ const Value t244501 = k_95884; ({ const Value t244502[] = {t_95887}; invoke(t244501, NM(6), SITE(159392), t244502, uint32_t(1)); }); });
return made(SHAPE(814), {listed({m3_95888}), (truthy(({ const Value t244504 = ({ const Value t244503[] = {t_95887, Value((num(t0_95885) - 0.5)), add(t1_95886, Value(2.6))}; call(G.on9_4859, undefined, t244503, uint32_t(3)); }); !truthy(t244504) ? t244504 : m3_95888; })) ? listed({Value(function(w17867, "", 1, {m3_95888, Value(a2_95882)}, 2))}) : Value(array()))});
}
// ctx 153990
Value w17944(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value s2_96059 = get(self, NM(103), SITE(159803));
return (truthy(({ Value t244973; t244973 = ({ const Value t244974 = s2_96059; if (t244974.none()) goto L244972; const Value t244975 = get(t244974, NM(768), SITE(159806)); if (t244975.none()) goto L244972; call(t244975, t244974, nullptr, uint32_t(0)); }); L244972: t244973; })) ? get(get(s2_96059, NM(167), SITE(159804)), NM(3433), SITE(159805)) : null);
}
// function 154559
Value w18028(const Call& c) { (void)c;   const double m3_96281 = num(c.fn->held_()[0]);  Value q2_96286 = c[0]; 
return Value(less(element(q2_96286, 2.0), Value(m3_96281), 0));
}
// function 155249
Value w18162(const Call& c) { Globals& G = *now_; (void)c;   const Value t_96679 = c.fn->held_()[0]; const Value kick_96680 = c.fn->held_()[1];  Value p2_96683 = c[0]; 
(void)({ const Value t247108 = p2_96683; ({ const Value t247109[] = {Value(0.0), Value(0.0), Value(1.66), Value(2.03), TX(4868), Value(0.0)}; invoke(t247108, NM(108), SITE(161906), t247109, uint32_t(6)); }); });
double j_96684 = (less(t_96679, kick_96680, 1) ? ({ double t247110 = (0.012 * std::sin((num(t_96679) * 40.0))); (t247110 * Jmax(0.0, (1.0 - (num(t_96679) - num(kick_96680))))); }) : 0.0);
Value R3_96685 = listed({listed({Value(0.02), Value(0.0), Value(0.5), Value(0.5), TX(15242)}), listed({Value(0.54), Value(0.0), Value(0.6), Value(0.38), TX(3875)}), listed({Value(1.16), Value(0.0), Value(0.46), Value(0.6), TX(3874)}), listed({Value(0.06), Value(0.5), Value(0.44), Value(0.4), TX(3596)}), listed({Value(0.52), Value(0.38), Value(0.56), Value(0.5), TX(3886)}), listed({Value(1.12), Value(0.6), Value(0.5), Value(0.44), TX(15242)}), listed({Value(0.1), Value(0.9), Value(0.5), Value(0.42), TX(3813)}), listed({Value(0.62), Value(0.88), Value(0.46), Value(0.46), TX(15253)}), listed({Value(1.1), Value(1.04), Value(0.52), Value(0.4), TX(1612)}), listed({Value(0.16), Value(1.32), Value(0.6), Value(0.34), TX(15242)}), listed({Value(0.8), Value(1.34), Value(0.7), Value(0.4), TX(3614)}), listed({Value(0.3), Value(1.66), Value(0.5), Value(0.32), TX(14854)})});
for (Walk t247111(R3_96685); t247111.next();) { const Value t247112 = listOf(t247111.now()); Value a2_96686 = element(t247112, 0.0); Value b_96687 = element(t247112, 1.0); Value w_96688 = element(t247112, 2.0); Value h4_96689 = element(t247112, 3.0); Value f3_96690 = element(t247112, 4.0);
(void)({ const Value t247113 = p2_96683; ({ const Value t247114[] = {add(a2_96686, Value((j_96684 * num(b_96687)))), b_96687, w_96688, h4_96689, f3_96690, G.INK15_4916, Value(0.02)}; invoke(t247113, NM(108), SITE(161907), t247114, uint32_t(7)); }); });
}
(void)({ const Value t247115 = p2_96683; ({ const Value t247116[] = {Value(1.2), Value(1.74), Value(function(w18163, "", 1, {}, 2))}; invoke(t247115, NM(410), SITE(161908), t247116, uint32_t(3)); }); });
(void)({ const Value t247117 = p2_96683; ({ const Value t247118[] = {Value((-0.03)), Value(1.92), Value(1.72), Value(0.13), TX(3886), G.INK15_4916, Value(0.01)}; invoke(t247117, NM(108), SITE(161909), t247118, uint32_t(7)); }); });
return undefined;
}
// ring4 155584
Value w18202(const Call& c) { (void)c;     Value p_96783 = c[0]; Value x_96784 = c[1]; Value y_96785 = c[2]; Value d_96786 = c[3]; Value u_96787 = c[4]; 
(void)({ const Value t247273 = p_96783; ({ const Value t247274[] = {Value((num(x_96784) - 3.0)), Value((num(y_96785) - 1.3)), Value(6.0), Value(4.0), TX(1611), Value(0.0)}; invoke(t247273, NM(108), SITE(162020), t247274, uint32_t(6)); }); });
(void)({ const Value t247275 = p_96783; ({ const Value t247276[] = {x_96784, y_96785, Value(function(w18203, "", 1, {u_96787, d_96786}, 2))}; invoke(t247275, NM(410), SITE(162021), t247276, uint32_t(3)); }); });
return undefined;
}
// who3 155852
Value w18255(const Call& c) { Globals& G = *now_; (void)c;     Value p_96889 = c[0]; Value m3_96890 = c[1]; Value look7_96891 = c[2]; Value T4_96892 = c[3]; 
return ({ const Value t247626[] = {p_96889, get(m3_96890, NM(0), SITE(162313)), ({ const Value t247627 = get(m3_96890, NM(33), SITE(162314)); truthy(t247627) ? t247627 : Value(0.0); }), Value(function(w18256, "", 2, {look7_96891, m3_96890, T4_96892}, 2))}; call(G.px2_4978, undefined, t247626, uint32_t(4)); });
}
// light 156144
Value w18288(const Call& c) { Globals& G = *now_; (void)c;     Value c2_97084 = c[0]; 
return Value(({ Value t248026 = ({ const Value t248025[] = {get(c2_97084, NM(104), SITE(162472)), Value(0.12), Value(0.3)}; call(G.st_4971, undefined, t248025, uint32_t(3)); }); (num(t248026) * (1.0 - (0.05 * (truthy(get(c2_97084, NM(3807), SITE(162473))) ? 1.0 : 0.0)))); }));
}
// function 157902
Value w18526(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[6];  const double H6_98059 = num(c.fn->held_()[0]); const double W8_98058 = num(c.fn->held_()[1]); const double r_98060 = num(c.fn->held_()[2]); const Value q2_98050 = c.fn->held_()[3]; const Value tip2_98057 = c.fn->held_()[4]; const Value arm3_98051 = c.fn->held_()[5];  Value p5_98066 = c[0]; 
(void)({ const Value t250642 = p5_98066; ({ const Value t250643[] = {Value(0.0), Value(H6_98059), Value(W8_98058), Value(r_98060), TX(15679), G.INK19_5048, Value(0.002)}; invoke(t250642, NM(599), SITE(164511), t250643, uint32_t(7)); }); });
double n3_98067 = Jmin(20.0, std::ceil((num(get(q2_98050, NM(1390), SITE(164512))) / 250.0)));
if (less(tip2_98057, Value(0.5), 0)) {
{
(void)({ const Value t250644 = get(p5_98066, NM(0), SITE(164513)); invoke(t250644, NM(54), SITE(164514), nullptr, uint32_t(0)); });
(void)({ const Value t250645 = get(p5_98066, NM(0), SITE(164515)); invoke(t250645, NM(141), SITE(164516), nullptr, uint32_t(0)); });
(void)({ const Value t250646 = get(p5_98066, NM(0), SITE(164517)); ({ const Value t250647[] = {Value((-0.2)), Value((H6_98059 - 0.004)), Value(0.4), Value(0.4)}; invoke(t250646, NM(235), SITE(164518), t250647, uint32_t(4)); }); });
(void)({ const Value t250648 = get(p5_98066, NM(0), SITE(164519)); ({ const Value t250649[] = {Value(0.0), Value(H6_98059), Value((W8_98058 - 0.003)), Value((r_98060 - 0.002)), Value(0.0), Value(0.0), G.TAU82_5047}; invoke(t250648, NM(142), SITE(164520), t250649, uint32_t(7)); }); });
(void)({ const Value t250650 = get(p5_98066, NM(0), SITE(164521)); invoke(t250650, NM(262), SITE(164522), nullptr, uint32_t(0)); });
{ Box* i_98069 = box(Value(0.0));
for (bool t250651 = false;; t250651 = true) { if (t250651) { i_98069 = box(i_98069->v); (i_98069->v = Value((num(i_98069->v) + 1.0)));
 } if (!less(i_98069->v, Value(n3_98067), 0)) break;
(void)({ const Value t250652 = p5_98066; ({ const Value t250653[] = {Value(((num(({ const Value t250654[] = {Value(11.0), i_98069->v}; call(G.hash_29, undefined, t250654, uint32_t(2)); })) - 0.5) * 0.088)), Value(({ double t250656 = ((H6_98059 + 0.016) + (0.03 * num(({ const Value t250655[] = {Value(12.0), i_98069->v}; call(G.hash_29, undefined, t250655, uint32_t(2)); })))); (t250656 + (0.0016 * num(i_98069->v))); })), Value(function(w18527, "", 1, {Value(reinterpret_cast<uint64_t>(i_98069), 0), self}, 2)), Value(((num(({ const Value t250657[] = {Value(13.0), i_98069->v}; call(G.hash_29, undefined, t250657, uint32_t(2)); })) - 0.5) * 0.42))}; invoke(t250652, NM(410), SITE(164523), t250653, uint32_t(4)); }); });
} }
if (truthy(arm3_98051)) {
(void)({ const Value t250658 = self; ({ const Value t250659[] = {p5_98066, arm3_98051, Value((-G.TIN5_5057))}; invoke(t250658, NM(1426), SITE(164524), t250659, uint32_t(3)); }); });
}
(void)({ const Value t250660 = get(p5_98066, NM(0), SITE(164525)); invoke(t250660, NM(61), SITE(164526), nullptr, uint32_t(0)); });
}
}
Value g_98068 = ({ const Value t250661 = p5_98066; ({ const Value t250662[] = {Value((-W8_98058)), Value(0.0), Value(W8_98058), Value(0.0), listed({Value(0.0), TX(15680)}), listed({Value(0.28), TX(15681)}), listed({Value(0.5), TX(15682)}), listed({Value(1.0), TX(15683)})}; invoke(t250661, NM(201), SITE(164527), t250662, uint32_t(8)); }); });
(void)({ const Value t250663 = get(p5_98066, NM(0), SITE(164528)); invoke(t250663, NM(141), SITE(164529), nullptr, uint32_t(0)); });
(void)({ const Value t250664 = get(p5_98066, NM(0), SITE(164530)); ({ const Value t250665[] = {Value((-W8_98058)), Value(H6_98059)}; invoke(t250664, NM(148), SITE(164531), t250665, uint32_t(2)); }); });
(void)({ const Value t250666 = get(p5_98066, NM(0), SITE(164532)); ({ const Value t250667[] = {Value(0.0), Value(H6_98059), Value(W8_98058), Value(r_98060), Value(0.0), Value(M_PI), Value(0.0), Value(false)}; invoke(t250666, NM(142), SITE(164533), t250667, uint32_t(8)); }); });
(void)({ const Value t250668 = get(p5_98066, NM(0), SITE(164534)); ({ const Value t250669[] = {Value(W8_98058), Value(0.008)}; invoke(t250668, NM(147), SITE(164535), t250669, uint32_t(2)); }); });
(void)({ const Value t250670 = get(p5_98066, NM(0), SITE(164536)); ({ const Value t250671[] = {Value(0.0), Value(0.008), Value(W8_98058), Value(0.008), Value(0.0), Value(0.0), Value((-M_PI)), Value(true)}; invoke(t250670, NM(142), SITE(164537), t250671, uint32_t(8)); }); });
(void)({ const Value t250672 = get(p5_98066, NM(0), SITE(164538)); invoke(t250672, NM(146), SITE(164539), nullptr, uint32_t(0)); });
(void)({ const Value t250673 = g_98068; set(get(p5_98066, NM(0), SITE(164540)), NM(49), t250673, SITE(164541)); t250673; });
(void)({ const Value t250674 = get(p5_98066, NM(0), SITE(164542)); invoke(t250674, NM(143), SITE(164543), nullptr, uint32_t(0)); });
(void)({ const Value t250675 = p5_98066; ({ const Value t250676[] = {Value(1.0), Value(0.002)}; invoke(t250675, NM(205), SITE(164544), t250676, uint32_t(2)); }); });
for (Walk t250677(listed({Value(0.016), Value((H6_98059 - 0.02))})); t250677.next();) { Value y_98071 = t250677.now();
(void)({ const Value t250678 = p5_98066; ({ const Value t250679[] = {listed({listed({Value(((-W8_98058) + 0.002)), y_98071}), listed({Value(((-W8_98058) * 0.5)), Value((num(y_98071) - 0.008))}), listed({Value(0.0), Value((num(y_98071) - 0.011))}), listed({Value((W8_98058 * 0.5)), Value((num(y_98071) - 0.008))}), listed({Value((W8_98058 - 0.002)), y_98071})}), TX(3596), Value(0.0032)}; invoke(t250678, NM(168), SITE(164545), t250679, uint32_t(3)); }); });
}
(void)({ const Value t250680 = p5_98066; ({ const Value t250681[] = {listed({listed({Value((-0.062)), Value(0.03)}), listed({Value(0.06), Value(0.026)}), listed({Value(0.062), Value(0.092)}), listed({Value((-0.06)), Value(0.096)})}), TX(3743), G.INK19_5048, Value(0.0013)}; invoke(t250680, NM(584), SITE(164546), t250681, uint32_t(4)); }); });
(void)({ const Value t250682[] = {p5_98066, TX(3831), Value((-0.05)), Value(0.048), Value(0.0162), TX(15595), Value(0.0024)}; call(G.hand3_5043, undefined, t250682, uint32_t(7)); });
(void)({ const Value t250683 = get(p5_98066, NM(0), SITE(164547)); invoke(t250683, NM(141), SITE(164548), nullptr, uint32_t(0)); });
(void)({ const Value t250684 = get(p5_98066, NM(0), SITE(164549)); ({ const Value t250685[] = {Value(0.0), Value(H6_98059), Value(W8_98058), Value(r_98060), Value(0.0), Value(M_PI), G.TAU82_5047, Value(false)}; invoke(t250684, NM(142), SITE(164550), t250685, uint32_t(8)); }); });
(void)({ const Value t250686 = TX(15684); set(get(p5_98066, NM(0), SITE(164551)), NM(140), t250686, SITE(164552)); t250686; });
(void)({ const double t250687 = 0.003; set(get(p5_98066, NM(0), SITE(164553)), NM(144), Value(t250687), SITE(164554)); t250687; });
(void)({ const Value t250688 = get(p5_98066, NM(0), SITE(164555)); invoke(t250688, NM(145), SITE(164556), nullptr, uint32_t(0)); });
if (less(tip2_98057, Value(0.5), 3)) {
{
(void)({ const Value t250689 = p5_98066; ({ const Value t250690[] = {Value(0.0), Value(H6_98059), Value(W8_98058), Value(r_98060), TX(15685), G.INK19_5048, Value(0.002)}; invoke(t250689, NM(599), SITE(164557), t250690, uint32_t(7)); }); });
(void)({ const Value t250691 = p5_98066; ({ const Value t250692[] = {Value(0.0), Value(H6_98059), Value((W8_98058 * 0.99)), Value(0.0), Value(0.0), G.INK19_5048, Value(0.001)}; invoke(t250691, NM(158), SITE(164558), t250692, uint32_t(7)); }); });
}
}
return undefined;
}
// throw 158684
Value w18621(const Call& c) { (void)c;     Value q2_98523 = c[0]; 
return made(SHAPE(2568), {Value(9.4), Value(8.0), listed({TX(3093), Value(3.4), Value(10.0)}), listed({Value(232.0), Value(226.0), Value(214.0)}), listed({listed({Value(0.6), TX(4148), Value((-6.0)), Value(0.5)}), listed({Value(3.7), TX(683), Value((-2.0)), Value(0.6)}), listed({Value(1.6), TX(6356), Value((-14.0)), Value(0.2), Value(0.9)}), listed({Value(6.2), TX(4340), Value((-15.0)), Value(0.3), Value(0.9)})}), Value(function(w18622, "live", 2, {q2_98523}, 2))});
}
// box 159155
Value w18703(const Call& c) { (void)c;     Value q2_98726 = c[0]; 
return made(SHAPE(2575), {Value(7.4), Value(0.24), Value(8.4), listed({Value(196.0), Value(192.0), Value(190.0)}), listed({listed({Value(6.4), Value(1.6), Value(4.4), Value(2.4), listed({Value(255.0), Value(238.0), Value(208.0)}), Value(0.45)})}), listed({listed({Value(1.4), TX(4161), Value((-10.0)), Value(0.6)}), listed({Value(4.0), TX(457), Value((-2.0)), Value(0.6)}), listed({Value(5.6), TX(3682), Value((-10.0)), Value(0.2)})}), Value(function(w18704, "back", 3, {}, 2)), Value(function(w18708, "live", 2, {}, 2))});
}
// function 159557
Value w18774(const Call& c) { Globals& G = *now_; (void)c;   const double W8_98896 = num(c.fn->held_()[0]); const double H6_98897 = num(c.fn->held_()[1]);  Value p3_98906 = c[0]; 
(void)({ const Value t252824 = p3_98906; ({ const Value t252825[] = {TX(15945), Value((W8_98896 / 2.0)), Value((H6_98897 - 0.052)), Value(0.026), TX(15946)}; invoke(t252824, NM(104), SITE(165506), t252825, uint32_t(5)); }); });
for (Walk t252826(listed({Value(0.02), Value(0.19), Value(0.36)})); t252826.next();) { Value a2_98907 = t252826.now();
(void)({ const Value t252827[] = {p3_98906, a2_98907, Value((H6_98897 - 0.075)), Value(0.14), Value(27.0)}; call(G.lines2_5127, undefined, t252827, uint32_t(5)); });
}
return undefined;
}
// function 160188
Value w18900(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value g_99157 = c.fn->held_()[0];   
return ({ const Value t253857 = ({ const Value t253855 = get(g_99157, NM(1879), SITE(166606)); ({ const Value t253856[] = {Value(function(w18901, "", 1, {self}, 2))}; invoke(t253855, NM(41), SITE(166607), t253856, uint32_t(1)); }); }); ({ const Value t253858[] = {TX(26)}; invoke(t253857, NM(42), SITE(166608), t253858, uint32_t(1)); }); });
}
// handName 161156
Value w19046(const Call& c) { Globals& G = *now_; (void)c;      
return (truthy(({ const Value t254860 = G.BIKE_5230; ({ const Value t254861[] = {get(G.S36_5175, NM(92), SITE(167568))}; invoke(t254860, NM(249), SITE(167569), t254861, uint32_t(1)); }); })) ? TX(16303) : (equal(get(G.S36_5175, NM(92), SITE(167567)), Value(1.0)) ? TX(16304) : (equal(get(G.S36_5175, NM(92), SITE(167566)), Value(15.0)) ? TX(16305) : TX(16306))));
}
// lampUp 161203
Value w19059(const Call& c) { Globals& G = *now_; (void)c;      
(void)({ const double t254896 = 0.0; set(G.lamps2_5245, NM(407), Value(t254896), SITE(167588)); t254896; });
return undefined;
}
// burnable 161312
Value w19073(const Call& c) { Globals& G = *now_; (void)c;      
return Value(((equal(get(G.S36_5175, NM(1000), SITE(167663)), TX(15)) && equal(call(G.phase_5274, undefined, nullptr, uint32_t(0)), Value(0.0))) && !truthy(call(G.weak_5264, undefined, nullptr, uint32_t(0)))));
}
// function 162025
Value w19241(const Call& c) { Globals& G = *now_; (void)c;     Value e_99631 = c[0]; 
if ((equal(get(get(e_99631, NM(3357), SITE(168548)), NM(1), SITE(168549)), TX(16713)) && !truthy(get(get(e_99631, NM(3357), SITE(168550)), NM(475), SITE(168551))))) {
{
(void)({ Value t255926 = get(e_99631, NM(3357), SITE(168557)); ({ const Value t255925 = (truthy(({ const Value t255923 = regex(TX(16388), ""); ({ const Value t255924[] = {get(get(G.drivers_4108, NM(919), SITE(168554)), NM(18), SITE(168555))}; invoke(t255923, NM(196), SITE(168556), t255924, uint32_t(1)); }); })) ? TX(26) : get(get(G.drivers_4108, NM(919), SITE(168552)), NM(18), SITE(168553))); set(t255926, NM(475), t255925, SITE(168558)); t255925; }); });
(void)({ Value t255928 = get(e_99631, NM(3357), SITE(168561)); ({ const Value t255927 = get(get(G.drivers_4108, NM(919), SITE(168559)), NM(18), SITE(168560)); set(t255928, NM(3858), t255927, SITE(168562)); t255927; }); });
}
}
return undefined;
}
// keep3 162330
Value w19305(const Call& c) { Globals& G = *now_; (void)c;     Value f3_99675 = c[0]; 
Value o_99676 = G.focusOn_5361; Value d_99677 = ({ const Value t256120 = o_99676; !truthy(t256120) ? t256120 : ({ Obj* t256119 = object(1); copyInto(t256119, get(o_99676, NM(2256), SITE(168723))); Value{t256119}; }); }); Value n3_99678 = ({ const Value t256121 = call(G.things19_5360, undefined, nullptr, uint32_t(0)); ({ const Value t256122[] = {o_99676}; invoke(t256121, NM(334), SITE(168724), t256122, uint32_t(1)); }); });
(void)call(f3_99675, undefined, nullptr, uint32_t(0));
if (!truthy(call(G.inMenu_5358, undefined, nullptr, uint32_t(0)))) {
return ({ const Value t256123[] = {null}; call(G.point_5362, undefined, t256123, uint32_t(1)); });
}
Value l_99679 = call(G.things19_5360, undefined, nullptr, uint32_t(0));
(void)({ const Value t256124[] = {(truthy(({ const Value t256129 = l_99679; ({ const Value t256130[] = {o_99676}; invoke(t256129, NM(249), SITE(168727), t256130, uint32_t(1)); }); })) ? o_99676 : ({ const Value t256128 = ({ const Value t256127 = ({ const Value t256125 = l_99679; ({ const Value t256126[] = {Value(function(w19306, "", 1, {d_99677}, 2))}; invoke(t256125, NM(332), SITE(168725), t256126, uint32_t(1)); }); }); truthy(t256127) ? t256127 : element(l_99679, Jmin(Jmax(0.0, num(n3_99678)), (num(lengthOf(l_99679, SITE(168726))) - 1.0))); }); truthy(t256128) ? t256128 : call(G.first2_5364, undefined, nullptr, uint32_t(0)); }))}; call(G.point_5362, undefined, t256124, uint32_t(1)); });
return undefined;
}
// function 162398
Value w19344(const Call& c) { Globals& G = *now_; (void)c;      
return (truthy(call(G.still10_5368, undefined, nullptr, uint32_t(0))) ? ({ const Value t256184[] = {Value((-1.0))}; call(G.next2_5275, undefined, t256184, uint32_t(1)); }) : ({ const bool t256185 = !equal(get(G.S36_5175, NM(1000), SITE(168772)), TX(15)); !t256185 ? Value(t256185) : call(G.cycBox_5291, undefined, nullptr, uint32_t(0)); }));
}
void endOf35() {}
extern const Place PLACES35[] = {{(const void*)f136, "form.js:58 onto"},
{(const void*)w182, "germanchurches.js:49 function"},
{(const void*)f196, "alpsview.js:10 flag"},
{(const void*)f230, "window.js:20 ink"},
{(const void*)w231, "window.js:20 function"},
{(const void*)f429, "roadfine.js:65 at14"},
{(const void*)f476, "massif.js:22 X"},
{(const void*)f486, "figure.js:141 figure"},
{(const void*)f513, "figure.js:176 head"},
{(const void*)w558, "figure.js:196 cane"},
{(const void*)w585, "figure.js:198 harp"},
{(const void*)w630, "fauna.js:188 function"},
{(const void*)w631, "fauna.js:189 function"},
{(const void*)w786, "roadstop.js:55 function"},
{(const void*)g862, "stationlocal.js:57 function"}, {(const void*)w862, "stationlocal.js:57 function"},
{(const void*)w865, "stationlocal.js:57 function"},
{(const void*)w893, "stationlocal.js:70 function"},
{(const void*)g994, "stationlocal.js:131 function"}, {(const void*)w994, "stationlocal.js:131 function"},
{(const void*)g1012, "stationlocal.js:147 function"}, {(const void*)w1012, "stationlocal.js:147 function"},
{(const void*)g1131, "stationwild.js:48 function"}, {(const void*)w1131, "stationwild.js:48 function"},
{(const void*)w1251, "stationrest.js:63 function"},
{(const void*)g1302, "stationmoonrest.js:34 function"}, {(const void*)w1302, "stationmoonrest.js:34 function"},
{(const void*)w1443, "stationlife.js:230 function"},
{(const void*)f1522, "carart.js:1159 spline"}, {(const void*)w1522, "carart.js:1159 spline"},
{(const void*)f1525, "carart.js:1181 f3"},
{(const void*)w1553, "carart.js:1235 arc"},
{(const void*)w1747, "roadcut.js:19 function"},
{(const void*)f1861, "roadpaint.js:82 done2"},
{(const void*)f1878, "roadpaint.js:105 lit6"},
{(const void*)f1919, "shelter.js:6 inside5"},
{(const void*)f1959, "roadview.js:338 ribs3"},
{(const void*)w2009, "roadview.js:420 function"},
{(const void*)f2050, "roadview.js:498 dim22"},
{(const void*)w2076, "roadview.js:574 function"},
{(const void*)w2183, "roadview.js:179 function"},
{(const void*)w2241, "roadview.js:549 function"},
{(const void*)w2246, "roadview.js:561 tracks"},
{(const void*)f2269, "roadview.js:758 X"},
{(const void*)w2283, "roadview.js:777 function"},
{(const void*)w2328, "nevadaview.js:76 function"},
{(const void*)f2613, "africamarket.js:91 r"}, {(const void*)w2613, "africamarket.js:91 r"},
{(const void*)f2641, "asiaview.js:117 put5"},
{(const void*)w2725, "asiaplaces.js:91 function"},
{(const void*)f2753, "africaplaces.js:35 at14"},
{(const void*)f2783, "africaplaces.js:104 r"}, {(const void*)w2783, "africaplaces.js:104 r"},
{(const void*)w2834, "floridaview.js:305 function"},
{(const void*)w3129, "mooncity.js:231 function"},
{(const void*)f3175, "moonlockview.js:38 G15"},
{(const void*)w3202, "moonlockview.js:107 function"},
{(const void*)f3208, "moonlockview.js:121 lockPanels"},
{(const void*)w3212, "moonlockview.js:127 function"},
{(const void*)w3251, "dreamview.js:55 function"},
{(const void*)w3305, "japankit.js:158 function"},
{(const void*)f3316, "japankit.js:172 X2"},
{(const void*)f3331, "japantokyo.js:46 put5"},
{(const void*)w3467, "japantowns.js:39 function"},
{(const void*)w3556, "mould.js:14 lineTo"},
{(const void*)f3607, "coarse.js:74 farms"},
{(const void*)w3844, "form3.js:114 function"},
{(const void*)f4015, "lines.js:17 pt"},
{(const void*)w4275, "solid.js:117 function"},
{(const void*)f4324, "traffic.js:150 big"},
{(const void*)w4327, "traffic.js:152 function"},
{(const void*)f4411, "room.js:84 inset"},
{(const void*)f4414, "sides.js:10 poly2"},
{(const void*)f4577, "builder.js:14 here3"},
{(const void*)f4649, "career.js:72 useCars"},
{(const void*)w4690, "career.js:338 function"},
{(const void*)w4709, "career.js:370 function"},
{(const void*)f4787, "career.js:708 callAfter"},
{(const void*)w4896, "shopyard.js:26 function"},
{(const void*)w5062, "shopollie.js:92 function"},
{(const void*)w5124, "shopdrive.js:41 function"},
{(const void*)f5291, "shopshed.js:206 silence"},
{(const void*)w5367, "shopshed.js:280 function"},
{(const void*)f5494, "shopacts.js:128 patch3"}, {(const void*)w5494, "shopacts.js:128 patch3"},
{(const void*)w5517, "shopacts.js:177 function"},
{(const void*)w5568, "shopdeal.js:100 function"},
{(const void*)w5599, "shopbig.js:31 at"},
{(const void*)f5608, "shopbig.js:40 book"},
{(const void*)w5626, "shopbig.js:68 function"},
{(const void*)w5653, "main.js:69 function"},
{(const void*)f5670, "main.js:172 slip2"},
{(const void*)w5671, "main.js:179 function"},
{(const void*)w5708, "main.js:459 function"},
{(const void*)w5747, "report.js:17 function"},
{(const void*)w5795, "ready.js:20 function"},
{(const void*)w5936, "draw.js:173 lines"},
{(const void*)w6010, "dials2.js:65 function"},
{(const void*)w6033, "dials2.js:144 back"},
{(const void*)w6230, "dials.js:151 function"},
{(const void*)w6253, "dials.js:219 live"},
{(const void*)w6333, "dials.js:364 function"},
{(const void*)w6387, "dials.js:417 function"},
{(const void*)w6566, "germanyview.js:127 hives"},
{(const void*)w6693, "alpsview.js:70 chairlift"},
{(const void*)w6712, "alpsview.js:89 dam"},
{(const void*)w6765, "alpsview.js:165 camp"},
{(const void*)w6944, "germanyregions.js:8 species"},
{(const void*)w7005, "germanylittles.js:87 fleamarket"},
{(const void*)w7053, "road.js:7 function"},
{(const void*)w7084, "roadcars.js:68 lorry"},
{(const void*)w7105, "roadhorn.js:13 pickWay"},
{(const void*)w7166, "roadfast.js:63 function"},
{(const void*)w7315, "traffic.js:18 usual"},
{(const void*)w7337, "traffic.js:57 step"},
{(const void*)w7338, "traffic.js:70 ask"},
{(const void*)w7348, "traffic.js:155 function"},
{(const void*)w7383, "figure.js:31 kick"},
{(const void*)w7427, "figure.js:76 punch"},
{(const void*)w7521, "wildkin.js:30 ready"},
{(const void*)w7532, "wildkin.js:139 macaqueWalk"},
{(const void*)w7570, "roadside.js:52 on"},
{(const void*)w7609, "roadyard.js:51 opens"},
{(const void*)w7708, "roadstop.js:139 gap"},
{(const void*)w7786, "stationrest.js:32 function"},
{(const void*)w7898, "stationway.js:36 deep"},
{(const void*)w7910, "stationlife.js:45 function"},
{(const void*)w7946, "stationlife.js:101 function"},
{(const void*)w8001, "stationlife.js:163 direct"},
{(const void*)w8120, "stationlife.js:257 handcart"},
{(const void*)f8170, "roadherd.js:17 h4"},
{(const void*)w8303, "carart.js:1333 lumOf"},
{(const void*)w8452, "roadage.js:129 skids"},
{(const void*)w8457, "roadage.js:138 earth"},
{(const void*)w8487, "cloudpaint.js:24 dice3"},
{(const void*)w8529, "cloudpaint.js:173 st"},
{(const void*)w8542, "skylight.js:6 openOf"},
{(const void*)w8555, "clouds.js:115 constructor"},
{(const void*)w8586, "weather.js:57 function"},
{(const void*)w8614, "wild.js:18 when"},
{(const void*)w8632, "wild.js:58 washing"},
{(const void*)f8721, "weatherview.js:83 lay2"},
{(const void*)w8744, "weatherview.js:130 front"},
{(const void*)w9069, "roadview.js:150 dodges"},
{(const void*)w9108, "alpssights.js:59 oldfort"},
{(const void*)w9197, "alpsland.js:9 crag"},
{(const void*)w9212, "alpsland.js:22 over6"},
{(const void*)w9354, "nevadaview.js:8 near5"},
{(const void*)w9365, "nevadaview.js:17 glow"},
{(const void*)w9396, "nevadaview.js:61 rig"},
{(const void*)w9423, "nevadaview.js:209 trailers"},
{(const void*)w9465, "nevadaview.js:268 function"},
{(const void*)w9482, "nevadaview.js:282 shield"},
{(const void*)w9520, "nevadaland.js:8 function"},
{(const void*)w9556, "nevadaland.js:97 hue"},
{(const void*)w9647, "nevadasights.js:15 block2"},
{(const void*)w9687, "nevadasights.js:57 function"},
{(const void*)w9700, "nevadasights.js:77 framing"},
{(const void*)w9716, "nevadasights.js:94 function"},
{(const void*)w9812, "nevadalittles.js:36 saltcamp"},
{(const void*)w10118, "africalittles.js:37 impala"},
{(const void*)w10151, "africalittles.js:56 sheepflock"},
{(const void*)w10280, "africaview.js:78 function"},
{(const void*)w10336, "africamarket.js:12 function"},
{(const void*)w10344, "africamarket.js:19 plastic"},
{(const void*)w10389, "africamarket.js:71 S_wood"},
{(const void*)w10474, "asiaview.js:231 function"},
{(const void*)w10515, "asiaview.js:309 function"},
{(const void*)w10540, "asiaview.js:350 fallen"},
{(const void*)f10712, "africaplaces.js:124 u"},
{(const void*)w10742, "africaplaces.js:156 minaret"},
{(const void*)w10775, "africaplaces.js:196 faded"},
{(const void*)w10839, "africa.js:70 species"},
{(const void*)w10958, "asia.js:20 beach2"},
{(const void*)w10973, "asia.js:66 species"},
{(const void*)w11015, "floridaview.js:31 sabal"},
{(const void*)w11038, "floridaview.js:143 X"},
{(const void*)w11101, "floridaview.js:211 function"},
{(const void*)w11107, "floridaview.js:226 volley"},
{(const void*)w11134, "floridaview.js:252 kayaks"},
{(const void*)w11138, "floridaview.js:256 heron"},
{(const void*)w11156, "floridaview.js:276 function"},
{(const void*)w11302, "floridaplaces.js:226 function"},
{(const void*)w11309, "floridaplaces.js:233 function"},
{(const void*)w11557, "moonstamp.js:80 basalt"},
{(const void*)w11577, "moontown.js:36 campus"},
{(const void*)w11597, "moontown.js:56 slide"},
{(const void*)w11659, "mooncity.js:6 span3"},
{(const void*)w11671, "mooncity.js:15 top"},
{(const void*)w11704, "mooncity.js:127 span"},
{(const void*)w11731, "mooncity.js:244 set"},
{(const void*)w11736, "moonsky.js:62 lamp6"},
{(const void*)w11775, "moonlockview.js:118 F"},
{(const void*)w11917, "dreamview.js:161 function"},
{(const void*)w11932, "dream.js:15 flat6"},
{(const void*)w11963, "japankit.js:19 crop2"},
{(const void*)w11972, "japankit.js:47 soft6"},
{(const void*)w11981, "japankit.js:61 roof2"},
{(const void*)w12041, "japantokyo.js:25 can3"},
{(const void*)w12080, "japantowns.js:7 lattice2"},
{(const void*)w12174, "japanplaces.js:80 redbridge"},
{(const void*)w12271, "japanlittles.js:96 nobori"},
{(const void*)w12315, "japanlittles.js:141 cyclists"},
{(const void*)w12316, "japanlittles.js:143 steamvent"},
{(const void*)f12336, "japancars.js:35 mat5"},
{(const void*)w12604, "mend.js:8 function"},
{(const void*)w12657, "close.js:40 dir"},
{(const void*)w12697, "moon.js:51 function"},
{(const void*)w12749, "moon.js:89 function"},
{(const void*)w12813, "moon.js:140 function"},
{(const void*)w13227, "scene.js:167 function"},
{(const void*)w13350, "pen.js:13 mix9"},
{(const void*)w13454, "traffic.js:138 over"},
{(const void*)w13481, "traffic.js:196 back"},
{(const void*)w13489, "traffic.js:221 lid"},
{(const void*)w13522, "traffic.js:269 nose"},
{(const void*)w13550, "traffic.js:294 function"},
{(const void*)w13624, "traffic.js:443 ustape"},
{(const void*)w13659, "traffic.js:500 back"},
{(const void*)w13664, "traffic.js:505 nose"},
{(const void*)w13747, "traffic.js:649 function"},
{(const void*)w13842, "eight.js:565 dash"},
{(const void*)w13869, "young.js:12 function"},
{(const void*)f13882, "young.js:22 m3"},
{(const void*)w13887, "young.js:28 stalks"},
{(const void*)w14066, "icons.js:56 rear"},
{(const void*)w14073, "icons.js:158 dash"},
{(const void*)w14124, "cars3.js:18 mesh2"},
{(const void*)w14134, "cars3.js:81 bonnet"},
{(const void*)w14246, "hoods.js:7 wing2"},
{(const void*)w14251, "hoods.js:13 raise"},
{(const void*)w14259, "hoods.js:27 draw"},
{(const void*)w14293, "hoods.js:77 draw"},
{(const void*)w14306, "hoods.js:93 draw"},
{(const void*)w14310, "hoods.js:97 draw"},
{(const void*)w14401, "maker.js:31 function"},
{(const void*)w14518, "folk.js:30 function"},
{(const void*)w14533, "sunmap.js:22 function"},
{(const void*)f14648, "view.js:118 front6"},
{(const void*)w14699, "clocks.js:108 on"},
{(const void*)w14747, "clocks.js:259 dial"},
{(const void*)w14824, "young.js:9 door"},
{(const void*)w14858, "eight.js:73 door"},
{(const void*)w14947, "glass.js:3 function"},
{(const void*)w15007, "scene.js:139 sip"},
{(const void*)w15034, "scene.js:199 fx"},
{(const void*)w15060, "scene.js:300 event"},
{(const void*)w15230, "ride.js:50 function"},
{(const void*)w15279, "order.js:4 function"},
{(const void*)f15363, "garage.js:75 n3"},
{(const void*)w15424, "crowd.js:213 play"},
{(const void*)w15465, "crowd.js:270 function"},
{(const void*)w15494, "surroundlife.js:14 function"},
{(const void*)w15552, "surroundlife.js:74 function"},
{(const void*)w15685, "surroundlife.js:206 eve5"},
{(const void*)w15797, "surround.js:121 function"},
{(const void*)w15802, "surround.js:126 function"},
{(const void*)w15812, "surround.js:137 function"},
{(const void*)w15829, "surround.js:155 function"},
{(const void*)w15883, "surround.js:218 function"},
{(const void*)w15898, "surround.js:231 function"},
{(const void*)w15953, "station.js:47 credits"},
{(const void*)w16064, "radio.js:35 function"},
{(const void*)w16185, "stage.js:119 function"},
{(const void*)f16203, "stage.js:159 box10"},
{(const void*)w16290, "venue.js:118 glow"},
{(const void*)w16322, "roadfeel.js:7 constructor"},
{(const void*)w16352, "tour.js:54 function"},
{(const void*)w16373, "tour.js:93 function"},
{(const void*)w16386, "tour.js:140 shine"},
{(const void*)w16396, "tour.js:164 floor"},
{(const void*)w16405, "tour.js:177 function"},
{(const void*)w16535, "career.js:180 plus"},
{(const void*)w16549, "career.js:203 sprayPrice"},
{(const void*)w16560, "career.js:226 function"},
{(const void*)w16617, "career.js:383 function"},
{(const void*)w16666, "career.js:459 ok"},
{(const void*)w16819, "career.js:623 roadRubber"},
{(const void*)w16864, "career.js:888 paid"},
{(const void*)w16893, "career.js:920 function"},
{(const void*)w16926, "career.js:934 function"},
{(const void*)w16974, "career.js:964 function"},
{(const void*)w16982, "career.js:968 table"},
{(const void*)w16998, "careerrun.js:6 function"},
{(const void*)w17018, "careerrun.js:41 function"},
{(const void*)w17021, "careerrun.js:49 restore"},
{(const void*)w17168, "shopmarta.js:50 drawing"},
{(const void*)w17212, "shopollie.js:1 plan"},
{(const void*)w17305, "shopollie.js:110 function"},
{(const void*)w17352, "shopollie.js:181 function"},
{(const void*)w17373, "shopollie.js:185 at"},
{(const void*)w17383, "shopollie.js:191 function"},
{(const void*)w17403, "shophome.js:1 has"},
{(const void*)w17433, "shopdrive.js:6 css10"},
{(const void*)w17709, "shopshed.js:149 low7"},
{(const void*)w17834, "shoplife.js:34 function"},
{(const void*)w17866, "shoplife.js:44 at"},
{(const void*)w17944, "shopsound.js:21 ctx"},
{(const void*)w18028, "shop.js:59 function"},
{(const void*)w18162, "shopdeal.js:54 function"},
{(const void*)w18202, "shopbig.js:57 ring4"},
{(const void*)w18255, "firstplaces.js:12 who3"},
{(const void*)w18288, "firstplaces.js:76 light"},
{(const void*)w18526, "tin.js:109 function"},
{(const void*)w18621, "weekcard.js:84 throw"},
{(const void*)w18703, "weekcard.js:138 box"},
{(const void*)w18774, "weekcard.js:184 function"},
{(const void*)w18900, "careerview.js:173 function"},
{(const void*)w19046, "main.js:220 handName"},
{(const void*)w19059, "main.js:226 lampUp"},
{(const void*)w19073, "main.js:241 burnable"},
{(const void*)w19241, "main.js:383 function"},
{(const void*)w19305, "main.js:437 keep3"},
{(const void*)w19344, "main.js:444 function"},
{(const void*)endOf35, nullptr}};
extern const size_t PLACED35 = sizeof PLACES35 / sizeof(Place);
