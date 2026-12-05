#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141a3d1f0.h"
#include "unsorted/140004380.h"
#include "unsorted/1405618f0.h"
#include "unsorted/1406ca770.h"
#include "unsorted/141931960.h"
#include "unsorted/141960e00.h"
#include "unsorted/141b7b630.h"
#include "unsorted/143d58f10.h"

int8_t sub_141a3d1f0(struct s_141a3d1f0_0 *a1)
{
    uint64_t v1, v3, v10;
    uint32_t v2, v7;
    struct s_141a3d1f0_32 *v4;
    struct s_141a3d1f0_33 *v5;
    uint8_t v6, v9;
    float v8;
    uint8_t local_c8[40];
    uint8_t local_a0[20];
    uint8_t local_20[32];

    if (a1->f0x2c4_8 != 1) {
        *(uint64_u *)local_a0 = 15;
        v1 = sub_141931960(a1, a1->f0x8_64 & 0xfffffffffffffff0, local_a0, 3);
        if ((uint8_t)v1 == 0) {
            return 0;
        }
        v2 = *(uint32_u *)&local_a0[4];
        if (v2 == 0) {
            return 1;
        }
        v3 = 0;
        do {
            v4 = *(ptr_u *)(local_c8 + v3 + 48);
            v5 = (struct s_141a3d1f0_33 *)v4->f0x8_64;
            v6 = v5->f0x18_8;
            if ((v6 & 1) != 0) {
                return 0;
            }
            v7 = v4->f0x58_32;
            if ((v7 & 0x40000) != 0) {
                return 0;
            }
            if ((v6 & 2) != 0 && (v6 & 4) == 0 && (v7 & 0x400000) == 0) goto continue_141a3d288;
            v8 = v5->f0x8_f32;
            if (!(0.0f > v8) && !(0.01f > f32_min_x86(1.0f, v8))) {
                return 0;
            }
        continue_141a3d288:
            v3 = v3 + 8;
        } while ((uint64_t)v2 << 3 != v3);
        v1 = 0;
        return 1;
    }
    v9 = a1->f0x29a_8;
    *(ptr_u *)local_20 = local_a0;
    *(ptr_u *)&local_20[8] = (void *)sub_143d5cb80;
    *(ptr_u *)&local_20[16] = (void *)sub_141b7b630;
    *(uint8_t *)local_a0 = v9 & 1;
    *(ptr_u *)&local_a0[8] = a1;
    *(uint32_u *)&local_a0[16] = 3;
    *(ptr_u *)&local_20[24] = (void *)sub_140004380;
    v10 = sub_141960e00(a1->f0x8_64, local_20, 1);
    return (uint8_t)v10 ^ 1;
}
