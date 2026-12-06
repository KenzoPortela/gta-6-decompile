#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1427dcc60.h"
#include "unsorted/140004ce0.h"
#include "unsorted/1422fd1e0.h"
#include "unsorted/14235b0f0.h"
#include "unsorted/1427d8ee0.h"
#include "unsorted/1427dad80.h"
#include "unsorted/1427dcbf0.h"

int8_t class_1462f50a0::vf1(void *a2)
{
    uint64_t v1, v3;
    uint32_t v2;
    uint32_t local_20;
    uint32_t local_1c;

    sub_1427dcd20(&local_1c,   &v1);
    v2 = *(uint32_u *)a2;
    if (local_1c == v2) {
        v3 = (v1 & 0xffffffffffffff00) | 1;
    } else {
        local_20 = v2;
        v3 = class_1462f3750__vf1((struct class_1462f3750 *)__noarg, &local_20);
    }
    return v3;
}

void *class_1462f50a0__vf2(uint64_t a1, void *a2)
{
    sub_1427dcd20(a2);
    return a2;
}

int32_t class_1462f50a0__vf8(void)
{
    uint32_t local_1c;
    uint64_t local_18;

    local_1c = 0x72417e17;
    ((struct class_1466878a0 *)((struct class_1466878a0 *)&local_18))->ctor(&local_1c);
    local_18 = (uint64_t)&g_1462f33e0;
    return sub_1427dae30(&local_18);
}

void class_1462f33e0::vf8(struct s_140004ce0_1 *a2)
{
    if (a2 != NULL) {
        a2->f0x0_64 = (uint64_t)&g_1466878a0;
        a2->f0x8_32 = this->f0x8_32;
        a2->f0x0_64 = (uint64_t)&g_1462f33e0;
    }
    return;
}

void sub_1427dcd20(void *a1)
{
    *(uint32_u *)a1 = *(uint32_u *)&g_146919698;
    return;
}
