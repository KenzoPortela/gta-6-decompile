#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145b144b0.h"
#include "unsorted/140091b00.h"
#include "unsorted/1414e71b0.h"
#include "unsorted/14150e4b0.h"
#include "unsorted/14150e5f0.h"
#include "unsorted/141cbfa10.h"
#include "unsorted/1427d7500.h"
#include "unsorted/1427d7510.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144f97130.h"

void sub_145b144b0(void)
{
    struct class_1462f1920 *v1;

    v1 = (struct class_1462f1920 *)sub_144d9c160(264);
    if (v1 != NULL) {
        ((struct class_1462f1920 *)(v1))->ctor();
    }
    return;
}

struct class_1462f1920 *class_1462f1920::ctor()
{
    uint32_t local_14;

    ((struct class_14658e0b0 *)((struct class_14658e0b0 *)this))->ctor();
    this->vt = ((struct class_1462f1920_vtbl *)((void *)&g_1462f1920));
    local_14 = 0x272459a9;
    ((struct class_1462f63b0 *)((struct class_1462f63b0 *)((uint64_t)this + 32)))->ctor(&local_14);
    this->f0xb8_64 = 0;
    this->f0xc0_32 = 0;
    *(v256_u *)(((char *)((void *)this)) + 128) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 137) = v256(0, 0, 0, 0);
    this->f0xd0_64 = 127;
    this->f0xc8_64 = 0xffffffff00000000;
    this->f0xd8_32 = 0;
    this->f0xe4_32 = 1000;
    sub_140091b00(((char *)((void *)this)) + 232);
    this->f0xf8_32 = 0;
    this->f0xfc_8 = 0;
    return this;
}

struct class_1462f63b0 *class_1462f63b0::ctor(void *a2)
{
    struct class_1461ab350 *v1;
    struct class_146625660 *v2;
    uint32_t v3, v4;
    uint32_t local_1c;

    this->vt = ((struct class_1462f63b0_vtbl *)((void *)&g_1462f63b0));
    *(v256_u *)(((char *)((void *)this)) + 8) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 40) = v256(0, 0, 0, 0);
    v1 = (struct class_1461ab350 *)sub_144f97130(1232);
    if (v1 == NULL) {
        this->f0x48_64 = 0;
    } else {
        local_1c = *(uint32_u *)a2;
        ((struct class_1461ab350 *)(v1))->ctor(&local_1c);
        this->f0x48_64 = (uint64_t)&v1->f0x8_64;
        v2 = (struct class_146625660 *)sub_144f97130(24);
        if (v2 != NULL) {
            v2->f0x8_64 = 0x100000001;
            v2->vt = ((struct class_146625660_vtbl *)((void *)&g_146625660));
            v2->f0x10_64 = (uint64_t)&v1->f0x8_64;
            this->f0x50_64 = (uint64_t)v2;
            v2->f0x8_32 = v2->f0x8_32 + 1;
            v3 = v2->f0x8_32;
            v2->f0x8_32 = v3 - 1;
            if (v3 != 1) {
                return this;
            }
            VCALL(&v1->f0x8_64, 0)(((char *)((void *)v1)) + 8, 1);
            v2->f0x10_64 = 0;
            v4 = v2->f0xc_32;
            v2->f0xc_32 = v4 - 1;
            if (v4 != 1) {
                return this;
            }
            v2->vt->vf2(v2);
            return this;
        }
    }
    this->f0x50_64 = 0;
    return this;
}
