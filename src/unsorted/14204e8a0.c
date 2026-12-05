#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14204e8a0.h"
#include "unsorted/140007d30.h"
#include "unsorted/1400746e0.h"
#include "unsorted/14023cba0.h"
#include "unsorted/140275110.h"

void sub_14204e8a0(struct s_14204e8a0_0 *a1)
{
    void *v1, *v4, *v11;
    struct s_1400746e0_0 *v2;
    uint32_t v3, v5, v6, v7, v12, v16;
    uint64_t v8, v9, v10, v15;
    uint16_t v13;
    uint128_t v14;
    uint8_t local_4c[12];

    v1 = (void *)a1->f0x70_64;
    v2 = (struct s_1400746e0_0 *)VCALL(v1, 21)(v1);
    if (v2 == NULL) {
        return;
    }
    v3 = a1->f0x58_32;
    v4 = (void *)a1->f0x60_64;
    v5 = v3 << 4;
    if (v5 == 0) {
        v6 = 0;
    } else {
        v6 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(v4 + (uint64_t)(v6 >> 4) * 528 + (v6 & 0xf)))) break;
            v7 = v6 + 1;
            if (v5 == v7) {
                v6 = v5;
                break;
            }
            v6 = v7;
        }
    }
    v8 = (uint64_t)(v3 & 0xfffffff) * 528;
    *(ptr_u *)&local_4c[4] = (void *)a1 + 88;
    v9 = (uint64_t)(v6 >> 4) * 528 + ((v6 & 0xf) << 5);
    if (v9 == v8) {
        sub_140248650(*(uint64_u *)&local_4c[4]); return;
    }
    v10 = v9 + 16;
    do {
        *(uint32_u *)local_4c = 0xffffffff;
        v11 = v4 + v10;
        sub_1400746e0(v2, *(uint32_u *)v11, local_4c);
        v12 = *(uint32_u *)local_4c;
        if (v12 != -1 && v12 < a1->f0x3c_32) {
            v13 = *(uint16_u *)(a1->f0x40_64 + ((uint64_t)v12 << 1));
            if (a1->f0x2c_32 > v13) {
                v14 = *(uint128_u *)(v11 + 4);
                v15 = a1->f0x30_64 + ((uint64_t)v13 * 9 + (uint64_t)v13 * 18 + v13);
                *(uint128_u *)(v15 + 12) = *(uint128_u *)(v11 + 16);
                *(uint128_u *)v15 = v14;
                a1->f0x68_8 = 0;
            }
        }
        if (v6 == v5) {
            v16 = v5;
            goto continue_b17;
        }
        v16 = v6 + 1;
        for (;;) {
            if (v16 >= v5) {
                if (v16 == v5) {
                    v16 = v5;
                    break;
                }
            } else if (!sub_overflow_s8(0, *(uint8_t *)(v4 + (uint64_t)(v16 >> 4) * 528 + (v16 & 0xf)))) break;
            v16 = v16 + 1;
        }
    continue_b17:
        v10 = (uint64_t)(v16 >> 4) * 528 + ((v16 & 0xf) << 5) + 16;
        v6 = v16;
    } while (v10 != v8 + 16);
    sub_140248650(*(uint64_u *)&local_4c[4]); return;
}
