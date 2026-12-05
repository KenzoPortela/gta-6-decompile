#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1414a06c0.h"
#include "unsorted/140001000.h"
#include "unsorted/140004430.h"
#include "unsorted/140006660.h"
#include "unsorted/140032520.h"
#include "unsorted/140035fd0.h"
#include "unsorted/140037a50.h"
#include "unsorted/140056a20.h"
#include "unsorted/140056cb0.h"
#include "unsorted/14005a470.h"
#include "unsorted/14011f640.h"
#include "unsorted/1401f4640.h"
#include "unsorted/1403adf90.h"
#include "unsorted/1409f6e70.h"
#include "unsorted/14186d240.h"
#include "unsorted/142475aa0.h"
#include "unsorted/143296140.h"
#include "unsorted/144d9dcb0.h"
#include "unsorted/144da1210.h"
#include "unsorted/144da8bc0.h"
#include "unsorted/144dbce00.h"
#include "unsorted/144e3abd0.h"
#include "unsorted/144e3cdd0.h"
#include "unsorted/144e7f410.h"
#include "unsorted/1450a5da0.h"
#include "unsorted/14517acc0.h"
#include "unsorted/1454793f0.h"
#include "unsorted/1455db8cc.h"

void sub_1414a06c0(void *a1, struct s_1414a06d0_1 *a2, void *a3, void *a4, uint64_t a5)
{
    sub_1414a06d0(a1, a2, a3, a4, a5); return;
}

