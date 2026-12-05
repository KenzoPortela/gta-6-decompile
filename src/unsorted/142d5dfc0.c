#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142d5dfc0.h"
#include "unsorted/1408bb260.h"

void sub_142d5dfc0(struct s_142d5dfc0_0 *a1, struct s_142d5dfc0_1 *a2)
{
    uint32_t v1, v2;
    v256_t v3;

    if ((void *)&a1->f0x6d0_32 != a2) {
        a1->f0x6d4_32 = 0;
        v1 = a2->f0x4_32;
        if (v1 != 0) {
            if (a1->f0x6d0_32 < v1) {
                a1->f0x6d0_32 = v1;
            }
            memcpy((void *)a1 + 1752, (void *)a2 + 8, (uint64_t)v1 << 2);
            a1->f0x6d4_32 = v1;
        }
        a1->f0x71c_32 = 0;
        v2 = a2->f0x4c_32;
        if (v2 != 0) {
            if (a1->f0x718_32 < v2) {
                a1->f0x718_32 = v2;
            }
            memcpy((void *)a1 + 1824, (void *)a2 + 80, v2);
            a1->f0x71c_32 = v2;
        }
    }
    v3 = *(v256_u *)((void *)a2 + 84);
    *(v256_u *)((void *)a1 + 1848) = *(v256_u *)((void *)a2 + 104);
    *(v256_u *)((void *)a1 + 1828) = v3;
    return;
}
