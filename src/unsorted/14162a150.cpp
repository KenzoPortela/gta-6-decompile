#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14162a150.h"
#include "unsorted/140005030.h"
#include "unsorted/14001cc30.h"
#include "unsorted/14004ca20.h"
#include "unsorted/140064010.h"
#include "unsorted/140066af0.h"
#include "unsorted/1400763f0.h"
#include "unsorted/1400c2400.h"
#include "unsorted/1402b1d20.h"
#include "unsorted/1403b4de0.h"
#include "unsorted/140a87450.h"
#include "unsorted/140c5ed00.h"
#include "unsorted/140fd6f10.h"
#include "unsorted/14207f810.h"
#include "unsorted/144d9f7c0.h"
#include "unsorted/144e58980.h"
#include "unsorted/144ed25d0.h"
#include "unsorted/144ee3000.h"
#include "unsorted/144f136d0.h"
#include "unsorted/144fda6a0.h"
#include "unsorted/1450e6cc0.h"
#include "unsorted/1450efd40.h"

void sub_14162a150(struct s_14162a150_0 *a1, uint8_t a2)
{
    struct s_14162a150_33 *v1;
    struct s_14162a150_34 *v2;
    struct s_14162a150_35 *v3;
    uint8_t v4;
    bool v5;
    float v6, v8, v13;
    struct class_14667b090 *v7;
    v256_t v9;
    void *v10, *v11;
    uint128_t v12, v14;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint8_t local_68[64];

    v1 = ((struct s_140fd7040_32 *)(*(ptr_u *)(((char *)(((struct class_1462f7170 *)((struct class_1462f7170 *)(a1->f0x8_64 & 0xfffffffffffffff0)))->vf31())) + 8)));
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_14162a150_34 *)v1->f0x20_64;
    if (v2 == NULL) {
        return;
    }
    v3 = (struct s_14162a150_35 *)a1->f0x928_64;
    v4 = v3->f0xc_8;
    v5 = v3 == NULL;
    if (v5 || (uint8_t)((((uint64_t)v1 & 0xffffffffffffff00) | v4) - 3) < 254) {
        if (!v5) {
            if (v4 == 4) {
                v6 = v3->f0x94_f32;
                v7 = ((struct class_14667b090 *)(*(ptr_u *)v2->f0x70_64));
                v8 = v6 + v6;
                local_b8 = v_shuffle32x4(v_shuffle32x4((uint128_t)as_u32(v8), (uint128_t)as_u32(v8 + v3->f0x98_f32), 0, 4, 2, 3), (uint128_t)as_u32(v8), 0, 1, 4, 4);
                sub_144fda6a0(v7, &local_b8);
                VCALL(v3, 2)(v3, local_68);
                v9 = *(v256_u *)local_68;
                v10 = (void *)v2->f0x78_64;
                *(v256_u *)(((char *)(v10)) + 32) = *(v256_u *)&local_68[32];
                *(v256_u *)v10 = v9;
                v2->f0x9c_8 = v2->f0x9c_8 | 4;
                if (v3->f0x14_8 == 1) {
                    (void)((uint8_t)sub_144ed25d0(*(uint32_u *)((a1->f0x8_64 & 0xfffffffffffffff0) + 156)) != 0);
                    local_a8 = 0;
                    v11 = (void *)v3->f0x0_64;
                    VTCALL(v11, 17)(v3, v2, 1, v11, &local_a8);
                }
            }
        }
    } else {
        a1->f0xa60_32 = v3->f0x70_32;
        if (a2 != 0) {
            if ((a1->f0x220_32 >> 17) & 1) {
                v12 = (uint128_t)v3->f0x28_32 ^ u128(0x8000000080000000, 0x8000000080000000);
            } else {
                v12 = v3->f0xbc_32;
            }
            v13 = as_f32((uint32_t)v12) + v3->f0xb0_f32;
            *(uint64_u *)local_68 = 0x3f80000000000001;
            *(uint128_t *)&local_68[16] = 0;
            local_88 = 0;
            v14 = insert128(v12, as_u32(v13 * 0.5f), 0, 32);
            local_78 = u128(0x3f8000003f800000, 0x3f8000003f800000);
            local_98 = v_shuffle32x4(v14, v14, -1, -1, 4, -1);
            sub_14162a390(a1, v3, v2, &local_98, ((uint64_t)(&local_88)), ((uint64_t)(&local_78)), 0, ((uint64_t)(local_68)), 0);
            sub_1402b3bd0(((struct s_14002cd70_0 *)(a1->f0x860_64)), 0);
        }
    }
    *(v256_u *)(((char *)((void *)a1)) + 2672) = v256(0, 0, 0, 0);
    *(uint64_u *)(((char *)((void *)a1)) + 2704) = 0x3f8000003f800000;
    *(uint64_u *)(((char *)((void *)a1)) + 2712) = 0x3f8000003f800000;
    a1->f0xaf0_32 = 0xbf800000;
    return;
}

