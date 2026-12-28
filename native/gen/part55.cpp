#include "game.hpp"
// pan 8621
Value w140(const Call& c) { (void)c;   const Value tint4_6520 = c.fn->held_()[0]; const Value area5_6523 = c.fn->held_()[1]; const Value line8_6521 = c.fn->held_()[2]; const Value c2_6517 = c.fn->held_()[3]; const Value w_6518 = c.fn->held_()[4];   
(void)({ Value t1191 = listed({listed({Value(0.2), Value(0.02)}), listed({Value(0.34), Value(0.56)})}); f63(t1191, 0.025, ({ const Value t1190[] = {TX(103)}; call(tint4_6520, undefined, t1190, uint32_t(1)); }), line8_6521, c2_6517, w_6518); });
(void)({ Value t1193 = listed({listed({Value(0.5), Value(0.02)}), listed({Value(0.34), Value(0.56)})}); f63(t1193, 0.025, ({ const Value t1192[] = {TX(103)}; call(tint4_6520, undefined, t1192, uint32_t(1)); }), line8_6521, c2_6517, w_6518); });
(void)({ const Value t1194[] = {listed({listed({Value(0.1), Value(0.68)}), listed({Value(0.6), Value(0.68)}), listed({Value(0.52), Value(0.55)}), listed({Value(0.18), Value(0.55)})}), ({ const Value t1195[] = {TX(157)}; call(tint4_6520, undefined, t1195, uint32_t(1)); })}; call(area5_6523, undefined, t1194, uint32_t(2)); });
return undefined;
}
// lake 10504
Value f276(Value K_7639, Value b_7640) { Globals& G = *now_; 
const Value t2948 = K_7639; needObject(t2948); Value c2_7641 = get(t2948, NM(127), SITE(1790)); Value css11_7642 = get(t2948, NM(359), SITE(1791)); Value mixc12_7643 = get(t2948, NM(360), SITE(1792)); Value L2_7644 = get(t2948, NM(97), SITE(1793)); Value PX_7645 = get(t2948, NM(419), SITE(1794)); Value PY_7646 = get(t2948, NM(420), SITE(1795)); Value box10_7647 = get(t2948, NM(259), SITE(1796)); Value right_7648 = get(t2948, NM(422), SITE(1797)); Value f3_7649 = get(t2948, NM(101), SITE(1798)); Value dz_7650 = get(t2948, NM(409), SITE(1799)); Value s2_7651 = get(t2948, NM(283), SITE(1800)); Value time_7652 = get(t2948, NM(90), SITE(1801)); Value here3_7653 = get(t2948, NM(309), SITE(1802)); Value land_7654 = get(t2948, NM(287), SITE(1803)); Value white2_7655 = get(t2948, NM(445), SITE(1804)); Value tone3_7656 = get(t2948, NM(408), SITE(1805)); Value airy2_7657 = get(t2948, NM(415), SITE(1806)); Value frost_7658 = get(t2948, NM(405), SITE(1807)); Value doy_7659 = get(t2948, NM(446), SITE(1808)); Value W6_7660 = get(land_7654, NM(447), SITE(1809)); Value k_7661 = get(b_7640, NM(88), SITE(1810)); Value H5_7662 = get(b_7640, NM(97), SITE(1811));
(void)({ const Value t2950 = b_7640; Value t2949 = get(t2950, NM(448), SITE(1812)); if (!truthy(t2949)) { t2949 = ({ const Value t2951 = Value(function(w277, "", 0, {k_7661, b_7640, W6_7660}, 2)); call(t2951, undefined, nullptr, uint32_t(0)); }); set(t2950, NM(448), t2949, SITE(1813)); } t2949; });
Value P14_7663 = Value(array()); double pad2_7664 = 40.0;
double y02_7665 = 1000000000.0; double y12_7666 = (-1000000000.0);
{
Value T4_7684 = get(b_7640, NM(448), SITE(1814));
double i0_7686 = 0.0; double i1_7687 = (num(lengthOf(T4_7684, SITE(1815))) - 1.0);
while (truthy(({ const Value t2955 = ({ const bool t2953 = ({ double t2952 = i0_7686; (t2952 < i1_7687); }); !t2953 ? Value(t2953) : Value(f278(i0_7686, T4_7684, PX_7645, box10_7647, pad2_7664, right_7648)); }); !truthy(t2955) ? t2955 : Value(({ double t2954 = f278(i0_7686, T4_7684, PX_7645, box10_7647, pad2_7664, right_7648); (t2954 == f278((i0_7686 + 1.0), T4_7684, PX_7645, box10_7647, pad2_7664, right_7648)); })); }))) {
(i0_7686 = (i0_7686 + 1.0));
}
while (truthy(({ const Value t2959 = ({ const bool t2957 = ({ double t2956 = i1_7687; (t2956 > i0_7686); }); !t2957 ? Value(t2957) : Value(f278(i1_7687, T4_7684, PX_7645, box10_7647, pad2_7664, right_7648)); }); !truthy(t2959) ? t2959 : Value(({ double t2958 = f278(i1_7687, T4_7684, PX_7645, box10_7647, pad2_7664, right_7648); (t2958 == f278((i1_7687 - 1.0), T4_7684, PX_7645, box10_7647, pad2_7664, right_7648)); })); }))) {
(i1_7687 = (i1_7687 - 1.0));
}
{ double i_7694 = i0_7686;
for (; ({ double t2961 = i_7694; (t2961 <= i1_7687); }); (i_7694 = (i_7694 + 1.0))) {
{
const Value t2962 = listOf(element(T4_7684, i_7694)); Value X_7695 = element(t2962, 0.0); Value n3_7696 = element(t2962, 1.0); Value q2_7697 = element(t2962, 2.0); Value yn_7698 = ({ const Value t2963[] = {H5_7662, n3_7696}; call(PY_7646, undefined, t2963, uint32_t(2)); }); Value yf_7699 = ({ const Value t2964[] = {H5_7662, q2_7697}; call(PY_7646, undefined, t2964, uint32_t(2)); });
(void)({ const Value t2965 = P14_7663; ({ const Value t2966[] = {listed({({ const Value t2967[] = {X_7695, n3_7696}; call(PX_7645, undefined, t2967, uint32_t(2)); }), yn_7698, ({ const Value t2968[] = {X_7695, q2_7697}; call(PX_7645, undefined, t2968, uint32_t(2)); }), yf_7699, X_7695, n3_7696, q2_7697})}; invoke(t2965, NM(5), SITE(1816), t2966, uint32_t(1)); }); });
if (!truthy(f278(i_7694, T4_7684, PX_7645, box10_7647, pad2_7664, right_7648))) {
{
(void)(y02_7665 = Jmin(y02_7665, num(yf_7699)));
(void)(y12_7666 = Jmax(y12_7666, num(yn_7698)));
}
}
}
} }
}
if ((less(lengthOf(P14_7663, SITE(1817)), Value(2.0), 0) || (({ double t2969 = y12_7666; (t2969 - y02_7665); }) < 0.6))) {
return undefined;
}
if (({ double t2970 = y02_7665; less(Value(t2970), get(K_7639, NM(417), SITE(1818)), 1); })) {
return undefined;
}
Value rough_7667 = ({ const Value t2971[] = {K_7639}; call(G.roughOf_366, undefined, t2971, uint32_t(1)); }); Value run9_7668 = (truthy(get(k_7661, NM(100), SITE(1819))) ? Value((0.55 + (0.45 * num(rough_7667)))) : rough_7667); Value far6_7669 = ({ const Value t2972[] = {get(b_7640, NM(346), SITE(1820))}; call(airy2_7657, undefined, t2972, uint32_t(1)); }); double ice_7670 = ({ double t2977 = ({ Value t2975 = ({ const Value t2973[] = {white2_7655, Value(0.5), Value(0.9)}; call(G.ease_27, undefined, t2973, uint32_t(3)); }); (num(t2975) * num(({ const Value t2974[] = {doy_7659}; call(G.winter_365, undefined, t2974, uint32_t(1)); }))); }); (t2977 * (truthy(({ const Value t2976 = get(k_7661, NM(100), SITE(1821)); truthy(t2976) ? t2976 : Value(less(get(b_7640, NM(449), SITE(1822)), Value(2500.0), 1)); })) ? 0.0 : 1.0)); }); double w_7671 = (num(right_7648) - num(get(box10_7647, NM(0), SITE(1823)))); double mid6_7672 = (num(f3_7649) / num(add(Value(std::sqrt(({ Value t2978 = get(b_7640, NM(346), SITE(1824)); (num(t2978) * num(get(b_7640, NM(449), SITE(1825)))); }))), dz_7650)));

{
Value col_7703 = ({ Value t2979 = made(SHAPE(26), {listed({Value(206.0), Value(188.0), Value(146.0)}), listed({Value(150.0), Value(128.0), Value(100.0)}), listed({Value(222.0), Value(212.0), Value(194.0)}), listed({Value(232.0), Value(230.0), Value(222.0)}), listed({Value(150.0), Value(146.0), Value(138.0)}), listed({Value(138.0), Value(112.0), Value(80.0)}), listed({Value(146.0), Value(142.0), Value(134.0)})}); element(t2979, get(k_7661, NM(455), SITE(1826))); }); Value wide3_7704 = ({ Value t2980 = made(SHAPE(26), {Value(0.07), Value(0.1), Value(0.11), Value(0.22), Value(0.025), Value(0.035), Value(0.012)}); element(t2980, get(k_7661, NM(455), SITE(1827))); });
if (truthy(({ const Value t2981 = col_7703; !truthy(t2981) ? t2981 : Value(less(white2_7655, Value(0.6), 0)); }))) {
{
(void)({ const Value t2982 = c2_7641; invoke(t2982, NM(148), SITE(1828), nullptr, uint32_t(0)); });
(void)({ const Value t2983 = P14_7663; ({ const Value t2984[] = {Value(function(w281, "", 2, {wide3_7704, b_7640, c2_7641, PX_7645, PY_7646, H5_7662}, 2))}; invoke(t2983, NM(12), SITE(1829), t2984, uint32_t(1)); }); });
{ Value i_7709 = lengthOf(P14_7663, SITE(1830));
for (; truthy(({ const double t2986 = num(i_7709); i_7709 = Value((t2986 - 1.0)); t2986; })); ) {
{
Value p_7710 = element(P14_7663, i_7709); double q2_7711 = ({ Value t2988 = element(p_7710, 5.0); (num(t2988) * (1.0 - (num(wide3_7704) * (0.7 + (0.5 * num(({ const Value t2987[] = {get(b_7640, NM(302), SITE(1831)), Value(3122.0), Value((num(element(p_7710, 4.0)) / 30.0))}; call(G.noise_29, undefined, t2987, uint32_t(3)); }))))))); });
(void)({ const Value t2989 = c2_7641; ({ const Value t2990[] = {({ const Value t2991[] = {element(p_7710, 4.0), Value(q2_7711)}; call(PX_7645, undefined, t2991, uint32_t(2)); }), ({ const Value t2992[] = {add(H5_7662, Value(0.3)), Value(q2_7711)}; call(PY_7646, undefined, t2992, uint32_t(2)); })}; invoke(t2989, NM(62), SITE(1832), t2990, uint32_t(2)); }); });
}
} }
(void)({ const Value t2993 = c2_7641; invoke(t2993, NM(158), SITE(1833), nullptr, uint32_t(0)); });
(void)({ const Value t2998 = ({ const Value t2994[] = {({ const Value t2995[] = {get(b_7640, NM(346), SITE(1834)), ({ const Value t2996 = L2_7644; ({ const Value t2997[] = {col_7703}; invoke(t2996, NM(393), SITE(1835), t2997, uint32_t(1)); }); })}; call(tone3_7656, undefined, t2995, uint32_t(2)); }), Value(0.92)}; call(css11_7642, undefined, t2994, uint32_t(2)); }); set(c2_7641, NM(49), t2998, SITE(1836)); t2998; });
(void)({ const Value t2999 = c2_7641; invoke(t2999, NM(74), SITE(1837), nullptr, uint32_t(0)); });
}
}
}
Value own8_7674 = ({ const Value t3000 = L2_7644; ({ const Value t3001[] = {get(k_7661, NM(368), SITE(1838))}; invoke(t3000, NM(393), SITE(1839), t3001, uint32_t(1)); }); }); double el2_7675 = (3.0 + (24.0 * num(rough_7667))); Value see3_7677 = (truthy(get(k_7661, NM(457), SITE(1841))) ? Value(0.25) : ({ double t3005 = ({ double t3003 = (0.2 + (0.2 * num(rough_7667))); (t3003 + (0.1 * num(({ const Value t3002[] = {Value(mid6_7672), Value(0.5), Value(3.0)}; call(G.ease_27, undefined, t3002, uint32_t(3)); })))); }); add(Value(t3005), ({ const Value t3004 = get(k_7661, NM(456), SITE(1840)); truthy(t3004) ? t3004 : Value(0.0); })); }));
(void)({ const Value t3006 = c2_7641; invoke(t3006, NM(54), SITE(1842), nullptr, uint32_t(0)); });
(void)f279(c2_7641, P14_7663);
(void)({ const Value t3007 = c2_7641; invoke(t3007, NM(414), SITE(1843), nullptr, uint32_t(0)); });
{
Value g_7716 = ({ const Value t3008 = c2_7641; ({ const Value t3009[] = {get(box10_7647, NM(0), SITE(1844)), Value(0.0), right_7648, Value(0.0)}; invoke(t3008, NM(66), SITE(1845), t3009, uint32_t(4)); }); });
{ double i_7717 = 0.0;
for (; (i_7717 <= 4.0); (i_7717 = (i_7717 + 1.0))) {
{
Value q2_7718 = f283((i_7717 / 4.0), mixc12_7643, L2_7644, own8_7674, see3_7677, far6_7669, w_7671, f3_7649, el2_7675, here3_7653);
if ((ice_7670 > 0.0)) {
(void)(q2_7718 = ({ const Value t3011[] = {q2_7718, ({ const Value t3012[] = {({ const Value t3013[] = {get(L2_7644, NM(287), SITE(1846)), listed({Value(196.0), Value(210.0), Value(218.0)}), Value((0.24 + (0.6 * num(get(L2_7644, NM(389), SITE(1847))))))}; call(mixc12_7643, undefined, t3013, uint32_t(3)); }), Value(1.0)}; call(frost_7658, undefined, t3012, uint32_t(2)); }), Value((ice_7670 * 0.94))}; call(mixc12_7643, undefined, t3011, uint32_t(3)); }));
}
(void)({ const Value t3014 = g_7716; ({ const Value t3015[] = {Value((i_7717 / 4.0)), ({ const Value t3016[] = {q2_7718}; call(css11_7642, undefined, t3016, uint32_t(1)); })}; invoke(t3014, NM(68), SITE(1848), t3015, uint32_t(2)); }); });
}
} }
(void)({ const Value t3017 = g_7716; set(c2_7641, NM(49), t3017, SITE(1849)); t3017; });
(void)({ const Value t3018 = c2_7641; ({ const Value t3019[] = {get(box10_7647, NM(0), SITE(1850)), Value((y02_7665 - 1.0)), Value(w_7671), Value((({ double t3020 = y12_7666; (t3020 - y02_7665); }) + 3.0))}; invoke(t3018, NM(73), SITE(1851), t3019, uint32_t(4)); }); });
}
if ((ice_7670 < 0.5)) {
for (Walk t3021(listed({Value(0.38), Value(0.7)})); t3021.next();) { Value u_7719 = t3021.now();
{
(void)({ const Value t3022 = c2_7641; invoke(t3022, NM(148), SITE(1852), nullptr, uint32_t(0)); });
(void)({ const Value t3023 = P14_7663; ({ const Value t3024[] = {Value(function(w284, "", 2, {u_7719, b_7640, c2_7641}, 2))}; invoke(t3023, NM(12), SITE(1853), t3024, uint32_t(1)); }); });
{ Value i_7724 = lengthOf(P14_7663, SITE(1854));
for (; truthy(({ const double t3026 = num(i_7724); i_7724 = Value((t3026 - 1.0)); t3026; })); ) {
(void)({ const Value t3027 = c2_7641; ({ const Value t3028[] = {element(element(P14_7663, i_7724), 0.0), add(element(element(P14_7663, i_7724), 1.0), Value(1.0))}; invoke(t3027, NM(62), SITE(1855), t3028, uint32_t(2)); }); });
} }
(void)({ const Value t3029 = c2_7641; invoke(t3029, NM(158), SITE(1856), nullptr, uint32_t(0)); });
(void)({ const Value t3032 = ({ const Value t3030[] = {({ const Value t3031[] = {get(L2_7644, NM(287), SITE(1857)), own8_7674, Value((0.25 + (0.6 * num(get(L2_7644, NM(389), SITE(1858))))))}; call(mixc12_7643, undefined, t3031, uint32_t(3)); }), Value((0.1 + (0.07 * num(rough_7667))))}; call(css11_7642, undefined, t3030, uint32_t(2)); }); set(c2_7641, NM(49), t3032, SITE(1859)); t3032; });
(void)({ const Value t3033 = c2_7641; invoke(t3033, NM(74), SITE(1860), nullptr, uint32_t(0)); });
}
}
}
if (truthy(({ const bool t3034 = (ice_7670 < 0.9); !t3034 ? Value(t3034) : get(land_7654, NM(440), SITE(1861)); }))) {
{
double keep4_7725 = ({ double t3035 = ((1.0 - ice_7670) * (0.62 - (0.46 * num(rough_7667)))); (t3035 * (1.0 - (0.6 * num(far6_7669)))); });
(void)({ Value t3036 = get(b_7640, NM(449), SITE(1862)); double t3037 = y02_7665; f275(K_7639, H5_7662, t3036, Value(t3037), keep4_7725, own8_7674, get(b_7640, NM(302), SITE(1863))); });
}
}
(void)({ const Value t3038 = c2_7641; invoke(t3038, NM(148), SITE(1864), nullptr, uint32_t(0)); });
(void)({ const Value t3039 = P14_7663; ({ const Value t3040[] = {Value(function(w285, "", 2, {c2_7641}, 2))}; invoke(t3039, NM(12), SITE(1865), t3040, uint32_t(1)); }); });
(void)({ const Value t3043 = ({ const Value t3041[] = {({ const Value t3042[] = {get(L2_7644, NM(287), SITE(1866)), G.BLACK3_363, Value(0.3)}; call(mixc12_7643, undefined, t3042, uint32_t(3)); }), Value(((0.42 - (0.2 * num(far6_7669))) * (1.0 - ice_7670)))}; call(css11_7642, undefined, t3041, uint32_t(2)); }); set(c2_7641, NM(146), t3043, SITE(1867)); t3043; });
(void)({ const Value t3045 = ({ const Value t3044[] = {Value((0.8 * mid6_7672)), Value(0.8), Value(2.2)}; call(G.clamp_24, undefined, t3044, uint32_t(3)); }); set(c2_7641, NM(147), t3045, SITE(1868)); t3045; });
(void)({ const Value t3046 = c2_7641; invoke(t3046, NM(150), SITE(1869), nullptr, uint32_t(0)); });
if ((ice_7670 < 0.5)) {
{
(void)({ const Value t3047[] = {K_7639, made(SHAPE(27), {H5_7662, get(b_7640, NM(346), SITE(1870)), get(b_7640, NM(449), SITE(1871)), Value(double(i32(num(get(b_7640, NM(302), SITE(1872)))) & i32(65535.0))), run9_7668, get(k_7661, NM(368), SITE(1873)), Value((1.0 - (0.6 * num(far6_7669))))})}; call(G.waves_5232, undefined, t3047, uint32_t(2)); });
}
} else {
{
(void)({ const Value t3048 = c2_7641; invoke(t3048, NM(148), SITE(1874), nullptr, uint32_t(0)); });
{ double e_7728 = 0.0;
for (; (e_7728 < 7.0); (e_7728 = (e_7728 + 1.0))) {
{
Value X_7729 = ({ Value t3052 = get(b_7640, NM(283), SITE(1875)); add(t3052, Value(({ double t3051 = ((num(({ const Value t3050[] = {get(b_7640, NM(302), SITE(1876)), Value(3112.0), Value(e_7728)}; call(G.hash_28, undefined, t3050, uint32_t(3)); })) - 0.5) * 1.6); (t3051 * num(get(b_7640, NM(458), SITE(1877)))); }))); }); Value z_7730 = ({ const Value t3053[] = {get(b_7640, NM(346), SITE(1878)), get(b_7640, NM(449), SITE(1879)), Value((0.15 + (0.7 * num(({ const Value t3054[] = {get(b_7640, NM(302), SITE(1880)), Value(3113.0), Value(e_7728)}; call(G.hash_28, undefined, t3054, uint32_t(3)); })))))}; call(G.mix_25, undefined, t3053, uint32_t(3)); }); Value x_7731 = ({ const Value t3055[] = {X_7729, z_7730}; call(PX_7645, undefined, t3055, uint32_t(2)); }); Value y_7732 = ({ const Value t3056[] = {H5_7662, z_7730}; call(PY_7646, undefined, t3056, uint32_t(2)); }); double r_7733 = ({ double t3058 = ((10.0 + (30.0 * num(({ const Value t3057[] = {get(b_7640, NM(302), SITE(1881)), Value(3114.0), Value(e_7728)}; call(G.hash_28, undefined, t3057, uint32_t(3)); })))) * num(f3_7649)); (t3058 / num(add(z_7730, dz_7650))); });
(void)({ const Value t3059 = c2_7641; ({ const Value t3060[] = {add(x_7731, Value(r_7733)), y_7732}; invoke(t3059, NM(149), SITE(1882), t3060, uint32_t(2)); }); });
(void)({ const Value t3061 = c2_7641; ({ const Value t3062[] = {x_7731, y_7732, Value(r_7733), Value(Jmax(1.0, (r_7733 * 0.06))), Value(0.0), Value(0.0), Value(G.TAU10_361)}; invoke(t3061, NM(170), SITE(1883), t3062, uint32_t(7)); }); });
}
} }
(void)({ const Value t3065 = ({ const Value t3063[] = {({ const Value t3064[] = {get(L2_7644, NM(287), SITE(1884)), listed({Value(150.0), Value(172.0), Value(186.0)}), Value((0.3 + (0.5 * num(get(L2_7644, NM(389), SITE(1885))))))}; call(mixc12_7643, undefined, t3064, uint32_t(3)); }), Value((0.4 * ice_7670))}; call(css11_7642, undefined, t3063, uint32_t(2)); }); set(c2_7641, NM(49), t3065, SITE(1886)); t3065; });
(void)({ const Value t3066 = c2_7641; invoke(t3066, NM(74), SITE(1887), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t3067 = c2_7641; invoke(t3067, NM(61), SITE(1888), nullptr, uint32_t(0)); });
if (truthy(({ const Value t3071 = ({ const Value t3070 = ({ const Value t3069 = ({ const Value t3068 = get(k_7661, NM(459), SITE(1889)); !truthy(t3068) ? t3068 : Value((ice_7670 < 0.1)); }); !truthy(t3069) ? t3069 : Value(less(get(L2_7644, NM(79), SITE(1890)), Value(0.9), 0)); }); !truthy(t3070) ? t3070 : Value(less(get(here3_7653, NM(293), SITE(1891)), Value(0.1), 0)); }); !truthy(t3071) ? t3071 : Value(less(rough_7667, Value(0.85), 0)); }))) {
{ double e_7734 = 0.0;
for (; (e_7734 < 3.0); (e_7734 = (e_7734 + 1.0))) {
{
if (less(({ const Value t3073[] = {get(b_7640, NM(302), SITE(1892)), Value(3115.0), Value(e_7734)}; call(G.hash_28, undefined, t3073, uint32_t(3)); }), Value(0.7), 1)) {
continue;
}
Value X_7735 = ({ Value t3079 = ({ Value t3076 = get(b_7640, NM(283), SITE(1893)); add(t3076, Value(({ double t3075 = ((num(({ const Value t3074[] = {get(b_7640, NM(302), SITE(1894)), Value(3116.0), Value(e_7734)}; call(G.hash_28, undefined, t3074, uint32_t(3)); })) - 0.5) * 1.1); (t3075 * num(get(b_7640, NM(458), SITE(1895)))); }))); }); add(t3079, Value((30.0 * std::sin(({ double t3078 = ({ double t3077 = (num(time_7652) * 0.02); (t3077 * num(add(Value(0.5), rough_7667))); }); (t3078 + (e_7734 * 2.0)); }))))); }); Value S37_7736 = ({ const Value t3080 = W6_7660; ({ const Value t3081[] = {b_7640, X_7735}; invoke(t3080, NM(460), SITE(1896), t3081, uint32_t(2)); }); });
if (!truthy(S37_7736)) {
continue;
}
Value z_7737 = ({ const Value t3082[] = {element(S37_7736, 0.0), element(S37_7736, 1.0), Value((0.3 + (0.4 * num(({ const Value t3083[] = {get(b_7640, NM(302), SITE(1897)), Value(3117.0), Value(e_7734)}; call(G.hash_28, undefined, t3083, uint32_t(3)); })))))}; call(G.mix_25, undefined, t3082, uint32_t(3)); }); Value x_7738 = ({ const Value t3084[] = {X_7735, z_7737}; call(PX_7645, undefined, t3084, uint32_t(2)); }); Value y_7739 = ({ const Value t3085[] = {H5_7662, z_7737}; call(PY_7646, undefined, t3085, uint32_t(2)); }); double q2_7740 = Jmax(3.4, ({ double t3086 = (8.5 * num(f3_7649)); (t3086 / num(add(z_7737, dz_7650))); })); double heel_7741 = ({ double t3087 = (q2_7740 * (0.05 + (0.28 * num(rough_7667)))); (t3087 * (less(get(here3_7653, NM(398), SITE(1898)), Value(0.0), 1) ? (-1.0) : 1.0)); });
if (((less(y_7739, get(K_7639, NM(417), SITE(1899)), 1) || less(x_7738, Value((num(get(box10_7647, NM(0), SITE(1900))) - 20.0)), 0)) || less(x_7738, add(right_7648, Value(20.0)), 1))) {
continue;
}
(void)({ const Value t3090 = ({ const Value t3088[] = {({ const Value t3089[] = {get(L2_7644, NM(287), SITE(1901)), G.WHITE3_362, Value((0.2 + (0.75 * num(get(L2_7644, NM(389), SITE(1902))))))}; call(mixc12_7643, undefined, t3089, uint32_t(3)); }), Value(0.95)}; call(css11_7642, undefined, t3088, uint32_t(2)); }); set(c2_7641, NM(49), t3090, SITE(1903)); t3090; });
(void)({ const Value t3091 = c2_7641; invoke(t3091, NM(148), SITE(1904), nullptr, uint32_t(0)); });
(void)({ const Value t3092 = c2_7641; ({ const Value t3093[] = {x_7738, Value((num(y_7739) - 1.0))}; invoke(t3092, NM(149), SITE(1905), t3093, uint32_t(2)); }); });
(void)({ const Value t3094 = c2_7641; ({ const Value t3095[] = {add(x_7738, Value(heel_7741)), Value((num(y_7739) - (q2_7740 * 1.25)))}; invoke(t3094, NM(62), SITE(1906), t3095, uint32_t(2)); }); });
(void)({ const Value t3096 = c2_7641; ({ const Value t3097[] = {add(x_7738, Value((q2_7740 * 0.5))), Value((num(y_7739) - 1.2))}; invoke(t3096, NM(62), SITE(1907), t3097, uint32_t(2)); }); });
(void)({ const Value t3098 = c2_7641; ({ const Value t3099[] = {Value((num(x_7738) - 0.8)), Value((num(y_7739) - 1.0))}; invoke(t3098, NM(149), SITE(1908), t3099, uint32_t(2)); }); });
(void)({ const Value t3100 = c2_7641; ({ const Value t3101[] = {Value((num(add(x_7738, Value(heel_7741))) - 0.6)), Value((num(y_7739) - q2_7740))}; invoke(t3100, NM(62), SITE(1909), t3101, uint32_t(2)); }); });
(void)({ const Value t3102 = c2_7641; ({ const Value t3103[] = {Value((num(x_7738) - (q2_7740 * 0.34))), Value((num(y_7739) - 1.2))}; invoke(t3102, NM(62), SITE(1910), t3103, uint32_t(2)); }); });
(void)({ const Value t3104 = c2_7641; invoke(t3104, NM(74), SITE(1911), nullptr, uint32_t(0)); });
(void)({ const Value t3109 = ({ const Value t3105[] = {({ const Value t3106[] = {get(L2_7644, NM(287), SITE(1912)), ({ const Value t3107 = L2_7644; ({ const Value t3108[] = {listed({Value(120.0), Value(60.0), Value(44.0)})}; invoke(t3107, NM(393), SITE(1913), t3108, uint32_t(1)); }); }), Value(0.5)}; call(mixc12_7643, undefined, t3106, uint32_t(3)); })}; call(css11_7642, undefined, t3105, uint32_t(1)); }); set(c2_7641, NM(49), t3109, SITE(1914)); t3109; });
(void)({ const Value t3110 = c2_7641; ({ const Value t3111[] = {Value((num(x_7738) - (q2_7740 * 0.42))), Value((num(y_7739) - 1.2)), Value((q2_7740 * 0.92)), Value(1.5)}; invoke(t3110, NM(73), SITE(1915), t3111, uint32_t(4)); }); });
}
} }
}
if ((equal(get(k_7661, NM(455), SITE(1916)), TX(254)) && less(get(b_7640, NM(346), SITE(1917)), Value(420.0), 0))) {
{
double m3_7742 = (num(f3_7649) / num(add(get(b_7640, NM(346), SITE(1918)), dz_7650))); Value dry6_7743 = get(K_7639, NM(136), SITE(1919));
(void)({ const Value t3112 = c2_7641; invoke(t3112, NM(148), SITE(1920), nullptr, uint32_t(0)); });
{ double i_7744 = 1.0;
for (; ({ double t3114 = i_7744; less(Value(t3114), lengthOf(P14_7663, SITE(1921)), 0); }); (i_7744 = (i_7744 + 1.0))) {
{
const Value t3115 = listOf(element(P14_7663, (i_7744 - 1.0))); Value xa_7745 = element(t3115, 0.0); Value ya_7746 = element(t3115, 1.0); Value X_7747 = element(t3115, 4.0); const Value t3116 = listOf(element(P14_7663, i_7744)); Value xb_7748 = element(t3116, 0.0); Value yb_7749 = element(t3116, 1.0);
if (less(({ const Value t3117[] = {get(b_7640, NM(302), SITE(1922)), Value(3118.0), Value((num(X_7747) / 26.0))}; call(G.noise_29, undefined, t3117, uint32_t(3)); }), Value((-0.05)), 0)) {
continue;
}
double n3_7750 = Jmax(1.0, Jmin(9.0, double(i32((std::fabs((num(xb_7748) - num(xa_7745))) / 2.6)) | i32(0.0))));
{ double e_7751 = 0.0;
for (; (e_7751 < n3_7750); (e_7751 = (e_7751 + 1.0))) {
{
double u_7752 = (num(({ double t3120 = e_7751; add(Value(t3120), ({ const Value t3119[] = {get(b_7640, NM(302), SITE(1923)), Value(3119.0), Value(i_7744), Value(e_7751)}; call(G.hash_28, undefined, t3119, uint32_t(4)); })); })) / n3_7750); Value x_7753 = ({ const Value t3121[] = {xa_7745, xb_7748, Value(u_7752)}; call(G.mix_25, undefined, t3121, uint32_t(3)); }); Value y_7754 = add(({ const Value t3122[] = {ya_7746, yb_7749, Value(u_7752)}; call(G.mix_25, undefined, t3122, uint32_t(3)); }), Value(1.0)); double h4_7755 = ((1.3 + (1.2 * num(({ const Value t3123[] = {get(b_7640, NM(302), SITE(1924)), Value(3120.0), Value(i_7744), Value(e_7751)}; call(G.hash_28, undefined, t3123, uint32_t(4)); })))) * m3_7742); double sway_7756 = ({ double t3126 = ((num(({ const Value t3124 = get(here3_7653, NM(398), SITE(1925)); truthy(t3124) ? t3124 : Value(0.0); })) * (-0.02)) * h4_7755); (t3126 * (1.0 + (0.4 * std::sin(({ double t3125 = (num(time_7652) * 1.7); (t3125 + (num(X_7747) * 0.3)); }))))); });
(void)({ const Value t3127 = c2_7641; ({ const Value t3128[] = {Value((num(x_7753) - 0.6)), y_7754}; invoke(t3127, NM(149), SITE(1926), t3128, uint32_t(2)); }); });
(void)({ const Value t3129 = c2_7641; ({ const Value t3130[] = {add(x_7753, Value(sway_7756)), Value((num(y_7754) - h4_7755))}; invoke(t3129, NM(62), SITE(1927), t3130, uint32_t(2)); }); });
(void)({ const Value t3131 = c2_7641; ({ const Value t3132[] = {add(x_7753, Value(0.7)), y_7754}; invoke(t3131, NM(62), SITE(1928), t3132, uint32_t(2)); }); });
}
} }
}
} }
(void)({ const Value t3139 = ({ const Value t3133[] = {({ const Value t3134[] = {get(b_7640, NM(346), SITE(1929)), ({ const Value t3135[] = {({ const Value t3136 = L2_7644; ({ const Value t3137[] = {({ const Value t3138[] = {listed({Value(98.0), Value(116.0), Value(62.0)}), listed({Value(172.0), Value(146.0), Value(92.0)}), dry6_7743}; call(mixc12_7643, undefined, t3138, uint32_t(3)); })}; invoke(t3136, NM(393), SITE(1930), t3137, uint32_t(1)); }); }), Value(0.5)}; call(frost_7658, undefined, t3135, uint32_t(2)); })}; call(tone3_7656, undefined, t3134, uint32_t(2)); }), Value(0.95)}; call(css11_7642, undefined, t3133, uint32_t(2)); }); set(c2_7641, NM(49), t3139, SITE(1931)); t3139; });
(void)({ const Value t3140 = c2_7641; invoke(t3140, NM(74), SITE(1932), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// form 13112
Value f345(Value l_8231, Value q2_8232, Value c2_8173, Value at11_8225) { 
(void)({ const Value t4303 = c2_8173; invoke(t4303, NM(148), SITE(2604), nullptr, uint32_t(0)); });
for (Walk t4304(l_8231); t4304.next();) { Value p_8233 = t4304.now();
(void)({ const Value t4305 = c2_8173; ({ Arr* t4306 = array(1); spread(t4306, ({ Arr* t4307 = array(1); spread(t4307, p_8233); const Value t4307r = call(at11_8225, undefined, t4307->a, uint32_t(t4307->n)); keep(t4307); t4307r; })); const Value t4306r = invoke(t4305, NM(62), SITE(2605), t4306->a, uint32_t(t4306->n)); keep(t4306); t4306r; }); });
}
(void)({ const Value t4308 = c2_8173; invoke(t4308, NM(158), SITE(2606), nullptr, uint32_t(0)); });
(void)({ const Value t4309 = q2_8232; set(c2_8173, NM(49), t4309, SITE(2607)); t4309; });
(void)({ const Value t4310 = c2_8173; invoke(t4310, NM(74), SITE(2608), nullptr, uint32_t(0)); });
return undefined;
}
// hut2 15760
Value f353(Value K_8331, Value x_8332, Value y_8333, Value m3_8334, Value o_8335) { Globals& G = *now_; 
if (truthy(({ const Value t4488 = ({ const Value t4483 = get(({ Value t4481 = get(K_8331, NM(487), SITE(2749)); element(t4481, get(K_8331, NM(488), SITE(2750))); }), NM(489), SITE(2751)); truthy(t4483) ? t4483 : get(({ Value t4482 = get(K_8331, NM(487), SITE(2752)); element(t4482, get(K_8331, NM(490), SITE(2753))); }), NM(489), SITE(2754)); }); !truthy(t4488) ? t4488 : Value((({ Value t4487 = ({ const Value t4484[] = {get(get(K_8331, NM(308), SITE(2755)), NM(296), SITE(2756)), get(o_8335, NM(300), SITE(2757))}; call(G.pit_488, undefined, t4484, uint32_t(2)); }); (num(t4487) * num(({ const Value t4485 = get(K_8331, NM(308), SITE(2758)); ({ const Value t4486[] = {get(o_8335, NM(300), SITE(2759)), Value(function(w354, "", 1, {}, 2))}; invoke(t4485, NM(424), SITE(2760), t4486, uint32_t(2)); }); }))); }) > 0.02)); }))) {
return undefined;
}
const Value t4489 = K_8331; needObject(t4489); Value c2_8336 = get(t4489, NM(127), SITE(2761)); Value css11_8337 = get(t4489, NM(359), SITE(2762)); Value mixc12_8338 = get(t4489, NM(360), SITE(2763)); Value L2_8339 = get(t4489, NM(97), SITE(2764)); Value sd_8340 = get(get(K_8331, NM(308), SITE(2765)), NM(296), SITE(2766)); Value type_8342 = get(({ const Value t4490 = get(K_8331, NM(308), SITE(2767)); ({ const Value t4491[] = {get(o_8335, NM(300), SITE(2768)), Value(12.0)}; invoke(t4490, NM(6), SITE(2769), t4491, uint32_t(2)); }); }), NM(491), SITE(2770));
if ((equal(type_8342, TX(289)) && (less(({ const Value t4492 = get(K_8331, NM(287), SITE(2771)); ({ const Value t4493[] = {get(o_8335, NM(300), SITE(2772)), get(o_8335, NM(298), SITE(2773))}; invoke(t4492, NM(6), SITE(2774), t4493, uint32_t(2)); }); }), Value(2.5), 0) || (less(get(o_8335, NM(298), SITE(2775)), Value(150.0), 1) && less(({ const Value t4494 = get(K_8331, NM(287), SITE(2776)); ({ const Value t4495[] = {get(o_8335, NM(300), SITE(2777))}; invoke(t4494, NM(17), SITE(2778), t4495, uint32_t(1)); }); }), Value(0.2), 1))))) {
return undefined;
}
Value k_8343 = ({ const Value t4496 = element(G.FARM_505, type_8342); !t4496.none() ? t4496 : Value(0.0); });
if (less(f355(1.0, sd_8340, o_8335), Value(0.14), 0)) {
(void)(k_8343 = ({ Value t4497 = row({1.0, 0.0, 1.0, 0.0, 1.0, 5.0, 0.0, 0.0, 1.0, 0.0}); element(t4497, k_8343); }));
}
Value dim6_8344 = Value(function(w356, "dim6", 1, {css11_8337, mixc12_8338, K_8331, o_8335, L2_8339}, 2)); Value X_8346 = Value(function(w358, "X", 1, {x_8332, m3_8334}, 2)); Value Yb_8347 = Value(function(w359, "Yb", 1, {y_8333, m3_8334}, 2)); Value ink_8348 = ({ const Value t4498[] = {({ const Value t4499[] = {get(K_8331, NM(92), SITE(2779)), get(L2_8339, NM(399), SITE(2780)), ({ const Value t4500 = K_8331; ({ const Value t4501[] = {get(o_8335, NM(298), SITE(2781))}; invoke(t4500, NM(415), SITE(2782), t4501, uint32_t(1)); }); })}; call(mixc12_8338, undefined, t4499, uint32_t(3)); }), Value((less(get(o_8335, NM(298), SITE(2783)), Value(1000.0), 1) ? 0.0 : 0.5))}; call(css11_8337, undefined, t4498, uint32_t(2)); });
(void)({ const Value t4502 = ink_8348; set(c2_8336, NM(146), t4502, SITE(2784)); t4502; });
(void)({ const double t4503 = 0.7; set(c2_8336, NM(147), Value(t4503), SITE(2785)); t4503; });
Value walls2_8350 = Value(array()); double w_8353 = (9.0 + (5.0 * num(f355(2.0, sd_8340, o_8335)))); Value TI_8354 = ({ Value t4504 = listed({listed({Value(142.0), Value(78.0), Value(58.0)}), listed({Value(128.0), Value(72.0), Value(56.0)}), listed({Value(150.0), Value(92.0), Value(70.0)})}); element(t4504, double(i32((num(f355(3.0, sd_8340, o_8335)) * 3.0)) | i32(0.0))); });
double W6_8355 = w_8353;
if (equal(k_8343, Value(0.0))) {
{
if (less(f355(4.0, sd_8340, o_8335), Value(0.5), 0)) {
(void)({ double t4506 = (W6_8355 = (w_8353 + 4.0)); Value t4507 = ({ Value t4505 = listed({listed({Value(168.0), Value(104.0), Value(82.0)}), listed({Value(206.0), Value(198.0), Value(178.0)}), listed({Value(186.0), Value(172.0), Value(148.0)})}); element(t4505, double(i32((num(f355(5.0, sd_8340, o_8335)) * 3.0)) | i32(0.0))); }); f361(0.0, t4506, 5.0, 4.6, t4507, TI_8354, (less(f355(6.0, sd_8340, o_8335), Value(0.5), 0) ? 2.4 : 0.0), walls2_8350, dim6_8344, css11_8337, mixc12_8338, K_8331, o_8335, L2_8339, c2_8336, X_8346, Yb_8347, x_8332, m3_8334, y_8333); });
} else {
(void)f362(0.0, w_8353, 5.2, 4.2, listed({Value(206.0), Value(196.0), Value(172.0)}), TI_8354, walls2_8350, dim6_8344, css11_8337, mixc12_8338, K_8331, o_8335, L2_8339, c2_8336, X_8346, Yb_8347, x_8332, m3_8334, y_8333);
}
if (truthy(get(o_8335, NM(492), SITE(2786)))) {
(void)({ double t4508 = (W6_8355 + 3.0); f361(t4508, 16.0, 4.4, 4.4, listed({Value(146.0), Value(92.0), Value(74.0)}), TI_8354, MISSING, walls2_8350, dim6_8344, css11_8337, mixc12_8338, K_8331, o_8335, L2_8339, c2_8336, X_8346, Yb_8347, x_8332, m3_8334, y_8333); });
}
}
} else {
if (equal(k_8343, Value(1.0))) {
{
(void)f362(0.0, w_8353, 5.6, 5.0, listed({Value(216.0), Value(206.0), Value(184.0)}), TI_8354, walls2_8350, dim6_8344, css11_8337, mixc12_8338, K_8331, o_8335, L2_8339, c2_8336, X_8346, Yb_8347, x_8332, m3_8334, y_8333);
if (less(m3_8334, Value(0.9), 1)) {
{
(void)({ const Value t4509 = c2_8336; invoke(t4509, NM(148), SITE(2787), nullptr, uint32_t(0)); });
for (Walk t4510(listed({Value(2.8), Value(5.4)})); t4510.next();) { Value b_8378 = t4510.now();
{
(void)({ const Value t4511 = c2_8336; ({ const Value t4512[] = {f358(Value(0.0), x_8332, m3_8334), Value(f359(b_8378, y_8333, m3_8334))}; invoke(t4511, NM(149), SITE(2788), t4512, uint32_t(2)); }); });
(void)({ const Value t4513 = c2_8336; ({ const Value t4514[] = {f358(Value(w_8353), x_8332, m3_8334), Value(f359(b_8378, y_8333, m3_8334))}; invoke(t4513, NM(62), SITE(2789), t4514, uint32_t(2)); }); });
}
}
{ double e_8379 = 0.0;
for (; (e_8379 <= 4.0); (e_8379 = (e_8379 + 1.0))) {
{
(void)({ const Value t4516 = c2_8336; ({ const Value t4517[] = {f358(Value(((w_8353 * e_8379) / 4.0)), x_8332, m3_8334), Value(f359(Value(2.8), y_8333, m3_8334))}; invoke(t4516, NM(149), SITE(2790), t4517, uint32_t(2)); }); });
(void)({ const Value t4518 = c2_8336; ({ const Value t4519[] = {f358(Value(((w_8353 * e_8379) / 4.0)), x_8332, m3_8334), Value(f359(Value(5.4), y_8333, m3_8334))}; invoke(t4518, NM(62), SITE(2791), t4519, uint32_t(2)); }); });
}
} }
(void)({ const Value t4520 = f356(listed({Value(92.0), Value(62.0), Value(48.0)}), css11_8337, mixc12_8338, K_8331, o_8335, L2_8339); set(c2_8336, NM(146), t4520, SITE(2792)); t4520; });
(void)({ const double t4521 = 0.8; set(c2_8336, NM(147), Value(t4521), SITE(2793)); t4521; });
(void)({ const Value t4522 = c2_8336; invoke(t4522, NM(150), SITE(2794), nullptr, uint32_t(0)); });
(void)({ const Value t4523 = ink_8348; set(c2_8336, NM(146), t4523, SITE(2795)); t4523; });
}
}
if (truthy(get(o_8335, NM(492), SITE(2796)))) {
(void)f361((w_8353 + 2.0), 14.0, 4.6, 4.8, listed({Value(120.0), Value(86.0), Value(66.0)}), TI_8354, 1.0, walls2_8350, dim6_8344, css11_8337, mixc12_8338, K_8331, o_8335, L2_8339, c2_8336, X_8346, Yb_8347, x_8332, m3_8334, y_8333);
}
}
} else {
if (equal(k_8343, Value(2.0))) {
{
(void)({ Value t4524 = listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(5.4)}), listed({Value((W6_8355 = 20.0)), Value(5.4)}), listed({Value(20.0), Value(0.0)})}); f360(t4524, f356(listed({Value(92.0), Value(68.0), Value(52.0)}), css11_8337, mixc12_8338, K_8331, o_8335, L2_8339), c2_8336, X_8346, Yb_8347, x_8332, m3_8334, y_8333); });
(void)({ Value t4525 = listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(2.0)}), listed({Value(20.0), Value(2.0)}), listed({Value(20.0), Value(0.0)})}); f360(t4525, f356(listed({Value(206.0), Value(200.0), Value(186.0)}), css11_8337, mixc12_8338, K_8331, o_8335, L2_8339), c2_8336, X_8346, Yb_8347, x_8332, m3_8334, y_8333); });
(void)({ Value t4526 = listed({listed({Value((-2.4)), Value(4.8)}), listed({Value(3.4), Value(11.4)}), listed({Value(16.6), Value(11.4)}), listed({Value(22.4), Value(4.8)})}); f360(t4526, f357(listed({Value(104.0), Value(86.0), Value(76.0)}), K_8331, dim6_8344, css11_8337, mixc12_8338, o_8335, L2_8339), c2_8336, X_8346, Yb_8347, x_8332, m3_8334, y_8333); });
}
} else {
if (equal(k_8343, Value(3.0))) {
{
(void)({ double t4527 = (W6_8355 = (w_8353 + 7.0)); Value t4528 = listed({Value(152.0), Value(88.0), Value(70.0)}); Value t4529 = (less(f355(4.0, sd_8340, o_8335), Value(0.4), 0) ? listed({Value(122.0), Value(110.0), Value(90.0)}) : TI_8354); f361(0.0, t4527, 2.9, 6.2, t4528, t4529, (less(f355(5.0, sd_8340, o_8335), Value(0.6), 0) ? 3.0 : 0.0), walls2_8350, dim6_8344, css11_8337, mixc12_8338, K_8331, o_8335, L2_8339, c2_8336, X_8346, Yb_8347, x_8332, m3_8334, y_8333); });
if (truthy(get(o_8335, NM(492), SITE(2797)))) {
(void)({ double t4530 = (W6_8355 + 4.0); Value t4531 = listed({Value(140.0), Value(80.0), Value(64.0)}); f361(t4530, 17.0, 3.4, 6.6, t4531, listed({Value(122.0), Value(110.0), Value(90.0)}), 3.0, walls2_8350, dim6_8344, css11_8337, mixc12_8338, K_8331, o_8335, L2_8339, c2_8336, X_8346, Yb_8347, x_8332, m3_8334, y_8333); });
}
}
} else {
if (equal(k_8343, Value(4.0))) {
{
(void)({ Value t4532 = listed({Value(218.0), Value(210.0), Value(192.0)}); f362(0.0, (w_8353 * 0.9), 6.4, 5.0, t4532, G.SLATE_343, walls2_8350, dim6_8344, css11_8337, mixc12_8338, K_8331, o_8335, L2_8339, c2_8336, X_8346, Yb_8347, x_8332, m3_8334, y_8333); });
if (truthy(get(o_8335, NM(492), SITE(2798)))) {
(void)({ Value t4533 = listed({Value(200.0), Value(188.0), Value(166.0)}); f361(w_8353, 10.0, 5.0, 4.0, t4533, G.SLATE_343, 1.0, walls2_8350, dim6_8344, css11_8337, mixc12_8338, K_8331, o_8335, L2_8339, c2_8336, X_8346, Yb_8347, x_8332, m3_8334, y_8333); });
}
}
} else {
if (equal(k_8343, Value(5.0))) {
{
(void)({ double t4534 = (W6_8355 = (w_8353 + 3.0)); Value t4535 = listed({Value(226.0), Value(220.0), Value(204.0)}); f362(0.0, t4534, 5.8, 3.0, t4535, listed({Value(126.0), Value(86.0), Value(68.0)}), walls2_8350, dim6_8344, css11_8337, mixc12_8338, K_8331, o_8335, L2_8339, c2_8336, X_8346, Yb_8347, x_8332, m3_8334, y_8333); });
(void)({ Value t4536 = listed({listed({Value(0.0), Value(3.2)}), listed({Value(0.0), Value(5.8)}), listed({Value((W6_8355 / 2.0)), Value(8.4)}), listed({Value(W6_8355), Value(5.8)}), listed({Value(W6_8355), Value(3.2)})}); f360(t4536, f356(listed({Value(106.0), Value(78.0), Value(56.0)}), css11_8337, mixc12_8338, K_8331, o_8335, L2_8339), c2_8336, X_8346, Yb_8347, x_8332, m3_8334, y_8333); });
if (truthy(get(o_8335, NM(492), SITE(2799)))) {
{
(void)({ double t4537 = W6_8355; Value t4538 = listed({Value(112.0), Value(82.0), Value(60.0)}); f361(t4537, 15.0, 5.0, 3.4, t4538, listed({Value(126.0), Value(86.0), Value(68.0)}), MISSING, walls2_8350, dim6_8344, css11_8337, mixc12_8338, K_8331, o_8335, L2_8339, c2_8336, X_8346, Yb_8347, x_8332, m3_8334, y_8333); });
}
}
}
} else {
if (equal(k_8343, Value(6.0))) {
{
double n3_8380 = (truthy(get(o_8335, NM(492), SITE(2800))) ? 4.0 : 2.0);
{ double e_8381 = 0.0;
for (; (e_8381 < n3_8380); (e_8381 = (e_8381 + 1.0))) {
(void)({ double t4542 = (e_8381 * 9.4); f361(t4542, 8.6, 5.4, 3.6, ({ Value t4541 = listed({listed({Value(160.0), Value(90.0), Value(70.0)}), listed({Value(204.0), Value(194.0), Value(174.0)}), listed({Value(150.0), Value(96.0), Value(78.0)})}); element(t4541, Jmod(double(i32(({ double t4540 = (num(f355(4.0, sd_8340, o_8335)) * 3.0); (t4540 + e_8381); })) | i32(0.0)), 3.0)); }), TI_8354, 0.6, walls2_8350, dim6_8344, css11_8337, mixc12_8338, K_8331, o_8335, L2_8339, c2_8336, X_8346, Yb_8347, x_8332, m3_8334, y_8333); });
} }
(void)(W6_8355 = (n3_8380 * 9.4));
}
} else {
if (equal(k_8343, Value(7.0))) {
{
(void)f362(0.0, w_8353, 5.4, 5.4, ({ Value t4543 = listed({listed({Value(196.0), Value(188.0), Value(168.0)}), listed({Value(214.0), Value(202.0), Value(164.0)}), listed({Value(184.0), Value(176.0), Value(164.0)})}); element(t4543, double(i32((num(f355(5.0, sd_8340, o_8335)) * 3.0)) | i32(0.0))); }), TI_8354, walls2_8350, dim6_8344, css11_8337, mixc12_8338, K_8331, o_8335, L2_8339, c2_8336, X_8346, Yb_8347, x_8332, m3_8334, y_8333);
if (truthy(get(o_8335, NM(492), SITE(2801)))) {
(void)f361((w_8353 + 2.4), 18.0, 4.6, 5.0, listed({Value(154.0), Value(92.0), Value(74.0)}), TI_8354, MISSING, walls2_8350, dim6_8344, css11_8337, mixc12_8338, K_8331, o_8335, L2_8339, c2_8336, X_8346, Yb_8347, x_8332, m3_8334, y_8333);
}
}
} else {
if (equal(k_8343, Value(8.0))) {
{
(void)({ double t4544 = (W6_8355 = (w_8353 + 3.0)); Value t4545 = listed({Value(150.0), Value(132.0), Value(112.0)}); f361(0.0, t4544, 5.4, 5.0, t4545, listed({Value(88.0), Value(88.0), Value(94.0)}), 1.4, walls2_8350, dim6_8344, css11_8337, mixc12_8338, K_8331, o_8335, L2_8339, c2_8336, X_8346, Yb_8347, x_8332, m3_8334, y_8333); });
(void)({ Value t4546 = listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(2.6)}), listed({Value(W6_8355), Value(2.6)}), listed({Value(W6_8355), Value(0.0)})}); f360(t4546, f356(listed({Value(214.0), Value(206.0), Value(188.0)}), css11_8337, mixc12_8338, K_8331, o_8335, L2_8339), c2_8336, X_8346, Yb_8347, x_8332, m3_8334, y_8333); });
}
} else {
{
(void)({ double t4547 = (W6_8355 = (w_8353 + 3.0)); Value t4548 = listed({Value(228.0), Value(226.0), Value(218.0)}); f361(0.0, t4547, 6.4, 3.6, t4548, (less(f355(4.0, sd_8340, o_8335), Value(0.5), 0) ? TI_8354 : listed({Value(104.0), Value(108.0), Value(112.0)})), 2.0, walls2_8350, dim6_8344, css11_8337, mixc12_8338, K_8331, o_8335, L2_8339, c2_8336, X_8346, Yb_8347, x_8332, m3_8334, y_8333); });
(void)({ Value t4549 = listed({listed({Value((W6_8355 * 0.34)), Value(0.0)}), listed({Value((W6_8355 * 0.34)), Value(7.4)}), listed({Value((W6_8355 * 0.5)), Value(9.6)}), listed({Value((W6_8355 * 0.66)), Value(7.4)}), listed({Value((W6_8355 * 0.66)), Value(0.0)})}); f360(t4549, f356(listed({Value(234.0), Value(233.0), Value(228.0)}), css11_8337, mixc12_8338, K_8331, o_8335, L2_8339), c2_8336, X_8346, Yb_8347, x_8332, m3_8334, y_8333); });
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
if (equal(k_8343, Value(2.0))) {
(void)({ const Value t4550 = walls2_8350; ({ const Value t4551[] = {listed({Value(2.0), Value(16.0), Value(4.6), Value(0.0)})}; invoke(t4550, NM(5), SITE(2802), t4551, uint32_t(1)); }); });
}
if (less(m3_8334, Value(0.6), 1)) {
(void)({ const Value t4552[] = {c2_8336, walls2_8350, X_8346, Yb_8347, m3_8334, dim6_8344, Value(!equal(k_8343, Value(6.0)))}; call(G.panes_506, undefined, t4552, uint32_t(7)); });
}
if (less(get(o_8335, NM(351), SITE(2803)), Value(0.01), 1)) {
{
Value s2_8382 = ({ const Value t4553[] = {Value((1.5 * num(m3_8334))), Value(1.0), Value(2.2)}; call(G.clamp_24, undefined, t4553, uint32_t(3)); });
(void)({ const Value t4555 = ({ const Value t4554[] = {G.WARM2_340, get(o_8335, NM(351), SITE(2804))}; call(css11_8337, undefined, t4554, uint32_t(2)); }); set(c2_8336, NM(49), t4555, SITE(2805)); t4555; });
(void)({ const Value t4556 = c2_8336; ({ const Value t4557[] = {f358(Value((W6_8355 * 0.2)), x_8332, m3_8334), Value(f359(Value(2.6), y_8333, m3_8334)), s2_8382, Value((num(s2_8382) * 1.1))}; invoke(t4556, NM(73), SITE(2806), t4557, uint32_t(4)); }); });
if (less(f355(8.0, sd_8340, o_8335), Value(0.6), 0)) {
(void)({ const Value t4558 = c2_8336; ({ const Value t4559[] = {f358(Value((W6_8355 * 0.62)), x_8332, m3_8334), Value(f359(Value(2.6), y_8333, m3_8334)), s2_8382, Value((num(s2_8382) * 1.1))}; invoke(t4558, NM(73), SITE(2807), t4559, uint32_t(4)); }); });
}
if (less(f355(9.0, sd_8340, o_8335), Value(0.3), 0)) {
(void)({ const Value t4560 = c2_8336; ({ const Value t4561[] = {f358(Value((W6_8355 * 0.4)), x_8332, m3_8334), Value(f359(Value(5.0), y_8333, m3_8334)), s2_8382, s2_8382}; invoke(t4560, NM(73), SITE(2808), t4561, uint32_t(4)); }); });
}
}
}
return undefined;
}
Value w353(const Call& c) { (void)c;  return Value(f353(c[0], c[1], c[2], c[3], c[4])); }
// function 18063
Value w400(const Call& c) { (void)c;     Value o_8745 = c[0]; 
return get(o_8745, NM(551), SITE(3361));
}
// function 17930
Value w482(const Call& c) { (void)c;   const Value j_9011 = c.fn->held_()[0]; const Value key7_9012 = c.fn->held_()[1]; Box* seed2_8541 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* REG_8544 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* journeys9_8551 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* JOURNEYS_8545 = reinterpret_cast<Box*>(c.fn->held_()[5].b);   
return ({ const Value t5828 = ({ Value t5825; t5825 = ({ const Value t5827 = f478(j_9011, key7_9012, listed({f477(Value((num(j_9011) - 1.0)), key7_9012, seed2_8541, REG_8544, journeys9_8551, JOURNEYS_8545), ({ double t5826 = (num(j_9011) - 1.0); f478(Value(t5826), key7_9012, listed({f477(Value((num(j_9011) - 2.0)), key7_9012, seed2_8541, REG_8544, journeys9_8551, JOURNEYS_8545)}), seed2_8541, REG_8544, journeys9_8551, JOURNEYS_8545); })}), seed2_8541, REG_8544, journeys9_8551, JOURNEYS_8545); if (t5827.none()) goto L5824; get(t5827, NM(302), SITE(3605)); }); L5824: t5825; }); !t5828.none() ? t5828 : Value((-1.0)); });
}
// ahead2 18476
Value f519(Value s2_9139, Value kind4_9140, Value max13_9141, Value list4_8604, Box* find_8581, Box* here3_8580, Box* journeys9_8551, Box* JOURNEYS_8545, Box* seed2_8541, Box* N8_8559, Box* chapters_8553, Box* build7_8577) { Globals& G = *now_; if (missing(max13_9141)) max13_9141 = Value((200.0 * G.KM_558)); 
{ Value a2_9142 = s2_9139;
for (; ({ Value t5993 = a2_9142; less(t5993, add(s2_9139, max13_9141), 0); }); (void)(a2_9142 = ({ Value t5991 = a2_9142; add(t5991, Value((40.0 * G.KM_558))); }))) {
{
Value l_9143 = ({ const Value t5996 = ({ Value t5995 = a2_9142; f516(t5995, ({ Value t5994 = a2_9142; add(t5994, Value((40.0 * G.KM_558))); }), kind4_9140, find_8581, here3_8580, journeys9_8551, JOURNEYS_8545, seed2_8541, N8_8559, chapters_8553, build7_8577); }); ({ const Value t5997[] = {Value(function(w520, "", 1, {s2_9139}, 2))}; invoke(t5996, NM(469), SITE(3768), t5997, uint32_t(1)); }); });
if (truthy(l_9143)) {
return l_9143;
}
}
} }
return null;
}
Value w519(const Call& c) { (void)c; const Value list4_8604 = c.fn->held_()[0]; Box* find_8581 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* here3_8580 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* journeys9_8551 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* JOURNEYS_8545 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* seed2_8541 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* N8_8559 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* chapters_8553 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* build7_8577 = reinterpret_cast<Box*>(c.fn->held_()[8].b); return Value(f519(c[0], c[1], c[2], list4_8604, find_8581, here3_8580, journeys9_8551, JOURNEYS_8545, seed2_8541, N8_8559, chapters_8553, build7_8577)); }
// fuelStop 18533
Value w533(const Call& c) { Globals& G = *now_; (void)c;     Value world_9222 = c[0]; Value a2_9223 = c[1]; Value b_9224 = c[2]; Value dt_9225 = c[3]; Value t6038 = c[4]; if (t6038.undef()) t6038 = Value(object()); const Value t6039 = t6038; needObject(t6039); Value t6040 = get(t6039, NM(631), SITE(3784)); if (t6040.undef()) t6040 = Value(false); Value ask2_9226 = t6040; Value t6041 = get(t6039, NM(534), SITE(3785)); if (t6041.undef()) t6041 = Value(1000000000.0); Value room7_9227 = t6041; 
double v_9228 = (less(dt_9225, Value(0.0), 1) ? ((num(b_9224) - num(a2_9223)) / num(dt_9225)) : 0.0); Value hit2_9229 = ({ const Value t6044 = ({ const Value t6042 = world_9222; ({ const Value t6043[] = {Value((num(a2_9223) - num(get(G.FUEL_573, NM(632), SITE(3786))))), add(b_9224, get(G.FUEL_573, NM(496), SITE(3787))), TX(17)}; invoke(t6042, NM(303), SITE(3788), t6043, uint32_t(3)); }); }); ({ const Value t6045[] = {Value(function(w534, "", 1, {a2_9223}, 2))}; invoke(t6044, NM(469), SITE(3789), t6045, uint32_t(1)); }); });
if (!truthy(hit2_9229)) {
return made(SHAPE(67), {TX(341), Value(0.0), null, Value(0.0)});
}
double from3_9230 = ({ Value t6046 = get(hit2_9229, NM(283), SITE(3790)); (num(t6046) - num(get(G.FUEL_573, NM(632), SITE(3791)))); }); Value to_9231 = ({ Value t6047 = get(hit2_9229, NM(283), SITE(3792)); add(t6047, get(G.FUEL_573, NM(632), SITE(3793))); }); double left_9232 = (num(get(hit2_9229, NM(283), SITE(3794))) - num(b_9224)); bool still11_9233 = ((less(Value(std::fabs(v_9228)), get(G.FUEL_573, NM(636), SITE(3795)), 0) && less(b_9224, Value(from3_9230), 3)) && less(b_9224, to_9231, 2));
Value state4_9234 = (still11_9233 ? TX(342) : (less(b_9224, to_9231, 1) ? TX(341) : (less(b_9224, Value(from3_9230), 3) ? TX(3) : (less(Value(left_9232), get(G.FUEL_573, NM(567), SITE(3796)), 2) ? TX(343) : TX(344)))));
double litres_9235 = 0.0;
if (still11_9233) {
(void)(litres_9235 = (truthy(ask2_9226) ? (num(get(G.FUEL_573, NM(637), SITE(3797))) * num(dt_9225)) : 0.0));
} else {
if (truthy(({ const Value t6048 = ask2_9226; !truthy(t6048) ? t6048 : Value((v_9228 > 0.0)); }))) {
{
double part_9237 = Jmax(0.0, (Jmin(num(b_9224), num(to_9231)) - Jmax(num(a2_9223), from3_9230)));
(void)(litres_9235 = ((part_9237 / v_9228) * num(get(G.FUEL_573, NM(638), SITE(3798)))));
}
}
}
(void)(litres_9235 = Jmin(Jmax(0.0, num(room7_9227)), litres_9235));
return made(SHAPE(68), {state4_9234, Value(litres_9235), hit2_9229, Value(left_9232), Value(({ double t6049 = litres_9235; (t6049 * num(get(hit2_9229, NM(593), SITE(3799)))); })), Value(((v_9228 > 0.0) ? (Jmax(0.0, (num(to_9231) - num(b_9224))) / v_9228) : INFINITY))});
}
// g 25530
Value w682(const Call& c) { (void)c;   const Value c2_10640 = c.fn->held_()[0];  Value i_10716 = c[0]; Value p_10717 = restArgs(c, 1); 
return ({ const Value t10869 = c2_10640; const Value t10870 = element(t10869, i_10716); ({ Arr* t10871 = array(1); spread(t10871, ({ const Value t10872 = p_10717; invoke(t10872, NM(106), SITE(6907), nullptr, uint32_t(0)); })); const Value t10871r = call(t10870, t10869, t10871->a, uint32_t(t10871->n)); keep(t10871); t10871r; }); });
}
// function 28352
static Sleeper g840(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value S37_11632 = c.fn->held_()[0]; const Value i_11646 = c.fn->held_()[1]; const Value a2_11645 = c.fn->held_()[2];  
(void)(co_await Each{({ const Value t13409 = S37_11632; ({ const Value t13410[] = {Value((num(i_11646) * 0.3))}; invoke(t13409, NM(831), SITE(8524), t13410, uint32_t(1)); }); })});
(void)(co_await Each{({ const Value t13411 = a2_11645; ({ const Value t13412[] = {Value(1.0), made(SHAPE(171), {Value((1.0 - (0.05 * num(i_11646))))})}; invoke(t13411, NM(901), SITE(8525), t13412, uint32_t(2)); }); })});
co_return undefined;
}
Value w840(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g840(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 28729
Value w912(const Call& c) { (void)c;     Value S37_11790 = c[0]; 
return ({ Obj* t14250 = object(4); copyInto(t14250, ({ const Value t14251 = S37_11790; ({ const Value t14252[] = {({ const Value t14253 = S37_11790; ({ const Value t14254[] = {TX(684), TX(897), TX(729)}; invoke(t14253, NM(896), SITE(9081), t14254, uint32_t(3)); }); })}; invoke(t14251, NM(886), SITE(9082), t14252, uint32_t(1)); }); })); t14250->put(NM(135), Value(1.0)); t14250->put(NM(165), Value(1.0)); t14250->put(NM(176), Value(1.0)); Value{t14250}; });
}
// function 28938
static Sleeper g938(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_11849 = c[0]; 
Value l_11850 = ({ const Value t14639[] = {S37_11849, Value(function(w939, "", 1, {}, 2)), ({ const Value t14640 = S37_11849; ({ const Value t14641[] = {Value(2.0), Value(3.0)}; invoke(t14640, NM(896), SITE(9373), t14641, uint32_t(2)); }); }), TX(35), Value(1.0)}; call(G.group_943, undefined, t14639, uint32_t(5)); });
(void)({ const Value t14642 = l_11850; ({ const Value t14643[] = {Value(function(w940, "", 1, {}, 2))}; invoke(t14642, NM(12), SITE(9374), t14643, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t14644 = S37_11849; ({ Arr* t14645 = array(1); spread(t14645, ({ const Value t14646 = l_11850; ({ const Value t14647[] = {Value(function(w941, "", 2, {S37_11849}, 2))}; invoke(t14646, NM(41), SITE(9375), t14647, uint32_t(1)); }); })); const Value t14645r = invoke(t14644, NM(396), SITE(9376), t14645->a, uint32_t(t14645->n)); keep(t14645); t14645r; }); })});
Value b_11851 = ({ const Value t14648 = S37_11849; ({ const Value t14649[] = {({ const Value t14650 = S37_11849; ({ const Value t14651[] = {TX(897), TX(683), TX(918)}; invoke(t14650, NM(896), SITE(9377), t14651, uint32_t(3)); }); }), TX(32)}; invoke(t14648, NM(897), SITE(9378), t14649, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t14652 = b_11851; ({ const Value t14653[] = {add(get(S37_11849, NM(0), SITE(9379)), Value(1.1)), get(S37_11849, NM(298), SITE(9380))}; invoke(t14652, NM(895), SITE(9381), t14653, uint32_t(2)); }); })});
(void)({ const double t14654 = (-1.0); set(b_11851, NM(121), Value(t14654), SITE(9382)); t14654; });
(void)(co_await Each{({ const Value t14655 = S37_11849; ({ const Value t14656[] = {({ const Value t14657 = b_11851; ({ const Value t14658[] = {TX(1036), Value(2.6)}; invoke(t14657, NM(899), SITE(9383), t14658, uint32_t(2)); }); }), ({ const Value t14659 = element(l_11850, 0.0); ({ const Value t14660[] = {TX(930), Value(2.6), made(SHAPE(173), {Value(1.0)})}; invoke(t14659, NM(899), SITE(9384), t14660, uint32_t(3)); }); })}; invoke(t14655, NM(396), SITE(9385), t14656, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t14661 = b_11851; ({ const Value t14662[] = {TX(318), Value(2.0), made(SHAPE(94), {TX(58)})}; invoke(t14661, NM(899), SITE(9386), t14662, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t14663 = S37_11849; ({ Arr* t14664 = array(2); t14664->push(({ const Value t14665 = b_11851; ({ const Value t14666[] = {TX(1036), Value(3.0)}; invoke(t14665, NM(899), SITE(9387), t14666, uint32_t(2)); }); })); spread(t14664, ({ const Value t14667 = l_11850; ({ const Value t14668[] = {Value(function(w942, "", 1, {}, 2))}; invoke(t14667, NM(41), SITE(9388), t14668, uint32_t(1)); }); })); const Value t14664r = invoke(t14663, NM(396), SITE(9389), t14664->a, uint32_t(t14664->n)); keep(t14664); t14664r; }); })});
(void)({ const Value t14669 = S37_11849; ({ const Value t14670[] = {({ const Value t14671 = b_11851; ({ const Value t14672[] = {Value(1.0)}; invoke(t14671, NM(901), SITE(9390), t14672, uint32_t(1)); }); })}; invoke(t14669, NM(86), SITE(9391), t14670, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t14673 = S37_11849; ({ Arr* t14674 = array(1); spread(t14674, ({ const Value t14675 = l_11850; ({ const Value t14676[] = {Value(function(w943, "", 1, {}, 2))}; invoke(t14675, NM(41), SITE(9392), t14676, uint32_t(1)); }); })); const Value t14674r = invoke(t14673, NM(396), SITE(9393), t14674->a, uint32_t(t14674->n)); keep(t14674); t14674r; }); })});
co_return undefined;
}
Value w938(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g938(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 30605
Value w1161(const Call& c) { (void)c;   const Value l_12328 = c.fn->held_()[0];   
return ({ const Value t18285 = l_12328; ({ const Value t18286[] = {Value(function(w1162, "", 1, {}, 2))}; invoke(t18285, NM(426), SITE(11868), t18286, uint32_t(1)); }); });
}
// function 31316
Value w1243(const Call& c) { (void)c;   const Value S37_12557 = c.fn->held_()[0];  Value __12561 = c[0]; Value i_12562 = c[1]; 
Value a2_12563 = ({ const Value t19760 = S37_12557; ({ const Value t19761[] = {({ const Value t19762 = S37_12557; ({ const Value t19763[] = {TX(16), TX(683), TX(897), TX(684)}; invoke(t19762, NM(896), SITE(12804), t19763, uint32_t(4)); }); }), TX(35)}; invoke(t19760, NM(897), SITE(12805), t19761, uint32_t(2)); }); });
(void)({ const Value t19764 = a2_12563; const Value t19766 = get(t19764, NM(0), SITE(12806)); const double t19767 = (num(t19766) - (num(i_12562) * 0.8)); set(t19764, NM(0), Value(t19767), SITE(12807)); t19767; });
(void)({ const Value t19768 = TX(1247); set(a2_12563, NM(116), t19768, SITE(12808)); t19768; });
(void)({ const double t19770 = ({ double t19769 = (num(get(S37_12557, NM(0), SITE(12809))) - 1.8); (t19769 + (num(i_12562) * 0.85)); }); set(a2_12563, NM(618), Value(t19770), SITE(12810)); t19770; });
return a2_12563;
}
// function 31636
static Sleeper g1277(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_12677 = c[0]; 
Value a2_12678 = ({ const Value t20393 = S37_12677; ({ const Value t20394[] = {({ const Value t20395 = S37_12677; ({ const Value t20396[] = {TX(684), TX(897), TX(690), TX(729)}; invoke(t20395, NM(896), SITE(13206), t20396, uint32_t(4)); }); }), ({ const Value t20397 = S37_12677; ({ const Value t20398[] = {TX(35), TX(32)}; invoke(t20397, NM(896), SITE(13207), t20398, uint32_t(2)); }); })}; invoke(t20393, NM(897), SITE(13208), t20394, uint32_t(2)); }); }); Value k_12679 = (truthy(({ const Value t20401 = S37_12677; ({ const Value t20402[] = {Value(0.4)}; invoke(t20401, NM(702), SITE(13210), t20402, uint32_t(1)); }); })) ? ({ const Value t20399 = S37_12677; ({ const Value t20400[] = {TX(955), TX(35)}; invoke(t20399, NM(897), SITE(13209), t20400, uint32_t(2)); }); }) : null);
(void)({ const Value t20403 = ({ 0.0; undefined; }); set(a2_12678, NM(10), t20403, SITE(13211)); t20403; });
if (truthy(k_12679)) {
{
(void)({ const Value t20404 = ({ 0.0; undefined; }); set(k_12679, NM(10), t20404, SITE(13212)); t20404; });
(void)({ const Value t20405 = S37_12677; ({ const Value t20406[] = {({ const Value t20407 = k_12679; ({ const Value t20408[] = {add(get(G.WC_921, NM(343), SITE(13213)), Value(2.2)), Value(23.9), G.slow_955}; invoke(t20407, NM(895), SITE(13214), t20408, uint32_t(3)); }); })}; invoke(t20405, NM(86), SITE(13215), t20406, uint32_t(1)); }); });
}
}
(void)(co_await Each{({ const Value t20409 = a2_12678; ({ const Value t20410[] = {add(get(G.WC_921, NM(343), SITE(13216)), Value(1.25)), Value(24.2), G.slow_955}; invoke(t20409, NM(895), SITE(13217), t20410, uint32_t(3)); }); })});
(void)({ const double t20411 = (-1.0); set(a2_12678, NM(121), Value(t20411), SITE(13218)); t20411; });
(void)(co_await Each{({ const Value t20412 = a2_12678; ({ const Value t20413[] = {TX(318), Value(2.0)}; invoke(t20412, NM(899), SITE(13219), t20413, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t20414 = a2_12678; ({ const Value t20415[] = {TX(930), ({ const Value t20416 = S37_12677; ({ const Value t20417[] = {Value(6.0), Value(10.0)}; invoke(t20416, NM(304), SITE(13220), t20417, uint32_t(2)); }); })}; invoke(t20414, NM(899), SITE(13221), t20415, uint32_t(2)); }); })});
(void)({ const Value t20418 = S37_12677; ({ const Value t20419[] = {TX(1141), Value((-22.0)), a2_12678}; invoke(t20418, NM(879), SITE(13222), t20419, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t20420 = a2_12678; ({ const Value t20421[] = {TX(827), Value(1.4)}; invoke(t20420, NM(899), SITE(13223), t20421, uint32_t(2)); }); })});
if (truthy(k_12679)) {
{
(void)(co_await Each{({ const Value t20422 = k_12679; ({ const Value t20423[] = {add(get(G.WC_921, NM(343), SITE(13224)), Value(1.6)), Value(24.1), G.slow_955}; invoke(t20422, NM(895), SITE(13225), t20423, uint32_t(3)); }); })});
(void)({ const double t20424 = (-1.0); set(k_12679, NM(121), Value(t20424), SITE(13226)); t20424; });
(void)(co_await Each{({ const Value t20425 = S37_12677; ({ const Value t20426[] = {({ const Value t20427 = a2_12678; ({ const Value t20428[] = {TX(799), Value(5.0), made(SHAPE(173), {Value(1.0)})}; invoke(t20427, NM(899), SITE(13227), t20428, uint32_t(3)); }); }), ({ const Value t20429 = k_12679; ({ const Value t20430[] = {TX(217), Value(5.0)}; invoke(t20429, NM(899), SITE(13228), t20430, uint32_t(2)); }); })}; invoke(t20425, NM(396), SITE(13229), t20426, uint32_t(2)); }); })});
(void)({ const Value t20431 = S37_12677; ({ const Value t20432[] = {TX(1141), Value((-22.0)), k_12679}; invoke(t20431, NM(879), SITE(13230), t20432, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t20433 = k_12679; ({ const Value t20434[] = {TX(961), Value(1.4)}; invoke(t20433, NM(899), SITE(13231), t20434, uint32_t(2)); }); })});
(void)({ const Value t20435 = S37_12677; ({ const Value t20436[] = {({ const Value t20437 = k_12679; ({ const Value t20438[] = {Value(1.0), G.slow_955}; invoke(t20437, NM(901), SITE(13232), t20438, uint32_t(2)); }); })}; invoke(t20435, NM(86), SITE(13233), t20436, uint32_t(1)); }); });
}
}
(void)(co_await Each{({ const Value t20439 = a2_12678; ({ const Value t20440[] = {Value(1.0), G.slow_955}; invoke(t20439, NM(901), SITE(13234), t20440, uint32_t(2)); }); })});
co_return undefined;
}
Value w1277(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1277(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 33276
Value w1335(const Call& c) { (void)c;     Value a2_12888 = c[0]; 
return ({ const Value t21726 = a2_12888; ({ const Value t21727[] = {TX(693), Value(2.4), made(SHAPE(173), {Value(1.0)})}; invoke(t21726, NM(899), SITE(14047), t21727, uint32_t(3)); }); });
}
// function 33279
static Sleeper g1337(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_12890 = c[0]; 
Value l_12891 = ({ const Value t21730[] = {S37_12890, listed({TX(955), TX(732)}), Value(3.0)}; call(G.group4_972, undefined, t21730, uint32_t(3)); }); Value m3_12892 = ({ const Value t21731 = S37_12890; ({ const Value t21732[] = {TX(897), TX(35)}; invoke(t21731, NM(897), SITE(14049), t21732, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t21733 = S37_12890; ({ Arr* t21734 = array(2); t21734->push(({ const Value t21735 = m3_12892; ({ const Value t21736[] = {Value((num(get(S37_12890, NM(0), SITE(14050))) - 3.2)), get(S37_12890, NM(298), SITE(14051)), G.slow2_971}; invoke(t21735, NM(895), SITE(14052), t21736, uint32_t(3)); }); })); spread(t21734, ({ const Value t21737 = l_12891; ({ const Value t21738[] = {Value(function(w1338, "", 2, {S37_12890}, 2))}; invoke(t21737, NM(41), SITE(14053), t21738, uint32_t(1)); }); })); const Value t21734r = invoke(t21733, NM(396), SITE(14054), t21734->a, uint32_t(t21734->n)); keep(t21734); t21734r; }); })});
(void)({ const double t21739 = 1.0; set(m3_12892, NM(121), Value(t21739), SITE(14055)); t21739; });
Value far6_12893 = ({ const Value t21740 = l_12891; ({ const Value t21741[] = {Value(function(w1339, "", 2, {S37_12890}, 2))}; invoke(t21740, NM(41), SITE(14056), t21741, uint32_t(1)); }); });
for (Walk t21742(far6_12893); t21742.next();) { const Value t21743 = listOf(t21742.now()); Value a2_12899 = element(t21743, 0.0); Value x_12900 = element(t21743, 1.0);
{
(void)(co_await Each{({ const Value t21744[] = {S37_12890, a2_12899, x_12900, Value(0.5)}; call(G.bound_5351, undefined, t21744, uint32_t(4)); })});
(void)({ const double t21745 = (-1.0); set(a2_12899, NM(121), Value(t21745), SITE(14057)); t21745; });
(void)(co_await Each{({ const Value t21746 = a2_12899; ({ const Value t21747[] = {TX(802), Value(1.4)}; invoke(t21746, NM(899), SITE(14058), t21747, uint32_t(2)); }); })});
}
}
(void)(co_await Each{({ const Value t21748 = m3_12892; ({ const Value t21749[] = {TX(985), Value(2.0)}; invoke(t21748, NM(899), SITE(14059), t21749, uint32_t(2)); }); })});
const Value t21752 = listOf(element(({ const Value t21750 = far6_12893; ({ const Value t21751[] = {Value(function(w1340, "", 2, {}, 2))}; invoke(t21750, NM(21), SITE(14060), t21751, uint32_t(1)); }); }), 0.0)); Value w_12894 = element(t21752, 0.0);
(void)(co_await Each{({ const Value t21753 = S37_12890; ({ const Value t21754[] = {({ const Value t21755 = w_12894; ({ const Value t21756[] = {TX(801), Value(2.4)}; invoke(t21755, NM(899), SITE(14061), t21756, uint32_t(2)); }); }), ({ const Value t21757 = m3_12892; ({ const Value t21758[] = {TX(827), Value(2.0)}; invoke(t21757, NM(899), SITE(14062), t21758, uint32_t(2)); }); })}; invoke(t21753, NM(396), SITE(14063), t21754, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t21759 = S37_12890; ({ Arr* t21760 = array(2); t21760->push(({ const Value t21761 = m3_12892; ({ const Value t21762[] = {Value(1.0), G.slow2_971}; invoke(t21761, NM(901), SITE(14064), t21762, uint32_t(2)); }); })); spread(t21760, ({ const Value t21763 = l_12891; ({ const Value t21764[] = {Value(function(w1341, "", 1, {}, 2))}; invoke(t21763, NM(41), SITE(14065), t21764, uint32_t(1)); }); })); const Value t21760r = invoke(t21759, NM(396), SITE(14066), t21760->a, uint32_t(t21760->n)); keep(t21760); t21760r; }); })});
co_return undefined;
}
Value w1337(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1337(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 33456
static Sleeper g1365(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_; Value self = c.self;  Value S37_12951 = c[0]; 
const Value t22162 = listOf(({ const Value t22161[] = {S37_12951, listed({TX(955), TX(732)}), Value(2.0)}; call(G.group4_972, undefined, t22161, uint32_t(3)); })); Value a2_12952 = element(t22162, 0.0); Value b_12953 = element(t22162, 1.0);
(void)(co_await Each{({ const Value t22163 = S37_12951; ({ const Value t22164[] = {({ const Value t22165 = a2_12952; ({ const Value t22166[] = {Value((num(get(S37_12951, NM(0), SITE(14345))) - 2.4)), get(S37_12951, NM(298), SITE(14346))}; invoke(t22165, NM(895), SITE(14347), t22166, uint32_t(2)); }); }), ({ const Value t22167 = b_12953; ({ const Value t22168[] = {add(get(S37_12951, NM(0), SITE(14348)), Value(2.4)), get(S37_12951, NM(298), SITE(14349))}; invoke(t22167, NM(895), SITE(14350), t22168, uint32_t(2)); }); })}; invoke(t22163, NM(396), SITE(14351), t22164, uint32_t(2)); }); })});
(void)({ const double t22169 = 1.0; set(a2_12952, NM(121), Value(t22169), SITE(14352)); t22169; });
(void)({ const double t22170 = (-1.0); set(b_12953, NM(121), Value(t22170), SITE(14353)); t22170; });
Value p_12954 = ({ const Value t22171 = S37_12951; ({ const Value t22172[] = {TX(1343), add(get(a2_12952, NM(0), SITE(14354)), Value(0.3)), get(S37_12951, NM(298), SITE(14355)), made(SHAPE(237), {Value(0.9)})}; invoke(t22171, NM(904), SITE(14356), t22172, uint32_t(4)); }); });
Value from3_12955 = a2_12952; Value to_12956 = b_12953;
{ double i_12957 = 0.0;
for (; ({ double t22176 = i_12957; less(Value(t22176), ({ const Value t22174 = S37_12951; ({ const Value t22175[] = {Value(4.0), Value(5.0), Value(6.0)}; invoke(t22174, NM(896), SITE(14357), t22175, uint32_t(3)); }); }), 0); }); (i_12957 = (i_12957 + 1.0))) {
{
(void)({ const Value t22177 = get(from3_12955, NM(121), SITE(14358)); set(p_12954, NM(121), t22177, SITE(14359)); t22177; });
(void)(co_await Each{({ const Value t22178 = from3_12955; ({ const Value t22179[] = {TX(946), Value(0.5)}; invoke(t22178, NM(899), SITE(14360), t22179, uint32_t(2)); }); })});
Value x02_12958 = ({ Value t22180 = get(from3_12955, NM(0), SITE(14361)); add(t22180, Value((0.3 * num(get(from3_12955, NM(121), SITE(14362)))))); }); double x12_12959 = ({ Value t22181 = get(to_12956, NM(0), SITE(14363)); (num(t22181) - (0.3 * num(get(from3_12955, NM(121), SITE(14364))))); }); double T4_12960 = 5.0;
double t_12961 = 0.0;
while ((t_12961 < 1.0)) {
{
(void)(t_12961 = Jmin(1.0, ({ double t22182 = t_12961; (t22182 + (num((co_await Rest{undefined})) / T4_12960)); })));
(void)({ const Value t22184 = add(x02_12958, Value(({ double t22183 = (x12_12959 - num(x02_12958)); (t22183 * t_12961); }))); set(p_12954, NM(0), t22184, SITE(14365)); t22184; });
(void)({ const double t22187 = ({ double t22186 = (0.9 + ({ double t22185 = (2.6 * t_12961); (t22185 * (1.0 - t_12961)); })); (t22186 + (0.12 * std::sin((t_12961 * 9.0)))); }); set(p_12954, NM(104), Value(t22187), SITE(14366)); t22187; });
}
}
(void)(co_await Each{({ const Value t22188 = to_12956; ({ const Value t22189[] = {TX(1043), Value(0.6)}; invoke(t22188, NM(899), SITE(14367), t22189, uint32_t(2)); }); })});
(void)({ const Value t22190 = listed({to_12956, from3_12955}); const Value t22191 = listOf(t22190); from3_12955 = element(t22191, 0.0); to_12956 = element(t22191, 1.0); t22190; });
}
} }
(void)({ const Value t22192 = S37_12951; ({ const Value t22193[] = {TX(969), Value((-18.0)), a2_12952}; invoke(t22192, NM(879), SITE(14368), t22193, uint32_t(3)); }); });
(void)({ const bool t22194 = true; set(p_12954, NM(905), Value(t22194), SITE(14369)); t22194; });
(void)(co_await Each{({ const Value t22195 = S37_12951; ({ const Value t22196[] = {({ const Value t22197 = a2_12952; ({ const Value t22198[] = {Value(1.0), made(SHAPE(181), {Value(true)})}; invoke(t22197, NM(901), SITE(14370), t22198, uint32_t(2)); }); }), ({ const Value t22199 = b_12953; ({ const Value t22200[] = {Value(1.0), made(SHAPE(181), {Value(true)})}; invoke(t22199, NM(901), SITE(14371), t22200, uint32_t(2)); }); })}; invoke(t22195, NM(396), SITE(14372), t22196, uint32_t(2)); }); })});
co_return undefined;
}
Value w1365(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1365(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// col 35488
Value f1429(Value o_13238, Value css11_13226, Value mixc12_13227, Value L2_13228, double air_13234) { 
return ({ const Value t23043[] = {({ const Value t23044[] = {({ const Value t23045[] = {({ const Value t23046 = L2_13228; ({ const Value t23047[] = {o_13238}; invoke(t23046, NM(393), SITE(15051), t23047, uint32_t(1)); }); }), get(L2_13228, NM(399), SITE(15052)), Value((air_13234 * 0.8))}; call(mixc12_13227, undefined, t23045, uint32_t(3)); }), get(L2_13228, NM(287), SITE(15053)), Value((0.35 * num(get(L2_13228, NM(79), SITE(15054)))))}; call(mixc12_13227, undefined, t23044, uint32_t(3)); })}; call(css11_13226, undefined, t23043, uint32_t(1)); });
}
Value w1429(const Call& c) { (void)c; const Value css11_13226 = c.fn->held_()[0]; const Value mixc12_13227 = c.fn->held_()[1]; const Value L2_13228 = c.fn->held_()[2]; const double air_13234 = num(c.fn->held_()[3]); return Value(f1429(c[0], css11_13226, mixc12_13227, L2_13228, air_13234)); }
// function 36284
Value w1442(const Call& c) { (void)c;   const Value q2_13267 = c.fn->held_()[0]; const double W6_13347 = num(c.fn->held_()[1]); const Value o_13266 = c.fn->held_()[2]; const Value c2_13261 = c.fn->held_()[3];   
return f1437(((truthy(get(q2_13267, NM(457), SITE(15220))) ? 0.05 : 0.12) + W6_13347), q2_13267, o_13266, c2_13261);
}
// f3 41113
Value f1519(Value s2_14061, Value r_14062, Value w_14063) { 
double c2_14064 = std::cos(num(get(s2_14061, NM(89), SITE(16269)))); double d_14065 = std::sin(num(get(s2_14061, NM(89), SITE(16270))));
return listed({Value(({ double t24732 = (num(r_14062) * c2_14064); (t24732 - (num(w_14063) * d_14065)); })), Value(({ double t24733 = (num(r_14062) * d_14065); (t24733 + (num(w_14063) * c2_14064)); }))});
}
// blob3 43003
Value f1653(Value s2_14900, double dx_14901, double dy_14902, double k_14903, Value m3_14749, Value c2_14738, Value PX_14742, Value z_14748, Value PY_14743, Value world_14744) { Globals& G = *now_; 
const Value t27164 = listOf(s2_14900); Value X_14904 = element(t27164, 0.0); Value v_14905 = element(t27164, 1.0); Value r_14906 = element(t27164, 2.0); Value i_14907 = element(t27164, 3.0); const Value t27165 = listOf(f1648(X_14904, v_14905, PX_14742, z_14748, m3_14749, PY_14743, world_14744)); Value x_14908 = element(t27165, 0.0); Value y_14909 = element(t27165, 1.0); double n3_14910 = 6.0; double R3_14911 = ((num(r_14906) * num(m3_14749)) * k_14903);
{ double e_14912 = 0.0;
for (; (e_14912 <= n3_14910); (e_14912 = (e_14912 + 1.0))) {
{
Value w_14913 = ({ double t27169 = ({ double t27167 = (e_14912 / n3_14910); (t27167 * G.TAU23_1154); }); add(Value(t27169), ({ const Value t27168[] = {i_14907, Value(5.0)}; call(G.hash_28, undefined, t27168, uint32_t(2)); })); }); double l_14914 = (R3_14911 * (0.82 + (0.3 * num(({ const Value t27170[] = {i_14907, Value(Jmod(e_14912, n3_14910))}; call(G.hash_28, undefined, t27170, uint32_t(2)); }))))); Value px3_14915 = add(add(x_14908, Value((dx_14901 * num(m3_14749)))), Value(((std::cos(num(w_14913)) * l_14914) * 1.25))); Value py2_14916 = add(add(y_14909, Value((dy_14902 * num(m3_14749)))), Value(((std::sin(num(w_14913)) * l_14914) * 0.82)));
if (truthy(e_14912)) { (void)({ const Value t27171 = c2_14738; ({ const Value t27172[] = {px3_14915, py2_14916}; invoke(t27171, NM(62), SITE(17937), t27172, uint32_t(2)); }); });
 } else { (void)({ const Value t27173 = c2_14738; ({ const Value t27174[] = {px3_14915, py2_14916}; invoke(t27173, NM(149), SITE(17938), t27174, uint32_t(2)); }); });
 }
}
} }
return undefined;
}
// function 44087
Value w1707(const Call& c) { (void)c;   const Value z_15305 = c.fn->held_()[0]; const Value noise3_15273 = c.fn->held_()[1]; const Value sd_15277 = c.fn->held_()[2];  Value X_15306 = c[0]; 
return Value(({ double t27782 = (num(z_15305) - 0.2); (t27782 - (0.1 * num(({ const Value t27781[] = {sd_15277, Value((1754.0 + double(i32(num(z_15305)) | i32(0.0)))), Value((num(X_15306) / 5.0))}; call(noise3_15273, undefined, t27781, uint32_t(3)); })))); }));
}
// dashes 44158
Value f1720(Value z_15399, Value k_15400, double a2_15401, Value on13_15402, double w_15403, Value kinds3_15357, Value parts3_15352, Value S37_15343, Value smear_15333, Value v_15335, Value c2_15324, Value at11_15349, Value X02_15338, Value dX_15340, Value M6_15337, Value bare6_15350, Value kindOf5_15356, Value PX_15325, Value PY_15326, Value H5_15342, Value css11_15328, Value A_2_15351, Value Q_15336, Value mixc12_15329, Value WHITE30_15331, Value L2_15330, Value white2_15347) { Globals& G = *now_; if (missing(w_15403)) w_15403 = 1.0; 
for (Walk t27926(kinds3_15357); t27926.next();) { Value kind3_15404 = t27926.now();
for (Walk t27927(parts3_15352); t27927.next();) { Value u_15405 = t27927.now();
{
if (equal(get(get(u_15405, NM(88), SITE(18490)), NM(9), SITE(18491)), TX(5))) {
continue;
}
const Value t27928 = listOf(element(S37_15343, kind3_15404)); Value on__15406 = element(t27928, 0.0); Value off__15407 = element(t27928, 1.0); Value per_15408 = add(on__15406, off__15407); double soft9_15409 = (num(smear_15333) * 0.8); double thin2_15410 = ({ double t27930 = (num(on__15406) / num(add(on__15406, Value((soft9_15409 * 1.4))))); (t27930 * (1.0 - (0.45 * num(({ const Value t27929[] = {Value((num(v_15335) / 95.0))}; call(G.clamp9_1196, undefined, t27929, uint32_t(1)); }))))); }); Value l_15411 = ({ double t27931 = (num(get(u_15405, NM(80), SITE(18492))) - num(on__15406)); f1715(w_15403, Value(t27931), add(get(u_15405, NM(343), SITE(18493)), on__15406), smear_15333, A_2_15351); });
bool any2_15412 = false;
(void)({ const Value t27932 = c2_15324; invoke(t27932, NM(148), SITE(18494), nullptr, uint32_t(0)); });
{ double j_15413 = std::floor((num(get(u_15405, NM(80), SITE(18495))) / num(per_15408)));
for (; ({ double t27934 = (j_15413 * num(per_15408)); less(Value(t27934), get(u_15405, NM(343), SITE(18496)), 0); }); (j_15413 = (j_15413 + 1.0))) {
{
double X_15414 = (j_15413 * num(per_15408)); double mid__15415 = (X_15414 + (num(on__15406) / 2.0));
if ((less(Value(mid__15415), get(u_15405, NM(80), SITE(18497)), 0) || less(Value(mid__15415), get(u_15405, NM(343), SITE(18498)), 3))) {
continue;
}
Value A3_15416 = f1713(Value(mid__15415), Q_15336, X02_15338, dX_15340, M6_15337); Value i_15417 = ({ const Value t27935[] = {Value(Jround(((mid__15415 - num(X02_15338)) / num(dX_15340)))), Value(0.0), M6_15337}; call(G.clamp9_1196, undefined, t27935, uint32_t(3)); });
if (truthy(({ const Value t27938 = ({ const Value t27936 = element(bare6_15350, i_15417); truthy(t27936) ? t27936 : Value((less(lengthOf(kinds3_15357, SITE(18499)), Value(1.0), 1) && !equal(f1718(A3_15416), kind3_15404))); }); truthy(t27938) ? t27938 : Value(!truthy(({ const Value t27937[] = {A3_15416, i_15417}; call(on13_15402, undefined, t27937, uint32_t(2)); }))); }))) {
continue;
}
Value Z5_15418 = ({ const Value t27939[] = {A3_15416}; call(z_15399, undefined, t27939, uint32_t(1)); });
double from3_15419 = (X_15414 - soft9_15409);
for (Walk t27940(({ Arr* t27942 = array(2); spread(t27942, l_15411); t27942->push(listed({add(add(Value(X_15414), on__15406), Value(soft9_15409)), Value(1000000000000.0)})); Value{t27942}; })); t27940.next();) { const Value t27941 = listOf(t27940.now()); Value g0_15420 = element(t27941, 0.0); Value g1_15421 = element(t27941, 1.0);
{
if ((less(g1_15421, Value(from3_15419), 2) || less(g0_15420, add(add(Value(X_15414), on__15406), Value(soft9_15409)), 1))) {
continue;
}
if (less(g0_15420, Value((from3_15419 + 0.1)), 1)) {
{
(void)({ const Value t27943 = c2_15324; ({ const Value t27944[] = {({ const Value t27945[] = {Value(from3_15419), Z5_15418}; call(PX_15325, undefined, t27945, uint32_t(2)); }), ({ const Value t27946[] = {({ const Value t27947[] = {Value(from3_15419)}; call(H5_15342, undefined, t27947, uint32_t(1)); }), Z5_15418}; call(PY_15326, undefined, t27946, uint32_t(2)); })}; invoke(t27943, NM(149), SITE(18500), t27944, uint32_t(2)); }); });
(void)({ const Value t27948 = c2_15324; ({ const Value t27949[] = {({ const Value t27950[] = {g0_15420, Z5_15418}; call(PX_15325, undefined, t27950, uint32_t(2)); }), ({ const Value t27951[] = {({ const Value t27952[] = {g0_15420}; call(H5_15342, undefined, t27952, uint32_t(1)); }), Z5_15418}; call(PY_15326, undefined, t27951, uint32_t(2)); })}; invoke(t27948, NM(62), SITE(18501), t27949, uint32_t(2)); }); });
(void)(any2_15412 = true);
}
}
(void)(from3_15419 = Jmax(from3_15419, num(g1_15421)));
}
}
}
} }
if (!any2_15412) {
continue;
}
(void)({ const Value t27954 = ({ const Value t27953[] = {f1712(k_15400, mixc12_15329, WHITE30_15331, L2_15330, white2_15347), Value(((a2_15401 * thin2_15410) * f1714(get(get(u_15405, NM(88), SITE(18502)), NM(393), SITE(18503)))))}; call(css11_15328, undefined, t27953, uint32_t(2)); }); set(c2_15324, NM(146), t27954, SITE(18504)); t27954; });
(void)({ const double t27955 = 1.5; set(c2_15324, NM(147), Value(t27955), SITE(18505)); t27955; });
(void)({ const Value t27956 = c2_15324; invoke(t27956, NM(150), SITE(18506), nullptr, uint32_t(0)); });
}
}
}
return undefined;
}
// spot6 46010
Value f1801(Value r_16298, double gen_16299, Value stay_16282, Value STILL_16285, Value da_16284, Value dz_16269, Value H5_16276) { Globals& G = *now_; if (missing(gen_16299)) gen_16299 = 0.0; 
if (truthy(({ const bool t29452 = !truthy(stay_16282); t29452 ? Value(t29452) : get(r_16298, NM(1180), SITE(19211)); }))) {
{
(void)({ const Value t29453 = get(r_16298, NM(298), SITE(19212)); set(STILL_16285, NM(716), t29453, SITE(19213)); t29453; });
(void)({ const double t29455 = (num(da_16284) * num(add(({ const Value t29454 = get(r_16298, NM(298), SITE(19214)); truthy(t29454) ? t29454 : Value(0.0); }), dz_16269))); set(STILL_16285, NM(133), Value(t29455), SITE(19215)); t29455; });
return STILL_16285;
}
}
double span6_16300 = (num(get(r_16298, NM(298), SITE(19216))) * 0.5); Value u_16301 = ({ double t29459 = ({ double t29457 = (num(({ Value t29456 = get(stay_16282, NM(1212), SITE(19217)); add(t29456, element(get(H5_16276, NM(1205), SITE(19218)), 2.0)); })) / span6_16300); (t29457 + (num(get(r_16298, NM(1200), SITE(19219))) * 0.618)); }); add(Value(t29459), ({ const Value t29458[] = {get(H5_16276, NM(296), SITE(19220)), Value(3150.0)}; call(G.hash_28, undefined, t29458, uint32_t(2)); })); }); double n3_16302 = (std::floor(num(u_16301)) + gen_16299); double p_16303 = (num(u_16301) - n3_16302); double Z5_16304 = (num(get(r_16298, NM(298), SITE(19221))) * (1.25 - (0.5 * p_16303))); double key7_16305 = ((num(get(r_16298, NM(1200), SITE(19222))) * 4.0) + double(i32(n3_16302) & i32(3.0)));
Value q2_16306 = ({ const Value t29460 = get(stay_16282, NM(704), SITE(19223)); ({ const Value t29461[] = {Value(key7_16305)}; invoke(t29460, NM(325), SITE(19224), t29461, uint32_t(1)); }); });
if ((!truthy(q2_16306) || !equal(get(q2_16306, NM(304), SITE(19225)), Value(n3_16302)))) {
(void)({ const Value t29462 = get(stay_16282, NM(704), SITE(19226)); ({ const Value t29463[] = {Value(key7_16305), (q2_16306 = made(SHAPE(316), {Value(n3_16302), Value(Z5_16304), Value(0.0), Value(span6_16300)}))}; invoke(t29462, NM(328), SITE(19227), t29463, uint32_t(2)); }); });
}
if (!equal(get(q2_16306, NM(716), SITE(19228)), Value(Z5_16304))) {
{
(void)({ const Value t29464 = q2_16306; const Value t29466 = get(t29464, NM(1213), SITE(19229)); const Value t29467 = add(t29466, Value((num(da_16284) * (num(get(q2_16306, NM(716), SITE(19230))) - Z5_16304)))); set(t29464, NM(1213), t29467, SITE(19231)); t29467; });
(void)({ const double t29468 = Z5_16304; set(q2_16306, NM(716), Value(t29468), SITE(19232)); t29468; });
}
}
(void)({ Value t29471 = q2_16306; ({ const Value t29470 = ({ Value t29469 = get(q2_16306, NM(1213), SITE(19233)); add(t29469, Value((num(da_16284) * num(add(Value(Z5_16304), dz_16269))))); }); set(t29471, NM(133), t29470, SITE(19234)); t29470; }); });
(void)({ const double t29472 = p_16303; set(q2_16306, NM(702), Value(t29472), SITE(19235)); t29472; });
return q2_16306;
}
// function 49095
Value w1863(const Call& c) { Globals& G = *now_; (void)c;   const Value L2_16695 = c.fn->held_()[0];  Value r_16915 = c[0]; Value t30497 = c[1]; if (t30497.undef()) t30497 = Value(0.0); Value from3_16916 = t30497; Value t30498 = c[2]; if (t30498.undef()) t30498 = Value((-4.0)); Value to_16917 = t30498; Value t30499 = c[3]; if (t30499.undef()) t30499 = Value(0.8); Value soft9_16918 = t30499; 
return ({ const Value t30500[] = {get(L2_16695, NM(465), SITE(19692)), r_16915, from3_16916, to_16917, soft9_16918}; call(G.lampAt_1371, undefined, t30500, uint32_t(5)); });
}
// done2 51756
Value f1978(Box* c2_17167) { 
(void)({ const Value t34539 = c2_17167->v; invoke(t34539, NM(74), SITE(22301), nullptr, uint32_t(0)); });
(void)({ const Value t34540 = c2_17167->v; invoke(t34540, NM(150), SITE(22302), nullptr, uint32_t(0)); });
return undefined;
}
Value w1978(const Call& c) { (void)c; Box* c2_17167 = reinterpret_cast<Box*>(c.fn->held_()[0].b); return Value(f1978(c2_17167)); }
// function 53010
Value w2050(const Call& c) { (void)c;   Box* c2_17167 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value p_18698 = c[0]; Value i_18699 = c[1]; 
return ({ const Value t35776 = c2_17167->v; const Value t35777 = element(t35776, (truthy(i_18699) ? TX(56) : TX(57))); ({ Arr* t35778 = array(1); spread(t35778, p_18698); const Value t35778r = call(t35777, t35776, t35778->a, uint32_t(t35778->n)); keep(t35778); t35778r; }); });
}
// tone 53464
Value w2087(const Call& c) { Globals& G = *now_; (void)c;   Box* tone3_17260 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value z_18906 = c.fn->held_()[1]; Box* L2_17220 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value o_18905 = c.fn->held_()[3]; Box* ground4_17253 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* airy2_17258 = reinterpret_cast<Box*>(c.fn->held_()[5].b); const Value st4_17170 = c.fn->held_()[6]; Box* here3_17191 = reinterpret_cast<Box*>(c.fn->held_()[7].b);  Value h5_18941 = c[0]; 
return ({ const Value t36460[] = {f2080(h5_18941, tone3_17260, z_18906, L2_17220, o_18905, ground4_17253, airy2_17258, st4_17170, here3_17191)}; call(G.css_1335, undefined, t36460, uint32_t(1)); });
}
// function 53539
Value w2095(const Call& c) { (void)c;   const Value st4_17170 = c.fn->held_()[0]; Box* c2_17167 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* myX_17411 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* carY_17410 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* me_17399 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* pitch_17412 = reinterpret_cast<Box*>(c.fn->held_()[5].b);   
return ({ const Value t36564 = st4_17170; ({ const Value t36565[] = {c2_17167->v, myX_17411->v, carY_17410->v, me_17399->v, pitch_17412->v}; invoke(t36564, NM(907), SITE(23487), t36565, uint32_t(5)); }); });
}
// G14 54048
double f2224(double i_19690, double D9_19626, Value H5_19631, double i0_19628, double R3_19627) { 
return (({ Value t37639 = f2214((i_19690 + 1.0), H5_19631, i0_19628, R3_19627); (num(t37639) - num(f2214((i_19690 - 1.0), H5_19631, i0_19628, R3_19627))); }) / (2.0 * D9_19626));
}
// fillText 54192
Value w2241(const Call& c) { (void)c; Value self = c.self;  const Value out7_19700 = c.fn->held_()[0]; const Value X_19697 = c.fn->held_()[1]; const Value Y_19698 = c.fn->held_()[2]; const Value own8_19701 = c.fn->held_()[3]; Box* M6_19702 = reinterpret_cast<Box*>(c.fn->held_()[4].b);  Value t_19785 = c[0]; Value x_19786 = c[1]; Value y_19787 = c[2]; 
Value q2_19788 = f2226(self, x_19786, y_19787, M6_19702);
(void)({ const Value t37759 = ({ const Value t37758 = out7_19700; Value t37757 = get(t37758, NM(1478), SITE(24281)); if (!truthy(t37757)) { t37757 = Value(array()); set(t37758, NM(1478), t37757, SITE(24282)); } t37757; }); ({ const Value t37760[] = {listed({({ const Value t37761[] = {element(q2_19788, 0.0)}; call(X_19697, undefined, t37761, uint32_t(1)); }), ({ const Value t37762[] = {element(q2_19788, 1.0)}; call(Y_19698, undefined, t37762, uint32_t(1)); })})}; invoke(t37759, NM(5), SITE(24283), t37760, uint32_t(1)); }); });
(void)({ const Value t37763 = get(own8_19701, NM(53), SITE(24284)); ({ const Value t37764[] = {self, argumentsOf(c)}; invoke(t37763, NM(1477), SITE(24285), t37764, uint32_t(2)); }); });
return undefined;
}
// function 55023
Value w2262(const Call& c) { (void)c;   const Value ro_19913 = c.fn->held_()[0];  Value p2_19937 = c[0]; 
return add(f2258(p2_19937), Value(0.4));
}
// function 55509
Value w2282(const Call& c) { Globals& G = *now_; (void)c;   const Value m3_20079 = c.fn->held_()[0];   
return ({ const Value t38143[] = {element(get(m3_20079, NM(101), SITE(24442)), 0.0)}; call(G.seamOn_1524, undefined, t38143, uint32_t(1)); });
}
// wall4 60069
double f2498(Value X_21890, double H5_21850, Value a0_21873, Value b0_21874) { 
return ((f2495(X_21890, H5_21850, a0_21873, b0_21874) < 5.2) ? 0.0 : (f2495(X_21890, H5_21850, a0_21873, b0_21874) - 1.6));
}
Value w2498(const Call& c) { (void)c; const double H5_21850 = num(c.fn->held_()[0]); const Value a0_21873 = c.fn->held_()[1]; const Value b0_21874 = c.fn->held_()[2]; return Value(f2498(c[0], H5_21850, a0_21873, b0_21874)); }
// function 60895
Value w2551(const Call& c) { (void)c;   const Value q2_22239 = c.fn->held_()[0];  Value o_22291 = c[0]; 
return Value(((!truthy(get(o_22291, NM(636), SITE(27382))) && ({ Value t43363 = get(o_22291, NM(283), SITE(27383)); less(t43363, Value((num(get(q2_22239, NM(80), SITE(27384))) - 260.0)), 1); })) && ({ Value t43364 = get(o_22291, NM(283), SITE(27385)); less(t43364, add(get(q2_22239, NM(343), SITE(27386)), Value(260.0)), 0); })));
}
// function 62415
Value w2574(const Call& c) { (void)c;     Value v_22450 = c[0]; 
return Value((num(v_22450) * 0.7));
}
// y 62630
Value f2599(double X_22619, Value K_22606, Value Q_22607, double drop2_22610, Value z_22608) { 
return ({ const Value t43887 = K_22606; ({ const Value t43888[] = {Value((num(({ const Value t43889 = Q_22607; ({ const Value t43890[] = {Value(X_22619)}; invoke(t43889, NM(479), SITE(27751), t43890, uint32_t(1)); }); })) - drop2_22610)), z_22608}; invoke(t43887, NM(420), SITE(27752), t43888, uint32_t(2)); }); });
}
// street4 63006
Value f2627(Value K_22856, Value Q_22857) { Globals& G = *now_; 
Value st4_22858 = ({ const Value t44407[] = {K_22856, Q_22857}; call(G.lookOf3_1889, undefined, t44407, uint32_t(2)); });
const Value t44408 = K_22856; needObject(t44408); Value c2_22859 = get(t44408, NM(127), SITE(28098)); Value L2_22860 = get(t44408, NM(97), SITE(28099)); Value time_22861 = get(t44408, NM(90), SITE(28100)); double late_22862 = ({ double t44411 = (1.0 - (0.7 * (1.0 - num(({ const Value t44409[] = {get(K_22856, NM(292), SITE(28101)), Value(5.5), Value(8.0)}; call(G.ease_27, undefined, t44409, uint32_t(3)); }))))); (t44411 - (0.5 * num(({ const Value t44410[] = {get(K_22856, NM(292), SITE(28102)), Value(21.5), Value(24.0)}; call(G.ease_27, undefined, t44410, uint32_t(3)); })))); }); Value busy3_22863 = ({ const Value t44412[] = {Value(late_22862), Value(0.12), Value(1.0)}; call(G.clamp_24, undefined, t44412, uint32_t(3)); }); Value P14_22864 = Value(function(w2628, "P14", 1, {K_22856, L2_22860}, 2)); bool rock2_22865 = !!truthy(get(Q_22857, NM(452), SITE(28103))); Value seen2_22866 = Value(function(w2629, "seen2", 2, {K_22856, Q_22857}, 2)); Value cells3_22867 = Value(function(w2630, "cells3", 3, {K_22856, Q_22857}, 2)); Value thing2_22868 = Value(function(w2632, "thing2", 7, {seen2_22866, K_22856, Q_22857}, 2));
if (((!truthy(get(K_22856, NM(1539), SITE(28104))) && !truthy(get(K_22856, NM(1551), SITE(28105)))) && (equal(get(Q_22857, NM(9), SITE(28106)), TX(290)) || equal(get(Q_22857, NM(9), SITE(28107)), TX(1421))))) {
(void)f2582(K_22856, Q_22857, 82.0);
}
if (truthy(({ const Value t44413 = get(st4_22858, NM(1340), SITE(28108)); !truthy(t44413) ? t44413 : Value(!truthy(get(K_22856, NM(1539), SITE(28109)))); }))) {
{
double z_22893 = 60.0;
(void)f2630(Value(z_22893), Value(15.0), Value(function(w2634, "", 2, {seen2_22866, Value(z_22893), thing2_22868, Value(rock2_22865), Q_22857, K_22856, busy3_22863, time_22861}, 2)), K_22856, Q_22857);
}
}
if (truthy(get(K_22856, NM(1551), SITE(28110)))) {
return undefined;
}
(void)f2598(K_22856, Q_22857, Value(58.5), f2628(({ const Value t44414 = get(st4_22858, NM(863), SITE(28111)); truthy(t44414) ? t44414 : listed({Value(120.0), Value(120.0), Value(116.0)}); }), K_22856, L2_22860), MISSING);
if (truthy(get(st4_22858, NM(1552), SITE(28112)))) {
(void)f2598(K_22856, Q_22857, Value(53.0), f2628(get(st4_22858, NM(1552), SITE(28113)), K_22856, L2_22860), MISSING);
}
(void)f2598(K_22856, Q_22857, Value(50.5), f2628(get(st4_22858, NM(1553), SITE(28114)), K_22856, L2_22860), MISSING);
{
double z_22917 = 50.4; const Value t44416 = listOf(({ const Value t44415[] = {K_22856, Value(z_22917), Value(4.0)}; call(G.span4_1859, undefined, t44415, uint32_t(3)); })); Value x02_22918 = element(t44416, 0.0); Value x12_22919 = element(t44416, 1.0); double a2_22920 = Jmax(num(x02_22918), num(({ const Value t44417 = Q_22857; ({ const Value t44418[] = {Value(z_22917)}; invoke(t44417, NM(80), SITE(28115), t44418, uint32_t(1)); }); }))); double b_22921 = Jmin(num(x12_22919), num(({ const Value t44419 = Q_22857; ({ const Value t44420[] = {Value(z_22917)}; invoke(t44419, NM(343), SITE(28116), t44420, uint32_t(1)); }); })));
if ((b_22921 > a2_22920)) {
{
(void)({ const Value t44421 = c2_22859; invoke(t44421, NM(148), SITE(28117), nullptr, uint32_t(0)); });
double J4_22922 = (truthy(get(st4_22858, NM(1554), SITE(28118))) ? 1.6 : 4.0);
{ double X_22923 = (std::ceil((a2_22920 / J4_22922)) * J4_22922);
for (; (X_22923 < b_22921); (void)(X_22923 = (X_22923 + J4_22922))) {
{
(void)({ const Value t44423 = c2_22859; ({ const Value t44424[] = {({ const Value t44425 = K_22856; ({ const Value t44426[] = {Value(X_22923), Value(50.4)}; invoke(t44425, NM(419), SITE(28119), t44426, uint32_t(2)); }); }), ({ const Value t44427 = K_22856; ({ const Value t44428[] = {add(({ const Value t44429 = Q_22857; ({ const Value t44430[] = {Value(X_22923)}; invoke(t44429, NM(479), SITE(28120), t44430, uint32_t(1)); }); }), Value(0.02)), Value(50.4)}; invoke(t44427, NM(420), SITE(28121), t44428, uint32_t(2)); }); })}; invoke(t44423, NM(149), SITE(28122), t44424, uint32_t(2)); }); });
(void)({ const Value t44431 = c2_22859; ({ const Value t44432[] = {({ const Value t44433 = K_22856; ({ const Value t44434[] = {Value(X_22923), Value(38.6)}; invoke(t44433, NM(419), SITE(28123), t44434, uint32_t(2)); }); }), ({ const Value t44435 = K_22856; ({ const Value t44436[] = {add(({ const Value t44437 = Q_22857; ({ const Value t44438[] = {Value(X_22923)}; invoke(t44437, NM(479), SITE(28124), t44438, uint32_t(1)); }); }), Value(0.02)), Value(38.6)}; invoke(t44435, NM(420), SITE(28125), t44436, uint32_t(2)); }); })}; invoke(t44431, NM(62), SITE(28126), t44432, uint32_t(2)); }); });
}
} }
(void)({ const Value t44444 = ({ const Value t44439 = K_22856; ({ const Value t44440[] = {({ const Value t44441 = K_22856; ({ const Value t44442[] = {f2628(get(st4_22858, NM(1553), SITE(28127)), K_22856, L2_22860), get(L2_22860, NM(92), SITE(28128)), Value(0.4)}; invoke(t44441, NM(360), SITE(28129), t44442, uint32_t(3)); }); }), Value((0.3 * (1.0 - (0.8 * num(({ const Value t44443[] = {Value((num(get(K_22856, NM(486), SITE(28130))) / 1.4))}; call(G.clamp_24, undefined, t44443, uint32_t(1)); }))))))}; invoke(t44439, NM(359), SITE(28131), t44440, uint32_t(2)); }); }); set(c2_22859, NM(146), t44444, SITE(28132)); t44444; });
(void)({ const double t44445 = 0.8; set(c2_22859, NM(147), Value(t44445), SITE(28133)); t44445; });
(void)({ const Value t44446 = c2_22859; invoke(t44446, NM(150), SITE(28134), nullptr, uint32_t(0)); });
}
}
}
Value row7_22869 = Value(array());
Value at11_22870 = Value(function(w2638, "at11", 2, {row7_22869}, 2)); Value U2_22871 = made(SHAPE(454), {at11_22870, seen2_22866, cells3_22867, thing2_22868, busy3_22863, P14_22864});
if (truthy(get(K_22856, NM(1539), SITE(28135)))) {
{
if (truthy(get(st4_22858, NM(1556), SITE(28136)))) {
(void)({ const Value t44447 = K_22856; ({ const Value t44448[] = {TX(1675), made(SHAPE(455), {Value(47.6)})}; invoke(t44447, NM(1539), SITE(28137), t44448, uint32_t(2)); }); });
}
if (truthy(get(st4_22858, NM(1557), SITE(28138)))) {
(void)({ const Value t44449 = K_22856; ({ const Value t44450[] = {TX(1876), made(SHAPE(455), {Value(46.3)})}; invoke(t44449, NM(1539), SITE(28139), t44450, uint32_t(2)); }); });
}
(void)({ const Value t44451 = K_22856; ({ const Value t44452[] = {TX(1308), st4_22858}; invoke(t44451, NM(1539), SITE(28140), t44452, uint32_t(2)); }); });
}
} else {
if (truthy(get(st4_22858, NM(1556), SITE(28141)))) {
{
double z_22926 = 47.6; Value a2_22927 = ({ const Value t44453 = Q_22857; ({ const Value t44454[] = {Value(z_22926)}; invoke(t44453, NM(80), SITE(28142), t44454, uint32_t(1)); }); }); double m3_22928 = ({ Value t44455 = get(K_22856, NM(101), SITE(28143)); (num(t44455) / num(add(Value(z_22926), get(K_22856, NM(409), SITE(28144))))); });
(void)({ const Value t44456 = c2_22859; invoke(t44456, NM(148), SITE(28145), nullptr, uint32_t(0)); });
for (Walk t44457(listed({Value((-0.7)), Value(0.7)})); t44457.next();) { Value e_22929 = t44457.now();
{
const Value t44459 = listOf(({ const Value t44458[] = {K_22856, add(Value(z_22926), e_22929), Value(4.0)}; call(G.span4_1859, undefined, t44458, uint32_t(3)); })); Value x02_22930 = element(t44459, 0.0); Value x12_22931 = element(t44459, 1.0); double p_22932 = Jmax(num(x02_22930), num(a2_22927)); double q2_22933 = Jmin(num(x12_22931), num(({ const Value t44460 = Q_22857; ({ const Value t44461[] = {Value(z_22926)}; invoke(t44460, NM(343), SITE(28146), t44461, uint32_t(1)); }); })));
if ((q2_22933 > p_22932)) {
{
(void)({ const Value t44462 = c2_22859; ({ const Value t44463[] = {({ const Value t44464 = K_22856; ({ const Value t44465[] = {Value(p_22932), add(Value(z_22926), e_22929)}; invoke(t44464, NM(419), SITE(28147), t44465, uint32_t(2)); }); }), ({ const Value t44466 = K_22856; ({ const Value t44467[] = {add(({ const Value t44468 = Q_22857; ({ const Value t44469[] = {Value(p_22932)}; invoke(t44468, NM(479), SITE(28148), t44469, uint32_t(1)); }); }), Value(0.04)), add(Value(z_22926), e_22929)}; invoke(t44466, NM(420), SITE(28149), t44467, uint32_t(2)); }); })}; invoke(t44462, NM(149), SITE(28150), t44463, uint32_t(2)); }); });
{ double X_22934 = (std::ceil((p_22932 / 20.0)) * 20.0);
for (; (X_22934 < q2_22933); (void)(X_22934 = (X_22934 + 20.0))) {
(void)({ const Value t44471 = c2_22859; ({ const Value t44472[] = {({ const Value t44473 = K_22856; ({ const Value t44474[] = {Value(X_22934), add(Value(z_22926), e_22929)}; invoke(t44473, NM(419), SITE(28151), t44474, uint32_t(2)); }); }), ({ const Value t44475 = K_22856; ({ const Value t44476[] = {add(({ const Value t44477 = Q_22857; ({ const Value t44478[] = {Value(X_22934)}; invoke(t44477, NM(479), SITE(28152), t44478, uint32_t(1)); }); }), Value(0.04)), add(Value(z_22926), e_22929)}; invoke(t44475, NM(420), SITE(28153), t44476, uint32_t(2)); }); })}; invoke(t44471, NM(62), SITE(28154), t44472, uint32_t(2)); }); });
} }
(void)({ const Value t44479 = c2_22859; ({ const Value t44480[] = {({ const Value t44481 = K_22856; ({ const Value t44482[] = {Value(q2_22933), add(Value(z_22926), e_22929)}; invoke(t44481, NM(419), SITE(28155), t44482, uint32_t(2)); }); }), ({ const Value t44483 = K_22856; ({ const Value t44484[] = {add(({ const Value t44485 = Q_22857; ({ const Value t44486[] = {Value(q2_22933)}; invoke(t44485, NM(479), SITE(28156), t44486, uint32_t(1)); }); }), Value(0.04)), add(Value(z_22926), e_22929)}; invoke(t44483, NM(420), SITE(28157), t44484, uint32_t(2)); }); })}; invoke(t44479, NM(62), SITE(28158), t44480, uint32_t(2)); }); });
}
}
}
}
(void)({ const Value t44489 = ({ const Value t44487 = K_22856; ({ const Value t44488[] = {f2628(listed({Value(176.0), Value(184.0), Value(188.0)}), K_22856, L2_22860), Value(0.8)}; invoke(t44487, NM(359), SITE(28159), t44488, uint32_t(2)); }); }); set(c2_22859, NM(146), t44489, SITE(28160)); t44489; });
(void)({ const double t44490 = 1.0; set(c2_22859, NM(147), Value(t44490), SITE(28161)); t44490; });
(void)({ const Value t44491 = c2_22859; invoke(t44491, NM(150), SITE(28162), nullptr, uint32_t(0)); });
for (Walk t44492(({ const Value t44494[] = {Q_22857, Value(z_22926), time_22861}; call(G.tramsAt_1862, undefined, t44494, uint32_t(3)); })); t44492.next();) { const Value t44493 = t44492.now(); needObject(t44493); Value X_22935 = get(t44493, NM(300), SITE(28163)); Value d_22936 = get(t44493, NM(285), SITE(28164)); Value j_22937 = get(t44493, NM(470), SITE(28165));
{
double zz_22938 = (z_22926 + (truthy(j_22937) ? 1.3 : (-1.3)));
(void)f2638(Value(zz_22938), Value(function(w2639, "", 0, {X_22935, d_22936, a2_22927, Q_22857, Value(z_22926), K_22856, j_22937, Value(zz_22938), L2_22860, Value(m3_22928)}, 2)), row7_22869);
}
}
}
}
}
(void)f2630(Value(54.0), Value(9.0), Value(function(w2641, "", 2, {st4_22858, seen2_22866, at11_22870, K_22856, Q_22857, U2_22871, thing2_22868, busy3_22863, time_22861, c2_22859, row7_22869}, 2)), K_22856, Q_22857);
double S37_22872 = (num(get(st4_22858, NM(315), SITE(28166))) * num(busy3_22863));
if (!equal(get(Q_22857, NM(9), SITE(28167)), TX(1666))) {
(void)f2638(Value(51.0), Value(function(w2651, "", 0, {K_22856, Q_22857, Value(S37_22872), st4_22858}, 2)), row7_22869);
}
(void)f2638(Value(45.2), Value(function(w2652, "", 0, {K_22856, Q_22857, Value(S37_22872), st4_22858}, 2)), row7_22869);
(void)f2638(Value(41.4), Value(function(w2653, "", 0, {K_22856, Q_22857, Value(S37_22872), st4_22858}, 2)), row7_22869);
(void)f2638(Value(39.7), Value(function(w2654, "", 0, {K_22856, Q_22857, Value(S37_22872), st4_22858}, 2)), row7_22869);
if (truthy(get(st4_22858, NM(1558), SITE(28168)))) {
(void)f2638(Value(40.4), Value(function(w2655, "", 0, {K_22856, Q_22857, st4_22858}, 2)), row7_22869);
}
for (Walk t44495(({ const Value t44501 = ({ Value t44497; t44497 = ({ const Value t44498 = st4_22858; const Value t44499 = get(t44498, NM(1559), SITE(28169)); if (t44499.none()) goto L44496; ({ const Value t44500[] = {K_22856, Q_22857, U2_22871}; call(t44499, t44498, t44500, uint32_t(3)); }); }); L44496: t44497; }); truthy(t44501) ? t44501 : Value(array()); })); t44495.next();) { Value q2_22963 = t44495.now();
(void)({ const Value t44502 = row7_22869; ({ const Value t44503[] = {q2_22963}; invoke(t44502, NM(5), SITE(28170), t44503, uint32_t(1)); }); });
}
if (truthy(get(st4_22858, NM(1560), SITE(28171)))) {
for (Walk t44504(listed({listed({Value(4.6), Value(46.0), Value(6.0)}), listed({Value((-5.2)), Value(58.0), Value(7.0)})})); t44504.next();) { const Value t44505 = listOf(t44504.now()); Value v_22964 = element(t44505, 0.0); Value G14_22965 = element(t44505, 1.0); Value k_22966 = element(t44505, 2.0);
(void)({ double t44506 = (less(v_22964, Value(0.0), 1) ? 44.2 : (48.9 + (truthy(get(st4_22858, NM(1556), SITE(28172))) ? 1.0 : 0.0))); f2638(Value(t44506), Value(function(w2656, "", 0, {K_22856, Q_22857, v_22964, st4_22858, G14_22965, busy3_22863, k_22966}, 2)), row7_22869); });
}
}
if (truthy(get(st4_22858, NM(1561), SITE(28173)))) {
{ Box* e_22967 = box(Value(0.0));
for (bool t44507 = false;; t44507 = true) { if (t44507) { e_22967 = box(e_22967->v); (e_22967->v = Value((num(e_22967->v) + 1.0)));
 } if (!({ Value t44508 = e_22967->v; less(t44508, get(st4_22858, NM(1561), SITE(28174)), 0); })) break;
(void)({ double t44509 = (40.0 + (num(e_22967->v) * 0.7)); f2638(Value(t44509), Value(function(w2657, "", 0, {K_22856, Q_22857, Value(reinterpret_cast<uint64_t>(e_22967), 0), busy3_22863}, 2)), row7_22869); });
} }
}
if (truthy(({ const Value t44510 = get(st4_22858, NM(1557), SITE(28175)); !truthy(t44510) ? t44510 : Value(!truthy(get(K_22856, NM(1539), SITE(28176)))); }))) {
(void)f2638(Value(46.3), Value(function(w2659, "", 0, {K_22856, Q_22857}, 2)), row7_22869);
}
(void)({ const Value t44511 = row7_22869; ({ const Value t44512[] = {Value(function(w2660, "", 2, {}, 2))}; invoke(t44511, NM(21), SITE(28177), t44512, uint32_t(1)); }); });
for (Walk t44513(row7_22869); t44513.next();) { Value q2_22971 = t44513.now();
(void)({ const Value t44514 = q2_22971; const Value t44515 = element(t44514, Value(1.0)); call(t44515, t44514, nullptr, uint32_t(0)); });
}
return undefined;
}
// function 63271
Value w2677(const Call& c) { (void)c;   const Value K_23035 = c.fn->held_()[0]; const Value Q_23036 = c.fn->held_()[1]; const Value U2_23037 = c.fn->held_()[2]; const double X_23042 = num(c.fn->held_()[3]); const Value i_23040 = c.fn->held_()[4];   
return f2683(K_23035, Q_23036, U2_23037, Value(X_23042), i_23040);
}
// function 63277
Value w2680(const Call& c) { (void)c;   const Value K_23035 = c.fn->held_()[0]; const Value Q_23036 = c.fn->held_()[1]; const Value U2_23037 = c.fn->held_()[2];   
return f2689(K_23035, Q_23036, U2_23037, 58.2);
}
// before 64293
Value w2788(const Call& c) { Globals& G = *now_; (void)c;   const Value sun_23770 = c.fn->held_()[0]; const double v_23767 = num(c.fn->held_()[1]);  Value q2_23771 = c[0]; 
return ({ Obj* t46641 = object(13); copyInto(t46641, q2_23771); t46641->put(NM(553), ({ 0.0; undefined; })); t46641->put(NM(1568), get(q2_23771, NM(435), SITE(29471))); t46641->put(NM(435), ({ const Value t46642[] = {({ const Value t46643[] = {Value((-12.0)), Value(Jmax(num(get(q2_23771, NM(435), SITE(29472))), 34.0)), ({ const Value t46644[] = {get(q2_23771, NM(435), SITE(29473)), Value((-1.5)), Value(1.1)}; call(G.ease_27, undefined, t46644, uint32_t(3)); })}; call(G.mix_25, undefined, t46643, uint32_t(3)); }), sun_23770, Value(v_23767)}; call(G.mix_25, undefined, t46642, uint32_t(3)); })); t46641->put(NM(333), Value((0.9 * v_23767))); t46641->put(NM(480), Value(0.1)); t46641->put(NM(293), Value(0.0)); t46641->put(NM(603), Value(0.0)); t46641->put(NM(1162), Value(0.0)); t46641->put(NM(337), Value(0.0)); t46641->put(NM(543), Value(0.0)); t46641->put(NM(436), ({ const Value t46645[] = {Value(Jmax(num(({ const Value t46646 = get(q2_23771, NM(436), SITE(29474)); truthy(t46646) ? t46646 : Value(0.0); })), 0.85)), Value(0.7), Value(v_23767)}; call(G.mix_25, undefined, t46645, uint32_t(3)); })); t46641->put(NM(331), get(q2_23771, NM(331), SITE(29475))); Value{t46641}; });
}
// at11 65740
Value f2837(double X_24229, Value dx_24202, Value i0_24199, Value N8_24200) { Globals& G = *now_; 
return ({ const Value t47708[] = {Value(((X_24229 / num(dx_24202)) - num(i0_24199))), Value(0.0), Value((num(N8_24200) - 1.0))}; call(G.clamp_24, undefined, t47708, uint32_t(3)); });
}
// function 67260
Value w2913(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_24790 = c.fn->held_()[0]; const double i_24791 = num(c.fn->held_()[1]);   
Value l_24792 = Value(array()); Value u_24793 = ({ const Value t48879[] = {q2_24790, Value(i_24791)}; call(G.role_2033, undefined, t48879, uint32_t(2)); }); double n3_24794 = (equal(u_24793, Value(3.0)) ? 5.0 : (equal(u_24793, Value(4.0)) ? 2.0 : 1.0)); Value a2_24795 = add(element(get(q2_24790, NM(1530), SITE(30835)), i_24791), Value(7.0)); double w_24796 = (({ Value t48880 = element(get(q2_24790, NM(1530), SITE(30836)), (i_24791 + 1.0)); (num(t48880) - num(element(get(q2_24790, NM(1530), SITE(30837)), i_24791))); }) - 14.0); double sd_24797 = ((num(({ const Value t48881[] = {q2_24790}; call(G.sum2_2045, undefined, t48881, uint32_t(1)); })) * 10.0) + i_24791);
{ Box* e_24798 = box(Value(0.0));
for (bool t48882 = false;; t48882 = true) { if (t48882) { e_24798 = box(e_24798->v); (e_24798->v = Value((num(e_24798->v) + 1.0)));
 } if (!less(e_24798->v, Value(n3_24794), 0)) break;
{
Value X_24800 = add(a2_24795, Value(((w_24796 * num(({ Value t48883 = add(e_24798->v, Value(0.2)); add(t48883, Value((0.6 * num(f2914(1.0, sd_24797, e_24798))))); }))) / n3_24794)));
(void)({ const Value t48884 = l_24792; ({ const Value t48885[] = {made(SHAPE(492), {X_24800, Value((37.1 + (0.4 * num(f2914(2.0, sd_24797, e_24798))))), Value(std::floor((num(f2914(3.0, sd_24797, e_24798)) * 1000000.0))), Value((less(f2914(4.0, sd_24797, e_24798), Value(0.5), 0) ? 1.0 : (-1.0))), Value((less(u_24793, Value(3.0), 0) || (equal(u_24793, Value(3.0)) && (Jmod(num(e_24798->v), 2.0) == 0.0)))), (equal(u_24793, Value(3.0)) ? ({ Value t48886 = listed({TX(215), TX(217), TX(773), TX(216), TX(215)}); element(t48886, e_24798->v); }) : ({ Value t48887 = listed({TX(931), TX(773), TX(484), TX(318)}); element(t48887, std::floor((4.0 * num(f2914(5.0, sd_24797, e_24798))))); })), Value((equal(u_24793, Value(3.0)) && equal(e_24798->v, Value(1.0)))), Value(equal(u_24793, Value(4.0)))})}; invoke(t48884, NM(5), SITE(30838), t48885, uint32_t(1)); }); });
if ((equal(u_24793, Value(3.0)) && equal(e_24798->v, Value(0.0)))) {
(void)({ const Value t48888 = l_24792; ({ const Value t48889[] = {made(SHAPE(493), {add(X_24800, Value(1.1)), Value(37.3), Value(std::floor((num(f2914(6.0, sd_24797, e_24798)) * 1000000.0))), Value((-1.0)), TX(215)})}; invoke(t48888, NM(5), SITE(30839), t48889, uint32_t(1)); }); });
}
if ((equal(u_24793, Value(3.0)) && equal(e_24798->v, Value(3.0)))) {
(void)({ const Value t48890 = l_24792; ({ const Value t48891[] = {made(SHAPE(494), {Value((num(X_24800) - 1.0)), Value(37.2), Value(std::floor((num(f2914(7.0, sd_24797, e_24798)) * 1000000.0))), Value(1.0), TX(217), Value(1.0)})}; invoke(t48890, NM(5), SITE(30840), t48891, uint32_t(1)); }); });
}
}
} }
return l_24792;
}
// function 68794
Value w2948(const Call& c) { (void)c;     Value s2_24989 = c[0]; Value i_24990 = c[1]; 
return i_24990;
}
// round13 69100
Value w2985(const Call& c) { Globals& G = *now_; (void)c;   Box* B8_25073 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* D9_25074 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value tone3_25042 = c.fn->held_()[2]; const Value U2_25051 = c.fn->held_()[3]; const Value card2_25040 = c.fn->held_()[4]; const Value V3_25043 = c.fn->held_()[5]; Box* at11_25067 = reinterpret_cast<Box*>(c.fn->held_()[6].b); const double W6_25049 = num(c.fn->held_()[7]); const double T4_25050 = num(c.fn->held_()[8]); Box* ex_25068 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* eb_25069 = reinterpret_cast<Box*>(c.fn->held_()[10].b);  Value p_25180 = c[0]; Value q2_25181 = c[1]; Value tube7_25182 = c[2]; 
double xs_25183 = (num(({ Value t49922 = get(q2_25181, NM(442), SITE(31891)); add(t49922, get(q2_25181, NM(727), SITE(31892))); })) / 2.0); Value z_25184 = add(B8_25073->v, Value((num(D9_25074->v) / 2.0))); double N8_25185 = (less(get(q2_25181, NM(32), SITE(31894)), Value(2.5), 0) ? 8.0 : (less(get(q2_25181, NM(32), SITE(31893)), Value(12.0), 0) ? 16.0 : 24.0)); double nl_25186 = (truthy(get(q2_25181, NM(40), SITE(31896))) ? (less(get(q2_25181, NM(32), SITE(31895)), Value(40.0), 1) ? 12.0 : 8.0) : 1.0); Value ys_25187 = ({ const Value t49934 = ({ const Value t49932 = ({ Arr* t49923 = array(1); spread(t49923, ({ const Value t49924[] = {({ const Value t49930 = ({ Arr* t49925 = array(2); spread(t49925, ({ const Value t49926 = p_25180; ({ const Value t49927[] = {Value(function(w2986, "", 1, {}, 2))}; invoke(t49926, NM(41), SITE(31897), t49927, uint32_t(1)); }); })); spread(t49925, ({ const Value t49928 = global(NM(319), SITE(31898)); ({ const Value t49929[] = {made(SHAPE(14), {Value((nl_25186 + 1.0))}), Value(function(w2987, "", 2, {q2_25181, Value(nl_25186)}, 2))}; invoke(t49928, NM(320), SITE(31899), t49929, uint32_t(2)); }); })); Value{t49925}; }); ({ const Value t49931[] = {Value(function(w2988, "", 1, {}, 2))}; invoke(t49930, NM(41), SITE(31900), t49931, uint32_t(1)); }); })}; construct(global(NM(161), SITE(31901)), t49924, uint32_t(1)); })); Value{t49923}; }); ({ const Value t49933[] = {Value(function(w2989, "", 2, {}, 2))}; invoke(t49932, NM(21), SITE(31902), t49933, uint32_t(1)); }); }); ({ const Value t49935[] = {Value(function(w2990, "", 3, {q2_25181}, 2))}; invoke(t49934, NM(4), SITE(31903), t49935, uint32_t(1)); }); }); Value lv_25189 = ({ const Value t49936 = ys_25187; ({ const Value t49937[] = {Value(function(w2992, "", 1, {p_25180, q2_25181}, 2))}; invoke(t49936, NM(41), SITE(31904), t49937, uint32_t(1)); }); });
Value c2_25190 = ({ const Value t49941 = get(q2_25181, NM(127), SITE(31905)); truthy(t49941) ? t49941 : ({ const Value t49938 = tone3_25042; ({ const Value t49939[] = {Value((xs_25183 - (0.1 * num(get(q2_25181, NM(32), SITE(31906)))))), ({ Value t49940 = get(q2_25181, NM(728), SITE(31907)); add(t49940, Value((0.4 * num(get(q2_25181, NM(103), SITE(31908)))))); })}; invoke(t49938, NM(896), SITE(31909), t49939, uint32_t(2)); }); }); });

{ double k_25214 = 0.0;
for (; ({ double t49943 = (k_25214 + 1.0); less(Value(t49943), lengthOf(lv_25189, SITE(31910)), 0); }); (k_25214 = (k_25214 + 1.0))) {
{
const Value t49944 = listOf(element(lv_25189, k_25214)); Value ya_25215 = element(t49944, 0.0); Value a2_25216 = element(t49944, 1.0); const Value t49945 = listOf(element(lv_25189, (k_25214 + 1.0))); Value yb_25217 = element(t49945, 0.0); Value b_25218 = element(t49945, 1.0); double sl_25219 = ({ double t49946 = (num(a2_25216) - num(b_25218)); (t49946 / Jmax(0.05, (num(yb_25217) - num(ya_25215)))); });
{ double e_25220 = 0.0;
for (; (e_25220 < N8_25185); (e_25220 = (e_25220 + 1.0))) {
{
double t0_25221 = ((e_25220 / N8_25185) * 6.2832); double t1_25222 = (((e_25220 + 1.0) / N8_25185) * 6.2832); Value l_25224 = listed({listed({Value(t0_25221), a2_25216, ya_25215}), listed({Value(t1_25222), a2_25216, ya_25215}), listed({Value(t1_25222), b_25218, yb_25217}), listed({Value(t0_25221), a2_25216, ya_25215}), listed({Value(t1_25222), b_25218, yb_25217}), listed({Value(t0_25221), b_25218, yb_25217})});
for (Walk t49948(l_25224); t49948.next();) { const Value t49949 = listOf(t49948.now()); Value t_25226 = element(t49949, 0.0); Value w2_25227 = element(t49949, 1.0); Value y2_25228 = element(t49949, 2.0);
{
Value q3_25229 = f2993(t_25226, Jmin(num(get(card2_25040, NM(729), SITE(31911))), num(y2_25228)), w2_25227, U2_25051, xs_25183, tube7_25182, card2_25040, W6_25049, T4_25050);
(void)({ const Value t49950 = V3_25043; ({ const Value t49951[] = {({ Arr* t49952 = array(1); spread(t49952, f2994(t_25226, w2_25227, y2_25228, xs_25183, z_25184)); const Value t49952r = call(at11_25067->v, undefined, t49952->a, uint32_t(t49952->n)); keep(t49952); t49952r; }), q3_25229, c2_25190, Value(((less(element(q3_25229, 0.0), Value(0.0), 0) || less(element(q3_25229, 0.0), Value(1.0), 1)) ? G.PLAIN4_2107 : G.SKIN5_2104)), f2995(t_25226, sl_25219, ex_25068, eb_25069)}; invoke(t49950, NM(563), SITE(31912), t49951, uint32_t(5)); }); });
}
}
}
} }
}
} }
const Value t49953 = listOf(element(lv_25189, (num(lengthOf(lv_25189, SITE(31913))) - 1.0))); Value y_25193 = element(t49953, 0.0); Value w_25194 = element(t49953, 1.0);
if (less(w_25194, Value(0.25), 1)) {
{ double e_25230 = 0.0;
for (; (e_25230 < N8_25185); (e_25230 = (e_25230 + 1.0))) {
(void)({ Value t49957 = listed({listed({Value(xs_25183), y_25193, z_25184}), f2994(Value(((e_25230 / N8_25185) * 6.2832)), w_25194, y_25193, xs_25183, z_25184), f2994(Value((((e_25230 + 1.0) / N8_25185) * 6.2832)), w_25194, y_25193, xs_25183, z_25184)}); double t49958 = G.PLAIN4_2107; Value t49959 = ({ const Value t49956 = get(tone3_25042, NM(370), SITE(31914)); truthy(t49956) ? t49956 : ({ const Value t49955[] = {c2_25190, Value(0.85)}; call(G.dark2_2110, undefined, t49955, uint32_t(2)); }); }); f2999(t49957, t49958, t49959, listed({Value(0.0), Value(1.0), Value(0.0)}), undefined, undefined, V3_25043, at11_25067); });
} }
}
return undefined;
}
// uv 69189
Value f3018(Value a2_25309, Value y_25310, Value b_25311, Box* B8_25073, Value s2_25061, Value U2_25051, Value sx_25304, Value c0_25045, Value c1_25046, Value card2_25040, double W6_25049, double T4_25050) { 
double t_25312 = ({ double t50031 = (num(b_25311) - num(B8_25073->v)); Jmod(t50031, (2.0 * num(get(s2_25061, NM(32), SITE(31971))))); });
if (({ double t50032 = t_25312; less(Value(t50032), get(s2_25061, NM(32), SITE(31972)), 1); })) {
(void)(t_25312 = ({ double t50033 = (2.0 * num(get(s2_25061, NM(32), SITE(31973)))); (t50033 - t_25312); }));
}
return f2966(((less(sx_25304, Value(0.0), 1) ? less(get(s2_25061, NM(442), SITE(31976)), c0_25045, 0) : less(get(s2_25061, NM(727), SITE(31977)), c1_25046, 2)) ? Value(({ Value t50034 = get(s2_25061, NM(727), SITE(31974)); (num(t50034) - t_25312); })) : ({ Value t50035 = get(s2_25061, NM(442), SITE(31975)); add(t50035, Value(t_25312)); })), y_25310, card2_25040, W6_25049, T4_25050);
}
Value w3018(const Call& c) { (void)c; Box* B8_25073 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value s2_25061 = c.fn->held_()[1]; const Value U2_25051 = c.fn->held_()[2]; const Value sx_25304 = c.fn->held_()[3]; const Value c0_25045 = c.fn->held_()[4]; const Value c1_25046 = c.fn->held_()[5]; const Value card2_25040 = c.fn->held_()[6]; const double W6_25049 = num(c.fn->held_()[7]); const double T4_25050 = num(c.fn->held_()[8]); return Value(f3018(c[0], c[1], c[2], B8_25073, s2_25061, U2_25051, sx_25304, c0_25045, c1_25046, card2_25040, W6_25049, T4_25050)); }
// rise 69618
Value f3083(Value x_25706, Value lots_25690, Value drawn_25682, Value ground4_25681, Value off3_25680, Value sg_25684, Value M6_25685, Value cols_25686, Value sc_25676, Value out7_25678) { 
(void)(x_25706 = Value((Jround((num(x_25706) * 2.0)) / 2.0)));
Value v_25707 = ({ const Value t50564 = lots_25690; ({ const Value t50565[] = {x_25706}; invoke(t50564, NM(325), SITE(32440), t50565, uint32_t(1)); }); });
if (({ Value t50566 = v_25707; equal(t50566, ({ 0.0; undefined; })); })) {
{
Value a2_25708 = f3082(x_25706, 0.0, ground4_25681, off3_25680, sg_25684, M6_25685, cols_25686, sc_25676, out7_25678);
(void)({ const Value t50567 = lots_25690; ({ const Value t50568[] = {x_25706, (v_25707 = listed({Value((num(a2_25708) - num(({ const Value t50569[] = {x_25706}; call(drawn_25682, undefined, t50569, uint32_t(1)); })))), Value(std::fabs(({ Value t50570 = f3082(add(x_25706, Value(5.0)), 0.0, ground4_25681, off3_25680, sg_25684, M6_25685, cols_25686, sc_25676, out7_25678); (num(t50570) - num(f3082(Value((num(x_25706) - 5.0)), 0.0, ground4_25681, off3_25680, sg_25684, M6_25685, cols_25686, sc_25676, out7_25678))); })))}))}; invoke(t50567, NM(328), SITE(32441), t50568, uint32_t(2)); }); });
}
}
return v_25707;
}
// sheet4 69848
Value f3112(Value c2_25877, double w_25878, Value tone3_25879) { Globals& G = *now_; 
{ double n3_25880 = 0.0;
for (; ({ double t50734 = n3_25880; (t50734 < G.FANS_2120); }); (n3_25880 = (n3_25880 + 1.0))) {
{ double f3_25881 = 0.0;
for (; ({ double t50736 = f3_25881; (t50736 < G.FRAMES_2121); }); (f3_25881 = (f3_25881 + 1.0))) {
{
(void)({ const Value t50737 = c2_25877; invoke(t50737, NM(54), SITE(32553), nullptr, uint32_t(0)); });
(void)({ const Value t50738 = c2_25877; ({ const Value t50739[] = {Value((w_25878 / num(element(G.CELL10_2122, 0.0)))), Value(0.0), Value(0.0), Value(((-w_25878) / num(element(G.CELL10_2122, 0.0)))), Value(((n3_25880 + 0.5) * w_25878)), Value(((((f3_25881 + 1.0) * 2.0) * w_25878) - (w_25878 * 0.02)))}; invoke(t50738, NM(1017), SITE(32554), t50739, uint32_t(6)); }); });
(void)({ const Value t50740 = c2_25877; invoke(t50740, NM(148), SITE(32555), nullptr, uint32_t(0)); });
(void)({ const Value t50741 = c2_25877; ({ const Value t50742[] = {Value((((-num(element(G.CELL10_2122, 0.0))) / 2.0) + 0.012)), Value(0.0), Value((num(element(G.CELL10_2122, 0.0)) - 0.024)), Value((num(element(G.CELL10_2122, 1.0)) - 0.012))}; invoke(t50741, NM(391), SITE(32556), t50742, uint32_t(4)); }); });
(void)({ const Value t50743 = c2_25877; invoke(t50743, NM(414), SITE(32557), nullptr, uint32_t(0)); });
(void)({ double t50744 = n3_25880; f3099(c2_25877, t50744, f3_25881, tone3_25879); });
(void)({ const Value t50745 = c2_25877; invoke(t50745, NM(61), SITE(32558), nullptr, uint32_t(0)); });
}
} }
} }
return undefined;
}
// p 70349
Value f3135(double q2_25992, double k_25993, double X_25983, Value o_25984, double r_25986, Value y_25985, Value out7_25953, Value cache2_25958, Value sc_25951, Value S03_25955) { 
return ({ Value t51053 = add(o_25984, Value(((std::cos(q2_25992) * r_25986) * k_25993))); f3137(Value(X_25983), t51053, add(y_25985, Value(((std::sin(q2_25992) * r_25986) * k_25993))), out7_25953, cache2_25958, sc_25951, S03_25955); });
}
// h4 71929
Value f3179(double e_26306, Value w_26287, Value side7_26304, Box* i_26300) { Globals& G = *now_; 
return ({ const Value t51449[] = {get(w_26287, NM(296), SITE(32932)), Value(((7900.0 + e_26306) + (less(side7_26304, Value(0.0), 1) ? 40.0 : 0.0))), i_26300->v}; call(G.hash_28, undefined, t51449, uint32_t(3)); });
}
// function 78066
Value w3352(const Call& c) { (void)c;   const double X_27449 = num(c.fn->held_()[0]); const double G14_27443 = num(c.fn->held_()[1]);  Value t_27452 = c[0]; 
return Value(((equal(get(t_27452, NM(9), SITE(34384)), TX(253)) && less(Value(X_27449), add(get(t_27452, NM(283), SITE(34385)), Value(60.0)), 1)) && ((X_27449 + G14_27443) < (num(get(t_27452, NM(85), SITE(34386))) - 60.0))));
}
// function 82432
Value w3377(const Call& c) { Globals& G = *now_; (void)c;   const Value L2_27655 = c.fn->held_()[0]; const Value d_27656 = c.fn->held_()[1];  Value P14_27657 = c[0]; Value r_27658 = c[1]; Value i_27659 = c[2]; Value X_27660 = c[3]; Value Q_27661 = c[4]; Value K2_27662 = c[5]; Value on13_27663 = c[6]; 
Value town2_27664 = ({ const Value t54258[] = {K2_27662, X_27660}; call(G.townAt_328, undefined, t54258, uint32_t(2)); }); Value sorts_27665 = listed({Value(3.0), Value(5.0), Value(7.0), Value(5.0), Value(3.0), Value(7.0)}); Value own8_27666 = ({ const Value t54260 = ({ const Value t54259[] = {get(K2_27662, NM(308), SITE(34626)), town2_27664, Value(26.0), Value(18.0), Value(4.0)}; call(G.once_327, undefined, t54259, uint32_t(5)); }); ({ const Value t54261[] = {i_27659}; invoke(t54260, NM(471), SITE(34627), t54261, uint32_t(1)); }); }); double turn4_27667 = double(i32((num(({ const Value t54262[] = {get(get(K2_27662, NM(308), SITE(34628)), NM(296), SITE(34629)), Value(1911.0), Value(double(i32(num(get(town2_27664, NM(283), SITE(34630)))) | i32(0.0)))}; call(G.hash_28, undefined, t54262, uint32_t(3)); })) * 16.0)) | i32(0.0)); Value o_27668 = (equal(own8_27666, Value(6.0)) ? Value(4.0) : (equal(own8_27666, Value(11.0)) ? Value(6.0) : (less(own8_27666, Value(0.0), 3) ? Value(((Jmod(num(own8_27666), 3.0) == 1.0) ? 1.0 : (equal(own8_27666, Value(9.0)) ? 2.0 : 0.0))) : element(sorts_27665, Jmod((Jmod(num(i_27659), 6.0) + 6.0), 6.0))))); Value C3_27669 = ({ Value t54264 = G.NEON3_2366; element(t54264, ({ Value t54263 = G.COLS4_2398; element(t54263, Jmod((Jmod(num(i_27659), 6.0) + 6.0), 6.0)); })); }); Value D9_27670 = ({ Value t54266 = G.NEON3_2366; element(t54266, ({ Value t54265 = G.COLS4_2398; element(t54265, Jmod((Jmod(((num(i_27659) * 5.0) + 2.0), 6.0) + 6.0), 6.0)); })); });
if (less(o_27668, Value(3.0), 0)) {
{
double h4_27671 = (10.0 + (4.0 * num(({ const Value t54267[] = {Value(1.0)}; call(r_27658, undefined, t54267, uint32_t(1)); })))); Value n3_27672 = ({ Value t54270 = G.NAMES6_2568; element(t54270, Jmod(({ double t54269 = ({ Value t54268 = add(own8_27666, Value(turn4_27667)); (num(t54268) - double(less(own8_27666, Value(6.0), 1))); }); (t54269 - double(less(own8_27666, Value(11.0), 1))); }), 16.0)); });
(void)f3372(K2_27662, P14_27657, 1.0, 23.0, h4_27671, C3_27669, D9_27670, n3_27672, Value(double(i32(num(i_27659)) & i32(1023.0))));
if (equal(o_27668, Value(1.0))) {
{
(void)({ const Value t54271 = P14_27657; ({ const Value t54272[] = {listed({listed({listed({Value(4.0), Value((h4_27671 - 2.0))}), listed({Value(4.0), Value((h4_27671 + 11.0))})})}), listed({Value(150.0), Value(150.0), Value(154.0)}), Value(2.0)}; invoke(t54271, NM(372), SITE(34631), t54272, uint32_t(3)); }); });
(void)({ const Value t54273 = P14_27657; ({ const Value t54274[] = {Value(2.4), Value(h4_27671), Value(3.2), Value(11.0), listed({Value(58.0), Value(46.0), Value(70.0)})}; invoke(t54273, NM(259), SITE(34632), t54274, uint32_t(5)); }); });
(void)({ const Value t54275[] = {K2_27662, P14_27657, ({ const Value t54282 = element(({ const Value t54280 = ({ const Value t54278 = ({ const Value t54276 = n3_27672; ({ const Value t54277[] = {TX(2054), TX(26)}; invoke(t54276, NM(1653), SITE(34633), t54277, uint32_t(2)); }); }); ({ const Value t54279[] = {TX(335)}; invoke(t54278, NM(45), SITE(34634), t54279, uint32_t(1)); }); }); ({ const Value t54281[] = {Value(function(w3378, "", 2, {}, 2))}; invoke(t54280, NM(21), SITE(34635), t54281, uint32_t(1)); }); }), 0.0); ({ const Value t54283[] = {Value(0.0), Value(10.0)}; invoke(t54282, NM(358), SITE(34636), t54283, uint32_t(2)); }); }), Value(4.0), Value((h4_27671 + 10.8)), Value(Jmin(1.42, ((10.4 / num(lengthOf(element(({ const Value t54288 = ({ const Value t54286 = ({ const Value t54284 = n3_27672; ({ const Value t54285[] = {TX(2054), TX(26)}; invoke(t54284, NM(1653), SITE(34637), t54285, uint32_t(2)); }); }); ({ const Value t54287[] = {TX(335)}; invoke(t54286, NM(45), SITE(34638), t54287, uint32_t(1)); }); }); ({ const Value t54289[] = {Value(function(w3379, "", 2, {}, 2))}; invoke(t54288, NM(21), SITE(34639), t54289, uint32_t(1)); }); }), 0.0), SITE(34640)))) * 0.96))), D9_27670, on13_27663}; call(G.down2_2561, undefined, t54275, uint32_t(8)); });
(void)({ const Value t54290[] = {K2_27662, P14_27657, listed({listed({listed({Value(2.4), Value(h4_27671)}), listed({Value(2.4), Value((h4_27671 + 11.0))}), listed({Value(5.6), Value((h4_27671 + 11.0))}), listed({Value(5.6), Value(h4_27671)})})}), C3_27669, Value(1.6)}; call(G.tube5_2371, undefined, t54290, uint32_t(5)); });
}
} else {
if (equal(o_27668, Value(2.0))) {
(void)({ const Value t54291[] = {K2_27662, P14_27657, Value(function(w3380, "", 2, {Value(h4_27671), C3_27669}, 2))}; call(G.alive_1389, undefined, t54291, uint32_t(3)); });
}
}
}
} else {
if (equal(o_27668, Value(3.0))) {
{
(void)({ const Value t54292 = P14_27657; ({ const Value t54293[] = {Value(0.0), Value(0.0), Value(25.0), Value(6.4), ({ Value t54295 = listed({listed({Value(206.0), Value(176.0), Value(146.0)}), listed({Value(226.0), Value(206.0), Value(178.0)}), listed({Value(176.0), Value(196.0), Value(186.0)}), listed({Value(214.0), Value(156.0), Value(132.0)})}); element(t54295, double(i32((num(({ const Value t54294[] = {Value(6.0)}; call(r_27658, undefined, t54294, uint32_t(1)); })) * 4.0)) | i32(0.0))); })}; invoke(t54292, NM(259), SITE(34641), t54293, uint32_t(5)); }); });
{ double f3_27679 = 0.0;
for (; (f3_27679 < 2.0); (f3_27679 = (f3_27679 + 1.0))) {
{ double e_27680 = 0.0;
for (; (e_27680 < 6.0); (e_27680 = (e_27680 + 1.0))) {
{
(void)({ const Value t54298 = P14_27657; ({ const Value t54299[] = {Value((1.0 + (e_27680 * 4.0))), Value(((f3_27679 * 3.1) + 0.2)), Value(1.0), Value(2.1), ({ Value t54301 = listed({listed({Value(66.0), Value(110.0), Value(116.0)}), listed({Value(176.0), Value(84.0), Value(60.0)}), listed({Value(96.0), Value(74.0), Value(110.0)}), listed({Value(70.0), Value(104.0), Value(76.0)})}); element(t54301, double(i32((num(({ const Value t54300[] = {Value(7.0)}; call(r_27658, undefined, t54300, uint32_t(1)); })) * 4.0)) | i32(0.0))); })}; invoke(t54298, NM(259), SITE(34642), t54299, uint32_t(5)); }); });
(void)({ const Value t54302 = P14_27657; ({ const Value t54303[] = {Value((2.4 + (e_27680 * 4.0))), Value(((f3_27679 * 3.1) + 1.0)), Value(1.0), Value(1.0), Value(0.0), Value(0.0), Value(1.7), Value(1.2), Value(({ double t54305 = ({ double t54304 = (double(i32(num(i_27659)) & i32(127.0)) * 7.0); (t54304 + (f3_27679 * 6.0)); }); (t54305 + e_27680); }))}; invoke(t54302, NM(380), SITE(34643), t54303, uint32_t(9)); }); });
}
} }
} }
(void)({ const Value t54306 = P14_27657; ({ const Value t54307[] = {Value((-0.3)), Value(3.0), Value(25.6), Value(0.25), listed({Value(232.0), Value(224.0), Value(206.0)})}; invoke(t54306, NM(259), SITE(34644), t54307, uint32_t(5)); }); });
(void)({ const Value t54308 = P14_27657; ({ const Value t54309[] = {({ const Value t54312 = ({ const Value t54310 = global(NM(319), SITE(34645)); ({ const Value t54311[] = {made(SHAPE(14), {Value(24.0)}), Value(function(w3381, "", 2, {}, 2))}; invoke(t54310, NM(320), SITE(34646), t54311, uint32_t(2)); }); }); ({ const Value t54313[] = {listed({listed({listed({Value(0.0), Value(4.12)}), listed({Value(25.0), Value(4.12)})})})}; invoke(t54312, NM(503), SITE(34647), t54313, uint32_t(1)); }); }), listed({Value(232.0), Value(224.0), Value(206.0)}), Value(0.8)}; invoke(t54308, NM(372), SITE(34648), t54309, uint32_t(3)); }); });
(void)({ const Value t54314 = P14_27657; ({ const Value t54315[] = {Value(20.0), Value(0.0), Value(0.6), Value(12.0), listed({Value(150.0), Value(150.0), Value(154.0)})}; invoke(t54314, NM(259), SITE(34649), t54315, uint32_t(5)); }); });
{
Value q2_27683 = ({ Value t54317 = listed({listed({Value(176.0), Value(62.0), Value(60.0)}), listed({Value(40.0), Value(84.0), Value(112.0)}), listed({Value(150.0), Value(100.0), Value(40.0)}), listed({Value(70.0), Value(104.0), Value(76.0)})}); element(t54317, double(i32((num(({ const Value t54316[] = {Value(8.0)}; call(r_27658, undefined, t54316, uint32_t(1)); })) * 4.0)) | i32(0.0))); }); double e_27684 = double(i32((num(({ const Value t54318[] = {Value(9.0)}; call(r_27658, undefined, t54318, uint32_t(1)); })) * 3.0)) | i32(0.0));
(void)({ const Value t54319 = P14_27657; ({ const Value t54320[] = {((e_27684 == 0.0) ? listed({listed({Value(15.4), Value(8.0)}), listed({Value(16.6), Value(12.6)}), listed({Value(24.0), Value(13.4)}), listed({Value(25.2), Value(9.0)})}) : ((e_27684 == 1.0) ? listed({listed({Value(16.0), Value(8.0)}), listed({Value(16.0), Value(13.0)}), listed({Value(24.6), Value(13.0)}), listed({Value(24.6), Value(8.0)})}) : listed({listed({Value(15.2), Value(10.4)}), listed({Value(17.0), Value(13.0)}), listed({Value(23.6), Value(13.0)}), listed({Value(25.4), Value(10.4)}), listed({Value(23.6), Value(8.0)}), listed({Value(17.0), Value(8.0)})}))), q2_27683}; invoke(t54319, NM(129), SITE(34650), t54320, uint32_t(2)); }); });
}
(void)({ const Value t54321[] = {K2_27662, P14_27657, TX(1996), Value(20.3), Value(10.0), Value(2.0), get(G.NEON3_2366, NM(445), SITE(34651)), on13_27663}; call(G.word2_2560, undefined, t54321, uint32_t(8)); });
(void)({ const Value t54322[] = {K2_27662, P14_27657, (less(({ const Value t54323[] = {Value(5.0)}; call(r_27658, undefined, t54323, uint32_t(1)); }), Value(0.5), 0) ? TX(2040) : TX(2055)), Value(20.3), Value(8.6), Value(0.8), get(G.NEON3_2366, NM(1654), SITE(34652))}; call(G.word2_2560, undefined, t54322, uint32_t(7)); });
(void)({ const Value t54324[] = {K2_27662, P14_27657, Value(15.6), Value(8.0), Value(25.0), Value(8.9), Value(12.0)}; call(G.bulbs_2559, undefined, t54324, uint32_t(7)); });
(void)({ const Value t54325[] = {K2_27662, P14_27657, Value(function(w3382, "", 1, {X_27660, r_27658}, 2))}; call(G.alive_1389, undefined, t54325, uint32_t(3)); });
}
} else {
if (equal(o_27668, Value(4.0))) {
{
(void)({ const Value t54326 = P14_27657; ({ const Value t54327[] = {Value(2.0), Value(0.0), Value(9.0), Value(5.0), listed({Value(236.0), Value(230.0), Value(222.0)})}; invoke(t54326, NM(259), SITE(34653), t54327, uint32_t(5)); }); });
(void)({ const Value t54328 = P14_27657; ({ const Value t54329[] = {listed({listed({Value(1.4), Value(4.8)}), listed({Value(6.5), Value(9.0)}), listed({Value(11.6), Value(4.8)})}), ({ const Value t54330 = P14_27657; ({ const Value t54331[] = {listed({Value(206.0), Value(210.0), Value(216.0)})}; invoke(t54330, NM(375), SITE(34654), t54331, uint32_t(1)); }); })}; invoke(t54328, NM(129), SITE(34655), t54329, uint32_t(2)); }); });
(void)({ const Value t54332 = P14_27657; ({ const Value t54333[] = {listed({listed({Value(5.7), Value(0.0)}), listed({Value(5.7), Value(2.3)}), listed({Value(6.5), Value(3.0)}), listed({Value(7.3), Value(2.3)}), listed({Value(7.3), Value(0.0)})}), listed({Value(150.0), Value(90.0), Value(80.0)})}; invoke(t54332, NM(129), SITE(34656), t54333, uint32_t(2)); }); });
Value h4_27686 = listed({listed({Value(6.5), Value(5.0)}), listed({Value(5.5), Value(6.0)}), listed({Value(5.6), Value(6.8)}), listed({Value(6.1), Value(6.9)}), listed({Value(6.5), Value(6.4)}), listed({Value(6.9), Value(6.9)}), listed({Value(7.4), Value(6.8)}), listed({Value(7.5), Value(6.0)}), listed({Value(6.5), Value(5.0)})});
(void)({ const Value t54334[] = {K2_27662, P14_27657, listed({h4_27686, listed({listed({Value(1.4), Value(4.8)}), listed({Value(6.5), Value(9.0)}), listed({Value(11.6), Value(4.8)})})}), get(G.NEON3_2366, NM(784), SITE(34657)), Value(1.8)}; call(G.tube5_2371, undefined, t54334, uint32_t(5)); });
(void)({ const Value t54335 = P14_27657; ({ const Value t54336[] = {Value(13.0), Value(0.0), Value(0.4), Value(7.0), listed({Value(150.0), Value(150.0), Value(154.0)})}; invoke(t54335, NM(259), SITE(34658), t54336, uint32_t(5)); }); });
(void)({ const Value t54337 = P14_27657; ({ const Value t54338[] = {Value(12.6), Value(4.6), Value(11.4), Value(4.4), listed({Value(96.0), Value(52.0), Value(84.0)})}; invoke(t54337, NM(259), SITE(34659), t54338, uint32_t(5)); }); });
(void)({ const Value t54339[] = {K2_27662, P14_27657, TX(2056), Value(18.3), Value(7.0), Value(1.5), get(G.NEON3_2366, NM(784), SITE(34660)), on13_27663}; call(G.word2_2560, undefined, t54339, uint32_t(8)); });
(void)({ const Value t54340[] = {K2_27662, P14_27657, TX(2057), Value(18.3), Value(5.4), Value(0.9), get(G.NEON3_2366, NM(445), SITE(34661))}; call(G.word2_2560, undefined, t54340, uint32_t(7)); });
(void)({ const Value t54341[] = {P14_27657, Value(24.6), Value(0.0), Value(9.0), Value(double(i32(num(i_27659)) & i32(15.0)))}; call(G.palm2_2257, undefined, t54341, uint32_t(5)); });
{ double e_27687 = 0.0;
for (; (e_27687 < 5.0); (e_27687 = (e_27687 + 1.0))) {
(void)({ const Value t54343 = P14_27657; ({ const Value t54344[] = {Value((14.0 + (e_27687 * 2.0))), Value(0.0), Value(0.8), TX(236), Value(e_27687)}; invoke(t54343, NM(387), SITE(34662), t54344, uint32_t(5)); }); });
} }
}
} else {
if (equal(o_27668, Value(5.0))) {
{
double h4_27688 = 7.6;
(void)({ const Value t54345 = P14_27657; ({ const Value t54346[] = {Value(0.0), Value(0.0), Value(25.6), Value(h4_27688), ({ Value t54348 = listed({listed({Value(116.0), Value(100.0), Value(104.0)}), listed({Value(150.0), Value(96.0), Value(78.0)}), listed({Value(166.0), Value(154.0), Value(136.0)}), listed({Value(92.0), Value(104.0), Value(112.0)})}); element(t54348, double(i32((num(({ const Value t54347[] = {Value(6.0)}; call(r_27658, undefined, t54347, uint32_t(1)); })) * 4.0)) | i32(0.0))); })}; invoke(t54345, NM(259), SITE(34663), t54346, uint32_t(5)); }); });
{ double e_27689 = 0.0;
for (; (e_27689 < 4.0); (e_27689 = (e_27689 + 1.0))) {
{
double a2_27690 = (0.5 + (e_27689 * 6.3)); Value cc_27691 = ({ Value t54351 = G.NEON3_2366; element(t54351, ({ Value t54350 = G.COLS4_2398; element(t54350, Jmod((Jmod(num(add(i_27659, Value(e_27689))), 6.0) + 6.0), 6.0)); })); });
(void)({ const Value t54352 = P14_27657; ({ const Value t54353[] = {Value(a2_27690), Value(0.3), Value(5.6), Value(2.9), ({ const Value t54354 = K2_27662; ({ const Value t54355[] = {({ const Value t54356 = K2_27662; ({ const Value t54357[] = {({ const Value t54358 = L2_27655; ({ const Value t54359[] = {listed({Value(70.0), Value(76.0), Value(86.0)})}; invoke(t54358, NM(393), SITE(34664), t54359, uint32_t(1)); }); }), listed({Value(255.0), Value(224.0), Value(176.0)}), Value((0.72 * num(({ const Value t54360 = L2_27655; ({ const Value t54361[] = {Value(0.4), Value(0.5), Value((-3.0)), Value(1.0)}; invoke(t54360, NM(84), SITE(34665), t54361, uint32_t(4)); }); }))))}; invoke(t54356, NM(360), SITE(34666), t54357, uint32_t(3)); }); })}; invoke(t54354, NM(359), SITE(34667), t54355, uint32_t(1)); }); })}; invoke(t54352, NM(259), SITE(34668), t54353, uint32_t(5)); }); });
(void)({ const Value t54362 = P14_27657; ({ const Value t54363[] = {Value((a2_27690 - 0.1)), Value(3.5), Value(5.8), Value(1.7), listed({Value(44.0), Value(42.0), Value(54.0)})}; invoke(t54362, NM(259), SITE(34669), t54363, uint32_t(5)); }); });
(void)({ const Value t54364[] = {K2_27662, P14_27657, ({ Value t54367 = G.SIDE4_2569; element(t54367, Jmod((Jmod(({ double t54366 = ({ double t54365 = (std::floor((num(i_27659) / 6.0)) * 8.0); (t54365 + ((Jmod((Jmod(num(i_27659), 6.0) + 6.0), 6.0) == 1.0) ? 0.0 : 4.0)); }); (t54366 + e_27689); }), 16.0) + 16.0), 16.0)); }), Value((a2_27690 + 2.8)), Value(3.8), Value(1.2), cc_27691, ((e_27689 == 1.0) ? on13_27663 : Value(1.0))}; call(G.word2_2560, undefined, t54364, uint32_t(8)); });
}
} }
(void)({ const Value t54368 = P14_27657; ({ const Value t54369[] = {Value(1.4), Value(5.6), Value(9.0), Value(1.0), Value(2.7), Value(0.0), Value(1.4), Value(1.4), Value(double(i32(num(i_27659)) & i32(255.0)))}; invoke(t54368, NM(380), SITE(34670), t54369, uint32_t(9)); }); });
}
} else {
if (equal(o_27668, Value(6.0))) {
{
(void)({ const Value t54370 = P14_27657; ({ const Value t54371[] = {Value(1.0), Value(0.0), Value(22.0), Value(9.0), listed({Value(84.0), Value(66.0), Value(96.0)})}; invoke(t54370, NM(259), SITE(34671), t54371, uint32_t(5)); }); });
(void)({ const Value t54372 = P14_27657; ({ const Value t54373[] = {listed({listed({Value(0.0), Value(3.6)}), listed({Value(0.0), Value(6.6)}), listed({Value(24.0), Value(6.6)}), listed({Value(24.0), Value(3.6)})}), ({ const Value t54374 = K2_27662; ({ const Value t54375[] = {({ const Value t54376 = K2_27662; ({ const Value t54377[] = {({ const Value t54378 = L2_27655; ({ const Value t54379[] = {listed({Value(232.0), Value(228.0), Value(214.0)})}; invoke(t54378, NM(393), SITE(34672), t54379, uint32_t(1)); }); }), listed({Value(255.0), Value(250.0), Value(232.0)}), Value((0.85 * num(d_27656)))}; invoke(t54376, NM(360), SITE(34673), t54377, uint32_t(3)); }); })}; invoke(t54374, NM(359), SITE(34674), t54375, uint32_t(1)); }); })}; invoke(t54372, NM(129), SITE(34675), t54373, uint32_t(2)); }); });
(void)({ const Value t54380 = P14_27657; ({ const Value t54381[] = {({ Value t54383 = listed({TX(2058), TX(2059), TX(2060)}); element(t54383, double(i32((num(({ const Value t54382[] = {Value(3.0)}; call(r_27658, undefined, t54382, uint32_t(1)); })) * 3.0)) | i32(0.0))); }), Value(12.0), Value(4.7), Value(1.2), listed({Value(60.0), Value(36.0), Value(44.0)})}; invoke(t54380, NM(60), SITE(34676), t54381, uint32_t(5)); }); });
(void)({ const Value t54384[] = {K2_27662, P14_27657, Value(0.0), Value(6.9), Value(24.0), Value(6.9), Value(26.0)}; call(G.bulbs_2559, undefined, t54384, uint32_t(7)); });
(void)({ const Value t54385[] = {K2_27662, P14_27657, Value(0.0), Value(3.4), Value(24.0), Value(3.4), Value(26.0)}; call(G.bulbs_2559, undefined, t54385, uint32_t(7)); });
(void)({ const Value t54386 = P14_27657; ({ const Value t54387[] = {Value(9.6), Value(6.6), Value(4.8), Value(12.0), listed({Value(150.0), Value(54.0), Value(74.0)})}; invoke(t54386, NM(259), SITE(34677), t54387, uint32_t(5)); }); });
(void)({ const Value t54388[] = {K2_27662, P14_27657, TX(2061), Value(12.0), Value(18.2), Value(1.56), get(G.NEON3_2366, NM(873), SITE(34678)), on13_27663}; call(G.down2_2561, undefined, t54388, uint32_t(8)); });
(void)({ const Value t54389[] = {K2_27662, P14_27657, listed({listed({listed({Value(9.6), Value(6.6)}), listed({Value(9.6), Value(18.6)}), listed({Value(14.4), Value(18.6)}), listed({Value(14.4), Value(6.6)})})}), get(G.NEON3_2366, NM(1655), SITE(34679)), Value(1.8)}; call(G.tube5_2371, undefined, t54389, uint32_t(5)); });
(void)({ const Value t54390 = P14_27657; ({ const Value t54391[] = {Value(4.0), Value(0.0), Value(16.0), Value(2.8), ({ const Value t54392 = K2_27662; ({ const Value t54393[] = {({ const Value t54394 = K2_27662; ({ const Value t54395[] = {({ const Value t54396 = L2_27655; ({ const Value t54397[] = {listed({Value(70.0), Value(56.0), Value(56.0)})}; invoke(t54396, NM(393), SITE(34680), t54397, uint32_t(1)); }); }), G.WARM2_340, Value((0.8 * num(({ const Value t54398 = L2_27655; ({ const Value t54399[] = {Value(0.4), Value(0.5), Value((-3.0)), Value(1.0)}; invoke(t54398, NM(84), SITE(34681), t54399, uint32_t(4)); }); }))))}; invoke(t54394, NM(360), SITE(34682), t54395, uint32_t(3)); }); })}; invoke(t54392, NM(359), SITE(34683), t54393, uint32_t(1)); }); }), Value(false)}; invoke(t54390, NM(259), SITE(34684), t54391, uint32_t(6)); }); });
}
} else {
{
(void)({ const Value t54400 = P14_27657; ({ const Value t54401[] = {Value(0.0), Value(0.0), Value(25.0), Value(0.3), listed({Value(150.0), Value(140.0), Value(130.0)})}; invoke(t54400, NM(259), SITE(34685), t54401, uint32_t(5)); }); });
(void)({ const Value t54402[] = {P14_27657, Value(3.0), Value(0.0), Value(11.0), Value(double(i32(num(i_27659)) & i32(15.0)))}; call(G.palm2_2257, undefined, t54402, uint32_t(5)); });
(void)({ const Value t54403[] = {P14_27657, Value(22.0), Value(0.0), Value(10.0), Value(double(i32(num(add(i_27659, Value(4.0)))) & i32(15.0)))}; call(G.palm2_2257, undefined, t54403, uint32_t(5)); });
(void)({ const Value t54404 = P14_27657; ({ const Value t54405[] = {Value(8.0), Value(0.0), Value(9.4), Value(3.2), listed({Value(170.0), Value(60.0), Value(54.0)})}; invoke(t54404, NM(259), SITE(34686), t54405, uint32_t(5)); }); });
(void)({ const Value t54406 = P14_27657; ({ const Value t54407[] = {listed({listed({Value(7.0), Value(3.0)}), listed({Value(7.0), Value(3.6)}), listed({Value(18.4), Value(3.6)}), listed({Value(18.4), Value(3.0)})}), listed({Value(236.0), Value(230.0), Value(214.0)})}; invoke(t54406, NM(129), SITE(34687), t54407, uint32_t(2)); }); });
(void)({ const Value t54408 = P14_27657; ({ const Value t54409[] = {Value(8.6), Value(1.2), Value(4.0), Value(1.0), Value(2.2), Value(0.0), Value(1.8), Value(1.4), Value(double(i32(num(i_27659)) & i32(255.0))), made(SHAPE(435), {Value(1.0)})}; invoke(t54408, NM(380), SITE(34688), t54409, uint32_t(10)); }); });
(void)({ const Value t54410 = P14_27657; ({ const Value t54411[] = {Value(8.6), Value(3.6), Value(8.2), Value(3.3), listed({Value(58.0), Value(46.0), Value(60.0)})}; invoke(t54410, NM(259), SITE(34689), t54411, uint32_t(5)); }); });
(void)({ const Value t54412[] = {K2_27662, P14_27657, ({ Value t54413 = listed({TX(2062), TX(2063), TX(2064), TX(2065)}); element(t54413, Jmod((Jmod(std::floor((num(i_27659) / 3.0)), 4.0) + 4.0), 4.0)); }), Value(12.7), Value(4.1), Value(1.1), get(G.NEON3_2366, NM(278), SITE(34690)), on13_27663}; call(G.word2_2560, undefined, t54412, uint32_t(8)); });
(void)({ const Value t54414[] = {K2_27662, P14_27657, TX(2066), Value(12.7), Value(5.65), Value(0.9), get(G.NEON3_2366, NM(873), SITE(34691))}; call(G.word2_2560, undefined, t54414, uint32_t(7)); });
}
}
}
}
}
}
return undefined;
}
// paint_ 85189
Value f3470(Value a3_28293, Value b_28294, Value dX_28269, Value c2_28271, Value X02_28268, Value M6_28267, Value PX_28275, Value A3_28265, Value K_28264, Value css11_28272, Value mixc12_28273, Value base9_28280, Value L2_28274, Value sd_28282, Value PY_28276, Value world_28277) { Globals& G = *now_; 
double n3_28295 = Jmax(2.0, std::ceil(((num(b_28294) - num(a3_28293)) / num(dX_28269))));
(void)({ const Value t55750 = c2_28271; invoke(t55750, NM(148), SITE(35589), nullptr, uint32_t(0)); });
{ double i_28296 = 0.0;
for (; (i_28296 <= n3_28295); (i_28296 = (i_28296 + 1.0))) {
{
Value X_28297 = ({ const Value t55752[] = {a3_28293, b_28294, Value((i_28296 / n3_28295))}; call(G.mix_25, undefined, t55752, uint32_t(3)); }); double k_28298 = double(i32(num(({ const Value t55753[] = {Value(((num(X_28297) - num(X02_28268)) / num(dX_28269))), Value(0.0), M6_28267}; call(G.clamp_24, undefined, t55753, uint32_t(3)); }))) | i32(0.0));
(void)({ const Value t55754 = c2_28271; ({ const Value t55755[] = {({ const Value t55756[] = {X_28297, element(A3_28265, k_28298)}; call(PX_28275, undefined, t55756, uint32_t(2)); }), f3469(X_28297, element(A3_28265, k_28298), PY_28276, world_28277)}; invoke(t55754, NM(62), SITE(35590), t55755, uint32_t(2)); }); });
}
} }
{ double i_28299 = n3_28295;
for (; (i_28299 >= 0.0); (i_28299 = (i_28299 - 1.0))) {
{
Value X_28300 = ({ const Value t55758[] = {a3_28293, b_28294, Value((i_28299 / n3_28295))}; call(G.mix_25, undefined, t55758, uint32_t(3)); });
(void)({ const Value t55759 = c2_28271; ({ const Value t55760[] = {({ const Value t55761[] = {X_28300, Value((truthy(get(K_28264, NM(1367), SITE(35591))) ? 24.6 : 24.6))}; call(PX_28275, undefined, t55761, uint32_t(2)); }), f3469(X_28300, Value(24.6), PY_28276, world_28277)}; invoke(t55759, NM(62), SITE(35592), t55760, uint32_t(2)); }); });
}
} }
(void)({ const Value t55762 = c2_28271; invoke(t55762, NM(158), SITE(35593), nullptr, uint32_t(0)); });
(void)({ const Value t55767 = ({ const Value t55763[] = {({ const Value t55764[] = {base9_28280, ({ const Value t55765 = L2_28274; ({ const Value t55766[] = {listed({Value(214.0), Value(204.0), Value(190.0)})}; invoke(t55765, NM(393), SITE(35594), t55766, uint32_t(1)); }); }), Value(0.34)}; call(mixc12_28273, undefined, t55764, uint32_t(3)); })}; call(css11_28272, undefined, t55763, uint32_t(1)); }); set(c2_28271, NM(49), t55767, SITE(35595)); t55767; });
(void)({ const Value t55768 = c2_28271; invoke(t55768, NM(74), SITE(35596), nullptr, uint32_t(0)); });
for (Walk t55769(listed({Value(27.1), Value(29.0), Value(32.8), Value(34.6)})); t55769.next();) { Value z_28301 = t55769.now();
{
(void)({ const Value t55770 = c2_28271; invoke(t55770, NM(148), SITE(35597), nullptr, uint32_t(0)); });
{ double i_28302 = 0.0;
for (; (i_28302 <= n3_28295); (i_28302 = (i_28302 + 1.0))) {
{
Value X_28303 = ({ const Value t55772[] = {a3_28293, b_28294, Value((i_28302 / n3_28295))}; call(G.mix_25, undefined, t55772, uint32_t(3)); });
(void)({ const Value t55773 = c2_28271; ({ const Value t55774[] = {({ const Value t55775[] = {X_28303, add(z_28301, Value((0.25 * num(({ const Value t55776[] = {sd_28282, Value(1830.0), Value((num(X_28303) / 40.0))}; call(G.noise_29, undefined, t55776, uint32_t(3)); })))))}; call(PX_28275, undefined, t55775, uint32_t(2)); }), f3469(X_28303, z_28301, PY_28276, world_28277)}; invoke(t55773, NM(62), SITE(35598), t55774, uint32_t(2)); }); });
}
} }
(void)({ const Value t55779 = ({ const Value t55777[] = {({ const Value t55778[] = {base9_28280, G.BLACK14_2620, Value(0.3)}; call(mixc12_28273, undefined, t55778, uint32_t(3)); }), Value(0.3)}; call(css11_28272, undefined, t55777, uint32_t(2)); }); set(c2_28271, NM(146), t55779, SITE(35599)); t55779; });
(void)({ const double t55780 = (less(z_28301, Value(30.0), 0) ? 5.0 : 3.5); set(c2_28271, NM(147), Value(t55780), SITE(35600)); t55780; });
(void)({ const Value t55781 = c2_28271; invoke(t55781, NM(150), SITE(35601), nullptr, uint32_t(0)); });
}
}
if (((num(get(K_28264, NM(486), SITE(35602))) * 8.0) < 9.0)) {
{
(void)({ const Value t55784 = ({ const Value t55782[] = {({ const Value t55783[] = {base9_28280, G.WHITE22_2618, Value(0.35)}; call(mixc12_28273, undefined, t55783, uint32_t(3)); }), Value(0.5)}; call(css11_28272, undefined, t55782, uint32_t(2)); }); set(c2_28271, NM(49), t55784, SITE(35603)); t55784; });
{ double X_28304 = (std::ceil((num(a3_28293) / 1.5)) * 1.5);
for (; less(Value(X_28304), b_28294, 0); (void)(X_28304 = (X_28304 + 1.5))) {
{
Value h4_28305 = ({ const Value t55786[] = {sd_28282, Value(1831.0), Value(Jround((X_28304 / 1.5)))}; call(G.hash_28, undefined, t55786, uint32_t(3)); }); double z_28306 = (25.0 + (11.0 * num(h4_28305)));
(void)({ const Value t55787 = c2_28271; ({ const Value t55788[] = {({ const Value t55789[] = {Value(X_28304), Value(z_28306)}; call(PX_28275, undefined, t55789, uint32_t(2)); }), Value((num(f3469(Value(X_28304), Value(z_28306), PY_28276, world_28277)) - 0.6)), Value(1.4), Value(1.0)}; invoke(t55787, NM(73), SITE(35604), t55788, uint32_t(4)); }); });
}
} }
}
}
return undefined;
}
// dark4 85954
bool f3494(Value c2_28537) { 
return less(({ Value t56186 = ({ Value t56185 = element(c2_28537, 0.0); add(t56185, element(c2_28537, 1.0)); }); add(t56186, element(c2_28537, 2.0)); }), Value(470.0), 0);
}
// mat5 86059
Value f3507(Value q2_28588, Value K_28571, Value z_28578) { 
return ({ const Value t56263 = K_28571; ({ const Value t56264[] = {({ const Value t56265 = K_28571; ({ const Value t56266[] = {({ const Value t56267 = K_28571; ({ const Value t56268[] = {z_28578, ({ const Value t56269 = get(K_28571, NM(97), SITE(35903)); ({ const Value t56270[] = {q2_28588}; invoke(t56269, NM(393), SITE(35904), t56270, uint32_t(1)); }); })}; invoke(t56267, NM(408), SITE(35905), t56268, uint32_t(2)); }); }), get(get(K_28571, NM(97), SITE(35906)), NM(287), SITE(35907)), Value((0.14 + (0.36 * (1.0 - num(get(get(K_28571, NM(97), SITE(35908)), NM(389), SITE(35909)))))))}; invoke(t56265, NM(360), SITE(35910), t56266, uint32_t(3)); }); })}; invoke(t56263, NM(359), SITE(35911), t56264, uint32_t(1)); }); });
}
Value w3507(const Call& c) { (void)c; const Value K_28571 = c.fn->held_()[0]; const Value z_28578 = c.fn->held_()[1]; return Value(f3507(c[0], K_28571, z_28578)); }
// function 86225
Value w3518(const Call& c) { (void)c;   const Value z_28656 = c.fn->held_()[0];  Value q2_28679 = c[0]; 
return Value(((((equal(get(q2_28679, NM(9), SITE(36017)), TX(311)) && ({ Value t56418 = get(q2_28679, NM(298), SITE(36018)); less(t56418, add(z_28656, Value(60.0)), 0); })) && ({ Value t56419 = get(q2_28679, NM(298), SITE(36019)); less(t56419, Value((num(z_28656) - 60.0)), 1); })) || equal(get(q2_28679, NM(9), SITE(36020)), TX(17))) || equal(get(q2_28679, NM(9), SITE(36021)), TX(18))));
}
// cityblock 88186
Value f3592(Value K_29356, Value P14_29357, Value r_29358, Value mat5_29359, Value i_29360, Value W6_29361, Value X_29362) { Globals& G = *now_; 
const Value t57818 = K_29356; needObject(t57818); Value L2_29363 = get(t57818, NM(97), SITE(36766)); Value c2_29364 = get(t57818, NM(127), SITE(36767)); Value town2_29365 = ({ const Value t57819 = get(K_29356, NM(346), SITE(36768)); ({ const Value t57820[] = {Value(function(w3593, "", 1, {X_29362}, 2))}; invoke(t57819, NM(469), SITE(36769), t57820, uint32_t(1)); }); }); Value named_29366 = (truthy(town2_29365) ? ({ const Value t57822 = ({ const Value t57821[] = {get(K_29356, NM(308), SITE(36770)), town2_29365, W6_29361, Value(5.0), Value(6.0)}; call(G.once_327, undefined, t57821, uint32_t(5)); }); ({ const Value t57823[] = {i_29360}; invoke(t57822, NM(471), SITE(36771), t57823, uint32_t(1)); }); }) : Value((-1.0))); Value u_29367 = (equal(named_29366, Value(4.0)) ? Value(0.6) : (less(named_29366, Value(0.0), 3) ? Value(0.1) : ({ const Value t57824[] = {Value(function(w3594, "", 1, {K_29356}, 2)), i_29360}; call(G.lot_2764, undefined, t57824, uint32_t(2)); }))); double w_29368 = (num(W6_29361) - 2.4);

if (less(u_29367, Value(0.28), 0)) {
{
double fl_29393 = (9.0 + double(i32((num(({ const Value t57825[] = {Value(2.0)}; call(r_29358, undefined, t57825, uint32_t(1)); })) * 12.0)) | i32(0.0))); double h4_29394 = (3.4 + (fl_29393 * 3.3)); Value wall4_29395 = ({ const Value t57826[] = {({ Value t57828 = listed({listed({Value(196.0), Value(178.0), Value(150.0)}), listed({Value(168.0), Value(172.0), Value(172.0)}), listed({Value(206.0), Value(190.0), Value(168.0)}), listed({Value(178.0), Value(150.0), Value(126.0)})}); element(t57828, double(i32((num(({ const Value t57827[] = {Value(3.0)}; call(r_29358, undefined, t57827, uint32_t(1)); })) * 4.0)) | i32(0.0))); })}; call(mat5_29359, undefined, t57826, uint32_t(1)); });
(void)({ const Value t57829 = P14_29357; ({ const Value t57830[] = {Value(0.0), Value(0.0), Value(w_29368), Value(h4_29394), wall4_29395}; invoke(t57829, NM(259), SITE(36772), t57830, uint32_t(5)); }); });
(void)f3596(0.0, w_29368, 4.0, i_29360, P14_29357, K_29356, L2_29363, mat5_29359);
(void)f3595(0.4, 3.6, (w_29368 - 0.8), (h4_29394 - 4.0), 7.0, fl_29393, listed({Value(70.0), Value(88.0), Value(102.0)}), 3.0, i_29360, c2_29364, P14_29357, K_29356, L2_29363);
if (less(named_29366, Value(0.0), 3)) {
{
(void)({ const Value t57831 = P14_29357; ({ const Value t57832[] = {Value((w_29368 * 0.3)), Value(h4_29394), Value((w_29368 * 0.4)), Value(2.6), wall4_29395}; invoke(t57831, NM(259), SITE(36773), t57832, uint32_t(5)); }); });
(void)({ const Value t57833 = P14_29357; ({ const Value t57834[] = {Value((w_29368 * 0.1)), Value((h4_29394 + 2.6)), Value((w_29368 * 0.8)), Value(2.4), ({ const Value t57835[] = {({ Value t57837 = G.STRONG_2621; element(t57837, double(i32((num(({ const Value t57836[] = {Value(5.0)}; call(r_29358, undefined, t57836, uint32_t(1)); })) * 7.0)) | i32(0.0))); })}; call(mat5_29359, undefined, t57835, uint32_t(1)); })}; invoke(t57833, NM(259), SITE(36774), t57834, uint32_t(5)); }); });
(void)({ const Value t57838 = P14_29357; ({ const Value t57839[] = {element(listed({TX(2115), TX(2116), TX(2117), TX(2118)}), named_29366), Value((w_29368 / 2.0)), Value((h4_29394 + 3.1)), Value(1.5), ({ const Value t57840 = K_29356; ({ const Value t57841[] = {G.WHITE25_2737, Value(0.95)}; invoke(t57840, NM(359), SITE(36775), t57841, uint32_t(2)); }); })}; invoke(t57838, NM(60), SITE(36776), t57839, uint32_t(5)); }); });
if (less(get(L2_29363, NM(79), SITE(36777)), Value(0.01), 1)) {
(void)({ const Value t57842[] = {K_29356, ({ const Value t57843 = P14_29357; ({ const Value t57844[] = {Value((w_29368 / 2.0))}; invoke(t57843, NM(300), SITE(36778), t57844, uint32_t(1)); }); }), ({ const Value t57845 = P14_29357; ({ const Value t57846[] = {Value((h4_29394 + 3.8))}; invoke(t57845, NM(367), SITE(36779), t57846, uint32_t(1)); }); }), Value((9.0 * num(get(P14_29357, NM(361), SITE(36780))))), G.WARM17_2738, Value((0.3 * num(get(L2_29363, NM(79), SITE(36781)))))}; call(G.glow_1567, undefined, t57842, uint32_t(6)); });
}
}
} else {
(void)({ const Value t57847 = P14_29357; ({ const Value t57848[] = {listed({listed({listed({Value((w_29368 / 2.0)), Value(h4_29394)}), listed({Value((w_29368 / 2.0)), Value((h4_29394 + 9.0))})})}), ({ const Value t57849[] = {listed({Value(150.0), Value(154.0), Value(156.0)})}; call(mat5_29359, undefined, t57849, uint32_t(1)); }), Value(1.2)}; invoke(t57847, NM(372), SITE(36782), t57848, uint32_t(3)); }); });
}
}
} else {
if (less(u_29367, Value(0.46), 0)) {
{
double h4_29396 = (46.0 + (40.0 * num(({ const Value t57850[] = {Value(2.0)}; call(r_29358, undefined, t57850, uint32_t(1)); })))); Value glass3_29397 = ({ const Value t57851[] = {({ Value t57853 = listed({listed({Value(104.0), Value(138.0), Value(156.0)}), listed({Value(118.0), Value(142.0), Value(138.0)}), listed({Value(146.0), Value(128.0), Value(104.0)})}); element(t57853, double(i32((num(({ const Value t57852[] = {Value(3.0)}; call(r_29358, undefined, t57852, uint32_t(1)); })) * 3.0)) | i32(0.0))); })}; call(mat5_29359, undefined, t57851, uint32_t(1)); });
(void)({ const Value t57854 = P14_29357; ({ const Value t57855[] = {Value((-0.6)), Value(0.0), Value((w_29368 + 1.2)), Value(5.0), ({ const Value t57856[] = {listed({Value(176.0), Value(172.0), Value(162.0)})}; call(mat5_29359, undefined, t57856, uint32_t(1)); })}; invoke(t57854, NM(259), SITE(36783), t57855, uint32_t(5)); }); });
(void)f3596((-0.4), (w_29368 + 0.8), 3.0, i_29360, P14_29357, K_29356, L2_29363, mat5_29359);
(void)({ const Value t57857 = P14_29357; ({ const Value t57858[] = {(less(({ const Value t57859[] = {Value(4.0)}; call(r_29358, undefined, t57859, uint32_t(1)); }), Value(0.5), 0) ? listed({listed({Value(1.0), Value(5.0)}), listed({Value(1.0), Value(h4_29396)}), listed({Value((w_29368 * 0.55)), Value((h4_29396 + 5.0))}), listed({Value((w_29368 - 1.0)), Value(h4_29396)}), listed({Value((w_29368 - 1.0)), Value(5.0)})}) : listed({listed({Value(1.0), Value(5.0)}), listed({Value(1.0), Value(h4_29396)}), listed({Value((w_29368 - 1.0)), Value((h4_29396 + 7.0))}), listed({Value((w_29368 - 1.0)), Value(5.0)})})), glass3_29397}; invoke(t57857, NM(129), SITE(36784), t57858, uint32_t(2)); }); });
(void)f3595(1.4, 5.4, (w_29368 - 2.8), (h4_29396 - 7.0), 6.0, double(i32((h4_29396 / 3.8)) | i32(0.0)), listed({Value(74.0), Value(100.0), Value(116.0)}), 9.0, i_29360, c2_29364, P14_29357, K_29356, L2_29363);
(void)({ const Value t57860 = P14_29357; ({ const Value t57861[] = {({ const Value t57862 = global(NM(319), SITE(36785)); ({ const Value t57863[] = {made(SHAPE(14), {Value(5.0)}), Value(function(w3597, "", 2, {Value(w_29368), Value(h4_29396)}, 2))}; invoke(t57862, NM(320), SITE(36786), t57863, uint32_t(2)); }); }), ({ const Value t57864 = K_29356; ({ const Value t57865[] = {get(K_29356, NM(92), SITE(36787)), Value(0.22)}; invoke(t57864, NM(359), SITE(36788), t57865, uint32_t(2)); }); }), Value(0.7)}; invoke(t57860, NM(372), SITE(36789), t57861, uint32_t(3)); }); });
}
} else {
if (less(u_29367, Value(0.66), 0)) {
{
Value wall4_29400 = ({ const Value t57866[] = {({ Value t57868 = listed({listed({Value(226.0), Value(206.0), Value(168.0)}), listed({Value(206.0), Value(176.0), Value(150.0)}), listed({Value(188.0), Value(200.0), Value(190.0)})}); element(t57868, double(i32((num(({ const Value t57867[] = {Value(2.0)}; call(r_29358, undefined, t57867, uint32_t(1)); })) * 3.0)) | i32(0.0))); })}; call(mat5_29359, undefined, t57866, uint32_t(1)); }); Value rim4_29401 = ({ const Value t57869[] = {listed({Value(238.0), Value(232.0), Value(214.0)})}; call(mat5_29359, undefined, t57869, uint32_t(1)); }); double h4_29402 = 13.4;
(void)({ const Value t57870 = P14_29357; ({ const Value t57871[] = {listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(h4_29402)}), listed({Value((w_29368 - 3.0)), Value(h4_29402)}), listed({Value(w_29368), Value(h4_29402), Value(w_29368), Value((h4_29402 - 3.0))}), listed({Value(w_29368), Value(0.0)})}), wall4_29400}; invoke(t57870, NM(596), SITE(36790), t57871, uint32_t(2)); }); });
(void)f3596(0.0, w_29368, 4.0, i_29360, P14_29357, K_29356, L2_29363, mat5_29359);
{ double f3_29403 = 1.0;
for (; (f3_29403 < 4.0); (f3_29403 = (f3_29403 + 1.0))) {
{
(void)({ const Value t57873 = P14_29357; ({ const Value t57874[] = {Value((-0.3)), Value(((f3_29403 * 3.3) + 0.2)), Value((w_29368 + 0.5)), Value(0.4), rim4_29401, Value(false)}; invoke(t57873, NM(259), SITE(36791), t57874, uint32_t(6)); }); });
(void)({ double t57875 = ((f3_29403 * 3.3) + 0.8); Value t57876 = listed({Value(70.0), Value(80.0), Value(88.0)}); f3595(0.6, t57875, (w_29368 - 1.4), 2.5, 7.0, 1.0, t57876, (20.0 + f3_29403), i_29360, c2_29364, P14_29357, K_29356, L2_29363); });
}
} }
(void)({ const Value t57877 = P14_29357; ({ const Value t57878[] = {Value((w_29368 * 0.36)), Value(h4_29402), Value((w_29368 * 0.22)), Value(3.4), wall4_29400}; invoke(t57877, NM(259), SITE(36792), t57878, uint32_t(5)); }); });
(void)({ const Value t57879 = P14_29357; ({ const Value t57880[] = {listed({listed({listed({Value((w_29368 * 0.47)), Value((h4_29402 + 3.4))}), listed({Value((w_29368 * 0.47)), Value((h4_29402 + 7.0))})})}), ({ const Value t57881[] = {listed({Value(206.0), Value(202.0), Value(190.0)})}; call(mat5_29359, undefined, t57881, uint32_t(1)); }), Value(1.2)}; invoke(t57879, NM(372), SITE(36793), t57880, uint32_t(3)); }); });
if (equal(named_29366, Value(4.0))) {
(void)({ const Value t57882 = P14_29357; ({ const Value t57883[] = {TX(2119), Value((w_29368 * 0.47)), Value((h4_29402 + 1.0)), Value(1.0), ({ const Value t57884 = K_29356; ({ const Value t57885[] = {listed({Value(70.0), Value(56.0), Value(50.0)}), Value(0.8)}; invoke(t57884, NM(359), SITE(36794), t57885, uint32_t(2)); }); })}; invoke(t57882, NM(60), SITE(36795), t57883, uint32_t(5)); }); });
}
}
} else {
if (less(u_29367, Value(0.82), 0)) {
{
{ double e_29404 = 0.0;
for (; (e_29404 < 3.0); (e_29404 = (e_29404 + 1.0))) {
{
double a2_29405 = (e_29404 * 7.2); Value q2_29406 = ({ Value t57888 = G.STRONG_2621; element(t57888, double(i32((num(({ const Value t57887[] = {Value((10.0 + e_29404))}; call(r_29358, undefined, t57887, uint32_t(1)); })) * 9.0)) | i32(0.0))); });
(void)({ const Value t57889 = P14_29357; ({ const Value t57890[] = {Value(a2_29405), Value(0.1), Value(6.2), Value(2.6), ({ const Value t57891[] = {q2_29406}; call(mat5_29359, undefined, t57891, uint32_t(1)); })}; invoke(t57889, NM(259), SITE(36796), t57890, uint32_t(5)); }); });
if (less(get(P14_29357, NM(361), SITE(36797)), Value(4.0), 1)) {
(void)({ const Value t57892 = P14_29357; ({ const Value t57893[] = {({ const Value t57894 = global(NM(319), SITE(36798)); ({ const Value t57895[] = {made(SHAPE(14), {Value(15.0)}), Value(function(w3598, "", 2, {Value(a2_29405)}, 2))}; invoke(t57894, NM(320), SITE(36799), t57895, uint32_t(2)); }); }), ({ const Value t57896[] = {K_29356, Value(0.13)}; call(G.shade7_2744, undefined, t57896, uint32_t(2)); }), Value(0.6)}; invoke(t57892, NM(372), SITE(36800), t57893, uint32_t(3)); }); });
}
(void)({ const Value t57897 = P14_29357; ({ const Value t57898[] = {Value((a2_29405 + 0.6)), Value(0.9), Value(2.8), Value(1.3), ({ const Value t57899 = K_29356; ({ const Value t57900[] = {({ const Value t57901 = K_29356; ({ const Value t57902[] = {({ const Value t57903 = L2_29363; ({ const Value t57904[] = {listed({Value(54.0), Value(54.0), Value(58.0)})}; invoke(t57903, NM(393), SITE(36801), t57904, uint32_t(1)); }); }), G.WARM17_2738, Value((0.75 * num(get(L2_29363, NM(79), SITE(36802)))))}; invoke(t57901, NM(360), SITE(36803), t57902, uint32_t(3)); }); })}; invoke(t57899, NM(359), SITE(36804), t57900, uint32_t(1)); }); })}; invoke(t57897, NM(259), SITE(36805), t57898, uint32_t(5)); }); });
(void)({ const Value t57905 = P14_29357; ({ const Value t57906[] = {listed({listed({Value((a2_29405 + 0.3)), Value(2.2)}), listed({Value(a2_29405), Value(2.9)}), listed({Value((a2_29405 + 3.9)), Value(2.9)}), listed({Value((a2_29405 + 3.7)), Value(2.2)})}), ({ const Value t57907[] = {({ Value t57909 = G.STRONG_2621; element(t57909, double(i32((num(({ const Value t57908[] = {Value((20.0 + e_29404))}; call(r_29358, undefined, t57908, uint32_t(1)); })) * 9.0)) | i32(0.0))); })}; call(mat5_29359, undefined, t57907, uint32_t(1)); })}; invoke(t57905, NM(129), SITE(36806), t57906, uint32_t(2)); }); });
(void)({ const Value t57910 = P14_29357; ({ const Value t57911[] = {Value((a2_29405 + 4.2)), Value(0.1), Value(1.0), Value(2.0), ({ const Value t57912[] = {listed({Value(92.0), Value(74.0), Value(62.0)})}; call(mat5_29359, undefined, t57912, uint32_t(1)); })}; invoke(t57910, NM(259), SITE(36807), t57911, uint32_t(5)); }); });
(void)({ const Value t57913 = P14_29357; ({ const Value t57914[] = {({ Value t57915 = listed({TX(2120), TX(2121), TX(2122), TX(2123), TX(2124), TX(2125)}); element(t57915, Jmod(double(i32(num(add(i_29360, Value(e_29404)))) & i32(255.0)), 6.0)); }), Value((a2_29405 + 3.1)), Value(2.82), Value(0.5), ({ const Value t57916 = K_29356; ({ const Value t57917[] = {listed({Value(44.0), Value(38.0), Value(38.0)}), Value(0.9)}; invoke(t57916, NM(359), SITE(36808), t57917, uint32_t(2)); }); })}; invoke(t57913, NM(60), SITE(36809), t57914, uint32_t(5)); }); });
if ((less(({ const Value t57918[] = {Value((30.0 + e_29404))}; call(r_29358, undefined, t57918, uint32_t(1)); }), Value(0.8), 0) && less(({ const Value t57919[] = {K_29356, add(i_29360, Value(e_29404))}; call(G.day10_2613, undefined, t57919, uint32_t(2)); }), Value(0.4), 1))) {
(void)({ const Value t57920 = K_29356; ({ const Value t57921[] = {add(add(X_29362, Value(a2_29405)), Value(1.8)), Value(60.0), ({ Obj* t57922 = object(2); copyInto(t57922, ({ const Value t57923 = K_29356; ({ const Value t57924[] = {add(i_29360, Value(e_29404))}; invoke(t57923, NM(466), SITE(36810), t57924, uint32_t(1)); }); })); t57922->put(NM(121), Value((truthy(double(i32(e_29404) & i32(1.0))) ? 1.0 : (-1.0)))); Value{t57922}; })}; invoke(t57920, NM(312), SITE(36811), t57921, uint32_t(3)); }); });
}
}
} }
(void)({ Value t57927 = add(add(X_29362, Value(w_29368)), Value(0.6)); Value t57928 = ({ 0.0; undefined; }); f3420(K_29356, TX(2082), t57927, Value(61.0), Value(8.0), i_29360, mat5_29359, t57928, ({ const Value t57925 = P14_29357; ({ const Value t57926[] = {Value(0.0)}; invoke(t57925, NM(367), SITE(36812), t57926, uint32_t(1)); }); })); });
}
} else {
if (less(u_29367, Value(0.93), 0)) {
{
double fl_29409 = (5.0 + double(i32((num(({ const Value t57929[] = {Value(2.0)}; call(r_29358, undefined, t57929, uint32_t(1)); })) * 5.0)) | i32(0.0))); Value wall4_29410 = ({ const Value t57930[] = {({ Value t57932 = listed({listed({Value(204.0), Value(150.0), Value(116.0)}), listed({Value(190.0), Value(184.0), Value(166.0)}), listed({Value(220.0), Value(200.0), Value(160.0)})}); element(t57932, double(i32((num(({ const Value t57931[] = {Value(3.0)}; call(r_29358, undefined, t57931, uint32_t(1)); })) * 3.0)) | i32(0.0))); })}; call(mat5_29359, undefined, t57930, uint32_t(1)); });
(void)({ const Value t57933 = P14_29357; ({ const Value t57934[] = {Value(0.0), Value(0.0), Value(w_29368), Value(((fl_29409 * 3.0) + 0.4)), wall4_29410}; invoke(t57933, NM(259), SITE(36813), t57934, uint32_t(5)); }); });
(void)f3595(0.5, 0.4, (w_29368 - 1.0), (fl_29409 * 3.0), 6.0, fl_29409, listed({Value(70.0), Value(78.0), Value(84.0)}), 31.0, i_29360, c2_29364, P14_29357, K_29356, L2_29363);
{ double f3_29411 = 0.0;
for (; (f3_29411 < fl_29409); (f3_29411 = (f3_29411 + 1.0))) {
{
(void)({ const Value t57936 = P14_29357; ({ const Value t57937[] = {Value(0.4), Value(((f3_29411 * 3.0) + 0.3)), Value((w_29368 * 0.4)), Value(0.9), ({ const Value t57938[] = {({ Value t57940 = G.STRONG_2621; element(t57940, double(i32((num(({ const Value t57939[] = {Value(4.0)}; call(r_29358, undefined, t57939, uint32_t(1)); })) * 9.0)) | i32(0.0))); })}; call(mat5_29359, undefined, t57938, uint32_t(1)); }), Value(less(get(P14_29357, NM(361), SITE(36814)), Value(4.0), 1))}; invoke(t57936, NM(259), SITE(36815), t57937, uint32_t(6)); }); });
(void)({ const Value t57941 = P14_29357; ({ const Value t57942[] = {Value((w_29368 * 0.56)), Value(((f3_29411 * 3.0) + 0.3)), Value((w_29368 * 0.4)), Value(0.9), ({ const Value t57943[] = {({ Value t57945 = G.STRONG_2621; element(t57945, double(i32((num(({ const Value t57944[] = {Value(4.0)}; call(r_29358, undefined, t57944, uint32_t(1)); })) * 9.0)) | i32(0.0))); })}; call(mat5_29359, undefined, t57943, uint32_t(1)); }), Value(less(get(P14_29357, NM(361), SITE(36816)), Value(4.0), 1))}; invoke(t57941, NM(259), SITE(36817), t57942, uint32_t(6)); }); });
}
} }
{ double e_29412 = 0.0;
for (; (e_29412 < 4.0); (e_29412 = (e_29412 + 1.0))) {
(void)({ const Value t57947 = P14_29357; ({ const Value t57948[] = {listed({listed({listed({Value((w_29368 * (0.1 + (0.24 * e_29412)))), Value(((fl_29409 * 3.0) + 0.4))}), listed({Value((w_29368 * (0.1 + (0.24 * e_29412)))), Value(((fl_29409 * 3.0) + 1.6))})})}), ({ const Value t57949[] = {listed({Value(140.0), Value(142.0), Value(144.0)})}; call(mat5_29359, undefined, t57949, uint32_t(1)); }), Value(1.0)}; invoke(t57947, NM(372), SITE(36818), t57948, uint32_t(3)); }); });
} }
}
} else {
for (Walk t57950(listed({Value(4.0), Value(12.0), Value(19.0)})); t57950.next();) { Value a2_29413 = t57950.now();
(void)({ Value t57954 = (equal(a2_29413, Value(12.0)) ? TX(2082) : TX(2083)); Value t57955 = add(X_29362, a2_29413); double t57956 = (8.0 + (2.0 * num(({ const Value t57951[] = {a2_29413}; call(r_29358, undefined, t57951, uint32_t(1)); })))); Value t57957 = add(i_29360, a2_29413); Value t57958 = ({ 0.0; undefined; }); f3420(K_29356, t57954, t57955, Value(61.0), Value(t57956), t57957, mat5_29359, t57958, ({ const Value t57952 = P14_29357; ({ const Value t57953[] = {Value(0.0)}; invoke(t57952, NM(367), SITE(36819), t57953, uint32_t(1)); }); })); });
}
}
}
}
}
}
return undefined;
}
Value w3592(const Call& c) { (void)c;  return Value(f3592(c[0], c[1], c[2], c[3], c[4], c[5], c[6])); }
// clayhouse 88273
Value f3605(Value K_29448, Value P14_29449, Value r_29450, Value mat5_29451, Value i_29452, Value W6_29453, Value X_29454) { Globals& G = *now_; 
if (less(({ const Value t58045[] = {Value(1.0)}; call(r_29450, undefined, t58045, uint32_t(1)); }), Value(0.9), 1)) {
{
(void)({ Value t58050 = (less(({ const Value t58046[] = {Value(2.0)}; call(r_29450, undefined, t58046, uint32_t(1)); }), Value(0.5), 0) ? TX(2126) : TX(2083)); Value t58051 = add(X_29454, Value(4.0)); double t58052 = (6.0 + (2.0 * num(({ const Value t58047[] = {Value(3.0)}; call(r_29450, undefined, t58047, uint32_t(1)); })))); double t58053 = double(i32(num(i_29452)) & i32(15.0)); Value t58054 = ({ 0.0; undefined; }); f3420(K_29448, t58050, t58051, Value(61.0), Value(t58052), Value(t58053), mat5_29451, t58054, ({ const Value t58048 = P14_29449; ({ const Value t58049[] = {Value(0.0)}; invoke(t58048, NM(367), SITE(36882), t58049, uint32_t(1)); }); })); });
return undefined;
}
}
Value w_29455 = (less(({ const Value t58057[] = {Value(4.0)}; call(r_29450, undefined, t58057, uint32_t(1)); }), Value(0.6), 0) ? add(W6_29453, Value(0.03)) : Value(({ double t58056 = (num(W6_29453) - 0.6); (t58056 - (1.4 * num(({ const Value t58055[] = {Value(4.0)}; call(r_29450, undefined, t58055, uint32_t(1)); })))); }))); Value h4_29456 = (truthy(({ const double t58061 = double(i32(num(i_29452)) & i32(1.0)); !truthy(t58061) ? Value(t58061) : Value(less(({ const Value t58060[] = {Value(5.0)}; call(r_29450, undefined, t58060, uint32_t(1)); }), Value(0.56), 0)); })) ? add(Value(6.4), ({ const Value t58058[] = {Value(6.0)}; call(r_29450, undefined, t58058, uint32_t(1)); })) : Value((3.6 + (0.7 * num(({ const Value t58059[] = {Value(6.0)}; call(r_29450, undefined, t58059, uint32_t(1)); })))))); Value Q_29457 = ({ Obj* t58062 = object(3); copyInto(t58062, P14_29449); t58062->put(NM(300), Value(function(w3606, "X", 1, {P14_29449, w_29455}, 2))); t58062->put(NM(367), get(P14_29449, NM(367), SITE(36883))); Value{t58062}; });
(void)({ Q_29457; undefined; });
if (less(({ const Value t58063[] = {Value(7.0)}; call(r_29450, undefined, t58063, uint32_t(1)); }), Value(0.42), 0)) {
{
(void)f3493(K_29448, P14_29449, Value(function(w3607, "", 1, {r_29450}, 2)), mat5_29451, i_29452, w_29455, X_29454, TX(2127));
return undefined;
}
}
Value q2_29458 = ({ const Value t58064[] = {K_29448, ({ const Value t58065 = P14_29449; ({ const Value t58066[] = {Value((num(w_29455) / 2.0))}; invoke(t58065, NM(300), SITE(36884), t58066, uint32_t(1)); }); }), ({ const Value t58067 = P14_29449; ({ const Value t58068[] = {Value(0.0)}; invoke(t58067, NM(367), SITE(36885), t58068, uint32_t(1)); }); }), get(P14_29449, NM(361), SITE(36886)), get(P14_29449, NM(365), SITE(36887))}; call(G.pen3_1566, undefined, t58064, uint32_t(5)); });
(void)({ Value t58071 = ({ Value t58070 = G.MUD_2759; element(t58070, double(i32((num(({ const Value t58069[] = {Value(20.0)}; call(r_29450, undefined, t58069, uint32_t(1)); })) * 4.0)) | i32(0.0))); }); f3583(K_29448, q2_29458, mat5_29451, r_29450, w_29455, h4_29456, t58071, less(get(P14_29449, NM(361), SITE(36888)), Value(3.0), 1)); });
if (less(h4_29456, Value(6.0), 1)) {
{
{ double e_29461 = 0.0;
for (; (e_29461 < 4.0); (e_29461 = (e_29461 + 1.0))) {
{
(void)({ const Value t58073 = q2_29458; ({ const Value t58074[] = {listed({listed({Value(({ double t58076 = (((-num(w_29455)) / 2.0) + 0.5); (t58076 + (({ double t58075 = e_29461; (t58075 * (num(w_29455) - 1.4)); }) / 3.0)); })), Value(0.0)}), listed({Value(({ double t58078 = (((-num(w_29455)) / 2.0) + 0.6); (t58078 + (({ double t58077 = e_29461; (t58077 * (num(w_29455) - 1.4)); }) / 3.0)); })), add(h4_29456, Value(0.9))}), listed({Value(({ double t58080 = (((-num(w_29455)) / 2.0) + 0.9); (t58080 + (({ double t58079 = e_29461; (t58079 * (num(w_29455) - 1.4)); }) / 3.0)); })), add(h4_29456, Value(1.2))}), listed({Value(({ double t58082 = (((-num(w_29455)) / 2.0) + 1.0); (t58082 + (({ double t58081 = e_29461; (t58081 * (num(w_29455) - 1.4)); }) / 3.0)); })), add(h4_29456, Value(0.9))}), listed({Value(({ double t58084 = (((-num(w_29455)) / 2.0) + 1.1); (t58084 + (({ double t58083 = e_29461; (t58083 * (num(w_29455) - 1.4)); }) / 3.0)); })), Value(0.0)})}), ({ const Value t58085[] = {({ const Value t58088 = ({ Value t58087 = G.MUD_2759; element(t58087, double(i32((num(({ const Value t58086[] = {Value(20.0)}; call(r_29450, undefined, t58086, uint32_t(1)); })) * 4.0)) | i32(0.0))); }); ({ const Value t58089[] = {Value(function(w3608, "", 1, {}, 2))}; invoke(t58088, NM(41), SITE(36889), t58089, uint32_t(1)); }); })}; call(mat5_29451, undefined, t58085, uint32_t(1)); }), Value(less(get(P14_29449, NM(361), SITE(36890)), Value(3.0), 1))}; invoke(t58073, NM(129), SITE(36891), t58074, uint32_t(3)); }); });
{ double k_29463 = 0.0;
for (; (k_29463 < 2.0); (k_29463 = (k_29463 + 1.0))) {
(void)({ const Value t58091 = q2_29458; ({ const Value t58092[] = {listed({listed({listed({Value(({ double t58094 = (((-num(w_29455)) / 2.0) + 0.5); (t58094 + (({ double t58093 = e_29461; (t58093 * (num(w_29455) - 1.4)); }) / 3.0)); })), Value((num(h4_29456) * (0.5 + (0.3 * k_29463))))}), listed({Value(({ double t58096 = (((-num(w_29455)) / 2.0) + 1.5); (t58096 + (({ double t58095 = e_29461; (t58095 * (num(w_29455) - 1.4)); }) / 3.0)); })), Value((num(h4_29456) * (0.5 + (0.3 * k_29463))))})})}), ({ const Value t58097[] = {listed({Value(112.0), Value(84.0), Value(64.0)})}; call(mat5_29451, undefined, t58097, uint32_t(1)); }), Value(1.3)}; invoke(t58091, NM(372), SITE(36892), t58092, uint32_t(3)); }); });
} }
}
} }
}
}
return undefined;
}
Value w3605(const Call& c) { (void)c;  return Value(f3605(c[0], c[1], c[2], c[3], c[4], c[5], c[6])); }
// cane 94581
Value f3686(Value K_30198, Value n3_30199, Value z_30200, Value i0_30201, Value N8_30202, Value x02_30203, Value dx_30204, Value SP_30205, Value Y_30206) { Globals& G = *now_; 
const Value t59531 = K_30198; needObject(t59531); Value c2_30207 = get(t59531, NM(127), SITE(37787)); Value css11_30208 = get(t59531, NM(359), SITE(37788)); Value mixc12_30209 = get(t59531, NM(360), SITE(37789)); Value L2_30210 = get(t59531, NM(97), SITE(37790)); Value world_30211 = get(t59531, NM(308), SITE(37791)); Value tone3_30212 = get(t59531, NM(408), SITE(37792)); Value f3_30213 = get(t59531, NM(101), SITE(37793)); Value dz_30214 = get(t59531, NM(409), SITE(37794)); double m3_30215 = (num(f3_30213) / num(add(z_30200, dz_30214))); Value F6_30216 = element(G.CANE_2967, z_30200); Value sd_30217 = get(world_30211, NM(296), SITE(37795)); Value ripe_30218 = ({ const Value t59532[] = {K_30198}; call(G.season3_2939, undefined, t59532, uint32_t(1)); }); double wind_30219 = (std::sin((num(get(K_30198, NM(90), SITE(37796))) * 0.8)) * 0.12);

Value green4_30222 = ({ const Value t59533[] = {z_30200, ({ const Value t59534 = L2_30210; ({ const Value t59535[] = {({ const Value t59536[] = {listed({Value(98.0), Value(134.0), Value(62.0)}), listed({Value(146.0), Value(146.0), Value(78.0)}), Value((num(ripe_30218) * 0.4))}; call(mixc12_30209, undefined, t59536, uint32_t(3)); })}; invoke(t59534, NM(393), SITE(37797), t59535, uint32_t(1)); }); })}; call(tone3_30212, undefined, t59533, uint32_t(2)); }); Value soil_30223 = ({ const Value t59537[] = {z_30200, ({ const Value t59538 = L2_30210; ({ const Value t59539[] = {listed({Value(66.0), Value(58.0), Value(52.0)})}; invoke(t59538, NM(393), SITE(37798), t59539, uint32_t(1)); }); })}; call(tone3_30212, undefined, t59537, uint32_t(2)); }); Value run9_30224 = Value(array());
Box* l_30225 = box(Value(array())); Box* what_30226 = box(Value(0.0));

{ double i_30231 = 0.0;
for (; less(Value(i_30231), N8_30202, 0); (i_30231 = (i_30231 + 1.0))) {
{
double X_30232 = (num(add(i0_30201, Value(i_30231))) * num(dx_30204)); double u_30233 = ({ double t59541 = (X_30232 / num(F6_30216)); (t59541 - std::floor((X_30232 / num(F6_30216)))); }); Value on13_30234 = ({ const Value t59549 = ({ const bool t59546 = ((less(({ const Value t59542[] = {K_30198, Value(X_30232), TX(2148)}; call(G.share5_2965, undefined, t59542, uint32_t(3)); }), Value(0.55), 1) && (u_30233 > 0.05)) && (u_30233 < 0.95)); !t59546 ? Value(t59546) : ({ const bool t59545 = less(z_30200, Value(130.0), 1); t59545 ? Value(t59545) : ({ const Value t59543 = K_30198; ({ const Value t59544[] = {Value(X_30232), Value(26.0)}; invoke(t59543, NM(427), SITE(37799), t59544, uint32_t(2)); }); }); }); }); !truthy(t59549) ? t59549 : Value(less(({ const Value t59547 = get(K_30198, NM(287), SITE(37800)); ({ const Value t59548[] = {Value(X_30232), z_30200}; invoke(t59547, NM(428), SITE(37801), t59548, uint32_t(2)); }); }), Value(1.0), 0)); }); double h4_30235 = (truthy(on13_30234) ? f3688(X_30232, sd_30217, F6_30216, n3_30199) : (-1.0)); double w_30236 = ((h4_30235 < 0.0) ? 0.0 : ((h4_30235 == 0.0) ? 1.0 : ((h4_30235 < 1.0) ? 2.0 : 3.0)));
if (!equal(Value(w_30236), what_30226->v)) {
{
(void)f3689(l_30225, run9_30224, what_30226);
(void)(what_30226->v = Value(w_30236));
}
}
if (truthy(w_30236)) {
(void)({ const Value t59550 = l_30225->v; ({ const Value t59551[] = {listed({add(x02_30203, Value((i_30231 * num(SP_30205)))), element(Y_30206, i_30231), Value(h4_30235), add(i0_30201, Value(i_30231))})}; invoke(t59550, NM(5), SITE(37802), t59551, uint32_t(1)); }); });
}
}
} }
(void)f3689(l_30225, run9_30224, what_30226);
for (Walk t59552(run9_30224); t59552.next();) { const Value t59553 = listOf(t59552.now()); Value w_30237 = element(t59553, 0.0); Value q2_30238 = element(t59553, 1.0);
{
(void)({ const Value t59554 = c2_30207; invoke(t59554, NM(148), SITE(37803), nullptr, uint32_t(0)); });
if (equal(w_30237, Value(1.0))) {
{
double d_30239 = Jmax(1.4, (({ Value t59559 = ({ const Value t59555 = K_30198; ({ const Value t59556[] = {Value(0.0), Value((num(z_30200) * 0.84))}; invoke(t59555, NM(420), SITE(37804), t59556, uint32_t(2)); }); }); (num(t59559) - num(({ const Value t59557 = K_30198; ({ const Value t59558[] = {Value(0.0), z_30200}; invoke(t59557, NM(420), SITE(37805), t59558, uint32_t(2)); }); }))); }) * 0.8));
(void)({ const Value t59560 = c2_30207; ({ const Value t59561[] = {element(element(q2_30238, 0.0), 0.0), element(element(q2_30238, 0.0), 1.0)}; invoke(t59560, NM(149), SITE(37806), t59561, uint32_t(2)); }); });
for (Walk t59562(q2_30238); t59562.next();) { Value p_30240 = t59562.now();
(void)({ const Value t59563 = c2_30207; ({ const Value t59564[] = {element(p_30240, 0.0), element(p_30240, 1.0)}; invoke(t59563, NM(62), SITE(37807), t59564, uint32_t(2)); }); });
}
for (Walk t59565(({ const Value t59567 = ({ const Value t59566 = q2_30238; invoke(t59566, NM(358), SITE(37808), nullptr, uint32_t(0)); }); invoke(t59567, NM(160), SITE(37809), nullptr, uint32_t(0)); })); t59565.next();) { Value p_30241 = t59565.now();
(void)({ const Value t59568 = c2_30207; ({ const Value t59569[] = {element(p_30241, 0.0), add(element(p_30241, 1.0), Value(d_30239))}; invoke(t59568, NM(62), SITE(37810), t59569, uint32_t(2)); }); });
}
(void)({ const Value t59570 = c2_30207; invoke(t59570, NM(158), SITE(37811), nullptr, uint32_t(0)); });
(void)({ const Value t59572 = ({ const Value t59571[] = {soil_30223, Value(0.9)}; call(css11_30208, undefined, t59571, uint32_t(2)); }); set(c2_30207, NM(49), t59572, SITE(37812)); t59572; });
(void)({ const Value t59573[] = {Value(function(w3690, "", 0, {c2_30207}, 2))}; call(G.plain_236, undefined, t59573, uint32_t(1)); });
continue;
}
}
(void)({ const Value t59574 = c2_30207; ({ const Value t59575[] = {element(element(q2_30238, 0.0), 0.0), add(element(element(q2_30238, 0.0), 1.0), Value(2.0))}; invoke(t59574, NM(149), SITE(37813), t59575, uint32_t(2)); }); });
for (Walk t59576(q2_30238); t59576.next();) { Value p_30242 = t59576.now();
{
Value j_30243 = ({ const Value t59577[] = {element(p_30242, 3.0), n3_30199}; call(G.hash_28, undefined, t59577, uint32_t(2)); }); double k_30244 = (equal(w_30237, Value(3.0)) ? 1.0 : 0.5);
(void)({ const Value t59578 = c2_30207; ({ const Value t59579[] = {Value((({ Value t59580 = element(p_30242, 0.0); (num(t59580) - (num(SP_30205) * 0.3)); }) + ((wind_30219 * m3_30215) * k_30244))), Value(({ Value t59582 = element(p_30242, 1.0); (num(t59582) - (num(({ Value t59581 = element(p_30242, 2.0); add(t59581, Value((k_30244 * ((0.7 * num(j_30243)) - 0.2)))); })) * m3_30215)); }))}; invoke(t59578, NM(62), SITE(37814), t59579, uint32_t(2)); }); });
(void)({ const Value t59583 = c2_30207; ({ const Value t59584[] = {({ Value t59585 = element(p_30242, 0.0); add(t59585, Value((num(SP_30205) * 0.2))); }), Value(({ Value t59587 = element(p_30242, 1.0); (num(t59587) - (({ Value t59586 = element(p_30242, 2.0); (num(t59586) - (k_30244 * (0.2 + (0.3 * num(j_30243))))); }) * m3_30215)); }))}; invoke(t59583, NM(62), SITE(37815), t59584, uint32_t(2)); }); });
}
}
(void)({ const Value t59588 = c2_30207; ({ const Value t59589[] = {element(({ const Value t59590 = q2_30238; ({ const Value t59591[] = {Value((-1.0))}; invoke(t59590, NM(6), SITE(37816), t59591, uint32_t(1)); }); }), 0.0), add(element(({ const Value t59592 = q2_30238; ({ const Value t59593[] = {Value((-1.0))}; invoke(t59592, NM(6), SITE(37817), t59593, uint32_t(1)); }); }), 1.0), Value(2.0))}; invoke(t59588, NM(62), SITE(37818), t59589, uint32_t(2)); }); });
(void)({ const Value t59594 = c2_30207; invoke(t59594, NM(158), SITE(37819), nullptr, uint32_t(0)); });
(void)({ const Value t59599 = ({ const Value t59595[] = {(equal(w_30237, Value(3.0)) ? green4_30222 : ({ const Value t59596[] = {z_30200, ({ const Value t59597 = L2_30210; ({ const Value t59598[] = {listed({Value(150.0), Value(156.0), Value(84.0)})}; invoke(t59597, NM(393), SITE(37820), t59598, uint32_t(1)); }); })}; call(tone3_30212, undefined, t59596, uint32_t(2)); }))}; call(css11_30208, undefined, t59595, uint32_t(1)); }); set(c2_30207, NM(49), t59599, SITE(37821)); t59599; });
(void)({ const Value t59600[] = {Value(function(w3691, "", 0, {c2_30207}, 2))}; call(G.row_233, undefined, t59600, uint32_t(1)); });
if (less(z_30200, Value(300.0), 0)) {
{
(void)({ const Value t59602 = ({ const Value t59601[] = {get(K_30198, NM(92), SITE(37822)), Value(0.3)}; call(css11_30208, undefined, t59601, uint32_t(2)); }); set(c2_30207, NM(146), t59602, SITE(37823)); t59602; });
(void)({ const double t59603 = 0.7; set(c2_30207, NM(147), Value(t59603), SITE(37824)); t59603; });
(void)({ const Value t59604 = c2_30207; invoke(t59604, NM(150), SITE(37825), nullptr, uint32_t(0)); });
}
}
if ((equal(w_30237, Value(3.0)) && less(z_30200, Value(300.0), 0))) {
{
(void)({ const Value t59605 = c2_30207; invoke(t59605, NM(148), SITE(37826), nullptr, uint32_t(0)); });
for (Walk t59606(q2_30238); t59606.next();) { Value p_30245 = t59606.now();
{ double e_30246 = 0.0;
for (; ({ double t59608 = e_30246; (t59608 < (less(z_30200, Value(100.0), 0) ? 3.0 : 1.0)); }); (e_30246 = (e_30246 + 1.0))) {
{
Value x_30247 = ({ Value t59610 = element(p_30245, 0.0); add(t59610, Value((num(SP_30205) * num(({ const Value t59609[] = {element(p_30245, 3.0), Value(e_30246), Value(7.0)}; call(G.hash_28, undefined, t59609, uint32_t(3)); }))))); }); double t_30248 = (({ double t59612 = (0.5 + (0.45 * num(({ const Value t59611[] = {element(p_30245, 3.0), Value(e_30246), Value(8.0)}; call(G.hash_28, undefined, t59611, uint32_t(3)); })))); (t59612 * num(element(p_30245, 2.0))); }) * m3_30215);
(void)({ const Value t59613 = c2_30207; ({ const Value t59614[] = {x_30247, add(element(p_30245, 1.0), Value(1.0))}; invoke(t59613, NM(149), SITE(37827), t59614, uint32_t(2)); }); });
(void)({ const Value t59615 = c2_30207; ({ const Value t59616[] = {add(x_30247, Value(((wind_30219 * m3_30215) * 0.4))), Value((num(element(p_30245, 1.0)) - t_30248))}; invoke(t59615, NM(62), SITE(37828), t59616, uint32_t(2)); }); });
}
} }
}
(void)({ const Value t59619 = ({ const Value t59617[] = {({ const Value t59618[] = {green4_30222, G.BLACK19_2929, Value(0.3)}; call(mixc12_30209, undefined, t59618, uint32_t(3)); }), Value(0.5)}; call(css11_30208, undefined, t59617, uint32_t(2)); }); set(c2_30207, NM(146), t59619, SITE(37829)); t59619; });
(void)({ const double t59620 = 0.8; set(c2_30207, NM(147), Value(t59620), SITE(37830)); t59620; });
(void)({ const Value t59621 = c2_30207; invoke(t59621, NM(150), SITE(37831), nullptr, uint32_t(0)); });
if (less(ripe_30218, Value(0.4), 1)) {
{
(void)({ const Value t59622 = c2_30207; invoke(t59622, NM(148), SITE(37832), nullptr, uint32_t(0)); });
for (Walk t59623(q2_30238); t59623.next();) { Value p_30249 = t59623.now();
if (less(({ const Value t59624[] = {element(p_30249, 3.0), Value(9.0)}; call(G.hash_28, undefined, t59624, uint32_t(2)); }), Value(0.5), 0)) {
{
double y_30250 = ({ Value t59625 = element(p_30249, 1.0); (num(t59625) - (num(add(element(p_30249, 2.0), Value(0.5))) * m3_30215)); });
(void)({ const Value t59626 = c2_30207; ({ const Value t59627[] = {element(p_30249, 0.0), Value((y_30250 + (0.6 * m3_30215)))}; invoke(t59626, NM(149), SITE(37833), t59627, uint32_t(2)); }); });
(void)({ const Value t59628 = c2_30207; ({ const Value t59629[] = {add(add(element(p_30249, 0.0), Value((wind_30219 * m3_30215))), Value((0.3 * m3_30215))), Value((y_30250 - (0.3 * m3_30215)))}; invoke(t59628, NM(62), SITE(37834), t59629, uint32_t(2)); }); });
}
}
}
(void)({ const Value t59634 = ({ const Value t59630[] = {({ const Value t59631[] = {z_30200, ({ const Value t59632 = L2_30210; ({ const Value t59633[] = {listed({Value(214.0), Value(204.0), Value(190.0)})}; invoke(t59632, NM(393), SITE(37835), t59633, uint32_t(1)); }); })}; call(tone3_30212, undefined, t59631, uint32_t(2)); }), Value((0.75 * num(ripe_30218)))}; call(css11_30208, undefined, t59630, uint32_t(2)); }); set(c2_30207, NM(146), t59634, SITE(37836)); t59634; });
(void)({ const double t59635 = Jmax(0.9, (0.2 * m3_30215)); set(c2_30207, NM(147), Value(t59635), SITE(37837)); t59635; });
(void)({ const Value t59636 = c2_30207; invoke(t59636, NM(150), SITE(37838), nullptr, uint32_t(0)); });
}
}
}
}
}
}
return undefined;
}
// function 94751
Value w3699(const Call& c) { (void)c;   const double a2_30350 = num(c.fn->held_()[0]); const double b_30351 = num(c.fn->held_()[1]); Box* v_30359 = reinterpret_cast<Box*>(c.fn->held_()[2].b);  Value __30360 = c[0]; Value e_30361 = c[1]; 
return listed({Value(((a2_30350 + 0.5) + ((num(e_30361) * (b_30351 - 1.0)) / 24.0))), Value(({ double t59913 = (7.0 + (num(v_30359->v) * 3.0)); (t59913 + (1.1 * std::sin(num(({ double t59912 = (num(e_30361) * 0.8); add(Value(t59912), v_30359->v); }))))); }))});
}
// function 98067
Value w3730(const Call& c) { (void)c;   const double x_30623 = num(c.fn->held_()[0]); const double w_30639 = num(c.fn->held_()[1]); Box* y_30633 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const double h4_30640 = num(c.fn->held_()[3]);  Value u_30642 = c[0]; 
return listed({listed({Value((x_30623 + (num(u_30642) * w_30639))), y_30633->v}), listed({Value((x_30623 + (num(u_30642) * w_30639))), add(y_30633->v, Value(h4_30640))})});
}
// function 98511
Value w3762(const Call& c) { (void)c;     Value y_30881 = c[0]; 
return listed({listed({Value((-3.6)), Value((num(y_30881) * 0.5))}), listed({Value((-0.2)), Value(((num(y_30881) * 0.5) + 0.2))})});
}
// sideOf 103044
Value f3875(Value o_31741) { Globals& G = *now_; 
if (({ Value t63459 = get(o_31741, NM(1373), SITE(39632)); !equal(t63459, ({ 0.0; undefined; })); })) {
{
Value A3_31748 = ({ Value t63460 = G.ART_1142; element(t63460, get(o_31741, NM(1373), SITE(39633))); });
return made(SHAPE(575), {Value(true), Value((({ Value t63461 = get(A3_31748, NM(646), SITE(39634)); (num(t63461) - num(get(A3_31748, NM(171), SITE(39635)))); }) * 100.0)), ({ const Value t63462 = get(A3_31748, NM(683), SITE(39636)); ({ const Value t63463[] = {Value(function(w3876, "", 1, {A3_31748}, 2))}; invoke(t63462, NM(41), SITE(39637), t63463, uint32_t(1)); }); }), get(A3_31748, NM(567), SITE(39638)), Value(function(w3877, "wing", 1, {A3_31748}, 2)), Value(function(w3878, "draw", 2, {o_31741, A3_31748}, 2))});
}
}
if (({ Value t63464 = get(o_31741, NM(1694), SITE(39639)); !equal(t63464, ({ 0.0; undefined; })); })) {
{
Value K2_31754 = ({ Value t63465 = get(o_31741, NM(9), SITE(39640)); f551(t63465, get(o_31741, NM(660), SITE(39641))); }); Value p2_31755 = ({ Value t63466 = get(K2_31754, NM(645), SITE(39642)); element(t63466, get(o_31741, NM(1694), SITE(39643))); }); double tail3_31756 = (truthy(get(o_31741, NM(1694), SITE(39647))) ? 0.0 : ({ Value t63468 = get(p2_31755, NM(107), SITE(39644)); (num(t63468) - ({ Value t63467 = get(K2_31754, NM(658), SITE(39645)); (num(t63467) - (num(get(K2_31754, NM(11), SITE(39646))) / 2.0)); })); })); Value all6_31757 = f3875(({ Obj* t63469 = object(3); copyInto(t63469, o_31741); t63469->put(NM(1694), ({ 0.0; undefined; })); t63469->put(NM(133), ({ Obj* t63470 = object(2); copyInto(t63470, get(o_31741, NM(133), SITE(39648))); t63470->put(NM(418), get(o_31741, NM(1694), SITE(39649))); Value{t63470}; })); Value{t63469}; }));
return made(SHAPE(576), {Value((({ Value t63471 = get(p2_31755, NM(646), SITE(39650)); (num(t63471) - num(get(p2_31755, NM(107), SITE(39651)))); }) * 100.0)), Value((num(get(p2_31755, NM(543), SITE(39652))) * 100.0)), Value(true), ({ const Value t63472 = get(p2_31755, NM(32), SITE(39653)); ({ const Value t63473[] = {Value(function(w3880, "", 1, {p2_31755}, 2))}; invoke(t63472, NM(41), SITE(39654), t63473, uint32_t(1)); }); }), Value(function(w3881, "draw", 2, {Value(tail3_31756), all6_31757}, 2))});
}
}
Value K_31742 = ({ Value t63474 = get(o_31741, NM(9), SITE(39655)); f551(t63474, get(o_31741, NM(660), SITE(39656))); }); double len_31743 = (num(get(K_31742, NM(11), SITE(39657))) * 100.0); double back4_31744 = ((num(get(K_31742, NM(658), SITE(39658))) * 100.0) - (len_31743 / 2.0)); Value axles_31745 = ({ const Value t63475 = get(K_31742, NM(645), SITE(39659)); ({ const Value t63476[] = {Value(function(w3882, "", 2, {K_31742, Value(back4_31744)}, 2))}; invoke(t63475, NM(588), SITE(39660), t63476, uint32_t(1)); }); });
Value p_31747 = ({ const Value t63477 = get(o_31741, NM(1066), SITE(39661)); truthy(t63477) ? t63477 : TX(1729); });
return made(SHAPE(577), {Value(len_31743), axles_31745, Value((num(get(K_31742, NM(543), SITE(39662))) * 100.0)), get(element(get(K_31742, NM(645), SITE(39663)), 0.0), NM(457), SITE(39664)), Value(function(w3886, "draw", 2, {o_31741, p_31747, K_31742}, 2))});
}
// topH 103309
Value w3927(const Call& c) { Globals& G = *now_; (void)c;   Box* z0_31959 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const double n3_31960 = num(c.fn->held_()[1]); const double zH_31867 = num(c.fn->held_()[2]); const Value Ol_31856 = c.fn->held_()[3]; Box* a2_31961 = reinterpret_cast<Box*>(c.fn->held_()[4].b);  Value z_31987 = c[0]; 
double v_31988 = (num(z_31987) - num(z0_31959->v));
if (((v_31988 >= n3_31960) || less(z_31987, Value((zH_31867 - 6.0)), 0))) {
return null;
}
if ((v_31988 <= 0.0)) {
return ({ const Value t64319 = Ol_31856; ({ const Value t64320[] = {z_31987}; invoke(t64319, NM(810), SITE(40137), t64320, uint32_t(1)); }); });
}
double i_31989 = std::floor(v_31988);
return ({ const Value t64321[] = {element(a2_31961->v, i_31989), element(a2_31961->v, (i_31989 + 1.0)), Value((v_31988 - i_31989))}; call(G.mix_25, undefined, t64321, uint32_t(3)); });
}
// function 103608
Value w4004(const Call& c) { (void)c;     Value p_32392 = c[0]; Value q2_32393 = c[1]; 
return (({ Value t64632 = get(q2_32393, NM(0), SITE(40259)); less(t64632, get(p_32392, NM(0), SITE(40260)), 1); }) ? q2_32393 : p_32392);
}
// function 106045
Value w4083(const Call& c) { (void)c;     Value v_32761 = c[0]; 
return Value(((num(v_32761) * 0.22) + 6.0));
}
// function 126995
Value w4148(const Call& c) { Globals& G = *now_; (void)c;     Value p2_33211 = c[0]; 
return ({ const Value t66482[] = {p2_33211, Value(0.04)}; call(G.spud_3776, undefined, t66482, uint32_t(2)); });
}
// function 130728
Value w4181(const Call& c) { (void)c;   const Value x_33436 = c.fn->held_()[0]; const Value P14_33451 = c.fn->held_()[1];  const Value t67140 = listOf(c[0]); Value X_33475 = element(t67140, 0.0); Value Y_33476 = element(t67140, 1.0); Value n3_33477 = c[1]; 
return ({ const Value t67141 = x_33436; const Value t67142 = element(t67141, (truthy(n3_33477) ? TX(56) : TX(57))); ({ Arr* t67143 = array(1); spread(t67143, ({ const Value t67144[] = {X_33475, Value((num(Y_33476) - 0.5))}; call(P14_33451, undefined, t67144, uint32_t(2)); })); const Value t67143r = call(t67142, t67141, t67143->a, uint32_t(t67143->n)); keep(t67143); t67143r; }); });
}
// function 135472
Value w4232(const Call& c) { (void)c;   const Value said_33722 = c.fn->held_()[0];  Value a2_33746 = c[0]; Value b_33747 = c[1]; 
return Value(({ Value t67636 = f4229(a2_33746, said_33722); (num(t67636) - num(f4229(b_33747, said_33722))); }));
}
// echo 137522
Value f4238(Value world_33777, Value s2_33778) { Globals& G = *now_; 
Value room7_33779 = (truthy(get(get(world_33777, NM(287), SITE(41859)), NM(1753), SITE(41860))) ? ({ const Value t67723 = get(world_33777, NM(287), SITE(41857)); ({ const Value t67724[] = {world_33777, s2_33778}; invoke(t67723, NM(1753), SITE(41858), t67724, uint32_t(2)); }); }) : null);
if (equal(room7_33779, TX(26))) {
return G.none_4070;
}
if (truthy(room7_33779)) {
{
Value h4_33781 = (equal(room7_33779, TX(668)) ? null : ({ Value t67726; t67726 = ({ const Value t67731 = ({ const Value t67730 = ({ const Value t67727 = get(world_33777, NM(287), SITE(41861)); const Value t67728 = get(t67727, NM(1754), SITE(41862)); if (t67728.none()) goto L67725; ({ const Value t67729[] = {world_33777, s2_33778}; call(t67728, t67727, t67729, uint32_t(2)); }); }); if (t67730.none()) goto L67725; get(t67730, NM(1356), SITE(41863)); }); ({ const Value t67732[] = {Value(function(w4239, "", 1, {s2_33778}, 2))}; invoke(t67731, NM(469), SITE(41864), t67732, uint32_t(1)); }); }); L67725: t67726; })); Value q2_33782 = ({ const Value t67733 = element(G.HALL2_4069, room7_33779); truthy(t67733) ? t67733 : get(G.HALL2_4069, NM(504), SITE(41865)); });
return (truthy(h4_33781) ? listed({element(q2_33782, 3.0), element(q2_33782, 2.0), ({ const Value t67734[] = {({ const Value t67735 = get(h4_33781, NM(314), SITE(41866)); truthy(t67735) ? t67735 : element(q2_33782, 0.0); }), Value(20.0), Value(60.0)}; call(G.clamp_24, undefined, t67734, uint32_t(3)); }), ({ const Value t67736[] = {({ const Value t67737 = get(h4_33781, NM(543), SITE(41867)); truthy(t67737) ? t67737 : element(q2_33782, 1.0); }), Value(12.0), Value(60.0)}; call(G.clamp_24, undefined, t67736, uint32_t(3)); })}) : listed({Value(({ Value t67745 = element(q2_33782, 3.0); (num(t67745) * num((equal(room7_33779, TX(668)) ? ({ const Value t67738[] = {({ const Value t67744 = ({ Value t67740; t67740 = ({ const Value t67741 = get(world_33777, NM(287), SITE(41868)); const Value t67742 = get(t67741, NM(1755), SITE(41869)); if (t67742.none()) goto L67739; ({ const Value t67743[] = {world_33777, s2_33778}; call(t67742, t67741, t67743, uint32_t(2)); }); }); L67739: t67740; }); !t67744.none() ? t67744 : Value(1.0); })}; call(G.clamp_24, undefined, t67738, uint32_t(1)); }) : Value(1.0)))); })), element(q2_33782, 2.0), element(q2_33782, 0.0), element(q2_33782, 1.0)}));
}
}
Value best2_33780 = G.none_4070;
for (Walk t67746(({ const Value t67747 = world_33777; ({ const Value t67748[] = {Value((num(s2_33778) - 60.0)), add(s2_33778, Value(60.0))}; invoke(t67747, NM(303), SITE(41870), t67748, uint32_t(2)); }); })); t67746.next();) { Value i_33784 = t67746.now();
{
if ((!equal(get(i_33784, NM(9), SITE(41871)), TX(212)) && !equal(get(i_33784, NM(9), SITE(41872)), TX(213)))) {
continue;
}
bool open10_33785 = equal(get(i_33784, NM(9), SITE(41873)), TX(213)); double k_33786 = (({ Value t67751 = ({ const Value t67749[] = {Value((num(s2_33778) - num(get(i_33784, NM(283), SITE(41874)))))}; call(G.deep3_4071, undefined, t67749, uint32_t(1)); }); (num(t67751) * num(({ const Value t67750[] = {Value((num(get(i_33784, NM(85), SITE(41875))) - num(s2_33778)))}; call(G.deep3_4071, undefined, t67750, uint32_t(1)); }))); }) * (open10_33785 ? 0.4 : 1.0));
if (((k_33786 < 0.004) || less(Value(k_33786), element(best2_33780, 0.0), 2))) {
continue;
}
const Value t67756 = listOf(({ const Value t67755 = ({ Value t67754 = G.SIZE2_4068; element(t67754, get(({ const Value t67752 = world_33777; ({ const Value t67753[] = {get(i_33784, NM(283), SITE(41876))}; invoke(t67752, NM(6), SITE(41877), t67753, uint32_t(1)); }); }), NM(527), SITE(41878))); }); truthy(t67755) ? t67755 : get(G.SIZE2_4068, NM(587), SITE(41879)); })); Value w_33787 = element(t67756, 0.0); Value h4_33788 = element(t67756, 1.0);
(void)(best2_33780 = listed({Value(k_33786), (open10_33785 ? Value(0.7) : ({ const Value t67757[] = {Value(({ Value t67758 = get(i_33784, NM(85), SITE(41880)); (num(t67758) - num(get(i_33784, NM(283), SITE(41881)))); })), w_33787, h4_33788}; call(G.fades_4067, undefined, t67757, uint32_t(3)); })), w_33787, h4_33788}));
}
}
return best2_33780;
}
// put6 139414
Value f4269(Value t2_33983, Value R3_33977, Box* he2_33844, Box* his2_33845) { 
return (truthy(R3_33977) ? ({ const Value t68038 = ({ const Value t68035 = ({ const Value t68033 = t2_33983; ({ const Value t68034[] = {TX(2628), get(R3_33977, NM(304), SITE(42271))}; invoke(t68033, NM(1653), SITE(42272), t68034, uint32_t(2)); }); }); ({ const Value t68036[] = {TX(2629), ({ const Value t68037[] = {R3_33977}; call(he2_33844->v, undefined, t68037, uint32_t(1)); })}; invoke(t68035, NM(1653), SITE(42273), t68036, uint32_t(2)); }); }); ({ const Value t68039[] = {TX(2630), ({ const Value t68040[] = {R3_33977}; call(his2_33845->v, undefined, t68040, uint32_t(1)); })}; invoke(t68038, NM(1653), SITE(42274), t68039, uint32_t(2)); }); }) : t2_33983);
}
// shelfGroup 139495
Value f4359(Value s2_34214, Box* cap3_33846, Box* ch2_33835, Box* cond2_33837, Box* round53_33849) { 
Value e_34215 = f4292(s2_34214); Value t_34216 = f4293(s2_34214);
return (truthy(({ const Value t68710 = lengthOf(e_34215, SITE(42912)); truthy(t68710) ? t68710 : lengthOf(t_34216, SITE(42913)); })) ? ({ Arr* t68698 = array(2); t68698->push(made(SHAPE(659), {Value(1.0), TX(2776), TX(26), add(({ const Value t68704 = ({ Arr* t68699 = array(2); spread(t68699, ({ const Value t68700 = e_34215; ({ const Value t68701[] = {Value(function(w4360, "", 1, {Value(reinterpret_cast<uint64_t>(cap3_33846), 0)}, 2))}; invoke(t68700, NM(41), SITE(42907), t68701, uint32_t(1)); }); })); spread(t68699, ({ const Value t68702 = t_34216; ({ const Value t68703[] = {Value(function(w4361, "", 1, {}, 2))}; invoke(t68702, NM(41), SITE(42908), t68703, uint32_t(1)); }); })); Value{t68699}; }); ({ const Value t68705[] = {TX(2582)}; invoke(t68704, NM(42), SITE(42909), t68705, uint32_t(1)); }); }), TX(2621)), ({ const Value t68706 = e_34215; ({ const Value t68707[] = {Value(function(w4362, "", 1, {Value(reinterpret_cast<uint64_t>(ch2_33835), 0), Value(reinterpret_cast<uint64_t>(cap3_33846), 0), Value(reinterpret_cast<uint64_t>(cond2_33837), 0), Value(reinterpret_cast<uint64_t>(round53_33849), 0)}, 2))}; invoke(t68706, NM(41), SITE(42910), t68707, uint32_t(1)); }); })})); spread(t68698, ({ const Value t68708 = t_34216; ({ const Value t68709[] = {Value(function(w4363, "", 1, {}, 2))}; invoke(t68708, NM(41), SITE(42911), t68709, uint32_t(1)); }); })); Value{t68698}; }) : Value(array()));
}
Value w4359(const Call& c) { (void)c; Box* cap3_33846 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* ch2_33835 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* cond2_33837 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* round53_33849 = reinterpret_cast<Box*>(c.fn->held_()[3].b); return Value(f4359(c[0], cap3_33846, ch2_33835, cond2_33837, round53_33849)); }
// function 142239
Value w4567(const Call& c) { (void)c;   const Value s2_34921 = c.fn->held_()[0]; const Value q2_34942 = c.fn->held_()[1];  Value r_34946 = c[0]; 
return f4474(s2_34921, get(q2_34942, NM(341), SITE(45673)), r_34946);
}
// function 144130
Value w4714(const Call& c) { (void)c;   const Value c2_35453 = c.fn->held_()[0];  const Value t72684 = listOf(c[0]); Value t_35464 = element(t72684, 0.0); Value q2_35465 = element(t72684, 2.0); 
return listed({t_35464, ({ const Value t72685 = get(c2_35453, NM(1330), SITE(46419)); truthy(t72685) ? t72685 : get(c2_35453, NM(886), SITE(46420)); }), q2_35465});
}
// function 144501
Value w4747(const Call& c) { (void)c;     Value p2_35604 = c[0]; 
(void)({ const Value t72979 = p2_35604; ({ const Value t72980[] = {TX(3696), TX(3579), TX(3697), Value(0.006)}; invoke(t72979, NM(285), SITE(46571), t72980, uint32_t(4)); }); });
return undefined;
}
// hang 144505
Value f4749(Value id_35606, Value f3_35607, Value p_35557, Value X_35552, Value B8_35556, Value k_35551, Value P14_35549) { 
Value q3_35608 = f4748(id_35606, P14_35549);
if (truthy(q3_35608)) {
(void)({ const Value t72981 = p_35557; ({ const Value t72982[] = {({ const Value t72983[] = {get(q3_35608, NM(0), SITE(46573))}; call(X_35552, undefined, t72983, uint32_t(1)); }), Value((num(B8_35556) - (num(get(q3_35608, NM(33), SITE(46574))) * num(k_35551)))), f3_35607}; invoke(t72981, NM(6), SITE(46575), t72982, uint32_t(3)); }); });
}
return undefined;
}
// function 144580
Value w4760(const Call& c) { Globals& G = *now_; (void)c;   Box* a2_35636 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value p2_35635 = c.fn->held_()[1];  Value r_35637 = c[0]; Value n3_35638 = c[1]; 
bool last3_35639 = equal(n3_35638, Value(6.0));
(void)(a2_35636->v = add(a2_35636->v, r_35637));
if (!last3_35639) {
{
{ double q3_35640 = 0.0;
for (; ({ double t73104 = q3_35640; (t73104 < (12.0 + (num(n3_35638) * 3.0))); }); (q3_35640 = (q3_35640 + 1.0))) {
(void)({ const Value t73105 = p2_35635; ({ const Value t73106[] = {a2_35636->v, Value(0.27), Value(function(w4761, "", 1, {r_35637}, 2)), Value(({ double t73108 = ({ double t73107 = q3_35640; (t73107 * num(G.TAU68_4413)); }); (t73108 / (12.0 + (num(n3_35638) * 3.0))); }))}; invoke(t73105, NM(546), SITE(46633), t73106, uint32_t(4)); }); });
} }
(void)({ const Value t73109 = p2_35635; ({ const Value t73110[] = {a2_35636->v, Value(0.27), r_35637, TX(2464), G.INK11_4417, Value(0.008)}; invoke(t73109, NM(133), SITE(46634), t73110, uint32_t(6)); }); });
(void)({ const Value t73111 = p2_35635; ({ const Value t73112[] = {a2_35636->v, Value(0.27), Value((num(r_35637) * 0.62)), TX(2393), Value(0.0)}; invoke(t73111, NM(133), SITE(46635), t73112, uint32_t(5)); }); });
}
}
(void)({ const Value t73113 = p2_35635; ({ const Value t73114[] = {a2_35636->v, Value(0.27), Value(0.012), TX(3710)}; invoke(t73113, NM(133), SITE(46636), t73114, uint32_t(4)); }); });
(void)({ const Value t73115 = p2_35635; ({ const Value t73116[] = {element(listed({TX(3742), TX(3743), TX(3744), TX(3745), TX(3746), TX(3747), TX(3748)}), n3_35638), a2_35636->v, Value(0.055), Value(0.042), TX(3749)}; invoke(t73115, NM(89), SITE(46637), t73116, uint32_t(5)); }); });
if (last3_35639) {
{
(void)({ const Value t73117 = p2_35635; ({ const Value t73118[] = {a2_35636->v, Value(0.27), r_35637, Value(0.0), TX(3750), Value(0.006)}; invoke(t73117, NM(133), SITE(46638), t73118, uint32_t(6)); }); });
(void)({ const Value t73119 = p2_35635; ({ const Value t73120[] = {TX(3751), a2_35636->v, Value(0.3), Value(0.036), TX(3752)}; invoke(t73119, NM(89), SITE(46639), t73120, uint32_t(5)); }); });
(void)({ const Value t73121 = p2_35635; ({ const Value t73122[] = {TX(3753), a2_35636->v, Value(0.24), Value(0.036), TX(3752)}; invoke(t73121, NM(89), SITE(46640), t73122, uint32_t(5)); }); });
}
}
(void)(a2_35636->v = ({ Value t73123 = a2_35636->v; add(t73123, add(r_35637, Value(0.012))); }));
return undefined;
}
// function 144726
Value w4774(const Call& c) { (void)c;   const Value d_35662 = c.fn->held_()[0];  Value q2_35670 = c[0]; 
return Value((num(q2_35670) * (0.2 + (0.8 * num(d_35662)))));
}
// function 144978
Value w4787(const Call& c) { (void)c;     Value p2_35717 = c[0]; 
(void)({ const Value t73309 = p2_35717; ({ const Value t73310[] = {Value(0.06), Value(0.02), Value(function(w4788, "", 1, {}, 2)), Value((-0.5))}; invoke(t73309, NM(546), SITE(46746), t73310, uint32_t(4)); }); });
return undefined;
}
// view 145059
Value w4807(const Call& c) { (void)c;   const Value near11_35780 = c.fn->held_()[0]; const Value all6_35781 = c.fn->held_()[1];  Value t_35782 = c[0]; 
return (less(t_35782, Value(8.7), 0) ? near11_35780 : all6_35781);
}
// f3 145400
double f4825(double a2_35886, Value u_35884, double W6_35849) { 
return (truthy(u_35884) ? (W6_35849 - a2_35886) : a2_35886);
}
// function 145501
Value w4841(const Call& c) { (void)c;   const Value dim6_35837 = c.fn->held_()[0];  Value p2_35923 = c[0]; 
(void)({ const Value t73870 = p2_35923; ({ const Value t73871[] = {Value(0.4), Value(0.5), Value(0.5)}; invoke(t73870, NM(82), SITE(47037), t73871, uint32_t(3)); }); });
for (Walk t73872(listed({Value(0.12), Value(0.66)})); t73872.next();) { Value a2_35924 = t73872.now();
(void)({ const Value t73873 = p2_35923; ({ const Value t73874[] = {a2_35924, Value(0.06), Value(0.055), TX(349)}; invoke(t73873, NM(133), SITE(47038), t73874, uint32_t(4)); }); });
}
(void)({ const Value t73875 = p2_35923; ({ const Value t73876[] = {listed({listed({Value(0.1), Value(0.12)}), listed({Value(0.7), Value(0.14)})}), ({ const Value t73877[] = {TX(2464)}; call(dim6_35837, undefined, t73877, uint32_t(1)); }), Value(0.02)}; invoke(t73875, NM(330), SITE(47039), t73876, uint32_t(3)); }); });
(void)({ const Value t73878 = p2_35923; ({ const Value t73879[] = {listed({listed({Value(0.7), Value(0.14)}), listed({Value(0.62), Value(0.5)})}), ({ const Value t73880[] = {TX(2464)}; call(dim6_35837, undefined, t73880, uint32_t(1)); }), Value(0.02)}; invoke(t73878, NM(330), SITE(47040), t73879, uint32_t(3)); }); });
(void)({ const Value t73881 = p2_35923; ({ const Value t73882[] = {listed({listed({Value(0.04), Value(0.92)}), listed({Value(0.72), Value(0.8)}), listed({Value(0.64), Value(0.48)}), listed({Value(0.12), Value(0.48)})}), Value(0.0), ({ const Value t73883[] = {TX(2464)}; call(dim6_35837, undefined, t73883, uint32_t(1)); }), Value(0.016)}; invoke(t73881, NM(702), SITE(47041), t73882, uint32_t(4)); }); });
{ double n3_35925 = 1.0;
for (; (n3_35925 < 7.0); (n3_35925 = (n3_35925 + 1.0))) {
(void)({ const Value t73885 = p2_35923; ({ const Value t73886[] = {listed({listed({Value((0.04 + (n3_35925 * 0.1))), Value((0.91 - (n3_35925 * 0.017)))}), listed({Value((0.12 + (n3_35925 * 0.075))), Value(0.48)})}), ({ const Value t73887[] = {TX(2464)}; call(dim6_35837, undefined, t73887, uint32_t(1)); }), Value(0.007)}; invoke(t73885, NM(330), SITE(47042), t73886, uint32_t(3)); }); });
} }
(void)({ const Value t73888 = p2_35923; ({ const Value t73889[] = {listed({listed({Value(0.04), Value(0.92)}), listed({Value((-0.04)), Value(1.0)})}), ({ const Value t73890[] = {TX(3778)}; call(dim6_35837, undefined, t73890, uint32_t(1)); }), Value(0.026)}; invoke(t73888, NM(330), SITE(47043), t73889, uint32_t(3)); }); });
(void)({ const Value t73891 = p2_35923; ({ const Value t73892[] = {Value(0.3), Value(0.5), Value(function(w4842, "", 1, {}, 2)), Value(0.5), Value(0.55)}; invoke(t73891, NM(546), SITE(47044), t73892, uint32_t(5)); }); });
return undefined;
}
// put5 145823
Value f4856(Value id_35972, double x_35973, double y_35974, Value on13_35975, Value more7_35976, Value W6_35968) { Globals& G = *now_; 
const Value t74114 = listOf(({ const Value t74113 = ({ const Value t74112 = ({ Value t74105; t74105 = ({ const Value t74106 = more7_35976; if (t74106.none()) goto L74104; get(t74106, NM(326), SITE(47135)); }); L74104: t74105; }); truthy(t74112) ? t74112 : ({ Value t74111 = G.SIZE6_4507; element(t74111, ({ const Value t74110 = ({ Value t74108; t74108 = ({ const Value t74109 = more7_35976; if (t74109.none()) goto L74107; get(t74109, NM(2026), SITE(47136)); }); L74107: t74108; }); truthy(t74110) ? t74110 : id_35972; })); }); }); truthy(t74113) ? t74113 : listed({Value(0.3), Value(0.3)}); })); Value w_35977 = element(t74114, 0.0); Value h5_35978 = element(t74114, 1.0);
(void)({ const Value t74115 = W6_35968; ({ const Value t74116[] = {({ Obj* t74117 = object(7); t74117->put(NM(1), id_35972); t74117->put(NM(0), Value(x_35973)); t74117->put(NM(33), Value(y_35974)); t74117->put(NM(32), w_35977); t74117->put(NM(103), h5_35978); t74117->put(NM(84), on13_35975); copyInto(t74117, more7_35976); Value{t74117}; })}; invoke(t74115, NM(5), SITE(47137), t74116, uint32_t(1)); }); });
return undefined;
}
// function 146186
Value w4872(const Call& c) { (void)c;     Value p2_36041 = c[0]; 
(void)({ const Value t74364 = p2_36041; ({ const Value t74365[] = {Value((-0.06)), Value((-0.09)), Value(1.04), Value(0.07), TX(3950)}; invoke(t74364, NM(313), SITE(47289), t74365, uint32_t(5)); }); });
(void)({ const Value t74366 = p2_36041; ({ const Value t74367[] = {Value((-0.04)), Value((-0.04)), Value(1.0), Value(0.8), TX(3951)}; invoke(t74366, NM(313), SITE(47290), t74367, uint32_t(5)); }); });
return undefined;
}
// function 147361
Value w4956(const Call& c) { (void)c;     Value p2_36242 = c[0]; 
(void)({ const Value t74983 = p2_36242; ({ const Value t74984[] = {TX(4080), TX(4071)}; invoke(t74983, NM(285), SITE(47600), t74984, uint32_t(2)); }); });
return undefined;
}
// function 148231
Value w5170(const Call& c) { Globals& G = *now_; (void)c;   const Value what_36959 = c.fn->held_()[0]; const Value t_36966 = c.fn->held_()[1];  Value p2_36975 = c[0]; 
return (equal(what_36959, TX(2548)) ? ({ const Value t76350[] = {p2_36975, made(SHAPE(761), {Value(less(t_36966, Value(2.3), 1))})}; call(G.clutch_3724, undefined, t76350, uint32_t(2)); }) : (equal(what_36959, TX(2546)) ? ({ const Value t76351 = p2_36975; ({ const Value t76352[] = {Value(0.0), Value((-0.1)), Value(function(w5171, "", 1, {t_36966}, 2))}; invoke(t76351, NM(546), SITE(48490), t76352, uint32_t(3)); }); }) : ({ const Value t76353[] = {p2_36975, t_36966}; call(G.gears_3761, undefined, t76353, uint32_t(2)); })));
}
// function 150723
Value w5255(const Call& c) { (void)c;   const Value cx_37327 = c.fn->held_()[0]; const Value cy_37328 = c.fn->held_()[1];  Value a2_37334 = c[0]; Value r_37335 = c[1]; 
return listed({add(cx_37327, Value((std::cos(num(a2_37334)) * num(r_37335)))), add(cy_37328, Value((std::sin(num(a2_37334)) * num(r_37335))))});
}
// function 150934
Value w5273(const Call& c) { (void)c;   const Value P14_37417 = c.fn->held_()[0]; const double w_37434 = num(c.fn->held_()[1]);  Value p_37435 = c[0]; 
return ({ const Value t77139 = p_37435; ({ const Value t77140[] = {Value((num(get(P14_37417, NM(127), SITE(49023))) - 0.9)), Value(0.02), Value(function(w5274, "", 1, {Value(w_37434)}, 2))}; invoke(t77139, NM(546), SITE(49024), t77140, uint32_t(3)); }); });
}
// function 151017
Value w5289(const Call& c) { (void)c;   const Value G14_37478 = c.fn->held_()[0]; const Value d_37476 = c.fn->held_()[1]; const Value t_37495 = c.fn->held_()[2];  Value p2_37505 = c[0]; 
return f5258(p2_37505, G14_37478, get(d_37476, NM(361), SITE(49131)), t_37495);
}
// setLevel 157144
Value f5403(Value n3_37901, Value all6_37902) { Globals& G = *now_; 
if (truthy(get(G.S36_4958, NM(2158), SITE(50136)))) {
return undefined;
}
Value l_37903 = element(G.LEVELS_278, n3_37901); Value keep4_37904 = (truthy(all6_37902) ? Value(object()) : ({ const Value t78280 = global(NM(2), SITE(50137)); ({ const Value t78281[] = {({ const Value t78282 = get(l_37903, NM(586), SITE(50138)); ({ const Value t78283[] = {Value(function(w5404, "", 1, {}, 2))}; invoke(t78282, NM(41), SITE(50139), t78283, uint32_t(1)); }); })}; invoke(t78280, NM(1062), SITE(50140), t78281, uint32_t(1)); }); }));
(void)({ const Value t78284 = n3_37901; set(G.S36_4958, NM(537), t78284, SITE(50141)); t78284; });
(void)({ Value t78287 = G.S36_4958; ({ const Value t78286 = ({ Obj* t78285 = object(2); copyInto(t78285, get(l_37903, NM(328), SITE(50142))); copyInto(t78285, keep4_37904); Value{t78285}; }); set(t78287, NM(2184), t78286, SITE(50143)); t78286; }); });
(void)({ const double t78288 = 0.0; set(G.S36_4958, NM(2229), Value(t78288), SITE(50144)); t78288; });
(void)({ const Value t78289 = G.store4_3928; ({ const Value t78290[] = {TX(4434), Value(0.0)}; invoke(t78289, NM(328), SITE(50145), t78290, uint32_t(2)); }); });
(void)f5400(undefined);
return undefined;
}
Value w5403(const Call& c) { (void)c;  return Value(f5403(c[0], c[1])); }
// go2 157653
Value f5414(Value v_37922) { Globals& G = *now_; 
(void)f5419();
if (!equal(v_37922, TX(4414))) {
(void)({ const Value t78472 = G.career_5128; invoke(t78472, NM(910), SITE(50326), nullptr, uint32_t(0)); });
}
(void)call(G.quiet2_4666, undefined, nullptr, uint32_t(0));
if (truthy(({ Value t78474; t78474 = ({ const Value t78475 = get(G.S36_4958, NM(2158), SITE(50327)); if (t78475.none()) goto L78473; get(t78475, NM(1855), SITE(50328)); }); L78473: t78474; }))) {
(void)({ const Value t78476 = G.runs3_5127; invoke(t78476, NM(1971), SITE(50329), nullptr, uint32_t(0)); });
} else {
if (truthy(({ Value t78478; t78478 = ({ const Value t78479 = get(G.S36_4958, NM(2158), SITE(50330)); if (t78479.none()) goto L78477; get(t78479, NM(84), SITE(50331)); }); L78477: t78478; }))) {
(void)({ const Value t78480 = G.runs3_5127; invoke(t78480, NM(910), SITE(50332), nullptr, uint32_t(0)); });
}
}
if (((((equal(get(G.S36_4958, NM(433), SITE(50333)), TX(15)) && equal(v_37922, TX(4414))) && equal(get(G.S36_4958, NM(997), SITE(50334)), TX(15))) && less(get(G.S36_4958, NM(1431), SITE(50335)), Value(2.0), 1)) && !truthy(get(G.S36_4958, NM(2239), SITE(50336))))) {
{
(void)({ const double t78481 = 1.0; set(G.S36_4958, NM(2239), Value(t78481), SITE(50337)); t78481; });
(void)({ const Value t78482 = G.pa_4940; ({ const Value t78483[] = {Value(0.0), Value(0.4), TX(4479)}; invoke(t78482, NM(944), SITE(50338), t78483, uint32_t(3)); }); });
}
}
if (truthy(G.sheet8_5081)) {
(void)f5406(G.sheet8_5081, undefined);
}
(void)({ const Value t78484 = v_37922; set(G.S36_4958, NM(433), t78484, SITE(50339)); t78484; });
bool g_37923 = equal(v_37922, TX(330)); bool c2_37924 = equal(v_37922, TX(4414));
(void)({ const bool t78486 = (g_37923 || c2_37924); set(({ const Value t78485[] = {TX(4480)}; call(G.__4931, undefined, t78485, uint32_t(1)); }), NM(928), Value(t78486), SITE(50340)); t78486; });
(void)({ const bool t78488 = !g_37923; set(({ const Value t78487[] = {TX(4481)}; call(G.__4931, undefined, t78487, uint32_t(1)); }), NM(928), Value(t78488), SITE(50341)); t78488; });
(void)({ const bool t78490 = !c2_37924; set(({ const Value t78489[] = {TX(4482)}; call(G.__4931, undefined, t78489, uint32_t(1)); }), NM(928), Value(t78490), SITE(50342)); t78490; });
(void)({ const Value t78491[] = {Value(0.0)}; call(G.setGas_4998, undefined, t78491, uint32_t(1)); });
(void)({ const Value t78492[] = {Value(0.0)}; call(G.setBrake_4999, undefined, t78492, uint32_t(1)); });
if ((g_37923 || c2_37924)) {
(void)({ const Value t78493 = get(G.body2_4932, NM(43), SITE(50343)); ({ const Value t78494[] = {TX(4427)}; invoke(t78493, NM(2240), SITE(50344), t78494, uint32_t(1)); }); });
}
if (g_37923) {
(void)({ const Value t78495 = G.garage2_5125; ({ const Value t78496[] = {call(G.mineNow_4970, undefined, nullptr, uint32_t(0))}; invoke(t78495, NM(567), SITE(50345), t78496, uint32_t(1)); }); });
} else {
if (c2_37924) {
(void)({ const Value t78497 = G.career_5128; invoke(t78497, NM(567), SITE(50346), nullptr, uint32_t(0)); });
} else {
if (!equal(v_37922, get(G.S36_4958, NM(997), SITE(50347)))) {
{
(void)(G.filled_4973 = Value((-1.0)));
(void)({ const Value t78498 = v_37922; set(G.S36_4958, NM(997), t78498, SITE(50348)); t78498; });
(void)({ const bool t78499 = true; set(G.lamps2_5021, NM(1345), Value(t78499), SITE(50349)); t78499; });
(void)({ const Value t78500 = null; set(G.tour_5121, NM(2241), t78500, SITE(50350)); t78500; });
(void)f5365(undefined);
}
}
}
}
if (truthy(({ const Value t78501 = G.pa_4940; invoke(t78501, NM(1428), SITE(50351), nullptr, uint32_t(0)); }))) {
(void)({ const Value t78502 = G.pa_4940; invoke(t78502, NM(2242), SITE(50352), nullptr, uint32_t(0)); });
}
if ((g_37923 && !truthy(get(G.S36_4958, NM(2197), SITE(50353))))) {
(void)f5375();
} else {
(void)f5373();
}
(void)(G.woke_5053 = ({ const Value t78503 = global(NM(1006), SITE(50354)); invoke(t78503, NM(916), SITE(50355), nullptr, uint32_t(0)); }));
(void)({ Value t78506 = ({ const Value t78504[] = {TX(4485)}; call(G.__4931, undefined, t78504, uint32_t(1)); }); ({ const Value t78505 = (equal(v_37922, TX(2607)) ? TX(4483) : TX(4484)); set(t78506, NM(2172), t78505, SITE(50356)); t78505; }); });
if (equal(v_37922, TX(2607))) {
(void)({ const Value t78507 = G.tour_5121; invoke(t78507, NM(567), SITE(50357), nullptr, uint32_t(0)); });
}
(void)f5411();
return undefined;
}
Value w5414(const Call& c) { (void)c;  return Value(f5414(c[0])); }
// line 229
Value w5482(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (!truthy(get(self, NM(84), SITE(51544)))) {
return undefined;
}
Value G14_38089 = get(self, NM(1134), SITE(51545)); Value n3_38090 = lengthOf(G14_38089, SITE(51546));
if (less(n3_38090, Value(3.0), 1)) {
{
Value s2_38092 = ({ const Value t79581 = G14_38089; ({ const Value t79582[] = {Value(function(w5483, "", 2, {}, 2)), Value(0.0)}; invoke(t79581, NM(613), SITE(51547), t79582, uint32_t(2)); }); });
Value at11_38093 = undefined; Value chip3_38094 = Value(object());
{ try {
(void)(at11_38093 = ({ const Value t79584 = self; invoke(t79584, NM(633), SITE(51548), nullptr, uint32_t(0)); }));
}
 catch (Thrown& t79583) { (void)t79583; 
} }
{ try {
const Value t79587 = ({ const Value t79586 = self; invoke(t79586, NM(2298), SITE(51549), nullptr, uint32_t(0)); }); needObject(t79587); Value F6_38097 = get(t79587, NM(407), SITE(51550)); Value A3_38098 = get(t79587, NM(1361), SITE(51551)); Value ride4_38099 = get(t79587, NM(1449), SITE(51552)); Value pace5_38100 = get(t79587, NM(595), SITE(51553));
double tex2_38101 = 0.0;
if (truthy(F6_38097)) {
for (Walk t79588(({ const Value t79589 = get(F6_38097, NM(1291), SITE(51554)); invoke(t79589, NM(1122), SITE(51555), nullptr, uint32_t(0)); })); t79588.next();) { Value q2_38102 = t79588.now();
(void)(tex2_38101 = ({ double t79592 = tex2_38101; (t79592 + ({ double t79591 = (({ Value t79590 = get(q2_38102, NM(746), SITE(51556)); (num(t79590) * num(get(q2_38102, NM(349), SITE(51557)))); }) * 4.0); (t79591 * (truthy(get(q2_38102, NM(2337), SITE(51558))) ? 1.33 : 1.0)); })); }));
}
}
(void)(chip3_38094 = made(SHAPE(977), {({ const Value t79593[] = {({ const Value t79594 = pace5_38100; !t79594.none() ? t79594 : Value(0.0); })}; call(G.r1_9, undefined, t79593, uint32_t(1)); }), (truthy(({ Value t79597; t79597 = ({ const Value t79598 = F6_38097; if (t79598.none()) goto L79596; get(t79598, NM(2052), SITE(51569)); }); L79596: t79597; })) ? listed({get(get(F6_38097, NM(726), SITE(51559)), NM(51), SITE(51560)), get(get(F6_38097, NM(726), SITE(51561)), NM(481), SITE(51562)), get(get(F6_38097, NM(2327), SITE(51563)), NM(2338), SITE(51564)), get(get(F6_38097, NM(2327), SITE(51565)), NM(321), SITE(51566)), get(get(F6_38097, NM(1291), SITE(51567)), NM(326), SITE(51568)), ({ const Value t79595[] = {Value((tex2_38101 / 1000000.0))}; call(G.r1_9, undefined, t79595, uint32_t(1)); })}) : Value(0.0)), (truthy(A3_38098) ? listed({get(get(A3_38098, NM(726), SITE(51570)), NM(51), SITE(51571)), get(get(A3_38098, NM(726), SITE(51572)), NM(481), SITE(51573)), get(get(A3_38098, NM(75), SITE(51574)), NM(2339), SITE(51575)), lengthOf(get(get(A3_38098, NM(1699), SITE(51576)), NM(659), SITE(51577)), SITE(51578)), get(get(get(A3_38098, NM(1699), SITE(51579)), NM(133), SITE(51580)), NM(326), SITE(51581)), get(get(get(A3_38098, NM(1699), SITE(51582)), NM(1371), SITE(51583)), NM(326), SITE(51584)), ({ const Value t79599[] = {Value((num(({ const Value t79600 = get(get(A3_38098, NM(75), SITE(51585)), NM(2340), SITE(51586)); truthy(t79600) ? t79600 : Value(0.0); })) / 1000000.0))}; call(G.r1_9, undefined, t79599, uint32_t(1)); }), Value((truthy(({ Value t79602; t79602 = ({ const Value t79603 = ride4_38099; if (t79603.none()) goto L79601; get(t79603, NM(2264), SITE(51587)); }); L79601: t79602; })) ? 1.0 : 0.0))}) : Value(0.0))}));
}
 catch (Thrown& t79585) { (void)t79585; 
} }
(void)({ const Value t79604 = self; ({ const Value t79605[] = {({ Obj* t79606 = object(15); t79606->put(NM(88), TX(4175)); t79606->put(NM(6), at11_38093); t79606->put(NM(2341), ({ const Value t79607[] = {Value(((num(n3_38090) / num(s2_38092)) * 1000.0))}; call(G.r1_9, undefined, t79607, uint32_t(1)); })); t79606->put(NM(1520), lengthOf(({ const Value t79608 = G14_38089; ({ const Value t79609[] = {Value(function(w5484, "", 1, {}, 2))}; invoke(t79608, NM(4), SITE(51588), t79609, uint32_t(1)); }); }), SITE(51589))); t79606->put(NM(304), n3_38090); t79606->put(NM(103), ({ const Value t79610 = listed({Value(21.5), Value(28.0), Value(40.0), Value(60.0), Value(100.0), Value(1000000000.0)}); ({ const Value t79611[] = {Value(function(w5485, "", 3, {G14_38089}, 2))}; invoke(t79610, NM(41), SITE(51590), t79611, uint32_t(1)); }); })); t79606->put(NM(412), Value(Jround(num(({ const Value t79612 = global(NM(39), SITE(51591)); ({ Arr* t79613 = array(1); spread(t79613, G14_38089); const Value t79613r = invoke(t79612, NM(412), SITE(51592), t79613->a, uint32_t(t79613->n)); keep(t79613); t79613r; }); }))))); t79606->put(NM(1123), listed({({ const Value t79614[] = {get(self, NM(1123), SITE(51593)), Value(0.5)}; call(G.mid_10, undefined, t79614, uint32_t(2)); }), ({ const Value t79615[] = {get(self, NM(1123), SITE(51594)), Value(0.95)}; call(G.mid_10, undefined, t79615, uint32_t(2)); }), ({ const Value t79616[] = {get(self, NM(1123), SITE(51595)), Value(1.0)}; call(G.mid_10, undefined, t79616, uint32_t(2)); })})); t79606->put(NM(645), ({ const Value t79617 = global(NM(2), SITE(51596)); ({ const Value t79618[] = {({ const Value t79621 = ({ const Value t79619 = global(NM(2), SITE(51597)); ({ const Value t79620[] = {get(self, NM(645), SITE(51598))}; invoke(t79619, NM(3), SITE(51599), t79620, uint32_t(1)); }); }); ({ const Value t79622[] = {Value(function(w5487, "", 1, {self}, 2))}; invoke(t79621, NM(41), SITE(51600), t79622, uint32_t(1)); }); })}; invoke(t79617, NM(1062), SITE(51601), t79618, uint32_t(1)); }); })); t79606->put(NM(2289), (truthy(lengthOf(get(self, NM(2289), SITE(51604)), SITE(51605))) ? listed({({ const Value t79623[] = {get(self, NM(2289), SITE(51602)), Value(0.5)}; call(G.mid_10, undefined, t79623, uint32_t(2)); }), ({ const Value t79624[] = {get(self, NM(2289), SITE(51603)), Value(1.0)}; call(G.mid_10, undefined, t79624, uint32_t(2)); })}) : Value(0.0))); t79606->put(NM(1359), get(self, NM(1359), SITE(51606))); t79606->put(NM(104), ({ const Value t79625[] = {Value((num(get(self, NM(104), SITE(51607))) / 1000000.0))}; call(G.r1_9, undefined, t79625, uint32_t(1)); })); t79606->put(NM(2290), get(self, NM(2290), SITE(51608))); t79606->put(NM(637), get(self, NM(637), SITE(51609))); copyInto(t79606, chip3_38094); Value{t79606}; })}; invoke(t79604, NM(5), SITE(51610), t79605, uint32_t(1)); }); });
}
}
Value held6_38091 = get(self, NM(1424), SITE(51611));
(void)({ const Value t79626 = self; invoke(t79626, NM(327), SITE(51612), nullptr, uint32_t(0)); });
(void)({ const Value t79627 = held6_38091; set(self, NM(1424), t79627, SITE(51613)); t79627; });
return undefined;
}
// lamp 915
Value w5557(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_38421 = c[0]; Value x_38422 = c[1]; Value y_38423 = c[2]; Value m3_38424 = c[3]; Value col_38425 = c[4]; Value t80326 = c[5]; if (t80326.undef()) t80326 = Value(1.0); Value a2_38426 = t80326; 
if (!truthy(get(self, NM(1435), SITE(52170)))) {
return undefined;
}
double l_38427 = Jmin(60.0, ((({ double t80327 = std::fabs(num(get(K_38421, NM(1381), SITE(52171)))); (t80327 * num(get(self, NM(1435), SITE(52172)))); }) * num(m3_38424)) * 0.45));
if ((l_38427 > 4.0)) {
for (Walk t80328(listed({Value((-1.0)), Value(1.0)})); t80328.next();) { Value d_38428 = t80328.now();
(void)({ const Value t80329 = self; ({ const Value t80330[] = {get(K_38421, NM(127), SITE(52173)), get(K_38421, NM(359), SITE(52174)), x_38422, y_38423, Value((num(d_38428) * l_38427)), col_38425, Value(({ double t80331 = (0.3 * num(a2_38426)); (t80331 * num(get(get(K_38421, NM(97), SITE(52175)), NM(79), SITE(52176)))); })), Value(1.8)}; invoke(t80329, NM(92), SITE(52177), t80330, uint32_t(8)); }); });
}
}
return undefined;
}
// evened 1482
Value w5599(const Call& c) { (void)c;     Box* l_38710 = box(c[0]); 
{ double n3_38711 = 0.0;
for (; (n3_38711 < 2.0); (n3_38711 = (n3_38711 + 1.0))) {
{
Value a2_38712 = l_38710->v;
(void)(l_38710->v = Value(array()));
(void)({ const Value t80999 = a2_38712; ({ const Value t81000[] = {Value(function(w5600, "", 2, {a2_38712, Value(reinterpret_cast<uint64_t>(l_38710), 0)}, 2))}; invoke(t80999, NM(12), SITE(52815), t81000, uint32_t(1)); }); });
}
} }
return l_38710->v;
}
// function 1562
Value w5611(const Call& c) { Globals& G = *now_; (void)c;     const Value t81098 = listOf(c[0]); Value n3_38756 = element(t81098, 0.0); Value l_38757 = element(t81098, 1.0); 
return listed({n3_38756, ({ const Value t81099 = l_38757; ({ const Value t81100[] = {G.read_131}; invoke(t81099, NM(41), SITE(52898), t81100, uint32_t(1)); }); })});
}
// function 1577
Value w5617(const Call& c) { (void)c;     Value a2_38770 = c[0]; Value i_38771 = c[1]; 
return add(a2_38770, Value((truthy(get(i_38771, NM(304), SITE(52931))) ? 0.72 : 1.0)));
}
// clear 1811
Value w5654(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
for (Walk t81452(({ Arr* t81453 = array(4); spread(t81453, get(self, NM(557), SITE(53192))); t81453->push(TX(1224)); t81453->push(TX(1369)); t81453->push(TX(4657)); Value{t81453}; })); t81452.next();) { Value k_38947 = t81452.now();
(void)({ Value t81456 = get(self, NM(2414), SITE(53195)); ({ const Value t81455 = ({ const Value t81454[] = {get(self, NM(304), SITE(53193))}; construct(global(NM(624), SITE(53194)), t81454, uint32_t(1)); }); put(t81456, k_38947, t81455); t81455; }); });
}
(void)({ const double t81457 = 0.0; set(self, NM(302), Value(t81457), SITE(53196)); t81457; });
return undefined;
}
// engineOf 4125
Value w5870(const Call& c) { Globals& G = *now_; (void)c;     Value i_40376 = c[0]; 
return (truthy(({ const bool t84921 = less(i_40376, Value((-10.0)), 0); !t84921 ? Value(t84921) : element(G.ROWS_154, i_40376); })) ? element(element(G.ROWS_154, i_40376), 1.0) : i_40376);
}
// back 5457
Value w5956(const Call& c) { Globals& G = *now_; (void)c;     Value p_40891 = c[0]; Value S37_40892 = c[1]; Value D9_40893 = c[2]; 
(void)({ const Value t86024 = p_40891; ({ const Value t86025[] = {row({-143.0, 0.0, -128.0, -86.0, -44.0, -112.0, 56.0, -96.0, 142.0, -78.0, 142.0, 78.0, 56.0, 96.0, -44.0, 112.0, -128.0, 86.0}), row({60.0, 60.0, 60.0, 40.0, 22.0, 22.0, 40.0, 60.0, 60.0}), TX(4828), TX(5509), Value(1.4)}; invoke(t86024, NM(402), SITE(56024), t86025, uint32_t(5)); }); });
for (Walk t86026(listed({listed({Value((-44.0)), Value(0.0), Value(97.0)}), listed({Value(94.0), Value((-55.0)), Value(27.5)}), listed({Value(94.0), Value(55.0), Value(27.5)}), listed({Value(109.0), Value(0.0), Value(27.5)})})); t86026.next();) { const Value t86027 = listOf(t86026.now()); Value px3_40894 = element(t86027, 0.0); Value py2_40895 = element(t86027, 1.0); Value r_40896 = element(t86027, 2.0);
(void)({ const Value t86028 = p_40891; ({ const Value t86029[] = {px3_40894, py2_40895, r_40896, TX(4262)}; invoke(t86028, NM(130), SITE(56025), t86029, uint32_t(4)); }); });
}
(void)({ const Value t86030 = p_40891; ({ const Value t86031[] = {Value((-44.0)), Value(0.0), Value(96.0), Value(1.4), TX(5510)}; invoke(t86030, NM(450), SITE(56026), t86031, uint32_t(5)); }); });
(void)({ const Value t86032 = p_40891; ({ const Value t86033[] = {Value((-44.0)), Value(0.0), Value(94.0), TX(383), TX(4959)}; invoke(t86032, NM(196), SITE(56027), t86033, uint32_t(5)); }); });
(void)({ const Value t86034 = p_40891; ({ const Value t86035[] = {S37_40892, get(S37_40892, NM(278), SITE(56028)), get(S37_40892, NM(412), SITE(56029)), Value(88.0), Value(7.0), TX(5511)}; invoke(t86034, NM(878), SITE(56030), t86035, uint32_t(6)); }); });
(void)({ const Value t86036 = p_40891; ({ const Value t86037[] = {S37_40892, Value(92.0), made(SHAPE(1023), {listed({Value(13.0), Value(9.0), Value(5.0)}), listed({Value(3.0), Value(1.8), Value(1.0)}), listed({TX(5512), TX(5512), TX(5513)})})}; invoke(t86036, NM(2430), SITE(56031), t86037, uint32_t(3)); }); });
(void)({ const Value t86038 = p_40891; ({ const Value t86039[] = {S37_40892, Value(65.0), Value(15.0), TX(5512), made(SHAPE(1021), {({ Obj* t86040 = object(2); copyInto(t86040, G.SANS_186); t86040->put(NM(2422), Value(0.14)); Value{t86040}; }), TX(5429)})}; invoke(t86038, NM(2431), SITE(56032), t86039, uint32_t(5)); }); });
(void)({ const Value t86041 = p_40891; ({ const Value t86042[] = {add(add(TX(5514), get(S37_40892, NM(2432), SITE(56033))), TX(4702)), Value((-44.0)), Value(28.0), Value(8.5), TX(5515), made(SHAPE(956), {Value(1.0)})}; invoke(t86041, NM(696), SITE(56034), t86042, uint32_t(6)); }); });
(void)({ const Value t86043 = p_40891; ({ const Value t86044[] = {Value((-76.0)), Value(50.0), Value(64.0), Value(28.0), Value(3.0), TX(4812), TX(4813)}; invoke(t86043, NM(259), SITE(56035), t86044, uint32_t(7)); }); });
for (Walk t86045(listed({listed({Value(94.0), Value((-55.0)), ({ const Value t86047[] = {D9_40893}; call(G.two_180, undefined, t86047, uint32_t(1)); })}), listed({Value(109.0), Value(0.0), TX(4755)}), listed({Value(94.0), Value(55.0), TX(3546)})})); t86045.next();) { const Value t86046 = listOf(t86045.now()); Value x_40897 = element(t86046, 0.0); Value y_40898 = element(t86046, 1.0); Value n3_40899 = element(t86046, 2.0);
(void)({ const Value t86048 = p_40891; ({ const Value t86049[] = {x_40897, y_40898, Value(26.0), Value((-120.0)), Value(120.0), made(SHAPE(1068), {Value(4.0), n3_40899, (equal(n3_40899, TX(3546)) ? null : TX(5516)), TX(5509), Value(8.0), Value(0.56)})}; invoke(t86048, NM(1148), SITE(56036), t86049, uint32_t(6)); }); });
}
return undefined;
}
// pos 6627
Value w6058(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value S37_41402 = c[0]; Value r_41403 = c[1]; 
Value f3_41404 = ({ const Value t87758[] = {Value((num(r_41403) / num(get(S37_41402, NM(412), SITE(57109)))))}; call(G.clamp3_164, undefined, t87758, uint32_t(1)); });
return listed({({ const Value t87759 = self; ({ const Value t87760[] = {f3_41404}; invoke(t87759, NM(300), SITE(57110), t87760, uint32_t(1)); }); }), Value(5.0), Value(0.0), Value(1.0)});
}
// pos 6862
Value w6086(const Call& c) { Globals& G = *now_; (void)c;     Value S37_41509 = c[0]; Value r_41510 = c[1]; 
return listed({Value((-13.0)), Value((56.0 - (112.0 * num(({ const Value t88094[] = {Value((num(r_41510) / num(get(S37_41509, NM(412), SITE(57347)))))}; call(G.clamp3_164, undefined, t88094, uint32_t(1)); }))))), Value(1.0), Value(0.0)});
}
// turn 7288
Value w6121(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value key7_41728 = c[0]; Value rate_41729 = c[1]; 
Value q2_41730 = ({ const Value t88687 = get(self, NM(361), SITE(57884)); ({ const Value t88688[] = {key7_41728}; invoke(t88687, NM(325), SITE(57885), t88688, uint32_t(1)); }); });
if (!truthy(q2_41730)) {
{
double h4_41731 = 0.0;
for (Walk t88689(Value(toStr(key7_41728))); t88689.next();) { Value c2_41732 = t88689.now();
(void)(h4_41731 = double(i32(num(({ double t88692 = (h4_41731 * 31.0); add(Value(t88692), ({ const Value t88690 = c2_41732; ({ const Value t88691[] = {Value(0.0)}; invoke(t88690, NM(318), SITE(57886), t88691, uint32_t(1)); }); })); }))) | i32(0.0)));
}
(void)({ const Value t88693 = get(self, NM(361), SITE(57887)); ({ const Value t88694[] = {key7_41728, (q2_41730 = made(SHAPE(1099), {Value((num(({ const Value t88695[] = {Value(h4_41731), Value(7.0)}; call(G.hash_28, undefined, t88695, uint32_t(2)); })) * 500.0)), get(self, NM(304), SITE(57888))}))}; invoke(t88693, NM(328), SITE(57889), t88694, uint32_t(2)); }); });
}
}
if (({ Value t88696 = get(q2_41730, NM(304), SITE(57890)); !equal(t88696, get(self, NM(304), SITE(57891))); })) {
{
(void)({ const Value t88697 = q2_41730; const Value t88699 = get(t88697, NM(283), SITE(57892)); const Value t88700 = add(t88699, Value((num(rate_41729) * num(get(self, NM(2272), SITE(57893)))))); set(t88697, NM(283), t88700, SITE(57894)); t88700; });
(void)({ Value t88702 = q2_41730; ({ const Value t88701 = get(self, NM(304), SITE(57895)); set(t88702, NM(304), t88701, SITE(57896)); t88701; }); });
}
}
return get(q2_41730, NM(283), SITE(57897));
}
// under 7766
Value w6195(const Call& c) { Globals& G = *now_; (void)c;     Value t_41878 = c[0]; 
return made(SHAPE(1114), {Value(0.14), Value(((-num(G.PI2_243)) / 2.0)), Value(1.0), listed({Value(0.46), Value((0.1 + (0.06 * num(({ const Value t88908[] = {Value((num(t_41878) * 5.0))}; call(G.sin_238, undefined, t88908, uint32_t(1)); })))))}), listed({Value(0.42), Value(0.02)}), listed({listed({Value(0.3), Value((-0.6))}), listed({Value(0.06), Value((-0.74))})})});
}
// tree 7853
Value w6249(const Call& c) { Globals& G = *now_; (void)c;     Value t_41939 = c[0]; 
return made(SHAPE(1132), {listed({Value(0.05), Value(0.54)}), listed({Value((-0.02)), Value(0.54)}), listed({listed({Value(0.03), Value(0.45)}), listed({Value(0.0), Value(0.0)})}), Value(1.0), Value((0.02 * num(({ const Value t89015[] = {Value((num(t_41939) * 1.7))}; call(G.sin_238, undefined, t89015, uint32_t(1)); }))))});
}
// dustoff 7874
Value w6261(const Call& c) { Globals& G = *now_; (void)c;     Value t_41953 = c[0]; 
return made(SHAPE(1115), {listed({Value(0.1), Value(((-0.36) + (0.1 * num(({ const Value t89046[] = {Value((num(t_41953) * 12.0))}; call(G.sin_238, undefined, t89046, uint32_t(1)); })))))}), listed({Value(0.06), Value(((-0.3) + (0.1 * num(({ const Value t89047[] = {Value(((num(t_41953) * 12.0) + 2.0))}; call(G.sin_238, undefined, t89047, uint32_t(1)); })))))}), Value(0.14), Value(0.3)});
}
// listen 7907
Value w6281(const Call& c) { Globals& G = *now_; (void)c;     Value t_41977 = c[0]; 
return made(SHAPE(1109), {Value(0.5), Value(0.86), listed({Value(0.36), Value(0.02)}), listed({Value((-0.02)), Value((-0.42))}), Value((0.3 + (0.02 * num(({ const Value t89074[] = {Value((num(t_41977) * 2.0))}; call(G.sin_238, undefined, t89074, uint32_t(1)); })))))});
}
// changed 8960
Value w6297(const Call& c) { Globals& G = *now_; (void)c;     Value level2_42026 = c[0]; Value r_42027 = c[1]; 
Value l_42028 = element(G.LEVELS_278, level2_42026);
return ({ const Value t89163 = ({ const Value t89161 = G.RULES_275; ({ const Value t89162[] = {Value(function(w6298, "", 1, {}, 2))}; invoke(t89161, NM(41), SITE(58030), t89162, uint32_t(1)); }); }); ({ const Value t89164[] = {Value(function(w6299, "", 1, {l_42028, r_42027}, 2))}; invoke(t89163, NM(4), SITE(58031), t89164, uint32_t(1)); }); });
}
// doyOf 10084
Value w6344(const Call& c) { (void)c;     Value K_42167 = c[0]; 
return Value(Jmod(num(({ Value t89335 = get(get(K_42167, NM(308), SITE(58115)), NM(464), SITE(58116)); add(t89335, Value((num(get(get(K_42167, NM(310), SITE(58117)), NM(89), SITE(58118))) / 24.0))); })), 365.0));
}
// kids 10085
Value w6345(const Call& c) { (void)c;     Value K_42168 = c[0]; Value i_42169 = c[1]; Value o_42170 = c[2]; 
return ({ Obj* t89336 = object(3); copyInto(t89336, ({ const Value t89337 = K_42168; ({ const Value t89338[] = {i_42169}; invoke(t89337, NM(466), SITE(58119), t89338, uint32_t(1)); }); })); t89336->put(NM(88), Value(0.7)); copyInto(t89336, o_42170); Value{t89336}; });
}
// pen 10652
Value w6377(const Call& c) { (void)c;     Value K_42326 = c[0]; Value x_42327 = c[1]; Value y_42328 = c[2]; Value m3_42329 = c[3]; Value ink_42330 = c[4]; Value t89638 = c[5]; if (t89638.undef()) t89638 = Value(1.0); Value dir_42331 = t89638; 
const Value t89639 = K_42326; needObject(t89639); Value c2_42332 = get(t89639, NM(127), SITE(58393)); Value X_42333 = Value(function(w6378, "X", 1, {x_42327, m3_42329, dir_42331}, 2)); Value Y_42334 = Value(function(w6379, "Y", 1, {y_42328, m3_42329}, 2));
return made(SHAPE(1151), {X_42333, Y_42334, Value(function(w6380, "area", 2, {c2_42332, X_42333, Y_42334, ink_42330, x_42327, m3_42329, dir_42331, y_42328}, 0)), Value(function(w6382, "lines", 3, {c2_42332, X_42333, Y_42334, x_42327, m3_42329, dir_42331, y_42328}, 0)), Value(function(w6384, "box", 6, {}, 0))});
}
// whiteship 10811
Value w6391(const Call& c) { Globals& G = *now_; (void)c;     Value K_42429 = c[0]; Value i_42430 = c[1]; Value T4_42431 = c[2]; 
const Value t89922 = T4_42431; needObject(t89922); Value r_42432 = get(t89922, NM(313), SITE(58563)); Value R3_42433 = ({ const Value t89923[] = {K_42429}; call(G.river_380, undefined, t89923, uint32_t(1)); });
if (!truthy(R3_42433)) {
return undefined;
}
double dir_42434 = (less(({ const Value t89924[] = {Value(2.0)}; call(r_42432, undefined, t89924, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0)); Value x_42435 = ({ Value t89927 = get(i_42430, NM(283), SITE(58564)); add(t89927, ({ const Value t89925[] = {K_42429, Value(480.0), Value(4.4), ({ const Value t89926[] = {Value(3.0)}; call(r_42432, undefined, t89926, uint32_t(1)); }), Value(dir_42434)}; call(G.run2_381, undefined, t89925, uint32_t(5)); })); }); Value z_42436 = get(i_42430, NM(298), SITE(58565)); double m3_42437 = ({ Value t89928 = get(K_42429, NM(101), SITE(58566)); (num(t89928) / num(add(z_42436, get(K_42429, NM(409), SITE(58567))))); }); Value X_42438 = ({ const Value t89929 = K_42429; ({ const Value t89930[] = {x_42435, z_42436}; invoke(t89929, NM(419), SITE(58568), t89930, uint32_t(2)); }); });
if ((less(X_42438, Value((num(get(get(K_42429, NM(259), SITE(58569)), NM(0), SITE(58570))) - (60.0 * m3_42437))), 0) || less(X_42438, add(get(K_42429, NM(422), SITE(58571)), Value((60.0 * m3_42437))), 1))) {
return undefined;
}
Value y_42439 = ({ const Value t89931 = K_42429; ({ const Value t89932[] = {get(R3_42433, NM(537), SITE(58572)), z_42436}; invoke(t89931, NM(420), SITE(58573), t89932, uint32_t(2)); }); }); Value P14_42440 = ({ const Value t89933[] = {K_42429, X_42438, y_42439, Value(m3_42437), get(T4_42431, NM(92), SITE(58574)), Value(dir_42434)}; call(G.pen_376, undefined, t89933, uint32_t(6)); }); Value wh_42441 = ({ const Value t89934 = T4_42431; ({ const Value t89935[] = {listed({Value(224.0), Value(226.0), Value(224.0)})}; invoke(t89934, NM(366), SITE(58575), t89935, uint32_t(1)); }); });
(void)({ const double t89936 = 0.9; set(get(K_42429, NM(127), SITE(58576)), NM(147), Value(t89936), SITE(58577)); t89936; });
(void)({ const Value t89937[] = {K_42429, Value((num(X_42438) - ((dir_42434 * 25.0) * m3_42437))), y_42439, Value(m3_42437), Value(dir_42434), Value(22.0)}; call(G.wake_382, undefined, t89937, uint32_t(6)); });
(void)({ const Value t89938 = P14_42440; ({ const Value t89939[] = {listed({listed({Value((-25.0)), Value(0.0)}), listed({Value((-26.0)), Value(1.7)}), listed({Value(22.0), Value(1.9)}), listed({Value(27.0), Value(2.7)}), listed({Value(24.5), Value(0.0)})}), ({ const Value t89940 = T4_42431; ({ const Value t89941[] = {listed({Value(48.0), Value(72.0), Value(104.0)})}; invoke(t89940, NM(366), SITE(58578), t89941, uint32_t(1)); }); })}; invoke(t89938, NM(129), SITE(58579), t89939, uint32_t(2)); }); });
(void)({ const Value t89942 = P14_42440; ({ const Value t89943[] = {listed({listed({Value((-24.0)), Value(1.7)}), listed({Value((-24.0)), Value(4.4)}), listed({Value(17.0), Value(4.4)}), listed({Value(20.5), Value(1.9)})}), wh_42441}; invoke(t89942, NM(129), SITE(58580), t89943, uint32_t(2)); }); });
(void)({ const Value t89944 = P14_42440; ({ const Value t89945[] = {listed({listed({Value((-22.0)), Value(4.4)}), listed({Value((-22.0)), Value(6.9)}), listed({Value(9.0), Value(6.9)}), listed({Value(11.0), Value(4.4)})}), wh_42441}; invoke(t89944, NM(129), SITE(58581), t89945, uint32_t(2)); }); });
{ double a2_42442 = (-22.6);
for (; (a2_42442 < 16.0); (void)(a2_42442 = (a2_42442 + 2.6))) {
(void)({ const Value t89947 = P14_42440; ({ const Value t89948[] = {Value(a2_42442), Value(2.6), Value(2.0), Value(1.1), ({ const Value t89949[] = {K_42429, Value(0.1)}; call(G.pane_377, undefined, t89949, uint32_t(2)); }), Value(false)}; invoke(t89947, NM(259), SITE(58582), t89948, uint32_t(6)); }); });
} }
{ double a2_42443 = (-20.6);
for (; (a2_42443 < 8.0); (void)(a2_42443 = (a2_42443 + 2.6))) {
(void)({ const Value t89951 = P14_42440; ({ const Value t89952[] = {Value(a2_42443), Value(5.1), Value(2.0), Value(1.1), ({ const Value t89953[] = {K_42429, Value(0.1)}; call(G.pane_377, undefined, t89953, uint32_t(2)); }), Value(false)}; invoke(t89951, NM(259), SITE(58583), t89952, uint32_t(6)); }); });
} }
(void)({ const Value t89954 = P14_42440; ({ const Value t89955[] = {listed({listed({listed({Value((-22.0)), Value(7.9)}), listed({Value(9.0), Value(7.9)})}), listed({listed({Value((-24.6)), Value(1.7)}), listed({Value((-24.6)), Value(5.0)})})}), get(T4_42431, NM(92), SITE(58584)), Value(0.7)}; invoke(t89954, NM(372), SITE(58585), t89955, uint32_t(3)); }); });
{ double e_42444 = 0.0;
for (; (e_42444 < 14.0); (e_42444 = (e_42444 + 1.0))) {
if (((less(({ const Value t89957[] = {Value(10.0), Value(e_42444)}; call(r_42432, undefined, t89957, uint32_t(2)); }), Value(0.7), 0) && ({ Value t89959 = get(get(K_42429, NM(97), SITE(58586)), NM(465), SITE(58587)); less(t89959, Value((1.0 - (5.0 * num(({ const Value t89958[] = {Value(12.0), Value(e_42444)}; call(r_42432, undefined, t89958, uint32_t(2)); }))))), 1); })) && ({ Value t89961 = get(get(K_42429, NM(309), SITE(58588)), NM(293), SITE(58589)); less(t89961, Value((0.05 + (0.1 * num(({ const Value t89960[] = {Value(13.0), Value(e_42444)}; call(r_42432, undefined, t89960, uint32_t(2)); }))))), 0); }))) {
{
(void)({ Value t89967 = get(K_42429, NM(127), SITE(58591)); ({ const Value t89966 = ({ const Value t89962 = T4_42431; ({ const Value t89963[] = {({ Value t89965 = listed({listed({Value(168.0), Value(74.0), Value(52.0)}), listed({Value(70.0), Value(104.0), Value(138.0)}), listed({Value(196.0), Value(178.0), Value(120.0)}), listed({Value(92.0), Value(122.0), Value(86.0)})}); element(t89965, double(i32((num(({ const Value t89964[] = {Value(11.0), Value(e_42444)}; call(r_42432, undefined, t89964, uint32_t(2)); })) * 4.0)) | i32(0.0))); })}; invoke(t89962, NM(366), SITE(58590), t89963, uint32_t(1)); }); }); set(t89967, NM(49), t89966, SITE(58592)); t89966; }); });
(void)({ const Value t89968 = get(K_42429, NM(127), SITE(58593)); ({ const Value t89969[] = {({ const Value t89970 = P14_42440; ({ const Value t89971[] = {Value(((-20.5) + (e_42444 * 2.1)))}; invoke(t89970, NM(300), SITE(58594), t89971, uint32_t(1)); }); }), ({ const Value t89972 = P14_42440; ({ const Value t89973[] = {Value(8.0)}; invoke(t89972, NM(367), SITE(58595), t89973, uint32_t(1)); }); }), Value(Jmax(1.0, (0.5 * m3_42437))), Value(Jmax(1.2, (1.1 * m3_42437)))}; invoke(t89968, NM(73), SITE(58596), t89969, uint32_t(4)); }); });
}
}
} }
(void)({ const Value t89974 = P14_42440; ({ const Value t89975[] = {Value(10.4), Value(4.4), Value(3.4), Value(2.1), wh_42441}; invoke(t89974, NM(259), SITE(58597), t89975, uint32_t(5)); }); });
(void)({ const Value t89976[] = {K_42429, Value((num(X_42438) - (25.0 * m3_42437))), add(X_42438, Value((25.0 * m3_42437))), y_42439, Value((1.4 * m3_42437))}; call(G.mirror2_383, undefined, t89976, uint32_t(5)); });
return undefined;
}
// mirror2 10975
Value w6402(const Call& c) { Globals& G = *now_; (void)c;     Value K_42551 = c[0]; Value a2_42552 = c[1]; Value b_42553 = c[2]; Value y_42554 = c[3]; Value h4_42555 = c[4]; 
return ({ const Value t90301[] = {K_42551, Value(Jmin(num(a2_42552), num(b_42553))), Value(Jmax(num(a2_42552), num(b_42553))), y_42554, Value(Jmax(1.0, num(h4_42555))), Value(Jmax(1.0, (num(h4_42555) / 5.0)))}; call(G.mirrorPx_350, undefined, t90301, uint32_t(6)); });
}
// alphut 12557
Value w6533(const Call& c) { Globals& G = *now_; (void)c;     Value K_43295 = c[0]; Value i_43296 = c[1]; Value T4_43297 = c[2]; 
Value w_43298 = ({ const Value t92066[] = {K_43295, get(T4_43297, NM(300), SITE(59928)), add(get(T4_43297, NM(33), SITE(59929)), Value(1.0)), get(T4_43297, NM(361), SITE(59930)), get(i_43296, NM(296), SITE(59931)), get(T4_43297, NM(366), SITE(59932)), Value(less(({ const Value t92067 = T4_43297; ({ const Value t92068[] = {Value(1.0)}; invoke(t92067, NM(313), SITE(59933), t92068, uint32_t(1)); }); }), Value(0.4), 0))}; call(G.hut_462, undefined, t92066, uint32_t(7)); });
if (less(({ const Value t92069 = T4_43297; ({ const Value t92070[] = {Value(2.0)}; invoke(t92069, NM(313), SITE(59934), t92070, uint32_t(1)); }); }), Value(0.7), 0)) {
(void)({ const Value t92071[] = {K_43295, ({ Value t92073 = get(T4_43297, NM(300), SITE(59935)); add(t92073, Value(({ Value t92072 = add(w_43298, Value(5.0)); (num(t92072) * num(get(T4_43297, NM(361), SITE(59936)))); }))); }), add(get(T4_43297, NM(33), SITE(59937)), Value(1.0)), Value((num(get(T4_43297, NM(361), SITE(59938))) * 0.8)), add(get(i_43296, NM(296), SITE(59939)), Value(3.0)), get(T4_43297, NM(366), SITE(59940)), Value(less(({ const Value t92074 = T4_43297; ({ const Value t92075[] = {Value(1.0)}; invoke(t92074, NM(313), SITE(59941), t92075, uint32_t(1)); }); }), Value(0.4), 0))}; call(G.hut_462, undefined, t92071, uint32_t(7)); });
}
if (less(({ const Value t92076 = T4_43297; ({ const Value t92077[] = {Value(3.0)}; invoke(t92076, NM(313), SITE(59942), t92077, uint32_t(1)); }); }), Value(0.6), 0)) {
(void)({ const Value t92078[] = {K_43295, ({ Value t92080 = get(T4_43297, NM(300), SITE(59943)); add(t92080, Value(({ double t92079 = (num(w_43298) * 0.7); (t92079 * num(get(T4_43297, NM(361), SITE(59944)))); }))); }), Value(({ Value t92081 = get(T4_43297, NM(33), SITE(59945)); (num(t92081) - (4.6 * num(get(T4_43297, NM(361), SITE(59946))))); })), get(T4_43297, NM(361), SITE(59947)), ({ const Value t92082 = T4_43297; ({ const Value t92083[] = {Value(4.0)}; invoke(t92082, NM(313), SITE(59948), t92083, uint32_t(1)); }); })}; call(G.smoke_461, undefined, t92078, uint32_t(5)); });
}
if ((less(({ const Value t92084 = T4_43297; ({ const Value t92085[] = {Value(5.0)}; invoke(t92084, NM(313), SITE(59949), t92085, uint32_t(1)); }); }), Value(0.5), 0) && less(get(T4_43297, NM(361), SITE(59950)), Value(0.8), 1))) {
(void)({ double t92087 = ({ Value t92086 = get(T4_43297, NM(300), SITE(59951)); (num(t92086) - (2.5 * num(get(T4_43297, NM(361), SITE(59952))))); }); Value t92088 = get(T4_43297, NM(33), SITE(59953)); Value t92089 = get(T4_43297, NM(361), SITE(59954)); f326(K_43295, Value(t92087), t92088, t92089, 6.0, get(i_43296, NM(296), SITE(59955))); });
}
return undefined;
}
// H5 12622
Value f6540(Value Q_43343, Value K_43316, Value i_43317) { 
return ({ const Value t92225 = get(K_43316, NM(287), SITE(60047)); ({ const Value t92226[] = {Q_43343, Value((num(get(i_43317, NM(298), SITE(60048))) - 3.0))}; invoke(t92225, NM(6), SITE(60049), t92226, uint32_t(2)); }); });
}
Value w6540(const Call& c) { (void)c; const Value K_43316 = c.fn->held_()[0]; const Value i_43317 = c.fn->held_()[1]; return Value(f6540(c[0], K_43316, i_43317)); }
// foot7 12654
double f6544(double X_43378, Value K_43348, Value z_43356) { 
return (num(({ const Value t92352 = get(K_43348, NM(287), SITE(60147)); ({ const Value t92353[] = {Value(X_43378), z_43356}; invoke(t92352, NM(6), SITE(60148), t92353, uint32_t(2)); }); })) - 1.0);
}
// rim4 12818
Value f6567(Value q2_43517, double d_43518, double n3_43504, Value c2_43492, Value X_43496, double w_43500, Value m3_43495, Value y_43497) { 
{ double e_43519 = 0.0;
for (; (e_43519 <= n3_43504); (e_43519 = (e_43519 + 1.0))) {
{
double u_43520 = (((((d_43518 > 0.0) ? e_43519 : (n3_43504 - e_43519)) / n3_43504) * 2.0) - 1.0);
(void)({ const Value t92739 = c2_43492; ({ const Value t92740[] = {add(X_43496, Value(((u_43520 * w_43500) * num(m3_43495)))), Value((num(y_43497) - (num(({ const Value t92741[] = {Value(u_43520)}; call(q2_43517, undefined, t92741, uint32_t(1)); })) * num(m3_43495))))}; invoke(t92739, NM(62), SITE(60409), t92740, uint32_t(2)); }); });
}
} }
return undefined;
}
// snowman 13444
Value w6598(const Call& c) { Globals& G = *now_; (void)c;     Value K_43747 = c[0]; Value q2_43748 = c[1]; Value T4_43749 = c[2]; 
const Value t93402 = K_43747; needObject(t93402); Value c2_43750 = get(t93402, NM(127), SITE(60910)); Value css11_43751 = get(t93402, NM(359), SITE(60911)); Value L2_43752 = get(t93402, NM(97), SITE(60912)); const Value t93403 = T4_43749; needObject(t93403); Value x_43753 = get(t93403, NM(0), SITE(60913)); Value y_43754 = get(t93403, NM(33), SITE(60914)); Value m3_43755 = get(t93403, NM(361), SITE(60915));
(void)({ const Value t93404 = T4_43749; ({ const Value t93405[] = {x_43753, y_43754, Value(0.7)}; invoke(t93404, NM(82), SITE(60916), t93405, uint32_t(3)); }); });
(void)({ const Value t93409 = ({ const Value t93406[] = {({ const Value t93407 = K_43747; ({ const Value t93408[] = {get(L2_43752, NM(287), SITE(60917)), listed({Value(226.0), Value(232.0), Value(238.0)}), Value((0.22 + (0.7 * num(get(L2_43752, NM(389), SITE(60918))))))}; invoke(t93407, NM(360), SITE(60919), t93408, uint32_t(3)); }); })}; call(css11_43751, undefined, t93406, uint32_t(1)); }); set(c2_43750, NM(49), t93409, SITE(60920)); t93409; });
(void)({ const Value t93410 = get(T4_43749, NM(365), SITE(60921)); set(c2_43750, NM(146), t93410, SITE(60922)); t93410; });
(void)({ const double t93411 = 0.9; set(c2_43750, NM(147), Value(t93411), SITE(60923)); t93411; });
for (Walk t93412(listed({listed({Value(0.5), Value(0.55)}), listed({Value(1.25), Value(0.4)}), listed({Value(1.82), Value(0.27)})})); t93412.next();) { const Value t93413 = listOf(t93412.now()); Value b_43756 = element(t93413, 0.0); Value r_43757 = element(t93413, 1.0);
{
(void)({ const Value t93414 = c2_43750; invoke(t93414, NM(148), SITE(60924), nullptr, uint32_t(0)); });
(void)({ const Value t93415 = c2_43750; ({ const Value t93416[] = {x_43753, Value((num(y_43754) - (num(b_43756) * num(m3_43755)))), Value((num(r_43757) * num(m3_43755))), Value(0.0), Value(G.TAU12_450)}; invoke(t93415, NM(162), SITE(60925), t93416, uint32_t(5)); }); });
(void)({ const Value t93417 = c2_43750; invoke(t93417, NM(74), SITE(60926), nullptr, uint32_t(0)); });
(void)({ const Value t93418 = c2_43750; invoke(t93418, NM(150), SITE(60927), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t93421 = ({ const Value t93419 = T4_43749; ({ const Value t93420[] = {listed({Value(220.0), Value(116.0), Value(40.0)})}; invoke(t93419, NM(74), SITE(60928), t93420, uint32_t(1)); }); }); set(c2_43750, NM(49), t93421, SITE(60929)); t93421; });
(void)({ const Value t93422 = c2_43750; invoke(t93422, NM(148), SITE(60930), nullptr, uint32_t(0)); });
(void)({ const Value t93423 = c2_43750; ({ const Value t93424[] = {x_43753, Value((num(y_43754) - (1.86 * num(m3_43755))))}; invoke(t93423, NM(149), SITE(60931), t93424, uint32_t(2)); }); });
(void)({ const Value t93425 = c2_43750; ({ const Value t93426[] = {add(x_43753, Value((0.38 * num(m3_43755)))), Value((num(y_43754) - (1.8 * num(m3_43755))))}; invoke(t93425, NM(62), SITE(60932), t93426, uint32_t(2)); }); });
(void)({ const Value t93427 = c2_43750; ({ const Value t93428[] = {x_43753, Value((num(y_43754) - (1.77 * num(m3_43755))))}; invoke(t93427, NM(62), SITE(60933), t93428, uint32_t(2)); }); });
(void)({ const Value t93429 = c2_43750; invoke(t93429, NM(74), SITE(60934), nullptr, uint32_t(0)); });
(void)({ const Value t93430 = TX(424); set(c2_43750, NM(49), t93430, SITE(60935)); t93430; });
(void)({ const Value t93431 = c2_43750; ({ const Value t93432[] = {Value((num(x_43753) - (0.28 * num(m3_43755)))), Value((num(y_43754) - (2.14 * num(m3_43755)))), Value((0.56 * num(m3_43755))), Value((0.08 * num(m3_43755)))}; invoke(t93431, NM(73), SITE(60936), t93432, uint32_t(4)); }); });
(void)({ const Value t93433 = c2_43750; ({ const Value t93434[] = {Value((num(x_43753) - (0.2 * num(m3_43755)))), Value((num(y_43754) - (2.5 * num(m3_43755)))), Value((0.4 * num(m3_43755))), Value((0.38 * num(m3_43755)))}; invoke(t93433, NM(73), SITE(60937), t93434, uint32_t(4)); }); });
for (Walk t93435(listed({Value(1.15), Value(1.38)})); t93435.next();) { Value b_43758 = t93435.now();
(void)({ const Value t93436 = c2_43750; ({ const Value t93437[] = {add(x_43753, Value((0.02 * num(m3_43755)))), Value((num(y_43754) - (num(b_43758) * num(m3_43755)))), Value(1.5), Value(1.5)}; invoke(t93436, NM(73), SITE(60938), t93437, uint32_t(4)); }); });
}
if (less(get(get(K_43747, NM(97), SITE(60939)), NM(465), SITE(60940)), Value((-2.0)), 1)) {
{
(void)({ const Value t93438 = K_43747; ({ const Value t93439[] = {add(get(q2_43748, NM(283), SITE(60941)), Value(1.6)), get(q2_43748, NM(298), SITE(60942)), ({ const Value t93440[] = {K_43747, get(q2_43748, NM(302), SITE(60943)), made(SHAPE(7), {TX(640), Value((-1.0))})}; call(G.kid_468, undefined, t93440, uint32_t(3)); })}; invoke(t93438, NM(312), SITE(60944), t93439, uint32_t(3)); }); });
(void)({ const Value t93441 = K_43747; ({ const Value t93442[] = {Value((num(get(q2_43748, NM(283), SITE(60945))) - 1.5)), get(q2_43748, NM(298), SITE(60946)), ({ const Value t93443[] = {K_43747, add(get(q2_43748, NM(302), SITE(60947)), Value(1.0)), made(SHAPE(7), {TX(970), Value(1.0)})}; call(G.kid_468, undefined, t93443, uint32_t(3)); })}; invoke(t93441, NM(312), SITE(60948), t93442, uint32_t(3)); }); });
}
}
return undefined;
}
// tourers 13841
Value w6620(const Call& c) { Globals& G = *now_; (void)c;     Value K_43928 = c[0]; Value q2_43929 = c[1]; Value T4_43930 = c[2]; 
const Value t94118 = K_43928; needObject(t94118); Value c2_43931 = get(t94118, NM(127), SITE(61467));
{ double j_43932 = 0.0;
for (; (j_43932 < 4.0); (j_43932 = (j_43932 + 1.0))) {
{
Value a2_43933 = ({ const Value t94120[] = {K_43928, Value(0.0), Value(60.0), Value(0.8), Value((num(({ const Value t94121 = T4_43930; ({ const Value t94122[] = {Value(1.0)}; invoke(t94121, NM(313), SITE(61468), t94122, uint32_t(1)); }); })) * 2.0))}; call(G.loop_460, undefined, t94120, uint32_t(5)); }); double X_43934 = ({ Value t94125 = ({ Value t94123 = get(q2_43929, NM(283), SITE(61469)); add(t94123, get(a2_43933, NM(0), SITE(61470))); }); (num(t94125) - (({ Value t94124 = get(a2_43933, NM(121), SITE(61471)); (num(t94124) * j_43932); }) * 3.4)); }); const Value t94128 = listOf(({ const Value t94126 = T4_43930; ({ const Value t94127[] = {Value(X_43934)}; invoke(t94126, NM(6), SITE(61472), t94127, uint32_t(1)); }); })); Value x_43935 = element(t94128, 0.0); Value y_43936 = element(t94128, 1.0);
(void)({ const Value t94129 = K_43928; ({ const Value t94130[] = {Value(X_43934), get(q2_43929, NM(298), SITE(61473)), ({ Obj* t94131 = object(7); copyInto(t94131, ({ const Value t94132 = K_43928; ({ const Value t94133[] = {({ Value t94134 = get(q2_43929, NM(302), SITE(61474)); add(t94134, Value(j_43932)); })}; invoke(t94132, NM(466), SITE(61475), t94133, uint32_t(1)); }); })); t94131->put(NM(93), Value(({ double t94135 = (num(get(a2_43933, NM(1212), SITE(61476))) * 4.0); (t94135 + j_43932); }))); t94131->put(NM(121), get(a2_43933, NM(121), SITE(61477))); t94131->put(NM(10), TX(634)); t94131->put(NM(183), Value(3.0)); t94131->put(NM(168), ({ Value t94136 = G.HATS_467; element(t94136, j_43932); })); t94131->put(NM(137), TX(115)); Value{t94131}; })}; invoke(t94129, NM(312), SITE(61478), t94130, uint32_t(3)); }); });
(void)({ const Value t94139 = ({ const Value t94137 = T4_43930; ({ const Value t94138[] = {listed({Value(60.0), Value(66.0), Value(74.0)})}; invoke(t94137, NM(74), SITE(61479), t94138, uint32_t(1)); }); }); set(c2_43931, NM(146), t94139, SITE(61480)); t94139; });
(void)({ const double t94140 = 1.0; set(c2_43931, NM(147), Value(t94140), SITE(61481)); t94140; });
(void)({ const Value t94141 = c2_43931; invoke(t94141, NM(148), SITE(61482), nullptr, uint32_t(0)); });
(void)({ const Value t94142 = c2_43931; ({ const Value t94143[] = {Value((num(x_43935) - (0.85 * num(get(T4_43930, NM(361), SITE(61483)))))), add(y_43936, Value(0.4))}; invoke(t94142, NM(149), SITE(61484), t94143, uint32_t(2)); }); });
(void)({ const Value t94144 = c2_43931; ({ const Value t94145[] = {add(x_43935, Value((0.85 * num(get(T4_43930, NM(361), SITE(61485)))))), add(y_43936, Value(0.4))}; invoke(t94144, NM(62), SITE(61486), t94145, uint32_t(2)); }); });
(void)({ const Value t94146 = c2_43931; invoke(t94146, NM(150), SITE(61487), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// race 13884
Value w6623(const Call& c) { (void)c;     Value K_43957 = c[0]; Value q2_43958 = c[1]; Value T4_43959 = c[2]; 
{ double j_43960 = 0.0;
for (; (j_43960 < 9.0); (j_43960 = (j_43960 + 1.0))) {
(void)({ const Value t94203 = K_43957; ({ const Value t94204[] = {({ Value t94205 = get(q2_43958, NM(283), SITE(61536)); add(t94205, Value(((j_43960 - 4.0) * 1.5))); }), get(q2_43958, NM(298), SITE(61537)), ({ Obj* t94206 = object(4); copyInto(t94206, ({ const Value t94207 = K_43957; ({ const Value t94208[] = {({ Value t94209 = get(q2_43958, NM(302), SITE(61538)); add(t94209, Value(j_43960)); })}; invoke(t94207, NM(466), SITE(61539), t94208, uint32_t(1)); }); })); t94206->put(NM(94), ((Jmod(({ double t94215 = ({ Value t94212 = get(K_43957, NM(90), SITE(61540)); (num(t94212) * (1.0 + (0.6 * num(({ const Value t94210 = T4_43959; ({ const Value t94211[] = {Value((40.0 + j_43960))}; invoke(t94210, NM(313), SITE(61541), t94211, uint32_t(1)); }); }))))); }); (t94215 + (9.0 * num(({ const Value t94213 = T4_43959; ({ const Value t94214[] = {Value((50.0 + j_43960))}; invoke(t94213, NM(313), SITE(61542), t94214, uint32_t(1)); }); })))); }), 2.0) < 1.2) ? TX(970) : TX(208))); t94206->put(NM(121), Value((truthy(double(i32(j_43960) & i32(1.0))) ? 1.0 : (-1.0)))); t94206->put(NM(88), Value(((Jmod(j_43960, 4.0) == 2.0) ? 0.68 : 1.0))); Value{t94206}; })}; invoke(t94203, NM(312), SITE(61543), t94204, uint32_t(3)); }); });
} }
(void)({ Value t94217 = ({ Value t94216 = get(T4_43959, NM(0), SITE(61544)); add(t94216, Value((7.0 * num(get(T4_43959, NM(361), SITE(61545)))))); }); Value t94218 = get(T4_43959, NM(33), SITE(61546)); f326(K_43957, t94217, t94218, get(T4_43959, NM(361), SITE(61547)), 3.0, Value(1.0)); });
(void)({ double t94220 = ({ Value t94219 = get(T4_43959, NM(0), SITE(61548)); (num(t94219) - (8.0 * num(get(T4_43959, NM(361), SITE(61549))))); }); Value t94221 = get(T4_43959, NM(33), SITE(61550)); f326(K_43957, Value(t94220), t94221, get(T4_43959, NM(361), SITE(61551)), 3.0, Value(2.0)); });
return undefined;
}
// fairycastle 14590
Value w6662(const Call& c) { Globals& G = *now_; (void)c;     Value K_44308 = c[0]; Value i_44309 = c[1]; Value T4_44310 = c[2]; 
Value B8_44311 = f228(K_44308, T4_44310, made(SHAPE(1191), {Value(1.25)}));
(void)({ const Value t95234[] = {K_44308, B8_44311, Value(190.0), Value(44.0), get(i_44309, NM(296), SITE(62192))}; call(G.skirt_478, undefined, t95234, uint32_t(5)); });
Value P14_44312 = f228(K_44308, T4_44310, made(SHAPE(1195), {Value(1.25), Value(44.0), Value((less(({ const Value t95235 = T4_44310; ({ const Value t95236[] = {Value(1.0)}; invoke(t95235, NM(313), SITE(62193), t95236, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})); Value w_44313 = listed({Value(222.0), Value(220.0), Value(212.0)}); Value s2_44314 = listed({Value(92.0), Value(108.0), Value(132.0)});
(void)({ const Value t95237 = P14_44312; ({ const Value t95238[] = {listed({listed({Value((-88.0)), Value((-30.0))}), listed({Value((-60.0)), Value(4.0)}), listed({Value((-52.0)), Value(19.0)}), listed({Value((-40.0)), Value(24.0)}), listed({Value(44.0), Value(26.0)}), listed({Value(56.0), Value(12.0)}), listed({Value(70.0), Value((-2.0))}), listed({Value(96.0), Value((-32.0))})}), listed({Value(126.0), Value(122.0), Value(112.0)})}; invoke(t95237, NM(129), SITE(62194), t95238, uint32_t(2)); }); });
(void)({ const Value t95239 = P14_44312; ({ const Value t95240[] = {listed({listed({Value(20.0), Value(25.0)}), listed({Value(44.0), Value(26.0)}), listed({Value(56.0), Value(12.0)}), listed({Value(96.0), Value((-32.0))}), listed({Value(30.0), Value((-20.0))})}), Value(0.16)}; invoke(t95239, NM(376), SITE(62195), t95240, uint32_t(2)); }); });
for (Walk t95241(listed({listed({Value((-66.0)), Value(14.0)}), listed({Value((-56.0)), Value(18.0)}), listed({Value(62.0), Value(15.0)}), listed({Value(74.0), Value(13.0)})})); t95241.next();) { const Value t95242 = listOf(t95241.now()); Value a2_44321 = element(t95242, 0.0); Value h4_44322 = element(t95242, 1.0);
(void)({ const Value t95243 = P14_44312; ({ const Value t95244[] = {a2_44321, Value((less(a2_44321, Value(0.0), 0) ? (-2.0) : (-8.0))), h4_44322, TX(246), Value(double(i32(num(a2_44321)) & i32(3.0)))}; invoke(t95243, NM(387), SITE(62196), t95244, uint32_t(5)); }); });
}
(void)({ const Value t95245 = P14_44312; ({ const Value t95246[] = {Value((-18.0)), Value(24.0), Value(44.0), Value(27.0), w_44313}; invoke(t95245, NM(259), SITE(62197), t95246, uint32_t(5)); }); });
(void)({ const Value t95247 = P14_44312; ({ const Value t95248[] = {listed({listed({Value((-19.0)), Value(51.0)}), listed({Value((-14.0)), Value(62.0)}), listed({Value(22.0), Value(62.0)}), listed({Value(27.0), Value(51.0)})}), ({ const Value t95249 = P14_44312; ({ const Value t95250[] = {s2_44314}; invoke(t95249, NM(375), SITE(62198), t95250, uint32_t(1)); }); })}; invoke(t95247, NM(129), SITE(62199), t95248, uint32_t(2)); }); });
(void)({ const Value t95251 = P14_44312; ({ const Value t95252[] = {Value((-15.0)), Value(28.0), Value(9.0), Value(4.0), Value(4.4), Value(5.4), Value(1.8), Value(3.0), get(i_44309, NM(296), SITE(62200)), made(SHAPE(525), {Value(1.0), Value(0.7)})}; invoke(t95251, NM(380), SITE(62201), t95252, uint32_t(10)); }); });
(void)({ const Value t95253 = P14_44312; ({ const Value t95254[] = {Value((-44.0)), Value(22.0), Value(17.0), Value(13.0), listed({Value(176.0), Value(92.0), Value(72.0)})}; invoke(t95253, NM(259), SITE(62202), t95254, uint32_t(5)); }); });
(void)({ const Value t95255 = P14_44312; ({ const Value t95256[] = {listed({listed({Value((-45.0)), Value(35.0)}), listed({Value((-35.5)), Value(42.0)}), listed({Value((-26.0)), Value(35.0)})}), ({ const Value t95257 = P14_44312; ({ const Value t95258[] = {s2_44314}; invoke(t95257, NM(375), SITE(62203), t95258, uint32_t(1)); }); })}; invoke(t95255, NM(129), SITE(62204), t95256, uint32_t(2)); }); });
(void)f6663((-28.0), 24.0, 8.6, 50.0, 17.0, P14_44312, w_44313, s2_44314);
(void)f6663(24.0, 24.0, 7.0, 31.0, 13.0, P14_44312, w_44313, s2_44314);
(void)f6663((-46.6), 22.0, 4.4, 17.0, 7.0, P14_44312, w_44313, s2_44314);
(void)f6663((-29.0), 22.0, 4.0, 16.0, 7.0, P14_44312, w_44313, s2_44314);
(void)f6663((-3.0), 48.0, 4.0, 17.0, 9.0, P14_44312, w_44313, s2_44314);
(void)({ const Value t95259 = P14_44312; ({ const Value t95260[] = {Value((-28.0)), Value(22.0), Value(11.0), Value(10.0), w_44313}; invoke(t95259, NM(259), SITE(62205), t95260, uint32_t(5)); }); });
(void)({ const Value t95261 = P14_44312; ({ const Value t95262[] = {listed({listed({Value((-46.0)), Value(22.0)}), listed({Value((-46.0)), Value(36.0)}), listed({Value((-28.0)), Value(40.0)}), listed({Value((-28.0)), Value(74.0)}), listed({Value((-19.0)), Value(74.0)}), listed({Value((-19.0)), Value(56.0)}), listed({Value(31.0), Value(56.0)}), listed({Value(31.0), Value(24.0)})}), Value(0.4), Value(0.1)}; invoke(t95261, NM(378), SITE(62206), t95262, uint32_t(3)); }); });
return undefined;
}
// panels 14676
Value w6666(const Call& c) { Globals& G = *now_; (void)c;     Value K_44355 = c[0]; Value i_44356 = c[1]; Value T4_44357 = c[2]; 
double n3_44358 = 3.0; Value C3_44359 = listed({listed({Value(212.0), Value(206.0), Value(192.0)}), listed({Value(206.0), Value(178.0), Value(142.0)}), listed({Value(180.0), Value(194.0), Value(188.0)}), listed({Value(214.0), Value(196.0), Value(150.0)}), listed({Value(196.0), Value(164.0), Value(150.0)})});
{ double e_44360 = 0.0;
for (; (e_44360 < n3_44358); (e_44360 = (e_44360 + 1.0))) {
{
Value h4_44361 = ({ Value t95407 = listed({Value(17.0), Value(31.0), Value(31.0), Value(17.0)}); element(t95407, double(i32((num(({ const Value t95405 = T4_44357; ({ const Value t95406[] = {Value(1.0), Value(e_44360)}; invoke(t95405, NM(313), SITE(62284), t95406, uint32_t(2)); }); })) * 4.0)) | i32(0.0))); }); double w_44362 = (34.0 + (22.0 * num(({ const Value t95408 = T4_44357; ({ const Value t95409[] = {Value(2.0), Value(e_44360)}; invoke(t95408, NM(313), SITE(62285), t95409, uint32_t(2)); }); })))); Value P14_44363 = f228(K_44355, T4_44357, made(SHAPE(1189), {Value(({ double t95412 = ((e_44360 - (n3_44358 / 2.0)) * 66.0); (t95412 + (6.0 * num(({ const Value t95410 = T4_44357; ({ const Value t95411[] = {Value(3.0), Value(e_44360)}; invoke(t95410, NM(313), SITE(62286), t95411, uint32_t(2)); }); })))); })), Value(1.0)})); double f3_44364 = Jround((num(h4_44361) / 2.8)); double nx_44365 = Jround((w_44362 / 3.0));
(void)({ const Value t95413 = P14_44363; ({ const Value t95414[] = {Value(0.0), Value((-0.4)), Value(w_44362), add(h4_44361, Value(0.4)), element(C3_44359, Jmod(double(i32(({ double t95417 = (num(({ const Value t95415 = T4_44357; ({ const Value t95416[] = {Value(4.0)}; invoke(t95415, NM(313), SITE(62287), t95416, uint32_t(1)); }); })) * 5.0); (t95417 + e_44360); })) | i32(0.0)), 5.0))}; invoke(t95413, NM(259), SITE(62288), t95414, uint32_t(5)); }); });
(void)({ const Value t95418 = P14_44363; ({ const Value t95419[] = {Value((w_44362 - 6.0)), Value((-0.4)), Value(6.0), add(h4_44361, Value(0.4)), element(C3_44359, Jmod(double(i32((({ double t95422 = (num(({ const Value t95420 = T4_44357; ({ const Value t95421[] = {Value(4.0)}; invoke(t95420, NM(313), SITE(62289), t95421, uint32_t(1)); }); })) * 5.0); (t95422 + e_44360); }) + 2.0)) | i32(0.0)), 5.0))}; invoke(t95418, NM(259), SITE(62290), t95419, uint32_t(5)); }); });
(void)({ const Value t95423 = P14_44363; ({ const Value t95424[] = {Value(1.0), Value(1.0), Value((nx_44365 - 2.0)), Value(f3_44364), Value(3.0), Value(2.8), Value(1.6), Value(1.4), ({ Value t95425 = get(i_44356, NM(296), SITE(62291)); add(t95425, Value((e_44360 * 3.0))); })}; invoke(t95423, NM(380), SITE(62292), t95424, uint32_t(9)); }); });
if (less(get(T4_44357, NM(361), SITE(62293)), Value(0.9), 1)) {
{
Value l_44366 = Value(array());
{ double q2_44367 = 1.0;
for (; (q2_44367 < f3_44364); (q2_44367 = (q2_44367 + 1.0))) {
(void)({ const Value t95427 = l_44366; ({ const Value t95428[] = {listed({listed({Value(0.0), Value((q2_44367 * 2.8))}), listed({Value(w_44362), Value((q2_44367 * 2.8))})})}; invoke(t95427, NM(5), SITE(62294), t95428, uint32_t(1)); }); });
} }
(void)({ const Value t95429 = P14_44363; ({ const Value t95430[] = {l_44366, ({ const Value t95431 = K_44355; ({ const Value t95432[] = {G.BLACK2_341, Value(0.16)}; invoke(t95431, NM(359), SITE(62295), t95432, uint32_t(2)); }); }), Value(0.6)}; invoke(t95429, NM(372), SITE(62296), t95430, uint32_t(3)); }); });
{ double q2_44368 = 0.0;
for (; (q2_44368 < f3_44364); (q2_44368 = (q2_44368 + 1.0))) {
{ double u_44369 = 0.0;
for (; (u_44369 < 3.0); (u_44369 = (u_44369 + 1.0))) {
(void)({ const Value t95435 = P14_44363; ({ const Value t95436[] = {Value((w_44362 * (0.12 + (u_44369 * 0.26)))), Value((0.5 + (q2_44368 * 2.8))), Value(3.2), Value(1.0), ({ Value t95439 = listed({listed({Value(196.0), Value(118.0), Value(84.0)}), listed({Value(226.0), Value(222.0), Value(210.0)}), listed({Value(116.0), Value(150.0), Value(146.0)})}); element(t95439, double(i32((num(({ const Value t95437 = T4_44357; ({ const Value t95438[] = {Value(5.0)}; invoke(t95437, NM(313), SITE(62297), t95438, uint32_t(1)); }); })) * 3.0)) | i32(0.0))); }), Value(false)}; invoke(t95435, NM(259), SITE(62298), t95436, uint32_t(6)); }); });
} }
} }
}
}
(void)({ const Value t95440 = P14_44363; ({ const Value t95441[] = {Value((w_44362 * 0.4)), h4_44361, Value(5.0), Value(2.4), listed({Value(150.0), Value(148.0), Value(142.0)})}; invoke(t95440, NM(259), SITE(62299), t95441, uint32_t(5)); }); });
(void)({ const Value t95442 = P14_44363; ({ const Value t95443[] = {Value((w_44362 * 0.3)), Value(0.0), Value(2.4), Value(2.4), listed({Value(84.0), Value(92.0), Value(96.0)})}; invoke(t95442, NM(259), SITE(62300), t95443, uint32_t(5)); }); });
(void)({ const Value t95444 = P14_44363; ({ const Value t95445[] = {Value((-9.0)), Value(0.0), Value((11.0 + (5.0 * num(({ const Value t95446 = T4_44357; ({ const Value t95447[] = {Value(6.0), Value(e_44360)}; invoke(t95446, NM(313), SITE(62301), t95447, uint32_t(2)); }); }))))), TX(51), Value((e_44360 + 1.0))}; invoke(t95444, NM(387), SITE(62302), t95445, uint32_t(5)); }); });
(void)({ const Value t95448 = P14_44363; ({ const Value t95449[] = {Value((-15.0)), Value(0.0), Value(8.0), TX(51), Value((e_44360 + 3.0))}; invoke(t95448, NM(387), SITE(62303), t95449, uint32_t(5)); }); });
}
} }
return undefined;
}
// wood 15660
Value w6746(const Call& c) { Globals& G = *now_; (void)c;     Value P14_44997 = c[0]; Value r_44998 = c[1]; Value s2_44999 = c[2]; 
{ double e_45000 = 0.0;
for (; (e_45000 < 9.0); (e_45000 = (e_45000 + 1.0))) {
(void)({ const Value t97210 = P14_44997; ({ const Value t97211[] = {Value(({ double t97213 = ((-40.0) + (e_45000 * 10.0)); (t97213 + (4.0 * num(({ const Value t97212[] = {s2_44999, Value(e_45000)}; call(G.hash_28, undefined, t97212, uint32_t(2)); })))); })), Value((-1.0)), Value((11.0 + (7.0 * num(({ const Value t97214[] = {s2_44999, Value(e_45000), Value(1.0)}; call(G.hash_28, undefined, t97214, uint32_t(3)); }))))), (less(({ const Value t97215[] = {s2_44999, Value(e_45000), Value(2.0)}; call(G.hash_28, undefined, t97215, uint32_t(3)); }), Value(0.7), 0) ? TX(51) : TX(6078)), Value(e_45000)}; invoke(t97210, NM(387), SITE(63327), t97211, uint32_t(5)); }); });
} }
return undefined;
}
// busker 17129
Value w6863(const Call& c) { Globals& G = *now_; (void)c;     Value K_45523 = c[0]; Value q2_45524 = c[1]; Value T4_45525 = c[2]; 
if (!truthy(({ const Value t98370[] = {K_45523}; call(G.out_539, undefined, t98370, uint32_t(1)); }))) {
return undefined;
}
Value P14_45526 = f228(K_45523, T4_45525, undefined); double t_45527 = (num(get(K_45523, NM(90), SITE(64094))) * 5.0);
(void)({ const Value t98371[] = {K_45523, q2_45524, Value(0.0), made(SHAPE(1212), {TX(670), Value(1.0), Value(2.0), TX(6117)})}; call(G.one2_541, undefined, t98371, uint32_t(4)); });
(void)({ const Value t98372 = P14_45526; ({ const Value t98373[] = {Value(0.28), Value(1.02), Value(0.28), Value(0.2), listed({Value(176.0), Value(118.0), Value(62.0)})}; invoke(t98372, NM(374), SITE(64095), t98373, uint32_t(5)); }); });
(void)({ const Value t98374 = P14_45526; ({ const Value t98375[] = {listed({listed({listed({Value(0.35), Value(1.05)}), listed({Value((-0.55)), Value((1.4 + (0.02 * std::sin(t_45527))))})})}), listed({Value(110.0), Value(78.0), Value(52.0)}), Value(1.6)}; invoke(t98374, NM(372), SITE(64096), t98375, uint32_t(3)); }); });
(void)({ const Value t98376 = P14_45526; ({ const Value t98377[] = {Value(1.3), Value(0.06), Value(0.24), Value(0.08), listed({Value(60.0), Value(50.0), Value(44.0)})}; invoke(t98376, NM(374), SITE(64097), t98377, uint32_t(5)); }); });
{ double e_45528 = 0.0;
for (; (e_45528 < 5.0); (e_45528 = (e_45528 + 1.0))) {
(void)({ const Value t98379[] = {K_45523, q2_45524, Value((2.6 + (e_45528 * 0.85))), made(SHAPE(1209), {Value((-1.0)), ((e_45528 == 2.0) ? TX(970) : TX(208))}), Value((e_45528 + 1.0))}; call(G.one2_541, undefined, t98379, uint32_t(5)); });
} }
(void)({ const Value t98380 = K_45523; ({ const Value t98381[] = {add(get(q2_45524, NM(283), SITE(64098)), Value(2.0)), get(q2_45524, NM(298), SITE(64099)), ({ const Value t98382[] = {K_45523, add(get(q2_45524, NM(302), SITE(64100)), Value(9.0)), made(SHAPE(173), {Value((-1.0))})}; call(G.kids_349, undefined, t98382, uint32_t(3)); })}; invoke(t98380, NM(312), SITE(64101), t98381, uint32_t(3)); }); });
return undefined;
}
// function 17438
Value w6891(const Call& c) { Globals& G = *now_; (void)c;   const Value g_45703 = c.fn->held_()[0]; const Value late_45700 = c.fn->held_()[1]; const Value b_45702 = c.fn->held_()[2]; const double on13_45699 = num(c.fn->held_()[3]);  Value v_45704 = c[0]; Value q2_45705 = c[1]; 
return ({ const Value t98952[] = {({ const Value t98953[] = {v_45704, element(g_45703, q2_45705), Value((0.6 * num(late_45700)))}; call(G.mix_25, undefined, t98953, uint32_t(3)); }), element(b_45702, q2_45705), Value(on13_45699)}; call(G.mix_25, undefined, t98952, uint32_t(3)); });
}
// far6 20393
double f7030(Value o_46192) { Globals& G = *now_; 
return (truthy(get(o_46192, NM(679), SITE(65576))) ? G.WAIL_664 : G.RANGE_663);
}
// step 20519
Value w7052(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_46261 = c[0]; Value s2_46262 = c[1]; Value v_46263 = c[2]; Value q2_46264 = c[3]; Value N8_46265 = c[4]; Value st4_46266 = c[5]; Value here3_46267 = c[6]; 
Value T4_46268 = get(self, NM(807), SITE(65717)); Value l_46269 = get(T4_46268, NM(330), SITE(65718)); Value time_46270 = get(T4_46268, NM(90), SITE(65719));
(void)({ const Value t100304 = s2_46262; set(T4_46268, NM(283), t100304, SITE(65720)); t100304; });
(void)({ const Value t100305 = v_46263; set(T4_46268, NM(321), t100305, SITE(65721)); t100305; });
(void)({ const double t100306 = 1.0; set(T4_46268, NM(121), Value(t100306), SITE(65722)); t100306; });
(void)({ const Value t100307 = q2_46264; set(T4_46268, NM(659), t100307, SITE(65723)); t100307; });
(void)({ const Value t100308 = get(T4_46268, NM(901), SITE(65724)); set(T4_46268, NM(6), t100308, SITE(65725)); t100308; });
Value was_46271 = get(self, NM(2542), SITE(65726));
(void)({ const Value t100309 = null; set(self, NM(2542), t100309, SITE(65727)); t100309; });
for (Walk t100310(l_46269); t100310.next();) { Value o_46274 = t100310.now();
if (less(get(o_46274, NM(2543), SITE(65728)), Value(0.0), 1)) {
(void)({ const Value t100311 = o_46274; const Value t100313 = get(t100311, NM(2543), SITE(65729)); const double t100314 = (num(t100313) - num(dt_46261)); set(t100311, NM(2543), Value(t100314), SITE(65730)); t100314; });
} else {
if (({ Value t100315 = get(o_46274, NM(1900), SITE(65731)); !equal(t100315, ({ 0.0; undefined; })); })) {
{
(void)({ const Value t100316 = ({ 0.0; undefined; }); set(o_46274, NM(1900), t100316, SITE(65732)); t100316; });
(void)({ const bool t100317 = false; set(o_46274, NM(1000), Value(t100317), SITE(65733)); t100317; });
}
}
}
}
bool open10_46272 = ((((((equal(N8_46265, Value(1.0)) && !truthy(get(here3_46267, NM(290), SITE(65734)))) && !truthy(get(here3_46267, NM(569), SITE(65735)))) && !truthy(get(st4_46266, NM(829), SITE(65736)))) && less(v_46263, Value(13.0), 1)) && !truthy(get(get(T4_46268, NM(638), SITE(65737)), NM(2527), SITE(65738)))) && !truthy(lengthOf(get(T4_46268, NM(2544), SITE(65739)), SITE(65740))));
if (equal(get(self, NM(609), SITE(65741)), null)) {
{
(void)({ const double t100322 = ({ Value t100321 = ({ const Value t100318 = self; ({ const Value t100319[] = {st4_46266}; invoke(t100318, NM(426), SITE(65742), t100319, uint32_t(1)); }); }); (num(t100321) * (0.3 + (0.7 * num(({ const Value t100320 = self; invoke(t100320, NM(1282), SITE(65743), nullptr, uint32_t(0)); }))))); }); set(self, NM(609), Value(t100322), SITE(65744)); t100322; });
(void)({ const Value t100325 = ({ const Value t100323 = self; ({ const Value t100324[] = {st4_46266, Value(2.2)}; invoke(t100323, NM(426), SITE(65745), t100324, uint32_t(2)); }); }); set(self, NM(1411), t100325, SITE(65746)); t100325; });
}
}
if ((open10_46272 && less(get(T4_46268, NM(900), SITE(65747)), Value(0.02), 1))) {
{
(void)({ const Value t100326 = self; const Value t100328 = get(t100326, NM(609), SITE(65748)); const double t100329 = (num(t100328) - num(dt_46261)); set(t100326, NM(609), Value(t100329), SITE(65749)); t100329; });
(void)({ const Value t100330 = self; const Value t100332 = get(t100330, NM(1411), SITE(65750)); const double t100333 = (num(t100332) - num(dt_46261)); set(t100330, NM(1411), Value(t100333), SITE(65751)); t100333; });
}
}
if (((equal(N8_46265, Value(1.0)) && !truthy(get(st4_46266, NM(829), SITE(65752)))) && !truthy(get(get(T4_46268, NM(657), SITE(65753)), NM(84), SITE(65754))))) {
(void)({ const Value t100334 = self; ({ const Value t100335[] = {dt_46261, s2_46262, v_46263, st4_46266, Value(open10_46272), time_46270}; invoke(t100334, NM(513), SITE(65755), t100335, uint32_t(6)); }); });
} else {
(void)({ const Value t100336 = null; set(self, NM(1161), t100336, SITE(65756)); t100336; });
}
if (((((equal(N8_46265, Value(1.0)) && !truthy(get(st4_46266, NM(829), SITE(65757)))) && !truthy(get(get(T4_46268, NM(657), SITE(65758)), NM(84), SITE(65759)))) && less(v_46263, Value(3.0), 2)) && less(get(T4_46268, NM(901), SITE(65760)), Value(0.3), 1))) {
{
for (Walk t100337(l_46269); t100337.next();) { Value o_46275 = t100337.now();
if ((less(get(o_46275, NM(121), SITE(65761)), Value(0.0), 0) && !truthy(get(o_46275, NM(636), SITE(65762))))) {
{
double d_46276 = (num(get(o_46275, NM(283), SITE(65763))) - num(s2_46262));
if (((d_46276 > (((-num(({ Value t100338 = get(o_46275, NM(11), SITE(65764)); add(t100338, get(T4_46268, NM(11), SITE(65765))); }))) / 2.0) - 1.0)) && (d_46276 < (40.0 + (num(get(o_46275, NM(321), SITE(65766))) * 3.2))))) {
{
(void)({ const Value t100339 = self; ({ const Value t100340[] = {o_46275, Value((-0.72)), Value(0.5), Value(true)}; invoke(t100339, NM(1900), SITE(65767), t100340, uint32_t(4)); }); });
if ((less(get(o_46275, NM(321), SITE(65768)), Value(6.0), 1) && (d_46276 > 0.0))) {
(void)({ const double t100342 = Jmax(num(({ const Value t100341 = get(o_46275, NM(1809), SITE(65769)); truthy(t100341) ? t100341 : Value(0.0); })), 0.2); set(o_46275, NM(1809), Value(t100342), SITE(65770)); t100342; });
}
}
}
}
}
}
}
}
for (Walk t100343(l_46269); t100343.next();) { Value o_46277 = t100343.now();
if (((((!truthy(get(o_46277, NM(636), SITE(65771))) && (({ Value t100344 = get(o_46277, NM(2545), SITE(65772)); equal(t100344, ({ 0.0; undefined; })); }) || (less(get(o_46277, NM(2546), SITE(65773)), time_46270, 1) && less(({ const Value t100345 = self; ({ const Value t100346[] = {o_46277}; invoke(t100345, NM(632), SITE(65774), t100346, uint32_t(1)); }); }), Value(1.15), 0)))) && (less(get(o_46277, NM(321), SITE(65775)), Value(4.0), 1) || !truthy(get(get(get(T4_46268, NM(32), SITE(65776)), NM(287), SITE(65777)), NM(2547), SITE(65778))))) && less((less(get(o_46277, NM(121), SITE(65783)), Value(0.0), 1) ? get(get(o_46277, NM(659), SITE(65779)), NM(304), SITE(65780)) : get(get(o_46277, NM(659), SITE(65781)), NM(361), SITE(65782))), Value(1.5), 0)) && less(({ const Value t100347 = self; ({ const Value t100348[] = {o_46277}; invoke(t100347, NM(632), SITE(65784), t100348, uint32_t(1)); }); }), Value(0.22), 1))) {
(void)({ const Value t100349 = self; ({ const Value t100350[] = {o_46277, dt_46261, st4_46266, s2_46262, v_46263}; invoke(t100349, NM(2548), SITE(65785), t100350, uint32_t(5)); }); });
}
}
if (((((equal(N8_46265, Value(1.0)) && !truthy(get(st4_46266, NM(829), SITE(65786)))) && !truthy(get(get(T4_46268, NM(657), SITE(65787)), NM(84), SITE(65788)))) && less(v_46263, Value(3.0), 1)) && (less(get(T4_46268, NM(901), SITE(65789)), Value(0.15), 1) || less(get(T4_46268, NM(1440), SITE(65790)), Value(0.3), 1)))) {
(void)({ const Value t100351 = self; ({ const Value t100352[] = {T4_46268, dt_46261, st4_46266, s2_46262, v_46263}; invoke(t100351, NM(2548), SITE(65791), t100352, uint32_t(5)); }); });
}
if (truthy(({ const Value t100354 = ({ const Value t100353 = was_46271; !truthy(t100353) ? t100353 : Value(!truthy(get(self, NM(2542), SITE(65792)))); }); !truthy(t100354) ? t100354 : Value(less(get(was_46271, NM(6), SITE(65793)), Value(0.0), 0)); }))) {
(void)({ const Value t100357 = ((({ const double t100356 = (num(({ const Value t100355 = get(was_46271, NM(37), SITE(65794)); !t100355.none() ? t100355 : Value(0.5); })) - num(dt_46261)); set(was_46271, NM(37), Value(t100356), SITE(65795)); t100356; }) > 0.0) ? was_46271 : null); set(self, NM(2542), t100357, SITE(65796)); t100357; });
}
if (truthy(({ const Value t100362 = get(self, NM(2236), SITE(65797)); !truthy(t100362) ? t100362 : Value((({ const Value t100358 = get(self, NM(2236), SITE(65798)); const Value t100360 = get(t100358, NM(89), SITE(65799)); const double t100361 = (num(t100360) - num(dt_46261)); set(t100358, NM(89), Value(t100361), SITE(65800)); t100361; }) < 0.0)); }))) {
(void)({ const Value t100363 = null; set(self, NM(2236), t100363, SITE(65801)); t100363; });
}
for (Walk t100364(get(self, NM(2201), SITE(65802))); t100364.next();) { const Value t100365 = listOf(t100364.now()); Value o_46278 = element(t100365, 0.0); Value e_46279 = element(t100365, 1.0);
if ((!truthy(({ const Value t100366 = l_46269; ({ const Value t100367[] = {o_46278}; invoke(t100366, NM(401), SITE(65803), t100367, uint32_t(1)); }); })) || ((num(time_46270) - num(get(e_46279, NM(89), SITE(65804)))) > 30.0))) {
(void)({ const Value t100368 = get(self, NM(2201), SITE(65805)); ({ const Value t100369[] = {o_46278}; invoke(t100368, NM(611), SITE(65806), t100369, uint32_t(1)); }); });
}
}
for (Walk t100370(l_46269); t100370.next();) { Value o_46280 = t100370.now();
if (!truthy(get(o_46280, NM(636), SITE(65807)))) {
{
Value z2_46281 = ({ const Value t100371 = get(T4_46268, NM(32), SITE(65808)); ({ const Value t100372[] = {get(o_46280, NM(283), SITE(65809)), get(o_46280, NM(6), SITE(65810)), get(o_46280, NM(121), SITE(65811))}; invoke(t100371, NM(298), SITE(65812), t100372, uint32_t(3)); }); });
(void)({ const Value t100379 = ({ const Value t100373[] = {Value((less(get(o_46280, NM(121), SITE(65817)), Value(0.0), 1) ? ((num(({ const Value t100374 = T4_46268; ({ const Value t100375[] = {get(o_46280, NM(659), SITE(65813))}; invoke(t100374, NM(2549), SITE(65814), t100375, uint32_t(1)); }); })) - num(z2_46281)) + 0.85) : ({ Value t100378 = add(z2_46281, Value(0.85)); (num(t100378) - num(({ const Value t100376 = T4_46268; ({ const Value t100377[] = {get(o_46280, NM(659), SITE(65815))}; invoke(t100376, NM(2550), SITE(65816), t100377, uint32_t(1)); }); }))); }))), Value(0.0), Value(1.8)}; call(G.clamp_24, undefined, t100373, uint32_t(3)); }); set(o_46280, NM(1117), t100379, SITE(65818)); t100379; });
}
}
}
Value z_46273 = add(Value(30.0), ({ const Value t100380[] = {q2_46264, get(T4_46268, NM(901), SITE(65819))}; call(G.oursAt_40, undefined, t100380, uint32_t(2)); }));
(void)({ const Value t100388 = (truthy(({ const Value t100387 = get(st4_46266, NM(829), SITE(65822)); truthy(t100387) ? t100387 : Value(less(v_46263, Value(2.0), 0)); })) ? Value(0.0) : ({ const Value t100381[] = {Value((({ double t100386 = (num(({ const Value t100382 = T4_46268; ({ const Value t100383[] = {q2_46264}; invoke(t100382, NM(2549), SITE(65820), t100383, uint32_t(1)); }); })) - num(z_46273)); Jmax(t100386, (num(z_46273) - num(({ const Value t100384 = T4_46268; ({ const Value t100385[] = {q2_46264}; invoke(t100384, NM(2550), SITE(65821), t100385, uint32_t(1)); }); })))); }) + 0.85)), Value(0.0), Value(1.8)}; call(G.clamp_24, undefined, t100381, uint32_t(3)); })); set(self, NM(1117), t100388, SITE(65823)); t100388; });
return undefined;
}
// things3 22575
Value w7191(const Call& c) { Globals& G = *now_; (void)c;     Value more7_47235 = c[0]; 
for (Keys t103241(more7_47235); t103241.next();) { Value k_47236 = t103241.now();
if (!truthy(element(G.LIFE_699, k_47236))) {
(void)({ Value t103245 = G.LIFE_699; ({ const Value t103244 = (G.DOM2_697 ? made(SHAPE(1276), {(truthy(get(element(more7_47235, k_47236), NM(343), SITE(69089))) ? ({ const Value t103242[] = {get(element(more7_47235, k_47236), NM(343), SITE(69088))}; call(G.P3_696, undefined, t103242, uint32_t(1)); }) : null), (truthy(get(element(more7_47235, k_47236), NM(330), SITE(69091))) ? ({ const Value t103243[] = {get(element(more7_47235, k_47236), NM(330), SITE(69090))}; call(G.P3_696, undefined, t103243, uint32_t(1)); }) : null)}) : element(more7_47235, k_47236)); put(t103245, k_47236, t103244); t103244; }); });
}
}
return undefined;
}
// bend 23068
Value w7206(const Call& c) { Globals& G = *now_; (void)c;     Value ax2_47311 = c[0]; Value ay2_47312 = c[1]; Value bx2_47313 = c[2]; Value by2_47314 = c[3]; Value la_47315 = c[4]; Value lb_47316 = c[5]; Value sg_47317 = c[6]; 
double dx_47318 = (num(bx2_47313) - num(ax2_47311)); double dy_47319 = (num(by2_47314) - num(ay2_47312)); Value d_47320 = ({ const Value t103388 = ({ const Value t103387[] = {Value(dx_47318), Value(dy_47319)}; call(G.hypot3_718, undefined, t103387, uint32_t(2)); }); truthy(t103388) ? t103388 : Value(0.000001); });
double m3_47321 = (num(add(la_47315, lb_47316)) * 0.9995);
if (less(d_47320, Value(m3_47321), 1)) {
(void)(d_47320 = Value(m3_47321));
}
Value a2_47322 = ({ const Value t103389[] = {Value(({ double t103393 = ({ double t103392 = ({ double t103390 = (num(la_47315) * num(la_47315)); (t103390 - (num(lb_47316) * num(lb_47316))); }); (t103392 + ({ Value t103391 = d_47320; (num(t103391) * num(d_47320)); })); }); (t103393 / (2.0 * num(d_47320))); })), Value((-num(la_47315))), la_47315}; call(G.clamp_24, undefined, t103389, uint32_t(3)); }); Value h4_47323 = ({ const Value t103394[] = {({ const Value t103395[] = {Value(0.0), Value(({ double t103396 = (num(la_47315) * num(la_47315)); (t103396 - (num(a2_47322) * num(a2_47322))); }))}; call(G.max3_714, undefined, t103395, uint32_t(2)); })}; call(G.sqrt3_716, undefined, t103394, uint32_t(1)); }); Value l_47324 = ({ const Value t103398 = ({ const Value t103397[] = {Value(dx_47318), Value(dy_47319)}; call(G.hypot3_718, undefined, t103397, uint32_t(2)); }); truthy(t103398) ? t103398 : Value(0.000001); });
(void)(dx_47318 = (dx_47318 / num(l_47324)));
(void)(dy_47319 = (dy_47319 / num(l_47324)));
return listed({Value(({ Value t103399 = add(ax2_47311, Value((dx_47318 * num(a2_47322)))); (num(t103399) - ((dy_47319 * num(h4_47323)) * num(sg_47317))); })), ({ Value t103400 = add(ay2_47312, Value((dy_47319 * num(a2_47322)))); add(t103400, Value(((dx_47318 * num(h4_47323)) * num(sg_47317)))); })});
}
// function 23129
Value w7217(const Call& c) { (void)c;     Value x_47366 = c[0]; Value i_47367 = c[1]; 
return glue({TX(2295), x_47366, TX(6193), add(x_47366, Value(0.06)), TX(6194), Value((num(x_47366) - 0.03)), TX(335), Value((0.56 + (0.05 * double(i32(num(i_47367)) & i32(1.0))))), TX(1528), add(x_47366, Value(0.14)), TX(6194), add(x_47366, Value(0.09)), TX(6195)});
}
// inLane 26264
Value w7308(const Call& c) { Globals& G = *now_; (void)c;     Value du_47752 = c[0]; Value yaw_47753 = c[1]; 
return Value((less(({ const Value t104184[] = {du_47752}; call(G.abs4_831, undefined, t104184, uint32_t(1)); }), Value(0.2), 0) && less(({ const Value t104185[] = {yaw_47753}; call(G.abs4_831, undefined, t104185, uint32_t(1)); }), Value(0.06), 0)));
}
// function 26500
Value w7339(const Call& c) { (void)c;     Value a2_47845 = c[0]; 
return Value((equal(get(a2_47845, NM(954), SITE(69869)), Value(2.0)) && !truthy(get(a2_47845, NM(905), SITE(69870)))));
}
// r 27138
Value w7369(const Call& c) { Globals& G = *now_; (void)c;   const Value i_47920 = c.fn->held_()[0];  Value n3_47930 = c[0]; 
return ({ const Value t104783[] = {({ const Value t104784 = get(i_47920, NM(296), SITE(70218)); truthy(t104784) ? t104784 : Value(1.0); }), n3_47930}; call(G.hash_28, undefined, t104783, uint32_t(2)); });
}
// snack 31923
Value w7500(const Call& c) { Globals& G = *now_; (void)c;     Value S37_48387 = c[0]; 
Value L2_48388 = get(get(S37_48387, NM(916), SITE(71742)), NM(287), SITE(71743)); Value l_48389 = ({ Arr* t106566 = array(1); spread(t106566, G.FOOD_966); Value{t106566}; });
if (less(get(get(S37_48387, NM(916), SITE(71744)), NM(294), SITE(71745)), Value(10.0), 0)) {
(void)({ const Value t106567 = l_48389; ({ const Value t106568[] = {Value(4.0), Value(1.0)}; invoke(t106567, NM(87), SITE(71746), t106568, uint32_t(2)); }); });
}
if ((equal(L2_48388, TX(12)) || equal(L2_48388, TX(19)))) {
(void)({ const Value t106569 = l_48389; ({ const Value t106570[] = {listed({TX(694), TX(687)}), listed({TX(713), TX(686)})}; invoke(t106569, NM(5), SITE(71747), t106570, uint32_t(2)); }); });
}
if (equal(L2_48388, TX(226))) {
(void)({ const Value t106571 = l_48389; ({ const Value t106572[] = {listed({TX(843), TX(687)}), listed({TX(701), TX(687)}), listed({TX(851), TX(687)})}; invoke(t106571, NM(5), SITE(71748), t106572, uint32_t(3)); }); });
}
if (equal(L2_48388, TX(666))) {
(void)({ const Value t106573 = l_48389; ({ const Value t106574[] = {listed({TX(843), TX(687)}), listed({TX(561), TX(966)}), listed({TX(851), TX(687)})}; invoke(t106573, NM(5), SITE(71749), t106574, uint32_t(3)); }); });
}
if (equal(L2_48388, TX(225))) {
(void)({ const Value t106575 = l_48389; ({ const Value t106576[] = {listed({TX(701), TX(687)}), listed({TX(851), TX(687)})}; invoke(t106575, NM(5), SITE(71750), t106576, uint32_t(2)); }); });
}
if (equal(L2_48388, TX(10))) {
(void)({ const Value t106577 = l_48389; ({ const Value t106578[] = {listed({TX(561), TX(966)}), listed({TX(851), TX(687)})}; invoke(t106577, NM(5), SITE(71751), t106578, uint32_t(2)); }); });
}
return ({ const Value t106579 = S37_48387; ({ const Value t106580[] = {l_48389}; invoke(t106579, NM(896), SITE(71752), t106580, uint32_t(1)); }); });
}
// function 32401
Value w7518(const Call& c) { (void)c;   const Value buy2_48449 = c.fn->held_()[0];   
return get(buy2_48449, NM(834), SITE(72081));
}
// function 32708
static Sleeper g7541(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_48515 = c[0]; 
Value a2_48516 = ({ const Value t107598 = S37_48515; ({ const Value t107599[] = {TX(695)}; invoke(t107598, NM(897), SITE(72483), t107599, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t107600 = a2_48516; ({ const Value t107601[] = {get(S37_48515, NM(0), SITE(72484)), get(S37_48515, NM(298), SITE(72485))}; invoke(t107600, NM(895), SITE(72486), t107601, uint32_t(2)); }); })});
(void)({ const Value t107602 = S37_48515; ({ const Value t107603[] = {TX(962), Value((-24.0)), a2_48516}; invoke(t107602, NM(879), SITE(72487), t107603, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t107604 = a2_48516; ({ const Value t107605[] = {TX(703), Value(2.2)}; invoke(t107604, NM(899), SITE(72488), t107605, uint32_t(2)); }); })});
if (truthy(({ const Value t107606 = S37_48515; ({ const Value t107607[] = {Value(0.35)}; invoke(t107606, NM(702), SITE(72489), t107607, uint32_t(1)); }); }))) {
{
(void)(co_await Each{({ const Value t107608 = a2_48516; ({ const Value t107609[] = {TX(773), Value(2.0)}; invoke(t107608, NM(899), SITE(72490), t107609, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t107610 = a2_48516; ({ const Value t107611[] = {TX(1159), Value(1.6)}; invoke(t107610, NM(899), SITE(72491), t107611, uint32_t(2)); }); })});
(void)({ const Value t107612 = S37_48515; ({ const Value t107613[] = {TX(995), Value((-16.0)), a2_48516}; invoke(t107612, NM(879), SITE(72492), t107613, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t107614 = a2_48516; ({ const Value t107615[] = {TX(776), Value(1.6)}; invoke(t107614, NM(899), SITE(72493), t107615, uint32_t(2)); }); })});
(void)({ const Value t107616 = S37_48515; ({ const Value t107617[] = {TX(995), Value((-16.0)), a2_48516}; invoke(t107616, NM(879), SITE(72494), t107617, uint32_t(3)); }); });
}
}
(void)({ const Value t107618 = S37_48515; ({ const Value t107619[] = {TX(1066), Value((-18.0)), a2_48516, Value(0.4)}; invoke(t107618, NM(879), SITE(72495), t107619, uint32_t(4)); }); });
(void)(co_await Each{({ const Value t107620 = a2_48516; ({ const Value t107621[] = {TX(799), Value(1.8)}; invoke(t107620, NM(899), SITE(72496), t107621, uint32_t(2)); }); })});
(void)({ const Value t107622 = S37_48515; ({ const Value t107623[] = {TX(795), Value((-24.0)), a2_48516, Value(0.6)}; invoke(t107622, NM(879), SITE(72497), t107623, uint32_t(4)); }); });
(void)(co_await Each{({ const Value t107624 = a2_48516; ({ const Value t107625[] = {TX(686), ({ const Value t107626 = S37_48515; ({ const Value t107627[] = {Value(5.0), Value(10.0)}; invoke(t107626, NM(304), SITE(72498), t107627, uint32_t(2)); }); }), made(SHAPE(94), {TX(705)})}; invoke(t107624, NM(899), SITE(72499), t107625, uint32_t(3)); }); })});
if (truthy(({ const Value t107628 = S37_48515; ({ const Value t107629[] = {Value(0.15)}; invoke(t107628, NM(702), SITE(72500), t107629, uint32_t(1)); }); }))) {
(void)({ const Value t107630 = S37_48515; ({ const Value t107631[] = {TX(947), Value((-22.0)), a2_48516}; invoke(t107630, NM(879), SITE(72501), t107631, uint32_t(3)); }); });
}
(void)(co_await Each{({ const Value t107632 = a2_48516; invoke(t107632, NM(901), SITE(72502), nullptr, uint32_t(0)); })});
co_return undefined;
}
Value w7541(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g7541(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 33193
Value w7596(const Call& c) { (void)c;   const Value S37_48661 = c.fn->held_()[0]; const Value who4_48662 = c.fn->held_()[1]; const Value from3_48664 = c.fn->held_()[2]; const Value gap3_48665 = c.fn->held_()[3];  Value __48666 = c[0]; Value i_48667 = c[1]; 
Value a2_48668 = ({ const Value t108625 = S37_48661; ({ const Value t108626[] = {(truthy(({ const Value t108629 = global(NM(319), SITE(73200)); ({ const Value t108630[] = {who4_48662}; invoke(t108629, NM(1661), SITE(73201), t108630, uint32_t(1)); }); })) ? ({ const Value t108627 = S37_48661; ({ const Value t108628[] = {who4_48662}; invoke(t108627, NM(896), SITE(73199), t108628, uint32_t(1)); }); }) : who4_48662), from3_48664}; invoke(t108625, NM(897), SITE(73202), t108626, uint32_t(2)); }); });
(void)({ const Value t108631 = a2_48668; const Value t108633 = get(t108631, NM(0), SITE(73203)); const double t108634 = (num(t108633) - ((num(get(a2_48668, NM(121), SITE(73204))) * num(i_48667)) * num(gap3_48665))); set(t108631, NM(0), Value(t108634), SITE(73205)); t108634; });
return a2_48668;
}
// covered 34743
Value w7729(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_49089 = c[0]; Value z_49090 = c[1]; Value half5_49091 = c[2]; 
Value E2_49092 = get(self, NM(781), SITE(74449));
if ((!truthy(E2_49092) || equal(get(get(self, NM(906), SITE(74450)), NM(9), SITE(74451)), TX(18)))) {
return Value((truthy(({ const Value t109974 = ({ const Value t109973 = get(self, NM(824), SITE(74459)); !truthy(t109973) ? t109973 : E2_49092; }); !truthy(t109974) ? t109974 : Value(less(z_49090, get(get(self, NM(824), SITE(74460)), NM(298), SITE(74461)), 1)); })) ? (num(({ const Value t109971 = self; ({ const Value t109972[] = {x_49089, z_49090, half5_49091, get(get(self, NM(824), SITE(74452)), NM(0), SITE(74453)), get(get(self, NM(824), SITE(74454)), NM(298), SITE(74455)), Value((num(get(get(self, NM(824), SITE(74456)), NM(11), SITE(74457))) / 2.0))}; invoke(t109971, NM(1359), SITE(74458), t109972, uint32_t(6)); }); })) * 0.6) : 0.0));
}
Value c2_49093 = Value(0.0);
if (less(z_49090, Value(18.2), 1)) {
{ double q2_49094 = (-2.0);
for (; (q2_49094 < 3.0); (q2_49094 = (q2_49094 + 1.0))) {
(void)(c2_49093 = ({ const Value t109976[] = {c2_49093, ({ const Value t109977 = self; ({ const Value t109978[] = {x_49089, z_49090, half5_49091, Value((q2_49094 * 6.6)), Value(18.2), Value(0.5)}; invoke(t109977, NM(1359), SITE(74462), t109978, uint32_t(6)); }); })}; call(G.max8_997, undefined, t109976, uint32_t(2)); }));
} }
}
if (truthy(({ const Value t109979 = get(self, NM(824), SITE(74463)); !truthy(t109979) ? t109979 : Value(less(z_49090, get(get(self, NM(824), SITE(74464)), NM(298), SITE(74465)), 1)); }))) {
(void)(c2_49093 = ({ const Value t109980[] = {c2_49093, Value((0.6 * num(({ const Value t109981 = self; ({ const Value t109982[] = {x_49089, z_49090, half5_49091, get(get(self, NM(824), SITE(74466)), NM(0), SITE(74467)), get(get(self, NM(824), SITE(74468)), NM(298), SITE(74469)), Value(((num(get(get(self, NM(824), SITE(74470)), NM(11), SITE(74471))) / 2.0) - 0.3))}; invoke(t109981, NM(1359), SITE(74472), t109982, uint32_t(6)); }); }))))}; call(G.max8_997, undefined, t109980, uint32_t(2)); }));
}
return c2_49093;
}
// function 41536
Value w7988(const Call& c) { (void)c;     Value a2_50467 = c[0]; 
return element(a2_50467, 1.0);
}
// step 43299
Value w8015(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_50538 = c[0]; Value T4_50539 = c[1]; const Value t112912 = c[2]; needObject(t112912); Value own8_50540 = get(t112912, NM(1123), SITE(76406)); Value vel_50541 = get(t112912, NM(1381), SITE(76407)); Value zMe_50542 = get(t112912, NM(1380), SITE(76408)); Value len_50543 = get(t112912, NM(11), SITE(76409)); Value off3_50544 = get(t112912, NM(829), SITE(76410)); Value white2_50545 = get(t112912, NM(445), SITE(76411)); 
Value t_50546 = get(K_50538, NM(90), SITE(76412)); double dt_50547 = (equal(get(self, NM(89), SITE(76414)), null) ? 0.0 : (num(t_50546) - num(get(self, NM(89), SITE(76413)))));
(void)({ const Value t112913 = t_50546; set(self, NM(89), t112913, SITE(76415)); t112913; });
if (((dt_50547 < 0.0) || (dt_50547 > 0.4))) {
{
(void)({ const double t112914 = 0.0; set(get(self, NM(330), SITE(76416)), NM(7), Value(t112914), SITE(76417)); t112914; });
(void)({ const Value t112915 = get(self, NM(2563), SITE(76418)); invoke(t112915, NM(327), SITE(76419), nullptr, uint32_t(0)); });
return undefined;
}
}
if (!truthy(dt_50547)) {
return undefined;
}
const Value t112916 = K_50538; needObject(t112916); Value world_50548 = get(t112916, NM(308), SITE(76420)); Value here3_50549 = get(t112916, NM(309), SITE(76421)); Value land_50550 = get(world_50548, NM(287), SITE(76422)); Value wet6_50551 = ({ const Value t112917 = get(here3_50549, NM(603), SITE(76423)); truthy(t112917) ? t112917 : Value(0.0); }); Value wind_50552 = ({ const Value t112922 = ({ const Value t112921 = ({ Value t112919; t112919 = ({ const Value t112920 = get(here3_50549, NM(398), SITE(76424)); if (t112920.none()) goto L112918; get(t112920, NM(876), SITE(76425)); }); L112918: t112919; }); !t112921.none() ? t112921 : get(here3_50549, NM(398), SITE(76426)); }); !t112922.none() ? t112922 : Value(0.0); });
bool air_50553 = !truthy(({ const Value t112925 = get(land_50550, NM(862), SITE(76427)); !truthy(t112925) ? t112925 : Value(!truthy(({ const Value t112923 = land_50550; ({ const Value t112924[] = {world_50548, own8_50540}; invoke(t112923, NM(862), SITE(76428), t112924, uint32_t(2)); }); }))); })); double G14_50554 = (air_50553 ? 9.81 : 1.62);
{ Value i_50556 = lengthOf(get(self, NM(330), SITE(76429)), SITE(76430));
for (; truthy(({ const double t112927 = num(i_50556); i_50556 = Value((t112927 - 1.0)); t112927; })); ) {
{
Value p_50557 = ({ Value t112928 = get(self, NM(330), SITE(76431)); element(t112928, i_50556); });
(void)({ const Value t112929 = p_50557; const Value t112931 = get(t112929, NM(89), SITE(76432)); const Value t112932 = add(t112931, Value(dt_50547)); set(t112929, NM(89), t112932, SITE(76433)); t112932; });
if (({ Value t112933 = get(p_50557, NM(89), SITE(76434)); less(t112933, get(p_50557, NM(85), SITE(76435)), 1); })) {
{
(void)({ Value t112937 = get(self, NM(330), SITE(76438)); Value t112938 = i_50556; ({ const Value t112936 = ({ const Value t112934 = get(self, NM(330), SITE(76436)); ({ const Value t112935[] = {Value((-1.0))}; invoke(t112934, NM(6), SITE(76437), t112935, uint32_t(1)); }); }); put(t112937, t112938, t112936); t112936; }); });
(void)({ const Value t112939 = get(self, NM(330), SITE(76439)); invoke(t112939, NM(350), SITE(76440), nullptr, uint32_t(0)); });
continue;
}
}
if (truthy(get(p_50557, NM(1135), SITE(76441)))) {
{
(void)({ const Value t112940 = p_50557; const Value t112942 = get(t112940, NM(33), SITE(76442)); const double t112943 = (num(t112942) - (G14_50554 * dt_50547)); set(t112940, NM(33), Value(t112943), SITE(76443)); t112943; });
if (air_50553) {
(void)({ const Value t112944 = p_50557; const Value t112946 = get(t112944, NM(0), SITE(76444)); const double t112947 = (num(t112946) * std::exp(((-dt_50547) * 0.7))); set(t112944, NM(0), Value(t112947), SITE(76445)); t112947; });
}
(void)({ const Value t112948 = p_50557; const Value t112950 = get(t112948, NM(300), SITE(76446)); const Value t112951 = add(t112950, Value((num(get(p_50557, NM(0), SITE(76447))) * dt_50547))); set(t112948, NM(300), t112951, SITE(76448)); t112951; });
(void)({ const Value t112952 = p_50557; const Value t112954 = get(t112952, NM(103), SITE(76449)); const Value t112955 = add(t112954, Value((num(get(p_50557, NM(33), SITE(76450))) * dt_50547))); set(t112952, NM(103), t112955, SITE(76451)); t112955; });
if (less(get(p_50557, NM(103), SITE(76452)), Value(0.0), 2)) {
{
(void)({ Value t112959 = get(self, NM(330), SITE(76455)); Value t112960 = i_50556; ({ const Value t112958 = ({ const Value t112956 = get(self, NM(330), SITE(76453)); ({ const Value t112957[] = {Value((-1.0))}; invoke(t112956, NM(6), SITE(76454), t112957, uint32_t(1)); }); }); put(t112959, t112960, t112958); t112958; }); });
(void)({ const Value t112961 = get(self, NM(330), SITE(76456)); invoke(t112961, NM(350), SITE(76457), nullptr, uint32_t(0)); });
}
}
}
} else {
{
double e_50558 = std::exp(((-dt_50547) * 2.6)); double w_50559 = ({ double t112963 = (num(wind_50552) * 0.8); (t112963 * num(({ const Value t112962[] = {Value((num(get(p_50557, NM(103), SITE(76458))) / 1.2)), Value(0.25), Value(1.0)}; call(G.clamp8_1162, undefined, t112962, uint32_t(3)); }))); });
(void)({ const double t112964 = (w_50559 + ((num(get(p_50557, NM(0), SITE(76459))) - w_50559) * e_50558)); set(p_50557, NM(0), Value(t112964), SITE(76460)); t112964; });
(void)({ const Value t112965 = p_50557; const Value t112967 = get(t112965, NM(33), SITE(76461)); const double t112968 = (num(t112967) * std::exp(((-dt_50547) * 2.2))); set(t112965, NM(33), Value(t112968), SITE(76462)); t112968; });
(void)({ const Value t112969 = p_50557; const Value t112971 = get(t112969, NM(300), SITE(76463)); const Value t112972 = add(t112971, Value((num(get(p_50557, NM(0), SITE(76464))) * dt_50547))); set(t112969, NM(300), t112972, SITE(76465)); t112972; });
(void)({ const Value t112973 = p_50557; const Value t112975 = get(t112973, NM(103), SITE(76466)); const Value t112976 = add(t112975, Value((num(get(p_50557, NM(33), SITE(76467))) * dt_50547))); set(t112973, NM(103), t112976, SITE(76468)); t112976; });
(void)({ const Value t112977 = p_50557; const Value t112979 = get(t112977, NM(313), SITE(76469)); const Value t112980 = add(t112979, Value(({ double t112981 = (dt_50547 * (0.95 + (0.8 * num(get(p_50557, NM(362), SITE(76470)))))); (t112981 * std::exp(((-num(get(p_50557, NM(89), SITE(76471)))) * 0.9))); }))); set(t112977, NM(313), t112980, SITE(76472)); t112980; });
}
}
}
} }
if (truthy(({ const Value t112982 = get(here3_50549, NM(569), SITE(76473)); !truthy(t112982) ? t112982 : Value(!truthy(white2_50545)); }))) {
return undefined;
}
Value cars6_50555 = ({ Arr* t112983 = array(2); spread(t112983, get(T4_50539, NM(330), SITE(76474))); t112983->push(null); Value{t112983}; });
for (Walk t112984(cars6_50555); t112984.next();) { Value o_50560 = t112984.now();
{
if (truthy(({ const Value t112987 = o_50560; !truthy(t112987) ? t112987 : ({ const Value t112986 = ({ const Value t112985 = get(o_50560, NM(636), SITE(76475)); truthy(t112985) ? t112985 : Value((std::fabs((num(get(o_50560, NM(283), SITE(76476))) - num(own8_50540))) > 70.0)); }); truthy(t112986) ? t112986 : Value(equal(get(o_50560, NM(88), SITE(76477)), TX(1884))); }); }))) {
continue;
}
Value v_50561 = (truthy(o_50560) ? Value(({ Value t112988 = get(o_50560, NM(321), SITE(76478)); (num(t112988) * num(get(o_50560, NM(121), SITE(76479)))); })) : vel_50541); double a2_50562 = std::fabs(num(v_50561));
if ((a2_50562 < 3.0)) {
continue;
}
Value s2_50563 = (truthy(o_50560) ? get(o_50560, NM(283), SITE(76480)) : own8_50540); double dir_50564 = Jsign(num(v_50561)); Value L2_50565 = (truthy(o_50560) ? get(o_50560, NM(11), SITE(76481)) : len_50543); Value out7_50566 = (truthy(o_50560) ? ({ const Value t112989 = get(o_50560, NM(1117), SITE(76482)); truthy(t112989) ? t112989 : Value(0.0); }) : get(get(T4_50539, NM(811), SITE(76483)), NM(1117), SITE(76484))); Value z_50567 = (truthy(o_50560) ? ({ const Value t112990 = world_50548; ({ const Value t112991[] = {get(o_50560, NM(283), SITE(76485)), get(o_50560, NM(6), SITE(76486)), get(o_50560, NM(121), SITE(76487))}; invoke(t112990, NM(298), SITE(76488), t112991, uint32_t(3)); }); }) : zMe_50542); Value id_50568 = ({ const Value t112992 = o_50560; truthy(t112992) ? t112992 : self; }); Value made4_50569 = ({ const Value t112993 = world_50548; ({ const Value t112994[] = {s2_50563}; invoke(t112993, NM(20), SITE(76489), t112994, uint32_t(1)); }); }); bool two6_50570 = less(L2_50565, Value(2.6), 0); double side7_50571 = (truthy(({ const Value t112995 = o_50560; !truthy(t112995) ? t112995 : Value(less(get(o_50560, NM(121), SITE(76490)), Value(0.0), 0)); })) ? 1.0 : (-1.0)); double ds_50572 = (a2_50562 * dt_50547); double rear2_50573 = (num(s2_50563) - ((dir_50564 * num(L2_50565)) * 0.32)); Value front5_50574 = add(s2_50563, Value(((dir_50564 * num(L2_50565)) * 0.28)));
if ((less(out7_50566, Value(0.08), 1) && !truthy(off3_50544))) {
{
Value kind3_50575 = ({ const Value t112996[] = {world_50548, s2_50563, made(SHAPE(1371), {white2_50545, wet6_50551})}; call(G.verge2_5392, undefined, t112996, uint32_t(3)); }); Value col_50576 = ({ const Value t112997 = self; ({ const Value t112998[] = {K_50538, kind3_50575, s2_50563}; invoke(t112997, NM(393), SITE(76491), t112998, uint32_t(3)); }); });
(void)({ const Value t112999 = self; ({ const Value t113000[] = {id_50568, kind3_50575, Value(rear2_50573), add(z_50567, Value((side7_50571 * 0.8))), v_50561, Value(ds_50572), ({ const Value t113001[] = {Value((num(out7_50566) * 1.6))}; call(G.clamp8_1162, undefined, t113001, uint32_t(1)); }), col_50576, Value(dir_50564)}; invoke(t112999, NM(652), SITE(76492), t113000, uint32_t(9)); }); });
if (!two6_50570) {
(void)({ const Value t113002 = self; ({ const Value t113003[] = {(truthy(o_50560) ? get(o_50560, NM(1), SITE(76493)) : TX(1360)), kind3_50575, front5_50574, add(z_50567, Value((side7_50571 * 0.8))), v_50561, Value((ds_50572 * 0.5)), ({ const Value t113004[] = {Value((num(out7_50566) * 1.6))}; call(G.clamp8_1162, undefined, t113004, uint32_t(1)); }), col_50576, Value(dir_50564)}; invoke(t113002, NM(652), SITE(76494), t113003, uint32_t(9)); }); });
}
}
} else {
if ((equal(made4_50569, TX(5)) && !truthy(off3_50544))) {
{
Value Q_50577 = ({ const Value t113006 = ({ Value t113005 = G.DIRT_57; element(t113005, get(land_50550, NM(1), SITE(76495))); }); truthy(t113006) ? t113006 : made(SHAPE(1372), {Value(1.0)}); }); bool moon3_50578 = !air_50553; Value kind3_50579 = (moon3_50578 ? TX(1580) : (less(white2_50545, Value(0.3), 1) ? TX(1598) : (less(wet6_50551, Value(0.3), 1) ? TX(1599) : TX(1601)))); Value col_50580 = ((moon3_50578 || equal(kind3_50579, TX(1598))) ? ({ const Value t113007 = self; ({ const Value t113008[] = {K_50538, kind3_50579, s2_50563}; invoke(t113007, NM(393), SITE(76496), t113008, uint32_t(3)); }); }) : ({ const Value t113009 = self; ({ const Value t113010[] = {K_50538, s2_50563}; invoke(t113009, NM(1114), SITE(76497), t113010, uint32_t(2)); }); }));
(void)({ const Value t113011 = self; ({ const Value t113012[] = {id_50568, kind3_50579, Value(rear2_50573), z_50567, v_50561, Value(ds_50572), Value(({ double t113014 = (equal(kind3_50579, TX(1601)) ? (0.3 * num(get(Q_50577, NM(179), SITE(76498)))) : 0.24); (t113014 * (1.0 - (0.6 * num(({ const Value t113013[] = {wet6_50551}; call(G.clamp8_1162, undefined, t113013, uint32_t(1)); }))))); })), col_50580, Value(dir_50564)}; invoke(t113011, NM(652), SITE(76499), t113012, uint32_t(9)); }); });
}
}
}
if ((((((!truthy(o_50560) && less(wet6_50551, Value(0.3), 1)) && less(out7_50566, Value(0.08), 0)) && air_50553) && less(get(here3_50549, NM(294), SITE(76500)), Value((-1.0)), 1)) && less(white2_50545, Value(0.3), 0))) {
(void)({ const Value t113015 = self; ({ const Value t113016[] = {TX(1850), TX(777), Value(rear2_50573), z_50567, v_50561, Value(ds_50572), Value((0.75 * num(wet6_50551))), ({ const Value t113017 = K_50538; ({ const Value t113018[] = {get(get(K_50538, NM(97), SITE(76501)), NM(399), SITE(76502)), get(K_50538, NM(1001), SITE(76503)), Value(0.3)}; invoke(t113017, NM(360), SITE(76504), t113018, uint32_t(3)); }); }), Value(dir_50564)}; invoke(t113015, NM(652), SITE(76505), t113016, uint32_t(9)); }); });
}
if ((truthy(o_50560) ? ((less(get(o_50560, NM(1809), SITE(76506)), Value(0.0), 1) && less(get(o_50560, NM(321), SITE(76507)), Value(9.0), 1)) && less(get(o_50560, NM(647), SITE(76508)), Value(0.5), 1)) : (std::fabs(num(get(T4_50539, NM(2590), SITE(76509)))) > 7.5))) {
{
if ((((less(out7_50566, Value(0.08), 0) && !equal(made4_50569, TX(5))) && less(wet6_50551, Value(0.3), 0)) && air_50553)) {
(void)({ const Value t113019 = self; ({ const Value t113020[] = {(truthy(o_50560) ? get(o_50560, NM(1), SITE(76510)) : TX(4737)), TX(774), Value(rear2_50573), z_50567, v_50561, Value(ds_50572), Value(0.28), ({ const Value t113021 = K_50538; ({ const Value t113022[] = {({ const Value t113023 = get(K_50538, NM(97), SITE(76511)); ({ const Value t113024[] = {listed({Value(206.0), Value(208.0), Value(210.0)})}; invoke(t113023, NM(393), SITE(76512), t113024, uint32_t(1)); }); }), get(get(K_50538, NM(97), SITE(76513)), NM(399), SITE(76514)), Value(0.3)}; invoke(t113021, NM(360), SITE(76515), t113022, uint32_t(3)); }); }), Value(dir_50564)}; invoke(t113019, NM(652), SITE(76516), t113020, uint32_t(9)); }); });
}
}
}
}
}
return undefined;
}
// function 43487
Value w8039(const Call& c) { (void)c;     Value i_50668 = c[0]; 
return Value((equal(get(i_50668, NM(9), SITE(76655)), TX(17)) || (equal(get(i_50668, NM(9), SITE(76656)), TX(18)) && ({ Value t113157 = get(i_50668, NM(296), SITE(76657)); !equal(t113157, ({ 0.0; undefined; })); }))));
}
// join 44527
Value w8143(const Call& c) { Globals& G = *now_; (void)c;     Value a2_51208 = c[0]; Value b_51209 = c[1]; Value k_51210 = c[2]; 
Value h4_51211 = ({ const Value t114074[] = {Value((0.5 + ((0.5 * (num(a2_51208) - num(b_51209))) / num(k_51210))))}; call(G.clamp_24, undefined, t114074, uint32_t(1)); });
return ({ Value t114076 = add(b_51209, Value(((num(a2_51208) - num(b_51209)) * num(h4_51211)))); add(t114076, Value(({ double t114075 = (num(k_51210) * num(h4_51211)); (t114075 * (1.0 - num(h4_51211))); }))); });
}
// function 45793
Value w8220(const Call& c) { (void)c;     Value __51857 = c[0]; Value i_51858 = c[1]; 
return Value((Jmod(num(i_51858), 32.0) == 0.0));
}
// function 48113
Value w8376(const Call& c) { (void)c;   const Value R3_52728 = c.fn->held_()[0];  Value i_52780 = c[0]; 
return add(element(get(R3_52728, NM(1362), SITE(79944)), i_52780), Value(0.1));
}
// function 49890
Value w8491(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_53814 = c.fn->held_()[0];  const Value t119878 = listOf(c[0]); Value x_53821 = element(t119878, 0.0); Value y_53822 = element(t119878, 1.0); Value i_53823 = c[1]; 
return listed({Value((num(x_53821) * 0.9)), Value(({ double t119880 = (num(y_53822) - 0.16); (t119880 - (0.1 * num(({ const Value t119879[] = {s2_53814, add(Value(30.0), i_53823)}; call(G.hash_28, undefined, t119879, uint32_t(2)); })))); }))});
}
// function 54475
Value w8561(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_54119 = c.fn->held_()[0]; const double n3_54121 = num(c.fn->held_()[1]); const double z_54120 = num(c.fn->held_()[2]); const Value q2_54118 = c.fn->held_()[3]; const double high4_54123 = num(c.fn->held_()[4]); const double k_54124 = num(c.fn->held_()[5]);  Value K_54127 = c[0]; 
(void)eraseName(c2_54119, NM(414));
Value land_54128 = get(K_54127, NM(287), SITE(81700)); Value keep4_54129 = get(land_54128, NM(875), SITE(81701)); Value slot_54130 = element(get(K_54127, NM(1341), SITE(81702)), n3_54121); double i0_54131 = Jround((num(get(K_54127, NM(283), SITE(81703))) / num(slot_54130))); Value id_54132 = ({ const Value t120468[] = {Value(512.0)}; construct(global(NM(1112), SITE(81704)), t120468, uint32_t(1)); }); Value v_54133 = ({ const Value t120470 = ({ const Value t120469[] = {Value(512.0)}; construct(global(NM(319), SITE(81705)), t120469, uint32_t(1)); }); ({ const Value t120471[] = {null}; invoke(t120470, NM(74), SITE(81706), t120471, uint32_t(1)); }); });
{ double i_54137 = (i0_54131 - 256.0);
for (; (i_54137 < (i0_54131 + 256.0)); (i_54137 = (i_54137 + 1.0))) {
(void)({ double t120474 = double(i32(i_54137) & i32(511.0)); ({ const double t120473 = i_54137; put(id_54132, Value(t120474), Value(t120473)); t120473; }); });
} }
Value H5_54134 = ({ const Value t120475 = land_54128; ({ const Value t120476[] = {get(K_54127, NM(283), SITE(81707)), Value(z_54120)}; invoke(t120475, NM(6), SITE(81708), t120476, uint32_t(2)); }); });
(void)({ const Value t120477 = made(SHAPE(374), {get(K_54127, NM(283), SITE(81709)), H5_54134, get(q2_54118, NM(18), SITE(81710)), Value(high4_54123), Value((num(add(get(q2_54118, NM(896), SITE(81711)), Value(0.5))) / 4.0)), get(q2_54118, NM(470), SITE(81712))}); put(v_54133, Value(double(i32(i0_54131) & i32(511.0))), t120477); t120477; });
(void)({ const Value t120480 = ({ const Value t120478 = get(K_54127, NM(716), SITE(81713)); ({ const Value t120479[] = {Value(function(w8562, "", 0, {id_54132, v_54133}, 2))}; invoke(t120478, NM(41), SITE(81714), t120479, uint32_t(1)); }); }); set(land_54128, NM(875), t120480, SITE(81715)); t120480; });
Value x_54135 = ({ const Value t120481 = K_54127; ({ const Value t120482[] = {get(K_54127, NM(283), SITE(81716)), Value(z_54120)}; invoke(t120481, NM(419), SITE(81717), t120482, uint32_t(2)); }); }); Value y_54136 = add(({ const Value t120483 = K_54127; ({ const Value t120484[] = {H5_54134, Value(z_54120)}; invoke(t120483, NM(420), SITE(81718), t120484, uint32_t(2)); }); }), Value(1.5));
(void)({ const Value t120485 = c2_54119; ({ const Value t120486[] = {Value(k_54124), Value(0.0), Value(0.0), Value(k_54124), Value(({ double t120487 = (G.TREE_1472 / 2.0); (t120487 - (num(x_54135) * k_54124)); })), Value(({ double t120488 = (G.TREE_1472 * 0.97); (t120488 - (num(y_54136) * k_54124)); }))}; invoke(t120485, NM(1017), SITE(81719), t120486, uint32_t(6)); }); });
{ Finally fin_120489([&] {
(void)({ const Value t120490 = keep4_54129; set(land_54128, NM(875), t120490, SITE(81720)); t120490; });
});
{
(void)({ const Value t120491 = K_54127; ({ const Value t120492[] = {Value(n3_54121), Value(z_54120)}; invoke(t120491, NM(868), SITE(81721), t120492, uint32_t(2)); }); });
}
}
return Value(1.0);
}
// sheet 54614
Value w8571(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value size2_54157 = c[0]; 
Value i_54158 = ({ const Value t120528 = get(self, NM(586), SITE(81753)); ({ const Value t120529[] = {Value(function(w8572, "", 1, {size2_54157}, 2))}; invoke(t120528, NM(614), SITE(81754), t120529, uint32_t(1)); }); });
return (less(i_54158, Value(0.0), 0) ? ({ const Value t120530 = get(self, NM(75), SITE(81755)); ({ const Value t120531[] = {size2_54157, size2_54157}; invoke(t120530, NM(1291), SITE(81756), t120531, uint32_t(2)); }); }) : element(({ const Value t120532 = get(self, NM(586), SITE(81757)); ({ const Value t120533[] = {i_54158, Value(1.0)}; invoke(t120532, NM(87), SITE(81758), t120533, uint32_t(2)); }); }), 0.0));
}
// p 55331
Value f8644(double q2_54607) { 
return listed({Value((1.5 * std::cos((((q2_54607 * M_PI) / 5.0) - 0.5)))), Value((2.8 + (1.5 * std::sin((((q2_54607 * M_PI) / 5.0) - 0.5)))))});
}
// squid 57289
Value w8762(const Call& c) { Globals& G = *now_; (void)c;     Value K_55396 = c[0]; Value i_55397 = c[1]; Value T4_55398 = c[2]; 
const Value t123151 = K_55396; needObject(t123151); Value c2_55399 = get(t123151, NM(127), SITE(83499)); Value css11_55400 = get(t123151, NM(359), SITE(83500)); Value L2_55401 = get(t123151, NM(97), SITE(83501)); const Value t123152 = T4_55398; needObject(t123152); Value r_55402 = get(t123152, NM(313), SITE(83502)); Value y_55403 = ({ const Value t123153 = K_55396; ({ const Value t123154[] = {Value(0.0), get(i_55397, NM(298), SITE(83503))}; invoke(t123153, NM(420), SITE(83504), t123154, uint32_t(2)); }); }); double n3_55404 = 6.0;
{ double j_55405 = 0.0;
for (; (j_55405 < n3_55404); (j_55405 = (j_55405 + 1.0))) {
{
Value x_55406 = ({ Value t123159 = get(T4_55398, NM(300), SITE(83505)); add(t123159, Value(({ double t123158 = ({ double t123157 = ((j_55405 - (n3_55404 / 2.0)) * 240.0); (t123157 + (160.0 * num(({ const Value t123156[] = {Value(j_55405)}; call(r_55402, undefined, t123156, uint32_t(1)); })))); }); (t123158 * num(get(T4_55398, NM(361), SITE(83506)))); }))); });
if (less(get(L2_55401, NM(79), SITE(83507)), Value(0.9), 0)) {
{
(void)({ const Value t123162 = ({ const Value t123160 = T4_55398; ({ const Value t123161[] = {listed({Value(86.0), Value(100.0), Value(110.0)})}; invoke(t123160, NM(366), SITE(83508), t123161, uint32_t(1)); }); }); set(c2_55399, NM(49), t123162, SITE(83509)); t123162; });
(void)({ const Value t123163 = c2_55399; ({ const Value t123164[] = {Value((num(x_55406) - 2.4)), Value((num(y_55403) - 1.6)), Value(4.8), Value(1.8)}; invoke(t123163, NM(73), SITE(83510), t123164, uint32_t(4)); }); });
(void)({ const Value t123165 = c2_55399; ({ const Value t123166[] = {Value((num(x_55406) - 1.0)), Value((num(y_55403) - 3.4)), Value(1.0), Value(2.0)}; invoke(t123165, NM(73), SITE(83511), t123166, uint32_t(4)); }); });
}
}
if (less(get(L2_55401, NM(79), SITE(83512)), Value(0.01), 0)) {
continue;
}
(void)({ const Value t123167[] = {K_55396, x_55406, Value((num(y_55403) - 2.0)), Value(30.0), (less(({ const Value t123168[] = {Value((10.0 + j_55405))}; call(r_55402, undefined, t123168, uint32_t(1)); }), Value(0.7), 0) ? listed({Value(120.0), Value(255.0), Value(190.0)}) : listed({Value(220.0), Value(240.0), Value(255.0)})), Value((0.5 * num(get(L2_55401, NM(79), SITE(83513)))))}; call(G.glow_1567, undefined, t123167, uint32_t(6)); });
(void)({ const Value t123170 = ({ const Value t123169[] = {listed({Value(226.0), Value(255.0), Value(240.0)}), get(L2_55401, NM(79), SITE(83514))}; call(css11_55400, undefined, t123169, uint32_t(2)); }); set(c2_55399, NM(49), t123170, SITE(83515)); t123170; });
(void)({ const Value t123171 = c2_55399; ({ const Value t123172[] = {Value((num(x_55406) - 1.8)), Value((num(y_55403) - 2.4)), Value(3.6), Value(1.8)}; invoke(t123171, NM(73), SITE(83516), t123172, uint32_t(4)); }); });
(void)({ const Value t123174 = ({ const Value t123173[] = {listed({Value(120.0), Value(255.0), Value(190.0)}), Value((0.26 * num(get(L2_55401, NM(79), SITE(83517)))))}; call(css11_55400, undefined, t123173, uint32_t(2)); }); set(c2_55399, NM(49), t123174, SITE(83518)); t123174; });
(void)({ const Value t123175 = c2_55399; ({ const Value t123176[] = {Value((num(x_55406) - 0.8)), add(y_55403, Value(0.6)), Value(1.6), Value(9.0)}; invoke(t123175, NM(73), SITE(83519), t123176, uint32_t(4)); }); });
}
} }
return undefined;
}
// shop 58300
Value w8829(const Call& c) { Globals& G = *now_; (void)c;     Value K_55985 = c[0]; Value i_55986 = c[1]; Value B8_55987 = c[2]; Value T4_55988 = c[3]; 
Value P14_55989 = ({ const Value t124869[] = {K_55985, ({ const Value t124870 = B8_55987; ({ const Value t124871[] = {Value(0.0)}; invoke(t124870, NM(300), SITE(84713), t124871, uint32_t(1)); }); }), ({ const Value t124872 = B8_55987; ({ const Value t124873[] = {Value(0.0)}; invoke(t124872, NM(367), SITE(84714), t124873, uint32_t(1)); }); }), get(B8_55987, NM(361), SITE(84715)), get(T4_55988, NM(365), SITE(84716))}; call(G.pen3_1566, undefined, t124869, uint32_t(5)); }); Value r_55990 = Value(function(w8830, "r", 1, {i_55986}, 2)); Value mat5_55991 = Value(function(w8831, "mat5", 1, {K_55985, T4_55988}, 2)); Value acc_55992 = ({ const Value t124874 = K_55985; ({ const Value t124875[] = {({ const Value t124876 = T4_55988; ({ const Value t124877[] = {get(T4_55988, NM(842), SITE(84717))}; invoke(t124876, NM(99), SITE(84718), t124877, uint32_t(1)); }); })}; invoke(t124874, NM(359), SITE(84719), t124875, uint32_t(1)); }); }); const Value t124878 = K_55985; needObject(t124878); Value c2_55993 = get(t124878, NM(127), SITE(84720)); Value L2_55994 = get(t124878, NM(97), SITE(84721));
(void)({ const double t124879 = 1.0; set(c2_55993, NM(147), Value(t124879), SITE(84722)); t124879; });
(void)({ const Value t124880 = P14_55989; ({ const Value t124881[] = {Value((-7.0)), Value(0.0), Value(15.0), Value(3.5), f8831(listed({Value(222.0), Value(214.0), Value(190.0)}), K_55985, T4_55988)}; invoke(t124880, NM(259), SITE(84723), t124881, uint32_t(5)); }); });
(void)({ const Value t124882 = P14_55989; ({ const Value t124883[] = {listed({listed({Value((-7.6)), Value(3.4)}), listed({Value((-7.2)), Value(4.0)}), listed({Value(8.2), Value(4.0)}), listed({Value(8.6), Value(3.4)})}), f8831(listed({Value(170.0), Value(172.0), Value(168.0)}), K_55985, T4_55988)}; invoke(t124882, NM(129), SITE(84724), t124883, uint32_t(2)); }); });
(void)({ const Value t124884 = P14_55989; ({ const Value t124885[] = {Value((-6.4)), Value(3.05), Value(13.8), Value(0.8), acc_55992}; invoke(t124884, NM(259), SITE(84725), t124885, uint32_t(5)); }); });
(void)({ const Value t124886 = P14_55989; ({ const Value t124887[] = {({ const Value t124888 = get(i_55986, NM(18), SITE(84726)); truthy(t124888) ? t124888 : TX(6525); }), Value(0.4), Value(3.24), Value(Jmin(0.56, (9.0 / num(lengthOf(({ const Value t124889 = get(i_55986, NM(18), SITE(84727)); truthy(t124889) ? t124889 : TX(6525); }), SITE(84728)))))), ({ const Value t124890 = K_55985; ({ const Value t124891[] = {G.WHITE11_1556, Value(0.95)}; invoke(t124890, NM(359), SITE(84729), t124891, uint32_t(2)); }); })}; invoke(t124886, NM(60), SITE(84730), t124887, uint32_t(5)); }); });
(void)({ const Value t124892 = T4_55988; ({ const Value t124893[] = {B8_55987}; invoke(t124892, NM(534), SITE(84731), t124893, uint32_t(1)); }); });
{ double e_55998 = 0.0;
for (; (e_55998 < 3.0); (e_55998 = (e_55998 + 1.0))) {
{ double q2_55999 = 0.0;
for (; ({ double t124896 = q2_55999; (t124896 < (4.0 - e_55998)); }); (q2_55999 = (q2_55999 + 1.0))) {
(void)({ const Value t124897 = P14_55989; ({ const Value t124898[] = {Value(({ double t124899 = ((-6.3) + (q2_55999 * 0.42)); (t124899 + (e_55998 * 0.21)); })), Value((e_55998 * 0.32)), Value(0.38), Value(0.3), f8831(({ Value t124901 = G.FRUIT2_1618; element(t124901, Jmod(({ double t124900 = q2_55999; (t124900 + e_55998); }), 5.0)); }), K_55985, T4_55988), Value(true)}; invoke(t124897, NM(259), SITE(84732), t124898, uint32_t(6)); }); });
} }
} }
Value pot_55995 = get(({ const Value t124902[] = {Value(3.0)}; call(G.areca_1583, undefined, t124902, uint32_t(1)); }), NM(355), SITE(84733));
for (Walk t124903(listed({Value((-8.6)), Value(9.2)})); t124903.next();) { Value a2_56000 = t124903.now();
{
(void)({ const Value t124904 = P14_55989; ({ const Value t124905[] = {Value((num(a2_56000) - 0.3)), Value(0.0), Value(0.8), Value(0.5), f8831(listed({Value(176.0), Value(108.0), Value(76.0)}), K_55985, T4_55988)}; invoke(t124904, NM(259), SITE(84734), t124905, uint32_t(5)); }); });
for (Walk t124906(pot_55995); t124906.next();) { Value g_56001 = t124906.now();
(void)({ const Value t124907 = P14_55989; ({ const Value t124908[] = {({ const Value t124909 = g_56001; ({ const Value t124910[] = {Value(function(w8832, "", 1, {a2_56000}, 2))}; invoke(t124909, NM(41), SITE(84735), t124910, uint32_t(1)); }); }), f8831(listed({Value(84.0), Value(124.0), Value(64.0)}), K_55985, T4_55988), Value(false)}; invoke(t124907, NM(129), SITE(84736), t124908, uint32_t(3)); }); });
}
}
}
(void)({ const Value t124911 = G.littles3_1624; ({ const Value t124912[] = {K_55985, made(SHAPE(1473), {get(i_55986, NM(296), SITE(84737)), add(get(i_55986, NM(283), SITE(84738)), Value(11.4)), Value(45.0)}), made(SHAPE(1474), {({ const Value t124913 = P14_55989; ({ const Value t124914[] = {Value(11.4)}; invoke(t124913, NM(300), SITE(84739), t124914, uint32_t(1)); }); }), ({ const Value t124915 = P14_55989; ({ const Value t124916[] = {Value(0.0)}; invoke(t124915, NM(367), SITE(84740), t124916, uint32_t(1)); }); }), get(B8_55987, NM(361), SITE(84741)), get(T4_55988, NM(365), SITE(84742)), mat5_55991, Value(function(w8833, "shade", 0, {}, 0)), r_55990})}; invoke(t124911, NM(2782), SITE(84743), t124912, uint32_t(3)); }); });
if (less(f8830(Value(4.0), i_55986), Value(0.8), 0)) {
{ double e_56004 = 0.0;
for (; (e_56004 < 3.0); (e_56004 = (e_56004 + 1.0))) {
(void)({ const Value t124918[] = {P14_55989, Value(((-3.0) + (e_56004 * 0.6))), f8831(listed({Value(190.0), Value(58.0), Value(48.0)}), K_55985, T4_55988)}; call(G.stool_1621, undefined, t124918, uint32_t(3)); });
} }
}
if (less(get(L2_55994, NM(79), SITE(84744)), Value(0.01), 1)) {
(void)({ const Value t124919[] = {K_55985, P14_55989, listed({listed({listed({Value((-7.2)), Value(4.05)}), listed({Value(8.2), Value(4.05)})})}), ({ Value t124921 = G.NEON2_1561; element(t124921, ({ Value t124920 = listed({TX(20), TX(22), TX(2152)}); element(t124920, Jmod(num(get(i_55986, NM(296), SITE(84745))), 3.0)); })); }), Value(1.2)}; call(G.tube3_1568, undefined, t124919, uint32_t(5)); });
}
return undefined;
}
// roof 58319
Value w8834(const Call& c) { Globals& G = *now_; (void)c;     Value K_56005 = c[0]; Value i_56006 = c[1]; Value B8_56007 = c[2]; Value T4_56008 = c[3]; Value box10_56009 = c[4]; 
Value P14_56010 = ({ const Value t124929[] = {K_56005, ({ const Value t124930 = B8_56007; ({ const Value t124931[] = {Value(0.0)}; invoke(t124930, NM(300), SITE(84749), t124931, uint32_t(1)); }); }), ({ const Value t124932 = B8_56007; ({ const Value t124933[] = {Value(0.0)}; invoke(t124932, NM(367), SITE(84750), t124933, uint32_t(1)); }); }), get(B8_56007, NM(361), SITE(84751)), get(T4_56008, NM(365), SITE(84752))}; call(G.pen3_1566, undefined, t124929, uint32_t(5)); }); Value F6_56011 = ({ const Value t124934[] = {Value(22.0)}; call(box10_56009, undefined, t124934, uint32_t(1)); }); double y_56012 = 4.9; const Value t124935 = K_56005; needObject(t124935); Value c2_56014 = get(t124935, NM(127), SITE(84753)); Value L2_56015 = get(t124935, NM(97), SITE(84754)); Value acc_56016 = ({ const Value t124936 = K_56005; ({ const Value t124937[] = {({ const Value t124938 = T4_56008; ({ const Value t124939[] = {get(T4_56008, NM(842), SITE(84755))}; invoke(t124938, NM(99), SITE(84756), t124939, uint32_t(1)); }); })}; invoke(t124936, NM(359), SITE(84757), t124937, uint32_t(1)); }); });
for (Walk t124940(listed({Value((-11.5)), Value(11.5)})); t124940.next();) { Value a2_56018 = t124940.now();
(void)({ const Value t124941 = P14_56010; ({ const Value t124942[] = {Value((num(a2_56018) - 0.3)), Value(0.0), Value(0.6), Value(y_56012), f8835(listed({Value(206.0), Value(202.0), Value(190.0)}), K_56005, T4_56008)}; invoke(t124941, NM(259), SITE(84758), t124942, uint32_t(5)); }); });
}
(void)({ const Value t124943 = c2_56014; invoke(t124943, NM(148), SITE(84759), nullptr, uint32_t(0)); });
(void)({ const Value t124944 = c2_56014; ({ const Value t124945[] = {({ const Value t124946 = B8_56007; ({ const Value t124947[] = {Value((-13.0))}; invoke(t124946, NM(300), SITE(84760), t124947, uint32_t(1)); }); }), ({ const Value t124948 = B8_56007; ({ const Value t124949[] = {Value(y_56012)}; invoke(t124948, NM(367), SITE(84761), t124949, uint32_t(1)); }); })}; invoke(t124944, NM(149), SITE(84762), t124945, uint32_t(2)); }); });
(void)({ const Value t124950 = c2_56014; ({ const Value t124951[] = {({ const Value t124952 = B8_56007; ({ const Value t124953[] = {Value(13.0)}; invoke(t124952, NM(300), SITE(84763), t124953, uint32_t(1)); }); }), ({ const Value t124954 = B8_56007; ({ const Value t124955[] = {Value(y_56012)}; invoke(t124954, NM(367), SITE(84764), t124955, uint32_t(1)); }); })}; invoke(t124950, NM(62), SITE(84765), t124951, uint32_t(2)); }); });
(void)({ const Value t124956 = c2_56014; ({ const Value t124957[] = {({ const Value t124958 = F6_56011; ({ const Value t124959[] = {Value(13.0)}; invoke(t124958, NM(300), SITE(84766), t124959, uint32_t(1)); }); }), ({ const Value t124960 = F6_56011; ({ const Value t124961[] = {Value(y_56012)}; invoke(t124960, NM(367), SITE(84767), t124961, uint32_t(1)); }); })}; invoke(t124956, NM(62), SITE(84768), t124957, uint32_t(2)); }); });
(void)({ const Value t124962 = c2_56014; ({ const Value t124963[] = {({ const Value t124964 = F6_56011; ({ const Value t124965[] = {Value((-13.0))}; invoke(t124964, NM(300), SITE(84769), t124965, uint32_t(1)); }); }), ({ const Value t124966 = F6_56011; ({ const Value t124967[] = {Value(y_56012)}; invoke(t124966, NM(367), SITE(84770), t124967, uint32_t(1)); }); })}; invoke(t124962, NM(62), SITE(84771), t124963, uint32_t(2)); }); });
(void)({ const Value t124968 = c2_56014; invoke(t124968, NM(158), SITE(84772), nullptr, uint32_t(0)); });
(void)({ const Value t124975 = ({ const Value t124969 = K_56005; ({ const Value t124970[] = {({ const Value t124971 = K_56005; ({ const Value t124972[] = {({ const Value t124973 = T4_56008; ({ const Value t124974[] = {listed({Value(190.0), Value(188.0), Value(178.0)})}; invoke(t124973, NM(99), SITE(84773), t124974, uint32_t(1)); }); }), listed({Value(236.0), Value(244.0), Value(255.0)}), Value((0.6 * num(get(L2_56015, NM(79), SITE(84774)))))}; invoke(t124971, NM(360), SITE(84775), t124972, uint32_t(3)); }); })}; invoke(t124969, NM(359), SITE(84776), t124970, uint32_t(1)); }); }); set(c2_56014, NM(49), t124975, SITE(84777)); t124975; });
(void)({ const Value t124976 = c2_56014; invoke(t124976, NM(74), SITE(84778), nullptr, uint32_t(0)); });
(void)({ const Value t124977 = P14_56010; ({ const Value t124978[] = {Value((-13.6)), Value((y_56012 - 0.1)), Value(27.2), Value(1.3), f8835(listed({Value(226.0), Value(222.0), Value(208.0)}), K_56005, T4_56008)}; invoke(t124977, NM(259), SITE(84779), t124978, uint32_t(5)); }); });
(void)({ const Value t124979 = P14_56010; ({ const Value t124980[] = {Value((-13.6)), Value((y_56012 + 0.1)), Value(27.2), Value(0.5), acc_56016, Value(false)}; invoke(t124979, NM(259), SITE(84780), t124980, uint32_t(6)); }); });
(void)({ const Value t124981 = P14_56010; ({ const Value t124982[] = {({ const Value t124988 = ({ Value t124984; t124984 = ({ const Value t124985 = get(get(get(K_56005, NM(308), SITE(84781)), NM(287), SITE(84782)), NM(2783), SITE(84783)); if (t124985.none()) goto L124983; element(t124985, get(({ const Value t124986 = get(K_56005, NM(308), SITE(84784)); ({ const Value t124987[] = {get(i_56006, NM(283), SITE(84785))}; invoke(t124986, NM(289), SITE(84786), t124987, uint32_t(1)); }); }), NM(291), SITE(84787))); }); L124983: t124984; }); truthy(t124988) ? t124988 : TX(6526); }), Value(0.0), Value((y_56012 + (truthy(({ Value t124990; t124990 = ({ const Value t124991 = get(get(get(K_56005, NM(308), SITE(84788)), NM(287), SITE(84789)), NM(2783), SITE(84790)); if (t124991.none()) goto L124989; element(t124991, get(({ const Value t124992 = get(K_56005, NM(308), SITE(84791)); ({ const Value t124993[] = {get(i_56006, NM(283), SITE(84792))}; invoke(t124992, NM(289), SITE(84793), t124993, uint32_t(1)); }); }), NM(291), SITE(84794))); }); L124989: t124990; })) ? 0.22 : 0.16))), Value((truthy(({ Value t124995; t124995 = ({ const Value t124996 = get(get(get(K_56005, NM(308), SITE(84795)), NM(287), SITE(84796)), NM(2783), SITE(84797)); if (t124996.none()) goto L124994; element(t124996, get(({ const Value t124997 = get(K_56005, NM(308), SITE(84798)); ({ const Value t124998[] = {get(i_56006, NM(283), SITE(84799))}; invoke(t124997, NM(289), SITE(84800), t124998, uint32_t(1)); }); }), NM(291), SITE(84801))); }); L124994: t124995; })) ? 0.4 : 0.62)), ({ const Value t124999 = K_56005; ({ const Value t125000[] = {G.WHITE11_1556, Value(0.96)}; invoke(t124999, NM(359), SITE(84802), t125000, uint32_t(2)); }); })}; invoke(t124981, NM(60), SITE(84803), t124982, uint32_t(5)); }); });
(void)({ const Value t125001[] = {K_56005, P14_56010, listed({listed({listed({Value((-13.6)), Value((y_56012 + 1.22))}), listed({Value(13.6), Value((y_56012 + 1.22))})})}), ({ Value t125003 = G.NEON2_1561; element(t125003, ({ Value t125002 = listed({TX(20), TX(22), TX(2152)}); element(t125002, Jmod(num(get(i_56006, NM(296), SITE(84804))), 3.0)); })); }), Value(1.2)}; call(G.tube3_1568, undefined, t125001, uint32_t(5)); });
if (less(get(L2_56015, NM(79), SITE(84805)), Value(0.01), 1)) {
{
(void)({ const Value t125007 = ({ const Value t125004 = K_56005; ({ const Value t125005[] = {listed({Value(236.0), Value(244.0), Value(255.0)}), Value((0.9 * num(({ const Value t125006[] = {get(L2_56015, NM(79), SITE(84806)), Value(0.0), Value(0.5)}; call(G.ease_27, undefined, t125006, uint32_t(3)); }))))}; invoke(t125004, NM(359), SITE(84807), t125005, uint32_t(2)); }); }); set(c2_56014, NM(49), t125007, SITE(84808)); t125007; });
{ double e_56019 = (-10.0);
for (; (e_56019 <= 10.0); (void)(e_56019 = (e_56019 + 4.0))) {
(void)({ const Value t125009 = c2_56014; ({ const Value t125010[] = {({ const Value t125011 = B8_56007; ({ const Value t125012[] = {Value(e_56019)}; invoke(t125011, NM(300), SITE(84809), t125012, uint32_t(1)); }); }), ({ const Value t125013 = B8_56007; ({ const Value t125014[] = {Value((y_56012 - 0.16))}; invoke(t125013, NM(367), SITE(84810), t125014, uint32_t(1)); }); }), Value((1.8 * num(get(B8_56007, NM(361), SITE(84811))))), Value(1.7)}; invoke(t125009, NM(73), SITE(84812), t125010, uint32_t(4)); }); });
} }
}
}
return undefined;
}
// pen4 58428
Value w8841(const Call& c) { Globals& G = *now_; (void)c;     Value K_56033 = c[0]; Value x_56034 = c[1]; Value y_56035 = c[2]; Value m3_56036 = c[3]; Value ink_56037 = c[4]; Value dir_56038 = c[5]; 
Value P14_56039 = ({ const Value t125021[] = {K_56033, x_56034, y_56035, m3_56036, ({ const Value t125024 = ink_56037; !t125024.none() ? t125024 : ({ const Value t125022 = K_56033; ({ const Value t125023[] = {get(K_56033, NM(92), SITE(84821)), Value(0.6)}; invoke(t125022, NM(359), SITE(84822), t125023, uint32_t(2)); }); }); }), dir_56038}; call(G.pen3_1566, undefined, t125021, uint32_t(6)); });
(void)({ const Value t125025 = Value(function(w8842, "", 5, {m3_56036, K_56033, P14_56039}, 2)); set(P14_56039, NM(60), t125025, SITE(84823)); t125025; });
return P14_56039;
}
// function 58468
Value w8866(const Call& c) { Globals& G = *now_; (void)c;   const Value g_56079 = c.fn->held_()[0]; const Value w_56080 = c.fn->held_()[1];  Value d_56081 = c[0]; 
return ({ const Value t125065[] = {g_56079, w_56080, Value(({ Value t125068 = ({ const Value t125066[] = {d_56081, Value(312.0), Value(350.0)}; call(G.ease_27, undefined, t125066, uint32_t(3)); }); Jmax(num(t125068), (1.0 - num(({ const Value t125067[] = {d_56081, Value(78.0), Value(116.0)}; call(G.ease_27, undefined, t125067, uint32_t(3)); })))); }))}; call(G.rgb3_1647, undefined, t125065, uint32_t(3)); });
}
// function 59960
Value w8961(const Call& c) { Globals& G = *now_; (void)c;   const Value K_56665 = c.fn->held_()[0]; const Value P14_56666 = c.fn->held_()[1]; const Value G14_56669 = c.fn->held_()[2]; const double n3_56671 = num(c.fn->held_()[3]); const Value X_56670 = c.fn->held_()[4]; const Value r_56667 = c.fn->held_()[5];   
return ({ const Value t126068[] = {K_56665, P14_56666, Value(0.0), Value((num(G14_56669) * 0.48)), Value((n3_56671 + 1.0)), X_56670, made(SHAPE(1480), {Value((7.0 + double(i32((num(({ const Value t126069[] = {Value(3.0)}; call(r_56667, undefined, t126069, uint32_t(1)); })) * 6.0)) | i32(0.0)))), Value(62.0)})}; call(G.pencil_1729, undefined, t126068, uint32_t(7)); });
}
// ink 61218
Value w9065(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t126733 = c[0]; if (t126733.undef()) t126733 = Value(0.34); Value a2_57077 = t126733; 
(void)({ Value t126736 = get(self, NM(127), SITE(85803)); ({ const Value t126735 = ({ const Value t126734[] = {(truthy(get(self, NM(304), SITE(85802))) ? listed({Value(120.0), Value(138.0), Value(152.0)}) : listed({Value(226.0), Value(232.0), Value(232.0)})), a2_57077}; call(G.css2_1800, undefined, t126734, uint32_t(2)); }); set(t126736, NM(146), t126735, SITE(85804)); t126735; }); });
(void)({ Value t126738 = get(self, NM(127), SITE(85806)); ({ const double t126737 = (0.8 * num(get(self, NM(1724), SITE(85805)))); set(t126738, NM(147), Value(t126737), SITE(85807)); t126737; }); });
return undefined;
}
// text 61320
Value w9075(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_57156 = c[0]; Value x_57157 = c[1]; Value y_57158 = c[2]; Value h4_57159 = c[3]; Value v_57160 = c[4]; Value t126880 = c[5]; if (t126880.undef()) t126880 = Value(700.0); Value w_57161 = t126880; Value t126881 = c[6]; if (t126881.undef()) t126881 = TX(34); Value al_57162 = t126881; 
const Value t126882 = self; needObject(t126882); Value c2_57163 = get(t126882, NM(127), SITE(85891));
(void)({ const Value t126883 = c2_57163; invoke(t126883, NM(54), SITE(85892), nullptr, uint32_t(0)); });
(void)({ const Value t126884 = c2_57163; ({ const Value t126885[] = {x_57157, y_57158}; invoke(t126884, NM(120), SITE(85893), t126885, uint32_t(2)); }); });
(void)({ const Value t126886 = c2_57163; ({ const Value t126887[] = {Value(1.0), Value((-1.0))}; invoke(t126886, NM(122), SITE(85894), t126887, uint32_t(2)); }); });
(void)({ const Value t126888 = glue({w_57161, TX(335), h4_57159, TX(4649)}); set(c2_57163, NM(48), t126888, SITE(85895)); t126888; });
(void)({ const Value t126889 = al_57162; set(c2_57163, NM(52), t126889, SITE(85896)); t126889; });
if (truthy(get(self, NM(304), SITE(85897)))) {
{
(void)({ const Value t126891 = ({ const Value t126890[] = {v_57160, Value(0.8)}; call(G.css2_1800, undefined, t126890, uint32_t(2)); }); set(c2_57163, NM(55), t126891, SITE(85898)); t126891; });
(void)({ const double t126892 = 5.0; set(c2_57163, NM(56), Value(t126892), SITE(85899)); t126892; });
}
}
(void)({ const Value t126895 = ({ const Value t126893 = self; ({ const Value t126894[] = {v_57160, Value(1.0), Value(0.8)}; invoke(t126893, NM(84), SITE(85900), t126894, uint32_t(3)); }); }); set(c2_57163, NM(49), t126895, SITE(85901)); t126895; });
(void)({ const Value t126896 = c2_57163; ({ const Value t126897[] = {t_57156, Value(0.0), Value(0.0)}; invoke(t126896, NM(53), SITE(85902), t126897, uint32_t(3)); }); });
(void)({ const Value t126898 = c2_57163; invoke(t126898, NM(61), SITE(85903), nullptr, uint32_t(0)); });
return undefined;
}
// tea 62124
Value w9173(const Call& c) { Globals& G = *now_; (void)c;     Value E2_57666 = c[0]; 
(void)({ const Value t127975 = get(E2_57666, NM(99), SITE(86357)); ({ const Value t127976[] = {Value((-1.0)), Value(0.7), Value(2.0), Value(0.07), ({ const Value t127977 = E2_57666; ({ const Value t127978[] = {listed({Value(190.0), Value(150.0), Value(110.0)})}; invoke(t127977, NM(368), SITE(86358), t127978, uint32_t(1)); }); }), Value(true)}; invoke(t127975, NM(259), SITE(86359), t127976, uint32_t(6)); }); });
for (Walk t127979(listed({Value((-0.8)), Value(0.75)})); t127979.next();) { Value x_57667 = t127979.now();
(void)({ const Value t127980 = get(E2_57666, NM(99), SITE(86360)); ({ const Value t127981[] = {listed({listed({listed({x_57667, Value(0.0)}), listed({x_57667, Value(0.7)})})}), ({ const Value t127982 = E2_57666; ({ const Value t127983[] = {G.POST_1842}; invoke(t127982, NM(368), SITE(86361), t127983, uint32_t(1)); }); }), Value(Jmax(1.0, (0.07 * num(get(E2_57666, NM(361), SITE(86362))))))}; invoke(t127980, NM(372), SITE(86363), t127981, uint32_t(3)); }); });
}
if (less(get(E2_57666, NM(900), SITE(86364)), Value(0.25), 1)) {
for (Walk t127984(listed({listed({Value(1.0), Value((-1.5)), Value(1.0), TX(1020)}), listed({Value(2.0), Value(1.5), Value((-1.0)), TX(1021)})})); t127984.next();) { const Value t127985 = listOf(t127984.now()); Value k_57668 = element(t127985, 0.0); Value x_57669 = element(t127985, 1.0); Value d_57670 = element(t127985, 2.0); Value p_57671 = element(t127985, 3.0);
{
(void)({ const Value t127986 = get(E2_57666, NM(99), SITE(86365)); ({ const Value t127987[] = {Value((num(x_57669) - 0.25)), Value(0.0), Value(0.5), Value(0.45), ({ const Value t127988 = E2_57666; ({ const Value t127989[] = {listed({Value(150.0), Value(116.0), Value(84.0)})}; invoke(t127988, NM(368), SITE(86366), t127989, uint32_t(1)); }); }), Value(true)}; invoke(t127986, NM(259), SITE(86367), t127987, uint32_t(6)); }); });
(void)({ const Value t127990 = E2_57666; ({ const Value t127991[] = {k_57668, x_57669, ({ Obj* t127992 = object(4); t127992->put(NM(94), p_57671); t127992->put(NM(121), d_57670); t127992->put(NM(156), Value(0.0)); copyInto(t127992, (equal(k_57668, Value(1.0)) ? made(SHAPE(1496), {TX(6599)}) : Value(0.0))); Value{t127992}; })}; invoke(t127990, NM(886), SITE(86368), t127991, uint32_t(3)); }); });
}
}
}
return undefined;
}
// crates 62241
Value w9187(const Call& c) { (void)c;     Value E2_57722 = c[0]; 
(void)({ const Value t128150 = E2_57722; ({ const Value t128151[] = {TX(1891), Value(0.0), Value(0.0), Value(3.4), Value(1.5), Value(double(i32(num(get(E2_57722, NM(302), SITE(86491)))) & i32(3.0)))}; invoke(t128150, NM(563), SITE(86492), t128151, uint32_t(6)); }); });
if (less(get(E2_57722, NM(900), SITE(86493)), Value(0.3), 1)) {
(void)({ const Value t128152 = E2_57722; ({ const Value t128153[] = {Value(1.0), Value(1.9), made(SHAPE(1505), {TX(930), TX(939), Value((-1.0)), TX(6067), Value(0.0)})}; invoke(t128152, NM(886), SITE(86494), t128153, uint32_t(3)); }); });
}
return undefined;
}
// function 62402
Value w9204(const Call& c) { (void)c;   const Value e_57792 = c.fn->held_()[0];  Value q2_57794 = c[0]; 
return Value(equal(element(q2_57794, 0.0), e_57792));
}
// tubesAt 62527
Value w9215(const Call& c) { Globals& G = *now_; (void)c;     Value Q_57828 = c[0]; Value z_57829 = c[1]; Value time_57830 = c[2]; Value t128378 = c[3]; if (t128378.undef()) t128378 = Value(2.0); Value many4_57831 = t128378; 
Value a2_57832 = ({ const Value t128379 = Q_57828; ({ const Value t128380[] = {z_57829}; invoke(t128379, NM(80), SITE(86652), t128380, uint32_t(1)); }); }); Value b_57833 = ({ const Value t128381 = Q_57828; ({ const Value t128382[] = {z_57829}; invoke(t128381, NM(343), SITE(86653), t128382, uint32_t(1)); }); }); double T4_57834 = (num(add(Value(700.0), b_57833)) - num(a2_57832)); double n3_57835 = Jmax(1.0, Jround((T4_57834 / 1600.0))); Value l_57836 = Value(array());
{ double j_57837 = 0.0;
for (; less(Value(j_57837), many4_57831, 0); (j_57837 = (j_57837 + 1.0))) {
{ double i_57838 = 0.0;
for (; (i_57838 < n3_57835); (i_57838 = (i_57838 + 1.0))) {
{
double u_57839 = (num(({ const Value t128385[] = {({ Value t128387 = ({ Value t128386 = add(time_57830, Value((j_57837 * 23.0))); add(t128386, Value(Jmod(num(get(Q_57828, NM(296), SITE(86654))), 40.0))); }); add(t128387, Value((((i_57838 * T4_57834) / n3_57835) / 34.0))); }), Value(34.0), Value(T4_57834)}; call(G.flow_1861, undefined, t128385, uint32_t(3)); })) - 300.0);
(void)({ const Value t128388 = l_57836; ({ const Value t128389[] = {made(SHAPE(1518), {(truthy(double(i32(j_57837) & i32(1.0))) ? Value((num(b_57833) - u_57839)) : add(a2_57832, Value(u_57839))), Value((truthy(double(i32(j_57837) & i32(1.0))) ? (-1.0) : 1.0)), Value(j_57837)})}; invoke(t128388, NM(5), SITE(86655), t128389, uint32_t(1)); }); });
}
} }
} }
return l_57836;
}
// function 66324
Value w9408(const Call& c) { Globals& G = *now_; (void)c;   const Value n3_58747 = c.fn->held_()[0]; const Value sd_58746 = c.fn->held_()[1]; const Value k_58748 = c.fn->held_()[2];  Value __58749 = c[0]; Value e_58750 = c[1]; 
double a2_58751 = ({ double t130788 = (num(e_58750) / num(n3_58747)); (t130788 * G.TAU42_1980); }); double r_58752 = (0.78 + (0.34 * num(({ const Value t130789[] = {sd_58746, e_58750, k_58748}; call(G.hash_28, undefined, t130789, uint32_t(3)); }))));
return listed({Value((std::cos(a2_58751) * r_58752)), Value(((std::sin(a2_58751) * r_58752) * 0.86))});
}
// golfer 66385
Value w9412(const Call& c) { Globals& G = *now_; (void)c;     Value K_58780 = c[0]; Value q2_58781 = c[1]; Value T4_58782 = c[2]; 
const Value t130860 = K_58780; needObject(t130860); Value c2_58783 = get(t130860, NM(127), SITE(88179)); Value time_58784 = get(t130860, NM(90), SITE(88180)); double C3_58785 = 17.0; double u_58786 = Jmod(num(add(time_58784, Value((40.0 * num(({ const Value t130861 = q2_58781; ({ const Value t130862[] = {Value(1.0)}; invoke(t130861, NM(313), SITE(88181), t130862, uint32_t(1)); }); })))))), C3_58785); Value a2_58787 = ((u_58786 < 1.6) ? Value(2.6) : ((u_58786 < 1.9) ? ({ const Value t130863[] = {Value(2.6), Value((-1.0)), Value(((u_58786 - 1.6) / 0.3))}; call(G.mix_25, undefined, t130863, uint32_t(3)); }) : ((u_58786 < 4.0) ? Value((-1.0)) : ({ const Value t130864[] = {Value((-1.0)), Value(2.6), ({ const Value t130865[] = {Value(u_58786), Value(12.0), Value(14.0)}; call(G.ease_27, undefined, t130865, uint32_t(3)); })}; call(G.mix_25, undefined, t130864, uint32_t(3)); })))); double dir_58788 = (less(({ const Value t130866 = q2_58781; ({ const Value t130867[] = {Value(2.0)}; invoke(t130866, NM(313), SITE(88182), t130867, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0));
(void)({ const Value t130868[] = {K_58780, get(q2_58781, NM(283), SITE(88183)), get(q2_58781, NM(298), SITE(88184)), made(SHAPE(1547), {Value(dir_58788), TX(1351), listed({Value((0.42 * std::cos((num(a2_58787) - 1.2)))), Value(((-0.3) + (0.3 * std::sin((num(a2_58787) - 1.2)))))})})}; call(G.who_2002, undefined, t130868, uint32_t(4)); });
Value P14_58789 = ({ const Value t130869[] = {K_58780, get(T4_58782, NM(0), SITE(88185)), get(T4_58782, NM(33), SITE(88186)), get(T4_58782, NM(361), SITE(88187)), get(T4_58782, NM(365), SITE(88188)), Value(dir_58788)}; call(G.pen3_1566, undefined, t130869, uint32_t(6)); }); Value h4_58790 = listed({Value((0.42 * std::cos((num(a2_58787) - 1.2)))), Value((1.1 + (0.3 * std::sin((num(a2_58787) - 1.2)))))}); Value e_58791 = (less(a2_58787, Value(0.0), 1) ? listed({Value((num(element(h4_58790, 0.0)) - 1.0)), add(element(h4_58790, 1.0), Value(0.5))}) : (((u_58786 < 1.9) || (u_58786 > 13.0)) ? listed({Value(0.7), Value(0.1)}) : listed({add(element(h4_58790, 0.0), Value(0.9)), add(element(h4_58790, 1.0), Value(0.6))})));
(void)({ const Value t130870 = P14_58789; ({ const Value t130871[] = {listed({listed({h4_58790, (((u_58786 > 14.0) || (u_58786 < 0.5)) ? listed({Value(0.66), Value(0.06)}) : e_58791)})}), null, Value(1.0)}; invoke(t130870, NM(372), SITE(88189), t130871, uint32_t(3)); }); });
(void)({ const Value t130874 = ({ const Value t130872 = K_58780; ({ const Value t130873[] = {G.WHITE17_1982, Value(0.95)}; invoke(t130872, NM(359), SITE(88190), t130873, uint32_t(2)); }); }); set(c2_58783, NM(49), t130874, SITE(88191)); t130874; });
if (((u_58786 < 1.8) || (u_58786 > 13.4))) {
(void)({ const Value t130875 = c2_58783; ({ const Value t130876[] = {Value((num(({ const Value t130877 = P14_58789; ({ const Value t130878[] = {Value(0.72)}; invoke(t130877, NM(300), SITE(88192), t130878, uint32_t(1)); }); })) - 1.0)), Value((num(({ const Value t130879 = P14_58789; ({ const Value t130880[] = {Value(0.1)}; invoke(t130879, NM(367), SITE(88193), t130880, uint32_t(1)); }); })) - 1.0)), Value(2.0), Value(2.0)}; invoke(t130875, NM(73), SITE(88194), t130876, uint32_t(4)); }); });
} else {
{
double t_58792 = (u_58786 - 1.8); double x_58793 = (0.7 + (11.0 * t_58792)); double y_58794 = ((9.0 * t_58792) - ((0.81 * t_58792) * t_58792));
if ((y_58794 > 0.0)) {
(void)({ const Value t130881 = c2_58783; ({ const Value t130882[] = {Value((num(({ const Value t130883 = P14_58789; ({ const Value t130884[] = {Value(x_58793)}; invoke(t130883, NM(300), SITE(88195), t130884, uint32_t(1)); }); })) - 1.0)), Value((num(({ const Value t130885 = P14_58789; ({ const Value t130886[] = {Value(y_58794)}; invoke(t130885, NM(367), SITE(88196), t130886, uint32_t(1)); }); })) - 1.0)), Value(2.0), Value(2.0)}; invoke(t130881, NM(73), SITE(88197), t130882, uint32_t(4)); }); });
}
}
}
(void)({ const Value t130887 = P14_58789; ({ const Value t130888[] = {listed({listed({listed({Value(24.0), Value(0.0)}), listed({Value(24.0), Value(2.6)})})}), null, Value(1.0)}; invoke(t130887, NM(372), SITE(88198), t130888, uint32_t(3)); }); });
(void)({ const Value t130889 = P14_58789; ({ const Value t130890[] = {listed({listed({Value(24.0), Value(2.6)}), listed({Value(25.4), Value(2.2)}), listed({Value(24.0), Value(1.8)})}), ({ const Value t130891 = T4_58782; ({ const Value t130892[] = {listed({Value(196.0), Value(84.0), Value(66.0)})}; invoke(t130891, NM(74), SITE(88199), t130892, uint32_t(1)); }); })}; invoke(t130889, NM(129), SITE(88200), t130890, uint32_t(2)); }); });
return undefined;
}
// oldrover 66406
Value w9415(const Call& c) { Globals& G = *now_; (void)c;     Value K_58801 = c[0]; Value q2_58802 = c[1]; 
(void)({ const Value t130909 = K_58801; ({ const Value t130910[] = {made(SHAPE(432), {TX(1929), get(q2_58802, NM(302), SITE(88207)), get(q2_58802, NM(283), SITE(88208)), Value((less(({ const Value t130911 = q2_58802; ({ const Value t130912[] = {Value(1.0)}; invoke(t130911, NM(313), SITE(88209), t130912, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0))), Value(0.0), Value(3.1), TX(6634), Value(0.0), Value(1.0), Value(true)}), get(q2_58802, NM(298), SITE(88210)), Value(function(w9416, "", 1, {q2_58802, K_58801}, 2))}; invoke(t130909, NM(1450), SITE(88211), t130910, uint32_t(3)); }); });
if (less(({ const Value t130913 = q2_58802; ({ const Value t130914[] = {Value(2.0)}; invoke(t130913, NM(313), SITE(88212), t130914, uint32_t(1)); }); }), Value(0.7), 0)) {
(void)({ const Value t130915[] = {K_58801, add(get(q2_58802, NM(283), SITE(88213)), Value(3.4)), get(q2_58802, NM(298), SITE(88214)), made(SHAPE(1209), {Value((-1.0)), TX(640)})}; call(G.who_2002, undefined, t130915, uint32_t(4)); });
}
return undefined;
}
// pumps 66767
Value w9451(const Call& c) { Globals& G = *now_; (void)c;     Value B8_58971 = c[0]; Value w_58972 = c[1]; Value h4_58973 = c[2]; Value sd_58974 = c[3]; 
(void)({ const Value t131340[] = {B8_58971, G.HULL3_2038, G.DADO_2039}; call(G.base2_2037, undefined, t131340, uint32_t(3)); });
(void)({ const Value t131341 = B8_58971; ({ const Value t131342[] = {Value((-5.0)), Value(1.5), Value(10.0), Value(3.4), ({ const Value t131343 = B8_58971; ({ const Value t131344[] = {listed({Value(150.0), Value(196.0), Value(214.0)}), Value(0.9), Value(0.5)}; invoke(t131343, NM(84), SITE(88493), t131344, uint32_t(3)); }); }), Value(0.7)}; invoke(t131341, NM(259), SITE(88494), t131342, uint32_t(6)); }); });
for (Walk t131345(listed({Value((-3.4)), Value(0.0), Value(3.4)})); t131345.next();) { Value x_58975 = t131345.now();
{
(void)({ const Value t131346 = B8_58971; ({ const Value t131347[] = {listed({listed({Value((num(x_58975) - 1.2)), Value(1.5)}), listed({Value((num(x_58975) - 1.2)), Value(2.6)}), listed({Value((num(x_58975) - 1.2)), Value(3.4), x_58975, Value(3.4)}), listed({add(x_58975, Value(1.2)), Value(3.4), add(x_58975, Value(1.2)), Value(2.6)}), listed({add(x_58975, Value(1.2)), Value(1.5)})}), listed({Value(78.0), Value(104.0), Value(124.0)}), Value(0.5)}; invoke(t131346, NM(129), SITE(88495), t131347, uint32_t(3)); }); });
(void)({ const Value t131348 = B8_58971; ({ const Value t131349[] = {x_58975, Value(2.5), Value(0.56), listed({Value(196.0), Value(200.0), Value(200.0)}), Value(0.5)}; invoke(t131348, NM(130), SITE(88496), t131349, uint32_t(5)); }); });
(void)({ const Value t131350 = B8_58971; ({ const Value t131351[] = {x_58975, Value(2.5), Value(0.2), listed({Value(66.0), Value(70.0), Value(76.0)})}; invoke(t131350, NM(130), SITE(88497), t131351, uint32_t(4)); }); });
(void)({ const Value t131352 = B8_58971; ({ const Value t131353[] = {listed({listed({x_58975, Value(3.4)}), listed({x_58975, Value(4.3)}), listed({add(x_58975, Value(1.7)), Value(4.3)})}), listed({Value(176.0), Value(120.0), Value(84.0)}), Value(0.24)}; invoke(t131352, NM(92), SITE(88498), t131353, uint32_t(3)); }); });
}
}
for (Walk t131354(listed({Value((-1.7)), Value(1.7)})); t131354.next();) { Value x_58976 = t131354.now();
(void)({ const Value t131355 = B8_58971; ({ const Value t131356[] = {listed({listed({x_58976, Value(1.5)}), listed({x_58976, Value(4.9)})}), listed({Value(110.0), Value(118.0), Value(124.0)}), Value(0.1)}; invoke(t131355, NM(92), SITE(88499), t131356, uint32_t(3)); }); });
}
(void)({ const Value t131357 = B8_58971; ({ const Value t131358[] = {TX(6653), Value(0.0), Value(5.15), Value(0.5), listed({Value(58.0), Value(66.0), Value(74.0)})}; invoke(t131357, NM(60), SITE(88500), t131358, uint32_t(5)); }); });
(void)({ const Value t131359[] = {B8_58971, Value(5.9), listed({Value(150.0), Value(158.0), Value(164.0)}), Value(0.2)}; call(G.pipe_2040, undefined, t131359, uint32_t(4)); });
(void)({ const Value t131360[] = {B8_58971, listed({Value(142.0), Value(148.0), Value(154.0)})}; call(G.ribs_2036, undefined, t131360, uint32_t(2)); });
(void)({ sd_58974; undefined; });
return undefined;
}
// cabin 66857
Value w9457(const Call& c) { Globals& G = *now_; (void)c;     Value B8_59005 = c[0]; Value w_59006 = c[1]; Value h4_59007 = c[2]; Value sd_59008 = c[3]; 
(void)({ const Value t131475[] = {B8_59005, listed({Value(206.0), Value(190.0), Value(164.0)}), listed({Value(150.0), Value(112.0), Value(78.0)})}; call(G.base2_2037, undefined, t131475, uint32_t(3)); });
(void)({ const Value t131476 = B8_59005; ({ const Value t131477[] = {Value((-4.2)), Value(1.3), Value(8.4), Value(3.0), ({ const Value t131478 = B8_59005; ({ const Value t131479[] = {listed({Value(255.0), Value(226.0), Value(170.0)}), Value(1.0), Value(0.75)}; invoke(t131478, NM(84), SITE(88548), t131479, uint32_t(3)); }); }), Value(0.8)}; invoke(t131476, NM(259), SITE(88549), t131477, uint32_t(6)); }); });
(void)({ const Value t131480 = B8_59005; ({ const Value t131481[] = {Value((-4.2)), Value(1.3), Value(8.4), Value(0.14), listed({Value(120.0), Value(84.0), Value(56.0)})}; invoke(t131480, NM(259), SITE(88550), t131481, uint32_t(5)); }); });
(void)({ const Value t131482 = B8_59005; ({ const Value t131483[] = {Value(1.1), Value(1.4), Value(2.8), Value(0.8), listed({Value(150.0), Value(116.0), Value(84.0)})}; invoke(t131482, NM(259), SITE(88551), t131483, uint32_t(5)); }); });
{ double e_59009 = 0.0;
for (; (e_59009 < 3.0); (e_59009 = (e_59009 + 1.0))) {
{
(void)({ const Value t131485 = B8_59005; ({ const Value t131486[] = {Value((1.3 + (e_59009 * 0.85))), Value(2.24), Value(0.7), Value(0.5), listed({Value(40.0), Value(48.0), Value(56.0)}), Value(0.4)}; invoke(t131485, NM(259), SITE(88552), t131486, uint32_t(6)); }); });
(void)({ const Value t131487 = B8_59005; ({ const Value t131488[] = {Value((1.36 + (e_59009 * 0.85))), Value(2.3), Value(0.58), Value(0.38), ({ const Value t131489 = B8_59005; ({ const Value t131490[] = {listed({Value(110.0), Value(220.0), Value(190.0)}), Value(0.9), Value(0.8)}; invoke(t131489, NM(84), SITE(88553), t131490, uint32_t(3)); }); }), Value(0.0)}; invoke(t131487, NM(259), SITE(88554), t131488, uint32_t(6)); }); });
}
} }
(void)({ const Value t131491 = B8_59005; ({ const Value t131492[] = {Value((-3.8)), Value(2.6), Value(1.9), Value(1.2), listed({Value(238.0), Value(236.0), Value(226.0)}), Value(0.4)}; invoke(t131491, NM(259), SITE(88555), t131492, uint32_t(6)); }); });
{ double e_59010 = 0.0;
for (; (e_59010 < 6.0); (e_59010 = (e_59010 + 1.0))) {
(void)({ const Value t131494 = B8_59005; ({ const Value t131495[] = {Value(((-3.68) + (Jmod(e_59010, 3.0) * 0.6))), Value((2.75 + ((e_59010 > 2.0) ? 0.5 : 0.0))), Value(0.46), Value(0.36), ({ Value t131496 = listed({listed({Value(196.0), Value(98.0), Value(62.0)}), listed({Value(92.0), Value(128.0), Value(148.0)}), listed({Value(214.0), Value(174.0), Value(92.0)})}); element(t131496, Jmod(num(add(Value(e_59010), sd_59008)), 3.0)); }), Value(0.0)}; invoke(t131494, NM(259), SITE(88556), t131495, uint32_t(6)); }); });
} }
(void)({ const Value t131497 = B8_59005; ({ const Value t131498[] = {Value(3.3), Value(2.2), Value(0.7), Value(0.5), sd_59008, Value(1.4)}; invoke(t131497, NM(25), SITE(88557), t131498, uint32_t(6)); }); });
(void)({ const Value t131499 = B8_59005; ({ const Value t131500[] = {listed({listed({Value(0.0), Value(4.3)}), listed({Value(0.0), Value(1.44)})}), listed({Value(120.0), Value(84.0), Value(56.0)}), Value(0.1)}; invoke(t131499, NM(92), SITE(88558), t131500, uint32_t(3)); }); });
(void)({ const Value t131501 = B8_59005; ({ const Value t131502[] = {TX(6659), Value(0.0), Value(4.5), Value(0.46), listed({Value(110.0), Value(74.0), Value(48.0)})}; invoke(t131501, NM(60), SITE(88559), t131502, uint32_t(5)); }); });
(void)({ const Value t131503[] = {B8_59005, listed({Value(168.0), Value(136.0), Value(100.0)})}; call(G.ribs_2036, undefined, t131503, uint32_t(2)); });
return undefined;
}
// PX 67308
Value w9470(const Call& c) { (void)c;   const Value X_59065 = c.fn->held_()[0]; const Value S37_59064 = c.fn->held_()[1];  Value x_59067 = c[0]; 
return Value(((num(x_59067) - num(X_59065)) * num(S37_59064)));
}
// dome 67821
Value w9597(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_59625 = c[0]; Value d_59626 = c[1]; 
const Value t132471 = k_59625; needObject(t132471); Value sc_59627 = get(t132471, NM(1161), SITE(89085)); Value L2_59628 = get(t132471, NM(97), SITE(89086)); Value F6_59629 = get(t132471, NM(407), SITE(89087)); Value pt_59630 = get(t132471, NM(2825), SITE(89088)); Value band5_59631 = get(t132471, NM(671), SITE(89089)); Value line8_59632 = get(t132471, NM(92), SITE(89090)); Value fine_59633 = get(t132471, NM(810), SITE(89091)); Value out7_59634 = get(t132471, NM(901), SITE(89092)); Value S03_59635 = get(t132471, NM(2826), SITE(89093)); Value S110_59636 = get(t132471, NM(2827), SITE(89094)); Value M6_59637 = get(t132471, NM(1130), SITE(89095)); Value w_59638 = get(self, NM(32), SITE(89096)); double a2_59639 = Jmax(num(S03_59635), (({ Value t132472 = get(d_59626, NM(1036), SITE(89097)); (num(t132472) - num(get(d_59626, NM(96), SITE(89098)))); }) + 1.0)); double b_59640 = Jmin(num(S110_59636), (num(({ Value t132473 = get(d_59626, NM(1036), SITE(89099)); add(t132473, get(d_59626, NM(96), SITE(89100))); })) - 1.0)); Value G14_59641 = ({ const Value t132474 = w_59638; ({ const Value t132475[] = {get(d_59626, NM(1036), SITE(89101))}; invoke(t132474, NM(481), SITE(89102), t132475, uint32_t(1)); }); }); double nu_59642 = 40.0; double nv_59643 = 7.0; Value stops2_59644 = ({ const Value t132476 = get(out7_59634, NM(303), SITE(89103)); ({ const Value t132477[] = {Value(function(w9598, "", 1, {}, 2))}; invoke(t132476, NM(4), SITE(89104), t132477, uint32_t(1)); }); }); Value stopNear_59645 = Value(function(w9599, "stopNear", 1, {stops2_59644}, 2));
if ((b_59640 > a2_59639)) {
{
Value l_59659 = ({ const Value t132478[] = {Value(a2_59639), Value(b_59640), Value((truthy(fine_59633) ? 10.0 : 40.0)), ({ const Value t132479 = get(M6_59637, NM(2801), SITE(89105)); ({ const Value t132480[] = {Value(function(w9601, "", 1, {}, 2))}; invoke(t132479, NM(588), SITE(89106), t132480, uint32_t(1)); }); })}; call(line8_59632, undefined, t132478, uint32_t(4)); }); Value Z5_59661 = row({1250.0, 960.0, 730.0, 550.0, 410.0, 300.0, 215.0, 150.0, 104.0}); Value rows2_59662 = ({ const Value t132483 = ({ const Value t132481 = Z5_59661; ({ const Value t132482[] = {Value(function(w9603, "", 2, {}, 2))}; invoke(t132481, NM(41), SITE(89107), t132482, uint32_t(1)); }); }); invoke(t132483, NM(160), SITE(89108), nullptr, uint32_t(0)); });
(void)({ const Value t132484 = rows2_59662; ({ const Value t132485[] = {listed({Value(2600.0), listed({Value(112.0), Value(118.0), Value(104.0)})})}; invoke(t132484, NM(5), SITE(89109), t132485, uint32_t(1)); }); });
(void)({ const Value t132486 = self; ({ const Value t132487[] = {k_59625, l_59659, ({ const Value t132488[] = {made(SHAPE(1562), {w_59638}), ({ const Value t132489[] = {w_59638, d_59626, Value((-1.0))}; call(G.place3_1901, undefined, t132489, uint32_t(3)); })}; call(G.lookAt2_1903, undefined, t132488, uint32_t(2)); }), rows2_59662, Value(2600.0), Value(0.0), stopNear_59645, Value(function(w9604, "", 3, {d_59626}, 2))}; invoke(t132486, NM(479), SITE(89110), t132487, uint32_t(8)); }); });
double p_59663 = Jmax(a2_59639, num(get(d_59626, NM(283), SITE(89111)))); double q2_59664 = Jmin(b_59640, num(get(d_59626, NM(85), SITE(89112))));
if ((q2_59664 > p_59663)) {
(void)({ const Value t132490 = self; ({ const Value t132491[] = {k_59625, d_59626, Value(p_59663), Value(q2_59664), Value(0.0), stopNear_59645}; invoke(t132490, NM(2832), SITE(89113), t132491, uint32_t(6)); }); });
}
(void)({ const Value t132492 = self; ({ const Value t132493[] = {k_59625, d_59626, l_59659, Value(a2_59639), Value(b_59640), Value(3.0)}; invoke(t132492, NM(1123), SITE(89114), t132493, uint32_t(6)); }); });
}
}
Value C3_59647 = ({ const Value t132494[] = {({ const Value t132495[] = {get(d_59626, NM(1036), SITE(89115))}; call(F6_59629, undefined, t132495, uint32_t(1)); }), Value((30.0 - num(get(d_59626, NM(1567), SITE(89116))))), Value(0.0)}; call(pt_59630, undefined, t132494, uint32_t(3)); }); Value pts3_59653 = construct(global(NM(511), SITE(89117)), nullptr, uint32_t(0));

{ double i_59710 = 0.0;
for (; (i_59710 < nu_59642); (i_59710 = (i_59710 + 1.0))) {
{
double u_59711 = ((((i_59710 + 0.5) / nu_59642) * M_PI) * 2.0);
if ((!f9611(({ Value t132497 = get(d_59626, NM(1036), SITE(89118)); add(t132497, Value((num(get(d_59626, NM(96), SITE(89119))) * std::cos(u_59711)))); }), S03_59635, S110_59636) && ({ double t132499 = std::fabs(({ Value t132498 = get(d_59626, NM(1036), SITE(89120)); (num(t132498) - (num(add(S03_59635, S110_59636)) / 2.0)); })); less(Value(t132499), add(get(d_59626, NM(96), SITE(89121)), Value(500.0)), 1); }))) {
continue;
}
{ double j_59712 = 0.0;
for (; (j_59712 < nv_59643); (j_59712 = (j_59712 + 1.0))) {
{
Value p_59713 = ({ double t132501 = i_59710; f9612(t132501, j_59712, nu_59642, pts3_59653, nv_59643, d_59626, F6_59629, pt_59630, G14_59641, out7_59634); }); Value q2_59714 = ({ double t132502 = (i_59710 + 1.0); f9612(t132502, j_59712, nu_59642, pts3_59653, nv_59643, d_59626, F6_59629, pt_59630, G14_59641, out7_59634); }); Value r_59715 = ({ double t132503 = (i_59710 + 1.0); f9612(t132503, (j_59712 + 1.0), nu_59642, pts3_59653, nv_59643, d_59626, F6_59629, pt_59630, G14_59641, out7_59634); }); Value g_59716 = ({ double t132504 = i_59710; f9612(t132504, (j_59712 + 1.0), nu_59642, pts3_59653, nv_59643, d_59626, F6_59629, pt_59630, G14_59641, out7_59634); }); double X_59717 = (num(({ Value t132507 = ({ Value t132506 = ({ Value t132505 = element(p_59713, 3.0); add(t132505, element(q2_59714, 3.0)); }); add(t132506, element(r_59715, 3.0)); }); add(t132507, element(g_59716, 3.0)); })) / 4.0);
if (!f9611(Value(X_59717), S03_59635, S110_59636)) {
continue;
}
bool main_59718 = !truthy(Jmod(i_59710, 4.0)); Value st4_59719 = listed({Value(206.0), Value(212.0), Value(214.0)}); Value die2_59720 = ({ const Value t132508[] = {get(d_59626, NM(296), SITE(89122)), Value(i_59710), Value(j_59712)}; call(G.hash_28, undefined, t132508, uint32_t(3)); });
if (truthy(({ const bool t132509 = main_59718; t132509 ? Value(t132509) : fine_59633; }))) {
(void)f9613(p_59713, g_59716, (main_59718 ? (truthy(fine_59633) ? 2.4 : 3.4) : 1.1), st4_59719, C3_59647, d_59626, L2_59628);
}
bool cut3_59722 = (((j_59712 == 0.0) && (({ Value t132510 = element(p_59713, 4.0); Jmin(num(t132510), num(element(q2_59714, 4.0))); }) < 4.6)) && (({ Value t132511 = element(p_59713, 4.0); Jmax(num(t132511), num(element(q2_59714, 4.0))); }) > (-9.6))); Value ts_59723 = (cut3_59722 ? ({ const Value t132514 = ({ const Value t132512 = listed({Value((-9.6)), Value(4.6)}); ({ const Value t132513[] = {Value(function(w9616, "", 1, {p_59713, q2_59714}, 2))}; invoke(t132512, NM(41), SITE(89123), t132513, uint32_t(1)); }); }); ({ const Value t132515[] = {Value(function(w9617, "", 2, {}, 2))}; invoke(t132514, NM(21), SITE(89124), t132515, uint32_t(1)); }); }) : null); Value runs4_59724 = (cut3_59722 ? ({ const Value t132516 = listed({listed({Value(0.0), element(ts_59723, 0.0)}), listed({element(ts_59723, 1.0), Value(1.0)})}); ({ const Value t132517[] = {Value(function(w9618, "", 1, {}, 2))}; invoke(t132516, NM(4), SITE(89125), t132517, uint32_t(1)); }); }) : listed({listed({Value(0.0), Value(1.0)})}));
if (truthy(({ const Value t132519 = ({ const bool t132518 = (j_59712 == 0.0); t132518 ? Value(t132518) : fine_59633; }); truthy(t132519) ? t132519 : Value((Jmod(j_59712, 2.0) == 0.0)); }))) {
for (Walk t132520(runs4_59724); t132520.next();) { const Value t132521 = listOf(t132520.now()); Value t0_59732 = element(t132521, 0.0); Value t1_59733 = element(t132521, 1.0);
(void)({ Value t132522 = f9615(p_59713, q2_59714, t0_59732); Value t132523 = f9615(p_59713, q2_59714, t1_59733); f9613(t132522, t132523, ((j_59712 == 0.0) ? 3.0 : (truthy(fine_59633) ? 1.1 : 1.8)), st4_59719, C3_59647, d_59626, L2_59628); });
}
}
if (truthy(get(self, NM(59), SITE(89126)))) {
{
Value c2_59734 = listed({Value(160.0), Value(192.0), Value(224.0)}); double al_59735 = (0.035 + ((0.075 * num(die2_59720)) * num(die2_59720)));
if (!cut3_59722) {
(void)({ const Value t132524 = self; ({ const Value t132525[] = {p_59713, q2_59714, r_59715, g_59716, c2_59734, Value(al_59735)}; invoke(t132524, NM(814), SITE(89127), t132525, uint32_t(6)); }); });
} else {
{
for (Walk t132526(runs4_59724); t132526.next();) { const Value t132527 = listOf(t132526.now()); Value t02_59743 = element(t132527, 0.0); Value t12_59744 = element(t132527, 1.0);
(void)({ const Value t132528 = self; ({ const Value t132529[] = {f9615(p_59713, q2_59714, t02_59743), f9615(p_59713, q2_59714, t12_59744), f9615(g_59716, r_59715, t12_59744), f9615(g_59716, r_59715, t02_59743), c2_59734, Value(al_59735)}; invoke(t132528, NM(814), SITE(89128), t132529, uint32_t(6)); }); });
}
const Value t132530 = listOf(ts_59723); Value t0_59736 = element(t132530, 0.0); Value t1_59737 = element(t132530, 1.0); Value A3_59738 = f9615(p_59713, q2_59714, t0_59736); Value B8_59739 = f9615(p_59713, q2_59714, t1_59737); Value C22_59740 = f9615(g_59716, r_59715, t1_59737); Value D22_59741 = f9615(g_59716, r_59715, t0_59736); double h4_59742 = (9.9 / Jmax(10.0, ({ Value t132531 = element(D22_59741, 1.0); (num(t132531) - num(element(A3_59738, 1.0))); })));
(void)({ const Value t132532 = self; ({ const Value t132533[] = {f9615(A3_59738, D22_59741, Value(h4_59742)), f9615(B8_59739, C22_59740, Value(h4_59742)), C22_59740, D22_59741, c2_59734, Value(al_59735)}; invoke(t132532, NM(814), SITE(89129), t132533, uint32_t(6)); }); });
}
}
}
}
if ((main_59718 && (j_59712 < nv_59643))) {
(void)({ const Value t132534 = get(out7_59634, NM(384), SITE(89130)); ({ const Value t132535[] = {made(SHAPE(510), {({ const Value t132536 = g_59716; ({ const Value t132537[] = {Value(0.0), Value(3.0)}; invoke(t132536, NM(358), SITE(89131), t132537, uint32_t(2)); }); }), Value(7.0), listed({Value(1.0), Value(0.85), Value(0.62)}), Value(0.5), Value(({ double t132538 = (i_59710 * 9.0); (t132538 + j_59712); }))})}; invoke(t132534, NM(5), SITE(89132), t132535, uint32_t(1)); }); });
}
if ((j_59712 == 0.0)) {
for (Walk t132539(runs4_59724); t132539.next();) { const Value t132540 = listOf(t132539.now()); Value t0_59745 = element(t132540, 0.0); Value t1_59746 = element(t132540, 1.0);
{
Value p__59747 = p_59713; Value q__59748 = q2_59714;
{
Value p2_59749 = f9615(p__59747, q__59748, t0_59745); Value q3_59750 = f9615(p__59747, q__59748, t1_59746);

(void)({ const Value t132541 = L2_59628; ({ const Value t132542[] = {f9619(p2_59749), f9619(q3_59750), f9620(q3_59750), f9620(p2_59749), listed({Value(158.0), Value(160.0), Value(160.0)}), Value(3.0)}; invoke(t132541, NM(1481), SITE(89133), t132542, uint32_t(6)); }); });
Value o_59753 = f9610(p2_59749, f9608(f9606(p2_59749, C3_59647)), 6.0); Value e_59754 = f9610(q3_59750, f9608(f9606(q3_59750, C3_59647)), 6.0);
(void)({ const Value t132543 = L2_59628; ({ const Value t132544[] = {f9620(p2_59749), f9620(q3_59750), listed({element(e_59754, 0.0), Value((num(element(e_59754, 1.0)) - 3.0)), element(e_59754, 2.0)}), listed({element(o_59753, 0.0), Value((num(element(o_59753, 1.0)) - 3.0)), element(o_59753, 2.0)}), listed({Value(176.0), Value(176.0), Value(172.0)}), Value(3.0)}; invoke(t132543, NM(1481), SITE(89134), t132544, uint32_t(6)); }); });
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
// function 68006
Value w9672(const Call& c) { (void)c;   const Value o_59944 = c.fn->held_()[0]; const Value e_59952 = c.fn->held_()[1];  Value f3_59956 = c[0]; 
return ({ Value t132875 = ({ const Value t132874[] = {f3_59956}; call(o_59944, undefined, t132874, uint32_t(1)); }); add(t132875, Value((num(e_59952) * 0.84))); });
}
// free 68186
Value w9713(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value t_60175 = c.fn->held_()[0];   
return ({ const Value t133133 = get(self, NM(75), SITE(89574)); ({ const Value t133134[] = {t_60175}; invoke(t133133, NM(905), SITE(89575), t133134, uint32_t(1)); }); });
}
// bit 70045
Value w9835(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value type_60652 = c[0]; Value x_60653 = c[1]; Value y_60654 = c[2]; Value vx_60655 = c[3]; Value vy_60656 = c[4]; Value a2_60657 = c[5]; Value b_60658 = c[6]; Value t133906 = c[7]; if (t133906.undef()) t133906 = Value(0.0); Value spin_60659 = t133906; 
Value s2_60660 = get(self, NM(775), SITE(90271)); double i_60661 = (num(get(self, NM(2844), SITE(90272))) * 11.0);
(void)({ const double t133908 = ({ Value t133907 = add(get(self, NM(2844), SITE(90273)), Value(1.0)); Jmod(num(t133907), G.NB_2143); }); set(self, NM(2844), Value(t133908), SITE(90274)); t133908; });
(void)({ const Value t133909 = x_60653; put(s2_60660, Value(i_60661), t133909); t133909; });
(void)({ const Value t133910 = y_60654; put(s2_60660, Value((i_60661 + 1.0)), t133910); t133910; });
(void)({ const Value t133911 = vx_60655; put(s2_60660, Value((i_60661 + 2.0)), t133911); t133911; });
(void)({ const Value t133912 = vy_60656; put(s2_60660, Value((i_60661 + 3.0)), t133912); t133912; });
(void)({ const double t133914 = ({ Value t133913 = call(G.rnd2_2137, undefined, nullptr, uint32_t(0)); (num(t133913) * G.TAU44_2132); }); put(s2_60660, Value((i_60661 + 4.0)), Value(t133914)); t133914; });
(void)({ const Value t133916 = ({ const Value t133915 = spin_60659; truthy(t133915) ? t133915 : Value((num(call(G.bi_2138, undefined, nullptr, uint32_t(0))) * 14.0)); }); put(s2_60660, Value((i_60661 + 5.0)), t133916); t133916; });
(void)({ const Value t133917 = a2_60657; put(s2_60660, Value((i_60661 + 6.0)), t133917); t133917; });
(void)({ const Value t133918 = b_60658; put(s2_60660, Value((i_60661 + 7.0)), t133918); t133918; });
(void)({ const Value t133919 = type_60652; put(s2_60660, Value((i_60661 + 8.0)), t133919); t133919; });
(void)({ const double t133920 = 1.0; put(s2_60660, Value((i_60661 + 9.0)), Value(t133920)); t133920; });
(void)({ const double t133921 = 0.0; put(s2_60660, Value((i_60661 + 10.0)), Value(t133921)); t133921; });
{
Value Z5_60662 = get(self, NM(716), SITE(90275)); double j_60663 = ((i_60661 / 11.0) * 3.0); Value q2_60664 = ({ const Value t133922[] = {({ const Value t133924 = add(({ const Value t133923 = get(self, NM(2147), SITE(90276)); truthy(t133923) ? t133923 : Value(0.0); }), Value(1.0)); set(self, NM(2147), t133924, SITE(90277)); t133924; })}; call(G.aside2_2149, undefined, t133922, uint32_t(1)); });
(void)({ const Value t133925 = element(q2_60664, 0.0); put(Z5_60662, Value(j_60663), t133925); t133925; });
(void)({ const double t133928 = ({ Value t133927 = element(q2_60664, 1.0); (num(t133927) * num(({ const Value t133926 = element(G.WIDE6_2148, type_60652); truthy(t133926) ? t133926 : Value(1.0); }))); }); put(Z5_60662, Value((j_60663 + 1.0)), Value(t133928)); t133928; });
(void)({ const Value t133929 = element(q2_60664, 2.0); put(Z5_60662, Value((j_60663 + 2.0)), t133929); t133929; });
}
return Value(i_60661);
}
// left 70719
Value w9859(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_60778 = c[0]; Value z_60779 = c[1]; 
Value h4_60780 = ({ const Value t134366 = self; ({ const Value t134367[] = {X_60778, z_60779}; invoke(t134366, NM(2857), SITE(90557), t134367, uint32_t(2)); }); });
return (truthy(get(get(self, NM(32), SITE(90559)), NM(288), SITE(90560))) ? ({ const Value t134368 = self; ({ const Value t134369[] = {X_60778, Value((num(z_60779) - 30.0)), h4_60780}; invoke(t134368, NM(2858), SITE(90558), t134369, uint32_t(3)); }); }) : h4_60780);
}
// function 71452
Value w10001(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value i_61478 = c.fn->held_()[0];  Value p2_61537 = c[0]; Value o_61538 = c[1]; Value X_61539 = c[2]; 
return ({ const Value t136016 = self; ({ const Value t136017[] = {({ Obj* t136018 = object(2); copyInto(t136018, p2_61537); t136018->put(NM(283), X_61539); Value{t136018}; }), get(i_61478, NM(301), SITE(92180)), Value(std::fabs(num(o_61538))), ({ const Value t136019 = self; ({ const Value t136020[] = {p2_61537, o_61538}; invoke(t136019, NM(2775), SITE(92181), t136020, uint32_t(2)); }); })}; invoke(t136016, NM(736), SITE(92182), t136017, uint32_t(4)); }); });
}
// quad 71639
Value f10029(Value L2_61728, Value a2_61729, Value b_61730, Value y02_61731, Value y12_61732, double ua_61733, double ub_61734, Value c2_61703) { 
double va_61735 = ({ double t136280 = (num(get(c2_61703, NM(729), SITE(92463))) - num(y02_61731)); (t136280 / ({ Value t136279 = get(c2_61703, NM(729), SITE(92464)); (num(t136279) - num(get(c2_61703, NM(728), SITE(92465)))); })); }); double vb_61736 = ({ double t136282 = (num(get(c2_61703, NM(729), SITE(92466))) - num(y12_61732)); (t136282 / ({ Value t136281 = get(c2_61703, NM(729), SITE(92467)); (num(t136281) - num(get(c2_61703, NM(728), SITE(92468)))); })); });
(void)({ const Value t136283 = L2_61728; ({ const Value t136284[] = {element(a2_61729, 0.0), add(element(a2_61729, 2.0), y02_61731), element(a2_61729, 1.0), Value(ua_61733), Value(va_61735), element(b_61730, 0.0), add(element(b_61730, 2.0), y02_61731), element(b_61730, 1.0), Value(ub_61734), Value(va_61735), element(b_61730, 0.0), add(element(b_61730, 2.0), y12_61732), element(b_61730, 1.0), Value(ub_61734), Value(vb_61736), element(a2_61729, 0.0), add(element(a2_61729, 2.0), y02_61731), element(a2_61729, 1.0), Value(ua_61733), Value(va_61735), element(b_61730, 0.0), add(element(b_61730, 2.0), y12_61732), element(b_61730, 1.0), Value(ub_61734), Value(vb_61736), element(a2_61729, 0.0), add(element(a2_61729, 2.0), y12_61732), element(a2_61729, 1.0), Value(ua_61733), Value(vb_61736)}; invoke(t136283, NM(5), SITE(92469), t136284, uint32_t(30)); }); });
return undefined;
}
// function 71880
Value w10066(const Call& c) { (void)c;   const double len_62001 = num(c.fn->held_()[0]);  Value v_62023 = c[0]; 
return Value((num(v_62023) / len_62001));
}
// function 72023
Value w10085(const Call& c) { (void)c;     Value a2_62096 = c[0]; Value b_62097 = c[1]; 
return Value(({ Value t136889 = get(b_62097, NM(283), SITE(92991)); (num(t136889) - num(get(a2_62096, NM(283), SITE(92992)))); }));
}
// spot6 72175
Value w10101(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value A3_62224 = c.fn->held_()[0]; const Value e_62227 = c.fn->held_()[1];  Value s1_62233 = c[0]; Value o_62234 = c[1]; Value h4_62235 = c[2]; Value r_62236 = c[3]; Value c2_62237 = c[4]; Value a2_62238 = c[5]; 
Value p_62239 = ({ const Value t137220 = self; ({ const Value t137221[] = {s1_62233, o_62234, h4_62235}; invoke(t137220, NM(6), SITE(93209), t137221, uint32_t(3)); }); });
(void)({ const Value t137222 = A3_62224; ({ const Value t137223[] = {listed({({ Value t137224 = element(p_62239, 0.0); add(t137224, element(e_62227, 0.0)); }), ({ Value t137225 = element(p_62239, 1.0); add(t137225, element(e_62227, 1.0)); }), ({ Value t137226 = element(p_62239, 2.0); add(t137226, element(e_62227, 2.0)); })}), r_62236, listed({Value((num(element(c2_62237, 0.0)) / 255.0)), Value((num(element(c2_62237, 1.0)) / 255.0)), Value((num(element(c2_62237, 2.0)) / 255.0))}), a2_62238}; invoke(t137222, NM(803), SITE(93210), t137223, uint32_t(4)); }); });
return undefined;
}
// function 73350
Value w10175(const Call& c) { (void)c;     Value __62889 = c[0]; Value e_62890 = c[1]; 
return listed({Value(((-134.0) + (num(e_62890) * 1.55))), Value((61.0 + double(i32(double(i32(num(e_62890)) >> (u32(1.0) & 31))) & i32(1.0))))});
}
// outside2 73930
Value w10241(const Call& c) { Globals& G = *now_; (void)c;     Value K_63229 = c[0]; Value P14_63230 = c[1]; Value w_63231 = c[2]; Value r_63232 = c[3]; 
double lit6_63233 = ({ Value t139891 = ({ const Value t139886 = get(K_63229, NM(97), SITE(94979)); ({ const Value t139887[] = {({ const Value t139888[] = {Value(14.0)}; call(r_63232, undefined, t139888, uint32_t(1)); }), Value(3.0), Value((-2.0)), Value(0.5)}; invoke(t139886, NM(84), SITE(94980), t139887, uint32_t(4)); }); }); (num(t139891) * ((({ Value t139890 = get(K_63229, NM(292), SITE(94981)); less(t139890, add(Value(21.5), ({ const Value t139889[] = {Value(15.0)}; call(r_63232, undefined, t139889, uint32_t(1)); })), 1); }) || less(get(K_63229, NM(292), SITE(94982)), Value(6.0), 0)) ? 0.2 : 1.0)); });
(void)({ const Value t139892 = P14_63230; ({ const Value t139893[] = {Value((num(w_63231) * 0.08)), Value(0.35), Value((num(w_63231) * 0.52)), Value(1.95), ({ const Value t139894 = K_63229; ({ const Value t139895[] = {({ const Value t139896 = K_63229; ({ const Value t139897[] = {({ const Value t139898 = get(K_63229, NM(97), SITE(94983)); ({ const Value t139899[] = {listed({Value(84.0), Value(98.0), Value(104.0)})}; invoke(t139898, NM(393), SITE(94984), t139899, uint32_t(1)); }); }), listed({Value(255.0), Value(218.0), Value(166.0)}), Value((0.85 * lit6_63233))}; invoke(t139896, NM(360), SITE(94985), t139897, uint32_t(3)); }); })}; invoke(t139894, NM(359), SITE(94986), t139895, uint32_t(1)); }); })}; invoke(t139892, NM(259), SITE(94987), t139893, uint32_t(5)); }); });
(void)({ const Value t139900 = P14_63230; ({ const Value t139901[] = {listed({listed({listed({Value((num(w_63231) * 0.34)), Value(0.35)}), listed({Value((num(w_63231) * 0.34)), Value(2.3)})})}), listed({Value(112.0), Value(80.0), Value(56.0)}), Value(1.4)}; invoke(t139900, NM(372), SITE(94988), t139901, uint32_t(3)); }); });
{ double e_63234 = 0.0;
for (; (e_63234 < 3.0); (e_63234 = (e_63234 + 1.0))) {
(void)({ const Value t139903 = P14_63230; ({ const Value t139904[] = {Value((num(w_63231) * (0.14 + (0.15 * e_63234)))), Value(1.0), Value(0.2), Value(0.55), ({ Value t139907 = G.SUITS__2284; element(t139907, Jmod(double(i32(({ double t139906 = e_63234; (t139906 + (num(({ const Value t139905[] = {Value(34.0)}; call(r_63232, undefined, t139905, uint32_t(1)); })) * 6.0)); })) | i32(0.0)), 6.0)); }), Value(false)}; invoke(t139903, NM(374), SITE(94989), t139904, uint32_t(6)); }); });
} }
(void)({ const Value t139908 = P14_63230; ({ const Value t139909[] = {Value((num(w_63231) * 0.34)), Value(1.3), Value((num(w_63231) * 0.5)), G.WARM2_340, Value((0.26 * lit6_63233))}; invoke(t139908, NM(385), SITE(94990), t139909, uint32_t(5)); }); });
if (less(get(get(K_63229, NM(97), SITE(94991)), NM(465), SITE(94992)), Value((-12.0)), 0)) {
return undefined;
}
if (truthy(({ const Value t139910[] = {K_63229}; call(G.snowy_2272, undefined, t139910, uint32_t(1)); }))) {
{
double a2_63235 = (num(w_63231) * 0.12);
(void)({ const Value t139911 = P14_63230; ({ const Value t139912[] = {listed({listed({listed({Value(a2_63235), Value(0.95)}), listed({Value((a2_63235 + 2.8)), Value(0.95)})}), listed({listed({Value(a2_63235), Value(0.0)}), listed({Value(a2_63235), Value(0.95)})}), listed({listed({Value((a2_63235 + 2.8)), Value(0.0)}), listed({Value((a2_63235 + 2.8)), Value(0.95)})})}), listed({Value(120.0), Value(84.0), Value(56.0)}), Value(1.3)}; invoke(t139911, NM(372), SITE(94993), t139912, uint32_t(3)); }); });
(void)({ const Value t139913 = P14_63230; ({ const Value t139914[] = {({ const Value t139915 = global(NM(319), SITE(94994)); ({ const Value t139916[] = {made(SHAPE(14), {Value(8.0)}), Value(function(w10242, "", 2, {Value(a2_63235)}, 2))}; invoke(t139915, NM(320), SITE(94995), t139916, uint32_t(2)); }); }), ({ Value t139918 = listed({listed({Value(200.0), Value(66.0), Value(52.0)}), listed({Value(60.0), Value(120.0), Value(170.0)}), listed({Value(214.0), Value(178.0), Value(66.0)})}); element(t139918, double(i32((num(({ const Value t139917[] = {Value(30.0)}; call(r_63232, undefined, t139917, uint32_t(1)); })) * 3.0)) | i32(0.0))); }), Value(1.2)}; invoke(t139913, NM(372), SITE(94996), t139914, uint32_t(3)); }); });
for (Walk t139919(listed({listed({Value(3.4), ({ Value t139922 = G.SUITS__2284; element(t139922, double(i32((num(({ const Value t139921[] = {Value(31.0)}; call(r_63232, undefined, t139921, uint32_t(1)); })) * 6.0)) | i32(0.0))); })}), listed({Value(4.0), ({ Value t139924 = G.SUITS__2284; element(t139924, double(i32((num(({ const Value t139923[] = {Value(32.0)}; call(r_63232, undefined, t139923, uint32_t(1)); })) * 6.0)) | i32(0.0))); })})})); t139919.next();) { const Value t139920 = listOf(t139919.now()); Value e_63238 = element(t139920, 0.0); Value q2_63239 = element(t139920, 1.0);
{
(void)({ const Value t139925 = P14_63230; ({ const Value t139926[] = {add(Value(a2_63235), e_63238), Value(0.82), Value(0.17), Value(0.82), q2_63239}; invoke(t139925, NM(374), SITE(94997), t139926, uint32_t(5)); }); });
}
}
}
} else {
{ double e_63240 = 0.0;
for (; (e_63240 < 3.0); (e_63240 = (e_63240 + 1.0))) {
{
double a2_63241 = ({ double t139928 = (num(w_63231) * 0.12); (t139928 + (e_63240 * 1.5)); });
for (Walk t139929(listed({Value(0.0), Value(1.02)})); t139929.next();) { Value b_63242 = t139929.now();
(void)({ const Value t139930 = P14_63230; ({ const Value t139931[] = {add(Value(a2_63241), b_63242), Value(0.35), Value(0.34), null}; invoke(t139930, NM(130), SITE(94998), t139931, uint32_t(4)); }); });
}
(void)({ const Value t139932 = P14_63230; ({ const Value t139933[] = {listed({listed({listed({Value(a2_63241), Value(0.35)}), listed({Value((a2_63241 + 0.36)), Value(0.84)}), listed({Value((a2_63241 + 0.84)), Value(0.88)}), listed({Value((a2_63241 + 0.46)), Value(0.36)}), listed({Value(a2_63241), Value(0.35)})}), listed({listed({Value((a2_63241 + 1.02)), Value(0.35)}), listed({Value((a2_63241 + 0.84)), Value(0.88)}), listed({Value((a2_63241 + 0.8)), Value(1.04)}), listed({Value((a2_63241 + 1.0)), Value(1.06)})}), listed({listed({Value((a2_63241 + 0.46)), Value(0.36)}), listed({Value((a2_63241 + 0.3)), Value(1.0)})})}), ({ Value t139936 = G.SUITS__2284; element(t139936, Jmod(double(i32(({ double t139935 = e_63240; (t139935 + (num(({ const Value t139934[] = {Value(33.0)}; call(r_63232, undefined, t139934, uint32_t(1)); })) * 6.0)); })) | i32(0.0)), 6.0)); }), Value(1.3)}; invoke(t139932, NM(372), SITE(94999), t139933, uint32_t(3)); }); });
}
} }
}
return undefined;
}
// snowbar 75029
Value w10369(const Call& c) { Globals& G = *now_; (void)c;     Value K_63785 = c[0]; Value q2_63786 = c[1]; Value T4_63787 = c[2]; 
Value P14_63788 = f228(K_63785, T4_63787, undefined);
(void)({ const Value t140955 = P14_63788; ({ const Value t140956[] = {listed({listed({Value((-4.0)), Value(2.4)}), listed({Value(0.0), Value(4.4)}), listed({Value(4.0), Value(2.4)})}), listed({Value(178.0), Value(56.0), Value(48.0)})}; invoke(t140955, NM(129), SITE(95653), t140956, uint32_t(2)); }); });
(void)({ const Value t140957 = P14_63788; ({ const Value t140958[] = {listed({listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(4.4)})}), listed({listed({Value((-3.6)), Value(0.0)}), listed({Value((-3.6)), Value(2.4)})}), listed({listed({Value(3.6), Value(0.0)}), listed({Value(3.6), Value(2.4)})})}), get(P14_63788, NM(365), SITE(95654)), Value(1.2)}; invoke(t140957, NM(372), SITE(95655), t140958, uint32_t(3)); }); });
(void)({ const Value t140959 = P14_63788; ({ const Value t140960[] = {Value((-3.0)), Value(0.0), Value(6.0), Value(1.05), listed({Value(150.0), Value(112.0), Value(76.0)})}; invoke(t140959, NM(259), SITE(95656), t140960, uint32_t(5)); }); });
if ((less(get(get(K_63785, NM(309), SITE(95657)), NM(293), SITE(95658)), Value(0.4), 0) && less(get(get(K_63785, NM(97), SITE(95659)), NM(465), SITE(95660)), Value((-16.0)), 1))) {
{ double e_63789 = 0.0;
for (; (e_63789 < 7.0); (e_63789 = (e_63789 + 1.0))) {
(void)({ const Value t140962[] = {K_63785, q2_63786, Value(((-5.0) + (e_63789 * 1.6))), made(SHAPE(1637), {Value((truthy(double(i32(e_63789) & i32(1.0))) ? 1.0 : (-1.0))), ((std::sin(({ double t140963 = (num(get(K_63785, NM(90), SITE(95661))) * 3.0); (t140963 + (e_63789 * 2.0)); })) > 0.7) ? TX(970) : TX(208)), (truthy(double(i32(e_63789) & i32(1.0))) ? TX(638) : ({ 0.0; undefined; })), Value((truthy(({ const Value t140964[] = {K_63785}; call(G.snowy3_2340, undefined, t140964, uint32_t(1)); })) ? 3.0 : 0.0)), ({ Value t140965 = listed({TX(6085), TX(6836), TX(6125)}); element(t140965, Jmod(e_63789, 3.0)); })}), Value(e_63789)}; call(G.one3_2341, undefined, t140962, uint32_t(5)); });
} }
}
{ double e_63790 = 0.0;
for (; (e_63790 <= 8.0); (e_63790 = (e_63790 + 1.0))) {
(void)({ const Value t140967 = P14_63788; ({ const Value t140968[] = {Value(((-4.0) + e_63790)), Value(2.3), Value(1.8), listed({Value(255.0), Value(200.0), Value(110.0)}), Value(1.0), Value(0.5)}; invoke(t140967, NM(383), SITE(95662), t140968, uint32_t(6)); }); });
} }
(void)({ const Value t140969 = P14_63788; ({ const Value t140970[] = {Value(0.0), Value(1.8), Value(5.0), G.WARM2_340, Value(0.25), Value(0.5)}; invoke(t140969, NM(385), SITE(95663), t140970, uint32_t(6)); }); });
return undefined;
}
// pen5 75459
Value w10403(const Call& c) { (void)c;     Value K_63891 = c[0]; Value x_63892 = c[1]; Value y_63893 = c[2]; Value m3_63894 = c[3]; Value ink_63895 = c[4]; Value t141229 = c[5]; if (t141229.undef()) t141229 = Value(1.0); Value dir_63896 = t141229; 
const Value t141230 = K_63891; needObject(t141230); Value c2_63897 = get(t141230, NM(127), SITE(95818)); Value X_63898 = Value(function(w10404, "X", 1, {x_63892, m3_63894, dir_63896}, 2)); Value Y_63899 = Value(function(w10405, "Y", 1, {y_63893, m3_63894}, 2));
return made(SHAPE(1643), {X_63898, Y_63899, m3_63894, ink_63895, dir_63896, Value(function(w10406, "area", 2, {c2_63897, X_63898, Y_63899, ink_63895, x_63892, m3_63894, dir_63896, y_63893}, 0)), Value(function(w10407, "lines", 3, {c2_63897, X_63898, Y_63899, ink_63895, x_63892, m3_63894, dir_63896, y_63893}, 0)), Value(function(w10408, "box", 6, {}, 0)), Value(function(w10409, "disc", 5, {c2_63897, X_63898, Y_63899, m3_63894, ink_63895, x_63892, dir_63896, y_63893}, 0)), Value(function(w10410, "text", 5, {m3_63894, K_63891, c2_63897, X_63898, Y_63899, x_63892, dir_63896, y_63893}, 0))});
}
// function 76558
Value w10483(const Call& c) { (void)c;   const Value K_64363 = c.fn->held_()[0]; const Value i_64364 = c.fn->held_()[1]; Box* e_64375 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value r_64366 = c.fn->held_()[3];   
return ({ const Value t142655 = K_64363; ({ const Value t142656[] = {TX(1248), Value(({ double t142659 = ({ double t142657 = (num(get(i_64364, NM(283), SITE(96627))) - 26.0); (t142657 + (num(e_64375->v) * 3.0)); }); (t142659 + (1.4 * std::sin(num(({ double t142658 = (num(get(K_64363, NM(90), SITE(96628))) * 0.07); add(Value(t142658), e_64375->v); }))))); })), Value(({ double t142660 = (num(get(i_64364, NM(298), SITE(96629))) - 2.0); (t142660 + double(i32(num(e_64375->v)) & i32(1.0))); })), made(SHAPE(1648), {Value((less(({ const Value t142661[] = {add(Value(20.0), e_64375->v)}; call(r_64366, undefined, t142661, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0))), Value(1.0), TX(6898), TX(6899), get(K_64363, NM(90), SITE(96630))})}; invoke(t142655, NM(923), SITE(96631), t142656, uint32_t(4)); }); });
}
// function 76605
Value w10488(const Call& c) { (void)c;   const Value K_64395 = c.fn->held_()[0]; const Value i_64396 = c.fn->held_()[1];  Value X_64404 = c[0]; 
return ({ const Value t142773 = get(K_64395, NM(287), SITE(96722)); ({ const Value t142774[] = {X_64404, Value((num(get(i_64396, NM(298), SITE(96723))) - 2.0))}; invoke(t142773, NM(6), SITE(96724), t142774, uint32_t(2)); }); });
}
// X 76668
Value f10498(double b_64473, Value a2_64461) { 
return add(a2_64461, Value(b_64473));
}
// hitch 76860
Value w10530(const Call& c) { (void)c;      
return undefined;
}
// species 78436
Value w10655(const Call& c) { (void)c;     Value r_65113 = c[0]; 
return (less(r_65113, Value(0.8), 0) ? listed({TX(7006), Value(0.8), Value(1.8)}) : listed({TX(7184), Value(3.0), Value(6.0)}));
}
// shed 79121
Value w10700(const Call& c) { (void)c;     Value P14_65290 = c[0]; Value a2_65291 = c[1]; Value b_65292 = c[2]; Value w_65293 = c[3]; Value h4_65294 = c[4]; Value q2_65295 = c[5]; Value roof4_65296 = c[6]; Value t144556 = c[7]; if (t144556.undef()) t144556 = Value(false); Value open10_65297 = t144556; 
(void)({ const Value t144557 = P14_65290; ({ const Value t144558[] = {a2_65291, b_65292, w_65293, h4_65294, q2_65295}; invoke(t144557, NM(259), SITE(97869), t144558, uint32_t(5)); }); });
(void)({ const Value t144559 = P14_65290; ({ const Value t144560[] = {listed({listed({Value((num(a2_65291) - 0.8)), Value((num(add(b_65292, h4_65294)) - 0.1))}), listed({add(a2_65291, Value((num(w_65293) / 2.0))), ({ Value t144561 = add(b_65292, h4_65294); add(t144561, Value((num(w_65293) * 0.16))); })}), listed({add(add(a2_65291, w_65293), Value(0.8)), Value((num(add(b_65292, h4_65294)) - 0.1))})}), ({ const Value t144562 = P14_65290; ({ const Value t144563[] = {roof4_65296}; invoke(t144562, NM(375), SITE(97870), t144563, uint32_t(1)); }); })}; invoke(t144559, NM(129), SITE(97871), t144560, uint32_t(2)); }); });
if (truthy(open10_65297)) {
(void)({ const Value t144564 = P14_65290; ({ const Value t144565[] = {add(a2_65291, Value((num(w_65293) * 0.12))), b_65292, Value((num(w_65293) * 0.76)), Value((num(h4_65294) * 0.8)), listed({Value(52.0), Value(46.0), Value(42.0)})}; invoke(t144564, NM(259), SITE(97872), t144565, uint32_t(5)); }); });
}
return undefined;
}
// function 80110
Value w10785(const Call& c) { (void)c;     Value a2_65879 = c[0]; 
return listed({listed({Value((num(a2_65879) * 0.8)), Value(21.0)}), listed({Value((num(a2_65879) * 1.2)), Value(27.0)})});
}
// javelinas 81712
Value w10972(const Call& c) { Globals& G = *now_; (void)c;     Value K_66918 = c[0]; Value q2_66919 = c[1]; Value T4_66920 = c[2]; 
(void)({ const Value t148934[] = {K_66918, q2_66919, TX(1313), Value((4.0 + double(i32((num(({ const Value t148935 = T4_66920; ({ const Value t148936[] = {Value(1.0)}; invoke(t148935, NM(313), SITE(100571), t148936, uint32_t(1)); }); })) * 3.0)) | i32(0.0)))), Value(6.0), made(SHAPE(1728), {listed({TX(7343), TX(7344)}), Value(0.72), TX(7345)})}; call(G.flock_2547, undefined, t148934, uint32_t(6)); });
return undefined;
}
// people4 81749
Value w10978(const Call& c) { (void)c;     Value K_66938 = c[0]; Value i_66939 = c[1]; Value z_66940 = c[2]; Value l_66941 = c[3]; 
if (((less(get(get(K_66938, NM(309), SITE(100592)), NM(293), SITE(100593)), Value(0.3), 1) && !truthy(get(({ Value t148964 = get(K_66938, NM(487), SITE(100594)); element(t148964, get(K_66938, NM(488), SITE(100595))); }), NM(290), SITE(100596)))) || (less(get(get(K_66938, NM(97), SITE(100597)), NM(465), SITE(100598)), Value((-6.0)), 0) && !truthy(get(({ Value t148965 = get(K_66938, NM(487), SITE(100599)); element(t148965, get(K_66938, NM(488), SITE(100600))); }), NM(290), SITE(100601)))))) {
return undefined;
}
(void)({ const Value t148966 = l_66941; ({ const Value t148967[] = {Value(function(w10979, "", 2, {K_66938, i_66939, z_66940}, 2))}; invoke(t148966, NM(12), SITE(100602), t148967, uint32_t(1)); }); });
return undefined;
}
// function 82007
Value w11002(const Call& c) { (void)c;     Value u_67117 = c[0]; 
return listed({Value((-num(f10998((58.0 + (num(u_67117) * 92.0)))))), Value((58.0 + (num(u_67117) * 92.0)))});
}
// pupils 83786
Value w11197(const Call& c) { Globals& G = *now_; (void)c;     Value K_68009 = c[0]; Value q2_68010 = c[1]; Value T4_68011 = c[2]; 
const Value t151080 = listOf(({ const Value t151079[] = {K_68009, q2_68010, T4_68011, Value(40.0), Value(1.1)}; call(G.walkOf_2638, undefined, t151079, uint32_t(5)); })); Value X_68012 = element(t151080, 0.0); Value dir_68013 = element(t151080, 1.0); Value walk4_68014 = element(t151080, 2.0); Value col_68015 = ({ Value t151083 = listed({listed({TX(7423), TX(7424)}), listed({TX(7425), TX(7426)}), listed({TX(571), TX(7427)})}); element(t151083, double(i32((num(({ const Value t151081 = T4_68011; ({ const Value t151082[] = {Value(3.0)}; invoke(t151081, NM(313), SITE(101741), t151082, uint32_t(1)); }); })) * 3.0)) | i32(0.0))); }); Value n3_68016 = ({ const Value t151084[] = {T4_68011, Value(2.0), Value(3.0), Value(6.0)}; call(G.some_2631, undefined, t151084, uint32_t(4)); });
{ double j_68017 = 0.0;
for (; less(Value(j_68017), n3_68016, 0); (j_68017 = (j_68017 + 1.0))) {
(void)({ const Value t151086 = K_68009; ({ const Value t151087[] = {Value((num(X_68012) - (num(dir_68013) * ({ double t151089 = (j_68017 * 0.95); (t151089 + (({ double t151088 = j_68017; (t151088 == (num(n3_68016) - 1.0)); }) ? (0.7 + (0.6 * std::sin((num(get(K_68009, NM(90), SITE(101742))) * 0.4)))) : 0.0)); })))), Value((num(({ Value t151090 = get(q2_68010, NM(298), SITE(101743)); add(t151090, Value((0.5 * Jmod(j_68017, 3.0)))); })) - 0.4)), ({ Obj* t151091 = object(8); copyInto(t151091, ({ const Value t151092 = K_68009; ({ const Value t151093[] = {({ Value t151094 = get(q2_68010, NM(302), SITE(101744)); add(t151094, Value(j_68017)); })}; invoke(t151092, NM(466), SITE(101745), t151093, uint32_t(1)); }); })); t151091->put(NM(116), element(col_68015, 0.0)); t151091->put(NM(115), element(col_68015, 1.0)); t151091->put(NM(88), Value((0.66 + (0.18 * num(({ const Value t151095 = T4_68011; ({ const Value t151096[] = {Value((10.0 + j_68017))}; invoke(t151095, NM(313), SITE(101746), t151096, uint32_t(1)); }); })))))); t151091->put(NM(121), dir_68013); t151091->put(NM(93), Value(({ double t151097 = (num(walk4_68014) * 1.35); (t151097 + (j_68017 * 2.0)); }))); t151091->put(NM(10), (truthy(double(i32(j_68017) & i32(1.0))) ? TX(228) : ({ 0.0; undefined; }))); t151091->put(NM(137), TX(7428)); Value{t151091}; })}; invoke(t151086, NM(312), SITE(101747), t151087, uint32_t(3)); }); });
} }
return undefined;
}
// function 83981
Value w11224(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_68149 = c.fn->held_()[0]; Box* e_68152 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value n3_68155 = c[0]; 
return ({ const Value t151629[] = {({ const Value t151632 = ({ Value t151631 = G.CLOTH4_2632; element(t151631, Jmod(num(({ Value t151630 = get(q2_68149, NM(302), SITE(102092)); add(t151630, e_68152->v); })), 8.0)); }); ({ const Value t151633[] = {n3_68155, add(n3_68155, Value(2.0))}; invoke(t151632, NM(358), SITE(102093), t151633, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(1083), SITE(102091)), undefined, t151629, uint32_t(2)); });
}
// dome3 84768
Value f11309(double x_68651, double y_68652, double r_68653, Value P14_68644, Value g_68646) { 
Value l_68654 = Value(array());
{ double e_68655 = 0.0;
for (; (e_68655 <= 12.0); (e_68655 = (e_68655 + 1.0))) {
{
double a2_68656 = (M_PI * (1.0 - (e_68655 / 12.0)));
(void)({ const Value t153228 = l_68654; ({ const Value t153229[] = {listed({Value((x_68651 + ((std::cos(a2_68656) * r_68653) * (1.0 + ((0.12 * std::sin((a2_68656 * 2.0))) * Jsign(std::cos(a2_68656))))))), Value(((y_68652 + ((std::sin(a2_68656) * r_68653) * 1.1)) + ((e_68655 == 6.0) ? (r_68653 * 0.3) : 0.0)))})}; invoke(t153228, NM(5), SITE(103205), t153229, uint32_t(1)); }); });
}
} }
(void)({ const Value t153230 = P14_68644; ({ const Value t153231[] = {l_68654, g_68646}; invoke(t153230, NM(129), SITE(103206), t153231, uint32_t(2)); }); });
return undefined;
}
// bank4 85385
Value w11339(const Call& c) { (void)c;     Value K_68825 = c[0]; Value i_68826 = c[1]; Value T4_68827 = c[2]; Value w_68828 = c[3]; 
const Value t153748 = K_68825; needObject(t153748); Value c2_68829 = get(t153748, NM(127), SITE(103519)); Value m3_68830 = get(T4_68827, NM(361), SITE(103520)); double n3_68831 = 8.0; Value low9_68833 = ({ const Value t153749 = global(NM(319), SITE(103521)); ({ const Value t153750[] = {made(SHAPE(14), {Value((n3_68831 + 1.0))}), Value(function(w11341, "", 2, {K_68825, i_68826, T4_68827, w_68828, Value(n3_68831)}, 2))}; invoke(t153749, NM(320), SITE(103522), t153750, uint32_t(2)); }); });
if (({ Value t153753 = ({ const Value t153751 = global(NM(39), SITE(103523)); ({ Arr* t153752 = array(1); spread(t153752, low9_68833); const Value t153752r = invoke(t153751, NM(412), SITE(103524), t153752->a, uint32_t(t153752->n)); keep(t153752); t153752r; }); }); less(t153753, Value((0.35 * num(m3_68830))), 0); })) {
return undefined;
}
double l_68834 = (Jmax(0.0, num(element(low9_68833, 0.0))) / num(m3_68830)); double r_68835 = (Jmax(0.0, num(element(low9_68833, n3_68831))) / num(m3_68830));
(void)({ const Value t153754 = c2_68829; invoke(t153754, NM(148), SITE(103525), nullptr, uint32_t(0)); });
(void)({ const Value t153755 = c2_68829; ({ const Value t153756[] = {Value(({ Value t153757 = get(T4_68827, NM(300), SITE(103526)); (num(t153757) - (num(w_68828) * num(m3_68830))); })), get(T4_68827, NM(33), SITE(103527))}; invoke(t153755, NM(149), SITE(103528), t153756, uint32_t(2)); }); });
(void)({ const Value t153758 = c2_68829; ({ const Value t153759[] = {({ Value t153760 = get(T4_68827, NM(300), SITE(103529)); add(t153760, Value((num(w_68828) * num(m3_68830)))); }), get(T4_68827, NM(33), SITE(103530))}; invoke(t153758, NM(62), SITE(103531), t153759, uint32_t(2)); }); });
(void)({ const Value t153761 = c2_68829; ({ const Value t153762[] = {({ Value t153763 = get(T4_68827, NM(300), SITE(103532)); add(t153763, Value((num(add(w_68828, Value((1.4 * (r_68835 + 8.0))))) * num(m3_68830)))); }), ({ Value t153764 = get(T4_68827, NM(33), SITE(103533)); add(t153764, Value(((r_68835 + 8.0) * num(m3_68830)))); })}; invoke(t153761, NM(62), SITE(103534), t153762, uint32_t(2)); }); });
{ double e_68839 = n3_68831;
for (; (e_68839 >= 0.0); (e_68839 = (e_68839 - 1.0))) {
(void)({ const Value t153766 = c2_68829; ({ const Value t153767[] = {({ Value t153769 = get(T4_68827, NM(300), SITE(103535)); add(t153769, Value((({ double t153768 = f11340(Value(e_68839), i_68826, w_68828, n3_68831); (t153768 - num(get(i_68826, NM(283), SITE(103536)))); }) * num(m3_68830)))); }), ({ Value t153771 = ({ Value t153770 = get(T4_68827, NM(33), SITE(103537)); add(t153770, Value(Jmax(0.0, num(element(low9_68833, e_68839))))); }); add(t153771, Value((8.0 * num(m3_68830)))); })}; invoke(t153766, NM(62), SITE(103538), t153767, uint32_t(2)); }); });
} }
(void)({ const Value t153772 = c2_68829; ({ const Value t153773[] = {Value(({ Value t153774 = get(T4_68827, NM(300), SITE(103539)); (num(t153774) - (num(add(w_68828, Value((1.4 * (l_68834 + 8.0))))) * num(m3_68830))); })), ({ Value t153775 = get(T4_68827, NM(33), SITE(103540)); add(t153775, Value(((l_68834 + 8.0) * num(m3_68830)))); })}; invoke(t153772, NM(62), SITE(103541), t153773, uint32_t(2)); }); });
(void)({ const Value t153776 = c2_68829; invoke(t153776, NM(158), SITE(103542), nullptr, uint32_t(0)); });
(void)({ const Value t153777 = get(T4_68827, NM(1114), SITE(103543)); set(c2_68829, NM(49), t153777, SITE(103544)); t153777; });
(void)({ const Value t153778 = c2_68829; invoke(t153778, NM(74), SITE(103545), nullptr, uint32_t(0)); });
(void)({ const Value t153781 = ({ const Value t153779 = K_68825; ({ const Value t153780[] = {listed({Value(30.0), Value(34.0), Value(24.0)}), Value(0.06)}; invoke(t153779, NM(359), SITE(103546), t153780, uint32_t(2)); }); }); set(c2_68829, NM(49), t153781, SITE(103547)); t153781; });
(void)({ const Value t153782 = c2_68829; invoke(t153782, NM(74), SITE(103548), nullptr, uint32_t(0)); });
return undefined;
}
// goats 85704
Value w11394(const Call& c) { Globals& G = *now_; (void)c;     Value S37_68993 = c[0]; 
const Value t154156 = S37_68993; needObject(t154156); Value P14_68994 = get(t154156, NM(99), SITE(103771)); Value mat5_68995 = get(t154156, NM(366), SITE(103772)); Value K_68996 = get(t154156, NM(965), SITE(103773));
if (less(({ const Value t154157 = S37_68993; ({ const Value t154158[] = {Value(1.0)}; invoke(t154157, NM(313), SITE(103774), t154158, uint32_t(1)); }); }), Value(0.5), 0)) {
(void)({ double t154159 = (num(get(S37_68993, NM(300), SITE(103775))) - 0.4); Value t154160 = add(get(S37_68993, NM(298), SITE(103776)), Value(1.6)); f3420(K_68996, TX(2126), Value(t154159), t154160, Value(4.6), Value(double(i32(num(get(S37_68993, NM(302), SITE(103777)))) & i32(15.0))), mat5_68995, undefined, undefined); });
} else {
(void)({ const Value t154161[] = {S37_68993, Value(0.0), Value(4.6), Value(2.3), listed({Value(198.0), Value(172.0), Value(118.0)})}; call(G.tarp2_5739, undefined, t154161, uint32_t(5)); });
}
(void)({ const Value t154162 = S37_68993; ({ const Value t154163[] = {Value(function(w11395, "", 0, {K_68996, S37_68993, P14_68994, mat5_68995}, 2))}; invoke(t154162, NM(1012), SITE(103778), t154163, uint32_t(1)); }); });
(void)({ const Value t154164[] = {S37_68993, listed({Value((-2.8))})}; call(G.buyers_2688, undefined, t154164, uint32_t(2)); });
return undefined;
}
// dawnballoons 87189
Value w11499(const Call& c) { Globals& G = *now_; (void)c;     Value K_69578 = c[0]; Value i_69579 = c[1]; Value T4_69580 = c[2]; 
double t_69581 = Jmod((Jmod(num(get(get(K_69578, NM(310), SITE(104792)), NM(89), SITE(104793))), 24.0) + 24.0), 24.0); double up6_69582 = ({ double t155957 = ({ Value t155954 = ({ const Value t155952[] = {Value(t_69581), Value(5.2), Value(6.0)}; call(G.ease_27, undefined, t155952, uint32_t(3)); }); (num(t155954) * (1.0 - num(({ const Value t155953[] = {Value(t_69581), Value(8.2), Value(9.0)}; call(G.ease_27, undefined, t155953, uint32_t(3)); })))); }); (t155957 * (1.0 - num(({ const Value t155955[] = {({ Value t155956 = get(get(K_69578, NM(309), SITE(104794)), NM(293), SITE(104795)); add(t155956, Value((num(get(get(K_69578, NM(309), SITE(104796)), NM(430), SITE(104797))) * 0.06))); }), Value(0.3), Value(0.6)}; call(G.ease_27, undefined, t155955, uint32_t(3)); })))); }); const Value t155958 = K_69578; needObject(t155958); Value c2_69583 = get(t155958, NM(127), SITE(104798)); Value L2_69584 = get(t155958, NM(97), SITE(104799)); Value css11_69585 = get(t155958, NM(359), SITE(104800)); Value mixc12_69586 = get(t155958, NM(360), SITE(104801));
if ((up6_69582 < 0.02)) {
return undefined;
}
{ Box* j_69587 = box(Value(0.0));
for (bool t155959 = false;; t155959 = true) { if (t155959) { j_69587 = box(j_69587->v); (j_69587->v = Value((num(j_69587->v) + 1.0)));
 } if (!less(j_69587->v, Value(9.0), 0)) break;
{
double z_69589 = (700.0 + (1500.0 * num(f11500(1.0, i_69579, j_69587)))); double m3_69590 = ({ Value t155960 = get(K_69578, NM(101), SITE(104802)); (num(t155960) / num(add(Value(z_69589), get(K_69578, NM(409), SITE(104803))))); }); double h4_69591 = ({ double t155964 = ({ double t155962 = (40.0 + (260.0 * num(f11500(2.0, i_69579, j_69587)))); (t155962 * num(({ const Value t155961[] = {Value(t_69581), Value(5.2), Value(6.8)}; call(G.ease_27, undefined, t155961, uint32_t(3)); }))); }); (t155964 + (8.0 * std::sin(num(({ double t155963 = (num(get(K_69578, NM(90), SITE(104804))) * 0.05); add(Value(t155963), j_69587->v); }))))); }); Value X_69592 = add(({ Value t155965 = get(i_69579, NM(283), SITE(104805)); add(t155965, Value(((num(f11500(3.0, i_69579, j_69587)) - 0.5) * 1100.0))); }), Value(((t_69581 - 6.0) * 160.0))); Value x_69593 = ({ const Value t155966 = K_69578; ({ const Value t155967[] = {X_69592, Value(z_69589)}; invoke(t155966, NM(419), SITE(104806), t155967, uint32_t(2)); }); }); Value y_69594 = ({ const Value t155968 = K_69578; ({ const Value t155969[] = {add(({ const Value t155970 = get(K_69578, NM(308), SITE(104807)); ({ const Value t155971[] = {get(i_69579, NM(283), SITE(104808))}; invoke(t155970, NM(481), SITE(104809), t155971, uint32_t(1)); }); }), Value(h4_69591)), Value(z_69589)}; invoke(t155968, NM(420), SITE(104810), t155969, uint32_t(2)); }); }); double R3_69595 = (11.0 * m3_69590); Value q2_69596 = ({ Value t155972 = listed({listed({Value(186.0), Value(70.0), Value(52.0)}), listed({Value(214.0), Value(164.0), Value(70.0)}), listed({Value(150.0), Value(60.0), Value(70.0)}), listed({Value(196.0), Value(110.0), Value(64.0)})}); element(t155972, double(i32((num(f11500(4.0, i_69579, j_69587)) * 4.0)) | i32(0.0))); }); double burn_69597 = Jpow(Jmax(0.0, std::sin(({ double t155973 = (num(get(K_69578, NM(90), SITE(104811))) * 0.7); (t155973 + (num(j_69587->v) * 2.0)); }))), 8.0);
if ((less(x_69593, Value((num(get(get(K_69578, NM(259), SITE(104812)), NM(0), SITE(104813))) - (R3_69595 * 2.0))), 0) || less(x_69593, add(get(K_69578, NM(422), SITE(104814)), Value((R3_69595 * 2.0))), 1))) {
continue;
}
(void)({ const Value t155974 = c2_69583; invoke(t155974, NM(54), SITE(104815), nullptr, uint32_t(0)); });
(void)({ const Value t155975 = c2_69583; const Value t155977 = get(t155975, NM(72), SITE(104816)); const double t155978 = (num(t155977) * up6_69582); set(t155975, NM(72), Value(t155978), SITE(104817)); t155978; });
Value col_69598 = ({ const Value t155979[] = {({ const Value t155980[] = {({ const Value t155981 = L2_69584; ({ const Value t155982[] = {q2_69596}; invoke(t155981, NM(393), SITE(104818), t155982, uint32_t(1)); }); }), get(L2_69584, NM(399), SITE(104819)), Value((0.2 + (z_69589 / 8000.0)))}; call(mixc12_69586, undefined, t155980, uint32_t(3)); }), listed({Value(255.0), Value(190.0), Value(110.0)}), Value(((0.55 * burn_69597) * num(get(L2_69584, NM(79), SITE(104820)))))}; call(mixc12_69586, undefined, t155979, uint32_t(3)); });
(void)({ const Value t155983 = c2_69583; invoke(t155983, NM(148), SITE(104821), nullptr, uint32_t(0)); });
(void)({ const Value t155984 = c2_69583; ({ const Value t155985[] = {Value((num(x_69593) - (R3_69595 * 0.22))), y_69594}; invoke(t155984, NM(149), SITE(104822), t155985, uint32_t(2)); }); });
(void)({ const Value t155986 = c2_69583; ({ const Value t155987[] = {Value((num(x_69593) - (R3_69595 * 0.5))), Value((num(y_69594) - (R3_69595 * 0.6))), Value((num(x_69593) - R3_69595)), Value((num(y_69594) - (R3_69595 * 1.0))), Value((num(x_69593) - R3_69595)), Value((num(y_69594) - (R3_69595 * 1.5)))}; invoke(t155986, NM(477), SITE(104823), t155987, uint32_t(6)); }); });
(void)({ const Value t155988 = c2_69583; ({ const Value t155989[] = {x_69593, Value((num(y_69594) - (R3_69595 * 1.5))), Value(R3_69595), Value(M_PI), Value(0.0)}; invoke(t155988, NM(162), SITE(104824), t155989, uint32_t(5)); }); });
(void)({ const Value t155990 = c2_69583; ({ const Value t155991[] = {add(x_69593, Value(R3_69595)), Value((num(y_69594) - R3_69595)), add(x_69593, Value((R3_69595 * 0.5))), Value((num(y_69594) - (R3_69595 * 0.6))), add(x_69593, Value((R3_69595 * 0.22))), y_69594}; invoke(t155990, NM(477), SITE(104825), t155991, uint32_t(6)); }); });
(void)({ const Value t155992 = c2_69583; invoke(t155992, NM(158), SITE(104826), nullptr, uint32_t(0)); });
(void)({ const Value t155994 = ({ const Value t155993[] = {col_69598}; call(css11_69585, undefined, t155993, uint32_t(1)); }); set(c2_69583, NM(49), t155994, SITE(104827)); t155994; });
(void)({ const Value t155995 = c2_69583; invoke(t155995, NM(74), SITE(104828), nullptr, uint32_t(0)); });
(void)({ const Value t155997 = ({ const Value t155996[] = {get(K_69578, NM(92), SITE(104829)), Value(0.4)}; call(css11_69585, undefined, t155996, uint32_t(2)); }); set(c2_69583, NM(146), t155997, SITE(104830)); t155997; });
(void)({ const double t155998 = 0.7; set(c2_69583, NM(147), Value(t155998), SITE(104831)); t155998; });
(void)({ const Value t155999 = c2_69583; invoke(t155999, NM(150), SITE(104832), nullptr, uint32_t(0)); });
if ((R3_69595 > 5.0)) {
{
(void)({ const Value t156000 = c2_69583; invoke(t156000, NM(148), SITE(104833), nullptr, uint32_t(0)); });
for (Walk t156001(listed({Value((-0.45)), Value(0.45)})); t156001.next();) { Value e_69600 = t156001.now();
{
(void)({ const Value t156002 = c2_69583; ({ const Value t156003[] = {add(x_69593, Value(((num(e_69600) * R3_69595) * 0.3))), y_69594}; invoke(t156002, NM(149), SITE(104834), t156003, uint32_t(2)); }); });
(void)({ const Value t156004 = c2_69583; ({ const Value t156005[] = {add(x_69593, Value(((num(e_69600) * R3_69595) * 1.5))), Value((num(y_69594) - (R3_69595 * 1.3))), x_69593, Value((num(y_69594) - (R3_69595 * 2.5)))}; invoke(t156004, NM(157), SITE(104835), t156005, uint32_t(4)); }); });
}
}
(void)({ const Value t156006 = c2_69583; invoke(t156006, NM(150), SITE(104836), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t156011 = ({ const Value t156007[] = {({ const Value t156008[] = {({ const Value t156009 = L2_69584; ({ const Value t156010[] = {listed({Value(110.0), Value(80.0), Value(56.0)})}; invoke(t156009, NM(393), SITE(104837), t156010, uint32_t(1)); }); }), get(L2_69584, NM(399), SITE(104838)), Value(0.2)}; call(mixc12_69586, undefined, t156008, uint32_t(3)); })}; call(css11_69585, undefined, t156007, uint32_t(1)); }); set(c2_69583, NM(49), t156011, SITE(104839)); t156011; });
(void)({ const Value t156012 = c2_69583; ({ const Value t156013[] = {Value((num(x_69593) - (R3_69595 * 0.16))), add(y_69594, Value((R3_69595 * 0.32))), Value((R3_69595 * 0.32)), Value((R3_69595 * 0.24))}; invoke(t156012, NM(73), SITE(104840), t156013, uint32_t(4)); }); });
if (((burn_69597 > 0.1) && less(get(L2_69584, NM(79), SITE(104841)), Value(0.1), 1))) {
(void)({ const Value t156014[] = {K_69578, x_69593, Value((num(y_69594) - (R3_69595 * 0.1))), Value((R3_69595 * 1.4)), listed({Value(255.0), Value(180.0), Value(90.0)}), Value((0.7 * burn_69597))}; call(G.glow_1567, undefined, t156014, uint32_t(6)); });
}
(void)({ const Value t156015 = c2_69583; invoke(t156015, NM(61), SITE(104842), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// g 87421
Value f11519(Value e_69756, Value i_69747, Value P14_69751, Value T4_69748) { Globals& G = *now_; 
Value a2_69757 = e_69756; double h4_69758 = (5.4 + (2.0 * num(({ const Value t156509[] = {get(i_69747, NM(296), SITE(105125)), Value(double(i32((num(e_69756) * 3.0)) | i32(0.0)))}; call(G.hash_28, undefined, t156509, uint32_t(2)); }))));
{ double q2_69759 = 0.0;
for (; (q2_69759 < 7.0); (q2_69759 = (q2_69759 + 1.0))) {
{
double u_69760 = (((q2_69759 / 6.0) * 2.0) - 0.93);
(void)({ const Value t156511 = P14_69751; ({ const Value t156512[] = {({ const Value t156514 = ({ const Value t156513[] = {a2_69757, Value(0.0), Value(((M_PI / 2.0) - (u_69760 * 0.75))), Value(h4_69758), Value((0.4 + (1.2 * std::fabs(u_69760)))), Value(0.62), Value(4.0)}; call(G.frond_1581, undefined, t156513, uint32_t(7)); }); ({ const Value t156515[] = {Value(function(w11520, "", 1, {}, 2))}; invoke(t156514, NM(41), SITE(105126), t156515, uint32_t(1)); }); }), ({ const Value t156516 = T4_69748; ({ const Value t156517[] = {(truthy(double(i32(q2_69759) & i32(1.0))) ? listed({Value(104.0), Value(138.0), Value(64.0)}) : listed({Value(84.0), Value(120.0), Value(56.0)}))}; invoke(t156516, NM(366), SITE(105127), t156517, uint32_t(1)); }); }), Value(false)}; invoke(t156511, NM(129), SITE(105128), t156512, uint32_t(3)); }); });
}
} }
return undefined;
}
// rockart 88917
Value w11636(const Call& c) { Globals& G = *now_; (void)c;     Value K_70612 = c[0]; Value i_70613 = c[1]; Value T4_70614 = c[2]; 
const Value t158922 = T4_70614; needObject(t158922); Value r_70615 = get(t158922, NM(313), SITE(106544)); Value P14_70616 = ({ const Value t158923[] = {K_70612, T4_70614, ({ const Value t158924[] = {T4_70614}; call(G.flip_2745, undefined, t158924, uint32_t(1)); }), Value(2.0)}; call(G.P02_2742, undefined, t158923, uint32_t(4)); }); Value st4_70617 = ({ const Value t158925 = T4_70614; ({ const Value t158926[] = {listed({Value(206.0), Value(172.0), Value(126.0)})}; invoke(t158925, NM(366), SITE(106545), t158926, uint32_t(1)); }); }); Value ochre_70618 = ({ const Value t158927 = T4_70614; ({ const Value t158928[] = {listed({Value(150.0), Value(70.0), Value(48.0)})}; invoke(t158927, NM(366), SITE(106546), t158928, uint32_t(1)); }); });
(void)({ const Value t158929 = P14_70616; ({ const Value t158930[] = {listed({listed({Value((-24.0)), Value(0.0)}), listed({Value((-22.0)), Value(5.0)}), listed({Value((-17.0)), Value(9.4)}), listed({Value((-8.0)), Value(12.0)}), listed({Value(3.0), Value(12.6)}), listed({Value(14.0), Value(10.8)}), listed({Value(21.0), Value(6.4)}), listed({Value(24.0), Value(0.0)})}), ({ const Value t158931 = T4_70614; ({ const Value t158932[] = {listed({Value(112.0), Value(122.0), Value(78.0)})}; invoke(t158931, NM(366), SITE(106547), t158932, uint32_t(1)); }); })}; invoke(t158929, NM(129), SITE(106548), t158930, uint32_t(2)); }); });
(void)({ const Value t158933 = P14_70616; ({ const Value t158934[] = {listed({listed({Value((-20.0)), Value(0.0)}), listed({Value((-19.0)), Value(4.4)}), listed({Value((-13.0)), Value(7.6)}), listed({Value((-2.0)), Value(9.0)}), listed({Value(10.0), Value(8.2)}), listed({Value(17.0), Value(5.0)}), listed({Value(18.0), Value(0.0)})}), st4_70617}; invoke(t158933, NM(129), SITE(106549), t158934, uint32_t(2)); }); });
(void)({ const Value t158935 = P14_70616; ({ const Value t158936[] = {listed({listed({Value((-17.0)), Value(0.0)}), listed({Value((-15.6)), Value(3.4)}), listed({Value((-6.0)), Value(5.6)}), listed({Value(6.0), Value(5.4)}), listed({Value(13.6), Value(3.2)}), listed({Value(15.0), Value(0.0)})}), ({ const Value t158937 = T4_70614; ({ const Value t158938[] = {listed({Value(172.0), Value(134.0), Value(96.0)})}; invoke(t158937, NM(366), SITE(106550), t158938, uint32_t(1)); }); })}; invoke(t158935, NM(129), SITE(106551), t158936, uint32_t(2)); }); });
(void)({ const Value t158939 = P14_70616; ({ const Value t158940[] = {listed({listed({Value((-15.6)), Value(3.4)}), listed({Value((-6.0)), Value(5.6)}), listed({Value(6.0), Value(5.4)}), listed({Value(13.6), Value(3.2)}), listed({Value(6.0), Value(4.3)}), listed({Value((-6.0)), Value(4.4)})}), ({ const Value t158941[] = {K_70612, Value(0.4)}; call(G.shade7_2744, undefined, t158941, uint32_t(2)); }), Value(false)}; invoke(t158939, NM(129), SITE(106552), t158940, uint32_t(3)); }); });
{ double e_70619 = 0.0;
for (; (e_70619 < 4.0); (e_70619 = (e_70619 + 1.0))) {
{
double a2_70620 = ((-9.6) + (e_70619 * 4.4)); double y_70621 = (2.2 + (0.5 * num(({ const Value t158943[] = {Value(e_70619)}; call(r_70615, undefined, t158943, uint32_t(1)); }))));
(void)({ const Value t158944 = P14_70616; ({ const Value t158945[] = {listed({listed({Value((a2_70620 - 1.0)), Value(y_70621)}), listed({Value((a2_70620 - 0.9)), Value((y_70621 + 0.7)), Value((0.0 + a2_70620)), Value((y_70621 + 0.7))}), listed({Value((a2_70620 + 0.7)), Value((y_70621 + 0.8)), Value((a2_70620 + 1.0)), Value((y_70621 + 1.2))}), listed({Value((a2_70620 + 1.4)), Value((y_70621 + 1.0)), Value((a2_70620 + 1.0)), Value((y_70621 + 0.8))}), listed({Value((a2_70620 + 0.8)), Value((y_70621 + 0.2)), Value((a2_70620 + 0.7)), Value(y_70621)})}), ochre_70618}; invoke(t158944, NM(596), SITE(106553), t158945, uint32_t(2)); }); });
(void)({ const Value t158946 = P14_70616; ({ const Value t158947[] = {listed({listed({listed({Value((a2_70620 - 0.8)), Value(y_70621)}), listed({Value((a2_70620 - 0.9)), Value((y_70621 - 0.8))})}), listed({listed({Value((a2_70620 - 0.6)), Value(y_70621)}), listed({Value((a2_70620 - 0.5)), Value((y_70621 - 0.8))})}), listed({listed({Value((a2_70620 + 0.5)), Value(y_70621)}), listed({Value((a2_70620 + 0.4)), Value((y_70621 - 0.8))})}), listed({listed({Value((a2_70620 + 0.7)), Value(y_70621)}), listed({Value((a2_70620 + 0.8)), Value((y_70621 - 0.8))})}), listed({listed({Value((a2_70620 + 1.1)), Value((y_70621 + 1.2))}), listed({Value((a2_70620 + 0.8)), Value((y_70621 + 1.7))})})}), ochre_70618, Value(Jmax(1.0, (0.1 * num(get(T4_70614, NM(361), SITE(106554))))))}; invoke(t158946, NM(372), SITE(106555), t158947, uint32_t(3)); }); });
}
} }
{ double e_70622 = 0.0;
for (; (e_70622 < 3.0); (e_70622 = (e_70622 + 1.0))) {
{
double a2_70623 = (9.0 + e_70622);
(void)({ const Value t158949 = P14_70616; ({ const Value t158950[] = {listed({listed({listed({Value(a2_70623), Value(1.2)}), listed({Value((a2_70623 + 0.2)), Value(1.9)}), listed({Value((a2_70623 + 0.5)), Value(1.2)})}), listed({listed({Value((a2_70623 + 0.2)), Value(1.9)}), listed({Value((a2_70623 + 0.3)), Value(2.6)})}), listed({listed({Value((a2_70623 - 0.3)), Value(2.2)}), listed({Value((a2_70623 + 0.9)), Value(2.4)})})}), ochre_70618, Value(Jmax(1.0, (0.1 * num(get(T4_70614, NM(361), SITE(106556))))))}; invoke(t158949, NM(372), SITE(106557), t158950, uint32_t(3)); }); });
}
} }
{ double e_70624 = 0.0;
for (; (e_70624 < 5.0); (e_70624 = (e_70624 + 1.0))) {
(void)({ const Value t158952 = P14_70616; ({ const Value t158953[] = {({ const Value t158954[] = {({ Value t158955 = get(i_70613, NM(296), SITE(106558)); add(t158955, Value(e_70624)); }), Value(((-21.0) + (e_70624 * 10.0))), Value(1.0), Value(2.0), Value(1.2), Value(11.0), Value(0.3)}; call(G.blob_1580, undefined, t158954, uint32_t(7)); }), ({ const Value t158956 = T4_70614; ({ const Value t158957[] = {listed({Value(98.0), Value(116.0), Value(66.0)})}; invoke(t158956, NM(366), SITE(106559), t158957, uint32_t(1)); }); }), Value(false)}; invoke(t158952, NM(129), SITE(106560), t158953, uint32_t(3)); }); });
} }
if ((less(({ const Value t158958[] = {K_70612, get(i_70613, NM(296), SITE(106561))}; call(G.day10_2613, undefined, t158958, uint32_t(2)); }), Value(0.4), 1) && less(get(T4_70614, NM(361), SITE(106562)), Value(3.0), 1))) {
{
(void)({ const Value t158959 = K_70612; ({ const Value t158960[] = {Value(({ Value t158961 = get(i_70613, NM(283), SITE(106563)); (num(t158961) - (num(get(P14_70616, NM(121), SITE(106564))) * 13.0)); })), Value((num(get(i_70613, NM(298), SITE(106565))) - 1.4)), ({ Obj* t158962 = object(3); copyInto(t158962, ({ const Value t158963 = K_70612; ({ const Value t158964[] = {get(i_70613, NM(296), SITE(106566))}; invoke(t158963, NM(466), SITE(106567), t158964, uint32_t(1)); }); })); t158962->put(NM(10), TX(945)); t158962->put(NM(121), get(P14_70616, NM(121), SITE(106568))); Value{t158962}; })}; invoke(t158959, NM(312), SITE(106569), t158960, uint32_t(3)); }); });
(void)({ const Value t158965 = K_70612; ({ const Value t158966[] = {Value(({ Value t158967 = get(i_70613, NM(283), SITE(106570)); (num(t158967) - (num(get(P14_70616, NM(121), SITE(106571))) * 14.6)); })), Value((num(get(i_70613, NM(298), SITE(106572))) - 1.4)), ({ Obj* t158968 = object(3); copyInto(t158968, ({ const Value t158969 = K_70612; ({ const Value t158970[] = {add(get(i_70613, NM(296), SITE(106573)), Value(1.0))}; invoke(t158969, NM(466), SITE(106574), t158970, uint32_t(1)); }); })); t158968->put(NM(10), TX(228)); t158968->put(NM(121), get(P14_70616, NM(121), SITE(106575))); Value{t158968}; })}; invoke(t158965, NM(312), SITE(106576), t158966, uint32_t(3)); }); });
}
}
return undefined;
}
// kind2 90803
Value w11781(const Call& c) { (void)c;     Value K_71144 = c[0]; Value X_71145 = c[1]; 
return get(({ Value t160167 = get(K_71144, NM(487), SITE(107299)); element(t160167, get(({ const Value t160165 = get(K_71144, NM(308), SITE(107300)); ({ const Value t160166[] = {X_71145}; invoke(t160165, NM(289), SITE(107301), t160166, uint32_t(1)); }); }), NM(291), SITE(107302))); }), NM(494), SITE(107303));
}
// function 92417
Value w11903(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_71575 = c.fn->held_()[0];  Value _2_71576 = c[0]; Value e_71577 = c[1]; 
double a2_71578 = ((((num(e_71577) / 14.0) * M_PI) * 1.24) - (0.12 * M_PI)); double k_71579 = ({ double t160940 = (1.0 + ((0.13 * (num(({ const Value t160939[] = {s2_71575, e_71577, Value(21.0)}; call(G.hash_28, undefined, t160939, uint32_t(3)); })) - 0.5)) * 2.0)); (t160940 - (truthy(double(i32(num(e_71577)) & i32(1.0))) ? 0.05 : 0.0)); });
return listed({Value(((std::cos(a2_71578) * 1.12) * k_71579)), Value((0.92 + ((std::sin(a2_71578) * 1.08) * k_71579)))});
}
// r 93118
Value f11956(double e_72039, Value i_72026, Box* j_72032) { Globals& G = *now_; 
return ({ const Value t162559[] = {get(i_72026, NM(296), SITE(108672)), j_72032->v, Value(e_72039)}; call(G.hash_28, undefined, t162559, uint32_t(3)); });
}
// cranes 93866
Value w12033(const Call& c) { (void)c;     Value K_72606 = c[0]; Value q2_72607 = c[1]; Value T4_72608 = c[2]; 
double n3_72609 = (2.0 + double(i32((num(({ const Value t164200 = T4_72608; ({ const Value t164201[] = {Value(1.0)}; invoke(t164200, NM(313), SITE(109716), t164201, uint32_t(1)); }); })) * 2.0)) | i32(0.0)));
{ double j_72610 = 0.0;
for (; (j_72610 < n3_72609); (j_72610 = (j_72610 + 1.0))) {
(void)({ const Value t164203 = K_72606; ({ const Value t164204[] = {TX(7743), ({ Value t164207 = ({ Value t164205 = get(q2_72607, NM(283), SITE(109717)); add(t164205, Value((j_72610 * 1.7))); }); add(t164207, Value((0.4 * std::sin(({ double t164206 = (num(get(K_72606, NM(90), SITE(109718))) * 0.25); (t164206 + j_72610); }))))); }), ({ Value t164208 = get(q2_72607, NM(298), SITE(109719)); add(t164208, Value((0.6 * j_72610))); }), made(SHAPE(1462), {Value((less(({ const Value t164209 = T4_72608; ({ const Value t164210[] = {Value(2.0)}; invoke(t164209, NM(313), SITE(109720), t164210, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0))), TX(7744)})}; invoke(t164203, NM(923), SITE(109721), t164204, uint32_t(4)); }); });
} }
if (less(({ const Value t164211 = T4_72608; ({ const Value t164212[] = {Value(5.0)}; invoke(t164211, NM(313), SITE(109722), t164212, uint32_t(1)); }); }), Value(0.3), 0)) {
(void)({ const Value t164213 = K_72606; ({ const Value t164214[] = {TX(578), add(get(q2_72607, NM(283), SITE(109723)), Value(0.8)), Value((num(get(q2_72607, NM(298), SITE(109724))) - 0.3)), made(SHAPE(1824), {Value(1.0), TX(1180), Value(0.5)})}; invoke(t164213, NM(923), SITE(109725), t164214, uint32_t(4)); }); });
}
return undefined;
}
// function 95951
Value w12178(const Call& c) { (void)c;     Value __73577 = c[0]; Value e_73578 = c[1]; 
return listed({listed({Value((truthy(double(i32(num(e_73578)) & i32(1.0))) ? (-18.0) : (-9.0))), Value((15.0 + (num(e_73578) * 8.0)))}), listed({Value((truthy(double(i32(num(e_73578)) & i32(1.0))) ? (-9.0) : (-18.0))), Value((23.0 + (num(e_73578) * 8.0)))})});
}
// bigwheel 96007
Value w12183(const Call& c) { Globals& G = *now_; (void)c;     Value K_73605 = c[0]; Value i_73606 = c[1]; Value T4_73607 = c[2]; 
Value P14_73608 = ({ const Value t167259[] = {K_73605, T4_73607}; call(G.P04_2935, undefined, t167259, uint32_t(2)); }); const Value t167260 = T4_73607; needObject(t167260); Value mat5_73609 = get(t167260, NM(366), SITE(111378)); Value m3_73610 = get(t167260, NM(361), SITE(111379)); Value r_73611 = get(t167260, NM(313), SITE(111380)); double R3_73612 = 58.0; double H5_73613 = 64.0; Value w_73614 = ({ const Value t167261[] = {listed({Value(236.0), Value(238.0), Value(236.0)})}; call(mat5_73609, undefined, t167261, uint32_t(1)); }); double a0_73615 = (num(get(K_73605, NM(90), SITE(111381))) * 0.012); Value q2_73616 = ({ Value t167263 = listed({get(G.NEON2_1561, NM(784), SITE(111382)), get(G.NEON2_1561, NM(1654), SITE(111383)), get(G.NEON2_1561, NM(2781), SITE(111384)), get(G.NEON2_1561, NM(873), SITE(111385))}); element(t167263, Jmod(std::floor(num(({ double t167262 = (num(get(K_73605, NM(90), SITE(111386))) / 9.0); add(Value(t167262), get(i_73606, NM(296), SITE(111387))); }))), 4.0)); });
(void)({ const Value t167264 = P14_73608; ({ const Value t167265[] = {listed({listed({listed({Value((-26.0)), Value(0.0)}), listed({Value(0.0), Value(H5_73613)})}), listed({listed({Value(26.0), Value(0.0)}), listed({Value(0.0), Value(H5_73613)})}), listed({listed({Value((-17.0)), Value(0.0)}), listed({Value(0.0), Value(H5_73613)})}), listed({listed({Value(17.0), Value(0.0)}), listed({Value(0.0), Value(H5_73613)})})}), w_73614, Value(Jmax(1.3, (1.4 * num(m3_73610))))}; invoke(t167264, NM(372), SITE(111388), t167265, uint32_t(3)); }); });
(void)({ const Value t167266 = P14_73608; ({ const Value t167267[] = {({ const Value t167268 = global(NM(319), SITE(111389)); ({ const Value t167269[] = {made(SHAPE(14), {Value(24.0)}), Value(function(w12185, "", 2, {Value(H5_73613), Value(a0_73615), Value(R3_73612)}, 2))}; invoke(t167268, NM(320), SITE(111390), t167269, uint32_t(2)); }); }), ({ const Value t167270 = K_73605; ({ const Value t167271[] = {({ const Value t167272 = K_73605; ({ const Value t167273[] = {({ const Value t167274 = K_73605; ({ const Value t167275[] = {get(i_73606, NM(298), SITE(111391)), ({ const Value t167276 = get(K_73605, NM(97), SITE(111392)); ({ const Value t167277[] = {listed({Value(206.0), Value(210.0), Value(210.0)})}; invoke(t167276, NM(393), SITE(111393), t167277, uint32_t(1)); }); })}; invoke(t167274, NM(408), SITE(111394), t167275, uint32_t(2)); }); }), get(get(K_73605, NM(97), SITE(111395)), NM(287), SITE(111396)), Value((0.4 * (1.0 - num(get(get(K_73605, NM(97), SITE(111397)), NM(389), SITE(111398))))))}; invoke(t167272, NM(360), SITE(111399), t167273, uint32_t(3)); }); }), Value(0.6)}; invoke(t167270, NM(359), SITE(111400), t167271, uint32_t(2)); }); }), Value(0.7)}; invoke(t167266, NM(372), SITE(111401), t167267, uint32_t(3)); }); });

(void)({ const Value t167278 = P14_73608; ({ const Value t167279[] = {f12186(1.0, R3_73612, H5_73613), w_73614, Value(Jmax(1.4, (1.2 * num(m3_73610))))}; invoke(t167278, NM(372), SITE(111402), t167279, uint32_t(3)); }); });
(void)({ const Value t167280 = P14_73608; ({ const Value t167281[] = {f12186(0.94, R3_73612, H5_73613), w_73614, Value(1.0)}; invoke(t167280, NM(372), SITE(111403), t167281, uint32_t(3)); }); });
(void)({ const Value t167282[] = {K_73605, P14_73608, f12186(0.97, R3_73612, H5_73613), q2_73616, Value(1.4)}; call(G.tube3_1568, undefined, t167282, uint32_t(5)); });
{ double e_73626 = 0.0;
for (; (e_73626 < 30.0); (e_73626 = (e_73626 + 1.0))) {
{
const Value t167285 = listOf(f12184((a0_73615 + ({ double t167284 = (e_73626 / 30.0); (t167284 * G.TAU53_2926); })), 1.045, R3_73612, H5_73613)); Value x_73627 = element(t167285, 0.0); Value y_73628 = element(t167285, 1.0);
(void)({ const Value t167286 = P14_73608; ({ const Value t167287[] = {x_73627, y_73628, Value(1.9), ({ const Value t167288 = K_73605; ({ const Value t167289[] = {({ const Value t167290 = K_73605; ({ const Value t167291[] = {({ const Value t167292 = K_73605; ({ const Value t167293[] = {({ const Value t167294 = K_73605; ({ const Value t167295[] = {get(i_73606, NM(298), SITE(111404)), ({ const Value t167296 = get(K_73605, NM(97), SITE(111405)); ({ const Value t167297[] = {listed({Value(120.0), Value(160.0), Value(180.0)})}; invoke(t167296, NM(393), SITE(111406), t167297, uint32_t(1)); }); })}; invoke(t167294, NM(408), SITE(111407), t167295, uint32_t(2)); }); }), get(get(K_73605, NM(97), SITE(111408)), NM(287), SITE(111409)), Value((0.3 * (1.0 - num(get(get(K_73605, NM(97), SITE(111410)), NM(389), SITE(111411))))))}; invoke(t167292, NM(360), SITE(111412), t167293, uint32_t(3)); }); }), q2_73616, Value((0.5 * num(get(get(K_73605, NM(97), SITE(111413)), NM(79), SITE(111414)))))}; invoke(t167290, NM(360), SITE(111415), t167291, uint32_t(3)); }); })}; invoke(t167288, NM(359), SITE(111416), t167289, uint32_t(1)); }); }), Value(less(m3_73610, Value(0.7), 1))}; invoke(t167286, NM(130), SITE(111417), t167287, uint32_t(5)); }); });
}
} }
(void)({ const Value t167298 = P14_73608; ({ const Value t167299[] = {Value(0.0), Value(H5_73613), Value(3.4), w_73614}; invoke(t167298, NM(130), SITE(111418), t167299, uint32_t(4)); }); });
(void)({ const Value t167300 = P14_73608; ({ const Value t167301[] = {Value((-46.0)), Value(0.0), Value(92.0), Value(9.0), ({ const Value t167302[] = {listed({Value(222.0), Value(214.0), Value(200.0)})}; call(mat5_73609, undefined, t167302, uint32_t(1)); })}; invoke(t167300, NM(259), SITE(111419), t167301, uint32_t(5)); }); });
(void)({ const Value t167303 = P14_73608; ({ const Value t167304[] = {Value((-40.0)), Value(1.0), Value(80.0), Value(4.0), ({ const Value t167305[] = {K_73605, Value(0.3)}; call(G.glass_2943, undefined, t167305, uint32_t(2)); })}; invoke(t167303, NM(259), SITE(111420), t167304, uint32_t(5)); }); });
if (less(get(get(K_73605, NM(97), SITE(111421)), NM(79), SITE(111422)), Value(0.01), 1)) {
(void)({ const Value t167306[] = {K_73605, ({ const Value t167307 = P14_73608; ({ const Value t167308[] = {Value(0.0)}; invoke(t167307, NM(300), SITE(111423), t167308, uint32_t(1)); }); }), ({ const Value t167309 = P14_73608; ({ const Value t167310[] = {Value(H5_73613)}; invoke(t167309, NM(367), SITE(111424), t167310, uint32_t(1)); }); }), Value((74.0 * num(m3_73610))), q2_73616, Value((0.34 * num(get(get(K_73605, NM(97), SITE(111425)), NM(79), SITE(111426)))))}; call(G.glow_1567, undefined, t167306, uint32_t(6)); });
}
for (Walk t167311(listed({Value((-56.0)), Value(54.0), Value(64.0)})); t167311.next();) { Value x_73629 = t167311.now();
(void)({ double t167314 = (13.0 + (3.0 * num(({ const Value t167312[] = {add(x_73629, Value(80.0))}; call(r_73611, undefined, t167312, uint32_t(1)); })))); double t167315 = double(i32(num(add(get(i_73606, NM(296), SITE(111427)), x_73629))) & i32(1023.0)); f3641(K_73605, P14_73608, x_73629, Value(t167314), Value(t167315), ({ const Value t167313[] = {G.LEAF3_2931}; call(mat5_73609, undefined, t167313, uint32_t(1)); }), TX(2138)); });
}
return undefined;
}
// function 96011
Value w12187(const Call& c) { Globals& G = *now_; (void)c;   const double k_73623 = num(c.fn->held_()[0]); const double R3_73612 = num(c.fn->held_()[1]); const double H5_73613 = num(c.fn->held_()[2]);  Value __73624 = c[0]; Value e_73625 = c[1]; 
return f12184(({ double t167319 = (num(e_73625) / 48.0); (t167319 * G.TAU53_2926); }), k_73623, R3_73612, H5_73613);
}
// function 96921
Value w12286(const Call& c) { (void)c;     Value q2_74131 = c[0]; 
return Value((!equal(element(q2_74131, 0.0), TX(7815)) && !equal(element(q2_74131, 0.0), TX(1032))));
}
// function 97637
Value w12329(const Call& c) { (void)c;     Value k_74174 = c[0]; 
return listed({k_74174, listed({(equal(k_74174, TX(7846)) ? listed({TX(7819), TX(7820), TX(7821), TX(7822), TX(7823), TX(7824), TX(7390), TX(7825), TX(7826)}) : (equal(k_74174, TX(7845)) ? listed({TX(7827), TX(7828), TX(7829), TX(7830), TX(7831), TX(7832), TX(7377)}) : listed({TX(7833), TX(7834), TX(7835), TX(7836), TX(7837), TX(7838), TX(7839), TX(7840), TX(7841), TX(7842), TX(7843), TX(7844)}))), (equal(k_74174, TX(3895)) ? listed({TX(7847), TX(7848), TX(7849), TX(7850), TX(7847)}) : (equal(k_74174, TX(7845)) ? listed({TX(7851), TX(7852), TX(7853), TX(7854), TX(7855)}) : (equal(k_74174, TX(7846)) ? listed({TX(7856), TX(7857), TX(7822), TX(7398), TX(7821), TX(7858)}) : listed({TX(7859), TX(7860), TX(7861), TX(7862), TX(7863), TX(7398), TX(7864), TX(7865)}))))})});
}
// snow 97779
Value w12346(const Call& c) { (void)c;      
return Value(9000.0);
}
// function 99198
Value w12396(const Call& c) { (void)c;     Value __74613 = c[0]; Value e_74614 = c[1]; 
return listed({listed({Value(((-108.0) + (num(e_74614) * 18.0))), Value(70.0)}), listed({Value(((-88.0) + (num(e_74614) * 14.6))), Value(0.0)})});
}
// function 100534
Value w12525(const Call& c) { (void)c;   const double n3_75513 = num(c.fn->held_()[0]); const Value K_75510 = c.fn->held_()[1]; const Value q2_75511 = c.fn->held_()[2];  Value X_75514 = c[0]; Value d_75515 = c[1]; Value u_75516 = c[2]; 
{ double j_75517 = 0.0;
for (; (j_75517 < n3_75513); (j_75517 = (j_75517 + 1.0))) {
(void)({ const Value t172276 = K_75510; ({ const Value t172277[] = {TX(7950), Value((num(X_75514) - ((num(d_75515) * j_75517) * 0.9))), get(q2_75511, NM(298), SITE(114109)), made(SHAPE(1850), {d_75515, Value(({ double t172278 = (num(u_75516) * 8.0); (t172278 + j_75517); })), TX(7951), TX(7952), Value((truthy(j_75517) ? 0.8 : 1.0))})}; invoke(t172276, NM(923), SITE(114110), t172277, uint32_t(4)); }); });
} }
return undefined;
}
// mat5 101294
Value f12606(Value q2_76030, Value K_76019, Value T4_76022) { 
return ({ const Value t173781 = K_76019; ({ const Value t173782[] = {({ const Value t173783 = T4_76022; ({ const Value t173784[] = {q2_76030}; invoke(t173783, NM(99), SITE(114962), t173784, uint32_t(1)); }); })}; invoke(t173781, NM(359), SITE(114963), t173782, uint32_t(1)); }); });
}
// hills3 101600
Value w12640(const Call& c) { Globals& G = *now_; (void)c;     Value X_76146 = c[0]; Value z_76147 = c[1]; Value base9_76148 = c[2]; Value k_76149 = c[3]; Value sd_76150 = c[4]; Value w_76151 = c[5]; 
Value n3_76152 = ({ const Value t173942[] = {sd_76150, k_76149, X_76146, Value(((num(z_76147) * 0.4) + 180.0)), Value(((num(z_76147) * 0.15) + 60.0)), Value(((num(z_76147) * 0.05) + 20.0))}; call(G.N34_3140, undefined, t173942, uint32_t(6)); }); double off3_76153 = Jmax(0.0, (num(z_76147) - 42.0)); Value r_76154 = ({ const Value t173943[] = {sd_76150, add(k_76149, Value(100.0)), X_76146, Value(((num(z_76147) * 0.24) + 190.0))}; call(G.ribs2_3142, undefined, t173943, uint32_t(4)); }); Value view10_76155 = ({ const Value t173944[] = {w_76151, X_76146}; call(G.open6_3148, undefined, t173944, uint32_t(2)); }); double side7_76156 = ({ Value t173947 = ({ const Value t173945[] = {({ const Value t173946[] = {sd_76150, Value(610.0), Value((num(X_76146) / 900.0))}; call(G.noise_29, undefined, t173946, uint32_t(3)); }), Value((-0.42)), Value(0.1)}; call(G.ease_27, undefined, t173945, uint32_t(3)); }); (num(t173947) * (1.0 - (0.95 * num(view10_76155)))); });
if (less(z_76147, Value(60.0), 0)) {
return add(base9_76148, Value(((off3_76153 * 0.06) * side7_76156)));
}
return ({ Value t173951 = ({ Value t173950 = add(base9_76148, Value((((side7_76156 * Jmin(off3_76153, 420.0)) * 0.42) * (0.35 + (0.9 * num(r_76154)))))); add(t173950, Value(({ double t173949 = (less(z_76147, Value(420.0), 1) ? ({ double t173948 = (60.0 + ((Jmin(num(z_76147), 6000.0) * 0.052) * num(r_76154))); (t173948 + (less(z_76147, Value(8000.0), 1) ? (500.0 * num(r_76154)) : 0.0)); }) : 0.0); (t173949 * (1.0 - (0.9 * num(view10_76155)))); }))); }); add(t173951, Value(((Jmin(off3_76153, 300.0) * 0.04) * num(n3_76152)))); });
}
// wrap 102301
Value w12670(const Call& c) { (void)c;     Value d_76235 = c[0]; 
return Value((num(d_76235) - ((2.0 * M_PI) * Jround(((num(d_76235) / 2.0) / M_PI)))));
}
// css 102698
Value w12705(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_76405 = c[0]; Value t174570 = c[1]; if (t174570.undef()) t174570 = Value(1.0); Value a2_76406 = t174570; 
Value v_76407 = (equal(Value(kindOf(q2_76405)), TX(40)) ? element(get(self, NM(88), SITE(115643)), q2_76405) : q2_76405);
if (!truthy(v_76407)) {
throw Thrown{({ const Value t174571[] = {add(TX(8017), q2_76405)}; call(global(NM(1465), SITE(115644)), undefined, t174571, uint32_t(1)); })};
}
return glue({TX(42), ({ const Value t174572 = v_76407; ({ const Value t174573[] = {Value(function(w12706, "", 1, {}, 2))}; invoke(t174572, NM(41), SITE(115645), t174573, uint32_t(1)); }); }), TX(25), a2_76406, TX(43)});
}
// slats 104003
Value w12767(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76651 = c[0]; Value y02_76652 = c[1]; Value y12_76653 = c[2]; Value n3_76654 = c[3]; Value w_76655 = c[4]; Value t174961 = c[5]; if (t174961.undef()) t174961 = w_76655; Value w1_76656 = t174961; Value t174962 = c[6]; if (t174962.undef()) t174962 = TX(2318); Value col_76657 = t174962; Value t174963 = c[7]; if (t174963.undef()) t174963 = Value(0.7); Value a2_76658 = t174963; Value t174964 = c[8]; if (t174964.undef()) t174964 = Value(0.8); Value t_76659 = t174964; 
{ double i_76660 = 0.0;
for (; less(Value(i_76660), n3_76654, 0); (i_76660 = (i_76660 + 1.0))) {
{
Value y_76661 = ({ const Value t174966[] = {y02_76652, y12_76653, Value(((i_76660 + 0.5) / num(n3_76654)))}; call(G.I_3202, undefined, t174966, uint32_t(3)); }); Value x_76662 = ({ const Value t174967[] = {w_76655, w1_76656, Value(((i_76660 + 0.5) / num(n3_76654)))}; call(G.I_3202, undefined, t174967, uint32_t(3)); });
(void)({ const Value t174968 = P14_76651; ({ const Value t174969[] = {glue({TX(2295), ({ const Value t174970[] = {Value((-num(x_76662)))}; call(G.N4_3201, undefined, t174970, uint32_t(1)); }), TX(25), ({ const Value t174971[] = {y_76661}; call(G.N4_3201, undefined, t174971, uint32_t(1)); }), TX(2296), ({ const Value t174972[] = {x_76662}; call(G.N4_3201, undefined, t174972, uint32_t(1)); }), TX(25), ({ const Value t174973[] = {y_76661}; call(G.N4_3201, undefined, t174973, uint32_t(1)); })}), t_76659, col_76657, a2_76658}; invoke(t174968, NM(330), SITE(115805), t174969, uint32_t(4)); }); });
}
} }
return undefined;
}
// function 106961
Value w12992(const Call& c) { Globals& G = *now_; (void)c;   const Value P14_77175 = c.fn->held_()[0]; const Value O2_77176 = c.fn->held_()[1];   
{ double j_77177 = 0.0;
for (; (j_77177 < 9.0); (j_77177 = (j_77177 + 1.0))) {
{ double i_77178 = (-10.0);
for (; (i_77178 < 11.0); (i_77178 = (i_77178 + 1.0))) {
{
double x_77179 = ({ double t177964 = (i_77178 * 12.0); (t177964 + (double(i32(j_77177) & i32(1.0)) * 6.0)); }); double y_77180 = (294.0 + (j_77177 * 8.4)); double q2_77181 = Jmod((({ double t177965 = (i_77178 * 7.0); (t177965 + (j_77177 * 13.0)); }) + 90.0), 5.0);
(void)({ const Value t177966 = P14_77175; ({ const Value t177967[] = {({ const Value t177968[] = {Value(x_77179), Value(y_77180), Value(6.6)}; call(G.ov_3205, undefined, t177968, uint32_t(3)); }), element(listed({listed({Value(226.0), Value(128.0), Value(34.0)}), listed({Value(214.0), Value(112.0), Value(26.0)}), listed({Value(234.0), Value(142.0), Value(44.0)}), listed({Value(206.0), Value(104.0), Value(24.0)}), listed({Value(222.0), Value(134.0), Value(50.0)})}), q2_77181)}; invoke(t177966, NM(101), SITE(116667), t177967, uint32_t(2)); }); });
(void)({ const Value t177969 = P14_77175; ({ const Value t177970[] = {({ const Value t177971[] = {Value((x_77179 + 1.4)), Value((y_77180 + 2.2)), Value(2.4), Value(1.7)}; call(G.ov_3205, undefined, t177971, uint32_t(4)); }), TX(1578), Value(0.16)}; invoke(t177969, NM(101), SITE(116668), t177970, uint32_t(3)); }); });
}
} }
} }
(void)({ const Value t177972 = P14_77175; ({ const Value t177973[] = {O2_77176, Value(292.0), Value(362.0), listed({listed({Value(0.0), TX(1435), Value(0.3)}), listed({Value(1.0), TX(1435), Value(0.0)})})}; invoke(t177972, NM(362), SITE(116669), t177973, uint32_t(4)); }); });
return undefined;
}
// first 107775
Value w13046(const Call& c) { Globals& G = *now_; (void)c;     Value P14_77344 = c[0]; Value back4_77345 = c[1]; 
Value r_77346 = ({ const Value t179062[] = {listed({Value((-64.0)), Value(186.0), Value(3.0)}), listed({Value(64.0), Value(186.0), Value(3.0)}), listed({Value(62.0), Value(204.0), Value(8.0)}), listed({Value(40.0), Value(211.0), Value(14.0)}), listed({Value((-40.0)), Value(211.0), Value(14.0)}), listed({Value((-62.0)), Value(204.0), Value(8.0)})}; call(G.pp_3203, undefined, t179062, uint32_t(6)); });
(void)({ const Value t179063 = P14_77344; ({ const Value t179064[] = {({ const Value t179065[] = {listed({Value((-60.0)), Value(96.0)}), listed({Value(60.0), Value(96.0)}), listed({Value(59.0), Value(190.0)}), listed({Value((-59.0)), Value(190.0)})}; call(G.pp_3203, undefined, t179065, uint32_t(4)); }), (truthy(back4_77345) ? listed({Value(26.0), Value(28.0), Value(30.0)}) : listed({Value(30.0), Value(33.0), Value(35.0)})), Value(0.96)}; invoke(t179063, NM(101), SITE(117035), t179064, uint32_t(3)); }); });
if (truthy(back4_77345)) {
{
(void)({ const Value t179066 = P14_77344; ({ const Value t179067[] = {({ const Value t179068[] = {Value((-54.0)), Value(96.0), Value(54.0), Value(140.0), Value(6.0)}; call(G.bx_3204, undefined, t179068, uint32_t(5)); }), listed({Value(92.0), Value(44.0), Value(40.0)})}; invoke(t179066, NM(101), SITE(117036), t179067, uint32_t(2)); }); });
(void)({ const Value t179069 = P14_77344; ({ const Value t179070[] = {({ const Value t179071[] = {Value((-54.0)), Value(96.0), Value(54.0), Value(140.0), Value(6.0)}; call(G.bx_3204, undefined, t179071, uint32_t(5)); }), Value(96.0), Value(140.0), listed({listed({Value(0.0), TX(1435), Value(0.5)}), listed({Value(1.0), TX(1435), Value(0.1)})})}; invoke(t179069, NM(362), SITE(117037), t179070, uint32_t(4)); }); });
(void)({ const Value t179072[] = {P14_77344, listed({listed({Value((-26.0)), Value(160.0), Value(0.0)}), listed({Value(24.0), Value(156.0), Value(1.0)})})}; call(G.crowd2_3317, undefined, t179072, uint32_t(2)); });
(void)({ const Value t179073 = P14_77344; ({ const Value t179074[] = {({ const Value t179075[] = {listed({Value((-60.0)), Value(96.0)}), listed({Value(60.0), Value(96.0)}), listed({Value(59.6), Value(128.0)}), listed({Value((-59.6)), Value(128.0)})}; call(G.pp_3203, undefined, t179075, uint32_t(4)); }), TX(2349)}; invoke(t179073, NM(101), SITE(117038), t179074, uint32_t(2)); }); });
(void)({ const Value t179076 = P14_77344; ({ const Value t179077[] = {({ const Value t179078[] = {listed({Value((-60.0)), Value(96.0)}), listed({Value(60.0), Value(96.0)}), listed({Value(59.6), Value(128.0)}), listed({Value((-59.6)), Value(128.0)})}; call(G.pp_3203, undefined, t179078, uint32_t(4)); }), Value(96.0), Value(128.0), listed({listed({Value(0.0), TX(1435), Value(0.35)}), listed({Value(1.0), TX(1578), Value(0.12)})})}; invoke(t179076, NM(362), SITE(117039), t179077, uint32_t(4)); }); });
{ double x_77347 = 0.0;
for (; (x_77347 < 60.0); (void)(x_77347 = (x_77347 + 12.0))) {
(void)({ const Value t179080 = P14_77344; ({ const Value t179081[] = {glue({TX(2295), Value(x_77347), TX(8299), Value(x_77347), TX(8300)}), Value(0.6), TX(1435), Value(0.4)}; invoke(t179080, NM(1710), SITE(117040), t179081, uint32_t(4)); }); });
} }
}
}
(void)({ const Value t179082 = P14_77344; ({ const Value t179083[] = {({ const Value t179084[] = {Value(57.0), Value(92.0), Value(61.0), Value(190.0), Value(1.4)}; call(G.bx_3204, undefined, t179084, uint32_t(5)); }), TX(1434)}; invoke(t179082, NM(343), SITE(117041), t179083, uint32_t(2)); }); });
(void)({ const Value t179085 = P14_77344; ({ const Value t179086[] = {TX(8301), Value(0.9), TX(1435), Value(0.45)}; invoke(t179085, NM(1710), SITE(117042), t179086, uint32_t(4)); }); });
(void)({ const Value t179087 = P14_77344; ({ const Value t179088[] = {r_77346, TX(1457)}; invoke(t179087, NM(101), SITE(117043), t179088, uint32_t(2)); }); });
(void)({ const Value t179089 = P14_77344; ({ const Value t179090[] = {r_77346, Value(186.0), Value(211.0), listed({listed({Value(0.0), G.SH_3212, Value(0.4)}), listed({Value(0.5), G.SH_3212, Value(0.0)}), listed({Value(1.0), TX(1578), Value(0.26)})})}; invoke(t179089, NM(362), SITE(117044), t179090, uint32_t(4)); }); });
(void)({ const Value t179091 = P14_77344; ({ const Value t179092[] = {r_77346, Value(0.6), TX(2299), Value(0.7)}; invoke(t179091, NM(330), SITE(117045), t179092, uint32_t(4)); }); });
{ double x_77348 = 0.0;
for (; (x_77348 < 62.0); (void)(x_77348 = (x_77348 + 9.0))) {
(void)({ const Value t179094 = P14_77344; ({ const Value t179095[] = {glue({TX(2295), Value(x_77348), TX(8302), Value((x_77348 + 4.5)), TX(8303), Value((((x_77348 + 9.0) > 63.0) ? 63.0 : (x_77348 + 9.0))), TX(8304)}), Value(1.2), TX(2349), Value(1.0)}; invoke(t179094, NM(1710), SITE(117046), t179095, uint32_t(4)); }); });
} }
(void)({ const Value t179096 = P14_77344; ({ const Value t179097[] = {({ const Value t179098[] = {Value((-63.0)), Value(186.0), Value(63.0), Value(190.0), Value(1.0)}; call(G.bx_3204, undefined, t179098, uint32_t(5)); }), TX(2349)}; invoke(t179096, NM(101), SITE(117047), t179097, uint32_t(2)); }); });
(void)({ const Value t179099 = P14_77344; ({ const Value t179100[] = {({ const Value t179101[] = {Value((-17.0)), Value(193.0), Value(17.0), Value(204.0), Value(2.0)}; call(G.bx_3204, undefined, t179101, uint32_t(5)); }), listed({Value(206.0), Value(196.0), Value(120.0)})}; invoke(t179099, NM(101), SITE(117048), t179100, uint32_t(2)); }); });
(void)({ const Value t179102 = P14_77344; ({ const Value t179103[] = {({ const Value t179104[] = {Value((-14.0)), Value(197.0), Value(14.0), Value(200.0), Value(1.0)}; call(G.bx_3204, undefined, t179104, uint32_t(5)); }), listed({Value(60.0), Value(60.0), Value(56.0)}), Value(0.7)}; invoke(t179102, NM(101), SITE(117049), t179103, uint32_t(3)); }); });
if (!truthy(back4_77345)) {
(void)({ const Value t179105[] = {P14_77344, Value(24.0), Value(12.0)}; call(G.tyre_3305, undefined, t179105, uint32_t(3)); });
}
return undefined;
}
// moonrig 108245
Value w13078(const Call& c) { Globals& G = *now_; (void)c;     Value q2_77416 = c[0]; 
return f4067(({ Obj* t179580 = object(5); t179580->put(NM(88), Value(0.35)); t179580->put(NM(560), G.BOX5_3226); t179580->put(NM(301), TX(35)); copyInto(t179580, q2_77416); t179580->put(NM(1559), ({ Obj* t179581 = object(2); t179581->put(NM(1012), listed({TX(6481), TX(8320)})); copyInto(t179581, ({ const Value t179582 = get(q2_77416, NM(1559), SITE(117205)); truthy(t179582) ? t179582 : Value(object()); })); Value{t179581}; })); Value{t179580}; }));
}
// dress5 111056
Value w13231(const Call& c) { (void)c;     Value P14_78177 = c[0]; Value col_78178 = c[1]; Value f3_78179 = c[2]; 
if (!truthy(col_78178)) {
return call(f3_78179, undefined, nullptr, uint32_t(0));
}
Value k_78180 = get(P14_78177, NM(88), SITE(118963));
(void)({ const Value t184792 = ({ Obj* t184791 = object(6); copyInto(t184791, k_78180); t184791->put(NM(31), col_78178); t184791->put(NM(314), f13232(listed({Value(0.0), Value(0.0), Value(0.0)}), 0.55, col_78178)); t184791->put(NM(79), f13232(listed({Value(0.0), Value(0.0), Value(0.0)}), 0.3, col_78178)); t184791->put(NM(77), f13232(listed({Value(255.0), Value(255.0), Value(255.0)}), 0.28, col_78178)); t184791->put(NM(365), f13232(listed({Value(6.0), Value(8.0), Value(9.0)}), 0.78, col_78178)); Value{t184791}; }); set(P14_78177, NM(88), t184792, SITE(118964)); t184792; });
(void)call(f3_78179, undefined, nullptr, uint32_t(0));
(void)({ const Value t184793 = k_78180; set(P14_78177, NM(88), t184793, SITE(118965)); t184793; });
return undefined;
}
// rear 113498
Value w13340(const Call& c) { Globals& G = *now_; (void)c;     Value P14_78752 = c[0]; 
Value D9_78753 = ({ const Value t189669[] = {G.B9_3420}; call(G.sym_3410, undefined, t189669, uint32_t(1)); });
(void)({ const Value t189670 = P14_78752; ({ const Value t189671[] = {Value(73.4), Value(30.8), Value(20.5)}; invoke(t189670, NM(650), SITE(120588), t189671, uint32_t(3)); }); });
(void)({ const Value t189672[] = {P14_78752, Value(124.0), Value(13.0), Value(27.0)}; call(G.under5_3416, undefined, t189672, uint32_t(4)); });
(void)({ const Value t189673 = P14_78752; ({ const Value t189674[] = {D9_78753}; invoke(t189673, NM(101), SITE(120589), t189674, uint32_t(1)); }); });
(void)({ const Value t189675[] = {P14_78752, D9_78753, Value(84.7), Value(21.0), Value(142.5)}; call(G.round11_3414, undefined, t189675, uint32_t(5)); });
(void)({ const Value t189676[] = {P14_78752, D9_78753, Value(57.0), Value(61.0), Value(65.5), TX(1368), Value(0.6)}; call(G.band4_3415, undefined, t189676, uint32_t(7)); });
(void)({ const Value t189677[] = {P14_78752, D9_78753, Value(41.0), Value(47.0), Value(57.0), TX(1427), Value(0.34)}; call(G.band4_3415, undefined, t189677, uint32_t(7)); });
(void)({ const Value t189678[] = {P14_78752, D9_78753, Value(35.5), Value(40.0), Value(40.8), TX(1368), Value(0.4)}; call(G.band4_3415, undefined, t189678, uint32_t(7)); });
(void)({ const Value t189679[] = {P14_78752, TX(10166), TX(10167), Value(97.0), Value(127.0), listed({listed({Value(34.0), Value(105.0), Value(21.0), Value(13.0)}), listed({Value(34.0), Value(118.0), Value(22.0), Value(11.0)})})}; call(G.pane6_3417, undefined, t189679, uint32_t(6)); });
(void)({ const Value t189680 = P14_78752; ({ const Value t189681[] = {TX(10168), TX(1435), Value(0.55)}; invoke(t189680, NM(101), SITE(120590), t189681, uint32_t(3)); }); });
Value S37_78754 = TX(10169);
(void)({ const Value t189682 = P14_78752; ({ const Value t189683[] = {S37_78754}; invoke(t189682, NM(101), SITE(120591), t189683, uint32_t(1)); }); });
(void)({ const Value t189684 = P14_78752; ({ const Value t189685[] = {S37_78754, Value(119.0), Value(139.0), listed({listed({Value(0.0), TX(1648), Value(0.5)}), listed({Value(0.45), TX(1427), Value(0.3)}), listed({Value(0.75), TX(1368), Value(0.2)}), listed({Value(1.0), TX(1368), Value(0.55)})})}; invoke(t189684, NM(362), SITE(120592), t189685, uint32_t(4)); }); });
(void)({ const Value t189686 = P14_78752; ({ const Value t189687[] = {TX(10170), Value(0.5), TX(2299), Value(0.75)}; invoke(t189686, NM(330), SITE(120593), t189687, uint32_t(4)); }); });
(void)({ const Value t189688 = P14_78752; ({ const Value t189689[] = {TX(10171), Value(0.35), TX(2299), Value(0.35)}; invoke(t189688, NM(330), SITE(120594), t189689, uint32_t(4)); }); });
(void)({ const Value t189690 = P14_78752; ({ const Value t189691[] = {({ const Value t189692[] = {Value(0.0), Value(131.6), Value(35.0), Value(3.2), Value(1.2)}; call(G.box6_3413, undefined, t189692, uint32_t(5)); }), TX(1435), Value(0.8)}; invoke(t189690, NM(101), SITE(120595), t189691, uint32_t(3)); }); });
(void)({ const Value t189693 = P14_78752; ({ const Value t189694[] = {TX(1432), ({ const Value t189695[] = {Value(0.0), Value(131.6), Value(33.0), Value(2.2), Value(0.9)}; call(G.box6_3413, undefined, t189695, uint32_t(5)); })}; invoke(t189693, NM(383), SITE(120596), t189694, uint32_t(2)); }); });
(void)({ const Value t189696 = P14_78752; ({ const Value t189697[] = {TX(10172), Value(0.9), TX(1435), Value(1.0)}; invoke(t189696, NM(330), SITE(120597), t189697, uint32_t(4)); }); });
(void)({ const Value t189698 = P14_78752; ({ const Value t189699[] = {TX(10173), Value(0.7), TX(1435), Value(0.9)}; invoke(t189698, NM(330), SITE(120598), t189699, uint32_t(4)); }); });
(void)({ const Value t189700 = P14_78752; ({ const Value t189701[] = {({ const Value t189702[] = {Value(15.6), Value(99.6), Value(2.0)}; call(G.ell_3412, undefined, t189702, uint32_t(3)); }), TX(1435)}; invoke(t189700, NM(101), SITE(120599), t189701, uint32_t(2)); }); });
(void)({ const Value t189703 = P14_78752; ({ const Value t189704[] = {TX(10174), Value(0.55), TX(2299), Value(0.85)}; invoke(t189703, NM(1710), SITE(120600), t189704, uint32_t(4)); }); });
(void)({ const Value t189705 = P14_78752; ({ const Value t189706[] = {TX(10175), Value(65.0), Value(71.0), listed({listed({Value(0.0), TX(1427), Value(0.5)}), listed({Value(1.0), TX(1427), Value(0.0)})})}; invoke(t189705, NM(1711), SITE(120601), t189706, uint32_t(4)); }); });
Value H5_78755 = ({ const Value t189707[] = {Value(0.0), Value(88.4), Value(73.0), Value(6.6), Value(2.4)}; call(G.box6_3413, undefined, t189707, uint32_t(5)); });
(void)({ const Value t189708 = P14_78752; ({ const Value t189709[] = {H5_78755}; invoke(t189708, NM(101), SITE(120602), t189709, uint32_t(1)); }); });
(void)({ const Value t189710 = P14_78752; ({ const Value t189711[] = {H5_78755, Value(85.0), Value(91.8), listed({listed({Value(0.0), TX(1427), Value(0.55)}), listed({Value(0.5), TX(1457), Value(0.0)}), listed({Value(1.0), TX(1368), Value(0.7)})})}; invoke(t189710, NM(362), SITE(120603), t189711, uint32_t(4)); }); });
(void)({ const Value t189712 = P14_78752; ({ const Value t189713[] = {TX(10176), Value(0.5), TX(2299), Value(0.7)}; invoke(t189712, NM(330), SITE(120604), t189713, uint32_t(4)); }); });
(void)({ const Value t189714 = P14_78752; ({ const Value t189715[] = {H5_78755, Value(0.35), TX(2299), Value(0.4)}; invoke(t189714, NM(330), SITE(120605), t189715, uint32_t(4)); }); });
(void)({ const Value t189716 = P14_78752; ({ const Value t189717[] = {({ const Value t189718[] = {Value(23.4), Value(88.6), Value(1.0)}; call(G.ell_3412, undefined, t189718, uint32_t(3)); }), TX(2299)}; invoke(t189716, NM(101), SITE(120606), t189717, uint32_t(2)); }); });
(void)({ const Value t189719 = P14_78752; ({ const Value t189720[] = {({ const Value t189721[] = {Value(0.0), Value(74.6), Value(36.0), Value(19.0), Value(1.4)}; call(G.box6_3413, undefined, t189721, uint32_t(5)); }), TX(1435)}; invoke(t189719, NM(101), SITE(120607), t189720, uint32_t(2)); }); });
(void)({ const Value t189722 = P14_78752; ({ const Value t189723[] = {Value(0.0), Value(74.6), Value(33.0), Value(16.4)}; invoke(t189722, NM(676), SITE(120608), t189723, uint32_t(4)); }); });
Value L2_78756 = TX(10177);
(void)({ const Value t189724 = P14_78752; ({ const Value t189725[] = {L2_78756, TX(1435)}; invoke(t189724, NM(343), SITE(120609), t189725, uint32_t(2)); }); });
(void)({ const Value t189726 = P14_78752; ({ const Value t189727[] = {TX(23), L2_78756, listed({Value(104.0), Value(14.0), Value(18.0)})}; invoke(t189726, NM(383), SITE(120610), t189727, uint32_t(3)); }); });
(void)({ const Value t189728 = P14_78752; ({ const Value t189729[] = {L2_78756, Value(67.0), Value(94.0), listed({listed({Value(0.0), TX(1435), Value(0.25)}), listed({Value(0.3), TX(1435), Value(0.0)}), listed({Value(0.62), TX(1435), Value(0.22)}), listed({Value(1.0), TX(1435), Value(0.05)})})}; invoke(t189728, NM(1711), SITE(120611), t189729, uint32_t(4)); }); });
(void)({ const Value t189730 = P14_78752; ({ const Value t189731[] = {TX(1738), TX(10178), listed({Value(74.0), Value(34.0), Value(24.0)})}; invoke(t189730, NM(383), SITE(120612), t189731, uint32_t(3)); }); });
(void)({ const Value t189732 = P14_78752; ({ const Value t189733[] = {({ const Value t189734[] = {Value(65.2), Value(80.8), Value(5.0)}; call(G.ell_3412, undefined, t189734, uint32_t(3)); }), listed({Value(66.0), Value(12.0), Value(16.0)})}; invoke(t189732, NM(343), SITE(120613), t189733, uint32_t(2)); }); });
(void)({ const Value t189735 = P14_78752; ({ const Value t189736[] = {TX(2329), ({ const Value t189737[] = {Value(65.2), Value(80.8), Value(4.3)}; call(G.ell_3412, undefined, t189737, uint32_t(3)); })}; invoke(t189735, NM(383), SITE(120614), t189736, uint32_t(2)); }); });
for (Walk t189738(listed({Value(78.4), Value(79.9), Value(81.4), Value(82.9)})); t189738.next();) { Value y_78757 = t189738.now();
(void)({ const Value t189739 = P14_78752; ({ const Value t189740[] = {glue({TX(10179), y_78757, TX(10180), y_78757}), Value(0.35), TX(2318), Value(0.6)}; invoke(t189739, NM(1710), SITE(120615), t189740, uint32_t(4)); }); });
}
(void)({ const Value t189741 = P14_78752; ({ const Value t189742[] = {TX(10181), Value(0.3), TX(1435), Value(0.5)}; invoke(t189741, NM(1710), SITE(120616), t189742, uint32_t(4)); }); });
(void)({ const Value t189743 = P14_78752; ({ const Value t189744[] = {L2_78756, Value(0.5), TX(2299), Value(0.8)}; invoke(t189743, NM(1710), SITE(120617), t189744, uint32_t(4)); }); });
(void)({ const Value t189745 = P14_78752; ({ const Value t189746[] = {TX(10182), Value(0.5), TX(2299), Value(0.8)}; invoke(t189745, NM(1710), SITE(120618), t189746, uint32_t(4)); }); });
(void)({ const Value t189747 = P14_78752; ({ const Value t189748[] = {TX(10183), Value(0.5), TX(2299), Value(0.7)}; invoke(t189747, NM(330), SITE(120619), t189748, uint32_t(4)); }); });
(void)({ const Value t189749 = P14_78752; ({ const Value t189750[] = {TX(10184), Value(0.45), TX(2299), Value(0.4)}; invoke(t189749, NM(330), SITE(120620), t189750, uint32_t(4)); }); });
(void)({ const Value t189751 = P14_78752; ({ const Value t189752[] = {TX(10185), TX(1435)}; invoke(t189751, NM(101), SITE(120621), t189752, uint32_t(2)); }); });
(void)({ const Value t189753 = P14_78752; ({ const Value t189754[] = {Value(51.0), Value(25.6), Value(5.4), Value(5.4), Value(false)}; invoke(t189753, NM(257), SITE(120622), t189754, uint32_t(5)); }); });
(void)({ const Value t189755 = P14_78752; ({ const Value t189756[] = {TX(10186), Value(0.5), TX(2299), Value(0.6)}; invoke(t189755, NM(1710), SITE(120623), t189756, uint32_t(4)); }); });
return undefined;
}
// draw 113633
Value w13345(const Call& c) { Globals& G = *now_; (void)c;     Value P14_78776 = c[0]; 
Value o_78777 = ({ const Value t189897[] = {Value(0.0), Value(0.0), Value(18.6)}; call(G.ell_3412, undefined, t189897, uint32_t(3)); });
(void)({ const Value t189898 = P14_78776; ({ const Value t189899[] = {o_78777, Value(3.2), listed({Value(32.0), Value(33.0), Value(35.0)}), Value(1.0)}; invoke(t189898, NM(330), SITE(120681), t189899, uint32_t(4)); }); });
(void)({ const Value t189900 = P14_78776; ({ const Value t189901[] = {({ const Value t189902[] = {Value(0.0), Value(0.0), Value(19.3)}; call(G.ell_3412, undefined, t189902, uint32_t(3)); }), Value(0.6), listed({Value(96.0), Value(98.0), Value(100.0)}), Value(0.5)}; invoke(t189900, NM(330), SITE(120682), t189901, uint32_t(4)); }); });
(void)({ const Value t189903 = P14_78776; ({ const Value t189904[] = {({ const Value t189905[] = {Value(0.0), Value(0.0), Value(17.2)}; call(G.ell_3412, undefined, t189905, uint32_t(3)); }), Value(0.3), TX(22), Value(0.7)}; invoke(t189903, NM(330), SITE(120683), t189904, uint32_t(4)); }); });
(void)({ const Value t189906 = P14_78776; ({ const Value t189907[] = {TX(10221), listed({Value(58.0), Value(62.0), Value(66.0)})}; invoke(t189906, NM(343), SITE(120684), t189907, uint32_t(2)); }); });
(void)({ const Value t189908 = P14_78776; ({ const Value t189909[] = {TX(10222), listed({Value(50.0), Value(54.0), Value(58.0)})}; invoke(t189908, NM(101), SITE(120685), t189909, uint32_t(2)); }); });
Value H5_78778 = TX(10223);
(void)({ const Value t189910 = P14_78776; ({ const Value t189911[] = {H5_78778, TX(2304)}; invoke(t189910, NM(101), SITE(120686), t189911, uint32_t(2)); }); });
(void)({ const Value t189912 = P14_78776; ({ const Value t189913[] = {H5_78778, Value((-10.0)), Value(4.4), listed({listed({Value(0.0), TX(1435), Value(0.5)}), listed({Value(0.6), TX(1435), Value(0.0)}), listed({Value(1.0), listed({Value(86.0), Value(91.0), Value(95.0)}), Value(0.7)})})}; invoke(t189912, NM(362), SITE(120687), t189913, uint32_t(4)); }); });
(void)({ const Value t189914 = P14_78776; ({ const Value t189915[] = {H5_78778, Value(0.4), TX(1435), Value(0.8)}; invoke(t189914, NM(330), SITE(120688), t189915, uint32_t(4)); }); });
(void)({ const Value t189916 = P14_78776; ({ const Value t189917[] = {({ const Value t189918[] = {Value(0.0), Value((-1.4)), Value(5.0), Value(4.6), Value(1.0)}; call(G.box6_3413, undefined, t189918, uint32_t(5)); }), TX(22)}; invoke(t189916, NM(101), SITE(120689), t189917, uint32_t(2)); }); });
return undefined;
}
// dash 114421
Value w13373(const Call& c) { Globals& G = *now_; (void)c;     Value P14_78920 = c[0]; 
(void)({ const Value t191211 = P14_78920; ({ const Value t191212[] = {TX(10533), listed({Value(62.0), Value(64.0), Value(65.0)})}; invoke(t191211, NM(101), SITE(121217), t191212, uint32_t(2)); }); });
(void)({ const Value t191213 = P14_78920; ({ const Value t191214[] = {TX(10534), Value((-28.0)), Value((-15.0)), listed({listed({Value(0.0), TX(1435), Value(0.0)}), listed({Value(1.0), listed({Value(122.0), Value(124.0), Value(125.0)}), Value(0.7)})})}; invoke(t191213, NM(362), SITE(121218), t191214, uint32_t(4)); }); });
(void)({ const Value t191215 = P14_78920; ({ const Value t191216[] = {TX(10535), TX(1435)}; invoke(t191215, NM(101), SITE(121219), t191216, uint32_t(2)); }); });
(void)({ const Value t191217 = P14_78920; ({ const Value t191218[] = {TX(10536), Value(0.6), listed({Value(104.0), Value(106.0), Value(107.0)}), Value(0.7)}; invoke(t191217, NM(330), SITE(121220), t191218, uint32_t(4)); }); });
(void)({ const Value t191219[] = {P14_78920, Value(31.0), Value((-28.0)), Value(11.0), Value(7.6), Value(4.0)}; call(G.slats2_3439, undefined, t191219, uint32_t(6)); });
Value M6_78921 = TX(10537);
(void)({ const Value t191220 = P14_78920; ({ const Value t191221[] = {M6_78921, listed({Value(84.0), Value(86.0), Value(88.0)})}; invoke(t191220, NM(101), SITE(121221), t191221, uint32_t(2)); }); });
(void)({ const Value t191222 = P14_78920; ({ const Value t191223[] = {M6_78921, Value((-51.0)), Value((-22.0)), listed({listed({Value(0.0), TX(1435), Value(0.35)}), listed({Value(1.0), listed({Value(128.0), Value(131.0), Value(133.0)}), Value(0.5)})})}; invoke(t191222, NM(362), SITE(121222), t191223, uint32_t(4)); }); });
(void)({ const Value t191224 = P14_78920; ({ const Value t191225[] = {M6_78921, Value(0.4), TX(1435), Value(0.7)}; invoke(t191224, NM(330), SITE(121223), t191225, uint32_t(4)); }); });
(void)({ const Value t191226[] = {P14_78920, Value((-49.4)), Value((-26.4)), Value(11.4), Value(5.6), Value(4.0)}; call(G.slats2_3439, undefined, t191226, uint32_t(6)); });
(void)({ const Value t191227[] = {P14_78920, Value((-36.4)), Value((-26.4)), Value(11.4), Value(5.6), Value(4.0)}; call(G.slats2_3439, undefined, t191227, uint32_t(6)); });
(void)({ const Value t191228 = P14_78920; ({ const Value t191229[] = {({ const Value t191230[] = {Value((-42.9)), Value((-26.4)), Value(1.4), Value(5.4), Value(0.4)}; call(G.box6_3413, undefined, t191230, uint32_t(5)); }), TX(1435), Value(0.7)}; invoke(t191228, NM(101), SITE(121224), t191229, uint32_t(3)); }); });
(void)({ const Value t191231 = P14_78920; ({ const Value t191232[] = {({ const Value t191233[] = {Value((-42.0)), Value((-34.4)), Value(22.0), Value(5.6), Value(0.5)}; call(G.box6_3413, undefined, t191233, uint32_t(5)); }), TX(1435)}; invoke(t191231, NM(101), SITE(121225), t191232, uint32_t(2)); }); });
(void)({ const Value t191234 = P14_78920; ({ const Value t191235[] = {({ const Value t191236[] = {Value((-42.0)), Value((-33.6)), Value(10.0), Value(2.2), Value(0.3)}; call(G.box6_3413, undefined, t191236, uint32_t(5)); }), listed({Value(82.0), Value(116.0), Value(98.0)})}; invoke(t191234, NM(101), SITE(121226), t191235, uint32_t(2)); }); });
(void)({ const Value t191237 = P14_78920; ({ const Value t191238[] = {({ const Value t191239[] = {Value((-42.0)), Value((-41.4)), Value(22.0), Value(6.4), Value(0.5)}; call(G.box6_3413, undefined, t191239, uint32_t(5)); }), TX(1435)}; invoke(t191237, NM(101), SITE(121227), t191238, uint32_t(2)); }); });
(void)({ const Value t191240 = P14_78920; ({ const Value t191241[] = {TX(10538), Value(0.5), TX(2318), Value(0.8)}; invoke(t191240, NM(330), SITE(121228), t191241, uint32_t(4)); }); });
(void)({ const Value t191242 = P14_78920; ({ const Value t191243[] = {({ const Value t191244[] = {Value((-27.4)), Value((-25.6)), Value(1.4)}; call(G.ell_3412, undefined, t191244, uint32_t(3)); }), TX(22)}; invoke(t191242, NM(101), SITE(121229), t191243, uint32_t(2)); }); });
for (Walk t191245(listed({Value((-31.0)), Value((-37.0)), Value((-43.0))})); t191245.next();) { Value y_78922 = t191245.now();
{
(void)({ const Value t191246 = P14_78920; ({ const Value t191247[] = {({ const Value t191248[] = {Value((-27.6)), y_78922, Value(2.2)}; call(G.ell_3412, undefined, t191248, uint32_t(3)); }), TX(1435)}; invoke(t191246, NM(101), SITE(121230), t191247, uint32_t(2)); }); });
(void)({ const Value t191249 = P14_78920; ({ const Value t191250[] = {({ const Value t191251[] = {Value((-27.6)), y_78922, Value(2.2)}; call(G.ell_3412, undefined, t191251, uint32_t(3)); }), Value(0.4), TX(2318), Value(0.9)}; invoke(t191249, NM(330), SITE(121231), t191250, uint32_t(4)); }); });
(void)({ const Value t191252 = P14_78920; ({ const Value t191253[] = {glue({TX(10539), y_78922, TX(10540)}), Value(0.5), TX(1578), Value(0.9)}; invoke(t191252, NM(330), SITE(121232), t191253, uint32_t(4)); }); });
}
}
(void)({ const Value t191254[] = {P14_78920, Value((-73.0)), Value((-27.6)), Value(9.0), Value(6.0), Value(4.0)}; call(G.slats2_3439, undefined, t191254, uint32_t(6)); });
(void)({ const Value t191255 = P14_78920; ({ const Value t191256[] = {TX(10541), Value(0.5), TX(1435), Value(0.6)}; invoke(t191255, NM(330), SITE(121233), t191256, uint32_t(4)); }); });
(void)({ const Value t191257 = P14_78920; ({ const Value t191258[] = {TX(10542), TX(1435), Value(0.6)}; invoke(t191257, NM(101), SITE(121234), t191258, uint32_t(3)); }); });
(void)({ const Value t191259[] = {P14_78920, Value((-51.0)), Value(20.0)}; call(G.mirror7_3418, undefined, t191259, uint32_t(3)); });
return undefined;
}
// vent4 115038
Value w13411(const Call& c) { Globals& G = *now_; (void)c;     Value P14_79139 = c[0]; Value x_79140 = c[1]; Value y_79141 = c[2]; Value w_79142 = c[3]; Value h4_79143 = c[4]; Value t192282 = c[5]; if (t192282.undef()) t192282 = Value(4.0); Value n3_79144 = t192282; Value t192283 = c[6]; if (t192283.undef()) t192283 = Value(0.0); Value up6_79145 = t192283; 
(void)({ const Value t192284 = P14_79139; ({ const Value t192285[] = {({ const Value t192286[] = {x_79140, y_79141, w_79142, h4_79143, Value(0.8)}; call(G.rr_3444, undefined, t192286, uint32_t(5)); }), TX(1435)}; invoke(t192284, NM(101), SITE(121653), t192285, uint32_t(2)); }); });
{ double i_79146 = 1.0;
for (; less(Value(i_79146), n3_79144, 2); (i_79146 = (i_79146 + 1.0))) {
(void)({ const Value t192288 = P14_79139; ({ const Value t192289[] = {glue({TX(2295), add(x_79140, Value(0.9)), TX(25), add(y_79141, Value(({ double t192290 = (num(h4_79143) * i_79146); (t192290 / num(add(n3_79144, Value(1.0)))); }))), TX(2296), Value((num(add(x_79140, w_79142)) - 0.9)), TX(25), add(y_79141, Value(({ double t192291 = (num(h4_79143) * i_79146); (t192291 / num(add(n3_79144, Value(1.0)))); })))}), Value(((num(h4_79143) / num(add(n3_79144, Value(1.0)))) * 0.34)), listed({Value(58.0), Value(62.0), Value(66.0)}), Value(0.9)}; invoke(t192288, NM(330), SITE(121654), t192289, uint32_t(4)); }); });
} }
if (truthy(up6_79145)) {
(void)({ const Value t192292 = P14_79139; ({ const Value t192293[] = {glue({TX(2295), add(x_79140, Value((num(w_79142) / 2.0))), TX(25), add(y_79141, Value(0.5)), TX(2296), add(x_79140, Value((num(w_79142) / 2.0))), TX(25), Value((num(add(y_79141, h4_79143)) - 0.5))}), Value(0.6), listed({Value(40.0), Value(44.0), Value(47.0)}), Value(1.0)}; invoke(t192292, NM(330), SITE(121655), t192293, uint32_t(4)); }); });
}
(void)({ const Value t192294 = P14_79139; ({ const Value t192295[] = {({ const Value t192296[] = {x_79140, y_79141, w_79142, h4_79143, Value(0.8)}; call(G.rr_3444, undefined, t192296, uint32_t(5)); }), Value(0.45), listed({Value(70.0), Value(74.0), Value(78.0)}), Value(0.7)}; invoke(t192294, NM(330), SITE(121656), t192295, uint32_t(4)); }); });
return undefined;
}
// dash 115201
Value w13423(const Call& c) { Globals& G = *now_; (void)c;     Value P14_79209 = c[0]; 
(void)({ const Value t192569[] = {P14_79209, TX(10795), Value((-27.0)), Value((-14.4))}; call(G.lid3_3456, undefined, t192569, uint32_t(4)); });
(void)({ const Value t192570 = P14_79209; ({ const Value t192571[] = {TX(10796), TX(1435)}; invoke(t192570, NM(101), SITE(121760), t192571, uint32_t(2)); }); });
(void)({ const Value t192572 = P14_79209; ({ const Value t192573[] = {TX(10797), Value((-39.0)), Value((-19.0)), listed({listed({Value(0.0), listed({Value(34.0), Value(37.0), Value(40.0)})}), listed({Value(1.0), listed({Value(20.0), Value(22.0), Value(24.0)})})})}; invoke(t192572, NM(362), SITE(121761), t192573, uint32_t(4)); }); });
(void)({ const Value t192574[] = {P14_79209, Value((-55.0)), Value((-33.6)), Value(19.0), Value(6.8), Value(5.0)}; call(G.vent4_3453, undefined, t192574, uint32_t(6)); });
(void)({ const Value t192575 = P14_79209; ({ const Value t192576[] = {TX(10798), Value(0.5), TX(1435), Value(0.8)}; invoke(t192575, NM(330), SITE(121762), t192576, uint32_t(4)); }); });
(void)({ const Value t192577[] = {P14_79209, Value((-48.0)), Value((-42.0)), Value(2.6)}; call(G.knob_3454, undefined, t192577, uint32_t(4)); });
(void)({ const Value t192578 = P14_79209; ({ const Value t192579[] = {TX(10799), listed({Value(24.0), Value(26.0), Value(29.0)})}; invoke(t192578, NM(101), SITE(121763), t192579, uint32_t(2)); }); });
(void)({ const Value t192580 = P14_79209; ({ const Value t192581[] = {TX(10800), Value(0.4), listed({Value(80.0), Value(84.0), Value(88.0)}), Value(0.6)}; invoke(t192580, NM(330), SITE(121764), t192581, uint32_t(4)); }); });
(void)({ const Value t192582[] = {P14_79209, Value(29.0), Value((-30.6)), Value(16.0), Value(6.0), Value(4.0)}; call(G.vent4_3453, undefined, t192582, uint32_t(6)); });
(void)({ const Value t192583[] = {P14_79209, Value(46.0), Value((-30.8)), Value(16.0), Value(6.0), Value(4.0)}; call(G.vent4_3453, undefined, t192583, uint32_t(6)); });
(void)({ const Value t192584 = P14_79209; ({ const Value t192585[] = {({ const Value t192586[] = {Value(29.4), Value((-39.0)), Value(20.0), Value(5.6), Value(0.5)}; call(G.rr_3444, undefined, t192586, uint32_t(5)); }), TX(1435)}; invoke(t192584, NM(101), SITE(121765), t192585, uint32_t(2)); }); });
(void)({ const Value t192587 = P14_79209; ({ const Value t192588[] = {({ const Value t192589[] = {Value(31.0), Value((-36.4)), Value(9.0), Value(2.0), Value(0.3)}; call(G.rr_3444, undefined, t192589, uint32_t(5)); }), listed({Value(70.0), Value(42.0), Value(24.0)}), Value(0.8)}; invoke(t192587, NM(101), SITE(121766), t192588, uint32_t(3)); }); });
(void)({ const Value t192590 = P14_79209; ({ const Value t192591[] = {({ const Value t192592[] = {Value(51.0), Value((-39.0)), Value(10.6), Value(5.6), Value(0.5)}; call(G.rr_3444, undefined, t192592, uint32_t(5)); }), TX(1435)}; invoke(t192590, NM(101), SITE(121767), t192591, uint32_t(2)); }); });
for (Walk t192593(listed({Value(53.0), Value(55.6), Value(58.2)})); t192593.next();) { Value x_79210 = t192593.now();
for (Walk t192594(listed({Value((-37.8)), Value((-35.6))})); t192594.next();) { Value y_79211 = t192594.now();
(void)({ const Value t192595 = P14_79209; ({ const Value t192596[] = {({ const Value t192597[] = {x_79210, y_79211, Value(1.8), Value(1.3), Value(0.2)}; call(G.rr_3444, undefined, t192597, uint32_t(5)); }), listed({Value(74.0), Value(78.0), Value(82.0)})}; invoke(t192595, NM(101), SITE(121768), t192596, uint32_t(2)); }); });
}
}
for (Walk t192598(listed({Value(33.6), Value(45.0), Value(56.4)})); t192598.next();) { Value x_79212 = t192598.now();
(void)({ const Value t192599[] = {P14_79209, x_79212, Value((-44.6)), Value(2.8)}; call(G.knob_3454, undefined, t192599, uint32_t(4)); });
}
(void)({ const Value t192600 = P14_79209; ({ const Value t192601[] = {TX(10801), Value(0.5), TX(1435), Value(0.8)}; invoke(t192600, NM(330), SITE(121769), t192601, uint32_t(4)); }); });
(void)({ const Value t192602[] = {P14_79209, Value(69.0), Value((-36.4)), Value(10.0), Value(6.0), Value(5.0)}; call(G.vent4_3453, undefined, t192602, uint32_t(6)); });
(void)({ const Value t192603[] = {P14_79209, Value((-50.0)), Value((-23.0)), Value((-72.0)), Value(60.0), Value(9.0), Value(11.0)}; call(G.pillar_3458, undefined, t192603, uint32_t(7)); });
(void)({ const Value t192604[] = {P14_79209, Value(106.0), Value((-24.0)), Value(130.0), Value(60.0), Value(10.0), Value(14.0)}; call(G.pillar_3458, undefined, t192604, uint32_t(7)); });
(void)({ const Value t192605[] = {P14_79209, Value(34.0), Value(17.6)}; call(G.mirror8_3457, undefined, t192605, uint32_t(3)); });
return undefined;
}
// q2 120681
Value f13651(Value d_80736, Value c2_80737, Value a2_80738, Value P14_80727) { 
return ({ const Value t202570 = P14_80727; ({ const Value t202571[] = {d_80736, c2_80737, a2_80738}; invoke(t202570, NM(343), SITE(125320), t202571, uint32_t(3)); }); });
}
// constructor 120999
Value w13686(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value set7_80892 = c[0]; Value say5_80893 = c[1]; 
(void)({ const Value t202893 = ({ const Value t202892[] = {say5_80893}; construct(G.Pen3_3546, t202892, uint32_t(1)); }); set(self, NM(75), t202893, SITE(125423)); t202893; });
(void)({ const Value t202894 = say5_80893; set(self, NM(944), t202894, SITE(125424)); t202894; });
Value land_80894 = ({ const Value t202900 = ({ Value t202896; t202896 = ({ const Value t202897 = get(set7_80892, NM(308), SITE(125425)); if (t202897.none()) goto L202895; get(t202897, NM(287), SITE(125426)); }); L202895: t202896; }); truthy(t202900) ? t202900 : ({ const Value t202898 = G.LANDS2_3168; ({ const Value t202899[] = {Value(function(w13687, "", 1, {set7_80892}, 2))}; invoke(t202898, NM(469), SITE(125427), t202899, uint32_t(1)); }); }); });
(void)({ const Value t202903 = ({ const Value t202902 = get(set7_80892, NM(308), SITE(125428)); truthy(t202902) ? t202902 : ({ Value t202901 = get(set7_80892, NM(296), SITE(125429)); f384(t202901, made(SHAPE(1918), {land_80894, get(set7_80892, NM(389), SITE(125430)), get(set7_80892, NM(510), SITE(125431))})); }); }); set(self, NM(32), t202903, SITE(125432)); t202903; });
if (truthy(({ const Value t202904 = get(set7_80892, NM(288), SITE(125433)); !truthy(t202904) ? t202904 : Value(!truthy(get(set7_80892, NM(308), SITE(125434)))); }))) {
(void)({ const Value t202906 = ({ Value t202905 = get(self, NM(32), SITE(125435)); f3119(t202905, get(set7_80892, NM(288), SITE(125436))); }); set(self, NM(32), t202906, SITE(125437)); t202906; });
}
if (!truthy(get(set7_80892, NM(308), SITE(125438)))) {
(void)({ const Value t202907 = self; ({ const Value t202908[] = {set7_80892}; invoke(t202907, NM(605), SITE(125439), t202908, uint32_t(1)); }); });
}
(void)({ const Value t202910 = ({ const Value t202909[] = {get(self, NM(32), SITE(125440))}; construct(G.Track_1484, t202909, uint32_t(1)); }); set(self, NM(1413), t202910, SITE(125441)); t202910; });
(void)({ const double t202911 = 0.0; set(self, NM(2330), Value(t202911), SITE(125442)); t202911; });
(void)({ const Value t202913 = ({ const Value t202912[] = {get(self, NM(75), SITE(125443)), get(self, NM(32), SITE(125444))}; construct(G.SkyPaint_3178, t202912, uint32_t(2)); }); set(self, NM(432), t202913, SITE(125445)); t202913; });
if (!truthy(get(set7_80892, NM(432), SITE(125446)))) {
{
(void)({ const Value t202915 = ({ const Value t202914[] = {get(self, NM(75), SITE(125447)), get(self, NM(32), SITE(125448))}; construct(G.Stamps_1476, t202914, uint32_t(2)); }); set(self, NM(3021), t202915, SITE(125449)); t202915; });
(void)({ const Value t202916[] = {TX(12612), get(get(get(self, NM(3021), SITE(125450)), NM(2351), SITE(125451)), NM(1), SITE(125452))}; call(say5_80893, undefined, t202916, uint32_t(2)); });
}
}
(void)({ const Value t202917 = null; set(self, NM(2108), t202917, SITE(125453)); t202917; });
(void)({ const Value t202918 = null; set(self, NM(1213), t202918, SITE(125454)); t202918; });
(void)({ const Value t202919 = construct(global(NM(511), SITE(125455)), nullptr, uint32_t(0)); set(self, NM(2201), t202919, SITE(125456)); t202919; });
(void)({ const double t202920 = 0.0; set(self, NM(304), Value(t202920), SITE(125457)); t202920; });
return self;
}
// spot 122020
Value w13791(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_81420 = c[0]; Value r_81421 = c[1]; Value c2_81422 = c[2]; Value a2_81423 = c[3]; Value flat9_81424 = c[4]; 
Value l_81425 = get(self, NM(3066), SITE(127006)); Value i_81426 = get(self, NM(3068), SITE(127007));
if ((({ Value t204500 = add(i_81426, Value(54.0)); less(t204500, lengthOf(l_81425, SITE(127008)), 1); }) || less(a2_81423, Value(0.01), 0))) {
return undefined;
}
Value e_81427 = get(self, NM(781), SITE(127009)); double x_81428 = ({ Value t204501 = element(p_81420, 0.0); (num(t204501) - num(element(e_81427, 0.0))); }); double y_81429 = ({ Value t204502 = element(p_81420, 1.0); (num(t204502) - num(element(e_81427, 1.0))); }); double z_81430 = ({ Value t204503 = element(p_81420, 2.0); (num(t204503) - num(element(e_81427, 2.0))); });
if ((({ double t204504 = (x_81428 * num(element(get(self, NM(2227), SITE(127010)), 0.0))); (t204504 + (z_81430 * num(element(get(self, NM(2227), SITE(127011)), 2.0)))); }) < 0.5)) {
return undefined;
}
Value X_81431 = (truthy(flat9_81424) ? listed({r_81421, Value(0.0), Value(0.0)}) : listed({Value((num(element(get(self, NM(1446), SITE(127012)), 0.0)) * num(r_81421))), Value(0.0), Value((num(element(get(self, NM(1446), SITE(127013)), 2.0)) * num(r_81421)))})); Value Y_81432 = (truthy(flat9_81424) ? listed({Value(0.0), Value((num(element(flat9_81424, 1.0)) * num(r_81421))), r_81421}) : listed({Value(0.0), r_81421, Value(0.0)}));
if (truthy(flat9_81424)) {
(void)({ const double t204505 = (num(element(flat9_81424, 0.0)) * num(r_81421)); put(X_81431, Value(1.0), Value(t204505)); t204505; });
}
Value j_81433 = i_81426;
for (Walk t204506(G.CORN2_3589); t204506.next();) { const Value t204507 = listOf(t204506.now()); Value u_81434 = element(t204507, 0.0); Value v_81435 = element(t204507, 1.0);
{
(void)({ double t204511 = ({ const double t204509 = num(j_81433); j_81433 = Value((t204509 + 1.0)); t204509; }); ({ const double t204510 = ({ double t204508 = (x_81428 + (num(element(X_81431, 0.0)) * num(u_81434))); (t204508 + (num(element(Y_81432, 0.0)) * num(v_81435))); }); put(l_81425, Value(t204511), Value(t204510)); t204510; }); });
(void)({ double t204515 = ({ const double t204513 = num(j_81433); j_81433 = Value((t204513 + 1.0)); t204513; }); ({ const double t204514 = ({ double t204512 = (y_81429 + (num(element(X_81431, 1.0)) * num(u_81434))); (t204512 + (num(element(Y_81432, 1.0)) * num(v_81435))); }); put(l_81425, Value(t204515), Value(t204514)); t204514; }); });
(void)({ double t204519 = ({ const double t204517 = num(j_81433); j_81433 = Value((t204517 + 1.0)); t204517; }); ({ const double t204518 = ({ double t204516 = (z_81430 + (num(element(X_81431, 2.0)) * num(u_81434))); (t204516 + (num(element(Y_81432, 2.0)) * num(v_81435))); }); put(l_81425, Value(t204519), Value(t204518)); t204518; }); });
(void)({ const Value t204521 = u_81434; put(l_81425, Value(({ const double t204520 = num(j_81433); j_81433 = Value((t204520 + 1.0)); t204520; })), t204521); t204521; });
(void)({ const Value t204523 = v_81435; put(l_81425, Value(({ const double t204522 = num(j_81433); j_81433 = Value((t204522 + 1.0)); t204522; })), t204523); t204523; });
(void)({ double t204526 = ({ const double t204524 = num(j_81433); j_81433 = Value((t204524 + 1.0)); t204524; }); ({ const Value t204525 = element(c2_81422, 0.0); put(l_81425, Value(t204526), t204525); t204525; }); });
(void)({ double t204529 = ({ const double t204527 = num(j_81433); j_81433 = Value((t204527 + 1.0)); t204527; }); ({ const Value t204528 = element(c2_81422, 1.0); put(l_81425, Value(t204529), t204528); t204528; }); });
(void)({ double t204532 = ({ const double t204530 = num(j_81433); j_81433 = Value((t204530 + 1.0)); t204530; }); ({ const Value t204531 = element(c2_81422, 2.0); put(l_81425, Value(t204532), t204531); t204531; }); });
(void)({ const Value t204534 = a2_81423; put(l_81425, Value(({ const double t204533 = num(j_81433); j_81433 = Value((t204533 + 1.0)); t204533; })), t204534); t204534; });
}
}
(void)({ const Value t204535 = j_81433; set(self, NM(3068), t204535, SITE(127014)); t204535; });
return undefined;
}
// heat 122768
Value w13873(const Call& c) { (void)c;     Value p_81878 = c[0]; Value x_81879 = c[1]; Value y_81880 = c[2]; Value h4_81881 = c[3]; Value c2_81882 = c[4]; Value w_81883 = c[5]; 
double q2_81884 = (num(h4_81881) / 2.0);
(void)({ const Value t205904 = p_81878; ({ const Value t205905[] = {c2_81882, w_81883, x_81879, Value((num(y_81880) - q2_81884)), x_81879, add(y_81880, Value((q2_81884 * 0.3)))}; invoke(t205904, NM(92), SITE(128304), t205905, uint32_t(6)); }); });
(void)({ const Value t205906 = p_81878; ({ const Value t205907[] = {c2_81882, w_81883, x_81879, Value((num(y_81880) - (q2_81884 * 0.8))), add(x_81879, Value((q2_81884 * 0.5))), Value((num(y_81880) - (q2_81884 * 0.8)))}; invoke(t205906, NM(92), SITE(128305), t205907, uint32_t(6)); }); });
(void)({ const Value t205908 = p_81878; ({ const Value t205909[] = {c2_81882, w_81883, x_81879, Value((num(y_81880) - (q2_81884 * 0.3))), add(x_81879, Value((q2_81884 * 0.5))), Value((num(y_81880) - (q2_81884 * 0.3)))}; invoke(t205908, NM(92), SITE(128306), t205909, uint32_t(6)); }); });
(void)({ const Value t205910 = p_81878; ({ const Value t205911[] = {x_81879, add(y_81880, Value((q2_81884 * 0.35))), Value((q2_81884 * 0.26)), c2_81882}; invoke(t205910, NM(130), SITE(128307), t205911, uint32_t(4)); }); });
for (Walk t205912(listed({Value((-1.0)), Value(1.0)})); t205912.next();) { Value m3_81885 = t205912.now();
(void)({ const Value t205913 = p_81878; ({ const Value t205914[] = {c2_81882, w_81883, add(x_81879, Value(((num(m3_81885) * q2_81884) * 0.45))), add(y_81880, Value((q2_81884 * 0.55))), add(x_81879, Value(((num(m3_81885) * q2_81884) * 0.75))), add(y_81880, Value((q2_81884 * 0.4))), add(x_81879, Value((num(m3_81885) * q2_81884))), add(y_81880, Value((q2_81884 * 0.55)))}; invoke(t205913, NM(92), SITE(128308), t205914, uint32_t(8)); }); });
}
(void)({ const Value t205915 = p_81878; ({ const Value t205916[] = {c2_81882, w_81883, Value((num(x_81879) - q2_81884)), add(y_81880, Value(q2_81884)), Value((num(x_81879) - (q2_81884 * 0.5))), add(y_81880, Value((q2_81884 * 0.82))), x_81879, add(y_81880, Value(q2_81884)), add(x_81879, Value((q2_81884 * 0.5))), add(y_81880, Value((q2_81884 * 0.82))), add(x_81879, Value(q2_81884)), add(y_81880, Value(q2_81884))}; invoke(t205915, NM(92), SITE(128309), t205916, uint32_t(12)); }); });
return undefined;
}
// on 122978
Value w13892(const Call& c) { Globals& G = *now_; (void)c;     Value p_81989 = c[0]; Value v_81990 = c[1]; Value t_81991 = c[2]; Value c2_81992 = c[3]; Value D9_81993 = c[4]; 
Value I2_81994 = TX(12686); Value G14_81995 = TX(12687);
(void)({ const Value t206081 = p_81989; ({ const Value t206082[] = {get(v_81990, NM(876), SITE(128450)), Value((-0.6)), Value((-2.0)), Value(6.0), I2_81994, G14_81995, made(SHAPE(1963), {Value(3.0), Value(0.06)})}; invoke(t206081, NM(2437), SITE(128451), t206082, uint32_t(7)); }); });
(void)({ const Value t206083 = p_81989; ({ const Value t206084[] = {get(G.U_106, NM(304), SITE(128452)), Value(6.6), Value(2.1), Value(1.1), I2_81994}; invoke(t206083, NM(2906), SITE(128453), t206084, uint32_t(5)); }); });
(void)({ const Value t206085 = D9_81993; ({ const Value t206086[] = {p_81989, TX(12688), Value((-4.0)), Value(4.6), Value(1.9), I2_81994}; invoke(t206085, NM(1012), SITE(128454), t206086, uint32_t(6)); }); });
(void)({ const Value t206087 = D9_81993; ({ const Value t206088[] = {p_81989, TX(12669), Value(4.8), Value(4.6), Value(1.5), I2_81994}; invoke(t206087, NM(1012), SITE(128455), t206088, uint32_t(6)); }); });
return undefined;
}
// function 125436
Value w14106(const Call& c) { (void)c;   const Value q2_82936 = c.fn->held_()[0];  Value i_82937 = c[0]; 
return ({ const Value t209267[] = {({ const Value t209268 = element(q2_82936, 1.0); ({ const Value t209269[] = {i_82937, add(i_82937, Value(2.0))}; invoke(t209268, NM(358), SITE(130458), t209269, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(1083), SITE(130457)), undefined, t209267, uint32_t(2)); });
}
// all6 125762
Value f14148(Value f3_83131, Value x_83116, Value D9_83119, Value cx_83121, Value k_83120, Value cy_83122) { Globals& G = *now_; 
(void)({ const Value t209766 = x_83116; invoke(t209766, NM(148), SITE(130932), nullptr, uint32_t(0)); });
{ double i_83132 = 0.0;
for (; ({ double t209768 = i_83132; (t209768 < (G.N6_3677 * 6.0)); }); (void)(i_83132 = (i_83132 + 6.0))) {
{
Value r_83133 = element(D9_83119, (i_83132 + 2.0));
if (less(r_83133, Value(0.0), 1)) {
(void)({ const Value t209769[] = {add(cx_83121, Value((num(element(D9_83119, i_83132)) * num(k_83120)))), Value((num(cy_83122) - (num(element(D9_83119, (i_83132 + 1.0))) * num(k_83120)))), Value((num(r_83133) * num(k_83120))), Value(({ double t209770 = (num(r_83133) * num(k_83120)); (t209770 * (1.05 + std::fabs(num(element(D9_83119, (i_83132 + 5.0)))))); })), element(D9_83119, (i_83132 + 5.0))}; call(f3_83131, undefined, t209769, uint32_t(5)); });
}
}
} }
return undefined;
}
// basket 126000
Value w14181(const Call& c) { Globals& G = *now_; (void)c;      
return G.basket2_3751;
}
// gears 126023
Value w14204(const Call& c) { Globals& G = *now_; (void)c;      
return G.gears_3761;
}
// television 126046
Value w14227(const Call& c) { Globals& G = *now_; (void)c;      
return G.television_3742;
}
// wallfan 126725
Value w14303(const Call& c) { Globals& G = *now_; (void)c;     Value p_83443 = c[0]; Value s2_83444 = c[1]; 
(void)({ const Value t210519 = p_83443; ({ const Value t210520[] = {listed({listed({Value(0.0), Value((-0.24))}), listed({Value(0.0), Value((-0.12))})}), TX(2404), Value(0.03)}; invoke(t210519, NM(330), SITE(131367), t210520, uint32_t(3)); }); });
(void)({ const Value t210521 = p_83443; ({ const Value t210522[] = {Value(0.0), Value(0.0), Value(0.21), TX(13088), TX(13028), Value(0.012)}; invoke(t210521, NM(133), SITE(131368), t210522, uint32_t(6)); }); });
(void)({ const Value t210523 = p_83443; ({ const Value t210524[] = {Value(0.0), Value(0.0), Value(function(w14304, "", 1, {}, 2)), ({ const Value t210525 = get(s2_83444, NM(80), SITE(131369)); truthy(t210525) ? t210525 : Value(0.0); })}; invoke(t210523, NM(546), SITE(131370), t210524, uint32_t(4)); }); });
for (Walk t210526(listed({Value(0.07), Value(0.14)})); t210526.next();) { Value r_83449 = t210526.now();
(void)({ const Value t210527 = p_83443; ({ const Value t210528[] = {Value(0.0), Value(0.0), r_83449, Value(0.0), Value(G.TAU58_3694), TX(13089), Value(0.006)}; invoke(t210527, NM(162), SITE(131371), t210528, uint32_t(7)); }); });
}
(void)({ const Value t210529 = p_83443; ({ const Value t210530[] = {Value(0.0), Value(0.0), Value(0.035), TX(2404)}; invoke(t210529, NM(133), SITE(131372), t210530, uint32_t(4)); }); });
Value u_83445 = ({ const Value t210531 = get(s2_83444, NM(89), SITE(131373)); truthy(t210531) ? t210531 : Value(0.0); });
(void)({ const Value t210532 = get(p_83443, NM(0), SITE(131374)); invoke(t210532, NM(148), SITE(131375), nullptr, uint32_t(0)); });
(void)({ const Value t210533 = get(p_83443, NM(0), SITE(131376)); ({ const Value t210534[] = {Value(0.04), Value((-0.17))}; invoke(t210533, NM(149), SITE(131377), t210534, uint32_t(2)); }); });
{ double n3_83450 = 1.0;
for (; (n3_83450 < 6.0); (n3_83450 = (n3_83450 + 1.0))) {
(void)({ const Value t210536 = get(p_83443, NM(0), SITE(131378)); ({ const Value t210537[] = {Value((0.04 + (n3_83450 * 0.045))), Value(({ double t210540 = ((-0.17) - (n3_83450 * 0.012)); (t210540 + (({ double t210539 = (std::sin(({ double t210538 = (num(u_83445) * 13.0); (t210538 - (n3_83450 * 1.3)); })) * 0.012); (t210539 * n3_83450); }) * 0.5)); }))}; invoke(t210536, NM(62), SITE(131379), t210537, uint32_t(2)); }); });
} }
(void)({ const Value t210541 = p_83443; ({ const Value t210542[] = {TX(13090), Value(0.014)}; invoke(t210541, NM(365), SITE(131380), t210542, uint32_t(2)); }); });
return undefined;
}
// function 127095
Value w14360(const Call& c) { Globals& G = *now_; (void)c;   const Value G14_83583 = c.fn->held_()[0]; const Value j_83585 = c.fn->held_()[1]; const Value o_83586 = c.fn->held_()[2];  Value p2_83587 = c[0]; 
(void)({ const Value t210914 = p2_83587; ({ const Value t210915[] = {Value((num(get(G14_83583, NM(171), SITE(131580))) - 0.2)), add(Value((0.38 - num(get(G14_83583, NM(313), SITE(131581))))), j_83585), Value(function(w14361, "", 1, {o_83586}, 2))}; invoke(t210914, NM(546), SITE(131582), t210915, uint32_t(3)); }); });
(void)({ const Value t210916 = p2_83587; ({ const Value t210917[] = {listed({listed({add(get(G14_83583, NM(171), SITE(131583)), Value(0.02)), Value((1.18 - num(get(G14_83583, NM(313), SITE(131584)))))}), listed({Value((num(get(G14_83583, NM(171), SITE(131585))) - 0.5)), Value((1.52 - num(get(G14_83583, NM(313), SITE(131586)))))})}), G.INK6_3767, Value(0.05)}; invoke(t210916, NM(330), SITE(131587), t210917, uint32_t(3)); }); });
(void)({ const Value t210918 = p2_83587; ({ const Value t210919[] = {listed({listed({add(get(G14_83583, NM(171), SITE(131588)), Value(0.02)), Value((1.18 - num(get(G14_83583, NM(313), SITE(131589)))))}), listed({Value((num(get(G14_83583, NM(171), SITE(131590))) - 0.5)), Value((1.52 - num(get(G14_83583, NM(313), SITE(131591)))))})}), TX(3950), Value(0.034)}; invoke(t210918, NM(330), SITE(131592), t210919, uint32_t(3)); }); });
return undefined;
}
// T4 128646
double f14496(double s2_84163, double w_84149) { 
return (s2_84163 / w_84149);
}
// setCar 131061
Value w14655(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value i_85425 = c[0]; Value car3_85426 = c[1]; Value track3_85427 = c[2]; 
if (truthy(get(self, NM(3273), SITE(135931)))) {
(void)({ const double t216107 = 0.0; set(get(self, NM(3273), SITE(135932)), NM(304), Value(t216107), SITE(135933)); t216107; });
}
(void)({ const Value t216108 = i_85425; set(self, NM(302), t216108, SITE(135934)); t216108; });
(void)({ const Value t216109 = car3_85426; set(self, NM(907), t216109, SITE(135935)); t216109; });
(void)({ const Value t216110 = track3_85427; set(self, NM(1413), t216110, SITE(135936)); t216110; });
(void)({ const Value t216112 = ({ const Value t216111[] = {i_85425}; call(G.shape10_3906, undefined, t216111, uint32_t(1)); }); set(self, NM(9), t216112, SITE(135937)); t216112; });
(void)({ const double t216113 = 0.0; set(self, NM(2078), Value(t216113), SITE(135938)); t216113; });
(void)({ const Value t216114 = get(self, NM(2108), SITE(135939)); ({ const Value t216115[] = {i_85425, ({ Obj* t216116 = object(2); copyInto(t216116, car3_85426); t216116->put(NM(1413), track3_85427); Value{t216116}; })}; invoke(t216114, NM(2170), SITE(135940), t216115, uint32_t(2)); }); });
return undefined;
}
// tick 132645
Value w14822(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_85932 = c[0]; Value dt_85933 = c[1]; Value t218026 = c[2]; if (t218026.undef()) t218026 = null; Value gap3_85934 = t218026; 
Value wall4_85935 = (truthy(get(self, NM(454), SITE(137912))) ? ({ const Value t218027 = self; invoke(t218027, NM(454), SITE(137909), nullptr, uint32_t(0)); }) : (!equal(Value(kindOf(globalOr(NM(1006)))), TX(24)) ? ({ const Value t218028 = global(NM(1006), SITE(137910)); invoke(t218028, NM(916), SITE(137911), nullptr, uint32_t(0)); }) : Value(0.0)));
if (truthy(({ const Value t218030 = ({ const Value t218029 = get(self, NM(1102), SITE(137913)); !truthy(t218029) ? t218029 : Value(((num(wall4_85935) - num(get(self, NM(1102), SITE(137914)))) > 1500.0)); }); !truthy(t218030) ? t218030 : Value(!truthy(get(self, NM(1802), SITE(137915)))); }))) {
(void)({ const Value t218031 = self; invoke(t218031, NM(2242), SITE(137916), nullptr, uint32_t(0)); });
}
(void)({ const Value t218032 = wall4_85935; set(self, NM(1102), t218032, SITE(137917)); t218032; });
(void)({ const Value t218033 = self; const Value t218035 = get(t218033, NM(89), SITE(137918)); const Value t218036 = add(t218035, dt_85933); set(t218033, NM(89), t218036, SITE(137919)); t218036; });
if (!truthy(({ const Value t218037 = self; invoke(t218037, NM(3341), SITE(137920), nullptr, uint32_t(0)); }))) {
return undefined;
}
Value n3_85936 = get(self, NM(916), SITE(137921)); Value here3_85937 = ({ const Value t218038 = self; invoke(t218038, NM(309), SITE(137922), nullptr, uint32_t(0)); }); double ph_85938 = Jround(num(({ const Value t218039 = get(t_85932, NM(1622), SITE(137923)); truthy(t218039) ? t218039 : Value(0.0); })));
{ Value i_85939 = lengthOf(get(self, NM(1331), SITE(137924)), SITE(137925));
for (; truthy(({ const double t218041 = num(i_85939); i_85939 = Value((t218041 - 1.0)); t218041; })); ) {
if (({ Value t218043 = get(({ Value t218042 = get(self, NM(1331), SITE(137926)); element(t218042, i_85939); }), NM(618), SITE(137927)); less(t218043, get(self, NM(89), SITE(137928)), 2); })) {
(void)({ const Value t218044 = get(self, NM(1331), SITE(137929)); ({ const Value t218045[] = {i_85939, Value(1.0)}; invoke(t218044, NM(87), SITE(137930), t218045, uint32_t(2)); }); });
}
} }
if (truthy(here3_85937)) {
(void)({ const Value t218046 = self; ({ const Value t218047[] = {t_85932, dt_85933, gap3_85934, Value(ph_85938), n3_85936}; invoke(t218046, NM(3217), SITE(137931), t218047, uint32_t(5)); }); });
}
(void)({ const double t218048 = ph_85938; set(self, NM(2360), Value(t218048), SITE(137932)); t218048; });
(void)({ const Value t218049 = self; ({ const Value t218050[] = {t_85932, dt_85933, Value(ph_85938)}; invoke(t218049, NM(3365), SITE(137933), t218050, uint32_t(3)); }); });
{ Value i_85940 = lengthOf(get(self, NM(560), SITE(137934)), SITE(137935));
for (; truthy(({ const double t218052 = num(i_85940); i_85940 = Value((t218052 - 1.0)); t218052; })); ) {
if (({ Value t218054 = get(({ Value t218053 = get(self, NM(560), SITE(137936)); element(t218053, i_85940); }), NM(6), SITE(137937)); less(t218054, get(self, NM(89), SITE(137938)), 2); })) {
(void)({ const Value t218055 = self; ({ const Value t218056[] = {element(({ const Value t218057 = get(self, NM(560), SITE(137939)); ({ const Value t218058[] = {i_85940, Value(1.0)}; invoke(t218057, NM(87), SITE(137940), t218058, uint32_t(2)); }); }), 0.0)}; invoke(t218055, NM(909), SITE(137941), t218056, uint32_t(1)); }); });
}
} }
if (truthy(get(self, NM(103), SITE(137942)))) {
(void)({ const Value t218059 = self; ({ const Value t218060[] = {t_85932, dt_85933}; invoke(t218059, NM(688), SITE(137943), t218060, uint32_t(2)); }); });
}
(void)({ const Value t218061 = self; ({ const Value t218062[] = {dt_85933}; invoke(t218061, NM(3366), SITE(137944), t218062, uint32_t(1)); }); });
return undefined;
}
// chatter 132745
Value w14826(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_85958 = c[0]; 
Value n3_85959 = get(self, NM(916), SITE(138058)); Value W6_85960 = get(self, NM(1019), SITE(138059)); Value S37_85961 = get(self, NM(3328), SITE(138060));
if (truthy(({ const Value t218189 = ({ const Value t218188 = ({ const Value t218187 = ({ const bool t218186 = less(get(t_85958, NM(2193), SITE(138061)), Value(0.0), 1); t218186 ? Value(t218186) : lengthOf(get(self, NM(1331), SITE(138062)), SITE(138063)); }); truthy(t218187) ? t218187 : lengthOf(get(self, NM(560), SITE(138064)), SITE(138065)); }); truthy(t218188) ? t218188 : Value(less(get(self, NM(3332), SITE(138066)), Value(0.2), 1)); }); truthy(t218189) ? t218189 : get(self, NM(1999), SITE(138067)); }))) {
{
(void)({ const Value t218190 = add(get(self, NM(89), SITE(138068)), Value(2.0)); set(self, NM(3338), t218190, SITE(138069)); t218190; });
return undefined;
}
}
double step3_85962 = ({ double t218193 = ({ double t218192 = (9.0 + (16.0 * num(({ const Value t218191 = self; invoke(t218191, NM(1282), SITE(138070), nullptr, uint32_t(0)); })))); (t218192 / num(add(Value(0.35), get(self, NM(3327), SITE(138071))))); }); (t218193 * (1.0 + (num(get(n3_85959, NM(3339), SITE(138072))) * 0.55))); });
(void)({ const Value t218194 = add(get(self, NM(89), SITE(138073)), Value(step3_85962)); set(self, NM(3338), t218194, SITE(138074)); t218194; });
if (({ Value t218195 = get(n3_85959, NM(3339), SITE(138075)); less(t218195, Value((2.0 + (5.0 * num(get(self, NM(3327), SITE(138076)))))), 1); })) {
return undefined;
}
if (((((less(W6_85960, Value(0.5), 3) && (({ Value t218196 = get(self, NM(89), SITE(138077)); (num(t218196) - num(get(n3_85959, NM(3340), SITE(138078)))); }) > 55.0)) && !truthy(get(get(n3_85959, NM(2201), SITE(138079)), NM(637), SITE(138080)))) && (({ Value t218197 = get(self, NM(100), SITE(138081)); (num(t218197) - num(get(get(self, NM(2884), SITE(138082)), NM(3337), SITE(138083)))); }) > 3.0)) && less(S37_85961, Value(1.0), 1))) {
{
(void)({ const double t218198 = 1.0; set(get(n3_85959, NM(2201), SITE(138084)), NM(637), Value(t218198), SITE(138085)); t218198; });
(void)({ Value t218200 = get(self, NM(2884), SITE(138087)); ({ const Value t218199 = get(self, NM(100), SITE(138086)); set(t218200, NM(3337), t218199, SITE(138088)); t218199; }); });
({ const Value t218201 = n3_85959; const Value t218203 = get(t218201, NM(3339), SITE(138089)); const double t218204 = (num(t218203) + 1.0); set(t218201, NM(3339), Value(t218204), SITE(138090)); t218204; });
return ({ const Value t218205 = self; ({ const Value t218206[] = {Value(0.0), TX(13470), made(SHAPE(2062), {Value(0.3)})}; invoke(t218205, NM(866), SITE(138091), t218206, uint32_t(3)); }); });
}
}
Value bag2_85963 = listed({TX(13462), TX(13462), TX(742), TX(742), TX(13477), TX(955), TX(527), TX(985)});
if (less(W6_85960, Value(0.3), 1)) {
(void)({ const Value t218207 = bag2_85963; ({ const Value t218208[] = {TX(1233), TX(13459), TX(802)}; invoke(t218207, NM(5), SITE(138092), t218208, uint32_t(3)); }); });
}
if (less(W6_85960, Value(0.6), 1)) {
(void)({ const Value t218209 = bag2_85963; ({ const Value t218210[] = {TX(452), TX(13472), TX(1233)}; invoke(t218209, NM(5), SITE(138093), t218210, uint32_t(3)); }); });
}
({ const Value t218211 = n3_85959; const Value t218213 = get(t218211, NM(3339), SITE(138094)); const double t218214 = (num(t218213) + 1.0); set(t218211, NM(3339), Value(t218214), SITE(138095)); t218214; });
(void)({ const Value t218215 = self; ({ const Value t218216[] = {Value(0.0), element(bag2_85963, double(i32(({ Value t218218 = ({ const Value t218217 = self; invoke(t218217, NM(1282), SITE(138096), nullptr, uint32_t(0)); }); (num(t218218) * num(lengthOf(bag2_85963, SITE(138097)))); })) | i32(0.0))), made(SHAPE(2072), {Value(0.0), Value(true)})}; invoke(t218215, NM(866), SITE(138098), t218216, uint32_t(3)); }); });
return undefined;
}
// play 132789
Value w14832(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value pri_85979 = c[0]; Value g_85980 = c[1]; Value t218251 = c[2]; if (t218251.undef()) t218251 = Value(object()); const Value t218252 = t218251; needObject(t218252); Value t218253 = get(t218252, NM(659), SITE(138125)); if (t218253.undef()) t218253 = Value(0.3); Value q2_85981 = t218253; Value t218254 = get(t218252, NM(831), SITE(138126)); if (t218254.undef()) t218254 = Value(0.0); Value wait_85982 = t218254; Value t218255 = get(t218252, NM(2319), SITE(138127)); if (t218255.undef()) t218255 = Value(false); Value soon2_85983 = t218255; Value t218256 = get(t218252, NM(3156), SITE(138128)); if (t218256.undef()) t218256 = Value(0.0); Value layers_85984 = t218256; Value t218257 = get(t218252, NM(1148), SITE(138129)); if (t218257.undef()) t218257 = Value(false); Value small9_85985 = t218257; Value t218258 = get(t218252, NM(826), SITE(138130)); if (t218258.undef()) t218258 = Value(false); Value one7_85986 = t218258; Value t218259 = get(t218252, NM(3346), SITE(138131)); if (t218259.undef()) t218259 = Value(false); Value inHush_85987 = t218259; 
Value S37_85988 = ({ const Value t218260 = get(self, NM(3328), SITE(138132)); truthy(t218260) ? t218260 : Value(1.0); }); Value ask2_85989 = ({ const Value t218261 = listed({g_85980}); invoke(t218261, NM(106), SITE(138133), nullptr, uint32_t(0)); }); Value may_85990 = ({ const Value t218262 = ask2_85989; ({ const Value t218263[] = {Value(function(w14833, "", 1, {pri_85979, self}, 2))}; invoke(t218262, NM(4), SITE(138134), t218263, uint32_t(1)); }); });
(void)(g_85980 = ({ const Value t218266 = element(may_85990, double(i32(({ Value t218265 = ({ const Value t218264 = self; invoke(t218264, NM(1282), SITE(138135), nullptr, uint32_t(0)); }); (num(t218265) * num(lengthOf(may_85990, SITE(138136)))); })) | i32(0.0))); !t218266.none() ? t218266 : element(ask2_85989, 0.0); }));
Value c2_85991 = null; Value many4_85992 = undefined; Value want_85993 = undefined;
for (Walk t218267(({ const Value t218268[] = {(truthy(element(({ Value t218273 = G.KIND11_3953; element(t218273, g_85980); }), 4.0)) ? may_85990 : ({ Arr* t218269 = array(5); t218269->push(g_85980); spread(t218269, may_85990); t218269->push(({ Value t218270 = G.INSTEAD_3954; element(t218270, g_85980); })); t218269->push(({ const bool t218271 = less(pri_85979, Value(1.0), 1); !t218271 ? Value(t218271) : TX(13460); })); t218269->push(({ const bool t218272 = less(pri_85979, Value(1.0), 1); !t218272 ? Value(t218272) : TX(985); })); Value{t218269}; }))}; construct(global(NM(161), SITE(138137)), t218268, uint32_t(1)); })); t218267.next();) { Value k_85998 = t218267.now();
{
if ((!truthy(k_85998) || !truthy(({ const Value t218274 = self; ({ const Value t218275[] = {k_85998, pri_85979}; invoke(t218274, NM(1542), SITE(138138), t218275, uint32_t(2)); }); })))) {
continue;
}
if (((less(pri_85979, Value(2.0), 1) && equal(k_85998, TX(985))) && equal(element(ask2_85989, 0.0), TX(997)))) {
continue;
}
(void)(g_85980 = k_85998);
(void)(many4_85992 = element(({ Value t218276 = G.KIND11_3953; element(t218276, g_85980); }), 3.0));
(void)(want_85993 = (!truthy(many4_85992) ? Value(0.0) : (truthy(({ const Value t218279 = one7_85986; truthy(t218279) ? t218279 : small9_85985; })) ? Value(1.0) : ({ const Value t218277[] = {Value(({ Value t218278 = add(S37_85988, Value(less(q2_85981, Value(0.62), 1))); (num(t218278) - double(less(q2_85981, Value(0.25), 0))); })), Value(1.0), Value(4.0)}; call(G.lim2_3961, undefined, t218277, uint32_t(3)); }))));
if (truthy((c2_85991 = ({ const Value t218280 = self; ({ const Value t218281[] = {g_85980, want_85993, many4_85992, (truthy(one7_85986) ? Value(1.0) : add(S37_85988, Value(1.0)))}; invoke(t218280, NM(896), SITE(138139), t218281, uint32_t(4)); }); })))) {
break;
}
}
}
if (((!truthy(c2_85991) && less(pri_85979, Value(2.0), 1)) && equal(element(ask2_85989, 0.0), TX(997)))) {
(void)(c2_85991 = ({ const Value t218282 = self; ({ const Value t218283[] = {(g_85980 = TX(997)), Value(0.0), (many4_85992 = Value(1.0)), Value(1.0)}; invoke(t218282, NM(896), SITE(138140), t218283, uint32_t(4)); }); }));
}
if (truthy(({ const bool t218286 = (!truthy(c2_85991) && less(pri_85979, Value(2.0), 1)); !t218286 ? Value(t218286) : ({ const Value t218284 = ask2_85989; ({ const Value t218285[] = {TX(985)}; invoke(t218284, NM(401), SITE(138141), t218285, uint32_t(1)); }); }); }))) {
{
Value l_85999 = ({ Value t218288; t218288 = ({ const Value t218291 = ({ const Value t218289 = get(get(self, NM(1752), SITE(138142)), NM(3219), SITE(138143)); if (t218289.none()) goto L218287; ({ const Value t218290[] = {Value(function(w14834, "", 1, {S37_85988, self}, 2))}; invoke(t218289, NM(4), SITE(138144), t218290, uint32_t(1)); }); }); ({ const Value t218292[] = {Value(function(w14835, "", 2, {self}, 2))}; invoke(t218291, NM(21), SITE(138145), t218292, uint32_t(1)); }); }); L218287: t218288; });
if (truthy(({ Value t218294; t218294 = ({ const Value t218295 = l_85999; if (t218295.none()) goto L218293; lengthOf(t218295, SITE(138146)); }); L218293: t218294; }))) {
{
(void)(c2_85991 = element(l_85999, 0.0));
(void)(g_85980 = TX(985));
(void)(many4_85992 = Value(1.0));
(void)(want_85993 = get(c2_85991, NM(326), SITE(138147)));
(void)({ Value t218297 = get(self, NM(2675), SITE(138149)); Value t218298 = get(c2_85991, NM(1), SITE(138150)); ({ const Value t218296 = get(self, NM(100), SITE(138148)); put(t218297, t218298, t218296); t218296; }); });
}
}
}
}
if (!truthy(c2_85991)) {
return ({ Value t218300; t218300 = ({ const Value t218301 = self; const Value t218302 = get(t218301, NM(1802), SITE(138151)); if (t218302.none()) goto L218299; ({ const Value t218303[] = {made(SHAPE(2073), {get(self, NM(89), SITE(138152)), get(self, NM(100), SITE(138153)), ({ const Value t218304 = ask2_85989; ({ const Value t218305[] = {TX(1409)}; invoke(t218304, NM(42), SITE(138154), t218305, uint32_t(1)); }); }), pri_85979})}; call(t218302, t218301, t218303, uint32_t(1)); }); }); L218299: t218300; });
}
Value late_85994 = add(wait_85982, Value((truthy(soon2_85983) ? (0.2 + (0.15 * num(({ const Value t218306 = self; invoke(t218306, NM(1282), SITE(138155), nullptr, uint32_t(0)); })))) : (0.2 + (0.6 * Jpow(num(({ const Value t218307 = self; invoke(t218307, NM(1282), SITE(138156), nullptr, uint32_t(0)); })), 1.4))))));
(void)({ const Value t218308 = self; ({ const Value t218309[] = {c2_85991, pri_85979, late_85994, q2_85981, ({ Obj* t218310 = object(3); t218310->put(NM(3346), inHush_85987); copyInto(t218310, ({ const Value t218314 = element(({ Value t218311 = G.KIND11_3953; element(t218311, g_85980); }), 4.0); !truthy(t218314) ? t218314 : ({ const Value t218312 = self; ({ const Value t218313[] = {c2_85991}; invoke(t218312, NM(936), SITE(138157), t218313, uint32_t(1)); }); }); })); copyInto(t218310, ({ const bool t218319 = !truthy(element(({ Value t218315 = G.KIND11_3953; element(t218315, g_85980); }), 4.0)); !t218319 ? Value(t218319) : made(SHAPE(314), {Value((truthy(({ const bool t218318 = !truthy(many4_85992); t218318 ? Value(t218318) : small9_85985; })) ? (0.4 + (0.6 * num(({ const Value t218316 = self; invoke(t218316, NM(1282), SITE(138158), nullptr, uint32_t(0)); })))) : (0.25 + (0.35 * num(({ const Value t218317 = self; invoke(t218317, NM(1282), SITE(138159), nullptr, uint32_t(0)); }))))))}); })); Value{t218310}; })}; invoke(t218308, NM(3371), SITE(138160), t218309, uint32_t(5)); }); });
if (truthy(({ const Value t218321 = ({ const bool t218320 = !truthy(many4_85992); t218320 ? Value(t218320) : small9_85985; }); truthy(t218321) ? t218321 : one7_85986; }))) {
return undefined;
}
double more7_85995 = Jmin(2.0, num(({ Value t218323 = add(layers_85984, Value(((({ Value t218322 = want_85993; (num(t218322) - num(get(c2_85991, NM(326), SITE(138161)))); }) > 1.0) ? 1.0 : 0.0))); add(t218323, Value(((less(q2_85981, Value(0.8), 1) && less(S37_85988, Value(2.0), 1)) ? 1.0 : 0.0))); })));
double side7_85996 = Jsign(num(({ const Value t218325 = get(({ Value t218324 = get(self, NM(560), SITE(138162)); element(t218324, (num(lengthOf(get(self, NM(560), SITE(138163)), SITE(138164))) - 1.0)); }), NM(255), SITE(138165)); truthy(t218325) ? t218325 : Value(1.0); })));
{ double i_86003 = 0.0;
for (; (i_86003 < more7_85995); (i_86003 = (i_86003 + 1.0))) {
{
Value d_86004 = ({ const Value t218327 = self; ({ const Value t218328[] = {g_85980, want_85993, many4_85992}; invoke(t218327, NM(896), SITE(138166), t218328, uint32_t(3)); }); });
if (!truthy(d_86004)) {
break;
}
(void)(side7_85996 = (-side7_85996));
(void)({ const Value t218329 = self; ({ const Value t218330[] = {d_86004, pri_85979, ({ Value t218332 = add(late_85994, Value(0.12)); add(t218332, Value((0.4 * num(({ const Value t218331 = self; invoke(t218331, NM(1282), SITE(138167), nullptr, uint32_t(0)); }))))); }), q2_85981, made(SHAPE(2074), {Value((0.4 + (0.4 * num(({ const Value t218333 = self; invoke(t218333, NM(1282), SITE(138168), nullptr, uint32_t(0)); }))))), Value(({ double t218335 = side7_85996; (t218335 * (0.3 + (0.5 * num(({ const Value t218334 = self; invoke(t218334, NM(1282), SITE(138169), nullptr, uint32_t(0)); }))))); })), Value((-4.0)), Value(true)})}; invoke(t218329, NM(3371), SITE(138170), t218330, uint32_t(5)); }); });
}
} }
return undefined;
}
// function 133434
Value w15099(const Call& c) { Globals& G = *now_; (void)c;     Value e_86399 = c[0]; 
return Value(({ Value t220436 = ({ const Value t220434[] = {e_86399}; call(G.eve5_3985, undefined, t220434, uint32_t(1)); }); (num(t220436) * num(({ const Value t220435[] = {e_86399}; call(G.dry5_3983, undefined, t220435, uint32_t(1)); }))); }));
}
// function 133463
Value w15119(const Call& c) { Globals& G = *now_; (void)c;     Value e_86419 = c[0]; 
return ({ const Value t220464 = ({ const Value t220463[] = {Value(18.0), Value(22.5)}; call(G.run6_3986, undefined, t220463, uint32_t(2)); }); ({ const Value t220465[] = {e_86419}; call(t220464, undefined, t220465, uint32_t(1)); }); });
}
// function 133517
Value w15128(const Call& c) { (void)c;     Value e_86433 = c[0]; 
return Value((({ double t220531 = ({ double t220528 = ({ Value t220525 = ({ const Value t220523 = e_86433; ({ const Value t220524[] = {TX(1735)}; invoke(t220523, NM(6), SITE(139585), t220524, uint32_t(1)); }); }); (num(t220525) * (equal(get(e_86433, NM(287), SITE(139586)), TX(19)) ? 1.0 : 0.3)); }); (t220528 * num(({ const Value t220526 = e_86433; ({ const Value t220527[] = {Value((-2.0)), Value(3.0)}; invoke(t220526, NM(493), SITE(139587), t220527, uint32_t(2)); }); }))); }); (t220531 * num(add(({ const Value t220529 = e_86433; ({ const Value t220530[] = {Value(30.0), Value(190.0)}; invoke(t220529, NM(510), SITE(139588), t220530, uint32_t(2)); }); }), Value(0.1)))); }) * 0.8));
}
// function 133530
Value w15141(const Call& c) { (void)c;     Value e_86446 = c[0]; 
return Value((({ double t220626 = ({ Value t220623 = ({ const Value t220620 = e_86446; ({ const Value t220621[] = {TX(1735), TX(1681)}; invoke(t220620, NM(6), SITE(139629), t220621, uint32_t(2)); }); }); (num(t220623) * num(({ Value t220622 = get(e_86446, NM(437), SITE(139630)); add(t220622, get(e_86446, NM(3414), SITE(139631))); }))); }); (t220626 * num(({ const Value t220624 = e_86446; ({ const Value t220625[] = {Value(120.0), Value(235.0)}; invoke(t220624, NM(510), SITE(139632), t220625, uint32_t(2)); }); }))); }) * 0.4));
}
// function 133580
Value w15188(const Call& c) { (void)c;     Value e_86493 = c[0]; 
return Value((({ Value t220961 = ({ Value t220957 = get(e_86493, NM(437), SITE(139814)); add(t220957, Value((0.5 * num(get(e_86493, NM(3413), SITE(139815)))))); }); (num(t220961) * num(({ Value t220960 = ({ const Value t220958 = e_86493; ({ const Value t220959[] = {TX(236), TX(2013)}; invoke(t220958, NM(6), SITE(139816), t220959, uint32_t(2)); }); }); add(t220960, Value((0.5 * double(equal(get(e_86493, NM(491), SITE(139817)), TX(13512)))))); }))); }) * 0.55));
}
// function 133591
Value w15198(const Call& c) { (void)c;     Value e_86503 = c[0]; 
return Value((({ Value t221022 = ({ const Value t221018 = e_86503; ({ const Value t221019[] = {TX(7569), TX(320), TX(253), TX(13171)}; invoke(t221018, NM(6), SITE(139855), t221019, uint32_t(4)); }); }); (num(t221022) * num(({ const Value t221020 = e_86503; ({ const Value t221021[] = {Value(3.0), Value(9.0)}; invoke(t221020, NM(493), SITE(139856), t221021, uint32_t(2)); }); }))); }) * 1.1));
}
// sees 133734
Value w15271(const Call& c) { (void)c;   const Value S37_86592 = c.fn->held_()[0];  Value what_86595 = c[0]; Value r_86596 = c[1]; 
return ({ const Value t221659 = S37_86592; ({ const Value t221660[] = {what_86595, r_86596}; invoke(t221659, NM(3426), SITE(140252), t221660, uint32_t(2)); }); });
}
// stop 135273
Value w15442(const Call& c) { (void)c;   const Value S37_87272 = c.fn->held_()[0];  Value t_87280 = c[0]; 
return ({ const Value t224183 = S37_87272; ({ const Value t224184[] = {Value(function(w15443, "", 1, {t_87280}, 2))}; invoke(t224183, NM(12), SITE(142699), t224184, uint32_t(1)); }); });
}
// say 135778
Value w15513(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value rank_87544 = c[0]; Value what_87545 = restArgs(c, 1); 
if (truthy(({ const bool t224867 = (!truthy(get(self, NM(1765), SITE(143316))) || !truthy(get(get(self, NM(328), SITE(143317)), NM(2193), SITE(143318)))); t224867 ? Value(t224867) : ({ Value t224864; t224864 = ({ const Value t224865 = self; const Value t224866 = get(t224865, NM(1428), SITE(143319)); if (t224866.none()) goto L224863; call(t224866, t224865, nullptr, uint32_t(0)); }); L224863: t224864; }); }))) {
return Value(false);
}
Value now3_87546 = ({ const Value t224868 = global(NM(1006), SITE(143320)); invoke(t224868, NM(916), SITE(143321), nullptr, uint32_t(0)); }); Value lone2_87547 = ({ const Value t224869 = what_87545; invoke(t224869, NM(106), SITE(143322), nullptr, uint32_t(0)); }); Value g_87548 = ({ const Value t224870 = lone2_87547; ({ const Value t224871[] = {Value(function(w15514, "", 1, {}, 2))}; invoke(t224870, NM(469), SITE(143323), t224871, uint32_t(1)); }); }); Value fig_87549 = ({ const Value t224872 = lone2_87547; ({ const Value t224873[] = {Value(function(w15515, "", 1, {}, 2))}; invoke(t224872, NM(469), SITE(143324), t224873, uint32_t(1)); }); });
if ((!truthy(g_87548) && !truthy(fig_87549))) {
return Value(false);
}
if (({ Value t224876 = ({ const Value t224874 = self; invoke(t224874, NM(1282), SITE(143325), nullptr, uint32_t(0)); }); less(t224876, element(({ Value t224875 = G.CHANCE_4029; element(t224875, get(get(self, NM(328), SITE(143326)), NM(2193), SITE(143327))); }), rank_87544), 1); })) {
return Value(false);
}
if (truthy(({ const bool t224881 = equal(rank_87544, Value(0.0)); !t224881 ? Value(t224881) : ({ const Value t224880 = ({ const Value t224877 = self; invoke(t224877, NM(900), SITE(143328), nullptr, uint32_t(0)); }); truthy(t224880) ? t224880 : Value(({ double t224879 = (num(now3_87546) - num(get(self, NM(1971), SITE(143329)))); (t224879 < (num(({ Value t224878 = G.REST3_4030; element(t224878, get(get(self, NM(328), SITE(143330)), NM(2193), SITE(143331))); })) * 1000.0)); })); }); }))) {
return Value(false);
}
Box* who4_87550 = box(({ const Value t224882 = self; ({ const Value t224883[] = {g_87548}; invoke(t224882, NM(3509), SITE(143332), t224883, uint32_t(1)); }); }));
if (truthy(({ const Value t224886 = fig_87549; !truthy(t224886) ? t224886 : Value(!truthy(lengthOf(({ const Value t224884 = self; ({ const Value t224885[] = {who4_87550->v, fig_87549}; invoke(t224884, NM(1212), SITE(143333), t224885, uint32_t(2)); }); }), SITE(143334)))); }))) {
(void)(who4_87550->v = ({ const Value t224891 = ({ const Value t224889 = ({ const Value t224887 = global(NM(2), SITE(143335)); ({ const Value t224888[] = {get(self, NM(321), SITE(143336))}; invoke(t224887, NM(557), SITE(143337), t224888, uint32_t(1)); }); }); ({ const Value t224890[] = {Value(function(w15516, "", 1, {fig_87549, self}, 2))}; invoke(t224889, NM(469), SITE(143338), t224890, uint32_t(1)); }); }); truthy(t224891) ? t224891 : who4_87550->v; }));
}
Value car3_87551 = ({ const Value t224892 = lone2_87547; ({ const Value t224893[] = {Value(function(w15517, "", 1, {}, 2))}; invoke(t224892, NM(4), SITE(143339), t224893, uint32_t(1)); }); });
if (truthy(({ const Value t224894 = car3_87551; ({ const Value t224895[] = {Value(function(w15518, "", 1, {Value(reinterpret_cast<uint64_t>(who4_87550), 0), self}, 2))}; invoke(t224894, NM(8), SITE(143340), t224895, uint32_t(1)); }); }))) {
(void)(who4_87550->v = ({ const Value t224900 = ({ const Value t224898 = ({ const Value t224896 = global(NM(2), SITE(143341)); ({ const Value t224897[] = {get(self, NM(321), SITE(143342))}; invoke(t224896, NM(557), SITE(143343), t224897, uint32_t(1)); }); }); ({ const Value t224899[] = {Value(function(w15519, "", 1, {car3_87551, self}, 2))}; invoke(t224898, NM(469), SITE(143344), t224899, uint32_t(1)); }); }); truthy(t224900) ? t224900 : who4_87550->v; }));
}
{ Value i_87562 = lengthOf(lone2_87547, SITE(143345));
for (; truthy(({ const double t224902 = num(i_87562); i_87562 = Value((t224902 - 1.0)); t224902; })); ) {
if (truthy(({ const Value t224907 = ({ const Value t224903 = regex(TX(13615), ""); ({ const Value t224904[] = {element(lone2_87547, i_87562)}; invoke(t224903, NM(357), SITE(143346), t224904, uint32_t(1)); }); }); !truthy(t224907) ? t224907 : Value(!truthy(({ Value t224906 = ({ Value t224905 = get(self, NM(321), SITE(143347)); element(t224905, who4_87550->v); }); element(t224906, element(lone2_87547, i_87562)); }))); }))) {
{
Value k_87563 = (truthy(({ const Value t224908 = regex(TX(13616), ""); ({ const Value t224909[] = {element(lone2_87547, (num(i_87562) - 1.0))}; invoke(t224908, NM(357), SITE(143348), t224909, uint32_t(1)); }); })) ? Value((num(i_87562) - 1.0)) : i_87562);
(void)({ const Value t224910 = lone2_87547; ({ const Value t224911[] = {k_87563, Value(((num(i_87562) - num(k_87563)) + 1.0))}; invoke(t224910, NM(87), SITE(143349), t224911, uint32_t(2)); }); });
}
}
} }
Value rec_87552 = ({ const Value t224912 = lone2_87547; ({ const Value t224913[] = {TX(3009)}; invoke(t224912, NM(401), SITE(143350), t224913, uint32_t(1)); }); }); Value swap3_87553 = ({ const Value t224917 = rec_87552; !truthy(t224917) ? t224917 : Value(({ Value t224916 = ({ const Value t224914 = self; invoke(t224914, NM(1282), SITE(143351), nullptr, uint32_t(0)); }); less(t224916, Value((0.4 * num(element(({ Value t224915 = G.CHANCE_4029; element(t224915, get(get(self, NM(328), SITE(143352)), NM(2193), SITE(143353))); }), 0.0)))), 0); })); });
if (truthy(swap3_87553)) {
(void)({ const Value t224918 = lone2_87547; ({ const Value t224919[] = {({ const Value t224920 = lone2_87547; ({ const Value t224921[] = {TX(3009)}; invoke(t224920, NM(471), SITE(143354), t224921, uint32_t(1)); }); }), Value(1.0)}; invoke(t224918, NM(87), SITE(143355), t224919, uint32_t(2)); }); });
}
Value l_87554 = ({ const Value t224924 = ({ const Value t224922 = lone2_87547; ({ const Value t224923[] = {Value(function(w15521, "", 1, {Value(reinterpret_cast<uint64_t>(who4_87550), 0), self}, 2))}; invoke(t224922, NM(588), SITE(143356), t224923, uint32_t(1)); }); }); ({ const Value t224925[] = {global(NM(615), SITE(143357))}; invoke(t224924, NM(4), SITE(143358), t224925, uint32_t(1)); }); });
if (!truthy(({ const Value t224926 = l_87554; ({ const Value t224927[] = {Value(function(w15522, "", 1, {}, 2))}; invoke(t224926, NM(8), SITE(143359), t224927, uint32_t(1)); }); }))) {
return Value(false);
}
(void)({ const Value t224928 = self; ({ const Value t224929[] = {l_87554, Value(equal(rank_87544, Value(2.0))), who4_87550->v}; invoke(t224928, NM(866), SITE(143360), t224929, uint32_t(3)); }); });
if (truthy(swap3_87553)) {
{
Value c2_87566 = ({ const bool t224934 = !truthy(({ const Value t224930 = self; ({ const Value t224931[] = {TX(3009)}; invoke(t224930, NM(3510), SITE(143361), t224931, uint32_t(1)); }); })); !t224934 ? Value(t224934) : ({ const Value t224932 = self; ({ const Value t224933[] = {who4_87550->v, TX(3009)}; invoke(t224932, NM(896), SITE(143362), t224933, uint32_t(2)); }); }); });
if (truthy(c2_87566)) {
(void)({ const Value t224935 = self; ({ const Value t224936[] = {listed({Value(0.2), c2_87566}), Value(false), who4_87550->v}; invoke(t224935, NM(866), SITE(143363), t224936, uint32_t(3)); }); });
}
}
} else {
if (!truthy(rec_87552)) {
{
Value m3_87567 = ({ const Value t224937 = lone2_87547; ({ const Value t224938[] = {Value(function(w15523, "", 1, {}, 2))}; invoke(t224937, NM(469), SITE(143364), t224938, uint32_t(1)); }); });
if (truthy(m3_87567)) {
(void)({ const Value t224939 = self; ({ const Value t224940[] = {m3_87567, Value((0.4 * num(element(({ Value t224941 = G.CHANCE_4029; element(t224941, get(get(self, NM(328), SITE(143365)), NM(2193), SITE(143366))); }), 0.0))))}; invoke(t224939, NM(3510), SITE(143367), t224940, uint32_t(2)); }); });
}
}
}
}
return Value(true);
}
// clamp24 137708
Value w15670(const Call& c) { (void)c;     Value x_88458 = c[0]; Value t227497 = c[1]; if (t227497.undef()) t227497 = Value(0.0); Value a2_88459 = t227497; Value t227498 = c[2]; if (t227498.undef()) t227498 = Value(1.0); Value b_88460 = t227498; 
return (less(x_88458, a2_88459, 0) ? a2_88459 : (less(x_88458, b_88460, 1) ? b_88460 : x_88458));
}
// function 138016
Value w15705(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value e_88534 = c[0]; 
(void)({ const Value t227823 = global(NM(2151), SITE(146053)); ({ const Value t227824[] = {TX(13286), get(e_88534, NM(2311), SITE(146054))}; invoke(t227823, NM(58), SITE(146055), t227824, uint32_t(2)); }); });
(void)({ const Value t227825 = null; set(self, NM(2508), t227825, SITE(146056)); t227825; });
(void)({ const Value t227826 = TX(13288); set(self, NM(3275), t227826, SITE(146057)); t227826; });
return undefined;
}
// clamp26 138612
Value w15773(const Call& c) { (void)c;     Value x_88811 = c[0]; 
return (less(x_88811, Value(0.0), 0) ? Value(0.0) : (less(x_88811, Value(1.0), 1) ? Value(1.0) : x_88811));
}
// has6 139786
Value w15866(const Call& c) { (void)c;     Value car3_89014 = c[0]; Value f3_89015 = c[1]; 
return ({ const Value t229255 = get(car3_89014, NM(1801), SITE(147645)); ({ const Value t229256[] = {Value(function(w15867, "", 1, {f3_89015}, 2))}; invoke(t229255, NM(8), SITE(147646), t229256, uint32_t(1)); }); });
}
// isRival 139903
Value w15897(const Call& c) { Globals& G = *now_; (void)c;     Value id_89080 = c[0]; 
return Value(!!truthy(element(G.RIVALS_4178, id_89080)));
}
// ok 140378
Value w16015(const Call& c) { (void)c;     Value s2_89218 = c[0]; 
return ({ const Value t229631 = get(s2_89218, NM(1371), SITE(147947)); ({ const Value t229632[] = {Value(function(w16016, "", 1, {s2_89218}, 2))}; invoke(t229631, NM(8), SITE(147948), t229632, uint32_t(1)); }); });
}
// function 142417
Value w16262(const Call& c) { (void)c;     Value x_89784 = c[0]; 
return get(get(x_89784, NM(659), SITE(149943)), NM(639), SITE(149944));
}
// function 143423
Value w16426(const Call& c) { (void)c;   const Value c2_90113 = c.fn->held_()[0];  Value p_90119 = c[0]; 
double f3_90120 = std::fabs(std::sin((num(get(c2_90113, NM(89), SITE(151154))) * 31.0)));
(void)({ const Value t232826 = p_90119; ({ const Value t232827[] = {Value((-0.018)), Value(0.006), Value(0.02), Value(((0.016 * f3_90120) + 0.003)), TX(3749), Value(0.0)}; invoke(t232826, NM(284), SITE(151155), t232827, uint32_t(6)); }); });
(void)({ const Value t232828 = p_90119; ({ const Value t232829[] = {Value(0.018), Value(0.006), Value(0.02), Value(((0.016 * f3_90120) + 0.003)), TX(3749), Value(0.0)}; invoke(t232828, NM(284), SITE(151156), t232829, uint32_t(6)); }); });
(void)({ const Value t232830 = p_90119; ({ const Value t232831[] = {Value((-0.004)), Value((-0.015)), Value(0.008), Value(0.03), TX(14569), Value(0.0)}; invoke(t232830, NM(313), SITE(151157), t232831, uint32_t(6)); }); });
return undefined;
}
// on4 144190
Value w16554(const Call& c) { (void)c;     Value t_90396 = c[0]; Value a2_90397 = c[1]; Value b_90398 = c[2]; 
return Value((less(t_90396, a2_90397, 3) && less(t_90396, b_90398, 0)));
}
// under7 144361
Value w16570(const Call& c) { Globals& G = *now_; (void)c;     Value p_90445 = c[0]; Value t233668 = c[1]; if (t233668.undef()) t233668 = Value(object()); Value s2_90446 = t233668; 
(void)({ const Value t233669 = p_90445; ({ const Value t233670[] = {Value(0.37), Value(0.44), Value(0.5)}; invoke(t233669, NM(82), SITE(151850), t233670, uint32_t(3)); }); });
(void)({ const Value t233671 = p_90445; ({ const Value t233672[] = {Value(0.06), Value(0.1), Value(0.62), Value(0.04), TX(13046)}; invoke(t233671, NM(313), SITE(151851), t233672, uint32_t(5)); }); });
for (Walk t233673(listed({Value(0.12), Value(0.62)})); t233673.next();) { Value a2_90448 = t233673.now();
(void)({ const Value t233674 = p_90445; ({ const Value t233675[] = {a2_90448, Value(0.05), Value(0.05), G.IRON_4433}; invoke(t233674, NM(133), SITE(151852), t233675, uint32_t(4)); }); });
}
Value c2_90447 = ({ const Value t233676 = get(s2_90446, NM(127), SITE(151853)); truthy(t233676) ? t233676 : TX(14647); });
(void)({ const Value t233677 = p_90445; ({ const Value t233678[] = {TX(14648), ({ const Value t233679 = p_90445; ({ const Value t233680[] = {Value(0.0), Value(0.0), Value(0.5), Value(0.8), listed({Value(0.0), TX(14649)}), listed({Value(1.0), c2_90447})}; invoke(t233679, NM(362), SITE(151854), t233680, uint32_t(6)); }); })}; invoke(t233677, NM(285), SITE(151855), t233678, uint32_t(2)); }); });
(void)({ const Value t233681[] = {p_90445, listed({TX(14650), TX(14651), TX(14652)})}; call(G.folds_4442, undefined, t233681, uint32_t(2)); });
if (truthy(get(s2_90446, NM(1718), SITE(151856)))) {
(void)({ const Value t233682 = p_90445; ({ const Value t233683[] = {Value(0.4), Value(0.4), Value(function(w16571, "", 1, {s2_90446}, 2)), Value((-0.05))}; invoke(t233682, NM(546), SITE(151857), t233683, uint32_t(4)); }); });
}
return undefined;
}
// function 144809
Value w16605(const Call& c) { (void)c;   const Value o_90559 = c.fn->held_()[0]; const double a2_90560 = num(c.fn->held_()[1]);  Value p_90561 = c[0]; 
return ({ const Value t233977 = p_90561; ({ const Value t233978[] = {Value(0.0), Value(0.0), Value(function(w16606, "", 1, {o_90559}, 2)), Value(a2_90560)}; invoke(t233977, NM(546), SITE(152048), t233978, uint32_t(4)); }); });
}
// blockAt 144893
Value w16631(const Call& c) { (void)c;     Value p_90618 = c[0]; Value hook_90619 = c[1]; Value t234102 = c[2]; if (t234102.undef()) t234102 = Value(0.0); Value a2_90620 = t234102; Value t234103 = c[3]; if (t234103.undef()) t234103 = Value(0.0); Value t_90621 = t234103; Value t234104 = c[4]; if (t234104.undef()) t234104 = Value(0.0); Value pull2_90622 = t234104; Value t234105 = c[5]; if (t234105.undef()) t234105 = Value(1.0); Value side7_90623 = t234105; 
for (Walk t234106(listed({Value((-0.07)), Value(0.07)})); t234106.next();) { Value d_90624 = t234106.now();
(void)({ const Value t234107 = p_90618; ({ const Value t234108[] = {d_90624, Value(0.035), Value(0.035), TX(2393)}; invoke(t234107, NM(133), SITE(152176), t234108, uint32_t(4)); }); });
}
(void)({ const Value t234109 = p_90618; ({ const Value t234110[] = {Value((-0.1)), Value((-0.06)), Value(0.2), Value(0.06), TX(3690)}; invoke(t234109, NM(313), SITE(152177), t234110, uint32_t(5)); }); });
(void)({ const Value t234111 = p_90618; ({ const Value t234112[] = {Value(0.0), Value(0.0), Value(function(w16632, "", 1, {hook_90619, t_90621, pull2_90622, side7_90623}, 2)), a2_90620}; invoke(t234111, NM(546), SITE(152178), t234112, uint32_t(4)); }); });
return undefined;
}
// at 145114
Value w16661(const Call& c) { Globals& G = *now_; (void)c;   const Value w_90718 = c.fn->held_()[0]; const Value t0_90719 = c.fn->held_()[1]; const double x_90717 = num(c.fn->held_()[2]);  Value t_90720 = c[0]; 
return made(SHAPE(2344), {({ const Value t234287 = w_90718; ({ const Value t234288[] = {t_90720}; invoke(t234287, NM(6), SITE(152319), t234288, uint32_t(1)); }); }), (truthy(({ const Value t234289[] = {t_90720, add(t0_90719, Value(1.4)), add(t0_90719, Value(4.0))}; call(G.on4_4420, undefined, t234289, uint32_t(3)); })) ? listed({Value(function(w16662, "", 1, {Value(x_90717)}, 2))}) : Value(array()))});
}
// rest 145261
Value w16727(const Call& c) { Globals& G = *now_; (void)c;      
return G.rest4_4544;
}
// function 145725
Value w16772(const Call& c) { (void)c;     Value p_90872 = c[0]; 
return ({ const Value t234745 = p_90872; ({ const Value t234746[] = {Value(0.0), Value(0.0), Value(0.02), Value(0.008), TX(14768), Value(0.0)}; invoke(t234745, NM(284), SITE(152682), t234746, uint32_t(6)); }); });
}
// function 145732
Value w16774(const Call& c) { (void)c;   const double fly3_90878 = num(c.fn->held_()[0]); const Value c2_90873 = c.fn->held_()[1];  Value p_90880 = c[0]; 
(void)({ const Value t234754 = p_90880; ({ const Value t234755[] = {TX(14769), TX(3849), Value(0.0)}; invoke(t234754, NM(285), SITE(152702), t234755, uint32_t(3)); }); });
(void)({ const Value t234756 = p_90880; ({ const Value t234757[] = {listed({listed({Value(0.085), Value(0.055)}), listed({Value(0.115), Value(0.045)}), listed({Value(0.085), Value(0.04)})}), TX(3947), Value(0.0)}; invoke(t234756, NM(702), SITE(152703), t234757, uint32_t(3)); }); });
if (truthy(fly3_90878)) {
(void)({ const Value t234758 = p_90880; ({ const Value t234759[] = {listed({listed({Value((-0.01)), Value(0.05)}), listed({Value((-0.05)), Value((0.05 + (0.1 * std::sin((num(get(c2_90873, NM(89), SITE(152704))) * 34.0)))))}), listed({Value(0.03), Value(0.055)})}), TX(14770), Value(0.0)}; invoke(t234758, NM(702), SITE(152705), t234759, uint32_t(3)); }); });
} else {
(void)({ const Value t234760 = p_90880; ({ const Value t234761[] = {listed({listed({Value(0.0), Value(0.01)}), listed({Value(0.0), Value((-0.02))})}), TX(3947), Value(0.006)}; invoke(t234760, NM(330), SITE(152706), t234761, uint32_t(3)); }); });
}
return undefined;
}
// function 145753
Value w16778(const Call& c) { (void)c;     Value c2_90889 = c[0]; 
if (truthy(({ const Value t234787 = ({ const Value t234785 = listed({TX(2073), TX(3061)}); ({ const Value t234786[] = {get(get(c2_90889, NM(99), SITE(152728)), NM(906), SITE(152729))}; invoke(t234785, NM(401), SITE(152730), t234786, uint32_t(1)); }); }); truthy(t234787) ? t234787 : get(get(c2_90889, NM(283), SITE(152731)), NM(603), SITE(152732)); }))) {
return undefined;
}
{ Box* n3_90890 = box(Value(0.0));
for (bool t234788 = false;; t234788 = true) { if (t234788) { n3_90890 = box(n3_90890->v); (n3_90890->v = Value((num(n3_90890->v) + 1.0)));
 } if (!less(n3_90890->v, Value(4.0), 0)) break;
{
Value u_90891 = ({ Value t234789 = get(c2_90889, NM(89), SITE(152733)); f22(t234789, 0.08, num(n3_90890->v), Value(4.0), undefined); });
(void)({ const Value t234790 = get(c2_90889, NM(702), SITE(152734)); ({ const Value t234791[] = {({ const Value t234792 = c2_90889; ({ const Value t234793[] = {add(get(get(c2_90889, NM(99), SITE(152735)), NM(37), SITE(152736)), Value(0.55))}; invoke(t234792, NM(300), SITE(152737), t234793, uint32_t(1)); }); }), Value(({ Value t234795 = get(get(c2_90889, NM(2067), SITE(152738)), NM(808), SITE(152739)); (num(t234795) - ({ double t234794 = (1.95 + (num(u_90891) * 1.5)); (t234794 * num(get(get(c2_90889, NM(2067), SITE(152740)), NM(88), SITE(152741)))); })); })), Value(function(w16779, "", 1, {u_90891, c2_90889, Value(reinterpret_cast<uint64_t>(n3_90890), 0)}, 2))}; invoke(t234790, NM(6), SITE(152742), t234791, uint32_t(3)); }); });
}
} }
return undefined;
}
// helmet 146016
Value w16820(const Call& c) { (void)c;     Value p_90994 = c[0]; Value t235163 = c[1]; if (t235163.undef()) t235163 = TX(14843); Value c2_90995 = t235163; 
(void)({ const Value t235164 = p_90994; ({ const Value t235165[] = {TX(14844), ({ const Value t235166 = p_90994; ({ const Value t235167[] = {Value(0.0), Value(0.0), Value(0.3), Value(0.26), listed({Value(0.0), TX(3754)}), listed({Value(1.0), c2_90995})}; invoke(t235166, NM(362), SITE(152956), t235167, uint32_t(6)); }); })}; invoke(t235164, NM(285), SITE(152957), t235165, uint32_t(2)); }); });
(void)({ const Value t235168 = p_90994; ({ const Value t235169[] = {TX(14845), TX(14792)}; invoke(t235168, NM(285), SITE(152958), t235169, uint32_t(2)); }); });
(void)({ const Value t235170 = p_90994; ({ const Value t235171[] = {listed({listed({Value(0.03), Value(0.2)}), listed({Value(0.27), Value(0.22)})}), TX(3606), Value(0.014)}; invoke(t235170, NM(330), SITE(152959), t235171, uint32_t(3)); }); });
return undefined;
}
// function 147110
Value w16972(const Call& c) { (void)c;   const double L2_91367 = num(c.fn->held_()[0]); const Value R3_91365 = c.fn->held_()[1];  Value p2_91369 = c[0]; 
{ double a2_91370 = (-0.2);
for (; (a2_91370 < L2_91367); (void)(a2_91370 = (a2_91370 + 0.5))) {
(void)({ const Value t236276 = p2_91369; ({ const Value t236277[] = {Value(a2_91370), Value((0.7 + (num(call(R3_91365, undefined, nullptr, uint32_t(0))) * 0.5))), Value(0.55), glue({TX(1967), Value(double(i32((70.0 + (num(call(R3_91365, undefined, nullptr, uint32_t(0))) * 20.0))) | i32(0.0))), TX(25), Value(double(i32((100.0 + (num(call(R3_91365, undefined, nullptr, uint32_t(0))) * 20.0))) | i32(0.0))), TX(25), Value(double(i32((66.0 + (num(call(R3_91365, undefined, nullptr, uint32_t(0))) * 10.0))) | i32(0.0))), TX(43)}), Value(0.0)}; invoke(t236276, NM(133), SITE(153727), t236277, uint32_t(5)); }); });
} }
(void)({ const Value t236278 = p2_91369; ({ const Value t236279[] = {Value(0.0), Value(0.0), Value(L2_91367), Value(0.8), TX(14973), Value(0.0)}; invoke(t236278, NM(313), SITE(153728), t236279, uint32_t(6)); }); });
(void)({ const Value t236280 = p2_91369; ({ const Value t236281[] = {Value(0.0), Value(0.2), Value(L2_91367), Value(0.3), TX(2495), Value(0.0)}; invoke(t236280, NM(313), SITE(153729), t236281, uint32_t(6)); }); });
(void)({ const Value t236282 = p2_91369; ({ const Value t236283[] = {Value(0.0), Value(0.26), Value(L2_91367), Value(0.05), TX(3850), Value(0.0)}; invoke(t236282, NM(313), SITE(153730), t236283, uint32_t(6)); }); });
{ double a2_91371 = 0.1;
for (; (a2_91371 < L2_91367); (void)(a2_91371 = (a2_91371 + 1.5))) {
(void)({ const Value t236285 = p2_91369; ({ const Value t236286[] = {Value(a2_91371), Value(0.0), Value(0.06), Value(2.1), TX(2404), Value(0.0)}; invoke(t236285, NM(313), SITE(153731), t236286, uint32_t(6)); }); });
} }
{ double y_91372 = 0.55;
for (; (y_91372 < 2.1); (void)(y_91372 = (y_91372 + 0.13))) {
(void)({ const Value t236288 = p2_91369; ({ const Value t236289[] = {listed({listed({Value(0.0), Value(y_91372)}), listed({Value(L2_91367), Value(y_91372)})}), TX(14974), Value(0.007)}; invoke(t236288, NM(330), SITE(153732), t236289, uint32_t(3)); }); });
} }
{ double a2_91373 = 0.0;
for (; (a2_91373 < L2_91367); (void)(a2_91373 = (a2_91373 + 0.13))) {
(void)({ const Value t236291 = p2_91369; ({ const Value t236292[] = {listed({listed({Value(a2_91373), Value(0.5)}), listed({Value(a2_91373), Value(2.1)})}), TX(14975), Value(0.006)}; invoke(t236291, NM(330), SITE(153733), t236292, uint32_t(3)); }); });
} }
(void)({ const Value t236293 = p2_91369; ({ const Value t236294[] = {Value((L2_91367 * 0.3)), Value(1.45), Value(1.7), Value(0.56), TX(3877)}; invoke(t236293, NM(313), SITE(153734), t236294, uint32_t(5)); }); });
(void)({ const Value t236295 = p2_91369; ({ const Value t236296[] = {TX(14976), Value(((L2_91367 * 0.3) + 0.85)), Value(1.72), Value(0.17), TX(13197), TX(34), Value(600.0)}; invoke(t236295, NM(89), SITE(153735), t236296, uint32_t(7)); }); });
(void)({ const Value t236297 = p2_91369; ({ const Value t236298[] = {TX(14977), Value(((L2_91367 * 0.3) + 0.85)), Value(1.53), Value(0.1), TX(2404)}; invoke(t236297, NM(89), SITE(153736), t236298, uint32_t(5)); }); });
return undefined;
}
// function 147265
Value w16991(const Call& c) { (void)c;   const Value what_91446 = c.fn->held_()[0];  Value p3_91452 = c[0]; 
return ({ const Value t236503[] = {p3_91452}; call(what_91446, undefined, t236503, uint32_t(1)); });
}
// function 148474
Value w17076(const Call& c) { Globals& G = *now_; (void)c;     Value t_91690 = c[0]; 
return Value((num(t_91690) - G.HALF7_4629));
}
// function 148870
Value w17113(const Call& c) { (void)c;   const double a2_91758 = num(c.fn->held_()[0]);  Value p_91770 = c[0]; 
return ({ const Value t237041 = p_91770; ({ const Value t237042[] = {Value((a2_91758 - 0.7)), Value(0.0), Value(function(w17114, "", 1, {}, 2))}; invoke(t237041, NM(546), SITE(154194), t237042, uint32_t(3)); }); });
}
// function 148936
Value w17139(const Call& c) { Globals& G = *now_; (void)c;     Value c2_91829 = c[0]; 
const Value t237177 = c2_91829; needObject(t237177); Value P14_91830 = get(t237177, NM(99), SITE(154314)); Value G14_91831 = get(t237177, NM(540), SITE(154315)); double d_91832 = (truthy(get(G14_91831, NM(660), SITE(154316))) ? (-1.0) : 1.0); double x_91833 = (truthy(get(G14_91831, NM(660), SITE(154321))) ? ({ double t237178 = (num(get(G14_91831, NM(1805), SITE(154317))) - 0.55); Jmax(t237178, num(get(P14_91830, NM(562), SITE(154318)))); }) : ({ double t237179 = (num(get(G14_91831, NM(646), SITE(154319))) - 0.15); Jmin(t237179, num(add(get(G14_91831, NM(1805), SITE(154320)), Value(0.62)))); })); Value w_91834 = ({ const Value t237180[] = {TX(2705), get(P14_91830, NM(562), SITE(154322))}; construct(G.Way2_4397, t237180, uint32_t(2)); });
(void)({ const Value t237183 = ({ const Value t237181 = w_91834; ({ const Value t237182[] = {Value(x_91833)}; invoke(t237181, NM(895), SITE(154323), t237182, uint32_t(1)); }); }); ({ const Value t237184[] = {Value((-d_91832))}; invoke(t237183, NM(117), SITE(154324), t237184, uint32_t(1)); }); });
Value t0_91835 = get(w_91834, NM(89), SITE(154325));
(void)({ const Value t237193 = ({ const Value t237191 = ({ const Value t237189 = ({ const Value t237187 = ({ const Value t237185 = w_91834; ({ const Value t237186[] = {TX(1121), Value(2.6), made(SHAPE(793), {made(SHAPE(889), {Value(0.62)})})}; invoke(t237185, NM(899), SITE(154326), t237186, uint32_t(3)); }); }); ({ const Value t237188[] = {TX(937), Value(1.8), made(SHAPE(793), {made(SHAPE(889), {Value(0.1)})})}; invoke(t237187, NM(899), SITE(154327), t237188, uint32_t(3)); }); }); ({ const Value t237190[] = {TX(999), Value(1.8)}; invoke(t237189, NM(899), SITE(154328), t237190, uint32_t(2)); }); }); ({ const Value t237192[] = {get(P14_91830, NM(562), SITE(154329))}; invoke(t237191, NM(895), SITE(154330), t237192, uint32_t(1)); }); }); invoke(t237193, NM(85), SITE(154331), nullptr, uint32_t(0)); });
return made(SHAPE(2340), {get(w_91834, NM(89), SITE(154332)), listed({listed({add(t0_91835, Value(2.9)), TX(2705), TX(15045)})}), listed({listed({add(t0_91835, Value(2.7)), TX(3647), Value(0.0), Value(0.6)})}), Value(function(w17140, "at", 1, {w_91834, t0_91835}, 2))});
}
// function 148953
Value w17146(const Call& c) { Globals& G = *now_; (void)c;     Value c2_91849 = c[0]; 
const Value t237222 = c2_91849; needObject(t237222); Value P14_91850 = get(t237222, NM(99), SITE(154352)); double x_91851 = (num(element(get(P14_91850, NM(384), SITE(154353)), 0.0)) - 0.25); Value w_91852 = ({ const Value t237223[] = {TX(2705), get(P14_91850, NM(562), SITE(154354)), made(SHAPE(801), {made(SHAPE(455), {Value(1.0)})})}; construct(G.Way2_4397, t237223, uint32_t(3)); });
(void)({ const Value t237226 = ({ const Value t237224 = w_91852; ({ const Value t237225[] = {Value(x_91851), Value(1.15), made(SHAPE(94), {TX(641)})}; invoke(t237224, NM(895), SITE(154355), t237225, uint32_t(3)); }); }); ({ const Value t237227[] = {Value(1.0)}; invoke(t237226, NM(117), SITE(154356), t237227, uint32_t(1)); }); });
Value t0_91853 = get(w_91852, NM(89), SITE(154357));
(void)({ const Value t237234 = ({ const Value t237232 = ({ const Value t237230 = ({ const Value t237228 = w_91852; ({ const Value t237229[] = {TX(801), Value(1.8), made(SHAPE(2396), {Value(1.0)})}; invoke(t237228, NM(899), SITE(154358), t237229, uint32_t(3)); }); }); ({ const Value t237231[] = {TX(773), Value(2.6), made(SHAPE(94), {TX(641)})}; invoke(t237230, NM(899), SITE(154359), t237231, uint32_t(3)); }); }); ({ const Value t237233[] = {get(P14_91850, NM(562), SITE(154360)), Value(1.15), made(SHAPE(94), {TX(641)})}; invoke(t237232, NM(895), SITE(154361), t237233, uint32_t(3)); }); }); invoke(t237234, NM(85), SITE(154362), nullptr, uint32_t(0)); });
return made(SHAPE(2340), {get(w_91852, NM(89), SITE(154363)), listed({listed({add(t0_91853, Value(2.2)), TX(2705), TX(15048)})}), ({ const Value t237235 = listed({Value(0.462), Value(1.386)}); ({ const Value t237236[] = {Value(function(w17147, "", 1, {t0_91853}, 2))}; invoke(t237235, NM(41), SITE(154364), t237236, uint32_t(1)); }); }), Value(function(w17148, "at", 1, {w_91852, t0_91853, Value(x_91851)}, 2))});
}
// at 148958
Value w17148(const Call& c) { Globals& G = *now_; (void)c;   const Value w_91852 = c.fn->held_()[0]; const Value t0_91853 = c.fn->held_()[1]; const double x_91851 = num(c.fn->held_()[2]);  Value t_91855 = c[0]; 
return made(SHAPE(2388), {({ const Value t237237 = w_91852; ({ const Value t237238[] = {t_91855}; invoke(t237237, NM(6), SITE(154365), t237238, uint32_t(1)); }); }), made(SHAPE(2397), {(less(t_91855, add(t0_91853, Value(1.39)), 1) ? Value(1.0) : ({ 0.0; undefined; })), Value((less(t_91855, add(t0_91853, Value(1.7)), 1) ? 0.05 : 1.0))}), (truthy(({ const Value t237239[] = {t_91855, t0_91853, add(t0_91853, Value(1.8))}; call(G.on9_4642, undefined, t237239, uint32_t(3)); })) ? listed({Value(function(w17149, "", 1, {t_91855, t0_91853, Value(x_91851)}, 2))}) : Value(array()))});
}
// spot4 150901
Value w17486(const Call& c) { (void)c;     Value P14_92785 = c[0]; 
return Value(({ Value t240218 = add(get(P14_92785, NM(313), SITE(157165)), Value(0.3)); Jmin(num(t240218), (num(get(P14_92785, NM(422), SITE(157166))) - 1.6)); }));
}
// play 151229
Value w17533(const Call& c) { (void)c;   const Value d_92890 = c.fn->held_()[0];  Value c2_92894 = c[0]; 
return f5314(c2_92894, d_92890);
}
// function 152833
Value w17728(const Call& c) { Globals& G = *now_; (void)c;   const Value T4_93724 = c.fn->held_()[0];  Value p2_93728 = c[0]; 
(void)({ const Value t242733 = p2_93728; ({ const Value t242734[] = {Value(0.0), Value(0.0), Value(1.0), TX(15454)}; invoke(t242733, NM(133), SITE(159082), t242734, uint32_t(4)); }); });
(void)({ const Value t242735 = p2_93728; ({ const Value t242736[] = {Value(0.0), Value(0.0), Value(0.86), TX(3749), G.INK18_4806, Value(0.02)}; invoke(t242735, NM(133), SITE(159083), t242736, uint32_t(6)); }); });
{ double n3_93733 = 0.0;
for (; (n3_93733 < 12.0); (n3_93733 = (n3_93733 + 1.0))) {
{
double a2_93734 = (({ double t242738 = n3_93733; (t242738 * num(G.TAU79_4805)); }) / 12.0); double l_93735 = (truthy(Jmod(n3_93733, 3.0)) ? 0.1 : 0.18);
(void)({ const Value t242739 = p2_93728; ({ const Value t242740[] = {listed({listed({Value((std::sin(a2_93734) * 0.8)), Value((std::cos(a2_93734) * 0.8))}), listed({Value((std::sin(a2_93734) * (0.8 - l_93735))), Value((std::cos(a2_93734) * (0.8 - l_93735)))})}), TX(15455), Value((truthy(Jmod(n3_93733, 3.0)) ? 0.04 : 0.07))}; invoke(t242739, NM(330), SITE(159084), t242740, uint32_t(3)); }); });
}
} }
double sec6_93729 = std::floor(num(T4_93724)); double f3_93730 = (num(T4_93724) - sec6_93729); double m3_93731 = (47.0 + (sec6_93729 / 60.0));
(void)f17729(((9.0 + (m3_93731 / 60.0)) / 12.0), 0.46, 0.1, TX(15456), MISSING, p2_93728);
(void)f17729((m3_93731 / 60.0), 0.7, 0.07, TX(15456), MISSING, p2_93728);
(void)f17729(((sec6_93729 + ((f3_93730 < 0.12) ? ((f3_93730 / 0.12) + (0.25 * std::sin(((f3_93730 / 0.12) * M_PI)))) : 1.0)) / 60.0), 0.74, 0.025, TX(3851), 0.16, p2_93728);
(void)({ const Value t242741 = p2_93728; ({ const Value t242742[] = {Value(0.0), Value(0.0), Value(0.055), TX(15456), Value(0.0)}; invoke(t242741, NM(133), SITE(159085), t242742, uint32_t(5)); }); });
return undefined;
}
// function 153460
Value w17826(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[2];  const Value P14_94081 = c.fn->held_()[0]; const Value t_94082 = c.fn->held_()[1];  Value p2_94084 = c[0]; 
(void)({ const Value t243587 = self; ({ const Value t243588[] = {p2_94084}; invoke(t243587, NM(3754), SITE(159676), t243588, uint32_t(1)); }); });
Value v_94085 = element(({ const Value t243589[] = {get(P14_94081, NM(633), SITE(159677)), t_94082}; call(G.last_4851, undefined, t243589, uint32_t(2)); }), 1.0);
(void)({ const Value t243590 = self; ({ const Value t243591[] = {p2_94084, ({ const Value t243592[] = {v_94085}; call(G.heapOf_4849, undefined, t243592, uint32_t(1)); })}; invoke(t243590, NM(1489), SITE(159678), t243591, uint32_t(2)); }); });
(void)({ const Value t243593 = self; ({ const Value t243594[] = {p2_94084, ({ const Value t243595[] = {v_94085}; call(G.heapOf_4849, undefined, t243595, uint32_t(1)); }), ({ const Value t243596 = self; invoke(t243596, NM(976), SITE(159679), nullptr, uint32_t(0)); })}; invoke(t243593, NM(3755), SITE(159680), t243594, uint32_t(3)); }); });
if (truthy(({ const Value t243597 = get(P14_94081, NM(2154), SITE(159681)); !truthy(t243597) ? t243597 : Value(!truthy(get(self, NM(636), SITE(159682)))); }))) {
(void)({ const Value t243598 = self; ({ const Value t243599[] = {p2_94084}; invoke(t243598, NM(2154), SITE(159683), t243599, uint32_t(1)); }); });
}
return undefined;
}
// function 154894
Value w18046(const Call& c) { Globals& G = *now_; (void)c;     Value p2_94858 = c[0]; 
(void)({ const Value t245520 = p2_94858; ({ const Value t245521[] = {Value(0.0), Value(0.4), Value(0.4)}; invoke(t245520, NM(82), SITE(160616), t245521, uint32_t(3)); }); });
for (Walk t245522(listed({listed({Value((-0.38)), Value(0.0)}), listed({Value(0.34), Value(0.0)}), listed({Value(0.04), Value(0.0)})})); t245522.next();) { const Value t245523 = listOf(t245522.now()); Value a2_94859 = element(t245523, 0.0); Value b_94860 = element(t245523, 1.0);
(void)({ const Value t245524 = p2_94858; ({ const Value t245525[] = {listed({listed({Value(0.0), Value(1.18)}), listed({a2_94859, b_94860})}), TX(2404), Value(0.03)}; invoke(t245524, NM(381), SITE(160617), t245525, uint32_t(3)); }); });
}
(void)({ const Value t245526 = p2_94858; ({ const Value t245527[] = {Value((-0.3)), Value(1.2), Value(0.52), Value(0.28), TX(4193), G.INK21_4878, Value(0.02)}; invoke(t245526, NM(313), SITE(160618), t245527, uint32_t(7)); }); });
(void)({ const Value t245528 = p2_94858; ({ const Value t245529[] = {Value((-0.16)), Value(1.6), Value(0.13), TX(2403)}; invoke(t245528, NM(133), SITE(160619), t245529, uint32_t(4)); }); });
(void)({ const Value t245530 = p2_94858; ({ const Value t245531[] = {Value(0.12), Value(1.58), Value(0.11), TX(2403)}; invoke(t245530, NM(133), SITE(160620), t245531, uint32_t(4)); }); });
(void)({ const Value t245532 = p2_94858; ({ const Value t245533[] = {Value((-0.16)), Value(1.6), Value(0.03), TX(2464), Value(0.0)}; invoke(t245532, NM(133), SITE(160621), t245533, uint32_t(5)); }); });
(void)({ const Value t245534 = p2_94858; ({ const Value t245535[] = {Value(0.12), Value(1.58), Value(0.03), TX(2464), Value(0.0)}; invoke(t245534, NM(133), SITE(160622), t245535, uint32_t(5)); }); });
(void)({ const Value t245536 = p2_94858; ({ const Value t245537[] = {Value(0.22), Value(1.27), Value(0.16), Value(0.14), TX(5191)}; invoke(t245536, NM(313), SITE(160623), t245537, uint32_t(5)); }); });
(void)({ const Value t245538 = p2_94858; ({ const Value t245539[] = {Value(0.37), Value(1.23), Value(0.05), Value(0.22), TX(4799)}; invoke(t245538, NM(313), SITE(160624), t245539, uint32_t(5)); }); });
return undefined;
}
// cousin 154980
Value w18059(const Call& c) { (void)c;     Value q2_94901 = c[0]; 
return made(SHAPE(2500), {Value(5.4), Value((-0.38)), Value(8.8), listed({Value(186.0), Value(166.0), Value(146.0)}), listed({listed({Value(2.7), Value(1.5), Value(2.6), Value(1.3), listed({Value(255.0), Value(220.0), Value(164.0)}), Value(0.7)})}), listed({listed({Value(0.5), TX(4115), Value((-6.0)), Value(0.4)}), listed({Value(2.2), TX(4234), Value((-5.0)), Value(0.6), Value(0.0), Value(4.4)}), listed({Value(5.2), TX(4234), Value((-5.0)), Value(0.5), Value(0.0), Value(6.6)}), listed({Value(6.8), TX(4120), Value((-5.0)), Value(0.5)})}), Value(function(w18060, "back", 3, {}, 2)), Value(function(w18063, "live", 2, {}, 2))});
}
// function 155117
Value w18080(const Call& c) { (void)c;   const Value bw_94942 = c.fn->held_()[0]; const Value bh_94943 = c.fn->held_()[1]; const Value u_94959 = c.fn->held_()[2]; const Value big3_94941 = c.fn->held_()[3]; const Value t_94955 = c.fn->held_()[4];  Value p3_94961 = c[0]; 
return ({ double t245839 = (1.05 / num(big3_94941)); f4939(p3_94961, bw_94942, bh_94943, u_94959, t245839, (0.97 / num(big3_94941)), t_94955); });
}
// function 155166
Value w18089(const Call& c) { Globals& G = *now_; (void)c;     Value p2_94973 = c[0]; 
(void)({ const Value t245875 = p2_94973; ({ const Value t245876[] = {Value(0.01), Value(0.1), Value(0.3), Value(0.08)}; invoke(t245875, NM(82), SITE(160736), t245876, uint32_t(4)); }); });
(void)({ const Value t245877 = p2_94973; ({ const Value t245878[] = {Value(0.0), Value(0.0), Value(0.058), TX(3783), G.INK21_4878, Value(0.004)}; invoke(t245877, NM(133), SITE(160737), t245878, uint32_t(6)); }); });
(void)({ const Value t245879 = p2_94973; ({ const Value t245880[] = {Value(0.0), Value(0.0), Value(0.047), TX(15853), G.INK21_4878, Value(0.002)}; invoke(t245879, NM(133), SITE(160738), t245880, uint32_t(6)); }); });
(void)({ const Value t245881 = p2_94973; ({ const Value t245882[] = {Value((-0.07)), Value((-0.03)), Value(0.03), Value(1.2), Value(5.0), TX(3783), Value(0.013)}; invoke(t245881, NM(162), SITE(160739), t245882, uint32_t(7)); }); });
(void)({ const Value t245883 = p2_94973; ({ const Value t245884[] = {Value(0.0), Value(0.0), Value(0.035), Value(0.6), Value(1.8), TX(15854), Value(0.004)}; invoke(t245883, NM(162), SITE(160740), t245884, uint32_t(7)); }); });
return undefined;
}
// function 155385
Value w18137(const Call& c) { Globals& G = *now_; (void)c;     Value l_95083 = c[0]; 
return ({ const Value t246182 = l_95083; !truthy(t246182) ? t246182 : ({ const Value t246181[] = {l_95083}; call(G.useHorns2_4229, undefined, t246181, uint32_t(1)); }); });
}
// goto 155472
Value w18151(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value at11_95097 = restArgs(c, 0); 
(void)({ const Value t246265 = self; invoke(t246265, NM(1971), SITE(161081), nullptr, uint32_t(0)); });
(void)({ const Value t246266 = self; invoke(t246266, NM(877), SITE(161082), nullptr, uint32_t(0)); });
(void)({ const Value t246267 = at11_95097; set(self, NM(6), t246267, SITE(161083)); t246267; });
(void)({ const Value t246268 = null; set(self, NM(423), t246268, SITE(161084)); t246268; });
(void)({ const Value t246269 = self; invoke(t246269, NM(429), SITE(161085), nullptr, uint32_t(0)); });
return undefined;
}
// function 155612
Value w18167(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value c2_95127 = c[0]; 
return Value(({ Value t246501 = get(c2_95127, NM(1), SITE(161338)); equal(t246501, get(self, NM(84), SITE(161339))); }));
}
// look7 155748
Value f18187(Value c2_95175) { Globals& G = *now_; 
return made(SHAPE(2441), {get(c2_95175, NM(302), SITE(161610)), ({ const Value t246704[] = {c2_95175}; call(G.coatOf_4204, undefined, t246704, uint32_t(1)); })});
}
// words 155759
Value w18196(const Call& c) { (void)c;     Value k_95193 = c[0]; 
return ({ Value t246748 = ({ const Value t246745 = element(k_95193, 0.0); invoke(t246745, NM(1500), SITE(161646), nullptr, uint32_t(0)); }); add(t246748, ({ const Value t246746 = k_95193; ({ const Value t246747[] = {Value(1.0)}; invoke(t246746, NM(358), SITE(161647), t246747, uint32_t(1)); }); })); });
}
// function 156343
Value w18337(const Call& c) { (void)c;     Value q2_95461 = c[0]; 
return Value(equal(element(q2_95461, 0.0), Value(3.0)));
}
// function 157233
Value w18468(const Call& c) { (void)c;     Value d_95591 = c[0]; 
return get(d_95591, NM(18), SITE(163236));
}
// function 157277
Value w18497(const Call& c) { Globals& G = *now_; (void)c;     const Value t248554 = listOf(c[0]); Value k_95635 = element(t248554, 0.0); Value n3_95636 = element(t248554, 1.0); 
return glue({TX(16566), k_95635, TX(4448), (equal(G.asking_5095, k_95635) ? TX(1957) : TX(26)), TX(13345), n3_95636, TX(15406), (equal(G.asking_5095, k_95635) ? TX(16567) : ({ const Value t248557 = ({ const Value t248555 = G.pad_5144; ({ const Value t248556[] = {element(get(G.pad_5144, NM(41), SITE(163434)), k_95635)}; invoke(t248555, NM(18), SITE(163435), t248556, uint32_t(1)); }); }); truthy(t248557) ? t248557 : TX(16431); })), TX(16024)});
}
// function 157463
Value w18542(const Call& c) { Globals& G = *now_; (void)c;   const Value b_95666 = c.fn->held_()[0];  Value t_95681 = c[0]; 
if (truthy(({ const Value t248892 = G.drivers_3929; ({ const Value t248893[] = {t_95681}; invoke(t248892, NM(3790), SITE(163705), t248893, uint32_t(1)); }); }))) {
(void)({ const Value t248894 = global(NM(2295), SITE(163706)); invoke(t248894, NM(3774), SITE(163707), nullptr, uint32_t(0)); });
} else {
(void)({ const Value t248895 = TX(16605); set(b_95666, NM(2172), t248895, SITE(163708)); t248895; });
}
return undefined;
}
// function 157926
Value w18634(const Call& c) { Globals& G = *now_; (void)c;      
return call(G.cycBox_5067, undefined, nullptr, uint32_t(0));
}
void endOf55() {}
extern const Place PLACES55[] = {{(const void*)w140, "figure.js:200 pan"},
{(const void*)f276, "waterface.js:31 lake"},
{(const void*)f345, "alpsview.js:114 form"},
{(const void*)f353, "germanyland.js:77 hut2"}, {(const void*)w353, "germanyland.js:77 hut2"},
{(const void*)w400, "road.js:105 function"},
{(const void*)w482, "road.js:51 function"},
{(const void*)f519, "road.js:209 ahead2"}, {(const void*)w519, "road.js:209 ahead2"},
{(const void*)w533, "road.js:248 fuelStop"},
{(const void*)w682, "wildkin.js:132 g"},
{(const void*)g840, "stationlocal.js:54 function"}, {(const void*)w840, "stationlocal.js:54 function"},
{(const void*)w912, "stationlocal.js:97 function"},
{(const void*)g938, "stationlocal.js:120 function"}, {(const void*)w938, "stationlocal.js:120 function"},
{(const void*)w1161, "stationwild.js:62 function"},
{(const void*)w1243, "stationrest.js:71 function"},
{(const void*)g1277, "stationmoonrest.js:31 function"}, {(const void*)w1277, "stationmoonrest.js:31 function"},
{(const void*)w1335, "stationmoon.js:16 function"},
{(const void*)g1337, "stationmoon.js:17 function"}, {(const void*)w1337, "stationmoon.js:17 function"},
{(const void*)g1365, "stationmoon.js:29 function"}, {(const void*)w1365, "stationmoon.js:29 function"},
{(const void*)f1429, "roadsky.js:54 col"}, {(const void*)w1429, "roadsky.js:54 col"},
{(const void*)w1442, "africabeasts.js:102 function"},
{(const void*)f1519, "carart.js:1219 f3"},
{(const void*)f1653, "roadcut.js:40 blob3"},
{(const void*)w1707, "roadpaint.js:48 function"},
{(const void*)f1720, "roadpaint.js:63 dashes"},
{(const void*)f1801, "clouds.js:185 spot6"},
{(const void*)w1863, "light.js:134 function"},
{(const void*)f1978, "roadview.js:422 done2"}, {(const void*)w1978, "roadview.js:422 done2"},
{(const void*)w2050, "roadview.js:579 function"},
{(const void*)w2087, "roadview.js:644 tone"},
{(const void*)w2095, "roadview.js:665 function"},
{(const void*)f2224, "roadview.js:746 G14"},
{(const void*)w2241, "mould.js:20 fillText"},
{(const void*)w2262, "gallery.js:17 function"},
{(const void*)w2282, "mend.js:22 function"},
{(const void*)f2498, "japantokyo.js:173 wall4"}, {(const void*)w2498, "japantokyo.js:173 wall4"},
{(const void*)w2551, "moonlock.js:46 function"},
{(const void*)w2574, "moontown.js:138 function"},
{(const void*)f2599, "mooncity.js:42 y"},
{(const void*)f2627, "mooncity.js:93 street4"},
{(const void*)w2677, "mooncity.js:128 function"},
{(const void*)w2680, "mooncity.js:129 function"},
{(const void*)w2788, "moonsky.js:11 before"},
{(const void*)f2837, "dreamview.js:30 at11"},
{(const void*)w2913, "moonlockview.js:107 function"},
{(const void*)w2948, "form3.js:63 function"},
{(const void*)w2985, "form3.js:136 round13"},
{(const void*)f3018, "form3.js:115 uv"}, {(const void*)w3018, "form3.js:115 uv"},
{(const void*)f3083, "houses.js:32 rise"},
{(const void*)f3112, "fans.js:26 sheet4"},
{(const void*)f3135, "meet.js:43 p"},
{(const void*)f3179, "moonview.js:39 h4"},
{(const void*)w3352, "nevadaland.js:177 function"},
{(const void*)w3377, "nevadacity.js:131 function"},
{(const void*)f3470, "africaview.js:140 paint_"},
{(const void*)f3494, "africamarket.js:64 dark4"},
{(const void*)f3507, "africamarket.js:90 mat5"}, {(const void*)w3507, "africamarket.js:90 mat5"},
{(const void*)w3518, "asiaplaces.js:51 function"},
{(const void*)f3592, "africaplaces.js:92 cityblock"}, {(const void*)w3592, "africaplaces.js:92 cityblock"},
{(const void*)f3605, "africaplaces.js:108 clayhouse"}, {(const void*)w3605, "africaplaces.js:108 clayhouse"},
{(const void*)f3686, "floridaplaces.js:69 cane"},
{(const void*)w3699, "floridaplaces.js:96 function"},
{(const void*)w3730, "japantowns.js:20 function"},
{(const void*)w3762, "japansights.js:45 function"},
{(const void*)f3875, "solid.js:7 sideOf"},
{(const void*)w3927, "solid.js:46 topH"},
{(const void*)w4004, "solid.js:94 function"},
{(const void*)w4083, "traffic.js:350 function"},
{(const void*)w4148, "shopwrecks.js:31 function"},
{(const void*)w4181, "crash.js:132 function"},
{(const void*)w4232, "radio.js:24 function"},
{(const void*)f4238, "echo.js:9 echo"},
{(const void*)f4269, "builder.js:90 put6"},
{(const void*)f4359, "builder.js:135 shelfGroup"}, {(const void*)w4359, "builder.js:135 shelfGroup"},
{(const void*)w4567, "career.js:842 function"},
{(const void*)w4714, "shopunder.js:33 function"},
{(const void*)w4747, "shopollie.js:62 function"},
{(const void*)f4749, "shopollie.js:64 hang"},
{(const void*)w4760, "shopollie.js:69 function"},
{(const void*)w4774, "shopollie.js:89 function"},
{(const void*)w4787, "shopollie.js:129 function"},
{(const void*)w4807, "shopollie.js:161 view"},
{(const void*)f4825, "shopdrive.js:35 f3"},
{(const void*)w4841, "shopdrive.js:41 function"},
{(const void*)f4856, "shophome.js:15 put5"},
{(const void*)w4872, "shophome.js:54 function"},
{(const void*)w4956, "shopshed.js:130 function"},
{(const void*)w5170, "shopacts.js:56 function"},
{(const void*)w5255, "shopdeal.js:9 function"},
{(const void*)w5273, "shopdeal.js:77 function"},
{(const void*)w5289, "shopdeal.js:100 function"},
{(const void*)f5403, "main.js:269 setLevel"}, {(const void*)w5403, "main.js:269 setLevel"},
{(const void*)f5414, "main.js:387 go2"}, {(const void*)w5414, "main.js:387 go2"},
{(const void*)w5482, "report.js:40 line"},
{(const void*)w5557, "motion.js:103 lamp"},
{(const void*)w5599, "draw.js:77 evened"},
{(const void*)w5611, "draw.js:104 function"},
{(const void*)w5617, "draw.js:110 function"},
{(const void*)w5654, "draw.js:186 clear"},
{(const void*)w5870, "swaps.js:8 engineOf"},
{(const void*)w5956, "dials.js:184 back"},
{(const void*)w6058, "dials.js:374 pos"},
{(const void*)w6086, "dials.js:404 pos"},
{(const void*)w6121, "flow.js:22 turn"},
{(const void*)w6195, "figure.js:49 under"},
{(const void*)w6249, "figure.js:103 tree"},
{(const void*)w6261, "figure.js:115 dustoff"},
{(const void*)w6281, "figure.js:136 listen"},
{(const void*)w6297, "rules.js:37 changed"},
{(const void*)w6344, "germanykit.js:43 doyOf"},
{(const void*)w6345, "germanykit.js:44 kids"},
{(const void*)w6377, "germanyview.js:6 pen"},
{(const void*)w6391, "germanyview.js:52 whiteship"},
{(const void*)w6402, "germanyview.js:83 mirror2"},
{(const void*)w6533, "alpsview.js:40 alphut"},
{(const void*)f6540, "alpsview.js:47 H5"}, {(const void*)w6540, "alpsview.js:47 H5"},
{(const void*)f6544, "alpsview.js:54 foot7"},
{(const void*)f6567, "alpsview.js:78 rim4"},
{(const void*)w6598, "alpsview.js:138 snowman"},
{(const void*)w6620, "alpsview.js:159 tourers"},
{(const void*)w6623, "alpsview.js:162 race"},
{(const void*)w6662, "germanysights.js:83 fairycastle"},
{(const void*)w6666, "germanysights.js:90 panels"},
{(const void*)w6746, "germanyland.js:46 wood"},
{(const void*)w6863, "germanylittles.js:85 busker"},
{(const void*)w6891, "europe.js:14 function"},
{(const void*)f7030, "roadfast.js:76 far6"},
{(const void*)w7052, "roadclose.js:21 step"},
{(const void*)w7191, "roadlife.js:21 things3"},
{(const void*)w7206, "fauna.js:99 bend"},
{(const void*)w7217, "fauna.js:119 function"},
{(const void*)w7308, "roadyard.js:41 inLane"},
{(const void*)w7339, "stationroom.js:24 function"},
{(const void*)w7369, "roadstop.js:47 r"},
{(const void*)w7500, "stationplays.js:23 snack"},
{(const void*)w7518, "stationplays.js:81 function"},
{(const void*)g7541, "stationplays.js:96 function"}, {(const void*)w7541, "stationplays.js:96 function"},
{(const void*)w7596, "stationmoon.js:7 function"},
{(const void*)w7729, "stationlife.js:189 covered"},
{(const void*)w7988, "carart.js:1319 function"},
{(const void*)w8015, "roaddust.js:24 step"},
{(const void*)w8039, "roadage.js:53 function"},
{(const void*)w8143, "cloudpaint.js:27 join"},
{(const void*)w8220, "clouds.js:143 function"},
{(const void*)w8376, "weatherview.js:83 function"},
{(const void*)w8491, "roadview.js:97 function"},
{(const void*)w8561, "stamps.js:48 function"},
{(const void*)w8571, "herd.js:7 sheet"},
{(const void*)f8644, "rails.js:80 p"},
{(const void*)w8762, "asiaview.js:279 squid"},
{(const void*)w8829, "asiaview.js:418 shop"},
{(const void*)w8834, "asiaview.js:420 roof"},
{(const void*)w8841, "japankit.js:10 pen4"},
{(const void*)w8866, "japankit.js:21 function"},
{(const void*)w8961, "japantokyo.js:153 function"},
{(const void*)w9065, "moonstamp.js:13 ink"},
{(const void*)w9075, "moonstamp.js:30 text"},
{(const void*)w9173, "moontown.js:82 tea"},
{(const void*)w9187, "moontown.js:100 crates"},
{(const void*)w9204, "moontown.js:133 function"},
{(const void*)w9215, "mooncity.js:11 tubesAt"},
{(const void*)w9408, "dreamview.js:128 function"},
{(const void*)w9412, "dreamview.js:141 golfer"},
{(const void*)w9415, "dreamview.js:144 oldrover"},
{(const void*)w9451, "moonlockview.js:24 pumps"},
{(const void*)w9457, "moonlockview.js:30 cabin"},
{(const void*)w9470, "moonlockview.js:118 PX"},
{(const void*)w9597, "moon.js:113 dome"},
{(const void*)w9672, "moon.js:146 function"},
{(const void*)w9713, "moon.js:170 free"},
{(const void*)w9835, "loose.js:45 bit"},
{(const void*)w9859, "scene.js:32 left"},
{(const void*)w10001, "scene.js:176 function"},
{(const void*)f10029, "scene.js:213 quad"},
{(const void*)w10066, "moonview.js:18 function"},
{(const void*)w10085, "moonview.js:61 function"},
{(const void*)w10101, "moonview.js:95 spot6"},
{(const void*)w10175, "alpssights.js:82 function"},
{(const void*)w10241, "alpsvillage.js:82 outside2"},
{(const void*)w10369, "alpslittles.js:81 snowbar"},
{(const void*)w10403, "nevadaview.js:11 pen5"},
{(const void*)w10483, "nevadaview.js:227 function"},
{(const void*)w10488, "nevadaview.js:233 function"},
{(const void*)f10498, "nevadaview.js:252 X"},
{(const void*)w10530, "nevadaview.js:283 hitch"},
{(const void*)w10655, "nevadaregions.js:50 species"},
{(const void*)w10700, "nevadasights.js:23 shed"},
{(const void*)w10785, "nevadasights.js:128 function"},
{(const void*)w10972, "nevadalittles.js:187 javelinas"},
{(const void*)w10978, "nevadacity.js:7 people4"},
{(const void*)w11002, "nevadacity.js:51 function"},
{(const void*)w11197, "africalittles.js:62 pupils"},
{(const void*)w11224, "africalittles.js:83 function"},
{(const void*)f11309, "africaview.js:66 dome3"},
{(const void*)w11339, "stalls.js:8 bank4"},
{(const void*)w11394, "africamarket.js:25 goats"},
{(const void*)w11499, "asiaplaces.js:197 dawnballoons"},
{(const void*)f11519, "asiaplaces.js:214 g"},
{(const void*)w11636, "africaplaces.js:182 rockart"},
{(const void*)w11781, "asiabazaar.js:40 kind2"},
{(const void*)w11903, "floridaview.js:114 function"},
{(const void*)f11956, "floridaview.js:196 r"},
{(const void*)w12033, "floridaview.js:281 cranes"},
{(const void*)w12178, "floridaplaces.js:231 function"},
{(const void*)w12183, "floridaplaces.js:238 bigwheel"},
{(const void*)w12187, "floridaplaces.js:238 function"},
{(const void*)w12286, "florida.js:33 function"},
{(const void*)w12329, "florida.js:121 function"},
{(const void*)w12346, "dream.js:26 snow"},
{(const void*)w12396, "japanplaces.js:35 function"},
{(const void*)w12525, "japanlittles.js:81 function"},
{(const void*)f12606, "japancars.js:35 mat5"},
{(const void*)w12640, "japan.js:19 hills3"},
{(const void*)w12670, "sky.js:6 wrap"},
{(const void*)w12705, "pen.js:19 css"},
{(const void*)w12767, "traffic.js:61 slats"},
{(const void*)w12992, "traffic.js:470 function"},
{(const void*)w13046, "traffic.js:571 first"},
{(const void*)w13078, "traffic.js:626 moonrig"},
{(const void*)w13231, "young.js:22 dress5"},
{(const void*)w13340, "street.js:53 rear"},
{(const void*)w13345, "street.js:102 draw"},
{(const void*)w13373, "street.js:357 dash"},
{(const void*)w13411, "icons.js:25 vent4"},
{(const void*)w13423, "icons.js:105 dash"},
{(const void*)f13651, "hoods.js:80 q2"},
{(const void*)w13686, "maker.js:14 constructor"},
{(const void*)w13791, "view.js:16 spot"},
{(const void*)w13873, "clocks.js:35 heat"},
{(const void*)w13892, "clocks.js:100 on"},
{(const void*)w14106, "cab.js:5 function"},
{(const void*)f14148, "glass.js:19 all6"},
{(const void*)w14181, "shopthings.js:1 basket"},
{(const void*)w14204, "shopthings.js:1 gears"},
{(const void*)w14227, "shopthings.js:1 television"},
{(const void*)w14303, "shopthings.js:114 wallfan"},
{(const void*)w14360, "shopwrecks.js:67 function"},
{(const void*)f14496, "scene.js:356 T4"},
{(const void*)w14655, "strip.js:13 setCar"},
{(const void*)w14822, "crowd.js:164 tick"},
{(const void*)w14826, "crowd.js:195 chatter"},
{(const void*)w14832, "crowd.js:213 play"},
{(const void*)w15099, "surroundlife.js:209 function"},
{(const void*)w15119, "surroundlife.js:212 function"},
{(const void*)w15128, "surround.js:41 function"},
{(const void*)w15141, "surround.js:54 function"},
{(const void*)w15188, "surround.js:103 function"},
{(const void*)w15198, "surround.js:114 function"},
{(const void*)w15271, "surround.js:185 sees"},
{(const void*)w15442, "station.js:213 stop"},
{(const void*)w15513, "announcer.js:54 say"},
{(const void*)w15670, "roadfeel.js:4 clamp24"},
{(const void*)w15705, "tour.js:55 function"},
{(const void*)w15773, "pad.js:15 clamp26"},
{(const void*)w15866, "career.js:192 has6"},
{(const void*)w15897, "career.js:254 isRival"},
{(const void*)w16015, "career.js:462 ok"},
{(const void*)w16262, "career.js:925 function"},
{(const void*)w16426, "shoprudy.js:73 function"},
{(const void*)w16554, "shopollie.js:5 on4"},
{(const void*)w16570, "shopollie.js:39 under7"},
{(const void*)w16605, "shopollie.js:103 function"},
{(const void*)w16631, "shopollie.js:116 blockAt"},
{(const void*)w16661, "shopollie.js:178 at"},
{(const void*)w16727, "shophome.js:1 rest"},
{(const void*)w16772, "shopdrive.js:62 function"},
{(const void*)w16774, "shopdrive.js:63 function"},
{(const void*)w16778, "shopdrive.js:65 function"},
{(const void*)w16820, "shophome.js:37 helmet"},
{(const void*)w16972, "shopshed.js:69 function"},
{(const void*)w16991, "shopshed.js:94 function"},
{(const void*)w17076, "shopacts.js:169 function"},
{(const void*)w17113, "shoplife.js:23 function"},
{(const void*)w17139, "shoplife.js:30 function"},
{(const void*)w17146, "shoplife.js:32 function"},
{(const void*)w17148, "shoplife.js:32 at"},
{(const void*)w17486, "shopdeal.js:58 spot4"},
{(const void*)w17533, "shopbig.js:62 play"},
{(const void*)w17728, "firstevening.js:143 function"},
{(const void*)w17826, "tin.js:91 function"},
{(const void*)w18046, "weekcard.js:151 function"},
{(const void*)w18059, "weekcard.js:165 cousin"},
{(const void*)w18080, "weekcard.js:175 function"},
{(const void*)w18089, "weekcard.js:182 function"},
{(const void*)w18137, "careerview.js:68 function"},
{(const void*)w18151, "careerview.js:81 goto"},
{(const void*)w18167, "careerview.js:110 function"},
{(const void*)f18187, "careerview.js:138 look7"},
{(const void*)w18196, "careerview.js:145 words"},
{(const void*)w18337, "main.js:121 function"},
{(const void*)w18468, "main.js:298 function"},
{(const void*)w18497, "main.js:323 function"},
{(const void*)w18542, "main.js:360 function"},
{(const void*)w18634, "main.js:429 function"},
{(const void*)endOf55, nullptr}};
extern const size_t PLACED55 = sizeof PLACES55 / sizeof(Place);
