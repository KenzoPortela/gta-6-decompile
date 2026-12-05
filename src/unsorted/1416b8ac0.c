#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1416b8ac0.h"
#include "unsorted/140001000.h"
#include "unsorted/14000aa70.h"
#include "unsorted/1400c8190.h"
#include "unsorted/1400fabc0.h"
#include "unsorted/140101200.h"
#include "unsorted/1405ca2f0.h"
#include "unsorted/140fb32a0.h"
#include "unsorted/1413ae190.h"
#include "unsorted/1417e3380.h"
#include "unsorted/14205e0b0.h"
#include "unsorted/14205e590.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144da6540.h"
#include "unsorted/144dc06e0.h"
#include "unsorted/144e510e0.h"
#include "unsorted/144e52850.h"
#include "unsorted/144e634f0.h"
#include "unsorted/144e71130.h"
#include "unsorted/144f666d0.h"
#include "unsorted/144f67c80.h"
#include "unsorted/144feb6a0.h"
#include "unsorted/1453159b0.h"
#include "unsorted/14540ca30.h"

int32_t sub_1416b8ac0(struct s_1416b8ac0_0 *a1, struct class_1462e6510 *a2, void *a3)
{
    struct s_1416b8ac0_32 *v1;
    struct s_1416b8ac0_33 *v2;
    struct s_1416b8ac0_34 *v3;
    uint8_t v4;
    struct s_1416b8ac0_35 *v5;
    uint32_t v6;
    uint64_t local_30;
    uint8_t local_28[8];

    local_30 = 0;
    if ((uint8_t)sub_1416b8bd0(a1, a2, &local_30) == 0) {
        v1 = (struct s_1416b8ac0_32 *)sub_144da6540(a1->f0x9c_32);
        if (v1 == NULL) {
            *(uint32_u *)a3 = 0x1ffff;
            return 30;
        }
        v2 = (struct s_1416b8ac0_33 *)v1->f0x10a0_64;
        if (v2 == NULL) {
            *(uint32_u *)a3 = 0x1ffff;
            return 30;
        }
        v3 = (struct s_1416b8ac0_34 *)local_30;
        if (((v3 != NULL) & (v2->f0x25c0_32 == -1)) != 1) {
            *(uint32_u *)a3 = 0x1ffff;
            return 30;
        }
        if ((uint8_t)sub_140101200(v3->f0x9c_32, 0) == 0) {
            if ((uint8_t)sub_140fb3a20(v2, v3) != 0) {
                if ((uint8_t)sub_1416b8bd0(a1, v3, local_28) != 0) {
                    v4 = v3->f0x30_8;
                    v5 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v4 << 3));
                    v6 = (uint32_t)(((uint64_t)v3 - v5->f0x0_64) / v5->f0x8_32) & 0x1ffff;
                    *(uint32_u *)a3 = (((uint32_t)v4 & 0x1f) << 17) | v6 | ((*(uint32_u *)(v5->f0x28_64 + ((uint64_t)v6 << 2)) << 5) & 0xffc00000);
                    return 1;
                }
            }
        }
        *(uint32_u *)a3 = 0x1ffff;
        return 30;
    }
    *(uint32_u *)a3 = 0x1ffff;
    return 1;
}

