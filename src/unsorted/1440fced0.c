#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1440fced0.h"
#include "unsorted/14014ede0.h"
#include "unsorted/140162560.h"
#include "unsorted/1440fc390.h"
#include "unsorted/144113c50.h"
#include "unsorted/144113c60.h"
#include "unsorted/145002670.h"
#include "unsorted/1457f6a20.h"
#include "unsorted/145debf70.h"

void sub_1440fced0(struct class_1465a8b10 *a1)
{
    struct s_1440fced0_33 *v1;

    v1 = (struct s_1440fced0_33 *)sub_1457f6a20(*(uint64_u *)(a1->f0x40_64 + 16));
    v1->f0x0_64 = (uint64_t)sub_144113c50;
    v1->f0x18_64 = (uint64_t)sub_144113c60;
    v1->f0x20_64 = (uint64_t)sub_144113c70;
    v1->f0x58_64 = (uint64_t)sub_145002670;
    v1->f0x74_32 = 0xecb64b16;
    v1->f0x80_32 = 0xb043e13f;
    v1->f0x134_16 = (uint16_t)sub_145debf70(a1, *(uint64_u *)&g_1499aaec8);
    return;
}
