#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142985880.h"
#include "unsorted/14011f640.h"
#include "unsorted/1403c9020.h"
#include "unsorted/140784170.h"
#include "unsorted/14265e560.h"
#include "unsorted/144d9a260.h"

struct class_146306cf0 *class_146306cf0::ctor(struct s_140123730_33 *a2)
{
    struct class_146306cf0 *self = this;
    uint16_t v1, v6;
    uint64_t v2, v3, v4, v8, v11;
    void *v5, *v7, *v9, *v10;

    self->vt = ((struct class_146306cf0_vtbl *)((void *)&g_146306cf0));
    self->f0x8_64 = 0;
    self->f0x10_32 = 0;
    self->f0x18_64 = 0;
    self->f0x20_32 = 0;
    self->f0x28_64 = 0;
    self->f0x30_32 = 0;
    self->f0x4c_8 = 0;
    self->f0x40_8 = 0;
    self->f0x44_64 = 0xffffffffffffffff;
    if ((void *)&self->f0x8_64 != a2) {
        v1 = a2->f0x8_16;
        if (v1 != 0) {
            self->f0x10_16 = v1;
            self->f0x12_16 = v1;
            v2 = (uint64_t)((uint32_t)v1 << 2) * 5;
            v3 = sub_144d9c140(4, v2);
            v4 = 0;
            do {
                v5 = (void *)(v3 + v4);
                if (v5 != NULL) {
                    sub_140784570(((struct s_140784570_0 *)(v5)));
                }
                v4 = v4 + 20;
            } while (v2 != v4);
            self->f0x8_64 = v3;
            v6 = self->f0x10_16;
            if (v6 != 0) {
                v7 = (void *)a2->f0x0_64;
                v8 = 0;
                do {
                    v9 = ((char *)(v7)) + v8;
                    v10 = (void *)(v3 + v8);
                    *(uint32_u *)(((char *)(v10)) + 16) = *(uint32_u *)(((char *)(v9)) + 16);
                    *(uint128_u *)v10 = *(uint128_u *)v9;
                    v8 = v8 + 20;
                } while ((uint64_t)((uint32_t)v6 << 2) * 5 != v8);
            }
        }
    }
    if (a2->f0xa_16 != 0) {
        v11 = a2->f0x0_64;
        if (v11 != 0) {
            sub_144d9c130(v11);
        }
    }
    return self;
}

struct class_146306cf0 *class_146306cf0::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}

void class_146306cf0::dtor()
{
    uint16_t v1;
    uint64_t v2, v3, v4, v5;

    this->vt = ((struct class_146306cf0_vtbl *)((void *)&g_146306cf0));
    v1 = this->f0x32_16;
    if (v1 != 0) {
        v2 = this->f0x28_64;
        v3 = 0;
        do {
            sub_1403c9020(((struct s_140008d40_0 *)(v2 + v3)));
            v3 = v3 + 24;
        } while ((uint64_t)((uint32_t)v1 << 3) * 3 != v3);
        if (v2 != 0) {
            sub_144d9c130(v2);
        }
    }
    if (this->f0x22_16 != 0) {
        v4 = this->f0x18_64;
        if (v4 != 0) {
            sub_144d9c130(v4);
        }
    }
    if (this->f0x12_16 != 0) {
        v5 = this->f0x8_64;
        if (v5 != 0) {
            sub_144d9c130(v5); return;
        }
    }
    return;
}
