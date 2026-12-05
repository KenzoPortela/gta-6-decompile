#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144e67a10.h"
#include "unsorted/140004ce0.h"
#include "unsorted/140018d40.h"
#include "unsorted/140068c00.h"
#include "unsorted/1402669c0.h"
#include "unsorted/140450730.h"
#include "unsorted/1425bef70.h"
#include "unsorted/1425c2120.h"
#include "unsorted/144da28d0.h"
#include "unsorted/144e67f30.h"
#include "unsorted/144e72170.h"
#include "unsorted/144f2aa50.h"
#include "unsorted/144fab310.h"
#include "unsorted/145647140.h"

void sub_144e67a10(struct s_144e67a10_0 *a1)
{
    uint64_t v1, v2, v6, v7, v8, v10, v18, v29, v32, v34, v36, v37, v38, v41, v43, v45, v46, v49, v50,
        v51, v53, v54, v56, v57;
    uint32_t v3, v12, v13, v19, v22, v42, v44, v47, v55;
    void *v4, *v9, *v15, *v28, *v52;
    struct s_144e67a10_32 *v5;
    struct s_144e67a10_33 *v11, *v30;
    struct s_144e67a10_34 *v14;
    uint128_t v16, v17, v20, v21, v23, v24, v25, v26;
    float v27;
    struct s_144e67a10_35 *v31;
    uint8_t v33, v35, v39, v40;
    bool v48;
    uint8_t local_1548[32];
    uint8_t local_1528[32];
    uint128_t local_1508;
    uint8_t local_14f8[32];
    uint8_t local_10d8[16];
    uint8_t local_10c8[4084];

    __chkstk();
    sub_144fab4b0(0x8000);
    v1 = 1040;
    do {
        v2 = (uint64_t)local_1548 + v1;
        *(uint64_u *)(v2 + 96) = 0x7f7fffff7f7fffff;
        *(uint64_u *)((void *)(v2 + 96) + 8) = 0x7f7fffff7f7fffff;
        *(uint64_u *)(v2 + 112) = 0xff7fffffff7fffff;
        *(uint64_u *)((void *)(v2 + 112) + 8) = 0xff7fffffff7fffff;
        v1 = v1 + 32;
    } while (v1 != 5136);
    *(uint32_u *)&local_10c8[4080] = 0;
    v3 = a1->f0x8_32;
    if (v3 == 0) {
        sub_144da28d0(0x8000);
        return;
    }
    v4 = (void *)a1->f0x0_64;
    v5 = v4 + 32;
    v6 = ((uint64_t)v3 << 5) + (uint64_t)v4;
    v7 = 0;
    for (;;) {
        if ((uint64_t)v5 < v6) {
            if ((v5->f0xc_8 & 1) == 0) {
                v8 = 0;
            } else {
                v8 = v5->f0x0_64;
            }
            prefetch_nta(v8);
        }
        if ((*(uint64_u *)&g_14ab43340 & (*(uint64_u *)((void *)v5 - 16) >> 8)) != 0) {
            v9 = (void *)v5 - 32;
            v10 = (uint32_t)v7;
            *(uint64_u *)local_1528 = 0x7f7fffff7f7fffff;
            *(uint64_u *)&local_1528[8] = 0x7f7fffff7f7fffff;
            *(uint64_u *)&local_1528[16] = 0xff7fffffff7fffff;
            *(uint64_u *)&local_1528[24] = 0xff7fffffff7fffff;
            *(ptr_u *)(local_1548 + (v10 << 3) + 112) = v9;
            if ((*(uint8_t *)((void *)v5 - 20) & 1) == 0) {
                v11 = NULL;
            } else {
                v11 = *(ptr_u *)v9;
            }
            v12 = v11->f0xa4_32;
            if ((~v12 & 0x7ffe) != 0) {
                v13 = (v12 >> 1) & 0x3fff;
                if (((uint8_t)v12 & 1) == 0) {
                    v14 = *(ptr_u *)&g_1498e6400;
                } else {
                    v14 = *(ptr_u *)&g_1498e6408;
                }
                if ((((uint32_t)1 << ((uint8_t)(v12 >> 1) & 7)) & *(uint8_t *)(v14->f0x28_64 + (v13 >> 3))) != 0) {
                    v15 = (void *)(v13 * v14->f0x8_32 + v14->f0x0_64);
                    if (v15 != NULL) {
                        sub_144e67f30(v15, v12 >> 16, local_1528);
                        goto L_144e67b45;
                    }
                }
            }
            VCALL(v11, 71)(v11, local_14f8);
            v16 = *(uint128_t *)&local_14f8[16];
            *(uint128_t *)local_1528 = *(uint128_t *)local_14f8;
            *(uint128_t *)&local_1528[16] = v16;
        L_144e67b45:
            v17 = *(uint128_t *)&local_1528[16];
            v18 = (uint64_t)local_10d8 + (v10 << 5);
            *(uint128_t *)v18 = *(uint128_t *)local_1528;
            *(uint128_t *)(v18 + 16) = v17;
            v19 = *(uint32_u *)&local_10c8[4080];
            sub_144f2b0e0(&local_1508);
            v20 = *(uint128_t *)local_1528;
            v21 = *(uint128_t *)&local_1528[16];
            v22 = v19 + 1;
            v23 = v_fmax_x86_32x4(0, v_fmuladd32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v_fsub32x4(v20, v21), v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fadd32x4(v21, v20), local_1508) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)));
            v24 = v_shuffle32x4(v_fmul32x4(v23, v23), 0, 0, 1, 2, 7);
            v25 = v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7));
            v26 = v_fadd32x4(v_shuffle32x4(v25, v25, 0, 2, 4, 6), v_shuffle32x4(v25, v25, 1, 3, 5, 7));
            v27 = as_f32(rsqrtss((uint32_t)v26));
            *(uint32_u *)(local_10d8 + ((uint64_t)v19 << 5) + 12) = insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v26)), 0, 32) & insert128(v26, as_u32(f32_fma(f32_fma(-0.5f, v27 * v27 * as_f32((uint32_t)v26), 0.5f), v27, v27) * as_f32((uint32_t)v26)), 0, 32);
            *(uint32_u *)&local_10c8[4080] = v22;
            v7 = v22;
        }
        v28 = (void *)v5 - 8;
        v29 = *(uint64_u *)v28;
        if ((v29 & 0x1e00000000) != 0x600000000) goto continue_144e67bf9;
        if ((*(uint8_t *)((void *)v5 - 20) & 1) == 0) {
            v30 = NULL;
        } else {
            v30 = *(ptr_u *)((void *)v5 - 32);
        }
        v31 = (struct s_144e67a10_35 *)sub_144e726b0(v30->f0x9c_32);
        if (v31 == NULL) {
            v32 = v29 | 0x80;
        } else {
            v33 = v31->f0x3b8_8;
            if (v33 != 4) {
                v34 = (uint64_t)v31 + v33 + 280;
                v35 = *(uint8_t *)v34;
                if ((v35 & 1) == 0) {
                    v36 = v29 | 0x30;
                    v37 = 64;
                } else {
                    v38 = ((uint32_t)v35 << 3) & 0x10;
                    v36 = v29 | v38;
                    *(uint64_u *)v28 = v36;
                    v39 = *(uint8_t *)v34;
                    if ((v39 & 4) == 0) {
                        v40 = v39;
                    } else {
                        v36 = v36 | 0x20;
                        *(uint64_u *)v28 = v36;
                        v40 = *(uint8_t *)v34;
                    }
                    v37 = (v40 << 3) & 0x40;
                }
                v41 = (v36 & 0xffffffffffffc000) | (((uint32_t)v36 & 0x3fff) | v37 | ((uint32_t)(v33 > 1) << 7));
                *(uint64_u *)v28 = v41;
                goto continue_144e67bf9;
            }
            v32 = v29 | 0x80;
        }
        *(uint64_u *)v28 = v32;
    continue_144e67bf9:
        v6 = ((uint64_t)a1->f0x8_32 << 5) + a1->f0x0_64;
        if ((uint64_t)v5 == v6) {
            break;
        } else {
            v5 = (void *)v5 + 32;
        }
    }
    if ((uint32_t)v7 == 0) {
        sub_144da28d0(0x8000);
        return;
    }
    v42 = *(uint32_u *)&g_14765b190;
    v43 = *(uint32_u *)&g_14765b194;
    for (;;) {
        v44 = v43 + v7;
        if (v44 > v42) {
            v45 = (uint64_t)v42 << 5;
            v46 = *(uint64_u *)&g_14765b198;
            break;
        }
        v47 = *(uint32_u *)&g_14765b194;
        v48 = (uint32_t)v43 == v47;
        *(uint32_u *)&g_14765b194 = v48 ? v44 : v47;
        v49 = v48 ? v43 : (uint64_t)v47;
        if ((uint32_t)v43 == v47) {
            v45 = (uint64_t)(uint32_t)v49 << 5;
            v50 = *(uint64_u *)&g_14765b198 + v45;
            v51 = 0;
            do {
                v52 = (void *)(v50 + v51);
                if (v52 != NULL) {
                    v53 = (uint64_t)local_10c8 + v51;
                    *(uint128_t *)v52 = *(uint128_t *)(v53 - 16);
                    *(uint128_t *)(v52 + 16) = *(uint128_t *)v53;
                }
                v51 = v51 + 32;
            } while ((uint64_t)(uint32_t)v7 << 5 != v51);
            v46 = *(uint64_u *)&g_14765b198;
            break;
        }
        v43 = v49;
    }
    v54 = 0;
    v55 = ((uint32_t)(v45 + v46) - (uint32_t)v46) >> 5 << 1;
    do {
        v56 = v54 + 1;
        v57 = *(uint64_u *)(local_1548 + (v54 << 3) + 112) + 12;
        *(uint32_u *)v57 = (*(uint32_u *)v57 & 0xfffe0001) | (v55 & 0x1fffe);
        v54 = v56;
        v55 = v55 + 2;
    } while (v54 < *(uint32_u *)&local_10c8[4080]);
    sub_144da28d0(0x8000);
    return;
}
