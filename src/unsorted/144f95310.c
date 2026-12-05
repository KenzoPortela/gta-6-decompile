#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144f95310.h"
#include "unsorted/140004b40.h"
#include "unsorted/140006000.h"
#include "unsorted/1400f9df0.h"
#include "unsorted/14153c960.h"
#include "unsorted/144d9dab0.h"
#include "unsorted/144f955c0.h"

void sub_144f95310(struct s_144f95310_0 *a1, uint32_t a2, float a3)
{
    struct s_144f95310_32 *v1;
    void *v2, *v10, *v13;
    uint64_t v3, v4, v5, v6;
    uint32_t v7, v9, v11, v12, v15, v16, v17, v18, v19, v20, v22, v23, v24, v25, v26, v27, v28, v29, v30,
        v31;
    uint8_t v8;
    uint128_t v14, v21;

    if (a1->f0xe8_8 != 1) {
        return;
    }
    if (a1->f0xe9_8 == 1) {
        v1 = (struct s_144f95310_32 *)a1->f0x70_64;
        if ((uint8_t)sub_1400f9df0(a1->f0x68_64, v1->f0x0_64, v1->f0x30_32, 0x2deefadd, a2, a3) != 0) {
            return;
        }
    }
    v2 = (void *)a1 + 184;
    sub_140004b40(v2);
    v3 = a2;
    v4 = v3 + 0x2deefadd00000000;
    v5 = (v3 ^ 0x2deefadd16f77d6e) * 0xff51afd7ed558ccd;
    v6 = ((v5 >> 33) ^ v5) * 0xc4ceb9fe1a85ec53;
    v7 = (v6 >> 33) ^ v6;
    v8 = (uint8_t)v7 & 0x7f;
    for (;;) {
        v9 = a1->f0xa8_32;
        if (v9 != 0) {
            v10 = (void *)a1->f0xb0_64;
            v11 = v9 - 1;
            v12 = v11 & (v7 >> 7);
            for (;;) {
                v13 = v10 + (uint64_t)v12 * 400;
                v14 = *(uint128_t *)v13;
                v15 = movemask8x16(v_eq8x16(v14, v_shuffle8x16((uint128_t)v8, (uint128_t)v8, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v15 != 0) {
                    v16 = (uint16_t)v15;
                    do {
                        v17 = ctz32(v16);
                        if (*(uint64_u *)(v13 + 16 + (uint64_t)v17 * 24) != v4) goto continue_144f954d1;
                        v18 = v9 << 4;
                        v19 = v17 | (v12 << 4);
                        if (v19 == v18) {
                            v20 = v18;
                            v21 = (uint128_t)as_u32(a3);
                            *(uint128_u *)(v10 + (uint64_t)(v20 >> 4) * 400 + (uint64_t)(v20 & 0xf) * 24 + 24) = v_shuffle32x4(v21, v21, 0, 0, 0, 0);
                            sub_144d9dab0(v2); return;
                        }
                        v22 = v19;
                        do {
                            if (!sub_overflow_s8(0, *(uint8_t *)(v10 + (uint64_t)(v22 >> 4) * 400 + (v22 & 0xf)))) {
                                v20 = v22;
                                v21 = (uint128_t)as_u32(a3);
                                *(uint128_u *)(v10 + (uint64_t)(v20 >> 4) * 400 + (uint64_t)(v20 & 0xf) * 24 + 24) = v_shuffle32x4(v21, v21, 0, 0, 0, 0);
                                sub_144d9dab0(v2); return;
                            }
                            v23 = v22 + 1;
                            v22 = v23;
                        } while (v18 != v22);
                        v20 = v18;
                        v21 = (uint128_t)as_u32(a3);
                        *(uint128_u *)(v10 + (uint64_t)(v20 >> 4) * 400 + (uint64_t)(v20 & 0xf) * 24 + 24) = v_shuffle32x4(v21, v21, 0, 0, 0, 0);
                        sub_144d9dab0(v2); return;
                    continue_144f954d1:
                        v24 = (v16 - 1) & v16;
                        v16 = v24;
                    } while (v16 != 0);
                }
                v25 = movemask8x16(v_select8x16(v14, v_neg8x16(v14), v14) & v_ne8x16(v14, 0));
                if (v25 != 0) break;
                v12 = (v12 + 1) & v11;
            }
            v26 = a1->f0xac_32;
            if (v26 == v9 * 1392 / 100) {
                v27 = v26;
                goto continue_b23;
            }
            v28 = ctz32(v25);
            *(uint8_t *)(v13 + v28) = v8;
            a1->f0xac_32 = a1->f0xac_32 + 1;
            v29 = (v12 << 4) | v28;
            v10 = (void *)a1->f0xb0_64;
            v30 = a1->f0xa8_32 << 4;
            if (v29 == v30) {
                v20 = v29;
            } else {
                v20 = v29;
                for (;;) {
                    if (!sub_overflow_s8(0, *(uint8_t *)(v10 + (uint64_t)(v20 >> 4) * 400 + (v20 & 0xf)))) break;
                    v31 = v20 + 1;
                    if (v30 == v31) {
                        v20 = v30;
                        break;
                    }
                    v20 = v31;
                }
            }
            *(uint64_u *)(v10 + (uint64_t)(v20 >> 4) * 400 + (uint64_t)(v20 & 0xf) * 24 + 16) = v4;
            break;
        }
        v27 = 0;
    continue_b23:
        sub_144f955c0((void *)a1 + 168, v27 << 1);
    }
    v21 = (uint128_t)as_u32(a3);
    *(uint128_u *)(v10 + (uint64_t)(v20 >> 4) * 400 + (uint64_t)(v20 & 0xf) * 24 + 24) = v_shuffle32x4(v21, v21, 0, 0, 0, 0);
    sub_144d9dab0(v2); return;
}
