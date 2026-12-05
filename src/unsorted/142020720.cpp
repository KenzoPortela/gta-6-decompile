#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142020720.h"
#include "unsorted/1400525e0.h"
#include "unsorted/1402023f0.h"
#include "unsorted/1402769a0.h"
#include "unsorted/1408734d0.h"
#include "unsorted/144e295e0.h"
#include "unsorted/145306060.h"

void class_1464015b0::vf8(uint8_t a2)
{
    struct s_142020720_33 *v1;
    void *v2;
    uint8_t local_28[16];

    if ((uint8_t)sub_1408734d0(a2) != 0) {
        v1 = (struct s_142020720_33 *)sub_145306060(((void *)(*(uint64_u *)(this->f0x8_64 + 8))), a2);
        *(uint8_t *)local_28 = 0;
        v2 = ((char *)((void *)v1)) + (uint64_t)v1->f0x78_32 * 48 + 128;
        sub_144e295e0(((struct s_14003bdc0_0 *)(v2)), 0x3ad03826, local_28);
        this->f0x231_8 = *(uint8_t *)local_28;
        *(uint128_t *)local_28 = 0;
        sub_1402023f0(((struct s_14003bdc0_0 *)(v2)), 0xf006d8c6, local_28);
        *(uint128_t *)(((char *)((void *)this)) + 544) = *(uint128_t *)local_28;
    }
    return;
}
