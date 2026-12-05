#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141d2a1d0.h"
#include "unsorted/14007a980.h"
#include "unsorted/14263c940.h"

int32_t sub_141d2a1d0(struct s_141d2a1d0_0 *a1, struct s_141d2a1d0_1 *a2, uint64_t a3)
{
    void *v1;
    uint32_t v2;
    uint64_t v3;

    if (a2->f0x0_32 != a1->f0x38_32 || a2->f0x4_32 != a1->f0x3c_32 || a2->f0x8_32 != a1->f0x40_32) {
        v1 = (void *)a1 + 104;
    } else {
        v2 = a2->f0xc_32;
        if (v2 != a1->f0x44_32) {
            v1 = (void *)a1 + 104;
        } else {
            if (a1->f0x68_64 == a3) {
                return (uint64_t)v2;
            }
            v1 = (void *)a1 + 104;
        }
    }
    v3 = sub_14263c940();
    *(uint128_u *)&a1->f0x38_32 = *(uint128_u *)a2;
    *(uint64_u *)v1 = a3;
    if (a2->f0x0_32 != 0 || a2->f0x4_32 != 0 || a2->f0x8_32 != 0 || a2->f0xc_32 != 0) {
        return v3;
    }
    a1->f0x84_32 = 0;
    return v3;
}
