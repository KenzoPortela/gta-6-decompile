#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14214eba0.h"
#include "unsorted/140d1a670.h"
#include "unsorted/144da28f0.h"
#include "unsorted/144e52850.h"

int32_t sub_14214eba0(struct class_146722bb0 *a1)
{
    uint32_t v1, v2;

    v1 = *(uint32_u *)(a1->f0xd50_64 + 156);
    if ((uint8_t)sub_144da28f0(v1) != 0) {
        return 1;
    }
    if ((uint8_t)sub_144e52850(v1) == 0) {
        return 0;
    }
    if ((a1->f0x1d2_16 & 5) == 1 || (a1->f0x372_16 & 5) == 1 || (a1->f0x512_16 & 5) == 1 || (a1->f0x6b2_16 & 5) == 1 || (a1->f0x852_16 & 5) == 1 || (a1->f0x9f2_16 & 5) == 1 || (a1->f0xb92_16 & 5) == 1) {
        v2 = 3;
    } else {
        v2 = (uint32_t)((a1->f0xd32_16 & 5) == 1) | 2;
    }
    return v2;
}
