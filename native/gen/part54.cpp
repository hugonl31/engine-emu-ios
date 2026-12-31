#include "game.hpp"
// surfaces 9015
Value f15(Value top3_7721, Value land2_7722, Value R5_7723, Value road6_7724, Value seed2_7725, Value id_7726, Value L3_7727, Value items_7728) { Globals& G = *now_; 
Value out10_7729 = Value(array());
(void)({ const Value t173 = top3_7721; ({ const Value t174[] = {Value(function(w16, "", 2, {seed2_7725, id_7726, top3_7721, L3_7727, out10_7729, land2_7722}, 2))}; invoke(t173, NM(21), SITE(109), t174, uint32_t(1)); }); });
Value D10_7730 = ({ Value t175 = G.DIRT_287; element(t175, get(land2_7722, NM(50), SITE(110))); }); Value share9_7731 = ({ const Value t180 = get(R5_7723, NM(60), SITE(111)); !t180.none() ? t180 : (truthy(({ const Value t179 = ({ const Value t178 = ({ const Value t177 = ({ const bool t176 = equal(road6_7724, TX(28)); !t176 ? Value(t176) : D10_7730; }); !truthy(t177) ? t177 : Value(!truthy(get(R5_7723, NM(62), SITE(113)))); }); !truthy(t178) ? t178 : Value(!truthy(get(R5_7723, NM(63), SITE(114)))); }); !truthy(t179) ? t179 : Value(!truthy(get(R5_7723, NM(64), SITE(115)))); })) ? get(D10_7730, NM(61), SITE(112)) : Value(0.0)); });
if ((less(share9_7731, Value(0.0), 1) && less(L3_7727, Value(6000.0), 1))) {
{ Box* k_7745 = box(Value(0.0));
for (bool t181 = false;; t181 = true) { if (t181) { k_7745 = box(k_7745->v); (k_7745->v = Value((num(k_7745->v) + 1.0)));
 } if (!({ double t182 = (num(add(k_7745->v, Value(0.5))) * 9000.0); (t182 < (num(L3_7727) - 2000.0)); })) break;
{

if (({ Value t183 = f18(0.0, seed2_7725, id_7726, k_7745); less(t183, Value((num(share9_7731) * 4.2)), 1); })) {
continue;
}
double a2_7747 = Jmax(1800.0, ({ double t184 = (num(k_7745->v) * 9000.0); (t184 + (5200.0 * num(f18(1.0, seed2_7725, id_7726, k_7745)))); })); double b_7748 = ({ double t185 = (num(L3_7727) - 1800.0); Jmin(t185, ((a2_7747 + 1200.0) + (1700.0 * num(f18(2.0, seed2_7725, id_7726, k_7745))))); });
if (truthy(({ const bool t188 = ((b_7748 - a2_7747) < 700.0); t188 ? Value(t188) : ({ const Value t186 = items_7728; ({ const Value t187[] = {Value(function(w19, "", 1, {Value(b_7748), Value(a2_7747)}, 2))}; invoke(t186, NM(56), SITE(116), t187, uint32_t(1)); }); }); }))) {
continue;
}
Value after_7750 = f20(b_7748, out10_7729); Value keep4_7751 = ({ const Value t189 = out10_7729; ({ const Value t190[] = {Value(function(w21, "", 1, {Value(a2_7747), Value(b_7748)}, 2))}; invoke(t189, NM(53), SITE(117), t190, uint32_t(1)); }); });
(void)({ const double t191 = 0.0; set(out10_7729, NM(55), Value(t191), SITE(118)); t191; });
(void)({ const Value t192 = out10_7729; ({ Arr* t193 = array(3); spread(t193, keep4_7751); t193->push(made(SHAPE(1), {Value(a2_7747), TX(29), Value(0.7), TX(29)})); t193->push(({ Obj* t194 = object(2); copyInto(t194, after_7750); t194->put(NM(7), Value(b_7748)); Value{t194}; })); const Value t193r = invoke(t192, NM(2), SITE(119), t193->a, uint32_t(t193->n)); keep(t193); t193r; }); });
(void)({ const Value t195 = out10_7729; ({ const Value t196[] = {Value(function(w22, "", 2, {}, 2))}; invoke(t195, NM(68), SITE(120), t196, uint32_t(1)); }); });
}
} }
}
return out10_7729;
}
// limb6 10074
Value f54(Value p_7981, double w_7982, Value col_7983, Value L3_7967) { 
return ({ const Value t618 = L3_7967; ({ const Value t619[] = {listed({Value(0.0), p_7981, Value(w_7982), col_7983})}; invoke(t618, NM(2), SITE(506), t619, uint32_t(1)); }); });
}
// done 11842
Value f182() { Globals& G = *now_; 
if (!truthy(G.c_474)) {
return Value(0.0);
}
if (equal(get(G.c_474, NM(339), SITE(1317)), Value(true))) {
{
(void)(G.n_481 = ({ const Value t1995 = global(NM(342), SITE(1318)); ({ const Value t1996[] = {G.c_474}; invoke(t1995, NM(76), SITE(1319), t1996, uint32_t(1)); }); }));
(void)(G.c_474 = null);
return G.n_481;
}
}
(void)call(G.flush_499, undefined, nullptr, uint32_t(0));
for (Walk t1997(G.NAMES2_473); t1997.next();) { Value k_8916 = t1997.now();
(void)eraseAt(G.c_474, k_8916);
}
(void)(G.c_474 = null);
return G.n_481;
}
// r 16262
Value f270(double n3_9704, Value world_9684, Box* i_9694) { Globals& G = *now_; 
return ({ const Value t3698[] = {get(world_9684, NM(137), SITE(2410)), Value((940.0 + n3_9704)), i_9694->v}; call(G.hash_260, undefined, t3698, uint32_t(3)); });
}
// function 20765
Value w388(const Call& c) { (void)c;     Value i_10491 = c[0]; 
return Value((equal(get(i_10491, NM(57), SITE(3341)), TX(204)) && equal(get(i_10491, NM(116), SITE(3342)), TX(229))));
}
// function 20361
Value w401(const Call& c) { Globals& G = *now_; (void)c;   Box* seed2_10105 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value j_10544 = c.fn->held_()[1];  const Value t5359 = listOf(c[0]); Value km_10550 = element(t5359, 1.0); Value i_10551 = c[1]; 
return Value((num(km_10550) * num(({ const Value t5360[] = {Value(0.78), Value(1.28), ({ const Value t5361[] = {seed2_10105->v, Value(21.0), j_10544, i_10551}; call(G.hash_260, undefined, t5361, uint32_t(4)); })}; call(G.mix3_257, undefined, t5360, uint32_t(3)); }))));
}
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
// function 22601
Value w536(const Call& c) { (void)c;     Value a2_11341 = c[0]; Value b_11342 = c[1]; 
return (({ double t6537 = ({ Value t6535 = element(b_11342, 1.0); (num(t6535) - num(element(b_11342, 0.0))); }); (t6537 > ({ Value t6536 = element(a2_11341, 1.0); (num(t6536) - num(element(a2_11341, 0.0))); })); }) ? b_11342 : a2_11341);
}
// go4 25798
Value w567(const Call& c) { (void)c;   Box* open11_11615 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value p_11608 = c.fn->held_()[1];  Value x_11666 = c[0]; Value y_11667 = c[1]; 
if (truthy(open11_11615->v)) {
(void)({ const Value t7107 = p_11608; ({ const Value t7108[] = {x_11666, y_11667}; invoke(t7107, NM(186), SITE(4499), t7108, uint32_t(2)); }); });
} else {
{
(void)({ const Value t7109 = p_11608; ({ const Value t7110[] = {x_11666, y_11667}; invoke(t7109, NM(187), SITE(4500), t7110, uint32_t(2)); }); });
(void)(open11_11615->v = Value(true));
}
}
return undefined;
}
// ray 25992
Value f597(Value P15_11859, double t_11860, double r0_11861, Value w0_11862, Value r12_11863, Value w1_11864) { 
double c2_11865 = std::cos(t_11860); double s2_11866 = std::sin(t_11860);
(void)({ const Value t7499 = P15_11859; ({ Arr* t7500 = array(1); spread(t7500, f598(Value(r0_11861), w0_11862, c2_11865, s2_11866)); const Value t7500r = invoke(t7499, NM(187), SITE(4715), t7500->a, uint32_t(t7500->n)); keep(t7500); t7500r; }); });
(void)({ const Value t7501 = P15_11859; ({ Arr* t7502 = array(1); spread(t7502, f598(r12_11863, w1_11864, c2_11865, s2_11866)); const Value t7502r = invoke(t7501, NM(186), SITE(4716), t7502->a, uint32_t(t7502->n)); keep(t7502); t7502r; }); });
return undefined;
}
// rag 27251
double f678(double m3_12353) { 
double z_12354 = (std::sin(((m3_12353 * 127.1) + 3.7)) * 43758.5);
return (z_12354 - std::floor(z_12354));
}
// hand7 33333
Value f766(Value q2_13217, Value d_13218, Value S37_13179) { 
return listed({({ Value t11277 = element(S37_13179, 0.0); add(t11277, element(({ const Value t11276 = q2_13217; truthy(t11276) ? t11276 : d_13218; }), 0.0)); }), ({ Value t11279 = element(S37_13179, 1.0); add(t11279, element(({ const Value t11278 = q2_13217; truthy(t11278) ? t11278 : d_13218; }), 1.0)); })});
}
// rod 34019
Value w848(const Call& c) { (void)c;   const Value x_13335 = c.fn->held_()[0]; const Value y_13336 = c.fn->held_()[1]; const Value tint4_13327 = c.fn->held_()[2]; const Value line9_13328 = c.fn->held_()[3]; const Value c2_13324 = c.fn->held_()[4]; const Value w_13325 = c.fn->held_()[5];   
(void)({ Value t11963 = listed({listed({Value((num(x_13335) - 0.3)), Value((num(y_13336) - 0.3))}), listed({add(x_13335, Value(0.5)), add(y_13336, Value(1.2))})}); f796(t11963, 0.018, ({ const Value t11962[] = {TX(723)}; call(tint4_13327, undefined, t11962, uint32_t(1)); }), line9_13328, c2_13324, w_13325); });
return undefined;
}
// crate 34141
Value w882(const Call& c) { (void)c;   const Value S37_13332 = c.fn->held_()[0]; const Value y_13336 = c.fn->held_()[1]; const Value tint4_13327 = c.fn->held_()[2]; const Value disc_13331 = c.fn->held_()[3]; const Value o_13333 = c.fn->held_()[4]; const Value area5_13330 = c.fn->held_()[5];   
(void)({ Value t12125 = add(element(S37_13332, 0.0), Value(0.1)); double t12126 = (num(y_13336) - 0.04); f795(t12125, Value(t12126), 0.46, 0.28, ({ const Value t12124[] = {TX(760)}; call(tint4_13327, undefined, t12124, uint32_t(1)); }), undefined, area5_13330); });
{ double i_13394 = 0.0;
for (; (i_13394 < 4.0); (i_13394 = (i_13394 + 1.0))) {
(void)({ const Value t12128[] = {({ Value t12129 = add(element(S37_13332, 0.0), Value(0.17)); add(t12129, Value((i_13394 * 0.1))); }), add(y_13336, Value(0.26)), Value(0.055), ({ const Value t12130[] = {({ const Value t12132 = get(o_13333, NM(171), SITE(8091)); truthy(t12132) ? t12132 : ({ Value t12131 = listed({TX(737), TX(761)}); element(t12131, double(i32(i_13394) & i32(1.0))); }); })}; call(tint4_13327, undefined, t12130, uint32_t(1)); }), Value(false)}; call(disc_13331, undefined, t12128, uint32_t(5)); });
} }
return undefined;
}
// R5 35629
Value f936(Value u_13868, Value v_13869, Value bx3_13808, Value ct_13817, Value st4_13818, double by3_13815) { 
return listed({Value(({ Value t14174 = add(bx3_13808, Value((num(u_13868) * num(ct_13817)))); (num(t14174) - (num(v_13869) * num(st4_13818))); })), Value(({ double t14175 = (by3_13815 + (num(u_13868) * num(st4_13818))); (t14175 + (num(v_13869) * num(ct_13817))); }))});
}
// function 36584
Value w967(const Call& c) { (void)c;   Box* c2_14089 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value al_14101 = c.fn->held_()[1]; Box* A3_14113 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value K_14094 = c.fn->held_()[3]; const Value f3_14138 = c.fn->held_()[4];  Value g_14139 = c[0]; 
Value k_14140 = c2_14089->v;
(void)(A3_14113->v = (equal(g_14139, c2_14089->v) ? al_14101 : Value(1.0)));
(void)(c2_14089->v = g_14139);
(void)({ const Value t15149 = K_14094; ({ const Value t15150[] = {g_14139}; invoke(t15149, NM(132), SITE(9860), t15150, uint32_t(1)); }); });
(void)call(f3_14138, undefined, nullptr, uint32_t(0));
(void)(c2_14089->v = k_14140);
(void)({ const Value t15151 = K_14094; ({ const Value t15152[] = {k_14140}; invoke(t15151, NM(132), SITE(9861), t15152, uint32_t(1)); }); });
return undefined;
}
// function 38807
Value w1047(const Call& c) { (void)c;   const Value c2_14684 = c.fn->held_()[0];  const Value t16808 = listOf(c[0]); Value x_14743 = element(t16808, 0.0); Value y_14744 = element(t16808, 1.0); Value e_14745 = c[1]; 
return ({ const Value t16809 = c2_14684; const Value t16810 = element(t16809, (truthy(e_14745) ? TX(116) : TX(117))); ({ const Value t16811[] = {x_14743, y_14744}; call(t16810, t16809, t16811, uint32_t(2)); }); });
}
// trace3 38877
Value f1057(Value z_14817, Value back5_14818, double n3_14806, Value XS_14805, Value c2_14792, Value PX_14797, Value PY_14798, Value world_14793) { 
{ double q2_14819 = 0.0;
for (; (q2_14819 <= n3_14806); (q2_14819 = (q2_14819 + 1.0))) {
{
Value X_14820 = element(XS_14805, (truthy(back5_14818) ? (n3_14806 - q2_14819) : q2_14819)); Value Z6_14821 = ({ const Value t16926[] = {X_14820}; call(z_14817, undefined, t16926, uint32_t(1)); });
(void)({ const Value t16927 = c2_14792; ({ const Value t16928[] = {({ const Value t16929[] = {X_14820, Z6_14821}; call(PX_14797, undefined, t16929, uint32_t(2)); }), ({ const Value t16930[] = {({ const Value t16931 = world_14793; ({ const Value t16932[] = {X_14820}; invoke(t16931, NM(42), SITE(11046), t16932, uint32_t(1)); }); }), Z6_14821}; call(PY_14798, undefined, t16930, uint32_t(2)); })}; invoke(t16927, NM(186), SITE(11047), t16928, uint32_t(2)); }); });
}
} }
return undefined;
}
// function 39961
Value w1150(const Call& c) { (void)c;     Value v_15287 = c[0]; 
return Value((num(v_15287) * 0.75));
}
// function 40616
Value w1223(const Call& c) { (void)c;     Value a2_15471 = c[0]; 
return ({ const Value t19024 = a2_15471; ({ const Value t19025[] = {TX(1056), Value(2.0)}; invoke(t19024, NM(1066), SITE(12320), t19025, uint32_t(2)); }); });
}
// function 41504
Value w1373(const Call& c) { (void)c;   const Value S37_15774 = c.fn->held_()[0];  Value b_15780 = c[0]; 
return ({ const Value t21036 = b_15780; ({ const Value t21037[] = {({ const Value t21038 = S37_15774; ({ const Value t21039[] = {TX(1306), TX(69), TX(1282)}; invoke(t21038, NM(1063), SITE(13658), t21039, uint32_t(3)); }); }), Value(8.0)}; invoke(t21036, NM(1066), SITE(13659), t21037, uint32_t(2)); }); });
}
// function 41854
Value w1413(const Call& c) { (void)c;     Value a2_15889 = c[0]; 
return Value(({ const double t21928 = 0.0; set(a2_15889, NM(818), Value(t21928), SITE(14273)); t21928; }));
}
// function 42932
static Sleeper g1533(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_16161 = c[0]; 
Value a2_16162 = ({ const Value t23927 = S37_16161; ({ const Value t23928[] = {({ const Value t23929 = S37_16161; ({ const Value t23930[] = {TX(996), TX(1012), TX(1042), TX(1219)}; invoke(t23929, NM(1063), SITE(15625), t23930, uint32_t(4)); }); }), ({ const Value t23931 = S37_16161; ({ const Value t23932[] = {TX(13), TX(9)}; invoke(t23931, NM(1063), SITE(15626), t23932, uint32_t(2)); }); })}; invoke(t23927, NM(1064), SITE(15627), t23928, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t23933 = a2_16162; ({ const Value t23934[] = {get(S37_16161, NM(7), SITE(15628)), get(S37_16161, NM(139), SITE(15629))}; invoke(t23933, NM(1062), SITE(15630), t23934, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t23935 = a2_16162; ({ const Value t23936[] = {TX(212), Value(1.6)}; invoke(t23935, NM(1066), SITE(15631), t23936, uint32_t(2)); }); })});
Value b_16163 = ({ const Value t23937 = S37_16161; ({ const Value t23938[] = {TX(1271), get(S37_16161, NM(7), SITE(15632)), add(get(S37_16161, NM(139), SITE(15633)), Value(0.1)), made(SHAPE(238), {({ const Value t23939 = S37_16161; ({ const Value t23940[] = {TX(1543), TX(1544), TX(1545)}; invoke(t23939, NM(1063), SITE(15634), t23940, uint32_t(3)); }); })})}; invoke(t23937, NM(684), SITE(15635), t23938, uint32_t(4)); }); });
(void)(co_await Each{({ const Value t23941 = a2_16162; ({ const Value t23942[] = {TX(955), Value(3.0)}; invoke(t23941, NM(1066), SITE(15636), t23942, uint32_t(2)); }); })});
Value t0_16164 = get(S37_16161, NM(153), SITE(15637)); Value T5_16165 = ({ const Value t23943 = S37_16161; ({ const Value t23944[] = {Value(35.0), Value(80.0)}; invoke(t23943, NM(146), SITE(15638), t23944, uint32_t(2)); }); });
while (less(Value((num(get(S37_16161, NM(153), SITE(15639))) - num(t0_16164))), T5_16165, 0)) {
{
(void)(co_await Each{({ const Value t23945 = a2_16162; ({ const Value t23946[] = {TX(1546), Value(8.0)}; invoke(t23945, NM(1066), SITE(15640), t23946, uint32_t(2)); }); })});
if (truthy(({ const Value t23947 = S37_16161; ({ const Value t23948[] = {Value(0.6)}; invoke(t23947, NM(254), SITE(15641), t23948, uint32_t(1)); }); }))) {
(void)({ const Value t23949 = S37_16161; ({ const Value t23950[] = {TX(1339), Value((-28.0)), a2_16162}; invoke(t23949, NM(1048), SITE(15642), t23950, uint32_t(3)); }); });
}
}
}
(void)(co_await Each{({ const Value t23951 = a2_16162; ({ const Value t23952[] = {TX(955), Value(2.0)}; invoke(t23951, NM(1066), SITE(15643), t23952, uint32_t(2)); }); })});
(void)({ const Value t23953 = a2_16162; ({ const Value t23954[] = {TX(1547), Value((-24.0))}; invoke(t23953, NM(1108), SITE(15644), t23954, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t23955 = a2_16162; ({ const Value t23956[] = {TX(1055), Value(3.3)}; invoke(t23955, NM(1066), SITE(15645), t23956, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t23957 = a2_16162; ({ const Value t23958[] = {TX(212), Value(1.6)}; invoke(t23957, NM(1066), SITE(15646), t23958, uint32_t(2)); }); })});
(void)({ const bool t23959 = true; set(b_16163, NM(1070), Value(t23959), SITE(15647)); t23959; });
(void)(co_await Each{({ const Value t23960 = a2_16162; invoke(t23960, NM(581), SITE(15648), nullptr, uint32_t(0)); })});
co_return undefined;
}
Value w1533(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1533(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// idle 43900
static Sleeper g1637(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_16483 = c[0]; Value a2_16484 = c[1]; Value secs2_16485 = c[2]; 
Value t_16486 = secs2_16485;
while (less(t_16486, Value(0.0), 1)) {
{
Value s2_16487 = ({ const Value t25936 = S37_16483; ({ const Value t25937[] = {Value(2.5), Value(7.0)}; invoke(t25936, NM(146), SITE(16935), t25937, uint32_t(2)); }); }); Value k_16488 = ({ const Value t25938 = S37_16483; ({ const Value t25939[] = {TX(69), TX(69), TX(68), TX(68), TX(1086), TX(1273), TX(1320), TX(1547), TX(1055), TX(1060), TX(1006)}; invoke(t25938, NM(1063), SITE(16936), t25939, uint32_t(11)); }); });
(void)(t_16486 = Value((num(t_16486) - num(s2_16487))));
if (truthy(({ const bool t25940 = less(get(get(S37_16483, NM(577), SITE(16937)), NM(1088), SITE(16938)), Value(0.55), 1); !t25940 ? Value(t25940) : get(S37_16483, NM(994), SITE(16939)); }))) {
{
(void)({ const Value t25941 = a2_16484; ({ const Value t25942[] = {get(S37_16483, NM(994), SITE(16940))}; invoke(t25941, NM(122), SITE(16941), t25942, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t25943 = a2_16484; ({ const Value t25944[] = {({ const Value t25945 = S37_16483; ({ const Value t25946[] = {TX(1138), TX(1086), TX(1259), TX(800)}; invoke(t25945, NM(1063), SITE(16942), t25946, uint32_t(4)); }); }), Value(2.4)}; invoke(t25943, NM(1066), SITE(16943), t25944, uint32_t(2)); }); })});
continue;
}
}
if (equal(k_16488, TX(1547))) {
(void)({ const Value t25947 = a2_16484; ({ const Value t25948[] = {TX(1547), Value((-24.0))}; invoke(t25947, NM(1108), SITE(16944), t25948, uint32_t(2)); }); });
}
(void)(co_await Each{({ const Value t25949 = a2_16484; ({ const Value t25950[] = {k_16488, ((equal(k_16488, TX(1547)) || equal(k_16488, TX(1055))) ? Value(3.3) : s2_16487), made(SHAPE(257), {((equal(k_16488, TX(68)) || equal(k_16488, TX(1060))) ? TX(68) : get(a2_16484, NM(58), SITE(16945))), (truthy(({ const Value t25951 = S37_16483; ({ const Value t25952[] = {Value(0.3)}; invoke(t25951, NM(254), SITE(16948), t25952, uint32_t(1)); }); })) ? Value((-num(get(a2_16484, NM(145), SITE(16946))))) : get(a2_16484, NM(145), SITE(16947)))})}; invoke(t25949, NM(1066), SITE(16949), t25950, uint32_t(3)); }); })});
}
}
co_return undefined;
}
Value w1637(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1637(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// chat 43914
static Sleeper g1638(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_16489 = c[0]; Value a2_16490 = c[1]; Value b_16491 = c[2]; Value secs2_16492 = c[3]; 
(void)({ const Value t25953 = a2_16490; ({ const Value t25954[] = {b_16491}; invoke(t25953, NM(122), SITE(16950), t25954, uint32_t(1)); }); });
(void)({ const Value t25955 = b_16491; ({ const Value t25956[] = {a2_16490}; invoke(t25955, NM(122), SITE(16951), t25956, uint32_t(1)); }); });
Value t_16493 = secs2_16492; Value who3_16494 = Value(0.0);
while (less(t_16493, Value(0.0), 1)) {
{
Value s2_16495 = ({ const Value t25957 = S37_16489; ({ const Value t25958[] = {Value(2.0), Value(5.0)}; invoke(t25957, NM(146), SITE(16952), t25958, uint32_t(2)); }); });
(void)(t_16493 = Value((num(t_16493) - num(s2_16495))));
const Value t25959 = listOf((truthy(who3_16494) ? listed({a2_16490, b_16491}) : listed({b_16491, a2_16490}))); Value p_16496 = element(t25959, 0.0); Value q2_16497 = element(t25959, 1.0);
(void)(who3_16494 = Value(!truthy(who3_16494)));
(void)({ const Value t25960 = TX(67); set(p_16496, NM(144), t25960, SITE(16953)); t25960; });
(void)({ const Value t25963 = ({ const Value t25961 = S37_16489; ({ const Value t25962[] = {TX(69), TX(1273), TX(1086), TX(70)}; invoke(t25961, NM(1063), SITE(16954), t25962, uint32_t(4)); }); }); set(q2_16497, NM(144), t25963, SITE(16955)); t25963; });
(void)({ const double t25965 = ({ const double t25964 = 0.0; set(q2_16497, NM(153), Value(t25964), SITE(16956)); t25964; }); set(p_16496, NM(153), Value(t25965), SITE(16957)); t25965; });
if (truthy(({ const Value t25966 = S37_16489; ({ const Value t25967[] = {Value(0.18)}; invoke(t25966, NM(254), SITE(16958), t25967, uint32_t(1)); }); }))) {
{
(void)({ const Value t25968 = TX(1056); set(q2_16497, NM(144), t25968, SITE(16959)); t25968; });
(void)({ const Value t25969 = S37_16489; ({ const Value t25970[] = {(truthy(get(q2_16497, NM(85), SITE(16960))) ? TX(1366) : TX(1057)), Value((-20.0)), q2_16497}; invoke(t25969, NM(1048), SITE(16961), t25970, uint32_t(3)); }); });
}
}
(void)(co_await Each{({ const Value t25971 = S37_16489; ({ const Value t25972[] = {s2_16495}; invoke(t25971, NM(1001), SITE(16962), t25972, uint32_t(1)); }); })});
}
}
(void)({ const Value t25974 = ({ const Value t25973 = TX(70); set(b_16491, NM(144), t25973, SITE(16963)); t25973; }); set(a2_16490, NM(144), t25974, SITE(16964)); t25974; });
co_return undefined;
}
Value w1638(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1638(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// paint4 48823
Value f1780(Value col2_17155, Value dark5_17156, Value mixc17_17141, Value kind3_17131, Value L3_17142, double g_17136) { if (missing(dark5_17156)) dark5_17156 = Value(0.55); 
return ({ const Value t28507[] = {((equal(kind3_17131, TX(641)) || equal(kind3_17131, TX(645))) ? ({ const Value t28508 = L3_17142; ({ const Value t28509[] = {col2_17155}; invoke(t28508, NM(297), SITE(18961), t28509, uint32_t(1)); }); }) : col2_17155), get(L3_17142, NM(79), SITE(18962)), Value(((num(dark5_17156) * num(get(L3_17142, NM(224), SITE(18963)))) * (1.0 - Jmin(1.0, g_17136))))}; call(mixc17_17141, undefined, t28507, uint32_t(3)); });
}
Value w1780(const Call& c) { (void)c; const Value mixc17_17141 = c.fn->held_()[0]; const Value kind3_17131 = c.fn->held_()[1]; const Value L3_17142 = c.fn->held_()[2]; const double g_17136 = num(c.fn->held_()[3]); return Value(f1780(c[0], c[1], mixc17_17141, kind3_17131, L3_17142, g_17136)); }
// function 49679
Value w1793(const Call& c) { Globals& G = *now_; (void)c;   Box* row7_17272 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value near13_17271 = c.fn->held_()[1]; const Value o_17254 = c.fn->held_()[2]; const Value flat11_17258 = c.fn->held_()[3]; const Value ox_17269 = c.fn->held_()[4]; const Value oy_17270 = c.fn->held_()[5]; const Value knit_17268 = c.fn->held_()[6]; const Value melt_17265 = c.fn->held_()[7]; const Value foot8_17257 = c.fn->held_()[8]; const Value fine_17261 = c.fn->held_()[9]; const Value rough_17259 = c.fn->held_()[10]; const Value wisp_17262 = c.fn->held_()[11]; const Value fray_17266 = c.fn->held_()[12]; const Value soft9_17260 = c.fn->held_()[13]; const Value bump3_17267 = c.fn->held_()[14]; const Value dark5_17263 = c.fn->held_()[15]; const Value high4_17264 = c.fn->held_()[16];  Value x_17273 = c[0]; Value y_17274 = c[1]; 
if (!equal(y_17274, row7_17272->v)) {
{
(void)(row7_17272->v = y_17274);
(void)({ const double t28690 = 0.0; set(near13_17271, NM(55), Value(t28690), SITE(19058)); t28690; });
for (Walk t28691(o_17254); t28691.next();) { Value q3_17287 = t28691.now();
if (({ double t28692 = std::fabs((num(y_17274) - num(element(q3_17287, 1.0)))); (t28692 < ((num(element(q3_17287, 2.0)) / num(flat11_17258)) * 1.5)); })) {
(void)({ const Value t28693 = near13_17271; ({ const Value t28694[] = {q3_17287}; invoke(t28693, NM(2), SITE(19059), t28694, uint32_t(1)); }); });
}
}
}
}
Value s1_17275 = ({ const Value t28695[] = {add(Value((num(x_17273) * 0.55)), ox_17269), add(Value((num(y_17274) * 0.55)), oy_17270)}; call(G.fb_1632, undefined, t28695, uint32_t(2)); }); Value s2_17276 = ({ const Value t28696[] = {add(Value((num(x_17273) * 1.7)), oy_17270), add(Value((num(y_17274) * 1.7)), ox_17269)}; call(G.fb_1632, undefined, t28696, uint32_t(2)); }); Value xx_17277 = ({ Value t28697 = add(x_17273, Value((0.06 * num(s1_17275)))); add(t28697, Value((0.025 * num(s2_17276)))); }); Value yy_17278 = ({ Value t28698 = add(y_17274, Value((0.045 * num(s1_17275)))); add(t28698, Value((0.015 * num(s2_17276)))); });
Value q2_17279 = Value((-3.0)); Value z_17280 = Value((less(knit_17268, Value(0.06), 1) ? (-0.3) : 0.0));
for (Walk t28699(near13_17271); t28699.next();) { const Value t28700 = listOf(t28699.now()); Value cx_17288 = element(t28700, 0.0); Value cy_17289 = element(t28700, 1.0); Value r_17290 = element(t28700, 2.0); Value f3_17291 = element(t28700, 3.0);
{
double dx_17292 = ((num(xx_17277) - num(cx_17288)) / num(r_17290)); double dy_17293 = (((num(yy_17278) - num(cy_17289)) * num(flat11_17258)) / num(r_17290)); double d_17294 = ((1.0 - (dx_17292 * dx_17292)) - (dy_17293 * dy_17293));
if ((d_17294 < (-1.6))) {
continue;
}
(void)(q2_17279 = ({ const Value t28701[] = {q2_17279, Value(d_17294), melt_17265}; call(G.join_1639, undefined, t28701, uint32_t(3)); }));
if (less(knit_17268, Value(0.06), 1)) {
(void)(z_17280 = ({ const Value t28702[] = {z_17280, Value(({ double t28703 = (0.7 * num(f3_17291)); (t28703 + (num(r_17290) * ((1.05 * d_17294) - 0.55))); })), knit_17268}; call(G.join_1639, undefined, t28702, uint32_t(3)); }));
} else {
if ((d_17294 > 0.0)) {
(void)(z_17280 = ({ const Value t28704[] = {z_17280, add(f3_17291, Value((num(r_17290) * std::sqrt(d_17294)))), knit_17268}; call(G.join_1639, undefined, t28704, uint32_t(3)); }));
}
}
}
}
if (less(q2_17279, Value((-0.95)), 0)) {
{
(void)(G.A_1634 = (G.H2_1635 = (G.O_1636 = Value(0.0))));
return undefined;
}
}
Value up6_17281 = ({ const Value t28705[] = {Value(((num(y_17274) - num(foot8_17257)) / 0.14))}; call(G.clamp4_256, undefined, t28705, uint32_t(1)); }); Value g_17282 = ({ const Value t28706[] = {add(Value(((num(x_17273) * num(fine_17261)) * 0.42)), ox_17269), add(Value(((num(y_17274) * num(fine_17261)) * 0.42)), oy_17270)}; call(G.wo_1633, undefined, t28706, uint32_t(2)); }); Value g2_17283 = ({ const Value t28707[] = {add(Value((num(x_17273) * num(fine_17261))), oy_17270), add(Value((num(y_17274) * num(fine_17261))), ox_17269)}; call(G.wo_1633, undefined, t28707, uint32_t(2)); }); Value s3_17284 = ({ const Value t28708[] = {add(Value((num(x_17273) * 4.1)), ox_17269), add(Value((num(y_17274) * 4.1)), oy_17270)}; call(G.fb_1632, undefined, t28708, uint32_t(2)); });
(void)(q2_17279 = ({ Value t28713 = q2_17279; add(t28713, Value(({ double t28712 = ({ double t28711 = ({ double t28710 = (num(rough_17259) * ({ double t28709 = ((num(g_17282) - 0.52) * 0.95); (t28709 + ((num(g2_17283) - 0.5) * 0.5)); })); (t28710 * (0.35 + (0.65 * num(up6_17281)))); }); (t28711 + (num(wisp_17262) * num(s2_17276))); }); (t28712 + (num(fray_17266) * num(s3_17284))); }))); }));
Value base10_17285 = ({ Value t28714 = add(foot8_17257, Value((0.016 * num(s1_17275)))); add(t28714, Value((0.014 * num(s2_17276)))); }); Value body3_17286 = ({ const Value t28715[] = {q2_17279, Value(0.1), Value(0.9)}; call(G.ease_259, undefined, t28715, uint32_t(3)); });
(void)(G.A_1634 = Value(({ Value t28719 = ({ const Value t28716[] = {q2_17279, Value((-0.08)), add(soft9_17260, Value((0.2 * (1.0 - num(up6_17281)))))}; call(G.ease_259, undefined, t28716, uint32_t(3)); }); (num(t28719) * num(({ const Value t28717[] = {y_17274, Value((num(base10_17285) - 0.03)), ({ Value t28718 = add(base10_17285, Value(0.045)); add(t28718, Value((0.03 * num(wisp_17262)))); })}; call(G.ease_259, undefined, t28717, uint32_t(3)); }))); })));
(void)(G.H2_1635 = ({ Value t28722 = z_17280; add(t28722, Value(({ double t28721 = ((({ double t28720 = (0.07 * num(g_17282)); (t28720 + (0.026 * num(g2_17283))); }) * num(bump3_17267)) * num(rough_17259)); (t28721 * (0.4 + (0.6 * num(body3_17286)))); }))); }));
(void)(G.O_1636 = Value(({ double t28726 = ({ double t28725 = ({ double t28724 = (num(dark5_17263) * (1.0 - num(({ const Value t28723[] = {y_17274, foot8_17257, add(foot8_17257, Value((0.42 * num(high4_17264))))}; call(G.ease_259, undefined, t28723, uint32_t(3)); })))); (t28724 * (0.55 + (0.45 * num(body3_17286)))); }); (t28725 + ((0.2 * (1.0 - num(g_17282))) * num(body3_17286))); }); (t28726 + (0.05 * num(s2_17276))); })));
return undefined;
}
// function 55141
Value w1881(const Call& c) { Globals& G = *now_; (void)c;     Value p2_18395 = c[0]; 
for (Walk t30744(listed({Value((-1.0)), Value(1.0)})); t30744.next();) { Value d_18396 = t30744.now();
{
(void)({ const Value t30745 = p2_18395; ({ const Value t30746[] = {glue({TX(1801), Value((num(d_18396) * 0.06)), TX(1802), Value((num(d_18396) * 0.1)), TX(1803), Value((num(d_18396) * 0.1)), TX(1804)}), Value(0.0), TX(1805), Value(0.013)}; invoke(t30745, NM(248), SITE(20083), t30746, uint32_t(4)); }); });
(void)({ const Value t30747 = p2_18395; ({ const Value t30748[] = {listed({listed({Value(0.0), Value(0.0)}), listed({Value((num(d_18396) * 0.05)), Value((-0.12))})}), TX(1805), Value(0.012)}; invoke(t30747, NM(204), SITE(20084), t30748, uint32_t(3)); }); });
}
}
(void)({ const Value t30749 = p2_18395; ({ const Value t30750[] = {listed({listed({Value((-0.05)), Value((-0.12))}), listed({Value((-0.02)), Value((-0.09))}), listed({Value(0.02), Value((-0.13))})}), TX(1805), Value(0.009)}; invoke(t30749, NM(204), SITE(20085), t30750, uint32_t(3)); }); });
(void)({ const Value t30751 = p2_18395; ({ const Value t30752[] = {Value(0.0), Value(0.0), Value(0.015), TX(1806), G.INK5_1829, Value(0.003)}; invoke(t30751, NM(143), SITE(20086), t30752, uint32_t(6)); }); });
return undefined;
}
// function 55463
Value w1892(const Call& c) { Globals& G = *now_; (void)c;   const Value sd_18441 = c.fn->held_()[0];  Value X_18470 = c[0]; 
return Value((0.5 + (0.3 * num(({ const Value t31117[] = {sd_18441, Value(1013.0), Value((num(X_18470) / 7.0))}; call(G.noise_261, undefined, t31117, uint32_t(3)); })))));
}
// e0 56256
double f1960(Value X_18991, Value world_18967, Value noise4_18976, Value sd_18980, Value calm2_18986) { Globals& G = *now_; 
return ({ double t31858 = ({ double t31856 = (num(({ const Value t31852[] = {({ const Value t31853 = world_18967; ({ const Value t31854[] = {X_18991}; invoke(t31853, NM(147), SITE(20781), t31854, uint32_t(1)); }); })}; call(G.nearOf_274, undefined, t31852, uint32_t(1)); })) - 0.25); (t31856 - (0.55 * num(({ const Value t31855[] = {sd_18980, Value(1741.0), Value((num(X_18991) / 7.0))}; call(noise4_18976, undefined, t31855, uint32_t(3)); })))); }); (t31858 - ((0.3 * num(({ const Value t31857[] = {sd_18980, Value(1742.0), Value((num(X_18991) / 1.9))}; call(noise4_18976, undefined, t31857, uint32_t(3)); }))) * num(calm2_18986))); });
}
Value w1960(const Call& c) { (void)c; const Value world_18967 = c.fn->held_()[0]; const Value noise4_18976 = c.fn->held_()[1]; const Value sd_18980 = c.fn->held_()[2]; const Value calm2_18986 = c.fn->held_()[3]; return Value(f1960(c[0], world_18967, noise4_18976, sd_18980, calm2_18986)); }
// function 56431
Value w2010(const Call& c) { (void)c;     Value q2_19179 = c[0]; 
return Value((f2003(q2_19179) && f2001(q2_19179)));
}
// lit7 56581
bool f2036(Value k_19306, Value now4_19303) { 
return (equal(k_19306, now4_19303) || (equal(now4_19303, TX(47)) && !equal(k_19306, TX(44))));
}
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
// outdoors 61580
Value f2289(Value f4_21740, Box* inTunnel_20017, Box* tunnels_20046, Box* c2_19900, Value box10_19901, Box* right_19935, Box* bot_19934, Box* X02_20035, Box* X12_20036, Box* PX_19936, Box* PY_19937, Value world_19902, Box* carX_19931, Box* s2_19923, Box* f3_19921, Box* dz_19913, Box* yh_19933, Box* H0_19930) { 
Value l_21741 = (truthy(inTunnel_20017->v) ? Value(array()) : ({ const Value t38741 = ({ const Value t38739 = ({ const Value t38737 = tunnels_20046->v; ({ const Value t38738[] = {Value(function(w2290, "", 1, {}, 2))}; invoke(t38737, NM(53), SITE(24728), t38738, uint32_t(1)); }); }); ({ const Value t38740[] = {Value(function(w2291, "", 1, {Value(reinterpret_cast<uint64_t>(X02_20035), 0), Value(reinterpret_cast<uint64_t>(X12_20036), 0), Value(reinterpret_cast<uint64_t>(PX_19936), 0), Value(reinterpret_cast<uint64_t>(PY_19937), 0), world_19902, Value(reinterpret_cast<uint64_t>(carX_19931), 0), Value(reinterpret_cast<uint64_t>(s2_19923), 0), Value(reinterpret_cast<uint64_t>(f3_19921), 0), Value(reinterpret_cast<uint64_t>(dz_19913), 0), Value(reinterpret_cast<uint64_t>(yh_19933), 0), Value(reinterpret_cast<uint64_t>(H0_19930), 0)}, 2))}; invoke(t38739, NM(16), SITE(24729), t38740, uint32_t(1)); }); }); ({ const Value t38742[] = {Value(function(w2292, "", 1, {}, 2))}; invoke(t38741, NM(53), SITE(24730), t38742, uint32_t(1)); }); }));
if (!truthy(lengthOf(l_21741, SITE(24731)))) {
return ({ call(f4_21740, undefined, nullptr, uint32_t(0)); undefined; });
}
(void)({ const Value t38743 = c2_19900->v; invoke(t38743, NM(35), SITE(24732), nullptr, uint32_t(0)); });
(void)({ const Value t38744 = c2_19900->v; invoke(t38744, NM(180), SITE(24733), nullptr, uint32_t(0)); });
(void)({ const Value t38745 = c2_19900->v; ({ const Value t38746[] = {get(box10_19901, NM(7), SITE(24734)), get(box10_19901, NM(8), SITE(24735))}; invoke(t38745, NM(187), SITE(24736), t38746, uint32_t(2)); }); });
(void)({ const Value t38747 = c2_19900->v; ({ const Value t38748[] = {right_19935->v, get(box10_19901, NM(8), SITE(24737))}; invoke(t38747, NM(186), SITE(24738), t38748, uint32_t(2)); }); });
(void)({ const Value t38749 = c2_19900->v; ({ const Value t38750[] = {right_19935->v, add(bot_19934->v, Value(2.0))}; invoke(t38749, NM(186), SITE(24739), t38750, uint32_t(2)); }); });
(void)({ const Value t38751 = c2_19900->v; ({ const Value t38752[] = {get(box10_19901, NM(7), SITE(24740)), add(bot_19934->v, Value(2.0))}; invoke(t38751, NM(186), SITE(24741), t38752, uint32_t(2)); }); });
(void)({ const Value t38753 = c2_19900->v; invoke(t38753, NM(185), SITE(24742), nullptr, uint32_t(0)); });
for (Walk t38754(l_21741); t38754.next();) { Value q2_21745 = t38754.now();
{
(void)({ const Value t38755 = c2_19900->v; ({ const Value t38756[] = {element(element(q2_21745, 0.0), 0.0), add(bot_19934->v, Value(2.0))}; invoke(t38755, NM(187), SITE(24743), t38756, uint32_t(2)); }); });
(void)({ const Value t38757 = c2_19900->v; ({ const Value t38758[] = {element(element(q2_21745, (num(lengthOf(q2_21745, SITE(24744))) - 1.0)), 0.0), add(bot_19934->v, Value(2.0))}; invoke(t38757, NM(186), SITE(24745), t38758, uint32_t(2)); }); });
{ double i_21746 = (num(lengthOf(q2_21745, SITE(24746))) - 1.0);
for (; (i_21746 >= 0.0); (i_21746 = (i_21746 - 1.0))) {
(void)({ const Value t38760 = c2_19900->v; ({ const Value t38761[] = {element(element(q2_21745, i_21746), 0.0), element(element(q2_21745, i_21746), 1.0)}; invoke(t38760, NM(186), SITE(24747), t38761, uint32_t(2)); }); });
} }
(void)({ const Value t38762 = c2_19900->v; invoke(t38762, NM(185), SITE(24748), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t38763 = c2_19900->v; invoke(t38763, NM(317), SITE(24749), nullptr, uint32_t(0)); });
(void)call(f4_21740, undefined, nullptr, uint32_t(0));
(void)({ const Value t38764 = c2_19900->v; invoke(t38764, NM(40), SITE(24750), nullptr, uint32_t(0)); });
return undefined;
}
// tone 62130
Value w2336(const Call& c) { Globals& G = *now_; (void)c;   const double kin5_22030 = num(c.fn->held_()[0]); Box* tone3_20000 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value z_22026 = c.fn->held_()[2]; Box* L3_19957 = reinterpret_cast<Box*>(c.fn->held_()[3].b); const Value o_22025 = c.fn->held_()[4]; Box* ground5_19993 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* airy2_19998 = reinterpret_cast<Box*>(c.fn->held_()[6].b); const Value st4_19903 = c.fn->held_()[7]; Box* here3_19928 = reinterpret_cast<Box*>(c.fn->held_()[8].b);  Value h5_22062 = c[0]; 
return ({ const Value t39661[] = {f2329(h5_22062, kin5_22030, tone3_20000, z_22026, L3_19957, o_22025, ground5_19993, airy2_19998, st4_19903, here3_19928)}; call(G.css2_1896, undefined, t39661, uint32_t(1)); });
}
// PX 58311
Value f2364(Value X_22328, Value z_22329, Box* carX_19931, Box* s2_19923, Box* f3_19921, Box* dz_19913) { 
return add(carX_19931->v, Value(({ double t40286 = ((num(X_22328) - num(s2_19923->v)) * num(f3_19921->v)); (t40286 / num(add(z_22329, dz_19913->v))); })));
}
Value w2364(const Call& c) { (void)c; Box* carX_19931 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* s2_19923 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* f3_19921 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* dz_19913 = reinterpret_cast<Box*>(c.fn->held_()[3].b); return Value(f2364(c[0], c[1], carX_19931, s2_19923, f3_19921, dz_19913)); }
// fan3 58312
Value f2368(Value x_22334, Value y_22335, Value ux_22336, Value uy_22337, Value most2_22338, Box* facing_19944, Box* sunX_19942, Box* yh_19933) { Globals& G = *now_; 
return ((less(facing_19944->v, Value(0.0), 1) && less(uy_22337, Value(0.0), 1)) ? ({ const Value t40291[] = {ux_22336, ({ const Value t40292[] = {Value(({ double t40293 = (num(uy_22337) * (num(x_22334) - num(sunX_19942->v))); (t40293 / Jmax(6.0, (num(y_22335) - num(yh_19933->v)))); })), Value((-num(most2_22338))), most2_22338}; call(G.clamp4_256, undefined, t40292, uint32_t(3)); }), facing_19944->v}; call(G.mix3_257, undefined, t40291, uint32_t(3)); }) : ux_22336);
}
// function 62184
Value w2474(const Call& c) { (void)c;   Box* mine5_20167 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value q2_22765 = c[0]; 
return ({ const Value t40750 = mine5_20167->v; ({ const Value t40751[] = {q2_22765}; invoke(t40750, NM(313), SITE(25936), t40751, uint32_t(1)); }); });
}
// r 66082
Value f2557(double e_23266, Value sd_23249, Value n3_23236, Box* i_23256) { Globals& G = *now_; 
return ({ const Value t41830[] = {sd_23249, Value(((1700.0 + (num(n3_23236) * 20.0)) + e_23266)), i_23256->v}; call(G.hash_260, undefined, t41830, uint32_t(3)); });
}
// foot8 68102
Value f2646(Value K2_23948, Value P16_23949, Value glow_2_23950, Value k_23909, Value W9_23907, Value H6_23908, Value tops2_23917) { Globals& G = *now_; 
if (equal(k_23909, Value(6.0))) {
for (Walk t43165(listed({listed({Value(0.0), Value(0.82)}), listed({Value(0.36), Value(1.0)}), listed({Value(0.7), Value(0.9)})})); t43165.next();) { const Value t43166 = listOf(t43165.now()); Value a2_23951 = element(t43166, 0.0); Value h4_23952 = element(t43166, 1.0);
{
double w_23953 = 0.32; double d_23954 = ((w_23953 * 0.3) * num(W9_23907));
(void)({ const Value t43167[] = {K2_23948, P16_23949, listed({listed({Value((num(W9_23907) * num(a2_23951))), Value(0.0)}), listed({Value((num(W9_23907) * num(a2_23951))), Value(((num(H6_23908) * num(h4_23952)) - d_23954))}), listed({Value((num(W9_23907) * num(add(a2_23951, Value((w_23953 * 0.2)))))), Value((num(H6_23908) * num(h4_23952)))}), listed({Value((num(W9_23907) * num(add(a2_23951, Value((w_23953 * 0.8)))))), Value((num(H6_23908) * num(h4_23952)))}), listed({Value((num(W9_23907) * num(add(a2_23951, Value(w_23953))))), Value(((num(H6_23908) * num(h4_23952)) - d_23954))}), listed({Value((num(W9_23907) * num(add(a2_23951, Value(w_23953))))), Value(0.0)})}), glow_2_23950, Value(0.42)}; call(G.LIT3_2255, undefined, t43167, uint32_t(5)); });
}
}
} else {
(void)({ const Value t43168[] = {K2_23948, P16_23949, ({ Arr* t43169 = array(3); t43169->push(listed({Value(0.0), Value(0.0)})); spread(t43169, ({ const Value t43170 = tops2_23917; ({ const Value t43171[] = {Value(function(w2647, "", 1, {W9_23907, H6_23908}, 2))}; invoke(t43170, NM(16), SITE(27549), t43171, uint32_t(1)); }); })); t43169->push(listed({W9_23907, Value(0.0)})); Value{t43169}; }), glow_2_23950, Value(0.42)}; call(G.LIT3_2255, undefined, t43168, uint32_t(5)); });
}
return undefined;
}
// function 68406
Value w2688(const Call& c) { (void)c;   const double X_24146 = num(c.fn->held_()[0]); const double G17_24140 = num(c.fn->held_()[1]);  Value q2_24150 = c[0]; 
return Value((((equal(get(q2_24150, NM(57), SITE(27861)), TX(204)) && less(get(q2_24150, NM(139), SITE(27862)), Value(210.0), 0)) && ((X_24146 + G17_24140) > (num(get(q2_24150, NM(78), SITE(27863))) - 46.0))) && less(Value(X_24146), add(get(q2_24150, NM(78), SITE(27864)), Value(60.0)), 0)));
}
// function 73742
Value w2750(const Call& c) { (void)c;   const Value x_24561 = c.fn->held_()[0]; const Value w_24562 = c.fn->held_()[1]; const Value h4_24563 = c.fn->held_()[2];  Value a2_24576 = c[0]; 
return listed({listed({add(x_24561, Value((num(a2_24576) * num(w_24562)))), Value(0.0)}), listed({add(x_24561, Value((num(a2_24576) * num(w_24562)))), Value((num(h4_24563) - 0.3))})});
}
// crop 76625
Value f2850(Value d_25300, Value high4_25301) { if (missing(high4_25301)) high4_25301 = Value(0.0); 
(void)(d_25300 = Value(Jmod((Jmod(num(d_25300), 365.0) + 365.0), 365.0)));
Value l_25302 = (truthy(high4_25301) ? listed({listed({Value(142.0), Value(172.0), TX(66)}), listed({Value(172.0), Value(192.0), TX(37)}), listed({Value(192.0), Value(248.0), TX(44)}), listed({Value(248.0), Value(282.0), TX(2064)})}) : listed({listed({Value(12.0), Value(28.0), TX(66)}), listed({Value(28.0), Value(48.0), TX(37)}), listed({Value(48.0), Value(108.0), TX(44)}), listed({Value(108.0), Value(138.0), TX(2064)}), listed({Value(152.0), Value(166.0), TX(66)}), listed({Value(166.0), Value(186.0), TX(37)}), listed({Value(186.0), Value(246.0), TX(44)}), listed({Value(246.0), Value(278.0), TX(2064)}), listed({Value(318.0), Value(365.0), TX(66)})}));
for (Walk t46156(l_25302); t46156.next();) { const Value t46157 = listOf(t46156.now()); Value a2_25303 = element(t46157, 0.0); Value b_25304 = element(t46157, 1.0); Value k_25305 = element(t46157, 2.0);
if ((less(d_25300, a2_25303, 3) && less(d_25300, b_25304, 0))) {
return listed({k_25305, Value(({ double t46158 = (num(d_25300) - num(a2_25303)); (t46158 / (num(b_25304) - num(a2_25303))); }))});
}
}
return listed({TX(2065), Value(0.5)});
}
Value w2850(const Call& c) { (void)c;  return Value(f2850(c[0], c[1])); }
// function 76935
Value w2860(const Call& c) { (void)c;   const Value c2_25315 = c.fn->held_()[0];   
return ({ const Value t46283 = c2_25315; invoke(t46283, NM(182), SITE(29469), nullptr, uint32_t(0)); });
}
// function 77239
Value w2889(const Call& c) { (void)c;   const double m3_25589 = num(c.fn->held_()[0]);  Value q2_25615 = c[0]; 
return Value(({ Value t46859 = element(q2_25615, 1.0); (num(t46859) - (num(element(q2_25615, 2.0)) * m3_25589)); }));
}
// open11 79327
Value f2945(double X_26102, Value world_26090, Value sd_26093, Value K_26077, Value z_26078) { Globals& G = *now_; 
return ({ const Value t47969 = ({ const Value t47966 = ({ const Value t47963 = ({ const bool t47960 = (less(({ const Value t47955 = world_26090; ({ const Value t47956[] = {Value(X_26102), Value(function(w2946, "", 1, {}, 2))}; invoke(t47955, NM(329), SITE(30452), t47956, uint32_t(2)); }); }), Value(0.55), 1) && less(({ const Value t47957[] = {sd_26093, Value(2321.0), Value((X_26102 / 700.0))}; call(G.noise_261, undefined, t47957, uint32_t(3)); }), Value((-0.42)), 1)); !t47960 ? Value(t47960) : ({ const Value t47958 = K_26077; ({ const Value t47959[] = {Value(X_26102), Value(26.0)}; invoke(t47958, NM(332), SITE(30453), t47959, uint32_t(2)); }); }); }); !truthy(t47963) ? t47963 : Value(!truthy(({ const Value t47961 = get(K_26077, NM(218), SITE(30454)); ({ const Value t47962[] = {Value(function(w2947, "", 1, {Value(X_26102)}, 2))}; invoke(t47961, NM(56), SITE(30455), t47962, uint32_t(1)); }); }))); }); !truthy(t47966) ? t47966 : Value(less(({ const Value t47964 = get(K_26077, NM(79), SITE(30456)); ({ const Value t47965[] = {Value(X_26102), z_26078}; invoke(t47964, NM(399), SITE(30457), t47965, uint32_t(2)); }); }), Value(0.8), 1)); }); !truthy(t47969) ? t47969 : Value(less(({ const Value t47967 = get(K_26077, NM(79), SITE(30458)); ({ const Value t47968[] = {Value(X_26102), z_26078}; invoke(t47967, NM(333), SITE(30459), t47968, uint32_t(2)); }); }), Value(1.0), 0)); });
}
// skyline3 79414
Value w2948(const Call& c) { Globals& G = *now_; (void)c;     Value K_26155 = c[0]; Value z_26156 = c[1]; Value i0_26157 = c[2]; Value N8_26158 = c[3]; Value x02_26159 = c[4]; Value dx_26160 = c[5]; Value SP_26161 = c[6]; Value Y_26162 = c[7]; 
const Value t47971 = K_26155; needObject(t47971); Value c2_26163 = get(t47971, NM(160), SITE(30463)); Value L3_26164 = get(t47971, NM(192), SITE(30464)); Value css12_26165 = get(t47971, NM(263), SITE(30465)); Value mixc17_26166 = get(t47971, NM(264), SITE(30466)); Value tone3_26167 = get(t47971, NM(313), SITE(30467)); Value sd_26168 = get(get(K_26155, NM(150), SITE(30468)), NM(137), SITE(30469)); double G17_26169 = (less(z_26156, Value(1500.0), 1) ? 46.0 : (less(z_26156, Value(600.0), 1) ? 44.0 : 40.0)); double m3_26170 = ({ Value t47972 = get(K_26155, NM(202), SITE(30470)); (num(t47972) / num(add(z_26156, get(K_26155, NM(314), SITE(30471))))); }); Value q0_26171 = ({ const Value t47973 = listed({listed({Value(176.0), Value(178.0), Value(176.0)}), listed({Value(150.0), Value(166.0), Value(178.0)}), listed({Value(198.0), Value(184.0), Value(160.0)}), listed({Value(140.0), Value(148.0), Value(158.0)})}); ({ const Value t47974[] = {Value(function(w2949, "", 1, {css12_26165, mixc17_26166, tone3_26167, z_26156, L3_26164}, 2))}; invoke(t47973, NM(16), SITE(30472), t47974, uint32_t(1)); }); }); Value ink2_26172 = ({ const Value t47975[] = {get(K_26155, NM(49), SITE(30473)), Value((0.4 * (1.0 - num(({ const Value t47976 = K_26155; ({ const Value t47977[] = {z_26156}; invoke(t47976, NM(319), SITE(30474), t47977, uint32_t(1)); }); })))))}; call(css12_26165, undefined, t47975, uint32_t(2)); });
(void)({ const double t47978 = 0.7; set(c2_26163, NM(183), Value(t47978), SITE(30475)); t47978; });
{ Box* i_26174 = box(Value((std::floor(((num(i0_26157) * num(dx_26160)) / G17_26169)) - 1.0)));
for (bool t47979 = false;; t47979 = true) { if (t47979) { i_26174 = box(i_26174->v); (i_26174->v = Value((num(i_26174->v) + 1.0)));
 } if (!({ Value t47980 = i_26174->v; less(t47980, Value((std::ceil(((num(add(i0_26157, N8_26158)) * num(dx_26160)) / G17_26169)) + 1.0)), 2); })) break;
{
double X_26176 = (num(i_26174->v) * G17_26169); double on13_26177 = ({ Value t47985 = ({ const Value t47981 = get(K_26155, NM(150), SITE(30476)); ({ const Value t47982[] = {Value(X_26176), Value(function(w2951, "", 1, {}, 2))}; invoke(t47981, NM(329), SITE(30477), t47982, uint32_t(2)); }); }); (num(t47985) * (0.35 + (0.65 * num(({ const Value t47983[] = {({ const Value t47984[] = {sd_26168, add(Value(2341.0), z_26156), Value((X_26176 / 900.0))}; call(G.noise_261, undefined, t47984, uint32_t(3)); }), Value((-0.5)), Value(0.2)}; call(G.ease_259, undefined, t47983, uint32_t(3)); }))))); });
if (((on13_26177 < 0.12) || less(f2950(0.0, sd_26168, z_26156, i_26174), Value(0.82), 1))) {
continue;
}
double h4_26178 = (({ double t47987 = (16.0 + (40.0 * num(f2950(1.0, sd_26168, z_26156, i_26174)))); (t47987 + ({ double t47986 = (less(z_26156, Value(600.0), 1) ? 190.0 : 70.0); (t47986 * Jpow(num(f2950(2.0, sd_26168, z_26156, i_26174)), 4.0)); })); }) * on13_26177); double w_26179 = (16.0 + (18.0 * num(f2950(3.0, sd_26168, z_26156, i_26174)))); Value x_26180 = ({ const Value t47988 = K_26155; ({ const Value t47989[] = {Value(X_26176), z_26156}; invoke(t47988, NM(323), SITE(30478), t47989, uint32_t(2)); }); }); Value y_26181 = add(element(Y_26162, ({ const Value t47990[] = {Value(Jround(((num(x_26180) - num(x02_26159)) / num(SP_26161)))), Value(0.0), Value((num(N8_26158) - 1.0))}; call(G.clamp4_256, undefined, t47990, uint32_t(3)); })), Value(2.0));
if ((((less(x_26180, get(K_26155, NM(327), SITE(30479)), 1) || ({ Value t47991 = add(x_26180, Value((w_26179 * m3_26170))); less(t47991, get(get(K_26155, NM(113), SITE(30480)), NM(7), SITE(30481)), 0); })) || ((h4_26178 * m3_26170) < 2.0)) || (less(({ const Value t47992 = get(K_26155, NM(79), SITE(30482)); ({ const Value t47993[] = {Value(X_26176), z_26156}; invoke(t47992, NM(54), SITE(30483), t47993, uint32_t(2)); }); }), Value(1.0), 0) && less(({ const Value t47994 = get(K_26155, NM(150), SITE(30484)); ({ const Value t47995[] = {Value(X_26176)}; invoke(t47994, NM(42), SITE(30485), t47995, uint32_t(1)); }); }), Value(1.5), 1)))) {
continue;
}
(void)({ const Value t47996[] = {K_26155, glue({TX(1597), z_26156, TX(129), i_26174->v}), x_26180, y_26181, Value(m3_26170), listed({Value(((-3.0) / m3_26170)), Value((h4_26178 + (3.0 / m3_26170))), Value((w_26179 + (3.0 / m3_26170))), Value((3.0 / m3_26170))}), Value(function(w2952, "", 1, {q0_26171, y_26181, Value(h4_26178), Value(m3_26170), x_26180, Value(w_26179), ink2_26172, sd_26168, Value(reinterpret_cast<uint64_t>(i_26174), 0), z_26156, L3_26164, css12_26165}, 2)), Value(function(w2953, "", 0, {}, 2))}; call(G.kept4_1952, undefined, t47996, uint32_t(8)); });
}
} }
return undefined;
}
// function 86473
Value w3064(const Call& c) { (void)c;   const Value c2_27288 = c.fn->held_()[0]; const Value P15_27280 = c.fn->held_()[1]; const Value a2_27281 = c.fn->held_()[2]; const Value h4_27282 = c.fn->held_()[3];  const Value t50332 = listOf(c[0]); Value x_27297 = element(t50332, 0.0); Value y_27298 = element(t50332, 1.0); Value i_27299 = c[1]; 
return ({ const Value t50333 = c2_27288; const Value t50334 = element(t50333, (truthy(i_27299) ? TX(116) : TX(117))); ({ const Value t50335[] = {({ const Value t50336 = P15_27280; ({ const Value t50337[] = {add(a2_27281, Value((num(x_27297) * num(h4_27282))))}; invoke(t50336, NM(114), SITE(31767), t50337, uint32_t(1)); }); }), ({ const Value t50338 = P15_27280; ({ const Value t50339[] = {Value((num(y_27298) * num(h4_27282)))}; invoke(t50338, NM(271), SITE(31768), t50339, uint32_t(1)); }); })}; call(t50334, t50333, t50335, uint32_t(2)); }); });
}
// sloughs 87595
Value f3095(Value K_27487, Value water5_27488, Value weed_27489) { Globals& G = *now_; 
const Value t50753 = K_27487; needObject(t50753); Value c2_27490 = get(t50753, NM(160), SITE(31992)); Value css12_27491 = get(t50753, NM(263), SITE(31993)); Value mixc17_27492 = get(t50753, NM(264), SITE(31994)); Value L3_27493 = get(t50753, NM(192), SITE(31995)); Value world_27494 = get(t50753, NM(150), SITE(31996)); Value PX_27495 = get(t50753, NM(323), SITE(31997)); Value PY_27496 = get(t50753, NM(324), SITE(31998)); Value box10_27497 = get(t50753, NM(113), SITE(31999)); Value right_27498 = get(t50753, NM(327), SITE(32000)); Value f3_27499 = get(t50753, NM(202), SITE(32001)); Value dz_27500 = get(t50753, NM(314), SITE(32002)); double m3_27501 = (num(f3_27499) / num(add(Value(68.0), dz_27500))); double a2_27502 = (std::floor(({ double t50757 = ({ Value t50756 = get(K_27487, NM(78), SITE(32003)); (num(t50756) - (({ Value t50755 = ({ const Value t50754[] = {get(K_27487, NM(78), SITE(32004)), Value(68.0)}; call(PX_27495, undefined, t50754, uint32_t(2)); }); (num(t50755) - num(get(box10_27497, NM(7), SITE(32005)))); }) / m3_27501)); }); (t50757 / G.POOL2_2845); })) - 1.0); double b_27503 = (std::ceil(({ Value t50760 = ({ Value t50759 = get(K_27487, NM(78), SITE(32006)); add(t50759, Value(((num(right_27498) - num(({ const Value t50758[] = {get(K_27487, NM(78), SITE(32007)), Value(68.0)}; call(PX_27495, undefined, t50758, uint32_t(2)); }))) / m3_27501))); }); (num(t50760) / G.POOL2_2845); })) + 1.0);
{ Box* i_27504 = box(Value(a2_27502));
for (bool t50761 = false;; t50761 = true) { if (t50761) { i_27504 = box(i_27504->v); (i_27504->v = Value((num(i_27504->v) + 1.0)));
 } if (!less(i_27504->v, Value(b_27503), 2)) break;
{
Value q2_27505 = ({ const Value t50762[] = {get(world_27494, NM(137), SITE(32008)), i_27504->v}; call(G.pool3_2846, undefined, t50762, uint32_t(2)); });
if ((!truthy(q2_27505) || less(({ const Value t50763[] = {K_27487, element(q2_27505, 0.0), TX(2135)}; call(G.share6_2852, undefined, t50763, uint32_t(3)); }), Value(0.5), 0))) {
continue;
}
Value H6_27506 = ({ const Value t50764[] = {K_27487, element(q2_27505, 0.0)}; call(G.levOf_2851, undefined, t50764, uint32_t(2)); });
(void)({ const Value t50766 = ({ const Value t50765[] = {weed_27489}; call(css12_27491, undefined, t50765, uint32_t(1)); }); set(c2_27490, NM(27), t50766, SITE(32009)); t50766; });
(void)f3096(1.06, c2_27490, i_27504, PX_27495, q2_27505, PY_27496, H6_27506);
(void)({ const Value t50767 = c2_27490; invoke(t50767, NM(182), SITE(32010), nullptr, uint32_t(0)); });
(void)({ const Value t50769 = ({ const Value t50768[] = {water5_27488}; call(css12_27491, undefined, t50768, uint32_t(1)); }); set(c2_27490, NM(27), t50769, SITE(32011)); t50769; });
(void)f3096(1.0, c2_27490, i_27504, PX_27495, q2_27505, PY_27496, H6_27506);
(void)({ const Value t50770 = c2_27490; invoke(t50770, NM(182), SITE(32012), nullptr, uint32_t(0)); });
if (less(get(L3_27493, NM(293), SITE(32013)), Value(0.05), 1)) {
{
(void)({ const Value t50773 = ({ const Value t50771[] = {({ const Value t50772[] = {get(L3_27493, NM(303), SITE(32014)), G.WHITE17_2814, Value(0.3)}; call(mixc17_27492, undefined, t50772, uint32_t(3)); }), Value((0.26 * num(get(L3_27493, NM(293), SITE(32015)))))}; call(css12_27491, undefined, t50771, uint32_t(2)); }); set(c2_27490, NM(27), t50773, SITE(32016)); t50773; });
(void)({ const Value t50774 = c2_27490; invoke(t50774, NM(180), SITE(32017), nullptr, uint32_t(0)); });
{ double e_27513 = 0.0;
for (; (e_27513 < 5.0); (e_27513 = (e_27513 + 1.0))) {
{
double z_27514 = (60.0 + (6.0 * num(({ const Value t50776[] = {i_27504->v, Value(e_27513), Value(7.0)}; call(G.hash_260, undefined, t50776, uint32_t(3)); }))));
(void)({ const Value t50777 = c2_27490; ({ const Value t50778[] = {({ const Value t50779[] = {({ Value t50782 = element(q2_27505, 0.0); add(t50782, Value(({ double t50781 = (num(element(q2_27505, 1.0)) * 1.3); (t50781 * (num(({ const Value t50780[] = {i_27504->v, Value(e_27513), Value(8.0)}; call(G.hash_260, undefined, t50780, uint32_t(3)); })) - 0.5)); }))); }), Value(z_27514)}; call(PX_27495, undefined, t50779, uint32_t(2)); }), ({ const Value t50783[] = {H6_27506, Value(z_27514)}; call(PY_27496, undefined, t50783, uint32_t(2)); }), Value(((3.0 + (5.0 * num(({ const Value t50784[] = {i_27504->v, Value(e_27513), Value(9.0)}; call(G.hash_260, undefined, t50784, uint32_t(3)); })))) * m3_27501)), Value(0.9)}; invoke(t50777, NM(245), SITE(32018), t50778, uint32_t(4)); }); });
}
} }
(void)({ const Value t50785 = c2_27490; invoke(t50785, NM(182), SITE(32019), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t50790 = ({ const Value t50786[] = {({ const Value t50787[] = {weed_27489, ({ const Value t50788 = L3_27493; ({ const Value t50789[] = {listed({Value(152.0), Value(168.0), Value(105.0)})}; invoke(t50788, NM(297), SITE(32020), t50789, uint32_t(1)); }); }), Value(0.4)}; call(mixc17_27492, undefined, t50787, uint32_t(3)); })}; call(css12_27491, undefined, t50786, uint32_t(1)); }); set(c2_27490, NM(27), t50790, SITE(32021)); t50790; });
(void)({ const Value t50791 = c2_27490; invoke(t50791, NM(180), SITE(32022), nullptr, uint32_t(0)); });
{ double e_27515 = 0.0;
for (; (e_27515 < 9.0); (e_27515 = (e_27515 + 1.0))) {
{
double z_27516 = (59.5 + (7.0 * num(({ const Value t50793[] = {i_27504->v, Value(e_27515), Value(10.0)}; call(G.hash_260, undefined, t50793, uint32_t(3)); })))); Value x_27517 = ({ const Value t50794[] = {({ Value t50797 = element(q2_27505, 0.0); add(t50797, Value(({ double t50796 = (num(element(q2_27505, 1.0)) * 1.5); (t50796 * (num(({ const Value t50795[] = {i_27504->v, Value(e_27515), Value(11.0)}; call(G.hash_260, undefined, t50795, uint32_t(3)); })) - 0.5)); }))); }), Value(z_27516)}; call(PX_27495, undefined, t50794, uint32_t(2)); }); double w_27518 = ((0.3 + (0.4 * num(({ const Value t50798[] = {i_27504->v, Value(e_27515), Value(12.0)}; call(G.hash_260, undefined, t50798, uint32_t(3)); })))) * m3_27501);
(void)({ const Value t50799 = c2_27490; ({ const Value t50800[] = {add(x_27517, Value(w_27518)), ({ const Value t50801[] = {H6_27506, Value(z_27516)}; call(PY_27496, undefined, t50801, uint32_t(2)); })}; invoke(t50799, NM(187), SITE(32023), t50800, uint32_t(2)); }); });
(void)({ const Value t50802 = c2_27490; ({ const Value t50803[] = {x_27517, ({ const Value t50804[] = {H6_27506, Value(z_27516)}; call(PY_27496, undefined, t50804, uint32_t(2)); }), Value(w_27518), Value(Jmax(0.6, (w_27518 * 0.22))), Value(0.0), Value(0.0), Value(G.TAU44_2813)}; invoke(t50802, NM(181), SITE(32024), t50803, uint32_t(7)); }); });
}
} }
(void)({ const Value t50805 = c2_27490; invoke(t50805, NM(182), SITE(32025), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// function 92608
Value w3189(const Call& c) { (void)c;     Value v2_28343 = c[0]; 
return Value((num(v2_28343) * 0.7));
}
// line9 92863
Value f3213(double h4_28530, double w_28531, Value col_28532, Value c2_28515, Value K_28510, double a2_28521, double z_28512, double G17_28524, double b_28522, Value Q6_28511, double H6_28513) { 
(void)({ const Value t53232 = c2_28515; invoke(t53232, NM(180), SITE(33470), nullptr, uint32_t(0)); });
(void)({ const Value t53233 = c2_28515; ({ const Value t53234[] = {({ const Value t53235 = K_28510; ({ const Value t53236[] = {Value(a2_28521), Value(z_28512)}; invoke(t53235, NM(323), SITE(33471), t53236, uint32_t(2)); }); }), f3212(a2_28521, h4_28530, K_28510, Q6_28511, H6_28513, z_28512)}; invoke(t53233, NM(187), SITE(33472), t53234, uint32_t(2)); }); });
{ double X_28533 = (std::ceil((a2_28521 / G17_28524)) * G17_28524);
for (; (X_28533 < b_28522); (void)(X_28533 = (X_28533 + G17_28524))) {
(void)({ const Value t53238 = c2_28515; ({ const Value t53239[] = {({ const Value t53240 = K_28510; ({ const Value t53241[] = {Value(X_28533), Value(z_28512)}; invoke(t53240, NM(323), SITE(33473), t53241, uint32_t(2)); }); }), f3212(X_28533, h4_28530, K_28510, Q6_28511, H6_28513, z_28512)}; invoke(t53238, NM(186), SITE(33474), t53239, uint32_t(2)); }); });
} }
(void)({ const Value t53242 = c2_28515; ({ const Value t53243[] = {({ const Value t53244 = K_28510; ({ const Value t53245[] = {Value(b_28522), Value(z_28512)}; invoke(t53244, NM(323), SITE(33475), t53245, uint32_t(2)); }); }), f3212(b_28522, h4_28530, K_28510, Q6_28511, H6_28513, z_28512)}; invoke(t53242, NM(186), SITE(33476), t53243, uint32_t(2)); }); });
(void)({ const Value t53246 = col_28532; set(c2_28515, NM(179), t53246, SITE(33477)); t53246; });
(void)({ const double t53247 = w_28531; set(c2_28515, NM(183), Value(t53247), SITE(33478)); t53247; });
(void)({ const Value t53248 = c2_28515; invoke(t53248, NM(184), SITE(33479), nullptr, uint32_t(0)); });
return undefined;
}
// function 93254
Value w3253(const Call& c) { Globals& G = *now_; (void)c;   const Value thing2_28690 = c.fn->held_()[0]; const double X_28766 = num(c.fn->held_()[1]); const double z_28768 = num(c.fn->held_()[2]); const Value busy3_28685 = c.fn->held_()[3]; const Value time_28683 = c.fn->held_()[4]; const Value r_28765 = c.fn->held_()[5]; const Value K_28678 = c.fn->held_()[6]; const Value seen2_28688 = c.fn->held_()[7]; const Value Q6_28679 = c.fn->held_()[8];   
(void)f3237(TX(2203), Value(X_28766), Value(z_28768), Value(6.0), Value(3.0), Value(1.0), G.PLAY_3047, seen2_28688, K_28678, Q6_28679);
if (less(busy3_28685, Value(0.4), 1)) {
{ double e_28778 = 0.0;
for (; (e_28778 < 3.0); (e_28778 = (e_28778 + 1.0))) {
{
double u_28779 = (std::sin(({ double t53800 = (num(time_28683) * (0.5 + (0.2 * num(({ const Value t53799[] = {Value((6.0 + e_28778))}; call(r_28765, undefined, t53799, uint32_t(1)); }))))); (t53800 + (e_28778 * 2.0)); })) * 2.6);
(void)f3219(K_28678, Value((X_28766 + u_28779)), Value((z_28768 - 0.3)), ({ Obj* t53801 = object(7); copyInto(t53801, f3216(Value(std::floor((num(({ const Value t53802[] = {Value((9.0 + e_28778))}; call(r_28765, undefined, t53802, uint32_t(1)); })) * 1000000.0))))); t53801->put(NM(164), Value(0.62)); t53801->put(NM(362), Value((e_28778 == 1.0))); t53801->put(NM(142), Value(Jmod(({ double t53803 = (num(time_28683) * 6.0); (t53803 + e_28778); }), 10000.0))); t53801->put(NM(145), Value(((std::cos(({ double t53805 = (num(time_28683) * (0.5 + (0.2 * num(({ const Value t53804[] = {Value((6.0 + e_28778))}; call(r_28765, undefined, t53804, uint32_t(1)); }))))); (t53805 + (e_28778 * 2.0)); })) > 0.0) ? 1.0 : (-1.0)))); t53801->put(NM(167), Value(0.0)); t53801->put(NM(50), Value(e_28778)); Value{t53801}; }), MISSING);
}
} }
}
return undefined;
}
// tram 93323
Value f3272(Value B13_28824, double end_28825, Value j_28826) { Globals& G = *now_; 
Value q2_28827 = (truthy(j_28826) ? listed({Value(196.0), Value(98.0), Value(62.0)}) : listed({Value(82.0), Value(132.0), Value(140.0)}));
(void)({ const Value t53907 = B13_28824; ({ const Value t53908[] = {(truthy(end_28825) ? ({ const Value t53909 = listed({listed({Value((-4.8)), Value(0.4)}), listed({Value((-4.8)), Value(3.3)}), listed({Value(2.8), Value(3.3)}), listed({Value(4.4), Value(2.6)}), listed({Value(4.8), Value(1.2)}), listed({Value(4.8), Value(0.4)})}); ({ const Value t53910[] = {Value(function(w3273, "", 1, {Value(end_28825)}, 2))}; invoke(t53909, NM(16), SITE(33897), t53910, uint32_t(1)); }); }) : listed({listed({Value((-4.8)), Value(0.4)}), listed({Value((-4.8)), Value(3.3)}), listed({Value(4.8), Value(3.3)}), listed({Value(4.8), Value(0.4)})})), listed({Value(220.0), Value(222.0), Value(218.0)}), Value(0.7)}; invoke(t53907, NM(275), SITE(33898), t53908, uint32_t(3)); }); });
(void)({ const Value t53911 = B13_28824; ({ const Value t53912[] = {Value((-4.7)), Value(0.5), Value(9.3), Value(0.55), q2_28827, Value(0.0)}; invoke(t53911, NM(113), SITE(33899), t53912, uint32_t(6)); }); });
(void)({ const Value t53913 = B13_28824; ({ const Value t53914[] = {Value((-4.4)), Value(1.35), Value((truthy(end_28825) ? 7.4 : 8.8)), Value(1.3), ({ const Value t53915 = B13_28824; ({ const Value t53916[] = {listed({Value(255.0), Value(230.0), Value(188.0)}), Value(1.0), Value(0.45)}; invoke(t53915, NM(132), SITE(33900), t53916, uint32_t(3)); }); }), Value(0.6)}; invoke(t53913, NM(113), SITE(33901), t53914, uint32_t(6)); }); });
{ double x_28829 = (-3.2);
for (; (x_28829 < 3.0); (void)(x_28829 = (x_28829 + 2.2))) {
(void)({ const Value t53918 = B13_28824; ({ const Value t53919[] = {listed({listed({Value(x_28829), Value(1.35)}), listed({Value(x_28829), Value(2.65)})}), listed({Value(90.0), Value(96.0), Value(102.0)}), Value(0.1)}; invoke(t53918, NM(49), SITE(33902), t53919, uint32_t(3)); }); });
} }
{ double i_28830 = 0.0;
for (; (i_28830 < 6.0); (i_28830 = (i_28830 + 1.0))) {
if (less(({ const Value t53921[] = {j_28826, Value((end_28825 + 3.0)), Value(i_28830)}; call(G.hash_260, undefined, t53921, uint32_t(3)); }), Value(0.7), 0)) {
{
double x_28831 = ((-3.8) + (i_28830 * 1.3));
(void)({ const Value t53922 = B13_28824; ({ const Value t53923[] = {Value(x_28831), Value(2.02), Value(0.16), (truthy(get(B13_28824, NM(146), SITE(33903))) ? ({ const Value t53924[] = {listed({Value(120.0), Value(84.0), Value(64.0)})}; call(G.css32_3042, undefined, t53924, uint32_t(1)); }) : listed({Value(140.0), Value(100.0), Value(78.0)}))}; invoke(t53922, NM(262), SITE(33904), t53923, uint32_t(4)); }); });
(void)({ const Value t53925 = B13_28824; ({ const Value t53926[] = {Value((x_28831 - 0.2)), Value(1.35), Value(0.4), Value(0.54), (truthy(get(B13_28824, NM(146), SITE(33905))) ? ({ const Value t53927[] = {listed({Value(70.0), Value(62.0), Value(66.0)})}; call(G.css32_3042, undefined, t53927, uint32_t(1)); }) : listed({Value(70.0), Value(78.0), Value(92.0)})), Value(0.0)}; invoke(t53925, NM(113), SITE(33906), t53926, uint32_t(6)); }); });
}
}
} }
if (truthy(end_28825)) {
(void)({ const Value t53928 = B13_28824; ({ const Value t53929[] = {Value(((end_28825 > 0.0) ? 4.3 : (-4.75))), Value(0.75), Value(0.45), Value(0.22), (truthy(get(B13_28824, NM(146), SITE(33907))) ? ({ const Value t53930[] = {((end_28825 > 0.0) ? listed({Value(255.0), Value(250.0), Value(230.0)}) : listed({Value(255.0), Value(80.0), Value(66.0)}))}; call(G.css32_3042, undefined, t53930, uint32_t(1)); }) : listed({Value(230.0), Value(230.0), Value(226.0)})), Value(0.0)}; invoke(t53928, NM(113), SITE(33908), t53929, uint32_t(6)); }); });
}
return undefined;
}
// function 95450
Value w3450(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_30133 = c.fn->held_()[0]; Box* i_30135 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value k_30141 = c.fn->held_()[2];  Value c2_30145 = c[0]; 
return ({ Value t56947 = ({ const Value t56946[] = {c2_30145, null}; call(G.FAKE_3115, undefined, t56946, uint32_t(2)); }); Value t56948 = made(SHAPE(540), {listed({Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0)}), listed({Value(1.0), Value(1.0), Value(1.0), Value(1.0), Value(1.0)}), Value(array())}); Value t56949 = i_30135->v; f3417(t56947, q2_30133, t56948, t56949, k_30141, Value(0.0), Value(0.0), Value(0.0), 20.0, Value(1.0), G.WHITE20_3089); });
}
// function 95468
Value w3452(const Call& c) { (void)c;     Value v_30152 = c[0]; 
return Value((num(v_30152) * 0.8));
}
// there2 98417
Value f3557(double i_30939, double q2_30940, double a2_30890, double b_30891, Value TH2_30899, Value all6_30898, Value sd_30888, Value n3_30870, Value top3_30896) { Globals& G = *now_; 
Value o_30941 = ({ const Value t58665[] = {Value((i_30939 - a2_30890)), Value(0.0), Value((b_30891 - a2_30890))}; call(G.clamp4_256, undefined, t58665, uint32_t(3)); }); double at15_30942 = ((((q2_30940 * ((b_30891 - a2_30890) + 3.0)) + i_30939) - a2_30890) + 1.0);
if (({ Value t58666 = element(TH2_30899, at15_30942); !equal(t58666, ({ 0.0; undefined; })); })) {
return element(TH2_30899, at15_30942);
}
Value D10_30943 = element(all6_30898, o_30941); Value way3_30944 = (((i_30939 < a2_30890) || (i_30939 > b_30891)) ? ({ const Value t58667[] = {sd_30888, add(Value(3587.0), n3_30870), Value(((i_30939 * 0.09) + (q2_30940 * 1.3)))}; call(G.noise_261, undefined, t58667, uint32_t(3)); }) : ({ const Value t58669 = get(D10_30943, NM(111), SITE(36779)); const Value t58670 = Value(q2_30940); Value t58668 = element(t58669, t58670); if (t58668.none()) { t58668 = ({ const Value t58671[] = {sd_30888, add(Value(3587.0), n3_30870), Value(((i_30939 * 0.09) + (q2_30940 * 1.3)))}; call(G.noise_261, undefined, t58671, uint32_t(3)); }); put(t58669, t58670, t58668); } t58668; }));
return Value(({ const double t58678 = ({ double t58677 = ({ Value t58673 = element(top3_30896, o_30941); Jmin(num(t58673), num(element(top3_30896, ({ const Value t58672[] = {add(o_30941, Value(Jround((11.0 * num(way3_30944))))), Value(0.0), Value((b_30891 - a2_30890))}; call(G.clamp4_256, undefined, t58672, uint32_t(3)); })))); }); (t58677 * (truthy(q2_30940) ? 1.0 : ({ double t58676 = (0.55 + (0.45 * num(({ const Value t58674 = element(top3_30896, Jmax(0.0, (num(o_30941) - 2.0))); truthy(t58674) ? t58674 : Value(0.0); })))); Jmin(Jmin(1.0, t58676), (0.55 + (0.45 * num(({ const Value t58675 = element(top3_30896, Jmin((b_30891 - a2_30890), num(add(o_30941, Value(2.0))))); truthy(t58675) ? t58675 : Value(0.0); }))))); }))); }); put(TH2_30899, Value(at15_30942), Value(t58678)); t58678; }));
}
// vend 99009
Value f3600(Value K_31323, Value P15_31324, Value a2_31325, Value s2_31326, double w_31327) { Globals& G = *now_; if (missing(w_31327)) w_31327 = 1.02; 
const Value t59496 = K_31323; needObject(t59496); Value L3_31328 = get(t59496, NM(192), SITE(37248)); Value f3_31329 = ({ const Value t59497[] = {K_31323}; call(G.near6_2510, undefined, t59497, uint32_t(1)); }); Value q2_31330 = ({ Value t59499 = listed({listed({Value(214.0), Value(40.0), Value(40.0)}), listed({Value(238.0), Value(238.0), Value(234.0)}), listed({Value(30.0), Value(92.0), Value(170.0)}), listed({Value(238.0), Value(238.0), Value(234.0)}), listed({Value(34.0), Value(128.0), Value(84.0)})}); element(t59499, ({ const Value t59498[] = {s2_31326, Value(5.0)}; call(G.mod2_3296, undefined, t59498, uint32_t(2)); })); }); Value n3_31331 = ({ const Value t59500[] = {K_31323}; call(G.eve3_3242, undefined, t59500, uint32_t(1)); });
if (less(n3_31331, Value(0.03), 1)) {
{
(void)({ const Value t59501[] = {K_31323, ({ const Value t59502 = P15_31324; ({ const Value t59503[] = {add(a2_31325, Value((w_31327 / 2.0)))}; invoke(t59502, NM(114), SITE(37249), t59503, uint32_t(1)); }); }), ({ const Value t59504 = P15_31324; ({ const Value t59505[] = {Value(1.1)}; invoke(t59504, NM(271), SITE(37250), t59505, uint32_t(1)); }); }), Value((2.2 * num(get(P15_31324, NM(265), SITE(37251))))), listed({Value(226.0), Value(240.0), Value(255.0)}), Value((0.42 * num(n3_31331)))}; call(G.glow3_2514, undefined, t59501, uint32_t(6)); });
}
}
(void)({ const Value t59506 = P15_31324; ({ const Value t59507[] = {a2_31325, Value(0.06), Value(w_31327), Value(1.78), ({ const Value t59508[] = {q2_31330}; call(f3_31329, undefined, t59508, uint32_t(1)); })}; invoke(t59506, NM(113), SITE(37252), t59507, uint32_t(5)); }); });
(void)({ const Value t59509 = P15_31324; ({ const Value t59510[] = {add(a2_31325, Value(0.07)), Value(0.84), Value((w_31327 - 0.14)), Value(0.9), ({ const Value t59511 = K_31323; ({ const Value t59512[] = {({ const Value t59513 = K_31323; ({ const Value t59514[] = {({ const Value t59515 = L3_31328; ({ const Value t59516[] = {listed({Value(216.0), Value(224.0), Value(228.0)})}; invoke(t59515, NM(297), SITE(37253), t59516, uint32_t(1)); }); }), listed({Value(246.0), Value(252.0), Value(255.0)}), n3_31331}; invoke(t59513, NM(264), SITE(37254), t59514, uint32_t(3)); }); })}; invoke(t59511, NM(263), SITE(37255), t59512, uint32_t(1)); }); })}; invoke(t59509, NM(113), SITE(37256), t59510, uint32_t(5)); }); });
if (less(get(P15_31324, NM(265), SITE(37257)), Value(5.0), 1)) {
{
{ double j_31332 = 0.0;
for (; (j_31332 < 3.0); (j_31332 = (j_31332 + 1.0))) {
{ double e_31333 = 0.0;
for (; (e_31333 < 7.0); (e_31333 = (e_31333 + 1.0))) {
(void)({ const Value t59519 = P15_31324; ({ const Value t59520[] = {({ Value t59521 = add(a2_31325, Value(0.1)); add(t59521, Value(((e_31333 * (w_31327 - 0.2)) / 7.0))); }), Value((0.9 + (j_31332 * 0.28))), Value((((w_31327 - 0.2) / 7.0) * 0.7)), Value(0.19), ({ const Value t59522[] = {({ Value t59524 = G.BAND_3229; element(t59524, Jmod(double(i32(num(add(Value(({ double t59523 = (e_31333 * 3.0); (t59523 + (j_31332 * 5.0)); })), s2_31326))) & i32(255.0)), 9.0)); })}; call(f3_31329, undefined, t59522, uint32_t(1)); }), Value(false)}; invoke(t59519, NM(113), SITE(37258), t59520, uint32_t(6)); }); });
} }
} }
(void)({ const Value t59525 = P15_31324; ({ const Value t59526[] = {listed({listed({listed({add(a2_31325, Value(0.07)), Value(1.16)}), listed({Value((num(add(a2_31325, Value(w_31327))) - 0.07)), Value(1.16)})}), listed({listed({add(a2_31325, Value(0.07)), Value(1.44)}), listed({Value((num(add(a2_31325, Value(w_31327))) - 0.07)), Value(1.44)})})}), ({ const Value t59527 = K_31323; ({ const Value t59528[] = {G.BLACK20_3225, Value(0.3)}; invoke(t59527, NM(263), SITE(37259), t59528, uint32_t(2)); }); }), Value(0.6)}; invoke(t59525, NM(276), SITE(37260), t59526, uint32_t(3)); }); });
(void)({ const Value t59529 = P15_31324; ({ const Value t59530[] = {add(a2_31325, Value(0.14)), Value(0.2), Value((w_31327 * 0.56)), Value(0.24), ({ const Value t59531[] = {listed({Value(40.0), Value(42.0), Value(46.0)})}; call(f3_31329, undefined, t59531, uint32_t(1)); }), Value(false)}; invoke(t59529, NM(113), SITE(37261), t59530, uint32_t(6)); }); });
(void)({ const Value t59532 = P15_31324; ({ const Value t59533[] = {add(a2_31325, Value((w_31327 * 0.78))), Value(0.46), Value(0.14), Value(0.26), ({ const Value t59534[] = {listed({Value(200.0), Value(202.0), Value(204.0)})}; call(f3_31329, undefined, t59534, uint32_t(1)); }), Value(false)}; invoke(t59532, NM(113), SITE(37262), t59533, uint32_t(6)); }); });
}
}
return undefined;
}
// function 99137
Value w3624(const Call& c) { (void)c;   const Value a2_31446 = c.fn->held_()[0]; const Value w_31447 = c.fn->held_()[1];  Value __31458 = c[0]; Value e_31459 = c[1]; Value l_31460 = c[2]; 
Value x_31461 = ({ Value t59824 = add(a2_31446, Value(0.8)); add(t59824, Value(({ double t59823 = ((num(w_31447) - 1.6) * num(e_31459)); (t59823 / Jmax(3.0, (double(i32((num(w_31447) * 1.6)) | i32(0.0)) - 1.0))); }))); });
return listed({listed({x_31461, Value(4.0)}), listed({x_31461, Value(5.2)})});
}
// hh 99332
double f3641(Value X_31583, double H6_31548, Value a0_31571, Value b0_31572) { Globals& G = *now_; 
return (H6_31548 * num(({ const Value t60243[] = {Value(({ double t60244 = (num(X_31583) - num(a0_31571)); Jmin(t60244, (num(b0_31572) - num(X_31583))); })), Value(0.0), Value(190.0)}; call(G.ease_259, undefined, t60243, uint32_t(3)); })));
}
// function 99925
Value w3703(const Call& c) { (void)c;   const double a2_31963 = num(c.fn->held_()[0]); const double w_31964 = num(c.fn->held_()[1]); const double y12_31972 = num(c.fn->held_()[2]);  Value __31983 = c[0]; Value e_31984 = c[1]; 
return listed({listed({Value((a2_31963 + (w_31964 * (0.1 + (0.1 * num(e_31984)))))), Value((y12_31972 + 0.8))}), listed({Value((a2_31963 + (w_31964 * (0.1 + (0.1 * num(e_31984)))))), Value((y12_31972 + 1.15))})});
}
// function 101755
Value w3774(const Call& c) { Globals& G = *now_; (void)c;   const Value a2_32583 = c.fn->held_()[0]; const Value b_32584 = c.fn->held_()[1]; const Value world_32576 = c.fn->held_()[2];  Value X_32585 = c[0]; 
return Value(((less(X_32585, a2_32583, 1) && less(X_32585, b_32584, 0)) && less(({ const Value t63044[] = {get(world_32576, NM(137), SITE(38904)), Value(4811.0), Value((num(X_32585) / 260.0))}; call(G.noise_261, undefined, t63044, uint32_t(3)); }), Value((-0.05)), 1)));
}
// nearwall 101782
Value f3775(Value K_32593) { Globals& G = *now_; 
if ((!truthy(get(({ Value t63045 = get(K_32593, NM(400), SITE(38905)); element(t63045, get(K_32593, NM(401), SITE(38906))); }), NM(1182), SITE(38907))) && !truthy(get(({ Value t63046 = get(K_32593, NM(400), SITE(38908)); element(t63046, get(K_32593, NM(403), SITE(38909))); }), NM(1182), SITE(38910))))) {
return undefined;
}
Value F7_32594 = ({ const Value t63047[] = {K_32593}; call(G.near6_2510, undefined, t63047, uint32_t(1)); }); double z_32595 = 23.4; const Value t63048 = K_32593; needObject(t63048); Value c2_32596 = get(t63048, NM(160), SITE(38911)); Value PX_32597 = get(t63048, NM(323), SITE(38912)); Value PY_32598 = get(t63048, NM(324), SITE(38913)); Value world_32599 = get(t63048, NM(150), SITE(38914));
for (Walk t63049(({ const Value t63051[] = {K_32593, Value(10.0), Value(function(w3776, "", 1, {K_32593}, 2))}; call(G.runs2_3381, undefined, t63051, uint32_t(3)); })); t63049.next();) { const Value t63050 = listOf(t63049.now()); Value a2_32601 = element(t63050, 0.0); Value b_32602 = element(t63050, 1.0);
{
(void)({ const Value t63052 = c2_32596; invoke(t63052, NM(180), SITE(38915), nullptr, uint32_t(0)); });
{ Value X_32603 = a2_32601;
for (; less(X_32603, b_32602, 2); (void)(X_32603 = add(X_32603, Value(10.0)))) {
(void)({ const Value t63054 = c2_32596; ({ const Value t63055[] = {({ const Value t63056[] = {X_32603, Value(z_32595)}; call(PX_32597, undefined, t63056, uint32_t(2)); }), ({ const Value t63057[] = {add(({ const Value t63058 = world_32599; ({ const Value t63059[] = {X_32603}; invoke(t63058, NM(42), SITE(38916), t63059, uint32_t(1)); }); }), Value(0.62)), Value(z_32595)}; call(PY_32598, undefined, t63057, uint32_t(2)); })}; invoke(t63054, NM(186), SITE(38917), t63055, uint32_t(2)); }); });
} }
(void)({ const Value t63060 = c2_32596; ({ const Value t63061[] = {({ const Value t63062[] = {b_32602, Value(z_32595)}; call(PX_32597, undefined, t63062, uint32_t(2)); }), add(get(K_32593, NM(321), SITE(38918)), Value(6.0))}; invoke(t63060, NM(186), SITE(38919), t63061, uint32_t(2)); }); });
(void)({ const Value t63063 = c2_32596; ({ const Value t63064[] = {({ const Value t63065[] = {a2_32601, Value(z_32595)}; call(PX_32597, undefined, t63065, uint32_t(2)); }), add(get(K_32593, NM(321), SITE(38920)), Value(6.0))}; invoke(t63063, NM(186), SITE(38921), t63064, uint32_t(2)); }); });
(void)({ const Value t63066 = c2_32596; invoke(t63066, NM(185), SITE(38922), nullptr, uint32_t(0)); });
(void)({ const Value t63068 = ({ const Value t63067[] = {listed({Value(164.0), Value(162.0), Value(154.0)})}; call(F7_32594, undefined, t63067, uint32_t(1)); }); set(c2_32596, NM(27), t63068, SITE(38923)); t63068; });
(void)({ const Value t63069 = c2_32596; invoke(t63069, NM(182), SITE(38924), nullptr, uint32_t(0)); });
for (Walk t63070(listed({listed({a2_32601, Value((-1.0))}), listed({b_32602, Value(1.0)})})); t63070.next();) { const Value t63071 = listOf(t63070.now()); Value q2_32604 = element(t63071, 0.0); Value d_32605 = element(t63071, 1.0);
if ((less(({ const Value t63072[] = {K_32593, add(q2_32604, Value((6.0 * num(d_32605))))}; call(G.deckAt2_3380, undefined, t63072, uint32_t(2)); }), Value(0.01), 0) || !truthy(({ const Value t63073[] = {K_32593, add(q2_32604, Value((6.0 * num(d_32605))))}; call(G.deckAt2_3380, undefined, t63073, uint32_t(2)); })))) {
{
Value h4_32606 = ({ const Value t63074 = world_32599; ({ const Value t63075[] = {q2_32604}; invoke(t63074, NM(42), SITE(38925), t63075, uint32_t(1)); }); });
(void)({ const Value t63076 = c2_32596; invoke(t63076, NM(180), SITE(38926), nullptr, uint32_t(0)); });
(void)({ const Value t63077 = c2_32596; ({ const Value t63078[] = {({ const Value t63079[] = {q2_32604, Value(z_32595)}; call(PX_32597, undefined, t63079, uint32_t(2)); }), ({ const Value t63080[] = {add(h4_32606, Value(0.62)), Value(z_32595)}; call(PY_32598, undefined, t63080, uint32_t(2)); })}; invoke(t63077, NM(187), SITE(38927), t63078, uint32_t(2)); }); });
(void)({ const Value t63081 = c2_32596; ({ const Value t63082[] = {({ const Value t63083[] = {add(q2_32604, Value((1.6 * num(d_32605)))), Value(z_32595)}; call(PX_32597, undefined, t63083, uint32_t(2)); }), ({ const Value t63084[] = {add(h4_32606, Value(0.62)), Value(z_32595)}; call(PY_32598, undefined, t63084, uint32_t(2)); })}; invoke(t63081, NM(186), SITE(38928), t63082, uint32_t(2)); }); });
(void)({ const Value t63085 = c2_32596; ({ const Value t63086[] = {({ const Value t63087[] = {add(q2_32604, Value((13.0 * num(d_32605)))), Value(z_32595)}; call(PX_32597, undefined, t63087, uint32_t(2)); }), ({ const Value t63088[] = {Value((num(h4_32606) - 4.4)), Value(z_32595)}; call(PY_32598, undefined, t63088, uint32_t(2)); })}; invoke(t63085, NM(186), SITE(38929), t63086, uint32_t(2)); }); });
(void)({ const Value t63089 = c2_32596; ({ const Value t63090[] = {({ const Value t63091[] = {q2_32604, Value(z_32595)}; call(PX_32597, undefined, t63091, uint32_t(2)); }), ({ const Value t63092[] = {Value((num(h4_32606) - 4.4)), Value(z_32595)}; call(PY_32598, undefined, t63092, uint32_t(2)); })}; invoke(t63089, NM(186), SITE(38930), t63090, uint32_t(2)); }); });
(void)({ const Value t63093 = c2_32596; invoke(t63093, NM(185), SITE(38931), nullptr, uint32_t(0)); });
(void)({ const Value t63094 = c2_32596; invoke(t63094, NM(182), SITE(38932), nullptr, uint32_t(0)); });
}
}
}
(void)({ const Value t63095[] = {K_32593, a2_32601, b_32602, Value(z_32595), Value(0.5), Value(0.62), ({ const Value t63096[] = {listed({Value(196.0), Value(194.0), Value(186.0)})}; call(F7_32594, undefined, t63096, uint32_t(1)); })}; call(G.band3_3382, undefined, t63095, uint32_t(7)); });
(void)({ const Value t63097[] = {K_32593, a2_32601, b_32602, Value(z_32595), Value(8.0), Value((-3.0)), Value(0.5), ({ const Value t63098 = K_32593; ({ const Value t63099[] = {listed({Value(0.0), Value(0.0), Value(0.0)}), Value((0.16 * (1.0 - (0.8 * num(({ const Value t63100[] = {get(K_32593, NM(398), SITE(38933))}; call(G.clamp4_256, undefined, t63100, uint32_t(1)); }))))))}; invoke(t63098, NM(263), SITE(38934), t63099, uint32_t(2)); }); }), Value(1.2)}; call(G.posts_3383, undefined, t63097, uint32_t(9)); });
}
}
return undefined;
}
// at15 105040
Value f3844(double dx__33193, double dn__33194, double y_33195, double mx_33181, double mn_33182, Value p_33156, Value side7_33157, Value o_33158, Value h4_33161, Value out10_33155, Value hx7_33162, Value hd_33163, double flat11_33168, double sunk_33178) { Globals& G = *now_; 
double dx_33196 = (dx__33193 + mx_33181); double dn_33197 = (dn__33194 + mn_33182);
Value b_33198 = ({ const Value t64027[] = {p_33156, Value((num(side7_33157) * num(add(o_33158, Value(dn_33197)))))}; call(G.bow2_3475, undefined, t64027, uint32_t(2)); });
return listed({({ Value t64029 = ({ Value t64028 = get(p_33156, NM(7), SITE(39407)); add(t64028, Value((num(get(p_33156, NM(160), SITE(39408))) * num(b_33198)))); }); add(t64029, Value((num(get(p_33156, NM(146), SITE(39409))) * dx_33196))); }), Value(((({ double t64033 = ({ double t64032 = ({ double t64031 = (num(h4_33161) - num(get(out10_33155, NM(8), SITE(39410)))); (t64031 + (({ double t64030 = (num(hx7_33162) * dx__33193); (t64030 + (num(hd_33163) * dn__33194)); }) * flat11_33168)); }); (t64032 + (num(hx7_33162) * mx_33181)); }); (t64033 + (num(hd_33163) * mn_33182)); }) + y_33195) - sunk_33178)), Value(({ Value t64035 = ({ Value t64034 = get(p_33156, NM(139), SITE(39411)); add(t64034, Value((num(get(p_33156, NM(146), SITE(39412))) * num(b_33198)))); }); (num(t64035) - (num(get(p_33156, NM(160), SITE(39413))) * dx_33196)); }))});
}
// function 105650
Value w3937(const Call& c) { (void)c;     Value e_33967 = c[0]; 
return get(e_33967, NM(1130), SITE(40291));
}
// function 105740
Value w3969(const Call& c) { (void)c;   const Value o_33975 = c.fn->held_()[0]; const Value F7_33984 = c.fn->held_()[1];  Value e_34042 = c[0]; 
return listed({get(e_34042, NM(139), SITE(40513)), Value(({ Value t65507 = ({ const Value t65505 = o_33975; ({ const Value t65506[] = {e_34042}; invoke(t65505, NM(7), SITE(40514), t65506, uint32_t(1)); }); }); (num(t65507) / num(get(F7_33984, NM(775), SITE(40515)))); }))});
}
// tone3 106135
double f4012(Value e_34259) { 
return (0.9 + (0.2 * Jmod((num(e_34259) * 0.618), 1.0)));
}
// girth 107245
double f4090(Value p_34881) { 
return (2.75 + ((1.7 * (f4088(p_34881) + 2.95)) * 0.5));
}
// free4 109974
bool f4178(Value s3_35593, Value w_35588) { 
{ double a2_35594 = (-500.0);
for (; (a2_35594 <= 2100.0); (void)(a2_35594 = (a2_35594 + 260.0))) {
{
Value q2_35595 = ({ const Value t67885 = w_35588; ({ const Value t67886[] = {add(s3_35593, Value(a2_35594)), Value(12.0)}; invoke(t67885, NM(54), SITE(41726), t67886, uint32_t(2)); }); });
if (truthy(({ const Value t67887 = get(q2_35595, NM(482), SITE(41727)); truthy(t67887) ? t67887 : get(q2_35595, NM(517), SITE(41728)); }))) {
return false;
}
}
} }
return true;
}
// function 112532
Value w4277(const Call& c) { Globals& G = *now_; (void)c;   const Value x_36417 = c.fn->held_()[0]; const double d_36418 = num(c.fn->held_()[1]);  Value q2_36419 = c[0]; 
return (less(({ const Value t69401[] = {Value((num(element(q2_36419, 0.0)) - num(x_36417)))}; call(G.abs10_3787, undefined, t69401, uint32_t(1)); }), Value(0.03), 0) ? listed({add(element(q2_36419, 0.0), Value(d_36418)), element(q2_36419, 1.0)}) : q2_36419);
}
// function 112809
Value w4317(const Call& c) { (void)c;     Value y_36573 = c[0]; Value i_36574 = c[1]; Value l_36575 = c[2]; 
return Value((!truthy(i_36574) || ((num(y_36573) - num(element(l_36575, (num(i_36574) - 1.0)))) > 0.12)));
}
// edge5 113019
double f4368(Value x_36860, bool hi_36861, Value t_36852) { Globals& G = *now_; 
double y_36862 = (hi_36861 ? (-1000000000.0) : 1000000000.0);
for (Walk t70093(get(t_36852, NM(254), SITE(43466))); t70093.next();) { Value q2_36863 = t70093.now();
if (less(({ const Value t70094[] = {Value((num(element(q2_36863, 0.0)) - num(x_36860)))}; call(G.abs10_3787, undefined, t70094, uint32_t(1)); }), Value(0.25), 0)) {
(void)(y_36862 = (hi_36861 ? ({ double t70095 = y_36862; Jmax(t70095, num(element(q2_36863, 1.0))); }) : ({ double t70096 = y_36862; Jmin(t70096, num(element(q2_36863, 1.0))); })));
}
}
return y_36862;
}
// function 113383
Value w4415(const Call& c) { (void)c;   Box* phi_37126 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const bool back5_37151 = truthy(c.fn->held_()[1]);  Value s2_37153 = c[0]; 
return Value(({ double t70607 = ({ double t70604 = ({ double t70603 = std::fabs(num(get(s2_37153, NM(255), SITE(43903)))); Jmax(t70603, std::fabs(num(get(s2_37153, NM(256), SITE(43904))))); }); (t70604 * std::sin(num(phi_37126->v))); }); (t70607 + ({ Value t70606 = (back5_37151 ? ({ Value t70605 = get(s2_37153, NM(127), SITE(43905)); add(t70605, get(s2_37153, NM(1006), SITE(43906))); }) : Value((-num(get(s2_37153, NM(127), SITE(43907)))))); (num(t70606) * std::cos(num(phi_37126->v))); })); }));
}
// turn4 114248
Value f4479(Value K_37556, Value i0_37557, Value X_37558, Value d_37559, double a2_37560) { 
double u_37561 = std::cos(a2_37560); double v_37562 = std::sin(a2_37560);
{ Value i_37563 = i0_37557;
for (; ({ Value t71233 = i_37563; less(t71233, lengthOf(get(K_37556, NM(202), SITE(44417)), SITE(44418)), 0); }); (i_37563 = Value((num(i_37563) + 1.0)))) {
{
Value f3_37564 = ({ Value t71234 = get(K_37556, NM(202), SITE(44419)); element(t71234, i_37563); });
(void)({ const Value t71237 = ({ const Value t71235 = get(f3_37564, NM(254), SITE(44420)); ({ const Value t71236[] = {Value(function(w4480, "", 1, {X_37558, Value(u_37561), d_37559, Value(v_37562)}, 2))}; invoke(t71235, NM(16), SITE(44421), t71236, uint32_t(1)); }); }); set(f3_37564, NM(254), t71237, SITE(44422)); t71237; });
(void)({ const double t71241 = ({ Value t71238 = element(element(get(f3_37564, NM(254), SITE(44423)), 0.0), 2.0); Value t71239 = element(element(get(f3_37564, NM(254), SITE(44424)), 1.0), 2.0); Value t71240 = element(element(get(f3_37564, NM(254), SITE(44425)), 2.0), 2.0); Jmin(Jmin(Jmin(num(t71238), num(t71239)), num(t71240)), num(element(element(get(f3_37564, NM(254), SITE(44426)), 3.0), 2.0))); }); set(f3_37564, NM(248), Value(t71241), SITE(44427)); t71241; });
}
} }
return undefined;
}
// function 114351
Value w4490(const Call& c) { (void)c;     Value a2_37628 = c[0]; Value b_37629 = c[1]; 
return Value(({ const double t71422 = ({ Value t71420 = get(b_37629, NM(248), SITE(44561)); (num(t71420) - num(get(a2_37628, NM(248), SITE(44562)))); }); truthy(t71422) ? t71422 : ({ Value t71421 = get(a2_37628, NM(141), SITE(44563)); (num(t71421) - num(get(b_37629, NM(141), SITE(44564)))); }); }));
}
// clearOf 115397
Value w4604(const Call& c) { Globals& G = *now_; (void)c;   const Value list5_38356 = c.fn->held_()[0];  Value X_38359 = c[0]; Value r_38360 = c[1]; 
return ({ const Value t72799[] = {list5_38356, X_38359, r_38360}; call(G.clear_377, undefined, t72799, uint32_t(3)); });
}
// function 118606
Value w4674(const Call& c) { Globals& G = *now_; (void)c;   const Value r_38733 = c.fn->held_()[0]; const double k_38736 = num(c.fn->held_()[1]);  Value e_38738 = c[0]; Value j_38739 = c[1]; 
return ({ const Value t73201[] = {e_38738, element(get(r_38733, NM(254), SITE(45627)), j_38739), Value(k_38736)}; call(G.mix3_257, undefined, t73201, uint32_t(3)); });
}
// sx 118614
Value f4678(Value z_38778, Value A3_38746) { 
return ({ Value t73416 = get(A3_38746, NM(7), SITE(45737)); add(t73416, Value((num(z_38778) * num(get(A3_38746, NM(164), SITE(45738)))))); });
}
// free 119724
Value w4898(const Call& c) { (void)c;   const Value gl_39067 = c.fn->held_()[0]; const Value tex2_39122 = c.fn->held_()[1];   
(void)({ const Value t75150 = gl_39067; ({ const Value t75151[] = {tex2_39122}; invoke(t75150, NM(1070), SITE(46679), t75151, uint32_t(1)); }); });
return undefined;
}
// rack 122214
Value f4943(Value P15_40227, double back5_40228) { Globals& G = *now_; 
(void)({ const Value t75763[] = {P15_40227, ({ const Value t75764[] = {Value((-125.0)), Value(100.0), Value(125.0), Value(400.0)}; call(G.bx2_4025, undefined, t75764, uint32_t(4)); }), Value(function(w4944, "", 0, {P15_40227}, 2))}; call(G.inside9_4032, undefined, t75763, uint32_t(3)); });
Value B13_40229 = (truthy(back5_40228) ? listed({listed({Value(138.0), Value(42.0), Value(38.0)}), listed({Value(58.0), Value(88.0), Value(132.0)})}) : listed({listed({Value(176.0), Value(182.0), Value(184.0)}), listed({Value(184.0), Value(138.0), Value(52.0)})}));
(void)f4935(P15_40227, (truthy(back5_40228) ? TX(2327) : TX(2132)), 0.0, 112.0, 1.0, element(B13_40229, 0.0), !truthy(back5_40228));
(void)({ const Value t75765[] = {P15_40227, Value(262.0), Value(122.0), TX(387)}; call(G.deck3_4109, undefined, t75765, uint32_t(4)); });
(void)f4935(P15_40227, (truthy(back5_40228) ? TX(2038) : TX(2327)), 0.0, 270.0, 0.84, element(B13_40229, 1.0), !truthy(back5_40228));
(void)({ const Value t75766[] = {P15_40227, Value(104.0), Value(124.0), TX(387)}; call(G.deck3_4109, undefined, t75766, uint32_t(4)); });
for (Walk t75767(listed({listed({Value(106.0), Value(396.0)})})); t75767.next();) { const Value t75768 = listOf(t75767.now()); Value y02_40230 = element(t75768, 0.0); Value y12_40231 = element(t75768, 1.0);
{
Value p_40232 = ({ const Value t75769[] = {Value(112.0), y02_40230, Value(125.0), y12_40231, Value(2.0)}; call(G.bx2_4025, undefined, t75769, uint32_t(5)); });
(void)({ const Value t75770 = P15_40227; ({ const Value t75771[] = {p_40232, TX(387)}; invoke(t75770, NM(127), SITE(46957), t75771, uint32_t(2)); }); });
(void)({ const Value t75772 = P15_40227; ({ const Value t75773[] = {p_40232, y02_40230, y12_40231, listed({listed({Value(0.0), TX(242), Value(0.4)}), listed({Value(0.5), TX(242), Value(0.05)}), listed({Value(1.0), TX(263), Value(0.14)})})}; invoke(t75772, NM(1869), SITE(46958), t75773, uint32_t(4)); }); });
(void)({ const Value t75774 = P15_40227; ({ const Value t75775[] = {p_40232, Value(0.6), TX(2576), Value(0.7)}; invoke(t75774, NM(570), SITE(46959), t75775, uint32_t(4)); }); });
{ double y_40233 = 128.0;
for (; (y_40233 < 390.0); (void)(y_40233 = (y_40233 + 18.0))) {
(void)({ const Value t75777 = P15_40227; ({ const Value t75778[] = {({ const Value t75779[] = {Value(118.4), Value(y_40233), Value(3.2)}; call(G.ov2_4026, undefined, t75779, uint32_t(3)); }), TX(242), Value(0.8)}; invoke(t75777, NM(127), SITE(46960), t75778, uint32_t(3)); }); });
} }
}
}
(void)({ const Value t75780 = P15_40227; ({ const Value t75781[] = {TX(2610), Value(4.0), TX(2602), Value(1.0)}; invoke(t75780, NM(570), SITE(46961), t75781, uint32_t(4)); }); });
if (truthy(back5_40228)) {
for (Walk t75782(listed({Value(58.0)})); t75782.next();) { Value x_40234 = t75782.now();
{
Value r_40235 = ({ const Value t75783[] = {Value((num(x_40234) - 20.0)), Value(92.0), add(x_40234, Value(20.0)), Value(118.0), Value(1.0)}; call(G.bx2_4025, undefined, t75783, uint32_t(5)); });
(void)({ const Value t75784 = P15_40227; ({ const Value t75785[] = {r_40235, TX(2603)}; invoke(t75784, NM(127), SITE(46962), t75785, uint32_t(2)); }); });
{ double q2_40236 = (-14.0);
for (; (q2_40236 < 18.0); (void)(q2_40236 = (q2_40236 + 8.0))) {
(void)({ const Value t75787 = P15_40227; ({ const Value t75788[] = {glue({TX(260), add(x_40234, Value(q2_40236)), TX(2611), add(x_40234, Value(q2_40236)), TX(2612)}), Value(2.0), TX(242), Value(0.7)}; invoke(t75787, NM(570), SITE(46963), t75788, uint32_t(4)); }); });
} }
}
}
}
return undefined;
}
// function 122713
Value w4948(const Call& c) { Globals& G = *now_; (void)c;   const Value P15_40270 = c.fn->held_()[0]; const double w_40273 = num(c.fn->held_()[1]); const double y02_40271 = num(c.fn->held_()[2]); const double y12_40272 = num(c.fn->held_()[3]);   
(void)({ const Value t75876 = P15_40270; ({ const Value t75877[] = {({ const Value t75878[] = {Value((-w_40273)), Value(y02_40271), Value(w_40273), Value(y12_40272)}; call(G.bx2_4025, undefined, t75878, uint32_t(4)); }), listed({Value(226.0), Value(226.0), Value(220.0)})}; invoke(t75876, NM(202), SITE(47011), t75877, uint32_t(2)); }); });
{ double x_40274 = 0.0;
for (; (x_40274 < (w_40273 + 30.0)); (void)(x_40274 = (x_40274 + 28.0))) {
(void)({ const Value t75880 = P15_40270; ({ const Value t75881[] = {({ const Value t75882[] = {listed({Value(x_40274), Value(y02_40271)}), listed({Value((x_40274 + 14.0)), Value(y02_40271)}), listed({Value((x_40274 + 28.0)), Value(y12_40272)}), listed({Value((x_40274 + 14.0)), Value(y12_40272)})}; call(G.pp_4024, undefined, t75882, uint32_t(4)); }), listed({Value(186.0), Value(36.0), Value(30.0)})}; invoke(t75880, NM(127), SITE(47012), t75881, uint32_t(2)); }); });
} }
return undefined;
}
// o 136969
Value f4971(double R5_40421, Value c2_40422, Value P15_40406) { 
return ({ const Value t76390 = P15_40406; ({ const Value t76391[] = {glue({TX(260), Value((30.0 - R5_40421)), TX(2664), Value(R5_40421), TX(1), Value(R5_40421), TX(2665), Value((30.0 + R5_40421)), TX(2664), Value(R5_40421), TX(1), Value(R5_40421), TX(2665), Value((30.0 - R5_40421)), TX(2666)}), c2_40422}; invoke(t76390, NM(202), SITE(47224), t76391, uint32_t(2)); }); });
}
// function 139192
Value w5011(const Call& c) { (void)c;   const Value k_40675 = c.fn->held_()[0];  Value v_40705 = c[0]; Value i_40706 = c[1]; 
return Value(({ double t76793 = (({ double t76792 = ({ double t76791 = (num(v_40705) * 0.87); (t76791 * (0.36 + (0.64 * num(get(k_40675, NM(297), SITE(47487)))))); }); (t76792 / num(element(get(k_40675, NM(318), SITE(47488)), i_40706))); }) + 1.0); (t76793 - (0.87 * (0.36 + (0.64 * num(get(k_40675, NM(297), SITE(47489))))))); }));
}
// function 143527
Value w5052(const Call& c) { Globals& G = *now_; (void)c;     Value n3_41040 = c[0]; 
return Value(Jround(num(({ const Value t77649[] = {n3_41040, Value(0.0), Value(255.0)}; call(G.clamp17_4627, undefined, t77649, uint32_t(3)); }))));
}
// function 152398
Value w5142(const Call& c) { (void)c;   const Value was_41661 = c.fn->held_()[0];  Value q3_41667 = c[0]; 
return Value(({ Value t78812 = get(q3_41667, NM(22), SITE(48836)); !equal(t78812, ({ Value t78810; t78810 = ({ const Value t78811 = was_41661; if (t78811.none()) goto L78809; get(t78811, NM(22), SITE(48837)); }); L78809: t78810; })); }));
}
// function 158400
Value w5169(const Call& c) { (void)c;     Value id_41891 = c[0]; 
return Value((!equal(id_41891, TX(2815)) && !equal(id_41891, TX(2822))));
}
// function 158366
Value w5217(const Call& c) { (void)c;   const Value c2_42031 = c.fn->held_()[0];  Value x_42032 = c[0]; 
return Value(!truthy(({ const Value t79530 = get(get(c2_42031, NM(478), SITE(49598)), NM(1004), SITE(49599)); ({ const Value t79531[] = {get(x_42032, NM(50), SITE(49600))}; invoke(t79530, NM(306), SITE(49601), t79531, uint32_t(1)); }); })));
}
// function 158588
Value w5258(const Call& c) { (void)c;   const Value eid_42135 = c.fn->held_()[0];  Value x_42138 = c[0]; 
return Value(({ Value t79854 = get(x_42138, NM(50), SITE(49877)); equal(t79854, Value(num(eid_42135))); }));
}
// ok 158651
Value w5266(const Call& c) { (void)c;      
return Value(true);
}
// function 158808
Value w5279(const Call& c) { Globals& G = *now_; (void)c;   Box* cap4_41808 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value e2_42179 = c[0]; 
return ({ const Value t79956[] = {get(({ Value t79957 = G.KITS_122; element(t79957, get(e2_42179, NM(164), SITE(49972))); }), NM(101), SITE(49973))}; call(cap4_41808->v, undefined, t79956, uint32_t(1)); });
}
// telling 159762
Value f5288(Value D10_42196) { 
Box* n3_42197 = box();
Box* ctx_42198 = box();
Box* waiting_42200 = box();
Box* CATCH_42201 = box();
Box* TELL_42202 = box();
Box* SPARE_42203 = box();
Box* FIXED_42204 = box();
Box* begin4_42206 = box();
begin4_42206->v = Value(function(w5291, "begin4", 1, {Value(reinterpret_cast<uint64_t>(CATCH_42201), 0), D10_42196, Value(reinterpret_cast<uint64_t>(SPARE_42203), 0), Value(reinterpret_cast<uint64_t>(TELL_42202), 0), Value(reinterpret_cast<uint64_t>(FIXED_42204), 0)}, 0));
Value answer3_42210 = Value(function(w5292, "answer3", 3, {Value(reinterpret_cast<uint64_t>(ctx_42198), 0), D10_42196, Value(reinterpret_cast<uint64_t>(n3_42197), 0)}, 0));
Value late3_42211 = Value(function(w5293, "late3", 1, {Value(reinterpret_cast<uint64_t>(waiting_42200), 0), Value(reinterpret_cast<uint64_t>(ctx_42198), 0), D10_42196, Value(reinterpret_cast<uint64_t>(n3_42197), 0)}, 0));
Value week2_42213 = Value(function(w5295, "week2", 1, {Value(reinterpret_cast<uint64_t>(begin4_42206), 0), Value(reinterpret_cast<uint64_t>(ctx_42198), 0), D10_42196, Value(reinterpret_cast<uint64_t>(CATCH_42201), 0), Value(reinterpret_cast<uint64_t>(SPARE_42203), 0), Value(reinterpret_cast<uint64_t>(TELL_42202), 0), Value(reinterpret_cast<uint64_t>(FIXED_42204), 0), Value(reinterpret_cast<uint64_t>(n3_42197), 0)}, 0));
Value hear2_42214 = Value(function(w5296, "hear2", 1, {Value(reinterpret_cast<uint64_t>(ctx_42198), 0), Value(reinterpret_cast<uint64_t>(n3_42197), 0), D10_42196}, 0));
Value bark2_42216 = Value(function(w5299, "bark2", 3, {Value(reinterpret_cast<uint64_t>(ctx_42198), 0), Value(reinterpret_cast<uint64_t>(n3_42197), 0), D10_42196}, 0));
Value known5_42217 = Value(function(w5305, "known5", 1, {Value(reinterpret_cast<uint64_t>(ctx_42198), 0), Value(reinterpret_cast<uint64_t>(n3_42197), 0), D10_42196}, 0));
n3_42197->v = Value(function(w5307, "n3", 1, {D10_42196}, 2));
ctx_42198->v = Value(function(w5308, "ctx", 1, {Value(reinterpret_cast<uint64_t>(n3_42197), 0), D10_42196}, 2));
Value run9_42199 = Value(function(w5312, "run9", 1, {}, 2));
waiting_42200->v = Value(function(w5313, "waiting", 1, {Value(reinterpret_cast<uint64_t>(n3_42197), 0), Value(reinterpret_cast<uint64_t>(ctx_42198), 0), D10_42196}, 2));
CATCH_42201->v = Value(14.0); TELL_42202->v = listed({TX(3038), TX(3039), TX(3040), TX(3041), TX(3042)}); SPARE_42203->v = listed({TX(3043), TX(214), TX(3044), TX(2820), TX(3045), TX(3046), TX(3047), TX(2557), TX(3048)}); FIXED_42204->v = made(SHAPE(778), {Value(5.0), Value(15.0)});
Value text2_42207 = Value(function(w5315, "text2", 2, {Value(reinterpret_cast<uint64_t>(ctx_42198), 0), run9_42199, Value(reinterpret_cast<uint64_t>(n3_42197), 0), D10_42196}, 2));
Value scene3_42208 = Value(function(w5316, "scene3", 2, {Value(reinterpret_cast<uint64_t>(ctx_42198), 0), text2_42207, Value(reinterpret_cast<uint64_t>(n3_42197), 0), D10_42196, run9_42199}, 2));
Value after_42209 = Value(function(w5318, "after", 3, {Value(reinterpret_cast<uint64_t>(ctx_42198), 0), Value(reinterpret_cast<uint64_t>(n3_42197), 0), D10_42196}, 2));
Value heard_42215 = Value(function(w5319, "heard", 1, {}, 2));
Value TRIPS_42218 = listed({listed({TX(36), TX(214)}), listed({TX(35), TX(146)}), listed({TX(62), TX(43)}), listed({TX(79), TX(34)})});
Value away3_42219 = Value(function(w5321, "away3", 2, {D10_42196, TRIPS_42218}, 2));
Value x__42220 = made(SHAPE(779), {n3_42197->v, waiting_42200->v, text2_42207, scene3_42208, after_42209, answer3_42210, late3_42211, week2_42213, begin4_42206->v, hear2_42214, heard_42215, bark2_42216, known5_42217, away3_42219, Value(function(w5322, "short", 1, {}, 2)), Value(function(w5323, "keeps", 2, {Value(reinterpret_cast<uint64_t>(n3_42197), 0), D10_42196}, 2)), Value(function(w5324, "level", 1, {Value(reinterpret_cast<uint64_t>(n3_42197), 0), D10_42196}, 2)), Value(function(w5325, "standing", 2, {Value(reinterpret_cast<uint64_t>(ctx_42198), 0), Value(reinterpret_cast<uint64_t>(n3_42197), 0), D10_42196}, 2)), ctx_42198->v});
return x__42220;
}
// function 160539
Value w5364(const Call& c) { (void)c;   const Value i2_42494 = c.fn->held_()[0];  Value c2_42495 = c[0]; 
return Value(equal(get(c2_42495, NM(141), SITE(50642)), i2_42494));
}
// function 162107
Value w5464(const Call& c) { (void)c;   const Value e_42810 = c.fn->held_()[0];  Value k3_42819 = c[0]; 
return Value(({ Value t81949 = ({ Value t81948 = get(e_42810, NM(2179), SITE(51775)); element(t81948, double(i32(num(k3_42819)) ^ i32(1.0))); }); !equal(t81949, get(e_42810, NM(2178), SITE(51776))); }));
}
// settleIn 162233
Value f5482(Value s2_42885, Value res_42886) { Globals& G = *now_; 
Value e_42887 = get(s2_42885, NM(2113), SITE(52038));
(void)({ const Value t82158[] = {({ const Value t82159 = e_42887; !truthy(t82159) ? t82159 : Value(equal(get(e_42887, NM(1820), SITE(52039)), TX(840))); }), TX(3408)}; call(G.need2_5246, undefined, t82158, uint32_t(2)); });
(void)({ const Value t82160 = Value(array()); set(s2_42885, NM(2125), t82160, SITE(52040)); t82160; });
(void)({ const Value t82161 = null; set(e_42887, NM(2060), t82161, SITE(52041)); t82161; });
Value car3_42888 = ({ const Value t82162[] = {s2_42885}; call(G.carOf_5270, undefined, t82162, uint32_t(1)); }); Value start3_42889 = f5471(s2_42885, car3_42888); Value notes_42890 = ({ const Value t82163 = Value(array()); set(e_42887, NM(1791), t82163, SITE(52042)); t82163; }); Value me_42891 = made(SHAPE(802), {Value(({ const double t82164 = num(get(res_42886, NM(1508), SITE(52043))); truthy(t82164) ? t82164 : 0.0; })), (looseEqual(get(res_42886, NM(2130), SITE(52045)), null) ? null : Value(num(get(res_42886, NM(2130), SITE(52044))))), get(e_42887, NM(2132), SITE(52046))});
(void)({ const double t82165 = 0.0; set(e_42887, NM(1311), Value(t82165), SITE(52047)); t82165; });
(void)({ const Value t82166 = get(e_42887, NM(1993), SITE(52048)); ({ const Value t82167[] = {({ Obj* t82168 = object(3); copyInto(t82168, me_42891); t82168->put(NM(1939), ({ const Value t82169 = get(res_42886, NM(1939), SITE(52049)); !t82169.none() ? t82169 : null; })); t82168->put(NM(1158), get(e_42887, NM(1158), SITE(52050))); Value{t82168}; })}; invoke(t82166, NM(2), SITE(52051), t82167, uint32_t(1)); }); });
({ const Value t82170 = get(s2_42885, NM(1993), SITE(52052)); const Value t82172 = get(t82170, NM(1488), SITE(52053)); const double t82173 = (num(t82172) + 1.0); set(t82170, NM(1488), Value(t82173), SITE(52054)); t82173; });
({ const Value t82174 = car3_42888; const Value t82176 = get(t82174, NM(1488), SITE(52055)); const double t82177 = (num(t82176) + 1.0); set(t82174, NM(1488), Value(t82177), SITE(52056)); t82177; });
(void)({ const Value t82178[] = {car3_42888, Value(0.005)}; call(G.learn_5192, undefined, t82178, uint32_t(2)); });
if (truthy(get(car3_42888, NM(2012), SITE(52057)))) {
({ const Value t82179 = car3_42888; const Value t82181 = get(t82179, NM(2012), SITE(52058)); const double t82182 = (num(t82181) + 1.0); set(t82179, NM(2012), Value(t82182), SITE(52059)); t82182; });
}
bool race_42892 = equal(get(e_42887, NM(1158), SITE(52060)), TX(3097));
if (race_42892) {
(void)({ const bool t82183 = (!equal(get(e_42887, NM(1999), SITE(52061)), Value(false)) && equal(get(res_42886, NM(113), SITE(52062)), Value(2.0))); set(e_42887, NM(1999), Value(t82183), SITE(52063)); t82183; });
}
Value hurt_42893 = f5483(s2_42885, e_42887, car3_42888, res_42886, start3_42889, notes_42890);
if (!looseEqual(get(me_42891, NM(2130), SITE(52064)), null)) {
{
(void)({ const Value t82184 = get(car3_42888, NM(1993), SITE(52065)); ({ const Value t82185[] = {({ Obj* t82186 = object(7); t82186->put(NM(248), get(e_42887, NM(1374), SITE(52066))); t82186->put(NM(2130), ({ const Value t82187[] = {get(me_42891, NM(2130), SITE(52067))}; call(G.r3_5057, undefined, t82187, uint32_t(1)); })); t82186->put(NM(1508), ({ const Value t82188[] = {get(me_42891, NM(1508), SITE(52068))}; call(G.r3_5057, undefined, t82188, uint32_t(1)); })); t82186->put(NM(4), ({ const Value t82189[] = {s2_42885}; call(G.stamp2_5173, undefined, t82189, uint32_t(1)); })); t82186->put(NM(146), Value((truthy(get(hurt_42893, NM(1050), SITE(52069))) ? 1.0 : 0.0))); t82186->put(NM(78), get(start3_42889, NM(214), SITE(52070))); copyInto(t82186, (truthy(({ const Value t82191[] = {e_42887}; call(G.groundOf_5160, undefined, t82191, uint32_t(1)); })) ? made(SHAPE(850), {({ const Value t82190[] = {e_42887}; call(G.groundOf_5160, undefined, t82190, uint32_t(1)); })}) : Value(object()))); Value{t82186}; })}; invoke(t82184, NM(2), SITE(52071), t82185, uint32_t(1)); }); });
if (less(lengthOf(get(car3_42888, NM(1993), SITE(52072)), SITE(52073)), Value(14.0), 1)) {
(void)({ const Value t82192 = get(car3_42888, NM(1993), SITE(52074)); invoke(t82192, NM(272), SITE(52075), nullptr, uint32_t(0)); });
}
if (truthy(({ const bool t82195 = (((!truthy(get(e_42887, NM(2181), SITE(52076))) && equal(get(e_42887, NM(1374), SITE(52077)), Value(2.0))) && !truthy(get(e_42887, NM(1054), SITE(52078)))) && !truthy(({ const Value t82193[] = {e_42887}; call(G.groundOf_5160, undefined, t82193, uint32_t(1)); }))); !t82195 ? Value(t82195) : ({ const Value t82194[] = {e_42887}; call(G.atHome_5163, undefined, t82194, uint32_t(1)); }); }))) {
(void)({ Value t82200 = get(s2_42885, NM(355), SITE(52082)); Value t82201 = get(car3_42888, NM(141), SITE(52083)); ({ const double t82199 = ({ Value t82198 = ({ const Value t82197 = ({ Value t82196 = get(s2_42885, NM(355), SITE(52079)); element(t82196, get(car3_42888, NM(141), SITE(52080))); }); !t82197.none() ? t82197 : Value(99.0); }); Jmin(num(t82198), num(get(me_42891, NM(2130), SITE(52081)))); }); put(t82200, t82201, Value(t82199)); t82199; }); });
}
if (equal(get(e_42887, NM(1374), SITE(52084)), Value(2.0))) {
{
Value at15_42897 = (truthy(({ const Value t82204[] = {e_42887}; call(G.atHome_5163, undefined, t82204, uint32_t(1)); })) ? get(get(s2_42885, NM(1993), SITE(52085)), NM(2085), SITE(52086)) : (!truthy(get(e_42887, NM(392), SITE(52090))) ? ({ const Value t82203 = get(s2_42885, NM(1993), SITE(52089)); Value t82202 = get(t82203, NM(363), SITE(52087)); if (!truthy(t82202)) { t82202 = Value(object()); set(t82203, NM(363), t82202, SITE(52088)); } t82202; }) : null)); Value b_42898 = ({ Value t82206; t82206 = ({ const Value t82207 = at15_42897; if (t82207.none()) goto L82205; element(t82207, get(car3_42888, NM(141), SITE(52091))); }); L82205: t82206; });
if (truthy(({ const Value t82208 = at15_42897; !truthy(t82208) ? t82208 : Value((!truthy(b_42898) || less(get(me_42891, NM(2130), SITE(52092)), b_42898, 0))); }))) {
(void)({ Value t82211 = get(car3_42888, NM(141), SITE(52094)); ({ const Value t82210 = ({ const Value t82209[] = {get(me_42891, NM(2130), SITE(52093))}; call(G.r3_5057, undefined, t82209, uint32_t(1)); }); put(at15_42897, t82211, t82210); t82210; }); });
}
(void)f5417(s2_42885, TX(3248), made(SHAPE(851), {get(car3_42888, NM(141), SITE(52095)), get(me_42891, NM(2130), SITE(52096))}));
}
}
}
}
if (truthy(({ const bool t82212 = less(get(e_42887, NM(1374), SITE(52097)), Value(0.0), 1); t82212 ? Value(t82212) : get(e_42887, NM(1361), SITE(52098)); }))) {
{
for (Walk t82213(get(car3_42888, NM(1992), SITE(52099))); t82213.next();) { Value x_42899 = t82213.now();
if (truthy(({ const Value t82223 = ({ const Value t82221 = ({ const bool t82219 = !truthy(get(x_42899, NM(1976), SITE(52100))); !t82219 ? Value(t82219) : ({ const bool t82218 = less(({ const Value t82214 = get(x_42899, NM(266), SITE(52101)); !t82214.none() ? t82214 : Value(1.0); }), Value(0.6), 3); t82218 ? Value(t82218) : ({ const bool t82217 = less(({ const Value t82215 = get(car3_42888, NM(2051), SITE(52102)); truthy(t82215) ? t82215 : Value(0.0); }), Value(20.0), 3); !t82217 ? Value(t82217) : ({ const Value t82216[] = {car3_42888, x_42899}; call(G.plain10_5201, undefined, t82216, uint32_t(2)); }); }); }); }); !truthy(t82221) ? t82221 : Value(equal(get(({ Value t82220 = G.FAULTS_5092; element(t82220, get(x_42899, NM(202), SITE(52103))); }), NM(1777), SITE(52104)), TX(2273))); }); !truthy(t82223) ? t82223 : ({ const Value t82222[] = {s2_42885, Value(0.5)}; call(G.hit_5066, undefined, t82222, uint32_t(2)); }); }))) {
{
(void)({ const bool t82224 = true; set(x_42899, NM(1976), Value(t82224), SITE(52105)); t82224; });
if (!truthy(get(hurt_42893, NM(2209), SITE(52106)))) {
(void)({ const Value t82225 = notes_42890; ({ const Value t82226[] = {get(({ const Value t82227[] = {get(x_42899, NM(202), SITE(52107)), get(car3_42888, NM(141), SITE(52108))}; call(G.faultOf_5102, undefined, t82227, uint32_t(2)); }), NM(160), SITE(52109))}; invoke(t82225, NM(2), SITE(52110), t82226, uint32_t(1)); }); });
}
}
}
}
}
}
if (!truthy(get(e_42887, NM(1054), SITE(52111)))) {
(void)f5359(s2_42885, car3_42888, 1.0);
}
if (equal(get(e_42887, NM(57), SITE(52112)), TX(3299))) {
(void)({ Value t82230 = get(s2_42885, NM(2006), SITE(52113)); ({ const Value t82229 = ({ const Value t82228[] = {s2_42885}; call(G.stamp2_5173, undefined, t82228, uint32_t(1)); }); set(t82230, NM(709), t82229, SITE(52114)); t82229; }); });
}
Value dead2_42894 = get(hurt_42893, NM(2210), SITE(52115));
if (equal(get(e_42887, NM(1158), SITE(52116)), TX(3409))) {
{
({ const Value t82231 = e_42887; const Value t82233 = get(t82231, NM(2169), SITE(52117)); const double t82234 = (num(t82233) - 1.0); set(t82231, NM(2169), Value(t82234), SITE(52118)); t82234; });
(void)({ const Value t82235 = TX(3387); set(e_42887, NM(1820), t82235, SITE(52119)); t82235; });
(void)({ const Value t82239 = (looseEqual(get(me_42891, NM(2130), SITE(52125)), null) ? TX(3410) : glue({({ const Value t82236[] = {get(me_42891, NM(2130), SITE(52120)), Value(3.0)}; call(G.sec5_5061, undefined, t82236, uint32_t(2)); }), (truthy(get(res_42886, NM(1939), SITE(52121))) ? TX(2) : TX(2)), TX(3411), (less(get(me_42891, NM(1508), SITE(52124)), Value(0.0), 0) ? add(TX(3412), ({ const Value t82237[] = {Value((-num(get(me_42891, NM(1508), SITE(52122))))), Value(3.0)}; call(G.sec5_5061, undefined, t82237, uint32_t(2)); })) : ({ const Value t82238[] = {get(me_42891, NM(1508), SITE(52123)), Value(3.0)}; call(G.sec5_5061, undefined, t82238, uint32_t(2)); })), TX(2873)})); set(e_42887, NM(2211), t82239, SITE(52126)); t82239; });
if (truthy(({ const Value t82240 = get(e_42887, NM(2131), SITE(52127)); !truthy(t82240) ? t82240 : Value(!looseEqual(get(me_42891, NM(2130), SITE(52128)), null)); }))) {
(void)({ const Value t82244 = ({ const Value t82241[] = {e_42887, ({ const Value t82242[] = {car3_42888, get(e_42887, NM(1374), SITE(52129)), ({ const Value t82243[] = {e_42887}; call(G.groundOf_5160, undefined, t82243, uint32_t(1)); })}; call(G.expected_5167, undefined, t82242, uint32_t(3)); })}; call(G.clampDial_5286, undefined, t82241, uint32_t(2)); }); set(e_42887, NM(2132), t82244, SITE(52130)); t82244; });
}
if (truthy(dead2_42894)) {
{
(void)({ const Value t82245 = get(e_42887, NM(2117), SITE(52131)); ({ const Value t82246[] = {dead2_42894}; invoke(t82245, NM(2), SITE(52132), t82246, uint32_t(1)); }); });
(void)({ const Value t82247 = TX(3413); set(e_42887, NM(1820), t82247, SITE(52133)); t82247; });
(void)({ const bool t82248 = false; set(e_42887, NM(2212), Value(t82248), SITE(52134)); t82248; });
(void)({ const bool t82249 = true; set(e_42887, NM(2010), Value(t82249), SITE(52135)); t82249; });
}
} else {
if ((equal(get(e_42887, NM(57), SITE(52136)), TX(3299)) && less(get(e_42887, NM(2169), SITE(52137)), Value(0.0), 2))) {
(void)f5493(s2_42885);
}
}
return undefined;
}
}
if (equal(get(e_42887, NM(57), SITE(52138)), TX(3297))) {
{
(void)f5492(s2_42885, e_42887, car3_42888, me_42891, dead2_42894);
return undefined;
}
}
Value o_42895 = ({ const Value t82250[] = {me_42891, get(e_42887, NM(2061), SITE(52139)), made(SHAPE(852), {get(e_42887, NM(2131), SITE(52140)), get(e_42887, NM(1069), SITE(52141)), get(e_42887, NM(572), SITE(52142))})}; call(G.decide_7359, undefined, t82250, uint32_t(3)); });
if (truthy(({ const Value t82252 = ({ const Value t82251 = get(e_42887, NM(911), SITE(52143)); !truthy(t82251) ? t82251 : Value(equal(get(e_42887, NM(2178), SITE(52144)), TX(3393))); }); !truthy(t82252) ? t82252 : get(o_42895, NM(299), SITE(52145)); }))) {
{
(void)({ const bool t82253 = true; set(e_42887, NM(2213), Value(t82253), SITE(52146)); t82253; });
}
}
({ const Value t82254 = get(s2_42885, NM(1993), SITE(52147)); const Value t82256 = get(t82254, NM(1103), SITE(52148)); const double t82257 = (num(t82256) + 1.0); set(t82254, NM(1103), Value(t82257), SITE(52149)); t82257; });
if (less(get(me_42891, NM(1508), SITE(52150)), Value(0.0), 0)) {
({ const Value t82258 = get(s2_42885, NM(1993), SITE(52151)); const Value t82260 = get(t82258, NM(2118), SITE(52152)); const double t82261 = (num(t82260) + 1.0); set(t82258, NM(2118), Value(t82261), SITE(52153)); t82261; });
}
if ((!truthy(get(o_42895, NM(299), SITE(52154))) && (equal(get(o_42895, NM(2133), SITE(52155)), TX(3110)) || equal(get(o_42895, NM(2133), SITE(52156)), TX(3109))))) {
({ const Value t82262 = get(s2_42885, NM(1993), SITE(52157)); const Value t82264 = get(t82262, NM(2119), SITE(52158)); const double t82265 = (num(t82264) + 1.0); set(t82262, NM(2119), Value(t82265), SITE(52159)); t82265; });
}
(void)f5417(s2_42885, ((less(get(me_42891, NM(1508), SITE(52160)), Value(0.0), 0) || (!truthy(get(o_42895, NM(299), SITE(52161))) && equal(get(o_42895, NM(2133), SITE(52162)), TX(3110)))) ? TX(3249) : TX(3244)), undefined);
if (equal(get(e_42887, NM(57), SITE(52163)), TX(856))) {
{
(void)({ Value t82267 = get(s2_42885, NM(2006), SITE(52165)); ({ const Value t82266 = get(e_42887, NM(2136), SITE(52164)); set(t82267, NM(2199), t82266, SITE(52166)); t82266; }); });
(void)({ Value t82275 = get(s2_42885, NM(2006), SITE(52173)); ({ const double t82274 = ({ Value t82273 = ({ const Value t82268 = get(get(s2_42885, NM(2006), SITE(52167)), NM(2200), SITE(52168)); !t82268.none() ? t82268 : Value(0.0); }); Jmax(num(t82273), num(({ const Value t82271 = ({ const Value t82269 = global(NM(51), SITE(52169)); ({ const Value t82270[] = {G.CLASSES_5106}; invoke(t82269, NM(469), SITE(52170), t82270, uint32_t(1)); }); }); ({ const Value t82272[] = {get(e_42887, NM(2136), SITE(52171))}; invoke(t82271, NM(383), SITE(52172), t82272, uint32_t(1)); }); }))); }); set(t82275, NM(2200), Value(t82274), SITE(52174)); t82274; }); });
}
}
if (truthy(({ const Value t82276[] = {get(e_42887, NM(2178), SITE(52175))}; call(G.isRival_5177, undefined, t82276, uint32_t(1)); }))) {
(void)({ Value t82277 = get(e_42887, NM(2178), SITE(52176)); f5489(s2_42885, t82277, get(o_42895, NM(299), SITE(52177)), car3_42888, e_42887); });
}
(void)({ const Value t82278 = o_42895; set(e_42887, NM(1236), t82278, SITE(52178)); t82278; });
(void)({ const Value t82279 = get(e_42887, NM(15), SITE(52179)); set(e_42887, NM(2214), t82279, SITE(52180)); t82279; });
(void)({ const Value t82280 = f5490(s2_42885, e_42887, me_42891, o_42895); set(e_42887, NM(2211), t82280, SITE(52181)); t82280; });
(void)({ const Value t82286 = (truthy(({ const Value t82285 = ({ const Value t82284[] = {get(e_42887, NM(2178), SITE(52187))}; call(G.isRival_5177, undefined, t82284, uint32_t(1)); }); !truthy(t82285) ? t82285 : Value(!truthy(get(e_42887, NM(2186), SITE(52188)))); })) ? ({ const Value t82281 = G.TALE_5326; ({ const Value t82282[] = {s2_42885, get(e_42887, NM(2178), SITE(52182)), (truthy(get(o_42895, NM(299), SITE(52183))) ? TX(2175) : TX(2450)), ({ Value t82283 = get(s2_42885, NM(2029), SITE(52184)); element(t82283, get(e_42887, NM(2178), SITE(52185))); })}; invoke(t82281, NM(228), SITE(52186), t82282, uint32_t(4)); }); }) : TX(2)); set(e_42887, NM(2192), t82286, SITE(52189)); t82286; });
if (truthy(get(o_42895, NM(299), SITE(52190)))) {
{
({ const Value t82287 = get(s2_42885, NM(1993), SITE(52191)); const Value t82289 = get(t82287, NM(2086), SITE(52192)); const double t82290 = (num(t82289) + 1.0); set(t82287, NM(2086), Value(t82290), SITE(52193)); t82290; });
({ const Value t82291 = e_42887; const Value t82293 = get(t82291, NM(2086), SITE(52194)); const double t82294 = (num(t82293) + 1.0); set(t82291, NM(2086), Value(t82294), SITE(52195)); t82294; });
(void)({ const Value t82295 = get(e_42887, NM(969), SITE(52196)); ({ const Value t82296[] = {get(e_42887, NM(2178), SITE(52197))}; invoke(t82295, NM(2), SITE(52198), t82296, uint32_t(1)); }); });
(void)f5417(s2_42885, TX(3246), undefined);
if (truthy(({ const Value t82297[] = {get(e_42887, NM(2178), SITE(52199))}; call(G.isRival_5177, undefined, t82297, uint32_t(1)); }))) {
(void)f5417(s2_42885, TX(3247), made(SHAPE(853), {get(e_42887, NM(2178), SITE(52200))}));
}
(void)({ const Value t82298[] = {s2_42885, Value((less(get(s2_42885, NM(65), SITE(52201)), Value(50.0), 0) ? 0.7 : 0.35))}; call(G.known3_5140, undefined, t82298, uint32_t(2)); });
if (equal(get(e_42887, NM(57), SITE(52202)), TX(856))) {
(void)({ const Value t82299[] = {s2_42885, e_42887, TX(2952), Value(10.0)}; call(G.gain_5283, undefined, t82299, uint32_t(4)); });
}
}
} else {
{
(void)({ const Value t82300 = get(o_42895, NM(2133), SITE(52203)); set(e_42887, NM(1777), t82300, SITE(52204)); t82300; });
if (equal(get(e_42887, NM(57), SITE(52205)), TX(856))) {
(void)({ const Value t82301[] = {s2_42885, e_42887, get(e_42887, NM(2178), SITE(52206)), Value(10.0)}; call(G.gain_5283, undefined, t82301, uint32_t(4)); });
}
}
}
if (truthy(dead2_42894)) {
{
(void)({ const Value t82302 = get(e_42887, NM(2117), SITE(52207)); ({ const Value t82303[] = {dead2_42894}; invoke(t82302, NM(2), SITE(52208), t82303, uint32_t(1)); }); });
(void)({ const bool t82304 = true; set(e_42887, NM(2010), Value(t82304), SITE(52209)); t82304; });
}
}
bool last4_42896 = ({ Value t82305 = get(e_42887, NM(15), SITE(52210)); less(t82305, get(e_42887, NM(1103), SITE(52211)), 3); });
if (truthy(({ const Value t82307 = ({ const Value t82306 = get(o_42895, NM(299), SITE(52212)); !truthy(t82306) ? t82306 : Value(!last4_42896); }); !truthy(t82307) ? t82307 : Value(!truthy(dead2_42894)); }))) {
{
(void)({ const Value t82308 = TX(3404); set(e_42887, NM(1820), t82308, SITE(52213)); t82308; });
return undefined;
}
}
if (truthy(({ const Value t82309 = get(o_42895, NM(299), SITE(52214)); !truthy(t82309) ? t82309 : Value(last4_42896); }))) {
{
(void)({ const bool t82310 = true; set(e_42887, NM(2201), Value(t82310), SITE(52215)); t82310; });
(void)({ const Value t82311 = TX(3414); set(e_42887, NM(1820), t82311, SITE(52216)); t82311; });
}
} else {
if (truthy(get(o_42895, NM(299), SITE(52217)))) {
{
(void)({ const Value t82312 = TX(3414); set(e_42887, NM(1820), t82312, SITE(52218)); t82312; });
(void)({ const Value t82313 = get(e_42887, NM(2117), SITE(52219)); ({ const Value t82314[] = {TX(3415)}; invoke(t82313, NM(2), SITE(52220), t82314, uint32_t(1)); }); });
}
} else {
{
(void)({ const Value t82315 = TX(3413); set(e_42887, NM(1820), t82315, SITE(52221)); t82315; });
(void)({ const bool t82317 = ((((!!truthy(get(e_42887, NM(2170), SITE(52222))) && equal(get(e_42887, NM(15), SITE(52223)), Value(1.0))) && !truthy(get(e_42887, NM(2198), SITE(52224)))) && !truthy(dead2_42894)) && ({ Value t82316 = get(s2_42885, NM(1966), SITE(52225)); less(t82316, get(e_42887, NM(2170), SITE(52226)), 3); })); set(e_42887, NM(2212), Value(t82317), SITE(52227)); t82317; });
if (last4_42896) {
(void)({ const bool t82318 = true; set(e_42887, NM(2215), Value(t82318), SITE(52228)); t82318; });
}
}
}
}
if ((equal(get(e_42887, NM(1820), SITE(52229)), TX(3414)) || !truthy(get(e_42887, NM(2212), SITE(52230))))) {
(void)({ const bool t82319 = false; set(e_42887, NM(2212), Value(t82319), SITE(52231)); t82319; });
}
return undefined;
}
// x 162475
Value f5491(Value v_42961) { Globals& G = *now_; 
return (looseEqual(v_42961, null) ? TX(3491) : ({ const Value t82543[] = {v_42961, Value(3.0)}; call(G.sec5_5061, undefined, t82543, uint32_t(2)); }));
}
// function 162567
Value w5494(const Call& c) { (void)c;   const Value car3_42971 = c.fn->held_()[0];  Value x_42983 = c[0]; 
return Value(!equal(x_42983, car3_42971));
}
// function 163661
Value w5584(const Call& c) { (void)c;     Value p3_43234 = c[0]; 
(void)({ const Value t83733 = p3_43234; ({ const Value t83734[] = {Value(0.0), Value(0.0), Value(0.052), Value(0.024), TX(1718)}; invoke(t83733, NM(158), SITE(53568), t83734, uint32_t(5)); }); });
(void)({ const Value t83735 = p3_43234; ({ const Value t83736[] = {Value(0.006), Value(0.024), Value(0.04), Value(0.006), TX(1783)}; invoke(t83735, NM(158), SITE(53569), t83736, uint32_t(5)); }); });
return undefined;
}
// function 163768
Value w5589(const Call& c) { (void)c;   const Value d_43264 = c.fn->held_()[0];  Value q2_43274 = c[0]; 
return Value((num(q2_43274) * (0.2 + (0.8 * num(d_43264)))));
}
// dim15 163768
Value f5590(Value c2_43275, Value d_43264) { Globals& G = *now_; 
return ({ const Value t83776[] = {({ const Value t83777 = c2_43275; ({ const Value t83778[] = {Value(function(w5591, "", 1, {d_43264}, 2))}; invoke(t83777, NM(16), SITE(53590), t83778, uint32_t(1)); }); })}; call(G.css9_5342, undefined, t83776, uint32_t(1)); });
}
Value w5590(const Call& c) { (void)c; const Value d_43264 = c.fn->held_()[0]; return Value(f5590(c[0], d_43264)); }
// function 163957
Value w5607(const Call& c) { (void)c;   const Value s2_43345 = c.fn->held_()[0];  Value p2_43385 = c[0]; 
return f5642(p2_43385);
}
// function 163984
Value w5621(const Call& c) { Globals& G = *now_; (void)c;     Value p2_43405 = c[0]; 
return ({ const Value t84055 = p2_43405; ({ const Value t84056[] = {Value(0.26), Value(0.06), G.jacket_1808, Value(0.0), Value(0.88)}; invoke(t84055, NM(458), SITE(53753), t84056, uint32_t(5)); }); });
}
// function 164018
Value w5635(const Call& c) { (void)c;     Value p2_43419 = c[0]; 
return ({ const Value t84100 = p2_43419; ({ const Value t84101[] = {Value(0.033), Value(0.0), Value(function(w5636, "", 1, {}, 2))}; invoke(t84100, NM(458), SITE(53775), t84101, uint32_t(3)); }); });
}
// function 165381
Value w5745(const Call& c) { (void)c;   const Value p2_43837 = c.fn->held_()[0];  const Value t85025 = listOf(c[0]); Value n3_43838 = element(t85025, 0.0); Value z_43839 = element(t85025, 1.0); Value i_43840 = c[1]; 
double a2_43841 = (0.1 + (num(i_43840) * 0.2));
(void)({ const Value t85026 = p2_43837; ({ const Value t85027[] = {Value(a2_43841), Value(0.4), Value(function(w5746, "", 1, {}, 2)), Value(0.0), Value((num(z_43839) * 0.8))}; invoke(t85026, NM(458), SITE(54335), t85027, uint32_t(5)); }); });
(void)({ const Value t85028 = p2_43837; ({ const Value t85029[] = {Value((a2_43841 - 0.075)), Value(0.018), Value(0.15), Value(0.046), TX(4068), TX(4069), Value(0.005)}; invoke(t85028, NM(158), SITE(54336), t85029, uint32_t(7)); }); });
(void)({ const Value t85030 = p2_43837; ({ const Value t85031[] = {n3_43838, Value(a2_43841), Value(0.03), Value(0.034), TX(4070)}; invoke(t85030, NM(153), SITE(54337), t85031, uint32_t(5)); }); });
return undefined;
}
// function 167599
Value w5916(const Call& c) { (void)c;     Value p3_44368 = c[0]; 
return ({ const Value t86674 = p3_44368; ({ const Value t86675[] = {listed({listed({Value((-0.011)), Value(0.0)}), listed({Value(0.011), Value(0.0)})}), TX(4419), Value(0.005)}; invoke(t86674, NM(204), SITE(55206), t86675, uint32_t(3)); }); });
}
// scene3 168772
Value f6106(Value x_44978, Value V5_44979, Value X_44980, Value w_44981, Value h4_44982, Value t_44983, Value look8_44984, Value G17_44966, double high4_44974, double wx_44973, Value host4_44976) { Globals& G = *now_; 
return ({ const Value t87848[] = {x_44978, V5_44979, X_44980, w_44981, h4_44982, made(SHAPE(1001), {G17_44966, Value(high4_44974), Value(wx_44973), host4_44976, t_44983, look8_44984})}; call(G.room5_7491, undefined, t87848, uint32_t(6)); });
}
Value w6106(const Call& c) { (void)c; const Value G17_44966 = c.fn->held_()[0]; const double high4_44974 = num(c.fn->held_()[1]); const double wx_44973 = num(c.fn->held_()[2]); const Value host4_44976 = c.fn->held_()[3]; return Value(f6106(c[0], c[1], c[2], c[3], c[4], c[5], c[6], G17_44966, high4_44974, wx_44973, host4_44976)); }
// rub 169154
Value f6190(Value c2_45302) { 
const Value t88459 = c2_45302; needObject(t88459); Value G17_45303 = get(t88459, NM(452), SITE(56297)); Value bike2_45304 = get(G17_45303, NM(93), SITE(56298)); Value X_45305 = (truthy(bike2_45304) ? add(get(G17_45303, NM(1996), SITE(56299)), Value(0.12)) : Value((({ Value t88460 = get(get(G17_45303, NM(387), SITE(56300)), NM(7), SITE(56301)); (num(t88460) - num(get(get(G17_45303, NM(387), SITE(56302)), NM(158), SITE(56303)))); }) - 0.3))); double y_45306 = (truthy(bike2_45304) ? (num(get(G17_45303, NM(455), SITE(56304))) * 0.62) : Jmax(0.42, num(add(get(G17_45303, NM(713), SITE(56305)), Value(0.3))))); double mx_45307 = (num(X_45305) - 0.62);
return made(SHAPE(891), {TX(788), listed({X_45305, Value(0.85), Value(1.8)}), Value(4.2), listed({Value(0.6), Value(2.9)}), listed({listed({Value(0.7), get(c2_45302, NM(696), SITE(56306)), TX(4006)})}), listed({listed({Value(0.0), TX(4587), Value(0.0), Value(0.5), Value(3.3)})}), Value(function(w6191, "at", 1, {c2_45302, Value(mx_45307), X_45305, Value(y_45306)}, 0))});
}
// at 169156
Value w6191(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_45302 = c.fn->held_()[0]; const double mx_45307 = num(c.fn->held_()[1]); const Value X_45305 = c.fn->held_()[2]; const double y_45306 = num(c.fn->held_()[3]);  Value t_45308 = c[0]; 
Value m3_45309 = ({ Value t88461 = get(c2_45302, NM(696), SITE(56307)); Value t88462 = listed({listed({Value(0.0), Value(mx_45307), TX(2214)}), listed({Value(3.4), Value(mx_45307), TX(2214)})}); f5679(t_45308, t88461, t88462, made(SHAPE(231), {Value(1.0)})); }); Value a2_45310 = add(X_45305, Value((0.085 * std::cos(({ double t88463 = ((num(t_45308) - num(element(G.RUB_5612, 0.0))) * M_PI); (t88463 / num(element(G.RUB_5612, 1.0))); }))))); bool w_45311 = less(t_45308, Value(3.3), 0);
if (w_45311) {
(void)f5680(m3_45309, Value((num(a2_45310) - 0.02)), Value(y_45306), undefined);
} else {
(void)f5680(m3_45309, Value((num(X_45305) - 0.12)), Value((y_45306 + 0.18)), undefined);
}
return made(SHAPE(1013), {Value(object()), listed({m3_45309}), listed({Value(function(w6192, "", 1, {X_45305, Value(y_45306), t_45308, Value(w_45311), a2_45310}, 2))})});
}
// fx 171899
Value w6304(const Call& c) { Globals& G = *now_; (void)c;   const Value t_45780 = c.fn->held_()[0]; const Value shots_45776 = c.fn->held_()[1];  Value x_45805 = c[0]; Value V5_45806 = c[1]; 
return ({ const Value t89332[] = {x_45805, V5_45806, t_45780, shots_45776}; call(G.flash3_5720, undefined, t89332, uint32_t(4)); });
}
// picture4 183263
Value f6450(Value now4_46387) { Globals& G = *now_; 
(void)({ const Value t91659 = G.beat2_6388; ({ const Value t91660[] = {now4_46387}; invoke(t91659, NM(2478), SITE(59344), t91660, uint32_t(1)); }); });
(void)({ Value t91662 = G.TICK_240; ({ const Value t91661 = get(G.beat2_6388, NM(153), SITE(59345)); set(t91662, NM(153), t91661, SITE(59346)); t91661; }); });
(void)({ const Value t91663 = now4_46387; set(G.TICK_240, NM(2371), t91663, SITE(59347)); t91663; });
double dt_46388 = Jmin(0.1, (num(get(G.beat2_6388, NM(2481), SITE(59348))) / 1000.0));
Box* t_46389 = box(({ const Value t91664 = G.host3_6020; ({ const Value t91665[] = {get(G.beat2_6388, NM(153), SITE(59349))}; invoke(t91664, NM(298), SITE(59350), t91665, uint32_t(1)); }); }));
if (truthy(({ const bool t91666 = (equal(get(G.S36_6039, NM(1158), SITE(59351)), TX(2273)) && equal(get(G.S36_6039, NM(348), SITE(59352)), TX(2273))); !t91666 ? Value(t91666) : get(t_46389->v, NM(266), SITE(59353)); }))) {
(void)(t_46389->v = ({ Obj* t91667 = object(3); copyInto(t91667, t_46389->v); t91667->put(NM(2), get(t_46389->v, NM(266), SITE(59354))); t91667->put(NM(266), Value(0.0)); Value{t91667}; }));
}
if (truthy(({ const bool t91669 = (({ Value t91668 = get(t_46389->v, NM(0), SITE(59355)); equal(t91668, ({ 0.0; undefined; })); }) || !truthy(get(G.S36_6039, NM(1072), SITE(59356)))); t91669 ? Value(t91669) : G.hello_6240; }))) {
return undefined;
}
(void)({ const Value t91670 = G.report_239; ({ const Value t91671[] = {TX(5090)}; invoke(t91670, NM(912), SITE(59357), t91671, uint32_t(1)); }); });
(void)f6445(t_46389->v, dt_46388);
(void)({ const Value t91672 = G.report_239; ({ const Value t91673[] = {TX(3717)}; invoke(t91672, NM(912), SITE(59358), t91673, uint32_t(1)); }); });
if ((equal(get(G.S36_6039, NM(348), SITE(59359)), TX(223)) || equal(get(G.S36_6039, NM(348), SITE(59360)), TX(4868)))) {
(void)({ Value t91675; t91675 = ({ const Value t91677 = ({ const Value t91676 = get(G.CHIP_43, NM(312), SITE(59361)); if (t91676.none()) goto L91674; get(t91676, NM(2267), SITE(59362)); }); if (t91677.none()) goto L91674; ({ const Value t91678[] = {Value(false)}; invoke(t91677, NM(2482), SITE(59363), t91678, uint32_t(1)); }); }); L91674: t91675; });
}
(void)f6446();
if (equal(get(G.S36_6039, NM(348), SITE(59364)), TX(223))) {
{
(void)({ const Value t91679 = G.garage2_6336; ({ const Value t91680[] = {t_46389->v}; invoke(t91679, NM(298), SITE(59365), t91680, uint32_t(1)); }); });
return undefined;
}
}
if (equal(get(G.S36_6039, NM(348), SITE(59366)), TX(4868))) {
{
(void)({ const Value t91681 = G.career_6339; ({ const Value t91682[] = {Value(dt_46388)}; invoke(t91681, NM(298), SITE(59367), t91682, uint32_t(1)); }); });
return undefined;
}
}
if (!equal(get(G.S36_6039, NM(1158), SITE(59368)), TX(2859))) {
{
(void)({ const Value t91683 = G.venue_6331; ({ const Value t91684[] = {Value(dt_46388), made(SHAPE(1116), {Value(equal(get(G.S36_6039, NM(1158), SITE(59369)), TX(39))), Value((!!truthy(get(G.S36_6039, NM(1847), SITE(59370))) || equal(get(G.S36_6039, NM(1158), SITE(59371)), TX(2273)))), Value(function(w6451, "send", 2, {}, 2)), get(t_46389->v, NM(1819), SITE(59372)), get(t_46389->v, NM(1442), SITE(59373))})}; invoke(t91683, NM(424), SITE(59374), t91684, uint32_t(2)); }); });
(void)({ Value t91686 = get(G.strip4_6031, NM(2067), SITE(59376)); ({ const Value t91685 = get(G.venue_6331, NM(60), SITE(59375)); set(t91686, NM(60), t91685, SITE(59377)); t91685; }); });
if (equal(get(G.S36_6039, NM(1158), SITE(59378)), TX(39))) {
(void)f6447(t_46389->v, dt_46388);
}
if (truthy(({ const Value t91689 = ({ const Value t91688 = ({ const Value t91687 = get(G.S36_6039, NM(362), SITE(59379)); !truthy(t91687) ? t91687 : Value(less(get(t_46389->v, NM(1820), SITE(59380)), Value(1.0), 3)); }); !truthy(t91688) ? t91688 : Value(less(get(t_46389->v, NM(1820), SITE(59381)), Value(3.0), 2)); }); !truthy(t91689) ? t91689 : Value(!truthy(get(G.venue_6331, NM(376), SITE(59382)))); }))) {
(void)({ Value t91691 = get(G.S36_6039, NM(362), SITE(59384)); ({ const Value t91690 = get(G.venue_6331, NM(1552), SITE(59383)); set(t91691, NM(520), t91690, SITE(59385)); t91690; }); });
}
if ((((equal(get(G.S36_6039, NM(1158), SITE(59386)), TX(39)) && !less(get(t_46389->v, NM(1820), SITE(59387)), Value(0.0), 1)) && ({ Value t91692 = get(G.S36_6039, NM(1443), SITE(59388)); !equal(t91692, get(G.venue_6331, NM(392), SITE(59389))); })) && !truthy(({ Value t91694; t91694 = ({ const Value t91695 = get(G.S36_6039, NM(1847), SITE(59390)); if (t91695.none()) goto L91693; get(t91695, NM(2409), SITE(59391)); }); L91693: t91694; })))) {
(void)f6374(undefined);
}
if (((equal(get(G.S36_6039, NM(1158), SITE(59392)), TX(39)) && !less(get(t_46389->v, NM(1820), SITE(59393)), Value(0.0), 1)) && (std::fabs(({ Value t91697 = ({ const Value t91696 = get(G.S36_6039, NM(446), SITE(59394)); truthy(t91696) ? t91696 : Value(1.0); }); (num(t91697) - num(get(G.venue_6331, NM(446), SITE(59395)))); })) > 0.08))) {
{
(void)({ Value t91699 = G.S36_6039; ({ const Value t91698 = get(G.venue_6331, NM(446), SITE(59396)); set(t91699, NM(446), t91698, SITE(59397)); t91698; }); });
Value k_46392 = ({ Value t91702 = get(G.S36_6039, NM(1072), SITE(59399)); ({ const Value t91701 = ({ const Value t91700[] = {get(G.S36_6039, NM(141), SITE(59398))}; call(G.track2_6044, undefined, t91700, uint32_t(1)); }); set(t91702, NM(1471), t91701, SITE(59400)); t91701; }); });
(void)({ const Value t91703 = G.strip4_6031; ({ const Value t91704[] = {get(G.S36_6039, NM(141), SITE(59401)), get(G.S36_6039, NM(1072), SITE(59402)), k_46392}; invoke(t91703, NM(2385), SITE(59403), t91704, uint32_t(3)); }); });
(void)({ const Value t91705 = G.host3_6020; ({ const Value t91706[] = {TX(2804), made(SHAPE(1096), {Value(7.0), get(k_46392, NM(1940), SITE(59404))})}; invoke(t91705, NM(2387), SITE(59405), t91706, uint32_t(2)); }); });
(void)({ const Value t91707 = G.stand7_6022; ({ const Value t91708[] = {made(SHAPE(1105), {get(G.S36_6039, NM(141), SITE(59406)), get(k_46392, NM(1763), SITE(59407)), ({ Value t91709 = get(k_46392, NM(1763), SITE(59408)); add(t91709, get(k_46392, NM(1940), SITE(59409))); })})}; invoke(t91707, NM(2067), SITE(59410), t91708, uint32_t(1)); }); });
(void)f6391();
}
}
if (((equal(get(G.S36_6039, NM(1158), SITE(59411)), TX(39)) && !less(get(t_46389->v, NM(1820), SITE(59412)), Value(0.0), 1)) && ({ Value t91710 = get(G.S36_6039, NM(418), SITE(59413)); !equal(t91710, get(G.venue_6331, NM(418), SITE(59414))); }))) {
{
Value first3_46393 = ({ const Value t91714 = ({ const Value t91713 = ({ const bool t91712 = ({ Value t91711 = get(G.S36_6039, NM(418), SITE(59415)); equal(t91711, ({ 0.0; undefined; })); }); !t91712 ? Value(t91712) : get(G.venue_6331, NM(376), SITE(59416)); }); !truthy(t91713) ? t91713 : Value(!truthy(get(get(G.venue_6331, NM(392), SITE(59417)), NM(1936), SITE(59418)))); }); !truthy(t91714) ? t91714 : Value(equal(get(get(G.venue_6331, NM(392), SITE(59419)), NM(799), SITE(59420)), Value(1.0))); });
(void)({ Value t91716 = G.S36_6039; ({ const Value t91715 = get(G.venue_6331, NM(418), SITE(59421)); set(t91716, NM(418), t91715, SITE(59422)); t91715; }); });
if (!truthy(first3_46393)) {
(void)f6391();
}
}
}
}
}
if ((((((equal(get(G.S36_6039, NM(1158), SITE(59423)), TX(2859)) && equal(get(G.S36_6039, NM(348), SITE(59424)), TX(2859))) && !truthy(get(G.S36_6039, NM(1847), SITE(59425)))) && ({ Value t91717 = get(G.S36_6039, NM(2390), SITE(59426)); equal(t91717, get(G.S36_6039, NM(141), SITE(59427))); })) && less(get(t_46389->v, NM(2447), SITE(59428)), Value(0.0), 3)) && (({ Value t91719 = ({ const Value t91718 = global(NM(576), SITE(59429)); invoke(t91718, NM(577), SITE(59430), nullptr, uint32_t(0)); }); (num(t91719) - num(get(G.S36_6039, NM(2394), SITE(59431)))); }) > 1200.0))) {
{
if ((std::fabs(({ Value t91722 = ({ const Value t91721 = ({ Value t91720 = G.tanks_6060; element(t91720, get(G.S36_6039, NM(141), SITE(59432))); }); !t91721.none() ? t91721 : Value((-1.0)); }); (num(t91722) - num(get(t_46389->v, NM(2447), SITE(59433)))); })) > 0.02)) {
{
(void)({ Value t91724 = G.tanks_6060; Value t91725 = get(G.S36_6039, NM(141), SITE(59435)); ({ const Value t91723 = get(t_46389->v, NM(2447), SITE(59434)); put(t91724, t91725, t91723); t91723; }); });
(void)({ const double t91726 = 1.0; set(G.tanks_6060, NM(54), Value(t91726), SITE(59436)); t91726; });
}
}
}
}
(void)({ const Value t91727[] = {t_46389->v, (equal(get(G.S36_6039, NM(1158), SITE(59440)), TX(2859)) ? Value(!!truthy(get(G.tour_6330, NM(224), SITE(59437)))) : ({ const bool t91728 = equal(get(G.S36_6039, NM(1158), SITE(59438)), TX(39)); !t91728 ? Value(t91728) : get(G.venue_6331, NM(224), SITE(59439)); }))}; call(G.lampStep_6169, undefined, t91727, uint32_t(2)); });
(void)({ Value t91736 = G.tour_6330; ({ const Value t91735 = ({ Value t91734 = get(G.strip4_6031, NM(2067), SITE(59445)); ({ const Value t91733 = ({ Value t91732 = get(G.stage_6032, NM(2067), SITE(59443)); ({ const Value t91731 = ({ Value t91730 = get(G.tour_6330, NM(2067), SITE(59441)); ({ const Value t91729 = G.lamps2_6162; set(t91730, NM(288), t91729, SITE(59442)); t91729; }); }); set(t91732, NM(288), t91731, SITE(59444)); t91731; }); }); set(t91734, NM(288), t91733, SITE(59446)); t91733; }); }); set(t91736, NM(288), t91735, SITE(59447)); t91735; }); });
if (((less(get(G.S36_6039, NM(1943), SITE(59448)), Value(0.0), 1) || less(get(G.S36_6039, NM(666), SITE(59449)), Value(0.0), 1)) && (({ Value t91738 = ({ const Value t91737 = global(NM(576), SITE(59450)); invoke(t91737, NM(577), SITE(59451), nullptr, uint32_t(0)); }); (num(t91738) - num(G.heldAt_6085)); }) > 250.0))) {
(void)call(G.pedals_6087, undefined, nullptr, uint32_t(0));
}
if (equal(get(G.S36_6039, NM(1158), SITE(59452)), TX(2859))) {
{
{
Value q2_46395 = ({ const Value t91739[] = {TX(4933)}; call(G.__6012, undefined, t91739, uint32_t(1)); }); bool off3_46396 = !truthy(({ const Value t91743 = get(G.tour_6330, NM(1760), SITE(59453)); !truthy(t91743) ? t91743 : ({ Value t91741; t91741 = ({ const Value t91742 = get(G.tour_6330, NM(1512), SITE(59454)); if (t91742.none()) goto L91740; get(t91742, NM(2472), SITE(59455)); }); L91740: t91741; }); }));
if ((equal(get(G.S36_6039, NM(348), SITE(59456)), TX(2859)) && !equal(get(q2_46395, NM(1093), SITE(59457)), Value(off3_46396)))) {
(void)({ const bool t91744 = off3_46396; set(q2_46395, NM(1093), Value(t91744), SITE(59458)); t91744; });
}
}
(void)({ const Value t91745 = G.tour_6330; ({ const Value t91746[] = {t_46389->v, Value(dt_46388)}; invoke(t91745, NM(424), SITE(59459), t91746, uint32_t(2)); }); });
(void)({ const Value t91747 = G.report_239; ({ const Value t91748[] = {TX(191)}; invoke(t91747, NM(912), SITE(59460), t91748, uint32_t(1)); }); });
(void)({ Value t91750 = G.tour_6330; ({ const Value t91749 = G.trip3_6369; set(t91750, NM(2483), t91749, SITE(59461)); t91749; }); });
{
Value go4_46397 = ({ const Value t91755 = ({ const Value t91751 = get(G.body2_6013, NM(18), SITE(59462)); ({ const Value t91752[] = {TX(4957)}; invoke(t91751, NM(2414), SITE(59463), t91752, uint32_t(1)); }); }); !truthy(t91755) ? t91755 : Value(!truthy(({ const Value t91753 = get(G.body2_6013, NM(18), SITE(59464)); ({ const Value t91754[] = {TX(5091)}; invoke(t91753, NM(2414), SITE(59465), t91754, uint32_t(1)); }); }))); });
if (!truthy(go4_46397)) {
(void)(G.coverAt_6219 = ({ const Value t91756 = global(NM(576), SITE(59466)); invoke(t91756, NM(577), SITE(59467), nullptr, uint32_t(0)); }));
}
(void)({ Value t91763 = G.tour_6330; ({ const Value t91762 = ({ const Value t91761 = go4_46397; !truthy(t91761) ? t91761 : Value((!truthy(({ const Value t91757 = get(G.body2_6013, NM(18), SITE(59468)); ({ const Value t91758[] = {TX(1828)}; invoke(t91757, NM(2414), SITE(59469), t91758, uint32_t(1)); }); })) || (({ Value t91760 = ({ const Value t91759 = global(NM(576), SITE(59470)); invoke(t91759, NM(577), SITE(59471), nullptr, uint32_t(0)); }); (num(t91760) - num(G.coverAt_6219)); }) > 320.0))); }); set(t91763, NM(199), t91762, SITE(59472)); t91762; }); });
}
(void)({ const Value t91764[] = {Value(function(w6452, "", 0, {Value(reinterpret_cast<uint64_t>(t_46389), 0)}, 2))}; call(G.safely_6386, undefined, t91764, uint32_t(1)); });
(void)({ const Value t91765 = G.report_239; ({ const Value t91766[] = {TX(2859)}; invoke(t91765, NM(912), SITE(59473), t91766, uint32_t(1)); }); });
Value c2_46394 = ({ const Value t91767[] = {TX(4944)}; call(G.__6012, undefined, t91767, uint32_t(1)); });
(void)({ const Value t91768 = get(c2_46394, NM(18), SITE(59474)); ({ const Value t91769[] = {TX(2490), Value((less(get(t_46389->v, NM(2450), SITE(59475)), Value(0.0), 1) || less(({ Value t91771; t91771 = ({ const Value t91772 = get(G.tour_6330, NM(2484), SITE(59476)); if (t91772.none()) goto L91770; get(t91772, NM(1416), SITE(59477)); }); L91770: t91771; }), Value(0.0), 1)))}; invoke(t91768, NM(19), SITE(59478), t91769, uint32_t(2)); }); });
(void)f26(c2_46394, TX(4945), undefined);
}
}
(void)({ const Value t91773[] = {Value(dt_46388)}; call(G.showBuild_6215, undefined, t91773, uint32_t(1)); });
(void)({ const Value t91774 = G.radio2_6024; ({ const Value t91775[] = {({ const Value t91777 = ({ const bool t91776 = equal(get(G.S36_6039, NM(1158), SITE(59479)), TX(2273)); !t91776 ? Value(t91776) : get(G.S36_6039, NM(2406), SITE(59480)); }); !truthy(t91777) ? t91777 : Value(!truthy(get(global(NM(5), SITE(59481)), NM(1093), SITE(59482)))); })}; invoke(t91774, NM(424), SITE(59483), t91775, uint32_t(1)); }); });
(void)({ Value t91779 = G.curve7_6030; ({ const Value t91778 = (equal(get(G.S36_6039, NM(1158), SITE(59484)), TX(2273)) ? G.stage_6032 : null); set(t91779, NM(362), t91778, SITE(59485)); t91778; }); });
if (equal(get(G.S36_6039, NM(1158), SITE(59486)), TX(2273))) {
{
(void)({ const Value t91780 = G.stage_6032; ({ const Value t91781[] = {t_46389->v, Value(dt_46388)}; invoke(t91780, NM(424), SITE(59487), t91781, uint32_t(2)); }); });
if (truthy(get(get(G.stage_6032, NM(78), SITE(59488)), NM(4), SITE(59489)))) {
(void)({ const Value t91782[] = {Value(function(w6453, "", 0, {Value(reinterpret_cast<uint64_t>(t_46389), 0)}, 2))}; call(G.safely_6386, undefined, t91782, uint32_t(1)); });
}
}
}
{
Value B13_46398 = get(G.body2_6013, NM(18), SITE(59490));
if (truthy(({ const bool t91787 = !truthy(({ const Value t91783 = B13_46398; ({ const Value t91784[] = {TX(4957)}; invoke(t91783, NM(2414), SITE(59491), t91784, uint32_t(1)); }); })); t91787 ? Value(t91787) : ({ const Value t91785 = B13_46398; ({ const Value t91786[] = {TX(5091)}; invoke(t91785, NM(2414), SITE(59492), t91786, uint32_t(1)); }); }); }))) {
(void)(G.coverAt_6219 = ({ const Value t91788 = global(NM(576), SITE(59493)); invoke(t91788, NM(577), SITE(59494), nullptr, uint32_t(0)); }));
}
(void)({ Value t91798 = G.HUD_66; ({ const Value t91797 = ({ const Value t91796 = ({ const Value t91793 = ({ const Value t91789 = B13_46398; ({ const Value t91790[] = {TX(1828)}; invoke(t91789, NM(2414), SITE(59495), t91790, uint32_t(1)); }); }); !truthy(t91793) ? t91793 : ({ const Value t91791 = B13_46398; ({ const Value t91792[] = {TX(4885)}; invoke(t91791, NM(2414), SITE(59496), t91792, uint32_t(1)); }); }); }); !truthy(t91796) ? t91796 : Value((({ Value t91795 = ({ const Value t91794 = global(NM(576), SITE(59497)); invoke(t91794, NM(577), SITE(59498), nullptr, uint32_t(0)); }); (num(t91795) - num(G.coverAt_6219)); }) < 320.0)); }); set(t91798, NM(995), t91797, SITE(59499)); t91797; }); });
}
(void)f6444(t_46389->v);
{
Value seat3_46399 = ({ const Value t91807 = ({ const Value t91803 = ({ const Value t91801 = ({ const Value t91799 = get(G.body2_6013, NM(18), SITE(59500)); ({ const Value t91800[] = {TX(4884)}; invoke(t91799, NM(2414), SITE(59501), t91800, uint32_t(1)); }); }); !truthy(t91801) ? t91801 : Value(!!truthy(get(G.mini_6027, NM(160), SITE(59502)))); }); !truthy(t91803) ? t91803 : Value(!equal(get(({ const Value t91802[] = {get(get(G.mini_6027, NM(78), SITE(59504)), NM(350), SITE(59505))}; call(global(NM(2485), SITE(59503)), undefined, t91802, uint32_t(1)); }), NM(2486), SITE(59506)), TX(237))); }); !truthy(t91807) ? t91807 : Value(!!truthy(({ Value t91805; t91805 = ({ const Value t91806 = (equal(get(G.S36_6039, NM(1158), SITE(59510)), TX(2859)) ? get(G.tour_6330, NM(1512), SITE(59507)) : (equal(get(G.S36_6039, NM(1158), SITE(59509)), TX(39)) ? get(G.strip4_6031, NM(1512), SITE(59508)) : null)); if (t91806.none()) goto L91804; get(t91806, NM(2472), SITE(59511)); }); L91804: t91805; }))); });
if (!equal(({ const Value t91808 = get(G.body2_6013, NM(18), SITE(59512)); ({ const Value t91809[] = {TX(4885)}; invoke(t91808, NM(2414), SITE(59513), t91809, uint32_t(1)); }); }), seat3_46399)) {
{
(void)({ const Value t91810 = get(G.body2_6013, NM(18), SITE(59514)); ({ const Value t91811[] = {TX(4885), seat3_46399}; invoke(t91810, NM(19), SITE(59515), t91811, uint32_t(2)); }); });
(void)({ Value t91814 = G.tour_6330; ({ const double t91813 = ({ const double t91812 = 0.0; set(G.strip4_6031, NM(1733), Value(t91812), SITE(59516)); t91812; }); set(t91814, NM(1733), Value(t91813), SITE(59517)); t91813; }); });
(void)({ Value t91816 = G.mini_6027; ({ const Value t91815 = (truthy(seat3_46399) ? G.tach_6025 : null); set(t91816, NM(690), t91815, SITE(59518)); t91815; }); });
(void)({ Value t91819 = get(G.mini_6027, NM(78), SITE(59521)); ({ const bool t91818 = ({ const bool t91817 = true; set(get(G.tach_6025, NM(78), SITE(59519)), NM(2430), Value(t91817), SITE(59520)); t91817; }); set(t91819, NM(2430), Value(t91818), SITE(59522)); t91818; }); });
}
}
Value off3_46400 = ({ const Value t91823 = seat3_46399; !truthy(t91823) ? t91823 : Value(!!truthy(({ Value t91821; t91821 = ({ const Value t91822 = (equal(get(G.S36_6039, NM(1158), SITE(59525)), TX(2859)) ? get(G.tour_6330, NM(1512), SITE(59523)) : get(G.strip4_6031, NM(1512), SITE(59524))); if (t91822.none()) goto L91820; get(t91822, NM(327), SITE(59526)); }); L91820: t91821; }))); });
if (!equal(({ const Value t91824 = get(G.body2_6013, NM(18), SITE(59527)); ({ const Value t91825[] = {TX(5092)}; invoke(t91824, NM(2414), SITE(59528), t91825, uint32_t(1)); }); }), off3_46400)) {
{
(void)({ const Value t91826 = get(G.body2_6013, NM(18), SITE(59529)); ({ const Value t91827[] = {TX(5092), off3_46400}; invoke(t91826, NM(19), SITE(59530), t91827, uint32_t(2)); }); });
(void)({ Value t91830 = G.tour_6330; ({ const double t91829 = ({ const double t91828 = 0.0; set(G.strip4_6031, NM(1733), Value(t91828), SITE(59531)); t91828; }); set(t91830, NM(1733), Value(t91829), SITE(59532)); t91829; }); });
}
}
}
if (less(get(G.EYE_105, NM(34), SITE(59533)), Value(0.0), 1)) {
({ const Value t91831 = G.EYE_105; const Value t91833 = get(t91831, NM(34), SITE(59534)); const double t91834 = (num(t91833) - 1.0); set(t91831, NM(34), Value(t91834), SITE(59535)); t91834; });
}
{
(void)({ Value t91836 = G.EYE_105; ({ const bool t91835 = equal(get(G.S36_6039, NM(1158), SITE(59536)), TX(39)); set(t91836, NM(1847), Value(t91835), SITE(59537)); t91835; }); });
Value run9_46401 = ({ const Value t91837 = get(G.EYE_105, NM(1847), SITE(59538)); !truthy(t91837) ? t91837 : Value((equal(get(t_46389->v, NM(1820), SITE(59539)), Value(1.0)) || equal(get(t_46389->v, NM(1820), SITE(59540)), Value(2.0)))); }); double e_46402 = Jmin(1.0, Jmax(0.0, num(({ Value t91838 = get(G.EYE_105, NM(132), SITE(59541)); add(t91838, Value(((truthy(run9_46401) ? dt_46388 : (-dt_46388)) * 4.0))); }))));
(void)({ const double t91839 = e_46402; set(G.EYE_105, NM(132), Value(t91839), SITE(59542)); t91839; });
if (!equal(({ const Value t91840 = get(G.body2_6013, NM(18), SITE(59543)); ({ const Value t91841[] = {TX(2968)}; invoke(t91840, NM(2414), SITE(59544), t91841, uint32_t(1)); }); }), run9_46401)) {
(void)({ const Value t91842 = get(G.body2_6013, NM(18), SITE(59545)); ({ const Value t91843[] = {TX(2968), run9_46401}; invoke(t91842, NM(19), SITE(59546), t91843, uint32_t(2)); }); });
}
}
{
Value l_46403 = get(G.SEEN_170, NM(287), SITE(59547)); double to2_46404 = ((!equal(get(G.S36_6039, NM(1158), SITE(59548)), TX(2273)) && less(get(G.lamps2_6162, NM(479), SITE(59549)), Value(0.0), 1)) ? 1.0 : 0.0);
(void)({ const Value t91846 = ((std::fabs((to2_46404 - num(get(l_46403, NM(132), SITE(59553))))) < 0.01) ? Value(to2_46404) : ({ Value t91845 = get(l_46403, NM(132), SITE(59550)); add(t91845, Value(({ double t91844 = (less(Value(to2_46404), get(l_46403, NM(132), SITE(59551)), 1) ? 1.0 : (-1.0)); (t91844 * Jmin(std::fabs((to2_46404 - num(get(l_46403, NM(132), SITE(59552))))), (dt_46388 / 0.3))); }))); })); set(l_46403, NM(132), t91846, SITE(59554)); t91846; });
(void)({ const Value t91848 = ({ const Value t91847 = (equal(get(G.S36_6039, NM(1158), SITE(59558)), TX(2859)) ? get(G.tour_6330, NM(522), SITE(59555)) : (equal(get(G.S36_6039, NM(1158), SITE(59557)), TX(39)) ? get(G.strip4_6031, NM(522), SITE(59556)) : null)); truthy(t91847) ? t91847 : call(G.noon_325, undefined, nullptr, uint32_t(0)); }); set(l_46403, NM(522), t91848, SITE(59559)); t91848; });
if (truthy(({ const bool t91851 = ({ Value t91850 = G.nightI_6160; !equal(t91850, ({ const Value t91849[] = {get(G.S36_6039, NM(141), SITE(59560))}; call(G.bodyOf_119, undefined, t91849, uint32_t(1)); })); }); !t91851 ? Value(t91851) : G.panels_6159; }))) {
{
(void)(G.nightI_6160 = ({ const Value t91852[] = {get(G.S36_6039, NM(141), SITE(59561))}; call(G.bodyOf_119, undefined, t91852, uint32_t(1)); }));
(void)({ const Value t91853 = global(NM(51), SITE(59562)); ({ const Value t91854[] = {l_46403, ({ const Value t91855[] = {G.nightI_6160}; call(G.nightOf_6161, undefined, t91855, uint32_t(1)); })}; invoke(t91853, NM(454), SITE(59563), t91854, uint32_t(2)); }); });
}
}
(void)({ const Value t91857 = ({ const Value t91856 = get(G.lamps2_6162, NM(1409), SITE(59564)); !truthy(t91856) ? t91856 : Value(less(get(t_46389->v, NM(1434), SITE(59565)), Value(0.0), 1)); }); set(l_46403, NM(1409), t91857, SITE(59566)); t91857; });
}
(void)({ const Value t91858 = global(NM(51), SITE(59567)); ({ const Value t91859[] = {G.SEEN_170, made(SHAPE(1117), {get(get(get(G.S36_6039, NM(1072), SITE(59568)), NM(2195), SITE(59569)), NM(1994), SITE(59570)), Value((!!truthy(get(get(G.S36_6039, NM(2396), SITE(59571)), NM(242), SITE(59572))) && !equal(get(get(G.S36_6039, NM(585), SITE(59573)), NM(242), SITE(59574)), Value(4.0)))), ({ Value t91860 = listed({TX(285), TX(3106), TX(1662), TX(5093), TX(3306)}); element(t91860, get(get(G.S36_6039, NM(585), SITE(59575)), NM(242), SITE(59576))); }), get(G.tach_6025, NM(138), SITE(59577)), get(G.tach_6025, NM(735), SITE(59578))})}; invoke(t91858, NM(454), SITE(59579), t91859, uint32_t(2)); }); });
if (less(get(G.HUD_66, NM(249), SITE(59580)), Value(3.0), 0)) {
{
(void)({ const Value t91861 = G.tach_6025; ({ const Value t91862[] = {t_46389->v, G.SEEN_170, Value(dt_46388)}; invoke(t91861, NM(334), SITE(59581), t91862, uint32_t(3)); }); });
if (truthy(get(get(G.mini_6027, NM(78), SITE(59582)), NM(4), SITE(59583)))) {
(void)({ const Value t91863 = G.mini_6027; ({ const Value t91864[] = {t_46389->v}; invoke(t91863, NM(334), SITE(59584), t91864, uint32_t(1)); }); });
}
}
}
if (truthy(get(get(G.chan_6026, NM(78), SITE(59585)), NM(4), SITE(59586)))) {
(void)({ const Value t91865 = G.chan_6026; ({ const Value t91866[] = {t_46389->v, Value(dt_46388)}; invoke(t91865, NM(334), SITE(59587), t91866, uint32_t(2)); }); });
}
if (truthy(get(get(G.traces2_6028, NM(78), SITE(59588)), NM(4), SITE(59589)))) {
(void)({ const Value t91867 = G.traces2_6028; ({ const Value t91868[] = {t_46389->v}; invoke(t91867, NM(334), SITE(59590), t91868, uint32_t(1)); }); });
}
if (truthy(get(get(G.cyl_6029, NM(78), SITE(59591)), NM(4), SITE(59592)))) {
(void)({ const Value t91869 = G.cyl_6029; ({ const Value t91870[] = {t_46389->v, get(G.host3_6020, NM(2488), SITE(59593))}; invoke(t91869, NM(334), SITE(59594), t91870, uint32_t(2)); }); });
}
if (truthy(get(get(G.curve7_6030, NM(78), SITE(59595)), NM(4), SITE(59596)))) {
(void)({ const Value t91871 = G.curve7_6030; ({ const Value t91872[] = {t_46389->v}; invoke(t91871, NM(334), SITE(59597), t91872, uint32_t(1)); }); });
}
(void)({ const Value t91873 = G.report_239; ({ const Value t91874[] = {TX(5094)}; invoke(t91873, NM(912), SITE(59598), t91874, uint32_t(1)); }); });
if (truthy(({ const Value t91875 = get(get(G.strip4_6031, NM(78), SITE(59599)), NM(4), SITE(59600)); !truthy(t91875) ? t91875 : Value(equal(get(G.S36_6039, NM(1158), SITE(59601)), TX(39))); }))) {
{
(void)({ const Value t91876[] = {Value(function(w6454, "", 0, {Value(reinterpret_cast<uint64_t>(t_46389), 0), Value(dt_46388)}, 2))}; call(G.safely_6386, undefined, t91876, uint32_t(1)); });
(void)({ const Value t91877 = G.report_239; ({ const Value t91878[] = {TX(39)}; invoke(t91877, NM(912), SITE(59602), t91878, uint32_t(1)); }); });
}
}
if (((G.slow4_6365 = (G.slow4_6365 + dt_46388)) > 0.5)) {
{
(void)(G.slow4_6365 = 0.0);
(void)({ Value t91881 = ({ const Value t91879[] = {TX(5097)}; call(G.__6012, undefined, t91879, uint32_t(1)); }); ({ const Value t91880 = glue({TX(5095), Value(Jround((num(get(G.host3_6020, NM(2489), SITE(59603))) * 100.0))), TX(5096)}); set(t91881, NM(84), t91880, SITE(59604)); t91880; }); });
}
}
return undefined;
}
// clamp 155
Value w6503(const Call& c) { (void)c;     Value x_46463 = c[0]; Value t92019 = c[1]; if (t92019.undef()) t92019 = Value(0.0); Value a2_46464 = t92019; Value t92020 = c[2]; if (t92020.undef()) t92020 = Value(1.0); Value b_46465 = t92020; 
return (less(x_46463, a2_46464, 0) ? a2_46464 : (less(x_46463, b_46465, 1) ? b_46465 : x_46463));
}
// function 441
Value w6523(const Call& c) { (void)c;   const Value k_46517 = c.fn->held_()[0]; const Value d_46516 = c.fn->held_()[1];  Value m3_46518 = c[0]; Value r_46519 = c[1]; Value i_46520 = c[2]; 
Value v_46521 = (truthy(k_46517) ? element(get(d_46516, NM(1), SITE(60083)), i_46520) : Value((((num(element(get(d_46516, NM(1), SITE(60084)), i_46520)) * num(r_46519)) * M_PI) / 30000.0)));
return (less(v_46521, element(m3_46518, 1.0), 1) ? listed({Value((Jround((num(r_46519) / 10.0)) * 10.0)), v_46521}) : m3_46518);
}
// function 449
Value w6525(const Call& c) { (void)c;   const Value a2_46524 = c.fn->held_()[0]; Box* l_46522 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value q2_46525 = c[0]; Value i_46526 = c[1]; 
if (equal(q2_46525, ({ 0.0; undefined; }))) {
return undefined;
}
Value p_46527 = ({ const Value t92336 = element(a2_46524, (num(i_46526) - 1.0)); !t92336.none() ? t92336 : q2_46525; }); Value r_46528 = ({ const Value t92337 = element(a2_46524, add(i_46526, Value(1.0))); !t92337.none() ? t92337 : q2_46525; });
(void)({ Value t92339 = l_46522->v; ({ const double t92338 = (num(add(add(p_46527, Value((2.0 * num(q2_46525)))), r_46528)) / 4.0); put(t92339, i_46526, Value(t92338)); t92338; }); });
return undefined;
}
// function 562
Value w6544(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value i_46595 = c[0]; 
return ({ Value t92478; t92478 = ({ const Value t92479 = get(self, NM(2386), SITE(60202)); if (t92479.none()) goto L92477; ({ const Value t92480[] = {element(get(i_46595, NM(160), SITE(60203)), 0.0)}; invoke(t92479, NM(58), SITE(60204), t92480, uint32_t(1)); }); }); L92477: t92478; });
}
// berth 881
Value w6595(const Call& c) { Globals& G = *now_; (void)c;     Value w_46793 = c[0]; 
return ((!truthy(get(G.low_63, NM(2429), SITE(60546))) || !truthy(call(G.there_64, undefined, nullptr, uint32_t(0)))) ? ({ const Value t92897[] = {w_46793}; call(G.flanks_102, undefined, t92897, uint32_t(1)); }) : (truthy(call(G.eights_100, undefined, nullptr, uint32_t(0))) ? listed({Value((G.COL_99 + 3.0)), Value((({ double t92898 = (num(w_46793) - num(call(G.eights_100, undefined, nullptr, uint32_t(0)))); (t92898 + G.COL_99); }) + 3.0))}) : (truthy(call(G.roomy_70, undefined, nullptr, uint32_t(0))) ? (truthy(({ const bool t92899 = !truthy(get(G.EYE_105, NM(1847), SITE(60544))); !t92899 ? Value(t92899) : get(G.HUD_66, NM(249), SITE(60545)); })) ? listed({Value(6.0), Value(((2.0 * num(call(G.slim_72, undefined, nullptr, uint32_t(0)))) + 34.0))}) : listed({add(call(G.slim_72, undefined, nullptr, uint32_t(0)), Value(20.0)), (truthy(get(G.EYE_105, NM(1847), SITE(60543))) ? Value(14.0) : add(call(G.slim_72, undefined, nullptr, uint32_t(0)), Value(20.0)))})) : listed({({ const Value t92900[] = {Value((num(w_46793) * 0.2)), Value(52.0), Value(62.0)}; call(G.clamp_34, undefined, t92900, uint32_t(3)); }), Value(0.0)}))));
}
// pour 981
Value f6620(Value l_46877, double y_46878, double W9_46879, Value S37_46847, Value x_46862, double full_46859) { 
if (!truthy(get(S37_46847, NM(1206), SITE(60812)))) {
return undefined;
}
(void)({ const Value t93122 = TX(5183); set(x_46862, NM(27), t93122, SITE(60813)); t93122; });
(void)({ const Value t93123 = x_46862; ({ const Value t93124[] = {l_46877, Value(y_46878), Value(W9_46879), Value(2.5)}; invoke(t93123, NM(46), SITE(60814), t93124, uint32_t(4)); }); });
(void)({ const Value t93125 = TX(12); set(x_46862, NM(27), t93125, SITE(60815)); t93125; });
(void)({ const Value t93126 = x_46862; ({ const Value t93127[] = {l_46877, Value(y_46878), Value(((W9_46879 * full_46859) / 60.0)), Value(2.5)}; invoke(t93126, NM(46), SITE(60816), t93127, uint32_t(4)); }); });
return undefined;
}
// function 1036
Value w6623(const Call& c) { Globals& G = *now_; (void)c;   const Value x_46862 = c.fn->held_()[0]; const Value G17_46845 = c.fn->held_()[1]; const double cw_46902 = num(c.fn->held_()[2]); const Value h4_46843 = c.fn->held_()[3]; const double fz_46905 = num(c.fn->held_()[4]); const Value grey2_46849 = c.fn->held_()[5];  Value q2_46907 = c[0]; Value i_46908 = c[1]; 
return ({ const Value t93132[] = {x_46862, q2_46907, ({ Value t93133 = get(G17_46845, NM(7), SITE(60820)); add(t93133, Value((num(i_46908) * cw_46902))); }), Value((num(h4_46843) - (truthy(get(G17_46845, NM(2543), SITE(60821))) ? (48.0 - (num(i_46908) * 30.0)) : 19.0))), Value(fz_46905), grey2_46849}; call(G.figure_97, undefined, t93132, uint32_t(6)); });
}
// function 1593
Value w6702(const Call& c) { (void)c;   const Value p_47334 = c.fn->held_()[0]; const Value clamp54_47194 = c.fn->held_()[1];  const Value t93981 = listOf(c[0]); Value n3_47347 = element(t93981, 0.0); Value s2_47348 = element(t93981, 1.0); Value f3_47349 = element(t93981, 2.0); Value c2_47350 = element(t93981, 3.0); Value i_47351 = c[1]; 
double y_47352 = ((-53.0) + (num(i_47351) * 21.5));
(void)({ const Value t93982 = p_47334; ({ const Value t93983[] = {n3_47347, Value(60.0), Value(y_47352), Value(8.0), TX(5309), made(SHAPE(1171), {TX(13), Value(40.0), Value(1.0)})}; invoke(t93982, NM(39), SITE(61497), t93983, uint32_t(6)); }); });
(void)({ const Value t93984 = p_47334; ({ const Value t93985[] = {s2_47348, Value(138.0), Value(y_47352), Value(9.6), TX(5307), made(SHAPE(1172), {TX(9), Value(700.0), Value(34.0), Value(1.0)})}; invoke(t93984, NM(39), SITE(61498), t93985, uint32_t(6)); }); });
(void)({ const Value t93986 = p_47334; ({ const Value t93987[] = {Value(60.0), Value((y_47352 + 6.0)), Value(78.0), Value(6.0), TX(5308)}; invoke(t93986, NM(245), SITE(61499), t93987, uint32_t(5)); }); });
(void)({ const Value t93988 = p_47334; ({ const Value t93989[] = {Value(60.0), Value((y_47352 + 6.0)), Value((78.0 * num(({ const Value t93990[] = {f3_47349}; call(clamp54_47194, undefined, t93990, uint32_t(1)); })))), Value(6.0), c2_47350}; invoke(t93988, NM(245), SITE(61500), t93989, uint32_t(5)); }); });
return undefined;
}
// back 1704
Value w6710(const Call& c) { (void)c;   const Value TALL9_47207 = c.fn->held_()[0]; const Value U2_47203 = c.fn->held_()[1]; const Value TOP13_47214 = c.fn->held_()[2]; const Value bodyOf3_47204 = c.fn->held_()[3]; const Value figured_47222 = c.fn->held_()[4]; const Value LEAN0_47212 = c.fn->held_()[5];  Value p_47389 = c[0]; Value S37_47390 = c[1]; Value D10_47391 = c[2]; 
(void)({ const Value t94125 = p_47389; ({ const Value t94126[] = {row({-150.0, -78.0, -34.0, -99.0, 34.0, -99.0, 150.0, -78.0, 138.0, 99.0, -138.0, 99.0}), Value(10.0), ({ const Value t94127 = p_47389; ({ const Value t94128[] = {Value(0.0), Value((-100.0)), Value(0.0), Value(100.0), TX(5352), TX(5353), TX(5354)}; invoke(t94127, NM(618), SITE(61577), t94128, uint32_t(7)); }); }), TX(5355), Value(1.6)}; invoke(t94125, NM(307), SITE(61578), t94126, uint32_t(5)); }); });
(void)({ const Value t94129 = p_47389; ({ const Value t94130[] = {row({-141.0, -70.0, -32.0, -91.0, 32.0, -91.0, 141.0, -70.0, 131.0, 91.0, -131.0, 91.0}), Value(8.0), TX(5356), TX(15)}; invoke(t94129, NM(307), SITE(61579), t94130, uint32_t(4)); }); });
for (Walk t94131(listed({Value((-1.0)), Value(1.0)})); t94131.next();) { Value m3_47392 = t94131.now();
{
(void)({ const Value t94132 = p_47389; ({ const Value t94133[] = {Value(((num(m3_47392) * 68.0) - 66.0)), Value(((-78.0) + 0.0)), Value(132.0), Value(132.0), Value(10.0), TX(5357), TX(5358), Value(1.2)}; invoke(t94132, NM(113), SITE(61580), t94133, uint32_t(8)); }); });
(void)({ const Value t94134 = p_47389; ({ const Value t94135[] = {Value((num(m3_47392) * 68.0)), Value((-12.0)), Value(63.0), TX(565), TX(5359)}; invoke(t94134, NM(838), SITE(61581), t94135, uint32_t(5)); }); });
}
}
(void)({ const Value t94136 = p_47389; ({ const Value t94137[] = {S37_47390, get(S37_47390, NM(24), SITE(61582)), get(S37_47390, NM(251), SITE(61583)), Value(58.0), Value(6.0), TX(5360)}; invoke(t94136, NM(1047), SITE(61584), t94137, uint32_t(6)); }); });
(void)({ const Value t94138 = p_47389; ({ const Value t94139[] = {S37_47390, Value(61.0), made(SHAPE(1165), {listed({Value(10.0), Value(7.0), Value(4.0)}), listed({Value(2.8), Value(1.6), Value(1.0)}), listed({TX(5361), TX(5361), TX(5362)})})}; invoke(t94138, NM(2583), SITE(61585), t94139, uint32_t(3)); }); });
(void)({ const Value t94140 = p_47389; ({ const Value t94141[] = {S37_47390, Value(42.0), Value(13.0), TX(5361), made(SHAPE(1163), {TALL9_47207, TX(5363)})}; invoke(t94140, NM(2584), SITE(61586), t94141, uint32_t(5)); }); });
(void)({ const Value t94142 = p_47389; ({ const Value t94143[] = {add(TX(5364), get(S37_47390, NM(2585), SITE(61587))), Value((-68.0)), Value((-32.0)), Value(7.4), TX(5365)}; invoke(t94142, NM(109), SITE(61588), t94143, uint32_t(5)); }); });
(void)({ Value t94144 = f6681(D10_47391, TOP13_47214, bodyOf3_47204); f6692(p_47389, 68.0, (-12.0), 66.0, t94144, made(SHAPE(589), {TX(5361)}), figured_47222, LEAN0_47212, U2_47203); });
(void)({ const Value t94145 = p_47389; ({ const Value t94146[] = {get(U2_47203, NM(146), SITE(61589)), Value(68.0), Value((-31.0)), Value(8.0), TX(5365)}; invoke(t94145, NM(109), SITE(61590), t94146, uint32_t(5)); }); });
(void)({ const Value t94147 = listed({TX(5366), TX(5367), TX(5368), TX(5369)}); ({ const Value t94148[] = {Value(function(w6711, "", 2, {p_47389}, 2))}; invoke(t94147, NM(21), SITE(61591), t94148, uint32_t(1)); }); });
return undefined;
}
// max 2712
Value w6785(const Call& c) { (void)c;      
return Value(7000.0);
}
// back 2959
Value w6805(const Call& c) { (void)c; Value self = c.self;  const Value figured_47222 = c.fn->held_()[0]; const Value U2_47203 = c.fn->held_()[1]; const Value clk2_47192 = c.fn->held_()[2]; const Value TOP13_47214 = c.fn->held_()[3]; const Value bodyOf3_47204 = c.fn->held_()[4];  Value p_48085 = c[0]; Value S37_48086 = c[1]; Value D10_48087 = c[2]; 
Value W9_48088 = TX(5508); Value st4_48089 = made(SHAPE(1136), {Value(0.58), Value(0.12), Value(1.0)});
(void)({ const Value t95992 = p_48085; ({ const Value t95993[] = {row({-188.0, 90.0, -187.0, -52.0, -176.0, -78.0, -130.0, -92.0, -40.0, -98.0, 40.0, -98.0, 130.0, -92.0, 176.0, -78.0, 187.0, -52.0, 188.0, 90.0}), row({10.0, 30.0, 26.0, 44.0, 60.0, 60.0, 44.0, 26.0, 30.0, 10.0}), ({ const Value t95994 = p_48085; ({ const Value t95995[] = {Value(0.0), Value((-98.0)), Value(0.0), Value(90.0), TX(5746), TX(5747), TX(5748)}; invoke(t95994, NM(618), SITE(62668), t95995, uint32_t(7)); }); }), TX(5749), Value(1.4)}; invoke(t95992, NM(307), SITE(62669), t95993, uint32_t(5)); }); });
{ double i_48090 = 0.0;
for (; (i_48090 < 60.0); (i_48090 = (i_48090 + 1.0))) {
(void)({ const Value t95997 = p_48085; ({ const Value t95998[] = {TX(5750), Value(0.7), Value(((-180.0) + Jmod((i_48090 * 61.0), 360.0))), Value(((-96.0) + Jmod((i_48090 * 37.0), 14.0))), Value(((-174.0) + Jmod((i_48090 * 61.0), 360.0))), Value(((-95.0) + Jmod((i_48090 * 37.0), 14.0)))}; invoke(t95997, NM(49), SITE(62670), t95998, uint32_t(6)); }); });
} }
(void)({ const Value t95999 = p_48085; ({ const Value t96000[] = {row({-178.0, 84.0, -177.0, -48.0, -168.0, -68.0, -126.0, -81.0, -40.0, -87.0, 40.0, -87.0, 126.0, -81.0, 168.0, -68.0, 177.0, -48.0, 178.0, 84.0}), row({8.0, 26.0, 22.0, 40.0, 56.0, 56.0, 40.0, 22.0, 26.0, 8.0}), TX(5280), TX(5751), Value(1.0)}; invoke(t95999, NM(307), SITE(62671), t96000, uint32_t(5)); }); });
for (Walk t96001(({ Arr* t96003 = array(3); t96003->push(listed({Value((-58.0)), Value(4.0), Value(58.0)})); t96003->push(listed({Value(58.0), Value(4.0), Value(58.0)})); spread(t96003, ({ const Value t96004 = get(self, NM(1191), SITE(62672)); ({ const Value t96005[] = {Value(function(w6806, "", 1, {}, 2))}; invoke(t96004, NM(16), SITE(62673), t96005, uint32_t(1)); }); })); Value{t96003}; })); t96001.next();) { const Value t96002 = listOf(t96001.now()); Value x_48092 = element(t96002, 0.0); Value y_48093 = element(t96002, 1.0); Value r_48094 = element(t96002, 2.0);
{
(void)({ const Value t96006 = p_48085; ({ const Value t96007[] = {x_48092, y_48093, r_48094, Value(1.4), TX(5752)}; invoke(t96006, NM(48), SITE(62674), t96007, uint32_t(5)); }); });
(void)({ const Value t96008 = p_48085; ({ const Value t96009[] = {x_48092, y_48093, Value((num(r_48094) - 1.0)), TX(5421)}; invoke(t96008, NM(262), SITE(62675), t96009, uint32_t(4)); }); });
}
}
(void)({ const Value t96010 = p_48085; ({ const Value t96011[] = {S37_48086, get(S37_48086, NM(24), SITE(62676)), get(S37_48086, NM(251), SITE(62677)), Value(52.4), Value(4.0), TX(5688)}; invoke(t96010, NM(1047), SITE(62678), t96011, uint32_t(6)); }); });
(void)({ const Value t96012 = p_48085; ({ const Value t96013[] = {S37_48086, Value(55.0), made(SHAPE(1191), {listed({Value(8.2), Value(5.0), Value(3.0)}), listed({Value(2.4), Value(1.4), Value(0.8)}), listed({W9_48088, W9_48088, TX(5753)}), Value(5.0), TX(5531)})}; invoke(t96012, NM(2583), SITE(62679), t96013, uint32_t(3)); }); });
(void)({ const Value t96014 = p_48085; ({ const Value t96015[] = {S37_48086, Value(40.0), Value(10.6), W9_48088, made(SHAPE(1163), {st4_48089, TX(5531)})}; invoke(t96014, NM(2584), SITE(62680), t96015, uint32_t(5)); }); });
(void)({ const Value t96016 = p_48085; ({ const Value t96017[] = {add(add(TX(5270), get(S37_48086, NM(2585), SITE(62681))), TX(5690)), Value(58.0), Value(22.0), Value(6.0), TX(5687), made(SHAPE(1166), {Value(44.0)})}; invoke(t96016, NM(109), SITE(62682), t96017, uint32_t(6)); }); });
(void)({ const Value t96018[] = {p_48085, Value((-58.0)), Value(4.0), Value(55.0), f6681(D10_48087, TOP13_47214, bodyOf3_47204), made(SHAPE(1190), {Value((-125.0)), Value(125.0), Value(80.0), Value(8.0), st4_48089, listed({Value(0.14), Value(0.085)}), listed({Value(2.4), Value(1.4)}), Value(0.7), Value(0.3)})}; call(figured_47222, undefined, t96018, uint32_t(6)); });
(void)({ const Value t96019 = p_48085; ({ const Value t96020[] = {get(U2_47203, NM(146), SITE(62683)), Value((-58.0)), Value(22.0), Value(6.4), TX(5687)}; invoke(t96019, NM(109), SITE(62684), t96020, uint32_t(5)); }); });
for (Walk t96021(({ const Value t96024 = get(self, NM(1191), SITE(62685)); invoke(t96024, NM(52), SITE(62686), nullptr, uint32_t(0)); })); t96021.next();) { const Value t96022 = listOf(t96021.now()); Value i_48095 = element(t96022, 0.0); const Value t96023 = listOf(element(t96022, 1.0)); Value X_48096 = element(t96023, 0.0); Value y_48097 = element(t96023, 1.0); Value n3_48098 = element(t96023, 2.0); Value a2_48099 = element(t96023, 3.0); Value b_48100 = element(t96023, 4.0); Value r_48101 = element(t96023, 5.0);
{
double f3_48102 = (num(r_48101) / 26.0);
{ double k_48103 = 0.0;
for (; (k_48103 <= 8.0); (k_48103 = (k_48103 + 1.0))) {
{
Value w_48104 = ({ const Value t96026[] = {Value(((-120.0) + (30.0 * k_48103)))}; call(clk2_47192, undefined, t96026, uint32_t(1)); }); double c2_48105 = std::cos(num(w_48104)); double s2_48106 = std::sin(num(w_48104)); bool q2_48107 = (Jmod(k_48103, 4.0) == 0.0);
(void)({ const Value t96027 = p_48085; ({ const Value t96028[] = {((less(i_48095, Value(2.0), 0) ? (k_48103 == 8.0) : (equal(i_48095, Value(4.0)) && (k_48103 == 0.0))) ? TX(5691) : W9_48088), Value((q2_48107 ? 1.9 : 1.0)), add(X_48096, Value((c2_48105 * num(r_48101)))), add(y_48097, Value((s2_48106 * num(r_48101)))), add(X_48096, Value(((c2_48105 * (q2_48107 ? 20.0 : 22.6)) * f3_48102))), add(y_48097, Value(((s2_48106 * (q2_48107 ? 20.0 : 22.6)) * f3_48102)))}; invoke(t96027, NM(49), SITE(62687), t96028, uint32_t(6)); }); });
}
} }
if (truthy(n3_48098)) {
{
(void)({ const Value t96029 = p_48085; ({ const Value t96030[] = {a2_48099, Value((num(X_48096) - (14.0 * f3_48102))), add(y_48097, Value((14.0 * f3_48102))), Value(6.0), W9_48088, ({ Obj* t96031 = object(2); copyInto(t96031, st4_48089); t96031->put(NM(2433), Value((16.0 * f3_48102))); Value{t96031}; })}; invoke(t96029, NM(2582), SITE(62688), t96030, uint32_t(6)); }); });
(void)({ const Value t96032 = p_48085; ({ const Value t96033[] = {b_48100, add(X_48096, Value((14.0 * f3_48102))), add(y_48097, Value((14.0 * f3_48102))), Value(6.0), W9_48088, ({ Obj* t96034 = object(2); copyInto(t96034, st4_48089); t96034->put(NM(2433), Value((16.0 * f3_48102))); Value{t96034}; })}; invoke(t96032, NM(2582), SITE(62689), t96033, uint32_t(6)); }); });
}
} else {
{
(void)({ const Value t96035 = p_48085; ({ const Value t96036[] = {a2_48099, Value((num(X_48096) - 10.0)), add(y_48097, Value(8.0)), Value(6.4), W9_48088, made(SHAPE(144), {Value(5.0)})}; invoke(t96035, NM(109), SITE(62690), t96036, uint32_t(6)); }); });
(void)({ const Value t96037 = p_48085; ({ const Value t96038[] = {b_48100, add(X_48096, Value(10.0)), add(y_48097, Value(8.0)), Value(6.4), W9_48088, made(SHAPE(144), {Value(5.0)})}; invoke(t96037, NM(109), SITE(62691), t96038, uint32_t(6)); }); });
}
}
(void)({ const Value t96039 = p_48085; ({ const Value t96040[] = {({ const Value t96041 = n3_48098; truthy(t96041) ? t96041 : TX(5226); }), X_48096, add(y_48097, Value((21.5 * f3_48102))), Value(5.0), TX(5687), made(SHAPE(1181), {Value(22.0), Value(4.0)})}; invoke(t96039, NM(109), SITE(62692), t96040, uint32_t(6)); }); });
}
}
return undefined;
}
// clip2 5775
Value f7031(Value c2_49419, Value x_49415) { Globals& G = *now_; 
(void)({ const Value t99264 = c2_49419; set(x_49415, NM(179), t99264, SITE(64712)); t99264; });
(void)({ const double t99265 = 2.6; set(x_49415, NM(183), Value(t99265), SITE(64713)); t99265; });
(void)({ const Value t99266 = TX(91); set(x_49415, NM(177), t99266, SITE(64714)); t99266; });
(void)({ const Value t99267 = x_49415; invoke(t99267, NM(180), SITE(64715), nullptr, uint32_t(0)); });
(void)({ const Value t99268 = x_49415; ({ const Value t99269[] = {Value(22.0), Value(3.0)}; invoke(t99268, NM(187), SITE(64716), t99269, uint32_t(2)); }); });
(void)({ const Value t99270 = x_49415; ({ const Value t99271[] = {Value(56.0), Value(3.0)}; invoke(t99270, NM(186), SITE(64717), t99271, uint32_t(2)); }); });
(void)({ const Value t99272 = x_49415; ({ const Value t99273[] = {Value(56.0), Value((-0.6)), Value(3.6), Value((G.PI_126 / 2.0)), Value(((-G.PI_126) / 2.0)), Value(true)}; invoke(t99272, NM(196), SITE(64718), t99273, uint32_t(6)); }); });
(void)({ const Value t99274 = x_49415; ({ const Value t99275[] = {Value((-12.0)), Value((-4.2))}; invoke(t99274, NM(186), SITE(64719), t99275, uint32_t(2)); }); });
(void)({ const Value t99276 = x_49415; ({ const Value t99277[] = {Value((-12.0)), Value(1.0), Value(5.2), Value(((-G.PI_126) / 2.0)), Value((G.PI_126 / 2.0)), Value(true)}; invoke(t99276, NM(196), SITE(64720), t99277, uint32_t(6)); }); });
(void)({ const Value t99278 = x_49415; ({ const Value t99279[] = {Value(68.0), Value(6.2)}; invoke(t99278, NM(186), SITE(64721), t99279, uint32_t(2)); }); });
(void)({ const Value t99280 = x_49415; invoke(t99280, NM(184), SITE(64722), nullptr, uint32_t(0)); });
return undefined;
}
// X 6437
Value w7101(const Call& c) { (void)c;     Value f3_49735 = c[0]; 
return Value(((-132.0) + (152.0 * num(f3_49735))));
}
// live 6687
Value w7131(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value p_49855 = c[0]; Value S37_49856 = c[1]; Value D10_49857 = c[2]; Value v_49858 = c[3]; 
Value x_49859 = get(p_49855, NM(7), SITE(65579));
(void)({ const Value t100572 = x_49859; invoke(t100572, NM(35), SITE(65580), nullptr, uint32_t(0)); });
(void)({ const Value t100573 = x_49859; invoke(t100573, NM(180), SITE(65581), nullptr, uint32_t(0)); });
(void)({ const Value t100574 = x_49859; ({ const Value t100575[] = {Value((-50.0)), Value(2.0), Value(57.5), Value(0.0), Value(G.TAU2_127)}; invoke(t100574, NM(196), SITE(65582), t100575, uint32_t(5)); }); });
(void)({ const Value t100576 = x_49859; invoke(t100576, NM(317), SITE(65583), nullptr, uint32_t(0)); });
(void)({ const Value t100577 = p_49855; ({ const Value t100578[] = {Value((-110.0)), Value((-34.0)), Value(120.0), Value(64.0), ({ const Value t100579 = p_49855; ({ const Value t100580[] = {Value((-107.0)), Value(0.0), Value(7.0), Value(0.0), TX(5425), TX(6393), TX(6394), TX(6393), TX(5425)}; invoke(t100579, NM(618), SITE(65584), t100580, uint32_t(9)); }); })}; invoke(t100577, NM(245), SITE(65585), t100578, uint32_t(5)); }); });
{ double q2_49861 = 0.0;
for (; ({ double t100583 = q2_49861; less(Value(t100583), add(get(S37_49856, NM(251), SITE(65587)), Value(1.0)), 2); }); (void)(q2_49861 = ({ double t100581 = q2_49861; (t100581 + (num(get(S37_49856, NM(2605), SITE(65586))) / 10.0)); }))) {
{
const Value t100586 = listOf(({ const Value t100584 = self; ({ const Value t100585[] = {S37_49856, Value(q2_49861), get(v_49858, NM(0), SITE(65588))}; invoke(t100584, NM(794), SITE(65589), t100585, uint32_t(3)); }); })); Value a2_49862 = element(t100586, 0.0); Value px3_49863 = element(t100586, 1.0);
if ((std::fabs(num(a2_49862)) > 1.45)) {
continue;
}
double c2_49864 = std::cos(num(a2_49862)); double i_49865 = Jround(({ double t100587 = q2_49861; (t100587 / (num(get(S37_49856, NM(2605), SITE(65590))) / 10.0)); })); bool red_49866 = ({ double t100588 = q2_49861; (t100588 >= (num(get(S37_49856, NM(24), SITE(65591))) - 1.0)); }); double h4_49867 = ((Jmod(i_49865, 10.0) == 0.0) ? 14.0 : ((Jmod(i_49865, 5.0) == 0.0) ? 10.0 : 6.0));
(void)({ const Value t100589 = p_49855; ({ const Value t100590[] = {Value((num(px3_49863) - (1.2 * c2_49864))), Value((-34.0)), Value((2.4 * c2_49864)), Value(h4_49867), (red_49866 ? TX(5363) : TX(6395))}; invoke(t100589, NM(245), SITE(65592), t100590, uint32_t(5)); }); });
if ((Jmod(i_49865, 10.0) == 0.0)) {
{
(void)({ const Value t100591 = x_49859; invoke(t100591, NM(35), SITE(65593), nullptr, uint32_t(0)); });
(void)({ const Value t100592 = x_49859; ({ const Value t100593[] = {px3_49863, Value(7.0)}; invoke(t100592, NM(201), SITE(65594), t100593, uint32_t(2)); }); });
(void)({ const Value t100594 = x_49859; ({ const Value t100595[] = {Value((Jmax(0.25, c2_49864) * (1.0 + (0.12 * c2_49864)))), Value((1.0 + (0.12 * c2_49864)))}; invoke(t100594, NM(176), SITE(65595), t100595, uint32_t(2)); }); });
(void)({ const Value t100596 = p_49855; ({ const Value t100597[] = {Value(({ double t100598 = q2_49861; (t100598 / num(get(S37_49856, NM(2585), SITE(65596)))); })), Value(0.0), Value(0.0), Value(30.0), (red_49866 ? TX(5363) : TX(6395)), ({ Obj* t100599 = object(2); copyInto(t100599, G.AIR2_163); t100599->put(NM(2433), Value(44.0)); Value{t100599}; })}; invoke(t100596, NM(2582), SITE(65597), t100597, uint32_t(6)); }); });
(void)({ const Value t100600 = x_49859; invoke(t100600, NM(40), SITE(65598), nullptr, uint32_t(0)); });
}
}
}
} }
Value g_49860 = ({ const Value t100601 = x_49859; ({ const Value t100602[] = {Value((-66.0)), Value((-20.0)), Value(4.0), Value((-50.0)), Value(2.0), Value(58.0)}; invoke(t100601, NM(44), SITE(65599), t100602, uint32_t(6)); }); });
(void)({ const Value t100603 = g_49860; ({ const Value t100604[] = {Value(0.0), TX(6396)}; invoke(t100603, NM(45), SITE(65600), t100604, uint32_t(2)); }); });
(void)({ const Value t100605 = g_49860; ({ const Value t100606[] = {Value(0.45), TX(6397)}; invoke(t100605, NM(45), SITE(65601), t100606, uint32_t(2)); }); });
(void)({ const Value t100607 = g_49860; ({ const Value t100608[] = {Value(1.0), TX(4181)}; invoke(t100607, NM(45), SITE(65602), t100608, uint32_t(2)); }); });
(void)({ const Value t100609 = g_49860; set(x_49859, NM(27), t100609, SITE(65603)); t100609; });
(void)({ const Value t100610 = x_49859; ({ const Value t100611[] = {Value((-110.0)), Value((-56.0)), Value(120.0), Value(116.0)}; invoke(t100610, NM(46), SITE(65604), t100611, uint32_t(4)); }); });
(void)({ const Value t100612 = x_49859; invoke(t100612, NM(40), SITE(65605), nullptr, uint32_t(0)); });
(void)({ const Value t100613 = p_49855; ({ const Value t100614[] = {TX(5298), Value(2.2), Value((-50.0)), Value((-36.0)), Value((-50.0)), Value((-18.0))}; invoke(t100613, NM(49), SITE(65606), t100614, uint32_t(6)); }); });
(void)({ const Value t100615 = p_49855; ({ const Value t100616[] = {TX(5298), Value(2.2), Value((-50.0)), Value(24.0), Value((-50.0)), Value(32.0)}; invoke(t100615, NM(49), SITE(65607), t100616, uint32_t(6)); }); });
(void)({ const Value t100617 = p_49855; ({ const Value t100618[] = {Value(38.0), Value((-31.0)), Value(56.0), Value(28.0), Value(4.0), TX(5581)}; invoke(t100617, NM(113), SITE(65608), t100618, uint32_t(6)); }); });
(void)({ const Value t100619 = p_49855; ({ const Value t100620[] = {get(v_49858, NM(1045), SITE(65609)), Value(66.0), Value((-17.0)), Value(20.0), TX(6395), ({ Obj* t100621 = object(2); copyInto(t100621, G.AIR2_163); t100621->put(NM(2433), Value(50.0)); Value{t100621}; })}; invoke(t100619, NM(2582), SITE(65610), t100620, uint32_t(6)); }); });
(void)({ const Value t100622 = p_49855; ({ const Value t100623[] = {get(v_49858, NM(2590), SITE(65611)), Value(66.0), Value(6.0), Value(8.4), TX(6392), made(SHAPE(1166), {Value(40.0)})}; invoke(t100622, NM(39), SITE(65612), t100623, uint32_t(6)); }); });
(void)({ const Value t100624 = p_49855; ({ const Value t100625[] = {get(v_49858, NM(38), SITE(65613)), Value(66.0), Value(24.0), Value(17.0), ({ const Value t100626 = v_49858; ({ const Value t100627[] = {TX(6398), TX(6399)}; invoke(t100626, NM(269), SITE(65614), t100627, uint32_t(2)); }); }), ({ Obj* t100628 = object(1); copyInto(t100628, G.AIR2_163); Value{t100628}; })}; invoke(t100624, NM(2582), SITE(65615), t100625, uint32_t(6)); }); });
return undefined;
}
// constructor 6800
Value w7138(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value el2_49886 = c[0]; 
(void)({ const Value t100680 = ({ const Value t100679[] = {el2_49886}; construct(G.Surface_48, t100679, uint32_t(1)); }); set(self, NM(78), t100680, SITE(65648)); t100680; });
(void)({ const Value t100681 = construct(G.Calm_54, nullptr, uint32_t(0)); set(self, NM(915), t100681, SITE(65649)); t100681; });
(void)({ const Value t100682 = null; set(self, NM(735), t100682, SITE(65650)); t100682; });
(void)({ const double t100683 = 0.0; set(self, NM(34), Value(t100683), SITE(65651)); t100683; });
(void)({ const double t100691 = ({ const double t100690 = ({ const double t100689 = ({ const double t100688 = ({ const double t100687 = ({ const double t100686 = ({ const double t100685 = ({ const double t100684 = 0.0; set(self, NM(2077), Value(t100684), SITE(65652)); t100684; }); set(self, NM(1482), Value(t100685), SITE(65653)); t100685; }); set(self, NM(391), Value(t100686), SITE(65654)); t100686; }); set(self, NM(983), Value(t100687), SITE(65655)); t100687; }); set(self, NM(2612), Value(t100688), SITE(65656)); t100688; }); set(self, NM(447), Value(t100689), SITE(65657)); t100689; }); set(self, NM(2613), Value(t100690), SITE(65658)); t100690; }); set(self, NM(146), Value(t100691), SITE(65659)); t100691; });
return self;
}
// ink 7008
Value w7156(const Call& c) { (void)c;   const Value t_49974 = c.fn->held_()[0];  Value a2_50033 = c[0]; Value b_50034 = c[1]; 
return (truthy(get(t_49974, NM(2456), SITE(66123))) ? b_50034 : a2_50033);
}
// size2 8176
double f7298(Value s2_50663, Value far7_50642, Value c2_50617, Box* h4_50639) { 
return ({ double t102383 = (({ double t102382 = (num(lengthOf(s2_50663, SITE(67359))) * num(far7_50642)); (t102382 - num(({ const Value t102381 = get(get(c2_50617, NM(152), SITE(67360)), NM(330), SITE(67361)); !t102381.none() ? t102381 : Value(0.24); }))); }) + 0.1); (t102383 * num(h4_50639->v)); });
}
// function 8493
Value w7335(const Call& c) { (void)c; const Value self = c.fn->held_()[0];     
(void)({ const Value t102882 = self; ({ const Value t102883[] = {(truthy(get(global(NM(5), SITE(67865)), NM(1093), SITE(67866))) ? TX(6537) : TX(6538))}; invoke(t102882, NM(2113), SITE(67867), t102883, uint32_t(1)); }); });
(void)({ const double t102884 = 0.0; set(self, NM(1311), Value(t102884), SITE(67868)); t102884; });
if (truthy(get(global(NM(5), SITE(67869)), NM(1093), SITE(67870)))) {
(void)({ const Value t102885 = self; ({ const Value t102886[] = {Value(true)}; invoke(t102885, NM(2387), SITE(67871), t102886, uint32_t(1)); }); });
}
return undefined;
}
// say 8783
Value w7375(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value words2_50955 = c[0]; 
(void)({ const Value t103232 = self; invoke(t103232, NM(706), SITE(68216), nullptr, uint32_t(0)); });
(void)({ const Value t103233 = words2_50955; set(self, NM(2707), t103233, SITE(68217)); t103233; });
(void)({ const double t103234 = 6.0; set(self, NM(12), Value(t103234), SITE(68218)); t103234; });
return undefined;
}
// constructor 9124
Value w7419(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t103544 = null; set(self, NM(164), t103544, SITE(68392)); t103544; });
(void)({ const Value t103545 = made(SHAPE(62), {Value(0.0), Value(0.0)}); set(self, NM(794), t103545, SITE(68393)); t103545; });
(void)({ const Value t103546 = made(SHAPE(62), {Value(0.0), Value(0.0)}); set(self, NM(644), t103546, SITE(68394)); t103546; });
(void)({ const Value t103547 = made(SHAPE(62), {Value(0.0), Value(0.0)}); set(self, NM(192), t103547, SITE(68395)); t103547; });
(void)({ const Value t103548 = made(SHAPE(62), {Value(0.0), Value(0.0)}); set(self, NM(193), t103548, SITE(68396)); t103548; });
(void)({ const Value t103549 = made(SHAPE(62), {Value(0.0), Value(0.0)}); set(self, NM(766), t103549, SITE(68397)); t103549; });
(void)({ const Value t103550 = Value(array()); set(self, NM(204), t103550, SITE(68398)); t103550; });
(void)({ const Value t103551 = self; invoke(t103551, NM(2711), SITE(68399), nullptr, uint32_t(0)); });
return self;
}
// trailOf 9350
Value w7433(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_51247 = c[0]; Value o_51248 = c[1]; Value x_51249 = c[2]; Value y_51250 = c[3]; Value m3_51251 = c[4]; Value lit7_51252 = c[5]; 
if (((less(get(o_51248, NM(59), SITE(68688)), Value(8.0), 1) && less(get(o_51248, NM(188), SITE(68689)), Value(14.0), 1)) && less(get(get(K_51247, NM(151), SITE(68690)), NM(520), SITE(68691)), Value(0.3), 0))) {
(void)({ const Value t103886 = self; ({ const Value t103887[] = {K_51247, Value(({ Value t103889 = get(o_51248, NM(78), SITE(68692)); (num(t103889) - (({ Value t103888 = get(o_51248, NM(145), SITE(68693)); (num(t103888) * num(get(o_51248, NM(59), SITE(68694)))); }) * 0.5)); })), Value(({ Value t103890 = get(o_51248, NM(188), SITE(68695)); (num(t103890) * num(get(o_51248, NM(145), SITE(68696)))); })), Value(5.0), Value(({ double t103891 = (num(get(K_51247, NM(202), SITE(68697))) / num(m3_51251)); (t103891 - num(get(K_51247, NM(314), SITE(68698)))); })), Value(0.5)}; invoke(t103886, NM(2718), SITE(68699), t103887, uint32_t(6)); }); });
}
const Value t103892 = K_51247; needObject(t103892); Value c2_51253 = get(t103892, NM(160), SITE(68700)); Value css12_51254 = get(t103892, NM(263), SITE(68701)); Value L3_51255 = get(t103892, NM(192), SITE(68702));
if (((!truthy(lit7_51252) || !truthy(get(self, NM(1496), SITE(68703)))) || less(get(L3_51255, NM(224), SITE(68704)), Value(0.25), 0))) {
return undefined;
}
double rel_51256 = ({ Value t103894 = get(K_51247, NM(1442), SITE(68705)); (num(t103894) - ({ Value t103893 = get(o_51248, NM(145), SITE(68706)); (num(t103893) * num(get(o_51248, NM(188), SITE(68707)))); })); }); Value l_51257 = ({ const Value t103895[] = {Value(((rel_51256 * num(get(self, NM(1496), SITE(68708)))) * num(m3_51251))), Value((-170.0)), Value(170.0)}; call(G.clamp4_256, undefined, t103895, uint32_t(3)); });
if ((std::fabs(num(l_51257)) < 5.0)) {
return undefined;
}
double a2_51258 = ({ double t103897 = Jmin(0.75, num(get(L3_51255, NM(224), SITE(68709)))); (t103897 * num(({ const Value t103896[] = {Value((std::fabs(num(l_51257)) / 24.0)), Value(0.3), Value(1.0)}; call(G.clamp4_256, undefined, t103896, uint32_t(3)); }))); });
for (Walk t103898((less(get(o_51248, NM(145), SITE(68713)), Value(0.0), 1) ? listed({listed({Value((-0.49)), get(K_51247, NM(1369), SITE(68710)), Value(1.6)})}) : listed({listed({Value(0.49), get(K_51247, NM(1367), SITE(68711)), Value(2.0)}), listed({Value((-0.49)), get(K_51247, NM(1369), SITE(68712)), Value(1.4)})}))); t103898.next();) { const Value t103899 = listOf(t103898.now()); Value e_51259 = element(t103899, 0.0); Value col_51260 = element(t103899, 1.0); Value w_51261 = element(t103899, 2.0);
(void)({ const Value t103900 = self; ({ const Value t103901[] = {c2_51253, css12_51254, add(x_51249, Value((({ double t103902 = (num(get(o_51248, NM(145), SITE(68714))) * num(e_51259)); (t103902 * num(get(o_51248, NM(59), SITE(68715)))); }) * num(m3_51251)))), Value((num(y_51250) - (0.72 * num(m3_51251)))), l_51257, col_51260, Value((a2_51258 * (less(e_51259, Value(0.0), 1) ? 0.8 : 1.0))), w_51261}; invoke(t103900, NM(49), SITE(68716), t103901, uint32_t(8)); }); });
}
return undefined;
}
// span7 9444
Value f7442(double z_51360, Value s2_51329, Value PX_51326, Value box10_51334, Value dz_51325, Value f3_51324, Value right_51335) { 
return listed({Value(((num(s2_51329) - (({ double t104134 = ({ Value t104133 = ({ const Value t104132[] = {s2_51329, Value(z_51360)}; call(PX_51326, undefined, t104132, uint32_t(2)); }); (num(t104133) - num(get(box10_51334, NM(7), SITE(68900)))); }); (t104134 * num(add(Value(z_51360), dz_51325))); }) / num(f3_51324))) - 2.0)), add(add(s2_51329, Value((({ double t104136 = (num(right_51335) - num(({ const Value t104135[] = {s2_51329, Value(z_51360)}; call(PX_51326, undefined, t104135, uint32_t(2)); }))); (t104136 * num(add(Value(z_51360), dz_51325))); }) / num(f3_51324)))), Value(2.0))});
}
// area 10615
Value w7530(const Call& c) { (void)c;     Value l_51714 = c[0]; 
double a2_51715 = 0.0;
{ double i_51716 = 0.0; double j_51717 = (num(lengthOf(l_51714, SITE(69213))) - 1.0);
for (; ({ double t104558 = i_51716; less(Value(t104558), lengthOf(l_51714, SITE(69214)), 0); }); (void)(j_51717 = ({ const double t104556 = i_51716; i_51716 = (t104556 + 1.0); t104556; }))) {
(void)(a2_51715 = ({ double t104562 = a2_51715; (t104562 + ({ double t104561 = ({ Value t104559 = element(element(l_51714, j_51717), 0.0); (num(t104559) * num(element(element(l_51714, i_51716), 1.0))); }); (t104561 - ({ Value t104560 = element(element(l_51714, i_51716), 0.0); (num(t104560) * num(element(element(l_51714, j_51717), 1.0))); })); })); }));
} }
return Value((std::fabs(a2_51715) / 2.0));
}
// box 12351
Value w7617(const Call& c) { (void)c; Value self = c.self;    Value a2_52049 = c[0]; Value b_52050 = c[1]; Value w_52051 = c[2]; Value h4_52052 = c[3]; Value f3_52053 = c[4]; Value s2_52054 = c[5]; 
(void)({ const Value t105100 = self; ({ const Value t105101[] = {listed({listed({a2_52049, b_52050}), listed({add(a2_52049, w_52051), b_52050}), listed({add(a2_52049, w_52051), add(b_52050, h4_52052)}), listed({a2_52049, add(b_52050, h4_52052)})}), f3_52053, s2_52054}; invoke(t105100, NM(275), SITE(69642), t105101, uint32_t(3)); }); });
return undefined;
}
// function 14031
Value w7783(const Call& c) { (void)c;      
return Value(5.75);
}
// way3 15016
Value f7902(double u2_53546, Value a0_53502, Value a1_53503, Value a2_53504) { 
return ((u2_53546 < 0.52) ? f7901(a0_53502, a1_53503, (u2_53546 / 0.52), 9.0) : f7901(a1_53503, a2_53504, ((u2_53546 - 0.52) / 0.48), 6.0));
}
// top3 15106
double f7914(Value a2_53632, double h4_53617, Value i_53608) { Globals& G = *now_; 
return ((h4_53617 + (7.0 * num(({ const Value t109297[] = {get(i_53608, NM(137), SITE(72335)), Value(3.0), Value((num(a2_53632) * 5.0))}; call(G.noise_261, undefined, t109297, uint32_t(3)); })))) * (1.0 - Jpow(std::fabs(num(a2_53632)), 1.9)));
}
// hill2 15224
Value f7924(double d_53691, Value c2_53681, Value X_53685, double w_53687, Value m3_53684, Value y_53686, double h4_53688, double top3_53689, Value i_53679, Value K_53678, Value L3_53683, Value T5_53680, Value css12_53682) { Globals& G = *now_; 
(void)({ const Value t109376 = c2_53681; invoke(t109376, NM(180), SITE(72388), nullptr, uint32_t(0)); });
(void)({ const Value t109377 = c2_53681; ({ const Value t109378[] = {add(X_53685, Value((((d_53691 * w_53687) * 0.55) * num(m3_53684)))), add(y_53686, Value((8.0 * num(m3_53684))))}; invoke(t109377, NM(187), SITE(72389), t109378, uint32_t(2)); }); });
(void)({ const Value t109379 = c2_53681; ({ const Value t109380[] = {add(X_53685, Value((((d_53691 * w_53687) * 0.8) * num(m3_53684)))), Value((num(y_53686) - ((h4_53688 * 0.5) * num(m3_53684))))}; invoke(t109379, NM(186), SITE(72390), t109380, uint32_t(2)); }); });
(void)({ const Value t109381 = c2_53681; ({ const Value t109382[] = {add(X_53685, Value((((d_53691 * w_53687) * 0.97) * num(m3_53684)))), Value((top3_53689 - (3.0 * num(m3_53684))))}; invoke(t109381, NM(186), SITE(72391), t109382, uint32_t(2)); }); });
{ double e_53694 = 1.0;
for (; (e_53694 <= 6.0); (e_53694 = (e_53694 + 1.0))) {
(void)({ const Value t109384 = c2_53681; ({ const Value t109385[] = {add(X_53685, Value(((d_53691 * (w_53687 + (e_53694 * 34.0))) * num(m3_53684)))), Value((top3_53689 - (({ double t109389 = ({ double t109387 = (10.0 + (26.0 * std::sin((e_53694 * 0.52)))); (t109387 - (({ double t109386 = e_53694; (t109386 * e_53694); }) * 1.6)); }); (t109389 + (9.0 * num(({ const Value t109388[] = {add(get(i_53679, NM(137), SITE(72392)), Value(d_53691)), Value(5.0), Value((e_53694 * 1.3))}; call(G.noise_261, undefined, t109388, uint32_t(3)); })))); }) * num(m3_53684))))}; invoke(t109384, NM(186), SITE(72393), t109385, uint32_t(2)); }); });
} }
Value g_53692 = ({ const Value t109390 = c2_53681; ({ const Value t109391[] = {Value(0.0), Value(top3_53689), Value(0.0), add(y_53686, Value((8.0 * num(m3_53684))))}; invoke(t109390, NM(295), SITE(72394), t109391, uint32_t(4)); }); }); Value far7_53693 = ({ const Value t109392 = K_53678; ({ const Value t109393[] = {get(K_53678, NM(392), SITE(72395)), get(L3_53683, NM(303), SITE(72396)), get(T5_53680, NM(393), SITE(72397))}; invoke(t109392, NM(264), SITE(72398), t109393, uint32_t(3)); }); });
(void)({ const Value t109394 = g_53692; ({ const Value t109395[] = {Value(0.0), ({ const Value t109396[] = {K_53678, get(i_53679, NM(139), SITE(72399)), listed({Value(70.0), Value(92.0), Value(62.0)})}; call(G.land__690, undefined, t109396, uint32_t(3)); })}; invoke(t109394, NM(45), SITE(72400), t109395, uint32_t(2)); }); });
(void)({ const Value t109397 = g_53692; ({ const Value t109398[] = {Value(0.72), ({ const Value t109399[] = {K_53678, get(i_53679, NM(139), SITE(72401)), listed({Value(70.0), Value(92.0), Value(62.0)})}; call(G.land__690, undefined, t109399, uint32_t(3)); })}; invoke(t109397, NM(45), SITE(72402), t109398, uint32_t(2)); }); });
(void)({ const Value t109400 = g_53692; ({ const Value t109401[] = {Value(1.0), ({ const Value t109402[] = {far7_53693}; call(css12_53682, undefined, t109402, uint32_t(1)); })}; invoke(t109400, NM(45), SITE(72403), t109401, uint32_t(2)); }); });
(void)({ const Value t109403 = get(T5_53680, NM(49), SITE(72404)); set(c2_53681, NM(179), t109403, SITE(72405)); t109403; });
(void)({ const double t109404 = 0.8; set(c2_53681, NM(183), Value(t109404), SITE(72406)); t109404; });
(void)({ const Value t109405 = c2_53681; invoke(t109405, NM(184), SITE(72407), nullptr, uint32_t(0)); });
(void)({ const Value t109406 = c2_53681; ({ const Value t109407[] = {add(X_53685, Value(((d_53691 * (w_53687 + 260.0)) * num(m3_53684)))), add(y_53686, Value((8.0 * num(m3_53684))))}; invoke(t109406, NM(186), SITE(72408), t109407, uint32_t(2)); }); });
(void)({ const Value t109408 = c2_53681; invoke(t109408, NM(185), SITE(72409), nullptr, uint32_t(0)); });
(void)({ const Value t109409 = g_53692; set(c2_53681, NM(27), t109409, SITE(72410)); t109409; });
(void)({ const Value t109410 = c2_53681; invoke(t109410, NM(182), SITE(72411), nullptr, uint32_t(0)); });
return undefined;
}
// css_ 15318
Value w7929(const Call& c) { Globals& G = *now_; (void)c;     Value K_53728 = c[0]; Value a2_53729 = c[1]; 
return ({ const Value t109484 = K_53728; ({ const Value t109485[] = {({ const Value t109486[] = {K_53728, listed({Value(200.0), Value(214.0), Value(220.0)}), Value((num(a2_53729) * num(({ const Value t109487 = get(K_53728, NM(192), SITE(72468)); ({ const Value t109488[] = {Value(0.5), Value(1.0), Value((-3.0)), Value(1.2)}; invoke(t109487, NM(132), SITE(72469), t109488, uint32_t(4)); }); }))))}; call(G.lamp_685, undefined, t109486, uint32_t(3)); })}; invoke(t109484, NM(263), SITE(72470), t109485, uint32_t(1)); }); });
}
// function 15857
Value w7954(const Call& c) { (void)c;   const Value K_53918 = c.fn->held_()[0]; const Value q2_53919 = c.fn->held_()[1]; const Value P15_53921 = c.fn->held_()[2]; const Value T5_53920 = c.fn->held_()[3];  Value k_53922 = c[0]; Value j_53923 = c[1]; 
return ({ const Value t110196 = K_53918; ({ const Value t110197[] = {made(SHAPE(462), {k_53922, Value((num(({ Value t110198 = get(q2_53919, NM(78), SITE(73016)); add(t110198, Value((num(j_53923) * 5.8))); })) - 12.0)), Value(1.0), Value(0.0), Value(4.2), element(P15_53921, Jmod(num(add(j_53923, Value(double(i32(num(get(q2_53919, NM(141), SITE(73017)))) & i32(7.0))))), 5.0)), Value(0.0), Value(1.0), Value(true)}), get(q2_53919, NM(139), SITE(73018)), get(T5_53920, NM(1473), SITE(73019))}; invoke(t110196, NM(1513), SITE(73020), t110197, uint32_t(3)); }); });
}
// paddle 17254
Value w8031(const Call& c) { Globals& G = *now_; (void)c;     Value K_54591 = c[0]; Value i_54592 = c[1]; Value T5_54593 = c[2]; 
Value A3_54594 = ({ const Value t112276[] = {K_54591, i_54592, T5_54593, Value(4.0), Value(520.0)}; call(G.afloat_713, undefined, t112276, uint32_t(5)); });
if (!truthy(A3_54594)) {
return undefined;
}
Value P15_54595 = ({ Value t112277 = get(A3_54594, NM(562), SITE(74391)); f139(K_54591, t112277, made(SHAPE(231), {get(A3_54594, NM(145), SITE(74392))})); });
(void)({ const Value t112278[] = {K_54591, P15_54595, Value((-31.0)), Value(34.0)}; call(G.wake2_712, undefined, t112278, uint32_t(4)); });
(void)({ const Value t112279 = P15_54595; ({ const Value t112280[] = {listed({listed({Value((-31.0)), Value(0.1)}), listed({Value((-32.0)), Value(1.9)}), listed({Value(27.0), Value(1.9)}), listed({Value(33.0), Value(2.9)}), listed({Value(30.0), Value(0.1)})}), listed({Value(222.0), Value(222.0), Value(214.0)})}; invoke(t112279, NM(275), SITE(74393), t112280, uint32_t(2)); }); });
(void)({ const Value t112281 = P15_54595; ({ const Value t112282[] = {listed({listed({listed({Value((-32.0)), Value(1.5)}), listed({Value(31.0), Value(2.1)})})}), listed({Value(70.0), Value(120.0), Value(84.0)}), Value(Jmax(1.0, (0.3 * num(get(A3_54594, NM(265), SITE(74394))))))}; invoke(t112281, NM(276), SITE(74395), t112282, uint32_t(3)); }); });
(void)({ const Value t112283 = P15_54595; ({ const Value t112284[] = {Value((-25.0)), Value(1.9), Value(42.0), Value(2.3), listed({Value(230.0), Value(226.0), Value(212.0)})}; invoke(t112283, NM(113), SITE(74396), t112284, uint32_t(5)); }); });
(void)({ const Value t112285 = P15_54595; ({ const Value t112286[] = {Value((-23.6)), Value(2.4), Value(14.0), Value(1.0), Value(2.9), Value(0.0), Value(1.8), Value(1.1), get(i_54592, NM(137), SITE(74397)), made(SHAPE(455), {Value(1.0)})}; invoke(t112285, NM(284), SITE(74398), t112286, uint32_t(10)); }); });
(void)({ const Value t112287 = P15_54595; ({ const Value t112288[] = {Value((-26.0)), Value(4.2), Value(44.0), Value(0.4), listed({Value(150.0), Value(104.0), Value(66.0)})}; invoke(t112287, NM(113), SITE(74399), t112288, uint32_t(5)); }); });
(void)({ const Value t112289 = P15_54595; ({ const Value t112290[] = {listed({listed({listed({Value((-25.0)), Value(6.8)}), listed({Value(15.0), Value(6.8)})}), listed({listed({Value((-25.0)), Value(4.4)}), listed({Value((-25.0)), Value(6.8)})}), listed({listed({Value((-12.0)), Value(4.4)}), listed({Value((-12.0)), Value(6.8)})}), listed({listed({Value(15.0), Value(4.4)}), listed({Value(15.0), Value(6.8)})})}), get(P15_54595, NM(269), SITE(74400)), Value(0.8)}; invoke(t112289, NM(276), SITE(74401), t112290, uint32_t(3)); }); });
(void)({ const Value t112291 = P15_54595; ({ const Value t112292[] = {listed({listed({Value((-26.0)), Value(6.8)}), listed({Value((-25.0)), Value(7.4)}), listed({Value((-10.0)), Value(7.4)}), listed({Value((-9.0)), Value(6.8)})}), listed({Value(214.0), Value(206.0), Value(184.0)})}; invoke(t112291, NM(275), SITE(74402), t112292, uint32_t(2)); }); });
(void)({ const Value t112293 = P15_54595; ({ const Value t112294[] = {listed({listed({Value((-6.0)), Value(0.1)}), listed({Value((-6.0)), Value(3.6)}), listed({Value((-3.4)), Value(5.6)}), listed({Value(2.4), Value(5.6)}), listed({Value(5.0), Value(3.6)}), listed({Value(5.0), Value(0.1)})}), listed({Value(216.0), Value(210.0), Value(194.0)})}; invoke(t112293, NM(275), SITE(74403), t112294, uint32_t(2)); }); });
Value l_54596 = Value(array());
{ double e_54597 = 0.0;
for (; (e_54597 < 7.0); (e_54597 = (e_54597 + 1.0))) {
{
double u_54598 = ((e_54597 / 6.0) * M_PI);
(void)({ const Value t112296 = l_54596; ({ const Value t112297[] = {listed({listed({Value((-0.5)), Value(1.2)}), listed({Value(((-0.5) + (std::cos(u_54598) * 4.2))), Value((1.2 + (std::sin(u_54598) * 3.6)))})})}; invoke(t112296, NM(2), SITE(74404), t112297, uint32_t(1)); }); });
}
} }
(void)({ const Value t112298 = P15_54595; ({ const Value t112299[] = {l_54596, listed({Value(150.0), Value(62.0), Value(50.0)}), Value(0.8)}; invoke(t112298, NM(276), SITE(74405), t112299, uint32_t(3)); }); });
(void)({ const Value t112300 = P15_54595; ({ const Value t112301[] = {Value(5.6), Value(4.6), Value(4.0), Value(2.6), listed({Value(226.0), Value(220.0), Value(204.0)})}; invoke(t112300, NM(113), SITE(74406), t112301, uint32_t(5)); }); });
(void)({ const Value t112302 = P15_54595; ({ const Value t112303[] = {Value((-1.4)), Value(5.6), Value(1.9), Value(9.0), listed({Value(66.0), Value(68.0), Value(72.0)})}; invoke(t112302, NM(113), SITE(74407), t112303, uint32_t(5)); }); });
(void)({ const Value t112304 = P15_54595; ({ const Value t112305[] = {Value((-1.4)), Value(11.4), Value(1.9), Value(1.2), listed({Value(206.0), Value(188.0), Value(130.0)}), Value(false)}; invoke(t112304, NM(113), SITE(74408), t112305, uint32_t(6)); }); });
(void)({ const Value t112306 = P15_54595; ({ const Value t112307[] = {Value((-0.4)), Value(15.0), Value(0.7), Value(3.4), Value(13.0), Value(0.42), Value(9.0), listed({Value(120.0), Value(118.0), Value(116.0)})}; invoke(t112306, NM(290), SITE(74409), t112307, uint32_t(8)); }); });
{ double e_54599 = 0.0;
for (; (e_54599 < 13.0); (e_54599 = (e_54599 + 1.0))) {
if (((less(({ const Value t112309 = T5_54593; ({ const Value t112310[] = {Value(5.0), Value(e_54599)}; invoke(t112309, NM(158), SITE(74410), t112310, uint32_t(2)); }); }), Value(0.75), 0) && less(get(get(K_54591, NM(151), SITE(74411)), NM(134), SITE(74412)), Value(0.1), 0)) && less(get(get(K_54591, NM(192), SITE(74413)), NM(378), SITE(74414)), Value((-3.0)), 1))) {
(void)({ const Value t112311 = P15_54595; ({ const Value t112312[] = {Value(((-23.0) + (e_54599 * 1.4))), Value(4.6), Value(0.55), Value(1.4), ({ Value t112313 = listed({listed({Value(168.0), Value(74.0), Value(52.0)}), listed({Value(70.0), Value(104.0), Value(138.0)}), listed({Value(196.0), Value(178.0), Value(120.0)}), listed({Value(92.0), Value(122.0), Value(86.0)})}); element(t112313, Jmod(e_54599, 4.0)); }), Value(false)}; invoke(t112311, NM(113), SITE(74415), t112312, uint32_t(6)); }); });
}
} }
(void)({ const Value t112314 = P15_54595; ({ const Value t112315[] = {listed({listed({listed({Value((-31.0)), Value(2.0)}), listed({Value((-31.0)), Value(5.0)})})}), get(P15_54595, NM(269), SITE(74416)), Value(0.8)}; invoke(t112314, NM(276), SITE(74417), t112315, uint32_t(3)); }); });
(void)({ const Value t112316[] = {K_54591, P15_54595, Value((-31.0)), Value(31.0), Value(2.4)}; call(G.mirror_471, undefined, t112316, uint32_t(5)); });
return undefined;
}
// port 17770
Value w8066(const Call& c) { Globals& G = *now_; (void)c;     Value sd_54873 = c[0]; Value X_54874 = c[1]; 
return Value((335.0 + (50.0 * num(({ const Value t113289[] = {sd_54873, Value(1421.0), Value((num(X_54874) / 2200.0))}; call(G.noise_261, undefined, t113289, uint32_t(3)); })))));
}
// blossom 18663
Value w8153(const Call& c) { (void)c;     Value e_55346 = c[0]; 
return Value(less(get(e_55346, NM(1397), SITE(75581)), Value(0.3), 1));
}
// summer 18663
Value w8159(const Call& c) { (void)c;     Value e_55352 = c[0]; 
return Value((less(get(e_55352, NM(359), SITE(75589)), Value(140.0), 1) && less(get(e_55352, NM(359), SITE(75590)), Value(262.0), 0)));
}
// function 21061
Value w8284(const Call& c) { Globals& G = *now_; (void)c;   const double sun_55948 = num(c.fn->held_()[0]); const Value a2_55944 = c.fn->held_()[1]; const Value b_55945 = c.fn->held_()[2]; const double t_55946 = num(c.fn->held_()[3]); const double grey2_55949 = num(c.fn->held_()[4]); const Value wet7_55947 = c.fn->held_()[5];  Value k_55950 = c[0]; 
return Value(({ double t115695 = (sun_55948 * num(({ const Value t115691[] = {element(a2_55944, k_55950), element(b_55945, k_55950), Value(t_55946)}; call(G.mix3_257, undefined, t115691, uint32_t(3)); }))); (t115695 + (grey2_55949 * num(({ const Value t115692[] = {({ Value t115693 = G.CLOUDY_823; element(t115693, (num(k_55950) - 1.0)); }), ({ Value t115694 = G.RAIN_824; element(t115694, (num(k_55950) - 1.0)); }), wet7_55947}; call(G.mix3_257, undefined, t115692, uint32_t(3)); })))); }));
}
// loadOf 21262
Value w8297(const Call& c) { Globals& G = *now_; (void)c;     Value id_56014 = c[0]; 
Value k_56015 = ({ const Value t115774[] = {id_56014, Value(6.0), Value(91.0)}; call(G.hash_260, undefined, t115774, uint32_t(3)); });
return (less(k_56015, Value(0.16), 0) ? TX(264) : (less(k_56015, Value(0.28), 0) ? TX(243) : (less(k_56015, Value(0.35), 0) ? TX(249) : (less(k_56015, Value(0.43), 0) ? TX(253) : (less(k_56015, Value(0.436), 0) ? TX(258) : (less(k_56015, Value(0.49), 0) ? null : (less(k_56015, Value(0.58), 0) ? TX(256) : null)))))));
}
// spray 21309
Value w8311(const Call& c) { (void)c;     Value q2_56059 = c[0]; Value top3_56060 = c[1]; 
return Value(function(w8312, "", 3, {q2_56059, top3_56060}, 2));
}
// function 26320
Value w8430(const Call& c) { (void)c;     Value a2_56531 = c[0]; 
return element(a2_56531, 1.0);
}
// function 28065
Value w8483(const Call& c) { (void)c;     Value x_56663 = c[0]; 
return listed({x_56663, Value(1.3), x_56663, Value(3.66), Value(0.13), TX(5962)});
}
// reach8 29671
double f8590(Value o_57070, Value T5_57063) { 
return std::fabs(({ Value t118128 = get(o_57070, NM(78), SITE(78194)); (num(t118128) - num(get(T5_57063, NM(78), SITE(78195)))); }));
}
// function 30316
Value w8647(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[7];  const Value me_57350 = c.fn->held_()[0]; const double u_57352 = num(c.fn->held_()[1]); const Value t_57341 = c.fn->held_()[2]; const Value o_57351 = c.fn->held_()[3]; Box* lo_57348 = reinterpret_cast<Box*>(c.fn->held_()[4].b); const double w_57344 = num(c.fn->held_()[5]); Box* hi_57349 = reinterpret_cast<Box*>(c.fn->held_()[6].b);  Value b_57353 = c[0]; Value n3_57354 = c[1]; 
double d_57355 = ({ Value t118841 = get(b_57353, NM(78), SITE(79001)); (num(t118841) - num(get(me_57350, NM(78), SITE(79002)))); }); Value L3_57356 = add(({ Value t118842 = get(b_57353, NM(203), SITE(79003)); add(t118842, get(me_57350, NM(203), SITE(79004))); }), Value(0.5));
if ((less(Value(d_57355), add(L3_57356, Value((Jmax(0.0, u_57352) * num(t_57341)))), 1) || (d_57355 < ({ double t118843 = (-num(L3_57356)); (t118843 + (Jmin(0.0, u_57352) * num(t_57341))); })))) {
return undefined;
}
Value y_57357 = ({ const Value t118844 = self; ({ const Value t118845[] = {o_57351, b_57353, n3_57354, ((u_57352 > 0.5) ? ({ const Value t118846[] = {Value(((d_57355 - num(L3_57356)) / u_57352)), Value(0.0), t_57341}; call(G.clamp4_256, undefined, t118846, uint32_t(3)); }) : Value(0.0)), Value(false)}; invoke(t118844, NM(2089), SITE(79005), t118845, uint32_t(5)); }); });
if (less(y_57357, Value((num(get(me_57350, NM(8), SITE(79006))) - 0.9)), 0)) {
(void)(lo_57348->v = Value(({ Value t118847 = lo_57348->v; Jmax(num(t118847), num(add(add(add(y_57357, get(b_57353, NM(4), SITE(79007))), Value(w_57344)), Value(0.06)))); })));
} else {
if (less(y_57357, add(get(me_57350, NM(8), SITE(79008)), Value(0.9)), 1)) {
(void)(hi_57349->v = Value(({ Value t118848 = hi_57349->v; Jmin(num(t118848), (((num(y_57357) - num(get(b_57353, NM(4), SITE(79009)))) - w_57344) - 0.06)); })));
}
}
return undefined;
}
// tell 30962
Value w8713(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_57746 = c[0]; Value how_57747 = c[1]; Value why_57748 = c[2]; Value t119707 = c[3]; if (t119707.undef()) t119707 = Value(0.1); Value wait_57749 = t119707; Value t119708 = c[4]; if (t119708.undef()) t119708 = Value(false); Value beside6_57750 = t119708; 
Value H6_57751 = get(get(self, NM(562), SITE(79817)), NM(1370), SITE(79818));
(void)({ const double t119710 = Jmax(num(({ const Value t119709 = get(o_57746, NM(225), SITE(79819)); truthy(t119709) ? t119709 : Value(0.0); })), 0.9); set(o_57746, NM(225), Value(t119710), SITE(79820)); t119710; });
(void)({ const Value t119711 = get(H6_57751, NM(2025), SITE(79821)); ({ const Value t119712[] = {made(SHAPE(1389), {o_57746, add(wait_57749, Value((0.25 * num(({ const Value t119713 = get(self, NM(562), SITE(79822)); invoke(t119713, NM(1305), SITE(79823), nullptr, uint32_t(0)); }))))), Value(function(w8714, "do", 1, {beside6_57750, H6_57751, how_57747, why_57748, self}, 2))})}; invoke(t119711, NM(2), SITE(79824), t119712, uint32_t(1)); }); });
return undefined;
}
// lean 31751
Value w8779(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_58116 = c[0]; Value to2_58117 = c[1]; 
for (Walk t120968(get(self, NM(204), SITE(81143))); t120968.next();) { Value q2_58118 = t120968.now();
if ((({ Value t120969 = get(q2_58118, NM(145), SITE(81144)); !equal(t120969, get(o_58116, NM(145), SITE(81145))); }) && !truthy(get(q2_58118, NM(553), SITE(81146))))) {
{
double d_58119 = ({ double t120973 = ({ double t120971 = ({ Value t120970 = get(q2_58118, NM(78), SITE(81147)); (num(t120970) - num(get(o_58116, NM(78), SITE(81148)))); }); (t120971 * num(get(o_58116, NM(145), SITE(81149)))); }); (t120973 - (num(({ Value t120972 = get(q2_58118, NM(59), SITE(81150)); add(t120972, get(o_58116, NM(59), SITE(81151))); })) / 2.0)); });
if (((d_58119 < (({ double t120974 = (-num(get(q2_58118, NM(59), SITE(81152)))); (t120974 - num(get(o_58116, NM(59), SITE(81153)))); }) - 2.0)) || (d_58119 > ((num(({ Value t120975 = get(q2_58118, NM(188), SITE(81154)); add(t120975, get(o_58116, NM(188), SITE(81155))); })) * 2.4) + 6.0)))) {
continue;
}
double y_58120 = ({ double t120986 = ({ double t120985 = (({ double t120984 = ({ double t120982 = std::fabs(({ Value t120980 = ({ const Value t120976 = get(self, NM(4), SITE(81156)); ({ const Value t120977[] = {get(q2_58118, NM(78), SITE(81157)), get(q2_58118, NM(54), SITE(81158)), get(q2_58118, NM(145), SITE(81159))}; invoke(t120976, NM(139), SITE(81160), t120977, uint32_t(3)); }); }); (num(t120980) - num(({ const Value t120978 = get(self, NM(4), SITE(81161)); ({ const Value t120979[] = {get(o_58116, NM(78), SITE(81162)), Value(0.0), get(o_58116, NM(145), SITE(81163))}; invoke(t120978, NM(139), SITE(81164), t120979, uint32_t(3)); }); }))); })); (t120982 - num(({ const Value t120981[] = {q2_58118}; call(G.halfOf_1136, undefined, t120981, uint32_t(1)); }))); }); (t120984 - num(({ const Value t120983[] = {o_58116}; call(G.halfOf_1136, undefined, t120983, uint32_t(1)); }))); }) - 0.35); (t120985 - (less(get(o_58116, NM(59), SITE(81165)), Value(9.0), 1) ? 0.25 : 0.0)); }); (t120986 - (less(get(q2_58118, NM(59), SITE(81166)), Value(9.0), 1) ? 0.25 : 0.0)); });
(void)(to2_58117 = Value(({ Value t120989 = to2_58117; Jmin(num(t120989), ((y_58120 / 3.7) - num(({ const Value t120987 = self; ({ const Value t120988[] = {q2_58118}; invoke(t120987, NM(2290), SITE(81167), t120988, uint32_t(1)); }); })))); })));
}
}
}
return Value(Jmax(0.0, num(to2_58117)));
}
// function 34401
Value w8982(const Call& c) { Globals& G = *now_; (void)c;     Value __58827 = c[0]; Value i_58828 = c[1]; 
double x_58829 = ({ double t123000 = ((-0.56) + ((0.94 * ({ double t122998 = Jmod(num(i_58828), 10.0); (t122998 + (0.5 * double(i32(num(({ const Value t122997[] = {Value((num(i_58828) / 10.0))}; call(G.floor_1222, undefined, t122997, uint32_t(1)); }))) & i32(1.0)))); })) / 10.0)); (t123000 + (0.02 * num(({ const Value t122999[] = {Value(3.0), i_58828}; call(G.hash_260, undefined, t122999, uint32_t(2)); })))); }); double y_58830 = ({ double t123003 = (0.92 - (0.085 * num(({ const Value t123001[] = {Value((num(i_58828) / 10.0))}; call(G.floor_1222, undefined, t123001, uint32_t(1)); })))); (t123003 + (0.02 * num(({ const Value t123002[] = {Value(4.0), i_58828}; call(G.hash_260, undefined, t123002, uint32_t(2)); })))); }); double r_58831 = (0.013 + (0.006 * num(({ const Value t123004[] = {Value(8.0), i_58828}; call(G.hash_260, undefined, t123004, uint32_t(2)); }))));
return glue({TX(260), Value((x_58829 - r_58831)), TX(231), Value(y_58830), TX(244), Value(r_58831), TX(231), Value(r_58831), TX(2665), Value((2.0 * r_58831)), TX(6915), Value(r_58831), TX(231), Value(r_58831), TX(2665), Value(((-2.0) * r_58831)), TX(6916)});
}
// build2 34428
Value w8984(const Call& c) { Globals& G = *now_; (void)c;     Value q2_58834 = c[0]; 
if (truthy(get(q2_58834, NM(1251), SITE(83183)))) {
return q2_58834;
}
(void)({ const Value t123007 = ({ const Value t123005[] = {({ const Value t123006[] = {get(q2_58834, NM(6), SITE(83184)), Value(0.55)}; call(G.smooth_1229, undefined, t123006, uint32_t(2)); })}; call(G.P5_1230, undefined, t123005, uint32_t(1)); }); set(q2_58834, NM(644), t123007, SITE(83185)); t123007; });
if (truthy(get(q2_58834, NM(930), SITE(83186)))) {
{
Value l_58835 = Value(array()); Value n3_58836 = lengthOf(get(q2_58834, NM(6), SITE(83187)), SITE(83188));
{ double i_58838 = 0.0;
for (; less(Value(i_58838), n3_58836, 0); (i_58838 = (i_58838 + 1.0))) {
{
Value a2_58839 = ({ Value t123009 = get(q2_58834, NM(6), SITE(83189)); element(t123009, i_58838); }); Value b_58840 = ({ Value t123010 = get(q2_58834, NM(6), SITE(83190)); element(t123010, Jmod((i_58838 + 1.0), num(n3_58836))); }); Value d_58841 = ({ const Value t123011[] = {Value(({ Value t123012 = element(b_58840, 0.0); (num(t123012) - num(element(a2_58839, 0.0))); })), Value(({ Value t123013 = element(b_58840, 1.0); (num(t123013) - num(element(a2_58839, 1.0))); }))}; call(G.hypot3_1221, undefined, t123011, uint32_t(2)); }); Value k_58842 = ({ const Value t123014[] = {Value(1.0), Value(Jround((num(d_58841) / (0.115 / (less(get(q2_58834, NM(930), SITE(83191)), Value(0.8), 1) ? 1.0 : 1.2)))))}; call(G.max3_1217, undefined, t123014, uint32_t(2)); });
{ double e_58843 = 0.0;
for (; less(Value(e_58843), k_58842, 0); (e_58843 = (e_58843 + 1.0))) {
(void)({ const Value t123016 = l_58835; ({ const Value t123017[] = {listed({({ const Value t123018[] = {element(a2_58839, 0.0), element(b_58840, 0.0), Value((e_58843 / num(k_58842)))}; call(G.mix3_257, undefined, t123018, uint32_t(3)); }), ({ const Value t123019[] = {element(a2_58839, 1.0), element(b_58840, 1.0), Value((e_58843 / num(k_58842)))}; call(G.mix3_257, undefined, t123019, uint32_t(3)); })})}; invoke(t123016, NM(2), SITE(83192), t123017, uint32_t(1)); }); });
} }
}
} }
Value s2_58837 = glue({TX(260), ({ const Value t123020 = element(element(l_58835, 0.0), 0.0); ({ const Value t123021[] = {Value(3.0)}; invoke(t123020, NM(195), SITE(83193), t123021, uint32_t(1)); }); }), TX(231), ({ const Value t123022 = element(element(l_58835, 0.0), 1.0); ({ const Value t123023[] = {Value(3.0)}; invoke(t123022, NM(195), SITE(83194), t123023, uint32_t(1)); }); })});
{ double i_58844 = 0.0;
for (; ({ double t123025 = i_58844; less(Value(t123025), lengthOf(l_58835, SITE(83195)), 0); }); (i_58844 = (i_58844 + 1.0))) {
{
Value a2_58845 = element(l_58835, i_58844); Value b_58846 = element(l_58835, ({ double t123026 = (i_58844 + 1.0); Jmod(t123026, num(lengthOf(l_58835, SITE(83196)))); })); double r_58847 = (num(({ const Value t123027[] = {Value(({ Value t123028 = element(b_58846, 0.0); (num(t123028) - num(element(a2_58845, 0.0))); })), Value(({ Value t123029 = element(b_58846, 1.0); (num(t123029) - num(element(a2_58845, 1.0))); }))}; call(G.hypot3_1221, undefined, t123027, uint32_t(2)); })) * 0.62);
(void)(s2_58837 = ({ Value t123038 = s2_58837; add(t123038, glue({TX(6920), ({ const Value t123030 = Value(r_58847); ({ const Value t123031[] = {Value(3.0)}; invoke(t123030, NM(195), SITE(83197), t123031, uint32_t(1)); }); }), TX(231), ({ const Value t123032 = Value(r_58847); ({ const Value t123033[] = {Value(3.0)}; invoke(t123032, NM(195), SITE(83198), t123033, uint32_t(1)); }); }), TX(6921), ({ const Value t123034 = element(b_58846, 0.0); ({ const Value t123035[] = {Value(3.0)}; invoke(t123034, NM(195), SITE(83199), t123035, uint32_t(1)); }); }), TX(231), ({ const Value t123036 = element(b_58846, 1.0); ({ const Value t123037[] = {Value(3.0)}; invoke(t123036, NM(195), SITE(83200), t123037, uint32_t(1)); }); })})); }));
}
} }
(void)({ const Value t123040 = ({ const Value t123039[] = {add(s2_58837, TX(3766))}; call(G.P5_1230, undefined, t123039, uint32_t(1)); }); set(q2_58834, NM(644), t123040, SITE(83201)); t123040; });
}
}
(void)({ const Value t123043 = ({ const Value t123041[] = {({ const Value t123042[] = {get(q2_58834, NM(204), SITE(83202)), Value(0.55)}; call(G.smooth_1229, undefined, t123042, uint32_t(2)); })}; call(G.P5_1230, undefined, t123041, uint32_t(1)); }); set(q2_58834, NM(221), t123043, SITE(83203)); t123043; });
return ({ ({ const bool t123044 = true; set(q2_58834, NM(1251), Value(t123044), SITE(83204)); t123044; }); (q2_58834); });
}
// monkeyWalk 36874
Value w9001(const Call& c) { Globals& G = *now_; (void)c;     Value c2_58933 = c[0]; Value x_58934 = c[1]; Value y_58935 = c[2]; Value m3_58936 = c[3]; Value o_58937 = c[4]; 
return f953(c2_58933, x_58934, y_58935, m3_58936, o_58937, get(G.KINDS3_1284, NM(2893), SITE(83262)), 1.0);
}
// function 37722
Value w9090(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value q5_59286 = c[0]; 
return Value(!equal(q5_59286, get(self, NM(549), SITE(83763))));
}
// function 37841
Value w9108(const Call& c) { (void)c;     const Value t123932 = listOf(c[0]); Value x_59324 = element(t123932, 0.0); Value z_59325 = element(t123932, 1.0); 
return listed({x_59324, z_59325, Value(true)});
}
// function 38584
Value w9158(const Call& c) { (void)c;     Value __59570 = c[0]; Value e_59571 = c[1]; 
double x_59572 = ((-7.6) + (num(e_59571) * 0.53)); double y_59573 = (2.5 + (Jmod((num(e_59571) * 7.0), 5.0) * 0.55));
return listed({listed({Value(x_59572), Value(y_59573)}), listed({Value((x_59572 + 0.1)), Value((y_59573 + 0.45))})});
}
// function 39339
Value w9220(const Call& c) { (void)c;   const Value x_59829 = c.fn->held_()[0]; const Value len2_59808 = c.fn->held_()[1]; const Value l_59814 = c.fn->held_()[2];  Value g_59830 = c[0]; 
return ({ const bool t125680 = (equal(get(g_59830, NM(549), SITE(84913)), TX(1264)) && !truthy(get(g_59830, NM(1070), SITE(84914)))); !t125680 ? Value(t125680) : ({ const bool t125679 = ({ double t125676 = std::fabs((num(get(g_59830, NM(1058), SITE(84915))) - num(x_59829))); (t125676 < ((num(add(get(g_59830, NM(59), SITE(84916)), len2_59808)) / 2.0) + 0.6)); }); t125679 ? Value(t125679) : ({ const Value t125677 = l_59814; ({ const Value t125678[] = {Value(function(w9221, "", 1, {x_59829}, 2))}; invoke(t125677, NM(56), SITE(84917), t125678, uint32_t(1)); }); }); }); });
}
// function 44233
static Sleeper g9331(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; Value self = c.self; const Value a2_60202 = c.fn->held_()[0]; const Value c2_60203 = c.fn->held_()[1];  
while ((!truthy(get(a2_60202, NM(1070), SITE(86250))) && !truthy(get(a2_60202, NM(1093), SITE(86251))))) {
{
(void)({ const Value t127211 = ({ Value t127210 = get(a2_60202, NM(7), SITE(86252)); add(t127210, Value((num(get(a2_60202, NM(145), SITE(86253))) * 0.5))); }); set(c2_60203, NM(7), t127211, SITE(86254)); t127211; });
(void)({ const Value t127212 = get(a2_60202, NM(145), SITE(86255)); set(c2_60203, NM(145), t127212, SITE(86256)); t127212; });
(void)(co_await Rest{undefined});
}
}
co_return undefined;
}
Value w9331(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g9331(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 44714
static Sleeper g9364(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_60312 = c[0]; 
Value a2_60313 = ({ const Value t128161 = S37_60312; ({ const Value t128162[] = {TX(1008), TX(13)}; invoke(t128161, NM(1064), SITE(86922), t128162, uint32_t(2)); }); }); Value b_60314 = ({ const Value t128163 = S37_60312; ({ const Value t128164[] = {TX(1008), TX(9)}; invoke(t128163, NM(1064), SITE(86923), t128164, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t128165 = S37_60312; ({ const Value t128166[] = {({ const Value t128167 = a2_60313; ({ const Value t128168[] = {Value((num(get(S37_60312, NM(7), SITE(86924))) - 0.5)), get(S37_60312, NM(139), SITE(86925)), made(SHAPE(293), {Value(function(w9365, "stop", 0, {}, 2))})}; invoke(t128167, NM(1062), SITE(86926), t128168, uint32_t(3)); }); }), ({ const Value t128169 = b_60314; ({ const Value t128170[] = {add(get(S37_60312, NM(7), SITE(86927)), Value(0.5)), get(S37_60312, NM(139), SITE(86928))}; invoke(t128169, NM(1062), SITE(86929), t128170, uint32_t(2)); }); })}; invoke(t128165, NM(300), SITE(86930), t128166, uint32_t(2)); }); })});
Value j_60315 = get(get(S37_60312, NM(577), SITE(86931)), NM(79), SITE(86932));
(void)(co_await Each{({ const Value t128171 = S37_60312; ({ const Value t128172[] = {({ const Value t128173 = a2_60313; ({ const Value t128174[] = {(equal(j_60315, TX(79)) ? TX(1358) : ({ const Value t128175 = S37_60312; ({ const Value t128176[] = {TX(1442), TX(1447), TX(1291)}; invoke(t128175, NM(1063), SITE(86933), t128176, uint32_t(3)); }); })), Value(2.0)}; invoke(t128173, NM(1066), SITE(86934), t128174, uint32_t(2)); }); }), ({ const Value t128177 = b_60314; ({ const Value t128178[] = {(equal(j_60315, TX(79)) ? TX(1358) : TX(1442)), Value(2.0)}; invoke(t128177, NM(1066), SITE(86935), t128178, uint32_t(2)); }); })}; invoke(t128171, NM(300), SITE(86936), t128172, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t128179[] = {S37_60312, a2_60313, b_60314, ({ const Value t128180 = S37_60312; ({ const Value t128181[] = {Value(10.0), Value(26.0)}; invoke(t128180, NM(146), SITE(86937), t128181, uint32_t(2)); }); })}; call(G.chat_6633, undefined, t128179, uint32_t(4)); })});
(void)(co_await Each{({ const Value t128182 = S37_60312; ({ const Value t128183[] = {({ const Value t128184 = a2_60313; ({ const Value t128185[] = {TX(1291), Value(1.4)}; invoke(t128184, NM(1066), SITE(86938), t128185, uint32_t(2)); }); }), ({ const Value t128186 = b_60314; ({ const Value t128187[] = {TX(1291), Value(1.4)}; invoke(t128186, NM(1066), SITE(86939), t128187, uint32_t(2)); }); })}; invoke(t128182, NM(300), SITE(86940), t128183, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t128188 = S37_60312; ({ const Value t128189[] = {({ const Value t128190 = a2_60313; ({ const Value t128191[] = {Value(1.0)}; invoke(t128190, NM(581), SITE(86941), t128191, uint32_t(1)); }); }), ({ const Value t128192 = b_60314; ({ const Value t128193[] = {Value((-1.0))}; invoke(t128192, NM(581), SITE(86942), t128193, uint32_t(1)); }); })}; invoke(t128188, NM(300), SITE(86943), t128189, uint32_t(2)); }); })});
co_return undefined;
}
Value w9364(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g9364(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// stop 44716
Value w9365(const Call& c) { (void)c;      
return Value(false);
}
// block 46762
Value w9555(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_60918 = c[0]; Value z_60919 = c[1]; Value x02_60920 = c[2]; Value z0_60921 = c[3]; 
if (truthy(({ const Value t130538 = ({ const Value t130535 = get(self, NM(565), SITE(88940)); !truthy(t130535) ? t130535 : ({ const Value t130533 = self; ({ const Value t130534[] = {x_60918, z_60919}; invoke(t130533, NM(2929), SITE(88941), t130534, uint32_t(2)); }); }); }); !truthy(t130538) ? t130538 : Value(!truthy(({ const Value t130536 = self; ({ const Value t130537[] = {x02_60920, z0_60921}; invoke(t130536, NM(2929), SITE(88942), t130537, uint32_t(2)); }); }))); }))) {
return made(SHAPE(67), {({ const Value t130539[] = {get(self, NM(565), SITE(88943))}; call(G.abs7_1532, undefined, t130539, uint32_t(1)); })});
}
Value P15_60922 = get(get(self, NM(1071), SITE(88944)), NM(78), SITE(88945));
for (Walk t130540(get(get(self, NM(1439), SITE(88946)), NM(204), SITE(88947))); t130540.next();) { Value g_60927 = t130540.now();
{
Value l_60928 = ({ const Value t130547 = ({ Value t130542; t130542 = ({ const Value t130543 = get(g_60927, NM(391), SITE(88948)); if (t130543.none()) goto L130541; get(t130543, NM(204), SITE(88949)); }); L130541: t130542; }); truthy(t130547) ? t130547 : ({ Value t130545; t130545 = ({ const Value t130546 = get(g_60927, NM(1436), SITE(88950)); if (t130546.none()) goto L130544; get(t130546, NM(204), SITE(88951)); }); L130544: t130545; }); });
if (truthy(l_60928)) {
{

if (truthy(({ const Value t130548 = f9557(x_60918, z_60919, l_60928, P15_60922); !truthy(t130548) ? t130548 : Value(!truthy(f9557(x02_60920, z0_60921, l_60928, P15_60922))); }))) {
return g_60927;
}
}
}
}
}
for (Walk t130549(get(get(self, NM(1439), SITE(88952)), NM(204), SITE(88953))); t130549.next();) { Value g_60935 = t130549.now();
{
Value b_60936 = get(g_60935, NM(113), SITE(88954));
if ((!truthy(b_60936) || (less(({ const Value t130550[] = {get(g_60935, NM(188), SITE(88955))}; call(G.abs7_1532, undefined, t130550, uint32_t(1)); }), Value(0.05), 0) && !truthy(get(g_60935, NM(767), SITE(88956)))))) {
continue;
}
Value n3_60938 = f9559(x_60918, z_60919, P15_60922, b_60936);
if ((less(n3_60938, Value(0.3), 0) && less(n3_60938, Value((num(f9559(x02_60920, z0_60921, P15_60922, b_60936)) - 0.0001)), 0))) {
return g_60935;
}
}
}
for (Walk t130551(get(get(self, NM(1439), SITE(88957)), NM(204), SITE(88958))); t130551.next();) { Value g_60943 = t130551.now();
if (truthy(({ const Value t130562 = f9556(g_60943, x_60918, z_60919, P15_60922); !truthy(t130562) ? t130562 : ({ const bool t130561 = !truthy(f9556(g_60943, x02_60920, z0_60921, P15_60922)); t130561 ? Value(t130561) : ({ const Value t130560 = ({ const Value t130552 = get(g_60943, NM(1070), SITE(88959)); truthy(t130552) ? t130552 : Value(less(get(g_60943, NM(153), SITE(88960)), Value(0.0), 0)); }); !truthy(t130560) ? t130560 : Value(({ Value t130559 = ({ const Value t130553[] = {Value(({ Value t130554 = add(x_60918, P15_60922); (num(t130554) - num(get(g_60943, NM(78), SITE(88961)))); })), Value((({ double t130555 = (30.0 - num(z_60919)); (t130555 - num(get(g_60943, NM(706), SITE(88962)))); }) * 2.0))}; call(G.hypot5_1533, undefined, t130553, uint32_t(2)); }); less(t130559, ({ const Value t130556[] = {Value(({ Value t130557 = add(x02_60920, P15_60922); (num(t130557) - num(get(g_60943, NM(78), SITE(88963)))); })), Value((({ double t130558 = (30.0 - num(z0_60921)); (t130558 - num(get(g_60943, NM(706), SITE(88964)))); }) * 2.0))}; call(G.hypot5_1533, undefined, t130556, uint32_t(2)); }), 0); })); }); }); }))) {
return g_60943;
}
}
return null;
}
// function 46959
Value w9595(const Call& c) { (void)c;   const Value c2_61037 = c.fn->held_()[0]; const Value X_61039 = c.fn->held_()[1]; const Value Y_61040 = c.fn->held_()[2]; const Value x_61033 = c.fn->held_()[3]; const Value m3_61035 = c.fn->held_()[4]; const Value d_61038 = c.fn->held_()[5]; const Value y_61034 = c.fn->held_()[6];  const Value t130847 = listOf(c[0]); Value u_61052 = element(t130847, 0.0); Value v_61053 = element(t130847, 1.0); Value i_61054 = c[1]; 
return ({ const Value t130848 = c2_61037; const Value t130849 = element(t130848, (truthy(i_61054) ? TX(116) : TX(117))); ({ const Value t130850[] = {f9591(u_61052, x_61033, m3_61035, d_61038), Value(f9592(v_61053, y_61034, m3_61035))}; call(t130849, t130848, t130850, uint32_t(2)); }); });
}
// step 47429
Value w9666(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value st4_61595 = c[0]; 
double dt_61596 = (({ Value t131602 = get(self, NM(154), SITE(89559)); equal(t131602, ({ 0.0; undefined; })); }) ? 0.0 : ({ Value t131601 = get(st4_61595, NM(154), SITE(89557)); (num(t131601) - num(get(self, NM(154), SITE(89558)))); })); bool jump_61597 = (((({ Value t131603 = get(self, NM(154), SITE(89560)); equal(t131603, ({ 0.0; undefined; })); }) || (dt_61596 < 0.0)) || (dt_61596 > 2.0)) || ({ double t131606 = std::fabs(({ double t131605 = ({ Value t131604 = get(st4_61595, NM(78), SITE(89561)); (num(t131604) - num(get(self, NM(78), SITE(89562)))); }); (t131605 - (num(get(st4_61595, NM(188), SITE(89563))) * dt_61596)); })); (t131606 > (60.0 + std::fabs(num(get(st4_61595, NM(188), SITE(89564)))))); }));
(void)({ const Value t131607 = get(st4_61595, NM(154), SITE(89565)); set(self, NM(154), t131607, SITE(89566)); t131607; });
(void)({ const Value t131608 = get(st4_61595, NM(78), SITE(89567)); set(self, NM(78), t131608, SITE(89568)); t131608; });
if (jump_61597) {
{
(void)({ const double t131609 = 0.0; set(get(self, NM(204), SITE(89569)), NM(55), Value(t131609), SITE(89570)); t131609; });
(void)({ const double t131611 = Jmod(std::fabs(({ double t131610 = (Jround(num(get(st4_61595, NM(78), SITE(89571)))) * 13.0); (t131610 + Jround(num(get(st4_61595, NM(154), SITE(89572))))); })), 1000000.0); set(self, NM(146), Value(t131611), SITE(89573)); t131611; });
(void)({ const double t131613 = (4.0 * num(({ const Value t131612 = self; invoke(t131612, NM(1305), SITE(89574), nullptr, uint32_t(0)); }))); set(self, NM(1001), Value(t131613), SITE(89575)); t131613; });
if (less(({ const Value t131614 = self; invoke(t131614, NM(1305), SITE(89576), nullptr, uint32_t(0)); }), Value(0.75), 0)) {
(void)({ const Value t131615 = self; ({ const Value t131616[] = {st4_61595, Value(true)}; invoke(t131615, NM(2904), SITE(89577), t131616, uint32_t(2)); }); });
}
}
}
(void)({ const Value t131617 = self; const Value t131619 = get(t131617, NM(1001), SITE(89578)); const double t131620 = (num(t131619) - num(({ const Value t131621[] = {Value(dt_61596), Value(0.0), Value(2.0)}; call(G.clamp4_256, undefined, t131621, uint32_t(3)); }))); set(t131617, NM(1001), Value(t131620), SITE(89579)); t131620; });
if (less(get(self, NM(1001), SITE(89580)), Value(0.0), 0)) {
{
(void)({ const Value t131624 = ({ const Value t131622[] = {Value(6.0), Value(46.0), Value(Jpow(num(({ const Value t131623 = self; invoke(t131623, NM(1305), SITE(89581), nullptr, uint32_t(0)); })), 1.4))}; call(G.mix3_257, undefined, t131622, uint32_t(3)); }); set(self, NM(1001), t131624, SITE(89582)); t131624; });
(void)({ const Value t131625 = self; ({ const Value t131626[] = {st4_61595, Value(false)}; invoke(t131625, NM(2904), SITE(89583), t131626, uint32_t(2)); }); });
}
}
{ double i_61598 = (num(lengthOf(get(self, NM(204), SITE(89584)), SITE(89585))) - 1.0);
for (; (i_61598 >= 0.0); (i_61598 = (i_61598 - 1.0))) {
{
Value g_61599 = ({ Value t131628 = get(self, NM(204), SITE(89586)); element(t131628, i_61598); });
(void)({ const Value t131629 = g_61599; const Value t131631 = get(t131629, NM(153), SITE(89587)); const Value t131632 = add(t131631, ({ const Value t131633[] = {Value(dt_61596), Value(0.0), Value(2.0)}; call(G.clamp4_256, undefined, t131633, uint32_t(3)); })); set(t131629, NM(153), t131632, SITE(89588)); t131632; });
double blow3_61600 = (equal(get(get(g_61599, NM(1130), SITE(89590)), NM(1131), SITE(89591)), TX(7062)) ? 0.0 : ((-num(({ const Value t131634 = get(st4_61595, NM(302), SITE(89589)); truthy(t131634) ? t131634 : Value(0.0); }))) / 0.72));
if (less(get(g_61599, NM(153), SITE(89592)), Value(150.0), 1)) {
(void)({ const Value t131635 = g_61599; const Value t131637 = get(t131635, NM(188), SITE(89593)); const double t131638 = (num(t131637) * (1.0 + (0.02 * num(({ const Value t131639[] = {Value(dt_61596), Value(0.0), Value(2.0)}; call(G.clamp4_256, undefined, t131639, uint32_t(3)); }))))); set(t131635, NM(188), Value(t131638), SITE(89594)); t131638; });
}
if (truthy(get(get(g_61599, NM(1130), SITE(89595)), NM(1133), SITE(89596)))) {
{
double c2_61602 = ((({ Value t131640 = get(g_61599, NM(153), SITE(89597)); less(t131640, get(g_61599, NM(458), SITE(89598)), 1); }) && ({ Value t131641 = get(g_61599, NM(153), SITE(89599)); less(t131641, get(g_61599, NM(581), SITE(89600)), 0); })) ? 1.0 : 0.0);
(void)({ const Value t131642 = g_61599; const Value t131644 = get(t131642, NM(160), SITE(89601)); const Value t131645 = add(t131644, ({ const Value t131646[] = {Value((c2_61602 - num(get(g_61599, NM(160), SITE(89602))))), Value(((-dt_61596) * 0.5)), Value((dt_61596 * 0.5))}; call(G.clamp4_256, undefined, t131646, uint32_t(3)); })); set(t131642, NM(160), t131645, SITE(89603)); t131645; });
(void)({ const Value t131647 = g_61599; const Value t131649 = get(t131647, NM(114), SITE(89604)); const Value t131650 = add(t131649, Value(((({ double t131652 = ({ Value t131651 = get(g_61599, NM(188), SITE(89605)); (num(t131651) * num(get(g_61599, NM(145), SITE(89606)))); }); (t131652 * (1.0 - num(get(g_61599, NM(160), SITE(89607))))); }) + blow3_61600) * dt_61596))); set(t131647, NM(114), t131650, SITE(89608)); t131650; });
(void)({ const Value t131653 = g_61599; const Value t131655 = get(t131653, NM(126), SITE(89609)); const Value t131656 = add(t131655, Value(({ double t131659 = ({ double t131658 = ({ double t131657 = (num(get(g_61599, NM(160), SITE(89610))) * dt_61596); (t131657 * num(get(g_61599, NM(188), SITE(89611)))); }); (t131658 / num(get(g_61599, NM(121), SITE(89612)))); }); (t131659 * num(get(g_61599, NM(685), SITE(89613)))); }))); set(t131653, NM(126), t131656, SITE(89614)); t131656; });
}
} else {
(void)({ const Value t131660 = g_61599; const Value t131662 = get(t131660, NM(114), SITE(89615)); const Value t131663 = add(t131662, Value((({ double t131667 = (({ Value t131664 = get(g_61599, NM(188), SITE(89616)); (num(t131664) * num(get(g_61599, NM(145), SITE(89617)))); }) + blow3_61600); (t131667 + (truthy(get(get(g_61599, NM(1130), SITE(89622)), NM(391), SITE(89623))) ? (4.0 * std::sin(num(({ double t131666 = ({ Value t131665 = get(g_61599, NM(153), SITE(89618)); (num(t131665) * num(get(get(g_61599, NM(1130), SITE(89619)), NM(391), SITE(89620)))); }); add(Value(t131666), get(g_61599, NM(2713), SITE(89621))); })))) : 0.0)); }) * dt_61596))); set(t131660, NM(114), t131663, SITE(89624)); t131663; });
}
double x_61601 = ({ double t131669 = ({ Value t131668 = get(g_61599, NM(114), SITE(89625)); (num(t131668) - num(get(st4_61595, NM(78), SITE(89626)))); }); (t131669 / num(get(g_61599, NM(139), SITE(89627)))); });
(void)({ const Value t131670 = g_61599; const Value t131672 = get(t131670, NM(221), SITE(89628)); const Value t131673 = add(t131672, Value((num(get(g_61599, NM(802), SITE(89629))) * dt_61596))); set(t131670, NM(221), t131673, SITE(89630)); t131673; });
if (less(get(g_61599, NM(802), SITE(89631)), Value(0.4), 1)) {
(void)({ const Value t131674 = g_61599; const Value t131676 = get(t131674, NM(802), SITE(89632)); const double t131677 = (num(t131676) - (dt_61596 * 0.25)); set(t131674, NM(802), Value(t131677), SITE(89633)); t131677; });
}
if ((less(Value(x_61601), add(({ Value t131679 = get(st4_61595, NM(327), SITE(89634)); add(t131679, Value(({ Value t131678 = get(g_61599, NM(894), SITE(89635)); (num(t131678) / num(get(g_61599, NM(139), SITE(89636)))); }))); }), Value(1.2)), 1) || (x_61601 < (({ double t131681 = (-num(get(st4_61595, NM(12), SITE(89637)))); (t131681 - ({ Value t131680 = get(g_61599, NM(894), SITE(89638)); (num(t131680) / num(get(g_61599, NM(139), SITE(89639)))); })); }) - 1.2)))) {
(void)({ const Value t131682 = get(self, NM(204), SITE(89640)); ({ const Value t131683[] = {Value(i_61598), Value(1.0)}; invoke(t131682, NM(344), SITE(89641), t131683, uint32_t(2)); }); });
}
}
} }
return self;
}
// begin 48598
Value w9700(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_61769 = c[0]; 
Value w_61770 = get(self, NM(4), SITE(90121)); Value e_61772 = made(SHAPE(1560), {get(self, NM(224), SITE(90122)), ({ const Value t132304 = get(self, NM(151), SITE(90123)); truthy(t132304) ? t132304 : made(SHAPE(1561), {Value(0.0)}); }), get(self, NM(359), SITE(90124))}); Value l_61773 = ({ const Value t132306 = ({ Value t132305 = get(get(w_61770, NM(79), SITE(90125)), NM(2803), SITE(90126)); element(t132305, get(p_61769, NM(404), SITE(90127))); }); ({ const Value t132307[] = {Value(function(w9702, "", 1, {e_61772}, 2))}; invoke(t132306, NM(53), SITE(90128), t132307, uint32_t(1)); }); }); Value sum5_61774 = ({ const Value t132308 = l_61773; ({ const Value t132309[] = {Value(function(w9703, "", 2, {}, 2)), Value(0.0)}; invoke(t132308, NM(470), SITE(90129), t132309, uint32_t(2)); }); });
if (!truthy(sum5_61774)) {
return null;
}
double r_61775 = (num(f9701(0.0, MISSING, w_61770, p_61769)) * num(sum5_61774)); Value k_61776 = element(({ const Value t132310 = l_61773; ({ const Value t132311[] = {Value((-1.0))}; invoke(t132310, NM(54), SITE(90130), t132311, uint32_t(1)); }); }), 0.0);
for (Walk t132312(l_61773); t132312.next();) { Value q2_61787 = t132312.now();
if (((r_61775 = ({ double t132313 = r_61775; (t132313 - num(element(q2_61787, 1.0))); })) < 0.0)) {
{
(void)(k_61776 = element(q2_61787, 0.0));
break;
}
}
}
Value K_61777 = ({ const Value t132315 = ({ Value t132314 = G.KIND9_1585; element(t132314, k_61776); }); truthy(t132315) ? t132315 : get(G.KIND9_1585, NM(2938), SITE(90131)); }); double n3_61778 = double(i32(num(({ Value t132318 = element(get(K_61777, NM(146), SITE(90132)), 0.0); add(t132318, Value(({ Value t132317 = f9701(1.0, MISSING, w_61770, p_61769); (num(t132317) * (({ Value t132316 = element(get(K_61777, NM(146), SITE(90133)), 1.0); (num(t132316) - num(element(get(K_61777, NM(146), SITE(90134)), 0.0))); }) + 0.99)); }))); }))) | i32(0.0)); double from3_61779 = (less(f9701(2.0, MISSING, w_61770, p_61769), Value(0.55), 0) ? 1.0 : (-1.0)); Value g_61780 = ({ Obj* t132319 = object(9); copyInto(t132319, p_61769); t132319->put(NM(164), k_61776); t132319->put(NM(1130), K_61777); t132319->put(NM(146), Value(n3_61778)); t132319->put(NM(131), Value(from3_61779)); t132319->put(NM(153), Value(0.0)); t132319->put(NM(2077), Value(0.0)); t132319->put(NM(2076), Value(false)); t132319->put(NM(204), Value(array())); Value{t132319}; }); double wide4_61781 = Jmin(20.0, (n3_61778 * num(get(K_61777, NM(330), SITE(90135)))));
(void)({ const double t132320 = ((wide4_61781 / 2.0) + 2.0); set(g_61780, NM(371), Value(t132320), SITE(90136)); t132320; });
{ double j_61788 = 0.0;
for (; (j_61788 < n3_61778); (j_61788 = (j_61788 + 1.0))) {
{
Value small11_61789 = ({ const Value t132323 = ({ const Value t132322 = get(K_61777, NM(982), SITE(90137)); !truthy(t132322) ? t132322 : Value((n3_61778 > 2.0)); }); !truthy(t132323) ? t132323 : Value(((j_61788 == 1.0) || (j_61788 == 4.0))); }); double z0_61790 = ((from3_61779 > 0.0) ? (39.5 + (5.0 * num(f9701(3.0, j_61788, w_61770, p_61769)))) : (26.0 - (1.6 * num(f9701(3.0, j_61788, w_61770, p_61769))))); double post2_61791 = ((Jmod(j_61788, 5.0) == 4.0) ? z0_61790 : (28.6 + (6.6 * Jmod(num(({ double t132324 = (j_61788 * 0.618); add(Value(t132324), f9701(4.0, MISSING, w_61770, p_61769)); })), 1.0)))); double out10_61792 = (41.5 + (6.0 * num(f9701(5.0, j_61788, w_61770, p_61769)))); Value base10_61793 = (truthy(small11_61789) ? get(K_61777, NM(982), SITE(90138)) : k_61776);
(void)({ const Value t132325 = get(g_61780, NM(204), SITE(90139)); ({ const Value t132326[] = {made(SHAPE(1562), {Value(j_61788), base10_61793, ({ Value t132329 = ({ Value t132327 = get(p_61769, NM(78), SITE(90140)); add(t132327, Value(((((j_61788 + 0.5) / n3_61778) - 0.5) * wide4_61781))); }); add(t132329, Value((({ double t132328 = (num(f9701(6.0, j_61788, w_61770, p_61769)) - 0.5); (t132328 * num(get(K_61777, NM(330), SITE(90141)))); }) * 0.6))); }), Value(z0_61790), Value(post2_61791), Value(out10_61792), Value((less(f9701(7.0, j_61788, w_61770, p_61769), Value(0.5), 0) ? 1.0 : (-1.0))), Value((9.0 * num(f9701(8.0, j_61788, w_61770, p_61769)))), Value((1.0 + (5.5 * num(f9701(9.0, j_61788, w_61770, p_61769))))), Value(({ double t132331 = ({ double t132330 = (3.0 + ((11.0 * j_61788) / n3_61778)); (t132330 + (2.0 * num(f9701(10.0, j_61788, w_61770, p_61769)))); }); (t132331 * num(get(K_61777, NM(915), SITE(90142)))); })), f9701(11.0, j_61788, w_61770, p_61769), Value((0.92 + (0.14 * num(f9701(12.0, j_61788, w_61770, p_61769))))), f9701(13.0, MISSING, w_61770, p_61769), Value(0.0), TX(6903), Value(0.0)})}; invoke(t132325, NM(2), SITE(90143), t132326, uint32_t(1)); }); });
}
} }
if (truthy(get(K_61777, NM(673), SITE(90144)))) {
(void)({ const Value t132333 = made(SHAPE(1563), {Value((({ Value t132332 = get(p_61769, NM(78), SITE(90145)); (num(t132332) - num(get(g_61780, NM(371), SITE(90146)))); }) - 0.5)), Value(((from3_61779 > 0.0) ? 39.0 : 26.5)), Value(0.0), get(p_61769, NM(146), SITE(90147))}); set(g_61780, NM(1692), t132333, SITE(90148)); t132333; });
}
return g_61780;
}
// torquecase 49022
Value w9788(const Call& c) { Globals& G = *now_; (void)c;      
return G.torquecase_1819;
}
// things 49138
Value w9803(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_61912 = c[0]; 
Value k_61913 = ({ const Value t132604[] = {Value((num(s2_61912) / 1000.0))}; call(G.floor4_1599, undefined, t132604, uint32_t(1)); });
return ({ const Value t132605 = self; ({ const Value t132606[] = {get(self, NM(2581), SITE(90444)), k_61913, Value(function(w9804, "", 0, {k_61913, self}, 2)), Value(40.0)}; invoke(t132605, NM(673), SITE(90445), t132606, uint32_t(4)); }); });
}
// function 49157
Value w9817(const Call& c) { (void)c;   const double x_61929 = num(c.fn->held_()[0]);  Value t_61948 = c[0]; 
return Value((less(Value(x_61929), get(t_61948, NM(78), SITE(90495)), 1) && less(Value(x_61929), get(t_61948, NM(76), SITE(90496)), 0)));
}
// looks 49178
Value w9818(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_61952 = c[0]; Value b_61953 = c[1]; Value t132683 = c[2]; if (t132683.undef()) t132683 = Value(1.0); Value side7_61954 = t132683; 
Value out10_61955 = Value(array());
{ Value n3_61956 = ({ const Value t132685[] = {Value((num(a2_61952) / G.STEP5_1595))}; call(G.floor4_1599, undefined, t132685, uint32_t(1)); });
for (; less(Value(({ Value t132686 = n3_61956; (num(t132686) * G.STEP5_1595); })), b_61953, 0); (n3_61956 = Value((num(n3_61956) + 1.0)))) {
{
Value k_61957 = ({ const Value t132687 = self; ({ const Value t132688[] = {Value((({ Value t132689 = n3_61956; (num(t132689) * G.STEP5_1595); }) + 1.0)), side7_61954}; invoke(t132687, NM(122), SITE(90497), t132688, uint32_t(2)); }); }); Value q2_61958 = ({ const Value t132690 = out10_61955; ({ const Value t132691[] = {Value((-1.0))}; invoke(t132690, NM(54), SITE(90498), t132691, uint32_t(1)); }); });
if (truthy(({ const Value t132693 = q2_61958; !truthy(t132693) ? t132693 : Value(({ Value t132692 = get(get(q2_61958, NM(164), SITE(90499)), NM(214), SITE(90500)); equal(t132692, get(k_61957, NM(214), SITE(90501))); })); }))) {
(void)({ const Value t132697 = ({ const Value t132694[] = {b_61953, Value(({ double t132696 = ({ Value t132695 = n3_61956; (num(t132695) * G.STEP5_1595); }); (t132696 + G.STEP5_1595); }))}; call(G.min9_1601, undefined, t132694, uint32_t(2)); }); set(q2_61958, NM(127), t132697, SITE(90502)); t132697; });
} else {
(void)({ const Value t132698 = out10_61955; ({ const Value t132699[] = {made(SHAPE(1568), {({ const Value t132700[] = {a2_61952, Value(({ Value t132701 = n3_61956; (num(t132701) * G.STEP5_1595); }))}; call(G.max9_1602, undefined, t132700, uint32_t(2)); }), ({ const Value t132702[] = {b_61953, Value(({ double t132704 = ({ Value t132703 = n3_61956; (num(t132703) * G.STEP5_1595); }); (t132704 + G.STEP5_1595); }))}; call(G.min9_1601, undefined, t132702, uint32_t(2)); }), k_61957})}; invoke(t132698, NM(2), SITE(90503), t132699, uint32_t(1)); }); });
}
}
} }
return out10_61955;
}
// function 49524
Value w9889(const Call& c) { (void)c;   const Value area5_62355 = c.fn->held_()[0]; const Value k_62353 = c.fn->held_()[1];  Value p_62375 = c[0]; 
return ({ const Value t133452[] = {p_62375, ({ const Value t133453 = get(k_62353, NM(318), SITE(90770)); ({ const Value t133454[] = {Value(function(w9890, "", 2, {}, 2))}; invoke(t133453, NM(16), SITE(90771), t133454, uint32_t(1)); }); }), made(SHAPE(245), {Value(2.0)})}; call(area5_62355, undefined, t133452, uint32_t(3)); });
}
// when 52227
Value w10061(const Call& c) { Globals& G = *now_; (void)c;     Value q2_63488 = c[0]; 
return ({ const Value t135877[] = {get(q2_63488, NM(152), SITE(92372)), Value(0.28), Value(0.8)}; call(G.ease_259, undefined, t135877, uint32_t(3)); });
}
// broken 52352
Value w10081(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value c2_63564 = c[0]; Value col_63565 = c[1]; Value y_63566 = c[2]; 
(void)({ const Value t136077 = c2_63564; invoke(t136077, NM(180), SITE(92577), nullptr, uint32_t(0)); });
(void)({ const Value t136078 = c2_63564; ({ const Value t136079[] = {Value(0.0), y_63566}; invoke(t136078, NM(187), SITE(92578), t136079, uint32_t(2)); }); });
(void)({ const Value t136080 = c2_63564; ({ const Value t136081[] = {Value(0.0), Value((num(y_63566) - 0.8))}; invoke(t136080, NM(186), SITE(92579), t136081, uint32_t(2)); }); });
(void)({ const Value t136082 = c2_63564; ({ const Value t136083[] = {Value(0.0), Value((num(y_63566) - 0.9)), Value(0.08), Value((num(y_63566) - 0.9))}; invoke(t136082, NM(243), SITE(92580), t136083, uint32_t(4)); }); });
(void)({ const Value t136084 = c2_63564; invoke(t136084, NM(184), SITE(92581), nullptr, uint32_t(0)); });
(void)({ const Value t136085 = c2_63564; invoke(t136085, NM(180), SITE(92582), nullptr, uint32_t(0)); });
(void)({ const Value t136086 = c2_63564; ({ const Value t136087[] = {Value(0.0), y_63566}; invoke(t136086, NM(187), SITE(92583), t136087, uint32_t(2)); }); });
(void)({ const Value t136088 = c2_63564; ({ const Value t136089[] = {Value((-0.3)), add(y_63566, Value(0.05)), Value((-0.52)), add(y_63566, Value(0.42))}; invoke(t136088, NM(243), SITE(92584), t136089, uint32_t(4)); }); });
(void)({ const Value t136090 = c2_63564; ({ const Value t136091[] = {Value((-0.34)), add(y_63566, Value(0.3))}; invoke(t136090, NM(186), SITE(92585), t136091, uint32_t(2)); }); });
(void)({ const Value t136092 = c2_63564; ({ const Value t136093[] = {Value((-0.2)), add(y_63566, Value(0.5))}; invoke(t136092, NM(186), SITE(92586), t136093, uint32_t(2)); }); });
(void)({ const Value t136094 = c2_63564; ({ const Value t136095[] = {Value(0.0), add(y_63566, Value(0.28))}; invoke(t136094, NM(186), SITE(92587), t136095, uint32_t(2)); }); });
(void)({ const Value t136096 = c2_63564; ({ const Value t136097[] = {Value(0.2), add(y_63566, Value(0.5))}; invoke(t136096, NM(186), SITE(92588), t136097, uint32_t(2)); }); });
(void)({ const Value t136098 = c2_63564; ({ const Value t136099[] = {Value(0.34), add(y_63566, Value(0.3))}; invoke(t136098, NM(186), SITE(92589), t136099, uint32_t(2)); }); });
(void)({ const Value t136100 = c2_63564; ({ const Value t136101[] = {Value(0.52), add(y_63566, Value(0.42))}; invoke(t136100, NM(186), SITE(92590), t136101, uint32_t(2)); }); });
(void)({ const Value t136102 = c2_63564; ({ const Value t136103[] = {Value(0.3), add(y_63566, Value(0.05)), Value(0.0), y_63566}; invoke(t136102, NM(243), SITE(92591), t136103, uint32_t(4)); }); });
(void)({ const Value t136104 = c2_63564; invoke(t136104, NM(185), SITE(92592), nullptr, uint32_t(0)); });
(void)({ const Value t136105 = col_63565; set(c2_63564, NM(27), t136105, SITE(92593)); t136105; });
(void)({ const Value t136106 = c2_63564; invoke(t136106, NM(182), SITE(92594), nullptr, uint32_t(0)); });
(void)({ const Value t136107 = c2_63564; invoke(t136107, NM(184), SITE(92595), nullptr, uint32_t(0)); });
return undefined;
}
// function 52748
Value w10110(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_63672 = c.fn->held_()[0]; const Value here3_63673 = c.fn->held_()[1]; const Value L3_63674 = c.fn->held_()[2]; const Value st4_63680 = c.fn->held_()[3]; const Value P15_63677 = c.fn->held_()[4]; const Value h4_63679 = c.fn->held_()[5];   
(void)({ const Value t136676 = c2_63672; invoke(t136676, NM(180), SITE(92971), nullptr, uint32_t(0)); });
(void)({ const Value t136677 = c2_63672; ({ const Value t136678[] = {Value(0.0), Value(0.7)}; invoke(t136677, NM(187), SITE(92972), t136678, uint32_t(2)); }); });
(void)({ const Value t136679 = c2_63672; ({ const Value t136680[] = {Value(0.0), Value(2.3)}; invoke(t136679, NM(186), SITE(92973), t136680, uint32_t(2)); }); });
(void)({ const Value t136681 = c2_63672; invoke(t136681, NM(184), SITE(92974), nullptr, uint32_t(0)); });
{
double F7_63712 = ({ Value t136685 = ({ const Value t136682[] = {get(here3_63673, NM(520), SITE(92975)), Value(0.1), Value(0.4)}; call(G.ease_259, undefined, t136682, uint32_t(3)); }); Value t136686 = ({ const Value t136683[] = {get(L3_63674, NM(224), SITE(92976)), Value(0.4), Value(0.7)}; call(G.ease_259, undefined, t136683, uint32_t(3)); }); Jmax(Jmax(num(t136685), num(t136686)), num(({ const Value t136684[] = {st4_63680, Value(0.08), Value(0.18)}; call(G.ease_259, undefined, t136684, uint32_t(3)); }))); });
(void)({ const Value t136687 = c2_63672; ({ const Value t136688[] = {Value(0.0), Value((1.9 - (0.45 * F7_63712)))}; invoke(t136687, NM(201), SITE(92977), t136688, uint32_t(2)); }); });
(void)({ const Value t136689[] = {c2_63672, ({ const Value t136690[] = {Value(1.2), Value(0.15), Value(F7_63712)}; call(G.mix3_257, undefined, t136690, uint32_t(3)); }), ({ const Value t136691[] = {Value(0.5), Value(1.05), Value(F7_63712)}; call(G.mix3_257, undefined, t136691, uint32_t(3)); })}; call(G.awning_1743, undefined, t136689, uint32_t(3)); });
(void)({ const Value t136694 = ({ const Value t136692[] = {(less(({ const Value t136693[] = {Value(4.0)}; call(h4_63679, undefined, t136693, uint32_t(1)); }), Value(0.5), 0) ? listed({Value(196.0), Value(74.0), Value(58.0)}) : listed({Value(206.0), Value(184.0), Value(120.0)}))}; call(P15_63677, undefined, t136692, uint32_t(1)); }); set(c2_63672, NM(27), t136694, SITE(92978)); t136694; });
(void)({ const Value t136695 = c2_63672; invoke(t136695, NM(182), SITE(92979), nullptr, uint32_t(0)); });
(void)({ const Value t136696 = c2_63672; invoke(t136696, NM(184), SITE(92980), nullptr, uint32_t(0)); });
}
return undefined;
}
// extinguisher 54817
Value w10283(const Call& c) { Globals& G = *now_; (void)c;     Value p_65106 = c[0]; Value t139646 = c[1]; if (t139646.undef()) t139646 = Value(object()); Value s2_65107 = t139646; 
(void)({ const Value t139647 = p_65106; ({ const Value t139648[] = {Value(0.0), Value(0.0), Value(0.155), Value(0.43), TX(3756), Value(1.0), Value(0.035)}; invoke(t139647, NM(158), SITE(95296), t139648, uint32_t(7)); }); });
(void)({ const Value t139649 = p_65106; ({ const Value t139650[] = {Value(0.05), Value(0.43), Value(0.055), Value(0.05), G.BLACK5_1770}; invoke(t139649, NM(158), SITE(95297), t139650, uint32_t(5)); }); });
(void)({ const Value t139651 = p_65106; ({ const Value t139652[] = {TX(7220), Value(0.0), G.BLACK5_1770, Value(0.018)}; invoke(t139651, NM(248), SITE(95298), t139652, uint32_t(4)); }); });
(void)({ const Value t139653 = p_65106; ({ const Value t139654[] = {Value(0.03), Value(0.16), Value(0.095), Value(0.11), TX(2520), Value(0.7)}; invoke(t139653, NM(158), SITE(95299), t139654, uint32_t(6)); }); });
(void)({ const Value t139655 = p_65106; ({ const Value t139656[] = {({ const Value t139657 = get(s2_65107, NM(39), SITE(95300)); truthy(t139657) ? t139657 : TX(7221); }), Value(0.078), Value(0.225), Value(0.02), TX(3895), TX(11), Value(600.0)}; invoke(t139655, NM(153), SITE(95301), t139656, uint32_t(7)); }); });
(void)({ const Value t139658 = p_65106; ({ const Value t139659[] = {({ const Value t139660 = get(s2_65107, NM(422), SITE(95302)); truthy(t139660) ? t139660 : TX(7222); }), Value(0.078), Value(0.18), Value(0.036), G.RED7_1771}; invoke(t139658, NM(153), SITE(95303), t139659, uint32_t(5)); }); });
return undefined;
}
// box4 54840
Value w10287(const Call& c) { Globals& G = *now_; (void)c;     Value p_65119 = c[0]; Value t_65120 = c[1]; Value t139693 = c[2]; if (t139693.undef()) t139693 = Value(object()); Value s2_65121 = t139693; 
(void)({ const Value t139694 = p_65119; ({ const Value t139695[] = {Value(0.0), Value(0.0), Value(0.42), Value(0.27), ({ const Value t139696 = p_65119; ({ const Value t139697[] = {Value(0.0), Value(0.0), Value(0.0), Value(0.27), listed({Value(0.0), TX(7234)}), listed({Value(1.0), G.CARD_1769})}; invoke(t139696, NM(266), SITE(95320), t139697, uint32_t(6)); }); })}; invoke(t139694, NM(158), SITE(95321), t139695, uint32_t(5)); }); });
(void)({ const Value t139698 = p_65119; ({ const Value t139699[] = {listed({listed({Value(0.0), Value(0.27)}), listed({Value((-0.05)), Value(0.31)})}), G.CARD_1769, Value(0.018)}; invoke(t139698, NM(204), SITE(95322), t139699, uint32_t(3)); }); });
(void)({ const Value t139700 = p_65119; ({ const Value t139701[] = {listed({listed({Value(0.42), Value(0.27)}), listed({Value(0.47), Value(0.31)})}), G.CARD_1769, Value(0.018)}; invoke(t139700, NM(204), SITE(95323), t139701, uint32_t(3)); }); });
(void)({ const Value t139702 = p_65119; ({ const Value t139703[] = {Value(0.17), Value(0.2), Value(0.08), Value(0.07), TX(7235), Value(0.0)}; invoke(t139702, NM(158), SITE(95324), t139703, uint32_t(6)); }); });
Value l_65122 = ({ const Value t139704 = t_65120; ({ const Value t139705[] = {TX(333)}; invoke(t139704, NM(20), SITE(95325), t139705, uint32_t(1)); }); });
(void)({ const Value t139706 = l_65122; ({ const Value t139707[] = {Value(function(w10288, "", 2, {p_65119, l_65122}, 2))}; invoke(t139706, NM(21), SITE(95326), t139707, uint32_t(1)); }); });
return undefined;
}
// function 55175
Value w10339(const Call& c) { Globals& G = *now_; (void)c;   const Value G17_65245 = c.fn->held_()[0]; const Value j_65247 = c.fn->held_()[1]; const Value o_65248 = c.fn->held_()[2];  Value p2_65249 = c[0]; 
Value y_65250 = add(Value((-num(get(G17_65245, NM(158), SITE(95497))))), j_65247); Value on13_65251 = get(o_65248, NM(362), SITE(95498)); Value t_65252 = ({ const Value t140017 = get(o_65248, NM(153), SITE(95499)); truthy(t140017) ? t140017 : Value(0.0); });
(void)({ const Value t140018 = p2_65249; ({ const Value t140019[] = {listed({listed({Value(2.38), add(y_65250, Value(0.8))}), listed({Value(3.8), add(y_65250, Value(0.74))}), listed({Value(3.8), add(y_65250, Value(0.99))}), listed({Value(2.38), add(y_65250, Value(1.02))})}), TX(5422), G.INK5_1829, Value(0.01)}; invoke(t140018, NM(254), SITE(95500), t140019, uint32_t(4)); }); });
(void)({ const Value t140020 = p2_65249; ({ const Value t140021[] = {glue({TX(7313), add(y_65250, Value(1.0)), TX(7314), add(y_65250, Value(1.09)), TX(7315), add(y_65250, Value(1.13)), TX(7316), add(y_65250, Value(1.13)), TX(7317), add(y_65250, Value(1.13)), TX(7318), add(y_65250, Value(1.13)), TX(7319), add(y_65250, Value(1.09)), TX(7320), add(y_65250, Value(1.0)), TX(3766)}), ({ const Value t140022 = p2_65249; ({ const Value t140023[] = {Value(0.0), add(y_65250, Value(1.0)), Value(0.0), add(y_65250, Value(1.13)), listed({Value(0.0), TX(5876)}), listed({Value(0.6), TX(535)}), listed({Value(1.0), TX(5539)})}; invoke(t140022, NM(266), SITE(95501), t140023, uint32_t(7)); }); }), G.INK5_1829, Value(0.012)}; invoke(t140020, NM(248), SITE(95502), t140021, uint32_t(4)); }); });
(void)({ const Value t140024 = p2_65249; ({ const Value t140025[] = {listed({listed({Value(2.38), add(y_65250, Value(1.012))}), listed({Value(3.81), add(y_65250, Value(1.012))})}), TX(7321), Value(0.01)}; invoke(t140024, NM(204), SITE(95503), t140025, uint32_t(3)); }); });
{ double n3_65253 = 0.0;
for (; (n3_65253 < 9.0); (n3_65253 = (n3_65253 + 1.0))) {
(void)({ const Value t140027 = p2_65249; ({ const Value t140028[] = {Value((2.44 + (n3_65253 * 0.163))), add(y_65250, Value(1.027)), Value(0.009), TX(1745), G.INK5_1829, Value(0.002)}; invoke(t140027, NM(143), SITE(95504), t140028, uint32_t(6)); }); });
} }
(void)({ const Value t140029 = p2_65249; ({ const Value t140030[] = {listed({listed({Value(2.46), add(y_65250, Value(1.112))}), listed({Value(3.72), add(y_65250, Value(1.112))})}), TX(7322), Value(0.008)}; invoke(t140029, NM(204), SITE(95505), t140030, uint32_t(3)); }); });
{ double n3_65254 = 0.0;
for (; (n3_65254 < 6.0); (n3_65254 = (n3_65254 + 1.0))) {
{
double x_65255 = (2.52 + (n3_65254 * 0.228)); Value f3_65256 = glue({TX(260), Value((x_65255 + 0.06)), TX(231), add(y_65250, Value(0.86)), TX(462), Value((x_65255 + 0.05)), TX(231), add(y_65250, Value(0.955)), TX(231), Value((x_65255 - 0.015)), TX(231), add(y_65250, Value(0.985)), TX(1973), Value((x_65255 - 0.075)), TX(231), add(y_65250, Value(1.02))});
(void)({ const Value t140032 = p2_65249; ({ const Value t140033[] = {f3_65256, Value(0.0), G.INK5_1829, Value(0.074)}; invoke(t140032, NM(248), SITE(95506), t140033, uint32_t(4)); }); });
(void)({ const Value t140034 = p2_65249; ({ const Value t140035[] = {f3_65256, Value(0.0), TX(7323), Value(0.056)}; invoke(t140034, NM(248), SITE(95507), t140035, uint32_t(4)); }); });
(void)({ const Value t140036 = p2_65249; ({ const Value t140037[] = {glue({TX(260), Value((x_65255 + 0.045)), TX(231), add(y_65250, Value(0.9)), TX(462), Value((x_65255 + 0.03)), TX(231), add(y_65250, Value(0.96)), TX(231), Value((x_65255 - 0.02)), TX(231), add(y_65250, Value(0.99))}), Value(0.0), TX(7324), Value(0.014)}; invoke(t140036, NM(248), SITE(95508), t140037, uint32_t(4)); }); });
(void)({ const Value t140038 = p2_65249; ({ const Value t140039[] = {Value((x_65255 - 0.078)), add(y_65250, Value(1.021)), Value(0.014), Value(0.028), TX(7325), G.INK5_1829, Value(0.003)}; invoke(t140038, NM(247), SITE(95509), t140039, uint32_t(7)); }); });
if (truthy(({ const Value t140041 = on13_65251; !truthy(t140041) ? t140041 : Value((std::sin(({ double t140040 = (num(t_65252) * 31.0); (t140040 + (n3_65254 * 11.0)); })) > 0.35)); }))) {
{
double h4_65257 = (0.07 + (0.08 * std::fabs(std::sin(({ double t140042 = (num(t_65252) * 47.0); (t140042 + (n3_65254 * 5.0)); })))));
(void)({ const Value t140043 = p2_65249; ({ const Value t140044[] = {glue({TX(260), Value((x_65255 - 0.075)), TX(231), add(y_65250, Value(0.998)), TX(462), Value(((x_65255 - 0.1) - (h4_65257 * 0.5))), TX(231), add(y_65250, Value(1.0)), TX(231), Value(((x_65255 - 0.1) - h4_65257)), TX(231), add(y_65250, Value(1.05)), TX(462), Value(((x_65255 - 0.08) - (h4_65257 * 0.4))), TX(231), add(y_65250, Value(1.055)), TX(231), Value((x_65255 - 0.075)), TX(231), add(y_65250, Value(1.045)), TX(3766)}), TX(7326), Value(0.0)}; invoke(t140043, NM(248), SITE(95510), t140044, uint32_t(3)); }); });
}
}
}
} }
return undefined;
}
// wake3 62927
Value w10547(const Call& c) { Globals& G = *now_; (void)c;     Value K_66324 = c[0]; Value P15_66325 = c[1]; Value a2_66326 = c[2]; Value len2_66327 = c[3]; 
return ({ const Value t142164 = P15_66325; ({ const Value t142165[] = {listed({listed({listed({a2_66326, Value(0.1)}), listed({Value((num(a2_66326) - num(len2_66327))), Value((-0.2))})}), listed({listed({Value((num(a2_66326) - (num(len2_66327) * 0.1))), Value((-0.35))}), listed({Value((num(a2_66326) - (num(len2_66327) * 0.8))), Value((-0.6))})})}), ({ const Value t142166 = K_66324; ({ const Value t142167[] = {({ const Value t142168 = K_66324; ({ const Value t142169[] = {get(get(K_66324, NM(192), SITE(96843)), NM(49), SITE(96844)), G.WHITE2_459, Value((0.5 * num(get(get(K_66324, NM(192), SITE(96845)), NM(293), SITE(96846)))))}; invoke(t142168, NM(264), SITE(96847), t142169, uint32_t(3)); }); }), Value(0.4)}; invoke(t142166, NM(263), SITE(96848), t142167, uint32_t(2)); }); }), Value(0.9)}; invoke(t142164, NM(276), SITE(96849), t142165, uint32_t(3)); }); });
}
// X 63867
Value w10637(const Call& c) { Globals& G = *now_; (void)c;   const Value i_66988 = c.fn->held_()[0]; const double d_66989 = num(c.fn->held_()[1]); const Value sd_66990 = c.fn->held_()[2];  Value z_66991 = c[0]; 
return ({ Value t143927 = ({ Value t143923 = get(i_66988, NM(78), SITE(97917)); add(t143923, Value(((d_66989 * (num(z_66991) - 70.0)) * 0.1))); }); add(t143927, Value(({ double t143926 = (34.0 * std::sin(({ double t143924 = ((num(z_66991) - 70.0) / 150.0); (t143924 + Jmod(num(sd_66990), 6.0)); }))); (t143926 * num(({ const Value t143925[] = {Value(((num(z_66991) - 70.0) / 260.0))}; call(G.clamp4_256, undefined, t143925, uint32_t(1)); }))); }))); });
}
// function 64000
Value w10645(const Call& c) { (void)c;   const Value a2_67021 = c.fn->held_()[0];  Value __67022 = c[0]; Value e_67023 = c[1]; 
return listed({listed({({ Value t144119 = add(a2_67021, Value(0.3)); add(t144119, Value((num(e_67023) * 0.27))); }), Value(0.0)}), listed({({ Value t144120 = add(a2_67021, Value(0.2)); add(t144120, Value((num(e_67023) * 0.28))); }), Value(1.72)})});
}
// species 65511
Value w10815(const Call& c) { (void)c;     Value r_67734 = c[0]; Value d_67735 = c[1]; Value H6_67736 = c[2]; 
return (less(r_67734, Value(0.55), 0) ? listed({TX(1858), Value(9.0), Value(18.0)}) : (less(r_67734, Value(0.74), 0) ? listed({TX(119), Value(7.0), Value(15.0)}) : (less(r_67734, Value(0.88), 0) ? listed({TX(7510), Value(0.9), Value(2.0)}) : listed({TX(124), Value(0.8), Value(2.6)}))));
}
// function 65568
Value w10817(const Call& c) { (void)c;   const Value h4_67738 = c.fn->held_()[0];  Value s2_67740 = c[0]; 
Value l_67741 = Value(array()); double n3_67742 = 9.0;
{ double e_67743 = 0.0;
for (; (e_67743 <= n3_67742); (e_67743 = (e_67743 + 1.0))) {
(void)({ const Value t145495 = l_67741; ({ const Value t145496[] = {listed({Value((-(0.03 + ({ double t145498 = (0.085 * std::sin((M_PI * (0.18 + ((0.8 * e_67743) / n3_67742))))); (t145498 * (0.85 + (0.3 * num(({ const Value t145497[] = {s2_67740, Value(e_67743)}; call(h4_67738, undefined, t145497, uint32_t(2)); }))))); })))), Value(((e_67743 / n3_67742) * 0.96))})}; invoke(t145495, NM(2), SITE(98890), t145496, uint32_t(1)); }); });
} }
(void)({ const Value t145499 = l_67741; ({ const Value t145500[] = {listed({Value(0.0), Value(1.0)})}; invoke(t145499, NM(2), SITE(98891), t145500, uint32_t(1)); }); });
{ double e_67744 = n3_67742;
for (; (e_67744 >= 0.0); (e_67744 = (e_67744 - 1.0))) {
(void)({ const Value t145502 = l_67741; ({ const Value t145503[] = {listed({Value((0.03 + ({ double t145505 = (0.085 * std::sin((M_PI * (0.18 + ((0.8 * e_67744) / n3_67742))))); (t145505 * (0.85 + (0.3 * num(({ const Value t145504[] = {s2_67740, Value(e_67744), Value(1.0)}; call(h4_67738, undefined, t145504, uint32_t(3)); }))))); }))), Value(((e_67744 / n3_67742) * 0.96))})}; invoke(t145502, NM(2), SITE(98892), t145503, uint32_t(1)); }); });
} }
(void)({ const Value t145508 = ({ const Value t145506 = listed({Value(0.0), Value(1.0), Value(2.0), Value(3.0), Value(4.0)}); ({ const Value t145507[] = {Value(function(w10818, "", 1, {h4_67738, s2_67740}, 2))}; invoke(t145506, NM(16), SITE(98893), t145507, uint32_t(1)); }); }); set(l_67741, NM(273), t145508, SITE(98894)); t145508; });
return l_67741;
}
// ocotillo 65846
Value w10857(const Call& c) { Globals& G = *now_; (void)c;     Value s2_67910 = c[0]; 
Value m3_67911 = Value(array()); double n3_67912 = 7.0;
{ double i_67913 = 0.0;
for (; (i_67913 < n3_67912); (i_67913 = (i_67913 + 1.0))) {
{
double a2_67914 = ({ double t145874 = ((i_67913 - ((n3_67912 - 1.0) / 2.0)) * 0.19); (t145874 + (0.08 * (num(({ const Value t145873[] = {s2_67910, Value(i_67913)}; call(G.hash_260, undefined, t145873, uint32_t(2)); })) - 0.5))); }); double L3_67915 = (0.74 + (0.26 * num(({ const Value t145875[] = {s2_67910, Value(i_67913), Value(2.0)}; call(G.hash_260, undefined, t145875, uint32_t(3)); })))); double x_67916 = (std::sin(a2_67914) * L3_67915); double y_67917 = (std::cos(a2_67914) * L3_67915);
(void)({ const Value t145876 = m3_67911; ({ const Value t145877[] = {({ const Value t145878[] = {Value(0.0), Value(0.0), Value((x_67916 * 0.5)), Value((y_67917 * 0.56)), Value(0.008)}; call(G.stick_2173, undefined, t145878, uint32_t(5)); }), ({ const Value t145879[] = {Value((x_67916 * 0.5)), Value((y_67917 * 0.56)), Value(x_67916), Value(y_67917), Value(0.008), Value(0.011)}; call(G.stick_2173, undefined, t145879, uint32_t(6)); })}; invoke(t145876, NM(2), SITE(99118), t145877, uint32_t(2)); }); });
}
} }
return ({ const Value t145880[] = {m3_67911}; call(G.many_2171, undefined, t145880, uint32_t(1)); });
}
// cottonwood 65930
Value w10873(const Call& c) { (void)c;     Value q2_67982 = c[0]; Value h4_67983 = c[1]; Value S37_67984 = c[2]; 
return get(S37_67984, NM(15), SITE(99136));
}
// tamarisk 67650
Value w11029(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t148537[] = {Value(6.0), G.feather_2240}; call(G.set5_2232, undefined, t148537, uint32_t(2)); });
}
// function 68470
Value w11081(const Call& c) { Globals& G = *now_; (void)c;     Value e_69039 = c[0]; 
return ({ const Value t148836 = ({ const Value t148835[] = {e_69039}; call(G.dry_2278, undefined, t148835, uint32_t(1)); }); !truthy(t148836) ? t148836 : Value(less(get(get(e_69039, NM(151), SITE(100955)), NM(135), SITE(100956)), Value(17.0), 1)); });
}
// strat 68938
Value w11096(const Call& c) { Globals& G = *now_; (void)c;     Value u_69056 = c[0]; 
if (less(u_69056, Value(1.0), 3)) {
return Value(2240.0);
}
{ double i_69057 = 1.0;
for (; ({ double t148844 = i_69057; less(Value(t148844), lengthOf(G.WAY2_2291, SITE(100963)), 0); }); (i_69057 = (i_69057 + 1.0))) {
if (less(u_69056, element(({ Value t148845 = G.WAY2_2291; element(t148845, i_69057); }), 0.0), 3)) {
{
const Value t148847 = listOf(({ Value t148846 = G.WAY2_2291; element(t148846, (i_69057 - 1.0)); })); Value a2_69058 = element(t148847, 0.0); Value h4_69059 = element(t148847, 1.0); const Value t148849 = listOf(({ Value t148848 = G.WAY2_2291; element(t148848, i_69057); })); Value b_69060 = element(t148849, 0.0); Value g_69061 = element(t148849, 1.0);
return ({ const Value t148850[] = {g_69061, h4_69059, Value(({ double t148851 = (num(u_69056) - num(b_69060)); (t148851 / (num(a2_69058) - num(b_69060))); }))}; call(G.mix3_257, undefined, t148850, uint32_t(3)); });
}
}
} }
return Value(760.0);
}
// function 69602
Value w11152(const Call& c) { (void)c;     Value p_69335 = c[0]; Value q2_69336 = c[1]; 
return Value(({ Value t149348 = element(q2_69336, 1.0); (num(t149348) - num(element(p_69335, 1.0))); }));
}
// hotspring 70843
Value w11269(const Call& c) { Globals& G = *now_; (void)c;     Value K_70084 = c[0]; Value i_70085 = c[1]; Value T5_70086 = c[2]; 
Value P15_70087 = ({ const Value t151564[] = {K_70084, T5_70086}; call(G.kit3_2317, undefined, t151564, uint32_t(2)); });
(void)({ const Value t151565 = P15_70087; ({ const Value t151566[] = {listed({listed({Value((-12.0)), Value((-0.4))}), listed({Value((-6.0)), Value(0.4)}), listed({Value(8.0), Value(0.4)}), listed({Value(14.0), Value((-0.4))})}), ({ const Value t151567 = K_70084; ({ const Value t151568[] = {({ const Value t151569 = K_70084; ({ const Value t151570[] = {get(get(K_70084, NM(192), SITE(102537)), NM(303), SITE(102538)), ({ const Value t151571 = get(K_70084, NM(192), SITE(102539)); ({ const Value t151572[] = {listed({Value(86.0), Value(130.0), Value(120.0)})}; invoke(t151571, NM(297), SITE(102540), t151572, uint32_t(1)); }); }), Value(0.5)}; invoke(t151569, NM(264), SITE(102541), t151570, uint32_t(3)); }); })}; invoke(t151567, NM(263), SITE(102542), t151568, uint32_t(1)); }); }), Value(false)}; invoke(t151565, NM(275), SITE(102543), t151566, uint32_t(3)); }); });
(void)({ const Value t151573 = P15_70087; ({ const Value t151574[] = {Value((-4.4)), Value(0.0), Value(8.8), Value(1.1), listed({Value(170.0), Value(174.0), Value(174.0)})}; invoke(t151573, NM(113), SITE(102544), t151574, uint32_t(5)); }); });
(void)({ const Value t151575 = P15_70087; ({ const Value t151576[] = {listed({listed({listed({Value((-4.4)), Value(0.4)}), listed({Value(4.4), Value(0.4)})}), listed({listed({Value((-4.4)), Value(0.8)}), listed({Value(4.4), Value(0.8)})})}), listed({Value(140.0), Value(146.0), Value(148.0)}), Value(0.8)}; invoke(t151575, NM(276), SITE(102545), t151576, uint32_t(3)); }); });
(void)({ const Value t151577 = P15_70087; ({ const Value t151578[] = {listed({listed({listed({Value(4.4), Value(1.0)}), listed({Value(9.0), Value(1.6)}), listed({Value(13.0), Value(1.4)})})}), listed({Value(120.0), Value(100.0), Value(80.0)}), Value(1.4)}; invoke(t151577, NM(276), SITE(102546), t151578, uint32_t(3)); }); });
if (less(get(get(K_70084, NM(192), SITE(102547)), NM(378), SITE(102548)), Value((-9.0)), 1)) {
for (Walk t151579(listed({listed({Value((-2.4)), TX(7557)}), listed({Value(0.4), TX(7558)}), listed({Value(2.6), null})})); t151579.next();) { const Value t151580 = listOf(t151579.now()); Value a2_70088 = element(t151580, 0.0); Value h4_70089 = element(t151580, 1.0);
{
(void)({ const Value t151581 = P15_70087; ({ const Value t151582[] = {Value((num(a2_70088) - 0.35)), Value(1.05), Value(0.7), Value(0.35), listed({Value(206.0), Value(160.0), Value(128.0)}), Value(false)}; invoke(t151581, NM(113), SITE(102549), t151582, uint32_t(6)); }); });
(void)({ const Value t151583 = P15_70087; ({ const Value t151584[] = {a2_70088, Value(1.62), Value(0.22), listed({Value(196.0), Value(152.0), Value(122.0)})}; invoke(t151583, NM(262), SITE(102550), t151584, uint32_t(4)); }); });
if (truthy(h4_70089)) {
(void)({ const Value t151585 = P15_70087; ({ const Value t151586[] = {listed({listed({Value((num(a2_70088) - 0.42)), Value(1.78)}), listed({add(a2_70088, Value(0.42)), Value(1.78)}), listed({add(a2_70088, Value(0.2)), Value(2.02)}), listed({Value((num(a2_70088) - 0.2)), Value(2.02)})}), ({ const Value t151587 = K_70084; ({ const Value t151588[] = {h4_70089}; invoke(t151587, NM(1511), SITE(102551), t151588, uint32_t(1)); }); })}; invoke(t151585, NM(275), SITE(102552), t151586, uint32_t(2)); }); });
}
}
}
}
{ double e_70090 = 0.0;
for (; (e_70090 < 7.0); (e_70090 = (e_70090 + 1.0))) {
{
Value u_70091 = ({ Value t151590 = get(K_70084, NM(154), SITE(102553)); f61(t151590, 0.09, e_70090, Value(7.0), undefined); });
(void)({ Value t151601 = get(K_70084, NM(160), SITE(102554)); Value t151602 = ({ const Value t151591 = P15_70087; ({ const Value t151592[] = {Value(({ double t151593 = ((-3.0) + e_70090); (t151593 + (num(u_70091) * 2.0)); }))}; invoke(t151591, NM(114), SITE(102555), t151592, uint32_t(1)); }); }); Value t151603 = ({ const Value t151594 = P15_70087; ({ const Value t151595[] = {Value((1.4 + (num(u_70091) * 3.6)))}; invoke(t151594, NM(271), SITE(102556), t151595, uint32_t(1)); }); }); double t151604 = ({ double t151596 = (0.5 + (1.0 * num(u_70091))); (t151596 * num(get(P15_70087, NM(265), SITE(102557)))); }); Value t151605 = ({ const Value t151597 = K_70084; ({ const Value t151598[] = {get(get(K_70084, NM(192), SITE(102558)), NM(303), SITE(102559)), G.WHITE2_459, Value(0.3)}; invoke(t151597, NM(264), SITE(102560), t151598, uint32_t(3)); }); }); double t151606 = ({ double t151600 = (0.26 * (1.0 - num(u_70091))); (t151600 * (1.0 - (0.5 * num(({ const Value t151599[] = {get(get(K_70084, NM(151), SITE(102561)), NM(135), SITE(102562)), Value(10.0), Value(28.0)}; call(G.ease_259, undefined, t151599, uint32_t(3)); }))))); }); f69(t151601, t151602, t151603, t151604, t151605, Value(t151606), Value(e_70090)); });
}
} }
(void)({ const Value t151607[] = {K_70084, i_70085, Value((num(get(i_70085, NM(139), SITE(102563))) - 1.0)), listed({listed({Value((-16.0)), TX(1614), ({ Value t151608 = G.PAINT_2327; element(t151608, Jmod(num(get(i_70085, NM(137), SITE(102564))), 7.0)); })})})}; call(G.cars2_2324, undefined, t151607, uint32_t(4)); });
return undefined;
}
// condor 71223
Value w11322(const Call& c) { Globals& G = *now_; (void)c;     Value K_70364 = c[0]; Value q2_70365 = c[1]; Value T5_70366 = c[2]; 
Value P15_70367 = f139(K_70364, T5_70366, undefined); Value t_70368 = ({ double t152168 = (num(get(K_70364, NM(154), SITE(102968))) * 0.16); add(Value(t152168), get(q2_70365, NM(141), SITE(102969))); }); double x_70369 = (13.0 * std::cos(num(t_70368))); double b_70370 = (15.0 + (2.5 * std::sin((num(t_70368) * 0.7)))); double d_70371 = (((-std::sin(num(t_70368))) > 0.0) ? 1.0 : (-1.0)); double w_70372 = (1.45 * (0.45 + (0.55 * std::fabs(std::sin(num(t_70368))))));
(void)({ const Value t152169 = P15_70367; ({ const Value t152170[] = {listed({listed({Value((x_70369 - w_70372)), Value((b_70370 + 0.32))}), listed({Value((x_70369 - (w_70372 * 0.5))), Value((b_70370 + 0.4))}), listed({Value(x_70369), Value((b_70370 + 0.1))}), listed({Value((x_70369 + (w_70372 * 0.5))), Value((b_70370 + 0.4))}), listed({Value((x_70369 + w_70372)), Value((b_70370 + 0.32))}), listed({Value((x_70369 + (w_70372 * 0.5))), Value((b_70370 + 0.08))}), listed({Value(x_70369), Value((b_70370 - 0.16))}), listed({Value((x_70369 - (w_70372 * 0.5))), Value((b_70370 + 0.08))})}), listed({Value(42.0), Value(40.0), Value(42.0)})}; invoke(t152169, NM(275), SITE(102970), t152170, uint32_t(2)); }); });
(void)({ const Value t152171 = P15_70367; ({ const Value t152172[] = {listed({listed({listed({Value((x_70369 - (w_70372 * 0.75))), Value((b_70370 + 0.27))}), listed({Value((x_70369 - (w_70372 * 0.2))), Value((b_70370 + 0.16))})}), listed({listed({Value((x_70369 + (w_70372 * 0.2))), Value((b_70370 + 0.16))}), listed({Value((x_70369 + (w_70372 * 0.75))), Value((b_70370 + 0.27))})})}), listed({Value(220.0), Value(216.0), Value(208.0)}), Value(Jmax(1.2, (0.1 * num(get(T5_70366, NM(265), SITE(102971))))))}; invoke(t152171, NM(276), SITE(102972), t152172, uint32_t(3)); }); });
(void)({ const Value t152173 = P15_70367; ({ const Value t152174[] = {Value((x_70369 + (0.22 * d_70371))), Value((b_70370 + 0.06)), Value(0.09), listed({Value(206.0), Value(110.0), Value(80.0)}), Value(false)}; invoke(t152173, NM(262), SITE(102973), t152174, uint32_t(5)); }); });
if (truthy(({ const Value t152175[] = {K_70364}; call(G.out5_2340, undefined, t152175, uint32_t(1)); }))) {
{
(void)({ const Value t152176[] = {K_70364, q2_70365, Value((-1.0)), made(SHAPE(257), {TX(950), Value(1.0)})}; call(G.one4_2343, undefined, t152176, uint32_t(4)); });
(void)({ const Value t152177[] = {K_70364, q2_70365, Value(0.6), made(SHAPE(4), {TX(1291), Value(1.0)}), Value(1.0)}; call(G.one4_2343, undefined, t152177, uint32_t(5)); });
}
}
return undefined;
}
// function 76049
Value w11828(const Call& c) { Globals& G = *now_; (void)c;   const Value S37_72944 = c.fn->held_()[0];   
{ double e_72947 = 0.0;
for (; (e_72947 < 5.0); (e_72947 = (e_72947 + 1.0))) {
(void)({ double t158720 = ((-1.5) + (e_72947 * 0.74)); double t158721 = (0.34 + (0.16 * num(({ const Value t158716 = S37_72944; ({ const Value t158717[] = {Value((20.0 + e_72947))}; invoke(t158716, NM(158), SITE(106986), t158717, uint32_t(1)); }); })))); Value t158722 = ({ Value t158719 = listed({listed({Value(128.0), Value(158.0), Value(84.0)}), listed({Value(92.0), Value(126.0), Value(62.0)}), G.ONION_2485, listed({Value(214.0), Value(120.0), Value(50.0)}), listed({Value(170.0), Value(190.0), Value(120.0)})}); element(t158719, Jmod(double(i32(num(({ double t158718 = e_72947; add(Value(t158718), get(S37_72944, NM(141), SITE(106987))); }))) & i32(7.0)), 5.0)); }); f2822(S37_72944, t158720, 0.08, 0.68, t158721, t158722, 4.0, (e_72947 * 7.0)); });
} }
(void)({ const Value t158723 = get(S37_72944, NM(1130), SITE(106988)); ({ const Value t158724[] = {add(get(S37_72944, NM(114), SITE(106989)), Value(0.2)), add(get(S37_72944, NM(139), SITE(106990)), Value(0.3)), ({ Obj* t158725 = object(6); copyInto(t158725, ({ const Value t158726 = get(S37_72944, NM(1130), SITE(106991)); ({ const Value t158727[] = {Value(double(i32(num(get(S37_72944, NM(141), SITE(106992)))) & i32(1023.0)))}; invoke(t158726, NM(379), SITE(106993), t158727, uint32_t(1)); }); })); t158725->put(NM(144), TX(1197)); t158725->put(NM(718), TX(1261)); t158725->put(NM(145), Value(1.0)); t158725->put(NM(104), Value(2.0)); t158725->put(NM(105), TX(1074)); Value{t158725}; })}; invoke(t158723, NM(157), SITE(106994), t158724, uint32_t(3)); }); });
return undefined;
}
// rear 78236
Value w12016(const Call& c) { Globals& G = *now_; (void)c;     Value P15_74027 = c[0]; Value k_74028 = c[1]; Value f3_74029 = c[2]; 
Value h4_74030 = ({ Value t161665 = G.BIKES_2572; element(t161665, Jmod(num(k_74028), 7.0)); }); Value q2_74031 = ({ const Value t161666 = listed({Value(1.0), Value(3.0), Value(5.0)}); ({ const Value t161667[] = {Value(function(w12017, "", 1, {h4_74030}, 2))}; invoke(t161666, NM(16), SITE(108761), t161667, uint32_t(1)); }); }); double g_74032 = ((Jmod((num(k_74028) * 7.0), 5.0) - 2.0) * 0.01);
(void)({ const Value t161668 = P15_74027; ({ const Value t161669[] = {Value((-0.055)), Value(0.0), Value(0.11), Value(0.56), ({ const Value t161670[] = {listed({Value(38.0), Value(38.0), Value(40.0)})}; call(f3_74029, undefined, t161670, uint32_t(1)); })}; invoke(t161668, NM(113), SITE(108762), t161669, uint32_t(5)); }); });
(void)({ const Value t161671 = P15_74027; ({ const Value t161672[] = {listed({listed({listed({Value(((-0.3) + g_74032)), Value(1.03)}), listed({Value((0.32 + g_74032)), Value(1.03)})}), listed({listed({Value((-0.24)), Value(1.03)}), listed({Value((-0.3)), Value(1.24)})}), listed({listed({Value(0.24), Value(1.03)}), listed({Value(0.3), Value(1.24)})}), listed({listed({Value(0.06), Value(0.3)}), listed({Value(0.3), Value(0.0)})})}), ({ const Value t161673[] = {listed({Value(58.0), Value(58.0), Value(62.0)})}; call(f3_74029, undefined, t161673, uint32_t(1)); }), Value(Jmax(1.1, (0.05 * num(get(P15_74027, NM(265), SITE(108763))))))}; invoke(t161671, NM(276), SITE(108764), t161672, uint32_t(3)); }); });
for (Walk t161674(listed({Value((-1.0)), Value(1.0)})); t161674.next();) { Value d_74034 = t161674.now();
(void)({ const Value t161675 = P15_74027; ({ const Value t161676[] = {Value(((num(d_74034) * 0.3) - 0.07)), Value(1.2), Value(0.14), Value(0.1), ({ const Value t161677[] = {listed({Value(70.0), Value(74.0), Value(80.0)})}; call(f3_74029, undefined, t161677, uint32_t(1)); })}; invoke(t161675, NM(113), SITE(108765), t161676, uint32_t(5)); }); });
}
(void)({ const Value t161678 = P15_74027; ({ const Value t161679[] = {listed({listed({Value((-0.12)), Value(0.92)}), listed({Value((-0.1)), Value(1.12)}), listed({Value(0.1), Value(1.12)}), listed({Value(0.12), Value(0.92)})}), ({ const Value t161680[] = {q2_74031}; call(f3_74029, undefined, t161680, uint32_t(1)); })}; invoke(t161678, NM(275), SITE(108766), t161679, uint32_t(2)); }); });
(void)({ const Value t161681 = P15_74027; ({ const Value t161682[] = {listed({listed({Value((-0.13)), Value(0.42)}), listed({Value((-0.17)), Value(0.7)}), listed({Value((-0.13)), Value(0.8)}), listed({Value(0.13), Value(0.8)}), listed({Value(0.17), Value(0.7)}), listed({Value(0.13), Value(0.42)})}), ({ const Value t161683[] = {q2_74031}; call(f3_74029, undefined, t161683, uint32_t(1)); })}; invoke(t161681, NM(275), SITE(108767), t161682, uint32_t(2)); }); });
(void)({ const Value t161684 = P15_74027; ({ const Value t161685[] = {listed({listed({Value((-0.13)), Value(0.78)}), listed({Value((-0.11)), Value(0.86)}), listed({Value(0.11), Value(0.86)}), listed({Value(0.13), Value(0.78)})}), ({ const Value t161686[] = {listed({Value(48.0), Value(46.0), Value(48.0)})}; call(f3_74029, undefined, t161686, uint32_t(1)); })}; invoke(t161684, NM(275), SITE(108768), t161685, uint32_t(2)); }); });
(void)({ const Value t161687 = P15_74027; ({ const Value t161688[] = {Value((-0.07)), Value(0.62), Value(0.14), Value(0.08), ({ const Value t161689[] = {listed({Value(176.0), Value(48.0), Value(44.0)})}; call(f3_74029, undefined, t161689, uint32_t(1)); }), Value(false)}; invoke(t161687, NM(113), SITE(108769), t161688, uint32_t(6)); }); });
(void)({ const Value t161690 = P15_74027; ({ const Value t161691[] = {Value((-0.095)), Value(0.4), Value(0.19), Value(0.15), ({ const Value t161692[] = {listed({Value(226.0), Value(226.0), Value(218.0)})}; call(f3_74029, undefined, t161692, uint32_t(1)); })}; invoke(t161690, NM(113), SITE(108770), t161691, uint32_t(5)); }); });
(void)({ const Value t161693 = P15_74027; ({ const Value t161694[] = {Value(0.09), Value(0.22), Value(0.09), Value(0.16), ({ const Value t161695[] = {listed({Value(120.0), Value(122.0), Value(126.0)})}; call(f3_74029, undefined, t161695, uint32_t(1)); })}; invoke(t161693, NM(113), SITE(108771), t161694, uint32_t(5)); }); });
return undefined;
}
// gable 80152
Value f12126(double a2_74868, double w_74869, double y_74870, double h4_74871, Value P15_74861, Value wall5_74863, double k_74860, Value beam2_74864, Value T5_74858, Value roof5_74865, Value K_74856, Value r_74859) { Globals& G = *now_; 
(void)({ const Value t164095 = P15_74861; ({ const Value t164096[] = {listed({listed({Value((a2_74868 - w_74869)), Value(y_74870)}), listed({Value((a2_74868 - w_74869)), Value((y_74870 + 3.2))}), listed({Value(a2_74868), Value(((y_74870 + 3.2) + h4_74871))}), listed({Value((a2_74868 + w_74869)), Value((y_74870 + 3.2))}), listed({Value((a2_74868 + w_74869)), Value(y_74870)})}), wall5_74863}; invoke(t164095, NM(275), SITE(110325), t164096, uint32_t(2)); }); });
if (!(k_74860 == 1.0)) {
(void)({ const Value t164097 = P15_74861; ({ const Value t164098[] = {listed({listed({listed({Value((a2_74868 - w_74869)), Value((y_74870 + 3.2))}), listed({Value((a2_74868 + w_74869)), Value((y_74870 + 3.2))})}), listed({listed({Value((a2_74868 - (w_74869 * 0.5))), Value(y_74870)}), listed({Value((a2_74868 - (w_74869 * 0.5))), Value(((y_74870 + 3.2) + (h4_74871 * 0.5)))})}), listed({listed({Value((a2_74868 + (w_74869 * 0.5))), Value(y_74870)}), listed({Value((a2_74868 + (w_74869 * 0.5))), Value(((y_74870 + 3.2) + (h4_74871 * 0.5)))})}), listed({listed({Value(a2_74868), Value((y_74870 + 3.2))}), listed({Value(a2_74868), Value(((y_74870 + 3.2) + h4_74871))})}), listed({listed({Value((a2_74868 - w_74869)), Value((y_74870 + 1.0))}), listed({Value((a2_74868 - (w_74869 * 0.5))), Value((y_74870 + 3.2))})}), listed({listed({Value((a2_74868 + w_74869)), Value((y_74870 + 1.0))}), listed({Value((a2_74868 + (w_74869 * 0.5))), Value((y_74870 + 3.2))})})}), beam2_74864, Value(Jmax(1.0, (0.18 * num(get(T5_74858, NM(265), SITE(110326))))))}; invoke(t164097, NM(276), SITE(110327), t164098, uint32_t(3)); }); });
}
(void)({ const Value t164099 = P15_74861; ({ const Value t164100[] = {listed({listed({listed({Value(((a2_74868 - w_74869) - 0.7)), Value((y_74870 + 2.6))}), listed({Value(a2_74868), Value(((y_74870 + 3.4) + h4_74871))}), listed({Value(((a2_74868 + w_74869) + 0.7)), Value((y_74870 + 2.6))})})}), roof5_74865, Value(Jmax(1.6, (0.5 * num(get(T5_74858, NM(265), SITE(110328))))))}; invoke(t164099, NM(276), SITE(110329), t164100, uint32_t(3)); }); });
(void)({ const Value t164101 = P15_74861; ({ const Value t164102[] = {Value((a2_74868 - 0.8)), Value((y_74870 + 0.8)), Value(1.6), Value(1.6), ({ const Value t164103[] = {K_74856, ({ const Value t164104[] = {Value(double(i32((30.0 + a2_74868)) | i32(0.0)))}; call(r_74859, undefined, t164104, uint32_t(1)); })}; call(G.pane3_2512, undefined, t164103, uint32_t(2)); })}; invoke(t164101, NM(113), SITE(110330), t164102, uint32_t(5)); }); });
return undefined;
}
// function 81834
Value w12254(const Call& c) { (void)c;     Value __75840 = c[0]; Value e_75841 = c[1]; 
return listed({Value(((-20.5) + (num(e_75841) * 6.6))), Value(2.2)});
}
// function 82190
Value w12293(const Call& c) { (void)c;   const double n3_76092 = num(c.fn->held_()[0]); const Value K_76086 = c.fn->held_()[1]; const Value q2_76087 = c.fn->held_()[2]; const double dir_76089 = num(c.fn->held_()[3]); const Value u_76090 = c.fn->held_()[4]; const Value S37_76093 = c.fn->held_()[5];   
{ double j_76094 = 0.0;
for (; (j_76094 < n3_76092); (j_76094 = (j_76094 + 1.0))) {
(void)({ const Value t167594 = K_76086; ({ const Value t167595[] = {({ Value t167596 = get(q2_76087, NM(78), SITE(112415)); add(t167596, Value((dir_76089 * (num(u_76090) - (j_76094 * 1.5))))); }), ({ Value t167597 = get(q2_76087, NM(139), SITE(112416)); add(t167597, Value((double(i32(j_76094) & i32(1.0)) * 0.8))); }), ({ Obj* t167598 = object(7); copyInto(t167598, ({ const Value t167599 = K_76086; ({ const Value t167600[] = {({ Value t167601 = get(q2_76087, NM(141), SITE(112417)); add(t167601, Value(j_76094)); })}; invoke(t167599, NM(379), SITE(112418), t167600, uint32_t(1)); }); })); t167598->put(NM(92), element(S37_76093, Jmod(double(i32(num(({ Value t167602 = get(q2_76087, NM(141), SITE(112419)); add(t167602, Value(j_76094)); }))) & i32(255.0)), 5.0))); t167598->put(NM(98), TX(1311)); t167598->put(NM(145), Value(dir_76089)); t167598->put(NM(142), Value(({ double t167603 = (num(u_76090) * 2.4); (t167603 + (j_76094 * 0.6)); }))); t167598->put(NM(362), Value(true)); t167598->put(NM(164), Value(0.98)); Value{t167598}; })}; invoke(t167594, NM(157), SITE(112420), t167595, uint32_t(3)); }); });
} }
return undefined;
}
// function 82214
Value w12296(const Call& c) { Globals& G = *now_; (void)c;   const Value K_76102 = c.fn->held_()[0]; const Value q2_76103 = c.fn->held_()[1]; const double dir_76105 = num(c.fn->held_()[2]); const Value u_76106 = c.fn->held_()[3]; const double n3_76108 = num(c.fn->held_()[4]); const Value T5_76104 = c.fn->held_()[5]; const Value f3_76109 = c.fn->held_()[6];   
(void)({ Value t167648 = ({ Value t167647 = get(q2_76103, NM(78), SITE(112449)); add(t167647, Value((dir_76105 * num(add(u_76106, Value(3.0)))))); }); double t167649 = (num(get(q2_76103, NM(139), SITE(112450))) - 0.2); Value t167650 = get(q2_76103, NM(141), SITE(112451)); f3032(K_76102, t167648, Value(t167649), t167650, Value(dir_76105), Value((num(u_76106) * 4.0))); });
{ double j_76110 = 0.0;
for (; (j_76110 < n3_76108); (j_76110 = (j_76110 + 1.0))) {
{
Value X_76111 = ({ Value t167652 = get(q2_76103, NM(78), SITE(112452)); add(t167652, Value((dir_76105 * (num(u_76106) - (j_76110 * 4.0))))); }); const Value t167654 = listOf(({ const Value t167653[] = {K_76102, X_76111, get(q2_76103, NM(139), SITE(112453))}; call(G.foot4_2560, undefined, t167653, uint32_t(3)); })); Value x_76112 = element(t167654, 0.0); Value y_76113 = element(t167654, 1.0); Value m3_76114 = element(t167654, 2.0); Value P15_76115 = ({ const Value t167655[] = {K_76102, x_76112, y_76113, m3_76114, get(T5_76104, NM(269), SITE(112454)), Value(dir_76105)}; call(G.pen5_2513, undefined, t167655, uint32_t(6)); });
(void)({ const Value t167656 = K_76102; ({ const Value t167657[] = {TX(2051), X_76111, get(q2_76103, NM(139), SITE(112455)), made(SHAPE(1861), {Value(dir_76105), Value(({ double t167658 = (num(u_76106) * 1.2); (t167658 + j_76110); })), ({ Value t167659 = get(K_76102, NM(154), SITE(112456)); add(t167659, Value(j_76110)); }), ({ Value t167661 = listed({TX(8253), TX(8254), TX(8255), TX(8256)}); element(t167661, Jmod(double(i32(num(({ double t167660 = j_76110; add(Value(t167660), get(q2_76103, NM(141), SITE(112457))); }))) & i32(255.0)), 4.0)); })})}; invoke(t167656, NM(1087), SITE(112458), t167657, uint32_t(4)); }); });
(void)({ const Value t167662 = P15_76115; ({ const Value t167663[] = {listed({listed({Value((-0.62)), Value(1.7)}), listed({Value((-0.5)), Value(2.3), Value(0.0), Value(2.34)}), listed({Value(0.5), Value(2.3), Value(0.56), Value(1.7)}), listed({Value(0.4), Value(1.16)}), listed({Value((-0.46)), Value(1.16)})}), ({ const Value t167664[] = {({ Value t167665 = listed({listed({Value(176.0), Value(62.0), Value(50.0)}), listed({Value(70.0), Value(92.0), Value(128.0)}), listed({Value(206.0), Value(150.0), Value(70.0)})}); element(t167665, Jmod(j_76110, 3.0)); })}; call(f3_76109, undefined, t167664, uint32_t(1)); })}; invoke(t167662, NM(513), SITE(112459), t167663, uint32_t(2)); }); });
(void)({ const Value t167666 = P15_76115; ({ const Value t167667[] = {listed({listed({listed({Value((-0.55)), Value(1.5)}), listed({Value(0.5), Value(1.5)})})}), ({ const Value t167668[] = {listed({Value(232.0), Value(222.0), Value(196.0)})}; call(f3_76109, undefined, t167668, uint32_t(1)); }), Value(1.0)}; invoke(t167666, NM(276), SITE(112460), t167667, uint32_t(3)); }); });
(void)({ const Value t167669 = P15_76115; ({ const Value t167670[] = {listed({listed({listed({Value(1.8), Value(1.96)}), listed({Value(3.3), Value(1.7)})})}), get(T5_76104, NM(269), SITE(112461)), Value(0.7)}; invoke(t167669, NM(276), SITE(112462), t167670, uint32_t(3)); }); });
}
} }
return undefined;
}
// roll2 82406
Value w12325(const Call& c) { Globals& G = *now_; (void)c;     Value sd_76263 = c[0]; Value k_76264 = c[1]; Value X_76265 = c[2]; Value z_76266 = c[3]; 
return Value(({ double t168032 = ({ double t168030 = (num(({ const Value t168028[] = {sd_76263, k_76264, Value((num(X_76265) / ((num(z_76266) * 0.42) + 230.0)))}; call(G.noise_261, undefined, t168028, uint32_t(3)); })) * 0.6); (t168030 + (num(({ const Value t168029[] = {sd_76263, add(k_76264, Value(40.0)), Value((num(X_76265) / ((num(z_76266) * 0.15) + 70.0)))}; call(G.noise_261, undefined, t168029, uint32_t(3)); })) * 0.28)); }); (t168032 + (num(({ const Value t168031[] = {sd_76263, add(k_76264, Value(80.0)), Value((num(X_76265) / ((num(z_76266) * 0.05) + 22.0)))}; call(G.noise_261, undefined, t168031, uint32_t(3)); })) * 0.12)); }));
}
// poultry 83904
Value w12412(const Call& c) { Globals& G = *now_; (void)c;     Value S37_76505 = c[0]; 
const Value t168503 = S37_76505; needObject(t168503); Value P15_76506 = get(t168503, NM(794), SITE(112937)); Value mat5_76507 = get(t168503, NM(270), SITE(112938)); Value K_76508 = get(t168503, NM(1130), SITE(112939)); Value cane2_76509 = ({ const Value t168504[] = {listed({Value(196.0), Value(160.0), Value(104.0)})}; call(mat5_76507, undefined, t168504, uint32_t(1)); });
(void)({ const Value t168505 = S37_76505; ({ const Value t168506[] = {Value(function(w12413, "", 0, {P15_76506, K_76508, S37_76505, cane2_76509, mat5_76507}, 2))}; invoke(t168505, NM(585), SITE(112940), t168506, uint32_t(1)); }); });
if (less(({ const Value t168507 = S37_76505; ({ const Value t168508[] = {Value(3.0)}; invoke(t168507, NM(158), SITE(112941), t168508, uint32_t(1)); }); }), Value(0.5), 0)) {
(void)({ const Value t168509[] = {S37_76505, Value(0.0), ({ const Value t168510 = S37_76505; ({ const Value t168511[] = {G.CLOTHS_2477, Value(2.0)}; invoke(t168510, NM(1063), SITE(112942), t168511, uint32_t(2)); }); })}; call(G.sunshade_6803, undefined, t168509, uint32_t(3)); });
}
(void)({ const Value t168512[] = {S37_76505, listed({Value((-2.7))})}; call(G.buyers2_2696, undefined, t168512, uint32_t(2)); });
return undefined;
}
// bikes 83931
Value w12417(const Call& c) { Globals& G = *now_; (void)c;     Value S37_76518 = c[0]; 
const Value t168548 = S37_76518; needObject(t168548); Value K_76519 = get(t168548, NM(1130), SITE(112973)); Value r_76520 = get(t168548, NM(158), SITE(112974)); double n3_76521 = (3.0 + double(i32((num(({ const Value t168549[] = {Value(1.0)}; call(r_76520, undefined, t168549, uint32_t(1)); })) * 2.4)) | i32(0.0)));
{ double e_76522 = 0.0;
for (; (e_76522 < (n3_76521 + 1.0)); (e_76522 = (e_76522 + 1.0))) {
(void)({ const Value t168551[] = {({ const Value t168552[] = {K_76519, ({ const Value t168553 = K_76519; ({ const Value t168554[] = {({ Value t168555 = get(S37_76518, NM(114), SITE(112975)); add(t168555, Value(((e_76522 - (n3_76521 / 2.0)) * 0.86))); }), get(S37_76518, NM(139), SITE(112976))}; invoke(t168553, NM(323), SITE(112977), t168554, uint32_t(2)); }); }), ({ const Value t168556 = K_76519; ({ const Value t168557[] = {({ const Value t168558 = get(K_76519, NM(150), SITE(112978)); ({ const Value t168559[] = {get(S37_76518, NM(114), SITE(112979))}; invoke(t168558, NM(42), SITE(112980), t168559, uint32_t(1)); }); }), get(S37_76518, NM(139), SITE(112981))}; invoke(t168556, NM(324), SITE(112982), t168557, uint32_t(2)); }); }), Value(({ Value t168561 = get(K_76519, NM(202), SITE(112983)); (num(t168561) / num(({ Value t168560 = get(S37_76518, NM(139), SITE(112984)); add(t168560, get(K_76519, NM(314), SITE(112985))); }))); })), get(S37_76518, NM(269), SITE(112986))}; call(G.pen5_2513, undefined, t168552, uint32_t(5)); }), Value(double(i32(({ double t168562 = (num(get(S37_76518, NM(141), SITE(112987))) * 3.0); (t168562 + e_76522); })) & i32(1023.0))), get(S37_76518, NM(270), SITE(112988))}; call(G.rear_2575, undefined, t168551, uint32_t(3)); });
} }
(void)({ const Value t168563 = S37_76518; ({ const Value t168564[] = {Value(function(w12418, "", 0, {S37_76518}, 2))}; invoke(t168563, NM(585), SITE(112989), t168564, uint32_t(1)); }); });
return undefined;
}
// function 84019
Value w12427(const Call& c) { (void)c;   const double w_76550 = num(c.fn->held_()[0]);  Value __76558 = c[0]; Value f3_76559 = c[1]; 
return listed({listed({Value(0.0), Value(((num(f3_76559) * 3.1) + 9.3))}), listed({Value(w_76550), Value(((num(f3_76559) * 3.1) + 9.3))})});
}
// waterslides 86421
Value w12612(const Call& c) { Globals& G = *now_; (void)c;     Value K_77536 = c[0]; Value i_77537 = c[1]; Value T5_77538 = c[2]; 
Value P15_77539 = ({ const Value t171325[] = {K_77536, i_77537, T5_77538}; call(G.begin_2758, undefined, t171325, uint32_t(3)); }); const Value t171326 = K_77536; needObject(t171326); Value time_77540 = get(t171326, NM(154), SITE(114546)); Value col_77541 = listed({listed({Value(86.0), Value(176.0), Value(190.0)}), listed({Value(232.0), Value(176.0), Value(84.0)}), listed({Value(214.0), Value(100.0), Value(110.0)})});
(void)({ const Value t171327 = P15_77539; ({ const Value t171328[] = {listed({listed({listed({Value((-3.0)), Value(0.0)}), listed({Value((-3.0)), Value(21.0)})}), listed({listed({Value(3.0), Value(0.0)}), listed({Value(3.0), Value(21.0)})}), listed({listed({Value((-3.0)), Value(6.0)}), listed({Value(3.0), Value(12.0)})}), listed({listed({Value(3.0), Value(6.0)}), listed({Value((-3.0)), Value(12.0)})}), listed({listed({Value((-3.0)), Value(13.0)}), listed({Value(3.0), Value(19.0)})})}), ({ const Value t171329 = T5_77538; ({ const Value t171330[] = {listed({Value(200.0), Value(200.0), Value(194.0)})}; invoke(t171329, NM(270), SITE(114547), t171330, uint32_t(1)); }); }), Value(1.2)}; invoke(t171327, NM(276), SITE(114548), t171328, uint32_t(3)); }); });
(void)({ const Value t171331 = P15_77539; ({ const Value t171332[] = {Value((-4.4)), Value(20.6), Value(8.8), Value(0.7), ({ const Value t171333 = T5_77538; ({ const Value t171334[] = {listed({Value(228.0), Value(226.0), Value(218.0)})}; invoke(t171333, NM(270), SITE(114549), t171334, uint32_t(1)); }); })}; invoke(t171331, NM(113), SITE(114550), t171332, uint32_t(5)); }); });
(void)({ const Value t171335 = P15_77539; ({ const Value t171336[] = {listed({listed({Value((-4.6)), Value(24.6)}), listed({Value(0.0), Value(27.6)}), listed({Value(4.6), Value(24.6)})}), ({ const Value t171337 = T5_77538; ({ const Value t171338[] = {listed({Value(214.0), Value(100.0), Value(110.0)})}; invoke(t171337, NM(270), SITE(114551), t171338, uint32_t(1)); }); })}; invoke(t171335, NM(275), SITE(114552), t171336, uint32_t(2)); }); });
(void)({ const Value t171339 = P15_77539; ({ const Value t171340[] = {listed({listed({listed({Value((-4.0)), Value(21.0)}), listed({Value((-4.0)), Value(24.6)})}), listed({listed({Value(4.0), Value(21.0)}), listed({Value(4.0), Value(24.6)})})})}; invoke(t171339, NM(276), SITE(114553), t171340, uint32_t(1)); }); });
{ double j_77542 = 0.0;
for (; (j_77542 < 3.0); (j_77542 = (j_77542 + 1.0))) {
{
double d_77543 = ((j_77542 == 1.0) ? (-1.0) : 1.0); Value l_77544 = Value(array());
{ double e_77545 = 0.0;
for (; (e_77545 <= 24.0); (e_77545 = (e_77545 + 1.0))) {
{
double u_77546 = (e_77545 / 24.0);
(void)({ const Value t171343 = l_77544; ({ const Value t171344[] = {listed({Value((d_77543 * ({ double t171345 = (4.0 + ((20.0 + (6.0 * j_77542)) * u_77546)); (t171345 + (4.0 * std::sin(((u_77546 * 9.0) + j_77542)))); }))), Value((({ double t171346 = (20.6 * Jpow((1.0 - u_77546), (1.1 + (0.3 * j_77542)))); (t171346 + ((1.4 * std::sin(((u_77546 * 12.0) + j_77542))) * (1.0 - u_77546))); }) + 0.6))})}; invoke(t171343, NM(2), SITE(114554), t171344, uint32_t(1)); }); });
}
} }
(void)({ const Value t171347 = P15_77539; ({ const Value t171348[] = {listed({l_77544}), ({ const Value t171349 = T5_77538; ({ const Value t171350[] = {element(col_77541, j_77542)}; invoke(t171349, NM(270), SITE(114555), t171350, uint32_t(1)); }); }), Value(Jmax(2.0, (1.4 * num(get(P15_77539, NM(265), SITE(114556))))))}; invoke(t171347, NM(276), SITE(114557), t171348, uint32_t(3)); }); });
if ((less(get(get(K_77536, NM(192), SITE(114558)), NM(224), SITE(114559)), Value(0.5), 0) && less(get(get(K_77536, NM(151), SITE(114560)), NM(135), SITE(114561)), Value(18.0), 1))) {
{
double u_77547 = Jmod(({ double t171351 = (num(time_77540) * 0.14); (t171351 + (j_77542 * 0.37)); }), 1.0); Value p_77548 = element(l_77544, double(i32((u_77547 * 24.0)) | i32(0.0)));
(void)({ const Value t171352 = P15_77539; ({ const Value t171353[] = {element(p_77548, 0.0), add(element(p_77548, 1.0), Value(0.8)), Value(0.6), ({ const Value t171354 = T5_77538; ({ const Value t171355[] = {listed({Value(200.0), Value(150.0), Value(120.0)})}; invoke(t171354, NM(270), SITE(114562), t171355, uint32_t(1)); }); }), Value(false)}; invoke(t171352, NM(262), SITE(114563), t171353, uint32_t(5)); }); });
}
}
}
} }
(void)({ const Value t171356 = P15_77539; ({ const Value t171357[] = {Value((-26.0)), Value(0.0), Value(58.0), Value(0.9), ({ const Value t171358 = T5_77538; ({ const Value t171359[] = {listed({Value(110.0), Value(186.0), Value(196.0)})}; invoke(t171358, NM(270), SITE(114564), t171359, uint32_t(1)); }); })}; invoke(t171356, NM(113), SITE(114565), t171357, uint32_t(5)); }); });
for (Walk t171360(listed({listed({Value((-30.0)), Value(10.0)}), listed({Value((-15.0)), Value(8.0)}), listed({Value(36.0), Value(11.0)})})); t171360.next();) { const Value t171361 = listOf(t171360.now()); Value x_77549 = element(t171361, 0.0); Value h4_77550 = element(t171361, 1.0);
(void)({ double t171364 = double(i32(num(add(get(i_77537, NM(137), SITE(114566)), x_77549))) | i32(0.0)); f3061(K_77536, P15_77539, x_77549, h4_77550, Value(t171364), ({ const Value t171362 = T5_77538; ({ const Value t171363[] = {listed({Value(102.0), Value(120.0), Value(75.0)})}; invoke(t171362, NM(270), SITE(114567), t171363, uint32_t(1)); }); }), undefined); });
}
return undefined;
}
// newstower 88222
Value w12742(const Call& c) { Globals& G = *now_; (void)c;     Value K_78353 = c[0]; Value i_78354 = c[1]; Value T5_78355 = c[2]; 
Value P15_78356 = ({ const Value t173473[] = {K_78353, i_78354, T5_78355}; call(G.PT3_2823, undefined, t173473, uint32_t(3)); }); Value mat5_78357 = ({ const Value t173474[] = {K_78353}; call(G.near6_2510, undefined, t173474, uint32_t(1)); }); Value wall5_78358 = ({ const Value t173475[] = {listed({Value(232.0), Value(206.0), Value(152.0)})}; call(mat5_78357, undefined, t173475, uint32_t(1)); }); Value rim4_78359 = ({ const Value t173476[] = {listed({Value(246.0), Value(236.0), Value(210.0)})}; call(mat5_78357, undefined, t173476, uint32_t(1)); }); Value dk_78360 = listed({Value(84.0), Value(82.0), Value(78.0)});
(void)({ const Value t173477[] = {K_78353, P15_78356, i_78354, Value((-40.0)), Value(40.0), mat5_78357}; call(G.quay2_2828, undefined, t173477, uint32_t(6)); });
(void)({ const Value t173478 = P15_78356; ({ const Value t173479[] = {Value((-26.0)), Value(0.0), Value(52.0), Value(13.0), wall5_78358}; invoke(t173478, NM(113), SITE(115918), t173479, uint32_t(5)); }); });
(void)({ const Value t173480 = P15_78356; ({ const Value t173481[] = {Value((-26.5)), Value(12.6), Value(53.0), Value(1.0), rim4_78359}; invoke(t173480, NM(113), SITE(115919), t173481, uint32_t(5)); }); });
(void)({ const Value t173482[] = {K_78353, P15_78356, Value((-25.0)), Value(1.0), Value(50.0), Value(11.0), Value(13.0), Value(3.0), dk_78360, Value(double(i32(num(get(i_78354, NM(137), SITE(115920)))) & i32(1023.0))), Value(0.46), Value(0.6)}; call(G.grid_2831, undefined, t173482, uint32_t(12)); });
{ double e_78361 = 0.0;
for (; (e_78361 < 7.0); (e_78361 = (e_78361 + 1.0))) {
{
double x_78362 = ((-21.0) + (e_78361 * 7.0));
(void)({ const Value t173484 = P15_78356; ({ const Value t173485[] = {listed({listed({Value((x_78362 - 1.5)), Value(0.1)}), listed({Value((x_78362 - 1.5)), Value(3.0)}), listed({Value((x_78362 - 1.4)), Value(4.4), Value(x_78362), Value(4.5)}), listed({Value((x_78362 + 1.4)), Value(4.4), Value((x_78362 + 1.5)), Value(3.0)}), listed({Value((x_78362 + 1.5)), Value(0.1)})}), ({ const Value t173486 = K_78353; ({ const Value t173487[] = {({ const Value t173488 = K_78353; ({ const Value t173489[] = {({ const Value t173490 = get(K_78353, NM(192), SITE(115921)); ({ const Value t173491[] = {listed({Value(92.0), Value(82.0), Value(70.0)})}; invoke(t173490, NM(297), SITE(115922), t173491, uint32_t(1)); }); }), G.WARM18_2815, Value((0.7 * num(get(get(K_78353, NM(192), SITE(115923)), NM(224), SITE(115924)))))}; invoke(t173488, NM(264), SITE(115925), t173489, uint32_t(3)); }); })}; invoke(t173486, NM(263), SITE(115926), t173487, uint32_t(1)); }); })}; invoke(t173484, NM(513), SITE(115927), t173485, uint32_t(2)); }); });
}
} }
(void)({ const Value t173492 = P15_78356; ({ const Value t173493[] = {Value((-11.0)), Value(13.0), Value(22.0), Value(38.0), wall5_78358}; invoke(t173492, NM(113), SITE(115928), t173493, uint32_t(5)); }); });
(void)({ const Value t173494[] = {K_78353, P15_78356, Value((-10.0)), Value(14.0), Value(20.0), Value(36.0), Value(6.0), Value(10.0), dk_78360, Value(double(i32(num(add(get(i_78354, NM(137), SITE(115929)), Value(3.0)))) & i32(1023.0))), Value(0.5), Value(0.6)}; call(G.grid_2831, undefined, t173494, uint32_t(12)); });
(void)({ const Value t173495 = P15_78356; ({ const Value t173496[] = {Value((-11.6)), Value(50.6), Value(23.2), Value(1.2), rim4_78359}; invoke(t173495, NM(113), SITE(115930), t173496, uint32_t(5)); }); });
(void)({ const Value t173497 = P15_78356; ({ const Value t173498[] = {Value((-7.6)), Value(51.6), Value(15.2), Value(11.0), wall5_78358}; invoke(t173497, NM(113), SITE(115931), t173498, uint32_t(5)); }); });
for (Walk t173499(listed({Value((-4.6)), Value(0.0), Value(4.6)})); t173499.next();) { Value x_78363 = t173499.now();
(void)({ const Value t173500 = P15_78356; ({ const Value t173501[] = {listed({listed({Value((num(x_78363) - 1.2)), Value(53.0)}), listed({Value((num(x_78363) - 1.2)), Value(57.6)}), listed({Value((num(x_78363) - 1.0)), Value(59.4), x_78363, Value(59.5)}), listed({add(x_78363, Value(1.0)), Value(59.4), add(x_78363, Value(1.2)), Value(57.6)}), listed({add(x_78363, Value(1.2)), Value(53.0)})}), ({ const Value t173502[] = {K_78353, Value((0.2 + (num(x_78363) * 0.05)))}; call(G.pane3_2512, undefined, t173502, uint32_t(2)); })}; invoke(t173500, NM(513), SITE(115932), t173501, uint32_t(2)); }); });
}
(void)({ const Value t173503 = P15_78356; ({ const Value t173504[] = {Value((-8.2)), Value(62.4), Value(16.4), Value(1.0), rim4_78359}; invoke(t173503, NM(113), SITE(115933), t173504, uint32_t(5)); }); });
(void)({ const Value t173505 = P15_78356; ({ const Value t173506[] = {Value((-4.6)), Value(63.4), Value(9.2), Value(6.0), wall5_78358}; invoke(t173505, NM(113), SITE(115934), t173506, uint32_t(5)); }); });
(void)({ const Value t173507 = P15_78356; ({ const Value t173508[] = {Value((-2.6)), Value(69.4), Value(5.2), Value(4.0), wall5_78358}; invoke(t173507, NM(113), SITE(115935), t173508, uint32_t(5)); }); });
(void)({ const Value t173509 = P15_78356; ({ const Value t173510[] = {listed({listed({Value((-2.8)), Value(73.4)}), listed({Value((-2.6)), Value(76.0), Value(0.0), Value(76.6)}), listed({Value(2.6), Value(76.0), Value(2.8), Value(73.4)})}), ({ const Value t173511[] = {listed({Value(196.0), Value(116.0), Value(76.0)})}; call(mat5_78357, undefined, t173511, uint32_t(1)); })}; invoke(t173509, NM(513), SITE(115936), t173510, uint32_t(2)); }); });
(void)({ const Value t173512 = P15_78356; ({ const Value t173513[] = {listed({listed({listed({Value(0.0), Value(76.6)}), listed({Value(0.0), Value(80.0)})})}), ({ const Value t173514[] = {listed({Value(206.0), Value(190.0), Value(140.0)})}; call(mat5_78357, undefined, t173514, uint32_t(1)); }), Value(1.2)}; invoke(t173512, NM(276), SITE(115937), t173513, uint32_t(3)); }); });
for (Walk t173515(listed({Value((-10.6)), Value(10.6)})); t173515.next();) { Value x_78364 = t173515.now();
(void)({ const Value t173516 = P15_78356; ({ const Value t173517[] = {listed({listed({Value((num(x_78364) - 0.8)), Value(51.8)}), listed({Value((num(x_78364) - 0.5)), Value(55.0)}), listed({x_78364, Value(56.6)}), listed({add(x_78364, Value(0.5)), Value(55.0)}), listed({add(x_78364, Value(0.8)), Value(51.8)})}), rim4_78359}; invoke(t173516, NM(275), SITE(115938), t173517, uint32_t(2)); }); });
}
(void)({ const Value t173518 = P15_78356; ({ const Value t173519[] = {listed({listed({Value(5.5), Value(13.0)}), listed({Value(5.5), Value(51.0)}), listed({Value(11.0), Value(51.0)}), listed({Value(11.0), Value(13.0)})}), ({ const Value t173520[] = {K_78353, Value(0.08)}; call(G.dark2_2824, undefined, t173520, uint32_t(2)); }), Value(false)}; invoke(t173518, NM(275), SITE(115939), t173519, uint32_t(3)); }); });
if (less(get(get(K_78353, NM(192), SITE(115940)), NM(224), SITE(115941)), Value(0.01), 1)) {
{
(void)({ const Value t173521[] = {K_78353, ({ const Value t173522 = P15_78356; ({ const Value t173523[] = {Value(0.0)}; invoke(t173522, NM(114), SITE(115942), t173523, uint32_t(1)); }); }), ({ const Value t173524 = P15_78356; ({ const Value t173525[] = {Value(56.0)}; invoke(t173524, NM(271), SITE(115943), t173525, uint32_t(1)); }); }), Value((16.0 * num(get(P15_78356, NM(265), SITE(115944))))), listed({Value(255.0), Value(196.0), Value(122.0)}), Value((0.36 * num(get(get(K_78353, NM(192), SITE(115945)), NM(224), SITE(115946)))))}; call(G.glow3_2514, undefined, t173521, uint32_t(6)); });
(void)({ const Value t173526[] = {K_78353, ({ const Value t173527 = P15_78356; ({ const Value t173528[] = {Value(0.0)}; invoke(t173527, NM(114), SITE(115947), t173528, uint32_t(1)); }); }), ({ const Value t173529 = P15_78356; ({ const Value t173530[] = {Value(30.0)}; invoke(t173529, NM(271), SITE(115948), t173530, uint32_t(1)); }); }), Value((24.0 * num(get(P15_78356, NM(265), SITE(115949))))), listed({Value(255.0), Value(176.0), Value(110.0)}), Value((0.18 * num(get(get(K_78353, NM(192), SITE(115950)), NM(224), SITE(115951)))))}; call(G.glow3_2514, undefined, t173526, uint32_t(6)); });
}
}
for (Walk t173531(listed({Value((-34.0)), Value(34.0)})); t173531.next();) { Value x_78365 = t173531.now();
(void)({ double t173533 = double(i32(num(add(get(i_78354, NM(137), SITE(115952)), x_78365))) & i32(1023.0)); f3061(K_78353, P15_78356, x_78365, Value(15.0), Value(t173533), ({ const Value t173532[] = {G.LEAF2_2818}; call(mat5_78357, undefined, t173532, uint32_t(1)); }), TX(2124)); });
}
return undefined;
}
// function 88366
Value w12756(const Call& c) { Globals& G = *now_; (void)c;   const Value K_78439 = c.fn->held_()[0]; const Value P15_78442 = c.fn->held_()[1];  Value l_78450 = c[0]; Value e_78451 = c[1]; 
return ({ const Value t173844[] = {K_78439, P15_78442, l_78450, Value(0.0), Value((17.6 - (num(e_78451) * 1.9))), Value(1.6), get(G.NEON3_2508, NM(957), SITE(116139))}; call(G.neonText2_2516, undefined, t173844, uint32_t(7)); });
}
// grandhotel 88453
Value w12763(const Call& c) { Globals& G = *now_; (void)c;     Value K_78498 = c[0]; Value i_78499 = c[1]; Value T5_78500 = c[2]; 
Value P15_78501 = ({ const Value t174001[] = {K_78498, i_78499, T5_78500}; call(G.PT3_2823, undefined, t174001, uint32_t(3)); }); const Value t174002 = T5_78500; needObject(t174002); Value mat5_78502 = get(t174002, NM(270), SITE(116208)); Value wall5_78503 = ({ const Value t174003[] = {listed({Value(206.0), Value(198.0), Value(186.0)})}; call(mat5_78502, undefined, t174003, uint32_t(1)); }); Value tile_78504 = ({ const Value t174004[] = {listed({Value(176.0), Value(84.0), Value(62.0)})}; call(mat5_78502, undefined, t174004, uint32_t(1)); }); Value terra_78505 = ({ const Value t174005[] = {listed({Value(196.0), Value(112.0), Value(82.0)})}; call(mat5_78502, undefined, t174005, uint32_t(1)); }); Value dk_78506 = listed({Value(84.0), Value(80.0), Value(78.0)});
(void)({ const Value t174006 = P15_78501; ({ const Value t174007[] = {Value((-42.0)), Value(0.0), Value(84.0), Value(15.0), wall5_78503}; invoke(t174006, NM(113), SITE(116209), t174007, uint32_t(5)); }); });
(void)({ const Value t174008 = P15_78501; ({ const Value t174009[] = {listed({listed({Value((-43.0)), Value(14.8)}), listed({Value((-40.0)), Value(18.6)}), listed({Value(40.0), Value(18.6)}), listed({Value(43.0), Value(14.8)})}), tile_78504}; invoke(t174008, NM(275), SITE(116210), t174009, uint32_t(2)); }); });
(void)({ const Value t174010[] = {K_78498, P15_78501, Value((-41.0)), Value(5.4), Value(82.0), Value(9.0), Value(24.0), Value(2.0), dk_78506, Value(double(i32(num(get(i_78499, NM(137), SITE(116211)))) & i32(1023.0))), Value(0.44), Value(0.6)}; call(G.grid_2831, undefined, t174010, uint32_t(12)); });
{ double e_78507 = 0.0;
for (; (e_78507 < 17.0); (e_78507 = (e_78507 + 1.0))) {
{
double x_78508 = ((-40.0) + (e_78507 * 5.0));
if ((std::fabs(x_78508) < 7.0)) {
continue;
}
(void)({ const Value t174012 = P15_78501; ({ const Value t174013[] = {listed({listed({Value((x_78508 - 1.6)), Value(0.2)}), listed({Value((x_78508 - 1.6)), Value(2.6)}), listed({Value((x_78508 - 1.5)), Value(4.2), Value(x_78508), Value(4.3)}), listed({Value((x_78508 + 1.5)), Value(4.2), Value((x_78508 + 1.6)), Value(2.6)}), listed({Value((x_78508 + 1.6)), Value(0.2)})}), ({ const Value t174014 = K_78498; ({ const Value t174015[] = {({ const Value t174016 = K_78498; ({ const Value t174017[] = {({ const Value t174018 = get(K_78498, NM(192), SITE(116212)); ({ const Value t174019[] = {listed({Value(104.0), Value(90.0), Value(78.0)})}; invoke(t174018, NM(297), SITE(116213), t174019, uint32_t(1)); }); }), G.WARM18_2815, Value((0.6 * num(get(get(K_78498, NM(192), SITE(116214)), NM(224), SITE(116215)))))}; invoke(t174016, NM(264), SITE(116216), t174017, uint32_t(3)); }); })}; invoke(t174014, NM(263), SITE(116217), t174015, uint32_t(1)); }); })}; invoke(t174012, NM(513), SITE(116218), t174013, uint32_t(2)); }); });
}
} }
(void)({ const Value t174020 = P15_78501; ({ const Value t174021[] = {Value((-42.4)), Value(4.9), Value(84.8), Value(0.5), terra_78505, Value(false)}; invoke(t174020, NM(113), SITE(116219), t174021, uint32_t(6)); }); });
(void)({ const Value t174022 = P15_78501; ({ const Value t174023[] = {Value((-9.0)), Value(0.0), Value(18.0), Value(21.0), wall5_78503}; invoke(t174022, NM(113), SITE(116220), t174023, uint32_t(5)); }); });
(void)({ const Value t174024 = P15_78501; ({ const Value t174025[] = {listed({listed({Value((-5.0)), Value(0.0)}), listed({Value((-5.0)), Value(5.0)}), listed({Value((-4.6)), Value(9.4), Value(0.0), Value(9.6)}), listed({Value(4.6), Value(9.4), Value(5.0), Value(5.0)}), listed({Value(5.0), Value(0.0)})}), terra_78505}; invoke(t174024, NM(513), SITE(116221), t174025, uint32_t(2)); }); });
(void)({ const Value t174026 = P15_78501; ({ const Value t174027[] = {listed({listed({Value((-3.8)), Value(0.0)}), listed({Value((-3.8)), Value(5.0)}), listed({Value((-3.4)), Value(8.2), Value(0.0), Value(8.3)}), listed({Value(3.4), Value(8.2), Value(3.8), Value(5.0)}), listed({Value(3.8), Value(0.0)})}), ({ const Value t174028 = K_78498; ({ const Value t174029[] = {({ const Value t174030 = K_78498; ({ const Value t174031[] = {({ const Value t174032 = get(K_78498, NM(192), SITE(116222)); ({ const Value t174033[] = {listed({Value(92.0), Value(78.0), Value(68.0)})}; invoke(t174032, NM(297), SITE(116223), t174033, uint32_t(1)); }); }), G.WARM18_2815, Value((0.75 * num(get(get(K_78498, NM(192), SITE(116224)), NM(224), SITE(116225)))))}; invoke(t174030, NM(264), SITE(116226), t174031, uint32_t(3)); }); })}; invoke(t174028, NM(263), SITE(116227), t174029, uint32_t(1)); }); })}; invoke(t174026, NM(513), SITE(116228), t174027, uint32_t(2)); }); });
(void)({ const Value t174034 = P15_78501; ({ const Value t174035[] = {listed({listed({Value((-8.6)), Value(21.0)}), listed({Value((-8.4)), Value(28.0), Value(0.0), Value(28.6)}), listed({Value(8.4), Value(28.0), Value(8.6), Value(21.0)})}), tile_78504}; invoke(t174034, NM(513), SITE(116229), t174035, uint32_t(2)); }); });
(void)({ const Value t174036 = P15_78501; ({ const Value t174037[] = {Value((-1.6)), Value(28.2), Value(3.2), Value(3.4), wall5_78503}; invoke(t174036, NM(113), SITE(116230), t174037, uint32_t(5)); }); });
(void)({ const Value t174038 = P15_78501; ({ const Value t174039[] = {listed({listed({Value((-2.0)), Value(31.6)}), listed({Value(0.0), Value(34.6)}), listed({Value(2.0), Value(31.6)})}), tile_78504}; invoke(t174038, NM(275), SITE(116231), t174039, uint32_t(2)); }); });
for (Walk t174040(listed({Value((-1.0)), Value(1.0)})); t174040.next();) { Value d_78509 = t174040.now();
{
double x_78510 = (num(d_78509) * 17.0);
(void)({ const Value t174041 = P15_78501; ({ const Value t174042[] = {Value((x_78510 - 3.4)), Value(0.0), Value(6.8), Value(38.0), wall5_78503}; invoke(t174041, NM(113), SITE(116232), t174042, uint32_t(5)); }); });
(void)({ const Value t174043 = P15_78501; ({ const Value t174044[] = {Value((x_78510 + 1.4)), Value(0.0), Value(2.0), Value(38.0), ({ const Value t174045[] = {K_78498, Value(0.1)}; call(G.dark2_2824, undefined, t174045, uint32_t(2)); }), Value(false)}; invoke(t174043, NM(113), SITE(116233), t174044, uint32_t(6)); }); });
{ double e_78511 = 0.0;
for (; (e_78511 < 5.0); (e_78511 = (e_78511 + 1.0))) {
(void)({ const Value t174047 = P15_78501; ({ const Value t174048[] = {Value((x_78510 - 0.8)), Value((6.0 + (e_78511 * 5.6))), Value(1.6), Value(2.6), ({ const Value t174049[] = {K_78498, ({ const Value t174050[] = {get(i_78499, NM(137), SITE(116234)), Value(e_78511), d_78509}; call(G.hash_260, undefined, t174050, uint32_t(3)); })}; call(G.pane3_2512, undefined, t174049, uint32_t(2)); }), Value(false)}; invoke(t174047, NM(113), SITE(116235), t174048, uint32_t(6)); }); });
} }
(void)({ const Value t174051 = P15_78501; ({ const Value t174052[] = {Value((x_78510 - 4.2)), Value(33.4), Value(8.4), Value(0.8), terra_78505}; invoke(t174051, NM(113), SITE(116236), t174052, uint32_t(5)); }); });
(void)({ const Value t174053 = P15_78501; ({ const Value t174054[] = {listed({listed({Value((x_78510 - 1.8)), Value(34.4)}), listed({Value((x_78510 - 1.8)), Value(36.0)}), listed({Value(x_78510), Value(38.0), Value((x_78510 + 1.8)), Value(36.0)}), listed({Value((x_78510 + 1.8)), Value(34.4)})}), ({ const Value t174055[] = {K_78498, Value(0.3)}; call(G.pane3_2512, undefined, t174055, uint32_t(2)); })}; invoke(t174053, NM(513), SITE(116237), t174054, uint32_t(2)); }); });
(void)({ const Value t174056 = P15_78501; ({ const Value t174057[] = {listed({listed({Value((x_78510 - 3.8)), Value(38.0)}), listed({Value((x_78510 - 1.6)), Value(43.0)}), listed({Value(x_78510), Value(48.6)}), listed({Value((x_78510 + 1.6)), Value(43.0)}), listed({Value((x_78510 + 3.8)), Value(38.0)})}), tile_78504}; invoke(t174056, NM(275), SITE(116238), t174057, uint32_t(2)); }); });
(void)({ const Value t174058 = P15_78501; ({ const Value t174059[] = {listed({listed({listed({Value(x_78510), Value(48.6)}), listed({Value(x_78510), Value(50.6)})})}), ({ const Value t174060[] = {listed({Value(196.0), Value(170.0), Value(110.0)})}; call(mat5_78502, undefined, t174060, uint32_t(1)); }), Value(1.1)}; invoke(t174058, NM(276), SITE(116239), t174059, uint32_t(3)); }); });
}
}
if (less(get(get(K_78498, NM(192), SITE(116240)), NM(224), SITE(116241)), Value(0.01), 1)) {
for (Walk t174061(listed({Value((-17.0)), Value(0.0), Value(17.0)})); t174061.next();) { Value x_78512 = t174061.now();
(void)({ const Value t174062[] = {K_78498, ({ const Value t174063 = P15_78501; ({ const Value t174064[] = {x_78512}; invoke(t174063, NM(114), SITE(116242), t174064, uint32_t(1)); }); }), ({ const Value t174065 = P15_78501; ({ const Value t174066[] = {Value(34.0)}; invoke(t174065, NM(271), SITE(116243), t174066, uint32_t(1)); }); }), Value((13.0 * num(get(P15_78501, NM(265), SITE(116244))))), listed({Value(255.0), Value(200.0), Value(130.0)}), Value((0.3 * num(get(get(K_78498, NM(192), SITE(116245)), NM(224), SITE(116246)))))}; call(G.glow3_2514, undefined, t174062, uint32_t(6)); });
}
}
for (Walk t174067(listed({Value((-48.0)), Value((-28.0)), Value(28.0), Value(48.0)})); t174067.next();) { Value x_78513 = t174067.now();
(void)({ double t174070 = double(i32(num(add(get(i_78499, NM(137), SITE(116247)), x_78513))) & i32(1023.0)); Value t174071 = ({ const Value t174068 = T5_78500; ({ const Value t174069[] = {G.LEAF2_2818}; invoke(t174068, NM(270), SITE(116248), t174069, uint32_t(1)); }); }); f3061(K_78498, P15_78501, x_78513, Value(12.0), Value(t174070), t174071, (truthy(double(i32(num(x_78513)) & i32(4.0))) ? TX(2124) : TX(2134))); });
}
(void)({ const Value t174072[] = {K_78498, P15_78501, ({ const Value t174073 = global(NM(175), SITE(116249)); ({ const Value t174074[] = {made(SHAPE(12), {Value(9.0)}), Value(function(w12764, "", 2, {}, 2))}; invoke(t174073, NM(131), SITE(116250), t174074, uint32_t(2)); }); }), G.WARM18_2815, Value(1.0), Value(2.0)}; call(G.lampRow_2569, undefined, t174072, uint32_t(6)); });
return undefined;
}
// stiltcabin 89224
Value w12840(const Call& c) { Globals& G = *now_; (void)c;     Value K_79052 = c[0]; Value i_79053 = c[1]; Value T5_79054 = c[2]; 
Value P15_79055 = ({ const Value t175871[] = {K_79052, T5_79054}; call(G.P04_2822, undefined, t175871, uint32_t(2)); }); const Value t175872 = T5_79054; needObject(t175872); Value mat5_79056 = get(t175872, NM(270), SITE(117196)); Value r_79057 = get(t175872, NM(158), SITE(117197)); Value wd_79058 = ({ const Value t175873[] = {({ Value t175874 = listed({listed({Value(150.0), Value(130.0), Value(106.0)}), listed({Value(122.0), Value(118.0), Value(110.0)}), listed({Value(160.0), Value(112.0), Value(84.0)})}); element(t175874, Jmod(num(get(i_79053, NM(137), SITE(117198))), 3.0)); })}; call(mat5_79056, undefined, t175873, uint32_t(1)); }); Value tin_79059 = ({ const Value t175875[] = {({ Value t175876 = listed({listed({Value(176.0), Value(112.0), Value(88.0)}), listed({Value(170.0), Value(176.0), Value(176.0)}), listed({Value(104.0), Value(128.0), Value(112.0)})}); element(t175876, Jmod(double(i32(num(get(i_79053, NM(137), SITE(117199)))) >> (u32(2.0) & 31)), 3.0)); })}; call(mat5_79056, undefined, t175875, uint32_t(1)); });
(void)({ const double t175877 = 0.9; set(get(K_79052, NM(160), SITE(117200)), NM(183), Value(t175877), SITE(117201)); t175877; });
(void)({ const Value t175878 = P15_79055; ({ const Value t175879[] = {({ const Value t175880 = listed({Value((-7.0)), Value((-3.4)), Value(0.0), Value(3.4), Value(7.0)}); ({ const Value t175881[] = {Value(function(w12841, "", 1, {}, 2))}; invoke(t175880, NM(16), SITE(117202), t175881, uint32_t(1)); }); }), wd_79058, Value(Jmax(1.6, (0.3 * num(get(P15_79055, NM(265), SITE(117203))))))}; invoke(t175878, NM(276), SITE(117204), t175879, uint32_t(3)); }); });
(void)({ const Value t175882 = P15_79055; ({ const Value t175883[] = {Value((-8.4)), Value(2.0), Value(17.0), Value(0.3), wd_79058}; invoke(t175882, NM(113), SITE(117205), t175883, uint32_t(5)); }); });
(void)({ const Value t175884 = P15_79055; ({ const Value t175885[] = {Value((-6.0)), Value(2.3), Value(10.0), Value(3.0), wd_79058}; invoke(t175884, NM(113), SITE(117206), t175885, uint32_t(5)); }); });
if (less(get(P15_79055, NM(265), SITE(117207)), Value(3.0), 1)) {
(void)({ const Value t175886 = P15_79055; ({ const Value t175887[] = {({ const Value t175888[] = {P15_79055, Value((-6.0)), Value(4.0), Value(14.0), Value(2.3), Value(5.3)}; call(G.rows__2862, undefined, t175888, uint32_t(6)); }), ({ const Value t175889[] = {K_79052, Value(0.14)}; call(G.dark2_2824, undefined, t175889, uint32_t(2)); }), Value(0.7)}; invoke(t175886, NM(276), SITE(117208), t175887, uint32_t(3)); }); });
}
(void)({ const Value t175890 = P15_79055; ({ const Value t175891[] = {listed({listed({Value((-7.0)), Value(5.1)}), listed({Value((-3.4)), Value(7.8)}), listed({Value(1.4), Value(7.8)}), listed({Value(8.6), Value(5.0)})}), tin_79059}; invoke(t175890, NM(275), SITE(117209), t175891, uint32_t(2)); }); });
(void)({ const Value t175892 = P15_79055; ({ const Value t175893[] = {listed({listed({listed({Value(8.0), Value(2.3)}), listed({Value(8.0), Value(5.2)})})}), wd_79058, Value(1.5)}; invoke(t175892, NM(276), SITE(117210), t175893, uint32_t(3)); }); });
for (Walk t175894(listed({Value((-4.8)), Value(1.4)})); t175894.next();) { Value x_79061 = t175894.now();
(void)({ const Value t175895 = P15_79055; ({ const Value t175896[] = {x_79061, Value(3.2), Value(1.4), Value(1.2), ({ const Value t175897[] = {K_79052, ({ const Value t175898[] = {add(x_79061, Value(9.0))}; call(r_79057, undefined, t175898, uint32_t(1)); })}; call(G.pane3_2512, undefined, t175897, uint32_t(2)); })}; invoke(t175895, NM(113), SITE(117211), t175896, uint32_t(5)); }); });
}
(void)({ const Value t175899 = P15_79055; ({ const Value t175900[] = {Value((-2.0)), Value(2.3), Value(1.2), Value(2.2), ({ const Value t175901[] = {listed({Value(92.0), Value(76.0), Value(64.0)})}; call(mat5_79056, undefined, t175901, uint32_t(1)); })}; invoke(t175899, NM(113), SITE(117212), t175900, uint32_t(5)); }); });
(void)({ const Value t175902 = P15_79055; ({ const Value t175903[] = {listed({listed({Value(4.3), Value(4.4)}), listed({Value(6.0), Value(2.9), Value(7.9), Value(4.4)})}), null, ({ const Value t175904[] = {listed({Value(222.0), Value(214.0), Value(196.0)})}; call(mat5_79056, undefined, t175904, uint32_t(1)); })}; invoke(t175902, NM(513), SITE(117213), t175903, uint32_t(3)); }); });
(void)({ const Value t175905 = P15_79055; ({ const Value t175906[] = {listed({listed({listed({Value((-8.4)), Value(2.2)}), listed({Value((-15.0)), Value(0.5)})}), listed({listed({Value((-15.0)), Value(0.5)}), listed({Value((-19.0)), Value(0.5)})}), listed({listed({Value((-17.0)), Value((-0.5))}), listed({Value((-17.0)), Value(1.0)})})}), wd_79058, Value(Jmax(1.5, (0.3 * num(get(P15_79055, NM(265), SITE(117214))))))}; invoke(t175905, NM(276), SITE(117215), t175906, uint32_t(3)); }); });
(void)({ const Value t175907[] = {K_79052, P15_79055, Value((-21.0)), Value(5.0), ({ const Value t175908[] = {listed({Value(92.0), Value(116.0), Value(96.0)})}; call(mat5_79056, undefined, t175908, uint32_t(1)); }), made(SHAPE(517), {Value(0.5)})}; call(G.boat2_2745, undefined, t175907, uint32_t(6)); });
(void)({ const Value t175909[] = {K_79052, P15_79055, listed({listed({Value(4.6), Value(4.7)})}), G.WARM18_2815, Value(1.0), Value(4.0)}; call(G.lampRow_2569, undefined, t175909, uint32_t(6)); });
if (less(get(get(K_79052, NM(192), SITE(117216)), NM(224), SITE(117217)), Value(0.02), 1)) {
{
(void)({ Value t175913 = get(K_79052, NM(160), SITE(117221)); ({ const Value t175912 = ({ const Value t175910 = K_79052; ({ const Value t175911[] = {G.WARM18_2815, Value((0.14 * num(get(get(K_79052, NM(192), SITE(117218)), NM(224), SITE(117219)))))}; invoke(t175910, NM(263), SITE(117220), t175911, uint32_t(2)); }); }); set(t175913, NM(27), t175912, SITE(117222)); t175912; }); });
(void)({ const Value t175914 = get(K_79052, NM(160), SITE(117223)); ({ const Value t175915[] = {({ const Value t175916 = P15_79055; ({ const Value t175917[] = {Value(3.6)}; invoke(t175916, NM(114), SITE(117224), t175917, uint32_t(1)); }); }), ({ const Value t175918 = P15_79055; ({ const Value t175919[] = {Value(0.0)}; invoke(t175918, NM(271), SITE(117225), t175919, uint32_t(1)); }); }), Value((2.0 * num(get(P15_79055, NM(265), SITE(117226))))), Value((3.0 * num(get(P15_79055, NM(265), SITE(117227)))))}; invoke(t175914, NM(46), SITE(117228), t175915, uint32_t(4)); }); });
}
}
if (truthy(({ const bool t175922 = less(({ const Value t175920[] = {Value(3.0)}; call(r_79057, undefined, t175920, uint32_t(1)); }), Value(0.7), 0); !t175922 ? Value(t175922) : ({ const Value t175921[] = {K_79052}; call(G.day13_2827, undefined, t175921, uint32_t(1)); }); }))) {
{
(void)({ const Value t175923[] = {K_79052, P15_79055, Value((-15.6)), Value(0.6), ({ const Value t175924[] = {listed({Value(112.0), Value(128.0), Value(96.0)})}; call(mat5_79056, undefined, t175924, uint32_t(1)); }), ({ const Value t175925[] = {listed({Value(176.0), Value(130.0), Value(100.0)})}; call(mat5_79056, undefined, t175925, uint32_t(1)); })}; call(G.body_2832, undefined, t175923, uint32_t(6)); });
(void)({ const Value t175926 = P15_79055; ({ const Value t175927[] = {listed({listed({listed({Value((-15.4)), Value(1.1)}), listed({Value((-13.0)), Value(2.2)}), listed({Value((-12.4)), Value((-0.1))})})}), ({ const Value t175928[] = {listed({Value(176.0), Value(160.0), Value(130.0)})}; call(mat5_79056, undefined, t175928, uint32_t(1)); }), Value(0.9)}; invoke(t175926, NM(276), SITE(117229), t175927, uint32_t(3)); }); });
}
}
for (Walk t175929(listed({listed({Value((-12.0)), Value(17.0)}), listed({Value(12.0), Value(20.0)}), listed({Value(17.0), Value(15.0)})})); t175929.next();) { const Value t175930 = listOf(t175929.now()); Value x_79062 = element(t175930, 0.0); Value h4_79063 = element(t175930, 1.0);
(void)({ double t175932 = double(i32(num(add(get(i_79053, NM(137), SITE(117230)), x_79062))) & i32(1023.0)); f3061(K_79052, P15_79055, x_79062, h4_79063, Value(t175932), ({ const Value t175931[] = {listed({Value(112.0), Value(122.0), Value(86.0)})}; call(mat5_79056, undefined, t175931, uint32_t(1)); }), TX(8547)); });
}
return undefined;
}
// function 89316
Value w12851(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_79119 = c.fn->held_()[0]; const Value u_79122 = c.fn->held_()[1]; const Value K_79118 = c.fn->held_()[2]; const Value T5_79120 = c.fn->held_()[3]; const Value f3_79121 = c.fn->held_()[4];   
{ double e_79124 = 0.0;
for (; (e_79124 < 5.0); (e_79124 = (e_79124 + 1.0))) {
{
double X_79125 = (num(({ Value t176052 = add(get(q2_79119, NM(78), SITE(117289)), u_79122); add(t176052, Value((e_79124 * 1.9))); })) - 4.0); Value P15_79126 = ({ const Value t176053[] = {K_79118, T5_79120, Value(X_79125), ({ Value t176054 = get(q2_79119, NM(139), SITE(117290)); add(t176054, Value((double(i32(e_79124) & i32(1.0)) * 1.6))); })}; call(G.afloat3_2867, undefined, t176053, uint32_t(4)); }); Value c0_79127 = ({ const Value t176055[] = {({ Value t176057 = listed({listed({Value(236.0), Value(96.0), Value(122.0)}), listed({Value(246.0), Value(206.0), Value(90.0)}), listed({Value(84.0), Value(180.0), Value(190.0)}), listed({Value(165.0), Value(194.0), Value(120.0)}), listed({Value(240.0), Value(150.0), Value(70.0)})}); element(t176057, Jmod(double(i32(num(({ double t176056 = e_79124; add(Value(t176056), get(q2_79119, NM(141), SITE(117291))); }))) & i32(1023.0)), 5.0)); })}; call(f3_79121, undefined, t176055, uint32_t(1)); }); double b_79128 = (0.04 * std::sin(({ double t176058 = (num(get(K_79118, NM(154), SITE(117292))) * 1.4); (t176058 + e_79124); })));
(void)({ const Value t176059 = P15_79126; ({ const Value t176060[] = {listed({listed({Value((-0.8)), Value((0.1 + b_79128))}), listed({Value((-0.8)), Value((0.42 + b_79128)), Value(0.0), Value((0.42 + b_79128))}), listed({Value(0.8), Value((0.42 + b_79128)), Value(0.8), Value((0.1 + b_79128))}), listed({Value(0.7), Value(((-0.12) + b_79128)), Value(0.0), Value(((-0.12) + b_79128))}), listed({Value((-0.7)), Value(((-0.12) + b_79128)), Value((-0.8)), Value((0.1 + b_79128))})}), c0_79127}; invoke(t176059, NM(513), SITE(117293), t176060, uint32_t(2)); }); });
if ((e_79124 == 2.0)) {
{
(void)({ const Value t176061 = P15_79126; ({ const Value t176062[] = {Value((-0.32)), Value((0.3 + b_79128)), Value(0.64), Value(0.36), ({ const Value t176063[] = {listed({Value(206.0), Value(62.0), Value(56.0)})}; call(f3_79121, undefined, t176063, uint32_t(1)); })}; invoke(t176061, NM(113), SITE(117294), t176062, uint32_t(5)); }); });
(void)({ const Value t176064 = P15_79126; ({ const Value t176065[] = {Value((-0.34)), Value((0.62 + b_79128)), Value(0.68), Value(0.1), ({ const Value t176066[] = {listed({Value(240.0), Value(240.0), Value(236.0)})}; call(f3_79121, undefined, t176066, uint32_t(1)); })}; invoke(t176064, NM(113), SITE(117295), t176065, uint32_t(5)); }); });
continue;
}
}
Value sk_79129 = ({ const Value t176067[] = {({ Value t176068 = listed({listed({Value(188.0), Value(146.0), Value(116.0)}), listed({Value(124.0), Value(86.0), Value(66.0)}), listed({Value(212.0), Value(170.0), Value(138.0)})}); element(t176068, Jmod(e_79124, 3.0)); })}; call(f3_79121, undefined, t176067, uint32_t(1)); });
(void)({ const Value t176069 = P15_79126; ({ const Value t176070[] = {listed({listed({listed({Value((-0.5)), Value((0.48 + b_79128))}), listed({Value(0.3), Value((0.42 + b_79128))}), listed({Value(1.0), Value((0.36 + b_79128))})})}), sk_79129, Value(Jmax(1.4, (0.18 * num(get(P15_79126, NM(265), SITE(117296))))))}; invoke(t176069, NM(276), SITE(117297), t176070, uint32_t(3)); }); });
(void)({ const Value t176071 = P15_79126; ({ const Value t176072[] = {listed({listed({listed({Value((-0.3)), Value((0.5 + b_79128))}), listed({Value(0.12), Value((0.46 + b_79128))})})}), ({ const Value t176073[] = {({ Value t176075 = G.SHADE_2754; element(t176075, Jmod(double(i32(num(({ double t176074 = e_79124; add(Value(t176074), get(q2_79119, NM(141), SITE(117298))); }))) & i32(1023.0)), 6.0)); })}; call(f3_79121, undefined, t176073, uint32_t(1)); }), Value(Jmax(1.6, (0.24 * num(get(P15_79126, NM(265), SITE(117299))))))}; invoke(t176071, NM(276), SITE(117300), t176072, uint32_t(3)); }); });
(void)({ const Value t176076 = P15_79126; ({ const Value t176077[] = {Value((-0.62)), Value((0.6 + b_79128)), Value(0.14), sk_79129, Value(false)}; invoke(t176076, NM(262), SITE(117301), t176077, uint32_t(5)); }); });
(void)({ const Value t176078 = P15_79126; ({ const Value t176079[] = {listed({listed({Value((-0.86)), Value((0.66 + b_79128))}), listed({Value((-0.62)), Value((0.82 + b_79128))}), listed({Value((-0.4)), Value((0.66 + b_79128))})}), ({ const Value t176080[] = {listed({Value(226.0), Value(206.0), Value(150.0)})}; call(f3_79121, undefined, t176080, uint32_t(1)); }), Value(false)}; invoke(t176078, NM(275), SITE(117302), t176079, uint32_t(3)); }); });
}
} }
return undefined;
}
// birdwatchers 89355
Value w12855(const Call& c) { Globals& G = *now_; (void)c;     Value K_79150 = c[0]; Value q2_79151 = c[1]; Value T5_79152 = c[2]; 
{ double e_79155 = 0.0;
for (; (e_79155 < 4.0); (e_79155 = (e_79155 + 1.0))) {
(void)({ const Value t176122 = K_79150; ({ const Value t176123[] = {({ Value t176124 = get(q2_79151, NM(78), SITE(117328)); add(t176124, Value((e_79155 * 1.3))); }), ({ Value t176125 = get(q2_79151, NM(139), SITE(117329)); add(t176125, Value((double(i32(e_79155) & i32(1.0)) * 0.5))); }), ({ Obj* t176126 = object(6); copyInto(t176126, ({ const Value t176127 = K_79150; ({ const Value t176128[] = {({ Value t176129 = get(q2_79151, NM(141), SITE(117330)); add(t176129, Value(e_79155)); })}; invoke(t176127, NM(379), SITE(117331), t176128, uint32_t(1)); }); })); t176126->put(NM(145), Value(1.0)); t176126->put(NM(104), Value(1.0)); t176126->put(NM(105), ({ Value t176130 = listed({TX(7655), TX(6685), TX(7657)}); element(t176130, Jmod(e_79155, 3.0)); })); t176126->put(NM(58), ((e_79155 < 3.0) ? TX(950) : ({ 0.0; undefined; }))); t176126->put(NM(98), TX(925)); Value{t176126}; })}; invoke(t176122, NM(157), SITE(117332), t176123, uint32_t(3)); }); });
} }
Value P15_79153 = ({ const Value t176131[] = {K_79150, T5_79152}; call(G.S0_2864, undefined, t176131, uint32_t(2)); }); Value f3_79154 = get(T5_79152, NM(182), SITE(117333));
(void)({ const Value t176132 = P15_79153; ({ const Value t176133[] = {listed({listed({listed({Value(4.6), Value(0.0)}), listed({Value(5.0), Value(1.4)})}), listed({listed({Value(5.4), Value(0.0)}), listed({Value(5.0), Value(1.4)})}), listed({listed({Value(5.0), Value(0.0)}), listed({Value(5.0), Value(1.4)})})}), ({ const Value t176134[] = {listed({Value(70.0), Value(72.0), Value(72.0)})}; call(f3_79154, undefined, t176134, uint32_t(1)); }), Value(1.3)}; invoke(t176132, NM(276), SITE(117334), t176133, uint32_t(3)); }); });
(void)({ const Value t176135 = P15_79153; ({ const Value t176136[] = {listed({listed({listed({Value(4.7), Value(1.38)}), listed({Value(5.5), Value(1.62)})})}), ({ const Value t176137[] = {listed({Value(62.0), Value(74.0), Value(66.0)})}; call(f3_79154, undefined, t176137, uint32_t(1)); }), Value(Jmax(2.0, (0.16 * num(get(P15_79153, NM(265), SITE(117335))))))}; invoke(t176135, NM(276), SITE(117336), t176136, uint32_t(3)); }); });
return undefined;
}
// poolhotel 89893
Value w12911(const Call& c) { Globals& G = *now_; (void)c;     Value K_79443 = c[0]; Value i_79444 = c[1]; Value T5_79445 = c[2]; 
Value P15_79446 = ({ const Value t176932[] = {K_79443, get(T5_79445, NM(114), SITE(117799)), add(({ const Value t176933 = K_79443; ({ const Value t176934[] = {({ const Value t176935 = get(K_79443, NM(150), SITE(117800)); ({ const Value t176936[] = {get(i_79444, NM(78), SITE(117801))}; invoke(t176935, NM(42), SITE(117802), t176936, uint32_t(1)); }); }), get(i_79444, NM(139), SITE(117803))}; invoke(t176933, NM(324), SITE(117804), t176934, uint32_t(2)); }); }), Value(1.0)), get(T5_79445, NM(265), SITE(117805)), get(T5_79445, NM(49), SITE(117806))}; call(G.pen5_2513, undefined, t176932, uint32_t(5)); }); Value mat5_79447 = ({ const Value t176937[] = {K_79443}; call(G.near6_2510, undefined, t176937, uint32_t(1)); }); const Value t176938 = K_79443; needObject(t176938); Value L3_79448 = get(t176938, NM(192), SITE(117807)); double w_79449 = 52.0; double a2_79450 = (-26.0); Value wall5_79451 = ({ const Value t176939[] = {listed({Value(240.0), Value(236.0), Value(226.0)})}; call(mat5_79447, undefined, t176939, uint32_t(1)); });
(void)({ const double t176940 = 0.9; set(get(K_79443, NM(160), SITE(117808)), NM(183), Value(t176940), SITE(117809)); t176940; });
(void)({ const Value t176941 = P15_79446; ({ const Value t176942[] = {listed({listed({Value(a2_79450), Value(0.0)}), listed({Value(a2_79450), Value(30.0)}), listed({Value(0.0), Value(34.0), Value((a2_79450 + w_79449)), Value(30.0)}), listed({Value((a2_79450 + w_79449)), Value(0.0)})}), wall5_79451}; invoke(t176941, NM(513), SITE(117810), t176942, uint32_t(2)); }); });
{ double f3_79452 = 0.0;
for (; (f3_79452 < 8.0); (f3_79452 = (f3_79452 + 1.0))) {
{
double y_79453 = (5.0 + (f3_79452 * 3.2));
(void)({ const Value t176944 = P15_79446; ({ const Value t176945[] = {listed({listed({Value((a2_79450 + 1.0)), Value(y_79453)}), listed({Value((a2_79450 + 1.0)), Value((y_79453 + 1.7))}), listed({Value(0.0), Value(((y_79453 + 1.7) + ((0.4 * f3_79452) / 2.0))), Value(((a2_79450 + w_79449) - 1.0)), Value((y_79453 + 1.7))}), listed({Value(((a2_79450 + w_79449) - 1.0)), Value(y_79453)}), listed({Value(0.0), Value((y_79453 + ((0.4 * f3_79452) / 2.0))), Value((a2_79450 + 1.0)), Value(y_79453)})}), ({ const Value t176946 = K_79443; ({ const Value t176947[] = {({ const Value t176948 = K_79443; ({ const Value t176949[] = {({ const Value t176950 = L3_79448; ({ const Value t176951[] = {listed({Value(84.0), Value(132.0), Value(146.0)})}; invoke(t176950, NM(297), SITE(117811), t176951, uint32_t(1)); }); }), get(L3_79448, NM(303), SITE(117812)), Value(0.2)}; invoke(t176948, NM(264), SITE(117813), t176949, uint32_t(3)); }); })}; invoke(t176946, NM(263), SITE(117814), t176947, uint32_t(1)); }); }), Value(false)}; invoke(t176944, NM(513), SITE(117815), t176945, uint32_t(3)); }); });
if (less(get(L3_79448, NM(224), SITE(117816)), Value(0.01), 1)) {
{ double e_79454 = 0.0;
for (; (e_79454 < 16.0); (e_79454 = (e_79454 + 1.0))) {
{
Value on13_79455 = ({ const Value t176953 = L3_79448; ({ const Value t176954[] = {({ const Value t176955[] = {get(i_79444, NM(137), SITE(117817)), Value(f3_79452), Value(e_79454)}; call(G.hash_260, undefined, t176955, uint32_t(3)); }), ({ const Value t176956[] = {get(i_79444, NM(137), SITE(117818)), Value(e_79454), Value((f3_79452 + 9.0))}; call(G.hash_260, undefined, t176956, uint32_t(3)); })}; invoke(t176953, NM(299), SITE(117819), t176954, uint32_t(2)); }); });
if (less(on13_79455, Value(0.03), 1)) {
(void)({ const Value t176957 = P15_79446; ({ const Value t176958[] = {Value(((a2_79450 + 2.0) + (e_79454 * 3.1))), Value(((y_79453 + 0.1) + ({ double t176959 = (0.2 * f3_79452); (t176959 * (1.0 - (std::fabs((e_79454 - 7.5)) / 8.0))); }))), Value(2.0), Value(1.6), ({ const Value t176960 = K_79443; ({ const Value t176961[] = {G.WARM19_2873, Value((0.84 * num(on13_79455)))}; invoke(t176960, NM(263), SITE(117820), t176961, uint32_t(2)); }); }), Value(false)}; invoke(t176957, NM(113), SITE(117821), t176958, uint32_t(6)); }); });
}
}
} }
}
}
} }
(void)({ const Value t176962 = P15_79446; ({ const Value t176963[] = {({ const Value t176964 = global(NM(175), SITE(117822)); ({ const Value t176965[] = {made(SHAPE(12), {Value(7.0)}), Value(function(w12912, "", 2, {Value(a2_79450)}, 2))}; invoke(t176964, NM(131), SITE(117823), t176965, uint32_t(2)); }); }), wall5_79451, Value(1.4)}; invoke(t176962, NM(276), SITE(117824), t176963, uint32_t(3)); }); });
(void)({ const Value t176966 = P15_79446; ({ const Value t176967[] = {Value((a2_79450 - 2.0)), Value(0.0), Value((w_79449 + 4.0)), Value(3.6), ({ const Value t176968[] = {listed({Value(226.0), Value(218.0), Value(202.0)})}; call(mat5_79447, undefined, t176968, uint32_t(1)); })}; invoke(t176966, NM(113), SITE(117825), t176967, uint32_t(5)); }); });
(void)({ const Value t176969 = P15_79446; ({ const Value t176970[] = {Value((-9.0)), Value(0.0), Value(18.0), Value(3.2), ({ const Value t176971 = K_79443; ({ const Value t176972[] = {({ const Value t176973 = K_79443; ({ const Value t176974[] = {({ const Value t176975 = L3_79448; ({ const Value t176976[] = {listed({Value(90.0), Value(124.0), Value(132.0)})}; invoke(t176975, NM(297), SITE(117826), t176976, uint32_t(1)); }); }), listed({Value(255.0), Value(220.0), Value(168.0)}), Value((0.8 * num(({ const Value t176977 = L3_79448; ({ const Value t176978[] = {Value(0.35), Value(1.0), Value((-3.0)), Value(1.0)}; invoke(t176977, NM(132), SITE(117827), t176978, uint32_t(4)); }); }))))}; invoke(t176973, NM(264), SITE(117828), t176974, uint32_t(3)); }); })}; invoke(t176971, NM(263), SITE(117829), t176972, uint32_t(1)); }); })}; invoke(t176969, NM(113), SITE(117830), t176970, uint32_t(5)); }); });
(void)({ Value t176981 = get(i_79444, NM(137), SITE(117831)); f282(K_79443, P15_79446, Value((-9.0)), 0.0, 18.0, 3.2, t176981, ({ const Value t176979 = L3_79448; ({ const Value t176980[] = {Value(0.35), Value(1.0), Value((-3.0)), Value(1.0)}; invoke(t176979, NM(132), SITE(117832), t176980, uint32_t(4)); }); })); });
(void)({ const Value t176982 = P15_79446; ({ const Value t176983[] = {({ Arr* t176984 = array(2); t176984->push(listed({listed({Value((-9.6)), Value(32.5)}), listed({Value(9.6), Value(32.5)})})); spread(t176984, ({ const Value t176985 = listed({Value((-9.0)), Value((-4.5)), Value(0.0), Value(4.5), Value(9.0)}); ({ const Value t176986[] = {Value(function(w12913, "", 1, {}, 2))}; invoke(t176985, NM(16), SITE(117833), t176986, uint32_t(1)); }); })); Value{t176984}; }), ({ const Value t176987[] = {listed({Value(120.0), Value(124.0), Value(128.0)})}; call(mat5_79447, undefined, t176987, uint32_t(1)); }), Value(1.4)}; invoke(t176982, NM(276), SITE(117834), t176983, uint32_t(3)); }); });
(void)({ const Value t176988[] = {K_79443, P15_79446, TX(8558), Value(0.0), Value(32.65), Value(3.0), get(G.NEON3_2508, NM(957), SITE(117835)), Value(1.0)}; call(G.neonText2_2516, undefined, t176988, uint32_t(8)); });
for (Walk t176989(listed({Value((-30.0)), Value((-23.0)), Value(23.0), Value(30.0)})); t176989.next();) { Value x_79459 = t176989.now();
(void)({ double t176991 = (10.0 + double(i32(num(x_79459)) & i32(3.0))); Value t176992 = add(x_79459, Value(40.0)); f3061(K_79443, P15_79446, x_79459, Value(t176991), t176992, ({ const Value t176990[] = {G.LEAF3_2874}; call(mat5_79447, undefined, t176990, uint32_t(1)); }), TX(2124)); });
}
(void)({ const Value t176993 = P15_79446; ({ const Value t176994[] = {Value(12.0), Value(0.0), Value(15.0), Value(0.5), ({ const Value t176995[] = {listed({Value(214.0), Value(232.0), Value(232.0)})}; call(mat5_79447, undefined, t176995, uint32_t(1)); })}; invoke(t176993, NM(113), SITE(117836), t176994, uint32_t(5)); }); });
(void)({ const Value t176996 = P15_79446; ({ const Value t176997[] = {Value(12.4), Value(0.5), Value(14.2), Value(0.16), ({ const Value t176998[] = {listed({Value(72.0), Value(176.0), Value(190.0)})}; call(mat5_79447, undefined, t176998, uint32_t(1)); }), Value(false)}; invoke(t176996, NM(113), SITE(117837), t176997, uint32_t(6)); }); });
(void)({ const Value t176999 = P15_79446; ({ const Value t177000[] = {listed({listed({listed({Value(13.0), Value(0.5)}), listed({Value(13.0), Value(5.0)}), listed({Value(15.4), Value(5.0)})}), listed({listed({Value(13.8), Value(0.5)}), listed({Value(13.8), Value(5.0)})})}), ({ const Value t177001[] = {G.CREAM6_2875}; call(mat5_79447, undefined, t177001, uint32_t(1)); }), Value(1.6)}; invoke(t176999, NM(276), SITE(117838), t177000, uint32_t(3)); }); });
if (truthy(({ const Value t177002[] = {K_79443}; call(G.fair2_2887, undefined, t177002, uint32_t(1)); }))) {
{ double e_79460 = 0.0;
for (; (e_79460 < 4.0); (e_79460 = (e_79460 + 1.0))) {
{
(void)({ const Value t177004[] = {P15_79446, Value((13.0 + (e_79460 * 3.4))), ({ const Value t177005[] = {listed({Value(240.0), Value(238.0), Value(230.0)})}; call(mat5_79447, undefined, t177005, uint32_t(1)); }), Value(double(i32(e_79460) & i32(1.0)))}; call(G.lounger_2794, undefined, t177004, uint32_t(4)); });
(void)({ const Value t177006[] = {K_79443, P15_79446, Value((14.4 + (e_79460 * 3.4))), Value(2.3), ({ const Value t177007[] = {({ Value t177008 = G.SHADE_2754; element(t177008, e_79460); })}; call(mat5_79447, undefined, t177007, uint32_t(1)); }), Value(0.0)}; call(G.parasol2_2795, undefined, t177006, uint32_t(6)); });
}
} }
}
return undefined;
}
// function 90545
Value w12962(const Call& c) { (void)c;     Value e_79545 = c[0]; 
return Value(less(get(e_79545, NM(224), SITE(117891)), Value(0.9), 0));
}
// slide 92101
Value w13114(const Call& c) { (void)c;     Value B13_80255 = c[0]; 
(void)({ const Value t178385 = B13_80255; ({ const Value t178386[] = {listed({listed({Value((-2.0)), Value(0.0)}), listed({Value((-2.0)), Value(4.4)})}), listed({Value(74.0), Value(122.0), Value(150.0)}), Value(0.12)}; invoke(t178385, NM(49), SITE(118576), t178386, uint32_t(3)); }); });
(void)({ const Value t178387 = B13_80255; ({ const Value t178388[] = {listed({listed({Value((-1.2)), Value(0.0)}), listed({Value((-1.2)), Value(4.4)})}), listed({Value(74.0), Value(122.0), Value(150.0)}), Value(0.12)}; invoke(t178387, NM(49), SITE(118577), t178388, uint32_t(3)); }); });
{ double y_80256 = 0.4;
for (; (y_80256 < 3.4); (void)(y_80256 = (y_80256 + 0.36))) {
(void)({ const Value t178390 = B13_80255; ({ const Value t178391[] = {listed({listed({Value((-2.0)), Value(y_80256)}), listed({Value((-1.2)), Value(y_80256)})}), listed({Value(214.0), Value(174.0), Value(92.0)}), Value(0.07)}; invoke(t178390, NM(49), SITE(118578), t178391, uint32_t(3)); }); });
} }
(void)({ const Value t178392 = B13_80255; ({ const Value t178393[] = {Value((-2.1)), Value(3.3), Value(1.2), Value(0.14), listed({Value(214.0), Value(174.0), Value(92.0)})}; invoke(t178392, NM(113), SITE(118579), t178393, uint32_t(5)); }); });
(void)({ const Value t178394 = B13_80255; ({ const Value t178395[] = {listed({listed({Value((-2.3)), Value(4.4)}), listed({Value((-1.6)), Value(5.2)}), listed({Value((-0.9)), Value(4.4)})}), listed({Value(198.0), Value(84.0), Value(66.0)})}; invoke(t178394, NM(275), SITE(118580), t178395, uint32_t(2)); }); });
(void)({ const Value t178396 = B13_80255; ({ const Value t178397[] = {listed({listed({Value((-1.0)), Value(3.4)}), listed({Value(2.4), Value(0.5)}), listed({Value(3.4), Value(0.35)})}), listed({Value(240.0), Value(190.0), Value(70.0)}), Value(0.34)}; invoke(t178396, NM(49), SITE(118581), t178397, uint32_t(3)); }); });
(void)({ const Value t178398 = B13_80255; ({ const Value t178399[] = {listed({listed({Value(0.9), Value(1.7)}), listed({Value(0.9), Value(0.0)})}), listed({Value(74.0), Value(122.0), Value(150.0)}), Value(0.1)}; invoke(t178398, NM(49), SITE(118582), t178399, uint32_t(3)); }); });
return undefined;
}
// tea 92247
Value w13138(const Call& c) { Globals& G = *now_; (void)c;     Value E2_80341 = c[0]; 
(void)({ const Value t178611 = get(E2_80341, NM(794), SITE(118695)); ({ const Value t178612[] = {Value((-1.0)), Value(0.7), Value(2.0), Value(0.07), ({ const Value t178613 = E2_80341; ({ const Value t178614[] = {listed({Value(190.0), Value(150.0), Value(110.0)})}; invoke(t178613, NM(194), SITE(118696), t178614, uint32_t(1)); }); }), Value(true)}; invoke(t178611, NM(113), SITE(118697), t178612, uint32_t(6)); }); });
for (Walk t178615(listed({Value((-0.8)), Value(0.75)})); t178615.next();) { Value x_80342 = t178615.now();
(void)({ const Value t178616 = get(E2_80341, NM(794), SITE(118698)); ({ const Value t178617[] = {listed({listed({listed({x_80342, Value(0.0)}), listed({x_80342, Value(0.7)})})}), ({ const Value t178618 = E2_80341; ({ const Value t178619[] = {G.POST2_3002}; invoke(t178618, NM(194), SITE(118699), t178619, uint32_t(1)); }); }), Value(Jmax(1.0, (0.07 * num(get(E2_80341, NM(265), SITE(118700))))))}; invoke(t178616, NM(276), SITE(118701), t178617, uint32_t(3)); }); });
}
if (less(get(E2_80341, NM(1067), SITE(118702)), Value(0.25), 1)) {
for (Walk t178620(listed({listed({Value(1.0), Value((-1.5)), Value(1.0), TX(1341)}), listed({Value(2.0), Value(1.5), Value((-1.0)), TX(1342)})})); t178620.next();) { const Value t178621 = listOf(t178620.now()); Value k_80343 = element(t178621, 0.0); Value x_80344 = element(t178621, 1.0); Value d_80345 = element(t178621, 2.0); Value p_80346 = element(t178621, 3.0);
{
(void)({ const Value t178622 = get(E2_80341, NM(794), SITE(118703)); ({ const Value t178623[] = {Value((num(x_80344) - 0.25)), Value(0.0), Value(0.5), Value(0.45), ({ const Value t178624 = E2_80341; ({ const Value t178625[] = {listed({Value(150.0), Value(116.0), Value(84.0)})}; invoke(t178624, NM(194), SITE(118704), t178625, uint32_t(1)); }); }), Value(true)}; invoke(t178622, NM(113), SITE(118705), t178623, uint32_t(6)); }); });
(void)({ const Value t178626 = E2_80341; ({ const Value t178627[] = {k_80343, x_80344, ({ Obj* t178628 = object(4); t178628->put(NM(144), p_80346); t178628->put(NM(145), d_80345); t178628->put(NM(167), Value(0.0)); copyInto(t178628, (equal(k_80343, Value(1.0)) ? made(SHAPE(1906), {TX(7976)}) : Value(0.0))); Value{t178628}; })}; invoke(t178626, NM(696), SITE(118706), t178627, uint32_t(3)); }); });
}
}
}
return undefined;
}
// ribs 94795
Value w13263(const Call& c) { Globals& G = *now_; (void)c;     Value B13_80708 = c[0]; Value col_80709 = c[1]; 
for (Walk t179348(listed({Value((-6.0)), Value(5.66)})); t179348.next();) { Value x_80710 = t179348.now();
{
(void)({ const Value t179349 = B13_80708; ({ const Value t179350[] = {x_80710, Value(0.0), Value(0.34), Value(G.H3_3087), col_80709, Value(0.3)}; invoke(t179349, NM(113), SITE(119254), t179350, uint32_t(6)); }); });
{ double y_80711 = 0.5;
for (; ({ double t179352 = y_80711; (t179352 < G.H3_3087); }); (void)(y_80711 = (y_80711 + 0.8))) {
(void)({ const Value t179353 = B13_80708; ({ const Value t179354[] = {add(x_80710, Value(0.17)), Value(y_80711), Value(0.05), listed({Value(70.0), Value(74.0), Value(80.0)})}; invoke(t179353, NM(262), SITE(119255), t179354, uint32_t(4)); }); });
} }
}
}
return undefined;
}
// p 95186
Value f13287(Value z_80839, Value h4_80840, Value d_80841, Value K_80835, Value X_80836, Value G17_80837) { if (missing(d_80841)) d_80841 = Value(0.0); 
return listed({({ const Value t179699 = K_80835; ({ const Value t179700[] = {add(X_80836, d_80841), z_80839}; invoke(t179699, NM(323), SITE(119400), t179700, uint32_t(2)); }); }), ({ const Value t179701 = K_80835; ({ const Value t179702[] = {add(G17_80837, h4_80840), z_80839}; invoke(t179701, NM(324), SITE(119401), t179702, uint32_t(2)); }); })});
}
Value w13287(const Call& c) { (void)c; const Value K_80835 = c.fn->held_()[0]; const Value X_80836 = c.fn->held_()[1]; const Value G17_80837 = c.fn->held_()[2]; return Value(f13287(c[0], c[1], c[2], K_80835, X_80836, G17_80837)); }
// function 95793
Value w13325(const Call& c) { (void)c;   const Value K_81067 = c.fn->held_()[0]; const Value i_81068 = c.fn->held_()[1];  Value q2_81069 = c[0]; 
return ({ const Value t180343 = get(K_81067, NM(79), SITE(119801)); ({ const Value t180344[] = {q2_81069, get(i_81068, NM(139), SITE(119802))}; invoke(t180343, NM(54), SITE(119803), t180344, uint32_t(2)); }); });
}
// rock 96130
Value w13348(const Call& c) { Globals& G = *now_; (void)c;     Value K_81226 = c[0]; Value i_81227 = c[1]; Value B13_81228 = c[2]; Value T5_81229 = c[3]; Value P15_81230 = c[4]; Value mat5_81231 = c[5]; Value F7_81232 = c[6]; 
const Value t180932 = K_81226; needObject(t180932); Value c2_81233 = get(t180932, NM(160), SITE(120110)); Value L3_81234 = get(t180932, NM(192), SITE(120111)); double y_81235 = 5.4;
for (Walk t180933(listed({Value((-12.0)), Value((-4.0)), Value(4.0), Value(12.0)})); t180933.next();) { Value x_81236 = t180933.now();
(void)({ const Value t180934 = P15_81230; ({ const Value t180935[] = {listed({listed({listed({x_81236, Value((y_81235 + 0.4))}), listed({x_81236, Value((y_81235 + 60.0))})})}), ({ const Value t180936[] = {listed({Value(96.0), Value(100.0), Value(104.0)})}; call(mat5_81231, undefined, t180936, uint32_t(1)); }), Value(Jmax(1.0, (0.07 * num(get(P15_81230, NM(265), SITE(120112))))))}; invoke(t180934, NM(276), SITE(120113), t180935, uint32_t(3)); }); });
}
for (Walk t180937(listed({Value((-13.0)), Value((-6.5)), Value(0.0), Value(6.5), Value(13.0)})); t180937.next();) { Value x_81237 = t180937.now();
{
(void)({ const Value t180939 = ({ const Value t180938[] = {listed({Value(120.0), Value(122.0), Value(124.0)})}; call(mat5_81231, undefined, t180938, uint32_t(1)); }); set(c2_81233, NM(179), t180939, SITE(120114)); t180939; });
(void)({ const double t180940 = Jmax(1.0, (0.14 * num(get(P15_81230, NM(265), SITE(120115))))); set(c2_81233, NM(183), Value(t180940), SITE(120116)); t180940; });
(void)({ const Value t180941 = c2_81233; invoke(t180941, NM(180), SITE(120117), nullptr, uint32_t(0)); });
(void)({ const Value t180942 = c2_81233; ({ const Value t180943[] = {({ const Value t180944 = B13_81228; ({ const Value t180945[] = {x_81237}; invoke(t180944, NM(114), SITE(120118), t180945, uint32_t(1)); }); }), ({ const Value t180946 = B13_81228; ({ const Value t180947[] = {Value(y_81235)}; invoke(t180946, NM(271), SITE(120119), t180947, uint32_t(1)); }); })}; invoke(t180942, NM(187), SITE(120120), t180943, uint32_t(2)); }); });
(void)({ const Value t180948 = c2_81233; ({ const Value t180949[] = {({ const Value t180950 = F7_81232; ({ const Value t180951[] = {x_81237}; invoke(t180950, NM(114), SITE(120121), t180951, uint32_t(1)); }); }), ({ const Value t180952 = F7_81232; ({ const Value t180953[] = {Value(y_81235)}; invoke(t180952, NM(271), SITE(120122), t180953, uint32_t(1)); }); })}; invoke(t180948, NM(186), SITE(120123), t180949, uint32_t(2)); }); });
(void)({ const Value t180954 = c2_81233; invoke(t180954, NM(184), SITE(120124), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t180955 = P15_81230; ({ const Value t180956[] = {({ Arr* t180957 = array(3); t180957->push(listed({listed({Value((-14.0)), Value((y_81235 + 0.5))}), listed({Value(14.0), Value((y_81235 + 0.5))})})); t180957->push(listed({listed({Value((-14.0)), Value(y_81235)}), listed({Value(14.0), Value(y_81235)})})); spread(t180957, ({ const Value t180958 = global(NM(175), SITE(120125)); ({ const Value t180959[] = {made(SHAPE(12), {Value(14.0)}), Value(function(w13349, "", 2, {Value(y_81235)}, 2))}; invoke(t180958, NM(131), SITE(120126), t180959, uint32_t(2)); }); })); Value{t180957}; }), ({ const Value t180960[] = {listed({Value(176.0), Value(118.0), Value(78.0)})}; call(mat5_81231, undefined, t180960, uint32_t(1)); }), Value(Jmax(1.2, (0.1 * num(get(P15_81230, NM(265), SITE(120127))))))}; invoke(t180955, NM(276), SITE(120128), t180956, uint32_t(3)); }); });
{ double e_81240 = (-3.0);
for (; (e_81240 <= 3.0); (e_81240 = (e_81240 + 1.0))) {
{
double x_81241 = (e_81240 * 4.0);
(void)({ const Value t180962 = P15_81230; ({ const Value t180963[] = {Value((x_81241 - 0.9)), Value((y_81235 - 0.28)), Value(1.8), Value(0.24), ({ const Value t180964[] = {listed({Value(60.0), Value(64.0), Value(68.0)})}; call(mat5_81231, undefined, t180964, uint32_t(1)); })}; invoke(t180962, NM(113), SITE(120129), t180963, uint32_t(5)); }); });
(void)({ const Value t180967 = ({ const Value t180965 = K_81226; ({ const Value t180966[] = {listed({Value(255.0), Value(236.0), Value(200.0)}), Value(0.94)}; invoke(t180965, NM(263), SITE(120130), t180966, uint32_t(2)); }); }); set(c2_81233, NM(27), t180967, SITE(120131)); t180967; });
(void)({ const Value t180968 = c2_81233; ({ const Value t180969[] = {({ const Value t180970 = P15_81230; ({ const Value t180971[] = {Value((x_81241 - 0.8))}; invoke(t180970, NM(114), SITE(120132), t180971, uint32_t(1)); }); }), ({ const Value t180972 = P15_81230; ({ const Value t180973[] = {Value((y_81235 - 0.28))}; invoke(t180972, NM(271), SITE(120133), t180973, uint32_t(1)); }); }), Value((1.6 * num(get(P15_81230, NM(265), SITE(120134))))), Value(Jmax(1.4, (0.07 * num(get(P15_81230, NM(265), SITE(120135))))))}; invoke(t180968, NM(46), SITE(120136), t180969, uint32_t(4)); }); });
(void)({ const Value t180974[] = {K_81226, ({ const Value t180975 = P15_81230; ({ const Value t180976[] = {Value(x_81241)}; invoke(t180975, NM(114), SITE(120137), t180976, uint32_t(1)); }); }), ({ const Value t180977 = P15_81230; ({ const Value t180978[] = {Value((y_81235 - 0.4))}; invoke(t180977, NM(271), SITE(120138), t180978, uint32_t(1)); }); }), Value((2.4 * num(get(P15_81230, NM(265), SITE(120139))))), G.WARM21_3132, Value((0.1 + (0.2 * num(get(L3_81234, NM(224), SITE(120140))))))}; call(G.glow3_2514, undefined, t180974, uint32_t(6)); });
}
} }
(void)({ const Value t180979[] = {K_81226, P15_81230, Value((-13.7)), Value(y_81235), Value(2.6), Value(3.0), mat5_81231}; call(G.vine_3147, undefined, t180979, uint32_t(7)); });
(void)({ const Value t180980[] = {K_81226, P15_81230, Value(13.4), Value(y_81235), Value(1.7), Value(5.0), mat5_81231}; call(G.vine_3147, undefined, t180980, uint32_t(7)); });
return undefined;
}
// function 97636
Value w13456(const Call& c) { Globals& G = *now_; (void)c;     Value o_81817 = c[0]; Value w_81818 = c[1]; Value s2_81819 = c[2]; 
for (Walk t182329(G.NONE2_3220); t182329.next();) { Value k_81820 = t182329.now();
if (equal(Value(kindOf(element(o_81817, k_81820))), TX(1839))) {
(void)({ const double t182330 = 0.0; put(o_81817, k_81820, Value(t182330)); t182330; });
}
}
(void)({ const bool t182331 = false; set(o_81817, NM(273), Value(t182331), SITE(120963)); t182331; });
(void)({ const double t182332 = 4000000.0; set(o_81817, NM(205), Value(t182332), SITE(120964)); t182332; });
(void)({ const Value t182334 = ({ const Value t182333[] = {w_81818, s2_81819}; call(G.roofOver_2947, undefined, t182333, uint32_t(2)); }); set(o_81817, NM(279), t182334, SITE(120965)); t182334; });
(void)({ const bool t182335 = !!truthy(get(o_81817, NM(279), SITE(120966))); set(o_81817, NM(522), Value(t182335), SITE(120967)); t182335; });
return undefined;
}
// crop2 97692
Value w13481(const Call& c) { (void)c;     Value d_81863 = c[0]; 
(void)(d_81863 = Value(Jmod((Jmod(num(d_81863), 365.0) + 365.0), 365.0)));
for (Walk t182374(listed({listed({Value(108.0), Value(128.0), TX(66)}), listed({Value(128.0), Value(156.0), TX(37)}), listed({Value(156.0), Value(230.0), TX(44)}), listed({Value(230.0), Value(268.0), TX(2064)})})); t182374.next();) { const Value t182375 = listOf(t182374.now()); Value a2_81864 = element(t182375, 0.0); Value b_81865 = element(t182375, 1.0); Value k_81866 = element(t182375, 2.0);
if ((less(d_81863, a2_81864, 3) && less(d_81863, b_81865, 0))) {
return listed({k_81866, Value(({ double t182376 = (num(d_81863) - num(a2_81864)); (t182376 / (num(b_81865) - num(a2_81864))); }))});
}
}
return listed({TX(2065), Value((less(d_81863, Value(268.0), 1) ? ((num(d_81863) - 268.0) / 205.0) : (num(add(d_81863, Value(97.0))) / 205.0)))});
}
// g 101018
Value f13654(Value u_82910, double dir_82908) { 
return listed({Value((dir_82908 * ({ double t184405 = ((-15.0) + (33.0 * num(u_82910))); (t184405 - ((7.0 * std::sin((num(u_82910) * 3.2))) * num(u_82910))); }))), Value(({ double t184406 = ((9.4 * num(u_82910)) * num(u_82910)); (t184406 + (1.2 * num(u_82910))); }))});
}
// snowpoles 102873
Value w13843(const Call& c) { Globals& G = *now_; (void)c;     Value K_84200 = c[0]; Value q2_84201 = c[1]; Value T5_84202 = c[2]; 
Value P15_84203 = ({ const Value t188146[] = {K_84200, T5_84202}; call(G.at8_3388, undefined, t188146, uint32_t(2)); }); Value f3_84204 = ({ const Value t188147[] = {K_84200}; call(G.near6_2510, undefined, t188147, uint32_t(1)); });
for (Walk t188148(listed({Value((-9.0)), Value(0.0), Value(9.0)})); t188148.next();) { Value a2_84205 = t188148.now();
{
(void)({ const Value t188149 = P15_84203; ({ const Value t188150[] = {listed({listed({listed({a2_84205, Value(0.0)}), listed({a2_84205, Value(4.6)})}), listed({listed({a2_84205, Value(4.5)}), listed({add(a2_84205, Value(0.7)), Value(4.5)})})}), ({ const Value t188151[] = {listed({Value(226.0), Value(90.0), Value(44.0)})}; call(f3_84204, undefined, t188151, uint32_t(1)); }), Value(Jmax(1.3, (0.09 * num(get(P15_84203, NM(265), SITE(124013))))))}; invoke(t188149, NM(276), SITE(124014), t188150, uint32_t(3)); }); });
for (Walk t188152(listed({Value(0.8), Value(2.0), Value(3.2)})); t188152.next();) { Value y_84206 = t188152.now();
(void)({ const Value t188153 = P15_84203; ({ const Value t188154[] = {Value((num(a2_84205) - 0.06)), y_84206, Value(0.12), Value(0.6), ({ const Value t188155[] = {listed({Value(244.0), Value(244.0), Value(240.0)})}; call(f3_84204, undefined, t188155, uint32_t(1)); }), Value(false)}; invoke(t188153, NM(113), SITE(124015), t188154, uint32_t(6)); }); });
}
(void)({ const Value t188156 = P15_84203; ({ const Value t188157[] = {listed({listed({add(a2_84205, Value(0.42)), Value(4.5)}), listed({add(a2_84205, Value(1.0)), Value(4.5)}), listed({add(a2_84205, Value(0.71)), Value(3.9)})}), ({ const Value t188158[] = {listed({Value(226.0), Value(60.0), Value(44.0)})}; call(f3_84204, undefined, t188158, uint32_t(1)); })}; invoke(t188156, NM(275), SITE(124016), t188157, uint32_t(2)); }); });
}
}
return undefined;
}
// sheet 104291
Value w13944(const Call& c) { (void)c;     Value w_84611 = c[0]; Value h4_84612 = c[1]; 
Value k_84613 = ({ const Value t188934 = global(NM(5), SITE(124440)); ({ const Value t188935[] = {TX(19)}; invoke(t188934, NM(41), SITE(124441), t188935, uint32_t(1)); }); });
(void)({ const Value t188936 = w_84611; set(k_84613, NM(29), t188936, SITE(124442)); t188936; });
(void)({ const Value t188937 = h4_84612; set(k_84613, NM(42), t188937, SITE(124443)); t188937; });
return ({ const Value t188938 = k_84613; ({ const Value t188939[] = {TX(20), made(SHAPE(85), {Value(true)})}; invoke(t188938, NM(43), SITE(124444), t188939, uint32_t(2)); }); });
}
// paint 104339
Value w13952(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value at15_84631 = c[0]; Value draw4_84632 = c[1]; 
(void)({ const Value t188986 = ({ const Value t188985 = get(at15_84631, NM(358), SITE(124488)); truthy(t188985) ? t188985 : Value(0.0); }); set(self, NM(995), t188986, SITE(124489)); t188986; });
{ Finally fin_188987([&] {
(void)({ const double t188988 = 0.0; set(self, NM(995), Value(t188988), SITE(124490)); t188988; });
});
{
return ({ const Value t188989 = self; ({ const Value t188990[] = {at15_84631, draw4_84632}; invoke(t188989, NM(3165), SITE(124491), t188990, uint32_t(2)); }); });
}
}
}
// run_ 104366
Value w13959(const Call& c) { (void)c; const Value self = c.fn->held_()[6];  const Value at15_84633 = c.fn->held_()[0]; Box* leaf4_84644 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* hue3_84643 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* tone3_84642 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* draw4_84634 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* notes_84641 = reinterpret_cast<Box*>(c.fn->held_()[5].b);  Value c3_84695 = c[0]; Value W10_84696 = c[1]; Value H7_84697 = c[2]; Value m4_84698 = c[3]; Value ox2_84699 = c[4]; Value oy2_84700 = c[5]; Value k2_84701 = c[6]; Value t189055 = c[7]; if (t189055.undef()) t189055 = k2_84701; Value k22_84702 = t189055; Value see3_84703 = c[8]; 
double f3_84704 = (num(m4_84698) * num(get(at15_84633, NM(139), SITE(124543)))); double low9_84705 = 0.5;
(void)({ const Value t189056 = c3_84695; ({ const Value t189057[] = {Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(0.0)}; invoke(t189056, NM(568), SITE(124544), t189057, uint32_t(6)); }); });
(void)({ const Value t189058 = c3_84695; ({ const Value t189059[] = {Value(0.0), Value(0.0), get(get(c3_84695, NM(1535), SITE(124545)), NM(29), SITE(124546)), get(get(c3_84695, NM(1535), SITE(124547)), NM(42), SITE(124548))}; invoke(t189058, NM(1835), SITE(124549), t189059, uint32_t(4)); }); });
(void)({ const Value t189060 = c3_84695; ({ const Value t189061[] = {k2_84701, Value(0.0), Value(0.0), k22_84702, Value(0.0), Value(0.0)}; invoke(t189060, NM(568), SITE(124550), t189061, uint32_t(6)); }); });
(void)({ const Value t189062 = self; ({ const Value t189063[] = {c3_84695, Value(4000.0), Value(3000.0), made(SHAPE(1994), {get(at15_84633, NM(78), SITE(124551)), Value((f3_84704 / 30.0)), Value(0.5), Value(1.0), Value(1.0)}), Value(function(w13960, "", 1, {at15_84633, c3_84695, k2_84701, k22_84702, ox2_84699, oy2_84700, see3_84703, Value(reinterpret_cast<uint64_t>(leaf4_84644), 0), Value(reinterpret_cast<uint64_t>(hue3_84643), 0), Value(reinterpret_cast<uint64_t>(tone3_84642), 0), Value(reinterpret_cast<uint64_t>(draw4_84634), 0), m4_84698, Value(reinterpret_cast<uint64_t>(notes_84641), 0), self}, 2))}; invoke(t189062, NM(2088), SITE(124552), t189063, uint32_t(5)); }); });
return undefined;
}
// noon2 104444
Value w13970(const Call& c) { (void)c; const Value self = c.fn->held_()[12];  const Value go4_84667 = c.fn->held_()[0]; const Value at15_84633 = c.fn->held_()[1]; Box* notes_84641 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value out10_84662 = c.fn->held_()[3]; Box* m3_84638 = reinterpret_cast<Box*>(c.fn->held_()[4].b); const double ox_84663 = num(c.fn->held_()[5]); const double TW_84657 = num(c.fn->held_()[6]); const double kx2_84659 = num(c.fn->held_()[7]); const double oy_84664 = num(c.fn->held_()[8]); const double TH2_84658 = num(c.fn->held_()[9]); const double ky2_84660 = num(c.fn->held_()[10]); Box* form2_84668 = reinterpret_cast<Box*>(c.fn->held_()[11].b);   
Value h5_84734 = get(self, NM(133), SITE(124620));
(void)({ const double t189131 = 12.5; set(self, NM(133), Value(t189131), SITE(124621)); t189131; });
{ Finally fin_189132([&] {
(void)({ const Value t189133 = h5_84734; set(self, NM(133), t189133, SITE(124622)); t189133; });
});
{
(void)call(go4_84667, undefined, nullptr, uint32_t(0));
(void)(form2_84668->v = ({ const Value t189134 = at15_84633; ({ const Value t189135[] = {made(SHAPE(1996), {notes_84641->v, out10_84662, m3_84638->v, Value(((-ox_84663) / num(m3_84638->v))), Value((((TW_84657 / kx2_84659) - ox_84663) / num(m3_84638->v))), Value((oy_84664 / num(m3_84638->v))), Value(((oy_84664 - (TH2_84658 / ky2_84660)) / num(m3_84638->v)))})}; invoke(t189134, NM(1313), SITE(124623), t189135, uint32_t(1)); }); }));
}
}
return undefined;
}
// roofed 106537
Value w14113(const Call& c) { Globals& G = *now_; (void)c;     Value w_85430 = c[0]; Value s2_85431 = c[1]; 
return ({ const Value t190181 = ({ const Value t190180[] = {w_85430, s2_85431}; call(G.near9_3605, undefined, t190180, uint32_t(2)); }); ({ const Value t190182[] = {Value(function(w14114, "", 1, {s2_85431}, 2))}; invoke(t190181, NM(381), SITE(125261), t190182, uint32_t(1)); }); });
}
// function 106668
Value w14124(const Call& c) { (void)c;   const Value c2_85474 = c.fn->held_()[0];  Value i_85482 = c[0]; 
return ({ const Value t190281 = get(c2_85474, NM(3175), SITE(125337)); ({ const Value t190282[] = {i_85482, Value(4.6)}; invoke(t190281, NM(1530), SITE(125338), t190282, uint32_t(2)); }); });
}
// constructor 106770
Value w14143(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value Heap2_85602 = c[0]; 
(void)({ const Value t190453 = ({ const Value t190452[] = {Value(9000.0)}; construct(Heap2_85602, t190452, uint32_t(1)); }); set(self, NM(192), t190453, SITE(125446)); t190453; });
return self;
}
// box10 106834
Value f14157(double u0_85706, double u1_85707, double y02_85708, double y12_85709, double w2_85710, Value c3_85711, Value roof5_85712, double back5_85674, Value L3_85665, double near13_85673, Value m3_85670, Value U2_85668, Value V5_85669) { if (missing(roof5_85712)) roof5_85712 = f14154(c3_85711, 1.12); 
(void)f14156(Value(u0_85706), Value(u1_85707), y02_85708, y12_85709, w2_85710, c3_85711, MISSING, MISSING, L3_85665, near13_85673, m3_85670, U2_85668, V5_85669);
double u_85713 = ((back5_85674 > 0.0) ? u1_85707 : u0_85706);
(void)({ const Value t190608 = L3_85665; ({ const Value t190609[] = {f14153(Value(u_85713), Value(y02_85708), Value((-w2_85710)), m3_85670, U2_85668, V5_85669), f14153(Value(u_85713), Value(y02_85708), Value(w2_85710), m3_85670, U2_85668, V5_85669), f14153(Value(u_85713), Value(y12_85709), Value(w2_85710), m3_85670, U2_85668, V5_85669), f14153(Value(u_85713), Value(y12_85709), Value((-w2_85710)), m3_85670, U2_85668, V5_85669), f14154(c3_85711, 0.8), Value(3.0)}; invoke(t190608, NM(1663), SITE(125561), t190609, uint32_t(6)); }); });
(void)({ const Value t190610 = L3_85665; ({ const Value t190611[] = {f14153(Value(u0_85706), Value(y12_85709), Value((-w2_85710)), m3_85670, U2_85668, V5_85669), f14153(Value(u1_85707), Value(y12_85709), Value((-w2_85710)), m3_85670, U2_85668, V5_85669), f14153(Value(u1_85707), Value(y12_85709), Value(w2_85710), m3_85670, U2_85668, V5_85669), f14153(Value(u0_85706), Value(y12_85709), Value(w2_85710), m3_85670, U2_85668, V5_85669), roof5_85712, Value(3.0)}; invoke(t190610, NM(1663), SITE(125562), t190611, uint32_t(6)); }); });
return undefined;
}
// function 107809
Value w14180(const Call& c) { Globals& G = *now_; (void)c;     Value a2_85821 = c[0]; Value q2_85822 = c[1]; 
return add(add(a2_85821, ({ const Value t190681 = element(G.NARROW_3676, q2_85822); !t190681.none() ? t190681 : Value(4.0); })), Value(1.4));
}
// tyres 108474
Value w14249(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_86347 = c[0]; Value d_86348 = c[1]; Value t191726 = c[2]; if (t191726.undef()) t191726 = Value(4.0); Value n3_86349 = t191726; 
(void)({ const Value t191727 = self; ({ const Value t191728[] = {X_86347, d_86348}; invoke(t191727, NM(54), SITE(126116), t191728, uint32_t(2)); }); });
{ double i_86350 = 0.0;
for (; less(Value(i_86350), n3_86349, 0); (i_86350 = (i_86350 + 1.0))) {
(void)({ const Value t191730 = self; ({ const Value t191731[] = {X_86347, add(X_86347, Value(0.62)), d_86348, add(d_86348, Value(0.62)), Value((i_86350 * 0.21)), Value(((i_86350 * 0.21) + 0.19)), ({ const Value t191732[] = {get(G.C2_3670, NM(905), SITE(126117)), Value((1.0 + (0.25 * double(i32(i_86350) & i32(1.0)))))}; call(G.dim8_3669, undefined, t191732, uint32_t(2)); })}; invoke(t191730, NM(113), SITE(126118), t191731, uint32_t(7)); }); });
} }
return undefined;
}
// bamboo 108671
Value w14279(const Call& c) { (void)c;   const Value K_86453 = c.fn->held_()[0]; const Value bam_86458 = c.fn->held_()[1]; const Value a2_86454 = c.fn->held_()[2]; const Value b_86455 = c.fn->held_()[3]; const Value g_86456 = c.fn->held_()[4]; const Value S37_86459 = c.fn->held_()[5];  Value A3_86536 = c[0]; Value B13_86537 = c[1]; 
return f14266(A3_86536, B13_86537, 2.3, Value(function(w14280, "", 3, {K_86453, bam_86458}, 2)), a2_86454, b_86455, g_86456, S37_86459);
}
// build 109053
Value w14308(const Call& c) { Globals& G = *now_; (void)c;     Value K_86715 = c[0]; Value X_86716 = c[1]; Value near13_86717 = c[2]; Value s2_86718 = c[3]; 
Value n3_86719 = get(K_86715, NM(146), SITE(126531));
(void)({ const Value t192597 = K_86715; ({ const Value t192598[] = {add(X_86716, Value(12.0)), Value(1.0)}; invoke(t192597, NM(54), SITE(126532), t192598, uint32_t(2)); }); });
(void)({ const double t192599 = (0.3 + (0.7 * num(near13_86717))); set(K_86715, NM(554), Value(t192599), SITE(126533)); t192599; });
(void)({ const Value t192600 = K_86715; ({ const Value t192601[] = {X_86716, add(X_86716, Value(25.0)), Value(0.85), Value(0.85)}; invoke(t192600, NM(1748), SITE(126534), t192601, uint32_t(4)); }); });
(void)({ const double t192602 = 1.0; set(K_86715, NM(554), Value(t192602), SITE(126535)); t192602; });
if (((less(s2_86718, Value(0.0), 0) && (equal(n3_86719, Value(0.0)) || equal(n3_86719, Value(1.0)))) || (less(s2_86718, Value(0.0), 1) && equal(n3_86719, Value(1.0))))) {
{
(void)({ const Value t192603 = K_86715; ({ const Value t192604[] = {add(X_86716, Value(1.0)), Value(22.0), Value(2.4), Value(5.0), listed({Value(170.0), Value(150.0), Value(118.0)})}; invoke(t192603, NM(789), SITE(126536), t192604, uint32_t(5)); }); });
if (equal(n3_86719, Value(0.0))) {
(void)({ const Value t192605 = K_86715; ({ const Value t192606[] = {add(X_86716, Value(24.0)), Value(2.0), Value(3.0)}; invoke(t192605, NM(3191), SITE(126537), t192606, uint32_t(3)); }); });
}
}
} else {
{
Value x_86720 = X_86716;
if (equal(n3_86719, Value((less(s2_86718, Value(0.0), 0) ? 3.0 : 0.0)))) {
{
(void)({ const Value t192607 = K_86715; ({ const Value t192608[] = {add(x_86720, Value(6.0)), Value(7.0)}; invoke(t192607, NM(54), SITE(126538), t192608, uint32_t(2)); }); });
for (Walk t192609(listed({Value(0.4), Value(5.0), Value(9.6)})); t192609.next();) { Value a2_86721 = t192609.now();
(void)({ const Value t192610 = K_86715; ({ const Value t192611[] = {add(x_86720, a2_86721), Value(6.0), Value(0.0), Value(2.7), Value(0.14), get(G.C2_3670, NM(230), SITE(126539))}; invoke(t192610, NM(489), SITE(126540), t192611, uint32_t(6)); }); });
}
(void)({ const Value t192612 = K_86715; ({ const Value t192613[] = {Value((num(x_86720) - 0.8)), add(x_86720, Value(10.8)), Value(5.0), Value(8.4), Value(2.2), Value(4.6), listed({Value(172.0), Value(146.0), Value(98.0)})}; invoke(t192612, NM(445), SITE(126541), t192613, uint32_t(7)); }); });
(void)({ const Value t192614 = K_86715; ({ const Value t192615[] = {Value((num(x_86720) - 0.8)), add(x_86720, Value(10.8)), Value(11.8), Value(8.4), Value(2.2), Value(4.6), ({ const Value t192616[] = {listed({Value(172.0), Value(146.0), Value(98.0)}), Value(0.82)}; call(G.dim8_3669, undefined, t192616, uint32_t(2)); })}; invoke(t192614, NM(445), SITE(126542), t192615, uint32_t(7)); }); });
(void)({ const Value t192617 = K_86715; ({ const Value t192618[] = {add(x_86720, Value(0.6)), add(x_86720, Value(9.4)), Value(6.4), Value(7.1), Value(0.0), Value(1.08), listed({Value(146.0), Value(112.0), Value(76.0)})}; invoke(t192617, NM(113), SITE(126543), t192618, uint32_t(7)); }); });
(void)({ const Value t192619 = K_86715; ({ const Value t192620[] = {add(x_86720, Value(0.6)), add(x_86720, Value(9.4)), Value(0.4), Value(0.6), Value(6.37), listed({Value(84.0), Value(122.0), Value(124.0)})}; invoke(t192619, NM(367), SITE(126544), t192620, uint32_t(6)); }); });
{ double i_86722 = 0.0;
for (; (i_86722 < 6.0); (i_86722 = (i_86722 + 1.0))) {
{
(void)({ const Value t192622 = K_86715; ({ const Value t192623[] = {({ Value t192624 = add(x_86720, Value(1.2)); add(t192624, Value((i_86722 * 1.5))); }), Value(5.6), Value(0.0), Value(0.7), Value(0.08), get(G.C2_3670, NM(1758), SITE(126545))}; invoke(t192622, NM(489), SITE(126546), t192623, uint32_t(6)); }); });
(void)({ const Value t192625 = K_86715; ({ const Value t192626[] = {({ Value t192627 = add(x_86720, Value(1.2)); add(t192627, Value((i_86722 * 1.5))); }), Value(5.7), Value(0.72), Value(1.0)}; invoke(t192625, NM(1692), SITE(126547), t192626, uint32_t(4)); }); });
}
} }
{ double i_86723 = 0.0;
for (; (i_86723 < 12.0); (i_86723 = (i_86723 + 1.0))) {
(void)({ const Value t192629 = K_86715; ({ const Value t192630[] = {({ Value t192631 = add(x_86720, Value(1.0)); add(t192631, Value((i_86723 * 0.7))); }), ({ Value t192632 = add(x_86720, Value(1.16)); add(t192632, Value((i_86723 * 0.7))); }), Value(1.7), Value(2.02), Value(9.6), ({ const Value t192633 = K_86715; ({ const Value t192634[] = {listed({listed({Value(112.0), Value(140.0), Value(104.0)}), listed({Value(168.0), Value(116.0), Value(64.0)}), listed({Value(150.0), Value(160.0), Value(160.0)})})}; invoke(t192633, NM(1063), SITE(126548), t192634, uint32_t(1)); }); })}; invoke(t192629, NM(367), SITE(126549), t192630, uint32_t(6)); }); });
} }
(void)({ const Value t192635 = K_86715; ({ const Value t192636[] = {add(x_86720, Value(0.6)), add(x_86720, Value(9.4)), Value(1.62), Value(1.7), Value(9.6), get(G.C2_3670, NM(785), SITE(126550))}; invoke(t192635, NM(367), SITE(126551), t192636, uint32_t(6)); }); });
(void)({ const Value t192637 = K_86715; ({ const Value t192638[] = {add(x_86720, Value(0.2)), add(x_86720, Value(9.8)), Value(2.24), Value(2.29), Value(5.4), get(G.C2_3670, NM(287), SITE(126552)), Value(2.0)}; invoke(t192637, NM(367), SITE(126553), t192638, uint32_t(7)); }); });
(void)({ const Value t192639 = get(K_86715, NM(288), SITE(126554)); ({ const Value t192640[] = {made(SHAPE(2008), {add(x_86720, Value(5.0)), Value(6.0), Value(2.3), Value(3.4), listed({Value(1.0), Value(0.84), Value(0.56)}), Value(0.44), Value(1.6), Value(1.0)})}; invoke(t192639, NM(2), SITE(126555), t192640, uint32_t(1)); }); });
(void)(x_86720 = add(x_86720, Value(13.0)));
}
}
if (equal(n3_86719, Value((less(s2_86718, Value(0.0), 0) ? 2.0 : 4.0)))) {
{
(void)({ const Value t192641 = K_86715; ({ const Value t192642[] = {add(x_86720, Value(3.0)), Value(10.0)}; invoke(t192641, NM(54), SITE(126556), t192642, uint32_t(2)); }); });
for (Walk t192643(listed({Value(0.0), Value(2.6)})); t192643.next();) { Value a2_86724 = t192643.now();
for (Walk t192644(listed({Value(10.0), Value(12.4)})); t192644.next();) { Value d_86725 = t192644.now();
{
(void)({ const Value t192645 = K_86715; ({ const Value t192646[] = {Value((num(add(add(x_86720, Value(1.6)), a2_86724)) - 0.08)), Value(0.0), d_86725, ({ Value t192647 = add(x_86720, Value(1.8)); add(t192647, Value((num(a2_86724) * 0.8))); }), Value(2.6), d_86725, Value(0.1), get(G.C2_3670, NM(358), SITE(126557))}; invoke(t192645, NM(741), SITE(126558), t192646, uint32_t(8)); }); });
(void)({ const Value t192648 = K_86715; ({ const Value t192649[] = {add(add(x_86720, Value(1.7)), a2_86724), d_86725, Value(0.0), Value(2.6), Value(0.14), get(G.C2_3670, NM(358), SITE(126559))}; invoke(t192648, NM(489), SITE(126560), t192649, uint32_t(6)); }); });
}
}
}
(void)({ const Value t192650 = K_86715; ({ const Value t192651[] = {add(x_86720, Value(1.2)), add(x_86720, Value(4.9)), Value(9.4), Value(12.8), Value(2.6), Value(2.75), get(G.C2_3670, NM(358), SITE(126561))}; invoke(t192650, NM(113), SITE(126562), t192651, uint32_t(7)); }); });
(void)({ const Value t192652 = K_86715; ({ const Value t192653[] = {add(x_86720, Value(1.7)), add(x_86720, Value(4.4)), Value(10.0), Value(12.3), Value(2.75), Value(4.9), listed({Value(176.0), Value(192.0), Value(184.0)})}; invoke(t192652, NM(113), SITE(126563), t192653, uint32_t(7)); }); });
(void)({ const Value t192654 = K_86715; ({ const Value t192655[] = {add(x_86720, Value(2.1)), add(x_86720, Value(4.0)), Value(3.6), Value(4.6), Value(9.97), get(G.C2_3670, NM(296), SITE(126564))}; invoke(t192654, NM(367), SITE(126565), t192655, uint32_t(6)); }); });
(void)({ const Value t192656 = K_86715; ({ const Value t192657[] = {add(x_86720, Value(1.2)), add(x_86720, Value(4.9)), Value(9.2), Value(12.8), Value(5.1), Value(4.8), listed({Value(150.0), Value(74.0), Value(60.0)})}; invoke(t192656, NM(445), SITE(126566), t192657, uint32_t(7)); }); });
(void)({ const Value t192658 = K_86715; ({ const Value t192659[] = {add(x_86720, Value(4.9)), Value(2.6), Value(9.6), add(x_86720, Value(7.4)), Value(0.0), Value(9.6), Value(0.16), get(G.C2_3670, NM(358), SITE(126567))}; invoke(t192658, NM(741), SITE(126568), t192659, uint32_t(8)); }); });
(void)(x_86720 = add(x_86720, Value(9.0)));
}
}
while (({ Value t192660 = x_86720; less(t192660, add(X_86716, Value(24.0)), 0); })) {
{
Value q2_86726 = ({ const Value t192661 = K_86715; invoke(t192661, NM(158), SITE(126569), nullptr, uint32_t(0)); });
if (({ Value t192663 = ({ const Value t192662 = K_86715; invoke(t192662, NM(158), SITE(126570), nullptr, uint32_t(0)); }); less(t192663, Value((0.35 + (0.65 * num(near13_86717)))), 1); })) {
{
(void)(x_86720 = add(x_86720, Value(6.0)));
continue;
}
}
if (less(q2_86726, Value(0.3), 0)) {
{
(void)({ const Value t192664 = K_86715; ({ const Value t192665[] = {add(x_86720, Value(1.4)), Value((5.0 + (5.0 * num(({ const Value t192666 = K_86715; invoke(t192666, NM(158), SITE(126571), nullptr, uint32_t(0)); }))))), ({ const Value t192667 = K_86715; ({ const Value t192668[] = {listed({listed({Value(156.0), Value(70.0), Value(58.0)}), listed({Value(92.0), Value(128.0), Value(138.0)}), listed({Value(196.0), Value(164.0), Value(92.0)}), listed({Value(204.0), Value(198.0), Value(182.0)})})}; invoke(t192667, NM(1063), SITE(126572), t192668, uint32_t(1)); }); })}; invoke(t192664, NM(1752), SITE(126573), t192665, uint32_t(3)); }); });
(void)({ const Value t192669 = K_86715; ({ const Value t192670[] = {add(x_86720, Value(0.7)), Value(6.0)}; invoke(t192669, NM(3188), SITE(126574), t192670, uint32_t(2)); }); });
(void)({ const Value t192671 = K_86715; ({ const Value t192672[] = {add(x_86720, Value(2.0)), Value(6.0)}; invoke(t192671, NM(3188), SITE(126575), t192672, uint32_t(2)); }); });
(void)(x_86720 = add(x_86720, Value(3.6)));
}
} else {
if (less(q2_86726, Value(0.5), 0)) {
{
(void)({ const Value t192673 = K_86715; ({ const Value t192674[] = {x_86720, Value(8.0), ({ const Value t192675 = K_86715; ({ const Value t192676[] = {G.CARS2_3673}; invoke(t192675, NM(1063), SITE(126576), t192676, uint32_t(1)); }); }), Value(3.0)}; invoke(t192673, NM(1757), SITE(126577), t192674, uint32_t(4)); }); });
(void)(x_86720 = add(x_86720, Value(6.0)));
}
} else {
if (less(q2_86726, Value(0.68), 0)) {
{
(void)({ const Value t192677 = K_86715; ({ const Value t192678[] = {x_86720, Value(5.4), ({ const Value t192679 = K_86715; ({ const Value t192680[] = {listed({listed({Value(190.0), Value(196.0), Value(190.0)}), listed({Value(172.0), Value(150.0), Value(104.0)}), listed({Value(120.0), Value(150.0), Value(152.0)})})}; invoke(t192679, NM(1063), SITE(126578), t192680, uint32_t(1)); }); })}; invoke(t192677, NM(1749), SITE(126579), t192678, uint32_t(3)); }); });
(void)(x_86720 = add(x_86720, Value(7.0)));
}
} else {
if (less(q2_86726, Value(0.84), 0)) {
{
(void)({ const Value t192681 = K_86715; ({ const Value t192682[] = {x_86720, Value(9.0), ({ const Value t192683 = K_86715; ({ const Value t192684[] = {listed({listed({Value(150.0), Value(164.0), Value(156.0)}), listed({Value(186.0), Value(180.0), Value(164.0)}), listed({Value(120.0), Value(92.0), Value(70.0)})})}; invoke(t192683, NM(1063), SITE(126580), t192684, uint32_t(1)); }); }), Value(4.6), Value(2.0)}; invoke(t192681, NM(1753), SITE(126581), t192682, uint32_t(5)); }); });
(void)({ const Value t192685 = K_86715; ({ const Value t192686[] = {x_86720, Value(9.0)}; invoke(t192685, NM(54), SITE(126582), t192686, uint32_t(2)); }); });
(void)({ const Value t192687 = K_86715; ({ const Value t192688[] = {add(x_86720, Value(0.4)), add(x_86720, Value(3.2)), Value(9.4), Value(10.2), Value(2.06), Value(2.16), listed({Value(196.0), Value(160.0), Value(88.0)})}; invoke(t192687, NM(113), SITE(126583), t192688, uint32_t(7)); }); });
(void)(x_86720 = add(x_86720, Value(6.0)));
}
} else {
{
(void)({ const Value t192689 = K_86715; ({ const Value t192690[] = {x_86720, Value(6.0), Value(3.4), ({ const Value t192691 = K_86715; ({ const Value t192692[] = {G.TENTS_3671}; invoke(t192691, NM(1063), SITE(126584), t192692, uint32_t(1)); }); })}; invoke(t192689, NM(1754), SITE(126585), t192690, uint32_t(4)); }); });
(void)({ const Value t192693 = K_86715; ({ const Value t192694[] = {add(x_86720, Value(0.8)), Value(7.0)}; invoke(t192693, NM(3188), SITE(126586), t192694, uint32_t(2)); }); });
(void)({ const Value t192695 = K_86715; ({ const Value t192696[] = {add(x_86720, Value(1.9)), Value(7.0)}; invoke(t192695, NM(3188), SITE(126587), t192696, uint32_t(2)); }); });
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
if (less(({ const Value t192698 = K_86715; invoke(t192698, NM(158), SITE(126588), nullptr, uint32_t(0)); }), Value(0.7), 0)) {
(void)({ const Value t192699 = K_86715; ({ const Value t192700[] = {({ Value t192702 = add(X_86716, Value(4.0)); add(t192702, Value((22.0 * num(({ const Value t192701 = K_86715; invoke(t192701, NM(158), SITE(126589), nullptr, uint32_t(0)); }))))); }), Value((14.5 + (3.0 * num(({ const Value t192703 = K_86715; invoke(t192703, NM(158), SITE(126590), nullptr, uint32_t(0)); }))))), Value((6.5 + (3.0 * num(({ const Value t192704 = K_86715; invoke(t192704, NM(158), SITE(126591), nullptr, uint32_t(0)); })))))}; invoke(t192699, NM(3192), SITE(126592), t192700, uint32_t(3)); }); });
}
} }
if ((Jmod(num(n3_86719), 2.0) == 0.0)) {
(void)({ const Value t192705 = K_86715; ({ const Value t192706[] = {Value((num(X_86716) - 2.5)), Value(1.4), Value(9.0)}; invoke(t192705, NM(510), SITE(126593), t192706, uint32_t(3)); }); });
}
return undefined;
}
// function 109258
Value w14318(const Call& c) { (void)c;   const Value K_86744 = c.fn->held_()[0];  Value q2_86789 = c[0]; 
return ({ const Value t193061 = K_86744; ({ const Value t193062[] = {q2_86789, Value(6.6), Value(3.2), Value(2.0)}; invoke(t193061, NM(3199), SITE(126753), t193062, uint32_t(4)); }); });
}
// function 109268
Value w14319(const Call& c) { (void)c;   const Value K_86744 = c.fn->held_()[0]; const Value SHEET4_86752 = c.fn->held_()[1];  Value q2_86791 = c[0]; 
return ({ const Value t193063 = K_86744; ({ const Value t193064[] = {q2_86791, Value(3.1), element(SHEET4_86752, 3.0)}; invoke(t193063, NM(1591), SITE(126754), t193064, uint32_t(3)); }); });
}
// dim9 110303
Value w14361(const Call& c) { (void)c;     Value c2_86972 = c[0]; Value k_86973 = c[1]; 
return listed({Value((num(element(c2_86972, 0.0)) * num(k_86973))), Value((num(element(c2_86972, 1.0)) * num(k_86973))), Value((num(element(c2_86972, 2.0)) * num(k_86973)))});
}
// constructor 111024
Value w14424(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value gl_87251 = c[0]; Value w_87252 = c[1]; Value st4_87253 = c[2]; 
(void)({ const Value t194033 = gl_87251; set(self, NM(339), t194033, SITE(127410)); t194033; });
(void)({ const Value t194034 = w_87252; set(self, NM(4), t194034, SITE(127411)); t194034; });
(void)({ const Value t194035 = st4_87253; set(self, NM(152), t194035, SITE(127412)); t194035; });
(void)({ const Value t194036 = construct(global(NM(423), SITE(127413)), nullptr, uint32_t(0)); set(self, NM(2646), t194036, SITE(127414)); t194036; });
(void)({ const Value t194041 = ({ const Value t194039 = ({ const Value t194037 = global(NM(5), SITE(127415)); ({ const Value t194038[] = {TX(19)}; invoke(t194037, NM(41), SITE(127416), t194038, uint32_t(1)); }); }); ({ const Value t194040[] = {TX(20), made(SHAPE(85), {Value(true)})}; invoke(t194039, NM(43), SITE(127417), t194040, uint32_t(2)); }); }); set(self, NM(160), t194041, SITE(127418)); t194041; });
(void)({ const Value t194046 = ({ const Value t194044 = ({ const Value t194042 = global(NM(5), SITE(127419)); ({ const Value t194043[] = {TX(19)}; invoke(t194042, NM(41), SITE(127420), t194043, uint32_t(1)); }); }); ({ const Value t194045[] = {TX(20), made(SHAPE(85), {Value(true)})}; invoke(t194044, NM(43), SITE(127421), t194045, uint32_t(2)); }); }); set(self, NM(1726), t194046, SITE(127422)); t194046; });
(void)({ const Value t194047 = null; set(self, NM(3209), t194047, SITE(127423)); t194047; });
return self;
}
// roof 111104
Value w14440(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value h4_87311 = c[0]; Value f3_87312 = c[1]; Value lat2_87313 = c[2]; 
Value w_87314 = get(self, NM(4), SITE(127524)); Value s2_87315 = get(f3_87312, NM(78), SITE(127525)); double d_87316 = ({ double t194147 = (num(s2_87315) - num(get(h4_87311, NM(126), SITE(127526)))); Jmin(t194147, (num(get(h4_87311, NM(127), SITE(127527))) - num(s2_87315))); }); Value L3_87317 = Value(function(w14441, "L3", 1, {w_87314, h4_87311, s2_87315, f3_87312, self}, 2)); double a2_87318 = std::fabs(num(lat2_87313));
Value R5_87319 = ((a2_87318 > 60.0) ? ({ const Value t194148[] = {lat2_87313}; call(L3_87317, undefined, t194148, uint32_t(1)); }) : ({ const Value t194149[] = {({ const Value t194151 = ({ const Value t194150[] = {w_87314, h4_87311, Value((-1.0))}; call(G.place32_3061, undefined, t194150, uint32_t(3)); }); ({ const Value t194152[] = {s2_87315, Value(30.0)}; invoke(t194151, NM(279), SITE(127528), t194152, uint32_t(2)); }); }), ({ const Value t194153[] = {lat2_87313}; call(L3_87317, undefined, t194153, uint32_t(1)); }), ({ const Value t194154[] = {Value(a2_87318), Value(4.0), Value(60.0)}; call(G.ease_259, undefined, t194154, uint32_t(3)); })}; call(G.mix3_257, undefined, t194149, uint32_t(3)); }));
(void)(R5_87319 = Value(({ Value t194158 = R5_87319; Jmax(Jmax(num(t194158), ({ double t194157 = (11.5 * (1.0 - num(({ const Value t194155[] = {Value(a2_87318), Value(24.0), Value(80.0)}; call(G.ease_259, undefined, t194155, uint32_t(3)); })))); (t194157 + ((a2_87318 < 80.0) ? (1.6 * num(({ const Value t194156[] = {get(h4_87311, NM(137), SITE(127529)), Value(71.0), Value(((num(lat2_87313) / 9.0) + d_87316))}; call(G.noise_261, undefined, t194156, uint32_t(3)); }))) : 0.0)); })), (-1.2)); })));
return R5_87319;
}
// hall 111320
Value w14490(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self; Box* _Moon_87250 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value k_87551 = c[0]; Value t_87552 = c[1]; Value h4_87553 = c[2]; Value a2_87554 = c[3]; Value b_87555 = c[4]; 
const Value t194480 = k_87551; needObject(t194480); Value sc_87556 = get(t194480, NM(1183), SITE(127730)); Value L3_87557 = get(t194480, NM(192), SITE(127731)); Value F7_87558 = get(t194480, NM(312), SITE(127732)); Value pt_87559 = get(t194480, NM(3215), SITE(127733)); Value band7_87560 = get(t194480, NM(690), SITE(127734)); Value across3_87561 = get(t194480, NM(147), SITE(127735)); Value line9_87562 = get(t194480, NM(49), SITE(127736)); Value fine_87563 = get(t194480, NM(980), SITE(127737)); Value out10_87564 = get(t194480, NM(581), SITE(127738)); Value W9_87565 = get(t194480, NM(924), SITE(127739)); Value w_87566 = get(self, NM(4), SITE(127740)); Value base10_87567 = ({ Value t194481 = G.STONE8_3771; element(t194481, get(h4_87553, NM(57), SITE(127741))); }); Value ends4_87568 = Value(array());
for (Walk t194482((truthy(fine_87563) ? row({1.0, 2.5, 5.0, 8.0, 12.0, 16.0, 20.0, 25.0, 30.0, 35.0, 40.0, 50.0, 60.0, 80.0}) : listed({Value(2.5), Value(8.0), Value(16.0), Value(30.0), Value(50.0), Value(80.0), Value(120.0)}))); t194482.next();) { Value e_87574 = t194482.now();
(void)({ const Value t194483 = ends4_87568; ({ const Value t194484[] = {add(get(h4_87553, NM(126), SITE(127742)), e_87574), Value((num(get(h4_87553, NM(127), SITE(127743))) - num(e_87574)))}; invoke(t194483, NM(2), SITE(127744), t194484, uint32_t(2)); }); });
}
Value l_87569 = ({ const Value t194485[] = {a2_87554, b_87555, Value((truthy(fine_87563) ? 10.0 : 40.0)), ends4_87568}; call(line9_87562, undefined, t194485, uint32_t(4)); }); double last4_87570 = (num(get(h4_87553, NM(159), SITE(127745))) - 30.0); Value lats_87571 = ({ const Value t194488 = ({ const Value t194486 = G.LATS_3777; ({ const Value t194487[] = {Value(function(w14491, "", 1, {Value(last4_87570)}, 2))}; invoke(t194486, NM(53), SITE(127746), t194487, uint32_t(1)); }); }); ({ const Value t194489[] = {Value(last4_87570)}; invoke(t194488, NM(413), SITE(127747), t194489, uint32_t(1)); }); }); Value stops2_87572 = ({ const Value t194490 = get(out10_87564, NM(75), SITE(127748)); ({ const Value t194491[] = {Value(function(w14492, "", 1, {}, 2))}; invoke(t194490, NM(53), SITE(127749), t194491, uint32_t(1)); }); }); Value stopNear_87573 = Value(function(w14493, "stopNear", 1, {stops2_87572}, 2));
for (Walk t194492(listed({Value((-1.0)), Value(1.0)})); t194492.next();) { Value side7_87579 = t194492.now();
{
Value R5_87580 = ({ const Value t194493 = l_87569; ({ const Value t194494[] = {Value(function(w14495, "", 1, {lats_87571, h4_87553, F7_87558, side7_87579, self}, 2))}; invoke(t194493, NM(16), SITE(127750), t194494, uint32_t(1)); }); }); Value C6_87581 = ({ const Value t194495 = l_87569; ({ const Value t194496[] = {Value(function(w14497, "", 2, {lats_87571, R5_87580, l_87569, h4_87553, side7_87579, base10_87567}, 2))}; invoke(t194495, NM(16), SITE(127751), t194496, uint32_t(1)); }); });
{ double i_87594 = 0.0;
for (; ({ double t194498 = (i_87594 + 1.0); less(Value(t194498), lengthOf(l_87569, SITE(127752)), 0); }); (i_87594 = (i_87594 + 1.0))) {
{
Value f3_87595 = ({ const Value t194499[] = {element(l_87569, i_87594)}; call(F7_87558, undefined, t194499, uint32_t(1)); }); Value g_87596 = ({ const Value t194500[] = {element(l_87569, (i_87594 + 1.0))}; call(F7_87558, undefined, t194500, uint32_t(1)); });
{ double j_87600 = 0.0;
for (; ({ double t194502 = (j_87600 + 1.0); less(Value(t194502), lengthOf(lats_87571, SITE(127753)), 0); }); (j_87600 = (j_87600 + 1.0))) {
{
double o2_87601 = (num(side7_87579) * num(element(lats_87571, j_87600))); double q2_87602 = (num(side7_87579) * num(element(lats_87571, (j_87600 + 1.0))));
if ((((less(({ Value t194503 = element(R5_87580, i_87594); element(t194503, j_87600); }), Value((-1.0)), 0) && less(({ Value t194504 = element(R5_87580, (i_87594 + 1.0)); element(t194504, j_87600); }), Value((-1.0)), 0)) && less(({ Value t194505 = element(R5_87580, i_87594); element(t194505, (j_87600 + 1.0)); }), Value((-1.0)), 0)) && less(({ Value t194506 = element(R5_87580, (i_87594 + 1.0)); element(t194506, (j_87600 + 1.0)); }), Value((-1.0)), 0))) {
continue;
}
Value A3_87603 = ({ const Value t194507[] = {f3_87595, Value(o2_87601), ({ Value t194508 = element(R5_87580, i_87594); element(t194508, j_87600); })}; call(pt_87559, undefined, t194507, uint32_t(3)); }); Value B13_87604 = ({ const Value t194509[] = {g_87596, Value(o2_87601), ({ Value t194510 = element(R5_87580, (i_87594 + 1.0)); element(t194510, j_87600); })}; call(pt_87559, undefined, t194509, uint32_t(3)); }); Value D10_87605 = ({ const Value t194511[] = {g_87596, Value(q2_87602), ({ Value t194512 = element(R5_87580, (i_87594 + 1.0)); element(t194512, (j_87600 + 1.0)); })}; call(pt_87559, undefined, t194511, uint32_t(3)); }); Value E2_87606 = ({ const Value t194513[] = {f3_87595, Value(q2_87602), ({ Value t194514 = element(R5_87580, i_87594); element(t194514, (j_87600 + 1.0)); })}; call(pt_87559, undefined, t194513, uint32_t(3)); }); Value wa_87608 = f14499(f3_87595, o2_87601, ({ Value t194515 = element(R5_87580, i_87594); element(t194515, j_87600); }), W9_87565); Value wb_87609 = f14499(g_87596, o2_87601, ({ Value t194516 = element(R5_87580, (i_87594 + 1.0)); element(t194516, j_87600); }), W9_87565); Value wc2_87610 = f14499(g_87596, q2_87602, ({ Value t194517 = element(R5_87580, (i_87594 + 1.0)); element(t194517, (j_87600 + 1.0)); }), W9_87565); Value wd_87611 = f14499(f3_87595, q2_87602, ({ Value t194518 = element(R5_87580, i_87594); element(t194518, (j_87600 + 1.0)); }), W9_87565);
(void)({ const Value t194519 = L3_87557; ({ Arr* t194520 = array(4); t194520->push(A3_87603); t194520->push(({ Value t194521 = element(C6_87581, i_87594); element(t194521, j_87600); })); t194520->push(Value(16.0)); spread(t194520, wa_87608); const Value t194520r = invoke(t194519, NM(477), SITE(127754), t194520->a, uint32_t(t194520->n)); keep(t194520); t194520r; }); });
(void)({ const Value t194522 = L3_87557; ({ Arr* t194523 = array(4); t194523->push(B13_87604); t194523->push(({ Value t194524 = element(C6_87581, (i_87594 + 1.0)); element(t194524, j_87600); })); t194523->push(Value(16.0)); spread(t194523, wb_87609); const Value t194523r = invoke(t194522, NM(477), SITE(127755), t194523->a, uint32_t(t194523->n)); keep(t194523); t194523r; }); });
(void)({ const Value t194525 = L3_87557; ({ Arr* t194526 = array(4); t194526->push(D10_87605); t194526->push(({ Value t194527 = element(C6_87581, (i_87594 + 1.0)); element(t194527, (j_87600 + 1.0)); })); t194526->push(Value(16.0)); spread(t194526, wc2_87610); const Value t194526r = invoke(t194525, NM(477), SITE(127756), t194526->a, uint32_t(t194526->n)); keep(t194526); t194526r; }); });
(void)({ const Value t194528 = L3_87557; ({ Arr* t194529 = array(4); t194529->push(A3_87603); t194529->push(({ Value t194530 = element(C6_87581, i_87594); element(t194530, j_87600); })); t194529->push(Value(16.0)); spread(t194529, wa_87608); const Value t194529r = invoke(t194528, NM(477), SITE(127757), t194529->a, uint32_t(t194529->n)); keep(t194529); t194529r; }); });
(void)({ const Value t194531 = L3_87557; ({ Arr* t194532 = array(4); t194532->push(D10_87605); t194532->push(({ Value t194533 = element(C6_87581, (i_87594 + 1.0)); element(t194533, (j_87600 + 1.0)); })); t194532->push(Value(16.0)); spread(t194532, wc2_87610); const Value t194532r = invoke(t194531, NM(477), SITE(127758), t194532->a, uint32_t(t194532->n)); keep(t194532); t194532r; }); });
(void)({ const Value t194534 = L3_87557; ({ Arr* t194535 = array(4); t194535->push(E2_87606); t194535->push(({ Value t194536 = element(C6_87581, i_87594); element(t194536, (j_87600 + 1.0)); })); t194535->push(Value(16.0)); spread(t194535, wd_87611); const Value t194535r = invoke(t194534, NM(477), SITE(127759), t194535->a, uint32_t(t194535->n)); keep(t194535); t194535r; }); });
}
} }
double o_87597 = (num(side7_87579) * last4_87570); Value r0_87598 = ({ const Value t194537 = element(R5_87580, i_87594); ({ const Value t194538[] = {Value((-1.0))}; invoke(t194537, NM(54), SITE(127760), t194538, uint32_t(1)); }); }); Value r12_87599 = ({ const Value t194539 = element(R5_87580, (i_87594 + 1.0)); ({ const Value t194540[] = {Value((-1.0))}; invoke(t194539, NM(54), SITE(127761), t194540, uint32_t(1)); }); });
if ((less(r0_87598, Value(0.0), 1) || less(r12_87599, Value(0.0), 1))) {
{ double e_87616 = 0.0;
for (; (e_87616 < 3.0); (e_87616 = (e_87616 + 1.0))) {
{
double u0_87617 = (e_87616 / 3.0); double u1_87618 = ((e_87616 + 1.0) / 3.0); Value q2_87620 = ({ const Value t194542[] = {base10_87567, Value((0.62 + (0.12 * e_87616)))}; call(G.dim10_3767, undefined, t194542, uint32_t(2)); });
(void)({ const Value t194543 = L3_87557; ({ const Value t194544[] = {({ const Value t194545[] = {f3_87595, Value(o_87597), f14500(r0_87598, u0_87617)}; call(pt_87559, undefined, t194545, uint32_t(3)); }), ({ const Value t194546[] = {g_87596, Value(o_87597), f14500(r12_87599, u0_87617)}; call(pt_87559, undefined, t194546, uint32_t(3)); }), ({ const Value t194547[] = {g_87596, Value(o_87597), f14500(r12_87599, u1_87618)}; call(pt_87559, undefined, t194547, uint32_t(3)); }), ({ const Value t194548[] = {f3_87595, Value(o_87597), f14500(r0_87598, u1_87618)}; call(pt_87559, undefined, t194548, uint32_t(3)); }), q2_87620, Value(16.0), ({ const Value t194549[] = {f3_87595, f14500(r0_87598, u0_87617)}; call(W9_87565, undefined, t194549, uint32_t(2)); }), ({ const Value t194550[] = {g_87596, f14500(r12_87599, u0_87617)}; call(W9_87565, undefined, t194550, uint32_t(2)); }), ({ const Value t194551[] = {g_87596, f14500(r12_87599, u1_87618)}; call(W9_87565, undefined, t194551, uint32_t(2)); }), ({ const Value t194552[] = {f3_87595, f14500(r0_87598, u1_87618)}; call(W9_87565, undefined, t194552, uint32_t(2)); })}; invoke(t194543, NM(1663), SITE(127762), t194544, uint32_t(10)); }); });
}
} }
}
}
} }
}
}
for (Walk t194553(listed({get(h4_87553, NM(126), SITE(127763)), get(h4_87553, NM(127), SITE(127764))})); t194553.next();) { Value s2_87623 = t194553.now();
if ((less(s2_87623, get(k_87551, NM(3216), SITE(127765)), 3) && less(s2_87623, get(k_87551, NM(3217), SITE(127766)), 0))) {
{
Value f3_87624 = ({ const Value t194554[] = {s2_87623}; call(F7_87558, undefined, t194554, uint32_t(1)); }); Value P15_87625 = ({ const Value t194555 = _Moon_87250->v; ({ const Value t194556[] = {f3_87624}; invoke(t194555, NM(3219), SITE(127767), t194556, uint32_t(1)); }); }); Value O2_87626 = ({ const Value t194562 = ({ Arr* t194557 = array(18); t194557->push(Value((-80.0))); t194557->push(Value((-60.0))); t194557->push(Value((-45.0))); t194557->push(Value((-34.0))); t194557->push(Value((-26.0))); t194557->push(Value((-19.0))); t194557->push(Value((-14.0))); t194557->push(Value((-10.5))); spread(t194557, ({ const Value t194560 = ({ const Value t194558 = P15_87625; ({ const Value t194559[] = {Value(1.0)}; invoke(t194558, NM(232), SITE(127768), t194559, uint32_t(1)); }); }); ({ const Value t194561[] = {Value(function(w14501, "", 1, {}, 2))}; invoke(t194560, NM(16), SITE(127769), t194561, uint32_t(1)); }); })); t194557->push(Value(6.5)); t194557->push(Value(10.5)); t194557->push(Value(14.0)); t194557->push(Value(19.0)); t194557->push(Value(26.0)); t194557->push(Value(34.0)); t194557->push(Value(45.0)); t194557->push(Value(60.0)); t194557->push(Value(80.0)); Value{t194557}; }); ({ const Value t194563[] = {Value(function(w14502, "", 2, {}, 2))}; invoke(t194562, NM(68), SITE(127770), t194563, uint32_t(1)); }); });
{ double i_87636 = 0.0;
for (; ({ double t194565 = (i_87636 + 1.0); less(Value(t194565), lengthOf(O2_87626, SITE(127771)), 0); }); (i_87636 = (i_87636 + 1.0))) {
{
Value p_87637 = element(O2_87626, i_87636); Value q2_87638 = element(O2_87626, (i_87636 + 1.0));
if (((num(q2_87638) - num(p_87637)) < 0.005)) {
continue;
}
double m3_87639 = (num(add(p_87637, q2_87638)) / 2.0); bool inn_87640 = (less(Value(m3_87639), element(element(P15_87625, 0.0), 0.0), 1) && less(Value(m3_87639), element(({ const Value t194566 = P15_87625; ({ const Value t194567[] = {Value((-1.0))}; invoke(t194566, NM(54), SITE(127772), t194567, uint32_t(1)); }); }), 0.0), 0)); Value y02_87641 = (inn_87640 ? f14503(add(p_87637, Value(0.001)), P15_87625) : Value((-0.4))); Value y12_87642 = (inn_87640 ? f14503(Value((num(q2_87638) - 0.001)), P15_87625) : Value((-0.4)));
double T03_87643 = Jmax(num(y02_87641), num(add(({ const Value t194568 = self; ({ const Value t194569[] = {h4_87553, f3_87624, p_87637}; invoke(t194568, NM(279), SITE(127773), t194569, uint32_t(3)); }); }), Value(0.5)))); double T1_87644 = Jmax(num(y12_87642), num(add(({ const Value t194570 = self; ({ const Value t194571[] = {h4_87553, f3_87624, q2_87638}; invoke(t194570, NM(279), SITE(127774), t194571, uint32_t(3)); }); }), Value(0.5)))); double into2_87645 = (equal(s2_87623, get(h4_87553, NM(126), SITE(127775))) ? 1.0 : (-1.0)); double N8_87647 = ((({ double t194572 = (T03_87643 - num(y02_87641)); Jmax(t194572, (T1_87644 - num(y12_87642))); }) > 6.0) ? (truthy(fine_87563) ? 6.0 : 2.0) : 1.0);
{ double e_87655 = 0.0;
for (; (e_87655 < N8_87647); (e_87655 = (e_87655 + 1.0))) {
{
Value A3_87656 = f14504(p_87637, y02_87641, T03_87643, (e_87655 / N8_87647), h4_87553, into2_87645, F7_87558, s2_87623, pt_87559); Value B13_87657 = f14504(q2_87638, y12_87642, T1_87644, (e_87655 / N8_87647), h4_87553, into2_87645, F7_87558, s2_87623, pt_87559); Value C6_87658 = f14504(q2_87638, y12_87642, T1_87644, ((e_87655 + 1.0) / N8_87647), h4_87553, into2_87645, F7_87558, s2_87623, pt_87559); Value D10_87659 = f14504(p_87637, y02_87641, T03_87643, ((e_87655 + 1.0) / N8_87647), h4_87553, into2_87645, F7_87558, s2_87623, pt_87559); Value sh3_87660 = ({ const Value t194574[] = {Value(({ double t194582 = (0.74 + ((0.05 * ({ double t194578 = ({ double t194577 = ({ Value t194576 = ({ Value t194575 = element(B13_87657, 2.0); add(t194575, element(C6_87658, 2.0)); }); (num(t194576) - num(element(A3_87656, 2.0))); }); (t194577 - num(element(D10_87659, 2.0))); }); (t194578 / Jmax(1.5, (num(q2_87638) - num(p_87637)))); })) * 2.0)); (t194582 + ((0.1 * ({ double t194581 = ({ Value t194580 = ({ Value t194579 = element(A3_87656, 2.0); add(t194579, element(B13_87657, 2.0)); }); (num(t194580) - num(element(C6_87658, 2.0))); }); (t194581 - num(element(D10_87659, 2.0))); })) / 2.0)); })), Value(0.5), Value(1.05)}; call(G.clamp4_256, undefined, t194574, uint32_t(3)); });
(void)({ const Value t194583 = L3_87557; ({ const Value t194584[] = {element(A3_87656, 0.0), element(B13_87657, 0.0), element(C6_87658, 0.0), element(D10_87659, 0.0), ({ const Value t194585[] = {base10_87567, sh3_87660}; call(G.dim10_3767, undefined, t194585, uint32_t(2)); }), Value(16.0), element(A3_87656, 1.0), element(B13_87657, 1.0), element(C6_87658, 1.0), element(D10_87659, 1.0)}; invoke(t194583, NM(1663), SITE(127776), t194584, uint32_t(10)); }); });
}
} }
}
} }
double d_87628 = (equal(s2_87623, get(h4_87553, NM(126), SITE(127777))) ? 0.6 : (-0.6)); Value g_87629 = ({ const Value t194586[] = {add(s2_87623, Value(d_87628))}; call(F7_87558, undefined, t194586, uint32_t(1)); });
{ double i_87664 = 0.0;
for (; ({ double t194588 = (i_87664 + 1.0); less(Value(t194588), lengthOf(P15_87625, SITE(127778)), 0); }); (i_87664 = (i_87664 + 1.0))) {
{
(void)({ const Value t194589 = L3_87557; ({ const Value t194590[] = {({ Arr* t194591 = array(2); t194591->push(g_87629); spread(t194591, element(P15_87625, i_87664)); const Value t194591r = call(pt_87559, undefined, t194591->a, uint32_t(t194591->n)); keep(t194591); t194591r; }), ({ Arr* t194592 = array(2); t194592->push(g_87629); spread(t194592, element(P15_87625, (i_87664 + 1.0))); const Value t194592r = call(pt_87559, undefined, t194592->a, uint32_t(t194592->n)); keep(t194592); t194592r; }), ({ Arr* t194593 = array(2); t194593->push(g_87629); spread(t194593, ({ Value t194594 = element(P15_87625, (i_87664 + 1.0)); f14505(t194594, (i_87664 + 1.0), P15_87625); })); const Value t194593r = call(pt_87559, undefined, t194593->a, uint32_t(t194593->n)); keep(t194593); t194593r; }), ({ Arr* t194595 = array(2); t194595->push(g_87629); spread(t194595, ({ Value t194596 = element(P15_87625, i_87664); f14505(t194596, i_87664, P15_87625); })); const Value t194595r = call(pt_87559, undefined, t194595->a, uint32_t(t194595->n)); keep(t194595); t194595r; }), listed({Value(118.0), Value(114.0), Value(106.0)}), Value(16.0)}; invoke(t194589, NM(1663), SITE(127779), t194590, uint32_t(6)); }); });
(void)({ const Value t194597 = L3_87557; ({ const Value t194598[] = {({ Arr* t194599 = array(2); t194599->push(g_87629); spread(t194599, element(P15_87625, i_87664)); const Value t194599r = call(pt_87559, undefined, t194599->a, uint32_t(t194599->n)); keep(t194599); t194599r; }), ({ Arr* t194600 = array(2); t194600->push(g_87629); spread(t194600, element(P15_87625, (i_87664 + 1.0))); const Value t194600r = call(pt_87559, undefined, t194600->a, uint32_t(t194600->n)); keep(t194600); t194600r; }), ({ Arr* t194601 = array(2); t194601->push(f3_87624); spread(t194601, element(P15_87625, (i_87664 + 1.0))); const Value t194601r = call(pt_87559, undefined, t194601->a, uint32_t(t194601->n)); keep(t194601); t194601r; }), ({ Arr* t194602 = array(2); t194602->push(f3_87624); spread(t194602, element(P15_87625, i_87664)); const Value t194602r = call(pt_87559, undefined, t194602->a, uint32_t(t194602->n)); keep(t194602); t194602r; }), listed({Value(70.0), Value(68.0), Value(64.0)}), Value(16.0)}; invoke(t194597, NM(1663), SITE(127780), t194598, uint32_t(6)); }); });
(void)({ const Value t194603 = L3_87557; ({ const Value t194604[] = {({ Arr* t194605 = array(2); t194605->push(g_87629); spread(t194605, ({ Value t194606 = element(P15_87625, i_87664); f14505(t194606, i_87664, P15_87625); })); const Value t194605r = call(pt_87559, undefined, t194605->a, uint32_t(t194605->n)); keep(t194605); t194605r; }), ({ Arr* t194607 = array(2); t194607->push(g_87629); spread(t194607, ({ Value t194608 = element(P15_87625, (i_87664 + 1.0)); f14505(t194608, (i_87664 + 1.0), P15_87625); })); const Value t194607r = call(pt_87559, undefined, t194607->a, uint32_t(t194607->n)); keep(t194607); t194607r; }), ({ Arr* t194609 = array(2); t194609->push(f3_87624); spread(t194609, ({ Value t194610 = element(P15_87625, (i_87664 + 1.0)); f14505(t194610, (i_87664 + 1.0), P15_87625); })); const Value t194609r = call(pt_87559, undefined, t194609->a, uint32_t(t194609->n)); keep(t194609); t194609r; }), ({ Arr* t194611 = array(2); t194611->push(f3_87624); spread(t194611, ({ Value t194612 = element(P15_87625, i_87664); f14505(t194612, i_87664, P15_87625); })); const Value t194611r = call(pt_87559, undefined, t194611->a, uint32_t(t194611->n)); keep(t194611); t194611r; }), listed({Value(92.0), Value(88.0), Value(82.0)}), Value(16.0)}; invoke(t194603, NM(1663), SITE(127781), t194604, uint32_t(6)); }); });
}
} }
}
}
}
(void)({ const Value t194613 = self; ({ const Value t194614[] = {k_87551, l_87569, ({ const Value t194615[] = {made(SHAPE(1697), {w_87566}), ({ const Value t194616[] = {w_87566, h4_87553, Value((-1.0))}; call(G.place32_3061, undefined, t194616, uint32_t(3)); })}; call(G.lookAt_3063, undefined, t194615, uint32_t(2)); }), ({ Value t194617 = G.FLOOR_3775; element(t194617, get(h4_87553, NM(57), SITE(127782))); }), get(h4_87553, NM(159), SITE(127783)), Value(8.0), stopNear_87573}; invoke(t194613, NM(392), SITE(127784), t194614, uint32_t(7)); }); });
(void)({ const Value t194618 = self; ({ const Value t194619[] = {k_87551, h4_87553, a2_87554, b_87555, Value(8.0), stopNear_87573}; invoke(t194618, NM(3220), SITE(127785), t194619, uint32_t(6)); }); });
for (Walk t194620(listed({Value((-1.0)), Value(1.0)})); t194620.next();) { Value side7_87665 = t194620.now();
for (Walk t194621(({ Value t194623 = G.LAMPS4_3776; element(t194623, get(h4_87553, NM(57), SITE(127786))); })); t194621.next();) { const Value t194622 = listOf(t194621.now()); Value z_87666 = element(t194622, 0.0); Value cell3_87667 = element(t194622, 1.0); Value part2_87668 = element(t194622, 2.0);
{
Value Q6_87669 = ({ const Value t194624[] = {w_87566, h4_87553, side7_87665}; call(G.place32_3061, undefined, t194624, uint32_t(3)); });
{ double i_87670 = (std::floor((num(a2_87554) / num(cell3_87667))) - 1.0);
for (; less(Value((i_87670 * num(cell3_87667))), b_87555, 0); (i_87670 = (i_87670 + 1.0))) {
{
double s0_87671 = ({ double t194626 = (i_87670 * num(cell3_87667)); (t194626 + Jmod((num(z_87666) * 7.0), num(cell3_87667))); }); double s1_87672 = (s0_87671 + (num(cell3_87667) * num(part2_87668)));
if (((less(Value(s0_87671), a2_87554, 0) || less(Value(s0_87671), b_87555, 3)) || less(Value(s1_87672), get(h4_87553, NM(127), SITE(127787)), 1))) {
continue;
}
Value f3_87673 = ({ const Value t194627[] = {Value(s0_87671)}; call(F7_87558, undefined, t194627, uint32_t(1)); }); Value g_87674 = ({ const Value t194628[] = {Value(s1_87672)}; call(F7_87558, undefined, t194628, uint32_t(1)); }); Value m3_87675 = ({ const Value t194629[] = {Value(((s0_87671 + s1_87672) / 2.0))}; call(F7_87558, undefined, t194629, uint32_t(1)); }); Value o_87676 = Value(function(w14506, "o", 1, {side7_87665, z_87666, self}, 2)); double R5_87677 = (({ Value t194639 = ({ const Value t194630 = self; ({ const Value t194631[] = {h4_87553, f3_87673, ({ const Value t194632[] = {f3_87673}; call(o_87676, undefined, t194632, uint32_t(1)); })}; invoke(t194630, NM(279), SITE(127788), t194631, uint32_t(3)); }); }); Value t194640 = ({ const Value t194633 = self; ({ const Value t194634[] = {h4_87553, g_87674, ({ const Value t194635[] = {g_87674}; call(o_87676, undefined, t194635, uint32_t(1)); })}; invoke(t194633, NM(279), SITE(127789), t194634, uint32_t(3)); }); }); Jmin(Jmin(num(t194639), num(t194640)), num(({ const Value t194636 = self; ({ const Value t194637[] = {h4_87553, m3_87675, ({ const Value t194638[] = {m3_87675}; call(o_87676, undefined, t194638, uint32_t(1)); })}; invoke(t194636, NM(279), SITE(127790), t194637, uint32_t(3)); }); }))); }) - 5.0);
if ((R5_87677 < 24.0)) {
continue;
}
(void)({ Q6_87669; undefined; });
double wd_87678 = (1.5 + (num(z_87666) * 0.004)); double dn_87679 = 0.5; Value A3_87681 = f14507(f3_87673, pt_87559, o_87676, R5_87677); Value B13_87682 = f14507(g_87674, pt_87559, o_87676, R5_87677);
(void)({ const Value t194641 = L3_87557; ({ const Value t194642[] = {({ const Value t194643[] = {Value((-wd_87678)), Value(0.0)}; call(A3_87681, undefined, t194643, uint32_t(2)); }), ({ const Value t194644[] = {Value(wd_87678), Value(0.0)}; call(A3_87681, undefined, t194644, uint32_t(2)); }), ({ const Value t194645[] = {Value(wd_87678), Value(0.0)}; call(B13_87682, undefined, t194645, uint32_t(2)); }), ({ const Value t194646[] = {Value((-wd_87678)), Value(0.0)}; call(B13_87682, undefined, t194646, uint32_t(2)); }), listed({Value(255.0), Value(255.0), Value(255.0)}), Value(17.0)}; invoke(t194641, NM(1663), SITE(127791), t194642, uint32_t(6)); }); });
(void)({ const Value t194647 = L3_87557; ({ const Value t194648[] = {({ const Value t194649[] = {Value((-wd_87678)), Value(0.0)}; call(A3_87681, undefined, t194649, uint32_t(2)); }), ({ const Value t194650[] = {Value(wd_87678), Value(0.0)}; call(A3_87681, undefined, t194650, uint32_t(2)); }), ({ const Value t194651[] = {Value(wd_87678), Value(dn_87679)}; call(A3_87681, undefined, t194651, uint32_t(2)); }), ({ const Value t194652[] = {Value((-wd_87678)), Value(dn_87679)}; call(A3_87681, undefined, t194652, uint32_t(2)); }), listed({Value(240.0), Value(240.0), Value(240.0)}), Value(17.0)}; invoke(t194647, NM(1663), SITE(127792), t194648, uint32_t(6)); }); });
for (Walk t194653(listed({Value((-1.0)), Value(1.0)})); t194653.next();) { Value e_87690 = t194653.now();
(void)({ const Value t194654 = L3_87557; ({ const Value t194655[] = {({ const Value t194656[] = {Value((num(e_87690) * wd_87678)), Value(0.0)}; call(A3_87681, undefined, t194656, uint32_t(2)); }), ({ const Value t194657[] = {Value((num(e_87690) * wd_87678)), Value(0.0)}; call(B13_87682, undefined, t194657, uint32_t(2)); }), ({ const Value t194658[] = {Value((num(e_87690) * wd_87678)), Value(dn_87679)}; call(B13_87682, undefined, t194658, uint32_t(2)); }), ({ const Value t194659[] = {Value((num(e_87690) * wd_87678)), Value(dn_87679)}; call(A3_87681, undefined, t194659, uint32_t(2)); }), listed({Value(235.0), Value(235.0), Value(235.0)}), Value(17.0)}; invoke(t194654, NM(1663), SITE(127793), t194655, uint32_t(6)); }); });
}
(void)({ const Value t194660 = L3_87557; ({ const Value t194661[] = {({ const Value t194662[] = {Value(((-wd_87678) - 0.5)), Value(dn_87679)}; call(A3_87681, undefined, t194662, uint32_t(2)); }), ({ const Value t194663[] = {Value((wd_87678 + 0.5)), Value(dn_87679)}; call(A3_87681, undefined, t194663, uint32_t(2)); }), ({ const Value t194664[] = {Value((wd_87678 + 0.5)), Value(dn_87679)}; call(B13_87682, undefined, t194664, uint32_t(2)); }), ({ const Value t194665[] = {Value(((-wd_87678) - 0.5)), Value(dn_87679)}; call(B13_87682, undefined, t194665, uint32_t(2)); }), listed({Value(70.0), Value(72.0), Value(78.0)}), Value(18.0)}; invoke(t194660, NM(1663), SITE(127794), t194661, uint32_t(6)); }); });
for (Walk t194666(listed({listed({f3_87673, Value(0.0)}), listed({g_87674, Value(0.0)})})); t194666.next();) { const Value t194667 = listOf(t194666.now()); Value q2_87691 = element(t194667, 0.0); Value e_87692 = element(t194667, 1.0);
(void)({ const Value t194668 = L3_87557; ({ const Value t194669[] = {({ const Value t194670[] = {q2_87691, Value((num(({ const Value t194671[] = {q2_87691}; call(o_87676, undefined, t194671, uint32_t(1)); })) - 0.15)), Value(R5_87677)}; call(pt_87559, undefined, t194670, uint32_t(3)); }), ({ const Value t194672[] = {q2_87691, add(({ const Value t194673[] = {q2_87691}; call(o_87676, undefined, t194673, uint32_t(1)); }), Value(0.15)), Value(R5_87677)}; call(pt_87559, undefined, t194672, uint32_t(3)); }), ({ const Value t194674[] = {q2_87691, add(({ const Value t194675[] = {q2_87691}; call(o_87676, undefined, t194675, uint32_t(1)); }), Value(0.15)), Value((R5_87677 + 12.0))}; call(pt_87559, undefined, t194674, uint32_t(3)); }), ({ const Value t194676[] = {q2_87691, Value((num(({ const Value t194677[] = {q2_87691}; call(o_87676, undefined, t194677, uint32_t(1)); })) - 0.15)), Value((R5_87677 + 12.0))}; call(pt_87559, undefined, t194676, uint32_t(3)); }), listed({Value(70.0), Value(72.0), Value(78.0)}), Value(18.0)}; invoke(t194668, NM(1663), SITE(127795), t194669, uint32_t(6)); }); });
}
double D10_87683 = (26.0 + (num(z_87666) * 0.06)); Value col_87684 = listed({Value(255.0), Value(246.0), Value(228.0)}); double X_87685 = (D10_87683 * 0.24);
(void)({ const Value t194678 = self; ({ const Value t194679[] = {({ const Value t194680[] = {Value(0.0), Value(0.0)}; call(A3_87681, undefined, t194680, uint32_t(2)); }), ({ const Value t194681[] = {Value(0.0), Value(0.0)}; call(B13_87682, undefined, t194681, uint32_t(2)); }), ({ const Value t194682 = f14507(g_87674, pt_87559, o_87676, R5_87677); ({ const Value t194683[] = {Value(0.0), Value((-D10_87683))}; call(t194682, undefined, t194683, uint32_t(2)); }); }), ({ const Value t194684 = f14507(f3_87673, pt_87559, o_87676, R5_87677); ({ const Value t194685[] = {Value(0.0), Value((-D10_87683))}; call(t194684, undefined, t194685, uint32_t(2)); }); }), col_87684, Value(0.17), Value(0.17), Value(0.0), Value(0.0)}; invoke(t194678, NM(984), SITE(127796), t194679, uint32_t(9)); }); });
for (Walk t194686(listed({A3_87681, B13_87682})); t194686.next();) { Value q2_87693 = t194686.now();
(void)({ const Value t194687 = self; ({ const Value t194688[] = {({ const Value t194689[] = {Value((-wd_87678)), Value(0.0)}; call(q2_87693, undefined, t194689, uint32_t(2)); }), ({ const Value t194690[] = {Value(wd_87678), Value(0.0)}; call(q2_87693, undefined, t194690, uint32_t(2)); }), ({ const Value t194691[] = {Value((wd_87678 + X_87685)), Value((-D10_87683))}; call(q2_87693, undefined, t194691, uint32_t(2)); }), ({ const Value t194692[] = {Value(((-wd_87678) - X_87685)), Value((-D10_87683))}; call(q2_87693, undefined, t194692, uint32_t(2)); }), col_87684, Value(0.15), Value(0.15), Value(0.0), Value(0.0)}; invoke(t194687, NM(984), SITE(127797), t194688, uint32_t(9)); }); });
}
if (truthy(fine_87563)) {
(void)({ const Value t194693 = get(out10_87564, NM(288), SITE(127798)); ({ const Value t194694[] = {made(SHAPE(611), {({ const Value t194695 = f14507(m3_87675, pt_87559, o_87676, R5_87677); ({ const Value t194696[] = {Value(0.0), Value((-1.0))}; call(t194695, undefined, t194696, uint32_t(2)); }); }), Value((13.0 + (num(z_87666) * 0.03))), listed({Value(1.0), Value(0.97), Value(0.9)}), Value(0.2), Value(1.0)})}; invoke(t194693, NM(2), SITE(127799), t194694, uint32_t(1)); }); });
}
}
} }
}
}
}
(void)({ const Value t194697 = self; ({ const Value t194698[] = {k_87551, h4_87553, l_87569, a2_87554, b_87555, Value(11.0)}; invoke(t194697, NM(125), SITE(127800), t194698, uint32_t(6)); }); });
return undefined;
}
// A3 111718
Value f14608(Value d_88178, Value o_88179, Value y_88180, Value pt_88171, Value f3_88172, Value side7_88175, double last4_88173) { 
Value p_88181 = ({ const Value t195367[] = {f3_88172, Value((num(side7_88175) * (last4_88173 - num(o_88179)))), y_88180}; call(pt_88171, undefined, t195367, uint32_t(3)); });
return listed({({ Value t195368 = element(p_88181, 0.0); add(t195368, Value((num(get(f3_88172, NM(146), SITE(128195))) * num(d_88178)))); }), element(p_88181, 1.0), Value(({ Value t195369 = element(p_88181, 2.0); (num(t195369) - (num(get(f3_88172, NM(160), SITE(128196))) * num(d_88178))); }))});
}
// avenue 111724
Value w14609(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return undefined;
}
// crowd 111974
Value w14656(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_88401 = c[0]; Value b_88402 = c[1]; 
Value w_88403 = get(get(self, NM(1338), SITE(128541)), NM(4), SITE(128542)); Value q2_88404 = get(self, NM(726), SITE(128543)); Value sd_88405 = ({ const Value t195706 = get(q2_88404, NM(137), SITE(128544)); truthy(t195706) ? t195706 : Value(1.0); }); double gap3_88406 = (equal(get(q2_88404, NM(57), SITE(128546)), TX(2182)) ? 46.0 : (equal(get(q2_88404, NM(57), SITE(128545)), TX(213)) ? 26.0 : 17.0));
{ Box* i_88407 = box(Value(0.0));
for (bool t195707 = false;; t195707 = true) { if (t195707) { i_88407 = box(i_88407->v); (i_88407->v = Value((num(i_88407->v) + 1.0)));
 } if (!less(i_88407->v, Value(12.0), 0)) break;
(void)({ const Value t195708 = get(self, NM(1006), SITE(128547)); ({ const Value t195709[] = {add(TX(8958), i_88407->v), made(SHAPE(2051), {add(TX(8958), i_88407->v), Value(1.8), Value((-0.05)), Value(2.2), Value(45.0), Value(44.0), Value(function(w14657, "paint", 1, {Value(reinterpret_cast<uint64_t>(i_88407), 0)}, 2)), TX(996)})}; invoke(t195708, NM(200), SITE(128548), t195709, uint32_t(2)); }); });
} }
for (Walk t195710(listed({Value((-1.0)), Value(1.0)})); t195710.next();) { Value side7_88409 = t195710.now();
{ Box* i_88410 = box(Value(std::ceil((num(add(a2_88401, Value(30.0))) / gap3_88406))));
for (bool t195711 = false;; t195711 = true) { if (t195711) { i_88410 = box(i_88410->v); (i_88410->v = Value((num(i_88410->v) + 1.0)));
 } if (!({ double t195712 = (num(i_88410->v) * gap3_88406); (t195712 < (num(b_88402) - 30.0)); })) break;
{

if (less(f14658(0.0, sd_88405, side7_88409, i_88410), Value(0.3), 1)) {
continue;
}
double n3_88412 = (less(f14658(1.0, sd_88405, side7_88409, i_88410), Value(0.3), 0) ? 1.0 : (less(f14658(1.0, sd_88405, side7_88409, i_88410), Value(0.8), 0) ? 2.0 : 3.0)); double s0_88413 = (num(({ Value t195713 = i_88410->v; add(t195713, Value((0.8 * num(f14658(2.0, sd_88405, side7_88409, i_88410))))); })) * gap3_88406); double z0_88414 = (truthy(({ const bool t195715 = less(side7_88409, Value(0.0), 0); !t195715 ? Value(t195715) : get(({ const Value t195714[] = {w_88403, q2_88404, side7_88409}; call(G.linesOf_3781, undefined, t195714, uint32_t(3)); }), NM(1649), SITE(128549)); })) ? (less(f14658(3.0, sd_88405, side7_88409, i_88410), Value(0.5), 0) ? (41.4 + (5.4 * num(f14658(3.0, sd_88405, side7_88409, i_88410)))) : (50.2 + (1.6 * num(f14658(3.0, sd_88405, side7_88409, i_88410))))) : (42.0 + (9.0 * num(f14658(3.0, sd_88405, side7_88409, i_88410)))));
if (truthy(({ const Value t195718 = ({ const Value t195716 = get(q2_88404, NM(613), SITE(128550)); !truthy(t195716) ? t195716 : Value((less(Value(s0_88413), add(get(q2_88404, NM(78), SITE(128551)), Value(40.0)), 0) || (s0_88413 > (num(get(q2_88404, NM(76), SITE(128552))) - 40.0)))); }); truthy(t195718) ? t195718 : lengthOf(({ const Value t195717[] = {w_88403, Value((s0_88413 - 3.0)), Value((s0_88413 + 3.0))}; call(G.locksNear_2928, undefined, t195717, uint32_t(3)); }), SITE(128553)); }))) {
continue;
}
{ double e_88416 = 0.0;
for (; (e_88416 < n3_88412); (e_88416 = (e_88416 + 1.0))) {
{
double s2_88417 = (s0_88413 + (e_88416 * 0.95)); double k_88418 = std::floor((s2_88417 / G.CHUNK_3764)); Value d_88419 = ({ const Value t195720 = get(self, NM(1006), SITE(128554)); ({ const Value t195721[] = {add(TX(8958), Value(std::floor((12.0 * num(f14658((4.0 + e_88416), sd_88405, side7_88409, i_88410))))))}; invoke(t195720, NM(197), SITE(128555), t195721, uint32_t(1)); }); });
Value l_88420 = ({ const Value t195722 = get(self, NM(696), SITE(128556)); ({ const Value t195723[] = {Value(k_88418)}; invoke(t195722, NM(197), SITE(128557), t195723, uint32_t(1)); }); });
if (!truthy(l_88420)) {
(void)({ const Value t195724 = get(self, NM(696), SITE(128558)); ({ const Value t195725[] = {Value(k_88418), (l_88420 = Value(array()))}; invoke(t195724, NM(200), SITE(128559), t195725, uint32_t(2)); }); });
}
(void)({ const Value t195726 = l_88420; ({ const Value t195727[] = {made(SHAPE(2050), {d_88419, Value(s2_88417), Value((z0_88414 + (0.5 * double(i32(e_88416) & i32(1.0))))), add(({ const Value t195728 = w_88403; ({ const Value t195729[] = {Value(s2_88417)}; invoke(t195728, NM(42), SITE(128560), t195729, uint32_t(1)); }); }), Value(0.1)), side7_88409, Value((double(i32(e_88416) & i32(1.0)) == 1.0))})}; invoke(t195726, NM(2), SITE(128561), t195727, uint32_t(1)); }); });
}
} }
}
} }
}
return undefined;
}
// X 112027
double f14661(Value x_88446, double w_88426, double q2_88424) { 
return ((num(x_88446) - (w_88426 / 2.0)) / q2_88424);
}
// pack 112050
Value w14664(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value l_88456 = get(self, NM(75), SITE(128604)); const Value t195784 = self; needObject(t195784); Value SW_88457 = get(t195784, NM(3225), SITE(128605)); Value SH3_88458 = get(t195784, NM(3226), SITE(128606));
double k_88459 = 1.0;
for (Walk t195785(l_88456); t195785.next();) { Value d_88460 = t195785.now();
(void)({ const Value t195787 = d_88460; Value t195786 = get(t195787, NM(2384), SITE(128607)); if (t195786.none()) { t195786 = Value(Jmin(12.0, (640.0 / Jmax(14.0, (num(get(d_88460, NM(139), SITE(128609))) - 26.0))))); set(t195787, NM(2384), t195786, SITE(128608)); } t195786; });
}
{ double n3_88461 = 0.0;
for (; (n3_88461 < 40.0); (n3_88461 = (n3_88461 + 1.0))) {
{
for (Walk t195789(l_88456); t195789.next();) { Value d_88466 = t195789.now();
{
(void)({ const double t195795 = Jmax(0.35, ({ double t195794 = ({ Value t195790 = get(d_88466, NM(2384), SITE(128610)); (num(t195790) * k_88459); }); Jmin(t195794, (1000.0 / ({ double t195793 = ({ Value t195791 = element(get(d_88466, NM(113), SITE(128611)), 2.0); (num(t195791) - num(element(get(d_88466, NM(113), SITE(128612)), 0.0))); }); Jmax(t195793, ({ Value t195792 = element(get(d_88466, NM(113), SITE(128613)), 3.0); (num(t195792) - num(element(get(d_88466, NM(113), SITE(128614)), 1.0))); })); }))); })); set(d_88466, NM(726), Value(t195795), SITE(128615)); t195795; });
(void)({ const double t195798 = Jmax(4.0, std::ceil(({ double t195797 = ({ Value t195796 = element(get(d_88466, NM(113), SITE(128616)), 2.0); (num(t195796) - num(element(get(d_88466, NM(113), SITE(128617)), 0.0))); }); (t195797 * num(get(d_88466, NM(726), SITE(128618)))); }))); set(d_88466, NM(924), Value(t195798), SITE(128619)); t195798; });
(void)({ const double t195801 = Jmax(4.0, std::ceil(({ double t195800 = ({ Value t195799 = element(get(d_88466, NM(113), SITE(128620)), 3.0); (num(t195799) - num(element(get(d_88466, NM(113), SITE(128621)), 1.0))); }); (t195800 * num(get(d_88466, NM(726), SITE(128622)))); }))); set(d_88466, NM(221), Value(t195801), SITE(128623)); t195801; });
}
}
(void)({ const Value t195802 = l_88456; ({ const Value t195803[] = {Value(function(w14665, "", 2, {}, 2))}; invoke(t195802, NM(68), SITE(128624), t195803, uint32_t(1)); }); });
Value x_88462 = Value(G.PAD3_3768); double y_88463 = G.PAD3_3768; double row7_88464 = 0.0; bool ok2_88465 = true;
for (Walk t195804(l_88456); t195804.next();) { Value d_88469 = t195804.now();
{
if (less(({ Value t195806 = ({ Value t195805 = x_88462; add(t195805, get(d_88469, NM(924), SITE(128625))); }); add(t195806, Value(G.PAD3_3768)); }), SW_88457, 1)) {
{
(void)(x_88462 = Value(G.PAD3_3768));
(void)(y_88463 = ({ double t195808 = y_88463; (t195808 + ({ double t195807 = row7_88464; (t195807 + G.PAD3_3768); })); }));
(void)(row7_88464 = 0.0);
}
}
if (less(({ Value t195810 = ({ double t195809 = y_88463; add(Value(t195809), get(d_88469, NM(221), SITE(128626))); }); add(t195810, Value(G.PAD3_3768)); }), SH3_88458, 1)) {
{
(void)(ok2_88465 = false);
break;
}
}
(void)({ const Value t195811 = x_88462; set(d_88469, NM(7), t195811, SITE(128627)); t195811; });
(void)({ const double t195812 = y_88463; set(d_88469, NM(8), Value(t195812), SITE(128628)); t195812; });
(void)(x_88462 = ({ Value t195814 = x_88462; add(t195814, ({ Value t195813 = get(d_88469, NM(924), SITE(128629)); add(t195813, Value(G.PAD3_3768)); })); }));
(void)(row7_88464 = ({ double t195815 = row7_88464; Jmax(t195815, num(get(d_88469, NM(221), SITE(128630)))); }));
}
}
if (ok2_88465) {
{
(void)({ const double t195818 = Jmin(num(SH3_88458), (std::ceil((({ double t195817 = ({ double t195816 = y_88463; (t195816 + row7_88464); }); (t195817 + G.PAD3_3768); }) / 64.0)) * 64.0)); set(self, NM(3226), Value(t195818), SITE(128631)); t195818; });
return undefined;
}
}
(void)(k_88459 = (k_88459 * 0.93));
}
} }
return undefined;
}
// steam 113654
Value w14764(const Call& c) { Globals& G = *now_; (void)c;      
return G.steam2_7227;
}
// function 114412
Value w14803(const Call& c) { (void)c;   const Value which_88984 = c.fn->held_()[0];  Value q2_88988 = c[0]; 
return Value(equal(get(q2_88988, NM(65), SITE(129299)), which_88984));
}
// function 115661
Value w14843(const Call& c) { Globals& G = *now_; (void)c;     Value d_89104 = c[0]; Value j_89105 = c[1]; 
return (truthy(({ const Value t197031 = G.NEARD_3965; ({ const Value t197032[] = {d_89104}; invoke(t197031, NM(306), SITE(129541), t197032, uint32_t(1)); }); })) ? null : ({ const Value t197030 = Value(function(w14844, "", 0, {j_89105, d_89104}, 2)); call(t197030, undefined, nullptr, uint32_t(0)); }));
}
// function 118495
Value w15251(const Call& c) { (void)c;     Value __91452 = c[0]; Value i_91453 = c[1]; 
return Value(double(i32(num(i_91453)) & i32(1.0)));
}
// nose 120229
Value w15319(const Call& c) { Globals& G = *now_; (void)c;     Value P15_91685 = c[0]; 
(void)({ Value t202636 = ({ const Value t202635[] = {listed({Value(46.0), Value(56.0), Value(3.0)}), listed({Value(78.0), Value(58.0), Value(5.0)}), listed({Value(84.6), Value(68.0), Value(7.0)}), listed({Value(50.0), Value(68.0), Value(4.0)})}; call(G.pp_4024, undefined, t202635, uint32_t(4)); }); f4912(P15_91685, t202636, Value(56.0), Value(68.0), Value(58.0), Value(62.0), 4.8, listed({Value(104.0), Value(116.0), Value(123.0)})); });
(void)({ const Value t202637 = P15_91685; ({ const Value t202638[] = {({ const Value t202639[] = {Value(69.0), Value(63.0), Value(3.8)}; call(G.ov2_4026, undefined, t202639, uint32_t(3)); }), Value(0.5), TX(2603), Value(0.7)}; invoke(t202637, NM(570), SITE(134594), t202638, uint32_t(4)); }); });
(void)({ const Value t202640 = P15_91685; ({ const Value t202641[] = {TX(1937), ({ const Value t202642[] = {listed({Value(79.0), Value(58.4), Value(2.0)}), listed({Value(87.0), Value(61.0), Value(3.0)}), listed({Value(85.0), Value(68.6), Value(3.0)}), listed({Value(80.0), Value(68.0), Value(2.0)})}; call(G.pp_4024, undefined, t202642, uint32_t(4)); })}; invoke(t202640, NM(287), SITE(134595), t202641, uint32_t(2)); }); });
Value d_91686 = ({ const Value t202643[] = {Value(55.0), Value(36.0), Value(67.0), Value(41.0), Value(5.0), Value(0.0), Value(0.9)}; call(G.pan2_4027, undefined, t202643, uint32_t(7)); });
(void)({ const Value t202644[] = {P15_91685, d_91686, Value(55.0), Value(67.0)}; call(G.hole2_4050, undefined, t202644, uint32_t(4)); });
{ double x_91687 = 4.0;
for (; (x_91687 < 38.0); (void)(x_91687 = (x_91687 + 5.0))) {
(void)({ const Value t202646 = P15_91685; ({ const Value t202647[] = {glue({TX(260), Value(x_91687), TX(9029), Value((x_91687 + 1.2)), TX(9030)}), Value(0.7), TX(2619), Value(0.6)}; invoke(t202646, NM(570), SITE(134596), t202647, uint32_t(4)); }); });
} }
(void)({ const Value t202648 = P15_91685; ({ const Value t202649[] = {d_91686, Value(1.1), TX(2619), Value(0.85)}; invoke(t202648, NM(204), SITE(134597), t202649, uint32_t(4)); }); });
(void)({ const Value t202650[] = {P15_91685, ({ const Value t202651[] = {Value(25.0), Value(44.0), Value(35.0), Value(48.0), Value(3.0)}; call(G.pan2_4027, undefined, t202651, uint32_t(5)); }), Value(25.0), Value(35.0)}; call(G.hole2_4050, undefined, t202650, uint32_t(4)); });
(void)({ const Value t202652 = P15_91685; ({ const Value t202653[] = {({ const Value t202654[] = {Value(70.0), Value(32.0), Value(6.4), Value(4.2)}; call(G.ov2_4026, undefined, t202654, uint32_t(4)); }), TX(242)}; invoke(t202652, NM(127), SITE(134598), t202653, uint32_t(2)); }); });
(void)f4922(P15_91685, 70.0, 32.0, 3.4);
return undefined;
}
// lid 121115
Value w15382(const Call& c) { Globals& G = *now_; (void)c;     Value P15_91854 = c[0]; 
(void)({ const Value t203618 = P15_91854; ({ const Value t203619[] = {({ const Value t203620[] = {listed({Value((-128.0)), Value(96.0)}), listed({Value(128.0), Value(96.0)}), listed({Value(128.0), Value(150.0)}), listed({Value(60.0), Value(176.0)}), listed({Value((-128.0)), Value(120.0)})}; call(G.pp_4024, undefined, t203620, uint32_t(5)); }), TX(2632), Value(0.85)}; invoke(t203618, NM(202), SITE(134881), t203619, uint32_t(3)); }); });
return undefined;
}
// lid 121646
Value w15425(const Call& c) { Globals& G = *now_; (void)c;     Value P15_91939 = c[0]; 
(void)({ const Value t204251 = P15_91939; ({ const Value t204252[] = {({ const Value t204253[] = {Value((-122.0)), Value(94.0), Value(122.0), Value(104.0)}; call(G.bx2_4025, undefined, t204253, uint32_t(4)); }), TX(2632), Value(0.9)}; invoke(t204251, NM(202), SITE(135061), t204252, uint32_t(3)); }); });
return undefined;
}
// rear 123645
Value w15571(const Call& c) { Globals& G = *now_; (void)c;     Value P15_92321 = c[0]; 
if (truthy(get(get(P15_92321, NM(143), SITE(135768)), NM(720), SITE(135769)))) {
{
Value q2_92327 = ({ const Value t206380[] = {listed({Value((-19.0)), Value(60.0), Value(4.0)}), listed({Value(19.0), Value(60.0), Value(4.0)}), listed({Value(16.0), Value(96.0), Value(7.0)}), listed({Value((-16.0)), Value(96.0), Value(7.0)})}; call(G.pp_4024, undefined, t206380, uint32_t(4)); });
(void)({ const Value t206381 = P15_92321; ({ const Value t206382[] = {q2_92327, TX(387)}; invoke(t206381, NM(202), SITE(135770), t206382, uint32_t(2)); }); });
(void)({ const Value t206383 = P15_92321; ({ const Value t206384[] = {q2_92327, Value(60.0), Value(96.0), listed({listed({Value(0.0), G.SH_4033, Value(0.5)}), listed({Value(1.0), TX(263), Value(0.2)})})}; invoke(t206383, NM(266), SITE(135771), t206384, uint32_t(4)); }); });
(void)({ const Value t206385 = P15_92321; ({ const Value t206386[] = {q2_92327, Value(0.5), TX(2576), Value(0.7)}; invoke(t206385, NM(204), SITE(135772), t206386, uint32_t(4)); }); });
}
}
(void)({ const Value t206387[] = {P15_92321, Value(97.0), Value(32.0), Value(113.0)}; call(G.bars3_4137, undefined, t206387, uint32_t(4)); });
(void)({ const Value t206388[] = {P15_92321, Value(31.4), Value(113.0)}; call(G.mirrorglass_4138, undefined, t206388, uint32_t(3)); });
(void)({ const Value t206389[] = {P15_92321, Value(22.0), Value(12.0)}; call(G.tyre_4126, undefined, t206389, uint32_t(3)); });
const Value t206391 = ({ const Value t206390[] = {P15_92321}; call(G.clad2_4134, undefined, t206390, uint32_t(1)); }); needObject(t206391); Value sk_92322 = get(t206391, NM(3338), SITE(135773)); Value jac_92323 = get(t206391, NM(721), SITE(135774)); Value legs_92324 = get(t206391, NM(679), SITE(135775)); Value helm_92325 = get(t206391, NM(724), SITE(135776));
(void)({ const Value t206392[] = {P15_92321, listed({Value(18.0), Value(126.0)}), listed({Value(29.0), Value(110.0)}), listed({Value(30.0), Value(98.0)}), sk_92322, Value(7.4), sk_92322}; call(G.arm_4130, undefined, t206392, uint32_t(7)); });
(void)({ const Value t206393[] = {P15_92321, listed({Value(12.0), Value(78.0)}), listed({Value(22.0), Value(62.0)}), listed({Value(18.0), Value(27.0)}), legs_92324, Value(13.0)}; call(G.leg_4129, undefined, t206393, uint32_t(6)); });
(void)({ const Value t206394[] = {P15_92321, Value(74.0), Value(132.0), Value(17.0), Value(21.0), jac_92323}; call(G.trunk2_4131, undefined, t206394, uint32_t(6)); });
if (!truthy(get(get(P15_92321, NM(143), SITE(135777)), NM(720), SITE(135778)))) {
(void)({ const Value t206395 = P15_92321; ({ const Value t206396[] = {TX(9268), Value(10.4), jac_92323, Value(1.0)}; invoke(t206395, NM(570), SITE(135779), t206396, uint32_t(4)); }); });
}
(void)({ const Value t206397 = P15_92321; ({ const Value t206398[] = {({ const Value t206399[] = {Value((-16.0)), Value(26.0), Value(4.6)}; call(G.ov2_4026, undefined, t206399, uint32_t(3)); }), TX(2602)}; invoke(t206397, NM(202), SITE(135780), t206398, uint32_t(2)); }); });
(void)({ const Value t206400 = P15_92321; ({ const Value t206401[] = {({ const Value t206402[] = {Value((-16.0)), Value(26.0), Value(3.0)}; call(G.ov2_4026, undefined, t206402, uint32_t(3)); }), TX(242)}; invoke(t206400, NM(202), SITE(135781), t206401, uint32_t(2)); }); });
Value b_92326 = ({ const Value t206403[] = {listed({Value((-8.0)), Value(34.0), Value(4.0)}), listed({Value(8.0), Value(34.0), Value(4.0)}), listed({Value(17.0), Value(54.0), Value(8.0)}), listed({Value(15.0), Value(74.0), Value(6.0)}), listed({Value((-15.0)), Value(74.0), Value(6.0)}), listed({Value((-17.0)), Value(54.0), Value(8.0)})}; call(G.pp_4024, undefined, t206403, uint32_t(6)); });
(void)({ const Value t206404 = P15_92321; ({ const Value t206405[] = {b_92326, TX(387)}; invoke(t206404, NM(202), SITE(135782), t206405, uint32_t(2)); }); });
(void)({ const Value t206406 = P15_92321; ({ const Value t206407[] = {b_92326, Value(34.0), Value(74.0), listed({listed({Value(0.0), G.SH_4033, Value(0.45)}), listed({Value(0.5), G.SH_4033, Value(0.04)}), listed({Value(1.0), TX(263), Value(0.26)})})}; invoke(t206406, NM(266), SITE(135783), t206407, uint32_t(4)); }); });
(void)({ const Value t206408 = P15_92321; ({ const Value t206409[] = {b_92326, Value((-17.0)), Value(17.0), listed({listed({Value(0.0), G.SH_4033, Value(0.3)}), listed({Value(0.25), G.SH_4033, Value(0.0)}), listed({Value(0.75), G.SH_4033, Value(0.0)}), listed({Value(1.0), G.SH_4033, Value(0.3)})})}; invoke(t206408, NM(1868), SITE(135784), t206409, uint32_t(4)); }); });
(void)({ const Value t206410 = P15_92321; ({ const Value t206411[] = {b_92326, Value(0.6), TX(2576), Value(0.7)}; invoke(t206410, NM(204), SITE(135785), t206411, uint32_t(4)); }); });
(void)({ const Value t206412 = P15_92321; ({ const Value t206413[] = {({ const Value t206414[] = {listed({Value((-15.0)), Value(72.0), Value(3.0)}), listed({Value(15.0), Value(72.0), Value(3.0)}), listed({Value(16.0), Value(80.0), Value(4.0)}), listed({Value((-16.0)), Value(80.0), Value(4.0)})}; call(G.pp_4024, undefined, t206414, uint32_t(4)); }), listed({Value(40.0), Value(36.0), Value(34.0)})}; invoke(t206412, NM(202), SITE(135786), t206413, uint32_t(2)); }); });
(void)({ const Value t206415 = P15_92321; ({ const Value t206416[] = {TX(9269), Value(1.8), TX(363), Value(1.0)}; invoke(t206415, NM(570), SITE(135787), t206416, uint32_t(4)); }); });
(void)({ const Value t206417 = P15_92321; ({ const Value t206418[] = {TX(47), ({ const Value t206419[] = {listed({Value(0.0), Value(59.0), Value(0.0)}), listed({Value(7.0), Value(59.0), Value(2.0)}), listed({Value(8.0), Value(67.0), Value(3.0)}), listed({Value(0.0), Value(67.0), Value(0.0)})}; call(G.pp_4024, undefined, t206419, uint32_t(4)); })}; invoke(t206417, NM(287), SITE(135788), t206418, uint32_t(2)); }); });
(void)({ const Value t206420 = P15_92321; ({ const Value t206421[] = {TX(1937), ({ const Value t206422[] = {Value(13.0), Value(62.0), Value(2.8), Value(3.6)}; call(G.ov2_4026, undefined, t206422, uint32_t(4)); })}; invoke(t206420, NM(287), SITE(135789), t206421, uint32_t(2)); }); });
(void)({ const Value t206423 = P15_92321; ({ const Value t206424[] = {({ const Value t206425[] = {listed({Value((-7.0)), Value(30.0), Value(1.0)}), listed({Value(7.0), Value(30.0), Value(1.0)}), listed({Value(7.0), Value(46.0), Value(1.0)}), listed({Value((-7.0)), Value(46.0), Value(1.0)})}; call(G.pp_4024, undefined, t206425, uint32_t(4)); }), TX(2581)}; invoke(t206423, NM(202), SITE(135790), t206424, uint32_t(2)); }); });
(void)({ const Value t206426 = P15_92321; ({ const Value t206427[] = {Value(0.0), Value(48.0), Value(18.0), Value(14.0)}; invoke(t206426, NM(631), SITE(135791), t206427, uint32_t(4)); }); });
(void)({ const Value t206428[] = {P15_92321, Value(145.0), Value(0.0), sk_92322, helm_92325}; call(G.head4_4135, undefined, t206428, uint32_t(5)); });
(void)f505(P15_92321, get(get(P15_92321, NM(143), SITE(135792)), NM(1855), SITE(135793)), TX(275));
return undefined;
}
// hull4 124765
Value w15667(const Call& c) { Globals& G = *now_; (void)c;     Value sec7_92541 = c[0]; Value low9_92542 = c[1]; 
return ({ const Value t207606[] = {({ Value t207611 = add(low9_92542, TX(231)); add(t207611, ({ const Value t207609 = ({ const Value t207607 = sec7_92541; ({ const Value t207608[] = {Value(function(w15668, "", 1, {}, 2))}; invoke(t207607, NM(16), SITE(136170), t207608, uint32_t(1)); }); }); ({ const Value t207610[] = {TX(231)}; invoke(t207609, NM(17), SITE(136171), t207610, uint32_t(1)); }); })); })}; call(G.m_4157, undefined, t207606, uint32_t(1)); });
}
// front 124848
Value w15674(const Call& c) { Globals& G = *now_; (void)c;     Value P15_92576 = c[0]; 
Value B13_92577 = ({ const Value t207754[] = {G.S02_4163, TX(9371)}; call(G.hull4_4158, undefined, t207754, uint32_t(2)); });
(void)({ const Value t207755 = P15_92576; ({ const Value t207756[] = {Value(80.9), Value(36.0), Value(24.5)}; invoke(t207755, NM(719), SITE(136220), t207756, uint32_t(3)); }); });
(void)({ const Value t207757 = P15_92576; ({ const Value t207758[] = {({ const Value t207759[] = {TX(9372)}; call(G.m_4157, undefined, t207759, uint32_t(1)); }), TX(242)}; invoke(t207757, NM(202), SITE(136221), t207758, uint32_t(2)); }); });
(void)({ const Value t207760 = P15_92576; ({ const Value t207761[] = {B13_92577}; invoke(t207760, NM(202), SITE(136222), t207761, uint32_t(1)); }); });
(void)({ const Value t207762[] = {P15_92576, B13_92577, Value(191.6), Value(137.6), Value(16.0), Value(60.0)}; call(G.round11_4161, undefined, t207762, uint32_t(6)); });
(void)({ const Value t207763 = P15_92576; ({ const Value t207764[] = {({ const Value t207765[] = {TX(9373)}; call(G.m_4157, undefined, t207765, uint32_t(1)); }), TX(242)}; invoke(t207763, NM(202), SITE(136223), t207764, uint32_t(2)); }); });
(void)({ const Value t207766 = P15_92576; ({ const Value t207767[] = {({ const Value t207768[] = {TX(9374)}; call(G.m_4157, undefined, t207768, uint32_t(1)); }), Value(98.0), Value(130.0), listed({listed({Value(0.0), TX(349)}), listed({Value(1.0), listed({Value(66.0), Value(82.0), Value(92.0)})})})}; invoke(t207766, NM(266), SITE(136224), t207767, uint32_t(4)); }); });
(void)({ const Value t207769 = P15_92576; ({ const Value t207770[] = {({ const Value t207771[] = {TX(9375)}; call(G.s_4156, undefined, t207771, uint32_t(1)); }), Value(0.35), TX(2576), Value(0.5)}; invoke(t207769, NM(570), SITE(136225), t207770, uint32_t(4)); }); });
(void)({ const Value t207772 = P15_92576; ({ const Value t207773[] = {({ const Value t207774[] = {TX(9376)}; call(G.s_4156, undefined, t207774, uint32_t(1)); }), Value(82.0), Value(98.0), listed({listed({Value(0.0), TX(289), Value(0.0)}), listed({Value(0.6), TX(289), Value(0.22)}), listed({Value(1.0), TX(289), Value(0.5)})})}; invoke(t207772, NM(1869), SITE(136226), t207773, uint32_t(4)); }); });
(void)({ const Value t207775 = P15_92576; ({ const Value t207776[] = {({ const Value t207777[] = {TX(9377)}; call(G.s_4156, undefined, t207777, uint32_t(1)); }), Value(0.3), TX(2576), Value(0.35)}; invoke(t207775, NM(570), SITE(136227), t207776, uint32_t(4)); }); });
Value K_92578 = ({ const Value t207778[] = {TX(9378)}; call(G.m_4157, undefined, t207778, uint32_t(1)); });
(void)({ const Value t207779 = P15_92576; ({ const Value t207780[] = {K_92578, Value(78.0), Value(98.0), listed({listed({Value(0.0), TX(356), Value(0.35)}), listed({Value(0.25), TX(289), Value(0.06)}), listed({Value(1.0), TX(289), Value(0.42)})})}; invoke(t207779, NM(266), SITE(136228), t207780, uint32_t(4)); }); });
(void)({ const Value t207781 = P15_92576; ({ const Value t207782[] = {({ const Value t207783[] = {TX(9379)}; call(G.s_4156, undefined, t207783, uint32_t(1)); }), Value(0.4), TX(2576), Value(0.7)}; invoke(t207781, NM(570), SITE(136229), t207782, uint32_t(4)); }); });
Value T5_92579 = ({ const Value t207784[] = {TX(9380)}; call(G.m_4157, undefined, t207784, uint32_t(1)); });
(void)({ const Value t207785 = P15_92576; ({ const Value t207786[] = {T5_92579}; invoke(t207785, NM(202), SITE(136230), t207786, uint32_t(1)); }); });
(void)({ const Value t207787 = P15_92576; ({ const Value t207788[] = {T5_92579, Value(87.4), Value(102.6), listed({listed({Value(0.0), TX(356), Value(0.3)}), listed({Value(0.3), TX(289), Value(0.16)}), listed({Value(1.0), TX(289), Value(0.5)})})}; invoke(t207787, NM(266), SITE(136231), t207788, uint32_t(4)); }); });
(void)({ const Value t207789 = P15_92576; ({ const Value t207790[] = {({ const Value t207791[] = {TX(9381)}; call(G.s_4156, undefined, t207791, uint32_t(1)); }), Value(0.35), TX(2576), Value(0.42)}; invoke(t207789, NM(570), SITE(136232), t207790, uint32_t(4)); }); });
(void)({ const Value t207792 = P15_92576; ({ const Value t207793[] = {({ const Value t207794[] = {TX(9382)}; call(G.m_4157, undefined, t207794, uint32_t(1)); }), TX(242)}; invoke(t207792, NM(202), SITE(136233), t207793, uint32_t(2)); }); });
(void)({ const Value t207795 = P15_92576; ({ const Value t207796[] = {({ const Value t207797[] = {TX(9383)}; call(G.m_4157, undefined, t207797, uint32_t(1)); }), TX(289), Value(0.5)}; invoke(t207795, NM(202), SITE(136234), t207796, uint32_t(3)); }); });
Value G17_92580 = ({ const Value t207798[] = {TX(9384)}; call(G.m_4157, undefined, t207798, uint32_t(1)); });
(void)({ const Value t207799 = P15_92576; ({ const Value t207800[] = {G17_92580, TX(242)}; invoke(t207799, NM(202), SITE(136235), t207800, uint32_t(2)); }); });
(void)({ const Value t207801 = P15_92576; ({ const Value t207802[] = {G17_92580, Value(0.5), TX(2576), Value(0.8)}; invoke(t207801, NM(204), SITE(136236), t207802, uint32_t(4)); }); });
(void)({ const Value t207803 = P15_92576; ({ const Value t207804[] = {({ const Value t207805[] = {TX(9385)}; call(G.m_4157, undefined, t207805, uint32_t(1)); }), listed({Value(52.0), Value(56.0), Value(60.0)})}; invoke(t207803, NM(202), SITE(136237), t207804, uint32_t(2)); }); });
for (Walk t207806(listed({Value(12.2), Value(24.4), Value(36.6)})); t207806.next();) { Value x_92582 = t207806.now();
(void)({ const Value t207807 = P15_92576; ({ const Value t207808[] = {({ const Value t207809[] = {glue({Value((num(x_92582) - 0.7)), TX(1), Value((60.2 + (num(x_92582) * 0.03))), TX(9386), add(x_92582, Value(0.7)), TX(1), Value((60.2 + (num(x_92582) * 0.03))), TX(9386), add(x_92582, Value(0.7)), TX(1), Value((75.0 + (num(x_92582) * 0.03))), TX(9386), Value((num(x_92582) - 0.7)), TX(1), Value((75.0 + (num(x_92582) * 0.03))), TX(9387)})}; call(G.s_4156, undefined, t207809, uint32_t(1)); }), listed({Value(52.0), Value(56.0), Value(60.0)})}; invoke(t207807, NM(127), SITE(136238), t207808, uint32_t(2)); }); });
}
(void)({ const Value t207810 = P15_92576; ({ const Value t207811[] = {TX(9388), Value(1.4), listed({Value(52.0), Value(56.0), Value(60.0)}), Value(1.0)}; invoke(t207810, NM(204), SITE(136239), t207811, uint32_t(4)); }); });
(void)({ const Value t207812 = P15_92576; ({ const Value t207813[] = {({ const Value t207814[] = {TX(9389)}; call(G.s_4156, undefined, t207814, uint32_t(1)); }), Value(1.0), listed({Value(60.0), Value(64.0), Value(68.0)}), Value(0.9)}; invoke(t207812, NM(204), SITE(136240), t207813, uint32_t(4)); }); });
for (Walk t207815(listed({Value(6.0), Value(18.0), Value(30.0), Value(42.0)})); t207815.next();) { Value x_92583 = t207815.now();
for (Walk t207816(listed({Value(63.0), Value(65.6), Value(71.6), Value(74.0)})); t207816.next();) { Value y_92584 = t207816.now();
(void)({ const Value t207817 = P15_92576; ({ const Value t207818[] = {glue({TX(260), Value((num(x_92583) - 4.0)), TX(1), add(y_92584, Value((num(x_92583) * 0.03))), TX(241), add(x_92583, Value(4.0)), TX(1), add(y_92584, Value((num(x_92583) * 0.03)))}), Value(0.3), listed({Value(40.0), Value(43.0), Value(46.0)}), Value(0.8)}; invoke(t207817, NM(570), SITE(136241), t207818, uint32_t(4)); }); });
}
}
(void)({ const Value t207819 = P15_92576; ({ const Value t207820[] = {TX(1937), TX(9390), listed({Value(146.0), Value(120.0), Value(98.0)})}; invoke(t207819, NM(287), SITE(136242), t207820, uint32_t(3)); }); });
(void)({ const Value t207821 = P15_92576; ({ const Value t207822[] = {TX(1937), TX(9391), listed({Value(146.0), Value(120.0), Value(98.0)})}; invoke(t207821, NM(287), SITE(136243), t207822, uint32_t(3)); }); });
{ double x_92585 = 49.2;
for (; (x_92585 < 56.0); (void)(x_92585 = (x_92585 + 1.4))) {
(void)({ const Value t207824 = P15_92576; ({ const Value t207825[] = {glue({TX(260), Value(x_92585), TX(9392), Value(x_92585), TX(9393), Value(x_92585), TX(9394), Value(x_92585), TX(9395)}), Value(0.25), listed({Value(70.0), Value(52.0), Value(40.0)}), Value(0.7)}; invoke(t207824, NM(570), SITE(136244), t207825, uint32_t(4)); }); });
} }
(void)({ const Value t207826 = P15_92576; ({ const Value t207827[] = {({ const Value t207828[] = {TX(9396)}; call(G.s_4156, undefined, t207828, uint32_t(1)); }), listed({Value(28.0), Value(32.0), Value(36.0)})}; invoke(t207826, NM(127), SITE(136245), t207827, uint32_t(2)); }); });
(void)({ const Value t207829 = P15_92576; ({ const Value t207830[] = {({ const Value t207831[] = {Value(67.4), Value(70.9), Value(8.0), Value(5.9)}; call(G.ring4_4159, undefined, t207831, uint32_t(4)); }), listed({Value(44.0), Value(50.0), Value(55.0)})}; invoke(t207829, NM(127), SITE(136246), t207830, uint32_t(2)); }); });
(void)({ const Value t207832 = P15_92576; ({ const Value t207833[] = {TX(212), ({ const Value t207834[] = {Value(67.4), Value(70.8), Value(4.3)}; call(G.ring4_4159, undefined, t207834, uint32_t(3)); }), listed({Value(104.0), Value(114.0), Value(120.0)})}; invoke(t207832, NM(287), SITE(136247), t207833, uint32_t(3)); }); });
(void)({ const Value t207835 = P15_92576; ({ const Value t207836[] = {({ const Value t207837[] = {Value(67.4), Value(70.8), Value(2.2)}; call(G.ring4_4159, undefined, t207837, uint32_t(3)); }), Value(0.4), listed({Value(90.0), Value(98.0), Value(104.0)}), Value(0.9)}; invoke(t207835, NM(570), SITE(136248), t207836, uint32_t(4)); }); });
(void)({ const Value t207838 = P15_92576; ({ const Value t207839[] = {TX(8999), TX(9397)}; invoke(t207838, NM(287), SITE(136249), t207839, uint32_t(2)); }); });
(void)({ const Value t207840 = P15_92576; ({ const Value t207841[] = {({ const Value t207842[] = {TX(9398)}; call(G.s_4156, undefined, t207842, uint32_t(1)); }), Value(0.4), TX(2576), Value(0.5)}; invoke(t207840, NM(570), SITE(136250), t207841, uint32_t(4)); }); });
(void)({ const Value t207843 = P15_92576; ({ const Value t207844[] = {({ const Value t207845[] = {TX(9399)}; call(G.s_4156, undefined, t207845, uint32_t(1)); }), Value(52.0), Value(59.0), listed({listed({Value(0.0), TX(289), Value(0.3)}), listed({Value(1.0), TX(289), Value(0.0)})})}; invoke(t207843, NM(1869), SITE(136251), t207844, uint32_t(4)); }); });
(void)({ const Value t207846 = P15_92576; ({ const Value t207847[] = {({ const Value t207848[] = {TX(9400)}; call(G.s_4156, undefined, t207848, uint32_t(1)); }), Value(60.0), Value(65.0), listed({listed({Value(0.0), listed({Value(170.0), Value(92.0), Value(28.0)})}), listed({Value(1.0), TX(365)})})}; invoke(t207846, NM(1869), SITE(136252), t207847, uint32_t(4)); }); });
(void)({ const Value t207849 = P15_92576; ({ const Value t207850[] = {TX(1937), ({ const Value t207851[] = {TX(9401)}; call(G.s_4156, undefined, t207851, uint32_t(1)); }), listed({Value(190.0), Value(106.0), Value(32.0)})}; invoke(t207849, NM(287), SITE(136253), t207850, uint32_t(3)); }); });
(void)({ const Value t207852 = P15_92576; ({ const Value t207853[] = {({ const Value t207854[] = {Value(75.0), Value(41.4), Value(7.6), Value(8.0)}; call(G.ring4_4159, undefined, t207854, uint32_t(4)); }), TX(242)}; invoke(t207852, NM(127), SITE(136254), t207853, uint32_t(2)); }); });
(void)({ const Value t207855 = P15_92576; ({ const Value t207856[] = {({ const Value t207857[] = {Value(75.0), Value(41.4), Value(7.6), Value(8.0)}; call(G.ring4_4159, undefined, t207857, uint32_t(4)); }), Value(0.4), TX(2576), Value(0.8)}; invoke(t207855, NM(570), SITE(136255), t207856, uint32_t(4)); }); });
(void)({ const Value t207858 = P15_92576; ({ const Value t207859[] = {TX(212), ({ const Value t207860[] = {Value(75.0), Value(41.4), Value(5.0)}; call(G.ring4_4159, undefined, t207860, uint32_t(3)); }), listed({Value(150.0), Value(158.0), Value(162.0)})}; invoke(t207858, NM(287), SITE(136256), t207859, uint32_t(3)); }); });
(void)({ const Value t207861 = P15_92576; ({ const Value t207862[] = {({ const Value t207863[] = {Value(75.0), Value(41.4), Value(2.2)}; call(G.ring4_4159, undefined, t207863, uint32_t(3)); }), Value(0.3), listed({Value(80.0), Value(88.0), Value(92.0)}), Value(0.8)}; invoke(t207861, NM(570), SITE(136257), t207862, uint32_t(4)); }); });
(void)({ const Value t207864 = P15_92576; ({ const Value t207865[] = {TX(9402), Value(0.25), listed({Value(96.0), Value(104.0), Value(110.0)}), Value(0.5)}; invoke(t207864, NM(570), SITE(136258), t207865, uint32_t(4)); }); });
Value L3_92581 = ({ const Value t207866[] = {TX(9403)}; call(G.m_4157, undefined, t207866, uint32_t(1)); });
(void)({ const Value t207867 = P15_92576; ({ const Value t207868[] = {L3_92581, TX(242)}; invoke(t207867, NM(202), SITE(136259), t207868, uint32_t(2)); }); });
(void)({ const Value t207869 = P15_92576; ({ const Value t207870[] = {L3_92581, Value(0.5), TX(2576), Value(0.8)}; invoke(t207869, NM(204), SITE(136260), t207870, uint32_t(4)); }); });
for (Walk t207871(listed({Value(31.8), Value(35.4), Value(39.0)})); t207871.next();) { Value y_92586 = t207871.now();
(void)({ const Value t207872 = P15_92576; ({ const Value t207873[] = {({ const Value t207874[] = {glue({Value(((-55.0) + ((num(y_92586) - 31.0) * 0.3))), TX(1), add(y_92586, Value(1.0)), TX(2627), y_92586, TX(231), Value((55.0 - ((num(y_92586) - 31.0) * 0.3))), TX(1), add(y_92586, Value(1.0))})}; call(G.s_4156, undefined, t207874, uint32_t(1)); }), Value(0.55), listed({Value(70.0), Value(75.0), Value(79.0)}), Value(0.9)}; invoke(t207872, NM(204), SITE(136261), t207873, uint32_t(4)); }); });
}
{ double x_92587 = 0.0;
for (; (x_92587 < 55.0); (void)(x_92587 = (x_92587 + 9.3))) {
(void)({ const Value t207876 = P15_92576; ({ const Value t207877[] = {glue({TX(260), Value(x_92587), TX(9404), Value(x_92587), TX(9405)}), Value(0.5), listed({Value(48.0), Value(52.0), Value(56.0)}), Value(0.9)}; invoke(t207876, NM(570), SITE(136262), t207877, uint32_t(4)); }); });
} }
(void)({ const Value t207878 = P15_92576; ({ const Value t207879[] = {({ const Value t207880[] = {TX(9406)}; call(G.m_4157, undefined, t207880, uint32_t(1)); }), Value(20.0), Value(30.0), listed({listed({Value(0.0), TX(1850), Value(0.5)}), listed({Value(0.7), TX(289), Value(0.0)}), listed({Value(1.0), TX(289), Value(0.18)})})}; invoke(t207878, NM(266), SITE(136263), t207879, uint32_t(4)); }); });
(void)({ const Value t207881 = P15_92576; ({ const Value t207882[] = {({ const Value t207883[] = {TX(9407)}; call(G.s_4156, undefined, t207883, uint32_t(1)); }), Value(0.4), TX(2576), Value(0.55)}; invoke(t207881, NM(204), SITE(136264), t207882, uint32_t(4)); }); });
(void)({ const Value t207884 = P15_92576; ({ const Value t207885[] = {({ const Value t207886[] = {TX(9408)}; call(G.m_4157, undefined, t207886, uint32_t(1)); }), TX(2581)}; invoke(t207884, NM(202), SITE(136265), t207885, uint32_t(2)); }); });
return undefined;
}
// dash 125897
Value w15707(const Call& c) { Globals& G = *now_; (void)c;     Value P15_92822 = c[0]; 
(void)({ const Value t209992 = P15_92822; ({ const Value t209993[] = {({ const Value t209994[] = {TX(9877)}; call(G.s_4156, undefined, t209994, uint32_t(1)); }), listed({Value(30.0), Value(32.0), Value(34.0)})}; invoke(t209992, NM(202), SITE(136986), t209993, uint32_t(2)); }); });
(void)({ const Value t209995 = P15_92822; ({ const Value t209996[] = {({ const Value t209997[] = {TX(9878)}; call(G.s_4156, undefined, t209997, uint32_t(1)); }), Value((-36.0)), Value((-20.6)), listed({listed({Value(0.0), listed({Value(72.0), Value(76.0), Value(80.0)}), Value(0.0)}), listed({Value(1.0), listed({Value(84.0), Value(89.0), Value(94.0)}), Value(0.9)})})}; invoke(t209995, NM(266), SITE(136987), t209996, uint32_t(4)); }); });
Value H6_92823 = ({ const Value t209998[] = {TX(9879)}; call(G.s_4156, undefined, t209998, uint32_t(1)); });
(void)({ const Value t209999 = P15_92822; ({ const Value t210000[] = {H6_92823, listed({Value(38.0), Value(41.0), Value(44.0)})}; invoke(t209999, NM(202), SITE(136988), t210000, uint32_t(2)); }); });
(void)({ const Value t210001 = P15_92822; ({ const Value t210002[] = {H6_92823, Value((-40.0)), Value((-12.0)), listed({listed({Value(0.0), listed({Value(84.0), Value(89.0), Value(94.0)}), Value(0.0)}), listed({Value(0.6), listed({Value(84.0), Value(89.0), Value(94.0)}), Value(0.06)}), listed({Value(1.0), listed({Value(94.0), Value(100.0), Value(105.0)}), Value(0.9)})})}; invoke(t210001, NM(266), SITE(136989), t210002, uint32_t(4)); }); });
Value I2_92824 = ({ const Value t210003[] = {TX(9880)}; call(G.s_4156, undefined, t210003, uint32_t(1)); });
(void)({ const Value t210004 = P15_92822; ({ const Value t210005[] = {I2_92824, listed({Value(21.0), Value(23.0), Value(25.0)})}; invoke(t210004, NM(202), SITE(136990), t210005, uint32_t(2)); }); });
(void)({ const Value t210006 = P15_92822; ({ const Value t210007[] = {I2_92824, Value(0.4), TX(242), Value(0.8)}; invoke(t210006, NM(204), SITE(136991), t210007, uint32_t(4)); }); });
(void)({ const Value t210008 = P15_92822; ({ const Value t210009[] = {({ const Value t210010[] = {TX(9881)}; call(G.s_4156, undefined, t210010, uint32_t(1)); }), listed({Value(46.0), Value(118.0), Value(78.0)}), Value(0.7)}; invoke(t210008, NM(202), SITE(136992), t210009, uint32_t(3)); }); });
(void)({ const Value t210011 = P15_92822; ({ const Value t210012[] = {({ const Value t210013[] = {TX(9882)}; call(G.s_4156, undefined, t210013, uint32_t(1)); }), listed({Value(46.0), Value(118.0), Value(78.0)}), Value(0.7)}; invoke(t210011, NM(202), SITE(136993), t210012, uint32_t(3)); }); });
(void)({ const Value t210014 = P15_92822; ({ const Value t210015[] = {({ const Value t210016[] = {TX(9883)}; call(G.s_4156, undefined, t210016, uint32_t(1)); }), listed({Value(32.0), Value(35.0), Value(38.0)})}; invoke(t210014, NM(202), SITE(136994), t210015, uint32_t(2)); }); });
(void)({ const Value t210017 = P15_92822; ({ const Value t210018[] = {({ const Value t210019[] = {TX(9884)}; call(G.s_4156, undefined, t210019, uint32_t(1)); }), TX(242)}; invoke(t210017, NM(202), SITE(136995), t210018, uint32_t(2)); }); });
{ double i_92825 = 0.0;
for (; (i_92825 < 5.0); (i_92825 = (i_92825 + 1.0))) {
(void)({ const Value t210021 = P15_92822; ({ const Value t210022[] = {({ const Value t210023[] = {Value(((-46.6) + (i_92825 * 1.5))), Value(((-23.4) + (i_92825 * 0.27))), Value(0.9), Value(1.1), Value(0.1)}; call(G.box5_4160, undefined, t210023, uint32_t(5)); }), listed({Value(170.0), Value(180.0), Value(60.0)}), Value(0.8)}; invoke(t210021, NM(202), SITE(136996), t210022, uint32_t(3)); }); });
} }
(void)({ const Value t210024 = P15_92822; ({ const Value t210025[] = {({ const Value t210026[] = {TX(9885)}; call(G.s_4156, undefined, t210026, uint32_t(1)); }), listed({Value(32.0), Value(35.0), Value(38.0)})}; invoke(t210024, NM(202), SITE(136997), t210025, uint32_t(2)); }); });
(void)({ const Value t210027 = P15_92822; ({ const Value t210028[] = {({ const Value t210029[] = {TX(9886)}; call(G.s_4156, undefined, t210029, uint32_t(1)); }), TX(242)}; invoke(t210027, NM(202), SITE(136998), t210028, uint32_t(2)); }); });
(void)({ const Value t210030 = P15_92822; ({ const Value t210031[] = {({ const Value t210032[] = {TX(9887)}; call(G.s_4156, undefined, t210032, uint32_t(1)); }), TX(242)}; invoke(t210030, NM(202), SITE(136999), t210031, uint32_t(2)); }); });
for (Walk t210033(listed({listed({Value((-60.6)), Value((-38.0)), Value(0.3)}), listed({Value(58.0), Value((-39.0)), Value(0.3)})})); t210033.next();) { const Value t210034 = listOf(t210033.now()); Value x_92826 = element(t210034, 0.0); Value y_92827 = element(t210034, 1.0); Value q2_92828 = element(t210034, 2.0);
{
(void)({ const Value t210035 = P15_92822; ({ const Value t210036[] = {({ const Value t210037[] = {x_92826, y_92827, Value(7.1)}; call(G.ring4_4159, undefined, t210037, uint32_t(3)); }), TX(242)}; invoke(t210035, NM(202), SITE(137000), t210036, uint32_t(2)); }); });
(void)({ const Value t210038 = P15_92822; ({ const Value t210039[] = {({ const Value t210040[] = {x_92826, y_92827, Value(6.8)}; call(G.ring4_4159, undefined, t210040, uint32_t(3)); }), Value(0.7), listed({Value(62.0), Value(67.0), Value(71.0)}), Value(0.95)}; invoke(t210038, NM(204), SITE(137001), t210039, uint32_t(4)); }); });
(void)({ const Value t210041 = P15_92822; ({ const Value t210042[] = {({ const Value t210043[] = {x_92826, y_92827, Value(4.1)}; call(G.ring4_4159, undefined, t210043, uint32_t(3)); }), Value(0.35), listed({Value(52.0), Value(57.0), Value(61.0)}), Value(0.9)}; invoke(t210041, NM(204), SITE(137002), t210042, uint32_t(4)); }); });
{ double i_92829 = 0.0;
for (; (i_92829 < 3.0); (i_92829 = (i_92829 + 1.0))) {
{
Value v_92830 = add(q2_92828, Value((i_92829 * 2.094)));
(void)({ const Value t210045 = P15_92822; ({ const Value t210046[] = {glue({TX(260), x_92826, TX(1), y_92827, TX(241), add(x_92826, Value((std::cos(num(v_92830)) * 6.4))), TX(1), add(y_92827, Value((std::sin(num(v_92830)) * 6.4)))}), Value(1.1), listed({Value(56.0), Value(61.0), Value(65.0)}), Value(1.0)}; invoke(t210045, NM(204), SITE(137003), t210046, uint32_t(4)); }); });
}
} }
(void)({ const Value t210047 = P15_92822; ({ const Value t210048[] = {({ const Value t210049[] = {x_92826, y_92827, Value(1.7)}; call(G.ring4_4159, undefined, t210049, uint32_t(3)); }), listed({Value(70.0), Value(75.0), Value(79.0)})}; invoke(t210047, NM(202), SITE(137004), t210048, uint32_t(2)); }); });
}
}
{ double i_92831 = 0.0;
for (; (i_92831 < 4.0); (i_92831 = (i_92831 + 1.0))) {
(void)({ const Value t210051 = P15_92822; ({ const Value t210052[] = {({ const Value t210053[] = {Value(((-61.6) + (i_92831 * 4.5))), Value((-49.4)), Value(4.0), Value(2.8), Value(0.4)}; call(G.box5_4160, undefined, t210053, uint32_t(5)); }), TX(242)}; invoke(t210051, NM(202), SITE(137005), t210052, uint32_t(2)); }); });
} }
(void)({ const Value t210054 = P15_92822; ({ const Value t210055[] = {({ const Value t210056[] = {Value((-54.8)), Value((-49.4)), Value(18.8), Value(3.6), Value(0.5)}; call(G.box5_4160, undefined, t210056, uint32_t(5)); }), Value(0.3), listed({Value(70.0), Value(75.0), Value(79.0)}), Value(0.8)}; invoke(t210054, NM(204), SITE(137006), t210055, uint32_t(4)); }); });
for (Walk t210057(listed({listed({Value((-69.0)), Value((-49.4))}), listed({Value((-70.0)), Value((-58.0))})})); t210057.next();) { const Value t210058 = listOf(t210057.now()); Value x_92832 = element(t210058, 0.0); Value y_92833 = element(t210058, 1.0);
{
(void)({ const Value t210059 = P15_92822; ({ const Value t210060[] = {({ const Value t210061[] = {x_92832, y_92833, Value(4.0)}; call(G.ring4_4159, undefined, t210061, uint32_t(3)); }), TX(242)}; invoke(t210059, NM(202), SITE(137007), t210060, uint32_t(2)); }); });
(void)({ const Value t210062 = P15_92822; ({ const Value t210063[] = {({ const Value t210064[] = {x_92832, y_92833, Value(3.7)}; call(G.ring4_4159, undefined, t210064, uint32_t(3)); }), Value(0.4), listed({Value(74.0), Value(79.0), Value(83.0)}), Value(0.9)}; invoke(t210062, NM(204), SITE(137008), t210063, uint32_t(4)); }); });
}
}
(void)({ const Value t210065 = P15_92822; ({ const Value t210066[] = {({ const Value t210067[] = {Value((-52.0)), Value((-57.0)), Value(30.0), Value(7.0), Value(0.6)}; call(G.box5_4160, undefined, t210067, uint32_t(5)); }), TX(242)}; invoke(t210065, NM(202), SITE(137009), t210066, uint32_t(2)); }); });
(void)({ const Value t210068 = P15_92822; ({ const Value t210069[] = {({ const Value t210070[] = {Value(44.0), Value((-43.0)), Value(1.6)}; call(G.ring4_4159, undefined, t210070, uint32_t(3)); }), TX(242)}; invoke(t210068, NM(202), SITE(137010), t210069, uint32_t(2)); }); });
(void)({ const Value t210071 = P15_92822; ({ const Value t210072[] = {({ const Value t210073[] = {Value(46.0), Value((-53.0)), Value(4.0)}; call(G.ring4_4159, undefined, t210073, uint32_t(3)); }), TX(242)}; invoke(t210071, NM(202), SITE(137011), t210072, uint32_t(2)); }); });
(void)({ const Value t210074 = P15_92822; ({ const Value t210075[] = {({ const Value t210076[] = {Value(46.0), Value((-53.0)), Value(3.7)}; call(G.ring4_4159, undefined, t210076, uint32_t(3)); }), Value(0.5), listed({Value(92.0), Value(98.0), Value(103.0)}), Value(0.8)}; invoke(t210074, NM(204), SITE(137012), t210075, uint32_t(4)); }); });
(void)({ const Value t210077 = P15_92822; ({ const Value t210078[] = {({ const Value t210079[] = {TX(9888)}; call(G.s_4156, undefined, t210079, uint32_t(1)); }), TX(242)}; invoke(t210077, NM(202), SITE(137013), t210078, uint32_t(2)); }); });
{ double q2_92834 = 0.0;
for (; (q2_92834 < 4.0); (q2_92834 = (q2_92834 + 1.0))) {
(void)({ const Value t210081 = P15_92822; ({ const Value t210082[] = {glue({TX(260), Value(((-78.6) - (q2_92834 * 0.5))), TX(1), Value(((-30.4) - (q2_92834 * 1.9))), TX(241), Value(((-83.8) - (q2_92834 * 0.1))), TX(1), Value(((-30.9) - (q2_92834 * 1.9)))}), Value(0.35), listed({Value(62.0), Value(67.0), Value(71.0)}), Value(0.9)}; invoke(t210081, NM(204), SITE(137014), t210082, uint32_t(4)); }); });
} }
(void)({ const Value t210083 = P15_92822; ({ const Value t210084[] = {({ const Value t210085[] = {TX(9889)}; call(G.s_4156, undefined, t210085, uint32_t(1)); }), Value(0.45), TX(242), Value(0.8)}; invoke(t210083, NM(204), SITE(137015), t210084, uint32_t(4)); }); });
(void)({ const Value t210086 = P15_92822; ({ const Value t210087[] = {({ const Value t210088[] = {TX(9890)}; call(G.s_4156, undefined, t210088, uint32_t(1)); }), Value(0.25), listed({Value(120.0), Value(126.0), Value(130.0)}), Value(0.4)}; invoke(t210086, NM(204), SITE(137016), t210087, uint32_t(4)); }); });
(void)({ const Value t210089 = P15_92822; ({ const Value t210090[] = {({ const Value t210091[] = {TX(9891)}; call(G.s_4156, undefined, t210091, uint32_t(1)); }), TX(242)}; invoke(t210089, NM(202), SITE(137017), t210090, uint32_t(2)); }); });
(void)({ const Value t210092 = P15_92822; ({ const Value t210093[] = {({ const Value t210094[] = {TX(9892)}; call(G.s_4156, undefined, t210094, uint32_t(1)); }), TX(242)}; invoke(t210092, NM(202), SITE(137018), t210093, uint32_t(2)); }); });
(void)({ const Value t210095 = P15_92822; ({ const Value t210096[] = {({ const Value t210097[] = {TX(9893)}; call(G.s_4156, undefined, t210097, uint32_t(1)); }), listed({Value(52.0), Value(64.0), Value(72.0)})}; invoke(t210095, NM(202), SITE(137019), t210096, uint32_t(2)); }); });
return undefined;
}
// D10 126919
double f15741(Value p_93097, Value q2_93098) { 
return ({ const double t212056 = ({ double t212055 = ({ Value t212053 = element(p_93097, 0.0); (num(t212053) - num(element(q2_93098, 0.0))); }); Jhypot(t212055, ({ Value t212054 = element(p_93097, 1.0); (num(t212054) - num(element(q2_93098, 1.0))); })); }); truthy(t212056) ? t212056 : 0.000001; });
}
// function 126932
Value w15744(const Call& c) { (void)c;     const Value t212064 = listOf(c[0]); Value x_93113 = element(t212064, 0.0); Value y_93114 = element(t212064, 1.0); Value c2_93115 = element(t212064, 2.0); 
return listed({Value((-num(x_93113))), y_93114, c2_93115});
}
// bonnet 129470
Value w15865(const Call& c) { (void)c;     Value P15_93744 = c[0]; 
(void)({ const Value t217060 = P15_93744; ({ const Value t217061[] = {TX(11143), Value((-20.0)), Value((-11.4)), listed({listed({Value(0.0), TX(356)}), listed({Value(0.6), TX(387)}), listed({Value(1.0), TX(289)})})}; invoke(t217060, NM(266), SITE(139384), t217061, uint32_t(4)); }); });
(void)({ const Value t217062 = P15_93744; ({ const Value t217063[] = {TX(11144), Value(0.9), TX(242), Value(1.0)}; invoke(t217062, NM(204), SITE(139385), t217063, uint32_t(4)); }); });
(void)({ const Value t217064 = P15_93744; ({ const Value t217065[] = {TX(11145), Value(0.9), TX(242), Value(1.0)}; invoke(t217064, NM(204), SITE(139386), t217065, uint32_t(4)); }); });
return undefined;
}
// rear 129699
Value w15874(const Call& c) { Globals& G = *now_; (void)c;     Value P15_93781 = c[0]; 
Value D10_93782 = ({ const Value t217414[] = {G.B19_4246}; call(G.sym_4232, undefined, t217414, uint32_t(1)); });
(void)({ const Value t217415 = P15_93781; ({ const Value t217416[] = {Value(75.0), Value(31.7), Value(19.5)}; invoke(t217415, NM(719), SITE(139533), t217416, uint32_t(3)); }); });
(void)({ const Value t217417[] = {P15_93781, Value(128.0), Value(12.0), Value(25.0)}; call(G.under9_4238, undefined, t217417, uint32_t(4)); });
(void)({ const Value t217418 = P15_93781; ({ const Value t217419[] = {TX(11229), TX(2602)}; invoke(t217418, NM(202), SITE(139534), t217419, uint32_t(2)); }); });
(void)({ const Value t217420 = P15_93781; ({ const Value t217421[] = {D10_93782}; invoke(t217420, NM(202), SITE(139535), t217421, uint32_t(1)); }); });
(void)({ const Value t217422[] = {P15_93781, D10_93782, Value(86.7), Value(23.0), Value(143.9)}; call(G.round12_4236, undefined, t217422, uint32_t(5)); });
(void)({ const Value t217423[] = {P15_93781, D10_93782, Value(60.0), Value(63.4), Value(66.0), TX(289), Value(0.5)}; call(G.band6_4237, undefined, t217423, uint32_t(7)); });
(void)({ const Value t217424[] = {P15_93781, D10_93782, Value(34.0), Value(42.0), Value(54.0), TX(356), Value(0.34)}; call(G.band6_4237, undefined, t217424, uint32_t(7)); });
Value W9_93783 = TX(11230);
(void)({ const Value t217425[] = {P15_93781, W9_93783, TX(11231), Value(100.0), Value(135.0)}; call(G.pane7_4239, undefined, t217425, uint32_t(5)); });
(void)({ const Value t217426 = P15_93781; ({ const Value t217427[] = {W9_93783, Value(0.45), TX(2576), Value(0.6)}; invoke(t217426, NM(204), SITE(139536), t217427, uint32_t(4)); }); });
(void)({ const Value t217428 = P15_93781; ({ const Value t217429[] = {({ const Value t217430[] = {Value(5.6), Value(103.0), Value(2.4), Value(2.0)}; call(G.ell_4234, undefined, t217430, uint32_t(4)); }), TX(242)}; invoke(t217428, NM(202), SITE(139537), t217429, uint32_t(2)); }); });
(void)({ const Value t217431 = P15_93781; ({ const Value t217432[] = {TX(11232), Value(1.2), TX(242), Value(1.0)}; invoke(t217431, NM(204), SITE(139538), t217432, uint32_t(4)); }); });
(void)({ const Value t217433 = P15_93781; ({ const Value t217434[] = {TX(11233), Value(0.8), TX(242), Value(1.0)}; invoke(t217433, NM(204), SITE(139539), t217434, uint32_t(4)); }); });
(void)({ const Value t217435 = P15_93781; ({ const Value t217436[] = {TX(11234), Value(0.4), TX(2576), Value(0.5)}; invoke(t217435, NM(204), SITE(139540), t217436, uint32_t(4)); }); });
(void)({ const Value t217437 = P15_93781; ({ const Value t217438[] = {TX(11235), Value(0.5), TX(2576), Value(0.7)}; invoke(t217437, NM(570), SITE(139541), t217438, uint32_t(4)); }); });
(void)({ const Value t217439 = P15_93781; ({ const Value t217440[] = {TX(11236), Value(0.55), TX(2576), Value(0.85)}; invoke(t217439, NM(570), SITE(139542), t217440, uint32_t(4)); }); });
(void)({ const Value t217441 = P15_93781; ({ const Value t217442[] = {TX(11237), Value(64.0), Value(92.0), listed({listed({Value(0.0), TX(356), Value(0.42)}), listed({Value(0.7), TX(356), Value(0.1)}), listed({Value(1.0), TX(289), Value(0.12)})})}; invoke(t217441, NM(1869), SITE(139543), t217442, uint32_t(4)); }); });
Value H6_93784 = ({ const Value t217443[] = {Value(0.0), Value(74.8), Value(21.0), Value(7.0), Value(2.0)}; call(G.box7_4235, undefined, t217443, uint32_t(5)); });
(void)({ const Value t217444 = P15_93781; ({ const Value t217445[] = {H6_93784, TX(356), Value(0.7)}; invoke(t217444, NM(202), SITE(139544), t217445, uint32_t(3)); }); });
(void)({ const Value t217446 = P15_93781; ({ const Value t217447[] = {H6_93784, Value(0.4), TX(2576), Value(0.7)}; invoke(t217446, NM(204), SITE(139545), t217447, uint32_t(4)); }); });
(void)({ const Value t217448 = P15_93781; ({ const Value t217449[] = {({ const Value t217450[] = {Value((-1.8)), Value(74.6), Value(12.6), Value(3.8), Value(0.8)}; call(G.box7_4235, undefined, t217450, uint32_t(5)); }), TX(242)}; invoke(t217448, NM(202), SITE(139546), t217449, uint32_t(2)); }); });
(void)({ const Value t217451 = P15_93781; ({ const Value t217452[] = {({ const Value t217453[] = {Value(7.6), Value(74.8), Value(1.1)}; call(G.ell_4234, undefined, t217453, uint32_t(3)); }), TX(2619), Value(0.8)}; invoke(t217451, NM(202), SITE(139547), t217452, uint32_t(3)); }); });
(void)({ const Value t217454 = P15_93781; ({ const Value t217455[] = {TX(11238), Value(92.0), Value(97.0), listed({listed({Value(0.0), TX(289), Value(0.0)}), listed({Value(1.0), TX(289), Value(0.45)})})}; invoke(t217454, NM(266), SITE(139548), t217455, uint32_t(4)); }); });
Value L3_93785 = TX(11239);
(void)({ const Value t217456 = P15_93781; ({ const Value t217457[] = {L3_93785, TX(242)}; invoke(t217456, NM(127), SITE(139549), t217457, uint32_t(2)); }); });
(void)({ const Value t217458 = P15_93781; ({ const Value t217459[] = {TX(47), TX(11240), listed({Value(150.0), Value(22.0), Value(22.0)})}; invoke(t217458, NM(287), SITE(139550), t217459, uint32_t(3)); }); });
(void)({ const Value t217460 = P15_93781; ({ const Value t217461[] = {TX(1937), TX(11241), listed({Value(196.0), Value(92.0), Value(22.0)})}; invoke(t217460, NM(287), SITE(139551), t217461, uint32_t(3)); }); });
(void)({ const Value t217462 = P15_93781; ({ const Value t217463[] = {TX(2595), TX(11242), listed({Value(176.0), Value(178.0), Value(176.0)})}; invoke(t217462, NM(287), SITE(139552), t217463, uint32_t(3)); }); });
for (Walk t217464(listed({Value(73.0), Value(75.0), Value(77.4), Value(79.4), Value(81.2), Value(89.0), Value(91.0)})); t217464.next();) { Value y_93789 = t217464.now();
(void)({ const Value t217465 = P15_93781; ({ const Value t217466[] = {glue({TX(260), Value((less(y_93789, Value(77.0), 0) ? 58.8 : 51.6)), TX(1), y_93789, TX(241), Value((66.0 + ((92.8 - num(y_93789)) * 0.66))), TX(1), y_93789}), Value(0.3), TX(8997), Value(0.55)}; invoke(t217465, NM(570), SITE(139553), t217466, uint32_t(4)); }); });
}
(void)({ const Value t217467 = P15_93781; ({ const Value t217468[] = {TX(11243), Value(0.25), TX(2603), Value(0.8)}; invoke(t217467, NM(570), SITE(139554), t217468, uint32_t(4)); }); });
(void)({ const Value t217469 = P15_93781; ({ const Value t217470[] = {L3_93785, Value(0.45), TX(2576), Value(0.8)}; invoke(t217469, NM(570), SITE(139555), t217470, uint32_t(4)); }); });
(void)({ const Value t217471 = P15_93781; ({ const Value t217472[] = {TX(11244), Value(0.5), TX(2576), Value(0.75)}; invoke(t217471, NM(570), SITE(139556), t217472, uint32_t(4)); }); });
Value S37_93786 = TX(11245);
(void)({ const Value t217473 = P15_93781; ({ const Value t217474[] = {S37_93786, TX(2581)}; invoke(t217473, NM(127), SITE(139557), t217474, uint32_t(2)); }); });
(void)({ const Value t217475 = P15_93781; ({ const Value t217476[] = {S37_93786, Value(53.0), Value(61.0), listed({listed({Value(0.0), TX(242), Value(0.5)}), listed({Value(0.6), TX(242), Value(0.0)}), listed({Value(1.0), listed({Value(88.0), Value(93.0), Value(97.0)}), Value(0.8)})})}; invoke(t217475, NM(1869), SITE(139558), t217476, uint32_t(4)); }); });
(void)({ const Value t217477 = P15_93781; ({ const Value t217478[] = {S37_93786, Value(0.4), TX(2576), Value(0.8)}; invoke(t217477, NM(570), SITE(139559), t217478, uint32_t(4)); }); });
Value N8_93787 = TX(11246);
(void)({ const Value t217479 = P15_93781; ({ const Value t217480[] = {N8_93787, Value(43.0), Value(58.0), listed({listed({Value(0.0), TX(356), Value(0.2)}), listed({Value(1.0), TX(1850), Value(0.8)})})}; invoke(t217479, NM(266), SITE(139560), t217480, uint32_t(4)); }); });
(void)({ const Value t217481 = P15_93781; ({ const Value t217482[] = {N8_93787, Value(0.35), TX(2576), Value(0.4)}; invoke(t217481, NM(204), SITE(139561), t217482, uint32_t(4)); }); });
(void)({ const Value t217483 = P15_93781; ({ const Value t217484[] = {({ const Value t217485[] = {Value(0.0), Value(50.8), Value(53.4), Value(12.4), Value(0.6)}; call(G.box7_4235, undefined, t217485, uint32_t(5)); }), TX(242)}; invoke(t217483, NM(202), SITE(139562), t217484, uint32_t(2)); }); });
(void)({ const Value t217486 = P15_93781; ({ const Value t217487[] = {Value(0.0), Value(50.8), Value(52.0), Value(11.0)}; invoke(t217486, NM(631), SITE(139563), t217487, uint32_t(4)); }); });
Value U2_93788 = ({ const Value t217488[] = {TX(11247)}; call(G.sym_4232, undefined, t217488, uint32_t(1)); });
(void)({ const Value t217489 = P15_93781; ({ const Value t217490[] = {U2_93788, TX(2581)}; invoke(t217489, NM(202), SITE(139564), t217490, uint32_t(2)); }); });
(void)({ const Value t217491 = P15_93781; ({ const Value t217492[] = {U2_93788, Value(23.0), Value(36.0), listed({listed({Value(0.0), TX(242), Value(0.8)}), listed({Value(0.7), TX(242), Value(0.0)}), listed({Value(1.0), listed({Value(84.0), Value(88.0), Value(92.0)}), Value(0.5)})})}; invoke(t217491, NM(266), SITE(139565), t217492, uint32_t(4)); }); });
(void)({ const Value t217493 = P15_93781; ({ const Value t217494[] = {TX(11248), TX(242)}; invoke(t217493, NM(202), SITE(139566), t217494, uint32_t(2)); }); });
return undefined;
}
// function 130844
Value w15919(const Call& c) { (void)c;     Value n3_94052 = c[0]; 
return Value(num(({ const Value t219380 = n3_94052; ({ const Value t219381[] = {Value(2.0)}; invoke(t219380, NM(195), SITE(140322), t219381, uint32_t(1)); }); })));
}
// wing2 136167
Value w16133(const Call& c) { Globals& G = *now_; (void)c;     Value P15_95424 = c[0]; Value x02_95425 = c[1]; Value x12_95426 = c[2]; Value y02_95427 = c[3]; Value y12_95428 = c[4]; Value h4_95429 = c[5]; Value s2_95430 = c[6]; Value t228898 = c[7]; if (t228898.undef()) t228898 = Value(object()); Value o_95431 = t228898; 
return ({ const Value t228899[] = {P15_95424, x02_95425, x12_95426, y02_95427, y12_95428, h4_95429, s2_95430, ({ Obj* t228900 = object(2); t228900->put(NM(54), Value(1.0)); copyInto(t228900, o_95431); Value{t228900}; })}; call(G.swell_4352, undefined, t228899, uint32_t(8)); });
}
// dot2 136766
Value w16218(const Call& c) { (void)c;     Value a2_95868 = c[0]; Value b_95869 = c[1]; 
return Value(({ double t229855 = ({ double t229853 = ({ Value t229851 = element(a2_95868, 0.0); (num(t229851) * num(element(b_95869, 0.0))); }); (t229853 + ({ Value t229852 = element(a2_95868, 1.0); (num(t229852) * num(element(b_95869, 1.0))); })); }); (t229855 + ({ Value t229854 = element(a2_95868, 2.0); (num(t229854) * num(element(b_95869, 2.0))); })); }));
}
// blown 136922
Value w16263(const Call& c) { Globals& G = *now_; (void)c;     Value s2_96053 = c[0]; const Value t230136 = c[1]; needObject(t230136); Value top3_96054 = get(t230136, NM(13), SITE(144206)); Value tail3_96055 = c[2]; 
(void)({ top3_96054; undefined; });
double y_96056 = 38.0;
(void)f16265((-13.0), 13.0, 0.0, 14.0, (-0.34), 0.3, TX(13502), s2_96053, y_96056);
(void)f16265((-17.0), 17.0, 13.0, 32.0, (-0.36), 0.3, TX(183), s2_96053, y_96056);
for (Walk t230137(listed({Value((-1.0)), Value(1.0)})); t230137.next();) { Value d_96071 = t230137.now();
{
double C6_96072 = std::cos((M_PI / 4.0));
(void)({ const Value t230138 = s2_96053; ({ const Value t230139[] = {listed({f16267((-9.0), 9.0, (-12.0), 7.0, (-0.33), d_96071, C6_96072, y_96056), f16267((-9.0), 9.0, (-12.0), 7.0, 0.28, d_96071, C6_96072, y_96056)}), TX(2602)}; invoke(t230138, NM(3346), SITE(144207), t230139, uint32_t(2)); }); });
(void)({ const Value t230140 = s2_96053; ({ const Value t230141[] = {listed({f16267((-7.0), 7.0, 7.0, 14.0, (-0.31), d_96071, C6_96072, y_96056), f16267((-7.0), 7.0, 7.0, 14.0, 0.26, d_96071, C6_96072, y_96056)}), TX(2619)}; invoke(t230140, NM(3346), SITE(144208), t230141, uint32_t(2)); }); });
{ double q3_96083 = 0.0;
for (; (q3_96083 < 4.0); (q3_96083 = (q3_96083 + 1.0))) {
{
double u_96084 = ((-0.24) + (q3_96083 * 0.13));
(void)({ const Value t230143 = s2_96053; ({ const Value t230144[] = {listed({listed({Value((num(d_96071) * 30.0)), Value((y_96056 + 30.0)), Value(f16264(Value(u_96084)))}), listed({Value((num(d_96071) * 40.0)), Value((y_96056 + 24.0)), Value(f16264(Value((u_96084 + 0.03))))}), listed({Value((num(d_96071) * 48.0)), Value((y_96056 + 28.0)), Value(f16264(Value((u_96084 + 0.08))))}), listed({Value((num(d_96071) * 53.0)), Value((y_96056 + 46.0)), Value(f16264(Value((u_96084 + 0.13))))})}), Value(2.5), TX(2619), made(SHAPE(2178), {TX(356)})}; invoke(t230143, NM(870), SITE(144209), t230144, uint32_t(4)); }); });
}
} }
}
}
(void)f16265((-13.0), 13.0, 44.0, 52.0, (-0.28), 0.24, TX(183), s2_96053, y_96056);
(void)f16265((-15.0), 15.0, 50.0, 70.0, (-0.3), 0.24, TX(2619), s2_96053, y_96056);
{ double e_96085 = 0.0;
for (; (e_96085 < 8.0); (e_96085 = (e_96085 + 1.0))) {
for (Walk t230146(listed({Value((-1.0)), Value(1.0)})); t230146.next();) { Value d_96086 = t230146.now();
(void)({ double t230147 = ((num(d_96086) * 15.6) - 0.7); double t230148 = ((num(d_96086) * 15.6) + 0.7); double t230149 = ((-0.27) + (e_96085 * 0.062)); f16265(t230147, t230148, 52.0, 68.0, t230149, ((-0.25) + (e_96085 * 0.062)), TX(13502), s2_96053, y_96056); });
}
} }
(void)f16265((-13.0), 13.0, 70.0, 74.0, (-0.24), 0.18, TX(13502), s2_96053, y_96056);
(void)({ const Value t230150 = s2_96053; ({ const Value t230151[] = {({ const Value t230152 = listed({listed({Value((-0.22)), Value(74.0)}), listed({Value(0.2), Value(74.0)})}); ({ const Value t230153[] = {Value(function(w16268, "", 1, {Value(y_96056)}, 2))}; invoke(t230152, NM(16), SITE(144210), t230153, uint32_t(1)); }); }), TX(46)}; invoke(t230150, NM(3346), SITE(144211), t230151, uint32_t(2)); }); });
for (Walk t230154(listed({Value((-8.4)), Value(0.0), Value(8.4)})); t230154.next();) { Value x_96088 = t230154.now();
(void)({ const Value t230155 = s2_96053; ({ const Value t230156[] = {listed({listed({x_96088, Value((y_96056 + 85.0)), Value(f16264(Value(0.19)))}), listed({x_96088, Value((y_96056 + 85.0)), Value(f16264(Value(0.215)))})}), Value(3.6), TX(356), made(SHAPE(1003), {Value(10.0)})}; invoke(t230155, NM(870), SITE(144212), t230156, uint32_t(4)); }); });
}
for (Walk t230157(listed({listed({Value(17.0), Value(8.0)}), listed({Value(60.0), Value(6.0)})})); t230157.next();) { const Value t230158 = listOf(t230157.now()); Value h4_96089 = element(t230158, 0.0); Value r_96090 = element(t230158, 1.0);
(void)({ const Value t230159 = s2_96053; ({ const Value t230160[] = {listed({listed({Value(0.0), add(Value(y_96056), h4_96089), Value(f16264(Value(0.3)))}), listed({Value(0.0), add(Value(y_96056), h4_96089), Value(f16264(Value(0.42)))})}), r_96090, TX(2619), made(SHAPE(1003), {Value(14.0)})}; invoke(t230159, NM(870), SITE(144213), t230160, uint32_t(4)); }); });
}
for (Walk t230161(listed({Value((-1.0)), Value(1.0)})); t230161.next();) { Value d_96091 = t230161.now();
(void)({ const Value t230162 = s2_96053; ({ const Value t230163[] = {Value(((num(d_96091) * 6.8) - 0.6)), Value(((num(d_96091) * 6.8) + 0.6)), Value((y_96056 + 17.0)), Value((y_96056 + 60.0)), Value(f16264(Value(0.41))), Value(f16264(Value(0.345))), TX(242)}; invoke(t230162, NM(113), SITE(144214), t230163, uint32_t(7)); }); });
}
(void)({ const Value t230164 = s2_96053; ({ const Value t230165[] = {listed({listed({Value((-14.0)), Value((y_96056 + 22.0)), Value(24.0)}), listed({Value((-14.0)), Value((y_96056 + 22.0)), Value(f16264(Value((-0.36))))})}), Value(9.0), TX(183), made(SHAPE(1003), {Value(10.0)})}; invoke(t230164, NM(870), SITE(144215), t230165, uint32_t(4)); }); });
Value a2_96059 = listed({Value(2.0), Value(118.0)}); Value b_96060 = listed({Value((-50.0)), Value(152.0)}); Value N8_96061 = ({ const Value t230166[] = {listed({Value(0.0), Value(({ Value t230167 = element(a2_96059, 0.0); (num(t230167) - num(element(b_96060, 0.0))); })), Value(({ Value t230168 = element(b_96060, 1.0); (num(t230168) - num(element(a2_96059, 1.0))); }))})}; call(G.unit_4378, undefined, t230166, uint32_t(1)); });
(void)({ const Value t230169 = s2_96053; ({ const Value t230170[] = {listed({listed({f16269((-50.0), a2_96059, 0.0, N8_96061), f16269(50.0, a2_96059, 0.0, N8_96061), f16269(50.0, a2_96059, 3.4, N8_96061), f16269((-50.0), a2_96059, 3.4, N8_96061)}), listed({f16269((-47.0), b_96060, 0.0, N8_96061), f16269(47.0, b_96060, 0.0, N8_96061), f16269(47.0, b_96060, 3.4, N8_96061), f16269((-47.0), b_96060, 3.4, N8_96061)})}), TX(387)}; invoke(t230169, NM(3346), SITE(144216), t230170, uint32_t(2)); }); });
return undefined;
}
// home 137340
Value w16312(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ Value t230551; t230551 = ({ const Value t230552 = get(self, NM(164), SITE(144668)); if (t230552.none()) goto L230550; invoke(t230552, NM(3357), SITE(144669), nullptr, uint32_t(0)); }); L230550: t230551; });
(void)({ Value t230554; t230554 = ({ const Value t230555 = get(self, NM(664), SITE(144670)); if (t230555.none()) goto L230553; invoke(t230555, NM(3357), SITE(144671), nullptr, uint32_t(0)); }); L230553: t230554; });
(void)({ const Value t230557 = ({ const Value t230556 = null; set(self, NM(664), t230556, SITE(144672)); t230556; }); set(self, NM(164), t230557, SITE(144673)); t230557; });
(void)({ const Value t230559 = ({ const Value t230558[] = {made(SHAPE(1697), {get(self, NM(4), SITE(144674))}), Value(function(w16313, "", 0, {self}, 2))}; construct(G.Maker_4393, t230558, uint32_t(2)); }); set(self, NM(265), t230559, SITE(144675)); t230559; });
(void)({ const bool t230560 = true; set(get(self, NM(265), SITE(144676)), NM(125), Value(t230560), SITE(144677)); t230560; });
if (truthy(get(self, NM(1311), SITE(144678)))) {
{
(void)({ const Value t230561 = get(self, NM(265), SITE(144679)); ({ const Value t230562[] = {({ Obj* t230563 = object(2); copyInto(t230563, get(self, NM(1311), SITE(144680))); t230563->put(NM(2492), get(self, NM(1872), SITE(144681))); Value{t230563}; })}; invoke(t230561, NM(54), SITE(144682), t230562, uint32_t(1)); }); });
}
}
(void)({ const Value t230564 = get(self, NM(218), SITE(144683)); invoke(t230564, NM(199), SITE(144684), nullptr, uint32_t(0)); });
(void)({ const Value t230565 = get(self, NM(326), SITE(144685)); invoke(t230565, NM(199), SITE(144686), nullptr, uint32_t(0)); });
(void)({ const Value t230566 = get(self, NM(785), SITE(144687)); invoke(t230566, NM(199), SITE(144688), nullptr, uint32_t(0)); });
return undefined;
}
// function 137697
Value w16353(const Call& c) { (void)c; const Value self = c.fn->held_()[5];  const Value K_96304 = c.fn->held_()[0]; const Value p_96334 = c.fn->held_()[1]; const Value b_96333 = c.fn->held_()[2]; const Value id_96339 = c.fn->held_()[3]; const Value g_96331 = c.fn->held_()[4];   
return ({ const Value t231020 = K_96304; ({ const Value t231021[] = {get(p_96334, NM(164), SITE(145099)), get(b_96333, NM(114), SITE(145100)), get(b_96333, NM(139), SITE(145101)), ({ Obj* t231022 = object(2); copyInto(t231022, get(p_96334, NM(143), SITE(145102))); t231022->put(NM(145), ({ const Value t231029 = ({ Value t231024; t231024 = ({ const Value t231027 = ({ const Value t231025 = get(self, NM(726), SITE(145103)); ({ const Value t231026[] = {id_96339}; invoke(t231025, NM(197), SITE(145104), t231026, uint32_t(1)); }); }); if (t231027.none()) goto L231023; get(t231027, NM(534), SITE(145105)); }); L231023: t231024; }); truthy(t231029) ? t231029 : Value(({ double t231028 = (less(get(g_96331, NM(131), SITE(145106)), Value(0.0), 1) ? 1.0 : (-1.0)); (t231028 * ((Jmod(num(get(b_96333, NM(382), SITE(145107))), 4.0) == 3.0) ? (-1.0) : 1.0)); })); })); Value{t231022}; })}; invoke(t231020, NM(1087), SITE(145108), t231021, uint32_t(4)); }); });
}
// function 138185
Value w16412(const Call& c) { (void)c;     Value a2_96742 = c[0]; Value b_96743 = c[1]; 
return Value(({ Value t231788 = get(b_96743, NM(78), SITE(145669)); (num(t231788) - num(get(a2_96742, NM(78), SITE(145670)))); }));
}
// constructor 138823
Value w16438(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value gl_96959 = c[0]; 
(void)({ const Value t232357 = gl_96959; set(self, NM(339), t232357, SITE(146184)); t232357; });
(void)({ const bool t232358 = false; set(self, NM(132), Value(t232358), SITE(146185)); t232358; });
(void)({ const Value t232359 = made(SHAPE(2209), {Value(6.0), Value(7.0), listed({Value(0.0), Value(0.0), Value(1.0), Value(0.0)}), listed({Value(0.0), Value(0.0), Value(1.0), Value(0.0)}), listed({Value(0.0), Value(0.0), Value(0.0), Value(1.0)}), listed({Value(0.0), Value(0.0), Value(0.0)})}); set(self, NM(3388), t232359, SITE(146186)); t232359; });
return self;
}
// gl2 140173
Value w16531(const Call& c) { (void)c;     Value A3_97512 = c[0]; 
return ((less(({ Value t233846; t233846 = ({ const Value t233847 = get(get(A3_97512, NM(339), SITE(147486)), NM(3370), SITE(147487)); if (t233847.none()) goto L233845; get(t233847, NM(3367), SITE(147488)); }); L233845: t233846; }), Value(0.02), 1) && ({ Value t233848 = get(get(get(A3_97512, NM(339), SITE(147489)), NM(3370), SITE(147490)), NM(3366), SITE(147491)); !equal(t233848, get(get(get(A3_97512, NM(339), SITE(147492)), NM(3370), SITE(147493)), NM(225), SITE(147494))); })) ? get(get(get(A3_97512, NM(339), SITE(147483)), NM(3370), SITE(147484)), NM(3366), SITE(147485)) : null);
}
// function 140515
Value w16569(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  const Value st4_97648 = c.fn->held_()[0]; const Value s2_97652 = c.fn->held_()[1]; const Value time_97657 = c.fn->held_()[2];   
return ({ const Value t234897 = get(self, NM(351), SITE(148447)); ({ const Value t234898[] = {st4_97648, s2_97652, time_97657}; invoke(t234897, NM(2125), SITE(148448), t234898, uint32_t(3)); }); });
}
// bars 140912
Value w16613(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value gl_97922 = c[0]; Value g_97923 = c[1]; Value s2_97924 = c[2]; Value me_97925 = c[3]; Value hd_97926 = c[4]; Value cock_97927 = c[5]; Value off3_97928 = c[6]; 
if ((!truthy(hd_97926) && !truthy(cock_97927))) {
return undefined;
}
double R5_97929 = (num(get(get(get(self, NM(4), SITE(148887)), NM(1810), SITE(148888)), NM(279), SITE(148889))) - 0.2); Value e_97930 = get(self, NM(954), SITE(148890)); double cx_97931 = std::cos(num(get(me_97925, NM(126), SITE(148891)))); double sx_97932 = std::sin(num(get(me_97925, NM(126), SITE(148892)))); Value m3_97933 = get(get(self, NM(4), SITE(148893)), NM(123), SITE(148894)); double X02_97934 = (num(s2_97924) - num(get(m3_97933, NM(78), SITE(148895)))); Value c2_97935 = listed({Value(0.9), Value(1.0), Value(0.94)});
(void)({ const double t235337 = 0.0; set(self, NM(3422), Value(t235337), SITE(148896)); t235337; });
Value put7_97936 = Value(function(w16614, "put7", 5, {e_97930, Value(sx_97932), Value(cx_97931), c2_97935, self}, 2));
{ double q2_97942 = ((std::ceil(((X02_97934 - 2.0) / 4.0)) * 4.0) + 2.0); double n3_97943 = 0.0;
for (; (n3_97943 < 6.0); (void)(q2_97942 = (q2_97942 + 4.0)), (n3_97943 = (n3_97943 + 1.0))) {
{
double D10_97944 = ({ double t235339 = (q2_97942 - X02_97934); (t235339 + (truthy(hd_97926) ? (-num(get(hd_97926, NM(139), SITE(148897)))) : 0.0)); });
if ((((D10_97944 <= 0.0) || ({ double t235340 = q2_97942; less(Value(t235340), add(get(m3_97933, NM(76), SITE(148898)), Value(12.0)), 1); })) || (q2_97942 < (-70.0)))) {
continue;
}
if (truthy(hd_97926)) {
{
double E2_97945 = 0.34; double u_97946 = (E2_97945 / ((E2_97945 + R5_97929) - (({ Value t235341 = element(e_97930, 1.0); (num(t235341) - num(get(me_97925, NM(8), SITE(148899)))); }) - E2_97945))); double z_97947 = (D10_97944 * u_97946); double a2_97948 = ({ Value t235344 = ({ const Value t235342[] = {Value(z_97947), Value(0.5), Value(0.56)}; call(G.ease_259, undefined, t235342, uint32_t(3)); }); (num(t235344) * (1.0 - num(({ const Value t235343[] = {Value(z_97947), Value(0.92), Value(1.05)}; call(G.ease_259, undefined, t235343, uint32_t(3)); })))); });
if ((a2_97948 > 0.01)) {
{ double i_97949 = (-4.0);
for (; (i_97949 <= 4.0); (i_97949 = (i_97949 + 1.0))) {
(void)({ const Value t235346[] = {Value(z_97947), Value(({ double t235347 = (((-num(off3_97928)) * u_97946) * 1.5); (t235347 + (i_97949 * 0.042)); })), Value(((num(element(e_97930, 1.0)) - E2_97945) + 0.02)), Value(0.09), Value((a2_97948 * 0.75))}; call(put7_97936, undefined, t235346, uint32_t(5)); });
} }
}
}
} else {
if ((D10_97944 < 7.0)) {
{
double p_97950 = (1.0 - (D10_97944 / 7.0)); double a2_97951 = ({ double t235350 = (0.12 * num(({ const Value t235348[] = {Value(p_97950), Value(0.0), Value(0.3)}; call(G.ease_259, undefined, t235348, uint32_t(3)); }))); (t235350 * (1.0 - num(({ const Value t235349[] = {Value(p_97950), Value(0.8), Value(1.0)}; call(G.ease_259, undefined, t235349, uint32_t(3)); })))); });
{ double i_97952 = (-5.0);
for (; (i_97952 <= 5.0); (i_97952 = (i_97952 + 1.0))) {
(void)({ const Value t235352 = self; ({ const Value t235353[] = {listed({({ Value t235354 = add(element(e_97930, 0.0), Value((sx_97932 * 0.8))); add(t235354, Value(((cx_97931 * i_97952) * 0.15))); }), Value(((num(element(e_97930, 1.0)) - 0.1) + (0.42 * p_97950))), Value(({ double t235355 = (num(element(e_97930, 2.0)) - (cx_97931 * 0.8)); (t235355 + ((sx_97932 * i_97952) * 0.15)); }))}), Value(0.24), c2_97935, Value((a2_97951 * 0.8))}; invoke(t235352, NM(975), SITE(148900), t235353, uint32_t(4)); }); });
} }
}
}
}
}
} }
if (!truthy(get(self, NM(3422), SITE(148901)))) {
return undefined;
}
(void)({ const Value t235356 = g_97923; ({ const Value t235357[] = {get(g_97923, NM(3319), SITE(148902))}; invoke(t235356, NM(1899), SITE(148903), t235357, uint32_t(1)); }); });
(void)({ const Value t235358 = g_97923; ({ const Value t235359[] = {Value(false)}; invoke(t235358, NM(1738), SITE(148904), t235359, uint32_t(1)); }); });
(void)({ const Value t235360 = g_97923; ({ const Value t235361[] = {get(g_97923, NM(3330), SITE(148905)), get(g_97923, NM(3375), SITE(148906))}; invoke(t235360, NM(3376), SITE(148907), t235361, uint32_t(2)); }); });
(void)({ const Value t235362 = gl_97922; ({ const Value t235363[] = {TX(13527)}; invoke(t235362, NM(760), SITE(148908), t235363, uint32_t(1)); }); });
(void)({ const Value t235364 = g_97923; ({ const Value t235365[] = {element(get(get(get(get(gl_97922, NM(254), SITE(148909)), NM(240), SITE(148910)), NM(569), SITE(148911)), NM(54), SITE(148912)), 0.0), Value(0.0), Value(0.0), Value(0.0)}; invoke(t235364, NM(1739), SITE(148913), t235365, uint32_t(4)); }); });
(void)({ const Value t235366 = gl_97922; ({ const Value t235367[] = {TX(13527), get(self, NM(3418), SITE(148914)), get(self, NM(3422), SITE(148915))}; invoke(t235366, NM(942), SITE(148916), t235367, uint32_t(3)); }); });
(void)({ const Value t235368 = g_97923; ({ const Value t235369[] = {Value(true)}; invoke(t235368, NM(1738), SITE(148917), t235369, uint32_t(1)); }); });
(void)({ const Value t235370 = g_97923; ({ const Value t235371[] = {get(g_97923, NM(3319), SITE(148918))}; invoke(t235370, NM(1737), SITE(148919), t235371, uint32_t(1)); }); });
(void)({ const Value t235372 = g_97923; ({ const Value t235373[] = {get(g_97923, NM(3330), SITE(148920)), get(g_97923, NM(3331), SITE(148921))}; invoke(t235372, NM(3376), SITE(148922), t235373, uint32_t(2)); }); });
return undefined;
}
// shade 141159
Value w16638(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value at15_98154 = c[0]; Value turn6_98155 = c[1]; Value sh3_98156 = c[2]; Value k_98157 = c[3]; 
Value gl_98158 = get(self, NM(339), SITE(149209)); Value g_98159 = get(gl_98158, NM(266), SITE(149210)); Value l_98160 = get(self, NM(3419), SITE(149211)); double X_98161 = (num(get(sh3_98156, NM(4), SITE(149212))) * 0.66); double Z6_98162 = (num(get(sh3_98156, NM(59), SITE(149213))) * 0.56); Value C6_98163 = listed({Value(0.02), Value(0.022), Value(0.025), k_98157});
double j_98164 = 0.0;
for (Walk t235785(G.CORN2_4562); t235785.next();) { const Value t235786 = listOf(t235785.now()); Value u_98165 = element(t235786, 0.0); Value v_98166 = element(t235786, 1.0);
for (Walk t235787(listed({Value(0.0)})); t235787.next();) { Value q2_98167 = t235787.now();
{
double x_98168 = (num(u_98165) * X_98161); Value z_98169 = ({ double t235789 = (num(v_98166) * Z6_98162); add(Value(t235789), (less(v_98166, Value(0.0), 1) ? ({ const Value t235788 = get(sh3_98156, NM(665), SITE(149214)); truthy(t235788) ? t235788 : Value(0.0); }) : Value(0.0))); });
(void)({ q2_98167; undefined; });
(void)({ double t235794 = ({ const double t235792 = j_98164; j_98164 = (t235792 + 1.0); t235792; }); ({ const Value t235793 = ({ Value t235791 = ({ Value t235790 = element(at15_98154, 0.0); add(t235790, Value((num(element(turn6_98155, 0.0)) * x_98168))); }); add(t235791, Value((num(element(turn6_98155, 8.0)) * num(z_98169)))); }); put(l_98160, Value(t235794), t235793); t235793; }); });
(void)({ double t235799 = ({ const double t235797 = j_98164; j_98164 = (t235797 + 1.0); t235797; }); ({ const Value t235798 = ({ Value t235796 = ({ Value t235795 = add(element(at15_98154, 1.0), Value(0.03)); add(t235795, Value((num(element(turn6_98155, 1.0)) * x_98168))); }); add(t235796, Value((num(element(turn6_98155, 9.0)) * num(z_98169)))); }); put(l_98160, Value(t235799), t235798); t235798; }); });
(void)({ double t235804 = ({ const double t235802 = j_98164; j_98164 = (t235802 + 1.0); t235802; }); ({ const Value t235803 = ({ Value t235801 = ({ Value t235800 = element(at15_98154, 2.0); add(t235800, Value((num(element(turn6_98155, 2.0)) * x_98168))); }); add(t235801, Value((num(element(turn6_98155, 10.0)) * num(z_98169)))); }); put(l_98160, Value(t235804), t235803); t235803; }); });
(void)({ const Value t235806 = u_98165; put(l_98160, Value(({ const double t235805 = j_98164; j_98164 = (t235805 + 1.0); t235805; })), t235806); t235806; });
(void)({ const Value t235808 = v_98166; put(l_98160, Value(({ const double t235807 = j_98164; j_98164 = (t235807 + 1.0); t235807; })), t235808); t235808; });
for (Walk t235809(C6_98163); t235809.next();) { Value c2_98170 = t235809.now();
(void)({ const Value t235811 = c2_98170; put(l_98160, Value(({ const double t235810 = j_98164; j_98164 = (t235810 + 1.0); t235810; })), t235811); t235811; });
}
}
}
}
(void)({ const Value t235812 = g_98159; ({ const Value t235813[] = {Value(false)}; invoke(t235812, NM(1738), SITE(149215), t235813, uint32_t(1)); }); });
(void)({ const Value t235814 = gl_98158; ({ const Value t235815[] = {TX(2452)}; invoke(t235814, NM(760), SITE(149216), t235815, uint32_t(1)); }); });
(void)({ const Value t235816 = g_98159; ({ const Value t235817[] = {element(get(get(get(get(gl_98158, NM(254), SITE(149217)), NM(572), SITE(149218)), NM(569), SITE(149219)), NM(54), SITE(149220)), 0.0), Value(0.0), Value(0.0), Value(0.0)}; invoke(t235816, NM(1739), SITE(149221), t235817, uint32_t(4)); }); });
(void)({ const Value t235818 = gl_98158; ({ const Value t235819[] = {TX(2452), l_98160, Value(j_98164)}; invoke(t235818, NM(942), SITE(149222), t235819, uint32_t(3)); }); });
(void)({ const Value t235820 = gl_98158; ({ const Value t235821[] = {TX(2452), l_98160, Value(j_98164)}; invoke(t235820, NM(942), SITE(149223), t235821, uint32_t(3)); }); });
(void)({ const Value t235822 = g_98159; ({ const Value t235823[] = {Value(true)}; invoke(t235822, NM(1738), SITE(149224), t235823, uint32_t(1)); }); });
return undefined;
}
// R4 141222
Value w16641(const Call& c) { (void)c;     Value n3_98200 = c[0]; 
return Value((Jround((num(n3_98200) * 100.0)) / 100.0));
}
// door 141572
Value w16700(const Call& c) { Globals& G = *now_; (void)c;     Value D10_98488 = c[0]; 
(void)({ const Value t236488 = D10_98488; ({ const Value t236489[] = {({ const Value t236490 = D10_98488; ({ const Value t236491[] = {Value(0.0), Value(60.0)}; invoke(t236490, NM(1205), SITE(149599), t236491, uint32_t(2)); }); }), listed({listed({Value(0.0), TX(242), Value(0.74)}), listed({Value(0.6), TX(242), Value(0.4)}), listed({Value(1.0), TX(242), Value(0.04)})})}; invoke(t236488, NM(266), SITE(149600), t236489, uint32_t(2)); }); });
(void)({ const Value t236492 = D10_98488; ({ const Value t236493[] = {TX(13600), listed({Value(30.0), Value(32.0), Value(34.0)})}; invoke(t236492, NM(202), SITE(149601), t236493, uint32_t(2)); }); });
(void)({ const Value t236494 = D10_98488; ({ const Value t236495[] = {TX(13601), Value(0.4), TX(242), Value(0.7)}; invoke(t236494, NM(204), SITE(149602), t236495, uint32_t(4)); }); });
(void)({ const Value t236496 = D10_98488; ({ const Value t236497[] = {({ const Value t236498 = D10_98488; ({ const Value t236499[] = {Value(4.0), Value(7.0), Value(13.0), Value(12.0), Value(1.0)}; invoke(t236498, NM(113), SITE(149603), t236499, uint32_t(5)); }); }), TX(242)}; invoke(t236496, NM(202), SITE(149604), t236497, uint32_t(2)); }); });
(void)({ const Value t236500 = D10_98488; ({ const Value t236501[] = {({ const Value t236502 = D10_98488; ({ const Value t236503[] = {Value(5.4), Value(8.2), Value(12.0), Value(10.2), Value(0.7)}; invoke(t236502, NM(113), SITE(149605), t236503, uint32_t(5)); }); }), TX(2619), Value(1.0), Value(1.3)}; invoke(t236500, NM(202), SITE(149606), t236501, uint32_t(4)); }); });
Value I2_98489 = TX(13602);
(void)({ const Value t236504 = D10_98488; ({ const Value t236505[] = {I2_98489, Value(0.4), TX(242), Value(0.6)}; invoke(t236504, NM(48), SITE(149607), t236505, uint32_t(4)); }); });
(void)({ const Value t236506 = D10_98488; ({ const Value t236507[] = {I2_98489, listed({listed({Value(0.0), TX(242), Value(0.3)}), listed({Value(1.0), TX(263), Value(0.08)})})}; invoke(t236506, NM(266), SITE(149608), t236507, uint32_t(2)); }); });
(void)({ const Value t236508 = D10_98488; ({ const Value t236509[] = {TX(13603), listed({Value(70.0), Value(73.0), Value(75.0)}), Value(1.0), Value(5.0)}; invoke(t236508, NM(202), SITE(149609), t236509, uint32_t(4)); }); });
(void)({ const Value t236510 = D10_98488; ({ const Value t236511[] = {TX(13604), Value(0.6), listed({Value(156.0), Value(161.0), Value(163.0)}), Value(0.55), Value(5.0)}; invoke(t236510, NM(204), SITE(149610), t236511, uint32_t(5)); }); });
(void)({ const Value t236512 = D10_98488; ({ const Value t236513[] = {TX(13605), Value(0.5), TX(242), Value(0.6)}; invoke(t236512, NM(204), SITE(149611), t236513, uint32_t(4)); }); });
(void)({ const Value t236514[] = {D10_98488, Value(5.0), Value(27.0), Value(6.6), listed({Value(34.0), Value(36.0), Value(38.0)})}; call(G.speaker_4571, undefined, t236514, uint32_t(5)); });
return undefined;
}
// door 142200
Value w16739(const Call& c) { (void)c;     Value D10_98604 = c[0]; 
(void)({ const Value t237278 = D10_98604; ({ const Value t237279[] = {({ const Value t237280 = D10_98604; ({ const Value t237281[] = {Value(0.0), Value(60.0)}; invoke(t237280, NM(1205), SITE(149973), t237281, uint32_t(2)); }); }), listed({listed({Value(0.0), TX(242), Value(0.82)}), listed({Value(0.6), TX(242), Value(0.5)}), listed({Value(1.0), TX(242), Value(0.06)})})}; invoke(t237278, NM(266), SITE(149974), t237279, uint32_t(2)); }); });
Value I2_98605 = TX(13720);
(void)({ const Value t237282 = D10_98604; ({ const Value t237283[] = {I2_98605, listed({Value(44.0), Value(47.0), Value(50.0)})}; invoke(t237282, NM(202), SITE(149975), t237283, uint32_t(2)); }); });
(void)({ const Value t237284 = D10_98604; ({ const Value t237285[] = {I2_98605, listed({listed({Value(0.0), TX(242), Value(0.6)}), listed({Value(1.0), TX(242), Value(0.0)})})}; invoke(t237284, NM(266), SITE(149976), t237285, uint32_t(2)); }); });
(void)({ const Value t237286 = D10_98604; ({ const Value t237287[] = {I2_98605, Value(0.5), TX(242), Value(0.8)}; invoke(t237286, NM(48), SITE(149977), t237287, uint32_t(4)); }); });
for (Walk t237288(listed({listed({Value(6.0), Value(8.0)}), listed({Value(20.0), Value(8.0)}), listed({Value(34.0), Value(8.0)}), listed({Value(48.0), Value(8.0)}), listed({Value(6.0), Value(22.0)}), listed({Value(6.0), Value(36.0)})})); t237288.next();) { const Value t237289 = listOf(t237288.now()); Value b_98606 = element(t237289, 0.0); Value h4_98607 = element(t237289, 1.0);
(void)({ const Value t237290 = D10_98604; ({ const Value t237291[] = {({ const Value t237292 = D10_98604; ({ const Value t237293[] = {b_98606, h4_98607, Value(0.6)}; invoke(t237292, NM(15), SITE(149978), t237293, uint32_t(3)); }); }), TX(2619)}; invoke(t237290, NM(202), SITE(149979), t237291, uint32_t(2)); }); });
}
(void)({ const Value t237294 = D10_98604; ({ const Value t237295[] = {TX(13721), Value(2.0), listed({Value(178.0), Value(38.0), Value(30.0)}), Value(1.0), Value(3.0)}; invoke(t237294, NM(204), SITE(149980), t237295, uint32_t(5)); }); });
(void)({ const Value t237296 = D10_98604; ({ const Value t237297[] = {({ const Value t237298 = D10_98604; ({ const Value t237299[] = {Value(8.0), Value(11.0), Value(13.0), Value(14.0), Value(0.8)}; invoke(t237298, NM(113), SITE(149981), t237299, uint32_t(5)); }); }), TX(242)}; invoke(t237296, NM(202), SITE(149982), t237297, uint32_t(2)); }); });
(void)({ const Value t237300 = D10_98604; ({ const Value t237301[] = {TX(13722), Value(0.9), TX(2619), Value(1.0), Value(2.0)}; invoke(t237300, NM(204), SITE(149983), t237301, uint32_t(5)); }); });
return undefined;
}
// heads 144129
Value w16897(const Call& c) { Globals& G = *now_; (void)c;     Value o_99259 = c[0]; 
return ({ const Value t239336[] = {o_99259, Value(G.STAND2_4666), Value((-2.0)), Value((-4.0)), TX(47), TX(47)}; call(G.pose2_4682, undefined, t239336, uint32_t(6)); });
}
// sweep 144189
Value w16906(const Call& c) { Globals& G = *now_; (void)c;     Value o_99283 = c[0]; Value u_99284 = c[1]; 
(void)({ const Value t239398[] = {o_99283, Value((G.STAND2_4666 - 0.05)), Value(20.0), Value(24.0), TX(13849), TX(1252)}; call(G.pose2_4682, undefined, t239398, uint32_t(6)); });
double s2_99285 = std::sin(((num(u_99284) * G.TAU62_4642) * 0.7));
(void)({ const Value t239399 = o_99283; const Value t239400 = Value(9.0); const Value t239401 = element(t239399, t239400); const Value t239402 = add(t239401, Value((0.12 * s2_99285))); put(t239399, t239400, t239402); t239402; });
(void)({ const Value t239403 = o_99283; const Value t239404 = Value(11.0); const Value t239405 = element(t239403, t239404); const Value t239406 = add(t239405, Value((0.1 * s2_99285))); put(t239403, t239404, t239406); t239406; });
(void)({ const double t239407 = 0.18; put(o_99283, Value(3.0), Value(t239407)); t239407; });
(void)({ const double t239408 = (-0.16); put(o_99283, Value(6.0), Value(t239408)); t239408; });
return undefined;
}
// hole 146032
Value w17008(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_100033 = c[0]; Value ox_100034 = c[1]; Value y_100035 = c[2]; Value k_100036 = c[3]; 
Value q2_100037 = get(self, NM(999), SITE(153560));
for (Walk t241921(get(q2_100037, NM(204), SITE(153561))); t241921.next();) { Value p_100038 = t241921.now();
(void)({ const Value t241922 = x_100033; ({ const Value t241923[] = {add(ox_100034, Value((num(element(p_100038, 0.0)) * num(k_100036)))), Value((num(y_100035) - (num(element(p_100038, 1.0)) * num(k_100036))))}; invoke(t241922, NM(186), SITE(153562), t241923, uint32_t(2)); }); });
}
{ Value i_100039 = lengthOf(get(q2_100037, NM(158), SITE(153563)), SITE(153564));
for (; truthy(({ const double t241925 = num(i_100039); i_100039 = Value((t241925 - 1.0)); t241925; })); ) {
(void)({ const Value t241926 = x_100033; ({ const Value t241927[] = {add(ox_100034, Value((num(element(({ Value t241928 = get(q2_100037, NM(158), SITE(153565)); element(t241928, i_100039); }), 0.0)) * num(k_100036)))), Value((num(y_100035) - (num(element(({ Value t241929 = get(q2_100037, NM(158), SITE(153566)); element(t241929, i_100039); }), 1.0)) * num(k_100036))))}; invoke(t241926, NM(186), SITE(153567), t241927, uint32_t(2)); }); });
} }
(void)({ const Value t241930 = x_100033; invoke(t241930, NM(185), SITE(153568), nullptr, uint32_t(0)); });
return undefined;
}
// function 147459
Value w17128(const Call& c) { Globals& G = *now_; (void)c;   const Value t_100830 = c.fn->held_()[0]; const Value b_100832 = c.fn->held_()[1]; const Value r_100831 = c.fn->held_()[2];  Value v_100834 = c[0]; const Value t243878 = listOf(c[1]); Value x_100835 = element(t243878, 0.0); Value y_100836 = element(t243878, 1.0); Value q2_100837 = element(t243878, 2.0); 
return ((((less(add(y_100836, Value((num(q2_100837) * 0.97))), t_100830, 1) && less(Value((num(y_100836) - num(q2_100837))), b_100832, 0)) && less(add(x_100835, q2_100837), v_100834, 1)) && less(Value((num(x_100835) - num(q2_100837))), r_100831, 0)) ? Value(Jmax(num(v_100834), num(add(add(x_100835, Value(std::sqrt(Jmax(0.0, ({ double t243880 = (num(q2_100837) * num(q2_100837)); (t243880 - Jpow(Jmax(0.0, (num(({ const Value t243879[] = {y_100836, t_100830, b_100832}; call(G.clamp21_4735, undefined, t243879, uint32_t(3)); })) - num(y_100836))), 2.0)); }))))), Value(6.0))))) : v_100834);
}
// function 148753
Value w17271(const Call& c) { (void)c;   const Value k_101374 = c.fn->held_()[0];  Value b2_101379 = c[0]; 
return ({ const Value t245874 = get(b2_101379, NM(18), SITE(157317)); ({ const Value t245875[] = {TX(2490), Value(equal(get(get(b2_101379, NM(80), SITE(157318)), NM(153), SITE(157319)), k_101374))}; invoke(t245874, NM(19), SITE(157320), t245875, uint32_t(2)); }); });
}
// function 150210
Value w17459(const Call& c) { (void)c;     Value e_101857 = c[0]; 
return Value((({ double t248012 = ({ Value t248009 = ({ Value t248006 = ({ const Value t248002 = e_101857; ({ const Value t248003[] = {TX(61)}; invoke(t248002, NM(54), SITE(159211), t248003, uint32_t(1)); }); }); add(t248006, Value((0.4 * num(({ const Value t248004 = e_101857; ({ const Value t248005[] = {Value(600.0)}; invoke(t248004, NM(218), SITE(159212), t248005, uint32_t(1)); }); }))))); }); (num(t248009) * num(({ const Value t248007 = e_101857; ({ const Value t248008[] = {Value((-1.0)), Value(4.0)}; invoke(t248007, NM(405), SITE(159213), t248008, uint32_t(2)); }); }))); }); (t248012 * num(add(Value(0.35), ({ const Value t248010 = e_101857; ({ const Value t248011[] = {Value(45.0), Value(215.0)}; invoke(t248010, NM(422), SITE(159214), t248011, uint32_t(2)); }); })))); }) * 0.8));
}
// function 150324
Value w17564(const Call& c) { Globals& G = *now_; (void)c;     Value e_101962 = c[0]; 
return Value(({ double t248780 = ({ Value t248779 = (equal(get(e_101962, NM(79), SITE(159561)), TX(62)) ? ({ const Value t248771[] = {e_101962, TX(14158), TX(8137), TX(14161)}; call(G.at13_4830, undefined, t248771, uint32_t(4)); }) : (equal(get(e_101962, NM(79), SITE(159560)), TX(146)) ? Value(({ Value t248776 = ({ const Value t248772 = e_101962; ({ const Value t248773[] = {TX(3405)}; invoke(t248772, NM(54), SITE(159558), t248773, uint32_t(1)); }); }); (num(t248776) * num(({ const Value t248774 = e_101962; ({ const Value t248775[] = {Value(100.0), Value(300.0)}; invoke(t248774, NM(422), SITE(159559), t248775, uint32_t(2)); }); }))); })) : ({ const Value t248777[] = {e_101962, TX(1988), TX(8608), TX(6938)}; call(G.at13_4830, undefined, t248777, uint32_t(4)); }))); (num(t248779) * num(({ const Value t248778[] = {e_101962, Value(7.0), Value(17.5)}; call(G.hours_4831, undefined, t248778, uint32_t(3)); }))); }); (t248780 * (equal(get(e_101962, NM(1981), SITE(159562)), Value(0.0)) ? 0.1 : 0.45)); }));
}
// function 150335
Value w17575(const Call& c) { Globals& G = *now_; (void)c;     Value e_101973 = c[0]; 
return Value((({ Value t248854 = (equal(get(e_101973, NM(79), SITE(159593)), TX(62)) ? ({ const Value t248846[] = {e_101973, TX(14174), TX(14160)}; call(G.at13_4830, undefined, t248846, uint32_t(3)); }) : ({ Value t248852 = ({ const Value t248847 = e_101973; ({ const Value t248848[] = {TX(187)}; invoke(t248847, NM(54), SITE(159589), t248848, uint32_t(1)); }); }); add(t248852, Value((equal(get(e_101973, NM(79), SITE(159592)), TX(146)) ? ({ Value t248851 = ({ const Value t248849 = e_101973; ({ const Value t248850[] = {TX(233)}; invoke(t248849, NM(54), SITE(159590), t248850, uint32_t(1)); }); }); (num(t248851) * (equal(get(e_101973, NM(404), SITE(159591)), TX(2160)) ? 0.4 : 1.0)); }) : 0.0))); })); (num(t248854) * num(({ const Value t248853[] = {get(e_101973, NM(1184), SITE(159594)), Value(0.35), Value(0.6)}; call(G.up3_4828, undefined, t248853, uint32_t(3)); }))); }) * 2.0));
}
// function 150538
Value w17714(const Call& c) { (void)c;     Value e_102120 = c[0]; 
return Value(({ Value t249635 = ({ const Value t249631 = e_102120; ({ const Value t249632[] = {TX(214), TX(61), TX(8377), TX(3405)}; invoke(t249631, NM(54), SITE(160005), t249632, uint32_t(4)); }); }); (num(t249635) * num(({ Value t249634 = ({ double t249633 = (num(get(e_102120, NM(3773), SITE(160006))) * 2.0); add(Value(t249633), get(e_102120, NM(3774), SITE(160007))); }); add(t249634, Value((0.3 * num(get(e_102120, NM(293), SITE(160008)))))); }))); }));
}
// function 150565
Value w17739(const Call& c) { Globals& G = *now_; (void)c;     Value e_102145 = c[0]; 
return Value(({ double t249809 = ({ double t249806 = ({ Value t249804 = ({ const Value t249800 = e_102145; ({ const Value t249801[] = {Value(165.0), Value(245.0), Value(8.0)}; invoke(t249800, NM(422), SITE(160104), t249801, uint32_t(3)); }); }); (num(t249804) * num(({ const Value t249802 = e_102145; ({ const Value t249803[] = {TX(214)}; invoke(t249802, NM(54), SITE(160105), t249803, uint32_t(1)); }); }))); }); (t249806 * num(({ const Value t249805[] = {get(e_102145, NM(302), SITE(160106)), Value(0.8), Value(2.5)}; call(G.up4_4850, undefined, t249805, uint32_t(3)); }))); }); (t249809 * num(({ Value t249808 = ({ Value t249807 = get(e_102145, NM(293), SITE(160107)); add(t249807, get(e_102145, NM(3774), SITE(160108))); }); add(t249808, Value((0.4 * num(get(e_102145, NM(352), SITE(160109)))))); }))); }));
}
// function 150839
Value w17808(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value m3_102284 = c.fn->held_()[0]; const Value b_102286 = c.fn->held_()[1];  Value i_102298 = c[0]; 
return Value((({ Value t250587 = get(i_102298, NM(116), SITE(160700)); equal(t250587, get(m3_102284, NM(975), SITE(160701))); }) && ({ double t250590 = ({ double t250589 = ({ Value t250588 = get(i_102298, NM(78), SITE(160702)); (num(t250588) - num(get(self, NM(1819), SITE(160703)))); }); Jhypot(t250589, num(get(i_102298, NM(139), SITE(160704)))); }); (t250590 < (num(b_102286) * 1.3)); })));
}
// signs 151023
Value w17840(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_102404 = c[0]; 
if ((equal(get(get(self, NM(247), SITE(161023)), NM(79), SITE(161024)), TX(34)) && !looseEqual(get(o_102404, NM(154), SITE(161025)), null))) {
{
for (Walk t250918(({ const Value t250919 = get(self, NM(484), SITE(161026)); truthy(t250919) ? t250919 : Value(array()); })); t250918.next();) { Value i_102417 = t250918.now();
if (equal(get(i_102417, NM(116), SITE(161027)), TX(2237))) {
{
double s2_102418 = (Jmod(num(({ Value t250920 = get(o_102404, NM(154), SITE(161028)); add(t250920, Value(Jmod(num(get(i_102417, NM(137), SITE(161029))), 240.0))); })), 240.0) - 96.0); double d_102419 = ({ double t250922 = ({ Value t250921 = get(i_102417, NM(78), SITE(161030)); (num(t250921) - num(get(self, NM(1819), SITE(161031)))); }); Jhypot({t250922, num(get(i_102417, NM(139), SITE(161032))), 300.0}); }); Value key7_102420 = add(TX(2237), Value(double(i32(num(get(i_102417, NM(78), SITE(161033)))) | i32(0.0))));
if ((((s2_102418 > (d_102419 / 343.0)) && (s2_102418 < ((d_102419 / 343.0) + 3.0))) && ({ Value t250924 = get(self, NM(153), SITE(161034)); less(t250924, ({ const Value t250923 = element(get(self, NM(2055), SITE(161035)), key7_102420); !t250923.none() ? t250923 : Value((-9.0)); }), 1); }))) {
{
(void)({ Value t250926 = get(self, NM(2055), SITE(161037)); ({ const Value t250925 = add(get(self, NM(153), SITE(161036)), Value(200.0)); put(t250926, key7_102420, t250925); t250925; }); });
Value L5_102421 = ({ const Value t250927 = self; ({ const Value t250928[] = {TX(14199)}; invoke(t250927, NM(3801), SITE(161038), t250928, uint32_t(1)); }); });
if (truthy(({ const Value t250929 = lengthOf(L5_102421, SITE(161039)); !truthy(t250929) ? t250929 : Value((d_102419 < 5000.0)); }))) {
{
(void)({ const Value t250930 = get(self, NM(143), SITE(161040)); ({ const Value t250931[] = {made(SHAPE(2372), {element(L5_102421, 0.0), TX(1558), get(i_102417, NM(78), SITE(161041)), get(i_102417, NM(139), SITE(161042)), Value(400.0), Value(Jmin(47.0, num(({ const Value t250932 = self; ({ const Value t250933[] = {Value(140.0), get(i_102417, NM(78), SITE(161043)), get(i_102417, NM(139), SITE(161044)), Value(300.0)}; invoke(t250932, NM(3800), SITE(161045), t250933, uint32_t(4)); }); })))), Value(1.0), Value(2.0)})}; invoke(t250930, NM(1037), SITE(161046), t250931, uint32_t(1)); }); });
(void)({ Value t250935; t250935 = ({ const Value t250936 = self; const Value t250937 = get(t250936, NM(1993), SITE(161047)); if (t250937.none()) goto L250934; ({ const Value t250938[] = {made(SHAPE(2373), {get(self, NM(153), SITE(161048)), TX(14199)})}; call(t250937, t250936, t250938, uint32_t(1)); }); }); L250934: t250935; });
}
}
}
}
}
}
}
}
}
Value e_102405 = get(self, NM(247), SITE(161049)); Value h4_102406 = get(o_102404, NM(133), SITE(161050));
if ((looseEqual(h4_102406, null) || !equal(get(e_102405, NM(79), SITE(161051)), TX(146)))) {
return undefined;
}
double q2_102407 = std::floor(((num(h4_102406) * 4.0) + 0.000001)); Value was_102408 = get(self, NM(407), SITE(161052));
(void)({ const double t250939 = q2_102407; set(self, NM(407), Value(t250939), SITE(161053)); t250939; });
if (truthy(({ const bool t250940 = (equal(was_102408, null) || !equal(Value(q2_102407), add(was_102408, Value(1.0)))); t250940 ? Value(t250940) : get(e_102405, NM(482), SITE(161054)); }))) {
return undefined;
}
double H6_102409 = Jmod((Jmod(num(h4_102406), 24.0) + 24.0), 24.0); double n3_102410 = Jround((H6_102409 * 4.0)); bool pupils_102411 = (((less(get(e_102405, NM(1981), SITE(161055)), Value(0.0), 1) && less(get(e_102405, NM(1981), SITE(161056)), Value(6.0), 0)) && !truthy(({ const Value t250941 = e_102405; ({ const Value t250942[] = {Value(203.0), Value(243.0), Value(1.0)}; invoke(t250941, NM(422), SITE(161057), t250942, uint32_t(3)); }); }))) && !truthy(({ const Value t250943 = e_102405; ({ const Value t250944[] = {Value(357.0), Value(7.0), Value(1.0)}; invoke(t250943, NM(422), SITE(161058), t250944, uint32_t(3)); }); }))); Value k_102412 = ((n3_102410 == 68.0) ? TX(14200) : (truthy(({ const bool t250947 = pupils_102411; !t250947 ? Value(t250947) : ({ const Value t250945 = listed({Value(34.0), Value(50.0), Value(62.0)}); ({ const Value t250946[] = {Value(n3_102410)}; invoke(t250945, NM(306), SITE(161059), t250946, uint32_t(1)); }); }); })) ? TX(14201) : null));
if ((!truthy(k_102412) || !truthy(lengthOf(({ const Value t250948 = self; ({ const Value t250949[] = {k_102412}; invoke(t250948, NM(3801), SITE(161060), t250949, uint32_t(1)); }); }), SITE(161061))))) {
return undefined;
}
Value at15_102413 = (equal(k_102412, TX(14200)) ? ({ const Value t250954 = ({ const Value t250950 = self; ({ const Value t250951[] = {Value(2600.0)}; invoke(t250950, NM(476), SITE(161062), t250951, uint32_t(1)); }); }); truthy(t250954) ? t250954 : (truthy(({ const Value t250952 = e_102405; ({ const Value t250953[] = {TX(61)}; invoke(t250952, NM(54), SITE(161065), t250953, uint32_t(1)); }); })) ? made(SHAPE(2374), {get(self, NM(1819), SITE(161063)), Value(700.0), Value(Jround((num(get(self, NM(1819), SITE(161064))) / 4000.0)))}) : null); }) : ({ const Value t250961 = ({ const Value t250955 = get(self, NM(484), SITE(161066)); ({ const Value t250956[] = {Value(function(w17841, "", 1, {self}, 2))}; invoke(t250955, NM(381), SITE(161067), t250956, uint32_t(1)); }); }); truthy(t250961) ? t250961 : (truthy(({ const Value t250960 = ({ const Value t250957 = e_102405; ({ const Value t250958[] = {TX(61), TX(214)}; invoke(t250957, NM(54), SITE(161069), t250958, uint32_t(2)); }); }); !truthy(t250960) ? t250960 : Value(less(({ const Value t250959[] = {Value(Jround((num(get(self, NM(1819), SITE(161070))) / 3000.0))), Value(71.0)}; call(G.hash_260, undefined, t250959, uint32_t(2)); }), Value(0.5), 0)); })) ? made(SHAPE(2374), {add(get(self, NM(1819), SITE(161068)), Value(200.0)), Value(640.0), Value(3.0)}) : null); }));
if (!truthy(at15_102413)) {
return undefined;
}
double L3_102414 = (equal(k_102412, TX(14200)) ? 112.0 : 106.0); Value one9_102415 = Value(function(w17842, "one9", 3, {k_102412, Value(L3_102414), self}, 2)); double z_102416 = Jmax(420.0, num(({ const Value t250962[] = {get(at15_102413, NM(139), SITE(161071))}; call(G.i__4860, undefined, t250962, uint32_t(1)); })));
(void)({ const Value t250963[] = {Value((num(get(at15_102413, NM(78), SITE(161072))) - 260.0)), Value(z_102416), Value(0.5)}; call(one9_102415, undefined, t250963, uint32_t(3)); });
if (equal(k_102412, TX(14200))) {
(void)({ const Value t250964[] = {add(get(at15_102413, NM(78), SITE(161073)), Value(520.0)), Value((z_102416 + 460.0)), Value((1.6 + (0.5 * num(({ const Value t250965[] = {({ const Value t250966 = get(at15_102413, NM(137), SITE(161074)); truthy(t250966) ? t250966 : Value(1.0); }), Value(72.0)}; call(G.hash_260, undefined, t250965, uint32_t(2)); })))))}; call(one9_102415, undefined, t250964, uint32_t(3)); });
}
(void)({ Value t250968; t250968 = ({ const Value t250969 = self; const Value t250970 = get(t250969, NM(1993), SITE(161075)); if (t250970.none()) goto L250967; ({ const Value t250971[] = {made(SHAPE(2375), {get(self, NM(153), SITE(161076)), k_102412, h4_102406})}; call(t250970, t250969, t250971, uint32_t(1)); }); }); L250967: t250968; });
return undefined;
}
// function 151773
Value w17918(const Call& c) { (void)c;   const Value s2_102719 = c.fn->held_()[0]; const Value f3_102720 = c.fn->held_()[1]; const Value g_102721 = c.fn->held_()[2];   
for (Walk t252132(listed({s2_102719, f3_102720, g_102721})); t252132.next();) { Value q2_102724 = t252132.now();
{ try {
(void)({ const Value t252134 = q2_102724; invoke(t252134, NM(3672), SITE(162178), nullptr, uint32_t(0)); });
}
 catch (Thrown& t252133) { (void)t252133; 
} }
}
return undefined;
}
// drop 151798
Value w17923(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value v_102731 = c[0]; Value t252159 = c[1]; if (t252159.undef()) t252159 = Value(0.3); Value s2_102732 = t252159; 
Value i_102733 = ({ const Value t252160 = get(self, NM(1396), SITE(162210)); ({ const Value t252161[] = {v_102731}; invoke(t252160, NM(383), SITE(162211), t252161, uint32_t(1)); }); });
if (less(i_102733, Value(0.0), 3)) {
(void)({ const Value t252162 = get(self, NM(1396), SITE(162212)); ({ const Value t252163[] = {i_102733, Value(1.0)}; invoke(t252162, NM(344), SITE(162213), t252163, uint32_t(2)); }); });
}
(void)({ const bool t252164 = true; set(v_102731, NM(2210), Value(t252164), SITE(162214)); t252164; });
if (truthy(get(v_102731, NM(790), SITE(162215)))) {
{ try {
Value a2_102734 = get(get(self, NM(2070), SITE(162216)), NM(3735), SITE(162217));
(void)({ const Value t252166 = get(get(v_102731, NM(790), SITE(162218)), NM(790), SITE(162219)); ({ const Value t252167[] = {a2_102734}; invoke(t252166, NM(3736), SITE(162220), t252167, uint32_t(1)); }); });
(void)({ const Value t252168 = get(get(v_102731, NM(790), SITE(162221)), NM(790), SITE(162222)); ({ const Value t252169[] = {Value(0.0), a2_102734, Value((num(s2_102732) / 4.0))}; invoke(t252168, NM(3737), SITE(162223), t252169, uint32_t(3)); }); });
(void)({ const Value t252170 = get(v_102731, NM(993), SITE(162224)); ({ const Value t252171[] = {add(a2_102734, Value((num(s2_102732) * 1.3)))}; invoke(t252170, NM(1085), SITE(162225), t252171, uint32_t(1)); }); });
}
 catch (Thrown& t252165) { (void)t252165; 
} }
}
return undefined;
}
// ctxOk 151847
Value w17933(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value((!!truthy(({ Value t252234; t252234 = ({ const Value t252235 = get(self, NM(203), SITE(162275)); if (t252235.none()) goto L252233; get(t252235, NM(2070), SITE(162276)); }); L252233: t252234; })) && !equal(get(get(get(self, NM(203), SITE(162277)), NM(2070), SITE(162278)), NM(550), SITE(162279)), TX(4624))));
}
// shape 151941
Value w17939(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value h4_102770 = ({ Value t252342 = G.HORN_4870; element(t252342, ({ const Value t252341 = get(self, NM(79), SITE(162421)); truthy(t252341) ? t252341 : TX(36); })); }); double n3_102771 = 1025.0; Value w_102772 = ({ const Value t252343[] = {Value(n3_102771)}; construct(global(NM(540), SITE(162422)), t252343, uint32_t(1)); });
(void)({ const Value t252344 = get(self, NM(79), SITE(162423)); set(self, NM(3836), t252344, SITE(162424)); t252344; });
{ double i_102773 = 0.0;
for (; (i_102773 < n3_102771); (i_102773 = (i_102773 + 1.0))) {
{
double x_102774 = (((i_102773 / (n3_102771 - 1.0)) * 2.0) - 1.0);
(void)({ double t252348 = i_102773; ({ const double t252347 = ({ double t252346 = std::tanh((num(get(h4_102770, NM(1925), SITE(162425))) * (x_102774 + ((0.12 * x_102774) * x_102774)))); (t252346 / std::tanh(num(get(h4_102770, NM(1925), SITE(162426))))); }); put(w_102772, Value(t252348), Value(t252347)); t252347; }); });
}
} }
(void)({ const Value t252349 = w_102772; set(get(self, NM(1344), SITE(162427)), NM(513), t252349, SITE(162428)); t252349; });
(void)({ Value t252351 = get(get(self, NM(3841), SITE(162430)), NM(3755), SITE(162431)); ({ const Value t252350 = get(h4_102770, NM(608), SITE(162429)); set(t252351, NM(527), t252350, SITE(162432)); t252350; }); });
(void)({ Value t252353 = get(get(self, NM(3842), SITE(162434)), NM(3755), SITE(162435)); ({ const double t252352 = (num(get(h4_102770, NM(608), SITE(162433))) * 0.8); set(t252353, NM(527), Value(t252352), SITE(162436)); t252352; }); });
(void)({ Value t252355 = get(get(self, NM(3837), SITE(162438)), NM(3755), SITE(162439)); ({ const double t252354 = (num(get(h4_102770, NM(608), SITE(162437))) * 1.3); set(t252355, NM(527), Value(t252354), SITE(162440)); t252354; }); });
(void)({ Value t252357 = get(get(self, NM(3844), SITE(162442)), NM(3755), SITE(162443)); ({ const Value t252356 = element(get(h4_102770, NM(620), SITE(162441)), 0.0); set(t252357, NM(527), t252356, SITE(162444)); t252356; }); });
(void)({ Value t252359 = get(get(self, NM(3844), SITE(162446)), NM(790), SITE(162447)); ({ const Value t252358 = element(get(h4_102770, NM(620), SITE(162445)), 1.0); set(t252359, NM(527), t252358, SITE(162448)); t252358; }); });
(void)({ Value t252361 = get(get(self, NM(3845), SITE(162450)), NM(3755), SITE(162451)); ({ const Value t252360 = get(h4_102770, NM(609), SITE(162449)); set(t252361, NM(527), t252360, SITE(162452)); t252360; }); });
(void)({ Value t252363 = get(get(self, NM(3846), SITE(162454)), NM(3755), SITE(162455)); ({ const double t252362 = (num(get(h4_102770, NM(609), SITE(162453))) * 1.15); set(t252363, NM(527), Value(t252362), SITE(162456)); t252362; }); });
(void)({ Value t252365 = get(get(self, NM(3787), SITE(162458)), NM(790), SITE(162459)); ({ const double t252364 = (num(get(h4_102770, NM(3787), SITE(162457))) * 2.0); set(t252365, NM(527), Value(t252364), SITE(162460)); t252364; }); });
return undefined;
}
// function 152148
Value w17953(const Call& c) { (void)c;   const Value b_102865 = c.fn->held_()[0];  Value q2_102876 = c[0]; 
return Value(({ Value t252703 = element(q2_102876, 0.0); equal(t252703, get(b_102865, NM(164), SITE(162776))); }));
}
// function 152276
Value w17969(const Call& c) { (void)c;   Box* r_102923 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value x_102958 = c[0]; Value n3_102959 = c[1]; 
double y_102960 = 0.0;
{ double i_102961 = 0.0;
for (; less(Value(i_102961), n3_102959, 0); (i_102961 = (i_102961 + 1.0))) {
(void)({ double t252905 = i_102961; ({ const double t252904 = (y_102960 = ({ double t252903 = y_102960; (t252903 + (0.32 * ({ double t252902 = f17964(r_102923); (t252902 - y_102960); }))); })); put(x_102958, Value(t252905), Value(t252904)); t252904; }); });
} }
return undefined;
}
// G17 152534
Value f17995(Value v_103056, Value c2_103048) { 
Value g_103057 = ({ const Value t253261 = c2_103048; invoke(t253261, NM(3753), SITE(163288), nullptr, uint32_t(0)); });
(void)({ const Value t253262 = v_103056; set(get(g_103057, NM(790), SITE(163289)), NM(527), t253262, SITE(163290)); t253262; });
return g_103057;
}
// four2 154220
Value w18187(const Call& c) { (void)c;     Value c2_103859 = c[0]; Value a2_103860 = c[1]; Value p_103861 = c[2]; Value b_103862 = c[3]; Value q2_103863 = c[4]; Value g_103864 = c[5]; Value r_103865 = c[6]; Value h4_103866 = c[7]; Value s2_103867 = c[8]; 
double u_103868 = ({ double t255675 = ({ double t255673 = (num(b_103862) - num(a2_103860)); (t255673 * (num(r_103865) - num(p_103861))); }); (t255675 - ({ double t255674 = (num(g_103864) - num(a2_103860)); (t255674 * (num(q2_103863) - num(p_103861))); })); }); double v_103869 = ({ double t255678 = ({ double t255676 = (num(g_103864) - num(a2_103860)); (t255676 * (num(s2_103867) - num(p_103861))); }); (t255678 - ({ double t255677 = (num(h4_103866) - num(a2_103860)); (t255677 * (num(r_103865) - num(p_103861))); })); });
if (((u_103868 + v_103869) > 0.0)) {
{
if ((equal(get(c2_103859, NM(339), SITE(165256)), Value(true)) && ((u_103868 * v_103869) >= 0.0))) {
return ({ const Value t255679 = c2_103859; ({ const Value t255680[] = {a2_103860, p_103861, b_103862, q2_103863, g_103864, r_103865, h4_103866, s2_103867}; invoke(t255679, NM(3882), SITE(165257), t255680, uint32_t(8)); }); });
}
(void)({ const Value t255681 = c2_103859; ({ const Value t255682[] = {a2_103860, p_103861}; invoke(t255681, NM(187), SITE(165258), t255682, uint32_t(2)); }); });
(void)({ const Value t255683 = c2_103859; ({ const Value t255684[] = {b_103862, q2_103863}; invoke(t255683, NM(186), SITE(165259), t255684, uint32_t(2)); }); });
(void)({ const Value t255685 = c2_103859; ({ const Value t255686[] = {g_103864, r_103865}; invoke(t255685, NM(186), SITE(165260), t255686, uint32_t(2)); }); });
(void)({ const Value t255687 = c2_103859; ({ const Value t255688[] = {h4_103866, s2_103867}; invoke(t255687, NM(186), SITE(165261), t255688, uint32_t(2)); }); });
}
} else {
{
if ((equal(get(c2_103859, NM(339), SITE(165262)), Value(true)) && ((u_103868 * v_103869) >= 0.0))) {
return ({ const Value t255689 = c2_103859; ({ const Value t255690[] = {a2_103860, p_103861, h4_103866, s2_103867, g_103864, r_103865, b_103862, q2_103863}; invoke(t255689, NM(3882), SITE(165263), t255690, uint32_t(8)); }); });
}
(void)({ const Value t255691 = c2_103859; ({ const Value t255692[] = {a2_103860, p_103861}; invoke(t255691, NM(187), SITE(165264), t255692, uint32_t(2)); }); });
(void)({ const Value t255693 = c2_103859; ({ const Value t255694[] = {h4_103866, s2_103867}; invoke(t255693, NM(186), SITE(165265), t255694, uint32_t(2)); }); });
(void)({ const Value t255695 = c2_103859; ({ const Value t255696[] = {g_103864, r_103865}; invoke(t255695, NM(186), SITE(165266), t255696, uint32_t(2)); }); });
(void)({ const Value t255697 = c2_103859; ({ const Value t255698[] = {b_103862, q2_103863}; invoke(t255697, NM(186), SITE(165267), t255698, uint32_t(2)); }); });
}
}
(void)({ const Value t255699 = c2_103859; invoke(t255699, NM(185), SITE(165268), nullptr, uint32_t(0)); });
return undefined;
}
// lay 154399
Value w18215(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value send2_103925 = c[0]; 
Value G17_103926 = get(self, NM(392), SITE(165504)); Value S37_103927 = ({ const Value t255962 = self; Value t255961 = get(t255962, NM(2117), SITE(165505)); if (!truthy(t255961)) { t255961 = Value(object()); set(t255962, NM(2117), t255961, SITE(165506)); } t255961; });
for (Walk t255963(listed({listed({Value(110.0), get(G17_103926, NM(1019), SITE(165507))}), listed({Value(111.0), get(G17_103926, NM(320), SITE(165508))}), listed({Value(118.0), get(G17_103926, NM(799), SITE(165509))}), listed({Value(119.0), get(G17_103926, NM(1937), SITE(165510))}), listed({Value(120.0), get(G17_103926, NM(1936), SITE(165511))}), listed({Value(121.0), get(G17_103926, NM(3685), SITE(165512))}), listed({Value(123.0), ({ const Value t255968 = ({ Value t255966; t255966 = ({ const Value t255967 = get(G17_103926, NM(1762), SITE(165513)); if (t255967.none()) goto L255965; element(t255967, 0.0); }); L255965: t255966; }); truthy(t255968) ? t255968 : Value(0.0); })}), listed({Value(124.0), ({ const Value t255972 = ({ Value t255970; t255970 = ({ const Value t255971 = get(G17_103926, NM(1762), SITE(165514)); if (t255971.none()) goto L255969; element(t255971, 1.0); }); L255969: t255970; }); truthy(t255972) ? t255972 : Value(0.0); })}), listed({Value(125.0), Value((truthy(({ Value t255974; t255974 = ({ const Value t255975 = get(self, NM(586), SITE(165515)); if (t255975.none()) goto L255973; get(t255975, NM(1067), SITE(165516)); }); L255973: t255974; })) ? 1.0 : 0.0))})})); t255963.next();) { const Value t255964 = listOf(t255963.now()); Value k_103928 = element(t255964, 0.0); Value v_103929 = element(t255964, 1.0);
if (!equal(element(S37_103927, k_103928), v_103929)) {
{
(void)({ const Value t255976 = v_103929; put(S37_103927, k_103928, t255976); t255976; });
(void)({ const Value t255977[] = {k_103928, v_103929}; call(send2_103925, undefined, t255977, uint32_t(2)); });
}
}
}
if (truthy(({ const Value t255979 = get(G17_103926, NM(320), SITE(165517)); !truthy(t255979) ? t255979 : Value((std::fabs(num(({ const Value t255978 = get(self, NM(1045), SITE(165518)); truthy(t255978) ? t255978 : Value(0.0); }))) > 2.0)); }))) {
{
double x_103930 = (num(({ const Value t255980 = get(self, NM(54), SITE(165519)); truthy(t255980) ? t255980 : Value(0.0); })) - 0.9);
(void)({ const Value t255981[] = {Value(112.0), Value(({ Value t255984 = get(G17_103926, NM(320), SITE(165520)); (num(t255984) - ({ Value t255983 = ({ double t255982 = Jmod(x_103930, num(get(G17_103926, NM(320), SITE(165521)))); add(Value(t255982), get(G17_103926, NM(320), SITE(165522))); }); Jmod(num(t255983), num(get(G17_103926, NM(320), SITE(165523)))); })); }))}; call(send2_103925, undefined, t255981, uint32_t(2)); });
}
}
return undefined;
}
// function 154511
Value w18230(const Call& c) { (void)c;   const Value w_104020 = c.fn->held_()[0];  Value v_104021 = c[0]; Value i_104022 = c[1]; 
return Value(Jmax(num(v_104021), num(element(w_104020, i_104022))));
}
// constructor 155151
Value w18314(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value world_104555 = c[0]; 
(void)({ const Value t257248 = world_104555; set(self, NM(4), t257248, SITE(166621)); t257248; });
(void)({ const double t257249 = 0.0; set(self, NM(706), Value(t257249), SITE(166622)); t257249; });
(void)({ const double t257250 = 0.0; set(self, NM(119), Value(t257250), SITE(166623)); t257250; });
(void)({ const double t257251 = 0.0; set(self, NM(569), Value(t257251), SITE(166624)); t257251; });
(void)({ const double t257252 = 0.0; set(self, NM(771), Value(t257252), SITE(166625)); t257252; });
(void)({ const double t257253 = 0.0; set(self, NM(1327), Value(t257253), SITE(166626)); t257253; });
(void)({ const Value t257254 = construct(G.Aside_1374, nullptr, uint32_t(0)); set(self, NM(2307), t257254, SITE(166627)); t257254; });
(void)({ const bool t257255 = false; set(self, NM(458), Value(t257255), SITE(166628)); t257255; });
(void)({ const bool t257256 = false; set(self, NM(1222), Value(t257256), SITE(166629)); t257256; });
(void)({ const bool t257257 = false; set(self, NM(391), Value(t257257), SITE(166630)); t257257; });
(void)({ const bool t257258 = false; set(self, NM(1235), Value(t257258), SITE(166631)); t257258; });
(void)({ const bool t257259 = false; set(self, NM(2950), Value(t257259), SITE(166632)); t257259; });
(void)({ const Value t257260 = null; set(self, NM(526), t257260, SITE(166633)); t257260; });
(void)({ const double t257261 = 0.0; set(self, NM(153), Value(t257261), SITE(166634)); t257261; });
(void)({ const Value t257262 = null; set(self, NM(1311), t257262, SITE(166635)); t257262; });
(void)({ const Value t257263 = null; set(self, NM(54), t257263, SITE(166636)); t257263; });
(void)({ const double t257264 = 0.0; set(self, NM(1423), Value(t257264), SITE(166637)); t257264; });
(void)({ const Value t257265 = made(SHAPE(2472), {TX(237), Value(0.0), Value(0.0), Value(false), Value((-1.0)), Value(0.0), Value(0.0), null}); set(self, NM(468), t257265, SITE(166638)); t257265; });
return self;
}
// clamp26 155652
Value w18345(const Call& c) { (void)c;     Value x_104734 = c[0]; Value t257886 = c[1]; if (t257886.undef()) t257886 = Value(0.0); Value a2_104735 = t257886; Value t257887 = c[2]; if (t257887.undef()) t257887 = Value(1.0); Value b_104736 = t257887; 
return (less(x_104734, a2_104735, 0) ? a2_104735 : (less(x_104734, b_104736, 1) ? b_104736 : x_104734));
}
// car 156554
Value w18433(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[3];  const Value i_105041 = c.fn->held_()[0]; const Value w_105039 = c.fn->held_()[1]; const Value H6_105051 = c.fn->held_()[2];  Value c2_105123 = c[0]; Value px3_105124 = c[1]; Value py2_105125 = c[2]; Value k_105126 = c[3]; Value pitch_105127 = c[4]; Value now4_105128 = c[5]; 
double half6_105129 = (({ Value t259727 = get(element(G.ART_971, i_105041), NM(716), SITE(169615)); (num(t259727) - num(get(element(G.ART_971, i_105041), NM(665), SITE(169616)))); }) / 2.0); Value sc_105130 = get(self, NM(2067), SITE(169617));
(void)({ const Value t259728 = c2_105123; invoke(t259728, NM(35), SITE(169618), nullptr, uint32_t(0)); });
(void)({ const Value t259729 = c2_105123; ({ const Value t259730[] = {px3_105124, py2_105125}; invoke(t259729, NM(201), SITE(169619), t259730, uint32_t(2)); }); });
(void)({ const Value t259731 = c2_105123; ({ const Value t259732[] = {Value((-num(pitch_105127)))}; invoke(t259731, NM(650), SITE(169620), t259732, uint32_t(1)); }); });
(void)({ const Value t259733 = c2_105123; ({ const Value t259734[] = {Value((-num(px3_105124))), Value((-num(py2_105125)))}; invoke(t259733, NM(201), SITE(169621), t259734, uint32_t(2)); }); });
Value o2_105131 = made(SHAPE(2304), {Value(function(w18434, "X", 1, {px3_105124, Value(half6_105129), k_105126, self}, 2)), py2_105125, k_105126, w_105039, H6_105051});
Value mo_105132 = get(self, NM(1376), SITE(169622)); Value A3_105133 = element(G.ART_971, i_105041);
if (truthy(get(mo_105132, NM(132), SITE(169623)))) {
(void)({ const Value t259735 = mo_105132; ({ const Value t259736[] = {c2_105123, px3_105124, py2_105125, k_105126, lengthOf(A3_105133, SITE(169624)), ({ const Value t259737 = self; invoke(t259737, NM(289), SITE(169625), nullptr, uint32_t(0)); })}; invoke(t259735, NM(665), SITE(169626), t259736, uint32_t(6)); }); });
}
(void)({ Value t259739 = get(sc_105130, NM(2476), SITE(169628)); ({ const bool t259738 = !truthy(get(self, NM(3943), SITE(169627))); set(t259739, NM(676), Value(t259738), SITE(169629)); t259738; }); });
(void)({ const Value t259740 = sc_105130; ({ const Value t259741[] = {c2_105123, o2_105131}; invoke(t259740, NM(1422), SITE(169630), t259741, uint32_t(2)); }); });
(void)({ const Value t259742 = sc_105130; ({ const Value t259743[] = {c2_105123, o2_105131, made(SHAPE(2514), {({ const Value t259744 = self; invoke(t259744, NM(289), SITE(169631), nullptr, uint32_t(0)); }), Value(less(({ Value t259746; t259746 = ({ const Value t259747 = get(self, NM(288), SITE(169632)); if (t259747.none()) goto L259745; get(t259747, NM(666), SITE(169633)); }); L259745: t259746; }), Value(0.05), 1)), ({ const Value t259748 = get(now4_105128, NM(269), SITE(169634)); truthy(t259748) ? t259748 : get(G.C_30, NM(39), SITE(169635)); }), get(now4_105128, NM(313), SITE(169636)), get(now4_105128, NM(225), SITE(169637)), get(mo_105132, NM(711), SITE(169638)), get(mo_105132, NM(487), SITE(169639))})}; invoke(t259742, NM(1072), SITE(169640), t259743, uint32_t(3)); }); });
if (truthy(({ const Value t259749 = get(mo_105132, NM(132), SITE(169641)); !truthy(t259749) ? t259749 : get(self, NM(482), SITE(169642)); }))) {
(void)({ const Value t259750 = mo_105132; ({ const Value t259751[] = {c2_105123, px3_105124, py2_105125, k_105126, lengthOf(A3_105133, SITE(169643)), get(A3_105133, NM(42), SITE(169644)), get(self, NM(1819), SITE(169645))}; invoke(t259750, NM(3948), SITE(169646), t259751, uint32_t(7)); }); });
}
(void)({ const Value t259752 = sc_105130; ({ const Value t259753[] = {c2_105123, o2_105131}; invoke(t259752, NM(387), SITE(169647), t259753, uint32_t(2)); }); });
(void)({ const Value t259754 = c2_105123; invoke(t259754, NM(40), SITE(169648), nullptr, uint32_t(0)); });
return undefined;
}
// ease12 157276
Value w18508(const Call& c) { Globals& G = *now_; (void)c;     Value a2_105454 = c[0]; Value b_105455 = c[1]; Value x_105456 = c[2]; 
Value u_105457 = ({ const Value t260262[] = {Value(({ double t260263 = (num(x_105456) - num(a2_105454)); (t260263 / (num(b_105455) - num(a2_105454))); }))}; call(G.clamp28_4988, undefined, t260262, uint32_t(1)); });
return Value(({ double t260264 = (num(u_105457) * num(u_105457)); (t260264 * (3.0 - (2.0 * num(u_105457)))); }));
}
// key 157444
Value w18542(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_105521 = c[0]; 
if (equal(k_105521, TX(14084))) {
(void)({ const Value t260468 = self; invoke(t260468, NM(981), SITE(170212), nullptr, uint32_t(0)); });
} else {
if (((equal(get(self, NM(1985), SITE(170213)), Value(0.0)) && equal(get(self, NM(1158), SITE(170214)), TX(14489))) && (equal(k_105521, TX(14490)) || equal(k_105521, TX(14491))))) {
(void)({ const Value t260469 = self; ({ const Value t260470[] = {Value((equal(k_105521, TX(14490)) ? (-1.0) : 1.0))}; invoke(t260469, NM(2453), SITE(170215), t260470, uint32_t(1)); }); });
} else {
if ((equal(k_105521, TX(14492)) || equal(k_105521, TX(14493)))) {
(void)({ const Value t260471 = self; ({ const Value t260472[] = {Value(1.0)}; invoke(t260471, NM(391), SITE(170216), t260472, uint32_t(1)); }); });
} else {
if ((equal(k_105521, TX(14494)) || equal(k_105521, TX(14495)))) {
(void)({ const Value t260473 = self; ({ const Value t260474[] = {Value((-1.0))}; invoke(t260473, NM(391), SITE(170217), t260474, uint32_t(1)); }); });
}
}
}
}
return undefined;
}
// clutch2 157865
Value w18570(const Call& c) { (void)c;     Value v_105712 = c[0]; 
return Value((less(v_105712, Value(0.2), 0) ? (num(v_105712) * 2.25) : (less(v_105712, Value(0.85), 0) ? (0.45 + (((num(v_105712) - 0.2) * 0.35) / 0.65)) : (0.8 + ((num(v_105712) - 0.85) / 0.75)))));
}
// log 158969
Value w18664(const Call& c) { (void)c;     Value x_105889 = c[0]; Value k_105890 = c[1]; 
return (equal(k_105890, TX(3301)) ? TX(14712) : TX(14713));
}
// with 159661
Value w18871(const Call& c) { Globals& G = *now_; (void)c;     Value x_106084 = c[0]; 
return made(SHAPE(2535), {glue({TX(15534), (truthy(({ const Value t261571[] = {x_106084}; call(G.comes_5038, undefined, t261571, uint32_t(1)); })) ? TX(15535) : TX(2))})});
}
// mixWear 160328
Value w18981(const Call& c) { (void)c;     Value car3_106265 = c[0]; 
return Value((!truthy(get(car3_106265, NM(750), SITE(171548))) ? 1.0 : (!truthy(get(get(car3_106265, NM(750), SITE(171546)), NM(1251), SITE(171547))) ? 1.6 : (equal(get(get(car3_106265, NM(750), SITE(171544)), NM(164), SITE(171545)), TX(14793)) ? 1.35 : 0.8))));
}
// atHome 160336
Value w18987(const Call& c) { (void)c;     Value e_106275 = c[0]; 
return Value((!truthy(e_106275) || (!truthy(get(e_106275, NM(1486), SITE(171566))) && !equal(get(e_106275, NM(57), SITE(171567)), TX(3327)))));
}
// final 161377
Value w19221(const Call& c) { Globals& G = *now_; (void)c;     Value s2_106664 = c[0]; Value id_106665 = c[1]; Value fd_106666 = c[2]; Value t262848 = c[3]; if (t262848.undef()) t262848 = TX(2952); Value who3_106667 = t262848; 
(void)({ const Value t262849[] = {s2_106664}; call(G.free2_5247, undefined, t262849, uint32_t(1)); });
Value c2_106668 = ({ const Value t262850[] = {s2_106664, id_106665}; call(G.own8_5174, undefined, t262850, uint32_t(2)); }); Value p_106669 = ({ const Value t262851[] = {({ Value t262853; t262853 = ({ const Value t262854 = c2_106668; if (t262854.none()) goto L262852; get(t262854, NM(141), SITE(172308)); }); L262852: t262853; }), who3_106667}; call(G.finalPrice_5253, undefined, t262851, uint32_t(2)); });
(void)({ const Value t262855[] = {({ const Value t262864 = ({ const Value t262862 = ({ const Value t262859 = ({ const Value t262856 = c2_106668; !truthy(t262856) ? t262856 : Value(!truthy(get(c2_106668, NM(1995), SITE(172309)))); }); !truthy(t262859) ? t262859 : Value(({ Value t262858 = get(c2_106668, NM(581), SITE(172310)); less(t262858, ({ const Value t262857[] = {s2_106664}; call(G.stamp2_5173, undefined, t262857, uint32_t(1)); }), 2); })); }); !truthy(t262862) ? t262862 : ({ const Value t262860 = listed({Value(0.92), Value(1.0), Value(1.1)}); ({ const Value t262861[] = {Value(num(fd_106666))}; invoke(t262860, NM(306), SITE(172311), t262861, uint32_t(1)); }); }); }); !truthy(t262864) ? t262864 : Value(({ Value t262863 = get(c2_106668, NM(2002), SITE(172312)); !equal(t262863, Value(num(fd_106666))); })); }), TX(15729)}; call(G.need2_5246, undefined, t262855, uint32_t(2)); });
(void)({ const Value t262865[] = {s2_106664, p_106669}; call(G.cash_5249, undefined, t262865, uint32_t(2)); });
if (equal(who3_106667, TX(2952))) {
(void)({ const Value t262866[] = {s2_106664}; call(G.evening_5248, undefined, t262866, uint32_t(1)); });
}
(void)({ double t262867 = (-num(p_106669)); f5338(s2_106664, Value(t262867), (equal(who3_106667, TX(2952)) ? TX(2991) : TX(3003))); });
(void)({ const double t262868 = num(fd_106666); set(c2_106668, NM(2002), Value(t262868), SITE(172313)); t262868; });
return undefined;
}
// finalNote 161847
Value w19278(const Call& c) { Globals& G = *now_; (void)c;     Value c2_106812 = c[0]; Value f3_106813 = c[1]; Value who3_106814 = c[2]; 
Value k_106815 = ({ Value t263500 = G.CARS4_5070; element(t263500, get(c2_106812, NM(141), SITE(172812))); }); Value best2_106816 = (less(get(k_106815, NM(790), SITE(172814)), Value(0.02), 1) ? get(k_106815, NM(2002), SITE(172813)) : Value(1.0));
if (truthy(get(c2_106812, NM(2003), SITE(172815)))) {
return (!equal(best2_106816, f3_106813) ? TX(15866) : (equal(f3_106813, Value(1.0)) ? TX(15867) : glue({TX(15868), ({ const Value t263501[] = {get(k_106815, NM(790), SITE(172816))}; call(G.sec5_5061, undefined, t263501, uint32_t(1)); }), TX(3320)})));
}
return (equal(who3_106814, TX(2952)) ? element(made(SHAPE(2561), {TX(15869), TX(15870), TX(15871)}), f3_106813) : element(made(SHAPE(2561), {glue({TX(15872), ({ const Value t263502[] = {get(c2_106812, NM(141), SITE(172817)), (equal(({ const Value t263503[] = {get(c2_106812, NM(141), SITE(172818))}; call(G.bodyOf_119, undefined, t263503, uint32_t(1)); }), Value(12.0)) ? TX(15873) : TX(15874)), TX(15875)}; call(G.by2_5087, undefined, t263502, uint32_t(3)); }), TX(15876)}), TX(15877), TX(15878)}), f3_106813));
}
// gapText 162512
Value w19315(const Call& c) { Globals& G = *now_; (void)c;     Value m3_106887 = c[0]; Value t_106888 = c[1]; Value e_106889 = c[2]; 
double v_106890 = (truthy(get(t_106888, NM(1939), SITE(172943))) ? (num(get(t_106888, NM(1939), SITE(172939))) / 3.6) : (truthy(get(t_106888, NM(2130), SITE(172942))) ? ({ double t263642 = (1.45 * num(({ Value t263641 = G.DISTM_5290; element(t263641, get(e_106889, NM(1374), SITE(172940))); }))); (t263642 / num(get(t_106888, NM(2130), SITE(172941)))); }) : 40.0)); double cm_106891 = Jround(((num(m3_106887) * v_106890) * 100.0));
return ((cm_106891 < 6.0) ? TX(15886) : ((cm_106891 < 100.0) ? glue({Value(cm_106891), TX(15887)}) : ({ const Value t263643[] = {get(e_106889, NM(141), SITE(172944)), TX(15888), TX(15889)}; call(G.by2_5087, undefined, t263643, uint32_t(3)); })));
}
// function 163028
Value w19375(const Call& c) { (void)c;     Value x_107017 = c[0]; Value y_107018 = c[1]; 
return Value(({ Value t264075 = ({ const Value t264073 = get(y_107018, NM(4026), SITE(173458)); !t264073.none() ? t264073 : Value(1000000000.0); }); (num(t264075) - num(({ const Value t264074 = get(x_107017, NM(4026), SITE(173459)); !t264074.none() ? t264074 : Value(1000000000.0); }))); }));
}
// function 163124
Value w19446(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_107101 = c.fn->held_()[0];  Value x_107151 = c[0]; 
return ({ const Value t264838[] = {get(element(G.GEAR_5175, x_107151), NM(65), SITE(174164)), listed({TX(2703), x_107151, get(c2_107101, NM(50), SITE(174165))}), made(SHAPE(2614), {get(element(G.GEAR_5175, x_107151), NM(508), SITE(174166)), glue({TX(16001), get(element(G.GEAR_5175, x_107151), NM(2133), SITE(174167)), TX(2873)})})}; call(G.ch_5316, undefined, t264838, uint32_t(3)); });
}
// par 163188
Value w19490(const Call& c) { Globals& G = *now_; (void)c;     Value i_107231 = c[0]; 
return element(get(element(G.T4_5075, i_107231), NM(1938), SITE(174492)), 2.0);
}
// STORIES 164811
Value w19706(const Call& c) { Globals& G = *now_; (void)c;      
return G.STORIES_5464;
}
// idle 164819
Value w19714(const Call& c) { Globals& G = *now_; (void)c;      
return G.idle2_7446;
}
// function 165609
Value w19804(const Call& c) { Globals& G = *now_; (void)c;     Value p2_107965 = c[0]; 
return ({ const Value t267088[] = {p2_107965, made(SHAPE(921), {TX(4143)})}; call(G.mug_1800, undefined, t267088, uint32_t(2)); });
}
// function 165619
Value w19806(const Call& c) { Globals& G = *now_; (void)c;   const double a2_107969 = num(c.fn->held_()[0]); const double R5_107970 = num(c.fn->held_()[1]);  Value p_107972 = c[0]; 
(void)({ const Value t267095 = p_107972; ({ const Value t267096[] = {Value((-0.025)), Value(0.0), Value(0.05), Value(0.5), TX(4050)}; invoke(t267095, NM(158), SITE(176399), t267096, uint32_t(5)); }); });
Value l_107974 = ({ const Value t267097 = listed({Value(0.0), Value(M_PI)}); ({ const Value t267098[] = {Value(function(w19808, "", 2, {Value(a2_107969)}, 2))}; invoke(t267097, NM(68), SITE(176400), t267098, uint32_t(1)); }); });
(void)f19807(element(l_107974, 0.0), a2_107969, R5_107970, p_107972);
(void)({ const Value t267099 = p_107972; ({ const Value t267100[] = {Value(0.0), Value(0.0), Value(0.075), TX(16562)}; invoke(t267099, NM(143), SITE(176401), t267100, uint32_t(4)); }); });
(void)({ const Value t267101 = p_107972; ({ const Value t267102[] = {Value(0.0), Value(0.0), Value(0.035), G.BRASS_5417}; invoke(t267101, NM(143), SITE(176402), t267102, uint32_t(4)); }); });
(void)f19807(element(l_107974, 1.0), a2_107969, R5_107970, p_107972);
return undefined;
}
// function 166431
Value w19949(const Call& c) { (void)c;     Value c2_108220 = c[0]; 
double u_108221 = (Jmod(num(get(c2_108220, NM(153), SITE(176844))), 27.0) / 5.0); const Value t267691 = c2_108220; needObject(t267691); Value P15_108222 = get(t267691, NM(794), SITE(176845)); Value V5_108223 = get(t267691, NM(561), SITE(176846)); Value X_108224 = get(t267691, NM(114), SITE(176847));
if (((u_108221 < 1.0) && !truthy(({ const Value t267692 = listed({TX(2045), TX(3387)}); ({ const Value t267693[] = {get(P15_108222, NM(1071), SITE(176848))}; invoke(t267692, NM(306), SITE(176849), t267693, uint32_t(1)); }); })))) {
{
double L3_108225 = ({ Value t267694 = get(P15_108222, NM(327), SITE(176850)); (num(t267694) - num(get(P15_108222, NM(12), SITE(176851)))); });
(void)({ const Value t267695 = get(c2_108220, NM(7), SITE(176852)); invoke(t267695, NM(35), SITE(176853), nullptr, uint32_t(0)); });
(void)({ const Value t267696 = get(c2_108220, NM(7), SITE(176854)); invoke(t267696, NM(180), SITE(176855), nullptr, uint32_t(0)); });
Value z0_108226 = ({ const Value t267697[] = {Value(({ Value t267698 = element(get(P15_108222, NM(473), SITE(176856)), 0.0); (num(t267698) - (equal(get(P15_108222, NM(1071), SITE(176857)), TX(1882)) ? 0.6 : 0.4)); }))}; call(X_108224, undefined, t267697, uint32_t(1)); }); Value bin_108227 = ({ const Value t267700 = get(get(P15_108222, NM(54), SITE(176858)), NM(3348), SITE(176859)); !truthy(t267700) ? t267700 : Value(Jmin(num(z0_108226), num(({ const Value t267699[] = {Value((num(get(get(get(P15_108222, NM(54), SITE(176860)), NM(3348), SITE(176861)), NM(7), SITE(176862))) - 0.04))}; call(X_108224, undefined, t267699, uint32_t(1)); })))); });
(void)({ const Value t267701 = get(c2_108220, NM(7), SITE(176863)); ({ const Value t267702[] = {Value(0.0), Value(0.0), ({ const Value t267703 = bin_108227; !t267703.none() ? t267703 : z0_108226; }), get(V5_108223, NM(119), SITE(176864))}; invoke(t267701, NM(245), SITE(176865), t267702, uint32_t(4)); }); });
if (truthy(({ const Value t267704 = bin_108227; !truthy(t267704) ? t267704 : Value(less(z0_108226, bin_108227, 1)); }))) {
(void)({ const Value t267705 = get(c2_108220, NM(7), SITE(176866)); ({ const Value t267706[] = {bin_108227, Value(0.0), Value((num(z0_108226) - num(bin_108227))), Value(({ Value t267707 = get(V5_108223, NM(119), SITE(176867)); (num(t267707) - (1.1 * num(get(V5_108223, NM(164), SITE(176868))))); }))}; invoke(t267705, NM(245), SITE(176869), t267706, uint32_t(4)); }); });
}
if (truthy(({ const Value t267708 = get(P15_108222, NM(2172), SITE(176870)); !truthy(t267708) ? t267708 : Value(!equal(get(P15_108222, NM(1071), SITE(176871)), TX(1882))); }))) {
(void)({ const Value t267709 = get(c2_108220, NM(7), SITE(176872)); ({ const Value t267710[] = {({ const Value t267711[] = {add(element(get(P15_108222, NM(473), SITE(176873)), 1.0), Value(0.4))}; call(X_108224, undefined, t267711, uint32_t(1)); }), Value(0.0), Value(Jmax(0.0, ({ Value t267714 = ({ const Value t267712[] = {Value((num(get(P15_108222, NM(2172), SITE(176874))) - 0.12))}; call(X_108224, undefined, t267712, uint32_t(1)); }); (num(t267714) - num(({ const Value t267713[] = {add(element(get(P15_108222, NM(473), SITE(176875)), 1.0), Value(0.4))}; call(X_108224, undefined, t267713, uint32_t(1)); }))); }))), get(V5_108223, NM(119), SITE(176876))}; invoke(t267709, NM(245), SITE(176877), t267710, uint32_t(4)); }); });
}
(void)({ const Value t267715 = get(c2_108220, NM(7), SITE(176878)); invoke(t267715, NM(317), SITE(176879), nullptr, uint32_t(0)); });
(void)({ const Value t267716 = get(c2_108220, NM(254), SITE(176880)); ({ const Value t267717[] = {({ const Value t267718[] = {Value(0.0)}; call(X_108224, undefined, t267718, uint32_t(1)); }), Value(({ Value t267719 = get(V5_108223, NM(119), SITE(176881)); (num(t267719) - (0.55 * num(get(V5_108223, NM(164), SITE(176882))))); })), Value(function(w19950, "", 1, {c2_108220, P15_108222, Value(L3_108225), Value(u_108221)}, 2))}; invoke(t267716, NM(54), SITE(176883), t267717, uint32_t(3)); }); });
(void)({ const Value t267720 = TX(382); set(get(c2_108220, NM(7), SITE(176884)), NM(27), t267720, SITE(176885)); t267720; });
(void)({ const Value t267721 = get(c2_108220, NM(7), SITE(176886)); invoke(t267721, NM(40), SITE(176887), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// function 166452
Value w19954(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_108235 = c.fn->held_()[0];  Value p2_108238 = c[0]; 
return ({ const Value t267761[] = {p2_108238, made(SHAPE(921), {q2_108235})}; call(G.mug_1800, undefined, t267761, uint32_t(2)); });
}
// function 168074
Value w20189(const Call& c) { (void)c;     Value a3_108876 = c[0]; Value b_108877 = c[1]; 
return (({ Value t269647 = element(b_108877, 0.0); less(t269647, element(a3_108876, 0.0), 1); }) ? b_108877 : a3_108876);
}
// function 168191
Value w20219(const Call& c) { Globals& G = *now_; (void)c;   const Value d_108923 = c.fn->held_()[0]; const Value o_108928 = c.fn->held_()[1]; const Value dx_108926 = c.fn->held_()[2]; const Value G17_108924 = c.fn->held_()[3]; const Value pitch_108925 = c.fn->held_()[4]; const Value j_108927 = c.fn->held_()[5];  Value p_108929 = c[0]; 
if (truthy(({ const Value t269738 = ({ Value t269736 = G.outside2_1843; element(t269736, get(d_108923, NM(164), SITE(178238))); }); !truthy(t269738) ? t269738 : Value(!truthy(({ const Value t269737 = get(o_108928, NM(1070), SITE(178239)); !truthy(t269737) ? t269737 : Value(equal(get(d_108923, NM(164), SITE(178240)), TX(4461))); }))); }))) {
(void)({ const Value t269739 = p_108929; ({ const Value t269740[] = {dx_108926, Value(0.0), Value(function(w20220, "", 1, {d_108923, G17_108924, pitch_108925, j_108927, o_108928}, 2))}; invoke(t269739, NM(458), SITE(178241), t269740, uint32_t(3)); }); });
}
if (equal(get(d_108923, NM(164), SITE(178242)), TX(1615))) {
(void)({ const Value t269741 = p_108929; ({ const Value t269742[] = {dx_108926, get(get(G17_108924, NM(653), SITE(178243)), NM(158), SITE(178244)), Value(function(w20221, "", 1, {G17_108924, j_108927}, 2)), pitch_108925}; invoke(t269741, NM(458), SITE(178245), t269742, uint32_t(4)); }); });
}
return undefined;
}
// function 169847
Value w20367(const Call& c) { Globals& G = *now_; (void)c;     Value c2_109340 = c[0]; 
const Value t270585 = c2_109340; needObject(t270585); Value P15_109341 = get(t270585, NM(794), SITE(178873)); Value g_109342 = ({ const Value t270586[] = {get(c2_109340, NM(1054), SITE(178874)), Value((num(get(P15_109341, NM(12), SITE(178875))) - 0.5))}; construct(G.Way2_5384, t270586, uint32_t(2)); }); Value h4_109343 = ({ const Value t270587[] = {TX(2958), get(P15_109341, NM(476), SITE(178876))}; construct(G.Way2_5384, t270587, uint32_t(2)); }); Value a2_109344 = get(P15_109341, NM(4081), SITE(178877));
(void)({ const Value t270590 = ({ const Value t270588 = g_109342; ({ const Value t270589[] = {a2_109344, Value(1.35)}; invoke(t270588, NM(1062), SITE(178878), t270589, uint32_t(2)); }); }); ({ const Value t270591[] = {Value(1.0)}; invoke(t270590, NM(801), SITE(178879), t270591, uint32_t(1)); }); });
Value t0_109345 = get(g_109342, NM(153), SITE(178880));
(void)({ const Value t270600 = ({ const Value t270598 = ({ const Value t270596 = ({ const Value t270594 = ({ const Value t270592 = g_109342; ({ const Value t270593[] = {TX(67), Value(3.0)}; invoke(t270592, NM(1066), SITE(178881), t270593, uint32_t(2)); }); }); ({ const Value t270595[] = {TX(1259), Value(0.8)}; invoke(t270594, NM(1066), SITE(178882), t270595, uint32_t(2)); }); }); ({ const Value t270597[] = {TX(1072), Value(3.0)}; invoke(t270596, NM(1066), SITE(178883), t270597, uint32_t(2)); }); }); ({ const Value t270599[] = {Value((num(get(P15_109341, NM(12), SITE(178884))) - 0.5)), Value(1.35)}; invoke(t270598, NM(1062), SITE(178885), t270599, uint32_t(2)); }); }); ({ const Value t270601[] = {Value(1.0)}; invoke(t270600, NM(76), SITE(178886), t270601, uint32_t(1)); }); });
(void)({ const Value t270610 = ({ const Value t270608 = ({ const Value t270606 = ({ const Value t270604 = ({ const Value t270602 = h4_109343; ({ const Value t270603[] = {Value((num(t0_109345) - 0.3))}; invoke(t270602, NM(1077), SITE(178887), t270603, uint32_t(1)); }); }); ({ const Value t270605[] = {Value((-1.0))}; invoke(t270604, NM(801), SITE(178888), t270605, uint32_t(1)); }); }); ({ const Value t270607[] = {TX(1273), Value(3.0)}; invoke(t270606, NM(1066), SITE(178889), t270607, uint32_t(2)); }); }); ({ const Value t270609[] = {TX(1253), Value(4.2), made(SHAPE(143), {TX(4382), TX(751)})}; invoke(t270608, NM(1066), SITE(178890), t270609, uint32_t(3)); }); }); invoke(t270610, NM(76), SITE(178891), nullptr, uint32_t(0)); });
return made(SHAPE(2660), {({ const Value t270611[] = {g_109342, h4_109343}; call(G.long2_5631, undefined, t270611, uint32_t(2)); }), listed({listed({add(t0_109345, Value(0.2)), TX(3386), TX(16896)}), listed({add(t0_109345, Value(3.2)), TX(2958), TX(16921)})}), Value(array()), Value(function(w20368, "at", 1, {h4_109343, g_109342}, 2))});
}
// function 169855
Value w20369(const Call& c) { Globals& G = *now_; (void)c;     Value c2_109347 = c[0]; 
const Value t270616 = c2_109347; needObject(t270616); Value P15_109348 = get(t270616, NM(794), SITE(178894)); Value G17_109349 = get(t270616, NM(452), SITE(178895)); double d_109350 = (truthy(get(G17_109349, NM(727), SITE(178896))) ? (-1.0) : 1.0); double x_109351 = (truthy(get(G17_109349, NM(727), SITE(178900))) ? (num(get(G17_109349, NM(1996), SITE(178897))) - 0.55) : ({ double t270617 = (num(get(G17_109349, NM(716), SITE(178898))) - 0.15); Jmin(t270617, num(add(get(G17_109349, NM(1996), SITE(178899)), Value(0.62)))); })); Value w_109352 = ({ const Value t270618[] = {TX(2958), get(P15_109348, NM(476), SITE(178901))}; construct(G.Way2_5384, t270618, uint32_t(2)); });
(void)({ const Value t270621 = ({ const Value t270619 = w_109352; ({ const Value t270620[] = {Value(x_109351)}; invoke(t270619, NM(1062), SITE(178902), t270620, uint32_t(1)); }); }); ({ const Value t270622[] = {Value((-d_109350))}; invoke(t270621, NM(801), SITE(178903), t270622, uint32_t(1)); }); });
Value t0_109353 = get(w_109352, NM(153), SITE(178904));
(void)({ const Value t270629 = ({ const Value t270627 = ({ const Value t270625 = ({ const Value t270623 = w_109352; ({ const Value t270624[] = {TX(4431), Value(4.0), made(SHAPE(143), {TX(4597), TX(4142)})}; invoke(t270623, NM(1066), SITE(178905), t270624, uint32_t(3)); }); }); ({ const Value t270626[] = {TX(70), Value(1.6)}; invoke(t270625, NM(1066), SITE(178906), t270626, uint32_t(2)); }); }); ({ const Value t270628[] = {get(P15_109348, NM(476), SITE(178907))}; invoke(t270627, NM(1062), SITE(178908), t270628, uint32_t(1)); }); }); invoke(t270629, NM(76), SITE(178909), nullptr, uint32_t(0)); });
return made(SHAPE(2660), {get(w_109352, NM(153), SITE(178910)), listed({listed({add(t0_109353, Value(3.0)), TX(2958), TX(16922)})}), Value(array()), Value(function(w20370, "at", 1, {w_109352, Value(x_109351), Value(d_109350), G17_109349, t0_109353}, 2))});
}
// function 171136
Value w20565(const Call& c) { Globals& G = *now_; (void)c;   const double up6_109833 = num(c.fn->held_()[0]); const Value G17_109825 = c.fn->held_()[1];  Value p3_109881 = c[0]; 
return ({ const Value t272567[] = {p3_109881, add(Value(up6_109833), get(G17_109825, NM(713), SITE(180757)))}; call(G.boxstand_1775, undefined, t272567, uint32_t(2)); });
}
// function 173057
Value w20872(const Call& c) { (void)c; const Value self = c.fn->held_()[0];     
(void)({ const Value t274979 = Value(object()); set(self, NM(4124), t274979, SITE(182531)); t274979; });
return undefined;
}
// skip 173133
Value w20881(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if ((!truthy(get(self, NM(132), SITE(182620))) || ({ Value t275060 = get(self, NM(153), SITE(182621)); less(t275060, ({ Value t275059 = G.END_5805; element(t275059, get(self, NM(132), SITE(182622))); }), 3); }))) {
return undefined;
}
(void)({ Value t275062; t275062 = ({ const Value t275063 = get(get(self, NM(3636), SITE(182623)), NM(1048), SITE(182624)); if (t275063.none()) goto L275061; invoke(t275063, NM(4091), SITE(182625), nullptr, uint32_t(0)); }); L275061: t275062; });
(void)({ const Value t275065 = ({ Value t275064 = G.END_5805; element(t275064, get(self, NM(132), SITE(182626))); }); set(self, NM(153), t275065, SITE(182627)); t275065; });
(void)({ const double t275066 = 99.0; set(self, NM(3732), Value(t275066), SITE(182628)); t275066; });
if ((equal(get(self, NM(132), SITE(182629)), TX(3086)) && !truthy(get(self, NM(362), SITE(182630))))) {
{
(void)({ const bool t275067 = true; set(self, NM(362), Value(t275067), SITE(182631)); t275067; });
(void)({ const double t275068 = (G.START4_5767 + 0.4); set(self, NM(4123), Value(t275068), SITE(182632)); t275068; });
(void)({ const double t275069 = 6.0; set(self, NM(2214), Value(t275069), SITE(182633)); t275069; });
}
}
(void)({ const bool t275070 = true; set(self, NM(1313), Value(t275070), SITE(182634)); t275070; });
(void)({ const Value t275071 = self; invoke(t275071, NM(2032), SITE(182635), nullptr, uint32_t(0)); });
return undefined;
}
// at15 173323
Value f20899(Value s2_110947, Value fx2_110948, Value fy2_110949, double X_110950, double Y_110951) { 
return made(SHAPE(2794), {s2_110947, Value((X_110950 - (num(fx2_110948) * num(s2_110947)))), Value((Y_110951 - (num(fy2_110949) * num(s2_110947))))});
}
// place 173350
Value w20903(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value id_110961 = c[0]; 
const Value t275359 = self; needObject(t275359); Value L3_110962 = get(t275359, NM(192), SITE(182946)); Value pd_110963 = get(t275359, NM(3901), SITE(182947)); Value q2_110964 = element(G.PLACES7_5790, id_110961); Value b_110965 = ({ const Value t275360 = q2_110964; ({ const Value t275361[] = {get(L3_110962, NM(188), SITE(182948)), get(self, NM(248), SITE(182949))}; invoke(t275360, NM(113), SITE(182950), t275361, uint32_t(2)); }); }); double z_110966 = (equal(id_110961, TX(3084)) ? 0.6 : 1.0); double k_110967 = (num(get(L3_110962, NM(4130), SITE(182951))) * num(pd_110963)); double hi_110968 = ({ double t275365 = G.HIGH9_5746; Jmin(t275365, ((({ double t275364 = ({ double t275363 = ({ Value t275362 = get(get(L3_110962, NM(2749), SITE(182952)), NM(203), SITE(182953)); (num(t275362) / num(get(L3_110962, NM(363), SITE(182954)))); }); Jmax(t275363, num((truthy(get(self, NM(479), SITE(182956))) ? Value(0.0) : get(L3_110962, NM(562), SITE(182955))))); }); (t275364 / num(get(L3_110962, NM(4130), SITE(182957)))); }) / z_110966) + 0.3)); }); double lo_110969 = ({ double t275366 = G.DEEP6_5747; Jmax(t275366, (((-num(get(L3_110962, NM(1717), SITE(182958)))) / z_110966) - 0.3)); }); Value c2_110970 = ({ const Value t275367 = self; ({ const Value t275368[] = {Value((({ Value t275369 = element(b_110965, 1.0); (num(t275369) - num(element(b_110965, 0.0))); }) * k_110967)), Value(((hi_110968 - lo_110969) * k_110967))}; invoke(t275367, NM(1535), SITE(182959), t275368, uint32_t(2)); }); }); Value x_110971 = ({ const Value t275370 = c2_110970; ({ const Value t275371[] = {TX(20)}; invoke(t275370, NM(43), SITE(182960), t275371, uint32_t(1)); }); }); Value p_110972 = ({ const Value t275372[] = {x_110971, Value(k_110967)}; construct(G.Pen5_5793, t275372, uint32_t(2)); });
(void)({ const Value t275373 = p_110972; ({ const Value t275374[] = {Value(((-num(element(b_110965, 0.0))) * k_110967)), Value((hi_110968 * k_110967)), Value(function(w20904, "", 1, {q2_110964, b_110965, self}, 2))}; invoke(t275373, NM(54), SITE(182961), t275374, uint32_t(3)); }); });
return made(SHAPE(2795), {c2_110970, b_110965, Value(hi_110968), Value(lo_110969)});
}
// function 173642
Value w20920(const Call& c) { (void)c;     Value p2_111142 = c[0]; 
return ({ const Value t275858 = p2_111142; ({ const Value t275859[] = {Value(0.0), Value(0.0), Value(1.02), TX(17302), Value(0.0)}; invoke(t275858, NM(143), SITE(183444), t275859, uint32_t(5)); }); });
}
// function 174333
Value w21035(const Call& c) { (void)c; const Value self = c.fn->held_()[6];  const double W9_111555 = num(c.fn->held_()[0]); const double H6_111556 = num(c.fn->held_()[1]); const double r_111557 = num(c.fn->held_()[2]); const Value q2_111547 = c.fn->held_()[3]; const Value tip2_111554 = c.fn->held_()[4]; const Value arm3_111548 = c.fn->held_()[5];  Value p3_111561 = c[0]; 
(void)({ const Value t276842 = p3_111561; ({ const Value t276843[] = {Value(W9_111555), Value(0.0), Value(function(w21036, "", 1, {Value(W9_111555), Value(H6_111556), Value(r_111557), q2_111547, tip2_111554, arm3_111548, self}, 2)), Value((((-num(tip2_111554)) * M_PI) / 2.0))}; invoke(t276842, NM(458), SITE(184116), t276843, uint32_t(4)); }); });
return undefined;
}
// live 175095
Value w21128(const Call& c) { Globals& G = *now_; (void)c;     Value p_112015 = c[0]; Value t_112016 = c[1]; 
bool dead2_112017 = less(t_112016, Value(1.9), 1); Value on13_112018 = ({ const Value t277919[] = {Value((1.0 - ((num(t_112016) - 1.9) * 6.0)))}; call(G.clamp52_5869, undefined, t277919, uint32_t(1)); }); double hit3_112019 = ({ double t277920 = (1.0 - (std::fabs((num(t_112016) - 3.62)) * 9.0)); Jmax(Jmax(0.0, t277920), (1.0 - (std::fabs((num(t_112016) - 4.37)) * 9.0))); });
(void)({ const Value t277921[] = {p_112015, Value(3.95), TX(2694), made(SHAPE(2809), {t_112016, Value((-1.0)), (less(t_112016, Value(5.0), 0) ? TX(1273) : TX(1258)), (less(t_112016, Value(5.0), 0) ? Value(0.0) : TX(1016))})}; call(G.man2_5878, undefined, t277921, uint32_t(4)); });
(void)({ const Value t277922[] = {p_112015, Value(1.55), TX(17555), made(SHAPE(2810), {TX(4145), TX(17556), TX(16620), Value(1.0), TX(17557), TX(16619), G.L_5876, t_112016, TX(951), (less(t_112016, Value(3.2), 0) ? made(SHAPE(1441), {Value(0.16), listed({Value(0.42), Value(((-0.3) + ((0.03 * num(({ const Value t277923[] = {Value((num(t_112016) * 13.0))}; call(G.sin9_5873, undefined, t277923, uint32_t(1)); }))) * (dead2_112017 ? 0.0 : 1.0))))}), listed({Value(0.36), Value((-0.32))}), Value(0.2)}) : (less(t_112016, Value(4.9), 0) ? made(SHAPE(1441), {Value(0.2), listed({Value(0.52), Value((0.18 - (0.32 * hit3_112019)))}), listed({Value(0.3), Value((-0.34))}), Value(0.2)}) : made(SHAPE(1441), {Value((-0.04)), listed({Value(0.04), Value((0.2 + (0.015 * num(({ const Value t277924[] = {Value((num(t_112016) * 9.0))}; call(G.sin9_5873, undefined, t277924, uint32_t(1)); })))))}), listed({Value((-0.02)), Value((-0.4))}), Value(0.15)})))})}; call(G.man2_5878, undefined, t277922, uint32_t(4)); });
(void)({ const Value t277925 = p_112015; ({ const Value t277926[] = {Value(1.85), Value(0.0), Value(function(w21129, "", 1, {Value(dead2_112017), Value(hit3_112019), on13_112018}, 2))}; invoke(t277925, NM(458), SITE(184696), t277926, uint32_t(3)); }); });
if (dead2_112017) {
(void)({ const Value t277927[] = {p_112015, t_112016, Value(2.7), Value(1.34), Value(6.0), Value(0.34), Value(0.1), listed({Value(96.0), Value(98.0), Value(100.0)}), Value((0.55 * num(({ const Value t277928[] = {Value(((num(t_112016) - 1.9) * 2.0))}; call(G.clamp52_5869, undefined, t277928, uint32_t(1)); })))), Value(0.22), Value(0.5)}; call(G.smoke5_5885, undefined, t277927, uint32_t(11)); });
}
return undefined;
}
// left 176030
Value f21288(Value p2_112418, double W9_112409, double H6_112410) { Globals& G = *now_; 
return ({ const Value t279082[] = {p2_112418, Value(W9_112409), Value(H6_112410), Value(10.0), Value(function(w21289, "", 1, {Value(W9_112409), Value(H6_112410)}, 2))}; call(G.page3_5901, undefined, t279082, uint32_t(5)); });
}
Value w21288(const Call& c) { (void)c; const double W9_112409 = num(c.fn->held_()[0]); const double H6_112410 = num(c.fn->held_()[1]); return Value(f21288(c[0], W9_112409, H6_112410)); }
// patch5 176366
Value w21319(const Call& c) { Globals& G = *now_; (void)c;     Value p_112509 = c[0]; Value a2_112510 = c[1]; Value b_112511 = c[2]; Value r_112512 = c[3]; Value c2_112513 = c[4]; Value old3_112514 = c[5]; 
(void)({ const Value t279276 = p_112509; ({ const Value t279277[] = {a2_112510, b_112511, r_112512, (truthy(old3_112514) ? TX(17748) : TX(7351)), (truthy(old3_112514) ? TX(17749) : G.INK4_1760), Value(0.003)}; invoke(t279276, NM(143), SITE(185326), t279277, uint32_t(6)); }); });
(void)({ const Value t279278 = p_112509; ({ const Value t279279[] = {a2_112510, b_112511, Value((num(r_112512) * 0.74)), c2_112513, Value(0.0)}; invoke(t279278, NM(143), SITE(185327), t279279, uint32_t(5)); }); });
(void)({ const Value t279280 = p_112509; ({ const Value t279281[] = {Value((num(a2_112510) - (num(r_112512) * 0.3))), Value((num(b_112511) - (num(r_112512) * 0.42))), Value((num(r_112512) * 0.2)), Value((num(r_112512) * 0.86)), (truthy(old3_112514) ? TX(17750) : TX(17751)), Value(0.0)}; invoke(t279280, NM(158), SITE(185328), t279281, uint32_t(6)); }); });
(void)({ const Value t279282 = p_112509; ({ const Value t279283[] = {Value((num(a2_112510) - (num(r_112512) * 0.06))), add(b_112511, Value((num(r_112512) * 0.16))), Value((num(r_112512) * 0.24)), Value((-1.6)), Value(1.6), (truthy(old3_112514) ? TX(17750) : TX(17751)), Value((num(r_112512) * 0.17))}; invoke(t279282, NM(196), SITE(185329), t279283, uint32_t(7)); }); });
if (truthy(old3_112514)) {
{
(void)({ const Value t279284 = p_112509; ({ const Value t279285[] = {listed({listed({Value((num(a2_112510) - (num(r_112512) * 0.6))), Value((num(b_112511) - (num(r_112512) * 0.3)))}), listed({add(a2_112510, Value((num(r_112512) * 0.1))), Value((num(b_112511) - (num(r_112512) * 0.62)))})}), TX(17752), Value(0.004)}; invoke(t279284, NM(204), SITE(185330), t279285, uint32_t(3)); }); });
(void)({ const Value t279286 = p_112509; ({ const Value t279287[] = {listed({listed({add(a2_112510, Value((num(r_112512) * 0.3))), add(b_112511, Value((num(r_112512) * 0.55)))}), listed({add(a2_112510, Value((num(r_112512) * 0.6))), add(b_112511, Value((num(r_112512) * 0.2)))})}), TX(17753), Value(0.004)}; invoke(t279286, NM(204), SITE(185331), t279287, uint32_t(3)); }); });
}
}
return undefined;
}
// function 176679
Value w21366(const Call& c) { Globals& G = *now_; (void)c;     Value p2_112729 = c[0]; 
return ({ const Value t279723[] = {p2_112729}; call(G.drum_1803, undefined, t279723, uint32_t(1)); });
}
// since 177736
Value w21537(const Call& c) { Globals& G = *now_; (void)c;     Value q2_113139 = c[0]; Value t_113140 = c[1]; Value t281064 = c[2]; if (t281064.undef()) t281064 = Value(0.0); Value a2_113141 = t281064; Value t281065 = c[3]; if (t281065.undef()) t281065 = Value(1.0); Value b_113142 = t281065; 
return (truthy(({ const Value t281067 = get(q2_113139, NM(553), SITE(186113)); truthy(t281067) ? t281067 : get(q2_113139, NM(1730), SITE(186114)); })) ? Value(1.0) : ({ const Value t281066[] = {t_113140, a2_113141, add(a2_113141, b_113142)}; call(G.st3_5825, undefined, t281066, uint32_t(3)); }));
}
// speck2 177759
Value w21542(const Call& c) { Globals& G = *now_; (void)c;     Value p_113158 = c[0]; Value w_113159 = c[1]; Value h4_113160 = c[2]; Value base10_113161 = c[3]; 
(void)({ const Value t281095 = p_113158; ({ const Value t281096[] = {Value((-0.1)), Value((-0.2)), add(w_113159, Value(0.2)), add(h4_113160, Value(0.4)), base10_113161, Value(0.0)}; invoke(t281095, NM(158), SITE(186138), t281096, uint32_t(6)); }); });
{ double i_113162 = 0.0;
for (; (i_113162 < 420.0); (i_113162 = (i_113162 + 1.0))) {
(void)({ const Value t281098 = p_113158; ({ const Value t281099[] = {Value((num(({ const Value t281100[] = {Value(1.0), Value(i_113162)}; call(G.hash_260, undefined, t281100, uint32_t(2)); })) * num(w_113159))), Value((num(({ const Value t281101[] = {Value(2.0), Value(i_113162)}; call(G.hash_260, undefined, t281101, uint32_t(2)); })) * num(h4_113160))), Value((0.006 * num(w_113159))), Value((0.004 * num(w_113159))), (truthy(Jmod(i_113162, 2.0)) ? TX(17879) : TX(18053)), Value(0.0)}; invoke(t281098, NM(158), SITE(186139), t281099, uint32_t(6)); }); });
} }
return undefined;
}
// carlanear 177823
Value w21557(const Call& c) { Globals& G = *now_; (void)c;     Value q2_113218 = c[0]; 
return ({ const Value t281212[] = {Value(2.0), Value(0.0), Value(function(w21558, "", 3, {}, 2)), made(SHAPE(2905), {listed({Value(232.0), Value(224.0), Value(212.0)}), listed({listed({Value(0.8), TX(4794), Value((-16.0)), Value(0.2), Value(0.7)}), listed({Value(2.8), TX(4793), Value((-15.0)), Value(0.1), Value(0.8)})}), Value(function(w21560, "live", 3, {}, 2))})}; call(G.FLAT3_5966, undefined, t281212, uint32_t(4)); });
}
// function 177833
Value w21562(const Call& c) { Globals& G = *now_; (void)c;     Value p2_113230 = c[0]; 
(void)({ const Value t281231 = p2_113230; ({ const Value t281232[] = {Value((-0.1)), Value(0.02), Value(G.w9_5973), Value(0.16), ({ const Value t281233 = p2_113230; ({ const Value t281234[] = {Value(0.0), Value(0.02), Value(0.0), Value(0.18), listed({Value(0.0), TX(4792)}), listed({Value(0.45), TX(4791)}), listed({Value(1.0), TX(4790)})}; invoke(t281233, NM(266), SITE(186199), t281234, uint32_t(7)); }); })}; invoke(t281231, NM(158), SITE(186200), t281232, uint32_t(5)); }); });
{ double i_113231 = 0.0;
for (; (i_113231 < 30.0); (i_113231 = (i_113231 + 1.0))) {
(void)({ const Value t281236 = p2_113230; ({ const Value t281237[] = {Value((num(({ const Value t281238[] = {Value(i_113231), Value(3.0)}; call(G.hash_260, undefined, t281238, uint32_t(2)); })) * 2.0)), Value((0.04 + (0.12 * num(({ const Value t281239[] = {Value(i_113231), Value(4.0)}; call(G.hash_260, undefined, t281239, uint32_t(2)); }))))), Value((0.02 + (0.04 * num(({ const Value t281240[] = {Value(i_113231), Value(5.0)}; call(G.hash_260, undefined, t281240, uint32_t(2)); }))))), Value((0.008 + (0.012 * num(({ const Value t281241[] = {Value(i_113231), Value(6.0)}; call(G.hash_260, undefined, t281241, uint32_t(2)); }))))), (truthy(Jmod(i_113231, 3.0)) ? TX(17769) : TX(17770)), Value(0.0)}; invoke(t281236, NM(247), SITE(186201), t281237, uint32_t(6)); }); });
} }
return undefined;
}
// bikedown 178088
Value w21617(const Call& c) { Globals& G = *now_; (void)c;     Value q2_113406 = c[0]; 
return ({ const Value t281696[] = {Value(1.9), Value(0.1), Value(function(w21618, "", 4, {}, 2)), made(SHAPE(2915), {listed({Value(76.0), Value(84.0), Value(110.0)}), listed({listed({Value(1.2), Value(0.35), Value(1.1), Value(0.6), listed({Value(255.0), Value(240.0), Value(206.0)}), Value(0.85)})}), listed({listed({Value(0.2), TX(4007), Value((-8.0)), Value(0.5)}), listed({Value(1.2), TX(4475), Value((-14.0)), Value(0.5)}), listed({Value(1.7), TX(4475), Value((-16.0)), Value(0.5)}), listed({Value(2.3), TX(4475), Value((-18.0)), Value(0.5)}), listed({Value(3.0), TX(4475), Value((-21.0)), Value(0.5)})}), Value(function(w21620, "live", 3, {}, 2)), Value(function(w21622, "over", 2, {}, 2))})}; call(G.FLAT3_5966, undefined, t281696, uint32_t(4)); });
}
// function 178286
Value w21665(const Call& c) { Globals& G = *now_; (void)c;     Value p_113548 = c[0]; Value w_113549 = c[1]; Value h4_113550 = c[2]; Value q3_113551 = c[3]; 
(void)({ const Value t282002[] = {p_113548, w_113549, h4_113550, TX(18207)}; call(G.boards10_5978, undefined, t282002, uint32_t(4)); });
(void)({ const Value t282003 = p_113548; ({ const Value t282004[] = {Value(0.42), Value((num(h4_113550) / 2.0)), Value(function(w21666, "", 1, {q3_113551}, 2)), Value((-0.05))}; invoke(t282003, NM(458), SITE(186563), t282004, uint32_t(4)); }); });
return undefined;
}
// frame 178971
Value w21777(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_113872 = c[0]; 
if (truthy(get(self, NM(132), SITE(187365)))) {
(void)({ const Value t283011 = get(self, NM(1433), SITE(187366)); ({ const Value t283012[] = {dt_113872}; invoke(t283011, NM(298), SITE(187367), t283012, uint32_t(1)); }); });
} else {
(void)({ const Value t283013 = get(self, NM(3941), SITE(187368)); ({ const Value t283014[] = {dt_113872}; invoke(t283013, NM(298), SITE(187369), t283014, uint32_t(1)); }); });
}
return undefined;
}
// open 179098
Value w21809(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (truthy(get(G.Runs_5336, NM(1552), SITE(187493)))) {
{
(void)({ const Value t283168 = get(G.Runs_5336, NM(1552), SITE(187494)); set(self, NM(1552), t283168, SITE(187495)); t283168; });
(void)({ const Value t283169 = TX(2); set(G.Runs_5336, NM(1552), t283169, SITE(187496)); t283169; });
}
}
(void)({ const Value t283172 = ({ const Value t283170 = get(get(self, NM(3636), SITE(187497)), NM(1555), SITE(187498)); ({ const Value t283171[] = {TX(4868), null}; invoke(t283170, NM(197), SITE(187499), t283171, uint32_t(2)); }); }); set(self, NM(78), t283172, SITE(187500)); t283172; });
if (truthy(({ const Value t283174 = get(self, NM(78), SITE(187501)); !truthy(t283174) ? t283174 : Value(({ Value t283173 = get(get(self, NM(78), SITE(187502)), NM(188), SITE(187503)); !equal(t283173, Value(G.VERSION_5052)); })); }))) {
(void)({ const Value t283175 = f5531(get(self, NM(78), SITE(187504))); set(self, NM(78), t283175, SITE(187505)); t283175; });
}
if (truthy(get(self, NM(78), SITE(187506)))) {
(void)f5525(get(self, NM(78), SITE(187507)));
}
(void)({ const Value t283176 = self; invoke(t283176, NM(1046), SITE(187508), nullptr, uint32_t(0)); });
(void)({ const Value t283177 = listed({TX(2964)}); set(self, NM(54), t283177, SITE(187509)); t283177; });
if (truthy(({ Value t283179; t283179 = ({ const Value t283181 = ({ const Value t283180 = get(self, NM(78), SITE(187510)); if (t283180.none()) goto L283178; get(t283180, NM(2113), SITE(187511)); }); if (t283181.none()) goto L283178; get(t283181, NM(1019), SITE(187512)); }); L283178: t283179; }))) {
{
(void)eraseName(get(get(self, NM(78), SITE(187513)), NM(2113), SITE(187514)), NM(1019));
(void)({ const Value t283183 = ({ Value t283182 = get(self, NM(78), SITE(187515)); f5481(t283182, made(SHAPE(2946), {null, Value(0.0)})); }); set(self, NM(78), t283183, SITE(187516)); t283183; });
(void)({ const Value t283184 = self; invoke(t283184, NM(35), SITE(187517), nullptr, uint32_t(0)); });
(void)({ const Value t283185 = TX(18334); set(self, NM(1552), t283185, SITE(187518)); t283185; });
}
}
(void)({ const Value t283186 = null; set(self, NM(328), t283186, SITE(187519)); t283186; });
(void)({ const Value t283187 = self; invoke(t283187, NM(2181), SITE(187520), nullptr, uint32_t(0)); });
(void)({ const Value t283188 = get(self, NM(4150), SITE(187521)); invoke(t283188, NM(1075), SITE(187522), nullptr, uint32_t(0)); });
if (!truthy(get(self, NM(78), SITE(187523)))) {
(void)({ const Value t283189 = self; invoke(t283189, NM(1955), SITE(187524), nullptr, uint32_t(0)); });
}
if (truthy(get(get(self, NM(539), SITE(187525)), NM(132), SITE(187526)))) {
(void)({ const Value t283190 = get(self, NM(539), SITE(187527)); invoke(t283190, NM(981), SITE(187528), nullptr, uint32_t(0)); });
}
if (truthy(get(get(self, NM(2409), SITE(187529)), NM(132), SITE(187530)))) {
(void)({ const Value t283191 = get(self, NM(2409), SITE(187531)); invoke(t283191, NM(981), SITE(187532), nullptr, uint32_t(0)); });
}
(void)({ const Value t283192 = self; invoke(t283192, NM(334), SITE(187533), nullptr, uint32_t(0)); });
return undefined;
}
// event 179535
Value w21895(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value v_114091 = c[0]; 
Value s2_114092 = get(self, NM(78), SITE(188442)); Value cars6_114093 = get(v_114091, NM(2034), SITE(188443)); Value out10_114094 = listed({({ const Value t284001 = self; invoke(t284001, NM(2151), SITE(188444), nullptr, uint32_t(0)); }), glue({TX(18426), ({ const Value t284002[] = {get(v_114091, NM(39), SITE(188445))}; call(G.h3_5999, undefined, t284002, uint32_t(1)); }), TX(2722)})}); Value can5_114095 = ({ const Value t284005 = ({ const Value t284003 = cars6_114093; ({ const Value t284004[] = {Value(function(w21896, "", 1, {}, 2))}; invoke(t284003, NM(501), SITE(188446), t284004, uint32_t(1)); }); }); ({ const Value t284006[] = {Value(function(w21897, "", 1, {}, 2))}; invoke(t284005, NM(56), SITE(188447), t284006, uint32_t(1)); }); });
Box* main_114096 = box(null); Value whose2_114097 = TX(2);
for (Walk t284007(cars6_114093); t284007.next();) { Value g_114100 = t284007.now();
{
Value enter2_114101 = ({ const Value t284008 = get(g_114100, NM(2031), SITE(188448)); ({ const Value t284009[] = {Value(function(w21898, "", 1, {}, 2))}; invoke(t284008, NM(381), SITE(188449), t284009, uint32_t(1)); }); }); Value rest5_114102 = ({ const Value t284010 = get(g_114100, NM(2031), SITE(188450)); ({ const Value t284011[] = {Value(function(w21899, "", 1, {enter2_114101}, 2))}; invoke(t284010, NM(53), SITE(188451), t284011, uint32_t(1)); }); });
if (truthy(({ const Value t284013 = ({ const Value t284012 = enter2_114101; !truthy(t284012) ? t284012 : Value(!truthy(main_114096->v)); }); !truthy(t284013) ? t284013 : Value(!truthy(get(enter2_114101, NM(706), SITE(188452)))); }))) {
{
(void)(main_114096->v = enter2_114101);
(void)(whose2_114097 = (!looseEqual(get(g_114100, NM(50), SITE(188454)), null) ? get(g_114100, NM(82), SITE(188453)) : TX(2)));
}
}
if (truthy(({ const bool t284019 = (!truthy(can5_114095) && !truthy(main_114096->v)); !t284019 ? Value(t284019) : ({ const Value t284014 = regex(TX(3727), ""); ({ const Value t284015[] = {({ Value t284017; t284017 = ({ const Value t284018 = enter2_114101; if (t284018.none()) goto L284016; get(t284018, NM(706), SITE(188455)); }); L284016: t284017; })}; invoke(t284014, NM(231), SITE(188456), t284015, uint32_t(1)); }); }); }))) {
(void)(main_114096->v = ({ const Value t284022 = ({ const Value t284020 = get(g_114100, NM(2031), SITE(188457)); ({ const Value t284021[] = {Value(function(w21900, "", 1, {}, 2))}; invoke(t284020, NM(381), SITE(188458), t284021, uint32_t(1)); }); }); truthy(t284022) ? t284022 : null; }));
}
(void)({ const Value t284023 = out10_114094; ({ const Value t284024[] = {glue({TX(18396), (!looseEqual(get(g_114100, NM(141), SITE(188459)), null) ? glue({TX(18439), ({ const Value t284025[] = {g_114100}; call(G.pic3_5992, undefined, t284025, uint32_t(1)); }), TX(2767)}) : TX(2)), (truthy(get(g_114100, NM(82), SITE(188461))) ? glue({TX(18440), ({ const Value t284026[] = {get(g_114100, NM(82), SITE(188460))}; call(G.h3_5999, undefined, t284026, uint32_t(1)); }), TX(18384)}) : TX(2)), (truthy(get(g_114100, NM(39), SITE(188463))) ? glue({TX(2780), ({ const Value t284027[] = {get(g_114100, NM(39), SITE(188462))}; call(G.h3_5999, undefined, t284027, uint32_t(1)); }), TX(2722)}) : TX(2)), (truthy(({ const Value t284030 = enter2_114101; !truthy(t284030) ? t284030 : Value(!equal(enter2_114101, main_114096->v)); })) ? ({ const Value t284028 = self; ({ const Value t284029[] = {enter2_114101}; invoke(t284028, NM(1417), SITE(188464), t284029, uint32_t(1)); }); }) : TX(2)), ({ const Value t284035 = ({ const Value t284033 = ({ const Value t284031 = rest5_114102; ({ const Value t284032[] = {Value(function(w21901, "", 1, {Value(reinterpret_cast<uint64_t>(main_114096), 0)}, 2))}; invoke(t284031, NM(53), SITE(188465), t284032, uint32_t(1)); }); }); ({ const Value t284034[] = {Value(function(w21902, "", 1, {self}, 2))}; invoke(t284033, NM(16), SITE(188466), t284034, uint32_t(1)); }); }); ({ const Value t284036[] = {TX(2)}; invoke(t284035, NM(17), SITE(188467), t284036, uint32_t(1)); }); }), TX(2767)})}; invoke(t284023, NM(2), SITE(188468), t284024, uint32_t(1)); }); });
}
}
return made(SHAPE(2963), {get(v_114091, NM(82), SITE(188469)), get(v_114091, NM(1553), SITE(188470)), listed({TX(2964)}), ({ const Value t284037 = out10_114094; ({ const Value t284038[] = {TX(2)}; invoke(t284037, NM(17), SITE(188471), t284038, uint32_t(1)); }); }), (truthy(main_114096->v) ? ({ const Value t284039 = self; ({ const Value t284040[] = {main_114096->v, ({ const Value t284043 = ({ const Value t284041 = listed({whose2_114097, get(main_114096->v, NM(507), SITE(188472))}); ({ const Value t284042[] = {global(NM(531), SITE(188473))}; invoke(t284041, NM(53), SITE(188474), t284042, uint32_t(1)); }); }); ({ const Value t284044[] = {TX(2834)}; invoke(t284043, NM(17), SITE(188475), t284044, uint32_t(1)); }); })}; invoke(t284039, NM(2040), SITE(188476), t284040, uint32_t(2)); }); }) : glue({TX(18441)}))});
}
// read5 179794
Value w21999(const Call& c) { (void)c;     Value f3_114318 = c[0]; 
return ({ const Value t284732 = ({ const Value t284730[] = {({ const Value t284731[] = {glue({TX(18608), f3_114318, TX(14258)}), TX(13516)}; construct(global(NM(3354), SITE(189149)), t284731, uint32_t(2)); })}; call(global(NM(1244), SITE(189148)), undefined, t284730, uint32_t(1)); }); ({ const Value t284733[] = {Value(function(w22000, "", 1, {}, 2))}; invoke(t284732, NM(1255), SITE(189150), t284733, uint32_t(1)); }); });
}
// ended 180468
Value w22054(const Call& c) { Globals& G = *now_; (void)c;      
return Value(((equal(get(G.S36_6039, NM(348), SITE(189538)), TX(39)) && equal(get(G.S36_6039, NM(1158), SITE(189539)), TX(39))) && !!truthy(({ Value t285158; t285158 = ({ const Value t285159 = get(G.S36_6039, NM(362), SITE(189540)); if (t285159.none()) goto L285157; get(t285159, NM(355), SITE(189541)); }); L285157: t285158; }))));
}
// function 180754
Value w22082(const Call& c) { Globals& G = *now_; (void)c;     Value e_114447 = c[0]; 
if (truthy(({ const Value t285362 = ({ const Value t285358 = G.maybe_6107; !truthy(t285358) ? t285358 : Value(({ Value t285357 = get(e_114447, NM(2425), SITE(189731)); equal(t285357, get(get(G.maybe_6107, NM(247), SITE(189732)), NM(2425), SITE(189733))); })); }); !truthy(t285362) ? t285362 : Value((({ double t285361 = ({ Value t285359 = get(e_114447, NM(2420), SITE(189734)); (num(t285359) - num(get(get(G.maybe_6107, NM(247), SITE(189735)), NM(2420), SITE(189736)))); }); Jhypot(t285361, ({ Value t285360 = get(e_114447, NM(2421), SITE(189737)); (num(t285360) - num(get(get(G.maybe_6107, NM(247), SITE(189738)), NM(2421), SITE(189739)))); })); }) > 8.0)); }))) {
{
(void)({ const Value t285363 = e_114447; set(G.maybe_6107, NM(247), t285363, SITE(189740)); t285363; });
(void)call(G.stays_6114, undefined, nullptr, uint32_t(0));
}
}
return undefined;
}
// aDown 181111
Value w22132(const Call& c) { Globals& G = *now_; (void)c;      
(void)(G.holdA_6178 = (truthy(call(G.off2_6176, undefined, nullptr, uint32_t(0))) ? 4.0 : ((equal(get(G.S36_6039, NM(1158), SITE(190014)), TX(39)) && equal(call(G.phase_6203, undefined, nullptr, uint32_t(0)), Value(0.0))) ? 1.0 : 3.0)));
if ((G.holdA_6178 == 4.0)) {
(void)({ const Value t285628[] = {Value(!less(get(get(G.host3_6020, NM(577), SITE(190015)), NM(1434), SITE(190016)), Value(0.0), 1))}; call(G.power_6177, undefined, t285628, uint32_t(1)); });
}
if ((G.holdA_6178 == 1.0)) {
{
if ((equal(get(get(G.host3_6020, NM(577), SITE(190017)), NM(38), SITE(190018)), Value(0.0)) && less(call(G.boxNow_6115, undefined, nullptr, uint32_t(0)), Value(2.0), 0))) {
(void)({ const Value t285629 = G.host3_6020; ({ const Value t285630[] = {TX(4961), made(SHAPE(67), {Value(1.0)})}; invoke(t285629, NM(2387), SITE(190019), t285630, uint32_t(2)); }); });
}
(void)({ const Value t285631 = G.host3_6020; ({ const Value t285632[] = {TX(2804), made(SHAPE(1096), {Value(6.0), Value(1.0)})}; invoke(t285631, NM(2387), SITE(190020), t285632, uint32_t(2)); }); });
(void)({ const Value t285633 = G.pa_6021; ({ const Value t285634[] = {Value(0.0), Value(0.8), TX(14128)}; invoke(t285633, NM(1108), SITE(190021), t285634, uint32_t(3)); }); });
}
}
if (truthy(({ const bool t285636 = (G.holdA_6178 == 3.0); !t285636 ? Value(t285636) : ({ const Value t285635[] = {get(G.host3_6020, NM(577), SITE(190022))}; call(G.isHand_6179, undefined, t285635, uint32_t(1)); }); }))) {
{
(void)(G.holdA_6178 = 5.0);
(void)call(G.handDown_6146, undefined, nullptr, uint32_t(0));
}
} else {
if ((((G.holdA_6178 == 3.0) && !equal(get(G.S36_6039, NM(1158), SITE(190023)), TX(39))) && (({ Value t285638 = ({ const Value t285637 = global(NM(576), SITE(190024)); invoke(t285637, NM(577), SITE(190025), nullptr, uint32_t(0)); }); (num(t285638) - num(G.handAt_6132)); }) > 600.0))) {
(void)({ const Value t285639[] = {Value(false)}; call(G.power_6177, undefined, t285639, uint32_t(1)); });
}
}
return undefined;
}
// function 181572
Value w22209(const Call& c) { Globals& G = *now_; (void)c;      
if (truthy(({ const Value t285936 = ({ const Value t285935 = ({ const Value t285934 = ({ const bool t285933 = !truthy(G.hello_6240); !t285933 ? Value(t285933) : get(get(G.S36_6039, NM(2427), SITE(190329)), NM(1165), SITE(190330)); }); !truthy(t285934) ? t285934 : Value(!truthy(get(G.tilt_6241, NM(132), SITE(190331)))); }); !truthy(t285935) ? t285935 : Value(!equal(get(G.tilt_6241, NM(550), SITE(190332)), TX(2855))); }); !truthy(t285936) ? t285936 : Value(!equal(get(G.tilt_6241, NM(550), SITE(190333)), TX(237))); }))) {
(void)call(G.tiltNow_6242, undefined, nullptr, uint32_t(0));
}
return undefined;
}
// function 181613
Value w22228(const Call& c) { (void)c;     Value x_114586 = c[0]; 
return glue({TX(18755), x_114586, TX(2767)});
}
// main 181870
Value w22343(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t286688 = ({ const Value t286685 = ({ const Value t286682 = ({ const Value t286681 = ({ const Value t286680 = ({ const Value t286679 = ({ const Value t286678 = ({ const Value t286677 = ({ const bool t286676 = equal(get(G.S36_6039, NM(449), SITE(190926)), Value(0.0)); !t286676 ? Value(t286676) : ({ const Value t286675 = G.isStd_6316; invoke(t286675, NM(2396), SITE(190927), nullptr, uint32_t(0)); }); }); !truthy(t286677) ? t286677 : Value(equal(get(G.S36_6039, NM(2399), SITE(190928)), Value(0.9))); }); !truthy(t286678) ? t286678 : Value(!truthy(get(G.S36_6039, NM(881), SITE(190929)))); }); !truthy(t286679) ? t286679 : Value(equal(get(G.S36_6039, NM(363), SITE(190930)), Value(2.0))); }); !truthy(t286680) ? t286680 : Value(!truthy(get(get(G.S36_6039, NM(585), SITE(190931)), NM(1009), SITE(190932)))); }); !truthy(t286681) ? t286681 : Value(!truthy(get(get(G.S36_6039, NM(585), SITE(190933)), NM(4183), SITE(190934)))); }); !truthy(t286682) ? t286682 : Value(!truthy(get(get(G.S36_6039, NM(585), SITE(190935)), NM(4182), SITE(190936)))); }); !truthy(t286685) ? t286685 : ({ const Value t286683 = G.TOUCH_6312; ({ const Value t286684[] = {Value(function(w22344, "", 1, {}, 2))}; invoke(t286683, NM(331), SITE(190937), t286684, uint32_t(1)); }); }); }); !truthy(t286688) ? t286688 : ({ const Value t286686 = listed({TX(14346), TX(14344), TX(1847), TX(14351)}); ({ const Value t286687[] = {Value(function(w22345, "", 1, {}, 2))}; invoke(t286686, NM(331), SITE(190938), t286687, uint32_t(1)); }); }); });
}
// saved 182400
Value w22407(const Call& c) { Globals& G = *now_; (void)c;     Value i_114822 = c[0]; 
return ({ const Value t287096 = G.store4_4778; ({ const Value t287097[] = {add(TX(14078), i_114822), Value(object())}; invoke(t287096, NM(197), SITE(191291), t287097, uint32_t(2)); }); });
}
// drive 182417
Value w22419(const Call& c) { Globals& G = *now_; (void)c;     Value car3_114826 = c[0]; Value o_114827 = c[1]; 
return ({ const Value t287115 = G.runs4_6338; ({ const Value t287116[] = {car3_114826, o_114827}; invoke(t287115, NM(1925), SITE(191328), t287116, uint32_t(2)); }); });
}
// here2 182515
Value w22444(const Call& c) { Globals& G = *now_; (void)c;      
Value l_114845 = call(G.things20_6344, undefined, nullptr, uint32_t(0));
return (truthy(({ const Value t287234 = G.focusOn_6345; !truthy(t287234) ? t287234 : ({ const Value t287232 = l_114845; ({ const Value t287233[] = {G.focusOn_6345}; invoke(t287232, NM(306), SITE(191406), t287233, uint32_t(1)); }); }); })) ? G.focusOn_6345 : null);
}
// function 182578
Value w22481(const Call& c) { Globals& G = *now_; (void)c;      
return call(G.togAbs_6226, undefined, nullptr, uint32_t(0));
}
// function 182597
Value w22494(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const bool t287330 = !equal(get(G.S36_6039, NM(1158), SITE(191465)), TX(39)); !t287330 ? Value(t287330) : call(G.togDemo_6228, undefined, nullptr, uint32_t(0)); });
}
void endOf54() {}
extern const Place PLACES54[] = {{(const void*)f15, "roadshape.js:63 surfaces"},
{(const void*)f54, "townfolk.js:66 limb6"},
{(const void*)f182, "form.js:56 done"},
{(const void*)f270, "alpsview.js:177 r"},
{(const void*)w388, "road.js:167 function"},
{(const void*)w401, "road.js:27 function"},
{(const void*)f486, "roadlean.js:21 ride2"},
{(const void*)w536, "bodylight.js:30 function"},
{(const void*)w567, "carart.js:1190 go4"},
{(const void*)f597, "carart.js:1243 ray"},
{(const void*)f678, "carart.js:1447 rag"},
{(const void*)f766, "figure.js:153 hand7"},
{(const void*)w848, "figure.js:212 rod"},
{(const void*)w882, "figure.js:215 crate"},
{(const void*)f936, "fauna.js:276 R5"},
{(const void*)w967, "wildkin.js:99 function"},
{(const void*)w1047, "stationkinds.js:144 function"},
{(const void*)f1057, "roadstop.js:16 trace3"},
{(const void*)w1150, "restplace.js:84 function"},
{(const void*)w1223, "stationlocal.js:92 function"},
{(const void*)w1373, "stationwild.js:19 function"},
{(const void*)w1413, "stationwild.js:39 function"},
{(const void*)g1533, "stationrest.js:57 function"}, {(const void*)w1533, "stationrest.js:57 function"},
{(const void*)g1637, "stationplays.js:30 idle"}, {(const void*)w1637, "stationplays.js:30 idle"},
{(const void*)g1638, "stationplays.js:31 chat"}, {(const void*)w1638, "stationplays.js:31 chat"},
{(const void*)f1780, "roadposts.js:6 paint4"}, {(const void*)w1780, "roadposts.js:6 paint4"},
{(const void*)w1793, "cloudpaint.js:30 function"},
{(const void*)w1881, "shopwrecks.js:56 function"},
{(const void*)w1892, "roadcut.js:18 function"},
{(const void*)f1960, "roadpaint.js:48 e0"}, {(const void*)w1960, "roadpaint.js:48 e0"},
{(const void*)w2010, "roadpaint.js:80 function"},
{(const void*)f2036, "roadpaint.js:110 lit7"},
{(const void*)f2230, "roadview.js:562 littles13"},
{(const void*)f2245, "roadview.js:590 folk3"}, {(const void*)w2245, "roadview.js:590 folk3"},
{(const void*)f2247, "roadview.js:592 stroll2"}, {(const void*)w2247, "roadview.js:592 stroll2"},
{(const void*)f2289, "roadview.js:686 outdoors"},
{(const void*)w2336, "roadview.js:765 tone"},
{(const void*)f2364, "roadview.js:191 PX"}, {(const void*)w2364, "roadview.js:191 PX"},
{(const void*)f2368, "roadview.js:194 fan3"},
{(const void*)w2474, "roadview.js:780 function"},
{(const void*)f2557, "nevadaview.js:95 r"},
{(const void*)f2646, "nevadaland.js:117 foot8"},
{(const void*)w2688, "nevadaland.js:181 function"},
{(const void*)w2750, "africahouses.js:26 function"},
{(const void*)f2850, "asiaview.js:28 crop"}, {(const void*)w2850, "asiaview.js:28 crop"},
{(const void*)w2860, "asiaview.js:95 function"},
{(const void*)w2889, "asiaview.js:145 function"},
{(const void*)f2945, "asiaplaces.js:59 open11"},
{(const void*)w2948, "asiaplaces.js:69 skyline3"},
{(const void*)w3064, "floridaview.js:217 function"},
{(const void*)f3095, "floridaplaces.js:48 sloughs"},
{(const void*)w3189, "moontown.js:149 function"},
{(const void*)f3213, "mooncity.js:52 line9"},
{(const void*)w3253, "mooncity.js:108 function"},
{(const void*)f3272, "mooncity.js:117 tram"},
{(const void*)w3450, "moonlockview.js:121 function"},
{(const void*)w3452, "moonlockview.js:127 function"},
{(const void*)f3557, "japankit.js:176 there2"},
{(const void*)f3600, "japantokyo.js:113 vend"},
{(const void*)w3624, "japantokyo.js:142 function"},
{(const void*)f3641, "japantokyo.js:174 hh"},
{(const void*)w3703, "japantowns.js:30 function"},
{(const void*)w3774, "japanroad.js:17 function"},
{(const void*)f3775, "japanroad.js:21 nearwall"},
{(const void*)f3844, "gorge.js:14 at15"},
{(const void*)w3937, "earth.js:65 function"},
{(const void*)w3969, "earth.js:84 function"},
{(const void*)f4012, "roofs.js:81 tone3"},
{(const void*)f4090, "borewall.js:28 girth"},
{(const void*)f4178, "sites.js:361 free4"},
{(const void*)w4277, "form3.js:68 function"},
{(const void*)w4317, "form3.js:146 function"},
{(const void*)f4368, "form3.js:138 edge5"},
{(const void*)w4415, "houses.js:16 function"},
{(const void*)f4479, "storypeople.js:13 turn4"},
{(const void*)w4490, "storypeople.js:35 function"},
{(const void*)w4604, "tokyo.js:33 clearOf"},
{(const void*)w4674, "skin.js:15 function"},
{(const void*)f4678, "skin.js:18 sx"},
{(const void*)w4898, "solid.js:153 free"},
{(const void*)f4943, "traffic.js:379 rack"},
{(const void*)w4948, "traffic.js:437 function"},
{(const void*)f4971, "out.js:76 o"},
{(const void*)w5011, "pits.js:12 function"},
{(const void*)w5052, "fork.js:14 function"},
{(const void*)w5142, "radio.js:22 function"},
{(const void*)w5169, "builder.js:28 function"},
{(const void*)w5217, "builder.js:14 function"},
{(const void*)w5258, "builder.js:54 function"},
{(const void*)w5266, "builder.js:69 ok"},
{(const void*)w5279, "builder.js:135 function"},
{(const void*)f5288, "story.js:529 telling"},
{(const void*)w5364, "career.js:351 function"},
{(const void*)w5464, "career.js:728 function"},
{(const void*)f5482, "career.js:768 settleIn"},
{(const void*)f5491, "career.js:807 x"},
{(const void*)w5494, "career.js:834 function"},
{(const void*)w5584, "shopcal.js:15 function"},
{(const void*)w5589, "shopyard.js:7 function"},
{(const void*)f5590, "shopyard.js:7 dim15"}, {(const void*)w5590, "shopyard.js:7 dim15"},
{(const void*)w5607, "shoprudy.js:31 function"},
{(const void*)w5621, "shoprudy.js:35 function"},
{(const void*)w5635, "shoprudy.js:39 function"},
{(const void*)w5745, "shopollie.js:70 function"},
{(const void*)w5916, "shopshed.js:17 function"},
{(const void*)f6106, "shoppaint.js:43 scene3"}, {(const void*)w6106, "shoppaint.js:43 scene3"},
{(const void*)f6190, "shopacts.js:119 rub"},
{(const void*)w6191, "shopacts.js:121 at"},
{(const void*)w6304, "shopbig.js:34 fx"},
{(const void*)f6450, "main.js:687 picture4"},
{(const void*)w6503, "draw.js:8 clamp"},
{(const void*)w6523, "draw.js:87 function"},
{(const void*)w6525, "draw.js:88 function"},
{(const void*)w6544, "draw.js:128 function"},
{(const void*)w6595, "draw.js:233 berth"},
{(const void*)f6620, "draw.js:261 pour"},
{(const void*)w6623, "draw.js:277 function"},
{(const void*)w6702, "dials2.js:38 function"},
{(const void*)w6710, "dials2.js:60 back"},
{(const void*)w6785, "dials2.js:268 max"},
{(const void*)w6805, "dials2.js:321 back"},
{(const void*)f7031, "dials.js:324 clip2"},
{(const void*)w7101, "dials.js:427 X"},
{(const void*)w7131, "dials.js:459 live"},
{(const void*)w7138, "dials.js:486 constructor"},
{(const void*)w7156, "dials.js:549 ink"},
{(const void*)f7298, "clocks.js:286 size2"},
{(const void*)w7335, "report.js:18 function"},
{(const void*)w7375, "ready.js:17 say"},
{(const void*)w7419, "motion.js:37 constructor"},
{(const void*)w7433, "motion.js:97 trailOf"},
{(const void*)f7442, "motion.js:121 span7"},
{(const void*)w7530, "leafwork.js:10 area"},
{(const void*)w7617, "germanyview.js:6 box"},
{(const void*)w7783, "pumproofs.js:39 function"},
{(const void*)f7902, "alpsview.js:70 way3"},
{(const void*)f7914, "alpsview.js:85 top3"},
{(const void*)f7924, "alpsview.js:97 hill2"},
{(const void*)w7929, "alpsview.js:110 css_"},
{(const void*)w7954, "alpsview.js:150 function"},
{(const void*)w8031, "germanysights.js:106 paddle"},
{(const void*)w8066, "germanyland.js:6 port"},
{(const void*)w8153, "germanyregions.js:7 blossom"},
{(const void*)w8159, "germanyregions.js:7 summer"},
{(const void*)w8284, "meadow.js:10 function"},
{(const void*)w8297, "loads.js:6 loadOf"},
{(const void*)w8311, "loads.js:24 spray"},
{(const void*)w8430, "carart.js:1320 function"},
{(const void*)w8483, "roadcars.js:19 function"},
{(const void*)f8590, "roadfast.js:81 reach8"},
{(const void*)w8647, "roadsolid.js:47 function"},
{(const void*)w8713, "roadhand.js:64 tell"},
{(const void*)w8779, "traffic.js:62 lean"},
{(const void*)w8982, "fauna.js:118 function"},
{(const void*)w8984, "fauna.js:122 build2"},
{(const void*)w9001, "wildkin.js:137 monkeyWalk"},
{(const void*)w9090, "roadyard.js:66 function"},
{(const void*)w9108, "stationroom.js:22 function"},
{(const void*)w9158, "stationkinds.js:89 function"},
{(const void*)w9220, "roadstop.js:130 function"},
{(const void*)g9331, "stationplays.js:81 function"}, {(const void*)w9331, "stationplays.js:81 function"},
{(const void*)g9364, "stationplays.js:104 function"}, {(const void*)w9364, "stationplays.js:104 function"},
{(const void*)w9365, "stationplays.js:104 stop"},
{(const void*)w9555, "stationlife.js:201 block"},
{(const void*)w9595, "stationlife.js:247 function"},
{(const void*)w9666, "roadsky.js:34 step"},
{(const void*)w9700, "roadherd.js:21 begin"},
{(const void*)w9788, "shopthings.js:1 torquecase"},
{(const void*)w9803, "roadage.js:53 things"},
{(const void*)w9817, "roadage.js:59 function"},
{(const void*)w9818, "roadage.js:67 looks"},
{(const void*)w9889, "roadage.js:159 function"},
{(const void*)w10061, "wild.js:12 when"},
{(const void*)w10081, "wild.js:54 broken"},
{(const void*)w10110, "wild.js:92 function"},
{(const void*)w10283, "shopthings.js:115 extinguisher"},
{(const void*)w10287, "shopthings.js:118 box4"},
{(const void*)w10339, "shopwrecks.js:71 function"},
{(const void*)w10547, "alpssights.js:8 wake3"},
{(const void*)w10637, "alpsvillage.js:30 X"},
{(const void*)w10645, "alpsvillage.js:57 function"},
{(const void*)w10815, "alps.js:49 species"},
{(const void*)w10817, "alps.js:65 function"},
{(const void*)w10857, "nevadaview.js:32 ocotillo"},
{(const void*)w10873, "nevadaview.js:42 cottonwood"},
{(const void*)w11029, "nevadaland.js:31 tamarisk"},
{(const void*)w11081, "nevadaregions.js:14 function"},
{(const void*)w11096, "nevadacanyon.js:9 strat"},
{(const void*)w11152, "nevadasights.js:36 function"},
{(const void*)w11269, "nevadasights.js:165 hotspring"},
{(const void*)w11322, "nevadalittles.js:70 condor"},
{(const void*)w11828, "africamarket.js:13 function"},
{(const void*)w12016, "asiaview.js:307 rear"},
{(const void*)f12126, "asiaplaces.js:184 gable"},
{(const void*)w12254, "africaplaces.js:162 function"},
{(const void*)w12293, "africaplaces.js:209 function"},
{(const void*)w12296, "africaplaces.js:213 function"},
{(const void*)w12325, "africa.js:12 roll2"},
{(const void*)w12412, "asiabazaar.js:32 poultry"},
{(const void*)w12417, "asiabazaar.js:35 bikes"},
{(const void*)w12427, "asiabazaar.js:52 function"},
{(const void*)w12612, "floridaview.js:213 waterslides"},
{(const void*)w12742, "floridaplaces.js:154 newstower"},
{(const void*)w12756, "floridaplaces.js:165 function"},
{(const void*)w12763, "floridaplaces.js:174 grandhotel"},
{(const void*)w12840, "floridaplaces.js:245 stiltcabin"},
{(const void*)w12851, "floridaplaces.js:258 function"},
{(const void*)w12855, "floridaplaces.js:264 birdwatchers"},
{(const void*)w12911, "floridacity.js:52 poolhotel"},
{(const void*)w12962, "florida.js:84 function"},
{(const void*)w13114, "moontown.js:57 slide"},
{(const void*)w13138, "moontown.js:83 tea"},
{(const void*)w13263, "moonlockview.js:15 ribs"},
{(const void*)f13287, "moonlockview.js:73 p"}, {(const void*)w13287, "moonlockview.js:73 p"},
{(const void*)w13325, "moonsights.js:46 function"},
{(const void*)w13348, "moonstation.js:64 rock"},
{(const void*)w13456, "dream.js:69 function"},
{(const void*)w13481, "japankit.js:19 crop2"},
{(const void*)f13654, "japanplaces.js:40 g"},
{(const void*)w13843, "japanlittles.js:146 snowpoles"},
{(const void*)w13944, "stamps.js:5 sheet"},
{(const void*)w13952, "stamps.js:19 paint"},
{(const void*)w13959, "stamps.js:22 run_"},
{(const void*)w13970, "stamps.js:32 noon2"},
{(const void*)w14113, "gallery.js:6 roofed"},
{(const void*)w14124, "rails.js:19 function"},
{(const void*)w14143, "rails.js:55 constructor"},
{(const void*)f14157, "rails.js:76 box10"},
{(const void*)w14180, "sites.js:16 function"},
{(const void*)w14249, "sites.js:114 tyres"},
{(const void*)w14279, "sites.js:144 bamboo"},
{(const void*)w14308, "sites.js:200 build"},
{(const void*)w14318, "sites.js:226 function"},
{(const void*)w14319, "sites.js:228 function"},
{(const void*)w14361, "stakes.js:3 dim9"},
{(const void*)w14424, "moon.js:21 constructor"},
{(const void*)w14440, "moon.js:38 roof"},
{(const void*)w14490, "moon.js:87 hall"},
{(const void*)f14608, "moon.js:159 A3"},
{(const void*)w14609, "moon.js:160 avenue"},
{(const void*)w14656, "moon.js:200 crowd"},
{(const void*)f14661, "moon.js:207 X"},
{(const void*)w14664, "moon.js:213 pack"},
{(const void*)w14764, "meet.js:1 steam"},
{(const void*)w14803, "cast.js:17 function"},
{(const void*)w14843, "scene.js:13 function"},
{(const void*)w15251, "pen.js:40 function"},
{(const void*)w15319, "traffic.js:101 nose"},
{(const void*)w15382, "traffic.js:234 lid"},
{(const void*)w15425, "traffic.js:292 lid"},
{(const void*)w15571, "traffic.js:561 rear"},
{(const void*)w15667, "eight.js:15 hull4"},
{(const void*)w15674, "eight.js:58 front"},
{(const void*)w15707, "eight.js:424 dash"},
{(const void*)f15741, "young.js:7 D10"},
{(const void*)w15744, "young.js:11 function"},
{(const void*)w15865, "street.js:89 bonnet"},
{(const void*)w15874, "street.js:165 rear"},
{(const void*)w15919, "icons.js:3 function"},
{(const void*)w16133, "hoods.js:7 wing2"},
{(const void*)w16218, "out.js:6 dot2"},
{(const void*)w16263, "out.js:59 blown"},
{(const void*)w16312, "mirror.js:16 home"},
{(const void*)w16353, "herd.js:16 function"},
{(const void*)w16412, "moonview.js:99 function"},
{(const void*)w16438, "sunmap.js:8 constructor"},
{(const void*)w16531, "view.js:4 gl2"},
{(const void*)w16569, "view.js:60 function"},
{(const void*)w16613, "view.js:122 bars"},
{(const void*)w16638, "view.js:179 shade"},
{(const void*)w16641, "room.js:9 R4"},
{(const void*)w16700, "young.js:27 door"},
{(const void*)w16739, "eight.js:93 door"},
{(const void*)w16897, "scene.js:141 heads"},
{(const void*)w16906, "scene.js:150 sweep"},
{(const void*)w17008, "scene.js:594 hole"},
{(const void*)w17128, "ride.js:55 function"},
{(const void*)w17271, "garage.js:66 function"},
{(const void*)w17459, "surroundlife.js:58 function"},
{(const void*)w17564, "surroundlife.js:169 function"},
{(const void*)w17575, "surroundlife.js:180 function"},
{(const void*)w17714, "surround.js:116 function"},
{(const void*)w17739, "surround.js:142 function"},
{(const void*)w17808, "surround.js:222 function"},
{(const void*)w17840, "surround.js:259 signs"},
{(const void*)w17918, "station.js:142 function"},
{(const void*)w17923, "station.js:147 drop"},
{(const void*)w17933, "station.js:158 ctxOk"},
{(const void*)w17939, "station.js:169 shape"},
{(const void*)w17953, "station.js:207 function"},
{(const void*)w17969, "station.js:227 function"},
{(const void*)f17995, "radio.js:53 G17"},
{(const void*)w18187, "venue.js:12 four2"},
{(const void*)w18215, "venue.js:61 lay"},
{(const void*)w18230, "venue.js:92 function"},
{(const void*)w18314, "roaddock.js:21 constructor"},
{(const void*)w18345, "roadfeel.js:4 clamp26"},
{(const void*)w18433, "tour.js:189 car"},
{(const void*)w18508, "hello.js:6 ease12"},
{(const void*)w18542, "hello.js:45 key"},
{(const void*)w18570, "pad.js:22 clutch2"},
{(const void*)w18664, "story.js:95 log"},
{(const void*)w18871, "story.js:445 with"},
{(const void*)w18981, "career.js:230 mixWear"},
{(const void*)w18987, "career.js:237 atHome"},
{(const void*)w19221, "career.js:581 final"},
{(const void*)w19278, "career.js:643 finalNote"},
{(const void*)w19315, "career.js:818 gapText"},
{(const void*)w19375, "career.js:979 function"},
{(const void*)w19446, "career.js:1023 function"},
{(const void*)w19490, "career.js:1052 par"},
{(const void*)w19706, "shopollie.js:1 STORIES"},
{(const void*)w19714, "shopollie.js:1 idle"},
{(const void*)w19804, "shopollie.js:107 function"},
{(const void*)w19806, "shopollie.js:108 function"},
{(const void*)w19949, "shopdrive.js:59 function"},
{(const void*)w19954, "shopdrive.js:60 function"},
{(const void*)w20189, "shopshed.js:101 function"},
{(const void*)w20219, "shopshed.js:154 function"},
{(const void*)w20367, "shoplife.js:42 function"},
{(const void*)w20369, "shoplife.js:43 function"},
{(const void*)w20565, "shop.js:92 function"},
{(const void*)w20872, "firstevening.js:40 function"},
{(const void*)w20881, "firstevening.js:52 skip"},
{(const void*)f20899, "firstevening.js:89 at15"},
{(const void*)w20903, "firstevening.js:96 place"},
{(const void*)w20920, "firstevening.js:145 function"},
{(const void*)w21035, "tin.js:109 function"},
{(const void*)w21128, "weekcard.js:82 live"},
{(const void*)f21288, "weekcard.js:191 left"}, {(const void*)w21288, "weekcard.js:191 left"},
{(const void*)w21319, "storynear.js:85 patch5"},
{(const void*)w21366, "storyart.js:60 function"},
{(const void*)w21537, "storyart.js:157 since"},
{(const void*)w21542, "storyart.js:162 speck2"},
{(const void*)w21557, "storyart.js:173 carlanear"},
{(const void*)w21562, "storyart.js:173 function"},
{(const void*)w21617, "storyart.js:195 bikedown"},
{(const void*)w21665, "storyart.js:211 function"},
{(const void*)w21777, "storyview.js:68 frame"},
{(const void*)w21809, "careerview.js:75 open"},
{(const void*)w21895, "careerview.js:191 event"},
{(const void*)w21999, "main.js:20 read5"},
{(const void*)w22054, "main.js:171 ended"},
{(const void*)w22082, "main.js:234 function"},
{(const void*)w22132, "main.js:287 aDown"},
{(const void*)w22209, "main.js:352 function"},
{(const void*)w22228, "main.js:371 function"},
{(const void*)w22343, "main.js:452 main"},
{(const void*)w22407, "main.js:524 saved"},
{(const void*)w22419, "main.js:529 drive"},
{(const void*)w22444, "main.js:544 here2"},
{(const void*)w22481, "main.js:552 function"},
{(const void*)w22494, "main.js:554 function"},
{(const void*)endOf54, nullptr}};
extern const size_t PLACED54 = sizeof PLACES54 / sizeof(Place);
