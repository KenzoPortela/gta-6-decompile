#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141532d10.h"
#include "unsorted/1400f0e10.h"
#include "unsorted/140ce9900.h"
#include "unsorted/144dd0bd0.h"

int8_t class_1466851e0::vf2(void *a2, uint32_t a3)
{
    uint64_t rax;
    uint32_t v1;
    void *v2, *v4;
    uint64_t v3;

    if (a2 != this) {
        return 1;
    }
    if ((uint32_t)sub_140ce9b60(((struct class_1466854c0 *)(this))) == 2 && this->f0x3ec_32 != 0) {
        return 0;
    }
    if (a3 != 0 || (int8_t)this->f0x175_8 > -1) {
        v1 = this->f0x3cc_32;
        if (v1 != 0) {
            if (sub_144dd0bd0(this->f0x110_32) != 0) {
                v2 = (void *)this->f0x3d0_64;
                v3 = 0;
                do {
                    v4 = *(ptr_u *)(((char *)(v2)) + v3);
                    if ((uint8_t)VCALL(v4, 2)(v4, a2, a3)   == 0) {
                        return 0;
                    }
                    v3 = v3 + 8;
                } while ((uint64_t)v1 << 3 != v3);
            }
        }
    }
    rax = this->vt->vf84(this);
    if (a3 == 1 || (uint8_t)rax == 0) {
        return 1;
    }
    return 0;
}
