#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1419b9e60.h"
#include "unsorted/140001000.h"
#include "unsorted/140003c30.h"
#include "unsorted/1400668b0.h"
#include "unsorted/14062c2a0.h"
#include "unsorted/14096a6c0.h"
#include "unsorted/1410ea7d0.h"
#include "unsorted/1411d0d30.h"
#include "unsorted/141556c10.h"
#include "unsorted/14164fe90.h"
#include "unsorted/14195eee0.h"
#include "unsorted/1446d2be0.h"
#include "unsorted/144dd1230.h"
#include "unsorted/144dd7160.h"
#include "unsorted/144ed5ad0.h"
#include "unsorted/145109ec0.h"

int32_t sub_1419b9e60(struct class_146663950 *a1, void *a2, uint8_t a3)
{
    uint64_t r15;
    uint32_t v1, v4, v7, v9, v11, v13, v15, v49;
    uint64_t v2, v5, v6, v8, v14, v36, v50;
    struct s_1419b9e60_32 *v3;
    struct s_1419b9e60_34 *v10;
    uint8_t v12, v48;
    struct s_1419b9e60_33 *v16;
    struct s_1419b9e60_35 *v17;
    uint128_t v18, v19, v21, v22, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v37,
        v38, v39, v40, v41, v42, v43, v44, v45, v46;
    float v20;
    void *v47, *v51, *v52;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;

    v1 = a1->f0x4f0_32;
    if (a3 != 0) {
        if (v1 != 0) {
            a1->f0x4f0_32 = 0;
        }
        v2 = a1->f0x4c0_64;
        if ((v2 >> 23) & 1) {
            a1->f0x4c0_64 = v2 & 0xffffffffff7fffff;
        }
    } else if (v1 == 2) {
        if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)a2)) & 7) == 0) {
            return (r15 & 0xffffffffffffff00) | 1;
        }
    }
    v3 = (struct s_1419b9e60_32 *)sub_1411d14d0(a1->f0x140_32);
    if (v3 == NULL) {
        return 0;
    }
    v4 = *(uint32_u *)(a1->f0x10_64 + 156);
    v5 = sub_144dd7540(v4);
    if (v5 == 0) {
        return 0;
    }
    if (a1->f0x310_32 == -1) {
        return 0;
    }
    if ((uint8_t)sub_14062d540(v4, v3, 0, 0) != 0) {
        return 0;
    }
    if ((a1->f0x1bf_8 & 8) != 0) {
        return 0;
    }
    local_a8 = u128(0x3f80000000000000, 0x0);
    v6 = sub_1409714f0(v3, (void *)a1 + 1872, &local_a8, a1->f0x310_32, 2, 0);
    v7 = v3->f0x9c_32;
    v8 = sub_14510e7b0(v7);
    if ((uint8_t)v6 == 0 && (uint8_t)v8 == 0) {
        return 0;
    }
    v9 = a1->f0x310_32;
    v10 = (struct s_1419b9e60_34 *)sub_144ed5ad0(v3, v9);
    if (v10 == NULL || v10->f0x34_32 == 12) {
        v11 = v7;
    } else if (a1->f0x4f0_32 == 6) {
        v11 = v7;
    } else {
        a1->f0x4f0_32 = 6;
        v11 = v3->f0x9c_32;
    }
    v12 = v3->f0x30_8;
    if ((uint8_t)sub_14164fe90(v12, v11) == 0) {
        if (a1->f0x4f0_32 == 6) {
            v13 = 6;
        } else {
            a1->f0x4f0_32 = 6;
            v13 = 6;
        }
    } else {
        v14 = sub_1411d1950(v12, v11);
        v15 = a1->f0x4f0_32;
        if (((v15 == 6) | (uint8_t)v14) == 0) {
            a1->f0x4f0_32 = 6;
            v13 = 6;
        } else {
            v13 = v15;
        }
    }
    v16 = (struct s_1419b9e60_33 *)a1->f0x10_64;
    v17 = (struct s_1419b9e60_35 *)sub_144dd1230(v16->f0x9c_32);
    if (v17 == NULL || (v17->f0x10_8 & 1) == 0) {
        if (v13 != 6) {
            if (v13 == 7) {
                return 0;
            }
            v18 = *(uint128_t *)((void *)a1 + 1040);
            if (((uint8_t)movemask32x4(v_fcmp_oeq32x4(v18, 0)) & 7) == 7) {
                return 0;
            }
            v19 = a1->f0x454_32;
            v20 = a1->f0x454_f32 * 0.63661975f;
            local_c8 = u128(0x3f80000000000000, 0x0);
            v21 = v_shuffle32x4((uint128_t)as_u32(v20), (uint128_t)as_u32(v20), 0, 0, 0, 0);
            v22 = (v21 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000);
            v23 = v_ftosi_rtz32x4(v_fadd32x4(v21, v22));
            v24 = v_sitof32x4(v23);
            v25 = v_fmuladd32x4(v24, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v24, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4(v19, v19, 0, 0, 0, 0)));
            v26 = v_fmul32x4(v25, v25);
            v27 = v_fmuladd32x4(v_fmul32x4(v26, v25), v_fmuladd32x4(v26, v_fmuladd32x4(v26, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v25);
            v28 = v23 & u128(0x100000001, 0x100000001);
            v29 = v_fmuladd32x4(v26, v_fmuladd32x4(v26, v_fmuladd32x4(v26, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
            local_b8 = 0;
            v30 = v_select32x4(v_eq32x4(v28, 0), v27, v29);
            v31 = v_select32x4(v_sub32x4(0, v28), v27, v29);
            v32 = v_select32x4(v_eq32x4(v_sub32x4(v23, v_eq32x4(v22, v22)) & u128(0x200000002, 0x200000002), 0), v31, v31 ^ u128(0x8000000080000000, 0x8000000080000000));
            v33 = v_fmul32x4(v_select32x4(v_eq32x4(v23 & u128(0x200000002, 0x200000002), 0), v30, v30 ^ u128(0x8000000080000000, 0x8000000080000000)), 0x3f80000000000000);
            v34 = v_fmul32x4(v_shuffle32x4(v32, v32, 1, 0, 7, 7), 0x3f800000);
            v35 = v_fadd32x4(v33, v34);
            local_d8 = v_fmuladd32x4(v_shuffle32x4(v_shuffle32x4(v35, v35, 0, 0, 6, 5), v_fsub32x4(v34, v33), 5, 1, -1, 3), u128(0x3fc000003fc00000, 0x3fc000003fc00000), v18);
            v36 = sub_14195eee0(v3, &local_d8, v9, 9, &local_b8, &local_c8, 1);
            v37 = local_b8;
            if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v37, 0)) & 7) != 0) {
                v38 = *(uint128_t *)((void *)v3 + 112);
                v39 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v38, v38, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                v40 = v_fadd32x4(v37, v_fmuladd32x4(v_fneg32x4(v_shuffle64x2(v39, v39, 1, 3)), 0x4200000042000000, v_fneg32x4(v38)));
                v41 = v_shuffle32x4(v_fmul32x4(v40, *(uint128_u *)((void *)v3 + 64)), 0, 0, 1, 2, 7);
                v42 = v_shuffle32x4(v_fmul32x4(v40, *(uint128_u *)((void *)v3 + 80)), 0, 0, 1, 2, 7);
                v43 = v_shuffle32x4(v_fmul32x4(v40, *(uint128_u *)((void *)v3 + 96)), 0, 0, 1, 2, 7);
                v44 = v_fadd32x4(v_shuffle32x4(v43, v42, 0, 2, 4, 6), v_shuffle32x4(v43, v42, 1, 3, 5, 7));
                v45 = v_fadd32x4(v_shuffle32x4(v41, v42, 0, 2, 4, 6), v_shuffle32x4(v41, v42, 1, 3, 5, 7));
                v46 = v_fadd32x4(v_shuffle32x4(v45, v44, 0, 2, 4, 6), v_shuffle32x4(v45, v44, 1, 3, 5, 7));
                v47 = (void *)a1 + 1072;
                if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v46, *(uint128_u *)v47)) & 7) != 0) {
                    *(uint128_t *)v47 = v46;
                }
            }
            v48 = (uint8_t)v6 | (v36 != 0);
            v49 = a1->f0x4f0_32;
            if (v48 == 0) {
                if (v49 != 7) {
                    a1->f0x4f0_32 = 7;
                }
            } else if (v49 == 0) {
                a1->f0x4f0_32 = 2;
            } else {
                sub_1446de9c0(a1);
            }
            return ((uint64_t)(uint32_t)v6 & 0xffffffffffffff00) | v48;
        }
    } else if (v13 != 6) {
        a1->f0x4f0_32 = 6;
    }
    if ((uint8_t)v6 == 0) {
        a1->f0x4f0_32 = 7;
        return 0;
    }
    if ((a1->f0x1ba_8 & 0x20) == 0) {
        if ((uint8_t)sub_141557bc0(v16, v3, v9, a1->f0x318_32) != 0) {
            a1->f0x4f0_32 = 7;
            return 0;
        }
    }
    v50 = a1->f0x4c0_64;
    if ((v50 >> 14) & 1) {
        v50 = v50 & 0xffffffffffffbfff;
        a1->f0x4c0_64 = v50;
    }
    v51 = (void *)(v5 + 1367);
    *(uint8_t *)v51 = *(uint8_t *)v51 & 0xbf;
    if (!((v50 >> 23) & 1)) {
        a1->f0x4c0_64 = v50 | 0x800000;
    }
    v52 = (void *)(v5 + 1361);
    *(uint8_t *)v52 = *(uint8_t *)v52 | 8;
    return ((uint64_t)v16 & 0xffffffffffffff00) | 1;
}
