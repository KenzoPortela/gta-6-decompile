#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1419eee10.h"
#include "unsorted/140003fc0.h"
#include "unsorted/1410be730.h"
#include "unsorted/144d9a260.h"
#include "unsorted/145503b80.h"

void sub_1419eee10(struct s_1419eee10_0 *a1, uint32_t a2)
{
    void *v1, *v7, *v9, *v10, *v16, *v23, *v24, *v25, *v26, *v27;
    uint32_t v2, v3, v12, v13, v14, v18, v20, v21;
    uint64_t v4, v5, v6, v8, v11, v15, v22;
    uint128_t v17, v19;

    v1 = (void *)a1->f0x8_64;
    v2 = a1->f0x0_32;
    v3 = (uint32_t)sub_145503b80(a2 > 16 ? a2 : 16, 87);
    v4 = (uint64_t)v3 * 3344;
    v5 = sub_144d9c140(16, v4);
    a1->f0x8_64 = v5;
    a1->f0x0_32 = v3;
    if (v3 != 0) {
        v6 = 0;
        do {
            *(uint64_u *)(v5 + v6) = 0x8080808080808080;
            *(uint64_u *)((void *)(v5 + v6) + 8) = 0x8080808080808080;
            v6 = v6 + 3344;
        } while (v4 != v6);
    }
    if (v2 == 0) {
        if (v1 == NULL) {
            return;
        }
        sub_144d9c130(v1); return;
    }
    v7 = v1;
    do {
        v8 = 0;
        do {
            v9 = v7 + v8;
            if (sub_overflow_s8(0, *(uint8_t *)v9)) goto continue_b11;
            v10 = (void *)a1->f0x8_64;
            v11 = (uint64_t)v7 + 16 + v8 * 208;
            v12 = *(uint32_u *)v11 & 0x3fffff;
            v13 = v12 == 0x3fffff ? 0xffffffff : v12;
            v14 = a1->f0x0_32 - 1;
            v15 = (v13 >> 7) & v14;
            v16 = v10 + v15 * 3344;
            v17 = *(uint128_t *)v16;
            v18 = movemask8x16(v_select8x16(v17, v_neg8x16(v17), v17) & v_ne8x16(v17, 0));
            if (v18 == 0) {
                for (;;) {
                    v15 = ((uint32_t)v15 + 1) & v14;
                    v16 = v10 + v15 * 3344;
                    v19 = *(uint128_t *)v16;
                    v20 = movemask8x16(v_select8x16(v19, v_neg8x16(v19), v19) & v_ne8x16(v19, 0));
                    if (v20 != 0) {
                        v21 = v20;
                        break;
                    }
                }
            } else {
                v21 = v18;
            }
            v22 = ctz32(v21);
            v23 = (void *)(v11 + 16);
            *(uint8_t *)(v16 + v22) = (uint8_t)v13 & 0x7f;
            v24 = v16 + v22 * 208;
            v25 = v24 + 32;
            *(uint32_u *)(v24 + 16) = *(uint32_u *)v11;
            *(ptr_u *)(v24 + 48) = v24 + 64;
            *(uint64_u *)v25 = 10;
            sub_1419ef000(v25, v23);
            *(uint8_t *)v9 = 128;
            *(uint32_u *)(v11 + 20) = 0;
            v26 = (void *)(v11 + 32);
            v27 = *(ptr_u *)v26;
            if (((v27 == NULL) | (v11 + 48 == (uint64_t)v27)) == 0) {
                sub_144d9c130(v27);
            }
            *(uint32_u *)v23 = 10;
            *(uint64_u *)v26 = 0;
        continue_b11:
            v8 = v8 + 1;
        } while (v8 != 16);
        v7 = v7 + 3344;
    } while ((uint64_t)v7 != (uint64_t)v2 * 3344 + (uint64_t)v1);
    if (v1 == NULL) {
        return;
    }
    sub_144d9c130(v1); return;
}

void sub_1419ef000(struct s_1419ef000_0 *a1, struct s_1419ef000_1 *a2)
{
    uint64_t v1, v2, v6;
    void *v3, *v4, *v5, *v7, *v8, *v9, *v10;

    v1 = a2->f0x0_64;
    v2 = (uint32_t)(v1 >> 32);
    if ((((uint32_t)v1 > 10) | ((uint32_t)(v1 >> 32) == 0)) == 0) {
        if (a1->f0x0_32 < (uint32_t)(v1 >> 32)) {
            v3 = (void *)a1 + 32;
            v4 = (void *)a1->f0x10_64;
            if (((v4 == NULL) | (v3 == v4)) == 0) {
                sub_144d9c130(v4);
            }
            a1->f0x10_64 = (uint64_t)v3;
            a1->f0x0_32 = 10;
            if ((uint32_t)(v1 >> 32) < 11) {
                a1->f0x0_32 = (uint32_t)(v1 >> 32);
                v2 = a2->f0x4_32;
                v5 = v3;
            } else {
                v5 = (void *)sub_144d9c140(16, v2 << 4);
                a1->f0x10_64 = (uint64_t)v5;
                if (v5 == NULL) {
                    a1->f0x10_64 = (uint64_t)v3;
                    v5 = v3;
                }
                a1->f0x0_32 = (uint32_t)(v1 >> 32);
                v2 = a2->f0x4_32;
            }
        } else {
            v5 = (void *)a1->f0x10_64;
        }
        memcpy(v5, a2->f0x10_64, (uint64_t)(uint32_t)v2 << 4);
        v6 = a2->f0x0_64;
    } else {
        v6 = v1;
    }
    a1->f0x0_64 = v6;
    a2->f0x0_64 = 0;
    v7 = (void *)a1 + 32;
    v8 = (void *)a1->f0x10_64;
    if (v7 != v8 && v8 != NULL) {
        sub_144d9c130(v8);
    }
    a1->f0x10_64 = (uint64_t)v7;
    v9 = (void *)a2 + 32;
    v10 = (void *)a2->f0x10_64;
    if (v9 != v10) {
        a1->f0x10_64 = (uint64_t)v10;
        a2->f0x10_64 = (uint64_t)v9;
    }
    a2->f0x0_32 = 10;
    return;
}
