#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1429800f0.h"
#include "unsorted/140058310.h"
#include "unsorted/140127200.h"
#include "unsorted/1409cad90.h"
#include "unsorted/140a6e8b0.h"
#include "unsorted/144ad8d90.h"
#include "unsorted/144e3af40.h"

void class_146306870::vf11(void *a2, struct s_1429800f0_2 *a3)
{
    if (this->f0x48_32 == 0) {
        sub_142980120(this, a3, ((struct s_140a6eb60_34 *)(*(uint64_u *)a2)));
        a3->f0x8b_8 = a3->f0x8b_8 | 0x20;
    }
    return;
}

void sub_142980120(struct class_146306870 *a1, struct s_142980120_1 *a2, struct s_142980120_2 *a3)
{
    uint16_t v1;
    uint32_t v2, v6, v7, v8, v9, v11, v12, v13, v14, v15, v16, v17, v48, v49, v50, v51, v52, v53, v54,
        v55, v56, v57, v58, v59, v60, v61, v62, v64, v66, v67, v68, v71, v73, v74, v75;
    uint64_t v3, v70, v80;
    uint128_t v4, v5, v18, v19, v20, v21, v22, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33,
        v34, v35, v36, v37, v38, v39, v41, v42, v43, v44, v45, v46, v47, v63, v69, v78, v82;
    float v10, v72, v76, v77, v79;
    uint8_t v40;
    void *v65;
    struct s_142980120_32 *v81;
    uint8_t local_138[128];
    uint8_t local_b8[13];

    v1 = a1->f0x10_16;
    if (v1 == 0) {
        return;
    }
    v2 = a2->f0x8c_32;
    v3 = sub_144adab50(((void *)(a1->f0x18_64)), a1->f0x20_16, v2);
    v4 = a2->f0x3c_32;
    v5 = v_shuffle32x4(v4, v4, 0, 0, 0, 0);
    if (v_fcmp_oeq32x4(v5, v5) == 0) {
        v6 = v2 * 0x19660d;
        v7 = v6 + 0xc8250c22;
        v8 = v2 * 0x17385ca9 + 0x5c4d3fc9;
        v9 = ((v8 >> 16) ^ v8) * 0x19660d + ((v7 >> 16) ^ v7);
        v10 = as_f32(((v9 >> 9) ^ (v9 >> 25)) | 0x3f800000) + -1.0f;
        v11 = v2 * 0xf15c0ba4 + 0x61693efe;
        v12 = (v6 + 0xf60c97e5) * v11 + 0x47555533;
        v13 = (v12 >> 16) ^ v12;
        v14 = v12 * v11 + (uint64_t)v6 + 0xfffffffff60c97e5;
        v15 = (v14 >> 16) ^ v14;
        v16 = v15 * v13 + ((v11 >> 16) ^ v11);
        v17 = v16 * v15 + v13;
        v18 = (uint128_t)as_u32(v10 * 0.31830987f);
        v19 = v_shuffle32x4(v18, v18, 0, 0, 0, 0);
        v20 = (uint128_t)as_u32(v10 * 0.5f);
        v21 = (v19 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000);
        v22 = v_ftosi_rtz32x4(v_fadd32x4(v19, v21));
        v23 = v_sitof32x4(v22);
        v24 = v_fmuladd32x4(v23, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v23, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4(v20, v20, 0, 0, 0, 0)));
        v25 = v_fmul32x4(v24, v24);
        v26 = v_fmuladd32x4(v_fmul32x4(v25, v24), v_fmuladd32x4(v25, v_fmuladd32x4(v25, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v24);
        v27 = v22 & u128(0x100000001, 0x100000001);
        v28 = v_fmuladd32x4(v25, v_fmuladd32x4(v25, v_fmuladd32x4(v25, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v29 = v_select32x4(v_eq32x4(v27, 0), v26, v28);
        v30 = v_select32x4(v_sub32x4(0, v27), v26, v28);
        v31 = v_shuffle32x4(v_fmul32x4(v_select32x4(v_eq32x4(v22 & u128(0x200000002, 0x200000002), 0), v29, v29 ^ u128(0x8000000080000000, 0x8000000080000000)), v_fadd32x4(v_lshr32x4(v_shuffle64x2(v_shuffle32x4((uint128_t)v16, (uint128_t)v17, 0, 4, 1, 5), (uint128_t)(v17 * v16 + v15), 0, 2), 9) | u128(0x3f8000003f800000, 0x3f8000003f800000), u128(0xbf800000bf800000, 0xbf800000bf800000))), v_select32x4(v_eq32x4(v_sub32x4(v22, v_eq32x4(v21, v21)) & u128(0x200000002, 0x200000002), 0), v30, v30 ^ u128(0x8000000080000000, 0x8000000080000000)), 0, 1, 2, 7);
        v32 = v_fmul32x4(v31, v31);
        v33 = v_fadd32x4(v_shuffle32x4(v32, v32, 0, 2, 4, 6), v_shuffle32x4(v32, v32, 1, 3, 5, 7));
        v34 = v_fadd32x4(v_shuffle32x4(v33, v33, 0, 2, 4, 6), v_shuffle32x4(v33, v33, 1, 3, 5, 7));
        v35 = rsqrtps(v34);
        v36 = v_fmul32x4(v31, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v35, v35), v34), u128(0x3f0000003f000000, 0x3f0000003f000000)), v35, v35));
        v5 = v_shuffle32x4(v36, v36, 3, 3, 7, 7);
    } else {
        v36 = *(uint128_t *)(((char *)((void *)a2)) + 48);
    }
    v37 = v_fadd32x4(v36, v36);
    v38 = v_shuffle32x4(v36, v36, 1, 2, 4, 7);
    v39 = v_shuffle32x4(v36, v36, 2, 0, 5, 7);
    v40 = a1->f0x4c_32;
    v41 = v_shuffle32x4(v37, v37, 1, 2, 4, 7);
    v42 = v_shuffle32x4(v37, v37, 2, 0, 5, 7);
    v43 = v_fmuladd32x4(v39, v37, v_fmul32x4(v41, v5));
    v44 = v_fmuladd32x4(v_fneg32x4(v5), v42, v_fmul32x4(v38, v37));
    __unknown("unlifted vcvtph2ps mem=read",   a2,   &v45);
    v46 = v_fmuladd32x4(v_fneg32x4(v42), v39, v_fneg32x4(v_fmuladd32x4(v38, v41, u128(0xbf800000bf800000, 0xbf800000bf800000))));
    if ((v40 & 4) == 0) {
        v47 = 0;
    } else {
        v48 = v2 * 0x19660d;
        v49 = v48 + 0xf60c97e5;
        v50 = v49 * 0xb959fb58 + (uint64_t)v48 + 0x3c6ef35f;
        v51 = v50 * v49 + 0xb959fb58;
        v52 = (v51 >> 16) ^ v51;
        v53 = v51 * v50 + (uint64_t)v48 + 0xfffffffff60c97e5;
        v54 = (v53 >> 16) ^ v53;
        v55 = v54 * v52 + ((v50 >> 16) ^ v50);
        v56 = v55 * v54 + v52;
        v57 = v49 * 0xc9de0e29 + (uint64_t)v48 + 0x3c6ef35f;
        v58 = v49 * v57 + 0xc9de0e29;
        v59 = (v58 >> 16) ^ v58;
        v60 = v58 * v57 + (uint64_t)v48 + 0xfffffffff60c97e5;
        v61 = (v60 >> 16) ^ v60;
        v62 = v61 * v59 + ((v57 >> 16) ^ v57);
        v63 = v_fmuladd32x4(v_fadd32x4(v_lshr32x4(v_shuffle64x2(v_shuffle32x4((uint128_t)v55, (uint128_t)v56, 0, 4, 1, 5), (uint128_t)(v56 * v55 + v54), 0, 2), 9) | u128(0x3f8000003f800000, 0x3f8000003f800000), u128(0xbf800000bf800000, 0xbf800000bf800000)), u128(0x4248000042480000, 0x4248000042480000), u128(0x4248000042480000, 0x4248000042480000));
        v64 = v62 * v61 + v59;
        v47 = v_select32x4(v_fcmp_olt32x4(v_fadd32x4(v_lshr32x4(v_shuffle64x2(v_shuffle32x4((uint128_t)v62, (uint128_t)v64, 0, 4, 1, 5), (uint128_t)(v64 * v62 + v61), 0, 2), 9) | u128(0x3f8000003f800000, 0x3f8000003f800000), u128(0xbf800000bf800000, 0xbf800000bf800000)), u128(0x3f0000003f000000, 0x3f0000003f000000)), v63, v63 ^ u128(0x8000000080000000, 0x8000000080000000));
    }
    v65 = (void *)a1->f0x8_64;
    if (a3 == NULL) {
        v66 = 0xffff;
        v67 = 0xfffc0000;
    } else {
        v68 = a3->f0x3fc_32;
        v66 = (uint16_t)v68;
        v67 = v68 & 0xffff0000;
    }
    v69 = *(uint128_t *)(((char *)((void *)a2)) + 16);
    v70 = *(uint64_u *)(((char *)(v65)) + ((uint64_t)((uint32_t)v3 < v1 ? (uint32_t)v3 : (uint32_t)((uint64_t)v1 - 1)) << 3));
    v71 = a2->f0x58_64;
    if ((a2->f0x8b_8 & 0x20) != 0) {
        v72 = a1->f0x50_f32;
        v73 = v2 * 0x19660d + 0x61387b2c;
        v74 = v2 * 0x17385ca9 + 0x4761c1fd;
        v75 = ((v74 >> 16) ^ v74) * 0x19660d + ((v73 >> 16) ^ v73);
        v76 = f32_fma(a1->f0x54_f32 - v72, as_f32(((v75 >> 9) ^ (v75 >> 25)) | 0x3f800000) + -1.0f, v72);
        v77 = v76 * 1000.0f;
        v78 = (uint128_t)as_u32(v76);
    } else {
        v79 = 1.0f - as_f32((uint32_t)v_shuffle32x4(v69, v69, 3, 3, 7, 7));
        v77 = as_f32((uint32_t)~(int32_t)-(int32_t)(v79 < 0.0f) & as_u32(f32_min_x86(1.0f, v79) * 1000.0f)) / a2->f0x98_f32;
        v78 = 0;
    }
    sub_144e3af40(local_b8);
    *(uint64_u *)local_138 = v70;
    *(uint128_t *)&local_138[16] = v_shuffle32x4(v44, v_shuffle32x4(v46, v43, 0, 5, 2, 3), 4, 5, 2, 3);
    *(uint128_t *)&local_138[32] = v_shuffle32x4(v43, v_shuffle32x4(v44, v46, 0, 5, 2, 3), 4, 5, 2, 3);
    *(uint128_t *)&local_138[48] = v_shuffle32x4(v46, v_shuffle32x4(v43, v44, 0, 5, 2, 3), 4, 5, 2, 3);
    *(uint128_t *)&local_138[64] = v69;
    v80 = *(uint64_u *)&g_14a92da40;
    v81 = ((struct s_140127200_32 *)(*(ptr_u *)&g_146b16378));
    __unknown("unlifted vcvtph2ps",   v71,   &v82);
    *(uint32_u *)&local_138[80] = v82;
    *(uint128_t *)&local_138[96] = v_fmul32x4(v45, v_shuffle32x4(v45, v45, 3, 3, 7, 7));
    *(uint128_t *)&local_138[112] = v47;
    *(uint32_u *)local_b8 = v66 | v67;
    *(uint32_u *)&local_b8[4] = f32_to_i64_trunc(v77);
    *(uint32_u *)&local_b8[8] = a1->f0x58_32;
    *(uint8_t *)&local_b8[12] = (v40 >> 1) & 1;
    ((fn_t)v81->f0x1c0_64)(v80, local_138, v78, v45);
    return;
}
