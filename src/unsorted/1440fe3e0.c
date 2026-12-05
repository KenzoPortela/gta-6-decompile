#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1440fe3e0.h"
#include "unsorted/14014ede0.h"
#include "unsorted/14015aa60.h"
#include "unsorted/1440fc390.h"
#include "unsorted/144111c80.h"
#include "unsorted/144111c90.h"
#include "unsorted/144111ca0.h"
#include "unsorted/144f87b00.h"
#include "unsorted/1457f0060.h"
#include "unsorted/145dec070.h"

void sub_1440fe3e0(struct class_1465a8b10 *a1)
{
    struct s_1440fe3e0_33 *v1;

    v1 = (struct s_1440fe3e0_33 *)sub_1457f0060(*(uint64_u *)(a1->f0x40_64 + 88));
    v1->f0x0_64 = (uint64_t)sub_144111c80;
    v1->f0x18_64 = (uint64_t)sub_144111c90;
    v1->f0x20_64 = (uint64_t)sub_144111ca0;
    v1->f0x58_64 = (uint64_t)sub_144f87b00;
    v1->f0x74_32 = 0xfddafe0c;
    v1->f0x80_32 = 0xce38f9ea;
    v1->f0x134_16 = (uint16_t)sub_145dec070(a1, *(uint64_u *)&g_1499aafc0);
    return;
}
