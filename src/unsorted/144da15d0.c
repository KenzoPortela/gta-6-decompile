#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144da15d0.h"
#include "unsorted/140001000.h"
#include "unsorted/140005a50.h"
#include "unsorted/140038430.h"
#include "unsorted/14004b990.h"
#include "unsorted/140229980.h"
#include "unsorted/14051ab40.h"
#include "unsorted/1415dd3a0.h"
#include "unsorted/1428df390.h"
#include "unsorted/144e6abc0.h"
#include "unsorted/145408670.h"
#include "unsorted/1455db8cc.h"

void sub_144da15d0(struct s_144da15d0_0 *a1, void *a2, uint64_t a3, int32_t a4, uint8_t a5)
{
    float v1, v7, v10, v18, v45, v52, v53, v54, v55, v56, v61, v72, v73, v74, v75, v76, v77, v78, v79,
        v80, v81, v82, v85, v87, v89, v91, v92, v93, v95, v97, v102, v103, v104, v105, v106, v107, v109,
        v110, v111, v113, v114, v116, v119, v120, v121, v124, v125, v126, v127, v128, v129, v130, v143,
        v147, v148, v150;
    uint64_t v2, v6, v14, v19, v20, v21, v23, v27, v31, v135, v136, v151;
    uint128_t v3, v42, v44, v46, v47, v48, v49, v50, v51, v57, v58, v59, v60, v62, v63, v64, v65, v66,
        v67, v68, v69, v70, v71, v83, v84, v86, v88, v90, v96, v98, v99, v100, v101, v112, v115, v117,
        v118, v139, v140, v141, v142, v144, v145, v146, v149;
    uint32_t v4, v5, v8, v9, v11, v12, v13, v15, v16, v28, v32, v37, v108, v122, v137;
    uint8_t v17, v22, v29, v30, v34, v35, v40, v94, v123, v131, v138;
    void *v24, *v25, *v41, *v43, *v132, *v133, *v152;
    bool v26, v33;
    struct s_144da15d0_34 *v36, *v38;
    uint16_t v39;
    int32_t v134;
    uint8_t local_139;
    uint32_t local_138;
    uint32_t local_134;
    uint64_t local_130;
    uint32_t local_128;
    uint32_t local_124;
    uint64_t local_120;
    uint64_t local_118;
    uint64_t local_110;
    uint8_t local_108[16];
    uint128_t local_f8;

    v1 = *(float_u *)&g_149fd62b0;
    v2 = (uint32_t)a4;
    local_130 = a3;
    v3 = cosf(v1 * 0.017453292f);
    v4 = *(uint32_u *)&g_14ab4a93c;
    v5 = *(uint32_u *)&g_14ab4a940;
    v6 = *(int32_u *)&g_14a210d14;
    v7 = *(float_u *)&g_149fd6254;
    local_138 = v3;
    *(uint32_u *)&g_146be8fec = v4;
    v8 = *(uint32_u *)&g_14ab4a944;
    *(uint32_u *)&g_146be8ff0 = v5;
    v9 = *(uint32_u *)&g_14ab4a948;
    v10 = *(float_u *)(g_14a94c2a4 + v6 * 1840);
    *(uint32_u *)&g_146be8ff4 = v8;
    v11 = *(uint32_u *)&g_14ab4a94c;
    *(uint32_u *)&g_146be8ff8 = v9;
    v12 = *(uint32_u *)&g_14ab4a950;
    *(uint32_u *)&g_146be8ffc = v11;
    v13 = *(uint32_u *)&g_14ab4a954;
    *(uint32_u *)&g_146be9000 = v12;
    *(uint32_u *)&g_146be9004 = v13;
    v14 = sub_144e6bf20();
    v15 = a1->f0x58_32;
    local_139 = v15 != 4;
    if (v15 == 2) {
        v16 = *(uint32_u *)&g_149fd6264;
    } else {
        v16 = 0x3f800000;
    }
    local_134 = v16;
    if (a4 < 1) {
        return;
    }
    v17 = local_139 & *(uint8_t *)&g_149fd6250;
    v18 = 1.0f - as_f32(local_138);
    local_139 = v17;
    v19 = *(uint64_u *)*(uint64_t __seg_gs *)0x58;
    local_124 = as_u32(v10 / v7);
    local_110 = v19 + 4792;
    v20 = v17 != 0 ? (uint64_t)0xa006c : 0xa0080;
    local_120 = v20;
    local_118 = v2;
    local_128 = as_u32(1.0f / v18);
    v21 = 0;
    v22 = __clobbered_r8;
    v23 = 0;
    do {
        v24 = *(ptr_u *)&g_149164078;
        v25 = a2 + ((int64_t)*(int32_u *)local_130 << 5);
        *(uint128_t *)v25 = 0;
        *(uint64_u *)(v25 + 16) = 0;
        v26 = (uint8_t)v14 != 0;
        if (v26) {
            v27 = (v20 & 0xffffffffffffff00) | ((*(uint8_t *)(v24 + v21 + 12) & 4) >> 2);
        } else {
            v27 = 0;
        }
        v28 = a1->f0x58_32;
        if (v28 != 0) {
            v29 = 0;
        } else {
            v29 = (*(uint8_t *)(v24 + v21 + 12) & 8) >> 3;
        }
        v30 = (uint8_t)v27 | v29;
        if (v30 != 0) {
            v20 = (v27 & 0xffffffffffffff00) | v30;
            goto continue_b7;
        }
        v31 = *(uint64_t __seg_gs *)0x58;
        if (*(uint8_t *)(*(uint64_u *)(v31 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v32 = a1->f0x58_32;
            v31 = __clobbered_rdx;
            v22 = __clobbered_r8;
        } else {
            v32 = v28;
        }
        v33 = v32 == 0;
        v34 = v33;
        v20 = *(uint64_u *)local_110;
        v35 = (v20 == 0) | (v32 != 0);
        v22 = v35;
        if (v35 != 0) {
            v36 = v24 + v21 + 12;
            v37 = v36->f0x0_32;
            v38 = v24 + v23 * 80 + 12;
            if (v33) {
                v20 = v37;
                v39 = 266;
                v40 = 0;
                v36 = v38;
            } else if (v32 == 2) {
                v20 = v37;
                v34 = ((uint8_t)v37 & 0x41) == 0;
                v39 = 266;
                v40 = 0;
                v36 = v38;
            } else {
                if (v32 == 4) {
                    if ((v37 & 0x400) != 0) goto L_b20;
                    v20 = v37;
                    v2 = v34;
                    goto continue_b7;
                }
                v20 = v37;
                v39 = 266;
                v40 = ((uint8_t)v37 & 1) == 0;
            }
        } else {
            v41 = v24 + v21;
            v42 = *(uint128_t *)v41;
            local_f8 = v42;
            if ((uint8_t)sub_144da2150(v20, &local_f8) == 0) {
                v2 = v34;
                goto continue_b7;
            }
            v20 = (uint32_t)(v42 >> 96);
            v36 = v41 + 12;
            v39 = 266;
            v40 = 0;
        }
        if ((v40 | v34) != 1 || (uint8_t)(lshr32((uint32_t)v20, (uint8_t)v39) & (shl32(1, (uint8_t)(v39 >> 8)) - 1)) != 0) {
            v2 = v34;
            goto continue_b7;
        }
    L_b20:
        v43 = v24 + v21;
        v44 = *(uint128_t *)v43;
        v45 = *(float_u *)(v43 + 40);
        v46 = v_fsub32x4(*(uint128_t *)a1, v44);
        v47 = v_shuffle32x4(v_fmul32x4(v46, v46), 0, 0, 1, 2, 7);
        v48 = v_fadd32x4(v_shuffle32x4(v47, v47, 0, 2, 4, 6), v_shuffle32x4(v47, v47, 1, 3, 5, 7));
        v49 = v_fadd32x4(v_shuffle32x4(v48, v48, 0, 2, 4, 6), v_shuffle32x4(v48, v48, 1, 3, 5, 7));
        v50 = rsqrtps(v49);
        v51 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v49) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v50, v50), v49), u128(0x3f0000003f000000, 0x3f0000003f000000)), v50, v50), v49);
        v52 = (as_f32((uint32_t)v51) - *(float_u *)&g_149fd62c0) / *(float_u *)&g_149fd62c4;
        *(uint128_t *)local_108 = ~insert128(v51, (uint32_t)-(int32_t)(v52 < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v52)), 0, 32);
        if (((uint8_t)(v44 >> 96) & 2) == 0) {
            if (a5 != 0) {
                v53 = *(float_u *)&g_149fd6240;
            } else {
                v53 = 1.0f;
            }
            v54 = v53 * *(float_u *)(g_149f361e0 + local_120);
            v55 = 1.0f;
            v20 = (uint64_t)g_149f361e0;
        } else {
            v56 = *(float_u *)&g_146be8fec;
            v57 = v_sitof32x4(insert128((uint128_t)((uint32_t)(v44 >> 96) >> 24), ((uint32_t)(v44 >> 96) >> 16) & 0xff, 32, 32));
            if (v56 >= 0.0f) {
                v58 = (uint128_t)as_u32(v56);
            } else {
                v58 = v_shuffle32x4(v57, v57, 1, 1, 3, 3);
            }
            v59 = rcpps(v51);
            v60 = *(uint128_t *)(v43 + 16);
            v61 = *(float_u *)&g_146be8ff0;
            v62 = v_shuffle32x4(v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v59, v51, u128(0xbf800000bf800000, 0xbf800000bf800000))), v59, v59), v_fmul32x4(v46, v60)), 0, 0, 1, 2, 7);
            v63 = v_fadd32x4(v_shuffle32x4(v62, v62, 0, 2, 4, 6), v_shuffle32x4(v62, v62, 1, 3, 5, 7));
            v64 = v_fadd32x4(v_shuffle32x4(v63, v63, 0, 2, 4, 6), v_shuffle32x4(v63, v63, 1, 3, 5, 7));
            v65 = !(v61 >= 0.0f);
            v66 = v_fmul32x4(v_select32x4(v_shl32x4(v_shuffle8x16(v65, v65, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0), 31), v57, v_shuffle32x4(v58, (uint128_t)as_u32(v61), 0, 4, 2, 3)), u128(0x3c8efa353c8efa35, 0x3c8efa353c8efa35));
            v67 = cosf(v66);
            v68 = v_shuffle32x4(v67, as_u128(cosf(v_shuffle32x4(v66, v66, 1, 1, 3, 3))), 0, 4, 2, 3);
            v69 = (uint32_t)v64;
            v70 = v_fdiv32x4(v_fsub32x4(v_shuffle32x4(v69, v69, 0, 0, 0, 0), v68), v_fsub32x4(u128(0x3f8003473f800347, 0x3f8003473f800347), v68));
            v71 = v_fcmp_uge32x4(v70, 0) & v_fmin_x86_32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v70);
            v72 = as_f32((uint32_t)v71) + as_f32((uint32_t)v_shuffle32x4(v71, v71, 1, 1, 7, 7));
            if (v72 > 1.0f) {
                v73 = 1.0f;
            } else {
                v73 = v72;
            }
            if (0.0f > v72) {
                v73 = 0.0f;
            }
            v74 = as_f32((uint32_t)v_shuffle32x4(v60, v60, 3, 3, 7, 7));
            v75 = (v73 + (v74 + -1.0f)) / v74;
            if (((uint8_t)(v44 >> 96) & 0x20) != 0) {
                v76 = as_f32((uint32_t)v64) / *(float_u *)&g_149fd62e4;
                v77 = as_f32((uint32_t)v_select32x4(insert128(v64, (uint32_t)-(int32_t)(v76 < 0.0f), 0, 32), u128(0x3f8000003f800000, 0x3f8000003f800000), insert128(0x3f800000, as_u32(1.0f - f32_min_x86(1.0f, v76)), 0, 32)));
                v78 = as_f32((uint32_t)*(uint128_t *)local_108);
                v79 = f32_fma(v78, v77 - v75, v75);
                v55 = f32_fma(v78, v77 - v73, v73);
            } else {
                v79 = v75;
                v55 = v73;
            }
            if (a5 != 0) {
                v80 = *(float_u *)&g_149fd6240;
            } else {
                v80 = 1.0f;
            }
            v54 = v79 * *(float_u *)(g_149f361e0 + local_120) * v80;
            v22 = __clobbered_r8;
            v20 = (uint64_t)g_149f361e0;
        }
        v81 = v54 * v45;
        v82 = v81;
        if (v26) {
            ((int32_t (*)(FD_ANYARGS))sub_145408670)(  &v83);
            v84 = v_shuffle64x2(v46, v46, 1, 2);
            v85 = as_f32((uint32_t)v83) - f32_max_x86(as_f32((uint32_t)(v84 ^ u128(0x8000000080000000, 0x8000000080000000))), as_f32((uint32_t)v84));
            if (!(0.0f > v85)) {
                v22 = __clobbered_r8;
                v20 = __clobbered_rcx;
            } else {
                v86 = insert128(v83, as_u32(v85), 0, 32) ^ u128(0x8000000080000000, 0x8000000080000000);
                v87 = as_f32((uint32_t)v86) / *(float_u *)&g_149fd62cc;
                v88 = v_select32x4(insert128(v86, (uint32_t)-(int32_t)(v87 < 0.0f), 0, 32), u128(0x3f8000003f800000, 0x3f8000003f800000), insert128(0x3f800000, as_u32(1.0f - f32_min_x86(1.0f, v87)), 0, 32));
                v82 = as_f32((uint32_t)v88) * v81;
                v22 = __clobbered_r8;
                v20 = __clobbered_rcx;
            }
        }
        if (*(uint8_t *)&g_149fd6236 == 1 && (v36->f0x1_8 & 8) != 0) {
            v89 = (as_f32((uint32_t)v51) - *(float_u *)&g_149fd62d4) / *(float_u *)&g_149fd62d8;
            v90 = v_select32x4(insert128(v51, (uint32_t)-(int32_t)(v89 < as_f32((uint32_t)(insert128(v51, as_u32(v89), 0, 32) ^ u128(0x8000000080000000, 0x8000000080000000)))), 0, 32), u128(0x8000000080000000, 0x8000000080000000), insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v89)), 0, 32));
            v82 = f32_fma(-as_f32((uint32_t)v90), *(float_u *)&g_146be9004, 1.0f) * v82;
        }
        if (!(v82 > 0.0f)) {
            v2 = (uint32_t)(v44 >> 96);
            goto continue_b7;
        }
        v91 = *(float_u *)&g_149fd625c;
        if (local_139 == 0) {
            v92 = v91;
        } else {
            v92 = *(float_u *)&g_149fd6248;
        }
        if (a5 != 0) {
            v93 = *(float_u *)&g_149fd623c;
        } else {
            v93 = 1.0f;
        }
        if (local_139 == 0) {
            v94 = 0;
        } else {
            v94 = *(uint8_t *)&g_149fd6258;
        }
        if ((v94 & 1) == 0) {
            v95 = 1.0f;
        } else {
            v95 = as_f32(local_124);
        }
        v96 = *(uint128_t *)v43;
        v97 = *(float_u *)&g_149fd62dc;
        v98 = v_fsub32x4(v96, *(uint128_u *)a1);
        v99 = v_shuffle32x4(v_fmul32x4(v98, *(uint128_u *)((void *)a1 + 48)), 0, 0, 1, 2, 7);
        v100 = v_fadd32x4(v_shuffle32x4(v99, v99, 0, 2, 4, 6), v_shuffle32x4(v99, v99, 1, 3, 5, 7));
        v101 = v_fadd32x4(v_shuffle32x4(v100, v100, 0, 2, 4, 6), v_shuffle32x4(v100, v100, 1, 3, 5, 7));
        v102 = (as_f32((uint32_t)v101) - v97) / (*(float_u *)&g_149fd62e0 - v97);
        if (!(v102 > 1.0f)) {
            v103 = v102;
        } else {
            v103 = 1.0f;
        }
        if (0.0f > v102) {
            v103 = 0.0f;
        }
        v104 = v103 * *(float_u *)(v43 + 44);
        v105 = *(float_u *)&g_149fd6278;
        if (v104 > v105) {
            v106 = v105;
        } else {
            v106 = v104;
        }
        v107 = *(float_u *)&g_149fd6274;
        if (v107 > v104) {
            v106 = v107;
        }
        v108 = a1->f0x58_32;
        v109 = v93 * v92 * v95;
        v110 = v109 * *(float_u *)(v43 + 32);
        v111 = v110;
        ((void (*)(FD_ANYARGS))sub_144da21a0)(v108,   &v112);
        if (local_139 == 0) {
            v113 = v91;
        } else {
            v113 = v109;
        }
        if (v108 != 0) {
            if (v108 == 2) {
                v114 = v113 * *(float_u *)(v43 + 48);
                v115 = v_shuffle32x4(v_fmul32x4(v98, v98), 0, 0, 1, 2, 7);
                v116 = v114 * *(float_u *)&g_149fd62d0;
                v117 = v_fadd32x4(v_shuffle32x4(v115, v115, 0, 2, 4, 6), v_shuffle32x4(v115, v115, 1, 3, 5, 7));
                v118 = v_fadd32x4(v_shuffle32x4(v117, v117, 0, 2, 4, 6), v_shuffle32x4(v117, v117, 1, 3, 5, 7));
                if (v116 * v116 > as_f32((uint32_t)v118)) {
                    v119 = (f32_sqrt(as_f32((uint32_t)v118)) - v114) * v82 / f32_max_x86(0.01f, v116 - v114);
                    if (0.0f >= v119) {
                        v20 = __clobbered_rcx;
                        v2 = v108;
                        goto continue_b7;
                    }
                    v82 = v119;
                }
            }
        } else if (local_139 == 0) {
            v120 = as_f32((uint32_t)v101) * f32_fma(0.0f * *(float_u *)local_108, a1->f0x4c_f32, 1.0f / (as_f32((uint32_t)v101) + f32_max_x86(0.0f, as_f32((uint32_t)v101))));
            v111 = v110 * v55 * v120;
        } else {
            v121 = as_f32((uint32_t)v101);
            v111 = v110 * v55 * v121;
        }
        if (local_139 != 0) {
            v122 = *(uint32_u *)g_149f361e0;
            if (v122 != 2) {
                if (v122 == 1) {
                    v82 = v82 / as_f32((uint32_t)v101);
                }
            } else {
                v82 = v82 / (as_f32((uint32_t)v101) * as_f32((uint32_t)v101));
            }
        }
        v123 = (uint32_t)(v96 >> 96);
        v124 = (v106 + as_f32((uint32_t)v112)) / as_f32((uint32_t)v101);
        v125 = f32_fma(-v124, v111, v111) * as_f32(local_134);
        if (((uint32_t)(v96 >> 96) & 0x200) != 0) {
            v126 = v125 * *(float_u *)&g_146be8ff4;
            v82 = v82 * *(float_u *)&g_146be8ff8;
        } else if (((uint8_t)(v96 >> 96) & 0x10) != 0) {
            v126 = v125 * *(float_u *)&g_146be8ffc;
            v82 = v82 * *(float_u *)&g_146be9000;
        } else {
            v126 = v125;
        }
        if (*(uint8_t *)&g_149fd6232 != 1) {
            v127 = v82;
        } else {
            v128 = *(float_u *)&g_149fd6238;
            if (a5 == 0) {
                v127 = f32_min_x86(v128, v82);
            } else {
                if (*(uint8_t *)&g_149fd6235 != 0) {
                    v123 = v126 > 0.0f;
                } else {
                    v123 = 0;
                }
                v127 = f32_max_x86(0.0f, v82 - v128);
                if (v123 != 0) {
                    v129 = a1->f0x4c_f32;
                    v130 = as_f32((uint32_t)v101) * (v129 + v129) * *(float_u *)&g_149fd6244;
                    if (v130 > v126) {
                        v127 = v126 * v126 * v127 / (v130 * v130);
                        v126 = v130;
                    }
                }
            }
        }
        if (!(v126 > 0.0f)) {
            v131 = 0;
        } else {
            v131 = v127 > 0.0f;
        }
        if (v131 == 0) {
            v20 = __clobbered_rcx;
            v2 = v108;
            goto continue_b7;
        }
        v132 = (void *)local_130;
        v133 = a2 + ((int64_t)*(int32_u *)v132 << 5);
        *(float_u *)(v133 + 20) = v127;
        *(float_u *)(v133 + 16) = v126;
        *(uint128_t *)v133 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4((uint128_t)as_u32(v124), (uint128_t)as_u32(v124), 0, 0, 0, 0)), v98, v96);
        v134 = *(uint32_u *)v132;
        v20 = (int64_t)v134 << 5;
        v135 = (uint64_t)a2 + v20;
        v136 = v135 + 28;
        *(uint32_u *)v136 = 0;
        v137 = v36->f0x0_32;
        if (((uint8_t)v137 & 2) == 0) {
            v138 = v137;
        } else {
            if ((v137 & 0x100) != 0) {
                v22 = 1;
            } else {
                v22 = !(*(float_u *)&g_149fd6290 > 0.5f);
            }
            if (v22 != 0) {
                v138 = v137;
            } else {
                v139 = *(uint128_t *)v43;
                v140 = v_fsub32x4(*(uint128_t *)a1, v139);
                v141 = v_shuffle32x4(v_fmul32x4(v140, *(uint128_u *)(v43 + 16)), 0, 0, 1, 2, 7);
                v142 = v_fadd32x4(v_shuffle32x4(v141, v141, 0, 2, 4, 6), v_shuffle32x4(v141, v141, 1, 3, 5, 7));
                v143 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v142, v142, 0, 2, 4, 6), v_shuffle32x4(v142, v142, 1, 3, 5, 7)));
                if (!(v143 > 0.0f)) {
                    v138 = (uint32_t)(v139 >> 96);
                } else {
                    v144 = v_shuffle32x4(v_fmul32x4(v140, v140), 0, 0, 1, 2, 7);
                    v145 = v_fadd32x4(v_shuffle32x4(v144, v144, 0, 2, 4, 6), v_shuffle32x4(v144, v144, 1, 3, 5, 7));
                    v146 = v_fadd32x4(v_shuffle32x4(v145, v145, 0, 2, 4, 6), v_shuffle32x4(v145, v145, 1, 3, 5, 7));
                    v147 = as_f32(rsqrtss((uint32_t)v146));
                    v148 = f32_fma(v143, v147 * -0.5f * f32_fma(v147, as_f32((uint32_t)v146) * v147, -3.0f), -as_f32(local_138)) * as_f32(local_128);
                    if (v148 > 1.0f) {
                        v149 = 0x3f800000;
                    } else {
                        v149 = insert128(v146, as_u32(v148), 0, 32);
                    }
                    v150 = as_f32((uint32_t)(~insert128(v146, (uint32_t)-(int32_t)(v148 < 0.0f), 0, 32) & v149));
                    v151 = v135 + 16;
                    *(float_u *)v151 = f32_fma(v150, *(float_u *)&g_149fd62ac, 1.0f - v150) * *(float_u *)v151;
                    *(float_u *)v136 = v150;
                    v138 = v36->f0x0_32;
                }
            }
        }
        *(uint8_t *)(v135 + 25) = v138 >> 7;
        v152 = (void *)local_130;
        *(uint16_u *)(v135 + 26) = v23;
        *(uint32_u *)v152 = v134 + 1;
        v2 = v108;
    continue_b7:
        v23 = v23 + 1;
        v21 = v21 + 80;
    } while (local_118 != v23);
    return;
}

int8_t sub_144da2150(void *a1, struct s_144da2150_1 *a2)
{
    uint128_t v1, v2, v3;

    v1 = a2->f0x8_32;
    v2 = a2->f0x4_32;
    v3 = a2->f0x0_32;
    return (v_fcmp_ugt32x4(0, v_fmuladd32x4(v_shuffle32x4(v3, v3, 0, 0, 0, 0), *(uint128_u *)(a1 + 1472), v_fmuladd32x4(v_shuffle32x4(v2, v2, 0, 0, 0, 0), *(uint128_u *)(a1 + 1488), v_fmuladd32x4(v_shuffle32x4(v1, v1, 0, 0, 0, 0), *(uint128_t *)(a1 + 1504), *(uint128_u *)(a1 + 1520))))) & u128(0x8000000080000000, 0x8000000080000000)) == 0;
}

void sub_144da21a0(uint64_t a1)
{
    return;
}
