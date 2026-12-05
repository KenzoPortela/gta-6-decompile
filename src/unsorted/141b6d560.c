#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141b6d560.h"
#include "unsorted/1400095e0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/14586fbf0.h"

struct s_141b6d560_0 *sub_141b6d560(struct s_141b6d560_0 *a1, struct s_141b6d560_1 *a2)
{
    uint32_t v1, v7;
    void *v2, *v3, *v5, *v6, *v8, *v10;
    uint64_t v4, v9;

    *(uint128_u *)a1 = 0;
    v1 = a2->f0x4_32;
    if (v1 == 0) {
        return a1;
    }
    v2 = (void *)a2->f0x8_64;
    sub_14586fd90(a1, v1);
    v3 = (void *)a1->f0x8_64;
    v4 = 0;
    do {
        v5 = v3 + v4;
        if (v5 == NULL) goto continue_b7;
        *(uint128_u *)v5 = 0;
        v6 = v2 + v4;
        v7 = *(uint32_u *)(v6 + 4);
        if (v7 != 0) {
            v8 = *(ptr_u *)(v6 + 8);
            v9 = ((uint64_t)v7 << 2) + ((uint64_t)v7 << 3);
            v10 = (void *)sub_144d9c140(4, v9);
            *(ptr_u *)(v5 + 8) = v10;
            if (v10 == NULL) {
                __trap("bp");
            }
            *(uint32_u *)v5 = v7;
            memcpy(v10, v8, v9);
            *(uint32_u *)(v5 + 4) = v7;
        }
        *(uint64_u *)(v5 + 16) = *(uint64_u *)(v6 + 16);
    continue_b7:
        v4 = v4 + 24;
    } while (((uint64_t)v1 << 3) + ((uint64_t)v1 << 4) != v4);
    a1->f0x4_32 = v1;
    return a1;
}
