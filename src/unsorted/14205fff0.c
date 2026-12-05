#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14205fff0.h"
#include "unsorted/140080df0.h"
#include "unsorted/1400f3720.h"
#include "unsorted/14086c3a0.h"
#include "unsorted/14086c990.h"
#include "unsorted/140e43150.h"
#include "unsorted/1410f3750.h"
#include "unsorted/14205feb0.h"
#include "unsorted/144e4c850.h"
#include "unsorted/145289d30.h"

int8_t sub_14205fff0(struct s_14205fff0_0 *a1, struct s_14205fff0_1 *a2)
{
    struct s_14205fff0_32 *v1;
    struct s_14205fff0_33 *v2;
    uint32_t v3, v4, v5, v6, v7, v10, v11, v14, v15, v16, v17, v19, v20, v21, v22, v23, v26, v27, v30,
        v31, v32, v33, v35, v38, v39;
    void *v8, *v12, *v18, *v24, *v28;
    uint128_t v9, v13, v25, v29;
    struct s_14205fff0_36 *v34;
    uint8_t v36;
    uint64_t v37;

    v1 = (struct s_14205fff0_32 *)sub_145289d30((uint32_t)(int16_t)a2->f0x3c8_16);
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_14205fff0_33 *)sub_145289d30((uint32_t)(int16_t)a1->f0x3c8_16);
    if (v2 == NULL) {
        return 0;
    }
    v3 = v1->f0x20_32;
    if (v3 == 0) {
        return 0;
    }
    v4 = *(uint32_u *)(*(uint64_u *)&g_146cad4f8 + 104);
    v5 = ((v4 >> 16) ^ v4) * 0x85ebca6b;
    v6 = ((v5 >> 13) ^ v5) * 0xc2b2ae35;
    v7 = (v6 >> 16) ^ v6;
    v8 = (void *)v1->f0x28_64;
    v9 = (uint8_t)v7 & 0x7f;
    v10 = v7 >> 7;
    for (;;) {
        v11 = v10 & (v3 - 1);
        v12 = v8 + (uint64_t)v11 * 144;
        v13 = *(uint128_t *)v12;
        v14 = movemask8x16(v_eq8x16(v13, v_shuffle8x16(v9, v9, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v14 != 0) {
            v15 = (uint16_t)v14;
            do {
                v16 = ctz32(v15);
                if (*(uint32_u *)(v12 + ((uint64_t)v16 << 3) + 16) != v4) goto continue_1420600b8;
                v17 = (v11 << 4) | v16;
                if (v17 == -1) {
                    return 0;
                }
                v18 = *(ptr_u *)(v1->f0x18_64 + ((uint64_t)*(uint32_u *)(v8 + (uint64_t)(v17 >> 4) * 144 + ((uint64_t)(v16 & 0xf) << 3) + 20) << 3));
                if (v18 == NULL) {
                    return 0;
                }
                v19 = v2->f0x20_32;
                if (v19 == 0) {
                    return 0;
                }
                v20 = *(uint32_u *)(*(uint64_u *)&g_146c42960 + 104);
                v21 = ((v20 >> 16) ^ v20) * 0x85ebca6b;
                v22 = ((v21 >> 13) ^ v21) * 0xc2b2ae35;
                v23 = (v22 >> 16) ^ v22;
                v24 = (void *)v2->f0x28_64;
                v25 = (uint8_t)v23 & 0x7f;
                v26 = v23 >> 7;
                for (;;) {
                    v27 = v26 & (v19 - 1);
                    v28 = v24 + (uint64_t)v27 * 144;
                    v29 = *(uint128_t *)v28;
                    v30 = movemask8x16(v_eq8x16(v29, v_shuffle8x16(v25, v25, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                    if (v30 != 0) {
                        v31 = (uint16_t)v30;
                        do {
                            v32 = ctz32(v31);
                            if (*(uint32_u *)(v28 + ((uint64_t)v32 << 3) + 16) != v20) goto continue_142060195;
                            v33 = (v27 << 4) | v32;
                            if (v33 == -1) {
                                return 0;
                            }
                            v34 = *(ptr_u *)(v2->f0x18_64 + ((uint64_t)*(uint32_u *)(v24 + (uint64_t)(v33 >> 4) * 144 + ((uint64_t)(v32 & 0xf) << 3) + 20) << 3));
                            if (v34 == NULL) {
                                return 0;
                            }
                            if (a1->f0xf8_64 != 0) {
                                v35 = a1->f0x58_32;
                                v36 = a1->f0x84_8;
                                if (sub_144e4c850(v35, v36) != 0) {
                                    if ((uint32_t)sub_140e43150(v35, v36, v34->f0x50_32) != -1) goto L_14206022b;
                                    return 0;
                                }
                            }
                            if ((int8_t)a1->f0x418_8 >= 0) {
                                return 0;
                            }
                        L_14206022b:
                            v37 = sub_14086c990(a2->f0x60_64, v18 + 8, (void *)v34 + 8, 0, 0);
                            if ((uint8_t)v37 == 0) {
                                return 0;
                            }
                            return 1;
                        continue_142060195:
                            v38 = (v31 - 1) & v31;
                            v31 = v38;
                        } while (v31 != 0);
                    }
                    if (movemask8x16(v_select8x16(v29, v_neg8x16(v29), v29) & v_ne8x16(v29, 0)) != 0) {
                        return 0;
                    }
                    v26 = v27 + 1;
                }
            continue_1420600b8:
                v39 = (v15 - 1) & v15;
                v15 = v39;
            } while (v15 != 0);
        }
        if (movemask8x16(v_select8x16(v13, v_neg8x16(v13), v13) & v_ne8x16(v13, 0)) != 0) break;
        v10 = v11 + 1;
    }
    return 0;
}
