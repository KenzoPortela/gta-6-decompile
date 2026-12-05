#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1448b8c60.h"
#include "unsorted/140057650.h"
#include "unsorted/14165d660.h"
#include "unsorted/14168dba0.h"
#include "unsorted/1416ac830.h"
#include "unsorted/1419181c0.h"
#include "unsorted/142126c70.h"
#include "unsorted/143134c90.h"
#include "unsorted/1448b88e0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/145b52e30.h"

uint64_t class_146692f90__vf1_off1(void)
{
    uint64_t v1;

    v1 = *(uint64_u *)&g_149fea9b8;
    if (v1 == 0) {
        v1 = sub_143134c90(*(uint32_u *)(*(uint64_u *)&g_146dd90e8 + 104));
        *(uint64_u *)&g_149fea9b8 = v1;
        if (v1 == 0) {
            return 0;
        }
    }
    return ((fn_t)v1)();
}

struct class_14659e650 *class_146692f90__vf2_off1(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146dd90e8));
}

void sub_1448b8cc0(void)
{
    struct class_146692f90 *v1;

    v1 = (struct class_146692f90 *)sub_144d9c160(160);
    if (v1 != NULL) {
        ((struct class_146692f90 *)(v1))->ctor();
    }
    return;
}

void sub_1448b8cf0(void)
{
    struct class_146692f40 *v1;

    v1 = (struct class_146692f40 *)sub_144d9c160(64);
    if (v1 != NULL) {
        ((struct class_146692f40 *)(v1))->ctor();
    }
    return;
}

void sub_1448b8d20(uint64_t a1, struct class_146692f40 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_146692f40 *)(a2))->ctor(); return;
}

struct class_146692f40 *class_146692f40::ctor()
{
    ((struct class_14671b360 *)((struct class_14671b360 *)this))->ctor();
    this->vt = ((struct class_146692f40_vtbl *)((void *)&g_146692f40));
    (*(uint32_u *)((char *)(this) + 0x38)) = 0;
    this->f0x3c_8 = 0;
    return this;
}

uint64_t class_146692f40__vf1(void)
{
    uint64_t v1;

    v1 = *(uint64_u *)&g_149fea9a0;
    if (v1 == 0) {
        v1 = sub_143134c90(*(uint32_u *)(*(uint64_u *)&g_146dd9060 + 104));
        *(uint64_u *)&g_149fea9a0 = v1;
        if (v1 == 0) {
            return 0;
        }
    }
    return ((fn_t)v1)();
}

struct class_14659e650 *class_146692f40__vf2(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146dd9060));
}

uint64_t class_146692f40__vf3(void)
{
    uint64_t v1;

    v1 = *(uint64_u *)&g_149fea9a8;
    if (v1 == 0) {
        v1 = sub_14165d660(*(uint32_u *)(*(uint64_u *)&g_146dd9060 + 104));
        *(uint64_u *)&g_149fea9a8 = v1;
        if (v1 == 0) {
            return 0;
        }
    }
    return ((fn_t)v1)();
}

uint64_t class_146692f40__vf4(void)
{
    uint64_t v1;

    v1 = *(uint64_u *)&g_149fea9b0;
    if (v1 == 0) {
        v1 = sub_14168dba0(*(uint32_u *)(*(uint64_u *)&g_146dd9060 + 104));
        *(uint64_u *)&g_149fea9b0 = v1;
        if (v1 == 0) {
            return 0;
        }
    }
    return ((fn_t)v1)();
}
