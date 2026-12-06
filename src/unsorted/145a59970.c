#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145a59970.h"
#include "unsorted/14037f390.h"
#include "unsorted/141cf44b0.h"
#include "unsorted/1421b5dd0.h"
#include "unsorted/1421b5de0.h"
#include "unsorted/1421b5e20.h"
#include "unsorted/1421b5e30.h"
#include "unsorted/1421b68d0.h"
#include "unsorted/1425bef70.h"
#include "unsorted/1428d83c0.h"
#include "unsorted/144daa2b0.h"
#include "unsorted/144e523e0.h"
#include "unsorted/1455db8cc.h"
#include "unsorted/145a59a60.h"

uint64_t sub_145a59970(void)
{
    v256_t v1;

    v1 = *(v256_t *)&g_146159ac0;
    *(v256_t *)&g_1471273e0 = *(v256_t *)&g_146159aa0;
    *(v256_t *)&g_147127400 = v1;
    *(uint64_u *)&g_147127420 = 0x100000001;
    sub_141cf44b0(&g_147127428, "dontRestartOnSignout");
    *(uint8_t *)&g_147127450 = 0;
    sub_145a59a60();
    atexit(sub_1421b5dd0);
    sub_144e523e0(&g_1498f8270, 1);
    *(uint128_u *)&g_1471275a0 = 0;
    atexit(sub_1421b5de0, 1);
    *(uint32_u *)&g_1471275b0 = 0xfffffff;
    atexit(sub_1421b5e20);
    *(uint64_u *)&g_1471275e0 = 0;
    *(v256_u *)&g_1471275c0 = v256(0, 0, 0, 0);
    *(ptr_u *)&g_1471275c8 = (void *)sub_14037f390;
    atexit(sub_1421b5e30);
    return sub_144daa2b0(&g_1471275f0);
}
