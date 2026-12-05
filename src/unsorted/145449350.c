#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145449350.h"
#include "unsorted/1401526c0.h"

void sub_145449350(struct s_145449350_0 *a1, uint16_t a2)
{
    uint64_t v1, v3, v4, v9, v10, v15, v16, v20, v21, v25, v26, v27;
    uint32_t v2, v5, v6, v7, v8, v12, v13, v14, v18, v19, v22, v23, v24, v28, v29, v30;
    void *v11, *v17;

    v1 = VCALL(a1, 10)(a1);
    v2 = a1->f0xc_32;
    if (v2 == 0) {
        v3 = 0;
    } else {
        v4 = 0;
        do {
            if (*(uint16_u *)((void *)a1 + (v4 << 1) + 16) == a2) {
                return;
            }
            v4 = v4 + 1;
        } while (v2 != v4);
        v3 = v2;
    }
    a1->f0xc_32 = v2 + 1;
    *(uint16_u *)((void *)a1 + (v3 << 1) + 16) = a2;
    if ((uint32_t)v1 == -1) {
        return;
    }
    v5 = a1->f0x1018_32;
    if (v5 == 0) {
        return;
    }
    v6 = (((uint32_t)v1 >> 16) ^ (uint32_t)v1) * 0x85ebca6b;
    v7 = ((v6 >> 13) ^ v6) * 0xc2b2ae35;
    v8 = v5 - 1;
    v9 = (uint64_t)a1 + 4128;
    v10 = ((v7 >> 16) ^ v7) & v8;
    v11 = (void *)a1 + (v10 << 3) + 4128;
    v12 = *(uint32_u *)v11;
    if (((v12 == (uint32_t)v1) | (v12 == -1)) == 0) {
        do {
            v10 = (uint32_t)(((uint64_t)a1 + 4136 + (v10 << 3) - v9) >> 3) & v8;
            v11 = (void *)(v9 + (v10 << 3));
            v13 = *(uint32_u *)v11;
        } while (((v13 != -1) & (v13 != (uint32_t)v1)) != 0);
        if (v13 == -1) {
            return;
        }
        v14 = v8;
    } else {
        if (v12 == -1) {
            return;
        }
        v14 = v8;
    }
    v15 = v14 & (uint32_t)(((uint64_t)v11 - v9 + 8) >> 3);
    v16 = v15 << 3;
    v17 = (void *)(v9 + v16);
    v18 = *(uint32_u *)v17;
    if (v18 != -1) {
        v19 = v18;
        v20 = v5;
        for (;;) {
            v21 = (uint32_t)v20;
            v22 = ((v19 >> 16) ^ v19) * 0x85ebca6b;
            v23 = ((v22 >> 13) ^ v22) * 0xc2b2ae35;
            v24 = v20 - 1;
            v25 = ((v23 >> 16) ^ v23) & v24;
            v26 = v25 << 3;
            v27 = v9 + v26;
            if ((uint32_t)(((uint64_t)v11 + (((uint64_t)v11 < v27 ? v21 : 0) << 3) - v27) >> 3) < (uint32_t)((v15 < v25 ? (uint64_t)v17 + (v21 << 3) - v27 : v16 - v26) >> 3)) {
                *(uint64_u *)v11 = *(uint64_u *)v17;
                v28 = a1->f0x1018_32;
                v29 = v28 - 1;
                v20 = v28;
                v11 = v17;
            } else {
                v29 = v24;
            }
            v15 = (uint32_t)(((uint64_t)v17 - v9 + 8) >> 3) & v29;
            v16 = v15 << 3;
            v17 = (void *)(v9 + v16);
            v30 = *(uint32_u *)v17;
            if (v30 == -1) break;
            v19 = v30;
        }
    }
    *(uint32_u *)v11 = 0xffffffff;
    a1->f0x101c_32 = a1->f0x101c_32 - 1;
    return;
}
