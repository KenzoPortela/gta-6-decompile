#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141f85db0.h"
#include "unsorted/140004b40.h"
#include "unsorted/141a91180.h"
#include "unsorted/142549590.h"
#include "unsorted/144d9dab0.h"

int32_t sub_141f85db0(uint32_t a1)
{
    uint64_t v1, v5, v29;
    uint32_t v2, v4, v8, v9, v12, v13, v14, v15, v16, v17, v19, v20, v23, v24, v25, v26, v27, v28, v30,
        v31, v32, v33, v34, v35, v37, v38, v39;
    uint8_t v3;
    uint128_t v6, v11, v22;
    void *v7, *v10, *v18, *v21, *v36;

    v1 = a1;
    sub_140004b40(&g_1476454e0);
    v2 = *(uint32_u *)&g_147645690;
    v3 = (uint8_t)a1 & 0x7f;
    v4 = a1 >> 7;
    if (v2 == 0) {
        v5 = v2;
        v6 = v_shuffle8x16((uint128_t)v3, (uint128_t)v3, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0);
    } else {
        v7 = *(ptr_u *)&g_1476456a0;
        v6 = v_shuffle8x16((uint128_t)v3, (uint128_t)v3, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0);
        v8 = v4;
        for (;;) {
            v9 = v8 & (v2 - 1);
            v10 = v7 + (uint64_t)v9 * 80;
            v11 = *(uint128_t *)v10;
            v12 = movemask8x16(v_eq8x16(v11, v6));
            if (v12 != 0) {
                v13 = (uint16_t)v12;
                do {
                    v14 = ctz32(v13);
                    v15 = *(uint32_u *)(v10 + ((uint64_t)v14 << 2) + 16);
                    if (v15 == 0 || v15 != a1) goto continue_141f85e5f;
                    if ((v14 | (v9 << 4)) == -1) {
                        v5 = v2;
                        goto break_b11;
                    }
                    v16 = 0;
                    sub_144d9dab0(&g_1476454e0);
                    return v16;
                continue_141f85e5f:
                    v17 = (v13 - 1) & v13;
                    v13 = v17;
                } while (v13 != 0);
            }
            if (movemask8x16(v_select8x16(v11, v_neg8x16(v11), v11) & v_ne8x16(v11, 0)) != 0) {
                v5 = v2;
                break;
            }
            v8 = v9 + 1;
        }
    }
    for (;;) {
    break_b11:
        if ((uint32_t)v5 != 0) {
            v18 = *(ptr_u *)&g_1476456a0;
            v19 = v5 - 1;
            v20 = v4 & v19;
            for (;;) {
                v21 = v18 + (uint64_t)v20 * 80;
                v22 = *(uint128_t *)v21;
                v23 = movemask8x16(v_eq8x16(v22, v6));
                if (v23 != 0) {
                    v24 = (uint16_t)v23;
                    for (;;) {
                        v25 = ctz32(v24);
                        v26 = *(uint32_u *)(v21 + ((uint64_t)v25 << 2) + 16);
                        if (((v26 == a1) & (v26 != 0)) == 1) {
                            v27 = (uint32_t)v5 << 4;
                            v16 = (v1 & 0xffffffffffffff00) | 1;
                            v28 = v25 | (v20 << 4);
                            if (v28 == v27) {
                                sub_144d9dab0(&g_1476454e0);
                                return v16;
                            }
                            v29 = v28;
                            for (;;) {
                                if (!sub_overflow_s8(0, *(uint8_t *)(v18 + (uint64_t)((uint32_t)v29 >> 4) * 80 + ((uint32_t)v29 & 0xf)))) {
                                    sub_144d9dab0(&g_1476454e0);
                                    return v16;
                                }
                                if (v27 - 1 != (uint32_t)v29) {
                                    v29 = (uint32_t)(v29 + 1);
                                } else {
                                    break;
                                }
                            }
                            sub_144d9dab0(&g_1476454e0);
                            return v16;
                        }
                        v30 = (v24 - 1) & v24;
                        if (v30 == 0) break;
                        v24 = v30;
                    }
                }
                v31 = movemask8x16(v_select8x16(v22, v_neg8x16(v22), v22) & v_ne8x16(v22, 0));
                if (v31 != 0) break;
                v20 = (v20 + 1) & v19;
            }
            v32 = *(uint32_u *)&g_147645694;
            if (v32 == (uint32_t)v5 * 1392 / 100) {
                v33 = v32;
                goto continue_b26;
            }
            v34 = ctz32(v31);
            *(uint8_t *)(v21 + v34) = v3;
            *(uint32_u *)&g_147645694 = *(uint32_u *)&g_147645694 + 1;
            v35 = (v20 << 4) | v34;
            v36 = *(ptr_u *)&g_1476456a0;
            v37 = *(uint32_u *)&g_147645690 << 4;
            if (v35 == v37) {
                v38 = v35;
            } else {
                v38 = v35;
                for (;;) {
                    if (!sub_overflow_s8(0, *(uint8_t *)(v36 + (uint64_t)(v38 >> 4) * 80 + (v38 & 0xf)))) break;
                    v39 = v38 + 1;
                    if (v37 == v39) {
                        v38 = v37;
                        break;
                    }
                    v38 = v39;
                }
            }
            *(uint32_u *)(v36 + (uint64_t)(v38 >> 4) * 80 + ((uint64_t)(v38 & 0xf) << 2) + 16) = a1;
            v16 = (v1 & 0xffffffffffffff00) | 1;
            sub_144d9dab0(&g_1476454e0);
            return v16;
        }
        v33 = 0;
    continue_b26:
        sub_142549590(v33 << 1);
        v5 = *(uint32_u *)&g_147645690;
    }
}
