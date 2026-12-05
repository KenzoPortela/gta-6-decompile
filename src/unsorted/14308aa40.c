#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14308aa40.h"
#include "unsorted/1401f16c0.h"
#include "unsorted/1430527d0.h"
#include "unsorted/143076740.h"

void sub_14308aa40(struct s_14308aa40_0 *a1, uint32_t a2)
{
    uint32_t v1;
    uint64_t v2, v3;

    a1->f0x1a8_32 = a2;
    v1 = (uint32_t)sub_1430596a0(a2, a1->f0x650_64);
    if (v1 == 1) {
        v2 = a1->f0x518_64;
        if (!((v2 >> 53) & 1)) {
            a1->f0x518_64 = v2 | 0x20000000000000;
        }
    } else if (v1 == 2) {
        sub_1430840a0(a1, 0, 0);
    }
    if ((a1->f0x538_8 & 8) != 0) {
        v3 = a1->f0x518_64;
        if (!((v3 >> 47) & 1)) {
            a1->f0x518_64 = v3 | 0x800000000000;
        }
    }
    return;
}
