#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145331830.h"
#include "unsorted/140001000.h"
#include "unsorted/140007d30.h"
#include "unsorted/14000aa70.h"
#include "unsorted/14002cd70.h"
#include "unsorted/1400554e0.h"
#include "unsorted/14006feb0.h"
#include "unsorted/1400746e0.h"
#include "unsorted/1400f3720.h"
#include "unsorted/14014b530.h"
#include "unsorted/1401f2f70.h"
#include "unsorted/1402c16c0.h"
#include "unsorted/14031a160.h"
#include "unsorted/14039dc10.h"
#include "unsorted/1405d1f50.h"
#include "unsorted/1405e7fe0.h"
#include "unsorted/1405ec360.h"
#include "unsorted/140ba35e0.h"
#include "unsorted/1424e9b50.h"
#include "unsorted/144e35030.h"
#include "unsorted/14521fe90.h"

void sub_145331830(struct s_145331830_0 *a1, uint32_t a2, void *a3)
{
    struct s_145331830_32 *v1;
    uint32_t v2, v7, v8, v9, v10, v11, v13, v14, v17, v18, v19, v20, v21, v22, v23, v24, v25, v27, v28,
        v31, v32, v33, v34, v35, v36, v37, v38, v39, v41, v42, v45, v46, v47, v48, v49, v50, v51, v53,
        v55, v56, v59, v60, v61, v62, v67, v69, v71, v72, v75, v76, v77, v78, v79, v82, v83, v87, v90,
        v93, v105;
    struct s_145331830_35 *v3;
    uint64_t v4, v63, v65, v84, v102, v103, v106, v110, v113;
    struct s_145331830_37 *v5;
    void *v6, *v15, *v29, *v43, *v52, *v57, *v68, *v73, *v80, *v104;
    uint128_t v12, v16, v26, v30, v40, v44, v54, v58, v70, v74;
    bool v64, v94, v100;
    struct s_145331830_38 *v66;
    struct s_145331830_40 *v81;
    struct s_1400746e0_0 *v85;
    struct s_145331830_44 *v86;
    struct s_145331830_46 *v88;
    int64_t v89;
    struct s_145331830_47 *v91;
    uint16_t v92;
    uint8_t v95, v96, v101;
    int16_t v97, v107;
    struct s_145331830_48 *v98, *v99;
    int32_t v108;
    struct s_145331830_45 *v109;
    struct s_145331830_39 *v111;
    float v112, v114;
    uint32_t local_a0;
    uint16_t local_9a;
    uint64_t local_98;
    uint32_t local_8c;
    uint32_t local_88;
    uint32_t local_84;
    uint64_t local_80;
    uint64_t local_78;
    uint32_t local_6c;

    v1 = (struct s_145331830_32 *)a1->f0x1168_64;
    local_84 = a2;
    v2 = v1->f0x20_32;
    if (v2 == 0) {
        v3 = NULL;
        v4 = 0;
        v5 = NULL;
    } else {
        v6 = (void *)v1->f0x28_64;
        v7 = v2 - 1;
        v8 = *(uint32_u *)(*(uint64_u *)&g_146dc9dc8 + 104);
        v9 = ((v8 >> 16) ^ v8) * 0x85ebca6b;
        v10 = ((v9 >> 13) ^ v9) * 0xc2b2ae35;
        v11 = (v10 >> 16) ^ v10;
        v12 = (uint8_t)v11 & 0x7f;
        v13 = v11 >> 7;
        for (;;) {
            v14 = v13 & v7;
            v15 = v6 + (uint64_t)v14 * 144;
            v16 = *(uint128_t *)v15;
            v17 = movemask8x16(v_eq8x16(v16, v_shuffle8x16(v12, v12, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v17 != 0) {
                v18 = (uint16_t)v17;
                do {
                    v19 = ctz32(v18);
                    if (*(uint32_u *)(v15 + ((uint64_t)v19 << 3) + 16) != v8) goto continue_1453318f1;
                    v20 = (v14 << 4) | v19;
                    if (v20 == -1) {
                        v4 = 0;
                        goto break_b10;
                    }
                    v4 = *(uint64_u *)(v1->f0x18_64 + ((uint64_t)*(uint32_u *)(v6 + (uint64_t)(v20 >> 4) * 144 + ((uint64_t)(v19 & 0xf) << 3) + 20) << 3));
                    goto break_b10;
                continue_1453318f1:
                    v21 = (v18 - 1) & v18;
                    v18 = v21;
                } while (v18 != 0);
            }
            if (movemask8x16(v_select8x16(v16, v_neg8x16(v16), v16) & v_ne8x16(v16, 0)) != 0) {
                v4 = 0;
                break;
            }
            v13 = v14 + 1;
        }
    break_b10:
        v22 = *(uint32_u *)(*(uint64_u *)&g_146dc9bc0 + 104);
        v23 = ((v22 >> 16) ^ v22) * 0x85ebca6b;
        v24 = ((v23 >> 13) ^ v23) * 0xc2b2ae35;
        v25 = (v24 >> 16) ^ v24;
        v26 = (uint8_t)v25 & 0x7f;
        v27 = v25 >> 7;
        for (;;) {
            v28 = v27 & v7;
            v29 = v6 + (uint64_t)v28 * 144;
            v30 = *(uint128_t *)v29;
            v31 = movemask8x16(v_eq8x16(v30, v_shuffle8x16(v26, v26, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v31 != 0) {
                v32 = (uint16_t)v31;
                do {
                    v33 = ctz32(v32);
                    if (*(uint32_u *)(v29 + ((uint64_t)v33 << 3) + 16) != v22) goto continue_1453319bc;
                    v34 = (v28 << 4) | v33;
                    if (v34 == -1) {
                        v3 = NULL;
                        goto break_b19;
                    }
                    v3 = *(ptr_u *)(v1->f0x18_64 + ((uint64_t)*(uint32_u *)(v6 + (uint64_t)(v34 >> 4) * 144 + ((uint64_t)(v33 & 0xf) << 3) + 20) << 3));
                    goto break_b19;
                continue_1453319bc:
                    v35 = (v32 - 1) & v32;
                    v32 = v35;
                } while (v32 != 0);
            }
            if (movemask8x16(v_select8x16(v30, v_neg8x16(v30), v30) & v_ne8x16(v30, 0)) != 0) {
                v3 = NULL;
                break;
            }
            v27 = v28 + 1;
        }
    break_b19:
        v36 = *(uint32_u *)(*(uint64_u *)&g_146c3c930 + 104);
        v37 = ((v36 >> 16) ^ v36) * 0x85ebca6b;
        v38 = ((v37 >> 13) ^ v37) * 0xc2b2ae35;
        v39 = (v38 >> 16) ^ v38;
        v40 = (uint8_t)v39 & 0x7f;
        v41 = v39 >> 7;
        for (;;) {
            v42 = v41 & v7;
            v43 = v6 + (uint64_t)v42 * 144;
            v44 = *(uint128_t *)v43;
            v45 = movemask8x16(v_eq8x16(v44, v_shuffle8x16(v40, v40, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v45 != 0) {
                v46 = (uint16_t)v45;
                do {
                    v47 = ctz32(v46);
                    if (*(uint32_u *)(v43 + ((uint64_t)v47 << 3) + 16) != v36) goto continue_145331a84;
                    v48 = (v42 << 4) | v47;
                    if (v48 == -1) {
                        v5 = NULL;
                        goto break_b28;
                    }
                    v5 = *(ptr_u *)(v1->f0x18_64 + ((uint64_t)*(uint32_u *)(v6 + (uint64_t)(v48 >> 4) * 144 + ((uint64_t)(v47 & 0xf) << 3) + 20) << 3));
                    goto break_b28;
                continue_145331a84:
                    v49 = (v46 - 1) & v46;
                    v46 = v49;
                } while (v46 != 0);
            }
            if (movemask8x16(v_select8x16(v44, v_neg8x16(v44), v44) & v_ne8x16(v44, 0)) != 0) {
                v5 = NULL;
                break;
            }
            v41 = v42 + 1;
        }
    }
break_b28:
    v50 = v3->f0x1b8_32;
    local_78 = v4;
    local_80 = (uint64_t)v3;
    local_98 = (uint64_t)&a1->f0x11a4_32;
    if (v50 == 0) {
        v51 = 0xffffffff;
        v52 = (void *)v3->f0x1c0_64;
    } else {
        v53 = a1->f0x11a4_32;
        v52 = (void *)v3->f0x1c0_64;
        v54 = (uint8_t)v53 & 0x7f;
        v55 = v53 >> 7;
        for (;;) {
            v56 = v55 & (v50 - 1);
            v57 = v52 + (uint64_t)v56 * 592;
            v58 = *(uint128_t *)v57;
            v59 = movemask8x16(v_eq8x16(v58, v_shuffle8x16(v54, v54, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v59 != 0) {
                v60 = (uint16_t)v59;
                do {
                    v61 = ctz32(v60);
                    if (*(uint32_u *)(v57 + 16 + (uint64_t)v61 * 36) == v53) {
                        v51 = v61 | (v56 << 4);
                        goto break_b35;
                    }
                    v62 = (v60 - 1) & v60;
                    v60 = v62;
                } while (v60 != 0);
            }
            if (movemask8x16(v_select8x16(v58, v_neg8x16(v58), v58) & v_ne8x16(v58, 0)) != 0) {
                v51 = 0xffffffff;
                break;
            }
            v55 = v56 + 1;
        }
    }
break_b35:
    v63 = (uint64_t)(v51 >> 4) * 592 + (uint64_t)v52 + (uint64_t)(v51 & 0xf) * 36;
    v64 = v51 == -1;
    v65 = (v64 ? 0 : v63 + 16) + 4;
    if (v5 == NULL) {
        v66 = NULL;
    } else {
        v67 = v5->f0x18_32;
        if (v67 == 0) {
            v66 = NULL;
        } else {
            v68 = (void *)v5->f0x20_64;
            v69 = *(uint32_u *)local_98;
            v70 = (uint8_t)v69 & 0x7f;
            v71 = v69 >> 7;
            for (;;) {
                v72 = v71 & (v67 - 1);
                v73 = v68 + (uint64_t)v72 * 208;
                v74 = *(uint128_t *)v73;
                v75 = movemask8x16(v_eq8x16(v74, v_shuffle8x16(v70, v70, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v75 != 0) {
                    v76 = (uint16_t)v75;
                    do {
                        v77 = ctz32(v76);
                        if (*(uint32_u *)(v73 + 16 + (uint64_t)v77 * 12) != v69) goto continue_145331c1c;
                        v78 = (v72 << 4) | v77;
                        if (v78 == -1) {
                            v66 = NULL;
                            goto L_b44;
                        }
                        v66 = (struct s_145331830_38 *)((v78 != -1 ? (uint64_t)v68 + (uint64_t)(v78 >> 4) * 208 + (uint64_t)(v77 & 0xf) * 12 + 16 : 0) + 4);
                        goto L_b44;
                    continue_145331c1c:
                        v79 = (v76 - 1) & v76;
                        v76 = v79;
                    } while (v76 != 0);
                }
                if (movemask8x16(v_select8x16(v74, v_neg8x16(v74), v74) & v_ne8x16(v74, 0)) != 0) break;
                v71 = v72 + 1;
            }
            v66 = NULL;
        }
    }
L_b44:
    v80 = (void *)a1 + 3072;
    a1->f0x12b8_32 = 0;
    *(uint128_u *)((void *)a1 + 4776) = 0;
    sub_1405f1040(v80);
    sub_1405f0ff0(v80, v64 ? 0 : v65, v66);
    sub_1405f10b0(v80, a3, a1->f0x11a4_32, 0);
    if (v66 != NULL) {
        if (v66->f0x4_8 != 0) goto L_b47;
        if ((uint8_t)sub_1405f10b0(v80, a3, v66->f0x0_32, 1) != 0) goto L_b47;
    }
    v81 = (struct s_145331830_40 *)a1->f0x1160_64;
    v82 = a1->f0x11a4_32;
    if ((uint8_t)(v81->f0xfa_8 - 7) < 2) {
        v83 = v81->f0x9c_32;
        local_a0 = v82;
        if (sub_1424f1960(v83) == 0) {
            v84 = local_a0;
            sub_1405f10b0(v80, a3, v84, 1);
        } else {
            v85 = *(ptr_u *)a3;
            v86 = *(ptr_u *)*(uint64_u *)(v81->f0x20_64 + 248);
            v87 = (int16_t)v86->f0x40_16;
            local_8c = (int16_t)v86->f0x7a_16;
            local_88 = v87;
            v88 = (struct s_145331830_46 *)sub_144e35030(v85, v87);
            v89 = (int16_t)v88->f0x46_16;
            v90 = local_84;
            local_9a = *(uint16_u *)((~(v89 >> 63) & ((v89 - (uint64_t)v88->f0x48_16) * 80 + (uint64_t)v88)) + 72);
            v91 = (struct s_145331830_47 *)sub_144e35030(v85, v90);
            v92 = v91->f0x48_16;
            v93 = local_8c;
            v94 = v92 != (uint32_t)(int16_t)v86->f0x3c_16;
            v95 = v94;
            if (v93 == -1 || v94) {
                v96 = 0;
            } else {
                v97 = v91->f0x46_16;
                v98 = (void *)v91 + (v97 - (uint64_t)v92) * 80;
                v99 = v97 > -1 ? v98 : NULL;
                if (v97 < 0) {
                    local_a0 = v99->f0x1c_32;
                    v95 = 1;
                    v96 = 0;
                } else {
                    v95 = 1;
                    if (*(uint16_u *)((void *)v98 + 72) != v93) {
                        v96 = 1;
                    } else {
                        local_a0 = v99->f0x1c_32;
                        v95 = 1;
                        v96 = 0;
                    }
                }
            }
            v100 = local_9a == 0;
            v101 = v92 != local_88;
            if (v95 != 0 && (v101 | v100) != 0) {
                sub_1405f10b0(v80, a3, local_a0, 1);
                if (v96 != 0) {
                    v102 = sub_14521fe90(v80, 1);
                    *(uint64_u *)v102 = 0x3f800000;
                    *(uint64_u *)((void *)v102 + 8) = 0;
                    *(uint64_u *)(v102 + 16) = 0x3f80000000000000;
                    *(uint64_u *)((void *)(v102 + 16) + 8) = 0;
                    *(uint64_u *)(v102 + 32) = 0;
                    *(uint64_u *)((void *)(v102 + 32) + 8) = 0x3f800000;
                }
            }
        }
    } else {
        v103 = v82;
        sub_1405f10b0(v80, a3, v103, 1);
    }
L_b47:
    v104 = (void *)local_98;
    if (!v64) {
        if ((uint8_t)sub_1405f10b0(v80, a3, *(uint32_u *)v65, 2) != 0) goto L_b52;
    }
    v105 = a1->f0x1198_64;
    if (((uint8_t)((v105 & 4) >> 2) | ((v105 & 0x10001) == 0)) == 0) {
        v106 = local_78 + 164;
        v107 = *(uint16_u *)(*(uint64_u *)*(uint64_u *)(*(uint64_u *)(a1->f0x1160_64 + 32) + 248) + 120);
        sub_14006feb0(*(uint64_u *)a3, *(uint32_u *)v106, &local_6c);
        v108 = local_6c;
        v109 = (struct s_145331830_45 *)sub_144e35030(*(uint64_u *)a3, (uint32_t)v108);
        if (v107 != -1) {
            if (v108 > v107 || v107 > (int32_t)(uint32_t)v109->f0x4e_16) {
                sub_1405f10b0(v80, a3, *(uint32_u *)v106, 5);
                v106 = sub_144e35030(*(uint64_u *)a3, (uint32_t)v107) + 28;
            }
        }
        sub_1405f10b0(v80, a3, *(uint32_u *)v106, 2);
        v104 = (void *)local_98;
    } else {
        sub_1405f10b0(v80, a3, *(uint32_u *)v104, 2);
    }
    if (v64) {
        v110 = (__clobbered_r9 & 0xffffffffffffff00) | 3;
        goto L_b54;
    }
L_b52:
    if ((uint8_t)sub_1405f10b0(v80, a3, *(uint32_u *)(v63 + 24), 3) == 0) {
        sub_1405f10b0(v80, a3, *(uint32_u *)v104, 3);
    }
    sub_1405f10b0(v80, a3, *(uint32_u *)(v63 + 28), 4);
    sub_1405f10b0(v80, a3, *(uint32_u *)(v63 + 36), 6);
    v104 = (void *)(v63 + 40);
    v110 = (__clobbered_r9 & 0xffffffffffffff00) | 7;
L_b54:
    v111 = (struct s_145331830_39 *)local_80;
    sub_1405f10b0(v80, a3, *(uint32_u *)v104, v110);
    v112 = v111->f0x18c_f32;
    if (v112 != 0.0f) {
        if ((a1->f0x1198_8 & 2) != 0) {
            v112 = as_f32(as_u32(v112) ^ 0x80000000);
        }
        v113 = sub_14521fe90(v80, 0) + 48;
        *(float_u *)v113 = v112 + *(float_u *)v113;
    }
    sub_1405f1000(v80, a1->f0x1298_32);
    v114 = a1->f0x129c_f32;
    sub_1405f1010(v80, v_select32x4((uint128_t)(uint32_t)-(int32_t)(v114 == 0.0f), (uint128_t)a1->f0x1298_32, (uint128_t)as_u32(v114)));
    sub_1405f1020(v80, a1->f0x1290_32);
    sub_1405f1030(v80, a1->f0x1294_32);
    a1->f0x135c_32 = 0xffffffff;
    return;
}
