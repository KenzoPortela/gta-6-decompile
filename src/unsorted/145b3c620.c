#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145b3c620.h"
#include "unsorted/140007980.h"
#include "unsorted/14003afa0.h"
#include "unsorted/140f975c0.h"
#include "unsorted/141895e90.h"
#include "unsorted/144f97130.h"
#include "unsorted/144fc99c0.h"
#include "unsorted/144fd8e70.h"
#include "unsorted/1450cc300.h"

void sub_145b3c620(void)
{
    sub_145b3c630(); return;
}

void sub_145b3c630(void)
{
    struct s_145b3c630_32 *v1;
    struct s_145b3c630_33 *v2;
    uint64_t v3, v4;
    uint64_t local_10;

    sub_144fd9dd0(&local_10, sub_144fc99c0(0, 5));
    v1 = (struct s_145b3c630_32 *)sub_144f97130(56);
    if (v1 != NULL) {
        v2 = *(ptr_u *)&g_14abbeef0;
        v3 = sub_1450cef40(v2->f0x8_64, v2->f0x10_32, 0x4c00064e, 1);
        v1->f0x20_64 = 0;
        sub_141895e90(v1, (uint32_t)v3, 256);
    }
    v4 = local_10;
    *(ptr_u *)&g_1499a9f90 = v1;
    sub_144fd9d80(v4);
    return;
}
