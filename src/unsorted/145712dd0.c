#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145712dd0.h"
#include "unsorted/1401f16c0.h"

void sub_145712dd0(struct s_145712dd0_0 *a1, uint32_t a2, uint8_t a3)
{
    uint64_t v1, v2, v3, v4;

    v1 = a1->f0x518_64;
    if (((uint8_t)v1 & 1) == 0) {
        v1 = v1 | 1;
        a1->f0x518_64 = v1;
    }
    a1->f0x778_32 = a2;
    if (a2 == 18) {
        if (!((v1 >> 33) & 1)) {
            v2 = 0x200000000;
            a1->f0x518_64 = v1 | v2;
        }
    } else if (a2 == 3 && !((v1 >> 38) & 1)) {
        v3 = 0x4000000000;
        a1->f0x518_64 = v1 | v3;
    }
    if ((a3 & 1) != 0) {
        v4 = a1->f0x530_64;
        if (!((v4 >> 11) & 1)) {
            a1->f0x530_64 = v4 | 0x800;
        }
    }
    return;
}
