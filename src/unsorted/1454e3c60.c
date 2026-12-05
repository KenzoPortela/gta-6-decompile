#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1454e3c60.h"
#include "unsorted/14000aa70.h"
#include "unsorted/140019da0.h"
#include "unsorted/140086590.h"
#include "unsorted/140fde510.h"

void sub_1454e3c60(struct s_1454e3c60_0 *a1, struct class_1463d2470 *a2)
{
    uint32_t v1, v4, v6, v7, v8, v11, v12, v15, v16, v17, v18, v19, v20, v21, v27, v28, v31, v36, v37,
        v39, v40;
    void *v2, *v3, *v5, *v9, *v13, *v25, *v29, *v34;
    uint128_t v10, v14, v26, v35;
    uint64_t v22, v23, v24, v30, v32, v33, v38;
    uint32_t local_58;
    uint8_t local_54[12];
    uint32_t local_44;

    if ((uint8_t)sub_140fde510(a1, local_54, &local_58, a2) != 0) {
        v1 = local_58;
        v2 = (void *)a1 + ((int64_t)*(int32_u *)local_54 << 4);
        v3 = v2 + 4;
        v4 = *(uint32_u *)v3 - 1;
        if (v4 != v1) {
            v5 = *(ptr_u *)(v2 + 8);
            *(uint64_u *)(v5 + ((uint64_t)v1 << 3)) = *(uint64_u *)(v5 + ((uint64_t)v4 << 3));
            v6 = *(uint32_u *)v3 - 1;
        } else {
            v6 = v1;
        }
        *(uint32_u *)v3 = v6;
    }
    sub_140019da0(a2->f0x6b0_32, &local_44);
    v7 = local_44;
    if (v7 == 0) {
        return;
    }
    v8 = a1->f0x50_32;
    if (v8 == 0) {
        return;
    }
    v9 = (void *)a1->f0x58_64;
    v10 = (uint8_t)v7 & 0x7f;
    v11 = v7 >> 7;
    for (;;) {
        v12 = v11 & (v8 - 1);
        v13 = v9 + (uint64_t)v12 * 272;
        v14 = *(uint128_t *)v13;
        v15 = movemask8x16(v_eq8x16(v14, v_shuffle8x16(v10, v10, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v15 != 0) {
            v16 = (uint16_t)v15;
            do {
                v17 = ctz32(v16);
                if (*(uint32_u *)(v13 + 16 + (v17 << 4)) != v7) goto continue_1454e3d06;
                v18 = (v12 << 4) | v17;
                if (v18 == -1) {
                    return;
                }
                v19 = v18 >> 4;
                *(ptr_u *)&local_54[4] = a1;
                v20 = v19;
                v21 = v17 & 0xf;
                v22 = v8;
                for (;;) {
                    v23 = v19;
                    v24 = v23 * 272;
                    v25 = v9 + v24;
                    v26 = *(uint128_t *)v25;
                    v27 = movemask8x16(v_select8x16(v26, v_neg8x16(v26), v26) & v_ne8x16(v26, 0));
                    v28 = v27 == 0 ? 16 : ctz32(v27);
                    if (v19 != v20) {
                        if (v28 == 0) break;
                        v29 = v25 + 16;
                        v30 = 0;
                        while ((v31 = (*(uint32_u *)v29 >> 7) & (uint32_t)(v22 + 0x1ffffff), v20 - v31 + (v20 < v31 ? (uint32_t)v22 : 0) > v19 - v31 + (v19 < v31 ? (uint32_t)v22 : 0))) {
                            v30 = v30 + 1;
                            if (v28 == v30) {
                                v32 = v28;
                                a1 = *(ptr_u *)&local_54[4];
                                goto L_b24;
                            }
                            v29 = v29 + 16;
                        }
                        v33 = v21;
                        a1 = *(ptr_u *)&local_54[4];
                        v34 = v9 + (uint64_t)v20 * 272;
                        *(uint8_t *)(v34 + v33) = *(uint8_t *)(v25 + v30);
                        *(uint128_u *)(v34 + (v33 << 4) + 16) = *(uint128_u *)v29;
                        v9 = (void *)a1->f0x58_64;
                        v25 = v9 + v24;
                        v35 = *(uint128_t *)v25;
                        v36 = movemask8x16(v_select8x16(v35, v_neg8x16(v35), v35) & v_ne8x16(v35, 0));
                        v32 = v36 == 0 ? 16 : ctz32(v36);
                    } else {
                        v32 = v28;
                        v30 = v21;
                    }
                    v37 = v32 - 1;
                    if (v37 != (uint32_t)v30) {
                        v38 = (uint32_t)v30;
                        *(uint8_t *)(v25 + v38) = *(uint8_t *)(v25 + v37);
                        *(uint128_u *)(v25 + (v38 << 4) + 16) = *(uint128_u *)(v25 + ((uint64_t)v37 << 4) + 16);
                        v9 = (void *)a1->f0x58_64;
                        v20 = v23;
                        v21 = v37;
                    } else {
                        v20 = v23;
                        v21 = v30;
                    }
                L_b24:
                    if ((uint32_t)v32 != 16) break;
                    v39 = a1->f0x50_32;
                    v19 = (v19 + 1) & (v39 - 1);
                    v22 = v39;
                }
                *(uint8_t *)(v9 + (uint64_t)v20 * 272 + v21) = 128;
                a1->f0x54_32 = a1->f0x54_32 - 1;
                return;
            continue_1454e3d06:
                v40 = (v16 - 1) & v16;
                v16 = v40;
            } while (v16 != 0);
        }
        if (movemask8x16(v_select8x16(v14, v_neg8x16(v14), v14) & v_ne8x16(v14, 0)) != 0) break;
        v11 = v12 + 1;
    }
    return;
}
