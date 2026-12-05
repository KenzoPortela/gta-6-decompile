#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145f2be90.h"
#include "unsorted/140014c60.h"
#include "unsorted/1411c7c20.h"

uint64_t sub_145f2be90(struct s_145f2be90_0 *a1, void *a2)
{
    uint64_t v1, v3, v4;
    uint32_t v2;

    v1 = sub_1411c89d0(a1, a2);
    if (a1->f0x10_8 == 1) {
        v2 = a1->f0xc_32;
        v3 = v2 & 0xf;
        v4 = (uint64_t)(v2 >> 4) * 400 + a1->f0x0_64 + v3 * 24;
        *(uint32_u *)(v4 + 16) = *(uint32_u *)a2;
        *(uint128_u *)(v4 + 24) = 0;
        v1 = v3 * 3;
    }
    return v1;
}
