#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1426289d0.h"
#include "unsorted/140001000.h"
#include "unsorted/14329d660.h"

void sub_1426289d0(struct s_1426289d0_0 *a1, uint64_t a2)
{
    uint32_t v1, v5;
    void *v2;
    uint64_t v3;
    struct s_1432a8140_0 *v4;

    a1->f0x0_32 = a2;
    if ((uint32_t)(a2 - 6) < 4 || (a1->f0x18_8 & 1) != 0) {
        v1 = a1->f0xc_32;
        if (v1 != 0) {
            v2 = (void *)a1->f0x10_64;
            v3 = 0;
            do {
                v4 = *(ptr_u *)(v2 + v3);
                if (v4 != NULL) {
                    sub_1432a8130(v4);
                }
                v3 = v3 + 8;
            } while ((uint64_t)v1 << 3 != v3);
            a2 = a1->f0x0_32;
        }
    }
    v5 = (uint32_t)a2 - 1;
    if (v5 > 10) {
        return;
    }
    switch ((uint64_t)v5) {
    case 0: case 4: case 6: case 9:
        a1->f0x4_8 = 0;
        break;
    case 1: case 7:
        break;
    case 10:
        a1->f0x4_8 = 0;
    case 2: case 3:
        a1->f0x1c_32 = 0;
        break;
    case 5: case 8:
        a1->f0x4_8 = 128;
        break;
    default:
        __unreachable();
    }
    return;
}
