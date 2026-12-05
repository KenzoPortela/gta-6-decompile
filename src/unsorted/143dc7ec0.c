#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143dc7ec0.h"
#include "unsorted/1402669c0.h"
#include "unsorted/141b6f320.h"
#include "unsorted/1457c2690.h"
#include "unsorted/1457d1ec0.h"

uint64_t sub_143dc7ec0(struct s_143dc7ec0_0 *a1)
{
    uint64_t v1;

    v1 = sub_1457c2690(((uint64_t)a1 & 0xffffffffffffff00) | a1->f0xc_8);
    if ((uint8_t)v1 == 0) {
        v1 = VCALL(a1, 6)(a1);
        if ((uint8_t)v1 == 0) {
            return v1;
        }
        v1 = VCALL(a1, 2)(a1);
        if ((uint8_t)v1 == 0) {
            sub_1402675a0(&g_146c31ac0, 4, __noarg, 114, 0x3fcd269d, 0);
            a1->f0x14_32 = 0xffffffff;
            a1->f0x10_32 = 2;
            a1->f0x18_32 = 4;
            v1 = VCALL(a1, 7)(a1);
            if ((uint8_t)v1 == 0) {
                return sub_143dc7f60(a1);
            }
        } else {
            a1->f0x18_32 = 2;
        }
    } else {
        a1->f0x18_32 = 4;
    }
    return v1;
}

uint64_t sub_143dc7f60(struct s_143dc7f60_0 *a1)
{
    uint32_t v1, v4;
    struct s_143dc7f60_0 *v2;
    uint64_t v3;

    v1 = a1->f0x10_32;
    if (v1 == 1) {
        return v1;
    }
    if (v1 == 3) {
        v2 = a1;
    } else {
        v3 = VCALL(a1, 7)(a1);
        if ((uint8_t)v3 != 0) {
            v4 = 4;
            a1->f0x18_32 = v4;
            return v3;
        }
        sub_1457d1ec0(&g_146c31ac0, 5, 134, 0x4dadeb75);
        v2 = (struct s_143dc7f60_0 *)__clobbered_rcx;
    }
    v3 = sub_1457c2690(((uint64_t)v2 & 0xffffffffffffff00) | a1->f0xc_8);
    if ((uint8_t)v3 != 0) {
        v4 = 4;
    } else {
        v3 = VCALL(a1, 5)(a1);
        if ((uint8_t)v3 != 0) {
            v4 = 1;
        } else {
            v3 = VCALL(a1, 3)(a1);
            v4 = 3;
        }
    }
    a1->f0x18_32 = v4;
    return v3;
}
