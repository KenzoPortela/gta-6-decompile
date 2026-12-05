#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141bd7810.h"
#include "unsorted/140180fe0.h"
#include "unsorted/1406cb9d0.h"
#include "unsorted/1407d4d30.h"
#include "unsorted/14087f0a0.h"
#include "unsorted/141bd78b0.h"

void sub_141bd7810(struct s_141bd7810_0 *a1)
{
    struct s_141bd78b0_0 *v1;
    struct s_141bd7810_32 *v2;
    void *v3, *v4, *v5, *v7;
    uint32_t v6;
    uint64_t local_20;

    sub_14087f0a0(&local_20, *(uint64_u *)(a1->f0x38_64 + 56));
    v1 = (struct s_141bd78b0_0 *)a1->f0x418_64;
    sub_141bd78b0(v1 != NULL ? (uint64_t)v1 : (uint64_t)a1 + 80, &local_20);
    if (a1->f0x3b8_32 != 1) {
        v2 = (struct s_141bd7810_32 *)a1->f0x38_64;
        VCALL(v2, 1)(v2, &local_20, 0);
    } else {
        v3 = (void *)a1->f0x3c0_64;
        VCALL(v3, 17)(v3, &local_20, 0);
    }
    v4 = (void *)(local_20 & 0xfffffffffffffffc);
    v5 = v4 + 8;
    v6 = *(uint32_u *)v5;
    *(uint32_u *)v5 = v6 - 1;
    if (v6 == 1) {
        v7 = *(ptr_u *)&g_14abcc310;
        VCALL(v7, 12)(v7, v4);
    }
    return;
}
