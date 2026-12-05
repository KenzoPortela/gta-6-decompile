#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145080420.h"
#include "unsorted/140001000.h"
#include "unsorted/140003a10.h"
#include "unsorted/140006180.h"
#include "unsorted/1400063f0.h"
#include "unsorted/140007c20.h"
#include "unsorted/14000aa70.h"
#include "unsorted/140014c50.h"
#include "unsorted/14002cb00.h"
#include "unsorted/14002e380.h"
#include "unsorted/14002eb40.h"
#include "unsorted/140038650.h"
#include "unsorted/140049600.h"
#include "unsorted/14005b0b0.h"
#include "unsorted/140066af0.h"
#include "unsorted/14006fe50.h"
#include "unsorted/140092640.h"
#include "unsorted/1400955c0.h"
#include "unsorted/1400c02e0.h"
#include "unsorted/1400c8190.h"
#include "unsorted/1400f3720.h"
#include "unsorted/14011f640.h"
#include "unsorted/14013b010.h"
#include "unsorted/14017e0b0.h"
#include "unsorted/140193d70.h"
#include "unsorted/1401bd690.h"
#include "unsorted/1401bd7d0.h"
#include "unsorted/1401bd830.h"
#include "unsorted/1401be7e0.h"
#include "unsorted/1401c0030.h"
#include "unsorted/1401c0050.h"
#include "unsorted/1401c0080.h"
#include "unsorted/1401c00d0.h"
#include "unsorted/1401c01f0.h"
#include "unsorted/1401c24f0.h"
#include "unsorted/1401c2540.h"
#include "unsorted/1401f2f70.h"
#include "unsorted/1401f7500.h"
#include "unsorted/140233970.h"
#include "unsorted/1402c16c0.h"
#include "unsorted/1403dc2f0.h"
#include "unsorted/1405e9f40.h"
#include "unsorted/1407348f0.h"
#include "unsorted/14073a4f0.h"
#include "unsorted/1409e1c40.h"
#include "unsorted/140aee4c0.h"
#include "unsorted/140e44d30.h"
#include "unsorted/1424b7950.h"
#include "unsorted/143aea900.h"
#include "unsorted/143cf8aa0.h"
#include "unsorted/144430f50.h"
#include "unsorted/144707660.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144da0df0.h"
#include "unsorted/144db7a10.h"
#include "unsorted/144dd11e0.h"
#include "unsorted/144de6230.h"
#include "unsorted/144e23700.h"
#include "unsorted/144e24ee0.h"
#include "unsorted/144e66d30.h"
#include "unsorted/144ec0f30.h"
#include "unsorted/144ed8b80.h"
#include "unsorted/144ed9fc0.h"
#include "unsorted/144f16df0.h"
#include "unsorted/144f514d0.h"
#include "unsorted/144f6ad10.h"
#include "unsorted/144f97130.h"
#include "unsorted/144fc6490.h"
#include "unsorted/144fe37f0.h"
#include "unsorted/14503f490.h"
#include "unsorted/145082f00.h"
#include "unsorted/145082f80.h"
#include "unsorted/145082fe0.h"
#include "unsorted/1450bb4a0.h"
#include "unsorted/1450efd40.h"
#include "unsorted/145351650.h"
#include "unsorted/145503b60.h"
#include "unsorted/1455db8cc.h"
#include "unsorted/145647140.h"

void sub_145080420(struct s_145080420_0 *a1, void *a2, struct s_1450809f0_2 *a3)
{
    uint64_t rbp;
    uint64_t r14;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    struct s_145080420_32 *v1;
    struct s_145080420_33 *v2;
    struct s_145080420_34 *v3;
    uint8_t v4, v5;
    uint32_t v6;
    uint64_t v7, v8, v9, v10, v11, v12, v13;
    uint8_t local_2a8[256];
    uint64_t local_28;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;
    uint64_t local_8;

    local_8 = rbp;
    local_10 = r14;
    local_18 = rsi;
    local_20 = rdi;
    local_28 = rbx;
    v1 = (struct s_145080420_32 *)a1->f0x38_64;
    v2 = (struct s_145080420_33 *)v1->f0x0_64;
    v3 = (struct s_145080420_34 *)v1->f0x8_64;
    sub_1450809f0(local_2a8, a1, a3);
    if ((uint32_t)sub_145080650(local_2a8) != 0) {
        v4 = *(uint8_t *)(v2->f0x40_64 + 16);
        v5 = *(uint8_t *)(v3->f0x40_64 + 16);
        v6 = (uint32_t)sub_1450805b0(local_2a8);
        if (v6 != 0) {
            if (v6 > 0x29000) {
                v7 = sub_144f97130(v6);
                v8 = (int32_t)v6 + v7;
                v9 = v7;
            } else {
                __chkstk();
                v7 = (uint64_t)local_2a8 - (((uint64_t)v6 + 15) & 0xfffffffffffffff0);
                v8 = v7 + v6;
                v9 = 0;
            }
            *(uint64_u *)&local_2a8[8] = v7;
            *(uint64_u *)&local_2a8[16] = v8;
            *(uint64_u *)local_2a8 = v7;
            if (v4 == 5) {
                if (v5 != 5) {
                    v10 = 0;
                    sub_1450805e0(local_2a8, v10);
                }
            } else if (v5 != 5) {
                if (v4 == 11) {
                    if (v5 == 11) goto L_b9;
                    v11 = 0;
                } else {
                    if (v5 != 11) {
                        sub_1401bf290(local_2a8, a2);
                        goto L_b9;
                    }
                    v11 = 1;
                }
                sub_144430f50(local_2a8, v11);
            } else {
                v12 = 1;
                sub_1450805e0(local_2a8, v12);
            }
        L_b9:
            if (v9 != 0) {
                sub_144d9c130(v9);
            }
        }
    }
    *(uint128_u *)&local_2a8[56] = 0;
    *(uint128_t *)&local_2a8[240] = 0;
    if (*(uint8_t *)&local_2a8[24] == 1) {
        v13 = *(uint64_u *)&local_2a8[8];
        if (v13 != 0) {
            sub_144d9c130(v13);
        }
    }
    return;
}

int32_t sub_1450805b0(struct s_1450805b0_0 *a1)
{
    return (a1->f0x18c_16 + (uint32_t)a1->f0xd4_16 + *(uint32_u *)(a1->f0x20_64 + 128) + *(uint32_u *)(a1->f0xd8_64 + 128)) * 240;
}

void sub_1450805e0(struct s_1401c01f0_1 *a1, uint32_t a2)
{
    uint64_t v1;
    void *v2;
    uint8_t local_2a[2];
    uint128_t local_28;

    v1 = a2;
    v2 = (void *)a1 + v1 * 184;
    if ((uint8_t)sub_1401c01f0(v2 + 32, a1, (void *)a1 + (uint64_t)(1 - a2) * 184 + 32, 0) != 0) {
        local_28 = *(uint128_u *)(v2 + 40);
        sub_1401be7e0(a1, local_2a, a2, &local_28);
    }
    return;
}

