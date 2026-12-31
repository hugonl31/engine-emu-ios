#include "game.hpp"
// stream 10169
Value f61(Value time_8021, double rate_8022, double j_8023, Value n3_8024, Value off3_8025) { Globals& G = *now_; if (missing(off3_8025)) off3_8025 = Value(0.0); 
double p_8026 = (num(time_8021) * rate_8022); double A3_8027 = Jmin((0.42 / num(n3_8024)), 0.15); double q2_8028 = ((j_8023 * 1.71) + (num(off3_8025) * 5.3));
return ({ const Value t642[] = {add(add(Value((p_8026 + (j_8023 / num(n3_8024)))), off3_8025), Value((A3_8027 * ((0.6 * std::sin(((p_8026 * 3.9) + (q2_8028 * 2.3)))) + (0.4 * std::sin((((p_8026 * 2.3) + (q2_8028 * 4.1)) + 1.0)))))))}; call(G.frac_398, undefined, t642, uint32_t(1)); });
}
// function 10544
Value w84(const Call& c) { (void)c;     Value a2_8183 = c[0]; Value b_8184 = c[1]; 
return Value(({ const double t841 = ({ Value t839 = element(a2_8183, 0.0); (num(t839) - num(element(b_8184, 0.0))); }); truthy(t841) ? t841 : ({ Value t840 = element(a2_8183, 1.0); (num(t840) - num(element(b_8184, 1.0))); }); }));
}
// dim 11190
Value w152(const Call& c) { Globals& G = *now_; (void)c;   Box* P15_8588 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value css12_8571 = c.fn->held_()[1]; const Value L3_8573 = c.fn->held_()[2]; const Value c2_8570 = c.fn->held_()[3];  Value l_8631 = c[0]; Value t1392 = c[1]; if (t1392.undef()) t1392 = Value(0.2); Value a2_8632 = t1392; 
(void)({ const Value t1393 = P15_8588->v; ({ const Value t1394[] = {l_8631}; invoke(t1393, NM(274), SITE(946), t1394, uint32_t(1)); }); });
(void)({ const Value t1396 = ({ const Value t1395[] = {G.BLACK2_461, Value((num(a2_8632) * (0.45 + (0.55 * num(get(L3_8573, NM(293), SITE(947)))))))}; call(css12_8571, undefined, t1395, uint32_t(2)); }); set(c2_8570, NM(27), t1396, SITE(948)); t1396; });
(void)({ const Value t1397 = c2_8570; invoke(t1397, NM(182), SITE(949), nullptr, uint32_t(0)); });
return undefined;
}
// l 11251
Value f159(double u_8696, double v_8697, Value a2_8688, Value w_8690, Value b_8689, double e_8694, Value w1_8693, Value h4_8691) { 
return listed({listed({add(a2_8688, Value((num(w_8690) * u_8696))), b_8689}), listed({({ Value t1500 = add(a2_8688, Value(e_8694)); add(t1500, Value((num(w1_8693) * u_8696))); }), add(b_8689, h4_8691)}), listed({({ Value t1501 = add(a2_8688, Value(e_8694)); add(t1501, Value((num(w1_8693) * v_8697))); }), add(b_8689, h4_8691)}), listed({add(a2_8688, Value((num(w_8690) * v_8697))), b_8689})});
}
// heart 18479
Value f312(Value K_10045, Value q2_10046, Value T5_10047) { Globals& G = *now_; 
const Value t4445 = q2_10046; needObject(t4445); Value kind3_10048 = get(t4445, NM(57), SITE(2835)); Value g_10049 = get(t4445, NM(266), SITE(2836)); Value m3_10050 = get(T5_10047, NM(265), SITE(2837)); Value r_10051 = Value(function(w313, "r", 1, {K_10045, g_10049}, 2)); Value P15_10052 = f139(K_10045, made(SHAPE(38), {Value(({ Value t4446 = get(T5_10047, NM(114), SITE(2838)); (num(t4446) - ((num(get(element(G.CHURCH_564, kind3_10048), NM(4), SITE(2839))) / 2.0) * num(m3_10050))); })), add(get(T5_10047, NM(8), SITE(2840)), Value(1.0)), m3_10050, ({ const Value t4447[] = {K_10045}; call(G.near_530, undefined, t4447, uint32_t(1)); }), get(K_10045, NM(269), SITE(2841)), r_10051}), undefined);
(void)({ const Value t4448 = element(G.CHURCH_564, kind3_10048); ({ const Value t4449[] = {P15_10052, r_10051, Value(double(i32(num(g_10049)) & i32(1023.0)))}; invoke(t4448, NM(334), SITE(2842), t4449, uint32_t(3)); }); });
{
const Value t4450 = listOf(element(G.LIT2_763, kind3_10048)); Value x02_10054 = element(t4450, 0.0); Value x12_10055 = element(t4450, 1.0); Value up6_10056 = element(t4450, 2.0);
(void)({ const Value t4451 = P15_10052; ({ const Value t4452[] = {listed({listed({x02_10054, Value((-2.0))}), listed({x02_10054, up6_10056}), listed({x12_10055, up6_10056}), listed({x12_10055, Value((-2.0))})}), Value(0.3), Value(0.3)}; invoke(t4451, NM(282), SITE(2843), t4452, uint32_t(3)); }); });
}
(void)({ const Value t4453 = P15_10052; ({ const Value t4454[] = {Value((-7.0)), Value(0.0), Value(11.0), TX(91), Value(2.0)}; invoke(t4453, NM(291), SITE(2844), t4454, uint32_t(5)); }); });
(void)({ const Value t4455 = P15_10052; ({ const Value t4456[] = {add(get(element(G.CHURCH_564, kind3_10048), NM(4), SITE(2845)), Value(6.0)), Value(0.0), Value(12.0), TX(91), Value(4.0)}; invoke(t4455, NM(291), SITE(2846), t4456, uint32_t(5)); }); });
return undefined;
}
Value w312(const Call& c) { (void)c;  return Value(f312(c[0], c[1], c[2])); }
// level_ 20443
double f331(Value a2_10261, Value b_10262, Box* REG_10108) { 
return (truthy(({ const Value t5039 = f393(a2_10261, TX(220), REG_10108); truthy(t5039) ? t5039 : f393(b_10262, TX(220), REG_10108); })) ? 0.0 : 0.012);
}
// function 20757
Value w381(const Call& c) { (void)c;     Value a2_10468 = c[0]; Value b_10469 = c[1]; 
return Value(({ Value t5240 = get(a2_10468, NM(7), SITE(3319)); (num(t5240) - num(get(b_10469, NM(7), SITE(3320)))); }));
}
// set8 20761
Value f387(Value x_10487, Value z_10488, double e_10489, Value i_10490, Value was_10478, Value put7_10471, Value what_10472, Box* seed2_10105, Value out10_10470) { 
(void)({ const Value t5261 = was_10478; ({ const Value t5262[] = {x_10487}; invoke(t5261, NM(2), SITE(3340), t5262, uint32_t(1)); }); });
(void)({ const Value t5263[] = {TX(204), x_10487, made(SHAPE(55), {what_10472, z_10488, Value(std::floor((1000000.0 * num(f383(e_10489, i_10490, seed2_10105, out10_10470))))), TX(2)})}; call(put7_10471, undefined, t5263, uint32_t(3)); });
return undefined;
}
// drawn2 20398
Value f427(Value j_10605, Value key7_10606, Box* seed2_10105, Box* REG_10108, Box* journeys9_10115, Box* JOURNEYS_10109) { Globals& G = *now_; 
if (truthy(({ const Value t5436 = ({ const Value t5433 = G.ONE_430; ({ const Value t5434[] = {key7_10606}; invoke(t5433, NM(58), SITE(3484), t5434, uint32_t(1)); }); }); !truthy(t5436) ? t5436 : Value(Jmod((Jmod(num(add(j_10605, Value(std::floor((num(({ const Value t5435[] = {seed2_10105->v, Value(61.0), f421(key7_10606)}; call(G.hash_260, undefined, t5435, uint32_t(3)); })) * 3.0))))), 3.0) + 3.0), 3.0)); }))) {
return null;
}
Value l_10607 = f424(j_10605, key7_10606, REG_10108, journeys9_10115, JOURNEYS_10109, seed2_10105);
return (truthy(lengthOf(l_10607, SITE(3486))) ? element(l_10607, std::floor(({ Value t5438 = ({ const Value t5437[] = {seed2_10105->v, Value(62.0), j_10605, f421(key7_10606)}; call(G.hash_260, undefined, t5437, uint32_t(4)); }); (num(t5438) * num(lengthOf(l_10607, SITE(3485)))); }))) : null);
}
// ok2 20406
Value f429(Value q2_10614, Value p_10612) { 
return ({ const Value t5444 = p_10612; ({ const Value t5445[] = {Value(function(w430, "", 1, {q2_10614}, 2))}; invoke(t5444, NM(331), SITE(3490), t5445, uint32_t(1)); }); });
}
Value w429(const Call& c) { (void)c; const Value p_10612 = c.fn->held_()[0]; return Value(f429(c[0], p_10612)); }
// ride2 21148
Value f486(Value o_10872, Value to2_10873, double acc_10874, double top3_10875, Value kind3_10876, Value dt_10877) { Globals& G = *now_; 
if (({ Value t5704 = get(o_10872, NM(558), SITE(3697)); equal(t5704, ({ 0.0; undefined; })); })) {
(void)({ const double t5706 = ({ const double t5705 = 0.0; set(o_10872, NM(559), Value(t5705), SITE(3698)); t5705; }); set(o_10872, NM(558), Value(t5706), SITE(3699)); t5706; });
}
(void)({ const Value t5708 = o_10872; Value t5707 = get(t5708, NM(560), SITE(3700)); if (t5707.none()) { t5707 = Value(0.0); set(t5708, NM(560), t5707, SITE(3701)); } t5707; });
if (!less(dt_10877, Value(0.0), 1)) {
return undefined;
}
{
double most2_10886 = (0.13 * num(({ const Value t5709 = get(o_10872, NM(188), SITE(3702)); !t5709.none() ? t5709 : Value(14.0); })));
if ((std::fabs(num(({ const Value t5710 = get(o_10872, NM(557), SITE(3703)); truthy(t5710) ? t5710 : Value(0.0); }))) > most2_10886)) {
{
(void)({ const double t5711 = (Jsign(num(get(o_10872, NM(557), SITE(3704)))) * most2_10886); set(o_10872, NM(557), Value(t5711), SITE(3705)); t5711; });
(void)({ const Value t5712 = null; set(o_10872, NM(513), t5712, SITE(3706)); t5712; });
}
}
}
Value C6_10878 = get(o_10872, NM(513), SITE(3707));
if (truthy(({ const Value t5719 = ({ const Value t5717 = ({ const Value t5716 = ({ const Value t5713 = C6_10878; !truthy(t5713) ? t5713 : Value(!truthy(get(C6_10878, NM(128), SITE(3708)))); }); !truthy(t5716) ? t5716 : Value((({ Value t5715 = get(C6_10878, NM(561), SITE(3709)); (num(t5715) * num(({ const Value t5714 = get(o_10872, NM(557), SITE(3710)); truthy(t5714) ? t5714 : Value(0.0); }))); }) <= 0.0)); }); !truthy(t5717) ? t5717 : Value((std::fabs(num(get(C6_10878, NM(561), SITE(3711)))) > 0.0001)); }); !truthy(t5719) ? t5719 : Value((std::fabs(({ Value t5718 = get(C6_10878, NM(7), SITE(3712)); (num(t5718) - num(get(o_10872, NM(54), SITE(3713)))); })) > 1e-7)); }))) {
(void)({ const double t5720 = 0.4; set(o_10872, NM(410), Value(t5720), SITE(3714)); t5720; });
} else {
if (less(get(o_10872, NM(410), SITE(3715)), Value(0.0), 1)) {
(void)({ const Value t5721 = o_10872; const Value t5723 = get(t5721, NM(410), SITE(3716)); const double t5724 = (num(t5723) - num(dt_10877)); set(t5721, NM(410), Value(t5724), SITE(3717)); t5724; });
}
}
if (less(get(o_10872, NM(410), SITE(3718)), Value(0.0), 1)) {
(void)(to2_10873 = ({ 0.0; undefined; }));
}
bool free4_10879 = ({ Value t5725 = to2_10873; equal(t5725, ({ 0.0; undefined; })); });
if (truthy(({ const Value t5740 = ({ const Value t5737 = ({ const Value t5735 = ({ const Value t5731 = ({ const Value t5729 = ({ const Value t5727 = ({ const bool t5726 = !truthy(C6_10878); t5726 ? Value(t5726) : get(C6_10878, NM(128), SITE(3719)); }); truthy(t5727) ? t5727 : Value(!equal(get(C6_10878, NM(499), SITE(3720)), Value(free4_10879))); }); truthy(t5729) ? t5729 : Value((!free4_10879 && (std::fabs(({ Value t5728 = get(C6_10878, NM(534), SITE(3721)); (num(t5728) - num(to2_10873)); })) > 0.004))); }); truthy(t5731) ? t5731 : Value(({ Value t5730 = kind3_10876; less(t5730, get(C6_10878, NM(57), SITE(3722)), 1); })); }); truthy(t5735) ? t5735 : Value(((!free4_10879 && (({ Value t5732 = get(C6_10878, NM(562), SITE(3723)); (num(t5732) - num(get(C6_10878, NM(153), SITE(3724)))); }) > 0.5)) && (({ double t5733 = top3_10875; (t5733 > (num(get(C6_10878, NM(13), SITE(3725))) * 1.25)); }) || ({ double t5734 = acc_10874; (t5734 > (num(get(C6_10878, NM(563), SITE(3726))) * 1.25)); })))); }); truthy(t5737) ? t5737 : Value((std::fabs(({ Value t5736 = get(C6_10878, NM(7), SITE(3727)); (num(t5736) - num(get(o_10872, NM(54), SITE(3728)))); })) > 0.000001)); }); truthy(t5740) ? t5740 : Value((std::fabs(({ Value t5739 = get(C6_10878, NM(561), SITE(3729)); (num(t5739) - num(({ const Value t5738 = get(o_10872, NM(557), SITE(3730)); truthy(t5738) ? t5738 : Value(0.0); }))); })) > 0.000001)); }))) {
{
Value goal_10887 = (free4_10879 ? ({ Value t5742 = get(o_10872, NM(54), SITE(3731)); add(t5742, Value((num(({ const Value t5741 = get(o_10872, NM(557), SITE(3732)); truthy(t5741) ? t5741 : Value(0.0); })) * 0.4))); }) : to2_10873); double d_10888 = ({ double t5743 = (num(goal_10887) - num(get(o_10872, NM(54), SITE(3733)))); (t5743 * G.LANE2_838); });
if (((((std::fabs(d_10888) < 0.004) && (std::fabs(num(({ const Value t5744 = get(o_10872, NM(557), SITE(3734)); truthy(t5744) ? t5744 : Value(0.0); }))) < 0.002)) && (std::fabs(num(get(o_10872, NM(558), SITE(3735)))) < 0.002)) && (std::fabs(num(get(o_10872, NM(559), SITE(3736)))) < 0.01))) {
{
(void)({ const Value t5745 = goal_10887; set(o_10872, NM(54), t5745, SITE(3737)); t5745; });
(void)({ const double t5749 = ({ const double t5748 = ({ const double t5747 = ({ const double t5746 = 0.0; set(o_10872, NM(560), Value(t5746), SITE(3738)); t5746; }); set(o_10872, NM(559), Value(t5747), SITE(3739)); t5747; }); set(o_10872, NM(558), Value(t5748), SITE(3740)); t5748; }); set(o_10872, NM(557), Value(t5749), SITE(3741)); t5749; });
(void)({ const Value t5750 = null; set(o_10872, NM(513), t5750, SITE(3742)); t5750; });
return undefined;
}
}
if (truthy(({ const Value t5752 = C6_10878; !truthy(t5752) ? t5752 : Value(({ Value t5751 = get(C6_10878, NM(57), SITE(3743)); less(t5751, kind3_10876, 1); })); }))) {
{
(void)(kind3_10876 = get(C6_10878, NM(57), SITE(3744)));
(void)(acc_10874 = ({ double t5753 = acc_10874; Jmax(t5753, num(get(C6_10878, NM(563), SITE(3745)))); }));
(void)(top3_10875 = ({ double t5754 = top3_10875; Jmax(t5754, num(get(C6_10878, NM(13), SITE(3746)))); }));
}
}
(void)(C6_10878 = ({ const Value t5757 = ({ double t5755 = acc_10874; double t5756 = top3_10875; f485(o_10872, d_10888, Value(t5755), t5756, kind3_10876); }); set(o_10872, NM(513), t5757, SITE(3747)); t5757; }));
(void)({ Value t5759 = C6_10878; ({ const double t5758 = acc_10874; set(t5759, NM(563), Value(t5758), SITE(3748)); t5758; }); });
(void)({ Value t5761 = C6_10878; ({ const double t5760 = top3_10875; set(t5761, NM(13), Value(t5760), SITE(3749)); t5760; }); });
(void)({ Value t5763 = C6_10878; ({ const Value t5762 = to2_10873; set(t5763, NM(534), t5762, SITE(3750)); t5762; }); });
(void)({ const Value t5764 = goal_10887; set(C6_10878, NM(564), t5764, SITE(3751)); t5764; });
(void)({ const bool t5765 = free4_10879; set(C6_10878, NM(499), Value(t5765), SITE(3752)); t5765; });
(void)({ Value t5767 = C6_10878; ({ const Value t5766 = kind3_10876; set(t5767, NM(57), t5766, SITE(3753)); t5766; }); });
(void)({ Value t5769 = C6_10878; ({ const Value t5768 = get(o_10872, NM(54), SITE(3754)); set(t5769, NM(255), t5768, SITE(3755)); t5768; }); });
(void)({ const double t5770 = 0.0; set(C6_10878, NM(153), Value(t5770), SITE(3756)); t5770; });
}
}
Value p0_10880 = get(o_10872, NM(558), SITE(3757)); Value w0_10881 = ({ const Value t5771 = get(o_10872, NM(560), SITE(3758)); truthy(t5771) ? t5771 : Value(0.0); }); Value x02_10882 = get(o_10872, NM(54), SITE(3759)); Value v0_10883 = ({ const Value t5772 = get(o_10872, NM(557), SITE(3760)); truthy(t5772) ? t5772 : Value(0.0); });
(void)({ const Value t5773 = C6_10878; const Value t5775 = get(t5773, NM(153), SITE(3761)); const Value t5776 = add(t5775, dt_10877); set(t5773, NM(153), t5776, SITE(3762)); t5776; });
if (({ Value t5777 = get(C6_10878, NM(153), SITE(3763)); less(t5777, get(C6_10878, NM(562), SITE(3764)), 3); })) {
{
(void)({ const Value t5778 = get(C6_10878, NM(564), SITE(3765)); set(o_10872, NM(54), t5778, SITE(3766)); t5778; });
(void)({ const double t5781 = ({ const double t5780 = ({ const double t5779 = 0.0; set(o_10872, NM(559), Value(t5779), SITE(3767)); t5779; }); set(o_10872, NM(558), Value(t5780), SITE(3768)); t5780; }); set(o_10872, NM(557), Value(t5781), SITE(3769)); t5781; });
}
} else {
{
const Value t5784 = listOf(({ const Value t5782[] = {C6_10878, Value(({ Value t5783 = get(C6_10878, NM(153), SITE(3770)); (num(t5783) / num(get(C6_10878, NM(562), SITE(3771)))); }))}; call(G.at2_849, undefined, t5782, uint32_t(2)); })); Value x_10889 = element(t5784, 0.0); Value v_10890 = element(t5784, 1.0); Value a2_10891 = element(t5784, 2.0); Value j_10892 = element(t5784, 3.0);
(void)({ const Value t5786 = ({ Value t5785 = get(C6_10878, NM(255), SITE(3772)); add(t5785, Value((num(x_10889) / G.LANE2_838))); }); set(o_10872, NM(54), t5786, SITE(3773)); t5786; });
(void)({ const double t5787 = (num(v_10890) / G.LANE2_838); set(o_10872, NM(557), Value(t5787), SITE(3774)); t5787; });
(void)({ const double t5788 = std::atan((num(a2_10891) / G.G3_837)); set(o_10872, NM(558), Value(t5788), SITE(3775)); t5788; });
(void)({ const Value t5790 = ({ const Value t5789[] = {a2_10891, j_10892}; call(G.tipOf_850, undefined, t5789, uint32_t(2)); }); set(o_10872, NM(559), t5790, SITE(3776)); t5790; });
}
}
double w_10884 = ((num(get(o_10872, NM(558), SITE(3777))) - num(p0_10880)) / num(dt_10877)); Value k_10885 = ({ const Value t5791[] = {({ const Value t5792[] = {Value(w_10884), Value((num(w0_10881) - (G.HAND_844 * num(dt_10877)))), add(w0_10881, Value((G.HAND_844 * num(dt_10877))))}; call(G.clamp4_256, undefined, t5792, uint32_t(3)); }), Value((-G.MAX_843)), Value(G.MAX_843)}; call(G.clamp4_256, undefined, t5791, uint32_t(3)); });
(void)({ const Value t5793 = k_10885; set(o_10872, NM(560), t5793, SITE(3778)); t5793; });
if ((std::fabs((num(k_10885) - w_10884)) > 0.02)) {
{
(void)({ const Value t5794 = k_10885; set(o_10872, NM(559), t5794, SITE(3779)); t5794; });
(void)({ const Value t5795 = add(p0_10880, Value((num(k_10885) * num(dt_10877)))); set(o_10872, NM(558), t5795, SITE(3780)); t5795; });
(void)({ const Value t5798 = add(v0_10883, Value((({ double t5797 = ({ double t5796 = G.G3_837; (t5796 * std::tan(num(get(o_10872, NM(558), SITE(3781))))); }); (t5797 / G.LANE2_838); }) * num(dt_10877)))); set(o_10872, NM(557), t5798, SITE(3782)); t5798; });
(void)({ const Value t5799 = add(x02_10882, Value(((num(add(v0_10883, get(o_10872, NM(557), SITE(3783)))) / 2.0) * num(dt_10877)))); set(o_10872, NM(54), t5799, SITE(3784)); t5799; });
(void)({ const bool t5800 = true; set(C6_10878, NM(128), Value(t5800), SITE(3785)); t5800; });
return undefined;
}
}
(void)({ Value t5802 = C6_10878; ({ const Value t5801 = get(o_10872, NM(54), SITE(3786)); set(t5802, NM(7), t5801, SITE(3787)); t5801; }); });
(void)({ Value t5804 = C6_10878; ({ const Value t5803 = get(o_10872, NM(557), SITE(3788)); set(t5804, NM(561), t5803, SITE(3789)); t5803; }); });
return undefined;
}
// function 23306
Value w552(const Call& c) { (void)c;   const double x02_11517 = num(c.fn->held_()[0]); const double x12_11518 = num(c.fn->held_()[1]); const double y02_11519 = num(c.fn->held_()[2]); const double y12_11520 = num(c.fn->held_()[3]);  const Value t6864 = listOf(c[0]); Value x_11538 = element(t6864, 0.0); Value y_11539 = element(t6864, 1.0); 
return Value((((less(x_11538, Value((x02_11517 - 7.0)), 1) && less(x_11538, Value((x12_11518 + 7.0)), 0)) && less(y_11539, Value((y02_11519 - 5.0)), 1)) && less(y_11539, Value((y12_11520 + 5.0)), 0)));
}
// function 26249
Value w616(const Call& c) { (void)c;     Value t_11983 = c[0]; 
return ({ const Value t7695 = t_11983; invoke(t7695, NM(611), SITE(4843), nullptr, uint32_t(0)); });
}
// pane10 26625
Value f651(Value q2_12183, Value P15_12026, Value lv_12022, double W9_12034, Value ctx_12009, Value d_12016, Value o_12014, Value tone3_12027, Value base10_12037, double fin2_12024, Value a2_12015, Value rgb11_12047, Value edge5_12042, Value grey2_12048, Value ink2_12028, double u_12035) { Globals& G = *now_; 
if (!truthy(P15_12026)) {
return ({ Value t8308 = G.GLASS3_945; double t8309 = (truthy(lv_12022) ? (W9_12034 * 0.75) : (W9_12034 * 0.8)); f629(q2_12183, t8308, Value(t8309), Value((truthy(lv_12022) ? 0.8 : 0.75)), base10_12037, ctx_12009, P15_12026, grey2_12048, edge5_12042, ink2_12028, u_12035); });
}
if (!truthy(q2_12183)) {
return undefined;
}
Value g_12184 = ({ const Value t8310 = ctx_12009; ({ const Value t8311[] = {Value(0.0), get(d_12016, NM(455), SITE(5397)), Value(0.0), Value((num(get(d_12016, NM(455), SITE(5398))) * 0.5))}; invoke(t8310, NM(295), SITE(5399), t8311, uint32_t(4)); }); });
for (Walk t8312((truthy(get(o_12014, NM(585), SITE(5400))) ? listed({listed({Value(0.0), TX(451)}), listed({Value(0.22), TX(452)}), listed({Value(0.42), TX(453)}), listed({Value(0.5), TX(454)}), listed({Value(0.62), TX(455)}), listed({Value(1.0), TX(456)})}) : G.PANE_974)); t8312.next();) { const Value t8313 = listOf(t8312.now()); Value t_12185 = element(t8313, 0.0); Value h4_12186 = element(t8313, 1.0);
(void)({ const Value t8314 = g_12184; ({ const Value t8315[] = {t_12185, ({ const Value t8316[] = {h4_12186}; call(tone3_12027, undefined, t8316, uint32_t(1)); })}; invoke(t8314, NM(45), SITE(5401), t8315, uint32_t(2)); }); });
}
(void)({ const Value t8317 = base10_12037; set(ctx_12009, NM(30), t8317, SITE(5402)); t8317; });
(void)({ const Value t8318 = g_12184; set(ctx_12009, NM(27), t8318, SITE(5403)); t8318; });
(void)({ const Value t8319 = ctx_12009; ({ const Value t8320[] = {q2_12183}; invoke(t8319, NM(182), SITE(5404), t8320, uint32_t(1)); }); });
if (equal(lv_12022, Value(2.0))) {
{
(void)({ const Value t8321 = ctx_12009; invoke(t8321, NM(35), SITE(5405), nullptr, uint32_t(0)); });
(void)({ const Value t8322 = ctx_12009; ({ const Value t8323[] = {q2_12183}; invoke(t8322, NM(317), SITE(5406), t8323, uint32_t(1)); }); });
(void)({ const Value t8324 = ctx_12009; invoke(t8324, NM(35), SITE(5407), nullptr, uint32_t(0)); });
(void)({ const Value t8325 = ctx_12009; ({ const Value t8326[] = {Value(0.0), Value((-0.8))}; invoke(t8325, NM(201), SITE(5408), t8326, uint32_t(2)); }); });
(void)({ const Value t8327 = TX(457); set(ctx_12009, NM(179), t8327, SITE(5409)); t8327; });
(void)({ const double t8328 = (num(base10_12037) * fin2_12024); set(ctx_12009, NM(30), Value(t8328), SITE(5410)); t8328; });
(void)({ const double t8329 = 4.2; set(ctx_12009, NM(183), Value(t8329), SITE(5411)); t8329; });
(void)({ const Value t8330 = ctx_12009; ({ const Value t8331[] = {q2_12183}; invoke(t8330, NM(184), SITE(5412), t8331, uint32_t(1)); }); });
(void)({ const Value t8332 = ctx_12009; invoke(t8332, NM(40), SITE(5413), nullptr, uint32_t(0)); });
Value H6_12187 = get(d_12016, NM(455), SITE(5414)); double m3_12188 = (num(get(a2_12015, NM(697), SITE(5415))) * 50.0);
(void)({ const Value t8333 = glue({TX(94), rgb11_12047, TX(1), Value((truthy(get(o_12014, NM(585), SITE(5416))) ? 0.09 : 0.06)), TX(22)}); set(ctx_12009, NM(27), t8333, SITE(5417)); t8333; });
(void)({ const double t8334 = (num(base10_12037) * fin2_12024); set(ctx_12009, NM(30), Value(t8334), SITE(5418)); t8334; });
(void)({ const Value t8335 = ctx_12009; invoke(t8335, NM(180), SITE(5419), nullptr, uint32_t(0)); });
for (Walk t8336(listed({listed({Value((-14.0)), Value(17.0)}), listed({Value(10.0), Value(6.0)})})); t8336.next();) { const Value t8337 = listOf(t8336.now()); Value e_12189 = element(t8337, 0.0); Value w_12190 = element(t8337, 1.0);
{
(void)({ const Value t8338 = ctx_12009; ({ const Value t8339[] = {add(Value(m3_12188), e_12189), Value((num(H6_12187) * 0.4))}; invoke(t8338, NM(187), SITE(5420), t8339, uint32_t(2)); }); });
(void)({ const Value t8340 = ctx_12009; ({ const Value t8341[] = {({ Value t8342 = add(Value(m3_12188), e_12189); add(t8342, Value((num(H6_12187) * 0.42))); }), H6_12187}; invoke(t8340, NM(186), SITE(5421), t8341, uint32_t(2)); }); });
(void)({ const Value t8343 = ctx_12009; ({ const Value t8344[] = {add(({ Value t8345 = add(Value(m3_12188), e_12189); add(t8345, Value((num(H6_12187) * 0.42))); }), w_12190), H6_12187}; invoke(t8343, NM(186), SITE(5422), t8344, uint32_t(2)); }); });
(void)({ const Value t8346 = ctx_12009; ({ const Value t8347[] = {add(add(Value(m3_12188), e_12189), w_12190), Value((num(H6_12187) * 0.4))}; invoke(t8346, NM(186), SITE(5423), t8347, uint32_t(2)); }); });
(void)({ const Value t8348 = ctx_12009; invoke(t8348, NM(185), SITE(5424), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t8349 = ctx_12009; invoke(t8349, NM(182), SITE(5425), nullptr, uint32_t(0)); });
(void)({ const Value t8350 = ctx_12009; invoke(t8350, NM(40), SITE(5426), nullptr, uint32_t(0)); });
}
}
(void)({ double t8351 = (truthy(lv_12022) ? (W9_12034 * 0.75) : (W9_12034 * 0.8)); f628(Value(t8351), Value((truthy(lv_12022) ? 0.8 : 0.75)), u_12035, ctx_12009, base10_12037); });
(void)({ const Value t8352 = (truthy(get(o_12014, NM(585), SITE(5427))) ? TX(458) : edge5_12042); set(ctx_12009, NM(179), t8352, SITE(5428)); t8352; });
(void)({ const Value t8353 = ctx_12009; ({ const Value t8354[] = {q2_12183}; invoke(t8353, NM(184), SITE(5429), t8354, uint32_t(1)); }); });
return undefined;
}
// function 28424
Value w720(const Call& c) { (void)c;     Value x2_12715 = c[0]; 
return x2_12715;
}
// rect 33795
Value f795(Value a2_13342, Value b_13343, double W9_13344, double H6_13345, Value col_13346, Value ink2_13347, Value area5_13330) { if (missing(ink2_13347)) ink2_13347 = Value(true); 
return ({ const Value t11708[] = {listed({listed({a2_13342, b_13343}), listed({add(a2_13342, Value(W9_13344)), b_13343}), listed({add(a2_13342, Value(W9_13344)), add(b_13343, Value(H6_13345))}), listed({a2_13342, add(b_13343, Value(H6_13345))})}), col_13346, ink2_13347}; call(area5_13330, undefined, t11708, uint32_t(3)); });
}
// cane 33990
Value w841(const Call& c) { (void)c;   const Value x_13335 = c.fn->held_()[0]; const Value y_13336 = c.fn->held_()[1]; const Value tint4_13327 = c.fn->held_()[2]; const Value line9_13328 = c.fn->held_()[3]; const Value c2_13324 = c.fn->held_()[4]; const Value w_13325 = c.fn->held_()[5];   
(void)({ Value t11933 = listed({listed({Value((num(x_13335) - 0.04)), add(y_13336, Value(0.03))}), listed({add(x_13335, Value(0.03)), add(y_13336, Value(0.04))}), listed({add(x_13335, Value(0.07)), Value(0.02)})}); f796(t11933, 0.028, ({ const Value t11932[] = {TX(714)}; call(tint4_13327, undefined, t11932, uint32_t(1)); }), line9_13328, c2_13324, w_13325); });
return undefined;
}
// spraygun 34101
Value w870(const Call& c) { (void)c;   const Value x_13335 = c.fn->held_()[0]; const Value y_13336 = c.fn->held_()[1]; const Value tint4_13327 = c.fn->held_()[2]; const Value area5_13330 = c.fn->held_()[3]; const Value it_13337 = c.fn->held_()[4]; const Value line9_13328 = c.fn->held_()[5]; const Value c2_13324 = c.fn->held_()[6]; const Value w_13325 = c.fn->held_()[7];   
(void)({ Value t12069 = listed({listed({Value((num(x_13335) - 0.02)), Value((num(y_13336) - 0.09))}), listed({add(x_13335, Value(0.015)), add(y_13336, Value(0.015))})}); f796(t12069, 0.034, ({ const Value t12068[] = {TX(728)}; call(tint4_13327, undefined, t12068, uint32_t(1)); }), line9_13328, c2_13324, w_13325); });
(void)({ double t12071 = (num(x_13335) - 0.035); Value t12072 = add(y_13336, Value(0.005)); f795(Value(t12071), t12072, 0.125, 0.034, ({ const Value t12070[] = {TX(726)}; call(tint4_13327, undefined, t12070, uint32_t(1)); }), undefined, area5_13330); });
(void)({ Value t12074 = listed({listed({add(x_13335, Value(0.09)), add(y_13336, Value(0.022))}), listed({add(x_13335, Value(0.115)), add(y_13336, Value(0.022))})}); f796(t12074, 0.046, ({ const Value t12073[] = {TX(749)}; call(tint4_13327, undefined, t12073, uint32_t(1)); }), line9_13328, c2_13324, w_13325); });
(void)({ Value t12076 = listed({listed({add(x_13335, Value(0.045)), add(y_13336, Value(0.035))}), listed({add(x_13335, Value(0.045)), add(y_13336, Value(0.06))})}); f796(t12076, 0.022, ({ const Value t12075[] = {TX(728)}; call(tint4_13327, undefined, t12075, uint32_t(1)); }), line9_13328, c2_13324, w_13325); });
(void)({ const Value t12077[] = {listed({listed({add(x_13335, Value(0.02)), add(y_13336, Value(0.058))}), listed({add(x_13335, Value(0.07)), add(y_13336, Value(0.058))}), listed({add(x_13335, Value(0.095)), add(y_13336, Value(0.1))}), listed({add(x_13335, Value(0.095)), add(y_13336, Value(0.17))}), listed({Value((num(x_13335) - 0.005)), add(y_13336, Value(0.17))}), listed({Value((num(x_13335) - 0.005)), add(y_13336, Value(0.1))})}), it_13337}; call(area5_13330, undefined, t12077, uint32_t(2)); });
(void)({ double t12079 = (num(x_13335) - 0.01); Value t12080 = add(y_13336, Value(0.165)); f795(Value(t12079), t12080, 0.11, 0.016, ({ const Value t12078[] = {TX(84)}; call(tint4_13327, undefined, t12078, uint32_t(1)); }), Value(false), area5_13330); });
return undefined;
}
// function 36713
Value w971(const Call& c) { (void)c;   const double air_14181 = num(c.fn->held_()[0]);  Value p_14194 = c[0]; 
return listed({element(p_14194, 0.0), add(element(p_14194, 1.0), Value(air_14181))});
}
// function 38183
Value w1026(const Call& c) { (void)c;     Value v_14621 = c[0]; 
return Value((num(v_14621) * 0.8));
}
// function 38204
Value w1028(const Call& c) { Globals& G = *now_; (void)c;   const double f3_14626 = num(c.fn->held_()[0]);  Value v_14627 = c[0]; 
return Value((num(v_14627) * (0.7 + (0.3 * num(({ const Value t16579[] = {Value(f3_14626), Value(2.0)}; call(G.hash2_1398, undefined, t16579, uint32_t(2)); }))))));
}
// warm16 39751
Value f1116(Value a2_15132, Value css12_15097, Value n3_15108) { if (missing(a2_15132)) a2_15132 = Value(1.0); 
return ({ const Value t17567[] = {listed({Value(255.0), Value(196.0), Value(122.0)}), Value(((0.16 + (0.74 * num(n3_15108))) * num(a2_15132)))}; call(css12_15097, undefined, t17567, uint32_t(2)); });
}
Value w1116(const Call& c) { (void)c; const Value css12_15097 = c.fn->held_()[0]; const Value n3_15108 = c.fn->held_()[1]; return Value(f1116(c[0], css12_15097, n3_15108)); }
// function 39755
Value w1120(const Call& c) { (void)c;   const Value look7_15105 = c.fn->held_()[0]; const Value P15_15106 = c.fn->held_()[1]; const Value x_15135 = c.fn->held_()[2]; const Value r_15107 = c.fn->held_()[3]; const Value q2_15136 = c.fn->held_()[4]; const Value i_15094 = c.fn->held_()[5];  Value K2_15139 = c[0]; Value B13_15140 = c[1]; 
return f1145(B13_15140, look7_15105, P15_15106, x_15135, f1109(add(Value(20.0), q2_15136), i_15094));
}
// function 39784
Value w1125(const Call& c) { (void)c;   const Value look7_15105 = c.fn->held_()[0]; const Value P15_15106 = c.fn->held_()[1]; const Value r_15107 = c.fn->held_()[2];  Value K2_15154 = c[0]; Value B13_15155 = c[1]; 
return f1149(K2_15154, B13_15155, look7_15105, P15_15106, r_15107);
}
// function 39796
Value w1130(const Call& c) { (void)c;   const Value K_15093 = c.fn->held_()[0];  Value q2_15161 = c[0]; 
return ({ Value t17650 = get(K_15093, NM(304), SITE(11525)); element(t17650, element(q2_15161, 0.0)); });
}
// shade2 39954
Value f1147(Value B13_15273, Value look7_15274, Value P15_15275, Value x_15276, double front6_15277) { Globals& G = *now_; 
for (Walk t17889((truthy(front6_15277) ? listed({Value((-1.75)), Value(1.75)}) : listed({Value((-1.6)), Value(1.6)}))); t17889.next();) { Value q2_15278 = t17889.now();
(void)({ const Value t17890 = B13_15273; ({ const Value t17891[] = {Value((num(add(x_15276, q2_15278)) - 0.05)), Value(0.0), Value(0.1), Value(2.4), ({ const Value t17892[] = {({ const Value t17893 = get(look7_15274, NM(785), SITE(11691)); ({ const Value t17894[] = {Value(function(w1148, "", 1, {}, 2))}; invoke(t17893, NM(16), SITE(11692), t17894, uint32_t(1)); }); })}; call(P15_15275, undefined, t17892, uint32_t(1)); })}; invoke(t17890, NM(245), SITE(11693), t17891, uint32_t(5)); }); });
}
if (!truthy(front6_15277)) {
return undefined;
}
(void)({ const Value t17895[] = {B13_15273, ({ Obj* t17896 = object(2); copyInto(t17896, look7_15274); t17896->put(NM(57), get(look7_15274, NM(341), SITE(11694))); Value{t17896}; }), P15_15275, Value((num(x_15276) - 1.8)), add(x_15276, Value(1.8)), Value(2.4), Value((equal(get(look7_15274, NM(341), SITE(11695)), TX(989)) ? 1.05 : 0.7))}; call(G.lid_1465, undefined, t17895, uint32_t(7)); });
return undefined;
}
// function 40426
static Sleeper g1183(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_15397 = c[0]; 
Value v_15398 = (co_await Each{({ const Value t18609 = S37_15397; ({ const Value t18610[] = {made(SHAPE(241), {TX(1264), TX(1278), Value((num(({ const Value t18611 = get(get(S37_15397, NM(1071), SITE(12044)), NM(1005), SITE(12045)); !t18611.none() ? t18611 : Value(0.0); })) - 5.0)), TX(1279), TX(1280)})}; invoke(t18609, NM(1072), SITE(12046), t18610, uint32_t(1)); }); })});
if (!truthy(v_15398)) {
co_return undefined;
}
(void)({ const Value t18612 = S37_15397; ({ const Value t18613[] = {TX(1281), Value((-14.0)), v_15398}; invoke(t18612, NM(1048), SITE(12047), t18613, uint32_t(3)); }); });
Value l_15399 = ({ const Value t18614[] = {S37_15397, listed({TX(1276), TX(1045), TX(1276), TX(1219)}), ({ const Value t18615 = S37_15397; ({ const Value t18616[] = {Value(3.0), Value(4.0)}; invoke(t18615, NM(1063), SITE(12048), t18616, uint32_t(2)); }); }), TX(9), Value(0.8)}; call(G.group2_1475, undefined, t18614, uint32_t(5)); });
(void)(co_await Each{({ const Value t18617 = S37_15397; ({ Arr* t18618 = array(1); spread(t18618, ({ const Value t18619 = l_15399; ({ const Value t18620[] = {Value(function(w1184, "", 2, {v_15398, S37_15397}, 2))}; invoke(t18619, NM(16), SITE(12049), t18620, uint32_t(1)); }); })); const Value t18618r = invoke(t18617, NM(300), SITE(12050), t18618->a, uint32_t(t18618->n)); keep(t18618); t18618r; }); })});
(void)({ const Value t18621 = l_15399; ({ const Value t18622[] = {Value(function(w1185, "", 1, {}, 2))}; invoke(t18621, NM(21), SITE(12051), t18622, uint32_t(1)); }); });
for (Walk t18623(l_15399); t18623.next();) { Value a2_15403 = t18623.now();
{
(void)(co_await Each{({ const Value t18624 = a2_15403; ({ const Value t18625[] = {({ const Value t18626 = S37_15397; ({ const Value t18627[] = {TX(1282), TX(800), TX(69)}; invoke(t18626, NM(1063), SITE(12052), t18627, uint32_t(3)); }); }), ({ const Value t18628 = S37_15397; ({ const Value t18629[] = {Value(2.0), Value(3.0)}; invoke(t18628, NM(146), SITE(12053), t18629, uint32_t(2)); }); })}; invoke(t18624, NM(1066), SITE(12054), t18625, uint32_t(2)); }); })});
(void)({ const Value t18630 = S37_15397; ({ const Value t18631[] = {TX(1283), Value((-24.0)), a2_15403}; invoke(t18630, NM(1048), SITE(12055), t18631, uint32_t(3)); }); });
(void)({ const Value t18632 = TX(873); set(a2_15403, NM(58), t18632, SITE(12056)); t18632; });
(void)({ const Value t18635 = ({ const Value t18633 = S37_15397; ({ const Value t18634[] = {TX(683), TX(1284), TX(1285), TX(1286)}; invoke(t18633, NM(1063), SITE(12057), t18634, uint32_t(4)); }); }); set(a2_15403, NM(171), t18635, SITE(12058)); t18635; });
(void)({ const Value t18636 = S37_15397; ({ const Value t18637[] = {({ const Value t18638 = Value(function(w1186, "", 0, {a2_15403, S37_15397}, 0)); call(t18638, undefined, nullptr, uint32_t(0)); })}; invoke(t18636, NM(343), SITE(12059), t18637, uint32_t(1)); }); });
}
}
(void)(co_await Each{({ const Value t18639 = S37_15397; ({ const Value t18640[] = {Value(function(w1187, "", 0, {S37_15397}, 2)), Value(40.0)}; invoke(t18639, NM(1077), SITE(12060), t18640, uint32_t(2)); }); })});
(void)({ const Value t18641 = v_15398; invoke(t18641, NM(1074), SITE(12061), nullptr, uint32_t(0)); });
(void)(co_await Each{({ const Value t18642 = S37_15397; ({ const Value t18643[] = {Value(1.0)}; invoke(t18642, NM(1001), SITE(12062), t18643, uint32_t(1)); }); })});
(void)({ const Value t18644 = v_15398; invoke(t18644, NM(1075), SITE(12063), nullptr, uint32_t(0)); });
co_return undefined;
}
Value w1183(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1183(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 40934
Value w1276(const Call& c) { (void)c;   const Value s2_15578 = c.fn->held_()[0]; const Value S37_15573 = c.fn->held_()[1];  Value a2_15579 = c[0]; 
return (equal(a2_15579, s2_15578) ? ({ const Value t19709 = a2_15579; ({ const Value t19710[] = {TX(1061), Value(8.0), made(SHAPE(140), {TX(1326)})}; invoke(t19709, NM(1066), SITE(12805), t19710, uint32_t(3)); }); }) : ({ const Value t19711 = a2_15579; ({ const Value t19712[] = {({ const Value t19713 = S37_15573; ({ const Value t19714[] = {TX(1306), TX(1305), TX(1056), TX(1259)}; invoke(t19713, NM(1063), SITE(12806), t19714, uint32_t(4)); }); }), Value(8.0)}; invoke(t19711, NM(1066), SITE(12807), t19712, uint32_t(2)); }); }));
}
// function 41317
static Sleeper g1347(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value moonhop_15321 = c.fn->held_()[0]; Value S37_15723 = c[0]; 
Value a2_15724 = ({ const Value t20609 = S37_15723; ({ const Value t20610[] = {TX(996), TX(13)}; invoke(t20609, NM(1064), SITE(13405), t20610, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t20611[] = {S37_15723, a2_15724, get(S37_15723, NM(7), SITE(13406))}; call(moonhop_15321, undefined, t20611, uint32_t(3)); })});
(void)(co_await Each{({ const Value t20612 = a2_15724; ({ const Value t20613[] = {TX(1291), Value(3.0)}; invoke(t20612, NM(1066), SITE(13407), t20613, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t20614[] = {S37_15723, a2_15724, add(element(get(S37_15723, NM(348), SITE(13408)), 1.0), Value(2.0))}; call(moonhop_15321, undefined, t20614, uint32_t(3)); })});
(void)({ const bool t20615 = true; set(a2_15724, NM(1070), Value(t20615), SITE(13409)); t20615; });
co_return undefined;
}
Value w1347(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1347(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 42404
static Sleeper g1468(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;  const Value S37_15995 = c.fn->held_()[0];  
(void)(co_await Each{({ const Value t22924 = S37_15995; ({ const Value t22925[] = {Value(6.0)}; invoke(t22924, NM(1001), SITE(14994), t22925, uint32_t(1)); }); })});
if (truthy(get(get(S37_15995, NM(1015), SITE(14995)), NM(446), SITE(14996)))) {
(void)({ const Value t22926 = get(get(S37_15995, NM(1015), SITE(14997)), NM(446), SITE(14998)); ({ const Value t22927[] = {Value(9.0)}; invoke(t22926, NM(1095), SITE(14999), t22927, uint32_t(1)); }); });
}
(void)(co_await Each{({ const Value t22928[] = {S37_15995, Value(2.0)}; call(G.panic_6615, undefined, t22928, uint32_t(2)); })});
co_return undefined;
}
Value w1468(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1468(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 42484
Value w1477(const Call& c) { (void)c;   const Value S37_16016 = c.fn->held_()[0];  Value m3_16023 = c[0]; Value i_16024 = c[1]; 
(void)({ const Value t23112 = TX(907); set(m3_16023, NM(1087), t23112, SITE(15136)); t23112; });
(void)({ const double t23113 = 1.0; set(m3_16023, NM(916), Value(t23113), SITE(15137)); t23113; });
if (less(i_16024, Value(3.0), 0)) {
{
(void)({ const double t23114 = (equal(i_16024, Value(1.0)) ? 2.35 : 1.0); set(m3_16023, NM(664), Value(t23114), SITE(15138)); t23114; });
(void)({ const Value t23115 = get(S37_16016, NM(139), SITE(15139)); set(m3_16023, NM(139), t23115, SITE(15140)); t23115; });
}
}
return undefined;
}
// function 42559
static Sleeper g1487(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value b_16037 = c.fn->held_()[0]; const Value S37_16036 = c.fn->held_()[1];  
(void)(co_await Each{({ const Value t23215 = b_16037; ({ const Value t23216[] = {add(element(get(S37_16036, NM(348), SITE(15210)), 1.0), Value(4.0)), get(S37_16036, NM(139), SITE(15211)), made(SHAPE(229), {Value(1.1)})}; invoke(t23215, NM(1062), SITE(15212), t23216, uint32_t(3)); }); })});
(void)({ const bool t23217 = true; set(b_16037, NM(1070), Value(t23217), SITE(15213)); t23217; });
co_return undefined;
}
Value w1487(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1487(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 45293
static Sleeper g1670(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;  const Value a2_16624 = c.fn->held_()[0];  
(void)(co_await Each{({ const Value t26762 = a2_16624; ({ const Value t26763[] = {TX(1291), Value(2.0), made(SHAPE(231), {Value(1.0)})}; invoke(t26762, NM(1066), SITE(17468), t26763, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t26764 = a2_16624; ({ const Value t26765[] = {Value((-1.0)), G.slow3_1505}; invoke(t26764, NM(581), SITE(17469), t26765, uint32_t(2)); }); })});
co_return undefined;
}
Value w1670(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1670(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// leg3 48200
Value f1758(Value l_17025, Value c2_16974) { 
(void)({ const Value t28070 = c2_16974; invoke(t28070, NM(180), SITE(18487), nullptr, uint32_t(0)); });
for (Walk t28071(l_17025); t28071.next();) { const Value t28072 = listOf(t28071.now()); Value a2_17026 = element(t28072, 0.0); Value b_17027 = element(t28072, 1.0); Value t_17028 = element(t28072, 2.0);
(void)({ const Value t28073 = c2_16974; ({ const Value t28074[] = {Value((num(a2_17026) - (num(t_17028) / 2.0))), b_17027}; invoke(t28073, NM(186), SITE(18488), t28074, uint32_t(2)); }); });
}
{ double i_17029 = (num(lengthOf(l_17025, SITE(18489))) - 1.0);
for (; (i_17029 >= 0.0); (i_17029 = (i_17029 - 1.0))) {
(void)({ const Value t28076 = c2_16974; ({ const Value t28077[] = {({ Value t28078 = element(element(l_17025, i_17029), 0.0); add(t28078, Value((num(element(element(l_17025, i_17029), 2.0)) / 2.0))); }), element(element(l_17025, i_17029), 1.0)}; invoke(t28076, NM(186), SITE(18490), t28077, uint32_t(2)); }); });
} }
(void)({ const Value t28079 = c2_16974; invoke(t28079, NM(185), SITE(18491), nullptr, uint32_t(0)); });
return undefined;
}
// g 56257
double f1963(Value X_18995, Value t_18961) { 
return f1962(X_18995, 7.0, t_18961);
}
Value w1963(const Call& c) { (void)c; const Value t_18961 = c.fn->held_()[0]; return Value(f1963(c[0], t_18961)); }
// done2 56407
Value f1998(Box* l_19153, Value c2_19027, Value PX_19028, Value X02_19041, Value dX_19043, Box* mid5_19067, Value Q6_19039, Value a2_19152, Value PY_19029, Value H6_19045, Value b_19151, Value css12_19031, Value mixc17_19032, Value L3_19033) { 
if (less(lengthOf(l_19153->v, SITE(20911)), Value(1.0), 1)) {
{
(void)({ const Value t32078 = c2_19027; invoke(t32078, NM(180), SITE(20912), nullptr, uint32_t(0)); });
(void)({ const Value t32079 = l_19153->v; ({ const Value t32080[] = {Value(function(w1999, "", 2, {c2_19027, PX_19028, X02_19041, dX_19043, Value(reinterpret_cast<uint64_t>(mid5_19067), 0), Q6_19039, a2_19152, PY_19029, H6_19045}, 2))}; invoke(t32079, NM(21), SITE(20913), t32080, uint32_t(1)); }); });
for (Walk t32081(({ const Value t32082 = l_19153->v; invoke(t32082, NM(222), SITE(20914), nullptr, uint32_t(0)); })); t32081.next();) { Value i_19159 = t32081.now();
(void)({ const Value t32083 = c2_19027; ({ const Value t32084[] = {({ const Value t32085[] = {add(X02_19041, Value((num(i_19159) * num(dX_19043)))), Value(({ double t32086 = f2000(element(Q6_19039, i_19159)); (t32086 + (num(b_19151) * f1997(i_19159, Q6_19039))); }))}; call(PX_19028, undefined, t32085, uint32_t(2)); }), ({ const Value t32087[] = {({ const Value t32088[] = {add(X02_19041, Value((num(i_19159) * num(dX_19043))))}; call(H6_19045, undefined, t32088, uint32_t(1)); }), Value(({ double t32089 = f2000(element(Q6_19039, i_19159)); (t32089 + (num(b_19151) * f1997(i_19159, Q6_19039))); }))}; call(PY_19029, undefined, t32087, uint32_t(2)); })}; invoke(t32083, NM(186), SITE(20915), t32084, uint32_t(2)); }); });
}
(void)({ const Value t32090 = c2_19027; invoke(t32090, NM(185), SITE(20916), nullptr, uint32_t(0)); });
(void)({ const Value t32092 = ({ const Value t32091[] = {f1970(listed({Value(62.0), Value(128.0), Value(86.0)}), mixc17_19032, L3_19033), Value(0.82)}; call(css12_19031, undefined, t32091, uint32_t(2)); }); set(c2_19027, NM(27), t32092, SITE(20917)); t32092; });
(void)({ const Value t32093 = c2_19027; invoke(t32093, NM(182), SITE(20918), nullptr, uint32_t(0)); });
}
}
(void)(l_19153->v = Value(array()));
return undefined;
}
// in1 56448
double f2012(Value q2_19193) { Globals& G = *now_; 
return (({ double t32110 = G.OURS_265; (t32110 + ({ double t32109 = G.LANE_264; (t32109 * (num(get(q2_19193, NM(146), SITE(20929))) - 0.5)); })); }) - 0.15);
}
// tailGlow 57511
Value f2075(Value K_19852, double x_19853, double y_19854, double m3_19855, Value a2_19856, Value wet7_19857) { if (missing(wet7_19857)) wet7_19857 = Value(0.0); 
const Value t33308 = K_19852; needObject(t33308); Value c2_19858 = get(t33308, NM(160), SITE(21457)); Value css12_19859 = get(t33308, NM(263), SITE(21458)); Value RED20_19860 = get(t33308, NM(1369), SITE(21459)); Value glare2_19861 = get(t33308, NM(1368), SITE(21460)); double A3_19862 = (num(a2_19856) * (0.1 + (0.34 * num(glare2_19861)))); double R5_19863 = ((2.6 + (2.2 * num(wet7_19857))) * m3_19855);
(void)({ const Value t33309 = c2_19858; invoke(t33309, NM(35), SITE(21461), nullptr, uint32_t(0)); });
(void)({ const Value t33310 = c2_19858; ({ const Value t33311[] = {Value((x_19853 - (0.35 * R5_19863))), Value((y_19854 + (0.05 * m3_19855)))}; invoke(t33310, NM(201), SITE(21462), t33311, uint32_t(2)); }); });
(void)({ const Value t33312 = c2_19858; ({ const Value t33313[] = {Value(1.0), Value(0.2)}; invoke(t33312, NM(176), SITE(21463), t33313, uint32_t(2)); }); });
Value g_19864 = ({ const Value t33314 = c2_19858; ({ const Value t33315[] = {Value((0.3 * R5_19863)), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(R5_19863)}; invoke(t33314, NM(44), SITE(21464), t33315, uint32_t(6)); }); });
(void)({ const Value t33316 = g_19864; ({ const Value t33317[] = {Value(0.0), ({ const Value t33318[] = {RED20_19860, Value(A3_19862)}; call(css12_19859, undefined, t33318, uint32_t(2)); })}; invoke(t33316, NM(45), SITE(21465), t33317, uint32_t(2)); }); });
(void)({ const Value t33319 = g_19864; ({ const Value t33320[] = {Value(0.4), ({ const Value t33321[] = {RED20_19860, Value((A3_19862 * 0.38))}; call(css12_19859, undefined, t33321, uint32_t(2)); })}; invoke(t33319, NM(45), SITE(21466), t33320, uint32_t(2)); }); });
(void)({ const Value t33322 = g_19864; ({ const Value t33323[] = {Value(1.0), ({ const Value t33324[] = {RED20_19860, Value(0.0)}; call(css12_19859, undefined, t33324, uint32_t(2)); })}; invoke(t33322, NM(45), SITE(21467), t33323, uint32_t(2)); }); });
(void)({ const Value t33325 = g_19864; set(c2_19858, NM(27), t33325, SITE(21468)); t33325; });
(void)({ const Value t33326 = c2_19858; invoke(t33326, NM(180), SITE(21469), nullptr, uint32_t(0)); });
(void)({ const Value t33327 = c2_19858; ({ const Value t33328[] = {Value(0.0), Value(0.0), Value(R5_19863), Value(0.0), Value(7.0)}; invoke(t33327, NM(196), SITE(21470), t33328, uint32_t(5)); }); });
(void)({ const Value t33329 = c2_19858; invoke(t33329, NM(182), SITE(21471), nullptr, uint32_t(0)); });
(void)({ const Value t33330 = c2_19858; invoke(t33330, NM(40), SITE(21472), nullptr, uint32_t(0)); });
(void)({ Value t33331 = made(SHAPE(373), {c2_19858, css12_19859, Value((0.16 + (0.84 * num(get(K_19852, NM(1141), SITE(21473))))))}); double t33332 = ((1.2 + (1.6 * num(get(K_19852, NM(1141), SITE(21474))))) * m3_19855); f2072(t33331, Value(x_19853), (y_19854 - (0.7 * m3_19855)), t33332, RED20_19860, (num(a2_19856) * (0.35 + (0.6 * num(glare2_19861))))); });
return undefined;
}
// rested 60797
Value f2229(Value a2_21355, Value b_21356, Value side7_21357, Box* land2_19918, Box* L3_19957, Box* white2_19951, Box* here3_19928, Box* bare6_19948, Box* autumn2_19947, Box* sunEl_19940, Box* doy_19946) { 
Value out11_21358 = Value(array());
for (Walk t37709(({ const Value t37711 = get(land2_19918->v, NM(115), SITE(24135)); ({ const Value t37712[] = {a2_21355, b_21356, side7_21357}; invoke(t37711, NM(1468), SITE(24136), t37712, uint32_t(3)); }); })); t37709.next();) { const Value t37710 = t37709.now(); needObject(t37710); Value q2_21359 = get(t37710, NM(726), SITE(24134));
if (truthy(({ const Value t37716 = q2_21359; !truthy(t37716) ? t37716 : ({ const bool t37715 = !truthy(get(q2_21359, NM(1052), SITE(24137))); t37715 ? Value(t37715) : ({ const Value t37713 = q2_21359; ({ const Value t37714[] = {made(SHAPE(418), {get(L3_19957->v, NM(224), SITE(24138)), white2_19951->v, here3_19928->v, Value((1.0 - num(bare6_19948->v))), autumn2_19947->v, sunEl_19940->v, doy_19946->v})}; invoke(t37713, NM(1052), SITE(24139), t37714, uint32_t(1)); }); }); }); }))) {
(void)({ const Value t37717 = out11_21358; ({ const Value t37718[] = {q2_21359}; invoke(t37717, NM(2), SITE(24140), t37718, uint32_t(1)); }); });
}
}
return out11_21358;
}
Value w2229(const Call& c) { (void)c; Box* land2_19918 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* L3_19957 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* white2_19951 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* here3_19928 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* bare6_19948 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* autumn2_19947 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* sunEl_19940 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* doy_19946 = reinterpret_cast<Box*>(c.fn->held_()[7].b); return Value(f2229(c[0], c[1], c[2], land2_19918, L3_19957, white2_19951, here3_19928, bare6_19948, autumn2_19947, sunEl_19940, doy_19946)); }
// littles13 60802
Value f2230(Box* s2_19923, Value world_19902, Box* RG_19914, Box* land2_19918, Box* motor_20031, Box* PX_19936, Value box10_19901, Box* f3_19921, Box* dz_19913, Box* right_19935, Box* clearOf_20051, Box* L3_19957, Box* white2_19951, Box* here3_19928, Box* bare6_19948, Box* autumn2_19947, Box* sunEl_19940, Box* doy_19946, Value rested_20105, Box* carX_19931, Box* near13_20044, Value cuts2_20052, Value rill_19981, Box* seaNow_20025) { Globals& G = *now_; 
double G17_21360 = 210.0; Value out11_21361 = Value(array());
{ Box* i_21362 = box(Value(std::floor(((num(s2_19923->v) - 640.0) / G17_21360))));
for (bool t37719 = false;; t37719 = true) { if (t37719) { i_21362 = box(i_21362->v); (i_21362->v = Value((num(i_21362->v) + 1.0)));
 } if (!({ Value t37720 = i_21362->v; less(t37720, Value(std::floor((num(add(s2_19923->v, Value(960.0))) / G17_21360))), 2); })) break;
{
if ((({ Value t37723 = ({ const Value t37721[] = {get(world_19902, NM(137), SITE(24141)), Value(960.0), i_21362->v}; call(G.hash_260, undefined, t37721, uint32_t(3)); }); less(t37723, ({ const Value t37722 = get(get(world_19902, NM(79), SITE(24142)), NM(1067), SITE(24143)); truthy(t37722) ? t37722 : Value(0.74); }), 1); }) && ({ double t37725 = Jmod(num(i_21362->v), 37.0); !(t37725 == double(i32((num(({ const Value t37724[] = {get(world_19902, NM(137), SITE(24144)), Value(965.0), Value(std::floor((num(i_21362->v) / 37.0)))}; call(G.hash_260, undefined, t37724, uint32_t(3)); })) * 37.0)) | i32(0.0))); }))) {
continue;
}
double X_21363 = (num(({ Value t37727 = add(i_21362->v, Value(0.15)); add(t37727, Value((0.7 * num(({ const Value t37726[] = {get(world_19902, NM(137), SITE(24145)), Value(961.0), i_21362->v}; call(G.hash_260, undefined, t37726, uint32_t(3)); }))))); })) * G17_21360); Value RR_21364 = element(RG_19914->v, get(({ const Value t37728 = world_19902; ({ const Value t37729[] = {Value(X_21363), Value(12.0)}; invoke(t37728, NM(54), SITE(24146), t37729, uint32_t(2)); }); }), NM(404), SITE(24147))); Value l_21365 = get(RR_21364, NM(93), SITE(24148)); Value rare4_21366 = ({ const Value t37732 = get(RR_21364, NM(1469), SITE(24149)); !truthy(t37732) ? t37732 : Value(({ double t37731 = Jmod(num(i_21362->v), 37.0); (t37731 == double(i32((num(({ const Value t37730[] = {get(world_19902, NM(137), SITE(24150)), Value(965.0), Value(std::floor((num(i_21362->v) / 37.0)))}; call(G.hash_260, undefined, t37730, uint32_t(3)); })) * 37.0)) | i32(0.0))); })); }); Value li_21367 = (truthy(rare4_21366) ? get(RR_21364, NM(1469), SITE(24151)) : l_21365);
if (!truthy(lengthOf(li_21367, SITE(24152)))) {
continue;
}
double a2_21368 = ({ Value t37736 = ({ const Value t37733[] = {get(world_19902, NM(137), SITE(24153)), (truthy(rare4_21366) ? Value(std::floor((num(i_21362->v) / 37.0))) : i_21362->v), Value((truthy(rare4_21366) ? 3.0 : 2.0))}; call(G.spread_2017, undefined, t37733, uint32_t(3)); }); (num(t37736) * num(({ const Value t37734 = li_21367; ({ const Value t37735[] = {Value(function(w2231, "", 2, {}, 2)), Value(0.0)}; invoke(t37734, NM(470), SITE(24154), t37735, uint32_t(2)); }); }))); }); Value p_21369 = element(li_21367, 0.0);
for (Walk t37737(li_21367); t37737.next();) { Value r_21375 = t37737.now();
if (((a2_21368 = ({ double t37738 = a2_21368; (t37738 - num(element(r_21375, 1.0))); })) <= 0.0)) {
{
(void)(p_21369 = r_21375);
break;
}
}
}
if (truthy((truthy(({ const Value t37742 = get(land2_19918->v, NM(115), SITE(24158)); ({ const Value t37743[] = {element(p_21369, 0.0)}; invoke(t37742, NM(1429), SITE(24159), t37743, uint32_t(1)); }); })) ? Value(!truthy(element(p_21369, 2.0))) : ({ const bool t37741 = !truthy(element(p_21369, 2.0)); !t37741 ? Value(t37741) : ({ const Value t37739 = get(get(land2_19918->v, NM(115), SITE(24155)), NM(1470), SITE(24156)); ({ const Value t37740[] = {element(p_21369, 0.0)}; invoke(t37739, NM(58), SITE(24157), t37740, uint32_t(1)); }); }); })))) {
continue;
}
if (truthy(({ const Value t37745 = ({ const Value t37744 = get(RR_21364, NM(130), SITE(24160)); !truthy(t37744) ? t37744 : Value(!truthy(element(p_21369, 2.0))); }); !truthy(t37745) ? t37745 : Value(!truthy(get(get(world_19902, NM(79), SITE(24161)), NM(124), SITE(24162)))); }))) {
{
Value T6_21376 = ({ Value t37747; t37747 = ({ const Value t37750 = get(({ const Value t37748 = world_19902; ({ const Value t37749[] = {Value(X_21363)}; invoke(t37748, NM(118), SITE(24163), t37749, uint32_t(1)); }); }), NM(467), SITE(24164)); if (t37750.none()) goto L37746; ({ const Value t37751[] = {Value(function(w2232, "", 1, {}, 2))}; invoke(t37750, NM(381), SITE(24165), t37751, uint32_t(1)); }); }); L37746: t37747; });
if (truthy(({ const Value t37752 = T6_21376; !truthy(t37752) ? t37752 : Value(!truthy(get(T6_21376, NM(125), SITE(24166)))); }))) {
{
const Value t37753 = listOf(f32(world_19902, T6_21376)); Value e0_21378 = element(t37753, 0.0); Value e1_21379 = element(t37753, 1.0);
if ((less(Value(X_21363), add(e0_21378, Value(4.0)), 0) || (X_21363 > (num(e1_21379) - 4.0)))) {
continue;
}
}
}
}
}
Value z_21370 = (truthy(element(p_21369, 2.0)) ? ({ const Value t37754[] = {element(p_21369, 2.0), element(p_21369, 3.0), ({ const Value t37755[] = {get(world_19902, NM(137), SITE(24167)), Value(963.0), i_21362->v}; call(G.hash_260, undefined, t37755, uint32_t(3)); })}; call(G.mix3_257, undefined, t37754, uint32_t(3)); }) : ({ Value t37758 = f2408(Value(X_21363), world_19902); add(t37758, Value((truthy(({ const Value t37756 = get(land2_19918->v, NM(115), SITE(24168)); ({ const Value t37757[] = {Value(X_21363), Value((-1.0))}; invoke(t37756, NM(535), SITE(24169), t37757, uint32_t(2)); }); })) ? 4.3 : 3.2))); }));
if (truthy(({ const Value t37761 = ({ const Value t37760 = ({ const Value t37759 = motor_20031->v; !truthy(t37759) ? t37759 : Value(less(z_21370, Value(45.0), 1)); }); !truthy(t37760) ? t37760 : Value(less(z_21370, Value(56.0), 0)); }); !truthy(t37761) ? t37761 : element(p_21369, 2.0); }))) {
continue;
}
double wander2_21371 = ((equal(element(p_21369, 0.0), TX(1299)) || equal(element(p_21369, 0.0), TX(1702))) ? 700.0 : (equal(element(p_21369, 0.0), TX(1877)) ? 230.0 : (equal(element(p_21369, 0.0), TX(1876)) ? 340.0 : (equal(element(p_21369, 0.0), TX(1875)) ? 200.0 : 120.0))));
Value x_21372 = f2364(Value(X_21363), z_21370, carX_19931, s2_19923, f3_19921, dz_19913);
if (truthy(({ const bool t37770 = (((less(x_21372, Value(({ double t37763 = (num(get(box10_19901, NM(7), SITE(24170))) - 60.0); (t37763 - ({ double t37762 = (wander2_21371 * num(f3_19921->v)); (t37762 / num(add(z_21370, dz_19913->v))); })); })), 0) || less(x_21372, ({ Value t37765 = add(right_19935->v, Value(60.0)); add(t37765, Value(({ double t37764 = (wander2_21371 * num(f3_19921->v)); (t37764 / num(add(z_21370, dz_19913->v))); }))); }), 1)) || !f2417(Value(X_21363), Value((less(z_21370, Value(45.0), 1) ? 60.0 : 16.0)), near13_20044)) || ((!truthy(element(p_21369, 2.0)) || less(z_21370, Value(80.0), 0)) && f2418(X_21363, cuts2_20052))); t37770 ? Value(t37770) : ({ const bool t37769 = (!truthy(element(p_21369, 2.0)) && less(f2408(Value(X_21363), world_19902), Value(41.0), 1)); !t37769 ? Value(t37769) : ({ const Value t37768 = ({ const Value t37766 = G.ONFOOT_2016; ({ const Value t37767[] = {element(p_21369, 0.0)}; invoke(t37766, NM(58), SITE(24171), t37767, uint32_t(1)); }); }); truthy(t37768) ? t37768 : element(p_21369, 4.0); }); }); }))) {
continue;
}
if (!({ Value t37771 = z_21370; Value t37772 = element(p_21369, 0.0); f2228(X_21363, t37771, t37772, !!truthy(element(p_21369, 2.0)), RR_21364, world_19902, land2_19918, rill_19981, seaNow_20025); })) {
{
Value z2_21380 = Value(0.0);
if (truthy(({ const Value t37777 = element(p_21369, 2.0); !truthy(t37777) ? t37777 : Value(!truthy(({ Value t37774; t37774 = ({ const Value t37775 = get(get(world_19902, NM(79), SITE(24172)), NM(1467), SITE(24173)); if (t37775.none()) goto L37773; ({ const Value t37776[] = {element(p_21369, 0.0)}; invoke(t37775, NM(58), SITE(24174), t37776, uint32_t(1)); }); }); L37773: t37774; }))); }))) {
{
for (Walk t37778(listed({Value(0.0), Value(0.25), Value(0.5), Value(0.75), Value(1.0), Value(1.4), Value(1.9)})); t37778.next();) { Value u_21381 = t37778.now();
if (({ Value t37782 = ({ Value t37781 = element(p_21369, 2.0); add(t37781, Value((({ double t37780 = ({ Value t37779 = element(p_21369, 3.0); Jmax(num(t37779), num(add(element(p_21369, 2.0), Value(8.0)))); }); (t37780 - num(element(p_21369, 2.0))); }) * num(u_21381)))); }); f2228(X_21363, t37782, element(p_21369, 0.0), true, RR_21364, world_19902, land2_19918, rill_19981, seaNow_20025); })) {
{
(void)(z2_21380 = ({ Value t37785 = element(p_21369, 2.0); add(t37785, Value((({ double t37784 = ({ Value t37783 = element(p_21369, 3.0); Jmax(num(t37783), num(add(element(p_21369, 2.0), Value(8.0)))); }); (t37784 - num(element(p_21369, 2.0))); }) * num(u_21381)))); }));
break;
}
}
}
}
}
if (!truthy(z2_21380)) {
continue;
}
(void)(z_21370 = z2_21380);
}
}
if (truthy(({ const Value t37797 = ({ const Value t37790 = ({ const Value t37786 = get(land2_19918->v, NM(115), SITE(24175)); ({ const Value t37787[] = {element(p_21369, 0.0)}; invoke(t37786, NM(1429), SITE(24176), t37787, uint32_t(1)); }); }); !truthy(t37790) ? t37790 : Value(!truthy(({ const Value t37788 = get(land2_19918->v, NM(115), SITE(24177)); ({ const Value t37789[] = {Value(X_21363), z_21370, Value((-1.0))}; invoke(t37788, NM(1471), SITE(24178), t37789, uint32_t(3)); }); }))); }); truthy(t37797) ? t37797 : ({ const Value t37796 = ({ const Value t37793 = ({ const Value t37791 = G.ASTRIDE_1334; ({ const Value t37792[] = {element(p_21369, 0.0)}; invoke(t37791, NM(58), SITE(24179), t37792, uint32_t(1)); }); }); !truthy(t37793) ? t37793 : Value(!truthy(element(p_21369, 2.0))); }); !truthy(t37796) ? t37796 : Value(!truthy(({ const Value t37794 = get(land2_19918->v, NM(115), SITE(24180)); ({ const Value t37795[] = {Value(X_21363), Value((-1.0))}; invoke(t37794, NM(399), SITE(24181), t37795, uint32_t(2)); }); }))); }); }))) {
continue;
}
if (truthy(({ const Value t37801 = element(p_21369, 5.0); !truthy(t37801) ? t37801 : Value(!truthy(({ const Value t37798 = p_21369; const Value t37799 = element(t37798, Value(5.0)); ({ const Value t37800[] = {made(SHAPE(418), {get(L3_19957->v, NM(224), SITE(24182)), white2_19951->v, here3_19928->v, Value((1.0 - num(bare6_19948->v))), autumn2_19947->v, sunEl_19940->v, doy_19946->v})}; call(t37799, t37798, t37800, uint32_t(1)); }); }))); }))) {
continue;
}
(void)({ const Value t37802 = out11_21361; ({ const Value t37803[] = {made(SHAPE(419), {Value(X_21363), z_21370, element(p_21369, 0.0), (less(i_21362->v, Value(0.0), 0) ? Value((1000000.0 - num(i_21362->v))) : i_21362->v), Value(function(w2233, "r", 1, {world_19902, Value(reinterpret_cast<uint64_t>(i_21362), 0)}, 2))})}; invoke(t37802, NM(2), SITE(24183), t37803, uint32_t(1)); }); });
}
} }
for (Walk t37804(({ double t37805 = (num(s2_19923->v) - 330.0); f2229(Value(t37805), add(s2_19923->v, Value(720.0)), Value((-1.0)), land2_19918, L3_19957, white2_19951, here3_19928, bare6_19948, autumn2_19947, sunEl_19940, doy_19946); })); t37804.next();) { Value q2_21383 = t37804.now();
{
Value x_21384 = ({ Value t37806 = get(q2_21383, NM(78), SITE(24184)); f2364(t37806, get(q2_21383, NM(139), SITE(24185)), carX_19931, s2_19923, f3_19921, dz_19913); }); double m3_21385 = ({ double t37807 = (40.0 * num(f3_19921->v)); (t37807 / num(add(get(q2_21383, NM(139), SITE(24186)), dz_19913->v))); });
if ((less(x_21384, Value((num(get(box10_19901, NM(7), SITE(24187))) - m3_21385)), 1) && less(x_21384, add(right_19935->v, Value(m3_21385)), 0))) {
(void)({ const Value t37808 = out11_21361; ({ const Value t37809[] = {q2_21383}; invoke(t37808, NM(2), SITE(24188), t37809, uint32_t(1)); }); });
}
}
}
return out11_21361;
}
// folk3 61015
Value f2245(Value X_21479, Value z_21480, Value o_21481, Box* note2_20005, Box* c2_19900, Box* PX_19936, Value box10_19901, Box* right_19935, Box* WX_19958, Box* f3_19921, Box* dz_19913, Box* PY_19937, Value world_19902, Box* land2_19918, Box* tone3_20000, Box* L3_19957, Box* line9_19996, Box* airy2_19998, Box* time_19915, Box* carX_19931, Box* s2_19923, Value st4_19903, Box* keep4_20011, Box* big3_20004, Box* turn6_19917, Box* sunX_19942, Box* view10_19938, Box* along3_20118, Box* inTunnel_20017, Box* v_19910, Box* vel_19909, Box* k_19920, Box* H0_19930, Box* yh_19933, Box* bot_19934, Box* X02_20035, Box* X12_20036, Box* pale2_19995, Box* white2_19951, Box* here3_19928, Box* here__19955, Box* sky2_19939, Box* lamps3_19970, Box* lampK_19967, Box* glare2_19974, Box* thick_19976, Box* win3_19979, Box* hour_19975, Box* dew_20003, Box* doy_19946, Box* sunEl_19940, Box* bare6_19948, Box* autumn2_19947, Box* snow2_19949, Box* ra_19952, Box* rb_19953, Box* rt_19954, Box* RG_19914, Box* now4_19982, Box* own9_19908, Box* len2_19919, Box* water5_20016, Box* seaNow_20025, Box* FARS2_20030, Box* motor_20031, Box* across3_20076, Box* frost_19990, Box* dry6_19991, Box* ground5_19993, Box* rock3_19994, Box* smear_20001, Box* ride6_20155, Box* veh_20157, Box* folk3_20111, Box* lives_20107, Box* herd_20115, Box* animal_20113, Box* stroll2_20112, Box* looks_20110, Box* dust2_20116, Box* blinkOn_20117, Box* headlamp_20159, Box* near13_20044, Box* clearOf_20051, Box* kit__20007) { Globals& G = *now_; 
if (truthy(note2_20005->v)) {
return ({ ({ const Value t38059 = note2_20005->v; ({ const Value t38060[] = {listed({TX(1899), X_21479, z_21480, o_21481, get(c2_19900->v, NM(30), SITE(24348))})}; invoke(t38059, NM(2), SITE(24349), t38060, uint32_t(1)); }); }); undefined; });
}
Value x_21482 = f2364(X_21479, z_21480, carX_19931, s2_19923, f3_19921, dz_19913);
if ((less(x_21482, Value((num(get(box10_19901, NM(7), SITE(24350))) - 25.0)), 0) || less(x_21482, add(right_19935->v, Value(25.0)), 1))) {
return undefined;
}
if (truthy(({ const Value t38063 = WX_19958->v; !truthy(t38063) ? t38063 : Value(!truthy((o_21481 = ({ const Value t38061 = WX_19958->v; ({ const Value t38062[] = {f2387(st4_19903, keep4_20011, big3_20004, turn6_19917, sunX_19942, view10_19938, along3_20118, inTunnel_20017, c2_19900, box10_19901, right_19935, world_19902, land2_19918, s2_19923, v_19910, vel_19909, f3_19921, k_19920, dz_19913, PX_19936, PY_19937, H0_19930, yh_19933, bot_19934, X02_20035, X12_20036, L3_19957, line9_19996, pale2_19995, white2_19951, here3_19928, here__19955, time_19915, sky2_19939, lamps3_19970, lampK_19967, glare2_19974, thick_19976, win3_19979, hour_19975, dew_20003, doy_19946, sunEl_19940, bare6_19948, autumn2_19947, snow2_19949, ra_19952, rb_19953, rt_19954, RG_19914, now4_19982, own9_19908, len2_19919, water5_20016, seaNow_20025, FARS2_20030, motor_20031, tone3_20000, across3_20076, airy2_19998, frost_19990, dry6_19991, ground5_19993, rock3_19994, smear_20001, ride6_20155, veh_20157, folk3_20111, lives_20107, herd_20115, animal_20113, stroll2_20112, looks_20110, dust2_20116, blinkOn_20117, headlamp_20159, near13_20044, clearOf_20051, kit__20007), X_21479, o_21481}; invoke(t38061, NM(1481), SITE(24351), t38062, uint32_t(3)); }); })))); }))) {
return undefined;
}
double m3_21483 = ({ double t38064 = (num(f3_19921->v) / num(add(z_21480, dz_19913->v))); (t38064 * num(get(G.FINE_1209, NM(265), SITE(24352)))); }); double y_21484 = ({ double t38069 = f2365((less(z_21480, Value(52.0), 0) ? ({ const Value t38065 = world_19902; ({ const Value t38066[] = {X_21479}; invoke(t38065, NM(42), SITE(24353), t38066, uint32_t(1)); }); }) : ({ const Value t38067 = land2_19918->v; ({ const Value t38068[] = {X_21479, z_21480}; invoke(t38067, NM(54), SITE(24354), t38068, uint32_t(2)); }); })), z_21480, yh_19933, H0_19930, f3_19921, dz_19913); (t38069 + (less(z_21480, Value(52.0), 0) ? 0.0 : 1.0)); });
if (less(get(L3_19957->v, NM(292), SITE(24355)), Value(0.05), 1)) {
{
(void)({ Value t38072 = c2_19900->v; ({ const Value t38071 = ({ const Value t38070[] = {G.BLACK7_1975, Value((0.28 * num(get(L3_19957->v, NM(292), SITE(24356)))))}; call(G.css2_1896, undefined, t38070, uint32_t(2)); }); set(t38072, NM(27), t38071, SITE(24357)); t38071; }); });
(void)({ const Value t38073 = c2_19900->v; invoke(t38073, NM(180), SITE(24358), nullptr, uint32_t(0)); });
(void)({ const Value t38074 = c2_19900->v; ({ const Value t38075[] = {x_21482, Value(y_21484), Value((0.35 * m3_21483)), Value(1.1), Value(0.0), Value(0.0), Value(G.TAU34_1959)}; invoke(t38074, NM(181), SITE(24359), t38075, uint32_t(7)); }); });
(void)({ const Value t38076 = c2_19900->v; invoke(t38076, NM(182), SITE(24360), nullptr, uint32_t(0)); });
}
}
if (truthy(({ const Value t38077 = get(o_21481, NM(718), SITE(24361)); !truthy(t38077) ? t38077 : Value((m3_21483 > 3.0)); }))) {
{
Value T6_21487 = ({ const Value t38079 = ({ Value t38078 = G.SEAT3_2004; element(t38078, get(o_21481, NM(718), SITE(24362))); }); truthy(t38079) ? t38079 : get(G.SEAT3_2004, NM(900), SITE(24363)); }); Value k2_21488 = ({ const Value t38080 = get(o_21481, NM(164), SITE(24364)); truthy(t38080) ? t38080 : Value(1.0); });
(void)({ Value t38086 = c2_19900->v; ({ const Value t38085 = ({ const Value t38081[] = {({ const Value t38082[] = {f2385(z_21480, ({ const Value t38083 = L3_19957->v; ({ const Value t38084[] = {element(T6_21487, 0.0)}; invoke(t38083, NM(297), SITE(24365), t38084, uint32_t(1)); }); }), ground5_19993, L3_19957, airy2_19998, st4_19903, here3_19928), get(L3_19957->v, NM(79), SITE(24366)), Value((0.3 * num(get(L3_19957->v, NM(224), SITE(24367)))))}; call(G.mixc2_1897, undefined, t38082, uint32_t(3)); })}; call(G.css2_1896, undefined, t38081, uint32_t(1)); }); set(t38086, NM(27), t38085, SITE(24368)); t38085; }); });
(void)({ Value t38089 = c2_19900->v; ({ const Value t38088 = ({ const Value t38087[] = {line9_19996->v, Value((0.6 * (1.0 - f2383(z_21480, st4_19903, here3_19928))))}; call(G.css2_1896, undefined, t38087, uint32_t(2)); }); set(t38089, NM(179), t38088, SITE(24369)); t38088; }); });
(void)({ const double t38090 = 0.8; set(c2_19900->v, NM(183), Value(t38090), SITE(24370)); t38090; });
(void)({ const Value t38091 = c2_19900->v; invoke(t38091, NM(180), SITE(24371), nullptr, uint32_t(0)); });
(void)({ const Value t38092 = c2_19900->v; ({ const Value t38093[] = {Value((num(x_21482) - ((num(element(T6_21487, 1.0)) * num(k2_21488)) * m3_21483))), Value((y_21484 - ((0.41 * num(k2_21488)) * m3_21483))), Value((((num(element(T6_21487, 1.0)) * 2.0) * num(k2_21488)) * m3_21483)), Value(((0.41 * num(k2_21488)) * m3_21483))}; invoke(t38092, NM(245), SITE(24372), t38093, uint32_t(4)); }); });
(void)({ const Value t38094 = c2_19900->v; invoke(t38094, NM(182), SITE(24373), nullptr, uint32_t(0)); });
(void)({ const Value t38095 = c2_19900->v; invoke(t38095, NM(184), SITE(24374), nullptr, uint32_t(0)); });
if (truthy(element(T6_21487, 2.0))) {
{
(void)({ const Value t38096 = c2_19900->v; invoke(t38096, NM(180), SITE(24375), nullptr, uint32_t(0)); });
(void)({ const Value t38097 = c2_19900->v; ({ const Value t38098[] = {Value((num(x_21482) - ((num(element(T6_21487, 1.0)) * num(k2_21488)) * m3_21483))), Value((y_21484 - ((0.2 * num(k2_21488)) * m3_21483)))}; invoke(t38097, NM(187), SITE(24376), t38098, uint32_t(2)); }); });
(void)({ const Value t38099 = c2_19900->v; ({ const Value t38100[] = {add(x_21482, Value(((num(element(T6_21487, 1.0)) * num(k2_21488)) * m3_21483))), Value((y_21484 - ((0.2 * num(k2_21488)) * m3_21483)))}; invoke(t38099, NM(186), SITE(24377), t38100, uint32_t(2)); }); });
(void)({ const Value t38101 = c2_19900->v; invoke(t38101, NM(184), SITE(24378), nullptr, uint32_t(0)); });
}
}
}
}
(void)({ Value t38109 = c2_19900->v; f980(t38109, x_21482, Value(y_21484), Value(m3_21483), ({ Obj* t38102 = object(10); copyInto(t38102, o_21481); t38102->put(NM(994), ({ const Value t38103[] = {o_21481}; call(G.own3_1311, undefined, t38103, uint32_t(1)); })); t38102->put(NM(154), time_19915->v); t38102->put(NM(92), f2246(({ const Value t38104 = get(o_21481, NM(92), SITE(24379)); truthy(t38104) ? t38104 : element(G.SHIRTS_2020, 0.0); }), tone3_20000, z_21480, L3_19957, ground5_19993, airy2_19998, st4_19903, here3_19928)); t38102->put(NM(98), f2246(({ const Value t38105 = get(o_21481, NM(98), SITE(24380)); truthy(t38105) ? t38105 : element(G.TROUSERS_2021, 0.0); }), tone3_20000, z_21480, L3_19957, ground5_19993, airy2_19998, st4_19903, here3_19928)); t38102->put(NM(162), f2246(get(o_21481, NM(162), SITE(24381)), tone3_20000, z_21480, L3_19957, ground5_19993, airy2_19998, st4_19903, here3_19928)); t38102->put(NM(105), f2246(get(o_21481, NM(105), SITE(24382)), tone3_20000, z_21480, L3_19957, ground5_19993, airy2_19998, st4_19903, here3_19928)); t38102->put(NM(90), f2246(({ const Value t38106 = get(o_21481, NM(90), SITE(24383)); truthy(t38106) ? t38106 : TX(630); }), tone3_20000, z_21480, L3_19957, ground5_19993, airy2_19998, st4_19903, here3_19928)); t38102->put(NM(169), f2246(({ const Value t38107 = get(o_21481, NM(169), SITE(24384)); truthy(t38107) ? t38107 : TX(1296); }), tone3_20000, z_21480, L3_19957, ground5_19993, airy2_19998, st4_19903, here3_19928)); t38102->put(NM(49), ({ const Value t38108[] = {line9_19996->v, Value((0.7 * (1.0 - f2383(z_21480, st4_19903, here3_19928))))}; call(G.css2_1896, undefined, t38108, uint32_t(2)); })); Value{t38102}; })); });
(void)({ Value t38111; t38111 = ({ const Value t38112 = WX_19958->v; if (t38112.none()) goto L38110; ({ const Value t38113[] = {f2387(st4_19903, keep4_20011, big3_20004, turn6_19917, sunX_19942, view10_19938, along3_20118, inTunnel_20017, c2_19900, box10_19901, right_19935, world_19902, land2_19918, s2_19923, v_19910, vel_19909, f3_19921, k_19920, dz_19913, PX_19936, PY_19937, H0_19930, yh_19933, bot_19934, X02_20035, X12_20036, L3_19957, line9_19996, pale2_19995, white2_19951, here3_19928, here__19955, time_19915, sky2_19939, lamps3_19970, lampK_19967, glare2_19974, thick_19976, win3_19979, hour_19975, dew_20003, doy_19946, sunEl_19940, bare6_19948, autumn2_19947, snow2_19949, ra_19952, rb_19953, rt_19954, RG_19914, now4_19982, own9_19908, len2_19919, water5_20016, seaNow_20025, FARS2_20030, motor_20031, tone3_20000, across3_20076, airy2_19998, frost_19990, dry6_19991, ground5_19993, rock3_19994, smear_20001, ride6_20155, veh_20157, folk3_20111, lives_20107, herd_20115, animal_20113, stroll2_20112, looks_20110, dust2_20116, blinkOn_20117, headlamp_20159, near13_20044, clearOf_20051, kit__20007), x_21482, Value(y_21484), Value(m3_21483), o_21481}; invoke(t38112, NM(1482), SITE(24385), t38113, uint32_t(5)); }); }); L38110: t38111; });
return undefined;
}
Value w2245(const Call& c) { (void)c; Box* note2_20005 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* c2_19900 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* PX_19936 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value box10_19901 = c.fn->held_()[3]; Box* right_19935 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* WX_19958 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* f3_19921 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* dz_19913 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* PY_19937 = reinterpret_cast<Box*>(c.fn->held_()[8].b); const Value world_19902 = c.fn->held_()[9]; Box* land2_19918 = reinterpret_cast<Box*>(c.fn->held_()[10].b); Box* tone3_20000 = reinterpret_cast<Box*>(c.fn->held_()[11].b); Box* L3_19957 = reinterpret_cast<Box*>(c.fn->held_()[12].b); Box* line9_19996 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* airy2_19998 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* time_19915 = reinterpret_cast<Box*>(c.fn->held_()[15].b); Box* carX_19931 = reinterpret_cast<Box*>(c.fn->held_()[16].b); Box* s2_19923 = reinterpret_cast<Box*>(c.fn->held_()[17].b); const Value st4_19903 = c.fn->held_()[18]; Box* keep4_20011 = reinterpret_cast<Box*>(c.fn->held_()[19].b); Box* big3_20004 = reinterpret_cast<Box*>(c.fn->held_()[20].b); Box* turn6_19917 = reinterpret_cast<Box*>(c.fn->held_()[21].b); Box* sunX_19942 = reinterpret_cast<Box*>(c.fn->held_()[22].b); Box* view10_19938 = reinterpret_cast<Box*>(c.fn->held_()[23].b); Box* along3_20118 = reinterpret_cast<Box*>(c.fn->held_()[24].b); Box* inTunnel_20017 = reinterpret_cast<Box*>(c.fn->held_()[25].b); Box* v_19910 = reinterpret_cast<Box*>(c.fn->held_()[26].b); Box* vel_19909 = reinterpret_cast<Box*>(c.fn->held_()[27].b); Box* k_19920 = reinterpret_cast<Box*>(c.fn->held_()[28].b); Box* H0_19930 = reinterpret_cast<Box*>(c.fn->held_()[29].b); Box* yh_19933 = reinterpret_cast<Box*>(c.fn->held_()[30].b); Box* bot_19934 = reinterpret_cast<Box*>(c.fn->held_()[31].b); Box* X02_20035 = reinterpret_cast<Box*>(c.fn->held_()[32].b); Box* X12_20036 = reinterpret_cast<Box*>(c.fn->held_()[33].b); Box* pale2_19995 = reinterpret_cast<Box*>(c.fn->held_()[34].b); Box* white2_19951 = reinterpret_cast<Box*>(c.fn->held_()[35].b); Box* here3_19928 = reinterpret_cast<Box*>(c.fn->held_()[36].b); Box* here__19955 = reinterpret_cast<Box*>(c.fn->held_()[37].b); Box* sky2_19939 = reinterpret_cast<Box*>(c.fn->held_()[38].b); Box* lamps3_19970 = reinterpret_cast<Box*>(c.fn->held_()[39].b); Box* lampK_19967 = reinterpret_cast<Box*>(c.fn->held_()[40].b); Box* glare2_19974 = reinterpret_cast<Box*>(c.fn->held_()[41].b); Box* thick_19976 = reinterpret_cast<Box*>(c.fn->held_()[42].b); Box* win3_19979 = reinterpret_cast<Box*>(c.fn->held_()[43].b); Box* hour_19975 = reinterpret_cast<Box*>(c.fn->held_()[44].b); Box* dew_20003 = reinterpret_cast<Box*>(c.fn->held_()[45].b); Box* doy_19946 = reinterpret_cast<Box*>(c.fn->held_()[46].b); Box* sunEl_19940 = reinterpret_cast<Box*>(c.fn->held_()[47].b); Box* bare6_19948 = reinterpret_cast<Box*>(c.fn->held_()[48].b); Box* autumn2_19947 = reinterpret_cast<Box*>(c.fn->held_()[49].b); Box* snow2_19949 = reinterpret_cast<Box*>(c.fn->held_()[50].b); Box* ra_19952 = reinterpret_cast<Box*>(c.fn->held_()[51].b); Box* rb_19953 = reinterpret_cast<Box*>(c.fn->held_()[52].b); Box* rt_19954 = reinterpret_cast<Box*>(c.fn->held_()[53].b); Box* RG_19914 = reinterpret_cast<Box*>(c.fn->held_()[54].b); Box* now4_19982 = reinterpret_cast<Box*>(c.fn->held_()[55].b); Box* own9_19908 = reinterpret_cast<Box*>(c.fn->held_()[56].b); Box* len2_19919 = reinterpret_cast<Box*>(c.fn->held_()[57].b); Box* water5_20016 = reinterpret_cast<Box*>(c.fn->held_()[58].b); Box* seaNow_20025 = reinterpret_cast<Box*>(c.fn->held_()[59].b); Box* FARS2_20030 = reinterpret_cast<Box*>(c.fn->held_()[60].b); Box* motor_20031 = reinterpret_cast<Box*>(c.fn->held_()[61].b); Box* across3_20076 = reinterpret_cast<Box*>(c.fn->held_()[62].b); Box* frost_19990 = reinterpret_cast<Box*>(c.fn->held_()[63].b); Box* dry6_19991 = reinterpret_cast<Box*>(c.fn->held_()[64].b); Box* ground5_19993 = reinterpret_cast<Box*>(c.fn->held_()[65].b); Box* rock3_19994 = reinterpret_cast<Box*>(c.fn->held_()[66].b); Box* smear_20001 = reinterpret_cast<Box*>(c.fn->held_()[67].b); Box* ride6_20155 = reinterpret_cast<Box*>(c.fn->held_()[68].b); Box* veh_20157 = reinterpret_cast<Box*>(c.fn->held_()[69].b); Box* folk3_20111 = reinterpret_cast<Box*>(c.fn->held_()[70].b); Box* lives_20107 = reinterpret_cast<Box*>(c.fn->held_()[71].b); Box* herd_20115 = reinterpret_cast<Box*>(c.fn->held_()[72].b); Box* animal_20113 = reinterpret_cast<Box*>(c.fn->held_()[73].b); Box* stroll2_20112 = reinterpret_cast<Box*>(c.fn->held_()[74].b); Box* looks_20110 = reinterpret_cast<Box*>(c.fn->held_()[75].b); Box* dust2_20116 = reinterpret_cast<Box*>(c.fn->held_()[76].b); Box* blinkOn_20117 = reinterpret_cast<Box*>(c.fn->held_()[77].b); Box* headlamp_20159 = reinterpret_cast<Box*>(c.fn->held_()[78].b); Box* near13_20044 = reinterpret_cast<Box*>(c.fn->held_()[79].b); Box* clearOf_20051 = reinterpret_cast<Box*>(c.fn->held_()[80].b); Box* kit__20007 = reinterpret_cast<Box*>(c.fn->held_()[81].b); return Value(f2245(c[0], c[1], c[2], note2_20005, c2_19900, PX_19936, box10_19901, right_19935, WX_19958, f3_19921, dz_19913, PY_19937, world_19902, land2_19918, tone3_20000, L3_19957, line9_19996, airy2_19998, time_19915, carX_19931, s2_19923, st4_19903, keep4_20011, big3_20004, turn6_19917, sunX_19942, view10_19938, along3_20118, inTunnel_20017, v_19910, vel_19909, k_19920, H0_19930, yh_19933, bot_19934, X02_20035, X12_20036, pale2_19995, white2_19951, here3_19928, here__19955, sky2_19939, lamps3_19970, lampK_19967, glare2_19974, thick_19976, win3_19979, hour_19975, dew_20003, doy_19946, sunEl_19940, bare6_19948, autumn2_19947, snow2_19949, ra_19952, rb_19953, rt_19954, RG_19914, now4_19982, own9_19908, len2_19919, water5_20016, seaNow_20025, FARS2_20030, motor_20031, across3_20076, frost_19990, dry6_19991, ground5_19993, rock3_19994, smear_20001, ride6_20155, veh_20157, folk3_20111, lives_20107, herd_20115, animal_20113, stroll2_20112, looks_20110, dust2_20116, blinkOn_20117, headlamp_20159, near13_20044, clearOf_20051, kit__20007)); }
// stroll2 61046
Value f2247(Value q2_21489, Value reach8_21490, Value speed_21491, Value look7_21492, Value pet2_21493, Value friend_21494, Box* time_19915, Box* folk3_20111, Box* animal_20113, Box* note2_20005, Box* c2_19900, Box* PX_19936, Value box10_19901, Box* right_19935, Box* WX_19958, Box* f3_19921, Box* dz_19913, Box* PY_19937, Value world_19902, Box* land2_19918, Box* tone3_20000, Box* L3_19957, Box* line9_19996, Box* airy2_19998, Box* carX_19931, Box* s2_19923, Value st4_19903, Box* keep4_20011, Box* big3_20004, Box* turn6_19917, Box* sunX_19942, Box* view10_19938, Box* along3_20118, Box* inTunnel_20017, Box* v_19910, Box* vel_19909, Box* k_19920, Box* H0_19930, Box* yh_19933, Box* bot_19934, Box* X02_20035, Box* X12_20036, Box* pale2_19995, Box* white2_19951, Box* here3_19928, Box* here__19955, Box* sky2_19939, Box* lamps3_19970, Box* lampK_19967, Box* glare2_19974, Box* thick_19976, Box* win3_19979, Box* hour_19975, Box* dew_20003, Box* doy_19946, Box* sunEl_19940, Box* bare6_19948, Box* autumn2_19947, Box* snow2_19949, Box* ra_19952, Box* rb_19953, Box* rt_19954, Box* RG_19914, Box* now4_19982, Box* own9_19908, Box* len2_19919, Box* water5_20016, Box* seaNow_20025, Box* FARS2_20030, Box* motor_20031, Box* across3_20076, Box* frost_19990, Box* dry6_19991, Box* ground5_19993, Box* rock3_19994, Box* smear_20001, Box* ride6_20155, Box* veh_20157, Box* lives_20107, Box* herd_20115, Box* stroll2_20112, Box* looks_20110, Box* dust2_20116, Box* blinkOn_20117, Box* headlamp_20159, Box* near13_20044, Box* clearOf_20051, Box* kit__20007) { 
double T6_21495 = ((num(reach8_21490) * 2.0) / num(speed_21491)); double u_21496 = Jmod(num(({ double t38122 = (num(time_19915->v) / T6_21495); add(Value(t38122), ({ const Value t38120 = q2_21489; ({ const Value t38121[] = {Value(1.0)}; invoke(t38120, NM(158), SITE(24389), t38121, uint32_t(1)); }); })); })), 2.0); double go4_21497 = ((u_21496 < 1.0) ? u_21496 : (2.0 - u_21496)); double dir_21498 = ((u_21496 < 1.0) ? 1.0 : (-1.0)); Value X13_21499 = ({ Value t38123 = get(q2_21489, NM(78), SITE(24390)); add(t38123, Value((((go4_21497 - 0.5) * 2.0) * num(reach8_21490)))); }); double walk6_21500 = ({ double t38124 = ((((go4_21497 * num(reach8_21490)) * 2.0) / 0.72) * M_PI); (t38124 * (truthy(get(look7_21492, NM(164), SITE(24392))) ? (1.0 / num(get(look7_21492, NM(164), SITE(24391)))) : 1.0)); });
(void)({ Value t38126 = get(q2_21489, NM(139), SITE(24393)); f2245(X13_21499, t38126, ({ Obj* t38125 = object(5); copyInto(t38125, look7_21492); t38125->put(NM(142), Value(walk6_21500)); t38125->put(NM(145), Value(dir_21498)); t38125->put(NM(1065), pet2_21493); t38125->put(NM(50), add(Value(700000.0), get(q2_21489, NM(141), SITE(24394)))); Value{t38125}; }), note2_20005, c2_19900, PX_19936, box10_19901, right_19935, WX_19958, f3_19921, dz_19913, PY_19937, world_19902, land2_19918, tone3_20000, L3_19957, line9_19996, airy2_19998, time_19915, carX_19931, s2_19923, st4_19903, keep4_20011, big3_20004, turn6_19917, sunX_19942, view10_19938, along3_20118, inTunnel_20017, v_19910, vel_19909, k_19920, H0_19930, yh_19933, bot_19934, X02_20035, X12_20036, pale2_19995, white2_19951, here3_19928, here__19955, sky2_19939, lamps3_19970, lampK_19967, glare2_19974, thick_19976, win3_19979, hour_19975, dew_20003, doy_19946, sunEl_19940, bare6_19948, autumn2_19947, snow2_19949, ra_19952, rb_19953, rt_19954, RG_19914, now4_19982, own9_19908, len2_19919, water5_20016, seaNow_20025, FARS2_20030, motor_20031, across3_20076, frost_19990, dry6_19991, ground5_19993, rock3_19994, smear_20001, ride6_20155, veh_20157, folk3_20111, lives_20107, herd_20115, animal_20113, stroll2_20112, looks_20110, dust2_20116, blinkOn_20117, headlamp_20159, near13_20044, clearOf_20051, kit__20007); });
if (truthy(friend_21494)) {
(void)({ double t38128 = (num(X13_21499) - (dir_21498 * 1.1)); Value t38129 = get(q2_21489, NM(139), SITE(24395)); f2245(Value(t38128), t38129, ({ Obj* t38127 = object(5); copyInto(t38127, friend_21494); t38127->put(NM(142), Value((walk6_21500 + 1.0))); t38127->put(NM(145), Value(dir_21498)); t38127->put(NM(164), Value(0.97)); t38127->put(NM(50), add(Value(800000.0), get(q2_21489, NM(141), SITE(24396)))); Value{t38127}; }), note2_20005, c2_19900, PX_19936, box10_19901, right_19935, WX_19958, f3_19921, dz_19913, PY_19937, world_19902, land2_19918, tone3_20000, L3_19957, line9_19996, airy2_19998, time_19915, carX_19931, s2_19923, st4_19903, keep4_20011, big3_20004, turn6_19917, sunX_19942, view10_19938, along3_20118, inTunnel_20017, v_19910, vel_19909, k_19920, H0_19930, yh_19933, bot_19934, X02_20035, X12_20036, pale2_19995, white2_19951, here3_19928, here__19955, sky2_19939, lamps3_19970, lampK_19967, glare2_19974, thick_19976, win3_19979, hour_19975, dew_20003, doy_19946, sunEl_19940, bare6_19948, autumn2_19947, snow2_19949, ra_19952, rb_19953, rt_19954, RG_19914, now4_19982, own9_19908, len2_19919, water5_20016, seaNow_20025, FARS2_20030, motor_20031, across3_20076, frost_19990, dry6_19991, ground5_19993, rock3_19994, smear_20001, ride6_20155, veh_20157, folk3_20111, lives_20107, herd_20115, animal_20113, stroll2_20112, looks_20110, dust2_20116, blinkOn_20117, headlamp_20159, near13_20044, clearOf_20051, kit__20007); });
}
if (truthy(pet2_21493)) {
(void)({ Value t38133 = add(X13_21499, Value((dir_21498 * 1.5))); Value t38134 = get(q2_21489, NM(139), SITE(24397)); f2248(pet2_21493, t38133, t38134, made(SHAPE(427), {Value(dir_21498), Value((walk6_21500 * 1.8)), ({ Value t38132 = listed({TX(1900), TX(1901), TX(1902)}); element(t38132, double(i32((num(({ const Value t38130 = q2_21489; ({ const Value t38131[] = {Value(6.0)}; invoke(t38130, NM(158), SITE(24398), t38131, uint32_t(1)); }); })) * 3.0)) | i32(0.0))); }), Value((num(time_19915->v) * 5.0))}), note2_20005, c2_19900, PX_19936, box10_19901, right_19935, f3_19921, dz_19913, PY_19937, world_19902, land2_19918, tone3_20000, L3_19957, airy2_19998, time_19915, line9_19996, WX_19958, here3_19928, carX_19931, s2_19923, yh_19933, H0_19930, st4_19903, keep4_20011, big3_20004, turn6_19917, sunX_19942, view10_19938, along3_20118, inTunnel_20017, v_19910, vel_19909, k_19920, bot_19934, X02_20035, X12_20036, pale2_19995, white2_19951, here__19955, sky2_19939, lamps3_19970, lampK_19967, glare2_19974, thick_19976, win3_19979, hour_19975, dew_20003, doy_19946, sunEl_19940, bare6_19948, autumn2_19947, snow2_19949, ra_19952, rb_19953, rt_19954, RG_19914, now4_19982, own9_19908, len2_19919, water5_20016, seaNow_20025, FARS2_20030, motor_20031, across3_20076, frost_19990, dry6_19991, ground5_19993, rock3_19994, smear_20001, ride6_20155, veh_20157, folk3_20111, lives_20107, herd_20115, animal_20113, stroll2_20112, looks_20110, dust2_20116, blinkOn_20117, headlamp_20159, near13_20044, clearOf_20051, kit__20007); });
}
return undefined;
}
Value w2247(const Call& c) { (void)c; Box* time_19915 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* folk3_20111 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* animal_20113 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* note2_20005 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* c2_19900 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* PX_19936 = reinterpret_cast<Box*>(c.fn->held_()[5].b); const Value box10_19901 = c.fn->held_()[6]; Box* right_19935 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* WX_19958 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* f3_19921 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* dz_19913 = reinterpret_cast<Box*>(c.fn->held_()[10].b); Box* PY_19937 = reinterpret_cast<Box*>(c.fn->held_()[11].b); const Value world_19902 = c.fn->held_()[12]; Box* land2_19918 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* tone3_20000 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* L3_19957 = reinterpret_cast<Box*>(c.fn->held_()[15].b); Box* line9_19996 = reinterpret_cast<Box*>(c.fn->held_()[16].b); Box* airy2_19998 = reinterpret_cast<Box*>(c.fn->held_()[17].b); Box* carX_19931 = reinterpret_cast<Box*>(c.fn->held_()[18].b); Box* s2_19923 = reinterpret_cast<Box*>(c.fn->held_()[19].b); const Value st4_19903 = c.fn->held_()[20]; Box* keep4_20011 = reinterpret_cast<Box*>(c.fn->held_()[21].b); Box* big3_20004 = reinterpret_cast<Box*>(c.fn->held_()[22].b); Box* turn6_19917 = reinterpret_cast<Box*>(c.fn->held_()[23].b); Box* sunX_19942 = reinterpret_cast<Box*>(c.fn->held_()[24].b); Box* view10_19938 = reinterpret_cast<Box*>(c.fn->held_()[25].b); Box* along3_20118 = reinterpret_cast<Box*>(c.fn->held_()[26].b); Box* inTunnel_20017 = reinterpret_cast<Box*>(c.fn->held_()[27].b); Box* v_19910 = reinterpret_cast<Box*>(c.fn->held_()[28].b); Box* vel_19909 = reinterpret_cast<Box*>(c.fn->held_()[29].b); Box* k_19920 = reinterpret_cast<Box*>(c.fn->held_()[30].b); Box* H0_19930 = reinterpret_cast<Box*>(c.fn->held_()[31].b); Box* yh_19933 = reinterpret_cast<Box*>(c.fn->held_()[32].b); Box* bot_19934 = reinterpret_cast<Box*>(c.fn->held_()[33].b); Box* X02_20035 = reinterpret_cast<Box*>(c.fn->held_()[34].b); Box* X12_20036 = reinterpret_cast<Box*>(c.fn->held_()[35].b); Box* pale2_19995 = reinterpret_cast<Box*>(c.fn->held_()[36].b); Box* white2_19951 = reinterpret_cast<Box*>(c.fn->held_()[37].b); Box* here3_19928 = reinterpret_cast<Box*>(c.fn->held_()[38].b); Box* here__19955 = reinterpret_cast<Box*>(c.fn->held_()[39].b); Box* sky2_19939 = reinterpret_cast<Box*>(c.fn->held_()[40].b); Box* lamps3_19970 = reinterpret_cast<Box*>(c.fn->held_()[41].b); Box* lampK_19967 = reinterpret_cast<Box*>(c.fn->held_()[42].b); Box* glare2_19974 = reinterpret_cast<Box*>(c.fn->held_()[43].b); Box* thick_19976 = reinterpret_cast<Box*>(c.fn->held_()[44].b); Box* win3_19979 = reinterpret_cast<Box*>(c.fn->held_()[45].b); Box* hour_19975 = reinterpret_cast<Box*>(c.fn->held_()[46].b); Box* dew_20003 = reinterpret_cast<Box*>(c.fn->held_()[47].b); Box* doy_19946 = reinterpret_cast<Box*>(c.fn->held_()[48].b); Box* sunEl_19940 = reinterpret_cast<Box*>(c.fn->held_()[49].b); Box* bare6_19948 = reinterpret_cast<Box*>(c.fn->held_()[50].b); Box* autumn2_19947 = reinterpret_cast<Box*>(c.fn->held_()[51].b); Box* snow2_19949 = reinterpret_cast<Box*>(c.fn->held_()[52].b); Box* ra_19952 = reinterpret_cast<Box*>(c.fn->held_()[53].b); Box* rb_19953 = reinterpret_cast<Box*>(c.fn->held_()[54].b); Box* rt_19954 = reinterpret_cast<Box*>(c.fn->held_()[55].b); Box* RG_19914 = reinterpret_cast<Box*>(c.fn->held_()[56].b); Box* now4_19982 = reinterpret_cast<Box*>(c.fn->held_()[57].b); Box* own9_19908 = reinterpret_cast<Box*>(c.fn->held_()[58].b); Box* len2_19919 = reinterpret_cast<Box*>(c.fn->held_()[59].b); Box* water5_20016 = reinterpret_cast<Box*>(c.fn->held_()[60].b); Box* seaNow_20025 = reinterpret_cast<Box*>(c.fn->held_()[61].b); Box* FARS2_20030 = reinterpret_cast<Box*>(c.fn->held_()[62].b); Box* motor_20031 = reinterpret_cast<Box*>(c.fn->held_()[63].b); Box* across3_20076 = reinterpret_cast<Box*>(c.fn->held_()[64].b); Box* frost_19990 = reinterpret_cast<Box*>(c.fn->held_()[65].b); Box* dry6_19991 = reinterpret_cast<Box*>(c.fn->held_()[66].b); Box* ground5_19993 = reinterpret_cast<Box*>(c.fn->held_()[67].b); Box* rock3_19994 = reinterpret_cast<Box*>(c.fn->held_()[68].b); Box* smear_20001 = reinterpret_cast<Box*>(c.fn->held_()[69].b); Box* ride6_20155 = reinterpret_cast<Box*>(c.fn->held_()[70].b); Box* veh_20157 = reinterpret_cast<Box*>(c.fn->held_()[71].b); Box* lives_20107 = reinterpret_cast<Box*>(c.fn->held_()[72].b); Box* herd_20115 = reinterpret_cast<Box*>(c.fn->held_()[73].b); Box* stroll2_20112 = reinterpret_cast<Box*>(c.fn->held_()[74].b); Box* looks_20110 = reinterpret_cast<Box*>(c.fn->held_()[75].b); Box* dust2_20116 = reinterpret_cast<Box*>(c.fn->held_()[76].b); Box* blinkOn_20117 = reinterpret_cast<Box*>(c.fn->held_()[77].b); Box* headlamp_20159 = reinterpret_cast<Box*>(c.fn->held_()[78].b); Box* near13_20044 = reinterpret_cast<Box*>(c.fn->held_()[79].b); Box* clearOf_20051 = reinterpret_cast<Box*>(c.fn->held_()[80].b); Box* kit__20007 = reinterpret_cast<Box*>(c.fn->held_()[81].b); return Value(f2247(c[0], c[1], c[2], c[3], c[4], c[5], time_19915, folk3_20111, animal_20113, note2_20005, c2_19900, PX_19936, box10_19901, right_19935, WX_19958, f3_19921, dz_19913, PY_19937, world_19902, land2_19918, tone3_20000, L3_19957, line9_19996, airy2_19998, carX_19931, s2_19923, st4_19903, keep4_20011, big3_20004, turn6_19917, sunX_19942, view10_19938, along3_20118, inTunnel_20017, v_19910, vel_19909, k_19920, H0_19930, yh_19933, bot_19934, X02_20035, X12_20036, pale2_19995, white2_19951, here3_19928, here__19955, sky2_19939, lamps3_19970, lampK_19967, glare2_19974, thick_19976, win3_19979, hour_19975, dew_20003, doy_19946, sunEl_19940, bare6_19948, autumn2_19947, snow2_19949, ra_19952, rb_19953, rt_19954, RG_19914, now4_19982, own9_19908, len2_19919, water5_20016, seaNow_20025, FARS2_20030, motor_20031, across3_20076, frost_19990, dry6_19991, ground5_19993, rock3_19994, smear_20001, ride6_20155, veh_20157, lives_20107, herd_20115, stroll2_20112, looks_20110, dust2_20116, blinkOn_20117, headlamp_20159, near13_20044, clearOf_20051, kit__20007)); }
// wallY 61690
Value f2302(Value X_21809, Value world_19902) { 
return ({ const Value t38981 = world_19902; ({ const Value t38982[] = {X_21809}; invoke(t38981, NM(42), SITE(24879), t38982, uint32_t(1)); }); });
}
// function 62261
Value w2346(const Call& c) { Globals& G = *now_; (void)c;   Box* X_22105 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value i_22114 = c[0]; 
return Value(((((equal(get(i_22114, NM(57), SITE(25409)), TX(48)) || equal(get(i_22114, NM(57), SITE(25410)), TX(65))) && ({ Value t39806 = X_22105->v; less(t39806, Value((num(get(i_22114, NM(78), SITE(25411))) - 5.0)), 1); })) && ({ Value t39807 = X_22105->v; less(t39807, add(get(i_22114, NM(76), SITE(25412)), Value(5.0)), 0); })) || (equal(get(i_22114, NM(57), SITE(25413)), TX(41)) && ({ double t39809 = std::fabs(({ Value t39808 = X_22105->v; (num(t39808) - num(get(i_22114, NM(78), SITE(25414)))); })); less(Value(t39809), add(get(G.STOP_813, NM(131), SITE(25415)), Value(8.0)), 0); }))));
}
// near32 58322
Value f2378(Value key7_22351, Box* now4_19982, Box* RG_19914, Box* ra_19952, Box* rb_19953, Box* rt_19954, Box* doy_19946) { Globals& G = *now_; 
return ({ const Value t40313[] = {f2377(element(element(RG_19914->v, ra_19952->v), key7_22351), doy_19946), f2377(element(element(RG_19914->v, rb_19953->v), key7_22351), doy_19946), rt_19954->v}; call(G.mixc2_1897, undefined, t40313, uint32_t(3)); });
}
// seaAt 58385
bool f2403(Value X_22410, Box* land2_19918, Value world_19902, Box* RG_19914) { 
if (f2402(X_22410, world_19902, RG_19914)) {
return true;
}
for (Walk t40392(({ const Value t40397 = ({ Value t40395; t40395 = ({ const Value t40396 = get(land2_19918->v, NM(1388), SITE(25721)); if (t40396.none()) goto L40394; get(t40396, NM(1343), SITE(25722)); }); L40394: t40395; }); truthy(t40397) ? t40397 : Value(array()); })); t40392.next();) { const Value t40393 = listOf(t40392.now()); Value a2_22411 = element(t40393, 0.0); Value b_22412 = element(t40393, 1.0);
if ((less(X_22410, a2_22411, 3) && less(X_22410, b_22412, 2))) {
return true;
}
}
return false;
}
Value w2403(const Call& c) { (void)c; Box* land2_19918 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value world_19902 = c.fn->held_()[1]; Box* RG_19914 = reinterpret_cast<Box*>(c.fn->held_()[2].b); return Value(f2403(c[0], land2_19918, world_19902, RG_19914)); }
// no 62869
Value f2508(Value m4_22979, Value signs_22896, double half6_22976) { 
return ({ const Value t41162 = signs_22896; ({ const Value t41163[] = {Value(function(w2509, "", 1, {m4_22979, Value(half6_22976)}, 2))}; invoke(t41162, NM(56), SITE(26328), t41163, uint32_t(1)); }); });
}
// function 63902
Value w2514(const Call& c) { (void)c;     Value p_23002 = c[0]; 
return element(p_23002, 0.0);
}
// function 72979
Value w2727(const Call& c) { Globals& G = *now_; (void)c;   const Value r_24451 = c.fn->held_()[0]; const double H6_24455 = num(c.fn->held_()[1]); const double W9_24453 = num(c.fn->held_()[2]); const Value L3_24432 = c.fn->held_()[3]; Box* g_24450 = reinterpret_cast<Box*>(c.fn->held_()[4].b); const double m3_24439 = num(c.fn->held_()[5]); const Value sd_24431 = c.fn->held_()[6]; const Value zr_24428 = c.fn->held_()[7];  Value K2_24463 = c[0]; Value P15_24464 = c[1]; 
Value q2_24465 = ({ Value t44402 = listed({listed({Value(206.0), Value(184.0), Value(148.0)}), listed({Value(150.0), Value(116.0), Value(82.0)}), listed({Value(186.0), Value(192.0), Value(198.0)}), listed({Value(92.0), Value(112.0), Value(128.0)}), listed({Value(172.0), Value(128.0), Value(108.0)})}); element(t44402, double(i32((num(f2724(Value(5.0), sd_24431, zr_24428, g_24450)) * 5.0)) | i32(0.0))); }); double k_24466 = double(i32((num(f2724(Value(4.0), sd_24431, zr_24428, g_24450)) * 5.0)) | i32(0.0));
(void)({ const Value t44403 = P15_24464; ({ const Value t44404[] = {((k_24466 == 0.0) ? listed({listed({Value(0.0), Value((-9.0))}), listed({Value(0.0), Value((H6_24455 * 0.9))}), listed({Value((W9_24453 * 0.3)), Value(H6_24455)}), listed({Value((W9_24453 * 0.7)), Value(H6_24455)}), listed({Value(W9_24453), Value((H6_24455 * 0.9))}), listed({Value(W9_24453), Value((-9.0))})}) : ((k_24466 == 1.0) ? listed({listed({Value(0.0), Value((-9.0))}), listed({Value(0.0), Value((H6_24455 * 0.7))}), listed({Value((W9_24453 * 0.4)), Value((H6_24455 * 0.7))}), listed({Value((W9_24453 * 0.4)), Value(H6_24455)}), listed({Value((W9_24453 * 0.8)), Value(H6_24455)}), listed({Value((W9_24453 * 0.8)), Value((H6_24455 * 0.82))}), listed({Value(W9_24453), Value((H6_24455 * 0.82))}), listed({Value(W9_24453), Value((-9.0))})}) : ((k_24466 == 2.0) ? listed({listed({Value(0.0), Value((-9.0))}), listed({Value(0.0), Value((H6_24455 * 0.8))}), listed({Value((W9_24453 * 0.5)), Value(H6_24455)}), listed({Value(W9_24453), Value((H6_24455 * 0.86))}), listed({Value(W9_24453), Value((-9.0))})}) : listed({listed({Value(0.0), Value((-9.0))}), listed({Value(0.0), Value(H6_24455)}), listed({Value(W9_24453), Value(H6_24455)}), listed({Value(W9_24453), Value((-9.0))})})))), q2_24465}; invoke(t44403, NM(275), SITE(28316), t44404, uint32_t(2)); }); });
if (less(get(L3_24432, NM(224), SITE(28317)), Value(0.02), 0)) {
return undefined;
}
Value l_24467 = get(get(K2_24463, NM(192), SITE(28318)), NM(224), SITE(28319));
if (less(f2724(Value(6.0), sd_24431, zr_24428, g_24450), Value(0.5), 0)) {
(void)f2728(K2_24463, P15_24464, listed({Value(255.0), Value(206.0), Value(140.0)}), H6_24455, W9_24453);
} else {
(void)({ const Value t44405[] = {K2_24463, P15_24464, Value(function(w2729, "", 2, {Value(reinterpret_cast<uint64_t>(g_24450), 0), Value(H6_24455), Value(W9_24453)}, 2))}; call(G.alive_1950, undefined, t44405, uint32_t(3)); });
}
{ double e_24474 = 0.0;
for (; (e_24474 < 7.0); (e_24474 = (e_24474 + 1.0))) {
(void)({ const Value t44407 = P15_24464; ({ const Value t44408[] = {Value((W9_24453 * (0.1 + (0.8 * num(({ const Value t44409[] = {g_24450->v, Value(e_24474), Value(1.0)}; call(G.hash_260, undefined, t44409, uint32_t(3)); })))))), Value(((H6_24455 * 0.72) * num(({ const Value t44410[] = {g_24450->v, Value(e_24474), Value(2.0)}; call(G.hash_260, undefined, t44410, uint32_t(3)); })))), ({ const Value t44411[] = {Value(((2.4 * m3_24439) * 2.0)), Value(1.0), Value(1.8)}; call(G.clamp4_256, undefined, t44411, uint32_t(3)); }), G.WARM4_460, Value(0.75), ({ const Value t44412[] = {g_24450->v, Value(e_24474), Value(3.0)}; call(G.hash_260, undefined, t44412, uint32_t(3)); })}; invoke(t44407, NM(287), SITE(28320), t44408, uint32_t(6)); }); });
} }
(void)({ const Value t44413[] = {K2_24463, P15_24464, Value(function(w2730, "", 2, {Value(H6_24455), Value(W9_24453), Value(reinterpret_cast<uint64_t>(g_24450), 0), l_24467}, 2))}; call(G.alive_1950, undefined, t44413, uint32_t(3)); });
(void)({ const Value t44414 = P15_24464; ({ const Value t44415[] = {Value((W9_24453 / 2.0)), Value(H6_24455), Value(1.6), listed({Value(255.0), Value(70.0), Value(60.0)}), Value(0.8)}; invoke(t44414, NM(287), SITE(28321), t44415, uint32_t(5)); }); });
return undefined;
}
// r 73005
Value w2737(const Call& c) { (void)c;      
return Value(0.0);
}
// weaver 74526
Value f2767(Value K_24723, Value P15_24724, Value mat5_24725, double x_24726, double y_24727, double w_24728, double h4_24729, Value s2_24730) { Globals& G = *now_; 
Value l_24731 = Value(array());
{ double i_24732 = 0.0;
for (; (i_24732 <= 14.0); (i_24732 = (i_24732 + 1.0))) {
{
double a2_24733 = (M_PI * (1.0 - (i_24732 / 14.0)));
(void)({ const Value t44941 = l_24731; ({ const Value t44942[] = {listed({Value((x_24726 + ((std::cos(a2_24733) * w_24728) * (0.9 + (0.16 * num(({ const Value t44943[] = {s2_24730, Value(i_24732)}; call(G.hash_260, undefined, t44943, uint32_t(2)); }))))))), Value((y_24727 + ((std::sin(a2_24733) * h4_24729) * (0.88 + (0.2 * num(({ const Value t44944[] = {s2_24730, Value(i_24732), Value(2.0)}; call(G.hash_260, undefined, t44944, uint32_t(3)); })))))))})}; invoke(t44941, NM(2), SITE(28640), t44942, uint32_t(1)); }); });
}
} }
{ double i_24734 = 7.0;
for (; (i_24734 >= 0.0); (i_24734 = (i_24734 - 1.0))) {
(void)({ const Value t44946 = l_24731; ({ const Value t44947[] = {listed({Value(((x_24726 - (w_24728 * 0.9)) + (((1.8 * w_24728) * i_24734) / 7.0))), Value((y_24727 - ((truthy(double(i32(i_24734) & i32(1.0))) ? 0.3 : 0.06) * h4_24729)))})}; invoke(t44946, NM(2), SITE(28641), t44947, uint32_t(1)); }); });
} }
(void)({ const Value t44948 = P15_24724; ({ const Value t44949[] = {l_24731, ({ const Value t44950[] = {listed({Value(188.0), Value(150.0), Value(94.0)})}; call(mat5_24725, undefined, t44950, uint32_t(1)); })}; invoke(t44948, NM(275), SITE(28642), t44949, uint32_t(2)); }); });
if (less(get(P15_24724, NM(265), SITE(28643)), Value(4.0), 1)) {
{
(void)({ const Value t44951 = P15_24724; ({ const Value t44952[] = {({ const Value t44953 = listed({Value((-0.6)), Value((-0.2)), Value(0.25), Value(0.6)}); ({ const Value t44954[] = {Value(function(w2768, "", 1, {Value(x_24726), Value(w_24728), Value(y_24727), Value(h4_24729)}, 2))}; invoke(t44953, NM(16), SITE(28644), t44954, uint32_t(1)); }); }), ({ const Value t44955 = K_24723; ({ const Value t44956[] = {G.BLACK9_2426, Value(0.2)}; invoke(t44955, NM(263), SITE(28645), t44956, uint32_t(2)); }); }), Value(0.8)}; invoke(t44951, NM(276), SITE(28646), t44952, uint32_t(3)); }); });
{ double e_24736 = 0.0;
for (; (e_24736 < 5.0); (e_24736 = (e_24736 + 1.0))) {
(void)({ const Value t44958 = P15_24724; ({ const Value t44959[] = {Value(((x_24726 - (w_24728 * 0.66)) + ((e_24736 * w_24728) * 0.33))), Value((y_24727 - (0.06 * h4_24729))), Value(0.07), ({ const Value t44960 = K_24723; ({ const Value t44961[] = {G.BLACK9_2426, Value(0.6)}; invoke(t44960, NM(263), SITE(28647), t44961, uint32_t(2)); }); })}; invoke(t44958, NM(262), SITE(28648), t44959, uint32_t(4)); }); });
} }
}
}
if (less(get(get(K_24723, NM(192), SITE(28649)), NM(293), SITE(28650)), Value(0.3), 1)) {
{ double j_24737 = 0.0;
for (; (j_24737 < 5.0); (j_24737 = (j_24737 + 1.0))) {
{
double t_24738 = ({ double t44965 = ({ Value t44964 = get(K_24723, NM(154), SITE(28651)); (num(t44964) * (0.5 + (0.2 * num(({ const Value t44963[] = {s2_24730, Value(j_24737), Value(7.0)}; call(G.hash_260, undefined, t44963, uint32_t(3)); }))))); }); (t44965 + (j_24737 * 3.0)); });
(void)({ Value t44969 = get(K_24723, NM(160), SITE(28653)); ({ const Value t44968 = ({ const Value t44966 = K_24723; ({ const Value t44967[] = {G.BLACK9_2426, Value(0.7)}; invoke(t44966, NM(263), SITE(28652), t44967, uint32_t(2)); }); }); set(t44969, NM(27), t44968, SITE(28654)); t44968; }); });
(void)({ const Value t44970 = get(K_24723, NM(160), SITE(28655)); invoke(t44970, NM(180), SITE(28656), nullptr, uint32_t(0)); });
(void)({ const Value t44971 = get(K_24723, NM(160), SITE(28657)); ({ const Value t44972[] = {({ const Value t44973 = P15_24724; ({ const Value t44974[] = {Value((x_24726 + (std::cos(t_24738) * ((w_24728 + 0.8) + (j_24737 * 0.3)))))}; invoke(t44973, NM(114), SITE(28658), t44974, uint32_t(1)); }); }), ({ const Value t44975 = P15_24724; ({ const Value t44976[] = {Value(((y_24727 + (0.4 * h4_24729)) + ((std::sin((t_24738 * 1.7)) * h4_24729) * 0.8)))}; invoke(t44975, NM(271), SITE(28659), t44976, uint32_t(1)); }); }), Value(Jmax(0.8, (0.06 * num(get(P15_24724, NM(265), SITE(28660)))))), Value(0.0), Value(G.TAU38_2423)}; invoke(t44971, NM(196), SITE(28661), t44972, uint32_t(5)); }); });
(void)({ const Value t44977 = get(K_24723, NM(160), SITE(28662)); invoke(t44977, NM(182), SITE(28663), nullptr, uint32_t(0)); });
}
} }
}
return undefined;
}
// r 75383
Value f2785(Value n3_24814, Value world_24792, Box* i_24809) { Globals& G = *now_; 
return ({ const Value t45179[] = {get(world_24792, NM(137), SITE(28763)), add(Value(2200.0), n3_24814), i_24809->v}; call(G.hash_260, undefined, t45179, uint32_t(3)); });
}
Value w2785(const Call& c) { (void)c; const Value world_24792 = c.fn->held_()[0]; Box* i_24809 = reinterpret_cast<Box*>(c.fn->held_()[1].b); return Value(f2785(c[0], world_24792, i_24809)); }
// r 76974
Value f2862(double n4_25400, double e_25401, Value o_25382) { Globals& G = *now_; if (missing(e_25401)) e_25401 = 0.0; 
return ({ const Value t46385[] = {get(o_25382, NM(137), SITE(29533)), Value(n4_25400), Value(e_25401)}; call(G.hash_260, undefined, t46385, uint32_t(3)); });
}
// mist2 77305
Value f2895(Value K_25648, Value n3_25649, Value z_25650, Value i0_25651, Value N8_25652, Value x02_25653, Value dx_25654, Value SP_25655, Value Y_25656, bool high4_25657) { Globals& G = *now_; 
const Value t46865 = K_25648; needObject(t46865); Value c2_25658 = get(t46865, NM(160), SITE(29817)); Value L3_25659 = get(t46865, NM(192), SITE(29818)); Value css12_25660 = get(t46865, NM(263), SITE(29819)); Value mixc17_25661 = get(t46865, NM(264), SITE(29820)); Value here3_25662 = get(t46865, NM(151), SITE(29821)); double t_25663 = Jmod((Jmod(num(get(get(K_25648, NM(152), SITE(29822)), NM(153), SITE(29823))), 24.0) + 24.0), 24.0); double dawn_25664 = ({ Value t46868 = ({ const Value t46866[] = {Value(t_25663), Value(3.5), Value(5.6)}; call(G.ease_259, undefined, t46866, uint32_t(3)); }); (num(t46868) * (1.0 - num(({ const Value t46867[] = {Value(t_25663), Value(7.4), Value(10.0)}; call(G.ease_259, undefined, t46867, uint32_t(3)); })))); }); Value sd_25665 = get(get(K_25648, NM(150), SITE(29824)), NM(137), SITE(29825)); double G17_25666 = (num(z_25650) * (high4_25657 ? 0.75 : 0.55)); double T5_25667 = (num(get(K_25648, NM(154), SITE(29826))) * (high4_25657 ? 3.0 : 0.8)); Value col_25668 = ({ const Value t46869[] = {({ const Value t46870[] = {get(L3_25659, NM(303), SITE(29827)), ({ const Value t46871[] = {get(L3_25659, NM(49), SITE(29828)), G.WHITE13_2503, Value((0.8 * num(get(L3_25659, NM(293), SITE(29829)))))}; call(mixc17_25661, undefined, t46871, uint32_t(3)); }), Value((0.28 + (0.22 * num(get(L3_25659, NM(293), SITE(29830))))))}; call(mixc17_25661, undefined, t46870, uint32_t(3)); }), Value(1.0)}; call(css12_25660, undefined, t46869, uint32_t(2)); });
(void)({ const Value t46872 = col_25668; set(c2_25658, NM(27), t46872, SITE(29831)); t46872; });
(void)({ const Value t46873 = c2_25658; invoke(t46873, NM(35), SITE(29832), nullptr, uint32_t(0)); });
{ Box* i_25669 = box(Value((std::floor((((num(i0_25651) * num(dx_25654)) - T5_25667) / G17_25666)) - 1.0)));
for (bool t46874 = false;; t46874 = true) { if (t46874) { i_25669 = box(i_25669->v); (i_25669->v = Value((num(i_25669->v) + 1.0)));
 } if (!({ Value t46875 = i_25669->v; less(t46875, Value((std::ceil((((num(add(i0_25651, N8_25652)) * num(dx_25654)) - T5_25667) / G17_25666)) + 1.0)), 2); })) break;
{
double X_25671 = ((num(({ Value t46876 = i_25669->v; add(t46876, f2896(1.0, sd_25665, n3_25649, i_25669)); })) * G17_25666) + T5_25667); double a2_25672 = ({ double t46883 = ({ double t46882 = ({ Value t46880 = ({ const Value t46877 = get(K_25648, NM(150), SITE(29833)); ({ const Value t46878[] = {Value(X_25671), Value(function(w2897, "", 1, {}, 2))}; invoke(t46877, NM(329), SITE(29834), t46878, uint32_t(2)); }); }); (num(t46880) * ({ double t46879 = (((high4_25657 ? 0.3 : 0.08) + (0.62 * dawn_25664)) + (0.34 * num(get(here3_25662, NM(520), SITE(29835))))); (t46879 + (0.24 * num(get(here3_25662, NM(207), SITE(29836))))); })); }); (t46882 * ({ double t46881 = (0.4 + (0.6 * num(get(L3_25659, NM(293), SITE(29837))))); (t46881 + (0.2 * num(get(L3_25659, NM(351), SITE(29838))))); })); }); (t46883 - (num(f2896(0.0, sd_25665, n3_25649, i_25669)) * 0.55)); });
if ((a2_25672 < 0.04)) {
continue;
}
Value x_25673 = ({ const Value t46884 = K_25648; ({ const Value t46885[] = {Value(X_25671), z_25650}; invoke(t46884, NM(323), SITE(29839), t46885, uint32_t(2)); }); }); Value j_25674 = ({ const Value t46886[] = {Value(Jround(((num(x_25673) - num(x02_25653)) / num(SP_25655)))), Value(0.0), Value((num(N8_25652) - 1.0))}; call(G.clamp4_256, undefined, t46886, uint32_t(3)); }); double foot8_25675 = ({ Value t46891 = get(K_25648, NM(321), SITE(29840)); Jmin(num(t46891), num(({ const Value t46887 = K_25648; ({ const Value t46888[] = {Value((num(({ const Value t46889 = get(K_25648, NM(150), SITE(29841)); ({ const Value t46890[] = {Value(X_25671)}; invoke(t46889, NM(42), SITE(29842), t46890, uint32_t(1)); }); })) - 1.0)), z_25650}; invoke(t46887, NM(324), SITE(29843), t46888, uint32_t(2)); }); }))); }); Value y_25676 = (high4_25657 ? ({ const Value t46892[] = {element(Y_25656, j_25674), Value(foot8_25675), Value((0.12 + (0.4 * num(f2896(2.0, sd_25665, n3_25649, i_25669)))))}; call(G.mix3_257, undefined, t46892, uint32_t(3)); }) : ({ const Value t46893[] = {Value(foot8_25675), element(Y_25656, j_25674), Value((0.12 + (0.2 * num(f2896(2.0, sd_25665, n3_25649, i_25669)))))}; call(G.mix3_257, undefined, t46893, uint32_t(3)); })); double w_25677 = ((46.0 + (90.0 * num(f2896(3.0, sd_25665, n3_25649, i_25669)))) * (high4_25657 ? 0.8 : 1.0)); double h4_25678 = ((high4_25657 ? 5.0 : 3.0) + (5.0 * num(f2896(4.0, sd_25665, n3_25649, i_25669))));
if (((less(x_25673, Value((num(get(get(K_25648, NM(113), SITE(29844)), NM(7), SITE(29845))) - w_25677)), 0) || less(x_25673, add(get(K_25648, NM(327), SITE(29846)), Value(w_25677)), 1)) || (high4_25657 && ((foot8_25675 - num(element(Y_25656, j_25674))) < 16.0)))) {
continue;
}
double A3_25679 = Jmin(0.5, a2_25672);
for (Walk t46894(listed({Value(1.0), Value(0.72), Value(0.46)})); t46894.next();) { Value q2_25682 = t46894.now();
{
(void)({ const double t46895 = (A3_25679 * 0.42); set(c2_25658, NM(30), Value(t46895), SITE(29847)); t46895; });
(void)({ const Value t46896 = c2_25658; invoke(t46896, NM(180), SITE(29848), nullptr, uint32_t(0)); });
(void)({ const Value t46897 = c2_25658; ({ const Value t46898[] = {Value((num(x_25673) - (w_25677 * num(q2_25682)))), y_25676}; invoke(t46897, NM(187), SITE(29849), t46898, uint32_t(2)); }); });
(void)({ const Value t46899 = c2_25658; ({ const Value t46900[] = {Value((num(x_25673) - ((w_25677 * 0.5) * num(q2_25682)))), Value((num(y_25676) - ({ double t46901 = (h4_25678 * num(q2_25682)); (t46901 * (1.1 + (0.5 * num(f2896(5.0, sd_25665, n3_25649, i_25669))))); }))), add(x_25673, Value(((w_25677 * 0.1) * num(q2_25682)))), Value((num(y_25676) - ({ double t46902 = (h4_25678 * num(q2_25682)); (t46902 * (0.7 + (0.7 * num(f2896(6.0, sd_25665, n3_25649, i_25669))))); }))), add(x_25673, Value((w_25677 * num(q2_25682)))), add(y_25676, Value((h4_25678 * 0.15)))}; invoke(t46899, NM(244), SITE(29850), t46900, uint32_t(6)); }); });
(void)({ const Value t46903 = c2_25658; ({ const Value t46904[] = {add(x_25673, Value(((w_25677 * 0.4) * num(q2_25682)))), add(y_25676, Value(((h4_25678 * 0.7) * num(q2_25682)))), Value((num(x_25673) - ((w_25677 * 0.5) * num(q2_25682)))), add(y_25676, Value(((h4_25678 * 0.6) * num(q2_25682)))), Value((num(x_25673) - (w_25677 * num(q2_25682)))), y_25676}; invoke(t46903, NM(244), SITE(29851), t46904, uint32_t(6)); }); });
(void)({ const Value t46905 = c2_25658; invoke(t46905, NM(182), SITE(29852), nullptr, uint32_t(0)); });
}
}
}
} }
(void)({ const Value t46906 = c2_25658; invoke(t46906, NM(40), SITE(29853), nullptr, uint32_t(0)); });
return undefined;
}
// function 79327
Value w2947(const Call& c) { (void)c;   const double X_26102 = num(c.fn->held_()[0]);  Value q2_26104 = c[0]; 
return Value((equal(get(q2_26104, NM(116), SITE(30461)), TX(2079)) && (std::fabs((num(get(q2_26104, NM(78), SITE(30462))) - X_26102)) < 78.0)));
}
// function 81009
Value w2987(const Call& c) { (void)c;     Value q2_26502 = c[0]; 
return ({ const Value t48790 = get(q2_26502, NM(1612), SITE(30889)); truthy(t48790) ? t48790 : Value(0.0); });
}
// ring7 81015
Value f2989(double k_26514, Value c2_26492, Value world_26498, Value cx_26505, Value a2_26506, Value zc_26508, Value b_26507, Value PX_26496, Value PY_26497, Value H6_26500) { Globals& G = *now_; 
(void)({ const Value t48793 = c2_26492; invoke(t48793, NM(180), SITE(30890), nullptr, uint32_t(0)); });
{ double e_26515 = 0.0;
for (; (e_26515 <= 72.0); (e_26515 = (e_26515 + 1.0))) {
{
double g2_26516 = ({ double t48795 = (e_26515 / 72.0); (t48795 * G.TAU42_2621); }); double q2_26517 = (k_26514 * (1.0 + (0.12 * num(({ const Value t48796[] = {get(world_26498, NM(137), SITE(30891)), Value((2514.0 + double(i32(num(cx_26505)) | i32(0.0)))), Value((((std::cos(g2_26516) * 1.6) + 7.0) + std::sin(g2_26516)))}; call(G.noise_261, undefined, t48796, uint32_t(3)); }))))); const Value t48798 = listOf(({ Value t48797 = add(cx_26505, Value(((num(a2_26506) * q2_26517) * std::cos(g2_26516)))); f2988(t48797, add(zc_26508, Value(((num(b_26507) * Jmin(1.1, q2_26517)) * std::sin(g2_26516)))), PX_26496, PY_26497, H6_26500); })); Value x_26518 = element(t48798, 0.0); Value y_26519 = element(t48798, 1.0);
(void)({ const Value t48799 = c2_26492; const Value t48800 = element(t48799, (truthy(e_26515) ? TX(116) : TX(117))); ({ const Value t48801[] = {x_26518, y_26519}; call(t48800, t48799, t48801, uint32_t(2)); }); });
}
} }
(void)({ const Value t48802 = c2_26492; invoke(t48802, NM(185), SITE(30892), nullptr, uint32_t(0)); });
return undefined;
}
// since2 91056
double f3160(Value o_28137, Value W9_28088, Value now4_28089) { 
return (truthy(({ const Value t52521 = W9_28088; ({ const Value t52522[] = {o_28137}; invoke(t52521, NM(58), SITE(32979), t52522, uint32_t(1)); }); })) ? (num(now4_28089) - num(({ const Value t52519 = W9_28088; ({ const Value t52520[] = {o_28137}; invoke(t52519, NM(197), SITE(32978), t52520, uint32_t(1)); }); }))) : 0.0);
}
// cells3 93134
Value f3235(Value z_28700, Value G17_28701, Value f__28702, Value K_28678, Value Q6_28679) { Globals& G = *now_; 
const Value t53650 = listOf(({ const Value t53649[] = {K_28678, z_28700, G17_28701}; call(G.span3_3019, undefined, t53649, uint32_t(3)); })); Value x02_28703 = element(t53650, 0.0); Value x12_28704 = element(t53650, 1.0);
{ Box* i_28705 = box(Value(std::floor((num(x02_28703) / num(G17_28701)))));
for (bool t53651 = false;; t53651 = true) { if (t53651) { i_28705 = box(i_28705->v); (i_28705->v = Value((num(i_28705->v) + 1.0)));
 } if (!({ Value t53652 = i_28705->v; less(t53652, Value(std::ceil((num(x12_28704) / num(G17_28701)))), 2); })) break;
(void)({ const Value t53653[] = {i_28705->v, Value(function(w3236, "", 1, {Q6_28679, z_28700, Value(reinterpret_cast<uint64_t>(i_28705), 0)}, 2))}; call(f__28702, undefined, t53653, uint32_t(2)); });
} }
return undefined;
}
Value w3235(const Call& c) { (void)c; const Value K_28678 = c.fn->held_()[0]; const Value Q6_28679 = c.fn->held_()[1]; return Value(f3235(c[0], c[1], c[2], K_28678, Q6_28679)); }
// function 94021
Value w3343(const Call& c) { (void)c;   const double X_29311 = num(c.fn->held_()[0]);  Value h4_29312 = c[0]; 
return Value(((X_29311 > (num(get(h4_29312, NM(126), SITE(34645))) - 1.0)) && less(Value(X_29311), add(get(h4_29312, NM(127), SITE(34646)), Value(1.0)), 0)));
}
// at15 94683
Value f3409(Value az_29778, double h4_29779, Value turn6_29739, Value v0_29772) { 
return ({ const Value t56141[] = {add(v0_29772, az_29778), Value(h4_29779)}; call(turn6_29739, undefined, t56141, uint32_t(2)); });
}
// function 95270
Value w3430(const Call& c) { (void)c;   const Value K_29997 = c.fn->held_()[0]; const Value q2_30001 = c.fn->held_()[1]; const Value S37_30002 = c.fn->held_()[2]; Box* k_30003 = reinterpret_cast<Box*>(c.fn->held_()[3].b);   
return f3440(K_29997, q2_30001, S37_30002, num(k_30003->v));
}
// function 98959
Value w3597(const Call& c) { (void)c;   const Value a2_31275 = c.fn->held_()[0]; const double h4_31277 = num(c.fn->held_()[1]);  Value __31301 = c[0]; Value e_31302 = c[1]; Value l_31303 = c[2]; 
return listed({({ Value t59495 = add(a2_31275, Value(0.2)); add(t59495, Value((num(e_31302) * 0.7))); }), Value((h4_31277 - 1.08))});
}
// top3 99332
Value f3643(Value X_31585, Value z_31586, Value h4_31587, Value PY_31555, Value world_31553) { 
return ({ const Value t60246[] = {add(({ const Value t60247 = world_31553; ({ const Value t60248[] = {X_31585}; invoke(t60247, NM(42), SITE(37537), t60248, uint32_t(1)); }); }), Value(Jmax(0.0, num(h4_31587)))), z_31586}; call(PY_31555, undefined, t60246, uint32_t(2)); });
}
// templegate 100392
Value f3736(Value K_32246, Value i_32247, Value T5_32248) { Globals& G = *now_; 
Value P15_32249 = ({ const Value t61961[] = {K_32246, T5_32248}; call(G.at7_3349, undefined, t61961, uint32_t(2)); }); Value f3_32250 = ({ const Value t61962[] = {K_32246}; call(G.near6_2510, undefined, t61962, uint32_t(1)); }); Value s2_32251 = get(i_32247, NM(137), SITE(38365));
(void)({ const Value t61963[] = {K_32246, P15_32249, listed({listed({Value((-13.0)), Value(12.0), TX(2401)}), listed({Value(12.0), Value(14.0), TX(2401)}), listed({Value((-18.0)), Value(9.0), TX(2365)}), listed({Value(18.0), Value(12.0), TX(2401)}), listed({Value(9.0), Value(7.0), TX(2365)})}), s2_32251}; call(G.trees_3354, undefined, t61963, uint32_t(4)); });
for (Walk t61964(listed({Value((-1.0)), Value(1.0)})); t61964.next();) { Value d_32252 = t61964.now();
{
(void)({ const Value t61965 = P15_32249; ({ const Value t61966[] = {Value(((num(d_32252) * 14.0) - 8.0)), Value(0.0), Value(16.0), Value(2.1), ({ const Value t61967[] = {listed({Value(222.0), Value(214.0), Value(196.0)})}; call(f3_32250, undefined, t61967, uint32_t(1)); })}; invoke(t61965, NM(113), SITE(38366), t61966, uint32_t(5)); }); });
(void)({ const Value t61968 = P15_32249; ({ const Value t61969[] = {listed({listed({Value(((num(d_32252) * 14.0) - 8.3)), Value(2.0)}), listed({Value(((num(d_32252) * 14.0) - 7.9)), Value(2.7)}), listed({Value(((num(d_32252) * 14.0) + 7.9)), Value(2.7)}), listed({Value(((num(d_32252) * 14.0) + 8.3)), Value(2.0)})}), ({ const Value t61970[] = {element(G.TILE5_3337, 1.0)}; call(f3_32250, undefined, t61970, uint32_t(1)); })}; invoke(t61968, NM(275), SITE(38367), t61969, uint32_t(2)); }); });
}
}
(void)({ double t61975 = (9.0 + (3.0 * num(({ const Value t61971 = T5_32248; ({ const Value t61972[] = {Value(1.0)}; invoke(t61971, NM(158), SITE(38368), t61972, uint32_t(1)); }); })))); f3696(K_32246, P15_32249, 0.0, t61975, made(SHAPE(585), {s2_32251, ({ Value t61974 = listed({TX(2402), TX(2403), TX(2404)}); element(t61974, ({ const Value t61973[] = {s2_32251, Value(3.0)}; call(G.mod2_3296, undefined, t61973, uint32_t(2)); })); })})); });
for (Walk t61976(listed({Value((-1.0)), Value(1.0)})); t61976.next();) { Value d_32253 = t61976.now();
(void)({ const Value t61977[] = {K_32246, P15_32249, Value((num(d_32253) * 8.0)), Value(2.0)}; call(G.lantern_3343, undefined, t61977, uint32_t(4)); });
}
(void)G.komainu_3344;
return undefined;
}
Value w3736(const Call& c) { (void)c;  return Value(f3736(c[0], c[1], c[2])); }
// leaf4 104702
Value f3797(Value q2_32816) { 
return ({ const Value t63526 = ({ const Value t63523 = ({ const Value t63521 = q2_32816; !truthy(t63521) ? t63521 : Value(({ Value t63520 = element(q2_32816, 1.0); less(t63520, Value((num(element(q2_32816, 0.0)) * 1.12)), 1); })); }); !truthy(t63523) ? t63523 : Value(({ Value t63522 = element(q2_32816, 1.0); less(t63522, Value((num(element(q2_32816, 2.0)) * 1.3)), 1); })); }); !truthy(t63526) ? t63526 : Value(less(({ Value t63525 = ({ Value t63524 = element(q2_32816, 0.0); add(t63524, element(q2_32816, 1.0)); }); add(t63525, element(q2_32816, 2.0)); }), Value(330.0), 0)); });
}
// function 104855
Value w3824(const Call& c) { (void)c;     Value v2_32980 = c[0]; 
return Value((num(v2_32980) * 1.14));
}
// function 104931
Value w3832(const Call& c) { (void)c;     Value R6_33089 = c[0]; 
return get(R6_33089, NM(117), SITE(39335));
}
// Q6 105296
Value f3888(Value a2_33581, Value b_33582, Value c2_33583, Value d_33584, Value col_33585, Value L3_33564) { Globals& G = *now_; 
return ({ const Value t64688 = L3_33564; ({ const Value t64689[] = {a2_33581, b_33582, c2_33583, d_33584, col_33585, Value(3.0), G.DECK2_3528, G.DECK2_3528, G.DECK2_3528, G.DECK2_3528}; invoke(t64688, NM(1663), SITE(39826), t64689, uint32_t(10)); }); });
}
// function 105747
Value w3977(const Call& c) { (void)c;     Value e_34050 = c[0]; 
return get(get(e_34050, NM(1130), SITE(40535)), NM(158), SITE(40536));
}
// one9 107078
Value f4065(double x02_34679, Value x12_34680, double k0_34681, Value B13_34627, Value i_34675, Value at15_34633, Value y02_34673, Value y12_34674, Value wall5_34632, double sd_34631, Value L3_34621) { Globals& G = *now_; 
double n3_34682 = Jmax(1.0, Jround(({ double t66547 = std::fabs((num(x12_34680) - x02_34679)); (t66547 / num(get(B13_34627, NM(1038), SITE(41183)))); }))); Value cuts2_34683 = listed({Value(0.0)});
{ double k_34684 = (truthy(double(i32(num(i_34675)) & i32(1.0))) ? 0.5 : 1.0);
for (; (k_34684 < n3_34682); (k_34684 = (k_34684 + 1.0))) {
(void)({ const Value t66549 = cuts2_34683; ({ const Value t66550[] = {Value((k_34684 / n3_34682))}; invoke(t66549, NM(2), SITE(41184), t66550, uint32_t(1)); }); });
} }
(void)({ const Value t66551 = cuts2_34683; ({ const Value t66552[] = {Value(1.0)}; invoke(t66551, NM(2), SITE(41185), t66552, uint32_t(1)); }); });
{ double k_34685 = 0.0;
for (; ({ double t66554 = (k_34685 + 1.0); less(Value(t66554), lengthOf(cuts2_34683, SITE(41186)), 0); }); (k_34685 = (k_34685 + 1.0))) {
(void)({ Value t66564 = ({ const Value t66555[] = {({ const Value t66556[] = {Value(x02_34679), x12_34680, element(cuts2_34683, k_34685)}; call(G.mix3_257, undefined, t66556, uint32_t(3)); }), y02_34673}; call(at15_34633, undefined, t66555, uint32_t(2)); }); Value t66565 = ({ const Value t66557[] = {({ const Value t66558[] = {Value(x02_34679), x12_34680, element(cuts2_34683, (k_34685 + 1.0))}; call(G.mix3_257, undefined, t66558, uint32_t(3)); }), y02_34673}; call(at15_34633, undefined, t66557, uint32_t(2)); }); Value t66566 = ({ const Value t66559[] = {({ const Value t66560[] = {Value(x02_34679), x12_34680, element(cuts2_34683, (k_34685 + 1.0))}; call(G.mix3_257, undefined, t66560, uint32_t(3)); }), y12_34674}; call(at15_34633, undefined, t66559, uint32_t(2)); }); Value t66567 = ({ const Value t66561[] = {({ const Value t66562[] = {Value(x02_34679), x12_34680, element(cuts2_34683, k_34685)}; call(G.mix3_257, undefined, t66562, uint32_t(3)); }), y12_34674}; call(at15_34633, undefined, t66561, uint32_t(2)); }); f4062(t66564, t66565, t66566, t66567, ({ double t66563 = (k_34685 + k0_34681); f4061(wall5_34632, i_34675, t66563, (num(add(y02_34673, y12_34674)) / 2.0), B13_34627, sd_34631); }), L3_34621); });
} }
return undefined;
}
// area5 110031
Value f4190(Value p_35642, Value f3_35643, Value w_35600, Value A3_35606, double S03_35603, Value S110_35604, double step4_35608, Value P15_35601, Value at15_35602, Value V5_35607) { Globals& G = *now_; 
if ((less(({ Arr* t67990 = array(1); spread(t67990, f3_35643); const Value t67990r = call(G.max10_3697, undefined, t67990->a, uint32_t(t67990->n)); keep(t67990); t67990r; }), Value(1.02), 1) || (({ Value t67993 = ({ Arr* t67991 = array(1); spread(t67991, f3_35643); const Value t67991r = call(G.max10_3697, undefined, t67991->a, uint32_t(t67991->n)); keep(t67991); t67991r; }); (num(t67993) - num(({ Arr* t67992 = array(1); spread(t67992, f3_35643); const Value t67992r = call(G.min10_3696, undefined, t67992->a, uint32_t(t67992->n)); keep(t67992); t67992r; }))); }) > 0.06))) {
{
double s2_35644 = (num(({ Value t67994 = element(element(p_35642, 0.0), 0.0); add(t67994, element(element(p_35642, double(i32(num(lengthOf(p_35642, SITE(41813)))) >> (u32(1.0) & 31))), 0.0)); })) / 2.0); const Value t67995 = listOf(f4187(s2_35644, w_35600)); Value n3_35645 = element(t67995, 0.0); Value g_35646 = element(t67995, 1.0); Value dark5_35648 = ({ const Value t67996 = f4188(f3_35643, s2_35644, A3_35606, w_35600); ({ const Value t67997[] = {Value(function(w4194, "", 2, {f3_35643}, 2))}; invoke(t67996, NM(16), SITE(41814), t67997, uint32_t(1)); }); });
for (Walk t67998(listed({listed({Value((-1000.0)), Value((num(n3_35645) - 0.069)), f3_35643}), listed({Value((num(n3_35645) - 0.069)), add(n3_35645, Value(0.069)), dark5_35648}), listed({add(n3_35645, Value(0.069)), Value((num(g_35646) - 0.069)), f3_35643}), listed({Value((num(g_35646) - 0.069)), add(g_35646, Value(0.069)), dark5_35648}), listed({add(g_35646, Value(0.069)), Value(1000.0), f3_35643})})); t67998.next();) { const Value t67999 = listOf(t67998.now()); Value lo_35663 = element(t67999, 0.0); Value hi_35664 = element(t67999, 1.0); Value c2_35665 = element(t67999, 2.0);
{
Value q2_35666 = f4191(lo_35663, hi_35664, p_35642);
if (less(lengthOf(q2_35666, SITE(41815)), Value(2.0), 1)) {
(void)f4195(q2_35666, c2_35665, S03_35603, S110_35604, step4_35608, P15_35601, at15_35602, V5_35607);
}
}
}
}
} else {
(void)f4195(p_35642, f3_35643, S03_35603, S110_35604, step4_35608, P15_35601, at15_35602, V5_35607);
}
return undefined;
}
// function 114528
Value w4498(const Call& c) { (void)c;   const Value c2_37651 = c.fn->held_()[0]; const Value x_37652 = c.fn->held_()[1]; const double e_37660 = num(c.fn->held_()[2]); const Value y_37653 = c.fn->held_()[3]; const Value m3_37654 = c.fn->held_()[4];  const Value t71544 = listOf(c[0]); Value a2_37664 = element(t71544, 0.0); Value b_37665 = element(t71544, 1.0); Value i_37666 = c[1]; 
return (truthy(i_37666) ? ({ const Value t71545 = c2_37651; ({ const Value t71546[] = {add(x_37652, Value((num(a2_37664) * e_37660))), Value((num(y_37653) - ((num(b_37665) * num(m3_37654)) * 1.18)))}; invoke(t71545, NM(186), SITE(44662), t71546, uint32_t(2)); }); }) : ({ const Value t71547 = c2_37651; ({ const Value t71548[] = {add(x_37652, Value((num(a2_37664) * e_37660))), Value((num(y_37653) - ((num(b_37665) * num(m3_37654)) * 1.18)))}; invoke(t71547, NM(187), SITE(44663), t71548, uint32_t(2)); }); }));
}
// soft9 119074
double f4756(Value t_39188) { Globals& G = *now_; 
return ({ (t_39188 = ({ const Value t74590[] = {t_39188}; call(G.clamp4_256, undefined, t74590, uint32_t(1)); })); (({ double t74592 = ({ Value t74591 = t_39188; (num(t74591) * num(t_39188)); }); (t74592 * (3.0 - (2.0 * num(t_39188)))); })); });
}
// pipe6 119238
bool f4786(double z_39401, double y_39402, Value pz_39331, Value py2_39332) { 
return (less(Value(z_39401), pz_39331, 0) && less(Value(y_39402), py2_39332, 0));
}
// X_ 119274
Value f4800(Value y_39445, Value z_39446, Value W9_39314, Value E2_39069, Value len2_39081) { Globals& G = *now_; 
return f4779(({ Value t74821 = f4773(y_39445, E2_39069); (num(t74821) * num(({ const Value t74820[] = {get(E2_39069, NM(474), SITE(46525)), Value((num(z_39446) / num(len2_39081)))}; call(G.line4_4018, undefined, t74820, uint32_t(2)); }))); }), y_39445, z_39446, E2_39069);
}
Value w4800(const Call& c) { (void)c; const Value W9_39314 = c.fn->held_()[0]; const Value E2_39069 = c.fn->held_()[1]; const Value len2_39081 = c.fn->held_()[2]; return Value(f4800(c[0], c[1], W9_39314, E2_39069, len2_39081)); }
// function 119810
Value w4900(const Call& c) { (void)c;     Value p_40046 = c[0]; 
return element(p_40046, 0.0);
}
// digs 122184
Value f4942(Value P15_40217, double back5_40218) { Globals& G = *now_; 
{
Value t_40222 = ({ const Value t75717[] = {Value(60.0), Value(116.0), Value(108.0), Value(192.0), Value(9.0)}; call(G.bx2_4025, undefined, t75717, uint32_t(5)); });
(void)({ const Value t75718 = P15_40217; ({ const Value t75719[] = {t_40222, listed({Value(26.0), Value(28.0), Value(30.0)})}; invoke(t75718, NM(127), SITE(46941), t75719, uint32_t(2)); }); });
{ double y_40223 = 122.0;
for (; (y_40223 < 190.0); (void)(y_40223 = (y_40223 + 10.0))) {
(void)({ const Value t75721 = P15_40217; ({ const Value t75722[] = {glue({TX(2606), Value(y_40223), TX(2607), Value(y_40223)}), Value(2.4), listed({Value(48.0), Value(52.0), Value(55.0)}), Value(1.0)}; invoke(t75721, NM(570), SITE(46942), t75722, uint32_t(4)); }); });
} }
}
(void)({ const Value t75723 = P15_40217; ({ const Value t75724[] = {({ const Value t75725[] = {Value((-60.0)), Value(140.0), Value(60.0), Value(180.0)}; call(G.bx2_4025, undefined, t75725, uint32_t(4)); }), listed({Value(30.0), Value(33.0), Value(36.0)})}; invoke(t75723, NM(202), SITE(46943), t75724, uint32_t(2)); }); });
(void)({ const Value t75726 = P15_40217; ({ const Value t75727[] = {({ const Value t75728[] = {Value((-44.0)), Value(176.0), Value(44.0), Value(200.0)}; call(G.bx2_4025, undefined, t75728, uint32_t(4)); }), listed({Value(24.0), Value(26.0), Value(28.0)})}; invoke(t75726, NM(202), SITE(46944), t75727, uint32_t(2)); }); });
Value b_40219 = (truthy(back5_40218) ? ({ const Value t75729[] = {Value((-112.0)), Value(196.0), Value(112.0), Value(262.0), Value(14.0)}; call(G.bx2_4025, undefined, t75729, uint32_t(5)); }) : ({ const Value t75730[] = {Value((-104.0)), Value(196.0), Value(104.0), Value(244.0), Value(6.0)}; call(G.bx2_4025, undefined, t75730, uint32_t(5)); }));
(void)({ const Value t75731 = P15_40217; ({ const Value t75732[] = {b_40219, TX(387)}; invoke(t75731, NM(202), SITE(46945), t75732, uint32_t(2)); }); });
(void)({ const Value t75733 = P15_40217; ({ const Value t75734[] = {b_40219, Value(196.0), Value(262.0), listed({listed({Value(0.0), TX(242), Value(0.45)}), listed({Value(0.5), TX(242), Value(0.0)}), listed({Value(1.0), TX(263), Value(0.22)})})}; invoke(t75733, NM(266), SITE(46946), t75734, uint32_t(4)); }); });
(void)({ const Value t75735 = P15_40217; ({ const Value t75736[] = {b_40219, Value(0.7), TX(2576), Value(0.7)}; invoke(t75735, NM(204), SITE(46947), t75736, uint32_t(4)); }); });
double x_40220 = (truthy(back5_40218) ? (-1.0) : 1.0); Value c2_40221 = ({ const Value t75737[] = {Value(Jmin((x_40220 * 16.0), (x_40220 * 92.0))), Value(236.0), Value(Jmax((x_40220 * 16.0), (x_40220 * 92.0))), Value(292.0), Value(8.0)}; call(G.bx2_4025, undefined, t75737, uint32_t(5)); });
(void)({ const Value t75738 = P15_40217; ({ const Value t75739[] = {c2_40221, listed({Value(38.0), Value(42.0), Value(45.0)})}; invoke(t75738, NM(202), SITE(46948), t75739, uint32_t(2)); }); });
(void)({ const Value t75740[] = {P15_40217, ({ const Value t75741[] = {Value(Jmin((x_40220 * 22.0), (x_40220 * 86.0))), Value(242.0), Value(Jmax((x_40220 * 22.0), (x_40220 * 86.0))), Value(286.0), Value(6.0)}; call(G.bx2_4025, undefined, t75741, uint32_t(5)); }), Value(242.0), Value(286.0), Value(1.4)}; call(G.one6_4068, undefined, t75740, uint32_t(5)); });
if (truthy(back5_40218)) {
{
(void)({ const Value t75742[] = {P15_40217, Value(24.0), Value(92.0), Value(212.0), Value(246.0), Value(6.0)}; call(G.vents2_4088, undefined, t75742, uint32_t(6)); });
(void)({ const Value t75743 = P15_40217; ({ const Value t75744[] = {({ const Value t75745[] = {Value((-90.0)), Value(210.0), Value(4.0), Value(216.0), Value(1.0)}; call(G.bx2_4025, undefined, t75745, uint32_t(5)); }), listed({Value(28.0), Value(30.0), Value(32.0)}), Value(0.8)}; invoke(t75743, NM(202), SITE(46949), t75744, uint32_t(3)); }); });
}
} else {
{
Value a2_40224 = TX(2608);
(void)({ const Value t75746 = P15_40217; ({ const Value t75747[] = {a2_40224, TX(387)}; invoke(t75746, NM(202), SITE(46950), t75747, uint32_t(2)); }); });
(void)({ const Value t75748 = P15_40217; ({ const Value t75749[] = {a2_40224, Value(196.0), Value(346.0), listed({listed({Value(0.0), TX(242), Value(0.3)}), listed({Value(1.0), TX(263), Value(0.1)})})}; invoke(t75748, NM(266), SITE(46951), t75749, uint32_t(4)); }); });
(void)({ const Value t75750 = P15_40217; ({ const Value t75751[] = {a2_40224, Value(0.6), TX(2576), Value(0.6)}; invoke(t75750, NM(204), SITE(46952), t75751, uint32_t(4)); }); });
(void)({ const Value t75752 = P15_40217; ({ const Value t75753[] = {TX(2609), Value(5.0), TX(2602), Value(1.0)}; invoke(t75752, NM(204), SITE(46953), t75753, uint32_t(4)); }); });
Value k_40225 = ({ const Value t75754[] = {listed({Value((-60.0)), Value(118.0), Value(3.0)}), listed({Value(44.0), Value(118.0), Value(3.0)}), listed({Value(50.0), Value(176.0), Value(8.0)}), listed({Value((-66.0)), Value(176.0), Value(8.0)})}; call(G.pp_4024, undefined, t75754, uint32_t(4)); });
(void)({ const Value t75755 = P15_40217; ({ const Value t75756[] = {k_40225, listed({Value(92.0), Value(84.0), Value(70.0)})}; invoke(t75755, NM(202), SITE(46954), t75756, uint32_t(2)); }); });
(void)({ const Value t75757 = P15_40217; ({ const Value t75758[] = {k_40225, Value(118.0), Value(176.0), listed({listed({Value(0.0), TX(242), Value(0.5)}), listed({Value(1.0), TX(263), Value(0.08)})})}; invoke(t75757, NM(266), SITE(46955), t75758, uint32_t(4)); }); });
{ double i_40226 = 0.0;
for (; (i_40226 < 5.0); (i_40226 = (i_40226 + 1.0))) {
(void)({ const Value t75760 = P15_40217; ({ const Value t75761[] = {({ const Value t75762[] = {listed({Value(((-58.0) + (i_40226 * 22.0))), Value(118.0), Value(0.0)}), listed({Value(((-46.0) + (i_40226 * 22.0))), Value(118.0), Value(0.0)}), listed({Value(((-49.0) + (i_40226 * 22.0))), Value(106.0), Value(1.0)}), listed({Value(((-55.0) + (i_40226 * 22.0))), Value(106.0), Value(1.0)})}; call(G.pp_4024, undefined, t75762, uint32_t(4)); }), TX(2602)}; invoke(t75760, NM(202), SITE(46956), t75761, uint32_t(2)); }); });
} }
}
}
return undefined;
}
// build7 137013
Value f4977(Value gl_40457, Value q2_40458) { Globals& G = *now_; 
Value out10_40459 = Value(array());

if (({ Value t76400 = get(q2_40458, NM(1433), SITE(47227)); !equal(t76400, ({ 0.0; undefined; })); })) {
{
Value p_40474 = ({ const Value t76403 = get(q2_40458, NM(297), SITE(47228)); truthy(t76403) ? t76403 : ({ const Value t76401[] = {get(q2_40458, NM(1433), SITE(47229)), ({ const Value t76402 = get(q2_40458, NM(50), SITE(47230)); truthy(t76402) ? t76402 : Value(0.0); })}; call(G.other_928, undefined, t76401, uint32_t(2)); }); }); Value side7_40475 = f4707(made(SHAPE(703), {get(q2_40458, NM(1433), SITE(47231)), p_40474, get(q2_40458, NM(720), SITE(47232)), get(q2_40458, NM(1847), SITE(47233))})); Value A3_40476 = ({ Value t76404 = G.ART_971; element(t76404, get(q2_40458, NM(1433), SITE(47234))); });
(void)({ A3_40476; undefined; });
Value E2_40477 = ({ const Value t76407 = ({ Value t76406 = G.ENDS2_4370; element(t76406, ({ const Value t76405[] = {get(q2_40458, NM(1433), SITE(47235))}; call(G.bodyOf_119, undefined, t76405, uint32_t(1)); })); }); truthy(t76407) ? t76407 : f4731(185.0, 132.0, 88.0, undefined); });
(void)({ Value t76413 = ({ const Value t76408[] = {get(p_40474, NM(160), SITE(47236))}; call(G.hex8_4385, undefined, t76408, uint32_t(1)); }); Value t76414 = (truthy(get(p_40474, NM(13), SITE(47240))) ? ({ const Value t76409[] = {get(p_40474, NM(13), SITE(47237))}; call(G.hex8_4385, undefined, t76409, uint32_t(1)); }) : (truthy(get(p_40474, NM(529), SITE(47239))) ? ({ const Value t76410[] = {get(p_40474, NM(529), SITE(47238))}; call(G.hex8_4385, undefined, t76410, uint32_t(1)); }) : null)); f4978(side7_40475, E2_40477, t76413, t76414, made(SHAPE(704), {get(q2_40458, NM(720), SITE(47241)), ({ const Value t76411[] = {({ const Value t76412 = get(q2_40458, NM(581), SITE(47242)); !t76412.none() ? t76412 : get(q2_40458, NM(1433), SITE(47243)); }), get(A3_40476, NM(665), SITE(47244))}; call(G.outOf_4384, undefined, t76411, uint32_t(2)); })}), 0.0, Value(0.0), gl_40457, q2_40458, out10_40459); });
return out10_40459;
}
}
Value K_40461 = ({ Value t76415 = get(q2_40458, NM(57), SITE(47245)); f704(t76415, get(q2_40458, NM(727), SITE(47246))); }); Value names6_40462 = ({ Value t76416 = get(q2_40458, NM(57), SITE(47247)); Value t76417 = get(q2_40458, NM(727), SITE(47248)); f4963(t76416, t76417, get(q2_40458, NM(79), SITE(47249))); }); Value more8_40463 = ({ Obj* t76418 = object(5); t76418->put(NM(734), get(q2_40458, NM(734), SITE(47250))); t76418->put(NM(690), get(q2_40458, NM(690), SITE(47251))); t76418->put(NM(1855), get(q2_40458, NM(1855), SITE(47252))); t76418->put(NM(720), get(q2_40458, NM(720), SITE(47253))); copyInto(t76418, (truthy(get(q2_40458, NM(156), SITE(47255))) ? made(SHAPE(705), {get(q2_40458, NM(156), SITE(47254))}) : Value(object()))); Value{t76418}; }); Value body3_40464 = ({ const Value t76419[] = {get(q2_40458, NM(647), SITE(47256))}; call(G.hex8_4385, undefined, t76419, uint32_t(1)); }); Value two8_40465 = (truthy(get(q2_40458, NM(1853), SITE(47258))) ? ({ const Value t76420[] = {get(q2_40458, NM(1853), SITE(47257))}; call(G.hex8_4385, undefined, t76420, uint32_t(1)); }) : null);
(void)({ const Value t76421 = get(K_40461, NM(715), SITE(47259)); ({ const Value t76422[] = {Value(function(w4979, "", 2, {q2_40458, K_40461, more8_40463, names6_40462, two8_40465, body3_40464, gl_40457, out10_40459}, 2))}; invoke(t76421, NM(21), SITE(47260), t76422, uint32_t(1)); }); });
return out10_40459;
}
// up6 139941
Value f5027(double d_40861, double h4_40862, Value Y_40851, double F7_40852) { 
return add(({ const Value t77145[] = {Value(d_40861)}; call(Y_40851, undefined, t77145, uint32_t(1)); }), Value(((h4_40862 * F7_40852) / d_40861)));
}
// bar3 140033
Value f5036(Value Z6_40925, Value H6_40926, double a2_40927, Value b_40928, Value Y_40895, Value x_40881, Value X_40894, Value G17_40890, double F7_40891, Value R5_40883, double h4_40892, double hand7_40886, double off3_40893) { 
double n3_40929 = (((num(b_40928) - a2_40927) > 9.0) ? 3.0 : 1.0);
{ double i_40930 = 0.0;
for (; (i_40930 < n3_40929); (i_40930 = (i_40930 + 1.0))) {
{
double p_40931 = (a2_40927 * ({ double t77384 = (num(b_40928) / a2_40927); Jpow(t77384, (i_40930 / n3_40929)); })); double q2_40932 = (a2_40927 * ({ double t77385 = (num(b_40928) / a2_40927); Jpow(t77385, ((i_40930 + 1.0) / n3_40929)); })); Value y02_40933 = f5033(Value(p_40931), G17_40890, F7_40891, R5_40883, h4_40892); Value y12_40934 = f5033(Value(q2_40932), G17_40890, F7_40891, R5_40883, h4_40892);
(void)({ const Value t77386 = x_40881; ({ const Value t77387[] = {f5032(Value((num(Z6_40925) - num(H6_40926))), Value(p_40931), G17_40890, F7_40891, hand7_40886, R5_40883, off3_40893), y02_40933}; invoke(t77386, NM(187), SITE(47977), t77387, uint32_t(2)); }); });
(void)({ const Value t77388 = x_40881; ({ const Value t77389[] = {f5032(add(Z6_40925, H6_40926), Value(p_40931), G17_40890, F7_40891, hand7_40886, R5_40883, off3_40893), y02_40933}; invoke(t77388, NM(186), SITE(47978), t77389, uint32_t(2)); }); });
(void)({ const Value t77390 = x_40881; ({ const Value t77391[] = {f5032(add(Z6_40925, H6_40926), Value(q2_40932), G17_40890, F7_40891, hand7_40886, R5_40883, off3_40893), y12_40934}; invoke(t77390, NM(186), SITE(47979), t77391, uint32_t(2)); }); });
(void)({ const Value t77392 = x_40881; ({ const Value t77393[] = {f5032(Value((num(Z6_40925) - num(H6_40926))), Value(q2_40932), G17_40890, F7_40891, hand7_40886, R5_40883, off3_40893), y12_40934}; invoke(t77392, NM(186), SITE(47980), t77393, uint32_t(2)); }); });
(void)({ const Value t77394 = x_40881; invoke(t77394, NM(185), SITE(47981), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// shred 144560
Value f5068(Value x_41249, double a2_41250, double b_41251, Value turn6_41252, double seed2_41253, Value k_41254, Value T5_41255, Value indoor_41256) { 
Value body3_41258 = ({ const Value t77924[] = {TX(2696)}; call(T5_41255, undefined, t77924, uint32_t(1)); }); Value edge5_41259 = (truthy(indoor_41256) ? TX(433) : ({ const Value t77925[] = {TX(433)}; call(T5_41255, undefined, t77925, uint32_t(1)); })); Value light5_41260 = ({ const Value t77926[] = {TX(489)}; call(T5_41255, undefined, t77926, uint32_t(1)); });
(void)({ const Value t77927 = TX(91); set(x_41249, NM(177), t77927, SITE(48287)); t77927; });
(void)({ const Value t77928 = body3_41258; set(x_41249, NM(27), t77928, SITE(48288)); t77928; });
(void)({ const Value t77929 = edge5_41259; set(x_41249, NM(179), t77929, SITE(48289)); t77929; });
(void)({ const double t77930 = 0.6; set(x_41249, NM(183), Value(t77930), SITE(48290)); t77930; });
if ((a2_41250 < (0.15 * num(k_41254)))) {
{
double c2_41267 = Jmax(1.6, (a2_41250 * 0.5)); double d2_41268 = Jmax(1.1, (b_41251 * 0.55));
(void)({ const Value t77931 = x_41249; invoke(t77931, NM(180), SITE(48291), nullptr, uint32_t(0)); });
(void)({ const Value t77932 = x_41249; ({ const Value t77933[] = {Value((-c2_41267)), Value((d2_41268 * 0.6))}; invoke(t77932, NM(187), SITE(48292), t77933, uint32_t(2)); }); });
(void)({ const Value t77934 = x_41249; ({ const Value t77935[] = {Value(((-c2_41267) * 0.7)), Value(((-d2_41268) * (0.5 + (0.5 * f5069(1.0, seed2_41253)))))}; invoke(t77934, NM(186), SITE(48293), t77935, uint32_t(2)); }); });
(void)({ const Value t77936 = x_41249; ({ const Value t77937[] = {Value((c2_41267 * 0.2)), Value((-d2_41268))}; invoke(t77936, NM(186), SITE(48294), t77937, uint32_t(2)); }); });
(void)({ const Value t77938 = x_41249; ({ const Value t77939[] = {Value(c2_41267), Value((((-d2_41268) * 0.2) * f5069(2.0, seed2_41253)))}; invoke(t77938, NM(186), SITE(48295), t77939, uint32_t(2)); }); });
(void)({ const Value t77940 = x_41249; ({ const Value t77941[] = {Value((c2_41267 * (0.5 + (0.4 * f5069(3.0, seed2_41253))))), Value((d2_41268 * 0.6))}; invoke(t77940, NM(186), SITE(48296), t77941, uint32_t(2)); }); });
(void)({ const Value t77942 = x_41249; invoke(t77942, NM(185), SITE(48297), nullptr, uint32_t(0)); });
(void)({ const Value t77943 = x_41249; invoke(t77943, NM(182), SITE(48298), nullptr, uint32_t(0)); });
(void)({ const Value t77944 = x_41249; invoke(t77944, NM(184), SITE(48299), nullptr, uint32_t(0)); });
return undefined;
}
}
double d_41261 = Jmax(1.5, (b_41251 * 0.5)); double bow4_41262 = Jmin((a2_41250 * 0.2), ((a2_41250 * a2_41250) / (2.6 * num(k_41254)))); double N8_41264 = Jmax(4.0, Jmin(12.0, Jround((a2_41250 / Jmax(3.2, (0.05 * num(k_41254)))))));
{
double l_41270 = ((bow4_41262 * (1.0 - std::cos(num(turn6_41252)))) * 0.5);
(void)({ const Value t77945 = x_41249; ({ const Value t77946[] = {Value((l_41270 * std::sin(num(turn6_41252)))), Value(((-l_41270) * std::cos(num(turn6_41252))))}; invoke(t77945, NM(201), SITE(48300), t77946, uint32_t(2)); }); });
}
(void)({ const Value t77948 = ({ const Value t77947[] = {TX(2697)}; call(T5_41255, undefined, t77947, uint32_t(1)); }); set(x_41249, NM(179), t77948, SITE(48301)); t77948; });
(void)({ const double t77949 = 0.6; set(x_41249, NM(183), Value(t77949), SITE(48302)); t77949; });
(void)({ const Value t77950 = x_41249; invoke(t77950, NM(180), SITE(48303), nullptr, uint32_t(0)); });
for (Walk t77951(listed({Value((-1.0)), Value(1.0)})); t77951.next();) { Value e_41271 = t77951.now();
{ double n3_41272 = 0.0;
for (; (n3_41272 < 3.0); (n3_41272 = (n3_41272 + 1.0))) {
{
double u_41273 = (num(e_41271) * 0.48); double l_41274 = ((0.04 + (0.05 * f5069(({ double t77953 = n3_41272; (t77953 + (num(e_41271) * 5.0)); }), seed2_41253))) * num(k_41254));
(void)({ const Value t77954 = x_41249; ({ const Value t77955[] = {Value((u_41273 * a2_41250)), Value(({ double t77956 = f5070(u_41273, bow4_41262); (t77956 + (((n3_41272 - 1.0) * d_41261) * 0.5)); }))}; invoke(t77954, NM(187), SITE(48304), t77955, uint32_t(2)); }); });
(void)({ const Value t77957 = x_41249; ({ const Value t77958[] = {Value(((u_41273 * a2_41250) + (num(e_41271) * l_41274))), Value(({ double t77960 = f5070(u_41273, bow4_41262); (t77960 + ({ double t77959 = ((n3_41272 - 1.0) * d_41261); (t77959 * (0.7 + f5069((n3_41272 + 9.0), seed2_41253))); })); }))}; invoke(t77957, NM(186), SITE(48305), t77958, uint32_t(2)); }); });
}
} }
}
(void)({ const Value t77961 = x_41249; invoke(t77961, NM(184), SITE(48306), nullptr, uint32_t(0)); });
(void)({ const Value t77962 = x_41249; invoke(t77962, NM(180), SITE(48307), nullptr, uint32_t(0)); });
{ double n3_41275 = 0.0;
for (; (n3_41275 <= N8_41264); (n3_41275 = (n3_41275 + 1.0))) {
{
double u_41276 = ((n3_41275 / N8_41264) - 0.5);
(void)({ const Value t77964 = x_41249; ({ const Value t77965[] = {Value(((u_41276 * a2_41250) * (((n3_41275 == 0.0) || (n3_41275 == N8_41264)) ? (0.9 + (0.1 * f5069(4.0, seed2_41253))) : 1.0))), Value((f5070(u_41276, bow4_41262) - d_41261))}; invoke(t77964, NM(186), SITE(48308), t77965, uint32_t(2)); }); });
}
} }
(void)({ const Value t77966 = x_41249; ({ const Value t77967[] = {Value((a2_41250 * 0.5)), Value((f5070(0.5, bow4_41262) - (d_41261 * 0.1)))}; invoke(t77966, NM(186), SITE(48309), t77967, uint32_t(2)); }); });
(void)({ const Value t77968 = x_41249; ({ const Value t77969[] = {Value((a2_41250 * 0.455)), Value((f5070(0.455, bow4_41262) + (d_41261 * 0.3)))}; invoke(t77968, NM(186), SITE(48310), t77969, uint32_t(2)); }); });
(void)({ const Value t77970 = x_41249; ({ const Value t77971[] = {Value((a2_41250 * 0.485)), Value((f5070(0.485, bow4_41262) + (d_41261 * 0.8)))}; invoke(t77970, NM(186), SITE(48311), t77971, uint32_t(2)); }); });
{ double n3_41277 = N8_41264;
for (; (n3_41277 >= 0.0); (n3_41277 = (n3_41277 - 1.0))) {
{
double u_41278 = (((n3_41277 / N8_41264) - 0.5) * 0.94);
(void)({ const Value t77973 = x_41249; ({ const Value t77974[] = {Value((u_41278 * a2_41250)), Value((f5070(u_41278, bow4_41262) + (d_41261 * 0.85)))}; invoke(t77973, NM(186), SITE(48312), t77974, uint32_t(2)); }); });
}
} }
(void)({ const Value t77975 = x_41249; ({ const Value t77976[] = {Value(((-a2_41250) * 0.5)), Value((f5070(0.5, bow4_41262) + (d_41261 * 0.2)))}; invoke(t77975, NM(186), SITE(48313), t77976, uint32_t(2)); }); });
(void)({ const Value t77977 = x_41249; ({ const Value t77978[] = {Value(((-a2_41250) * 0.46)), Value((f5070(0.46, bow4_41262) - (d_41261 * 0.4)))}; invoke(t77977, NM(186), SITE(48314), t77978, uint32_t(2)); }); });
(void)({ const Value t77979 = x_41249; invoke(t77979, NM(185), SITE(48315), nullptr, uint32_t(0)); });
(void)({ const Value t77980 = x_41249; invoke(t77980, NM(182), SITE(48316), nullptr, uint32_t(0)); });
(void)({ const Value t77981 = edge5_41259; set(x_41249, NM(179), t77981, SITE(48317)); t77981; });
(void)({ const double t77982 = 0.7; set(x_41249, NM(183), Value(t77982), SITE(48318)); t77982; });
(void)({ const Value t77983 = x_41249; invoke(t77983, NM(184), SITE(48319), nullptr, uint32_t(0)); });
(void)({ const Value t77984 = light5_41260; set(x_41249, NM(179), t77984, SITE(48320)); t77984; });
(void)({ const double t77985 = Jmax(0.7, (d_41261 * 0.34)); set(x_41249, NM(183), Value(t77985), SITE(48321)); t77985; });
(void)({ const Value t77986 = TX(320); set(x_41249, NM(178), t77986, SITE(48322)); t77986; });
(void)({ const Value t77987 = x_41249; invoke(t77987, NM(180), SITE(48323), nullptr, uint32_t(0)); });
{ double n3_41279 = 0.0;
for (; (n3_41279 < N8_41264); (n3_41279 = (n3_41279 + 1.0))) {
{
double u_41280 = (((n3_41279 + 0.16) / N8_41264) - 0.5); double w_41281 = (((n3_41279 + 0.8) / N8_41264) - 0.5);
(void)({ const Value t77989 = x_41249; ({ const Value t77990[] = {Value((u_41280 * a2_41250)), Value((f5070(u_41280, bow4_41262) - (d_41261 * 0.8)))}; invoke(t77989, NM(187), SITE(48324), t77990, uint32_t(2)); }); });
(void)({ const Value t77991 = x_41249; ({ const Value t77992[] = {Value((w_41281 * a2_41250)), Value((f5070(w_41281, bow4_41262) - (d_41261 * 0.8)))}; invoke(t77991, NM(186), SITE(48325), t77992, uint32_t(2)); }); });
}
} }
(void)({ const Value t77993 = x_41249; invoke(t77993, NM(184), SITE(48326), nullptr, uint32_t(0)); });
return undefined;
}
// fun 148352
bool f5100(Value c2_41458) { Globals& G = *now_; 
return ({ Value t78429 = ({ const Value t78428[] = {c2_41458}; call(G.headOf_4766, undefined, t78428, uint32_t(1)); }); equal(t78429, G.FUN_4764); });
}
Value w5100(const Call& c) { (void)c;  return Value(f5100(c[0])); }
// D10 148981
Value f5129(Value x2_41583, Value n3_41576, double hold4_41575) { 
Value o_41584 = ({ const Value t78685[] = {n3_41576}; construct(global(NM(451), SITE(48773)), t78685, uint32_t(1)); });
{ double i_41585 = 0.0;
for (; ({ double t78687 = i_41585; (t78687 < (num(n3_41576) - 3.0)); }); (i_41585 = (i_41585 + 1.0))) {
{
double e_41586 = (hold4_41575 * ({ double t78690 = ({ double t78689 = ({ Value t78688 = element(x2_41583, (i_41585 + 3.0)); (num(t78688) - (3.0 * num(element(x2_41583, (i_41585 + 2.0))))); }); (t78689 + (3.0 * num(element(x2_41583, (i_41585 + 1.0))))); }); (t78690 - num(element(x2_41583, i_41585))); }));
(void)({ const Value t78691 = o_41584; const Value t78692 = Value(i_41585); const Value t78693 = element(t78691, t78692); const double t78694 = (num(t78693) - e_41586); put(t78691, t78692, Value(t78694)); t78694; });
(void)({ const Value t78695 = o_41584; const Value t78696 = Value((i_41585 + 1.0)); const Value t78697 = element(t78695, t78696); const Value t78698 = add(t78697, Value((3.0 * e_41586))); put(t78695, t78696, t78698); t78698; });
(void)({ const Value t78699 = o_41584; const Value t78700 = Value((i_41585 + 2.0)); const Value t78701 = element(t78699, t78700); const double t78702 = (num(t78701) - (3.0 * e_41586)); put(t78699, t78700, Value(t78702)); t78702; });
(void)({ const Value t78703 = o_41584; const Value t78704 = Value((i_41585 + 3.0)); const Value t78705 = element(t78703, t78704); const Value t78706 = add(t78705, Value(e_41586)); put(t78703, t78704, t78706); t78706; });
}
} }
{ double i_41587 = 0.0;
for (; less(Value(i_41587), n3_41576, 0); (i_41587 = (i_41587 + 1.0))) {
(void)({ const Value t78708 = o_41584; const Value t78709 = Value(i_41587); const Value t78710 = element(t78708, t78709); const Value t78711 = add(t78710, element(x2_41583, i_41587)); put(t78708, t78709, t78711); t78711; });
} }
return o_41584;
}
// function 158422
Value w5172(const Call& c) { (void)c;   Box* bodily_41838 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value b_41879 = c.fn->held_()[1]; Box* FAULTS2_41780 = reinterpret_cast<Box*>(c.fn->held_()[2].b);  Value x2_41894 = c[0]; 
return ({ const bool t79113 = f5232(x2_41894, FAULTS2_41780); t79113 ? Value(t79113) : ({ const Value t79112 = ({ const Value t79111 = get(b_41879, NM(673), SITE(49138)); !truthy(t79111) ? t79111 : Value(!truthy(f5221(b_41879))); }); !truthy(t79112) ? t79112 : Value(equal(get(element(FAULTS2_41780->v, get(x2_41894, NM(202), SITE(49139))), NM(1849), SITE(49140)), TX(60))); }); });
}
// function 158778
Value w5200(const Call& c) { (void)c;   const Value k_41979 = c.fn->held_()[0];  Value e_41986 = c[0]; 
return Value(equal(get(e_41986, NM(164), SITE(49439)), k_41979));
}
// things21 158361
Value f5212(Value s2_42022) { 
return ({ const Value t79510 = ({ Value t79508; t79508 = ({ const Value t79509 = get(s2_42022, NM(643), SITE(49582)); if (t79509.none()) goto L79507; get(t79509, NM(1399), SITE(49583)); }); L79507: t79508; }); truthy(t79510) ? t79510 : Value(array()); });
}
// prace 160578
Value w5373(const Call& c) { Globals& G = *now_; (void)c;   const Value r_42504 = c.fn->held_()[0]; const Value car3_42499 = c.fn->held_()[1]; const Value q2_42503 = c.fn->held_()[2];   
return glue({({ const Value t80797[] = {({ const Value t80798[] = {r_42504}; call(G.he_5131, undefined, t80798, uint32_t(1)); })}; call(G.cap3_5133, undefined, t80797, uint32_t(1)); }), TX(3146), ({ const Value t80799[] = {get(car3_42499, NM(141), SITE(50705))}; call(G.ride5_5085, undefined, t80799, uint32_t(1)); }), TX(3147), ({ const Value t80800[] = {r_42504}; call(G.his_5132, undefined, t80800, uint32_t(1)); }), TX(3148), ({ const Value t80801[] = {r_42504}; call(G.he_5131, undefined, t80801, uint32_t(1)); }), TX(3149), ({ const Value t80802[] = {get(get(q2_42503, NM(266), SITE(50706)), NM(2145), SITE(50707))}; call(G.money_5059, undefined, t80802, uint32_t(1)); }), TX(3150)});
}
// pjob 160578
Value w5375(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_42503 = c.fn->held_()[0];   
return (equal(get(get(q2_42503, NM(382), SITE(50723)), NM(164), SITE(50724)), TX(2596)) ? glue({get(get(q2_42503, NM(382), SITE(50710)), NM(696), SITE(50711)), TX(3154), ({ const Value t80804[] = {get(get(q2_42503, NM(382), SITE(50712)), NM(141), SITE(50713))}; call(G.a_5088, undefined, t80804, uint32_t(1)); }), TX(3155), ({ const Value t80805[] = {get(get(q2_42503, NM(382), SITE(50714)), NM(1007), SITE(50715))}; call(G.money_5059, undefined, t80805, uint32_t(1)); }), TX(3156)}) : glue({get(({ Value t80806 = G.RIVALS_5123; element(t80806, get(get(q2_42503, NM(382), SITE(50716)), NM(1821), SITE(50717))); }), NM(146), SITE(50718)), TX(3157), get(get(q2_42503, NM(382), SITE(50719)), NM(116), SITE(50720)), TX(3158), ({ const Value t80807[] = {get(get(q2_42503, NM(382), SITE(50721)), NM(1007), SITE(50722))}; call(G.money_5059, undefined, t80807, uint32_t(1)); }), TX(2873)}));
}
// function 162067
Value w5454(const Call& c) { Globals& G = *now_; (void)c;     Value x_42798 = c[0]; Value k_42799 = c[1]; Value l2_42800 = c[2]; 
return Value((!truthy(({ const Value t81894[] = {get(x_42798, NM(141), SITE(51719))}; call(G.noRoof_5277, undefined, t81894, uint32_t(1)); })) && equal(({ const Value t81895 = l2_42800; ({ const Value t81896[] = {x_42798}; invoke(t81895, NM(383), SITE(51720), t81896, uint32_t(1)); }); }), k_42799)));
}
// settleIn 162232
Value f5482(Value s2_42885, Value res_42886) { Globals& G = *now_; 
Value e_42887 = get(s2_42885, NM(2113), SITE(52037));
(void)({ const Value t82156[] = {({ const Value t82157 = e_42887; !truthy(t82157) ? t82157 : Value(equal(get(e_42887, NM(1820), SITE(52038)), TX(840))); }), TX(3408)}; call(G.need2_5246, undefined, t82156, uint32_t(2)); });
(void)({ const Value t82158 = Value(array()); set(s2_42885, NM(2125), t82158, SITE(52039)); t82158; });
(void)({ const Value t82159 = null; set(e_42887, NM(2060), t82159, SITE(52040)); t82159; });
Value car3_42888 = ({ const Value t82160[] = {s2_42885}; call(G.carOf_5270, undefined, t82160, uint32_t(1)); }); Value start3_42889 = f5471(s2_42885, car3_42888); Value notes_42890 = ({ const Value t82161 = Value(array()); set(e_42887, NM(1791), t82161, SITE(52041)); t82161; }); Value me_42891 = made(SHAPE(802), {Value(({ const double t82162 = num(get(res_42886, NM(1508), SITE(52042))); truthy(t82162) ? t82162 : 0.0; })), (looseEqual(get(res_42886, NM(2130), SITE(52044)), null) ? null : Value(num(get(res_42886, NM(2130), SITE(52043))))), get(e_42887, NM(2132), SITE(52045))});
(void)({ const double t82163 = 0.0; set(e_42887, NM(1311), Value(t82163), SITE(52046)); t82163; });
(void)({ const Value t82164 = get(e_42887, NM(1993), SITE(52047)); ({ const Value t82165[] = {({ Obj* t82166 = object(3); copyInto(t82166, me_42891); t82166->put(NM(1939), ({ const Value t82167 = get(res_42886, NM(1939), SITE(52048)); !t82167.none() ? t82167 : null; })); t82166->put(NM(1158), get(e_42887, NM(1158), SITE(52049))); Value{t82166}; })}; invoke(t82164, NM(2), SITE(52050), t82165, uint32_t(1)); }); });
({ const Value t82168 = get(s2_42885, NM(1993), SITE(52051)); const Value t82170 = get(t82168, NM(1488), SITE(52052)); const double t82171 = (num(t82170) + 1.0); set(t82168, NM(1488), Value(t82171), SITE(52053)); t82171; });
({ const Value t82172 = car3_42888; const Value t82174 = get(t82172, NM(1488), SITE(52054)); const double t82175 = (num(t82174) + 1.0); set(t82172, NM(1488), Value(t82175), SITE(52055)); t82175; });
(void)({ const Value t82176[] = {car3_42888, Value(0.005)}; call(G.learn_5192, undefined, t82176, uint32_t(2)); });
if (truthy(get(car3_42888, NM(2012), SITE(52056)))) {
({ const Value t82177 = car3_42888; const Value t82179 = get(t82177, NM(2012), SITE(52057)); const double t82180 = (num(t82179) + 1.0); set(t82177, NM(2012), Value(t82180), SITE(52058)); t82180; });
}
bool race_42892 = equal(get(e_42887, NM(1158), SITE(52059)), TX(3097));
if (race_42892) {
(void)({ const bool t82181 = (!equal(get(e_42887, NM(1999), SITE(52060)), Value(false)) && equal(get(res_42886, NM(113), SITE(52061)), Value(2.0))); set(e_42887, NM(1999), Value(t82181), SITE(52062)); t82181; });
}
Value hurt_42893 = f5483(s2_42885, e_42887, car3_42888, res_42886, start3_42889, notes_42890);
if (!looseEqual(get(me_42891, NM(2130), SITE(52063)), null)) {
{
(void)({ const Value t82182 = get(car3_42888, NM(1993), SITE(52064)); ({ const Value t82183[] = {({ Obj* t82184 = object(7); t82184->put(NM(248), get(e_42887, NM(1374), SITE(52065))); t82184->put(NM(2130), ({ const Value t82185[] = {get(me_42891, NM(2130), SITE(52066))}; call(G.r3_5057, undefined, t82185, uint32_t(1)); })); t82184->put(NM(1508), ({ const Value t82186[] = {get(me_42891, NM(1508), SITE(52067))}; call(G.r3_5057, undefined, t82186, uint32_t(1)); })); t82184->put(NM(4), ({ const Value t82187[] = {s2_42885}; call(G.stamp2_5173, undefined, t82187, uint32_t(1)); })); t82184->put(NM(146), Value((truthy(get(hurt_42893, NM(1050), SITE(52068))) ? 1.0 : 0.0))); t82184->put(NM(78), get(start3_42889, NM(214), SITE(52069))); copyInto(t82184, (truthy(({ const Value t82189[] = {e_42887}; call(G.groundOf_5160, undefined, t82189, uint32_t(1)); })) ? made(SHAPE(850), {({ const Value t82188[] = {e_42887}; call(G.groundOf_5160, undefined, t82188, uint32_t(1)); })}) : Value(object()))); Value{t82184}; })}; invoke(t82182, NM(2), SITE(52070), t82183, uint32_t(1)); }); });
if (less(lengthOf(get(car3_42888, NM(1993), SITE(52071)), SITE(52072)), Value(14.0), 1)) {
(void)({ const Value t82190 = get(car3_42888, NM(1993), SITE(52073)); invoke(t82190, NM(272), SITE(52074), nullptr, uint32_t(0)); });
}
if (truthy(({ const bool t82193 = (((!truthy(get(e_42887, NM(2181), SITE(52075))) && equal(get(e_42887, NM(1374), SITE(52076)), Value(2.0))) && !truthy(get(e_42887, NM(1054), SITE(52077)))) && !truthy(({ const Value t82191[] = {e_42887}; call(G.groundOf_5160, undefined, t82191, uint32_t(1)); }))); !t82193 ? Value(t82193) : ({ const Value t82192[] = {e_42887}; call(G.atHome_5163, undefined, t82192, uint32_t(1)); }); }))) {
(void)({ Value t82198 = get(s2_42885, NM(355), SITE(52081)); Value t82199 = get(car3_42888, NM(141), SITE(52082)); ({ const double t82197 = ({ Value t82196 = ({ const Value t82195 = ({ Value t82194 = get(s2_42885, NM(355), SITE(52078)); element(t82194, get(car3_42888, NM(141), SITE(52079))); }); !t82195.none() ? t82195 : Value(99.0); }); Jmin(num(t82196), num(get(me_42891, NM(2130), SITE(52080)))); }); put(t82198, t82199, Value(t82197)); t82197; }); });
}
if (equal(get(e_42887, NM(1374), SITE(52083)), Value(2.0))) {
{
Value at15_42897 = (truthy(({ const Value t82202[] = {e_42887}; call(G.atHome_5163, undefined, t82202, uint32_t(1)); })) ? get(get(s2_42885, NM(1993), SITE(52084)), NM(2085), SITE(52085)) : (!truthy(get(e_42887, NM(392), SITE(52089))) ? ({ const Value t82201 = get(s2_42885, NM(1993), SITE(52088)); Value t82200 = get(t82201, NM(363), SITE(52086)); if (!truthy(t82200)) { t82200 = Value(object()); set(t82201, NM(363), t82200, SITE(52087)); } t82200; }) : null)); Value b_42898 = ({ Value t82204; t82204 = ({ const Value t82205 = at15_42897; if (t82205.none()) goto L82203; element(t82205, get(car3_42888, NM(141), SITE(52090))); }); L82203: t82204; });
if (truthy(({ const Value t82206 = at15_42897; !truthy(t82206) ? t82206 : Value((!truthy(b_42898) || less(get(me_42891, NM(2130), SITE(52091)), b_42898, 0))); }))) {
(void)({ Value t82209 = get(car3_42888, NM(141), SITE(52093)); ({ const Value t82208 = ({ const Value t82207[] = {get(me_42891, NM(2130), SITE(52092))}; call(G.r3_5057, undefined, t82207, uint32_t(1)); }); put(at15_42897, t82209, t82208); t82208; }); });
}
(void)f5417(s2_42885, TX(3248), made(SHAPE(851), {get(car3_42888, NM(141), SITE(52094)), get(me_42891, NM(2130), SITE(52095))}));
}
}
}
}
if (truthy(({ const bool t82210 = less(get(e_42887, NM(1374), SITE(52096)), Value(0.0), 1); t82210 ? Value(t82210) : get(e_42887, NM(1361), SITE(52097)); }))) {
{
for (Walk t82211(get(car3_42888, NM(1992), SITE(52098))); t82211.next();) { Value x_42899 = t82211.now();
if (truthy(({ const Value t82221 = ({ const Value t82219 = ({ const bool t82217 = !truthy(get(x_42899, NM(1976), SITE(52099))); !t82217 ? Value(t82217) : ({ const bool t82216 = less(({ const Value t82212 = get(x_42899, NM(266), SITE(52100)); !t82212.none() ? t82212 : Value(1.0); }), Value(0.6), 3); t82216 ? Value(t82216) : ({ const bool t82215 = less(({ const Value t82213 = get(car3_42888, NM(2051), SITE(52101)); truthy(t82213) ? t82213 : Value(0.0); }), Value(20.0), 3); !t82215 ? Value(t82215) : ({ const Value t82214[] = {car3_42888, x_42899}; call(G.plain10_5201, undefined, t82214, uint32_t(2)); }); }); }); }); !truthy(t82219) ? t82219 : Value(equal(get(({ Value t82218 = G.FAULTS_5092; element(t82218, get(x_42899, NM(202), SITE(52102))); }), NM(1777), SITE(52103)), TX(2273))); }); !truthy(t82221) ? t82221 : ({ const Value t82220[] = {s2_42885, Value(0.5)}; call(G.hit_5066, undefined, t82220, uint32_t(2)); }); }))) {
{
(void)({ const bool t82222 = true; set(x_42899, NM(1976), Value(t82222), SITE(52104)); t82222; });
if (!truthy(get(hurt_42893, NM(2209), SITE(52105)))) {
(void)({ const Value t82223 = notes_42890; ({ const Value t82224[] = {get(({ const Value t82225[] = {get(x_42899, NM(202), SITE(52106)), get(car3_42888, NM(141), SITE(52107))}; call(G.faultOf_5102, undefined, t82225, uint32_t(2)); }), NM(160), SITE(52108))}; invoke(t82223, NM(2), SITE(52109), t82224, uint32_t(1)); }); });
}
}
}
}
}
}
if (!truthy(get(e_42887, NM(1054), SITE(52110)))) {
(void)f5359(s2_42885, car3_42888, 1.0);
}
if (equal(get(e_42887, NM(57), SITE(52111)), TX(3299))) {
(void)({ Value t82228 = get(s2_42885, NM(2006), SITE(52112)); ({ const Value t82227 = ({ const Value t82226[] = {s2_42885}; call(G.stamp2_5173, undefined, t82226, uint32_t(1)); }); set(t82228, NM(709), t82227, SITE(52113)); t82227; }); });
}
Value dead2_42894 = get(hurt_42893, NM(2210), SITE(52114));
if (equal(get(e_42887, NM(1158), SITE(52115)), TX(3409))) {
{
({ const Value t82229 = e_42887; const Value t82231 = get(t82229, NM(2169), SITE(52116)); const double t82232 = (num(t82231) - 1.0); set(t82229, NM(2169), Value(t82232), SITE(52117)); t82232; });
(void)({ const Value t82233 = TX(3387); set(e_42887, NM(1820), t82233, SITE(52118)); t82233; });
(void)({ const Value t82237 = (looseEqual(get(me_42891, NM(2130), SITE(52124)), null) ? TX(3410) : glue({({ const Value t82234[] = {get(me_42891, NM(2130), SITE(52119)), Value(3.0)}; call(G.sec5_5061, undefined, t82234, uint32_t(2)); }), (truthy(get(res_42886, NM(1939), SITE(52120))) ? TX(2) : TX(2)), TX(3411), (less(get(me_42891, NM(1508), SITE(52123)), Value(0.0), 0) ? add(TX(3412), ({ const Value t82235[] = {Value((-num(get(me_42891, NM(1508), SITE(52121))))), Value(3.0)}; call(G.sec5_5061, undefined, t82235, uint32_t(2)); })) : ({ const Value t82236[] = {get(me_42891, NM(1508), SITE(52122)), Value(3.0)}; call(G.sec5_5061, undefined, t82236, uint32_t(2)); })), TX(2873)})); set(e_42887, NM(2211), t82237, SITE(52125)); t82237; });
if (truthy(({ const Value t82238 = get(e_42887, NM(2131), SITE(52126)); !truthy(t82238) ? t82238 : Value(!looseEqual(get(me_42891, NM(2130), SITE(52127)), null)); }))) {
(void)({ const Value t82242 = ({ const Value t82239[] = {e_42887, ({ const Value t82240[] = {car3_42888, get(e_42887, NM(1374), SITE(52128)), ({ const Value t82241[] = {e_42887}; call(G.groundOf_5160, undefined, t82241, uint32_t(1)); })}; call(G.expected_5167, undefined, t82240, uint32_t(3)); })}; call(G.clampDial_5286, undefined, t82239, uint32_t(2)); }); set(e_42887, NM(2132), t82242, SITE(52129)); t82242; });
}
if (truthy(dead2_42894)) {
{
(void)({ const Value t82243 = get(e_42887, NM(2117), SITE(52130)); ({ const Value t82244[] = {dead2_42894}; invoke(t82243, NM(2), SITE(52131), t82244, uint32_t(1)); }); });
(void)({ const Value t82245 = TX(3413); set(e_42887, NM(1820), t82245, SITE(52132)); t82245; });
(void)({ const bool t82246 = false; set(e_42887, NM(2212), Value(t82246), SITE(52133)); t82246; });
(void)({ const bool t82247 = true; set(e_42887, NM(2010), Value(t82247), SITE(52134)); t82247; });
}
} else {
if ((equal(get(e_42887, NM(57), SITE(52135)), TX(3299)) && less(get(e_42887, NM(2169), SITE(52136)), Value(0.0), 2))) {
(void)f5493(s2_42885);
}
}
return undefined;
}
}
if (equal(get(e_42887, NM(57), SITE(52137)), TX(3297))) {
{
(void)f5492(s2_42885, e_42887, car3_42888, me_42891, dead2_42894);
return undefined;
}
}
Value o_42895 = ({ const Value t82248[] = {me_42891, get(e_42887, NM(2061), SITE(52138)), made(SHAPE(852), {get(e_42887, NM(2131), SITE(52139)), get(e_42887, NM(1069), SITE(52140)), get(e_42887, NM(572), SITE(52141))})}; call(G.decide_7359, undefined, t82248, uint32_t(3)); });
if (truthy(({ const Value t82250 = ({ const Value t82249 = get(e_42887, NM(911), SITE(52142)); !truthy(t82249) ? t82249 : Value(equal(get(e_42887, NM(2178), SITE(52143)), TX(3393))); }); !truthy(t82250) ? t82250 : get(o_42895, NM(299), SITE(52144)); }))) {
{
(void)({ const bool t82251 = true; set(e_42887, NM(2213), Value(t82251), SITE(52145)); t82251; });
}
}
({ const Value t82252 = get(s2_42885, NM(1993), SITE(52146)); const Value t82254 = get(t82252, NM(1103), SITE(52147)); const double t82255 = (num(t82254) + 1.0); set(t82252, NM(1103), Value(t82255), SITE(52148)); t82255; });
if (less(get(me_42891, NM(1508), SITE(52149)), Value(0.0), 0)) {
({ const Value t82256 = get(s2_42885, NM(1993), SITE(52150)); const Value t82258 = get(t82256, NM(2118), SITE(52151)); const double t82259 = (num(t82258) + 1.0); set(t82256, NM(2118), Value(t82259), SITE(52152)); t82259; });
}
if ((!truthy(get(o_42895, NM(299), SITE(52153))) && (equal(get(o_42895, NM(2133), SITE(52154)), TX(3110)) || equal(get(o_42895, NM(2133), SITE(52155)), TX(3109))))) {
({ const Value t82260 = get(s2_42885, NM(1993), SITE(52156)); const Value t82262 = get(t82260, NM(2119), SITE(52157)); const double t82263 = (num(t82262) + 1.0); set(t82260, NM(2119), Value(t82263), SITE(52158)); t82263; });
}
(void)f5417(s2_42885, ((less(get(me_42891, NM(1508), SITE(52159)), Value(0.0), 0) || (!truthy(get(o_42895, NM(299), SITE(52160))) && equal(get(o_42895, NM(2133), SITE(52161)), TX(3110)))) ? TX(3249) : TX(3244)), undefined);
if (equal(get(e_42887, NM(57), SITE(52162)), TX(856))) {
{
(void)({ Value t82265 = get(s2_42885, NM(2006), SITE(52164)); ({ const Value t82264 = get(e_42887, NM(2136), SITE(52163)); set(t82265, NM(2199), t82264, SITE(52165)); t82264; }); });
(void)({ Value t82273 = get(s2_42885, NM(2006), SITE(52172)); ({ const double t82272 = ({ Value t82271 = ({ const Value t82266 = get(get(s2_42885, NM(2006), SITE(52166)), NM(2200), SITE(52167)); !t82266.none() ? t82266 : Value(0.0); }); Jmax(num(t82271), num(({ const Value t82269 = ({ const Value t82267 = global(NM(51), SITE(52168)); ({ const Value t82268[] = {G.CLASSES_5106}; invoke(t82267, NM(469), SITE(52169), t82268, uint32_t(1)); }); }); ({ const Value t82270[] = {get(e_42887, NM(2136), SITE(52170))}; invoke(t82269, NM(383), SITE(52171), t82270, uint32_t(1)); }); }))); }); set(t82273, NM(2200), Value(t82272), SITE(52173)); t82272; }); });
}
}
if (truthy(({ const Value t82274[] = {get(e_42887, NM(2178), SITE(52174))}; call(G.isRival_5177, undefined, t82274, uint32_t(1)); }))) {
(void)({ Value t82275 = get(e_42887, NM(2178), SITE(52175)); f5489(s2_42885, t82275, get(o_42895, NM(299), SITE(52176)), car3_42888, e_42887); });
}
(void)({ const Value t82276 = o_42895; set(e_42887, NM(1236), t82276, SITE(52177)); t82276; });
(void)({ const Value t82277 = get(e_42887, NM(15), SITE(52178)); set(e_42887, NM(2214), t82277, SITE(52179)); t82277; });
(void)({ const Value t82278 = f5490(s2_42885, e_42887, me_42891, o_42895); set(e_42887, NM(2211), t82278, SITE(52180)); t82278; });
(void)({ const Value t82284 = (truthy(({ const Value t82283 = ({ const Value t82282[] = {get(e_42887, NM(2178), SITE(52186))}; call(G.isRival_5177, undefined, t82282, uint32_t(1)); }); !truthy(t82283) ? t82283 : Value(!truthy(get(e_42887, NM(2186), SITE(52187)))); })) ? ({ const Value t82279 = G.TALE_5326; ({ const Value t82280[] = {s2_42885, get(e_42887, NM(2178), SITE(52181)), (truthy(get(o_42895, NM(299), SITE(52182))) ? TX(2175) : TX(2450)), ({ Value t82281 = get(s2_42885, NM(2029), SITE(52183)); element(t82281, get(e_42887, NM(2178), SITE(52184))); })}; invoke(t82279, NM(228), SITE(52185), t82280, uint32_t(4)); }); }) : TX(2)); set(e_42887, NM(2192), t82284, SITE(52188)); t82284; });
if (truthy(get(o_42895, NM(299), SITE(52189)))) {
{
({ const Value t82285 = get(s2_42885, NM(1993), SITE(52190)); const Value t82287 = get(t82285, NM(2086), SITE(52191)); const double t82288 = (num(t82287) + 1.0); set(t82285, NM(2086), Value(t82288), SITE(52192)); t82288; });
({ const Value t82289 = e_42887; const Value t82291 = get(t82289, NM(2086), SITE(52193)); const double t82292 = (num(t82291) + 1.0); set(t82289, NM(2086), Value(t82292), SITE(52194)); t82292; });
(void)({ const Value t82293 = get(e_42887, NM(969), SITE(52195)); ({ const Value t82294[] = {get(e_42887, NM(2178), SITE(52196))}; invoke(t82293, NM(2), SITE(52197), t82294, uint32_t(1)); }); });
(void)f5417(s2_42885, TX(3246), undefined);
if (truthy(({ const Value t82295[] = {get(e_42887, NM(2178), SITE(52198))}; call(G.isRival_5177, undefined, t82295, uint32_t(1)); }))) {
(void)f5417(s2_42885, TX(3247), made(SHAPE(853), {get(e_42887, NM(2178), SITE(52199))}));
}
(void)({ const Value t82296[] = {s2_42885, Value((less(get(s2_42885, NM(65), SITE(52200)), Value(50.0), 0) ? 0.7 : 0.35))}; call(G.known3_5140, undefined, t82296, uint32_t(2)); });
if (equal(get(e_42887, NM(57), SITE(52201)), TX(856))) {
(void)({ const Value t82297[] = {s2_42885, e_42887, TX(2952), Value(10.0)}; call(G.gain_5283, undefined, t82297, uint32_t(4)); });
}
}
} else {
{
(void)({ const Value t82298 = get(o_42895, NM(2133), SITE(52202)); set(e_42887, NM(1777), t82298, SITE(52203)); t82298; });
if (equal(get(e_42887, NM(57), SITE(52204)), TX(856))) {
(void)({ const Value t82299[] = {s2_42885, e_42887, get(e_42887, NM(2178), SITE(52205)), Value(10.0)}; call(G.gain_5283, undefined, t82299, uint32_t(4)); });
}
}
}
if (truthy(dead2_42894)) {
{
(void)({ const Value t82300 = get(e_42887, NM(2117), SITE(52206)); ({ const Value t82301[] = {dead2_42894}; invoke(t82300, NM(2), SITE(52207), t82301, uint32_t(1)); }); });
(void)({ const bool t82302 = true; set(e_42887, NM(2010), Value(t82302), SITE(52208)); t82302; });
}
}
bool last4_42896 = ({ Value t82303 = get(e_42887, NM(15), SITE(52209)); less(t82303, get(e_42887, NM(1103), SITE(52210)), 3); });
if (truthy(({ const Value t82305 = ({ const Value t82304 = get(o_42895, NM(299), SITE(52211)); !truthy(t82304) ? t82304 : Value(!last4_42896); }); !truthy(t82305) ? t82305 : Value(!truthy(dead2_42894)); }))) {
{
(void)({ const Value t82306 = TX(3404); set(e_42887, NM(1820), t82306, SITE(52212)); t82306; });
return undefined;
}
}
if (truthy(({ const Value t82307 = get(o_42895, NM(299), SITE(52213)); !truthy(t82307) ? t82307 : Value(last4_42896); }))) {
{
(void)({ const bool t82308 = true; set(e_42887, NM(2201), Value(t82308), SITE(52214)); t82308; });
(void)({ const Value t82309 = TX(3414); set(e_42887, NM(1820), t82309, SITE(52215)); t82309; });
}
} else {
if (truthy(get(o_42895, NM(299), SITE(52216)))) {
{
(void)({ const Value t82310 = TX(3414); set(e_42887, NM(1820), t82310, SITE(52217)); t82310; });
(void)({ const Value t82311 = get(e_42887, NM(2117), SITE(52218)); ({ const Value t82312[] = {TX(3415)}; invoke(t82311, NM(2), SITE(52219), t82312, uint32_t(1)); }); });
}
} else {
{
(void)({ const Value t82313 = TX(3413); set(e_42887, NM(1820), t82313, SITE(52220)); t82313; });
(void)({ const bool t82315 = ((((!!truthy(get(e_42887, NM(2170), SITE(52221))) && equal(get(e_42887, NM(15), SITE(52222)), Value(1.0))) && !truthy(get(e_42887, NM(2198), SITE(52223)))) && !truthy(dead2_42894)) && ({ Value t82314 = get(s2_42885, NM(1966), SITE(52224)); less(t82314, get(e_42887, NM(2170), SITE(52225)), 3); })); set(e_42887, NM(2212), Value(t82315), SITE(52226)); t82315; });
if (last4_42896) {
(void)({ const bool t82316 = true; set(e_42887, NM(2215), Value(t82316), SITE(52227)); t82316; });
}
}
}
}
if ((equal(get(e_42887, NM(1820), SITE(52228)), TX(3414)) || !truthy(get(e_42887, NM(2212), SITE(52229))))) {
(void)({ const bool t82317 = false; set(e_42887, NM(2212), Value(t82317), SITE(52230)); t82317; });
}
return undefined;
}
// function 162793
Value w5523(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_43060 = c.fn->held_()[0];  Value c3_43072 = c[0]; 
return ({ const Value t83155 = ({ const Value t83154[] = {s2_43060, c3_43072}; call(G.ready6_5171, undefined, t83154, uint32_t(2)); }); truthy(t83155) ? t83155 : Value(less(get(c3_43072, NM(1917), SITE(53087)), Value(20.0), 1)); });
}
// function 165224
Value w5723(const Call& c) { (void)c;   const Value w_43749 = c.fn->held_()[0]; const Value k_43746 = c.fn->held_()[1]; const Value X_43747 = c.fn->held_()[2]; const Value P15_43744 = c.fn->held_()[3];  Value p2_43773 = c[0]; 
double L3_43774 = (num(w_43749) / num(k_43746));
(void)({ const Value t84834 = p2_43773; ({ const Value t84835[] = {Value(0.0), Value(0.0), Value(L3_43774), Value(0.2), TX(4046)}; invoke(t84834, NM(158), SITE(54244), t84835, uint32_t(5)); }); });
(void)({ const Value t84836 = p2_43773; ({ const Value t84837[] = {listed({listed({Value(0.0), Value(0.02)}), listed({Value(L3_43774), Value(0.02)})}), TX(4047), Value(0.012)}; invoke(t84836, NM(204), SITE(54245), t84837, uint32_t(3)); }); });
{ double a2_43775 = (Jmod((num(({ const Value t84839[] = {get(P15_43744, NM(160), SITE(54246))}; call(X_43747, undefined, t84839, uint32_t(1)); })) / num(k_43746)), 1.5) - 1.5);
for (; (a2_43775 < L3_43774); (void)(a2_43775 = (a2_43775 + 1.5))) {
{
(void)({ const Value t84840 = p2_43773; ({ const Value t84841[] = {Value((a2_43775 + 0.02)), Value((-0.42)), Value(0.14), Value(0.5), TX(4048)}; invoke(t84840, NM(158), SITE(54247), t84841, uint32_t(5)); }); });
(void)({ const Value t84842 = p2_43773; ({ const Value t84843[] = {listed({listed({Value((a2_43775 + 0.16)), Value((-0.4))}), listed({Value((a2_43775 + 0.52)), Value(0.02)})}), TX(4048), Value(0.07)}; invoke(t84842, NM(204), SITE(54248), t84843, uint32_t(3)); }); });
(void)({ const Value t84844 = p2_43773; ({ const Value t84845[] = {listed({listed({Value((a2_43775 + 0.02)), Value((-0.4))}), listed({Value((a2_43775 - 0.34)), Value(0.02)})}), TX(4048), Value(0.07)}; invoke(t84844, NM(204), SITE(54249), t84845, uint32_t(3)); }); });
}
} }
return undefined;
}
// function 166334
Value w5827(const Call& c) { Globals& G = *now_; (void)c;   const Value dim15_44032 = c.fn->held_()[0];  Value p2_44133 = c[0]; 
for (Walk t85867(listed({Value(0.04), Value(2.12)})); t85867.next();) { Value a2_44134 = t85867.now();
(void)({ const Value t85868 = p2_44133; ({ const Value t85869[] = {a2_44134, Value(0.0), Value(0.05), Value(2.05), ({ const Value t85870[] = {TX(1747)}; call(dim15_44032, undefined, t85870, uint32_t(1)); })}; invoke(t85868, NM(158), SITE(54763), t85869, uint32_t(5)); }); });
}
(void)({ const Value t85871 = p2_44133; ({ const Value t85872[] = {listed({listed({Value((-0.1)), Value(1.98)}), listed({Value(2.3), Value(1.98)}), listed({Value(1.9), Value(2.5)}), listed({Value(0.3), Value(2.5)})}), ({ const Value t85873[] = {TX(4231)}; call(dim15_44032, undefined, t85873, uint32_t(1)); })}; invoke(t85871, NM(254), SITE(54764), t85872, uint32_t(2)); }); });
{ double a2_44135 = (-0.1);
for (; (a2_44135 < 2.2); (void)(a2_44135 = (a2_44135 + 0.3))) {
(void)({ const Value t85875 = p2_44133; ({ const Value t85876[] = {listed({listed({Value(a2_44135), Value(1.98)}), listed({Value((a2_44135 + 0.3)), Value(1.98)}), listed({Value((a2_44135 + 0.15)), Value(1.84)})}), ({ const Value t85877[] = {TX(4231)}; call(dim15_44032, undefined, t85877, uint32_t(1)); }), G.INK12_5472, Value(0.008)}; invoke(t85875, NM(254), SITE(54765), t85876, uint32_t(4)); }); });
} }
(void)({ const Value t85878 = p2_44133; ({ const Value t85879[] = {Value(0.35), Value(0.72), Value(1.4), Value(0.05), ({ const Value t85880[] = {TX(4232)}; call(dim15_44032, undefined, t85880, uint32_t(1)); })}; invoke(t85878, NM(158), SITE(54766), t85879, uint32_t(5)); }); });
for (Walk t85881(listed({Value(0.45), Value(1.6)})); t85881.next();) { Value a2_44136 = t85881.now();
(void)({ const Value t85882 = p2_44133; ({ const Value t85883[] = {listed({listed({a2_44136, Value(0.0)}), listed({a2_44136, Value(0.72)})}), ({ const Value t85884[] = {TX(1723)}; call(dim15_44032, undefined, t85884, uint32_t(1)); }), Value(0.03)}; invoke(t85882, NM(204), SITE(54767), t85883, uint32_t(3)); }); });
}
(void)({ const Value t85885 = p2_44133; ({ const Value t85886[] = {Value(1.2), Value(0.77), Value(function(w5828, "", 1, {}, 2))}; invoke(t85885, NM(458), SITE(54768), t85886, uint32_t(3)); }); });
(void)({ const Value t85887 = p2_44133; ({ const Value t85888[] = {Value(0.8), Value(0.77), Value(function(w5829, "", 1, {}, 2))}; invoke(t85887, NM(458), SITE(54769), t85888, uint32_t(3)); }); });
(void)({ const Value t85889 = p2_44133; ({ const Value t85890[] = {Value(1.75), Value(0.31), Value(function(w5830, "", 1, {dim15_44032}, 2))}; invoke(t85889, NM(458), SITE(54770), t85890, uint32_t(3)); }); });
return undefined;
}
// function 167647
Value w5922(const Call& c) { Globals& G = *now_; (void)c;   const Value u_44392 = c.fn->held_()[0]; const Value n3_44397 = c.fn->held_()[1]; const double x_44393 = num(c.fn->held_()[2]); const Value t_44395 = c.fn->held_()[3]; const double y_44394 = num(c.fn->held_()[4]);  const Value t86742 = listOf(c[0]); Value a2_44399 = element(t86742, 0.0); Value b_44400 = element(t86742, 1.0); Value i_44401 = c[1]; 
Value e_44402 = ({ const Value t86743[] = {Value(({ double t86744 = (num(u_44392) * 1.6); (t86744 - ((1.0 - (less(i_44401, Value(9.0), 0) ? (num(i_44401) / 8.0) : ((num(n3_44397) - num(i_44401)) / 5.0))) * 0.6)); }))}; call(G.clamp40_5539, undefined, t86743, uint32_t(1)); }); double g_44403 = ((num(i_44401) * num(G.TAU74_5541)) / num(n3_44397)); Value f3_44404 = ({ const Value t86745[] = {e_44402}; call(G.ease17_5540, undefined, t86745, uint32_t(1)); });
return listed({({ Value t86748 = ({ const Value t86746[] = {a2_44399, Value((x_44393 + (0.17 * std::cos(g_44403)))), f3_44404}; call(G.mix25_5538, undefined, t86746, uint32_t(3)); }); add(t86748, Value((({ double t86747 = ((0.02 * std::sin(num(add(Value((num(t_44395) * 7.0)), i_44401)))) * num(u_44392)); (t86747 * (1.0 - num(u_44392))); }) * 4.0))); }), ({ Value t86750 = ({ const Value t86749[] = {b_44400, Value(((y_44394 - 0.16) + ((0.3 * std::sin(g_44403)) * 0.8))), f3_44404}; call(G.mix25_5538, undefined, t86749, uint32_t(3)); }); add(t86750, Value((0.34 * std::sin((M_PI * num(f3_44404)))))); })});
}
// fx 168331
Value w5978(const Call& c) { Globals& G = *now_; (void)c;   const bool run9_44550 = truthy(c.fn->held_()[0]); const Value G17_44541 = c.fn->held_()[1]; const Value d_44539 = c.fn->held_()[2]; const Value t_44549 = c.fn->held_()[3]; const double t1_44544 = num(c.fn->held_()[4]);  Value x_44556 = c[0]; Value V5_44557 = c[1]; Value X__44558 = c[2]; 
if (run9_44550) {
(void)({ const Value t87145[] = {x_44556, V5_44557, G17_44541, get(d_44539, NM(141), SITE(55449)), t_44549, Value(7.0), listed({Value(120.0), Value(122.0), Value(122.0)}), Value(0.5)}; call(G.hazy_5559, undefined, t87145, uint32_t(8)); });
}
if (truthy(({ const Value t87146[] = {t_44549, Value(t1_44544), Value((t1_44544 + 0.5))}; call(G.on6_5544, undefined, t87146, uint32_t(3)); }))) {
(void)({ const Value t87147[] = {x_44556, ({ const Value t87148 = V5_44557; ({ const Value t87149[] = {Value((num(get(G17_44541, NM(716), SITE(55450))) - 0.3))}; invoke(t87148, NM(114), SITE(55451), t87149, uint32_t(1)); }); }), Value(({ Value t87150 = get(V5_44557, NM(8), SITE(55452)); (num(t87150) - (0.06 * num(get(V5_44557, NM(164), SITE(55453))))); })), get(V5_44557, NM(164), SITE(55454)), t_44549, Value(12.0), Value(0.5)}; call(G.sparks2_5363, undefined, t87147, uint32_t(7)); });
}
if (truthy(({ const Value t87151[] = {t_44549, Value((t1_44544 - 0.1)), Value((t1_44544 + 1.2))}; call(G.on6_5544, undefined, t87151, uint32_t(3)); }))) {
{
double u_44559 = (((num(t_44549) - t1_44544) + 0.1) / 1.3);
(void)({ Value t87155 = ({ const Value t87152 = V5_44557; ({ const Value t87153[] = {Value((num(get(G17_44541, NM(716), SITE(55455))) - 0.4))}; invoke(t87152, NM(114), SITE(55456), t87153, uint32_t(1)); }); }); double t87156 = ({ Value t87154 = get(V5_44557, NM(8), SITE(55457)); (num(t87154) - (0.1 * num(get(V5_44557, NM(164), SITE(55458))))); }); double t87157 = ((0.5 + u_44559) * num(get(V5_44557, NM(164), SITE(55459)))); double t87158 = ((0.12 + (0.2 * u_44559)) * num(get(V5_44557, NM(164), SITE(55460)))); f1856(x_44556, t87155, Value(t87156), Value(t87157), Value(t87158), listed({Value(170.0), Value(164.0), Value(150.0)}), Value((0.5 * (1.0 - u_44559)))); });
}
}
return undefined;
}
// function 168580
Value w6069(const Call& c) { (void)c;   const bool second4_44812 = truthy(c.fn->held_()[0]); const Value lx2_44816 = c.fn->held_()[1]; const Value t_44811 = c.fn->held_()[2]; const Value up6_44817 = c.fn->held_()[3]; const double s2_44813 = num(c.fn->held_()[4]); const Value P15_44801 = c.fn->held_()[5]; const Value wheels2_44815 = c.fn->held_()[6];  Value p_44827 = c[0]; 
if (second4_44812) {
(void)({ const Value t87564 = p_44827; ({ const Value t87565[] = {lx2_44816, Value(0.0), Value(function(w6070, "", 1, {t_44811, up6_44817, Value(s2_44813)}, 2))}; invoke(t87564, NM(458), SITE(55775), t87565, uint32_t(3)); }); });
}
(void)({ const Value t87566 = p_44827; ({ const Value t87567[] = {Value((num(get(P15_44801, NM(160), SITE(55776))) - 2.0)), Value(0.1), Value(function(w6071, "", 1, {}, 2))}; invoke(t87566, NM(458), SITE(55777), t87567, uint32_t(3)); }); });
for (Walk t87568(wheels2_44815); t87568.next();) { const Value t87569 = listOf(t87568.now()); Value x_44830 = element(t87569, 0.0); Value n3_44831 = element(t87569, 1.0);
(void)({ const Value t87570 = p_44827; ({ const Value t87571[] = {x_44830, Value(0.28), Value(function(w6072, "", 1, {}, 2)), Value(((-num(x_44830)) / 0.28))}; invoke(t87570, NM(458), SITE(55778), t87571, uint32_t(4)); }); });
}
{ Value a2_44833 = get(P15_44801, NM(12), SITE(55779));
for (; ({ Value t87573 = a2_44833; less(t87573, get(P15_44801, NM(327), SITE(55780)), 0); }); (void)(a2_44833 = add(a2_44833, Value(0.11)))) {
(void)({ const Value t87574 = p_44827; ({ const Value t87575[] = {listed({listed({a2_44833, Value((-0.06))}), listed({({ Value t87576 = a2_44833; add(t87576, Value((0.03 * std::sin((num(a2_44833) * 40.0))))); }), Value((0.1 + (0.08 * std::fabs(std::sin((num(a2_44833) * 17.0))))))})}), TX(4505), Value(0.014)}; invoke(t87574, NM(204), SITE(55781), t87575, uint32_t(3)); }); });
} }
return undefined;
}
// view 168593
Value w6074(const Call& c) { Globals& G = *now_; (void)c;   const bool v_44838 = truthy(c.fn->held_()[0]); const Value X_44839 = c.fn->held_()[1];  Value t_44841 = c[0]; 
return (truthy(({ const bool t87586 = v_44838; !t87586 ? Value(t87586) : ({ const Value t87585[] = {t_44841, Value(4.2), Value(7.6)}; call(G.on6_5544, undefined, t87585, uint32_t(3)); }); })) ? listed({add(X_44839, Value(0.62)), Value(1.12), Value(5.4)}) : listed({add(X_44839, Value(0.35)), Value(1.15), Value(1.55)}));
}
// ribbon 168628
Value f6079(Value c2_44850, Value d_44851) { Globals& G = *now_; 
const Value t87622 = c2_44850; needObject(t87622); Value P15_44852 = get(t87622, NM(794), SITE(55804)); Value G17_44853 = get(t87622, NM(452), SITE(55805)); Value v_44854 = ({ const Value t87623[] = {d_44851}; call(G.kin3_5547, undefined, t87623, uint32_t(1)); }); Value who3_44855 = (truthy(v_44854) ? TX(2867) : TX(2848)); Value m3_44856 = f5956(G17_44853); Value X_44857 = add(get(G17_44853, NM(716), SITE(55806)), Value(0.45)); double c1_44858 = 4.6; double c22_44859 = 8.2; double len2_44860 = (truthy(v_44854) ? 16.0 : 14.6); Value z_44861 = ({ const Value t87624[] = {who3_44855, add(X_44857, Value(0.7))}; construct(G.Way2_5384, t87624, uint32_t(2)); }); Value y_44862 = ({ const Value t87625[] = {TX(2952), add(X_44857, Value(0.02))}; construct(G.Way2_5384, t87625, uint32_t(2)); });
(void)({ const Value t87638 = ({ const Value t87636 = ({ const Value t87634 = ({ const Value t87632 = ({ const Value t87630 = ({ const Value t87628 = ({ const Value t87626 = z_44861; ({ const Value t87627[] = {Value(1.0)}; invoke(t87626, NM(801), SITE(55807), t87627, uint32_t(1)); }); }); ({ const Value t87629[] = {TX(70), Value(2.4)}; invoke(t87628, NM(1066), SITE(55808), t87629, uint32_t(2)); }); }); ({ const Value t87631[] = {Value((-1.0))}; invoke(t87630, NM(801), SITE(55809), t87631, uint32_t(1)); }); }); ({ const Value t87633[] = {TX(67), Value(2.4)}; invoke(t87632, NM(1066), SITE(55810), t87633, uint32_t(2)); }); }); ({ const Value t87635[] = {TX(70), Value(3.4)}; invoke(t87634, NM(1066), SITE(55811), t87635, uint32_t(2)); }); }); ({ const Value t87637[] = {TX(67), Value(40.0)}; invoke(t87636, NM(1066), SITE(55812), t87637, uint32_t(2)); }); }); invoke(t87638, NM(76), SITE(55813), nullptr, uint32_t(0)); });
(void)({ const Value t87651 = ({ const Value t87649 = ({ const Value t87647 = ({ const Value t87645 = ({ const Value t87643 = ({ const Value t87641 = ({ const Value t87639 = y_44862; ({ const Value t87640[] = {Value(1.0)}; invoke(t87639, NM(801), SITE(55814), t87640, uint32_t(1)); }); }); ({ const Value t87642[] = {TX(1273), Value(2.4)}; invoke(t87641, NM(1066), SITE(55815), t87642, uint32_t(2)); }); }); ({ const Value t87644[] = {Value((-1.0))}; invoke(t87643, NM(801), SITE(55816), t87644, uint32_t(1)); }); }); ({ const Value t87646[] = {TX(70), Value(3.0)}; invoke(t87645, NM(1066), SITE(55817), t87646, uint32_t(2)); }); }); ({ const Value t87648[] = {TX(1086), Value(5.0)}; invoke(t87647, NM(1066), SITE(55818), t87648, uint32_t(2)); }); }); ({ const Value t87650[] = {TX(1320), Value(40.0)}; invoke(t87649, NM(1066), SITE(55819), t87650, uint32_t(2)); }); }); invoke(t87651, NM(76), SITE(55820), nullptr, uint32_t(0)); });
return made(SHAPE(938), {Value(len2_44860), listed({Value(c1_44858), Value(c22_44859)}), (truthy(v_44854) ? listed({Value(9.2)}) : null), Value((len2_44860 - 0.3)), Value(function(w6080, "view", 1, {Value(c1_44858), Value(c22_44859), v_44854, m3_44856, G17_44853, P15_44852}, 2)), (truthy(v_44854) ? listed({listed({Value(0.8), TX(2867), TX(4513)}), listed({Value(5.0), TX(2867), TX(4514)}), listed({Value(11.0), TX(2867), TX(4515)})}) : ({ Arr* t87652 = array(2); spread(t87652, (equal(get(d_44851, NM(164), SITE(55821)), TX(1615)) ? listed({listed({Value(0.8), TX(2848), TX(4516)})}) : Value(array()))); t87652->push(listed({Value(9.0), TX(2848), TX(4517)})); Value{t87652}; })), listed({listed({Value(0.1), TX(4466), Value(0.0), Value(0.5), Value((truthy(v_44854) ? 8.7 : len2_44860))})}), Value(function(w6081, "at", 1, {v_44854, z_44861, y_44862, d_44851, Value(c22_44859), G17_44853, m3_44856, X_44857}, 0))});
}
// at 168964
Value w6140(const Call& c) { Globals& G = *now_; (void)c;   const double cut3_45131 = num(c.fn->held_()[0]); const Value c2_45123 = c.fn->held_()[1]; const Value wx_45132 = c.fn->held_()[2]; const double dir_45133 = num(c.fn->held_()[3]); const double F7_45130 = num(c.fn->held_()[4]); const Value ex_45127 = c.fn->held_()[5]; const double y02_45134 = num(c.fn->held_()[6]); const double up6_45129 = num(c.fn->held_()[7]); const bool lift6_45128 = truthy(c.fn->held_()[8]); const double mouth2_45135 = num(c.fn->held_()[9]); const Value mx_45126 = c.fn->held_()[10]; const Value d_45125 = c.fn->held_()[11]; const Value G17_45124 = c.fn->held_()[12];  Value t_45137 = c[0]; 
if (less(t_45137, Value(cut3_45131), 0)) {
{
double run9_45143 = ({ Value t88171 = ({ const Value t88169[] = {t_45137, Value(0.6), Value(0.75)}; call(G.S21_5601, undefined, t88169, uint32_t(3)); }); (num(t88171) * (1.0 - (0.55 * num(({ const Value t88170[] = {t_45137, Value(1.5), Value(cut3_45131)}; call(G.S21_5601, undefined, t88170, uint32_t(3)); }))))); }); Value m4_45144 = ({ Value t88172 = get(c2_45123, NM(696), SITE(56154)); Value t88173 = listed({listed({Value(0.0), wx_45132, TX(358), made(SHAPE(140), {TX(4002)})}), listed({Value(0.9), wx_45132, TX(70), made(SHAPE(140), {TX(1104)})})}); f5679(t_45137, t88172, t88173, made(SHAPE(1011), {Value(dir_45133), Value(F7_45130)})); });
if (less(t_45137, Value(0.9), 0)) {
(void)({ double t88175 = (num(ex_45127) - (dir_45133 * 0.12)); f5680(m4_45144, Value(t88175), Value((Jmin(y02_45134, (F7_45130 + 1.92)) + (0.03 * num(({ const Value t88174[] = {Value(Jmin(num(t_45137), 0.6)), Value(0.02)}; call(G.swing2_5378, undefined, t88174, uint32_t(2)); }))))), undefined); });
}
return made(SHAPE(1012), {made(SHAPE(294), {Value(up6_45129)}), Value(up6_45129), Value(!lift6_45128), listed({m4_45144}), listed({Value(function(w6141, "", 1, {ex_45127, Value(F7_45130), Value(lift6_45128), t_45137, Value(run9_45143), Value(y02_45134), Value(mouth2_45135)}, 2))})});
}
}
double u_45138 = (num(t_45137) - cut3_45131); Value m3_45139 = ({ Value t88176 = get(c2_45123, NM(696), SITE(56155)); Value t88177 = listed({listed({Value(0.0), mx_45126, TX(4152)})}); f5679(Value(u_45138), t88176, t88177, made(SHAPE(231), {Value((-num(d_45125)))})); }); double tilt2_45140 = ({ Value t88180 = ({ const Value t88178[] = {Value(u_45138), Value(0.25), Value(0.6)}; call(G.S21_5601, undefined, t88178, uint32_t(3)); }); (num(t88180) * (1.0 - num(({ const Value t88179[] = {Value(u_45138), Value(1.7), Value(2.0)}; call(G.S21_5601, undefined, t88179, uint32_t(3)); })))); }); double hx7_45141 = (num(mx_45126) - (num(d_45125) * 0.42)); Value hy2_45142 = ({ const Value t88181[] = {Value(1.18), add(get(G17_45124, NM(2257), SITE(56156)), Value(0.34)), ({ const Value t88182[] = {Value(u_45138), Value(0.1), Value(0.4)}; call(G.S21_5601, undefined, t88182, uint32_t(3)); })}; call(G.mix27_5597, undefined, t88181, uint32_t(3)); });
(void)f5680(m3_45139, Value(hx7_45141), hy2_45142, made(SHAPE(987), {Value(1.0), Value((-0.12))}));
return made(SHAPE(1013), {made(SHAPE(1014), {Value((1.0 - num(({ const Value t88183[] = {Value(u_45138), Value(1.9), Value(2.2)}; call(G.S21_5601, undefined, t88183, uint32_t(3)); }))))}), listed({m3_45139}), listed({Value(function(w6144, "", 1, {Value(hx7_45141), hy2_45142, c2_45123, Value(tilt2_45140), d_45125, G17_45124}, 2))})});
}
// visit2 169979
Value f6223(Value mem_45431, Value room8_45432, Value q2_45433) { Globals& G = *now_; 
Value n3_45434 = ({ Value t88683 = ({ const Value t88681 = mem_45431; Value t88680 = get(t88681, NM(2334), SITE(56431)); if (!truthy(t88680)) { t88680 = Value(object()); set(t88681, NM(2334), t88680, SITE(56432)); } t88680; }); ({ const Value t88682 = add(({ const Value t88679 = element(get(mem_45431, NM(2334), SITE(56430)), room8_45432); truthy(t88679) ? t88679 : Value(0.0); }), Value(1.0)); put(t88683, room8_45432, t88682); t88682; }); }); Value R5_45435 = ({ const Value t88684[] = {({ Value t88689 = ({ double t88686 = (num(n3_45434) * 7.0); add(Value(t88686), ({ const Value t88685 = element(made(SHAPE(1042), {Value(3.0), Value(5.0), Value(11.0)}), room8_45432); truthy(t88685) ? t88685 : Value(0.0); })); }); add(t88689, Value((num(({ const Value t88688 = mem_45431; Value t88687 = get(t88688, NM(137), SITE(56433)); if (!truthy(t88687)) { t88687 = Value(1.0); set(t88688, NM(137), t88687, SITE(56434)); } t88687; })) * 101.0))); })}; call(G.seeded_5638, undefined, t88684, uint32_t(1)); }); Value told5_45436 = ({ const Value t88691 = mem_45431; Value t88690 = get(t88691, NM(2062), SITE(56435)); if (!truthy(t88690)) { t88690 = Value(object()); set(t88691, NM(2062), t88690, SITE(56436)); } t88690; }); Value rare4_45437 = ({ const Value t88693 = mem_45431; Value t88692 = get(t88693, NM(1469), SITE(56437)); if (!truthy(t88692)) { t88692 = Value(object()); set(t88693, NM(1469), t88692, SITE(56438)); } t88692; }); Value said_45438 = ({ const Value t88695 = mem_45431; Value t88694 = get(t88695, NM(2117), SITE(56439)); if (!truthy(t88694)) { t88694 = Value(object()); set(t88695, NM(2117), t88694, SITE(56440)); } t88694; }); Value may_45439 = ({ const Value t88696 = element(G.ROOMS3_5633, room8_45432); ({ const Value t88697[] = {Value(function(w6224, "", 1, {n3_45434, told5_45436, q2_45433}, 2))}; invoke(t88696, NM(53), SITE(56441), t88697, uint32_t(1)); }); }); Value stories_45440 = Value(array());
while (truthy(({ const bool t88698 = less(lengthOf(stories_45440, SITE(56442)), Value(2.0), 0); !t88698 ? Value(t88698) : lengthOf(may_45439, SITE(56443)); }))) {
(void)({ const Value t88699 = stories_45440; ({ Arr* t88700 = array(1); spread(t88700, ({ const Value t88701 = may_45439; ({ const Value t88702[] = {Value(double(i32(({ Value t88703 = call(R5_45435, undefined, nullptr, uint32_t(0)); (num(t88703) * num(lengthOf(may_45439, SITE(56444)))); })) | i32(0.0))), Value(1.0)}; invoke(t88701, NM(344), SITE(56445), t88702, uint32_t(2)); }); })); const Value t88700r = invoke(t88699, NM(2), SITE(56446), t88700->a, uint32_t(t88700->n)); keep(t88700); t88700r; }); });
}
for (Walk t88704(stories_45440); t88704.next();) { Value k_45444 = t88704.now();
(void)({ const Value t88705 = n3_45434; put(told5_45436, k_45444, t88705); t88705; });
}
Value found2_45441 = null;
Value at15_45442 = ({ const Value t88708 = ({ const Value t88706 = global(NM(51), SITE(56447)); ({ const Value t88707[] = {G.RARE5_5634}; invoke(t88706, NM(469), SITE(56448), t88707, uint32_t(1)); }); }); ({ const Value t88709[] = {Value(function(w6225, "", 1, {room8_45432}, 2))}; invoke(t88708, NM(53), SITE(56449), t88709, uint32_t(1)); }); });
for (Walk t88710(at15_45442); t88710.next();) { Value k_45446 = t88710.now();
{
Value p_45447 = call(R5_45435, undefined, nullptr, uint32_t(0));
double long4_45448 = (num(n3_45434) - num(({ const Value t88711 = element(rare4_45437, k_45446); !t88711.none() ? t88711 : Value(0.0); })));
if (truthy(({ const bool t88716 = ((!truthy(found2_45441) && less(p_45447, Value((num(element(element(G.RARE5_5634, k_45446), 1.0)) * (1.0 + (Jmax(0.0, (long4_45448 - 90.0)) / 45.0)))), 0)) && ((num(n3_45434) - num(({ const Value t88712 = element(rare4_45437, k_45446); !t88712.none() ? t88712 : Value((-99.0)); }))) >= 40.0)); !t88716 ? Value(t88716) : ({ const Value t88713 = element(G.RARE5_5634, k_45446); const Value t88714 = element(t88713, Value(2.0)); ({ const Value t88715[] = {q2_45433}; call(t88714, t88713, t88715, uint32_t(1)); }); }); }))) {
{
(void)(found2_45441 = k_45446);
(void)({ const Value t88717 = n3_45434; put(rare4_45437, k_45446, t88717); t88717; });
}
}
}
}
return made(SHAPE(1043), {n3_45434, room8_45432, stories_45440, found2_45441, f6219(said_45438, ({ const Value t88721 = ({ Value t88719; t88719 = ({ const Value t88720 = element(G.OWN9_5582, room8_45432); if (t88720.none()) goto L88718; get(t88720, NM(1395), SITE(56450)); }); L88718: t88719; }); truthy(t88721) ? t88721 : room8_45432; }), TX(4607), n3_45434, R5_45435), R5_45435, Value((truthy(get(q2_45433, NM(2299), SITE(56455))) ? (equal(({ const Value t88722 = get(q2_45433, NM(2299), SITE(56451)); invoke(t88722, NM(2337), SITE(56452), nullptr, uint32_t(0)); }), Value(3.0)) && equal(({ const Value t88723 = get(q2_45433, NM(2299), SITE(56453)); invoke(t88723, NM(2338), SITE(56454), nullptr, uint32_t(0)); }), Value(1.0))) : false)), ({ Value t88724 = listed({TX(3386), TX(4496), TX(4491)}); element(t88724, Jmod(num(n3_45434), 3.0)); })});
}
// near13 176314
Value f6345(Value q2_46012, double h4_46013, Value p2_46007, Value c2_46004, Value f3_45997, Value d_46000) { Globals& G = *now_; if (missing(h4_46013)) h4_46013 = 1.0; 
(void)({ const Value t89814[] = {p2_46007, q2_46012, c2_46004, Value(0.115)}; call(G.sleeve_5912, undefined, t89814, uint32_t(4)); });
const Value t89815 = listOf(listed({element(q2_46012, 1.0), element(q2_46012, 2.0)})); Value m3_46014 = element(t89815, 0.0); Value n3_46015 = element(t89815, 1.0);
(void)({ const Value t89816[] = {p2_46007, Value((num(element(m3_46014, 0.0)) - 0.02)), add(element(m3_46014, 1.0), Value(0.05)), add(element(m3_46014, 0.0), Value(0.02)), add(element(m3_46014, 1.0), Value(0.02)), add(element(m3_46014, 0.0), Value(0.05)), add(element(m3_46014, 1.0), Value(0.045)), TX(4763), Value(0.005)}; call(G.curve6_5913, undefined, t89816, uint32_t(9)); });
if (truthy(get(f3_45997, NM(817), SITE(57348)))) {
(void)({ const Value t89817 = p2_46007; ({ const Value t89818[] = {Value((num(element(element(q2_46012, 0.0), 0.0)) - 0.012)), Value((num(element(element(q2_46012, 0.0), 1.0)) - 0.105)), Value(function(w6346, "", 1, {f3_45997}, 2)), Value(0.0), d_46000, Value(1.0)}; invoke(t89817, NM(458), SITE(57349), t89818, uint32_t(6)); }); });
}
return (truthy(h4_46013) ? n3_46015 : Value(0.0));
}
// picture4 183262
Value f6450(Value now4_46387) { Globals& G = *now_; 
(void)({ const Value t91657 = G.beat2_6388; ({ const Value t91658[] = {now4_46387}; invoke(t91657, NM(2478), SITE(59343), t91658, uint32_t(1)); }); });
(void)({ Value t91660 = G.TICK_240; ({ const Value t91659 = get(G.beat2_6388, NM(153), SITE(59344)); set(t91660, NM(153), t91659, SITE(59345)); t91659; }); });
(void)({ const Value t91661 = now4_46387; set(G.TICK_240, NM(2371), t91661, SITE(59346)); t91661; });
double dt_46388 = Jmin(0.1, (num(get(G.beat2_6388, NM(2481), SITE(59347))) / 1000.0));
Box* t_46389 = box(({ const Value t91662 = G.host3_6020; ({ const Value t91663[] = {get(G.beat2_6388, NM(153), SITE(59348))}; invoke(t91662, NM(298), SITE(59349), t91663, uint32_t(1)); }); }));
if (truthy(({ const bool t91664 = (equal(get(G.S36_6039, NM(1158), SITE(59350)), TX(2273)) && equal(get(G.S36_6039, NM(348), SITE(59351)), TX(2273))); !t91664 ? Value(t91664) : get(t_46389->v, NM(266), SITE(59352)); }))) {
(void)(t_46389->v = ({ Obj* t91665 = object(3); copyInto(t91665, t_46389->v); t91665->put(NM(2), get(t_46389->v, NM(266), SITE(59353))); t91665->put(NM(266), Value(0.0)); Value{t91665}; }));
}
if (truthy(({ const bool t91667 = (({ Value t91666 = get(t_46389->v, NM(0), SITE(59354)); equal(t91666, ({ 0.0; undefined; })); }) || !truthy(get(G.S36_6039, NM(1072), SITE(59355)))); t91667 ? Value(t91667) : G.hello_6240; }))) {
return undefined;
}
(void)({ const Value t91668 = G.report_239; ({ const Value t91669[] = {TX(5090)}; invoke(t91668, NM(912), SITE(59356), t91669, uint32_t(1)); }); });
(void)f6445(t_46389->v, dt_46388);
(void)({ const Value t91670 = G.report_239; ({ const Value t91671[] = {TX(3717)}; invoke(t91670, NM(912), SITE(59357), t91671, uint32_t(1)); }); });
if ((equal(get(G.S36_6039, NM(348), SITE(59358)), TX(223)) || equal(get(G.S36_6039, NM(348), SITE(59359)), TX(4868)))) {
(void)({ Value t91673; t91673 = ({ const Value t91675 = ({ const Value t91674 = get(G.CHIP_43, NM(312), SITE(59360)); if (t91674.none()) goto L91672; get(t91674, NM(2267), SITE(59361)); }); if (t91675.none()) goto L91672; ({ const Value t91676[] = {Value(false)}; invoke(t91675, NM(2482), SITE(59362), t91676, uint32_t(1)); }); }); L91672: t91673; });
}
(void)f6446();
if (equal(get(G.S36_6039, NM(348), SITE(59363)), TX(223))) {
{
(void)({ const Value t91677 = G.garage2_6336; ({ const Value t91678[] = {t_46389->v}; invoke(t91677, NM(298), SITE(59364), t91678, uint32_t(1)); }); });
return undefined;
}
}
if (equal(get(G.S36_6039, NM(348), SITE(59365)), TX(4868))) {
{
(void)({ const Value t91679 = G.career_6339; ({ const Value t91680[] = {Value(dt_46388)}; invoke(t91679, NM(298), SITE(59366), t91680, uint32_t(1)); }); });
return undefined;
}
}
if (!equal(get(G.S36_6039, NM(1158), SITE(59367)), TX(2859))) {
{
(void)({ const Value t91681 = G.venue_6331; ({ const Value t91682[] = {Value(dt_46388), made(SHAPE(1116), {Value(equal(get(G.S36_6039, NM(1158), SITE(59368)), TX(39))), Value((!!truthy(get(G.S36_6039, NM(1847), SITE(59369))) || equal(get(G.S36_6039, NM(1158), SITE(59370)), TX(2273)))), Value(function(w6451, "send", 2, {}, 2)), get(t_46389->v, NM(1819), SITE(59371)), get(t_46389->v, NM(1442), SITE(59372))})}; invoke(t91681, NM(424), SITE(59373), t91682, uint32_t(2)); }); });
(void)({ Value t91684 = get(G.strip4_6031, NM(2067), SITE(59375)); ({ const Value t91683 = get(G.venue_6331, NM(60), SITE(59374)); set(t91684, NM(60), t91683, SITE(59376)); t91683; }); });
if (equal(get(G.S36_6039, NM(1158), SITE(59377)), TX(39))) {
(void)f6447(t_46389->v, dt_46388);
}
if (truthy(({ const Value t91687 = ({ const Value t91686 = ({ const Value t91685 = get(G.S36_6039, NM(362), SITE(59378)); !truthy(t91685) ? t91685 : Value(less(get(t_46389->v, NM(1820), SITE(59379)), Value(1.0), 3)); }); !truthy(t91686) ? t91686 : Value(less(get(t_46389->v, NM(1820), SITE(59380)), Value(3.0), 2)); }); !truthy(t91687) ? t91687 : Value(!truthy(get(G.venue_6331, NM(376), SITE(59381)))); }))) {
(void)({ Value t91689 = get(G.S36_6039, NM(362), SITE(59383)); ({ const Value t91688 = get(G.venue_6331, NM(1552), SITE(59382)); set(t91689, NM(520), t91688, SITE(59384)); t91688; }); });
}
if ((((equal(get(G.S36_6039, NM(1158), SITE(59385)), TX(39)) && !less(get(t_46389->v, NM(1820), SITE(59386)), Value(0.0), 1)) && ({ Value t91690 = get(G.S36_6039, NM(1443), SITE(59387)); !equal(t91690, get(G.venue_6331, NM(392), SITE(59388))); })) && !truthy(({ Value t91692; t91692 = ({ const Value t91693 = get(G.S36_6039, NM(1847), SITE(59389)); if (t91693.none()) goto L91691; get(t91693, NM(2409), SITE(59390)); }); L91691: t91692; })))) {
(void)f6374(undefined);
}
if (((equal(get(G.S36_6039, NM(1158), SITE(59391)), TX(39)) && !less(get(t_46389->v, NM(1820), SITE(59392)), Value(0.0), 1)) && (std::fabs(({ Value t91695 = ({ const Value t91694 = get(G.S36_6039, NM(446), SITE(59393)); truthy(t91694) ? t91694 : Value(1.0); }); (num(t91695) - num(get(G.venue_6331, NM(446), SITE(59394)))); })) > 0.08))) {
{
(void)({ Value t91697 = G.S36_6039; ({ const Value t91696 = get(G.venue_6331, NM(446), SITE(59395)); set(t91697, NM(446), t91696, SITE(59396)); t91696; }); });
Value k_46392 = ({ Value t91700 = get(G.S36_6039, NM(1072), SITE(59398)); ({ const Value t91699 = ({ const Value t91698[] = {get(G.S36_6039, NM(141), SITE(59397))}; call(G.track2_6044, undefined, t91698, uint32_t(1)); }); set(t91700, NM(1471), t91699, SITE(59399)); t91699; }); });
(void)({ const Value t91701 = G.strip4_6031; ({ const Value t91702[] = {get(G.S36_6039, NM(141), SITE(59400)), get(G.S36_6039, NM(1072), SITE(59401)), k_46392}; invoke(t91701, NM(2385), SITE(59402), t91702, uint32_t(3)); }); });
(void)({ const Value t91703 = G.host3_6020; ({ const Value t91704[] = {TX(2804), made(SHAPE(1096), {Value(7.0), get(k_46392, NM(1940), SITE(59403))})}; invoke(t91703, NM(2387), SITE(59404), t91704, uint32_t(2)); }); });
(void)({ const Value t91705 = G.stand7_6022; ({ const Value t91706[] = {made(SHAPE(1105), {get(G.S36_6039, NM(141), SITE(59405)), get(k_46392, NM(1763), SITE(59406)), ({ Value t91707 = get(k_46392, NM(1763), SITE(59407)); add(t91707, get(k_46392, NM(1940), SITE(59408))); })})}; invoke(t91705, NM(2067), SITE(59409), t91706, uint32_t(1)); }); });
(void)f6391();
}
}
if (((equal(get(G.S36_6039, NM(1158), SITE(59410)), TX(39)) && !less(get(t_46389->v, NM(1820), SITE(59411)), Value(0.0), 1)) && ({ Value t91708 = get(G.S36_6039, NM(418), SITE(59412)); !equal(t91708, get(G.venue_6331, NM(418), SITE(59413))); }))) {
{
Value first3_46393 = ({ const Value t91712 = ({ const Value t91711 = ({ const bool t91710 = ({ Value t91709 = get(G.S36_6039, NM(418), SITE(59414)); equal(t91709, ({ 0.0; undefined; })); }); !t91710 ? Value(t91710) : get(G.venue_6331, NM(376), SITE(59415)); }); !truthy(t91711) ? t91711 : Value(!truthy(get(get(G.venue_6331, NM(392), SITE(59416)), NM(1936), SITE(59417)))); }); !truthy(t91712) ? t91712 : Value(equal(get(get(G.venue_6331, NM(392), SITE(59418)), NM(799), SITE(59419)), Value(1.0))); });
(void)({ Value t91714 = G.S36_6039; ({ const Value t91713 = get(G.venue_6331, NM(418), SITE(59420)); set(t91714, NM(418), t91713, SITE(59421)); t91713; }); });
if (!truthy(first3_46393)) {
(void)f6391();
}
}
}
}
}
if ((((((equal(get(G.S36_6039, NM(1158), SITE(59422)), TX(2859)) && equal(get(G.S36_6039, NM(348), SITE(59423)), TX(2859))) && !truthy(get(G.S36_6039, NM(1847), SITE(59424)))) && ({ Value t91715 = get(G.S36_6039, NM(2390), SITE(59425)); equal(t91715, get(G.S36_6039, NM(141), SITE(59426))); })) && less(get(t_46389->v, NM(2447), SITE(59427)), Value(0.0), 3)) && (({ Value t91717 = ({ const Value t91716 = global(NM(576), SITE(59428)); invoke(t91716, NM(577), SITE(59429), nullptr, uint32_t(0)); }); (num(t91717) - num(get(G.S36_6039, NM(2394), SITE(59430)))); }) > 1200.0))) {
{
if ((std::fabs(({ Value t91720 = ({ const Value t91719 = ({ Value t91718 = G.tanks_6060; element(t91718, get(G.S36_6039, NM(141), SITE(59431))); }); !t91719.none() ? t91719 : Value((-1.0)); }); (num(t91720) - num(get(t_46389->v, NM(2447), SITE(59432)))); })) > 0.02)) {
{
(void)({ Value t91722 = G.tanks_6060; Value t91723 = get(G.S36_6039, NM(141), SITE(59434)); ({ const Value t91721 = get(t_46389->v, NM(2447), SITE(59433)); put(t91722, t91723, t91721); t91721; }); });
(void)({ const double t91724 = 1.0; set(G.tanks_6060, NM(54), Value(t91724), SITE(59435)); t91724; });
}
}
}
}
(void)({ const Value t91725[] = {t_46389->v, (equal(get(G.S36_6039, NM(1158), SITE(59439)), TX(2859)) ? Value(!!truthy(get(G.tour_6330, NM(224), SITE(59436)))) : ({ const bool t91726 = equal(get(G.S36_6039, NM(1158), SITE(59437)), TX(39)); !t91726 ? Value(t91726) : get(G.venue_6331, NM(224), SITE(59438)); }))}; call(G.lampStep_6169, undefined, t91725, uint32_t(2)); });
(void)({ Value t91734 = G.tour_6330; ({ const Value t91733 = ({ Value t91732 = get(G.strip4_6031, NM(2067), SITE(59444)); ({ const Value t91731 = ({ Value t91730 = get(G.stage_6032, NM(2067), SITE(59442)); ({ const Value t91729 = ({ Value t91728 = get(G.tour_6330, NM(2067), SITE(59440)); ({ const Value t91727 = G.lamps2_6162; set(t91728, NM(288), t91727, SITE(59441)); t91727; }); }); set(t91730, NM(288), t91729, SITE(59443)); t91729; }); }); set(t91732, NM(288), t91731, SITE(59445)); t91731; }); }); set(t91734, NM(288), t91733, SITE(59446)); t91733; }); });
if (((less(get(G.S36_6039, NM(1943), SITE(59447)), Value(0.0), 1) || less(get(G.S36_6039, NM(666), SITE(59448)), Value(0.0), 1)) && (({ Value t91736 = ({ const Value t91735 = global(NM(576), SITE(59449)); invoke(t91735, NM(577), SITE(59450), nullptr, uint32_t(0)); }); (num(t91736) - num(G.heldAt_6085)); }) > 250.0))) {
(void)call(G.pedals_6087, undefined, nullptr, uint32_t(0));
}
if (equal(get(G.S36_6039, NM(1158), SITE(59451)), TX(2859))) {
{
{
Value q2_46395 = ({ const Value t91737[] = {TX(4933)}; call(G.__6012, undefined, t91737, uint32_t(1)); }); bool off3_46396 = !truthy(({ const Value t91741 = get(G.tour_6330, NM(1760), SITE(59452)); !truthy(t91741) ? t91741 : ({ Value t91739; t91739 = ({ const Value t91740 = get(G.tour_6330, NM(1512), SITE(59453)); if (t91740.none()) goto L91738; get(t91740, NM(2472), SITE(59454)); }); L91738: t91739; }); }));
if ((equal(get(G.S36_6039, NM(348), SITE(59455)), TX(2859)) && !equal(get(q2_46395, NM(1093), SITE(59456)), Value(off3_46396)))) {
(void)({ const bool t91742 = off3_46396; set(q2_46395, NM(1093), Value(t91742), SITE(59457)); t91742; });
}
}
(void)({ const Value t91743 = G.tour_6330; ({ const Value t91744[] = {t_46389->v, Value(dt_46388)}; invoke(t91743, NM(424), SITE(59458), t91744, uint32_t(2)); }); });
(void)({ const Value t91745 = G.report_239; ({ const Value t91746[] = {TX(191)}; invoke(t91745, NM(912), SITE(59459), t91746, uint32_t(1)); }); });
(void)({ Value t91748 = G.tour_6330; ({ const Value t91747 = G.trip3_6369; set(t91748, NM(2483), t91747, SITE(59460)); t91747; }); });
{
Value go4_46397 = ({ const Value t91753 = ({ const Value t91749 = get(G.body2_6013, NM(18), SITE(59461)); ({ const Value t91750[] = {TX(4957)}; invoke(t91749, NM(2414), SITE(59462), t91750, uint32_t(1)); }); }); !truthy(t91753) ? t91753 : Value(!truthy(({ const Value t91751 = get(G.body2_6013, NM(18), SITE(59463)); ({ const Value t91752[] = {TX(5091)}; invoke(t91751, NM(2414), SITE(59464), t91752, uint32_t(1)); }); }))); });
if (!truthy(go4_46397)) {
(void)(G.coverAt_6219 = ({ const Value t91754 = global(NM(576), SITE(59465)); invoke(t91754, NM(577), SITE(59466), nullptr, uint32_t(0)); }));
}
(void)({ Value t91761 = G.tour_6330; ({ const Value t91760 = ({ const Value t91759 = go4_46397; !truthy(t91759) ? t91759 : Value((!truthy(({ const Value t91755 = get(G.body2_6013, NM(18), SITE(59467)); ({ const Value t91756[] = {TX(1828)}; invoke(t91755, NM(2414), SITE(59468), t91756, uint32_t(1)); }); })) || (({ Value t91758 = ({ const Value t91757 = global(NM(576), SITE(59469)); invoke(t91757, NM(577), SITE(59470), nullptr, uint32_t(0)); }); (num(t91758) - num(G.coverAt_6219)); }) > 320.0))); }); set(t91761, NM(199), t91760, SITE(59471)); t91760; }); });
}
(void)({ const Value t91762[] = {Value(function(w6452, "", 0, {Value(reinterpret_cast<uint64_t>(t_46389), 0)}, 2))}; call(G.safely_6386, undefined, t91762, uint32_t(1)); });
(void)({ const Value t91763 = G.report_239; ({ const Value t91764[] = {TX(2859)}; invoke(t91763, NM(912), SITE(59472), t91764, uint32_t(1)); }); });
Value c2_46394 = ({ const Value t91765[] = {TX(4944)}; call(G.__6012, undefined, t91765, uint32_t(1)); });
(void)({ const Value t91766 = get(c2_46394, NM(18), SITE(59473)); ({ const Value t91767[] = {TX(2490), Value((less(get(t_46389->v, NM(2450), SITE(59474)), Value(0.0), 1) || less(({ Value t91769; t91769 = ({ const Value t91770 = get(G.tour_6330, NM(2484), SITE(59475)); if (t91770.none()) goto L91768; get(t91770, NM(1416), SITE(59476)); }); L91768: t91769; }), Value(0.0), 1)))}; invoke(t91766, NM(19), SITE(59477), t91767, uint32_t(2)); }); });
(void)f26(c2_46394, TX(4945), undefined);
}
}
(void)({ const Value t91771[] = {Value(dt_46388)}; call(G.showBuild_6215, undefined, t91771, uint32_t(1)); });
(void)({ const Value t91772 = G.radio2_6024; ({ const Value t91773[] = {({ const Value t91775 = ({ const bool t91774 = equal(get(G.S36_6039, NM(1158), SITE(59478)), TX(2273)); !t91774 ? Value(t91774) : get(G.S36_6039, NM(2406), SITE(59479)); }); !truthy(t91775) ? t91775 : Value(!truthy(get(global(NM(5), SITE(59480)), NM(1093), SITE(59481)))); })}; invoke(t91772, NM(424), SITE(59482), t91773, uint32_t(1)); }); });
(void)({ Value t91777 = G.curve7_6030; ({ const Value t91776 = (equal(get(G.S36_6039, NM(1158), SITE(59483)), TX(2273)) ? G.stage_6032 : null); set(t91777, NM(362), t91776, SITE(59484)); t91776; }); });
if (equal(get(G.S36_6039, NM(1158), SITE(59485)), TX(2273))) {
{
(void)({ const Value t91778 = G.stage_6032; ({ const Value t91779[] = {t_46389->v, Value(dt_46388)}; invoke(t91778, NM(424), SITE(59486), t91779, uint32_t(2)); }); });
if (truthy(get(get(G.stage_6032, NM(78), SITE(59487)), NM(4), SITE(59488)))) {
(void)({ const Value t91780[] = {Value(function(w6453, "", 0, {Value(reinterpret_cast<uint64_t>(t_46389), 0)}, 2))}; call(G.safely_6386, undefined, t91780, uint32_t(1)); });
}
}
}
{
Value B13_46398 = get(G.body2_6013, NM(18), SITE(59489));
if (truthy(({ const bool t91785 = !truthy(({ const Value t91781 = B13_46398; ({ const Value t91782[] = {TX(4957)}; invoke(t91781, NM(2414), SITE(59490), t91782, uint32_t(1)); }); })); t91785 ? Value(t91785) : ({ const Value t91783 = B13_46398; ({ const Value t91784[] = {TX(5091)}; invoke(t91783, NM(2414), SITE(59491), t91784, uint32_t(1)); }); }); }))) {
(void)(G.coverAt_6219 = ({ const Value t91786 = global(NM(576), SITE(59492)); invoke(t91786, NM(577), SITE(59493), nullptr, uint32_t(0)); }));
}
(void)({ Value t91796 = G.HUD_66; ({ const Value t91795 = ({ const Value t91794 = ({ const Value t91791 = ({ const Value t91787 = B13_46398; ({ const Value t91788[] = {TX(1828)}; invoke(t91787, NM(2414), SITE(59494), t91788, uint32_t(1)); }); }); !truthy(t91791) ? t91791 : ({ const Value t91789 = B13_46398; ({ const Value t91790[] = {TX(4885)}; invoke(t91789, NM(2414), SITE(59495), t91790, uint32_t(1)); }); }); }); !truthy(t91794) ? t91794 : Value((({ Value t91793 = ({ const Value t91792 = global(NM(576), SITE(59496)); invoke(t91792, NM(577), SITE(59497), nullptr, uint32_t(0)); }); (num(t91793) - num(G.coverAt_6219)); }) < 320.0)); }); set(t91796, NM(995), t91795, SITE(59498)); t91795; }); });
}
(void)f6444(t_46389->v);
{
Value seat3_46399 = ({ const Value t91805 = ({ const Value t91801 = ({ const Value t91799 = ({ const Value t91797 = get(G.body2_6013, NM(18), SITE(59499)); ({ const Value t91798[] = {TX(4884)}; invoke(t91797, NM(2414), SITE(59500), t91798, uint32_t(1)); }); }); !truthy(t91799) ? t91799 : Value(!!truthy(get(G.mini_6027, NM(160), SITE(59501)))); }); !truthy(t91801) ? t91801 : Value(!equal(get(({ const Value t91800[] = {get(get(G.mini_6027, NM(78), SITE(59503)), NM(350), SITE(59504))}; call(global(NM(2485), SITE(59502)), undefined, t91800, uint32_t(1)); }), NM(2486), SITE(59505)), TX(237))); }); !truthy(t91805) ? t91805 : Value(!!truthy(({ Value t91803; t91803 = ({ const Value t91804 = (equal(get(G.S36_6039, NM(1158), SITE(59509)), TX(2859)) ? get(G.tour_6330, NM(1512), SITE(59506)) : (equal(get(G.S36_6039, NM(1158), SITE(59508)), TX(39)) ? get(G.strip4_6031, NM(1512), SITE(59507)) : null)); if (t91804.none()) goto L91802; get(t91804, NM(2472), SITE(59510)); }); L91802: t91803; }))); });
if (!equal(({ const Value t91806 = get(G.body2_6013, NM(18), SITE(59511)); ({ const Value t91807[] = {TX(4885)}; invoke(t91806, NM(2414), SITE(59512), t91807, uint32_t(1)); }); }), seat3_46399)) {
{
(void)({ const Value t91808 = get(G.body2_6013, NM(18), SITE(59513)); ({ const Value t91809[] = {TX(4885), seat3_46399}; invoke(t91808, NM(19), SITE(59514), t91809, uint32_t(2)); }); });
(void)({ Value t91812 = G.tour_6330; ({ const double t91811 = ({ const double t91810 = 0.0; set(G.strip4_6031, NM(1733), Value(t91810), SITE(59515)); t91810; }); set(t91812, NM(1733), Value(t91811), SITE(59516)); t91811; }); });
(void)({ Value t91814 = G.mini_6027; ({ const Value t91813 = (truthy(seat3_46399) ? G.tach_6025 : null); set(t91814, NM(690), t91813, SITE(59517)); t91813; }); });
(void)({ Value t91817 = get(G.mini_6027, NM(78), SITE(59520)); ({ const bool t91816 = ({ const bool t91815 = true; set(get(G.tach_6025, NM(78), SITE(59518)), NM(2430), Value(t91815), SITE(59519)); t91815; }); set(t91817, NM(2430), Value(t91816), SITE(59521)); t91816; }); });
}
}
Value off3_46400 = ({ const Value t91821 = seat3_46399; !truthy(t91821) ? t91821 : Value(!!truthy(({ Value t91819; t91819 = ({ const Value t91820 = (equal(get(G.S36_6039, NM(1158), SITE(59524)), TX(2859)) ? get(G.tour_6330, NM(1512), SITE(59522)) : get(G.strip4_6031, NM(1512), SITE(59523))); if (t91820.none()) goto L91818; get(t91820, NM(327), SITE(59525)); }); L91818: t91819; }))); });
if (!equal(({ const Value t91822 = get(G.body2_6013, NM(18), SITE(59526)); ({ const Value t91823[] = {TX(5092)}; invoke(t91822, NM(2414), SITE(59527), t91823, uint32_t(1)); }); }), off3_46400)) {
{
(void)({ const Value t91824 = get(G.body2_6013, NM(18), SITE(59528)); ({ const Value t91825[] = {TX(5092), off3_46400}; invoke(t91824, NM(19), SITE(59529), t91825, uint32_t(2)); }); });
(void)({ Value t91828 = G.tour_6330; ({ const double t91827 = ({ const double t91826 = 0.0; set(G.strip4_6031, NM(1733), Value(t91826), SITE(59530)); t91826; }); set(t91828, NM(1733), Value(t91827), SITE(59531)); t91827; }); });
}
}
}
if (less(get(G.EYE_105, NM(34), SITE(59532)), Value(0.0), 1)) {
({ const Value t91829 = G.EYE_105; const Value t91831 = get(t91829, NM(34), SITE(59533)); const double t91832 = (num(t91831) - 1.0); set(t91829, NM(34), Value(t91832), SITE(59534)); t91832; });
}
{
(void)({ Value t91834 = G.EYE_105; ({ const bool t91833 = equal(get(G.S36_6039, NM(1158), SITE(59535)), TX(39)); set(t91834, NM(1847), Value(t91833), SITE(59536)); t91833; }); });
Value run9_46401 = ({ const Value t91835 = get(G.EYE_105, NM(1847), SITE(59537)); !truthy(t91835) ? t91835 : Value((equal(get(t_46389->v, NM(1820), SITE(59538)), Value(1.0)) || equal(get(t_46389->v, NM(1820), SITE(59539)), Value(2.0)))); }); double e_46402 = Jmin(1.0, Jmax(0.0, num(({ Value t91836 = get(G.EYE_105, NM(132), SITE(59540)); add(t91836, Value(((truthy(run9_46401) ? dt_46388 : (-dt_46388)) * 4.0))); }))));
(void)({ const double t91837 = e_46402; set(G.EYE_105, NM(132), Value(t91837), SITE(59541)); t91837; });
if (!equal(({ const Value t91838 = get(G.body2_6013, NM(18), SITE(59542)); ({ const Value t91839[] = {TX(2968)}; invoke(t91838, NM(2414), SITE(59543), t91839, uint32_t(1)); }); }), run9_46401)) {
(void)({ const Value t91840 = get(G.body2_6013, NM(18), SITE(59544)); ({ const Value t91841[] = {TX(2968), run9_46401}; invoke(t91840, NM(19), SITE(59545), t91841, uint32_t(2)); }); });
}
}
{
Value l_46403 = get(G.SEEN_170, NM(287), SITE(59546)); double to2_46404 = ((!equal(get(G.S36_6039, NM(1158), SITE(59547)), TX(2273)) && less(get(G.lamps2_6162, NM(479), SITE(59548)), Value(0.0), 1)) ? 1.0 : 0.0);
(void)({ const Value t91844 = ((std::fabs((to2_46404 - num(get(l_46403, NM(132), SITE(59552))))) < 0.01) ? Value(to2_46404) : ({ Value t91843 = get(l_46403, NM(132), SITE(59549)); add(t91843, Value(({ double t91842 = (less(Value(to2_46404), get(l_46403, NM(132), SITE(59550)), 1) ? 1.0 : (-1.0)); (t91842 * Jmin(std::fabs((to2_46404 - num(get(l_46403, NM(132), SITE(59551))))), (dt_46388 / 0.3))); }))); })); set(l_46403, NM(132), t91844, SITE(59553)); t91844; });
(void)({ const Value t91846 = ({ const Value t91845 = (equal(get(G.S36_6039, NM(1158), SITE(59557)), TX(2859)) ? get(G.tour_6330, NM(522), SITE(59554)) : (equal(get(G.S36_6039, NM(1158), SITE(59556)), TX(39)) ? get(G.strip4_6031, NM(522), SITE(59555)) : null)); truthy(t91845) ? t91845 : call(G.noon_325, undefined, nullptr, uint32_t(0)); }); set(l_46403, NM(522), t91846, SITE(59558)); t91846; });
if (truthy(({ const bool t91849 = ({ Value t91848 = G.nightI_6160; !equal(t91848, ({ const Value t91847[] = {get(G.S36_6039, NM(141), SITE(59559))}; call(G.bodyOf_119, undefined, t91847, uint32_t(1)); })); }); !t91849 ? Value(t91849) : G.panels_6159; }))) {
{
(void)(G.nightI_6160 = ({ const Value t91850[] = {get(G.S36_6039, NM(141), SITE(59560))}; call(G.bodyOf_119, undefined, t91850, uint32_t(1)); }));
(void)({ const Value t91851 = global(NM(51), SITE(59561)); ({ const Value t91852[] = {l_46403, ({ const Value t91853[] = {G.nightI_6160}; call(G.nightOf_6161, undefined, t91853, uint32_t(1)); })}; invoke(t91851, NM(454), SITE(59562), t91852, uint32_t(2)); }); });
}
}
(void)({ const Value t91855 = ({ const Value t91854 = get(G.lamps2_6162, NM(1409), SITE(59563)); !truthy(t91854) ? t91854 : Value(less(get(t_46389->v, NM(1434), SITE(59564)), Value(0.0), 1)); }); set(l_46403, NM(1409), t91855, SITE(59565)); t91855; });
}
(void)({ const Value t91856 = global(NM(51), SITE(59566)); ({ const Value t91857[] = {G.SEEN_170, made(SHAPE(1117), {get(get(get(G.S36_6039, NM(1072), SITE(59567)), NM(2195), SITE(59568)), NM(1994), SITE(59569)), Value((!!truthy(get(get(G.S36_6039, NM(2396), SITE(59570)), NM(242), SITE(59571))) && !equal(get(get(G.S36_6039, NM(585), SITE(59572)), NM(242), SITE(59573)), Value(4.0)))), ({ Value t91858 = listed({TX(285), TX(3106), TX(1662), TX(5093), TX(3306)}); element(t91858, get(get(G.S36_6039, NM(585), SITE(59574)), NM(242), SITE(59575))); }), get(G.tach_6025, NM(138), SITE(59576)), get(G.tach_6025, NM(735), SITE(59577))})}; invoke(t91856, NM(454), SITE(59578), t91857, uint32_t(2)); }); });
if (less(get(G.HUD_66, NM(249), SITE(59579)), Value(3.0), 0)) {
{
(void)({ const Value t91859 = G.tach_6025; ({ const Value t91860[] = {t_46389->v, G.SEEN_170, Value(dt_46388)}; invoke(t91859, NM(334), SITE(59580), t91860, uint32_t(3)); }); });
if (truthy(get(get(G.mini_6027, NM(78), SITE(59581)), NM(4), SITE(59582)))) {
(void)({ const Value t91861 = G.mini_6027; ({ const Value t91862[] = {t_46389->v}; invoke(t91861, NM(334), SITE(59583), t91862, uint32_t(1)); }); });
}
}
}
if (truthy(get(get(G.chan_6026, NM(78), SITE(59584)), NM(4), SITE(59585)))) {
(void)({ const Value t91863 = G.chan_6026; ({ const Value t91864[] = {t_46389->v, Value(dt_46388)}; invoke(t91863, NM(334), SITE(59586), t91864, uint32_t(2)); }); });
}
if (truthy(get(get(G.traces2_6028, NM(78), SITE(59587)), NM(4), SITE(59588)))) {
(void)({ const Value t91865 = G.traces2_6028; ({ const Value t91866[] = {t_46389->v}; invoke(t91865, NM(334), SITE(59589), t91866, uint32_t(1)); }); });
}
if (truthy(get(get(G.cyl_6029, NM(78), SITE(59590)), NM(4), SITE(59591)))) {
(void)({ const Value t91867 = G.cyl_6029; ({ const Value t91868[] = {t_46389->v, get(G.host3_6020, NM(2488), SITE(59592))}; invoke(t91867, NM(334), SITE(59593), t91868, uint32_t(2)); }); });
}
if (truthy(get(get(G.curve7_6030, NM(78), SITE(59594)), NM(4), SITE(59595)))) {
(void)({ const Value t91869 = G.curve7_6030; ({ const Value t91870[] = {t_46389->v}; invoke(t91869, NM(334), SITE(59596), t91870, uint32_t(1)); }); });
}
(void)({ const Value t91871 = G.report_239; ({ const Value t91872[] = {TX(5094)}; invoke(t91871, NM(912), SITE(59597), t91872, uint32_t(1)); }); });
if (truthy(({ const Value t91873 = get(get(G.strip4_6031, NM(78), SITE(59598)), NM(4), SITE(59599)); !truthy(t91873) ? t91873 : Value(equal(get(G.S36_6039, NM(1158), SITE(59600)), TX(39))); }))) {
{
(void)({ const Value t91874[] = {Value(function(w6454, "", 0, {Value(reinterpret_cast<uint64_t>(t_46389), 0), Value(dt_46388)}, 2))}; call(G.safely_6386, undefined, t91874, uint32_t(1)); });
(void)({ const Value t91875 = G.report_239; ({ const Value t91876[] = {TX(39)}; invoke(t91875, NM(912), SITE(59601), t91876, uint32_t(1)); }); });
}
}
if (((G.slow4_6365 = (G.slow4_6365 + dt_46388)) > 0.5)) {
{
(void)(G.slow4_6365 = 0.0);
(void)({ Value t91879 = ({ const Value t91877[] = {TX(5097)}; call(G.__6012, undefined, t91877, uint32_t(1)); }); ({ const Value t91878 = glue({TX(5095), Value(Jround((num(get(G.host3_6020, NM(2489), SITE(59602))) * 100.0))), TX(5096)}); set(t91879, NM(84), t91878, SITE(59603)); t91878; }); });
}
}
return undefined;
}
// function 183336
Value w6453(const Call& c) { Globals& G = *now_; (void)c;   Box* t_46389 = reinterpret_cast<Box*>(c.fn->held_()[0].b);   
return ({ const Value t91884 = G.stage_6032; ({ const Value t91885[] = {t_46389->v}; invoke(t91884, NM(334), SITE(59606), t91885, uint32_t(1)); }); });
}
// group 751
Value w6573(const Call& c) { Globals& G = *now_; (void)c;     Value w_46685 = c[0]; Value h4_46686 = c[1]; Value plate6_46687 = c[2]; 
if (truthy(get(G.upright_62, NM(2429), SITE(60413)))) {
{
(void)(h4_46686 = Value(Jmax(num(h4_46686), 60.0)));
double d2_46691 = Jmax(40.0, (truthy(plate6_46687) ? (num(w_46685) * 0.32) : Jmin(104.0, (num(w_46685) * 0.32)))); double side7_46692 = (((num(w_46685) / 2.0) - (d2_46691 / 2.0)) - 8.0);
return made(SHAPE(1132), {Value(1.0), Value(d2_46691), Value((num(h4_46686) - 16.0)), Value((num(w_46685) / 2.0)), Value(({ double t92699 = (num(h4_46686) - 2.0); (t92699 - ((num(h4_46686) - 16.0) / 2.0)); })), Value(side7_46692), Value((((num(w_46685) / 2.0) + (d2_46691 / 2.0)) + 10.0))});
}
}
Value room8_46688 = (less(get(G.HUD_66, NM(446), SITE(60415)), Value(0.0), 1) ? Value(Jmin(num(w_46685), num(get(G.HUD_66, NM(446), SITE(60414))))) : w_46685); bool tight2_46689 = less(room8_46688, Value(200.0), 0); Value d_46690 = (tight2_46689 ? ({ const Value t92700[] = {Value((num(room8_46688) - 88.0)), Value(80.0), Value(96.0)}; call(G.clamp_34, undefined, t92700, uint32_t(3)); }) : (truthy(plate6_46687) ? ({ const Value t92701[] = {Value((num(room8_46688) - 104.0)), Value(96.0), Value(112.0)}; call(G.clamp_34, undefined, t92701, uint32_t(3)); }) : Value(96.0)));
return made(SHAPE(1133), {Value(0.0), Value(tight2_46689), d_46690, Value(Jmin(num(d_46690), 96.0)), Value(((num(d_46690) / 2.0) + 1.0)), Value(((num(h4_46686) - 17.0) - (Jmin(num(d_46690), 96.0) / 2.0))), add(d_46690, Value(9.0)), room8_46688});
}
// roundel 828
Value w6588(const Call& c) { Globals& G = *now_; (void)c;     Value x_46748 = c[0]; Value X_46749 = c[1]; Value y_46750 = c[2]; Value r_46751 = c[3]; Value v_46752 = c[4]; Value us_46753 = c[5]; Value over23_46754 = c[6]; 
Value s2_46755 = Value(toStr(v_46752)); Value b_46756 = get(x_46748, NM(25), SITE(60486)); Value c2_46757 = (truthy(over23_46754) ? G.OVER_96 : TX(5179));
if (truthy(us_46753)) {
{
double w_46758 = (num(r_46751) * 0.92);
(void)({ const Value t92810 = TX(5180); set(x_46748, NM(27), t92810, SITE(60487)); t92810; });
(void)({ const Value t92811 = x_46748; invoke(t92811, NM(180), SITE(60488), nullptr, uint32_t(0)); });
(void)({ const Value t92812 = x_46748; ({ const Value t92813[] = {Value((num(X_46749) - w_46758)), Value((num(y_46750) - num(r_46751)))}; invoke(t92812, NM(187), SITE(60489), t92813, uint32_t(2)); }); });
(void)({ const Value t92814 = x_46748; ({ const Value t92815[] = {add(X_46749, Value(w_46758)), Value((num(y_46750) - num(r_46751)))}; invoke(t92814, NM(186), SITE(60490), t92815, uint32_t(2)); }); });
(void)({ const Value t92816 = x_46748; ({ const Value t92817[] = {add(X_46749, Value(w_46758)), add(y_46750, r_46751)}; invoke(t92816, NM(186), SITE(60491), t92817, uint32_t(2)); }); });
(void)({ const Value t92818 = x_46748; ({ const Value t92819[] = {Value((num(X_46749) - w_46758)), add(y_46750, r_46751)}; invoke(t92818, NM(186), SITE(60492), t92819, uint32_t(2)); }); });
(void)({ const Value t92820 = x_46748; invoke(t92820, NM(185), SITE(60493), nullptr, uint32_t(0)); });
(void)({ const Value t92821 = x_46748; invoke(t92821, NM(182), SITE(60494), nullptr, uint32_t(0)); });
(void)({ const double t92822 = 0.0; set(x_46748, NM(25), Value(t92822), SITE(60495)); t92822; });
(void)({ const Value t92823 = TX(5179); set(x_46748, NM(179), t92823, SITE(60496)); t92823; });
(void)({ const double t92824 = 1.2; set(x_46748, NM(183), Value(t92824), SITE(60497)); t92824; });
(void)({ const Value t92825 = x_46748; ({ const Value t92826[] = {Value(((num(X_46749) - (num(r_46751) * 0.92)) + 1.8)), Value(((num(y_46750) - num(r_46751)) + 1.8)), Value(((num(r_46751) * 1.84) - 3.6)), Value(((num(r_46751) * 2.0) - 3.6))}; invoke(t92825, NM(389), SITE(60498), t92826, uint32_t(4)); }); });
(void)({ const Value t92828 = ({ const Value t92827[] = {Value((num(r_46751) * 0.56)), Value(700.0)}; call(G.F_31, undefined, t92827, uint32_t(2)); }); set(x_46748, NM(26), t92828, SITE(60499)); t92828; });
(void)({ const Value t92829 = TX(11); set(x_46748, NM(31), t92829, SITE(60500)); t92829; });
(void)({ const Value t92830 = TX(5179); set(x_46748, NM(27), t92830, SITE(60501)); t92830; });
(void)({ const Value t92831 = x_46748; ({ const Value t92832[] = {TX(1920), X_46749, Value((num(y_46750) - (num(r_46751) * 0.3)))}; invoke(t92831, NM(33), SITE(60502), t92832, uint32_t(3)); }); });
(void)({ const Value t92833 = TX(13); set(x_46748, NM(31), t92833, SITE(60503)); t92833; });
(void)({ Value t92835 = add(y_46750, Value((num(r_46751) * 0.72))); f4(x_46748, s2_46755, X_46749, t92835, ({ const Value t92834[] = {Value((num(r_46751) * (less(lengthOf(s2_46755, SITE(60504)), Value(2.0), 1) ? 1.0 : 1.14))), Value(700.0)}; call(G.F_31, undefined, t92834, uint32_t(2)); }), c2_46757, TX(11)); });
}
} else {
{
(void)({ const Value t92836 = TX(5181); set(x_46748, NM(27), t92836, SITE(60505)); t92836; });
(void)({ const Value t92837 = x_46748; invoke(t92837, NM(180), SITE(60506), nullptr, uint32_t(0)); });
(void)({ const Value t92838 = x_46748; ({ const Value t92839[] = {X_46749, y_46750, r_46751, Value(0.0), Value(G.TAU_33)}; invoke(t92838, NM(196), SITE(60507), t92839, uint32_t(5)); }); });
(void)({ const Value t92840 = x_46748; invoke(t92840, NM(182), SITE(60508), nullptr, uint32_t(0)); });
(void)({ const double t92841 = 0.0; set(x_46748, NM(25), Value(t92841), SITE(60509)); t92841; });
(void)({ const Value t92842 = TX(5180); set(x_46748, NM(27), t92842, SITE(60510)); t92842; });
(void)({ const Value t92843 = x_46748; invoke(t92843, NM(180), SITE(60511), nullptr, uint32_t(0)); });
(void)({ const Value t92844 = x_46748; ({ const Value t92845[] = {X_46749, y_46750, Value((num(r_46751) * 0.78)), Value(0.0), Value(G.TAU_33)}; invoke(t92844, NM(196), SITE(60512), t92845, uint32_t(5)); }); });
(void)({ const Value t92846 = x_46748; invoke(t92846, NM(182), SITE(60513), nullptr, uint32_t(0)); });
double z_46759 = (num(r_46751) * (less(lengthOf(s2_46755, SITE(60514)), Value(2.0), 1) ? 0.84 : 1.06));
(void)({ Value t92848 = add(y_46750, Value((z_46759 * 0.36))); f4(x_46748, s2_46755, X_46749, t92848, ({ const Value t92847[] = {Value(z_46759), Value(700.0)}; call(G.F_31, undefined, t92847, uint32_t(2)); }), c2_46757, TX(11)); });
}
}
(void)({ const Value t92849 = b_46756; set(x_46748, NM(25), t92849, SITE(60515)); t92849; });
return undefined;
}
// function 1131
Value w6638(const Call& c) { Globals& G = *now_; (void)c;   const double far7_46993 = num(c.fn->held_()[0]); const double L3_46988 = num(c.fn->held_()[1]); const Value w_46972 = c.fn->held_()[2]; const Value cw_46981 = c.fn->held_()[3]; const double n3_46987 = num(c.fn->held_()[4]); const double up6_46971 = num(c.fn->held_()[5]); const double h4_46973 = num(c.fn->held_()[6]); const double side7_46989 = num(c.fn->held_()[7]); const double y02_46994 = num(c.fn->held_()[8]); const double ch2_46991 = num(c.fn->held_()[9]);  Value i_47003 = c[0]; 
return (truthy(({ const double t93362 = far7_46993; !truthy(t93362) ? Value(t93362) : Value(less(i_47003, Value(L3_46988), 3)); })) ? listed({Value((far7_46993 + (({ double t93359 = (num(i_47003) - L3_46988); (t93359 * ((num(w_46972) - far7_46993) - num(cw_46981))); }) / Jmax(1.0, ((n3_46987 - L3_46988) - 1.0))))), Value(({ double t93361 = (((up6_46971 + h4_46973) - 104.0) - num(call(G.keys_71, undefined, nullptr, uint32_t(0)))); (t93361 + (truthy(({ const Value t93360 = call(G.keys_71, undefined, nullptr, uint32_t(0)); !truthy(t93360) ? t93360 : call(G.lens_69, undefined, nullptr, uint32_t(0)); })) ? 10.0 : 0.0)); }))}) : listed({Value((less(i_47003, Value(L3_46988), 0) ? 0.0 : side7_46989)), Value((y02_46994 + (num((less(i_47003, Value(L3_46988), 0) ? i_47003 : Value((num(i_47003) - L3_46988)))) * ch2_46991)))}));
}
// function 1419
Value w6678(const Call& c) { Globals& G = *now_; (void)c;   const Value shiftAt_47167 = c.fn->held_()[0]; const Value red_47174 = c.fn->held_()[1]; const Value ratios_47166 = c.fn->held_()[2]; const Value x_47169 = c.fn->held_()[3]; Box* from3_47180 = reinterpret_cast<Box*>(c.fn->held_()[4].b); const double vmax_47176 = num(c.fn->held_()[5]); const Value w_47170 = c.fn->held_()[6]; const Value h4_47171 = c.fn->held_()[7]; const double foot8_47173 = num(c.fn->held_()[8]);  Value k_47186 = c[0]; Value g_47187 = c[1]; 
Value r12_47188 = ({ const Value t93722 = element(shiftAt_47167, g_47187); !t93722.none() ? t93722 : red_47174; }); double r0_47189 = (truthy(g_47187) ? ({ double t93724 = (num(({ const Value t93723 = element(shiftAt_47167, (num(g_47187) - 1.0)); !t93723.none() ? t93723 : red_47174; })) * num(k_47186)); (t93724 / num(element(ratios_47166, (num(g_47187) - 1.0)))); }) : 0.0); Value a2_47190 = listed({Value(f6676(f6675(Value(r0_47189), k_47186), vmax_47176, w_47170)), Value(f6677(Value(r0_47189), h4_47171, foot8_47173, red_47174))}); Value b_47191 = listed({Value(f6676(f6675(r12_47188, k_47186), vmax_47176, w_47170)), Value(f6677(r12_47188, h4_47171, foot8_47173, red_47174))});
(void)({ const Value t93725 = get(G.C_30, NM(572), SITE(61330)); set(x_47169, NM(179), t93725, SITE(61331)); t93725; });
(void)({ const double t93726 = 1.8; set(x_47169, NM(183), Value(t93726), SITE(61332)); t93726; });
(void)({ const Value t93727 = x_47169; invoke(t93727, NM(180), SITE(61333), nullptr, uint32_t(0)); });
if (truthy(g_47187)) {
{
(void)({ const Value t93728 = x_47169; ({ const Value t93729[] = {Value(f6676(num(from3_47180->v), vmax_47176, w_47170)), Value(f6677(({ const Value t93730 = element(shiftAt_47167, (num(g_47187) - 1.0)); !t93730.none() ? t93730 : red_47174; }), h4_47171, foot8_47173, red_47174))}; invoke(t93728, NM(187), SITE(61334), t93729, uint32_t(2)); }); });
(void)({ const Value t93731 = x_47169; ({ Arr* t93732 = array(1); spread(t93732, a2_47190); const Value t93732r = invoke(t93731, NM(186), SITE(61335), t93732->a, uint32_t(t93732->n)); keep(t93732); t93732r; }); });
}
} else {
(void)({ const Value t93733 = x_47169; ({ Arr* t93734 = array(1); spread(t93734, a2_47190); const Value t93734r = invoke(t93733, NM(187), SITE(61336), t93734->a, uint32_t(t93734->n)); keep(t93734); t93734r; }); });
}
(void)({ const Value t93735 = x_47169; ({ Arr* t93736 = array(1); spread(t93736, b_47191); const Value t93736r = invoke(t93735, NM(186), SITE(61337), t93736->a, uint32_t(t93736->n)); keep(t93736); t93736r; }); });
(void)({ const Value t93737 = x_47169; invoke(t93737, NM(184), SITE(61338), nullptr, uint32_t(0)); });
(void)(from3_47180->v = Value(f6675(r12_47188, k_47186)));
(void)({ const Value t93738[] = {x_47169, Value(toStr(add(g_47187, Value(1.0)))), Value(((num(({ Value t93739 = element(a2_47190, 0.0); add(t93739, element(b_47191, 0.0)); })) / 2.0) + 6.0)), Value(((num(({ Value t93740 = element(a2_47190, 1.0); add(t93740, element(b_47191, 1.0)); })) / 2.0) + 12.0)), Value(13.0), get(G.C_30, NM(39), SITE(61339)), TX(13), Value(600.0)}; call(G.label_55, undefined, t93738, uint32_t(8)); });
return undefined;
}
// max 3313
Value w6839(const Call& c) { (void)c;     Value r_48322 = c[0]; 
return Value((std::ceil(((num(r_48322) * 1.05) / 1000.0)) * 1000.0));
}
// live 3345
Value w6842(const Call& c) { (void)c; Value self = c.self;  const Value water5_47197 = c.fn->held_()[0]; const Value fuel2_47198 = c.fn->held_()[1]; const Value clk2_47192 = c.fn->held_()[2]; const Value clamp54_47194 = c.fn->held_()[3]; const Value SANS3_47206 = c.fn->held_()[4]; const Value TOP13_47214 = c.fn->held_()[5]; const Value bodyOf3_47204 = c.fn->held_()[6]; const Value U2_47203 = c.fn->held_()[7];  Value p_48345 = c[0]; Value S37_48346 = c[1]; Value D10_48347 = c[2]; Value v_48348 = c[3]; 
Value t_48349 = get(v_48348, NM(153), SITE(62996)); Value N8_48350 = TX(5820); Value hub2_48351 = TX(4190);
(void)({ const Value t96589 = listed({({ const Value t96587[] = {t_48349}; call(water5_47197, undefined, t96587, uint32_t(1)); }), ({ const Value t96588[] = {t_48349, D10_48347}; call(fuel2_47198, undefined, t96588, uint32_t(2)); })}); ({ const Value t96590[] = {Value(function(w6843, "", 2, {p_48345, clk2_47192, clamp54_47194, N8_48350, hub2_48351, self}, 2))}; invoke(t96589, NM(21), SITE(62997), t96590, uint32_t(1)); }); });
(void)({ const Value t96596 = listed({listed({TX(5569), ({ const Value t96591 = get(v_48348, NM(132), SITE(62998)); !truthy(t96591) ? t96591 : Value(!truthy(get(t_48349, NM(2391), SITE(62999)))); })}), listed({TX(5569), ({ const Value t96594 = ({ const Value t96592 = get(v_48348, NM(132), SITE(63000)); !truthy(t96592) ? t96592 : get(t_48349, NM(2391), SITE(63001)); }); !truthy(t96594) ? t96594 : Value(less(({ const Value t96593 = get(t_48349, NM(2541), SITE(63002)); truthy(t96593) ? t96593 : Value(0.0); }), Value(0.4), 0)); })}), listed({TX(5293), ({ const Value t96595 = get(v_48348, NM(132), SITE(63003)); !truthy(t96595) ? t96595 : Value(!!truthy(get(t_48349, NM(2542), SITE(63004)))); })}), listed({TX(5569), Value(!!truthy(get(t_48349, NM(681), SITE(63005))))})}); ({ const Value t96597[] = {Value(function(w6844, "", 2, {p_48345}, 2))}; invoke(t96596, NM(21), SITE(63006), t96597, uint32_t(1)); }); });
(void)({ const Value t96598 = p_48345; ({ const Value t96599[] = {get(v_48348, NM(38), SITE(63007)), Value(56.0), Value(37.0), Value(10.0), (truthy(get(v_48348, NM(132), SITE(63008))) ? TX(5616) : TX(5821)), ({ Obj* t96600 = object(2); copyInto(t96600, SANS3_47206); t96600->put(NM(2433), Value(12.0)); Value{t96600}; })}; invoke(t96598, NM(2582), SITE(63009), t96599, uint32_t(6)); }); });
(void)({ const Value t96601 = p_48345; ({ const Value t96602[] = {get(v_48348, NM(1045), SITE(63010)), Value((-56.0)), Value(37.0), Value(10.0), (truthy(get(v_48348, NM(132), SITE(63011))) ? TX(5616) : TX(5821)), ({ Obj* t96603 = object(2); copyInto(t96603, SANS3_47206); t96603->put(NM(2433), Value(34.0)); Value{t96603}; })}; invoke(t96601, NM(2582), SITE(63012), t96602, uint32_t(6)); }); });
for (Walk t96604(listed({listed({Value((-56.0)), ({ const Value t96606[] = {Value(((-126.0) + (252.0 * num(f6685(v_48348, f6681(D10_48347, TOP13_47214, bodyOf3_47204), clamp54_47194, U2_47203)))))}; call(clk2_47192, undefined, t96606, uint32_t(1)); })}), listed({Value(56.0), ({ const Value t96607 = p_48345; ({ const Value t96608[] = {S37_48346, get(v_48348, NM(0), SITE(63013))}; invoke(t96607, NM(1425), SITE(63014), t96608, uint32_t(2)); }); })})})); t96604.next();) { const Value t96605 = listOf(t96604.now()); Value X_48359 = element(t96605, 0.0); Value w_48360 = element(t96605, 1.0);
{
(void)({ const Value t96609 = p_48345; ({ const Value t96610[] = {X_48359, Value((-6.0)), w_48360, TX(5302), Value(50.0), Value(3.2), N8_48350, Value(0.0)}; invoke(t96609, NM(681), SITE(63015), t96610, uint32_t(8)); }); });
(void)({ const Value t96611 = p_48345; ({ const Value t96612[] = {X_48359, Value((-6.0)), Value(7.0), hub2_48351}; invoke(t96611, NM(262), SITE(63016), t96612, uint32_t(4)); }); });
}
}
return undefined;
}
// snail 4250
Value w6880(const Call& c) { (void)c;     Value p_48564 = c[0]; Value x_48565 = c[1]; Value y_48566 = c[2]; Value h4_48567 = c[3]; Value c2_48568 = c[4]; Value w_48569 = c[5]; 
double q2_48570 = (num(h4_48567) / 2.0);
(void)({ const Value t97026 = p_48564; ({ const Value t97027[] = {Value((num(x_48565) - (q2_48570 * 0.2))), add(y_48566, Value((q2_48570 * 0.15))), Value((q2_48570 * 0.72)), w_48569, c2_48568}; invoke(t97026, NM(48), SITE(63257), t97027, uint32_t(5)); }); });
(void)({ const Value t97028 = p_48564; ({ const Value t97029[] = {Value((num(x_48565) - (q2_48570 * 0.2))), add(y_48566, Value((q2_48570 * 0.15))), Value((q2_48570 * 0.22)), c2_48568}; invoke(t97028, NM(262), SITE(63258), t97029, uint32_t(4)); }); });
(void)({ const Value t97030 = p_48564; ({ const Value t97031[] = {c2_48568, w_48569, Value((num(x_48565) - (q2_48570 * 0.2))), Value((num(y_48566) - (q2_48570 * 0.57))), add(x_48565, Value(q2_48570)), Value((num(y_48566) - (q2_48570 * 0.57))), add(x_48565, Value(q2_48570)), add(y_48566, Value((q2_48570 * 0.05))), add(x_48565, Value((q2_48570 * 0.5))), add(y_48566, Value((q2_48570 * 0.05)))}; invoke(t97030, NM(49), SITE(63259), t97031, uint32_t(10)); }); });
return undefined;
}
// function 4548
Value w6908(const Call& c) { (void)c;   const Value g_48786 = c.fn->held_()[0]; const Value s2_48785 = c.fn->held_()[1];  Value c2_48787 = c[0]; Value i_48788 = c[1]; 
return ({ const Value t97387 = g_48786; ({ const Value t97388[] = {Value((num(i_48788) / (num(lengthOf(s2_48785, SITE(63508))) - 1.0))), c2_48787}; invoke(t97387, NM(45), SITE(63509), t97388, uint32_t(2)); }); });
}
// function 4714
Value w6926(const Call& c) { (void)c;   const Value pitch_48892 = c.fn->held_()[0]; const double need3_48896 = num(c.fn->held_()[1]);  Value e_48897 = c[0]; 
return Value(((num(pitch_48892) * num(e_48897)) >= need3_48896));
}
// pos 6100
Value w7059(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value S37_49572 = c[0]; Value r_49573 = c[1]; 
Value f3_49574 = ({ const Value t99717[] = {Value((num(r_49573) / num(get(S37_49572, NM(251), SITE(65003)))))}; call(G.clamp2_128, undefined, t99717, uint32_t(1)); });
return listed({add(({ const Value t99718 = self; ({ const Value t99719[] = {f3_49574}; invoke(t99718, NM(114), SITE(65004), t99719, uint32_t(1)); }); }), Value(4.0)), Value((num(({ const Value t99720 = self; ({ const Value t99721[] = {f3_49574}; invoke(t99720, NM(271), SITE(65005), t99721, uint32_t(1)); }); })) - 23.0)), Value(0.17), Value((-0.98))});
}
// pos 6280
Value w7078(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value S37_49648 = c[0]; Value r_49649 = c[1]; 
Value f3_49650 = ({ const Value t99983[] = {Value((num(r_49649) / num(get(S37_49648, NM(251), SITE(65170)))))}; call(G.clamp2_128, undefined, t99983, uint32_t(1)); });
return listed({({ const Value t99984 = self; ({ const Value t99985[] = {f3_49650}; invoke(t99984, NM(114), SITE(65171), t99985, uint32_t(1)); }); }), Value((num(({ const Value t99986 = self; ({ const Value t99987[] = {f3_49650}; invoke(t99986, NM(562), SITE(65172), t99987, uint32_t(1)); }); })) - 4.0)), Value(0.0), Value((-1.0))});
}
// mix3 8878
Value w7389(const Call& c) { (void)c;     Value a2_51015 = c[0]; Value b_51016 = c[1]; Value t_51017 = c[2]; 
return add(a2_51015, Value(((num(b_51016) - num(a2_51015)) * num(t_51017))));
}
// edges 9512
Value w7444(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_51412 = c[0]; 
Value e_51413 = get(self, NM(208), SITE(68912));
if (less(e_51413, Value(0.02), 0)) {
return undefined;
}
const Value t104163 = K_51412; needObject(t104163); Value c2_51414 = get(t104163, NM(160), SITE(68913)); Value f3_51415 = get(t104163, NM(202), SITE(68914)); Value dz_51416 = get(t104163, NM(314), SITE(68915)); Value PX_51417 = get(t104163, NM(323), SITE(68916)); Value world_51418 = get(t104163, NM(150), SITE(68917)); Value s2_51419 = get(t104163, NM(78), SITE(68918)); Value L3_51420 = get(t104163, NM(192), SITE(68919)); Value css12_51421 = get(t104163, NM(263), SITE(68920)); Value mixc17_51422 = get(t104163, NM(264), SITE(68921)); Value bot_51423 = get(t104163, NM(321), SITE(68922)); Value box10_51424 = get(t104163, NM(113), SITE(68923)); Value right_51425 = get(t104163, NM(327), SITE(68924)); Value yh_51426 = get(t104163, NM(776), SITE(68925)); double w_51427 = (num(right_51425) - num(get(box10_51424, NM(7), SITE(68926)))); double B13_51428 = Jmin(110.0, (w_51427 * 0.2)); Value leaf4_51429 = (truthy(get(get(K_51412, NM(151), SITE(68935)), NM(482), SITE(68936))) ? listed({Value(60.0), Value(60.0), Value(58.0)}) : ({ const Value t104164[] = {({ const Value t104165 = L3_51420; ({ const Value t104166[] = {({ const Value t104167 = K_51412; ({ const Value t104168[] = {({ const Value t104172 = ({ const Value t104169 = K_51412; ({ const Value t104170[] = {get(({ Value t104171 = get(K_51412, NM(400), SITE(68927)); element(t104171, get(get(K_51412, NM(151), SITE(68928)), NM(404), SITE(68929))); }), NM(1447), SITE(68930))}; invoke(t104169, NM(577), SITE(68931), t104170, uint32_t(1)); }); }); truthy(t104172) ? t104172 : listed({Value(116.0), Value(132.0), Value(74.0)}); })}; invoke(t104167, NM(376), SITE(68932), t104168, uint32_t(1)); }); })}; invoke(t104165, NM(297), SITE(68933), t104166, uint32_t(1)); }); }), get(L3_51420, NM(79), SITE(68934)), Value(0.2)}; call(mixc17_51422, undefined, t104164, uint32_t(3)); })); double sm_51430 = (std::fabs(num(get(K_51412, NM(188), SITE(68937)))) * 0.06);
for (Walk t104173(listed({Value(0.0), Value(1.0)})); t104173.next();) { Value sd_51431 = t104173.now();
{
Value x02_51432 = (truthy(sd_51431) ? right_51425 : get(box10_51424, NM(7), SITE(68938))); Value x12_51433 = (truthy(sd_51431) ? Value((num(right_51425) - B13_51428)) : add(get(box10_51424, NM(7), SITE(68939)), Value(B13_51428)));
for (Walk t104174(listed({Value(0.0), Value(1.0)})); t104174.next();) { Value pass2_51434 = t104174.now();
{
Value g_51435 = ({ const Value t104175 = c2_51414; ({ const Value t104176[] = {x02_51432, Value(0.0), x12_51433, Value(0.0)}; invoke(t104175, NM(295), SITE(68940), t104176, uint32_t(4)); }); }); Value col_51436 = (truthy(pass2_51434) ? ({ const Value t104177[] = {leaf4_51429, G.WHITE_295, Value(((0.22 * num(get(L3_51420, NM(293), SITE(68941)))) + 0.06))}; call(mixc17_51422, undefined, t104177, uint32_t(3)); }) : ({ const Value t104178[] = {leaf4_51429, G.BLACK_294, Value(0.6)}; call(mixc17_51422, undefined, t104178, uint32_t(3)); }));
(void)({ const Value t104179 = g_51435; ({ const Value t104180[] = {Value(0.0), ({ const Value t104181[] = {col_51436, Value((0.34 * num(e_51413)))}; call(css12_51421, undefined, t104181, uint32_t(2)); })}; invoke(t104179, NM(45), SITE(68942), t104180, uint32_t(2)); }); });
(void)({ const Value t104182 = g_51435; ({ const Value t104183[] = {Value(1.0), ({ const Value t104184[] = {col_51436, Value(0.0)}; call(css12_51421, undefined, t104184, uint32_t(2)); })}; invoke(t104182, NM(45), SITE(68943), t104183, uint32_t(2)); }); });
(void)({ const Value t104185 = g_51435; set(c2_51414, NM(179), t104185, SITE(68944)); t104185; });
(void)({ const double t104186 = (truthy(pass2_51434) ? 1.2 : 2.0); set(c2_51414, NM(183), Value(t104186), SITE(68945)); t104186; });
(void)({ const Value t104187 = c2_51414; invoke(t104187, NM(180), SITE(68946), nullptr, uint32_t(0)); });
{ Value n3_51437 = pass2_51434;
for (; less(n3_51437, Value(22.0), 0); (void)(n3_51437 = add(n3_51437, Value(2.0)))) {
{
Value y_51438 = ({ const Value t104189[] = {add(yh_51426, Value(10.0)), bot_51423, Value(({ double t104191 = (num(add(n3_51437, Value(0.5))) / 22.0); (t104191 + (0.02 * num(({ const Value t104190[] = {Value(5.0), n3_51437}; call(G.hash_260, undefined, t104190, uint32_t(2)); })))); }))}; call(G.mix3_257, undefined, t104189, uint32_t(3)); }); double z_51439 = Jmax(9.0, (({ double t104192 = (4.6 * num(f3_51415)); (t104192 / (num(y_51438) - num(yh_51426))); }) - num(dz_51416))); double m3_51440 = (num(f3_51415) / num(add(Value(z_51439), dz_51416))); double gap3_51441 = (7.0 + (sm_51430 * 1.6)); double i0_51442 = (std::floor((num(add(s2_51419, Value((truthy(sd_51431) ? ((num(x12_51433) - num(({ const Value t104193[] = {s2_51419, Value(z_51439)}; call(PX_51417, undefined, t104193, uint32_t(2)); }))) / m3_51440) : ((num(x02_51432) - num(({ const Value t104194[] = {s2_51419, Value(z_51439)}; call(PX_51417, undefined, t104194, uint32_t(2)); }))) / m3_51440))))) / gap3_51441)) - 1.0);
{ double i_51443 = i0_51442;
for (; (i_51443 <= ((i0_51442 + std::ceil(((B13_51428 / m3_51440) / gap3_51441))) + 2.0)); (i_51443 = (i_51443 + 1.0))) {
{
Value r_51444 = ({ const Value t104196[] = {get(world_51418, NM(137), SITE(68947)), add(Value(1560.0), n3_51437), Value(i_51443)}; call(G.hash_260, undefined, t104196, uint32_t(3)); });
if (less(r_51444, Value(0.7), 1)) {
continue;
}
double X_51445 = (({ double t104197 = i_51443; (t104197 + (num(r_51444) / 0.7)); }) * gap3_51441); Value a2_51446 = ({ const Value t104198[] = {Value(X_51445), Value(z_51439)}; call(PX_51417, undefined, t104198, uint32_t(2)); }); Value b_51447 = add(a2_51446, Value(((1.5 + (sm_51430 * (0.5 + (0.7 * num(({ const Value t104199[] = {get(world_51418, NM(137), SITE(68948)), Value((1561.0 + (30.0 * num(n3_51437)))), Value(i_51443)}; call(G.hash_260, undefined, t104199, uint32_t(3)); })))))) * m3_51440))); double d_51448 = ({ Value t104204 = ({ const Value t104200 = world_51418; ({ const Value t104201[] = {Value(X_51445)}; invoke(t104200, NM(42), SITE(68949), t104201, uint32_t(1)); }); }); (num(t104204) - num(({ const Value t104202 = world_51418; ({ const Value t104203[] = {s2_51419}; invoke(t104202, NM(42), SITE(68950), t104203, uint32_t(1)); }); }))); }); double yy_51449 = (num(y_51438) - (d_51448 * m3_51440));
if (less(Value(yy_51449), add(yh_51426, Value(6.0)), 0)) {
continue;
}
(void)({ const Value t104205 = c2_51414; ({ const Value t104206[] = {({ const Value t104207[] = {a2_51446, Value(Jmin(num(x02_51432), num(x12_51433))), Value(Jmax(num(x02_51432), num(x12_51433)))}; call(G.clamp4_256, undefined, t104207, uint32_t(3)); }), Value(yy_51449)}; invoke(t104205, NM(187), SITE(68951), t104206, uint32_t(2)); }); });
(void)({ const Value t104208 = c2_51414; ({ const Value t104209[] = {({ const Value t104210[] = {b_51447, Value(Jmin(num(x02_51432), num(x12_51433))), Value(Jmax(num(x02_51432), num(x12_51433)))}; call(G.clamp4_256, undefined, t104210, uint32_t(3)); }), Value(yy_51449)}; invoke(t104208, NM(186), SITE(68952), t104209, uint32_t(2)); }); });
}
} }
}
} }
(void)({ const Value t104211 = c2_51414; invoke(t104211, NM(184), SITE(68953), nullptr, uint32_t(0)); });
}
}
}
}
return undefined;
}
// glint 9552
Value w7446(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value c2_51461 = c[0]; Value x_51462 = c[1]; Value y_51463 = c[2]; Value k_51464 = c[3]; Value len2_51465 = c[4]; Value high4_51466 = c[5]; Value s2_51467 = c[6]; 
double v_51468 = std::fabs(num(get(self, NM(188), SITE(68970))));
if (((!truthy(get(self, NM(1496), SITE(68971))) || (v_51468 < 2.0)) || !truthy(get(self, NM(1130), SITE(68972))))) {
return undefined;
}
const Value t104229 = get(self, NM(1130), SITE(68973)); needObject(t104229); Value css12_51469 = get(t104229, NM(263), SITE(68974)); Value WARM28_51470 = get(t104229, NM(786), SITE(68975)); double X_51471 = ((Jround((num(s2_51467) / 12.0)) * 12.0) - num(s2_51467)); double a2_51472 = ({ double t104232 = (0.5 * (1.0 - (0.55 * num(({ const Value t104230[] = {Value(v_51468), Value(10.0), Value(60.0)}; call(G.ease_259, undefined, t104230, uint32_t(3)); }))))); (t104232 * (1.0 - num(({ const Value t104231[] = {Value(std::fabs(X_51471)), Value((num(len2_51465) * 0.4)), Value(((num(len2_51465) * 0.5) + 1.4))}; call(G.ease_259, undefined, t104231, uint32_t(3)); })))); });
if ((a2_51472 < 0.02)) {
return undefined;
}
(void)({ const Value t104233 = c2_51461; invoke(t104233, NM(35), SITE(68976), nullptr, uint32_t(0)); });
(void)({ const Value t104234 = TX(623); set(c2_51461, NM(238), t104234, SITE(68977)); t104234; });
double w_51473 = ((0.8 + (v_51468 * 0.012)) * num(k_51464)); Value px3_51474 = add(x_51462, Value((num(({ const Value t104235[] = {Value(X_51471), Value(((-num(len2_51465)) * 0.46)), Value((num(len2_51465) * 0.46))}; call(G.clamp4_256, undefined, t104235, uint32_t(3)); })) * num(k_51464)))); Value g_51475 = ({ const Value t104236 = c2_51461; ({ const Value t104237[] = {Value((num(px3_51474) - w_51473)), Value(0.0), add(px3_51474, Value(w_51473)), Value(0.0)}; invoke(t104236, NM(295), SITE(68978), t104237, uint32_t(4)); }); });
(void)({ const Value t104238 = g_51475; ({ const Value t104239[] = {Value(0.0), ({ const Value t104240[] = {WARM28_51470, Value(0.0)}; call(css12_51469, undefined, t104240, uint32_t(2)); })}; invoke(t104238, NM(45), SITE(68979), t104239, uint32_t(2)); }); });
(void)({ const Value t104241 = g_51475; ({ const Value t104242[] = {Value(0.5), ({ const Value t104243[] = {WARM28_51470, Value(a2_51472)}; call(css12_51469, undefined, t104243, uint32_t(2)); })}; invoke(t104241, NM(45), SITE(68980), t104242, uint32_t(2)); }); });
(void)({ const Value t104244 = g_51475; ({ const Value t104245[] = {Value(1.0), ({ const Value t104246[] = {WARM28_51470, Value(0.0)}; call(css12_51469, undefined, t104246, uint32_t(2)); })}; invoke(t104244, NM(45), SITE(68981), t104245, uint32_t(2)); }); });
(void)({ const Value t104247 = g_51475; set(c2_51461, NM(27), t104247, SITE(68982)); t104247; });
(void)({ const Value t104248 = c2_51461; ({ const Value t104249[] = {Value((num(px3_51474) - w_51473)), Value((num(y_51463) - ({ double t104250 = (num(high4_51466) * num(k_51464)); (t104250 * ((std::fabs(X_51471) < (num(len2_51465) * 0.22)) ? 1.0 : 0.68)); }))), Value((w_51473 * 2.0)), Value(1.4)}; invoke(t104248, NM(46), SITE(68983), t104249, uint32_t(4)); }); });
(void)({ const Value t104251 = c2_51461; invoke(t104251, NM(40), SITE(68984), nullptr, uint32_t(0)); });
return undefined;
}
// within 9591
Value w7448(const Call& c) { Globals& G = *now_; (void)c;     Value L3_51477 = c[0]; Value t104252 = c[1]; if (t104252.undef()) t104252 = null; Value w_51478 = t104252; Value t104253 = c[2]; if (t104253.undef()) t104253 = Value(0.0); Value s2_51479 = t104253; 
double k_51480 = (truthy(w_51478) ? f25(w_51478, s2_51479) : 0.0); Value q2_51481 = ({ const Value t104254 = L3_51477; ({ const Value t104255[] = {listed({Value(255.0), Value(255.0), Value(255.0)})}; invoke(t104254, NM(297), SITE(68986), t104255, uint32_t(1)); }); });
return ({ const Value t104256 = G.LAMPS_322; ({ const Value t104257[] = {Value(function(w7449, "", 2, {q2_51481, Value(k_51480)}, 2))}; invoke(t104256, NM(16), SITE(68987), t104257, uint32_t(1)); }); });
}
// lineTo 11660
Value w7557(const Call& c) { Globals& G = *now_; (void)c;     Value x_51825 = c[0]; Value y_51826 = c[1]; 
(void)({ const Value t104725[] = {x_51825, y_51826}; call(G.see_485, undefined, t104725, uint32_t(2)); });
(void)f178(x_51825, y_51826);
return undefined;
}
// still3 12182
Value w7606(const Call& c) { Globals& G = *now_; (void)c;     Value K_52017 = c[0]; Value H6_52018 = c[1]; Value far7_52019 = c[2]; Value own9_52020 = c[3]; 
return ({ Value t105053 = ({ const Value t105048 = K_52017; ({ const Value t105049[] = {H6_52018, far7_52019}; invoke(t105048, NM(324), SITE(69609), t105049, uint32_t(2)); }); }); double t105054 = (0.58 - (0.5 * num(({ const Value t105050[] = {K_52017}; call(G.roughOf_521, undefined, t105050, uint32_t(1)); })))); f192(K_52017, H6_52018, far7_52019, t105053, t105054, ({ const Value t105051 = get(K_52017, NM(192), SITE(69610)); ({ const Value t105052[] = {own9_52020}; invoke(t105051, NM(297), SITE(69611), t105052, uint32_t(1)); }); }), Value(90.0)); });
}
// pane 12355
Value w7618(const Call& c) { Globals& G = *now_; (void)c;     Value K_52055 = c[0]; Value h4_52056 = c[1]; 
return ({ const Value t105100 = K_52055; ({ const Value t105101[] = {({ const Value t105102 = K_52055; ({ const Value t105103[] = {({ const Value t105104 = K_52055; ({ const Value t105105[] = {({ const Value t105106 = get(K_52055, NM(192), SITE(69642)); ({ const Value t105107[] = {listed({Value(64.0), Value(78.0), Value(88.0)})}; invoke(t105106, NM(297), SITE(69643), t105107, uint32_t(1)); }); }), get(get(K_52055, NM(192), SITE(69644)), NM(79), SITE(69645)), Value(0.3)}; invoke(t105104, NM(264), SITE(69646), t105105, uint32_t(3)); }); }), G.WARM5_528, Value((0.92 * num(({ const Value t105108 = get(K_52055, NM(192), SITE(69647)); ({ const Value t105109[] = {h4_52056, Value(Jmod((num(h4_52056) * 7.31), 1.0))}; invoke(t105108, NM(299), SITE(69648), t105109, uint32_t(2)); }); }))))}; invoke(t105102, NM(264), SITE(69649), t105103, uint32_t(3)); }); })}; invoke(t105100, NM(263), SITE(69650), t105101, uint32_t(1)); }); });
}
// function 12420
Value w7621(const Call& c) { (void)c;     Value p_52085 = c[0]; Value q2_52086 = c[1]; 
return Value(({ Value t105180 = element(q2_52086, 1.0); (num(t105180) - num(element(p_52085, 1.0))); }));
}
// r 12682
Value w7647(const Call& c) { Globals& G = *now_; (void)c;   const Value K_52278 = c.fn->held_()[0]; Box* i_52314 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value e_52318 = c[0]; 
return ({ const Value t105930[] = {get(get(K_52278, NM(150), SITE(70196)), NM(137), SITE(70197)), add(Value(1480.0), e_52318), i_52314->v}; call(G.hash_260, undefined, t105930, uint32_t(3)); });
}
// shape2 13251
Value w7697(const Call& c) { Globals& G = *now_; (void)c;     Value X_52574 = c[0]; Value z_52575 = c[1]; Value base10_52576 = c[2]; Value k_52577 = c[3]; Value sd_52578 = c[4]; Value w_52579 = c[5]; 
Value B13_52580 = ({ const Value t106466[] = {w_52579, X_52574}; call(G.far2_543, undefined, t106466, uint32_t(2)); }); Value q2_52581 = ({ const Value t106467[] = {sd_52578, add(Value(1440.0), k_52577), Value((num(X_52574) / ((num(z_52575) * 0.22) + 90.0)))}; call(G.noise_261, undefined, t106467, uint32_t(3)); }); double up6_52582 = Jmax(0.0, ((num(base10_52576) - G.LEVEL_576) - 5.0));
if (less(z_52575, Value(62.0), 0)) {
return Value((num(base10_52576) - 0.5));
}
if (less(z_52575, Value(80.0), 0)) {
return Value((up6_52582 + ({ double t106468 = (G.LEVEL_576 + 1.4); Jmax(t106468, (Jmin(num(base10_52576), (G.LEVEL_576 + 5.0)) - 2.2)); })));
}
if (less(z_52575, B13_52580, 0)) {
return Value(((up6_52582 + G.LEVEL_576) - 4.0));
}
if (less(z_52575, Value(1000.0), 0)) {
return Value(({ double t106469 = ((up6_52582 + G.LEVEL_576) + 4.0); (t106469 + (0.4 * num(q2_52581))); }));
}
return Value(({ double t106473 = ({ double t106472 = ((up6_52582 + G.LEVEL_576) + 7.0); (t106472 + ({ double t106471 = (less(z_52575, Value(3000.0), 1) ? 34.0 : 7.0); (t106471 * num(add(Value(0.5), ({ const Value t106470[] = {sd_52578, add(Value(1441.0), k_52577), Value((num(X_52574) / ((num(z_52575) * 0.8) + 300.0)))}; call(G.noise_261, undefined, t106470, uint32_t(3)); })))); })); }); (t106473 + (2.0 * num(q2_52581))); }));
}
// swept 14073
Value w7797(const Call& c) { Globals& G = *now_; (void)c;     Value K_52988 = c[0]; Value i_52989 = c[1]; Value B13_52990 = c[2]; Value T5_52991 = c[3]; Value box10_52992 = c[4]; 
const Value t107509 = K_52988; needObject(t107509); Value L3_52993 = get(t107509, NM(192), SITE(71188)); Value S37_52994 = G.SWEPT_642; Value F7_52995 = ({ const Value t107510[] = {Value(24.2)}; call(box10_52992, undefined, t107510, uint32_t(1)); }); Value P15_52996 = get(T5_52991, NM(794), SITE(71189)); Value xs_52998 = get(S37_52994, NM(1728), SITE(71190)); Value lo_52999 = ({ const Value t107511 = xs_52998; ({ const Value t107512[] = {Value(function(w7799, "", 1, {S37_52994}, 2))}; invoke(t107511, NM(16), SITE(71191), t107512, uint32_t(1)); }); }); Value hi_53000 = ({ const Value t107513 = xs_52998; ({ const Value t107514[] = {Value(function(w7800, "", 1, {S37_52994}, 2))}; invoke(t107513, NM(16), SITE(71192), t107514, uint32_t(1)); }); }); Value c2_53001 = get(K_52988, NM(160), SITE(71193));
Value leg3_53002 = Value(function(w7801, "leg3", 6, {c2_53001, F7_52995, K_52988, P15_52996}, 2));
Value a2_53003 = listed({Value((-16.0)), Value(0.0), Value((-17.6)), ({ const Value t107515 = S37_52994; ({ const Value t107516[] = {Value((-17.6)), Value(7.0)}; invoke(t107515, NM(203), SITE(71194), t107516, uint32_t(2)); }); })}); Value b_53004 = listed({Value((-14.9)), Value(0.0), Value((-15.4)), ({ const Value t107517 = S37_52994; ({ const Value t107518[] = {Value((-15.4)), Value(7.0)}; invoke(t107517, NM(203), SITE(71195), t107518, uint32_t(2)); }); })});
{ double e_53017 = 0.0;
for (; (e_53017 < 6.0); (e_53017 = (e_53017 + 1.0))) {
{
double u_53018 = (e_53017 / 6.0); double v_53019 = ((e_53017 + 1.0) / 6.0); Value p_53020 = (truthy(double(i32(e_53017) & i32(1.0))) ? a2_53003 : b_53004); Value q3_53021 = (truthy(double(i32(e_53017) & i32(1.0))) ? b_53004 : a2_53003);
(void)({ const Value t107520[] = {({ const Value t107521[] = {element(p_53020, 0.0), element(p_53020, 2.0), Value(u_53018)}; call(G.mix3_257, undefined, t107521, uint32_t(3)); }), ({ const Value t107522[] = {Value(0.0), element(p_53020, 3.0), Value(u_53018)}; call(G.mix3_257, undefined, t107522, uint32_t(3)); }), ({ const Value t107523[] = {element(q3_53021, 0.0), element(q3_53021, 2.0), Value(v_53019)}; call(G.mix3_257, undefined, t107523, uint32_t(3)); }), ({ const Value t107524[] = {Value(0.0), element(q3_53021, 3.0), Value(v_53019)}; call(G.mix3_257, undefined, t107524, uint32_t(3)); }), Value(0.07), listed({Value(206.0), Value(200.0), Value(184.0)})}; call(leg3_53002, undefined, t107520, uint32_t(6)); });
}
} }
(void)({ Arr* t107525 = array(3); spread(t107525, a2_53003); t107525->push(Value(0.2)); t107525->push(listed({Value(230.0), Value(224.0), Value(206.0)})); const Value t107525r = call(leg3_53002, undefined, t107525->a, uint32_t(t107525->n)); keep(t107525); t107525r; });
(void)({ Arr* t107526 = array(3); spread(t107526, b_53004); t107526->push(Value(0.2)); t107526->push(listed({Value(230.0), Value(224.0), Value(206.0)})); const Value t107526r = call(leg3_53002, undefined, t107526->a, uint32_t(t107526->n)); keep(t107526); t107526r; });
(void)({ const Value t107527 = c2_53001; invoke(t107527, NM(180), SITE(71196), nullptr, uint32_t(0)); });
(void)({ const Value t107528 = lo_52999; ({ const Value t107529[] = {Value(function(w7802, "", 2, {c2_53001, B13_52990}, 2))}; invoke(t107528, NM(21), SITE(71197), t107529, uint32_t(1)); }); });
for (Walk t107530(({ const Value t107533 = ({ Arr* t107532 = array(1); spread(t107532, hi_53000); Value{t107532}; }); invoke(t107533, NM(222), SITE(71198), nullptr, uint32_t(0)); })); t107530.next();) { const Value t107531 = listOf(t107530.now()); Value x_53025 = element(t107531, 0.0); Value y2_53026 = element(t107531, 1.0);
(void)({ const Value t107534 = c2_53001; ({ const Value t107535[] = {({ const Value t107536 = F7_52995; ({ const Value t107537[] = {x_53025}; invoke(t107536, NM(114), SITE(71199), t107537, uint32_t(1)); }); }), ({ const Value t107538 = F7_52995; ({ const Value t107539[] = {y2_53026}; invoke(t107538, NM(271), SITE(71200), t107539, uint32_t(1)); }); })}; invoke(t107534, NM(186), SITE(71201), t107535, uint32_t(2)); }); });
}
(void)({ const Value t107540 = c2_53001; invoke(t107540, NM(185), SITE(71202), nullptr, uint32_t(0)); });
(void)({ const Value t107543 = ({ const Value t107541 = K_52988; ({ const Value t107542[] = {f7798(listed({Value(206.0), Value(200.0), Value(184.0)}), K_52988, P15_52996, L3_52993)}; invoke(t107541, NM(263), SITE(71203), t107542, uint32_t(1)); }); }); set(c2_53001, NM(27), t107543, SITE(71204)); t107543; });
(void)({ const Value t107544 = c2_53001; invoke(t107544, NM(182), SITE(71205), nullptr, uint32_t(0)); });
(void)({ const double t107545 = 1.0; set(c2_53001, NM(183), Value(t107545), SITE(71206)); t107545; });
(void)({ const Value t107546 = get(T5_52991, NM(269), SITE(71207)); set(c2_53001, NM(179), t107546, SITE(71208)); t107546; });
(void)({ const Value t107547 = c2_53001; invoke(t107547, NM(184), SITE(71209), nullptr, uint32_t(0)); });

(void)({ const Value t107555 = ({ const Value t107548 = K_52988; ({ const Value t107549[] = {({ const Value t107550 = K_52988; ({ const Value t107551[] = {({ const Value t107552[] = {listed({Value(244.0), Value(240.0), Value(224.0)})}; call(P15_52996, undefined, t107552, uint32_t(1)); }), listed({Value(255.0), Value(238.0), Value(196.0)}), ({ const Value t107553 = L3_52993; ({ const Value t107554[] = {Value(0.4), Value(1.6), Value((-2.0)), Value(1.0)}; invoke(t107553, NM(132), SITE(71210), t107554, uint32_t(4)); }); })}; invoke(t107550, NM(264), SITE(71211), t107551, uint32_t(3)); }); })}; invoke(t107548, NM(263), SITE(71212), t107549, uint32_t(1)); }); }); set(c2_53001, NM(179), t107555, SITE(71213)); t107555; });
(void)({ const double t107556 = Jmax(1.2, (0.1 * num(get(F7_52995, NM(265), SITE(71214))))); set(c2_53001, NM(183), Value(t107556), SITE(71215)); t107556; });
for (Walk t107557(listed({Value(0.2), Value(0.45), Value(0.7)})); t107557.next();) { Value u_53034 = t107557.now();
{
(void)({ const Value t107558 = c2_53001; invoke(t107558, NM(180), SITE(71216), nullptr, uint32_t(0)); });
(void)({ const Value t107559 = xs_52998; ({ const Value t107560[] = {Value(function(w7805, "", 2, {c2_53001, F7_52995, B13_52990, u_53034, hi_53000, lo_52999}, 2))}; invoke(t107559, NM(21), SITE(71217), t107560, uint32_t(1)); }); });
(void)({ const Value t107561 = c2_53001; invoke(t107561, NM(184), SITE(71218), nullptr, uint32_t(0)); });
}
}
(void)({ const double t107562 = 1.0; set(c2_53001, NM(183), Value(t107562), SITE(71219)); t107562; });
(void)({ const Value t107563 = get(T5_52991, NM(269), SITE(71220)); set(c2_53001, NM(179), t107563, SITE(71221)); t107563; });
(void)f7803(F7_52995, hi_53000, c2_53001, S37_52994, K_52988, P15_52996, L3_52993);
(void)f7803(B13_52990, lo_52999, c2_53001, S37_52994, K_52988, P15_52996, L3_52993);
Value q2_53006 = ({ Value t107564 = get(K_52988, NM(150), SITE(71222)); f243(t107564, i_52989, get(T5_52991, NM(1011), SITE(71223))); }); Value y_53007 = ({ Value t107567 = ({ const Value t107565 = S37_52994; ({ const Value t107566[] = {Value(3.0), Value(19.4)}; invoke(t107565, NM(203), SITE(71224), t107566, uint32_t(2)); }); }); add(t107567, get(S37_52994, NM(227), SITE(71225))); });
if (truthy(q2_53006)) {
{
for (Walk t107568(listed({Value(1.4), Value(4.5)})); t107568.next();) { Value x_53037 = t107568.now();
(void)({ const Value t107569 = B13_52990; ({ const Value t107570[] = {x_53037, Value((num(y_53007) - 0.1)), Value(0.12), Value(0.5), ({ const Value t107571[] = {listed({Value(150.0), Value(146.0), Value(136.0)})}; call(P15_52996, undefined, t107571, uint32_t(1)); })}; invoke(t107569, NM(245), SITE(71226), t107570, uint32_t(5)); }); });
}
(void)f244(K_52988, made(SHAPE(1305), {Value(function(w7806, "rect", 6, {B13_52990, y_53007}, 2)), Value(function(w7807, "text", 7, {B13_52990, y_53007}, 2))}), q2_53006);
}
}
return undefined;
}
// function 14112
Value w7805(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_53001 = c.fn->held_()[0]; const Value F7_52995 = c.fn->held_()[1]; const Value B13_52990 = c.fn->held_()[2]; const Value u_53034 = c.fn->held_()[3]; const Value hi_53000 = c.fn->held_()[4]; const Value lo_52999 = c.fn->held_()[5];  Value x_53035 = c[0]; Value n3_53036 = c[1]; 
return ({ const Value t107640 = c2_53001; const Value t107641 = element(t107640, (truthy(n3_53036) ? TX(116) : TX(117))); ({ const Value t107642[] = {({ const Value t107643[] = {({ const Value t107644 = F7_52995; ({ const Value t107645[] = {x_53035}; invoke(t107644, NM(114), SITE(71263), t107645, uint32_t(1)); }); }), ({ const Value t107646 = B13_52990; ({ const Value t107647[] = {x_53035}; invoke(t107646, NM(114), SITE(71264), t107647, uint32_t(1)); }); }), u_53034}; call(G.mix3_257, undefined, t107643, uint32_t(3)); }), ({ const Value t107648[] = {({ const Value t107649 = F7_52995; ({ const Value t107650[] = {element(element(hi_53000, n3_53036), 1.0)}; invoke(t107649, NM(271), SITE(71265), t107650, uint32_t(1)); }); }), ({ const Value t107651 = B13_52990; ({ const Value t107652[] = {element(element(lo_52999, n3_53036), 1.0)}; invoke(t107651, NM(271), SITE(71266), t107652, uint32_t(1)); }); }), u_53034}; call(G.mix3_257, undefined, t107648, uint32_t(3)); })}; call(t107641, t107640, t107642, uint32_t(2)); }); });
}
// rim4 15106
Value f7917(Value q2_53635, double d_53636, double n3_53622, Value c2_53610, Value X_53614, double w_53618, Value m3_53613, Value y_53615) { 
{ double e_53637 = 0.0;
for (; (e_53637 <= n3_53622); (e_53637 = (e_53637 + 1.0))) {
{
double u_53638 = (((((d_53636 > 0.0) ? e_53637 : (n3_53622 - e_53637)) / n3_53622) * 2.0) - 1.0);
(void)({ const Value t109305 = c2_53610; ({ const Value t109306[] = {add(X_53614, Value(((u_53638 * w_53618) * num(m3_53613)))), Value((num(y_53615) - (num(({ const Value t109307[] = {Value(u_53638)}; call(q2_53635, undefined, t109307, uint32_t(1)); })) * num(m3_53613))))}; invoke(t109305, NM(186), SITE(72344), t109306, uint32_t(2)); }); });
}
} }
return undefined;
}
// fences 15271
Value w7925(const Call& c) { (void)c;     Value K_53698 = c[0]; Value i_53699 = c[1]; Value T5_53700 = c[2]; 
const Value t109409 = K_53698; needObject(t109409); Value c2_53701 = get(t109409, NM(160), SITE(72411)); const Value t109410 = T5_53700; needObject(t109410); Value m3_53702 = get(t109410, NM(265), SITE(72412)); Value X_53703 = get(t109410, NM(114), SITE(72413)); Value y_53704 = get(t109410, NM(8), SITE(72414)); double W9_53705 = 210.0;
(void)({ const Value t109411 = c2_53701; invoke(t109411, NM(180), SITE(72415), nullptr, uint32_t(0)); });
{ double e_53708 = 0.0;
for (; (e_53708 <= 30.0); (e_53708 = (e_53708 + 1.0))) {
{
double u_53709 = ((e_53708 / 15.0) - 1.0);
(void)({ const Value t109413 = c2_53701; ({ const Value t109414[] = {add(X_53703, Value(((u_53709 * W9_53705) * num(m3_53702)))), Value((num(y_53704) - ((f7926(u_53709, i_53699) - 2.0) * num(m3_53702))))}; invoke(t109413, NM(186), SITE(72416), t109414, uint32_t(2)); }); });
}
} }
(void)({ const Value t109415 = c2_53701; ({ const Value t109416[] = {add(X_53703, Value((W9_53705 * num(m3_53702)))), add(y_53704, Value((12.0 * num(m3_53702))))}; invoke(t109415, NM(186), SITE(72417), t109416, uint32_t(2)); }); });
(void)({ const Value t109417 = c2_53701; ({ const Value t109418[] = {Value((num(X_53703) - (W9_53705 * num(m3_53702)))), add(y_53704, Value((12.0 * num(m3_53702))))}; invoke(t109417, NM(186), SITE(72418), t109418, uint32_t(2)); }); });
(void)({ const Value t109419 = c2_53701; invoke(t109419, NM(185), SITE(72419), nullptr, uint32_t(0)); });
(void)({ const Value t109424 = ({ const Value t109420 = K_53698; ({ const Value t109421[] = {({ const Value t109422 = K_53698; ({ const Value t109423[] = {get(K_53698, NM(392), SITE(72420)), get(get(K_53698, NM(192), SITE(72421)), NM(303), SITE(72422)), get(T5_53700, NM(393), SITE(72423))}; invoke(t109422, NM(264), SITE(72424), t109423, uint32_t(3)); }); })}; invoke(t109420, NM(263), SITE(72425), t109421, uint32_t(1)); }); }); set(c2_53701, NM(27), t109424, SITE(72426)); t109424; });
(void)({ const Value t109425 = c2_53701; invoke(t109425, NM(182), SITE(72427), nullptr, uint32_t(0)); });
(void)({ const Value t109426 = get(T5_53700, NM(49), SITE(72428)); set(c2_53701, NM(179), t109426, SITE(72429)); t109426; });
(void)({ const double t109427 = 0.7; set(c2_53701, NM(183), Value(t109427), SITE(72430)); t109427; });
(void)({ const Value t109428 = c2_53701; invoke(t109428, NM(184), SITE(72431), nullptr, uint32_t(0)); });
(void)({ const Value t109429 = get(T5_53700, NM(49), SITE(72432)); set(c2_53701, NM(179), t109429, SITE(72433)); t109429; });
(void)({ const double t109430 = Jmax(0.7, (0.3 * num(m3_53702))); set(c2_53701, NM(183), Value(t109430), SITE(72434)); t109430; });
(void)({ const Value t109431 = c2_53701; invoke(t109431, NM(180), SITE(72435), nullptr, uint32_t(0)); });
{ double j_53710 = 0.0;
for (; (j_53710 < 7.0); (j_53710 = (j_53710 + 1.0))) {
{
double a2_53711 = ((num(({ const Value t109433 = T5_53700; ({ const Value t109434[] = {Value(1.0), Value(j_53710)}; invoke(t109433, NM(158), SITE(72436), t109434, uint32_t(2)); }); })) - 0.5) * 150.0); Value x_53712 = add(X_53703, Value((a2_53711 * num(m3_53702)))); double Y02_53713 = (num(y_53704) - (({ double t109435 = (f7926(((a2_53711 + 12.0) / W9_53705), i_53699) - 8.0); Jmin(t109435, (10.0 + (j_53710 * 5.0))); }) * num(m3_53702)));
{ double e_53714 = 0.0;
for (; (e_53714 < 7.0); (e_53714 = (e_53714 + 1.0))) {
{
(void)({ const Value t109437 = c2_53701; ({ const Value t109438[] = {add(x_53712, Value(((e_53714 * 4.0) * num(m3_53702)))), Value(Y02_53713)}; invoke(t109437, NM(187), SITE(72437), t109438, uint32_t(2)); }); });
(void)({ const Value t109439 = c2_53701; ({ const Value t109440[] = {add(x_53712, Value((((e_53714 * 4.0) - 0.8) * num(m3_53702)))), Value((Y02_53713 - (3.6 * num(m3_53702))))}; invoke(t109439, NM(186), SITE(72438), t109440, uint32_t(2)); }); });
}
} }
for (Walk t109441(listed({Value(1.2), Value(2.4), Value(3.4)})); t109441.next();) { Value b_53715 = t109441.now();
{
(void)({ const Value t109442 = c2_53701; ({ const Value t109443[] = {Value((num(x_53712) - (0.8 * num(m3_53702)))), Value((Y02_53713 - (num(b_53715) * num(m3_53702))))}; invoke(t109442, NM(187), SITE(72439), t109443, uint32_t(2)); }); });
(void)({ const Value t109444 = c2_53701; ({ const Value t109445[] = {add(x_53712, Value((24.0 * num(m3_53702)))), Value((Y02_53713 - (num(b_53715) * num(m3_53702))))}; invoke(t109444, NM(186), SITE(72440), t109445, uint32_t(2)); }); });
}
}
}
} }
(void)({ const Value t109452 = ({ const Value t109446 = K_53698; ({ const Value t109447[] = {({ const Value t109448 = K_53698; ({ const Value t109449[] = {({ const Value t109450 = get(K_53698, NM(192), SITE(72441)); ({ const Value t109451[] = {listed({Value(74.0), Value(80.0), Value(84.0)})}; invoke(t109450, NM(297), SITE(72442), t109451, uint32_t(1)); }); }), get(get(K_53698, NM(192), SITE(72443)), NM(303), SITE(72444)), get(T5_53700, NM(393), SITE(72445))}; invoke(t109448, NM(264), SITE(72446), t109449, uint32_t(3)); }); })}; invoke(t109446, NM(263), SITE(72447), t109447, uint32_t(1)); }); }); set(c2_53701, NM(179), t109452, SITE(72448)); t109452; });
(void)({ const Value t109453 = c2_53701; invoke(t109453, NM(184), SITE(72449), nullptr, uint32_t(0)); });
return undefined;
}
// skiers 15930
Value w7959(const Call& c) { Globals& G = *now_; (void)c;     Value K_53959 = c[0]; Value q2_53960 = c[1]; Value T5_53961 = c[2]; 
{ double j_53962 = 0.0;
for (; (j_53962 < 3.0); (j_53962 = (j_53962 + 1.0))) {
{
Value a2_53963 = ({ const Value t110345[] = {K_53959, Value(0.0), Value(40.0), Value(1.15), Value((num(({ const Value t110346 = T5_53961; ({ const Value t110347[] = {Value(1.0)}; invoke(t110346, NM(158), SITE(73133), t110347, uint32_t(1)); }); })) * 2.0))}; call(G.loop_686, undefined, t110345, uint32_t(5)); });
(void)({ const Value t110348 = K_53959; ({ const Value t110349[] = {Value(({ Value t110352 = ({ Value t110350 = get(q2_53960, NM(78), SITE(73134)); add(t110350, get(a2_53963, NM(7), SITE(73135))); }); (num(t110352) - (({ Value t110351 = get(a2_53963, NM(145), SITE(73136)); (num(t110351) * j_53962); }) * 1.5)); })), get(q2_53960, NM(139), SITE(73137)), ({ Obj* t110353 = object(7); copyInto(t110353, ({ const Value t110354 = K_53959; ({ const Value t110355[] = {({ Value t110356 = get(q2_53960, NM(141), SITE(73138)); add(t110356, Value(j_53962)); })}; invoke(t110354, NM(379), SITE(73139), t110355, uint32_t(1)); }); })); t110353->put(NM(142), Value(({ double t110357 = ((num(get(a2_53963, NM(111), SITE(73140))) / 0.72) * M_PI); (t110357 + j_53962); }))); t110353->put(NM(58), TX(954)); t110353->put(NM(104), Value(3.0)); t110353->put(NM(105), ({ Value t110358 = G.HATS_693; element(t110358, j_53962); })); t110353->put(NM(145), get(a2_53963, NM(145), SITE(73141))); t110353->put(NM(164), Value(((j_53962 == 2.0) ? 0.7 : 1.0))); Value{t110353}; })}; invoke(t110348, NM(157), SITE(73142), t110349, uint32_t(3)); }); });
}
} }
return undefined;
}
// species 18861
Value w8167(const Call& c) { (void)c;     Value r_55360 = c[0]; 
return (less(r_55360, Value(0.55), 0) ? listed({TX(119), Value(12.0), Value(22.0)}) : (less(r_55360, Value(0.85), 0) ? listed({TX(91), Value(9.0), Value(17.0)}) : listed({TX(97), Value(1.5), Value(3.0)})));
}
// birch 19955
Value w8255(const Call& c) { (void)c;     Value set8_55875 = c[0]; Value h4_55876 = c[1]; 
return ({ const Value t115616[] = {Value(6.0), Value(function(w8256, "", 1, {h4_55876}, 2))}; call(set8_55875, undefined, t115616, uint32_t(2)); });
}
// draw 23043
Value w8373(const Call& c) { (void)c;     Value x_56331 = c[0]; Value w_56332 = c[1]; Value h4_56333 = c[2]; 
double s2_56334 = (num(h4_56333) * 0.075);
{ double j_56335 = (std::ceil(((num(h4_56333) / s2_56334) / 0.55)) + 1.0);
for (; (j_56335 >= (-1.0)); (j_56335 = (j_56335 - 1.0))) {
{ double i_56336 = (-1.0);
for (; ({ double t116313 = i_56336; (t116313 < ((num(w_56332) / s2_56334) + 1.0)); }); (i_56336 = (i_56336 + 1.0))) {
{
double X_56337 = ({ double t116314 = (i_56336 * s2_56334); (t116314 + (truthy(Jmod(j_56335, 2.0)) ? (s2_56334 / 2.0) : 0.0)); }); double Y_56338 = ((j_56335 * s2_56334) * 0.55); double t_56339 = (X_56337 / num(w_56332)); Value g_56340 = ({ const Value t116315 = x_56331; ({ const Value t116316[] = {Value((X_56337 - (s2_56334 / 2.0))), Value(0.0), Value((X_56337 + (s2_56334 / 2.0))), Value(0.0)}; invoke(t116315, NM(295), SITE(76740), t116316, uint32_t(4)); }); });
(void)({ const Value t116317 = g_56340; ({ const Value t116318[] = {Value(0.0), glue({TX(6841), Value((165.0 - (60.0 * t_56339))), TX(6842)})}; invoke(t116317, NM(45), SITE(76741), t116318, uint32_t(2)); }); });
(void)({ const Value t116319 = g_56340; ({ const Value t116320[] = {Value(0.6), glue({TX(6841), Value((155.0 - (60.0 * t_56339))), TX(6843)})}; invoke(t116319, NM(45), SITE(76742), t116320, uint32_t(2)); }); });
(void)({ const Value t116321 = g_56340; ({ const Value t116322[] = {Value(1.0), glue({TX(6841), Value((150.0 - (60.0 * t_56339))), TX(6844)})}; invoke(t116321, NM(45), SITE(76743), t116322, uint32_t(2)); }); });
(void)({ const Value t116323 = g_56340; set(x_56331, NM(27), t116323, SITE(76744)); t116323; });
(void)({ const Value t116324 = x_56331; invoke(t116324, NM(180), SITE(76745), nullptr, uint32_t(0)); });
(void)({ const Value t116325 = x_56331; ({ const Value t116326[] = {Value(X_56337), Value(Y_56338), Value((s2_56334 * 0.56)), Value(0.0), Value(7.0)}; invoke(t116325, NM(196), SITE(76746), t116326, uint32_t(5)); }); });
(void)({ const Value t116327 = x_56331; invoke(t116327, NM(182), SITE(76747), nullptr, uint32_t(0)); });
(void)({ const Value t116328 = TX(6845); set(x_56331, NM(179), t116328, SITE(76748)); t116328; });
(void)({ const double t116329 = 1.0; set(x_56331, NM(183), Value(t116329), SITE(76749)); t116329; });
(void)({ const Value t116330 = x_56331; invoke(t116330, NM(184), SITE(76750), nullptr, uint32_t(0)); });
}
} }
} }
return undefined;
}
// function 26371
Value w8460(const Call& c) { (void)c;   const double n3_56589 = num(c.fn->held_()[0]); const Value q2_56585 = c.fn->held_()[1]; const Value L3_56591 = c.fn->held_()[2];  const Value t116905 = listOf(c[0]); Value x_56606 = element(t116905, 0.0); Value y_56607 = element(t116905, 1.0); Value r_56608 = element(t116905, 2.0); Value i_56609 = c[1]; 
const Value t116906 = listOf(f8459((num(i_56609) / n3_56589), L3_56591)); Value X_56610 = element(t116906, 0.0); Value Y_56611 = element(t116906, 1.0);
return listed({add(x_56606, Value(({ double t116907 = (num(X_56610) - num(x_56606)); (t116907 * num(get(q2_56585, NM(664), SITE(77052)))); }))), add(y_56607, Value(({ double t116908 = (num(Y_56611) - num(y_56607)); (t116908 * num(get(q2_56585, NM(664), SITE(77053)))); }))), r_56608});
}
// function 28734
Value w8504(const Call& c) { (void)c;     Value q2_56727 = c[0]; Value e_56728 = c[1]; 
return add(q2_56727, element(e_56728, 1.0));
}
// warm4 29047
Value w8534(const Call& c) { (void)c;     Value n3_56831 = c[0]; 
return Value(!truthy(get(n3_56831, NM(358), SITE(77499))));
}
// slip 29733
Value w8600(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_57090 = c[0]; Value l_57091 = c[1]; Value secs2_57092 = c[2]; Value hurry_57093 = c[3]; 
if (equal(o_57090, get(self, NM(562), SITE(78238)))) {
{
(void)({ const Value t118169 = made(SHAPE(1404), {(less(l_57091, Value(0.0), 0) ? Value(({ double t118168 = G.SELF_1117; Jmax(t118168, num(({ const Value t118166 = get(self, NM(562), SITE(78239)); ({ const Value t118167[] = {o_57090}; invoke(t118166, NM(446), SITE(78240), t118167, uint32_t(1)); }); }))); })) : l_57091), hurry_57093}); set(self, NM(2801), t118169, SITE(78241)); t118169; });
return undefined;
}
}
Value T5_57094 = get(self, NM(562), SITE(78242));
if ((((((less(l_57091, Value(0.0), 0) && less(get(o_57090, NM(145), SITE(78243)), Value(0.0), 1)) && less(get(T5_57094, NM(581), SITE(78244)), Value((-0.3)), 0)) && ({ Value t118170 = get(T5_57094, NM(78), SITE(78245)); less(t118170, Value((num(get(o_57090, NM(78), SITE(78246))) - 14.0)), 1); })) && ({ double t118172 = ({ Value t118171 = get(T5_57094, NM(78), SITE(78247)); (num(t118171) - num(get(o_57090, NM(78), SITE(78248)))); }); (t118172 < (40.0 + (num(get(o_57090, NM(188), SITE(78249))) * 4.0))); })) && (std::fabs(num(get(T5_57094, NM(188), SITE(78250)))) < 9.0))) {
(void)(l_57091 = Value(0.0));
}
if (((less(l_57091, Value(0.0), 0) && less(get(o_57090, NM(2802), SITE(78251)), Value(0.0), 1)) && ({ Value t118173 = get(o_57090, NM(2072), SITE(78252)); less(t118173, l_57091, 0); }))) {
(void)(l_57091 = get(o_57090, NM(2072), SITE(78253)));
}
(void)({ const Value t118174 = l_57091; set(o_57090, NM(2072), t118174, SITE(78254)); t118174; });
(void)({ const double t118176 = Jmax(num(({ const Value t118175 = get(o_57090, NM(2802), SITE(78255)); truthy(t118175) ? t118175 : Value(0.0); })), num(secs2_57092)); set(o_57090, NM(2802), Value(t118176), SITE(78256)); t118176; });
(void)({ const Value t118177 = hurry_57093; set(o_57090, NM(1161), t118177, SITE(78257)); t118177; });
return undefined;
}
// function 30129
Value w8634(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value s2_57288 = c.fn->held_()[0]; Box* far7_57289 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value q2_57290 = c[0]; Value i_57291 = c[1]; 
if (({ double t118683 = std::fabs((num(get(q2_57290, NM(78), SITE(78835))) - num(s2_57288))); (t118683 > std::fabs((num(get(({ Value t118682 = get(self, NM(204), SITE(78836)); element(t118682, far7_57289->v); }), NM(78), SITE(78837))) - num(s2_57288)))); })) {
(void)(far7_57289->v = i_57291);
}
return undefined;
}
// constructor 30658
Value w8689(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value T5_57601 = c[0]; 
(void)({ const Value t119330 = T5_57601; set(self, NM(562), t119330, SITE(79425)); t119330; });
(void)({ const bool t119331 = false; set(self, NM(132), Value(t119331), SITE(79426)); t119331; });
(void)({ const double t119332 = 0.0; set(self, NM(204), Value(t119332), SITE(79427)); t119332; });
(void)({ const Value t119333 = null; set(self, NM(164), t119333, SITE(79428)); t119333; });
(void)({ const double t119334 = 1.0; set(self, NM(146), Value(t119334), SITE(79429)); t119334; });
(void)({ const Value t119335 = null; set(self, NM(726), t119335, SITE(79430)); t119335; });
(void)({ const Value t119336 = made(SHAPE(1421), {Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0)}); set(self, NM(1888), t119336, SITE(79431)); t119336; });
(void)({ const Value t119337 = null; set(self, NM(330), t119337, SITE(79432)); t119337; });
(void)({ const double t119338 = 0.0; set(self, NM(2291), Value(t119338), SITE(79433)); t119338; });
(void)({ const Value t119339 = null; set(self, NM(1311), t119339, SITE(79434)); t119339; });
(void)({ const Value t119341 = ({ const Value t119340[] = {T5_57601}; construct(G.Strips_1143, t119340, uint32_t(1)); }); set(self, NM(766), t119341, SITE(79435)); t119341; });
(void)({ Value t119343 = get(self, NM(766), SITE(79436)); ({ const Value t119342 = Value(function(w8690, "", 1, {self}, 2)); set(t119343, NM(2509), t119342, SITE(79437)); t119342; }); });
(void)({ const Value t119345 = ({ const Value t119344[] = {Value((G.SEE_1145 + 1.0))}; construct(global(NM(540), SITE(79438)), t119344, uint32_t(1)); }); set(self, NM(1471), t119345, SITE(79439)); t119345; });
(void)({ const Value t119346 = construct(global(NM(423), SITE(79440)), nullptr, uint32_t(0)); set(self, NM(1758), t119346, SITE(79441)); t119346; });
(void)({ const Value t119347 = null; set(self, NM(741), t119347, SITE(79442)); t119347; });
(void)({ const bool t119348 = false; set(self, NM(410), Value(t119348), SITE(79443)); t119348; });
(void)({ const double t119349 = 0.0; set(self, NM(2810), Value(t119349), SITE(79444)); t119349; });
(void)({ const Value t119350 = null; set(self, NM(1993), t119350, SITE(79445)); t119350; });
return self;
}
// mid2 33053
Value w8833(const Call& c) { Globals& G = *now_; (void)c;     Value a2_58563 = c[0]; Value b_58564 = c[1]; Value u_58565 = c[2]; 
return listed({({ const Value t122550[] = {element(a2_58563, 0.0), element(b_58564, 0.0), u_58565}; call(G.mix5_1201, undefined, t122550, uint32_t(3)); }), ({ const Value t122551[] = {element(a2_58563, 1.0), element(b_58564, 1.0), u_58565}; call(G.mix5_1201, undefined, t122551, uint32_t(3)); })});
}
// yawn 33095
Value w8853(const Call& c) { Globals& G = *now_; (void)c;     Value t_58592 = c[0]; 
double a2_58593 = ({ Value t122606 = ({ const Value t122604[] = {t_58592, Value(0.2), Value(0.9)}; call(G.ease3_1202, undefined, t122604, uint32_t(3)); }); (num(t122606) * (1.0 - num(({ const Value t122605[] = {t_58592, Value(2.4), Value(3.2)}; call(G.ease3_1202, undefined, t122605, uint32_t(3)); })))); });
return made(SHAPE(1441), {Value(((-0.1) * a2_58593)), ({ const Value t122607[] = {G.D4_1205, listed({Value(0.13), Value(0.08)}), Value(a2_58593)}; call(G.mid2_1204, undefined, t122607, uint32_t(3)); }), ({ const Value t122608[] = {G.E_1206, listed({Value((-0.22)), Value(0.4)}), Value(a2_58593)}; call(G.mid2_1204, undefined, t122608, uint32_t(3)); }), Value(((-0.35) * a2_58593))});
}
// backache 33103
Value w8855(const Call& c) { Globals& G = *now_; (void)c;     Value t_58596 = c[0]; 
Value a2_58597 = ({ const Value t122614[] = {t_58596, Value(0.1), Value(0.8)}; call(G.ease3_1202, undefined, t122614, uint32_t(3)); });
return made(SHAPE(1447), {Value((num(({ const Value t122615[] = {Value(0.25), Value((-0.22)), Value((0.5 + (0.5 * num(({ const Value t122616[] = {Value((num(t_58596) * 1.4))}; call(G.sin2_1192, undefined, t122616, uint32_t(1)); })))))}; call(G.mix5_1201, undefined, t122615, uint32_t(3)); })) * num(a2_58597))), listed({Value((-0.08)), Value((-0.42))}), listed({Value((-0.12)), Value((-0.42))}), Value(1.0)});
}
// catch 33222
Value w8925(const Call& c) { Globals& G = *now_; (void)c;     Value t_58676 = c[0]; 
return made(SHAPE(1471), {listed({Value(0.36), Value((0.02 + (0.04 * num(({ const Value t122745[] = {Value((num(t_58676) * 3.0))}; call(G.sin2_1192, undefined, t122745, uint32_t(1)); })))))}), listed({Value(0.34), Value((-0.06))}), Value(0.86), Value(0.06)});
}
// skate 33250
Value w8941(const Call& c) { Globals& G = *now_; (void)c;     Value t_58697 = c[0]; 
return made(SHAPE(1478), {Value(0.74), Value(0.14), listed({Value(0.36), Value(((-0.1) + (0.05 * num(({ const Value t122788[] = {Value((num(t_58697) * 2.0))}; call(G.sin2_1192, undefined, t122788, uint32_t(1)); })))))}), listed({Value((-0.34)), Value((-0.06))}), listed({listed({Value(0.26), Value(0.1)}), listed({Value((-0.24)), Value(0.1)})})});
}
// P6 36092
Value w8987(const Call& c) { Globals& G = *now_; (void)c;     Value s2_58864 = c[0]; 
return (G.DOM4_1273 ? ({ const Value t123046[] = {s2_58864}; construct(global(NM(397), SITE(83205)), t123046, uint32_t(1)); }) : s2_58864);
}
// keep 37315
Value w9029(const Call& c) { Globals& G = *now_; (void)c;     Value m3_59016 = c[0]; Value k_59017 = c[1]; Value f3_59018 = c[2]; 
Value v_59019 = ({ const Value t123304 = m3_59016; ({ const Value t123305[] = {k_59017}; invoke(t123304, NM(197), SITE(83345), t123305, uint32_t(1)); }); });
if (({ Value t123306 = v_59019; equal(t123306, ({ 0.0; undefined; })); })) {
{
if (({ Value t123307 = get(m3_59016, NM(198), SITE(83346)); less(t123307, Value(G.KEEP2_1326), 1); })) {
(void)({ const Value t123308 = m3_59016; invoke(t123308, NM(199), SITE(83347), nullptr, uint32_t(0)); });
}
(void)({ const Value t123309 = m3_59016; ({ const Value t123310[] = {k_59017, (v_59019 = call(f3_59018, undefined, nullptr, uint32_t(0)))}; invoke(t123309, NM(200), SITE(83348), t123310, uint32_t(2)); }); });
}
}
return v_59019;
}
// function 37489
Value w9058(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[3];  const Value town2_59168 = c.fn->held_()[0]; const Value side7_59167 = c.fn->held_()[1]; const Value n3_59166 = c.fn->held_()[2];   
Value w_59169 = get(self, NM(4), SITE(83580)); double G17_59170 = (truthy(town2_59168) ? G.TOWN2_1319 : G.SPOT_1325);
{ double i_59174 = 0.0;
for (; ({ double t123618 = i_59174; (t123618 < (truthy(town2_59168) ? 2.0 : 4.0)); }); (i_59174 = (i_59174 + 1.0))) {
{
double X_59175 = Jround((num(({ Value t123619 = add(n3_59166, Value(0.1)); add(t123619, Value((0.8 * num(f9059(1.0, i_59174, w_59169, side7_59167, town2_59168, n3_59166))))); })) * G17_59170));
if (truthy(town2_59168)) {
(void)(X_59175 = ((std::floor((X_59175 / 35.0)) * 35.0) + 17.0));
}
if (!truthy((truthy(town2_59168) ? ({ const Value t123620 = self; ({ const Value t123621[] = {Value(X_59175), side7_59167}; invoke(t123620, NM(1501), SITE(83581), t123621, uint32_t(2)); }); }) : ({ const Value t123622 = self; ({ const Value t123623[] = {Value(X_59175), side7_59167}; invoke(t123622, NM(2823), SITE(83582), t123623, uint32_t(2)); }); })))) {
continue;
}
Value R5_59176 = get(({ const Value t123624 = w_59169; ({ const Value t123625[] = {Value(X_59175)}; invoke(t123624, NM(118), SITE(83583), t123625, uint32_t(1)); }); }), NM(121), SITE(83584)); Value r_59177 = (truthy(town2_59168) ? Value(8.0) : ({ Value t123626 = get(G.BAY_1318, NM(371), SITE(83585)); add(t123626, get(G.BAY_1318, NM(362), SITE(83586))); })); Value o_59178 = made(SHAPE(1488), {Value(X_59175), Value((X_59175 - num(r_59177))), add(Value(X_59175), r_59177), side7_59167, Value(!!truthy(town2_59168)), Value((equal(({ const Value t123627 = w_59169; ({ const Value t123628[] = {Value(X_59175)}; invoke(t123627, NM(67), SITE(83587), t123628, uint32_t(1)); }); }), TX(30)) && ({ Value t123629 = f9059(2.0, MISSING, w_59169, side7_59167, town2_59168, n3_59166); less(t123629, Value((truthy(get(R5_59176, NM(509), SITE(83588))) ? 0.15 : 0.5)), 0); }))), null}); Value l_59179 = ({ const Value t123635 = ({ Arr* t123630 = array(2); spread(t123630, ({ const Value t123631 = get(R5_59176, NM(93), SITE(83589)); truthy(t123631) ? t123631 : Value(array()); })); spread(t123630, ({ const Value t123633 = ({ const Value t123632 = get(R5_59176, NM(1469), SITE(83590)); truthy(t123632) ? t123632 : Value(array()); }); ({ const Value t123634[] = {Value(function(w9060, "", 1, {}, 2))}; invoke(t123633, NM(16), SITE(83591), t123634, uint32_t(1)); }); })); Value{t123630}; }); ({ const Value t123636[] = {Value(function(w9061, "", 1, {self}, 2))}; invoke(t123635, NM(53), SITE(83592), t123636, uint32_t(1)); }); }); Value sum5_59180 = ({ const Value t123637 = l_59179; ({ const Value t123638[] = {Value(function(w9062, "", 2, {}, 2)), Value(0.0)}; invoke(t123637, NM(470), SITE(83593), t123638, uint32_t(2)); }); });
if ((less(sum5_59180, Value(0.0), 1) && ({ Value t123639 = f9059(3.0, MISSING, w_59169, side7_59167, town2_59168, n3_59166); less(t123639, Value((truthy(town2_59168) ? 0.5 : 0.3)), 0); }))) {
{
double u_59185 = (num(f9059(4.0, MISSING, w_59169, side7_59167, town2_59168, n3_59166)) * num(sum5_59180)); Value p_59186 = element(l_59179, 0.0);
for (Walk t123640(l_59179); t123640.next();) { Value q3_59189 = t123640.now();
if (((u_59185 = ({ double t123642 = u_59185; (t123642 - num(({ const Value t123641[] = {q3_59189}; call(G.much_1337, undefined, t123641, uint32_t(1)); }))); })) <= 0.0)) {
{
(void)(p_59186 = q3_59189);
break;
}
}
}
double id_59187 = ({ double t123644 = ({ double t123643 = (700000.0 + (double(i32(num(n3_59166)) & i32(262143.0)) * 4.0)); (t123643 + (less(side7_59167, Value(0.0), 1) ? 1.0 : 0.0)); }); (t123644 + (truthy(town2_59168) ? 2.0 : 0.0)); }); Value q2_59188 = ({ const Value t123645 = w_59169; ({ const Value t123646[] = {Value(X_59175)}; invoke(t123645, NM(147), SITE(83594), t123646, uint32_t(1)); }); });
(void)({ const Value t123651 = made(SHAPE(1489), {Value(X_59175), (less(side7_59167, Value(0.0), 0) ? ({ Value t123650 = ({ Value t123649 = add(({ const Value t123647 = w_59169; ({ const Value t123648[] = {Value(X_59175), Value((-num(get(q2_59188, NM(265), SITE(83595))))), Value((-1.0))}; invoke(t123647, NM(139), SITE(83596), t123648, uint32_t(3)); }); }), Value(1.9)); add(t123649, get(q2_59188, NM(363), SITE(83597))); }); add(t123650, (truthy(town2_59168) ? get(G.BAY_1318, NM(1501), SITE(83598)) : get(G.BAY_1318, NM(706), SITE(83599)))); }) : Value(37.4)), element(p_59186, 0.0), Value(id_59187), Value(function(w9063, "r", 1, {w_59169, Value(id_59187)}, 2)), element(p_59186, 5.0), side7_59167, (truthy(town2_59168) ? get(G.BAY_1318, NM(1501), SITE(83600)) : get(G.BAY_1318, NM(706), SITE(83601)))}); set(o_59178, NM(726), t123651, SITE(83602)); t123651; });
}
}
if (truthy(({ const bool t123652 = !truthy(town2_59168); t123652 ? Value(t123652) : get(o_59178, NM(726), SITE(83603)); }))) {
return o_59178;
}
}
} }
return null;
}
// h4 37490
Value f9059(double e_59172, double i_59173, Value w_59169, Value side7_59167, Value town2_59168, Value n3_59166) { Globals& G = *now_; if (missing(i_59173)) i_59173 = 0.0; 
return ({ const Value t123653[] = {get(w_59169, NM(137), SITE(83604)), Value(({ double t123654 = ((1300.0 + e_59172) + (less(side7_59167, Value(0.0), 1) ? 40.0 : 0.0)); (t123654 + (truthy(town2_59168) ? 80.0 : 0.0)); })), n3_59166, Value(i_59173)}; call(G.hash_260, undefined, t123653, uint32_t(4)); });
}
// function 37495
Value w9062(const Call& c) { Globals& G = *now_; (void)c;     Value a2_59183 = c[0]; Value q2_59184 = c[1]; 
return add(a2_59183, ({ const Value t123661[] = {q2_59184}; call(G.much_1337, undefined, t123661, uint32_t(1)); }));
}
// function 38721
Value w9172(const Call& c) { (void)c;     Value __59651 = c[0]; Value e_59652 = c[1]; 
return listed({listed({Value((4.6 + (num(e_59652) * 0.72))), Value(0.0)}), listed({Value((5.3 + (num(e_59652) * 0.72))), Value(1.5)})});
}
// tint 39022
Value w9182(const Call& c) { Globals& G = *now_; (void)c;     Value K_59689 = c[0]; Value i_59690 = c[1]; Value look7_59691 = c[2]; Value ink2_59692 = c[3]; 
const Value t125183 = K_59689; needObject(t125183); Value css12_59693 = get(t125183, NM(263), SITE(84554)); Value mixc17_59694 = get(t125183, NM(264), SITE(84555)); Value L3_59695 = get(t125183, NM(192), SITE(84556)); Value P15_59696 = Value(function(w9183, "P15", 1, {mixc17_59694, L3_59695}, 2));
return made(SHAPE(134), {P15_59696, ink2_59692, Value(function(w9184, "glow", 0, {css12_59693, L3_59695}, 2)), get(L3_59695, NM(224), SITE(84557)), Value(function(w9185, "r", 1, {i_59690}, 2)), ({ const Value t125184[] = {get(K_59689, NM(150), SITE(84558)), i_59690, ({ const Value t125185 = get(look7_59691, NM(1024), SITE(84559)); truthy(t125185) ? t125185 : G.ACCENT_1423; })}; call(G.accentOf_651, undefined, t125184, uint32_t(3)); })});
}
// others 39310
Value w9206(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return (truthy(get(self, NM(141), SITE(84803))) ? ({ const Value t125556 = get(self, NM(204), SITE(84801)); ({ const Value t125557[] = {Value(function(w9207, "", 1, {}, 2))}; invoke(t125556, NM(53), SITE(84802), t125557, uint32_t(1)); }); }) : Value(array()));
}
// function 40026
static Sleeper g9266(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value S37_60019 = c.fn->held_()[0]; const Value i_60037 = c.fn->held_()[1]; const Value c2_60036 = c.fn->held_()[2]; const Value s2_60021 = c.fn->held_()[3]; const Value scared_60027 = c.fn->held_()[4]; const Value v_60025 = c.fn->held_()[5];  
(void)(co_await Each{({ const Value t126394 = S37_60019; ({ const Value t126395[] = {Value((num(i_60037) * 0.25))}; invoke(t126394, NM(1001), SITE(85655), t126395, uint32_t(1)); }); })});
(void)(co_await Each{({ const Value t126396 = c2_60036; ({ const Value t126397[] = {(less(s2_60021, Value(0.0), 1) ? add(element(get(S37_60019, NM(348), SITE(85656)), 1.0), Value(2.0)) : Value((num(element(get(S37_60019, NM(348), SITE(85657)), 0.0)) - 2.0))), get(c2_60036, NM(139), SITE(85658)), made(SHAPE(229), {(truthy(scared_60027) ? Value((num(v_60025) * 3.2)) : v_60025)})}; invoke(t126396, NM(1062), SITE(85659), t126397, uint32_t(3)); }); })});
(void)({ const bool t126398 = true; set(c2_60036, NM(1070), Value(t126398), SITE(85660)); t126398; });
co_return undefined;
}
Value w9266(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g9266(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 44519
static Sleeper g9350(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_60273 = c[0]; 
Value a2_60274 = ({ const Value t127730 = S37_60273; ({ const Value t127731[] = {TX(1008)}; invoke(t127730, NM(1064), SITE(86641), t127731, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t127732 = a2_60274; ({ const Value t127733[] = {get(S37_60273, NM(7), SITE(86642)), get(S37_60273, NM(139), SITE(86643))}; invoke(t127732, NM(1062), SITE(86644), t127733, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t127734 = a2_60274; ({ const Value t127735[] = {TX(1258), ({ const Value t127736 = S37_60273; ({ const Value t127737[] = {Value(5.0), Value(9.0)}; invoke(t127736, NM(146), SITE(86645), t127737, uint32_t(2)); }); }), made(SHAPE(140), {TX(1541)})}; invoke(t127734, NM(1066), SITE(86646), t127735, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t127738 = a2_60274; ({ const Value t127739[] = {TX(800), Value(1.6)}; invoke(t127738, NM(1066), SITE(86647), t127739, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t127740 = a2_60274; ({ const Value t127741[] = {TX(800), Value(1.6), made(SHAPE(231), {Value((-num(get(a2_60274, NM(145), SITE(86648)))))})}; invoke(t127740, NM(1066), SITE(86649), t127741, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t127742 = a2_60274; ({ const Value t127743[] = {TX(1320), Value(2.5), made(SHAPE(140), {TX(1541)})}; invoke(t127742, NM(1066), SITE(86650), t127743, uint32_t(3)); }); })});
if (truthy(({ const Value t127744 = S37_60273; ({ const Value t127745[] = {Value(0.6)}; invoke(t127744, NM(254), SITE(86651), t127745, uint32_t(1)); }); }))) {
{
Value b_60275 = ({ const Value t127746 = S37_60273; ({ const Value t127747[] = {({ const Value t127748 = S37_60273; ({ const Value t127749[] = {TX(40), TX(996), TX(995), TX(1240)}; invoke(t127748, NM(1063), SITE(86652), t127749, uint32_t(4)); }); })}; invoke(t127746, NM(1064), SITE(86653), t127747, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t127750 = b_60275; ({ const Value t127751[] = {add(get(S37_60273, NM(7), SITE(86654)), Value(1.0)), get(S37_60273, NM(139), SITE(86655))}; invoke(t127750, NM(1062), SITE(86656), t127751, uint32_t(2)); }); })});
(void)({ const double t127752 = 1.0; set(a2_60274, NM(145), Value(t127752), SITE(86657)); t127752; });
(void)(co_await Each{({ const Value t127753 = b_60275; ({ const Value t127754[] = {TX(67), Value(3.0), made(SHAPE(231), {Value((-1.0))})}; invoke(t127753, NM(1066), SITE(86658), t127754, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t127755 = S37_60273; ({ const Value t127756[] = {({ const Value t127757 = b_60275; ({ const Value t127758[] = {TX(800), Value(3.0), made(SHAPE(231), {({ const Value t127759 = S37_60273; ({ const Value t127760[] = {Value((-1.0)), Value(1.0)}; invoke(t127759, NM(1063), SITE(86659), t127760, uint32_t(2)); }); })})}; invoke(t127757, NM(1066), SITE(86660), t127758, uint32_t(3)); }); }), ({ const Value t127761 = a2_60274; ({ const Value t127762[] = {TX(1086), Value(3.0)}; invoke(t127761, NM(1066), SITE(86661), t127762, uint32_t(2)); }); })}; invoke(t127755, NM(300), SITE(86662), t127756, uint32_t(2)); }); })});
if (truthy(({ const Value t127763 = S37_60273; ({ const Value t127764[] = {Value(0.35)}; invoke(t127763, NM(254), SITE(86663), t127764, uint32_t(1)); }); }))) {
{
Value c2_60276 = ({ const Value t127765 = S37_60273; ({ const Value t127766[] = {TX(1008)}; invoke(t127765, NM(1064), SITE(86664), t127766, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t127767 = c2_60276; ({ const Value t127768[] = {add(get(S37_60273, NM(7), SITE(86665)), Value(2.0)), get(S37_60273, NM(139), SITE(86666))}; invoke(t127767, NM(1062), SITE(86667), t127768, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t127769 = S37_60273; ({ const Value t127770[] = {({ const Value t127771 = c2_60276; ({ const Value t127772[] = {TX(800), Value(3.0), made(SHAPE(231), {Value((-num(get(b_60275, NM(145), SITE(86668)))))})}; invoke(t127771, NM(1066), SITE(86669), t127772, uint32_t(3)); }); }), ({ const Value t127773 = b_60275; ({ const Value t127774[] = {TX(1256), Value(3.0)}; invoke(t127773, NM(1066), SITE(86670), t127774, uint32_t(2)); }); })}; invoke(t127769, NM(300), SITE(86671), t127770, uint32_t(2)); }); })});
(void)({ const Value t127775 = S37_60273; ({ const Value t127776[] = {({ const Value t127777 = c2_60276; invoke(t127777, NM(581), SITE(86672), nullptr, uint32_t(0)); })}; invoke(t127775, NM(343), SITE(86673), t127776, uint32_t(1)); }); });
}
}
(void)(co_await Each{({ const Value t127778 = S37_60273; ({ const Value t127779[] = {({ const Value t127780 = a2_60274; ({ const Value t127781[] = {TX(1442), Value(1.6)}; invoke(t127780, NM(1066), SITE(86674), t127781, uint32_t(2)); }); }), ({ const Value t127782 = b_60275; ({ const Value t127783[] = {TX(1442), Value(1.6)}; invoke(t127782, NM(1066), SITE(86675), t127783, uint32_t(2)); }); })}; invoke(t127778, NM(300), SITE(86676), t127779, uint32_t(2)); }); })});
(void)({ const Value t127784 = S37_60273; ({ const Value t127785[] = {({ const Value t127786 = b_60275; invoke(t127786, NM(581), SITE(86677), nullptr, uint32_t(0)); })}; invoke(t127784, NM(343), SITE(86678), t127785, uint32_t(1)); }); });
}
}
(void)(co_await Each{({ const Value t127787 = a2_60274; invoke(t127787, NM(581), SITE(86679), nullptr, uint32_t(0)); })});
co_return undefined;
}
Value w9350(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g9350(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 46833
Value w9567(const Call& c) { Globals& G = *now_; (void)c;   Box* z0_60950 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value p_60982 = c[0]; Value q2_60983 = c[1]; 
return Value(({ Value t130698 = ({ const Value t130694[] = {Value(({ Value t130695 = element(p_60982, 0.0); (num(t130695) - num(z0_60950->v)); }))}; call(G.abs7_1532, undefined, t130694, uint32_t(1)); }); (num(t130698) - num(({ const Value t130696[] = {Value(({ Value t130697 = element(q2_60983, 0.0); (num(t130697) - num(z0_60950->v)); }))}; call(G.abs7_1532, undefined, t130696, uint32_t(1)); }))); }));
}
// function 46861
Value w9577(const Call& c) { (void)c;   const Value K_61001 = c.fn->held_()[0]; const Value a2_60999 = c.fn->held_()[1]; const Value X_61002 = c.fn->held_()[2]; const double m3_61003 = num(c.fn->held_()[3]);   
return ({ Value t130733 = ({ const Value t130725 = K_61001; ({ const Value t130726[] = {X_61002, get(a2_60999, NM(139), SITE(89080))}; invoke(t130725, NM(323), SITE(89081), t130726, uint32_t(2)); }); }); f1747(K_61001, a2_60999, t130733, ({ const Value t130727 = K_61001; ({ const Value t130728[] = {({ Value t130732 = ({ const Value t130729 = get(K_61001, NM(150), SITE(89082)); ({ const Value t130730[] = {X_61002}; invoke(t130729, NM(42), SITE(89083), t130730, uint32_t(1)); }); }); add(t130732, ({ const Value t130731 = get(a2_60999, NM(664), SITE(89084)); truthy(t130731) ? t130731 : Value(0.0); })); }), get(a2_60999, NM(139), SITE(89085))}; invoke(t130727, NM(324), SITE(89086), t130728, uint32_t(2)); }); }), m3_61003); });
}
// pits 49555
Value w9900(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_62407 = c[0]; Value b_62408 = c[1]; 
Value out10_62409 = Value(array());
{ Value j_62410 = ({ const Value t133499[] = {Value(({ double t133500 = (num(a2_62407) - 14.0); (t133500 / G.CELL7_1594); }))}; call(G.floor4_1599, undefined, t133499, uint32_t(1)); });
for (; ({ double t133502 = ({ Value t133501 = j_62410; (num(t133501) * G.CELL7_1594); }); less(Value(t133502), add(b_62408, Value(14.0)), 0); }); (j_62410 = Value((num(j_62410) + 1.0)))) {
for (Walk t133503(({ const Value t133504 = self; ({ const Value t133505[] = {j_62410}; invoke(t133504, NM(1151), SITE(90798), t133505, uint32_t(1)); }); })); t133503.next();) { Value m3_62411 = t133503.now();
if (truthy(({ const Value t133509 = ({ const Value t133507 = get(m3_62411, NM(402), SITE(90799)); !truthy(t133507) ? t133507 : Value(less(({ Value t133506 = get(get(m3_62411, NM(402), SITE(90800)), NM(78), SITE(90801)); add(t133506, get(get(m3_62411, NM(402), SITE(90802)), NM(59), SITE(90803))); }), a2_62407, 1)); }); !truthy(t133509) ? t133509 : Value(less(Value(({ Value t133508 = get(get(m3_62411, NM(402), SITE(90804)), NM(78), SITE(90805)); (num(t133508) - num(get(get(m3_62411, NM(402), SITE(90806)), NM(59), SITE(90807)))); })), b_62408, 0)); }))) {
(void)({ const Value t133510 = out10_62409; ({ const Value t133511[] = {get(m3_62411, NM(402), SITE(90808))}; invoke(t133510, NM(2), SITE(90809), t133511, uint32_t(1)); }); });
}
}
} }
return out10_62409;
}
// function 49576
Value w9906(const Call& c) { (void)c;     Value p_62428 = c[0]; Value q2_62429 = c[1]; 
return Value((num(p_62428) - num(q2_62429)));
}
// sc 49993
Value w9935(const Call& c) { Globals& G = *now_; (void)c;     Value W9_62656 = c[0]; Value seed2_62657 = c[1]; Value ph_62658 = c[2]; 
Value r_62659 = ({ const Value t133877[] = {seed2_62657, Value(14.0)}; call(G.dice3_1638, undefined, t133877, uint32_t(2)); }); Value l_62660 = Value(array()); double n3_62661 = std::ceil((num(W9_62656) * 1.8)); Value slope2_62662 = ({ const Value t133878[] = {Value((-0.05)), Value(0.05)}; call(r_62659, undefined, t133878, uint32_t(2)); }); Value gap3_62663 = ({ const Value t133879[] = {Value(0.2), Value(0.9)}; call(r_62659, undefined, t133879, uint32_t(2)); });
{ double i_62664 = 0.0;
for (; (i_62664 < n3_62661); (i_62664 = (i_62664 + 1.0))) {
{
double u_62665 = (num(({ double t133882 = i_62664; add(Value(t133882), ({ const Value t133881[] = {Value(0.05), Value(0.95)}; call(r_62659, undefined, t133881, uint32_t(2)); })); })) / n3_62661); double e_62666 = Jpow(std::sin((M_PI * u_62665)), 0.7);
if (((std::fabs((u_62665 - num(gap3_62663))) < 0.05) && less(call(r_62659, undefined, nullptr, uint32_t(0)), Value(0.7), 0))) {
continue;
}
Value y_62667 = ({ double t133884 = (0.3 + ((num(slope2_62662) * (u_62665 - 0.5)) * num(W9_62656))); add(Value(t133884), ({ const Value t133883[] = {Value((-0.07)), Value(0.1)}; call(r_62659, undefined, t133883, uint32_t(2)); })); });
(void)({ const Value t133885 = l_62660; ({ const Value t133886[] = {listed({Value((num(W9_62656) * (0.09 + (0.82 * u_62665)))), y_62667, Value((num(({ const Value t133887[] = {Value(0.3), Value(0.9)}; call(r_62659, undefined, t133887, uint32_t(2)); })) * (0.3 + (0.7 * e_62666)))), ({ const Value t133888[] = {Value(0.0), Value(0.1)}; call(r_62659, undefined, t133888, uint32_t(2)); })})}; invoke(t133885, NM(2), SITE(90856), t133886, uint32_t(1)); }); });
if (less(call(r_62659, undefined, nullptr, uint32_t(0)), Value(0.7), 0)) {
(void)({ const Value t133889 = l_62660; ({ const Value t133890[] = {listed({Value((num(W9_62656) * (0.12 + (0.76 * u_62665)))), add(y_62667, ({ const Value t133891[] = {Value(0.04), Value(0.2)}; call(r_62659, undefined, t133891, uint32_t(2)); })), Value((num(({ const Value t133892[] = {Value(0.2), Value(0.5)}; call(r_62659, undefined, t133892, uint32_t(2)); })) * e_62666)), ({ const Value t133893[] = {Value(0.02), Value(0.12)}; call(r_62659, undefined, t133893, uint32_t(2)); })})}; invoke(t133889, NM(2), SITE(90857), t133890, uint32_t(1)); }); });
}
}
} }
return ({ const Value t133894[] = {W9_62656, l_62660, seed2_62657, ph_62658, made(SHAPE(1591), {Value(0.1), Value(2.3), Value(0.95), Value(0.8), Value(0.8), Value(0.85), Value(0.66), Value(1.0), Value(0.5), Value(0.26)})}; call(G.heaps_6664, undefined, t133894, uint32_t(5)); });
}
// wipe 50335
Value w9972(const Call& c) { Globals& G = *now_; (void)c;     Value q2_63042 = c[0]; 
(void)(G.held2_1652 = Value(({ Value t134316 = G.held2_1652; (num(t134316) - num(({ const Value t134315[] = {q2_63042}; call(G.size_1654, undefined, t134315, uint32_t(1)); }))); })));
(void)({ Value t134319 = get(q2_63042, NM(831), SITE(90873)); ({ const double t134318 = ({ const double t134317 = 0.0; set(get(q2_63042, NM(831), SITE(90871)), NM(42), Value(t134317), SITE(90872)); t134317; }); set(t134319, NM(29), Value(t134318), SITE(90874)); t134318; }); });
return undefined;
}
// openOf 50377
Value w9973(const Call& c) { (void)c;     Value a2_63043 = c[0]; 
if (!truthy(a2_63043)) {
return Value(0.0);
}
Value heaps2_63044 = ({ Value t134325 = ({ Value t134324 = ({ Value t134323 = ({ Value t134322 = ({ Value t134321 = ({ double t134320 = (0.55 * num(get(a2_63043, NM(1213), SITE(90875)))); add(Value(t134320), get(a2_63043, NM(1214), SITE(90876))); }); add(t134321, Value((0.8 * num(get(a2_63043, NM(2173), SITE(90877)))))); }); add(t134322, Value((0.6 * num(get(a2_63043, NM(1211), SITE(90878)))))); }); add(t134323, Value((0.4 * num(get(a2_63043, NM(2945), SITE(90879)))))); }); add(t134324, Value((0.3 * num(get(a2_63043, NM(2946), SITE(90880)))))); }); add(t134325, Value((0.25 * num(get(a2_63043, NM(2947), SITE(90881)))))); }); Value shut3_63045 = ({ Value t134331 = ({ Value t134330 = ({ Value t134329 = ({ Value t134328 = ({ Value t134327 = ({ Value t134326 = get(a2_63043, NM(152), SITE(90882)); add(t134326, get(a2_63043, NM(2244), SITE(90883))); }); add(t134327, get(a2_63043, NM(1182), SITE(90884))); }); add(t134328, Value((0.8 * num(get(a2_63043, NM(690), SITE(90885)))))); }); add(t134329, Value((0.7 * num(get(a2_63043, NM(1183), SITE(90886)))))); }); add(t134330, Value((0.5 * num(get(a2_63043, NM(1219), SITE(90887)))))); }); add(t134331, get(a2_63043, NM(2948), SITE(90888))); });
return Value((num(heaps2_63044) / num(add(add(heaps2_63044, Value((1.2 * num(shut3_63045)))), Value(0.12)))));
}
// winter 52057
Value w10052(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t135792 = c[0]; if (t135792.undef()) t135792 = get(self, NM(153), SITE(92307)); Value t_63462 = t135792; 
double d_63463 = Jmod(num(({ Value t135793 = get(get(self, NM(150), SITE(92308)), NM(377), SITE(92309)); add(t135793, Value((num(t_63462) / 24.0))); })), 365.0);
return Value((truthy(({ const Value t135798 = ({ const Value t135797 = ({ const Value t135796 = ({ const Value t135795 = get(get(self, NM(79), SITE(92310)), NM(2993), SITE(92311)); !t135795.none() ? t135795 : ({ Value t135794 = G.WINTER_1710; element(t135794, get(get(self, NM(79), SITE(92312)), NM(50), SITE(92313))); }); }); !truthy(t135796) ? t135796 : Value(((d_63463 > 288.0) || (d_63463 < 105.0))); }); truthy(t135797) ? t135797 : Value(equal(get(self, NM(577), SITE(92314)), TX(7102))); }); truthy(t135798) ? t135798 : Value(equal(get(self, NM(577), SITE(92315)), TX(7093))); })) ? 1.0 : 0.0));
}
// function 52818
Value w10114(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  const Value c2_63672 = c.fn->held_()[0]; const Value P15_63677 = c.fn->held_()[1]; const Value h4_63679 = c.fn->held_()[2];   
return ({ const Value t136763 = self; ({ const Value t136764[] = {c2_63672, P15_63677, ({ const Value t136765[] = {Value(7.0)}; call(h4_63679, undefined, t136765, uint32_t(1)); }), Value(0.0)}; invoke(t136763, NM(2280), SITE(93021), t136764, uint32_t(4)); }); });
}
// function 53727
Value w10189(const Call& c) { (void)c; const Value self = c.fn->held_()[7];  const Value K_64325 = c.fn->held_()[0]; const Value x_64359 = c.fn->held_()[1]; const Value o_64356 = c.fn->held_()[2]; const double m3_64358 = num(c.fn->held_()[3]); const Value PY_64333 = c.fn->held_()[4]; const Value world_64334 = c.fn->held_()[5]; const Value z_64357 = c.fn->held_()[6];   
return ({ const Value t138174 = self; ({ const Value t138175[] = {K_64325, add(x_64359, Value(((({ Value t138176 = get(o_64356, NM(145), SITE(94264)); (num(t138176) * num(get(o_64356, NM(59), SITE(94265)))); }) * 0.46) * m3_64358))), Value((num(x_64359) - ((({ Value t138177 = get(o_64356, NM(145), SITE(94266)); (num(t138177) * num(get(o_64356, NM(59), SITE(94267)))); }) * 0.46) * m3_64358))), ({ const Value t138178[] = {({ const Value t138179 = world_64334; ({ const Value t138180[] = {get(o_64356, NM(78), SITE(94268))}; invoke(t138179, NM(42), SITE(94269), t138180, uint32_t(1)); }); }), z_64357}; call(PY_64333, undefined, t138178, uint32_t(2)); }), Value(m3_64358)}; invoke(t138174, NM(670), SITE(94270), t138175, uint32_t(5)); }); });
}
// gearbox 54543
Value w10253(const Call& c) { Globals& G = *now_; (void)c;     Value p_64995 = c[0]; Value t139204 = c[1]; if (t139204.undef()) t139204 = Value(object()); Value s2_64996 = t139204; 
if (truthy(get(s2_64996, NM(147), SITE(95060)))) {
{
(void)({ const Value t139205 = p_64995; ({ const Value t139206[] = {TX(7149), ({ const Value t139207 = p_64995; ({ const Value t139208[] = {Value(0.0), Value(0.0), Value(0.0), Value(0.36), listed({Value(0.0), TX(7150)}), listed({Value(1.0), TX(1719)})}; invoke(t139207, NM(266), SITE(95061), t139208, uint32_t(6)); }); })}; invoke(t139205, NM(248), SITE(95062), t139206, uint32_t(2)); }); });
(void)({ const Value t139209 = p_64995; ({ const Value t139210[] = {Value((-0.1)), Value(0.14), Value(0.085), TX(1712)}; invoke(t139209, NM(143), SITE(95063), t139210, uint32_t(4)); }); });
(void)({ const Value t139211 = p_64995; ({ const Value t139212[] = {Value((-0.1)), Value(0.14), Value(0.035), TX(1716)}; invoke(t139211, NM(143), SITE(95064), t139212, uint32_t(4)); }); });
(void)({ const Value t139213 = p_64995; ({ const Value t139214[] = {Value((-0.02)), Value(0.33), Value(0.07), Value(0.05), TX(1723)}; invoke(t139213, NM(158), SITE(95065), t139214, uint32_t(5)); }); });
}
} else {
{
(void)({ const Value t139215 = p_64995; ({ const Value t139216[] = {TX(7151), ({ const Value t139217 = p_64995; ({ const Value t139218[] = {Value(0.0), Value(0.0), Value(0.0), Value(0.38), listed({Value(0.0), TX(7150)}), listed({Value(1.0), TX(1719)})}; invoke(t139217, NM(266), SITE(95066), t139218, uint32_t(6)); }); })}; invoke(t139215, NM(248), SITE(95067), t139216, uint32_t(2)); }); });
(void)({ const Value t139219 = p_64995; ({ const Value t139220[] = {Value((-0.4)), Value(0.15), Value(0.07), Value(0.06), G.STEEL3_1765}; invoke(t139219, NM(158), SITE(95068), t139220, uint32_t(5)); }); });
for (Walk t139221(listed({Value((-0.18)), Value((-0.06)), Value(0.06)})); t139221.next();) { Value a2_64997 = t139221.now();
(void)({ const Value t139222 = p_64995; ({ const Value t139223[] = {listed({listed({a2_64997, Value(0.09)}), listed({a2_64997, Value(0.28)})}), TX(7152), Value(0.01)}; invoke(t139222, NM(204), SITE(95069), t139223, uint32_t(3)); }); });
}
(void)({ const Value t139224 = p_64995; ({ const Value t139225[] = {Value((-0.13)), Value(0.28), Value(0.09), Value(0.035), TX(1723)}; invoke(t139224, NM(158), SITE(95070), t139225, uint32_t(5)); }); });
(void)({ const Value t139226 = p_64995; ({ const Value t139227[] = {listed({listed({Value((-0.09)), Value(0.3)}), listed({Value((-0.12)), Value(0.43)})}), G.STEEL3_1765, Value(0.016)}; invoke(t139226, NM(285), SITE(95071), t139227, uint32_t(3)); }); });
(void)({ const Value t139228 = p_64995; ({ const Value t139229[] = {Value((-0.12)), Value(0.44), Value(0.02), G.BLACK5_1770}; invoke(t139228, NM(143), SITE(95072), t139229, uint32_t(4)); }); });
}
}
if (truthy(get(s2_64996, NM(399), SITE(95073)))) {
{
double X_64998 = (truthy(get(s2_64996, NM(147), SITE(95074))) ? 0.2 : 0.3);
(void)({ const Value t139230 = p_64995; ({ const Value t139231[] = {Value(X_64998), Value(0.16), Value(0.045), Value(0.035), G.STEEL3_1765}; invoke(t139230, NM(158), SITE(95075), t139231, uint32_t(5)); }); });
}
}
return undefined;
}
// torquecase 54949
Value w10306(const Call& c) { (void)c;     Value p_65186 = c[0]; Value t139885 = c[1]; if (t139885.undef()) t139885 = Value(object()); Value s2_65187 = t139885; 
(void)({ const Value t139886 = p_65186; ({ const Value t139887[] = {Value(0.0), Value(0.0), Value(0.56), Value(0.05), TX(3979), Value(1.0), Value(0.012)}; invoke(t139886, NM(158), SITE(95432), t139887, uint32_t(7)); }); });
if (truthy(get(s2_65187, NM(399), SITE(95433)))) {
{
(void)({ const Value t139888 = p_65186; ({ const Value t139889[] = {Value(0.0), Value(0.05), Value(0.56), Value(0.012), TX(699)}; invoke(t139888, NM(158), SITE(95434), t139889, uint32_t(5)); }); });
(void)({ const Value t139890 = p_65186; ({ const Value t139891[] = {Value(0.0), Value(0.055), Value(function(w10307, "", 1, {}, 2)), Value(1.2)}; invoke(t139890, NM(458), SITE(95435), t139891, uint32_t(4)); }); });
}
}
if (!equal(get(s2_65187, NM(458), SITE(95436)), Value(0.0))) {
(void)({ const Value t139892 = p_65186; ({ const Value t139893[] = {listed({listed({Value(0.04), Value(0.062)}), listed({Value(0.5), Value(0.062)})}), TX(3828), Value(0.022)}; invoke(t139892, NM(204), SITE(95437), t139893, uint32_t(3)); }); });
}
return undefined;
}
// state 55319
Value w10363(const Call& c) { (void)c;      
return made(SHAPE(1632), {Value(0.0)});
}
// pipesOf2 55402
Value w10375(const Call& c) { Globals& G = *now_; (void)c;     Value place9_65369 = c[0]; 
return ({ const Value t140291 = ({ const Value t140290 = element(G.OUT2_1851, place9_65369); !truthy(t140290) ? t140290 : ({ Value t140289 = G.STUBS_1856; element(t140289, element(element(G.OUT2_1851, place9_65369), 0.0)); }); }); truthy(t140291) ? t140291 : get(element(G.ART_971, place9_65369), NM(603), SITE(95654)); });
}
// function 63188
Value w10568(const Call& c) { (void)c;     Value __66515 = c[0]; Value e_66516 = c[1]; 
return listed({Value(((-50.0) + (num(e_66516) * 1.5))), Value((12.0 + (double(i32(double(i32(num(e_66516)) >> (u32(1.0) & 31))) & i32(1.0)) * 0.9)))});
}
// firs 65303
Value w10805(const Call& c) { (void)c;     Value r_67720 = c[0]; Value d_67721 = c[1]; Value H6_67722 = c[2]; 
return (less(H6_67722, Value(1650.0), 1) ? (less(r_67720, Value(0.42), 0) ? listed({TX(1858), Value(9.0), Value(18.0)}) : (less(r_67720, Value(0.6), 0) ? listed({TX(119), Value(7.0), Value(14.0)}) : (less(r_67720, Value(0.8), 0) ? listed({TX(7510), Value(0.9), Value(2.0)}) : listed({TX(124), Value(0.8), Value(2.6)})))) : (less(r_67720, Value(0.6), 0) ? listed({TX(119), Value(12.0), Value(26.0)}) : (less(r_67720, Value(0.8), 0) ? listed({TX(1858), Value(12.0), Value(24.0)}) : (less(r_67720, Value(0.87), 0) ? listed({TX(91), Value(8.0), Value(15.0)}) : (less(r_67720, Value(0.92), 0) ? listed({TX(97), Value(1.2), Value(3.0)}) : listed({TX(124), Value(0.8), Value(2.4)}))))));
}
// vultures 67029
Value w10951(const Call& c) { Globals& G = *now_; (void)c;     Value K_68464 = c[0]; Value q2_68465 = c[1]; Value T5_68466 = c[2]; 
Value P15_68467 = ({ const Value t147611[] = {K_68464, q2_68465, T5_68466}; call(G.straight_2202, undefined, t147611, uint32_t(3)); });
(void)({ const Value t147612 = P15_68467; ({ const Value t147613[] = {({ const Value t147614 = listed({Value((-0.9)), Value((-0.7)), Value((-0.5)), Value((-0.3)), Value((-0.1))}); ({ const Value t147615[] = {Value(function(w10952, "", 1, {}, 2))}; invoke(t147614, NM(16), SITE(100191), t147615, uint32_t(1)); }); }), ({ const Value t147616 = T5_68466; ({ const Value t147617[] = {listed({Value(226.0), Value(214.0), Value(190.0)})}; invoke(t147616, NM(182), SITE(100192), t147617, uint32_t(1)); }); }), Value(1.3)}; invoke(t147612, NM(276), SITE(100193), t147613, uint32_t(3)); }); });
(void)({ const Value t147618 = P15_68467; ({ const Value t147619[] = {listed({listed({Value((-1.2)), Value(0.0)}), listed({Value((-1.1)), Value(0.3)}), listed({Value(0.5), Value(0.4)}), listed({Value(0.9), Value(0.16)}), listed({Value(1.2), Value(0.1)}), listed({Value(1.2), Value(0.0)})}), ({ const Value t147620 = T5_68466; ({ const Value t147621[] = {listed({Value(128.0), Value(88.0), Value(62.0)})}; invoke(t147620, NM(182), SITE(100194), t147621, uint32_t(1)); }); })}; invoke(t147618, NM(275), SITE(100195), t147619, uint32_t(2)); }); });
bool near__68468 = ((std::fabs(({ Value t147622 = get(q2_68465, NM(78), SITE(100196)); (num(t147622) - num(get(K_68464, NM(78), SITE(100197)))); })) < 45.0) && less(get(K_68464, NM(188), SITE(100198)), Value(9.0), 1)); double n3_68469 = (3.0 + double(i32((num(({ const Value t147623 = T5_68466; ({ const Value t147624[] = {Value(1.0)}; invoke(t147623, NM(158), SITE(100199), t147624, uint32_t(1)); }); })) * 2.0)) | i32(0.0)));
{ double j_68471 = 0.0;
for (; (j_68471 < n3_68469); (j_68471 = (j_68471 + 1.0))) {
{
double a2_68472 = ({ double t147628 = ((-2.2) + (j_68471 * 1.5)); (t147628 + (0.6 * num(({ const Value t147626 = T5_68466; ({ const Value t147627[] = {Value((10.0 + j_68471))}; invoke(t147626, NM(158), SITE(100200), t147627, uint32_t(1)); }); })))); }); double fly3_68473 = (near__68468 ? 1.0 : 0.0);
if (truthy(fly3_68473)) {
{
double u_68474 = Jmod(({ double t147629 = (num(get(K_68464, NM(154), SITE(100201))) * 0.5); (t147629 + (j_68471 * 0.3)); }), 1.0);
(void)({ const Value t147630 = get(K_68464, NM(160), SITE(100202)); invoke(t147630, NM(180), SITE(100203), nullptr, uint32_t(0)); });
(void)({ const Value t147631 = K_68464; ({ const Value t147632[] = {get(K_68464, NM(160), SITE(100204)), ({ const Value t147633 = P15_68467; ({ const Value t147634[] = {Value((a2_68472 * 1.6))}; invoke(t147633, NM(114), SITE(100205), t147634, uint32_t(1)); }); }), ({ const Value t147635 = P15_68467; ({ const Value t147636[] = {Value(((2.2 + j_68471) + (2.0 * u_68474)))}; invoke(t147635, NM(271), SITE(100206), t147636, uint32_t(1)); }); }), Value((0.95 * num(get(T5_68466, NM(265), SITE(100207))))), Value(({ double t147637 = (num(get(K_68464, NM(154), SITE(100208))) * 15.0); (t147637 + j_68471); })), Value(1.0), Value(0.0), Value(2.0)}; invoke(t147631, NM(1521), SITE(100209), t147632, uint32_t(8)); }); });
(void)({ Value t147641 = get(K_68464, NM(160), SITE(100211)); ({ const Value t147640 = ({ const Value t147638 = K_68464; ({ const Value t147639[] = {G.BLACK8_2160, Value(0.9)}; invoke(t147638, NM(263), SITE(100210), t147639, uint32_t(2)); }); }); set(t147641, NM(179), t147640, SITE(100212)); t147640; }); });
(void)({ Value t147643 = get(K_68464, NM(160), SITE(100214)); ({ const double t147642 = Jmax(1.6, (0.16 * num(get(T5_68466, NM(265), SITE(100213))))); set(t147643, NM(183), Value(t147642), SITE(100215)); t147642; }); });
(void)({ const Value t147644 = get(K_68464, NM(160), SITE(100216)); invoke(t147644, NM(184), SITE(100217), nullptr, uint32_t(0)); });
}
} else {
(void)({ const Value t147645 = K_68464; ({ const Value t147646[] = {TX(1215), add(get(q2_68465, NM(78), SITE(100218)), Value(a2_68472)), Value((num(get(q2_68465, NM(139), SITE(100219))) - 0.5)), made(SHAPE(1689), {Value((truthy(double(i32(j_68471) & i32(1.0))) ? (-1.0) : 1.0)), Value(((std::sin(({ double t147647 = (num(get(K_68464, NM(154), SITE(100220))) * 1.2); (t147647 + (j_68471 * 2.0)); })) > 0.2) ? 1.0 : 0.0)), TX(7628), ({ const Value t147648 = K_68464; ({ const Value t147649[] = {({ const Value t147650 = get(K_68464, NM(192), SITE(100221)); ({ const Value t147651[] = {listed({Value(176.0), Value(74.0), Value(62.0)})}; invoke(t147650, NM(297), SITE(100222), t147651, uint32_t(1)); }); })}; invoke(t147648, NM(263), SITE(100223), t147649, uint32_t(1)); }); })})}; invoke(t147645, NM(1087), SITE(100224), t147646, uint32_t(4)); }); });
}
}
} }
return undefined;
}
// function 67072
Value w10957(const Call& c) { Globals& G = *now_; (void)c;   const Value K_68493 = c.fn->held_()[0]; const Value P15_68496 = c.fn->held_()[1]; const Value q2_68494 = c.fn->held_()[2]; const Value T5_68495 = c.fn->held_()[3];   
(void)({ const Value t147717[] = {K_68493, P15_68496, Value(0.0), get(q2_68494, NM(141), SITE(100271))}; call(G.lyingDog_2207, undefined, t147717, uint32_t(4)); });
if (less(({ const Value t147718 = T5_68495; ({ const Value t147719[] = {Value(2.0)}; invoke(t147718, NM(158), SITE(100272), t147719, uint32_t(1)); }); }), Value(0.4), 0)) {
(void)({ const Value t147720[] = {K_68493, P15_68496, Value(2.4), add(get(q2_68494, NM(141), SITE(100273)), Value(1.0))}; call(G.lyingDog_2207, undefined, t147720, uint32_t(4)); });
}
return undefined;
}
// function 67994
Value w11041(const Call& c) { Globals& G = *now_; (void)c;   const Value l_68906 = c.fn->held_()[0]; const Value q2_68907 = c.fn->held_()[1]; const Value w_68908 = c.fn->held_()[2];  Value K2_68910 = c[0]; Value P16_68911 = c[1]; 
return ({ const Value t148615[] = {K2_68910, P16_68911, l_68906, ({ const Value t148616[] = {K2_68910, q2_68907}; call(G.hue2_2251, undefined, t148616, uint32_t(2)); }), w_68908}; call(G.lightLine_2252, undefined, t148615, uint32_t(5)); });
}
// signName 68232
Value w11063(const Call& c) { Globals& G = *now_; (void)c;     Value n3_69004 = c[0]; 
(void)(n3_69004 = Value(Jmod((Jmod(num(n3_69004), 144.0) + 144.0), 144.0)));
return ({ Value t148769 = add(({ Value t148766 = G.FIRST2_2265; element(t148766, Jmod(num(n3_69004), 12.0)); }), TX(231)); add(t148769, ({ Value t148768 = G.SECOND_2266; element(t148768, Jmod(({ double t148767 = (num(n3_69004) * 5.0); (t148767 + double(i32((num(n3_69004) / 12.0)) | i32(0.0))); }), 12.0)); })); });
}
// shade3 69459
Value w11135(const Call& c) { (void)c;     Value K_69230 = c[0]; Value P15_69231 = c[1]; Value l_69232 = c[2]; Value d_69233 = c[3]; Value al_69234 = c[4]; 
Value c2_69235 = get(K_69230, NM(160), SITE(101088));
(void)({ const Value t149093 = c2_69235; invoke(t149093, NM(35), SITE(101089), nullptr, uint32_t(0)); });
(void)({ const Value t149094 = P15_69231; ({ const Value t149095[] = {l_69232}; invoke(t149094, NM(274), SITE(101090), t149095, uint32_t(1)); }); });
(void)({ const Value t149096 = c2_69235; invoke(t149096, NM(317), SITE(101091), nullptr, uint32_t(0)); });
(void)({ const Value t149097 = P15_69231; ({ const Value t149098[] = {d_69233, al_69234}; invoke(t149097, NM(280), SITE(101092), t149098, uint32_t(2)); }); });
(void)({ const Value t149099 = c2_69235; invoke(t149099, NM(40), SITE(101093), nullptr, uint32_t(0)); });
return undefined;
}
// W9 70551
double f11236(double u_69900) { 
return (110.0 + (420.0 * Jpow(u_69900, 0.7)));
}
// function 72146
Value w11428(const Call& c) { (void)c;   const Value z_70934 = c.fn->held_()[0]; const Value K_70932 = c.fn->held_()[1];  Value X_70941 = c[0]; 
return (less(z_70934, Value(52.0), 0) ? ({ const Value t153607 = get(K_70932, NM(150), SITE(103869)); ({ const Value t153608[] = {X_70941}; invoke(t153607, NM(42), SITE(103870), t153608, uint32_t(1)); }); }) : ({ const Value t153609 = get(K_70932, NM(79), SITE(103871)); ({ const Value t153610[] = {X_70941, z_70934}; invoke(t153609, NM(54), SITE(103872), t153610, uint32_t(2)); }); }));
}
// night3 73032
Value w11488(const Call& c) { (void)c;     Value e_71364 = c[0]; 
return Value(less(get(e_71364, NM(224), SITE(104589)), Value(0.75), 1));
}
// function 75206
Value w11758(const Call& c) { (void)c;   const double x_72652 = num(c.fn->held_()[0]); const double w_72654 = num(c.fn->held_()[1]); const double h4_72653 = num(c.fn->held_()[2]);  Value u_72655 = c[0]; 
return listed({listed({Value((x_72652 - (w_72654 * 0.84))), Value((h4_72653 * num(u_72655)))}), listed({Value((x_72652 + (w_72654 * 0.74))), Value((h4_72653 * (num(u_72655) - 0.02)))})});
}
// mat5 75759
Value f11783(Value q2_72803, Value K_72789, Value T5_72792) { 
return ({ const Value t158400 = K_72789; ({ const Value t158401[] = {({ const Value t158402 = T5_72792; ({ const Value t158403[] = {q2_72803}; invoke(t158402, NM(794), SITE(106790), t158403, uint32_t(1)); }); })}; invoke(t158400, NM(263), SITE(106791), t158401, uint32_t(1)); }); });
}
// function 77695
Value w11979(const Call& c) { Globals& G = *now_; (void)c;   const double a2_73635 = num(c.fn->held_()[0]); const double w_73636 = num(c.fn->held_()[1]); const double y_73638 = num(c.fn->held_()[2]); const double up6_73637 = num(c.fn->held_()[3]);  Value u_73642 = c[0]; 
return listed({listed({({ const Value t160375[] = {Value((a2_73635 - 1.4)), Value(((a2_73635 + w_73636) + 1.4)), u_73642}; call(G.mix3_257, undefined, t160375, uint32_t(3)); }), Value(((y_73638 + up6_73637) + 1.4))}), listed({({ const Value t160376[] = {Value((a2_73635 + 1.1)), Value(((a2_73635 + w_73636) - 1.1)), u_73642}; call(G.mix3_257, undefined, t160376, uint32_t(3)); }), Value(((y_73638 + up6_73637) + 4.8))})});
}
// tiger 78630
Value w12049(const Call& c) { Globals& G = *now_; (void)c;     Value K_74335 = c[0]; Value q2_74336 = c[1]; Value T5_74337 = c[2]; 
const Value t162535 = K_74335; needObject(t162535); Value c2_74338 = get(t162535, NM(160), SITE(109391)); Value css12_74339 = get(t162535, NM(263), SITE(109392)); Value L3_74340 = get(t162535, NM(192), SITE(109393)); double a2_74341 = ({ double t162538 = ((std::fabs(({ Value t162536 = get(K_74335, NM(78), SITE(109394)); (num(t162536) - num(get(q2_74336, NM(78), SITE(109395)))); })) < 46.0) ? 0.95 : 0.4); (t162538 * num(({ const Value t162537[] = {get(L3_74340, NM(224), SITE(109396)), Value(0.3), Value(0.9)}; call(G.ease_259, undefined, t162537, uint32_t(3)); }))); }); double y_74342 = ({ Value t162539 = get(T5_74337, NM(8), SITE(109397)); (num(t162539) - (0.75 * num(get(T5_74337, NM(265), SITE(109398))))); });
if ((less(get(L3_74340, NM(224), SITE(109399)), Value(0.3), 0) || (Jmod(num(get(K_74335, NM(154), SITE(109400))), 5.0) < 0.16))) {
return undefined;
}
(void)({ const Value t162540[] = {K_74335, get(T5_74337, NM(7), SITE(109401)), Value(y_74342), Value(7.0), listed({Value(190.0), Value(255.0), Value(150.0)}), Value((0.25 * a2_74341))}; call(G.glow3_2514, undefined, t162540, uint32_t(6)); });
(void)({ const Value t162542 = ({ const Value t162541[] = {listed({Value(210.0), Value(255.0), Value(160.0)}), Value(a2_74341)}; call(css12_74339, undefined, t162541, uint32_t(2)); }); set(c2_74338, NM(27), t162542, SITE(109402)); t162542; });
for (Walk t162543(listed({Value((-1.0)), Value(1.0)})); t162543.next();) { Value d_74343 = t162543.now();
{
(void)({ const Value t162544 = c2_74338; invoke(t162544, NM(180), SITE(109403), nullptr, uint32_t(0)); });
(void)({ const Value t162545 = c2_74338; ({ const Value t162546[] = {({ Value t162548 = get(T5_74337, NM(7), SITE(109404)); add(t162548, Value(({ double t162547 = (num(d_74343) * 0.14); (t162547 * num(get(T5_74337, NM(265), SITE(109405)))); }))); }), Value(y_74342), Value(1.5), Value(1.1), Value(0.0), Value(0.0), Value(G.TAU40_2502)}; invoke(t162545, NM(181), SITE(109406), t162546, uint32_t(7)); }); });
(void)({ const Value t162549 = c2_74338; invoke(t162549, NM(182), SITE(109407), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t162551 = ({ const Value t162550[] = {K_74335, get(T5_74337, NM(7), SITE(109408)), get(T5_74337, NM(8), SITE(109409)), get(T5_74337, NM(265), SITE(109410)), get(T5_74337, NM(269), SITE(109411))}; call(G.pen5_2513, undefined, t162550, uint32_t(5)); }); ({ const Value t162552[] = {listed({listed({Value((-0.32)), Value(0.5)}), listed({Value((-0.36)), Value(1.0), Value((-0.24)), Value(1.02)}), listed({Value((-0.2)), Value(0.94), Value(0.0), Value(0.96)}), listed({Value(0.2), Value(0.94), Value(0.24), Value(1.02)}), listed({Value(0.36), Value(1.0), Value(0.32), Value(0.5)})}), null, ({ const Value t162553[] = {get(K_74335, NM(49), SITE(109412)), Value(0.3)}; call(css12_74339, undefined, t162553, uint32_t(2)); })}; invoke(t162551, NM(513), SITE(109413), t162552, uint32_t(3)); }); });
return undefined;
}
// tasting 81451
Value w12218(const Call& c) { Globals& G = *now_; (void)c;     Value K_75551 = c[0]; Value i_75552 = c[1]; Value T5_75553 = c[2]; 
const Value t165841 = T5_75553; needObject(t165841); Value r_75554 = get(t165841, NM(158), SITE(111388)); Value P15_75555 = ({ const Value t165842[] = {K_75551, T5_75553, ({ const Value t165843[] = {T5_75553}; call(G.flip_2630, undefined, t165843, uint32_t(1)); })}; call(G.P02_2627, undefined, t165842, uint32_t(3)); }); Value st4_75556 = ({ const Value t165844 = T5_75553; ({ const Value t165845[] = {listed({Value(164.0), Value(146.0), Value(122.0)})}; invoke(t165844, NM(270), SITE(111389), t165845, uint32_t(1)); }); });
(void)({ const Value t165846 = P15_75555; ({ const Value t165847[] = {Value((-17.0)), Value(0.0), Value(14.0), Value(5.0), st4_75556}; invoke(t165846, NM(113), SITE(111390), t165847, uint32_t(5)); }); });
(void)({ const Value t165848 = P15_75555; ({ const Value t165849[] = {Value((-3.0)), Value(0.0), Value(20.0), Value(4.2), ({ const Value t165850 = T5_75553; ({ const Value t165851[] = {listed({Value(96.0), Value(104.0), Value(106.0)})}; invoke(t165850, NM(270), SITE(111391), t165851, uint32_t(1)); }); })}; invoke(t165848, NM(113), SITE(111392), t165849, uint32_t(5)); }); });
{ double e_75557 = 0.0;
for (; (e_75557 < 7.0); (e_75557 = (e_75557 + 1.0))) {
(void)({ const Value t165853 = P15_75555; ({ const Value t165854[] = {Value(((-2.4) + (e_75557 * 2.7))), Value(0.3), Value(2.4), Value(3.3), ({ const Value t165855[] = {K_75551, Value((0.2 + (0.1 * e_75557)))}; call(G.pane3_2512, undefined, t165855, uint32_t(2)); })}; invoke(t165853, NM(113), SITE(111393), t165854, uint32_t(5)); }); });
} }
(void)({ const Value t165856 = P15_75555; ({ const Value t165857[] = {Value((-19.0)), Value(4.9), Value(38.0), Value(0.5), ({ const Value t165858 = T5_75553; ({ const Value t165859[] = {listed({Value(112.0), Value(88.0), Value(70.0)})}; invoke(t165858, NM(270), SITE(111394), t165859, uint32_t(1)); }); })}; invoke(t165856, NM(113), SITE(111395), t165857, uint32_t(5)); }); });
{ double e_75558 = 0.0;
for (; (e_75558 < 6.0); (e_75558 = (e_75558 + 1.0))) {
{
(void)({ const Value t165861 = P15_75555; ({ const Value t165862[] = {Value(((-15.6) + (e_75558 * 1.3))), Value(0.6), Value(0.6), ({ const Value t165863 = T5_75553; ({ const Value t165864[] = {listed({Value(146.0), Value(104.0), Value(70.0)})}; invoke(t165863, NM(270), SITE(111396), t165864, uint32_t(1)); }); })}; invoke(t165861, NM(262), SITE(111397), t165862, uint32_t(4)); }); });
if ((e_75558 < 5.0)) {
(void)({ const Value t165865 = P15_75555; ({ const Value t165866[] = {Value(((-14.95) + (e_75558 * 1.3))), Value(1.66), Value(0.6), ({ const Value t165867 = T5_75553; ({ const Value t165868[] = {listed({Value(134.0), Value(94.0), Value(64.0)})}; invoke(t165867, NM(270), SITE(111398), t165868, uint32_t(1)); }); })}; invoke(t165865, NM(262), SITE(111399), t165866, uint32_t(4)); }); });
}
}
} }
{ double e_75559 = 0.0;
for (; (e_75559 < 3.0); (e_75559 = (e_75559 + 1.0))) {
{
double a2_75560 = (20.0 + (e_75559 * 4.0));
(void)({ const Value t165870 = P15_75555; ({ const Value t165871[] = {listed({listed({listed({Value(a2_75560), Value(0.0)}), listed({Value(a2_75560), Value(2.4)})})}), ({ const Value t165872 = T5_75553; ({ const Value t165873[] = {listed({Value(196.0), Value(190.0), Value(176.0)})}; invoke(t165872, NM(270), SITE(111400), t165873, uint32_t(1)); }); }), Value(1.1)}; invoke(t165870, NM(276), SITE(111401), t165871, uint32_t(3)); }); });
(void)({ const Value t165874 = P15_75555; ({ const Value t165875[] = {listed({listed({Value((a2_75560 - 1.5)), Value(2.1)}), listed({Value(a2_75560), Value(2.8)}), listed({Value((a2_75560 + 1.5)), Value(2.1)})}), ({ const Value t165876 = T5_75553; ({ const Value t165877[] = {listed({Value(232.0), Value(226.0), Value(210.0)})}; invoke(t165876, NM(270), SITE(111402), t165877, uint32_t(1)); }); })}; invoke(t165874, NM(275), SITE(111403), t165875, uint32_t(2)); }); });
if (less(({ const Value t165878[] = {K_75551, ({ Value t165879 = get(i_75552, NM(137), SITE(111404)); add(t165879, Value(e_75559)); })}; call(G.day10_2419, undefined, t165878, uint32_t(2)); }), Value(0.4), 1)) {
{
(void)({ const Value t165880 = K_75551; ({ const Value t165881[] = {({ Value t165882 = get(i_75552, NM(78), SITE(111405)); add(t165882, Value((num(get(P15_75555, NM(145), SITE(111406))) * (a2_75560 - 0.8)))); }), Value((num(get(i_75552, NM(139), SITE(111407))) - 0.5)), ({ Obj* t165883 = object(5); copyInto(t165883, ({ const Value t165884 = K_75551; ({ const Value t165885[] = {({ Value t165886 = get(i_75552, NM(137), SITE(111408)); add(t165886, Value(e_75559)); })}; invoke(t165884, NM(379), SITE(111409), t165885, uint32_t(1)); }); })); t165883->put(NM(144), TX(1197)); t165883->put(NM(718), TX(1375)); t165883->put(NM(145), get(P15_75555, NM(145), SITE(111410))); t165883->put(NM(58), TX(949)); Value{t165883}; })}; invoke(t165880, NM(157), SITE(111411), t165881, uint32_t(3)); }); });
if (less(({ const Value t165887[] = {Value((e_75559 + 5.0))}; call(r_75554, undefined, t165887, uint32_t(1)); }), Value(0.7), 0)) {
(void)({ const Value t165888 = K_75551; ({ const Value t165889[] = {({ Value t165890 = get(i_75552, NM(78), SITE(111412)); add(t165890, Value((num(get(P15_75555, NM(145), SITE(111413))) * (a2_75560 + 0.9)))); }), Value((num(get(i_75552, NM(139), SITE(111414))) - 0.5)), ({ Obj* t165891 = object(4); copyInto(t165891, ({ const Value t165892 = K_75551; ({ const Value t165893[] = {add(({ Value t165894 = get(i_75552, NM(137), SITE(111415)); add(t165894, Value(e_75559)); }), Value(4.0))}; invoke(t165892, NM(379), SITE(111416), t165893, uint32_t(1)); }); })); t165891->put(NM(144), TX(1197)); t165891->put(NM(718), TX(1375)); t165891->put(NM(145), Value((-num(get(P15_75555, NM(145), SITE(111417)))))); Value{t165891}; })}; invoke(t165888, NM(157), SITE(111418), t165889, uint32_t(3)); }); });
}
}
}
}
} }
return undefined;
}
// function 81859
Value w12256(const Call& c) { (void)c;   const Value K_75842 = c.fn->held_()[0]; const Value i_75843 = c.fn->held_()[1];   
{ double e_75860 = 0.0;
for (; (e_75860 < 4.0); (e_75860 = (e_75860 + 1.0))) {
(void)({ double t166837 = ({ double t166835 = (num(get(i_75843, NM(78), SITE(111936))) - 20.0); (t166835 + (e_75860 * 13.0)); }); double t166838 = (num(get(i_75843, NM(139), SITE(111937))) - 2.0); Value t166839 = ({ Value t166836 = get(i_75843, NM(137), SITE(111938)); add(t166836, Value(e_75860)); }); f3032(K_75842, Value(t166837), Value(t166838), t166839, Value((truthy(double(i32(e_75860) & i32(1.0))) ? 1.0 : (-1.0))), undefined); });
} }
return undefined;
}
// function 82399
Value w12318(const Call& c) { Globals& G = *now_; (void)c;   const Value dry6_76253 = c.fn->held_()[0]; const Value wet7_76254 = c.fn->held_()[1]; const Value most2_76255 = c.fn->held_()[2];  Value d_76256 = c[0]; 
return ({ const Value t168020[] = {dry6_76253, wet7_76254, Value((num(({ const Value t168021[] = {d_76256}; call(G.green2_2661, undefined, t168021, uint32_t(1)); })) * num(most2_76255)))}; call(G.rgb6_2662, undefined, t168020, uint32_t(3)); });
}
// cane 83829
Value w12400(const Call& c) { Globals& G = *now_; (void)c;     Value S37_76471 = c[0]; 
const Value t168371 = S37_76471; needObject(t168371); Value P15_76472 = get(t168371, NM(794), SITE(112868)); Value mat5_76473 = get(t168371, NM(270), SITE(112869)); Value K_76474 = get(t168371, NM(1130), SITE(112870));
(void)({ const Value t168372[] = {S37_76471, Value(0.0), Value(1.7), listed({Value(84.0), Value(146.0), Value(96.0)})}; call(G.cart_2698, undefined, t168372, uint32_t(4)); });
(void)({ const Value t168373 = P15_76472; ({ const Value t168374[] = {Value((-0.6)), Value(1.12), Value(0.7), Value(0.8), ({ const Value t168375[] = {listed({Value(178.0), Value(184.0), Value(184.0)})}; call(mat5_76473, undefined, t168375, uint32_t(1)); })}; invoke(t168373, NM(113), SITE(112871), t168374, uint32_t(5)); }); });
(void)({ const Value t168376 = P15_76472; ({ const Value t168377[] = {Value((-0.25)), Value(1.55), Value(0.36), ({ const Value t168378[] = {listed({Value(140.0), Value(146.0), Value(148.0)})}; call(mat5_76473, undefined, t168378, uint32_t(1)); })}; invoke(t168376, NM(262), SITE(112872), t168377, uint32_t(4)); }); });
(void)({ const Value t168379 = P15_76472; ({ const Value t168380[] = {({ const Value t168381 = listed({Value(0.0), Value(1.0), Value(2.0)}); ({ const Value t168382[] = {Value(function(w12401, "", 1, {K_76474, S37_76471}, 2))}; invoke(t168381, NM(16), SITE(112873), t168382, uint32_t(1)); }); }), get(S37_76471, NM(269), SITE(112874)), Value(1.0)}; invoke(t168379, NM(276), SITE(112875), t168380, uint32_t(3)); }); });
(void)({ const Value t168383 = S37_76471; ({ const Value t168384[] = {Value(function(w12402, "", 0, {P15_76472, S37_76471, mat5_76473}, 2))}; invoke(t168383, NM(585), SITE(112876), t168384, uint32_t(1)); }); });
(void)({ const Value t168385[] = {S37_76471, Value(0.1), ({ const Value t168386 = S37_76471; ({ const Value t168387[] = {G.CLOTHS_2477, Value(2.0)}; invoke(t168386, NM(1063), SITE(112877), t168387, uint32_t(2)); }); }), made(SHAPE(262), {Value(2.6)})}; call(G.sunshade_6803, undefined, t168385, uint32_t(4)); });
(void)({ const Value t168388[] = {S37_76471, listed({Value(0.5)})}; call(G.buyers2_2696, undefined, t168388, uint32_t(2)); });
return undefined;
}
// function 84031
Value w12432(const Call& c) { (void)c;     const Value t168638 = listOf(c[0]); Value k_76565 = element(t168638, 0.0); Value f3_76566 = element(t168638, 1.0); 
return listed({k_76565, Value(function(w12433, "", 1, {f3_76566}, 2))});
}
// function 85056
Value w12507(const Call& c) { Globals& G = *now_; (void)c;   const Value f3_76795 = c.fn->held_()[0];  Value K_76796 = c[0]; Value i_76797 = c[1]; Value T5_76798 = c[2]; 
if ((({ Value t169082 = ({ const Value t169076 = get(K_76796, NM(79), SITE(113246)); ({ const Value t169077[] = {Value((num(get(i_76797, NM(78), SITE(113247))) - 14.0)), get(i_76797, NM(139), SITE(113248))}; invoke(t169076, NM(54), SITE(113249), t169077, uint32_t(2)); }); }); Value t169083 = ({ const Value t169078 = get(K_76796, NM(79), SITE(113250)); ({ const Value t169079[] = {get(i_76797, NM(78), SITE(113251)), get(i_76797, NM(139), SITE(113252))}; invoke(t169078, NM(54), SITE(113253), t169079, uint32_t(2)); }); }); Jmin(Jmin(num(t169082), num(t169083)), num(({ const Value t169080 = get(K_76796, NM(79), SITE(113254)); ({ const Value t169081[] = {add(get(i_76797, NM(78), SITE(113255)), Value(14.0)), get(i_76797, NM(139), SITE(113256))}; invoke(t169080, NM(54), SITE(113257), t169081, uint32_t(2)); }); }))); }) > 0.5)) {
(void)({ const Value t169084 = f3_76795; ({ const Value t169085[] = {get(G.asia_2744, NM(1399), SITE(113258)), K_76796, i_76797, T5_76798}; invoke(t169084, NM(237), SITE(113259), t169085, uint32_t(4)); }); });
}
return undefined;
}
// function 85870
Value w12568(const Call& c) { (void)c;     Value y_77173 = c[0]; 
return listed({listed({Value((-17.0)), y_77173}), listed({Value((-13.0)), add(y_77173, Value(4.0))})});
}
// function 86318
Value w12607(const Call& c) { (void)c;   const Value time_77458 = c.fn->held_()[0]; const double R5_77466 = num(c.fn->held_()[1]);  Value __77476 = c[0]; Value e_77477 = c[1]; 
double a2_77478 = ({ double t171161 = ((num(e_77477) / 8.0) * M_PI); (t171161 + (num(time_77458) * 0.06)); });
return listed({listed({Value((50.0 - (R5_77466 * std::cos(a2_77478)))), Value((27.0 - (R5_77466 * std::sin(a2_77478))))}), listed({Value((50.0 + (R5_77466 * std::cos(a2_77478)))), Value((27.0 + (R5_77466 * std::sin(a2_77478))))})});
}
// flats 86811
Value w12651(const Call& c) { Globals& G = *now_; (void)c;     Value K_77829 = c[0]; Value q2_77830 = c[1]; Value T5_77831 = c[2]; 
Value z_77832 = get(q2_77830, NM(139), SITE(115072)); double m3_77833 = ({ Value t172112 = get(K_77829, NM(202), SITE(115073)); (num(t172112) / num(add(z_77832, get(K_77829, NM(314), SITE(115074))))); }); Value P15_77834 = ({ const Value t172113[] = {K_77829, ({ const Value t172114 = K_77829; ({ const Value t172115[] = {({ Value t172116 = get(q2_77830, NM(78), SITE(115075)); add(t172116, Value((3.0 * std::sin((num(get(K_77829, NM(154), SITE(115076))) * 0.04))))); }), z_77832}; invoke(t172114, NM(323), SITE(115077), t172115, uint32_t(2)); }); }), ({ const Value t172117 = K_77829; ({ const Value t172118[] = {Value(0.0), z_77832}; invoke(t172117, NM(324), SITE(115078), t172118, uint32_t(2)); }); }), Value(m3_77833), get(T5_77831, NM(269), SITE(115079))}; call(G.pen5_2513, undefined, t172113, uint32_t(5)); }); Value f3_77835 = get(T5_77831, NM(182), SITE(115080));
(void)({ const Value t172119[] = {K_77829, P15_77834, Value(0.0), Value(5.6), ({ const Value t172120[] = {listed({Value(232.0), Value(232.0), Value(224.0)})}; call(f3_77835, undefined, t172120, uint32_t(1)); }), made(SHAPE(517), {Value(0.5)})}; call(G.boat2_2745, undefined, t172119, uint32_t(6)); });
(void)({ const Value t172121 = P15_77834; ({ const Value t172122[] = {listed({listed({listed({Value((-2.2)), Value(0.6)}), listed({Value((-2.2)), Value(1.9)})}), listed({listed({Value((-1.2)), Value(0.6)}), listed({Value((-1.4)), Value(1.9)})}), listed({listed({Value((-2.6)), Value(1.9)}), listed({Value((-1.1)), Value(1.9)})})}), get(T5_77831, NM(269), SITE(115081)), Value(1.0)}; invoke(t172121, NM(276), SITE(115082), t172122, uint32_t(3)); }); });

(void)f12652((-1.9), 1.95, listed({Value(92.0), Value(146.0), Value(156.0)}), P15_77834, f3_77835, m3_77833);
(void)f12652(1.6, 0.55, listed({Value(222.0), Value(214.0), Value(196.0)}), P15_77834, f3_77835, m3_77833);
(void)({ const Value t172123 = P15_77834; ({ const Value t172124[] = {listed({listed({listed({Value((-1.8)), Value(3.0)}), listed({Value((-4.4)), Value((-0.2))})}), listed({listed({Value(1.8), Value(1.8)}), listed({Value(4.6), Value(3.6)}), listed({Value(7.0), Value(1.2)})})}), ({ const Value t172125 = K_77829; ({ const Value t172126[] = {get(K_77829, NM(49), SITE(115083)), Value(0.7)}; invoke(t172125, NM(263), SITE(115084), t172126, uint32_t(2)); }); }), Value(0.8)}; invoke(t172123, NM(276), SITE(115085), t172124, uint32_t(3)); }); });
return undefined;
}
// grid 87500
Value w12712(const Call& c) { Globals& G = *now_; (void)c;     Value K_78144 = c[0]; Value P15_78145 = c[1]; Value a2_78146 = c[2]; Value y_78147 = c[3]; Value w_78148 = c[4]; Value h4_78149 = c[5]; Value n3_78150 = c[6]; Value fl_78151 = c[7]; Value col_78152 = c[8]; Value s2_78153 = c[9]; Value t173056 = c[10]; if (t173056.undef()) t173056 = Value(0.68); Value u_78154 = t173056; Value t173057 = c[11]; if (t173057.undef()) t173057 = Value(0.56); Value v_78155 = t173057; 
Value g_78156 = Value(object()); const Value t173058 = K_78144; needObject(t173058); Value L3_78157 = get(t173058, NM(192), SITE(115736)); Value c2_78158 = get(t173058, NM(160), SITE(115737));
{ double e_78159 = 0.0;
for (; less(Value(e_78159), fl_78151, 0); (e_78159 = (e_78159 + 1.0))) {
{ double k_78160 = 0.0;
for (; less(Value(k_78160), n3_78150, 0); (k_78160 = (k_78160 + 1.0))) {
(void)({ const Value t173065 = ({ const Value t173062 = g_78156; const Value t173063 = Value(std::floor((num(({ const Value t173064[] = {s2_78153, Value(e_78159), Value(k_78160)}; call(G.hash_260, undefined, t173064, uint32_t(3)); })) * 6.0))); Value t173061 = element(t173062, t173063); if (!truthy(t173061)) { t173061 = Value(array()); put(t173062, t173063, t173061); } t173061; }); ({ const Value t173066[] = {listed({add(a2_78146, Value(((({ double t173067 = k_78160; (t173067 + ((1.0 - num(u_78154)) / 2.0)); }) * num(w_78148)) / num(n3_78150)))), add(y_78147, Value((((e_78159 + 0.24) * num(h4_78149)) / num(fl_78151))))})}; invoke(t173065, NM(2), SITE(115738), t173066, uint32_t(1)); }); });
} }
} }
for (Keys t173068(g_78156); t173068.next();) { Value key7_78161 = t173068.now();
{
(void)({ const Value t173069 = c2_78158; invoke(t173069, NM(180), SITE(115739), nullptr, uint32_t(0)); });
for (Walk t173070(element(g_78156, key7_78161)); t173070.next();) { const Value t173071 = listOf(t173070.now()); Value x_78162 = element(t173071, 0.0); Value b_78163 = element(t173071, 1.0);
(void)({ const Value t173072 = c2_78158; ({ const Value t173073[] = {({ const Value t173074 = P15_78145; ({ const Value t173075[] = {x_78162}; invoke(t173074, NM(114), SITE(115740), t173075, uint32_t(1)); }); }), ({ const Value t173076 = P15_78145; ({ const Value t173077[] = {add(b_78163, Value(((num(h4_78149) / num(fl_78151)) * num(v_78155))))}; invoke(t173076, NM(271), SITE(115741), t173077, uint32_t(1)); }); }), Value(({ double t173078 = ((num(w_78148) / num(n3_78150)) * num(u_78154)); (t173078 * num(get(P15_78145, NM(265), SITE(115742)))); })), Value(({ double t173079 = ((num(h4_78149) / num(fl_78151)) * num(v_78155)); (t173079 * num(get(P15_78145, NM(265), SITE(115743)))); }))}; invoke(t173072, NM(245), SITE(115744), t173073, uint32_t(4)); }); });
}
(void)({ const Value t173090 = ({ const Value t173080 = K_78144; ({ const Value t173081[] = {({ const Value t173082 = K_78144; ({ const Value t173083[] = {({ const Value t173084 = K_78144; ({ const Value t173085[] = {({ const Value t173086 = L3_78157; ({ const Value t173087[] = {col_78152}; invoke(t173086, NM(297), SITE(115745), t173087, uint32_t(1)); }); }), get(L3_78157, NM(303), SITE(115746)), Value((0.16 + (0.05 * num(key7_78161))))}; invoke(t173084, NM(264), SITE(115747), t173085, uint32_t(3)); }); }), ((Jmod(num(key7_78161), 3.0) == 2.0) ? listed({Value(206.0), Value(226.0), Value(255.0)}) : G.WARM18_2815), Value((0.9 * num(({ const Value t173088 = L3_78157; ({ const Value t173089[] = {Value(((num(key7_78161) + 0.5) / 6.0)), Value((0.37 + (0.1 * num(key7_78161))))}; invoke(t173088, NM(299), SITE(115748), t173089, uint32_t(2)); }); }))))}; invoke(t173082, NM(264), SITE(115749), t173083, uint32_t(3)); }); })}; invoke(t173080, NM(263), SITE(115750), t173081, uint32_t(1)); }); }); set(c2_78158, NM(27), t173090, SITE(115751)); t173090; });
(void)({ const Value t173091 = c2_78158; invoke(t173091, NM(182), SITE(115752), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// function 87543
Value w12718(const Call& c) { Globals& G = *now_; (void)c;     Value i_78198 = c[0]; 
return ({ Value t173145 = G.SHORES2_2837; element(t173145, get(i_78198, NM(116), SITE(115774))); });
}
// newstower 88222
Value w12742(const Call& c) { Globals& G = *now_; (void)c;     Value K_78353 = c[0]; Value i_78354 = c[1]; Value T5_78355 = c[2]; 
Value P15_78356 = ({ const Value t173471[] = {K_78353, i_78354, T5_78355}; call(G.PT3_2823, undefined, t173471, uint32_t(3)); }); Value mat5_78357 = ({ const Value t173472[] = {K_78353}; call(G.near6_2510, undefined, t173472, uint32_t(1)); }); Value wall5_78358 = ({ const Value t173473[] = {listed({Value(232.0), Value(206.0), Value(152.0)})}; call(mat5_78357, undefined, t173473, uint32_t(1)); }); Value rim4_78359 = ({ const Value t173474[] = {listed({Value(246.0), Value(236.0), Value(210.0)})}; call(mat5_78357, undefined, t173474, uint32_t(1)); }); Value dk_78360 = listed({Value(84.0), Value(82.0), Value(78.0)});
(void)({ const Value t173475[] = {K_78353, P15_78356, i_78354, Value((-40.0)), Value(40.0), mat5_78357}; call(G.quay2_2828, undefined, t173475, uint32_t(6)); });
(void)({ const Value t173476 = P15_78356; ({ const Value t173477[] = {Value((-26.0)), Value(0.0), Value(52.0), Value(13.0), wall5_78358}; invoke(t173476, NM(113), SITE(115917), t173477, uint32_t(5)); }); });
(void)({ const Value t173478 = P15_78356; ({ const Value t173479[] = {Value((-26.5)), Value(12.6), Value(53.0), Value(1.0), rim4_78359}; invoke(t173478, NM(113), SITE(115918), t173479, uint32_t(5)); }); });
(void)({ const Value t173480[] = {K_78353, P15_78356, Value((-25.0)), Value(1.0), Value(50.0), Value(11.0), Value(13.0), Value(3.0), dk_78360, Value(double(i32(num(get(i_78354, NM(137), SITE(115919)))) & i32(1023.0))), Value(0.46), Value(0.6)}; call(G.grid_2831, undefined, t173480, uint32_t(12)); });
{ double e_78361 = 0.0;
for (; (e_78361 < 7.0); (e_78361 = (e_78361 + 1.0))) {
{
double x_78362 = ((-21.0) + (e_78361 * 7.0));
(void)({ const Value t173482 = P15_78356; ({ const Value t173483[] = {listed({listed({Value((x_78362 - 1.5)), Value(0.1)}), listed({Value((x_78362 - 1.5)), Value(3.0)}), listed({Value((x_78362 - 1.4)), Value(4.4), Value(x_78362), Value(4.5)}), listed({Value((x_78362 + 1.4)), Value(4.4), Value((x_78362 + 1.5)), Value(3.0)}), listed({Value((x_78362 + 1.5)), Value(0.1)})}), ({ const Value t173484 = K_78353; ({ const Value t173485[] = {({ const Value t173486 = K_78353; ({ const Value t173487[] = {({ const Value t173488 = get(K_78353, NM(192), SITE(115920)); ({ const Value t173489[] = {listed({Value(92.0), Value(82.0), Value(70.0)})}; invoke(t173488, NM(297), SITE(115921), t173489, uint32_t(1)); }); }), G.WARM18_2815, Value((0.7 * num(get(get(K_78353, NM(192), SITE(115922)), NM(224), SITE(115923)))))}; invoke(t173486, NM(264), SITE(115924), t173487, uint32_t(3)); }); })}; invoke(t173484, NM(263), SITE(115925), t173485, uint32_t(1)); }); })}; invoke(t173482, NM(513), SITE(115926), t173483, uint32_t(2)); }); });
}
} }
(void)({ const Value t173490 = P15_78356; ({ const Value t173491[] = {Value((-11.0)), Value(13.0), Value(22.0), Value(38.0), wall5_78358}; invoke(t173490, NM(113), SITE(115927), t173491, uint32_t(5)); }); });
(void)({ const Value t173492[] = {K_78353, P15_78356, Value((-10.0)), Value(14.0), Value(20.0), Value(36.0), Value(6.0), Value(10.0), dk_78360, Value(double(i32(num(add(get(i_78354, NM(137), SITE(115928)), Value(3.0)))) & i32(1023.0))), Value(0.5), Value(0.6)}; call(G.grid_2831, undefined, t173492, uint32_t(12)); });
(void)({ const Value t173493 = P15_78356; ({ const Value t173494[] = {Value((-11.6)), Value(50.6), Value(23.2), Value(1.2), rim4_78359}; invoke(t173493, NM(113), SITE(115929), t173494, uint32_t(5)); }); });
(void)({ const Value t173495 = P15_78356; ({ const Value t173496[] = {Value((-7.6)), Value(51.6), Value(15.2), Value(11.0), wall5_78358}; invoke(t173495, NM(113), SITE(115930), t173496, uint32_t(5)); }); });
for (Walk t173497(listed({Value((-4.6)), Value(0.0), Value(4.6)})); t173497.next();) { Value x_78363 = t173497.now();
(void)({ const Value t173498 = P15_78356; ({ const Value t173499[] = {listed({listed({Value((num(x_78363) - 1.2)), Value(53.0)}), listed({Value((num(x_78363) - 1.2)), Value(57.6)}), listed({Value((num(x_78363) - 1.0)), Value(59.4), x_78363, Value(59.5)}), listed({add(x_78363, Value(1.0)), Value(59.4), add(x_78363, Value(1.2)), Value(57.6)}), listed({add(x_78363, Value(1.2)), Value(53.0)})}), ({ const Value t173500[] = {K_78353, Value((0.2 + (num(x_78363) * 0.05)))}; call(G.pane3_2512, undefined, t173500, uint32_t(2)); })}; invoke(t173498, NM(513), SITE(115931), t173499, uint32_t(2)); }); });
}
(void)({ const Value t173501 = P15_78356; ({ const Value t173502[] = {Value((-8.2)), Value(62.4), Value(16.4), Value(1.0), rim4_78359}; invoke(t173501, NM(113), SITE(115932), t173502, uint32_t(5)); }); });
(void)({ const Value t173503 = P15_78356; ({ const Value t173504[] = {Value((-4.6)), Value(63.4), Value(9.2), Value(6.0), wall5_78358}; invoke(t173503, NM(113), SITE(115933), t173504, uint32_t(5)); }); });
(void)({ const Value t173505 = P15_78356; ({ const Value t173506[] = {Value((-2.6)), Value(69.4), Value(5.2), Value(4.0), wall5_78358}; invoke(t173505, NM(113), SITE(115934), t173506, uint32_t(5)); }); });
(void)({ const Value t173507 = P15_78356; ({ const Value t173508[] = {listed({listed({Value((-2.8)), Value(73.4)}), listed({Value((-2.6)), Value(76.0), Value(0.0), Value(76.6)}), listed({Value(2.6), Value(76.0), Value(2.8), Value(73.4)})}), ({ const Value t173509[] = {listed({Value(196.0), Value(116.0), Value(76.0)})}; call(mat5_78357, undefined, t173509, uint32_t(1)); })}; invoke(t173507, NM(513), SITE(115935), t173508, uint32_t(2)); }); });
(void)({ const Value t173510 = P15_78356; ({ const Value t173511[] = {listed({listed({listed({Value(0.0), Value(76.6)}), listed({Value(0.0), Value(80.0)})})}), ({ const Value t173512[] = {listed({Value(206.0), Value(190.0), Value(140.0)})}; call(mat5_78357, undefined, t173512, uint32_t(1)); }), Value(1.2)}; invoke(t173510, NM(276), SITE(115936), t173511, uint32_t(3)); }); });
for (Walk t173513(listed({Value((-10.6)), Value(10.6)})); t173513.next();) { Value x_78364 = t173513.now();
(void)({ const Value t173514 = P15_78356; ({ const Value t173515[] = {listed({listed({Value((num(x_78364) - 0.8)), Value(51.8)}), listed({Value((num(x_78364) - 0.5)), Value(55.0)}), listed({x_78364, Value(56.6)}), listed({add(x_78364, Value(0.5)), Value(55.0)}), listed({add(x_78364, Value(0.8)), Value(51.8)})}), rim4_78359}; invoke(t173514, NM(275), SITE(115937), t173515, uint32_t(2)); }); });
}
(void)({ const Value t173516 = P15_78356; ({ const Value t173517[] = {listed({listed({Value(5.5), Value(13.0)}), listed({Value(5.5), Value(51.0)}), listed({Value(11.0), Value(51.0)}), listed({Value(11.0), Value(13.0)})}), ({ const Value t173518[] = {K_78353, Value(0.08)}; call(G.dark2_2824, undefined, t173518, uint32_t(2)); }), Value(false)}; invoke(t173516, NM(275), SITE(115938), t173517, uint32_t(3)); }); });
if (less(get(get(K_78353, NM(192), SITE(115939)), NM(224), SITE(115940)), Value(0.01), 1)) {
{
(void)({ const Value t173519[] = {K_78353, ({ const Value t173520 = P15_78356; ({ const Value t173521[] = {Value(0.0)}; invoke(t173520, NM(114), SITE(115941), t173521, uint32_t(1)); }); }), ({ const Value t173522 = P15_78356; ({ const Value t173523[] = {Value(56.0)}; invoke(t173522, NM(271), SITE(115942), t173523, uint32_t(1)); }); }), Value((16.0 * num(get(P15_78356, NM(265), SITE(115943))))), listed({Value(255.0), Value(196.0), Value(122.0)}), Value((0.36 * num(get(get(K_78353, NM(192), SITE(115944)), NM(224), SITE(115945)))))}; call(G.glow3_2514, undefined, t173519, uint32_t(6)); });
(void)({ const Value t173524[] = {K_78353, ({ const Value t173525 = P15_78356; ({ const Value t173526[] = {Value(0.0)}; invoke(t173525, NM(114), SITE(115946), t173526, uint32_t(1)); }); }), ({ const Value t173527 = P15_78356; ({ const Value t173528[] = {Value(30.0)}; invoke(t173527, NM(271), SITE(115947), t173528, uint32_t(1)); }); }), Value((24.0 * num(get(P15_78356, NM(265), SITE(115948))))), listed({Value(255.0), Value(176.0), Value(110.0)}), Value((0.18 * num(get(get(K_78353, NM(192), SITE(115949)), NM(224), SITE(115950)))))}; call(G.glow3_2514, undefined, t173524, uint32_t(6)); });
}
}
for (Walk t173529(listed({Value((-34.0)), Value(34.0)})); t173529.next();) { Value x_78365 = t173529.now();
(void)({ double t173531 = double(i32(num(add(get(i_78354, NM(137), SITE(115951)), x_78365))) & i32(1023.0)); f3061(K_78353, P15_78356, x_78365, Value(15.0), Value(t173531), ({ const Value t173530[] = {G.LEAF2_2818}; call(mat5_78357, undefined, t173530, uint32_t(1)); }), TX(2124)); });
}
return undefined;
}
// grandhotel 88453
Value w12763(const Call& c) { Globals& G = *now_; (void)c;     Value K_78498 = c[0]; Value i_78499 = c[1]; Value T5_78500 = c[2]; 
Value P15_78501 = ({ const Value t173999[] = {K_78498, i_78499, T5_78500}; call(G.PT3_2823, undefined, t173999, uint32_t(3)); }); const Value t174000 = T5_78500; needObject(t174000); Value mat5_78502 = get(t174000, NM(270), SITE(116207)); Value wall5_78503 = ({ const Value t174001[] = {listed({Value(206.0), Value(198.0), Value(186.0)})}; call(mat5_78502, undefined, t174001, uint32_t(1)); }); Value tile_78504 = ({ const Value t174002[] = {listed({Value(176.0), Value(84.0), Value(62.0)})}; call(mat5_78502, undefined, t174002, uint32_t(1)); }); Value terra_78505 = ({ const Value t174003[] = {listed({Value(196.0), Value(112.0), Value(82.0)})}; call(mat5_78502, undefined, t174003, uint32_t(1)); }); Value dk_78506 = listed({Value(84.0), Value(80.0), Value(78.0)});
(void)({ const Value t174004 = P15_78501; ({ const Value t174005[] = {Value((-42.0)), Value(0.0), Value(84.0), Value(15.0), wall5_78503}; invoke(t174004, NM(113), SITE(116208), t174005, uint32_t(5)); }); });
(void)({ const Value t174006 = P15_78501; ({ const Value t174007[] = {listed({listed({Value((-43.0)), Value(14.8)}), listed({Value((-40.0)), Value(18.6)}), listed({Value(40.0), Value(18.6)}), listed({Value(43.0), Value(14.8)})}), tile_78504}; invoke(t174006, NM(275), SITE(116209), t174007, uint32_t(2)); }); });
(void)({ const Value t174008[] = {K_78498, P15_78501, Value((-41.0)), Value(5.4), Value(82.0), Value(9.0), Value(24.0), Value(2.0), dk_78506, Value(double(i32(num(get(i_78499, NM(137), SITE(116210)))) & i32(1023.0))), Value(0.44), Value(0.6)}; call(G.grid_2831, undefined, t174008, uint32_t(12)); });
{ double e_78507 = 0.0;
for (; (e_78507 < 17.0); (e_78507 = (e_78507 + 1.0))) {
{
double x_78508 = ((-40.0) + (e_78507 * 5.0));
if ((std::fabs(x_78508) < 7.0)) {
continue;
}
(void)({ const Value t174010 = P15_78501; ({ const Value t174011[] = {listed({listed({Value((x_78508 - 1.6)), Value(0.2)}), listed({Value((x_78508 - 1.6)), Value(2.6)}), listed({Value((x_78508 - 1.5)), Value(4.2), Value(x_78508), Value(4.3)}), listed({Value((x_78508 + 1.5)), Value(4.2), Value((x_78508 + 1.6)), Value(2.6)}), listed({Value((x_78508 + 1.6)), Value(0.2)})}), ({ const Value t174012 = K_78498; ({ const Value t174013[] = {({ const Value t174014 = K_78498; ({ const Value t174015[] = {({ const Value t174016 = get(K_78498, NM(192), SITE(116211)); ({ const Value t174017[] = {listed({Value(104.0), Value(90.0), Value(78.0)})}; invoke(t174016, NM(297), SITE(116212), t174017, uint32_t(1)); }); }), G.WARM18_2815, Value((0.6 * num(get(get(K_78498, NM(192), SITE(116213)), NM(224), SITE(116214)))))}; invoke(t174014, NM(264), SITE(116215), t174015, uint32_t(3)); }); })}; invoke(t174012, NM(263), SITE(116216), t174013, uint32_t(1)); }); })}; invoke(t174010, NM(513), SITE(116217), t174011, uint32_t(2)); }); });
}
} }
(void)({ const Value t174018 = P15_78501; ({ const Value t174019[] = {Value((-42.4)), Value(4.9), Value(84.8), Value(0.5), terra_78505, Value(false)}; invoke(t174018, NM(113), SITE(116218), t174019, uint32_t(6)); }); });
(void)({ const Value t174020 = P15_78501; ({ const Value t174021[] = {Value((-9.0)), Value(0.0), Value(18.0), Value(21.0), wall5_78503}; invoke(t174020, NM(113), SITE(116219), t174021, uint32_t(5)); }); });
(void)({ const Value t174022 = P15_78501; ({ const Value t174023[] = {listed({listed({Value((-5.0)), Value(0.0)}), listed({Value((-5.0)), Value(5.0)}), listed({Value((-4.6)), Value(9.4), Value(0.0), Value(9.6)}), listed({Value(4.6), Value(9.4), Value(5.0), Value(5.0)}), listed({Value(5.0), Value(0.0)})}), terra_78505}; invoke(t174022, NM(513), SITE(116220), t174023, uint32_t(2)); }); });
(void)({ const Value t174024 = P15_78501; ({ const Value t174025[] = {listed({listed({Value((-3.8)), Value(0.0)}), listed({Value((-3.8)), Value(5.0)}), listed({Value((-3.4)), Value(8.2), Value(0.0), Value(8.3)}), listed({Value(3.4), Value(8.2), Value(3.8), Value(5.0)}), listed({Value(3.8), Value(0.0)})}), ({ const Value t174026 = K_78498; ({ const Value t174027[] = {({ const Value t174028 = K_78498; ({ const Value t174029[] = {({ const Value t174030 = get(K_78498, NM(192), SITE(116221)); ({ const Value t174031[] = {listed({Value(92.0), Value(78.0), Value(68.0)})}; invoke(t174030, NM(297), SITE(116222), t174031, uint32_t(1)); }); }), G.WARM18_2815, Value((0.75 * num(get(get(K_78498, NM(192), SITE(116223)), NM(224), SITE(116224)))))}; invoke(t174028, NM(264), SITE(116225), t174029, uint32_t(3)); }); })}; invoke(t174026, NM(263), SITE(116226), t174027, uint32_t(1)); }); })}; invoke(t174024, NM(513), SITE(116227), t174025, uint32_t(2)); }); });
(void)({ const Value t174032 = P15_78501; ({ const Value t174033[] = {listed({listed({Value((-8.6)), Value(21.0)}), listed({Value((-8.4)), Value(28.0), Value(0.0), Value(28.6)}), listed({Value(8.4), Value(28.0), Value(8.6), Value(21.0)})}), tile_78504}; invoke(t174032, NM(513), SITE(116228), t174033, uint32_t(2)); }); });
(void)({ const Value t174034 = P15_78501; ({ const Value t174035[] = {Value((-1.6)), Value(28.2), Value(3.2), Value(3.4), wall5_78503}; invoke(t174034, NM(113), SITE(116229), t174035, uint32_t(5)); }); });
(void)({ const Value t174036 = P15_78501; ({ const Value t174037[] = {listed({listed({Value((-2.0)), Value(31.6)}), listed({Value(0.0), Value(34.6)}), listed({Value(2.0), Value(31.6)})}), tile_78504}; invoke(t174036, NM(275), SITE(116230), t174037, uint32_t(2)); }); });
for (Walk t174038(listed({Value((-1.0)), Value(1.0)})); t174038.next();) { Value d_78509 = t174038.now();
{
double x_78510 = (num(d_78509) * 17.0);
(void)({ const Value t174039 = P15_78501; ({ const Value t174040[] = {Value((x_78510 - 3.4)), Value(0.0), Value(6.8), Value(38.0), wall5_78503}; invoke(t174039, NM(113), SITE(116231), t174040, uint32_t(5)); }); });
(void)({ const Value t174041 = P15_78501; ({ const Value t174042[] = {Value((x_78510 + 1.4)), Value(0.0), Value(2.0), Value(38.0), ({ const Value t174043[] = {K_78498, Value(0.1)}; call(G.dark2_2824, undefined, t174043, uint32_t(2)); }), Value(false)}; invoke(t174041, NM(113), SITE(116232), t174042, uint32_t(6)); }); });
{ double e_78511 = 0.0;
for (; (e_78511 < 5.0); (e_78511 = (e_78511 + 1.0))) {
(void)({ const Value t174045 = P15_78501; ({ const Value t174046[] = {Value((x_78510 - 0.8)), Value((6.0 + (e_78511 * 5.6))), Value(1.6), Value(2.6), ({ const Value t174047[] = {K_78498, ({ const Value t174048[] = {get(i_78499, NM(137), SITE(116233)), Value(e_78511), d_78509}; call(G.hash_260, undefined, t174048, uint32_t(3)); })}; call(G.pane3_2512, undefined, t174047, uint32_t(2)); }), Value(false)}; invoke(t174045, NM(113), SITE(116234), t174046, uint32_t(6)); }); });
} }
(void)({ const Value t174049 = P15_78501; ({ const Value t174050[] = {Value((x_78510 - 4.2)), Value(33.4), Value(8.4), Value(0.8), terra_78505}; invoke(t174049, NM(113), SITE(116235), t174050, uint32_t(5)); }); });
(void)({ const Value t174051 = P15_78501; ({ const Value t174052[] = {listed({listed({Value((x_78510 - 1.8)), Value(34.4)}), listed({Value((x_78510 - 1.8)), Value(36.0)}), listed({Value(x_78510), Value(38.0), Value((x_78510 + 1.8)), Value(36.0)}), listed({Value((x_78510 + 1.8)), Value(34.4)})}), ({ const Value t174053[] = {K_78498, Value(0.3)}; call(G.pane3_2512, undefined, t174053, uint32_t(2)); })}; invoke(t174051, NM(513), SITE(116236), t174052, uint32_t(2)); }); });
(void)({ const Value t174054 = P15_78501; ({ const Value t174055[] = {listed({listed({Value((x_78510 - 3.8)), Value(38.0)}), listed({Value((x_78510 - 1.6)), Value(43.0)}), listed({Value(x_78510), Value(48.6)}), listed({Value((x_78510 + 1.6)), Value(43.0)}), listed({Value((x_78510 + 3.8)), Value(38.0)})}), tile_78504}; invoke(t174054, NM(275), SITE(116237), t174055, uint32_t(2)); }); });
(void)({ const Value t174056 = P15_78501; ({ const Value t174057[] = {listed({listed({listed({Value(x_78510), Value(48.6)}), listed({Value(x_78510), Value(50.6)})})}), ({ const Value t174058[] = {listed({Value(196.0), Value(170.0), Value(110.0)})}; call(mat5_78502, undefined, t174058, uint32_t(1)); }), Value(1.1)}; invoke(t174056, NM(276), SITE(116238), t174057, uint32_t(3)); }); });
}
}
if (less(get(get(K_78498, NM(192), SITE(116239)), NM(224), SITE(116240)), Value(0.01), 1)) {
for (Walk t174059(listed({Value((-17.0)), Value(0.0), Value(17.0)})); t174059.next();) { Value x_78512 = t174059.now();
(void)({ const Value t174060[] = {K_78498, ({ const Value t174061 = P15_78501; ({ const Value t174062[] = {x_78512}; invoke(t174061, NM(114), SITE(116241), t174062, uint32_t(1)); }); }), ({ const Value t174063 = P15_78501; ({ const Value t174064[] = {Value(34.0)}; invoke(t174063, NM(271), SITE(116242), t174064, uint32_t(1)); }); }), Value((13.0 * num(get(P15_78501, NM(265), SITE(116243))))), listed({Value(255.0), Value(200.0), Value(130.0)}), Value((0.3 * num(get(get(K_78498, NM(192), SITE(116244)), NM(224), SITE(116245)))))}; call(G.glow3_2514, undefined, t174060, uint32_t(6)); });
}
}
for (Walk t174065(listed({Value((-48.0)), Value((-28.0)), Value(28.0), Value(48.0)})); t174065.next();) { Value x_78513 = t174065.now();
(void)({ double t174068 = double(i32(num(add(get(i_78499, NM(137), SITE(116246)), x_78513))) & i32(1023.0)); Value t174069 = ({ const Value t174066 = T5_78500; ({ const Value t174067[] = {G.LEAF2_2818}; invoke(t174066, NM(270), SITE(116247), t174067, uint32_t(1)); }); }); f3061(K_78498, P15_78501, x_78513, Value(12.0), Value(t174068), t174069, (truthy(double(i32(num(x_78513)) & i32(4.0))) ? TX(2124) : TX(2134))); });
}
(void)({ const Value t174070[] = {K_78498, P15_78501, ({ const Value t174071 = global(NM(175), SITE(116248)); ({ const Value t174072[] = {made(SHAPE(12), {Value(9.0)}), Value(function(w12764, "", 2, {}, 2))}; invoke(t174071, NM(131), SITE(116249), t174072, uint32_t(2)); }); }), G.WARM18_2815, Value(1.0), Value(2.0)}; call(G.lampRow_2569, undefined, t174070, uint32_t(6)); });
return undefined;
}
// cathedral 88485
Value w12765(const Call& c) { Globals& G = *now_; (void)c;     Value K_78516 = c[0]; Value i_78517 = c[1]; Value T5_78518 = c[2]; 
Value P15_78519 = ({ const Value t174073[] = {K_78516, i_78517, T5_78518}; call(G.PT3_2823, undefined, t174073, uint32_t(3)); }); Value mat5_78520 = ({ const Value t174074[] = {K_78516}; call(G.near6_2510, undefined, t174074, uint32_t(1)); }); Value wall5_78521 = ({ const Value t174075[] = {listed({Value(238.0), Value(232.0), Value(216.0)})}; call(mat5_78520, undefined, t174075, uint32_t(1)); }); Value dk_78522 = ({ const Value t174076[] = {listed({Value(84.0), Value(76.0), Value(68.0)})}; call(mat5_78520, undefined, t174076, uint32_t(1)); }); Value tile_78523 = ({ const Value t174077[] = {listed({Value(182.0), Value(96.0), Value(68.0)})}; call(mat5_78520, undefined, t174077, uint32_t(1)); });
(void)({ const Value t174078 = P15_78519; ({ const Value t174079[] = {Value((-9.0)), Value(0.0), Value(18.0), Value(9.6), wall5_78521}; invoke(t174078, NM(113), SITE(116250), t174079, uint32_t(5)); }); });
(void)({ const Value t174080 = P15_78519; ({ const Value t174081[] = {listed({listed({Value((-9.0)), Value(9.6)}), listed({Value((-7.4)), Value(11.0)}), listed({Value((-6.0)), Value(11.0)}), listed({Value((-5.4)), Value(13.6)}), listed({Value((-3.4)), Value(13.8)}), listed({Value((-2.6)), Value(16.2)}), listed({Value(2.6), Value(16.2)}), listed({Value(3.4), Value(13.8)}), listed({Value(5.4), Value(13.6)}), listed({Value(6.0), Value(11.0)}), listed({Value(7.4), Value(11.0)}), listed({Value(9.0), Value(9.6)})}), wall5_78521}; invoke(t174080, NM(275), SITE(116251), t174081, uint32_t(2)); }); });
for (Walk t174082(listed({listed({Value((-3.6)), Value(10.6), Value(0.75)}), listed({Value(0.0), Value(10.6), Value(0.75)}), listed({Value(3.6), Value(10.6), Value(0.75)}), listed({Value(0.0), Value(13.2), Value(0.8)})})); t174082.next();) { const Value t174083 = listOf(t174082.now()); Value x_78524 = element(t174083, 0.0); Value y_78525 = element(t174083, 1.0); Value r_78526 = element(t174083, 2.0);
{
(void)({ const Value t174084 = P15_78519; ({ const Value t174085[] = {listed({listed({Value((num(x_78524) - num(r_78526))), y_78525}), listed({Value((num(x_78524) - num(r_78526))), add(y_78525, Value(1.2))}), listed({x_78524, add(y_78525, Value(2.3)), add(x_78524, r_78526), add(y_78525, Value(1.2))}), listed({add(x_78524, r_78526), y_78525})}), dk_78522}; invoke(t174084, NM(513), SITE(116252), t174085, uint32_t(2)); }); });
(void)({ const Value t174086 = P15_78519; ({ const Value t174087[] = {listed({listed({Value((num(x_78524) - 0.45)), add(y_78525, Value(0.3))}), listed({Value((num(x_78524) - 0.3)), add(y_78525, Value(1.2)), x_78524, add(y_78525, Value(1.3))}), listed({add(x_78524, Value(0.3)), add(y_78525, Value(1.2)), add(x_78524, Value(0.45)), add(y_78525, Value(0.3))})}), ({ const Value t174088[] = {listed({Value(176.0), Value(142.0), Value(84.0)})}; call(mat5_78520, undefined, t174088, uint32_t(1)); })}; invoke(t174086, NM(513), SITE(116253), t174087, uint32_t(2)); }); });
}
}
(void)({ const Value t174089 = P15_78519; ({ const Value t174090[] = {listed({listed({listed({Value(0.0), Value(16.2)}), listed({Value(0.0), Value(18.4)})}), listed({listed({Value((-0.7)), Value(17.6)}), listed({Value(0.7), Value(17.6)})})}), ({ const Value t174091[] = {listed({Value(112.0), Value(88.0), Value(66.0)})}; call(mat5_78520, undefined, t174091, uint32_t(1)); }), Value(1.6)}; invoke(t174089, NM(276), SITE(116254), t174090, uint32_t(3)); }); });
(void)({ const Value t174092 = P15_78519; ({ const Value t174093[] = {Value((-3.0)), Value(0.0), Value(6.0), Value(6.4), ({ const Value t174094[] = {listed({Value(222.0), Value(208.0), Value(180.0)})}; call(mat5_78520, undefined, t174094, uint32_t(1)); })}; invoke(t174092, NM(113), SITE(116255), t174093, uint32_t(5)); }); });
(void)({ const Value t174095 = P15_78519; ({ const Value t174096[] = {listed({listed({Value((-1.5)), Value(0.0)}), listed({Value((-1.5)), Value(3.6)}), listed({Value(0.0), Value(5.4), Value(1.5), Value(3.6)}), listed({Value(1.5), Value(0.0)})}), ({ const Value t174097[] = {listed({Value(104.0), Value(66.0), Value(50.0)})}; call(mat5_78520, undefined, t174097, uint32_t(1)); })}; invoke(t174095, NM(513), SITE(116256), t174096, uint32_t(2)); }); });
(void)({ const Value t174098 = P15_78519; ({ const Value t174099[] = {Value(0.0), Value(7.8), Value(0.8), ({ const Value t174100[] = {K_78516, Value(0.4), listed({Value(226.0), Value(170.0), Value(120.0)})}; call(G.pane3_2512, undefined, t174100, uint32_t(3)); })}; invoke(t174098, NM(262), SITE(116257), t174099, uint32_t(4)); }); });
(void)({ const Value t174101 = P15_78519; ({ const Value t174102[] = {Value(9.0), Value(0.0), Value(13.0), Value(7.4), wall5_78521}; invoke(t174101, NM(113), SITE(116258), t174102, uint32_t(5)); }); });
(void)({ const Value t174103 = P15_78519; ({ const Value t174104[] = {listed({listed({Value(8.6), Value(7.2)}), listed({Value(10.0), Value(9.6)}), listed({Value(21.0), Value(9.6)}), listed({Value(22.6), Value(7.2)})}), tile_78523}; invoke(t174103, NM(275), SITE(116259), t174104, uint32_t(2)); }); });
for (Walk t174105(listed({Value(11.4), Value(15.0), Value(18.6)})); t174105.next();) { Value x_78527 = t174105.now();
(void)({ const Value t174106 = P15_78519; ({ const Value t174107[] = {listed({listed({Value((num(x_78527) - 0.8)), Value(2.0)}), listed({Value((num(x_78527) - 0.8)), Value(4.6)}), listed({x_78527, Value(6.0), add(x_78527, Value(0.8)), Value(4.6)}), listed({add(x_78527, Value(0.8)), Value(2.0)})}), ({ const Value t174108[] = {K_78516, Value((num(x_78527) * 0.05)), listed({Value(226.0), Value(170.0), Value(120.0)})}; call(G.pane3_2512, undefined, t174108, uint32_t(3)); })}; invoke(t174106, NM(513), SITE(116260), t174107, uint32_t(2)); }); });
}
(void)({ const Value t174109[] = {K_78516, P15_78519, listed({listed({Value((-3.8)), Value(4.0)}), listed({Value(3.8), Value(4.0)})}), G.WARM18_2815, Value(1.0), Value(3.0)}; call(G.lampRow_2569, undefined, t174109, uint32_t(6)); });
if (less(get(get(K_78516, NM(192), SITE(116261)), NM(224), SITE(116262)), Value(0.01), 1)) {
(void)({ const Value t174110[] = {K_78516, ({ const Value t174111 = P15_78519; ({ const Value t174112[] = {Value(0.0)}; invoke(t174111, NM(114), SITE(116263), t174112, uint32_t(1)); }); }), ({ const Value t174113 = P15_78519; ({ const Value t174114[] = {Value(8.0)}; invoke(t174113, NM(271), SITE(116264), t174114, uint32_t(1)); }); }), Value((13.0 * num(get(P15_78519, NM(265), SITE(116265))))), listed({Value(255.0), Value(206.0), Value(140.0)}), Value((0.26 * num(get(get(K_78516, NM(192), SITE(116266)), NM(224), SITE(116267)))))}; call(G.glow3_2514, undefined, t174110, uint32_t(6)); });
}
(void)({ Value t174116 = get(i_78517, NM(137), SITE(116268)); f3061(K_78516, P15_78519, Value((-13.0)), Value(9.0), t174116, ({ const Value t174115[] = {G.LEAF2_2818}; call(mat5_78520, undefined, t174115, uint32_t(1)); }), TX(2134)); });
return undefined;
}
// function 88817
Value w12802(const Call& c) { (void)c;     const Value t174903 = listOf(c[0]); Value x_78775 = element(t174903, 0.0); Value y_78776 = element(t174903, 1.0); 
return listed({x_78775, Value((num(y_78776) - 3.0))});
}
// poolhotel 89893
Value w12911(const Call& c) { Globals& G = *now_; (void)c;     Value K_79443 = c[0]; Value i_79444 = c[1]; Value T5_79445 = c[2]; 
Value P15_79446 = ({ const Value t176930[] = {K_79443, get(T5_79445, NM(114), SITE(117798)), add(({ const Value t176931 = K_79443; ({ const Value t176932[] = {({ const Value t176933 = get(K_79443, NM(150), SITE(117799)); ({ const Value t176934[] = {get(i_79444, NM(78), SITE(117800))}; invoke(t176933, NM(42), SITE(117801), t176934, uint32_t(1)); }); }), get(i_79444, NM(139), SITE(117802))}; invoke(t176931, NM(324), SITE(117803), t176932, uint32_t(2)); }); }), Value(1.0)), get(T5_79445, NM(265), SITE(117804)), get(T5_79445, NM(49), SITE(117805))}; call(G.pen5_2513, undefined, t176930, uint32_t(5)); }); Value mat5_79447 = ({ const Value t176935[] = {K_79443}; call(G.near6_2510, undefined, t176935, uint32_t(1)); }); const Value t176936 = K_79443; needObject(t176936); Value L3_79448 = get(t176936, NM(192), SITE(117806)); double w_79449 = 52.0; double a2_79450 = (-26.0); Value wall5_79451 = ({ const Value t176937[] = {listed({Value(240.0), Value(236.0), Value(226.0)})}; call(mat5_79447, undefined, t176937, uint32_t(1)); });
(void)({ const double t176938 = 0.9; set(get(K_79443, NM(160), SITE(117807)), NM(183), Value(t176938), SITE(117808)); t176938; });
(void)({ const Value t176939 = P15_79446; ({ const Value t176940[] = {listed({listed({Value(a2_79450), Value(0.0)}), listed({Value(a2_79450), Value(30.0)}), listed({Value(0.0), Value(34.0), Value((a2_79450 + w_79449)), Value(30.0)}), listed({Value((a2_79450 + w_79449)), Value(0.0)})}), wall5_79451}; invoke(t176939, NM(513), SITE(117809), t176940, uint32_t(2)); }); });
{ double f3_79452 = 0.0;
for (; (f3_79452 < 8.0); (f3_79452 = (f3_79452 + 1.0))) {
{
double y_79453 = (5.0 + (f3_79452 * 3.2));
(void)({ const Value t176942 = P15_79446; ({ const Value t176943[] = {listed({listed({Value((a2_79450 + 1.0)), Value(y_79453)}), listed({Value((a2_79450 + 1.0)), Value((y_79453 + 1.7))}), listed({Value(0.0), Value(((y_79453 + 1.7) + ((0.4 * f3_79452) / 2.0))), Value(((a2_79450 + w_79449) - 1.0)), Value((y_79453 + 1.7))}), listed({Value(((a2_79450 + w_79449) - 1.0)), Value(y_79453)}), listed({Value(0.0), Value((y_79453 + ((0.4 * f3_79452) / 2.0))), Value((a2_79450 + 1.0)), Value(y_79453)})}), ({ const Value t176944 = K_79443; ({ const Value t176945[] = {({ const Value t176946 = K_79443; ({ const Value t176947[] = {({ const Value t176948 = L3_79448; ({ const Value t176949[] = {listed({Value(84.0), Value(132.0), Value(146.0)})}; invoke(t176948, NM(297), SITE(117810), t176949, uint32_t(1)); }); }), get(L3_79448, NM(303), SITE(117811)), Value(0.2)}; invoke(t176946, NM(264), SITE(117812), t176947, uint32_t(3)); }); })}; invoke(t176944, NM(263), SITE(117813), t176945, uint32_t(1)); }); }), Value(false)}; invoke(t176942, NM(513), SITE(117814), t176943, uint32_t(3)); }); });
if (less(get(L3_79448, NM(224), SITE(117815)), Value(0.01), 1)) {
{ double e_79454 = 0.0;
for (; (e_79454 < 16.0); (e_79454 = (e_79454 + 1.0))) {
{
Value on13_79455 = ({ const Value t176951 = L3_79448; ({ const Value t176952[] = {({ const Value t176953[] = {get(i_79444, NM(137), SITE(117816)), Value(f3_79452), Value(e_79454)}; call(G.hash_260, undefined, t176953, uint32_t(3)); }), ({ const Value t176954[] = {get(i_79444, NM(137), SITE(117817)), Value(e_79454), Value((f3_79452 + 9.0))}; call(G.hash_260, undefined, t176954, uint32_t(3)); })}; invoke(t176951, NM(299), SITE(117818), t176952, uint32_t(2)); }); });
if (less(on13_79455, Value(0.03), 1)) {
(void)({ const Value t176955 = P15_79446; ({ const Value t176956[] = {Value(((a2_79450 + 2.0) + (e_79454 * 3.1))), Value(((y_79453 + 0.1) + ({ double t176957 = (0.2 * f3_79452); (t176957 * (1.0 - (std::fabs((e_79454 - 7.5)) / 8.0))); }))), Value(2.0), Value(1.6), ({ const Value t176958 = K_79443; ({ const Value t176959[] = {G.WARM19_2873, Value((0.84 * num(on13_79455)))}; invoke(t176958, NM(263), SITE(117819), t176959, uint32_t(2)); }); }), Value(false)}; invoke(t176955, NM(113), SITE(117820), t176956, uint32_t(6)); }); });
}
}
} }
}
}
} }
(void)({ const Value t176960 = P15_79446; ({ const Value t176961[] = {({ const Value t176962 = global(NM(175), SITE(117821)); ({ const Value t176963[] = {made(SHAPE(12), {Value(7.0)}), Value(function(w12912, "", 2, {Value(a2_79450)}, 2))}; invoke(t176962, NM(131), SITE(117822), t176963, uint32_t(2)); }); }), wall5_79451, Value(1.4)}; invoke(t176960, NM(276), SITE(117823), t176961, uint32_t(3)); }); });
(void)({ const Value t176964 = P15_79446; ({ const Value t176965[] = {Value((a2_79450 - 2.0)), Value(0.0), Value((w_79449 + 4.0)), Value(3.6), ({ const Value t176966[] = {listed({Value(226.0), Value(218.0), Value(202.0)})}; call(mat5_79447, undefined, t176966, uint32_t(1)); })}; invoke(t176964, NM(113), SITE(117824), t176965, uint32_t(5)); }); });
(void)({ const Value t176967 = P15_79446; ({ const Value t176968[] = {Value((-9.0)), Value(0.0), Value(18.0), Value(3.2), ({ const Value t176969 = K_79443; ({ const Value t176970[] = {({ const Value t176971 = K_79443; ({ const Value t176972[] = {({ const Value t176973 = L3_79448; ({ const Value t176974[] = {listed({Value(90.0), Value(124.0), Value(132.0)})}; invoke(t176973, NM(297), SITE(117825), t176974, uint32_t(1)); }); }), listed({Value(255.0), Value(220.0), Value(168.0)}), Value((0.8 * num(({ const Value t176975 = L3_79448; ({ const Value t176976[] = {Value(0.35), Value(1.0), Value((-3.0)), Value(1.0)}; invoke(t176975, NM(132), SITE(117826), t176976, uint32_t(4)); }); }))))}; invoke(t176971, NM(264), SITE(117827), t176972, uint32_t(3)); }); })}; invoke(t176969, NM(263), SITE(117828), t176970, uint32_t(1)); }); })}; invoke(t176967, NM(113), SITE(117829), t176968, uint32_t(5)); }); });
(void)({ Value t176979 = get(i_79444, NM(137), SITE(117830)); f282(K_79443, P15_79446, Value((-9.0)), 0.0, 18.0, 3.2, t176979, ({ const Value t176977 = L3_79448; ({ const Value t176978[] = {Value(0.35), Value(1.0), Value((-3.0)), Value(1.0)}; invoke(t176977, NM(132), SITE(117831), t176978, uint32_t(4)); }); })); });
(void)({ const Value t176980 = P15_79446; ({ const Value t176981[] = {({ Arr* t176982 = array(2); t176982->push(listed({listed({Value((-9.6)), Value(32.5)}), listed({Value(9.6), Value(32.5)})})); spread(t176982, ({ const Value t176983 = listed({Value((-9.0)), Value((-4.5)), Value(0.0), Value(4.5), Value(9.0)}); ({ const Value t176984[] = {Value(function(w12913, "", 1, {}, 2))}; invoke(t176983, NM(16), SITE(117832), t176984, uint32_t(1)); }); })); Value{t176982}; }), ({ const Value t176985[] = {listed({Value(120.0), Value(124.0), Value(128.0)})}; call(mat5_79447, undefined, t176985, uint32_t(1)); }), Value(1.4)}; invoke(t176980, NM(276), SITE(117833), t176981, uint32_t(3)); }); });
(void)({ const Value t176986[] = {K_79443, P15_79446, TX(8558), Value(0.0), Value(32.65), Value(3.0), get(G.NEON3_2508, NM(957), SITE(117834)), Value(1.0)}; call(G.neonText2_2516, undefined, t176986, uint32_t(8)); });
for (Walk t176987(listed({Value((-30.0)), Value((-23.0)), Value(23.0), Value(30.0)})); t176987.next();) { Value x_79459 = t176987.now();
(void)({ double t176989 = (10.0 + double(i32(num(x_79459)) & i32(3.0))); Value t176990 = add(x_79459, Value(40.0)); f3061(K_79443, P15_79446, x_79459, Value(t176989), t176990, ({ const Value t176988[] = {G.LEAF3_2874}; call(mat5_79447, undefined, t176988, uint32_t(1)); }), TX(2124)); });
}
(void)({ const Value t176991 = P15_79446; ({ const Value t176992[] = {Value(12.0), Value(0.0), Value(15.0), Value(0.5), ({ const Value t176993[] = {listed({Value(214.0), Value(232.0), Value(232.0)})}; call(mat5_79447, undefined, t176993, uint32_t(1)); })}; invoke(t176991, NM(113), SITE(117835), t176992, uint32_t(5)); }); });
(void)({ const Value t176994 = P15_79446; ({ const Value t176995[] = {Value(12.4), Value(0.5), Value(14.2), Value(0.16), ({ const Value t176996[] = {listed({Value(72.0), Value(176.0), Value(190.0)})}; call(mat5_79447, undefined, t176996, uint32_t(1)); }), Value(false)}; invoke(t176994, NM(113), SITE(117836), t176995, uint32_t(6)); }); });
(void)({ const Value t176997 = P15_79446; ({ const Value t176998[] = {listed({listed({listed({Value(13.0), Value(0.5)}), listed({Value(13.0), Value(5.0)}), listed({Value(15.4), Value(5.0)})}), listed({listed({Value(13.8), Value(0.5)}), listed({Value(13.8), Value(5.0)})})}), ({ const Value t176999[] = {G.CREAM6_2875}; call(mat5_79447, undefined, t176999, uint32_t(1)); }), Value(1.6)}; invoke(t176997, NM(276), SITE(117837), t176998, uint32_t(3)); }); });
if (truthy(({ const Value t177000[] = {K_79443}; call(G.fair2_2887, undefined, t177000, uint32_t(1)); }))) {
{ double e_79460 = 0.0;
for (; (e_79460 < 4.0); (e_79460 = (e_79460 + 1.0))) {
{
(void)({ const Value t177002[] = {P15_79446, Value((13.0 + (e_79460 * 3.4))), ({ const Value t177003[] = {listed({Value(240.0), Value(238.0), Value(230.0)})}; call(mat5_79447, undefined, t177003, uint32_t(1)); }), Value(double(i32(e_79460) & i32(1.0)))}; call(G.lounger_2794, undefined, t177002, uint32_t(4)); });
(void)({ const Value t177004[] = {K_79443, P15_79446, Value((14.4 + (e_79460 * 3.4))), Value(2.3), ({ const Value t177005[] = {({ Value t177006 = G.SHADE_2754; element(t177006, e_79460); })}; call(mat5_79447, undefined, t177005, uint32_t(1)); }), Value(0.0)}; call(G.parasol2_2795, undefined, t177004, uint32_t(6)); });
}
} }
}
return undefined;
}
// species 90143
Value w12935(const Call& c) { (void)c;     Value r_79518 = c[0]; 
return (less(r_79518, Value(0.36), 0) ? listed({TX(2123), Value(6.0), Value(11.0)}) : (less(r_79518, Value(0.7), 0) ? listed({TX(8579), Value(3.0), Value(5.5)}) : (less(r_79518, Value(0.86), 0) ? listed({TX(2170), Value(2.0), Value(4.0)}) : listed({TX(2134), Value(5.0), Value(8.0)}))));
}
// function 90856
Value w12980(const Call& c) { Globals& G = *now_; (void)c;     Value K0_79579 = c[0]; 
Value K_79580 = ({ const Value t177112[] = {K0_79579}; call(G.onPavement_2480, undefined, t177112, uint32_t(1)); });
(void)({ const Value t177113 = G.more6_2869; ({ const Value t177114[] = {K_79580}; invoke(t177113, NM(1405), SITE(117937), t177114, uint32_t(1)); }); });
if (truthy(({ const Value t177117 = get(({ Value t177115 = get(K_79580, NM(400), SITE(117938)); element(t177115, get(K_79580, NM(401), SITE(117939))); }), NM(3119), SITE(117940)); truthy(t177117) ? t177117 : get(({ Value t177116 = get(K_79580, NM(400), SITE(117941)); element(t177116, get(K_79580, NM(403), SITE(117942))); }), NM(3119), SITE(117943)); }))) {
(void)({ const Value t177118[] = {K_79580}; call(G.front2_2890, undefined, t177118, uint32_t(1)); });
}
return undefined;
}
// twin 91598
Value w13057(const Call& c) { Globals& G = *now_; (void)c;     Value B13_79899 = c[0]; Value w_79900 = c[1]; Value h4_79901 = c[2]; Value sd_79902 = c[3]; 
Value st4_79904 = ({ Value t177646 = G.STONE3_2969; element(t177646, Jmod(num(add(sd_79902, Value(1.0))), 5.0)); }); double W9_79905 = (num(w_79900) * 0.36); double k_79906 = (0.78 + (0.18 * num(f13058(1.0, sd_79902))));
for (Walk t177647(listed({listed({Value(((-num(w_79900)) * 0.32)), h4_79901, st4_79904}), listed({Value((num(w_79900) * 0.32)), Value((num(h4_79901) * k_79906)), ({ const Value t177649[] = {st4_79904, element(G.METAL2_2970, 0.0), Value(0.4)}; call(G.mixc3_2961, undefined, t177649, uint32_t(3)); })})})); t177647.next();) { const Value t177648 = listOf(t177647.now()); Value x_79908 = element(t177648, 0.0); Value hh_79909 = element(t177648, 1.0); Value q2_79910 = element(t177648, 2.0);
{
(void)({ const Value t177650 = B13_79899; ({ const Value t177651[] = {Value((num(x_79908) - (W9_79905 / 2.0))), Value(0.0), Value(W9_79905), hh_79909, q2_79910}; invoke(t177650, NM(113), SITE(118289), t177651, uint32_t(5)); }); });
(void)({ const Value t177652 = B13_79899; ({ const Value t177653[] = {Value(((num(x_79908) - (W9_79905 / 2.0)) + 0.8)), Value((num(add(x_79908, Value((W9_79905 / 2.0)))) - 0.8)), Value(5.0), Value((num(hh_79909) - 3.0)), Value(2.9), Value(3.7), Value(0.7), Value(0.5), add(sd_79902, Value(double(i32(num(x_79908)) | i32(0.0))))}; invoke(t177652, NM(1643), SITE(118290), t177653, uint32_t(9)); }); });
(void)({ const Value t177654 = B13_79899; ({ const Value t177655[] = {Value((num(x_79908) - (W9_79905 / 2.0))), Value(0.0), Value(W9_79905), hh_79909, Value(0.26)}; invoke(t177654, NM(15), SITE(118291), t177655, uint32_t(5)); }); });
(void)({ const Value t177656 = B13_79899; ({ const Value t177657[] = {Value((num(x_79908) - (W9_79905 / 2.0))), hh_79909, Value(W9_79905), Value(2.0), add(sd_79902, Value(4.0))}; invoke(t177656, NM(72), SITE(118292), t177657, uint32_t(5)); }); });
}
}
{ double y_79911 = (22.0 + (12.0 * num(f13058(2.0, sd_79902))));
for (; ({ double t177660 = y_79911; (t177660 < ((num(h4_79901) * k_79906) - 8.0)); }); (void)(y_79911 = ({ double t177658 = y_79911; (t177658 + (30.0 + (14.0 * num(f13058(double(i32(y_79911) | i32(0.0)), sd_79902))))); }))) {
{
(void)({ const Value t177661 = B13_79899; ({ const Value t177662[] = {Value(((-num(w_79900)) * 0.16)), Value(y_79911), Value((num(w_79900) * 0.32)), Value(4.0), element(G.STONE3_2969, 2.0)}; invoke(t177661, NM(113), SITE(118293), t177662, uint32_t(5)); }); });
(void)({ const Value t177663 = B13_79899; ({ const Value t177664[] = {Value(((-num(w_79900)) * 0.16)), Value((y_79911 + 1.0)), Value((num(w_79900) * 0.32)), Value(1.7), ({ const Value t177665 = B13_79899; ({ const Value t177666[] = {G.WARM20_2962, Value(0.95), Value(0.35)}; invoke(t177665, NM(132), SITE(118294), t177666, uint32_t(3)); }); }), Value(0.0)}; invoke(t177663, NM(113), SITE(118295), t177664, uint32_t(6)); }); });
(void)({ const Value t177667 = B13_79899; ({ const Value t177668[] = {Value(((-num(w_79900)) * 0.15)), Value((y_79911 + 4.0)), Value((num(w_79900) * 0.3)), Value(1.4), sd_79902}; invoke(t177667, NM(72), SITE(118296), t177668, uint32_t(5)); }); });
}
} }
return undefined;
}
// furnace 91693
Value w13068(const Call& c) { Globals& G = *now_; (void)c;     Value B13_79972 = c[0]; Value w_79973 = c[1]; Value h4_79974 = c[2]; Value sd_79975 = c[3]; 
Value st4_79976 = listed({Value(104.0), Value(100.0), Value(98.0)});
(void)({ const Value t177771 = B13_79972; ({ const Value t177772[] = {listed({listed({Value(((-num(w_79973)) * 0.3)), Value(0.0)}), listed({Value(((-num(w_79973)) * 0.34)), Value((num(h4_79974) * 0.5))}), listed({Value(((-num(w_79973)) * 0.16)), Value((num(h4_79974) * 0.7))}), listed({Value(((-num(w_79973)) * 0.14)), h4_79974}), listed({Value((num(w_79973) * 0.14)), h4_79974}), listed({Value((num(w_79973) * 0.16)), Value((num(h4_79974) * 0.7))}), listed({Value((num(w_79973) * 0.34)), Value((num(h4_79974) * 0.5))}), listed({Value((num(w_79973) * 0.3)), Value(0.0)})}), st4_79976}; invoke(t177771, NM(275), SITE(118340), t177772, uint32_t(2)); }); });
(void)({ const Value t177773 = B13_79972; ({ const Value t177774[] = {Value(((-num(w_79973)) * 0.34)), Value(0.0), Value((num(w_79973) * 0.68)), Value((num(h4_79974) * 0.7)), Value(0.4)}; invoke(t177773, NM(15), SITE(118341), t177774, uint32_t(5)); }); });
(void)({ const Value t177775 = B13_79972; ({ const Value t177776[] = {Value(((-num(w_79973)) * 0.2)), Value((num(h4_79974) * 0.08)), Value((num(w_79973) * 0.4)), Value((num(h4_79974) * 0.1)), ({ const Value t177777[] = {listed({Value(255.0), Value(150.0), Value(60.0)}), Value(0.95)}; call(G.css3_2960, undefined, t177777, uint32_t(2)); }), Value(0.0)}; invoke(t177775, NM(113), SITE(118342), t177776, uint32_t(6)); }); });
(void)({ const Value t177778 = B13_79972; ({ const Value t177779[] = {Value(0.0), Value((num(h4_79974) * 0.13)), Value((num(w_79973) * 0.7)), listed({Value(255.0), Value(140.0), Value(60.0)}), Value(0.7)}; invoke(t177778, NM(240), SITE(118343), t177779, uint32_t(5)); }); });
{ double i_79977 = 0.0;
for (; (i_79977 < 4.0); (i_79977 = (i_79977 + 1.0))) {
(void)({ const Value t177781 = B13_79972; ({ const Value t177782[] = {listed({listed({Value(((-num(w_79973)) * 0.33)), Value((num(h4_79974) * (0.26 + (0.07 * i_79977))))}), listed({Value((num(w_79973) * 0.33)), Value((num(h4_79974) * (0.26 + (0.07 * i_79977))))})}), null, Value(0.0), Value(0.5)}; invoke(t177781, NM(49), SITE(118344), t177782, uint32_t(4)); }); });
} }
(void)({ const Value t177783 = B13_79972; ({ const Value t177784[] = {listed({listed({Value(((-num(w_79973)) * 0.5)), Value(0.0)}), listed({Value(((-num(w_79973)) * 0.5)), Value((num(h4_79974) * 0.8))}), listed({Value(((-num(w_79973)) * 0.14)), Value((num(h4_79974) * 0.9))})}), listed({Value(128.0), Value(132.0), Value(136.0)}), Value(1.6)}; invoke(t177783, NM(49), SITE(118345), t177784, uint32_t(3)); }); });
(void)({ const Value t177785 = B13_79972; ({ const Value t177786[] = {listed({listed({Value((num(w_79973) * 0.5)), Value(0.0)}), listed({Value((num(w_79973) * 0.5)), Value((num(h4_79974) * 0.66))}), listed({Value((num(w_79973) * 0.2)), Value((num(h4_79974) * 0.74))})}), listed({Value(128.0), Value(132.0), Value(136.0)}), Value(1.6)}; invoke(t177785, NM(49), SITE(118346), t177786, uint32_t(3)); }); });
(void)({ const Value t177787 = B13_79972; ({ const Value t177788[] = {Value((num(w_79973) * 0.26)), Value(0.0), Value((num(w_79973) * 0.26)), Value((num(h4_79974) * 0.3)), element(G.STONE3_2969, 3.0)}; invoke(t177787, NM(113), SITE(118347), t177788, uint32_t(5)); }); });
(void)({ const Value t177789 = B13_79972; ({ const Value t177790[] = {Value((num(w_79973) * 0.28)), Value((num(w_79973) * 0.5)), Value(1.0), Value((num(h4_79974) * 0.28)), Value(3.0), Value(4.0), Value(0.6), Value(0.5), sd_79975, Value(0.8)}; invoke(t177789, NM(1643), SITE(118348), t177790, uint32_t(10)); }); });
(void)({ const Value t177791 = B13_79972; ({ const Value t177792[] = {listed({listed({Value(((-num(w_79973)) * 0.14)), h4_79974}), listed({Value(((-num(w_79973)) * 0.14)), add(h4_79974, Value(9.0))})}), listed({Value(180.0), Value(186.0), Value(190.0)}), Value(0.5)}; invoke(t177791, NM(49), SITE(118349), t177792, uint32_t(3)); }); });
return undefined;
}
// crates 91734
Value w13071(const Call& c) { Globals& G = *now_; (void)c;     Value B13_79996 = c[0]; Value w_79997 = c[1]; Value h4_79998 = c[2]; Value sd_79999 = c[3]; 
double W9_80000 = 6.1; double H6_80001 = 2.6;
{ double x_80002 = ((-num(w_79997)) / 2.0); double i_80003 = 0.0;
for (; ({ double t177835 = x_80002; (t177835 < ((num(w_79997) / 2.0) - W9_80000)); }); (void)(x_80002 = (x_80002 + (W9_80000 + 0.3))), (i_80003 = (i_80003 + 1.0))) {
{
double n3_80004 = (1.0 + std::floor(((num(({ const Value t177836[] = {sd_79999, Value(i_80003)}; call(G.hash_260, undefined, t177836, uint32_t(2)); })) * num(h4_79998)) / H6_80001)));
{ double j_80005 = 0.0;
for (; (j_80005 < n3_80004); (j_80005 = (j_80005 + 1.0))) {
{
Value q2_80006 = ({ Value t177839 = listed({listed({Value(196.0), Value(98.0), Value(62.0)}), listed({Value(92.0), Value(128.0), Value(148.0)}), listed({Value(214.0), Value(174.0), Value(92.0)}), listed({Value(186.0), Value(186.0), Value(180.0)}), listed({Value(104.0), Value(130.0), Value(104.0)})}); element(t177839, double(i32((num(({ const Value t177838[] = {sd_79999, Value(i_80003), Value(j_80005)}; call(G.hash_260, undefined, t177838, uint32_t(3)); })) * 5.0)) | i32(0.0))); });
(void)({ const Value t177840 = B13_79996; ({ const Value t177841[] = {Value(x_80002), Value((j_80005 * H6_80001)), Value(W9_80000), Value((H6_80001 - 0.1)), q2_80006}; invoke(t177840, NM(113), SITE(118365), t177841, uint32_t(5)); }); });
{ double e_80007 = 1.0;
for (; (e_80007 < 5.0); (e_80007 = (e_80007 + 1.0))) {
(void)({ const Value t177843 = B13_79996; ({ const Value t177844[] = {listed({listed({Value(({ double t177845 = x_80002; (t177845 + ((e_80007 * W9_80000) / 5.0)); })), Value(((j_80005 * H6_80001) + 0.3))}), listed({Value(({ double t177846 = x_80002; (t177846 + ((e_80007 * W9_80000) / 5.0)); })), Value((((j_80005 * H6_80001) + H6_80001) - 0.4))})}), null, Value(0.0), Value(0.3)}; invoke(t177843, NM(49), SITE(118366), t177844, uint32_t(4)); }); });
} }
}
} }
}
} }
return undefined;
}
// tiles2 91825
Value w13086(const Call& c) { (void)c;     Value B13_80083 = c[0]; Value l_80084 = c[1]; Value q2_80085 = c[2]; 
(void)({ const Value t177981 = B13_80083; ({ const Value t177982[] = {l_80084, q2_80085, Value(0.5)}; invoke(t177981, NM(275), SITE(118421), t177982, uint32_t(3)); }); });
const Value t177983 = B13_80083; needObject(t177983); Value c2_80086 = get(t177983, NM(160), SITE(118422)); Value xs_80087 = ({ const Value t177984 = l_80084; ({ const Value t177985[] = {Value(function(w13087, "", 1, {}, 2))}; invoke(t177984, NM(16), SITE(118423), t177985, uint32_t(1)); }); }); Value ys_80088 = ({ const Value t177986 = l_80084; ({ const Value t177987[] = {Value(function(w13088, "", 1, {}, 2))}; invoke(t177986, NM(16), SITE(118424), t177987, uint32_t(1)); }); }); double x02_80089 = num(({ const Value t177988 = global(NM(14), SITE(118425)); ({ Arr* t177989 = array(1); spread(t177989, xs_80087); const Value t177989r = invoke(t177988, NM(252), SITE(118426), t177989->a, uint32_t(t177989->n)); keep(t177989); t177989r; }); })); double x12_80090 = num(({ const Value t177990 = global(NM(14), SITE(118427)); ({ Arr* t177991 = array(1); spread(t177991, xs_80087); const Value t177991r = invoke(t177990, NM(251), SITE(118428), t177991->a, uint32_t(t177991->n)); keep(t177991); t177991r; }); })); double y02_80091 = num(({ const Value t177992 = global(NM(14), SITE(118429)); ({ Arr* t177993 = array(1); spread(t177993, ys_80088); const Value t177993r = invoke(t177992, NM(252), SITE(118430), t177993->a, uint32_t(t177993->n)); keep(t177993); t177993r; }); })); double y12_80092 = num(({ const Value t177994 = global(NM(14), SITE(118431)); ({ Arr* t177995 = array(1); spread(t177995, ys_80088); const Value t177995r = invoke(t177994, NM(251), SITE(118432), t177995->a, uint32_t(t177995->n)); keep(t177995); t177995r; }); }));
(void)({ const Value t177996 = c2_80086; invoke(t177996, NM(35), SITE(118433), nullptr, uint32_t(0)); });
(void)({ const Value t177997 = B13_80083; ({ const Value t177998[] = {l_80084}; invoke(t177997, NM(274), SITE(118434), t177998, uint32_t(1)); }); });
(void)({ const Value t177999 = c2_80086; invoke(t177999, NM(185), SITE(118435), nullptr, uint32_t(0)); });
(void)({ const Value t178000 = c2_80086; invoke(t178000, NM(317), SITE(118436), nullptr, uint32_t(0)); });
{ double y_80095 = (y02_80091 + 0.34);
for (; (y_80095 < y12_80092); (void)(y_80095 = (y_80095 + 0.34))) {
(void)({ const Value t178002 = B13_80083; ({ const Value t178003[] = {listed({listed({Value(x02_80089), Value(y_80095)}), listed({Value(x12_80090), Value(y_80095)})}), null, Value(0.0), Value(0.22)}; invoke(t178002, NM(49), SITE(118437), t178003, uint32_t(4)); }); });
} }
(void)({ const Value t178004 = c2_80086; invoke(t178004, NM(40), SITE(118438), nullptr, uint32_t(0)); });
return undefined;
}
// orchard 92239
Value w13137(const Call& c) { Globals& G = *now_; (void)c;     Value E2_80339 = c[0]; 
for (Walk t178598(listed({Value((-3.0)), Value(0.2), Value(3.2)})); t178598.next();) { Value x_80340 = t178598.now();
(void)({ const Value t178599 = E2_80339; ({ const Value t178600[] = {x_80340, Value(0.0), Value(4.0), Value(5.0), Value((1.0 + (double(i32(num(get(E2_80339, NM(141), SITE(118685)))) & i32(1.0)) * 3.0)))}; invoke(t178599, NM(291), SITE(118686), t178600, uint32_t(5)); }); });
}
(void)({ const Value t178601 = get(E2_80339, NM(794), SITE(118687)); ({ const Value t178602[] = {listed({listed({listed({Value(0.9), Value(0.0)}), listed({Value(0.5), Value(3.1)})}), listed({listed({Value(1.3), Value(0.0)}), listed({Value(0.8), Value(3.1)})})}), ({ const Value t178603 = E2_80339; ({ const Value t178604[] = {G.POST2_3002}; invoke(t178603, NM(194), SITE(118688), t178604, uint32_t(1)); }); }), Value(Jmax(1.0, (0.06 * num(get(E2_80339, NM(265), SITE(118689))))))}; invoke(t178601, NM(276), SITE(118690), t178602, uint32_t(3)); }); });
if (less(get(E2_80339, NM(1067), SITE(118691)), Value(0.3), 1)) {
{
(void)({ const Value t178605 = E2_80339; ({ const Value t178606[] = {Value(1.0), Value(0.95), made(SHAPE(1903), {TX(361), Value((-1.0)), Value(0.0)}), Value(1.1)}; invoke(t178605, NM(696), SITE(118692), t178606, uint32_t(4)); }); });
(void)({ const Value t178607 = E2_80339; ({ const Value t178608[] = {Value(2.0), Value(2.2), made(SHAPE(1905), {TX(1252), TX(60), Value((-1.0)), Value(0.0)})}; invoke(t178607, NM(696), SITE(118693), t178608, uint32_t(3)); }); });
}
}
return undefined;
}
// dot 94585
Value w13254(const Call& c) { Globals& G = *now_; (void)c;     Value c2_80686 = c[0]; Value x_80687 = c[1]; Value y_80688 = c[2]; Value r_80689 = c[3]; Value col_80690 = c[4]; Value a2_80691 = c[5]; 
(void)({ const Value t179309 = ({ const Value t179308[] = {col_80690, a2_80691}; call(G.css2_1896, undefined, t179308, uint32_t(2)); }); set(c2_80686, NM(27), t179309, SITE(119225)); t179309; });
(void)({ const Value t179310 = c2_80686; invoke(t179310, NM(180), SITE(119226), nullptr, uint32_t(0)); });
(void)({ const Value t179311 = c2_80686; ({ const Value t179312[] = {x_80687, y_80688, r_80689, Value(0.0), Value(G.TAU49_3064)}; invoke(t179311, NM(196), SITE(119227), t179312, uint32_t(5)); }); });
(void)({ const Value t179313 = c2_80686; invoke(t179313, NM(182), SITE(119228), nullptr, uint32_t(0)); });
return undefined;
}
// sum2 95015
Value w13280(const Call& c) { (void)c;     Value q2_80816 = c[0]; 
return Value(Jmod(Jround(num(get(q2_80816, NM(126), SITE(119376)))), 1000.0));
}
// add5 95873
Value w13333(const Call& c) { Globals& G = *now_; (void)c;     Value name_81105 = c[0]; Value q2_81106 = c[1]; Value can5_81107 = c[2]; 
for (Walk t180460(listed({TX(246), TX(6871), TX(290), TX(2450), TX(2284), TX(6872), TX(6873)})); t180460.next();) { Value k_81108 = t180460.now();
if (equal(Value(kindOf(element(q2_81106, k_81108))), TX(112))) {
(void)({ const Value t180462 = ({ const Value t180461[] = {element(q2_81106, k_81108)}; call(G.P23_2152, undefined, t180461, uint32_t(1)); }); put(q2_81106, k_81108, t180462); t180462; });
}
}
(void)({ const Value t180464 = G.CARS_1035; const Value t180465 = name_81105; Value t180463 = element(t180464, t180465); if (!truthy(t180463)) { t180463 = q2_81106; put(t180464, t180465, t180463); } t180463; });
(void)({ const Value t180467 = G.CAN_1067; const Value t180468 = name_81105; Value t180466 = element(t180467, t180468); if (!truthy(t180466)) { t180466 = can5_81107; put(t180467, t180468, t180466); } t180466; });
return undefined;
}
// matOf 96728
Value w13385(const Call& c) { (void)c;     Value K_81382 = c[0]; Value T5_81383 = c[1]; 
Value f3_81384 = Value(function(w13386, "f3", 1, {T5_81383}, 2));
(void)({ const Value t181221 = Value(function(w13387, "", 1, {K_81382}, 2)); set(f3_81384, NM(1664), t181221, SITE(120304)); t181221; });
return f3_81384;
}
// bigdig 96929
Value w13403(const Call& c) { Globals& G = *now_; (void)c;     Value K_81497 = c[0]; Value i_81498 = c[1]; Value T5_81499 = c[2]; 
Value P15_81500 = ({ const Value t181602[] = {K_81497, i_81498, T5_81499}; call(G.begin2_3176, undefined, t181602, uint32_t(3)); }); Value mat5_81501 = ({ const Value t181603[] = {K_81497, T5_81499}; call(G.matOf_3193, undefined, t181603, uint32_t(2)); }); const Value t181604 = K_81497; needObject(t181604); Value c2_81502 = get(t181604, NM(160), SITE(120532)); Value time_81503 = get(t181604, NM(154), SITE(120533)); Value body3_81504 = ({ const Value t181605[] = {listed({Value(206.0), Value(160.0), Value(62.0)})}; call(mat5_81501, undefined, t181605, uint32_t(1)); });
(void)({ const Value t181606 = P15_81500; ({ const Value t181607[] = {listed({listed({Value((-70.0)), Value(0.0)}), listed({Value((-46.0)), Value(22.0), Value((-30.0)), Value(0.0)})}), ({ const Value t181608[] = {listed({Value(150.0), Value(148.0), Value(143.0)})}; call(mat5_81501, undefined, t181608, uint32_t(1)); })}; invoke(t181606, NM(513), SITE(120534), t181607, uint32_t(2)); }); });
(void)({ const Value t181609 = P15_81500; ({ const Value t181610[] = {listed({listed({listed({Value((-46.0)), Value(13.0)}), listed({Value(8.0), Value(18.0)})}), listed({listed({Value((-45.0)), Value(11.6)}), listed({Value(8.0), Value(16.4)})})}), null, Value(1.2)}; invoke(t181609, NM(276), SITE(120535), t181610, uint32_t(3)); }); });
(void)({ const Value t181611 = P15_81500; ({ const Value t181612[] = {listed({listed({listed({Value(8.0), Value(18.0)}), listed({Value(16.0), Value(34.0)}), listed({Value(44.0), Value(16.0)})}), listed({listed({Value(16.0), Value(34.0)}), listed({Value((-14.0)), Value(22.0)})}), listed({listed({Value(16.0), Value(34.0)}), listed({Value(16.0), Value(12.0)})})}), null, Value(1.0)}; invoke(t181611, NM(276), SITE(120536), t181612, uint32_t(3)); }); });
(void)({ const Value t181613 = P15_81500; ({ const Value t181614[] = {listed({listed({Value(4.0), Value(6.0)}), listed({Value(2.0), Value(18.0)}), listed({Value(24.0), Value(18.0)}), listed({Value(26.0), Value(6.0)})}), body3_81504}; invoke(t181613, NM(275), SITE(120537), t181614, uint32_t(2)); }); });
(void)({ const Value t181615 = P15_81500; ({ const Value t181616[] = {Value(8.0), Value(12.0), Value(5.0), Value(3.6), ({ const Value t181617[] = {K_81497, Value(0.4)}; call(G.pane3_2512, undefined, t181617, uint32_t(2)); })}; invoke(t181615, NM(113), SITE(120538), t181616, uint32_t(5)); }); });
(void)({ const Value t181618 = P15_81500; ({ const Value t181619[] = {Value((-2.0)), Value(0.0), Value(32.0), Value(5.0), ({ const Value t181620[] = {listed({Value(92.0), Value(94.0), Value(98.0)})}; call(mat5_81501, undefined, t181620, uint32_t(1)); })}; invoke(t181618, NM(113), SITE(120539), t181619, uint32_t(5)); }); });
{ double e_81509 = 0.0;
for (; (e_81509 < 6.0); (e_81509 = (e_81509 + 1.0))) {
(void)({ const Value t181622 = P15_81500; ({ const Value t181623[] = {Value((1.0 + (e_81509 * 5.2))), Value(2.4), Value(1.8), ({ const Value t181624[] = {listed({Value(60.0), Value(62.0), Value(66.0)})}; call(mat5_81501, undefined, t181624, uint32_t(1)); }), Value(true)}; invoke(t181622, NM(262), SITE(120540), t181623, uint32_t(5)); }); });
} }
(void)({ const Value t181625 = P15_81500; ({ const Value t181626[] = {listed({listed({Value(24.0), Value(14.0)}), listed({Value(44.0), Value(14.6)}), listed({Value(44.0), Value(17.0)}), listed({Value(24.0), Value(18.0)})}), body3_81504}; invoke(t181625, NM(275), SITE(120541), t181626, uint32_t(2)); }); });
double cx_81505 = 48.0; double cy_81506 = 14.0; double R5_81507 = 10.0;
(void)({ const Value t181627 = P15_81500; ({ const Value t181628[] = {Value(cx_81505), Value(cy_81506), Value(R5_81507), null, Value(true)}; invoke(t181627, NM(262), SITE(120542), t181628, uint32_t(5)); }); });
(void)({ const Value t181629 = P15_81500; ({ const Value t181630[] = {Value(cx_81505), Value(cy_81506), Value((R5_81507 * 0.72)), null, Value(true)}; invoke(t181629, NM(262), SITE(120543), t181630, uint32_t(5)); }); });
double a0_81508 = (num(time_81503) * 0.22);
(void)({ const Value t181631 = P15_81500; ({ const Value t181632[] = {({ const Value t181633 = global(NM(175), SITE(120544)); ({ const Value t181634[] = {made(SHAPE(12), {Value(6.0)}), Value(function(w13404, "", 2, {Value(a0_81508), Value(cx_81505), Value(cy_81506), Value(R5_81507)}, 2))}; invoke(t181633, NM(131), SITE(120545), t181634, uint32_t(2)); }); }), null, Value(1.0)}; invoke(t181631, NM(276), SITE(120546), t181632, uint32_t(3)); }); });
(void)({ const Value t181635 = body3_81504; set(c2_81502, NM(27), t181635, SITE(120547)); t181635; });
{ double e_81513 = 0.0;
for (; (e_81513 < 12.0); (e_81513 = (e_81513 + 1.0))) {
{
double a2_81514 = (a0_81508 + (({ double t181637 = e_81513; (t181637 * G.TAU52_3164); }) / 12.0)); Value x_81515 = ({ const Value t181638 = P15_81500; ({ const Value t181639[] = {Value((cx_81505 + ((std::cos(a2_81514) * R5_81507) * 1.06)))}; invoke(t181638, NM(114), SITE(120548), t181639, uint32_t(1)); }); }); Value y_81516 = ({ const Value t181640 = P15_81500; ({ const Value t181641[] = {Value((cy_81506 + ((std::sin(a2_81514) * R5_81507) * 1.06)))}; invoke(t181640, NM(271), SITE(120549), t181641, uint32_t(1)); }); });
(void)({ const Value t181642 = c2_81502; ({ const Value t181643[] = {Value((num(x_81515) - (1.1 * num(get(P15_81500, NM(265), SITE(120550)))))), Value((num(y_81516) - (1.1 * num(get(P15_81500, NM(265), SITE(120551)))))), Value((2.2 * num(get(P15_81500, NM(265), SITE(120552))))), Value((2.2 * num(get(P15_81500, NM(265), SITE(120553)))))}; invoke(t181642, NM(46), SITE(120554), t181643, uint32_t(4)); }); });
}
} }
(void)({ const Value t181644[] = {K_81497, P15_81500, Value(16.0), Value(35.0)}; call(G.blinker_3194, undefined, t181644, uint32_t(4)); });
(void)({ const Value t181645 = P15_81500; ({ const Value t181646[] = {listed({listed({Value(52.0), Value(0.0)}), listed({Value(60.0), Value(6.0), Value(78.0), Value(0.0)})}), ({ const Value t181647[] = {listed({Value(128.0), Value(126.0), Value(122.0)})}; call(mat5_81501, undefined, t181647, uint32_t(1)); })}; invoke(t181645, NM(513), SITE(120555), t181646, uint32_t(2)); }); });
return undefined;
}
// function 96988
Value w13410(const Call& c) { (void)c;   const Value A3_81545 = c.fn->held_()[0]; const Value B13_81546 = c.fn->held_()[1];  Value __81551 = c[0]; Value e_81552 = c[1]; 
return f13409(Value((num(e_81552) / 16.0)), A3_81545, B13_81546);
}
// y 98575
Value f13560(Value q2_82352, Value P15_82331, Value hz_82346, double k_82345) { 
Value Y_82353 = ({ const Value t183234 = P15_82331; ({ const Value t183235[] = {q2_82352}; invoke(t183234, NM(271), SITE(121380), t183235, uint32_t(1)); }); });
return listed({Y_82353, add(hz_82346, Value(((num(Y_82353) - num(hz_82346)) * k_82345)))});
}
// alley 99239
Value w13586(const Call& c) { Globals& G = *now_; (void)c;     Value K_82482 = c[0]; Value P15_82483 = c[1]; Value r_82484 = c[2]; Value i_82485 = c[3]; Value G17_82486 = c[4]; Value X_82487 = c[5]; 
Value u_82488 = ({ const Value t183412[] = {Value(1.0)}; call(r_82484, undefined, t183412, uint32_t(1)); }); double n3_82489 = ((std::fabs(num(i_82485)) * 4.0) + 5.0);
if (less(u_82488, Value(0.06), 0)) {
{
(void)({ const Value t183413[] = {K_82482, P15_82483, r_82484, i_82485, G17_82486, X_82487}; call(G.cornershrineOr_3326, undefined, t183413, uint32_t(6)); });
return undefined;
}
}
if (less(u_82488, Value(0.3), 0)) {
(void)({ const Value t183414[] = {K_82482, P15_82483, Value(0.3), Value((num(G17_82486) - 0.8)), Value(n3_82489), X_82487, Value((2.0 + double(i32((num(({ const Value t183415[] = {Value(2.0)}; call(r_82484, undefined, t183415, uint32_t(1)); })) * 4.0)) | i32(0.0))))}; call(G.flats2_3321, undefined, t183414, uint32_t(7)); });
} else {
if (less(u_82488, Value(0.6), 0)) {
(void)({ const Value t183416[] = {K_82482, X_82487, G17_82486, Value(function(w13587, "", 0, {K_82482, P15_82483, G17_82486, Value(n3_82489), X_82487}, 2)), Value(function(w13588, "", 0, {K_82482, P15_82483, G17_82486, Value(n3_82489), X_82487}, 2))}; call(G.pair_3324, undefined, t183416, uint32_t(5)); });
} else {
(void)({ const Value t183417[] = {K_82482, X_82487, G17_82486, Value(function(w13589, "", 0, {K_82482, P15_82483, G17_82486, Value(n3_82489), X_82487}, 2)), Value(function(w13590, "", 0, {K_82482, P15_82483, G17_82486, Value(n3_82489), X_82487}, 2))}; call(G.pair_3324, undefined, t183417, uint32_t(5)); });
}
}
return undefined;
}
// bays 99788
Value w13606(const Call& c) { Globals& G = *now_; (void)c;     Value K_82559 = c[0]; Value P15_82560 = c[1]; Value x_82561 = c[2]; Value w_82562 = c[3]; Value b_82563 = c[4]; Value h4_82564 = c[5]; Value n3_82565 = c[6]; Value red_82566 = c[7]; Value s2_82567 = c[8]; Value t183517 = c[9]; if (t183517.undef()) t183517 = Value(1.0); Value open11_82568 = t183517; 
Value f3_82569 = ({ const Value t183518[] = {K_82559}; call(G.near6_2510, undefined, t183518, uint32_t(1)); }); Value wood4_82570 = ({ const Value t183519[] = {(truthy(red_82566) ? G.VERM_3227 : element(G.WOOD4_3338, 1.0))}; call(f3_82569, undefined, t183519, uint32_t(1)); }); double W9_82571 = (num(w_82562) / num(n3_82565));
(void)({ const Value t183520 = P15_82560; ({ const Value t183521[] = {Value((num(x_82561) - (num(w_82562) / 2.0))), b_82563, w_82562, h4_82564, ({ const Value t183522[] = {G.PLASTER4_3339}; call(f3_82569, undefined, t183522, uint32_t(1)); })}; invoke(t183520, NM(113), SITE(121506), t183521, uint32_t(5)); }); });
{ double e_82572 = 0.0;
for (; less(Value(e_82572), n3_82565, 0); (e_82572 = (e_82572 + 1.0))) {
{
double a2_82573 = ({ double t183524 = (num(x_82561) - (num(w_82562) / 2.0)); (t183524 + (e_82572 * W9_82571)); }); bool mid5_82574 = less(Value(std::fabs(({ double t183525 = e_82572; (t183525 - ((num(n3_82565) - 1.0) / 2.0)); }))), open11_82568, 2);
if (mid5_82574) {
(void)({ const Value t183526[] = {K_82559, P15_82560, Value((a2_82573 + 0.1)), b_82563, Value((W9_82571 - 0.2)), Value((num(h4_82564) * 0.72)), Value(4.0), s2_82567, wood4_82570}; call(G.shoji_3341, undefined, t183526, uint32_t(9)); });
} else {
{
(void)({ const Value t183527 = P15_82560; ({ const Value t183528[] = {Value((a2_82573 + 0.1)), b_82563, Value((W9_82571 - 0.2)), Value((num(h4_82564) * 0.34)), ({ const Value t183529[] = {(truthy(red_82566) ? listed({Value(176.0), Value(60.0), Value(42.0)}) : listed({Value(120.0), Value(94.0), Value(70.0)}))}; call(f3_82569, undefined, t183529, uint32_t(1)); })}; invoke(t183527, NM(113), SITE(121507), t183528, uint32_t(5)); }); });
if (less(get(P15_82560, NM(265), SITE(121508)), Value(3.0), 1)) {
(void)({ const Value t183530 = P15_82560; ({ const Value t183531[] = {({ const Value t183532 = global(NM(175), SITE(121509)); ({ const Value t183533[] = {made(SHAPE(12), {Value(5.0)}), Value(function(w13607, "", 2, {Value(a2_82573), Value(W9_82571), b_82563, h4_82564}, 2))}; invoke(t183532, NM(131), SITE(121510), t183533, uint32_t(2)); }); }), ({ const Value t183534[] = {(truthy(red_82566) ? listed({Value(85.0), Value(107.0), Value(76.0)}) : listed({Value(92.0), Value(76.0), Value(60.0)}))}; call(f3_82569, undefined, t183534, uint32_t(1)); }), Value(1.0)}; invoke(t183530, NM(276), SITE(121511), t183531, uint32_t(3)); }); });
}
}
}
}
} }
(void)({ const Value t183535 = P15_82560; ({ const Value t183536[] = {({ const Value t183537 = global(NM(175), SITE(121512)); ({ const Value t183538[] = {made(SHAPE(12), {add(n3_82565, Value(1.0))}), Value(function(w13608, "", 2, {x_82561, w_82562, Value(W9_82571), b_82563, h4_82564}, 2))}; invoke(t183537, NM(131), SITE(121513), t183538, uint32_t(2)); }); }), wood4_82570, Value(Jmax(1.2, (0.34 * num(get(P15_82560, NM(265), SITE(121514))))))}; invoke(t183535, NM(276), SITE(121515), t183536, uint32_t(3)); }); });
(void)({ const Value t183539 = P15_82560; ({ const Value t183540[] = {Value(((num(x_82561) - (num(w_82562) / 2.0)) - 0.2)), add(b_82563, Value((num(h4_82564) * 0.74))), add(w_82562, Value(0.4)), Value(0.26), wood4_82570, Value(false)}; invoke(t183539, NM(113), SITE(121516), t183540, uint32_t(6)); }); });
(void)({ const Value t183541 = P15_82560; ({ const Value t183542[] = {Value(((num(x_82561) - (num(w_82562) / 2.0)) - 0.2)), Value((num(add(b_82563, h4_82564)) - 0.3)), add(w_82562, Value(0.4)), Value(0.3), wood4_82570, Value(false)}; invoke(t183541, NM(113), SITE(121517), t183542, uint32_t(6)); }); });
return undefined;
}
// rgbOf 101869
Value f13723(Value q2_83453) { 
return ({ const Value t185962 = listed({Value(1.0), Value(3.0), Value(5.0)}); ({ const Value t185963[] = {Value(function(w13724, "", 1, {q2_83453}, 2))}; invoke(t185962, NM(16), SITE(122776), t185963, uint32_t(1)); }); });
}
// function 102152
Value w13762(const Call& c) { (void)c;     Value p_83655 = c[0]; 
return (equal(lengthOf(p_83655, SITE(123091)), Value(4.0)) ? p_83655 : p_83655);
}
// one9 102383
Value f13786(Value X_83839, Value j_83840, Value dir_83841, Value u_83842, Value K_83831, Value q2_83832, Value summer3_83835, bool par_83837, Value T5_83833) { Globals& G = *now_; 
(void)({ Value t187057 = get(q2_83832, NM(139), SITE(123396)); Value t187058 = add(Value((num(get(q2_83832, NM(141), SITE(123397))) * 3.0)), j_83840); f3782(K_83831, X_83839, t187057, t187058, made(SHAPE(1982), {summer3_83835, dir_83841, (equal(u_83842, ({ 0.0; undefined; })) ? ({ 0.0; undefined; }) : add(Value((num(({ const Value t187056[] = {u_83842}; call(G.step3_3393, undefined, t187056, uint32_t(1)); })) * 1.25)), j_83840)), Value((equal(j_83840, Value(1.0)) ? 1.0 : 0.0))})); });
if ((par_83837 && !truthy(j_83840))) {
{
Value P15_83843 = ({ const Value t187059[] = {K_83831, ({ const Value t187060 = K_83831; ({ const Value t187061[] = {X_83839, get(q2_83832, NM(139), SITE(123398))}; invoke(t187060, NM(323), SITE(123399), t187061, uint32_t(2)); }); }), ({ const Value t187062 = K_83831; ({ const Value t187063[] = {({ const Value t187064 = get(K_83831, NM(150), SITE(123400)); ({ const Value t187065[] = {X_83839}; invoke(t187064, NM(42), SITE(123401), t187065, uint32_t(1)); }); }), get(q2_83832, NM(139), SITE(123402))}; invoke(t187062, NM(324), SITE(123403), t187063, uint32_t(2)); }); }), get(T5_83833, NM(265), SITE(123404)), get(T5_83833, NM(269), SITE(123405)), dir_83841}; call(G.pen6_3233, undefined, t187059, uint32_t(6)); }); Value f3_83844 = ({ const Value t187066[] = {K_83831}; call(G.near6_2510, undefined, t187066, uint32_t(1)); }); Value c2_83845 = ({ Value t187068 = listed({listed({Value(196.0), Value(50.0), Value(56.0)}), listed({Value(110.0), Value(80.0), Value(140.0)}), listed({Value(230.0), Value(214.0), Value(190.0)})}); element(t187068, ({ const Value t187067[] = {get(q2_83832, NM(141), SITE(123406)), Value(3.0)}; call(G.mod2_3296, undefined, t187067, uint32_t(2)); })); });
(void)({ const Value t187069 = P15_83843; ({ const Value t187070[] = {listed({listed({listed({Value(0.14), Value(1.1)}), listed({Value((-0.06)), Value(2.1)})})}), ({ const Value t187071[] = {listed({Value(150.0), Value(122.0), Value(90.0)})}; call(f3_83844, undefined, t187071, uint32_t(1)); }), Value(1.0)}; invoke(t187069, NM(276), SITE(123407), t187070, uint32_t(3)); }); });
(void)({ const Value t187072 = P15_83843; ({ const Value t187073[] = {listed({listed({Value((-0.66)), Value(1.78)}), listed({Value((-0.44)), Value(2.16), Value((-0.02)), Value(2.24)}), listed({Value(0.42), Value(2.1), Value(0.56), Value(1.72)})}), ({ const Value t187074[] = {c2_83845}; call(f3_83844, undefined, t187074, uint32_t(1)); })}; invoke(t187072, NM(513), SITE(123408), t187073, uint32_t(2)); }); });
(void)({ const Value t187075 = P15_83843; ({ const Value t187076[] = {listed({listed({listed({Value((-0.3)), Value(1.86)}), listed({Value((-0.02)), Value(2.24)})}), listed({listed({Value(0.2), Value(1.86)}), listed({Value((-0.02)), Value(2.24)})})}), ({ const Value t187077[] = {({ const Value t187078[] = {c2_83845, G.WHITE24_3222, Value(0.4)}; call(G.rgb7_3237, undefined, t187078, uint32_t(3)); })}; call(f3_83844, undefined, t187077, uint32_t(1)); }), Value(0.8)}; invoke(t187075, NM(276), SITE(123409), t187076, uint32_t(3)); }); });
}
}
return undefined;
}
Value w13786(const Call& c) { (void)c; const Value K_83831 = c.fn->held_()[0]; const Value q2_83832 = c.fn->held_()[1]; const Value summer3_83835 = c.fn->held_()[2]; const bool par_83837 = truthy(c.fn->held_()[3]); const Value T5_83833 = c.fn->held_()[4]; return Value(f13786(c[0], c[1], c[2], c[3], K_83831, q2_83832, summer3_83835, par_83837, T5_83833)); }
// nobori 102461
Value w13794(const Call& c) { Globals& G = *now_; (void)c;     Value K_83883 = c[0]; Value q2_83884 = c[1]; Value T5_83885 = c[2]; 
Value P15_83886 = ({ const Value t187253[] = {K_83883, T5_83885}; call(G.at8_3388, undefined, t187253, uint32_t(2)); }); double n3_83887 = (3.0 + double(i32((num(({ const Value t187254 = T5_83885; ({ const Value t187255[] = {Value(1.0)}; invoke(t187254, NM(158), SITE(123503), t187255, uint32_t(1)); }); })) * 3.0)) | i32(0.0))); Value l_83888 = ({ Value t187259 = listed({listed({TX(8844), listed({Value(214.0), Value(50.0), Value(46.0)})}), ((less(({ const Value t187256[] = {K_83883}; call(G.dayOf2_3230, undefined, t187256, uint32_t(1)); }), Value(240.0), 1) && less(({ const Value t187257[] = {K_83883}; call(G.dayOf2_3230, undefined, t187257, uint32_t(1)); }), Value(330.0), 0)) ? listed({TX(8845), listed({Value(240.0), Value(236.0), Value(222.0)})}) : listed({TX(8846), listed({Value(240.0), Value(236.0), Value(222.0)})})), listed({TX(8847), listed({Value(240.0), Value(200.0), Value(50.0)})}), listed({TX(8848), listed({Value(44.0), Value(88.0), Value(160.0)})}), listed({TX(8849), listed({Value(250.0), Value(246.0), Value(236.0)})}), listed({TX(2289), listed({Value(214.0), Value(60.0), Value(46.0)})})}); element(t187259, ({ const Value t187258[] = {get(q2_83884, NM(141), SITE(123504)), Value(6.0)}; call(G.mod2_3296, undefined, t187258, uint32_t(2)); })); });
{ double e_83889 = 0.0;
for (; (e_83889 < n3_83887); (e_83889 = (e_83889 + 1.0))) {
(void)({ double t187261 = ((e_83889 - (n3_83887 / 2.0)) * 1.5); Value t187262 = element(l_83888, 1.0); Value t187263 = element(l_83888, 0.0); f3741(K_83883, P15_83886, t187261, 2.7, t187262, t187263, get(q2_83884, NM(141), SITE(123505))); });
} }
return undefined;
}
// mixc5 104743
Value w14001(const Call& c) { Globals& G = *now_; (void)c;     Value a2_84846 = c[0]; Value b_84847 = c[1]; Value t_84848 = c[2]; 
return listed({({ const Value t189341[] = {element(a2_84846, 0.0), element(b_84847, 0.0), t_84848}; call(G.mix3_257, undefined, t189341, uint32_t(3)); }), ({ const Value t189342[] = {element(a2_84846, 1.0), element(b_84847, 1.0), t_84848}; call(G.mix3_257, undefined, t189342, uint32_t(3)); }), ({ const Value t189343[] = {element(a2_84846, 2.0), element(b_84847, 2.0), t_84848}; call(G.mix3_257, undefined, t189343, uint32_t(3)); })});
}
// at15 105984
Value f14058(Value v_85129, Value d_85130, Value a2_85113, Value m3_85115, Value W9_85116) { 
return ({ const Value t189731[] = {add(m3_85115, element(v_85129, 0.0)), element(v_85129, 1.0), add(({ const Value t189732 = W9_85116; ({ const Value t189733[] = {element(v_85129, 1.0)}; invoke(t189732, NM(203), SITE(125021), t189733, uint32_t(1)); }); }), d_85130)}; call(a2_85113, undefined, t189731, uint32_t(3)); });
}
// family 106035
Value w14068(const Call& c) { Globals& G = *now_; (void)c;     Value T5_85180 = c[0]; Value sc_85181 = c[1]; Value L3_85182 = c[2]; Value i_85183 = c[3]; 
const Value t189794 = T5_85180; needObject(t189794); Value a2_85184 = get(t189794, NM(126), SITE(125040)); Value box10_85185 = get(t189794, NM(113), SITE(125041)); Value m3_85186 = get(i_85183, NM(78), SITE(125042)); Value W9_85187 = G.FAMILY_628; Value c2_85188 = listed({Value(214.0), Value(208.0), Value(190.0)}); Value p_85189 = add(m3_85186, get(W9_85187, NM(126), SITE(125043))); Value q2_85190 = add(m3_85186, get(W9_85187, NM(127), SITE(125044))); Value acc_85191 = ({ const Value t189795[] = {get(sc_85181, NM(4), SITE(125045)), i_85183}; call(G.capColour_652, undefined, t189795, uint32_t(2)); }); Value y02_85192 = ({ const Value t189796 = W9_85187; ({ const Value t189797[] = {get(W9_85187, NM(1017), SITE(125046))}; invoke(t189796, NM(203), SITE(125047), t189797, uint32_t(1)); }); }); Value y12_85193 = ({ const Value t189798 = W9_85187; ({ const Value t189799[] = {get(W9_85187, NM(1018), SITE(125048))}; invoke(t189798, NM(203), SITE(125049), t189799, uint32_t(1)); }); }); Value t_85194 = get(W9_85187, NM(153), SITE(125050));
(void)({ const Value t189800 = L3_85182; ({ const Value t189801[] = {({ const Value t189802[] = {p_85189, get(W9_85187, NM(1017), SITE(125051)), add(y02_85192, t_85194)}; call(a2_85184, undefined, t189802, uint32_t(3)); }), ({ const Value t189803[] = {p_85189, get(W9_85187, NM(1018), SITE(125052)), add(y12_85193, t_85194)}; call(a2_85184, undefined, t189803, uint32_t(3)); }), ({ const Value t189804[] = {q2_85190, get(W9_85187, NM(1018), SITE(125053)), add(y12_85193, t_85194)}; call(a2_85184, undefined, t189804, uint32_t(3)); }), ({ const Value t189805[] = {q2_85190, get(W9_85187, NM(1017), SITE(125054)), add(y02_85192, t_85194)}; call(a2_85184, undefined, t189805, uint32_t(3)); }), ({ const Value t189806 = sc_85181; ({ const Value t189807[] = {c2_85188}; invoke(t189806, NM(310), SITE(125055), t189807, uint32_t(1)); }); }), Value(3.0)}; invoke(t189800, NM(1663), SITE(125056), t189801, uint32_t(6)); }); });
(void)({ const Value t189808[] = {T5_85180, L3_85182, m3_85186, listed({listed({get(W9_85187, NM(127), SITE(125057)), get(W9_85187, NM(1017), SITE(125058))}), listed({get(W9_85187, NM(127), SITE(125059)), get(W9_85187, NM(1018), SITE(125060))}), listed({get(W9_85187, NM(126), SITE(125061)), get(W9_85187, NM(1018), SITE(125062))}), listed({get(W9_85187, NM(126), SITE(125063)), get(W9_85187, NM(1017), SITE(125064))})}), Value(function(w14069, "", 2, {W9_85187}, 2)), listed({Value(186.0), Value(182.0), Value(170.0)}), listed({get(W9_85187, NM(126), SITE(125065)), get(W9_85187, NM(127), SITE(125066)), get(W9_85187, NM(1017), SITE(125067)), get(W9_85187, NM(1018), SITE(125068))}), Value(2.0)}; call(G.soffit_3573, undefined, t189808, uint32_t(8)); });
(void)({ const Value t189809 = L3_85182; ({ const Value t189810[] = {({ const Value t189811[] = {p_85189, get(W9_85187, NM(1017), SITE(125069)), y02_85192}; call(a2_85184, undefined, t189811, uint32_t(3)); }), ({ const Value t189812[] = {p_85189, get(W9_85187, NM(1018), SITE(125070)), y12_85193}; call(a2_85184, undefined, t189812, uint32_t(3)); }), ({ const Value t189813[] = {p_85189, get(W9_85187, NM(1018), SITE(125071)), add(y12_85193, t_85194)}; call(a2_85184, undefined, t189813, uint32_t(3)); }), ({ const Value t189814[] = {p_85189, get(W9_85187, NM(1017), SITE(125072)), add(y02_85192, t_85194)}; call(a2_85184, undefined, t189814, uint32_t(3)); }), acc_85191, Value(3.0)}; invoke(t189809, NM(1663), SITE(125073), t189810, uint32_t(6)); }); });
(void)({ const Value t189815 = L3_85182; ({ const Value t189816[] = {({ const Value t189817[] = {q2_85190, get(W9_85187, NM(1018), SITE(125074)), y12_85193}; call(a2_85184, undefined, t189817, uint32_t(3)); }), ({ const Value t189818[] = {q2_85190, get(W9_85187, NM(1017), SITE(125075)), y02_85192}; call(a2_85184, undefined, t189818, uint32_t(3)); }), ({ const Value t189819[] = {q2_85190, get(W9_85187, NM(1017), SITE(125076)), add(y02_85192, t_85194)}; call(a2_85184, undefined, t189819, uint32_t(3)); }), ({ const Value t189820[] = {q2_85190, get(W9_85187, NM(1018), SITE(125077)), add(y12_85193, t_85194)}; call(a2_85184, undefined, t189820, uint32_t(3)); }), acc_85191, Value(3.0)}; invoke(t189815, NM(1663), SITE(125078), t189816, uint32_t(6)); }); });
(void)({ const Value t189821 = L3_85182; ({ const Value t189822[] = {({ const Value t189823[] = {q2_85190, get(W9_85187, NM(1017), SITE(125079)), y02_85192}; call(a2_85184, undefined, t189823, uint32_t(3)); }), ({ const Value t189824[] = {p_85189, get(W9_85187, NM(1017), SITE(125080)), y02_85192}; call(a2_85184, undefined, t189824, uint32_t(3)); }), ({ const Value t189825[] = {p_85189, get(W9_85187, NM(1017), SITE(125081)), add(y02_85192, t_85194)}; call(a2_85184, undefined, t189825, uint32_t(3)); }), ({ const Value t189826[] = {q2_85190, get(W9_85187, NM(1017), SITE(125082)), add(y02_85192, t_85194)}; call(a2_85184, undefined, t189826, uint32_t(3)); }), acc_85191, Value(3.0)}; invoke(t189821, NM(1663), SITE(125083), t189822, uint32_t(6)); }); });
for (Walk t189827(listed({Value((-5.6)), Value((-0.8))})); t189827.next();) { Value s2_85197 = t189827.now();
(void)({ const Value t189828[] = {Value((num(add(m3_85186, s2_85197)) - 0.08)), add(add(m3_85186, s2_85197), Value(0.08)), Value((G.P13_3567 - 0.08)), Value((G.P13_3567 + 0.08)), Value(0.15), ({ const Value t189829 = W9_85187; ({ const Value t189830[] = {Value(G.P13_3567)}; invoke(t189829, NM(203), SITE(125084), t189830, uint32_t(1)); }); }), listed({Value(226.0), Value(222.0), Value(206.0)})}; call(box10_85185, undefined, t189828, uint32_t(7)); });
}
return null;
}
// seat 108141
Value w14225(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_86116 = c[0]; Value d_86117 = c[1]; Value c2_86118 = c[2]; Value t191187 = c[3]; if (t191187.undef()) t191187 = Value(1.0); Value full_86119 = t191187; 
(void)({ const Value t191188 = self; ({ const Value t191189[] = {X_86116, d_86117}; invoke(t191188, NM(54), SITE(125889), t191189, uint32_t(2)); }); });
for (Walk t191190(listed({Value((-0.2)), Value(0.2)})); t191190.next();) { Value q2_86120 = t191190.now();
{
(void)({ const Value t191191 = self; ({ const Value t191192[] = {add(X_86116, q2_86120), d_86117, Value(0.0), Value(0.42), Value(0.045), ({ const Value t191193[] = {c2_86118, Value(0.8)}; call(G.dim8_3669, undefined, t191193, uint32_t(2)); })}; invoke(t191191, NM(489), SITE(125890), t191192, uint32_t(6)); }); });
(void)({ const Value t191194 = self; ({ const Value t191195[] = {add(X_86116, q2_86120), add(d_86117, Value(0.4)), Value(0.0), Value(0.42), Value(0.045), ({ const Value t191196[] = {c2_86118, Value(0.7)}; call(G.dim8_3669, undefined, t191196, uint32_t(2)); })}; invoke(t191194, NM(489), SITE(125891), t191195, uint32_t(6)); }); });
}
}
(void)({ const Value t191197 = self; ({ const Value t191198[] = {Value((num(X_86116) - 0.24)), add(X_86116, Value(0.24)), Value((num(d_86117) - 0.02)), add(d_86117, Value(0.42)), Value(0.42), Value(0.42), c2_86118}; invoke(t191197, NM(445), SITE(125892), t191198, uint32_t(7)); }); });
(void)({ const Value t191199 = self; ({ const Value t191200[] = {Value((num(X_86116) - 0.24)), add(X_86116, Value(0.24)), Value(0.46), Value(0.86), add(d_86117, Value(0.42)), ({ const Value t191201[] = {c2_86118, Value(0.92)}; call(G.dim8_3669, undefined, t191201, uint32_t(2)); })}; invoke(t191199, NM(367), SITE(125893), t191200, uint32_t(6)); }); });
if (truthy(full_86119)) {
(void)({ const Value t191202 = self; ({ const Value t191203[] = {X_86116, add(d_86117, Value(0.1)), Value(0.44), Value(1.0)}; invoke(t191202, NM(1692), SITE(125894), t191203, uint32_t(4)); }); });
}
return undefined;
}
// up 108806
Value w14297(const Call& c) { (void)c;     Value X_86640 = c[0]; 
return (less(X_86640, Value(170.0), 0) ? TX(8929) : TX(2475));
}
// build 109053
Value w14308(const Call& c) { Globals& G = *now_; (void)c;     Value K_86715 = c[0]; Value X_86716 = c[1]; Value near13_86717 = c[2]; Value s2_86718 = c[3]; 
Value n3_86719 = get(K_86715, NM(146), SITE(126530));
(void)({ const Value t192595 = K_86715; ({ const Value t192596[] = {add(X_86716, Value(12.0)), Value(1.0)}; invoke(t192595, NM(54), SITE(126531), t192596, uint32_t(2)); }); });
(void)({ const double t192597 = (0.3 + (0.7 * num(near13_86717))); set(K_86715, NM(554), Value(t192597), SITE(126532)); t192597; });
(void)({ const Value t192598 = K_86715; ({ const Value t192599[] = {X_86716, add(X_86716, Value(25.0)), Value(0.85), Value(0.85)}; invoke(t192598, NM(1748), SITE(126533), t192599, uint32_t(4)); }); });
(void)({ const double t192600 = 1.0; set(K_86715, NM(554), Value(t192600), SITE(126534)); t192600; });
if (((less(s2_86718, Value(0.0), 0) && (equal(n3_86719, Value(0.0)) || equal(n3_86719, Value(1.0)))) || (less(s2_86718, Value(0.0), 1) && equal(n3_86719, Value(1.0))))) {
{
(void)({ const Value t192601 = K_86715; ({ const Value t192602[] = {add(X_86716, Value(1.0)), Value(22.0), Value(2.4), Value(5.0), listed({Value(170.0), Value(150.0), Value(118.0)})}; invoke(t192601, NM(789), SITE(126535), t192602, uint32_t(5)); }); });
if (equal(n3_86719, Value(0.0))) {
(void)({ const Value t192603 = K_86715; ({ const Value t192604[] = {add(X_86716, Value(24.0)), Value(2.0), Value(3.0)}; invoke(t192603, NM(3191), SITE(126536), t192604, uint32_t(3)); }); });
}
}
} else {
{
Value x_86720 = X_86716;
if (equal(n3_86719, Value((less(s2_86718, Value(0.0), 0) ? 3.0 : 0.0)))) {
{
(void)({ const Value t192605 = K_86715; ({ const Value t192606[] = {add(x_86720, Value(6.0)), Value(7.0)}; invoke(t192605, NM(54), SITE(126537), t192606, uint32_t(2)); }); });
for (Walk t192607(listed({Value(0.4), Value(5.0), Value(9.6)})); t192607.next();) { Value a2_86721 = t192607.now();
(void)({ const Value t192608 = K_86715; ({ const Value t192609[] = {add(x_86720, a2_86721), Value(6.0), Value(0.0), Value(2.7), Value(0.14), get(G.C2_3670, NM(230), SITE(126538))}; invoke(t192608, NM(489), SITE(126539), t192609, uint32_t(6)); }); });
}
(void)({ const Value t192610 = K_86715; ({ const Value t192611[] = {Value((num(x_86720) - 0.8)), add(x_86720, Value(10.8)), Value(5.0), Value(8.4), Value(2.2), Value(4.6), listed({Value(172.0), Value(146.0), Value(98.0)})}; invoke(t192610, NM(445), SITE(126540), t192611, uint32_t(7)); }); });
(void)({ const Value t192612 = K_86715; ({ const Value t192613[] = {Value((num(x_86720) - 0.8)), add(x_86720, Value(10.8)), Value(11.8), Value(8.4), Value(2.2), Value(4.6), ({ const Value t192614[] = {listed({Value(172.0), Value(146.0), Value(98.0)}), Value(0.82)}; call(G.dim8_3669, undefined, t192614, uint32_t(2)); })}; invoke(t192612, NM(445), SITE(126541), t192613, uint32_t(7)); }); });
(void)({ const Value t192615 = K_86715; ({ const Value t192616[] = {add(x_86720, Value(0.6)), add(x_86720, Value(9.4)), Value(6.4), Value(7.1), Value(0.0), Value(1.08), listed({Value(146.0), Value(112.0), Value(76.0)})}; invoke(t192615, NM(113), SITE(126542), t192616, uint32_t(7)); }); });
(void)({ const Value t192617 = K_86715; ({ const Value t192618[] = {add(x_86720, Value(0.6)), add(x_86720, Value(9.4)), Value(0.4), Value(0.6), Value(6.37), listed({Value(84.0), Value(122.0), Value(124.0)})}; invoke(t192617, NM(367), SITE(126543), t192618, uint32_t(6)); }); });
{ double i_86722 = 0.0;
for (; (i_86722 < 6.0); (i_86722 = (i_86722 + 1.0))) {
{
(void)({ const Value t192620 = K_86715; ({ const Value t192621[] = {({ Value t192622 = add(x_86720, Value(1.2)); add(t192622, Value((i_86722 * 1.5))); }), Value(5.6), Value(0.0), Value(0.7), Value(0.08), get(G.C2_3670, NM(1758), SITE(126544))}; invoke(t192620, NM(489), SITE(126545), t192621, uint32_t(6)); }); });
(void)({ const Value t192623 = K_86715; ({ const Value t192624[] = {({ Value t192625 = add(x_86720, Value(1.2)); add(t192625, Value((i_86722 * 1.5))); }), Value(5.7), Value(0.72), Value(1.0)}; invoke(t192623, NM(1692), SITE(126546), t192624, uint32_t(4)); }); });
}
} }
{ double i_86723 = 0.0;
for (; (i_86723 < 12.0); (i_86723 = (i_86723 + 1.0))) {
(void)({ const Value t192627 = K_86715; ({ const Value t192628[] = {({ Value t192629 = add(x_86720, Value(1.0)); add(t192629, Value((i_86723 * 0.7))); }), ({ Value t192630 = add(x_86720, Value(1.16)); add(t192630, Value((i_86723 * 0.7))); }), Value(1.7), Value(2.02), Value(9.6), ({ const Value t192631 = K_86715; ({ const Value t192632[] = {listed({listed({Value(112.0), Value(140.0), Value(104.0)}), listed({Value(168.0), Value(116.0), Value(64.0)}), listed({Value(150.0), Value(160.0), Value(160.0)})})}; invoke(t192631, NM(1063), SITE(126547), t192632, uint32_t(1)); }); })}; invoke(t192627, NM(367), SITE(126548), t192628, uint32_t(6)); }); });
} }
(void)({ const Value t192633 = K_86715; ({ const Value t192634[] = {add(x_86720, Value(0.6)), add(x_86720, Value(9.4)), Value(1.62), Value(1.7), Value(9.6), get(G.C2_3670, NM(785), SITE(126549))}; invoke(t192633, NM(367), SITE(126550), t192634, uint32_t(6)); }); });
(void)({ const Value t192635 = K_86715; ({ const Value t192636[] = {add(x_86720, Value(0.2)), add(x_86720, Value(9.8)), Value(2.24), Value(2.29), Value(5.4), get(G.C2_3670, NM(287), SITE(126551)), Value(2.0)}; invoke(t192635, NM(367), SITE(126552), t192636, uint32_t(7)); }); });
(void)({ const Value t192637 = get(K_86715, NM(288), SITE(126553)); ({ const Value t192638[] = {made(SHAPE(2008), {add(x_86720, Value(5.0)), Value(6.0), Value(2.3), Value(3.4), listed({Value(1.0), Value(0.84), Value(0.56)}), Value(0.44), Value(1.6), Value(1.0)})}; invoke(t192637, NM(2), SITE(126554), t192638, uint32_t(1)); }); });
(void)(x_86720 = add(x_86720, Value(13.0)));
}
}
if (equal(n3_86719, Value((less(s2_86718, Value(0.0), 0) ? 2.0 : 4.0)))) {
{
(void)({ const Value t192639 = K_86715; ({ const Value t192640[] = {add(x_86720, Value(3.0)), Value(10.0)}; invoke(t192639, NM(54), SITE(126555), t192640, uint32_t(2)); }); });
for (Walk t192641(listed({Value(0.0), Value(2.6)})); t192641.next();) { Value a2_86724 = t192641.now();
for (Walk t192642(listed({Value(10.0), Value(12.4)})); t192642.next();) { Value d_86725 = t192642.now();
{
(void)({ const Value t192643 = K_86715; ({ const Value t192644[] = {Value((num(add(add(x_86720, Value(1.6)), a2_86724)) - 0.08)), Value(0.0), d_86725, ({ Value t192645 = add(x_86720, Value(1.8)); add(t192645, Value((num(a2_86724) * 0.8))); }), Value(2.6), d_86725, Value(0.1), get(G.C2_3670, NM(358), SITE(126556))}; invoke(t192643, NM(741), SITE(126557), t192644, uint32_t(8)); }); });
(void)({ const Value t192646 = K_86715; ({ const Value t192647[] = {add(add(x_86720, Value(1.7)), a2_86724), d_86725, Value(0.0), Value(2.6), Value(0.14), get(G.C2_3670, NM(358), SITE(126558))}; invoke(t192646, NM(489), SITE(126559), t192647, uint32_t(6)); }); });
}
}
}
(void)({ const Value t192648 = K_86715; ({ const Value t192649[] = {add(x_86720, Value(1.2)), add(x_86720, Value(4.9)), Value(9.4), Value(12.8), Value(2.6), Value(2.75), get(G.C2_3670, NM(358), SITE(126560))}; invoke(t192648, NM(113), SITE(126561), t192649, uint32_t(7)); }); });
(void)({ const Value t192650 = K_86715; ({ const Value t192651[] = {add(x_86720, Value(1.7)), add(x_86720, Value(4.4)), Value(10.0), Value(12.3), Value(2.75), Value(4.9), listed({Value(176.0), Value(192.0), Value(184.0)})}; invoke(t192650, NM(113), SITE(126562), t192651, uint32_t(7)); }); });
(void)({ const Value t192652 = K_86715; ({ const Value t192653[] = {add(x_86720, Value(2.1)), add(x_86720, Value(4.0)), Value(3.6), Value(4.6), Value(9.97), get(G.C2_3670, NM(296), SITE(126563))}; invoke(t192652, NM(367), SITE(126564), t192653, uint32_t(6)); }); });
(void)({ const Value t192654 = K_86715; ({ const Value t192655[] = {add(x_86720, Value(1.2)), add(x_86720, Value(4.9)), Value(9.2), Value(12.8), Value(5.1), Value(4.8), listed({Value(150.0), Value(74.0), Value(60.0)})}; invoke(t192654, NM(445), SITE(126565), t192655, uint32_t(7)); }); });
(void)({ const Value t192656 = K_86715; ({ const Value t192657[] = {add(x_86720, Value(4.9)), Value(2.6), Value(9.6), add(x_86720, Value(7.4)), Value(0.0), Value(9.6), Value(0.16), get(G.C2_3670, NM(358), SITE(126566))}; invoke(t192656, NM(741), SITE(126567), t192657, uint32_t(8)); }); });
(void)(x_86720 = add(x_86720, Value(9.0)));
}
}
while (({ Value t192658 = x_86720; less(t192658, add(X_86716, Value(24.0)), 0); })) {
{
Value q2_86726 = ({ const Value t192659 = K_86715; invoke(t192659, NM(158), SITE(126568), nullptr, uint32_t(0)); });
if (({ Value t192661 = ({ const Value t192660 = K_86715; invoke(t192660, NM(158), SITE(126569), nullptr, uint32_t(0)); }); less(t192661, Value((0.35 + (0.65 * num(near13_86717)))), 1); })) {
{
(void)(x_86720 = add(x_86720, Value(6.0)));
continue;
}
}
if (less(q2_86726, Value(0.3), 0)) {
{
(void)({ const Value t192662 = K_86715; ({ const Value t192663[] = {add(x_86720, Value(1.4)), Value((5.0 + (5.0 * num(({ const Value t192664 = K_86715; invoke(t192664, NM(158), SITE(126570), nullptr, uint32_t(0)); }))))), ({ const Value t192665 = K_86715; ({ const Value t192666[] = {listed({listed({Value(156.0), Value(70.0), Value(58.0)}), listed({Value(92.0), Value(128.0), Value(138.0)}), listed({Value(196.0), Value(164.0), Value(92.0)}), listed({Value(204.0), Value(198.0), Value(182.0)})})}; invoke(t192665, NM(1063), SITE(126571), t192666, uint32_t(1)); }); })}; invoke(t192662, NM(1752), SITE(126572), t192663, uint32_t(3)); }); });
(void)({ const Value t192667 = K_86715; ({ const Value t192668[] = {add(x_86720, Value(0.7)), Value(6.0)}; invoke(t192667, NM(3188), SITE(126573), t192668, uint32_t(2)); }); });
(void)({ const Value t192669 = K_86715; ({ const Value t192670[] = {add(x_86720, Value(2.0)), Value(6.0)}; invoke(t192669, NM(3188), SITE(126574), t192670, uint32_t(2)); }); });
(void)(x_86720 = add(x_86720, Value(3.6)));
}
} else {
if (less(q2_86726, Value(0.5), 0)) {
{
(void)({ const Value t192671 = K_86715; ({ const Value t192672[] = {x_86720, Value(8.0), ({ const Value t192673 = K_86715; ({ const Value t192674[] = {G.CARS2_3673}; invoke(t192673, NM(1063), SITE(126575), t192674, uint32_t(1)); }); }), Value(3.0)}; invoke(t192671, NM(1757), SITE(126576), t192672, uint32_t(4)); }); });
(void)(x_86720 = add(x_86720, Value(6.0)));
}
} else {
if (less(q2_86726, Value(0.68), 0)) {
{
(void)({ const Value t192675 = K_86715; ({ const Value t192676[] = {x_86720, Value(5.4), ({ const Value t192677 = K_86715; ({ const Value t192678[] = {listed({listed({Value(190.0), Value(196.0), Value(190.0)}), listed({Value(172.0), Value(150.0), Value(104.0)}), listed({Value(120.0), Value(150.0), Value(152.0)})})}; invoke(t192677, NM(1063), SITE(126577), t192678, uint32_t(1)); }); })}; invoke(t192675, NM(1749), SITE(126578), t192676, uint32_t(3)); }); });
(void)(x_86720 = add(x_86720, Value(7.0)));
}
} else {
if (less(q2_86726, Value(0.84), 0)) {
{
(void)({ const Value t192679 = K_86715; ({ const Value t192680[] = {x_86720, Value(9.0), ({ const Value t192681 = K_86715; ({ const Value t192682[] = {listed({listed({Value(150.0), Value(164.0), Value(156.0)}), listed({Value(186.0), Value(180.0), Value(164.0)}), listed({Value(120.0), Value(92.0), Value(70.0)})})}; invoke(t192681, NM(1063), SITE(126579), t192682, uint32_t(1)); }); }), Value(4.6), Value(2.0)}; invoke(t192679, NM(1753), SITE(126580), t192680, uint32_t(5)); }); });
(void)({ const Value t192683 = K_86715; ({ const Value t192684[] = {x_86720, Value(9.0)}; invoke(t192683, NM(54), SITE(126581), t192684, uint32_t(2)); }); });
(void)({ const Value t192685 = K_86715; ({ const Value t192686[] = {add(x_86720, Value(0.4)), add(x_86720, Value(3.2)), Value(9.4), Value(10.2), Value(2.06), Value(2.16), listed({Value(196.0), Value(160.0), Value(88.0)})}; invoke(t192685, NM(113), SITE(126582), t192686, uint32_t(7)); }); });
(void)(x_86720 = add(x_86720, Value(6.0)));
}
} else {
{
(void)({ const Value t192687 = K_86715; ({ const Value t192688[] = {x_86720, Value(6.0), Value(3.4), ({ const Value t192689 = K_86715; ({ const Value t192690[] = {G.TENTS_3671}; invoke(t192689, NM(1063), SITE(126583), t192690, uint32_t(1)); }); })}; invoke(t192687, NM(1754), SITE(126584), t192688, uint32_t(4)); }); });
(void)({ const Value t192691 = K_86715; ({ const Value t192692[] = {add(x_86720, Value(0.8)), Value(7.0)}; invoke(t192691, NM(3188), SITE(126585), t192692, uint32_t(2)); }); });
(void)({ const Value t192693 = K_86715; ({ const Value t192694[] = {add(x_86720, Value(1.9)), Value(7.0)}; invoke(t192693, NM(3188), SITE(126586), t192694, uint32_t(2)); }); });
(void)(x_86720 = add(x_86720, Value(4.6)));
}
}
}
}
}
}
}
}
}
{ double i_86727 = 0.0;
for (; (i_86727 < 2.0); (i_86727 = (i_86727 + 1.0))) {
if (less(({ const Value t192696 = K_86715; invoke(t192696, NM(158), SITE(126587), nullptr, uint32_t(0)); }), Value(0.7), 0)) {
(void)({ const Value t192697 = K_86715; ({ const Value t192698[] = {({ Value t192700 = add(X_86716, Value(4.0)); add(t192700, Value((22.0 * num(({ const Value t192699 = K_86715; invoke(t192699, NM(158), SITE(126588), nullptr, uint32_t(0)); }))))); }), Value((14.5 + (3.0 * num(({ const Value t192701 = K_86715; invoke(t192701, NM(158), SITE(126589), nullptr, uint32_t(0)); }))))), Value((6.5 + (3.0 * num(({ const Value t192702 = K_86715; invoke(t192702, NM(158), SITE(126590), nullptr, uint32_t(0)); })))))}; invoke(t192697, NM(3192), SITE(126591), t192698, uint32_t(3)); }); });
}
} }
if ((Jmod(num(n3_86719), 2.0) == 0.0)) {
(void)({ const Value t192703 = K_86715; ({ const Value t192704[] = {Value((num(X_86716) - 2.5)), Value(1.4), Value(9.0)}; invoke(t192703, NM(510), SITE(126592), t192704, uint32_t(3)); }); });
}
return undefined;
}
// function 110798
Value w14395(const Call& c) { Globals& G = *now_; (void)c;     Value c2_87073 = c[0]; Value p_87074 = c[1]; 
double w_87075 = (0.75 + (0.5 * num(({ const Value t193696[] = {p_87074, Value(1.0), Value(31.0)}; call(G.hash_260, undefined, t193696, uint32_t(3)); })))); Value P15_87077 = listed({listed({Value((-w_87075)), Value(0.0)}), listed({Value((((-w_87075) * 0.92) * f14396(1.0, p_87074))), Value((0.42 * f14396(2.0, p_87074)))}), listed({Value(((-w_87075) * 0.45)), Value((0.86 * f14396(3.0, p_87074)))}), listed({Value((w_87075 * 0.25)), Value(0.98)}), listed({Value((w_87075 * 0.82)), Value((0.62 * f14396(4.0, p_87074)))}), listed({Value(w_87075), Value(0.16)}), listed({Value((w_87075 * 0.94)), Value(0.0)})});
(void)({ const Value t193697 = c2_87073; invoke(t193697, NM(180), SITE(127153), nullptr, uint32_t(0)); });
(void)({ const Value t193698 = P15_87077; ({ const Value t193699[] = {Value(function(w14397, "", 2, {c2_87073}, 2))}; invoke(t193698, NM(21), SITE(127154), t193699, uint32_t(1)); }); });
(void)({ const Value t193700 = c2_87073; invoke(t193700, NM(185), SITE(127155), nullptr, uint32_t(0)); });
(void)({ const Value t193701 = TX(8944); set(c2_87073, NM(27), t193701, SITE(127156)); t193701; });
(void)({ const Value t193702 = c2_87073; invoke(t193702, NM(182), SITE(127157), nullptr, uint32_t(0)); });
(void)({ const Value t193703 = c2_87073; invoke(t193703, NM(180), SITE(127158), nullptr, uint32_t(0)); });
(void)({ const Value t193704 = c2_87073; ({ Arr* t193705 = array(1); spread(t193705, element(P15_87077, 1.0)); const Value t193705r = invoke(t193704, NM(187), SITE(127159), t193705->a, uint32_t(t193705->n)); keep(t193705); t193705r; }); });
(void)({ const Value t193706 = c2_87073; ({ Arr* t193707 = array(1); spread(t193707, element(P15_87077, 2.0)); const Value t193707r = invoke(t193706, NM(186), SITE(127160), t193707->a, uint32_t(t193707->n)); keep(t193707); t193707r; }); });
(void)({ const Value t193708 = c2_87073; ({ Arr* t193709 = array(1); spread(t193709, element(P15_87077, 3.0)); const Value t193709r = invoke(t193708, NM(186), SITE(127161), t193709->a, uint32_t(t193709->n)); keep(t193709); t193709r; }); });
(void)({ const Value t193710 = c2_87073; ({ Arr* t193711 = array(1); spread(t193711, element(P15_87077, 4.0)); const Value t193711r = invoke(t193710, NM(186), SITE(127162), t193711->a, uint32_t(t193711->n)); keep(t193711); t193711r; }); });
(void)({ const Value t193712 = c2_87073; ({ const Value t193713[] = {Value((w_87075 * 0.3)), Value(0.62)}; invoke(t193712, NM(186), SITE(127163), t193713, uint32_t(2)); }); });
(void)({ const Value t193714 = c2_87073; ({ const Value t193715[] = {Value(((-w_87075) * 0.3)), Value(0.56)}; invoke(t193714, NM(186), SITE(127164), t193715, uint32_t(2)); }); });
(void)({ const Value t193716 = c2_87073; invoke(t193716, NM(185), SITE(127165), nullptr, uint32_t(0)); });
(void)({ const Value t193717 = TX(8945); set(c2_87073, NM(27), t193717, SITE(127166)); t193717; });
(void)({ const Value t193718 = c2_87073; invoke(t193718, NM(182), SITE(127167), nullptr, uint32_t(0)); });
(void)({ const Value t193719 = c2_87073; invoke(t193719, NM(180), SITE(127168), nullptr, uint32_t(0)); });
(void)({ const Value t193720 = c2_87073; ({ const Value t193721[] = {Value((w_87075 * 0.3)), Value(0.62)}; invoke(t193720, NM(187), SITE(127169), t193721, uint32_t(2)); }); });
(void)({ const Value t193722 = c2_87073; ({ Arr* t193723 = array(1); spread(t193723, element(P15_87077, 4.0)); const Value t193723r = invoke(t193722, NM(186), SITE(127170), t193723->a, uint32_t(t193723->n)); keep(t193723); t193723r; }); });
(void)({ const Value t193724 = c2_87073; ({ Arr* t193725 = array(1); spread(t193725, element(P15_87077, 5.0)); const Value t193725r = invoke(t193724, NM(186), SITE(127171), t193725->a, uint32_t(t193725->n)); keep(t193725); t193725r; }); });
(void)({ const Value t193726 = c2_87073; ({ Arr* t193727 = array(1); spread(t193727, element(P15_87077, 6.0)); const Value t193727r = invoke(t193726, NM(186), SITE(127172), t193727->a, uint32_t(t193727->n)); keep(t193727); t193727r; }); });
(void)({ const Value t193728 = c2_87073; ({ const Value t193729[] = {Value((w_87075 * 0.4)), Value(0.0)}; invoke(t193728, NM(186), SITE(127173), t193729, uint32_t(2)); }); });
(void)({ const Value t193730 = c2_87073; invoke(t193730, NM(185), SITE(127174), nullptr, uint32_t(0)); });
(void)({ const Value t193731 = TX(8946); set(c2_87073, NM(27), t193731, SITE(127175)); t193731; });
(void)({ const Value t193732 = c2_87073; invoke(t193732, NM(182), SITE(127176), nullptr, uint32_t(0)); });
return undefined;
}
// hall 111320
Value w14490(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self; Box* _Moon_87250 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value k_87551 = c[0]; Value t_87552 = c[1]; Value h4_87553 = c[2]; Value a2_87554 = c[3]; Value b_87555 = c[4]; 
const Value t194478 = k_87551; needObject(t194478); Value sc_87556 = get(t194478, NM(1183), SITE(127729)); Value L3_87557 = get(t194478, NM(192), SITE(127730)); Value F7_87558 = get(t194478, NM(312), SITE(127731)); Value pt_87559 = get(t194478, NM(3215), SITE(127732)); Value band7_87560 = get(t194478, NM(690), SITE(127733)); Value across3_87561 = get(t194478, NM(147), SITE(127734)); Value line9_87562 = get(t194478, NM(49), SITE(127735)); Value fine_87563 = get(t194478, NM(980), SITE(127736)); Value out10_87564 = get(t194478, NM(581), SITE(127737)); Value W9_87565 = get(t194478, NM(924), SITE(127738)); Value w_87566 = get(self, NM(4), SITE(127739)); Value base10_87567 = ({ Value t194479 = G.STONE8_3771; element(t194479, get(h4_87553, NM(57), SITE(127740))); }); Value ends4_87568 = Value(array());
for (Walk t194480((truthy(fine_87563) ? row({1.0, 2.5, 5.0, 8.0, 12.0, 16.0, 20.0, 25.0, 30.0, 35.0, 40.0, 50.0, 60.0, 80.0}) : listed({Value(2.5), Value(8.0), Value(16.0), Value(30.0), Value(50.0), Value(80.0), Value(120.0)}))); t194480.next();) { Value e_87574 = t194480.now();
(void)({ const Value t194481 = ends4_87568; ({ const Value t194482[] = {add(get(h4_87553, NM(126), SITE(127741)), e_87574), Value((num(get(h4_87553, NM(127), SITE(127742))) - num(e_87574)))}; invoke(t194481, NM(2), SITE(127743), t194482, uint32_t(2)); }); });
}
Value l_87569 = ({ const Value t194483[] = {a2_87554, b_87555, Value((truthy(fine_87563) ? 10.0 : 40.0)), ends4_87568}; call(line9_87562, undefined, t194483, uint32_t(4)); }); double last4_87570 = (num(get(h4_87553, NM(159), SITE(127744))) - 30.0); Value lats_87571 = ({ const Value t194486 = ({ const Value t194484 = G.LATS_3777; ({ const Value t194485[] = {Value(function(w14491, "", 1, {Value(last4_87570)}, 2))}; invoke(t194484, NM(53), SITE(127745), t194485, uint32_t(1)); }); }); ({ const Value t194487[] = {Value(last4_87570)}; invoke(t194486, NM(413), SITE(127746), t194487, uint32_t(1)); }); }); Value stops2_87572 = ({ const Value t194488 = get(out10_87564, NM(75), SITE(127747)); ({ const Value t194489[] = {Value(function(w14492, "", 1, {}, 2))}; invoke(t194488, NM(53), SITE(127748), t194489, uint32_t(1)); }); }); Value stopNear_87573 = Value(function(w14493, "stopNear", 1, {stops2_87572}, 2));
for (Walk t194490(listed({Value((-1.0)), Value(1.0)})); t194490.next();) { Value side7_87579 = t194490.now();
{
Value R5_87580 = ({ const Value t194491 = l_87569; ({ const Value t194492[] = {Value(function(w14495, "", 1, {lats_87571, h4_87553, F7_87558, side7_87579, self}, 2))}; invoke(t194491, NM(16), SITE(127749), t194492, uint32_t(1)); }); }); Value C6_87581 = ({ const Value t194493 = l_87569; ({ const Value t194494[] = {Value(function(w14497, "", 2, {lats_87571, R5_87580, l_87569, h4_87553, side7_87579, base10_87567}, 2))}; invoke(t194493, NM(16), SITE(127750), t194494, uint32_t(1)); }); });
{ double i_87594 = 0.0;
for (; ({ double t194496 = (i_87594 + 1.0); less(Value(t194496), lengthOf(l_87569, SITE(127751)), 0); }); (i_87594 = (i_87594 + 1.0))) {
{
Value f3_87595 = ({ const Value t194497[] = {element(l_87569, i_87594)}; call(F7_87558, undefined, t194497, uint32_t(1)); }); Value g_87596 = ({ const Value t194498[] = {element(l_87569, (i_87594 + 1.0))}; call(F7_87558, undefined, t194498, uint32_t(1)); });
{ double j_87600 = 0.0;
for (; ({ double t194500 = (j_87600 + 1.0); less(Value(t194500), lengthOf(lats_87571, SITE(127752)), 0); }); (j_87600 = (j_87600 + 1.0))) {
{
double o2_87601 = (num(side7_87579) * num(element(lats_87571, j_87600))); double q2_87602 = (num(side7_87579) * num(element(lats_87571, (j_87600 + 1.0))));
if ((((less(({ Value t194501 = element(R5_87580, i_87594); element(t194501, j_87600); }), Value((-1.0)), 0) && less(({ Value t194502 = element(R5_87580, (i_87594 + 1.0)); element(t194502, j_87600); }), Value((-1.0)), 0)) && less(({ Value t194503 = element(R5_87580, i_87594); element(t194503, (j_87600 + 1.0)); }), Value((-1.0)), 0)) && less(({ Value t194504 = element(R5_87580, (i_87594 + 1.0)); element(t194504, (j_87600 + 1.0)); }), Value((-1.0)), 0))) {
continue;
}
Value A3_87603 = ({ const Value t194505[] = {f3_87595, Value(o2_87601), ({ Value t194506 = element(R5_87580, i_87594); element(t194506, j_87600); })}; call(pt_87559, undefined, t194505, uint32_t(3)); }); Value B13_87604 = ({ const Value t194507[] = {g_87596, Value(o2_87601), ({ Value t194508 = element(R5_87580, (i_87594 + 1.0)); element(t194508, j_87600); })}; call(pt_87559, undefined, t194507, uint32_t(3)); }); Value D10_87605 = ({ const Value t194509[] = {g_87596, Value(q2_87602), ({ Value t194510 = element(R5_87580, (i_87594 + 1.0)); element(t194510, (j_87600 + 1.0)); })}; call(pt_87559, undefined, t194509, uint32_t(3)); }); Value E2_87606 = ({ const Value t194511[] = {f3_87595, Value(q2_87602), ({ Value t194512 = element(R5_87580, i_87594); element(t194512, (j_87600 + 1.0)); })}; call(pt_87559, undefined, t194511, uint32_t(3)); }); Value wa_87608 = f14499(f3_87595, o2_87601, ({ Value t194513 = element(R5_87580, i_87594); element(t194513, j_87600); }), W9_87565); Value wb_87609 = f14499(g_87596, o2_87601, ({ Value t194514 = element(R5_87580, (i_87594 + 1.0)); element(t194514, j_87600); }), W9_87565); Value wc2_87610 = f14499(g_87596, q2_87602, ({ Value t194515 = element(R5_87580, (i_87594 + 1.0)); element(t194515, (j_87600 + 1.0)); }), W9_87565); Value wd_87611 = f14499(f3_87595, q2_87602, ({ Value t194516 = element(R5_87580, i_87594); element(t194516, (j_87600 + 1.0)); }), W9_87565);
(void)({ const Value t194517 = L3_87557; ({ Arr* t194518 = array(4); t194518->push(A3_87603); t194518->push(({ Value t194519 = element(C6_87581, i_87594); element(t194519, j_87600); })); t194518->push(Value(16.0)); spread(t194518, wa_87608); const Value t194518r = invoke(t194517, NM(477), SITE(127753), t194518->a, uint32_t(t194518->n)); keep(t194518); t194518r; }); });
(void)({ const Value t194520 = L3_87557; ({ Arr* t194521 = array(4); t194521->push(B13_87604); t194521->push(({ Value t194522 = element(C6_87581, (i_87594 + 1.0)); element(t194522, j_87600); })); t194521->push(Value(16.0)); spread(t194521, wb_87609); const Value t194521r = invoke(t194520, NM(477), SITE(127754), t194521->a, uint32_t(t194521->n)); keep(t194521); t194521r; }); });
(void)({ const Value t194523 = L3_87557; ({ Arr* t194524 = array(4); t194524->push(D10_87605); t194524->push(({ Value t194525 = element(C6_87581, (i_87594 + 1.0)); element(t194525, (j_87600 + 1.0)); })); t194524->push(Value(16.0)); spread(t194524, wc2_87610); const Value t194524r = invoke(t194523, NM(477), SITE(127755), t194524->a, uint32_t(t194524->n)); keep(t194524); t194524r; }); });
(void)({ const Value t194526 = L3_87557; ({ Arr* t194527 = array(4); t194527->push(A3_87603); t194527->push(({ Value t194528 = element(C6_87581, i_87594); element(t194528, j_87600); })); t194527->push(Value(16.0)); spread(t194527, wa_87608); const Value t194527r = invoke(t194526, NM(477), SITE(127756), t194527->a, uint32_t(t194527->n)); keep(t194527); t194527r; }); });
(void)({ const Value t194529 = L3_87557; ({ Arr* t194530 = array(4); t194530->push(D10_87605); t194530->push(({ Value t194531 = element(C6_87581, (i_87594 + 1.0)); element(t194531, (j_87600 + 1.0)); })); t194530->push(Value(16.0)); spread(t194530, wc2_87610); const Value t194530r = invoke(t194529, NM(477), SITE(127757), t194530->a, uint32_t(t194530->n)); keep(t194530); t194530r; }); });
(void)({ const Value t194532 = L3_87557; ({ Arr* t194533 = array(4); t194533->push(E2_87606); t194533->push(({ Value t194534 = element(C6_87581, i_87594); element(t194534, (j_87600 + 1.0)); })); t194533->push(Value(16.0)); spread(t194533, wd_87611); const Value t194533r = invoke(t194532, NM(477), SITE(127758), t194533->a, uint32_t(t194533->n)); keep(t194533); t194533r; }); });
}
} }
double o_87597 = (num(side7_87579) * last4_87570); Value r0_87598 = ({ const Value t194535 = element(R5_87580, i_87594); ({ const Value t194536[] = {Value((-1.0))}; invoke(t194535, NM(54), SITE(127759), t194536, uint32_t(1)); }); }); Value r12_87599 = ({ const Value t194537 = element(R5_87580, (i_87594 + 1.0)); ({ const Value t194538[] = {Value((-1.0))}; invoke(t194537, NM(54), SITE(127760), t194538, uint32_t(1)); }); });
if ((less(r0_87598, Value(0.0), 1) || less(r12_87599, Value(0.0), 1))) {
{ double e_87616 = 0.0;
for (; (e_87616 < 3.0); (e_87616 = (e_87616 + 1.0))) {
{
double u0_87617 = (e_87616 / 3.0); double u1_87618 = ((e_87616 + 1.0) / 3.0); Value q2_87620 = ({ const Value t194540[] = {base10_87567, Value((0.62 + (0.12 * e_87616)))}; call(G.dim10_3767, undefined, t194540, uint32_t(2)); });
(void)({ const Value t194541 = L3_87557; ({ const Value t194542[] = {({ const Value t194543[] = {f3_87595, Value(o_87597), f14500(r0_87598, u0_87617)}; call(pt_87559, undefined, t194543, uint32_t(3)); }), ({ const Value t194544[] = {g_87596, Value(o_87597), f14500(r12_87599, u0_87617)}; call(pt_87559, undefined, t194544, uint32_t(3)); }), ({ const Value t194545[] = {g_87596, Value(o_87597), f14500(r12_87599, u1_87618)}; call(pt_87559, undefined, t194545, uint32_t(3)); }), ({ const Value t194546[] = {f3_87595, Value(o_87597), f14500(r0_87598, u1_87618)}; call(pt_87559, undefined, t194546, uint32_t(3)); }), q2_87620, Value(16.0), ({ const Value t194547[] = {f3_87595, f14500(r0_87598, u0_87617)}; call(W9_87565, undefined, t194547, uint32_t(2)); }), ({ const Value t194548[] = {g_87596, f14500(r12_87599, u0_87617)}; call(W9_87565, undefined, t194548, uint32_t(2)); }), ({ const Value t194549[] = {g_87596, f14500(r12_87599, u1_87618)}; call(W9_87565, undefined, t194549, uint32_t(2)); }), ({ const Value t194550[] = {f3_87595, f14500(r0_87598, u1_87618)}; call(W9_87565, undefined, t194550, uint32_t(2)); })}; invoke(t194541, NM(1663), SITE(127761), t194542, uint32_t(10)); }); });
}
} }
}
}
} }
}
}
for (Walk t194551(listed({get(h4_87553, NM(126), SITE(127762)), get(h4_87553, NM(127), SITE(127763))})); t194551.next();) { Value s2_87623 = t194551.now();
if ((less(s2_87623, get(k_87551, NM(3216), SITE(127764)), 3) && less(s2_87623, get(k_87551, NM(3217), SITE(127765)), 0))) {
{
Value f3_87624 = ({ const Value t194552[] = {s2_87623}; call(F7_87558, undefined, t194552, uint32_t(1)); }); Value P15_87625 = ({ const Value t194553 = _Moon_87250->v; ({ const Value t194554[] = {f3_87624}; invoke(t194553, NM(3219), SITE(127766), t194554, uint32_t(1)); }); }); Value O2_87626 = ({ const Value t194560 = ({ Arr* t194555 = array(18); t194555->push(Value((-80.0))); t194555->push(Value((-60.0))); t194555->push(Value((-45.0))); t194555->push(Value((-34.0))); t194555->push(Value((-26.0))); t194555->push(Value((-19.0))); t194555->push(Value((-14.0))); t194555->push(Value((-10.5))); spread(t194555, ({ const Value t194558 = ({ const Value t194556 = P15_87625; ({ const Value t194557[] = {Value(1.0)}; invoke(t194556, NM(232), SITE(127767), t194557, uint32_t(1)); }); }); ({ const Value t194559[] = {Value(function(w14501, "", 1, {}, 2))}; invoke(t194558, NM(16), SITE(127768), t194559, uint32_t(1)); }); })); t194555->push(Value(6.5)); t194555->push(Value(10.5)); t194555->push(Value(14.0)); t194555->push(Value(19.0)); t194555->push(Value(26.0)); t194555->push(Value(34.0)); t194555->push(Value(45.0)); t194555->push(Value(60.0)); t194555->push(Value(80.0)); Value{t194555}; }); ({ const Value t194561[] = {Value(function(w14502, "", 2, {}, 2))}; invoke(t194560, NM(68), SITE(127769), t194561, uint32_t(1)); }); });
{ double i_87636 = 0.0;
for (; ({ double t194563 = (i_87636 + 1.0); less(Value(t194563), lengthOf(O2_87626, SITE(127770)), 0); }); (i_87636 = (i_87636 + 1.0))) {
{
Value p_87637 = element(O2_87626, i_87636); Value q2_87638 = element(O2_87626, (i_87636 + 1.0));
if (((num(q2_87638) - num(p_87637)) < 0.005)) {
continue;
}
double m3_87639 = (num(add(p_87637, q2_87638)) / 2.0); bool inn_87640 = (less(Value(m3_87639), element(element(P15_87625, 0.0), 0.0), 1) && less(Value(m3_87639), element(({ const Value t194564 = P15_87625; ({ const Value t194565[] = {Value((-1.0))}; invoke(t194564, NM(54), SITE(127771), t194565, uint32_t(1)); }); }), 0.0), 0)); Value y02_87641 = (inn_87640 ? f14503(add(p_87637, Value(0.001)), P15_87625) : Value((-0.4))); Value y12_87642 = (inn_87640 ? f14503(Value((num(q2_87638) - 0.001)), P15_87625) : Value((-0.4)));
double T03_87643 = Jmax(num(y02_87641), num(add(({ const Value t194566 = self; ({ const Value t194567[] = {h4_87553, f3_87624, p_87637}; invoke(t194566, NM(279), SITE(127772), t194567, uint32_t(3)); }); }), Value(0.5)))); double T1_87644 = Jmax(num(y12_87642), num(add(({ const Value t194568 = self; ({ const Value t194569[] = {h4_87553, f3_87624, q2_87638}; invoke(t194568, NM(279), SITE(127773), t194569, uint32_t(3)); }); }), Value(0.5)))); double into2_87645 = (equal(s2_87623, get(h4_87553, NM(126), SITE(127774))) ? 1.0 : (-1.0)); double N8_87647 = ((({ double t194570 = (T03_87643 - num(y02_87641)); Jmax(t194570, (T1_87644 - num(y12_87642))); }) > 6.0) ? (truthy(fine_87563) ? 6.0 : 2.0) : 1.0);
{ double e_87655 = 0.0;
for (; (e_87655 < N8_87647); (e_87655 = (e_87655 + 1.0))) {
{
Value A3_87656 = f14504(p_87637, y02_87641, T03_87643, (e_87655 / N8_87647), h4_87553, into2_87645, F7_87558, s2_87623, pt_87559); Value B13_87657 = f14504(q2_87638, y12_87642, T1_87644, (e_87655 / N8_87647), h4_87553, into2_87645, F7_87558, s2_87623, pt_87559); Value C6_87658 = f14504(q2_87638, y12_87642, T1_87644, ((e_87655 + 1.0) / N8_87647), h4_87553, into2_87645, F7_87558, s2_87623, pt_87559); Value D10_87659 = f14504(p_87637, y02_87641, T03_87643, ((e_87655 + 1.0) / N8_87647), h4_87553, into2_87645, F7_87558, s2_87623, pt_87559); Value sh3_87660 = ({ const Value t194572[] = {Value(({ double t194580 = (0.74 + ((0.05 * ({ double t194576 = ({ double t194575 = ({ Value t194574 = ({ Value t194573 = element(B13_87657, 2.0); add(t194573, element(C6_87658, 2.0)); }); (num(t194574) - num(element(A3_87656, 2.0))); }); (t194575 - num(element(D10_87659, 2.0))); }); (t194576 / Jmax(1.5, (num(q2_87638) - num(p_87637)))); })) * 2.0)); (t194580 + ((0.1 * ({ double t194579 = ({ Value t194578 = ({ Value t194577 = element(A3_87656, 2.0); add(t194577, element(B13_87657, 2.0)); }); (num(t194578) - num(element(C6_87658, 2.0))); }); (t194579 - num(element(D10_87659, 2.0))); })) / 2.0)); })), Value(0.5), Value(1.05)}; call(G.clamp4_256, undefined, t194572, uint32_t(3)); });
(void)({ const Value t194581 = L3_87557; ({ const Value t194582[] = {element(A3_87656, 0.0), element(B13_87657, 0.0), element(C6_87658, 0.0), element(D10_87659, 0.0), ({ const Value t194583[] = {base10_87567, sh3_87660}; call(G.dim10_3767, undefined, t194583, uint32_t(2)); }), Value(16.0), element(A3_87656, 1.0), element(B13_87657, 1.0), element(C6_87658, 1.0), element(D10_87659, 1.0)}; invoke(t194581, NM(1663), SITE(127775), t194582, uint32_t(10)); }); });
}
} }
}
} }
double d_87628 = (equal(s2_87623, get(h4_87553, NM(126), SITE(127776))) ? 0.6 : (-0.6)); Value g_87629 = ({ const Value t194584[] = {add(s2_87623, Value(d_87628))}; call(F7_87558, undefined, t194584, uint32_t(1)); });
{ double i_87664 = 0.0;
for (; ({ double t194586 = (i_87664 + 1.0); less(Value(t194586), lengthOf(P15_87625, SITE(127777)), 0); }); (i_87664 = (i_87664 + 1.0))) {
{
(void)({ const Value t194587 = L3_87557; ({ const Value t194588[] = {({ Arr* t194589 = array(2); t194589->push(g_87629); spread(t194589, element(P15_87625, i_87664)); const Value t194589r = call(pt_87559, undefined, t194589->a, uint32_t(t194589->n)); keep(t194589); t194589r; }), ({ Arr* t194590 = array(2); t194590->push(g_87629); spread(t194590, element(P15_87625, (i_87664 + 1.0))); const Value t194590r = call(pt_87559, undefined, t194590->a, uint32_t(t194590->n)); keep(t194590); t194590r; }), ({ Arr* t194591 = array(2); t194591->push(g_87629); spread(t194591, ({ Value t194592 = element(P15_87625, (i_87664 + 1.0)); f14505(t194592, (i_87664 + 1.0), P15_87625); })); const Value t194591r = call(pt_87559, undefined, t194591->a, uint32_t(t194591->n)); keep(t194591); t194591r; }), ({ Arr* t194593 = array(2); t194593->push(g_87629); spread(t194593, ({ Value t194594 = element(P15_87625, i_87664); f14505(t194594, i_87664, P15_87625); })); const Value t194593r = call(pt_87559, undefined, t194593->a, uint32_t(t194593->n)); keep(t194593); t194593r; }), listed({Value(118.0), Value(114.0), Value(106.0)}), Value(16.0)}; invoke(t194587, NM(1663), SITE(127778), t194588, uint32_t(6)); }); });
(void)({ const Value t194595 = L3_87557; ({ const Value t194596[] = {({ Arr* t194597 = array(2); t194597->push(g_87629); spread(t194597, element(P15_87625, i_87664)); const Value t194597r = call(pt_87559, undefined, t194597->a, uint32_t(t194597->n)); keep(t194597); t194597r; }), ({ Arr* t194598 = array(2); t194598->push(g_87629); spread(t194598, element(P15_87625, (i_87664 + 1.0))); const Value t194598r = call(pt_87559, undefined, t194598->a, uint32_t(t194598->n)); keep(t194598); t194598r; }), ({ Arr* t194599 = array(2); t194599->push(f3_87624); spread(t194599, element(P15_87625, (i_87664 + 1.0))); const Value t194599r = call(pt_87559, undefined, t194599->a, uint32_t(t194599->n)); keep(t194599); t194599r; }), ({ Arr* t194600 = array(2); t194600->push(f3_87624); spread(t194600, element(P15_87625, i_87664)); const Value t194600r = call(pt_87559, undefined, t194600->a, uint32_t(t194600->n)); keep(t194600); t194600r; }), listed({Value(70.0), Value(68.0), Value(64.0)}), Value(16.0)}; invoke(t194595, NM(1663), SITE(127779), t194596, uint32_t(6)); }); });
(void)({ const Value t194601 = L3_87557; ({ const Value t194602[] = {({ Arr* t194603 = array(2); t194603->push(g_87629); spread(t194603, ({ Value t194604 = element(P15_87625, i_87664); f14505(t194604, i_87664, P15_87625); })); const Value t194603r = call(pt_87559, undefined, t194603->a, uint32_t(t194603->n)); keep(t194603); t194603r; }), ({ Arr* t194605 = array(2); t194605->push(g_87629); spread(t194605, ({ Value t194606 = element(P15_87625, (i_87664 + 1.0)); f14505(t194606, (i_87664 + 1.0), P15_87625); })); const Value t194605r = call(pt_87559, undefined, t194605->a, uint32_t(t194605->n)); keep(t194605); t194605r; }), ({ Arr* t194607 = array(2); t194607->push(f3_87624); spread(t194607, ({ Value t194608 = element(P15_87625, (i_87664 + 1.0)); f14505(t194608, (i_87664 + 1.0), P15_87625); })); const Value t194607r = call(pt_87559, undefined, t194607->a, uint32_t(t194607->n)); keep(t194607); t194607r; }), ({ Arr* t194609 = array(2); t194609->push(f3_87624); spread(t194609, ({ Value t194610 = element(P15_87625, i_87664); f14505(t194610, i_87664, P15_87625); })); const Value t194609r = call(pt_87559, undefined, t194609->a, uint32_t(t194609->n)); keep(t194609); t194609r; }), listed({Value(92.0), Value(88.0), Value(82.0)}), Value(16.0)}; invoke(t194601, NM(1663), SITE(127780), t194602, uint32_t(6)); }); });
}
} }
}
}
}
(void)({ const Value t194611 = self; ({ const Value t194612[] = {k_87551, l_87569, ({ const Value t194613[] = {made(SHAPE(1697), {w_87566}), ({ const Value t194614[] = {w_87566, h4_87553, Value((-1.0))}; call(G.place32_3061, undefined, t194614, uint32_t(3)); })}; call(G.lookAt_3063, undefined, t194613, uint32_t(2)); }), ({ Value t194615 = G.FLOOR_3775; element(t194615, get(h4_87553, NM(57), SITE(127781))); }), get(h4_87553, NM(159), SITE(127782)), Value(8.0), stopNear_87573}; invoke(t194611, NM(392), SITE(127783), t194612, uint32_t(7)); }); });
(void)({ const Value t194616 = self; ({ const Value t194617[] = {k_87551, h4_87553, a2_87554, b_87555, Value(8.0), stopNear_87573}; invoke(t194616, NM(3220), SITE(127784), t194617, uint32_t(6)); }); });
for (Walk t194618(listed({Value((-1.0)), Value(1.0)})); t194618.next();) { Value side7_87665 = t194618.now();
for (Walk t194619(({ Value t194621 = G.LAMPS4_3776; element(t194621, get(h4_87553, NM(57), SITE(127785))); })); t194619.next();) { const Value t194620 = listOf(t194619.now()); Value z_87666 = element(t194620, 0.0); Value cell3_87667 = element(t194620, 1.0); Value part2_87668 = element(t194620, 2.0);
{
Value Q6_87669 = ({ const Value t194622[] = {w_87566, h4_87553, side7_87665}; call(G.place32_3061, undefined, t194622, uint32_t(3)); });
{ double i_87670 = (std::floor((num(a2_87554) / num(cell3_87667))) - 1.0);
for (; less(Value((i_87670 * num(cell3_87667))), b_87555, 0); (i_87670 = (i_87670 + 1.0))) {
{
double s0_87671 = ({ double t194624 = (i_87670 * num(cell3_87667)); (t194624 + Jmod((num(z_87666) * 7.0), num(cell3_87667))); }); double s1_87672 = (s0_87671 + (num(cell3_87667) * num(part2_87668)));
if (((less(Value(s0_87671), a2_87554, 0) || less(Value(s0_87671), b_87555, 3)) || less(Value(s1_87672), get(h4_87553, NM(127), SITE(127786)), 1))) {
continue;
}
Value f3_87673 = ({ const Value t194625[] = {Value(s0_87671)}; call(F7_87558, undefined, t194625, uint32_t(1)); }); Value g_87674 = ({ const Value t194626[] = {Value(s1_87672)}; call(F7_87558, undefined, t194626, uint32_t(1)); }); Value m3_87675 = ({ const Value t194627[] = {Value(((s0_87671 + s1_87672) / 2.0))}; call(F7_87558, undefined, t194627, uint32_t(1)); }); Value o_87676 = Value(function(w14506, "o", 1, {side7_87665, z_87666, self}, 2)); double R5_87677 = (({ Value t194637 = ({ const Value t194628 = self; ({ const Value t194629[] = {h4_87553, f3_87673, ({ const Value t194630[] = {f3_87673}; call(o_87676, undefined, t194630, uint32_t(1)); })}; invoke(t194628, NM(279), SITE(127787), t194629, uint32_t(3)); }); }); Value t194638 = ({ const Value t194631 = self; ({ const Value t194632[] = {h4_87553, g_87674, ({ const Value t194633[] = {g_87674}; call(o_87676, undefined, t194633, uint32_t(1)); })}; invoke(t194631, NM(279), SITE(127788), t194632, uint32_t(3)); }); }); Jmin(Jmin(num(t194637), num(t194638)), num(({ const Value t194634 = self; ({ const Value t194635[] = {h4_87553, m3_87675, ({ const Value t194636[] = {m3_87675}; call(o_87676, undefined, t194636, uint32_t(1)); })}; invoke(t194634, NM(279), SITE(127789), t194635, uint32_t(3)); }); }))); }) - 5.0);
if ((R5_87677 < 24.0)) {
continue;
}
(void)({ Q6_87669; undefined; });
double wd_87678 = (1.5 + (num(z_87666) * 0.004)); double dn_87679 = 0.5; Value A3_87681 = f14507(f3_87673, pt_87559, o_87676, R5_87677); Value B13_87682 = f14507(g_87674, pt_87559, o_87676, R5_87677);
(void)({ const Value t194639 = L3_87557; ({ const Value t194640[] = {({ const Value t194641[] = {Value((-wd_87678)), Value(0.0)}; call(A3_87681, undefined, t194641, uint32_t(2)); }), ({ const Value t194642[] = {Value(wd_87678), Value(0.0)}; call(A3_87681, undefined, t194642, uint32_t(2)); }), ({ const Value t194643[] = {Value(wd_87678), Value(0.0)}; call(B13_87682, undefined, t194643, uint32_t(2)); }), ({ const Value t194644[] = {Value((-wd_87678)), Value(0.0)}; call(B13_87682, undefined, t194644, uint32_t(2)); }), listed({Value(255.0), Value(255.0), Value(255.0)}), Value(17.0)}; invoke(t194639, NM(1663), SITE(127790), t194640, uint32_t(6)); }); });
(void)({ const Value t194645 = L3_87557; ({ const Value t194646[] = {({ const Value t194647[] = {Value((-wd_87678)), Value(0.0)}; call(A3_87681, undefined, t194647, uint32_t(2)); }), ({ const Value t194648[] = {Value(wd_87678), Value(0.0)}; call(A3_87681, undefined, t194648, uint32_t(2)); }), ({ const Value t194649[] = {Value(wd_87678), Value(dn_87679)}; call(A3_87681, undefined, t194649, uint32_t(2)); }), ({ const Value t194650[] = {Value((-wd_87678)), Value(dn_87679)}; call(A3_87681, undefined, t194650, uint32_t(2)); }), listed({Value(240.0), Value(240.0), Value(240.0)}), Value(17.0)}; invoke(t194645, NM(1663), SITE(127791), t194646, uint32_t(6)); }); });
for (Walk t194651(listed({Value((-1.0)), Value(1.0)})); t194651.next();) { Value e_87690 = t194651.now();
(void)({ const Value t194652 = L3_87557; ({ const Value t194653[] = {({ const Value t194654[] = {Value((num(e_87690) * wd_87678)), Value(0.0)}; call(A3_87681, undefined, t194654, uint32_t(2)); }), ({ const Value t194655[] = {Value((num(e_87690) * wd_87678)), Value(0.0)}; call(B13_87682, undefined, t194655, uint32_t(2)); }), ({ const Value t194656[] = {Value((num(e_87690) * wd_87678)), Value(dn_87679)}; call(B13_87682, undefined, t194656, uint32_t(2)); }), ({ const Value t194657[] = {Value((num(e_87690) * wd_87678)), Value(dn_87679)}; call(A3_87681, undefined, t194657, uint32_t(2)); }), listed({Value(235.0), Value(235.0), Value(235.0)}), Value(17.0)}; invoke(t194652, NM(1663), SITE(127792), t194653, uint32_t(6)); }); });
}
(void)({ const Value t194658 = L3_87557; ({ const Value t194659[] = {({ const Value t194660[] = {Value(((-wd_87678) - 0.5)), Value(dn_87679)}; call(A3_87681, undefined, t194660, uint32_t(2)); }), ({ const Value t194661[] = {Value((wd_87678 + 0.5)), Value(dn_87679)}; call(A3_87681, undefined, t194661, uint32_t(2)); }), ({ const Value t194662[] = {Value((wd_87678 + 0.5)), Value(dn_87679)}; call(B13_87682, undefined, t194662, uint32_t(2)); }), ({ const Value t194663[] = {Value(((-wd_87678) - 0.5)), Value(dn_87679)}; call(B13_87682, undefined, t194663, uint32_t(2)); }), listed({Value(70.0), Value(72.0), Value(78.0)}), Value(18.0)}; invoke(t194658, NM(1663), SITE(127793), t194659, uint32_t(6)); }); });
for (Walk t194664(listed({listed({f3_87673, Value(0.0)}), listed({g_87674, Value(0.0)})})); t194664.next();) { const Value t194665 = listOf(t194664.now()); Value q2_87691 = element(t194665, 0.0); Value e_87692 = element(t194665, 1.0);
(void)({ const Value t194666 = L3_87557; ({ const Value t194667[] = {({ const Value t194668[] = {q2_87691, Value((num(({ const Value t194669[] = {q2_87691}; call(o_87676, undefined, t194669, uint32_t(1)); })) - 0.15)), Value(R5_87677)}; call(pt_87559, undefined, t194668, uint32_t(3)); }), ({ const Value t194670[] = {q2_87691, add(({ const Value t194671[] = {q2_87691}; call(o_87676, undefined, t194671, uint32_t(1)); }), Value(0.15)), Value(R5_87677)}; call(pt_87559, undefined, t194670, uint32_t(3)); }), ({ const Value t194672[] = {q2_87691, add(({ const Value t194673[] = {q2_87691}; call(o_87676, undefined, t194673, uint32_t(1)); }), Value(0.15)), Value((R5_87677 + 12.0))}; call(pt_87559, undefined, t194672, uint32_t(3)); }), ({ const Value t194674[] = {q2_87691, Value((num(({ const Value t194675[] = {q2_87691}; call(o_87676, undefined, t194675, uint32_t(1)); })) - 0.15)), Value((R5_87677 + 12.0))}; call(pt_87559, undefined, t194674, uint32_t(3)); }), listed({Value(70.0), Value(72.0), Value(78.0)}), Value(18.0)}; invoke(t194666, NM(1663), SITE(127794), t194667, uint32_t(6)); }); });
}
double D10_87683 = (26.0 + (num(z_87666) * 0.06)); Value col_87684 = listed({Value(255.0), Value(246.0), Value(228.0)}); double X_87685 = (D10_87683 * 0.24);
(void)({ const Value t194676 = self; ({ const Value t194677[] = {({ const Value t194678[] = {Value(0.0), Value(0.0)}; call(A3_87681, undefined, t194678, uint32_t(2)); }), ({ const Value t194679[] = {Value(0.0), Value(0.0)}; call(B13_87682, undefined, t194679, uint32_t(2)); }), ({ const Value t194680 = f14507(g_87674, pt_87559, o_87676, R5_87677); ({ const Value t194681[] = {Value(0.0), Value((-D10_87683))}; call(t194680, undefined, t194681, uint32_t(2)); }); }), ({ const Value t194682 = f14507(f3_87673, pt_87559, o_87676, R5_87677); ({ const Value t194683[] = {Value(0.0), Value((-D10_87683))}; call(t194682, undefined, t194683, uint32_t(2)); }); }), col_87684, Value(0.17), Value(0.17), Value(0.0), Value(0.0)}; invoke(t194676, NM(984), SITE(127795), t194677, uint32_t(9)); }); });
for (Walk t194684(listed({A3_87681, B13_87682})); t194684.next();) { Value q2_87693 = t194684.now();
(void)({ const Value t194685 = self; ({ const Value t194686[] = {({ const Value t194687[] = {Value((-wd_87678)), Value(0.0)}; call(q2_87693, undefined, t194687, uint32_t(2)); }), ({ const Value t194688[] = {Value(wd_87678), Value(0.0)}; call(q2_87693, undefined, t194688, uint32_t(2)); }), ({ const Value t194689[] = {Value((wd_87678 + X_87685)), Value((-D10_87683))}; call(q2_87693, undefined, t194689, uint32_t(2)); }), ({ const Value t194690[] = {Value(((-wd_87678) - X_87685)), Value((-D10_87683))}; call(q2_87693, undefined, t194690, uint32_t(2)); }), col_87684, Value(0.15), Value(0.15), Value(0.0), Value(0.0)}; invoke(t194685, NM(984), SITE(127796), t194686, uint32_t(9)); }); });
}
if (truthy(fine_87563)) {
(void)({ const Value t194691 = get(out10_87564, NM(288), SITE(127797)); ({ const Value t194692[] = {made(SHAPE(611), {({ const Value t194693 = f14507(m3_87675, pt_87559, o_87676, R5_87677); ({ const Value t194694[] = {Value(0.0), Value((-1.0))}; call(t194693, undefined, t194694, uint32_t(2)); }); }), Value((13.0 + (num(z_87666) * 0.03))), listed({Value(1.0), Value(0.97), Value(0.9)}), Value(0.2), Value(1.0)})}; invoke(t194691, NM(2), SITE(127798), t194692, uint32_t(1)); }); });
}
}
} }
}
}
}
(void)({ const Value t194695 = self; ({ const Value t194696[] = {k_87551, h4_87553, l_87569, a2_87554, b_87555, Value(11.0)}; invoke(t194695, NM(125), SITE(127799), t194696, uint32_t(6)); }); });
return undefined;
}
// top3 111353
Value f14503(Value o_87634, Value P15_87625) { Globals& G = *now_; 
{ double i_87635 = 1.0;
for (; ({ double t194730 = (i_87635 + 2.0); less(Value(t194730), lengthOf(P15_87625, SITE(127814)), 0); }); (i_87635 = (i_87635 + 1.0))) {
if (((less(o_87634, Value((num(element(element(P15_87625, i_87635), 0.0)) - 0.000001)), 3) && less(o_87634, add(element(element(P15_87625, (i_87635 + 1.0)), 0.0), Value(0.000001)), 2)) && ({ Value t194731 = element(element(P15_87625, (i_87635 + 1.0)), 0.0); less(t194731, element(element(P15_87625, i_87635), 0.0), 1); }))) {
return ({ const Value t194732[] = {element(element(P15_87625, i_87635), 1.0), element(element(P15_87625, (i_87635 + 1.0)), 1.0), Value(({ double t194734 = (num(o_87634) - num(element(element(P15_87625, i_87635), 0.0))); (t194734 / ({ Value t194733 = element(element(P15_87625, (i_87635 + 1.0)), 0.0); (num(t194733) - num(element(element(P15_87625, i_87635), 0.0))); })); }))}; call(G.mix3_257, undefined, t194732, uint32_t(3)); });
}
} }
return Value((-0.4));
}
// function 111626
Value w14563(const Call& c) { (void)c;     Value v_88015 = c[0]; 
return Value((num(v_88015) / 255.0));
}
// function 111679
Value w14585(const Call& c) { (void)c;   const Value o_88084 = c.fn->held_()[0]; const double e_88088 = num(c.fn->held_()[1]);  Value f3_88098 = c[0]; 
return Value((num(({ const Value t195285[] = {f3_88098}; call(o_88084, undefined, t195285, uint32_t(1)); })) - e_88088));
}
// function 111939
Value w14654(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[3];  const Value Q6_88393 = c.fn->held_()[0]; const Value D10_88387 = c.fn->held_()[1]; const Value side7_88392 = c.fn->held_()[2];  Value what_88394 = c[0]; Value e_88395 = c[1]; 
if (truthy(({ const Value t195686 = ({ const bool t195685 = !equal(what_88394, TX(2183)); t195685 ? Value(t195685) : get(e_88395, NM(919), SITE(128512)); }); truthy(t195686) ? t195686 : Value(less(get(e_88395, NM(139), SITE(128513)), Value(38.0), 0)); }))) {
return undefined;
}
Value s2_88396 = ({ const Value t195687 = Q6_88393; ({ const Value t195688[] = {get(e_88395, NM(114), SITE(128514))}; invoke(t195687, NM(78), SITE(128515), t195688, uint32_t(1)); }); }); double k_88397 = std::floor((num(s2_88396) / G.CHUNK_3764));
Value d_88398 = ({ const Value t195689 = D10_88387; ({ const Value t195690[] = {get(e_88395, NM(214), SITE(128516))}; invoke(t195689, NM(197), SITE(128517), t195690, uint32_t(1)); }); });
if (!truthy(d_88398)) {
(void)({ const Value t195691 = D10_88387; ({ const Value t195692[] = {get(e_88395, NM(214), SITE(128518)), (d_88398 = made(SHAPE(2049), {get(e_88395, NM(214), SITE(128519)), get(e_88395, NM(4), SITE(128520)), get(e_88395, NM(608), SITE(128521)), get(e_88395, NM(609), SITE(128522)), get(e_88395, NM(139), SITE(128523)), get(e_88395, NM(297), SITE(128524)), element(({ const Value t195693 = get(e_88395, NM(214), SITE(128525)); ({ const Value t195694[] = {TX(333)}; invoke(t195693, NM(20), SITE(128526), t195694, uint32_t(1)); }); }), 0.0)}))}; invoke(t195691, NM(200), SITE(128527), t195692, uint32_t(2)); }); });
}
(void)({ Value t195697 = d_88398; ({ const double t195696 = ({ Value t195695 = get(d_88398, NM(139), SITE(128528)); Jmin(num(t195695), num(get(e_88395, NM(139), SITE(128529)))); }); set(t195697, NM(139), Value(t195696), SITE(128530)); t195696; }); });
Value l_88399 = ({ const Value t195698 = get(self, NM(696), SITE(128531)); ({ const Value t195699[] = {Value(k_88397)}; invoke(t195698, NM(197), SITE(128532), t195699, uint32_t(1)); }); });
if (!truthy(l_88399)) {
(void)({ const Value t195700 = get(self, NM(696), SITE(128533)); ({ const Value t195701[] = {Value(k_88397), (l_88399 = Value(array()))}; invoke(t195700, NM(200), SITE(128534), t195701, uint32_t(2)); }); });
}
(void)({ const Value t195702 = l_88399; ({ const Value t195703[] = {made(SHAPE(2050), {d_88398, s2_88396, get(e_88395, NM(139), SITE(128535)), get(e_88395, NM(203), SITE(128536)), side7_88392, get(e_88395, NM(1127), SITE(128537))})}; invoke(t195702, NM(2), SITE(128538), t195703, uint32_t(1)); }); });
return undefined;
}
// middle2 112572
Value w14710(const Call& c) { Globals& G = *now_; (void)c;     Value p_88698 = c[0]; 
double a2_88699 = 0.0; double x_88700 = 0.0;
{ double i_88701 = 0.0; double j_88702 = (num(lengthOf(p_88698, SITE(128899))) - 1.0);
for (; ({ double t196109 = i_88701; less(Value(t196109), lengthOf(p_88698, SITE(128900)), 0); }); (void)(j_88702 = ({ const double t196107 = i_88701; i_88701 = (t196107 + 1.0); t196107; }))) {
{
double k_88703 = ({ double t196112 = ({ Value t196110 = element(element(p_88698, j_88702), 0.0); (num(t196110) * num(element(element(p_88698, i_88701), 1.0))); }); (t196112 - ({ Value t196111 = element(element(p_88698, i_88701), 0.0); (num(t196111) * num(element(element(p_88698, j_88702), 1.0))); })); });
(void)(a2_88699 = (a2_88699 + k_88703));
(void)(x_88700 = ({ double t196114 = x_88700; (t196114 + (num(({ Value t196113 = element(element(p_88698, j_88702), 0.0); add(t196113, element(element(p_88698, i_88701), 0.0)); })) * k_88703)); }));
}
} }
return (less(({ const Value t196116[] = {Value(a2_88699)}; call(G.abs10_3787, undefined, t196116, uint32_t(1)); }), Value(0.000001), 0) ? element(element(p_88698, 0.0), 0.0) : Value(({ double t196115 = (x_88700 / 3.0); (t196115 / a2_88699); })));
}
// ROW5 114627
Value w14812(const Call& c) { (void)c;     Value i_89025 = c[0]; 
return Value((2.63 - (num(i_89025) * 0.275)));
}
// function 115675
Value w14846(const Call& c) { (void)c;     const Value t197048 = listOf(c[0]); Value k_89111 = element(t197048, 0.0); Value l_89112 = element(t197048, 1.0); 
return ({ const Value t197051 = ({ const Value t197049 = l_89112; ({ const Value t197050[] = {TX(231)}; invoke(t197049, NM(20), SITE(129543), t197050, uint32_t(1)); }); }); ({ const Value t197052[] = {Value(function(w14847, "", 1, {k_89111}, 2))}; invoke(t197051, NM(16), SITE(129544), t197052, uint32_t(1)); }); });
}
// right 115873
Value w14872(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_89191 = c[0]; Value z_89192 = c[1]; 
Value h4_89193 = ({ const Value t197345 = self; ({ const Value t197346[] = {X_89191, z_89192}; invoke(t197345, NM(3255), SITE(129810), t197346, uint32_t(2)); }); });
return (truthy(get(get(self, NM(4), SITE(129812)), NM(123), SITE(129813))) ? ({ const Value t197347 = self; ({ const Value t197348[] = {X_89191, Value((num(z_89192) - 45.0)), h4_89193}; invoke(t197347, NM(3251), SITE(129811), t197348, uint32_t(3)); }); }) : h4_89193);
}
// function 116357
Value w14932(const Call& c) { (void)c;   const double k_89635 = num(c.fn->held_()[0]);  Value v_89644 = c[0]; 
return Value((num(v_89644) * k_89635));
}
// signSpot 116841
Value w15026(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_90041 = c[0]; Value p_90042 = c[1]; Value x02_90043 = c[2]; Value off3_90044 = c[3]; Value out10_90045 = c[4]; 
Value st4_90046 = ({ const bool t199043 = ({ Value t199040 = get(p_90042, NM(1699), SITE(131297)); less(t199040, add(get(p_90042, NM(1714), SITE(131298)), Value(0.3)), 1); }); !t199043 ? Value(t199043) : ({ const Value t199041 = get(out10_90045, NM(75), SITE(131299)); ({ const Value t199042[] = {Value(function(w15027, "", 1, {X_90041}, 2))}; invoke(t199041, NM(381), SITE(131300), t199042, uint32_t(1)); }); }); }); Value a2_90047 = add(get(p_90042, NM(1714), SITE(131301)), Value(0.85)); double b_90048 = (truthy(st4_90046) ? ((({ Value t199045 = ({ const Value t199044[] = {Value((num(X_90041) - num(get(st4_90046, NM(78), SITE(131302)))))}; call(G.slip_818, undefined, t199044, uint32_t(1)); }); (num(t199045) * num(get(G.YARD_1348, NM(567), SITE(131303)))); }) - 1.75) - 0.3) : 0.0);
return Value((truthy(({ const Value t199046 = st4_90046; !truthy(t199046) ? t199046 : Value(less(Value(b_90048), a2_90047, 1)); })) ? Jmax(num(a2_90047), Jmin(b_90048, (5.1 + Jmax(0.0, ((-num(x02_90043)) - 0.8))))) : (num(add(get(p_90042, NM(1699), SITE(131304)), off3_90044)) - num(x02_90043))));
}
// over 117140
Value w15090(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_90408 = c[0]; Value X_90409 = c[1]; 
return Value(({ Value t199694 = ({ const Value t199690 = self; ({ const Value t199691[] = {p_90408, Value((-1.0)), add(get(p_90408, NM(1698), SITE(131792)), Value(0.01)), X_90409}; invoke(t199690, NM(1203), SITE(131793), t199691, uint32_t(4)); }); }); Jmin(num(t199694), num(({ const Value t199692 = self; ({ const Value t199693[] = {p_90408, Value(1.0), add(get(p_90408, NM(1699), SITE(131794)), Value(0.01)), X_90409}; invoke(t199692, NM(1203), SITE(131795), t199693, uint32_t(4)); }); }))); }));
}
// function 117371
Value w15124(const Call& c) { (void)c;      
return Value(0.0);
}
// quad2 117731
Value f15165(Value L3_90960, Value a2_90961, Value b_90962, Value y02_90963, Value y12_90964, double ua_90965, double ub_90966, Value c2_90935) { 
double va_90967 = ({ double t200899 = (num(get(c2_90935, NM(258), SITE(133194))) - num(y02_90963)); (t200899 / ({ Value t200898 = get(c2_90935, NM(258), SITE(133195)); (num(t200898) - num(get(c2_90935, NM(257), SITE(133196)))); })); }); double vb_90968 = ({ double t200901 = (num(get(c2_90935, NM(258), SITE(133197))) - num(y12_90964)); (t200901 / ({ Value t200900 = get(c2_90935, NM(258), SITE(133198)); (num(t200900) - num(get(c2_90935, NM(257), SITE(133199)))); })); });
(void)({ const Value t200902 = L3_90960; ({ const Value t200903[] = {element(a2_90961, 0.0), add(element(a2_90961, 2.0), y02_90963), element(a2_90961, 1.0), Value(ua_90965), Value(va_90967), element(b_90962, 0.0), add(element(b_90962, 2.0), y02_90963), element(b_90962, 1.0), Value(ub_90966), Value(va_90967), element(b_90962, 0.0), add(element(b_90962, 2.0), y12_90964), element(b_90962, 1.0), Value(ub_90966), Value(vb_90968), element(a2_90961, 0.0), add(element(a2_90961, 2.0), y02_90963), element(a2_90961, 1.0), Value(ua_90965), Value(va_90967), element(b_90962, 0.0), add(element(b_90962, 2.0), y12_90964), element(b_90962, 1.0), Value(ub_90966), Value(vb_90968), element(a2_90961, 0.0), add(element(a2_90961, 2.0), y12_90964), element(a2_90961, 1.0), Value(ua_90965), Value(vb_90968)}; invoke(t200902, NM(2), SITE(133200), t200903, uint32_t(30)); }); });
return undefined;
}
// soft8 118553
Value w15259(const Call& c) { Globals& G = *now_; (void)c;     Value t_91489 = c[0]; 
(void)(t_91489 = ({ const Value t202183[] = {t_91489}; call(G.clamp4_256, undefined, t202183, uint32_t(1)); }));
return Value((1.0 - ({ double t202185 = ({ Value t202184 = t_91489; (num(t202184) * num(t_91489)); }); (t202185 * (3.0 - (2.0 * num(t_91489)))); })));
}
// function 121619
Value w15423(const Call& c) { Globals& G = *now_; (void)c;   const Value P15_91935 = c.fn->held_()[0];   
return ({ const Value t204233 = P15_91935; ({ const Value t204234[] = {({ const Value t204235[] = {Value((-60.0)), Value(262.0), Value(60.0), Value(282.0), Value(3.0)}; call(G.bx2_4025, undefined, t204235, uint32_t(5)); }), listed({Value(12.0), Value(15.0), Value(17.0)})}; invoke(t204233, NM(202), SITE(135055), t204234, uint32_t(2)); }); });
}
// face 122840
Value w15508(const Call& c) { Globals& G = *now_; (void)c;     Value P15_92149 = c[0]; 
(void)({ const Value t205304 = P15_92149; ({ const Value t205305[] = {({ const Value t205306[] = {Value((-122.0)), Value(48.0), Value(122.0), Value(232.0)}; call(G.bx2_4025, undefined, t205306, uint32_t(4)); }), TX(242), Value(0.55)}; invoke(t205304, NM(202), SITE(135378), t205305, uint32_t(3)); }); });
return undefined;
}
// front 124848
Value w15674(const Call& c) { Globals& G = *now_; (void)c;     Value P15_92576 = c[0]; 
Value B13_92577 = ({ const Value t207752[] = {G.S02_4163, TX(9371)}; call(G.hull4_4158, undefined, t207752, uint32_t(2)); });
(void)({ const Value t207753 = P15_92576; ({ const Value t207754[] = {Value(80.9), Value(36.0), Value(24.5)}; invoke(t207753, NM(719), SITE(136219), t207754, uint32_t(3)); }); });
(void)({ const Value t207755 = P15_92576; ({ const Value t207756[] = {({ const Value t207757[] = {TX(9372)}; call(G.m_4157, undefined, t207757, uint32_t(1)); }), TX(242)}; invoke(t207755, NM(202), SITE(136220), t207756, uint32_t(2)); }); });
(void)({ const Value t207758 = P15_92576; ({ const Value t207759[] = {B13_92577}; invoke(t207758, NM(202), SITE(136221), t207759, uint32_t(1)); }); });
(void)({ const Value t207760[] = {P15_92576, B13_92577, Value(191.6), Value(137.6), Value(16.0), Value(60.0)}; call(G.round11_4161, undefined, t207760, uint32_t(6)); });
(void)({ const Value t207761 = P15_92576; ({ const Value t207762[] = {({ const Value t207763[] = {TX(9373)}; call(G.m_4157, undefined, t207763, uint32_t(1)); }), TX(242)}; invoke(t207761, NM(202), SITE(136222), t207762, uint32_t(2)); }); });
(void)({ const Value t207764 = P15_92576; ({ const Value t207765[] = {({ const Value t207766[] = {TX(9374)}; call(G.m_4157, undefined, t207766, uint32_t(1)); }), Value(98.0), Value(130.0), listed({listed({Value(0.0), TX(349)}), listed({Value(1.0), listed({Value(66.0), Value(82.0), Value(92.0)})})})}; invoke(t207764, NM(266), SITE(136223), t207765, uint32_t(4)); }); });
(void)({ const Value t207767 = P15_92576; ({ const Value t207768[] = {({ const Value t207769[] = {TX(9375)}; call(G.s_4156, undefined, t207769, uint32_t(1)); }), Value(0.35), TX(2576), Value(0.5)}; invoke(t207767, NM(570), SITE(136224), t207768, uint32_t(4)); }); });
(void)({ const Value t207770 = P15_92576; ({ const Value t207771[] = {({ const Value t207772[] = {TX(9376)}; call(G.s_4156, undefined, t207772, uint32_t(1)); }), Value(82.0), Value(98.0), listed({listed({Value(0.0), TX(289), Value(0.0)}), listed({Value(0.6), TX(289), Value(0.22)}), listed({Value(1.0), TX(289), Value(0.5)})})}; invoke(t207770, NM(1869), SITE(136225), t207771, uint32_t(4)); }); });
(void)({ const Value t207773 = P15_92576; ({ const Value t207774[] = {({ const Value t207775[] = {TX(9377)}; call(G.s_4156, undefined, t207775, uint32_t(1)); }), Value(0.3), TX(2576), Value(0.35)}; invoke(t207773, NM(570), SITE(136226), t207774, uint32_t(4)); }); });
Value K_92578 = ({ const Value t207776[] = {TX(9378)}; call(G.m_4157, undefined, t207776, uint32_t(1)); });
(void)({ const Value t207777 = P15_92576; ({ const Value t207778[] = {K_92578, Value(78.0), Value(98.0), listed({listed({Value(0.0), TX(356), Value(0.35)}), listed({Value(0.25), TX(289), Value(0.06)}), listed({Value(1.0), TX(289), Value(0.42)})})}; invoke(t207777, NM(266), SITE(136227), t207778, uint32_t(4)); }); });
(void)({ const Value t207779 = P15_92576; ({ const Value t207780[] = {({ const Value t207781[] = {TX(9379)}; call(G.s_4156, undefined, t207781, uint32_t(1)); }), Value(0.4), TX(2576), Value(0.7)}; invoke(t207779, NM(570), SITE(136228), t207780, uint32_t(4)); }); });
Value T5_92579 = ({ const Value t207782[] = {TX(9380)}; call(G.m_4157, undefined, t207782, uint32_t(1)); });
(void)({ const Value t207783 = P15_92576; ({ const Value t207784[] = {T5_92579}; invoke(t207783, NM(202), SITE(136229), t207784, uint32_t(1)); }); });
(void)({ const Value t207785 = P15_92576; ({ const Value t207786[] = {T5_92579, Value(87.4), Value(102.6), listed({listed({Value(0.0), TX(356), Value(0.3)}), listed({Value(0.3), TX(289), Value(0.16)}), listed({Value(1.0), TX(289), Value(0.5)})})}; invoke(t207785, NM(266), SITE(136230), t207786, uint32_t(4)); }); });
(void)({ const Value t207787 = P15_92576; ({ const Value t207788[] = {({ const Value t207789[] = {TX(9381)}; call(G.s_4156, undefined, t207789, uint32_t(1)); }), Value(0.35), TX(2576), Value(0.42)}; invoke(t207787, NM(570), SITE(136231), t207788, uint32_t(4)); }); });
(void)({ const Value t207790 = P15_92576; ({ const Value t207791[] = {({ const Value t207792[] = {TX(9382)}; call(G.m_4157, undefined, t207792, uint32_t(1)); }), TX(242)}; invoke(t207790, NM(202), SITE(136232), t207791, uint32_t(2)); }); });
(void)({ const Value t207793 = P15_92576; ({ const Value t207794[] = {({ const Value t207795[] = {TX(9383)}; call(G.m_4157, undefined, t207795, uint32_t(1)); }), TX(289), Value(0.5)}; invoke(t207793, NM(202), SITE(136233), t207794, uint32_t(3)); }); });
Value G17_92580 = ({ const Value t207796[] = {TX(9384)}; call(G.m_4157, undefined, t207796, uint32_t(1)); });
(void)({ const Value t207797 = P15_92576; ({ const Value t207798[] = {G17_92580, TX(242)}; invoke(t207797, NM(202), SITE(136234), t207798, uint32_t(2)); }); });
(void)({ const Value t207799 = P15_92576; ({ const Value t207800[] = {G17_92580, Value(0.5), TX(2576), Value(0.8)}; invoke(t207799, NM(204), SITE(136235), t207800, uint32_t(4)); }); });
(void)({ const Value t207801 = P15_92576; ({ const Value t207802[] = {({ const Value t207803[] = {TX(9385)}; call(G.m_4157, undefined, t207803, uint32_t(1)); }), listed({Value(52.0), Value(56.0), Value(60.0)})}; invoke(t207801, NM(202), SITE(136236), t207802, uint32_t(2)); }); });
for (Walk t207804(listed({Value(12.2), Value(24.4), Value(36.6)})); t207804.next();) { Value x_92582 = t207804.now();
(void)({ const Value t207805 = P15_92576; ({ const Value t207806[] = {({ const Value t207807[] = {glue({Value((num(x_92582) - 0.7)), TX(1), Value((60.2 + (num(x_92582) * 0.03))), TX(9386), add(x_92582, Value(0.7)), TX(1), Value((60.2 + (num(x_92582) * 0.03))), TX(9386), add(x_92582, Value(0.7)), TX(1), Value((75.0 + (num(x_92582) * 0.03))), TX(9386), Value((num(x_92582) - 0.7)), TX(1), Value((75.0 + (num(x_92582) * 0.03))), TX(9387)})}; call(G.s_4156, undefined, t207807, uint32_t(1)); }), listed({Value(52.0), Value(56.0), Value(60.0)})}; invoke(t207805, NM(127), SITE(136237), t207806, uint32_t(2)); }); });
}
(void)({ const Value t207808 = P15_92576; ({ const Value t207809[] = {TX(9388), Value(1.4), listed({Value(52.0), Value(56.0), Value(60.0)}), Value(1.0)}; invoke(t207808, NM(204), SITE(136238), t207809, uint32_t(4)); }); });
(void)({ const Value t207810 = P15_92576; ({ const Value t207811[] = {({ const Value t207812[] = {TX(9389)}; call(G.s_4156, undefined, t207812, uint32_t(1)); }), Value(1.0), listed({Value(60.0), Value(64.0), Value(68.0)}), Value(0.9)}; invoke(t207810, NM(204), SITE(136239), t207811, uint32_t(4)); }); });
for (Walk t207813(listed({Value(6.0), Value(18.0), Value(30.0), Value(42.0)})); t207813.next();) { Value x_92583 = t207813.now();
for (Walk t207814(listed({Value(63.0), Value(65.6), Value(71.6), Value(74.0)})); t207814.next();) { Value y_92584 = t207814.now();
(void)({ const Value t207815 = P15_92576; ({ const Value t207816[] = {glue({TX(260), Value((num(x_92583) - 4.0)), TX(1), add(y_92584, Value((num(x_92583) * 0.03))), TX(241), add(x_92583, Value(4.0)), TX(1), add(y_92584, Value((num(x_92583) * 0.03)))}), Value(0.3), listed({Value(40.0), Value(43.0), Value(46.0)}), Value(0.8)}; invoke(t207815, NM(570), SITE(136240), t207816, uint32_t(4)); }); });
}
}
(void)({ const Value t207817 = P15_92576; ({ const Value t207818[] = {TX(1937), TX(9390), listed({Value(146.0), Value(120.0), Value(98.0)})}; invoke(t207817, NM(287), SITE(136241), t207818, uint32_t(3)); }); });
(void)({ const Value t207819 = P15_92576; ({ const Value t207820[] = {TX(1937), TX(9391), listed({Value(146.0), Value(120.0), Value(98.0)})}; invoke(t207819, NM(287), SITE(136242), t207820, uint32_t(3)); }); });
{ double x_92585 = 49.2;
for (; (x_92585 < 56.0); (void)(x_92585 = (x_92585 + 1.4))) {
(void)({ const Value t207822 = P15_92576; ({ const Value t207823[] = {glue({TX(260), Value(x_92585), TX(9392), Value(x_92585), TX(9393), Value(x_92585), TX(9394), Value(x_92585), TX(9395)}), Value(0.25), listed({Value(70.0), Value(52.0), Value(40.0)}), Value(0.7)}; invoke(t207822, NM(570), SITE(136243), t207823, uint32_t(4)); }); });
} }
(void)({ const Value t207824 = P15_92576; ({ const Value t207825[] = {({ const Value t207826[] = {TX(9396)}; call(G.s_4156, undefined, t207826, uint32_t(1)); }), listed({Value(28.0), Value(32.0), Value(36.0)})}; invoke(t207824, NM(127), SITE(136244), t207825, uint32_t(2)); }); });
(void)({ const Value t207827 = P15_92576; ({ const Value t207828[] = {({ const Value t207829[] = {Value(67.4), Value(70.9), Value(8.0), Value(5.9)}; call(G.ring4_4159, undefined, t207829, uint32_t(4)); }), listed({Value(44.0), Value(50.0), Value(55.0)})}; invoke(t207827, NM(127), SITE(136245), t207828, uint32_t(2)); }); });
(void)({ const Value t207830 = P15_92576; ({ const Value t207831[] = {TX(212), ({ const Value t207832[] = {Value(67.4), Value(70.8), Value(4.3)}; call(G.ring4_4159, undefined, t207832, uint32_t(3)); }), listed({Value(104.0), Value(114.0), Value(120.0)})}; invoke(t207830, NM(287), SITE(136246), t207831, uint32_t(3)); }); });
(void)({ const Value t207833 = P15_92576; ({ const Value t207834[] = {({ const Value t207835[] = {Value(67.4), Value(70.8), Value(2.2)}; call(G.ring4_4159, undefined, t207835, uint32_t(3)); }), Value(0.4), listed({Value(90.0), Value(98.0), Value(104.0)}), Value(0.9)}; invoke(t207833, NM(570), SITE(136247), t207834, uint32_t(4)); }); });
(void)({ const Value t207836 = P15_92576; ({ const Value t207837[] = {TX(8999), TX(9397)}; invoke(t207836, NM(287), SITE(136248), t207837, uint32_t(2)); }); });
(void)({ const Value t207838 = P15_92576; ({ const Value t207839[] = {({ const Value t207840[] = {TX(9398)}; call(G.s_4156, undefined, t207840, uint32_t(1)); }), Value(0.4), TX(2576), Value(0.5)}; invoke(t207838, NM(570), SITE(136249), t207839, uint32_t(4)); }); });
(void)({ const Value t207841 = P15_92576; ({ const Value t207842[] = {({ const Value t207843[] = {TX(9399)}; call(G.s_4156, undefined, t207843, uint32_t(1)); }), Value(52.0), Value(59.0), listed({listed({Value(0.0), TX(289), Value(0.3)}), listed({Value(1.0), TX(289), Value(0.0)})})}; invoke(t207841, NM(1869), SITE(136250), t207842, uint32_t(4)); }); });
(void)({ const Value t207844 = P15_92576; ({ const Value t207845[] = {({ const Value t207846[] = {TX(9400)}; call(G.s_4156, undefined, t207846, uint32_t(1)); }), Value(60.0), Value(65.0), listed({listed({Value(0.0), listed({Value(170.0), Value(92.0), Value(28.0)})}), listed({Value(1.0), TX(365)})})}; invoke(t207844, NM(1869), SITE(136251), t207845, uint32_t(4)); }); });
(void)({ const Value t207847 = P15_92576; ({ const Value t207848[] = {TX(1937), ({ const Value t207849[] = {TX(9401)}; call(G.s_4156, undefined, t207849, uint32_t(1)); }), listed({Value(190.0), Value(106.0), Value(32.0)})}; invoke(t207847, NM(287), SITE(136252), t207848, uint32_t(3)); }); });
(void)({ const Value t207850 = P15_92576; ({ const Value t207851[] = {({ const Value t207852[] = {Value(75.0), Value(41.4), Value(7.6), Value(8.0)}; call(G.ring4_4159, undefined, t207852, uint32_t(4)); }), TX(242)}; invoke(t207850, NM(127), SITE(136253), t207851, uint32_t(2)); }); });
(void)({ const Value t207853 = P15_92576; ({ const Value t207854[] = {({ const Value t207855[] = {Value(75.0), Value(41.4), Value(7.6), Value(8.0)}; call(G.ring4_4159, undefined, t207855, uint32_t(4)); }), Value(0.4), TX(2576), Value(0.8)}; invoke(t207853, NM(570), SITE(136254), t207854, uint32_t(4)); }); });
(void)({ const Value t207856 = P15_92576; ({ const Value t207857[] = {TX(212), ({ const Value t207858[] = {Value(75.0), Value(41.4), Value(5.0)}; call(G.ring4_4159, undefined, t207858, uint32_t(3)); }), listed({Value(150.0), Value(158.0), Value(162.0)})}; invoke(t207856, NM(287), SITE(136255), t207857, uint32_t(3)); }); });
(void)({ const Value t207859 = P15_92576; ({ const Value t207860[] = {({ const Value t207861[] = {Value(75.0), Value(41.4), Value(2.2)}; call(G.ring4_4159, undefined, t207861, uint32_t(3)); }), Value(0.3), listed({Value(80.0), Value(88.0), Value(92.0)}), Value(0.8)}; invoke(t207859, NM(570), SITE(136256), t207860, uint32_t(4)); }); });
(void)({ const Value t207862 = P15_92576; ({ const Value t207863[] = {TX(9402), Value(0.25), listed({Value(96.0), Value(104.0), Value(110.0)}), Value(0.5)}; invoke(t207862, NM(570), SITE(136257), t207863, uint32_t(4)); }); });
Value L3_92581 = ({ const Value t207864[] = {TX(9403)}; call(G.m_4157, undefined, t207864, uint32_t(1)); });
(void)({ const Value t207865 = P15_92576; ({ const Value t207866[] = {L3_92581, TX(242)}; invoke(t207865, NM(202), SITE(136258), t207866, uint32_t(2)); }); });
(void)({ const Value t207867 = P15_92576; ({ const Value t207868[] = {L3_92581, Value(0.5), TX(2576), Value(0.8)}; invoke(t207867, NM(204), SITE(136259), t207868, uint32_t(4)); }); });
for (Walk t207869(listed({Value(31.8), Value(35.4), Value(39.0)})); t207869.next();) { Value y_92586 = t207869.now();
(void)({ const Value t207870 = P15_92576; ({ const Value t207871[] = {({ const Value t207872[] = {glue({Value(((-55.0) + ((num(y_92586) - 31.0) * 0.3))), TX(1), add(y_92586, Value(1.0)), TX(2627), y_92586, TX(231), Value((55.0 - ((num(y_92586) - 31.0) * 0.3))), TX(1), add(y_92586, Value(1.0))})}; call(G.s_4156, undefined, t207872, uint32_t(1)); }), Value(0.55), listed({Value(70.0), Value(75.0), Value(79.0)}), Value(0.9)}; invoke(t207870, NM(204), SITE(136260), t207871, uint32_t(4)); }); });
}
{ double x_92587 = 0.0;
for (; (x_92587 < 55.0); (void)(x_92587 = (x_92587 + 9.3))) {
(void)({ const Value t207874 = P15_92576; ({ const Value t207875[] = {glue({TX(260), Value(x_92587), TX(9404), Value(x_92587), TX(9405)}), Value(0.5), listed({Value(48.0), Value(52.0), Value(56.0)}), Value(0.9)}; invoke(t207874, NM(570), SITE(136261), t207875, uint32_t(4)); }); });
} }
(void)({ const Value t207876 = P15_92576; ({ const Value t207877[] = {({ const Value t207878[] = {TX(9406)}; call(G.m_4157, undefined, t207878, uint32_t(1)); }), Value(20.0), Value(30.0), listed({listed({Value(0.0), TX(1850), Value(0.5)}), listed({Value(0.7), TX(289), Value(0.0)}), listed({Value(1.0), TX(289), Value(0.18)})})}; invoke(t207876, NM(266), SITE(136262), t207877, uint32_t(4)); }); });
(void)({ const Value t207879 = P15_92576; ({ const Value t207880[] = {({ const Value t207881[] = {TX(9407)}; call(G.s_4156, undefined, t207881, uint32_t(1)); }), Value(0.4), TX(2576), Value(0.55)}; invoke(t207879, NM(204), SITE(136263), t207880, uint32_t(4)); }); });
(void)({ const Value t207882 = P15_92576; ({ const Value t207883[] = {({ const Value t207884[] = {TX(9408)}; call(G.m_4157, undefined, t207884, uint32_t(1)); }), TX(2581)}; invoke(t207882, NM(202), SITE(136264), t207883, uint32_t(2)); }); });
return undefined;
}
// dash 125897
Value w15707(const Call& c) { Globals& G = *now_; (void)c;     Value P15_92822 = c[0]; 
(void)({ const Value t209990 = P15_92822; ({ const Value t209991[] = {({ const Value t209992[] = {TX(9877)}; call(G.s_4156, undefined, t209992, uint32_t(1)); }), listed({Value(30.0), Value(32.0), Value(34.0)})}; invoke(t209990, NM(202), SITE(136985), t209991, uint32_t(2)); }); });
(void)({ const Value t209993 = P15_92822; ({ const Value t209994[] = {({ const Value t209995[] = {TX(9878)}; call(G.s_4156, undefined, t209995, uint32_t(1)); }), Value((-36.0)), Value((-20.6)), listed({listed({Value(0.0), listed({Value(72.0), Value(76.0), Value(80.0)}), Value(0.0)}), listed({Value(1.0), listed({Value(84.0), Value(89.0), Value(94.0)}), Value(0.9)})})}; invoke(t209993, NM(266), SITE(136986), t209994, uint32_t(4)); }); });
Value H6_92823 = ({ const Value t209996[] = {TX(9879)}; call(G.s_4156, undefined, t209996, uint32_t(1)); });
(void)({ const Value t209997 = P15_92822; ({ const Value t209998[] = {H6_92823, listed({Value(38.0), Value(41.0), Value(44.0)})}; invoke(t209997, NM(202), SITE(136987), t209998, uint32_t(2)); }); });
(void)({ const Value t209999 = P15_92822; ({ const Value t210000[] = {H6_92823, Value((-40.0)), Value((-12.0)), listed({listed({Value(0.0), listed({Value(84.0), Value(89.0), Value(94.0)}), Value(0.0)}), listed({Value(0.6), listed({Value(84.0), Value(89.0), Value(94.0)}), Value(0.06)}), listed({Value(1.0), listed({Value(94.0), Value(100.0), Value(105.0)}), Value(0.9)})})}; invoke(t209999, NM(266), SITE(136988), t210000, uint32_t(4)); }); });
Value I2_92824 = ({ const Value t210001[] = {TX(9880)}; call(G.s_4156, undefined, t210001, uint32_t(1)); });
(void)({ const Value t210002 = P15_92822; ({ const Value t210003[] = {I2_92824, listed({Value(21.0), Value(23.0), Value(25.0)})}; invoke(t210002, NM(202), SITE(136989), t210003, uint32_t(2)); }); });
(void)({ const Value t210004 = P15_92822; ({ const Value t210005[] = {I2_92824, Value(0.4), TX(242), Value(0.8)}; invoke(t210004, NM(204), SITE(136990), t210005, uint32_t(4)); }); });
(void)({ const Value t210006 = P15_92822; ({ const Value t210007[] = {({ const Value t210008[] = {TX(9881)}; call(G.s_4156, undefined, t210008, uint32_t(1)); }), listed({Value(46.0), Value(118.0), Value(78.0)}), Value(0.7)}; invoke(t210006, NM(202), SITE(136991), t210007, uint32_t(3)); }); });
(void)({ const Value t210009 = P15_92822; ({ const Value t210010[] = {({ const Value t210011[] = {TX(9882)}; call(G.s_4156, undefined, t210011, uint32_t(1)); }), listed({Value(46.0), Value(118.0), Value(78.0)}), Value(0.7)}; invoke(t210009, NM(202), SITE(136992), t210010, uint32_t(3)); }); });
(void)({ const Value t210012 = P15_92822; ({ const Value t210013[] = {({ const Value t210014[] = {TX(9883)}; call(G.s_4156, undefined, t210014, uint32_t(1)); }), listed({Value(32.0), Value(35.0), Value(38.0)})}; invoke(t210012, NM(202), SITE(136993), t210013, uint32_t(2)); }); });
(void)({ const Value t210015 = P15_92822; ({ const Value t210016[] = {({ const Value t210017[] = {TX(9884)}; call(G.s_4156, undefined, t210017, uint32_t(1)); }), TX(242)}; invoke(t210015, NM(202), SITE(136994), t210016, uint32_t(2)); }); });
{ double i_92825 = 0.0;
for (; (i_92825 < 5.0); (i_92825 = (i_92825 + 1.0))) {
(void)({ const Value t210019 = P15_92822; ({ const Value t210020[] = {({ const Value t210021[] = {Value(((-46.6) + (i_92825 * 1.5))), Value(((-23.4) + (i_92825 * 0.27))), Value(0.9), Value(1.1), Value(0.1)}; call(G.box5_4160, undefined, t210021, uint32_t(5)); }), listed({Value(170.0), Value(180.0), Value(60.0)}), Value(0.8)}; invoke(t210019, NM(202), SITE(136995), t210020, uint32_t(3)); }); });
} }
(void)({ const Value t210022 = P15_92822; ({ const Value t210023[] = {({ const Value t210024[] = {TX(9885)}; call(G.s_4156, undefined, t210024, uint32_t(1)); }), listed({Value(32.0), Value(35.0), Value(38.0)})}; invoke(t210022, NM(202), SITE(136996), t210023, uint32_t(2)); }); });
(void)({ const Value t210025 = P15_92822; ({ const Value t210026[] = {({ const Value t210027[] = {TX(9886)}; call(G.s_4156, undefined, t210027, uint32_t(1)); }), TX(242)}; invoke(t210025, NM(202), SITE(136997), t210026, uint32_t(2)); }); });
(void)({ const Value t210028 = P15_92822; ({ const Value t210029[] = {({ const Value t210030[] = {TX(9887)}; call(G.s_4156, undefined, t210030, uint32_t(1)); }), TX(242)}; invoke(t210028, NM(202), SITE(136998), t210029, uint32_t(2)); }); });
for (Walk t210031(listed({listed({Value((-60.6)), Value((-38.0)), Value(0.3)}), listed({Value(58.0), Value((-39.0)), Value(0.3)})})); t210031.next();) { const Value t210032 = listOf(t210031.now()); Value x_92826 = element(t210032, 0.0); Value y_92827 = element(t210032, 1.0); Value q2_92828 = element(t210032, 2.0);
{
(void)({ const Value t210033 = P15_92822; ({ const Value t210034[] = {({ const Value t210035[] = {x_92826, y_92827, Value(7.1)}; call(G.ring4_4159, undefined, t210035, uint32_t(3)); }), TX(242)}; invoke(t210033, NM(202), SITE(136999), t210034, uint32_t(2)); }); });
(void)({ const Value t210036 = P15_92822; ({ const Value t210037[] = {({ const Value t210038[] = {x_92826, y_92827, Value(6.8)}; call(G.ring4_4159, undefined, t210038, uint32_t(3)); }), Value(0.7), listed({Value(62.0), Value(67.0), Value(71.0)}), Value(0.95)}; invoke(t210036, NM(204), SITE(137000), t210037, uint32_t(4)); }); });
(void)({ const Value t210039 = P15_92822; ({ const Value t210040[] = {({ const Value t210041[] = {x_92826, y_92827, Value(4.1)}; call(G.ring4_4159, undefined, t210041, uint32_t(3)); }), Value(0.35), listed({Value(52.0), Value(57.0), Value(61.0)}), Value(0.9)}; invoke(t210039, NM(204), SITE(137001), t210040, uint32_t(4)); }); });
{ double i_92829 = 0.0;
for (; (i_92829 < 3.0); (i_92829 = (i_92829 + 1.0))) {
{
Value v_92830 = add(q2_92828, Value((i_92829 * 2.094)));
(void)({ const Value t210043 = P15_92822; ({ const Value t210044[] = {glue({TX(260), x_92826, TX(1), y_92827, TX(241), add(x_92826, Value((std::cos(num(v_92830)) * 6.4))), TX(1), add(y_92827, Value((std::sin(num(v_92830)) * 6.4)))}), Value(1.1), listed({Value(56.0), Value(61.0), Value(65.0)}), Value(1.0)}; invoke(t210043, NM(204), SITE(137002), t210044, uint32_t(4)); }); });
}
} }
(void)({ const Value t210045 = P15_92822; ({ const Value t210046[] = {({ const Value t210047[] = {x_92826, y_92827, Value(1.7)}; call(G.ring4_4159, undefined, t210047, uint32_t(3)); }), listed({Value(70.0), Value(75.0), Value(79.0)})}; invoke(t210045, NM(202), SITE(137003), t210046, uint32_t(2)); }); });
}
}
{ double i_92831 = 0.0;
for (; (i_92831 < 4.0); (i_92831 = (i_92831 + 1.0))) {
(void)({ const Value t210049 = P15_92822; ({ const Value t210050[] = {({ const Value t210051[] = {Value(((-61.6) + (i_92831 * 4.5))), Value((-49.4)), Value(4.0), Value(2.8), Value(0.4)}; call(G.box5_4160, undefined, t210051, uint32_t(5)); }), TX(242)}; invoke(t210049, NM(202), SITE(137004), t210050, uint32_t(2)); }); });
} }
(void)({ const Value t210052 = P15_92822; ({ const Value t210053[] = {({ const Value t210054[] = {Value((-54.8)), Value((-49.4)), Value(18.8), Value(3.6), Value(0.5)}; call(G.box5_4160, undefined, t210054, uint32_t(5)); }), Value(0.3), listed({Value(70.0), Value(75.0), Value(79.0)}), Value(0.8)}; invoke(t210052, NM(204), SITE(137005), t210053, uint32_t(4)); }); });
for (Walk t210055(listed({listed({Value((-69.0)), Value((-49.4))}), listed({Value((-70.0)), Value((-58.0))})})); t210055.next();) { const Value t210056 = listOf(t210055.now()); Value x_92832 = element(t210056, 0.0); Value y_92833 = element(t210056, 1.0);
{
(void)({ const Value t210057 = P15_92822; ({ const Value t210058[] = {({ const Value t210059[] = {x_92832, y_92833, Value(4.0)}; call(G.ring4_4159, undefined, t210059, uint32_t(3)); }), TX(242)}; invoke(t210057, NM(202), SITE(137006), t210058, uint32_t(2)); }); });
(void)({ const Value t210060 = P15_92822; ({ const Value t210061[] = {({ const Value t210062[] = {x_92832, y_92833, Value(3.7)}; call(G.ring4_4159, undefined, t210062, uint32_t(3)); }), Value(0.4), listed({Value(74.0), Value(79.0), Value(83.0)}), Value(0.9)}; invoke(t210060, NM(204), SITE(137007), t210061, uint32_t(4)); }); });
}
}
(void)({ const Value t210063 = P15_92822; ({ const Value t210064[] = {({ const Value t210065[] = {Value((-52.0)), Value((-57.0)), Value(30.0), Value(7.0), Value(0.6)}; call(G.box5_4160, undefined, t210065, uint32_t(5)); }), TX(242)}; invoke(t210063, NM(202), SITE(137008), t210064, uint32_t(2)); }); });
(void)({ const Value t210066 = P15_92822; ({ const Value t210067[] = {({ const Value t210068[] = {Value(44.0), Value((-43.0)), Value(1.6)}; call(G.ring4_4159, undefined, t210068, uint32_t(3)); }), TX(242)}; invoke(t210066, NM(202), SITE(137009), t210067, uint32_t(2)); }); });
(void)({ const Value t210069 = P15_92822; ({ const Value t210070[] = {({ const Value t210071[] = {Value(46.0), Value((-53.0)), Value(4.0)}; call(G.ring4_4159, undefined, t210071, uint32_t(3)); }), TX(242)}; invoke(t210069, NM(202), SITE(137010), t210070, uint32_t(2)); }); });
(void)({ const Value t210072 = P15_92822; ({ const Value t210073[] = {({ const Value t210074[] = {Value(46.0), Value((-53.0)), Value(3.7)}; call(G.ring4_4159, undefined, t210074, uint32_t(3)); }), Value(0.5), listed({Value(92.0), Value(98.0), Value(103.0)}), Value(0.8)}; invoke(t210072, NM(204), SITE(137011), t210073, uint32_t(4)); }); });
(void)({ const Value t210075 = P15_92822; ({ const Value t210076[] = {({ const Value t210077[] = {TX(9888)}; call(G.s_4156, undefined, t210077, uint32_t(1)); }), TX(242)}; invoke(t210075, NM(202), SITE(137012), t210076, uint32_t(2)); }); });
{ double q2_92834 = 0.0;
for (; (q2_92834 < 4.0); (q2_92834 = (q2_92834 + 1.0))) {
(void)({ const Value t210079 = P15_92822; ({ const Value t210080[] = {glue({TX(260), Value(((-78.6) - (q2_92834 * 0.5))), TX(1), Value(((-30.4) - (q2_92834 * 1.9))), TX(241), Value(((-83.8) - (q2_92834 * 0.1))), TX(1), Value(((-30.9) - (q2_92834 * 1.9)))}), Value(0.35), listed({Value(62.0), Value(67.0), Value(71.0)}), Value(0.9)}; invoke(t210079, NM(204), SITE(137013), t210080, uint32_t(4)); }); });
} }
(void)({ const Value t210081 = P15_92822; ({ const Value t210082[] = {({ const Value t210083[] = {TX(9889)}; call(G.s_4156, undefined, t210083, uint32_t(1)); }), Value(0.45), TX(242), Value(0.8)}; invoke(t210081, NM(204), SITE(137014), t210082, uint32_t(4)); }); });
(void)({ const Value t210084 = P15_92822; ({ const Value t210085[] = {({ const Value t210086[] = {TX(9890)}; call(G.s_4156, undefined, t210086, uint32_t(1)); }), Value(0.25), listed({Value(120.0), Value(126.0), Value(130.0)}), Value(0.4)}; invoke(t210084, NM(204), SITE(137015), t210085, uint32_t(4)); }); });
(void)({ const Value t210087 = P15_92822; ({ const Value t210088[] = {({ const Value t210089[] = {TX(9891)}; call(G.s_4156, undefined, t210089, uint32_t(1)); }), TX(242)}; invoke(t210087, NM(202), SITE(137016), t210088, uint32_t(2)); }); });
(void)({ const Value t210090 = P15_92822; ({ const Value t210091[] = {({ const Value t210092[] = {TX(9892)}; call(G.s_4156, undefined, t210092, uint32_t(1)); }), TX(242)}; invoke(t210090, NM(202), SITE(137017), t210091, uint32_t(2)); }); });
(void)({ const Value t210093 = P15_92822; ({ const Value t210094[] = {({ const Value t210095[] = {TX(9893)}; call(G.s_4156, undefined, t210095, uint32_t(1)); }), listed({Value(52.0), Value(64.0), Value(72.0)})}; invoke(t210093, NM(202), SITE(137018), t210094, uint32_t(2)); }); });
return undefined;
}
// knob2 126353
Value f15720(double x_92935, double y_92936, Value c2_92937, double r_92938, Value P15_92928) { Globals& G = *now_; if (missing(r_92938)) r_92938 = 1.7; 
(void)({ const Value t210934 = P15_92928; ({ const Value t210935[] = {({ const Value t210936[] = {Value(x_92935), Value(y_92936), Value(r_92938)}; call(G.ring4_4159, undefined, t210936, uint32_t(3)); }), c2_92937}; invoke(t210934, NM(202), SITE(137324), t210935, uint32_t(2)); }); });
(void)({ const Value t210937 = P15_92928; ({ const Value t210938[] = {({ const Value t210939[] = {Value(x_92935), Value(y_92936), Value((r_92938 * 0.55))}; call(G.ring4_4159, undefined, t210939, uint32_t(3)); }), TX(242)}; invoke(t210937, NM(202), SITE(137325), t210938, uint32_t(2)); }); });
(void)({ const Value t210940 = P15_92928; ({ const Value t210941[] = {glue({TX(260), Value(x_92935), TX(1), Value(y_92936), TX(241), Value((x_92935 - (r_92938 * 0.5))), TX(1), Value((y_92936 + (r_92938 * 0.75)))}), Value(0.35), TX(263), Value(0.9)}; invoke(t210940, NM(204), SITE(137326), t210941, uint32_t(4)); }); });
return undefined;
}
// bonnet 128374
Value w15817(const Call& c) { Globals& G = *now_; (void)c;     Value P15_93475 = c[0]; 
Value b_93476 = ({ const Value t215089[] = {TX(10813)}; call(G.shut_4183, undefined, t215089, uint32_t(1)); });
(void)({ const Value t215090 = P15_93475; ({ const Value t215091[] = {b_93476, Value((-32.0)), Value((-15.0)), listed({listed({Value(0.0), TX(356)}), listed({Value(0.6), TX(387)}), listed({Value(1.0), TX(289)})})}; invoke(t215090, NM(266), SITE(138712), t215091, uint32_t(4)); }); });
(void)({ const Value t215092 = P15_93475; ({ const Value t215093[] = {({ const Value t215094[] = {TX(10814)}; call(G.run4_4184, undefined, t215094, uint32_t(1)); }), Value(0.5), TX(2576), Value(0.7)}; invoke(t215092, NM(204), SITE(138713), t215093, uint32_t(4)); }); });
(void)({ const Value t215095 = P15_93475; ({ const Value t215096[] = {({ const Value t215097[] = {TX(10815)}; call(G.run4_4184, undefined, t215097, uint32_t(1)); }), Value(0.4), TX(2576), Value(0.5)}; invoke(t215095, NM(204), SITE(138714), t215096, uint32_t(4)); }); });
(void)({ const Value t215098 = P15_93475; ({ const Value t215099[] = {({ const Value t215100[] = {TX(10816)}; call(G.run4_4184, undefined, t215100, uint32_t(1)); }), Value(0.4), TX(2576), Value(0.5)}; invoke(t215098, NM(204), SITE(138715), t215099, uint32_t(4)); }); });
return undefined;
}
// rear 129699
Value w15874(const Call& c) { Globals& G = *now_; (void)c;     Value P15_93781 = c[0]; 
Value D10_93782 = ({ const Value t217412[] = {G.B19_4246}; call(G.sym_4232, undefined, t217412, uint32_t(1)); });
(void)({ const Value t217413 = P15_93781; ({ const Value t217414[] = {Value(75.0), Value(31.7), Value(19.5)}; invoke(t217413, NM(719), SITE(139532), t217414, uint32_t(3)); }); });
(void)({ const Value t217415[] = {P15_93781, Value(128.0), Value(12.0), Value(25.0)}; call(G.under9_4238, undefined, t217415, uint32_t(4)); });
(void)({ const Value t217416 = P15_93781; ({ const Value t217417[] = {TX(11229), TX(2602)}; invoke(t217416, NM(202), SITE(139533), t217417, uint32_t(2)); }); });
(void)({ const Value t217418 = P15_93781; ({ const Value t217419[] = {D10_93782}; invoke(t217418, NM(202), SITE(139534), t217419, uint32_t(1)); }); });
(void)({ const Value t217420[] = {P15_93781, D10_93782, Value(86.7), Value(23.0), Value(143.9)}; call(G.round12_4236, undefined, t217420, uint32_t(5)); });
(void)({ const Value t217421[] = {P15_93781, D10_93782, Value(60.0), Value(63.4), Value(66.0), TX(289), Value(0.5)}; call(G.band6_4237, undefined, t217421, uint32_t(7)); });
(void)({ const Value t217422[] = {P15_93781, D10_93782, Value(34.0), Value(42.0), Value(54.0), TX(356), Value(0.34)}; call(G.band6_4237, undefined, t217422, uint32_t(7)); });
Value W9_93783 = TX(11230);
(void)({ const Value t217423[] = {P15_93781, W9_93783, TX(11231), Value(100.0), Value(135.0)}; call(G.pane7_4239, undefined, t217423, uint32_t(5)); });
(void)({ const Value t217424 = P15_93781; ({ const Value t217425[] = {W9_93783, Value(0.45), TX(2576), Value(0.6)}; invoke(t217424, NM(204), SITE(139535), t217425, uint32_t(4)); }); });
(void)({ const Value t217426 = P15_93781; ({ const Value t217427[] = {({ const Value t217428[] = {Value(5.6), Value(103.0), Value(2.4), Value(2.0)}; call(G.ell_4234, undefined, t217428, uint32_t(4)); }), TX(242)}; invoke(t217426, NM(202), SITE(139536), t217427, uint32_t(2)); }); });
(void)({ const Value t217429 = P15_93781; ({ const Value t217430[] = {TX(11232), Value(1.2), TX(242), Value(1.0)}; invoke(t217429, NM(204), SITE(139537), t217430, uint32_t(4)); }); });
(void)({ const Value t217431 = P15_93781; ({ const Value t217432[] = {TX(11233), Value(0.8), TX(242), Value(1.0)}; invoke(t217431, NM(204), SITE(139538), t217432, uint32_t(4)); }); });
(void)({ const Value t217433 = P15_93781; ({ const Value t217434[] = {TX(11234), Value(0.4), TX(2576), Value(0.5)}; invoke(t217433, NM(204), SITE(139539), t217434, uint32_t(4)); }); });
(void)({ const Value t217435 = P15_93781; ({ const Value t217436[] = {TX(11235), Value(0.5), TX(2576), Value(0.7)}; invoke(t217435, NM(570), SITE(139540), t217436, uint32_t(4)); }); });
(void)({ const Value t217437 = P15_93781; ({ const Value t217438[] = {TX(11236), Value(0.55), TX(2576), Value(0.85)}; invoke(t217437, NM(570), SITE(139541), t217438, uint32_t(4)); }); });
(void)({ const Value t217439 = P15_93781; ({ const Value t217440[] = {TX(11237), Value(64.0), Value(92.0), listed({listed({Value(0.0), TX(356), Value(0.42)}), listed({Value(0.7), TX(356), Value(0.1)}), listed({Value(1.0), TX(289), Value(0.12)})})}; invoke(t217439, NM(1869), SITE(139542), t217440, uint32_t(4)); }); });
Value H6_93784 = ({ const Value t217441[] = {Value(0.0), Value(74.8), Value(21.0), Value(7.0), Value(2.0)}; call(G.box7_4235, undefined, t217441, uint32_t(5)); });
(void)({ const Value t217442 = P15_93781; ({ const Value t217443[] = {H6_93784, TX(356), Value(0.7)}; invoke(t217442, NM(202), SITE(139543), t217443, uint32_t(3)); }); });
(void)({ const Value t217444 = P15_93781; ({ const Value t217445[] = {H6_93784, Value(0.4), TX(2576), Value(0.7)}; invoke(t217444, NM(204), SITE(139544), t217445, uint32_t(4)); }); });
(void)({ const Value t217446 = P15_93781; ({ const Value t217447[] = {({ const Value t217448[] = {Value((-1.8)), Value(74.6), Value(12.6), Value(3.8), Value(0.8)}; call(G.box7_4235, undefined, t217448, uint32_t(5)); }), TX(242)}; invoke(t217446, NM(202), SITE(139545), t217447, uint32_t(2)); }); });
(void)({ const Value t217449 = P15_93781; ({ const Value t217450[] = {({ const Value t217451[] = {Value(7.6), Value(74.8), Value(1.1)}; call(G.ell_4234, undefined, t217451, uint32_t(3)); }), TX(2619), Value(0.8)}; invoke(t217449, NM(202), SITE(139546), t217450, uint32_t(3)); }); });
(void)({ const Value t217452 = P15_93781; ({ const Value t217453[] = {TX(11238), Value(92.0), Value(97.0), listed({listed({Value(0.0), TX(289), Value(0.0)}), listed({Value(1.0), TX(289), Value(0.45)})})}; invoke(t217452, NM(266), SITE(139547), t217453, uint32_t(4)); }); });
Value L3_93785 = TX(11239);
(void)({ const Value t217454 = P15_93781; ({ const Value t217455[] = {L3_93785, TX(242)}; invoke(t217454, NM(127), SITE(139548), t217455, uint32_t(2)); }); });
(void)({ const Value t217456 = P15_93781; ({ const Value t217457[] = {TX(47), TX(11240), listed({Value(150.0), Value(22.0), Value(22.0)})}; invoke(t217456, NM(287), SITE(139549), t217457, uint32_t(3)); }); });
(void)({ const Value t217458 = P15_93781; ({ const Value t217459[] = {TX(1937), TX(11241), listed({Value(196.0), Value(92.0), Value(22.0)})}; invoke(t217458, NM(287), SITE(139550), t217459, uint32_t(3)); }); });
(void)({ const Value t217460 = P15_93781; ({ const Value t217461[] = {TX(2595), TX(11242), listed({Value(176.0), Value(178.0), Value(176.0)})}; invoke(t217460, NM(287), SITE(139551), t217461, uint32_t(3)); }); });
for (Walk t217462(listed({Value(73.0), Value(75.0), Value(77.4), Value(79.4), Value(81.2), Value(89.0), Value(91.0)})); t217462.next();) { Value y_93789 = t217462.now();
(void)({ const Value t217463 = P15_93781; ({ const Value t217464[] = {glue({TX(260), Value((less(y_93789, Value(77.0), 0) ? 58.8 : 51.6)), TX(1), y_93789, TX(241), Value((66.0 + ((92.8 - num(y_93789)) * 0.66))), TX(1), y_93789}), Value(0.3), TX(8997), Value(0.55)}; invoke(t217463, NM(570), SITE(139552), t217464, uint32_t(4)); }); });
}
(void)({ const Value t217465 = P15_93781; ({ const Value t217466[] = {TX(11243), Value(0.25), TX(2603), Value(0.8)}; invoke(t217465, NM(570), SITE(139553), t217466, uint32_t(4)); }); });
(void)({ const Value t217467 = P15_93781; ({ const Value t217468[] = {L3_93785, Value(0.45), TX(2576), Value(0.8)}; invoke(t217467, NM(570), SITE(139554), t217468, uint32_t(4)); }); });
(void)({ const Value t217469 = P15_93781; ({ const Value t217470[] = {TX(11244), Value(0.5), TX(2576), Value(0.75)}; invoke(t217469, NM(570), SITE(139555), t217470, uint32_t(4)); }); });
Value S37_93786 = TX(11245);
(void)({ const Value t217471 = P15_93781; ({ const Value t217472[] = {S37_93786, TX(2581)}; invoke(t217471, NM(127), SITE(139556), t217472, uint32_t(2)); }); });
(void)({ const Value t217473 = P15_93781; ({ const Value t217474[] = {S37_93786, Value(53.0), Value(61.0), listed({listed({Value(0.0), TX(242), Value(0.5)}), listed({Value(0.6), TX(242), Value(0.0)}), listed({Value(1.0), listed({Value(88.0), Value(93.0), Value(97.0)}), Value(0.8)})})}; invoke(t217473, NM(1869), SITE(139557), t217474, uint32_t(4)); }); });
(void)({ const Value t217475 = P15_93781; ({ const Value t217476[] = {S37_93786, Value(0.4), TX(2576), Value(0.8)}; invoke(t217475, NM(570), SITE(139558), t217476, uint32_t(4)); }); });
Value N8_93787 = TX(11246);
(void)({ const Value t217477 = P15_93781; ({ const Value t217478[] = {N8_93787, Value(43.0), Value(58.0), listed({listed({Value(0.0), TX(356), Value(0.2)}), listed({Value(1.0), TX(1850), Value(0.8)})})}; invoke(t217477, NM(266), SITE(139559), t217478, uint32_t(4)); }); });
(void)({ const Value t217479 = P15_93781; ({ const Value t217480[] = {N8_93787, Value(0.35), TX(2576), Value(0.4)}; invoke(t217479, NM(204), SITE(139560), t217480, uint32_t(4)); }); });
(void)({ const Value t217481 = P15_93781; ({ const Value t217482[] = {({ const Value t217483[] = {Value(0.0), Value(50.8), Value(53.4), Value(12.4), Value(0.6)}; call(G.box7_4235, undefined, t217483, uint32_t(5)); }), TX(242)}; invoke(t217481, NM(202), SITE(139561), t217482, uint32_t(2)); }); });
(void)({ const Value t217484 = P15_93781; ({ const Value t217485[] = {Value(0.0), Value(50.8), Value(52.0), Value(11.0)}; invoke(t217484, NM(631), SITE(139562), t217485, uint32_t(4)); }); });
Value U2_93788 = ({ const Value t217486[] = {TX(11247)}; call(G.sym_4232, undefined, t217486, uint32_t(1)); });
(void)({ const Value t217487 = P15_93781; ({ const Value t217488[] = {U2_93788, TX(2581)}; invoke(t217487, NM(202), SITE(139563), t217488, uint32_t(2)); }); });
(void)({ const Value t217489 = P15_93781; ({ const Value t217490[] = {U2_93788, Value(23.0), Value(36.0), listed({listed({Value(0.0), TX(242), Value(0.8)}), listed({Value(0.7), TX(242), Value(0.0)}), listed({Value(1.0), listed({Value(84.0), Value(88.0), Value(92.0)}), Value(0.5)})})}; invoke(t217489, NM(266), SITE(139564), t217490, uint32_t(4)); }); });
(void)({ const Value t217491 = P15_93781; ({ const Value t217492[] = {TX(11248), TX(242)}; invoke(t217491, NM(202), SITE(139565), t217492, uint32_t(2)); }); });
return undefined;
}
// dash 132376
Value w15990(const Call& c) { Globals& G = *now_; (void)c;     Value P15_94441 = c[0]; 
(void)({ const Value t222047[] = {P15_94441, TX(12183), Value((-36.0)), Value((-20.0)), listed({Value(58.0), Value(62.0), Value(66.0)})}; call(G.lid3_4278, undefined, t222047, uint32_t(5)); });
(void)({ const Value t222048 = P15_94441; ({ const Value t222049[] = {TX(12184), listed({Value(20.0), Value(22.0), Value(24.0)})}; invoke(t222048, NM(202), SITE(141356), t222049, uint32_t(2)); }); });
(void)({ const Value t222050 = P15_94441; ({ const Value t222051[] = {TX(12185), TX(242)}; invoke(t222050, NM(127), SITE(141357), t222051, uint32_t(2)); }); });
(void)({ const Value t222052 = P15_94441; ({ const Value t222053[] = {TX(12186), Value(0.4), TX(242), Value(0.7)}; invoke(t222052, NM(570), SITE(141358), t222053, uint32_t(4)); }); });
(void)({ const Value t222054 = P15_94441; ({ const Value t222055[] = {({ const Value t222056[] = {Value(53.0), Value((-34.4)), Value(14.4), Value(9.0), Value(0.8)}; call(G.rr_4266, undefined, t222056, uint32_t(5)); }), TX(242)}; invoke(t222054, NM(127), SITE(141359), t222055, uint32_t(2)); }); });
(void)({ const Value t222057 = P15_94441; ({ const Value t222058[] = {({ const Value t222059[] = {Value(54.0), Value((-33.4)), Value(12.4), Value(7.0), Value(0.4)}; call(G.rr_4266, undefined, t222059, uint32_t(5)); }), listed({Value(30.0), Value(38.0), Value(44.0)})}; invoke(t222057, NM(127), SITE(141360), t222058, uint32_t(2)); }); });
(void)({ const Value t222060 = P15_94441; ({ const Value t222061[] = {({ const Value t222062[] = {Value(53.0), Value((-34.4)), Value(14.4), Value(9.0), Value(0.8)}; call(G.rr_4266, undefined, t222062, uint32_t(5)); }), Value(0.3), listed({Value(96.0), Value(101.0), Value(105.0)}), Value(0.7)}; invoke(t222060, NM(570), SITE(141361), t222061, uint32_t(4)); }); });
(void)({ const Value t222063 = P15_94441; ({ const Value t222064[] = {TX(12187), listed({Value(26.0), Value(28.0), Value(31.0)})}; invoke(t222063, NM(127), SITE(141362), t222064, uint32_t(2)); }); });
Value h4_94442 = TX(12188);
(void)({ const Value t222065 = P15_94441; ({ const Value t222066[] = {h4_94442, listed({Value(42.0), Value(45.0), Value(48.0)})}; invoke(t222065, NM(127), SITE(141363), t222066, uint32_t(2)); }); });
(void)({ const Value t222067 = P15_94441; ({ const Value t222068[] = {h4_94442, Value((-26.0)), Value((-17.4)), listed({listed({Value(0.0), TX(242), Value(0.4)}), listed({Value(1.0), listed({Value(134.0), Value(140.0), Value(144.0)}), Value(0.5)})})}; invoke(t222067, NM(1869), SITE(141364), t222068, uint32_t(4)); }); });
(void)({ const Value t222069 = P15_94441; ({ const Value t222070[] = {h4_94442, Value(0.35), TX(242), Value(0.8)}; invoke(t222069, NM(570), SITE(141365), t222070, uint32_t(4)); }); });
(void)({ const Value t222071 = P15_94441; ({ const Value t222072[] = {TX(12189), listed({Value(10.0), Value(12.0), Value(14.0)})}; invoke(t222071, NM(127), SITE(141366), t222072, uint32_t(2)); }); });
(void)({ const Value t222073 = P15_94441; ({ const Value t222074[] = {({ const Value t222075[] = {Value(0.0), Value((-26.8)), Value(11.4)}; call(G.el_4267, undefined, t222075, uint32_t(3)); }), TX(242)}; invoke(t222073, NM(202), SITE(141367), t222074, uint32_t(2)); }); });
(void)({ const Value t222076 = P15_94441; ({ const Value t222077[] = {({ const Value t222078[] = {Value(0.0), Value((-26.8)), Value(10.9)}; call(G.el_4267, undefined, t222078, uint32_t(3)); }), listed({Value(70.0), Value(74.0), Value(78.0)})}; invoke(t222076, NM(202), SITE(141368), t222077, uint32_t(2)); }); });
(void)({ const Value t222079 = P15_94441; ({ const Value t222080[] = {({ const Value t222081[] = {Value(0.0), Value((-26.8)), Value(10.9)}; call(G.el_4267, undefined, t222081, uint32_t(3)); }), Value((-38.0)), Value((-16.0)), listed({listed({Value(0.0), TX(242), Value(0.6)}), listed({Value(0.6), TX(242), Value(0.1)}), listed({Value(1.0), TX(263), Value(0.3)})})}; invoke(t222079, NM(266), SITE(141369), t222080, uint32_t(4)); }); });
(void)({ const Value t222082 = P15_94441; ({ const Value t222083[] = {({ const Value t222084[] = {Value(0.0), Value((-26.8)), Value(9.6)}; call(G.el_4267, undefined, t222084, uint32_t(3)); }), TX(242)}; invoke(t222082, NM(202), SITE(141370), t222083, uint32_t(2)); }); });
Value b_94443 = TX(12190);
(void)({ const Value t222085 = P15_94441; ({ const Value t222086[] = {b_94443, listed({Value(150.0), Value(155.0), Value(158.0)})}; invoke(t222085, NM(127), SITE(141371), t222086, uint32_t(2)); }); });
(void)({ const Value t222087 = P15_94441; ({ const Value t222088[] = {b_94443, Value((-40.0)), Value((-21.6)), listed({listed({Value(0.0), listed({Value(60.0), Value(64.0), Value(68.0)}), Value(0.7)}), listed({Value(1.0), TX(263), Value(0.3)})})}; invoke(t222087, NM(1869), SITE(141372), t222088, uint32_t(4)); }); });
(void)({ const Value t222089 = P15_94441; ({ const Value t222090[] = {b_94443, Value(0.35), TX(242), Value(0.8)}; invoke(t222089, NM(570), SITE(141373), t222090, uint32_t(4)); }); });
for (Walk t222091(listed({listed({Value(38.6), Value((-25.2))}), listed({Value(43.4), Value((-31.0))}), listed({Value(40.2), Value((-36.6))})})); t222091.next();) { const Value t222092 = listOf(t222091.now()); Value x_94444 = element(t222092, 0.0); Value y_94445 = element(t222092, 1.0);
{
(void)({ const Value t222093 = P15_94441; ({ const Value t222094[] = {({ const Value t222095[] = {x_94444, y_94445, Value(2.9)}; call(G.el_4267, undefined, t222095, uint32_t(3)); }), TX(242)}; invoke(t222093, NM(127), SITE(141374), t222094, uint32_t(2)); }); });
(void)({ const Value t222096 = P15_94441; ({ const Value t222097[] = {({ const Value t222098[] = {x_94444, y_94445, Value(2.5)}; call(G.el_4267, undefined, t222098, uint32_t(3)); }), Value(0.7), listed({Value(66.0), Value(70.0), Value(74.0)}), Value(0.9)}; invoke(t222096, NM(570), SITE(141375), t222097, uint32_t(4)); }); });
(void)({ const Value t222099 = P15_94441; ({ const Value t222100[] = {({ const Value t222101[] = {x_94444, y_94445, Value(1.6)}; call(G.el_4267, undefined, t222101, uint32_t(3)); }), listed({Value(30.0), Value(33.0), Value(36.0)})}; invoke(t222099, NM(127), SITE(141376), t222100, uint32_t(2)); }); });
(void)({ const Value t222102 = P15_94441; ({ const Value t222103[] = {({ const Value t222104[] = {x_94444, y_94445, Value(1.6)}; call(G.el_4267, undefined, t222104, uint32_t(3)); }), Value(0.25), listed({Value(150.0), Value(156.0), Value(160.0)}), Value(0.7)}; invoke(t222102, NM(570), SITE(141377), t222103, uint32_t(4)); }); });
}
}
return undefined;
}
// function 134235
Value w16060(const Call& c) { (void)c;   const Value s2_94978 = c.fn->held_()[0];  const Value t225244 = listOf(c[0]); Value x_94982 = element(t225244, 0.0); Value y_94983 = element(t225244, 1.0); 
return glue({Value((num(s2_94978) * num(x_94982))), TX(1), y_94983});
}
// jets 136240
Value w16148(const Call& c) { Globals& G = *now_; (void)c;     Value P15_95520 = c[0]; Value x_95521 = c[1]; Value y_95522 = c[2]; 
return ({ const Value t229081 = P15_95520; ({ const Value t229082[] = {({ const Value t229083[] = {Value((num(x_95521) - 1.4)), Value((num(y_95522) - 0.8)), add(x_95521, Value(1.4)), add(y_95522, Value(0.8)), Value(0.5)}; call(G.box8_4361, undefined, t229083, uint32_t(5)); }), TX(242), Value(0.95)}; invoke(t229081, NM(127), SITE(143954), t229082, uint32_t(3)); }); });
}
// tunnel 137951
Value w16388(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_96538 = c[0]; 
Value w_96539 = get(self, NM(4), SITE(145366));
for (Walk t231339(listed({s2_96538, add(s2_96538, Value(700.0)), add(s2_96538, Value(1800.0)), add(s2_96538, Value(3200.0))})); t231339.next();) { Value q2_96540 = t231339.now();
{
Value t_96541 = get(({ const Value t231340 = w_96539; ({ const Value t231341[] = {q2_96540}; invoke(t231340, NM(118), SITE(145367), t231341, uint32_t(1)); }); }), NM(1019), SITE(145368));
if (truthy(({ const Value t231345 = ({ const Value t231343 = t_96541; !truthy(t231343) ? t231343 : Value(({ Value t231342 = get(t_96541, NM(76), SITE(145369)); less(t231342, Value((num(s2_96538) - 60.0)), 1); })); }); !truthy(t231345) ? t231345 : Value(({ Value t231344 = get(t_96541, NM(78), SITE(145370)); less(t231344, add(s2_96538, Value(6400.0)), 0); })); }))) {
return t_96541;
}
}
}
return null;
}
// outline 138297
Value w16418(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value A3_96783 = c[0]; Value l_96784 = c[1]; 
Value S37_96785 = ({ const Value t231906 = self; Value t231905 = get(t231906, NM(78), SITE(145761)); if (!truthy(t231905)) { t231905 = ({ const Value t231907[] = {Value((54.0 * G.MOST14_4436))}; construct(global(NM(540), SITE(145763)), t231907, uint32_t(1)); }); set(t231906, NM(78), t231905, SITE(145762)); } t231905; });
double j_96786 = 0.0;
for (Walk t231908(l_96784); t231908.next();) { Value p_96787 = t231908.now();
{
if (((less(get(p_96787, NM(363), SITE(145764)), Value(160.0), 1) || less(get(p_96787, NM(363), SITE(145765)), Value(1.4), 0)) || ({ Value t231909 = get(p_96787, NM(202), SITE(145766)); equal(t231909, ({ 0.0; undefined; })); }))) {
continue;
}
double u0_96788 = ({ Value t231910 = add(get(p_96787, NM(202), SITE(145767)), Value(0.02)); (num(t231910) / G.COLS4_4435); }); double u1_96789 = ({ Value t231911 = add(get(p_96787, NM(202), SITE(145768)), Value(0.98)); (num(t231911) / G.COLS4_4435); });
for (Walk t231912(listed({listed({Value(0.0), Value(1.0)}), listed({Value(1.0), Value(1.0)}), listed({Value(1.0), Value(0.0)}), listed({Value(0.0), Value(1.0)}), listed({Value(1.0), Value(0.0)}), listed({Value(0.0), Value(0.0)})})); t231912.next();) { const Value t231913 = listOf(t231912.now()); Value u_96790 = element(t231913, 0.0); Value v_96791 = element(t231913, 1.0);
{
(void)({ double t231916 = ({ const double t231914 = j_96786; j_96786 = (t231914 + 1.0); t231914; }); ({ const Value t231915 = get(p_96787, NM(7), SITE(145769)); put(S37_96785, Value(t231916), t231915); t231915; }); });
(void)({ double t231919 = ({ const double t231917 = j_96786; j_96786 = (t231917 + 1.0); t231917; }); ({ const Value t231918 = get(p_96787, NM(8), SITE(145770)); put(S37_96785, Value(t231919), t231918); t231918; }); });
(void)({ double t231922 = ({ const double t231920 = j_96786; j_96786 = (t231920 + 1.0); t231920; }); ({ const Value t231921 = get(p_96787, NM(4), SITE(145771)); put(S37_96785, Value(t231922), t231921); t231921; }); });
(void)({ double t231926 = ({ const double t231924 = j_96786; j_96786 = (t231924 + 1.0); t231924; }); ({ const double t231925 = (({ double t231923 = (truthy(u_96790) ? 1.0 : 0.0); (t231923 == (less(get(p_96787, NM(1127), SITE(145772)), Value(0.0), 1) ? 1.0 : 0.0)); }) ? u1_96789 : u0_96788); put(S37_96785, Value(t231926), Value(t231925)); t231925; }); });
(void)({ double t231931 = ({ const double t231929 = j_96786; j_96786 = (t231929 + 1.0); t231929; }); ({ const double t231930 = ({ Value t231928 = ({ Value t231927 = get(p_96787, NM(146), SITE(145773)); add(t231927, Value((truthy(v_96791) ? 0.96 : 0.0))); }); (num(t231928) / G.KINDS_378); }); put(S37_96785, Value(t231931), Value(t231930)); t231930; }); });
(void)({ double t231935 = ({ const double t231933 = j_96786; j_96786 = (t231933 + 1.0); t231933; }); ({ const double t231934 = ({ double t231932 = (num(u_96790) - 0.5); (t231932 * G.WIDE13_4434); }); put(S37_96785, Value(t231935), Value(t231934)); t231934; }); });
(void)({ double t231939 = ({ const double t231937 = j_96786; j_96786 = (t231937 + 1.0); t231937; }); ({ const double t231938 = (truthy(v_96791) ? 0.0 : ({ double t231936 = G.HIGH2_4433; (t231936 * (1.0 - (5.0 / G.H5_4432))); })); put(S37_96785, Value(t231939), Value(t231938)); t231938; }); });
(void)({ const double t231941 = 0.0; put(S37_96785, Value(({ const double t231940 = j_96786; j_96786 = (t231940 + 1.0); t231940; })), Value(t231941)); t231941; });
(void)({ const double t231943 = 0.0; put(S37_96785, Value(({ const double t231942 = j_96786; j_96786 = (t231942 + 1.0); t231942; })), Value(t231943)); t231943; });
}
}
}
}
(void)({ const double t231944 = j_96786; set(self, NM(3377), Value(t231944), SITE(145774)); t231944; });
(void)({ const Value t231946 = ({ Arr* t231945 = array(1); spread(t231945, get(A3_96783, NM(954), SITE(145775))); Value{t231945}; }); set(self, NM(3378), t231946, SITE(145776)); t231946; });
return undefined;
}
// glassOf 139841
Value w16514(const Call& c) { (void)c;     Value G17_97440 = c[0]; 
Value p_97441 = ({ const Value t233669[] = {({ const Value t233670 = get(G17_97440, NM(248), SITE(147370)); truthy(t233670) ? t233670 : get(G17_97440, NM(329), SITE(147371)); })}; construct(global(NM(397), SITE(147372)), t233669, uint32_t(1)); });
if (truthy(get(G17_97440, NM(248), SITE(147373)))) {
return p_97441;
}
Value m3_97442 = construct(global(NM(397), SITE(147374)), nullptr, uint32_t(0));
(void)({ const Value t233671 = m3_97442; ({ const Value t233672[] = {p_97441, ({ const Value t233673[] = {listed({Value((-1.0)), Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(0.0)})}; construct(global(NM(3417), SITE(147375)), t233673, uint32_t(1)); })}; invoke(t233671, NM(2747), SITE(147376), t233672, uint32_t(2)); }); });
return m3_97442;
}
// spot 140262
Value w16552(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_97579 = c[0]; Value r_97580 = c[1]; Value c2_97581 = c[2]; Value a2_97582 = c[3]; Value flat11_97583 = c[4]; 
Value l_97584 = get(self, NM(3418), SITE(147621)); Value i_97585 = get(self, NM(3422), SITE(147622));
if ((({ Value t233992 = add(i_97585, Value(54.0)); less(t233992, lengthOf(l_97584, SITE(147623)), 1); }) || less(a2_97582, Value(0.01), 0))) {
return undefined;
}
Value e_97586 = get(self, NM(954), SITE(147624)); double x_97587 = ({ Value t233993 = element(p_97579, 0.0); (num(t233993) - num(element(e_97586, 0.0))); }); double y_97588 = ({ Value t233994 = element(p_97579, 1.0); (num(t233994) - num(element(e_97586, 1.0))); }); double z_97589 = ({ Value t233995 = element(p_97579, 2.0); (num(t233995) - num(element(e_97586, 2.0))); });
if ((({ double t233996 = (x_97587 * num(element(get(self, NM(1733), SITE(147625)), 0.0))); (t233996 + (z_97589 * num(element(get(self, NM(1733), SITE(147626)), 2.0)))); }) < 0.5)) {
return undefined;
}
Value X_97590 = (truthy(flat11_97583) ? listed({r_97580, Value(0.0), Value(0.0)}) : listed({Value((num(element(get(self, NM(1508), SITE(147627)), 0.0)) * num(r_97580))), Value(0.0), Value((num(element(get(self, NM(1508), SITE(147628)), 2.0)) * num(r_97580)))})); Value Y_97591 = (truthy(flat11_97583) ? listed({Value(0.0), Value((num(element(flat11_97583, 1.0)) * num(r_97580))), r_97580}) : listed({Value(0.0), r_97580, Value(0.0)}));
if (truthy(flat11_97583)) {
(void)({ const double t233997 = (num(element(flat11_97583, 0.0)) * num(r_97580)); put(X_97590, Value(1.0), Value(t233997)); t233997; });
}
Value j_97592 = i_97585;
for (Walk t233998(G.CORN2_4562); t233998.next();) { const Value t233999 = listOf(t233998.now()); Value u_97593 = element(t233999, 0.0); Value v_97594 = element(t233999, 1.0);
{
(void)({ double t234003 = ({ const double t234001 = num(j_97592); j_97592 = Value((t234001 + 1.0)); t234001; }); ({ const double t234002 = ({ double t234000 = (x_97587 + (num(element(X_97590, 0.0)) * num(u_97593))); (t234000 + (num(element(Y_97591, 0.0)) * num(v_97594))); }); put(l_97584, Value(t234003), Value(t234002)); t234002; }); });
(void)({ double t234007 = ({ const double t234005 = num(j_97592); j_97592 = Value((t234005 + 1.0)); t234005; }); ({ const double t234006 = ({ double t234004 = (y_97588 + (num(element(X_97590, 1.0)) * num(u_97593))); (t234004 + (num(element(Y_97591, 1.0)) * num(v_97594))); }); put(l_97584, Value(t234007), Value(t234006)); t234006; }); });
(void)({ double t234011 = ({ const double t234009 = num(j_97592); j_97592 = Value((t234009 + 1.0)); t234009; }); ({ const double t234010 = ({ double t234008 = (z_97589 + (num(element(X_97590, 2.0)) * num(u_97593))); (t234008 + (num(element(Y_97591, 2.0)) * num(v_97594))); }); put(l_97584, Value(t234011), Value(t234010)); t234010; }); });
(void)({ const Value t234013 = u_97593; put(l_97584, Value(({ const double t234012 = num(j_97592); j_97592 = Value((t234012 + 1.0)); t234012; })), t234013); t234013; });
(void)({ const Value t234015 = v_97594; put(l_97584, Value(({ const double t234014 = num(j_97592); j_97592 = Value((t234014 + 1.0)); t234014; })), t234015); t234015; });
(void)({ double t234018 = ({ const double t234016 = num(j_97592); j_97592 = Value((t234016 + 1.0)); t234016; }); ({ const Value t234017 = element(c2_97581, 0.0); put(l_97584, Value(t234018), t234017); t234017; }); });
(void)({ double t234021 = ({ const double t234019 = num(j_97592); j_97592 = Value((t234019 + 1.0)); t234019; }); ({ const Value t234020 = element(c2_97581, 1.0); put(l_97584, Value(t234021), t234020); t234020; }); });
(void)({ double t234024 = ({ const double t234022 = num(j_97592); j_97592 = Value((t234022 + 1.0)); t234022; }); ({ const Value t234023 = element(c2_97581, 2.0); put(l_97584, Value(t234024), t234023); t234023; }); });
(void)({ const Value t234026 = a2_97582; put(l_97584, Value(({ const double t234025 = num(j_97592); j_97592 = Value((t234025 + 1.0)); t234025; })), t234026); t234026; });
}
}
(void)({ const Value t234027 = j_97592; set(self, NM(3422), t234027, SITE(147629)); t234027; });
return undefined;
}
// function 140838
Value w16607(const Call& c) { (void)c;   const Value W9_97854 = c.fn->held_()[0];  Value v_97861 = c[0]; 
return Value((num(v_97861) / num(get(W9_97854, NM(362), SITE(148695)))));
}
// round 141312
Value w16663(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value b_98297 = c[0]; Value h4_98298 = c[1]; Value r_98299 = c[2]; Value t236032 = c[3]; if (t236032.undef()) t236032 = Value(1.0); Value k_98300 = t236032; 
Value q2_98301 = Value(array());
{ double i_98302 = 0.0;
for (; (i_98302 < 10.0); (i_98302 = (i_98302 + 1.0))) {
(void)({ const Value t236034 = q2_98301; ({ const Value t236035[] = {listed({add(b_98297, Value((num(r_98299) * std::cos(((i_98302 * M_PI) / 5.0))))), add(h4_98298, Value(({ double t236036 = (num(r_98299) * num(k_98300)); (t236036 * std::sin(((i_98302 * M_PI) / 5.0))); })))})}; invoke(t236034, NM(2), SITE(149338), t236035, uint32_t(1)); }); });
} }
return q2_98301;
}
// lights 143037
Value w16800(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_98792 = c[0]; Value L3_98793 = c[1]; Value a2_98794 = restArgs(c, 2); 
(void)({ const Value t238247 = a2_98794; set(self, NM(741), t238247, SITE(150463)); t238247; });
return undefined;
}
// seatOf 143060
Value w16805(const Call& c) { (void)c;     Value P15_98808 = c[0]; Value i_98809 = c[1]; 
Value h4_98810 = element(made(SHAPE(2248), {listed({Value(31.0), Value((-64.5))}), listed({Value(27.0), Value((-68.0))}), listed({Value(30.0), Value((-72.0))}), listed({Value(26.0), Value((-72.0))})}), i_98809);
if (!truthy(h4_98810)) {
return undefined;
}
const Value t238263 = listOf(h4_98810); Value w_98811 = element(t238263, 0.0); Value y_98812 = element(t238263, 1.0);
(void)({ const Value t238264 = P15_98808; ({ const Value t238265[] = {glue({TX(260), Value((-num(w_98811))), TX(1), y_98812, TX(2599), Value(((-num(w_98811)) * 0.6)), TX(1), add(y_98812, Value(1.6)), TX(231), Value((num(w_98811) * 0.6)), TX(1), add(y_98812, Value(1.6)), TX(231), w_98811, TX(1), y_98812, TX(241), add(w_98811, Value(3.0)), TX(13838), Value(((-num(w_98811)) - 3.0)), TX(13839)}), y_98812, Value((num(y_98812) - 14.0)), listed({listed({Value(0.0), TX(242)}), listed({Value(0.18), listed({Value(44.0), Value(46.0), Value(48.0)})}), listed({Value(1.0), listed({Value(24.0), Value(26.0), Value(28.0)})})})}; invoke(t238264, NM(266), SITE(150479), t238265, uint32_t(4)); }); });
return undefined;
}
// function 143305
Value w16825(const Call& c) { (void)c;   const Value cx_98922 = c.fn->held_()[0]; const Value D10_98889 = c.fn->held_()[1]; Box* q2_98886 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const double cy_98923 = num(c.fn->held_()[3]);  const Value t238794 = listOf(c[0]); Value X_98944 = element(t238794, 0.0); Value Y_98945 = element(t238794, 1.0); Value R6_98946 = element(t238794, 2.0); 
return listed({add(cx_98922, Value(({ double t238795 = (num(X_98944) - num(get(D10_98889, NM(7), SITE(151050)))); (t238795 * num(get(q2_98886->v, NM(164), SITE(151051)))); }))), Value((cy_98923 - ({ double t238796 = (num(Y_98945) - num(get(D10_98889, NM(8), SITE(151052)))); (t238796 * num(get(q2_98886->v, NM(164), SITE(151053)))); }))), Value((num(R6_98946) * num(get(q2_98886->v, NM(164), SITE(151054)))))});
}
// function 143780
Value w16863(const Call& c) { (void)c;     Value q2_99084 = c[0]; 
return Value(({ Value t239066 = get(q2_99084, NM(1173), SITE(151240)); less(t239066, get(q2_99084, NM(1015), SITE(151241)), 0); }));
}
// chip 143847
Value w16865(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_99131 = c[0]; Value from3_99132 = c[1]; const Value t239141 = c[2]; needObject(t239141); Value px3_99133 = get(t239141, NM(1881), SITE(151307)); Value py2_99134 = get(t239141, NM(3511), SITE(151308)); Value k_99135 = get(t239141, NM(164), SITE(151309)); Value span7_99136 = get(t239141, NM(189), SITE(151310)); Value D10_99137 = get(t239141, NM(1006), SITE(151311)); Value X02_99138 = get(t239141, NM(148), SITE(151312)); Value Y02_99139 = get(t239141, NM(3512), SITE(151313)); Value W9_99140 = get(t239141, NM(924), SITE(151314)); Value H6_99141 = get(t239141, NM(221), SITE(151315)); Value calm2_99142 = get(t239141, NM(915), SITE(151316)); Value ex_99143 = get(t239141, NM(1787), SITE(151317)); Value ey_99144 = get(t239141, NM(3513), SITE(151318)); 
Value F7_99145 = get(x_99131, NM(312), SITE(151319));
Value t_99146 = null;
for (Walk t239142(get(self, NM(204), SITE(151320))); t239142.next();) { Value q2_99147 = t239142.now();
{
double u_99148 = ({ Value t239143 = get(q2_99147, NM(1173), SITE(151321)); (num(t239143) / num(get(q2_99147, NM(1015), SITE(151322)))); }); double a2_99149 = (({ double t239144 = (std::sin((M_PI * Jmin(1.0, (((u_99148 * 1.6) > 1.0) ? (0.5 + ((u_99148 - 0.625) / 0.75)) : (u_99148 * 0.8))))) * num(get(q2_99147, NM(1434), SITE(151323)))); (t239144 * num(get(self, NM(88), SITE(151324)))); }) * num(calm2_99142)); double up6_99150 = ({ Value t239145 = get(q2_99147, NM(1173), SITE(151325)); (num(t239145) * num(get(q2_99147, NM(408), SITE(151326)))); }); double tall2_99151 = (Jmin(num(get(q2_99147, NM(580), SITE(151327))), (0.12 + (up6_99150 * 1.25))) * num(k_99135));
if (((a2_99149 < 0.03) || (tall2_99151 < 5.0))) {
continue;
}
double lean5_99152 = ((-(0.05 + (0.09 * num(get(self, NM(302), SITE(151328)))))) * num(k_99135)); Value base10_99153 = add(px3_99133, Value(((num(get(q2_99147, NM(54), SITE(151329))) * num(span7_99136)) * num(k_99135))));
(void)({ lean5_99152; undefined; });
double w_99154 = std::ceil((((num(get(q2_99147, NM(326), SITE(151330))) * 3.4) * num(k_99135)) * num(D10_99137))); double h4_99155 = std::ceil((tall2_99151 * num(D10_99137))); double x02_99156 = Jround((num(add(Value((num(base10_99153) * num(D10_99137))), ex_99143)) - (w_99154 / 2.0))); double y02_99157 = Jround((num(add(Value((num(py2_99134) * num(D10_99137))), ey_99144)) - h4_99155)); double sl_99158 = Jmax(2.0, (2.0 * num(D10_99137))); double n3_99159 = (std::ceil((h4_99155 / sl_99158)) + 1.0); Value R5_99160 = ({ const Value t239147 = self; Value t239146 = get(t239147, NM(775), SITE(151331)); if (!truthy(t239146)) { t239146 = Value(array()); set(t239147, NM(775), t239146, SITE(151332)); } t239146; });
(void)({ Value t239148 = t_99146; if (!truthy(t239148)) { t239148 = (truthy(from3_99132) ? ({ const Value t239149 = F7_99145; ({ const Value t239150[] = {from3_99132}; invoke(t239149, NM(3514), SITE(151333), t239150, uint32_t(1)); }); }) : ({ const Value t239151 = F7_99145; ({ const Value t239152[] = {x_99131, X02_99138, Y02_99139, W9_99140, H6_99141}; invoke(t239151, NM(3515), SITE(151334), t239152, uint32_t(5)); }); })); t_99146 = t239148; } t239148; });
(void)({ const double t239153 = (n3_99159 * 3.0); set(R5_99160, NM(55), Value(t239153), SITE(151335)); t239153; });
{ double i_99161 = 0.0;
for (; (i_99161 < n3_99159); (i_99161 = (i_99161 + 1.0))) {
{
double j_99162 = Jmin(h4_99155, (i_99161 * sl_99158)); double m3_99163 = (((h4_99155 - j_99162) / num(D10_99137)) / num(k_99135)); double f3_99164 = (1.0 - (j_99162 / h4_99155)); double amp_99165 = ((((num(D10_99137) * num(k_99135)) * 0.034) * a2_99149) * (1.0 - (0.45 * f3_99164)));
(void)({ const double t239155 = j_99162; put(R5_99160, Value((i_99161 * 3.0)), Value(t239155)); t239155; });
(void)({ double t239160 = ((i_99161 * 3.0) + 1.0); ({ const double t239159 = (amp_99165 * num(({ Value t239158 = ({ const Value t239156[] = {Value(((m3_99163 * 6.0) - (up6_99150 * 6.0))), get(q2_99147, NM(78), SITE(151336))}; call(G.noise3_4636, undefined, t239156, uint32_t(2)); }); add(t239158, Value((0.3 * num(({ const Value t239157[] = {Value(((m3_99163 * 13.0) - (up6_99150 * 12.0))), add(get(q2_99147, NM(78), SITE(151337)), Value(3.0))}; call(G.noise3_4636, undefined, t239157, uint32_t(2)); }))))); }))); put(R5_99160, Value(t239160), Value(t239159)); t239159; }); });
(void)({ double t239163 = ((i_99161 * 3.0) + 2.0); ({ const double t239162 = ((amp_99165 * 0.4) * num(({ const Value t239161[] = {Value(((m3_99163 * 7.0) - (up6_99150 * 8.0))), add(get(q2_99147, NM(78), SITE(151338)), Value(5.0))}; call(G.noise3_4636, undefined, t239161, uint32_t(2)); }))); put(R5_99160, Value(t239163), Value(t239162)); t239162; }); });
}
} }
(void)({ const Value t239164 = F7_99145; ({ const Value t239165[] = {x_99131, t_99146, (truthy(from3_99132) ? Value(0.0) : X02_99138), (truthy(from3_99132) ? Value(0.0) : Y02_99139), Value(x02_99156), Value(y02_99157), Value(w_99154), R5_99160, Value((((0.02 * num(k_99135)) * num(D10_99137)) * a2_99149)), G.SOFT6_4637}; invoke(t239164, NM(465), SITE(151339), t239165, uint32_t(10)); }); });
}
}
return undefined;
}
// function 145112
Value w16965(const Call& c) { (void)c;     Value s2_99582 = c[0]; 
(void)({ const bool t240506 = false; set(s2_99582, NM(599), Value(t240506), SITE(152210)); t240506; });
(void)({ const Value t240507 = TX(2693); set(s2_99582, NM(58), t240507, SITE(152211)); t240507; });
return undefined;
}
// wants 145573
Value w16992(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return get(self, NM(1380), SITE(152968));
}
// strip5 146956
Value w17080(const Call& c) { (void)c; const Value self = c.fn->held_()[5];  Box* j_100533 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value l_100529 = c.fn->held_()[1]; const Value A3_100524 = c.fn->held_()[2]; const Value q2_100525 = c.fn->held_()[3]; const Value e_100530 = c.fn->held_()[4];  Value x02_100538 = c[0]; Value z0_100539 = c[1]; Value x12_100540 = c[2]; Value z1_100541 = c[3]; Value w_100542 = c[4]; Value c2_100543 = c[5]; Value a2_100544 = c[6]; 
if (({ Value t243323 = add(j_100533->v, Value(54.0)); less(t243323, lengthOf(l_100529, SITE(154791)), 1); })) {
return undefined;
}
double n3_100545 = ({ const double t243325 = ({ double t243324 = (num(x12_100540) - num(x02_100538)); Jhypot(t243324, (num(z1_100541) - num(z0_100539))); }); truthy(t243325) ? t243325 : 1.0; }); double ox_100546 = (((-(num(z1_100541) - num(z0_100539))) / n3_100545) * num(w_100542)); double oz_100547 = (((num(x12_100540) - num(x02_100538)) / n3_100545) * num(w_100542)); Value p_100548 = listed({({ const Value t243326 = self; ({ const Value t243327[] = {A3_100524, q2_100525, Value((num(x02_100538) - ox_100546)), Value((num(z0_100539) - oz_100547)), Value(0.022)}; invoke(t243326, NM(54), SITE(154792), t243327, uint32_t(5)); }); }), ({ const Value t243328 = self; ({ const Value t243329[] = {A3_100524, q2_100525, Value((num(x12_100540) - ox_100546)), Value((num(z1_100541) - oz_100547)), Value(0.022)}; invoke(t243328, NM(54), SITE(154793), t243329, uint32_t(5)); }); }), ({ const Value t243330 = self; ({ const Value t243331[] = {A3_100524, q2_100525, add(x12_100540, Value(ox_100546)), add(z1_100541, Value(oz_100547)), Value(0.022)}; invoke(t243330, NM(54), SITE(154794), t243331, uint32_t(5)); }); }), ({ const Value t243332 = self; ({ const Value t243333[] = {A3_100524, q2_100525, add(x02_100538, Value(ox_100546)), add(z0_100539, Value(oz_100547)), Value(0.022)}; invoke(t243332, NM(54), SITE(154795), t243333, uint32_t(5)); }); })});
for (Walk t243334(listed({listed({Value(0.0), Value((-1.0))}), listed({Value(1.0), Value((-1.0))}), listed({Value(2.0), Value(1.0)}), listed({Value(0.0), Value((-1.0))}), listed({Value(2.0), Value(1.0)}), listed({Value(3.0), Value(1.0)})})); t243334.next();) { const Value t243335 = listOf(t243334.now()); Value i_100549 = element(t243335, 0.0); Value v_100550 = element(t243335, 1.0);
{
(void)({ double t243339 = ({ const double t243337 = num(j_100533->v); j_100533->v = Value((t243337 + 1.0)); t243337; }); ({ const double t243338 = ({ Value t243336 = element(element(p_100548, i_100549), 0.0); (num(t243336) - num(element(e_100530, 0.0))); }); put(l_100529, Value(t243339), Value(t243338)); t243338; }); });
(void)({ double t243343 = ({ const double t243341 = num(j_100533->v); j_100533->v = Value((t243341 + 1.0)); t243341; }); ({ const double t243342 = ({ Value t243340 = element(element(p_100548, i_100549), 1.0); (num(t243340) - num(element(e_100530, 1.0))); }); put(l_100529, Value(t243343), Value(t243342)); t243342; }); });
(void)({ double t243347 = ({ const double t243345 = num(j_100533->v); j_100533->v = Value((t243345 + 1.0)); t243345; }); ({ const double t243346 = ({ Value t243344 = element(element(p_100548, i_100549), 2.0); (num(t243344) - num(element(e_100530, 2.0))); }); put(l_100529, Value(t243347), Value(t243346)); t243346; }); });
(void)({ const double t243349 = 0.0; put(l_100529, Value(({ const double t243348 = num(j_100533->v); j_100533->v = Value((t243348 + 1.0)); t243348; })), Value(t243349)); t243349; });
(void)({ const Value t243351 = v_100550; put(l_100529, Value(({ const double t243350 = num(j_100533->v); j_100533->v = Value((t243350 + 1.0)); t243350; })), t243351); t243351; });
(void)({ double t243354 = ({ const double t243352 = num(j_100533->v); j_100533->v = Value((t243352 + 1.0)); t243352; }); ({ const Value t243353 = element(c2_100543, 0.0); put(l_100529, Value(t243354), t243353); t243353; }); });
(void)({ double t243357 = ({ const double t243355 = num(j_100533->v); j_100533->v = Value((t243355 + 1.0)); t243355; }); ({ const Value t243356 = element(c2_100543, 1.0); put(l_100529, Value(t243357), t243356); t243356; }); });
(void)({ double t243360 = ({ const double t243358 = num(j_100533->v); j_100533->v = Value((t243358 + 1.0)); t243358; }); ({ const Value t243359 = element(c2_100543, 2.0); put(l_100529, Value(t243360), t243359); t243359; }); });
(void)({ const Value t243362 = a2_100544; put(l_100529, Value(({ const double t243361 = num(j_100533->v); j_100533->v = Value((t243361 + 1.0)); t243361; })), t243362); t243362; });
}
}
return undefined;
}
// brow 147449
Value w17125(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value l_100823 = c[0]; Value r_100824 = c[1]; 
return (truthy(get(self, NM(2472), SITE(155267))) ? ({ const Value t243866 = ({ const Value t243865 = get(get(self, NM(1489), SITE(155263)), NM(3509), SITE(155264)); truthy(t243865) ? t243865 : Value(array()); }); ({ const Value t243867[] = {Value(function(w17126, "", 2, {r_100824, l_100823}, 2)), ({ const Value t243868 = self; ({ const Value t243869[] = {l_100823, r_100824}; invoke(t243868, NM(279), SITE(155265), t243869, uint32_t(2)); }); })}; invoke(t243866, NM(470), SITE(155266), t243867, uint32_t(2)); }); }) : Value(9999.0));
}
// shape10 147569
Value w17140(const Call& c) { (void)c;     Value i_100902 = c[0]; 
return i_100902;
}
// function 148701
Value w17263(const Call& c) { (void)c;   const Value t_101340 = c.fn->held_()[0]; const Value open11_101343 = c.fn->held_()[1];  const Value t245791 = listOf(c[0]); Value n3_101362 = element(t245791, 0.0); Value k_101363 = c[1]; 
return glue({TX(14063), k_101363, TX(14039), (equal(k_101363, ({ const Value t245792 = get(t_101340, NM(905), SITE(157240)); truthy(t245792) ? t245792 : Value(0.0); })) ? TX(2490) : TX(2)), TX(14057), (truthy(open11_101343) ? TX(2) : TX(14058)), TX(14064), n3_101362, TX(4908)});
}
// frame 148877
Value w17287(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ Value t246027; t246027 = ({ const Value t246028 = get(self, NM(513), SITE(157511)); if (t246028.none()) goto L246026; ({ const Value t246029[] = {null}; invoke(t246028, NM(334), SITE(157512), t246029, uint32_t(1)); }); }); L246026: t246027; });
return undefined;
}
// function 149837
Value w17371(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value v_101676 = c.fn->held_()[0];  Value o_101680 = c[0]; 
return Value((!equal(o_101680, v_101676) && ({ Value t247155 = get(o_101680, NM(534), SITE(158558)); less(t247155, get(self, NM(153), SITE(158559)), 1); })));
}
// function 150186
Value w17437(const Call& c) { (void)c;     Value e_101835 = c[0]; 
return Value((({ double t247832 = ({ Value t247829 = ({ const Value t247825 = e_101835; ({ const Value t247826[] = {TX(239), TX(1882), TX(14139)}; invoke(t247825, NM(54), SITE(159122), t247826, uint32_t(3)); }); }); (num(t247829) * num(({ Value t247828 = ({ Value t247827 = get(e_101835, NM(3773), SITE(159123)); add(t247827, get(e_101835, NM(3774), SITE(159124))); }); add(t247828, Value((0.2 * num(get(e_101835, NM(293), SITE(159125)))))); }))); }); (t247832 * num(({ const Value t247830 = e_101835; ({ const Value t247831[] = {Value(60.0), Value(185.0)}; invoke(t247830, NM(422), SITE(159126), t247831, uint32_t(2)); }); }))); }) * 0.6));
}
// function 150197
Value w17447(const Call& c) { Globals& G = *now_; (void)c;     Value e_101845 = c[0]; 
return Value(({ double t247914 = ({ Value t247911 = ({ const Value t247909[] = {e_101845, TX(6947)}; call(G.at13_4830, undefined, t247909, uint32_t(2)); }); (num(t247911) * num(({ Value t247910 = get(e_101845, NM(352), SITE(159165)); add(t247910, Value((0.5 * num(get(e_101845, NM(3774), SITE(159166)))))); }))); }); (t247914 * num(({ const Value t247912 = e_101845; ({ const Value t247913[] = {Value(95.0), Value(215.0)}; invoke(t247912, NM(422), SITE(159167), t247913, uint32_t(2)); }); }))); }));
}
// function 150268
Value w17513(const Call& c) { (void)c;     Value e_101911 = c[0]; 
return Value((({ Value t248345 = ({ const Value t248341 = e_101911; ({ const Value t248342[] = {TX(61), TX(214), TX(3405)}; invoke(t248341, NM(54), SITE(159376), t248342, uint32_t(3)); }); }); (num(t248345) * num(({ const Value t248343 = e_101911; ({ const Value t248344[] = {Value((-1.0)), Value(4.0)}; invoke(t248343, NM(405), SITE(159377), t248344, uint32_t(2)); }); }))); }) * 0.9));
}
// function 150288
Value w17531(const Call& c) { Globals& G = *now_; (void)c;     Value e_101929 = c[0]; 
return Value((({ double t248473 = ({ double t248470 = ({ Value t248467 = ({ const Value t248464 = e_101929; ({ const Value t248465[] = {TX(1934), TX(3405)}; invoke(t248464, NM(54), SITE(159436), t248465, uint32_t(2)); }); }); (num(t248467) * (truthy(({ const Value t248466[] = {e_101929, TX(2426), TX(14167), TX(2097)}; call(G.at13_4830, undefined, t248466, uint32_t(4)); })) ? 0.0 : 1.0)); }); (t248470 * num(({ const Value t248468 = e_101929; ({ const Value t248469[] = {Value((-2.0)), Value(3.0)}; invoke(t248468, NM(405), SITE(159437), t248469, uint32_t(2)); }); }))); }); (t248473 * num(add(Value(0.15), ({ const Value t248471 = e_101929; ({ const Value t248472[] = {Value(62.0), Value(205.0)}; invoke(t248471, NM(422), SITE(159438), t248472, uint32_t(2)); }); })))); }) * 0.7));
}
// function 150370
Value w17610(const Call& c) { Globals& G = *now_; (void)c;     Value e_102011 = c[0]; 
return ({ const Value t249031[] = {get(e_102011, NM(135), SITE(159696)), Value(0.0), Value(4.0)}; call(G.up3_4828, undefined, t249031, uint32_t(3)); });
}
// function 150394
Value w17624(const Call& c) { (void)c;     Value e_102025 = c[0]; 
return Value(1.0);
}
// lim4 150412
Value w17634(const Call& c) { (void)c;     Value x_102035 = c[0]; Value t249066 = c[1]; if (t249066.undef()) t249066 = Value(0.0); Value a2_102036 = t249066; Value t249067 = c[2]; if (t249067.undef()) t249067 = Value(1.0); Value b_102037 = t249067; 
return (less(x_102035, a2_102036, 0) ? a2_102036 : (less(x_102035, b_102037, 1) ? b_102037 : x_102035));
}
// function 150463
Value w17644(const Call& c) { (void)c;     Value e_102050 = c[0]; 
return Value(({ double t249151 = ({ double t249150 = ({ double t249147 = ({ double t249144 = (truthy(({ const Value t249140 = e_102050; ({ const Value t249141[] = {TX(187)}; invoke(t249140, NM(54), SITE(159736), t249141, uint32_t(1)); }); })) ? 0.15 : 1.0); (t249144 * num(({ const Value t249142 = e_102050; ({ const Value t249143[] = {TX(239), TX(14143)}; invoke(t249142, NM(54), SITE(159737), t249143, uint32_t(2)); }); }))); }); (t249147 * num(({ const Value t249145 = e_102050; ({ const Value t249146[] = {Value((-2.0)), Value(4.0)}; invoke(t249145, NM(405), SITE(159738), t249146, uint32_t(2)); }); }))); }); (t249150 * num(({ const Value t249148 = e_102050; ({ const Value t249149[] = {Value(70.0), Value(225.0)}; invoke(t249148, NM(422), SITE(159739), t249149, uint32_t(2)); }); }))); }); (t249151 * (truthy(get(e_102050, NM(1794), SITE(159740))) ? 1.1 : 0.8)); }));
}
// function 150541
Value w17718(const Call& c) { (void)c;     Value e_102124 = c[0]; 
return Value((({ Value t249652 = ({ Value t249649 = get(e_102124, NM(352), SITE(160016)); add(t249649, get(e_102124, NM(3774), SITE(160017))); }); (num(t249652) * num(({ const Value t249650 = e_102124; ({ const Value t249651[] = {TX(3405), TX(8377), TX(214)}; invoke(t249650, NM(54), SITE(160018), t249651, uint32_t(3)); }); }))); }) * 0.9));
}
// function 150562
Value w17737(const Call& c) { (void)c;     Value e_102143 = c[0]; 
return Value((({ double t249792 = ({ Value t249790 = ({ const Value t249788 = e_102143; ({ const Value t249789[] = {TX(61)}; invoke(t249788, NM(54), SITE(160095), t249789, uint32_t(1)); }); }); (num(t249790) * double(!equal(get(e_102143, NM(404), SITE(160096)), TX(14170)))); }); (t249792 * num(({ Value t249791 = get(e_102143, NM(293), SITE(160097)); add(t249791, get(e_102143, NM(3774), SITE(160098))); }))); }) * 0.8));
}
// cools 151080
Value w17845(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_102436 = c[0]; Value dt_102437 = c[1]; 
Value t_102438 = get(self, NM(153), SITE(161113));
if (truthy(get(o_102436, NM(2391), SITE(161114)))) {
{
(void)({ const double t251014 = Jmin(1.0, num(({ Value t251013 = ({ const Value t251012 = get(self, NM(88), SITE(161115)); truthy(t251012) ? t251012 : Value(0.0); }); add(t251013, Value((num(dt_102437) / 90.0))); }))); set(self, NM(88), Value(t251014), SITE(161116)); t251014; });
(void)({ const Value t251017 = ({ Value t251016 = add(t_102438, Value(7.0)); add(t251016, Value((6.0 * num(({ const Value t251015 = self; invoke(t251015, NM(1305), SITE(161117), nullptr, uint32_t(0)); }))))); }); set(self, NM(3805), t251017, SITE(161118)); t251017; });
return undefined;
}
}
if (!less(get(self, NM(88), SITE(161119)), Value(0.0), 1)) {
return undefined;
}
(void)({ const double t251019 = Jmax(0.0, ({ Value t251018 = get(self, NM(88), SITE(161120)); (num(t251018) - (num(dt_102437) / 190.0)); })); set(self, NM(88), Value(t251019), SITE(161121)); t251019; });
if (((less(get(self, NM(553), SITE(161122)), Value(2.0), 0) || less(get(self, NM(88), SITE(161123)), Value(0.12), 0)) || less(t_102438, ({ const Value t251020 = get(self, NM(3805), SITE(161124)); !t251020.none() ? t251020 : Value(0.0); }), 0))) {
return undefined;
}
Value k_102439 = ({ Value t251023 = ({ const Value t251021 = self; ({ const Value t251022[] = {TX(14202)}; invoke(t251021, NM(3801), SITE(161125), t251022, uint32_t(1)); }); }); element(t251023, (less(get(self, NM(88), SITE(161126)), Value(0.6), 1) ? 0.0 : 1.0)); });
(void)({ const Value t251027 = ({ Value t251026 = add(t_102438, Value(15.0)); add(t251026, Value(({ double t251025 = (30.0 * (1.0 - num(get(self, NM(88), SITE(161127))))); (t251025 * num(add(Value(1.0), ({ const Value t251024 = self; invoke(t251024, NM(1305), SITE(161128), nullptr, uint32_t(0)); })))); }))); }); set(self, NM(3805), t251027, SITE(161129)); t251027; });
if (truthy(k_102439)) {
{
(void)({ Value t251029; t251029 = ({ const Value t251030 = get(self, NM(143), SITE(161130)); const Value t251031 = get(t251030, NM(3732), SITE(161131)); if (t251031.none()) goto L251028; ({ const Value t251032[] = {k_102439, Value(((-39.0) - (6.0 * (1.0 - num(get(self, NM(88), SITE(161132)))))))}; call(t251031, t251030, t251032, uint32_t(2)); }); }); L251028: t251029; });
(void)({ Value t251034; t251034 = ({ const Value t251035 = self; const Value t251036 = get(t251035, NM(1993), SITE(161133)); if (t251036.none()) goto L251033; ({ const Value t251037[] = {made(SHAPE(2377), {t_102438, k_102439})}; call(t251036, t251035, t251037, uint32_t(1)); }); }); L251033: t251034; });
}
}
return undefined;
}
// function 151790
Value w17922(const Call& c) { (void)c;   const Value p_102725 = c.fn->held_()[0];  Value v2_102730 = c[0]; 
return ({ const bool t252156 = !equal(get(get(v2_102730, NM(254), SITE(162206)), NM(2171), SITE(162207)), TX(238)); !t252156 ? Value(t252156) : ({ const Value t252155 = f17921(p_102725); truthy(t252155) ? t252155 : Value(!truthy(f17921(get(v2_102730, NM(254), SITE(162208))))); }); });
}
// hush 151809
Value w17924(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
for (Walk t252170(({ Arr* t252171 = array(1); spread(t252171, get(self, NM(1396), SITE(162225))); Value{t252171}; })); t252170.next();) { Value v_102735 = t252170.now();
(void)({ const Value t252172 = self; ({ const Value t252173[] = {v_102735, Value(0.15)}; invoke(t252172, NM(1057), SITE(162226), t252173, uint32_t(2)); }); });
}
(void)({ const Value t252174 = Value(array()); set(self, NM(474), t252174, SITE(162227)); t252174; });
(void)({ const Value t252175 = self; ({ const Value t252176[] = {Value(0.15)}; invoke(t252175, NM(3821), SITE(162228), t252176, uint32_t(1)); }); });
for (Keys t252177(get(self, NM(316), SITE(162229))); t252177.next();) { Value k_102736 = t252177.now();
(void)({ const Value t252178 = self; ({ const Value t252179[] = {k_102736, Value(0.15)}; invoke(t252178, NM(3834), SITE(162230), t252179, uint32_t(2)); }); });
}
(void)({ const Value t252180 = null; set(self, NM(3818), t252180, SITE(162231)); t252180; });
(void)({ const Value t252181 = null; set(self, NM(125), t252181, SITE(162232)); t252181; });
(void)({ const Value t252182 = get(self, NM(1431), SITE(162233)); invoke(t252182, NM(199), SITE(162234), nullptr, uint32_t(0)); });
(void)({ const Value t252183 = get(self, NM(3820), SITE(162235)); invoke(t252183, NM(199), SITE(162236), nullptr, uint32_t(0)); });
(void)({ const Value t252184 = null; set(self, NM(1311), t252184, SITE(162237)); t252184; });
(void)({ const double t252185 = 0.0; set(self, NM(134), Value(t252185), SITE(162238)); t252185; });
(void)({ Value t252187; t252187 = ({ const Value t252188 = self; const Value t252189 = get(t252188, NM(1993), SITE(162239)); if (t252189.none()) goto L252186; ({ const Value t252190[] = {made(SHAPE(2413), {get(self, NM(153), SITE(162240)), Value(true)})}; call(t252189, t252188, t252190, uint32_t(1)); }); }); L252186: t252187; });
return undefined;
}
// stop 152217
Value w17956(const Call& c) { (void)c;   const Value S37_102887 = c.fn->held_()[0];  Value t_102895 = c[0]; 
return ({ const Value t252783 = S37_102887; ({ const Value t252784[] = {Value(function(w17957, "", 1, {t_102895}, 2))}; invoke(t252783, NM(21), SITE(162843), t252784, uint32_t(1)); }); });
}
// play 152505
static Sleeper g17992(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_; Value self = c.self;  Value q2_103033 = c[0]; 
(void)({ const Value t253180 = self; invoke(t253180, NM(1085), SITE(163216), nullptr, uint32_t(0)); });
Value c2_103034 = get(get(self, NM(203), SITE(163217)), NM(2070), SITE(163218)); Value n3_103035 = ({ const Value t253181 = made(SHAPE(2425), {q2_103033, c2_103034}); set(self, NM(577), t253181, SITE(163219)); t253181; });
if (!equal(get(self, NM(2070), SITE(163220)), c2_103034)) {
(void)({ const Value t253182 = self; ({ const Value t253183[] = {c2_103034}; invoke(t253182, NM(478), SITE(163221), t253183, uint32_t(1)); }); });
}
{ bool t253186 = false; Value t253185; try {
Value r_103036 = (co_await Wait{({ const Value t253187[] = {({ const Value t253188[] = {add(TX(14243), get(q2_103033, NM(3864), SITE(163223))), TX(13516)}; construct(global(NM(3354), SITE(163224)), t253188, uint32_t(2)); })}; call(global(NM(1244), SITE(163222)), undefined, t253187, uint32_t(1)); })}); Value b_103037 = (co_await Wait{({ const Value t253189 = r_103036; invoke(t253189, NM(3740), SITE(163225), nullptr, uint32_t(0)); })}); Value buf2_103038 = (co_await Wait{({ const Value t253190[] = {Value(function(w17993, "", 2, {c2_103034, b_103037}, 2))}; construct(global(NM(3029), SITE(163226)), t253190, uint32_t(1)); })});
if (truthy(get(n3_103035, NM(2210), SITE(163227)))) {
co_return undefined;
}
Value a2_103039 = ({ const Value t253191 = self; invoke(t253191, NM(522), SITE(163228), nullptr, uint32_t(0)); });
if ((!equal(get(a2_103039, NM(726), SITE(163229)), q2_103033) || ({ Value t253192 = get(a2_103039, NM(54), SITE(163230)); less(t253192, Value((num(get(buf2_103038, NM(3762), SITE(163231))) - 1.0)), 1); }))) {
co_return undefined;
}
bool line9_103040 = equal(get(q2_103033, NM(22), SITE(163232)), TX(840)); double from3_103041 = ((line9_103040 && ({ Value t253193 = get(a2_103039, NM(54), SITE(163234)); less(t253193, Value(G.LATE4_4882), 0); })) ? 0.0 : Jmax(0.0, num(get(a2_103039, NM(54), SITE(163233)))));
Value s2_103042 = ({ const Value t253194 = c2_103034; invoke(t253194, NM(3758), SITE(163235), nullptr, uint32_t(0)); }); Value g_103043 = ({ const Value t253195 = c2_103034; invoke(t253195, NM(3753), SITE(163236), nullptr, uint32_t(0)); }); Value t_103044 = ({ Value t253196 = add(get(c2_103034, NM(3735), SITE(163237)), Value(0.03)); add(t253196, Value(Jmax(0.0, (-num(get(a2_103039, NM(54), SITE(163238))))))); });
(void)({ const Value t253197 = buf2_103038; set(s2_103042, NM(1695), t253197, SITE(163239)); t253197; });
(void)({ const Value t253198 = get(g_103043, NM(790), SITE(163240)); ({ const Value t253199[] = {Value(0.0), t_103044}; invoke(t253198, NM(3760), SITE(163241), t253199, uint32_t(2)); }); });
(void)({ const Value t253200 = get(g_103043, NM(790), SITE(163242)); ({ const Value t253201[] = {({ const Value t253202[] = {get(q2_103033, NM(1049), SITE(163243))}; call(G.db3_4883, undefined, t253202, uint32_t(1)); }), add(t_103044, Value((truthy(from3_103041) ? 0.4 : 0.02)))}; invoke(t253200, NM(3761), SITE(163244), t253201, uint32_t(2)); }); });
(void)({ const Value t253203 = s2_103042; ({ const Value t253204[] = {g_103043}; invoke(t253203, NM(3745), SITE(163245), t253204, uint32_t(1)); }); });
(void)({ const Value t253205 = g_103043; ({ const Value t253206[] = {get(self, NM(458), SITE(163246))}; invoke(t253205, NM(3745), SITE(163247), t253206, uint32_t(1)); }); });
(void)({ const Value t253207 = s2_103042; ({ const Value t253208[] = {t_103044, Value(from3_103041)}; invoke(t253207, NM(1074), SITE(163248), t253208, uint32_t(2)); }); });
(void)({ const Value t253209 = s2_103042; set(n3_103035, NM(993), t253209, SITE(163249)); t253209; });
}
 catch (Thrown& t253184) { t253186 = true; t253185 = t253184.v; } if (t253186) { 
if (equal(get(self, NM(577), SITE(163250)), n3_103035)) {
(void)({ const Value t253210 = null; set(self, NM(577), t253210, SITE(163251)); t253210; });
}
(void)({ const Value t253212 = add(({ const Value t253211 = self; invoke(t253211, NM(2077), SITE(163252), nullptr, uint32_t(0)); }), Value(20.0)); set(self, NM(1595), t253212, SITE(163253)); t253212; });
} }
co_return undefined;
}
Value w17992(const Call& c) { Arr* l = array(c.a, c.n); const Value r = beginAsync(g17992(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 152784
Value w18038(const Call& c) { (void)c;     Value e_103188 = c[0]; 
return ({ const Value t253662 = global(NM(2352), SITE(163604)); ({ const Value t253663[] = {TX(14255), e_103188}; invoke(t253662, NM(32), SITE(163605), t253663, uint32_t(2)); }); });
}
// onto 154497
Value w18226(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_104001 = c[0]; 
const Value t256168 = get(self, NM(1130), SITE(165723)); needObject(t256168); Value L3_104002 = get(t256168, NM(192), SITE(165724)); Value site_104003 = get(t256168, NM(1810), SITE(165725)); double g_104004 = (0.3 * num(({ const Value t256169 = get(L3_104002, NM(783), SITE(165726)); truthy(t256169) ? t256169 : Value(0.0); }))); double e_104005 = ({ double t256177 = ({ double t256174 = (truthy(({ Value t256171; t256171 = ({ const Value t256172 = site_104003; if (t256172.none()) goto L256170; get(t256172, NM(279), SITE(165727)); }); L256170: t256171; })) ? 0.3 : 1.05); (t256174 * num(({ const Value t256173[] = {get(L3_104002, NM(224), SITE(165728)), Value(0.15), Value(0.7)}; call(G.ease_259, undefined, t256173, uint32_t(3)); }))); }); (t256177 * (1.4 - (num(({ Value t256176 = ({ Value t256175 = element(q2_104001, 0.0); add(t256175, element(q2_104001, 1.0)); }); add(t256176, element(q2_104001, 2.0)); })) / 765.0))); }); Value day17_104006 = ({ const Value t256180 = ({ const Value t256178 = L3_104002; ({ const Value t256179[] = {q2_104001}; invoke(t256178, NM(297), SITE(165729), t256179, uint32_t(1)); }); }); ({ const Value t256181[] = {Value(function(w18227, "", 2, {Value(g_104004), L3_104002, q2_104001}, 2))}; invoke(t256180, NM(16), SITE(165730), t256181, uint32_t(1)); }); });
return ({ const Value t256182 = day17_104006; ({ const Value t256183[] = {Value(function(w18228, "", 2, {q2_104001, Value(e_104005)}, 2))}; invoke(t256182, NM(16), SITE(165731), t256183, uint32_t(1)); }); });
}
// lies 154936
Value w18286(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value n3_104415 = c[0]; Value S37_104416 = c[1]; 
Value M7_104417 = get(self, NM(3894), SITE(166392));
if (((!truthy(M7_104417) || !equal(get(M7_104417, NM(1810), SITE(166393)), S37_104416)) || ({ Value t256990 = get(M7_104417, NM(1665), SITE(166394)); !equal(t256990, get(self, NM(1665), SITE(166395))); }))) {
{
(void)(M7_104417 = ({ const Value t256991 = construct(global(NM(423), SITE(166396)), nullptr, uint32_t(0)); set(self, NM(3894), t256991, SITE(166397)); t256991; }));
(void)({ const Value t256992 = S37_104416; set(M7_104417, NM(1810), t256992, SITE(166398)); t256992; });
(void)({ Value t256994 = M7_104417; ({ const Value t256993 = get(self, NM(1665), SITE(166399)); set(t256994, NM(1665), t256993, SITE(166400)); t256993; }); });
}
}
Value l_104418 = ({ const Value t256995 = M7_104417; ({ const Value t256996[] = {n3_104415}; invoke(t256995, NM(197), SITE(166401), t256996, uint32_t(1)); }); });
if (!truthy(l_104418)) {
{
if (less(get(M7_104417, NM(198), SITE(166402)), Value(40.0), 1)) {
(void)({ const Value t256997 = M7_104417; invoke(t256997, NM(199), SITE(166403), nullptr, uint32_t(0)); });
}
(void)({ const Value t256998 = M7_104417; ({ const Value t256999[] = {n3_104415, (l_104418 = ({ const Value t257002 = ({ double t257000 = (num(n3_104415) * 50.0); double t257001 = ((num(n3_104415) * 50.0) + 50.0); f4136(S37_104416, Value(t257000), Value(t257001), get(self, NM(1665), SITE(166404))); }); ({ const Value t257003[] = {Value(function(w18287, "", 1, {n3_104415}, 2))}; invoke(t257002, NM(53), SITE(166405), t257003, uint32_t(1)); }); }))}; invoke(t256998, NM(200), SITE(166406), t256999, uint32_t(2)); }); });
}
}
return l_104418;
}
// flat11 154957
Value w18292(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[0];    Value q2_104447 = c[0]; 
return ({ const Value t257088[] = {({ const Value t257089 = self; ({ const Value t257090[] = {q2_104447}; invoke(t257089, NM(3886), SITE(166477), t257090, uint32_t(1)); }); })}; call(G.css2_1896, undefined, t257088, uint32_t(1)); });
}
// function 155123
Value w18312(const Call& c) { (void)c;   const Value T5_104544 = c.fn->held_()[0]; const Value v_104545 = c.fn->held_()[1];  Value o_104548 = c[0]; 
return Value(((((less(get(o_104548, NM(145), SITE(166599)), Value(0.0), 1) && !truthy(get(o_104548, NM(553), SITE(166600)))) && ({ Value t257235 = get(o_104548, NM(54), SITE(166601)); less(t257235, Value((num(get(T5_104544, NM(581), SITE(166602))) - 0.2)), 0); })) && ({ double t257238 = ({ Value t257236 = get(o_104548, NM(78), SITE(166603)); (num(t257236) - num(get(T5_104544, NM(78), SITE(166604)))); }); (t257238 > (((-num(({ Value t257237 = get(o_104548, NM(59), SITE(166605)); add(t257237, get(T5_104544, NM(59), SITE(166606))); }))) / 2.0) - 0.5)); })) && ({ double t257242 = ({ Value t257239 = get(o_104548, NM(78), SITE(166607)); (num(t257239) - num(get(T5_104544, NM(78), SITE(166608)))); }); (t257242 < ({ double t257241 = ((num(({ Value t257240 = get(o_104548, NM(59), SITE(166609)); add(t257240, get(T5_104544, NM(59), SITE(166610))); })) / 2.0) + 0.5); (t257241 + (Jmax(0.0, (num(v_104545) - num(get(o_104548, NM(188), SITE(166611))))) * 1.2)); })); })));
}
// function 156306
Value w18407(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value h4_104929 = c[0]; 
return ({ const Value t258829 = get(get(self, NM(3636), SITE(168391)), NM(1555), SITE(168392)); ({ const Value t258830[] = {TX(14236), h4_104929}; invoke(t258829, NM(200), SITE(168393), t258830, uint32_t(2)); }); });
}
// function 156334
Value w18409(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value k_104937 = c[0]; Value v2_104938 = c[1]; 
return ({ const Value t258832 = get(self, NM(3636), SITE(168394)); ({ const Value t258833[] = {TX(2804), made(SHAPE(1096), {k_104937, v2_104938})}; invoke(t258832, NM(2387), SITE(168395), t258833, uint32_t(2)); }); });
}
// m3 156405
Value f18420(Value q2_104988) { Globals& G = *now_; 
return (less(get(G.U_21, NM(164), SITE(168672)), Value(1.0), 0) ? add(Value(Jmax(1.0, Jround((std::fabs(num(q2_104988)) * 3.2808)))), TX(1922)) : add(Value(Jmax(1.0, Jround(std::fabs(num(q2_104988))))), TX(1843)));
}
// X 156559
Value w18434(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  const Value px3_105124 = c.fn->held_()[0]; const double half6_105129 = num(c.fn->held_()[1]); const Value k_105126 = c.fn->held_()[2];  Value m4_105134 = c[0]; 
return add(px3_105124, Value((({ Value t259753 = add(Value(half6_105129), m4_105134); (num(t259753) - num(get(self, NM(1819), SITE(169648)))); }) * num(k_105126))));
}
// function 156572
Value w18439(const Call& c) { (void)c;   const Value C6_105136 = c.fn->held_()[0];  Value g2_105143 = c[0]; 
return Value(({ Value t259758 = element(g2_105143, 0.0); equal(t259758, get(C6_105136, NM(120), SITE(169654))); }));
}
// function 156791
Value w18467(const Call& c) { (void)c;     Value q3_105246 = c[0]; 
return element(q3_105246, 1.0);
}
// function 156803
Value w18472(const Call& c) { Globals& G = *now_; (void)c;   const Value soft9_105063 = c.fn->held_()[0]; const Value x_105038 = c.fn->held_()[1]; const double n3_105243 = num(c.fn->held_()[2]); const double x12_105239 = num(c.fn->held_()[3]); const double y2_105240 = num(c.fn->held_()[4]); Box* X_105245 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* pour_105080 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* fuel2_105081 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* level2_105083 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* L3_105241 = reinterpret_cast<Box*>(c.fn->held_()[9].b); const double gap3_105244 = num(c.fn->held_()[10]);  const Value t259908 = listOf(c[0]); Value s2_105254 = element(t259908, 0.0); Value c2_105255 = element(t259908, 3.0); Value sign4_105256 = element(t259908, 4.0); Value k_105257 = c[1]; 
(void)({ const Value t259910 = ({ const Value t259909 = c2_105255; truthy(t259909) ? t259909 : soft9_105063; }); set(x_105038, NM(27), t259910, SITE(169748)); t259910; });
if (equal(k_105257, Value(n3_105243))) {
{
(void)({ const Value t259911 = TX(9); set(x_105038, NM(31), t259911, SITE(169749)); t259911; });
(void)({ const Value t259912[] = {x_105038, s2_105254, Value(x12_105239), Value(y2_105240), Value((equal(c2_105255, get(G.C_30, NM(32), SITE(169750))) ? 4.0 : 1.0))}; call(G.ink_50, undefined, t259912, uint32_t(5)); });
if (truthy(({ const Value t259913 = sign4_105256; !truthy(t259913) ? t259913 : s2_105254; }))) {
(void)({ const Value t259914[] = {Value(((x12_105239 - num(get(({ const Value t259915 = x_105038; ({ const Value t259916[] = {s2_105254}; invoke(t259915, NM(28), SITE(169751), t259916, uint32_t(1)); }); }), NM(29), SITE(169752)))) - 15.0)), Value(y2_105240)}; call(sign4_105256, undefined, t259914, uint32_t(2)); });
}
(void)({ const Value t259917 = TX(13); set(x_105038, NM(31), t259917, SITE(169753)); t259917; });
}
} else {
{
if (truthy(({ const Value t259918 = sign4_105256; !truthy(t259918) ? t259918 : s2_105254; }))) {
(void)({ const Value t259919[] = {X_105245->v, Value(y2_105240)}; call(sign4_105256, undefined, t259919, uint32_t(2)); });
}
if (truthy(({ const Value t259920 = pour_105080->v; !truthy(t259920) ? t259920 : Value(equal(s2_105254, fuel2_105081->v)); }))) {
{
(void)({ const Value t259921[] = {X_105245->v, Value(y2_105240)}; call(level2_105083->v, undefined, t259921, uint32_t(2)); });
(void)({ const Value t259922 = TX(12); set(x_105038, NM(27), t259922, SITE(169754)); t259922; });
}
}
(void)({ const Value t259923[] = {x_105038, s2_105254, ({ Value t259924 = X_105245->v; add(t259924, Value((truthy(sign4_105256) ? 15.0 : 0.0))); }), Value(y2_105240), Value((equal(c2_105255, get(G.C_30, NM(32), SITE(169755))) ? 4.0 : 1.0))}; call(G.ink_50, undefined, t259923, uint32_t(5)); });
}
}
(void)(X_105245->v = ({ Value t259925 = X_105245->v; add(t259925, add(f18465(element(L3_105241->v, k_105257), x_105038), Value(gap3_105244))); }));
return undefined;
}
// attempt 157450
static Sleeper g18543(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; Value self = c.self;   
if ((equal(get(self, NM(1158), SITE(170217)), TX(4898)) || equal(get(self, NM(1158), SITE(170218)), TX(14496)))) {
co_return undefined;
}
(void)({ const Value t260473 = TX(14496); set(self, NM(1158), t260473, SITE(170219)); t260473; });
(void)({ const double t260474 = 1.0; set(self, NM(549), Value(t260474), SITE(170220)); t260474; });
(void)({ const double t260475 = 0.0; set(self, NM(2627), Value(t260475), SITE(170221)); t260475; });
Value s2_105522 = (co_await Wait{({ const Value t260476 = get(get(self, NM(143), SITE(170222)), NM(1165), SITE(170223)); ({ const Value t260477[] = {Value(true)}; invoke(t260476, NM(547), SITE(170224), t260477, uint32_t(1)); }); })});
if (truthy(({ const Value t260478 = get(self, NM(511), SITE(170225)); truthy(t260478) ? t260478 : Value(!equal(get(self, NM(1158), SITE(170226)), TX(14496))); }))) {
co_return undefined;
}
if (equal(s2_105522, TX(2490))) {
{
(void)({ const Value t260479 = TX(4898); set(self, NM(1158), t260479, SITE(170227)); t260479; });
(void)({ const Value t260480 = self; ({ const Value t260481[] = {TX(4898)}; invoke(t260480, NM(2190), SITE(170228), t260481, uint32_t(1)); }); });
}
} else {
{
(void)({ const Value t260482 = TX(14489); set(self, NM(1158), t260482, SITE(170229)); t260482; });
(void)({ const Value t260483 = self; ({ const Value t260484[] = {(equal(s2_105522, TX(2855)) ? TX(2855) : TX(237))}; invoke(t260483, NM(2190), SITE(170230), t260484, uint32_t(1)); }); });
(void)({ const bool t260487 = false; set(({ const Value t260485 = get(self, NM(350), SITE(170231)); ({ const Value t260486[] = {TX(14497)}; invoke(t260485, NM(2437), SITE(170232), t260486, uint32_t(1)); }); }), NM(1093), Value(t260487), SITE(170233)); t260487; });
}
}
(void)({ const bool t260490 = true; set(({ const Value t260488 = get(self, NM(350), SITE(170234)); ({ const Value t260489[] = {TX(14479)}; invoke(t260488, NM(2437), SITE(170235), t260489, uint32_t(1)); }); }), NM(1093), Value(t260490), SITE(170236)); t260490; });
(void)({ const Value t260493 = get(({ const Value t260491 = get(self, NM(350), SITE(170237)); ({ const Value t260492[] = {TX(14498)}; invoke(t260491, NM(2437), SITE(170238), t260492, uint32_t(1)); }); }), NM(18), SITE(170239)); ({ const Value t260494[] = {TX(4898), Value(equal(s2_105522, TX(2490)))}; invoke(t260493, NM(19), SITE(170240), t260494, uint32_t(2)); }); });
(void)({ Value t260496; t260496 = ({ const Value t260497 = get(self, NM(143), SITE(170241)); const Value t260498 = get(t260497, NM(1785), SITE(170242)); if (t260498.none()) goto L260495; call(t260498, t260497, nullptr, uint32_t(0)); }); L260495: t260496; });
co_return undefined;
}
Value w18543(const Call& c) { Arr* l = array(c.a, c.n); const Value r = beginAsync(g18543(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// name 157898
Value w18578(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value code_105719 = c[0]; 
if (!truthy(code_105719)) {
return TX(2);
}
if (truthy(({ const Value t260973 = code_105719; ({ const Value t260974[] = {TX(1)}; invoke(t260973, NM(306), SITE(170666), t260974, uint32_t(1)); }); }))) {
return ({ const Value t260978 = ({ const Value t260976 = ({ const Value t260975[] = {code_105719}; call(G.codes_5006, undefined, t260975, uint32_t(1)); }); ({ const Value t260977[] = {Value(function(w18579, "", 1, {self}, 2))}; invoke(t260976, NM(16), SITE(170667), t260977, uint32_t(1)); }); }); ({ const Value t260979[] = {TX(14561)}; invoke(t260978, NM(17), SITE(170668), t260979, uint32_t(1)); }); });
}
if (equal(element(code_105719, 0.0), TX(246))) {
return ({ const Value t260986 = ({ Value t260983 = ({ const Value t260980 = self; invoke(t260980, NM(3975), SITE(170669), nullptr, uint32_t(0)); }); element(t260983, num(({ const Value t260981 = code_105719; ({ const Value t260982[] = {Value(1.0)}; invoke(t260981, NM(232), SITE(170670), t260982, uint32_t(1)); }); }))); }); truthy(t260986) ? t260986 : glue({TX(14562), Value((num(({ const Value t260984 = code_105719; ({ const Value t260985[] = {Value(1.0)}; invoke(t260984, NM(232), SITE(170671), t260985, uint32_t(1)); }); })) + 1.0))}); });
}
double n3_105720 = num(element(code_105719, 1.0)); Value d_105721 = element(code_105719, 2.0);
return (truthy(element(listed({TX(14567), TX(14567), TX(14568), TX(14568)}), n3_105720)) ? glue({((n3_105720 < 2.0) ? TX(14563) : TX(14564)), TX(14565), (truthy(Jmod(n3_105720, 2.0)) ? (equal(d_105721, TX(306)) ? TX(361) : TX(2797)) : (equal(d_105721, TX(306)) ? TX(13) : TX(9)))}) : glue({TX(14566), Value((n3_105720 + 1.0)), d_105721}));
}
// log 158873
Value w18637(const Call& c) { (void)c;     Value x_105863 = c[0]; Value k_105864 = c[1]; 
return glue({TX(14597), (equal(k_105864, TX(9)) ? TX(14598) : TX(14599)), TX(14600)});
}
// ask 159065
Value w18693(const Call& c) { (void)c;      
return listed({TX(2), listed({listed({TX(14818), TX(14820), TX(14821)}), listed({TX(965), TX(14822), TX(14823)})})});
}
// log 159211
Value w18738(const Call& c) { (void)c;     Value x_105956 = c[0]; Value k_105957 = c[1]; 
return glue({TX(15031), (equal(k_105957, TX(2527)) ? TX(15032) : TX(15033))});
}
// none 159455
Value w18811(const Call& c) { (void)c;     Value x_106023 = c[0]; Value D10_106024 = c[1]; 
(void)({ const Value t261518 = TX(3035); set(get(get(x_106023, NM(78), SITE(171224)), NM(2062), SITE(171225)), NM(76), t261518, SITE(171226)); t261518; });
(void)({ const double t261519 = 1.0; set(get(x_106023, NM(202), SITE(171227)), NM(2080), Value(t261519), SITE(171228)); t261519; });
(void)({ const Value t261520 = D10_106024; ({ const Value t261521[] = {get(x_106023, NM(78), SITE(171229))}; invoke(t261520, NM(2578), SITE(171230), t261521, uint32_t(1)); }); });
return TX(15294);
}
// hit 159982
Value w18923(const Call& c) { (void)c;     Value s2_106146 = c[0]; Value p_106147 = c[1]; 
return Value(less(Value(f5326(s2_106146)), p_106147, 0));
}
// cap3 160195
Value w18956(const Call& c) { (void)c;     Value t_106214 = c[0]; 
return (truthy(t_106214) ? ({ Value t261731 = ({ const Value t261728 = element(t_106214, 0.0); invoke(t261728, NM(1601), SITE(171479), nullptr, uint32_t(0)); }); add(t261731, ({ const Value t261729 = t_106214; ({ const Value t261730[] = {Value(1.0)}; invoke(t261729, NM(232), SITE(171480), t261730, uint32_t(1)); }); })); }) : t_106214);
}
// advert 160481
Value w19035(const Call& c) { Globals& G = *now_; (void)c;     Value car3_106369 = c[0]; 
return listed({Value((0.82 + (0.11 * num(({ const Value t262013[] = {car3_106369}; call(G.told3_5196, undefined, t262013, uint32_t(1)); }))))), Value((0.92 + (0.06 * num(({ const Value t262014[] = {car3_106369}; call(G.told3_5196, undefined, t262014, uint32_t(1)); })))))});
}
// ok 160905
Value w19096(const Call& c) { (void)c;      
return Value(true);
}
// title 160907
Value w19103(const Call& c) { (void)c;      
return TX(15606);
}
// inspect 161078
Value w19186(const Call& c) { Globals& G = *now_; (void)c;     Value s2_106537 = c[0]; Value id_106538 = c[1]; Value who3_106539 = c[2]; 
(void)({ const Value t262342[] = {s2_106537}; call(G.free2_5247, undefined, t262342, uint32_t(1)); });
Value l_106540 = ({ const Value t262343 = get(s2_106537, NM(1793), SITE(171945)); ({ const Value t262344[] = {Value(function(w19187, "", 1, {id_106538}, 2))}; invoke(t262343, NM(381), SITE(171946), t262344, uint32_t(1)); }); }); double p_106541 = (equal(who3_106539, TX(2956)) ? 50.0 : 140.0);
(void)({ const Value t262345[] = {({ const Value t262346 = l_106540; !truthy(t262346) ? t262346 : Value(!truthy(get(l_106540, NM(2159), SITE(171947)))); }), TX(15650)}; call(G.need2_5246, undefined, t262345, uint32_t(2)); });
(void)({ const Value t262347[] = {s2_106537, Value(p_106541)}; call(G.cash_5249, undefined, t262347, uint32_t(2)); });
(void)f5338(s2_106537, Value((-p_106541)), TX(3003));
Value found2_106542 = Value(array()); Value wrong_106543 = get(element(G.HANDS_5104, who3_106539), NM(2834), SITE(171948));
for (Walk t262348(get(get(l_106540, NM(1072), SITE(171949)), NM(1992), SITE(171950))); t262348.next();) { Value x_106545 = t262348.now();
if (!truthy(({ const Value t262349[] = {s2_106537, wrong_106543}; call(G.hit_5066, undefined, t262349, uint32_t(2)); }))) {
{
(void)({ const bool t262350 = true; set(x_106545, NM(1956), Value(t262350), SITE(171951)); t262350; });
(void)({ const Value t262351 = found2_106542; ({ const Value t262352[] = {get(x_106545, NM(202), SITE(171952))}; invoke(t262351, NM(2), SITE(171953), t262352, uint32_t(1)); }); });
}
}
}
if (truthy(({ const bool t262354 = equal(who3_106539, TX(2956)); !t262354 ? Value(t262354) : ({ const Value t262353[] = {s2_106537, Value(0.15)}; call(G.hit_5066, undefined, t262353, uint32_t(2)); }); }))) {
(void)({ const Value t262356 = ({ const Value t262355[] = {s2_106537, listed({TX(3098), TX(2850), TX(2827)})}; call(G.pick4_5064, undefined, t262355, uint32_t(2)); }); set(l_106540, NM(1124), t262356, SITE(171954)); t262356; });
}
(void)({ const Value t262369 = made(SHAPE(2555), {who3_106539, found2_106542, Value(Jround(num(({ const Value t262357[] = {({ Value t262360 = get(get(l_106540, NM(1072), SITE(171955)), NM(1917), SITE(171956)); add(t262360, Value(({ double t262359 = (equal(who3_106539, TX(2956)) ? 10.0 : 2.0); (t262359 * num(({ const Value t262358[] = {s2_106537}; call(G.bell4_5063, undefined, t262358, uint32_t(1)); }))); }))); }), Value(5.0), Value(99.0)}; call(G.clamp31_5055, undefined, t262357, uint32_t(3)); })))), Value(Jround(num(({ const Value t262361[] = {({ Value t262364 = get(get(l_106540, NM(1072), SITE(171957)), NM(1924), SITE(171958)); add(t262364, Value(({ double t262363 = (equal(who3_106539, TX(2956)) ? 10.0 : 2.0); (t262363 * num(({ const Value t262362[] = {s2_106537}; call(G.bell4_5063, undefined, t262362, uint32_t(1)); }))); }))); }), Value(5.0), Value(99.0)}; call(G.clamp31_5055, undefined, t262361, uint32_t(3)); })))), Value(Jround(num(({ const Value t262365[] = {({ Value t262368 = get(get(l_106540, NM(1072), SITE(171959)), NM(1999), SITE(171960)); add(t262368, Value(({ double t262367 = (equal(who3_106539, TX(2956)) ? 8.0 : 2.0); (t262367 * num(({ const Value t262366[] = {s2_106537}; call(G.bell4_5063, undefined, t262366, uint32_t(1)); }))); }))); }), Value(5.0), Value(99.0)}; call(G.clamp31_5055, undefined, t262365, uint32_t(3)); }))))}); set(l_106540, NM(2159), t262369, SITE(171961)); t262369; });
return undefined;
}
// rescue 161438
Value w19227(const Call& c) { Globals& G = *now_; (void)c;     Value s2_106691 = c[0]; 
(void)({ const Value t262957[] = {s2_106691}; call(G.free2_5247, undefined, t262957, uint32_t(1)); });
(void)({ const Value t262958[] = {Value(less(get(s2_106691, NM(1966), SITE(172357)), Value(0.0), 0)), TX(15744)}; call(G.need2_5246, undefined, t262958, uint32_t(2)); });
double v_106692 = ((-num(get(s2_106691, NM(1966), SITE(172358)))) + 500.0);
(void)({ const Value t262964 = ({ Obj* t262959 = object(3); copyInto(t262959, get(s2_106691, NM(2038), SITE(172359))); t262959->put(NM(12), add(({ const Value t262963 = ({ Value t262961; t262961 = ({ const Value t262962 = get(s2_106691, NM(2038), SITE(172360)); if (t262962.none()) goto L262960; get(t262962, NM(12), SITE(172361)); }); L262960: t262961; }); truthy(t262963) ? t262963 : Value(0.0); }), Value(Jround((v_106692 * 1.12))))); t262959->put(NM(1235), Value(v_106692)); Value{t262959}; }); set(s2_106691, NM(2038), t262964, SITE(172362)); t262964; });
(void)f5338(s2_106691, Value(v_106692), TX(3095));
(void)({ const Value t262965[] = {s2_106691, glue({({ const Value t262966[] = {Value(v_106692)}; call(G.money_5059, undefined, t262966, uint32_t(1)); }), TX(15745)}), TX(2826)}; call(G.note_5136, undefined, t262965, uint32_t(3)); });
return undefined;
}
// sponsor 161471
Value w19233(const Call& c) { Globals& G = *now_; (void)c;     Value s2_106701 = c[0]; Value k_106702 = c[1]; 
(void)({ const Value t263000[] = {s2_106701}; call(G.free2_5247, undefined, t263000, uint32_t(1)); });
Value o_106703 = ({ Value t263001 = get(s2_106701, NM(2007), SITE(172392)); element(t263001, num(k_106702)); });
(void)({ const Value t263002[] = {({ const Value t263003 = o_106703; !truthy(t263003) ? t263003 : Value(less(lengthOf(get(s2_106701, NM(2008), SITE(172393)), SITE(172394)), Value(2.0), 0)); }), TX(15750)}; call(G.need2_5246, undefined, t263002, uint32_t(2)); });
(void)({ const Value t263004 = get(s2_106701, NM(2008), SITE(172395)); ({ const Value t263005[] = {o_106703}; invoke(t263004, NM(2), SITE(172396), t263005, uint32_t(1)); }); });
(void)({ const Value t263006 = Value(array()); set(s2_106701, NM(2007), t263006, SITE(172397)); t263006; });
(void)f5338(s2_106701, get(o_106703, NM(664), SITE(172398)), TX(3250));
(void)({ const Value t263007[] = {s2_106701, glue({({ const Value t263008[] = {get(o_106703, NM(1543), SITE(172399))}; call(G.cap3_5133, undefined, t263008, uint32_t(1)); }), TX(15751), ({ const Value t263014 = ({ Value t263013 = made(SHAPE(2537), {TX(7588), TX(15556)}); element(t263013, ({ const Value t263009[] = {({ Value t263011; t263011 = ({ const Value t263012 = element(get(s2_106701, NM(1431), SITE(172400)), 0.0); if (t263012.none()) goto L263010; get(t263012, NM(141), SITE(172401)); }); L263010: t263011; })}; call(G.kindOf7_5083, undefined, t263009, uint32_t(1)); })); }); truthy(t263014) ? t263014 : TX(250); }), TX(15752), (truthy(({ const Value t263016 = regex(TX(15754), ""); ({ const Value t263017[] = {get(o_106703, NM(39), SITE(172404))}; invoke(t263016, NM(231), SITE(172405), t263017, uint32_t(1)); }); })) ? get(o_106703, NM(39), SITE(172402)) : add(TX(15753), ({ const Value t263015[] = {get(o_106703, NM(39), SITE(172403))}; call(G.low6_5134, undefined, t263015, uint32_t(1)); }))), TX(15755), get(o_106703, NM(1013), SITE(172406)), TX(15756), ({ const Value t263018[] = {get(o_106703, NM(664), SITE(172407))}; call(G.money_5059, undefined, t263018, uint32_t(1)); }), TX(15757), ({ const Value t263019[] = {Value(({ Value t263020 = get(o_106703, NM(1007), SITE(172408)); (num(t263020) - num(get(o_106703, NM(664), SITE(172409)))); }))}; call(G.money_5059, undefined, t263019, uint32_t(1)); }), TX(15758)})}; call(G.note_5136, undefined, t263007, uint32_t(2)); });
return undefined;
}
// enter 161719
Value w19254(const Call& c) { (void)c;     Value s2_106755 = c[0]; Value key7_106756 = c[1]; Value ref_106757 = c[2]; Value t263336 = c[3]; if (t263336.undef()) t263336 = Value(0.0); Value cover3_106758 = t263336; 
(void)f5448(s2_106755, key7_106756, ref_106757, num(cover3_106758));
return undefined;
}
// fieldOf 162140
Value w19311(const Call& c) { (void)c;     Value e_106879 = c[0]; Value id_106880 = c[1]; 
return ({ Value t263628; t263628 = ({ const Value t263629 = get(e_106879, NM(2185), SITE(172926)); if (t263629.none()) goto L263627; element(t263629, id_106880); }); L263627: t263628; });
}
// function 163173
Value w19477(const Call& c) { (void)c;     Value x_107209 = c[0]; Value k_107210 = c[1]; 
return listed({add(k_107210, Value(1.0)), get(x_107209, NM(65), SITE(174428)), get(x_107209, NM(2109), SITE(174429)), get(x_107209, NM(2137), SITE(174430))});
}
// function 164353
Value w19635(const Call& c) { (void)c;   const Value B13_107583 = c.fn->held_()[0];  Value a2_107585 = c[0]; Value b_107586 = c[1]; Value i_107587 = c[2]; 
return (({ double t266161 = ({ double t266157 = ({ Value t266155 = element(b_107586, 2.0); (num(t266155) - num(element(b_107586, 0.0))); }); (t266157 * ({ Value t266156 = element(b_107586, 3.0); (num(t266156) - num(element(b_107586, 1.0))); })); }); (t266161 > ({ double t266160 = ({ Value t266158 = element(element(B13_107583, a2_107585), 2.0); (num(t266158) - num(element(element(B13_107583, a2_107585), 0.0))); }); (t266160 * ({ Value t266159 = element(element(B13_107583, a2_107585), 3.0); (num(t266159) - num(element(element(B13_107583, a2_107585), 1.0))); })); })); }) ? i_107587 : a2_107585);
}
// function 165587
Value w19792(const Call& c) { (void)c;     Value c2_107949 = c[0]; 
return ({ const Value t267037 = get(get(c2_107949, NM(794), SITE(176336)), NM(288), SITE(176337)); ({ const Value t267038[] = {Value(function(w19793, "", 2, {c2_107949}, 2))}; invoke(t267037, NM(21), SITE(176338), t267038, uint32_t(1)); }); });
}
// handchain 165818
Value w19841(const Call& c) { (void)c;     Value x_108092 = c[0]; Value a2_108093 = c[1]; Value t_108094 = c[2]; 
return Value(function(w19842, "", 1, {t_108094, x_108092, a2_108093}, 2));
}
// rings2 165873
Value w19843(const Call& c) { Globals& G = *now_; (void)c;     Value m3_108097 = c[0]; Value t_108098 = c[1]; 
if (truthy(({ const Value t267312 = m3_108097; !truthy(t267312) ? t267312 : Value(less(t_108098, Value(3.4), 0)); }))) {
(void)({ const Value t267315 = ({ Obj* t267313 = object(2); copyInto(t267313, get(m3_108097, NM(794), SITE(176585))); t267313->put(NM(121), listed({Value(0.24), add(Value(0.08), ({ const Value t267314[] = {t_108098, G.RING_5462, Value(0.1)}; call(G.blow2_5382, undefined, t267314, uint32_t(3)); }))})); Value{t267313}; }); set(m3_108097, NM(794), t267315, SITE(176586)); t267315; });
}
return m3_108097;
}
// state2 166583
Value w19976(const Call& c) { (void)c;     Value shop2_108312 = c[0]; Value s2_108313 = c[1]; 
return ({ Obj* t267931 = object(2); t267931->put(NM(73), Value(1.0)); copyInto(t267931, (({ Value t267932 = get(get(shop2_108312, NM(726), SITE(177093)), NM(520), SITE(177094)); !equal(t267932, ({ 0.0; undefined; })); }) ? made(SHAPE(1632), {get(get(shop2_108312, NM(726), SITE(177091)), NM(520), SITE(177092))}) : Value(0.0))); Value{t267931}; });
}
// pinion 166775
Value w20006(const Call& c) { (void)c;     Value p_108380 = c[0]; 
(void)({ const Value t268200 = p_108380; ({ const Value t268201[] = {Value(0.0), Value(0.0), Value(0.34), Value(0.02), TX(4100)}; invoke(t268200, NM(158), SITE(177241), t268201, uint32_t(5)); }); });
(void)({ const Value t268202 = p_108380; ({ const Value t268203[] = {Value(0.03), Value(0.055), Value(0.13), Value(0.036), TX(16693)}; invoke(t268202, NM(158), SITE(177242), t268203, uint32_t(5)); }); });
(void)({ const Value t268204 = p_108380; ({ const Value t268205[] = {listed({listed({Value(0.13), Value(0.022)}), listed({Value(0.2), Value(0.035)}), listed({Value(0.2), Value(0.112)}), listed({Value(0.13), Value(0.125)})}), TX(16689)}; invoke(t268204, NM(254), SITE(177243), t268205, uint32_t(2)); }); });
for (Walk t268206(listed({listed({Value(0.03), Value(1.0)}), listed({Value(0.05), Value(1.0)}), listed({Value(0.112), Value(0.0)})})); t268206.next();) { const Value t268207 = listOf(t268206.now()); Value a2_108381 = element(t268207, 0.0); Value b_108382 = element(t268207, 1.0);
(void)({ const Value t268208 = p_108380; ({ const Value t268209[] = {(truthy(b_108382) ? listed({listed({Value(0.132), add(a2_108381, Value(0.004))}), listed({Value(0.2), add(a2_108381, Value(0.01))}), listed({Value(0.2), add(a2_108381, Value(0.02))}), listed({Value(0.132), add(a2_108381, Value(0.016))})}) : listed({listed({Value(0.15), Value((num(a2_108381) - 0.006))}), listed({Value(0.19), Value((num(a2_108381) - 0.008))}), listed({Value(0.16), add(a2_108381, Value(0.004))})})), (truthy(b_108382) ? TX(1747) : TX(4050)), Value(1.0), Value(0.003)}; invoke(t268208, NM(254), SITE(177244), t268209, uint32_t(4)); }); });
}
(void)({ const Value t268210 = p_108380; ({ const Value t268211[] = {listed({listed({Value(0.06), Value(0.02)}), listed({Value(0.06), Value(0.055)})}), TX(4297), Value(0.008)}; invoke(t268210, NM(204), SITE(177245), t268211, uint32_t(3)); }); });
(void)({ const Value t268212 = p_108380; ({ const Value t268213[] = {Value(0.215), Value(0.025), Value(0.115), Value(0.07), TX(4295), Value(1.0), Value(0.004)}; invoke(t268212, NM(158), SITE(177246), t268213, uint32_t(7)); }); });
(void)({ const Value t268214 = p_108380; ({ const Value t268215[] = {TX(16694), Value(0.272), Value(0.063), Value(0.022), TX(4378)}; invoke(t268214, NM(153), SITE(177247), t268215, uint32_t(5)); }); });
(void)({ const Value t268216 = p_108380; ({ const Value t268217[] = {TX(16695), Value(0.272), Value(0.036), Value(0.022), TX(4378)}; invoke(t268216, NM(153), SITE(177248), t268217, uint32_t(5)); }); });
return undefined;
}
// dim15 167135
Value f20015(Value c2_108412, Value d_108408) { Globals& G = *now_; 
return ({ const Value t268302[] = {({ const Value t268303 = c2_108412; ({ const Value t268304[] = {Value(function(w20016, "", 1, {d_108408}, 2))}; invoke(t268303, NM(16), SITE(177301), t268304, uint32_t(1)); }); })}; call(G.css11_5479, undefined, t268302, uint32_t(1)); });
}
// screen4 168070
Value w20183(const Call& c) { Globals& G = *now_; (void)c;     Value G17_108865 = c[0]; 
return ({ const Value t269613 = G.screens_5560; const Value t269614 = get(G17_108865, NM(141), SITE(178165)); Value t269612 = element(t269613, t269614); if (!truthy(t269612)) { t269612 = ({ const Value t269615 = Value(function(w20184, "", 0, {G17_108865}, 2)); call(t269615, undefined, nullptr, uint32_t(0)); }); put(t269613, t269614, t269612); } t269612; });
}
// function 168205
Value w20227(const Call& c) { Globals& G = *now_; (void)c;   const Value G17_108946 = c.fn->held_()[0]; const Value t_108947 = c.fn->held_()[1]; const Value run9_108948 = c.fn->held_()[2];  Value p_108949 = c[0]; 
return ({ const Value t269769[] = {p_108949, Value((num(get(G17_108946, NM(665), SITE(178264))) - 0.3)), made(SHAPE(908), {t_108947, run9_108948})}; call(G.dropped_5570, undefined, t269769, uint32_t(3)); });
}
// baked 168391
Value w20239(const Call& c) { (void)c;     Value p_108988 = c[0]; Value x_108989 = c[1]; Value y_108990 = c[2]; Value t_108991 = c[3]; 
return ({ const Value t269854 = p_108988; ({ const Value t269855[] = {x_108989, y_108990, Value(function(w20240, "", 1, {t_108991}, 2))}; invoke(t269854, NM(458), SITE(178301), t269855, uint32_t(3)); }); });
}
// function 169596
Value w20287(const Call& c) { (void)c;     Value c2_109117 = c[0]; 
const Value t270008 = c2_109117; needObject(t270008); Value P15_109118 = get(t270008, NM(794), SITE(178413)); Value a2_109119 = add(get(P15_109118, NM(158), SITE(178414)), Value(1.34)); double hole5_109120 = (num(get(P15_109118, NM(204), SITE(178415))) - 1.72); double z_109121 = 5.5;

return made(SHAPE(2700), {Value(13.0), Value(array()), Value(array()), Value(function(w20289, "view", 1, {P15_109118, Value(hole5_109120), a2_109119}, 2)), Value(function(w20290, "at", 1, {Value(hole5_109120), a2_109119}, 0))});
}
// readable 170688
Value w20490(const Call& c) { (void)c;     Value x_109663 = c[0]; 
Value f3_109664 = get(x_109663, NM(33), SITE(179746));
(void)({ const Value t271550 = Value(function(w20491, "", 4, {x_109663, f3_109664}, 2)); set(x_109663, NM(33), t271550, SITE(179747)); t271550; });
return Value(function(w20492, "", 0, {x_109663}, 2));
}
// function 170807
Value w20508(const Call& c) { (void)c;     Value p2_109704 = c[0]; 
(void)({ const Value t271754 = p2_109704; ({ const Value t271755[] = {Value((-0.012)), Value((-0.05)), Value(0.024), Value(0.1), TX(16942), Value(1.0)}; invoke(t271754, NM(158), SITE(179973), t271755, uint32_t(6)); }); });
(void)({ const Value t271756 = p2_109704; ({ const Value t271757[] = {Value((-0.028)), Value(0.04), Value(0.056), Value(0.03), TX(16942), Value(1.0)}; invoke(t271756, NM(158), SITE(179974), t271757, uint32_t(6)); }); });
return undefined;
}
// wheel6 172783
Value f20838(Value a2_110748, Value two8_110749, Value p_110742, Value roll4_110745) { Globals& G = *now_; 
(void)({ const Value t274643 = p_110742; ({ const Value t274644[] = {a2_110748, get(G.TRUCK2_5787, NM(158), SITE(182316)), get(G.TRUCK2_5787, NM(158), SITE(182317)), TX(17207)}; invoke(t274643, NM(143), SITE(182318), t274644, uint32_t(4)); }); });
(void)({ const Value t274645 = p_110742; ({ const Value t274646[] = {a2_110748, get(G.TRUCK2_5787, NM(158), SITE(182319)), Value(0.26), TX(17208)}; invoke(t274645, NM(143), SITE(182320), t274646, uint32_t(4)); }); });
(void)({ const Value t274647 = p_110742; ({ const Value t274648[] = {a2_110748, get(G.TRUCK2_5787, NM(158), SITE(182321)), Value((truthy(two8_110749) ? 0.17 : 0.21)), (truthy(two8_110749) ? TX(5620) : TX(4544))}; invoke(t274647, NM(143), SITE(182322), t274648, uint32_t(4)); }); });
(void)({ const Value t274649 = p_110742; ({ const Value t274650[] = {a2_110748, get(G.TRUCK2_5787, NM(158), SITE(182323)), Value(0.06), TX(1723)}; invoke(t274649, NM(143), SITE(182324), t274650, uint32_t(4)); }); });
{ double i_110750 = 0.0;
for (; (i_110750 < 6.0); (i_110750 = (i_110750 + 1.0))) {
{
double e_110751 = (({ double t274652 = (i_110750 / 6.0); (t274652 * num(G.TAU81_5738)); }) - num(roll4_110745));
(void)({ const Value t274653 = p_110742; ({ const Value t274654[] = {add(a2_110748, Value((std::cos(e_110751) * 0.215))), add(get(G.TRUCK2_5787, NM(158), SITE(182325)), Value((std::sin(e_110751) * 0.215))), Value(0.018), TX(17095), Value(0.0)}; invoke(t274653, NM(143), SITE(182326), t274654, uint32_t(5)); }); });
}
} }
return undefined;
}
// over 172930
Value w20851(const Call& c) { Globals& G = *now_; (void)c;     Value p_110811 = c[0]; Value c2_110812 = c[1]; 
(void)({ const Value t274834 = ({ Arr* t274833 = array(1); spread(t274833, TX(17243)); Value{t274833}; }); ({ const Value t274835[] = {Value(function(w20852, "", 2, {c2_110812, p_110811}, 2))}; invoke(t274834, NM(21), SITE(182439), t274835, uint32_t(1)); }); });
Value G17_110813 = ({ const Value t274836 = G.bank6_5789; ({ const Value t274837[] = {c2_110812}; invoke(t274836, NM(300), SITE(182440), t274837, uint32_t(1)); }); });
if (less(G17_110813, Value(0.01), 1)) {
(void)({ const Value t274838 = p_110811; ({ const Value t274839[] = {Value((0.5 * num(G17_110813))), Value(function(w20854, "", 1, {}, 2))}; invoke(t274838, NM(1126), SITE(182441), t274839, uint32_t(2)); }); });
}
for (Walk t274840(listed({Value((-5.25)), Value(4.98)})); t274840.next();) { Value a2_110822 = t274840.now();
{
(void)({ const Value t274841 = p_110811; ({ const Value t274842[] = {listed({listed({Value((num(a2_110822) - 0.2)), Value(3.95)}), listed({Value((num(a2_110822) - 0.14)), Value(4.36)}), listed({add(a2_110822, Value(0.14)), Value(4.36)}), listed({add(a2_110822, Value(0.2)), Value(3.95)})}), TX(17244), Value(0.0)}; invoke(t274841, NM(254), SITE(182442), t274842, uint32_t(3)); }); });
(void)({ const Value t274843 = p_110811; ({ const Value t274844[] = {a2_110822, Value(4.15), Value(1.3), G.WARM26_5748, Value(0.5)}; invoke(t274843, NM(240), SITE(182443), t274844, uint32_t(5)); }); });
}
}
Value w_110814 = (({ Value t274847 = get(c2_110812, NM(153), SITE(182445)); less(t274847, Value(G.COME_5782), 1); }) ? ({ const Value t274845 = G.bank6_5789; ({ const Value t274846[] = {c2_110812}; invoke(t274845, NM(111), SITE(182444), t274846, uint32_t(1)); }); }) : null);
if (truthy(({ Value t274849; t274849 = ({ const Value t274850 = w_110814; if (t274850.none()) goto L274848; get(t274850, NM(709), SITE(182446)); }); L274848: t274849; }))) {
(void)({ const Value t274851 = p_110811; ({ const Value t274852[] = {get(w_110814, NM(114), SITE(182447)), Value((-0.42)), Value(function(w20855, "", 1, {}, 2))}; invoke(t274851, NM(458), SITE(182448), t274852, uint32_t(3)); }); });
}
return undefined;
}
// count 174189
Value w21009(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value fresh4_111466 = c[0]; 
Value v_111467 = (truthy(get(self, NM(1067), SITE(183933))) ? element(({ const Value t276566[] = {get(get(self, NM(794), SITE(183928)), NM(2182), SITE(183929)), get(self, NM(153), SITE(183930))}; call(G.last2_5841, undefined, t276566, uint32_t(2)); }), 1.0) : get(get(self, NM(248), SITE(183931)), NM(577), SITE(183932)));
if (truthy(({ const Value t276568 = ({ const Value t276567 = fresh4_111466; truthy(t276567) ? t276567 : Value(!equal(v_111467, get(self, NM(2409), SITE(183934)))); }); truthy(t276568) ? t276568 : Value(!truthy(get(self, NM(1067), SITE(183935)))); }))) {
(void)({ Value t276570; t276570 = ({ const Value t276571 = get(self, NM(3636), SITE(183936)); const Value t276572 = get(t276571, NM(1888), SITE(183937)); if (t276572.none()) goto L276569; ({ const Value t276573[] = {({ const Value t276574 = v_111467; set(self, NM(2409), t276574, SITE(183938)); t276574; })}; call(t276572, t276571, t276573, uint32_t(1)); }); }); L276569: t276570; });
}
return undefined;
}
// function 174493
Value w21050(const Call& c) { Globals& G = *now_; (void)c;     Value p3_111604 = c[0]; 
(void)({ const Value t277009 = p3_111604; ({ const Value t277010[] = {Value(0.0), Value(0.06), Value(0.45), Value(0.007)}; invoke(t277009, NM(341), SITE(184253), t277010, uint32_t(4)); }); });
(void)({ const Value t277011 = p3_111604; ({ const Value t277012[] = {Value(0.041), Value(0.046), Value(0.023), Value((-1.45)), Value(1.45), G.INK20_5846, Value(0.0135)}; invoke(t277011, NM(196), SITE(184254), t277012, uint32_t(7)); }); });
(void)({ const Value t277013 = p3_111604; ({ const Value t277014[] = {Value(0.041), Value(0.046), Value(0.023), Value((-1.45)), Value(1.45), TX(17452), Value(0.009)}; invoke(t277013, NM(196), SITE(184255), t277014, uint32_t(7)); }); });
(void)({ const Value t277015 = p3_111604; ({ const Value t277016[] = {TX(17453), ({ const Value t277017 = p3_111604; ({ const Value t277018[] = {Value((-0.04)), Value(0.0), Value(0.04), Value(0.0), listed({Value(0.0), TX(17327)}), listed({Value(0.4), TX(17454)}), listed({Value(1.0), TX(17455)})}; invoke(t277017, NM(266), SITE(184256), t277018, uint32_t(7)); }); }), Value(1.0), Value(0.0018)}; invoke(t277015, NM(248), SITE(184257), t277016, uint32_t(4)); }); });
(void)({ const Value t277019 = p3_111604; ({ const Value t277020[] = {Value(0.0), Value(0.088), Value(0.04), Value(0.0095), TX(17456), G.INK20_5846, Value(0.0014)}; invoke(t277019, NM(247), SITE(184258), t277020, uint32_t(7)); }); });
(void)({ const Value t277021 = p3_111604; ({ const Value t277022[] = {Value(0.0), Value(0.087), Value(0.034), Value(0.0068), TX(17331), Value(0.0)}; invoke(t277021, NM(247), SITE(184259), t277022, uint32_t(6)); }); });
return undefined;
}
// planks3 174913
Value w21109(const Call& c) { Globals& G = *now_; (void)c;     Value p_111925 = c[0]; Value a2_111926 = c[1]; Value w_111927 = c[2]; Value h4_111928 = c[3]; Value c2_111929 = c[4]; Value t277663 = c[5]; if (t277663.undef()) t277663 = Value(0.24); Value n3_111930 = t277663; Value t277664 = c[6]; if (t277664.undef()) t277664 = Value(0.0); Value b_111931 = t277664; 
{ Value q2_111932 = a2_111926;
for (; ({ Value t277666 = q2_111932; less(t277666, Value((num(add(a2_111926, w_111927)) - 0.01)), 0); }); (void)(q2_111932 = add(q2_111932, n3_111930))) {
{
(void)({ const Value t277667 = p_111925; ({ const Value t277668[] = {q2_111932, b_111931, Value(Jmin(num(n3_111930), ({ Value t277669 = add(a2_111926, w_111927); (num(t277669) - num(q2_111932)); }))), h4_111928, c2_111929, Value(0.0)}; invoke(t277667, NM(158), SITE(184594), t277668, uint32_t(6)); }); });
if (less(({ const Value t277670[] = {Value(double(i32((num(q2_111932) * 9.0)) | i32(0.0))), Value(4.0)}; call(G.hash_260, undefined, t277670, uint32_t(2)); }), Value(0.5), 0)) {
(void)({ const Value t277671 = p_111925; ({ const Value t277672[] = {q2_111932, b_111931, Value(Jmin(num(n3_111930), ({ Value t277673 = add(a2_111926, w_111927); (num(t277673) - num(q2_111932)); }))), h4_111928, TX(5380), Value(0.0)}; invoke(t277671, NM(158), SITE(184595), t277672, uint32_t(6)); }); });
}
(void)({ const Value t277674 = p_111925; ({ const Value t277675[] = {listed({listed({q2_111932, b_111931}), listed({q2_111932, add(b_111931, h4_111928)})}), TX(3838), Value(0.012)}; invoke(t277674, NM(204), SITE(184596), t277675, uint32_t(3)); }); });
}
} }
(void)({ const Value t277676 = p_111925; ({ const Value t277677[] = {a2_111926, b_111931, w_111927, h4_111928, Value(0.0), G.INK21_5868}; invoke(t277676, NM(158), SITE(184597), t277677, uint32_t(6)); }); });
return undefined;
}
// function 175644
Value w21221(const Call& c) { (void)c;     Value p2_112250 = c[0]; 
(void)({ const Value t278529 = p2_112250; ({ const Value t278530[] = {Value(0.0), Value((-0.2)), Value(0.0), Value(0.085), made(SHAPE(872), {Value(1.0), Value(1.0)})}; invoke(t278529, NM(1072), SITE(184951), t278530, uint32_t(5)); }); });
(void)({ const Value t278531 = p2_112250; ({ const Value t278532[] = {TX(17630), Value(0.0), Value(0.36), Value(0.1), TX(1723)}; invoke(t278531, NM(153), SITE(184952), t278532, uint32_t(5)); }); });
return undefined;
}
// function 175845
Value w21258(const Call& c) { Globals& G = *now_; (void)c;     Value p2_112339 = c[0]; 
(void)({ const Value t278834 = p2_112339; ({ const Value t278835[] = {Value(0.0), Value(0.0), Value(0.42), Value(0.56), TX(17273), G.INK21_5868}; invoke(t278834, NM(158), SITE(185048), t278835, uint32_t(6)); }); });
(void)({ const Value t278836 = p2_112339; ({ const Value t278837[] = {Value(0.0), Value(0.4), Value(0.42), Value(0.16), TX(4138), Value(0.0)}; invoke(t278836, NM(158), SITE(185049), t278837, uint32_t(6)); }); });
(void)({ const Value t278838[] = {p2_112339, Value(0.04), Value(0.34), Value(0.34), Value(1.0)}; call(G.lines4_5902, undefined, t278838, uint32_t(5)); });
{ double i_112340 = 0.0;
for (; (i_112340 < 12.0); (i_112340 = (i_112340 + 1.0))) {
(void)({ const Value t278840 = p2_112339; ({ const Value t278841[] = {Value((0.05 + (Jmod(i_112340, 4.0) * 0.085))), Value((0.06 + (double(i32((i_112340 / 4.0)) | i32(0.0)) * 0.085))), Value(0.055), Value(0.05), TX(17682), Value(0.0)}; invoke(t278840, NM(158), SITE(185050), t278841, uint32_t(6)); }); });
} }
return undefined;
}
// at15 176150
Value w21312(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value p_112483 = c.fn->held_()[0];  Value f3_112485 = c[0]; 
return ({ const Value t279253 = p_112483; ({ const Value t279254[] = {Value(0.0), get(self, NM(257), SITE(185305)), f3_112485}; invoke(t279253, NM(54), SITE(185306), t279254, uint32_t(3)); }); });
}
// live 177261
Value w21466(const Call& c) { Globals& G = *now_; (void)c;     Value p_112962 = c[0]; Value t_112963 = c[1]; Value q2_112964 = c[2]; 
double a2_112965 = (2.2 - (0.9 * num(({ const Value t280523[] = {Value((num(t_112963) - num(({ const Value t280524 = get(q2_112964, NM(2181), SITE(185884)); !t280524.none() ? t280524 : Value(99.0); })))), Value(0.0), Value(8.0)}; call(G.st3_5825, undefined, t280523, uint32_t(3)); }))));
(void)({ const Value t280525[] = {p_112962, made(SHAPE(1087), {Value(13.0), Value(1.0)}), Value(a2_112965), Value(1.0), made(SHAPE(2877), {Value(false)})}; call(G.auto_5882, undefined, t280525, uint32_t(5)); });
(void)({ const Value t280526 = q2_112964; ({ const Value t280527[] = {p_112962, t_112963, TX(2528), Value((a2_112965 - 0.22)), made(SHAPE(2878), {Value(1.0), Value(1.0), TX(1197), TX(1342), Value(0.0), (truthy(({ const Value t280528 = q2_112964; ({ const Value t280529[] = {TX(2528), t_112963}; invoke(t280528, NM(2357), SITE(185885), t280529, uint32_t(2)); }); })) ? ({ 0.0; undefined; }) : made(SHAPE(1478), {Value(0.47), Value(0.1), listed({Value(0.42), Value((-0.3))}), listed({Value(0.4), Value((-0.32))}), listed({listed({Value(0.2), Value((-0.02))}), listed({Value(0.1), Value((-0.02))})})}))}), Value(0.36)}; invoke(t280526, NM(2055), SITE(185886), t280527, uint32_t(6)); }); });
return undefined;
}
// paper 177906
Value w21581(const Call& c) { Globals& G = *now_; (void)c;     Value q2_113283 = c[0]; 
return ({ const Value t281355[] = {Value(0.5), Value(0.0), Value(function(w21582, "", 3, {}, 2)), made(SHAPE(2905), {listed({Value(236.0), Value(228.0), Value(212.0)}), (equal(get(q2_113283, NM(1063), SITE(186258)), TX(1558)) ? listed({listed({Value(0.3), TX(1016), Value((-8.0)), Value(0.5)})}) : listed({listed({Value(0.4), TX(1016), Value((-10.0)), Value(0.5)})})), Value(function(w21584, "live", 3, {}, 2))})}; call(G.FLAT3_5966, undefined, t281355, uint32_t(4)); });
}
// function 178009
Value w21602(const Call& c) { Globals& G = *now_; (void)c;     Value p2_113353 = c[0]; 
(void)({ const Value t281556 = p2_113353; ({ const Value t281557[] = {Value((-0.22)), Value((-0.155)), Value(0.44), Value(0.31), TX(17804), G.INK22_5923, Value(0.003), Value(0.002)}; invoke(t281556, NM(158), SITE(186347), t281557, uint32_t(8)); }); });
(void)({ const Value t281558 = p2_113353; ({ const Value t281559[] = {Value((-0.2)), Value((-0.115)), Value(0.4), Value(0.25), ({ const Value t281560 = p2_113353; ({ const Value t281561[] = {Value(0.0), Value((-0.115)), Value(0.0), Value(0.135), listed({Value(0.0), TX(18145)}), listed({Value(0.45), TX(18146)}), listed({Value(0.46), TX(18147)}), listed({Value(1.0), TX(1810)})}; invoke(t281560, NM(266), SITE(186348), t281561, uint32_t(8)); }); }), G.INK22_5923, Value(0.0), Value(0.001)}; invoke(t281558, NM(158), SITE(186349), t281559, uint32_t(8)); }); });
(void)({ const Value t281562 = p2_113353; ({ const Value t281563[] = {Value((-0.2)), Value((-0.035)), Value(0.4), Value(0.012), TX(17837), Value(0.0)}; invoke(t281562, NM(158), SITE(186350), t281563, uint32_t(6)); }); });
Value C6_113354 = listed({TX(17490), TX(17950), TX(17951), TX(17811), TX(18148), TX(4668)});
{ double r_113355 = 0.0;
for (; (r_113355 < 2.0); (r_113355 = (r_113355 + 1.0))) {
{ double i_113356 = 0.0;
for (; ({ double t281566 = i_113356; (t281566 < (8.0 - r_113355)); }); (i_113356 = (i_113356 + 1.0))) {
{
double a2_113357 = ({ double t281567 = ((-0.165) + (i_113356 * 0.046)); (t281567 + (r_113355 * 0.023)); }); double b_113358 = ((-0.01) - (r_113355 * 0.055)); bool big3_113359 = ((r_113355 == 0.0) && (i_113356 == 4.0)); double k_113360 = (big3_113359 ? 1.35 : 1.0);
(void)({ const Value t281568 = p2_113353; ({ const Value t281569[] = {glue({TX(260), Value((a2_113357 - (0.017 * k_113360))), TX(231), Value((b_113358 - 0.05)), TX(462), Value((a2_113357 - (0.018 * k_113360))), TX(231), Value((b_113358 + (0.008 * k_113360))), TX(231), Value(a2_113357), TX(231), Value((b_113358 + (0.01 * k_113360))), TX(462), Value((a2_113357 + (0.018 * k_113360))), TX(231), Value((b_113358 + (0.008 * k_113360))), TX(231), Value((a2_113357 + (0.017 * k_113360))), TX(231), Value((b_113358 - 0.05)), TX(3766)}), element(C6_113354, Jmod(({ double t281570 = (i_113356 * 5.0); (t281570 + (r_113355 * 2.0)); }), 6.0)), G.INK22_5923, Value(0.0012)}; invoke(t281568, NM(248), SITE(186351), t281569, uint32_t(4)); }); });
(void)({ const Value t281571 = p2_113353; ({ const Value t281572[] = {Value(a2_113357), Value((b_113358 + (0.026 * k_113360))), Value((0.0145 * k_113360)), ({ Value t281574 = listed({TX(16619), TX(3904), TX(17667), TX(18149)}); element(t281574, Jmod(({ double t281573 = i_113356; (t281573 + r_113355); }), 4.0)); }), G.INK22_5923, Value(0.0011)}; invoke(t281571, NM(143), SITE(186352), t281572, uint32_t(6)); }); });
(void)({ const Value t281575 = get(p2_113353, NM(7), SITE(186353)); invoke(t281575, NM(180), SITE(186354), nullptr, uint32_t(0)); });
(void)({ const Value t281576 = get(p2_113353, NM(7), SITE(186355)); ({ const Value t281577[] = {Value(a2_113357), Value((b_113358 + (0.029 * k_113360))), Value((0.0152 * k_113360)), Value(0.1), Value((M_PI - 0.1))}; invoke(t281576, NM(196), SITE(186356), t281577, uint32_t(5)); }); });
(void)({ Value t281581 = get(p2_113353, NM(7), SITE(186357)); ({ const Value t281580 = ({ Value t281579 = listed({TX(18150), TX(16621), TX(4386), TX(18151)}); element(t281579, Jmod(({ double t281578 = (i_113356 * 3.0); (t281578 + r_113355); }), 4.0)); }); set(t281581, NM(27), t281580, SITE(186358)); t281580; }); });
(void)({ const Value t281582 = get(p2_113353, NM(7), SITE(186359)); invoke(t281582, NM(182), SITE(186360), nullptr, uint32_t(0)); });
for (Walk t281583(listed({Value((-0.005)), Value(0.005)})); t281583.next();) { Value e_113361 = t281583.now();
(void)({ const Value t281584 = p2_113353; ({ const Value t281585[] = {Value((a2_113357 + (num(e_113361) * k_113360))), Value((b_113358 + (0.025 * k_113360))), Value(0.0012), TX(4709), Value(0.0)}; invoke(t281584, NM(143), SITE(186361), t281585, uint32_t(5)); }); });
}
}
} }
} }
(void)({ const Value t281586 = p2_113353; ({ const Value t281587[] = {Value(0.185), Value((-0.01)), Value(0.015), TX(16619), G.INK22_5923, Value(0.0012)}; invoke(t281586, NM(143), SITE(186362), t281587, uint32_t(6)); }); });
(void)({ const Value t281588 = p2_113353; ({ const Value t281589[] = {listed({listed({Value(0.168), Value((-0.1))}), listed({Value(0.17), Value((-0.026))}), listed({Value(0.2), Value((-0.026))}), listed({Value(0.2), Value((-0.1))})}), TX(18152), G.INK22_5923, Value(0.0012)}; invoke(t281588, NM(254), SITE(186363), t281589, uint32_t(4)); }); });
(void)({ const Value t281590 = p2_113353; ({ const Value t281591[] = {TX(18153), TX(4417), Value(0.0)}; invoke(t281590, NM(248), SITE(186364), t281591, uint32_t(3)); }); });
(void)({ const Value t281592 = p2_113353; ({ const Value t281593[] = {listed({listed({Value(0.045), Value((-0.03))}), listed({Value(0.075), Value((-0.092))})}), TX(18154), Value(0.004)}; invoke(t281592, NM(204), SITE(186365), t281593, uint32_t(3)); }); });
(void)({ const Value t281594 = p2_113353; ({ const Value t281595[] = {Value(0.079), Value((-0.1)), Value(0.02), Value(0.0), TX(670), Value(0.004)}; invoke(t281594, NM(143), SITE(186366), t281595, uint32_t(6)); }); });
for (Walk t281596(listed({Value(0.0), Value(1.0), Value(2.0)})); t281596.next();) { Value g_113362 = t281596.now();
(void)({ const Value t281597 = p2_113353; ({ const Value t281598[] = {listed({listed({Value((0.079 + (0.019 * num(({ const Value t281599[] = {g_113362}; call(G.cos10_5927, undefined, t281599, uint32_t(1)); }))))), Value(((-0.1) + (0.019 * num(({ const Value t281600[] = {g_113362}; call(G.sin11_5926, undefined, t281600, uint32_t(1)); })))))}), listed({Value((0.079 - (0.019 * num(({ const Value t281601[] = {g_113362}; call(G.cos10_5927, undefined, t281601, uint32_t(1)); }))))), Value(((-0.1) - (0.019 * num(({ const Value t281602[] = {g_113362}; call(G.sin11_5926, undefined, t281602, uint32_t(1)); })))))})}), TX(18154), Value(0.0012)}; invoke(t281597, NM(204), SITE(186367), t281598, uint32_t(3)); }); });
}
(void)({ const Value t281603[] = {p2_113353, TX(18155), Value((-0.19)), Value((-0.143)), Value(0.017), TX(18154)}; call(G.hand5_5967, undefined, t281603, uint32_t(6)); });
return undefined;
}
// card 178834
Value w21757(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_113841 = c[0]; 
Value h4_113842 = get(self, NM(203), SITE(187115));
if (truthy(get(t_113841, NM(2025), SITE(187116)))) {
return glue({TX(18283), get(t_113841, NM(50), SITE(187117)), TX(18284), ({ const Value t282802[] = {get(t_113841, NM(82), SITE(187118))}; call(h4_113842, undefined, t282802, uint32_t(1)); }), TX(18285)});
}
return glue({TX(18286), get(t_113841, NM(50), SITE(187119)), TX(18284), ({ const Value t282803[] = {get(t_113841, NM(82), SITE(187120))}; call(h4_113842, undefined, t282803, uint32_t(1)); }), TX(14484), ({ const Value t282804[] = {get(t_113841, NM(2087), SITE(187121))}; call(h4_113842, undefined, t282804, uint32_t(1)); }), TX(18287), get(t_113841, NM(50), SITE(187122)), TX(18288)});
}
// keys 178917
Value w21769(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value h4_113861 = get(self, NM(203), SITE(187262)); Value f3_113862 = get(self, NM(209), SITE(187263)); Value more8_113863 = lengthOf(get(self, NM(276), SITE(187264)), SITE(187265));
(void)({ const Value t282930 = get(f3_113862, NM(18), SITE(187266)); ({ const Value t282931[] = {TX(18298), Value(((!truthy(more8_113863) && !truthy(get(self, NM(2409), SITE(187267)))) && less(({ const Value t282935 = ({ Value t282933; t282933 = lengthOf(({ const Value t282934 = get(self, NM(547), SITE(187268)); if (t282934.none()) goto L282932; get(t282934, NM(2031), SITE(187269)); }), SITE(187270)); L282932: t282933; }); truthy(t282935) ? t282935 : Value(0.0); }), Value(2.0), 1)))}; invoke(t282930, NM(19), SITE(187271), t282931, uint32_t(2)); }); });
if (truthy(more8_113863)) {
{
if (!equal(get(get(f3_113862, NM(80), SITE(187272)), NM(4140), SITE(187273)), TX(18299))) {
(void)({ const Value t282936 = glue({TX(18300), get(self, NM(50), SITE(187274)), TX(18301)}); set(f3_113862, NM(83), t282936, SITE(187275)); t282936; });
}
(void)({ const Value t282937 = TX(18299); set(get(f3_113862, NM(80), SITE(187276)), NM(4140), t282937, SITE(187277)); t282937; });
return undefined;
}
}
(void)({ const Value t282938 = TX(2); set(get(f3_113862, NM(80), SITE(187278)), NM(4140), t282938, SITE(187279)); t282938; });
(void)({ const Value t282940 = ({ const Value t282939 = global(NM(576), SITE(187280)); invoke(t282939, NM(577), SITE(187281), nullptr, uint32_t(0)); }); set(self, NM(2042), t282940, SITE(187282)); t282940; });
if (truthy(get(self, NM(2409), SITE(187283)))) {
(void)({ const Value t282941 = TX(18302); set(f3_113862, NM(83), t282941, SITE(187284)); t282941; });
} else {
(void)({ const Value t282947 = glue({(truthy(get(get(self, NM(547), SITE(187287)), NM(39), SITE(187288))) ? glue({TX(2780), ({ const Value t282942[] = {get(get(self, NM(547), SITE(187285)), NM(39), SITE(187286))}; call(h4_113861, undefined, t282942, uint32_t(1)); }), TX(2722)}) : TX(2)), TX(14482), ({ const Value t282945 = ({ const Value t282943 = get(get(self, NM(547), SITE(187289)), NM(2031), SITE(187290)); ({ const Value t282944[] = {Value(function(w21770, "", 1, {h4_113861}, 2))}; invoke(t282943, NM(16), SITE(187291), t282944, uint32_t(1)); }); }); ({ const Value t282946[] = {TX(2)}; invoke(t282945, NM(17), SITE(187292), t282946, uint32_t(1)); }); }), TX(2767)}); set(f3_113862, NM(83), t282947, SITE(187293)); t282947; });
}
(void)({ Value t282949 = get(self, NM(2166), SITE(187296)); ({ const Value t282948 = get(get(self, NM(2166), SITE(187294)), NM(4148), SITE(187295)); set(t282949, NM(2438), t282948, SITE(187297)); t282948; }); });
(void)({ const Value t282950 = self; invoke(t282950, NM(2588), SITE(187298), nullptr, uint32_t(0)); });
return undefined;
}
// close 178961
Value w21776(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (!truthy(get(self, NM(132), SITE(187348)))) {
return undefined;
}
(void)({ const bool t282994 = false; set(self, NM(132), Value(t282994), SITE(187349)); t282994; });
(void)({ Value t282996; t282996 = ({ const Value t282997 = get(get(self, NM(3636), SITE(187350)), NM(1048), SITE(187351)); if (t282997.none()) goto L282995; invoke(t282997, NM(4091), SITE(187352), nullptr, uint32_t(0)); }); L282995: t282996; });
(void)({ Value t282999; t282999 = ({ const Value t283000 = get(get(self, NM(3636), SITE(187353)), NM(2235), SITE(187354)); if (t283000.none()) goto L282998; invoke(t283000, NM(1085), SITE(187355), nullptr, uint32_t(0)); }); L282998: t282999; });
(void)({ const Value t283001 = get(get(self, NM(350), SITE(187356)), NM(18), SITE(187357)); ({ const Value t283002[] = {TX(18293)}; invoke(t283001, NM(2444), SITE(187358), t283002, uint32_t(1)); }); });
(void)({ const Value t283003 = get(self, NM(113), SITE(187359)); invoke(t283003, NM(2444), SITE(187360), nullptr, uint32_t(0)); });
(void)({ Value t283005; t283005 = ({ const Value t283006 = get(self, NM(3636), SITE(187361)); const Value t283007 = get(t283006, NM(2346), SITE(187362)); if (t283007.none()) goto L283004; ({ const Value t283008[] = {get(self, NM(2409), SITE(187363))}; call(t283007, t283006, t283008, uint32_t(1)); }); }); L283004: t283005; });
return undefined;
}
// closed 179083
Value w21805(const Call& c) { (void)c; const Value self = c.fn->held_()[0];     
(void)({ const Value t283139 = self; ({ const Value t283140[] = {TX(2964)}; invoke(t283139, NM(4151), SITE(187479), t283140, uint32_t(1)); }); });
return undefined;
}
// function 179206
Value w21821(const Call& c) { (void)c;     Value d_113930 = c[0]; 
return get(d_113930, NM(153), SITE(187662));
}
// function 179457
Value w21860(const Call& c) { (void)c;     Value a2_114014 = c[0]; Value q2_114015 = c[1]; 
return add(a2_114014, element(q2_114015, 1.0));
}
// function 179499
Value w21874(const Call& c) { Globals& G = *now_; (void)c;     const Value t283813 = listOf(c[0]); Value a2_114048 = element(t283813, 0.0); Value b_114049 = element(t283813, 1.0); 
return glue({TX(14482), ({ const Value t283814[] = {a2_114048}; call(G.h3_5999, undefined, t283814, uint32_t(1)); }), TX(13988), ({ const Value t283815[] = {b_114049}; call(G.h3_5999, undefined, t283815, uint32_t(1)); }), TX(18405)});
}
// function 179514
Value w21885(const Call& c) { Globals& G = *now_; (void)c;   const Value now4_114065 = c.fn->held_()[0];  Value g_114075 = c[0]; 
return glue({TX(18431), get(get(now4_114065, NM(2235), SITE(188428)), NM(50), SITE(188429)), TX(18284), ({ const Value t283978[] = {get(g_114075, NM(82), SITE(188430))}; call(G.h3_5999, undefined, t283978, uint32_t(1)); }), TX(18432)});
}
// function 179538
Value w21898(const Call& c) { (void)c;     Value c2_114103 = c[0]; 
return get(c2_114103, NM(2040), SITE(188479));
}
// function 179653
Value w21956(const Call& c) { Globals& G = *now_; (void)c;     Value x_114234 = c[0]; 
return glue({TX(2780), ({ const Value t284396[] = {x_114234}; call(G.h3_5999, undefined, t284396, uint32_t(1)); }), TX(2722)});
}
// table 179655
Value w21959(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value v_114237 = c[0]; 
return made(SHAPE(2968), {TX(3721), listed({TX(2964)}), glue({TX(18426), ({ const Value t284407[] = {get(v_114237, NM(39), SITE(188860))}; call(G.h3_5999, undefined, t284407, uint32_t(1)); }), TX(2722), ({ const Value t284410 = ({ const Value t284408 = get(v_114237, NM(1583), SITE(188861)); ({ const Value t284409[] = {Value(function(w21960, "", 1, {}, 2))}; invoke(t284408, NM(16), SITE(188862), t284409, uint32_t(1)); }); }); ({ const Value t284411[] = {TX(2)}; invoke(t284410, NM(17), SITE(188863), t284411, uint32_t(1)); }); }), ({ const Value t284414 = ({ const Value t284412 = get(v_114237, NM(2034), SITE(188864)); ({ const Value t284413[] = {Value(function(w21962, "", 1, {self}, 2))}; invoke(t284412, NM(16), SITE(188865), t284413, uint32_t(1)); }); }); ({ const Value t284415[] = {TX(2)}; invoke(t284414, NM(17), SITE(188866), t284415, uint32_t(1)); }); })})});
}
// function 179793
Value w22000(const Call& c) { (void)c;     Value r_114319 = c[0]; 
return ({ const Value t284732 = r_114319; invoke(t284732, NM(1252), SITE(189150), nullptr, uint32_t(0)); });
}
// function 181233
Value w22164(const Call& c) { (void)c;      
return undefined;
}
// padPage 181738
Value w22303(const Call& c) { Globals& G = *now_; (void)c;      
Value c2_114708 = ({ const Value t286443 = G.store4_4778; ({ const Value t286444[] = {TX(102), Value(object())}; invoke(t286443, NM(197), SITE(190773), t286444, uint32_t(2)); }); }); Value w_114709 = ({ const Value t286446 = G.chosen_6281; !truthy(t286446) ? t286446 : ({ const Value t286445[] = {G.chosen_6281}; call(G.doing_6283, undefined, t286445, uint32_t(1)); }); });
return glue({({ const Value t286447[] = {TX(18808), glue({TX(19068), (truthy(get(G.pad2_6356, NM(132), SITE(190775))) ? (truthy(get(G.pad2_6356, NM(2511), SITE(190774))) ? TX(19069) : TX(19070)) : TX(19071)), TX(18291), ({ const Value t286448[] = {TX(19072), TX(19073), G.STEER_5009, ({ const Value t286449 = get(c2_114708, NM(2453), SITE(190776)); truthy(t286449) ? t286449 : Value(0.0); }), TX(19074)}; call(G.ask_6264, undefined, t286448, uint32_t(5)); }), ({ const Value t286450[] = {TX(19075), TX(19076), G.PEDALS_5010, ({ const Value t286451 = get(c2_114708, NM(2452), SITE(190777)); truthy(t286451) ? t286451 : Value(0.0); }), glue({TX(19077)})}; call(G.ask_6264, undefined, t286450, uint32_t(5)); }), ({ const Value t286452[] = {TX(19078), TX(19079), listed({listed({TX(381), TX(19080)}), listed({TX(19081), TX(19082)}), listed({TX(19083), TX(19084)})}), (equal(get(G.pad2_6356, NM(414), SITE(190779)), TX(19085)) ? TX(381) : get(G.pad2_6356, NM(414), SITE(190778)))}; call(G.ask_6264, undefined, t286452, uint32_t(4)); }), ({ const Value t286453[] = {TX(19086), TX(19087), listed({TX(19088), TX(19089), TX(19090)}), get(G.pad2_6356, NM(513), SITE(190780)), TX(19091)}; call(G.ask_6264, undefined, t286453, uint32_t(5)); })})}; call(G.group7_6267, undefined, t286447, uint32_t(2)); }), (equal(call(G.feet3_6305, undefined, nullptr, uint32_t(0)), Value(2.0)) ? TX(19092) : TX(2)), TX(18880), (truthy(({ const Value t286498 = get(G.pad2_6356, NM(132), SITE(190806)); truthy(t286498) ? t286498 : ({ const Value t286496 = G.more7_6251; ({ const Value t286497[] = {TX(102)}; invoke(t286496, NM(58), SITE(190807), t286497, uint32_t(1)); }); }); })) ? glue({TX(19093), ({ const Value t286454[] = {TX(13)}; call(G.padRow_6285, undefined, t286454, uint32_t(1)); }), TX(19094), G.PADPIC_6286, ({ const Value t286457 = ({ const Value t286455 = get(G.PLACES5_5007, NM(12), SITE(190781)); ({ const Value t286456[] = {Value(function(w22304, "", 2, {}, 2))}; invoke(t286455, NM(16), SITE(190782), t286456, uint32_t(1)); }); }); ({ const Value t286458[] = {TX(2)}; invoke(t286457, NM(17), SITE(190783), t286458, uint32_t(1)); }); }), ({ const Value t286461 = ({ const Value t286459 = get(G.PLACES5_5007, NM(327), SITE(190784)); ({ const Value t286460[] = {Value(function(w22305, "", 2, {}, 2))}; invoke(t286459, NM(16), SITE(190785), t286460, uint32_t(1)); }); }); ({ const Value t286462[] = {TX(2)}; invoke(t286461, NM(17), SITE(190786), t286462, uint32_t(1)); }); }), TX(19095), ({ const Value t286463[] = {TX(9)}; call(G.padRow_6285, undefined, t286463, uint32_t(1)); }), TX(19096), ({ const Value t286466 = ({ const Value t286464 = listed({listed({TX(14567), Value(0.0)}), listed({TX(14568), Value(2.0)})}); ({ const Value t286465[] = {Value(function(w22306, "", 1, {}, 2))}; invoke(t286464, NM(16), SITE(190787), t286465, uint32_t(1)); }); }); ({ const Value t286467[] = {TX(2)}; invoke(t286466, NM(17), SITE(190788), t286467, uint32_t(1)); }); }), TX(4853), (truthy(G.chosen_6281) ? glue({TX(19097), ({ const Value t286468 = G.pad2_6356; ({ const Value t286469[] = {G.chosen_6281}; invoke(t286468, NM(65), SITE(190789), t286469, uint32_t(1)); }); }), TX(2837), ({ const Value t286472 = ({ const Value t286470 = w_114709; ({ const Value t286471[] = {TX(2753)}; invoke(t286470, NM(17), SITE(190790), t286471, uint32_t(1)); }); }); truthy(t286472) ? t286472 : TX(3695); }), TX(19098), ({ const Value t286475 = ({ const Value t286473 = G.ACTIONS_5005; ({ const Value t286474[] = {Value(function(w22310, "", 1, {}, 2))}; invoke(t286473, NM(16), SITE(190791), t286474, uint32_t(1)); }); }); ({ const Value t286476[] = {TX(2)}; invoke(t286475, NM(17), SITE(190792), t286476, uint32_t(1)); }); }), TX(19099), (truthy(lengthOf(w_114709, SITE(190793))) ? TX(2) : TX(2490)), TX(19100)}) : TX(2)), TX(19101), ({ const Value t286479 = ({ const Value t286477 = G.ACTIONS_5005; ({ const Value t286478[] = {Value(function(w22311, "", 1, {}, 2))}; invoke(t286477, NM(16), SITE(190794), t286478, uint32_t(1)); }); }); ({ const Value t286480[] = {TX(2)}; invoke(t286479, NM(17), SITE(190795), t286480, uint32_t(1)); }); }), TX(2767), (truthy(lengthOf(({ const Value t286481 = global(NM(51), SITE(190796)); ({ const Value t286482[] = {({ const Value t286483 = get(c2_114708, NM(16), SITE(190797)); truthy(t286483) ? t286483 : Value(object()); })}; invoke(t286481, NM(469), SITE(190798), t286482, uint32_t(1)); }); }), SITE(190799))) ? TX(19102) : TX(2)), TX(19103), ({ const Value t286484 = G.pad2_6356; ({ const Value t286485[] = {add(TX(246), ({ const Value t286486 = G.pad2_6356; invoke(t286486, NM(2024), SITE(190800), nullptr, uint32_t(0)); }))}; invoke(t286484, NM(65), SITE(190801), t286485, uint32_t(1)); }); }), TX(19104), ({ const Value t286487 = G.pad2_6356; ({ const Value t286488[] = {add(TX(246), ({ const Value t286489 = G.pad2_6356; invoke(t286489, NM(1222), SITE(190802), nullptr, uint32_t(0)); }))}; invoke(t286487, NM(65), SITE(190803), t286488, uint32_t(1)); }); }), TX(19105), ({ const Value t286490 = G.pad2_6356; ({ const Value t286491[] = {TX(19106)}; invoke(t286490, NM(65), SITE(190804), t286491, uint32_t(1)); }); }), TX(3575), ({ const Value t286492 = G.pad2_6356; ({ const Value t286493[] = {TX(19107)}; invoke(t286492, NM(65), SITE(190805), t286493, uint32_t(1)); }); }), TX(19108)}) : ({ const Value t286494[] = {TX(2), ({ const Value t286495[] = {TX(102), TX(19109)}; call(G.unfold_6266, undefined, t286495, uint32_t(2)); })}; call(G.group7_6267, undefined, t286494, uint32_t(2)); })), TX(18880), (truthy(get(({ const Value t286504[] = {TX(19137)}; call(global(NM(4186), SITE(190811)), undefined, t286504, uint32_t(1)); }), NM(2429), SITE(190812))) ? glue({TX(19110), ({ const Value t286502 = ({ const Value t286500 = ({ Arr* t286499 = array(21); t286499->push(listed({TX(19111), TX(5024)})); t286499->push(listed({TX(19112), TX(19113)})); t286499->push(listed({TX(19114), TX(19115)})); t286499->push(listed({TX(19116), TX(19117)})); t286499->push(listed({TX(1264), TX(4918)})); t286499->push(listed({TX(1709), TX(18687)})); t286499->push(listed({TX(1970), TX(16190)})); t286499->push(listed({TX(1973), TX(19118)})); t286499->push(listed({TX(8892), TX(19119)})); t286499->push(listed({TX(19120), TX(19121)})); t286499->push(listed({TX(1972), TX(5010)})); t286499->push(listed({TX(462), TX(19122)})); t286499->push(listed({TX(379), TX(5016)})); t286499->push(listed({TX(17), TX(19123)})); t286499->push(listed({TX(260), TX(19124)})); t286499->push(listed({TX(19125), TX(19126)})); t286499->push(listed({TX(19127), TX(19128)})); t286499->push(listed({TX(6920), TX(19129)})); t286499->push(listed({TX(19130), TX(19131)})); spread(t286499, (truthy(get(G.tour_6330, NM(1760), SITE(190808))) ? listed({listed({TX(19132), TX(19133)})}) : listed({listed({TX(19134), TX(19135)})}))); t286499->push(listed({TX(6494), TX(19136)})); Value{t286499}; }); ({ const Value t286501[] = {Value(function(w22312, "", 1, {}, 2))}; invoke(t286500, NM(16), SITE(190809), t286501, uint32_t(1)); }); }); ({ const Value t286503[] = {TX(2)}; invoke(t286502, NM(17), SITE(190810), t286503, uint32_t(1)); }); }), TX(18566)}) : TX(2))});
}
// function 182041
Value w22374(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t287025 = G.pa_6021; ({ const Value t287026[] = {Value(2.0), TX(18617)}; invoke(t287025, NM(1108), SITE(191214), t287026, uint32_t(2)); }); });
}
// function 182070
Value w22376(const Call& c) { Globals& G = *now_; (void)c;   const Value b_114781 = c.fn->held_()[0];  Value t_114797 = c[0]; 
if (truthy(({ const Value t287027 = G.drivers_4780; ({ const Value t287028[] = {t_114797}; invoke(t287027, NM(4192), SITE(191215), t287028, uint32_t(1)); }); }))) {
(void)({ const Value t287029 = global(NM(2651), SITE(191216)); invoke(t287029, NM(4170), SITE(191217), nullptr, uint32_t(0)); });
} else {
(void)({ const Value t287030 = TX(19174); set(b_114781, NM(84), t287030, SITE(191218)); t287030; });
}
return undefined;
}
// function 182591
Value w22488(const Call& c) { Globals& G = *now_; (void)c;      
return call(G.nextMuch_6218, undefined, nullptr, uint32_t(0));
}
void endOf54() {}
extern const Place PLACES54[] = {{(const void*)f61, "flow.js:8 stream"},
{(const void*)w84, "shadows.js:40 function"},
{(const void*)w152, "germanykit.js:17 dim"},
{(const void*)f159, "germanykit.js:26 l"},
{(const void*)f312, "germanyland.js:142 heart"}, {(const void*)w312, "germanyland.js:142 heart"},
{(const void*)f331, "road.js:71 level_"},
{(const void*)w381, "road.js:163 function"},
{(const void*)f387, "road.js:166 set8"},
{(const void*)f427, "road.js:49 drawn2"},
{(const void*)f429, "road.js:50 ok2"}, {(const void*)w429, "road.js:50 ok2"},
{(const void*)f486, "roadlean.js:21 ride2"},
{(const void*)w552, "carpipes.js:24 function"},
{(const void*)w616, "carart.js:1300 function"},
{(const void*)f651, "carart.js:1394 pane10"},
{(const void*)w720, "roadcars.js:119 function"},
{(const void*)f795, "figure.js:200 rect"},
{(const void*)w841, "figure.js:211 cane"},
{(const void*)w870, "figure.js:214 spraygun"},
{(const void*)w971, "wildkin.js:117 function"},
{(const void*)w1026, "stationroom.js:89 function"},
{(const void*)w1028, "stationroom.js:92 function"},
{(const void*)f1116, "restplace.js:41 warm16"}, {(const void*)w1116, "restplace.js:41 warm16"},
{(const void*)w1120, "restplace.js:43 function"},
{(const void*)w1125, "restplace.js:47 function"},
{(const void*)w1130, "restplace.js:52 function"},
{(const void*)f1147, "restplace.js:83 shade2"},
{(const void*)g1183, "stationlocal.js:65 function"}, {(const void*)w1183, "stationlocal.js:65 function"},
{(const void*)w1276, "stationlocal.js:125 function"},
{(const void*)g1347, "stationlocal.js:169 function"}, {(const void*)w1347, "stationlocal.js:169 function"},
{(const void*)g1468, "stationwild.js:58 function"}, {(const void*)w1468, "stationwild.js:58 function"},
{(const void*)w1477, "stationwild.js:61 function"},
{(const void*)g1487, "stationwild.js:63 function"}, {(const void*)w1487, "stationwild.js:63 function"},
{(const void*)g1670, "stationmoon.js:19 function"}, {(const void*)w1670, "stationmoon.js:19 function"},
{(const void*)f1758, "africabeasts.js:93 leg3"},
{(const void*)f1963, "roadpaint.js:49 g"}, {(const void*)w1963, "roadpaint.js:49 g"},
{(const void*)f1998, "roadpaint.js:75 done2"},
{(const void*)f2012, "roadpaint.js:86 in1"},
{(const void*)f2075, "lightview.js:32 tailGlow"},
{(const void*)f2229, "roadview.js:561 rested"}, {(const void*)w2229, "roadview.js:561 rested"},
{(const void*)f2230, "roadview.js:562 littles13"},
{(const void*)f2245, "roadview.js:590 folk3"}, {(const void*)w2245, "roadview.js:590 folk3"},
{(const void*)f2247, "roadview.js:592 stroll2"}, {(const void*)w2247, "roadview.js:592 stroll2"},
{(const void*)f2302, "roadview.js:702 wallY"},
{(const void*)w2346, "roadview.js:803 function"},
{(const void*)f2378, "roadview.js:203 near32"},
{(const void*)f2403, "roadview.js:220 seaAt"}, {(const void*)w2403, "roadview.js:220 seaAt"},
{(const void*)f2508, "roadview.js:897 no"},
{(const void*)w2514, "alpsvillage.js:34 function"},
{(const void*)w2727, "nevadacity.js:155 function"},
{(const void*)w2737, "nevadacity.js:160 r"},
{(const void*)f2767, "africalittles.js:104 weaver"},
{(const void*)f2785, "africaview.js:97 r"}, {(const void*)w2785, "africaview.js:97 r"},
{(const void*)f2862, "asiaview.js:104 r"},
{(const void*)f2895, "asiaview.js:153 mist2"},
{(const void*)w2947, "asiaplaces.js:59 function"},
{(const void*)w2987, "africaplaces.js:35 function"},
{(const void*)f2989, "africaplaces.js:36 ring7"},
{(const void*)f3160, "moonlock.js:54 since2"},
{(const void*)f3235, "mooncity.js:95 cells3"}, {(const void*)w3235, "mooncity.js:95 cells3"},
{(const void*)w3343, "mooncity.js:199 function"},
{(const void*)f3409, "moonsky.js:77 at15"},
{(const void*)w3430, "moonlockview.js:89 function"},
{(const void*)w3597, "japantokyo.js:101 function"},
{(const void*)f3643, "japantokyo.js:174 top3"},
{(const void*)f3736, "japansights.js:59 templegate"}, {(const void*)w3736, "japansights.js:59 templegate"},
{(const void*)f3797, "stamps.js:71 leaf4"},
{(const void*)w3824, "coarse.js:58 function"},
{(const void*)w3832, "coarse.js:82 function"},
{(const void*)f3888, "bridges.js:12 Q6"},
{(const void*)w3977, "earth.js:86 function"},
{(const void*)f4065, "portal.js:37 one9"},
{(const void*)f4190, "mend.js:19 area5"},
{(const void*)w4498, "cast.js:50 function"},
{(const void*)f4756, "solid.js:47 soft9"},
{(const void*)f4786, "solid.js:67 pipe6"},
{(const void*)f4800, "solid.js:73 X_"}, {(const void*)w4800, "solid.js:73 X_"},
{(const void*)w4900, "traffic.js:20 function"},
{(const void*)f4942, "traffic.js:376 digs"},
{(const void*)f4977, "fleet.js:7 build7"},
{(const void*)f5027, "rear.js:49 up6"},
{(const void*)f5036, "rear.js:64 bar3"},
{(const void*)f5068, "scene.js:228 shred"},
{(const void*)f5100, "order.js:10 fun"}, {(const void*)w5100, "order.js:10 fun"},
{(const void*)f5129, "rival.js:12 D10"},
{(const void*)w5172, "builder.js:31 function"},
{(const void*)w5200, "builder.js:117 function"},
{(const void*)f5212, "builder.js:14 things21"},
{(const void*)w5373, "career.js:363 prace"},
{(const void*)w5375, "career.js:363 pjob"},
{(const void*)w5454, "career.js:717 function"},
{(const void*)f5482, "career.js:768 settleIn"},
{(const void*)w5523, "career.js:886 function"},
{(const void*)w5723, "shopollie.js:56 function"},
{(const void*)w5827, "shopdrive.js:48 function"},
{(const void*)w5922, "shopshed.js:30 function"},
{(const void*)w5978, "shopshed.js:193 fx"},
{(const void*)w6069, "shopshed.js:280 function"},
{(const void*)w6074, "shopshed.js:285 view"},
{(const void*)f6079, "shopshed.js:292 ribbon"},
{(const void*)w6140, "shopacts.js:46 at"},
{(const void*)f6223, "shoplife.js:71 visit2"},
{(const void*)f6345, "storynear.js:70 near13"},
{(const void*)f6450, "main.js:687 picture4"},
{(const void*)w6453, "main.js:700 function"},
{(const void*)w6573, "draw.js:199 group"},
{(const void*)w6588, "draw.js:224 roundel"},
{(const void*)w6638, "draw.js:294 function"},
{(const void*)w6678, "draw.js:373 function"},
{(const void*)w6839, "dials2.js:392 max"},
{(const void*)w6842, "dials2.js:400 live"},
{(const void*)w6880, "dials.js:32 snail"},
{(const void*)w6908, "dials.js:85 function"},
{(const void*)w6926, "dials.js:117 function"},
{(const void*)w7059, "dials.js:382 pos"},
{(const void*)w7078, "dials.js:407 pos"},
{(const void*)w7389, "noise.js:2 mix3"},
{(const void*)w7444, "motion.js:132 edges"},
{(const void*)w7446, "motion.js:142 glint"},
{(const void*)w7448, "shelter.js:16 within"},
{(const void*)w7557, "form.js:38 lineTo"},
{(const void*)w7606, "waterface.js:29 still3"},
{(const void*)w7618, "germanyview.js:7 pane"},
{(const void*)w7621, "germanyview.js:29 function"},
{(const void*)w7647, "germanyview.js:89 r"},
{(const void*)w7697, "germanydom.js:8 shape2"},
{(const void*)w7797, "pumproofs.js:62 swept"},
{(const void*)w7805, "pumproofs.js:69 function"},
{(const void*)f7917, "alpsview.js:85 rim4"},
{(const void*)w7925, "alpsview.js:102 fences"},
{(const void*)w7959, "alpsview.js:155 skiers"},
{(const void*)w8167, "germanyregions.js:33 species"},
{(const void*)w8255, "europe.js:23 birch"},
{(const void*)w8373, "paint.js:85 draw"},
{(const void*)w8460, "carart.js:1343 function"},
{(const void*)w8504, "roadcars.js:176 function"},
{(const void*)w8534, "roaddrivers.js:17 warm4"},
{(const void*)w8600, "roadclose.js:14 slip"},
{(const void*)w8634, "roadknown.js:9 function"},
{(const void*)w8689, "roadhand.js:11 constructor"},
{(const void*)w8833, "figure.js:6 mid2"},
{(const void*)w8853, "figure.js:30 yawn"},
{(const void*)w8855, "figure.js:32 backache"},
{(const void*)w8925, "figure.js:103 catch"},
{(const void*)w8941, "figure.js:119 skate"},
{(const void*)w8987, "wildkin.js:6 P6"},
{(const void*)w9029, "roadside.js:26 keep"},
{(const void*)w9058, "roadside.js:84 function"},
{(const void*)f9059, "roadside.js:85 h4"},
{(const void*)w9062, "roadside.js:87 function"},
{(const void*)w9172, "stationkinds.js:129 function"},
{(const void*)w9182, "roadstop.js:48 tint"},
{(const void*)w9206, "roadstop.js:121 others"},
{(const void*)g9266, "stationlocal.js:11 function"}, {(const void*)w9266, "stationlocal.js:11 function"},
{(const void*)g9350, "stationplays.js:94 function"}, {(const void*)w9350, "stationplays.js:94 function"},
{(const void*)w9567, "stationlife.js:213 function"},
{(const void*)w9577, "stationlife.js:220 function"},
{(const void*)w9900, "roadage.js:169 pits"},
{(const void*)w9906, "roadage.js:172 function"},
{(const void*)w9935, "cloudpaint.js:123 sc"},
{(const void*)w9972, "leaf.js:5 wipe"},
{(const void*)w9973, "skylight.js:6 openOf"},
{(const void*)w10052, "weather.js:217 winter"},
{(const void*)w10114, "wild.js:96 function"},
{(const void*)w10189, "weatherview.js:117 function"},
{(const void*)w10253, "shopthings.js:81 gearbox"},
{(const void*)w10306, "shopthings.js:134 torquecase"},
{(const void*)w10363, "shopwrecks.js:107 state"},
{(const void*)w10375, "outside.js:11 pipesOf2"},
{(const void*)w10568, "alpssights.js:42 function"},
{(const void*)w10805, "alps.js:15 firs"},
{(const void*)w10951, "nevadaview.js:273 vultures"},
{(const void*)w10957, "nevadaview.js:277 function"},
{(const void*)w11041, "nevadaland.js:102 function"},
{(const void*)w11063, "nevadaland.js:151 signName"},
{(const void*)w11135, "nevadasights.js:19 shade3"},
{(const void*)f11236, "nevadasights.js:133 W9"},
{(const void*)w11428, "nevadacity.js:8 function"},
{(const void*)w11488, "nevada.js:4 night3"},
{(const void*)w11758, "africaview.js:69 function"},
{(const void*)f11783, "africaview.js:162 mat5"},
{(const void*)w11979, "asiaview.js:235 function"},
{(const void*)w12049, "asiaview.js:359 tiger"},
{(const void*)w12218, "africaplaces.js:122 tasting"},
{(const void*)w12256, "africaplaces.js:164 function"},
{(const void*)w12318, "africa.js:8 function"},
{(const void*)w12400, "asiabazaar.js:23 cane"},
{(const void*)w12432, "asiabazaar.js:55 function"},
{(const void*)w12507, "asia.js:156 function"},
{(const void*)w12568, "floridaview.js:158 function"},
{(const void*)w12607, "floridaview.js:205 function"},
{(const void*)w12651, "floridaview.js:257 flats"},
{(const void*)w12712, "floridaplaces.js:16 grid"},
{(const void*)w12718, "floridaplaces.js:29 function"},
{(const void*)w12742, "floridaplaces.js:154 newstower"},
{(const void*)w12763, "floridaplaces.js:174 grandhotel"},
{(const void*)w12765, "floridaplaces.js:176 cathedral"},
{(const void*)w12802, "floridaplaces.js:209 function"},
{(const void*)w12911, "floridacity.js:52 poolhotel"},
{(const void*)w12935, "florida.js:40 species"},
{(const void*)w12980, "florida.js:154 function"},
{(const void*)w13057, "moonstamp.js:62 twin"},
{(const void*)w13068, "moonstamp.js:73 furnace"},
{(const void*)w13071, "moonstamp.js:76 crates"},
{(const void*)w13086, "moontown.js:16 tiles2"},
{(const void*)w13137, "moontown.js:82 orchard"},
{(const void*)w13254, "moonsky.js:62 dot"},
{(const void*)w13280, "moonlockview.js:35 sum2"},
{(const void*)w13333, "mooncars.js:4 add5"},
{(const void*)w13385, "dreamview.js:95 matOf"},
{(const void*)w13403, "dreamview.js:118 bigdig"},
{(const void*)w13410, "dreamview.js:122 function"},
{(const void*)f13560, "japantokyo.js:22 y"},
{(const void*)w13586, "japantokyo.js:156 alley"},
{(const void*)w13606, "japantowns.js:12 bays"},
{(const void*)f13723, "japanlittles.js:18 rgbOf"},
{(const void*)w13762, "japanlittles.js:65 function"},
{(const void*)f13786, "japanlittles.js:89 one9"}, {(const void*)w13786, "japanlittles.js:89 one9"},
{(const void*)w13794, "japanlittles.js:96 nobori"},
{(const void*)w14001, "coarse.js:6 mixc5"},
{(const void*)f14058, "roofs.js:37 at15"},
{(const void*)w14068, "roofs.js:52 family"},
{(const void*)w14225, "sites.js:74 seat"},
{(const void*)w14297, "sites.js:171 up"},
{(const void*)w14308, "sites.js:200 build"},
{(const void*)w14395, "close.js:17 function"},
{(const void*)w14490, "moon.js:87 hall"},
{(const void*)f14503, "moon.js:96 top3"},
{(const void*)w14563, "moon.js:146 function"},
{(const void*)w14585, "moon.js:155 function"},
{(const void*)w14654, "moon.js:194 function"},
{(const void*)w14710, "form3.js:71 middle2"},
{(const void*)w14812, "meet.js:4 ROW5"},
{(const void*)w14846, "scene.js:20 function"},
{(const void*)w14872, "scene.js:54 right"},
{(const void*)w14932, "scene.js:171 function"},
{(const void*)w15026, "scene.js:252 signSpot"},
{(const void*)w15090, "scene.js:311 over"},
{(const void*)w15124, "scene.js:356 function"},
{(const void*)f15165, "scene.js:415 quad2"},
{(const void*)w15259, "skin.js:6 soft8"},
{(const void*)w15423, "traffic.js:289 function"},
{(const void*)w15508, "traffic.js:464 face"},
{(const void*)w15674, "eight.js:58 front"},
{(const void*)w15707, "eight.js:424 dash"},
{(const void*)f15720, "eight.js:577 knob2"},
{(const void*)w15817, "young.js:523 bonnet"},
{(const void*)w15874, "street.js:165 rear"},
{(const void*)w15990, "icons.js:642 dash"},
{(const void*)w16060, "cars3.js:459 function"},
{(const void*)w16148, "hoods.js:27 jets"},
{(const void*)w16388, "moonview.js:52 tunnel"},
{(const void*)w16418, "folk.js:21 outline"},
{(const void*)w16514, "rear.js:30 glassOf"},
{(const void*)w16552, "view.js:25 spot"},
{(const void*)w16607, "view.js:106 function"},
{(const void*)w16663, "room.js:33 round"},
{(const void*)w16800, "cab.js:26 lights"},
{(const void*)w16805, "cab.js:35 seatOf"},
{(const void*)w16825, "cab.js:72 function"},
{(const void*)w16863, "heat.js:12 function"},
{(const void*)w16865, "heat.js:35 chip"},
{(const void*)w16965, "scene.js:385 function"},
{(const void*)w16992, "scene.js:516 wants"},
{(const void*)w17080, "crash.js:87 strip5"},
{(const void*)w17125, "ride.js:53 brow"},
{(const void*)w17140, "strip.js:6 shape10"},
{(const void*)w17263, "garage.js:57 function"},
{(const void*)w17287, "garage.js:91 frame"},
{(const void*)w17371, "crowd.js:249 function"},
{(const void*)w17437, "surroundlife.js:35 function"},
{(const void*)w17447, "surroundlife.js:46 function"},
{(const void*)w17513, "surroundlife.js:115 function"},
{(const void*)w17531, "surroundlife.js:134 function"},
{(const void*)w17610, "surroundlife.js:208 function"},
{(const void*)w17624, "surroundlife.js:210 function"},
{(const void*)w17634, "surround.js:6 lim4"},
{(const void*)w17644, "surround.js:43 function"},
{(const void*)w17718, "surround.js:120 function"},
{(const void*)w17737, "surround.js:140 function"},
{(const void*)w17845, "surround.js:271 cools"},
{(const void*)w17922, "station.js:145 function"},
{(const void*)w17924, "station.js:148 hush"},
{(const void*)w17956, "station.js:213 stop"},
{(const void*)g17992, "radio.js:47 play"}, {(const void*)w17992, "radio.js:47 play"},
{(const void*)w18038, "announcer.js:65 function"},
{(const void*)w18226, "venue.js:87 onto"},
{(const void*)w18286, "venue.js:161 lies"},
{(const void*)w18292, "venue.js:164 flat11"},
{(const void*)w18312, "roaddock.js:16 function"},
{(const void*)w18407, "tour.js:116 function"},
{(const void*)w18409, "tour.js:117 function"},
{(const void*)f18420, "tour.js:144 m3"},
{(const void*)w18434, "tour.js:190 X"},
{(const void*)w18439, "tour.js:193 function"},
{(const void*)w18467, "tour.js:241 function"},
{(const void*)w18472, "tour.js:242 function"},
{(const void*)g18543, "hello.js:47 attempt"}, {(const void*)w18543, "hello.js:47 attempt"},
{(const void*)w18578, "pad.js:31 name"},
{(const void*)w18637, "story.js:40 log"},
{(const void*)w18693, "story.js:147 ask"},
{(const void*)w18738, "story.js:236 log"},
{(const void*)w18811, "story.js:350 none"},
{(const void*)w18923, "career.js:21 hit"},
{(const void*)w18956, "career.js:170 cap3"},
{(const void*)w19035, "career.js:315 advert"},
{(const void*)w19096, "career.js:486 ok"},
{(const void*)w19103, "career.js:488 title"},
{(const void*)w19186, "career.js:554 inspect"},
{(const void*)w19227, "career.js:589 rescue"},
{(const void*)w19233, "career.js:592 sponsor"},
{(const void*)w19254, "career.js:622 enter"},
{(const void*)w19311, "career.js:736 fieldOf"},
{(const void*)w19477, "career.js:1047 function"},
{(const void*)w19635, "shopcar.js:33 function"},
{(const void*)w19792, "shopollie.js:103 function"},
{(const void*)w19841, "shopollie.js:151 handchain"},
{(const void*)w19843, "shopollie.js:174 rings2"},
{(const void*)w19976, "shopdrive.js:70 state2"},
{(const void*)w20006, "shophome.js:35 pinion"},
{(const void*)f20015, "shophome.js:77 dim15"},
{(const void*)w20183, "shopshed.js:101 screen4"},
{(const void*)w20227, "shopshed.js:161 function"},
{(const void*)w20239, "shopshed.js:213 baked"},
{(const void*)w20287, "shoplife.js:20 function"},
{(const void*)w20490, "shop.js:14 readable"},
{(const void*)w20508, "shop.js:33 function"},
{(const void*)f20838, "firstplaces.js:135 wheel6"},
{(const void*)w20851, "firstplaces.js:161 over"},
{(const void*)w21009, "tin.js:73 count"},
{(const void*)w21050, "lastweek.js:34 function"},
{(const void*)w21109, "weekcard.js:53 planks3"},
{(const void*)w21221, "weekcard.js:146 function"},
{(const void*)w21258, "weekcard.js:173 function"},
{(const void*)w21312, "weekcard.js:214 at15"},
{(const void*)w21466, "storyart.js:120 live"},
{(const void*)w21581, "storyart.js:183 paper"},
{(const void*)w21602, "storyart.js:189 function"},
{(const void*)w21757, "storyview.js:35 card"},
{(const void*)w21769, "storyview.js:56 keys"},
{(const void*)w21776, "storyview.js:67 close"},
{(const void*)w21805, "careerview.js:71 closed"},
{(const void*)w21821, "careerview.js:96 function"},
{(const void*)w21860, "careerview.js:147 function"},
{(const void*)w21874, "careerview.js:165 function"},
{(const void*)w21885, "careerview.js:178 function"},
{(const void*)w21898, "careerview.js:193 function"},
{(const void*)w21956, "careerview.js:251 function"},
{(const void*)w21959, "careerview.js:252 table"},
{(const void*)w22000, "main.js:20 function"},
{(const void*)w22164, "main.js:301 function"},
{(const void*)w22303, "main.js:424 padPage"},
{(const void*)w22374, "main.js:478 function"},
{(const void*)w22376, "main.js:482 function"},
{(const void*)w22488, "main.js:554 function"},
{(const void*)endOf54, nullptr}};
extern const size_t PLACED54 = sizeof PLACES54 / sizeof(Place);
