#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14497d6d0.h"
#include "unsorted/1400fdd60.h"
#include "unsorted/1401c2540.h"

void sub_14497d6d0(struct s_14497d6d0_0 *a1, struct s_14497d6d0_1 *a2, void *a3, void *a4)
{
    uint32_t v1, v2, v3, v4, v12, v14, v15, v16, v20, v21, v22;
    int64_t v5;
    uint64_t v6, v17, v18;
    void *v7, *v8, *v9, *v10, *v11, *v19;
    uint8_t v13;

    v1 = a2->f0x1c_32 << 3;
    sub_1400fdd60(a3 - 8, a1->f0x12c_32 + 2, a1->f0x30_32, v1);
    if ((int32_t)a2->f0xc_32 < 1) {
        return;
    }
    v2 = a1->f0x104_32;
    v3 = v2 << 6;
    v4 = 0x10000 - (v2 << 9);
    v5 = 0;
    do {
        v6 = v5 << 3;
        v7 = a3 + v6;
        v8 = *(ptr_u *)(v7 - 8);
        v9 = *(ptr_u *)(v7 + 8);
        v10 = *(ptr_u *)v7;
        v11 = *(ptr_u *)(a4 + v6);
        v5 = v5 + 1;
        v12 = *(uint8_t *)v9 + (uint32_t)*(uint8_t *)v8;
        v13 = *(uint8_t *)v10;
        v14 = v12 + (uint64_t)v13;
        v15 = *(uint8_t *)(v10 + 1) + (*(uint8_t *)(v9 + 1) + (uint32_t)*(uint8_t *)(v8 + 1));
        *(uint8_t *)v11 = (uint8_t)((v13 * v4 + (uint64_t)((v12 + v14 + v15) * v3) + 0x8000) >> 16);
        v16 = v15;
        v17 = 0;
        do {
            v18 = v16;
            v19 = v10 + v17;
            v20 = *(uint8_t *)(v19 + 1);
            v21 = *(uint8_t *)(v19 + 2) + (*(uint8_t *)(v9 + v17 + 2) + (uint32_t)*(uint8_t *)(v8 + v17 + 2));
            *(uint8_t *)(v11 + v17 + 1) = (uint8_t)((v20 * v4 + (uint64_t)((v14 + v16 - v20 + v21) * v3) + 0x8000) >> 16);
            v17 = v17 + 1;
            v16 = v21;
            v14 = v18;
        } while (v1 - 2 != (uint32_t)v17);
        v22 = *(uint8_t *)(v10 + v17 + 1);
        *(uint8_t *)(v11 + v17 + 1) = (uint8_t)((v22 * v4 + (uint64_t)(((uint32_t)(v18 + ((uint64_t)v21 << 1)) - v22) * v3) + 0x8000) >> 16);
    } while (v5 < (int32_t)a2->f0xc_32);
    return;
}