int8_t sub_145080650(struct s_145080650_0 *a1)
{
    void *v1, *v3;
    struct s_145080650_32 *v2;
    struct s_145080650_33 *v4;
    uint128_t v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23,
        v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42,
        v43, v44, v45, v46, v47, v48, v49, v50, v51, v52, v53, v54, v55, v56, v57, v58, v59, v60, v61,
        v62, v63, v64, v65, v66, v67, v68, v69, v70, v71, v72, v73, v74, v75, v76, v77;

    v1 = (void *)a1->f0x28_64;
    v2 = (struct s_145080650_32 *)a1->f0xe8_64;
    v3 = (void *)a1->f0xe0_64;
    v4 = (struct s_145080650_33 *)a1->f0x30_64;
    v5 = *(uint128_t *)v1;
    v6 = v4->f0x20_32;
    v7 = *(uint128_t *)(v1 + 16);
    v8 = v4->f0x24_32;
    v9 = *(uint128_t *)(v1 + 32);
    v10 = v4->f0x28_32;
    v11 = v4->f0x38_32;
    v12 = v4->f0x48_32;
    v13 = v2->f0x28_32;
    v14 = v2->f0x48_32;
    v15 = v4->f0x30_32;
    v16 = v_fmuladd32x4(v9, v_shuffle32x4(v10, v10, 0, 0, 0, 0), v_fmuladd32x4(v7, v_shuffle32x4(v8, v8, 0, 0, 0, 0), v_fmul32x4(v5, v_shuffle32x4(v6, v6, 0, 0, 0, 0))));
    v17 = v4->f0x34_32;
    v18 = v4->f0x40_32;
    v19 = *(uint128_t *)v3;
    v20 = v2->f0x20_32;
    v21 = v_fmuladd32x4(v9, v_shuffle32x4(v11, v11, 0, 0, 0, 0), v_fmuladd32x4(v7, v_shuffle32x4(v17, v17, 0, 0, 0, 0), v_fmul32x4(v5, v_shuffle32x4(v15, v15, 0, 0, 0, 0))));
    v22 = v4->f0x44_32;
    v23 = v2->f0x30_32;
    v24 = *(uint128_t *)(v3 + 16);
    v25 = v_fmuladd32x4(v9, v_shuffle32x4(v12, v12, 0, 0, 0, 0), v_fmuladd32x4(v7, v_shuffle32x4(v22, v22, 0, 0, 0, 0), v_fmul32x4(v5, v_shuffle32x4(v18, v18, 0, 0, 0, 0))));
    v26 = v2->f0x24_32;
    v27 = *(uint128_t *)(v3 + 32);
    v28 = v2->f0x34_32;
    v29 = v_fmuladd32x4(v27, v_shuffle32x4(v13, v13, 0, 0, 0, 0), v_fmuladd32x4(v24, v_shuffle32x4(v26, v26, 0, 0, 0, 0), v_fmul32x4(v19, v_shuffle32x4(v20, v20, 0, 0, 0, 0))));
    v30 = v2->f0x38_32;
    v31 = v2->f0x40_32;
    v32 = v_fmuladd32x4(v27, v_shuffle32x4(v30, v30, 0, 0, 0, 0), v_fmuladd32x4(v24, v_shuffle32x4(v28, v28, 0, 0, 0, 0), v_fmul32x4(v19, v_shuffle32x4(v23, v23, 0, 0, 0, 0))));
    v33 = v2->f0x44_32;
    v34 = v_shuffle32x4(v_fmul32x4(v29, v16), 0, 0, 1, 2, 7);
    v35 = v_shuffle32x4(v_fmul32x4(v32, v16), 0, 0, 1, 2, 7);
    v36 = v_fmuladd32x4(v27, v_shuffle32x4(v14, v14, 0, 0, 0, 0), v_fmuladd32x4(v24, v_shuffle32x4(v33, v33, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v31, v31, 0, 0, 0, 0), v19)));
    v37 = v_shuffle32x4(v_fmul32x4(v36, v16), 0, 0, 1, 2, 7);
    v38 = v_shuffle32x4(v_fmul32x4(v29, v21), 0, 0, 1, 2, 7);
    v39 = v_shuffle32x4(v_fmul32x4(v32, v21), 0, 0, 1, 2, 7);
    v40 = v_shuffle32x4(v_fmul32x4(v36, v21), 0, 0, 1, 2, 7);
    v41 = v_shuffle32x4(v_fmul32x4(v29, v25), 0, 0, 1, 2, 7);
    v42 = v_shuffle32x4(v_fmul32x4(v32, v25), 0, 0, 1, 2, 7);
    v43 = v_shuffle32x4(v_fmul32x4(v36, v25), 0, 0, 1, 2, 7);
    v44 = v_fadd32x4(v_shuffle32x4(v37, v35, 0, 2, 4, 6), v_shuffle32x4(v37, v35, 1, 3, 5, 7));
    v45 = v_fadd32x4(v_shuffle32x4(v34, v35, 0, 2, 4, 6), v_shuffle32x4(v34, v35, 1, 3, 5, 7));
    v46 = v_fadd32x4(v_shuffle32x4(v40, v39, 0, 2, 4, 6), v_shuffle32x4(v40, v39, 1, 3, 5, 7));
    v47 = v_fadd32x4(v_shuffle32x4(v38, v39, 0, 2, 4, 6), v_shuffle32x4(v38, v39, 1, 3, 5, 7));
    v48 = v_fadd32x4(v_shuffle32x4(v43, v42, 0, 2, 4, 6), v_shuffle32x4(v43, v42, 1, 3, 5, 7));
    v49 = v_fadd32x4(v_shuffle32x4(v41, v42, 0, 2, 4, 6), v_shuffle32x4(v41, v42, 1, 3, 5, 7));
    v50 = v_fadd32x4(v_shuffle32x4(v47, v46, 0, 2, 4, 6), v_shuffle32x4(v47, v46, 1, 3, 5, 7)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
    v51 = v_fadd32x4(v_shuffle32x4(v49, v48, 0, 2, 4, 6), v_shuffle32x4(v49, v48, 1, 3, 5, 7)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
    v52 = v_fadd32x4(v_shuffle32x4(v45, v44, 0, 2, 4, 6), v_shuffle32x4(v45, v44, 1, 3, 5, 7)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
    v53 = v_shuffle32x4(v52, v51, 0, 4, 1, 5);
    v54 = v_zext32to64x2((uint64_t)v50);
    v55 = v_fadd32x4(u128(0x3b449ba63b449ba6, 0x3b449ba63b449ba6), *(uint128_u *)v4);
    v56 = v2->f0x0_32;
    v57 = v2->f0x4_32;
    v58 = (uint32_t)v55;
    v59 = v_fadd32x4(v_shuffle32x4(v42, 0, 0, 2, 4, 6), v_shuffle32x4(v42, 0, 1, 3, 5, 7));
    v60 = v2->f0x8_32;
    v61 = v_fsub32x4(*(uint128_t *)((void *)v4 + 16), *(uint128_u *)((void *)v2 + 16));
    v62 = v_fadd32x4(v_shuffle32x4(v41, 0, 0, 2, 4, 6), v_shuffle32x4(v41, 0, 1, 3, 5, 7));
    v63 = v_fadd32x4(v_shuffle32x4(v34, v38, 0, 2, 4, 6), v_shuffle32x4(v34, v38, 1, 3, 5, 7));
    v64 = v_shuffle32x4(v_fmul32x4(v29, v61), 0, 0, 1, 2, 7);
    v65 = v_shuffle32x4(v_fmul32x4(v32, v61), 0, 0, 1, 2, 7);
    v66 = v_fadd32x4(v_shuffle32x4(v35, v39, 0, 2, 4, 6), v_shuffle32x4(v35, v39, 1, 3, 5, 7));
    v67 = v_fadd32x4(v_shuffle32x4(v64, v64, 0, 2, 4, 6), v_shuffle32x4(v64, v64, 1, 3, 5, 7));
    v68 = (uint32_t)v_fadd32x4(v_shuffle32x4(v67, v67, 0, 2, 4, 6), v_shuffle32x4(v67, v67, 1, 3, 5, 7));
    v69 = v_fadd32x4(v_shuffle32x4(v65, v65, 0, 2, 4, 6), v_shuffle32x4(v65, v65, 1, 3, 5, 7));
    v70 = (uint32_t)v_fadd32x4(v_shuffle32x4(v69, v69, 0, 2, 4, 6), v_shuffle32x4(v69, v69, 1, 3, 5, 7));
    v71 = v_fadd32x4(v_shuffle32x4(v37, v40, 0, 2, 4, 6), v_shuffle32x4(v37, v40, 1, 3, 5, 7));
    v72 = v_shuffle32x4(v_fmul32x4(v36, v61), 0, 0, 1, 2, 7);
    v73 = v_fadd32x4(v_shuffle32x4(v43, 0, 0, 2, 4, 6), v_shuffle32x4(v43, 0, 1, 3, 5, 7));
    v74 = v_fadd32x4(v_shuffle32x4(v72, v72, 0, 2, 4, 6), v_shuffle32x4(v72, v72, 1, 3, 5, 7));
    v75 = v_fadd32x4(v_shuffle32x4(v72, v65, 0, 2, 4, 6), v_shuffle32x4(v72, v65, 1, 3, 5, 7));
    v76 = (uint32_t)v_fadd32x4(v_shuffle32x4(v74, v74, 0, 2, 4, 6), v_shuffle32x4(v74, v74, 1, 3, 5, 7));
    v77 = v_fadd32x4(v_shuffle32x4(v64, v65, 0, 2, 4, 6), v_shuffle32x4(v64, v65, 1, 3, 5, 7));
    return (~(uint8_t)movemask32x4(v_fcmp_ole32x4(v_fadd32x4(v_shuffle32x4(v77, v75, 0, 2, 4, 6), v_shuffle32x4(v77, v75, 1, 3, 5, 7)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v_fmuladd32x4(v51, v_shuffle32x4(v55, v55, 2, 2, 6, 6), v_fmuladd32x4(v50, v_shuffle32x4(v55, v55, 1, 1, 5, 5), v_fmuladd32x4(v52, v_shuffle32x4(v58, v58, 0, 0, 0, 0), *(uint128_u *)v2)))) & v_fcmp_ole32x4(v_fmuladd32x4(v_fadd32x4(v_shuffle32x4(v71, v73, 0, 2, 4, 6), v_shuffle32x4(v71, v73, 1, 3, 5, 7)), v_shuffle32x4(v76, v76, 0, 0, 0, 0), v_fmuladd32x4(v_fadd32x4(v_shuffle32x4(v66, v59, 0, 2, 4, 6), v_shuffle32x4(v66, v59, 1, 3, 5, 7)), v_shuffle32x4(v70, v70, 0, 0, 0, 0), v_fmul32x4(v_fadd32x4(v_shuffle32x4(v63, v62, 0, 2, 4, 6), v_shuffle32x4(v63, v62, 1, 3, 5, 7)), v_shuffle32x4(v68, v68, 0, 0, 0, 0)))) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v_fmuladd32x4(v_shuffle32x4(v_shuffle32x4(v52, v51, 2, 6, 3, 7), v_shuffle32x4(v50, 0, 2, 6, 3, 7), 0, 4, 1, 5), v_shuffle32x4(v60, v60, 0, 0, 0, 0), v_fmuladd32x4(v_shuffle32x4(v53, v54, 2, 6, 3, 7), v_shuffle32x4(v57, v57, 0, 0, 0, 0), v_fmuladd32x4(v_shuffle32x4(v53, v54, 0, 4, 1, 5), v_shuffle32x4(v56, v56, 0, 0, 0, 0), v55))))) & 7) == 0;
}

struct s_1450809f0_0 *sub_1450809f0(struct s_1450809f0_0 *a1, struct s_1450809f0_1 *a2, struct s_1450809f0_2 *a3)
{
    struct s_145081080_0 *rbp;
    void *v1, *v2, *v5, *v6, *v18, *v33, *v35, *v51, *v53;
    uint64_t v3, v4, v22, v23, v27, v31, v32, v38, v41, v42, v49, v50, v56, v59, v60;
    v256_t v7, v8, v9, v10;
    struct s_145081080_0 *v11;
    struct s_1450809f0_36 *v12;
    struct s_1450809f0_37 *v13;
    struct s_1450809f0_38 *v14;
    uint16_t v15, v28, v46;
    uint128_t v16, v29, v30, v36, v47, v48, v54;
    struct s_1450809f0_48 *v17;
    struct s_1450809f0_39 *v19, *v39, *v58;
    struct s_1450810f0_1 *v20;
    struct s_1450809f0_40 *v21, *v40, *v57;
    struct s_1450809f0_41 *v24;
    struct s_1450809f0_42 *v25;
    struct s_1450809f0_43 *v26;
    uint32_t v34, v45, v52;
    struct s_1450809f0_44 *v37;
    struct s_1450809f0_45 *v43;
    struct s_1450809f0_46 *v44;
    struct s_1450809f0_47 *v55;
    uint8_t local_99[17];
    uint128_t local_88;

    *(uint128_u *)((void *)a1 + 9) = 0;
    *(uint128_t *)a1 = 0;
    *(v256_u *)((void *)a1 + 152) = v256(0, 0, 0, 0);
    *(v256_u *)((void *)a1 + 56) = v256(0, 0, 0, 0);
    *(v256_u *)((void *)a1 + 88) = v256(0, 0, 0, 0);
    *(v256_u *)((void *)a1 + 120) = v256(0, 0, 0, 0);
    v1 = (void *)a1 + 168;
    *(v256_u *)v1 = v256(0, 0, 0, 0);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v2 = (void *)a1 + 72;
    v3 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192;
    v4 = *(uint64_u *)v3;
    if (v4 == 0) {
        *(v256_u *)v1 = v256(0, 0, 0, 0);
        *(v256_u *)((void *)a1 + 136) = v256(0, 0, 0, 0);
        *(v256_u *)((void *)a1 + 104) = v256(0, 0, 0, 0);
        *(v256_u *)v2 = v256(0, 0, 0, 0);
    }
    v5 = (void *)a1 + 352;
    *(v256_u *)v5 = v256(0, 0, 0, 0);
    *(v256_u *)((void *)a1 + 336) = v256(0, 0, 0, 0);
    *(v256_u *)((void *)a1 + 304) = v256(0, 0, 0, 0);
    *(v256_u *)((void *)a1 + 272) = v256(0, 0, 0, 0);
    *(v256_u *)((void *)a1 + 240) = v256(0, 0, 0, 0);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v4 = *(uint64_u *)v3;
    }
    v6 = (void *)a1 + 256;
    if (v4 == 0) {
        *(v256_u *)v5 = v256(0, 0, 0, 0);
        *(v256_u *)((void *)a1 + 320) = v256(0, 0, 0, 0);
        *(v256_u *)((void *)a1 + 288) = v256(0, 0, 0, 0);
        *(v256_u *)v6 = v256(0, 0, 0, 0);
    }
    v7 = *(v256_u *)a2;
    v8 = *(v256_u *)((void *)a2 + 32);
    v9 = *(v256_u *)((void *)a2 + 64);
    v10 = *(v256_u *)((void *)a2 + 80);
    *(ptr_u *)&local_99[1] = v6;
    v11 = (void *)a1 + 32;
    *(v256_u *)((void *)a1 + 608) = v10;
    *(v256_u *)((void *)a1 + 592) = v9;
    *(v256_u *)((void *)a1 + 560) = v8;
    *(v256_u *)((void *)a1 + 528) = v7;
    v12 = (struct s_1450809f0_36 *)a2->f0x38_64;
    v13 = (struct s_1450809f0_37 *)v12->f0x0_64;
    v14 = (struct s_1450809f0_38 *)v12->f0x8_64;
    if (a3 != NULL) {
        v15 = a3->f0x5c_16;
        if (v15 != 0xffff) {
            v16 = *(uint128_t *)a2;
            v17 = (struct s_1450809f0_48 *)sub_1401bd7d0();
            v18 = (void *)(v15 * v17->f0x14_32 + v17->f0x8_64);
            local_88 = v16;
            sub_1401c2540(v18, v12, (void *)a1 + 400, v11, &local_88);
            rbp = v11;
            goto L_b9;
        }
    }
    sub_145081080(v11, v13, v13->f0x60_64, v12->f0x10_8);
    sub_145081080((void *)a1 + 216, v14, v14->f0x60_64, v12->f0x11_8);
L_b9:
    v19 = (struct s_1450809f0_39 *)v13->f0x88_64;
    v20 = *(ptr_u *)&local_99[1];
    if (v19 != NULL) {
        v21 = (struct s_1450809f0_40 *)v14->f0x88_64;
        if (v21 != NULL) {
            *(uint8_t *)local_99 = a1->f0x27b_8;
            v22 = *(uint64_u *)(v19->f0x0_64 + 536);
            if (v22 == (uint64_t)class_14651c380__vf67) {
                class_14651c380__vf67((struct class_14651c380 *)v19, v20, local_99);
            } else if (v22 != (uint64_t)class_146535930__vf67) {
                ((fn_t)v22)(v19, v20, local_99);
            } else {
                class_146535930__vf67((struct class_146535930 *)v19, v20, local_99);
            }
            v23 = *(uint64_u *)(v21->f0x0_64 + 536);
            if (v23 != (uint64_t)class_14651c380__vf67) {
                if (v23 != (uint64_t)class_146535930__vf67) {
                    ((fn_t)v23)(v21, v2, local_99);
                } else {
                    class_146535930__vf67((struct class_146535930 *)v21, v2, local_99);
                }
            } else {
                class_14651c380__vf67((struct class_14651c380 *)v21, v2, local_99);
            }
            v20 = *(ptr_u *)&local_99[1];
        }
    }
    v24 = (struct s_1450809f0_41 *)a1->f0x248_64;
    *(ptr_u *)&local_99[9] = v12;
    v25 = (struct s_1450809f0_42 *)v24->f0x0_64;
    v26 = (struct s_1450809f0_43 *)v25->f0x40_64;
    if (v26->f0x10_8 != 6) {
        v27 = ((uint64_t)rbp & 0xffffffffffff0000) | 1;
    } else {
        v28 = v26->f0x9a_16;
        if (v28 == 0) {
            v27 = 0;
            v12 = *(ptr_u *)&local_99[9];
        } else {
            v29 = *(uint128_u *)(a1->f0x28_64 + 72);
            v30 = *(uint128_u *)(a1->f0xe0_64 + 72);
            v31 = 0;
            v32 = 0;
            v27 = 0;
            do {
                v33 = v2 + ((uint64_t)((uint32_t)v31 >> 5) << 2);
                v34 = *(uint32_u *)v33;
                if ((v34 >> ((uint32_t)v31 & 0x1f)) & 1) goto continue_b22;
                v35 = (void *)v26->f0x88_64;
                if (v35 != NULL) {
                    if (v25->f0x98_8 != 0) {
                        v36 = v29;
                    } else {
                        v36 = v29 & *(uint128_u *)(v35 + v32);
                    }
                    if ((v_eq64x2(v36 & v_shuffle32x4(v30, v30, 2, 3, 0, 1), 0) & u128(0x8000000000000000, 0x8000000000000000)) != 0) {
                        *(uint32_u *)v33 = v34 | ((uint32_t)1 << ((uint8_t)v31 & 0x1f));
                        goto continue_b22;
                    }
                }
                v37 = *(ptr_u *)(v26->f0x70_64 + (v31 << 3));
                if (v37 == NULL) goto continue_b22;
                if (v37->f0x10_8 == 4) {
                    v38 = sub_145081070(v37->f0xf8_64);
                    v20 = *(ptr_u *)&local_99[1];
                } else {
                    v38 = 1;
                }
                v27 = (uint32_t)v27 + (uint32_t)v38;
            continue_b22:
                v31 = v31 + 1;
                v32 = v32 + 16;
            } while (v28 != v31);
            if ((uint16_t)v27 < 2) {
                v12 = *(ptr_u *)&local_99[9];
            } else {
                v12 = *(ptr_u *)&local_99[9];
                if ((int8_t)v26->f0x9c_8 <= -1) {
                    a1->f0xd6_8 = a1->f0xd6_8 | 8;
                }
            }
        }
    }
    a1->f0xd4_16 = (uint16_t)v27 < 512 ? (uint32_t)v27 : 512;
    if ((a1->f0xd6_8 & 8) == 0 && (uint16_t)v27 >= 2) {
        v39 = *(ptr_u *)(v12->f0x0_64 + 136);
        if (v39 != NULL) {
            v40 = *(ptr_u *)(v12->f0x8_64 + 136);
            v41 = *(uint64_u *)(v39->f0x0_64 + 528);
            if (v41 != (uint64_t)class_146535930__vf66) {
                if (v41 != (uint64_t)class_14651c380__vf66) {
                    v42 = ((fn_t)v41)(v39, v40, 0);
                } else {
                    v42 = class_14651c380__vf66((struct class_14651c380 *)v39, v40, 0);
                }
            } else {
                v42 = class_146535930__vf66((struct class_146535930 *)v39, v40, 0);
            }
            v20 = *(ptr_u *)&local_99[1];
            if ((uint8_t)v42 != 0) {
                a1->f0xd6_8 = a1->f0xd6_8 | 8;
            }
        }
    }
    v43 = *(ptr_u *)(a1->f0x248_64 + 8);
    v44 = (struct s_1450809f0_46 *)v43->f0x40_64;
    if (v44->f0x10_8 != 6) {
        v45 = (v27 & 0xffffffffffff0000) | 1;
    } else {
        v46 = v44->f0x9a_16;
        if (v46 == 0) {
            v45 = 0;
            v12 = *(ptr_u *)&local_99[9];
        } else {
            v47 = *(uint128_u *)(a1->f0xe0_64 + 72);
            v48 = *(uint128_u *)(a1->f0x28_64 + 72);
            v49 = 0;
            v50 = 0;
            v45 = 0;
            do {
                v51 = (void *)v20 + ((uint64_t)((uint32_t)v49 >> 5) << 2);
                v52 = *(uint32_u *)v51;
                if ((v52 >> ((uint32_t)v49 & 0x1f)) & 1) goto continue_b48;
                v53 = (void *)v44->f0x88_64;
                if (v53 != NULL) {
                    if (v43->f0x98_8 != 0) {
                        v54 = v47;
                    } else {
                        v54 = v47 & *(uint128_u *)(v53 + v50);
                    }
                    if ((v_eq64x2(v54 & v_shuffle32x4(v48, v48, 2, 3, 0, 1), 0) & u128(0x8000000000000000, 0x8000000000000000)) != 0) {
                        *(uint32_u *)v51 = v52 | ((uint32_t)1 << ((uint8_t)v49 & 0x1f));
                        goto continue_b48;
                    }
                }
                v55 = *(ptr_u *)(v44->f0x70_64 + (v49 << 3));
                if (v55 == NULL) goto continue_b48;
                if (v55->f0x10_8 == 4) {
                    v56 = sub_145081070(v55->f0xf8_64);
                    v20 = *(ptr_u *)&local_99[1];
                } else {
                    v56 = 1;
                }
                v45 = v45 + (uint32_t)v56;
            continue_b48:
                v49 = v49 + 1;
                v50 = v50 + 16;
            } while (v46 != v49);
            v12 = *(ptr_u *)&local_99[9];
            if ((uint16_t)v45 >= 2 && (int8_t)v44->f0x9c_8 <= -1) {
                a1->f0x18e_8 = a1->f0x18e_8 | 8;
            }
        }
    }
    a1->f0x18c_16 = (uint16_t)v45 < 512 ? v45 : 512;
    if ((a1->f0x18e_8 & 8) != 0 || (uint16_t)v45 < 2) {
        return a1;
    }
    v57 = *(ptr_u *)(v12->f0x8_64 + 136);
    if (v57 == NULL) {
        return a1;
    }
    v58 = *(ptr_u *)(v12->f0x0_64 + 136);
    v59 = *(uint64_u *)(v57->f0x0_64 + 528);
    if (v59 != (uint64_t)class_146535930__vf66) {
        if (v59 != (uint64_t)class_14651c380__vf66) {
            v60 = ((fn_t)v59)(v57, v58, 0);
        } else {
            v60 = class_14651c380__vf66((struct class_14651c380 *)v57, v58, 0);
        }
    } else {
        v60 = class_146535930__vf66((struct class_146535930 *)v57, v58, 0);
    }
    if ((uint8_t)v60 != 0) {
        a1->f0x18e_8 = a1->f0x18e_8 | 8;
    }
    return a1;
}

int32_t sub_145081070(struct s_145081070_0 *a1)
{
    if (a1 != NULL) {
        return a1->f0x30_32;
    }
    return 1;
}

void sub_145081080(struct s_145081080_0 *a1, struct s_145081080_1 *a2, void *a3, uint8_t a4)
{
    uint8_t v1, v2, v5, v6;
    struct s_145081080_32 *v3;
    uint64_t v4;

    a1->f0x0_64 = (uint64_t)a2;
    a1->f0x8_64 = (uint64_t)a2;
    a1->f0x10_64 = (uint64_t)a3;
    a1->f0xb0_32 = a2->f0x90_32;
    v1 = a1->f0xb6_8;
    v2 = v1 & 0xfe;
    a1->f0xb6_8 = v2;
    v3 = (struct s_145081080_32 *)a2->f0x40_64;
    if (v3->f0x10_8 != 6) {
        v4 = v2;
        v5 = 0;
    } else {
        v4 = v3->f0x78_64;
        v5 = (v4 != v3->f0x80_64) << 1;
    }
    if (a4 != 0) {
        v6 = 4;
    } else {
        v6 = 0;
    }
    a1->f0xb6_8 = (v1 & 0xf0) | (v6 | v5);
    a1->f0xa8_64 = (uint64_t)a1;
    return;
}

void class_14651c380__vf67(struct class_14651c380 *self, struct s_1450810f0_1 *a2, uint64_t a3)
{
    uint8_t v1;
    struct s_1450810f0_35 *v2;
    uint32_t v3, v8, v10, v11;
    struct s_1450810f0_36 *v4;
    uint64_t v5;
    struct s_1450810f0_33 *v6;
    struct s_1450810f0_34 *v7;
    uint16_t v9;
    void *v12;
    uint8_t local_38[10];

    v1 = self->f0x155_8;
    if (v1 > 15 || !(((uint32_t)0x80c0 >> ((uint32_t)v1 & 0x1f)) & 1)) {
        if ((self->f0x154_8 & 1) == 0) {
            sub_1401bd830(self, a2); return;
        }
        v2 = (struct s_1450810f0_35 *)self->f0x48_64;
        if (v2 == NULL) {
            sub_1401bd830(self, a2); return;
        }
        if (v2->f0x30_8 == 4) {
            if (sub_144de6230(v2->f0x9c_32) != 0) {
                if (*(uint64_u *)(sub_144f515e0(v2) + 56) != 0) {
                    v2 = (struct s_1450810f0_35 *)sub_144f515e0(v2);
                    self = (struct class_14651c380 *)v2->f0x38_64;
                }
            }
        }
        v3 = v2->f0x9c_32;
        if ((uint8_t)sub_144e67180(v3) == 0) {
            sub_1401bd830(self, a2); return;
        }
        v4 = (struct s_1450810f0_36 *)sub_1450bb780(v3);
        v5 = *(uint64_u *)(v4->f0x0_64 + 192);
        if (v5 == (uint64_t)class_14653e240__vf24) {
            class_14653e240__vf24((struct class_14653e240 *)__noarg, self, a2); return;
        }
        if (v5 != (uint64_t)class_146528920__vf24) {
            ((fn_t)v5)(v4, self, a2, a3); return;
        }
        class_146528920__vf24((struct class_146528920 *)v4, self, a2, a3); return;
    }
    v6 = *(ptr_u *)(*(uint64_u *)a2->f0x80_64 + 136);
    if ((v6->f0x154_8 & 1) == 0) {
        sub_1401bd830(self, a2); return;
    }
    v7 = (struct s_1450810f0_34 *)v6->f0x48_64;
    if (v7 == NULL) {
        sub_1401bd830(self, a2); return;
    }
    v8 = v7->f0x9c_32;
    if ((uint8_t)sub_144f16df0(v8) == 0) {
        sub_1401bd830(self, a2); return;
    }
    if ((*(uint8_t *)(sub_144db7a10(v8) + 546) & 8) == 0) {
        sub_1401bd830(self, a2); return;
    }
    sub_145082fe0(a2, local_38);
    v9 = *(uint16_u *)&local_38[8];
    if (v9 != 0) {
        v10 = 0;
        do {
            v11 = v10 + 1;
            v12 = (void *)a2 + ((uint64_t)(v10 >> 5) << 2);
            *(uint32_u *)v12 = *(uint32_u *)v12 | ((uint32_t)1 << ((uint8_t)v10 & 0x1f));
            v10 = v11;
        } while (v9 != v10);
    }
    return;
}

void class_14653e240__vf24(uint64_t a1, struct class_14651c380 *a2, struct s_1401bd830_1 *a3)
{
    class_146535450__vf24((struct class_146535450 *)__noarg, a2, a3); return;
}

uint64_t class_146535450__vf24(uint64_t a1, struct class_14651ccc0 *a2, struct s_1401bd830_1 *a3)
{
    return sub_1401bd830(a2, a3);
}

void class_146535930__vf67(struct class_146535930 *self, struct s_1450812c0_1 *a2, uint64_t a3)
{
    uint8_t v1;
    struct s_1450812c0_36 *v2;
    struct s_1450812c0_37 *v3;
    uint32_t v4, v6, v7, v10;
    uint16_t v5;
    void *v8;
    struct s_1450812c0_32 *v9;
    struct s_1450812c0_33 *v11;
    uint64_t v12;
    uint8_t local_38[10];

    v1 = self->f0x155_8;
    if (v1 <= 15 && ((uint32_t)0x80c0 >> ((uint32_t)v1 & 0x1f)) & 1) {
        v2 = *(ptr_u *)(*(uint64_u *)a2->f0x80_64 + 136);
        v3 = (struct s_1450812c0_37 *)v2->f0x48_64;
        if (((v3 == NULL) | ((v2->f0x154_8 & 1) == 0)) != 0) {
            sub_1401bd830(self, a2); return;
        }
        v4 = v3->f0x9c_32;
        if ((uint8_t)sub_144f16df0(v4) == 0) {
            sub_1401bd830(self, a2); return;
        }
        if ((*(uint8_t *)(sub_144db7a10(v4) + 546) & 8) == 0) {
            sub_1401bd830(self, a2); return;
        }
        sub_145082fe0(a2, local_38);
        v5 = *(uint16_u *)&local_38[8];
        if (v5 != 0) {
            v6 = 0;
            do {
                v7 = v6 + 1;
                v8 = (void *)a2 + ((uint64_t)(v6 >> 5) << 2);
                *(uint32_u *)v8 = *(uint32_u *)v8 | ((uint32_t)1 << ((uint8_t)v6 & 0x1f));
                v6 = v7;
            } while (v5 != v6);
        }
        return;
    }
    if ((self->f0x154_8 & 1) == 0) {
        sub_1401bd830(self, a2); return;
    }
    v9 = (struct s_1450812c0_32 *)self->f0x48_64;
    if (v9 == NULL) {
        sub_1401bd830(self, a2); return;
    }
    if (v9->f0x30_8 == 4) {
        if (sub_144de6230(v9->f0x9c_32) != 0) {
            if (*(uint64_u *)(sub_144f515e0(v9) + 56) != 0) {
                v9 = (struct s_1450812c0_32 *)sub_144f515e0(v9);
                self = (struct class_146535930 *)v9->f0x38_64;
            }
        }
    }
    v10 = v9->f0x9c_32;
    if ((uint8_t)sub_144e67180(v10) == 0) {
        sub_1401bd830(self, a2); return;
    }
    v11 = (struct s_1450812c0_33 *)sub_1450bb780(v10);
    v12 = *(uint64_u *)(v11->f0x0_64 + 192);
    if (v12 == (uint64_t)class_146528920__vf24) {
        class_146528920__vf24((struct class_146528920 *)v11, self, a2, a3); return;
    }
    if (v12 != (uint64_t)class_146545240__vf24) {
        ((fn_t)v12)(v11, self, a2, a3); return;
    }
    class_146545240__vf24((struct class_146545240 *)v11, self, a2, a3); return;
}

void class_146545240__vf24(struct class_146545240 *self, struct class_146535930 *a2, struct s_1401bd830_1 *a3, uint64_t a4)
{
    class_146535450__vf24((struct class_146535450 *)__noarg, a2, a3);
    sub_145082350(self->f0x8_64 & 0xfffffffffffffff0, a3, a4); return;
}

int32_t class_146535930__vf66(struct class_146535930 *self, struct s_1450814b0_1 *a2, uint8_t a3)
{
    uint64_t r14;
    uint64_t r13;
    uint64_t v1, v4, v14, v18, v19, v36, v58, v60, v65, v67, v81;
    struct s_1450814b0_33 *v2;
    bool v3, v39, v41, v46, v50, v73, v79, v84, v85, v88;
    uint8_t v5, v6, v9, v24, v26, v31, v52, v54;
    uint32_t v7, v10, v12, v20, v37, v38, v40, v43, v44, v53, v57, v61, v69, v71, v72, v74, v75, v83,
        v91;
    struct s_1450814b0_53 *v8;
    struct s_1450814b0_56 *v11;
    struct s_1450814b0_59 *v13;
    struct s_1450814b0_34 *v15;
    struct s_1450814b0_36 *v16;
    struct s_1450814b0_37 *v17, *v55;
    void *v21, *v32, *v59, *v68, *v70, *v76, *v80, *v82;
    int16_t v22, v62;
    struct s_1450814b0_38 *v23;
    struct s_1450814b0_60 *v25;
    struct s_1450814b0_39 *v27, *v28, *v33, *v35, *v51, *v64, *v66;
    struct s_1450814b0_61 *v29;
    struct s_1450814b0_41 *v30;
    uint16_t v34, v63;
    int64_t v42, v45, v47, v48, v49, v77, v78, v86, v87;
    struct s_1450814b0_42 *v56;
    struct s_1450814b0_43 *v89;
    struct s_1450814b0_44 *v90;
    uint8_t local_69;
    uint8_t local_68[40];

    v1 = (uint64_t)self->vt->vf22;
    if (v1 != (uint64_t)sub_144f6f700) {
        if ((uint8_t)((fn_t)v1)(self)   == 0) {
            return 0;
        }
    }
    v2 = (struct s_1450814b0_33 *)a2->f0x48_64;
    v3 = (a2->f0x154_8 & 1) == 0;
    if ((self->f0x154_8 & 1) == 0) {
        v4 = 0;
    } else {
        v4 = self->f0x48_64;
    }
    if ((v3 | (v2 == NULL)) == 0) {
        v5 = v2->f0x30_8;
        if (v5 != 4) {
            if (v5 == 3) {
                if (self->f0x155_8 != 13) {
                    return 0;
                }
                if (v4 == 0) {
                    v6 = 0;
                } else {
                    v7 = *(uint32_u *)(v4 + 156);
                    if ((uint8_t)sub_144ed9fc0(v7) == 0) {
                        v6 = 0;
                    } else {
                        v8 = (struct s_1450814b0_53 *)sub_1450f21c0(v7);
                        v6 = (v8->f0x17_8 & 2) >> 1;
                    }
                }
                v9 = a2->f0x155_8;
                if (v9 != 13) {
                    if (((v9 == 9) & v6) == 0) {
                        return 0;
                    }
                    return 0x44f6f701;
                }
                if (v6 != 0) {
                    return 0x44f6f701;
                }
                if ((uint8_t)sub_144e238f0(*(uint32_u *)(v4 + 156)) != 0) {
                    return 0;
                }
                v10 = v2->f0x9c_32;
                if ((uint8_t)sub_144ed9fc0(v10) == 0) {
                    return 0;
                }
                if ((*(uint8_t *)(sub_1450f21c0(v10) + 23) & 2) == 0) {
                    return 0;
                }
                return 0x44f6f701;
            }
            if (v5 == 2) {
                v11 = *(ptr_u *)*(uint64_u *)(v2->f0x20_64 + 248);
                if ((int16_t)v11->f0x216_16 >= 0) {
                    if ((int16_t)v11->f0x21a_16 > -1) {
                        return 0;
                    }
                }
            }
        } else if (v4 != 0 && self->f0x155_8 == 13) {
            v12 = *(uint32_u *)(v4 + 156);
            if ((uint8_t)sub_144ed9fc0(v12) == 0) {
                r14 = v12;
            } else if ((*(uint8_t *)(sub_1450f21c0(v12) + 23) & 2) == 0) {
                r14 = v12;
            } else {
                v13 = (struct s_1450814b0_59 *)sub_144dd11e0(v2->f0x9c_32);
                if (v13 == NULL) {
                    r14 = v12;
                } else {
                    if ((uint8_t)sub_145503b60(v13->f0x254_32) != 0) {
                        return 0x44f6f701;
                    }
                    r14 = v12;
                }
            }
        }
    }
    v14 = *(uint64_u *)(a2->f0x0_64 + 176);
    if (v14 != (uint64_t)sub_144f6f700) {
        if (v14 == (uint64_t)sub_14503f490) goto L_b15;
        if ((uint8_t)((fn_t)v14)(a2)   == 0) goto L_b15;
    }
    v15 = (struct s_1450814b0_34 *)sub_1450bb7f0(a2);
    if (v15 != NULL && *(int8_t *)(v15->f0x20_64 + 154) <= -1) {
        v16 = (struct s_1450814b0_36 *)a2->f0x170_64;
        if (v16 != NULL && v16->f0x4a8_32 == self->f0x10_32) {
            return 0;
        }
    }
L_b15:
    v17 = (struct s_1450814b0_37 *)self->f0x170_64;
    *(ptr_u *)&local_68[32] = a2;
    *(uint64_u *)&local_68[24] = v4;
    local_69 = a3;
    if (v17 == NULL) {
        v18 = *(uint16_u *)(self->f0x1a8_64 + 52);
        v19 = 0;
    } else {
        v20 = v17->f0x154_32;
        if ((int16_t)v20 < 1) {
            v18 = v20;
            v19 = 0;
        } else {
            v21 = (void *)(v17->f0x158_64 + 8);
            v19 = 0;
            for (;;) {
                v22 = *(uint16_u *)v21;
                if (v22 != -1) {
                    if (*(uint16_u *)(v17->f0x180_64 + ((uint64_t)(uint32_t)v22 << 1)) != 0xffff) {
                        v18 = v20;
                        break;
                    }
                }
                v19 = v19 + 1;
                if ((v20 & 0x7fff) == v19) {
                    v19 = v20;
                    v18 = v20;
                    break;
                }
                v21 = v21 + 24;
            }
        }
    }
    v23 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
    v24 = v23->f0x8_8;
    if (v24 == 0) {
        sub_1455db994();
        v25 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
        v26 = v25->f0x8_8;
    } else {
        v26 = v24;
    }
    v27 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
    v28 = (void *)v27 + 5026;
    if (*(uint16_u *)v28 == 0) {
        if (v26 == 0) {
            sub_1455db994();
            v29 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
            v26 = v29->f0x8_8;
        }
        if (*(uint16_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5028) == 0) goto L_b29;
    }
    if (v26 == 0) {
        sub_1455db994();
    }
    if (*(uint16_u *)v28 == 0) {
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        if (*(uint16_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5028) != 0) {
            v30 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
            v26 = v30->f0x8_8;
            v27 = v28;
            goto L_b29;
        }
    }
    *(uint64_u *)&local_68[8] = 0;
    v27 = v28;
    v31 = 1;
    v32 = NULL;
    goto L_b39;
L_b29:
    if (v26 == 0) {
        sub_1455db994();
    }
    v33 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
    *(ptr_u *)&local_68[8] = (void *)&g_14aad4568;
    v34 = v33->f0x13a0_16;
    v33->f0x13a0_16 = v34 + 1;
    if (v34 != 0) {
        v31 = 0;
        v32 = (void *)v33 + 5024;
    } else {
        r14 = *(uint64_u *)&g_14aad4580;
        if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1) {
            v35 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
            v35->f0x1440_8 = 1;
            v36 = sub_1400063f0();
            v35->f0x1438_64 = v36;
            v27 = (void *)v35 + 5176;
        } else {
            v27 = (struct s_1450814b0_39 *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5176);
            v36 = *(uint64_u *)v27;
        }
        if (v36 != r14) {
            r14 = *(uint64_u *)&g_14aad4580;
            if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) == 0) {
                *(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) = 1;
                v36 = sub_1400063f0();
                *(uint64_u *)v27 = v36;
            }
            if (v36 != r14) {
                v37 = *(uint32_u *)&g_14aad4568;
                for (;;) {
                continue_b144:
                    r13 = v37;
                    if ((v37 & 0x1ff0000) == 0) {
                        v38 = *(uint32_u *)&g_14aad4568;
                        v39 = v37 == v38;
                        *(uint32_u *)&g_14aad4568 = v39 ? v37 + 1 : v38;
                        if (v39) break;
                        v37 = v39 ? r13 : (uint64_t)v38;
                    } else {
                        v40 = *(uint32_u *)&g_14aad4568;
                        v41 = v37 == v40;
                        *(uint32_u *)&g_14aad4568 = v41 ? v37 + 256 : v40;
                        if (v37 != v40) {
                            v37 = v41 ? r13 : (uint64_t)v40;
                            continue;
                        }
                        v42 = *(uint64_u *)&g_14aad4570;
                        v43 = ((uint32_t)*(uint64_u *)&g_14aad4570 >> 7) & 0xffffff;
                        v44 = v43;
                        while (v44 != 0) {
                            if (v42 < 4294967296) {
                                pause();
                                v42 = *(uint64_u *)&g_14aad4570;
                            } else {
                                v45 = *(uint64_u *)&g_14aad4570;
                                v46 = v42 == v45;
                                *(uint64_u *)&g_14aad4570 = v46 ? v42 + -4294967296 : v45;
                                v47 = v46 ? v42 : v45;
                                if (v42 == v47) {
                                    v37 = r13;
                                    goto continue_b144;
                                }
                                v42 = v47;
                            }
                            v44 = v44 - 1;
                        }
                        v48 = *(uint64_u *)&g_14aad4570;
                        do {
                            *(uint64_u *)local_68 = v48;
                            for (; v48 <= 4294967295; v48 = *(uint64_u *)local_68) {
                                if ((uint8_t)sub_140006180(&g_14aad4570, 1, local_68) != 0) {
                                    v37 = r13;
                                    goto continue_b144;
                                }
                            }
                            v49 = *(uint64_u *)&g_14aad4570;
                            v50 = v48 == v49;
                            *(uint64_u *)&g_14aad4570 = v50 ? v48 + -4294967296 : v49;
                            v48 = v50 ? v48 : v49;
                        } while (*(uint64_u *)local_68 != (uint64_t)v48);
                        v37 = r13;
                    }
                }
                v4 = (uint64_t)local_68;
                r14 = 0x100000000;
                v27 = (struct s_1450814b0_39 *)0xffffffff00000000;
                v31 = 0;
                v32 = (void *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5024);
                goto L_b39;
            }
        }
        v51 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
        v31 = 0;
        v32 = (void *)v51 + 5024;
    }
