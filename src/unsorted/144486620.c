#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144486620.h"
#include "unsorted/140005970.h"
#include "unsorted/14000ae60.h"
#include "unsorted/140090e10.h"
#include "unsorted/140096e60.h"
#include "unsorted/1401175d0.h"
#include "unsorted/140272b90.h"
#include "unsorted/1404a5530.h"
#include "unsorted/1405780c0.h"
#include "unsorted/1406dea10.h"
#include "unsorted/14079a840.h"
#include "unsorted/140aeb590.h"
#include "unsorted/140e5eee0.h"
#include "unsorted/141074e60.h"
#include "unsorted/1414a1d50.h"
#include "unsorted/1415a98f0.h"
#include "unsorted/141b254c0.h"
#include "unsorted/141d0ab20.h"
#include "unsorted/144486950.h"
#include "unsorted/144f917a0.h"
#include "unsorted/1453b78a0.h"
#include "unsorted/145647140.h"

uint64_t sub_144486620(uint32_t a1, void *a2, uint32_t a3, uint8_t a4, uint8_t a5)
{
    void *v1;
    uint64_t v2, v5, v6, v7, v9, v10, v12, v15, v19, v20, v21, v22, v23, v24, v27;
    uint128_t v3;
    struct s_14057c6d0_0 *v4;
    uint32_t v8, v14, v16, v26, v29;
    struct s_144486620_34 *v11;
    struct s_144486620_32 *v13;
    struct s_144486620_33 *v17;
    uint8_t v18;
    struct s_144486620_36 *v25;
    float v28;
    uint8_t local_88e8[64];
    uint8_t local_88a8[16];
    uint128_t local_8898;
    uint128_t local_8888;
    uint128_t local_8878;
    uint128_t local_8868;
    uint8_t local_8858[16];
    uint8_t local_8848[2048];
    uint8_t local_8048[32776];

    __chkstk();
    v1 = (void *)sub_1415a98f0(a1);
    if (v1 == NULL) {
        return (uint64_t)v1;
    }
    v2 = sub_1404a56a0(a3);
    VCALL(v1, 13)(v1, &local_8868, &local_8878);
    v3 = local_8868;
    v4 = *(ptr_u *)&g_14ab5d000;
    local_8898 = local_8878;
    local_8888 = v3;
    v5 = sub_14057b070(v4, &local_8888, &local_8898, local_8048, 4096, 0, 0);
    if ((int32_t)v5 < 1) {
        return v5;
    }
    v6 = (uint32_t)v5;
    if (a4 == 0) {
        if ((uint16_t)v2 == 0) {
            v7 = 0;
            v8 = 0;
            do {
                v9 = *(uint64_u *)(local_88e8 + (v7 << 3) + 2208);
                sub_144f92060(v9, local_88a8);
                v5 = VCALL(v1, 22)(v1, local_88a8);
                if ((uint8_t)v5 != 0) {
                    v5 = (int32_t)v8;
                    *(uint64_u *)(local_88e8 + (v5 << 3) + 160) = v9;
                    v8 = v8 + 1;
                }
                v7 = v7 + 1;
            } while (v6 != v7);
        } else {
            v10 = 0;
            v8 = 0;
            do {
                v11 = *(ptr_u *)(local_88e8 + (v10 << 3) + 2208);
                if (v11->f0x4c_16 != (uint16_t)v2) goto continue_b23;
                sub_144f92060(v11, local_88a8);
                v5 = VCALL(v1, 22)(v1, local_88a8);
                if ((uint8_t)v5 != 0) {
                    v5 = (int32_t)v8;
                    *(ptr_u *)(local_88e8 + (v5 << 3) + 160) = v11;
                    v8 = v8 + 1;
                }
            continue_b23:
                v10 = v10 + 1;
            } while (v6 != v10);
        }
    } else {
        v12 = 0;
        v8 = 0;
        do {
            v13 = *(ptr_u *)(local_88e8 + (v12 << 3) + 2208);
            if ((uint16_t)v2 != 0 && v13->f0x4c_16 != (uint16_t)v2) goto continue_b13;
            v5 = sub_1453b7c50(v13);
            if ((uint8_t)v5 != 0) goto continue_b13;
            v14 = v13->f0x48_32;
            if (v14 != 0) {
                v15 = 0;
                do {
                    v16 = *(uint32_u *)((void *)v13 + (v15 << 2) + 40);
                    if ((v16 & 0x3f8000) != 0x48000) goto continue_14448671f;
                    v17 = *(ptr_u *)&g_14ab7f6d8;
                    if ((~*(uint32_u *)(v17->f0x28_64 + ((uint64_t)(v16 & 0x7fff) << 2)) & v17->f0x30_32) != 0 || v17->f0x0_64 == 0) break;
                    v5 = sub_140005970(v13->f0x70_32);
                    if ((uint8_t)v5 == 0) break;
                    goto continue_b13;
                continue_14448671f:
                    v15 = v15 + 1;
                } while (v14 != v15);
            }
            sub_144f92060(v13, local_88a8);
            v5 = VCALL(v1, 22)(v1, local_88a8);
            if ((uint8_t)v5 != 0) {
                v5 = (int32_t)v8;
                *(ptr_u *)(local_88e8 + (v5 << 3) + 160) = v13;
                v8 = v8 + 1;
            }
        continue_b13:
            v12 = v12 + 1;
        } while (v12 != v6);
    }
    if ((int32_t)v8 < 1) {
        return v5;
    }
    v18 = a5;
    if (*(uint64_u *)a2 == 0) {
        v19 = sub_140aeb590(0, v8, &g_14abc47d8);
        *(uint64_u *)a2 = v19;
        v20 = *(uint64_u *)&g_14abce178;
        if (((v20 + 0x1fffff >= v19) & (v20 <= v19)) == 1) {
            v21 = *(uint64_u *)&g_14abce1e8;
            v22 = (uint64_t)a2 - v21;
            if (((v22 > 0xffffff) | ((uint64_t)a2 < v21)) == 0) {
                *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v22 >> 9)) = 1;
            }
        }
    }
    v23 = v8;
    if (v18 != 0) {
        qsort(local_8848, v23, 8, sub_144486950);
    }
    v24 = 0;
    do {
        sub_141b258c0(*(uint64_u *)(*(uint64_u *)(local_88e8 + (v24 << 3) + 160) + 16), local_8858);
        v25 = *(ptr_u *)a2;
        v26 = v25->f0x8_32;
        if (v26 != v25->f0xc_32) goto continue_b40;
        if (v26 < 32) {
            v27 = 32;
        } else {
            v28 = (float)(int64_t)(uint64_t)v26;
            v29 = f32_to_i64_trunc(v28 + v28);
            v27 = (v26 == v29) + v29;
        }
        v25 = (struct s_144486620_36 *)sub_140aeb590(v26, v27, v25->f0x20_64);
        sub_1410752f0(v25, *(uint64_u *)a2);
    continue_b40:
        sub_140e5eee0(v25, local_8858);
        v1 = (void *)sub_1414a2360(a2, v25);
        v24 = v24 + 1;
    } while (v23 != v24);
    return (uint64_t)v1;
}
