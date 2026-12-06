#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145816360.h"
#include "unsorted/141a741f0.h"

void class_146205e28::vf1(void *a2)
{
    uint64_t v1, v2;

    if (((uint32_t (*)(FD_ANYARGS))VCALL(a2, 1))(a2)   == 0) {
        v1 = 12;
        v2 = 8;
    } else {
        if (((uint32_t (*)(FD_ANYARGS))VCALL(a2, 1))(a2)   != 2) {
            return;
        }
        v1 = 20;
        v2 = 16;
    }
    sub_141a741f0(this, *(uint32_u *)(a2 + v2), *(uint8_t *)(a2 + v1)); return;
}
