#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1442beff0.h"
#include "unsorted/140001000.h"
#include "unsorted/140003fc0.h"
#include "unsorted/140066af0.h"
#include "unsorted/14014d5f0.h"
#include "unsorted/14020c490.h"
#include "unsorted/1404f18e0.h"
#include "unsorted/140da97f0.h"
#include "unsorted/141c129c0.h"
#include "unsorted/1442bef90.h"
#include "unsorted/144ef6800.h"
#include "unsorted/1458a6da0.h"

void class_1465cd8d0::vf6(struct s_140212470_32 *a2)
{
    struct s_1442beff0_32 *v1;
    struct s_1442beff0_33 *v2;
    struct s_1442beff0_34 *v3;
    struct s_1442beff0_35 *v4;
    uint32_t v5, v6, v7, v10, v11;
    uint64_t v8;
    struct s_1442beff0_36 *v9;
    void *v12, *v13;
    uint128_t v14, v15;
    uint8_t v16;
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;

    v1 = (struct s_1442beff0_32 *)sub_14020cc20(((struct s_1400016d0_33 *)(a2->f0x10_64)));
    v2 = (struct s_1442beff0_33 *)sub_1404f18e0(v1);
    if (v2 == NULL) {
        return;
    }
    v3 = (struct s_1442beff0_34 *)v2->f0x38_64;
    v4 = (struct s_1442beff0_35 *)v2->f0x40_64;
    if (v4 != NULL) {
        v4->f0x8_32 = v4->f0x8_32 + 1;
        v5 = v4->f0x8_32;
        v4->f0x8_32 = v5 - 1;
        if (v5 == 1) {
            VCALL(v4, 1)(v4);
            v6 = v4->f0xc_32;
            v4->f0xc_32 = v6 - 1;
            if (v6 == 1) {
                VCALL(v4, 2)(v4);
            }
        }
    }
    if (v3 == NULL) {
        return;
    }
    v7 = v3->f0x328_32;
    v8 = (uint64_t)v7 & 0x1ffff;
    if (v8 == 0x1ffff) {
        return;
    }
    v9 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v7 >> 17) & 0x1f) << 3))));
    if (v9 == NULL) {
        return;
    }
    v10 = *(uint32_u *)(v9->f0x28_64 + (v8 << 2));
    if (((v10 >> 17) & 0x3ff) != v7 >> 22) {
        return;
    }
    v11 = v9->f0x30_32;
    if ((v10 & v11) != v11) {
        return;
    }
    v12 = (void *)v9->f0x0_64;
    if (v12 == NULL) {
        return;
    }
    v13 = ((char *)(v12)) + (uint32_t)v8 * v9->f0x8_32;
    if (*(uint8_t *)(((char *)(v13)) + 48) != 2) {
        return;
    }
    v14 = *(uint128_t *)(((char *)((void *)v1)) + 112);
    v15 = *(uint128_t *)(((char *)(v13)) + 112);
    local_48 = *(uint64_u *)(((char *)(v13)) + 80);
    local_38 = v14;
    local_58 = v15;
    v16 = (uint8_t)sub_140da97f0(&local_38, &local_48, &local_58);
    if (v16 == 0 && this->f0x8_8 != 0) {
        if ((uint8_t)sub_144ef6800(v1->f0x9c_32, 0) != 0) {
            sub_141c129c0(v1, 1);
        }
    }
    sub_1458a6da0(((struct class_1462e6510 *)(v1)), 27, (uint64_t)v16 + 1, 0, 0);
    return;
}