L_b39:
    if ((int16_t)v19 >= (int16_t)v18) {
        v52 = 1;
        v53 = ((uint64_t)v27 & 0xffffffffffffff00) | 1;
        v54 = 1;
    } else {
        v55 = (struct s_1450814b0_37 *)self->f0x170_64;
        v56 = (struct s_1450814b0_42 *)self->f0x1a8_64;
        *(uint64_u *)&local_68[16] = (int16_t)v18;
        v52 = 1;
        v54 = 1;
        v57 = (v4 & 0xffffffffffffff00) | 1;
        do {
            if ((v52 & 1) == 0 && (v54 & 1) == 0 && ((uint8_t)v57 & 1) == 0) {
                v53 = v57;
                goto L_b53;
            }
            if (v55 == NULL) {
                v58 = *(uint64_u *)(v56->f0x20_64 + (int64_t)(int16_t)v19 * 112);
                v53 = (v58 & 0x1000000000) == 0 ? 0 : (uint32_t)(uint8_t)v57;
                v19 = (uint32_t)v19 + 1;
                v52 = (v58 >> 23) & 1 ? (uint32_t)v52 : 0;
                v54 = (v58 & 0x800000000) == 0 ? 0 : (uint32_t)v54;
            } else {
                v59 = (void *)v55->f0x158_64;
                v60 = *(uint64_u *)(v56->f0x20_64 + (int64_t)*(int16_u *)(v59 + (uint64_t)(uint32_t)(int16_t)v19 * 24 + 8) * 112);
                v52 = ((uint32_t)v60 & 0x800000) == 0 ? 0 : (uint32_t)v52;
                v54 = (v60 & 0x800000000) == 0 ? 0 : (uint32_t)v54;
                if ((v60 & 0x1000000000) != 0) {
                    v53 = v57;
                } else {
                    v53 = 0;
                }
                v61 = (uint32_t)v19 + 1;
                if ((int16_t)v61 >= (int16_t)v18) {
                    v19 = v61;
                    goto continue_b48;
                }
                v19 = (int16_t)v61;
                for (;;) {
                    v62 = *(uint16_u *)(v59 + (uint64_t)(uint32_t)v19 * 24 + 8);
                    if (v62 != -1 && *(uint16_u *)(v55->f0x180_64 + ((uint64_t)(uint32_t)v62 << 1)) != 0xffff) break;
                    v19 = v19 + 1;
                    if (*(uint64_u *)&local_68[16] == v19) goto L_b53;
                }
            }
        continue_b48:
            v57 = v53;
        } while ((int16_t)v19 < (int16_t)v18);
    }
