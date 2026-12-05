#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145cb2ce0.h"
#include "unsorted/14000ee10.h"
#include "unsorted/14007a980.h"
#include "unsorted/1400b4580.h"
#include "unsorted/1404fa0b0.h"
#include "unsorted/140835770.h"
#include "unsorted/140a32700.h"
#include "unsorted/140ad6430.h"
#include "unsorted/140b99f40.h"
#include "unsorted/14180e2b0.h"
#include "unsorted/14180e380.h"
#include "unsorted/144eed290.h"
#include "unsorted/140279eb0.h"

void sub_145cb2ce0(void)
{
    uint64_t v1;
    struct s_145cb2ce0_32 *v2;
    uint8_t local_48[16];

    v1 = 0;
    do {
        sub_1400b8000(local_48, ((void *)("SpchDsp_%d")), (uint32_t)v1);
        v2 = (struct s_145cb2ce0_32 *)((struct class_1465f4800 *)(*(uint64_u *)&g_14a924088))->sub_14180e380(local_48, 1, (__clobbered_r9 & 0xffffffffffffff00) | 1, 0, 0xffffffff);
        sub_14083fcd0(v2->f0x7d4_32, 1, 1);
        *(uint16_u *)(g_14aa34696 + (v1 << 1)) = (uint16_t)sub_144eef150(*(uint64_u *)(*(uint64_u *)&g_14a924088 + 24), v2);
        sub_14180e2b0(v2, (uint32_t)*(int16_u *)&g_14aa3692e, 1, 1, 0xffff, 0xffff);
        sub_14180e2b0(v2, (uint32_t)*(int16_u *)&g_14aa341b8, 1, 1, 0xffff, 0xffff);
        sub_14180e2b0(v2, (uint32_t)*(int16_u *)&g_14aa341ba, 1, 1, 0xffff, 0xffff);
        sub_14180e2b0(v2, (uint32_t)*(int16_u *)&g_14aa341bc, 1, 1, 0xffff, 0xffff);
        sub_14180e2b0(v2, (uint32_t)*(int16_u *)&g_14aa341be, 1, 1, 0xffff, 0xffff);
        sub_14180e2b0(v2, (uint32_t)*(int16_u *)&g_14aa341c0, 1, 1, 0xffff, 0xffff);
        sub_14180e2b0(v2, (uint32_t)*(int16_u *)&g_14aa341c2, 1, 1, 0xffff, 0xffff);
        sub_14180e2b0(v2, (uint32_t)*(int16_u *)&g_14aa341c4, 1, 1, 0xffff, 0xffff);
        sub_14180e2b0(v2, (uint32_t)*(int16_u *)&g_14aa341c6, 1, 1, 0xffff, 0xffff);
        sub_14180e440(((struct s_140840aa0_0 *)(&g_14aa368e8)), v2, (uint32_t)(v1 + 107));
        v1 = v1 + 1;
    } while (v1 != 8);
    return;
}
