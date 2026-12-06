#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141ff12c0.h"
#include "unsorted/14008e810.h"

int8_t sub_141ff12c0(struct s_141ff12c0_0 *a1)
{
    uint32_t v1, v2;

    if (((uint8_t (*)(FD_ANYARGS))VCALL(a1, 3))(a1)   != 0) {
        v1 = a1->f0x10_16;
        if ((v1 & 0xfffb) != 0 || (a1->f0x804_8 & 0x40) != 0) {
            v2 = v1 - 5;
            return (a1->f0x4d0_32 > 3) & ((uint16_t)v2 < 0xfffe);
        }
    }
    return 0;
}
