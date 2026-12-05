#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143eee490.h"
#include "unsorted/140005030.h"
#include "unsorted/14007a980.h"
#include "unsorted/140465a70.h"
#include "unsorted/143eee2b0.h"
#include "unsorted/143ef27b0.h"

void sub_143eee490(void *a1, void *a2, uint64_t a3, struct s_143eee490_3 *a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8, uint64_t a9)
{
    struct s_143eee490_36 *v1;
    struct s_143eee490_35 *v2;
    struct s_143eee490_34 *v3;
    struct s_143eee490_33 *v4;
    struct s_143eee490_32 *v5;
    uint32_t v6, v7, v9, v11, v12, v13, v14, v16, v18, v19, v20, v21, v24, v25, v26, v27, v28, v29, v30,
        v31, v32, v33, v34, v35, v39, v40, v41, v42;
    uint64_t v8, v10, v36, v37, v38;
    int32_t v15, v17, v22, v23;

    v1 = (struct s_143eee490_36 *)a8;
    v2 = (struct s_143eee490_35 *)a7;
    v3 = (struct s_143eee490_34 *)a9;
    v4 = (struct s_143eee490_33 *)a6;
    v5 = (struct s_143eee490_32 *)a5;
    if (v5->f0x0_32 == 0) {
        return;
    }
    v6 = v4->f0x4_32 * v4->f0x0_32;
    v7 = v5->f0xc_32;
    if (((v6 == 0) | (v7 == 0)) != 0) {
        return;
    }
    v8 = 0;
    do {
        v9 = 0;
        do {
            v10 = 0;
            do {
                v11 = v4->f0x4_32;
                v12 = v3->f0x0_32;
                v13 = (uint32_t)v10 % v11 * v1->f0x4_32;
                v14 = v2->f0x0_32;
                v15 = (uint32_t)v10 / v11 * v1->f0x0_32 - v14;
                v16 = v12 * (uint32_t)v8 + (v15 > 0 ? v15 : 0);
                if (v15 < 0) {
                    v17 = ~v15 / (int32_t)v12;
                    v18 = v16 - v14 + (v17 + 1) * v12;
                    v19 = (uint32_t)v17 + v8 + 1;
                } else {
                    v18 = v16;
                    v19 = v8;
                }
                v20 = v2->f0x4_32;
                v21 = v3->f0x4_32;
                v22 = v13 - v20;
                v23 = v22 > 0 ? v22 : 0;
                if (v22 > -1) {
                    v24 = v23;
                    v25 = 0;
                } else {
                    v26 = ~v22 / (int32_t)v21 + 1;
                    v24 = v23 - v20 + v26 * v21;
                    v25 = v26;
                }
                v27 = v5->f0x4_32;
                v28 = v5->f0x0_32 - v19;
                v29 = a4->f0xc_32;
                v30 = (~v18 + a4->f0x8_32) / v12 + 1;
                v31 = v27 - v25;
                v32 = (~v24 + v29) / v21 + 1;
                v33 = v32 >= v31 ? v31 : v32;
                if ((v30 >= v28 ? v28 : v30) == 0 || v33 == 0) goto continue_b17;
                v34 = v19 * v5->f0xc_32;
                v35 = v5->f0x8_32;
                v36 = (uint32_t)(v9 * v6 + v10);
                if ((uint32_t)v8 == 0) {
                    *(uint16_u *)(a1 + (v36 << 1)) = 0;
                }
                if (v35 == 0) goto continue_b17;
                v37 = v35 * v27 * (v34 + v9) + v25;
                v38 = v29 * v18 + v24;
                v39 = 0;
                do {
                    sub_143ef27b0(a1 + (v36 << 1), a2 + (uint32_t)(v38 << 1), (uint32_t)(v37 << 1) + a3, v3->f0x4_32, v33);
                    v40 = v39 + 1;
                    v37 = (uint32_t)v37 + v5->f0x4_32;
                    v38 = a4->f0xc_32 * a4->f0x8_32 + (uint32_t)v38;
                    v39 = v40;
                } while (v39 < v5->f0x8_32);
            continue_b17:
                v10 = v10 + 1;
            } while (v10 != v6);
            v41 = v9 + 1;
            v9 = v41;
        } while (v9 != v7);
        v42 = (uint32_t)v8 + 1;
        v8 = v42;
    } while (v42 < v5->f0x0_32);
    return;
}
