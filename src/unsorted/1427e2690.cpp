#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1427e2690.h"
#include "unsorted/140008d70.h"
#include "unsorted/1401ad270.h"
#include "unsorted/140863ea0.h"
#include "unsorted/1427e2620.h"
#include "unsorted/14402c550.h"
#include "unsorted/14402cc00.h"

void class_1462f4740__vf1(uint64_t a1, void *a2)
{
    uint32_t v1;
    uint32_t local_18;
    uint32_t local_14;

    sub_1427e2730(&local_14);
    v1 = *(uint32_u *)a2;
    if (local_14 != v1) {
        local_18 = v1;
        sub_14402c660(((uint64_t)((struct class_146209118 *)__noarg)), &local_18);
    }
    return;
}

void class_1462f4740__vf2(uint64_t a1, void *a2)
{
    sub_1427e2730(a2);
    return;
}

__regs_t class_1462f4740::vf14()
{
    uint128_t xmm0;
    uint64_t v1;

    v1 = sub_14402ed60(this->f0x18_32);
    if ((uint8_t)v1 == 0) {
        v1 = ((uint64_t (*)(FD_ANYARGS))sub_1401af4b0)(  &xmm0);
        if ((uint8_t)v1 == 0) {
            return __tailcall(sub_140864100(((struct class_1462f1ef0 *)(this)), 0x4bcd2941));
        }
    }
    return __regs(  v1,   xmm0);
}

void sub_1427e2730(void *a1)
{
    *(uint32_u *)a1 = *(uint32_u *)&g_1469185f8;
    return;
}
