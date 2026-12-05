#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145490790.h"
#include "unsorted/1400685d0.h"

uint128_t sub_145490790(struct s_145490790_0 *a1)
{
    uint32_t v1;
    void *v2, *v4;
    uint64_t v3;

    v1 = a1->f0x44_32;
    if (v1 != 0) {
        v2 = (void *)a1->f0x48_64;
        v3 = 0;
        do {
            v4 = v2 + v3;
            *(uint128_u *)v4 = 0;
            *(uint64_u *)(v4 + 16) = 0;
            v3 = v3 + 40;
        } while (((uint64_t)v1 << 3) + ((uint64_t)v1 << 5) != v3);
    }
    a1->f0x60_64 = 0;
    *(uint128_t *)((void *)a1 + 80) = 0;
    return 0;
}
