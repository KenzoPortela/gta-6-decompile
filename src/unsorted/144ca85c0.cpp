#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144ca85c0.h"
#include "unsorted/140057650.h"
#include "unsorted/14067eed0.h"
#include "unsorted/14067f230.h"
#include "unsorted/14165d660.h"
#include "unsorted/14168dba0.h"
#include "unsorted/143134c90.h"
#include "unsorted/143c39da0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/1458eeb90.h"
#include "unsorted/145a17d30.h"

uint64_t class_14671cc10__vf1(void)
{
    uint64_t v1;

    v1 = *(uint64_u *)&g_14abbba08;
    if (v1 == 0) {
        v1 = sub_143134c90(*(uint32_u *)(*(uint64_u *)&g_146de64f0 + 104));
        *(uint64_u *)&g_14abbba08 = v1;
        if (v1 == 0) {
            return 0;
        }
    }
    return ((fn_t)v1)();
}

uint64_t class_14671cc10__vf4(void)
{
    uint64_t v1;

    v1 = *(uint64_u *)&g_14abbba18;
    if (v1 == 0) {
        v1 = sub_14168dba0(*(uint32_u *)(*(uint64_u *)&g_146de64f0 + 104));
        *(uint64_u *)&g_14abbba18 = v1;
        if (v1 == 0) {
            return 0;
        }
    }
    return ((fn_t)v1)();
}

void sub_144ca8660(void)
{
    struct class_14671cbe0 *v1;

    v1 = (struct class_14671cbe0 *)sub_144d9c160(40);
    if (v1 != NULL) {
        ((struct class_14671cbe0 *)(v1))->ctor();
    }
    return;
}

uint64_t class_14671cbe0__vf1(void)
{
    uint64_t v1;

    v1 = *(uint64_u *)&g_14abbb9f0;
    if (v1 == 0) {
        v1 = sub_143134c90(*(uint32_u *)(*(uint64_u *)&g_146de62d8 + 104));
        *(uint64_u *)&g_14abbb9f0 = v1;
        if (v1 == 0) {
            return 0;
        }
    }
    return ((fn_t)v1)();
}

struct class_14671cb80 *class_14671cb80::deleting_dtor(uint32_t a2)
{
    uint16_t v1;
    void *v2, *v4;
    uint64_t v3;

    this->vt = ((struct class_14671cb80_vtbl *)((void *)&g_14671cb80));
    v1 = this->f0x12_16;
    if (v1 != 0) {
        v2 = (void *)this->f0x8_64;
        v3 = 0;
        do {
            v4 = ((char *)(v2)) + v3;
            VCALL(v4, 0)(v4, 0);
            v3 = v3 + 32;
        } while ((uint32_t)v1 << 5 != v3);
        if (v2 != NULL) {
            sub_144d9c130(((uint64_t)(v2)));
        }
    }
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}

uint64_t class_14671cb80__vf1(void)
{
    uint64_t v1;

    v1 = *(uint64_u *)&g_14abbb9c0;
    if (v1 == 0) {
        v1 = sub_143134c90(*(uint32_u *)(*(uint64_u *)&g_146de61c0 + 104));
        *(uint64_u *)&g_14abbb9c0 = v1;
        if (v1 == 0) {
            return 0;
        }
    }
    return ((fn_t)v1)();
}

struct class_14659e650 *class_14671cb80__vf2(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146de61c0));
}

uint64_t class_14671cb80__vf3(void)
{
    uint64_t v1;

    v1 = *(uint64_u *)&g_14abbb9c8;
    if (v1 == 0) {
        v1 = sub_14165d660(*(uint32_u *)(*(uint64_u *)&g_146de61c0 + 104));
        *(uint64_u *)&g_14abbb9c8 = v1;
        if (v1 == 0) {
            return 0;
        }
    }
    return ((fn_t)v1)();
}

uint64_t class_14671cb80__vf4(void)
{
    uint64_t v1;

    v1 = *(uint64_u *)&g_14abbb9d0;
    if (v1 == 0) {
        v1 = sub_14168dba0(*(uint32_u *)(*(uint64_u *)&g_146de61c0 + 104));
        *(uint64_u *)&g_14abbb9d0 = v1;
        if (v1 == 0) {
            return 0;
        }
    }
    return ((fn_t)v1)();
}

void sub_144ca8860(void)
{
    struct class_14671cbb0 *v1;

    v1 = (struct class_14671cbb0 *)sub_144d9c160(48);
    if (v1 != NULL) {
        ((struct class_14671cbb0 *)(v1))->ctor();
    }
    return;
}

uint64_t class_14671cbb0__vf1(void)
{
    uint64_t v1;

    v1 = *(uint64_u *)&g_14abbb9d8;
    if (v1 == 0) {
        v1 = sub_143134c90(*(uint32_u *)(*(uint64_u *)&g_146de6220 + 104));
        *(uint64_u *)&g_14abbb9d8 = v1;
        if (v1 == 0) {
            return 0;
        }
    }
    return ((fn_t)v1)();
}
