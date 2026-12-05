#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142d19500.h"
#include "unsorted/140001000.h"
#include "unsorted/1452340d0.h"
#include "unsorted/145c49db0.h"

void class_146376ea0__vf2(uint64_t a1, void *a2, struct s_142d19500_2 *a3)
{
    struct s_142d19500_33 *v1;
    uint64_t v2, v4, v10, v12;
    uint16_t v3, v16, v17;
    uint32_t v5, v6, v7, v8, v14;
    struct s_142d19500_34 *v9, *v11, *v15;
    void *v13;
    uint8_t v18;

    v1 = *(ptr_u *)(*(uint64_u *)a2 + 0x2a070);
    if (v1 == NULL) {
        return;
    }
    if (v1->f0x3524_32 == 0) {
        return;
    }
    v2 = 0;
    for (;;) {
        v3 = a3->f0x30_16;
        v4 = v1->f0x3530_64 + v2 * 48;
        v5 = *(uint32_u *)v4;
        v6 = ((v5 >> 16) ^ v5) * 0x85ebca6b;
        v7 = ((v6 >> 13) ^ v6) * 0xc2b2ae35;
        v8 = (v7 >> 16) ^ v7;
        if (v3 != 0) {
            v9 = (struct s_142d19500_34 *)a3->f0x28_64;
            v10 = v3;
            v11 = v9;
            do {
                v12 = v10 >> 1;
                v13 = (void *)v11 + (v12 << 6);
                v14 = *(uint32_u *)v13;
                v10 = v14 >= v8 ? v12 : ~v12 + v10;
                v11 = (struct s_142d19500_34 *)(v14 < v8 ? (uint64_t)v13 + 64 : (uint64_t)v11);
            } while ((int64_t)v10 > 0);
            if ((uint64_t)v11 != (uint64_t)v9 + ((uint32_t)v3 << 6) && v11->f0x0_32 == v8) goto L_b16;
        }
        a3->f0x20_8 = 0;
        if (v3 != a3->f0x32_16) {
            v15 = (struct s_142d19500_34 *)a3->f0x28_64;
            v16 = (uint64_t)v3 + 1;
            a3->f0x30_16 = v16;
            v11 = (void *)v15 + ((uint32_t)v3 << 6);
            v11->f0x0_32 = v8;
        } else {
            sub_145c49db0((void *)a3 + 40, (uint64_t)v3 + 16, v3);
            v17 = a3->f0x30_16;
            v15 = (struct s_142d19500_34 *)a3->f0x28_64;
            v16 = (uint64_t)v17 + 1;
            a3->f0x30_16 = v16;
            v11 = (void *)v15 + ((uint32_t)v17 << 6);
            v18 = a3->f0x20_8 & 1;
            v11->f0x0_32 = v8;
            if (v18 != 0) goto L_b16;
        }
        if (v16 != 0) {
            sub_145234d50(v15, (void *)v15 + ((uint32_t)v16 << 6), v16);
        }
        a3->f0x20_8 = 1;
    L_b16:
        v2 = v2 + 1;
        v11->f0x34_32 = *(uint32_u *)&g_14abbef40 + 2000;
        *(uint128_t *)((void *)v11 + 16) = *(uint128_t *)(v4 + 32);
        v11->f0x24_64 = 0x641700000;
        if (v2 >= v1->f0x3524_32) break;
    }
    return;
}
