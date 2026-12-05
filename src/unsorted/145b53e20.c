#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145b53e20.h"
#include "unsorted/140007980.h"
#include "unsorted/14003afa0.h"
#include "unsorted/141895e90.h"
#include "unsorted/1429df490.h"
#include "unsorted/144f97130.h"
#include "unsorted/144fc99c0.h"
#include "unsorted/144fd8e70.h"
#include "unsorted/1450cc300.h"

void sub_145b53e20(uint32_t a1)
{
    if (a1 == 2) {
        sub_145b53e40();
        sub_145b53ec0(); return;
    }
    return;
}

void sub_145b53e40(void)
{
    struct s_145b53e40_32 *v1;
    struct s_145b53e40_33 *v2;
    uint64_t v3, v4;
    uint64_t local_10;

    sub_144fd9dd0(&local_10, sub_144fc99c0(0, 5));
    v1 = (struct s_145b53e40_32 *)sub_144f97130(56);
    if (v1 != NULL) {
        v2 = *(ptr_u *)&g_14abbeef0;
        v3 = sub_1450cef40(v2->f0x8_64, v2->f0x10_32, 0xe72ddee7, 1);
        v1->f0x20_64 = 0;
        sub_141895e90(v1, (uint32_t)v3, 64);
    }
    v4 = local_10;
    *(ptr_u *)&g_147bc4f60 = v1;
    sub_144fd9d80(v4);
    return;
}

void sub_145b53ec0(void)
{
    struct s_145b53ec0_32 *v1;
    struct s_145b53ec0_33 *v2;
    uint64_t v3, v4;
    uint64_t local_10;

    sub_144fd9dd0(&local_10, sub_144fc99c0(0, 5));
    v1 = (struct s_145b53ec0_32 *)sub_144f97130(56);
    if (v1 != NULL) {
        v2 = *(ptr_u *)&g_14abbeef0;
        v3 = sub_1450cef40(v2->f0x8_64, v2->f0x10_32, 0x1c6baf31, 1);
        v1->f0x20_64 = 0;
        sub_141895e90(v1, (uint32_t)v3, 4);
    }
    v4 = local_10;
    *(ptr_u *)&g_147bc4f68 = v1;
    sub_144fd9d80(v4);
    return;
}
