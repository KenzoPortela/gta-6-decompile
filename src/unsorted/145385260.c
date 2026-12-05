#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145385260.h"
#include "unsorted/1428c1cb0.h"

void sub_145385260(struct s_145385260_0 *a1, void *a2, void *a3)
{
    uint32_t v1, v6, v7, v13, v14, v15, v21, v22, v23, v24, v30, v31, v32, v33;
    void *v2, *v4, *v8, *v10, *v12, *v16, *v18, *v20, *v25, *v27, *v29;
    uint64_t v3, v9, v17, v26;
    uint16_t v5, v11, v19, v28;

    v1 = a1->f0x4_32;
    if (v1 != 0) {
        v2 = (void *)a1->f0x8_64;
        v3 = 0;
        do {
            v4 = v2 + v3;
            v5 = *(uint16_u *)v4;
            if (v5 == 0xffff) {
                *(uint32_u *)(a3 + ((uint64_t)*(uint16_u *)(v4 + 2) << 2)) = 0;
            } else {
                v6 = *(uint32_u *)(a2 + ((uint64_t)v5 << 2));
                *(uint32_u *)(a3 + ((uint64_t)*(uint16_u *)(v4 + 2) << 2)) = v6 == -1 ? 0 : v6;
            }
            v3 = v3 + 16;
        } while ((uint64_t)v1 << 4 != v3);
    }
    v7 = a1->f0x14_32;
    if (v7 != 0) {
        v8 = (void *)a1->f0x18_64;
        v9 = 0;
        do {
            v10 = v8 + v9;
            v11 = *(uint16_u *)v10;
            if (v11 == 0xffff) {
                *(uint32_u *)(a3 + ((uint64_t)*(uint16_u *)(v10 + 2) << 2)) = 0;
                *(uint32_u *)(a3 + ((uint64_t)*(uint16_u *)(v10 + 4) << 2)) = 0;
            } else {
                v12 = a2 + ((uint64_t)v11 << 2);
                v13 = *(uint32_u *)v12;
                *(uint32_u *)(a3 + ((uint64_t)*(uint16_u *)(v10 + 2) << 2)) = v13 == -1 ? 0 : v13;
                v14 = *(uint32_u *)(v12 + 4);
                *(uint32_u *)(a3 + ((uint64_t)*(uint16_u *)(v10 + 4) << 2)) = v14 == -1 ? 0 : v14;
            }
            v9 = v9 + 16;
        } while ((uint64_t)v7 << 4 != v9);
    }
    v15 = a1->f0x24_32;
    if (v15 != 0) {
        v16 = (void *)a1->f0x28_64;
        v17 = 0;
        for (;;) {
            v18 = v16 + v17;
            v19 = *(uint16_u *)v18;
            if (v19 == 0xffff) {
                *(uint32_u *)(a3 + ((uint64_t)*(uint16_u *)(v18 + 2) << 2)) = 0;
                *(uint32_u *)(a3 + ((uint64_t)*(uint16_u *)(v18 + 4) << 2)) = 0;
                *(uint32_u *)(a3 + ((uint64_t)*(uint16_u *)(v18 + 6) << 2)) = 0;
            } else {
                v20 = a2 + ((uint64_t)v19 << 2);
                v21 = *(uint32_u *)v20;
                *(uint32_u *)(a3 + ((uint64_t)*(uint16_u *)(v18 + 2) << 2)) = v21 == -1 ? 0 : v21;
                v22 = *(uint32_u *)(v20 + 4);
                *(uint32_u *)(a3 + ((uint64_t)*(uint16_u *)(v18 + 4) << 2)) = v22 == -1 ? 0 : v22;
                v23 = *(uint32_u *)(v20 + 8);
                *(uint32_u *)(a3 + ((uint64_t)*(uint16_u *)(v18 + 6) << 2)) = v23 == -1 ? 0 : v23;
            }
            v17 = v17 + 16;
            if ((uint64_t)v15 << 4 == v17) break;
        }
    }
    v24 = a1->f0x34_32;
    if (v24 == 0) {
        return;
    }
    v25 = (void *)a1->f0x38_64;
    v26 = 0;
    for (;;) {
        v27 = v25 + v26;
        v28 = *(uint16_u *)v27;
        if (v28 == 0xffff) {
            *(uint32_u *)(a3 + ((uint64_t)*(uint16_u *)(v27 + 2) << 2)) = 0;
            *(uint32_u *)(a3 + ((uint64_t)*(uint16_u *)(v27 + 4) << 2)) = 0;
            *(uint32_u *)(a3 + ((uint64_t)*(uint16_u *)(v27 + 6) << 2)) = 0;
            *(uint32_u *)(a3 + ((uint64_t)*(uint16_u *)(v27 + 8) << 2)) = 0;
        } else {
            v29 = a2 + ((uint64_t)v28 << 2);
            v30 = *(uint32_u *)v29;
            *(uint32_u *)(a3 + ((uint64_t)*(uint16_u *)(v27 + 2) << 2)) = v30 == -1 ? 0 : v30;
            v31 = *(uint32_u *)(v29 + 4);
            *(uint32_u *)(a3 + ((uint64_t)*(uint16_u *)(v27 + 4) << 2)) = v31 == -1 ? 0 : v31;
            v32 = *(uint32_u *)(v29 + 8);
            *(uint32_u *)(a3 + ((uint64_t)*(uint16_u *)(v27 + 6) << 2)) = v32 == -1 ? 0 : v32;
            v33 = *(uint32_u *)(v29 + 12);
            *(uint32_u *)(a3 + ((uint64_t)*(uint16_u *)(v27 + 8) << 2)) = v33 == -1 ? 0 : v33;
        }
        v26 = v26 + 24;
        if (((uint64_t)v24 << 3) + ((uint64_t)v24 << 4) == v26) break;
    }
    return;
}
