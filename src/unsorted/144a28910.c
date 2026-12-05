#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144a28910.h"
#include "unsorted/140066af0.h"
#include "unsorted/140315ab0.h"
#include "unsorted/1406104c0.h"
#include "unsorted/140808f30.h"
#include "unsorted/141b3aea0.h"

void sub_144a28910(struct s_144a28ac0_0 *a1)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20,
        v21, v22, v23, v24, v25, v27;
    void *v26;
    uint8_t local_88[48];

    sub_144a28ac0(a1, local_88);
    v1 = *(uint128_t *)local_88;
    v2 = *(uint128_t *)&local_88[16];
    v3 = *(uint128_t *)&local_88[32];
    v4 = v_shuffle32x4(v3, v_shuffle32x4(v1, v2, 0, 5, 2, 3), 4, 5, 2, 3);
    v5 = v_fadd32x4(v_shuffle32x4(v4, v4, 2, 0, 5, 6), v_shuffle32x4(v4, v4, 1, 2, 4, 5));
    v6 = v_fadd32x4(v5, v_shuffle32x4(v4, v4, 0, 1, 6, 4));
    v7 = v_fadd32x4(v_shuffle32x4(v_fsub32x4(v4, v5), v6, 0, 1, 2, 7), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v8 = rsqrtps(v7);
    v9 = v_shuffle32x4(v_shuffle32x4(v2, v3, 4, 5, 2, 3), v1, 2, 0, 5, 4);
    v10 = v_shuffle32x4(v_shuffle32x4(v1, v2, 4, 5, 2, 3), v3, 0, 5, 2, 3);
    v11 = v_shuffle32x4(v10, v10, 1, 2, 4, 4);
    v12 = v_fadd32x4(v9, v11);
    v13 = v_fsub32x4(v9, v11);
    v14 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v8, v8), v7), u128(0x3f0000003f000000, 0x3f0000003f000000)), v8, v8), u128(0x3f0000003f000000, 0x3f0000003f000000));
    v15 = *(uint32_u *)&local_88[40];
    v16 = v_shuffle32x4(v15, v15, 0, 0, 0, 0);
    v17 = v_shuffle32x4(v12, v13, 4, 1, 2, 3);
    v18 = v_shuffle32x4(v12, v13, 0, 5, 2, 3);
    v19 = (uint32_t)v14;
    v20 = *(uint32_u *)local_88;
    v21 = v_shuffle32x4(v20, v20, 0, 0, 0, 0);
    v22 = *(uint32_u *)&local_88[20];
    v23 = v_shuffle32x4(v22, v22, 0, 0, 0, 0);
    v24 = (uint32_t)v_fcmp_olt32x4(0, v6);
    v25 = v_select32x4(v_shuffle32x4(v24, v24, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v14, v14, 3, 3, 7, 7), v_shuffle32x4(v13, v7, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v21, v16) & v_fcmp_olt32x4(v23, v16), v_fmul32x4(v_shuffle32x4(v14, v14, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v12, v13, 1, 0, 6, 6), v7, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v21, v23), v_fmul32x4(v_shuffle32x4(v14, v14, 1, 1, 5, 5), v_shuffle32x4(v_shuffle64x2(v18, v18, 1, 2), v7, 0, 5, 2, 3)), v_fmul32x4(v_shuffle32x4(v19, v19, 0, 0, 0, 0), v_shuffle32x4(v_shuffle32x4(v17, v17, 0, 2, 5, 4), v7, 4, 1, 2, 3)))));
    v26 = (void *)a1 + 176;
    v27 = *(uint128_t *)v26;
    if ((v_fcmp_une32x4(v27, v25) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
        if ((uint8_t)movemask32x4(v_fcmp_une32x4(v27, v25 ^ u128(0x8000000080000000, 0x8000000080000000))) != 0) {
            *(uint128_t *)v26 = v25;
        }
    }
    return;
}

