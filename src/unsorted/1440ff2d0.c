#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1440ff2d0.h"
#include "unsorted/14010fe60.h"
#include "unsorted/14014ede0.h"
#include "unsorted/1420b10d0.h"
#include "unsorted/1440fc410.h"
#include "unsorted/1441100c0.h"
#include "unsorted/144110120.h"
#include "unsorted/144110130.h"
#include "unsorted/144110140.h"
#include "unsorted/145809e50.h"
#include "unsorted/145debf70.h"

void sub_1440ff2d0(struct class_1465a8b10 *a1)
{
    struct s_1440ff2d0_33 *v1;

    v1 = (struct s_1440ff2d0_33 *)sub_145809e50(*(uint64_u *)(a1->f0x40_64 + 160));
    v1->f0x40_64 = (uint64_t)sub_1441100c0;
    v1->f0x7c_64 = 0xfbad215bb944c113;
    v1->f0x0_64 = (uint64_t)sub_144110120;
    v1->f0x18_64 = (uint64_t)sub_144110130;
    v1->f0x20_64 = (uint64_t)sub_144110140;
    v1->f0x58_64 = (uint64_t)sub_1420b10d0;
    v1->f0x74_32 = 0xfe38458e;
    v1->f0x134_16 = (uint16_t)sub_145debf70(a1, *(uint64_u *)&g_1499ab068);
    return;
}
