#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1420608d0.h"
#include "unsorted/14001cc30.h"
#include "unsorted/1400f3720.h"
#include "unsorted/14086c3a0.h"
#include "unsorted/145289d30.h"

int8_t sub_1420608d0(int16_t a1)
{
    struct s_1420608d0_32 *v1;
    uint32_t v2, v3, v4, v5, v6, v9, v10, v13, v14, v15, v16, v18, v20, v21, v22, v28, v30;
    void *v7, *v11, *v19, *v27;
    uint128_t v8, v12;
    struct s_1420608d0_34 *v17;
    uint64_t v23, v24, v25, v26;
    uint8_t v29;

    v1 = (struct s_1420608d0_32 *)sub_145289d30((uint32_t)a1);
    if (v1 == NULL) {
        return 0;
    }
    v2 = v1->f0x20_32;
    if (v2 == 0) {
        return 0;
    }
    v3 = *(uint32_u *)(*(uint64_u *)&g_146cad4f8 + 104);
    v4 = ((v3 >> 16) ^ v3) * 0x85ebca6b;
    v5 = ((v4 >> 13) ^ v4) * 0xc2b2ae35;
    v6 = (v5 >> 16) ^ v5;
    v7 = (void *)v1->f0x28_64;
    v8 = (uint8_t)v6 & 0x7f;
    v9 = v6 >> 7;
    for (;;) {
        v10 = v9 & (v2 - 1);
        v11 = v7 + (uint64_t)v10 * 144;
        v12 = *(uint128_t *)v11;
        v13 = movemask8x16(v_eq8x16(v12, v_shuffle8x16(v8, v8, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v13 != 0) {
            v14 = (uint16_t)v13;
            do {
                v15 = ctz32(v14);
                if (*(uint32_u *)(v11 + ((uint64_t)v15 << 3) + 16) != v3) goto continue_14206096f;
                v16 = (v10 << 4) | v15;
                if (v16 == -1) {
                    return 0;
                }
                v17 = *(ptr_u *)(v1->f0x18_64 + ((uint64_t)*(uint32_u *)(v7 + (uint64_t)(v16 >> 4) * 144 + ((uint64_t)(v15 & 0xf) << 3) + 20) << 3));
                if (v17 == NULL) {
                    return 0;
                }
                v18 = v17->f0x10_32;
                v19 = (void *)v17->f0x18_64;
                v20 = v18 << 4;
                if (v20 == 0) {
                    v21 = 0;
                } else {
                    v21 = 0;
                    for (;;) {
                        if (!sub_overflow_s8(0, *(uint8_t *)(v19 + (uint64_t)(v21 >> 4) * 1808 + (v21 & 0xf)))) break;
                        v22 = v21 + 1;
                        if (v20 == v22) {
                            v21 = v20;
                            break;
                        }
                        v21 = v22;
                    }
                }
                v23 = (uint64_t)(v18 & 0xfffffff) * 1808;
                v24 = (uint64_t)(v21 >> 4) * 1808;
                v25 = v24 + (v21 & 0xf) * 112;
                if (v25 == v23) {
                    return 0;
                }
                v26 = v25 + 16;
                do {
                    v27 = v19 + v26;
                    if (*(uint8_t *)(v27 + 100) == 0) {
                        v28 = *(uint32_u *)(v27 + 16);
                        v29 = 1;
                        if (v28 == 7 || v28 == 10) {
                            return v29;
                        }
                    }
                    if (v21 == v20) {
                        v24 = v20;
                        goto continue_b27;
                    }
                    v24 = v21 + 1;
                    for (;;) {
                        if ((uint32_t)v24 >= v20) {
                            if ((uint32_t)v24 == v20) {
                                v24 = v20;
                                break;
                            }
                        } else if (!sub_overflow_s8(0, *(uint8_t *)(v19 + (uint64_t)((uint32_t)v24 >> 4) * 1808 + ((uint32_t)v24 & 0xf)))) break;
                        v24 = (uint32_t)v24 + 1;
                    }
                continue_b27:
                    v26 = (uint64_t)((uint32_t)v24 >> 4) * 1808 + ((uint32_t)v24 & 0xf) * 112 + 16;
                    v21 = v24;
                } while (v26 != v23 + 16);
                return 0;
            continue_14206096f:
                v30 = (v14 - 1) & v14;
                v14 = v30;
            } while (v14 != 0);
        }
        if (movemask8x16(v_select8x16(v12, v_neg8x16(v12), v12) & v_ne8x16(v12, 0)) != 0) break;
        v9 = v10 + 1;
    }
    return 0;
}
