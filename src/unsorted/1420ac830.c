#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1420ac830.h"
#include "unsorted/145270e30.h"

float sub_1420ac830(struct s_1420ac830_0 *a1)
{
    uint32_t v1, v2, v7;
    void *v3, *v4, *v5;
    uint128_t v6;

    v1 = a1->f0x4_32;
    v2 = (v1 >> 5) & 0x3f;
    if (v2 == 0) {
        return 0.0f;
    }
    v3 = (void *)a1 + ((uint64_t)(v1 & 0x1f) << 2);
    v4 = v3 + 8;
    do {
        v5 = v4 + 4;
        if (*(uint32_u *)v4 == 0x1e720953) {
            ((uint64_t (*)(FD_ANYARGS))sub_145270e30)(v5, 0,   &v6);
            return (float)as_f64((uint64_t)v6);
        }
        v4 = v5;
        do {
            v7 = *(uint32_u *)v4;
            v4 = v4 + 4;
        } while ((~((0x1010100 - v7) | v7) & 0x80808080) == 0);
    } while ((uint64_t)v4 != (uint64_t)v3 + ((uint64_t)v2 << 2) + 8);
    return 0.0f;
}
