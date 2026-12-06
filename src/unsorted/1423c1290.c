#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1423c1290.h"
#include "unsorted/140001000.h"
#include "unsorted/140014c20.h"
#include "unsorted/14001a900.h"
#include "unsorted/14031f560.h"
#include "unsorted/14050c330.h"
#include "unsorted/140787a70.h"
#include "unsorted/140cab0f0.h"
#include "unsorted/141140650.h"
#include "unsorted/14148f720.h"
#include "unsorted/1414f55e0.h"
#include "unsorted/14169da90.h"
#include "unsorted/141859f30.h"
#include "unsorted/141998580.h"
#include "unsorted/141b17990.h"
#include "unsorted/141baef90.h"
#include "unsorted/1422595e0.h"
#include "unsorted/1422f3600.h"
#include "unsorted/14237b330.h"
#include "unsorted/142a81960.h"
#include "unsorted/144ec8b40.h"
#include "unsorted/144fc2180.h"
#include "unsorted/1457cd550.h"
#include "unsorted/145a35430.h"
#include "unsorted/145a9fdf0.h"

void sub_1423c1290(struct s_1423c1290_0 *a1)
{
    struct s_1423c1290_32 *v1;
    void *v2;
    struct s_1423c1290_33 *v3;
    struct s_141b18260_0 *v4;
    uint32_t v5;
    uint64_t v6, v7;
    struct s_145a35620_0 *v8;
    struct s_1423c1290_34 *v9;
    struct s_141998580_1 *v10;
    uint32_t local_3c;
    uint128_t local_38;

    if ((uint8_t)sub_140cac030() == 0) {
        return;
    }
    v1 = (struct s_1423c1290_32 *)a1->f0x30_64;
    sub_1414f55e0(&local_38);
    v2 = (void *)(((uint8_t (*)(FD_ANYARGS))VCALL(&v1->f0x18_64, 2))((void *)v1 + 24, &local_38)   != 0 ? (uint64_t)v1 - 8 : 0);
    if (*(uint64_u *)(v2 + 1208) == 0 || *(uint64_u *)(v2 + 1216) == 0) {
        sub_141b18240(v2, (void *)a1 + 24, *(uint64_u *)&g_1468853c8, 0);
        v3 = (struct s_1423c1290_33 *)a1->f0x38_64;
        v4 = *(ptr_u *)&g_149e24da8;
        local_38 = *(uint128_u *)&a1->f0x30_64;
        if (v3 != NULL) {
            v5 = atomic_add32((uint64_t)&v3->f0x8_32, 1);
        }
        sub_141b18260(v4, &local_38);
    }
    if (a1->f0x8_64 != 0) {
        *(uint8_t *)&g_1475280aa = 1;
        return;
    }
    sub_144ec8b40();
    sub_144fc2180(0, "persistent_assets/fps_counter",   &v6);
    v7 = sub_14169da90((uint32_t)v6);
    sub_141baef90(a1, v7 == 0 ? v7 : v7 + 216);
    if (a1->f0x8_64 == 0) {
        *(uint8_t *)&g_1475280aa = 1;
        return;
    }
    sub_144ec8b40();
    v8 = (struct s_145a35620_0 *)sub_1411407a0();
    sub_145a9fdf0(v8, *(uint32_u *)&g_1468853f0);
    v9 = (struct s_1423c1290_34 *)a1->f0x8_64;
    if (v9 != NULL) {
        v10 = (struct s_141998580_1 *)sub_142259650(v9->f0x8_64);
    } else {
        v10 = NULL;
    }
    local_3c = *(uint32_u *)&g_1468853f0;
    sub_145a355b0(v8, &local_3c, v10);
    *(uint8_t *)&g_1475280aa = 1;
    return;
}

void sub_1423c13d0(struct s_1423c13d0_0 *a1)
{
    struct s_141859f30_0 *v1;
    struct s_14148f720_1 *v2;
    struct s_1423c13d0_33 *v3;
    uint64_t v4;
    struct s_1457cdc30_0 *v5;
    struct s_1423c13d0_34 *v6;
    uint32_t v7;
    uint32_t local_3c;
    uint128_t local_38;

    if ((uint8_t)sub_140cac030() == 0) {
        return;
    }
    if (a1->f0x8_64 != 0) {
        sub_144ec8b40();
        v1 = (struct s_141859f30_0 *)sub_1411407a0();
        v2 = (struct s_14148f720_1 *)sub_142259650(*(uint64_u *)(a1->f0x8_64 + 8));
        local_3c = *(uint32_u *)&g_1468853f0;
        sub_142a81960(v1, &local_3c, v2);
        sub_141859f30(v1, &g_1468853f0);
        sub_141baef90(a1, 0);
    }
    v3 = (struct s_1423c13d0_33 *)a1->f0x30_64;
    sub_1414f55e0(&local_38);
    v4 = ((uint8_t (*)(FD_ANYARGS))VCALL(&v3->f0x18_64, 2))((void *)v3 + 24, &local_38)   != 0 ? (uint64_t)v3 - 8 : 0;
    if (*(uint64_u *)(v4 + 1208) == 0 || *(uint64_u *)(v4 + 1216) == 0) {
        return;
    }
    v5 = *(ptr_u *)&g_149e24da8;
    if (v5 != NULL) {
        v6 = (struct s_1423c13d0_34 *)a1->f0x38_64;
        local_38 = *(uint128_u *)&a1->f0x30_64;
        if (v6 != NULL) {
            v7 = atomic_add32((uint64_t)&v6->f0x8_32, 1);
        }
        sub_1422f3700(v5, &local_38);
    }
    return;
}
