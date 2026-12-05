#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144cae220.h"
#include "unsorted/140057650.h"
#include "unsorted/14165d660.h"
#include "unsorted/14168dba0.h"
#include "unsorted/14214a380.h"
#include "unsorted/143134c90.h"
#include "unsorted/144880d60.h"
#include "unsorted/144d9a260.h"
#include "unsorted/145af69b0.h"

void sub_144cae220(void)
{
    struct class_146720180 *v1;

    v1 = (struct class_146720180 *)sub_144d9c160(40);
    if (v1 != NULL) {
        ((struct class_146720180 *)(v1))->ctor();
    }
    return;
}

void sub_144cae250(uint64_t a1, struct class_146720180 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_146720180 *)(a2))->ctor(); return;
}

struct class_146720180 *class_146720180::ctor()
{
    this->vt = ((struct class_146720180_vtbl *)((void *)&g_146720180));
    this->f0x8_32 = 0xffffffff;
    this->f0x10_64 = 0;
    this->f0x18_32 = 0;
    this->f0x20_64 = 0;
    return this;
}

struct class_146720180 *class_146720180::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}

uint64_t class_146720180__vf1(void)
{
    uint64_t v1;

    v1 = *(uint64_u *)&g_14abbcdb8;
    if (v1 == 0) {
        v1 = sub_143134c90(*(uint32_u *)(*(uint64_u *)&g_146df3d38 + 104));
        *(uint64_u *)&g_14abbcdb8 = v1;
        if (v1 == 0) {
            return 0;
        }
    }
    return ((fn_t)v1)();
}

struct class_14659e650 *class_146720180__vf2(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146df3d38));
}

uint64_t class_146720180__vf3(void)
{
    uint64_t v1;

    v1 = *(uint64_u *)&g_14abbcdc0;
    if (v1 == 0) {
        v1 = sub_14165d660(*(uint32_u *)(*(uint64_u *)&g_146df3d38 + 104));
        *(uint64_u *)&g_14abbcdc0 = v1;
        if (v1 == 0) {
            return 0;
        }
    }
    return ((fn_t)v1)();
}

uint64_t class_146720180__vf4(void)
{
    uint64_t v1;

    v1 = *(uint64_u *)&g_14abbcdc8;
    if (v1 == 0) {
        v1 = sub_14168dba0(*(uint32_u *)(*(uint64_u *)&g_146df3d38 + 104));
        *(uint64_u *)&g_14abbcdc8 = v1;
        if (v1 == 0) {
            return 0;
        }
    }
    return ((fn_t)v1)();
}

void class_146720180::dtor()
{
    void *v1;

    this->vt = ((struct class_146720180_vtbl *)((void *)&g_146720180));
    v1 = (void *)this->f0x20_64;
    if (v1 == NULL) {
        return;
    }
    VCALL(v1, 0)(v1, 1); return;
}

void sub_144cae3f0(void)
{
    struct class_14671fad0 *v1;

    v1 = (struct class_14671fad0 *)sub_144d9c160(144);
    if (v1 != NULL) {
        ((struct class_14671fad0 *)(v1))->ctor();
    }
    return;
}

uint64_t class_14671fad0__vf1_off1(void)
{
    uint64_t v1;

    v1 = *(uint64_u *)&g_14abbcda0;
    if (v1 == 0) {
        v1 = sub_143134c90(*(uint32_u *)(*(uint64_u *)&g_146df3bc8 + 104));
        *(uint64_u *)&g_14abbcda0 = v1;
        if (v1 == 0) {
            return 0;
        }
    }
    return ((fn_t)v1)();
}
