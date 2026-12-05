#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1427ebf20.h"
#include "unsorted/14001a900.h"
#include "unsorted/14031f560.h"
#include "unsorted/140787a70.h"
#include "unsorted/1414f55e0.h"
#include "unsorted/141cbfa10.h"
#include "unsorted/1422f3600.h"
#include "unsorted/1457cd550.h"
#include "unsorted/1458fb770.h"

void sub_1427ebf20(struct s_1427ebf20_0 *a1)
{
    struct s_1427ebf20_32 *v1;
    uint64_t v2;
    struct s_1457cdc30_0 *v3;
    struct class_146625660 *v4, *v5;
    uint32_t v6, v7;
    struct s_1458fb770_0 *v8;
    uint128_t local_38;

    v1 = (struct s_1427ebf20_32 *)a1->f0x68_64;
    sub_1414f55e0(&local_38);
    v2 = (uint8_t)VCALL(&v1->f0x18_64, 2)((void *)v1 + 24, &local_38)   != 0 ? (uint64_t)v1 - 8 : 0;
    if (*(uint64_u *)(v2 + 1208) != 0 && *(uint64_u *)(v2 + 1216) != 0) {
        v3 = *(ptr_u *)&g_149e24da8;
        if (v3 != NULL) {
            v4 = (struct class_146625660 *)a1->f0x70_64;
            local_38 = *(uint128_u *)&a1->f0x68_64;
            if (v4 != NULL) {
                v4->f0x8_32 = v4->f0x8_32 + 1;
            }
            sub_1422f3700(v3, &local_38);
        }
    }
    v5 = (struct class_146625660 *)a1->f0x70_64;
    if (v5 != NULL) {
        v6 = v5->f0x8_32;
        v5->f0x8_32 = v6 - 1;
        if (v6 == 1) {
            v5->vt->vf1(v5);
            v7 = v5->f0xc_32;
            v5->f0xc_32 = v7 - 1;
            if (v7 == 1) {
                v5->vt->vf2(v5);
            }
        }
    }
    v8 = (struct s_1458fb770_0 *)a1->f0x60_64;
    if (v8 != NULL) {
        sub_1458fb770(v8, (void *)a1 + 64);
    }
    return;
}
