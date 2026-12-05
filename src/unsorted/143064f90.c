#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143064f90.h"
#include "unsorted/140001000.h"
#include "unsorted/140007b80.h"

void sub_143064f90(struct s_143064f90_0 *a1, struct s_143064f90_1 *a2)
{
    uint64_t v1, v2, v4;
    int32_t v3;
    void *v5;

    v1 = a2->f0x0_64;
    v2 = a2->f0x8_64;
    if (((v2 != 0) & (v1 != 0)) != 1) {
        return;
    }
    v3 = a1->f0x4_32;
    if (v3 > 2) {
        return;
    }
    if (v3 >= 1) {
        v4 = 0;
        do {
            v5 = (void *)a1 + v4;
            if (*(uint64_u *)(v5 + 16) == v2 && *(uint64_u *)(v5 + 8) == v1) {
                return;
            }
            v4 = v4 + 16;
        } while ((uint64_t)(uint32_t)v3 << 4 != v4);
    }
    a1->f0x4_32 = v3 + 1;
    *(uint128_u *)((void *)a1 + ((uint64_t)(uint32_t)v3 << 4) + 8) = *(uint128_u *)a2;
    return;
}
