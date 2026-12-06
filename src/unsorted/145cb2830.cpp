#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145cb2830.h"
#include "unsorted/14000ee10.h"
#include "unsorted/14007a980.h"
#include "unsorted/140279eb0.h"
#include "unsorted/1404fa0b0.h"
#include "unsorted/140835770.h"
#include "unsorted/140b99f40.h"
#include "unsorted/140bb5230.h"
#include "unsorted/14180e110.h"
#include "unsorted/14180e2b0.h"
#include "unsorted/14180e380.h"
#include "unsorted/144eed290.h"
#include "unsorted/1458fbaa0.h"

void sub_145cb2830(uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4)
{
    struct s_145cb2830_32 *v1;
    uint64_t v2;
    struct s_14180e380_0 *v3;
    struct s_14180e2b0_0 *v4;

    v1 = (struct s_145cb2830_32 *)((struct class_1465f4800 *)(*(uint64_u *)&g_14a924088))->sub_14180e380("ScannerPos", 1, (a4 & 0xffffffffffffff00) | 1, 0, 0xffffffff);
    sub_14083fcd0(v1->f0x7d4_32, 1, 1);
    *(uint16_u *)&g_14aa36930 = (uint16_t)sub_144eef150(*(uint64_u *)(*(uint64_u *)&g_14a924088 + 24), v1);
    v2 = (__clobbered_r9 & 0xffffffffffffff00) | 1;
    sub_14180e2b0(v1, (uint32_t)*(int16_u *)&g_14aa36932, 1, 1, 0xffff, 0xffff);
    sub_14180e2b0(v1, (uint32_t)*(int16_u *)&g_14aa36924, 1, 1, 0xffff, 0xffff);
    sub_14180e2b0(v1, (uint32_t)*(int16_u *)&g_14aa36928, 1, 1, 0xffff, 0xffff);
    sub_14180e2b0(v1, (uint32_t)*(int16_u *)&g_14aa3460c, 1, 1, 0xffff, 0xffff);
    sub_14180e2b0(v1, (uint32_t)*(int16_u *)&g_14aa3468c, 1, 1, 0xffff, 0xffff);
    sub_14180e2b0(v1, (uint32_t)*(int16_u *)&g_14aa3468e, 1, 1, 0xffff, 0xffff);
    sub_14180e2b0(v1, (uint32_t)*(int16_u *)&g_14aa34690, 1, 1, 0xffff, 0xffff);
    v3 = *(ptr_u *)&g_14a924088;
    ((struct class_1465f4800 *)(v3))->sub_1458fbaa0(v1);
    v4 = (struct s_14180e2b0_0 *)((struct class_1465f4800 *)(v3))->sub_14180e380("ScannerFE", 1, v2, 0, 0xffffffff);
    *(uint16_u *)&g_14aa3692e = (uint16_t)sub_144eef150(*(uint64_u *)(*(uint64_u *)&g_14a924088 + 24), v4);
    sub_14180e2b0(v4, (uint32_t)*(int16_u *)&g_14aa36930, 1, 1, 0xffff, 0xffff);
    return;
}
