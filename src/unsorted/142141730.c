#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142141730.h"
#include "unsorted/140014c20.h"
#include "unsorted/140350610.h"
#include "unsorted/1405ca2f0.h"
#include "unsorted/140c758a0.h"
#include "unsorted/140e146d0.h"
#include "unsorted/140e86880.h"
#include "unsorted/140ed5ec0.h"
#include "unsorted/140f0e8a0.h"
#include "unsorted/140fee590.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144f67c80.h"
#include "unsorted/1453e9f50.h"
#include "unsorted/1454a7a90.h"

void sub_142141730(struct s_142141730_0 *a1, struct s_142141730_1 *a2, float a3, struct s_142141730_3 *a4, uint32_t a5)
{
    float v1, v2, v4;
    uint32_t v3, v5, v35;
    v256_t v6, v7, v8, v9, v10, v11;
    uint8_t v12, v36;
    void *v13, *v15, *v20;
    uint128_t v14, v16, v17, v18, v19, v21, v22, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34;
    int32_t v23;
    uint64_t v37;
    uint128_t local_e78;
    uint128_t local_e68;
    uint128_t local_e58;
    uint128_t local_e48;
    uint128_t local_e38;
    uint8_t local_e28[1280];
    uint8_t local_928[17];
    uint8_t local_908[40];
    uint8_t local_8e0[1133];
    uint8_t local_468[400];
    uint8_t local_2d8[572];

    if (!(a3 >= 1e-6f)) {
        return;
    }
    v1 = as_f32(a5) + -0.011f;
    v2 = f32_fma(a3, -2.0f, v1);
    if (!(v2 > 1e-6f)) {
        return;
    }
    v3 = *(uint32_u *)(a1->f0x10_64 + 88);
    if (v3 == 1) {
        v4 = 1.0f;
    } else {
        v4 = 1.0f / (float)(int64_t)(uint64_t)(v3 - 1);
    }
    *(uint8_t *)&local_928[16] = 5;
    *(uint32_u *)&local_468[368] = 0;
    *(uint128_u *)&local_468[376] = 0;
    *(ptr_u *)&local_468[392] = local_2d8;
    *(uint32_u *)&local_468[384] = 6;
    *(uint64_u *)&local_2d8[48] = 128;
    *(uint32_u *)&local_2d8[568] = 0;
    sub_1405ca410(local_e28);
    if (*(uint8_t *)(*(uint64_u *)local_e28 + 30) != 3) {
        memcpy(local_908, local_e28, 1280);
    } else {
        *(v256_u *)local_908 = *(v256_u *)local_e28;
        v5 = *(uint32_u *)&local_e28[36];
        *(uint64_u *)&local_908[32] = 256;
        if (v5 != 0) {
            if (v5 >= 257) {
                *(uint32_u *)&local_908[32] = v5;
            }
            memcpy(local_8e0, &local_e28[40], (uint64_t)v5 << 2);
            *(uint32_u *)&local_908[36] = v5;
        }
        v6 = *(v256_u *)&local_e28[1064];
        v7 = *(v256_u *)&local_e28[1141];
        v8 = *(v256_u *)&local_e28[1128];
        *(v256_u *)&local_8e0[1056] = *(v256_u *)&local_e28[1096];
        v9 = *(v256_u *)&local_e28[1184];
        *(v256_u *)&local_8e0[1101] = v7;
        *(v256_u *)&local_8e0[1088] = v8;
        *(v256_u *)&local_8e0[1024] = v6;
        v10 = *(v256_u *)&local_e28[1216];
        *(v256_u *)local_468 = v9;
        v11 = *(v256_u *)&local_e28[1248];
        *(v256_u *)&local_468[32] = v10;
        *(v256_u *)&local_468[64] = v11;
    }
    *(uint64_u *)&local_e28[16] = 0;
    *(ptr_u *)local_908 = local_468;
    *(ptr_u *)local_928 = (void *)&g_1466e1950;
    *(uint32_u *)&local_e28[44] = 0;
    *(uint8_t *)&local_e28[48] = 0;
    *(uint64_u *)&local_e28[36] = 0x41200000;
    *(uint64_u *)&local_e28[64] = 0;
    *(uint64_u *)&local_e28[80] = 0;
    sub_1453e9f50();
    *(uint128_t *)&local_e28[96] = *(uint128_t *)&g_1498c13b0;
    sub_1453e9f50();
    *(uint128_t *)&local_e28[112] = *(uint128_t *)&g_1498c13b0;
    *(ptr_u *)local_e28 = (void *)&g_1466e19c8;
    *(uint16_u *)&local_e28[144] = 0;
    *(float_u *)&local_e28[128] = a3;
    v12 = a2->f0x50_8 << 2;
    *(uint64_u *)&local_e28[72] = sub_140f0f390(a1);
    *(uint64_u *)&local_e28[56] = a2->f0x18_64;
    *(uint8_t *)&local_e28[88] = (uint8_t)sub_140f0f500(a1) | v12 | 0x20;
    *(uint64_u *)&local_e28[8] = a2->f0x8_64;
    *(uint64_u *)&local_e28[24] = a2->f0x0_64;
    *(uint32_u *)&local_e28[32] = 1;
    sub_1453e9f50();
    v13 = (void *)a2->f0x20_64;
    v14 = *(uint128_t *)&g_1498c13b0;
    v15 = v13 + 224;
    v16 = *(uint128_t *)v15;
    local_e58 = v_sub16x8(v16, v14);
    v17 = v_shuffle32x4(v_fsub32x4(v16, v14), local_e58, 0, 1, 2, 7);
    v18 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v17, v17, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    if (*(uint32_u *)(a1->f0x10_64 + 88) != 0) {
        v19 = *(uint128_t *)((~(uint8_t)movemask32x4(v_fcmp_ole32x4(v_fmuladd32x4(v_shuffle64x2(v18, v18, 1, 3), 0x4200000042000000, v17) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x358637bd358637bd, 0x358637bd358637bd))) & 7) != 0 ? (uint64_t)v15 : (uint64_t)v13 + 16);
        v20 = (void *)a1 + 464;
        v21 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
        v22 = v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v21), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v21, v21);
        v23 = 0;
        for (;;) {
            v24 = *(uint128_t *)v20;
            v25 = *(uint128_t *)(a2->f0x20_64 + 16);
            v26 = (uint128_t)as_u32(f32_fma(-(v4 * v2), (float)v23, v1));
            v27 = v_shuffle32x4(v26, v26, 0, 0, 0, 0);
            local_e68 = v25;
            v28 = v_shuffle32x4(v_fmuladd32x4(v_fneg32x4(v24), v27, v25), local_e68, 0, 1, 2, 7);
            v29 = v_fround_rtz32x4(v_fmul32x4(v22, v28));
            v30 = v_fmuladd32x4(v_fneg32x4(v27), *(uint128_u *)a4, v19);
            local_e78 = v19;
            v31 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v29));
            v32 = v_shuffle32x4(v30, local_e78, 0, 1, 2, 7);
            *(uint128_t *)&local_e28[96] = v_shuffle32x4(v_shuffle32x4(v28, v_fmuladd32x4(v_fneg32x4(v29), u128(0x4200000042000000, 0x4200000042000000), v28), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v31, v31, 0, 0, 0, 0), v28), 0, 1, 2, 7);
            v33 = v_fround_rtz32x4(v_fmul32x4(v22, v32));
            v34 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v33));
            *(uint128_t *)&local_e28[112] = v_shuffle32x4(v_shuffle32x4(v32, v_fmuladd32x4(v_fneg32x4(v33), u128(0x4200000042000000, 0x4200000042000000), v32), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v34, v34, 0, 0, 0, 0), v32), 0, 1, 2, 7);
            if ((uint8_t)sub_140fef080(local_928, local_e28) == 0) break;
            v35 = v23 + 1;
            if (v35 >= *(uint32_u *)(a1->f0x10_64 + 88)) goto L_b18;
            v23 = v35;
        }
        v36 = a1->f0x21c_8;
        if ((v36 & 4) != 0 || a2->f0x52_8 == 1) {
            local_e38 = *(uint128_t *)a4;
            local_e48 = *(uint128_t *)v20;
            a1->f0x1f4_32 = (uint32_t)sub_1454a7a90(&local_e48, &local_e38);
            a1->f0x1f8_32 = (uint32_t)sub_140c76630(a1->f0x1d8_32, a4->f0x8_32);
            a1->f0x21c_8 = v36 & 0xfe;
        }
    }
L_b18:
    *(ptr_u *)local_928 = (void *)&g_1465b2370;
    *(uint64_u *)&local_2d8[48] = 128;
    *(uint32_u *)&local_468[388] = 0;
    v37 = *(uint64_u *)&local_468[392];
    if ((uint64_t)local_2d8 != v37 && v37 != 0) {
        sub_144d9c130(v37);
    }
    *(uint32_u *)&local_468[384] = 6;
    *(uint64_u *)&local_468[392] = 0;
    sub_144f67c80(local_908);
    return;
}
