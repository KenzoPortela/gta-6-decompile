#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142056680.h"
#include "unsorted/140003a10.h"
#include "unsorted/140005d90.h"
#include "unsorted/14003aff0.h"
#include "unsorted/1400f3720.h"
#include "unsorted/1401dda30.h"
#include "unsorted/141427680.h"
#include "unsorted/144e8b4f0.h"
#include "unsorted/145464b80.h"

int32_t sub_142056680(struct s_142056680_0 *a1, void *a2, void *a3, void *a4)
{
    struct s_142056680_32 *v1;
    struct s_142056680_33 *v2;
    uint32_t v3, v6, v7, v8, v9, v11, v12, v15, v16, v17, v18, v19, v20, v21, v24, v25, v28, v29, v30,
        v31, v34, v35;
    struct s_142056680_35 *v4;
    void *v5, *v13, *v22, *v26;
    uint128_t v10, v14, v23, v27;
    uint64_t v32, v33;

    v1 = (struct s_142056680_32 *)sub_145464b80(a1);
    if (a2 == NULL) {
        v2 = NULL;
    } else {
        v2 = (struct s_142056680_33 *)sub_144e8f430(a2 + 16, *(uint32_u *)&g_148fe0bcc);
    }
    if (v1 == NULL) {
        return 0;
    }
    v3 = a1->f0x20_32;
    if (v3 == 0) {
        v4 = NULL;
    } else {
        v5 = (void *)a1->f0x28_64;
        v6 = *(uint32_u *)(*(uint64_u *)&g_146c3f980 + 104);
        v7 = ((v6 >> 16) ^ v6) * 0x85ebca6b;
        v8 = ((v7 >> 13) ^ v7) * 0xc2b2ae35;
        v9 = (v8 >> 16) ^ v8;
        v10 = (uint8_t)v9 & 0x7f;
        v11 = v9 >> 7;
        for (;;) {
            v12 = v11 & (v3 - 1);
            v13 = v5 + (uint64_t)v12 * 144;
            v14 = *(uint128_t *)v13;
            v15 = movemask8x16(v_eq8x16(v14, v_shuffle8x16(v10, v10, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v15 != 0) {
                v16 = (uint16_t)v15;
                do {
                    v17 = ctz32(v16);
                    if (*(uint32_u *)(v13 + ((uint64_t)v17 << 3) + 16) != v6) goto continue_14205674f;
                    v18 = (v12 << 4) | v17;
                    if (v18 == -1) {
                        v4 = NULL;
                        goto break_b13;
                    }
                    v4 = *(ptr_u *)(a1->f0x18_64 + ((uint64_t)*(uint32_u *)(v5 + (uint64_t)(v18 >> 4) * 144 + ((uint64_t)(v17 & 0xf) << 3) + 20) << 3));
                    goto break_b13;
                continue_14205674f:
                    v19 = (v16 - 1) & v16;
                    v16 = v19;
                } while (v16 != 0);
            }
            if (movemask8x16(v_select8x16(v14, v_neg8x16(v14), v14) & v_ne8x16(v14, 0)) != 0) {
                v4 = NULL;
                break;
            }
            v11 = v12 + 1;
        }
    }
break_b13:
    v20 = v4->f0x8_32;
    if (v20 == 0) {
        return 0;
    }
    v21 = v1->f0x20_32;
    v22 = (void *)v4->f0x10_64;
    v23 = (uint8_t)v21 & 0x7f;
    v24 = v21 >> 7;
    for (;;) {
        v25 = v24 & (v20 - 1);
        v26 = v22 + (uint64_t)v25 * 976;
        v27 = *(uint128_t *)v26;
        v28 = movemask8x16(v_eq8x16(v27, v_shuffle8x16(v23, v23, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v28 != 0) {
            v29 = (uint16_t)v28;
            do {
                v30 = ctz32(v29);
                if (*(uint32_u *)(v26 + 16 + (uint64_t)v30 * 60) != v21) goto continue_1420567fc;
                v31 = (v25 << 4) | v30;
                if (v31 == -1) {
                    return 0;
                }
                v32 = (uint64_t)(v30 & 0xf) * 60 + ((uint64_t)v22 + (uint64_t)(v31 >> 4) * 976);
                if (v2 != NULL && v2->f0x8_8 != 0) {
                    v33 = 0x1002017ff3fe0;
                } else {
                    v33 = sub_1401e2a10(*(uint64_u *)(v32 + 36), *(uint64_u *)(v32 + 44));
                }
                *(uint64_u *)a3 = v33;
                v34 = ((uint64_t)a3 & 0xffffffffffffff00) | 1;
                if (a4 == NULL) {
                    return v34;
                }
                *(uint64_u *)a4 = sub_1401e2a10(*(uint64_u *)(v32 + 36), *(uint64_u *)(v32 + 44)) & 0xffffffdfffffe1df;
                return v34;
            continue_1420567fc:
                v35 = (v29 - 1) & v29;
                v29 = v35;
            } while (v29 != 0);
        }
        if (movemask8x16(v_select8x16(v27, v_neg8x16(v27), v27) & v_ne8x16(v27, 0)) != 0) break;
        v24 = v25 + 1;
    }
    return 0;
}
