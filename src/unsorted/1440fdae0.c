#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1440fdae0.h"
#include "unsorted/14014ede0.h"
#include "unsorted/140155b60.h"
#include "unsorted/1440fc410.h"
#include "unsorted/144112730.h"
#include "unsorted/144112790.h"
#include "unsorted/1441127a0.h"
#include "unsorted/1441127b0.h"
#include "unsorted/144ff6870.h"
#include "unsorted/1457f6a80.h"
#include "unsorted/145debf70.h"

void sub_1440fdae0(struct class_1465a8b10 *a1)
{
    struct s_1440fdae0_33 *v1;

    v1 = (struct s_1440fdae0_33 *)sub_1457f6a80(*(uint64_u *)(a1->f0x40_64 + 88));
    v1->f0x40_64 = (uint64_t)sub_144112730;
    v1->f0x7c_64 = 0xc67a3a5213e0c63f;
    v1->f0x0_64 = (uint64_t)sub_144112790;
    v1->f0x18_64 = (uint64_t)sub_1441127a0;
    v1->f0x20_64 = (uint64_t)sub_1441127b0;
    v1->f0x58_64 = (uint64_t)sub_144ff6870;
    v1->f0x74_32 = 0x14749455;
    v1->f0x134_16 = (uint16_t)sub_145debf70(a1, *(uint64_u *)&g_1499aaf60);
    return;
}
