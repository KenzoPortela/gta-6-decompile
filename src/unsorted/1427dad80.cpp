#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1427dad80.h"
#include "unsorted/140004ce0.h"
#include "unsorted/14031f740.h"
#include "unsorted/141b14a60.h"
#include "unsorted/1422fd1e0.h"
#include "unsorted/14235af70.h"
#include "unsorted/1427d8ee0.h"
#include "unsorted/1427daaa0.h"
#include "unsorted/1427dad10.h"
#include "unsorted/144ec8b40.h"
#include "unsorted/144ec8b50.h"
#include "unsorted/14583ef70.h"

void class_1462f59c0::vf1(void *a2)
{
    uint32_t v1;
    uint32_t local_20;
    uint32_t local_1c;

    sub_1427dae80(&local_1c);
    v1 = *(uint32_u *)a2;
    if (local_1c != v1) {
        local_20 = v1;
        class_1462f3750__vf1(((uint64_t)((struct class_1462f3750 *)__noarg)), &local_20);
    }
    return;
}

void class_1462f59c0__vf2(uint64_t a1, void *a2)
{
    sub_1427dae80(a2);
    return;
}

void class_1462f59c0__vf8(void)
{
    uint32_t local_1c;
    uint64_t local_18;

    local_1c = 0x72417e17;
    ((struct class_1466878a0 *)((struct class_1466878a0 *)&local_18))->ctor(&local_1c);
    local_18 = (uint64_t)&g_1462f3700;
    sub_1427dae30(((struct s_14131c280_1 *)(&local_18)));
    return;
}

void sub_1427dae20(void)
{
    sub_1427dab60(); return;
}

void sub_1427dae30(struct s_141b15010_1 *a1)
{
    sub_144ec8b40();
    sub_14583f040(((struct s_14131c200_0 *)(sub_144ec8b50())), a1); return;
}

void class_1462f3700::vf8(struct s_140004ce0_1 *a2)
{
    if (a2 != NULL) {
        a2->f0x0_64 = (uint64_t)&g_1466878a0;
        a2->f0x8_32 = this->f0x8_32;
        a2->f0x0_64 = (uint64_t)&g_1462f3700;
    }
    return;
}

void sub_1427dae80(void *a1)
{
    *(uint32_u *)a1 = *(uint32_u *)&g_146919a30;
    return;
}
