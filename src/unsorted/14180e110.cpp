#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14180e110.h"
#include "unsorted/14000ee10.h"
#include "unsorted/14007a980.h"
#include "unsorted/1400b4580.h"
#include "unsorted/14018d860.h"
#include "unsorted/1404fa0b0.h"
#include "unsorted/140835770.h"
#include "unsorted/140f130f0.h"
#include "unsorted/14180e2b0.h"
#include "unsorted/14180e380.h"
#include "unsorted/144eed290.h"
#include "unsorted/140279eb0.h"

void sub_14180e110(void)
{
    uint64_t v1;
    struct s_14180e110_32 *v2;
    uint8_t local_48[16];

    v1 = 0;
    do {
        sub_1400b8000(local_48, ((void *)("Dyn%d")), (uint32_t)v1);
        v2 = (struct s_14180e110_32 *)((struct class_1465f4800 *)(*(uint64_u *)&g_14a924088))->sub_14180e380(local_48, 1, (__clobbered_r9 & 0xffffffffffffff00) | 1, 0, 1);
        sub_14083fcd0(v2->f0x7d4_32, 1, 1);
        *(uint16_u *)(g_14aa3460c + (v1 << 1)) = (uint16_t)sub_144eef150(*(uint64_u *)(*(uint64_u *)&g_14a924088 + 24), v2);
        sub_14180e2b0(v2, (uint32_t)*(int16_u *)&g_14aa36932, 1, 1, 0xffff, 0xffff);
        sub_14180e2b0(v2, (uint32_t)*(int16_u *)&g_14aa36924, 1, 1, 0xffff, 0xffff);
        sub_14180e2b0(v2, (uint32_t)*(int16_u *)&g_14aa341ec, 1, 1, 0xffff, 0xffff);
        sub_14180e2b0(v2, (uint32_t)*(int16_u *)&g_14aa36940, 1, 1, 0xffff, 0xffff);
        sub_14180e2b0(v2, (uint32_t)*(int16_u *)&g_14aa3468c, 1, 1, 0xffff, 0xffff);
        sub_14180e2b0(v2, (uint32_t)*(int16_u *)&g_14aa3468e, 1, 1, 0xffff, 0xffff);
        sub_14180e2b0(v2, (uint32_t)*(int16_u *)&g_14aa34690, 1, 1, 0xffff, 0xffff);
        sub_14180e440(((struct s_140840aa0_0 *)(&g_14aa36808)), v2, (uint32_t)(v1 + 26));
        v1 = v1 + 1;
    } while (v1 != 32);
    return;
}
