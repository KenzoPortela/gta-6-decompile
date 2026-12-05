#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1454f7d90.h"
#include "unsorted/140001000.h"
#include "unsorted/140003730.h"
#include "unsorted/141046f40.h"
#include "unsorted/14110f7c0.h"
#include "unsorted/14110f8e0.h"
#include "unsorted/14110f960.h"
#include "unsorted/14110fab0.h"
#include "unsorted/1435f0130.h"
#include "unsorted/1451b9cb0.h"

void sub_1454f7d90(struct s_1454f7d90_0 *a1, float a2)
{
    uint32_t v1, v3, v5, v6, v7, v9, v11, v12, v13, v14, v15, v18, v20, v21, v22, v23, v24;
    uint64_t v2, v8, v17, v27, v29, v30, v31;
    void *v4, *v16, *v25, *v28;
    struct s_1454f7d90_33 *v10;
    struct s_1454f7d90_32 *v19;
    struct s_14110f7c0_1 *v26;

    if (a1->f0xb11_8 != 1) {
        return;
    }
    v1 = *(uint32_u *)&g_14abbef40;
    if (v1 - a1->f0xb00_32 > 500) {
        a1->f0xb00_32 = v1;
        sub_141110780(a1);
    }
    sub_14110fab0(a1);
    sub_1411100b0(a1);
    if (a1->f0xb12_8 == 1) {
        a1->f0xb13_8 = 0;
    }
    a1->f0xb0c_f32 = a2 + a1->f0xb0c_f32;
    v2 = sub_14110fe50(a1);
    v3 = a1->f0x9d4_32;
    if (v3 != 0) {
        v4 = (void *)a1 + 2520;
        if ((uint8_t)v2 == 0) {
            v5 = 0;
            v6 = v3;
            v7 = 0;
            v8 = 0;
            do {
                v9 = *(uint32_u *)v4;
                if (v9 == 0x1ffff) goto continue_b29;
                v10 = *(ptr_u *)&g_14abbe2e8;
                v11 = v9 & 0xfffe0000;
                v12 = v9 & 0x1ffff;
                v13 = *(uint32_u *)(v10->f0x28_64 + ((uint64_t)v12 << 2));
                v14 = ~v13 & v10->f0x30_32;
                v15 = v13 & 0x7fe0000;
                if (v14 != 0 || v15 != v11) {
                    if (((v14 == 0) & (v15 == v11)) == 1) {
                        v16 = (void *)v10->f0x0_64;
                        if (v16 != NULL) {
                            v5 = v5 + 1;
                            if (a1->f0xb12_8 == 0) goto L_b28;
                        }
                    }
                    goto continue_b29;
                }
                v16 = (void *)v10->f0x0_64;
                if (v16 == NULL) goto continue_b29;
                v5 = v5 + 1;
                if (a1->f0xb12_8 != 0) goto continue_b29;
            L_b28:
                v7 = v7 + (uint8_t)sub_14110f7c0(a1, v16 + v12 * v10->f0x8_32);
                v6 = a1->f0x9d4_32;
            continue_b29:
                v8 = v8 + 1;
                v4 = v4 + 32;
            } while (v8 < v6);
        } else {
            v5 = 0;
            v7 = 0;
            v17 = 0;
            do {
                v18 = *(uint32_u *)v4;
                if (v18 == 0x1ffff) goto continue_b13;
                v19 = *(ptr_u *)&g_14abbe2e8;
                v20 = v18 & 0xfffe0000;
                v21 = v18 & 0x1ffff;
                v22 = *(uint32_u *)(v19->f0x28_64 + ((uint64_t)v21 << 2));
                v23 = ~v22 & v19->f0x30_32;
                v24 = v22 & 0x7fe0000;
                if (v23 != 0 || v24 != v20) {
                    if (((v23 == 0) & (v24 == v20)) != 1) goto continue_b13;
                    v25 = (void *)v19->f0x0_64;
                    if (v25 == NULL) goto continue_b13;
                    v5 = v5 + 1;
                    v26 = v25 + v21 * v19->f0x8_32;
                    if (a1->f0xb12_8 == 1) {
                        v27 = sub_1435f0270(a1, v26);
                        v7 = v7 + (uint8_t)v27;
                        goto continue_b13;
                    }
                } else {
                    v28 = (void *)v19->f0x0_64;
                    if (v28 == NULL) goto continue_b13;
                    v5 = v5 + 1;
                    v26 = v28 + v21 * v19->f0x8_32;
                    if (a1->f0xb12_8 != 0) {
                        v29 = sub_1435f0270(a1, v26);
                        v7 = v7 + (uint8_t)v29;
                        goto continue_b13;
                    }
                }
                v30 = sub_14110f7c0(a1, v26);
                v7 = v7 + (uint8_t)v30;
            continue_b13:
                v17 = v17 + 1;
                v4 = v4 + 32;
            } while (v17 < a1->f0x9d4_32);
        }
        if (v5 != v7) goto L_b33;
    }
    a1->f0xb0c_32 = 0;
    if (a1->f0xb12_8 == 0) {
        a1->f0xb13_8 = 1;
    }
L_b33:
    sub_14110f8e0(a1);
    sub_14110fc00(a1);
    v31 = sub_1451bf2c0(a1, 1, 0);
    sub_14110f960(a1, (uint8_t)v31); return;
}
