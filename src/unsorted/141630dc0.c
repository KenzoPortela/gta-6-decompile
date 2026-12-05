#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141630dc0.h"
#include "unsorted/140007210.h"
#include "unsorted/140037fc0.h"
#include "unsorted/140051d40.h"
#include "unsorted/140064010.h"
#include "unsorted/140072420.h"
#include "unsorted/14031c8d0.h"
#include "unsorted/14034efb0.h"
#include "unsorted/1404b2e80.h"
#include "unsorted/1408e1390.h"
#include "unsorted/140ef3bf0.h"
#include "unsorted/140ef42e0.h"
#include "unsorted/1416312f0.h"
#include "unsorted/144dd12a0.h"
#include "unsorted/144edb0d0.h"
#include "unsorted/1451d81f0.h"
#include "unsorted/1452bc290.h"
#include "unsorted/1452bc2a0.h"
#include "unsorted/1452bc2b0.h"

void sub_141630dc0(void *a1, struct s_141630dc0_1 *a2)
{
    uint128_t xmm6;
    void *v1, *v7, *v8;
    uint64_t v2, v6, v11;
    struct s_141630dc0_32 *v3, *v5;
    struct s_141630dc0_33 *v4;
    uint128_t v9, v10;
    uint8_t local_dc[12];
    uint64_t local_d0;
    uint8_t local_c8[32];
    uint8_t local_a8[16];
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;

    v1 = (void *)a2->f0x0_64;
    *(ptr_u *)&local_c8[24] = a1;
    if (*(uint32_u *)(v1 + 4) == 0 && *(uint32_u *)(v1 + 8) == 0) {
        return;
    }
    v2 = 0;
    do {
        v3 = (struct s_141630dc0_32 *)a2->f0x30_64;
        if (v3->f0x4_32 == v3->f0x0_32) {
            return;
        }
        if (!((*(uint32_u *)(v1 + ((uint64_t)((uint32_t)v2 >> 5) << 2) + 4) >> ((uint32_t)v2 & 0x1f)) & 1)) goto continue_b4;
        sub_1404b3200(&local_d0, *(uint64_u *)*(uint64_u *)&local_c8[24] + (v2 << 5) + 32);
        sub_1404b3170(local_d0, local_a8);
        v4 = *(ptr_u *)local_a8;
        *(uint64_u *)&local_dc[4] = *(uint64_u *)&local_a8[8];
        for (;;) {
            sub_1452bc290(local_d0, local_c8);
            if (*(uint64_u *)local_c8 == (uint64_t)v4) break;
            v5 = (struct s_141630dc0_32 *)a2->f0x30_64;
            if (v5->f0x4_32 == v5->f0x0_32) break;
            if (v4 == NULL) {
                v6 = *(uint64_u *)&local_dc[4];
                if (((((uint8_t)v6 & 1) == 0) | (v6 < 2)) != 0) continue;
                v7 = (void *)(*(uint64_u *)&local_dc[4] & 0xfffffffffffffffe);
                *(ptr_u *)&local_dc[4] = v7;
            } else {
                if (v4->f0x8_64 >= 16) {
                    *(uint32_u *)local_dc = 0;
                    *(uint64_u *)local_c8 = 0x7f8000007f800000;
                    *(uint64_u *)&local_c8[8] = 0x7f8000007f800000;
                    sub_1452bc2b0(v4->f0x8_64, local_c8, local_dc);
                    v8 = (void *)a2->f0x10_64;
                    v9 = *(uint128_t *)local_c8;
                    v10 = *(uint128_t *)v8;
                    xmm6 = v_shuffle32x4(xmm6, (uint128_t)*(uint32_u *)local_dc, 4, 1, 2, 3);
                    local_78 = *(uint128_t *)(v8 + 32);
                    local_68 = v10;
                    local_88 = v9;
                    local_98 = xmm6;
                    if ((uint8_t)sub_1404b3180(&local_68, &local_78, &local_88, &local_98) != 0) {
                        v11 = v4->f0x8_64 & 0xfffffffffffffff0;
                        sub_141630ff0(a2, v4, v11);
                        sub_1416310b0(a2, v4, v11);
                    }
                }
                v7 = (void *)v4 + 16;
            }
            v4 = *(ptr_u *)v7;
        }
        sub_1452bc2a0(local_d0);
    continue_b4:
        v2 = v2 + 1;
    } while (v2 != 53);
    return;
}

void sub_141630ff0(struct s_141630ff0_0 *a1, void *a2, void *a3)
{
    struct s_141630ff0_32 *v1;
    uint32_t v2, v4, v5, v6, v7;
    struct s_141630ff0_33 *v3, *v10;
    uint64_t v8, v9, v11;
    uint8_t local_68[40];

    v1 = (struct s_141630ff0_32 *)sub_140ef3fb0(a2);
    v2 = v1->f0x4_32;
    if (v2 == 0) {
        return;
    }
    v3 = (struct s_141630ff0_33 *)a1->f0x30_64;
    v4 = v3->f0x0_32;
    v5 = v3->f0x4_32;
    v6 = v4 - v5;
    if (v4 != v5) {
        v7 = v2 < v6 ? v2 : v6;
        v8 = 0;
        v9 = 0;
        do {
            v10 = (struct s_141630ff0_33 *)a1->f0x30_64;
            v11 = a1->f0x38_64;
            *(uint64_u *)local_68 = v1->f0x8_64 + v8;
            *(ptr_u *)&local_68[8] = a3;
            *(ptr_u *)&local_68[16] = a2;
            *(uint32_u *)&local_68[24] = v9;
            *(uint16_u *)&local_68[28] = 1;
            *(uint64_u *)&local_68[32] = v11;
            sub_1416312f0(v10, local_68);
            v9 = v9 + 1;
            v8 = v8 + 160;
        } while (v7 + (v7 == 0) != v9);
    }
    return;
}