int32_t sub_1416b8bd0(struct s_1416b8bd0_0 *a1, struct class_1462e6510 *a2, uint64_t a3)
{
    uint32_t v1, v9, v11, v12, v21;
    v256_t v2, v3, v4, v5, v6, v7;
    uint64_t v8, v16, v18, v23, v24, v25, v26;
    void *v10, *v15, *v22;
    uint128_t v13, v14;
    uint8_t v17;
    bool v19;
    struct s_1416b8bd0_34 *v20;
    uint128_t local_e58;
    uint128_t local_e48;
    uint8_t local_e38[32];
    uint128_t local_e18;
    uint8_t local_e08[32];
    uint8_t local_de8[40];
    uint8_t local_dc0[1240];
    uint8_t local_8e8[40];
    uint8_t local_8c0[1133];
    uint8_t local_448[400];
    uint8_t local_2b8[572];

    if (((a2 == NULL) | (a1 == NULL)) != 0) {
        return 0;
    }
    *(uint64_u *)&local_e38[24] = a3;
    *(uint32_u *)&local_448[368] = 0;
    *(uint128_u *)&local_448[376] = 0;
    *(ptr_u *)&local_448[392] = local_2b8;
    *(uint32_u *)&local_448[384] = 6;
    *(uint64_u *)&local_2b8[48] = 128;
    *(uint32_u *)&local_2b8[568] = 0;
    sub_1405ca410(local_de8);
    if (*(uint8_t *)(*(uint64_u *)local_de8 + 30) != 3) {
        memcpy(local_8e8, local_de8, 1280);
        a3 = __clobbered_r8;
    } else {
        v1 = *(uint32_u *)&local_de8[36];
        *(v256_u *)local_8e8 = *(v256_u *)local_de8;
        *(uint64_u *)&local_8e8[32] = 256;
        if (v1 != 0) {
            if (v1 >= 257) {
                *(uint32_u *)&local_8e8[32] = v1;
            }
            memcpy(local_8c0, local_dc0, (uint64_t)v1 << 2);
            *(uint32_u *)&local_8e8[36] = v1;
            a3 = __clobbered_r8;
        }
        v2 = *(v256_u *)&local_dc0[1024];
        v3 = *(v256_u *)&local_dc0[1101];
        v4 = *(v256_u *)&local_dc0[1088];
        *(v256_u *)&local_8c0[1056] = *(v256_u *)&local_dc0[1056];
        v5 = *(v256_u *)&local_dc0[1144];
        *(v256_u *)&local_8c0[1101] = v3;
        *(v256_u *)&local_8c0[1088] = v4;
        *(v256_u *)&local_8c0[1024] = v2;
        v6 = *(v256_u *)&local_dc0[1176];
        *(v256_u *)local_448 = v5;
        v7 = *(v256_u *)&local_dc0[1208];
        *(v256_u *)&local_448[32] = v6;
        *(v256_u *)&local_448[64] = v7;
    }
    *(ptr_u *)local_8e8 = local_448;
    *(uint128_t *)local_de8 = 0;
    *(uint64_u *)&local_de8[16] = 0;
    *(uint64_u *)&local_de8[24] = 0x3ffffffff;
    *(uint32_u *)&local_de8[32] = 0;
    *(uint8_t *)&local_de8[36] = 0;
    v8 = sub_14205e0b0(a2, a1->f0x9c_32, a3);
    sub_14205e590(a2, a1, local_8e8, local_de8, v8);
    v9 = a1->f0x9c_32;
    if ((uint8_t)sub_144e52850(v9) == 0) {
        v10 = *(ptr_u *)(sub_144e63d10(v9) + 2344);
        v11 = (uint32_t)VCALL(v10, 8)(v10);
    } else {
        v11 = 0x3dcccccd;
    }
    v12 = 0;
    for (;;) {
        local_e58 = *(uint128_t *)((void *)a2 + 112);
        sub_144dc3790(&local_e58, &local_e48);
        *(uint128_t *)local_e38 = local_e48;
        if ((uint8_t)sub_1413ae190(a1, a2, local_e38, &local_e48, v12) == 0) goto continue_b30;
        v13 = local_e48;
        v14 = *(uint128_t *)local_e38;
        v15 = (void *)sub_144febb80(local_8e8);
        *(uint128_t *)local_e08 = v14;
        local_e18 = v_shuffle32x4((uint128_t)v11, (uint128_t)v11, 0, 0, 0, 0);
        *(uint128_t *)&local_e08[16] = v13;
        sub_1453159b0(v15, local_e08, &local_e18);
        sub_1400d0610(local_8e8, 0);
        if (*(uint16_u *)&local_de8[30] == 0) {
            v16 = 0;
            v17 = 0;
        } else {
            v18 = 0;
            v17 = 0;
            v16 = 0;
            for (;;) {
                v19 = (uint32_t)sub_1417e7410(a2, a1, *(uint64_u *)local_de8 + v18, 0xffffffff, 0xffffffff, 0, 0) != 2;
                v17 = v19;
                if (v19) break;
                v16 = v16 + 1;
                if (v16 >= *(uint16_u *)&local_de8[30]) {
                    v16 = 0;
                    break;
                }
                v18 = v18 + 64;
            }
        }
        v20 = (struct s_1416b8bd0_34 *)sub_14540d1f0(*(uint32_u *)(*(uint64_u *)local_de8 + (v16 << 6) + 32));
        if (v20 == NULL || !(((uint32_t)28 >> (v20->f0x30_32 & 0x1f)) & 1)) {
            if (v17 == 0) {
                v21 = 1;
                break;
            }
        } else {
            if (v17 == 0) {
                v21 = 1;
                break;
            }
            if ((uint8_t)sub_144f666d0(v20->f0x9c_32) != 0) {
                *(ptr_u *)*(uint64_u *)&local_e38[24] = v20;
                v21 = 0;
                break;
            }
        }
        sub_144e71130(*(uint32_u *)&local_de8[24]);
        *(uint16_u *)&local_de8[30] = 0;
        *(uint32_u *)&local_de8[32] = 0;
        v22 = *(ptr_u *)local_de8;
        if (v22 == NULL) goto continue_b30;
        memset(v22, 0, (uint32_t)*(uint16_u *)&local_de8[28] << 6);
        if (*(uint16_u *)&local_de8[28] == 0) goto continue_b30;
        v23 = 0;
        v24 = 42;
        do {
            v23 = v23 + 1;
            v25 = *(uint64_u *)local_de8 + v24;
            *(uint64_u *)(v25 - 10) = 0xffffffff00000000;
            *(uint8_t *)v25 = 0;
            *(uint16_u *)(v25 - 2) = 0xffff;
            v24 = v24 + 64;
        } while (v23 < *(uint16_u *)&local_de8[28]);
    continue_b30:
        if (v12 == 3) {
            v21 = 0;
            break;
        }
        v12 = v12 + 1;
    }
    sub_144e510e0(local_de8);
    *(uint64_u *)&local_2b8[48] = 128;
    *(uint32_u *)&local_448[388] = 0;
    v26 = *(uint64_u *)&local_448[392];
    if ((uint64_t)local_2b8 != v26 && v26 != 0) {
        sub_144d9c130(v26);
    }
    *(uint32_u *)&local_448[384] = 6;
    *(uint64_u *)&local_448[392] = 0;
    sub_144f67c80(local_8e8);
    return v21;
}
