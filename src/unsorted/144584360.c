#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144584360.h"
#include "unsorted/140014c60.h"
#include "unsorted/1404332f0.h"
#include "unsorted/145159970.h"

void sub_144584360(struct s_144584360_0 *a1)
{
    struct s_144584360_32 *v1;
    struct s_144584360_33 *v2;
    uint64_t v3;
    void *v4, *v5;

    v1 = (struct s_144584360_32 *)a1->f0x28_64;
    sub_1404333d0(v1->f0x58_64);
    v2 = (struct s_144584360_33 *)a1->f0x10_64;
    v3 = a1->f0x18_64;
    if (((v3 != 0) & (v2 != NULL)) == 1) {
        v2->f0x18_64 = v3;
        *(uint64_u *)(a1->f0x18_64 + 16) = a1->f0x10_64;
        *(uint128_u *)&a1->f0x10_64 = 0;
    }
    sub_1404333e0((void *)v1 + 56);
    VCALL(a1, 12)(a1, 1);
    a1->f0x40_32 = 4;
    a1->f0x58_64 = 0;
    v4 = (void *)(a1->f0x28_64 + 24);
    sub_14515adb0(v4);
    v5 = (void *)a1->f0x30_64;
    if (v5 != NULL) {
        a1->f0x30_64 = 0;
        VCALL(v5, 24)(v5, 0);
    }
    sub_14515ada0(v4); return;
}