void sub_1416310b0(struct s_1416310b0_0 *a1, void *a2, uint64_t a3)
{
    struct s_1416310b0_32 *v1;
    uint16_t v2, v19;
    struct s_1416310b0_33 *v3, *v17, *v21, *v34;
    uint32_t v4, v5, v6, v7, v23, v24, v28, v29;
    struct s_1416310b0_34 *v8;
    uint8_t v9;
    uint128_t v10, v11, v12, v25, v26;
    uint64_t v13, v14, v16, v27, v30, v31, v33;
    struct s_1451d81f0_0 *v15, *v32;
    struct s_1416310b0_36 *v18;
    void *v20;
    v256_t v22;
    uint64_t local_90;
    uint8_t local_88[64];

    local_90 = a3;
    v1 = (struct s_1416310b0_32 *)sub_140ef42e0(a2);
    if (v1 != NULL) {
        v2 = v1->f0x8_16;
        if (v2 != 0) {
            v3 = (struct s_1416310b0_33 *)a1->f0x30_64;
            v4 = v3->f0x0_32;
            v5 = v3->f0x4_32;
            v6 = v4 - v5;
            v7 = v2 < v6 ? (uint32_t)v2 : v6;
            v8 = (struct s_1416310b0_34 *)local_90;
            v9 = v8->f0x30_8;
            if ((uint8_t)sub_144dd12a0(v9, v8->f0x9c_32, local_88) == 0) {
                v10 = 0;
            } else {
                v10 = *(uint128_t *)(*(uint64_u *)(*(uint64_u *)(g_14a951468 + ((uint64_t)v9 << 3)) + 8) + ((uint64_t)*(uint32_u *)local_88 << 4));
            }
            v11 = v_shuffle32x4(v_fmul32x4(v10, v10), 0, 0, 1, 2, 7);
            v12 = v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
            if (1.0f >= as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7))) && v4 != v5) {
                v13 = 0;
                v14 = 0;
                do {
                    v15 = (struct s_1451d81f0_0 *)a1->f0x38_64;
                    if ((uint8_t)sub_1451d81f0(v15) == 0) {
                        return;
                    }
                    v16 = local_90;
                    v17 = (struct s_1416310b0_33 *)a1->f0x30_64;
                    *(uint64_u *)local_88 = v1->f0x0_64 + v13;
                    *(uint64_u *)&local_88[8] = v16;
                    *(ptr_u *)&local_88[16] = a2;
                    *(uint32_u *)&local_88[24] = v14;
                    *(uint16_u *)&local_88[28] = 0;
                    *(ptr_u *)&local_88[32] = v15;
                    sub_1416312f0(v17, local_88);
                    v14 = v14 + 1;
                    v13 = v13 + 160;
                } while (v7 + (v7 == 0) != v14);
            }
        }
    }
    v18 = (struct s_1416310b0_36 *)sub_1408e1630(a2);
    if (v18 == NULL) {
        return;
    }
    v19 = v18->f0x8_16;
    if (v19 == 0) {
        return;
    }
    v20 = (void *)local_90;
    v21 = (struct s_1416310b0_33 *)a1->f0x30_64;
    v22 = *(v256_u *)(v20 + 64);
    v23 = v21->f0x0_32;
    v24 = v21->f0x4_32;
    *(v256_u *)&local_88[16] = *(v256_u *)(v20 + 80);
    *(v256_u *)local_88 = v22;
    v25 = *(uint128_t *)(v20 + 112);
    v26 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v25, v25, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    *(uint128_t *)&local_88[48] = v_fmuladd32x4(v_shuffle64x2(v26, v26, 1, 3), 0x4200000042000000, v25);
    v27 = sub_144edb5f0(local_88, 0.0);
    v28 = v23 - v24;
    if (((v23 == v24) | ((uint32_t)v27 != 1)) != 0) {
        return;
    }
    v29 = v19 < v28 ? (uint32_t)v19 : v28;
    v30 = 0;
    v31 = 0;
    do {
        v32 = (struct s_1451d81f0_0 *)a1->f0x38_64;
        if ((uint8_t)sub_1451d81f0(v32) == 0) {
            return;
        }
        v33 = local_90;
        v34 = (struct s_1416310b0_33 *)a1->f0x30_64;
        *(uint64_u *)local_88 = v18->f0x0_64 + v30;
        *(uint64_u *)&local_88[8] = v33;
        *(ptr_u *)&local_88[16] = a2;
        *(uint32_u *)&local_88[24] = v31;
        *(uint16_u *)&local_88[28] = 256;
        *(ptr_u *)&local_88[32] = v32;
        sub_1416312f0(v34, local_88);
        v31 = v31 + 1;
        v30 = v30 + 160;
    } while (v29 + (v29 == 0) != v31);
    return;
}
