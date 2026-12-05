#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143eef140.h"
#include "unsorted/140005030.h"
#include "unsorted/14007a980.h"
#include "unsorted/1401a32b0.h"
#include "unsorted/143ef27b0.h"

void sub_143eef140(void *a1, void *a2, void *a3, uint64_t a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8, uint64_t a9, uint64_t a10)
{
    struct s_143eef140_37 *v1;
    struct s_143eef140_36 *v2;
    struct s_143eef140_35 *v3;
    struct s_143eef140_34 *v4;
    struct s_143eef140_33 *v5;
    struct s_143eef140_32 *v6;
    uint32_t v7, v8, v12, v13, v14, v15, v17, v19, v20, v21, v22, v25, v26, v27, v28, v29, v30, v31, v32,
        v33, v34, v35, v36, v40, v41, v42;
    uint64_t v9, v10, v11, v37, v38, v39;
    int32_t v16, v18, v23, v24;

    v1 = (struct s_143eef140_37 *)a9;
    v2 = (struct s_143eef140_36 *)a5;
    v3 = (struct s_143eef140_35 *)a8;
    v4 = (struct s_143eef140_34 *)a10;
    v5 = (struct s_143eef140_33 *)a7;
    v6 = (struct s_143eef140_32 *)a6;
    if (v6->f0x0_32 == 0) {
        return;
    }
    v7 = v5->f0x4_32 * v5->f0x0_32;
    v8 = v6->f0xc_32;
    if (((v7 == 0) | (v8 == 0)) != 0) {
        return;
    }
    v9 = 0;
    do {
        v10 = 0;
        do {
            v11 = 0;
            do {
                v12 = v5->f0x4_32;
                v13 = v4->f0x0_32;
                v14 = (uint32_t)v11 % v12 * v1->f0x4_32;
                v15 = v3->f0x0_32;
                v16 = (uint32_t)v11 / v12 * v1->f0x0_32 - v15;
                v17 = v13 * (uint32_t)v9 + (v16 > 0 ? v16 : 0);
                if (v16 < 0) {
                    v18 = ~v16 / (int32_t)v13;
                    v19 = v17 - v15 + (v18 + 1) * v13;
                    v20 = (uint32_t)v18 + v9 + 1;
                } else {
                    v19 = v17;
                    v20 = v9;
                }
                v21 = v3->f0x4_32;
                v22 = v4->f0x4_32;
                v23 = v14 - v21;
                v24 = v23 > 0 ? v23 : 0;
                if (v23 > -1) {
                    v25 = v24;
                    v26 = 0;
                } else {
                    v27 = ~v23 / (int32_t)v22 + 1;
                    v25 = v24 - v21 + v27 * v22;
                    v26 = v27;
                }
                v28 = v6->f0x4_32;
                v29 = v6->f0x0_32 - v20;
                v30 = v2->f0xc_32;
                v31 = (~v19 + v2->f0x8_32) / v13 + 1;
                v32 = v28 - v26;
                v33 = (~v25 + v30) / v22 + 1;
                v34 = v33 >= v32 ? v32 : v33;
                if ((v31 >= v29 ? v29 : v31) == 0 || v34 == 0) goto continue_b17;
                v35 = v20 * v6->f0xc_32;
                v36 = v6->f0x8_32;
                v37 = (uint32_t)(v7 * (uint32_t)v10 + v11);
                if ((uint32_t)v9 == 0) {
                    *(uint16_u *)(a1 + (v37 << 1)) = *(uint16_u *)(a2 + (v10 << 1));
                }
                if (v36 == 0) goto continue_b17;
                v38 = v36 * v28 * (v35 + (uint32_t)v10) + v26;
                v39 = v30 * v19 + v25;
                v40 = 0;
                do {
                    sub_143ef27b0(a1 + (v37 << 1), a3 + (uint32_t)(v39 << 1), (uint32_t)(v38 << 1) + a4, v4->f0x4_32, v34);
                    v41 = v40 + 1;
                    v38 = (uint32_t)v38 + v6->f0x4_32;
                    v39 = v2->f0xc_32 * v2->f0x8_32 + (uint32_t)v39;
                    v40 = v41;
                } while (v40 < v6->f0x8_32);
            continue_b17:
                v11 = v11 + 1;
            } while (v11 != v7);
            v10 = v10 + 1;
        } while (v10 != v8);
        v42 = (uint32_t)v9 + 1;
        v9 = v42;
    } while (v42 < v6->f0x0_32);
    return;
}
