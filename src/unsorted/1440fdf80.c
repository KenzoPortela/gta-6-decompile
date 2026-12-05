#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1440fdf80.h"
#include "unsorted/14014ede0.h"
#include "unsorted/141b66e50.h"
#include "unsorted/1440fc410.h"
#include "unsorted/144112060.h"
#include "unsorted/1441120c0.h"
#include "unsorted/1441120d0.h"
#include "unsorted/1441120e0.h"
#include "unsorted/144ff72b0.h"
#include "unsorted/1457f0030.h"
#include "unsorted/145debf70.h"

void sub_1440fdf80(struct class_1465a8b10 *a1)
{
    struct s_1440fdf80_33 *v1;

    v1 = (struct s_1440fdf80_33 *)sub_1457f0030(*(uint64_u *)(a1->f0x40_64 + 88));
    v1->f0x40_64 = (uint64_t)sub_144112060;
    v1->f0x7c_64 = 0x8e60a4bcbc489f37;
    v1->f0x0_64 = (uint64_t)sub_1441120c0;
    v1->f0x18_64 = (uint64_t)sub_1441120d0;
    v1->f0x20_64 = (uint64_t)sub_1441120e0;
    v1->f0x58_64 = (uint64_t)sub_144ff72b0;
    v1->f0x74_32 = 0x767a8751;
    v1->f0x134_16 = (uint16_t)sub_145debf70(a1, *(uint64_u *)&g_1499aaf88);
    return;
}
