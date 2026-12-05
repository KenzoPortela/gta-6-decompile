#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1454ba5c0.h"
#include "unsorted/140004380.h"
#include "unsorted/1400548c0.h"
#include "unsorted/14005b600.h"
#include "unsorted/1400bc5a0.h"
#include "unsorted/1401167b0.h"
#include "unsorted/14069c4e0.h"
#include "unsorted/1407dddc0.h"
#include "unsorted/144a68fc0.h"
#include "unsorted/144fe7070.h"
#include "unsorted/145560970.h"

void sub_1454ba5c0(void)
{
    uint32_t v1, v2, v4, v5, v6, v7, v8, v10;
    int32_t v3;
    struct s_1454ba5c0_34 *v9;
    struct s_145560970_0 *v11;
    uint8_t local_ac[8];
    uint8_t local_a4[4];
    uint8_t local_a0[32];
    uint8_t local_80[40];

    if ((uint8_t)sub_144fe7070() == 0) {
        return;
    }
    v1 = f32_to_i64_trunc(f32_round_ceil((float)(int64_t)(uint64_t)(*(uint32_u *)(*(uint64_u *)&g_14a04ec10 + 16) + *(uint32_u *)(*(uint64_u *)&g_14a4b9c48 + 16)) * 0.0625f));
    v2 = 0;
    v3 = 0;
    v4 = 0;
    do {
        v5 = 0;
        for (;;) {
            if ((v2 > 441 ? v2 : 441) == (uint32_t)v3) {
                v3 = 441;
                break;
            }
            v6 = ((uint32_t)(uint16_t)v3 * 0x8619) >> 16;
            v7 = (uint32_t)(uint16_t)(((uint32_t)(uint16_t)(v3 - v6) >> 1) + v6) >> 4;
            v8 = v3 + 1;
            v9 = *(ptr_u *)(g_14a04ec30 + (uint64_t)v7 * 672 + ((uint32_t)(uint16_t)(v3 - (uint32_t)(v7 + ((uint64_t)(v7 * 5) << 2))) << 5));
            v10 = v5 + v9->f0x4_32 + v9->f0x20c_32;
            if (v10 >= (v1 > 25 ? v1 : 25)) {
                v3 = v8;
                break;
            }
            v3 = v8;
            v5 = v10;
        }
        v11 = *(ptr_u *)&g_14a210cb0;
        *(uint32_u *)local_ac = v2;
        *(uint64_u *)local_80 = 0;
        *(uint32_u *)&local_80[24] = 4;
        *(uint64_u *)&local_80[32] = 0;
        *(uint32_u *)&local_ac[4] = v3;
        *(uint64_u *)&local_80[8] = 12;
        *(uint64_u *)&local_80[16] = 0x400000005;
        *(ptr_u *)local_a0 = local_ac;
        *(ptr_u *)&local_a0[8] = (void *)sub_144a70880;
        *(ptr_u *)&local_a0[16] = (void *)sub_1401167b0;
        *(ptr_u *)&local_a0[24] = (void *)sub_140004380;
        sub_1400548c0(v11, local_a4, local_a0, local_80);
        if (v3 > 440) {
            return;
        }
        v2 = v3;
        v4 = v4 + 1;
    } while (v4 != 16);
    return;
}
