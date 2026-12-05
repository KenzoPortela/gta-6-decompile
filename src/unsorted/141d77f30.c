#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141d77f30.h"
#include "unsorted/140006c10.h"
#include "unsorted/1401fc5c0.h"
#include "unsorted/140280d40.h"
#include "unsorted/1403d17b0.h"
#include "unsorted/1403d17e0.h"
#include "unsorted/1403d1810.h"
#include "unsorted/1412fb9a0.h"
#include "unsorted/1412fba60.h"
#include "unsorted/1416e5b00.h"
#include "unsorted/141c2e0d0.h"
#include "unsorted/145156dc0.h"
#include "unsorted/1451580f0.h"
#include "unsorted/145245350.h"
#include "unsorted/145245390.h"
#include "unsorted/1452453e0.h"

float sub_141d77f30(struct s_141d77f30_0 *a1, struct s_141d77f30_1 *a2, struct s_141d77f30_2 *a3)
{
    uint128_t v1, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21,
        v22, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v42,
        v43, v44, v45, v47, v48, v49, v50, v51, v52, v53, v54, v55, v57, v58, v59, v60, v61, v62, v63,
        v64, v65, v66, v67, v68, v69, v70, v71, v72, v74, v75, v76, v77, v78;
    uint32_t v2, v3;
    float v40, v41, v79;
    uint64_t v46, v56, v73;
    uint8_t local_4f8[96];
    uint128_t local_498;
    uint128_t local_488;
    uint128_t local_478;
    uint128_t local_468;
    uint128_t local_458;
    uint128_t local_448;
    uint128_t local_438;
    uint128_t local_428;
    uint128_t local_418;
    uint8_t local_408[16];
    uint128_t local_3f8;
    uint128_t local_3e8;
    uint8_t local_3d8[192];
    uint8_t local_318[192];
    uint8_t local_258[384];

    v1 = a1->f0x90_32;
    v2 = a2->f0x108_32;
    v3 = a1->f0x108_32;
    v4 = (uint128_t)as_u32(0.63661975f * a1->f0x90_f32);
    v5 = v_shuffle32x4(v4, v4, 0, 0, 0, 0);
    v6 = v_ftosi_rtz32x4(v_fadd32x4(v5, (v5 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000)));
    v7 = v_sitof32x4(v6);
    v8 = v_fmuladd32x4(u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v7, v_fmuladd32x4(v7, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4(v1, v1, 0, 0, 0, 0)));
    v9 = v_fmul32x4(v8, v8);
    v10 = v_fmuladd32x4(v9, v_fmuladd32x4(v9, v_fmuladd32x4(v9, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v11 = v_fmuladd32x4(v_fmul32x4(v9, v8), v_fmuladd32x4(v9, v_fmuladd32x4(v9, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v8);
    v12 = v6 & u128(0x100000001, 0x100000001);
    v13 = v_select32x4(v_eq32x4(v12, 0), v11, v10);
    v14 = v_select32x4(v_sub32x4(0, v12), v11, v10);
    v15 = v_eq32x4(v6 & u128(0x200000002, 0x200000002), 0);
    v16 = v_select32x4(v15, v13, v13 ^ u128(0x8000000080000000, 0x8000000080000000));
    v17 = v_eq32x4(v15, v15);
    v18 = v_select32x4(v_eq32x4(v_sub32x4(v6, v17) & u128(0x200000002, 0x200000002), 0), v14, v14 ^ u128(0x8000000080000000, 0x8000000080000000));
    v19 = (uint128_t)as_u32(0.63661975f * a2->f0x90_f32);
    v20 = v_shuffle32x4(v19, v19, 0, 0, 0, 0);
    v21 = v_ftosi_rtz32x4(v_fadd32x4(v20, (v20 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000)));
    v22 = a2->f0x90_32;
    v23 = v_sitof32x4(v21);
    v24 = v_fmuladd32x4(v23, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v23, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4(v22, v22, 0, 0, 0, 0)));
    v25 = v_fmul32x4(v24, v24);
    v26 = v_fmuladd32x4(v_fmul32x4(v25, v24), v_fmuladd32x4(v25, v_fmuladd32x4(v25, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v24);
    v27 = v21 & u128(0x100000001, 0x100000001);
    v28 = *(uint128_t *)((void *)a2 + 96);
    v29 = *(uint128_t *)a2;
    v30 = v_fmuladd32x4(v25, v_fmuladd32x4(v25, v_fmuladd32x4(v25, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v31 = *(uint128_t *)((void *)a1 + 96);
    v32 = v_select32x4(v_eq32x4(v27, 0), v26, v30);
    v33 = v_select32x4(v_sub32x4(0, v27), v26, v30);
    v34 = v_select32x4(v_eq32x4(v21 & u128(0x200000002, 0x200000002), 0), v32, v32 ^ u128(0x8000000080000000, 0x8000000080000000));
    v35 = v_select32x4(v_eq32x4(v_sub32x4(v21, v17) & u128(0x200000002, 0x200000002), 0), v33, v33 ^ u128(0x8000000080000000, 0x8000000080000000));
    *(uint128_t *)&local_4f8[80] = *(uint128_t *)a1;
    ((void (*)(FD_ANYARGS))sub_145245350)(__noarg, v2, v3,   &v36);
    sub_1451580f0(&local_3e8, a2, 0.0f, v36);
    ((void (*)(FD_ANYARGS))sub_145245350)(&local_3e8, v3, v2,   &v37);
    v38 = local_3e8;
    v39 = v_fmul32x4(v38, v38);
    v40 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v39, v39, 0, 2, 4, 6), v_shuffle32x4(v39, v39, 1, 3, 5, 7)));
    v41 = as_f32(rsqrtss(as_u32(v40)));
    sub_1451580f0(&local_3f8, a1, sub_145245390(a1->f0xf8_32, insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v40), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v41 * v41 * v40, -0.5f, 0.5f), v41, v41) * v40), 0, 32)), v37);
    v42 = local_3f8;
    local_438 = v38;
    local_428 = v42;
    v43 = sub_1452453e0(a1, a2, &local_428, &local_438);
    v44 = *(uint128_t *)((void *)a1 + 80);
    v45 = *(uint128_t *)((void *)a2 + 80);
    v46 = 0;
    do {
        v47 = *(uint128_t *)(g_1463d2f80 + v46);
        v48 = v_fmul32x4(v47, v44);
        v49 = v_fmul32x4(v45, v47);
        v50 = v_fmul32x4(v18, v48);
        v51 = v_fmul32x4(v16, v48);
        v52 = v_shuffle32x4(v50, v50, 1, 0, 7, 7);
        v53 = v_fsub32x4(v52, v51);
        v54 = v_fmul32x4(v49, v35);
        v55 = v_fmul32x4(v34, v49);
        v56 = (uint64_t)local_4f8 + v46;
        *(uint128_t *)(v56 + 480) = v_shuffle32x4(v_shuffle32x4(v53, v53, 1, 1, 3, 3), v_fadd32x4(v52, v51), 0, 4, -1, -1);
        v57 = v_shuffle32x4(v54, v54, 1, 0, 7, 7);
        v58 = v_fsub32x4(v57, v55);
        *(uint128_t *)(v56 + 288) = v_shuffle32x4(v_shuffle32x4(v58, v58, 1, 1, 3, 3), v_fadd32x4(v57, v55), 0, 4, -1, -1);
        v46 = v46 + 16;
    } while (v46 != 192);
    v59 = v_fmul32x4(v28, v35);
    v60 = v_fmul32x4(v34, v28);
    v61 = v_shuffle32x4(v59, v59, 1, 0, 7, 7);
    v62 = v_fadd32x4(v60, v61);
    v63 = v_fmul32x4(v16, v31);
    v64 = (uint32_t)v43;
    v65 = v_shuffle32x4(v64, v64, 0, 0, 0, 0);
    v66 = v_fadd32x4(v29, v_shuffle32x4(v_shuffle32x4(v_fsub32x4(v61, v60), v62, 0, 4, 1, 5), v_shuffle32x4(v28, v62, 2, 1, 5, 7), 2, 1, 4, 6));
    v67 = v_fmul32x4(v18, v31);
    v68 = rcpps(v65);
    v69 = v_shuffle32x4(v67, v67, 1, 0, 7, 7);
    v70 = v_fadd32x4(v63, v69);
    v71 = v_fadd32x4(v_shuffle32x4(v_shuffle32x4(v_fsub32x4(v69, v63), v70, 0, 4, 1, 5), v_shuffle32x4(v31, v70, 2, 1, 5, 7), 2, 1, 4, 6), *(uint128_u *)&local_4f8[80]);
    v72 = v_fsub32x4(v66, v71);
    v73 = sub_141c2e0d0(local_318, local_3d8, 12, 12, local_258, 24);
    local_468 = v42;
    local_458 = v66;
    local_448 = v71;
    local_478 = v38;
    local_488 = v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v68, v65, u128(0xbf800000bf800000, 0xbf800000bf800000))), v68, v68);
    local_498 = u128(0x3f8000003f800000, 0x3f8000003f800000);
    sub_141d78530(local_258, (uint32_t)v73, &local_448, &local_458, &local_468, &local_478, &local_488, &local_498, local_408, (void *)a3 + 16);
    sub_1403d1810(&local_418, a1, a2, *(uint32_u *)&local_408[12] != 0);
    v74 = local_418;
    v75 = v_shuffle32x4(v_fmul32x4(v72, v72), 0, 0, 1, 2, 7);
    v76 = v_fadd32x4(v_shuffle32x4(v75, v75, 0, 2, 4, 6), v_shuffle32x4(v75, v75, 1, 3, 5, 7));
    v77 = v_fadd32x4(v_shuffle32x4(v76, v76, 0, 2, 4, 6), v_shuffle32x4(v76, v76, 1, 3, 5, 7));
    v78 = rsqrtps(v77);
    *(uint128_t *)a3 = v_shuffle32x4(v_fmuladd32x4(v74, *(uint128_u *)local_408, v42), v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v77) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v78, v78), v77), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v78, v78), v77), 0, 1, 2, 7);
    v79 = 1.0f - as_f32((uint32_t)v74);
    a3->f0x20_f32 = v79;
    return v79;
}

