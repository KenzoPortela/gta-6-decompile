#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142a52320.h"
#include "unsorted/140007980.h"
#include "unsorted/142213c90.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144fc9930.h"
#include "unsorted/144fd8e70.h"

int32_t sub_142a52320(struct s_142a52320_0 *a1)
{
    uint64_t v1, v3, v4, v5, v6;
    uint32_t v2;
    uint64_t local_30;

    if (a1->f0x18_64 == 0) {
        v1 = a1->f0x0_64;
    } else {
        sub_142216b90(a1);
        v2 = a1->f0x8_32 * a1->f0xc_32;
        v3 = (uint64_t)v2 + 0xffff;
        if (v2 != 0) {
            v4 = 1;
            v5 = 0;
            do {
                if (*(uint16_u *)(a1->f0x18_64 + (v4 << 1)) != 0) {
                    sub_142216a60(a1->f0x0_64 + v5);
                }
                v5 = v5 + 0x10000;
                v4 = v4 + 1;
            } while ((uint64_t)((uint32_t)(v3 >> 16) > 1 ? (uint32_t)(v3 >> 16) : 1) << 16 != v5);
        }
        sub_142216b60();
        sub_1422163c0(a1->f0x0_64, (uint32_t)v3 & 0xffff0000);
        v1 = a1->f0x18_64;
    }
    sub_144fc9930(&local_30, 5);
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    sub_144fd9d80(local_30);
    a1->f0x18_64 = 0;
    v6 = a1->f0x28_64;
    sub_144fc9930(&local_30, 5);
    if (v6 != 0) {
        sub_144d9c130(v6);
    }
    sub_144fd9d80(local_30);
    a1->f0x28_64 = 0;
    a1->f0x10_32 = 0;
    a1->f0x0_64 = 0;
    return 0;
}
