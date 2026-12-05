#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1433235f0.h"
#include "unsorted/1400095e0.h"
#include "unsorted/141b6d560.h"
#include "unsorted/144d9a260.h"
#include "unsorted/14586fbf0.h"

struct s_1433235f0_0 *sub_1433235f0(struct s_1433235f0_0 *a1, struct s_1433235f0_1 *a2)
{
    uint32_t v1, v7, v14;
    void *v2, *v4, *v5, *v8, *v9, *v11, *v12, *v13, *v15, *v17;
    uint64_t v3, v6, v10, v16;

    if ((void *)a2 == a1) {
        return a1;
    }
    v1 = a1->f0x4_32;
    if (v1 != 0) {
        v2 = (void *)a1->f0x8_64;
        v3 = 0;
        do {
            v4 = v2 + v3;
            *(uint32_u *)(v4 + 12) = 0;
            v5 = v4 + 16;
            v6 = *(uint64_u *)v5;
            if (v6 != 0) {
                sub_144d9c130(v6);
            }
            *(uint32_u *)(v4 + 8) = 0;
            *(uint64_u *)v5 = 0;
            v3 = v3 + 24;
        } while (((uint64_t)v1 << 3) + ((uint64_t)v1 << 4) != v3);
    }
    a1->f0x4_32 = 0;
    v7 = a2->f0x4_32;
    if (v7 == 0) {
        return a1;
    }
    v8 = (void *)a2->f0x8_64;
    sub_14586fd90(a1, v7);
    v9 = (void *)a1->f0x8_64;
    v10 = 0;
    do {
        v11 = v9 + v10;
        if (v11 == NULL) goto continue_b12;
        v12 = v8 + v10;
        *(uint32_u *)v11 = *(uint32_u *)v12;
        v13 = v11 + 8;
        *(uint128_u *)v13 = 0;
        v14 = *(uint32_u *)(v12 + 12);
        if (v14 == 0) goto continue_b12;
        v15 = *(ptr_u *)(v12 + 16);
        v16 = (uint64_t)v14 << 2;
        v17 = (void *)sub_144d9c140(4, v16);
        *(ptr_u *)(v11 + 16) = v17;
        if (v17 == NULL) {
            __trap("bp");
        }
        *(uint32_u *)v13 = v14;
        memcpy(v17, v15, v16);
        *(uint32_u *)(v11 + 12) = v14;
    continue_b12:
        v10 = v10 + 24;
    } while (((uint64_t)v7 << 3) + ((uint64_t)v7 << 4) != v10);
    a1->f0x4_32 = v7;
    return a1;
}
