#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142a19420.h"
#include "unsorted/140004b40.h"
#include "unsorted/1400682f0.h"
#include "unsorted/1404dd870.h"
#include "unsorted/140c14570.h"
#include "unsorted/140c271f0.h"
#include "unsorted/1417f8520.h"
#include "unsorted/1419fb9e0.h"
#include "unsorted/1429eeb80.h"
#include "unsorted/144d9dab0.h"

void sub_142a19420(struct s_142a19420_0 *a1, uint32_t a2)
{
    struct s_142a19420_32 *v1;
    uint32_t v2, v3, v6, v10, v12, v13, v16, v17, v18, v20, v30, v32;
    void *v4, *v14, *v29;
    int32_t v5, v34;
    uint64_t v7, v8, v9, v19, v22, v26, v28, v33;
    uint128_t v11, v15;
    bool v21;
    struct s_142a19420_33 *v23;
    uint16_t v24;
    struct s_142a19420_34 *v25, *v27;
    struct s_142a19420_35 *v31;
    uint8_t local_3c[4];

    sub_140004b40(&g_149df78b0);
    v1 = (struct s_142a19420_32 *)sub_1417f8520();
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
                        goto break_b11;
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
break_b11:
    v21 = v3 == -1;
    v22 = (v21 ? 0 : (uint64_t)(v3 >> 4) * 656 + (uint64_t)v4 + (uint64_t)(v3 & 0xf) * 40 + 16) + 8;
    sub_144d9dab0(&g_149df78b0);
    if (v21) {
        sub_144d9dab0(&g_149df78b0); return;
    }
    sub_1429eebb0(v1, a2);
    v23 = *(ptr_u *)v22;
    if (v23 == NULL) {
        sub_144d9dab0(&g_149df78b0); return;
    }
    v24 = v23->f0x150_16;
    if (v24 == 0) {
        sub_144d9dab0(&g_149df78b0); return;
    }
    v25 = (struct s_142a19420_34 *)v23->f0x148_64;
    v26 = v24;
    v27 = v25;
    do {
        v28 = v26 >> 1;
        v29 = (void *)v27 + (v28 << 5);
        v30 = *(uint32_u *)v29;
        v26 = v30 >= a2 ? v28 : ~v28 + v26;
        v27 = (struct s_142a19420_34 *)(v30 < a2 ? (uint64_t)v29 + 32 : (uint64_t)v27);
    } while ((int64_t)v26 > 0);
    if ((uint64_t)v27 == (uint64_t)v25 + ((uint32_t)v24 << 5) || v27->f0x0_32 != a2 || v27->f0x18_16 == 0) {
        sub_144d9dab0(&g_149df78b0); return;
    }
    v31 = (void *)v27 + 8;
    v32 = 0;
    do {
        v33 = v31->f0x8_64 + ((uint64_t)v32 << 6);
        sub_142a0b0c0(a1, local_3c, *(uint32_u *)v33, a2, v1, v3 != -1 ? v22 : 0, v33 + 16);
        v34 = v32 + 1;
        if (v34 < v31->f0x10_16) {
            v32 = v34;
        } else {
            v32 = 0;
            v31 = NULL;
        }
    } while (v32 != 0 || v31 != NULL);
    sub_144d9dab0(&g_149df78b0); return;
}
