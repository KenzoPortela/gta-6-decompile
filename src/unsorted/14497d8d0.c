#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14497d8d0.h"
#include "unsorted/1400fdd60.h"
#include "unsorted/1401c2540.h"
#include "unsorted/14497d6d0.h"

void sub_14497d8d0(struct s_14497d8d0_0 *a1, struct s_14497d8d0_1 *a2, void *a3, void *a4)
{
    uint32_t v1, v2, v3, v4, v12, v13, v14, v19, v24, v28, v30, v31;
    uint64_t v5, v16, v17, v32;
    int64_t v6;
    void *v7, *v8, *v9, *v10, *v11, *v15, *v18, *v20, *v21, *v22, *v23, *v25, *v26, *v27, *v29;

    v1 = a2->f0x1c_32;
    sub_1400fdd60(a3 - 8, a1->f0x12c_32 + 2, a1->f0x30_32, v1 << 4);
    if ((int32_t)a2->f0xc_32 < 1) {
        return;
    }
    v2 = a1->f0x104_32;
    v3 = v2 << 4;
    v4 = 0x4000 - v2 * 80;
    v5 = 0;
    v6 = 0;
    do {
        v7 = a3 + (v5 << 3);
        v8 = *(ptr_u *)v7;
        v9 = *(ptr_u *)(v7 + 8);
        v10 = *(ptr_u *)(v7 - 8);
        v11 = *(ptr_u *)(v7 + 16);
        v12 = *(uint8_t *)v11;
        v13 = *(uint8_t *)v9 + (uint32_t)*(uint8_t *)v8;
        v14 = *(uint8_t *)v10;
        v15 = *(ptr_u *)(a4 + (v6 << 3));
        v16 = (uint32_t)(v12 + v14 + (*(uint8_t *)(v11 + 2) + (uint32_t)*(uint8_t *)(v10 + 2)) + ((uint64_t)(*(uint8_t *)(v11 + 1) + v12 + *(uint8_t *)(v8 + 2) + (*(uint8_t *)(v10 + 1) + v14 + v13) + *(uint8_t *)(v9 + 2)) << 1)) * v3;
        *(uint8_t *)v15 = (uint8_t)(((*(uint8_t *)(v9 + 1) + (uint32_t)*(uint8_t *)(v8 + 1) + v13) * v4 + v16 + 0x8000) >> 16);
        v17 = 0;
        v18 = v15 + 1;
        v19 = 2 - (v1 << 3);
        do {
            v20 = v8 + v17;
            v21 = v9 + v17;
            v22 = v11 + v17;
            v23 = v10 + v17;
            v17 = v17 + 2;
            v24 = ((uint32_t)(*(uint8_t *)(v23 + 4) + (uint32_t)*(uint8_t *)(v23 + 1) + ((uint64_t)(*(uint8_t *)(v21 + 4) + (*(uint8_t *)(v21 + 1) + (*(uint8_t *)(v20 + 4) + (uint32_t)*(uint8_t *)(v20 + 1)) + (*(uint8_t *)(v22 + 3) + (uint32_t)*(uint8_t *)(v22 + 2) + (*(uint8_t *)(v23 + 3) + (uint32_t)*(uint8_t *)(v23 + 2))))) << 1)) + (*(uint8_t *)(v22 + 4) + (uint32_t)*(uint8_t *)(v22 + 1))) * v3;
            *(uint8_t *)v18 = (uint8_t)(((*(uint8_t *)(v21 + 3) + (uint32_t)*(uint8_t *)(v21 + 2) + (*(uint8_t *)(v20 + 3) + (uint32_t)*(uint8_t *)(v20 + 2))) * v4 + (uint64_t)v24 + 0x8000) >> 16);
            v18 = v18 + 1;
            v19 = v19 + 1;
        } while (v19 != 0);
        v25 = v8 + v17;
        v26 = v9 + v17;
        v27 = v10 + v17;
        v28 = *(uint8_t *)(v27 + 3);
        v29 = v11 + v17;
        v6 = v6 + 1;
        v30 = *(uint8_t *)(v26 + 3) + (uint32_t)*(uint8_t *)(v25 + 3);
        v31 = *(uint8_t *)(v29 + 3);
        v32 = (uint32_t)(v31 + v28 + (*(uint8_t *)(v29 + 1) + (uint32_t)*(uint8_t *)(v27 + 1)) + ((uint64_t)(*(uint8_t *)(v29 + 2) + v31 + *(uint8_t *)(v25 + 1) + (*(uint8_t *)(v27 + 2) + v28 + v30) + *(uint8_t *)(v26 + 1)) << 1)) * v3;
        *(uint8_t *)v18 = (uint8_t)(((*(uint8_t *)(v26 + 2) + (uint32_t)*(uint8_t *)(v25 + 2) + v30) * v4 + v32 + 0x8000) >> 16);
        v5 = v5 + 2;
    } while (v6 < (int32_t)a2->f0xc_32);
    return;
}
