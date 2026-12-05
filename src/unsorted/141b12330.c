#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141b12330.h"
#include "unsorted/140003fc0.h"
#include "unsorted/1417507f0.h"
#include "unsorted/142224bb0.h"

int32_t sub_141b12330(struct s_141b12330_0 *a1, struct s_141b12330_1 *a2)
{
    uint32_t v1, v6;
    void *v2, *v8, *v9;
    uint64_t v3, v5, v7;
    struct s_141b12330_32 *v4;
    uint8_t v10;

    if (a2->f0x39_8 == 1) {
        v1 = a2->f0xc_32;
        if (v1 != 0) {
            v2 = (void *)a2->f0x10_64;
            v3 = 0;
            for (;;) {
                v4 = (struct s_141b12330_32 *)a1->f0x0_64;
                v5 = *(uint64_u *)(v2 + v3);
                v6 = v4->f0x4_32;
                if (v6 == v4->f0x0_32) {
                    sub_142224bb0(v4, (v6 > 1 ? v6 >> 1 : 1) + v6);
                    v7 = v4->f0x4_32;
                } else {
                    v7 = v6;
                }
                v8 = (void *)v4->f0x8_64;
                v3 = v3 + 8;
                v4->f0x4_32 = v7 + 1;
                *(uint64_u *)(v8 + ((uint64_t)(uint32_t)v7 << 3)) = v5;
                if ((uint64_t)v1 << 3 == v3) break;
            }
        }
    }
    v9 = (void *)a1->f0x8_64;
    if (*(uint8_t *)v9 != 0) {
        v10 = 1;
    } else if (a2->f0x39_8 != a2->f0x3a_8) {
        v10 = 1;
    } else {
        v10 = a2->f0x38_32;
    }
    *(uint8_t *)v9 = v10;
    return 0;
}
