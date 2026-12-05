#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144227640.h"
#include "unsorted/140001000.h"
#include "unsorted/14014ede0.h"
#include "unsorted/140494be0.h"
#include "unsorted/1405618f0.h"
#include "unsorted/140e4dbe0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144d9f7c0.h"
#include "unsorted/14520b510.h"
#include "unsorted/145272f60.h"
#include "unsorted/1454a7930.h"

struct class_1465b8100 *class_1465b8100::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}

void class_1465b8100::vf3(uint8_t a2)
{
    struct s_144227670_32 *v1;
    uint32_t v2, v4;
    uint8_t v3;

    this->f0x28_8 = 0;
    if ((uint8_t)this->vt->vf4(this)   == 0) {
        this->f0x27_8 = a2;
    } else {
        v1 = (struct s_144227670_32 *)this->f0x8_64;
        v2 = v1->f0x18_32;
        if (v2 == 0) {
            this->f0x26_8 = 0;
        } else {
            v3 = (uint8_t)sub_140494be0(((struct s_140494be0_0 *)(*(uint64_u *)&g_14a9b3e18)), v2);
            this->f0x26_8 = v3;
            if (v3 != 0) {
                v4 = *(uint32_u *)&g_14abbef40;
                if (v4 <= v1->f0x1c_32 + this->f0x20_32) {
                    this->f0x26_8 = 0;
                } else {
                    this->f0x20_32 = v4;
                    this->f0x28_8 = 1;
                }
            }
        }
        this->sub_1442276f0();
        if (this->f0x26_8 == 1) {
            this->f0x27_8 = this->f0x27_8 ^ 1;
        }
    }
    this->f0x26_8 = 0;
    return;
}

void class_1465b8100::sub_1442276f0()
{
    struct s_1442276f0_32 *v1;
    struct s_1442276f0_33 *v2;
    struct s_1442276f0_34 *v3;
    void *v4, *v5;
    uint64_t v6, v7;

    v1 = (struct s_1442276f0_32 *)sub_14520d610();
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_1442276f0_33 *)sub_144d9f7c0(v1->f0x9c_32);
    if (v2 == NULL) {
        return;
    }
    v3 = (struct s_1442276f0_34 *)v2->f0x1eb0_64;
    if (v3 == NULL) {
        return;
    }
    v4 = (void *)v3->f0x78_64;
    if (v4 == NULL) {
        return;
    }
    v5 = ((char *)(v4)) + 24;
    v6 = sub_145272f60(v5, 2, 9);
    v7 = sub_145272f60(v5, 2, 10);
    if (((uint8_t)v6 != 0 && this->f0x27_8 != 0) || ((uint8_t)v7 != 0 && this->f0x27_8 == 0)) {
        this->f0x26_8 = 1;
    }
    return;
}

void class_1465b8100::dtor()
{
    this->vt = ((struct class_1465b8100_vtbl *)((void *)&g_1465b8100));
    sub_140e4dd30(sub_1454a7930(), ((struct s_14030c430_0 *)(((char *)((void *)this)) + 16)), 1); return;
}
