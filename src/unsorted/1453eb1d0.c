#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1453eb1d0.h"
#include "unsorted/140001000.h"
#include "unsorted/14044f620.h"
#include "unsorted/1404e32c0.h"
#include "unsorted/14080e1b0.h"
#include "unsorted/14080e1c0.h"
#include "unsorted/14080e1d0.h"
#include "unsorted/14080e220.h"
#include "unsorted/144d9a260.h"
#include "unsorted/1451d2260.h"
#include "unsorted/1455db8cc.h"

int32_t sub_1453eb1d0(struct class_1465a0740 *a1, struct s_1453eb1d0_1 *a2, uint16_t a3)
{
    struct s_1453eb1d0_1 *rsi;
    uint64_t v1, v7, v8, v11;
    uint128_t v2, v3;
    void *v4, *v6, *v9, *v10, *v12;
    uint16_t v5;
    uint8_t local_40[12];

    a1->f0x90_32 = 0;
    if (a3 > 5) {
        return 0;
    }
    switch ((uint64_t)a3) {
    case 0:
        sub_14080e220(a1, a2);
        return 0;
    case 1:
        if (a1->f0xb0_16 != 1) {
            sub_1451d2260(a1->f0x8_64, local_40, 4);
            v1 = *(int32_u *)local_40;
        } else {
            sub_1451d2260(a1->f0x8_64, local_40, 8);
            v1 = *(uint64_u *)local_40;
        }
        sub_14080e1b0(a2, "value", v1, 0);
        return ((uint64_t)a2 & 0xffffffffffffff00) | 1;
    case 2:
        sub_14080e1d0(a2, "value", 1, 0);
        return ((uint64_t)rsi & 0xffffffffffffff00) | 1;
    case 3:
        sub_14080e1d0(a2, "value", 0, 0);
        a2 = rsi;
        return ((uint64_t)a2 & 0xffffffffffffff00) | 1;
    case 4:
        if (a1->f0xb0_16 != 1) {
            ((int32_t (*)(FD_ANYARGS))sub_1451d2260)(a1->f0x8_64, local_40, 4,   &v2);
            v3 = insert128(v2, as_u64((double)*(float_u *)local_40), 0, 64);
        } else {
            sub_1451d2260(a1->f0x8_64, local_40, 8);
            v3 = *(uint64_u *)local_40;
        }
        v4 = (void *)"value";
        break;
    case 5:
        sub_1451d2260(a1->f0x8_64, local_40, 12);
        if (a2->f0x12_16 <= 2) {
            v5 = a2->f0x10_16;
            v6 = (void *)a2->f0x8_64;
            v7 = sub_144d9c140(8, 72);
            if (v5 != 0) {
                v8 = 0;
                do {
                    v9 = (void *)(v7 + v8);
                    if (v9 == NULL) goto continue_b30;
                    v10 = v6 + v8;
                    *(uint8_t *)(v9 + 16) = *(uint8_t *)(v10 + 16);
                    *(uint128_u *)v9 = *(uint128_u *)v10;
                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                        sub_1455db994();
                    }
                    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
                        *(uint8_t *)(v9 + 17) = 0;
                    }
                    *(uint8_t *)(v9 + 17) = *(uint8_t *)(v10 + 17);
                continue_b30:
                    v8 = v8 + 24;
                } while (((uint64_t)v5 << 3) + ((uint64_t)v5 << 4) != v8);
                if (v5 == 3) goto L_b19;
            }
            if (v7 != 0) {
                v11 = (uint64_t)((uint32_t)v5 << 3) * 3;
                do {
                    v12 = (void *)(v7 + v11);
                    *(uint128_u *)v12 = 0;
                    *(uint16_u *)(v12 + 16) = 0;
                    v11 = v11 + 24;
                } while (v11 != 72);
            }
        L_b19:
            if (v6 != NULL) {
                sub_144d9c130(v6);
            }
            a2->f0x12_16 = 3;
            a2->f0x8_64 = v7;
        }
        sub_14080e1c0(a2, &g_146778eee, insert128(__clobbered_xmm1, as_u64((double)*(float_u *)local_40), 0, 64), 0);
        sub_14080e1c0(a2, &g_1467789e4, insert128(__clobbered_xmm1, as_u64((double)*(float_u *)&local_40[4]), 0, 64), 0);
        v4 = (void *)&g_1467783f3;
        v3 = insert128(__clobbered_xmm1, as_u64((double)*(float_u *)&local_40[8]), 0, 64);
        break;
    default:
        __unreachable();
    }
    sub_14080e1c0(a2, v4, v3, 0);
    return ((uint64_t)a2 & 0xffffffffffffff00) | 1;
}
