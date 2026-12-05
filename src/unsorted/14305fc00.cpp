#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14305fc00.h"
#include "unsorted/140003fc0.h"
#include "unsorted/140004b40.h"
#include "unsorted/14000aa70.h"
#include "unsorted/140018d40.h"
#include "unsorted/140034db0.h"
#include "unsorted/140057650.h"
#include "unsorted/14006e840.h"
#include "unsorted/1400c0dc0.h"
#include "unsorted/1400c8190.h"
#include "unsorted/1400ff260.h"
#include "unsorted/140269d30.h"
#include "unsorted/14037ffb0.h"
#include "unsorted/14049e200.h"
#include "unsorted/1404ddc90.h"
#include "unsorted/140784170.h"
#include "unsorted/1407ff670.h"
#include "unsorted/140e52d10.h"
#include "unsorted/140ec14f0.h"
#include "unsorted/1418db970.h"
#include "unsorted/141be66f0.h"
#include "unsorted/142ba8190.h"
#include "unsorted/14435fbb0.h"
#include "unsorted/144360a00.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144d9dab0.h"
#include "unsorted/144d9f880.h"
#include "unsorted/144d9fa40.h"
#include "unsorted/144e24ee0.h"
#include "unsorted/144e3f350.h"
#include "unsorted/144ead3c0.h"
#include "unsorted/144ebf810.h"
#include "unsorted/144f97130.h"
#include "unsorted/1450efd40.h"
#include "unsorted/14523fa50.h"
#include "unsorted/145bde4f0.h"

