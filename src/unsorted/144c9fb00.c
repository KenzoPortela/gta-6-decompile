#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144c9fb00.h"
#include "unsorted/140001000.h"
#include "unsorted/140003fc0.h"
#include "unsorted/1400095e0.h"
#include "unsorted/14000aa70.h"
#include "unsorted/140057c80.h"
#include "unsorted/140058310.h"
#include "unsorted/1400f0e10.h"
#include "unsorted/14037ffb0.h"
#include "unsorted/140396330.h"
#include "unsorted/1408bd070.h"
#include "unsorted/140b6ab70.h"
#include "unsorted/140d02b40.h"
#include "unsorted/140d50010.h"
#include "unsorted/140fd8f30.h"
#include "unsorted/14108ad20.h"
#include "unsorted/141733c80.h"
#include "unsorted/1418ac660.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144e74ba0.h"
#include "unsorted/144e8b4f0.h"
#include "unsorted/144e98420.h"
#include "unsorted/1450cc300.h"
#include "unsorted/1450f85a0.h"
#include "unsorted/145227760.h"
#include "unsorted/145230160.h"
#include "unsorted/1453587f0.h"
#include "unsorted/145467f40.h"

void sub_144c9fb00(struct s_144c9fb00_0 *a1, struct s_144c9fb00_1 *a2, struct s_144c9fb00_2 *a3)
{
    struct s_144c9fb00_32 *v1;
    uint32_t v2, v4, v7, v12, v14, v17, v18;
    void *v3, *v5, *v6, *v8, *v13, *v16, *v19;
    uint64_t v9;
    struct s_144c9fb00_33 *v10;
    uint128_t v11;
    struct s_144c9fb00_34 *v15;

    v1 = (struct s_144c9fb00_32 *)a1->f0x38_64;
    if (v1 == NULL) {
        return;
    }
    v2 = v1->f0x1c_32;
    a2->f0x4_32 = 0;
    a3->f0x4_32 = 0;
    if (a2->f0x0_32 < v2) {
        if (v2 < 33) {
            v3 = (void *)a2 + 16;
        } else {
            v3 = (void *)sub_144d9c140(4, (uint64_t)v2 << 2);
        }
        v4 = a2->f0x4_32;
        if (v4 != 0) {
            memcpy(v3, a2->f0x8_64, (uint64_t)v4 << 2);
        }
        v5 = (void *)a2->f0x8_64;
        if (((v5 == NULL) | ((uint64_t)a2 + 16 == (uint64_t)v5)) == 0) {
            sub_144d9c130(v5);
        }
        a2->f0x8_64 = (uint64_t)v3;
        a2->f0x0_32 = v2;
    }
    if (a3->f0x0_32 < v2) {
        if (v2 < 33) {
            v6 = (void *)a3 + 16;
        } else {
            v6 = (void *)sub_144d9c140(4, (uint64_t)v2 << 2);
        }
        v7 = a3->f0x4_32;
        if (v7 != 0) {
            memcpy(v6, a3->f0x8_64, (uint64_t)v7 << 2);
        }
        v8 = (void *)a3->f0x8_64;
        if (((v8 == NULL) | ((uint64_t)a3 + 16 == (uint64_t)v8)) == 0) {
            sub_144d9c130(v8);
        }
        a3->f0x8_64 = (uint64_t)v6;
        a3->f0x0_32 = v2;
    }
    if ((int32_t)v2 < 1) {
        return;
    }
    v9 = 0;
    do {
        v10 = *(ptr_u *)(*(uint64_u *)(a1->f0x38_64 + 32) + (v9 << 3));
        if (v10 == NULL) goto continue_b28;
        if ((uint32_t)VCALL(v10, 6)(v10)   != 66) goto continue_b28;
        ((uint64_t (*)(FD_ANYARGS))sub_145100b00)(v10,   &v11);
        if (f32_lessgreater(as_f32((uint32_t)v11), 0.0f) || f32_unordered(as_f32((uint32_t)v11), 0.0f)) goto continue_b28;
        v12 = a2->f0x4_32;
        v13 = (void *)a2->f0x8_64;
        v14 = *(uint32_u *)(v10->f0x8_64 + 56);
        a2->f0x4_32 = v12 + 1;
        *(uint32_u *)(v13 + ((uint64_t)v12 << 2)) = v14;
        v15 = (struct s_144c9fb00_34 *)v10->f0x8_64;
        if (v15->f0x4c_32 == 0) {
            v16 = (void *)&g_14670a698;
        } else {
            v16 = (void *)(v15->f0x50_64 + 16);
        }
        v17 = a3->f0x4_32;
        v18 = *(uint32_u *)v16;
        v19 = (void *)a3->f0x8_64;
        a3->f0x4_32 = v17 + 1;
        *(uint32_u *)(v19 + ((uint64_t)v17 << 2)) = v18;
    continue_b28:
        v9 = v9 + 1;
    } while (v2 != v9);
    return;
}

