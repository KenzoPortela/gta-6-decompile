#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141925170.h"
#include "unsorted/140001000.h"
#include "unsorted/1400c2400.h"
#include "unsorted/1401bd1f0.h"
#include "unsorted/1401bd830.h"
#include "unsorted/1403c9020.h"
#include "unsorted/140dde1e0.h"
#include "unsorted/1414b0d60.h"
#include "unsorted/1428d4d50.h"
#include "unsorted/14335cfa0.h"
#include "unsorted/14337ed30.h"

void sub_141925170(void)
{
    uint32_t v1, v2, v3, v4, v5, v7, v13, v14, v16, v21, v22, v24, v31, v32, v34;
    void *v6, *v29;
    uint128_t v8, v9, v10, v11, v12, v15;
    uint64_t v17, v18, v26, v28;
    struct s_143381a60_1 *v19, *v23;
    struct s_141925170_32 *v20;
    uint8_t v25;
    struct s_141925170_33 *v27;
    int64_t v30;
    uint16_t v33;
    uint32_t local_11c;
    uint8_t local_116[6];
    uint64_t local_110;
    uint8_t local_108[16];
    uint128_t local_f8;
    uint128_t local_e8;
    uint128_t local_d8;
    uint8_t local_c8[64];

    v1 = *(uint32_u *)&g_14a3b87e4;
    if (v1 == 0) {
        return;
    }
    *(uint32_u *)&local_108[12] = v1;
    v2 = v1;
    do {
        v3 = *(uint32_u *)&g_14a49c304;
        v4 = v3 + *(uint32_u *)&g_14a21b76c;
        *(uint32_u *)&g_14a49c304 = v4;
        *(uint32_u *)&local_116[2] = v3;
        v5 = v4 >= v2 ? v2 : v4;
        if (v5 <= v3) goto continue_b25;
        v6 = (void *)((uint64_t)*(uint32_u *)&local_116[2] * 112 + 0x14a3b8854);
        v7 = v5 - v3;
        do {
            v8 = *(uint32_u *)(v6 - 20);
            v9 = v_shuffle32x4(v8, v8, 0, 0, 0, 0);
            v10 = *(uint128_t *)(v6 - 68);
            v11 = *(uint128_t *)(v6 - 84);
            v12 = *(uint128_t *)(v6 - 36);
            v13 = *(uint32_u *)(v6 - 96);
            v14 = *(uint32_u *)(v6 - 16);
            *(uint64_u *)local_108 = 0;
            local_11c = 0xffffffff;
            local_110 = 0;
            v15 = v_fmul32x4(v9, *(uint128_u *)(v6 - 52));
            *(uint128_t *)local_c8 = v_fmul32x4(v10, v9);
            *(uint128_t *)&local_c8[16] = v15;
            *(uint128_t *)&local_c8[32] = v_fmul32x4(v9, v11);
            *(uint128_t *)&local_c8[48] = v12;
            if ((uint8_t)sub_143366700(v13, local_c8, v9, local_108, &local_11c, &local_110) == 0) goto continue_b22;
            v16 = *(uint32_u *)(v6 - 100);
            v17 = (uint64_t)v16 & 0x1ffff;
            if (v17 == 0x1ffff) {
                v18 = local_11c;
                v19 = *(ptr_u *)local_108;
            } else {
                v20 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v16 >> 17) & 0x1f) << 3));
                if (v20 == NULL) {
                    v18 = local_11c;
                    v19 = *(ptr_u *)local_108;
                } else {
                    v21 = *(uint32_u *)(v20->f0x28_64 + (v17 << 2));
                    v22 = v20->f0x30_32;
                    v23 = (struct s_143381a60_1 *)((((v16 >> 22) ^ ((v21 >> 17) & 0x3ff)) | ((v21 & v22) ^ v22)) != 0 ? 0 : v20->f0x8_32 * (uint32_t)v17 + v20->f0x0_64);
                    if (v23 != NULL) {
                        v19 = v23;
                    } else {
                        v19 = *(ptr_u *)local_108;
                    }
                    v24 = local_11c;
                    if (v23 == NULL) {
                        v18 = v24;
                    } else {
                        if (v14 != v24) goto continue_b22;
                        v18 = v24;
                    }
                }
            }
            if ((*(uint8_t *)(v6 - 12) & 0xfb) != 24) {
                v25 = 0;
            } else {
                v26 = local_110;
                if ((v26 >> 55) & 1) {
                    v25 = 1;
                } else {
                    v27 = *(ptr_u *)&g_14a9b33c0;
                    v28 = v26 & v27->f0x10_64;
                    if (v28 >= v27->f0x18_32) {
                        v28 = 0;
                    }
                    v29 = *(ptr_u *)(v27->f0x20_64 + v27->f0x1c_32 * v28 + 24);
                    if (v29 == NULL) {
                        v30 = 0;
                    } else {
                        v30 = (uint32_t)strlen(v29);
                    }
                    sub_1401bd1f0(local_c8, v29, v30);
                    v25 = (uint8_t)sub_1428d7bf0(local_c8, "veh_interior");
                    sub_1403c9020(local_c8);
                    v18 = (uint32_t)v18;
                }
            }
            v31 = *(uint32_u *)(v6 - 8);
            v32 = *(uint32_u *)v6;
            v33 = *(uint16_u *)(v6 - 4);
            *(uint16_u *)local_116 = 0xffff;
            local_d8 = v10;
            local_e8 = v11;
            local_f8 = v12;
            sub_143381a60(v13, v19, v18, &local_f8, &local_e8, &local_d8, (uint32_t)v9, v33, local_116, v32, v19 == NULL, v25, 0xffffffff, 0xffffffff, 0, v31);
        continue_b22:
            v6 = v6 + 112;
            v7 = v7 - 1;
        } while (v7 != 0);
    continue_b25:
        v34 = *(uint32_u *)&local_108[12];
        v2 = v34;
    } while (*(uint32_u *)&local_116[2] < v2);
    return;
}
