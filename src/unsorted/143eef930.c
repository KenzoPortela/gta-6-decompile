#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143eef930.h"
#include "unsorted/140005030.h"
#include "unsorted/14007a980.h"
#include "unsorted/1401a32b0.h"
#include "unsorted/143ef27b0.h"

void sub_143eef930(void *a1, void *a2, void *a3, uint64_t a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8, uint64_t a9, uint64_t a10)
{
    struct s_143eef930_37 *v1;
    struct s_143eef930_36 *v2;
    struct s_143eef930_35 *v3;
    struct s_143eef930_34 *v4;
    struct s_143eef930_33 *v5;
    struct s_143eef930_32 *v6;
    uint32_t v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v26,
        v27, v29, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43;
    uint8_t v25;
    uint64_t v28, v30;

    v1 = (struct s_143eef930_37 *)a5;
    v2 = (struct s_143eef930_36 *)a9;
    v3 = (struct s_143eef930_35 *)a8;
    v4 = (struct s_143eef930_34 *)a10;
    v5 = (struct s_143eef930_33 *)a6;
    v6 = (struct s_143eef930_32 *)a7;
    v7 = v6->f0x4_32 * v6->f0x0_32;
    if (v7 == 0) {
        return;
    }
    v8 = v5->f0xc_32;
    v9 = v5->f0x8_32;
    v10 = 0;
    v11 = v3->f0x0_32;
    v12 = v4->f0x0_32;
    v13 = v5->f0x0_32;
    do {
        v14 = v6->f0x4_32;
        v15 = v10 / v14;
        v16 = v10 % v14;
        v17 = (v15 + v11) / v12 + 1;
        if ((v17 >= v13 ? v13 : v17) == 0) goto continue_b20;
        v18 = v4->f0x4_32;
        v19 = 0;
        v20 = v5->f0x4_32;
        v21 = v18;
        v22 = v3->f0x4_32;
        do {
            v23 = (v16 + v22) / v18 + 1;
            if ((v23 >= v20 ? v20 : v23) == 0) goto continue_b19;
            v24 = 0;
            do {
                v25 = v9 == 0;
                v26 = v15 - v4->f0x0_32 * v19 + v3->f0x0_32;
                if ((((v24 | v19) != 0) | v25) == 0) {
                    v27 = v6->f0x4_32 * v6->f0x0_32;
                    v28 = 0;
                    v29 = v10;
                    do {
                        v30 = v28 + 1;
                        *(uint16_u *)(a1 + ((uint64_t)v29 << 1)) = *(uint16_u *)(a2 + (v28 << 1));
                        v28 = v30;
                        v29 = v29 + v27;
                    } while (v9 != v28);
                }
                v31 = v16 - v18 * v24 + v22;
                v32 = v2->f0x4_32;
                v33 = v31 / v32;
                if (v31 % v32 != 0) goto continue_b17;
                v34 = v2->f0x0_32;
                v35 = v26 / v34;
                if (v26 % v34 == 0) {
                    if (v33 < v1->f0xc_32) {
                        if (((v35 >= v1->f0x8_32) | v25) != 0) goto continue_b17;
                        v36 = 0;
                        do {
                            v37 = v1->f0xc_32;
                            sub_143ef27b0(a1 + ((uint64_t)(v6->f0x0_32 * v36 * v6->f0x4_32 + v10) << 1), a3 + ((v26 / v2->f0x0_32 * v37 + v31 / v2->f0x4_32) << 1), ((v5->f0x4_32 * v19 + v24) * v9 + v36) * (v8 << 1) + a4, v37 * v1->f0x8_32, v8);
                            v38 = v36 + 1;
                            v36 = v38;
                        } while (v9 != v36);
                        v21 = v4->f0x4_32;
                        v20 = v5->f0x4_32;
                        v22 = v3->f0x4_32;
                        goto continue_b17;
                    }
                }
            continue_b17:
                v39 = v24 + 1;
                v18 = v21;
                v40 = (v16 + v22) / v21 + 1;
                v24 = v39;
            } while (v24 < (v40 >= v20 ? v20 : v40));
            v11 = v3->f0x0_32;
            v12 = v4->f0x0_32;
            v13 = v5->f0x0_32;
        continue_b19:
            v41 = v19 + 1;
            v42 = (v15 + v11) / v12 + 1;
            v19 = v41;
        } while (v19 < (v42 >= v13 ? v13 : v42));
    continue_b20:
        v43 = v10 + 1;
        v10 = v43;
    } while (v10 != v7);
    return;
}
