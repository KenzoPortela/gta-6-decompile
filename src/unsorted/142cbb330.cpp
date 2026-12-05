#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142cbb330.h"
#include "unsorted/14078c050.h"
#include "unsorted/140d04d10.h"
#include "unsorted/140fb4030.h"
#include "unsorted/14100ae10.h"
#include "unsorted/1416ae6c0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144f97130.h"

struct class_146351d00 *class_146351d00::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}

void class_146351d00::vf4()
{
    struct class_146351d00 *v1;
    struct s_142cbb360_32 *v2;
    struct s_142cbb360_33 *v3;
    uint32_t v4, v9;
    void *v5, *v10;
    uint64_t v6, v7, v8, v11, v12, v13;

    v1 = (struct class_146351d00 *)sub_144f97130(40);
    if (v1 != NULL) {
        ((struct class_146351d00 *)(v1))->ctor();
    }
    v1->f0x8_64 = this->f0x8_64;
    v1->f0x18_64 = this->f0x18_64;
    v1->f0x20_32 = this->f0x20_32;
    v1->f0x24_8 = this->f0x24_8;
    v2 = (struct s_142cbb360_32 *)this->f0x10_64;
    if (v2 == NULL) {
        return;
    }
    v3 = (struct s_142cbb360_33 *)sub_144f97130(40);
    if (v3 == NULL) {
        v1->f0x10_64 = 0;
    } else {
        sub_14100ae10(v3);
        v1->f0x10_64 = (uint64_t)v3;
        v3->f0x0_8 = v2->f0x0_8;
        if ((void *)v2 == v3) {
            return;
        }
        v3->f0xc_32 = 0;
        v4 = v2->f0xc_32;
        if (v4 != 0) {
            v5 = (void *)v2->f0x10_64;
            v6 = (uint64_t)v4 << 2;
            if (v3->f0x8_32 < v4) {
                v7 = v3->f0x10_64;
                if (v7 != 0) {
                    sub_144d9c130(v7);
                }
                v3->f0x10_64 = 0;
                v3->f0x8_32 = 0;
                v8 = sub_144d9c140(4, v6);
                v3->f0x10_64 = v8;
                if (v8 == 0) {
                    __trap("bp");
                }
                v3->f0x8_32 = v4;
            }
            memcpy(((void *)(v3->f0x10_64)), v5, v6);
            v3->f0xc_32 = v4;
        }
        v3->f0x1c_32 = 0;
        v9 = v2->f0x1c_32;
        if (v9 == 0) {
            return;
        }
        v10 = (void *)v2->f0x20_64;
        v11 = (uint64_t)v9 << 2;
        if (v3->f0x18_32 < v9) {
            v12 = v3->f0x20_64;
            if (v12 != 0) {
                sub_144d9c130(v12);
            }
            v3->f0x20_64 = 0;
            v3->f0x18_32 = 0;
            v13 = sub_144d9c140(4, v11);
            v3->f0x20_64 = v13;
            if (v13 == 0) {
                __trap("bp");
            }
            v3->f0x18_32 = v9;
        }
        memcpy(((void *)(v3->f0x20_64)), v10, v11);
        v3->f0x1c_32 = v9;
    }
    return;
}

void class_146351d00::dtor()
{
    struct s_142cbb4f0_32 *v1;
    uint64_t v2, v3;

    this->vt = ((struct class_146351d00_vtbl *)((void *)&g_146351d00));
    v1 = (struct s_142cbb4f0_32 *)this->f0x10_64;
    if (v1 == NULL) {
        return;
    }
    v1->f0x1c_32 = 0;
    v2 = v1->f0x20_64;
    if (v2 != 0) {
        sub_144d9c130(v2);
    }
    v1->f0x18_32 = 0;
    v1->f0x20_64 = 0;
    v1->f0xc_32 = 0;
    v3 = v1->f0x10_64;
    if (v3 != 0) {
        sub_144d9c130(v3);
    }
    sub_144d9c130(((uint64_t)(v1))); return;
}
