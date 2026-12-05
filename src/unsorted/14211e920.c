#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14211e920.h"
#include "unsorted/140001000.h"
#include "unsorted/140004ce0.h"
#include "unsorted/140006c10.h"
#include "unsorted/14006b940.h"
#include "unsorted/140253860.h"
#include "unsorted/1403b4de0.h"
#include "unsorted/1407aafc0.h"
#include "unsorted/140f31ae0.h"
#include "unsorted/14179e730.h"
#include "unsorted/141998790.h"
#include "unsorted/141998d80.h"
#include "unsorted/144dd3140.h"
#include "unsorted/144dda430.h"
#include "unsorted/144e659e0.h"
#include "unsorted/1457f2fc0.h"

void sub_14211e920(struct s_141998b40_0 *a1, uint32_t a2, struct s_141998c30_2 *a3, struct s_14211e920_3 *a4, uint64_t a5, uint64_t a6, uint64_t a7)
{
    struct s_14211e920_32 *v1;
    uint64_t v2, v4, v5, v7, v8, v11, v12, v14, v16, v21, v23, v26, v29, v30, v31, v32, v33, v36, v37,
        v40, v45, v49, v51, v52, v53;
    struct s_14211e920_33 *v3;
    uint32_t v6, v9, v13, v22, v24, v28, v35, v38, v46, v48;
    struct s_14211e920_43 *v10;
    struct s_144dd3550_0 *v15;
    float v17, v43;
    struct s_140f31c50_0 *v18;
    uint8_t v19, v20;
    void *v25, *v27, *v44, *v47;
    struct s_14211e920_34 *v34;
    struct s_14211e920_37 *v39;
    struct s_144dd3550_0 *v41;
    struct s_14211e920_40 *v42;
    struct s_14211e920_36 *v50;
    uint8_t local_b2;
    uint8_t local_b1[17];
    uint8_t local_9c[44];
    uint32_t local_70;
    uint8_t local_6c[20];

    v1 = (struct s_14211e920_32 *)a5;
    *(uint32_u *)&local_9c[36] = a2;
    v2 = 0;
    do {
        if ((*(uint32_u *)a4->f0x10_64 >> ((uint32_t)v2 & 0x1f)) & 1) goto continue_b3;
        v3 = *(ptr_u *)((void *)a1 + 216 + (v2 << 4));
        *(uint32_u *)local_9c = 0;
        if ((uint8_t)sub_141998b40(a1, v3, a3, local_9c) == 0) goto continue_b3;
        if (*(uint32_u *)(a6 + 4) == 0) goto continue_b3;
        v4 = v3->f0x20_64;
        v5 = a6;
        v6 = *(uint32_u *)local_9c;
        *(uint64_u *)&local_b1[9] = 0;
        *(uint32_u *)&local_9c[40] = (uint32_t)1 << ((uint8_t)v2 & 0x1f);
        *(uint64_u *)&local_6c[4] = v4;
        *(uint32_u *)&local_9c[16] = v6;
        *(uint64_u *)&local_9c[28] = v5 + 8;
        *(uint64_u *)&local_6c[12] = v4 + 71;
        do {
            v7 = *(uint64_u *)&local_b1[9];
            v8 = v7 >> 5;
            v9 = *(uint32_u *)(a4->f0x20_64 + (v8 << 2));
            *(uint64_u *)&local_9c[4] = v8;
            if ((v9 >> ((uint32_t)v7 & 0x1f)) & 1) goto continue_b30;
            v10 = (struct s_14211e920_43 *)v3->f0x330_64;
            if (v10 == NULL) {
                *(uint32_u *)&local_b1[1] = 0;
            } else {
                *(uint32_u *)&local_b1[1] = v10->f0xc_32;
            }
            v11 = *(uint64_u *)&local_b1[9] * 12;
            if (*(uint32_u *)(*(uint64_u *)&local_9c[28] + v11 + 8) != *(uint32_u *)&local_9c[16]) goto continue_b30;
            v12 = *(uint64_u *)&local_9c[28] + v11;
            v13 = *(uint32_u *)v12;
            *(uint64_u *)&local_9c[20] = v12;
            if ((uint32_t)sub_144e66270(v13) == 0x7d3cd2f7) goto continue_b30;
            v14 = sub_144e66270(*(uint32_u *)(*(uint64_u *)&local_9c[20] + 4));
            if (*(uint32_u *)&local_b1[1] != (uint32_t)v14) goto continue_b30;
            sub_144dd3330(*(uint32_u *)*(uint64_u *)&local_9c[20], local_6c);
            *(uint32_u *)&local_b1[1] = *(uint32_u *)local_6c;
            v15 = (struct s_144dd3550_0 *)sub_144ddb100(6);
            v16 = sub_144dd3550(v15, *(uint32_u *)&local_b1[1], 1);
            *(uint64_u *)&local_b1[1] = v16;
            if (v16 == 0) goto continue_b30;
            v17 = *(float_u *)(*(uint64_u *)&local_b1[1] + 9);
            if (v17 != 0.0f) goto continue_b30;
            v18 = *(ptr_u *)&local_6c[4];
            *(uint8_t *)local_b1 = 0;
            local_b2 = 0;
            sub_140f31c50(v18, local_b1);
            sub_140f31c50(*(uint64_u *)&local_b1[1], &local_b2);
            if (*(uint8_t *)local_b1 == 0 || local_b2 == 0) {
                v19 = *(uint8_t *)(*(uint64_u *)&local_6c[4] + 70);
                if (v19 == 0) goto continue_b30;
                v20 = *(uint8_t *)(*(uint64_u *)&local_b1[1] + 70);
                if (v20 == 0) goto continue_b30;
                v21 = 0;
                for (;;) {
                    v22 = *(uint32_u *)(*(uint64_u *)&local_6c[12] + (v21 * 9 + v21 * 18 + v21));
                    v23 = 0;
                    do {
                        if (v22 == *(uint32_u *)(*(uint64_u *)&local_b1[1] + v23 + 71)) goto break_14211ed3d;
                        v23 = v23 + 28;
                    } while ((uint64_t)v20 * 9 + (uint64_t)v20 * 18 + v20 != v23);
                    v21 = v21 + 1;
                    if (v21 == v19) goto continue_b30;
                }
            }
        break_14211ed3d:
            v24 = (uint32_t)1 << ((uint8_t)*(uint64_u *)&local_b1[9] & 0x1f);
            v25 = (void *)a4->f0x0_64;
            v26 = *(uint64_u *)&local_9c[4];
            *(uint32_u *)&local_b1[1] = v24;
            if ((*(uint32_u *)(v25 + (v26 << 2)) & v24) == 0) {
                sub_141998d80(v3, *(uint32_u *)*(uint64_u *)&local_9c[20]);
                sub_141998bb0(v3, *(uint32_u *)&local_9c[36]);
                v27 = (void *)a4->f0x10_64;
                v28 = *(uint32_u *)&local_b1[1];
                *(uint32_u *)v27 = *(uint32_u *)v27 | *(uint32_u *)&local_9c[40];
                v29 = a4->f0x0_64 + (*(uint64_u *)&local_9c[4] << 2);
                *(uint32_u *)v29 = *(uint32_u *)v29 | v28;
            }
        continue_b30:
            v30 = *(uint32_u *)(a6 + 4);
            v31 = *(uint64_u *)&local_b1[9] + 1;
            *(uint64_u *)&local_b1[9] = v31;
        } while (v31 < v30);
    continue_b3:
        v2 = v2 + 1;
    } while (v2 != 16);
    v32 = a7 + 8;
    v33 = 0;
    do {
        if ((*(uint32_u *)v1->f0x10_64 >> ((uint32_t)v33 & 0x1f)) & 1) goto continue_b7;
        v34 = *(ptr_u *)((void *)a1 + 472 + (v33 << 4));
        if (v34 == NULL) goto continue_b7;
        if ((uint8_t)sub_14179e730(v34->f0x8_64) == 0) goto continue_b7;
        *(uint32_u *)local_9c = 0;
        if ((uint8_t)sub_1457f2fc0(a1, v34, a3, local_9c) == 0) goto continue_b7;
        if (*(uint32_u *)(a7 + 4) == 0) goto continue_b7;
        v35 = *(uint32_u *)local_9c;
        *(uint64_u *)&local_b1[9] = 0;
        *(uint64_u *)&local_9c[4] = v32;
        *(uint32_u *)&local_9c[20] = (uint32_t)1 << ((uint8_t)v33 & 0x1f);
        *(uint32_u *)&local_9c[16] = v35;
        do {
            v36 = *(uint64_u *)&local_b1[9];
            v37 = v36 >> 5;
            v38 = *(uint32_u *)(v1->f0x20_64 + (v37 << 2));
            *(uint64_u *)&local_9c[28] = v37;
            if ((v38 >> ((uint32_t)v36 & 0x1f)) & 1) goto continue_b14;
            v39 = (struct s_14211e920_37 *)v34->f0x10_64;
            if (v39 == NULL) {
                *(uint32_u *)&local_b1[1] = 0;
            } else {
                *(uint32_u *)&local_b1[1] = v39->f0xc_32;
            }
            if (*(uint32_u *)(*(uint64_u *)&local_9c[4] + 8) != *(uint32_u *)&local_9c[16]) goto continue_b14;
            v40 = sub_144e66270(*(uint32_u *)(*(uint64_u *)&local_9c[4] + 4));
            if (*(uint32_u *)&local_b1[1] != (uint32_t)v40) goto continue_b14;
            sub_144dd3330(*(uint32_u *)*(uint64_u *)&local_9c[4], &local_70);
            *(uint32_u *)&local_b1[1] = local_70;
            v41 = (struct s_144dd3550_0 *)sub_144ddb100(6);
            v42 = (struct s_14211e920_40 *)sub_144dd3550(v41, *(uint32_u *)&local_b1[1], 0);
            if (v42 == NULL) goto continue_b14;
            v43 = v42->f0x9_f32;
            if (v43 != 0.0f) goto continue_b14;
            if ((uint8_t)VCALL(v34, 14)(v34, v42)   == 0) goto continue_b14;
            v44 = (void *)v1->f0x0_64;
            v45 = *(uint64_u *)&local_9c[28];
            v46 = (uint32_t)1 << ((uint8_t)*(uint64_u *)&local_b1[9] & 0x1f);
            *(uint32_u *)&local_b1[1] = v46;
            if ((*(uint32_u *)(v44 + (v45 << 2)) & v46) == 0) {
                VCALL(v34, 11)(v34, *(uint32_u *)*(uint64_u *)&local_9c[4], v44);
                VCALL(v34, 12)(v34, *(uint32_u *)&local_9c[36], 0xffffffff);
                v47 = (void *)v1->f0x10_64;
                v48 = *(uint32_u *)&local_b1[1];
                *(uint32_u *)v47 = *(uint32_u *)v47 | *(uint32_u *)&local_9c[20];
                v49 = v1->f0x0_64 + (*(uint64_u *)&local_9c[28] << 2);
                *(uint32_u *)v49 = *(uint32_u *)v49 | v48;
            }
        continue_b14:
            v50 = (struct s_14211e920_36 *)a7;
            v51 = *(uint64_u *)&local_b1[9];
            *(uint64_u *)&local_9c[4] = *(uint64_u *)&local_9c[4] + 12;
            v52 = v50->f0x4_32;
            v53 = v51 + 1;
            *(uint64_u *)&local_b1[9] = v53;
        } while (v53 < v52);
    continue_b7:
        v33 = v33 + 1;
    } while (v33 != 16);
    return;
}
