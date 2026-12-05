#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14507f850.h"
#include "unsorted/1401bd0b0.h"

uint64_t sub_14507f850(struct s_14507f850_0 *a1, struct s_14507f850_1 *a2)
{
    uint64_t rax;
    uint32_t v1, v3, v4, v8, v9, v10, v14, v17, v18, v20;
    bool v2, v5;
    void *v6, *v7, *v11, *v13, *v15, *v19;
    uint64_t v12, v21, v22;
    v256_t v16;
    uint8_t local_8[8];

    *(uint64_u *)local_8 = rax;
    v1 = a1->f0x4c_32;
    v2 = v1 == 0;
    a1->f0x4c_32 = v2 ? 1 : v1;
    if ((uint32_t)(v2 ? 0 : (uint64_t)v1) == 1) {
        v3 = 8;
        for (;;) {
            *(uint32_u *)&local_8[4] = 0;
            for (;;) {
                if (*(uint32_u *)&local_8[4] >= v3) break;
                *(uint32_u *)&local_8[4] = *(uint32_u *)&local_8[4] + 1;
            }
            v4 = a1->f0x4c_32;
            v5 = v4 == 0;
            a1->f0x4c_32 = v5 ? 1 : v4;
            if ((uint32_t)(v5 ? 0 : (uint64_t)v4) != 1) break;
            v3 = shl32(v3, (uint8_t)(v3 < 1024));
        }
    }
    v6 = (void *)a1 + 64;
    for (;;) {
        v7 = *(ptr_u *)v6;
        if (v7 == NULL) break;
        if (v7 == a2) {
            *(uint64_u *)v6 = *(uint64_u *)v7;
            *(uint64_u *)v7 = 0;
            break;
        }
        v6 = v7;
    }
    v8 = a1->f0x24_32;
    if (v8 != 0) {
        v9 = 0;
        v10 = v8;
        do {
            v11 = (void *)a1->f0x28_64;
            v12 = v9;
            v13 = v11 + v12 * 48;
            if (*(uint32_u *)(v13 + 36) != a2->f0x10_32) goto continue_b11;
            v14 = v10 - 1;
            if (v14 != v9) {
                v15 = v11 + (uint64_t)v14 * 48;
                v16 = *(v256_u *)v15;
                *(v256_u *)(v13 + 16) = *(v256_u *)(v15 + 16);
                *(v256_u *)v13 = v16;
                v12 = a1->f0x24_32 - 1;
            }
            a1->f0x24_32 = v12;
            v9 = v9 - 1;
            v10 = v12;
        continue_b11:
            v17 = v9 + 1;
            v9 = v17;
        } while (v9 < v10);
    }
    v18 = a1->f0x34_32;
    if (v18 != 0) {
        v19 = (void *)a1->f0x38_64;
        v20 = a2->f0x10_32;
        v21 = 0;
        for (;;) {
            v22 = (uint64_t)v19 + v21 + 36;
            if (*(uint32_u *)v22 == v20) {
                *(uint32_u *)v22 = 0xffffffff;
            }
            v21 = v21 + 40;
            if (((uint64_t)v18 << 3) + ((uint64_t)v18 << 5) == v21) break;
        }
    }
    *(uint128_u *)a2 = 0;
    a1->f0x4c_32 = 0;
    return *(uint64_u *)local_8;
}
