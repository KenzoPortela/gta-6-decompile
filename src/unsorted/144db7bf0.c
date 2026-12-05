#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144db7bf0.h"
#include "unsorted/140001000.h"
#include "unsorted/1400580d0.h"
#include "unsorted/14005ae10.h"
#include "unsorted/14006afe0.h"
#include "unsorted/140358c00.h"
#include "unsorted/140bc7ad0.h"
#include "unsorted/140bdb960.h"
#include "unsorted/14337c4d0.h"
#include "unsorted/143649be0.h"
#include "unsorted/1455db8cc.h"

uint64_t sub_144db7bf0(struct s_144db7bf0_0 *a1, void *a2, uint32_t a3, uint8_t a4, uint64_t a5)
{
    struct s_144db7bf0_32 *v1;
    float v2, v4, v24, v31, v32, v35, v36;
    int32_t v3;
    uint128_t v5, v6, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v25,
        v26, v27, v28, v29, v30, v33, v34, v37, v38, v39, v40, v41, v42, v43, v44, v45, v46, v47;
    struct s_144db7bf0_33 *v7;
    uint32_t v48, v49;
    bool v50;
    uint64_t v51, v52, v53;
    uint16_t local_bb;
    uint8_t local_b9;
    uint128_t local_b8;
    uint128_t local_a8;

    v1 = (struct s_144db7bf0_32 *)sub_144db8000(a1);
    v2 = v1->f0x110_f32;
    if (v2 == 0.0f) {
        return (uint64_t)v1;
    }
    v1 = (struct s_144db7bf0_32 *)sub_144db8060();
    if ((uint8_t)(uint64_t)v1 == 0) {
        return (uint64_t)v1;
    }
    v3 = (a3 >> 16) & 0xff;
    v4 = *(float_u *)&g_14ab49264 * 0.003921569f;
    v5 = v_shuffle32x4(v_fmul32x4(v_shuffle32x4(v_fmul32x4(v_shuffle32x4((uint128_t)as_u32(v4), (uint128_t)as_u32(v4), 0, 0, 0, 0), v_sitof32x4(v_zext8to32x4((uint32_t)insert128((uint128_t)a3, (uint8_t)(a3 >> 8), 8, 8)))), (uint128_t)as_u32(v4 * (float)v3), 0, 1, 4, 3), u128(0x3d93a92a, 0x3f3724743e59999a)), 0, 0, 1, 2, 7);
    v6 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
    if (0.001f >= as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7)))) {
        return (uint32_t)v3;
    }
    v7 = (struct s_144db7bf0_33 *)a5;
    v8 = *(uint128_u *)((void *)v7 + 4);
    v9 = v7->f0x0_32;
    v1 = (struct s_144db7bf0_32 *)sub_144db8100(v7, &local_a8, &local_b8);
    v10 = local_b8;
    v11 = local_a8;
    v12 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v11, v11, 2, 0, 5, 7)), v_shuffle32x4(v10, v10, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v11, v11, 1, 2, 4, 7), v_shuffle32x4(v10, v10, 2, 0, 5, 7)));
    v13 = v_shuffle32x4(v_fmul32x4(v12, v12), 0, 0, 1, 2, 7);
    v14 = v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7));
    v15 = v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7));
    v16 = rsqrtps(v15);
    v17 = v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fadd32x4(v11, v10), v_shuffle32x4(v_shuffle32x4(insert128(v9, (uint64_t)v8, 64, 64), v8, 0, 2, 5, 7), v9, 0, 1, 2, 4));
    v18 = *(uint128_t *)a2;
    v19 = v_fsub32x4(v18, v17);
    v20 = v_shuffle32x4(v_fmul32x4(v19, v19), 0, 0, 1, 2, 7);
    v21 = v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7));
    v22 = v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7));
    v23 = rsqrtps(v22);
    v24 = as_f32((uint32_t)v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v22) & (uint32_t)v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v23, v23), v22), u128(0x3f0000003f000000, 0x3f0000003f000000)), v23, v23), v22));
    v25 = v_shuffle32x4((uint128_t)as_u32(v24), (uint128_t)as_u32(v24), 0, 0, 0, 0);
    v26 = rcpps(v25);
    v27 = v_shuffle32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v26, v25, u128(0xbf800000bf800000, 0xbf800000bf800000)), v26, v_fneg32x4(v26)), v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v16, v16), v15), u128(0x3f0000003f000000, 0x3f0000003f000000))), v16, v_fneg32x4(v16)), v_fmul32x4(v19, v12))), 0, 0, 1, 2, 7);
    v28 = v_fadd32x4(v_shuffle32x4(v27, v27, 0, 2, 4, 6), v_shuffle32x4(v27, v27, 1, 3, 5, 7));
    if (0.0f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v28, v28, 0, 2, 4, 6), v_shuffle32x4(v28, v28, 1, 3, 5, 7)))) {
        return (uint64_t)v1;
    }
    v29 = v_shuffle32x4(v_fmul32x4(v11, v11), 0, 0, 1, 2, 7);
    v30 = v_fadd32x4(v_shuffle32x4(v29, v29, 0, 2, 4, 6), v_shuffle32x4(v29, v29, 1, 3, 5, 7));
    v31 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v30, v30, 0, 2, 4, 6), v_shuffle32x4(v30, v30, 1, 3, 5, 7)));
    v32 = as_f32(rsqrtss(as_u32(v31)));
    if (0.0001f >= as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v31) & as_u32(f32_fma(f32_fma(-0.5f, v31 * (v32 * v32), 0.5f), v32, v32) * v31)) || (v33 = v_shuffle32x4(v_fmul32x4(v10, v10), 0, 0, 1, 2, 7), v34 = v_fadd32x4(v_shuffle32x4(v33, v33, 0, 2, 4, 6), v_shuffle32x4(v33, v33, 1, 3, 5, 7)), v35 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v34, v34, 0, 2, 4, 6), v_shuffle32x4(v34, v34, 1, 3, 5, 7))), v36 = as_f32(rsqrtss(as_u32(v35))), 0.0001f >= as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v35) & as_u32(v35 * f32_fma(f32_fma(v36 * v36 * v35, -0.5f, 0.5f), v36, v36))))) {
        return (uint64_t)v1;
    }
    v37 = v_fsub32x4(v17, v18);
    __unknown("unlifted vcvtps2ph",   v11,   &v38);
    __unknown("unlifted vcvtps2ph",   v37,   &v39);
    __unknown("unlifted vcvtps2ph",   v_shuffle32x4(v37, v37, 1, 1, 3, 3),   &v40);
    __unknown("unlifted vcvtps2ph",   v_shuffle64x2(v37, v37, 1, 2),   &v41);
    __unknown("unlifted vcvtps2ph",   insert128(0x3f000000, as_u32(f32_fma(f32_min_x86(v24 / v2, 1.0f), 0.5f, 0.5f)), 0, 32),   &v42);
    __unknown("unlifted vcvtps2ph",   v_shuffle32x4(v11, v11, 1, 1, 3, 3),   &v43);
    __unknown("unlifted vcvtps2ph",   v_shuffle64x2(v11, v11, 1, 2),   &v44);
    __unknown("unlifted vcvtps2ph",   v10,   &v45);
    __unknown("unlifted vcvtps2ph",   v_shuffle32x4(v10, v10, 2, 1, 7, 7),   &v46);
    __unknown("unlifted vcvtps2ph",   v_shuffle32x4(v10, v10, 1, 1, 3, 3),   &v47);
    v48 = a1->f0x120_32;
    v1 = (struct s_144db7bf0_32 *)(uint64_t)a1->f0x124_32;
    for (;;) {
        if ((uint32_t)(uint64_t)v1 == v48) {
            return (uint64_t)v1;
        }
        v49 = a1->f0x124_32;
        v50 = (uint32_t)(uint64_t)v1 == v49;
        a1->f0x124_32 = v50 ? (uint32_t)((uint64_t)v1 + 1) : v49;
        v51 = v50 ? (uint64_t)v1 : (uint64_t)v49;
        if ((uint32_t)(uint64_t)v1 != v49) {
            v1 = (struct s_144db7bf0_32 *)v51;
        } else {
            break;
        }
    }
    v52 = (uint32_t)v51;
    v53 = a1->f0x128_64 + v52 * 24;
    *(uint128_u *)v53 = v_shlv64x2(v_zext16to64x2((uint32_t)v_shuffle16x8(v41, v45, 0, 8, 1, 9, 2, 10, 3, 11)), u128(0x30, 0x20)) | pshufb(v_shuffle16x8(v40, v43, 0, 8, 1, 9, 2, 10, 3, 11), u128(0x8080808003028080, 0x8080808001008080)) | v_zext16to64x2((uint32_t)v_shuffle16x8(v39, v38, 0, 8, 1, 9, 2, 10, 3, 11)) | v_shlv64x2(v_zext16to64x2((uint32_t)v_shuffle16x8(v42, v44, 0, 8, 1, 9, 2, 10, 3, 11)), u128(0x20, 0x30));
    *(uint32_u *)(v53 + 16) = ((uint32_t)v46 << 16) | (uint16_t)v47;
    *(uint8_t *)(v53 + 20) = a4;
    *(uint16_u *)(v53 + 21) = local_bb;
    *(uint8_t *)(v53 + 23) = local_b9;
    return v52 * 3;
}

