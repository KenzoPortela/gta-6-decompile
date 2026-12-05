#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143eeec40.h"
#include "unsorted/140005030.h"
#include "unsorted/14007a980.h"
#include "unsorted/1401a32b0.h"
#include "unsorted/143ef27b0.h"

void sub_143eeec40(void *a1, void *a2, uint64_t a3, struct s_143eeec40_3 *a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8, uint64_t a9)
{
    struct s_143eeec40_36 *v1;
    struct s_143eeec40_35 *v2;
    struct s_143eeec40_34 *v3;
    struct s_143eeec40_33 *v4;
    struct s_143eeec40_32 *v5;
    uint32_t v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v25,
        v26, v27, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41;
    uint8_t v24;
    uint64_t v28;

    v1 = (struct s_143eeec40_36 *)a8;
    v2 = (struct s_143eeec40_35 *)a7;
    v3 = (struct s_143eeec40_34 *)a9;
    v4 = (struct s_143eeec40_33 *)a5;
    v5 = (struct s_143eeec40_32 *)a6;
    v6 = v5->f0x4_32 * v5->f0x0_32;
    if (v6 == 0) {
        return;
    }
    v7 = v4->f0x8_32;
    v8 = v4->f0xc_32;
    v9 = 0;
    v10 = v2->f0x0_32;
    v11 = v3->f0x0_32;
    v12 = v4->f0x0_32;
    do {
        v13 = v5->f0x4_32;
        v14 = v9 / v13;
        v15 = v9 % v13;
        v16 = (v14 + v10) / v11 + 1;
        if ((v16 >= v12 ? v12 : v16) == 0) goto continue_b22;
        v17 = v3->f0x4_32;
        v18 = 0;
        v19 = v2->f0x4_32;
        v20 = v4->f0x4_32;
        v21 = v17;
        do {
            v22 = (v15 + v19) / v17 + 1;
            if ((v22 >= v20 ? v20 : v22) == 0) goto continue_b21;
            v23 = 0;
            do {
                v24 = v7 == 0;
                v25 = v14 - v3->f0x0_32 * v18 + v2->f0x0_32;
                if ((((v23 | v18) != 0) | v24) == 0) {
                    v26 = v5->f0x4_32 * v5->f0x0_32;
                    v27 = v9;
                    v28 = v7;
                    do {
                        *(uint16_u *)(a1 + ((uint64_t)v27 << 1)) = 0;
                        v27 = v27 + v26;
                        v28 = v28 - 1;
                    } while (v28 != 0);
                }
                v29 = v15 - v17 * v23 + v19;
                v30 = v1->f0x4_32;
                v31 = v29 / v30;
                if (v29 % v30 == 0) {
                    v32 = v1->f0x0_32;
                    v33 = v25 / v32;
                    if (v25 % v32 == 0) {
                        if (v31 >= a4->f0xc_32) goto continue_b13;
                        if (((v33 >= a4->f0x8_32) | v24) != 0) goto continue_b13;
                        v34 = 0;
                        do {
                            v35 = a4->f0xc_32;
                            sub_143ef27b0(a1 + ((uint64_t)(v5->f0x0_32 * v34 * v5->f0x4_32 + v9) << 1), a2 + ((v25 / v1->f0x0_32 * v35 + v29 / v1->f0x4_32) << 1), ((v4->f0x4_32 * v18 + v23) * v7 + v34) * (v8 << 1) + a3, v35 * a4->f0x8_32, v8);
                            v36 = v34 + 1;
                            v34 = v36;
                        } while (v7 != v34);
                        v21 = v3->f0x4_32;
                        v19 = v2->f0x4_32;
                        v20 = v4->f0x4_32;
                        goto continue_b13;
                    }
                }
            continue_b13:
                v37 = v23 + 1;
                v17 = v21;
                v38 = (v15 + v19) / v21 + 1;
                v23 = v37;
            } while (v23 < (v38 >= v20 ? v20 : v38));
            v10 = v2->f0x0_32;
            v11 = v3->f0x0_32;
            v12 = v4->f0x0_32;
        continue_b21:
            v39 = v18 + 1;
            v40 = (v14 + v10) / v11 + 1;
            v18 = v39;
        } while (v18 < (v40 >= v12 ? v12 : v40));
    continue_b22:
        v41 = v9 + 1;
        v9 = v41;
    } while (v9 != v6);
    return;
}
