#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145223730.h"
#include "unsorted/140096e60.h"
#include "unsorted/140294a30.h"
#include "unsorted/14037bd30.h"
#include "unsorted/14037c050.h"
#include "unsorted/14405ded0.h"
#include "unsorted/144e95360.h"
#include "unsorted/144f53fc0.h"
#include "unsorted/144f83720.h"
#include "unsorted/144f9f930.h"
#include "unsorted/145161050.h"
#include "unsorted/145223cb0.h"
#include "unsorted/145223cc0.h"

uint64_t sub_145223730(struct s_145223730_0 *a1)
{
    uint32_t v1, v2, v4, v17, v19, v33, v34, v35, v59, v65;
    uint64_t v3, v8, v9, v11, v13, v14, v15, v20, v21, v23, v24, v26, v28, v29, v30, v31, v36, v37, v41,
        v43, v44, v46, v49, v50, v51, v53, v55, v56, v58, v60, v61, v62, v63, v66, v67, v68, v70;
    int32_t v5, v12, v16, v27, v32, v54;
    uint8_t v6;
    void *v7, *v18, *v39, *v42, *v45, *v48, *v64;
    struct s_145223730_33 *v10, *v22, *v25, *v40, *v47, *v52, *v69;
    bool v38;
    struct s_144f9f930_0 *v57;
    uint8_t local_f0[8];
    uint8_t local_e8[8];
    uint32_t local_dc;
    uint8_t local_d8[32];
    uint64_t local_b8;
    uint8_t local_88[24];
    uint8_t local_70[24];
    uint8_t local_58[24];

    v1 = a1->f0x38_32;
    v2 = a1->f0x30_32;
    v3 = sub_145223cb0(v2, v1);
    if ((uint8_t)v3 != 0) {
        return v3;
    }
    v4 = a1->f0x34_32;
    v5 = v4 + 1;
    a1->f0x34_32 = v5;
    v6 = *(uint8_t *)(a1->f0x0_64 + 8);
    if (v6 != 113) {
        if (v6 == 117) {
            v7 = (void *)a1->f0x10_64;
            v8 = a1->f0x40_64;
            if (a1->f0x70_8 == 1) {
                if ((v8 & 0xffffffffffffff) == 0) {
                    v9 = 0;
                } else {
                    v10 = *(ptr_u *)a1->f0x8_64;
                    v11 = v10->f0x38_64 + (((uint32_t)v8 & 0xfffff) << 4);
                    sub_144e95640(v10, &local_b8, *(uint32_u *)(v11 - 16));
                    v9 = ((v8 >> 20) & 0xfffffffff) + *(uint64_u *)(v11 - 8);
                }
                v12 = *(uint32_u *)v7 << 4;
                v13 = (a1->f0x28_64 << 4) + 16;
                if (v5 >= v12) {
                    v14 = 0;
                } else {
                    v15 = (uint32_t)v5;
                    for (;;) {
                        v16 = (int32_t)v15 > -1 ? (uint32_t)v15 : (uint32_t)(v15 + 15);
                        v14 = (uint32_t)(v16 >> 4);
                        if (!sub_overflow_s8(0, *(uint8_t *)((uint32_t)v15 - ((uint32_t)v16 & 0xfffffff0) + (v13 * v14 + v9)))) break;
                        v17 = (uint32_t)v15 + 1;
                        a1->f0x34_32 = v17;
                        if ((uint32_t)v12 == v17) break;
                        v15 = v17;
                    }
                }
                v18 = (void *)a1->f0x8_64;
                v19 = (uint32_t)v8 & 0xfffff;
                v20 = (((uint64_t)((uint32_t)v13 * (uint32_t)v14) << 20) + v8) & 0xffffffff00000;
                if ((v20 | v19) == 0) {
                    v3 = (uint64_t)&g_1499a6b88;
                    v21 = 0;
                } else {
                    v22 = *(ptr_u *)v18;
                    v23 = v22->f0x38_64 + (v19 << 4);
                    sub_144e95640(v22, &local_b8, *(uint32_u *)(v23 - 16));
                    v3 = local_b8;
                    v21 = (v20 >> 20) + *(uint64_u *)(v23 - 8);
                }
                a1->f0x48_64 = v3;
                a1->f0x50_64 = v21;
                a1->f0x58_64 = (uint64_t)v18;
                goto L_b8;
            }
            *(ptr_u *)local_e8 = v7;
            if ((v8 & 0xffffffffffffff) == 0) {
                v24 = 0;
            } else {
                v25 = *(ptr_u *)a1->f0x8_64;
                v26 = v25->f0x38_64 + (((uint32_t)v8 & 0xfffff) << 4);
                sub_144e95640(v25, &local_b8, *(uint32_u *)(v26 - 16));
                v24 = ((v8 >> 20) & 0xfffffffff) + *(uint64_u *)(v26 - 8);
            }
            v27 = *(uint32_u *)*(uint64_u *)local_e8 << 4;
            if (v5 >= v27) {
                v28 = 0;
                v29 = 0;
            } else {
                v30 = a1->f0x68_64;
                v31 = (uint32_t)v5;
                do {
                    v32 = (int32_t)v31 > -1 ? (uint32_t)v31 : (uint32_t)(v31 + 15);
                    v28 = (uint32_t)(v32 >> 4);
                    v29 = (uint32_t)v31 - ((uint32_t)v32 & 0xfffffff0);
                    if (!sub_overflow_s8(0, *(uint8_t *)(v29 + (v30 * v28 + v24)))) break;
                    v33 = (uint32_t)v31 + 1;
                    a1->f0x34_32 = v33;
                    v31 = v33;
                } while ((uint32_t)(v5 > v27 ? v5 : v27) != v33);
            }
            v34 = v1 + 1;
            a1->f0x38_32 = v34;
            v3 = sub_145223cb0(v2, v34);
            if ((uint8_t)v3 != 0) goto L_b8;
            v35 = (uint32_t)v8 & 0xfffff;
            v36 = v28 * a1->f0x68_64 + ((v8 >> 20) & 0xfffffffff);
            v37 = ((v36 << 20) & 0xfffffffff00000) | v35;
            v38 = v36 > 0xfffffffff;
            if (v38 || v37 == 0) {
                if (v38) {
                    __trap("bp");
                }
                v39 = (void *)a1->f0x8_64;
                *(ptr_u *)local_d8 = (void *)&g_1499a6b88;
                *(uint64_u *)&local_d8[8] = 0;
                *(ptr_u *)&local_d8[16] = v39;
                if (v37 != 0) {
                    v40 = *(ptr_u *)v39;
                    v41 = v35 << 4;
                    v42 = (void *)v40->f0x38_64;
                    sub_144e95640(v40, local_d8, *(uint32_u *)(v42 + v41 - 16));
                    v43 = v36 & 0xfffffffff;
                    v44 = (uint64_t)local_d8;
                    *(uint64_u *)(v44 + 8) = v43 + *(uint64_u *)(v42 + v41 - 8);
                }
            } else {
                v45 = (void *)a1->f0x8_64;
                v46 = v35 << 4;
                *(ptr_u *)local_d8 = (void *)&g_1499a6b88;
                *(ptr_u *)&local_d8[16] = v45;
                v47 = *(ptr_u *)v45;
                v48 = (void *)v47->f0x38_64;
                sub_144e95640(v47, local_d8, *(uint32_u *)(v48 + v46 - 16));
                v49 = (uint64_t)local_d8;
                *(uint64_u *)(v49 + 8) = v36 + *(uint64_u *)(v48 + v46 - 8);
            }
            sub_144f53fc0(local_d8, local_58, 3);
            sub_145223cc0(&local_b8, local_d8, local_58);
            sub_1451612e0(&local_b8, local_70, v29);
            sub_144f83720(local_70, local_88);
            v3 = *(uint64_u *)&local_88[16];
            a1->f0x58_64 = v3;
            *(uint128_u *)&a1->f0x48_64 = *(uint128_u *)local_88;
            goto L_b8;
        }
        if (v6 != 115) {
            v3 = v6;
            goto L_b8;
        }
        v50 = a1->f0x40_64;
        *(uint64_u *)local_f0 = a1->f0x10_64;
        *(uint64_u *)&local_d8[24] = v50;
        if (v50 << 8 == 0) {
            v51 = 0;
        } else {
            v52 = *(ptr_u *)a1->f0x8_64;
            v53 = v52->f0x38_64 + (((uint32_t)v50 & 0xfffff) << 4);
            sub_144e95640(v52, &local_b8, *(uint32_u *)(v53 - 16));
            v51 = ((v50 >> 20) & 0xfffffffff) + *(uint64_u *)(v53 - 8);
        }
        *(uint8_t *)local_e8 = (uint8_t)sub_14037c050(*(uint8_t *)(a1->f0x18_64 + 8), local_d8);
        v54 = *(uint32_u *)*(uint64_u *)local_f0;
        if (v5 >= v54) {
            v55 = (uint32_t)v5;
        } else {
            v56 = a1->f0x28_64;
            local_dc = v54;
            *(uint8_t *)local_f0 = *(uint8_t *)local_d8;
            v57 = (struct s_144f9f930_0 *)(v51 + v56 * v5);
            v58 = v4 + 2;
            v55 = v5;
            for (;;) {
                if ((uint8_t)sub_144f9f930(v57, *(uint8_t *)local_e8, *(uint8_t *)local_f0) != 0) break;
                a1->f0x34_32 = v58;
                if ((uint32_t)((uint32_t)-v54 + v58 + 1) == 1) {
                    v55 = local_dc;
                    break;
                }
                v57 = (void *)v57 + v56;
                v58 = (uint32_t)v58 + 1;
                v55 = v55 + 1;
            }
        }
        v59 = v1 + 1;
        a1->f0x38_32 = v59;
        v60 = sub_145223cb0(v2, v59);
        v3 = *(uint64_u *)&local_d8[24];
        if ((uint8_t)v60 != 0) goto L_b8;
        v61 = 0xffffffff00000;
        v62 = ((uint64_t)((uint32_t)v55 * a1->f0x28_32) << 20) + v3;
        v63 = (uint32_t)v3 & 0xfffff;
        v64 = (void *)a1->f0x8_64;
    } else {
        v65 = v1 + 1;
        a1->f0x38_32 = v65;
        v3 = sub_145223cb0(v2, v65);
        if ((uint8_t)v3 != 0) goto L_b8;
        v66 = a1->f0x40_64;
        v61 = 0xffffffff00000;
        v62 = ((uint64_t)(v5 * a1->f0x28_32) << 20) + v66;
        v63 = (uint32_t)v66 & 0xfffff;
        v64 = (void *)a1->f0x8_64;
    }
    v67 = v61 & v62;
    if ((v67 | v63) == 0) {
        v3 = (uint64_t)&g_1499a6b88;
        v68 = 0;
    } else {
        v69 = *(ptr_u *)v64;
        v70 = v69->f0x38_64 + ((uint32_t)v63 << 4);
        sub_144e95640(v69, &local_b8, *(uint32_u *)(v70 - 16));
        v3 = local_b8;
        v68 = (v67 >> 20) + *(uint64_u *)(v70 - 8);
    }
    a1->f0x48_64 = v3;
    a1->f0x50_64 = v68;
    a1->f0x58_64 = (uint64_t)v64;
L_b8:
    if (a1->f0x70_8 == 1) {
        a1->f0x38_32 = a1->f0x38_32 + 1;
    }
    return v3;
}
