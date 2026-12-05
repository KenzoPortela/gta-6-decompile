#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14139bd80.h"
#include "unsorted/14001cc30.h"
#include "unsorted/14101db10.h"

void sub_14139bd80(struct s_14139bd80_0 *a1, void *a2, uint128_t a3)
{
    void *v1, *v10;
    uint32_t v2, v3, v4, v5, v8, v11, v12;
    uint64_t v6, v7, v9, v13;
    uint8_t local_40[17];

    v1 = (void *)a1->f0x18_64;
    v2 = a1->f0x10_32 << 4;
    v3 = ~insert128(a3, (uint32_t)-(int32_t)(as_f32((uint32_t)a3) < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, as_f32((uint32_t)a3))), 0, 32);
    if (v2 == 0) {
        v4 = 0;
    } else {
        v4 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(v1 + (uint64_t)(v4 >> 4) * 144 + (v4 & 0xf)))) break;
            v5 = v4 + 1;
            if (v2 == v5) {
                v4 = v2;
                break;
            }
            v4 = v5;
        }
    }
    v6 = (uint64_t)v2 * 9;
    v7 = (uint64_t)(v4 >> 4) * 144 + ((uint64_t)(v4 & 0xf) << 3);
    if (v7 != v6) {
        v8 = *(uint32_u *)a2;
        v9 = v7 + 16;
        do {
            v10 = v1 + v9;
            if (*(uint32_u *)v10 == v8) {
                *(uint32_u *)(v10 + 4) = v3;
                return;
            }
            if (v4 == v2) {
                v11 = v2;
                goto continue_b17;
            }
            v11 = v4 + 1;
            for (;;) {
                if (v11 >= v2) {
                    if (v11 == v2) break;
                } else if (!sub_overflow_s8(0, *(uint8_t *)(v1 + (uint64_t)(v11 >> 4) * 144 + (v11 & 0xf)))) goto continue_b17;
                v11 = v11 + 1;
            }
            v11 = v2;
        continue_b17:
            v9 = (uint64_t)(v11 >> 4) * 144 + ((uint64_t)(v11 & 0xf) << 3) + 16;
            v4 = v11;
        } while (v9 != v6 + 16);
    }
    sub_14101db10((void *)a1 + 16, local_40, a2);
    if (*(uint8_t *)&local_40[16] != 1) {
        return;
    }
    v12 = *(uint32_u *)&local_40[12];
    v13 = (uint64_t)(v12 >> 4) * 144 + *(uint64_u *)local_40 + ((uint64_t)(v12 & 0xf) << 3);
    *(uint32_u *)(v13 + 16) = *(uint32_u *)a2;
    *(uint32_u *)(v13 + 20) = v3;
    return;
}
