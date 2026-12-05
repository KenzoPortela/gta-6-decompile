#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141998790.h"
#include "unsorted/140004ce0.h"
#include "unsorted/140006c10.h"
#include "unsorted/140066af0.h"
#include "unsorted/14006b940.h"
#include "unsorted/1403b4de0.h"
#include "unsorted/1407aafc0.h"
#include "unsorted/1410f4d70.h"
#include "unsorted/1414ea9b0.h"
#include "unsorted/14179e730.h"
#include "unsorted/141998d00.h"
#include "unsorted/141998d80.h"
#include "unsorted/144dd3140.h"
#include "unsorted/144dda430.h"
#include "unsorted/144e659e0.h"
#include "unsorted/144f87a90.h"
#include "unsorted/144f87ac0.h"
#include "unsorted/1457f2fc0.h"

void sub_141998790(struct s_141998b40_0 *a1, uint32_t a2, struct s_141998c30_2 *a3, uint64_t a4, uint64_t a5, uint64_t a6, uint64_t a7)
{
    uint64_t v1, v2, v4, v10, v14, v15, v19, v20, v21, v23, v29, v33, v35, v39, v40;
    struct s_141998b40_0 *v3;
    struct s_141998790_32 *v5;
    struct s_141998790_33 *v6;
    uint32_t v7, v9, v11, v16, v27, v28, v30, v36;
    void *v8, *v18, *v22, *v34, *v38, *v41;
    struct s_141998790_35 *v12;
    float v13, v32;
    struct s_141998790_38 *v17;
    struct s_141998790_39 *v24;
    struct s_1457f2fc0_0 *v25;
    struct s_141998790_40 *v26;
    struct s_141998790_42 *v31;
    struct s_141998790_43 *v37;
    uint8_t local_98[48];
    uint32_t local_68;
    uint8_t local_64[12];

    v1 = a6;
    *(uint64_u *)&local_98[8] = a4;
    *(uint32_u *)&local_98[28] = a2;
    *(ptr_u *)&local_98[40] = a1;
    *(ptr_u *)&local_98[32] = a3;
    *(uint64_u *)&local_64[4] = v1 + 8;
    v2 = 0;
    v3 = a1;
    do {
        v4 = (uint64_t)a1 + 216 + (v2 << 4);
        v5 = *(ptr_u *)v4;
        *(uint32_u *)local_98 = 0;
        if ((uint8_t)sub_141998b40(v3, v5, a3, local_98) == 0) goto continue_b2;
        v6 = (struct s_141998790_33 *)v5->f0x330_64;
        if (v6 == NULL) {
            *(uint32_u *)&local_98[16] = 0;
        } else {
            *(uint32_u *)&local_98[16] = v6->f0xc_32;
        }
        if (*(uint32_u *)(a6 + 4) == 0) goto continue_b2;
        v7 = *(uint32_u *)local_98;
        v8 = *(ptr_u *)&local_64[4];
        *(uint32_u *)&local_98[4] = v7;
        v9 = v7;
        v10 = 0;
        do {
            if (*(uint32_u *)(v8 + 8) != v9) goto continue_b16;
            if ((uint32_t)sub_144e66270(*(uint32_u *)v8) == 0x7d3cd2f7) goto continue_b16;
            sub_144dd3330(*(uint32_u *)v8, local_64);
            v11 = *(uint32_u *)local_64;
            v12 = (struct s_141998790_35 *)sub_144dd3550(sub_144ddb100(6), v11, 1);
            if (v12 == NULL) goto continue_b16;
            v13 = v12->f0x9_f32;
            if (v13 != 0.0f) goto continue_b16;
            v14 = sub_144e66270(*(uint32_u *)(v8 + 4));
            if (*(uint32_u *)&local_98[16] != (uint32_t)v14) goto continue_b16;
            if (*(uint64_u *)(*(uint64_u *)v4 + 32) != (uint64_t)v12) goto continue_b16;
            v15 = v10 >> 5 << 2;
            if (!((*(uint32_u *)(*(uint64_u *)*(uint64_u *)&local_98[8] + v15) >> ((uint32_t)v10 & 0x1f)) & 1)) {
                v16 = (uint32_t)1 << ((uint8_t)v10 & 0x1f);
                sub_141998d80(v5, *(uint32_u *)v8);
                sub_141998bb0(v5, *(uint32_u *)&local_98[28]);
                v17 = *(ptr_u *)&local_98[8];
                v3 = *(ptr_u *)&local_98[40];
                v18 = (void *)v17->f0x10_64;
                *(uint32_u *)v18 = *(uint32_u *)v18 | ((uint32_t)1 << ((uint8_t)v2 & 0x1f));
                v19 = v17->f0x0_64 + v15;
                *(uint32_u *)v19 = *(uint32_u *)v19 | v16;
                v20 = v17->f0x20_64 + v15;
                *(uint32_u *)v20 = *(uint32_u *)v20 | v16;
                a3 = *(ptr_u *)&local_98[32];
                goto continue_b2;
            }
        continue_b16:
            v10 = v10 + 1;
            a3 = *(ptr_u *)&local_98[32];
            v3 = *(ptr_u *)&local_98[40];
            v8 = v8 + 12;
            v9 = *(uint32_u *)&local_98[4];
        } while (v10 < *(uint32_u *)(a6 + 4));
    continue_b2:
        v2 = v2 + 1;
    } while (v2 != 16);
    v21 = 0;
    v22 = (void *)(a7 + 8);
    do {
        v23 = (uint64_t)v3 + 472 + (v21 << 4);
        v24 = *(ptr_u *)v23;
        if (v24 == NULL) goto continue_b21;
        if ((uint8_t)sub_14179e730(v24->f0x8_64) == 0) goto continue_b21;
        v25 = *(ptr_u *)&local_98[40];
        *(uint32_u *)local_98 = 0;
        if ((uint8_t)sub_1457f2fc0(v25, v24, a3, local_98) != 0) {
            v26 = (struct s_141998790_40 *)v24->f0x10_64;
            *(uint32_u *)&local_98[8] = 0;
            if (v26 != NULL) {
                *(uint32_u *)&local_98[8] = v26->f0xc_32;
            }
            if (*(uint32_u *)(a7 + 4) != 0) {
                v27 = *(uint32_u *)local_98;
                *(ptr_u *)&local_98[16] = v22;
                *(uint32_u *)&local_98[4] = v27;
                v28 = v27;
                v29 = 0;
                do {
                    if (*(uint32_u *)(v22 + 8) != v28) goto continue_b37;
                    sub_144dd3330(*(uint32_u *)v22, &local_68);
                    v30 = local_68;
                    v31 = (struct s_141998790_42 *)sub_144dd3550(sub_144ddb100(6), v30, 0);
                    if (v31 == NULL) goto continue_b37;
                    v32 = v31->f0x9_f32;
                    if (v32 != 0.0f) goto continue_b37;
                    v33 = sub_144e66270(*(uint32_u *)(v22 + 4));
                    if (*(uint32_u *)&local_98[8] != (uint32_t)v33) goto continue_b37;
                    v34 = *(ptr_u *)v23;
                    if (VCALL(v34, 13)(v34)   != (uint64_t)v31) goto continue_b37;
                    v35 = v29 >> 5 << 2;
                    if (!((*(uint32_u *)(*(uint64_u *)a5 + v35) >> ((uint32_t)v29 & 0x1f)) & 1)) {
                        v36 = (uint32_t)1 << ((uint8_t)v29 & 0x1f);
                        VCALL(v24, 11)(v24, *(uint32_u *)v22);
                        VCALL(v24, 12)(v24, *(uint32_u *)&local_98[28], 0xffffffff);
                        v37 = (struct s_141998790_43 *)a5;
                        a3 = *(ptr_u *)&local_98[32];
                        v38 = (void *)v37->f0x10_64;
                        *(uint32_u *)v38 = *(uint32_u *)v38 | ((uint32_t)1 << ((uint8_t)v21 & 0x1f));
                        v39 = v37->f0x0_64 + v35;
                        *(uint32_u *)v39 = *(uint32_u *)v39 | v36;
                        v40 = v37->f0x20_64 + v35;
                        *(uint32_u *)v40 = *(uint32_u *)v40 | v36;
                        v22 = *(ptr_u *)&local_98[16];
                        goto L_b36;
                    }
                continue_b37:
                    v29 = v29 + 1;
                    a3 = *(ptr_u *)&local_98[32];
                    v41 = *(ptr_u *)&local_98[16];
                    v22 = v22 + 12;
                    v28 = *(uint32_u *)&local_98[4];
                } while (v29 < *(uint32_u *)(a7 + 4));
                v22 = v41;
            }
        }
    L_b36:
    continue_b21:
        v21 = v21 + 1;
    } while (v21 != 16);
    return;
}

