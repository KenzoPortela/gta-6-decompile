#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14403a140.h"
#include "unsorted/14014bac0.h"
#include "unsorted/1406feaa0.h"
#include "unsorted/1453896f0.h"

void sub_14403a140(struct s_14403a140_0 *a1, uint64_t a2, void *a3, struct s_14403a140_3 *a4)
{
    uint32_t v1, v2, v3;
    uint128_t local_58;

    if (*(uint32_u *)a4->f0x8_64 + 0xfcc00000 <= 0x4115) {
        v1 = a1->f0x8_32;
        local_58 = v_fmul32x4(v_sitof32x4(v_zext8to32x4((uint32_t)insert128(insert128(insert128((uint128_t)(v1 >> 16), (uint8_t)(v1 >> 8), 8, 8), (uint8_t)v1, 16, 8), (uint8_t)(v1 >> 24), 24, 8))), u128(0x3b8080813b808081, 0x3b8080813b808081));
        sub_145392750(a3, a4, 13, &local_58, 4, 0, 0);
        v2 = a1->f0xc_32;
        local_58 = v_fmul32x4(v_sitof32x4(v_zext8to32x4((uint32_t)insert128(insert128(insert128((uint128_t)(v2 >> 16), (uint8_t)(v2 >> 8), 8, 8), (uint8_t)v2, 16, 8), (uint8_t)(v2 >> 24), 24, 8))), u128(0x3b8080813b808081, 0x3b8080813b808081));
        sub_145392750(a3, a4, 1, &local_58, 4, 0, 0);
        v3 = a1->f0x10_32;
        local_58 = v_fmul32x4(v_sitof32x4(v_zext8to32x4((uint32_t)insert128(insert128(insert128((uint128_t)(v3 >> 16), (uint8_t)(v3 >> 8), 8, 8), (uint8_t)v3, 16, 8), (uint8_t)(v3 >> 24), 24, 8))), u128(0x3b8080813b808081, 0x3b8080813b808081));
        sub_145392750(a3, a4, 12, &local_58, 4, 0, 0);
        sub_145392750(a3, a4, 28, (void *)a1 + 20, 1, 0, 0);
    }
    return;
}
