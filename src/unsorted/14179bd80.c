#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14179bd80.h"
#include "unsorted/140001000.h"
#include "unsorted/14016a240.h"
#include "unsorted/14053c8a0.h"
#include "unsorted/140f6c8d0.h"
#include "unsorted/1415dd550.h"
#include "unsorted/144f2aa50.h"
#include "unsorted/1451fccf0.h"
#include "unsorted/1455db8cc.h"

void sub_14179bd80(struct s_14179bd80_0 *a1)
{
    uint32_t v1, v26, v29, v31, v36, v37, v38, v39;
    float v2, v3, v11, v16, v17, v18, v19, v21, v22, v27, v34;
    int32_t v4, v12;
    void *v5, *v7;
    uint128_t v6, v8, v9, v14, v15, v28, v32;
    uint8_t v10, v20, v30, v33;
    uint64_t v13, v23;
    bool v24, v25, v35;
    uint32_t local_bc;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;

    if (*(uint8_t *)&g_14ab83e80 != 1) {
        return;
    }
    v1 = a1->f0x34_32;
    if ((v1 & 0xfffffffe) == 3600) {
        return;
    }
    v2 = a1->f0x1c_f32;
    v3 = *(float_u *)&g_14ab83e98;
    if (v1 == 1600 && v3 >= v2) {
        return;
    }
    v4 = a1->f0x64_32 + *(uint32_u *)&g_14abbef50;
    a1->f0x64_32 = v4;
    v5 = (void *)a1 + 64;
    v6 = *(uint128_t *)v5;
    v7 = (void *)a1 + 80;
    v8 = *(uint128_t *)v7;
    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v8, v6)) & 7) == 0) {
        return;
    }
    v9 = v_fsub32x4(v8, v6);
    v10 = a1->f0x2e_8;
    v11 = a1->f0xfc_f32;
    v12 = *(uint32_u *)&g_14ab83e9c;
    v13 = (uint32_t)v10 ^ 1;
    v14 = v_shuffle32x4(v_fmul32x4(v9, v9), 0, 0, 1, 2, 7);
    v15 = v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7));
    v16 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7)));
    v17 = as_f32(rsqrtss(as_u32(v16)));
    v18 = as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v16) & as_u32(f32_fma(f32_fma(v17 * v17 * v16, -0.5f, 0.5f), v17, v17) * v16));
    v19 = v11 * *(float_u *)(g_14ab83e8c + (v13 << 2));
    v20 = a1->f0x2d_8;
    if (((v4 > v12) & v20 & (v18 > 0.001f)) == 1 && *(uint8_t *)&g_14ab83e81 == 1) {
        v21 = (float)(v4 - 500) * 0.002f;
        v22 = f32_fma(as_f32((uint32_t)~(int32_t)-(int32_t)(v21 < 0.0f) & as_u32(f32_min_x86(1.0f, v21))), 0.01f - v19, v19);
    } else {
        v22 = v19;
    }
    if (((v4 < v12) | !(v18 >= v22)) != 0) {
        return;
    }
    v23 = (uint32_t)(v3 >= v2) << 3;
    v24 = v1 == 400;
    v25 = v20 != 0;
    v26 = v10 == 0 ? (v25 ? (uint32_t)*(uint8_t *)&g_14ab83e83 ^ 1 : 1) : 0;
    v27 = *(float_u *)(v10 != 0 ? (v24 ? v23 + 200 : 204) + (uint64_t)&g_14ab83dd8 : (v24 ? v23 | 0xd4 : 216) + (uint64_t)&g_14ab83dd8);
    if (v27 > 0.0f) {
        v28 = a1->f0x108_64;
        v29 = a1->f0x24_32;
        v30 = *(uint8_t *)&g_14ab83e82 & v20;
        v31 = *(uint32_u *)(v25 ? (uint64_t)&g_14ab83e88 : (uint64_t)&g_14ab83e84);
        v32 = a1->f0x118_64;
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v33 = a1->f0x2d_8;
            v34 = a1->f0xfc_f32;
        } else {
            v33 = v20;
            v34 = v11;
        }
        v35 = (v33 & 1) != 0;
        local_bc = a1->f0x8_32;
        v36 = *(uint32_u *)(v35 ? (uint64_t)&g_14ab83e6c : (uint64_t)&g_14ab83e64);
        v37 = a1->f0x100_32;
        v38 = a1->f0x104_32;
        v39 = *(uint32_u *)(v35 ? (uint64_t)&g_14ab83e68 : (uint64_t)&g_14ab83e60);
        local_98 = v_shuffle32x4(v28, v28, 0, 1, 4, 4);
        local_a8 = v_shuffle32x4(v32, v32, 0, 1, 4, 4);
        local_b8 = *(uint128_t *)v5;
        sub_14179c170(v26, *(uint32_u *)&g_14ab83e94, v27, &local_b8, &local_a8, &local_98, v34, v37, v38, v39, v36, v30, v11, &local_bc, v29, v31, 0);
        a1->f0x64_32 = 0;
        *(uint128_t *)v7 = *(uint128_t *)v5;
    }
    return;
}