float sub_14305fc00(struct s_14435fe40_1 *a1, struct s_14305fc00_1 *a2, struct s_14305fc00_2 *a3, uint128_t a4)
{
    void *v1, *v4, *v17, *v28, *v32, *v67;
    uint64_t v2, v3, v13, v89, v91, v95, v96, v97, v98, v99, v100, v101, v102, v103, v104, v105, v106,
        v107, v108, v109, v110, v111, v112;
    uint8_t v5, v6, v7, v8, v9, v10, v11, v18;
    struct s_14305fc00_32 *v12;
    uint32_t v14, v15, v16, v22, v23, v24, v25, v27, v30, v31, v34, v35, v36, v37, v59, v63, v64, v65,
        v88, v90, v93, v94;
    struct class_1466d09d0 *v19;
    struct class_14633d7c0 *v20;
    struct s_14305fc00_37 *v21;
    struct s_14305fc00_33 *v26;
    uint128_t v29, v33, v41, v43, v44, v45, v46, v47, v48, v49, v50, v51, v52, v53, v54, v55, v56, v57,
        v58, v69, v70, v71, v72, v73, v74, v75, v76, v77, v78, v79, v80, v81, v82, v83, v84, v85, v86,
        v87;
    struct class_14655f2f0 *v38;
    float v39, v40, v42;
    struct class_1466d09d0 *v60;
    struct class_14633d7c0 *v61;
    struct s_14305fc00_38 *v62;
    struct s_14305fc00_35 *v66;
    struct s_144d9f880_0 *v68;
    struct s_14305fc00_36 *v92;
    uint8_t local_2d8[44];
    uint32_t local_2ac;
    uint8_t local_2a8[104];
    uint32_t local_22c;
    uint8_t local_228[306];
    uint8_t local_e0[24];
    uint8_t local_c8[64];

    v1 = ((char *)((void *)a3)) + 16;
    sub_143060530(a2, v1);
    if (VCALL(a2, 21)(a2)   == 0) {
        return -1.0f;
    }
    v2 = sub_144d9fa40(a2->f0x9c_32);
    if (v2 == 0) {
        return -1.0f;
    }
    v3 = (uint64_t)((uint32_t)*(uint8_t *)&g_149e39dd0 << 1) * 3;
    v4 = (void *)(v2 + v3);
    v5 = *(uint8_t *)(((char *)(v4)) + 24);
    if (v5 != 30) {
        v6 = v5;
    } else {
        v7 = *(uint8_t *)(((char *)(v4)) + 25);
        if (v7 != 30) {
            v6 = v7;
        } else {
            v8 = *(uint8_t *)(((char *)(v4)) + 26);
            if (v8 != 30) {
                v6 = v8;
            } else {
                v9 = *(uint8_t *)(((char *)(v4)) + 27);
                if (v9 != 30) {
                    v6 = v9;
                } else {
                    v10 = *(uint8_t *)(((char *)(v4)) + 28);
                    if (v10 != 30) {
                        v6 = v10;
                    } else {
                        v11 = *(uint8_t *)(((char *)(v4)) + 29);
                        if (v11 == 30) {
                            return -1.0f;
                        }
                        v6 = v11;
                    }
                }
            }
        }
    }
    v12 = ((struct s_1400ca9a0_35 *)(*(ptr_u *)(v2 + ((uint64_t)v6 << 3) + 160)));
    if (v12 == NULL) {
        return -1.0f;
    }
    sub_140784570(((struct s_140784570_0 *)(local_e0)));
    v13 = (uint64_t)v12 + 24;
    sub_141be6750(&local_22c, ((struct s_1400016d0_33 *)(a2)));
    v14 = local_22c;
    if (v14 != 0 && v12->f0x28_32 != v14) {
        sub_142ba8430(((struct s_1400f9e50_32 *)(local_e0)), v14);
        v13 = (uint64_t)local_e0;
    }
    v15 = *(uint32_u *)(v13 + 16);
    if (v15 == 0) {
        v16 = 0xbf800000;
        sub_14523fa50(((struct s_140003fc0_0 *)(local_e0)));
        return as_f32(v16);
    }
    v17 = (void *)VCALL(a2, 36)(a2);
    v18 = 1;
    sub_1418db970(((struct s_1418db970_0 *)(local_228)), v17, v15, 1, 0);
    *(uint8_t *)&local_228[305] = 0;
    *(uint64_u *)local_2a8 = 0x3f800000;
    *(uint64_u *)&local_2a8[8] = 0;
    *(uint64_u *)&local_2a8[16] = 0x3f80000000000000;
    *(uint64_u *)&local_2a8[24] = 0;
    *(uint64_u *)&local_2a8[32] = 0;
    *(uint64_u *)&local_2a8[40] = 0x3f800000;
    *(uint128_t *)&local_2a8[48] = 0;
    *(uint128_u *)&local_2a8[60] = 0;
    *(uint64_u *)&local_2a8[76] = 0x7f7fffff3f800000;
    *(uint64_u *)&local_2a8[84] = 0xffffffff7f7fffff;
    *(uint64_u *)&local_2a8[96] = 0;
    if (*(uint8_t *)&g_14abcdc80 == 0) {
        sub_140004b40(((struct s_140004b40_0 *)(&g_14abcdc88)));
        if (*(uint8_t *)&g_14abcdc80 == 0) {
            v19 = (struct class_1466d09d0 *)sub_144f97130(80);
            if (v19 != NULL) {
                ((struct class_1466d09d0 *)(v19))->ctor();
                v20 = (struct class_14633d7c0 *)sub_144f97130(24);
                if (v20 != NULL) {
                    v20->f0x8_64 = 0x100000001;
                    v20->vt = ((struct class_14633d7c0_vtbl *)((void *)&g_14633d7c0));
                    v20->f0x10_64 = (uint64_t)v19;
                }
            } else {
                v20 = NULL;
            }
            v21 = ((struct s_140003fc0_36 *)(*(ptr_u *)&g_14abcdcb0));
            if (v21 != NULL) {
                v22 = v21->f0x8_32;
                v21->f0x8_32 = v22 - 1;
                if (v22 == 1) {
                    VCALL(v21, 1)(v21);
                    v23 = v21->f0xc_32;
                    v21->f0xc_32 = v23 - 1;
                    if (v23 == 1) {
                        VCALL(v21, 2)(v21);
                    }
                }
            }
            *(ptr_u *)&g_14abcdca8 = v19;
            *(ptr_u *)&g_14abcdcb0 = v20;
            *(uint8_t *)&g_14abcdc80 = 1;
        }
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_14abcdc88)));
    }
    sub_1443625d0(((struct s_14435fbb0_0 *)(*(uint64_u *)&g_14abcdca8)), ((uint64_t)(&local_2ac)), a1, ((struct s_1414d2980_1 *)(local_228)), ((uint64_t)(local_2a8)));
    if (local_2ac == 0) {
        v16 = 0xbf800000;
    } else {
        v24 = *(uint32_u *)&local_2a8[68];
        if (v24 == 0) {
            v16 = 0xbf800000;
        } else {
            v25 = *(uint32_u *)&local_2a8[72];
            if (v25 == 0) {
                v16 = 0xbf800000;
            } else {
                v26 = ((struct s_140019090_34 *)(*(ptr_u *)&g_14ab73ae8));
                v27 = v26->f0x20_32;
                if (v27 != 0) {
                    v28 = (void *)v26->f0x28_64;
                    v29 = (uint8_t)v24 & 0x7f;
                    v30 = v24 >> 7;
                    for (;;) {
                        v31 = v30 & (v27 - 1);
                        v32 = ((char *)(v28)) + (uint64_t)v31 * 272;
                        v33 = *(uint128_t *)v32;
                        v34 = movemask8x16(v_eq8x16(v33, v_shuffle8x16(v29, v29, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                        if (v34 != 0) {
                            v35 = (uint16_t)v34;
                            do {
                                v36 = ctz32(v35);
                                if (*(uint32_u *)(((char *)(v32)) + 16 + (v36 << 4)) != v24) goto continue_14305fe88;
                                v37 = (v31 << 4) | v36;
                                if (v37 == -1) goto break_b29;
                                *(uint32_u *)local_c8 = v25;
                                v38 = (struct class_14655f2f0 *)sub_1403854c0(((struct s_140018d40_32 *)(((char *)(v28)) + (uint64_t)(v37 >> 4) * 272 + ((v36 & 0xf) << 4) + 20)), local_c8);
                                if (v38 == NULL) goto break_b29;
                                v39 = *(float_u *)&local_2a8[80];
                                v40 = as_f32((uint32_t)v38->vt->vf4__purecall(v38));
                                v41 = (uint128_t)(uint32_t)-(int32_t)(0.0f < v40) & (uint128_t)as_u32(v39 / v40);
                                v42 = as_f32((uint32_t)v41) - as_f32((uint32_t)a4);
                                if (1e-6f >= f32_max_x86(as_f32((uint32_t)(insert128(v41, as_u32(v42), 0, 32) ^ u128(0x8000000080000000, 0x8000000080000000))), v42)) goto break_b29;
                                *(v256_u *)local_c8 = v256(0, 0, 0, 0);
                                *(v256_u *)&local_c8[32] = v256(0, 0, 0, 0);
                                *(uint32_u *)local_c8 = 0x3f800000;
                                *(uint32_u *)&local_c8[20] = 0x3f800000;
                                *(uint32_u *)&local_c8[40] = 0x3f800000;
                                sub_140e569f0(v38, v41, a4, local_c8, 1);
                                v43 = *(uint128_t *)local_2a8;
                                v44 = *(uint32_u *)local_c8;
                                v45 = *(uint128_t *)&local_2a8[16];
                                v46 = *(uint32_u *)&local_c8[4];
                                v47 = *(uint128_t *)&local_2a8[32];
                                v48 = *(uint32_u *)&local_c8[8];
                                v49 = *(uint32_u *)&local_c8[36];
                                v50 = *(uint32_u *)&local_c8[40];
                                v51 = *(uint32_u *)&local_c8[48];
                                v52 = *(uint32_u *)&local_c8[24];
                                v53 = v_fmuladd32x4(v43, v_shuffle32x4(v51, v51, 0, 0, 0, 0), *(uint128_u *)&local_2a8[48]);
                                v54 = *(uint32_u *)&local_c8[16];
                                v55 = *(uint32_u *)&local_c8[20];
                                *(uint128_t *)local_2a8 = v_fmuladd32x4(v47, v_shuffle32x4(v48, v48, 0, 0, 0, 0), v_fmuladd32x4(v45, v_shuffle32x4(v46, v46, 0, 0, 0, 0), v_fmul32x4(v43, v_shuffle32x4(v44, v44, 0, 0, 0, 0))));
                                v56 = *(uint32_u *)&local_c8[32];
                                *(uint128_t *)&local_2a8[16] = v_fmuladd32x4(v47, v_shuffle32x4(v52, v52, 0, 0, 0, 0), v_fmuladd32x4(v45, v_shuffle32x4(v55, v55, 0, 0, 0, 0), v_fmul32x4(v43, v_shuffle32x4(v54, v54, 0, 0, 0, 0))));
                                v57 = *(uint32_u *)&local_c8[56];
                                v58 = *(uint32_u *)&local_c8[52];
                                *(uint128_t *)&local_2a8[32] = v_fmuladd32x4(v47, v_shuffle32x4(v50, v50, 0, 0, 0, 0), v_fmuladd32x4(v45, v_shuffle32x4(v49, v49, 0, 0, 0, 0), v_fmul32x4(v43, v_shuffle32x4(v56, v56, 0, 0, 0, 0))));
                                *(uint128_t *)&local_2a8[48] = v_fmuladd32x4(v47, v_shuffle32x4(v57, v57, 0, 0, 0, 0), v_fmuladd32x4(v45, v_shuffle32x4(v58, v58, 0, 0, 0, 0), v53));
                                goto break_b29;
                            continue_14305fe88:
                                v59 = (v35 - 1) & v35;
                                v35 = v59;
                            } while (v35 != 0);
                        }
                        if (movemask8x16(v_select8x16(v33, v_neg8x16(v33), v33) & v_ne8x16(v33, 0)) != 0) break;
                        v30 = v31 + 1;
                    }
                }
            break_b29:
                if (*(uint8_t *)&g_14abcdc80 == 0) {
                    sub_140004b40(((struct s_140004b40_0 *)(&g_14abcdc88)));
                    if (*(uint8_t *)&g_14abcdc80 == 0) {
                        v60 = (struct class_1466d09d0 *)sub_144f97130(80);
                        if (v60 != NULL) {
                            ((struct class_1466d09d0 *)(v60))->ctor();
                            v61 = (struct class_14633d7c0 *)sub_144f97130(24);
                            if (v61 != NULL) {
                                v61->f0x8_64 = 0x100000001;
                                v61->vt = ((struct class_14633d7c0_vtbl *)((void *)&g_14633d7c0));
                                v61->f0x10_64 = (uint64_t)v60;
                            }
                        } else {
                            v61 = NULL;
                        }
                        v62 = ((struct s_140003fc0_36 *)(*(ptr_u *)&g_14abcdcb0));
                        if (v62 != NULL) {
                            v63 = v62->f0x8_32;
                            v62->f0x8_32 = v63 - 1;
                            if (v63 == 1) {
                                VCALL(v62, 1)(v62);
                                v64 = v62->f0xc_32;
                                v62->f0xc_32 = v64 - 1;
                                if (v64 == 1) {
                                    VCALL(v62, 2)(v62);
                                }
                            }
                        }
                        *(ptr_u *)&g_14abcdca8 = v60;
                        *(ptr_u *)&g_14abcdcb0 = v61;
                        *(uint8_t *)&g_14abcdc80 = 1;
                    }
                    sub_144d9dab0(((struct s_140004b40_0 *)(&g_14abcdc88)));
                }
                v65 = local_2ac;
                v66 = ((struct s_140ec14f0_35 *)(*(ptr_u *)(*(uint64_u *)&g_14abcdca8 + 8)));
                v67 = (void *)sub_1400ff260(((struct s_1400ff260_0 *)(v66->f0x10_64)), v66->f0x18_16, v65);
                if (v67 != NULL) {
                    v68 = (struct s_144d9f880_0 *)VCALL(v67, 7)(v67, __noarg, v65);
                    if ((uint8_t)sub_144d9f880(v68, ((void *)(*(uint64_u *)&g_146da8a70))) != 0) {
                        v69 = *(uint128_t *)&local_2a8[32];
                        v70 = *(uint128_t *)&local_2a8[16];
                        v71 = *(uint128_t *)&local_2a8[48];
                        v72 = v_shuffle32x4(v_fmul32x4(v69, v69), 0, 0, 1, 2, 7);
                        v73 = v_fadd32x4(v_shuffle32x4(v72, v72, 0, 2, 4, 6), v_shuffle32x4(v72, v72, 1, 3, 5, 7));
                        v74 = v_fadd32x4(v_shuffle32x4(v73, v73, 0, 2, 4, 6), v_shuffle32x4(v73, v73, 1, 3, 5, 7));
                        v75 = rsqrtps(v74);
                        v76 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v75, v75), v74), u128(0x3f0000003f000000, 0x3f0000003f000000)), v75, v75), v69);
                        v77 = v_shuffle32x4(v76, v76, 2, 0, 5, 7);
                        v78 = v_shuffle32x4(v76, v76, 1, 2, 4, 7);
                        *(uint128_t *)&local_2a8[32] = v76;
                        v79 = v_fmuladd32x4(v_fneg32x4(v78), v_shuffle32x4(v70, v70, 2, 0, 5, 7), v_fmul32x4(v77, v_shuffle32x4(v70, v70, 1, 2, 4, 7)));
                        v80 = v_shuffle32x4(v_fmul32x4(v79, v79), 0, 0, 1, 2, 7);
                        v81 = v_fadd32x4(v_shuffle32x4(v80, v80, 0, 2, 4, 6), v_shuffle32x4(v80, v80, 1, 3, 5, 7));
                        v82 = v_fadd32x4(v_shuffle32x4(v81, v81, 0, 2, 4, 6), v_shuffle32x4(v81, v81, 1, 3, 5, 7));
                        v83 = rsqrtps(v82);
                        v84 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v83, v83), v82), u128(0x3f0000003f000000, 0x3f0000003f000000)), v83, v83), v79);
                        *(uint128_t *)local_2a8 = v84;
                        v85 = v_fmuladd32x4(v_fneg32x4(v77), v_shuffle32x4(v84, v84, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v84, v84, 2, 0, 5, 7), v78));
                        *(uint128_t *)&local_2a8[16] = v85;
                        v86 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
                        v87 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v86), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v86, v86), v71));
                        v88 = *(uint32_u *)&local_2a8[80];
                        a3->f0x0_32 = v65;
                        a3->f0x8_64 = (uint64_t)v67;
                        v89 = v_truncsats32to16x4(v_ftosi_rtz32x4(v87));
                        a3->f0x50_32 = v88;
                        a3->f0x54_32 = 0;
                        *(uint128_t *)v1 = v84;
                        *(uint128_t *)(((char *)((void *)a3)) + 32) = v_shuffle32x4(v85, 0, 0, 1, 2, 7);
                        *(uint128_t *)(((char *)((void *)a3)) + 48) = v_shuffle32x4(v76, 0, 0, 1, 2, 7);
                        *(uint128_t *)(((char *)((void *)a3)) + 64) = v_shuffle32x4(v_shuffle32x4(v71, v_fmuladd32x4(v_fneg32x4(v87), u128(0x4200000042000000, 0x4200000042000000), v71), 4, 5, 2, 3), ((uint128_t)v89 << 64) | v89, 0, 1, 2, 4);
                    }
                }
                v18 = 0;
                v16 = *(uint32_u *)&local_2a8[84];
            }
        }
    }
    *(uint64_u *)&local_228[200] = 2;
    v90 = *(uint32_u *)&local_228[180];
    if (v90 != 0) {
        v91 = 0;
        for (;;) {
            v92 = ((struct s_140034e90_1 *)(*(ptr_u *)(local_2d8 + v91 + 360)));
            if (v92 != NULL) {
                v93 = v92->f0x30_32;
                v92->f0x30_32 = v93 - 1;
                if (v93 == 1) {
                    sub_144e3f350(v92);
                    sub_144d9c130(((uint64_t)(v92)));
                }
            }
            v91 = v91 + 8;
            if ((uint64_t)v90 << 3 == v91) break;
        }
    }
    *(uint64_u *)&local_228[176] = 2;
    v94 = *(uint32_u *)local_228;
    if (v94 != 0) {
        v95 = 0;
        do {
            v96 = (uint64_t)local_2d8 + v95;
            v97 = v96 + 192;
            if (!sub_overflow_s8(0, *(uint8_t *)v97)) {
                *(uint8_t *)v97 = 128;
            }
            v98 = v96 + 193;
            if (!sub_overflow_s8(0, *(uint8_t *)v98)) {
                *(uint8_t *)v98 = 128;
            }
            v99 = v96 + 194;
            if (!sub_overflow_s8(0, *(uint8_t *)v99)) {
                *(uint8_t *)v99 = 128;
            }
            v100 = v96 + 195;
            if (!sub_overflow_s8(0, *(uint8_t *)v100)) {
                *(uint8_t *)v100 = 128;
            }
            v101 = v96 + 196;
            if (!sub_overflow_s8(0, *(uint8_t *)v101)) {
                *(uint8_t *)v101 = 128;
            }
            v102 = v96 + 197;
            if (!sub_overflow_s8(0, *(uint8_t *)v102)) {
                *(uint8_t *)v102 = 128;
            }
            v103 = v96 + 198;
            if (!sub_overflow_s8(0, *(uint8_t *)v103)) {
                *(uint8_t *)v103 = 128;
            }
            v104 = v96 + 199;
            if (!sub_overflow_s8(0, *(uint8_t *)v104)) {
                *(uint8_t *)v104 = 128;
            }
            v105 = v96 + 200;
            if (!sub_overflow_s8(0, *(uint8_t *)v105)) {
                *(uint8_t *)v105 = 128;
            }
            v106 = v96 + 201;
            if (!sub_overflow_s8(0, *(uint8_t *)v106)) {
                *(uint8_t *)v106 = 128;
            }
            v107 = v96 + 202;
            if (!sub_overflow_s8(0, *(uint8_t *)v107)) {
                *(uint8_t *)v107 = 128;
            }
            v108 = v96 + 203;
            if (!sub_overflow_s8(0, *(uint8_t *)v108)) {
                *(uint8_t *)v108 = 128;
            }
            v109 = v96 + 204;
            if (!sub_overflow_s8(0, *(uint8_t *)v109)) {
                *(uint8_t *)v109 = 128;
            }
            v110 = v96 + 205;
            if (!sub_overflow_s8(0, *(uint8_t *)v110)) {
                *(uint8_t *)v110 = 128;
            }
            v111 = v96 + 206;
            if (!sub_overflow_s8(0, *(uint8_t *)v111)) {
                *(uint8_t *)v111 = 128;
            }
            v112 = v96 + 207;
            if (!sub_overflow_s8(0, *(uint8_t *)v112)) {
                *(uint8_t *)v112 = 128;
            }
            v95 = v95 + 80;
        } while (((uint64_t)v94 << 4) + ((uint64_t)v94 << 6) != v95);
    }
    if (v18 == 0) {
        sub_14523fa50(((struct s_140003fc0_0 *)(local_e0)));
        return as_f32(v16);
    }
    v16 = 0xbf800000;
    sub_14523fa50(((struct s_140003fc0_0 *)(local_e0)));
    return as_f32(v16);
}

