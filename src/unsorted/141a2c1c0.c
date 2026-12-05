#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141a2c1c0.h"
#include "unsorted/140066af0.h"
#include "unsorted/14016d020.h"
#include "unsorted/144d9a260.h"

uint64_t sub_141a2c1c0(struct s_141a2c1c0_0 *a1, struct s_141a2c1c0_1 *a2)
{
    void *v1, *v9;
    uint32_t v2, v3, v6, v7;
    uint64_t v4, v5, v8;

    v1 = (void *)a1->f0x28_64;
    v2 = a1->f0x24_32;
    if (v2 != 0) {
        v3 = a2->f0x0_32;
        v4 = 0;
        do {
            if (*(uint32_u *)(v1 + v4) == v3) {
                return v2;
            }
            v4 = v4 + 12;
        } while (((uint64_t)v2 << 2) + ((uint64_t)v2 << 3) != v4);
    }
    if (v2 != a1->f0x20_32) {
        v5 = v2;
    } else {
        v6 = (v2 > 1 ? v2 >> 1 : 1) + v2;
        v1 = (void *)sub_144d9c140(4, ((uint64_t)v6 << 2) + ((uint64_t)v6 << 3));
        v7 = a1->f0x24_32;
        if (v7 != 0) {
            memcpy(v1, a1->f0x28_64, ((uint64_t)v7 << 2) + ((uint64_t)v7 << 3));
        }
        v8 = a1->f0x28_64;
        if (v8 != 0) {
            sub_144d9c130(v8);
        }
        a1->f0x28_64 = (uint64_t)v1;
        a1->f0x20_32 = v6;
        v5 = a1->f0x24_32;
    }
    a1->f0x24_32 = (uint32_t)v5 + 1;
    v9 = v1 + v5 * 12;
    *(uint32_u *)(v9 + 8) = a2->f0x8_32;
    *(uint64_u *)v9 = a2->f0x0_64;
    return v5 * 3;
}