void sub_1414a06d0(uint64_t a1, struct s_1414a06d0_1 *a2, uint64_t a3, void *a4, uint32_t a5)
{
    uint128_t xmm0;
    uint128_t xmm1;
    uint64_t v1, v2, v4, v9, v10, v14, v26, v27, v28, v31, v32, v35, v36, v52, v56, v59, v61, v68, v72,
        v73, v76, v77, v78, v80, v81, v83, v86, v88, v95, v99, v102, v104, v111, v116, v119, v121, v128,
        v133, v134, v137, v140, v142, v149, v162, v163, v165, v166, v168, v169;
    struct s_1414a06d0_35 *v3;
    void *v5, *v37, *v60, *v62, *v63, *v64, *v65, *v66, *v67, *v69, *v70, *v87, *v89, *v90, *v91, *v92,
        *v93, *v94, *v96, *v97, *v103, *v105, *v106, *v107, *v108, *v109, *v110, *v112, *v113, *v120,
        *v122, *v123, *v124, *v125, *v126, *v127, *v129, *v130, *v141, *v143, *v144, *v145, *v146, *v147,
        *v148, *v150, *v152, *v155, *v158;
    struct s_1414a06d0_36 *v6;
    struct s_1414a06d0_37 *v7;
    uint16_t v8, v25, v29, v34, v53, v71, v75, v79, v132, v164, v170;
    struct s_1414a06d0_38 *v11;
    struct s_1414a06d0_39 *v12;
    struct s_1414a06d0_40 *v13;
    struct s_1414a06d0_41 *v15;
    struct s_1414a06d0_42 *v16;
    uint8_t v17, v20, v156, v157, v160, v161;
    uint32_t v18, v21, v23, v38, v39, v40, v41, v136, v167;
    struct s_1414a06d0_43 *v19;
    int32_t v22, v24;
    struct s_1414a06d0_44 *v30;
    struct s_1414a06d0_45 *v33;
    struct s_1414a06d0_49 *v42;
    float v43, v44, v45, v46;
    uint128_t v47, v48, v49, v50, v51;
    bool v54;
    struct s_1414a06d0_50 *v55;
    struct s_1414a06d0_52 *v57, *v58, *v84, *v85, *v100, *v101, *v117, *v118, *v138, *v139;
    struct s_1414a06d0_51 *v74, *v82, *v98, *v114;
    struct s_1414a06d0_57 *v115, *v135, *v151;
    struct s_1414a06d0_59 *v131;
    struct s_1414a06d0_53 *v153;
    struct s_1414a06d0_54 *v154;
    struct s_1414a06d0_56 *v159;
    uint64_t local_c0;
    uint64_t local_b8;
    uint8_t local_b0[32];
    uint8_t local_90[40];

    local_c0 = a1;
    local_b8 = a3;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        ((void (*)(FD_ANYARGS))sub_1455db994)(  &xmm0);
        xmm1 = __clobbered_xmm1;
    }
    v1 = *(uint64_u *)&g_1485642f8;
    v2 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776;
    v3 = *(ptr_u *)v2;
    *(uint64_u *)&local_90[32] = v2;
    v4 = 0;
    for (;;) {
        v5 = a4 + (v4 << 2);
        v6 = *(ptr_u *)v5;
        if (v6 != NULL) {
            v7 = (struct s_1414a06d0_37 *)v6->f0x8_64;
            if ((uint16_t)(v7->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
                *(uint16_u *)&local_b0[4] = v6->f0x16_16;
                *(uint32_u *)local_b0 = v6->f0x12_32;
                v3->f0x121a4_8 = 1;
                ((void (*)(FD_ANYARGS))sub_144dbce00)(v3, 1, v7, local_b0, 261,   &xmm0);
                v6 = *(ptr_u *)v5;
                xmm1 = __clobbered_xmm1;
            }
        }
        v8 = *(uint16_u *)(g_148564310 + v4);
        if (v8 == 0) goto continue_b10;
        v9 = (uint64_t)v3 + ((uint64_t)((uint32_t)v8 >> 2) << 3) + 0x39c0;
        if (*(uint64_u *)v9 != (uint64_t)v6) {
            *(ptr_u *)v9 = v6;
            v3->f0x20_64 = v3->f0x20_64 | ((uint64_t)16 << ((uint8_t)v8 & 3));
        }
    continue_b10:
        v10 = v4 + 2;
        if (v4 != 14) {
            v4 = v10;
        } else {
            break;
        }
    }
    if (*(uint8_t *)&g_148560411 != 0) {
        v11 = *(ptr_u *)&g_14ab1a598;
        if (v11 != NULL) {
            if ((uint16_t)(v11->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
                v3->f0x121a4_8 = 1;
                *(uint32_u *)local_b0 = 0xffffffff;
                *(uint16_u *)&local_b0[4] = 0xffff;
                sub_144dbce00(v3, 0, v11, local_b0, 257);
            }
        }
        v12 = *(ptr_u *)&g_14aaf6b68;
        if (v12 != NULL) {
            v13 = (struct s_1414a06d0_40 *)v12->f0x8_64;
            if ((uint16_t)(v13->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
                *(uint16_u *)&local_b0[4] = v12->f0x1c_16;
                *(uint32_u *)local_b0 = v12->f0x18_32;
                v3->f0x121a4_8 = 1;
                sub_144dbce00(v3, 0, v13, local_b0, 257);
            }
        }
        v14 = ((void * (*)(FD_ANYARGS))sub_144e3abd0)(  &xmm0);
        if (v14 == 0) {
            xmm1 = __clobbered_xmm1;
        } else {
            v15 = (struct s_1414a06d0_41 *)((void * (*)(FD_ANYARGS))sub_144e3abd0)(  &xmm0);
            if (v15 == NULL) {
                xmm1 = __clobbered_xmm1;
            } else if ((uint16_t)(v15->f0x12_16 - 1) >= *(uint16_u *)&g_14a943ab8) {
                xmm1 = __clobbered_xmm1;
            } else {
                v3->f0x121a4_8 = 1;
                *(uint32_u *)local_b0 = 0xffffffff;
                *(uint16_u *)&local_b0[4] = 0xffff;
                ((void (*)(FD_ANYARGS))sub_144dbce00)(v3, 0, v15, local_b0, 257,   &xmm0);
                xmm1 = __clobbered_xmm1;
            }
        }
    }
    v16 = (struct s_1414a06d0_42 *)a2->f0x0_64;
    v17 = a2->f0x7c_8;
    v18 = (v10 & 0xffffffffffffff00) | v17;
    v19 = (struct s_1414a06d0_43 *)v16->f0x8_64;
    v20 = (v16->f0x12_8 >> 1) & 0xf;
    v21 = lshr32((uint32_t)v19->f0x38_16, v20);
    v22 = v21 + (v21 == 0);
    v23 = lshr32((uint32_t)v19->f0x3a_16, v20);
    v24 = v23 + (v23 == 0);
    if ((uint16_t)(v19->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
        *(uint16_u *)&local_b0[4] = v16->f0x1c_16;
        *(uint32_u *)local_b0 = v16->f0x18_32;
        v3->f0x121a4_8 = 1;
        ((void (*)(FD_ANYARGS))sub_144dbce00)(v3, 0, v19, local_b0, 257,   &xmm0);
        v19 = (struct s_1414a06d0_43 *)v16->f0x8_64;
        xmm1 = __clobbered_xmm1;
    }
    v25 = *(uint16_u *)&g_148564320;
    if (v25 != 0) {
        v26 = v19->f0x28_64;
        v27 = (uint32_t)v25 >> 2;
        v28 = (uint64_t)v3 + (v27 << 3) + 64;
        if (*(uint64_u *)v28 != v26) {
            *(uint64_u *)v28 = v26;
            v3->f0x20_64 = v3->f0x20_64 | ((uint64_t)1 << ((uint8_t)v25 & 3));
            ((void (*)(FD_ANYARGS))sub_144d9dcb0)(v3, v25, 0,   &xmm0);
            *(uint16_u *)((void *)v3 + (v27 << 1) + 0x6200) = 0;
            xmm1 = __clobbered_xmm1;
        }
    }
    v29 = *(uint16_u *)&g_148564322;
    if (v29 != 0) {
        v30 = (struct s_1414a06d0_44 *)local_b8;
        if (v30 == NULL) {
            v31 = v29;
            v32 = 0;
        } else {
            v33 = (struct s_1414a06d0_45 *)v30->f0x8_64;
            if ((uint16_t)(v33->f0x12_16 - 1) >= *(uint16_u *)&g_14a943ab8) {
                v31 = v29;
                v32 = v33->f0x28_64;
            } else {
                *(uint16_u *)&local_b0[4] = v30->f0x1c_16;
                *(uint32_u *)local_b0 = v30->f0x18_32;
                v3->f0x121a4_8 = 1;
                ((void (*)(FD_ANYARGS))sub_144dbce00)(v3, 0, v33, local_b0, 257,   &xmm0);
                v34 = *(uint16_u *)&g_148564322;
                if (v34 == 0) {
                    xmm1 = __clobbered_xmm1;
                    goto L_b36;
                }
                v31 = v34;
                v32 = *(uint64_u *)(*(uint64_u *)(local_b8 + 8) + 40);
                xmm1 = __clobbered_xmm1;
            }
        }
        v35 = (uint32_t)(uint16_t)v31 >> 2;
        v36 = (uint64_t)v3 + (v35 << 3) + 64;
        if (*(uint64_u *)v36 != v32) {
            *(uint64_u *)v36 = v32;
            v3->f0x20_64 = v3->f0x20_64 | ((uint64_t)1 << ((uint8_t)v31 & 3));
            ((void (*)(FD_ANYARGS))sub_144d9dcb0)(v3, v31, 0,   &xmm0);
            *(uint16_u *)((void *)v3 + (v35 << 1) + 0x6200) = 0;
            xmm1 = __clobbered_xmm1;
        }
    }
L_b36:
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        ((void (*)(FD_ANYARGS))sub_1455db994)(  &xmm0);
        xmm1 = __clobbered_xmm1;
    }
    if ((*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4824) & 6) == 0) {
        v37 = (void *)&g_14abce29c;
    } else {
        v37 = *(ptr_u *)&g_14abce2a8;
    }
    v38 = *(uint32_u *)v37;
    v39 = a2->f0x78_32;
    *(uint32_u *)local_b0 = v22;
    *(uint32_u *)&local_b0[4] = v24;
    if (v17 == 0) {
        v40 = 0;
    } else {
        v40 = ((uint32_t)(v24 + 7) >> 3) * ((uint32_t)(v22 + 3) >> 2);
    }
    v41 = a5;
    *(uint32_u *)&local_b0[8] = v40;
    v42 = (struct s_1414a06d0_49 *)local_c0;
    v43 = (float)v22;
    v44 = (float)v24;
    *(uint32_u *)&local_b0[12] = v41 == 43;
    v45 = f32_round_trunc(0.5f + v42->f0x724_f32);
    v46 = f32_round_trunc(0.5f + v42->f0x71c_f32);
    v47 = v_fround_rtz32x4(v_fadd32x4(v_shuffle32x4(*(uint128_u *)((void *)v42 + 1816), (uint128_t)v42->f0x720_32, 0, 4, 2, 3), u128(0x3f0000003f000000, 0x3f0000003f000000)));
    v48 = v_shuffle32x4(v47, v47, 1, 1, 3, 3);
    if (!(v43 >= as_f32((uint32_t)v47) + as_f32((uint32_t)v48))) {
        v48 = insert128(xmm0, as_u32(v43), 0, 32);
        v47 = 0;
    }
    local_c0 = v1;
    if (!(v44 >= v46 + v45)) {
        v49 = insert128(xmm1, as_u32(v44), 0, 32);
        v50 = 0;
    } else {
        v49 = insert128(0x3f000000, as_u32(v45), 0, 32);
        v50 = insert128(0x3f000000, as_u32(v46), 0, 32);
    }
    v51 = (uint64_t)v47;
    v52 = (uint64_t)a2 + 104;
    v53 = *(uint16_u *)&g_148564324;
    v54 = v39 == v38 - 1;
    *(uint128_u *)&local_b0[16] = v_shuffle32x4(v_fsub32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v_shuffle32x4(v_shuffle64x2(v51, v51, 0, 0), v50, 0, 1, 2, 4)), v_fdiv32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_shuffle32x4(v48, v49, 0, 4, 2, 3)), 4, 5, 2, 3);
    *(uint32_u *)local_90 = v48;
    *(uint32_u *)&local_90[4] = v49;
    *(uint32_u *)&local_90[8] = v47;
    *(uint32_u *)&local_90[12] = v50;
    *(uint64_u *)&local_90[16] = *(uint64_u *)(v54 ? v52 : (uint64_t)local_90);
    *(uint64_u *)&local_90[24] = *(uint64_u *)(v54 ? (uint64_t)a2 + 112 : (uint64_t)&local_90[8]);
    if (v53 != 0) {
        sub_144da8e20(v3, v53, sub_144e3d460(v3, v53, local_b0, 64));
        *(uint16_u *)((void *)v3 + ((uint64_t)((uint32_t)v53 >> 2) << 1) + 0x70c0) = 0;
        v18 = v18;
    }
    a2->f0x78_32 = v38;
    *(uint128_u *)v52 = *(uint128_u *)local_90;
    if ((uint8_t)v18 == 0) {
        v55 = (struct s_1414a06d0_50 *)local_c0;
        v56 = v55->f0xc70_64 + (uint64_t)((*(uint32_u *)(v55->f0xc68_64 + ((uint64_t)*(uint8_t *)&g_148564333 << 2)) >> 15) & 0x1ff) * 24;
        v3->f0x12298_64 = v56;
        v57 = *(ptr_u *)(v55->f0xc60_64 + ((uint64_t)*(uint8_t *)(v56 + 5) << 3));
        v58 = (struct s_1414a06d0_52 *)v3->f0x10_64;
        if (v58 != v57) {
            if (v57 == NULL || v58 == NULL) {
                v59 = 0x700002f0ff;
            } else {
                v60 = (void *)v58->f0xe8_64;
                if (v60 == NULL) {
                    v61 = 4113;
                } else {
                    v62 = (void *)v57->f0xe8_64;
                    if (v62 == NULL) {
                        v61 = 4113;
                    } else if (*(uint64_u *)v60 != *(uint64_u *)v62) {
                        v61 = 4113;
                    } else if (v57->f0x108_8 != v58->f0x108_8) {
                        v61 = 4113;
                    } else {
                        v61 = 0;
                    }
                }
                v63 = (void *)v58->f0xf0_64;
                if (v63 == NULL) {
                    v61 = v61 | 0x2022;
                } else {
                    v64 = (void *)v57->f0xf0_64;
                    if (v64 == NULL) {
                        v61 = v61 | 0x2022;
                    } else if (*(uint64_u *)v63 != *(uint64_u *)v64) {
                        v61 = v61 | 0x2022;
                    } else if (v57->f0x109_8 != v58->f0x109_8) {
                        v61 = v61 | 0x2022;
                    }
                }
                v65 = (void *)v58->f0xf8_64;
                if (v65 == NULL) {
                    v61 = v61 | 0x4044;
                } else {
                    v66 = (void *)v57->f0xf8_64;
                    if (v66 == NULL) {
                        v61 = v61 | 0x4044;
                    } else if (*(uint64_u *)v65 != *(uint64_u *)v66) {
                        v61 = v61 | 0x4044;
                    } else if (v57->f0x10a_8 != v58->f0x10a_8) {
                        v61 = v61 | 0x4044;
                    }
                }
                v67 = (void *)v58->f0x100_64;
                if (v67 == NULL) {
                    v68 = v61 | 0x8088;
                    v59 = v68 | 0x20000;
                } else {
                    v69 = (void *)v57->f0x100_64;
                    if (v69 == NULL) {
                        v61 = v61 | 0x8088;
                    } else if (*(uint64_u *)v67 != *(uint64_u *)v69) {
                        v61 = v61 | 0x8088;
                    } else if (v57->f0x10b_8 != v58->f0x10b_8) {
                        v61 = v61 | 0x8088;
                    }
                    v59 = v61 | 0x20000;
                }
            }
            v3->f0x10_64 = (uint64_t)v57;
            v3->f0x20_64 = v3->f0x20_64 | v59;
        }
        v3->f0x121a4_8 = 1;
        sub_140056a20(v3, (uint32_t)(v22 + 3) >> 2, (uint32_t)(v24 + 7) >> 3, 1);
        if ((*(uint32_u *)v3->f0x12198_64 & 0xc000000) == 0) {
            if ((uint8_t)sub_144e88f60(v3) != 0) {
                v70 = (void *)v3->f0x12198_64;
                while ((*(uint32_u *)v70 & 0xe000000) != 0x2000000) {
                    sub_140037a50(v70, 0, 1);
                }
                sub_140056cb0(v3, __noarg, __noarg);
            }
        }
    } else {
        v71 = *(uint16_u *)&g_148564326;
        v55 = (struct s_1414a06d0_50 *)local_c0;
        if (v71 != 0) {
            v72 = a2->f0x18_64;
            v73 = (uint64_t)v3 + ((uint64_t)((uint32_t)v71 >> 2) << 3) + 0x39c0;
            if (*(uint64_u *)v73 != v72) {
                *(uint64_u *)v73 = v72;
                v3->f0x20_64 = v3->f0x20_64 | ((uint64_t)16 << ((uint8_t)v71 & 3));
            }
        }
        v74 = (struct s_1414a06d0_51 *)a2->f0x10_64;
        v75 = *(uint16_u *)&g_148564328;
        if (v74 == NULL) {
            v76 = 0;
        } else {
            v76 = v74->f0x28_64;
        }
        if (v75 != 0) {
            v77 = (uint32_t)v75 >> 2;
            v78 = (uint64_t)v3 + (v77 << 3) + 64;
            if (*(uint64_u *)v78 != v76) {
                *(uint64_u *)v78 = v76;
                v3->f0x20_64 = v3->f0x20_64 | ((uint64_t)1 << ((uint8_t)v75 & 3));
                sub_144d9dcb0(v3, v75, 0);
                *(uint16_u *)((void *)v3 + (v77 << 1) + 0x6200) = 0;
            }
        }
        v79 = *(uint16_u *)&g_14856432a;
        if (v79 != 0) {
            v80 = a2->f0x28_64;
            v81 = (uint64_t)v3 + ((uint64_t)((uint32_t)v79 >> 2) << 3) + 0x39c0;
            if (*(uint64_u *)v81 != v80) {
                *(uint64_u *)v81 = v80;
                v3->f0x20_64 = v3->f0x20_64 | ((uint64_t)16 << ((uint8_t)v79 & 3));
            }
        }
        v82 = (struct s_1414a06d0_51 *)a2->f0x10_64;
        if (v82 != NULL && (uint16_t)(v82->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            v3->f0x121a4_8 = 1;
            *(uint32_u *)local_b0 = 0xffffffff;
            *(uint16_u *)&local_b0[4] = 0xffff;
            sub_144dbce00(v3, 1, v82, local_b0, 261);
        }
        v83 = v55->f0xc70_64 + (uint64_t)((*(uint32_u *)(v55->f0xc68_64 + ((uint64_t)*(uint8_t *)&g_14856432c << 2)) >> 15) & 0x1ff) * 24;
        v3->f0x12298_64 = v83;
        v84 = *(ptr_u *)(v55->f0xc60_64 + ((uint64_t)*(uint8_t *)(v83 + 5) << 3));
        v85 = (struct s_1414a06d0_52 *)v3->f0x10_64;
        if (v85 != v84) {
            if (v84 == NULL || v85 == NULL) {
                v86 = 0x700002f0ff;
            } else {
                v87 = (void *)v85->f0xe8_64;
                if (v87 == NULL) {
                    v88 = 4113;
                } else {
                    v89 = (void *)v84->f0xe8_64;
                    if (v89 == NULL) {
                        v88 = 4113;
                    } else if (*(uint64_u *)v87 != *(uint64_u *)v89) {
                        v88 = 4113;
                    } else if (v84->f0x108_8 != v85->f0x108_8) {
                        v88 = 4113;
                    } else {
                        v88 = 0;
                    }
                }
                v90 = (void *)v85->f0xf0_64;
                if (v90 == NULL) {
                    v88 = v88 | 0x2022;
                } else {
                    v91 = (void *)v84->f0xf0_64;
                    if (v91 == NULL) {
                        v88 = v88 | 0x2022;
                    } else if (*(uint64_u *)v90 != *(uint64_u *)v91) {
                        v88 = v88 | 0x2022;
                    } else if (v84->f0x109_8 != v85->f0x109_8) {
                        v88 = v88 | 0x2022;
                    }
                }
                v92 = (void *)v85->f0xf8_64;
                if (v92 == NULL) {
                    v88 = v88 | 0x4044;
                } else {
                    v93 = (void *)v84->f0xf8_64;
                    if (v93 == NULL) {
                        v88 = v88 | 0x4044;
                    } else if (*(uint64_u *)v92 != *(uint64_u *)v93) {
                        v88 = v88 | 0x4044;
                    } else if (v84->f0x10a_8 != v85->f0x10a_8) {
                        v88 = v88 | 0x4044;
                    }
                }
                v94 = (void *)v85->f0x100_64;
                if (v94 == NULL) {
                    v95 = v88 | 0x8088;
                    v86 = v95 | 0x20000;
                } else {
                    v96 = (void *)v84->f0x100_64;
                    if (v96 == NULL) {
                        v88 = v88 | 0x8088;
                    } else if (*(uint64_u *)v94 != *(uint64_u *)v96) {
                        v88 = v88 | 0x8088;
                    } else if (v84->f0x10b_8 != v85->f0x10b_8) {
                        v88 = v88 | 0x8088;
                    }
                    v86 = v88 | 0x20000;
                }
            }
            v3->f0x10_64 = (uint64_t)v84;
            v3->f0x20_64 = v3->f0x20_64 | v86;
        }
        v3->f0x121a4_8 = 1;
        sub_140056a20(v3, 1, 1, 1);
        if ((*(uint32_u *)v3->f0x12198_64 & 0xc000000) == 0) {
            if ((uint8_t)sub_144e88f60(v3) != 0) {
                v97 = (void *)v3->f0x12198_64;
                while ((*(uint32_u *)v97 & 0xe000000) != 0x2000000) {
                    sub_140037a50(v97, 0, 1);
                }
                sub_140056cb0(v3, __noarg, __noarg);
            }
        }
        v98 = (struct s_1414a06d0_51 *)a2->f0x10_64;
        if (v98 != NULL && (uint16_t)(v98->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            v3->f0x121a4_8 = 1;
            *(uint32_u *)local_b0 = 0xffffffff;
            *(uint16_u *)&local_b0[4] = 0xffff;
            sub_144dbce00(v3, 1, v98, local_b0, 261);
        }
        v99 = v55->f0xc70_64 + (uint64_t)((*(uint32_u *)(v55->f0xc68_64 + ((uint64_t)*(uint8_t *)&g_14856432d << 2)) >> 15) & 0x1ff) * 24;
        v3->f0x12298_64 = v99;
        v100 = *(ptr_u *)(v55->f0xc60_64 + ((uint64_t)*(uint8_t *)(v99 + 5) << 3));
        v101 = (struct s_1414a06d0_52 *)v3->f0x10_64;
        if (v101 != v100) {
            if (v100 == NULL || v101 == NULL) {
                v102 = 0x700002f0ff;
            } else {
                v103 = (void *)v101->f0xe8_64;
                if (v103 == NULL) {
                    v104 = 4113;
                } else {
                    v105 = (void *)v100->f0xe8_64;
                    if (v105 == NULL) {
                        v104 = 4113;
                    } else if (*(uint64_u *)v103 != *(uint64_u *)v105) {
                        v104 = 4113;
                    } else if (v100->f0x108_8 != v101->f0x108_8) {
                        v104 = 4113;
                    } else {
                        v104 = 0;
                    }
                }
                v106 = (void *)v101->f0xf0_64;
                if (v106 == NULL) {
                    v104 = v104 | 0x2022;
                } else {
                    v107 = (void *)v100->f0xf0_64;
                    if (v107 == NULL) {
                        v104 = v104 | 0x2022;
                    } else if (*(uint64_u *)v106 != *(uint64_u *)v107) {
                        v104 = v104 | 0x2022;
                    } else if (v100->f0x109_8 != v101->f0x109_8) {
                        v104 = v104 | 0x2022;
                    }
                }
                v108 = (void *)v101->f0xf8_64;
                if (v108 == NULL) {
                    v104 = v104 | 0x4044;
                } else {
                    v109 = (void *)v100->f0xf8_64;
                    if (v109 == NULL) {
                        v104 = v104 | 0x4044;
                    } else if (*(uint64_u *)v108 != *(uint64_u *)v109) {
                        v104 = v104 | 0x4044;
                    } else if (v100->f0x10a_8 != v101->f0x10a_8) {
                        v104 = v104 | 0x4044;
                    }
                }
                v110 = (void *)v101->f0x100_64;
                if (v110 == NULL) {
                    v111 = v104 | 0x8088;
                    v102 = v111 | 0x20000;
                } else {
                    v112 = (void *)v100->f0x100_64;
                    if (v112 == NULL) {
                        v104 = v104 | 0x8088;
                    } else if (*(uint64_u *)v110 != *(uint64_u *)v112) {
                        v104 = v104 | 0x8088;
                    } else if (v100->f0x10b_8 != v101->f0x10b_8) {
                        v104 = v104 | 0x8088;
                    }
                    v102 = v104 | 0x20000;
                }
            }
            v3->f0x10_64 = (uint64_t)v100;
            v3->f0x20_64 = v3->f0x20_64 | v102;
        }
        v3->f0x121a4_8 = 1;
        sub_140056a20(v3, (uint32_t)(v22 + 7) >> 3, (uint32_t)(v24 + 7) >> 3, 1);
        if ((*(uint32_u *)v3->f0x12198_64 & 0xc000000) == 0) {
            if ((uint8_t)sub_144e88f60(v3) != 0) {
                v113 = (void *)v3->f0x12198_64;
                while ((*(uint32_u *)v113 & 0xe000000) != 0x2000000) {
                    sub_140037a50(v113, 0, 1);
                }
                sub_140056cb0(v3, __noarg, __noarg);
            }
        }
        v114 = (struct s_1414a06d0_51 *)a2->f0x10_64;
        if (v114 != NULL && (uint16_t)(v114->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            v3->f0x121a4_8 = 1;
            *(uint32_u *)local_b0 = 0xffffffff;
            *(uint16_u *)&local_b0[4] = 0xffff;
            sub_144dbce00(v3, 0, v114, local_b0, 257);
        }
        v115 = (struct s_1414a06d0_57 *)a2->f0x20_64;
        if (v115 != NULL && (uint16_t)(v115->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            v3->f0x121a4_8 = 1;
            *(uint32_u *)local_b0 = 0xffffffff;
            *(uint16_u *)&local_b0[4] = 0xffff;
            sub_144dbce00(v3, 1, v115, local_b0, 261);
        }
        v116 = v55->f0xc70_64 + (uint64_t)((*(uint32_u *)(v55->f0xc68_64 + ((uint64_t)*(uint8_t *)&g_14856432e << 2)) >> 15) & 0x1ff) * 24;
        v3->f0x12298_64 = v116;
        v117 = *(ptr_u *)(v55->f0xc60_64 + ((uint64_t)*(uint8_t *)(v116 + 5) << 3));
        v118 = (struct s_1414a06d0_52 *)v3->f0x10_64;
        if (v118 != v117) {
            if (v117 == NULL || v118 == NULL) {
                v119 = 0x700002f0ff;
            } else {
                v120 = (void *)v118->f0xe8_64;
                if (v120 == NULL) {
                    v121 = 4113;
                } else {
                    v122 = (void *)v117->f0xe8_64;
                    if (v122 == NULL) {
                        v121 = 4113;
                    } else if (*(uint64_u *)v120 != *(uint64_u *)v122) {
                        v121 = 4113;
                    } else if (v117->f0x108_8 != v118->f0x108_8) {
                        v121 = 4113;
                    } else {
                        v121 = 0;
                    }
                }
                v123 = (void *)v118->f0xf0_64;
                if (v123 == NULL) {
                    v121 = v121 | 0x2022;
                } else {
                    v124 = (void *)v117->f0xf0_64;
                    if (v124 == NULL) {
                        v121 = v121 | 0x2022;
                    } else if (*(uint64_u *)v123 != *(uint64_u *)v124) {
                        v121 = v121 | 0x2022;
                    } else if (v117->f0x109_8 != v118->f0x109_8) {
                        v121 = v121 | 0x2022;
                    }
                }
                v125 = (void *)v118->f0xf8_64;
                if (v125 == NULL) {
                    v121 = v121 | 0x4044;
                } else {
                    v126 = (void *)v117->f0xf8_64;
                    if (v126 == NULL) {
                        v121 = v121 | 0x4044;
                    } else if (*(uint64_u *)v125 != *(uint64_u *)v126) {
                        v121 = v121 | 0x4044;
                    } else if (v117->f0x10a_8 != v118->f0x10a_8) {
                        v121 = v121 | 0x4044;
                    }
                }
                v127 = (void *)v118->f0x100_64;
                if (v127 == NULL) {
                    v128 = v121 | 0x8088;
                    v119 = v128 | 0x20000;
                } else {
                    v129 = (void *)v117->f0x100_64;
                    if (v129 == NULL) {
                        v121 = v121 | 0x8088;
                    } else if (*(uint64_u *)v127 != *(uint64_u *)v129) {
                        v121 = v121 | 0x8088;
                    } else if (v117->f0x10b_8 != v118->f0x10b_8) {
                        v121 = v121 | 0x8088;
                    }
                    v119 = v121 | 0x20000;
                }
            }
            v3->f0x10_64 = (uint64_t)v117;
            v3->f0x20_64 = v3->f0x20_64 | v119;
        }
        v3->f0x121a4_8 = 1;
        sub_140056a20(v3, 1, 1, 1);
        if ((*(uint32_u *)v3->f0x12198_64 & 0xc000000) == 0) {
            if ((uint8_t)sub_144e88f60(v3) != 0) {
                v130 = (void *)v3->f0x12198_64;
                while ((*(uint32_u *)v130 & 0xe000000) != 0x2000000) {
                    sub_140037a50(v130, 0, 1);
                }
                sub_140056cb0(v3, __noarg, __noarg);
            }
        }
        sub_14186d250(a2);
        v131 = *(ptr_u *)(a2->f0x30_64 + 8);
        v132 = *(uint16_u *)&g_148564330;
        if (v132 != 0) {
            v133 = a2->f0x38_64;
            v134 = (uint64_t)v3 + ((uint64_t)((uint32_t)v132 >> 2) << 3) + 0x39c0;
            if (*(uint64_u *)v134 != v133) {
                *(uint64_u *)v134 = v133;
                v3->f0x20_64 = v3->f0x20_64 | ((uint64_t)16 << ((uint8_t)v132 & 3));
            }
        }
        if (v131 != NULL && (uint16_t)(v131->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            v3->f0x121a4_8 = 1;
            *(uint32_u *)local_b0 = 0xffffffff;
            *(uint16_u *)&local_b0[4] = 0xffff;
            sub_144dbce00(v3, 0, v131, local_b0, 261);
        }
        v135 = (struct s_1414a06d0_57 *)a2->f0x20_64;
        if (v135 != NULL && (uint16_t)(v135->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            v3->f0x121a4_8 = 1;
            *(uint32_u *)local_b0 = 0xffffffff;
            *(uint16_u *)&local_b0[4] = 0xffff;
            sub_144dbce00(v3, 1, v135, local_b0, 262);
        }
        v136 = 7;
        do {
            v137 = v55->f0xc70_64 + (uint64_t)(((*(uint32_u *)(v55->f0xc68_64 + ((uint64_t)*(uint8_t *)&g_148564332 << 2)) >> 15) & 0x1ff) + v136) * 24;
            v3->f0x12298_64 = v137;
            v138 = *(ptr_u *)(v55->f0xc60_64 + ((uint64_t)*(uint8_t *)(v137 + 5) << 3));
            v139 = (struct s_1414a06d0_52 *)v3->f0x10_64;
            if (v139 != v138) {
                if (v138 == NULL || v139 == NULL) {
                    v140 = 0x700002f0ff;
                } else {
                    v141 = (void *)v139->f0xe8_64;
                    if (v141 == NULL) {
                        v142 = 4113;
                    } else {
                        v143 = (void *)v138->f0xe8_64;
                        if (v143 == NULL) {
                            v142 = 4113;
                        } else if (*(uint64_u *)v141 != *(uint64_u *)v143) {
                            v142 = 4113;
                        } else if (v138->f0x108_8 != v139->f0x108_8) {
                            v142 = 4113;
                        } else {
                            v142 = 0;
                        }
                    }
                    v144 = (void *)v139->f0xf0_64;
                    if (v144 == NULL) {
                        v142 = v142 | 0x2022;
                    } else {
                        v145 = (void *)v138->f0xf0_64;
                        if (v145 == NULL) {
                            v142 = v142 | 0x2022;
                        } else if (*(uint64_u *)v144 != *(uint64_u *)v145) {
                            v142 = v142 | 0x2022;
                        } else if (v138->f0x109_8 != v139->f0x109_8) {
                            v142 = v142 | 0x2022;
                        }
                    }
                    v146 = (void *)v139->f0xf8_64;
                    if (v146 == NULL) {
                        v142 = v142 | 0x4044;
                    } else {
                        v147 = (void *)v138->f0xf8_64;
                        if (v147 == NULL) {
                            v142 = v142 | 0x4044;
                        } else if (*(uint64_u *)v146 != *(uint64_u *)v147) {
                            v142 = v142 | 0x4044;
                        } else if (v138->f0x10a_8 != v139->f0x10a_8) {
                            v142 = v142 | 0x4044;
                        }
                    }
                    v148 = (void *)v139->f0x100_64;
                    if (v148 == NULL) {
                        v149 = v142 | 0x8088;
                        v140 = v149 | 0x20000;
                    } else {
                        v150 = (void *)v138->f0x100_64;
                        if (v150 == NULL) {
                            v142 = v142 | 0x8088;
                        } else if (*(uint64_u *)v148 != *(uint64_u *)v150) {
                            v142 = v142 | 0x8088;
                        } else if (v138->f0x10b_8 != v139->f0x10b_8) {
                            v142 = v142 | 0x8088;
                        }
                        v140 = v142 | 0x20000;
                    }
                }
                v3->f0x10_64 = (uint64_t)v138;
                v3->f0x20_64 = v3->f0x20_64 | v140;
            }
            v151 = (struct s_1414a06d0_57 *)a2->f0x20_64;
            v3->f0x121a4_8 = 1;
            sub_14248ca90(v3, v151, v136 << 5);
            if ((*(uint32_u *)v3->f0x12198_64 & 0xc000000) != 0) goto continue_b254;
            if ((uint8_t)sub_144e88f60(v3) == 0) goto continue_b254;
            v152 = (void *)v3->f0x12198_64;
            while ((*(uint32_u *)v152 & 0xe000000) != 0x2000000) {
                sub_140037a50(v152, 0, 1);
            }
            sub_140056cb0(v3, __noarg, __noarg);
        continue_b254:
            v136 = v136 - 1;
        } while (v136 != -1);
    }
    v3->f0x12748_64 = 0;
    if ((uint8_t)sub_143296760() == 0) {
        return;
    }
    v153 = (struct s_1414a06d0_53 *)local_b8;
    if (v153 != NULL) {
        v154 = (struct s_1414a06d0_54 *)v153->f0x8_64;
        if ((uint16_t)(v154->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            *(uint16_u *)&local_b0[4] = v153->f0x1c_16;
            *(uint32_u *)local_b0 = v153->f0x18_32;
            v3->f0x121a4_8 = 1;
            sub_144dbce00(v3, 0, v154, local_b0, 271);
        }
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v155 = *(ptr_u *)&local_90[32];
    *(uint64_u *)local_b0 = 0;
    sub_1450a5da0(*(uint64_u *)v155, 0, local_b0, v153, 0, 0, 0, 0);
    sub_1454793f0(v55, v3, *(uint8_t *)&g_148564334, 0);
    v156 = 0;
    do {
        v157 = (uint8_t)sub_143296770(v156);
        if (v157 == 0) goto continue_b98;
        *(uint32_u *)local_b0 = v157;
        sub_144da1210(v3, local_b0, 1, 0);
        if (v3->f0x12368_32 != v157) {
            v3->f0x12368_32 = v157;
            v3->f0x12520_64 = ((uint32_t)(v3->f0x123e8_32 != v157) << 25) | (v3->f0x12520_64 & 0xfffffffffdffffff);
        }
        if (v3->f0x12320_64 != 0) {
            v3->f0x12320_64 = 0;
            v3->f0x12522_8 = v3->f0x12522_8 | 0x80;
        }
        if (v3->f0x12530_32 != 0) {
            *(v256_t *)((void *)v3 + 0x12500) = v256(0, 0, 0, 0);
            *(v256_t *)((void *)v3 + 0x124e0) = v256(0, 0, 0, 0);
            *(v256_t *)((void *)v3 + 0x124c0) = v256(0, 0, 0, 0);
            *(v256_t *)((void *)v3 + 0x124a0) = v256(0, 0, 0, 0);
            *(v256_t *)((void *)v3 + 0x12480) = v256(0, 0, 0, 0);
            *(v256_t *)((void *)v3 + 0x12460) = v256(0, 0, 0, 0);
            *(v256_t *)((void *)v3 + 0x12440) = v256(0, 0, 0, 0);
            *(v256_t *)((void *)v3 + 0x12420) = v256(0, 0, 0, 0);
            *(v256_u *)((void *)v3 + 0x12618) = v256(0, 0, 0, 0);
            *(v256_u *)((void *)v3 + 0x125f8) = v256(0, 0, 0, 0);
            *(v256_u *)((void *)v3 + 0x125d8) = v256(0, 0, 0, 0);
            *(v256_u *)((void *)v3 + 0x125b8) = v256(0, 0, 0, 0);
            *(v256_u *)((void *)v3 + 0x12598) = v256(0, 0, 0, 0);
            *(v256_u *)((void *)v3 + 0x12578) = v256(0, 0, 0, 0);
            *(v256_u *)((void *)v3 + 0x12558) = v256(0, 0, 0, 0);
            *(v256_u *)((void *)v3 + 0x12538) = v256(0, 0, 0, 0);
            v3->f0x12523_8 = v3->f0x12523_8 | 0x20;
        }
        v3->f0x12530_32 = 0;
        sub_14517acc0(v3, 3, 0);
        if ((*(uint32_u *)v3->f0x12198_64 & 0xc000000) != 0) goto continue_b98;
        if ((uint8_t)sub_144e88f60(v3) == 0) goto continue_b98;
        v158 = (void *)v3->f0x12198_64;
        while ((*(uint32_u *)v158 & 0xe000000) != 0x2000000) {
            sub_140037a50(v158, 0, 1);
        }
        sub_140056cb0(v3, __noarg, __noarg);
    continue_b98:
        v156 = v156 + 1;
    } while (v156 != 4);
    v3->f0x1237c_8 = 0;
    v159 = (struct s_1414a06d0_56 *)v3->f0x12748_64;
    if (v159 == NULL) {
        v3->f0x12748_64 = 0;
        return;
    }
    v160 = v159->f0xa_8;
    if ((v160 & 0xf) == 0) {
        v3->f0x12748_64 = 0;
        return;
    }
    if ((v160 & 1) != 0) {
        v161 = v3->f0x12750_8;
        if (v3->f0x1236c_8 != v161) {
            v3->f0x1236c_8 = v161;
            v162 = v3->f0x12520_64;
            if (v3->f0x123ec_8 == v161) {
                v163 = v162 & 0xfffffffffff7ffff;
            } else {
                v163 = v162 | 0x80000;
            }
            v3->f0x12520_64 = v163;
        }
    }
    if ((v160 & 2) != 0) {
        v164 = v3->f0x12752_16;
        if (v3->f0x1236e_16 != v164) {
            v3->f0x1236e_16 = v164;
            v165 = v3->f0x12520_64;
            if (v3->f0x123ee_16 == v164) {
                v166 = v165 & 0xffffffffffefffff;
            } else {
                v166 = v165 | 0x100000;
            }
            v3->f0x12520_64 = v166;
        }
    }
    if ((v160 & 8) != 0) {
        v167 = v3->f0x12758_32;
        if (v3->f0x12368_32 != v167) {
            v3->f0x12368_32 = v167;
            v168 = v3->f0x12520_64;
            if (v3->f0x123e8_32 == v167) {
                v169 = v168 & 0xfffffffffdffffff;
            } else {
                v169 = v168 | 0x2000000;
            }
            v3->f0x12520_64 = v169;
        }
    }
    if ((v160 & 4) != 0) {
        v170 = v3->f0x12754_16;
        if (v3->f0x12378_16 != v170) {
            v3->f0x12378_16 = v170;
            v3->f0x12522_8 = v3->f0x12522_8 | 0x20;
        }
    }
    v3->f0x12748_64 = 0;
    return;
}
