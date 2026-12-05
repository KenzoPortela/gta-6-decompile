#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14599c290.h"
#include "unsorted/14003abe0.h"
#include "unsorted/1401da720.h"
#include "unsorted/14054aff0.h"
#include "unsorted/1409b30d0.h"
#include "unsorted/141a15b40.h"
#include "unsorted/141a15bc0.h"
#include "unsorted/141bf01f0.h"
#include "unsorted/143dc9ff0.h"
#include "unsorted/145088850.h"
#include "unsorted/1451181c0.h"
#include "unsorted/14593ffa0.h"

void class_146203eb0::vf5()
{
    sub_14599c2c0(((struct s_1401da720_35 *)(((char *)((void *)this)) + 48)));
    sub_14599c2c0(((struct s_1401da720_35 *)(((char *)((void *)this)) + 80))); return;
}

uint64_t sub_14599c2c0(struct s_14599c2c0_0 *a1)
{
    uint128_t v1, v6;
    uint64_t v2, v3;
    uint8_t v4;
    struct s_14599c2c0_32 *v5;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;

    v1 = a1->f0x10_64;
    local_48 = *(uint64_u *)&g_149853bf8;
    local_38 = v1;
    v2 = sub_1409b3160(&local_38, &local_48);
    if ((uint8_t)v2 != 0) {
        return v2;
    }
    v2 = sub_14054b210(a1->f0x0_64, (__clobbered_rdx & 0xffffffffffffff00) | a1->f0x8_8);
    if ((uint8_t)v2 == 0) {
        return v2;
    }
    v3 = a1->f0x0_64;
    v4 = a1->f0x8_8;
    v2 = sub_143dca010(v3, v4);
    if ((uint8_t)v2 != 0) {
        return v2;
    }
    v2 = sub_14593ffa0(v3, v4);
    if ((uint32_t)v2 <= 3) {
        v5 = (struct s_14599c2c0_32 *)sub_1451181c0((uint32_t)v2, __noarg, __noarg);
        v2 = sub_1450903f0(v5->f0x280_32);
        if ((uint8_t)v2 != 0) {
            v6 = *(uint64_u *)sub_141bf1100(v5);
            local_68 = *(uint64_u *)&g_149853bf8;
            local_58 = v6;
            v2 = sub_1409b3190(&local_58, &local_68);
            if ((uint8_t)v2 == 0) {
                local_78 = v6;
                v2 = ((uint64_t)(sub_141a15bc0(((char *)((void *)a1)) + 16, &local_78)));
            }
        }
    }
    return v2;
}
