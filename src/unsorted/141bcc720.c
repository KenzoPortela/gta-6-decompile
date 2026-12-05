#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141bcc720.h"
#include "unsorted/140001000.h"
#include "unsorted/140080df0.h"
#include "unsorted/1405e2810.h"
#include "unsorted/140d11850.h"
#include "unsorted/141408600.h"
#include "unsorted/141bcc9c0.h"
#include "unsorted/141bcc9f0.h"
#include "unsorted/14301bac0.h"
#include "unsorted/14301bfa0.h"
#include "unsorted/144fc0620.h"
#include "unsorted/1451acd40.h"
#include "unsorted/145ed1870.h"

void sub_141bcc720(struct s_141bcc720_0 *a1, uint32_t a2, struct s_140d15620_1 *a3)
{
    uint64_t rbp;
    struct s_141bcc720_32 *v1;
    uint64_t v2, v6, v7, v8, v26, v27;
    void *v3, *v5, *v10, *v12, *v19;
    uint32_t v4, v9, v11, v13, v14, v15, v17, v18, v21, v22, v23, v24, v25, v28;
    uint128_t v16, v20;

    if (sub_141bcc9f0(a3) != 0) {
        v1 = (struct s_141bcc720_32 *)sub_140083360(a2);
        if (v1 != NULL) {
            v2 = sub_1414087e0(v1->f0xf0_64, v1->f0xf8_16, a3, 2);
            rbp = (rbp & 0xffffffffffffff00) | 1;
            if ((uint8_t)v2 != 0) goto L_b26;
            if ((uint8_t)sub_1414087e0(v1->f0xf0_64, v1->f0xf8_16, a3, 3) != 0) goto L_b26;
            if ((uint8_t)sub_1414087e0(v1->f0xf0_64, v1->f0xf8_16, a3, 23) != 0) goto L_b26;
        }
    }
    if ((uint8_t)sub_144fc0700(a3) != 0) {
        if (sub_144fc0bf0(a3, a3, 0, a2) != 0) {
            rbp = (rbp & 0xffffffffffffff00) | 1;
            goto L_b26;
        }
    }
    if ((uint8_t)sub_141bcc9c0(a1->f0x14_32, a1->f0x18_64, a2) != 0) {
        rbp = 0;
    L_b26:
        sub_14301bb00(a2, a3, (uint8_t)rbp);
    }
    v3 = (void *)a1->f0x8_64;
    v4 = a1->f0x4_32;
    if (v4 == 0) {
        v5 = v3;
    } else {
        v6 = (uint64_t)v4 << 2;
        v7 = 0;
        for (;;) {
            v5 = v3 + v7;
            if (*(uint32_u *)v5 == a2) {
                if (v6 - 4 == v7) break;
                v8 = v7 + 4;
                for (;;) {
                    v9 = *(uint32_u *)(v3 + v8);
                    if (v9 != a2) {
                        *(uint32_u *)v5 = v9;
                        v5 = v5 + 4;
                    }
                    v8 = v8 + 4;
                    if (v6 == v8) goto break_b9;
                }
            }
            v7 = v7 + 4;
            if (v6 == v7) goto L_b11;
        }
    }
break_b9:
    v10 = v3 + ((uint64_t)v4 << 2);
    if (v5 != v10) {
        memmove(v5, v10, (a1->f0x4_32 - (uint64_t)v4) << 2);
        a1->f0x4_32 = a1->f0x4_32 - (uint32_t)(((uint64_t)v10 - (uint64_t)v5) >> 2);
    }
L_b11:
    v11 = a1->f0x20_32;
    if (v11 == 0) {
        return;
    }
    v12 = (void *)a1->f0x28_64;
    v13 = ((a2 >> 16) ^ a2) * 0x85ebca6b;
    v14 = ((v13 >> 13) ^ v13) * 0xc2b2ae35;
    v15 = (v14 >> 16) ^ v14;
    v16 = (uint8_t)v15 & 0x7f;
    v17 = v15 >> 7;
    for (;;) {
        v18 = v17 & (v11 - 1);
        v19 = v12 + (uint64_t)v18 * 1104;
        v20 = *(uint128_t *)v19;
        v21 = movemask8x16(v_eq8x16(v20, v_shuffle8x16(v16, v16, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v21 != 0) {
            v22 = (uint16_t)v21;
            do {
                v23 = ctz32(v22);
                if (*(uint32_u *)(v19 + 16 + ((v23 << 6) + ((uint64_t)v23 << 2))) != a2) goto continue_141bcc92e;
                v24 = (v18 << 4) | v23;
                if (v24 == -1) {
                    return;
                }
                v25 = v23 & 0xf;
                v26 = (v25 << 6) + ((uint64_t)v25 << 2) + ((uint64_t)(v24 >> 4) * 1104 + (uint64_t)v12);
                if ((uint32_t)sub_1451acf50(v26 + 20, v26 + 52) != 0) {
                    return;
                }
                v27 = sub_145ed1870(v11, v12, a2);
                if ((uint32_t)v27 == -1) {
                    return;
                }
                sub_14301bfa0((void *)a1 + 32, (uint32_t)v27); return;
            continue_141bcc92e:
                v28 = (v22 - 1) & v22;
                v22 = v28;
            } while (v22 != 0);
        }
        if (movemask8x16(v_select8x16(v20, v_neg8x16(v20), v20) & v_ne8x16(v20, 0)) != 0) break;
        v17 = v18 + 1;
    }
    return;
}
