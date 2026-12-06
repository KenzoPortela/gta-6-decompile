#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14235bf10.h"
#include "unsorted/140014c20.h"
#include "unsorted/14001a900.h"
#include "unsorted/14031f560.h"
#include "unsorted/14050c330.h"
#include "unsorted/140787a70.h"
#include "unsorted/1409b30d0.h"
#include "unsorted/141140650.h"
#include "unsorted/14148f720.h"
#include "unsorted/1414f55e0.h"
#include "unsorted/141859f30.h"
#include "unsorted/141baef90.h"
#include "unsorted/1422f3600.h"
#include "unsorted/142a81960.h"
#include "unsorted/144ec8b40.h"
#include "unsorted/1457cd550.h"
#include "unsorted/14589d220.h"
#include "unsorted/145a35430.h"

void sub_14235bf10(struct s_14235bf40_0 *a1)
{
    sub_14235bf40(a1);
    sub_14235bfa0(a1);
    sub_14235bfb0((void *)a1 + 8); return;
}

void sub_14235bf40(struct s_14235bf40_0 *a1)
{
    void *v1;
    struct s_145a35620_0 *v2;
    struct s_14148f720_1 *v3;
    uint32_t local_1c;

    if (a1->f0x40_64 != 0) {
        v1 = (void *)a1 + 56;
        sub_144ec8b40();
        v2 = (struct s_145a35620_0 *)sub_1411407a0();
        v3 = (struct s_14148f720_1 *)sub_14589d220(*(uint64_u *)(a1->f0x40_64 + 8));
        local_1c = 0x81948d78;
        sub_142a81960(v2, &local_1c, v3);
        sub_141baef90(v1, 0); return;
    }
    return;
}

void sub_14235bfa0(void *a1)
{
    sub_1409b31b0(a1 + 80); return;
}

void sub_14235bfb0(struct s_14235bfb0_0 *a1)
{
    struct s_14235bfb0_32 *v1;
    uint64_t v2;
    struct s_1457cdc30_0 *v3;
    struct s_14235bfb0_33 *v4;
    uint32_t v5;
    uint128_t local_38;

    v1 = (struct s_14235bfb0_32 *)a1->f0x20_64;
    sub_1414f55e0(&local_38);
    v2 = ((uint8_t (*)(FD_ANYARGS))VCALL(&v1->f0x18_64, 2))((void *)v1 + 24, &local_38)   != 0 ? (uint64_t)v1 - 8 : 0;
    if (*(uint64_u *)(v2 + 1208) == 0 || *(uint64_u *)(v2 + 1216) == 0) {
        return;
    }
    v3 = *(ptr_u *)&g_149e24da8;
    if (v3 != NULL) {
        v4 = (struct s_14235bfb0_33 *)a1->f0x28_64;
        local_38 = *(uint128_u *)&a1->f0x20_64;
        if (v4 != NULL) {
            v5 = atomic_add32((uint64_t)&v4->f0x8_32, 1);
        }
        sub_1422f3700(v3, &local_38);
    }
    return;
}
