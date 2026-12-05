#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145a2bc70.h"
#include "unsorted/1402a85c0.h"
#include "unsorted/1412d0070.h"
#include "unsorted/142f14360.h"
#include "unsorted/142f14370.h"
#include "unsorted/144f97130.h"

void class_14639e980::vf1()
{
    void *v1;
    uint16_t v2, v3;
    uint64_t v4, v5, v6, v7;
    struct class_14639e9d0 *v8;

    v1 = (void *)this->f0x8_64;
    if (v1 != NULL) {
        v2 = this->f0x18_16;
        if (v2 == 0) {
            v3 = this->f0x28_16;
            if (v3 != 0) {
                v4 = ((uint64_t)((uint32_t)v3 - 1) << 2) + this->f0x20_64;
                v5 = 0x200000000;
                VCALL(v1, 3)(v1, *(uint32_u *)v4 | v5, v5);
            }
        } else {
            v6 = ((uint64_t)((uint32_t)v2 - 1) << 2) + this->f0x10_64;
            v7 = 0x100000000;
            VCALL(v1, 3)(v1, *(uint32_u *)v6 | v7, v7);
        }
    }
    v8 = (struct class_14639e9d0 *)sub_144f97130(32);
    if (v8 != NULL) {
        ((struct class_14639e9d0 *)(v8))->ctor(this);
    }
    return;
}

struct class_14639e9d0 *class_14639e9d0::ctor(struct class_14639e980 *a2)
{
    ((struct class_14639b670 *)((struct class_14639b670 *)this))->ctor(((struct class_14639af80 *)(a2)));
    this->vt = ((struct class_14639e9d0_vtbl *)((void *)&g_14639e9d0));
    this->f0x10_64 = (uint64_t)a2;
    this->f0x18_32 = 0;
    return this;
}