uint64_t sub_144a28ac0(struct s_144a28ac0_0 *a1, struct s_144a28ac0_1 *a2)
{
    uint128_t v1, v2, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22,
        v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41,
        v42, v43, v44, v45, v46, v47, v48, v49, v50, v57, v58, v59, v60, v62, v63, v68, v71, v72;
    uint32_t v3, v51, v53, v55, v69;
    uint8_t v4, v52, v54, v56;
    struct s_140809010_0 *v5;
    void *v61;
    struct s_144a28ac0_32 *v64;
    uint64_t v65;
    bool v66;
    struct s_144a28ac0_0 *v67, *v70;
    v256_t v73;
    uint128_t local_148;
    uint128_t local_138;
    uint8_t local_128[64];

    v1 = *(uint128_t *)((void *)a1 + 224);
    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v1, 0)) & 7) != 0) {
        v2 = v_fsub32x4(v1, *(uint128_u *)((void *)a1 + 208));
        v3 = movemask32x4(v_fcmp_oeq32x4(v2, 0));
        v4 = ~(uint8_t)v3;
        if ((v4 & 7) == 0) {
            return ((uint64_t)v3 & 0xffffffffffffff00) | v4;
        }
        v5 = (struct s_140809010_0 *)sub_140809010(local_128);
        v6 = v_shuffle32x4(v_fmul32x4(v2, v2), 0, 0, 1, 2, 7);
        v7 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
        v8 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
        v9 = rsqrtps(v8);
        v10 = v_fcmp_olt32x4(0, v8) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v9, v9), v8), u128(0x3f0000003f000000, 0x3f0000003f000000)), v9, v9), v2);
        v11 = v_shuffle32x4(v10, v10, 1, 2, 4, 7);
        v12 = v_shuffle32x4(v10, v10, 2, 0, 5, 7);
        v13 = v_select32x4(v_fcmp_olt32x4(u128(0x3f7fffef3f7fffef, 0x3f7fffef3f7fffef), v_shuffle32x4(v10, v10, 2, 2, 6, 6) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)), 0x3f800000, v_fmuladd32x4(v12, u128(0x8000000080000000, 0xbf80000080000000), v_fmul32x4(v11, 0x3f800000)));
        v14 = v_fmuladd32x4(v_fneg32x4(v11), v_shuffle32x4(v13, v13, 2, 0, 5, 7), v_fmul32x4(v_shuffle32x4(v13, v13, 1, 2, 4, 7), v12));
        v15 = v_shuffle32x4(v_fmul32x4(v14, v14), 0, 0, 1, 2, 7);
        v16 = v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7));
        v17 = v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7));
        v18 = rsqrtps(v17);
        v19 = v_fmul32x4(v14, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v18, v18), v17), u128(0x3f0000003f000000, 0x3f0000003f000000)), v18, v18));
        v20 = v_shuffle32x4(v19, v19, 2, 0, 5, 7);
        v21 = v_shuffle32x4(v19, v19, 1, 2, 4, 7);
        v22 = v_fmuladd32x4(v_fneg32x4(v21), v12, v_fmul32x4(v20, v11));
        v23 = v_shuffle32x4(v_fmul32x4(v22, v22), 0, 0, 1, 2, 7);
        v24 = v_fadd32x4(v_shuffle32x4(v23, v23, 0, 2, 4, 6), v_shuffle32x4(v23, v23, 1, 3, 5, 7));
        v25 = v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7));
        v26 = rsqrtps(v25);
        v27 = v_fmul32x4(v22, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v26, v26), v25), u128(0x3f0000003f000000, 0x3f0000003f000000)), v26, v26));
        v28 = v_fmuladd32x4(v_fneg32x4(v20), v_shuffle32x4(v27, v27, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v27, v27, 2, 0, 5, 7), v21));
        v29 = v_shuffle32x4(v_fmul32x4(v19, v19), 0, 0, 1, 2, 7);
        v30 = v_fadd32x4(v_shuffle32x4(v29, v29, 0, 2, 4, 6), v_shuffle32x4(v29, v29, 1, 3, 5, 7));
        v31 = v_shuffle32x4(v_fmul32x4(v28, v28), 0, 0, 1, 2, 7);
        v32 = v_fadd32x4(v_shuffle32x4(v31, v31, 0, 2, 4, 6), v_shuffle32x4(v31, v31, 1, 3, 5, 7));
        v33 = v_fadd32x4(v_shuffle32x4(v30, v30, 0, 2, 4, 6), v_shuffle32x4(v30, v30, 1, 3, 5, 7));
        v34 = v_fadd32x4(v_shuffle32x4(v32, v32, 0, 2, 4, 6), v_shuffle32x4(v32, v32, 1, 3, 5, 7));
        v35 = v_shuffle32x4(v_fmul32x4(v27, v27), 0, 0, 1, 2, 7);
        v36 = v_fadd32x4(v_shuffle32x4(v35, v35, 0, 2, 4, 6), v_shuffle32x4(v35, v35, 1, 3, 5, 7));
        v37 = v_fadd32x4(v_shuffle32x4(v36, v36, 0, 2, 4, 6), v_shuffle32x4(v36, v36, 1, 3, 5, 7));
        v38 = rsqrtps(v37);
        v39 = rsqrtps(v34);
        v40 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v38, v38), v37), u128(0x3f0000003f000000, 0x3f0000003f000000)), v38, v38), v27);
        v41 = rsqrtps(v33);
        v42 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v39, v39), v34), u128(0x3f0000003f000000, 0x3f0000003f000000)), v39, v39), v28);
        v43 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v41, v41), v33), u128(0x3f0000003f000000, 0x3f0000003f000000)), v41, v41), v19);
        v44 = v_shuffle32x4(v_fmul32x4(v42, v43), 0, 0, 1, 2, 7);
        v45 = v_shuffle32x4(v_fmul32x4(v40, v43), 0, 0, 1, 2, 7);
        v46 = v_shuffle32x4(v_fmul32x4(v42, v40), 0, 0, 1, 2, 7);
        v47 = v_fadd32x4(v_shuffle32x4(v44, v44, 0, 2, 4, 6), v_shuffle32x4(v44, v44, 1, 3, 5, 7));
        v48 = v_fadd32x4(v_shuffle32x4(v45, v45, 0, 2, 4, 6), v_shuffle32x4(v45, v45, 1, 3, 5, 7));
        v49 = v_fadd32x4(v_shuffle32x4(v46, v46, 0, 2, 4, 6), v_shuffle32x4(v46, v46, 1, 3, 5, 7));
        v50 = v_fmax_x86_32x4(v_fadd32x4(v_shuffle32x4(v48, v48, 0, 2, 4, 6), v_shuffle32x4(v48, v48, 1, 3, 5, 7)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v_fadd32x4(v_shuffle32x4(v47, v47, 0, 2, 4, 6), v_shuffle32x4(v47, v47, 1, 3, 5, 7)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
        if ((~(v_fcmp_ole32x4(v_fmax_x86_32x4(v_fadd32x4(v_shuffle32x4(v49, v49, 0, 2, 4, 6), v_shuffle32x4(v49, v49, 1, 3, 5, 7)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v50), u128(0x3c23d70a3c23d70a, 0x3c23d70a3c23d70a)) & v_fcmp_ole32x4(v_fmax_x86_32x4(v_fadd32x4(v37, u128(0xbf800000bf800000, 0xbf800000bf800000)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v_fmax_x86_32x4(v_fadd32x4(v34, u128(0xbf800000bf800000, 0xbf800000bf800000)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v_fadd32x4(v33, u128(0xbf800000bf800000, 0xbf800000bf800000)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))), u128(0x3c23d70a3c23d70a, 0x3c23d70a3c23d70a))) & v_eq32x4(v50, v50)) == 0) {
            v51 = movemask32x4(v_fcmp_olt32x4(v27 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000)));
            v52 = ~(uint8_t)v51;
            if ((v52 & 7) != 0) {
                v5 = (struct s_140809010_0 *)(((uint64_t)v51 & 0xffffffffffffff00) | v52);
            } else {
                v53 = movemask32x4(v_fcmp_olt32x4(v28 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000)));
                v54 = ~(uint8_t)v53;
                if ((v54 & 7) != 0) {
                    v5 = (struct s_140809010_0 *)(((uint64_t)v53 & 0xffffffffffffff00) | v54);
                } else {
                    v55 = movemask32x4(v_fcmp_olt32x4(v19 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000)));
                    v56 = ~(uint8_t)v55;
                    v5 = (struct s_140809010_0 *)(((uint64_t)v55 & 0xffffffffffffff00) | v56);
                    if ((v56 & 7) == 0) {
                        *(uint128_t *)local_128 = v27;
                        *(uint128_t *)&local_128[16] = v_shuffle32x4(v28, *(uint128_u *)&local_128[16], 0, 1, 2, 7);
                        *(uint128_t *)&local_128[32] = v_shuffle32x4(v19, *(uint128_u *)&local_128[32], 0, 1, 2, 7);
                    }
                }
            }
        }
        v57 = *(uint128_t *)&local_128[48];
        v58 = *(uint128_u *)&local_128[16];
        v59 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v57, v57, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v60 = *(uint128_u *)local_128;
        v61 = (void *)a2 + 16;
        *(uint128_u *)v61 = *(uint128_u *)&local_128[16];
        v62 = *(uint128_u *)&local_128[32];
        *(uint128_u *)v61 = v58;
        *(uint128_u *)a2 = v60;
        *(uint128_u *)&a2->f0x20_64 = v62;
        v63 = v_fmuladd32x4(v_shuffle64x2(v59, v59, 1, 3), 0x4200000042000000, v57);
    } else {
        v64 = (struct s_144a28ac0_32 *)a1->f0x100_64;
        v65 = a1->f0x108_64;
        if (((uint64_t)v64 | v65) != 0) {
            if (v64 == NULL) {
                v66 = v65 == 0;
                v67 = (struct s_144a28ac0_0 *)(v65 + 384);
            } else {
                v66 = (v64->f0x29c_8 & 2) == 0;
                v67 = (void *)v64 + 208;
                a1 = (void *)v64 + 32;
            }
        } else {
            if (a1->f0x124_8 == 0) {
                v68 = *(uint128_t *)((void *)a1 + 192);
                v69 = a1->f0x114_32;
                local_148 = *(uint128_t *)((void *)a2 + 48);
                local_138 = v68;
                ((uint128_t (*)(FD_ANYARGS))sub_141b3aea0)(a2, &local_138, v69, &local_148,   &v5);
                return (uint64_t)v5;
            }
            v66 = v65 == 0;
            v67 = (struct s_144a28ac0_0 *)(v65 + 384);
        }
        v70 = v66 ? a1 : v67;
        v71 = *(uint128_t *)((void *)v70 + 48);
        v72 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v71, v71, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v73 = *(v256_u *)v70;
        a2->f0x20_64 = v70->f0x20_64;
        v5 = (struct s_140809010_0 *)v70->f0x28_64;
        a2->f0x28_64 = (uint64_t)v5;
        *(v256_u *)a2 = v73;
        v63 = v_fmuladd32x4(v_shuffle64x2(v72, v72, 1, 3), 0x4200000042000000, v71);
    }
    *(uint128_t *)((void *)a2 + 48) = v63;
    return (uint64_t)v5;
}
