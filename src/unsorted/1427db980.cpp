#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1427db980.h"
#include "unsorted/140863ea0.h"
#include "unsorted/1422fd1e0.h"
#include "unsorted/1427d8ee0.h"
#include "unsorted/1427dad80.h"
#include "unsorted/1427db910.h"

void class_1462f55b0::vf1(void *a2)
{
    uint32_t v1;
    uint32_t local_20;
    uint32_t local_1c;

    sub_1427dba40(&local_1c);
    v1 = *(uint32_u *)a2;
    if (local_1c != v1) {
        local_20 = v1;
        class_1462f3750__vf1(((uint64_t)((struct class_1462f3750 *)__noarg)), &local_20);
    }
    return;
}

void class_1462f55b0__vf2(uint64_t a1, void *a2)
{
    sub_1427dba40(a2);
    return;
}

void class_1462f55b0::vf10()
{
    uint32_t local_24;
    uint64_t local_20;

    local_24 = 0x72417e17;
    ((struct class_1466878a0 *)((struct class_1466878a0 *)&local_20))->ctor(&local_24);
    local_20 = (uint64_t)&g_1462f3570;
    sub_1427dae30(((struct s_14131c280_1 *)(&local_20)));
    sub_140864100(((struct class_1462f1ef0 *)(this)), 0x4bcd2941);
    return;
}

void class_1462f55b0__vf24(void)
{
    return;
}

void sub_1427dba40(void *a1)
{
    *(uint32_u *)a1 = *(uint32_u *)&g_1469198e8;
    return;
}
