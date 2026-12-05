#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1440fcbd0.h"
#include "unsorted/14014ede0.h"
#include "unsorted/140158940.h"
#include "unsorted/1440fc390.h"
#include "unsorted/144113f80.h"
#include "unsorted/144113f90.h"
#include "unsorted/144113fa0.h"
#include "unsorted/145000200.h"
#include "unsorted/1457f0120.h"
#include "unsorted/145debf70.h"

void sub_1440fcbd0(struct class_1465a8b10 *a1)
{
    struct s_1440fcbd0_33 *v1;

    v1 = (struct s_1440fcbd0_33 *)sub_1457f0120(*(uint64_u *)(a1->f0x40_64 + 16));
    v1->f0x0_64 = (uint64_t)sub_144113f80;
    v1->f0x18_64 = (uint64_t)sub_144113f90;
    v1->f0x20_64 = (uint64_t)sub_144113fa0;
    v1->f0x58_64 = (uint64_t)sub_145000200;
    v1->f0x74_32 = 0xbc48a1bd;
    v1->f0x80_32 = 0x1bbc2384;
    v1->f0x134_16 = (uint16_t)sub_145debf70(a1, *(uint64_u *)&g_1499aaea0);
    return;
}
