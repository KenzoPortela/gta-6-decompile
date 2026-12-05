#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141f71080.h"
#include "unsorted/140001000.h"
#include "unsorted/140358c00.h"
#include "unsorted/1450caf90.h"
#include "unsorted/1452e25d0.h"

uint64_t sub_141f71080(struct s_141f71080_0 *a1)
{
    uint32_t v1, v3;
    struct s_1450caf90_0 *v2;
    uint64_t v4, v6;
    struct s_141f71080_32 *v5;
    uint128_t v7, v8, v9;
    struct s_1452e2b10_0 *v10;
    uint8_t local_288[8];
    uint8_t local_278[530];
    uint8_t local_60[60];

    *(uint64_u *)local_288 = 16;
    v1 = a1->f0x4_32;
    if (v1 != 0) {
        if (v1 >= 17) {
            *(uint32_u *)local_288 = v1;
        }
        memcpy(local_278, (void *)a1 + 16, (uint64_t)v1 << 5);
        *(uint32_u *)&local_288[4] = v1;
    }
    *(uint128_t *)&local_278[512] = *(uint128_t *)((void *)a1 + 528);
    v2 = (struct s_1450caf90_0 *)a1->f0x228_64;
    *(ptr_u *)local_60 = v2;
    if (v2 != NULL) {
        *(uint16_u *)&local_278[528] = (uint16_t)sub_1450caf90(v2, local_60);
    }
    *(uint64_u *)&local_60[40] = a1->f0x250_64;
    *(v256_u *)&local_60[8] = *(v256_u *)((void *)a1 + 560);
    v3 = a1->f0x260_32;
    *(uint32_u *)&local_60[56] = v3;
    v4 = *(uint64_u *)&local_278[520];
    v5 = (struct s_141f71080_32 *)&g_14aac40b0;
    v6 = 0xa400;
    for (;;) {
        if (v5->f0x238_64 != v4) goto continue_b5;
        if (v3 - v5->f0x8_32 >= (uint32_t)f32_to_i64_trunc(*(float_u *)(g_147591760 + ((uint64_t)*(uint8_t *)&g_14759176c << 2)))) goto continue_b5;
        v7 = v_fsub32x4(*(uint128_t *)((void *)v5 + 592), *(uint128_u *)&local_60[8]);
        v8 = v_shuffle32x4(v_fmul32x4(v7, v7), 0, 0, 1, 2, 7);
        v9 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
        if (*(float_u *)(g_147591770 + ((uint64_t)*(uint8_t *)&g_14759177c << 2)) > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7)))) break;
    continue_b5:
        if (v6 == 656) {
            v5 = NULL;
            break;
        }
        v5 = (void *)v5 + 656;
        v6 = v6 - 656;
    }
    v10 = *(ptr_u *)local_60;
    if (v10 != NULL) {
        sub_1452e2b10(v10, *(uint16_u *)&local_278[528]);
    }
    return (uint64_t)v5;
}
