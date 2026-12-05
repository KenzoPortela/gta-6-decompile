#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1448311f0.h"
#include "unsorted/140007d30.h"
#include "unsorted/140013790.h"
#include "unsorted/140034db0.h"
#include "unsorted/14003aff0.h"
#include "unsorted/1400746e0.h"
#include "unsorted/140075a70.h"
#include "unsorted/1400f2130.h"
#include "unsorted/140432f60.h"
#include "unsorted/140f5b560.h"
#include "unsorted/1411798c0.h"
#include "unsorted/142b8a1a0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144e3f350.h"
#include "unsorted/144e3f570.h"
#include "unsorted/144f92480.h"
#include "unsorted/144f97130.h"
#include "unsorted/144faf710.h"
#include "unsorted/14521d280.h"

struct class_146680680 *class_146680680::ctor(struct s_1448311f0_1 *a2)
{
    struct class_146680680 *self = this;
    struct s_1400746e0_0 *v1;
    struct s_1448311f0_32 *v2, *v7;
    struct s_144f92480_0 *v3;
    uint64_t v4, v6;
    struct s_144e3f570_0 *v5;
    uint32_t v8;
    uint64_t local_38;

    ((struct class_146680610 *)((struct class_146680610 *)self))->ctor();
    self->vt = ((struct class_146680680_vtbl *)((void *)&g_146680680));
    self->f0x8_64 = (uint64_t)&g_1466806e8;
    v1 = (struct s_1400746e0_0 *)a2->f0x8_64;
    *(uint128_u *)(((char *)((void *)self)) + 32) = *(uint128_u *)a2;
    *(uint128_u *)&self->f0x30_64 = 0;
    self->f0x48_32 = a2->f0x48_32;
    self->f0x40_64 = a2->f0x40_64;
    self->f0x50_32 = a2->f0x24_32;
    v2 = (struct s_1448311f0_32 *)a2->f0x18_64;
    if (v2 == NULL) {
        v3 = (struct s_144f92480_0 *)sub_144f97130(72);
        if (v3 == NULL) {
            sub_140433170(&local_38);
        } else {
            sub_144f92480(v3);
            sub_1400f2130(&local_38, v3);
        }
        v4 = local_38;
        self->f0x38_64 = v4;
        v5 = (struct s_144e3f570_0 *)sub_144f97130(64);
        if (v5 == NULL) {
            sub_140433170(&local_38);
        } else {
            sub_144e3f570(v5);
            sub_1400f2130(&local_38, v5);
        }
        v6 = local_38;
        self->f0x30_64 = v6;
        sub_1411798c0(((void *)(v6)), ((void *)(v4)), v1, ((struct s_140004ce0_1 *)(((char *)((void *)a2)) + 40)), a2->f0x10_64, a2->f0x38_32, a2->f0x3c_32);
    } else {
        v2->f0x30_32 = v2->f0x30_32 + 1;
        v7 = (struct s_1448311f0_32 *)self->f0x30_64;
        if (v7 != NULL) {
            v8 = v7->f0x30_32;
            v7->f0x30_32 = v8 - 1;
            if (v8 == 1) {
                sub_144e3f350(v7);
                sub_144d9c130(((uint64_t)(v7)));
            }
        }
        self->f0x30_64 = (uint64_t)v2;
    }
    self->f0x4c_32 = a2->f0x20_32;
    return self;
}

void sub_144831350(void *a1, uint32_t a2)
{
    ((struct class_146680680 *)((struct class_146680680 *)((uint64_t)a1 - 8)))->deleting_dtor(a2); return;
}

void class_146680680::dtor()
{
    struct s_144831360_32 *v1;
    uint32_t v2, v4;
    struct s_144831360_33 *v3;

    this->vt = ((struct class_146680680_vtbl *)((void *)&g_146680680));
    this->f0x8_64 = (uint64_t)&g_1466806e8;
    v1 = (struct s_144831360_32 *)this->f0x38_64;
    if (v1 != NULL) {
        v2 = v1->f0x20_32;
        v1->f0x20_32 = v2 - 1;
        if (v2 == 1) {
            sub_14521d280(((struct s_140b0ad20_0 *)(v1)));
            sub_144d9c130(((uint64_t)(v1)));
        }
    }
    v3 = (struct s_144831360_33 *)this->f0x30_64;
    if (v3 != NULL) {
        v4 = v3->f0x30_32;
        v3->f0x30_32 = v4 - 1;
        if (v4 == 1) {
            sub_144e3f350(v3);
            sub_144d9c130(((uint64_t)(v3)));
        }
    }
    this->f0x8_64 = (uint64_t)&g_146209118;
    sub_144faf870(((struct class_146209118 *)(((char *)((void *)this)) + 8))); return;
}