L_b53:
    if (v31 == 0) {
        v63 = *(uint16_u *)v32;
        *(uint16_u *)v32 = v63 - 1;
        if (v63 == 1) {
            v18 = *(uint64_u *)(*(uint64_u *)&local_68[8] + 24);
            if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1) {
                v64 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
                v64->f0x1440_8 = 1;
                v65 = sub_1400063f0();
                v64->f0x1438_64 = v65;
            } else {
                v65 = *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5176);
            }
            if (v65 != v18) {
                v18 = *(uint64_u *)(*(uint64_u *)&local_68[8] + 24);
                if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1) {
                    v66 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
                    v66->f0x1440_8 = 1;
                    v67 = sub_1400063f0();
                    v66->f0x1438_64 = v67;
                } else {
                    v67 = *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5176);
                }
                if (v67 != v18) {
                    v68 = *(ptr_u *)&local_68[8];
                    v69 = *(uint32_u *)v68 - 1;
                    *(uint32_u *)v68 = v69;
                    if ((uint8_t)v69 == 0) {
                        if ((v69 & 0xff0000) == 0) {
                            if ((v69 & 0xff00) != 0) {
                                v70 = *(ptr_u *)&local_68[8];
                                v71 = *(uint32_u *)v70;
                                for (;;) {
                                    v72 = *(uint32_u *)v70;
                                    v73 = v71 == v72;
                                    *(uint32_u *)v70 = v73 ? v71 & 0xffff00ff : v72;
                                    v74 = v73 ? (uint64_t)v71 : (uint64_t)v72;
                                    if (v71 != v72) {
                                        v71 = v74;
                                    } else {
                                        break;
                                    }
                                }
                                v75 = (v74 >> 8) & 0xff;
                                if (v75 != 0) {
                                    v18 = (uint64_t)v75 << 32;
                                    v76 = (void *)(*(uint64_u *)&local_68[8] + 8);
                                    v77 = *(uint64_u *)v76;
                                    *(uint64_u *)local_68 = v77;
                                    for (;;) {
                                        if (v77 < 0) {
                                            if ((uint8_t)sub_1400062d0(v76, v75, local_68) != 0) break;
                                            v77 = *(uint64_u *)local_68;
                                        } else {
                                            v78 = *(uint64_u *)v76;
                                            v79 = v77 == v78;
                                            *(uint64_u *)v76 = v79 ? v77 + v18 : (uint64_t)v78;
                                            v77 = v79 ? v77 : v78;
                                            if (*(uint64_u *)local_68 == (uint64_t)v77) break;
                                            *(uint64_u *)local_68 = v77;
                                        }
                                    }
                                }
                            }
                        } else {
                            v80 = (void *)(*(uint64_u *)&local_68[8] + 16);
                            v81 = v69;
                            for (;;) {
                                if (((uint32_t)v81 & 0xff0000) == 0) break;
                                v82 = *(ptr_u *)&local_68[8];
                                v83 = *(uint32_u *)v82;
                                v84 = (uint32_t)v81 == v83;
                                *(uint32_u *)v82 = v84 ? (uint32_t)(v81 - 0x10000) : v83;
                                v18 = (v18 & 0xffffffffffffff00) | (uint8_t)v84;
                                v85 = (uint32_t)v81 != v83;
                                if (v85) {
                                    v81 = v84 ? (uint64_t)(uint32_t)v81 : (uint64_t)v83;
                                } else {
                                    v86 = *(uint64_u *)v80;
                                    for (;;) {
                                        *(uint64_u *)local_68 = v86;
                                        for (;;) {
                                            if (v86 > -1) {
                                                v87 = *(uint64_u *)v80;
                                                v88 = v86 == v87;
                                                *(uint64_u *)v80 = v88 ? v86 + 4294967296 : v87;
                                                v86 = v88 ? v86 : v87;
                                                if (*(uint64_u *)local_68 == (uint64_t)v86) goto break_b85;
                                                break;
                                            }
                                            if ((uint8_t)sub_1400062d0(v80, 1, local_68) != 0) goto break_b85;
                                            v86 = *(uint64_u *)local_68;
                                        }
                                    }
                                }
                            break_b85:
                                if (!v85) break;
                            }
                        }
                    }
                }
            }
        }
    }
    v89 = *(ptr_u *)&local_68[32];
    if (local_69 != 0) {
        v52 = 1;
    } else {
        v90 = *(ptr_u *)&local_68[24];
        if (v90 != NULL && *(int8_t *)(v90->f0x20_64 + 156) < 0) {
            v52 = 1;
        }
    }
    v91 = (v18 & 0xffffffffffffff00) | 1;
    if (((uint8_t)v53 & 1) != 0) {
        return v91;
    }
    if (v89->f0x156_8 == 3) {
        if ((v54 & 1) != 0) {
            return v91;
        }
        return 0;
    }
    if ((v52 & 1) == 0) {
        return 0;
    }
    if (*(float_u *)(*(uint64_u *)(v89->f0x8_64 + 32) + 20) * 1.15f >= *(float_u *)(*(uint64_u *)(self->f0x8_64 + 32) + 20)) {
        return v91;
    }
    return 0;
}

