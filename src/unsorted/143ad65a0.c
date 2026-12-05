#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143ad65a0.h"
#include "unsorted/14012c050.h"
#include "unsorted/1403dc2f0.h"

int32_t sub_143ad65a0(struct s_143ad65a0_0 *a1, uint64_t a2)
{
    uint64_t v1;
    struct s_143ad65a0_33 *v2;
    uint16_t v3;

    v1 = a1->f0xf8_64;
    v2 = *(ptr_u *)(a1->f0x8_64 + 32);
    if ((((uint16_t)(a2 >> 32) == 0xfffe) | (v2->f0x10_8 != 6)) != 0) {
        return ((uint32_t)v1 >> 19) & 1;
    }
    if (v2->f0x88_64 != 0) {
        v3 = (uint16_t)sub_1403dc2f0(a1, a2 >> 32);
        if (v3 == 0xffff) {
            v1 = 0;
        } else {
            v1 = v1 & *(uint64_u *)(v2->f0x88_64 + ((uint32_t)v3 << 4));
        }
    }
    return ((uint32_t)v1 >> 19) & 1;
}
