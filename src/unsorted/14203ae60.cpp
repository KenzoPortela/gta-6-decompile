#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14203ae60.h"
#include "unsorted/1400095e0.h"
#include "unsorted/140066af0.h"
#include "unsorted/1403b4de0.h"
#include "unsorted/14519f120.h"

uint128_t class_14647c890::vf6()
{
    void *v1, *v4, *v7;
    struct s_14203ae60_32 *v2;
    struct s_14519fa20_0 *v3;
    uint64_t v5, v6;

    v1 = ((char *)((void *)this)) + 72;
    *(v256_u *)v1 = v256(0, 0, 0, 0);
    v2 = (struct s_14203ae60_32 *)this->f0x40_64;
    if (v2->f0x4_32 != 0) {
        v3 = (struct s_14519fa20_0 *)this->f0x10_64;
        v4 = (void *)(v2->f0x8_64 + 16);
        v5 = 0;
        do {
            v6 = sub_14519fa20(v3, ((void *)(*(uint64_u *)v4)));
            v5 = v5 + 1;
            v7 = ((char *)(v1)) + ((uint64_t)((uint32_t)v6 >> 5) << 2);
            *(uint32_u *)v7 = *(uint32_u *)v7 | ((uint32_t)1 << ((uint8_t)v6 & 0x1f));
            v4 = ((char *)(v4)) + 32;
        } while (v5 < v2->f0x4_32);
    }
    return 0;
}
