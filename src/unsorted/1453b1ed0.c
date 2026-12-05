#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1453b1ed0.h"
#include "unsorted/140001000.h"
#include "unsorted/140007c20.h"
#include "unsorted/140031d50.h"
#include "unsorted/140743910.h"
#include "unsorted/140930920.h"
#include "unsorted/141085d70.h"
#include "unsorted/141427ef0.h"
#include "unsorted/144e24ee0.h"
#include "unsorted/144e74ba0.h"
#include "unsorted/144e98ae0.h"
#include "unsorted/144efd450.h"

int32_t sub_1453b1ed0(struct s_1453b1ed0_0 *a1)
{
    uint64_t rbx;
    uint8_t v1;

    v1 = a1->f0x67_8;
    if (v1 == 1) {
        sub_1453b1ef0(a1);
    }
    return (rbx & 0xffffffffffffff00) | v1;
}

uint64_t sub_1453b1ef0(struct s_1453b1ef0_0 *a1)
{
    uint64_t rbp;
    uint32_t v1, v4, v9, v11, v48;
    uint64_t v2, v17, v50;
    struct s_144e258f0_0 *v3, *v12;
    uint8_t v5, v10, v13, v14, v49;
    void *v6, *v47, *v51;
    struct s_1453b1ef0_33 *v7;
    struct s_1453b1ef0_32 *v8;
    struct s_144e98ae0_0 *v15;
    struct s_1453b1ef0_35 *v16;
    struct s_144e98ae0_0 *v18;
    struct s_1453b1ef0_38 *v19;
    struct s_1453b1ef0_40 *v20;
    uint128_t v21, v22, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38,
        v39, v40, v41, v42, v43, v44, v45, v46;
    uint8_t local_b8[64];

    v1 = a1->f0x50_32;
    v2 = (uint64_t)v1 & 0x1ffff;
    if (v2 == 0x1ffff) {
        v3 = NULL;
        v4 = (rbp & 0xffffffffffffff00) | a1->f0x65_8;
        v5 = 0;
        v6 = (void *)a1 + 101;
        v7 = (struct s_1453b1ef0_33 *)(uint64_t)v1;
    } else {
        v8 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3));
        if (v8 == NULL) {
            v3 = NULL;
            v4 = (rbp & 0xffffffffffffff00) | a1->f0x65_8;
            v5 = 0;
            v6 = (void *)a1 + 101;
            v7 = (struct s_1453b1ef0_33 *)(uint64_t)v1;
        } else {
            v9 = v8->f0x30_32;
            v10 = a1->f0x65_8;
            v4 = (rbp & 0xffffffffffffff00) | v10;
            v11 = *(uint32_u *)(v8->f0x28_64 + (v2 << 2));
            v12 = (struct s_144e258f0_0 *)(v8->f0x8_32 * (uint32_t)v2 + v8->f0x0_64);
            v3 = (((v1 >> 22) ^ ((v11 >> 17) & 0x3ff)) | ((v11 & v9) ^ v9)) == 0 ? v12 : NULL;
            v13 = v3 != NULL;
            v14 = (v10 ^ 1) & v13;
            if (v14 != 1) {
                v5 = v13;
                v6 = (void *)a1 + 101;
                v7 = (struct s_1453b1ef0_33 *)(((uint64_t)v4 & 0xffffffffffffff00) | v14);
            } else {
                v7 = (struct s_1453b1ef0_33 *)sub_144e258f0(v3);
                v5 = 1;
                if (v7 != NULL) {
                    v15 = (struct s_144e98ae0_0 *)v7->f0x170_64;
                    v7 = (struct s_1453b1ef0_33 *)sub_144e98ae0(v15);
                    if (v7 != NULL) {
                        if (*(uint16_u *)((void *)v7 + 152) != 0xffff) {
                            v16 = (struct s_1453b1ef0_35 *)sub_144e98ae0(v15);
                            v7 = (struct s_1453b1ef0_33 *)sub_140743910(v16->f0x78_64, v16->f0x140_64, v16->f0x98_16, (void *)a1 + 16, (void *)a1 + 112);
                            a1->f0x65_8 = 1;
                            v3 = v12;
                            v6 = (void *)a1 + 101;
                            goto L_b11;
                        }
                    }
                }
                v3 = v12;
                v6 = (void *)a1 + 101;
            }
        }
    }
    if (((uint8_t)v4 & 1) == 0) {
        return (uint64_t)v7;
    }
