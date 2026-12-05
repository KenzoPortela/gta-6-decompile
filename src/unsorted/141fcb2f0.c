#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141fcb2f0.h"
#include "unsorted/1418b7760.h"
#include "unsorted/142bc4610.h"

void sub_141fcb2f0(struct s_141fcb2f0_0 *a1)
{
    uint32_t v1, v3, v4, v5, v6, v7, v9, v10, v11, v12, v16, v17;
    uint64_t v2, v8, v14, v15;
    bool v13;
    uint8_t local_14[4];

    v1 = a1->f0x20_32;
    if (v1 == 0) {
        return;
    }
    if (a1->f0x0_32 != 0) {
        do {
        } while ((uint8_t)sub_142bc4610(a1, local_14) != 0);
        v2 = a1->f0x20_32;
    } else {
        v2 = v1;
    }
    sub_1418bc180(a1, v2);
    if (a1->f0x20_32 == 0) {
        return;
    }
    v3 = 0;
    do {
        v4 = a1->f0x0_32;
        v5 = a1->f0x24_32 + v3;
        if (a1->f0x8_32 - a1->f0x4_32 >= v4) goto continue_b10;
        v6 = v4;
        do {
            v7 = v6 - 1;
            v8 = a1->f0x8_32;
            for (;;) {
                v9 = *(uint32_u *)(a1->f0x10_64 + ((uint64_t)((uint32_t)v8 & v7) << 2));
                if (v9 != (uint32_t)v8) {
                    v10 = a1->f0x8_32;
                    if (v9 < (uint32_t)v8) break;
                    v8 = v10;
                } else {
                    v11 = v8 + 1;
                    v12 = a1->f0x8_32;
                    v13 = (uint32_t)v8 == v12;
                    a1->f0x8_32 = v13 ? v11 : v12;
                    v14 = v13 ? v8 : (uint64_t)v12;
                    if ((uint32_t)v8 == v12) {
                        v15 = (uint64_t)((uint32_t)v14 & v7) << 2;
                        *(uint32_u *)(a1->f0x18_64 + v15) = v5 & 0xffffff;
                        *(uint32_u *)(a1->f0x10_64 + v15) = v11;
                        goto continue_b10;
                    }
                    v8 = v14;
                }
            }
            v16 = a1->f0x0_32;
            v6 = v16;
        } while (v10 - a1->f0x4_32 < v6);
    continue_b10:
        v17 = v3 + 1;
        v3 = v17;
    } while (v3 < a1->f0x20_32);
    return;
}
