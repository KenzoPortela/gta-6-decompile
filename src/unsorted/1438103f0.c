#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1438103f0.h"
#include "unsorted/14002cb00.h"
#include "unsorted/14149a140.h"
#include "unsorted/144e24ee0.h"
#include "unsorted/144e3f970.h"

uint64_t sub_1438103f0(struct s_1438103f0_0 *a1)
{
    struct s_1438103f0_34 *v1;
    uint16_t v2;
    uint64_t v3;

    v1 = *(ptr_u *)(sub_144e25990(*(uint32_u *)(a1->f0x0_64 + 156)) + 24);
    v2 = a1->f0x8_16;
    v3 = sub_144e3f970(v1->f0x170_64, v2);
    if ((uint8_t)v3 == 0) {
        return sub_14149a140(v1, v2, (__clobbered_r8 & 0xffffffffffffff00) | 1);
    }
    return v3;
}
