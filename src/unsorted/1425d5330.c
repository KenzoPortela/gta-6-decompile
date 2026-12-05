#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1425d5330.h"
#include "unsorted/140001000.h"
#include "unsorted/140003a10.h"
#include "unsorted/140004430.h"
#include "unsorted/140006660.h"
#include "unsorted/14002eb40.h"
#include "unsorted/140032520.h"
#include "unsorted/140037a50.h"
#include "unsorted/140056cb0.h"
#include "unsorted/14005a470.h"
#include "unsorted/140113370.h"
#include "unsorted/140633770.h"
#include "unsorted/1411a2940.h"
#include "unsorted/1414a06c0.h"
#include "unsorted/1415f0d80.h"
#include "unsorted/144d9dcb0.h"
#include "unsorted/144da8bc0.h"
#include "unsorted/144dbce00.h"
#include "unsorted/144e3cdd0.h"
#include "unsorted/144e7f410.h"
#include "unsorted/14517acc0.h"
#include "unsorted/1452b8c20.h"
#include "unsorted/1454793f0.h"
#include "unsorted/1455db8cc.h"

void sub_1425d5330(struct s_1425d5330_0 *a1, struct s_1425d5330_1 *a2, struct s_1425d5330_2 *a3)
{
    uint64_t v1, v2, v4, v7, v27, v28, v30, v31, v33, v34, v38, v42, v43, v44, v45, v46, v108, v109, v111,
        v112, v114, v115, v117, v118, v179, v180, v182, v183, v185, v186, v188, v189, v207, v208, v210,
        v211, v213, v214, v217;
    uint8_t v3, v9, v11, v12, v20, v25, v26, v100, v106, v107, v171, v177, v178, v199, v205, v206;
    struct s_1425d5330_35 *v5, *v14, *v18, *v21, *v23, *v37, *v97, *v101, *v104, *v169, *v172, *v175,
        *v197, *v200, *v203, *v219;
    uint16_t v6, v13, v17, v29, v35, v39, v41, v96, v110, v116, v168, v181, v187, v196, v209, v215;
    void *v8, *v22, *v103, *v174, *v202;
    struct s_1425d5330_38 *v10;
    uint32_t v15, v32, v98, v113, v184, v212;
    uint128_t v16, v47, v48, v49, v50, v51, v52, v53, v54, v55, v56, v57, v58, v59, v60, v61, v62, v63,
        v64, v65, v66, v67, v68, v69, v70, v71, v72, v73, v74, v75, v76, v77, v78, v79, v80, v81, v82,
        v83, v84, v85, v86, v87, v88, v89, v90, v91, v92, v94, v95, v119, v120, v121, v122, v123, v124,
        v125, v126, v127, v128, v129, v130, v131, v132, v133, v134, v135, v136, v137, v138, v139, v140,
        v141, v142, v143, v144, v145, v146, v147, v148, v149, v150, v151, v152, v153, v154, v155, v156,
        v157, v158, v159, v160, v161, v162, v163, v164, v166, v167, v191, v192;
    struct s_1454793f0_0 *v19, *v99, *v170, *v198;
    struct s_1425d5330_44 *v24, *v105, *v176, *v204;
    struct s_1425d5330_45 *v36;
    struct s_1425d5330_47 *v40;
    float v93, v165, v190, v193, v194, v195;
    struct s_1425d5330_1 *v102, *v173, *v201;
    struct s_1425d5330_64 *v216;
    struct s_1425d5330_66 *v218;
    uint64_t local_1e8;
    uint64_t local_1e0;
    uint8_t local_1d8[240];

    if (a3 == NULL) {
        return;
    }
    if (a2->f0x8_32 - 7 < 0xfffffffa) {
        return;
    }
    if (a2->f0xc_32 == 0 && a2->f0x290_32 == 0 && a2->f0x520_32 == 0) {
        return;
    }
    if ((uint8_t)sub_140633770() == 0) {
        v1 = 0;
    } else {
        v1 = *(uint64_u *)&g_149188c38;
    }
    if ((uint8_t)sub_140633770() == 0) {
        v2 = 0;
    } else {
        v2 = *(uint64_u *)&g_148527e68;
    }
    if (((v2 == 0) | (v1 == 0)) != 0) {
        return;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v3 = *(uint8_t *)&g_14a9583d8;
    v4 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776;
    v5 = *(ptr_u *)v4;
    if (v5->f0x1236c_8 != v3) {
        v5->f0x1236c_8 = v3;
        v5->f0x12520_64 = ((uint32_t)(v5->f0x123ec_8 != v3) << 19) | (v5->f0x12520_64 & 0xfffffffffff7ffff);
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v5 = *(ptr_u *)v4;
    }
    v6 = *(uint16_u *)&g_149dd6f40;
    if (v5->f0x1236e_16 != v6) {
        v5->f0x1236e_16 = v6;
        v5->f0x12520_64 = ((uint32_t)(v5->f0x123ee_16 != v6) << 20) | (v5->f0x12520_64 & 0xffffffffffefffff);
    }
    v7 = a2->f0x8_32 - 1 < 4 ? v1 : v2;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v5 = *(ptr_u *)v4;
    }
    *(uint64_u *)local_1d8 = v7;
    sub_1452b8c20(v5, 1, local_1d8, 0, 0, 0, 0, 0);
    v8 = (void *)*(uint64_t __seg_gs *)0x58;
    v9 = a2->f0x0_8;
    v10 = *(ptr_u *)(v8 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
    local_1e0 = v7;
    local_1e8 = (uint64_t)a2;
    v11 = v10->f0x8_8;
    if (v9 != 1) {
        v12 = v11;
    } else {
        if (v11 == 0) {
            sub_1455db994();
        }
        v13 = a1->f0x9898_16;
        v14 = *(ptr_u *)v4;
        if (v14->f0x12378_16 != v13) {
            v14->f0x12378_16 = v13;
            v14->f0x12522_8 = v14->f0x12522_8 | 0x20;
        }
        *(v256_u *)&local_1d8[76] = v256(0, 0, 0, 0);
        *(v256_u *)&local_1d8[64] = v256(0, 0, 0, 0);
        *(v256_u *)&local_1d8[32] = v256(0, 0, 0, 0);
        *(v256_u *)&local_1d8[160] = v256(0, 0, 0, 0);
        *(v256_u *)&local_1d8[128] = v256(0, 0, 0, 0);
        *(v256_u *)&local_1d8[172] = v256(0, 0, 0, 0);
        *(uint64_u *)&local_1d8[228] = 0;
        *(uint128_u *)&local_1d8[212] = 0;
        v15 = a2->f0x8_32;
        v16 = insert128((uint128_t)(v15 & 0xfffffffb), v15, 32, 32);
        *(uint128_t *)local_1d8 = v_eq32x4(v_shuffle32x4(v16, v16, 0, 0, 1, 1), u128(0x400000003, 0x200000001)) & u128(0x3f8000003f800000, 0x3f8000003f800000);
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v17 = a1->f0x9924_16;
        if (v17 != 0) {
            v18 = *(ptr_u *)v4;
            sub_144da8e20(v18, v17, sub_144e3d460(v18, v17, local_1d8, 240));
            *(uint16_u *)((void *)v18 + ((uint64_t)((uint32_t)v17 >> 2) << 1) + 0x70c0) = 0;
        }
        v19 = (struct s_1454793f0_0 *)a1->f0x98b0_64;
        v20 = a1->f0x98c0_8;
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        sub_1454793f0(v19, *(uint64_u *)v4, v20, 0);
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v21 = *(ptr_u *)v4;
        if (v21->f0x1237d_8 != 4) {
            v21->f0x1237d_8 = 4;
            v21->f0x12520_64 = ((uint32_t)(v21->f0x123fd_8 != 4) << 18) | (v21->f0x12520_64 & 0xfffffffffffbffff);
        }
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v21 = *(ptr_u *)v4;
        }
        if (v21->f0x12320_64 != 0) {
            v21->f0x12320_64 = 0;
            v21->f0x12522_8 = v21->f0x12522_8 | 0x80;
        }
        if (v21->f0x12530_32 != 0) {
            *(v256_t *)((void *)v21 + 0x12500) = v256(0, 0, 0, 0);
            *(v256_t *)((void *)v21 + 0x124e0) = v256(0, 0, 0, 0);
            *(v256_t *)((void *)v21 + 0x124c0) = v256(0, 0, 0, 0);
            *(v256_t *)((void *)v21 + 0x124a0) = v256(0, 0, 0, 0);
            *(v256_t *)((void *)v21 + 0x12480) = v256(0, 0, 0, 0);
            *(v256_t *)((void *)v21 + 0x12460) = v256(0, 0, 0, 0);
            *(v256_t *)((void *)v21 + 0x12440) = v256(0, 0, 0, 0);
            *(v256_t *)((void *)v21 + 0x12420) = v256(0, 0, 0, 0);
            *(v256_u *)((void *)v21 + 0x12538) = v256(0, 0, 0, 0);
            *(v256_u *)((void *)v21 + 0x12558) = v256(0, 0, 0, 0);
            *(v256_u *)((void *)v21 + 0x12578) = v256(0, 0, 0, 0);
            *(v256_u *)((void *)v21 + 0x12598) = v256(0, 0, 0, 0);
            *(v256_u *)((void *)v21 + 0x125b8) = v256(0, 0, 0, 0);
            *(v256_u *)((void *)v21 + 0x125d8) = v256(0, 0, 0, 0);
            *(v256_u *)((void *)v21 + 0x125f8) = v256(0, 0, 0, 0);
            *(v256_u *)((void *)v21 + 0x12618) = v256(0, 0, 0, 0);
            v21->f0x12523_8 = v21->f0x12523_8 | 0x20;
        }
        v21->f0x12530_32 = 0;
        sub_14517acc0(v21, 3, 0);
        if ((*(uint32_u *)v21->f0x12198_64 & 0xc000000) == 0) {
            if ((uint8_t)sub_144e88f60(v21) != 0) {
                v22 = (void *)v21->f0x12198_64;
                while ((*(uint32_u *)v22 & 0xe000000) != 0x2000000) {
                    sub_140037a50(v22, 0, 1);
                }
                sub_140056cb0(v21, __noarg, __noarg);
                a2 = (struct s_1425d5330_1 *)local_1e8;
            }
        }
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v23 = *(ptr_u *)v4;
        v24 = (struct s_1425d5330_44 *)v23->f0x12748_64;
        if (v24 != NULL) {
            v25 = v24->f0xa_8;
            if ((v25 & 0xf) != 0) {
                if ((v25 & 1) != 0) {
                    v26 = v23->f0x12750_8;
                    if (v23->f0x1236c_8 != v26) {
                        v23->f0x1236c_8 = v26;
                        v27 = v23->f0x12520_64;
                        if (v23->f0x123ec_8 == v26) {
                            v28 = v27 & 0xfffffffffff7ffff;
                        } else {
                            v28 = v27 | 0x80000;
                        }
                        v23->f0x12520_64 = v28;
                    }
                }
                if ((v25 & 2) != 0) {
                    v29 = v23->f0x12752_16;
                    if (v23->f0x1236e_16 != v29) {
                        v23->f0x1236e_16 = v29;
                        v30 = v23->f0x12520_64;
                        if (v23->f0x123ee_16 == v29) {
                            v31 = v30 & 0xffffffffffefffff;
                        } else {
                            v31 = v30 | 0x100000;
                        }
                        v23->f0x12520_64 = v31;
                    }
                }
                if ((v25 & 8) != 0) {
                    v32 = v23->f0x12758_32;
                    if (v23->f0x12368_32 != v32) {
                        v23->f0x12368_32 = v32;
                        v33 = v23->f0x12520_64;
                        if (v23->f0x123e8_32 == v32) {
                            v34 = v33 & 0xfffffffffdffffff;
                        } else {
                            v34 = v33 | 0x2000000;
                        }
                        v23->f0x12520_64 = v34;
                    }
                }
                if ((v25 & 4) != 0) {
                    v35 = v23->f0x12754_16;
                    if (v23->f0x12378_16 != v35) {
                        v23->f0x12378_16 = v35;
                        v23->f0x12522_8 = v23->f0x12522_8 | 0x20;
                    }
                }
            }
        }
        v23->f0x12748_64 = 0;
        v36 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
        v12 = v36->f0x8_8;
    }
    if (v12 == 0) {
        sub_1455db994();
    }
    v37 = *(ptr_u *)v4;
    v38 = (int64_t)(int32_t)a2->f0x8_32 << 1;
    v39 = *(uint16_u *)((void *)a1 + (a2->f0x0_8 != 0 ? v38 + 0x9898 : v38 + 0x98a4));
    if (v37->f0x12378_16 != v39) {
        v37->f0x12378_16 = v39;
        v37->f0x12522_8 = v37->f0x12522_8 | 0x20;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v37 = *(ptr_u *)v4;
    }
    v40 = (struct s_1425d5330_47 *)a3->f0x8_64;
    v41 = a1->f0x9916_16;
    if (v40 == NULL) {
        v42 = 0;
    } else {
        v42 = v40->f0x28_64;
    }
    if (v41 != 0) {
        v43 = (uint32_t)v41 >> 2;
        v44 = (uint64_t)v37 + (v43 << 3) + 64;
        if (*(uint64_u *)v44 != v42) {
            *(uint64_u *)v44 = v42;
            v37->f0x20_64 = v37->f0x20_64 | ((uint64_t)1 << ((uint8_t)v41 & 3));
            sub_144d9dcb0(v37, v41, 0);
            *(uint16_u *)((void *)v37 + (v43 << 1) + 0x6200) = 0;
        }
    }
    if (a2->f0xc_32 != 0) {
        v45 = 0;
        do {
            *(uint128_t *)local_1d8 = 0;
            *(v256_u *)&local_1d8[172] = v256(0, 0, 0, 0);
            *(v256_u *)&local_1d8[160] = v256(0, 0, 0, 0);
            *(v256_u *)&local_1d8[128] = v256(0, 0, 0, 0);
            *(uint128_u *)&local_1d8[212] = 0;
            *(uint64_u *)&local_1d8[228] = 0;
            v46 = (uint64_t)a2 + 16 + v45 * 80;
            v47 = v_shuffle32x4(v_fmul32x4(u128(0x3c8efa353c8efa35, 0x3c8efa353c8efa35), *(uint128_u *)(v46 + 32)), 0, 0, 1, 2, 7);
            v48 = v_fmul32x4(v47, u128(0x3f22f9833f22f983, 0x3f22f9833f22f983));
            v49 = v_ftosi_rtz32x4(v_fadd32x4(v48, (v48 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000)));
            v50 = v_sitof32x4(v49);
            v51 = v_fmuladd32x4(u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v50, v_fmuladd32x4(v50, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v47));
            v52 = v_fmul32x4(v51, v51);
            v53 = v_fmuladd32x4(v52, v_fmuladd32x4(v52, v_fmuladd32x4(v52, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
            v54 = v_fmuladd32x4(v_fmul32x4(v52, v51), v_fmuladd32x4(v52, v_fmuladd32x4(v52, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v51);
            v55 = v49 & u128(0x100000001, 0x100000001);
            v56 = v_select32x4(v_eq32x4(v55, 0), v54, v53);
            v57 = v_select32x4(v_sub32x4(0, v55), v54, v53);
            v58 = v_select32x4(v_eq32x4(v49 & u128(0x200000002, 0x200000002), 0), v56, v56 ^ u128(0x8000000080000000, 0x8000000080000000));
            v59 = v_select32x4(v_eq32x4(v_sub32x4(v49, u128(0xffffffffffffffff, 0xffffffffffffffff)) & u128(0x200000002, 0x200000002), 0), v57, v57 ^ u128(0x8000000080000000, 0x8000000080000000));
            v60 = v58 ^ u128(0x8000000080000000, 0x8000000080000000);
            v61 = v_shuffle32x4(v59, v58, 2, 6, 3, 7);
            v62 = (uint32_t)v58;
            v63 = v_shuffle32x4(v62, v62, 0, 0, 0, 0);
            v64 = (uint32_t)v59;
            v65 = v_shuffle32x4(v64, v64, 0, 0, 0, 0);
            v66 = v_fmul32x4(v61, v_shuffle32x4(v58, v59, 1, 1, 5, 4));
            v67 = v_fmul32x4(v61, v_shuffle32x4(v59, v60, 1, 1, 5, 4));
            v68 = v_shuffle32x4(v_shuffle32x4(v60, v59, 2, 6, 3, 7), 0, 0, 1, 2, 7);
            v69 = v_fmuladd32x4(v68, v65, v_fmul32x4(v66, v63));
            v70 = v_fmuladd32x4(v_fneg32x4(v63), v68, v_fmul32x4(v66, v65));
            v71 = v_shuffle32x4(v67, v67, 1, 2, 4, 7);
            v72 = v_shuffle32x4(v67, v67, 2, 0, 5, 7);
            v73 = v_shuffle32x4(v69, v69, 2, 0, 5, 7);
            v74 = v_shuffle32x4(v69, v69, 1, 2, 4, 7);
            v75 = v_shuffle32x4(v70, v70, 2, 0, 5, 7);
            v76 = v_shuffle32x4(v70, v70, 1, 2, 4, 7);
            v77 = v_fmuladd32x4(v_fneg32x4(v74), v72, v_fmul32x4(v73, v71));
            v78 = v_fmuladd32x4(v_fneg32x4(v71), v75, v_fmul32x4(v76, v72));
            v79 = v_fmuladd32x4(v_fneg32x4(v76), v73, v_fmul32x4(v75, v74));
            v80 = v_shuffle32x4(v_fmul32x4(v77, v70), 0, 0, 1, 2, 7);
            v81 = v_shuffle32x4(v78, 0, 0, 4, 1, 5);
            v82 = v_fadd32x4(v_shuffle32x4(v80, v80, 0, 2, 4, 6), v_shuffle32x4(v80, v80, 1, 3, 5, 7));
            v83 = v_fadd32x4(v_shuffle32x4(v82, v82, 0, 2, 4, 6), v_shuffle32x4(v82, v82, 1, 3, 5, 7));
            v84 = rcpps(v83);
            v85 = v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v84, v83, u128(0xbf800000bf800000, 0xbf800000bf800000))), v84, v84);
            v86 = v_shuffle32x4(v79, v77, 0, 4, 1, 5);
            v87 = *(uint32_u *)(v46 + 8);
            v88 = *(uint32_u *)(v46 + 4);
            v89 = v_fmul32x4(v_shuffle32x4(v86, v81, 0, 4, 1, 5), v85);
            v90 = v_fmul32x4(v_shuffle32x4(v86, v81, 2, 6, 3, 7), v85);
            v91 = v_fmul32x4(v_shuffle32x4(v_shuffle32x4(v79, v77, 2, 6, 3, 7), v_shuffle32x4(v78, 0, 2, 6, 3, 7), 0, 4, 1, 5), v85);
            v92 = *(uint32_u *)v46;
            *(uint128_t *)&local_1d8[32] = v89;
            *(uint128_t *)&local_1d8[48] = v90;
            *(uint128_t *)&local_1d8[64] = v91;
            *(uint128_t *)&local_1d8[80] = v_fmuladd32x4(v_fneg32x4(v91), v_shuffle32x4(v87, v87, 0, 0, 0, 0), v_fneg32x4(v_fmuladd32x4(v90, v_shuffle32x4(v88, v88, 0, 0, 0, 0), v_fmul32x4(v89, v_shuffle32x4(v92, v92, 0, 0, 0, 0)))));
            v93 = *(float_u *)(v46 + 64) * *(float_u *)(v46 + 52);
            *(float_u *)&local_1d8[108] = v93;
            *(uint32_u *)&local_1d8[20] = *(uint32_u *)(v46 + 56);
            v94 = *(uint32_u *)(v46 + 60);
            v95 = v_fmul32x4(v_shuffle32x4(v94, v94, 0, 0, 0, 0), *(uint128_u *)(v46 + 16));
            *(uint64_u *)&local_1d8[96] = v95;
            *(uint32_u *)&local_1d8[104] = (uint32_t)(v95 >> 64);
            *(uint32_u *)&local_1d8[236] = *(uint32_u *)(v46 + 48);
            *(uint64_u *)&local_1d8[112] = v_select32x4(v_fcmp_olt32x4(v_shuffle32x4(u128(0x358637bd358637bd, 0x358637bd358637bd), (uint128_t)as_u32(v93), 0, 4, 2, 3), v_shuffle32x4(0, (uint128_t)as_u32(v93) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), 4, 1, 2, 3)), v_shuffle32x4(insert128(0x3f800000, as_u32(1.0f / v93), 0, 32), 0x3f80000000000000, 0, 5, 6, 7), 0x49742400);
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            v96 = a1->f0x9924_16;
            if (v96 != 0) {
                v97 = *(ptr_u *)v4;
                sub_144da8e20(v97, v96, sub_144e3d460(v97, v96, local_1d8, 240));
                *(uint16_u *)((void *)v97 + ((uint64_t)((uint32_t)v96 >> 2) << 1) + 0x70c0) = 0;
            }
            if (*(float_u *)&local_1d8[236] > 0.0f) {
                v98 = 3;
            } else {
                v98 = (uint32_t)*(uint8_t *)(v46 + 76) + 1;
            }
            v99 = (struct s_1454793f0_0 *)a1->f0x98b0_64;
            v100 = a1->f0x98c0_8;
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            sub_1454793f0(v99, *(uint64_u *)v4, v100, v98);
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            v101 = *(ptr_u *)v4;
            v102 = (struct s_1425d5330_1 *)local_1e8;
            if (v101->f0x1237d_8 != 4) {
                v101->f0x1237d_8 = 4;
                v101->f0x12520_64 = ((uint32_t)(v101->f0x123fd_8 != 4) << 18) | (v101->f0x12520_64 & 0xfffffffffffbffff);
            }
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
                v101 = *(ptr_u *)v4;
            }
            if (v101->f0x12320_64 != 0) {
                v101->f0x12320_64 = 0;
                v101->f0x12522_8 = v101->f0x12522_8 | 0x80;
            }
            if (v101->f0x12530_32 != 0) {
                *(v256_t *)((void *)v101 + 0x12500) = v256(0, 0, 0, 0);
                *(v256_t *)((void *)v101 + 0x124e0) = v256(0, 0, 0, 0);
                *(v256_t *)((void *)v101 + 0x124c0) = v256(0, 0, 0, 0);
                *(v256_t *)((void *)v101 + 0x124a0) = v256(0, 0, 0, 0);
                *(v256_t *)((void *)v101 + 0x12480) = v256(0, 0, 0, 0);
                *(v256_t *)((void *)v101 + 0x12460) = v256(0, 0, 0, 0);
                *(v256_t *)((void *)v101 + 0x12440) = v256(0, 0, 0, 0);
                *(v256_t *)((void *)v101 + 0x12420) = v256(0, 0, 0, 0);
                *(v256_u *)((void *)v101 + 0x12538) = v256(0, 0, 0, 0);
                *(v256_u *)((void *)v101 + 0x12558) = v256(0, 0, 0, 0);
                *(v256_u *)((void *)v101 + 0x12578) = v256(0, 0, 0, 0);
                *(v256_u *)((void *)v101 + 0x12598) = v256(0, 0, 0, 0);
                *(v256_u *)((void *)v101 + 0x125b8) = v256(0, 0, 0, 0);
                *(v256_u *)((void *)v101 + 0x125d8) = v256(0, 0, 0, 0);
                *(v256_u *)((void *)v101 + 0x125f8) = v256(0, 0, 0, 0);
                *(v256_u *)((void *)v101 + 0x12618) = v256(0, 0, 0, 0);
                v101->f0x12523_8 = v101->f0x12523_8 | 0x20;
            }
            v101->f0x12530_32 = 0;
            sub_14517acc0(v101, 3, 0);
            if ((*(uint32_u *)v101->f0x12198_64 & 0xc000000) == 0) {
                if ((uint8_t)sub_144e88f60(v101) != 0) {
                    v103 = (void *)v101->f0x12198_64;
                    while ((*(uint32_u *)v103 & 0xe000000) != 0x2000000) {
                        sub_140037a50(v103, 0, 1);
                    }
                    sub_140056cb0(v101, __noarg, __noarg);
                }
            }
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            v104 = *(ptr_u *)v4;
            v105 = (struct s_1425d5330_44 *)v104->f0x12748_64;
            if (v105 == NULL) goto continue_1425d5f9a;
            v106 = v105->f0xa_8;
            if ((v106 & 0xf) == 0) goto continue_1425d5f9a;
            if ((v106 & 1) != 0) {
                v107 = v104->f0x12750_8;
                if (v104->f0x1236c_8 != v107) {
                    v104->f0x1236c_8 = v107;
                    v108 = v104->f0x12520_64;
                    if (v104->f0x123ec_8 == v107) {
                        v109 = v108 & 0xfffffffffff7ffff;
                    } else {
                        v109 = v108 | 0x80000;
                    }
                    v104->f0x12520_64 = v109;
                }
            }
            if ((v106 & 2) != 0) {
                v110 = v104->f0x12752_16;
                if (v104->f0x1236e_16 != v110) {
                    v104->f0x1236e_16 = v110;
                    v111 = v104->f0x12520_64;
                    if (v104->f0x123ee_16 == v110) {
                        v112 = v111 & 0xffffffffffefffff;
                    } else {
                        v112 = v111 | 0x100000;
                    }
                    v104->f0x12520_64 = v112;
                }
            }
            if ((v106 & 8) != 0) {
                v113 = v104->f0x12758_32;
                if (v104->f0x12368_32 != v113) {
                    v104->f0x12368_32 = v113;
                    v114 = v104->f0x12520_64;
                    if (v104->f0x123e8_32 == v113) {
                        v115 = v114 & 0xfffffffffdffffff;
                    } else {
                        v115 = v114 | 0x2000000;
                    }
                    v104->f0x12520_64 = v115;
                }
            }
            if ((v106 & 4) == 0) goto continue_1425d5f9a;
            v116 = v104->f0x12754_16;
            if (v104->f0x12378_16 != v116) {
                v104->f0x12378_16 = v116;
                v104->f0x12522_8 = v104->f0x12522_8 | 0x20;
            }
        continue_1425d5f9a:
            v104->f0x12748_64 = 0;
            v45 = v45 + 1;
        } while (v45 < v102->f0xc_32);
        a2 = v102;
    }
    if (a2->f0x290_32 != 0) {
        v117 = 0;
        do {
            v118 = (uint64_t)a2 + 672 + v117 * 80;
            v119 = v_shuffle32x4(v_fmul32x4(u128(0x3c8efa353c8efa35, 0x3c8efa353c8efa35), *(uint128_u *)(v118 + 16)), 0, 0, 1, 2, 7);
            v120 = v_fmul32x4(v119, u128(0x3f22f9833f22f983, 0x3f22f9833f22f983));
            v121 = v_ftosi_rtz32x4(v_fadd32x4(v120, (v120 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000)));
            v122 = v_sitof32x4(v121);
            v123 = v_fmuladd32x4(u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v122, v_fmuladd32x4(v122, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v119));
            v124 = v_fmul32x4(v123, v123);
            v125 = v_fmuladd32x4(v124, v_fmuladd32x4(v124, v_fmuladd32x4(v124, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
            v126 = v_fmuladd32x4(v_fmul32x4(v124, v123), v_fmuladd32x4(v124, v_fmuladd32x4(v124, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v123);
            v127 = v121 & u128(0x100000001, 0x100000001);
            v128 = v_select32x4(v_eq32x4(v127, 0), v126, v125);
            v129 = v_select32x4(v_sub32x4(0, v127), v126, v125);
            v130 = v_select32x4(v_eq32x4(v121 & u128(0x200000002, 0x200000002), 0), v128, v128 ^ u128(0x8000000080000000, 0x8000000080000000));
            v131 = v_select32x4(v_eq32x4(v_sub32x4(v121, u128(0xffffffffffffffff, 0xffffffffffffffff)) & u128(0x200000002, 0x200000002), 0), v129, v129 ^ u128(0x8000000080000000, 0x8000000080000000));
            v132 = v130 ^ u128(0x8000000080000000, 0x8000000080000000);
            v133 = v_shuffle32x4(v131, v130, 2, 6, 3, 7);
            v134 = (uint32_t)v130;
            v135 = v_shuffle32x4(v134, v134, 0, 0, 0, 0);
            v136 = (uint32_t)v131;
            v137 = v_shuffle32x4(v136, v136, 0, 0, 0, 0);
            v138 = v_fmul32x4(v133, v_shuffle32x4(v130, v131, 1, 1, 5, 4));
            v139 = v_fmul32x4(v133, v_shuffle32x4(v131, v132, 1, 1, 5, 4));
            v140 = v_shuffle32x4(v_shuffle32x4(v132, v131, 2, 6, 3, 7), 0, 0, 1, 2, 7);
            v141 = v_fmuladd32x4(v140, v137, v_fmul32x4(v138, v135));
            v142 = v_fmuladd32x4(v_fneg32x4(v135), v140, v_fmul32x4(v138, v137));
            v143 = v_shuffle32x4(v139, v139, 1, 2, 4, 7);
            v144 = v_shuffle32x4(v139, v139, 2, 0, 5, 7);
            v145 = v_shuffle32x4(v141, v141, 2, 0, 5, 7);
            v146 = v_shuffle32x4(v141, v141, 1, 2, 4, 7);
            v147 = v_shuffle32x4(v142, v142, 2, 0, 5, 7);
            v148 = v_shuffle32x4(v142, v142, 1, 2, 4, 7);
            v149 = v_fmuladd32x4(v_fneg32x4(v146), v144, v_fmul32x4(v145, v143));
            v150 = v_fmuladd32x4(v_fneg32x4(v143), v147, v_fmul32x4(v148, v144));
            v151 = v_fmuladd32x4(v_fneg32x4(v148), v145, v_fmul32x4(v146, v147));
            v152 = v_shuffle32x4(v_fmul32x4(v149, v142), 0, 0, 1, 2, 7);
            v153 = v_shuffle32x4(v150, 0, 0, 4, 1, 5);
            v154 = v_fadd32x4(v_shuffle32x4(v152, v152, 0, 2, 4, 6), v_shuffle32x4(v152, v152, 1, 3, 5, 7));
            v155 = v_fadd32x4(v_shuffle32x4(v154, v154, 0, 2, 4, 6), v_shuffle32x4(v154, v154, 1, 3, 5, 7));
            v156 = rcpps(v155);
            v157 = v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v156, v155, u128(0xbf800000bf800000, 0xbf800000bf800000))), v156, v156);
            v158 = v_shuffle32x4(v151, v149, 0, 4, 1, 5);
            v159 = *(uint32_u *)(v118 + 4);
            v160 = v_fmul32x4(v_shuffle32x4(v158, v153, 0, 4, 1, 5), v157);
            v161 = v_fmul32x4(v_shuffle32x4(v158, v153, 2, 6, 3, 7), v157);
            v162 = v_fmul32x4(v_shuffle32x4(v_shuffle32x4(v151, v149, 2, 6, 3, 7), v_shuffle32x4(v150, 0, 2, 6, 3, 7), 0, 4, 1, 5), v157);
            v163 = *(uint32_u *)v118;
            v164 = *(uint32_u *)(v118 + 8);
            v165 = *(float_u *)(v118 + 60) * *(float_u *)(v118 + 48);
            *(uint128_t *)local_1d8 = 0;
            *(v256_u *)&local_1d8[76] = v256(0, 0, 0, 0);
            *(v256_u *)&local_1d8[64] = v256(0, 0, 0, 0);
            *(v256_u *)&local_1d8[32] = v256(0, 0, 0, 0);
            *(uint128_u *)&local_1d8[212] = 0;
            *(uint64_u *)&local_1d8[228] = 0;
            *(uint128_t *)&local_1d8[144] = v161;
            *(uint128_t *)&local_1d8[128] = v160;
            *(uint128_t *)&local_1d8[160] = v162;
            *(uint128_t *)&local_1d8[176] = v_fmuladd32x4(v_fneg32x4(v162), v_shuffle32x4(v164, v164, 0, 0, 0, 0), v_fneg32x4(v_fmuladd32x4(v161, v_shuffle32x4(v159, v159, 0, 0, 0, 0), v_fmul32x4(v160, v_shuffle32x4(v163, v163, 0, 0, 0, 0)))));
            v166 = *(uint32_u *)(v118 + 56);
            v167 = v_fmul32x4(v_shuffle32x4(v166, v166, 0, 0, 0, 0), *(uint128_u *)(v118 + 32));
            *(uint64_u *)&local_1d8[192] = v167;
            *(uint32_u *)&local_1d8[200] = (uint32_t)(v167 >> 64);
            *(uint32_u *)&local_1d8[24] = *(uint32_u *)(v118 + 52);
            *(uint64_u *)&local_1d8[120] = v_select32x4(v_fcmp_olt32x4(v_shuffle32x4(u128(0x358637bd358637bd, 0x358637bd358637bd), (uint128_t)as_u32(v165), 0, 4, 2, 3), v_shuffle32x4(0, (uint128_t)as_u32(v165) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), 4, 1, 2, 3)), v_shuffle32x4(insert128(0x3f800000, as_u32(1.0f / v165), 0, 32), 0x3f80000000000000, 0, 5, 6, 7), 0x49742400);
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            v168 = a1->f0x9924_16;
            if (v168 != 0) {
                v169 = *(ptr_u *)v4;
                sub_144da8e20(v169, v168, sub_144e3d460(v169, v168, local_1d8, 240));
                *(uint16_u *)((void *)v169 + ((uint64_t)((uint32_t)v168 >> 2) << 1) + 0x70c0) = 0;
            }
            v170 = (struct s_1454793f0_0 *)a1->f0x98b0_64;
            v171 = a1->f0x98c0_8;
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            sub_1454793f0(v170, *(uint64_u *)v4, v171, 4);
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            v172 = *(ptr_u *)v4;
            v173 = (struct s_1425d5330_1 *)local_1e8;
            if (v172->f0x1237d_8 != 4) {
                v172->f0x1237d_8 = 4;
                v172->f0x12520_64 = ((uint32_t)(v172->f0x123fd_8 != 4) << 18) | (v172->f0x12520_64 & 0xfffffffffffbffff);
            }
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
                v172 = *(ptr_u *)v4;
            }
            if (v172->f0x12320_64 != 0) {
                v172->f0x12320_64 = 0;
                v172->f0x12522_8 = v172->f0x12522_8 | 0x80;
            }
            if (v172->f0x12530_32 != 0) {
                *(v256_t *)((void *)v172 + 0x12500) = v256(0, 0, 0, 0);
                *(v256_t *)((void *)v172 + 0x124e0) = v256(0, 0, 0, 0);
                *(v256_t *)((void *)v172 + 0x124c0) = v256(0, 0, 0, 0);
                *(v256_t *)((void *)v172 + 0x124a0) = v256(0, 0, 0, 0);
                *(v256_t *)((void *)v172 + 0x12480) = v256(0, 0, 0, 0);
                *(v256_t *)((void *)v172 + 0x12460) = v256(0, 0, 0, 0);
                *(v256_t *)((void *)v172 + 0x12440) = v256(0, 0, 0, 0);
                *(v256_t *)((void *)v172 + 0x12420) = v256(0, 0, 0, 0);
                *(v256_u *)((void *)v172 + 0x12538) = v256(0, 0, 0, 0);
                *(v256_u *)((void *)v172 + 0x12558) = v256(0, 0, 0, 0);
                *(v256_u *)((void *)v172 + 0x12578) = v256(0, 0, 0, 0);
                *(v256_u *)((void *)v172 + 0x12598) = v256(0, 0, 0, 0);
                *(v256_u *)((void *)v172 + 0x125b8) = v256(0, 0, 0, 0);
                *(v256_u *)((void *)v172 + 0x125d8) = v256(0, 0, 0, 0);
                *(v256_u *)((void *)v172 + 0x125f8) = v256(0, 0, 0, 0);
                *(v256_u *)((void *)v172 + 0x12618) = v256(0, 0, 0, 0);
                v172->f0x12523_8 = v172->f0x12523_8 | 0x20;
            }
            v172->f0x12530_32 = 0;
            sub_14517acc0(v172, 3, 0);
            if ((*(uint32_u *)v172->f0x12198_64 & 0xc000000) == 0) {
                if ((uint8_t)sub_144e88f60(v172) != 0) {
                    v174 = (void *)v172->f0x12198_64;
                    while ((*(uint32_u *)v174 & 0xe000000) != 0x2000000) {
                        sub_140037a50(v174, 0, 1);
                    }
                    sub_140056cb0(v172, __noarg, __noarg);
                }
            }
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            v175 = *(ptr_u *)v4;
            v176 = (struct s_1425d5330_44 *)v175->f0x12748_64;
            if (v176 == NULL) goto continue_1425d6695;
            v177 = v176->f0xa_8;
            if ((v177 & 0xf) == 0) goto continue_1425d6695;
            if ((v177 & 1) != 0) {
                v178 = v175->f0x12750_8;
                if (v175->f0x1236c_8 != v178) {
                    v175->f0x1236c_8 = v178;
                    v179 = v175->f0x12520_64;
                    if (v175->f0x123ec_8 == v178) {
                        v180 = v179 & 0xfffffffffff7ffff;
                    } else {
                        v180 = v179 | 0x80000;
                    }
                    v175->f0x12520_64 = v180;
                }
            }
            if ((v177 & 2) != 0) {
                v181 = v175->f0x12752_16;
                if (v175->f0x1236e_16 != v181) {
                    v175->f0x1236e_16 = v181;
                    v182 = v175->f0x12520_64;
                    if (v175->f0x123ee_16 == v181) {
                        v183 = v182 & 0xffffffffffefffff;
                    } else {
                        v183 = v182 | 0x100000;
                    }
                    v175->f0x12520_64 = v183;
                }
            }
            if ((v177 & 8) != 0) {
                v184 = v175->f0x12758_32;
                if (v175->f0x12368_32 != v184) {
                    v175->f0x12368_32 = v184;
                    v185 = v175->f0x12520_64;
                    if (v175->f0x123e8_32 == v184) {
                        v186 = v185 & 0xfffffffffdffffff;
                    } else {
                        v186 = v185 | 0x2000000;
                    }
                    v175->f0x12520_64 = v186;
                }
            }
            if ((v177 & 4) == 0) goto continue_1425d6695;
            v187 = v175->f0x12754_16;
            if (v175->f0x12378_16 != v187) {
                v175->f0x12378_16 = v187;
                v175->f0x12522_8 = v175->f0x12522_8 | 0x20;
            }
        continue_1425d6695:
            v175->f0x12748_64 = 0;
            v117 = v117 + 1;
        } while (v117 < v173->f0x290_32);
        a2 = v173;
    }
    if (a2->f0x520_32 != 0) {
        v188 = 0;
        do {
            v189 = (uint64_t)a2 + 1328 + (v188 << 6);
            v190 = *(float_u *)(v189 + 48) * *(float_u *)(v189 + 36);
            *(uint128_t *)local_1d8 = 0;
            *(v256_u *)&local_1d8[76] = v256(0, 0, 0, 0);
            *(v256_u *)&local_1d8[64] = v256(0, 0, 0, 0);
            *(v256_u *)&local_1d8[32] = v256(0, 0, 0, 0);
            *(v256_u *)&local_1d8[172] = v256(0, 0, 0, 0);
            *(v256_u *)&local_1d8[160] = v256(0, 0, 0, 0);
            *(v256_u *)&local_1d8[128] = v256(0, 0, 0, 0);
            v191 = *(uint128_t *)(v189 + 16);
            *(uint128_u *)&local_1d8[212] = v_shuffle32x4(*(uint128_t *)v189, v191, 0, 1, 2, 4);
            *(uint64_u *)&local_1d8[228] = v_shuffle32x4(v191, v191, 1, 2, 6, 7);
            *(uint32_u *)&local_1d8[28] = *(uint32_u *)(v189 + 40);
            v192 = v_select32x4(insert128(0x358637bd, (uint32_t)-(int32_t)(1e-6f < as_f32(as_u32(v190) & 0x7fffffff)), 0, 32), insert128(0x3f800000, as_u32(1.0f / v190), 0, 32), u128(0x4974240049742400, 0x4974240049742400));
            *(uint32_u *)&local_1d8[204] = v192;
            v193 = *(float_u *)(v189 + 32);
            v194 = *(float_u *)(v189 + 44);
            if (!(0.0f > v190)) {
                v195 = v193 * v194 * as_f32((uint32_t)(v192 ^ u128(0x8000000080000000, 0x8000000080000000)));
            } else {
                v195 = f32_fma(-(v193 * as_f32((uint32_t)v192)), v194, 1.0f);
            }
            *(float_u *)&local_1d8[208] = v195;
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            v196 = a1->f0x9924_16;
            if (v196 != 0) {
                v197 = *(ptr_u *)v4;
                sub_144da8e20(v197, v196, sub_144e3d460(v197, v196, local_1d8, 240));
                *(uint16_u *)((void *)v197 + ((uint64_t)((uint32_t)v196 >> 2) << 1) + 0x70c0) = 0;
            }
            v198 = (struct s_1454793f0_0 *)a1->f0x98b0_64;
            v199 = a1->f0x98c0_8;
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            sub_1454793f0(v198, *(uint64_u *)v4, v199, 5);
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            v200 = *(ptr_u *)v4;
            v201 = (struct s_1425d5330_1 *)local_1e8;
            if (v200->f0x1237d_8 != 4) {
                v200->f0x1237d_8 = 4;
                v200->f0x12520_64 = ((uint32_t)(v200->f0x123fd_8 != 4) << 18) | (v200->f0x12520_64 & 0xfffffffffffbffff);
            }
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
                v200 = *(ptr_u *)v4;
            }
            if (v200->f0x12320_64 != 0) {
                v200->f0x12320_64 = 0;
                v200->f0x12522_8 = v200->f0x12522_8 | 0x80;
            }
            if (v200->f0x12530_32 != 0) {
                *(v256_t *)((void *)v200 + 0x12500) = v256(0, 0, 0, 0);
                *(v256_t *)((void *)v200 + 0x124e0) = v256(0, 0, 0, 0);
                *(v256_t *)((void *)v200 + 0x124c0) = v256(0, 0, 0, 0);
                *(v256_t *)((void *)v200 + 0x124a0) = v256(0, 0, 0, 0);
                *(v256_t *)((void *)v200 + 0x12480) = v256(0, 0, 0, 0);
                *(v256_t *)((void *)v200 + 0x12460) = v256(0, 0, 0, 0);
                *(v256_t *)((void *)v200 + 0x12440) = v256(0, 0, 0, 0);
                *(v256_t *)((void *)v200 + 0x12420) = v256(0, 0, 0, 0);
                *(v256_u *)((void *)v200 + 0x12538) = v256(0, 0, 0, 0);
                *(v256_u *)((void *)v200 + 0x12558) = v256(0, 0, 0, 0);
                *(v256_u *)((void *)v200 + 0x12578) = v256(0, 0, 0, 0);
                *(v256_u *)((void *)v200 + 0x12598) = v256(0, 0, 0, 0);
                *(v256_u *)((void *)v200 + 0x125b8) = v256(0, 0, 0, 0);
                *(v256_u *)((void *)v200 + 0x125d8) = v256(0, 0, 0, 0);
                *(v256_u *)((void *)v200 + 0x125f8) = v256(0, 0, 0, 0);
                *(v256_u *)((void *)v200 + 0x12618) = v256(0, 0, 0, 0);
                v200->f0x12523_8 = v200->f0x12523_8 | 0x20;
            }
            v200->f0x12530_32 = 0;
            sub_14517acc0(v200, 3, 0);
            if ((*(uint32_u *)v200->f0x12198_64 & 0xc000000) == 0) {
                if ((uint8_t)sub_144e88f60(v200) != 0) {
                    v202 = (void *)v200->f0x12198_64;
                    while ((*(uint32_u *)v202 & 0xe000000) != 0x2000000) {
                        sub_140037a50(v202, 0, 1);
                    }
                    sub_140056cb0(v200, __noarg, __noarg);
                }
            }
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            v203 = *(ptr_u *)v4;
            v204 = (struct s_1425d5330_44 *)v203->f0x12748_64;
            if (v204 == NULL) goto continue_1425d6ba6;
            v205 = v204->f0xa_8;
            if ((v205 & 0xf) == 0) goto continue_1425d6ba6;
            if ((v205 & 1) != 0) {
                v206 = v203->f0x12750_8;
                if (v203->f0x1236c_8 != v206) {
                    v203->f0x1236c_8 = v206;
                    v207 = v203->f0x12520_64;
                    if (v203->f0x123ec_8 == v206) {
                        v208 = v207 & 0xfffffffffff7ffff;
                    } else {
                        v208 = v207 | 0x80000;
                    }
                    v203->f0x12520_64 = v208;
                }
            }
            if ((v205 & 2) != 0) {
                v209 = v203->f0x12752_16;
                if (v203->f0x1236e_16 != v209) {
                    v203->f0x1236e_16 = v209;
                    v210 = v203->f0x12520_64;
                    if (v203->f0x123ee_16 == v209) {
                        v211 = v210 & 0xffffffffffefffff;
                    } else {
                        v211 = v210 | 0x100000;
                    }
                    v203->f0x12520_64 = v211;
                }
            }
            if ((v205 & 8) != 0) {
                v212 = v203->f0x12758_32;
                if (v203->f0x12368_32 != v212) {
                    v203->f0x12368_32 = v212;
                    v213 = v203->f0x12520_64;
                    if (v203->f0x123e8_32 == v212) {
                        v214 = v213 & 0xfffffffffdffffff;
                    } else {
                        v214 = v213 | 0x2000000;
                    }
                    v203->f0x12520_64 = v214;
                }
            }
            if ((v205 & 4) == 0) goto continue_1425d6ba6;
            v215 = v203->f0x12754_16;
            if (v203->f0x12378_16 != v215) {
                v203->f0x12378_16 = v215;
                v203->f0x12522_8 = v203->f0x12522_8 | 0x20;
            }
        continue_1425d6ba6:
            v203->f0x12748_64 = 0;
            v188 = v188 + 1;
        } while (v188 < v201->f0x520_32);
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v216 = (struct s_1425d5330_64 *)local_1e0;
    v217 = *(uint64_u *)v4 + 0x1237c;
    if (*(uint8_t *)v217 == 1) {
        *(uint8_t *)v217 = 0;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v218 = (struct s_1425d5330_66 *)v216->f0x8_64;
    if ((uint16_t)((uint32_t)v218->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
        v219 = *(ptr_u *)v4;
        *(uint16_u *)&local_1d8[4] = v216->f0x1c_16;
        *(uint32_u *)local_1d8 = v216->f0x18_32;
        v219->f0x121a4_8 = 1;
        sub_144dbce00(v219, 0, v218, local_1d8, 259);
    }
    return;
}
