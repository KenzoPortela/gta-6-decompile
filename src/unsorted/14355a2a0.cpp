#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14355a2a0.h"
#include "unsorted/141dd1f20.h"
#include "unsorted/144d9a260.h"

struct class_14646ced0 *class_14646ced0::deleting_dtor(uint32_t a2)
{
    uint32_t v1;
    void *v2, *v6, *v8;
    uint64_t v3, v4, v7;
    uint16_t v5;

    this->vt = ((struct class_14646ced0_vtbl *)((void *)&g_14646ced0));
    v1 = this->f0x4d94_32;
    if (v1 != 0) {
        v2 = ((char *)((void *)this)) + 0x4da0;
        v3 = ((uint64_t)v1 << 4) + ((uint64_t)v1 << 7);
        do {
            VCALL(v2, 0)(v2, 0);
            v2 = ((char *)(v2)) + 144;
            v3 = v3 - 144;
        } while (v3 != 0);
    }
    this->f0x4d90_64 = 128;
    if (this->f0x244a_16 != 0) {
        v4 = this->f0x2440_64;
        if (v4 != 0) {
            sub_144d9c130(v4);
        }
    }
    v5 = this->f0x2432_16;
    if (v5 != 0) {
        v6 = (void *)this->f0x2428_64;
        v7 = 0;
        do {
            v8 = ((char *)(v6)) + v7;
            VCALL(v8, 0)(v8, 0);
            v7 = v7 + 144;
        } while ((uint64_t)((uint32_t)v5 << 4) * 9 != v7);
        if (v6 != NULL) {
            sub_144d9c130(((uint64_t)(v6)));
        }
    }
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}
