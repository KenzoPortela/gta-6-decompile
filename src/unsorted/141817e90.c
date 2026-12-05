#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141817e90.h"
#include "unsorted/140004b40.h"
#include "unsorted/140005030.h"
#include "unsorted/1400682f0.h"
#include "unsorted/1404dd870.h"
#include "unsorted/140997150.h"
#include "unsorted/140aede00.h"
#include "unsorted/1417f8520.h"
#include "unsorted/144d9dab0.h"

void *sub_141817e90(struct s_141817e90_0 *a1, uint32_t a2, uint32_t a3, void *a4)
{
    struct s_141817e90_34 *v1;
    void *v2, *v5, *v15, *v29, *v32, *v36, *v42, *v46;
    uint32_t v3, v4, v7, v11, v13, v14, v17, v18, v19, v21, v30, v37, v39, v47;
    int32_t v6, v48, v50;
    uint64_t v8, v9, v10, v20, v26, v28, v33, v34, v35, v40, v43, v44, v45;
    uint128_t v12, v16;
    bool v22, v49;
    struct s_141817e90_32 *v23;
    uint16_t v24, v31, v41;
    struct s_141817e90_35 *v25, *v27;
    struct s_141817e90_33 *v38;

    sub_140004b40(&g_149df78b0);
    if (a4 == NULL) {
        v1 = (struct s_141817e90_34 *)sub_1417f8520();
        if (v1 == NULL) {
            v2 = NULL;
            sub_144d9dab0(&g_149df78b0);
            return v2;
        }
        sub_140004b40(&g_149df78b0);
        v3 = a1->f0x130f0_32;
        if (v3 == 0) {
            v4 = 0xffffffff;
            v5 = (void *)a1->f0x130f8_64;
        } else {
            v6 = v1->f0x4_32;
            v7 = v1->f0x0_32;
            v8 = (int64_t)v6 << 32;
            v9 = ((v8 >> 33) ^ (v8 + v7)) * 0xff51afd7ed558ccd;
            v10 = ((v9 >> 33) ^ v9) * 0xc4ceb9fe1a85ec53;
            v5 = (void *)a1->f0x130f8_64;
            v11 = (v10 >> 33) ^ v10;
            v12 = (uint8_t)v11 & 0x7f;
            v13 = v11 >> 7;
            for (;;) {
                v14 = v13 & (v3 - 1);
                v15 = v5 + (uint64_t)v14 * 656;
                v16 = *(uint128_t *)v15;
                v17 = movemask8x16(v_eq8x16(v16, v_shuffle8x16(v12, v12, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v17 != 0) {
                    v18 = (uint16_t)v17;
                    do {
                        v19 = ctz32(v18);
                        v20 = (uint64_t)v15 + 16 + (uint64_t)v19 * 40;
                        if (*(uint32_u *)v20 == v7 && *(uint32_u *)(v20 + 4) == (uint32_t)v6) {
                            v4 = v19 | (v14 << 4);
                            goto break_b37;
                        }
                        v21 = (v18 - 1) & v18;
                        v18 = v21;
                    } while (v18 != 0);
                }
                if (movemask8x16(v_select8x16(v16, v_neg8x16(v16), v16) & v_ne8x16(v16, 0)) != 0) {
                    v4 = 0xffffffff;
                    break;
                }
                v13 = v14 + 1;
            }
        }
    break_b37:
        v22 = v4 == -1;
        sub_144d9dab0(&g_149df78b0);
        if (v22) {
            v2 = NULL;
            sub_144d9dab0(&g_149df78b0);
            return v2;
        }
        a4 = (void *)((v22 ? 0 : (uint64_t)(v4 >> 4) * 656 + (uint64_t)v5 + (uint64_t)(v4 & 0xf) * 40 + 16) + 8);
    }
    v23 = *(ptr_u *)a4;
    if (v23 == NULL) {
        v2 = NULL;
        sub_144d9dab0(&g_149df78b0);
        return v2;
    }
    if (a3 + 1 > 1) {
        v24 = v23->f0x90_16;
        if (v24 == 0) {
            v2 = NULL;
            sub_144d9dab0(&g_149df78b0);
            return v2;
        }
        v25 = (struct s_141817e90_35 *)v23->f0x88_64;
        v26 = v24;
        v27 = v25;
        do {
            v28 = v26 >> 1;
            v29 = (void *)v27 + (v28 << 5);
            v30 = *(uint32_u *)v29;
            v26 = v30 >= a3 ? v28 : ~v28 + v26;
            v27 = (struct s_141817e90_35 *)(v30 < a3 ? (uint64_t)v29 + 32 : (uint64_t)v27);
        } while ((int64_t)v26 > 0);
        if ((uint64_t)v27 == (uint64_t)v25 + ((uint32_t)v24 << 5) || v27->f0x0_32 != a3) {
            v2 = NULL;
            sub_144d9dab0(&g_149df78b0);
            return v2;
        }
        v31 = v27->f0x18_16;
        if (v31 == 0) {
            v2 = NULL;
            sub_144d9dab0(&g_149df78b0);
            return v2;
        }
        v32 = (void *)v27->f0x10_64;
        v33 = v31;
        v34 = (uint64_t)v32;
        do {
            v35 = v33 >> 1;
            v36 = (void *)(v34 + v35 * 40);
            v37 = *(uint32_u *)v36;
            v33 = v37 >= a2 ? v35 : ~v35 + v33;
            v34 = v37 < a2 ? (uint64_t)v36 + 40 : v34;
        } while ((int64_t)v33 > 0);
        if (v34 == (uint64_t)v32 + (uint64_t)v31 * 40 || *(uint32_u *)v34 != a2) {
            v2 = NULL;
            sub_144d9dab0(&g_149df78b0);
            return v2;
        }
        v2 = (void *)(v34 + 8);
        sub_144d9dab0(&g_149df78b0);
        return v2;
    }
    if (v23->f0x90_16 == 0) {
        v2 = NULL;
        sub_144d9dab0(&g_149df78b0);
        return v2;
    }
    v38 = (void *)v23 + 128;
    v39 = 0;
    do {
        v40 = v38->f0x8_64 + ((uint64_t)v39 << 5);
        v41 = *(uint16_u *)(v40 + 24);
        if (v41 == 0) goto continue_141817f4e;
        v42 = *(ptr_u *)(v40 + 16);
        v43 = v41;
        v44 = (uint64_t)v42;
        do {
            v45 = v43 >> 1;
            v46 = (void *)(v44 + v45 * 40);
            v47 = *(uint32_u *)v46;
            v43 = v47 >= a2 ? v45 : ~v45 + v43;
            v44 = v47 < a2 ? (uint64_t)v46 + 40 : v44;
        } while ((int64_t)v43 > 0);
        if (v44 != (uint64_t)v42 + (uint64_t)v41 * 40 && *(uint32_u *)v44 == a2) {
            v2 = (void *)(v44 + 8);
            sub_144d9dab0(&g_149df78b0);
            return v2;
        }
    continue_141817f4e:
        v48 = v39 + 1;
        v49 = v48 >= v38->f0x10_16;
        v38 = v49 ? NULL : v38;
        v50 = v49 ? 0 : v48;
        v39 = v50;
    } while (v39 != 0 || v38 != NULL);
    v2 = NULL;
    sub_144d9dab0(&g_149df78b0);
    return v2;
}
