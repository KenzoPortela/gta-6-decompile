#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142ca6be0.h"
#include "unsorted/140001000.h"
#include "unsorted/1427894e0.h"
#include "unsorted/142789530.h"
#include "unsorted/142969ad0.h"
#include "unsorted/142c8da60.h"
#include "unsorted/142ca72b0.h"
#include "unsorted/1450cb0e0.h"

void sub_142ca6be0(struct class_14634d170 *a1)
{
    uint64_t v1, v6, v7, v9, v11, v34, v37, v64, v69, v77, v82;
    void *v2, *v3, *v5, *v25, *v65;
    uint32_t v4, v24, v36, v70, v75, v76, v81;
    uint128_t v8, v10, v13, v14, v15, v19, v20, v21, v26, v27, v28, v29, v30, v31, v32, v33, v38, v39,
        v40, v41, v42, v43, v45, v46, v47, v48, v49, v50, v51, v53, v54, v56, v57, v58, v59, v62, v68,
        v71, v72, v73, v79, v80, v84, v85;
    int32_t v12, v18, v63, v66, v78, v83;
    struct s_1450cb0e0_0 *v16;
    struct s_1450cb0e0_0 *v17;
    float v22, v35, v44, v52, v55, v61, v67, v74;
    uint8_t v23;
    bool v60;
    uint8_t local_698[80];
    uint128_t local_648;
    uint128_t local_638;
    uint8_t local_628[130];
    uint8_t local_598[130];
    uint8_t local_508[516];
    uint8_t local_2f8[516];

    sub_142ca7290(a1);
    a1->f0x3074_8 = 1;
    *(uint32_u *)&local_508[512] = 0;
    *(uint32_u *)&local_2f8[512] = 0;
    v1 = 0;
    do {
        v2 = (void *)a1 + v1;
        if (*(uint32_u *)(v2 + 9312) != 4) goto continue_b8;
        *(v256_u *)&local_598[76] = v256(0, 0, 0, 0);
        *(v256_u *)&local_628[76] = v256(0, 0, 0, 0);
        *(v256_u *)&local_598[64] = v256(0, 0, 0, 0);
        *(v256_u *)&local_598[32] = v256(0, 0, 0, 0);
        *(v256_u *)local_598 = v256(0, 0, 0, 0);
        *(uint16_u *)&local_598[128] = 0;
        *(uint128_t *)&local_598[112] = 0;
        *(uint64_u *)&local_598[104] = 0xffffffff00000000;
        *(v256_u *)&local_628[64] = v256(0, 0, 0, 0);
        *(v256_u *)&local_628[32] = v256(0, 0, 0, 0);
        *(v256_u *)local_628 = v256(0, 0, 0, 0);
        *(uint16_u *)&local_628[128] = 0;
        *(uint128_t *)&local_628[112] = 0;
        *(uint64_u *)&local_628[104] = 0xffffffff00000000;
        v3 = v2 + 9344;
        v4 = *(uint32_u *)(v2 + 9360);
        local_638 = *(uint128_t *)v3;
        v5 = v2 + 9328;
        local_648 = *(uint128_t *)v5;
        v6 = sub_142c95360(a1, &local_648, &local_638, v4, local_598);
        v7 = sub_142ca72b0(a1, (void *)a1 + 9280 + v1, local_628);
        v8 = v_shuffle32x4(v_fsub32x4(*(uint128_t *)v3, *(uint128_u *)v5), 0, 0, 1, 6, 3);
        if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v8, 0)) & 7) != 0) {
            v9 = (uint8_t)v6 != 0 ? (uint64_t)local_2f8 : ((uint8_t)v7 != 0 ? (uint64_t)local_2f8 : (uint64_t)local_508);
            v10 = v_shuffle32x4(v_fmul32x4(v8, v8), 0, 0, 1, 2, 7);
            v11 = v9 + 512;
            v12 = *(uint32_u *)v11;
            v13 = v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
            *(uint32_u *)v11 = v12 + 1;
            v14 = v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7));
            v15 = rsqrtps(v14);
            *(uint128_t *)(v9 + ((int64_t)v12 << 4)) = v_fcmp_olt32x4(0, v14) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v15, v15), v14), u128(0x3f0000003f000000, 0x3f0000003f000000)), v15, v15), v8);
        }
        v16 = *(ptr_u *)&local_628[96];
        if (v16 != NULL) {
            sub_1450cb0e0(v16, &local_628[96]);
        }
        v17 = *(ptr_u *)&local_598[96];
        if (v17 != NULL) {
            sub_1450cb0e0(v17, &local_598[96]);
        }
    continue_b8:
        v1 = v1 + 96;
    } while (v1 != 3072);
    v18 = *(uint32_u *)&local_508[512];
    if (v18 == 0) {
        sub_142c8e9b0(a1);
        return;
    }
    v19 = a1->f0x3090_32;
    v20 = a1->f0x3090_64;
    sub_142789530(a1->f0xb0_64, local_598, 0);
    sub_1427894e0(a1->f0xb0_64, local_628, 0);
    if (v18 < 1) {
        sub_142c8e9b0(a1);
        return;
    }
    v21 = v_shuffle32x4(v20, v19, 0, 1, 5, 4);
    v22 = a1->f0x30bc_f32;
    v23 = a1->f0x30c4_8;
    v24 = a1->f0x30c0_32;
    v25 = (void *)a1 + 0x3040;
    v26 = v_shuffle32x4(v_fmul32x4(v21, v21), 0, 0, 1, 2, 7);
    v27 = v_fadd32x4(v_shuffle32x4(v26, v26, 0, 2, 4, 6), v_shuffle32x4(v26, v26, 1, 3, 5, 7));
    *(uint64_u *)&local_698[48] = 0x8000000080000000;
    *(uint64_u *)&local_698[56] = 0x8000000080000000;
    v28 = v_fadd32x4(v_shuffle32x4(v27, v27, 0, 2, 4, 6), v_shuffle32x4(v27, v27, 1, 3, 5, 7));
    v29 = rsqrtps(v28);
    v30 = *(uint128_t *)local_628;
    v31 = *(uint128_t *)local_598;
    v32 = v_fcmp_olt32x4(0, v28) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v29, v29), v28), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v29, v29), v21);
    v33 = *(uint128_t *)((void *)a1 + 0x30a0);
    *(uint128_t *)&local_698[64] = v32;
    v34 = (uint64_t)local_508;
    v35 = 0.0f;
    v36 = 0xffffffff;
    v37 = 0;
    do {
        v38 = *(uint128_t *)v34;
        v39 = v_fmul32x4(v38, v33);
        if ((v23 & 1) == 0) {
            v40 = v_shuffle32x4(v_fmul32x4(v38, *(uint128_u *)&local_698[64]), 0, 0, 1, 2, 7);
            v41 = v_fadd32x4(v_shuffle32x4(v40, v40, 0, 2, 4, 6), v_shuffle32x4(v40, v40, 1, 3, 5, 7));
            v42 = v_shuffle32x4(v39, 0, 0, 1, 2, 7);
            v43 = v_fadd32x4(v_shuffle32x4(v42, v42, 0, 2, 4, 6), v_shuffle32x4(v42, v42, 1, 3, 5, 7));
            v44 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v41, v41, 0, 2, 4, 6), v_shuffle32x4(v41, v41, 1, 3, 5, 7)));
            v45 = v_fadd32x4(v_shuffle32x4(v43, v43, 0, 2, 4, 6), v_shuffle32x4(v43, v43, 1, 3, 5, 7));
        } else {
            v46 = v_shuffle32x4(v39, 0, 0, 1, 2, 7);
            v47 = v_fadd32x4(v_shuffle32x4(v46, v46, 0, 2, 4, 6), v_shuffle32x4(v46, v46, 1, 3, 5, 7));
            v45 = v_fadd32x4(v_shuffle32x4(v47, v47, 0, 2, 4, 6), v_shuffle32x4(v47, v47, 1, 3, 5, 7));
            v44 = as_f32((uint32_t)v45);
        }
        v48 = v_shuffle32x4(v_fmul32x4(v38, v31), 0, 0, 1, 2, 7);
        v49 = v_shuffle32x4(v_fmul32x4(v38, v30), 0, 0, 1, 2, 7);
        v50 = v_fadd32x4(v_shuffle32x4(v48, v48, 0, 2, 4, 6), v_shuffle32x4(v48, v48, 1, 3, 5, 7));
        v51 = v_fadd32x4(v_shuffle32x4(v49, v49, 0, 2, 4, 6), v_shuffle32x4(v49, v49, 1, 3, 5, 7));
        v52 = as_f32((uint32_t)v45) + f32_fma(0.5f, as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v51, v51, 0, 2, 4, 6), v_shuffle32x4(v51, v51, 1, 3, 5, 7))) + as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v50, v50, 0, 2, 4, 6), v_shuffle32x4(v50, v50, 1, 3, 5, 7))), v44);
        v53 = insert128(v45, as_u32(v52), 0, 32);
        v54 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(v22 < 1.0f), v_select32x4((uint128_t)(uint32_t)-(int32_t)(v22 < v44), insert128(0x3f000000, as_u32(0.5f * v52), 0, 32), v53), v53);
        if (v24 == 0) {
            v55 = as_f32((uint32_t)v54);
            goto continue_b24;
        }
        v56 = v_fmuladd32x4(v_shuffle32x4(v32, v32, 1, 2, 4, 7) ^ u128(0x8000000080000000, 0x8000000080000000), v_shuffle32x4(v38, v38, 2, 0, 5, 7), v_fmul32x4(v_shuffle32x4(v38, v38, 1, 2, 4, 7), v_shuffle32x4(v32, v32, 2, 0, 5, 7)));
        v57 = v_shuffle64x2(v56, v56, 1, 2);
        v58 = ~insert128(v57, (uint32_t)-(int32_t)(as_f32((uint32_t)v57) == 0.0f), 0, 32) & 0x3f800000;
        v59 = v_select32x4(insert128(v57, (uint32_t)-(int32_t)(as_f32((uint32_t)v57) < 0.0f), 0, 32), u128(0xbf800000bf800000, 0xbf800000bf800000), v58);
        v60 = !(0.0f > as_f32((uint32_t)v57));
        if (v60) {
            v61 = as_f32((uint32_t)v58);
        } else {
            v61 = as_f32((uint32_t)v59 ^ (uint32_t)*(uint128_u *)&local_698[48]);
        }
        if (!(v61 > 1e-6f)) {
            v55 = as_f32((uint32_t)v54);
            goto continue_b24;
        }
        if (((v24 != 1) | v60) != 0) {
            if (v24 == 2) {
                v62 = insert128(v54, as_u32(as_f32((uint32_t)v54) * 1.25f), 0, 32);
            } else {
                v62 = v54;
            }
            v55 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < as_f32((uint32_t)v59)), v62, v54));
        } else {
            v55 = as_f32((uint32_t)v54) * 1.25f;
        }
    continue_b24:
        v63 = v55 > v35 ? (uint32_t)v37 : v36;
        v37 = v37 + 1;
        v34 = v34 + 16;
        v35 = f32_max_x86(v55, v35);
        v36 = v63;
    } while ((uint32_t)v18 != v37);
    if (v63 < 0) {
        sub_142c8e9b0(a1);
        return;
    }
    v64 = (uint64_t)local_698 + ((uint64_t)(uint32_t)v63 << 4) + 400;
    *(uint128_t *)v25 = *(uint128_t *)v64;
    a1->f0x3070_32 = 0;
    v65 = (void *)a1 + 0x3050;
    *(v256_u *)v65 = v256(0, 0, 0, 0);
    v66 = *(uint32_u *)&local_2f8[512];
    if (v66 >= 1) {
        v67 = a1->f0x30b8_f32;
        v68 = *(uint128_t *)v25;
        v69 = 0;
        v70 = 0;
        do {
            v71 = v_shuffle32x4(v_fmul32x4(v68, *(uint128_u *)(local_698 + v69 + 928)), 0, 0, 1, 2, 7);
            v72 = v_fadd32x4(v_shuffle32x4(v71, v71, 0, 2, 4, 6), v_shuffle32x4(v71, v71, 1, 3, 5, 7));
            v73 = v_fadd32x4(v_shuffle32x4(v72, v72, 0, 2, 4, 6), v_shuffle32x4(v72, v72, 1, 3, 5, 7));
            if (!(as_f32((uint32_t)v73) > -1.0f)) {
                v74 = 3.1415927f;
            } else if (!(1.0f > as_f32((uint32_t)v73))) {
                v74 = 0.0f;
            } else {
                v74 = as_f32((uint32_t)as_u128(acosf(v73)));
            }
            if (v67 + v67 >= v74) {
                v75 = v70 + 1;
                a1->f0x3070_32 = v75;
                v70 = v75;
            }
            v69 = v69 + 16;
        } while ((uint64_t)((int64_t)v66 << 4) != v69);
    }
    v76 = v63;
    v77 = v64;
    for (;;) {
        v78 = v76 + 1;
        if (v18 <= v78) break;
        v77 = v77 + 16;
        v79 = v_shuffle32x4(v_fmul32x4(*(uint128_t *)v77, *(uint128_u *)v64), 0, 0, 1, 2, 7);
        v80 = v_fadd32x4(v_shuffle32x4(v79, v79, 0, 2, 4, 6), v_shuffle32x4(v79, v79, 1, 3, 5, 7));
        if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v80, v80, 0, 2, 4, 6), v_shuffle32x4(v80, v80, 1, 3, 5, 7))) > 0.8f) {
            *(uint128_t *)v65 = *(uint128_t *)v77;
            break;
        }
        v76 = v78;
    }
    v81 = v63 + 1;
    v82 = v64;
    do {
        v83 = v81 - 1;
        if (v83 < 1) {
            sub_142c8e9b0(a1);
            return;
        }
        v82 = v82 - 16;
        v84 = v_shuffle32x4(v_fmul32x4(*(uint128_t *)v82, *(uint128_u *)v64), 0, 0, 1, 2, 7);
        v85 = v_fadd32x4(v_shuffle32x4(v84, v84, 0, 2, 4, 6), v_shuffle32x4(v84, v84, 1, 3, 5, 7));
        v81 = v83;
    } while (!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v85, v85, 0, 2, 4, 6), v_shuffle32x4(v85, v85, 1, 3, 5, 7))) > 0.8f));
    *(uint128_t *)((void *)a1 + 0x3060) = *(uint128_t *)v82;
    sub_142c8e9b0(a1);
    return;
}

uint128_t sub_142ca7290(struct class_14634d170 *a1)
{
    *(uint128_t *)((void *)a1 + 0x3040) = 0;
    a1->f0x3070_32 = 0;
    a1->f0x3074_8 = 0;
    return 0;
}
