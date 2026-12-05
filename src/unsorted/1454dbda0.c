#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1454dbda0.h"
#include "unsorted/1401083f0.h"
#include "unsorted/140cf0960.h"
#include "unsorted/140f7c7b0.h"

void sub_1454dbda0(struct s_1454dbda0_0 *a1, struct s_1454dbda0_1 *a2, struct s_1454dbda0_2 *a3)
{
    uint32_t v1, v3, v4, v5, v6, v7, v14, v15, v16, v17, v18, v19, v22;
    uint8_t v2, v8, v9, v10, v20, v21;
    uint16_t v11, v12;
    uint64_t v13;

    v1 = a3->f0x4_32;
    v2 = a1->f0x42_8;
    if (v1 >= v2) {
        v3 = (uint64_t)v2 - 1;
        a3->f0x4_32 = v3;
        v4 = v3;
    } else {
        v4 = v1;
    }
    v5 = a3->f0x8_32;
    v6 = v2 - v4;
    if (v5 <= v6) {
        v7 = v5;
    } else {
        a3->f0x8_32 = v6;
        v7 = v6;
    }
    v8 = a3->f0x19_8;
    v9 = a1->f0x3e_8;
    v10 = v9;
    if (v8 == 0) {
        v11 = 1;
        if (v9 != 1 && v9 != 0) {
            if (v9 == 2) {
                v12 = a1->f0x3c_16;
                v10 = 2;
                goto L_b22;
            }
            if (v9 == 3) {
                v12 = 1;
                goto L_b6;
            }
        }
        v12 = a1->f0x3c_16;
        goto L_b6;
    }
    if (v8 == 11) {
        v13 = v9 == 3 ? (uint32_t)a1->f0x3c_16 : 1;
        goto L_b7;
    }
    if (v9 != 3) {
        v12 = a1->f0x3c_16;
    } else {
        v12 = 1;
        v10 = 3;
    }
    v11 = 1;
    if ((v8 & 0xfe) == 8) {
    L_b22:
        v11 = 6;
    }
L_b6:
    v13 = v12 / v11;
L_b7:
    v14 = a3->f0xc_32;
    if (v14 >= (uint32_t)v13) {
        v15 = v13 - 1;
        a3->f0xc_32 = v15;
        v16 = v15;
    } else {
        v16 = v14;
    }
    v17 = a3->f0x10_32;
    v18 = (uint32_t)v13 - v16;
    if (v17 <= v18) {
        v19 = v17;
    } else {
        a3->f0x10_32 = v18;
        v19 = v18;
    }
    if (a3->f0x1a_8 == 0) {
        a3->f0x1a_8 = a1->f0x3f_8;
    }
    if ((v16 | v4) == 0 && v7 == v2 && v19 == (uint32_t)v13) {
        v20 = a3->f0x18_8;
        if (v20 == 1) {
            v21 = a1->f0x3f_8;
            if (v21 == 20 || v21 == 118) goto L_1454dbeae;
        } else if (v20 == 2) goto L_1454dbeae;
        a2->f0x0_32 = 0xffffffff;
        a2->f0x4_16 = 0xffff;
        return;
    }
L_1454dbeae:
    v22 = (uint32_t)a1->f0x3c_16 & 0xfff;
    a2->f0x0_16 = ((uint32_t)(a3->f0x18_8 == 2) << 4) | ((v16 << 5) | (v4 & 0xf));
    a2->f0x2_16 = (v19 << 5) | (v7 & 0xf);
    a2->f0x4_16 = (v10 != 3 ? v22 : 1) | ((uint32_t)v2 << 12);
    return;
}