void sub_143060530(struct s_143060530_0 *a1, void *a2)
{
    struct s_143060530_32 *v1;
    uint32_t v2;
    void *v3, *v4;
    uint128_t v5, v6;
    v256_t v7;
    uint8_t local_20[8];

    if (a1->f0x30_8 == 3) {
        v1 = (struct s_143060530_32 *)sub_1450f21c0(a1->f0x9c_32);
        if (v1 != NULL) {
            if ((uint8_t)sub_144ead4e0(v1->f0x8_64, ((void *)(v1->f0x28_64))) != 0) {
                if ((uint8_t)class_1462e6510__vf81((struct class_1462e6510 *)a1) != 0) {
                    if ((uint8_t)VCALL(a1, 81)(a1)   != 0) {
                        sub_14006e840(((struct class_146699e40 *)(VCALL(a1, 21)(a1))), ((struct s_14002cac0_1 *)(local_20)), 0x6686685c);
                        if (*(uint8_t *)local_20 != 0) {
                            v2 = *(uint32_u *)&local_20[4];
                            if (v2 != -1) {
                                ((struct class_1462e6510 *)((struct class_1462e6510 *)a1))->vf28(v2, a2);
                                v3 = ((char *)(a2)) + 16;
                                v4 = ((char *)(a2)) + 32;
                                v5 = v_shuffle32x4(*(uint128_t *)v3, 0x3f800000, -1, 4, -1, 3);
                                v6 = v_shuffle32x4(*(uint128_t *)v4, 0x3f800000, -1, -1, 4, 3);
                                *(uint64_u *)a2 = 0x3f800000;
                                *(uint64_u *)(((char *)(a2)) + 8) = 0;
                                *(uint128_t *)v3 = v5;
                                *(uint128_t *)v4 = v6;
                                return;
                            }
                        }
                    }
                }
            }
        }
    }
    v7 = *(v256_u *)(((char *)((void *)a1)) + 64);
    *(v256_u *)(((char *)(a2)) + 32) = *(v256_u *)(((char *)((void *)a1)) + 96);
    *(v256_u *)a2 = v7;
    return;
}
