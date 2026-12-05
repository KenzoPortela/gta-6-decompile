#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142449400.h"
#include "unsorted/140001000.h"
#include "unsorted/140005d90.h"
#include "unsorted/140007d30.h"
#include "unsorted/14000aa70.h"
#include "unsorted/14001c8c0.h"
#include "unsorted/1400746e0.h"
#include "unsorted/14019bff0.h"
#include "unsorted/140963410.h"
#include "unsorted/140a9e210.h"
#include "unsorted/1424294b0.h"
#include "unsorted/1430c8070.h"
#include "unsorted/144ebf810.h"
#include "unsorted/1450b2ac0.h"
#include "unsorted/1450d8ed0.h"

void sub_142449400(struct s_142449400_0 *a1, void *a2, uint64_t a3, uint64_t a4)
{
    uint32_t v1, v5, v6, v7, v8, v9;
    uint64_t v2, v12;
    struct s_142449400_33 *v3;
    struct s_142449400_32 *v4;
    bool v10;
    uint8_t v11, v13;
    struct s_140a9e210_0 *v14;
    uint128_t v15, v16, v17, v18, v21, v22, v23;
    struct s_1400746e0_0 *v19;
    v256_t v20;
    uint8_t local_128[64];
    uint8_t local_e8[32];
    uint128_t local_c8;
    uint8_t local_b8[64];

    v1 = a1->f0x0_32;
    v2 = (uint64_t)v1 & 0x1ffff;
    if (v2 == 0x1ffff) {
        v3 = NULL;
    } else {
        v4 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3));
        if (v4 == NULL) {
            v3 = NULL;
        } else {
            v5 = v4->f0x30_32;
            v6 = *(uint32_u *)(v4->f0x28_64 + (v2 << 2));
            v7 = (v6 >> 17) & 0x3ff;
            v3 = (struct s_142449400_33 *)((((v1 >> 22) ^ v7) | ((v6 & v5) ^ v5)) == 0 ? v4->f0x8_32 * (uint32_t)v2 + v4->f0x0_64 : 0);
            a4 = v7;
        }
    }
    v8 = a1->f0x1d0_32;
    v9 = a1->f0x1d4_32;
    v10 = v8 != 0;
    if (v9 == 0x8451f94f || v9 == 0) {
        v11 = 0;
    } else {
        v12 = VCALL(v3, 36)(v3);
        if (v12 == 0) {
            v11 = 0;
            a4 = __clobbered_r9;
        } else {
            v13 = *(uint8_t *)(v12 + *(uint8_t *)&g_14a95df40 + 192);
            if (v13 == 255) {
                v11 = 0;
                a4 = __clobbered_r9;
            } else {
                v14 = *(ptr_u *)(v12 + ((uint64_t)v13 << 3) + 16);
                if (v14 == NULL) {
                    v11 = 0;
                    a4 = __clobbered_r9;
                } else {
                    v11 = (uint8_t)sub_14019bff0(v14, v9);
                    a4 = __clobbered_r9;
                }
            }
        }
    }
    if (v3 == NULL) {
        return;
    }
    if (((v10 & (v8 != 0x8451f94f)) | v11) == 0) {
        return;
    }
    *(v256_u *)local_128 = v256(0, 0, 0, 0);
    *(v256_u *)&local_128[32] = v256(0, 0, 0, 0);
    *(uint32_u *)local_128 = 0x3f800000;
    *(uint32_u *)&local_128[20] = 0x3f800000;
    *(uint32_u *)&local_128[40] = 0x3f800000;
    if (a1->f0x1d0_32 != 0x395039a9) {
        if (v8 == 0x8451f94f || !v10) {
            v15 = 0x3f800000;
            v16 = 0x3f80000000000000;
            v17 = u128(0x3f800000, 0x0);
            v18 = 0;
        } else {
            *(uint32_u *)local_e8 = 0xffffffff;
            v19 = (struct s_1400746e0_0 *)VCALL(v3, 21)(v3);
            v15 = *(uint128_t *)((void *)v3 + 64);
            v16 = *(uint128_t *)((void *)v3 + 80);
            v17 = *(uint128_t *)((void *)v3 + 96);
            v18 = *(uint128_t *)((void *)v3 + 112);
            if (v19 == NULL) {
                a4 = __clobbered_r9;
            } else {
                if ((uint8_t)sub_1400746e0(v19, a1->f0x1d0_32, local_e8) != 0) {
                    sub_144ec0a70(v19, *(uint32_u *)local_e8, local_128);
                    a4 = __clobbered_r9;
                    goto L_b23;
                }
                a4 = __clobbered_r9;
            }
        }
        if (v11 != 0) {
            *(v256_u *)local_e8 = *(v256_u *)&g_146417f90;
            sub_1430c8070(v3, a1->f0x1d4_32, local_e8, 1);
            *(uint128_t *)&local_128[48] = *(uint128_t *)&local_e8[16];
            a4 = __clobbered_r9;
        }
    L_b23:
        if ((~(uint8_t)movemask32x4(v_fcmp_olt32x4(*(uint128_u *)local_128 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) != 0) {
            sub_140963420((void *)a1 + 16);
            return;
        }
        if ((~(uint8_t)movemask32x4(v_fcmp_olt32x4(*(uint128_u *)&local_128[16] & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) != 0) {
            sub_140963420((void *)a1 + 16);
            return;
        }
        if ((~(uint8_t)movemask32x4(v_fcmp_olt32x4(*(uint128_u *)&local_128[32] & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) != 0) {
            sub_140963420((void *)a1 + 16);
            return;
        }
        if ((~(uint8_t)movemask32x4(v_fcmp_olt32x4(*(uint128_u *)&local_128[48] & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) != 0) {
            sub_140963420((void *)a1 + 16);
            return;
        }
    } else {
        v20 = *(v256_u *)((void *)v3 + 64);
        *(v256_u *)&local_128[16] = *(v256_u *)((void *)v3 + 80);
        *(v256_u *)local_128 = v20;
        v21 = *(uint128_t *)((void *)v3 + 112);
        v22 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v21, v21, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        *(uint128_t *)&local_128[48] = v_fmuladd32x4(v_shuffle64x2(v22, v22, 1, 3), 0x4200000042000000, v21);
        v15 = 0x3f800000;
        v16 = 0x3f80000000000000;
        v17 = u128(0x3f800000, 0x0);
        v18 = 0;
    }
    if (v3->f0x30_8 != 3) {
        v23 = 0;
    } else {
        sub_1450dc050(local_e8, v3, __noarg, a4);
        v23 = *(uint128_t *)local_e8;
    }
    *(uint128_t *)local_b8 = v15;
    *(uint128_t *)&local_b8[16] = v16;
    *(uint128_t *)&local_b8[32] = v17;
    local_c8 = v23;
    *(uint128_t *)&local_b8[48] = v18;
    sub_1450b2ac0((void *)a1 + 16, local_128, local_b8, &local_c8);
    a1->f0x1d9_8 = 1;
    return;
}
