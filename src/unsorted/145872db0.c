#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145872db0.h"
#include "unsorted/140007980.h"
#include "unsorted/14003afa0.h"
#include "unsorted/140a9cf50.h"
#include "unsorted/141895e90.h"
#include "unsorted/141b747d0.h"
#include "unsorted/141d88e80.h"
#include "unsorted/143a57d50.h"
#include "unsorted/144f97130.h"
#include "unsorted/144fc99c0.h"
#include "unsorted/144fd8e70.h"
#include "unsorted/1450cc300.h"

struct s_145872db0_0 *sub_145872db0(struct s_145872db0_0 *a1)
{
    a1->f0x0_64 = 0;
    a1->f0x8_32 = 0;
    sub_145872de0();
    sub_141b747d0(a1);
    return a1;
}

void sub_145872de0(void)
{
    struct s_145872de0_32 *v1;
    struct s_145872de0_33 *v2;
    uint64_t v3, v4;
    uint64_t local_10;

    sub_144fd9dd0(&local_10, sub_144fc99c0(0, 5));
    v1 = (struct s_145872de0_32 *)sub_144f97130(56);
    if (v1 != NULL) {
        v2 = *(ptr_u *)&g_14abbeef0;
        v3 = sub_1450cef40(v2->f0x8_64, v2->f0x10_32, 0x9fe48203, 13);
        v1->f0x20_64 = 0;
        sub_141895e90(v1, (uint32_t)v3, 16);
    }
    v4 = local_10;
    *(ptr_u *)&g_1491ad718 = v1;
    sub_144fd9d80(v4);
    return;
}
