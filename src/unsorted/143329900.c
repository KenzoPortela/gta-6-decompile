#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143329900.h"
#include "unsorted/14001cc30.h"
#include "unsorted/143306930.h"

void sub_143329900(struct s_143329900_0 *a1)
{
    uint32_t v1, v3, v4, v5, v10;
    void *v2;
    uint64_t v6, v7;
    struct s_143329900_32 *v8;
    struct s_143329900_33 *v9;

    v1 = a1->f0x10_32;
    v2 = (void *)a1->f0x18_64;
    v3 = v1 << 4;
    if (v3 == 0) {
        v4 = 0;
    } else {
        v4 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(v2 + (uint64_t)(v4 >> 4) * 400 + (v4 & 0xf)))) break;
            v5 = v4 + 1;
            if (v3 == v5) {
                v4 = v3;
                break;
            }
            v4 = v5;
        }
    }
    v6 = (v4 & 0xf) * 24;
    v7 = (uint64_t)(v4 >> 4) * 400 + v6;
    if (v7 == (uint64_t)(v1 & 0xfffffff) * 400) {
        return;
    }
    v8 = v2 + (v7 + 16);
    do {
        if ((v8->f0x4_32 | v8->f0x0_32) != 0) {
            v9 = (struct s_143329900_33 *)v8->f0x10_64;
            if (v9 != NULL) {
                if ((v9->f0x17_8 & 4) != 0) {
                    if ((uint8_t)VCALL(v9, 35)(v9, v6, v7)   == 0) {
                        VCALL(v9, 32)(v9, 1);
                    }
                }
            }
        }
        if (v4 == v3) {
            v10 = v3;
            goto continue_b21;
        }
        v10 = v4 + 1;
        for (;;) {
            if (v10 >= v3) {
                if (v10 == v3) break;
            } else if (!sub_overflow_s8(0, *(uint8_t *)(v2 + (uint64_t)(v10 >> 4) * 400 + (v10 & 0xf)))) goto continue_b21;
            v10 = v10 + 1;
        }
        v10 = v3;
    continue_b21:
        v6 = (uint64_t)(a1->f0x10_32 & 0xfffffff) * 400 + a1->f0x18_64;
        v7 = (uint64_t)(v10 >> 4) * 400 + (uint64_t)v2 + (uint64_t)(v10 & 0xf) * 24;
        v8 = (struct s_143329900_32 *)(v7 + 16);
        v4 = v10;
    } while (v7 != v6);
    return;
}
