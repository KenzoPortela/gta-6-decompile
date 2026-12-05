#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1427d4590.h"
#include "unsorted/140008d70.h"
#include "unsorted/1400bc0e0.h"
#include "unsorted/140107ca0.h"
#include "unsorted/140388080.h"
#include "unsorted/1404509f0.h"
#include "unsorted/140863ea0.h"
#include "unsorted/14150e4b0.h"
#include "unsorted/14150e5f0.h"
#include "unsorted/1415448d0.h"
#include "unsorted/1418343e0.h"
#include "unsorted/14402c550.h"
#include "unsorted/144d9a260.h"

void sub_1427d4590(void)
{
    struct class_1462f2160 *v1;

    v1 = (struct class_1462f2160 *)sub_144d9c160(48);
    if (v1 != NULL) {
        ((struct class_1462f2160 *)(v1))->ctor();
    }
    return;
}

void sub_1427d45c0(uint64_t a1, struct class_1462f2160 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_1462f2160 *)(a2))->ctor(); return;
}

struct class_1462f2160 *class_1462f2160::ctor()
{
    ((struct class_14658e0b0 *)((struct class_14658e0b0 *)this))->ctor();
    this->vt = ((struct class_1462f2160_vtbl *)((void *)&g_1462f2160));
    this->f0x20_16 = 257;
    this->f0x24_32 = 0;
    sub_141834470(((char *)((void *)this)) + 40);
    return this;
}

struct class_1462f2160 *class_1462f2160::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        sub_1400bc0e0(((uint64_t)(this)));
    }
    return this;
}

void class_1462f2160__vf1(uint64_t a1, void *a2)
{
    uint32_t v1;
    uint32_t local_18;
    uint32_t local_14;

    sub_1427d46f0(&local_14);
    v1 = *(uint32_u *)a2;
    if (local_14 != v1) {
        local_18 = v1;
        sub_14402c660(((uint64_t)((struct class_146209118 *)__noarg)), &local_18);
    }
    return;
}

void class_1462f2160__vf2(uint64_t a1, void *a2)
{
    sub_1427d46f0(a2);
    return;
}

uint64_t class_1462f2160::vf10(uint64_t a2, uint32_t a3)
{
    sub_1404509f0(((char *)((void *)this)) + 40, this->f0x24_32, a3);
    return ((uint64_t)(((uint64_t (*)(FD_ANYARGS))sub_140864100)(((struct class_1462f1ef0 *)(this)), 0x4bcd2941)));
}

void class_1462f2160::vf19()
{
    if (this->f0x21_8 != 1) {
        return;
    }
    sub_1403888b0(this->f0x28_32); return;
}

void class_1462f2160__vf24(void)
{
    return;
}

void sub_1427d46f0(void *a1)
{
    *(uint32_u *)a1 = *(uint32_u *)&g_14691a810;
    return;
}

void class_1462f2160::dtor()
{
    this->vt = ((struct class_1462f2160_vtbl *)((void *)&g_1462f2160));
    sub_1415448d0(((char *)((void *)this)) + 40);
    ((struct class_146209118 *)((struct class_146209118 *)this))->dtor(); return;
}