int32_t sub_14179c170(uint32_t a1, float a2, float a3, void *a4, uint64_t a5, uint64_t a6, uint32_t a7, uint32_t a8, uint32_t a9, uint32_t a10, uint32_t a11, uint8_t a12, uint32_t a13, uint64_t a14, uint32_t a15, uint32_t a16, uint8_t a17)
{
    uint128_t v1, v2, v21;
    uint64_t v3;
    uint16_t v4;
    float v5, v24, v25;
    void *v6, *v11, *v13, *v18, *v20, *v22, *v23;
    uint32_t v7, v8, v9, v10, v12, v14, v15, v17, v26;
    uint8_t v16, v19;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;

    sub_144f2b0e0(&local_78);
    sub_1451fccf0(&local_88);
    v1 = local_78;
    v2 = *(uint128_t *)a4;
    local_a8 = local_88;
    local_98 = v1;
    local_b8 = v2;
    v3 = sub_140f710f0(&local_98, &local_a8, &local_b8);
    if ((uint8_t)v3 != 0) {
        return v3;
    }
    v4 = *(uint16_u *)&g_14ab83e58;
    if (v4 >= *(uint16_u *)&g_14ab83e5a) {
        return v3;
    }
    v5 = a3 * 1000.0f;
    v6 = *(ptr_u *)&g_14ab83e50;
    v7 = a11;
    v8 = a10;
    v9 = a8;
    v10 = a7;
    v11 = (void *)a6;
    v12 = a15;
    v13 = (void *)a5;
    v14 = a16;
    v15 = a9;
    v16 = a17;
    v17 = a13;
    v18 = (void *)a14;
    v19 = a12;
    *(uint16_u *)&g_14ab83e58 = v4 + 1;
    v20 = v6 + ((uint32_t)v4 << 7);
    *(uint32_u *)(v20 + 88) = a1;
    *(float_u *)(v20 + 92) = v5;
    *(float_u *)(v20 + 96) = v5;
    v21 = *(uint128_t *)a4;
    *(uint64_u *)v20 = v21;
    *(uint32_u *)(v20 + 8) = (uint32_t)(v21 >> 64);
    *(uint64_u *)(v20 + 12) = *(uint64_u *)v11;
    *(uint32_u *)(v20 + 20) = v10;
    *(uint32_u *)(v20 + 24) = v9;
    *(uint32_u *)(v20 + 44) = v8;
    *(uint32_u *)(v20 + 48) = v7;
    v22 = v20 + 32;
    *(uint64_u *)v22 = *(uint64_u *)v13;
    *(uint32_u *)(v20 + 52) = v12;
    *(uint32_u *)(v20 + 40) = v10;
    *(uint64_u *)v22 = *(uint64_u *)v13;
    v23 = v20 + 56;
    *(uint32_u *)v23 = (*(uint32_u *)v23 & 0xfffffff0) + (uint64_t)v16 + 4;
    *(uint32_u *)(v20 + 104) = v15;
    *(uint32_u *)(v20 + 108) = 0;
    *(uint32_u *)(v20 + 112) = v14;
    *(uint32_u *)(v20 + 100) = v15;
    if (a1 != 1) {
        v24 = 1.0f;
        v25 = 0.0f;
    } else if (a2 != 0.0f) {
        v24 = a2 * 1000.0f;
        v25 = v24;
        v15 = 0;
    } else {
        v24 = 1.0f;
        v25 = 0.0f;
    }
    *(float_u *)(v20 + 116) = v24;
    *(float_u *)(v20 + 120) = v25;
    *(uint32_u *)(v20 + 28) = v15;
    *(uint8_t *)(v20 + 80) = v19;
    v26 = *(uint32_u *)v18;
    *(uint32_u *)(v20 + 76) = v26;
    *(uint32_u *)(v20 + 72) = v17;
    return (uint64_t)v26;
}
