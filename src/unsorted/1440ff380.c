#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1440ff380.h"
#include "unsorted/14014ede0.h"
#include "unsorted/140358c00.h"
#include "unsorted/143985fb0.h"
#include "unsorted/1440fc390.h"
#include "unsorted/14410ff70.h"
#include "unsorted/14410ff80.h"
#include "unsorted/1456a4c80.h"
#include "unsorted/145debf70.h"

void sub_1440ff380(struct class_1465a8b10 *a1)
{
    struct s_1440ff380_33 *v1;

    v1 = (struct s_1440ff380_33 *)class_1465fb960__vf45((struct class_1465fb960 *)*(uint64_u *)(a1->f0x40_64 + 160));
    v1->f0x0_64 = (uint64_t)sub_14410ff70;
    v1->f0x18_64 = (uint64_t)sub_14410ff80;
    v1->f0x20_64 = (uint64_t)sub_14410ff90;
    v1->f0x58_64 = (uint64_t)sub_14410ffa0;
    v1->f0x74_32 = 0xb6f90415;
    v1->f0x80_32 = 0x919f91dc;
    v1->f0x134_16 = (uint16_t)sub_145debf70(a1, *(uint64_u *)&g_1499ab070);
    return;
}
