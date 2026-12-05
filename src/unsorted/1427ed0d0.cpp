#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1427ed0d0.h"
#include "unsorted/14001a900.h"
#include "unsorted/1400bc0e0.h"
#include "unsorted/14031f560.h"
#include "unsorted/140787a70.h"
#include "unsorted/1414f55e0.h"
#include "unsorted/141cbfa10.h"
#include "unsorted/1422f3600.h"
#include "unsorted/1427e94f0.h"
#include "unsorted/1427e95c0.h"
#include "unsorted/1427ed0c0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144fb0750.h"
#include "unsorted/1457cd550.h"

void sub_1427ed0d0(uint64_t a1, struct class_1462ece30 *a2)
{
    sub_1427ed0e0(a2); return;
}

void sub_1427ed0e0(struct class_1462ece30 *a1)
{
    sub_1427ed100(((struct class_1462f3cf0 *)(((char *)((void *)a1)) + 80)));
    ((struct class_1462ece30 *)(a1))->dtor(); return;
}

void sub_1427ed100(struct s_1427ed100_0 *a1)
{
    struct s_1427ed100_32 *v1;
    uint64_t v2;
    struct s_1457cdc30_0 *v3;
    struct class_146625660 *v4, *v5;
    uint32_t v6, v7;
    uint128_t local_38;

    v1 = (struct s_1427ed100_32 *)a1->f0x18_64;
    sub_1414f55e0(&local_38);
    v2 = (uint8_t)VCALL(&v1->f0x18_64, 2)(((char *)((void *)v1)) + 24, &local_38)   != 0 ? (uint64_t)v1 - 8 : 0;
    if (*(uint64_u *)(v2 + 1208) != 0 && *(uint64_u *)(v2 + 1216) != 0) {
        v3 = ((struct s_140787a70_0 *)(*(ptr_u *)&g_149e24da8));
        if (v3 != NULL) {
            v4 = (struct class_146625660 *)a1->f0x20_64;
            local_38 = *(uint128_u *)&a1->f0x18_64;
            if (v4 != NULL) {
                v4->f0x8_32 = v4->f0x8_32 + 1;
            }
            sub_1422f3700(v3, ((struct s_1422f3700_1 *)(&local_38)));
        }
    }
    v5 = (struct class_146625660 *)a1->f0x20_64;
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
    sub_144fb0750(((void *)(a1->f0x8_64)));
    return;
}

struct class_1462f3cf0 *class_1462f3cf0::vf0(uint32_t a2)
{
    sub_1427ed100(this);
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}

struct class_1462ec3c0 *class_1462ec3c0::deleting_dtor(uint32_t a2)
{
    sub_1427ed0e0(((struct class_1462ece30 *)(this)));
    if (a2 != 0) {
        sub_1400bc0e0(((uint64_t)(this)));
    }
    return this;
}
