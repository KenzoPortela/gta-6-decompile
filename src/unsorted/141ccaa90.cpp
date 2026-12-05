#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141ccaa90.h"
#include "unsorted/140003fc0.h"
#include "unsorted/140004b40.h"
#include "unsorted/14002cd70.h"
#include "unsorted/14002eb40.h"
#include "unsorted/14003bd80.h"
#include "unsorted/140057650.h"
#include "unsorted/140086830.h"
#include "unsorted/1400c8190.h"
#include "unsorted/1400ff260.h"
#include "unsorted/140269d30.h"
#include "unsorted/14036e8c0.h"
#include "unsorted/1403714a0.h"
#include "unsorted/14039dc10.h"
#include "unsorted/14049e200.h"
#include "unsorted/1404c2f00.h"
#include "unsorted/14069ccb0.h"
#include "unsorted/140ec14f0.h"
#include "unsorted/1415c30d0.h"
#include "unsorted/1418c10e0.h"
#include "unsorted/1418c1be0.h"
#include "unsorted/1418c2270.h"
#include "unsorted/1418cdd00.h"
#include "unsorted/141a0d550.h"
#include "unsorted/141ae83c0.h"
#include "unsorted/141b26270.h"
#include "unsorted/141b26280.h"
#include "unsorted/141b66940.h"
#include "unsorted/141ccc850.h"
#include "unsorted/141d6edc0.h"
#include "unsorted/14490ce70.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144d9dab0.h"
#include "unsorted/144d9f880.h"
#include "unsorted/144e3f350.h"
#include "unsorted/144e404f0.h"
#include "unsorted/144e4cd10.h"
#include "unsorted/144f62370.h"
#include "unsorted/144f97130.h"
#include "unsorted/144fe4690.h"
#include "unsorted/144ff7ca0.h"
#include "unsorted/1451e8d80.h"
#include "unsorted/14526cbc0.h"
#include "unsorted/145bde4f0.h"
#include "unsorted/145e84700.h"

