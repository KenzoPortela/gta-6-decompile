#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142515ba0.h"
#include "unsorted/140001000.h"
#include "unsorted/14002eb40.h"
#include "unsorted/14003ef50.h"
#include "unsorted/140066af0.h"
#include "unsorted/1400c8190.h"
#include "unsorted/1400fabc0.h"
#include "unsorted/1401648f0.h"
#include "unsorted/14115c8f0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144e404f0.h"
#include "unsorted/144e510e0.h"
#include "unsorted/144e71130.h"
#include "unsorted/144ec6510.h"
#include "unsorted/144f65500.h"
#include "unsorted/144f67c80.h"
#include "unsorted/144f97130.h"
#include "unsorted/144feb6a0.h"
#include "unsorted/1450bb4a0.h"
#include "unsorted/1451adff0.h"
#include "unsorted/145254e50.h"
#include "unsorted/14540ca30.h"

void sub_142515ba0(struct s_142515ba0_0 *a1, uint64_t a2, uint32_t a3)
{
    uint8_t v1, v2, v7, v8;
    int32_t v3;
    struct s_142515ba0_0 *v4;
    uint64_t v5, v6;
    uint128_t local_28;

    v1 = a1->f0xa4_8;
    v2 = v1;
    if ((v1 & 8) == 0) {
        return;
    }
    v3 = a1->f0x80_32;
    if (v3 >= 1) {
        v4 = a1;
        v5 = v3;
        for (;;) {
            if (v4->f0x10_8 == 0) break;
            if (v5 == 1) goto L_b8;
            v4 = (void *)v4 + 32;
            v5 = v5 - 1;
        }
        local_28 = *(uint128_t *)v4;
        v6 = sub_142516440(&local_28, __noarg, a3);
        v7 = a1->f0xa4_8;
        if ((uint8_t)v6 != 0) {
            v4->f0x10_16 = 257;
            v8 = (v7 & 0xa3) | 0x54;
            a1->f0xa4_8 = v8;
            return;
        }
        v2 = v7;
    }
L_b8:
    if ((v2 & 0x10) == 0) {
        if (*(uint32_u *)&g_14abbef44 - a1->f0xa0_32 >= 5) {
            v8 = v2 | 0x10;
            a1->f0xa4_8 = v8;
        }
    }
    return;
}

