#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141b13bc0.h"
#include "unsorted/140001000.h"
#include "unsorted/14112c3a0.h"

int8_t sub_141b13bc0(struct s_14112c880_0 *a1, uint32_t a2)
{
    uint64_t v1, v3;
    uint32_t v2;
    bool v4;
    uint8_t local_b8[32];
    uint8_t local_98[8];

    *(uint64_u *)local_98 = 32;
    ((void (*)(FD_ANYARGS))sub_14112c880)(a1, local_98,   &v1);
    v2 = *(uint32_u *)&local_98[4];
    if (v2 == 0) {
        v1 = 0;
    } else {
        v3 = 0;
        for (;;) {
            v4 = *(uint32_u *)(local_b8 + v3 + 40) == a2;
            v1 = (v1 & 0xffffffffffffff00) | (uint8_t)v4;
            if (v4) {
                return v1;
            }
            if (((uint64_t)v2 << 2) - 4 != v3) {
                v3 = v3 + 4;
            } else {
                break;
            }
        }
    }
    return v1;
}
