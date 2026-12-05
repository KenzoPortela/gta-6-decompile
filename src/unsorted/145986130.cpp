#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145986130.h"
#include "unsorted/1414e71b0.h"
#include "unsorted/14150e4b0.h"
#include "unsorted/14150e5f0.h"
#include "unsorted/141cbfa10.h"
#include "unsorted/1427e94e0.h"
#include "unsorted/1427e94f0.h"
#include "unsorted/1427e9510.h"
#include "unsorted/1427e95c0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144f97130.h"

void sub_145986130(void)
{
    struct class_1462ecd20 *v1;

    v1 = (struct class_1462ecd20 *)sub_144d9c160(144);
    if (v1 != NULL) {
        ((struct class_1462ecd20 *)(v1))->ctor();
    }
    return;
}

struct class_1462ecd20 *class_1462ecd20::ctor()
{
    uint32_t local_c;

    ((struct class_1462ece30 *)((struct class_1462ece30 *)this))->ctor();
    this->vt = ((struct class_1462ecd20_vtbl *)((void *)&g_1462ecd20));
    local_c = 0xd30942ab;
    ((struct class_1462f4080 *)((struct class_1462f4080 *)((uint64_t)this + 80)))->ctor(&local_c);
    return this;
}

struct class_1462ece30 *class_1462ece30::ctor()
{
    ((struct class_14658e0b0 *)((struct class_14658e0b0 *)this))->ctor();
    this->vt = ((struct class_1462ece30_vtbl *)((void *)&g_1462ece30));
    *(v256_u *)(((char *)((void *)this)) + 32) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 42) = v256(0, 0, 0, 0);
    return this;
}

struct class_1462f4080 *class_1462f4080::ctor(void *a2)
{
    struct class_1461ab350 *v1;
    struct class_146625660 *v2;
    uint32_t v3, v4;
    uint32_t local_1c;

    this->vt = ((struct class_1462f4080_vtbl *)((void *)&g_1462f4080));
    *(v256_u *)(((char *)((void *)this)) + 8) = v256(0, 0, 0, 0);
    this->f0x28_16 = 1;
    this->f0x2a_8 = 1;
    v1 = (struct class_1461ab350 *)sub_144f97130(1232);
    if (v1 == NULL) {
        this->f0x30_64 = 0;
    } else {
        local_1c = *(uint32_u *)a2;
        ((struct class_1461ab350 *)(v1))->ctor(&local_1c);
        this->f0x30_64 = (uint64_t)&v1->f0x8_64;
        v2 = (struct class_146625660 *)sub_144f97130(24);
        if (v2 != NULL) {
            v2->f0x8_64 = 0x100000001;
            v2->vt = ((struct class_146625660_vtbl *)((void *)&g_146625660));
            v2->f0x10_64 = (uint64_t)&v1->f0x8_64;
            this->f0x38_64 = (uint64_t)v2;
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
    this->f0x38_64 = 0;
    return this;
}
