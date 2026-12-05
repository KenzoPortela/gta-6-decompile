#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14543c950.h"
#include "unsorted/1409b3860.h"
#include "unsorted/14518c6d0.h"
#include "unsorted/145439850.h"
#include "unsorted/14543f820.h"

void sub_14543c950(void *a1, void *a2, void *a3)
{
    uint64_t v1, v7, v15, v16;
    uint128_t v2, v5, v6, v8, v10, v12, v14, v18, v19, v20, v21, v22, v23, v24, v25, v26, v27, v28, v29,
        v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44, v45, v46, v47, v48,
        v49, v50, v51, v52, v53, v56, v57, v62, v63, v64, v65, v66, v67, v68, v69, v70, v71, v72, v73,
        v74, v75, v76, v77, v78, v79, v80;
    int32_t v3;
    struct s_14543c950_32 *v4;
    void *v9, *v11, *v13, *v17, *v54, *v55, *v58, *v59, *v60;
    uint8_t v61;
    uint8_t local_208[64];
    uint8_t local_1c8[208];
    uint8_t local_f8[12];

    *(uint64_u *)&local_208[56] = 0x100000000;
    v1 = 0;
    v2 = 0;
    for (;;) {
        v3 = *(uint32_u *)(local_208 + v1 + 56);
        v4 = *(ptr_u *)(a1 + ((int64_t)v3 << 3));
        if (v4 != NULL) {
            v5 = *(uint32_u *)(a3 + ((int64_t)v3 << 2));
            v6 = v_shuffle32x4(v5, v5, 0, 0, 0, 0);
            *(uint128_t *)&local_1c8[192] = v2;
            v7 = (uint64_t)a1 + 16 + ((int64_t)v3 << 7);
            v8 = *(uint128_t *)v7;
            v9 = (void *)(v7 + 16);
            v10 = *(uint128_t *)v9;
            v11 = (void *)(v7 + 32);
            v12 = *(uint128_t *)v11;
            v13 = (void *)(v7 + 48);
            v14 = *(uint128_t *)v13;
            if ((v4->f0x26e_8 & 2) != 0) {
                v15 = (uint64_t)a1 + v3 + 384;
                v16 = *(uint8_t *)v15;
                *(ptr_u *)&local_208[48] = v4;
                v17 = *(ptr_u *)((void *)v4 + (v16 << 3) + 784);
                v18 = *(uint128_t *)(v17 + 64);
                v19 = *(uint128_t *)(v17 + 80);
                v20 = *(uint128_t *)(v17 + 96);
                v21 = *(uint128_t *)(v17 + 112);
                v22 = *(uint128_t *)(v17 + 144);
                v23 = *(uint128_t *)(v17 + 160);
                v24 = *(uint128_t *)(v17 + 176);
                v25 = *(uint128_t *)(v17 + 192);
                *(uint128_t *)&local_208[32] = *(uint128_t *)(v17 + 128);
                if ((v_fcmp_une32x4(v6, u128(0x3f8000003f800000, 0x3f8000003f800000)) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
                    v26 = *(uint128_t *)&local_208[32];
                    *(uint128_t *)&local_1c8[64] = v_fmul32x4(v18, v6);
                    *(uint128_t *)&local_1c8[80] = v_fmul32x4(v19, v6);
                    *(uint128_t *)&local_1c8[96] = v_fmul32x4(v6, v20);
                    *(uint128_t *)&local_208[32] = v_fmul32x4(v6, v26);
                    v22 = v_fmul32x4(v6, v22);
                    v21 = v_fmul32x4(v6, v21);
                    v23 = v_fmul32x4(v23, v6);
                    v24 = v_fmul32x4(v6, v24);
                    v25 = v_fmul32x4(v6, v25);
                } else {
                    *(uint128_t *)&local_1c8[64] = v18;
                    *(uint128_t *)&local_1c8[80] = v19;
                    *(uint128_t *)&local_1c8[96] = v20;
                }
                v27 = v_shuffle32x4(v21, v22, 0, 4, 1, 5);
                v28 = *(uint128_t *)&local_208[32];
                v29 = v_shuffle32x4(v28, 0, 0, 4, 1, 5);
                v30 = v_shuffle32x4(v14, v14, 1, 1, 5, 5);
                v31 = v_shuffle32x4(v27, v29, 0, 4, 1, 5);
                v32 = v_shuffle32x4(v27, v29, 2, 6, 3, 7);
                v33 = (uint32_t)v8;
                v34 = v_shuffle32x4(v33, v33, 0, 0, 0, 0);
                v35 = v_shuffle32x4(v8, v8, 1, 1, 5, 5);
                *(uint128_t *)&local_1c8[160] = v34;
                v36 = (uint32_t)v10;
                v37 = v_shuffle32x4(v36, v36, 0, 0, 0, 0);
                *(uint128_t *)&local_1c8[176] = v35;
                *(uint128_t *)&local_1c8[128] = v37;
                v38 = v_shuffle32x4(v8, v8, 2, 2, 6, 6);
                v39 = v_shuffle32x4(v10, v10, 1, 1, 5, 5);
                *(uint128_t *)&local_1c8[144] = v39;
                v40 = v_shuffle32x4(v10, v10, 2, 2, 6, 6);
                v41 = (uint32_t)v14;
                v42 = v_shuffle32x4(v41, v41, 0, 0, 0, 0);
                *(uint128_t *)&local_1c8[112] = v40;
                v43 = (uint32_t)v12;
                v44 = v_shuffle32x4(v43, v43, 0, 0, 0, 0);
                v45 = v_shuffle32x4(v12, v12, 1, 1, 5, 5);
                v46 = *(uint128_t *)&local_1c8[64];
                v47 = *(uint128_t *)&local_1c8[80];
                v48 = v_shuffle32x4(v14, v14, 2, 2, 6, 6);
                v49 = v_shuffle32x4(v_shuffle32x4(v21, v22, 2, 6, 3, 7), v_shuffle32x4(v28, 0, 2, 6, 3, 7), 0, 4, 1, 5);
                v50 = v_shuffle32x4(v12, v12, 2, 2, 6, 6);
                v51 = v_fmuladd32x4(v50, v49, v_fmuladd32x4(v45, v32, v_fmuladd32x4(v31, v44, v_fmuladd32x4(v38, v25, v_fmuladd32x4(v35, v24, v_fmul32x4(v23, v34))))));
                v52 = v_fmuladd32x4(v48, v49, v_fmuladd32x4(v30, v32, v_fmuladd32x4(v42, v31, v_fmuladd32x4(v40, v25, v_fmuladd32x4(v39, v24, v_fmul32x4(v23, v37))))));
                v53 = *(uint128_t *)&local_1c8[96];
                v54 = (void *)(v7 + 64);
                *(uint128_t *)v54 = v51;
                v55 = (void *)(v7 + 80);
                *(uint128_t *)v55 = v52;
                v56 = v_fmuladd32x4(v22, *(uint128_u *)&local_1c8[112], v_fmuladd32x4(v28, *(uint128_u *)&local_1c8[144], v_fmuladd32x4(v21, *(uint128_u *)&local_1c8[128], v_fmuladd32x4(v48, v53, v_fmuladd32x4(v30, v47, v_fmul32x4(v46, v42))))));
                v57 = v_fmuladd32x4(v22, v38, v_fmuladd32x4(v28, *(uint128_u *)&local_1c8[176], v_fmuladd32x4(v21, *(uint128_u *)&local_1c8[160], v_fmuladd32x4(v53, v50, v_fmuladd32x4(v47, v45, v_fmul32x4(v46, v44))))));
                v58 = (void *)(v7 + 96);
                *(uint128_t *)v58 = v57;
                v59 = (void *)(v7 + 112);
                *(uint128_t *)v59 = v56;
                *(uint128_t *)local_1c8 = *(uint128_t *)a1;
                if ((uint8_t)sub_14543f820(local_1c8, a3, (uint32_t)v3) != 0) {
                    *(uint128_t *)local_1c8 = *(uint128_t *)v54;
                    *(uint128_t *)&local_1c8[16] = *(uint128_t *)v58;
                    v60 = (void *)(*(uint64_u *)&local_208[48] + 768);
                    *(uint128_t *)&local_1c8[32] = *(uint128_t *)v55;
                    *(uint128_t *)&local_1c8[48] = *(uint128_t *)v59;
                    v61 = *(uint8_t *)v15;
                    *(ptr_u *)local_f8 = local_1c8;
                    *(uint32_u *)&local_f8[8] = 2;
                    sub_14543ab80(v60, local_f8, v61);
                    v51 = *(uint128_t *)local_1c8;
                    v52 = *(uint128_t *)&local_1c8[32];
                    *(uint128_t *)v54 = v51;
                    *(uint128_t *)v55 = v52;
                    v57 = *(uint128_t *)&local_1c8[16];
                    v56 = *(uint128_t *)&local_1c8[48];
                    *(uint128_t *)v58 = v57;
                    *(uint128_t *)v59 = v56;
                    v8 = *(uint128_t *)v7;
                    v10 = *(uint128_t *)v9;
                    v14 = *(uint128_t *)v13;
                    v12 = *(uint128_t *)v11;
                }
            } else {
                v62 = (uint128_t)as_u32(as_f32((uint32_t)v6) * v4->f0x2c_f32);
                v63 = v_shuffle32x4(v62, v62, 0, 0, 0, 0);
                sub_1451987d0(v4, local_1c8);
                v64 = v_fmul32x4(v6, *(uint128_u *)local_1c8);
                v65 = v_fmul32x4(v6, *(uint128_u *)&local_1c8[16]);
                v66 = v_fmul32x4(v6, *(uint128_u *)&local_1c8[32]);
                v67 = (uint32_t)v12;
                v68 = (uint32_t)v14;
                v51 = v_fmul32x4(v8, v63);
                v52 = v_fmul32x4(v10, v63);
                *(uint128_t *)(v7 + 64) = v51;
                *(uint128_t *)(v7 + 80) = v52;
                v57 = v_fmuladd32x4(v66, v_shuffle32x4(v12, v12, 2, 2, 6, 6), v_fmuladd32x4(v65, v_shuffle32x4(v12, v12, 1, 1, 5, 5), v_fmul32x4(v64, v_shuffle32x4(v67, v67, 0, 0, 0, 0))));
                v56 = v_fmuladd32x4(v66, v_shuffle32x4(v14, v14, 2, 2, 6, 6), v_fmuladd32x4(v65, v_shuffle32x4(v14, v14, 1, 1, 5, 5), v_fmul32x4(v64, v_shuffle32x4(v68, v68, 0, 0, 0, 0))));
                *(uint128_t *)(v7 + 96) = v57;
                *(uint128_t *)(v7 + 112) = v56;
            }
            v69 = v_shuffle32x4(v_fmul32x4(v8, v51), 0, 0, 1, 2, 7);
            v70 = v_shuffle32x4(v_fmul32x4(v52, v8), 0, 0, 1, 2, 7);
            v71 = v_shuffle32x4(v_fmul32x4(v10, v52), 0, 0, 1, 2, 7);
            v72 = v_shuffle32x4(v_fmul32x4(v14, v56), 0, 0, 1, 2, 7);
            v73 = v_fadd32x4(v_shuffle32x4(v69, v70, 0, 2, 4, 6), v_shuffle32x4(v69, v70, 1, 3, 5, 7));
            v74 = v_shuffle32x4(v_fmul32x4(v10, v51), 0, 0, 1, 2, 7);
            v75 = v_fadd32x4(v_shuffle32x4(v74, v71, 0, 2, 4, 6), v_shuffle32x4(v74, v71, 1, 3, 5, 7));
            v76 = v_shuffle32x4(v_fmul32x4(v12, v56), 0, 0, 1, 2, 7);
            v77 = v_shuffle32x4(v_fmul32x4(v12, v57), 0, 0, 1, 2, 7);
            v78 = v_fadd32x4(v_shuffle32x4(v77, v76, 0, 2, 4, 6), v_shuffle32x4(v77, v76, 1, 3, 5, 7));
            v79 = v_shuffle32x4(v_fmul32x4(v14, v57), 0, 0, 1, 2, 7);
            v80 = v_fadd32x4(v_shuffle32x4(v79, v72, 0, 2, 4, 6), v_shuffle32x4(v79, v72, 1, 3, 5, 7));
            v2 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_shuffle32x4(v73, v75, 0, 2, 4, 6), v_shuffle32x4(v73, v75, 1, 3, 5, 7)), *(uint128_u *)&local_1c8[192]), v_fadd32x4(v_shuffle32x4(v78, v80, 0, 2, 4, 6), v_shuffle32x4(v78, v80, 1, 3, 5, 7)));
        }
        if (v1 == 4) {
            *(uint128_t *)a2 = v2;
            return;
        }
        v1 = v1 + 4;
    }
}
