#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1429747f0.h"
#include "unsorted/140001000.h"
#include "unsorted/140003730.h"
#include "unsorted/140004380.h"
#include "unsorted/14000ae60.h"
#include "unsorted/14003c8e0.h"
#include "unsorted/14049dce0.h"
#include "unsorted/14049de50.h"
#include "unsorted/141276650.h"
#include "unsorted/1412c4d70.h"
#include "unsorted/1423af3d0.h"
#include "unsorted/1427a6fc0.h"
#include "unsorted/142974ad0.h"
#include "unsorted/142974b50.h"
#include "unsorted/142fffca0.h"
#include "unsorted/143009d60.h"
#include "unsorted/1450a1260.h"
#include "unsorted/1458925a0.h"

uint64_t sub_1429747f0(struct s_1429747f0_0 *a1)
{
    uint32_t v1, v4, v10, v12, v13, v16, v17, v18, v20, v21, v22;
    void *v2, *v6;
    struct s_1429747f0_34 *v3;
    uint8_t v5, v8;
    uint64_t v7, v14;
    struct s_1429747f0_33 *v9;
    struct s_1429747f0_36 *v11;
    struct s_1429747f0_35 *v15;
    struct s_1429747f0_32 *v19;
    v256_t v23;
    struct s_1458925a0_0 *v24;
    uint128_t v25, v26;
    uint32_t local_fc;
    uint8_t local_f8[12];
    uint8_t local_e8[12];
    uint8_t local_d8[32];
    uint8_t local_b8[32];
    uint8_t local_98[32];
    uint8_t local_78[64];

    v1 = a1->f0xa8_32;
    v2 = (void *)(a1->f0x8_64 & 0xfffffffffffffff0);
    if (v1 != 0x1ffff) {
        v3 = *(ptr_u *)&g_14abbe2e8;
        v4 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)(v1 & 0x1ffff) << 2));
        if ((~v4 & v3->f0x30_32) != 0) {
            v5 = 0;
        } else if ((v4 & 0x7fe0000) != (v1 & 0xfffe0000)) {
            v5 = 0;
        } else {
            v5 = v3->f0x0_64 != 0;
        }
    } else {
        v5 = 0;
    }
    v6 = v2 + 156;
    v7 = sub_1450a1730(*(uint32_u *)v6);
    if (v5 != 0 || (uint8_t)v7 != 0) {
        v8 = (uint8_t)v7 ^ 1;
        if ((v5 | v8) != 0) {
            return (v7 & 0xffffffffffffff00) | v8;
        }
        v9 = (struct s_1429747f0_33 *)sub_1430087b0(*(uint32_u *)v6);
        if (v9 == NULL || v9->f0x30_8 != 4) {
            v9 = NULL;
        }
        v10 = a1->f0xa8_32;
        if (v10 != 0x1ffff) {
            v11 = *(ptr_u *)&g_14abbe2e8;
            v12 = v10 & 0x1ffff;
            v13 = *(uint32_u *)(v11->f0x28_64 + ((uint64_t)v12 << 2));
            if ((~v13 & v11->f0x30_32) != 0) {
                v14 = 0;
            } else if ((v13 & 0x7fe0000) != (v10 & 0xfffe0000)) {
                v14 = 0;
            } else {
                v14 = v12 * v11->f0x8_32 + v11->f0x0_64;
            }
        } else {
            v14 = 0;
        }
        if (v14 != (uint64_t)v9) {
            if (v9 == NULL) {
                a1->f0xa8_32 = 0x1ffff;
            } else {
                v15 = *(ptr_u *)&g_14abbe2e8;
                v16 = (uint32_t)(((uint64_t)v9 - v15->f0x0_64) / v15->f0x8_32) & 0x1ffff;
                a1->f0xa8_32 = (*(uint32_u *)(v15->f0x28_64 + ((uint64_t)v16 << 2)) & 0xfffe0000) | v16;
                v9 = (struct s_1429747f0_33 *)(uint64_t)v16;
            }
        }
    } else {
        v17 = a1->f0x70_32;
        if (v17 != -1) {
            v18 = (uint32_t)sub_14049dce0(v17) & 0xfffffffd;
            if (v18 == 1) {
                return v18;
            }
            sub_141276940(a1->f0x70_32);
            a1->f0x70_32 = 0xffffffff;
        }
        v19 = *(ptr_u *)&g_14abb6918;
        v20 = (uint32_t)(((uint64_t)v2 - v19->f0x0_64) / v19->f0x8_32) & 0x1ffff;
        v21 = *(uint32_u *)(v19->f0x28_64 + ((uint64_t)v20 << 2)) & 0xfffe0000;
        *(ptr_u *)local_e8 = a1;
        *(ptr_u *)local_f8 = a1;
        v22 = v21 | v20;
        *(uint32_u *)&local_e8[8] = v22;
        *(uint32_u *)&local_f8[8] = v22;
        sub_14300a060(&local_fc, v2);
        v23 = *(v256_u *)(v2 + 64);
        v24 = *(ptr_u *)&g_14ab56d70;
        *(v256_u *)&local_78[16] = *(v256_u *)(v2 + 80);
        *(v256_u *)local_78 = v23;
        v25 = *(uint128_t *)(v2 + 112);
        *(ptr_u *)local_98 = local_f8;
        *(ptr_u *)&local_98[8] = (void *)sub_142974ad0;
        *(ptr_u *)local_b8 = local_e8;
        *(ptr_u *)&local_98[16] = (void *)sub_1423b0af0;
        *(ptr_u *)&local_98[24] = (void *)sub_140004380;
        *(ptr_u *)&local_b8[8] = (void *)sub_142974b50;
        *(ptr_u *)&local_b8[16] = (void *)sub_1423b0af0;
        *(ptr_u *)&local_b8[24] = (void *)sub_140004380;
        v26 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v25, v25, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        *(v256_u *)local_d8 = v256(0, 0, 0, 0);
        *(uint128_t *)&local_78[48] = v_fmuladd32x4(v_shuffle64x2(v26, v26, 1, 3), 0x4200000042000000, v25);
        v9 = (struct s_1429747f0_33 *)sub_1427ac990(v24, local_fc, local_78, (*(uint32_u *)(v2 + 180) >> 1) & 0x1f, 1, 0, local_b8, local_98, local_d8, 0, 0, 0);
        a1->f0x70_32 = (uint32_t)(uint64_t)v9;
    }
    return (uint64_t)v9;
}
