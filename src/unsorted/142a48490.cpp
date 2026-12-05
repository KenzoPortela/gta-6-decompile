#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142a48490.h"
#include "unsorted/140003fc0.h"
#include "unsorted/14052f920.h"
#include "unsorted/14052fa20.h"
#include "unsorted/140d1a020.h"
#include "unsorted/14230f820.h"
#include "unsorted/144fc9930.h"
#include "unsorted/144fd8e70.h"

struct s_142a48490_0 *sub_142a48490(struct s_142a48490_0 *a1, struct s_142a48490_1 *a2)
{
    uint32_t v1, v2;
    uint64_t v3, v4, v5, v6, v7, v8, v9;
    uint64_t local_28;

    *(uint128_u *)a1 = 0;
    v1 = a2->f0x4_32;
    v2 = a2->f0x0_32;
    if ((((v2 & 0xfffffff) == 0) & (v1 != 0)) != 1) {
        a1->f0x0_32 = v2;
        a2->f0x0_32 = 0;
        a1->f0x4_32 = v1;
        a2->f0x4_32 = 0;
        sub_144fc9930(&local_28, 0);
        sub_144fd9d80(local_28);
        a1->f0x8_64 = 0;
        a1->f0x8_64 = a2->f0x8_64;
        a2->f0x8_64 = 0;
        a2->f0x0_32 = 0;
    } else {
        if (v1 < 14) {
            v3 = 1;
        } else {
            v4 = mulhi_u64((uint64_t)v1 * 100 + 86, 0x2f149902f149903) - 1;
            v5 = (v4 >> 1) | v4;
            v6 = (v5 >> 2) | v5;
            v7 = (v6 >> 4) | v6;
            v8 = (v7 >> 8) | v7;
            v9 = (v8 >> 16) | v8;
            v3 = (((v9 >> 32) | v9) + 1) >> 4;
        }
        sub_14230f820(a1, v3);
        sub_142a48590(a1, a2);
    }
    return a1;
}

void sub_142a48590(struct s_142a48590_0 *a1, struct s_142a48590_1 *a2)
{
    uint32_t v1, v7, v8, v9, v10, v11, v16, v17;
    void *v2, *v3, *v5, *v12, *v14, *v18, *v19;
    uint64_t v4, v6, v13;
    uint128_t v15;

    v1 = a2->f0x0_32;
    if (v1 != 0) {
        v2 = (void *)a2->f0x8_64;
        v3 = v2;
        do {
            v4 = 0;
            do {
                v5 = ((char *)(v3)) + v4;
                if (sub_overflow_s8(0, *(uint8_t *)v5)) goto continue_b8;
                v6 = (uint64_t)v3 + 16 + (v4 << 5);
                v7 = *(uint32_u *)v6;
                v8 = a1->f0x0_32 - 1;
                v9 = ((v7 >> 16) ^ v7) * 0x85ebca6b;
                v10 = ((v9 >> 13) ^ v9) * 0xc2b2ae35;
                v11 = (v10 >> 16) ^ v10;
                v12 = (void *)a1->f0x8_64;
                v13 = (v11 >> 7) & v8;
                for (;;) {
                    v14 = ((char *)(v12)) + v13 * 528;
                    v15 = *(uint128_t *)v14;
                    v16 = movemask8x16(v_select8x16(v15, v_neg8x16(v15), v15) & v_ne8x16(v15, 0));
                    if (v16 != 0) break;
                    v13 = ((uint32_t)v13 + 1) & v8;
                }
                v17 = ctz32(v16);
                *(uint8_t *)(((char *)(v14)) + v17) = (uint8_t)v11 & 0x7f;
                v18 = ((char *)(v14)) + (v17 << 5);
                v19 = ((char *)(v18)) + 24;
                *(uint32_u *)(((char *)(v18)) + 16) = *(uint32_u *)v6;
                ((struct class_1461ac380 *)((struct class_1461ac380 *)v19))->ctor_2(*(uint64_u *)(v6 + 16));
                *(ptr_u *)v19 = (void *)&g_14658ff50;
                *(uint8_t *)(((char *)(v18)) + 40) = *(uint8_t *)(v6 + 24);
                *(uint8_t *)v5 = 128;
                class_1461ac380__dtor((struct class_1461ac380 *)(v6 + 8));
            continue_b8:
                v4 = v4 + 1;
            } while (v4 != 16);
            v3 = ((char *)(v3)) + 528;
        } while ((uint64_t)v3 != (uint64_t)v1 * 528 + (uint64_t)v2);
    }
    a1->f0x4_32 = a2->f0x4_32;
    a2->f0x4_32 = 0;
    return;
}
