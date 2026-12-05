#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1420cb510.h"
#include "unsorted/14001ae10.h"
#include "unsorted/14019c160.h"
#include "unsorted/144df0170.h"
#include "unsorted/144df2420.h"
#include "unsorted/144e23490.h"

void sub_1420cb510(struct s_1420cb510_0 *a1, struct s_1420cb510_1 *a2)
{
    struct s_144e030b0_0 *v1;
    uint64_t v2, v7, v8, v9, v14, v16;
    void *v3, *v10;
    uint32_t v4, v5, v6, v11, v12;
    struct s_144e030b0_0 *v13;
    struct s_144e030b0_0 *v15;
    uint8_t local_c8[12];
    uint8_t local_b8[28];
    uint128_t local_98;
    uint8_t local_80[12];
    uint8_t local_70[12];
    uint128_t local_58;

    *(uint64_u *)local_b8 = 0;
    *(uint32_u *)&local_b8[8] = 0xffffffff;
    *(uint64_u *)&local_b8[16] = 0;
    *(uint64_u *)local_80 = 0;
    *(uint32_u *)&local_b8[24] = 0xffffffff;
    *(uint32_u *)&local_80[8] = 0xffffffff;
    sub_14019c3e0(local_80, local_b8, a2);
    VCALL(a2, 3)(a2, local_70, 0);
    sub_144e23490(*(uint64_u *)local_70, *(uint32_u *)&local_70[8], (void *)a1 + 2832);
    v1 = *(ptr_u *)local_80;
    if (v1 != NULL) {
        v2 = *(uint32_u *)&local_80[8];
        local_58 = *(uint128_t *)((void *)a1 + 2896);
        sub_144e030b0(v1, v2, &local_58);
    }
    v3 = (void *)a1->f0x9c0_64;
    v4 = a1->f0x9b0_32 << 4;
    if (v4 == 0) {
        v5 = 0;
    } else {
        v5 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(v3 + (uint64_t)(v5 >> 4) * 144 + (v5 & 0xf)))) break;
            v6 = v5 + 1;
            if (v4 == v6) {
                v5 = v4;
                break;
            }
            v5 = v6;
        }
    }
    v7 = (uint64_t)v4 * 9;
    v8 = (uint64_t)(v5 >> 4) * 144 + ((uint64_t)(v5 & 0xf) << 3);
    if (v8 != v7) {
        v9 = v8 + 16;
        do {
            v10 = v3 + v9;
            v11 = *(uint8_t *)(v10 + 5);
            *(uint64_u *)local_c8 = ((uint32_t)*(uint8_t *)(v10 + 4) << 5) + a1->f0x10_64;
            *(uint32_u *)&local_c8[8] = v11;
            VCALL(a2, 9)(a2, local_70, *(uint8_t *)v10);
            sub_144df0570(local_70, local_c8);
            if (v5 == v4) {
                v12 = v4;
                goto continue_b14;
            }
            v12 = v5 + 1;
            for (;;) {
                if (v12 >= v4) {
                    if (v12 == v4) {
                        v12 = v4;
                        break;
                    }
                } else if (!sub_overflow_s8(0, *(uint8_t *)(v3 + (uint64_t)(v12 >> 4) * 144 + (v12 & 0xf)))) break;
                v12 = v12 + 1;
            }
        continue_b14:
            v9 = (uint64_t)(v12 >> 4) * 144 + ((uint64_t)(v12 & 0xf) << 3) + 16;
            v5 = v12;
        } while (v9 != v7 + 16);
    }
    sub_144df0920(a1, a2, 1);
    v13 = *(ptr_u *)local_b8;
    if (v13 != NULL) {
        v14 = *(uint32_u *)&local_b8[8];
        local_98 = *(uint128_t *)((void *)a1 + 2864);
        sub_144e030b0(v13, v14, &local_98);
    }
    v15 = *(ptr_u *)&local_b8[16];
    if (v15 != NULL) {
        v16 = *(uint32_u *)&local_b8[24];
        local_98 = *(uint128_t *)((void *)a1 + 2880);
        sub_144e030b0(v15, v16, &local_98);
    }
    return;
}
