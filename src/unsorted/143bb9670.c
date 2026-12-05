#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143bb9670.h"
#include "unsorted/140001000.h"
#include "unsorted/14059f4a0.h"

struct s_143bb9670_0 *sub_143bb9670(struct s_143bb9670_0 *a1, uint8_t a2, struct s_143bb9670_2 *a3)
{
    uint32_t v1, v5;
    uint64_t v2, v3, v4;

    a1->f0x0_64 = 16;
    v1 = a3->f0x4_32;
    if (v1 == 0) {
        return a1;
    }
    v2 = 0;
    v3 = 0;
    do {
        v4 = (uint64_t)a3 + 16 + v2;
        if ((*(uint32_u *)(*(uint64_u *)v4 + 12) & ((uint32_t)1 << (a2 & 0x1f))) != 0) {
            v5 = v3 + 1;
            a1->f0x4_32 = v5;
            *(uint128_u *)((void *)a1 + 8 + ((uint64_t)(uint32_t)v3 << 4)) = *(uint128_u *)(v4 - 8);
            if (v5 == 16) break;
            v3 = v5;
        }
        v2 = v2 + 16;
    } while ((uint64_t)v1 << 4 != v2);
    return a1;
}
