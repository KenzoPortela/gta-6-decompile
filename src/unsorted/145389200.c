#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145389200.h"
#include "unsorted/1401807d0.h"
#include "unsorted/1404dfad0.h"
#include "unsorted/1406fd720.h"
#include "unsorted/1406fd8c0.h"
#include "unsorted/1409ab5e0.h"
#include "unsorted/1423642a0.h"
#include "unsorted/145037e50.h"
#include "unsorted/145389470.h"

int32_t sub_145389200(void *a1)
{
    uint64_t rsi;
    uint32_t v1, v2, v3, v4, v5, v6, v8, v9, v12, v13, v14, v15, v19, v20, v22, v24, v25, v28, v29, v30,
        v31, v32, v34, v38, v39;
    uint128_t v7, v11, v23, v27;
    uint64_t v10, v16, v26, v36, v37;
    bool v17, v21;
    void *v18;
    struct s_145389200_32 *v33;
    struct s_145037e50_0 *v35;

    sub_1406fd720();
    v1 = *(uint32_u *)g_14750ced0;
    v2 = (rsi & 0xffffffffffffff00) | 1;
    if (v1 == 0) {
        sub_1406fd8c0();
        return v2;
    }
    v3 = (uint32_t)*(uint16_u *)a1 & 0x3fff;
    v4 = v3 * 0x85ebca6b;
    v5 = ((v4 >> 13) ^ v4) * 0xc2b2ae35;
    v6 = (v5 >> 16) ^ v5;
    v7 = (uint8_t)v6 & 0x7f;
    v8 = v6 >> 7;
    for (;;) {
        v9 = v8 & (v1 - 1);
        v10 = (uint64_t)v9 * 400;
        v11 = *(uint128_t *)(g_14750cee0 + v10);
        v12 = movemask8x16(v_eq8x16(v11, v_shuffle8x16(v7, v7, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v12 != 0) {
            v13 = (uint16_t)v12;
            do {
                v14 = ctz32(v13);
                if (*(uint16_u *)((void *)&g_14750cef0 + v10 + (uint64_t)v14 * 24) != (uint16_t)v3) goto continue_14538944f;
                v15 = (v9 << 4) | v14;
                v16 = (uint64_t)(v15 >> 4) * 400 + (uint64_t)g_14750ced0 + (uint64_t)(v14 & 0xf) * 24;
                v17 = v15 == -1;
                v18 = (void *)(v17 ? 0 : (v17 ? 0 : v16 + 32) + 4);
                if (v17 || *(uint8_t *)(v16 + 55) != 1) {
                    sub_1406fd8c0();
                    return v2;
                }
                v19 = *(uint32_u *)&g_1474fc2b0;
                if (v19 == 0) {
                    sub_1406fd8c0();
                    return v2;
                }
                v20 = *(uint32_u *)(v16 + 48) & 0x3fffff;
                v21 = v20 != 0x3fffff;
                v22 = v21 ? v20 : 0xffffffff;
                v23 = (uint8_t)v22 & 0x7f;
                v24 = v22 >> 7;
                for (;;) {
                    v25 = v24 & (v19 - 1);
                    v26 = (uint64_t)v25 * 272;
                    v27 = *(uint128_t *)(g_1474fc2c0 + v26);
                    v28 = movemask8x16(v_eq8x16(v27, v_shuffle8x16(v23, v23, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                    if (v28 != 0) {
                        v29 = (uint16_t)v28;
                        do {
                            v30 = ctz32(v29);
                            v31 = *(uint32_u *)((void *)&g_1474fc2d0 + v26 + (v30 << 4)) & 0x3fffff;
                            if ((uint8_t)(v31 != 0x3fffff ? (uint32_t)((v20 == v31) & v21) : (uint32_t)(v20 == 0x3fffff)) == 0) goto continue_14538942f;
                            v32 = (v25 << 4) | v30;
                            if (v32 == -1) {
                                sub_1406fd8c0();
                                return v2;
                            }
                            if (*(uint32_u *)v18 == 0) {
                                v2 = 0;
                                sub_1406fd8c0();
                                return v2;
                            }
                            v33 = *(ptr_u *)((v32 != -1 ? ((v30 & 0xf) << 4) + ((uint64_t)(v32 >> 4) * 272 + (uint64_t)g_1474fc280) + 80 : 0) + 8);
                            v34 = v33->f0x4_32;
                            if (v34 == 0) {
                                sub_1406fd8c0();
                                return v2;
                            }
                            v35 = (struct s_145037e50_0 *)v33->f0x8_64;
                            v36 = 1;
                            for (;;) {
                                v37 = sub_145389470(v35, v18);
                                v2 = v37;
                                if ((uint8_t)v37 == 0) {
                                    sub_1406fd8c0();
                                    return v2;
                                }
                                if (v36 < v34) {
                                    v35 = (void *)v35 + 12;
                                    v36 = v36 + 1;
                                } else {
                                    break;
                                }
                            }
                            sub_1406fd8c0();
                            return v2;
                        continue_14538942f:
                            v38 = (v29 - 1) & v29;
                            v29 = v38;
                        } while (v29 != 0);
                    }
                    if (movemask8x16(v_select8x16(v27, v_neg8x16(v27), v27) & v_ne8x16(v27, 0)) != 0) {
                        sub_1406fd8c0();
                        return v2;
                    }
                    v24 = v25 + 1;
                }
            continue_14538944f:
                v39 = (v13 - 1) & v13;
                v13 = v39;
            } while (v13 != 0);
        }
        if (movemask8x16(v_select8x16(v11, v_neg8x16(v11), v11) & v_ne8x16(v11, 0)) != 0) break;
        v8 = v9 + 1;
    }
    sub_1406fd8c0();
    return v2;
}
