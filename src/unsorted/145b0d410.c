#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145b0d410.h"
#include "unsorted/14003afa0.h"
#include "unsorted/140095400.h"
#include "unsorted/140155b60.h"
#include "unsorted/1416cbe00.h"
#include "unsorted/143f1fd10.h"
#include "unsorted/143f34ef0.h"
#include "unsorted/144f97130.h"
#include "unsorted/144fc99c0.h"
#include "unsorted/144fd8e70.h"
#include "unsorted/1450cc300.h"

void sub_145b0d410(void)
{
    uint128_t local_18;

    if (*(uint64_u *)&g_1499aaf60 == 0) {
        sub_145b0d470();
    }
    if (*(uint64_u *)&g_149940e00 == 0) {
        sub_145b0d450(&local_18);
        *(uint128_u *)&g_149940df8 = local_18;
    }
    return;
}

void sub_145b0d450(struct s_145b0d450_0 *a1)
{
    a1->f0x0_64 = (uint64_t)&g_149940ac0;
    a1->f0x8_64 = (uint64_t)sub_143f34ef0;
    return;
}

void sub_145b0d470(void)
{
    struct s_145b0d470_32 *v1;
    uint64_t v2, v4;
    struct s_145b0d470_33 *v3;
    uint64_t local_18;

    v1 = *(ptr_u *)&g_14abbeef0;
    v2 = sub_1450cef40(v1->f0x8_64, v1->f0x10_32, 0xc315361c, 1);
    sub_144fd9dd0(&local_18, sub_144fc99c0(0, 5, 28), 28);
    v3 = (struct s_145b0d470_33 *)sub_144f97130(56);
    if (v3 != NULL) {
        v3->f0x20_64 = 0;
        sub_1416cbe00(v3, (uint32_t)v2, 896);
    }
    v4 = local_18;
    *(ptr_u *)&g_1499aaf60 = v3;
    sub_144fd9d80(v4);
    return;
}
