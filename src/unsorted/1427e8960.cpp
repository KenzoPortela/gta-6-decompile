#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1427e8960.h"
#include "unsorted/140008d70.h"
#include "unsorted/14025ec80.h"
#include "unsorted/1405389d0.h"
#include "unsorted/140863ea0.h"
#include "unsorted/141b50840.h"
#include "unsorted/141b50880.h"
#include "unsorted/1427e8950.h"
#include "unsorted/14402c550.h"
#include "unsorted/14402cc00.h"

void class_1462ed080__vf1(uint64_t a1, void *a2)
{
    uint32_t v1;
    uint32_t local_18;
    uint32_t local_14;

    sub_1427e8a40(&local_14);
    v1 = *(uint32_u *)a2;
    if (local_14 != v1) {
        local_18 = v1;
        sub_14402c660(((uint64_t)((struct class_146209118 *)__noarg)), &local_18);
    }
    return;
}

void class_1462ed080__vf2(uint64_t a1, void *a2)
{
    sub_1427e8a40(a2);
    return;
}

void class_1462ed080__vf8(void)
{
    sub_141b50880(((void *)(*(uint64_u *)&g_1478aef10)), 9, 6.0f); return;
}

__regs_t class_1462ed080::vf14()
{
    uint128_t xmm0;
    uint64_t v1;

    v1 = sub_14402ed60(this->f0x18_32);
    if ((uint8_t)v1 == 0) {
        v1 = ((int32_t (*)(FD_ANYARGS))sub_14025ec80)(  &xmm0);
        if ((uint8_t)v1 != 0) {
            return __tailcall(sub_140864100(((struct class_1462f1ef0 *)(this)), 0x4bcd2941));
        }
    }
    return __regs(  v1,   xmm0);
}

void class_1462ed080__vf19(void)
{
    sub_141b50840(((void *)(*(uint64_u *)&g_1478aef10)), 9); return;
}

void sub_1427e8a40(void *a1)
{
    *(uint32_u *)a1 = *(uint32_u *)&g_146917110;
    return;
}
