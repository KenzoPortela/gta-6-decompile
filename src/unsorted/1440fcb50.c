#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1440fcb50.h"
#include "unsorted/14014ede0.h"
#include "unsorted/14015d950.h"
#include "unsorted/1440fc390.h"
#include "unsorted/144113fb0.h"
#include "unsorted/144113fc0.h"
#include "unsorted/144113fd0.h"
#include "unsorted/144fc3a70.h"
#include "unsorted/1457f69c0.h"
#include "unsorted/145debf70.h"

void sub_1440fcb50(struct class_1465a8b10 *a1)
{
    struct s_1440fcb50_33 *v1;

    v1 = (struct s_1440fcb50_33 *)sub_1457f69c0(*(uint64_u *)(a1->f0x40_64 + 16));
    v1->f0x0_64 = (uint64_t)sub_144113fb0;
    v1->f0x18_64 = (uint64_t)sub_144113fc0;
    v1->f0x20_64 = (uint64_t)sub_144113fd0;
    v1->f0x58_64 = (uint64_t)sub_144fc3a70;
    v1->f0x74_32 = 0x5d1530f1;
    v1->f0x80_32 = 0x582b988c;
    v1->f0x134_16 = (uint16_t)sub_145debf70(a1, *(uint64_u *)&g_1499aae98);
    return;
}
