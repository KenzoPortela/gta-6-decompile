#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142132820.h"
#include "unsorted/14000aa70.h"
#include "unsorted/140034db0.h"
#include "unsorted/1401ff730.h"
#include "unsorted/14025cea0.h"
#include "unsorted/1402f0770.h"
#include "unsorted/1409e4c70.h"
#include "unsorted/140f05120.h"
#include "unsorted/1412759d0.h"
#include "unsorted/144f97130.h"
#include "unsorted/145026bd0.h"
#include "unsorted/14521d3d0.h"

void sub_142132820(struct s_142132820_0 *a1, struct class_1462e6510 *a2, struct s_142132820_2 *a3)
{
    struct s_142132820_32 *v1;
    struct s_142132820_33 *v2;

    v1 = (struct s_142132820_32 *)a1->f0xc8_64;
    if (v1 == NULL) {
        v2 = (struct s_142132820_33 *)class_1462e6510__vf36(a2);
        v1 = (struct s_142132820_32 *)sub_144f97130(64);
        if (v1 == NULL) {
            a1->f0xc8_64 = 0;
            return;
        }
        sub_14521d3d0(v1, v2->f0x88_64, 0, 0, 1);
        a1->f0xc8_64 = (uint64_t)v1;
        v1->f0x10_64 = v2->f0xa8_64;
    }
    sub_1402f0770(a3->f0x50_64, 0x13987b98, v1);
    sub_14025cea0(a3->f0x50_64, 0xaea99a6d, 1); return;
}
