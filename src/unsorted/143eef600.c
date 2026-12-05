#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143eef600.h"
#include "unsorted/140005030.h"
#include "unsorted/14007a980.h"
#include "unsorted/1400f9050.h"
#include "unsorted/143ef26d0.h"

void sub_143eef600(void *a1, void *a2, void *a3, uint64_t a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8, uint64_t a9, uint64_t a10)
{
    struct s_143eef600_37 *v1;
    struct s_143eef600_36 *v2;
    struct s_143eef600_35 *v3;
    struct s_143eef600_34 *v4;
    struct s_143eef600_33 *v5;
    struct s_143eef600_32 *v6;
    uint32_t v7, v8, v9, v10, v11, v13, v14, v15, v16, v23, v24, v25, v26, v27, v29, v30, v31, v32, v33,
        v34, v35, v36, v37, v38, v39, v40, v41, v42, v44, v45, v46, v47, v48;
    uint64_t v12, v17, v20, v21, v22, v28, v43;
    uint128_t v18, v19;

    v1 = (struct s_143eef600_37 *)a9;
    v2 = (struct s_143eef600_36 *)a5;
    v3 = (struct s_143eef600_35 *)a8;
    v4 = (struct s_143eef600_34 *)a10;
    v5 = (struct s_143eef600_33 *)a6;
    v6 = (struct s_143eef600_32 *)a7;
    v7 = v6->f0x4_32 * v6->f0x0_32;
    if (v7 == 0) {
        return;
    }
    v8 = v5->f0x8_32;
    v9 = v5->f0xc_32;
    v10 = v9 << 1;
    v11 = v8 & 7;
    v12 = 0;
    v13 = 0;
    do {
        v14 = v6->f0x4_32;
        v15 = v13 / v14;
        v16 = v13 % v14;
        if (v8 >= 8) {
            v17 = 0;
            do {
                __unknown("unlifted vcvtph2ps mem=read",   v17,   a2,   &v18,   &v19);
                v20 = v17 + 8;
                __unknown("unlifted vcvtps2ph mem=rw",   a1,   (uint32_t)(v12 + v17),   v19,   v18);
                v17 = v20;
            } while ((v8 & 0xfffffff8) != v17);
        }
        if (v11 != 0) {
            v21 = 0;
            do {
                v22 = v21 + 1;
                *(uint16_u *)(a1 + ((uint64_t)(uint32_t)(v12 + v21) << 1)) = *(uint16_u *)(a2 + (v21 << 1));
                v21 = v22;
            } while (v11 != v21);
        }
        v23 = v3->f0x0_32;
        v24 = v4->f0x0_32;
        v25 = v5->f0x0_32;
        v26 = (v15 + v23) / v24 + 1;
        if ((v26 >= v25 ? v25 : v26) == 0) goto continue_b22;
        v27 = v4->f0x4_32;
        v28 = v3->f0x4_32;
        v29 = v5->f0x4_32;
        v30 = v23;
        v31 = 0;
        v32 = v27;
        v33 = v24;
        v34 = v25;
        do {
            v35 = (uint32_t)(v28 + v16) / v27 + 1;
            if ((v35 >= v29 ? v29 : v35) == 0) goto continue_b21;
            v36 = 0;
            do {
                v37 = v16 - v27 * v36 + (uint32_t)v28;
                v38 = v1->f0x4_32;
                v39 = v37 / v38;
                if (v37 % v38 != 0) goto continue_b19;
                v40 = v15 - v4->f0x0_32 * v31 + v3->f0x0_32;
                v41 = v1->f0x0_32;
                v42 = v40 / v41;
                if (v40 % v41 != 0) goto continue_b19;
                if (v39 >= v2->f0x8_32 || ((v42 >= v2->f0x4_32) | (v8 == 0)) != 0) goto continue_b19;
                v43 = 0;
                do {
                    sub_143ef26d0(a1 + ((uint64_t)(uint32_t)(v12 + v43) << 1), a3 + (v40 / v1->f0x0_32 * v2->f0x8_32 + v37 / v1->f0x4_32) * v10, ((v5->f0x4_32 * v31 + v36) * v8 + (uint32_t)v43) * v10 + a4, v9);
                    v43 = v43 + 1;
                } while (v8 != v43);
                v28 = v3->f0x4_32;
                v32 = v4->f0x4_32;
                v29 = v5->f0x4_32;
            continue_b19:
                v44 = v36 + 1;
                v27 = v32;
                v45 = (uint32_t)(v28 + v16) / v32 + 1;
                v36 = v44;
            } while (v36 < (v45 >= v29 ? v29 : v45));
            v31 = v31;
            v30 = v3->f0x0_32;
            v33 = v4->f0x0_32;
            v34 = v5->f0x0_32;
        continue_b21:
            v46 = v31 + 1;
            v47 = (v15 + v30) / v33 + 1;
            v31 = v46;
        } while (v31 < (v47 >= v34 ? v34 : v47));
    continue_b22:
        v48 = v13 + 1;
        v12 = v12 + v8;
        v13 = v48;
    } while (v13 != v7);
    return;
}
