#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144351690.h"
#include "unsorted/144351650.h"
#include "unsorted/144d9a260.h"

struct class_1465e5de0 *class_1465e5de0::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}

void class_1465e5de0::dtor()
{
    uint16_t v1;
    uint64_t v2, v4, v5;
    void *v3;

    this->vt = ((struct class_1465e5de0_vtbl *)((void *)&g_1465e5de0));
    v1 = this->f0x20_16;
    if (v1 != 0) {
        v2 = 0;
        do {
            v3 = *(ptr_u *)(this->f0x18_64 + v2 + 8);
            if (v3 != NULL) {
                VCALL(v3, 0)(v3, 1);
            }
            v2 = v2 + 16;
        } while ((uint32_t)v1 << 4 != v2);
    }
    if (this->f0x3a_16 != 0) {
        v4 = this->f0x30_64;
        if (v4 != 0) {
            sub_144d9c130(v4);
        }
    }
    if (this->f0x22_16 != 0) {
        v5 = this->f0x18_64;
        if (v5 != 0) {
            sub_144d9c130(v5); return;
        }
    }
    return;
}
