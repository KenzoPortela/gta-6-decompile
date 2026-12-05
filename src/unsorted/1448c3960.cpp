#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1448c3960.h"
#include "unsorted/140003fc0.h"
#include "unsorted/140057650.h"
#include "unsorted/140e16570.h"
#include "unsorted/14165d660.h"
#include "unsorted/14168dba0.h"
#include "unsorted/1416ac830.h"
#include "unsorted/1416aca60.h"
#include "unsorted/1419181c0.h"
#include "unsorted/143134c90.h"
#include "unsorted/144d9a260.h"
#include "unsorted/1457a9730.h"
#include "unsorted/1457b4da0.h"
#include "unsorted/145b8a960.h"

void sub_1448c3960(void)
{
    struct class_146691850 *v1;

    v1 = (struct class_146691850 *)sub_144d9c160(64);
    if (v1 != NULL) {
        ((struct class_146691850 *)(v1))->ctor();
    }
    return;
}

void sub_1448c3990(uint64_t a1, struct class_146691850 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_146691850 *)(a2))->ctor(); return;
}

struct class_146691850 *class_146691850::ctor()
{
    ((struct class_14671b360 *)((struct class_14671b360 *)this))->ctor();
    this->vt = ((struct class_146691850_vtbl *)((void *)&g_146691850));
    (*(uint64_u *)((char *)(this) + 0x38)) = 0;
    return this;
}

struct class_146691850 *class_146691850::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}

uint64_t class_146691850__vf1(void)
{
    uint64_t v1;

    v1 = *(uint64_u *)&g_149fea490;
    if (v1 == 0) {
        v1 = sub_143134c90(*(uint32_u *)(*(uint64_u *)&g_146dd80e0 + 104));
        *(uint64_u *)&g_149fea490 = v1;
        if (v1 == 0) {
            return 0;
        }
    }
    return ((fn_t)v1)();
}

struct class_14659e650 *class_146691850__vf2(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146dd80e0));
}

uint64_t class_146691850__vf3(void)
{
    uint64_t v1;

    v1 = *(uint64_u *)&g_149fea498;
    if (v1 == 0) {
        v1 = sub_14165d660(*(uint32_u *)(*(uint64_u *)&g_146dd80e0 + 104));
        *(uint64_u *)&g_149fea498 = v1;
        if (v1 == 0) {
            return 0;
        }
    }
    return ((fn_t)v1)();
}

uint64_t class_146691850__vf4(void)
{
    uint64_t v1;

    v1 = *(uint64_u *)&g_149fea4a0;
    if (v1 == 0) {
        v1 = sub_14168dba0(*(uint32_u *)(*(uint64_u *)&g_146dd80e0 + 104));
        *(uint64_u *)&g_149fea4a0 = v1;
        if (v1 == 0) {
            return 0;
        }
    }
    return ((fn_t)v1)();
}

void class_146691850::dtor()
{
    void *v1;

    this->vt = ((struct class_146691850_vtbl *)((void *)&g_146691850));
    v1 = (void *)(*(uint64_u *)((char *)(this) + 0x38));
    if (v1 != NULL) {
        VCALL(v1, 0)(v1, 1);
    }
    ((struct class_14671b360 *)((struct class_14671b360 *)this))->dtor(); return;
}

void sub_1448c3b40(void)
{
    struct class_1466940c8 *v1;

    v1 = (struct class_1466940c8 *)sub_144d9c160(16);
    if (v1 != NULL) {
        v1->vt = ((struct class_1466940c8_vtbl *)((void *)&g_1466940c8));
        v1->f0x8_32 = 0;
    }
    return;
}

void sub_1448c3b70(uint64_t a1, struct class_1466940c8 *a2)
{
    if (a2 != NULL) {
        a2->vt = ((struct class_1466940c8_vtbl *)((void *)&g_1466940c8));
        a2->f0x8_32 = 0;
    }
    return;
}

struct class_14659e650 *class_1466940c8__vf1(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146dd8100));
}

void sub_1448c3ba0(void)
{
    struct class_146691820 *v1;

    v1 = (struct class_146691820 *)sub_144d9c160(288);
    if (v1 != NULL) {
        ((struct class_146691820 *)(v1))->ctor_2();
    }
    return;
}

uint64_t class_146691820__vf1_off1(void)
{
    uint64_t v1;

    v1 = *(uint64_u *)&g_149fea478;
    if (v1 == 0) {
        v1 = sub_143134c90(*(uint32_u *)(*(uint64_u *)&g_146dd6498 + 104));
        *(uint64_u *)&g_149fea478 = v1;
        if (v1 == 0) {
            return 0;
        }
    }
    return ((fn_t)v1)();
}

void sub_1448c3c20(struct s_1457b52e0_0 *a1)
{
    if (a1 != NULL) {
        sub_1457b52e0(a1);
        sub_144d9c130(((uint64_t)(a1))); return;
    }
    return;
}

struct class_1466915e0 *class_1466915e0::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}

uint64_t class_1466915e0__vf1(void)
{
    uint64_t v1;

    v1 = *(uint64_u *)&g_149fea448;
    if (v1 == 0) {
        v1 = sub_143134c90(*(uint32_u *)(*(uint64_u *)&g_146dd8008 + 104));
        *(uint64_u *)&g_149fea448 = v1;
        if (v1 == 0) {
            return 0;
        }
    }
    return ((fn_t)v1)();
}

struct class_14659e650 *class_1466915e0__vf2(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146dd8008));
}

uint64_t class_1466915e0__vf3(void)
{
    uint64_t v1;

    v1 = *(uint64_u *)&g_149fea450;
    if (v1 == 0) {
        v1 = sub_14165d660(*(uint32_u *)(*(uint64_u *)&g_146dd8008 + 104));
        *(uint64_u *)&g_149fea450 = v1;
        if (v1 == 0) {
            return 0;
        }
    }
    return ((fn_t)v1)();
}

uint64_t class_1466915e0__vf4(void)
{
    uint64_t v1;

    v1 = *(uint64_u *)&g_149fea458;
    if (v1 == 0) {
        v1 = sub_14168dba0(*(uint32_u *)(*(uint64_u *)&g_146dd8008 + 104));
        *(uint64_u *)&g_149fea458 = v1;
        if (v1 == 0) {
            return 0;
        }
    }
    return ((fn_t)v1)();
}
