#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1417f8260.h"
#include "unsorted/140004b40.h"
#include "unsorted/140005030.h"
#include "unsorted/1400ff5d0.h"
#include "unsorted/1404dd870.h"
#include "unsorted/140b21970.h"
#include "unsorted/140c14570.h"
#include "unsorted/141267310.h"
#include "unsorted/1417f8510.h"
#include "unsorted/1417f8520.h"
#include "unsorted/144d9dab0.h"

void sub_1417f8260(struct s_1417f8260_0 *a1, uint32_t a2, struct class_1463cf220 *a3)
{
    struct s_1417f8260_32 *v1;
    uint32_t v2, v3, v6, v10, v12, v13, v16, v17, v18, v20, v21, v22, v23, v24, v27, v28, v31, v32, v33,
        v34, v36;
    void *v4, *v14, *v25, *v29;
    int32_t v5;
    uint64_t v7, v8, v9, v19;
    uint128_t v11, v15, v26, v30;
    struct s_1417f8260_33 *v35;
    uint128_t local_38;

    sub_140004b40(&g_149df78b0);
    v1 = (struct s_1417f8260_32 *)sub_1417f8520();
    if (v1 == NULL) {
        sub_144d9dab0(&g_149df78b0); return;
    }
    sub_140004b40(&g_149df78b0);
    v2 = a1->f0x130f0_32;
    if (v2 == 0) {
        v3 = 0xffffffff;
        v4 = (void *)a1->f0x130f8_64;
    } else {
        v5 = v1->f0x4_32;
        v6 = v1->f0x0_32;
        v7 = (int64_t)v5 << 32;
        v8 = ((v7 >> 33) ^ (v7 + v6)) * 0xff51afd7ed558ccd;
        v9 = ((v8 >> 33) ^ v8) * 0xc4ceb9fe1a85ec53;
        v4 = (void *)a1->f0x130f8_64;
        v10 = (v9 >> 33) ^ v9;
        v11 = (uint8_t)v10 & 0x7f;
        v12 = v10 >> 7;
        for (;;) {
            v13 = v12 & (v2 - 1);
            v14 = v4 + (uint64_t)v13 * 656;
            v15 = *(uint128_t *)v14;
            v16 = movemask8x16(v_eq8x16(v15, v_shuffle8x16(v11, v11, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v16 != 0) {
                v17 = (uint16_t)v16;
                do {
                    v18 = ctz32(v17);
                    v19 = (uint64_t)v14 + 16 + (uint64_t)v18 * 40;
                    if (*(uint32_u *)v19 == v6 && *(uint32_u *)(v19 + 4) == (uint32_t)v5) {
                        v3 = v18 | (v13 << 4);
                        goto break_b8;
                    }
                    v20 = (v17 - 1) & v17;
                    v17 = v20;
                } while (v17 != 0);
            }
            if (movemask8x16(v_select8x16(v15, v_neg8x16(v15), v15) & v_ne8x16(v15, 0)) != 0) {
                v3 = 0xffffffff;
                break;
            }
            v12 = v13 + 1;
        }
    }
break_b8:
    sub_144d9dab0(&g_149df78b0);
    if (v3 == -1) {
        sub_144d9dab0(&g_149df78b0); return;
    }
    v21 = a1->f0x13070_32;
    if (v21 == 0) {
        sub_144d9dab0(&g_149df78b0); return;
    }
    v22 = ((a2 >> 16) ^ a2) * 0x85ebca6b;
    v23 = ((v22 >> 13) ^ v22) * 0xc2b2ae35;
    v24 = (v23 >> 16) ^ v23;
    v25 = (void *)a1->f0x13078_64;
    v26 = (uint8_t)v24 & 0x7f;
    v27 = v24 >> 7;
    for (;;) {
        v28 = v27 & (v21 - 1);
        v29 = v25 + (uint64_t)v28 * 1296;
        v30 = *(uint128_t *)v29;
        v31 = movemask8x16(v_eq8x16(v30, v_shuffle8x16(v26, v26, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v31 != 0) {
            v32 = (uint16_t)v31;
            do {
                v33 = ctz32(v32);
                if (*(uint32_u *)(v29 + 16 + v33 * 80) != a2) goto continue_1417f84ad;
                v34 = (v28 << 4) | v33;
                if (v34 == -1) {
                    sub_144d9dab0(&g_149df78b0); return;
                }
                v35 = (struct s_1417f8260_33 *)sub_1417f8510((v3 != -1 ? (uint64_t)(v3 >> 4) * 656 + (uint64_t)v4 + (uint64_t)(v3 & 0xf) * 40 + 16 : 0) + 8, a3->f0x18_32);
                if (v35 != NULL && v35->f0x15_8 == 1) {
                    local_38 = *(uint128_u *)((v34 != -1 ? (v33 & 0xf) * 80 + ((uint64_t)v25 + (uint64_t)(v34 >> 4) * 1296) + 16 : 0) + 16);
                    sub_141267310(&local_38, 98, 0);
                }
                sub_144d9dab0(&g_149df78b0); return;
            continue_1417f84ad:
                v36 = (v32 - 1) & v32;
                v32 = v36;
            } while (v32 != 0);
        }
        if (movemask8x16(v_select8x16(v30, v_neg8x16(v30), v30) & v_ne8x16(v30, 0)) != 0) break;
        v27 = v28 + 1;
    }
    sub_144d9dab0(&g_149df78b0); return;
}
