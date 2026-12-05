#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144430f50.h"
#include "unsorted/140003340.h"
#include "unsorted/140014c50.h"
#include "unsorted/140103c40.h"
#include "unsorted/1401c01f0.h"
#include "unsorted/1447d0df0.h"
#include "unsorted/145647140.h"

void sub_144430f50(struct s_1401c01f0_1 *a1, uint32_t a2)
{
    uint64_t v1, v2, v8, v11, v12, v13, v45;
    void *v3, *v5, *v6, *v7, *v10, *v14, *v44, *v48, *v50, *v53, *v70;
    uint128_t v4, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33,
        v34, v35, v36, v37, v38, v39, v40, v41, v42, v43, v51, v52, v54, v55, v56, v57, v58, v59, v60,
        v61, v62, v63, v64, v65, v66, v67, v68, v69, v71, v72, v73, v74, v75, v76, v77;
    uint32_t v9, v46, v47;
    struct s_144430f50_32 *v15;
    struct s_144430f50_33 *v16;
    struct s_144430f50_35 *v49;
    uint8_t local_1a98[64];
    uint128_t local_1a58;
    uint8_t local_1a48[32];
    uint8_t local_1a28[113];
    uint8_t local_19a8[64];
    uint8_t local_1968[6304];

    __chkstk();
    v1 = a2;
    *(uint32_u *)&local_1a98[36] = a2;
    v2 = 1 - a2;
    *(ptr_u *)&local_1a98[40] = a1;
    *(uint64_u *)&local_1a98[48] = v2;
    v3 = (void *)a1 + v1 * 184;
    v4 = *(uint128_u *)(v3 + 40);
    v5 = (void *)a1 + v2 * 184;
    v6 = v5 + 32;
    sub_1401c01f0(v6, a1, v3 + 32, 0);
    v7 = v5 + 60;
    if (*(uint32_u *)v7 == 0) {
        return;
    }
    sub_1447d13e0(local_1968, *(uint64_u *)((uint64_t)v4 + 64));
    v8 = (uint64_t)local_1a98 + (v1 << 4) + 80;
    *(uint128_u *)v8 = v4;
    v9 = *(uint32_u *)v7;
    if (v9 == 0) {
        return;
    }
    v10 = *(ptr_u *)(v5 + 64);
    *(uint64_u *)&local_1a98[40] = *(uint64_u *)&local_1a98[40] + 528;
    *(uint64_u *)&local_1a98[56] = v8;
    v11 = (uint64_t)local_1a98 + ((uint32_t)*(uint64_u *)&local_1a98[48] << 4);
    v12 = v11 + 80;
    v13 = 0;
    do {
        v14 = v10 + v13;
        v15 = *(ptr_u *)v14;
        v16 = (struct s_144430f50_33 *)v15->f0x40_64;
        if (v16 != NULL && ((uint32_t)2144 >> (v16->f0x10_32 & 0x1f)) & 1) goto continue_b7;
        v17 = *(uint128_t *)v15;
        v18 = *(uint128_t *)(uint64_t)v4;
        v19 = *(uint128_t *)((uint64_t)v4 + 16);
        v20 = *(uint128_t *)((uint64_t)v4 + 32);
        v21 = *(uint128_t *)((void *)v15 + 16);
        v22 = *(uint128_t *)((void *)v15 + 32);
        v23 = v_fsub32x4(*(uint128_t *)((void *)v15 + 48), *(uint128_u *)((uint64_t)v4 + 48));
        v24 = v_shuffle32x4(v_fmul32x4(v18, v17), 0, 0, 1, 2, 7);
        v25 = v_shuffle32x4(v_fmul32x4(v19, v17), 0, 0, 1, 2, 7);
        v26 = v_shuffle32x4(v_fmul32x4(v20, v17), 0, 0, 1, 2, 7);
        v27 = v_shuffle32x4(v_fmul32x4(v18, v21), 0, 0, 1, 2, 7);
        v28 = v_shuffle32x4(v_fmul32x4(v19, v21), 0, 0, 1, 2, 7);
        v29 = v_shuffle32x4(v_fmul32x4(v20, v21), 0, 0, 1, 2, 7);
        v30 = v_shuffle32x4(v_fmul32x4(v18, v22), 0, 0, 1, 2, 7);
        v31 = v_shuffle32x4(v_fmul32x4(v19, v22), 0, 0, 1, 2, 7);
        v32 = v_shuffle32x4(v_fmul32x4(v20, v22), 0, 0, 1, 2, 7);
        v33 = v_fadd32x4(v_shuffle32x4(v26, v25, 0, 2, 4, 6), v_shuffle32x4(v26, v25, 1, 3, 5, 7));
        v34 = v_fadd32x4(v_shuffle32x4(v24, v25, 0, 2, 4, 6), v_shuffle32x4(v24, v25, 1, 3, 5, 7));
        v35 = v_fadd32x4(v_shuffle32x4(v29, v28, 0, 2, 4, 6), v_shuffle32x4(v29, v28, 1, 3, 5, 7));
        v36 = v_fadd32x4(v_shuffle32x4(v32, v31, 0, 2, 4, 6), v_shuffle32x4(v32, v31, 1, 3, 5, 7));
        v37 = v_shuffle32x4(v_fmul32x4(v18, v23), 0, 0, 1, 2, 7);
        v38 = v_shuffle32x4(v_fmul32x4(v19, v23), 0, 0, 1, 2, 7);
        v39 = v_shuffle32x4(v_fmul32x4(v23, v20), 0, 0, 1, 2, 7);
        v40 = v_fadd32x4(v_shuffle32x4(v39, v38, 0, 2, 4, 6), v_shuffle32x4(v39, v38, 1, 3, 5, 7));
        v41 = v_fadd32x4(v_shuffle32x4(v37, v38, 0, 2, 4, 6), v_shuffle32x4(v37, v38, 1, 3, 5, 7));
        v42 = v_fadd32x4(v_shuffle32x4(v27, v28, 0, 2, 4, 6), v_shuffle32x4(v27, v28, 1, 3, 5, 7));
        v43 = v_fadd32x4(v_shuffle32x4(v30, v31, 0, 2, 4, 6), v_shuffle32x4(v30, v31, 1, 3, 5, 7));
        *(uint128_t *)local_19a8 = v_fadd32x4(v_shuffle32x4(v34, v33, 0, 2, 4, 6), v_shuffle32x4(v34, v33, 1, 3, 5, 7));
        *(uint128_t *)&local_19a8[16] = v_fadd32x4(v_shuffle32x4(v42, v35, 0, 2, 4, 6), v_shuffle32x4(v42, v35, 1, 3, 5, 7));
        *(uint128_t *)&local_19a8[32] = v_fadd32x4(v_shuffle32x4(v43, v36, 0, 2, 4, 6), v_shuffle32x4(v43, v36, 1, 3, 5, 7));
        *(uint128_t *)&local_19a8[48] = v_fadd32x4(v_shuffle32x4(v41, v40, 0, 2, 4, 6), v_shuffle32x4(v41, v40, 1, 3, 5, 7));
        local_1a58 = *(uint128_t *)*(uint64_u *)(v14 + 8);
        sub_1447d1650(local_1968, &local_1a58, local_19a8);
        sub_1447d1960(local_1968);
        v44 = *(ptr_u *)&local_1a98[56];
        *(uint128_u *)v12 = *(uint128_u *)v14;
        v45 = *(uint64_u *)(*(uint64_u *)v6 + 136);
        *(ptr_u *)local_1a28 = (void *)&g_146622958;
        *(uint64_u *)&local_1a28[8] = *(uint64_u *)&local_1a98[40];
        *(uint64_u *)&local_1a28[16] = v45;
        v46 = *(uint32_u *)&local_1a98[36];
        v47 = *(uint64_u *)&local_1a98[48];
        *(ptr_u *)&local_1a28[24] = local_1a48;
        *(uint32_u *)&local_1a28[32] = v46;
        *(uint8_t *)&local_1a28[112] = 0;
        *(uint32_u *)&local_1a28[36] = v47;
        v48 = *(ptr_u *)v44;
        v49 = *(ptr_u *)v12;
        v50 = v48 + 16;
        v51 = *(uint128_t *)v50;
        v52 = *(uint128_t *)v48;
        v53 = v48 + 32;
        v54 = *(uint128_t *)v53;
        v55 = v49->f0x8_32;
        v56 = v49->f0x24_32;
        v57 = v49->f0x18_32;
        v58 = v49->f0x28_32;
        v59 = v_shuffle32x4(v52, v54, 0, 4, 1, 5);
        v60 = v_shuffle32x4(v51, 0, 0, 4, 1, 5);
        v61 = v_shuffle32x4(v_shuffle32x4(v52, v54, 2, 6, 3, 7), v_shuffle32x4(v51, 0, 2, 6, 3, 7), 0, 4, 1, 5);
        v62 = v_shuffle32x4(v59, v60, 0, 4, 1, 5);
        v63 = v_shuffle32x4(v59, v60, 2, 6, 3, 7);
        v64 = v49->f0x0_32;
        v65 = v49->f0x4_32;
        v66 = v49->f0x10_32;
        v67 = v49->f0x14_32;
        v68 = v49->f0x20_32;
        v69 = *(uint128_t *)((void *)v49 + 48);
        v70 = *(ptr_u *)(v11 + 88);
        *(uint128_t *)&local_1a28[48] = v_fmuladd32x4(v61, v_shuffle32x4(v55, v55, 0, 0, 0, 0), v_fmuladd32x4(v63, v_shuffle32x4(v65, v65, 0, 0, 0, 0), v_fmul32x4(v62, v_shuffle32x4(v64, v64, 0, 0, 0, 0))));
        *(uint128_t *)&local_1a28[64] = v_fmuladd32x4(v61, v_shuffle32x4(v57, v57, 0, 0, 0, 0), v_fmuladd32x4(v63, v_shuffle32x4(v67, v67, 0, 0, 0, 0), v_fmul32x4(v62, v_shuffle32x4(v66, v66, 0, 0, 0, 0))));
        *(uint128_t *)&local_1a28[80] = v_fmuladd32x4(v61, v_shuffle32x4(v58, v58, 0, 0, 0, 0), v_fmuladd32x4(v63, v_shuffle32x4(v56, v56, 0, 0, 0, 0), v_fmul32x4(v62, v_shuffle32x4(v68, v68, 0, 0, 0, 0))));
        *(uint128_t *)&local_1a28[96] = v69;
        v71 = *(uint128_t *)v50;
        v72 = *(uint128_t *)v48;
        v73 = *(uint128_t *)v53;
        v74 = v_fsub32x4(*(uint128_t *)(v70 + 16), *(uint128_u *)(v48 + 48));
        v75 = v_shuffle32x4(v72, v73, 0, 4, 1, 5);
        v76 = v_shuffle32x4(v71, 0, 0, 4, 1, 5);
        v77 = (uint32_t)v74;
        *(uint128_t *)&local_1a28[96] = v_fmuladd32x4(v_shuffle32x4(v_shuffle32x4(v72, v73, 2, 6, 3, 7), v_shuffle32x4(v71, 0, 2, 6, 3, 7), 0, 4, 1, 5), v_shuffle32x4(v74, v74, 2, 2, 6, 6), v_fmuladd32x4(v_shuffle32x4(v75, v76, 2, 6, 3, 7), v_shuffle32x4(v74, v74, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v75, v76, 0, 4, 1, 5), v_shuffle32x4(v77, v77, 0, 0, 0, 0))));
        sub_1447d27e0(local_1968, local_1a28);
        if ((*(uint8_t *)(*(uint64_u *)v14 + 44) & 4) != 0) {
            *(uint8_t *)&local_1a28[112] = 1;
            sub_1447d27e0(local_1968, local_1a28);
        }
    continue_b7:
        v13 = v13 + 16;
    } while ((uint64_t)v9 << 4 != v13);
    return;
}
