#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144ca9b40.h"
#include "unsorted/140057650.h"
#include "unsorted/1401bd1f0.h"
#include "unsorted/1403c9020.h"
#include "unsorted/144d9a260.h"

void sub_144ca9b40(void)
{
    struct class_14671b058 *v1;

    v1 = (struct class_14671b058 *)sub_144d9c160(160);
    if (v1 != NULL) {
        ((struct class_14671b058 *)(v1))->ctor();
    }
    return;
}

void sub_144ca9b70(uint64_t a1, struct class_14671b058 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_14671b058 *)(a2))->ctor(); return;
}

struct class_14671b058 *class_14671b058::ctor()
{
    this->vt = ((struct class_14671b058_vtbl *)((void *)&g_14671b058));
    sub_1401bd1f0(((struct s_140008d40_0 *)(((char *)((void *)this)) + 8)), 0, 0);
    this->f0x38_32 = 0;
    *(v256_u *)(((char *)((void *)this)) + 24) = v256(0, 0, 0, 0);
    ((struct class_14671b048 *)((struct class_14671b048 *)((uint64_t)this + 64)))->ctor();
    this->f0x50_32 = 0;
    this->f0x70_64 = 0;
    this->f0x78_32 = 0;
    this->f0x68_32 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 88) = 0;
    *(uint128_u *)(((char *)((void *)this)) + 128) = 0;
    *(uint128_u *)(((char *)((void *)this)) + 138) = 0;
    return this;
}

struct class_14671b048 *class_14671b048::ctor()
{
    this->vt = ((struct class_14671b048_vtbl *)((void *)&g_14671b048));
    this->f0x8_64 = 0x3f8000003f800000;
    return this;
}

struct class_14659e650 *class_14671b048__vf1(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146de3be8));
}

struct class_14671b058 *class_14671b058::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}

struct class_14659e650 *class_14671b058__vf1(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146de42f8));
}

void class_14671b058::dtor()
{
    void *v1, *v3, *v5;
    uint16_t v2;
    uint64_t v4, v6;

    this->vt = ((struct class_14671b058_vtbl *)((void *)&g_14671b058));
    v1 = (void *)this->f0x58_64;
    if (v1 != NULL) {
        VCALL(v1, 0)(v1, 1);
    }
    v2 = this->f0x6a_16;
    if (v2 != 0) {
        v3 = (void *)this->f0x60_64;
        v4 = 0;
        do {
            v5 = ((char *)(v3)) + v4;
            VCALL(v5, 0)(v5, 0);
            v4 = v4 + 24;
        } while ((uint64_t)((uint32_t)v2 << 3) * 3 != v4);
        if (v3 != NULL) {
            sub_144d9c130(((uint64_t)(v3)));
        }
    }
    if (this->f0x3a_16 != 0) {
        v6 = this->f0x30_64;
        if (v6 != 0) {
            sub_144d9c130(v6);
        }
    }
    sub_1403c9020(((struct s_140008d40_0 *)(((char *)((void *)this)) + 8))); return;
}