int32_t sub_141d78530(void *a1, uint32_t a2, void *a3, void *a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8, uint64_t a9, uint64_t a10)
{
    uint128_t v1, v2, v3, v6, v12, v14, v15, v17, v18, v20, v21, v22, v23, v24, v25, v26, v41, v44, v45,
        v46, v47, v48, v50, v59, v60, v62, v63, v64, v70, v71, v72, v73, v74, v75, v76, v77, v78, v79,
        v80, v81, v82, v85, v86, v87, v88, v89, v90, v91, v92, v93, v94, v95, v96, v97, v98, v100, v101,
        v102, v103, v104, v105, v106, v107, v108, v109, v110, v111, v112, v113, v114, v115, v116, v117,
        v120, v122, v123, v124, v125, v126, v127, v128, v129, v130;
    uint64_t v4, v5, v7, v8, v9, v10, v11, v16, v29, v30, v34, v37, v39, v40, v42, v43, v49, v52, v57,
        v58, v61, v83, v84, v99;
    bool v13;
    int32_t v19;
    uint32_t v27, v28, v31, v32, v33, v35, v36, v38, v53, v54, v55, v56, v65, v119;
    uint8_t v51, v67, v69;
    void *v66, *v68, *v121;
    struct s_141d78530_32 *v118;
    uint8_t local_818[80];
    uint128_t local_7a8;
    uint8_t local_798[32];
    uint128_t local_778;
    uint128_t local_768;
    uint128_t local_758;
    uint128_t local_748;
    uint128_t local_738;
    uint128_t local_728;
    uint128_t local_718;
    uint128_t local_708;
    uint128_t local_6f8;
    uint128_t local_6e8;
    uint128_t local_6d8;
    uint128_t local_6c8;
    uint128_t local_6b8;
    uint128_t local_6a8;
    uint128_t local_698;
    uint128_t local_688;
    uint128_t local_678;
    uint128_t local_668;
    uint128_t local_658;
    uint128_t local_648;
    uint128_t local_638;
    uint128_t local_628;
    uint128_t local_618;
    uint128_t local_608;
    uint128_t local_5f8;
    uint128_t local_5e8;
    uint128_t local_5d8;
    uint128_t local_5c8;
    uint128_t local_5b8;
    uint128_t local_5a8;
    uint128_t local_598;
    uint8_t local_588[16];
    uint128_t local_578;
    uint128_t local_568;

    v1 = v_fsub32x4(*(uint128_t *)a4, *(uint128_u *)a3);
    v2 = *(uint128_t *)a8;
    v3 = v_fsub32x4(*(uint128_t *)a5, *(uint128_u *)a6);
    v4 = a2 < 24 ? a2 : 24;
    *(ptr_u *)&local_818[56] = a1;
    if (a2 == 0) {
        v5 = 0;
    } else {
        v6 = *(uint128_t *)a7;
        *(uint64_u *)&local_818[48] = v4;
        v7 = 0;
        do {
            *(uint128_t *)(local_818 + v7 + 704) = v_fmul32x4(v_fadd32x4(v1, *(uint128_u *)(a1 + v7)), v6);
            v7 = v7 + 16;
        } while (v4 << 4 != v7);
        v8 = 0;
        v9 = 1;
        v5 = 0;
        v10 = 0xffffffff;
        do {
            v11 = (uint64_t)local_818 + v8;
            v12 = *(uint128_t *)(v11 + 704);
            v13 = v9 != v4;
            v14 = v12 ^ u128(0x8000000080000000, 0x8000000080000000);
            v15 = v_fsub32x4(*(uint128_t *)(local_818 + ((v13 ? v9 : 0) << 4) + 704), v12);
            *(uint128_t *)(v11 + 1472) = v15;
            local_6f8 = v15;
            local_6e8 = v12;
            sub_1412fb9a0(&local_748, &local_6e8, &local_6f8);
            v16 = v11 + 1088;
            *(uint128_t *)v16 = local_748;
            v17 = *(uint128_t *)v16;
            v18 = v_fcmp_olt32x4(v17, *(uint128_u *)(local_818 + ((int64_t)(int32_t)v5 << 4) + 1088));
            local_718 = v15;
            local_708 = v14;
            v19 = v9 - 1;
            v5 = (v18 & u128(0x8000000080000000, 0x8000000080000000)) != 0 ? (uint32_t)v19 : (uint32_t)v5;
            if ((uint8_t)sub_145156dc0(&local_708, &local_718) != 0) {
                *(uint8_t *)(local_818 + v9 + 79) = 1;
                if ((uint32_t)v10 == -1 || (v20 = v_shuffle32x4(v_fmul32x4(v15, v15), 0, 0, 1, 2, 7), v21 = v_shuffle32x4(v_fmul32x4(v15, v14), 0, 0, 1, 2, 7), v22 = v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7)), v23 = v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7)), v24 = v_fadd32x4(v_shuffle32x4(v22, v22, 0, 2, 4, 6), v_shuffle32x4(v22, v22, 1, 3, 5, 7)), v25 = rcpps(v24), v26 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v25, v24, u128(0xbf800000bf800000, 0xbf800000bf800000))), v25, v25), v_fadd32x4(v_shuffle32x4(v23, v23, 0, 2, 4, 6), v_shuffle32x4(v23, v23, 1, 3, 5, 7))), (v_fcmp_ole32x4(v26, u128(0x3f8000003f800000, 0x3f8000003f800000)) & v_fcmp_ole32x4(0, v26) & v_fcmp_olt32x4(v17, *(uint128_u *)(local_818 + ((int64_t)(int32_t)v10 << 4) + 1088)) & u128(0x8000000080000000, 0x8000000080000000)) != 0)) {
                    v5 = (uint32_t)v19;
                    v10 = (uint32_t)v19;
                }
            } else {
                *(uint8_t *)(local_818 + v9 + 79) = 0;
            }
            v8 = v8 + 16;
            v9 = v9 + 1;
        } while (v13);
        v4 = *(uint64_u *)&local_818[48];
        if ((int32_t)v10 >= 0) {
            v27 = v10 + 1;
            v28 = v27 % (uint32_t)v4;
            v29 = (uint32_t)(v10 + v4) % (uint32_t)v4;
            if (*(uint8_t *)(local_818 + v29 + 80) != 1) {
                v30 = (uint32_t)v10;
            } else {
                v31 = v4 - 1;
                v32 = v31;
                do {
                    v30 = (uint32_t)v29;
                    v33 = v31 - 1;
                    if (v31 == 0) break;
                    v29 = (v32 + (uint32_t)v10) % (uint32_t)v4;
                    v31 = v33;
                    v32 = v33;
                } while (*(uint8_t *)(local_818 + v29 + 80) != 0);
            }
            v34 = (uint32_t)v10 % (uint32_t)v4;
            if (*(uint8_t *)(local_818 + v34 + 80) == 1) {
                v35 = v4 - 1;
                v36 = v27;
                for (;;) {
                    if (v35 == 0) break;
                    v37 = v36 % (uint32_t)v4;
                    if (*(uint8_t *)(local_818 + v37 + 80) == 1) {
                        v34 = v37;
                        v35 = v35 - 1;
                        v36 = v36 + 1;
                    } else {
                        break;
                    }
                }
                v38 = (uint32_t)v34 + 1;
                v28 = v38 != (uint32_t)v4 ? v38 : 0;
            }
            v39 = (uint64_t)(uint32_t)v30 << 4;
            local_578 = v3;
            v40 = (uint64_t)local_818 + v39;
            v41 = *(uint128_t *)(v40 + 704);
            local_5e8 = v41;
            local_5d8 = v41;
            sub_1416e5b00(&local_568, &local_5d8, &local_5e8, &local_578, &local_748, &local_6b8);
            v42 = v28;
            *(uint64_u *)&local_818[64] = v42;
            v43 = v42 << 4;
            local_5a8 = v3;
            v44 = *(uint128_t *)(local_818 + v43 + 704);
            *(uint64_u *)&local_798[16] = v43;
            local_608 = v44;
            local_5f8 = v44;
            sub_1416e5b00(&local_598, &local_5f8, &local_608, &local_5a8, local_588, &local_6c8);
            v45 = *(uint128_t *)(v40 + 1472);
            v46 = local_598;
            v47 = local_568;
            local_5c8 = v3;
            local_628 = v45;
            local_618 = v41;
            sub_1412fba60(local_798, &local_618, &local_628, &local_5c8, &local_758, &local_5b8);
            v48 = local_5b8;
            if ((v_fcmp_ugt32x4(v48, 0) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                if ((v_fcmp_ugt32x4(local_6b8, 0) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                    v49 = ((uint64_t)&local_708 & 0xffffffffffffff00) | 1;
                    v50 = v41 ^ u128(0x8000000080000000, 0x8000000080000000);
                } else {
                    v49 = 0;
                    v50 = u128(0x8000000080000000, 0x8000000080000000);
                }
                v51 = 0;
            } else {
                v49 = 0;
                v51 = (v_fcmp_ugt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v48) & u128(0x8000000080000000, 0x8000000080000000)) == 0;
                v50 = u128(0x8000000080000000, 0x8000000080000000);
            }
            v52 = *(uint64_u *)&local_818[48];
            v53 = v30 + 1;
            v54 = *(uint64_u *)&local_818[64] + v52;
            if (v53 >= v54) {
                v55 = v53;
            } else {
                *(uint32_u *)&local_818[48] = v49;
                *(uint64_u *)&local_798[24] = v39;
                *(uint64_u *)&local_818[72] = v30;
                v56 = v53;
                do {
                    v57 = v56 % (uint32_t)v52;
                    if (*(uint8_t *)(local_818 + v57 + 80) != 1) goto continue_b28;
                    local_6d8 = v3;
                    v58 = (uint64_t)local_818 + (v57 << 4);
                    v59 = *(uint128_t *)(v58 + 1472);
                    v60 = *(uint128_t *)(v58 + 704);
                    local_738 = v59;
                    local_728 = v60;
                    v61 = sub_1412fba60(&local_778, &local_728, &local_738, &local_6d8, &local_7a8, &local_768);
                    if ((v_fcmp_olt32x4(local_778, *(uint128_u *)local_798) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
                        v62 = v_fcmp_ugt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), local_768);
                        v63 = local_778;
                        v64 = local_7a8;
                        *(uint32_u *)&local_818[48] = 0;
                        *(uint64_u *)&local_818[72] = v57;
                        *(uint128_t *)local_798 = v63;
                        local_758 = v64;
                        v51 = (v62 & u128(0x8000000080000000, 0x8000000080000000)) == 0;
                    } else if ((v51 & 1) != 0 && (v_fcmp_ugt32x4(local_768, 0) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                        *(uint32_u *)&local_818[48] = (v61 & 0xffffffffffffff00) | 1;
                        v51 = 0;
                        v50 = v59;
                    } else {
                        v51 = 0;
                    }
                continue_b28:
                    v65 = v56 + 1;
                    v56 = v65;
                } while (v54 != v56);
                v30 = *(uint64_u *)&local_818[72];
                v55 = v30 + 1;
                v49 = *(uint32_u *)&local_818[48];
                v39 = *(uint64_u *)&local_798[24];
            }
            if (v55 % (uint32_t)v52 == *(uint32_u *)&local_818[64] && (v51 & 1) != 0) {
                v66 = (void *)a10;
                if ((v_fcmp_ugt32x4(local_6c8, 0) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                    v49 = (v49 & 0xffffffffffffff00) | 1;
                    v50 = v44;
                }
            } else {
                v66 = (void *)a10;
            }
            if ((v_fcmp_olt32x4(v47, v46) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                v67 = 1;
            } else {
                v68 = *(ptr_u *)&local_818[56];
                v67 = *(uint8_t *)(v68 + v39 + 12) | (uint8_t)v49;
            }
            if ((v_fcmp_ole32x4(*(uint128_t *)local_798, v_fmin_x86_32x4(v47, v46)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                v69 = ((v_fcmp_olt32x4(v46, v47) & u128(0x8000000080000000, 0x8000000080000000)) == 0) | *(uint8_t *)(*(uint64_u *)&local_818[56] + *(uint64_u *)&local_798[16] + 12) | (uint8_t)v49;
                if ((v67 & v69 & 1) == 0) {
                    if ((v69 & 1) == 0) {
                        v70 = v_shuffle32x4(v_fmul32x4(v44, v44), 0, 0, 1, 2, 7);
                        v71 = v_fadd32x4(v_shuffle32x4(v70, v70, 0, 2, 4, 6), v_shuffle32x4(v70, v70, 1, 3, 5, 7));
                        v72 = v_fadd32x4(v_shuffle32x4(v71, v71, 0, 2, 4, 6), v_shuffle32x4(v71, v71, 1, 3, 5, 7));
                        v73 = rsqrtps(v72);
                        v74 = v_fsub32x4(v3, v44);
                        v75 = v_fmul32x4(v44, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v73, v73), v72), u128(0x3f0000003f000000, 0x3f0000003f000000)), v73, v73));
                        v76 = v_shuffle32x4(v_fmul32x4(v75, v75), 0, 0, 1, 2, 7);
                        v77 = v_shuffle32x4(v_fmul32x4(v75, v74), 0, 0, 1, 2, 7);
                        v78 = v_fadd32x4(v_shuffle32x4(v76, v76, 0, 2, 4, 6), v_shuffle32x4(v76, v76, 1, 3, 5, 7));
                        v79 = v_fadd32x4(v_shuffle32x4(v77, v77, 0, 2, 4, 6), v_shuffle32x4(v77, v77, 1, 3, 5, 7));
                        v80 = v_fadd32x4(v_shuffle32x4(v78, v78, 0, 2, 4, 6), v_shuffle32x4(v78, v78, 1, 3, 5, 7));
                        v81 = rcpps(v80);
                        v82 = rsqrtps(v80);
                        *(uint128_t *)a10 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v82, v82), v80), u128(0x3f0000003f000000, 0x3f0000003f000000)), v82, v82), v75);
                        local_648 = v74;
                        local_638 = v75;
                        v83 = (uint64_t)&local_638;
                        v84 = (uint64_t)&local_648;
                        v85 = v_fmuladd32x4(v75, v_fmax_x86_32x4(v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v80, v81, u128(0xbf800000bf800000, 0xbf800000bf800000))), v81, v81), v_fadd32x4(v_shuffle32x4(v79, v79, 0, 2, 4, 6), v_shuffle32x4(v79, v79, 1, 3, 5, 7))), 0), v44);
                    } else {
                        v86 = v_shuffle32x4(v_fmul32x4(v41, v41), 0, 0, 1, 2, 7);
                        v87 = v_fadd32x4(v_shuffle32x4(v86, v86, 0, 2, 4, 6), v_shuffle32x4(v86, v86, 1, 3, 5, 7));
                        v88 = v_fadd32x4(v_shuffle32x4(v87, v87, 0, 2, 4, 6), v_shuffle32x4(v87, v87, 1, 3, 5, 7));
                        v89 = rsqrtps(v88);
                        v90 = v_fsub32x4(v3, v41);
                        v91 = v_fmul32x4(v41, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v89, v89), v88), u128(0x3f0000003f000000, 0x3f0000003f000000)), v89, v89));
                        v92 = v_shuffle32x4(v_fmul32x4(v91, v91), 0, 0, 1, 2, 7);
                        v93 = v_shuffle32x4(v_fmul32x4(v91, v90), 0, 0, 1, 2, 7);
                        v94 = v_fadd32x4(v_shuffle32x4(v92, v92, 0, 2, 4, 6), v_shuffle32x4(v92, v92, 1, 3, 5, 7));
                        v95 = v_fadd32x4(v_shuffle32x4(v93, v93, 0, 2, 4, 6), v_shuffle32x4(v93, v93, 1, 3, 5, 7));
                        v96 = v_fadd32x4(v_shuffle32x4(v94, v94, 0, 2, 4, 6), v_shuffle32x4(v94, v94, 1, 3, 5, 7));
                        v97 = rcpps(v96);
                        v98 = rsqrtps(v96);
                        *(uint128_t *)a10 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v98, v98), v96), u128(0x3f0000003f000000, 0x3f0000003f000000))), v98, v_fneg32x4(v98)), v91);
                        local_668 = v91;
                        local_658 = v90;
                        v83 = (uint64_t)&local_658;
                        v84 = (uint64_t)&local_668;
                        v85 = v_fmuladd32x4(v91, v_fmax_x86_32x4(v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v96, v97, u128(0xbf800000bf800000, 0xbf800000bf800000))), v97, v97), v_fadd32x4(v_shuffle32x4(v95, v95, 0, 2, 4, 6), v_shuffle32x4(v95, v95, 1, 3, 5, 7))), 0), v41);
                    }
                    v99 = sub_145156dc0(v83, v84);
                    goto L_b44;
                }
            }
            v85 = local_758;
            v100 = *(uint128_t *)(local_818 + ((uint64_t)(uint32_t)v30 << 4) + 1472);
            v101 = v_fsub32x4(v3, v85);
            v102 = v_shuffle32x4(v_fmul32x4(v100, v100), 0, 0, 1, 2, 7);
            v103 = v_fadd32x4(v_shuffle32x4(v102, v102, 0, 2, 4, 6), v_shuffle32x4(v102, v102, 1, 3, 5, 7));
            v104 = v_fadd32x4(v_shuffle32x4(v103, v103, 0, 2, 4, 6), v_shuffle32x4(v103, v103, 1, 3, 5, 7));
            v105 = rsqrtps(v104);
            v106 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v105, v105), v104), u128(0x3f0000003f000000, 0x3f0000003f000000)), v105, v105), v100);
            *(uint128_t *)v66 = v106;
            local_688 = v101;
            local_678 = v100;
            v99 = sub_145156dc0(&local_678, &local_688);
            if (((uint8_t)v49 & 1) != 0) {
                v107 = v_shuffle32x4(v101, 0, 0, 1, 6, 3);
                v108 = v_shuffle32x4(v_fmul32x4(v107, v107), 0, 0, 1, 2, 7);
                v109 = v_fadd32x4(v_shuffle32x4(v108, v108, 0, 2, 4, 6), v_shuffle32x4(v108, v108, 1, 3, 5, 7));
                v110 = v_fadd32x4(v_shuffle32x4(v109, v109, 0, 2, 4, 6), v_shuffle32x4(v109, v109, 1, 3, 5, 7));
                if ((v_fcmp_uge32x4(0, v110) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
                    v111 = v_shuffle32x4(v_fmul32x4(v50, v50), 0, 0, 1, 2, 7);
                    v112 = v_fadd32x4(v_shuffle32x4(v111, v111, 0, 2, 4, 6), v_shuffle32x4(v111, v111, 1, 3, 5, 7));
                    v113 = v_fadd32x4(v_shuffle32x4(v112, v112, 0, 2, 4, 6), v_shuffle32x4(v112, v112, 1, 3, 5, 7));
                    v114 = rsqrtps(v113);
                    *(uint128_t *)v66 = v_fmul32x4(v_fmuladd32x4(v50, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v114, v114), v113), u128(0x3f0000003f000000, 0x3f0000003f000000)), v114, v114), v106), u128(0x3f0000003f000000, 0x3f0000003f000000));
                } else {
                    v115 = rsqrtps(v110);
                    v116 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v115, v115), v110), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v115, v115), v107);
                    if ((uint8_t)v99 != 0) {
                        local_6a8 = v116;
                        sub_1403d17e0(&local_7a8, &local_6a8);
                        v117 = local_7a8;
                        v99 = (v99 & 0xffffffffffffff00) | 1;
                    } else {
                        local_698 = v116;
                        sub_1403d17b0(&local_7a8, &local_698);
                        v117 = local_7a8;
                        v99 = 0;
                    }
                    *(uint128_t *)v66 = v117;
                }
            }
        L_b44:
            v118 = (struct s_141d78530_32 *)a9;
            v119 = (uint8_t)v99;
            goto L_b45;
        }
    }
    v120 = v_fmul32x4(v1, v2);
    v121 = *(ptr_u *)&local_818[56];
    v122 = v_fmuladd32x4(v2, *(uint128_u *)(v121 + ((int64_t)(int32_t)v5 << 4)), v120);
    v118 = (struct s_141d78530_32 *)a9;
    v123 = v_fsub32x4(v_fmuladd32x4(*(uint128_t *)(v121 + ((uint64_t)((uint32_t)(v5 + 1) % (uint32_t)v4) << 4)), v2, v120), v122);
    v124 = v_shuffle32x4(v_fmul32x4(v123, v123), 0, 0, 1, 2, 7);
    v125 = v_shuffle32x4(v_fmul32x4(v123, v122 ^ u128(0x8000000080000000, 0x8000000080000000)), 0, 0, 1, 2, 7);
    v126 = v_fadd32x4(v_shuffle32x4(v124, v124, 0, 2, 4, 6), v_shuffle32x4(v124, v124, 1, 3, 5, 7));
    v127 = v_fadd32x4(v_shuffle32x4(v125, v125, 0, 2, 4, 6), v_shuffle32x4(v125, v125, 1, 3, 5, 7));
    v128 = v_fadd32x4(v_shuffle32x4(v126, v126, 0, 2, 4, 6), v_shuffle32x4(v126, v126, 1, 3, 5, 7));
    v129 = rcpps(v128);
    v130 = rsqrtps(v128);
    *(uint128_t *)a10 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v130, v130), v128), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v130, v130), v123);
    v85 = v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v128, v129, u128(0xbf800000bf800000, 0xbf800000bf800000))), v129, v129), v_fmul32x4(v_fadd32x4(v_shuffle32x4(v127, v127, 0, 2, 4, 6), v_shuffle32x4(v127, v127, 1, 3, 5, 7)), v123), v122);
    v119 = 1;
L_b45:
    *(uint128_t *)v118 = v_fsub32x4(v85, v3);
    v118->f0xc_32 = v119;
    return v119;
}
