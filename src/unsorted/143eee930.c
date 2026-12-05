#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143eee930.h"
#include "unsorted/140005030.h"
#include "unsorted/14007a980.h"
#include "unsorted/1400f9050.h"
#include "unsorted/143ef26d0.h"

void sub_143eee930(void *a1, void *a2, uint64_t a3, struct s_143eee930_3 *a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8, uint64_t a9)
{
    struct s_143eee930_36 *v1;
    struct s_143eee930_35 *v2;
    struct s_143eee930_34 *v3;
    struct s_143eee930_33 *v4;
    struct s_143eee930_32 *v5;
    uint32_t v6, v8, v9, v10, v11, v12, v14, v15, v16, v17, v19, v21, v22, v23, v24, v25, v27, v28, v29,
        v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v42, v43, v44, v45, v46;
    uint128_t v7;
    uint64_t v13, v18, v20, v26, v41;

    v1 = (struct s_143eee930_36 *)a7;
    v2 = (struct s_143eee930_35 *)a8;
    v3 = (struct s_143eee930_34 *)a9;
    v4 = (struct s_143eee930_33 *)a5;
    v5 = (struct s_143eee930_32 *)a6;
    v6 = v5->f0x4_32 * v5->f0x0_32;
    if (v6 == 0) {
        return;
    }
    __unknown("unlifted vcvtps2ph",   0.0,   0,   &v7);
    v8 = v4->f0x8_32;
    v9 = v4->f0xc_32;
    v10 = v9 << 1;
    v11 = v8 & 7;
    v12 = 0;
    v13 = 0;
    do {
        v14 = v5->f0x4_32;
        v15 = v12 / v14;
        v16 = v12 % v14;
        if (v8 >= 8) {
            v17 = v13;
            v18 = v8 >> 3;
            do {
                *(uint128_u *)(a1 + ((uint64_t)v17 << 1)) = v7;
                v17 = v17 + 8;
                v18 = v18 - 1;
            } while (v18 != 0);
        }
        if (v11 != 0) {
            v19 = v13;
            v20 = v11;
            do {
                *(uint16_u *)(a1 + ((uint64_t)v19 << 1)) = 0;
                v19 = v19 + 1;
                v20 = v20 - 1;
            } while (v20 != 0);
        }
        v21 = v1->f0x0_32;
        v22 = v3->f0x0_32;
        v23 = v4->f0x0_32;
        v24 = (v15 + v21) / v22 + 1;
        if ((v24 >= v23 ? v23 : v24) == 0) goto continue_b22;
        v25 = v3->f0x4_32;
        v26 = v1->f0x4_32;
        v27 = v4->f0x4_32;
        v28 = v23;
        v29 = 0;
        v30 = v25;
        v31 = v21;
        v32 = v22;
        do {
            v33 = (v16 + (uint32_t)v26) / v25 + 1;
            if ((v33 >= v27 ? v27 : v33) == 0) goto continue_b21;
            v34 = 0;
            do {
                v35 = v16 - v25 * v34 + (uint32_t)v26;
                v36 = v2->f0x4_32;
                v37 = v35 / v36;
                if (v35 % v36 != 0) goto continue_b19;
                v38 = v15 - v3->f0x0_32 * v29 + v1->f0x0_32;
                v39 = v2->f0x0_32;
                v40 = v38 / v39;
                if (v38 % v39 == 0) {
                    if (v37 < a4->f0x8_32) {
                        if (((v40 >= a4->f0x4_32) | (v8 == 0)) != 0) goto continue_b19;
                        v41 = 0;
                        do {
                            sub_143ef26d0(a1 + ((uint64_t)((uint32_t)v13 + (uint32_t)v41) << 1), a2 + (v38 / v2->f0x0_32 * a4->f0x8_32 + v35 / v2->f0x4_32) * v10, ((v4->f0x4_32 * v29 + v34) * v8 + (uint32_t)v41) * v10 + a3, v9);
                            v41 = v41 + 1;
                        } while (v8 != v41);
                        v26 = v1->f0x4_32;
                        v30 = v3->f0x4_32;
                        v27 = v4->f0x4_32;
                    }
                }
            continue_b19:
                v42 = v34 + 1;
                v25 = v30;
                v43 = (uint32_t)(v26 + v16) / v30 + 1;
                v34 = v42;
            } while (v34 < (v43 >= v27 ? v27 : v43));
            v29 = v29;
            v31 = v1->f0x0_32;
            v32 = v3->f0x0_32;
            v28 = v4->f0x0_32;
        continue_b21:
            v44 = v29 + 1;
            v45 = (v15 + v31) / v32 + 1;
            v29 = v44;
        } while (v29 < (v45 >= v28 ? v28 : v45));
    continue_b22:
        v46 = v12 + 1;
        v12 = v46;
        v13 = v13 + v8;
    } while (v12 != v6);
    return;
}
