#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1458e4740.h"
#include "unsorted/140007980.h"
#include "unsorted/14003afa0.h"
#include "unsorted/1401ebae0.h"
#include "unsorted/1402b5ac0.h"
#include "unsorted/1410c9e20.h"
#include "unsorted/141895e90.h"
#include "unsorted/141bfd230.h"
#include "unsorted/144f97130.h"
#include "unsorted/144fc99c0.h"
#include "unsorted/144fd8e70.h"
#include "unsorted/1450cc300.h"

uint64_t sub_1458e4740(void)
{
    struct s_1458e4740_33 *v1;
    uint32_t v2, v3, v4, v5, v6;
    struct s_141bfd230_0 *v7;

    v1 = *(ptr_u *)(*(uint64_u *)&g_14abbeef0 + 32);
    v2 = v1->f0x48c_32;
    v3 = v1->f0x490_32;
    v4 = v1->f0x494_32;
    v5 = v1->f0x498_32;
    v6 = v1->f0x49c_32;
    v7 = (struct s_141bfd230_0 *)sub_144f97130(200);
    if (v7 != NULL) {
        sub_141bfd230(v7, v2, v3, v4, v5, v6);
    }
    *(ptr_u *)&g_14a945380 = v7;
    return sub_1458e47c0();
}

struct s_144fd9d80_16 *sub_1458e47c0(void)
{
    struct s_1458e47c0_32 *v1;
    struct s_1458e47c0_33 *v2;
    uint64_t v3, v4;
    uint64_t local_10;

    sub_144fd9dd0(&local_10, sub_144fc99c0(0, 5));
    v1 = (struct s_1458e47c0_32 *)sub_144f97130(56);
    if (v1 != NULL) {
        v2 = *(ptr_u *)&g_14abbeef0;
        v3 = sub_1450cef40(v2->f0x8_64, v2->f0x10_32, 0xa3935690, 1);
        v1->f0x20_64 = 0;
        sub_141895e90(v1, (uint32_t)v3, 520);
    }
    v4 = local_10;
    *(ptr_u *)&g_1491ad8d8 = v1;
    return (struct s_144fd9d80_16 *)sub_144fd9d80(v4);
}
