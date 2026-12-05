#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142ef9060.h"
#include "unsorted/140162ff0.h"
#include "unsorted/1405618f0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144f97130.h"

void *sub_142ef9060(struct s_142ef9060_0 *a1, uint32_t a2, uint32_t a3)
{
    void *v1;
    uint32_t v2, v6, v7;
    uint64_t v3, v5, v8;
    struct s_142ef9060_32 *v4;

    v1 = (void *)a1->f0x1d0_64;
    v2 = a1->f0x1cc_32;
    if (v2 != 0) {
        v3 = 0;
        do {
            v4 = *(ptr_u *)(v1 + v3);
            if (v4->f0x18_32 == a2 && v4->f0x1c_32 == a3) {
                return (void *)v4;
            }
            v3 = v3 + 8;
        } while ((uint64_t)v2 << 3 != v3);
    }
    v4 = (struct s_142ef9060_32 *)sub_144f97130(32);
    if (v4 != NULL) {
        *(uint128_u *)v4 = 0;
        *(uint64_u *)((void *)v4 + 13) = 0;
        v4->f0x18_32 = a2;
        v4->f0x1c_32 = a3;
    }
    if (v2 != a1->f0x1c8_32) {
        v5 = v2;
    } else {
        v6 = (v2 > 1 ? v2 >> 1 : 1) + v2;
        v1 = (void *)sub_144d9c140(8, (uint64_t)v6 << 3);
        v7 = a1->f0x1cc_32;
        if (v7 != 0) {
            memcpy(v1, a1->f0x1d0_64, (uint64_t)v7 << 3);
        }
        v8 = a1->f0x1d0_64;
        if (v8 != 0) {
            sub_144d9c130(v8);
        }
        a1->f0x1d0_64 = (uint64_t)v1;
        a1->f0x1c8_32 = v6;
        v5 = a1->f0x1cc_32;
    }
    a1->f0x1cc_32 = (uint32_t)v5 + 1;
    *(ptr_u *)(v1 + (v5 << 3)) = v4;
    return (void *)v4;
}
