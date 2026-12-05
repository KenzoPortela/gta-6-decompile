#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1454e9ec0.h"
#include "unsorted/1428c1cb0.h"

uint64_t sub_1454e9ec0(struct s_1454e9ec0_0 *a1, void *a2, void *a3)
{
    uint32_t v1, v6, v12, v19;
    void *v2, *v4, *v7, *v9, *v11, *v13, *v16, *v18, *v21, *v23;
    uint64_t v3, v8, v14, v15, v20;
    uint16_t v5, v10, v17, v22;

    v1 = a1->f0x4_32;
    if (v1 != 0) {
        v2 = (void *)a1->f0x8_64;
        v3 = 0;
        do {
            v4 = v2 + v3;
            v5 = *(uint16_u *)v4;
            if (v5 != 0xffff) {
                *(uint32_u *)(a3 + ((uint64_t)v5 << 2)) = *(uint32_u *)(a2 + ((uint64_t)*(uint16_u *)(v4 + 2) << 2));
            }
            v3 = v3 + 16;
        } while ((uint64_t)v1 << 4 != v3);
    }
    v6 = a1->f0x14_32;
    if (v6 != 0) {
        v7 = (void *)a1->f0x18_64;
        v8 = 0;
        do {
            v9 = v7 + v8;
            v10 = *(uint16_u *)v9;
            if (v10 != 0xffff) {
                v11 = a3 + ((uint64_t)v10 << 2);
                *(uint32_u *)v11 = *(uint32_u *)(a2 + ((uint64_t)*(uint16_u *)(v9 + 2) << 2));
                *(uint32_u *)(v11 + 4) = *(uint32_u *)(a2 + ((uint64_t)*(uint16_u *)(v9 + 4) << 2));
            }
            v8 = v8 + 16;
        } while ((uint64_t)v6 << 4 != v8);
    }
    v12 = a1->f0x24_32;
    if (v12 != 0) {
        v13 = (void *)a1->f0x28_64;
        v14 = (uint64_t)v12 << 4;
        v15 = 0;
        for (;;) {
            v16 = v13 + v15;
            v17 = *(uint16_u *)v16;
            if (v17 != 0xffff) {
                v18 = a3 + ((uint64_t)v17 << 2);
                *(uint32_u *)v18 = *(uint32_u *)(a2 + ((uint64_t)*(uint16_u *)(v16 + 2) << 2));
                *(uint32_u *)(v18 + 4) = *(uint32_u *)(a2 + ((uint64_t)*(uint16_u *)(v16 + 4) << 2));
                *(uint32_u *)(v18 + 8) = *(uint32_u *)(a2 + ((uint64_t)*(uint16_u *)(v16 + 6) << 2));
            }
            v15 = v15 + 16;
            if (v14 == v15) break;
        }
    } else {
        v14 = v12;
    }
    v19 = a1->f0x34_32;
    if (v19 == 0) {
        return v14;
    }
    v14 = a1->f0x38_64;
    v20 = 0;
    for (;;) {
        v21 = (void *)(v14 + v20);
        v22 = *(uint16_u *)v21;
        if (v22 != 0xffff) {
            v23 = a3 + ((uint64_t)v22 << 2);
            *(uint32_u *)v23 = *(uint32_u *)(a2 + ((uint64_t)*(uint16_u *)(v21 + 2) << 2));
            *(uint32_u *)(v23 + 4) = *(uint32_u *)(a2 + ((uint64_t)*(uint16_u *)(v21 + 4) << 2));
            *(uint32_u *)(v23 + 8) = *(uint32_u *)(a2 + ((uint64_t)*(uint16_u *)(v21 + 6) << 2));
            *(uint32_u *)(v23 + 12) = *(uint32_u *)(a2 + ((uint64_t)*(uint16_u *)(v21 + 8) << 2));
        }
        v20 = v20 + 24;
        if (((uint64_t)v19 << 3) + ((uint64_t)v19 << 4) == v20) break;
    }
    return v14;
}
