#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145b4ba30.h"
#include "unsorted/140007980.h"
#include "unsorted/14003afa0.h"
#include "unsorted/1404a9130.h"
#include "unsorted/141895e90.h"
#include "unsorted/144f97130.h"
#include "unsorted/144fc99c0.h"
#include "unsorted/144fd8e70.h"
#include "unsorted/1450cc300.h"

void sub_145b4ba30(uint32_t a1)
{
    if (a1 == 2) {
        sub_145b4ba40(); return;
    }
    return;
}

void sub_145b4ba40(void)
{
    struct s_145b4ba40_32 *v1;
    struct s_145b4ba40_33 *v2;
    uint64_t v3, v4;
    uint64_t local_10;

    sub_144fd9dd0(&local_10, sub_144fc99c0(0, 5));
    v1 = (struct s_145b4ba40_32 *)sub_144f97130(56);
    if (v1 != NULL) {
        v2 = *(ptr_u *)&g_14abbeef0;
        v3 = sub_1450cef40(v2->f0x8_64, v2->f0x10_32, 0x302e7b2f, 10);
        v1->f0x20_64 = 0;
        sub_141895e90(v1, (uint32_t)v3, 80);
    }
    v4 = local_10;
    *(ptr_u *)&g_147bc4f58 = v1;
    sub_144fd9d80(v4);
    return;
}
