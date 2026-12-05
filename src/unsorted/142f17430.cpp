#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142f17430.h"
#include "unsorted/140863ea0.h"
#include "unsorted/142f16f90.h"

__regs_t class_14639c1c0::vf63(uint8_t a2)
{
    uint64_t v1;
    uint128_t v2;
    uint32_t v3;

    if (a2 == 0 || this->f0x18_32 == 1) {
        return __tailcall(sub_140864100(((struct class_1462f1ef0 *)(this)), 1));
    }
    v1 = this->vt->vf16(this,   &v2);
    if ((uint8_t)v1 == 0) {
        v3 = 1;
    } else {
        if (this->f0x1c_8 == 1 && this->f0x1d_8 != 1) {
            return __regs(  v1,   v2);
        }
        v3 = 2;
    }
    return __tailcall(sub_140864100(((struct class_1462f1ef0 *)(this)), v3));
}
