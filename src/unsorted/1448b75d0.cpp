#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1448b75d0.h"
#include "unsorted/140057650.h"
#include "unsorted/14165d660.h"
#include "unsorted/14168dba0.h"
#include "unsorted/1416ac830.h"
#include "unsorted/1416aca60.h"
#include "unsorted/1419181c0.h"
#include "unsorted/143134c90.h"
#include "unsorted/144d9a260.h"

void sub_1448b75d0(void)
{
    struct class_146693060 *v1;

    v1 = (struct class_146693060 *)sub_144d9c160(64);
    if (v1 != NULL) {
        ((struct class_146693060 *)(v1))->ctor();
    }
    return;
}

void sub_1448b7600(uint64_t a1, struct class_146693060 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_146693060 *)(a2))->ctor(); return;
}

struct class_146693060 *class_146693060::ctor()
{
    ((struct class_14671b360 *)((struct class_14671b360 *)this))->ctor();
    this->vt = ((struct class_146693060_vtbl *)((void *)&g_146693060));
    (*(uint64_u *)((char *)(this) + 0x38)) = 0;
    return this;
}

struct class_146693060 *class_146693060::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}

uint64_t class_146693060__vf1(void)
{
    uint64_t v1;

    v1 = *(uint64_u *)&g_149feaa18;
    if (v1 == 0) {
        v1 = sub_143134c90(*(uint32_u *)(*(uint64_u *)&g_146dd92f0 + 104));
        *(uint64_u *)&g_149feaa18 = v1;
        if (v1 == 0) {
            return 0;
        }
    }
    return ((fn_t)v1)();
}

struct class_14659e650 *class_146693060__vf2(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146dd92f0));
}

uint64_t class_146693060__vf3(void)
{
    uint64_t v1;

    v1 = *(uint64_u *)&g_149feaa20;
    if (v1 == 0) {
        v1 = sub_14165d660(*(uint32_u *)(*(uint64_u *)&g_146dd92f0 + 104));
        *(uint64_u *)&g_149feaa20 = v1;
        if (v1 == 0) {
            return 0;
        }
    }
    return ((fn_t)v1)();
}

uint64_t class_146693060__vf4(void)
{
    uint64_t v1;

    v1 = *(uint64_u *)&g_149feaa28;
    if (v1 == 0) {
        v1 = sub_14168dba0(*(uint32_u *)(*(uint64_u *)&g_146dd92f0 + 104));
        *(uint64_u *)&g_149feaa28 = v1;
        if (v1 == 0) {
            return 0;
        }
    }
    return ((fn_t)v1)();
}

void class_146693060::dtor()
{
    void *v1;

    this->vt = ((struct class_146693060_vtbl *)((void *)&g_146693060));
    v1 = (void *)(*(uint64_u *)((char *)(this) + 0x38));
    if (v1 != NULL) {
        VCALL(v1, 0)(v1, 1);
    }
    ((struct class_14671b360 *)((struct class_14671b360 *)this))->dtor(); return;
}
