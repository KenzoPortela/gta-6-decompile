#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141f90c20.h"
#include "unsorted/1401989f0.h"
#include "unsorted/1410a3130.h"
#include "unsorted/144e9e0a0.h"

void sub_141f90c20(struct s_141f90c20_0 *a1, struct s_141f90c20_1 *a2)
{
    int32_t v1;
    void *v2, *v3;
    v256_t v4, v5;

    v1 = a2->f0x200_32;
    a1->f0x200_32 = v1;
    if (v1 != 0) {
        v2 = (void *)a2 + 28;
        v3 = (void *)a1 + 28;
        for (;;) {
            *(uint64_u *)(v3 - 12) = *(uint64_u *)(v2 - 12);
            *(uint128_u *)(v3 - 28) = *(uint128_u *)(v2 - 28);
            sub_1410a35f0(v3 - 4, v2 - 4);
            sub_144e9e0a0(v3, v2);
            v4 = *(v256_u *)(v2 + 4);
            v5 = *(v256_u *)(v2 + 62);
            *(v256_u *)(v3 + 36) = *(v256_u *)(v2 + 36);
            *(v256_u *)(v3 + 4) = v4;
            *(v256_u *)(v3 + 62) = v5;
            if ((uint64_t)v2 + 100 != ((int64_t)v1 << 7) + (uint64_t)a2) {
                v2 = v2 + 128;
                v3 = v3 + 128;
            } else {
                break;
            }
        }
    }
    return;
}
