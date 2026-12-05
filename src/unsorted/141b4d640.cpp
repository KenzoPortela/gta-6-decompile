#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141b4d640.h"
#include "unsorted/1400177a0.h"
#include "unsorted/144dda430.h"
#include "unsorted/144e659e0.h"

void class_1465f8e30::vf17(uint32_t a2)
{
    uint8_t v1;

    v1 = this->f0x20c_8;
    if ((v1 & 2) != 0) {
        if ((v1 & 4) != 0) {
            this->f0x1f0_32 = 0;
        }
        this->f0xf7_8 = this->f0xf7_8 | 0x80;
        return;
    }
    if ((uint32_t)sub_144e66270(*(uint32_u *)(this->f0x18_64 + ((uint32_t)this->f0xfc_16 & 0x1ff) + 28)) != 0) {
        this->f0xf7_8 = this->f0xf7_8 | 0x80;
        this->vt->vf22(this); return;
    }
    sub_144de2770(((struct class_1465f7e20 *)(this)), a2, __noarg, __noarg); return;
}
