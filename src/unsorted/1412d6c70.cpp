#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1412d6c70.h"
#include "unsorted/140005970.h"
#include "unsorted/14001ae10.h"
#include "unsorted/141ab6de0.h"

uint64_t class_146722680::vf8(struct class_146696f80 *a2)
{
    uint64_t v1;

    v1 = sub_140005970(((uint64_t)this & 0xffffffffffffff00) | this->f0x65_8);
    if ((uint8_t)v1 == 0 || this->f0x64_8 == 255) {
        return v1;
    }
    return sub_1412d6cb0(this, a2);
}

uint64_t sub_1412d6cb0(struct class_146722680 *a1, struct s_141ab6de0_1 *a2)
{
    return sub_141ab6de0(a1, a2);
}
