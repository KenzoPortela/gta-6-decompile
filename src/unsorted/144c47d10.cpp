#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144c47d10.h"
#include "unsorted/140c92be0.h"
#include "unsorted/141616c90.h"
#include "unsorted/1423d2350.h"
#include "unsorted/144c31770.h"
#include "unsorted/144c47c50.h"

void class_1467143c0::vf40(uint64_t a2, uint32_t a3)
{
    if (a3 == 0) {
        sub_144c47d40(((struct s_144c31770_35 *)(this->f0x8_64))); return;
    }
    return;
}

void class_1467143c0::vf44()
{
    sub_140c92be0(((struct class_146707380 *)(this)), 0);
    this->f0x80_8 = this->f0x80_8 | 8;
    return;
}

void sub_144c47d40(struct s_144c47d40_0 *a1)
{
    uint32_t v1, v3;
    uint64_t v2, v4;

    v1 = a1->f0x40_32;
    if (v1 != 0) {
        v2 = v1;
    } else {
        v2 = a1->f0x38_32;
    }
    v3 = a1->f0x44_32;
    if (v3 != 0) {
        v4 = v3;
    } else {
        v4 = a1->f0x3c_32;
    }
    if (a1->f0x38_32 != 0) {
        sub_141616c90(v2, v4); return;
    }
    if ((uint32_t)v2 == 0) {
        sub_141616c90(v2, v4); return;
    }
    if ((uint32_t)v4 != 0) {
        sub_141616c90(v2, v4); return;
    }
    if (a1->f0x3c_32 != 0) {
        sub_141616c90(v2, v4); return;
    }
    sub_1423d2350(v2); return;
}
