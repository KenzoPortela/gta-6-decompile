#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142d02230.h"
#include "unsorted/140003fc0.h"
#include "unsorted/144d9a260.h"

void sub_142d02230(uint32_t a1, void *a2, struct s_142d02230_2 *a3)
{
    sub_142d02250(a3, ((uint64_t)a3->f0x4_32 << 2) + a3->f0x8_64, a2, a2 + ((uint64_t)a1 << 2)); return;
}

void sub_142d02250(struct s_142d02250_0 *a1, void *a2, void *a3, void *a4)
{
    uint64_t v1, v2, v11, v12, v13, v15, v17, v18, v20, v21;
    void *v3, *v5, *v6, *v8, *v9, *v10, *v14, *v19;
    uint32_t v4, v7, v16;
    uint64_t local_50;
    uint64_t local_48;

    v1 = (uint64_t)a4 - (uint64_t)a3;
    if ((uint32_t)(v1 >> 2) == 0) {
        return;
    }
    v2 = a1->f0x4_32;
    v3 = (void *)a1->f0x8_64;
    local_48 = (uint64_t)a4;
    v4 = v2 + ((int64_t)v1 >> 2);
    v5 = v3 + (v2 << 2);
    if (v4 <= a1->f0x0_32) {
        v6 = v3;
        v7 = v2;
    } else {
        local_50 = (uint64_t)v5;
        if (v4 < 65) {
            v6 = (void *)a1 + 16;
            v8 = v3;
        } else {
            v6 = (void *)sub_144d9c140(4, (uint64_t)v4 << 2);
            v2 = a1->f0x4_32;
            v8 = (void *)a1->f0x8_64;
        }
        if ((uint32_t)v2 != 0) {
            memcpy(v6, v8, (uint64_t)(uint32_t)v2 << 2);
            v8 = (void *)a1->f0x8_64;
        }
        if (((v8 == NULL) | ((uint64_t)a1 + 16 == (uint64_t)v8)) == 0) {
            sub_144d9c130(v8);
        }
        a1->f0x8_64 = (uint64_t)v6;
        a1->f0x0_32 = v4;
        v2 = a1->f0x4_32;
        v7 = v2;
    }
    if (v5 == a2) {
        v9 = v6 + (v2 << 2);
        v10 = a3;
        v11 = v1;
    } else {
        v12 = (uint64_t)a2 - (uint64_t)v3;
        v13 = v2 << 2;
        v14 = v6 + v13;
        v15 = v12 & 0x3fffffffc;
        v9 = v6 + v15;
        v16 = v7 - (uint32_t)(v12 >> 2);
        v17 = (uint32_t)(v1 >> 2);
        if (v16 >= (uint32_t)(v1 >> 2)) {
            v18 = v17 << 2;
            v19 = v14 - v18;
            memcpy(v14, v19, v18);
            v20 = (uint64_t)v19 - (uint64_t)v9;
            memmove(v14 - v20, v9, v20);
            v10 = a3;
            v11 = v1;
        } else {
            v21 = (uint64_t)v16 << 2;
            memcpy(v14 + (v17 << 2) - v21, v9, v13 - v15);
            v10 = a3 + v21;
            memcpy(v9, a3, v21);
            v9 = v9 + v21;
            v11 = (uint64_t)a4 - (uint64_t)v10;
        }
    }
    memcpy(v9, v10, v11);
    a1->f0x4_32 = a1->f0x4_32 + (uint32_t)(v1 >> 2);
    return;
}

void sub_142d023e0(uint32_t a1, void *a2, struct s_142d023e0_2 *a3)
{
    uint32_t v1, v2, v5, v6, v7, v8, v11;
    void *v3, *v10;
    uint128_t v4;
    uint64_t v9;

    if (a1 == 0) {
        return;
    }
    v1 = 0;
    for (;;) {
        v2 = v1 & (a1 - 1);
        v3 = a2 + (uint64_t)v2 * 400;
        v4 = *(uint128_t *)v3;
        v5 = movemask8x16(v_eq8x16(v4, 0));
        if (v5 != 0) {
            v6 = (uint16_t)v5;
            do {
                v7 = ctz32(v6);
                if (*(uint32_u *)(v3 + 16 + (uint64_t)v7 * 24) != 0) goto continue_142d02428;
                v8 = (v2 << 4) | v7;
                if (v8 == -1) {
                    return;
                }
                v9 = (uint64_t)a2 + (uint64_t)(v8 >> 4) * 400 + (uint64_t)(v7 & 0xf) * 24;
                v10 = *(ptr_u *)(v9 + 32);
                sub_142d02250(a3, ((uint64_t)a3->f0x4_32 << 2) + a3->f0x8_64, v10, v10 + ((uint64_t)*(uint32_u *)(v9 + 28) << 2)); return;
            continue_142d02428:
                v11 = (v6 - 1) & v6;
                v6 = v11;
            } while (v6 != 0);
        }
        if (movemask8x16(v_select8x16(v4, v_neg8x16(v4), v4) & v_ne8x16(v4, 0)) != 0) break;
        v1 = v2 + 1;
    }
    return;
}
