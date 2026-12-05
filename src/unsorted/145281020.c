#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145281020.h"
#include "unsorted/14000aa70.h"
#include "unsorted/14001ae10.h"
#include "unsorted/1400716e0.h"
#include "unsorted/1400c7ff0.h"
#include "unsorted/14016d020.h"
#include "unsorted/1401ce7c0.h"
#include "unsorted/14044bc90.h"
#include "unsorted/14044bcb0.h"
#include "unsorted/14044bcd0.h"
#include "unsorted/14044bcf0.h"
#include "unsorted/14044bd10.h"
#include "unsorted/14044bd30.h"
#include "unsorted/144db6f00.h"
#include "unsorted/144db6f30.h"
#include "unsorted/144df2420.h"
#include "unsorted/144f64ca0.h"
#include "unsorted/144f82240.h"
#include "unsorted/144ff9810.h"
#include "unsorted/145026bd0.h"
#include "unsorted/145281cb0.h"
#include "unsorted/145281cc0.h"
#include "unsorted/14546d4f0.h"

void sub_145281020(struct class_146721410 *a1, struct s_145281020_1 *a2)
{
    uint64_t v1, v3, v5, v29, v30, v31, v33, v34, v110, v111, v116;
    struct s_144f64ca0_0 *v2;
    uint128_t v4, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23,
        v24, v25, v26, v27, v28, v32, v35, v37, v38, v39, v40, v41, v42, v43, v44, v45, v46, v47, v48,
        v49, v50, v51, v52, v53, v54, v56, v57, v58, v59, v60, v61, v62, v63, v64, v65, v66, v67, v68,
        v69, v70, v71, v72, v73, v74, v75, v76, v77, v78, v79, v80, v81, v82, v83, v84, v85, v86, v87,
        v88, v89, v90, v91, v92, v93, v94, v95, v96, v97, v98, v99, v100, v101, v102, v103, v104, v105,
        v106, v107, v108, v109, v112, v113;
    float v36;
    void *v55;
    uint32_t v114, v115;
    uint8_t local_258[44];
    uint32_t local_22c;
    uint32_t local_228;
    uint32_t local_224;
    uint32_t local_220;
    uint32_t local_21c;
    uint128_t local_218;
    uint8_t local_208[64];
    uint8_t local_1c8[144];
    uint8_t local_138[16];
    uint128_t local_128;
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;

    *(v256_u *)local_208 = v256(0, 0, 0, 0);
    *(v256_u *)&local_208[32] = v256(0, 0, 0, 0);
    *(uint32_u *)local_208 = 0x3f800000;
    *(uint32_u *)&local_208[20] = 0x3f800000;
    *(uint32_u *)&local_208[40] = 0x3f800000;
    v1 = class_1462e6510__vf36((struct class_1462e6510 *)a1->f0x410_64);
    v2 = *(ptr_u *)(*(uint64_u *)(v1 + ((uint64_t)*(uint8_t *)(v1 + *(uint8_t *)&g_14abc3ac0 + 192) << 3) + 16) + 32);
    v3 = ((int8_t (*)(FD_ANYARGS))sub_145028490)(a1->f0x330_64,   &v4);
    if ((uint8_t)v3 != 0) {
        if ((uint8_t)sub_145029a10(a1) == 0) {
            ((uint64_t (*)(FD_ANYARGS))sub_144f82240)(v2, 0x2deefadd1330d64c, 0.0, 2,   &v4);
        } else {
            sub_144f82240(v2, 0x2deefadd1330d64c, a1->f0x2bc_32, 2);
            if ((uint8_t)sub_145281cb0(a1->f0x482_8) == 0) {
                sub_144db6f00(a2, local_1c8, a1->f0x452_16);
                v5 = (uint64_t)local_1c8;
            } else {
                sub_145281cc0(a2, a1->f0x45a_16, local_1c8);
                sub_144db6f00(a2, &local_f8, a1->f0x452_16);
                v6 = *(uint128_t *)local_1c8;
                v7 = *(uint128_t *)&local_1c8[16];
                v8 = *(uint128_t *)&local_1c8[32];
                v9 = v_shuffle32x4(v6, v6, 1, 2, 4, 7);
                v10 = v_shuffle32x4(v7, v7, 2, 0, 5, 7);
                v11 = v_shuffle32x4(v6, v6, 2, 0, 5, 7);
                v12 = v_shuffle32x4(v7, v7, 1, 2, 4, 7);
                v13 = v_shuffle32x4(v8, v8, 1, 2, 4, 7);
                v14 = v_shuffle32x4(v8, v8, 2, 0, 5, 7);
                v15 = v_fmuladd32x4(v_fneg32x4(v12), v11, v_fmul32x4(v9, v10));
                v16 = v_fmuladd32x4(v_fneg32x4(v9), v14, v_fmul32x4(v13, v11));
                v17 = v_fmuladd32x4(v_fneg32x4(v13), v10, v_fmul32x4(v12, v14));
                v18 = v_shuffle32x4(v_fmul32x4(v15, v8), 0, 0, 1, 2, 7);
                v19 = v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7));
                v20 = v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7));
                v21 = rcpps(v20);
                v22 = v_shuffle32x4(v16, 0, 0, 4, 1, 5);
                v23 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v21, v20, u128(0xbf800000bf800000, 0xbf800000bf800000)), v21, v_fneg32x4(v21)), v_fsub32x4(*(uint128_t *)&local_1c8[48], local_f8));
                v24 = v_shuffle32x4(v17, v15, 0, 4, 1, 5);
                v25 = (uint32_t)v23;
                local_218 = v_fmuladd32x4(v_shuffle32x4(v_shuffle32x4(v17, v15, 2, 6, 3, 7), v_shuffle32x4(v16, 0, 2, 6, 3, 7), 0, 4, 1, 5), v_shuffle32x4(v23, v23, 2, 2, 6, 6), v_fmuladd32x4(v_shuffle32x4(v24, v22, 2, 6, 3, 7), v_shuffle32x4(v23, v23, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v25, v25, 0, 0, 0, 0), v_shuffle32x4(v24, v22, 0, 4, 1, 5))));
                v5 = (uint64_t)&local_218;
            }
            ((uint64_t (*)(FD_ANYARGS))sub_144ff9810)(v2, 0x2deefadd825fd49b, v5, 2,   &v4);
        }
    }
    if ((uint8_t)sub_14546d4f0(a1) != 0) {
        v26 = v_shuffle32x4(v4, (uint128_t)*(uint32_u *)(a1->f0x310_64 + 592), -1, 4, -1, -1);
        local_108 = v26;
        sub_144e1b7d0(a2, a1->f0x460_16, &local_108);
        *(uint128_t *)local_1c8 = v26;
        sub_144ff9810(v2, 0x2deefaddd231556e, local_1c8, 2);
        v27 = *(uint128_t *)((void *)a1 + 928);
        local_128 = *(uint128_t *)((void *)a1 + 944);
        local_118 = v27;
        sub_14044bd30(&local_118, &local_128, local_138);
        *(v256_u *)&local_1c8[32] = v256(0, 0, 0, 0);
        *(v256_u *)local_1c8 = v256(0, 0, 0, 0);
        sub_145281cc0(a2, a1->f0x43c_16, local_1c8);
        v28 = v_fadd32x4(*(uint128_t *)&local_1c8[48], *(uint128_u *)(a1->f0x310_64 + 576));
        *(uint64_u *)&local_1c8[112] = 0x7fffffff7fffffff;
        *(uint64_u *)&local_1c8[120] = 0x7fffffff7fffffff;
        *(uint64_u *)&local_1c8[96] = 0x3f0000003f000000;
        *(uint64_u *)&local_1c8[104] = 0x3f0000003f000000;
        *(uint128_t *)&local_1c8[128] = v28;
        *(uint64_u *)&local_1c8[80] = 0x100000001;
        *(uint64_u *)&local_1c8[88] = 0x100000001;
        *(uint64_u *)&local_1c8[64] = 0x200000002;
        *(uint64_u *)&local_1c8[72] = 0x200000002;
        v29 = 92;
        v30 = 0;
        for (;;) {
            v31 = a1->f0x310_64 + (v29 << 2);
            v32 = *(uint128_t *)v31;
            if (0.0f > *(float_u *)(v31 + 12)) {
                v32 = v32 ^ u128(0x8000000080000000, 0x8000000080000000);
            }
            v33 = v30 << 2;
            v34 = (uint64_t)a1 + v33 + 688;
            v35 = cosf(f32_min_x86(f32_max_x86(*(float_u *)v34, 0.0f), 1.0f) * 3.1415927f);
            v36 = f32_fma(-0.5f, as_f32((uint32_t)v35), 0.5f) * *(float_u *)(local_258 + v33 + 288);
            v37 = v_shuffle32x4((uint128_t)as_u32(v36), (uint128_t)as_u32(v36), 0, 0, 0, 0);
            v38 = rcpps(v37);
            v39 = v_select32x4(v_fcmp_oeq32x4(v37, v37 ^ u128(0x8000000080000000, 0x8000000080000000)), u128(0x3f8000003f800000, 0x3f8000003f800000), v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v37, v38, u128(0xbf800000bf800000, 0xbf800000bf800000))), v38, v38));
            v40 = v_shuffle32x4(v_fmul32x4(v32, v32), 0, 0, 1, 2, 7);
            v41 = v_fadd32x4(v_shuffle32x4(v40, v40, 0, 2, 4, 6), v_shuffle32x4(v40, v40, 1, 3, 5, 7));
            v42 = v_fadd32x4(v_shuffle32x4(v41, v41, 0, 2, 4, 6), v_shuffle32x4(v41, v41, 1, 3, 5, 7));
            v43 = rsqrtps(v42);
            v44 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_shuffle32x4(v32, v32, 3, 3, 7, 7), u128(0xbf800000bf800000, 0xbf800000bf800000)), u128(0x3f8000003f800000, 0x3f8000003f800000));
            v45 = v44 & *(uint128_u *)&local_1c8[112];
            v46 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v45);
            v47 = rsqrtps(v46);
            v48 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v47, v47), v46), u128(0x3f0000003f000000, 0x3f0000003f000000)), v47, v47), v46) & v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v46);
            v49 = v_fmul32x4(v44, v44);
            v50 = v_fmuladd32x4(v_fmul32x4(v49, v49), v_fmuladd32x4(v45, v_fmuladd32x4(v45, v_fmuladd32x4(v45, u128(0xbaa57a2cbaa57a2c, 0xbaa57a2cbaa57a2c), u128(0x3bda90c53bda90c5, 0x3bda90c53bda90c5)), u128(0xbc8bfc66bc8bfc66, 0xbc8bfc66bc8bfc66)), u128(0x3cfd10f83cfd10f8, 0x3cfd10f83cfd10f8)), v_fmuladd32x4(v45, v_fmuladd32x4(v45, v_fmuladd32x4(v45, u128(0xbd4d8392bd4d8392, 0xbd4d8392bd4d8392), u128(0x3db63a9e3db63a9e, 0x3db63a9e3db63a9e)), u128(0xbe5bbfcabe5bbfca, 0xbe5bbfcabe5bbfca)), u128(0x3fc90fda3fc90fda, 0x3fc90fda3fc90fda)));
            v51 = v_select32x4(v44, v_fmuladd32x4(v_fneg32x4(v50), v48, u128(0x40490fdb40490fdb, 0x40490fdb40490fdb)), v_fmul32x4(v48, v50));
            v52 = v_fmul32x4(v_select32x4(v_fcmp_uge32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v39), v_select32x4(v_fcmp_uge32x4(u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb), v51), v51, v_fadd32x4(v51, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb))), v51), v39);
            v53 = v_fmul32x4(v52, u128(0x3f22f9833f22f983, 0x3f22f9833f22f983));
            v54 = v_ftosi_rtz32x4(v_fadd32x4(v53, (v53 & u128(0x8000000080000000, 0x8000000080000000)) | *(uint128_u *)&local_1c8[96]));
            v55 = (void *)a1->f0x310_64;
            v56 = v_sitof32x4(v54);
            v57 = v_fmuladd32x4(u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v56, v_fmuladd32x4(v56, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v52));
            v58 = v_fmul32x4(v57, v57);
            v59 = v_fmuladd32x4(v58, v_fmuladd32x4(v58, v_fmuladd32x4(v58, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
            v60 = v_fmuladd32x4(v_fmul32x4(v58, v57), v_fmuladd32x4(v58, v_fmuladd32x4(v58, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v57);
            v61 = v54 & *(uint128_u *)&local_1c8[80];
            v62 = *(uint128_t *)&local_1c8[64];
            v63 = v_select32x4(v_eq32x4(v61, 0), v60, v59);
            v64 = v_select32x4(v_sub32x4(0, v61), v60, v59);
            v65 = *(uint32_u *)(v55 + 360);
            v66 = v_select32x4(v_fcmp_olt32x4(u128(0x3400000034000000, 0x3400000034000000), v42), v_shuffle32x4(v_fmul32x4(v_fmul32x4(v32, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v43, v43), v42), u128(0x3f0000003f000000, 0x3f0000003f000000)), v43, v43)), v_select32x4(v_eq32x4(v54 & v62, 0), v63, v63 ^ u128(0x8000000080000000, 0x8000000080000000))), v_select32x4(v_eq32x4(v_sub32x4(v54, u128(0xffffffffffffffff, 0xffffffffffffffff)) & v62, 0), v64, v64 ^ u128(0x8000000080000000, 0x8000000080000000)), 0, 1, 2, 7), v32);
            v67 = v_fadd32x4(v66, v66);
            v68 = v_shuffle32x4(v66, v66, 3, 3, 7, 7);
            v69 = v_shuffle32x4(v66, v66, 1, 2, 4, 7);
            v70 = v_shuffle32x4(v66, v66, 2, 0, 5, 7);
            v71 = v_shuffle32x4(v67, v67, 1, 2, 4, 7);
            v72 = v_shuffle32x4(v67, v67, 2, 0, 5, 7);
            v73 = v_fmuladd32x4(v70, v67, v_fmul32x4(v71, v68));
            v74 = v_fmuladd32x4(v_fneg32x4(v68), v72, v_fmul32x4(v69, v67));
            v75 = v_fmuladd32x4(v_fneg32x4(v72), v70, v_fneg32x4(v_fmuladd32x4(v69, v71, u128(0xbf800000bf800000, 0xbf800000bf800000))));
            v76 = v_shuffle32x4(v75, v_shuffle32x4(v73, v74, 0, 5, 2, 3), 4, 5, 2, 3);
            v77 = *(uint32_u *)(v55 + 324);
            v78 = v_shuffle32x4(v74, v_shuffle32x4(v75, v73, 0, 5, 2, 3), 4, 5, 2, 3);
            v79 = *(uint32_u *)(v55 + 320);
            v80 = v_shuffle32x4(v73, v_shuffle32x4(v74, v75, 0, 5, 2, 3), 4, 5, 2, 3);
            v81 = *(uint32_u *)(v55 + 328);
            v82 = *(uint32_u *)(v55 + 336);
            v83 = *(uint32_u *)(v55 + 340);
            v84 = v_fmuladd32x4(v76, v_shuffle32x4(v81, v81, 0, 0, 0, 0), v_fmuladd32x4(v80, v_shuffle32x4(v77, v77, 0, 0, 0, 0), v_fmul32x4(v78, v_shuffle32x4(v79, v79, 0, 0, 0, 0))));
            v85 = *(uint32_u *)(v55 + 344);
            v86 = *(uint32_u *)(v55 + 352);
            v87 = v_fmuladd32x4(v76, v_shuffle32x4(v85, v85, 0, 0, 0, 0), v_fmuladd32x4(v80, v_shuffle32x4(v83, v83, 0, 0, 0, 0), v_fmul32x4(v78, v_shuffle32x4(v82, v82, 0, 0, 0, 0))));
            v88 = *(uint32_u *)(v55 + 356);
            v89 = v_fmuladd32x4(v76, v_shuffle32x4(v65, v65, 0, 0, 0, 0), v_fmuladd32x4(v80, v_shuffle32x4(v88, v88, 0, 0, 0, 0), v_fmul32x4(v78, v_shuffle32x4(v86, v86, 0, 0, 0, 0))));
            v90 = v_shuffle32x4(v89, v_shuffle32x4(v84, v87, 0, 5, 2, 3), 4, 5, 2, 3);
            v91 = v_shuffle32x4(v_shuffle32x4(v84, v87, 4, 5, 2, 3), v89, 0, 5, 2, 3);
            v92 = v_shuffle32x4(v91, v91, 1, 2, 4, 4);
            v93 = v_fadd32x4(v_shuffle32x4(v90, v90, 2, 0, 5, 6), v_shuffle32x4(v90, v90, 1, 2, 4, 5));
            v94 = v_fadd32x4(v93, v_shuffle32x4(v90, v90, 0, 1, 6, 4));
            v95 = v_fadd32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_shuffle32x4(v_fsub32x4(v90, v93), v94, 0, 1, 2, 7));
            v96 = (uint32_t)v_fcmp_olt32x4(0, v94);
            v97 = rsqrtps(v95);
            v98 = v_shuffle32x4(v89, v89, 2, 2, 6, 6);
            v99 = v_shuffle32x4(v_shuffle32x4(v87, v89, 4, 5, 2, 3), v84, 2, 0, 5, 4);
            v100 = (uint32_t)v84;
            v101 = v_shuffle32x4(v100, v100, 0, 0, 0, 0);
            v102 = v_fadd32x4(v92, v99);
            v103 = v_fsub32x4(v99, v92);
            v104 = v_fmul32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v97, v97), v95), u128(0x3f0000003f000000, 0x3f0000003f000000)), v97, v97));
            v105 = v_shuffle32x4(v102, v103, 4, 1, 2, 3);
            v106 = v_shuffle32x4(v102, v103, 0, 5, 2, 3);
            v107 = (uint32_t)v104;
            v108 = v_shuffle32x4(v87, v87, 1, 1, 5, 5);
            v109 = v_fmuladd32x4(v87, *(uint128_t *)(v55 + 592), *(uint128_u *)&local_1c8[128]);
            sub_14044bcb0(&local_21c, (uint32_t)v30);
            v110 = local_21c;
            local_218 = v109;
            sub_144ff9810(v2, v110 | 0x2deefadd00000000, &local_218, 2);
            sub_14044bc90(&local_220, (uint32_t)v30);
            v111 = local_220;
            local_218 = v_select32x4(v_shuffle32x4(v96, v96, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v104, v104, 3, 3, 7, 7), v_shuffle32x4(v103, v95, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v108, v98) & v_fcmp_olt32x4(v101, v98), v_fmul32x4(v_shuffle32x4(v104, v104, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v102, v103, 1, 0, 6, 6), v95, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v101, v108), v_fmul32x4(v_shuffle32x4(v104, v104, 1, 1, 5, 5), v_shuffle32x4(v_shuffle64x2(v106, v106, 1, 2), v95, 0, 5, 2, 3)), v_fmul32x4(v_shuffle32x4(v107, v107, 0, 0, 0, 0), v_shuffle32x4(v_shuffle32x4(v105, v105, 0, 2, 5, 4), v95, 4, 1, 2, 3)))));
            sub_144f64ca0(v2, v111 | 0x2deefadd00000000, &local_218, 2);
            sub_14044bcd0(&local_224, (uint32_t)v30);
            sub_144f82240(v2, (uint64_t)local_224 | 0x2deefadd00000000, insert128(v35, as_u32(v36), 0, 32), 2);
            v112 = (uint128_t)(uint32_t)-(int32_t)(0.0f < *(float_u *)v34) & 0x3f800000;
            sub_14044bcf0(&local_228, (uint32_t)v30);
            sub_144f82240(v2, (uint64_t)local_228 | 0x2deefadd00000000, v112, 2);
            sub_14044bd10(&local_22c, (uint32_t)v30);
            sub_144f82240(v2, (uint64_t)local_22c | 0x2deefadd00000000, 1.0f, 2);
            if (v30 == 2) {
                return;
            }
            v29 = v29 + 4;
            v30 = v30 + 1;
        }
    }
    if ((uint8_t)sub_145028490(a1->f0x328_64) != 0) {
        sub_144f82240(v2, 0x2deefaddb72a0d99, a1->f0x2b8_32, 2);
        sub_145281cc0(a2, a1->f0x43c_16, local_208);
        if ((uint8_t)sub_145281cb0(a1->f0x482_8) != 0) {
            v113 = *(uint128_t *)&local_208[16];
        } else {
            v113 = *(uint128_t *)local_208;
        }
        *(uint128_t *)local_1c8 = v_fadd32x4(v113, *(uint128_u *)&local_208[48]);
        sub_144ff9810(v2, 0x2deefadd733d19e3, local_1c8, 2);
    }
    if ((uint8_t)sub_145028490(a1->f0x338_64) == 0) {
        if ((uint8_t)sub_145028490(a1->f0x340_64) == 0) goto L_b18;
    }
    sub_144f82240(v2, 0x2deefadd24945b0a, a1->f0x2b4_32, 2);
    sub_1401cfe50(a2->f0x8_64, local_1c8, a1->f0x348_32);
    v114 = *(uint32_u *)&local_1c8[4];
    if ((uint8_t)sub_145028490(a1->f0x338_64) != 0) {
        sub_145281cc0(a2, v114, local_208);
        *(uint128_t *)local_1c8 = v_fadd32x4(*(uint128_t *)&local_208[48], *(uint128_u *)&local_208[16]);
        sub_144ff9810(v2, 0x2deefadd008a5370, local_1c8, 2);
    }
    sub_144db6f30(a2, local_1c8, v114);
    sub_144f64ca0(v2, 0x2deefadd444e113a, local_1c8, 2);
L_b18:
    if ((uint8_t)sub_145028490(a1->f0x350_64) == 0) {
        if ((uint8_t)sub_145028490(a1->f0x358_64) == 0) {
            return;
        }
    }
    sub_144f82240(v2, 0x2deefadd31f3a122, a1->f0x2b0_32, 2);
    sub_1401cfe50(a2->f0x8_64, local_1c8, a1->f0x360_32);
    v115 = *(uint32_u *)&local_1c8[4];
    if ((uint8_t)sub_145028490(a1->f0x350_64) != 0) {
        sub_145281cc0(a2, v115, local_208);
        v116 = sub_145281cb0(a1->f0x482_8);
        *(uint128_t *)local_1c8 = v_fadd32x4(*(uint128_t *)((uint8_t)v116 != 0 ? (uint64_t)&local_208[16] : (uint64_t)local_208), *(uint128_u *)&local_208[48]);
        sub_144ff9810(v2, 0x2deefaddfcd31dca, local_1c8, 2);
    }
    sub_144db6f30(a2, local_1c8, v115);
    sub_144f64ca0(v2, 0x2deefadda51d7d53, local_1c8, 2);
    return;
}