void sub_14162a390(struct s_14162a390_0 *a1, struct s_14162a390_1 *a2, struct s_14162a390_2 *a3, void *a4, uint64_t a5, uint64_t a6, uint32_t a7, uint64_t a8, uint8_t a9)
{
    float v1, v4, v6, v8, v20, v137, v139;
    struct s_14162a390_32 *v2;
    void *v3, *v14, *v95, *v108, *v110, *v115;
    uint128_t v5, v9, v10, v13, v15, v16, v17, v18, v21, v22, v23, v24, v25, v26, v27, v28, v29, v30,
        v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44, v45, v46, v47, v48, v49,
        v50, v51, v52, v53, v54, v55, v56, v57, v58, v59, v60, v61, v62, v63, v64, v65, v66, v67, v68,
        v69, v70, v71, v72, v73, v74, v75, v76, v77, v78, v79, v80, v81, v82, v83, v84, v85, v86, v87,
        v88, v89, v90, v91, v92, v93, v94, v96, v97, v98, v99, v100, v101, v102, v103, v104, v105, v106,
        v109, v111, v117, v122, v123, v124, v125, v126, v127, v128, v129, v130, v131, v132, v133, v134,
        v135, v136, v138;
    struct class_14667b090 *v7, *v107;
    uint8_t v11, v118;
    struct s_14162a390_33 *v12;
    struct s_14162a390_34 *v19;
    uint64_t v112, v114, v121, v141;
    uint32_t v113, v119;
    struct s_14162a390_35 *v116;
    struct s_14162a390_36 *v120;
    v256_t v140;
    uint8_t local_268[160];
    uint8_t local_1c8[64];
    uint128_t local_188;
    uint128_t local_178;
    uint8_t local_168[16];
    uint8_t local_158[16];
    uint8_t local_148[16];
    uint128_t local_138;
    uint8_t local_128[64];

    v1 = a2->f0xb0_f32;
    v2 = (struct s_14162a390_32 *)a6;
    v3 = (void *)a3->f0x70_64;
    if ((a1->f0x222_8 & 2) == 0) {
        v4 = a2->f0xbc_f32;
    } else {
        v4 = as_f32(a2->f0x28_32 ^ 0x80000000);
    }
    v5 = *(uint128_t *)v2;
    v6 = a2->f0x70_f32;
    v7 = ((struct class_14667b090 *)(*(ptr_u *)v3));
    v8 = f32_max_x86(as_f32((uint32_t)v5), v2->f0x4_f32) * v6;
    if (!(v8 - a1->f0xa48_f32 > 0.1f)) {
        v9 = v5;
    } else {
        a1->f0x22d_8 = a1->f0x22d_8 | 1;
        v9 = *(uint128_t *)v2;
    }
    v10 = (uint128_t)as_u32(v6 + v6);
    v11 = v7->f0x10_8;
    v12 = (struct s_14162a390_33 *)a5;
    *(uint128_t *)&local_268[16] = (uint128_t)as_u32(v6);
    v13 = v_fmul32x4(v_shuffle32x4(v9, v9, 0, 2, 5, 7), v_shuffle32x4(v_shuffle32x4(v10, (uint128_t)as_u32(v1 - v4), 0, 4, 2, 3), v10, 0, 1, 4, 4));
    if (v11 == 3) {
        local_178 = v13;
        sub_144fda6a0(v7, &local_178);
        v14 = ((char *)((void *)v7)) + 32;
        v15 = *(uint128_t *)v14;
        v16 = v_fsub32x4(v15, *(uint128_u *)(((char *)((void *)v7)) + 48));
        v17 = (uint128_t)as_u32(*(float_u *)&g_1492de9d8 * 0.5f * f32_min_x86(f32_min_x86(as_f32((uint32_t)v16), as_f32((uint32_t)v_shuffle32x4(v16, v16, 1, 1, 3, 3))), as_f32((uint32_t)v_shuffle32x4(v16, v16, 2, 2, 6, 6))));
        v18 = v_shuffle32x4(v17, v17, 0, 0, 0, 0);
        if (v_fcmp_ole32x4(0, v18) == 0) {
            v7->f0x2c_32 = 0x3d23d70a;
        } else {
            *(uint128_t *)v14 = v_shuffle32x4(v15, v18, 0, 1, 2, 7);
        }
    }
    *(uint128_t *)&local_268[144] = insert128(v5, as_u32(v8), 0, 32);
    *(uint128_t *)&local_268[48] = v13;
    v19 = (struct s_14162a390_34 *)a8;
    *(uint64_u *)&local_268[96] = 0x100000001;
    *(uint64_u *)&local_268[104] = 0x100000001;
    *(uint64_u *)&local_268[32] = 0x3f8000003f800000;
    *(uint64_u *)&local_268[40] = 0x3f8000003f800000;
    *(uint64_u *)&local_268[128] = 0xb33bbd2eb33bbd2e;
    *(uint64_u *)&local_268[136] = 0xb33bbd2eb33bbd2e;
    v20 = v12->f0x0_f32 * 0.63661975f;
    *(uint64_u *)&local_268[112] = 0x3f0000003f000000;
    *(uint64_u *)&local_268[120] = 0x3f0000003f000000;
    v21 = v_shuffle32x4((uint128_t)as_u32(v20), (uint128_t)as_u32(v20), 0, 0, 0, 0);
    v22 = v_ftosi_rtz32x4(v_fadd32x4(v21, (v21 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000)));
    v23 = v12->f0x0_32;
    v24 = v_sitof32x4(v22);
    v25 = v_fmuladd32x4(u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v24, v_fmuladd32x4(v24, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4(v23, v23, 0, 0, 0, 0)));
    v26 = v_fmul32x4(v25, v25);
    v27 = v_fmuladd32x4(v_fmul32x4(v26, v25), v_fmuladd32x4(v26, v_fmuladd32x4(v26, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v25);
    v28 = v_fmuladd32x4(v26, v_fmuladd32x4(v26, v_fmuladd32x4(v26, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v29 = v22 & u128(0x100000001, 0x100000001);
    v30 = v_select32x4(v_eq32x4(v29, 0), v27, v28);
    v31 = v_select32x4(v_sub32x4(0, v29), v27, v28);
    v32 = v_select32x4(v_eq32x4(v22 & u128(0x200000002, 0x200000002), 0), v30, v30 ^ u128(0x8000000080000000, 0x8000000080000000));
    *(uint64_u *)&local_268[80] = 0x200000002;
    *(uint64_u *)&local_268[88] = 0x200000002;
    v33 = v_select32x4(v_eq32x4(v_sub32x4(v22, u128(0xffffffffffffffff, 0xffffffffffffffff)) & u128(0x200000002, 0x200000002), 0), v31, v31 ^ u128(0x8000000080000000, 0x8000000080000000));
    v34 = v12->f0x4_32;
    v35 = v_shuffle32x4(v34, v34, 0, 0, 0, 0);
    v36 = (uint128_t)as_u32(as_f32((uint32_t)v35) * 0.63661975f);
    v37 = v_shuffle32x4(v36, v36, 0, 0, 0, 0);
    v38 = v_ftosi_rtz32x4(v_fadd32x4((v37 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000), v37));
    v39 = v_sitof32x4(v38);
    v40 = v_fmuladd32x4(u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v39, v_fmuladd32x4(v39, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v35));
    v41 = v_fmul32x4(v40, v40);
    v42 = v_fmuladd32x4(v_fmul32x4(v41, v40), v_fmuladd32x4(v41, v_fmuladd32x4(v41, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v40);
    v43 = v_fmuladd32x4(v41, v_fmuladd32x4(v41, v_fmuladd32x4(v41, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v44 = v38 & u128(0x100000001, 0x100000001);
    v45 = v_select32x4(v_eq32x4(v44, 0), v42, v43);
    v46 = v_select32x4(v_sub32x4(0, v44), v42, v43);
    *(uint128_t *)&local_268[64] = v_select32x4(v_eq32x4(v38 & u128(0x200000002, 0x200000002), 0), v45, v45 ^ u128(0x8000000080000000, 0x8000000080000000));
    v47 = *(uint128_u *)&local_268[128];
    v48 = v_shuffle32x4(v47, v47, 3, 2, 1, 3);
    v49 = *(uint128_t *)&local_268[32];
    v50 = v_fmul32x4(v48, 0);
    v51 = v_select32x4(v_eq32x4(v_sub32x4(v38, u128(0xffffffffffffffff, 0xffffffffffffffff)) & u128(0x200000002, 0x200000002), 0), v46, v46 ^ u128(0x8000000080000000, 0x8000000080000000));
    v52 = v_fmul32x4(0x3f800000, v49);
    v53 = v_fsub32x4(v50, v52);
    v54 = v_fadd32x4(v50, v52);
    v55 = v_fmul32x4(v49, 0x3f80000000000000);
    v56 = v_fmul32x4(v48, u128(0x3f800000, 0x0));
    v57 = v_fmul32x4(v49, u128(0x3f800000, 0x0));
    v58 = v_fmul32x4(v48, 0x3f80000000000000);
    v59 = v_fsub32x4(v56, v55);
    v60 = v_fadd32x4(v55, v56);
    v61 = v_fsub32x4(v58, v57);
    v62 = v_fadd32x4(v57, v58);
    v63 = v_shuffle32x4(v_shuffle32x4(0, v33, 0, 4, 1, 5), v32 ^ u128(0x8000000080000000, 0x8000000080000000), 0, 4, 1, 5);
    v64 = v_shuffle32x4(v_shuffle32x4(0, v32, 0, 4, 1, 5), v33, 0, 4, 1, 5);
    v65 = v_fmuladd32x4(v63, v_shuffle32x4(v54, v54, 1, 1, 5, 5), v_fmuladd32x4(v64, v_shuffle32x4(v53, v53, 2, 2, 6, 6), 0x3f800000));
    v66 = *(uint128_t *)&local_268[64];
    v67 = v_fmuladd32x4(v63, v_shuffle32x4(v60, v60, 1, 1, 5, 5), v_fmul32x4(v64, v_shuffle32x4(v59, v59, 2, 2, 6, 6)));
    v68 = v_fmuladd32x4(0, v63, v_fmul32x4(v64, 0));
    v69 = v_fmuladd32x4(v63, v_shuffle32x4(v62, v62, 1, 1, 5, 5), v_fmul32x4(v64, v_shuffle32x4(v61, v61, 2, 2, 6, 6)));
    v70 = v_shuffle32x4(v66, v51, 0, -1, 4, -1);
    v71 = v_shuffle32x4(v51, v66 ^ u128(0x8000000080000000, 0x8000000080000000), 0, -1, 4, -1);
    v72 = (uint32_t)v65;
    v73 = (uint32_t)v67;
    v74 = (uint32_t)v69;
    v75 = v_fmuladd32x4(v70, v_shuffle32x4(v65, v65, 2, 2, 6, 6), v_fmuladd32x4(0x3f80000000000000, v_shuffle32x4(v65, v65, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v72, v72, 0, 0, 0, 0), v71)));
    v76 = (uint32_t)v68;
    v77 = v_fmuladd32x4(v70, v_shuffle32x4(v67, v67, 2, 2, 6, 6), v_fmuladd32x4(0x3f80000000000000, v_shuffle32x4(v67, v67, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v73, v73, 0, 0, 0, 0), v71)));
    v78 = v_fmuladd32x4(v70, v_shuffle32x4(v69, v69, 2, 2, 6, 6), v_fmuladd32x4(0x3f80000000000000, v_shuffle32x4(v69, v69, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v74, v74, 0, 0, 0, 0), v71)));
    v79 = v_fmuladd32x4(v70, v_shuffle32x4(v68, v68, 2, 2, 6, 6), v_fmuladd32x4(0x3f80000000000000, v_shuffle32x4(v68, v68, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v76, v76, 0, 0, 0, 0), v71)));
    v80 = v12->f0x8_32;
    v81 = v_shuffle32x4(v80, v80, 0, 0, 0, 0);
    v82 = (uint32_t)v79;
    v83 = (uint128_t)as_u32(as_f32((uint32_t)v81) * 0.63661975f);
    v84 = v_shuffle32x4(v83, v83, 0, 0, 0, 0);
    v85 = v_ftosi_rtz32x4(v_fadd32x4(v84, (v84 & u128(0x8000000080000000, 0x8000000080000000)) | *(uint128_u *)&local_268[112]));
    v86 = v_sitof32x4(v85);
    v87 = v_fmuladd32x4(v86, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v86, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v81));
    v88 = v_fmul32x4(v87, v87);
    v89 = v_fmuladd32x4(v88, v_fmuladd32x4(v88, v_fmuladd32x4(v88, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v90 = v_fmuladd32x4(v_fmul32x4(v88, v87), v_fmuladd32x4(v88, v_fmuladd32x4(v88, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v87);
    v91 = v85 & *(uint128_u *)&local_268[96];
    v92 = v_select32x4(v_eq32x4(v91, 0), v90, v89);
    v93 = v_select32x4(v_sub32x4(0, v91), v90, v89);
    v94 = *(uint128_t *)&local_268[80];
    v95 = (void *)a3->f0x78_64;
    v96 = v_select32x4(v_eq32x4(v94 & v85, 0), v92, v92 ^ u128(0x8000000080000000, 0x8000000080000000));
    v97 = v_select32x4(v_eq32x4(v94 & v_sub32x4(v85, u128(0xffffffffffffffff, 0xffffffffffffffff)), 0), v93, v93 ^ u128(0x8000000080000000, 0x8000000080000000));
    v98 = v_shuffle32x4(v_shuffle32x4(0, v97, 4, 1, 2, 3), v96, 0, 4, 1, 5);
    v99 = v_shuffle32x4(v_shuffle32x4(0, v96 ^ u128(0x8000000080000000, 0x8000000080000000), 4, 1, 2, 3), v97, 0, 4, 1, 5);
    v100 = (uint32_t)v75;
    v101 = (uint32_t)v77;
    v102 = (uint32_t)v78;
    v103 = v_fmuladd32x4(u128(0x3f8000003f800000, 0x0), v_shuffle32x4(v75, v75, 2, 2, 6, 6), v_fmuladd32x4(v99, v_shuffle32x4(v75, v75, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v100, v100, 0, 0, 0, 0), v98)));
    v104 = v_fmuladd32x4(u128(0x3f8000003f800000, 0x0), v_shuffle32x4(v77, v77, 2, 2, 6, 6), v_fmuladd32x4(v99, v_shuffle32x4(v77, v77, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v101, v101, 0, 0, 0, 0), v98)));
    v105 = v_fmuladd32x4(u128(0x3f8000003f800000, 0x0), v_shuffle32x4(v78, v78, 2, 2, 6, 6), v_fmuladd32x4(v99, v_shuffle32x4(v78, v78, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v102, v102, 0, 0, 0, 0), v98)));
    v106 = v_fmuladd32x4(u128(0x3f8000003f800000, 0x0), v_shuffle32x4(v79, v79, 2, 2, 6, 6), v_fmuladd32x4(v99, v_shuffle32x4(v79, v79, 1, 1, 5, 5), v_fmuladd32x4(v98, v_shuffle32x4(v82, v82, 0, 0, 0, 0), *(uint128_u *)a4)));
    *(uint128_t *)v95 = v103;
    *(uint128_t *)(((char *)(v95)) + 16) = v104;
    *(uint128_t *)(((char *)(v95)) + 32) = v105;
    *(uint128_t *)(((char *)(v95)) + 48) = v106;
    a3->f0x9c_8 = a3->f0x9c_8 | 4;
    v107 = ((struct class_14667b090 *)(*(ptr_u *)a3->f0x70_64));
    local_188 = 0;
    sub_144ee47b0(v107, &local_188);
    if (a2->f0x14_8 != 1) {
        v108 = NULL;
    } else {
        v109 = *(uint128_u *)(((char *)((void *)v19)) + 16);
        local_138 = v_shuffle32x4(v109, v109, 0, 2, 1, 3);
        v110 = (void *)a2->f0x0_64;
        VTCALL(v110, 17)(a2, a3, v19->f0x0_32, v110, &local_138);
        sub_14207f810(a2, a3, v19->f0x0_32);
        v108 = *(ptr_u *)(a3->f0x70_64 + ((uint64_t)a2->f0x1c_16 << 3));
        a1->f0x238_32 = (a1->f0x238_32 & 0xf7ffffff) | ((uint32_t)(((uint8_t)movemask32x4(v_fcmp_olt32x4(v_fsub32x4(*(uint128_t *)(((char *)(v108)) + 32), *(uint128_u *)(((char *)(v108)) + 48)), *(uint128_u *)&local_268[48])) & 5) != 0) << 27);
    }
    v111 = *(uint128_t *)&local_268[144];
    if (a2->f0xfd_8 == 1) {
        v112 = a3->f0x78_64 + ((uint32_t)a2->f0x100_16 << 6);
        *(uint128_t *)v112 = v103;
        *(uint128_t *)(v112 + 16) = v104;
        *(uint128_t *)(v112 + 32) = v105;
        *(uint128_t *)(v112 + 48) = v106;
        a3->f0x9c_8 = a3->f0x9c_8 | 4;
    }
    v113 = a7;
    if (a2->f0x12_8 == 1) {
        v114 = a2->f0x18_16;
        v115 = (void *)a3->f0x70_64;
        *(ptr_u *)&local_268[32] = a4;
        v116 = ((struct s_14162a390_35 *)(*(ptr_u *)(((char *)(v115)) + (v114 << 3))));
        VCALL(a2, 3)(a2, local_128, local_148, local_268);
        if ((a1->f0xb7b_8 & 1) != 0) {
            v117 = (uint128_t)as_u32(f32_max_x86(0.0f, *(float_u *)local_268 + -0.1f));
            *(uint128_t *)local_268 = v_shuffle32x4(v117, v117, 0, 0, 0, 0);
        }
        v118 = a9;
        v119 = *(uint32_u *)((a1->f0x8_64 & 0xfffffffffffffff0) + 156);
        v120 = (struct s_14162a390_36 *)sub_144d9f7c0(v119);
        if (v120 != NULL) {
            if ((uint8_t)sub_144f14c70(v120->f0x14_32, 2) != 0) {
                v121 = 0;
                goto L_b22;
            }
        }
        if ((a1->f0x234_8 & 0x40) != 0) {
            v121 = 0;
        } else if ((a1->f0x23a_8 & 0x10) != 0) {
            v121 = 0;
        } else if (sub_144e58980(v119) == 0) {
            v121 = *(uint64_u *)(a1->f0x860_64 + 256) & 0xfffff7ffbffffffb;
        } else {
            v121 = 0;
        }
    L_b22:
        v122 = *(uint128_t *)&local_268[16];
        v12 = (struct s_14162a390_33 *)a5;
        *(uint64_u *)(a3->f0x88_64 + ((uint32_t)a2->f0x18_16 << 4) + 8) = v121;
        if (v118 != 0 || (a1->f0xb79_8 & 0x40) != 0) {
            v2 = (struct s_14162a390_32 *)a6;
            if (v108 == NULL) {
                v122 = v111;
            } else {
                v123 = v_fmul32x4(v_fsub32x4(*(uint128_t *)(((char *)(v108)) + 32), *(uint128_u *)(((char *)(v108)) + 48)), u128(0x3f0000003f000000, 0x3f0000003f000000));
                v122 = insert128(v123, as_u32(f32_min_x86(f32_min_x86(as_f32((uint32_t)v123), as_f32((uint32_t)v_shuffle32x4(v123, v123, 2, 2, 6, 6))), as_f32((uint32_t)v111))), 0, 32);
            }
            v124 = *(uint32_u *)local_268;
            v125 = (uint32_t)v122;
            v126 = v_shuffle32x4(v125, v125, 0, 0, 0, 0);
            v127 = v_shuffle32x4(v124, v124, 0, 0, 0, 0);
            v128 = u128(0x3e8000003e800000, 0x3e8000003e800000);
            v129 = *(uint128_t *)local_268;
        } else {
            v130 = *(uint32_u *)local_268;
            v131 = (uint32_t)v122;
            v126 = v_shuffle32x4(v131, v131, 0, 0, 0, 0);
            v127 = v_shuffle32x4(v130, v130, 0, 0, 0, 0);
            v128 = u128(0x3e8000003e800000, 0x3e8000003e800000);
            v129 = *(uint128_t *)local_268;
            v2 = (struct s_14162a390_32 *)a6;
        }
        v132 = v116->f0x2c_32;
        v133 = v_fmin_x86_32x4(v_shuffle32x4(v132, v132, 0, 0, 0, 0), v_fmul32x4(v_fmin_x86_32x4(v126, v127), v128));
        if (v_fcmp_ole32x4(0, v133) == 0) {
            v116->f0x2c_32 = 0x3d23d70a;
            v134 = *(uint128_t *)(((char *)((void *)v116)) + 32);
        } else {
            v134 = v_shuffle32x4(v133, *(uint128_u *)(((char *)((void *)v116)) + 32), 4, 5, 6, 3);
        }
        v135 = *(uint128_t *)(((char *)((void *)v116)) + 64);
        v136 = v_shuffle32x4(v126, v127, 0, 4, 1, 5);
        v137 = as_f32((uint32_t)v129) + as_f32((uint32_t)v129);
        v138 = v_fsub32x4(v135, v136);
        v139 = as_f32((uint32_t)v122) * as_f32((uint32_t)v122);
        v116->f0x30_64 = v138;
        v116->f0x38_32 = (uint32_t)(v138 >> 64);
        *(uint128_t *)(((char *)((void *)v116)) + 32) = v_shuffle32x4(v_fadd32x4(v135, v136), v134, 0, 1, 2, 7);
        v116->f0x14_32 = rcpss(rsqrtss((uint32_t)v_fmuladd32x4(v129, v129, insert128(v122, as_u32(v139), 0, 32))));
        sub_1450e6ed0(v122, insert128(v129, as_u32(v137), 0, 32), ((char *)((void *)v116)) + 96);
        v116->f0x6c_f32 = v139 * 3.1415927f * v137;
        VCALL(a2, 3)(a2, local_1c8, local_158, local_168);
        if ((a1->f0xb79_8 & 0x40) != 0) {
            *(uint128_t *)&local_1c8[48] = v_shuffle32x4(v106, *(uint128_u *)&local_1c8[48], 0, 1, 6, 7);
        }
        v140 = *(v256_u *)local_1c8;
        a4 = *(ptr_u *)&local_268[32];
        v141 = a3->f0x78_64 + ((uint32_t)a2->f0x18_16 << 6);
        *(v256_u *)(v141 + 32) = *(v256_u *)&local_1c8[32];
        *(v256_u *)v141 = v140;
        a3->f0x9c_8 = a3->f0x9c_8 | 4;
    }
    a1->f0xa48_32 = v111;
    a1->f0xa44_32 = (uint32_t)sub_140c5f5e0(a1, ((struct s_140c5f5e0_1 *)(a2)));
    a1->f0xa4c_32 = v19->f0x4_32;
    *(uint128_t *)(((char *)((void *)a1)) + 2640) = *(uint128_t *)(((char *)((void *)v19)) + 16);
    *(uint128_t *)(((char *)((void *)a1)) + 2208) = *(uint128_t *)v2;
    a1->f0x8b0_32 = v12->f0x0_32;
    a1->f0x8b8_32 = v12->f0x4_32;
    a1->f0x8b4_32 = v12->f0x8_32;
    *(uint128_t *)(((char *)((void *)a1)) + 2192) = *(uint128_t *)a4;
    a1->f0xa64_32 = v113;
    return;
}
