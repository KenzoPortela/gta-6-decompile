#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1448bd2e0.h"
#include "unsorted/140057650.h"
#include "unsorted/14165d660.h"
#include "unsorted/14168dba0.h"
#include "unsorted/1416ac830.h"
#include "unsorted/1416aca60.h"
#include "unsorted/1419181c0.h"
#include "unsorted/143134c90.h"
#include "unsorted/144d9a260.h"

uint64_t class_1466926a0__vf1(void)
{
    uint64_t v1;

    v1 = *(uint64_u *)&g_149fea790;
    if (v1 == 0) {
        v1 = sub_143134c90(*(uint32_u *)(*(uint64_u *)&g_146dd8ab8 + 104));
        *(uint64_u *)&g_149fea790 = v1;
        if (v1 == 0) {
            return 0;
        }
    }
    return ((fn_t)v1)();
}

struct class_14659e650 *class_1466926a0__vf2(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146dd8ab8));
}

uint64_t class_1466926a0__vf3(void)
{
    uint64_t v1;

    v1 = *(uint64_u *)&g_149fea798;
    if (v1 == 0) {
        v1 = sub_14165d660(*(uint32_u *)(*(uint64_u *)&g_146dd8ab8 + 104));
        *(uint64_u *)&g_149fea798 = v1;
        if (v1 == 0) {
            return 0;
        }
    }
    return ((fn_t)v1)();
}

uint64_t class_1466926a0__vf4(void)
{
    uint64_t v1;

    v1 = *(uint64_u *)&g_149fea7a0;
    if (v1 == 0) {
        v1 = sub_14168dba0(*(uint32_u *)(*(uint64_u *)&g_146dd8ab8 + 104));
        *(uint64_u *)&g_149fea7a0 = v1;
        if (v1 == 0) {
            return 0;
        }
    }
    return ((fn_t)v1)();
}

void sub_1448bd3e0(void)
{
    struct class_146692670 *v1;

    v1 = (struct class_146692670 *)sub_144d9c160(112);
    if (v1 != NULL) {
        ((struct class_146692670 *)(v1))->ctor();
    }
    return;
}

void sub_1448bd410(uint64_t a1, struct class_146692670 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_146692670 *)(a2))->ctor(); return;
}

struct class_146692670 *class_146692670::ctor()
{
    ((struct class_14671b360 *)((struct class_14671b360 *)this))->ctor();
    this->vt = ((struct class_146692670_vtbl *)((void *)&g_146692670));
    *(uint64_u *)(((char *)((void *)this)) + 64) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 72) = 0x3f8000003f800000;
    this->f0x50_64 = (uint64_t)&g_146720420;
    this->f0x58_32 = 0;
    this->f0x60_32 = 0;
    return this;
}

struct class_146692670 *class_146692670::deleting_dtor(uint32_t a2)
{
    this->vt = ((struct class_146692670_vtbl *)((void *)&g_146692670));
    ((struct class_14671b360 *)((struct class_14671b360 *)this))->dtor();
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}

uint64_t class_146692670__vf1(void)
{
    uint64_t v1;

    v1 = *(uint64_u *)&g_149fea778;
    if (v1 == 0) {
        v1 = sub_143134c90(*(uint32_u *)(*(uint64_u *)&g_146dd8a90 + 104));
        *(uint64_u *)&g_149fea778 = v1;
        if (v1 == 0) {
            return 0;
        }
    }
    return ((fn_t)v1)();
}

struct class_14659e650 *class_146692670__vf2(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146dd8a90));
}

uint64_t class_146692670__vf3(void)
{
    uint64_t v1;

    v1 = *(uint64_u *)&g_149fea780;
    if (v1 == 0) {
        v1 = sub_14165d660(*(uint32_u *)(*(uint64_u *)&g_146dd8a90 + 104));
        *(uint64_u *)&g_149fea780 = v1;
        if (v1 == 0) {
            return 0;
        }
    }
    return ((fn_t)v1)();
}

uint64_t class_146692670__vf4(void)
{
    uint64_t v1;

    v1 = *(uint64_u *)&g_149fea788;
    if (v1 == 0) {
        v1 = sub_14168dba0(*(uint32_u *)(*(uint64_u *)&g_146dd8a90 + 104));
        *(uint64_u *)&g_149fea788 = v1;
        if (v1 == 0) {
            return 0;
        }
    }
    return ((fn_t)v1)();
}
