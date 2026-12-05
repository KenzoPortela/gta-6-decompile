#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142085560.h"
#include "unsorted/1400050a0.h"
#include "unsorted/140e1ff90.h"
#include "unsorted/144da3550.h"

int32_t sub_142085560(struct s_142085560_0 *a1)
{
    uint32_t v1;
    uint64_t v2;

    if (a1->f0xc_32 != 0) {
        v1 = 0;
    } else {
        v2 = sub_144da3550(a1->f0x8_64);
        if ((uint8_t)v2 != 0) {
            return sub_140e21ce0(a1, (__clobbered_rdx & 0xffffffffffffff00) | 1);
        }
        v1 = (v2 & 0xffffffffffffff00) | 1;
    }
    return v1;
}
