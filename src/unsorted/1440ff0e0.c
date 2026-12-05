#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1440ff0e0.h"
#include "unsorted/14014ede0.h"
#include "unsorted/14015cb60.h"
#include "unsorted/1440fc410.h"
#include "unsorted/1441102b0.h"
#include "unsorted/144110310.h"
#include "unsorted/144110320.h"
#include "unsorted/144110330.h"
#include "unsorted/144f666c0.h"
#include "unsorted/145827b00.h"
#include "unsorted/145debf70.h"

void sub_1440ff0e0(struct class_1465a8b10 *a1)
{
    struct s_1440ff0e0_33 *v1;

    v1 = (struct s_1440ff0e0_33 *)sub_145827b00(*(uint64_u *)(a1->f0x40_64 + 16));
    v1->f0x40_64 = (uint64_t)sub_1441102b0;
    v1->f0x7c_64 = 0x36986726bb52f504;
    v1->f0x0_64 = (uint64_t)sub_144110310;
    v1->f0x18_64 = (uint64_t)sub_144110320;
    v1->f0x20_64 = (uint64_t)sub_144110330;
    v1->f0x58_64 = (uint64_t)sub_144f666c0;
    v1->f0x74_32 = 0xa453ea50;
    v1->f0x134_16 = (uint16_t)sub_145debf70(a1, *(uint64_u *)&g_1499ab7b0);
    return;
}
