#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1419fdd40.h"

void sub_1419fdd40(struct s_1419fdd40_0 *a1, uint32_t a2)
{
    uint32_t v1, v2;
    uint8_t v3;

    v1 = a1->f0xd0_32 & 0x1fc0000;
    if (v1 != 0xc0000) {
        return;
    }
    v2 = a1->f0x950_32;
    if (v2 > 1) {
        if (v2 != 2) {
            return;
        }
        if (a2 != 0x5589eab0) {
            return;
        }
        v3 = 4;
    } else if (a2 == 0xcc60dd73) {
        v3 = 4;
    } else {
        if (a2 != 0xb44d698e) {
            return;
        }
        v3 = 2;
    }
    a1->f0x96f_8 = a1->f0x96f_8 | v3;
    return;
}
