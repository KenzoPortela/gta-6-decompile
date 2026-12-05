#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1421157d0.h"
#include "unsorted/140001000.h"
#include "unsorted/140013e80.h"
#include "unsorted/140014250.h"
#include "unsorted/1400c8190.h"
#include "unsorted/1402529b0.h"
#include "unsorted/1405ec360.h"
#include "unsorted/14138bd90.h"
#include "unsorted/1416d1610.h"
#include "unsorted/145104ea0.h"
#include "unsorted/14515d910.h"

void class_14667a0d0__vf1(uint64_t a1, struct s_1421157d0_1 *a2)
{
    struct s_1421157d0_32 *v1;
    struct s_1421157d0_33 *v2;
    struct s_1421157d0_34 *v3;
    struct s_1421157d0_35 *v4;
    struct s_1421157d0_37 *v5;
    struct s_1416d16b0_1 *v6;
    int32_t v7;
    struct s_14138be30_0 *v8;

    v1 = (struct s_1421157d0_32 *)sub_145105480(a2);
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_1421157d0_33 *)v1->f0x0_64;
    v3 = (struct s_1421157d0_34 *)v1->f0x8_64;
    v4 = (struct s_1421157d0_35 *)v2->f0x8_64;
    if (v3 == NULL) {
        v3 = (struct s_1421157d0_34 *)(v2->f0x10_64 + 8);
    }
    if (*(uint32_u *)(v4->f0x30_64 + (uint64_t)v3->f0x4_32 * 24) == 0x85be39be) {
        v5 = (struct s_1421157d0_37 *)sub_14515d910(*(uint32_u *)(a2->f0x18_64 + 156));
        if (v5 != NULL) {
            v6 = (struct s_1416d16b0_1 *)a2->f0x20_64;
            v7 = (uint32_t)sub_1416d16b0(sub_145105480(a2), v6, v5);
            if (v7 >= 0) {
                v8 = *(ptr_u *)(v5->f0x98_64 + ((uint64_t)(uint32_t)v7 << 3));
                sub_14138be30(v8, sub_145105480(a2)); return;
            }
        }
    }
    return;
}
