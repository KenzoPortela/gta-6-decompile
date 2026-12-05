#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142d021a0.h"
#include "unsorted/140fb4030.h"

int8_t sub_142d021a0(struct s_142d021a0_0 *a1, struct s_142d021a0_1 *a2)
{
    uint32_t v1, v6, v8, v13;
    uint64_t v2, v7, v11, v14;
    void *v3, *v4, *v5, *v9, *v10, *v12;

    if (a1->f0x0_8 != a2->f0x0_8) {
        return 0;
    }
    v1 = a1->f0x1c_32;
    if (v1 != a2->f0x1c_32) {
        return 0;
    }
    if (v1 == 0) {
        v2 = v1;
    } else {
        v3 = (void *)a1->f0x20_64;
        v4 = (void *)a2->f0x20_64;
        v2 = (uint64_t)v1 << 2;
        v5 = v3;
        do {
            v6 = *(uint32_u *)v5;
            v7 = 0;
            while (*(uint32_u *)(v4 + v7) != v6) {
                v7 = v7 + 4;
                if (v2 == v7) {
                    return 0;
                }
            }
            v5 = v5 + 4;
        } while ((uint64_t)v5 != (uint64_t)v3 + v2);
    }
    v8 = a1->f0xc_32;
    if (v8 != a2->f0xc_32) {
        return 0;
    }
    if (v8 == 0) {
        return 1;
    }
    v9 = (void *)a1->f0x10_64;
    v10 = (void *)a2->f0x10_64;
    v11 = (uint64_t)v8 << 2;
    v12 = v9;
    do {
        v13 = *(uint32_u *)v12;
        v14 = 0;
        while (*(uint32_u *)(v10 + v14) != v13) {
            v14 = v14 + 4;
            if (v11 == v14) {
                return 0;
            }
        }
        v12 = v12 + 4;
    } while ((uint64_t)v12 != (uint64_t)v9 + v11);
    v2 = 0;
    return 1;
}
