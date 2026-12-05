#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145009350.h"
#include "unsorted/14013fff0.h"
#include "unsorted/140141810.h"
#include "unsorted/145003180.h"

void sub_145009350(struct s_145009350_0 *a1)
{
    uint32_t v1, v5;
    int32_t v2;
    uint64_t v3;
    void *v4;

    sub_1401424c0(a1);
    if (a1->f0x168_32 == 0) {
        return;
    }
    v1 = 0;
    do {
        if (a1->f0x197_8 == 1) {
            if (!((*(uint32_u *)(a1->f0xa0_64 + ((uint64_t)((v1 >> 5) & 0x7ff) << 2)) >> (v1 & 0x1f)) & 1)) goto continue_b4;
        }
        v2 = a1->f0x98_32;
        if (v2 < 1) {
            sub_145003600(a1, (uint16_t)v1);
        } else {
            v3 = 0;
            for (;;) {
                v4 = (void *)a1 + v3;
                if ((uint8_t)((fn_t)*(uint64_u *)(v4 + 72))(*(uint64_u *)(v4 + 80), v1)   == 0) break;
                v3 = v3 + 16;
                if ((uint64_t)(uint32_t)v2 << 4 == v3) {
                    sub_145003600(a1, (uint16_t)v1);
                    break;
                }
            }
        }
    continue_b4:
        v5 = v1 + 1;
        v1 = v5;
    } while (v1 < a1->f0x168_32);
    return;
}
