#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14288f930.h"
#include "unsorted/14288f8f0.h"
#include "unsorted/144d9a260.h"

struct class_1462fabd0 *class_1462fabd0::ctor()
{
    this->vt = ((struct class_1462fabd0_vtbl *)((void *)&g_1462fabd0));
    this->f0x8_32 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 16) = 0;
    this->f0x20_32 = 0x36548962;
    return this;
}

struct class_1462fabd0 *class_1462fabd0::deleting_dtor(uint32_t a2)
{
    int32_t v1;
    void *v2, *v4;
    uint64_t v3;

    this->vt = ((struct class_1462fabd0_vtbl *)((void *)&g_1462fabd0));
    v1 = this->f0x1c_32;
    if (v1 != 0) {
        v2 = (void *)this->f0x10_64;
        v3 = 0;
        do {
            v4 = ((char *)(v2)) + v3;
            VCALL(v4, 0)(v4, 0);
            v3 = v3 + 16;
        } while ((uint64_t)((int64_t)v1 << 4) != v3);
        if (v2 != NULL) {
            sub_144d9c130(((uint64_t)(v2)));
        }
    }
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}