void sub_142515c30(struct s_142515c30_0 *a1, struct s_142515c30_1 *a2)
{
    uint32_t v1, v8, v29;
    v256_t v2, v3, v4, v5, v6, v7;
    void *v9, *v18, *v23, *v27;
    uint64_t v10, v11, v12, v13, v15, v24, v26, v30, v32, v41;
    uint16_t v14;
    struct s_142515c30_37 *v16, *v17;
    uint8_t v19, v40;
    uint128_t v20, v21, v22, v33, v34, v35, v36, v37;
    int32_t v25;
    struct s_142515c30_34 *v28;
    struct s_142515c30_36 *v31;
    float v38;
    struct s_144e40a00_0 *v39;
    uint8_t local_e68[37];
    uint128_t local_e38;
    uint128_t local_e28;
    uint128_t local_e18;
    uint128_t local_e08;
    uint8_t local_df8[40];
    uint8_t local_dd0[1133];
    uint8_t local_958[400];
    uint8_t local_7c8[572];
    uint8_t local_588[40];
    uint8_t local_560[1224];

    if ((a1->f0xa4_8 & 4) == 0) {
        return;
    }
    *(uint64_u *)&local_e68[16] = 0;
    *(uint128_t *)local_e68 = 0;
    *(uint64_u *)&local_e68[24] = 0x20ffffffff;
    *(uint32_u *)&local_e68[32] = 0;
    *(uint32_u *)&local_958[368] = 0;
    *(uint128_u *)&local_958[376] = 0;
    *(ptr_u *)&local_958[392] = local_7c8;
    *(uint32_u *)&local_958[384] = 6;
    *(uint64_u *)&local_7c8[48] = 128;
    *(uint8_t *)&local_e68[36] = 0;
    *(uint32_u *)&local_7c8[568] = 0;
    sub_1451ae520(local_588);
    if (*(uint8_t *)(*(uint64_u *)local_588 + 30) != 3) {
        memcpy(local_df8, local_588, 1264);
    } else {
        v1 = *(uint32_u *)&local_588[36];
        *(v256_u *)local_df8 = *(v256_u *)local_588;
        *(uint64_u *)&local_df8[32] = 256;
        if (v1 != 0) {
            if (v1 >= 257) {
                *(uint32_u *)&local_df8[32] = v1;
            }
            memcpy(local_dd0, local_560, (uint64_t)v1 << 2);
            *(uint32_u *)&local_df8[36] = v1;
        }
        v2 = *(v256_u *)&local_560[1024];
        v3 = *(v256_u *)&local_560[1101];
        v4 = *(v256_u *)&local_560[1088];
        *(v256_u *)&local_dd0[1056] = *(v256_u *)&local_560[1056];
        v5 = *(v256_u *)&local_560[1144];
        *(v256_u *)&local_dd0[1101] = v3;
        *(v256_u *)&local_dd0[1088] = v4;
        *(v256_u *)&local_dd0[1024] = v2;
        v6 = *(v256_u *)&local_560[1176];
        *(v256_u *)local_958 = v5;
        v7 = *(v256_u *)&local_560[1192];
        *(v256_u *)&local_958[32] = v6;
        *(v256_u *)&local_958[48] = v7;
    }
    *(ptr_u *)local_df8 = local_958;
    sub_14115f110(a2, local_df8, 0);
    v8 = *(uint32_u *)&local_e68[32];
    *(ptr_u *)&local_958[376] = local_e68;
    if (v8 == 3) {
        sub_144e71130(*(uint32_u *)&local_e68[24]);
        *(uint16_u *)&local_e68[30] = 0;
        *(uint32_u *)&local_e68[32] = 0;
        v9 = *(ptr_u *)local_e68;
        if (v9 == NULL) goto L_b46;
        memset(v9, 0, (uint32_t)*(uint16_u *)&local_e68[28] << 6);
        if (*(uint16_u *)&local_e68[28] != 0) {
            v10 = 0;
            v11 = 42;
            do {
                v10 = v10 + 1;
                v12 = *(uint64_u *)local_e68 + v11;
                *(uint64_u *)(v12 - 10) = 0xffffffff00000000;
                *(uint8_t *)v12 = 0;
                *(uint16_u *)(v12 - 2) = 0xffff;
                v11 = v11 + 64;
            } while (v10 < *(uint16_u *)&local_e68[28]);
        }
    }
    v13 = *(uint64_u *)local_e68;
    if (v13 == 0) {
    L_b46:
        sub_144ec6720();
        v14 = *(uint16_u *)&local_e68[28];
        v15 = (uint32_t)v14 << 6;
        v16 = (struct s_142515c30_37 *)sub_144f97130(v15);
        if (v14 != 0 && v16 != NULL) {
            v17 = v16;
            do {
                *(v256_u *)((void *)v17 + 16) = v256(0, 0, 0, 0);
                *(v256_u *)v17 = v256(0, 0, 0, 0);
                v17->f0x20_64 = 0xffffffff00000000;
                v17->f0x28_16 = 0xffff;
                v17 = (void *)v17 + 64;
            } while ((uint64_t)v17 != (uint64_t)v16 + v15);
        }
        *(ptr_u *)local_e68 = v16;
        sub_144ec6670();
        *(uint8_t *)&local_e68[36] = 1;
        v13 = *(uint64_u *)local_e68;
    }
    sub_144f65500(*(uint64_u *)local_df8, v13, *(uint16_u *)&local_e68[28], 0);
    *(ptr_u *)(*(uint64_u *)local_df8 + 16) = local_e68;
    *(uint64_u *)&local_dd0[1096] = *(uint64_u *)&local_dd0[1096] | 0x800000000004;
    v18 = (void *)a2->f0x170_64;
    v19 = a1->f0xa4_8;
    v20 = *(uint128_t *)v18;
    if ((v19 & 2) != 0) {
        a1->f0xa4_8 = v19 & 0xfd;
        *(uint128_t *)((void *)a1 + 144) = v20;
        v21 = v20;
        v18 = (void *)a2->f0x170_64;
    } else {
        v21 = *(uint128_t *)((void *)a1 + 144);
    }
    v22 = v_fadd32x4(v21, *(uint128_u *)(v18 + 32));
    v23 = (void *)sub_144febb80(local_df8);
    local_e28 = v22;
    local_e18 = v20;
    sub_1451ae4b0(v23, &local_e18, &local_e28);
    sub_1400d0610(local_df8, 0);
    if (*(uint16_u *)&local_e68[30] != 0) {
        v24 = 0;
        v25 = 0;
        for (;;) {
            v26 = *(uint64_u *)local_e68 + ((uint64_t)(uint32_t)v24 << 6);
            v27 = (void *)(v26 + 32);
            v28 = (struct s_142515c30_34 *)sub_14540d1f0(*(uint32_u *)v27);
            if (v28 == NULL) {
                v29 = *(uint32_u *)v27;
                v30 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v29 << 4);
                if (*(uint16_u *)(v30 + 8) != (uint16_t)(v29 >> 16)) goto continue_b30;
                v31 = *(ptr_u *)v30;
                if (v31 == NULL) goto continue_b30;
                v32 = v31->f0xf8_64;
                if ((v32 & 0x4200e1934c2) != 0) {
                    if (v25 > 0) break;
                    a1->f0xa4_8 = a1->f0xa4_8 & 0xfe;
                    local_e08 = *(uint128_t *)v26;
                    sub_142516270(a1, &local_e08);
                    break;
                }
                if ((v32 & 0x800000000000) == 0 || (a1->f0xa4_8 & 0x40) != 0) goto continue_b30;
                v33 = *(uint128_t *)v26;
                v34 = v_fsub32x4(*(uint128_t *)((void *)a1 + 144), v33);
                v35 = v_shuffle32x4(v_fmul32x4(v34, v34), 0, 0, 1, 2, 7);
                v36 = v_fadd32x4(v_shuffle32x4(v35, v35, 0, 2, 4, 6), v_shuffle32x4(v35, v35, 1, 3, 5, 7));
                v37 = v_fadd32x4(v_shuffle32x4(v36, v36, 0, 2, 4, 6), v_shuffle32x4(v36, v36, 1, 3, 5, 7));
                v38 = as_f32(rsqrtss((uint32_t)v37));
                if (70.0f > as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v37)), 0, 32) & insert128(v37, as_u32(f32_fma(f32_fma(-0.5f, v38 * v38 * as_f32((uint32_t)v37), 0.5f), v38, v38) * as_f32((uint32_t)v37)), 0, 32)))) goto continue_b30;
                local_e38 = v33;
                if ((uint8_t)sub_142516320(a1, &local_e38) == 0) goto continue_b30;
                if (a1->f0x80_32 == 4) break;
                if (v25 > 0) break;
                v25 = v25 + 1;
            } else {
                if (v25 > 0) break;
                v39 = (struct s_144e40a00_0 *)sub_1450bb780(v28->f0x9c_32);
                if (v39 == NULL) goto continue_b30;
                sub_144e40a00(v39, local_588);
                if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)local_588)) & 7) == 0) {
                    a1->f0xa4_8 = a1->f0xa4_8 & 0xfe;
                    break;
                }
            }
        continue_b30:
            v24 = v24 + 1;
            if (v24 == *(uint16_u *)&local_e68[30]) break;
        }
    }
    v40 = a1->f0xa4_8;
    if ((v40 & 8) == 0) {
        a1->f0xa4_8 = (v40 & 0xe6) | 0x10;
    }
    *(uint64_u *)&local_7c8[48] = 128;
    *(uint32_u *)&local_958[388] = 0;
    v41 = *(uint64_u *)&local_958[392];
    if ((uint64_t)local_7c8 != v41 && v41 != 0) {
        sub_144d9c130(v41);
    }
    *(uint32_u *)&local_958[384] = 6;
    *(uint64_u *)&local_958[392] = 0;
    sub_144f67c80(local_df8);
    sub_144e510e0(local_e68);
    return;
}

