#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141931840.h"
#include "unsorted/140004380.h"
#include "unsorted/1405618f0.h"
#include "unsorted/1406ca770.h"
#include "unsorted/1408d04c0.h"
#include "unsorted/141931960.h"
#include "unsorted/141960e00.h"
#include "unsorted/143d58f10.h"

int8_t sub_141931840(struct s_141931840_0 *a1, uint32_t a2)
{
    uint8_t v1, v8;
    uint64_t v2, v3, v5;
    uint32_t v4, v9;
    struct s_141931840_32 *v6;
    struct s_141931840_33 *v7;
    float v10;
    uint8_t local_c8[40];
    uint8_t local_a0[16];
    uint8_t local_20[32];

    if (a1->f0x2c4_8 == 1) {
        v1 = a1->f0x29a_8;
        *(ptr_u *)local_20 = local_a0;
        *(ptr_u *)&local_20[8] = (void *)sub_143d5f140;
        *(uint8_t *)local_a0 = v1 & 1;
        *(uint32_u *)&local_a0[4] = a2;
        *(ptr_u *)&local_a0[8] = a1;
        *(ptr_u *)&local_20[16] = (void *)sub_1408d04c0;
        *(ptr_u *)&local_20[24] = (void *)sub_140004380;
        v2 = sub_141960e00(a1->f0x8_64, local_20, 1);
    } else {
        *(uint64_u *)local_a0 = 15;
        v3 = sub_141931960(a1, a1->f0x8_64 & 0xfffffffffffffff0, local_a0, a2);
        v2 = (v3 & 0xffffffffffffff00) | 1;
        if ((uint8_t)v3 == 0) {
            return v2;
        }
        v4 = *(uint32_u *)&local_a0[4];
        if (v4 == 0) {
            return 0;
        }
        v5 = 0;
        do {
            v6 = *(ptr_u *)(local_c8 + v5 + 48);
            v7 = (struct s_141931840_33 *)v6->f0x8_64;
            v8 = v7->f0x18_8;
            if ((v8 & 1) != 0) goto continue_1419318f1;
            v9 = v6->f0x58_32;
            if ((v9 & 0x40000) != 0) goto continue_1419318f1;
            if ((v8 & 2) != 0 && (v8 & 4) == 0 && (v9 & 0x400000) == 0) {
                return v2;
            }
            v10 = v7->f0x8_f32;
            if (0.0f > v10 || 0.01f > f32_min_x86(1.0f, v10)) {
                return v2;
            }
        continue_1419318f1:
            v5 = v5 + 8;
        } while ((uint64_t)v4 << 3 != v5);
        v2 = 0;
    }
    return v2;
}
