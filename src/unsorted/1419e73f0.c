#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1419e73f0.h"
#include "unsorted/140007980.h"
#include "unsorted/140188d30.h"
#include "unsorted/140253860.h"
#include "unsorted/1409f7070.h"
#include "unsorted/141068dd0.h"
#include "unsorted/141897770.h"
#include "unsorted/14211df10.h"
#include "unsorted/144d9a260.h"

void sub_1419e73f0(void *a1, uint64_t a2, uint64_t a3, uint128_t a4)
{
    uint128_t ymm3h;
    uint32_t v1, v5, v7, v8, v12;
    struct s_1419e73f0_32 *v2;
    struct s_14211df10_0 *v3;
    struct s_1419e73f0_33 *v4;
    uint64_t v6, v9, v10, v18, v19, v21, v22, v26, v27;
    bool v11;
    void *v13;
    struct s_1419e73f0_34 *v14, *v15;
    int32_t v16, v17;
    int64_t v20, v24;
    v256_t v23, v25, v28;
    uint128_t v29, v30;

    if (a1 == NULL) {
        return;
    }
    v1 = *(uint32_u *)&g_149edd980;
    if (v1 != 0) {
        v2 = *(ptr_u *)(*(uint64_u *)&g_149edd978 + ((uint64_t)((uint32_t)(uint64_t)a1 % v1) << 3));
        for (; v2 != NULL; v2 = v2->f0x10_64) {
            if (v2->f0x0_64 != (uint64_t)a1) continue;
            v3 = (struct s_14211df10_0 *)v2->f0x8_64;
            if (v3 == NULL) break;
            sub_14211df10(v3);
            v4 = *(ptr_u *)&g_149e56c48;
            v5 = ((uint64_t)v3 - v4->f0x0_64) / v4->f0x8_32;
            v6 = v4->f0x20_64;
            v7 = ((*(uint32_u *)(v4->f0x28_64 + ((uint64_t)v5 << 2)) & 0x7f000000) | v5) + 0x1000000;
            v8 = (v7 & 0x7f000000) != 0 ? v7 : (v5 & 0xffffff) | 0x1000000;
            v4->f0x10_32 = v4->f0x10_32 - 1;
            v9 = v8 & 0xffffff;
            for (;;) {
                *(uint32_u *)(v4->f0x28_64 + (v9 << 2)) = ((uint32_t)v6 & 0xffffff) | (v8 & 0x7f000000);
                v10 = v4->f0x20_64;
                v11 = v6 == v10;
                v4->f0x20_64 = v11 ? ((v6 & 0xffffffff00000000) | v9) + 0x100000000 : v10;
                if (v6 != v10) {
                    v6 = v11 ? v6 : v10;
                } else {
                    break;
                }
            }
            if (v4->f0x18_64 != 0) {
                sub_140189080(v4, v3);
            }
            v12 = *(uint32_u *)&g_149edd980;
            if (v12 == 0) {
                a4 = __clobbered_xmm3;
                ymm3h = __clobbered_ymm3h;
                break;
            }
            v13 = (void *)(*(uint64_u *)&g_149edd978 + ((uint64_t)((uint32_t)(uint64_t)a1 % v12) << 3));
            v14 = *(ptr_u *)v13;
            if (v14 == NULL) {
                a4 = __clobbered_xmm3;
                ymm3h = __clobbered_ymm3h;
                break;
            }
            if (v14->f0x0_64 != (uint64_t)a1) {
                for (;;) {
                    v15 = (struct s_1419e73f0_34 *)v14->f0x10_64;
                    if (v15 == NULL) {
                        a4 = __clobbered_xmm3;
                        ymm3h = __clobbered_ymm3h;
                        goto break_b16;
                    }
                    if (v15->f0x0_64 == (uint64_t)a1) {
                        v13 = (void *)v14 + 16;
                        v14 = v15;
                        break;
                    }
                    v14 = v15;
                }
            }
            *(uint64_u *)v13 = v14->f0x10_64;
            sub_144d9c130(v14);
            *(uint32_u *)&g_149edd988 = *(uint32_u *)&g_149edd988 - 1;
            a4 = __clobbered_xmm3;
            ymm3h = __clobbered_ymm3h;
            break;
        }
    }
break_b16:
    v16 = *(uint32_u *)&g_149e57520;
    v17 = v16 - 1;
    v18 = 0;
    v19 = ((int64_t)v17 << 3) + 5534741296;
    v20 = (int64_t)v17 + 2;
    v21 = 0xffffffffffffffff;
    for (;;) {
        if (-(uint64_t)(uint32_t)(~(v16 >> 31) & v16) == v18) {
            return;
        }
        v19 = v19 - 8;
        v20 = v20 - 1;
        v22 = v18 - 1;
        v21 = v21 + 1;
        if (*(uint64_u *)(((uint64_t)(uint32_t)v16 << 3) + 0x149e57318 + (v18 << 3)) != (uint64_t)a1) {
            v18 = v22;
        } else {
            break;
        }
    }
    if (v16 > (int32_t)((uint64_t)(uint32_t)v16 + 1 + v18 - 1)) {
        v23 = concat256_128(ymm3h, a4);
        v24 = v17 - v21 + 1;
        v25 = zext256_64((v24 <= v17 ? (int64_t)v17 : v24) + (v21 - v17) - 1);
        v26 = 0;
        do {
            v27 = v26 + 4;
            v28 = xor256(v_sgt64x4(xor256(or256(v_shuffle64x4(zext256_64(v26), zext256_64(v26), 0, 0, 0, 0), v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), xor256(v_shuffle64x4(v25, v25, 0, 0, 0, 0), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000))), v_eq32x8(v23, v23));
            __unknown("unlifted vpmaskmovq mem=read",   v19,   trunc128_256(v28),   extract128_256(v28, 128),   &v29,   &v30);
            __unknown("unlifted vpmaskmovq mem=rw",   v19,   trunc128_256(v28),   v30,   extract128_256(v28, 128),   v29);
            v26 = v27;
            v19 = v19 + 32;
        } while ((((v20 <= v17 ? (int64_t)v17 : v20) - v17 - v22 + 2) & 0xfffffffffffffffc) != v26);
    }
    *(uint32_u *)&g_149e57520 = v17;
    return;
}
