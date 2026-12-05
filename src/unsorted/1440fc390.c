#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1440fc390.h"
#include "unsorted/14014ede0.h"
#include "unsorted/14015a5f0.h"
#include "unsorted/140358c00.h"
#include "unsorted/144115410.h"
#include "unsorted/144115420.h"
#include "unsorted/144115430.h"
#include "unsorted/144fc3e50.h"
#include "unsorted/1456a4c80.h"
#include "unsorted/145debf70.h"

void sub_1440fc390(struct class_1465a8b10 *a1)
{
    struct s_1440fc390_33 *v1;

    v1 = (struct s_1440fc390_33 *)class_1465fb960__vf45((struct class_1465fb960 *)*(uint64_u *)(a1->f0x40_64 + 16));
    v1->f0x0_64 = (uint64_t)sub_144115410;
    v1->f0x18_64 = (uint64_t)sub_144115420;
    v1->f0x20_64 = (uint64_t)sub_144115430;
    v1->f0x58_64 = (uint64_t)sub_144fc3e50;
    v1->f0x74_32 = 0xba4e5198;
    v1->f0x80_32 = 0xe74d480e;
    v1->f0x134_16 = (uint16_t)sub_145debf70(a1, *(uint64_u *)&g_1499aae20);
    return;
}
