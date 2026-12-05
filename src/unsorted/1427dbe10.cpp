#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1427dbe10.h"
#include "unsorted/140004ce0.h"
#include "unsorted/140863ea0.h"
#include "unsorted/1422fd1e0.h"
#include "unsorted/14235b2d0.h"
#include "unsorted/1427d8ee0.h"
#include "unsorted/1427dad80.h"
#include "unsorted/1427dbda0.h"

void class_1462f5410::vf1(void *a2)
{
    uint32_t v1;
    uint32_t local_20;
    uint32_t local_1c;

    sub_1427dbef0(&local_1c);
    v1 = *(uint32_u *)a2;
    if (local_1c != v1) {
        local_20 = v1;
        class_1462f3750__vf1(((uint64_t)((struct class_1462f3750 *)__noarg)), &local_20);
    }
    return;
}

void class_1462f5410__vf2(uint64_t a1, void *a2)
{
    sub_1427dbef0(a2);
    return;
}

void class_1462f5410::vf10()
{
    uint32_t local_24;
    uint64_t local_20;

    local_24 = 0x72417e17;
    ((struct class_1466878a0 *)((struct class_1466878a0 *)&local_20))->ctor(&local_24);
    local_20 = (uint64_t)&g_1462f34d0;
    sub_1427dae30(((struct s_14131c280_1 *)(&local_20)));
    sub_140864100(((struct class_1462f1ef0 *)(this)), 0x4bcd2941);
    return;
}

void class_1462f5410__vf24(void)
{
    return;
}

void class_1462f34d0::vf8(struct s_140004ce0_1 *a2)
{
    if (a2 != NULL) {
        a2->f0x0_64 = (uint64_t)&g_1466878a0;
        a2->f0x8_32 = this->f0x8_32;
        a2->f0x0_64 = (uint64_t)&g_1462f34d0;
    }
    return;
}

void sub_1427dbef0(void *a1)
{
    *(uint32_u *)a1 = *(uint32_u *)&g_146919878;
    return;
}