void sub_142516270(struct s_142516270_0 *a1, void *a2)
{
    int32_t v1;
    uint64_t v2;
    uint128_t v3, v4, v5, v6;
    float v7, v8;
    void *v9;

    v1 = a1->f0x80_32;
    if (v1 >= 1) {
        v2 = 0;
        do {
            *(uint16_u *)((void *)a1 + v2 + 16) = 1;
            v2 = v2 + 32;
        } while ((uint64_t)((int64_t)v1 << 5) != v2);
    }
    v3 = *(uint128_t *)a2;
    v4 = v_fsub32x4(*(uint128_t *)((void *)a1 + 144), v3);
    v5 = v_shuffle32x4(v_fmul32x4(v4, v4), 0, 0, 1, 2, 7);
    v6 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
    v7 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7)));
    v8 = as_f32(rsqrtss(as_u32(v7)));
    if (as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v7) & as_u32(f32_fma(f32_fma(v8 * v8 * v7, -0.5f, 0.5f), v8, v8) * v7)) >= 80.0f) {
        a1->f0x80_32 = v1 + 1;
        v9 = (void *)a1 + ((int64_t)v1 << 5);
        *(uint128_t *)v9 = v3;
        *(uint16_u *)(v9 + 16) = 257;
        a1->f0xa4_8 = a1->f0xa4_8 | 0x20;
    }
    return;
}