void sub_141ccaa90(struct class_146697e90 *a1, struct s_141ccaa90_1 *a2, uint8_t a3, uint8_t a4)
{
    struct s_141ccaa90_32 *v1;
    uint128_t v2, v5, v6, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v82, v84, v87;
    uint32_t v3, v29, v30, v32, v37, v38, v42, v45, v47, v51, v60, v61, v66, v67, v71, v72, v77, v78,
        v90, v93, v94;
    void *v4, *v41, *v44;
    struct s_141ccaa90_35 *v7;
    float v18, v19, v23, v24, v55, v56;
    struct s_141ccaa90_36 *v20;
    uint64_t v21, v22, v26, v31, v34, v39, v46, v52, v53, v54, v63, v91, v95, v96, v97, v98, v99, v100,
        v101, v102, v103, v104, v105, v106, v107, v108, v109, v110, v111, v112;
    struct class_1466d09d0 *v25;
    struct class_14633d7c0 *v27;
    struct s_141ccaa90_46 *v28;
    struct class_1466d09d0 *v33;
    struct class_14633d7c0 *v35;
    struct s_141ccaa90_47 *v36;
    struct s_141ccaa90_38 *v40;
    uint8_t v43, v64;
    struct s_144e43940_1 *v48;
    struct class_1463ce850 *v49;
    struct class_1463ce850 *v50;
    struct class_1466d09d0 *v57;
    struct class_14633d7c0 *v58;
    struct s_141ccaa90_50 *v59;
    struct class_14633d7c0 *v62;
    bool v65;
    struct class_1466d09d0 *v68;
    struct class_14633d7c0 *v69;
    struct s_141ccaa90_48 *v70;
    struct s_141ccaa90_40 *v73;
    struct s_141ccaa90_41 *v74;
    struct class_1466d09d0 *v75;
    struct s_141ccaa90_49 *v76;
    struct s_1415c49f0_0 *v79;
    struct s_144d9f880_0 *v80;
    struct s_141ccaa90_45 *v81;
    struct s_144e4df70_0 *v83;
    struct class_1463ce850 *v85;
    struct s_141b66960_3 *v86;
    struct s_141b66960_0 *v88;
    struct s_14003bdc0_0 *v89;
    struct s_141ccaa90_42 *v92;
    uint8_t local_2a8[80];
    uint8_t local_258[16];
    uint8_t local_248[306];
    uint128_t local_108;
    uint128_t local_f8;
    uint8_t local_e8[48];
    uint8_t local_a8[20];
    uint8_t local_90[20];

    v1 = (struct s_141ccaa90_32 *)a2->f0x3b50_64;
    VCALL(v1, 6)(v1, local_248, 0);
    sub_1451e9330(((struct class_146696f80 *)(*(uint64_u *)local_248)), *(uint32_u *)&local_248[8], ((struct s_14031f560_33 *)(local_90)), 0);
    v2 = a1->f0x4f0_32;
    v3 = *(uint32_u *)&local_90[16];
    v4 = ((char *)((void *)a1)) + 1248;
    v5 = v_fmul32x4(v_shuffle32x4(v2, v2, 0, 0, 0, 0), *(uint128_u *)v4);
    *(uint128_u *)local_a8 = *(uint128_u *)local_90;
    *(uint32_u *)&local_a8[16] = v3;
    local_f8 = v5;
    sub_141ccc850(((struct s_1408bbbd0_0 *)(local_248)), ((struct s_141ccc850_1 *)(local_a8)), ((struct s_140005a50_0 *)(&local_f8)), 0, 0, 0, a4);
    *(uint8_t *)&local_248[305] = a4 ^ 1;
    if (a3 == 0) {
        VCALL(v1, 22)(v1, local_258);
        if (*(uint8_t *)(sub_144f62370(((struct class_146696f80 *)(*(uint64_u *)(v1->f0x3b30_64 + 8)))) + 123) != 1) {
            v6 = *(uint128_t *)local_258;
        } else {
            v7 = (struct s_141ccaa90_35 *)sub_144f62370(((struct class_146696f80 *)(*(uint64_u *)(v1->f0x3b30_64 + 8))));
            v8 = v7->f0x40_32;
            v9 = v7->f0x44_32;
            v10 = v7->f0x48_32;
            VCALL(v1, 17)(v1, local_e8);
            v11 = *(uint128_t *)local_e8;
            v12 = *(uint128_t *)&local_e8[32];
            v13 = *(uint128_t *)&local_e8[16];
            v14 = v_shuffle32x4(v11, v12, 0, 4, 1, 5);
            v15 = v_shuffle32x4(v13, 0, 0, 4, 1, 5);
            v6 = v_fadd32x4(v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v10, v10, 0, 0, 0, 0)), v_shuffle32x4(v_shuffle32x4(v11, v12, 2, 6, 3, 7), v_shuffle32x4(v13, 0, 2, 6, 3, 7), 0, 4, 1, 5), v_fneg32x4(v_fmuladd32x4(v_shuffle32x4(v9, v9, 0, 0, 0, 0), v_shuffle32x4(v14, v15, 2, 6, 3, 7), v_fmul32x4(v_shuffle32x4(v14, v15, 0, 4, 1, 5), v_shuffle32x4(v8, v8, 0, 0, 0, 0))))), *(uint128_u *)local_258);
        }
        v16 = v_shuffle32x4(v_fmul32x4(v6, v6), 0, 0, 1, 2, 7);
        v17 = v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7));
        v18 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7)));
    } else {
        v19 = a1->f0x4f0_f32;
        v18 = v19 * v19;
    }
    if (v18 > 0.35f) {
        *(uint8_t *)&local_248[272] = *(uint8_t *)&local_248[272] | 0x20;
    }
    *(uint8_t *)&local_2a8[71] = a3;
    v20 = (struct s_141ccaa90_36 *)a1->f0x20_64;
    v21 = (uint64_t)((uint32_t)(a3 ^ 1) << 4) | 0x28;
    if ((a1->f0x569_8 & 0x10) != 0) {
        v22 = *(uint32_u *)(((char *)((void *)v20)) + v21 + 12);
    } else {
        v23 = a1->f0x4f0_f32;
        v24 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v23 + -30.0f), u128(0x3f8000003f800000, 0x3f8000003f800000), ~(uint128_t)(uint32_t)-(int32_t)(v23 <= 0.0f) & (uint128_t)as_u32(v23 * 0.033333335f)));
        if (!(v24 > v20->f0x4c_f32)) {
            if (!(v24 > v20->f0x48_f32)) {
                v22 = *(uint32_u *)(((char *)((void *)v20)) + v21);
            } else {
                v22 = *(uint32_u *)(((char *)((void *)v20)) + v21 + 4);
            }
        } else {
            v22 = *(uint32_u *)(((char *)((void *)v20)) + v21 + 8);
            a1->f0x56c_32 = a1->f0x56c_32 | 0x4000;
        }
    }
    if (*(uint8_t *)&g_14abcdc80 == 0) {
        sub_140004b40(((struct s_140004b40_0 *)(&g_14abcdc88)));
        if (*(uint8_t *)&g_14abcdc80 == 0) {
            v25 = (struct class_1466d09d0 *)sub_144f97130(80);
            if (v25 != NULL) {
                ((struct class_1466d09d0 *)(v25))->ctor();
                v26 = sub_144f97130(24);
                *(uint64_u *)&local_2a8[72] = v26;
                if (v26 == 0) {
                    *(uint64_u *)&local_2a8[72] = 0;
                } else {
                    v27 = ((struct class_14633d7c0 *)(*(ptr_u *)&local_2a8[72]));
                    v27->f0x8_64 = 0x100000001;
                    v27->vt = ((struct class_14633d7c0_vtbl *)((void *)&g_14633d7c0));
                    v27->f0x10_64 = (uint64_t)v25;
                }
            } else {
                *(uint64_u *)&local_2a8[72] = 0;
            }
            v28 = ((struct class_14667eb80 *)(*(ptr_u *)&g_14abcdcb0));
            if (v28 != NULL) {
                v29 = v28->f0x8_32;
                v28->f0x8_32 = v29 - 1;
                if (v29 == 1) {
                    VCALL(v28, 1)(v28);
                    v30 = v28->f0xc_32;
                    v28->f0xc_32 = v30 - 1;
                    if (v30 == 1) {
                        VCALL(v28, 2)(v28);
                    }
                }
            }
            v31 = *(uint64_u *)&local_2a8[72];
            *(ptr_u *)&g_14abcdca8 = v25;
            *(uint64_u *)&g_14abcdcb0 = v31;
            *(uint8_t *)&g_14abcdc80 = 1;
        }
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_14abcdc88)));
        v22 = (uint32_t)v22;
    }
    sub_141d6ee30(((struct s_14435fbb0_0 *)(*(uint64_u *)&g_14abcdca8)), local_e8, v22, ((struct s_1414d2980_1 *)(local_248)));
    v32 = *(uint32_u *)local_e8;
    if (*(uint8_t *)&g_14abcdc80 == 0) {
        sub_140004b40(((struct s_140004b40_0 *)(&g_14abcdc88)));
        if (*(uint8_t *)&g_14abcdc80 == 0) {
            v33 = (struct class_1466d09d0 *)sub_144f97130(80);
            if (v33 != NULL) {
                ((struct class_1466d09d0 *)(v33))->ctor();
                v34 = sub_144f97130(24);
                *(uint64_u *)&local_2a8[72] = v34;
                if (v34 == 0) {
                    *(uint64_u *)&local_2a8[72] = 0;
                } else {
                    v35 = ((struct class_14633d7c0 *)(*(ptr_u *)&local_2a8[72]));
                    v35->f0x8_64 = 0x100000001;
                    v35->vt = ((struct class_14633d7c0_vtbl *)((void *)&g_14633d7c0));
                    v35->f0x10_64 = (uint64_t)v33;
                }
            } else {
                *(uint64_u *)&local_2a8[72] = 0;
            }
            v36 = ((struct s_140003fc0_36 *)(*(ptr_u *)&g_14abcdcb0));
            if (v36 != NULL) {
                v37 = v36->f0x8_32;
                v36->f0x8_32 = v37 - 1;
                if (v37 == 1) {
                    VCALL(v36, 1)(v36);
                    v38 = v36->f0xc_32;
                    v36->f0xc_32 = v38 - 1;
                    if (v38 == 1) {
                        VCALL(v36, 2)(v36);
                    }
                }
            }
            v39 = *(uint64_u *)&local_2a8[72];
            *(ptr_u *)&g_14abcdca8 = v33;
            *(uint64_u *)&g_14abcdcb0 = v39;
            *(uint8_t *)&g_14abcdc80 = 1;
        }
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_14abcdc88)));
    }
    v40 = ((struct s_140ec14f0_35 *)(*(ptr_u *)(*(uint64_u *)&g_14abcdca8 + 8)));
    v41 = (void *)sub_1400ff260(((struct s_1400ff260_0 *)(v40->f0x10_64)), v40->f0x18_16, v32);
    if (v41 == NULL) {
        v42 = v32;
        v43 = 0;
    } else if ((uint8_t)VCALL(v41, 4)(v41, __noarg, v32)   == 0) {
        v42 = v32;
        v43 = 0;
    } else {
        v44 = *(ptr_u *)v41;
        *(ptr_u *)&local_2a8[72] = a2;
        VTCALL(v44, 62)(v41, local_e8);
        if ((*(uint8_t *)local_e8 & 1) != 0) {
            v45 = a1->f0x3f0_32;
            v46 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v45 << 4);
            if (*(uint16_u *)(v46 + 8) != (uint16_t)(v45 >> 16)) {
                *(uint64_u *)local_258 = 0xffffffff00000000;
                v47 = 5;
            } else {
                v48 = ((struct s_14002cd70_0 *)(*(ptr_u *)v46));
                if (v48 == NULL) {
                    *(uint64_u *)local_258 = 0xffffffff00000000;
                    v47 = 5;
                } else {
                    v49 = ((struct class_1463ce850 *)(*(ptr_u *)&g_14a9b1b48));
                    if ((uint32_t)v49->vt->vf32(v49, v48, v45 >> 16)   != 1) {
                        v50 = ((struct class_1463ce850 *)(*(ptr_u *)&g_14a9b1b48));
                        v47 = (uint8_t)v50->vt->vf37(v50, v48, 1)   != 0 ? (uint32_t)48 : 17;
                    } else {
                        v51 = a1->f0x568_32;
                        if (((uint8_t)v51 & 8) != 0) {
                            v47 = 12;
                        } else {
                            v47 = ((uint64_t)((v51 >> 12) & 1) << 1) + 10;
                        }
                    }
                    sub_144e43930(v48, ((struct s_14016a100_0 *)(local_258)));
                }
            }
            v52 = *(uint64_u *)local_258;
            *(uint64_u *)local_e8 = 0;
            *(uint32_u *)&local_e8[8] = v47;
            *(uint32_u *)&local_e8[24] = 0;
            *(uint8_t *)&local_e8[28] = 0;
            *(uint32_u *)local_258 = 3;
            *(uint64_u *)&local_e8[16] = v52;
            *(uint64_u *)&local_258[4] = 0x3f40000000000000;
            v53 = sub_1418cdd00(((struct s_14036ec40_0 *)(a1)), ((struct s_140214c90_1 *)(local_258)), ((struct s_140077fc0_33 *)(local_e8)), 0);
            v43 = v53;
            if ((uint8_t)v53 == 0) {
                VCALL(v41, 62)(v41, local_258);
                a2 = ((struct s_1418c1be0_1 *)(*(ptr_u *)&local_2a8[72]));
                if ((*(uint8_t *)local_258 & 2) != 0) {
                    v42 = v32;
                } else {
                    *(uint8_t *)&local_248[303] = (*(uint8_t *)&local_248[303] & 0xfc) | 2;
                    if ((a1->f0x569_8 & 0x10) != 0) {
                        v54 = *(uint32_u *)(((char *)((void *)v20)) + v21 + 12);
                    } else {
                        v55 = a1->f0x4f0_f32;
                        v56 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v55 + -30.0f), u128(0x3f8000003f800000, 0x3f8000003f800000), ~(uint128_t)(uint32_t)-(int32_t)(v55 <= 0.0f) & (uint128_t)as_u32(v55 * 0.033333335f)));
                        if (!(v56 > v20->f0x4c_f32)) {
                            if (!(v56 > v20->f0x48_f32)) {
                                v54 = *(uint32_u *)(((char *)((void *)v20)) + v21);
                            } else {
                                v54 = *(uint32_u *)(((char *)((void *)v20)) + v21 + 4);
                            }
                        } else {
                            v54 = *(uint32_u *)(((char *)((void *)v20)) + v21 + 8);
                            a1->f0x56c_32 = a1->f0x56c_32 | 0x4000;
                        }
                    }
                    if (*(uint8_t *)&g_14abcdc80 == 0) {
                        sub_140004b40(((struct s_140004b40_0 *)(&g_14abcdc88)));
                        if (*(uint8_t *)&g_14abcdc80 == 0) {
                            v57 = (struct class_1466d09d0 *)sub_144f97130(80);
                            if (v57 != NULL) {
                                ((struct class_1466d09d0 *)(v57))->ctor();
                                v58 = (struct class_14633d7c0 *)sub_144f97130(24);
                                if (v58 != NULL) {
                                    v58->f0x8_64 = 0x100000001;
                                    v58->vt = ((struct class_14633d7c0_vtbl *)((void *)&g_14633d7c0));
                                    v58->f0x10_64 = (uint64_t)v57;
                                }
                            } else {
                                v58 = NULL;
                            }
                            v59 = ((struct s_140003fc0_36 *)(*(ptr_u *)&g_14abcdcb0));
                            if (v59 != NULL) {
                                v60 = v59->f0x8_32;
                                v59->f0x8_32 = v60 - 1;
                                if (v60 == 1) {
                                    VCALL(v59, 1)(v59);
                                    v61 = v59->f0xc_32;
                                    v59->f0xc_32 = v61 - 1;
                                    if (v61 == 1) {
                                        VCALL(v59, 2)(v59);
                                    }
                                }
                            }
                            *(ptr_u *)&g_14abcdca8 = v57;
                            *(ptr_u *)&g_14abcdcb0 = v58;
                            *(uint8_t *)&g_14abcdc80 = 1;
                        }
                        sub_144d9dab0(((struct s_140004b40_0 *)(&g_14abcdc88)));
                        v54 = (uint32_t)v54;
                        a2 = ((struct s_1418c1be0_1 *)(*(ptr_u *)&local_2a8[72]));
                    }
                    sub_141d6ee30(((struct s_14435fbb0_0 *)(*(uint64_u *)&g_14abcdca8)), local_258, v54, ((struct s_1414d2980_1 *)(local_248)));
                    v42 = *(uint32_u *)local_258;
                }
            } else {
                v42 = v32;
                a2 = ((struct s_1418c1be0_1 *)(*(ptr_u *)&local_2a8[72]));
            }
        } else {
            v43 = 0;
            v42 = v32;
            a2 = ((struct s_1418c1be0_1 *)(*(ptr_u *)&local_2a8[72]));
        }
    }
    v62 = (struct class_14633d7c0 *)((v21 & 0xffffffffffffff00) | *(uint8_t *)&local_2a8[71]);
    if (v42 == 0) {
        v63 = ((uint64_t)(sub_14526cbc0(((void *)(a2->f0x3b50_64)))));
        v64 = (uint8_t)sub_14069fd50(((void *)(*(uint64_u *)(v1->f0x3b30_64 + 16)))) | v43;
        if ((uint8_t)v63 == 0) {
            v65 = v64 == 0;
            v66 = 0x99b6ff5f;
            v67 = 0xb5eaac0a;
        } else {
            v65 = v64 == 0;
            v66 = 0xd45faf6d;
            v67 = 0x4bfed6fd;
        }
        v42 = v65 ? v66 : v67;
    }
    if (*(uint8_t *)&g_14abcdc80 == 0) {
        sub_140004b40(((struct s_140004b40_0 *)(&g_14abcdc88)));
        if (*(uint8_t *)&g_14abcdc80 == 0) {
            v68 = (struct class_1466d09d0 *)sub_144f97130(80);
            if (v68 != NULL) {
                ((struct class_1466d09d0 *)(v68))->ctor();
                v69 = (struct class_14633d7c0 *)sub_144f97130(24);
                if (v69 != NULL) {
                    v69->f0x8_64 = 0x100000001;
                    v69->vt = ((struct class_14633d7c0_vtbl *)((void *)&g_14633d7c0));
                    v69->f0x10_64 = (uint64_t)v68;
                }
            } else {
                v69 = NULL;
            }
            v70 = ((struct s_140003fc0_36 *)(*(ptr_u *)&g_14abcdcb0));
            if (v70 != NULL) {
                v71 = v70->f0x8_32;
                v70->f0x8_32 = v71 - 1;
                if (v71 == 1) {
                    VCALL(v70, 1)(v70);
                    v72 = v70->f0xc_32;
                    v70->f0xc_32 = v72 - 1;
                    if (v72 == 1) {
                        VCALL(v70, 2)(v70);
                    }
                }
            }
            *(ptr_u *)&g_14abcdca8 = v68;
            *(ptr_u *)&g_14abcdcb0 = v69;
            *(uint8_t *)&g_14abcdc80 = 1;
        }
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_14abcdc88)));
        v62 = (struct class_14633d7c0 *)((v21 & 0xffffffffffffff00) | *(uint8_t *)&local_2a8[71]);
    }
    v73 = ((struct s_141ccaa90_40 *)(*(ptr_u *)(*(uint64_u *)&g_14abcdca8 + 8)));
    v74 = (struct s_141ccaa90_41 *)sub_1400ff260(((struct s_1400ff260_0 *)(v73->f0x10_64)), v73->f0x18_16, v42);
    if (v74 != NULL) {
        if (*(uint8_t *)&g_14abcdc80 == 0) {
            sub_140004b40(((struct s_140004b40_0 *)(&g_14abcdc88)));
            if (*(uint8_t *)&g_14abcdc80 == 0) {
                v75 = (struct class_1466d09d0 *)sub_144f97130(80);
                if (v75 != NULL) {
                    ((struct class_1466d09d0 *)(v75))->ctor();
                    v62 = (struct class_14633d7c0 *)sub_144f97130(24);
                    if (v62 != NULL) {
                        v62->f0x8_64 = 0x100000001;
                        v62->vt = ((struct class_14633d7c0_vtbl *)((void *)&g_14633d7c0));
                        v62->f0x10_64 = (uint64_t)v75;
                    }
                } else {
                    v62 = NULL;
                }
                v76 = ((struct s_140003fc0_36 *)(*(ptr_u *)&g_14abcdcb0));
                if (v76 != NULL) {
                    v77 = v76->f0x8_32;
                    v76->f0x8_32 = v77 - 1;
                    if (v77 == 1) {
                        VCALL(v76, 1)(v76);
                        v78 = v76->f0xc_32;
                        v76->f0xc_32 = v78 - 1;
                        if (v78 == 1) {
                            VCALL(v76, 2)(v76);
                        }
                    }
                }
                *(ptr_u *)&g_14abcdca8 = v75;
                *(ptr_u *)&g_14abcdcb0 = v62;
                *(uint8_t *)&g_14abcdc80 = 1;
            }
            sub_144d9dab0(((struct s_140004b40_0 *)(&g_14abcdc88)));
            v62 = (struct class_14633d7c0 *)(((uint64_t)v62 & 0xffffffffffffff00) | *(uint8_t *)&local_2a8[71]);
        }
        v79 = ((struct s_1415c49f0_0 *)(*(ptr_u *)&g_14abcdca8));
        local_108 = *(uint128_t *)&local_248[224];
        sub_1415c49f0(v79, v42, ((uint64_t)(&local_108)));
        if ((uint32_t)VCALL(v74, 2)(v74)   != 4) {
            if ((uint32_t)VCALL(v74, 2)(v74)   != 13) {
                if ((uint32_t)VCALL(v74, 2)(v74)   == 3) {
                    sub_1449100b0(a1, ((struct s_1418c1490_32 *)(v74)));
                    a1->f0x61_8 = 5;
                    a1->f0x62_8 = a1->f0x62_8 | 2;
                    goto L_b49;
                }
                v80 = (struct s_144d9f880_0 *)VCALL(v74, 7)(v74);
                if ((uint8_t)sub_144d9f880(v80, ((void *)(*(uint64_u *)&g_146da6f90))) == 0) goto L_b49;
                v81 = (struct s_141ccaa90_45 *)sub_14036ec20(*(uint64_u *)(*(uint64_u *)(a1->f0x28_64 + 56) + 152), v74->f0x14_32, v74->f0x18_32);
                if (v81 != NULL) {
                    v82 = VCALL(v81, 4)(v81);
                    a1->f0x54c_f32 = f32_min_x86(as_f32((uint32_t)sub_141b26280(v74->f0x36_8)), as_f32((uint32_t)v82));
                    a1->f0x550_32 = (uint32_t)sub_141b26270(v74->f0x35_8);
                    v83 = (struct s_144e4df70_0 *)sub_14036ec00(((struct s_14036ec00_0 *)(a1->f0x10_64)));
                    sub_144ff7ca0(v83, 0x11409bad);
                    sub_144e4e170(v83, 0xe71bd32a, v81);
                    sub_144e4df00(v83, 0xa27f482b, a1->f0x550_32);
                    v84 = sub_1403714a0(v74->f0x37_8);
                    sub_144e4df00(v83, 0x7e68c088, v84);
                    sub_144ff7ca0(v83, 0x58288a75);
                    a1->f0x56e_8 = a1->f0x56e_8 | 1;
                }
            } else {
                v85 = ((struct class_1463ce850 *)(*(ptr_u *)&g_14a9b1b48));
                v86 = (struct s_141b66960_3 *)v85->vt->vf16(v85, v74->f0x14_32, v74->f0x18_32);
                if (v86 != NULL) {
                    __unknown("unlifted vcvtph2ps",   v74->f0x24_32,   &v87);
                    a1->f0x554_64 = v87;
                    v88 = (struct s_141b66960_0 *)sub_14036ec00(((struct s_14036ec00_0 *)(a1->f0x10_64)));
                    sub_141b66940(v88, 0x55e82974, v86);
                    sub_144ff7ca0(v88, 0xdbea2b24);
                }
            }
            if ((uint8_t)(uint64_t)v62 != 0) {
                a1->f0x61_8 = (uint8_t)sub_14490ffd0(a1, a2);
                a1->f0x62_8 = a1->f0x62_8 & 0xfd;
            }
        } else if ((uint8_t)sub_14526cbc0(((void *)(a2->f0x3b50_64))) == 0) {
            sub_145e84700(a1, v74->f0x38_32, v74->f0x3c_32);
            a1->f0x61_8 = 4;
            a1->f0x62_8 = a1->f0x62_8 | 2;
        } else {
            v89 = (struct s_14003bdc0_0 *)sub_14036ec00(((struct s_14036ec00_0 *)(a1->f0x10_64)));
            sub_14003bd80(v89, 0x8f78d0b7, ((struct class_14667eb80 *)(sub_141ae9450(v74->f0x38_32, v74->f0x3c_32))));
            sub_144fe4690(v89, 0xacbd48c0, v4);
            sub_144e4df00(v89, 0xddd28193, a1->f0x4f0_32);
            sub_144ff7ca0(v89, 0x39a98e90);
            a1->f0x61_8 = 3;
            a1->f0x62_8 = a1->f0x62_8 & 0xfd;
        }
    }
