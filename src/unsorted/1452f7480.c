#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1452f7480.h"
#include "unsorted/14002fb50.h"
#include "unsorted/1400ee6b0.h"
#include "unsorted/140542890.h"
#include "unsorted/1405429d0.h"
#include "unsorted/144dd79f0.h"
#include "unsorted/144f46d60.h"
#include "unsorted/145155df0.h"
#include "unsorted/1452eff50.h"
#include "unsorted/1452f73f0.h"

uint64_t sub_1452f7480(struct s_1452f7480_0 *a1, uint128_t a2)
{
    uint64_t rbx;
    uint64_t rax;
    uint8_t v1;
    uint64_t v2, v4;
    struct s_1452f7480_32 *v3;
    uint32_t v5;
    struct s_1452f7480_33 *v6;
    struct s_1452f7480_34 *v7;
    uint16_t v8;
    void *v9;
    uint128_t v10;
    uint128_t local_108;
    uint128_t local_f8;
    uint8_t local_e8[92];

    v1 = a1->f0x52_8;
    if (v1 != 0) {
        v2 = (rax & 0xffffffffffffff00) | 1;
    } else {
        v3 = (struct s_1452f7480_32 *)a1->f0x38_64;
        v4 = v3->f0x8_64 & 0xfffffffffffffff0;
        v5 = *(uint32_u *)(v4 + 156);
        v6 = (struct s_1452f7480_33 *)sub_144dd79f0(v5);
        if (v6 == NULL) {
            v7 = NULL;
        } else {
            v7 = (struct s_1452f7480_34 *)v6->f0x11e8_64;
        }
        v8 = v3->f0x1d78_16;
        v9 = (void *)v3->f0x1d70_64;
        if (*(uint16_u *)(sub_144f46ef0(v9, v8) + 8) != 0) {
            return sub_1452eff50(v9, v8, a2);
        }
        if (v7 != NULL) {
            class_1461bf888__ctor_5((struct class_1461bf888 *)local_e8);
            if ((uint8_t)sub_145156580(v7->f0x26f0_32, (__clobbered_rdx & 0xffffffffffffff00) | v7->f0x2760_8, *(uint32_u *)&local_e8[64], *(uint32_u *)&local_e8[88]) != 0) {
                v10 = *(uint128_t *)((void *)v7 + 64);
                local_108 = *(uint128_t *)((void *)v7 + 80);
                local_f8 = v10;
                v2 = sub_140542c40(v3, (uint32_t)((rbx & 0xffffffffffffff00) | v1), &local_f8, &local_108, (uint32_t)a2);
                return v2;
            }
        }
        v2 = sub_1452f73f0(a1->f0x48_32, *(uint8_t *)(v4 + 49), v5, (void *)v3 + 7536);
    }
    return v2;
}
