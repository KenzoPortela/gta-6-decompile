#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1440fce50.h"
#include "unsorted/14014ede0.h"
#include "unsorted/14015a4b0.h"
#include "unsorted/1440fc390.h"
#include "unsorted/144113d10.h"
#include "unsorted/144113d20.h"
#include "unsorted/144113d30.h"
#include "unsorted/145054860.h"
#include "unsorted/145805230.h"
#include "unsorted/145dec070.h"

void sub_1440fce50(struct class_1465a8b10 *a1)
{
    struct s_1440fce50_33 *v1;

    v1 = (struct s_1440fce50_33 *)sub_145805230(*(uint64_u *)(a1->f0x40_64 + 16));
    v1->f0x0_64 = (uint64_t)sub_144113d10;
    v1->f0x18_64 = (uint64_t)sub_144113d20;
    v1->f0x20_64 = (uint64_t)sub_144113d30;
    v1->f0x58_64 = (uint64_t)sub_145054860;
    v1->f0x74_32 = 0xe04fe9a6;
    v1->f0x80_32 = 0x6badab;
    v1->f0x134_16 = (uint16_t)sub_145dec070(a1, *(uint64_u *)&g_1499aaec0);
    return;
}