int8_t sub_141998b40(struct s_141998b40_0 *a1, struct s_141998b40_1 *a2, struct s_141998c30_2 *a3, void *a4)
{
    uint32_t v1;
    struct s_141998b40_32 *v2;
    float v3;
    uint64_t v4;

    *(uint32_u *)a4 = 0;
    if (a2 == NULL) {
        return 0;
    }
    v1 = a2->f0x300_32;
    if (v1 == 0x7d3cd2f7 || (v1 | a2->f0x304_32) == 0 || a2->f0x33b_8 != 0) {
        return 0;
    }
    v2 = (struct s_141998b40_32 *)a2->f0x20_64;
    if (v2 != NULL) {
        v3 = v2->f0xd_f32;
        if (v3 != 0.0f) {
            return 0;
        }
    }
    v4 = sub_141998c30(a1->f0x370_64, a2, a3);
    *(uint32_u *)a4 = v4;
    return (uint32_t)v4 != 0;
}

void sub_141998bb0(struct s_141998bb0_0 *a1, uint32_t a2)
{
    struct s_144f87a90_0 *v1;
    uint32_t v2;
    void *v3, *v5;
    uint64_t v4;

    v1 = (struct s_144f87a90_0 *)a1->f0x20_64;
    if (a2 != 1) {
        v2 = 0;
    } else {
        if (v1 == NULL) {
            v3 = (void *)a1->f0x28_64;
            if (v3 == NULL) {
                v1 = NULL;
                v2 = 0;
                v4 = sub_144f87a90(v1);
                sub_141998c20((void *)a1 + 740, (uint32_t)v4, v2, a2); return;
            }
            v5 = v3 + 7;
        } else {
            v5 = (void *)v1 + 5;
        }
        v2 = *(uint16_u *)v5;
    }
    v4 = sub_144f87a90(v1);
    sub_141998c20((void *)a1 + 740, (uint32_t)v4, v2, a2); return;
}

