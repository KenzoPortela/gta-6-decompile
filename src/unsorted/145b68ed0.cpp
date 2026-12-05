#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145b68ed0.h"
#include "unsorted/1414e71b0.h"
#include "unsorted/141cbfa10.h"
#include "unsorted/1427e94f0.h"
#include "unsorted/1427eaba0.h"
#include "unsorted/1427eabd0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144f97130.h"
#include "unsorted/145986130.h"

void sub_145b68ed0(void)
{
    struct class_1462eca20 *v1;

    v1 = (struct class_1462eca20 *)sub_144d9c160(128);
    if (v1 != NULL) {
        ((struct class_1462eca20 *)(v1))->ctor();
    }
    return;
}

struct class_1462eca20 *class_1462eca20::ctor()
{
    uint32_t local_c;

    ((struct class_1462ece30 *)((struct class_1462ece30 *)this))->ctor();
    this->vt = ((struct class_1462eca20_vtbl *)((void *)&g_1462eca20));
    local_c = 0x3e9b5c8c;
    ((struct class_1462f3fc0 *)((struct class_1462f3fc0 *)((uint64_t)this + 80)))->ctor(&local_c);
    this->f0x78_32 = 0;
    this->f0x7c_8 = 0;
    return this;
}

struct class_1462f3fc0 *class_1462f3fc0::ctor(void *a2)
{
    struct class_1461ab350 *v1;
    struct class_146625660 *v2;
    uint32_t v3, v4;
    uint32_t local_1c;

    this->vt = ((struct class_1462f3fc0_vtbl *)((void *)&g_1462f3fc0));
    *(uint128_u *)(((char *)((void *)this)) + 8) = 0;
    v1 = (struct class_1461ab350 *)sub_144f97130(1232);
    if (v1 == NULL) {
        this->f0x18_64 = 0;
    } else {
        local_1c = *(uint32_u *)a2;
        ((struct class_1461ab350 *)(v1))->ctor(&local_1c);
        this->f0x18_64 = (uint64_t)&v1->f0x8_64;
        v2 = (struct class_146625660 *)sub_144f97130(24);
        if (v2 != NULL) {
            v2->f0x8_64 = 0x100000001;
            v2->vt = ((struct class_146625660_vtbl *)((void *)&g_146625660));
            v2->f0x10_64 = (uint64_t)&v1->f0x8_64;
            this->f0x20_64 = (uint64_t)v2;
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
    this->f0x20_64 = 0;
    return this;
}
