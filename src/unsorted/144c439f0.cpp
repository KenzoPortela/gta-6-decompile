#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144c439f0.h"
#include "unsorted/1411e3e80.h"
#include "unsorted/144c438a0.h"

uint64_t class_146715370::vf8(struct s_1411f82c0_40 *a2)
{
    uint64_t v1, v4;
    uint32_t v2, v3;

    v1 = this->vt->vf17(this);
    v2 = a2->f0x0_32;
    v3 = ((uint8_t)v1 == 0 ? v2 : v2 | 2) | 0x400;
    a2->f0x0_32 = v3;
    v4 = this->vt->vf17(this, v3);
    if ((uint8_t)v4 != 0) {
        a2->f0x2_8 = a2->f0x2_8 | 4;
    }
    return v4;
}
