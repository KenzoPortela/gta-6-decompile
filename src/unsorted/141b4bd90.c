#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141b4bd90.h"
#include "unsorted/140014c60.h"
#include "unsorted/1416553b0.h"
#include "unsorted/144e3af50.h"
#include "unsorted/144fefc30.h"
#include "unsorted/14585f8f0.h"

uint64_t sub_141b4bd90(struct s_141b4bd90_0 *a1, void *a2)
{
    uint64_t v1, v4, v8;
    uint32_t v2, v3;
    void *v5, *v6, *v7;
    uint8_t v9;

    v1 = sub_141b4be60(a1, a2);
    if (a1->f0x10_8 == 1) {
        v2 = a1->f0xc_32;
        v3 = v2 & 0xf;
        v4 = (v3 << 7) + ((uint64_t)v3 << 3) + ((uint64_t)(v2 >> 4) * 2192 + a1->f0x0_64);
        v5 = (void *)(v4 + 48);
        *(uint64_u *)(v4 + 16) = *(uint64_u *)a2;
        *(uint64_u *)v5 = 0x800000000fffffff;
        *(uint64_u *)(v4 + 24) = 0;
        *(v256_u *)(v4 + 80) = v256(0, 0, 0, 0);
        v6 = (void *)(v4 + 135);
        *(uint8_t *)v6 = *(uint8_t *)v6 & 0x7f;
        *(uint128_u *)(v4 + 64) = 0;
        *(uint32_u *)(v4 + 130) = 0xffff;
        *(uint32_u *)(v4 + 112) = 0x80000000;
        *(uint8_t *)(v4 + 137) = 0;
        *(uint32_u *)(v4 + 32) = 0;
        v7 = (void *)(v4 + 134);
        *(uint8_t *)v7 = *(uint8_t *)v7 & 0xc8;
        *(uint64_u *)(v4 + 40) = 0;
        *(uint64_u *)(v4 + 56) = 0;
        sub_144e3af50(v4 + 52);
        v8 = (sub_144fefc30(v5) & 0xffffffffffff0000) | 0xffff;
        *(uint16_u *)(v4 + 138) = 0xffff;
        *(uint32_u *)(v4 + 140) = 0;
        *(uint8_t *)v7 = *(uint8_t *)v7 & 0x3f;
        *(uint16_u *)(v4 + 144) = 0xffff;
        v9 = (*(uint8_t *)v6 & 0x80) + 1;
        *(uint8_t *)v6 = v9;
        *(uint64_u *)(v4 + 120) = 0;
        v1 = (v8 & 0xffffffffffffff00) | v9;
    }
    return v1;
}

uint64_t sub_141b4be60(struct s_141b4be60_0 *a1, void *a2)
{
    uint32_t v1, v3, v7, v9, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25, v27,
        v28, v29;
    uint64_t v2, v4, v6;
    void *v5, *v10, *v26;
    uint8_t v8;
    uint128_t v11;

    for (;;) {
        v1 = *(uint32_u *)&g_147661228;
        if (v1 != 0) {
            v2 = *(uint64_u *)a2;
            v3 = v1 - 1;
            v4 = ((v2 >> 33) ^ v2) * 0xff51afd7ed558ccd;
            v5 = *(ptr_u *)&g_147661230;
            v6 = ((v4 >> 33) ^ v4) * 0xc4ceb9fe1a85ec53;
            v7 = (v6 >> 33) ^ v6;
            v8 = (uint8_t)v7 & 0x7f;
            v9 = (v7 >> 7) & v3;
            for (;;) {
                v10 = v5 + (uint64_t)v9 * 2192;
                v11 = *(uint128_t *)v10;
                v12 = movemask8x16(v_eq8x16(v11, v_shuffle8x16((uint128_t)v8, (uint128_t)v8, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v12 != 0) {
                    v13 = (uint16_t)v12;
                    for (;;) {
                        v14 = ctz32(v13);
                        if (*(uint64_u *)(v10 + ((v14 << 7) + ((uint64_t)v14 << 3)) + 16) == v2) {
                            v15 = v1 << 4;
                            v16 = v14 | (v9 << 4);
                            if (v16 != v15) {
                                v17 = v16;
                                do {
                                    if (!sub_overflow_s8(0, *(uint8_t *)(v5 + (uint64_t)(v17 >> 4) * 2192 + (v17 & 0xf)))) {
                                        v18 = v17;
                                        goto L_b21;
                                    }
                                    v19 = v17 + 1;
                                    v17 = v19;
                                } while (v15 != v17);
                                v18 = v15;
                            } else {
                                v18 = v15;
                            }
                        L_b21:
                            a1->f0x8_32 = v15;
                            a1->f0xc_32 = v18;
                            a1->f0x10_8 = 0;
                            a1->f0x0_64 = (uint64_t)v5;
                            return (uint64_t)v5;
                        }
                        v20 = (v13 - 1) & v13;
                        if (v20 == 0) break;
                        v13 = v20;
                    }
                }
                v21 = movemask8x16(v_select8x16(v11, v_neg8x16(v11), v11) & v_ne8x16(v11, 0));
                if (v21 != 0) break;
                v9 = (v9 + 1) & v3;
            }
            v22 = *(uint32_u *)&g_14766122c;
            if (v22 == v1 * 1392 / 100) {
                v23 = v22;
                goto continue_b12;
            }
            v24 = ctz32(v21);
            *(uint8_t *)(v10 + v24) = v8;
            *(uint32_u *)&g_14766122c = *(uint32_u *)&g_14766122c + 1;
            v25 = (v9 << 4) | v24;
            v26 = *(ptr_u *)&g_147661230;
            v27 = *(uint32_u *)&g_147661228 << 4;
            if (v25 == v27) {
                v28 = v25;
            } else {
                v28 = v25;
                for (;;) {
                    if (!sub_overflow_s8(0, *(uint8_t *)(v26 + (uint64_t)(v28 >> 4) * 2192 + (v28 & 0xf)))) break;
                    v29 = v28 + 1;
                    if (v27 == v29) {
                        v28 = v27;
                        break;
                    }
                    v28 = v29;
                }
            }
            a1->f0x0_64 = (uint64_t)v26;
            a1->f0x8_32 = v27;
            a1->f0xc_32 = v28;
            a1->f0x10_8 = 1;
            v5 = (void *)(uint64_t)v27;
            break;
        }
        v23 = 0;
    continue_b12:
        sub_14585f8f0(v23 << 1);
    }
    return (uint64_t)v5;
}
