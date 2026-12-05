#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143682080.h"
#include "unsorted/143682060.h"
#include "unsorted/144d9a260.h"

struct class_1464845b0 *class_1464845b0::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}

int8_t class_1464845b0__vf1(uint64_t a1, uint32_t a2)
{
    return (a2 == 0xb24a3fee) | (a2 == 0x4a50382e);
}

void *class_1464845b0__vf2(uint64_t a1, void *a2)
{
    *(uint32_u *)a2 = 0x4a50382e;
    return a2;
}

void class_1464845b0::dtor()
{
    uint16_t v1;
    uint64_t v2, v3;
    void *v4;

    this->vt = ((struct class_1464845b0_vtbl *)((void *)&g_1464845b0));
    v1 = this->f0x18_16;
    if (v1 == 0) {
        if (this->f0x1a_16 != 0) {
            v2 = this->f0x10_64;
            if (v2 != 0) {
                sub_144d9c130(v2); return;
            }
        }
        return;
    }
    v3 = 0;
    do {
        v4 = *(ptr_u *)(this->f0x10_64 + v3 + 8);
        if (v4 != NULL) {
            VCALL(v4, 0)(v4, 1);
        }
        v3 = v3 + 16;
    } while ((uint32_t)v1 << 4 != v3);
    if (this->f0x1a_16 != 0) {
        v2 = this->f0x10_64;
        if (v2 != 0) {
            sub_144d9c130(v2); return;
        }
    }
    return;
}