L_b11:
    if (v5 == 0) {
        return (uint64_t)v7;
    }
    v17 = a1->f0x8_64;
    if (v17 < 16) {
        return (uint64_t)v7;
    }
    v7 = (struct s_1453b1ef0_33 *)sub_144e258f0(v3);
    if (v7 == NULL) {
        return (uint64_t)v7;
    }
    v18 = (struct s_144e98ae0_0 *)v7->f0x170_64;
    v7 = (struct s_1453b1ef0_33 *)sub_144e98ae0(v18);
    if (v7 == NULL || *(uint16_u *)((void *)v7 + 152) == 0xffff) {
        *(uint8_t *)v6 = 0;
        return (uint64_t)v7;
    }
    v19 = (struct s_1453b1ef0_38 *)sub_144e98ae0(v18);
    v7 = (struct s_1453b1ef0_33 *)sub_144efd450(*(uint32_u *)((v17 & 0xfffffffffffffff0) + 156));
    if (v19 == NULL || v7 == NULL || *(uint64_u *)((void *)v7 + 16) != (uint64_t)v3) {
        return (uint64_t)v7;
    }
    v20 = (struct s_1453b1ef0_40 *)v19->f0x78_64;
    sub_144e76940(v20->f0x30_64, v20->f0x60_64, v19->f0x140_64, (void *)a1 + 112, 1, local_b8);
    v21 = *(uint128_t *)local_b8;
    v22 = *(uint128_t *)&local_b8[16];
    v23 = *(uint128_t *)&local_b8[32];
    v24 = *(uint128_t *)&local_b8[48];
    v25 = v_shuffle32x4(v23, v_shuffle32x4(v21, v22, 0, 5, 2, 3), 4, 5, 2, 3);
    v26 = v_fadd32x4(v_shuffle32x4(v25, v25, 2, 0, 5, 6), v_shuffle32x4(v25, v25, 1, 2, 4, 5));
    v27 = v_fadd32x4(v26, v_shuffle32x4(v25, v25, 0, 1, 6, 4));
    v28 = v_fadd32x4(v_shuffle32x4(v_fsub32x4(v25, v26), v27, 0, 1, 2, 7), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v29 = rsqrtps(v28);
    v30 = v_shuffle32x4(v_shuffle32x4(v22, v23, 4, 5, 2, 3), v21, 2, 0, 5, 4);
    v31 = v_shuffle32x4(v_shuffle32x4(v21, v22, 4, 5, 2, 3), v23, 0, 5, 2, 3);
    v32 = v_shuffle32x4(v31, v31, 1, 2, 4, 4);
    v33 = v_fadd32x4(v30, v32);
    v34 = v_fsub32x4(v30, v32);
    v35 = v_fmul32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v29, v29), v28), u128(0x3f0000003f000000, 0x3f0000003f000000)), v29, v29));
    v36 = *(uint32_u *)&local_b8[40];
    v37 = v_shuffle32x4(v36, v36, 0, 0, 0, 0);
    v38 = v_shuffle32x4(v33, v34, 4, 1, 2, 3);
    v39 = v_shuffle32x4(v33, v34, 0, 5, 2, 3);
    v40 = (uint32_t)v35;
    v41 = *(uint32_u *)local_b8;
    v42 = v_shuffle32x4(v41, v41, 0, 0, 0, 0);
    v43 = *(uint32_u *)&local_b8[20];
    v44 = v_shuffle32x4(v43, v43, 0, 0, 0, 0);
    v45 = (uint32_t)v_fcmp_olt32x4(0, v27);
    v46 = v_select32x4(v_shuffle32x4(v45, v45, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v35, v35, 3, 3, 7, 7), v_shuffle32x4(v34, v28, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v42, v37) & v_fcmp_olt32x4(v44, v37), v_fmul32x4(v_shuffle32x4(v35, v35, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v33, v34, 1, 0, 6, 6), v28, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v42, v44), v_fmul32x4(v_shuffle32x4(v35, v35, 1, 1, 5, 5), v_shuffle32x4(v_shuffle64x2(v39, v39, 1, 2), v28, 0, 5, 2, 3)), v_fmul32x4(v_shuffle32x4(v40, v40, 0, 0, 0, 0), v_shuffle32x4(v_shuffle32x4(v38, v38, 0, 2, 5, 4), v28, 4, 1, 2, 3)))));
    v47 = (void *)v7 + 80;
    v48 = movemask32x4(v_fcmp_oeq32x4(v24, *(uint128_u *)v47));
    v49 = ~(uint8_t)v48;
    v50 = ((uint64_t)v48 & 0xffffffffffffff00) | v49;
    if ((v49 & 7) != 0) {
        *(uint128_t *)v47 = v24;
        *(uint8_t *)((void *)v7 + 340) = *(uint8_t *)((void *)v7 + 340) | 2;
    }
    v51 = (void *)v7 + 96;
    if ((v_fcmp_une32x4(v46, *(uint128_u *)v51) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
        return v50;
    }
    *(uint128_t *)v51 = v46;
    *(uint8_t *)((void *)v7 + 340) = *(uint8_t *)((void *)v7 + 340) | 2;
    return v50;
}
