#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142e3f980.h"
#include "unsorted/140001000.h"
#include "unsorted/140049600.h"
#include "unsorted/1400746e0.h"
#include "unsorted/140077e40.h"
#include "unsorted/14021f5d0.h"
#include "unsorted/140371ae0.h"
#include "unsorted/1403731f0.h"
#include "unsorted/1404246d0.h"
#include "unsorted/140bb1470.h"
#include "unsorted/144e68150.h"
#include "unsorted/144e9e090.h"
#include "unsorted/1455b8160.h"
#include "unsorted/1455b8210.h"
#include "unsorted/1455b8420.h"

void sub_142e3f980(struct s_142e3f980_0 *a1, void *a2)
{
    struct s_142e3f980_32 *v1;
    uint128_t v2, v3, v29, v30;
    struct s_142e3f980_33 *v4;
    uint32_t v5, v15, v19, v23, v24, v26, v27;
    void *v6, *v7, *v10, *v11, *v16, *v17;
    struct s_142e3f980_34 *v8;
    uint8_t v9;
    struct s_142e3f980_35 *v12;
    uint64_t v13, v14, v18, v22, v25, v28;
    struct s_142e3f980_37 *v20;
    int32_t v21;
    uint8_t local_144[12];
    uint128_t local_138;
    uint128_t local_128;
    uint128_t local_118;
    uint128_t local_108;
    uint8_t local_f8[64];
    uint8_t local_b8[64];

    v1 = (struct s_142e3f980_32 *)a1->f0x0_64;
    v2 = a1->f0x14_32;
    v3 = v_shuffle32x4(v2, v2, 0, 0, 0, 0);
    *(ptr_u *)&local_144[4] = a2;
    v4 = (struct s_142e3f980_33 *)sub_144e68150(v1->f0x9c_32);
    if (v4 == NULL) {
        return;
    }
    v5 = v4->f0x304_32;
    if (v5 == 0) {
        return;
    }
    v6 = (void *)v4->f0x308_64;
    v7 = v6;
    do {
        v8 = *(ptr_u *)v7;
        v9 = v8->f0x70_8;
        if (v9 == 0) goto continue_b29;
        v10 = (void *)v8->f0x30_64;
        v11 = v10;
        do {
            v12 = *(ptr_u *)&g_149a631e8;
            if (v12 == NULL) goto continue_b28;
            v13 = *(uint64_u *)(*(uint64_u *)v11 + 16);
            v14 = *(uint64_u *)sub_1403744e0(v13);
            if (v14 == 0) goto continue_b28;
            if (v12->f0x20_8 != 1 || v12->f0x21_8 == 1) {
                v15 = v12->f0x14_32;
                if (v15 == 0) goto continue_b28;
                v16 = (void *)v12->f0x18_64;
                v17 = *(ptr_u *)&g_14ab83ec0;
                v18 = 0;
                for (;;) {
                    v19 = *(uint32_u *)(v16 + v18);
                    v20 = v17 + v19;
                    if (*(uint64_u *)((v19 != 0 ? (uint64_t)v20 : (uint64_t)v19) + 32) == v14) break;
                    v18 = v18 + 4;
                    if ((uint64_t)v15 << 2 == v18) goto continue_b28;
                }
            } else {
                v21 = v12->f0x14_32 - 1;
                if (v21 < 0) goto continue_b28;
                v16 = (void *)v12->f0x18_64;
                v17 = *(ptr_u *)&g_14ab83ec0;
                v18 = 0;
                v22 = (uint32_t)v21;
                for (;;) {
                    v23 = (uint32_t)(v18 + v22) >> 1;
                    v24 = *(uint32_u *)(v16 + ((uint64_t)v23 << 2));
                    v20 = v17 + v24;
                    v25 = *(uint64_u *)((v24 != 0 ? (uint64_t)v20 : (uint64_t)v24) + 32);
                    if (v25 == v14) break;
                    if (v25 > v14) {
                        v22 = v23 - 1;
                    } else {
                        v18 = v23 + 1;
                    }
                    if ((int32_t)v18 > (int32_t)v22) goto continue_b28;
                }
            }
            if (v20 == NULL || v20->f0x19_8 != 1) goto continue_b28;
            v26 = *(uint32_u *)sub_1404248f0(v13);
            if (v26 == 0) goto continue_b28;
            *(uint32_u *)local_144 = 0xffffffff;
            sub_1400746e0(VCALL(v1, 21)(v1, v16, v17, v18), v26, local_144);
            v27 = *(uint32_u *)local_144;
            if (v27 == -1) goto continue_b28;
            *(v256_u *)local_f8 = v256(0, 0, 0, 0);
            *(v256_u *)&local_f8[32] = v256(0, 0, 0, 0);
            *(uint32_u *)local_f8 = 0x3f800000;
            *(uint32_u *)&local_f8[20] = 0x3f800000;
            *(uint32_u *)&local_f8[40] = 0x3f800000;
            VCALL(v1, 27)(v1, v27, local_f8);
            v28 = sub_144e9e090(v20->f0x10_64);
            v29 = v_fadd32x4(v3, *(uint128_u *)(v28 + 16));
            v30 = v_fsub32x4(*(uint128_t *)v28, v3);
            local_108 = v29;
            local_118 = v30;
            if ((uint8_t)sub_1455b8210(a1, &local_118, &local_108, local_f8) == 0) {
                local_128 = v29;
                local_138 = v30;
                sub_1455b8420(a1->f0x0_64, &local_138, &local_128, local_f8, local_b8);
                if ((uint8_t)sub_1455b8160(*(uint64_u *)&local_144[4], local_b8, 4) == 0) {
                    return;
                }
            }
        continue_b28:
            v11 = v11 + 8;
        } while ((uint64_t)v11 != (uint64_t)v10 + ((uint64_t)v9 << 3));
    continue_b29:
        v7 = v7 + 8;
    } while ((uint64_t)v7 != (uint64_t)v6 + ((uint64_t)v5 << 3));
    return;
}
