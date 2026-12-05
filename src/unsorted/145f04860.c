#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145f04860.h"
#include "unsorted/140014c60.h"
#include "unsorted/140a16ad0.h"
#include "unsorted/140b8d6d0.h"

void sub_145f04860(struct s_145f04860_0 *a1, void *a2)
{
    uint32_t v1;
    uint64_t v2;

    sub_140b91590(a1, a2);
    if (a1->f0x10_8 == 1) {
        v1 = a1->f0xc_32;
        v2 = ((v1 & 0xf) << 6) + ((uint64_t)(v1 >> 4) * 1040 + a1->f0x0_64);
        *(uint16_u *)(v2 + 16) = *(uint16_u *)a2;
        *(uint16_u *)(v2 + 24) = 0;
        *(uint32_u *)(v2 + 28) = 0xffffffff;
        *(uint8_t *)(v2 + 32) = 0;
        *(uint64_u *)(v2 + 36) = 0xbf80000000000000;
        sub_140a16ed0(v2 + 44);
        *(uint128_u *)(v2 + 64) = 0;
    }
    return;
}
