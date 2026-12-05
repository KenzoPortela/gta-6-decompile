#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1448ca560.h"
#include "unsorted/140001000.h"
#include "unsorted/140057650.h"
#include "unsorted/14165d660.h"
#include "unsorted/14168dba0.h"
#include "unsorted/1416ac830.h"
#include "unsorted/1416aca60.h"
#include "unsorted/1419181c0.h"
#include "unsorted/142127d50.h"
#include "unsorted/143134c90.h"
#include "unsorted/144d9a260.h"
#include "unsorted/1455db8cc.h"

uint64_t class_14668f8a0__vf1(void)
{
    uint64_t v1;

    v1 = *(uint64_u *)&g_149fe9ff8;
    if (v1 == 0) {
        v1 = sub_143134c90(*(uint32_u *)(*(uint64_u *)&g_146dd72c0 + 104));
        *(uint64_u *)&g_149fe9ff8 = v1;
        if (v1 == 0) {
            return 0;
        }
    }
    return ((fn_t)v1)();
}

struct class_14659e650 *class_14668f8a0__vf2(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146dd72c0));
}

void sub_1448ca5c0(void)
{
    struct class_14668f6e0 *v1;

    v1 = (struct class_14668f6e0 *)sub_144d9c160(104);
    if (v1 != NULL) {
        ((struct class_14668f6e0 *)(v1))->ctor();
    }
    return;
}

void sub_1448ca5f0(uint64_t a1, struct class_14668f6e0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_14668f6e0 *)(a2))->ctor(); return;
}

struct class_14668f6e0 *class_14668f6e0::ctor()
{
    ((struct class_14671b360 *)((struct class_14671b360 *)this))->ctor();
    this->vt = ((struct class_14668f6e0_vtbl *)((void *)&g_14668f6e0));
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        (*(uint32_u *)((char *)(this) + 0x38)) = 0;
    }
    this->f0x40_64 = (uint64_t)&g_146720420;
    this->f0x48_32 = 0;
    this->f0x50_32 = 30;
    this->f0x58_64 = 0;
    this->f0x60_32 = 0;
    return this;
}

struct class_14668f6e0 *class_14668f6e0::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}

uint64_t class_14668f6e0__vf1(void)
{
    uint64_t v1;

    v1 = *(uint64_u *)&g_149fe9fe0;
    if (v1 == 0) {
        v1 = sub_143134c90(*(uint32_u *)(*(uint64_u *)&g_146dd7290 + 104));
        *(uint64_u *)&g_149fe9fe0 = v1;
        if (v1 == 0) {
            return 0;
        }
    }
    return ((fn_t)v1)();
}

struct class_14659e650 *class_14668f6e0__vf2(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146dd7290));
}

uint64_t class_14668f6e0__vf3(void)
{
    uint64_t v1;

    v1 = *(uint64_u *)&g_149fe9fe8;
    if (v1 == 0) {
        v1 = sub_14165d660(*(uint32_u *)(*(uint64_u *)&g_146dd7290 + 104));
        *(uint64_u *)&g_149fe9fe8 = v1;
        if (v1 == 0) {
            return 0;
        }
    }
    return ((fn_t)v1)();
}

uint64_t class_14668f6e0__vf4(void)
{
    uint64_t v1;

    v1 = *(uint64_u *)&g_149fe9ff0;
    if (v1 == 0) {
        v1 = sub_14168dba0(*(uint32_u *)(*(uint64_u *)&g_146dd7290 + 104));
        *(uint64_u *)&g_149fe9ff0 = v1;
        if (v1 == 0) {
            return 0;
        }
    }
    return ((fn_t)v1)();
}

void class_14668f6e0::dtor()
{
    void *v1;

    this->vt = ((struct class_14668f6e0_vtbl *)((void *)&g_14668f6e0));
    v1 = (void *)this->f0x58_64;
    if (v1 != NULL) {
        VCALL(v1, 0)(v1, 1);
    }
    ((struct class_14671b360 *)((struct class_14671b360 *)this))->dtor(); return;
}
