#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1415b9640.h"
#include "unsorted/140001000.h"
#include "unsorted/140004b40.h"
#include "unsorted/14000ae60.h"
#include "unsorted/1400b4580.h"
#include "unsorted/1415b9610.h"
#include "unsorted/142608700.h"
#include "unsorted/144d9dab0.h"

int32_t sub_1415b9640(struct s_1415b9640_0 *a1, uint32_t a2)
{
    uint8_t v1;
    struct s_1415b9640_32 *v2;
    uint32_t v3, v4, v7, v8, v9, v10, v11, v12, v16, v20, v21, v24, v25, v26, v27;
    struct s_1415b9640_33 *v5;
    uint64_t v6, v15, v17, v28, v29;
    struct s_1415b9640_34 *v13;
    bool v14;
    void *v18, *v22;
    uint128_t v19, v23;

    if (a1 == NULL) {
        return 0xffffffff;
    }
    v1 = a1->f0x30_8;
    v2 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v1 << 3));
    v3 = (uint32_t)(((uint64_t)a1 - v2->f0x0_64) / v2->f0x8_32) & 0x1ffff;
    if (v3 == 0x1ffff) {
        return 0xffffffff;
    }
    v4 = (uint32_t)v1 & 0x1f;
    v5 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v4 << 3));
    if (v5 == NULL) {
        return 0xffffffff;
    }
    v6 = (uint64_t)v3 << 2;
    v7 = *(uint32_u *)(v5->f0x28_64 + v6);
    v8 = *(uint32_u *)(v2->f0x28_64 + v6) << 5;
    if (((v7 >> 17) & 0x3ff) != v8 >> 22 || (v9 = v5->f0x30_32, (v7 & v9) != v9) || v5->f0x0_64 == 0) {
        return 0xffffffff;
    }
    v10 = (v4 << 17) | (v8 & 0xffc00000) | v3;
    v11 = ((v10 >> 16) ^ v10) * 0x85ebca6b;
    v12 = ((v11 >> 13) ^ v11) * 0xc2b2ae35;
    sub_140004b40(&g_147663cc0);
    v13 = (struct s_1415b9640_34 *)a1->f0x20_64;
    v14 = v13 == NULL;
    if (v14) {
        v15 = 0;
    } else {
        v15 = v13->f0x60_64;
    }
    v16 = *(uint32_u *)&g_147661188;
    v17 = (__clobbered_r9 & 0xffffffffffffff00) | 1;
    if (v16 != 0) {
        v18 = *(ptr_u *)&g_147661190;
        v19 = (uint8_t)v15 & 0x7f;
        v20 = (uint32_t)v15 >> 7;
        for (;;) {
            v21 = v20 & (v16 - 1);
            v22 = v18 + (uint64_t)v21 * 8464;
            v23 = *(uint128_t *)v22;
            v24 = movemask8x16(v_eq8x16(v23, v_shuffle8x16(v19, v19, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v24 != 0) {
                v25 = (uint16_t)v24;
                do {
                    v26 = ctz32(v25);
                    if (*(uint64_u *)(v22 + 16 + (uint64_t)v26 * 528) == v15) {
                        v17 = (__clobbered_r9 & 0xffffffffffffff00) | (uint8_t)((v26 | (v21 << 4)) == -1);
                        goto break_b20;
                    }
                    v27 = (v25 - 1) & v25;
                    v25 = v27;
                } while (v25 != 0);
            }
            if (movemask8x16(v_select8x16(v23, v_neg8x16(v23), v23) & v_ne8x16(v23, 0)) != 0) break;
            v20 = v21 + 1;
        }
    }
break_b20:
    if (v14) {
        v28 = 0;
    } else {
        v28 = v13->f0x60_64;
    }
    v29 = sub_142610c70(v28, (v12 >> 16) ^ v12, a2, v17, 0, 0);
    sub_144d9dab0(&g_147663cc0);
    return v29;
}
