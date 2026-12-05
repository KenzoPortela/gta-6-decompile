#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1454f3660.h"
#include "unsorted/141a5ce40.h"

void sub_1454f3660(struct s_1454f3660_0 *a1)
{
    int32_t v1;
    uint64_t v2;
    void *v3;

    v1 = a1->f0x57c_32;
    if (v1 >= 1) {
        v2 = 0;
        do {
            v3 = (void *)a1 + v2;
            *(uint64_u *)v3 = 0;
            *(uint32_u *)(v3 + 8) = 0x1ffff;
            v2 = v2 + 12;
        } while ((uint64_t)(((int64_t)v1 << 2) + ((int64_t)v1 << 3)) != v2);
    }
    return;
}
