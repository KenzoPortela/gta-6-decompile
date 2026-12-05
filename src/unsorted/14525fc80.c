#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14525fc80.h"
#include "unsorted/140001000.h"
#include "unsorted/14041fe20.h"

void sub_14525fc80(struct s_14525fc80_0 *a1)
{
    uint32_t v1, v2, v3, v4, v11, v12;
    void *v5, *v7;
    uint64_t v6, v8, v9;
    uint128_t v10;

    v1 = a1->f0x4_32;
    if (v1 == 0) {
        return;
    }
    v2 = *(uint32_u *)&g_14abbef40;
    v3 = 0;
    v4 = v1;
    do {
        v5 = (void *)a1->f0x8_64;
        v6 = (uint64_t)v3 * 52;
        v7 = v5 + v6;
        if (*(uint32_u *)(v7 + 8) - 1 >= v2) goto continue_b3;
        v8 = (uint64_t)v4 * 52;
        if ((uint64_t)v7 + 52 != (uint64_t)v5 + v8) {
            do {
                v9 = (uint64_t)v5 + 100 + v6;
                v10 = *(uint128_u *)(v9 - 32);
                *(uint128_u *)(v9 - 100) = *(uint128_u *)(v9 - 48);
                *(uint128_u *)(v9 - 84) = v10;
                *(uint32_u *)(v9 - 68) = *(uint32_u *)(v9 - 16);
                *(uint64_u *)(v9 - 64) = *(uint64_u *)(v9 - 12);
                *(uint32_u *)(v9 - 56) = *(uint32_u *)(v9 - 4);
                *(uint32_u *)(v9 - 52) = *(uint32_u *)v9;
                v6 = v6 + 52;
            } while (v8 - 52 != v6);
            v4 = a1->f0x4_32;
        }
        v11 = v4 - 1;
        a1->f0x4_32 = v11;
        v3 = v3 - 1;
        v4 = v11;
    continue_b3:
        v12 = v3 + 1;
        v3 = v12;
    } while (v3 < v4);
    return;
}
