#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1451da110.h"
#include "unsorted/140068c00.h"
#include "unsorted/140118050.h"
#include "unsorted/144d9d730.h"

uint128_t sub_1451da110(struct s_1451da110_0 *a1, struct s_1451da110_1 *a2, uint32_t a3)
{
    *(v256_u *)a2 = v256(0, 0, 0, 0);
    *(v256_u *)((void *)a2 + 32) = v256(0, 0, 0, 0);
    a2->f0x0_32 = 0x3f800000;
    a2->f0x14_32 = 0x3f800000;
    a2->f0x28_32 = 0x3f800000;
    if (a1 != NULL) {
        if (a1->f0x98_16 > a3) {
            return sub_144d9d730(((uint64_t)a3 << 6) + a1->f0x90_64, a2);
        }
    }
    return 0;
}