int32_t class_14651c380__vf66(struct class_14651c380 *self, struct s_145081ee0_1 *a2, uint8_t a3)
{
    uint64_t r13;
    uint64_t rbx;
    uint64_t v1, v18, v21, v23, v24, v27, v29;
    struct s_145081ee0_32 *v2;
    bool v3, v26;
    uint8_t v4, v8, v11, v19, v20;
    struct s_145081ee0_41 *v5;
    uint32_t v6, v9, v12, v13, v30, v31;
    struct s_145081ee0_44 *v7;
    struct s_145081ee0_39 *v10;
    struct s_145081ee0_33 *v14;
    struct s_145081ee0_45 *v15;
    int16_t v16, v17, v32;
    struct s_145081ee0_35 *v22;
    struct s_145081ee0_36 *v25;
    void *v28;
    uint64_t local_70;
    uint8_t local_68[12];
    uint64_t local_58;

    v1 = (uint64_t)self->vt->vf22;
    if (v1 == (uint64_t)sub_14503f490) {
        return 0;
    }
    if ((uint8_t)((fn_t)v1)(self)   == 0) {
        return 0;
    }
    v2 = (struct s_145081ee0_32 *)a2->f0x48_64;
    v3 = (a2->f0x154_8 & 1) == 0;
    if ((self->f0x154_8 & 1) == 0) {
        local_70 = 0;
    } else {
        local_70 = self->f0x48_64;
    }
    if ((v3 | (v2 == NULL)) == 0) {
        v4 = v2->f0x30_8;
        if (v4 == 2) {
            v5 = *(ptr_u *)*(uint64_u *)(v2->f0x20_64 + 248);
            if ((int16_t)v5->f0x216_16 >= 0 && (int16_t)v5->f0x21a_16 > -1) {
                return 0;
            }
        } else if (v4 == 4) {
            if (local_70 != 0 && self->f0x155_8 == 13) {
                v6 = *(uint32_u *)(local_70 + 156);
                if ((uint8_t)sub_144ed9fc0(v6) != 0) {
                    if ((*(uint8_t *)(sub_1450f21c0(v6) + 23) & 2) != 0) {
                        v7 = (struct s_145081ee0_44 *)sub_144dd11e0(v2->f0x9c_32);
                        if (v7 != NULL) {
                            if ((uint8_t)sub_145503b60(v7->f0x254_32) != 0) {
                                return ((uint64_t)v6 & 0xffffffffffffff00) | 1;
                            }
                        }
                    }
                }
            }
        } else if (v4 == 3) {
            if (self->f0x155_8 != 13) {
                return 0;
            }
            if (local_70 == 0) {
                v8 = 0;
            } else {
                v9 = *(uint32_u *)(local_70 + 156);
                if ((uint8_t)sub_144ed9fc0(v9) == 0) {
                    v8 = 0;
                } else {
                    v10 = (struct s_145081ee0_39 *)sub_1450f21c0(v9);
                    v8 = (v10->f0x17_8 & 2) >> 1;
                }
            }
            v11 = a2->f0x155_8;
            if (v11 != 13) {
                if (((v11 == 9) & v8) == 0) {
                    return 0;
                }
                return (rbx & 0xffffffffffffff00) | 1;
            }
            v12 = (rbx & 0xffffffffffffff00) | 1;
            if (v8 != 0) {
                return v12;
            }
            if ((uint8_t)sub_144e238f0(*(uint32_u *)(local_70 + 156)) != 0) {
                return 0;
            }
            v13 = v2->f0x9c_32;
            if ((uint8_t)sub_144ed9fc0(v13) == 0) {
                return 0;
            }
            if ((*(uint8_t *)(sub_1450f21c0(v13) + 23) & 2) == 0) {
                return 0;
            }
            return v12;
        }
    }
    if ((uint8_t)VCALL(a2, 22)(a2)   != 0) {
        v14 = (struct s_145081ee0_33 *)sub_1450bb7f0(a2);
        if (v14 != NULL && *(int8_t *)(v14->f0x20_64 + 154) < 0) {
            v15 = (struct s_145081ee0_45 *)a2->f0x170_64;
            if (v15 != NULL && v15->f0x4a8_32 == self->f0x10_32) {
                return 0;
            }
        }
    }
    sub_145351650(local_68, self);
    v16 = *(uint16_u *)&local_68[8];
    v17 = *(uint16_u *)&local_68[10];
    v18 = (r13 & 0xffffffffffffff00) | 1;
    v19 = 1;
    v20 = 1;
    if (v16 >= v17) {
        v21 = (uint64_t)local_68;
    } else {
        v22 = *(ptr_u *)local_68;
        v23 = (uint16_t)v16;
        v24 = (uint16_t)v16;
        do {
            v21 = (uint32_t)v18;
            if (((uint8_t)v18 & 1) == 0 && (v19 & 1) == 0 && (v20 & 1) == 0) {
                v18 = v21;
                goto L_b57;
            }
            v25 = (struct s_145081ee0_36 *)v22->f0x170_64;
            v26 = v25 == NULL;
            if (v26) {
                v27 = (uint32_t)v24;
            } else {
                v27 = *(uint16_u *)(v25->f0x158_64 + (uint64_t)(uint32_t)(int16_t)v23 * 24 + 8);
            }
            v28 = *(ptr_u *)(v22->f0x1a8_64 + 32);
            if (v26) {
                v29 = *(uint64_u *)(v28 + (int64_t)(int16_t)v24 * 112);
                v19 = (*(uint64_u *)(v28 + (int64_t)(int16_t)v23 * 112) & 0x800000000) == 0 ? 0 : (uint32_t)v19;
            } else {
                v29 = *(uint64_u *)(v28 + (int64_t)*(int16_u *)(v25->f0x158_64 + (uint64_t)(uint32_t)(int16_t)v23 * 24 + 8) * 112);
                v19 = (v29 & 0x800000000) == 0 ? 0 : (uint32_t)v19;
            }
            v18 = (v27 & 0xffffffffffffff00) | ((*(int8_t *)(v28 + (int64_t)(int16_t)v27 * 112 + 2) >> 7) & (uint8_t)v18);
            v30 = v23 + 1;
            v24 = v30;
            v20 = (v29 >> 36) & 1 ? (uint32_t)v20 : 0;
            *(uint16_u *)&local_68[8] = v30;
            if (v26 || (int16_t)v30 >= v17) goto continue_b27;
            v21 = v25->f0x158_64;
            v24 = (int16_t)v30;
            v31 = (uint32_t)v23 + 2;
            for (;;) {
                v32 = *(uint16_u *)(v21 + (uint64_t)(uint32_t)v24 * 24 + 8);
                if (v32 != -1 && *(uint16_u *)(v25->f0x180_64 + ((uint64_t)(uint32_t)v32 << 1)) != 0xffff) break;
                *(uint16_u *)&local_68[8] = v31;
                v24 = v24 + 1;
                if ((uint64_t)v17 == v24) goto L_b57;
                v31 = v31 + 1;
            }
        continue_b27:
            v23 = (uint32_t)v24;
        } while ((int16_t)v24 < v17);
    }
L_b57:
    if (local_58 != 0) {
        sub_1405e9f40(&local_58);
    }
    if (a3 == 0) {
        if (local_70 != 0 && *(int8_t *)(*(uint64_u *)(local_70 + 32) + 156) <= -1) {
            v18 = (v18 & 0xffffffffffffff00) | 1;
        }
    } else {
        v18 = (v18 & 0xffffffffffffff00) | 1;
    }
    v12 = (v21 & 0xffffffffffffff00) | 1;
    if ((v20 & 1) != 0) {
        return v12;
    }
    if (a2->f0x156_8 != 3) {
        if (((uint8_t)v18 & 1) != 0) {
            if (*(float_u *)(*(uint64_u *)(a2->f0x8_64 + 32) + 20) * 1.15f >= *(float_u *)(*(uint64_u *)(self->f0x8_64 + 32) + 20)) {
                return v12;
            }
        }
    } else if ((v19 & 1) != 0) {
        return v12;
    }
    return 0;
}

