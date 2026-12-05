#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1427df150.h"
#include "unsorted/140008d70.h"
#include "unsorted/140863ea0.h"
#include "unsorted/140b2cb00.h"
#include "unsorted/140d54f30.h"
#include "unsorted/1427df0d0.h"
#include "unsorted/14290e690.h"
#include "unsorted/14402c550.h"

void class_1462f0370__vf1(uint64_t a1, void *a2)
{
    uint32_t v1;
    uint32_t local_18;
    uint32_t local_14;

    sub_1427df2c0(&local_14);
    v1 = *(uint32_u *)a2;
    if (local_14 != v1) {
        local_18 = v1;
        sub_14402c660(((uint64_t)((struct class_146209118 *)__noarg)), &local_18);
    }
    return;
}

void class_1462f0370__vf2(uint64_t a1, void *a2)
{
    sub_1427df2c0(a2);
    return;
}

uint64_t class_1462f0370::vf8()
{
    sub_1427df280(this->f0x24_32, this->f0x28_32, this->f0x20_8);
    return ((uint64_t)(((uint64_t (*)(FD_ANYARGS))sub_140864100)(((struct class_1462f1ef0 *)(this)), 0x4bcd2941)));
}

void class_1462f0370::vf9()
{
    if (this->f0x23_8 == 1 && this->f0x20_8 == 1) {
        sub_140d54f30(this->f0x28_32);
    }
    return;
}

void class_1462f0370::vf15()
{
    if (this->f0x22_8 != 1) {
        return;
    }
    sub_1427df280(this->f0x24_32, this->f0x28_32, this->f0x20_8 ^ 1); return;
}

void class_1462f0370::vf16()
{
    if (this->f0x22_8 != 1) {
        return;
    }
    sub_1427df280(this->f0x24_32, this->f0x28_32, this->f0x20_8); return;
}

void class_1462f0370::vf19()
{
    if (this->f0x21_8 != 1) {
        return;
    }
    sub_1427df280(this->f0x24_32, this->f0x28_32, this->f0x20_8 ^ 1); return;
}

void class_1462f0370__vf24(void)
{
    return;
}

void sub_1427df280(uint32_t a1, uint32_t a2, uint8_t a3)
{
    if (a3 == 0) {
        sub_142910600(a2, a1); return;
    }
    sub_140b2cb00(a2, a1, 0, 1.0f, 0);
    return;
}

void sub_1427df2c0(void *a1)
{
    *(uint32_u *)a1 = *(uint32_u *)&g_146919008;
    return;
}
