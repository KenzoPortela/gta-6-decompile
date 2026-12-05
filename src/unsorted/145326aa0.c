#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145326aa0.h"
#include "unsorted/140001000.h"
#include "unsorted/1403495d0.h"
#include "unsorted/14050c850.h"
#include "unsorted/1405e53a0.h"
#include "unsorted/140a2bba0.h"
#include "unsorted/140c09eb0.h"
#include "unsorted/14113d760.h"
#include "unsorted/1413746c0.h"
#include "unsorted/14168b940.h"
#include "unsorted/143b92c10.h"
#include "unsorted/144f20050.h"
#include "unsorted/1452247f0.h"
#include "unsorted/14534ea50.h"

int32_t sub_145326aa0(struct s_145326aa0_0 *a1, struct s_145326aa0_1 *a2, uint32_t a3, uint64_t a4)
{
    uint32_t v1, v3, v4, v5, v6, v7, v11, v20;
    struct s_145326aa0_32 *v2;
    bool v8;
    void *v9, *v14, *v15, *v18;
    uint64_t v10, v17, v25;
    struct s_145326aa0_34 *v12;
    struct s_145326aa0_33 *v13;
    struct s_145326aa0_35 *v16;
    struct s_145326aa0_36 *v19;
    uint8_t v21;
    v256_t v22, v23, v24;
    uint128_t v26, v27, v28, v29, v30;
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint8_t local_a8[112];

    if (a2->f0xd8_32 >= a1->f0x6165_8) {
        return 0;
    }
    if ((a2->f0x14_8 & 1) != 0) {
        return 0;
    }
    if (a1->f0x74_32 <= a3) {
        return 0;
    }
    v1 = *(uint32_u *)((void *)a1 + (uint64_t)a3 * 464 + 224);
    if (v1 == 0x1ffff) {
        return 0;
    }
    v2 = *(ptr_u *)&g_14abb6918;
    v3 = v1 & 0xfffe0000;
    v4 = v1 & 0x1ffff;
    v5 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v4 << 2));
    v6 = ~v5 & v2->f0x30_32;
    v7 = v5 & 0x7fe0000;
    v8 = v7 == v3;
    if ((v6 == 0 && v7 == v3) || ((v6 == 0) & v8) == 1) {
        v9 = (void *)v2->f0x0_64;
        if (v9 == NULL) {
            return 0;
        }
        v10 = v4 * v2->f0x8_32;
        v11 = a2->f0xe0_32;
        if (v11 < a1->f0x2150_32) {
            v12 = *(ptr_u *)((void *)a1 + ((uint64_t)v11 << 3) + 8016);
            local_e8 = v_fadd32x4(*(uint128_t *)((void *)a2 + 112), u128(0x3f4ccccd, 0x0));
            if (v12 != NULL) {
                if ((uint8_t)VCALL(v12, 18)(v12, a2, v8)   == 0) {
                    return 0;
                }
                if ((*(uint8_t *)sub_14168ba10(v12->f0xd0_32) & 0x10) == 0) {
                    return 0;
                }
                local_c8 = *(uint128_t *)((void *)a1 + 7808);
                VCALL(v12, 24)(v12, &local_e8, &local_c8);
                a4 = (uint32_t)a4;
                goto L_b20;
            }
        } else {
            local_e8 = v_fadd32x4(*(uint128_t *)((void *)a2 + 112), u128(0x3f4ccccd, 0x0));
        }
        v13 = (struct s_145326aa0_33 *)a1->f0x6120_64;
        if (v13 != NULL) {
            if ((v13->f0x60_8 & 2) != 0) {
                return 0;
            }
        }
    L_b20:
        v14 = v9 + v10;
        sub_145224f20(local_a8);
        v15 = v14 + 156;
        v16 = (struct s_145326aa0_35 *)sub_144f20050(*(uint32_u *)v15);
        if (v16 == NULL) {
            return 0;
        }
        v17 = sub_140c0d8a0(v16->f0x1f8_32, v16->f0x10a0_8);
        v18 = (void *)(v16->f0x8_64 & 0xfffffffffffffff0);
        local_d8 = local_e8;
        v19 = (struct s_145326aa0_36 *)sub_141375150(v18, &local_d8, v17, 0);
        if (v19 == NULL) {
            v20 = *(uint32_u *)&g_14a952bc8;
            *(uint32_u *)&g_14a952bc8 = v20 + 1;
            if (v20 > 255) {
                *(uint32_u *)&g_14a952bc8 = *(uint32_u *)&g_14a952bc8 - 1;
            } else {
                local_b8 = local_e8;
                sub_1413750e0(g_14a952bd0 + ((uint64_t)v20 << 5), v18, &local_b8, v17);
            }
        } else {
            v21 = v19->f0x104_8;
            if (((v21 == 2) | (v19->f0xfc_32 != 0)) == 0) {
                v19->f0xfc_32 = *(uint32_u *)&g_14abbef40;
            }
            v22 = *(v256_u *)v19;
            v23 = *(v256_u *)((void *)v19 + 32);
            v24 = *(v256_u *)((void *)v19 + 64);
            *(v256_u *)&local_a8[80] = *(v256_u *)((void *)v19 + 80);
            *(v256_u *)&local_a8[64] = v24;
            *(v256_u *)&local_a8[32] = v23;
            *(v256_u *)local_a8 = v22;
            if (v21 == 1) {
                v25 = sub_144f20050(*(uint32_u *)v15);
                if (v25 != 0) {
                    v26 = *(uint128_t *)&local_a8[48];
                    ((void * (*)(FD_ANYARGS))sub_14534ea50)(v25 + 24, 0, 1,   &v27);
                    v28 = v_fsub32x4(v26, local_e8);
                    v29 = v_shuffle32x4(v_fmul32x4(v28, v28), 0, 0, 1, 2, 7);
                    v30 = v_fadd32x4(v_shuffle32x4(v29, v29, 0, 2, 4, 6), v_shuffle32x4(v29, v29, 1, 3, 5, 7));
                    if (!(as_f32((uint32_t)v27) * as_f32((uint32_t)v27) >= as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v30, v30, 0, 2, 4, 6), v_shuffle32x4(v30, v30, 1, 3, 5, 7))))) {
                        return 0;
                    }
                    sub_143b945c0(a1, v14, 1, (uint8_t)a4);
                    return 1;
                }
            }
        }
    }
    return 0;
}
