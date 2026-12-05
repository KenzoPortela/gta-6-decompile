#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1427da5e0.h"
#include "unsorted/140004ce0.h"
#include "unsorted/14046ac80.h"
#include "unsorted/1422fd1e0.h"
#include "unsorted/14235b330.h"
#include "unsorted/14235b390.h"
#include "unsorted/1427d1900.h"
#include "unsorted/1427d1970.h"
#include "unsorted/1427da560.h"
#include "unsorted/144ec8b40.h"
#include "unsorted/144ec8b50.h"
#include "unsorted/14583ef70.h"

void class_1462f5a90::vf1(void *a2)
{
    uint32_t v1;
    uint32_t local_20;
    uint32_t local_1c;

    sub_1427da880(&local_1c);
    v1 = *(uint32_u *)a2;
    if (local_1c != v1) {
        local_20 = v1;
        ((struct class_1462f2540 *)((struct class_1462f2540 *)__noarg))->vf1(&local_20);
    }
    return;
}

void class_1462f5a90__vf2(uint64_t a1, void *a2)
{
    sub_1427da880(a2);
    return;
}

void class_1462f5a90::vf3(void *a2)
{
    class_1462f2540__vf2(((uint64_t)((struct class_1462f2540 *)__noarg)), a2);
    return;
}

void class_1462f5a90__vf10(void)
{
    uint32_t local_1c;
    uint64_t local_18;

    local_1c = 0x72417e17;
    ((struct class_1466878a0 *)((struct class_1466878a0 *)&local_18))->ctor(&local_1c);
    local_18 = (uint64_t)&g_1462f3870;
    sub_144ec8b40();
    sub_14583f040(((struct s_14131c200_0 *)(sub_144ec8b50())), ((struct s_14131c280_1 *)(&local_18)));
    return;
}

void class_1462f5a90__vf26(uint64_t a1, void *a2)
{
    uint32_t local_2c;
    uint8_t local_28[20];

    local_2c = 0x72417e17;
    ((struct class_1466878a0 *)((struct class_1466878a0 *)local_28))->ctor(&local_2c);
    *(ptr_u *)local_28 = (void *)&g_1462f3820;
    *(uint32_u *)&local_28[16] = 0xbecd815a;
    sub_144ec8b40();
    sub_14583f040(((struct s_14131c200_0 *)(sub_144ec8b50())), ((struct s_14131c280_1 *)(local_28)));
    class_1462f2660__vf26(((uint64_t)((struct class_1462f2660 *)__noarg)), a2);
    return;
}

void class_1462f5a90__vf27(uint64_t a1, void *a2)
{
    uint32_t local_2c;
    uint8_t local_28[20];

    local_2c = 0x72417e17;
    ((struct class_1466878a0 *)((struct class_1466878a0 *)local_28))->ctor(&local_2c);
    *(ptr_u *)local_28 = (void *)&g_1462f3820;
    *(uint32_u *)&local_28[16] = 0x946f81f8;
    sub_144ec8b40();
    sub_14583f040(((struct s_14131c200_0 *)(sub_144ec8b50())), ((struct s_14131c280_1 *)(local_28)));
    class_1462f2660__vf27(((uint64_t)((struct class_1462f2660 *)__noarg)), a2);
    return;
}

void class_1462f5a90__vf28(uint64_t a1, void *a2)
{
    uint32_t local_2c;
    uint8_t local_28[20];

    local_2c = 0x72417e17;
    ((struct class_1466878a0 *)((struct class_1466878a0 *)local_28))->ctor(&local_2c);
    *(ptr_u *)local_28 = (void *)&g_1462f3820;
    *(uint32_u *)&local_28[16] = 0x2c7a6cd3;
    sub_144ec8b40();
    sub_14583f040(((struct s_14131c200_0 *)(sub_144ec8b50())), ((struct s_14131c280_1 *)(local_28)));
    class_1462f2660__vf28(((uint64_t)((struct class_1462f2660 *)__noarg)), a2);
    return;
}

void *class_1462f5a90__vf29(uint64_t a1, void *a2)
{
    uint32_t local_2c;
    uint8_t local_28[20];

    local_2c = 0x72417e17;
    ((struct class_1466878a0 *)((struct class_1466878a0 *)local_28))->ctor(&local_2c);
    *(ptr_u *)local_28 = (void *)&g_1462f3820;
    *(uint32_u *)&local_28[16] = 0x8980cfab;
    sub_144ec8b40();
    sub_14583f040(((struct s_14131c200_0 *)(sub_144ec8b50())), ((struct s_14131c280_1 *)(local_28)));
    class_1462f2660__vf29(((uint64_t)((struct class_1462f2660 *)__noarg)), a2);
    return a2;
}

void class_1462f3820::vf8(struct s_14046d820_33 *a2)
{
    if (a2 != NULL) {
        a2->f0x0_64 = (uint64_t)&g_1466878a0;
        a2->f0x8_32 = this->f0x8_32;
        a2->f0x0_64 = (uint64_t)&g_1462f3820;
        a2->f0x10_32 = this->f0x10_32;
    }
    return;
}

void class_1462f3870::vf8(struct s_140004ce0_1 *a2)
{
    if (a2 != NULL) {
        a2->f0x0_64 = (uint64_t)&g_1466878a0;
        a2->f0x8_32 = this->f0x8_32;
        a2->f0x0_64 = (uint64_t)&g_1462f3870;
    }
    return;
}

void sub_1427da880(void *a1)
{
    *(uint32_u *)a1 = *(uint32_u *)&g_146919b50;
    return;
}
