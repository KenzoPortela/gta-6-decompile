#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1427d1710.h"
#include "unsorted/140008d70.h"
#include "unsorted/140863ea0.h"
#include "unsorted/141f6a830.h"
#include "unsorted/1427d1700.h"
#include "unsorted/14402c550.h"

void class_1462f27a0__vf1(uint64_t a1, void *a2)
{
    uint32_t v1;
    uint32_t local_18;
    uint32_t local_14;

    sub_1427d17e0(&local_14);
    v1 = *(uint32_u *)a2;
    if (local_14 != v1) {
        local_18 = v1;
        sub_14402c660(((uint64_t)((struct class_146209118 *)__noarg)), &local_18);
    }
    return;
}

void class_1462f27a0__vf2(uint64_t a1, void *a2)
{
    sub_1427d17e0(a2);
    return;
}

uint64_t class_1462f27a0::vf10()
{
    uint32_t v1;

    v1 = (uint8_t)class_14619c7d0__vf7() != 0 ? (uint32_t)0xebd19c80 : 0xff420245;
    return ((uint64_t)(((uint64_t (*)(FD_ANYARGS))sub_140864100)(((struct class_1462f1ef0 *)(this)), v1)));
}

void class_1462f27a0::vf18()
{
    if (this->f0x20_8 == 1) {
        class_14619c7d0__vf7();
    }
    return;
}

int32_t class_1462f27a0::vf20()
{
    return this->f0x20_8 != 0 ? (uint32_t)0x7fffffff : 0x2710;
}

void sub_1427d17e0(void *a1)
{
    *(uint32_u *)a1 = *(uint32_u *)&g_14691b3d8;
    return;
}
