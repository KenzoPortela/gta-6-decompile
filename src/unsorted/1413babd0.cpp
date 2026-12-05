#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1413babd0.h"
#include "unsorted/140001000.h"
#include "unsorted/14003c8e0.h"
#include "unsorted/142ef36e0.h"

void class_1463a9328::vf0(struct s_1413babd0_1 *a2)
{
    uint32_t v1, v2, v4, v5, v6, v8, v9, v12, v14, v15, v16, v20, v23, v25, v28, v29;
    void *v3, *v10, *v13;
    uint128_t v7, v11;
    uint64_t v17, v18;
    struct s_1413babd0_32 *v19;
    uint8_t v21, v26;
    struct s_1413babd0_33 *v22;
    struct s_1413babd0_34 *v24;
    struct s_1413babd0_35 *v27;

    if (a2 == NULL) {
        return;
    }
    v1 = a2->f0x10_32;
    v2 = this->f0x8_32;
    if (v2 == 0) {
        if (v1 == 381) {
            sub_1413badc0(a2->f0xa0_32, a2->f0xa4_32, a2->f0xa8_8 & 1); return;
        }
        return;
    }
    v3 = (void *)this->f0x10_64;
    v4 = ((v1 >> 16) ^ v1) * 0x85ebca6b;
    v5 = ((v4 >> 13) ^ v4) * 0xc2b2ae35;
    v6 = (v5 >> 16) ^ v5;
    v7 = (uint8_t)v6 & 0x7f;
    v8 = v6 >> 7;
    for (;;) {
        v9 = v8 & (v2 - 1);
        v10 = ((char *)(v3)) + (uint64_t)v9 * 336;
        v11 = *(uint128_t *)v10;
        v12 = movemask8x16(v_eq8x16(v11, v_shuffle8x16(v7, v7, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v12 != 0) {
            v13 = ((char *)(v10)) + 16;
            v14 = (uint16_t)v12;
            do {
                v15 = ctz32(v14);
                if (*(uint32_u *)(((char *)(v13)) + (uint64_t)v15 * 20) != v1) goto continue_1413bad99;
                v16 = (v9 << 4) | v15;
                v17 = v15 & 0xf;
                v18 = (uint64_t)v3 + (uint64_t)(v16 >> 4) * 336 + v17 * 20;
                if (v16 == -1) {
                    if (v1 == 381) {
                        sub_1413badc0(a2->f0xa0_32, a2->f0xa4_32, a2->f0xa8_8 & 1); return;
                    }
                    return;
                }
                v19 = (struct s_1413babd0_32 *)VCALL(a2, 57)(a2, v16, v13, v17);
                if (v19 == NULL) {
                    v20 = 0x1ffff;
                } else {
                    v21 = v19->f0x30_8;
                    v22 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v21 << 3))));
                    v23 = (uint32_t)(((uint64_t)v19 - v22->f0x0_64) / v22->f0x8_32) & 0x1ffff;
                    v20 = (((uint32_t)v21 & 0x1f) << 17) | v23 | ((*(uint32_u *)(v22->f0x28_64 + ((uint64_t)v23 << 2)) << 5) & 0xffc00000);
                }
                *(uint32_u *)((v16 != -1 ? v18 + 16 : 0) + 4) = v20;
                v24 = (struct s_1413babd0_34 *)VCALL(a2, 61)(a2);
                if (v24 == NULL) {
                    v25 = 0x1ffff;
                } else {
                    v26 = v24->f0x30_8;
                    v27 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v26 << 3))));
                    v28 = (uint32_t)(((uint64_t)v24 - v27->f0x0_64) / v27->f0x8_32) & 0x1ffff;
                    v25 = (((uint32_t)v26 & 0x1f) << 17) | v28 | ((*(uint32_u *)(v27->f0x28_64 + ((uint64_t)v28 << 2)) << 5) & 0xffc00000);
                }
                *(uint32_u *)(v18 + 24) = v25;
                *(uint32_u *)(v18 + 28) = *(uint32_u *)&g_14abbef40;
                if (v1 == 381) {
                    sub_1413badc0(a2->f0xa0_32, a2->f0xa4_32, a2->f0xa8_8 & 1); return;
                }
                return;
            continue_1413bad99:
                v29 = (v14 - 1) & v14;
                v14 = v29;
            } while (v14 != 0);
        }
        if (movemask8x16(v_select8x16(v11, v_neg8x16(v11), v11) & v_ne8x16(v11, 0)) != 0) break;
        v8 = v9 + 1;
    }
    if (v1 == 381) {
        sub_1413badc0(a2->f0xa0_32, a2->f0xa4_32, a2->f0xa8_8 & 1); return;
    }
    return;
}

void sub_1413badc0(uint32_t a1, uint32_t a2, uint8_t a3)
{
    if (a3 == 0) {
        sub_142ef3e40(a1, a2); return;
    }
    sub_142ef36e0(a1, a2); return;
}
