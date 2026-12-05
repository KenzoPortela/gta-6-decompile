#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1427d5880.h"
#include "unsorted/140008d70.h"
#include "unsorted/1402e3ef0.h"
#include "unsorted/140863ea0.h"
#include "unsorted/1427d5810.h"
#include "unsorted/14402c550.h"

void class_1462f1db0__vf1(uint64_t a1, void *a2)
{
    uint32_t v1;
    uint32_t local_18;
    uint32_t local_14;

    sub_1427d5920(&local_14);
    v1 = *(uint32_u *)a2;
    if (local_14 != v1) {
        local_18 = v1;
        sub_14402c660(((uint64_t)((struct class_146209118 *)__noarg)), &local_18);
    }
    return;
}

void class_1462f1db0__vf2(uint64_t a1, void *a2)
{
    sub_1427d5920(a2);
    return;
}

void class_1462f1db0::vf8()
{
    sub_140864100(((struct class_1462f1ef0 *)(this)), 0x37418674); return;
}

uint64_t class_1462f1db0::vf14()
{
    uint64_t v1;

    v1 = sub_1402e3ef0();
    if ((uint8_t)v1 == 0) {
        return ((uint64_t)(((uint64_t (*)(FD_ANYARGS))sub_140864100)(((struct class_1462f1ef0 *)(this)), 0x37418674)));
    }
    return   v1;
}

void sub_1427d5920(void *a1)
{
    *(uint32_u *)a1 = *(uint32_u *)&g_14691a3f0;
    return;
}
