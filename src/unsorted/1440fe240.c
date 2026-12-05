#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1440fe240.h"
#include "unsorted/14014ede0.h"
#include "unsorted/14015dbd0.h"
#include "unsorted/1440fc390.h"
#include "unsorted/144111e30.h"
#include "unsorted/144111e40.h"
#include "unsorted/144111e50.h"
#include "unsorted/144ff77d0.h"
#include "unsorted/145814060.h"
#include "unsorted/145debf70.h"

void sub_1440fe240(struct class_1465a8b10 *a1)
{
    struct s_1440fe240_33 *v1;

    v1 = (struct s_1440fe240_33 *)sub_145814060(*(uint64_u *)(a1->f0x40_64 + 88));
    v1->f0x0_64 = (uint64_t)sub_144111e30;
    v1->f0x18_64 = (uint64_t)sub_144111e40;
    v1->f0x20_64 = (uint64_t)sub_144111e50;
    v1->f0x58_64 = (uint64_t)sub_144ff77d0;
    v1->f0x74_32 = 0x9491ab0a;
    v1->f0x80_32 = 0xbb9918f1;
    v1->f0x134_16 = (uint16_t)sub_145debf70(a1, *(uint64_u *)&g_1499aafa8);
    return;
}