uint64_t sub_144c9fcb0(struct s_144c9fcb0_0 *a1, uint64_t a2, struct s_144c9fcb0_2 *a3, struct s_144c9fcb0_3 *a4)
{
    struct s_140057c80_1 *v1;
    struct s_144c9fcb0_32 *v2, *v8, *v71, *v72, *v79, *v83, *v87;
    struct s_144c9fcb0_33 *v3;
    bool v4;
    uint32_t v5, v6, v73, v80, v85;
    uint8_t v7;
    uint128_t v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26,
        v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44, v45,
        v46, v47, v48, v49, v50, v51, v52, v53, v54, v55, v56, v57, v58, v59, v60, v61, v62, v63, v64,
        v65, v66, v67, v69, v78, v86;
    uint64_t v68, v81, v82;
    float v70, v74, v75, v76, v77, v84;
    uint8_t local_1c8[64];
    uint8_t local_188[64];
    uint128_t local_148;
    uint128_t local_138;
    uint128_t local_128;
    uint128_t local_118;
    uint8_t local_108[48];

    v1 = (struct s_140057c80_1 *)sub_145228e00((void *)a1 + 80);
    v2 = (struct s_144c9fcb0_32 *)a1->f0x8_64;
    if (v2->f0x76_8 == 1) {
        v3 = (struct s_144c9fcb0_33 *)sub_1408bd070(v1);
        if ((uint8_t)(uint64_t)v3 != 0) {
            return (uint64_t)v3;
        }
    }
    *(v256_u *)local_188 = v256(0, 0, 0, 0);
    *(v256_u *)&local_188[32] = v256(0, 0, 0, 0);
    *(uint32_u *)local_188 = 0x3f800000;
    *(uint32_u *)&local_188[20] = 0x3f800000;
    *(uint32_u *)&local_188[40] = 0x3f800000;
    v4 = v1 == NULL;
    if (v4) {
        v5 = 0xffffffff;
    } else {
        v5 = (uint32_t)sub_140057c80(local_188, v1, v2->f0x6c_32, 1, 0);
        v6 = movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)local_188));
        v7 = ~(uint8_t)v6;
        if ((v7 & 7) == 0) {
            return ((uint64_t)v6 & 0xffffffffffffff00) | v7;
        }
        v2 = (struct s_144c9fcb0_32 *)a1->f0x8_64;
    }
    v3 = (struct s_144c9fcb0_33 *)sub_1418ac660(v2->f0x38_32);
    if (v3 == NULL) {
        return (uint64_t)v3;
    }
    v8 = (struct s_144c9fcb0_32 *)a1->f0x8_64;
    v9 = *(uint128_t *)((void *)v8 + 80);
    v10 = *(uint128_t *)((void *)v8 + 64);
    v11 = v_fmul32x4(v9, u128(0x3ea2f9833ea2f983, 0x3ea2f9833ea2f983));
    v12 = (v11 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000);
    v13 = v_ftosi_rtz32x4(v_fadd32x4(v11, v12));
    v14 = v_sitof32x4(v13);
    v15 = v_fmuladd32x4(v14, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v14, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_fmul32x4(v9, u128(0x3f0000003f000000, 0x3f0000003f000000))));
    v16 = v_fmul32x4(v15, v15);
    v17 = v_fmuladd32x4(v16, v_fmuladd32x4(v16, v_fmuladd32x4(v16, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v18 = v_fmuladd32x4(v_fmul32x4(v16, v15), v_fmuladd32x4(v16, v_fmuladd32x4(v16, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v15);
    v19 = v13 & u128(0x100000001, 0x100000001);
    v20 = v_select32x4(v_eq32x4(v19, 0), v18, v17);
    v21 = v_select32x4(v_sub32x4(0, v19), v18, v17);
    v22 = v_select32x4(v_eq32x4(v_sub32x4(v13, v_eq32x4(v12, v12)) & u128(0x200000002, 0x200000002), 0), v21, v21 ^ u128(0x8000000080000000, 0x8000000080000000));
    v23 = v_select32x4(v_eq32x4(v13 & u128(0x200000002, 0x200000002), 0), v20, v20 ^ u128(0x8000000080000000, 0x8000000080000000));
    v24 = (uint32_t)v22;
    v25 = (uint32_t)v23;
    v26 = v_shuffle32x4(v23, v22, 2, 2, 6, 6);
    v27 = v_shuffle32x4(v22, v23, 2, 2, 6, 6);
    v28 = v_fadd32x4(v_fmul32x4(v_fmul32x4(v_shuffle32x4(v23, v22, 1, 1, 5, 5), v_shuffle32x4(v24, v24, 0, 0, 0, 0)), v_shuffle32x4(v26, v26, 0, 2, 5, 7)) ^ 0x80000000, v_fmul32x4(v_fmul32x4(v_shuffle32x4(v25, v25, 0, 0, 0, 0), v_shuffle32x4(v22, v23, 1, 1, 5, 5)), v_shuffle32x4(v27, v27, 0, 2, 5, 7)) ^ u128(0x80000000, 0x0));
    v29 = v_fadd32x4(v28, v28);
    v30 = v_shuffle32x4(v28, v28, 1, 2, 4, 7);
    v31 = v_shuffle32x4(v28, v28, 3, 3, 7, 7);
    v32 = v_shuffle32x4(v28, v28, 2, 0, 5, 7);
    v33 = v_shuffle32x4(v29, v29, 1, 2, 4, 7);
    v34 = v_shuffle32x4(v29, v29, 2, 0, 5, 7);
    v35 = v_fmuladd32x4(v_fneg32x4(v31), v34, v_fmul32x4(v30, v29));
    v36 = v_fmuladd32x4(v32, v29, v_fmul32x4(v33, v31));
    v37 = v_fmuladd32x4(v_fneg32x4(v34), v32, v_fneg32x4(v_fmuladd32x4(v30, v33, u128(0xbf800000bf800000, 0xbf800000bf800000))));
    if (v4) {
        if (a2 == 0 || v8->f0x60_8 != 1) {
            *(uint128_t *)local_1c8 = v_shuffle32x4(v35, v_shuffle32x4(v37, v36, 0, 5, 2, 3), 4, 5, 2, 3);
            *(uint128_t *)&local_1c8[16] = v_shuffle32x4(v36, v_shuffle32x4(v35, v37, 0, 5, 2, 3), 4, 5, 2, 3);
            *(uint128_t *)&local_1c8[32] = v_shuffle32x4(v37, v_shuffle32x4(v36, v35, 0, 5, 2, 3), 4, 5, 2, 3);
            *(uint128_t *)&local_1c8[48] = v10;
            v38 = v10;
        } else {
            sub_1450fcbe0(a2, local_108);
            v39 = *(uint128_t *)local_108;
            v40 = *(uint32_u *)&local_108[12];
            v41 = v_shuffle32x4(v40, v40, 0, 0, 0, 0);
            v42 = *(uint128_t *)&local_108[32];
            v43 = *(uint128_t *)&local_108[16];
            v44 = v_fadd32x4(v39, v39);
            v45 = v_shuffle32x4(v39, v39, 1, 2, 4, 7);
            v46 = v_shuffle32x4(v39, v39, 2, 0, 5, 7);
            v47 = v_shuffle32x4(v44, v44, 1, 2, 4, 7);
            v48 = v_shuffle32x4(v44, v44, 2, 0, 5, 7);
            v49 = v_fmuladd32x4(v46, v44, v_fmul32x4(v47, v41));
            v50 = v_fmuladd32x4(v_fneg32x4(v41), v48, v_fmul32x4(v45, v44));
            v51 = v_fmuladd32x4(v_fneg32x4(v48), v46, v_fneg32x4(v_fmuladd32x4(v45, v47, u128(0xbf800000bf800000, 0xbf800000bf800000))));
            v52 = v_fmul32x4(v_shuffle32x4(v51, v_shuffle32x4(v49, v50, 0, 5, 2, 3), 4, 5, 2, 3), v42);
            v53 = v_fmul32x4(v_shuffle32x4(v50, v_shuffle32x4(v51, v49, 0, 5, 2, 3), 4, 5, 2, 3), v42);
            v54 = v_fmul32x4(v_shuffle32x4(v49, v_shuffle32x4(v50, v51, 0, 5, 2, 3), 4, 5, 2, 3), v42);
            v55 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v52, v43, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            v56 = (uint32_t)v37;
            v57 = (uint32_t)v35;
            v58 = (uint32_t)v36;
            v59 = (uint32_t)v10;
            *(uint128_t *)local_1c8 = v_fmuladd32x4(v52, v_shuffle32x4(v35, v35, 2, 2, 6, 6), v_fmuladd32x4(v54, v_shuffle32x4(v36, v36, 1, 1, 5, 5), v_fmul32x4(v53, v_shuffle32x4(v56, v56, 0, 0, 0, 0))));
            *(uint128_t *)&local_1c8[16] = v_fmuladd32x4(v52, v_shuffle32x4(v36, v36, 2, 2, 6, 6), v_fmuladd32x4(v54, v_shuffle32x4(v37, v37, 1, 1, 5, 5), v_fmul32x4(v53, v_shuffle32x4(v57, v57, 0, 0, 0, 0))));
            *(uint128_t *)&local_1c8[32] = v_fmuladd32x4(v52, v_shuffle32x4(v37, v37, 2, 2, 6, 6), v_fmuladd32x4(v54, v_shuffle32x4(v35, v35, 1, 1, 5, 5), v_fmul32x4(v53, v_shuffle32x4(v58, v58, 0, 0, 0, 0))));
            v38 = v_fmuladd32x4(v52, v_shuffle32x4(v10, v10, 2, 2, 6, 6), v_fmuladd32x4(v54, v_shuffle32x4(v10, v10, 1, 1, 5, 5), v_fmuladd32x4(v53, v_shuffle32x4(v59, v59, 0, 0, 0, 0), v_fmuladd32x4(v_shuffle64x2(v55, v55, 1, 3), 0x4200000042000000, v43))));
            *(uint128_t *)&local_1c8[48] = v38;
        }
    } else {
        v60 = *(uint128_t *)local_188;
        v61 = *(uint128_t *)&local_188[16];
        v62 = (uint32_t)v37;
        v63 = *(uint128_t *)&local_188[32];
        v64 = (uint32_t)v35;
        v65 = (uint32_t)v36;
        v66 = (uint32_t)v10;
        v67 = v_fmuladd32x4(v60, v_shuffle32x4(v66, v66, 0, 0, 0, 0), *(uint128_u *)&local_188[48]);
        *(uint128_t *)local_1c8 = v_fmuladd32x4(v63, v_shuffle32x4(v35, v35, 2, 2, 6, 6), v_fmuladd32x4(v61, v_shuffle32x4(v36, v36, 1, 1, 5, 5), v_fmul32x4(v60, v_shuffle32x4(v62, v62, 0, 0, 0, 0))));
        *(uint128_t *)&local_1c8[16] = v_fmuladd32x4(v63, v_shuffle32x4(v36, v36, 2, 2, 6, 6), v_fmuladd32x4(v61, v_shuffle32x4(v37, v37, 1, 1, 5, 5), v_fmul32x4(v60, v_shuffle32x4(v64, v64, 0, 0, 0, 0))));
        *(uint128_t *)&local_1c8[32] = v_fmuladd32x4(v63, v_shuffle32x4(v37, v37, 2, 2, 6, 6), v_fmuladd32x4(v61, v_shuffle32x4(v35, v35, 1, 1, 5, 5), v_fmul32x4(v60, v_shuffle32x4(v65, v65, 0, 0, 0, 0))));
        v38 = v_fmuladd32x4(v63, v_shuffle32x4(v10, v10, 2, 2, 6, 6), v_fmuladd32x4(v61, v_shuffle32x4(v10, v10, 1, 1, 5, 5), v67));
        *(uint128_t *)&local_1c8[48] = v38;
    }
    local_118 = v38;
    v68 = ((uint64_t (*)(FD_ANYARGS))sub_144e75ec0)(&local_118, 0,   &v69);
    v70 = v3->f0xa8_f32;
    if (!(v70 * v70 >= as_f32((uint32_t)v69))) {
        if (v70 != 0.0f && v3->f0x8c_8 != 0) {
            return v68;
        }
    }
    v71 = (struct s_144c9fcb0_32 *)a1->f0x8_64;
    v3 = (struct s_144c9fcb0_33 *)sub_14108d5b0(v71->f0x38_32, v71->f0x94_32);
    if (v3 == NULL) {
        return (uint64_t)v3;
    }
    *(uint8_t *)((void *)v3 + 1066) = 1;
    a1->f0xa4_32 = (uint32_t)sub_144e98420(v3);
    if (v4 || *(uint8_t *)(a1->f0x8_64 + 117) != 1) {
        sub_144e911f0(v3, local_108, local_1c8);
        *(uint8_t *)((void *)v3 + 1024) = 2;
    } else {
        sub_144e90590(v3, v1, v5, 0, 0);
        local_138 = v10;
        sub_140d507d0(v3, &local_138);
        local_128 = v28;
        sub_141733c80(v3, &local_128);
    }
    v72 = (struct s_144c9fcb0_32 *)a1->f0x8_64;
    v73 = v72->f0x70_32;
    if (v73 != 0) {
        local_148 = v_fmul32x4(v_sitof32x4(pshufb((uint128_t)v73, u128(0x8080800080808002, 0x8080800180808000))), u128(0x3b8080813b808081, 0x3b8080813b808081));
        sub_144e90470(v3, &local_148);
        sub_144e90380(v3, (float)(int32_t)(uint32_t)*(uint8_t *)(a1->f0x8_64 + 115) * 0.003921569f);
        v72 = (struct s_144c9fcb0_32 *)a1->f0x8_64;
    }
    v74 = v72->f0x78_f32;
    v75 = v72->f0x7c_f32;
    if (v74 != v75) {
        sub_144e90390(v3, 0x6ce0a51a, sub_144e8f130(*(uint32_u *)&g_14ab46358, v74, v75));
        v72 = (struct s_144c9fcb0_32 *)a1->f0x8_64;
    }
    v76 = v72->f0x80_f32;
    v77 = v72->f0x84_f32;
    if (v76 != v77) {
        ((uint32_t (*)(FD_ANYARGS))sub_1450cd320)(  &v78);
        v79 = (struct s_144c9fcb0_32 *)a1->f0x8_64;
        sub_144e90390(v3, 0xa53f2e56, sub_144e8f130(v78, v79->f0x80_32, v79->f0x84_32));
    }
    if (((a4 == NULL) | (a3 == NULL)) == 0) {
        v80 = a3->f0x4_32;
        if (((v80 == 0) | (v80 != a4->f0x4_32)) == 0) {
            v81 = 0;
            do {
                v82 = v81 << 2;
                sub_144e90390(v3, *(uint32_u *)(a3->f0x8_64 + v82), *(uint32_u *)(a4->f0x8_64 + v82));
                v81 = v81 + 1;
            } while (v81 < a3->f0x4_32);
        }
    }
    v83 = (struct s_144c9fcb0_32 *)a1->f0x8_64;
    v84 = v83->f0x64_f32;
    *(uint32_u *)((void *)v3 + 860) = (uint32_t)~(int32_t)-(int32_t)(v84 < 0.0f) & as_u32(f32_min_x86(50.0f, v84));
    *(uint64_u *)((void *)v3 + 888) = v83->f0x88_64;
    v85 = *(uint32_u *)((void *)v3 + 956) & 0xffe7ffff;
    *(uint32_u *)((void *)v3 + 956) = v85;
    __unknown("unlifted vcvtps2ph",   1.0f,   0x3f800000,   &v86);
    *(uint64_u *)((void *)v3 + 3144) = v86;
    v87 = (struct s_144c9fcb0_32 *)a1->f0x8_64;
    if (v87->f0x90_8 == 1) {
        *(uint32_u *)((void *)v3 + 956) = ((uint32_t)v87->f0x91_8 << 19) + (uint64_t)v85 + 0x80000;
    }
    v3 = (struct s_144c9fcb0_33 *)sub_140b6c9d0(v3);
    return (uint64_t)v3;
}

uint64_t sub_144ca04d0(struct s_144ca04d0_0 *a1, uint64_t a2)
{
    struct s_144ca04d0_32 *v1;
    struct s_144ca04d0_33 *v2, *v8, *v76, *v80, *v87, *v91;
    struct s_144ca04d0_34 *v3;
    bool v4;
    uint32_t v5, v6, v72, v75, v78, v79, v81, v89, v93;
    uint8_t v7, v73;
    uint128_t v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26,
        v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44, v45,
        v46, v47, v48, v49, v50, v51, v52, v53, v54, v55, v56, v57, v58, v59, v60, v61, v62, v63, v64,
        v65, v66, v67, v69, v86, v90;
    uint64_t v68, v71, v77, v92;
    float v70, v82, v83, v84, v85, v88;
    struct s_144ca04d0_35 *v74;
    uint8_t local_1f9;
    uint8_t local_1f8[64];
    uint8_t local_1b8[64];
    uint128_t local_178;
    uint128_t local_168;
    uint128_t local_158;
    uint128_t local_148;
    uint8_t local_138[48];
    uint128_t local_108;
    uint128_t local_f8;
    uint8_t local_e0[24];

    v1 = (struct s_144ca04d0_32 *)sub_145228e00((void *)a1 + 80);
    v2 = (struct s_144ca04d0_33 *)a1->f0x8_64;
    if (v2->f0x76_8 == 1) {
        v3 = (struct s_144ca04d0_34 *)sub_1408bd070(v1);
        if ((uint8_t)(uint64_t)v3 != 0) {
            return (uint64_t)v3;
        }
    }
    *(v256_u *)local_1b8 = v256(0, 0, 0, 0);
    *(v256_u *)&local_1b8[32] = v256(0, 0, 0, 0);
    *(uint32_u *)local_1b8 = 0x3f800000;
    *(uint32_u *)&local_1b8[20] = 0x3f800000;
    *(uint32_u *)&local_1b8[40] = 0x3f800000;
    v4 = v1 == NULL;
    if (v4) {
        v5 = 0xffffffff;
    } else {
        v5 = (uint32_t)sub_140057c80(local_1b8, v1, v2->f0x6c_32, 1, 0);
        v6 = movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)local_1b8));
        v7 = ~(uint8_t)v6;
        if ((v7 & 7) == 0) {
            return ((uint64_t)v6 & 0xffffffffffffff00) | v7;
        }
        v2 = (struct s_144ca04d0_33 *)a1->f0x8_64;
    }
    v3 = (struct s_144ca04d0_34 *)sub_1418ac660(v2->f0x38_32);
    if (v3 == NULL) {
        return (uint64_t)v3;
    }
    v8 = (struct s_144ca04d0_33 *)a1->f0x8_64;
    local_f8 = *(uint128_t *)((void *)v8 + 64);
    local_108 = *(uint128_t *)((void *)v8 + 80);
    sub_144ca0db0(a1, &local_f8, &local_108);
    v9 = local_108;
    v10 = v_fmul32x4(v9, u128(0x3ea2f9833ea2f983, 0x3ea2f9833ea2f983));
    v11 = (v10 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000);
    v12 = v_ftosi_rtz32x4(v_fadd32x4(v10, v11));
    v13 = v_sitof32x4(v12);
    v14 = v_fmuladd32x4(v13, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v13, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_fmul32x4(v9, u128(0x3f0000003f000000, 0x3f0000003f000000))));
    v15 = v_fmul32x4(v14, v14);
    v16 = v_fmuladd32x4(v15, v_fmuladd32x4(v15, v_fmuladd32x4(v15, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v17 = v_fmuladd32x4(v_fmul32x4(v15, v14), v_fmuladd32x4(v15, v_fmuladd32x4(v15, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v14);
    v18 = v12 & u128(0x100000001, 0x100000001);
    v19 = v_select32x4(v_eq32x4(v18, 0), v17, v16);
    v20 = v_select32x4(v_sub32x4(0, v18), v17, v16);
    v21 = local_f8;
    v22 = v_select32x4(v_eq32x4(v_sub32x4(v12, v_eq32x4(v11, v11)) & u128(0x200000002, 0x200000002), 0), v20, v20 ^ u128(0x8000000080000000, 0x8000000080000000));
    v23 = v_select32x4(v_eq32x4(v12 & u128(0x200000002, 0x200000002), 0), v19, v19 ^ u128(0x8000000080000000, 0x8000000080000000));
    v24 = (uint32_t)v22;
    v25 = (uint32_t)v23;
    v26 = v_shuffle32x4(v23, v22, 2, 2, 6, 6);
    v27 = v_shuffle32x4(v22, v23, 2, 2, 6, 6);
    v28 = v_fadd32x4(v_fmul32x4(v_fmul32x4(v_shuffle32x4(v23, v22, 1, 1, 5, 5), v_shuffle32x4(v24, v24, 0, 0, 0, 0)), v_shuffle32x4(v26, v26, 0, 2, 5, 7)) ^ 0x80000000, v_fmul32x4(v_fmul32x4(v_shuffle32x4(v25, v25, 0, 0, 0, 0), v_shuffle32x4(v22, v23, 1, 1, 5, 5)), v_shuffle32x4(v27, v27, 0, 2, 5, 7)) ^ u128(0x80000000, 0x0));
    v29 = v_fadd32x4(v28, v28);
    v30 = v_shuffle32x4(v28, v28, 1, 2, 4, 7);
    v31 = v_shuffle32x4(v28, v28, 3, 3, 7, 7);
    v32 = v_shuffle32x4(v28, v28, 2, 0, 5, 7);
    v33 = v_shuffle32x4(v29, v29, 1, 2, 4, 7);
    v34 = v_shuffle32x4(v29, v29, 2, 0, 5, 7);
    v35 = v_fmuladd32x4(v_fneg32x4(v31), v34, v_fmul32x4(v30, v29));
    v36 = v_fmuladd32x4(v32, v29, v_fmul32x4(v33, v31));
    v37 = v_fmuladd32x4(v_fneg32x4(v34), v32, v_fneg32x4(v_fmuladd32x4(v30, v33, u128(0xbf800000bf800000, 0xbf800000bf800000))));
    if (v4) {
        if (a2 == 0 || *(uint8_t *)(a1->f0x8_64 + 96) != 1) {
            *(uint128_t *)local_1f8 = v_shuffle32x4(v35, v_shuffle32x4(v37, v36, 0, 5, 2, 3), 4, 5, 2, 3);
            *(uint128_t *)&local_1f8[16] = v_shuffle32x4(v36, v_shuffle32x4(v35, v37, 0, 5, 2, 3), 4, 5, 2, 3);
            *(uint128_t *)&local_1f8[32] = v_shuffle32x4(v37, v_shuffle32x4(v36, v35, 0, 5, 2, 3), 4, 5, 2, 3);
            *(uint128_t *)&local_1f8[48] = v21;
            v38 = v21;
        } else {
            sub_1450fcbe0(a2, local_138);
            v39 = *(uint128_t *)local_138;
            v40 = *(uint32_u *)&local_138[12];
            v41 = v_shuffle32x4(v40, v40, 0, 0, 0, 0);
            v42 = *(uint128_t *)&local_138[32];
            v43 = *(uint128_t *)&local_138[16];
            v44 = v_fadd32x4(v39, v39);
            v45 = v_shuffle32x4(v39, v39, 1, 2, 4, 7);
            v46 = v_shuffle32x4(v39, v39, 2, 0, 5, 7);
            v47 = v_shuffle32x4(v44, v44, 1, 2, 4, 7);
            v48 = v_shuffle32x4(v44, v44, 2, 0, 5, 7);
            v49 = v_fmuladd32x4(v46, v44, v_fmul32x4(v47, v41));
            v50 = v_fmuladd32x4(v_fneg32x4(v41), v48, v_fmul32x4(v45, v44));
            v51 = v_fmuladd32x4(v_fneg32x4(v48), v46, v_fneg32x4(v_fmuladd32x4(v45, v47, u128(0xbf800000bf800000, 0xbf800000bf800000))));
            v52 = v_fmul32x4(v_shuffle32x4(v51, v_shuffle32x4(v49, v50, 0, 5, 2, 3), 4, 5, 2, 3), v42);
            v53 = v_fmul32x4(v_shuffle32x4(v50, v_shuffle32x4(v51, v49, 0, 5, 2, 3), 4, 5, 2, 3), v42);
            v54 = v_fmul32x4(v_shuffle32x4(v49, v_shuffle32x4(v50, v51, 0, 5, 2, 3), 4, 5, 2, 3), v42);
            v55 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v52, v43, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            v56 = (uint32_t)v37;
            v57 = (uint32_t)v35;
            v58 = (uint32_t)v36;
            v59 = (uint32_t)v21;
            *(uint128_t *)local_1f8 = v_fmuladd32x4(v52, v_shuffle32x4(v35, v35, 2, 2, 6, 6), v_fmuladd32x4(v54, v_shuffle32x4(v36, v36, 1, 1, 5, 5), v_fmul32x4(v53, v_shuffle32x4(v56, v56, 0, 0, 0, 0))));
            *(uint128_t *)&local_1f8[16] = v_fmuladd32x4(v52, v_shuffle32x4(v36, v36, 2, 2, 6, 6), v_fmuladd32x4(v54, v_shuffle32x4(v37, v37, 1, 1, 5, 5), v_fmul32x4(v53, v_shuffle32x4(v57, v57, 0, 0, 0, 0))));
            *(uint128_t *)&local_1f8[32] = v_fmuladd32x4(v52, v_shuffle32x4(v37, v37, 2, 2, 6, 6), v_fmuladd32x4(v54, v_shuffle32x4(v35, v35, 1, 1, 5, 5), v_fmul32x4(v53, v_shuffle32x4(v58, v58, 0, 0, 0, 0))));
            v38 = v_fmuladd32x4(v52, v_shuffle32x4(v21, v21, 2, 2, 6, 6), v_fmuladd32x4(v54, v_shuffle32x4(v21, v21, 1, 1, 5, 5), v_fmuladd32x4(v53, v_shuffle32x4(v59, v59, 0, 0, 0, 0), v_fmuladd32x4(v_shuffle64x2(v55, v55, 1, 3), 0x4200000042000000, v43))));
            *(uint128_t *)&local_1f8[48] = v38;
        }
    } else {
        v60 = *(uint128_t *)local_1b8;
        v61 = *(uint128_t *)&local_1b8[16];
        v62 = (uint32_t)v37;
        v63 = *(uint128_t *)&local_1b8[32];
        v64 = (uint32_t)v35;
        v65 = (uint32_t)v36;
        v66 = (uint32_t)v21;
        v67 = v_fmuladd32x4(v60, v_shuffle32x4(v66, v66, 0, 0, 0, 0), *(uint128_u *)&local_1b8[48]);
        *(uint128_t *)local_1f8 = v_fmuladd32x4(v63, v_shuffle32x4(v35, v35, 2, 2, 6, 6), v_fmuladd32x4(v61, v_shuffle32x4(v36, v36, 1, 1, 5, 5), v_fmul32x4(v60, v_shuffle32x4(v62, v62, 0, 0, 0, 0))));
        *(uint128_t *)&local_1f8[16] = v_fmuladd32x4(v63, v_shuffle32x4(v36, v36, 2, 2, 6, 6), v_fmuladd32x4(v61, v_shuffle32x4(v37, v37, 1, 1, 5, 5), v_fmul32x4(v60, v_shuffle32x4(v64, v64, 0, 0, 0, 0))));
        *(uint128_t *)&local_1f8[32] = v_fmuladd32x4(v63, v_shuffle32x4(v37, v37, 2, 2, 6, 6), v_fmuladd32x4(v61, v_shuffle32x4(v35, v35, 1, 1, 5, 5), v_fmul32x4(v60, v_shuffle32x4(v65, v65, 0, 0, 0, 0))));
        v38 = v_fmuladd32x4(v63, v_shuffle32x4(v21, v21, 2, 2, 6, 6), v_fmuladd32x4(v61, v_shuffle32x4(v21, v21, 1, 1, 5, 5), v67));
        *(uint128_t *)&local_1f8[48] = v38;
    }
    local_148 = v38;
    v68 = ((uint64_t (*)(FD_ANYARGS))sub_144e75ec0)(&local_148, 0,   &v69);
    v70 = v3->f0xa8_f32;
    if (!(v70 * v70 >= as_f32((uint32_t)v69))) {
        if (v70 != 0.0f && v3->f0x8c_8 != 0) {
            return v68;
        }
    }
    v71 = (int32_t)a1->f0xa0_32;
    if (v4) {
        v72 = 0x1ffff;
    } else {
        v73 = v1->f0x30_8;
        v74 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v73 << 3));
        v75 = (uint32_t)(((uint64_t)v1 - v74->f0x0_64) / v74->f0x8_32) & 0x1ffff;
        v72 = (((uint32_t)v73 & 0x1f) << 17) | v75 | ((*(uint32_u *)(v74->f0x28_64 + ((uint64_t)v75 << 2)) << 5) & 0xffc00000);
    }
    v76 = (struct s_144ca04d0_33 *)a1->f0x8_64;
    v77 = v76->f0x38_32;
    v78 = v76->f0x94_32;
    *(uint32_u *)local_e0 = v72;
    *(uint32_u *)&local_e0[4] = 0;
    *(ptr_u *)&local_e0[8] = a1;
    *(uint64_u *)&local_e0[16] = v71;
    v3 = (struct s_144ca04d0_34 *)sub_140058310(local_e0, v77, &local_1f9, 0, 0, v78);
    if (v3 == NULL) {
        return (uint64_t)v3;
    }
    *(uint8_t *)((void *)v3 + 1066) = 1;
    a1->f0xa4_32 = (uint32_t)sub_144e98420(v3);
    if (v4) {
        sub_144e911f0(v3, local_138, local_1f8);
        if (local_1f9 == 1) {
            *(uint8_t *)((void *)v3 + 1024) = 2;
        }
    } else if (*(uint8_t *)(a1->f0x8_64 + 117) != 1) {
        sub_144e911f0(v3, local_138, local_1f8);
        v79 = v1->f0xa0_32;
        sub_1452303e0(v3, v79);
        *(uint8_t *)((void *)v3 + 1024) = 1;
        *(uint32_u *)((void *)v3 + 1060) = v79;
    } else {
        sub_144e90590(v3, v1, v5, 0, 0);
        local_168 = v21;
        sub_140d507d0(v3, &local_168);
        local_158 = v28;
        sub_141733c80(v3, &local_158);
    }
    v80 = (struct s_144ca04d0_33 *)a1->f0x8_64;
    v81 = v80->f0x70_32;
    if (v81 != 0) {
        local_178 = v_fmul32x4(v_sitof32x4(pshufb((uint128_t)v81, u128(0x8080800080808002, 0x8080800180808000))), u128(0x3b8080813b808081, 0x3b8080813b808081));
        sub_144e90470(v3, &local_178);
        sub_144e90380(v3, (float)(int32_t)(uint32_t)*(uint8_t *)(a1->f0x8_64 + 115) * 0.003921569f);
        v80 = (struct s_144ca04d0_33 *)a1->f0x8_64;
    }
    v82 = v80->f0x78_f32;
    v83 = v80->f0x7c_f32;
    if (v82 != v83) {
        sub_144e90390(v3, 0x6ce0a51a, sub_144e8f130(*(uint32_u *)&g_14ab46358, v82, v83));
        v80 = (struct s_144ca04d0_33 *)a1->f0x8_64;
    }
    v84 = v80->f0x80_f32;
    v85 = v80->f0x84_f32;
    if (v84 != v85) {
        ((uint32_t (*)(FD_ANYARGS))sub_1450cd320)(  &v86);
        v87 = (struct s_144ca04d0_33 *)a1->f0x8_64;
        sub_144e90390(v3, 0xa53f2e56, sub_144e8f130(v86, v87->f0x80_32, v87->f0x84_32));
        v80 = (struct s_144ca04d0_33 *)a1->f0x8_64;
    }
    v88 = v80->f0x64_f32;
    *(uint32_u *)((void *)v3 + 860) = (uint32_t)~(int32_t)-(int32_t)(v88 < 0.0f) & as_u32(f32_min_x86(50.0f, v88));
    *(uint64_u *)((void *)v3 + 888) = v80->f0x88_64;
    v89 = *(uint32_u *)((void *)v3 + 956) & 0xffe7ffff;
    *(uint32_u *)((void *)v3 + 956) = v89;
    __unknown("unlifted vcvtps2ph",   1.0f,   0x3f800000,   &v90);
    *(uint64_u *)((void *)v3 + 3144) = v90;
    v91 = (struct s_144ca04d0_33 *)a1->f0x8_64;
    if (v91->f0x90_8 != 1) {
        v92 = v89;
    } else {
        v93 = ((uint32_t)v91->f0x91_8 << 19) + (uint64_t)v89 + 0x80000;
        *(uint32_u *)((void *)v3 + 956) = v93;
        v92 = v93;
    }
    if (local_1f9 != 1) {
        return v92;
    }
    v3 = (struct s_144ca04d0_34 *)sub_140b6c9d0(v3);
    return (uint64_t)v3;
}

void sub_144ca0db0(struct s_144ca0db0_0 *a1, void *a2, void *a3)
{
    struct s_144ca0db0_32 *v1;
    uint64_t v2;
    struct s_144ca0db0_33 *v3;
    uint128_t v4, v6, v7, v8;
    struct s_144ca0db0_34 *v5;
    uint8_t local_68[16];
    uint32_t local_54;
    uint32_t local_50;
    uint32_t local_4c;

    *(uint128_t *)local_68 = 0;
    v1 = (struct s_144ca0db0_32 *)a1->f0x38_64;
    if (v1 != NULL) {
        if (v1->f0x1c_32 != 0) {
            v2 = 0;
            do {
                v3 = *(ptr_u *)(v1->f0x20_64 + (v2 << 3));
                if ((uint32_t)VCALL(v3, 6)(v3)   == 107) {
                    v4 = a1->f0x40_32;
                    v5 = (struct s_144ca0db0_34 *)v3->f0x8_64;
                    sub_145467f40(v5->f0x16c_32, v5->f0x170_64, v4, local_68);
                    sub_145467f40(v5->f0x184_32, v5->f0x188_64, v4, &local_68[4]);
                    sub_145467f40(v5->f0x19c_32, v5->f0x1a0_64, v4, &local_68[8]);
                    local_4c = 0;
                    local_50 = 0;
                    local_54 = 0;
                    sub_145467f40(v5->f0x1bc_32, v5->f0x1c0_64, v4, &local_4c);
                    sub_145467f40(v5->f0x1d4_32, v5->f0x1d8_64, v4, &local_50);
                    sub_145467f40(v5->f0x1ec_32, v5->f0x1f0_64, v4, &local_54);
                    v6 = v_shuffle32x4(v_shuffle32x4((uint128_t)local_4c, (uint128_t)local_50, 0, 4, 2, 3), (uint128_t)local_54, 0, 1, 4, 3);
                    v7 = *(uint128_t *)local_68;
                    v8 = v_fmul32x4(v_shuffle32x4(v6, v6, 0, 1, 6, 4), u128(0x3c8efa353c8efa35, 0x3c8efa353c8efa35));
                    goto L_b6;
                }
                v1 = (struct s_144ca0db0_32 *)a1->f0x38_64;
                v2 = v2 + 1;
            } while (v2 < v1->f0x1c_32);
        }
    }
    v7 = 0;
    v8 = 0;
L_b6:
    *(uint128_t *)a2 = v_fadd32x4(v7, *(uint128_u *)a2);
    *(uint128_t *)a3 = v_fadd32x4(v8, *(uint128_u *)a3);
    return;
}

void sub_144ca0f30(struct s_144ca0f30_0 *a1)
{
    uint64_t v1, v2, v3, v4;
    uint64_t local_168;
    uint64_t local_160;
    uint8_t local_158[16];
    uint8_t local_148[128];
    uint8_t local_c8[16];
    uint8_t local_b8[128];

    if (*(uint8_t *)(a1->f0x8_64 + 116) != 0) {
        sub_1453588a0(a1->f0x48_64, &local_168);
        sub_144ca04d0(a1, local_168); return;
    }
    *(ptr_u *)&local_158[8] = local_148;
    *(ptr_u *)&local_c8[8] = local_b8;
    *(uint64_u *)local_158 = 32;
    *(uint64_u *)local_c8 = 32;
    sub_144c9fb00(a1, local_158, local_c8);
    v1 = *(uint32_u *)&local_c8[4] == 0 ? 0 : (uint64_t)local_c8;
    v2 = *(uint32_u *)&local_158[4] == 0 ? 0 : (uint64_t)local_158;
    sub_1453588a0(a1->f0x48_64, &local_160);
    sub_144c9fcb0(a1, local_160, v2, v1);
    *(uint32_u *)&local_c8[4] = 0;
    v3 = *(uint64_u *)&local_c8[8];
    if (((v3 == 0) | ((uint64_t)local_b8 == v3)) == 0) {
        sub_144d9c130(v3);
    }
    *(uint32_u *)&local_158[4] = 0;
    v4 = *(uint64_u *)&local_158[8];
    if (((v4 == 0) | ((uint64_t)local_148 == v4)) == 0) {
        sub_144d9c130(v4);
    }
    return;
}
