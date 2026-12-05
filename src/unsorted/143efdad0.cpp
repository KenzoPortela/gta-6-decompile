#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143efdad0.h"
#include "unsorted/140b4a300.h"
#include "unsorted/144d9a260.h"

void class_1465608e0::dtor()
{
    uint16_t v1;
    uint64_t v2, v4;
    void *v3, *v5;

    this->vt = ((struct class_1465608e0_vtbl *)((void *)&g_1465608e0));
    v1 = this->f0x10_16;
    if (v1 == 0) {
        if (this->f0x12_16 != 0) {
            v2 = this->f0x8_64;
            if (v2 != 0) {
                sub_144d9c130(v2); return;
            }
        }
        return;
    }
    v3 = (void *)this->f0x8_64;
    v4 = 0;
    do {
        v5 = *(ptr_u *)(((char *)(v3)) + v4);
        if (v5 != NULL) {
            VCALL(v5, 0)(v5, 1);
        }
        v4 = v4 + 8;
    } while ((uint32_t)v1 << 3 != v4);
    if (this->f0x12_16 != 0) {
        v2 = this->f0x8_64;
        if (v2 != 0) {
            sub_144d9c130(v2); return;
        }
    }
    return;
}
