#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1440fd9e0.h"
#include "unsorted/14014ede0.h"
#include "unsorted/140511410.h"
#include "unsorted/1440fc390.h"
#include "unsorted/1441127f0.h"
#include "unsorted/144112800.h"
#include "unsorted/144112810.h"
#include "unsorted/1455933a0.h"
#include "unsorted/145809d00.h"
#include "unsorted/145debf70.h"

void sub_1440fd9e0(struct class_1465a8b10 *a1)
{
    struct s_1440fd9e0_33 *v1;

    v1 = (struct s_1440fd9e0_33 *)sub_145809d00(*(uint64_u *)(a1->f0x40_64 + 88));
    v1->f0x0_64 = (uint64_t)sub_1441127f0;
    v1->f0x18_64 = (uint64_t)sub_144112800;
    v1->f0x20_64 = (uint64_t)sub_144112810;
    v1->f0x58_64 = (uint64_t)sub_1455933a0;
    v1->f0x74_32 = 0x12081421;
    v1->f0x80_32 = 0x1de607cc;
    v1->f0x134_16 = (uint16_t)sub_145debf70(a1, *(uint64_u *)&g_1499aaf50);
    return;
}
