#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144601d30.h"
#include "unsorted/140007980.h"
#include "unsorted/14004c030.h"
#include "unsorted/140057650.h"
#include "unsorted/1404719e0.h"
#include "unsorted/140d9bc20.h"
#include "unsorted/141885ad0.h"
#include "unsorted/141897770.h"
#include "unsorted/14423e9e0.h"
#include "unsorted/144d9a260.h"

void sub_144601d30(void)
{
    struct class_146646d90 *v1;

    v1 = (struct class_146646d90 *)sub_144d9c160(48);
    if (v1 != NULL) {
        ((struct class_146646d90 *)(v1))->ctor();
    }
    return;
}

void sub_144601d60(uint64_t a1, struct class_146646d90 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_146646d90 *)(a2))->ctor(); return;
}

struct class_146646d90 *class_146646d90::ctor()
{
    ((struct class_146647b40 *)((struct class_146647b40 *)this))->ctor();
    this->vt = ((struct class_146646d90_vtbl *)((void *)&g_146646d90));
    this->f0x10_64 = 0;
    this->f0x18_32 = 1;
    sub_141885ad0(((char *)((void *)this)) + 28);
    return this;
}

struct class_146646d90 *class_146646d90::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}

struct class_1465b9910 *class_146646d90::vf1()
{
    struct s_144601de0_32 *v1;
    uint64_t v2, v3, v4, v6;
    bool v5;
    void *v7;
    struct class_1465b9910 *v8;

    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_149e38458));
    v2 = v1->f0x20_64;
    for (;;) {
        if ((uint32_t)v2 == 0x1fffe) break;
        v3 = (uint64_t)(uint32_t)v2 << 2;
        v4 = v1->f0x20_64;
        v5 = v2 == v4;
        v1->f0x20_64 = v5 ? (*(uint32_u *)(v1->f0x28_64 + v3) & 0x1ffff) | (v2 & 0xffffffff00000000) : v4;
        if (v2 == v4) {
            v1->f0x10_32 = v1->f0x10_32 + 1;
            v6 = v1->f0x28_64 + v3;
            *(uint32_u *)v6 = *(uint32_u *)v6 | v1->f0x30_32;
            v7 = (void *)v1->f0x0_64;
            if (v7 == NULL) break;
            v8 = ((struct class_1465b9910 *)(((char *)(v7)) + v1->f0x8_32 * (uint32_t)v2));
            if (v1->f0x18_64 != 0) {
                sub_14004c030(v1, v8);
            }
            ((struct class_1465b9910 *)(v8))->ctor(this);
            return v8;
        }
        v2 = v5 ? v2 : v4;
    }
    __trap("bp");
}

struct class_14659e650 *class_146646d90__vf3(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146d60c50));
}

void class_146646d90::dtor()
{
    void *v1;

    this->vt = ((struct class_146646d90_vtbl *)((void *)&g_146646d90));
    v1 = (void *)this->f0x10_64;
    if (v1 == NULL) {
        return;
    }
    VCALL(v1, 0)(v1, 1); return;
}
