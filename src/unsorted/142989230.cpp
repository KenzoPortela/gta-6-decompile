#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142989230.h"
#include "unsorted/140004b40.h"
#include "unsorted/14000ae60.h"
#include "unsorted/1401272f0.h"
#include "unsorted/1405dc9c0.h"
#include "unsorted/14068adf0.h"
#include "unsorted/14183c8e0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144d9dab0.h"

void class_14631fba0::vf1()
{
    uint32_t v1, v3, v4;
    struct s_142989230_32 *v2;

    sub_140004b40(((struct s_140004b40_0 *)(&g_147bc1488)));
    v1 = this->f0x8_32;
    if (v1 != 0x1ffff) {
        v2 = ((struct s_14000b5b0_33 *)(*(ptr_u *)&g_149eddc80));
        v3 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)(v1 & 0x1ffff) << 2));
        if ((v1 ^ v3) <= 0x1ffff) {
            v4 = v2->f0x30_32;
            if ((v3 & v4) == v4 && v2->f0x0_64 != 0) {
                this->vt->vf3(this);
            }
        }
    }
    this->f0x10_64 = 0;
    this->f0x8_32 = 0x1ffff;
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_147bc1488))); return;
}

struct class_1463075e0 *class_1463075e0::deleting_dtor(uint32_t a2)
{
    ((struct class_14631fba0 *)((struct class_14631fba0 *)this))->dtor();
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}

void class_1463075e0::vf1()
{
    ((struct class_14631fba0 *)((struct class_14631fba0 *)this))->vf1(); return;
}

struct class_14631fbe0 *class_14631fbe0::deleting_dtor(uint32_t a2)
{
    ((struct class_14631fba0 *)((struct class_14631fba0 *)this))->dtor();
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}

void class_14631fbe0::vf1()
{
    this->f0x20_64 = 0xffffffff00000000;
    ((struct class_14631fba0 *)((struct class_14631fba0 *)this))->vf1(); return;
}
