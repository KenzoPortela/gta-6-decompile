#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141aaba70.h"
#include "unsorted/140004b40.h"
#include "unsorted/1400554e0.h"
#include "unsorted/1400682f0.h"
#include "unsorted/1402669c0.h"
#include "unsorted/1414d8810.h"
#include "unsorted/1414e7040.h"
#include "unsorted/141921040.h"
#include "unsorted/14194cf40.h"
#include "unsorted/141d76fc0.h"
#include "unsorted/144d9dab0.h"
#include "unsorted/1457d1ec0.h"

int32_t sub_141aaba70(uint32_t a1)
{
    return sub_141aaba80(a1);
}

int32_t sub_141aaba80(uint32_t a1)
{
    uint32_t v1, v7, v8, v9, v11, v12, v13, v17, v18, v19, v20, v21, v22, v23, v24, v27, v28, v29, v30,
        v31, v32, v33, v34, v35, v41;
    struct s_141aaba80_32 *v2;
    struct s_1457d1ec0_0 *v3;
    int64_t v4;
    uint64_t v5, v6, v14, v15, v25, v26, v36, v40;
    uint8_t v10;
    uint128_t v16;
    v256_t v37, v38, v39;
    uint8_t local_a8[104];

    sub_140004b40(&g_1498c0e70);
    v1 = *(uint32_u *)&g_1498c0e68;
    *(uint32_u *)&g_1498c0e68 = v1 + 1;
    v2 = (struct s_141aaba80_32 *)sub_141d774b0(a1);
    if (v2 == NULL) {
        ((uint64_t (*)(FD_ANYARGS))sub_1402675a0)(&g_146c31f30, 4, __noarg, 1153, 0x9043916a, 51, a1, v1);
        v3 = (struct s_1457d1ec0_0 *)&g_146c31f30;
        v4 = 1;
        v5 = 1153;
        v6 = 0xd4506651;
    } else if (sub_141921040(v1) != 0) {
        ((uint64_t (*)(FD_ANYARGS))sub_1402675a0)(&g_146c31f30, 4, __noarg, 1157, 0x83f4bfa0, 51, a1, v1);
        v3 = (struct s_1457d1ec0_0 *)&g_146c31f30;
        v4 = 1;
        v5 = 1157;
        v6 = 0x74ab2bb0;
    } else if (*(uint32_u *)&g_1498b2c54 == *(uint32_u *)&g_1498b2c50 * 1392 / 100) {
        ((uint64_t (*)(FD_ANYARGS))sub_1402675a0)(&g_146c31f30, 4, __noarg, 1160, 0xe7331bd6, 51, a1, v1);
        v3 = (struct s_1457d1ec0_0 *)&g_146c31f30;
        v4 = 1;
        v5 = 1160;
        v6 = 0x175fa349;
    } else {
        *(uint32_u *)&local_a8[96] = 0;
        *(v256_u *)local_a8 = v256(0, 0, 0, 0);
        *(uint32_u *)&local_a8[32] = 0;
        *(uint128_u *)&local_a8[40] = 0;
        *(uint128_u *)&local_a8[52] = 0;
        *(uint128_u *)&local_a8[72] = 0;
        *(uint32_u *)&local_a8[88] = 0;
        if ((uint8_t)sub_1414e7040(local_a8, v1, (void *)v2 + 8, v2) != 0) {
            v7 = ((v1 >> 16) ^ v1) * 0x85ebca6b;
            v8 = ((v7 >> 13) ^ v7) * 0xc2b2ae35;
            v9 = (v8 >> 16) ^ v8;
            v10 = (uint8_t)v9 & 0x7f;
            v11 = *(uint32_u *)&g_1498b2c50;
            if (v11 == 0) {
                __trap("bp");
            }
            v12 = v9 >> 7;
            for (;;) {
                v13 = v12 & (v11 - 1);
                v14 = (uint64_t)v13 * 1808;
                v15 = v14 + (uint64_t)g_1498b2c60;
                v16 = *(uint128_t *)v15;
                v17 = movemask8x16(v_eq8x16(v16, v_shuffle8x16((uint128_t)v10, (uint128_t)v10, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v17 != 0) {
                    v18 = (uint16_t)v17;
                    for (;;) {
                        v19 = ctz32(v18);
                        if (*(uint32_u *)((void *)&g_1498b2c70 + v14 + (uint64_t)v19 * 112) == v1) {
                            v20 = v11 << 4;
                            v21 = v19 | (v13 << 4);
                            if (v21 == v20) {
                                v22 = v20;
                            } else {
                                v23 = v21;
                                do {
                                    if (!sub_overflow_s8(0, *(uint8_t *)(g_1498ada90 + (uint64_t)(v23 >> 4) * 1808 + (v23 & 0xf) + 0x51d0))) {
                                        v22 = v23;
                                        goto L_b35;
                                    }
                                    v24 = v23 + 1;
                                    v23 = v24;
                                } while (v20 != v23);
                                v22 = v20;
                            }
                        L_b35:
                            v25 = v22 >> 4;
                            v26 = v22 & 0xf;
                            goto break_b22;
                        }
                        v27 = (v18 - 1) & v18;
                        if (v27 == 0) break;
                        v18 = v27;
                    }
                }
                v28 = movemask8x16(v_select8x16(v16, v_neg8x16(v16), v16) & v_ne8x16(v16, 0));
                if (v28 == 0) goto continue_141aabbb8;
                v29 = *(uint32_u *)&g_1498b2c54;
                if (v29 == v11 * 1392 / 100) {
                    __trap("bp");
                }
                v30 = ctz32(v28);
                v31 = v11 << 4;
                v32 = (v13 << 4) | v30;
                *(uint8_t *)(v15 + v30) = v10;
                *(uint32_u *)&g_1498b2c54 = v29 + 1;
                if (v32 == v31) {
                    v33 = v31;
                } else {
                    v34 = v32;
                    do {
                        if (!sub_overflow_s8(0, *(uint8_t *)(g_1498ada90 + (uint64_t)(v34 >> 4) * 1808 + (v34 & 0xf) + 0x51d0))) {
                            v33 = v34;
                            goto L_b21;
                        }
                        v35 = v34 + 1;
                        v34 = v35;
                    } while (v31 != v34);
                    v33 = v31;
                }
            L_b21:
                v26 = v33 & 0xf;
                v25 = v33 >> 4;
                v36 = v26 * 112 + (v25 * 1808 + (uint64_t)g_1498ada90);
                *(uint32_u *)(v36 + 0x51e0) = v1;
                *(uint8_t *)(v36 + 0x51e8) = 0;
                *(uint128_u *)(v36 + 0x51f8) = 0;
                *(uint128_u *)(v36 + 0x51e9) = 0;
                *(uint32_u *)(v36 + 0x5208) = 0;
                *(uint32_u *)(v36 + 0x5248) = 0;
                *(uint128_t *)(v36 + 0x5210) = 0;
                *(uint128_u *)(v36 + 0x521c) = 0;
                *(uint128_t *)(v36 + 0x5230) = 0;
                *(uint32_u *)(v36 + 0x5240) = 0;
                break;
            continue_141aabbb8:
                v12 = v13 + 1;
            }
        break_b22:
            v37 = *(v256_u *)local_a8;
            v38 = *(v256_u *)&local_a8[32];
            v39 = *(v256_u *)&local_a8[64];
            v40 = v26 * 112 + (v25 * 1808 + (uint64_t)g_1498ada90);
            *(uint64_u *)(v40 + 0x5248) = *(uint64_u *)&local_a8[96];
            *(v256_u *)(v40 + 0x5228) = v39;
            *(v256_u *)(v40 + 0x5208) = v38;
            *(v256_u *)(v40 + 0x51e8) = v37;
            v41 = v1;
            sub_144d9dab0(&g_1498c0e70);
            return v41;
        }
        ((uint64_t (*)(FD_ANYARGS))sub_1402675a0)(&g_146c31f30, 4, __noarg, 1163, 0x53e18dd7, 819, a1, v1, v2->f0x30_16);
        v3 = (struct s_1457d1ec0_0 *)&g_146c31f30;
        v4 = 1;
        v5 = 1163;
        v6 = 0x5e5c0d81;
    }
    sub_1457d1ec0(v3, v4, v5, v6);
    v41 = 0;
    sub_144d9dab0(&g_1498c0e70);
    return v41;
}
