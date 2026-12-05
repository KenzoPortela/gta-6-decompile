#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1440fcd50.h"
#include "unsorted/14014ede0.h"
#include "unsorted/140162ff0.h"
#include "unsorted/1440fc390.h"
#include "unsorted/144113e00.h"
#include "unsorted/144113e10.h"
#include "unsorted/145056360.h"
#include "unsorted/145822050.h"
#include "unsorted/145debf70.h"

void sub_1440fcd50(struct class_1465a8b10 *a1)
{
    struct s_1440fcd50_33 *v1;

    v1 = (struct s_1440fcd50_33 *)sub_145822050(*(uint64_u *)(a1->f0x40_64 + 16));
    v1->f0x0_64 = (uint64_t)sub_144113e00;
    v1->f0x18_64 = (uint64_t)sub_144113e10;
    v1->f0x20_64 = (uint64_t)sub_144113e20;
    v1->f0x58_64 = (uint64_t)sub_145056360;
    v1->f0x74_32 = 0xa573ccaa;
    v1->f0x80_32 = 0xa4f52c2d;
    v1->f0x134_16 = (uint16_t)sub_145debf70(a1, *(uint64_u *)&g_1499aaeb0);
    return;
}