uint64_t sub_145082350(struct s_145082350_0 *a1, struct s_145082350_1 *a2, uint64_t a3)
{
    uint8_t v1, v5, v6, v32, v37, v44, v47;
    struct s_145082350_33 *v2;
    struct s_145082350_34 *v3, *v81, *v85, *v94, *v98;
    struct s_145082350_35 *v4;
    uint32_t v7, v9, v11, v12, v13, v14, v17, v18, v21, v22, v23, v24, v25, v36, v51, v52, v69, v73, v75,
        v76, v80, v90, v92, v93, v103, v105, v110, v114, v116, v118, v122, v124;
    struct s_145082350_37 *v8;
    struct s_1401c24f0_2 *v10;
    void *v15, *v19, *v53, *v72, *v77, *v91, *v104, *v115, *v123;
    uint128_t v16, v20, v28, v30;
    struct s_145082350_41 *v26;
    struct s_145082350_43 *v27;
    struct s_145082350_44 *v29;
    uint64_t v31, v34, v38, v41, v43, v45, v46, v54, v55, v56, v57, v58, v60, v61, v62, v63, v64, v65,
        v66, v67, v70, v82, v86, v95, v99;
    struct s_145082350_55 *v33;
    struct s_145082350_36 *v35, *v106;
    float v39, v40;
    struct s_145082350_47 *v42;
    struct s_145082350_49 *v48;
    struct s_145082350_50 *v49;
    uint16_t v50, v68, v71, v74, v79, v84, v88, v89, v97, v101, v102, v109, v112, v113, v117, v120, v121;
    struct s_145082350_59 *v59;
    struct s_145082350_53 *v78;
    struct s_145082350_54 *v83, *v87, *v96, *v100;
    struct s_145082350_66 *v107;
    struct s_145082350_68 *v108;
    struct s_145082350_69 *v111, *v119;
    uint8_t local_158[56];
    uint8_t local_120[10];
    uint8_t local_110[10];
    uint64_t local_100;
    uint64_t local_f8;
    uint64_t local_f0;
    uint8_t local_e8[128];

    if ((uint8_t)(a1->f0xfa_8 - 5) < 2) {
        v1 = (uint8_t)sub_1402cde80(a1->f0x9c_32);
    } else {
        v1 = 0;
    }
    v2 = *(ptr_u *)a2->f0x80_64;
    v3 = (struct s_145082350_34 *)v2->f0x88_64;
    v4 = (struct s_145082350_35 *)v3->f0x48_64;
    v5 = (v3->f0x154_8 & 1) == 0;
    if (((v4 == NULL) | v5) != 0) {
        return ((uint64_t)v2 & 0xffffffffffffff00) | v5;
    }
    v6 = v4->f0x30_8;
    if (v6 == 2) {
        v7 = v4->f0x9c_32;
        *(uint64_u *)&local_158[48] = a3;
        v8 = (struct s_145082350_37 *)sub_144fe37f0(v7);
        v9 = v8->f0x30_32;
        if (v9 == 0) {
            v10 = NULL;
        } else {
            v11 = *(uint32_u *)(*(uint64_u *)&g_146dc9dc8 + 104);
            v12 = ((v11 >> 16) ^ v11) * 0x85ebca6b;
            v13 = ((v12 >> 13) ^ v12) * 0xc2b2ae35;
            v14 = (v13 >> 16) ^ v13;
            v15 = (void *)v8->f0x38_64;
            v16 = (uint8_t)v14 & 0x7f;
            v17 = v14 >> 7;
            for (;;) {
                v18 = v17 & (v9 - 1);
                v19 = v15 + (uint64_t)v18 * 144;
                v20 = *(uint128_t *)v19;
                v21 = movemask8x16(v_eq8x16(v20, v_shuffle8x16(v16, v16, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v21 != 0) {
                    v22 = (uint16_t)v21;
                    do {
                        v23 = ctz32(v22);
                        if (*(uint32_u *)(v19 + ((uint64_t)v23 << 3) + 16) != v11) goto continue_145082490;
                        v24 = (v18 << 4) | v23;
                        if (v24 == -1) {
                            v10 = NULL;
                            goto L_b17;
                        }
                        v10 = *(ptr_u *)(v8->f0x28_64 + ((uint64_t)*(uint32_u *)(v15 + (uint64_t)(v24 >> 4) * 144 + ((uint64_t)(v23 & 0xf) << 3) + 20) << 3));
                        goto L_b17;
                    continue_145082490:
                        v25 = (v22 - 1) & v22;
                        v22 = v25;
                    } while (v22 != 0);
                }
                if (movemask8x16(v_select8x16(v20, v_neg8x16(v20), v20) & v_ne8x16(v20, 0)) != 0) break;
                v17 = v18 + 1;
            }
            v10 = NULL;
        }
    L_b17:
        v26 = *(ptr_u *)(*(uint64_u *)(VCALL(a1, 55)(a1)   + 16) + 32);
        v27 = *(ptr_u *)(VCALL(v4, 55)(v4)   + 16);
        v28 = v_fsub32x4(*(uint128_t *)&v26->f0x20_32, *(uint128_u *)&v26->f0x30_32);
        *(ptr_u *)&local_158[40] = v4;
        v29 = (struct s_145082350_44 *)v27->f0x20_64;
        v30 = v_fsub32x4(*(uint128_t *)&v29->f0x20_32, *(uint128_u *)&v29->f0x30_32);
        v31 = sub_1401c00d0(a1, v4);
        v32 = (uint8_t)v31 ^ 1;
        if ((v1 | v32) == 0) {
            v33 = *(ptr_u *)&local_158[40];
            v34 = (uint32_t)sub_1401c24f0(v33->f0x20_64, v33->f0xfa_8, v10);
        } else {
            v34 = (uint32_t)((v31 & 0xffffffffffffff00) | v32);
        }
        v35 = (struct s_145082350_36 *)a1->f0x20_64;
        if ((uint8_t)sub_145082f80(*(uint64_u *)v35->f0xf8_64) != 0) {
            v36 = 0;
            v37 = 1;
        } else {
            v38 = sub_145082f80(*(uint64_u *)*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&local_158[40] + 32) + 248));
            v36 = (v34 & 0xffffffffffffff00) | ((uint8_t)v34 | (uint8_t)v38);
            v37 = v38;
        }
        if ((uint8_t)sub_144fc6490(v35->f0x5c_32) != 0) {
            v39 = 1.6f;
            v40 = v29->f0x20_f32 - v29->f0x30_f32;
            v41 = v36;
            v42 = *(ptr_u *)&local_158[40];
        } else {
            v42 = *(ptr_u *)&local_158[40];
            if ((uint8_t)sub_144fc6490(*(uint32_u *)(v42->f0x20_64 + 92)) == 0) {
                v43 = v36;
                if (v37 != 0) goto L_b24;
                goto L_b23;
            }
            v39 = 1.6f;
            v40 = v26->f0x20_f32 - v26->f0x30_f32;
            v41 = v36;
        }
        v44 = v39 > v40;
        v43 = (v41 & 0xffffffffffffff00) | ((uint8_t)v41 | v44);
        if ((v37 | v44) != 0) goto L_b24;
    L_b23:
        v45 = sub_1401c0050(a1->f0x9c_32);
        v46 = sub_1401c0050(v42->f0x9c_32);
        v47 = (uint8_t)v43 & (~(uint8_t)v46 | (uint8_t)v45 | (as_f32((uint32_t)v_shuffle32x4(v28, v28, 1, 1, 3, 3)) * as_f32((uint32_t)v28) * as_f32((uint32_t)v_shuffle64x2(v28, v28, 1, 2)) > as_f32((uint32_t)sub_1401c0030(((uint8_t)(a1->f0xfa_8 - 9) < 3) & ((uint8_t)(v42->f0xfa_8 - 9) < 3))) * (as_f32((uint32_t)v_shuffle32x4(v30, v30, 1, 1, 3, 3)) * as_f32((uint32_t)v30) * as_f32((uint32_t)v_shuffle64x2(v30, v30, 1, 2)))));
        v43 = (v43 & 0xffffffffffffff00) | v47;
    L_b24:
        v48 = (struct s_145082350_49 *)sub_144da0df0(a1->f0x9c_32);
        v49 = (struct s_145082350_50 *)sub_144da0df0(v42->f0x9c_32);
        if (v48 != NULL && v49 != NULL) {
            if ((v48->f0x28_32 & 6) == 4 && (v49->f0x28_32 & 6) == 4) {
                sub_145082fe0(a2, local_e8);
                v50 = *(uint16_u *)&local_e8[8];
                if (v50 != 0) {
                    v51 = 0;
                    do {
                        v52 = v51 + 1;
                        v53 = (void *)a2 + ((uint64_t)(v51 >> 5) << 2);
                        *(uint32_u *)v53 = *(uint32_u *)v53 | ((uint32_t)1 << ((uint8_t)v51 & 0x1f));
                        v51 = v52;
                    } while (v50 != v51);
                }
            }
        }
        if ((uint8_t)VCALL(v3, 22)(v3)   != 0) {
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
                *(v256_u *)&local_e8[96] = v256(0, 0, 0, 0);
                *(v256_u *)&local_e8[64] = v256(0, 0, 0, 0);
                *(v256_u *)&local_e8[32] = v256(0, 0, 0, 0);
                *(v256_u *)local_e8 = v256(0, 0, 0, 0);
            }
            if ((uint8_t)sub_1401c0080(v42->f0x9c_32, a1) != 0) {
                v54 = sub_144e25cf0(v3, (uint32_t)*(int16_u *)(*(uint64_u *)*(uint64_u *)(v42->f0x20_64 + 248) + 4));
                if ((uint16_t)v54 != 0xffff) {
                    v55 = (uint64_t)local_158 + ((uint64_t)((uint32_t)(int16_t)v54 >> 5) << 2) + 112;
                    *(uint32_u *)v55 = *(uint32_u *)v55 | ((uint32_t)1 << ((uint8_t)v54 & 0x1f));
                }
            }
            if (*(uint8_t *)*(uint64_u *)&local_158[48] == 1) {
                v56 = 0;
                do {
                    v57 = sub_144e25cf0(v3, (uint32_t)*(int16_u *)(*(uint64_u *)*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&local_158[40] + 32) + 248) + (v56 << 1) + 60));
                    if ((uint16_t)v57 != 0xffff) {
                        v58 = (uint64_t)local_158 + ((uint64_t)((uint32_t)(int16_t)v57 >> 5) << 2) + 112;
                        *(uint32_u *)v58 = *(uint32_u *)v58 | ((uint32_t)1 << ((uint8_t)v57 & 0x1f));
                    }
                    v56 = v56 + 1;
                } while (v56 != 22);
                v42 = *(ptr_u *)&local_158[40];
                v59 = *(ptr_u *)*(uint64_u *)(v42->f0x20_64 + 248);
                if ((uint8_t)sub_145082f80(v59) != 0) {
                    v60 = sub_144e25cf0(v3, (uint32_t)(int16_t)v59->f0x216_16);
                    if ((uint16_t)v60 != 0xffff) {
                        v61 = (uint64_t)local_158 + ((uint64_t)((uint32_t)(int16_t)v60 >> 5) << 2) + 112;
                        *(uint32_u *)v61 = *(uint32_u *)v61 | ((uint32_t)1 << ((uint8_t)v60 & 0x1f));
                    }
                    v62 = sub_144e25cf0(v3, (uint32_t)*(int16_u *)(*(uint64_u *)*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&local_158[40] + 32) + 248) + 540));
                    if ((uint16_t)v62 != 0xffff) {
                        v63 = (uint64_t)local_158 + ((uint64_t)((uint32_t)(int16_t)v62 >> 5) << 2) + 112;
                        *(uint32_u *)v63 = *(uint32_u *)v63 | ((uint32_t)1 << ((uint8_t)v62 & 0x1f));
                    }
                    v64 = sub_144e25cf0(v3, (uint32_t)*(int16_u *)(*(uint64_u *)*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&local_158[40] + 32) + 248) + 542));
                    if ((uint16_t)v64 != 0xffff) {
                        v65 = (uint64_t)local_158 + ((uint64_t)((uint32_t)(int16_t)v64 >> 5) << 2) + 112;
                        *(uint32_u *)v65 = *(uint32_u *)v65 | ((uint32_t)1 << ((uint8_t)v64 & 0x1f));
                    }
                    v42 = *(ptr_u *)&local_158[40];
                    v66 = sub_144e25cf0(v3, (uint32_t)*(int16_u *)(*(uint64_u *)*(uint64_u *)(v42->f0x20_64 + 248) + 538));
                    if ((uint16_t)v66 != 0xffff) {
                        v67 = (uint64_t)local_158 + ((uint64_t)((uint32_t)(int16_t)v66 >> 5) << 2) + 112;
                        *(uint32_u *)v67 = *(uint32_u *)v67 | ((uint32_t)1 << ((uint8_t)v66 & 0x1f));
                    }
                }
            }
            if (ne1_256(or256(or256(*(v256_u *)&local_e8[64], *(v256_u *)local_e8), or256(*(v256_u *)&local_e8[96], *(v256_u *)&local_e8[32])), v256(0, 0, 0, 0))) {
                *(ptr_u *)local_110 = a2;
                *(uint32_u *)&local_158[48] = v43;
                *(uint16_u *)&local_110[8] = 0;
                sub_145082fe0(a2, local_120);
                v68 = *(uint16_u *)&local_120[8];
                if (v68 != 0) {
                    v69 = 0;
                    do {
                        sub_145082f00(local_110, &local_f0);
                        v70 = sub_140193d70(v3, local_f0, 1);
                        if ((uint16_t)v70 == 0xffff) {
                            v71 = 0xffff;
                        } else {
                            v71 = *(uint16_u *)(*(uint64_u *)(v3->f0x1a8_64 + 40) + ((uint32_t)((uint64_t)(uint16_t)v70 * 5) << 4) + 72);
                        }
                        if ((*(uint32_u *)(local_158 + ((uint64_t)((uint32_t)(int16_t)v71 >> 5) << 2) + 112) >> ((uint32_t)v71 & 0x1f)) & 1) {
                            v72 = (void *)a2 + ((uint64_t)(v69 >> 5) << 2);
                            *(uint32_u *)v72 = *(uint32_u *)v72 | ((uint32_t)1 << ((uint8_t)v69 & 0x1f));
                        }
                        v73 = v69 + 1;
                        *(uint16_u *)&local_110[8] = v73;
                        v69 = v73;
                    } while (v68 != v69);
                }
                v42 = *(ptr_u *)&local_158[40];
                v43 = *(uint32_u *)&local_158[48];
            }
        }
        if ((uint8_t)sub_1401c0080(a1->f0x9c_32, v42) != 0) {
            sub_145082fe0(a2, local_e8);
            v74 = *(uint16_u *)&local_e8[8];
            if (v74 != 0) {
                v75 = 0;
                do {
                    v76 = v75 + 1;
                    v77 = (void *)a2 + ((uint64_t)(v75 >> 5) << 2);
                    *(uint32_u *)v77 = *(uint32_u *)v77 | ((uint32_t)1 << ((uint8_t)v75 & 0x1f));
                    v75 = v76;
                } while (v74 != v75);
            }
        }
        *(ptr_u *)local_e8 = a2;
        *(ptr_u *)&local_158[48] = a1;
        *(uint16_u *)&local_e8[8] = 0;
        v78 = (struct s_145082350_53 *)sub_145082fe0(a2, local_110);
        v79 = *(uint16_u *)&local_110[8];
        if (v79 != 0) {
            if ((uint8_t)v43 == 0) {
                v80 = 0;
                do {
                    sub_145082f00(local_e8, local_120);
                    v81 = *(ptr_u *)(*(uint64_u *)a2->f0x80_64 + 136);
                    v78 = (struct s_145082350_53 *)v81->f0x8_64;
                    v82 = v81->f0xf8_64;
                    v83 = (struct s_145082350_54 *)v78->f0x20_64;
                    if (v83->f0x10_8 == 6) {
                        v84 = *(uint16_u *)&local_120[4];
                        if (v84 != 0xfffe) {
                            if (v83->f0x88_64 != 0) {
                                v78 = (struct s_145082350_53 *)sub_1403dc2f0(v81, v84);
                                if ((uint16_t)(uint64_t)v78 == 0xffff) goto continue_b65;
                                v78 = (struct s_145082350_53 *)(uint64_t)((uint32_t)(uint16_t)(uint64_t)v78 << 4);
                                v82 = v82 & *(uint64_u *)((void *)v78 + v83->f0x88_64);
                            }
                        }
                    }
                    if (((uint8_t)v82 & 0x40) == 0) goto continue_b65;
                    sub_145082f00(local_e8, local_120);
                    v85 = *(ptr_u *)(*(uint64_u *)a2->f0x80_64 + 136);
                    v78 = (struct s_145082350_53 *)v85->f0x8_64;
                    v86 = v85->f0xf8_64;
                    v87 = (struct s_145082350_54 *)v78->f0x20_64;
                    if (v87->f0x10_8 == 6) {
                        v88 = *(uint16_u *)&local_120[4];
                        if (v88 != 0xfffe) {
                            if (v87->f0x88_64 != 0) {
                                v89 = (uint16_t)sub_1403dc2f0(v85, v88);
                                if (v89 == 0xffff) {
                                    v86 = 0;
                                } else {
                                    v78 = (struct s_145082350_53 *)(uint64_t)((uint32_t)v89 << 4);
                                    v86 = v86 & *(uint64_u *)((void *)v78 + v87->f0x88_64);
                                }
                            }
                        }
                    }
                    if ((int8_t)v86 > -1) {
                        v90 = (uint32_t)1 << ((uint8_t)v80 & 0x1f);
                        v91 = (void *)a2 + ((uint64_t)(v80 >> 5) << 2);
                        *(uint32_u *)v91 = *(uint32_u *)v91 | v90;
                        v78 = (struct s_145082350_53 *)(uint64_t)v90;
                    }
                continue_b65:
                    v92 = v80 + 1;
                    *(uint16_u *)&local_e8[8] = v92;
                    v80 = v92;
                } while (v79 != v80);
            } else {
                v93 = 0;
                do {
                    sub_145082f00(local_e8, local_120);
                    v94 = *(ptr_u *)(*(uint64_u *)a2->f0x80_64 + 136);
                    v78 = (struct s_145082350_53 *)v94->f0x8_64;
                    v95 = v94->f0xf8_64;
                    v96 = (struct s_145082350_54 *)v78->f0x20_64;
                    if (v96->f0x10_8 == 6) {
                        v97 = *(uint16_u *)&local_120[4];
                        if (v97 != 0xfffe) {
                            if (v96->f0x88_64 != 0) {
                                v78 = (struct s_145082350_53 *)sub_1403dc2f0(v94, v97);
                                if ((uint16_t)(uint64_t)v78 == 0xffff) goto continue_b40;
                                v78 = (struct s_145082350_53 *)(uint64_t)((uint32_t)(uint16_t)(uint64_t)v78 << 4);
                                v95 = v95 & *(uint64_u *)((void *)v78 + v96->f0x88_64);
                            }
                        }
                    }
                    if ((int8_t)v95 > -1) goto continue_b40;
                    sub_145082f00(local_e8, local_120);
                    v98 = *(ptr_u *)(*(uint64_u *)a2->f0x80_64 + 136);
                    v78 = (struct s_145082350_53 *)v98->f0x8_64;
                    v99 = v98->f0xf8_64;
                    v100 = (struct s_145082350_54 *)v78->f0x20_64;
                    if (v100->f0x10_8 == 6) {
                        v101 = *(uint16_u *)&local_120[4];
                        if (v101 != 0xfffe) {
                            if (v100->f0x88_64 != 0) {
                                v102 = (uint16_t)sub_1403dc2f0(v98, v101);
                                if (v102 == 0xffff) {
                                    v99 = 0;
                                } else {
                                    v78 = (struct s_145082350_53 *)(uint64_t)((uint32_t)v102 << 4);
                                    v99 = v99 & *(uint64_u *)((void *)v78 + v100->f0x88_64);
                                }
                            }
                        }
                    }
                    if (((uint8_t)v99 & 0x40) == 0) {
                        v103 = (uint32_t)1 << ((uint8_t)v93 & 0x1f);
                        v104 = (void *)a2 + ((uint64_t)(v93 >> 5) << 2);
                        *(uint32_u *)v104 = *(uint32_u *)v104 | v103;
                        v78 = (struct s_145082350_53 *)(uint64_t)v103;
                    }
                continue_b40:
                    v105 = v93 + 1;
                    *(uint16_u *)&local_e8[8] = v105;
                    v93 = v105;
                } while (v79 != v93);
            }
        }
        v4 = *(ptr_u *)&local_158[40];
        v106 = (struct s_145082350_36 *)(((uint64_t)v78 & 0xffffffffffffff00) | v4->f0x30_8);
        a1 = *(ptr_u *)&local_158[48];
    } else {
        v106 = (struct s_145082350_36 *)(((uint64_t)v2 & 0xffffffffffffff00) | v6);
    }
    if ((uint8_t)(uint64_t)v106 != 4) {
        return (uint64_t)v106;
    }
    v106 = (struct s_145082350_36 *)a1->f0x20_64;
    if ((v106->f0x50_8 & 0x5d) == 0) {
        return (uint64_t)v106;
    }
    v107 = (struct s_145082350_66 *)sub_144e25990(a1->f0x9c_32);
    v108 = (struct s_145082350_68 *)sub_140233a50(*(uint64_u *)(v4->f0x20_64 + 96));
    if (v108 == NULL || v108->f0x13b_8 != 1) {
        *(ptr_u *)local_e8 = a2;
        *(uint16_u *)&local_e8[8] = 0;
        v106 = (struct s_145082350_36 *)sub_145082fe0(a2, local_110);
        v109 = *(uint16_u *)&local_110[8];
        if (v109 == 0) {
            return (uint64_t)v106;
        }
        v110 = 0;
        do {
            v111 = (struct s_145082350_69 *)v107->f0x18_64;
            sub_145082f00(local_e8, &local_100);
            v112 = (uint16_t)sub_140193d70(v111, local_100, 1);
            if (v112 == 0xffff) {
                v113 = 0xffff;
            } else {
                v113 = *(uint16_u *)(*(uint64_u *)(v111->f0x1a8_64 + 40) + ((uint32_t)((uint64_t)v112 * 5) << 4) + 72);
            }
            v106 = (struct s_145082350_36 *)sub_144ec0f30(v107, 1);
            if (v113 != (uint16_t)(uint64_t)v106) goto continue_b129;
            v106 = (struct s_145082350_36 *)sub_144ec0f30(v107, 0);
            if ((uint16_t)(uint64_t)v106 != 0xffff) {
                v114 = (uint32_t)1 << ((uint8_t)v110 & 0x1f);
                v115 = (void *)a2 + ((uint64_t)(v110 >> 5) << 2);
                *(uint32_u *)v115 = *(uint32_u *)v115 | v114;
                v106 = (struct s_145082350_36 *)(uint64_t)v114;
            }
        continue_b129:
            v116 = v110 + 1;
            *(uint16_u *)&local_e8[8] = v116;
            v110 = v116;
        } while (v109 != v110);
    } else {
        *(ptr_u *)local_e8 = a2;
        *(uint16_u *)&local_e8[8] = 0;
        v106 = (struct s_145082350_36 *)sub_145082fe0(a2, local_110);
        v117 = *(uint16_u *)&local_110[8];
        if (v117 == 0) {
            return (uint64_t)v106;
        }
        v118 = 0;
        do {
            v119 = (struct s_145082350_69 *)v107->f0x18_64;
            sub_145082f00(local_e8, &local_f8);
            v120 = (uint16_t)sub_140193d70(v119, local_f8, 1);
            if (v120 == 0xffff) {
                v121 = 0xffff;
            } else {
                v121 = *(uint16_u *)(*(uint64_u *)(v119->f0x1a8_64 + 40) + ((uint32_t)((uint64_t)v120 * 5) << 4) + 72);
            }
            v106 = (struct s_145082350_36 *)sub_144ec0f30(v107, 0);
            if (v121 != (uint16_t)(uint64_t)v106) goto continue_b119;
            v106 = (struct s_145082350_36 *)sub_144ec0f30(v107, 1);
            if ((uint16_t)(uint64_t)v106 != 0xffff) {
                v122 = (uint32_t)1 << ((uint8_t)v118 & 0x1f);
                v123 = (void *)a2 + ((uint64_t)(v118 >> 5) << 2);
                *(uint32_u *)v123 = *(uint32_u *)v123 | v122;
                v106 = (struct s_145082350_36 *)(uint64_t)v122;
            }
        continue_b119:
            v124 = v118 + 1;
            *(uint16_u *)&local_e8[8] = v124;
            v118 = v124;
        } while (v117 != v118);
    }
    return (uint64_t)v106;
}
