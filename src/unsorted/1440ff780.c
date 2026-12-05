#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1440ff780.h"
#include "unsorted/1400b2510.h"
#include "unsorted/14014ede0.h"
#include "unsorted/1440fc390.h"
#include "unsorted/14410f3e0.h"
#include "unsorted/14410f3f0.h"
#include "unsorted/14410f400.h"
#include "unsorted/144ef3220.h"
#include "unsorted/1458052c0.h"
#include "unsorted/145debf70.h"

void sub_1440ff780(struct class_1465a8b10 *a1)
{
    struct s_1440ff780_33 *v1;

    v1 = (struct s_1440ff780_33 *)sub_1458052c0(*(uint64_u *)(a1->f0x40_64 + 160));
    v1->f0x0_64 = (uint64_t)sub_14410f3e0;
    v1->f0x18_64 = (uint64_t)sub_14410f3f0;
    v1->f0x20_64 = (uint64_t)sub_14410f400;
    v1->f0x58_64 = (uint64_t)sub_144ef3220;
    v1->f0x74_32 = 0x9fe0fded;
    v1->f0x80_32 = 0xdbb87e63;
    v1->f0x134_16 = (uint16_t)sub_145debf70(a1, *(uint64_u *)&g_1499ab0a8);
    return;
}
