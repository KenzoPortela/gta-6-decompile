#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14224de30.h"
#include "unsorted/140001000.h"
#include "unsorted/140218100.h"
#include "unsorted/1415590e0.h"
#include "unsorted/14176b020.h"
#include "unsorted/141831030.h"
#include "unsorted/14184b240.h"
#include "unsorted/14224cf00.h"
#include "unsorted/142a4b620.h"

int8_t class_146199fa0__vf0(uint64_t a1, void *a2)
{
    uint64_t v1, v3;
    uint32_t v2;
    uint32_t local_18;
    uint32_t local_14;

    ((void (*)(FD_ANYARGS))sub_14224dee0)(&local_14,   &v1);
    v2 = *(uint32_u *)a2;
    if (local_14 == v2) {
        v3 = (v1 & 0xffffffffffffff00) | 1;
    } else {
        local_18 = v2;
        v3 = class_146196a10__vf0((struct class_146196a10 *)__noarg, &local_18);
    }
    return v3;
}

void *class_146199fa0__vf1(uint64_t a1, void *a2)
{
    sub_14224dee0(a2);
    return a2;
}

int32_t class_146199fa0__vf4(void)
{
    return *(uint32_u *)&g_147455688;
}

void class_146199fa0__vf25(uint64_t a1, struct s_14184b240_0 *a2)
{
    sub_14184b240(a2); return;
}

void class_146199fa0__vf26(uint64_t a1, struct s_142a4b950_0 *a2)
{
    sub_142a4b950(a2); return;
}

void class_146199fa0__vf27(uint64_t a1, struct s_14224dec0_1 *a2, struct s_14224dec0_2 *a3)
{
    uint32_t v1;
    uint64_t v2;

    v1 = a3->f0x4_32;
    v2 = a2->f0x70_64;
    a3->f0x4_32 = v1 + 1;
    *(uint64_u *)((void *)a3 + ((uint64_t)v1 << 3) + 8) = v2;
    return;
}

void sub_14224dee0(void *a1)
{
    *(uint32_u *)a1 = *(uint32_u *)&g_14684b9d0;
    return;
}
