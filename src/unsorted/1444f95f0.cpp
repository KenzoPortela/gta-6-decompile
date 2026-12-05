#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1444f95f0.h"
#include "unsorted/140008d70.h"
#include "unsorted/140591410.h"
#include "unsorted/140669c40.h"
#include "unsorted/141a2c340.h"
#include "unsorted/141cf4ad0.h"
#include "unsorted/141f6ae40.h"
#include "unsorted/1422f85a0.h"
#include "unsorted/1422f8c70.h"
#include "unsorted/1444f8fa0.h"
#include "unsorted/144da6330.h"
#include "unsorted/144f97130.h"

void sub_1444f95f0(struct s_1444f95f0_0 *a1, uint64_t a2)
{
    struct s_141cf4ad0_0 *v1;
    struct s_141cf4ad0_2 *v2;
    uint8_t v3;
    uint32_t v4, v7;
    struct class_146625220 *v5;
    struct class_146625380 *v6;
    uint32_t local_54;
    uint64_t local_50;

    v1 = (struct s_141cf4ad0_0 *)a1->f0x18_64;
    v2 = (struct s_141cf4ad0_2 *)sub_141a2c340(a2);
    if (v2 == NULL) {
        return;
    }
    v3 = *(uint8_t *)a1->f0x8_64;
    v4 = *(uint32_u *)a1->f0x0_64;
    v5 = (struct class_146625220 *)sub_144f97130(64);
    if (v5 != NULL) {
        *(v256_u *)&v5->f0x8_32 = v256(0, 0, 0, 0);
        v5->f0x8_32 = 1;
        v5->f0x28_64 = 0;
        *(uint128_u *)(((char *)((void *)v5)) + 16) = 0;
        v5->vt = ((struct class_146625220_vtbl *)((void *)&g_146625220));
        v5->f0x30_64 = (uint64_t)&g_146625250;
        v5->f0x38_32 = v4;
        v6 = (struct class_146625380 *)sub_144f97130(32);
        if (v6 == NULL) {
            v5->f0x28_64 = 0;
            v7 = v5->f0x8_32;
            v5->f0x8_32 = v7 - 1;
            if (v7 != 1) {
                v5 = NULL;
            } else {
                ((struct class_146625220 *)(v5))->deleting_dtor(1);
                v5 = NULL;
            }
        } else {
            *(uint128_u *)v6 = 0;
            v6->f0x10_64 = 0;
            ((struct class_146209118 *)((struct class_146209118 *)v6))->ctor_14();
            v6->f0x18_8 = v3;
            v5->f0x28_64 = (uint64_t)v6;
            v6->vt = ((struct class_146625380_vtbl *)((void *)&g_146625380));
            v6->f0x10_64 = (uint64_t)&g_1461af0a8;
        }
    }
    local_50 = (uint64_t)v5;
    sub_141cf4ad0(v1, &local_54, v2, &local_50);
    *(uint32_u *)a1->f0x10_64 = local_54;
    return;
}
