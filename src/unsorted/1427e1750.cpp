#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1427e1750.h"
#include "unsorted/14220eeb0.h"
#include "unsorted/1427d1900.h"
#include "unsorted/1427d1970.h"
#include "unsorted/1427e16c0.h"

void class_1462f48e0::vf1(void *a2)
{
    uint32_t v1;
    uint32_t local_20;
    uint32_t local_1c;

    sub_1427e17f0(&local_1c);
    v1 = *(uint32_u *)a2;
    if (local_1c != v1) {
        local_20 = v1;
        class_1462f2660__vf1(((uint64_t)((struct class_1462f2660 *)__noarg)), &local_20);
    }
    return;
}

void class_1462f48e0__vf2(uint64_t a1, void *a2)
{
    sub_1427e17f0(a2);
    return;
}

void class_1462f48e0::vf8()
{
    ((struct class_1462f2660 *)((struct class_1462f2660 *)this))->vf8();
    sub_1427d2200(((struct class_1462f2660 *)(this)), this->f0x78_32, this->f0x7c_32);
    sub_14220f1e0(0xfd04f9c9, this->f0x7c_32); return;
}

void class_1462f48e0::vf14()
{
    class_1462f2660__vf14((struct class_1462f2660 *)this); return;
}

void sub_1427e17f0(void *a1)
{
    *(uint32_u *)a1 = *(uint32_u *)&g_1469187d0;
    return;
}
