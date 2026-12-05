#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141ffa7e0.h"
#include "unsorted/140003fc0.h"
#include "unsorted/14000ae60.h"
#include "unsorted/1400bf270.h"
#include "unsorted/14040cd10.h"
#include "unsorted/1404a4970.h"
#include "unsorted/140fbb100.h"
#include "unsorted/144f924c0.h"
#include "unsorted/145118ec0.h"

void sub_141ffa7e0(struct s_141ffa7e0_0 *a1)
{
    struct s_141ffa7e0_32 *v1;
    float v2;
    void *v3, *v22, *v26;
    uint32_t v4, v5, v6, v11, v12, v14, v17, v18, v19, v20, v21, v24, v25, v28, v29, v30, v31, v32;
    uint64_t v7, v8, v9, v10, v13, v15, v33;
    uint8_t v16;
    uint128_t v23, v27;
    uint32_t local_64;
    uint8_t local_60[17];

    if ((uint8_t)sub_1400bf3f0() == 0) {
        return;
    }
    if ((uint8_t)sub_14040cd10(2) == 0) {
        return;
    }
    v1 = (struct s_141ffa7e0_32 *)sub_14511b7d0(*(uint32_u *)&g_14a1e8a6c);
    if (v1 == NULL) {
        return;
    }
    v2 = *(float_u *)(sub_144f93d60(v1->f0x24_32, v1->f0x28_64, 191) + 328);
    if (0.0f >= v2) {
        return;
    }
    v3 = (void *)a1->f0x8_64;
    v4 = a1->f0x0_32 << 4;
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
            v10 = (uint64_t)v3 + v9 + 4;
            *(float_u *)v10 = f32_fma(v2, -0.005f, 1.0f) * *(float_u *)v10;
            if (v5 == v4) {
                v11 = v4;
                goto continue_b17;
            }
            v11 = v5 + 1;
            for (;;) {
                if (v11 >= v4) {
                    if (v11 == v4) {
                        v11 = v4;
                        break;
                    }
                } else if (!sub_overflow_s8(0, *(uint8_t *)(v3 + (uint64_t)(v11 >> 4) * 144 + (v11 & 0xf)))) break;
                v11 = v11 + 1;
            }
        continue_b17:
            v9 = (uint64_t)(v11 >> 4) * 144 + ((uint64_t)(v11 & 0xf) << 3) + 16;
            v5 = v11;
        } while (v9 != v7 + 16);
    }
    v12 = *(uint32_u *)&g_14a1e8a84;
    if (v12 == 0) {
        return;
    }
    v13 = 0;
    v14 = v12;
    do {
        v15 = *(uint64_u *)&g_14a1e8a88 + v13 * 24;
        v16 = *(uint8_t *)(v15 + 16);
        if (v16 == 0) goto continue_b28;
        v17 = *(uint32_u *)v15;
        v18 = a1->f0x0_32;
        if (v18 != 0) {
            v19 = ((v17 >> 16) ^ v17) * 0x85ebca6b;
            v20 = ((v19 >> 13) ^ v19) * 0xc2b2ae35;
            v21 = (v20 >> 16) ^ v20;
            v22 = (void *)a1->f0x8_64;
            v23 = (uint8_t)v21 & 0x7f;
            v24 = v21 >> 7;
            for (;;) {
                v25 = v24 & (v18 - 1);
                v26 = v22 + (uint64_t)v25 * 144;
                v27 = *(uint128_t *)v26;
                v28 = movemask8x16(v_eq8x16(v27, v_shuffle8x16(v23, v23, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v28 != 0) {
                    v29 = (uint16_t)v28;
                    for (;;) {
                        v30 = ctz32(v29);
                        if (*(uint32_u *)(v26 + ((uint64_t)v30 << 3) + 16) == v17) {
                            if ((v30 | (v25 << 4)) == -1) goto break_b25;
                            goto continue_b28;
                        }
                        v31 = (v29 - 1) & v29;
                        if (v31 == 0) break;
                        v29 = v31;
                    }
                }
                if (movemask8x16(v_select8x16(v27, v_neg8x16(v27), v27) & v_ne8x16(v27, 0)) != 0) break;
                v24 = v25 + 1;
            }
        }
    break_b25:
        local_64 = v17;
        sub_140fbb100(a1, local_60, &local_64);
        if (*(uint8_t *)&local_60[16] == 1) {
            v32 = *(uint32_u *)&local_60[12];
            v33 = (uint64_t)(v32 >> 4) * 144 + *(uint64_u *)local_60 + ((uint64_t)(v32 & 0xf) << 3);
            *(uint32_u *)(v33 + 16) = v17;
            *(float_u *)(v33 + 20) = v2 * 5e-5f * (float)(int32_t)(uint32_t)v16;
        }
        v14 = *(uint32_u *)&g_14a1e8a84;
    continue_b28:
        v13 = v13 + 1;
    } while (v13 < v14);
    return;
}
