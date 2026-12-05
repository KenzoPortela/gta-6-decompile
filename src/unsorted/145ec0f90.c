#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145ec0f90.h"
#include "unsorted/140003fc0.h"
#include "unsorted/140014c60.h"
#include "unsorted/140358c00.h"
#include "unsorted/141fbf810.h"

void sub_145ec0f90(struct s_140364650_0 *a1, struct s_145ec0f90_1 *a2, void *a3)
{
    uint32_t v1;
    uint64_t v2;

    sub_140364650(a1, a2, a3);
    if (a2->f0x10_8 == 1) {
        v1 = a2->f0xc_32;
        v2 = (uint64_t)(v1 & 0xf) * 112 + ((uint64_t)(v1 >> 4) * 1808 + a2->f0x0_64);
        *(uint32_u *)(v2 + 16) = *(uint32_u *)a3;
        sub_141fbf810(v2 + 32); return;
    }
    return;
}