void *sub_144db8000(void *a1)
{
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    return (void *)((*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4824) & 6) != 0 ? (uint64_t)a1 + 688 : (uint64_t)a1 + 320);
}

int8_t sub_144db8060(void)
{
    uint128_t v1;
    float v2;
    uint8_t v3;

    v1 = v_fmul32x4(v_sitof32x4((uint128_t)*(uint64_u *)&g_14ab5cdd8), 0x3495217d3991a2b4);
    v2 = (f32_fma((float)*(int32_u *)&g_14ab5cdd4, 0.016666668f, (float)*(int32_u *)&g_14ab5cdd0) + as_f32((uint32_t)v1) + as_f32((uint32_t)v_shuffle32x4(v1, v1, 1, 1, 3, 3))) * 0.041666668f;
    if (v2 >= as_f32((uint32_t)sub_144db80e0())) {
        v3 = 1;
    } else {
        v3 = as_f32((uint32_t)sub_144db80f0()) > v2;
    }
    return v3;
}

float sub_144db80e0(void)
{
    return *(float_u *)&g_148617fcc;
}

float sub_144db80f0(void)
{
    return *(float_u *)&g_148617fc4;
}

int32_t sub_144db8100(struct s_144db8100_0 *a1, void *a2, void *a3)
{
    uint32_t v1, v2, v3, v4;
    uint128_t v5, v6;

    v1 = a1->f0xc_32;
    v2 = a1->f0x10_32;
    v3 = a1->f0x14_32;
    v4 = v1 >> 16;
    __unknown("unlifted vcvtph2ps",   pshufb(insert128(insert128((uint128_t)v1, v4, 32, 32), v2, 64, 32), u128(0xf0e0d0c0b0a0908, 0x100090805040100)),   &v5);
    *(uint128_t *)a2 = v5;
    __unknown("unlifted vcvtph2ps",   pshufb(insert128(insert128((uint128_t)(v2 >> 16), v3, 32, 32), v3 >> 16, 64, 32), u128(0xf0e0d0c0b0a0908, 0x100090805040100)),   &v6);
    *(uint128_t *)a3 = v6;
    return v4;
}
