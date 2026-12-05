#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145434ae0.h"
#include "unsorted/1400525e0.h"
#include "unsorted/140d6b1e0.h"
#include "unsorted/142447560.h"

uint64_t sub_145434ae0(struct s_145434ae0_0 *a1, struct s_142447560_1 *a2, uint32_t a3)
{
    uint64_t v1, v7, v8, v9, v10, v13, v14, v15, v16, v17, v18, v20, v21, v22;
    uint8_t v2, v4, v19;
    uint32_t v3, v5, v6, v11;
    void *v12;

    v1 = a3;
    v2 = a1->f0x10_8;
    v3 = (uint32_t)v2 & 0xf;
    v4 = v1 + v2;
    a1->f0x10_8 = v4;
    if (v3 + a3 > 15) {
        v5 = (uint8_t)v3 != 0 ? 16 - v3 : 0;
        if ((uint8_t)v3 != 0) {
            v6 = v3 < 8 ? v3 : 8;
            ((__regs_t (*)(FD_ANYARGS))sub_142447560)((void *)a1 + 25, (void *)a2 + (8 - v6), (v3 > 8 ? v3 : 8) - 8,   &v7);
            ((__regs_t (*)(FD_ANYARGS))sub_142447560)((void *)a1 + 17, a2, v6,   &v8);
            v9 = a1->f0x8_64;
            v10 = (ror64(((((v8 * 0x87c37b91114253d5) >> 33) | (v8 * 0x88a129ea80000000)) * 0x4cf5ad432745937f) ^ a1->f0x0_64, 37) + v9) * 5;
            a1->f0x0_64 = v10 + 0x52dce729;
            a1->f0x8_64 = (ror64(((((v7 * 0x4cf5ad432745937f) >> 31) | (v7 * 0x4e8b26fe00000000)) * 0x87c37b91114253d5) ^ v9, 33) + v10 + 0x52dce729) * 5 + 0x38495ab5;
        }
        v11 = a3 - v5;
        if (v11 >= 16) {
            v12 = (void *)a2 + v5 + 15;
            v13 = a1->f0x0_64;
            v14 = a1->f0x8_64;
            v15 = v11 >> 4;
            do {
                v16 = *(uint64_u *)(v12 - 15);
                v17 = *(uint64_u *)(v12 - 7);
                v18 = (ror64(((((v16 * 0x87c37b91114253d5) >> 33) | (v16 * 0x88a129ea80000000)) * 0x4cf5ad432745937f) ^ v13, 37) + v14) * 5;
                v13 = v18 + 0x52dce729;
                a1->f0x0_64 = v13;
                v14 = (ror64(((((v17 * 0x4cf5ad432745937f) >> 31) | (v17 * 0x4e8b26fe00000000)) * 0x87c37b91114253d5) ^ v14, 33) + v18 + 0x52dce729) * 5 + 0x38495ab5;
                a1->f0x8_64 = v14;
                v12 = v12 + 16;
                v15 = v15 - 1;
            } while (v15 != 0);
        }
        v19 = v4 & 0xf;
        if (v19 == 0) {
            v1 = (uint64_t)a2;
        } else {
            v1 = (uint64_t)a2 + (a3 - v19);
            v20 = 0;
            do {
                *(uint8_t *)((void *)a1 + v20 + 17) = *(uint8_t *)(v1 + v20);
                v20 = v20 + 1;
            } while (v19 != v20);
        }
    } else if (a3 == 0) {
        v1 = v3;
    } else {
        v21 = 0;
        do {
            v22 = v21 + 1;
            *(uint8_t *)((void *)a1 + (uint32_t)(v3 + v21) + 17) = *(uint8_t *)((void *)a2 + v21);
            v21 = v22;
        } while (v1 != v21);
    }
    return v1;
}
