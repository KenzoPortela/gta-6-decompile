#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145b87390.h"
#include "unsorted/140001000.h"
#include "unsorted/140004b40.h"
#include "unsorted/140007210.h"
#include "unsorted/1400c8190.h"
#include "unsorted/140315ab0.h"
#include "unsorted/140a811e0.h"
#include "unsorted/14196f770.h"
#include "unsorted/143238810.h"
#include "unsorted/1439885e0.h"
#include "unsorted/144d9dab0.h"
#include "unsorted/144faa920.h"
#include "unsorted/1453ab2d0.h"

void sub_145b87390(struct class_1465bf0d0 *a1, struct s_145b87390_1 *a2, struct s_145b87390_2 *a3)
{
    struct s_1453ab2d0_0 *v1, *v3, *v7;
    void *v2, *v4, *v5;
    struct s_1453ab2d0_0 *v6;
    struct s_1453ab2d0_0 *v8;
    struct s_1453ab2d0_0 *v9;
    struct s_1453ab2d0_0 *v10;
    struct s_1453ab2d0_0 *v11;
    struct s_1453ab2d0_0 *v12;
    struct s_145b87390_32 *v13;
    uint128_t v14, v17, v18, v19, v20, v21, v22, v25, v28, v29, v30, v31, v32, v33, v36, v39, v40, v41,
        v42, v43, v44, v47, v50, v51, v52, v53, v54, v55, v58, v61, v62, v63, v64, v65, v66;
    struct class_1466474c0 *v15, *v26, *v37, *v48, *v59;
    float v16, v27, v38, v49, v60;
    struct s_145b87390_37 *v23;
    struct s_145b87390_33 *v24;
    struct s_145b87390_38 *v34;
    struct s_145b87390_34 *v35;
    struct s_145b87390_39 *v45;
    struct s_145b87390_35 *v46;
    struct s_145b87390_40 *v56;
    struct s_145b87390_36 *v57;
    struct s_145b87390_41 *v67;
    uint8_t local_ac[84];

    v1 = (struct s_1453ab2d0_0 *)a1->f0x2f0_64;
    if (v1 == NULL) {
        return;
    }
    if ((int8_t)a2->f0x339_8 < 0 || (a2->f0x33a_8 & 1) != 0) {
        v2 = (void *)a3 + 0x65a8;
        sub_140004b40(v2);
        sub_1453ab2d0(v1, 0, (void *)a3 + 0x6598);
        sub_144d9dab0(v2);
    } else {
        sub_145b87a60((void *)a3 + 0x64b0, v1);
    }
    v3 = (struct s_1453ab2d0_0 *)a1->f0x2f0_64;
    v4 = (void *)a3 + 0x65d8;
    v5 = (void *)a3 + 0x65c8;
    sub_140004b40(v4);
    sub_1453ab2d0(v3, 1, v5);
    sub_144d9dab0(v4);
    if (*(uint8_t *)(a1->f0x48_64 + 464) == 1 && a1->f0x2d4_32 >= 2) {
        v6 = (struct s_1453ab2d0_0 *)a1->f0x250_64;
        v7 = (struct s_1453ab2d0_0 *)a1->f0x2f0_64;
        if ((((void *)v7 != v6) & (v6 != NULL)) == 1) {
            sub_140004b40(v4);
            sub_1453ab2d0(v6, 1, v5);
            sub_144d9dab0(v4);
            v7 = (struct s_1453ab2d0_0 *)a1->f0x2f0_64;
        }
        v8 = (struct s_1453ab2d0_0 *)a1->f0x258_64;
        if ((((void *)v7 != v8) & (v8 != NULL)) == 1) {
            sub_140004b40(v4);
            sub_1453ab2d0(v8, 1, v5);
            sub_144d9dab0(v4);
            v7 = (struct s_1453ab2d0_0 *)a1->f0x2f0_64;
        }
        v9 = (struct s_1453ab2d0_0 *)a1->f0x260_64;
        if (v9 != NULL && (void *)v7 != v9) {
            sub_140004b40(v4);
            sub_1453ab2d0(v9, 1, v5);
            sub_144d9dab0(v4);
            v7 = (struct s_1453ab2d0_0 *)a1->f0x2f0_64;
        }
        v10 = (struct s_1453ab2d0_0 *)a1->f0x268_64;
        if (v10 != NULL && (void *)v7 != v10) {
            sub_140004b40(v4);
            sub_1453ab2d0(v10, 1, v5);
            sub_144d9dab0(v4);
            v7 = (struct s_1453ab2d0_0 *)a1->f0x2f0_64;
        }
        v11 = (struct s_1453ab2d0_0 *)a1->f0x270_64;
        if (v11 != NULL && (void *)v7 != v11) {
            sub_140004b40(v4);
            sub_1453ab2d0(v11, 1, v5);
            sub_144d9dab0(v4);
            v7 = (struct s_1453ab2d0_0 *)a1->f0x2f0_64;
        }
        v12 = (struct s_1453ab2d0_0 *)a1->f0x278_64;
        if (v12 != NULL && (void *)v7 != v12) {
            sub_140004b40(v4);
            sub_1453ab2d0(v12, 1, v5);
            sub_144d9dab0(v4);
        }
    }
    v13 = (struct s_145b87390_32 *)a2->f0x1c8_64;
    if (v13 != NULL) {
        v14 = *(uint128_t *)((void *)v13 + 112);
        v15 = (struct class_1466474c0 *)a1->f0x48_64;
        v16 = as_f32(v15->f0x1c8_32);
        v17 = *(uint128_t *)(((a3->f0x29c_8 & 2) == 0 ? (uint64_t)a3 + 32 : (uint64_t)a3 + 208) + 48);
        *(uint128_t *)&local_ac[68] = v_sub16x8(v14, v17);
        v18 = v_shuffle32x4(v_fsub32x4(v14, v17), *(uint128_u *)&local_ac[68], 0, 1, 2, 7);
        v19 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v18, v18, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v20 = v_fmuladd32x4(v_shuffle64x2(v19, v19, 1, 3), 0x4200000042000000, v18);
        v21 = v_shuffle32x4(v_fmul32x4(v20, v20), 0, 0, 1, 2, 7);
        v22 = v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7));
        v23 = (struct s_145b87390_37 *)sub_144fab120(v13->f0x9c_32);
        if (v23 != NULL) {
            if ((uint8_t)sub_1439885e0(v23->f0x8_64) != 0) {
                v16 = as_f32(v15->f0x1cc_32);
            }
        }
        if (v16 * v16 >= as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v22, v22, 0, 2, 4, 6), v_shuffle32x4(v22, v22, 1, 3, 5, 7)))) {
            sub_140a815e0(local_ac);
            sub_143238810(v13, local_ac);
        }
    }
    v24 = (struct s_145b87390_33 *)a2->f0x1e8_64;
    if (v24 != NULL) {
        v25 = *(uint128_t *)((void *)v24 + 112);
        v26 = (struct class_1466474c0 *)a1->f0x48_64;
        v27 = as_f32(v26->f0x1c8_32);
        v28 = *(uint128_t *)(((a3->f0x29c_8 & 2) == 0 ? (uint64_t)a3 + 32 : (uint64_t)a3 + 208) + 48);
        *(uint128_t *)&local_ac[52] = v_sub16x8(v25, v28);
        v29 = v_shuffle32x4(v_fsub32x4(v25, v28), *(uint128_u *)&local_ac[52], 0, 1, 2, 7);
        v30 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v29, v29, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v31 = v_fmuladd32x4(v_shuffle64x2(v30, v30, 1, 3), 0x4200000042000000, v29);
        v32 = v_shuffle32x4(v_fmul32x4(v31, v31), 0, 0, 1, 2, 7);
        v33 = v_fadd32x4(v_shuffle32x4(v32, v32, 0, 2, 4, 6), v_shuffle32x4(v32, v32, 1, 3, 5, 7));
        v34 = (struct s_145b87390_38 *)sub_144fab120(v24->f0x9c_32);
        if (v34 != NULL) {
            if ((uint8_t)sub_1439885e0(v34->f0x8_64) != 0) {
                v27 = as_f32(v26->f0x1cc_32);
            }
        }
        if (v27 * v27 >= as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v33, v33, 0, 2, 4, 6), v_shuffle32x4(v33, v33, 1, 3, 5, 7)))) {
            sub_140a815e0(local_ac);
            sub_143238810(v24, local_ac);
        }
    }
    v35 = (struct s_145b87390_34 *)a2->f0x1f0_64;
    if (v35 != NULL) {
        v36 = *(uint128_t *)((void *)v35 + 112);
        v37 = (struct class_1466474c0 *)a1->f0x48_64;
        v38 = as_f32(v37->f0x1c8_32);
        v39 = *(uint128_t *)(((a3->f0x29c_8 & 2) == 0 ? (uint64_t)a3 + 32 : (uint64_t)a3 + 208) + 48);
        *(uint128_t *)&local_ac[36] = v_sub16x8(v36, v39);
        v40 = v_shuffle32x4(v_fsub32x4(v36, v39), *(uint128_u *)&local_ac[36], 0, 1, 2, 7);
        v41 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v40, v40, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v42 = v_fmuladd32x4(v_shuffle64x2(v41, v41, 1, 3), 0x4200000042000000, v40);
        v43 = v_shuffle32x4(v_fmul32x4(v42, v42), 0, 0, 1, 2, 7);
        v44 = v_fadd32x4(v_shuffle32x4(v43, v43, 0, 2, 4, 6), v_shuffle32x4(v43, v43, 1, 3, 5, 7));
        v45 = (struct s_145b87390_39 *)sub_144fab120(v35->f0x9c_32);
        if (v45 != NULL) {
            if ((uint8_t)sub_1439885e0(v45->f0x8_64) != 0) {
                v38 = as_f32(v37->f0x1cc_32);
            }
        }
        if (v38 * v38 >= as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v44, v44, 0, 2, 4, 6), v_shuffle32x4(v44, v44, 1, 3, 5, 7)))) {
            sub_140a815e0(local_ac);
            sub_143238810(v35, local_ac);
        }
    }
    v46 = (struct s_145b87390_35 *)a2->f0x1f8_64;
    if (v46 != NULL) {
        v47 = *(uint128_t *)((void *)v46 + 112);
        v48 = (struct class_1466474c0 *)a1->f0x48_64;
        v49 = as_f32(v48->f0x1c8_32);
        v50 = *(uint128_t *)(((a3->f0x29c_8 & 2) == 0 ? (uint64_t)a3 + 32 : (uint64_t)a3 + 208) + 48);
        *(uint128_t *)&local_ac[20] = v_sub16x8(v47, v50);
        v51 = v_shuffle32x4(v_fsub32x4(v47, v50), *(uint128_u *)&local_ac[20], 0, 1, 2, 7);
        v52 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v51, v51, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v53 = v_fmuladd32x4(v_shuffle64x2(v52, v52, 1, 3), 0x4200000042000000, v51);
        v54 = v_shuffle32x4(v_fmul32x4(v53, v53), 0, 0, 1, 2, 7);
        v55 = v_fadd32x4(v_shuffle32x4(v54, v54, 0, 2, 4, 6), v_shuffle32x4(v54, v54, 1, 3, 5, 7));
        v56 = (struct s_145b87390_40 *)sub_144fab120(v46->f0x9c_32);
        if (v56 != NULL) {
            if ((uint8_t)sub_1439885e0(v56->f0x8_64) != 0) {
                v49 = as_f32(v48->f0x1cc_32);
            }
        }
        if (v49 * v49 >= as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v55, v55, 0, 2, 4, 6), v_shuffle32x4(v55, v55, 1, 3, 5, 7)))) {
            sub_140a815e0(local_ac);
            sub_143238810(v46, local_ac);
        }
    }
    v57 = (struct s_145b87390_36 *)a2->f0x200_64;
    if (v57 == NULL) {
        return;
    }
    v58 = *(uint128_t *)((void *)v57 + 112);
    v59 = (struct class_1466474c0 *)a1->f0x48_64;
    v60 = as_f32(v59->f0x1c8_32);
    v61 = *(uint128_t *)(((a3->f0x29c_8 & 2) == 0 ? (uint64_t)a3 + 32 : (uint64_t)a3 + 208) + 48);
    *(uint128_t *)&local_ac[4] = v_sub16x8(v58, v61);
    v62 = v_shuffle32x4(v_fsub32x4(v58, v61), *(uint128_u *)&local_ac[4], 0, 1, 2, 7);
    v63 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v62, v62, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v64 = v_fmuladd32x4(v_shuffle64x2(v63, v63, 1, 3), 0x4200000042000000, v62);
    v65 = v_shuffle32x4(v_fmul32x4(v64, v64), 0, 0, 1, 2, 7);
    v66 = v_fadd32x4(v_shuffle32x4(v65, v65, 0, 2, 4, 6), v_shuffle32x4(v65, v65, 1, 3, 5, 7));
    v67 = (struct s_145b87390_41 *)sub_144fab120(v57->f0x9c_32);
    if (v67 != NULL) {
        if ((uint8_t)sub_1439885e0(v67->f0x8_64) != 0) {
            v60 = as_f32(v59->f0x1cc_32);
        }
    }
    if (v60 * v60 >= as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v66, v66, 0, 2, 4, 6), v_shuffle32x4(v66, v66, 1, 3, 5, 7)))) {
        sub_140a815e0(local_ac);
        sub_143238810(v57, local_ac);
    }
    return;
}

void sub_145b87a60(void *a1, struct s_1453ab2d0_0 *a2)
{
    void *v1, *v2;

    v1 = a1 + 200;
    sub_140004b40(v1);
    sub_1453ab2d0(a2, 0, a1 + 184);
    sub_144d9dab0(v1);
    v2 = a1 + 248;
    sub_140004b40(v2);
    sub_1453ab2d0(a2, 0, a1 + 232);
    sub_144d9dab0(v2); return;
}
