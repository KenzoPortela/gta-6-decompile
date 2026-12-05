#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144210040.h"
#include "unsorted/140001000.h"
#include "unsorted/140a811e0.h"
#include "unsorted/143211990.h"
#include "unsorted/14420f760.h"
#include "unsorted/144d9a260.h"
#include "unsorted/1452e25d0.h"
#include "unsorted/145f05a70.h"

void sub_144210040(struct s_144210040_0 *a1, uint64_t a2, uint64_t a3)
{
    uint32_t v1, v4, v5, v8, v9, v10, v11, v12, v22, v28, v33;
    void *v2, *v6, *v15, *v18, *v19, *v20, *v21, *v24, *v25, *v27, *v30, *v31, *v36;
    uint128_t v3, v7;
    uint64_t v13, v14, v16, v17, v23, v29, v34, v35, v37;
    struct s_1452e2b10_0 *v26;
    struct s_1452e2b10_0 *v32;
    uint64_t local_70;
    uint64_t local_68;
    uint8_t local_60[17];
    uint8_t local_48[16];

    local_70 = a2;
    local_68 = a3;
    v1 = a1->f0x968_32;
    if (v1 != 0) {
        v2 = (void *)a1->f0x970_64;
        v3 = (uint8_t)a2 & 0x7f;
        v4 = (uint32_t)a2 >> 7;
        for (;;) {
            v5 = v4 & (v1 - 1);
            v6 = v2 + (uint64_t)v5 * 400;
            v7 = *(uint128_t *)v6;
            v8 = movemask8x16(v_eq8x16(v7, v_shuffle8x16(v3, v3, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v8 != 0) {
                v9 = (uint16_t)v8;
                do {
                    v10 = ctz32(v9);
                    if (*(uint64_u *)(v6 + 16 + (uint64_t)v10 * 24) == a2) {
                        if ((v10 | (v5 << 4)) != -1) goto L_b22;
                        goto break_b9;
                    }
                    v11 = (v9 - 1) & v9;
                    v9 = v11;
                } while (v9 != 0);
            }
            if (movemask8x16(v_select8x16(v7, v_neg8x16(v7), v7) & v_ne8x16(v7, 0)) != 0) break;
            v4 = v5 + 1;
        }
    }
break_b9:
    *(uint128_t *)local_48 = 0;
    sub_14420f760((void *)a1 + 2408, local_60, &local_70);
    v12 = *(uint32_u *)&local_60[12];
    if (*(uint8_t *)&local_60[16] == 0) {
        v13 = v12 >> 4;
        v14 = v12 & 0xf;
        v15 = *(ptr_u *)local_60;
    } else {
        v15 = *(ptr_u *)local_60;
        v14 = v12 & 0xf;
        v13 = v12 >> 4;
        v16 = v13 * 400 + (uint64_t)v15 + v14 * 24;
        *(uint64_u *)(v16 + 16) = a2;
        *(uint128_u *)(v16 + 24) = 0;
    }
    v17 = v13 * 400 + (uint64_t)v15 + v14 * 24;
    v18 = (void *)(v17 + 24);
    v19 = (void *)(v17 + 32);
    v20 = *(ptr_u *)v19;
    v21 = (void *)(v17 + 28);
    v22 = *(uint32_u *)v21;
    if (v22 != 0) {
        v23 = 0;
        do {
            v24 = v20 + v23;
            v25 = v24 + 8;
            v26 = *(ptr_u *)v25;
            if (v26 != NULL) {
                sub_1452e2b10(v26, *(uint16_u *)v24);
            }
            *(uint64_u *)v25 = 0;
            v23 = v23 + 16;
        } while ((uint64_t)v22 << 4 != v23);
        v20 = *(ptr_u *)v19;
    }
    *(uint32_u *)v21 = 0;
    if (v20 != NULL) {
        sub_144d9c130(v20);
    }
    *(uint64_u *)v19 = 0;
    *(uint32_u *)v18 = 0;
    sub_1432127c0(v18, local_48);
    v27 = *(ptr_u *)&local_48[8];
    v28 = *(uint32_u *)&local_48[4];
    if (v28 != 0) {
        v29 = 0;
        for (;;) {
            v30 = v27 + v29;
            v31 = v30 + 8;
            v32 = *(ptr_u *)v31;
            if (v32 != NULL) {
                sub_1452e2b10(v32, *(uint16_u *)v30);
            }
            *(uint64_u *)v31 = 0;
            v29 = v29 + 16;
            if ((uint64_t)v28 << 4 == v29) break;
        }
    }
    if (v27 != NULL) {
        sub_144d9c130(v27);
    }
L_b22:
    sub_14420f760((void *)a1 + 2408, local_60, &local_70);
    v33 = *(uint32_u *)&local_60[12];
    if (*(uint8_t *)&local_60[16] == 0) {
        v34 = v33 >> 4;
        v35 = v33 & 0xf;
        v36 = *(ptr_u *)local_60;
    } else {
        v36 = *(ptr_u *)local_60;
        v35 = v33 & 0xf;
        v34 = v33 >> 4;
        v37 = v34 * 400 + (uint64_t)v36 + v35 * 24;
        *(uint64_u *)(v37 + 16) = local_70;
        *(uint128_u *)(v37 + 24) = 0;
    }
    sub_145f05a70(v36 + v34 * 400 + v35 * 24 + 24, &local_68);
    return;
}
