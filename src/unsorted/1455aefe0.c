#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1455aefe0.h"
#include "unsorted/14001ae10.h"

void sub_1455aefe0(struct s_1455aefe0_0 *a1, struct s_1455aefe0_1 *a2)
{
    struct s_1455aefe0_32 *v1;
    uint32_t v2, v3;
    uint64_t v4, v5;
    uint16_t v6;

    v1 = (struct s_1455aefe0_32 *)a1->f0x0_64;
    v2 = a1->f0xc_32;
    v3 = v1->f0x8ab2_16;
    if (v2 >= v3) {
        return;
    }
    v4 = v2;
    v5 = v2 + 1;
    for (;;) {
        v6 = *(uint16_u *)((void *)v1 + (v4 << 1) + 0x5400);
        if (v6 != 0xffff) {
            a2->f0x0_64 = v6 * a1->f0x8_32 + v1->f0x8ab8_64;
            a2->f0x8_32 = v4;
            a1->f0xc_32 = (uint32_t)v4 + 1;
            return;
        }
        a1->f0xc_32 = v5;
        if ((uint32_t)(-v3 + v5 + 1) != 1) {
            v4 = v4 + 1;
            v5 = (uint32_t)v5 + 1;
        } else {
            break;
        }
    }
    return;
}