void sub_141998c20(struct s_141998c20_0 *a1, uint32_t a2, uint32_t a3, uint32_t a4)
{
    a1->f0x8_32 = a2;
    a1->f0xc_32 = a3;
    a1->f0x0_32 = a4;
    sub_144f87ac0(a1, a2); return;
}

int32_t sub_141998c30(struct s_141998d00_0 *a1, struct s_141998c30_1 *a2, struct s_141998c30_2 *a3)
{
    uint32_t v1, v6;
    void *v2, *v3;
    uint64_t v4, v5, v7, v8, v9;
    uint8_t local_70[12];

    *(uint64_u *)local_70 = 0;
    *(uint32_u *)&local_70[8] = 0;
    sub_141998d00(a1, local_70);
    v1 = *(uint32_u *)&local_70[8];
    if (v1 != 0) {
        v2 = *(ptr_u *)local_70;
        v3 = v2;
        v4 = 0;
        do {
            v5 = sub_144e66270(*(uint32_u *)v3);
            if ((uint32_t)v5 == a2->f0x300_32) {
                v6 = *(uint32_u *)(v2 + v4 * 12 + 8);
                goto L_b6;
            }
            v4 = v4 + 1;
            v3 = v3 + 12;
        } while (v1 != v4);
    }
    v6 = 0;
L_b6:
    if (a3 == NULL || v6 != 0) {
        return v6;
    }
    if (a3->f0x8_32 == 0) {
        v6 = 0;
    } else {
        v7 = 0;
        v8 = 0;
        for (;;) {
            v9 = sub_144e66270(*(uint32_u *)(a3->f0x0_64 + v7));
            if ((uint32_t)v9 == a2->f0x300_32) break;
            v8 = v8 + 1;
            if (v8 >= a3->f0x8_32) {
                return 0;
            }
            v7 = v7 + 12;
        }
        v6 = *(uint32_u *)(a3->f0x0_64 + v8 * 12 + 8);
    }
    return v6;
}