int8_t sub_142516320(struct s_142516320_0 *a1, void *a2)
{
    uint128_t v1, v6, v7, v8;
    int32_t v2;
    uint8_t v3, v12;
    struct s_142516320_0 *v4;
    uint64_t v5;
    float v9, v10;
    void *v11;

    v1 = *(uint128_t *)a2;
    v2 = a1->f0x80_32;
    if (v2 < 1) {
        v3 = 1;
    } else {
        v4 = a1;
        v5 = 1;
        v3 = 0;
        for (;;) {
            v6 = v_fsub32x4(*(uint128_t *)v4, v1);
            v7 = v_shuffle32x4(v_fmul32x4(v6, v6), 0, 0, 1, 2, 7);
            v8 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
            v9 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7)));
            v10 = as_f32(rsqrtss(as_u32(v9)));
            if (10.0f >= as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v9) & as_u32(f32_fma(f32_fma(-0.5f, v10 * v10 * v9, 0.5f), v10, v10) * v9))) {
                return v3 & 1;
            }
            v3 = v5 >= (uint64_t)v2;
            if (v5 != (uint64_t)v2) {
                v4 = (void *)v4 + 32;
                v5 = v5 + 1;
            } else {
                break;
            }
        }
    }
    a1->f0x80_32 = v2 + 1;
    v11 = (void *)a1 + ((int64_t)v2 << 5);
    *(uint128_t *)v11 = v1;
    *(uint16_u *)(v11 + 16) = 0;
    v12 = a1->f0xa4_8 & 0xf3;
    a1->f0xa0_32 = *(uint32_u *)&g_14abbef44;
    a1->f0xa4_8 = v12 | 8;
    return v3 & 1;
}

int8_t sub_142516440(void *a1, uint64_t a2, uint64_t a3)
{
    uint128_t v1, v2;
    uint8_t local_48[32];
    uint8_t local_28[32];

    v1 = *(uint128_t *)a1;
    *(v256_u *)local_28 = v256(0, 0, 0, 0);
    v2 = v_shuffle32x4(v1, 0x41200000, 0, 1, 2, 4);
    *(uint128_t *)local_48 = v_fadd32x4(v2, u128(0xc1200000c1200000, 0xc1200000c1200000));
    *(uint128_t *)&local_48[16] = v_fadd32x4(v2, u128(0x4120000041200000, 0x4120000041200000));
    return sub_145254e50(&g_14aad3e50, local_48, (a3 & 0xffffffffffff0000) | 3, 0, local_28);
}
