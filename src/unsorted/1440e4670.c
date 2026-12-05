#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1440e4670.h"
#include "unsorted/14019c160.h"

uint128_t sub_1440e4670(void *a1, struct s_1440e4670_1 *a2)
{
    v256_t v1, v2;

    if (a1 == NULL) {
        *(v256_u *)((void *)a2 + 32) = v256(0, 0, 0, 0);
        *(v256_u *)a2 = v256(0, 0, 0, 0);
        a2->f0x40_32 = 0xbf800000;
        a2->f0x44_8 = a2->f0x44_8 & 0xfc;
        return 0;
    }
    v1 = *(v256_u *)(a1 + 16);
    v2 = *(v256_u *)(a1 + 48);
    *(v256_u *)((void *)a2 + 48) = *(v256_u *)(a1 + 64);
    *(v256_u *)((void *)a2 + 32) = v2;
    *(v256_u *)a2 = v1;
    return trunc128_256(v1);
}