L_b49:
    a1->f0x88_64 = (uint64_t)v74;
    if (v43 != 0) {
        sub_141a0d550(a1);
    }
    *(uint64_u *)&local_248[200] = 2;
    v90 = *(uint32_u *)&local_248[180];
    if (v90 != 0) {
        v91 = 0;
        for (;;) {
            v92 = ((struct s_1418c1490_32 *)(*(ptr_u *)(local_2a8 + v91 + 280)));
            if (v92 != NULL) {
                v93 = v92->f0x30_32;
                v92->f0x30_32 = v93 - 1;
                if (v93 == 1) {
                    sub_144e3f350(((struct s_140034e90_1 *)(v92)));
                    sub_144d9c130(((uint64_t)(v92)));
                }
            }
            v91 = v91 + 8;
            if ((uint64_t)v90 << 3 == v91) break;
        }
    }
    *(uint64_u *)&local_248[176] = 2;
    v94 = *(uint32_u *)local_248;
    if (v94 == 0) {
        return;
    }
    v95 = 0;
    do {
        v96 = (uint64_t)local_2a8 + v95;
        v97 = v96 + 112;
        if (!sub_overflow_s8(0, *(uint8_t *)v97)) {
            *(uint8_t *)v97 = 128;
        }
        v98 = v96 + 113;
        if (!sub_overflow_s8(0, *(uint8_t *)v98)) {
            *(uint8_t *)v98 = 128;
        }
        v99 = v96 + 114;
        if (!sub_overflow_s8(0, *(uint8_t *)v99)) {
            *(uint8_t *)v99 = 128;
        }
        v100 = v96 + 115;
        if (!sub_overflow_s8(0, *(uint8_t *)v100)) {
            *(uint8_t *)v100 = 128;
        }
        v101 = v96 + 116;
        if (!sub_overflow_s8(0, *(uint8_t *)v101)) {
            *(uint8_t *)v101 = 128;
        }
        v102 = v96 + 117;
        if (!sub_overflow_s8(0, *(uint8_t *)v102)) {
            *(uint8_t *)v102 = 128;
        }
        v103 = v96 + 118;
        if (!sub_overflow_s8(0, *(uint8_t *)v103)) {
            *(uint8_t *)v103 = 128;
        }
        v104 = v96 + 119;
        if (!sub_overflow_s8(0, *(uint8_t *)v104)) {
            *(uint8_t *)v104 = 128;
        }
        v105 = v96 + 120;
        if (!sub_overflow_s8(0, *(uint8_t *)v105)) {
            *(uint8_t *)v105 = 128;
        }
        v106 = v96 + 121;
        if (!sub_overflow_s8(0, *(uint8_t *)v106)) {
            *(uint8_t *)v106 = 128;
        }
        v107 = v96 + 122;
        if (!sub_overflow_s8(0, *(uint8_t *)v107)) {
            *(uint8_t *)v107 = 128;
        }
        v108 = v96 + 123;
        if (!sub_overflow_s8(0, *(uint8_t *)v108)) {
            *(uint8_t *)v108 = 128;
        }
        v109 = v96 + 124;
        if (!sub_overflow_s8(0, *(uint8_t *)v109)) {
            *(uint8_t *)v109 = 128;
        }
        v110 = v96 + 125;
        if (!sub_overflow_s8(0, *(uint8_t *)v110)) {
            *(uint8_t *)v110 = 128;
        }
        v111 = v96 + 126;
        if (!sub_overflow_s8(0, *(uint8_t *)v111)) {
            *(uint8_t *)v111 = 128;
        }
        v112 = v96 + 127;
        if (!sub_overflow_s8(0, *(uint8_t *)v112)) {
            *(uint8_t *)v112 = 128;
        }
        v95 = v95 + 80;
    } while (((uint64_t)v94 << 4) + ((uint64_t)v94 << 6) != v95);
    return;
}
