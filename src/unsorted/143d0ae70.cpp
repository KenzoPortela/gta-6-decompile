#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143d0ae70.h"
#include "unsorted/140001000.h"
#include "unsorted/140003a10.h"
#include "unsorted/140005a50.h"
#include "unsorted/1400063f0.h"
#include "unsorted/140007c20.h"
#include "unsorted/1400095a0.h"
#include "unsorted/1400095e0.h"
#include "unsorted/14002ca80.h"
#include "unsorted/14002cb00.h"
#include "unsorted/14002dab0.h"
#include "unsorted/14002eb40.h"
#include "unsorted/140037fc0.h"
#include "unsorted/140039400.h"
#include "unsorted/140040120.h"
#include "unsorted/140049600.h"
#include "unsorted/140066af0.h"
#include "unsorted/14006d010.h"
#include "unsorted/1400716e0.h"
#include "unsorted/140096e60.h"
#include "unsorted/1400aea90.h"
#include "unsorted/1400c8190.h"
#include "unsorted/1400f0220.h"
#include "unsorted/1400f7440.h"
#include "unsorted/140103a80.h"
#include "unsorted/1401083f0.h"
#include "unsorted/14010a630.h"
#include "unsorted/14012c050.h"
#include "unsorted/140165f30.h"
#include "unsorted/1401dda30.h"
#include "unsorted/1401f2f70.h"
#include "unsorted/140274ee0.h"
#include "unsorted/140299fc0.h"
#include "unsorted/1402c16c0.h"
#include "unsorted/14032bdc0.h"
#include "unsorted/14037ffb0.h"
#include "unsorted/1403dc2f0.h"
#include "unsorted/140879e70.h"
#include "unsorted/140af7130.h"
#include "unsorted/1412d2ad0.h"
#include "unsorted/142056680.h"
#include "unsorted/14269a8c0.h"
#include "unsorted/1432eba20.h"
#include "unsorted/1432eba50.h"
#include "unsorted/144dd09f0.h"
#include "unsorted/144e24ee0.h"
#include "unsorted/144e404f0.h"
#include "unsorted/144e525d0.h"
#include "unsorted/144e682e0.h"
#include "unsorted/144e98ae0.h"
#include "unsorted/144eb14c0.h"
#include "unsorted/144ec11e0.h"
#include "unsorted/144fab520.h"
#include "unsorted/144fe37f0.h"
#include "unsorted/14515d910.h"
#include "unsorted/145318110.h"
#include "unsorted/14544c450.h"
#include "unsorted/145464b80.h"
#include "unsorted/1454b6460.h"
#include "unsorted/1454e3ba0.h"
#include "unsorted/1455db8cc.h"

int8_t sub_143d0ae70(struct s_143d0ae70_0 *a1)
{
    void *v1, *v2, *v11, *v15, *v23, *v57, *v60, *v63;
    uint32_t v3, v5, v7, v8, v9, v10, v13, v14, v17, v18, v19, v20, v21, v29, v62, v69, v82, v84, v95,
        v97;
    struct s_143d0ae70_32 *v4;
    struct s_143d0ae70_34 *v6;
    uint128_t v12, v16, v28, v30, v33, v34, v37, v41, v44, v56;
    struct s_144ec2da0_0 *v22;
    uint8_t v24, v26;
    uint64_t v25, v32, v54, v64, v67, v68, v70, v73, v74, v75, v76, v77, v78, v81, v83, v85, v86, v89,
        v90, v91, v94, v96, v98;
    bool v27, v39;
    struct s_143d0ae70_35 *v31;
    float v35, v36, v38, v40, v42, v43, v45, v46, v47, v48, v49, v50, v51, v52, v53, v72;
    struct s_143d0ae70_37 *v55;
    struct s_143d0ae70_39 *v58;
    struct s_143d0b6b0_1 *v59;
    struct s_143d0ae70_40 *v61;
    struct s_143d0ae70_41 *v65;
    struct s_143d0ae70_42 *v66;
    struct s_143d0ae70_38 *v71;
    uint16_t v79, v80, v92, v93;
    int16_t v87, v88;
    uint8_t local_dc[20];
    uint64_t local_c8;
    uint64_t local_c0;
    uint128_t local_b8;

    v1 = (void *)(a1->f0x8_64 & 0xfffffffffffffff0);
    v2 = ((char *)(v1)) + 156;
    v3 = *(uint32_u *)v2;
    v4 = (struct s_143d0ae70_32 *)sub_144fe37f0(v3);
    v5 = v4->f0x30_32;
    if (v5 == 0) {
        v6 = NULL;
    } else {
        v7 = *(uint32_u *)(*(uint64_u *)&g_146dc9dc8 + 104);
        v8 = ((v7 >> 16) ^ v7) * 0x85ebca6b;
        v9 = ((v8 >> 13) ^ v8) * 0xc2b2ae35;
        v10 = (v9 >> 16) ^ v9;
        v11 = (void *)v4->f0x38_64;
        v12 = (uint8_t)v10 & 0x7f;
        v13 = v10 >> 7;
        for (;;) {
            v14 = v13 & (v5 - 1);
            v15 = ((char *)(v11)) + (uint64_t)v14 * 144;
            v16 = *(uint128_t *)v15;
            v17 = movemask8x16(v_eq8x16(v16, v_shuffle8x16(v12, v12, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v17 != 0) {
                v18 = (uint16_t)v17;
                do {
                    v19 = ctz32(v18);
                    if (*(uint32_u *)(((char *)(v15)) + ((uint64_t)v19 << 3) + 16) != v7) goto continue_143d0af5a;
                    v20 = (v14 << 4) | v19;
                    if (v20 == -1) {
                        v6 = NULL;
                        goto break_b11;
                    }
                    v6 = ((struct s_143d0ae70_34 *)(*(ptr_u *)(v4->f0x28_64 + ((uint64_t)*(uint32_u *)(((char *)(v11)) + (uint64_t)(v20 >> 4) * 144 + ((uint64_t)(v19 & 0xf) << 3) + 20) << 3))));
                    goto break_b11;
                continue_143d0af5a:
                    v21 = (v18 - 1) & v18;
                    v18 = v21;
                } while (v18 != 0);
            }
            if (movemask8x16(v_select8x16(v16, v_neg8x16(v16), v16) & v_ne8x16(v16, 0)) != 0) {
                v6 = NULL;
                break;
            }
            v13 = v14 + 1;
        }
    }
break_b11:
    v22 = (struct s_144ec2da0_0 *)sub_144ec2d10(v3);
    v23 = ((char *)(v1)) + 250;
    v24 = *(uint8_t *)v23;
    if (v24 > 7 || !(((uint32_t)133 >> ((uint32_t)v24 & 0x1f)) & 1)) {
        return 0;
    }
    v25 = sub_144dd09f0(v3);
    if ((uint8_t)v25 != 0) {
        return 1;
    }
    if ((uint8_t)sub_144facb70(a1) == 0) {
        v26 = 0;
    } else {
        v27 = v6 == NULL;
        if (v27) {
            v28 = 0;
        } else {
            v28 = v6->f0xb4_32;
        }
        sub_144e409c0(a1, &local_b8);
        v29 = *(uint32_u *)v2;
        v30 = v_fmul32x4(local_b8, *(uint128_u *)(((char *)(v1)) + 80));
        v31 = (struct s_143d0ae70_35 *)sub_14515d910(v29);
        *(uint32_u *)local_dc = 0;
        v32 = sub_143d0b5f0(v31->f0x94_32, ((void *)(v31->f0x98_64)), local_dc);
        v33 = v_shuffle32x4(v30, 0, 0, 1, 2, 7);
        v34 = v_fadd32x4(v_shuffle32x4(v33, v33, 0, 2, 4, 6), v_shuffle32x4(v33, v33, 1, 3, 5, 7));
        v35 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v34, v34, 0, 2, 4, 6), v_shuffle32x4(v34, v34, 1, 3, 5, 7)));
        v36 = v35 * v35;
        if (v27) {
            v37 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v36 + -49.0f), insert128(0x3e800000, as_u32(f32_max_x86(0.25f, 0.5f - *(float_u *)local_dc)), 0, 32), u128(0x3e8000003e800000, 0x3e8000003e800000));
            v38 = 0.5f;
            v39 = !(as_f32((uint32_t)v37) > 0.25f);
        } else {
            v40 = v6->f0xb8_f32;
            if (sub_144eb3750(v29) == 0) {
                v41 = v28;
            } else {
                v41 = (uint128_t)as_u32(v40);
            }
            v42 = v6->f0xc0_f32;
            v43 = v6->f0xc4_f32;
            if (!f32_lessgreater(v42, 0.0f) && !f32_unordered(v42, 0.0f) && v22 != NULL) {
                if (v43 == 0.0f) {
                    v44 = sub_144ec2d60(v22);
                    v38 = v6->f0xbc_f32;
                    v45 = f32_max_x86(0.0f, as_f32((uint32_t)v_select32x4(insert128(0x38d1b717, (uint32_t)-(int32_t)(0.0001f < v36), 0, 32), (uint128_t)as_u32(v38), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f != as_f32((uint32_t)v44)), (uint128_t)as_u32(v38), v41))));
                    v37 = (uint128_t)as_u32(v45);
                    v39 = !(v45 > v6->f0xb8_f32);
                    goto L_b33;
                }
            }
            v46 = v43 * v43;
            v47 = v42 * v42;
            v48 = v46 - v47;
            if (v48 >= 1e-6f) {
                v49 = (v36 - v47) / v48;
                v50 = as_f32((uint32_t)~(int32_t)-(int32_t)(v49 < 0.0f) & as_u32(f32_min_x86(1.0f, v49)));
                v38 = v6->f0xbc_f32;
                v51 = f32_max_x86(0.0f, f32_fma(f32_max_x86(0.0f, v50), f32_max_x86(as_f32((uint32_t)v41), v38 + *(float_u *)local_dc) - as_f32((uint32_t)v41), as_f32((uint32_t)v41)));
                v37 = (uint128_t)as_u32(v51);
                v39 = !(v51 > v40);
            } else {
                v52 = as_f32((uint32_t)-(int32_t)(v46 <= v36) & 0x3f800000);
                v38 = v6->f0xbc_f32;
                v53 = f32_max_x86(0.0f, f32_fma(f32_max_x86(0.0f, v52), f32_max_x86(as_f32((uint32_t)v41), v38 + *(float_u *)local_dc) - as_f32((uint32_t)v41), as_f32((uint32_t)v41)));
                v37 = (uint128_t)as_u32(v53);
                v39 = !(v53 > v40);
            }
        }
    L_b33:
        if ((uint8_t)VCALL(v1, 144)(v1, 1)   != 0) {
            v37 = v28;
        }
        if (*(uint8_t *)v23 == 7) {
            if (sub_144eb3750(*(uint32_u *)v2) == 0) {
                v37 = v28;
            }
        }
        if ((uint8_t)v32 == 0) {
            v37 = v28;
        }
        v54 = sub_1412d2ad0(a1, v37, !v39, (__clobbered_r9 & 0xffffffffffffff00) | (uint8_t)(as_f32((uint32_t)v37) >= v38), (a1->f0x584_8 & 2) >> 1);
        if ((uint8_t)v54 == 0) {
            return 1;
        }
        v55 = ((struct class_146208640 *)(*(ptr_u *)(((char *)(sub_144e25990(*(uint32_u *)v2))) + 24)));
        v56 = sub_140af7390(((struct s_1400016d0_33 *)(v1)), 0);
        v57 = ((char *)((void *)a1)) + 1392;
        sub_143d0b6b0(a1, v55, ((struct s_140005a50_0 *)(v57)), v56, (uint32_t)v37, 0);
        v58 = ((struct s_140007c20_0 *)(*(ptr_u *)(v55->f0x170_64 + 1160)));
        for (; v58 != NULL; v58 = ((struct s_140007c20_0 *)(v58->f0x478_64))) {
            v59 = (struct s_143d0b6b0_1 *)v58->f0x100_64;
            if (v59 != NULL) {
                sub_143d0b6b0(a1, v59, ((struct s_140005a50_0 *)(v57)), v56, (uint32_t)v37, 1);
            }
        }
        v60 = ((char *)((void *)v4)) + 16;
        v61 = (struct s_143d0ae70_40 *)sub_144e525d0(*(uint32_u *)v2);
        if (v61 != NULL) {
            v62 = v61->f0x1c_32;
            if (v62 != 0) {
                v63 = (void *)v61->f0x20_64;
                v64 = 0;
                do {
                    v65 = ((struct s_140103b90_32 *)(*(ptr_u *)(((char *)(v63)) + v64)));
                    if (v65 != NULL && v65->f0x0_64 != 0) {
                        sub_143d0c290(a1->f0x8_64, v65, v57, v56, (uint32_t)v37);
                    }
                    v64 = v64 + 8;
                } while ((uint64_t)v62 << 3 != v64);
            }
        }
        if ((uint8_t)sub_142056680(((struct s_1400f3720_47 *)(v60)), ((void *)(*(uint64_u *)(((char *)(v1)) + 32))), &local_c0, &local_c8) != 0) {
            v66 = (struct s_143d0ae70_42 *)sub_145464b80(((struct s_1400f3720_47 *)(v60)));
            if (v66 != NULL && v66->f0x8_16 != 0) {
                v67 = local_c0;
                *(ptr_u *)&local_dc[12] = v66;
                *(uint64_u *)&local_dc[4] = v67;
                v68 = 0;
                do {
                    v69 = *(uint32_u *)(v66->f0x0_64 + (v68 << 2));
                    if (v69 == 0) goto continue_b85;
                    v70 = sub_14010a630(v55, v69);
                    if ((uint32_t)v70 == -1) goto continue_b85;
                    v71 = (struct s_143d0ae70_38 *)v55->f0x170_64;
                    if (sub_144e98ae0(v71) != 0) {
                        if ((uint8_t)sub_145318110(v71, (uint32_t)v70) != 0) goto continue_b85;
                    }
                    v72 = a1->f0x55c_f32;
                    v73 = *(uint64_u *)&local_dc[4];
                    v74 = f32_unordered(v72, 0.5f) ? v73 : (f32_lessgreater(v72, 0.5f) ? v73 : local_c8);
                    v75 = sub_140879e70(v55, v69);
                    if ((uint16_t)v75 == 0xffff) goto continue_b85;
                    v76 = (uint32_t)sub_1454e3ba0(((struct s_14002cd70_38 *)(v55->f0x170_64)), (uint16_t)v75) << 2;
                    v77 = (int64_t)(int16_t)v75 * 112;
                    v78 = *(uint64_u *)(v55->f0x1a8_64 + 32) + v77;
                    v79 = *(uint16_u *)(v78 + ((int64_t)*(int32_u *)(g_1466c7130 + v76) << 1) + 26);
                    v80 = *(uint16_u *)(v78 + ((int64_t)*(int32_u *)(g_146161460 + v76) << 1) + 26);
                    if (v79 >= v80) {
                        v81 = v79;
                    } else {
                        v81 = v79;
                        for (;;) {
                            if ((uint16_t)VCALL(v55, 129)(v55, (uint32_t)v81)   != 0xffff) break;
                            v82 = (uint32_t)v81 + 1;
                            if (v80 == (uint16_t)v82) goto L_b72;
                            v81 = v82;
                        }
                    }
                    if ((uint16_t)v81 < v80) {
                        for (;;) {
                            v83 = VCALL(v55, 129)(v55, (uint32_t)v81);
                            sub_1454b6460(((struct s_140038650_32 *)(v55->f0x8_64)), (uint16_t)v83, v74);
                            do {
                                v84 = v81 + 1;
                                if ((uint16_t)v84 >= v80) goto L_b72;
                                v85 = VCALL(v55, 129)(v55, v84);
                                v81 = (uint32_t)v81 + 1;
                            } while ((uint16_t)v85 == 0xffff);
                        }
                    }
                L_b72:
                    v86 = *(uint64_u *)(v55->f0x1a8_64 + 32) + v77;
                    v87 = *(uint16_u *)(v86 + 20);
                    v88 = *(uint16_u *)(v86 + 24) + v87;
                    if (v87 >= v88) goto continue_b85;
                    v89 = v87;
                    do {
                        if (v89 == -1) goto L_b84;
                        v90 = (uint32_t)sub_1454e3ba0(((struct s_14002cd70_38 *)(v55->f0x170_64)), (uint16_t)v89) << 2;
                        v91 = v89 * 112 + *(uint64_u *)(v55->f0x1a8_64 + 32);
                        v92 = *(uint16_u *)(v91 + ((int64_t)*(int32_u *)(g_1466c7130 + v90) << 1) + 26);
                        v93 = *(uint16_u *)(v91 + ((int64_t)*(int32_u *)(g_146161460 + v90) << 1) + 26);
                        if (v92 >= v93) {
                            v94 = v92;
                        } else {
                            v94 = v92;
                            for (;;) {
                                if ((uint16_t)VCALL(v55, 129)(v55, (uint32_t)v94)   != 0xffff) break;
                                v95 = (uint32_t)v94 + 1;
                                if (v93 == (uint16_t)v95) goto L_b84;
                                v94 = v95;
                            }
                        }
                        if ((uint16_t)v94 >= v93) goto L_b84;
                        for (;;) {
                            v96 = VCALL(v55, 129)(v55, (uint32_t)v94);
                            sub_1454b6460(((struct s_140038650_32 *)(v55->f0x8_64)), (uint16_t)v96, v74);
                            do {
                                v97 = v94 + 1;
                                if ((uint16_t)v97 >= v93) goto L_b84;
                                v98 = VCALL(v55, 129)(v55, v97);
                                v94 = (uint32_t)v94 + 1;
                            } while ((uint16_t)v98 == 0xffff);
                        }
                    L_b84:
                        v89 = v89 + 1;
                    } while (v89 != (uint64_t)v88);
                continue_b85:
                    v66 = ((struct s_140040120_33 *)(*(ptr_u *)&local_dc[12]));
                    v68 = v68 + 1;
                } while (v68 < v66->f0x8_16);
            }
        }
        a1->f0x584_8 = a1->f0x584_8 & 0xfd;
        ((void (*)(FD_ANYARGS))sub_1401e1ed0)(a1,   &v54);
        v26 = 1;
    }
    return v26;
}

int8_t sub_143d0b5f0(int32_t a1, void *a2, void *a3)
{
    uint8_t v1;
    uint64_t v2, v3, v8, v9;
    float v4, v10;
    struct s_143d0b5f0_32 *v5;
    int8_t v6;
    struct s_143d0b5f0_33 *v7;

    *(uint32_u *)a3 = 0;
    if (a1 < 1) {
        v1 = 1;
    } else {
        v2 = (uint32_t)a1;
        v3 = 0;
        v4 = 0.0f;
        v1 = 0;
        do {
            v5 = ((struct s_143d0b5f0_32 *)(*(ptr_u *)(((char *)(a2)) + (v3 << 3))));
            if (v5 == NULL || v5->f0x11ae_16 == 0xffff) goto continue_b8;
            v6 = v5->f0x11b3_8;
            if ((int64_t)v3 < v6) goto continue_b8;
            if (v6 > -1) {
                v7 = ((struct s_143d0b5f0_33 *)(*(ptr_u *)(((char *)(a2)) + ((int64_t)v6 << 3))));
                v8 = v5->f0x1190_64;
                if ((int32_t)v8 < 0) {
                    if (v7 == NULL) {
                        return v1 & 1;
                    }
                    if ((int8_t)v7->f0x1193_8 <= -1) {
                        return v1 & 1;
                    }
                }
                if ((v8 & 0x100000000) == 0 || (v7 != NULL && (v7->f0x1190_64 & 0x100000000) == 0)) goto continue_b8;
            } else {
                v9 = v5->f0x1190_64;
                if ((int32_t)v9 < 0) {
                    return v1 & 1;
                }
                if ((v9 & 0x100000000) == 0) goto continue_b8;
            }
            v10 = f32_min_x86(v4, v5->f0x1290_f32 - v5->f0x1284_f32);
            *(float_u *)a3 = v10;
            v4 = v10;
        continue_b8:
            v3 = v3 + 1;
            v1 = v3 >= v2;
        } while (v3 != v2);
    }
    return v1 & 1;
}

uint64_t sub_143d0b6b0(struct s_143d0b6b0_0 *a1, struct s_143d0b6b0_1 *a2, struct s_143d0b6b0_2 *a3, float a4, uint32_t a5, uint8_t a6)
{
    struct s_144e682e0_0 *v1;
    struct s_143d0b6b0_33 *v2;
    uint16_t v3, v16, v17, v33, v37, v39, v52, v75, v76, v94, v95, v108;
    uint32_t v4, v5, v11, v55, v68, v90, v114, v117, v119;
    float v6;
    uint64_t v7, v10, v12, v14, v18, v21, v26, v27, v41, v44, v45, v53, v69, v77, v91, v96, v106, v110,
        v111, v118;
    uint128_t v8, v9, v46, v47, v48, v49, v56, v57, v58, v59, v60, v61, v62, v63, v64, v65, v66, v67,
        v70, v71, v72, v78, v79, v80, v81, v82, v83, v84, v85, v86, v87, v88, v89, v97, v98, v99, v101,
        v102, v103, v104, v105;
    struct s_143d0b6b0_35 *v13;
    struct s_143d0b6b0_37 *v15;
    uint8_t v19, v30, v38, v115;
    struct s_140274ee0_0 *v20;
    struct s_143d0b6b0_39 *v22;
    struct s_143d0b6b0_40 *v23;
    void *v24, *v28, *v35, *v40, *v100, *v107, *v112, *v113, *v116;
    struct s_143d0b6b0_43 *v25, *v42, *v54;
    struct s_143d0b6b0_54 *v29;
    struct s_143d0b6b0_56 *v31;
    struct s_143d0b6b0_57 *v32;
    struct s_143d0b6b0_58 *v34;
    struct s_143d0b6b0_69 *v36;
    struct s_143d0b6b0_44 *v43;
    struct s_143d0b6b0_45 *v50;
    struct s_143d0b6b0_47 *v51;
    struct s_143d0b6b0_49 *v73;
    struct s_143d0b6b0_51 *v74;
    struct s_143d0b6b0_60 *v92;
    struct s_143d0b6b0_62 *v93;
    struct s_143d0b6b0_65 *v109;
    uint64_t local_1e0;
    uint64_t local_1d8;
    uint64_t local_1d0;
    uint8_t local_1c8[16];
    uint64_t local_1b0;
    uint8_t local_1a8[16];
    uint64_t local_198;
    uint8_t local_190[152];
    uint128_t local_f8;

    if (a6 != 0) {
        v1 = (struct s_144e682e0_0 *)sub_14544c450(((struct s_1400016d0_33 *)(a1->f0x8_64 & 0xfffffffffffffff0)), a2);
        if (v1 != NULL) {
            ((struct class_1463e2020 *)((struct class_1463e2020 *)local_190))->ctor_78();
            if ((uint8_t)sub_144e682e0(v1, ((struct s_144e68240_1 *)(local_190))) != 0) {
                v2 = (struct s_143d0b6b0_33 *)sub_1432eba50(((void *)(*(uint64_u *)&local_190[32])));
                if ((uint8_t)(uint64_t)v2 != 0) {
                    return (uint64_t)v2;
                }
            }
        }
    }
    v2 = (struct s_143d0b6b0_33 *)a2->f0x1a8_64;
    v3 = v2->f0x36_16;
    if (v3 == 0) {
        v4 = 0;
    } else {
        v4 = 0;
        for (;;) {
            v2 = (struct s_143d0b6b0_33 *)VCALL(a2, 129)(a2, v4);
            if ((uint16_t)(uint64_t)v2 != 0xffff) break;
            v5 = v4 + 1;
            if (v3 == (uint16_t)v5) {
                return (uint64_t)v2;
            }
            v4 = v5;
        }
    }
    if ((uint16_t)v4 >= v3) {
        return (uint64_t)v2;
    }
    v6 = as_f32(a5);
    v7 = *(uint64_u *)*(uint64_t __seg_gs *)0x58;
    local_1b0 = v7 + 4840;
    local_1e0 = v7 + 4976;
    local_1d0 = v7 + 4842;
    local_1d8 = v7 + 5176;
    v8 = (uint128_t)as_u32(a4 - v6);
    v9 = v_shuffle32x4(v8, v8, 0, 0, 0, 0);
    for (;;) {
        v10 = v4;
        sub_14032bdc0(a2->f0x10_32, ((struct s_1402c5990_0 *)(local_190)), (uint16_t)v4);
        v11 = *(uint32_u *)local_190;
        v12 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v11 << 4);
        if (*(uint16_u *)(v12 + 8) == (uint16_t)(v11 >> 16)) {
            v13 = ((struct s_143d0b6b0_35 *)(*(ptr_u *)v12));
            if (v13 != NULL) {
                v14 = v13->f0xf8_64;
                v15 = ((struct s_14012c050_35 *)(*(ptr_u *)(v13->f0x8_64 + 32)));
                if (v15->f0x10_8 == 6) {
                    v16 = *(uint16_u *)&local_190[4];
                    if (v16 != 0xfffe) {
                        if (v15->f0x88_64 != 0) {
                            v17 = (uint16_t)sub_1403dc2f0(v13, v16);
                            if (v17 == 0xffff) goto L_b18;
                            v14 = v14 & *(uint64_u *)(v15->f0x88_64 + ((uint32_t)v17 << 4));
                        }
                    }
                }
                if (((uint8_t)v14 & 0x40) != 0) goto L_b19;
            }
        }
    L_b18:
        v18 = a1->f0x8_64 & 0xfffffffffffffff0;
        v19 = *(uint8_t *)(v18 + 250) - 7;
        if (v19 > 1) {
            v2 = (struct s_143d0b6b0_33 *)((v18 & 0xffffffffffffff00) | v19);
        } else {
        L_b19:
            v20 = (struct s_140274ee0_0 *)a2->f0x170_64;
            v21 = VCALL(a2, 129)(a2, v10);
            sub_140274ee0(v20, (uint32_t)v21);
            v22 = ((struct s_14002eb40_35 *)(*(ptr_u *)(a2->f0x8_64 + 32)));
            v2 = (struct s_143d0b6b0_33 *)(uint64_t)(uint16_t)VCALL(a2, 129)(a2, v10);
            v23 = ((struct s_140108a20_32 *)(*(ptr_u *)(v22->f0x70_64 + ((uint64_t)v2 << 3))));
            if (v23->f0x10_8 == 4) {
                if (0.0f >= v6) {
                    v2 = (struct s_143d0b6b0_33 *)VCALL(v23, 27)(v23);
                } else {
                    local_198 = (uint64_t)v23;
                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                        sub_1455db994();
                        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                            sub_1455db994();
                        }
                    }
                    if (*(uint16_u *)local_1b0 == 0) {
                        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                            sub_1455db994();
                        }
                        if (*(uint16_u *)local_1e0 == 0) {
                            sub_1400716e0(((struct s_1400716e0_0 *)(&g_14a95deb8)));
                        }
                        *(ptr_u *)local_1c8 = a3;
                        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                            sub_1455db994();
                        }
                        v24 = (void *)local_1e0;
                        *(uint16_u *)v24 = *(uint16_u *)v24 + 1;
                        v25 = (struct s_143d0b6b0_43 *)a2->f0x38_64;
                        if (v25 == NULL) {
                            a3 = ((struct s_140005a50_0 *)(*(ptr_u *)local_1c8));
                            v26 = 0xffffffff;
                            goto L_b62;
                        }
                        *(ptr_u *)local_1a8 = v25;
                        v27 = v25->f0xa8_64;
                        v28 = (void *)*(uint64_t __seg_gs *)0x58;
                        v29 = ((struct s_140003a10_33 *)(*(ptr_u *)(((char *)(v28)) + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
                        v30 = v29->f0x8_8;
                        v26 = 0;
                        v31 = (struct s_143d0b6b0_56 *)(*(uint64_u *)v28 + 4848);
                        for (;;) {
                            if (v30 == 0) {
                                sub_1455db994();
                                v32 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
                                v30 = v32->f0x8_8;
                            }
                            v33 = *(uint16_u *)local_1d0;
                            if (v26 >= v33) break;
                            if (v30 == 0) {
                                sub_1455db994();
                                v34 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
                                v30 = v34->f0x8_8;
                            }
                            if (v31->f0x0_64 == v27) {
                                v31->f0x8_16 = v31->f0x8_16 + 1;
                                a3 = ((struct s_140005a50_0 *)(*(ptr_u *)local_1c8));
                                goto L_b25;
                            }
                            v26 = v26 + 1;
                            v31 = ((struct s_140038110_0 *)(((char *)((void *)v31)) + 16));
                        }
                        if (v30 == 0) {
                            sub_1455db994();
                            v35 = (void *)local_1d0;
                            a3 = ((struct s_140005a50_0 *)(*(ptr_u *)local_1c8));
                            v36 = ((struct s_140096f50_165 *)(*(ptr_u *)local_1a8));
                            v37 = *(uint16_u *)v35;
                            v38 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
                            *(uint16_u *)v35 = v37 + 1;
                            if (v38 != 0) {
                                v39 = v37;
                            } else {
                                sub_1455db994();
                                v39 = v37;
                            }
                        } else {
                            a3 = ((struct s_140005a50_0 *)(*(ptr_u *)local_1c8));
                            v36 = ((struct s_140096f50_165 *)(*(ptr_u *)local_1a8));
                            *(uint16_u *)local_1d0 = v33 + 1;
                            v39 = v33;
                        }
                        v40 = (void *)v36->f0xa8_64;
                        v41 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint32_t)v39 << 4);
                        *(ptr_u *)(v41 + 4848) = v40;
                        *(uint16_u *)(v41 + 4856) = 1;
                        sub_1400716e0(((struct s_1400716e0_0 *)(((char *)(v40)) + 8)));
                        v26 = v39;
                    } else {
                        v26 = 0xffffffff;
                    }
                L_b25:
                    v42 = (struct s_143d0b6b0_43 *)a2->f0x38_64;
                    if (v42 != NULL && v42->f0x88_64 != 0) {
                        v43 = ((struct s_1400095a0_32 *)(*(ptr_u *)&g_14abbf348));
                        v44 = v42->f0xb0_64;
                        *(uint128_t *)local_1a8 = v9;
                        *(uint128_t *)local_1c8 = 0;
                        v45 = v43->f0x28_64 + ((uint32_t)(uint16_t)v44 << 4);
                        if (*(uint16_u *)(v45 + 8) != (uint16_t)(v44 >> 16)) {
                            v46 = 0;
                            v47 = 0x3f800000;
                            v48 = 0x3f80000000000000;
                            v49 = u128(0x3f800000, 0x0);
                        } else {
                            v50 = ((struct s_143d0b6b0_45 *)(*(ptr_u *)v45));
                            if (v50 == NULL) {
                                v46 = 0;
                                v47 = 0x3f800000;
                                v48 = 0x3f80000000000000;
                                v49 = u128(0x3f800000, 0x0);
                            } else {
                                v51 = ((struct s_140066dc0_40 *)(*(ptr_u *)(v50->f0x8_64 + 32)));
                                if (v51 == NULL) {
                                    v46 = 0;
                                    v47 = 0x3f800000;
                                    v48 = 0x3f80000000000000;
                                    v49 = u128(0x3f800000, 0x0);
                                } else if ((uint16_t)(v44 >> 32) == 0xfffe) {
                                    v46 = 0;
                                    v47 = 0x3f800000;
                                    v48 = 0x3f80000000000000;
                                    v49 = u128(0x3f800000, 0x0);
                                } else if (v51->f0x10_8 != 6) {
                                    v46 = 0;
                                    v47 = 0x3f800000;
                                    v48 = 0x3f80000000000000;
                                    v49 = u128(0x3f800000, 0x0);
                                } else {
                                    v52 = (uint16_t)sub_1403dc2f0(v50, v44 >> 32);
                                    if (v52 == 0xffff || v52 >= v51->f0x9a_16) {
                                        v46 = 0;
                                        v47 = 0x3f800000;
                                        v48 = 0x3f80000000000000;
                                        v49 = u128(0x3f800000, 0x0);
                                    } else {
                                        v53 = v51->f0x78_64 + ((uint32_t)v52 << 6);
                                        v46 = *(uint128_t *)(v53 + 48);
                                        v47 = *(uint128_t *)v53;
                                        v48 = *(uint128_t *)(v53 + 16);
                                        v49 = *(uint128_t *)(v53 + 32);
                                    }
                                }
                            }
                        }
                        v54 = (struct s_143d0b6b0_43 *)a2->f0x38_64;
                        *(uint128_t *)&local_190[136] = v46;
                        v55 = a2->f0x10_32;
                        v56 = v54->f0x4_32;
                        v57 = v54->f0x10_32;
                        v58 = v54->f0x0_32;
                        v59 = v54->f0x8_32;
                        v60 = v54->f0x14_32;
                        v61 = v54->f0x18_32;
                        v62 = v54->f0x24_32;
                        v63 = v54->f0x28_32;
                        v64 = v54->f0x30_32;
                        v65 = v54->f0x34_32;
                        *(uint128_t *)&local_190[104] = v_shuffle32x4(v56, v56, 0, 0, 0, 0);
                        *(uint128_t *)&local_190[72] = v_shuffle32x4(v57, v57, 0, 0, 0, 0);
                        v66 = v54->f0x20_32;
                        v67 = v54->f0x38_32;
                        *(uint128_t *)&local_190[56] = v_shuffle32x4(v58, v58, 0, 0, 0, 0);
                        *(uint128_t *)&local_190[88] = v_shuffle32x4(v66, v66, 0, 0, 0, 0);
                        *(uint128_t *)&local_190[120] = v_shuffle32x4(v67, v67, 0, 0, 0, 0);
                        sub_14032bdc0(v55, ((struct s_1402c5990_0 *)(local_190)), (uint16_t)v4);
                        v68 = *(uint32_u *)local_190;
                        v69 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v68 << 4);
                        if (*(uint16_u *)(v69 + 8) != (uint16_t)(v68 >> 16)) {
                            v70 = 0x3f80000000000000;
                            v71 = 0x3f800000;
                            v72 = u128(0x3f800000, 0x0);
                        } else {
                            v73 = ((struct s_143d0b6b0_49 *)(*(ptr_u *)v69));
                            if (v73 == NULL) {
                                v70 = 0x3f80000000000000;
                                v71 = 0x3f800000;
                                v72 = u128(0x3f800000, 0x0);
                            } else {
                                v74 = ((struct s_140066dc0_40 *)(*(ptr_u *)(v73->f0x8_64 + 32)));
                                if (v74 == NULL) {
                                    v70 = 0x3f80000000000000;
                                    v71 = 0x3f800000;
                                    v72 = u128(0x3f800000, 0x0);
                                } else if (v74->f0x10_8 != 6) {
                                    v70 = 0x3f80000000000000;
                                    v71 = 0x3f800000;
                                    v72 = u128(0x3f800000, 0x0);
                                } else {
                                    v75 = *(uint16_u *)&local_190[4];
                                    if (v75 == 0xfffe) {
                                        v70 = 0x3f80000000000000;
                                        v71 = 0x3f800000;
                                        v72 = u128(0x3f800000, 0x0);
                                    } else {
                                        v76 = (uint16_t)sub_1403dc2f0(v73, v75);
                                        if (v76 == 0xffff) {
                                            v70 = 0x3f80000000000000;
                                            v71 = 0x3f800000;
                                            v72 = u128(0x3f800000, 0x0);
                                        } else if (v76 >= v74->f0x9a_16) {
                                            v70 = 0x3f80000000000000;
                                            v71 = 0x3f800000;
                                            v72 = u128(0x3f800000, 0x0);
                                        } else {
                                            v77 = v74->f0x78_64 + ((uint32_t)v76 << 6);
                                            v71 = *(uint128_t *)v77;
                                            v70 = *(uint128_t *)(v77 + 16);
                                            v72 = *(uint128_t *)(v77 + 32);
                                            *(uint128_t *)local_1c8 = *(uint128_t *)(v77 + 48);
                                        }
                                    }
                                }
                            }
                        }
                        v78 = v_fmuladd32x4(v49, v_shuffle32x4(v59, v59, 0, 0, 0, 0), v_fmuladd32x4(v48, *(uint128_t *)&local_190[104], v_fmul32x4(v47, *(uint128_u *)&local_190[56])));
                        v79 = v_fmuladd32x4(v49, v_shuffle32x4(v61, v61, 0, 0, 0, 0), v_fmuladd32x4(v48, v_shuffle32x4(v60, v60, 0, 0, 0, 0), v_fmul32x4(v47, *(uint128_u *)&local_190[72])));
                        v80 = (uint32_t)v71;
                        v81 = (uint32_t)v70;
                        v82 = v_fmuladd32x4(v49, v_shuffle32x4(v63, v63, 0, 0, 0, 0), v_fmuladd32x4(v48, v_shuffle32x4(v62, v62, 0, 0, 0, 0), v_fmul32x4(v47, *(uint128_u *)&local_190[88])));
                        v83 = (uint32_t)v72;
                        v84 = *(uint128_t *)local_1c8;
                        v85 = (uint32_t)v84;
                        v86 = v_fmuladd32x4(v82, v_shuffle32x4(v71, v71, 2, 2, 6, 6), v_fmuladd32x4(v79, v_shuffle32x4(v71, v71, 1, 1, 5, 5), v_fmul32x4(v78, v_shuffle32x4(v80, v80, 0, 0, 0, 0))));
                        v87 = v_fmuladd32x4(v82, v_shuffle32x4(v72, v72, 2, 2, 6, 6), v_fmuladd32x4(v79, v_shuffle32x4(v72, v72, 1, 1, 5, 5), v_fmul32x4(v78, v_shuffle32x4(v83, v83, 0, 0, 0, 0))));
                        v88 = v_fmuladd32x4(v82, v_shuffle32x4(v70, v70, 2, 2, 6, 6), v_fmuladd32x4(v79, v_shuffle32x4(v70, v70, 1, 1, 5, 5), v_fmul32x4(v78, v_shuffle32x4(v81, v81, 0, 0, 0, 0))));
                        v89 = v_fmuladd32x4(v82, v_shuffle32x4(v84, v84, 2, 2, 6, 6), v_fmuladd32x4(v79, v_shuffle32x4(v84, v84, 1, 1, 5, 5), v_fmuladd32x4(v78, v_shuffle32x4(v85, v85, 0, 0, 0, 0), v_fmuladd32x4(v49, *(uint128_t *)&local_190[120], v_fmuladd32x4(v48, v_shuffle32x4(v65, v65, 0, 0, 0, 0), v_fmuladd32x4(v47, v_shuffle32x4(v64, v64, 0, 0, 0, 0), *(uint128_u *)&local_190[136]))))));
                        v9 = *(uint128_t *)local_1a8;
                        v6 = as_f32(a5);
                        goto L_b71;
                    }
                L_b62:
                    sub_14032bdc0(a2->f0x10_32, ((struct s_1402c5990_0 *)(local_190)), (uint16_t)v4);
                    v90 = *(uint32_u *)local_190;
                    v91 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v90 << 4);
                    if (*(uint16_u *)(v91 + 8) != (uint16_t)(v90 >> 16)) {
                        v86 = 0x3f800000;
                        v87 = u128(0x3f800000, 0x0);
                        v88 = 0x3f80000000000000;
                        v89 = 0;
                    } else {
                        v92 = ((struct s_143d0b6b0_60 *)(*(ptr_u *)v91));
                        if (v92 == NULL) {
                            v86 = 0x3f800000;
                            v87 = u128(0x3f800000, 0x0);
                            v88 = 0x3f80000000000000;
                            v89 = 0;
                        } else {
                            v93 = ((struct s_140066dc0_40 *)(*(ptr_u *)(v92->f0x8_64 + 32)));
                            if (v93 == NULL) {
                                v86 = 0x3f800000;
                                v87 = u128(0x3f800000, 0x0);
                                v88 = 0x3f80000000000000;
                                v89 = 0;
                            } else if (v93->f0x10_8 != 6) {
                                v86 = 0x3f800000;
                                v87 = u128(0x3f800000, 0x0);
                                v88 = 0x3f80000000000000;
                                v89 = 0;
                            } else {
                                v94 = *(uint16_u *)&local_190[4];
                                if (v94 == 0xfffe) {
                                    v86 = 0x3f800000;
                                    v87 = u128(0x3f800000, 0x0);
                                    v88 = 0x3f80000000000000;
                                    v89 = 0;
                                } else {
                                    v95 = (uint16_t)sub_1403dc2f0(v92, v94);
                                    if (v95 == 0xffff) {
                                        v86 = 0x3f800000;
                                        v87 = u128(0x3f800000, 0x0);
                                        v88 = 0x3f80000000000000;
                                        v89 = 0;
                                    } else if (v95 >= v93->f0x9a_16) {
                                        v86 = 0x3f800000;
                                        v87 = u128(0x3f800000, 0x0);
                                        v88 = 0x3f80000000000000;
                                        v89 = 0;
                                    } else {
                                        v96 = v93->f0x78_64 + ((uint32_t)v95 << 6);
                                        v86 = *(uint128_t *)v96;
                                        v87 = *(uint128_t *)(v96 + 32);
                                        v88 = *(uint128_t *)(v96 + 16);
                                        v89 = *(uint128_t *)(v96 + 48);
                                    }
                                }
                            }
                        }
                    }
                L_b71:
                    v97 = v_shuffle32x4(v86, v87, 0, 4, 1, 5);
                    v98 = v_shuffle32x4(v88, 0, 0, 4, 1, 5);
                    v99 = a3->f0x4_32;
                    v100 = (void *)local_198;
                    v101 = a3->f0x0_32;
                    v102 = v_shuffle32x4(v_shuffle32x4(v86, v87, 2, 6, 3, 7), v_shuffle32x4(v88, 0, 2, 6, 3, 7), 0, 4, 1, 5);
                    v103 = a3->f0x8_32;
                    v104 = v_shuffle32x4(v_fmul32x4(v89, *(uint128_u *)a3), 0, 0, 1, 2, 7);
                    v105 = v_fadd32x4(v_shuffle32x4(v104, v104, 0, 2, 4, 6), v_shuffle32x4(v104, v104, 1, 3, 5, 7));
                    local_f8 = v_shuffle32x4(v_fmuladd32x4(v102, v_shuffle32x4(v103, v103, 0, 0, 0, 0), v_fmuladd32x4(v_shuffle32x4(v97, v98, 2, 6, 3, 7), v_shuffle32x4(v99, v99, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v101, v101, 0, 0, 0, 0), v_shuffle32x4(v97, v98, 0, 4, 1, 5)))), v_fsub32x4(v9, v_fadd32x4(v_shuffle32x4(v105, v105, 0, 2, 4, 6), v_shuffle32x4(v105, v105, 1, 3, 5, 7))), 0, 1, 2, 7);
                    VCALL(v100, 26)(v100, &local_f8, v102, v86);
                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                        sub_1455db994();
                    }
                    v2 = (struct s_143d0b6b0_33 *)local_1b0;
                    if (*(uint16_u *)v2 == 0) {
                        if ((int32_t)v26 >= 0) {
                            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                                sub_1455db994();
                            }
                            v106 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint64_t)(uint32_t)v26 << 4);
                            v107 = (void *)(v106 + 4856);
                            v108 = *(uint16_u *)v107;
                            *(uint16_u *)v107 = v108 - 1;
                            if (v108 == 1) {
                                v109 = ((struct s_1400095e0_35 *)(*(ptr_u *)(v106 + 4848)));
                                v110 = v109->f0x20_64;
                                if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1) {
                                    *(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) = 1;
                                    v111 = sub_1400063f0();
                                    *(uint64_u *)local_1d8 = v111;
                                } else {
                                    v111 = *(uint64_u *)local_1d8;
                                }
                                if (v111 != v110) {
                                    sub_1402c59f0(((struct s_140007c20_0 *)(((char *)((void *)v109)) + 8)));
                                }
                                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                                    sub_1455db994();
                                }
                                v112 = (void *)local_1d0;
                                *(uint16_u *)v112 = *(uint16_u *)v112 - 1;
                            }
                        }
                        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                            sub_1455db994();
                            v113 = (void *)local_1e0;
                            v114 = (uint32_t)*(uint16_u *)v113 - 1;
                            v115 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
                            *(uint16_u *)v113 = v114;
                            if (v115 != 0) {
                                v2 = (struct s_143d0b6b0_33 *)(uint64_t)v114;
                            } else {
                                sub_1455db994();
                                v2 = (struct s_143d0b6b0_33 *)(uint64_t)*(uint16_u *)local_1e0;
                            }
                        } else {
                            v116 = (void *)local_1e0;
                            v117 = (uint32_t)*(uint16_u *)v116 - 1;
                            *(uint16_u *)v116 = v117;
                            v2 = (struct s_143d0b6b0_33 *)(uint64_t)v117;
                        }
                        if ((uint16_t)(uint64_t)v2 == 0) {
                            v118 = *(uint64_u *)&g_14a95ded0;
                            if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1) {
                                *(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) = 1;
                                v2 = (struct s_143d0b6b0_33 *)sub_1400063f0();
                                *(ptr_u *)local_1d8 = v2;
                            } else {
                                v2 = ((struct s_14002ca80_1 *)(*(ptr_u *)local_1d8));
                            }
                            if ((uint64_t)v2 != v118) {
                                v2 = (struct s_143d0b6b0_33 *)sub_1402c59f0(((struct s_140007c20_0 *)(&g_14a95deb8)));
                            }
                        }
                    }
                }
            }
        }
        do {
            v119 = v4 + 1;
            if ((uint16_t)v119 >= v3) {
                return (uint64_t)v2;
            }
            v2 = (struct s_143d0b6b0_33 *)VCALL(a2, 129)(a2, v119);
            v4 = v119;
        } while ((uint16_t)(uint64_t)v2 == 0xffff);
        v4 = v119;
    }
}

void sub_143d0c290(uint64_t a1, struct s_143d0c290_1 *a2, void *a3, float a4, uint32_t a5)
{
    uint64_t rbp;
    struct s_144e682e0_0 *v1;
    struct s_143d0c290_33 *v2, *v12;
    uint16_t v3, v4, v18, v29, v32, v34, v74, v91, v102, v110;
    float v5;
    struct s_143d0c290_35 *v6, *v9;
    uint64_t v7, v14, v15, v19, v23, v36, v39, v49, v50, v75, v88, v92, v100, v104, v105, v113, v114;
    uint128_t v8, v10, v42, v43, v44, v52, v53, v54, v55, v56, v57, v58, v59, v60, v61, v62, v63, v64,
        v65, v68, v69, v70, v76, v77, v78, v79, v80, v81, v82, v83, v84, v85, v86, v87, v93, v94, v95,
        v96, v97, v98, v99;
    uint32_t v11, v13, v108, v112;
    struct s_143d0c290_37 *v16;
    struct s_143d0c290_39 *v17;
    void *v20, *v24, *v31, *v35, *v40, *v41, *v66, *v67, *v101, *v106, *v107, *v111;
    struct s_143d0c290_58 *v21;
    struct s_143d0c290_59 *v22;
    struct s_143d0c290_60 *v25;
    uint8_t v26, v33, v48, v109;
    struct s_143d0c290_62 *v27;
    struct s_143d0c290_63 *v28;
    struct s_143d0c290_64 *v30;
    struct s_143d0c290_43 *v37;
    struct s_143d0c290_44 *v38;
    struct s_143d0c290_45 *v45;
    struct s_143d0c290_46 *v46;
    struct s_143d0c290_47 *v47;
    struct s_143d0c290_50 *v51;
    struct s_143d0c290_54 *v71;
    struct s_143d0c290_51 *v72;
    struct s_143d0c290_53 *v73;
    struct s_143d0c290_65 *v89;
    struct s_143d0c290_67 *v90;
    struct s_143d0c290_70 *v103;
    uint64_t local_1e8;
    uint64_t local_1e0;
    uint8_t local_1d8[16];
    uint64_t local_1c8;
    uint64_t local_1c0;
    uint8_t local_1b8[16];
    uint64_t local_1a0;
    uint8_t local_198[16];
    uint128_t local_188;
    uint128_t local_178;
    uint128_t local_168;
    uint128_t local_158;
    uint128_t local_148;
    uint128_t local_138;
    uint8_t local_120[40];

    v1 = (struct s_144e682e0_0 *)sub_1401e2320(((struct s_14000a690_32 *)(a1 & 0xfffffffffffffff0)), a2);
    if (v1 != NULL) {
        ((struct class_1463e2020 *)((struct class_1463e2020 *)local_120))->ctor_78();
        if ((uint8_t)sub_144e682e0(v1, ((struct s_144e68240_1 *)(local_120))) != 0) {
            if ((uint8_t)sub_1432eba50(((void *)(*(uint64_u *)&local_120[32]))) != 0) {
                return;
            }
        }
    }
    v2 = (struct s_143d0c290_33 *)a2->f0x0_64;
    local_1e8 = (uint64_t)a3;
    if (v2 == NULL) {
        return;
    }
    if (v2->f0x10_32 == 0) {
        return;
    }
    if ((uint8_t)VCALL(v2, 22)(v2)   != 0) {
        return;
    }
    v3 = a2->f0x22_16;
    v4 = a2->f0x20_16;
    if (v3 == v4) {
        return;
    }
    v5 = as_f32(a5);
    v6 = (struct s_143d0c290_35 *)(((uint32_t)((uint64_t)v4 * 5) << 4) + *(uint64_u *)(a2->f0x10_64 + 32));
    v7 = *(uint64_u *)*(uint64_t __seg_gs *)0x58;
    local_1a0 = v7 + 4840;
    local_1e0 = v7 + 4976;
    local_1c0 = v7 + 4842;
    local_1c8 = v7 + 5176;
    v8 = (uint128_t)as_u32(a4 - v5);
    v9 = v6;
    v10 = v_shuffle32x4(v8, v8, 0, 0, 0, 0);
    do {
        if (v9->f0x48_8 != 1) {
            v11 = 0;
            rbp = (rbp & 0xffffffffffff0000) | 0xffff;
        } else {
            rbp = v9->f0x42_16;
            v12 = (struct s_143d0c290_33 *)a2->f0x0_64;
            if (v12 == NULL) {
                v11 = 0;
            } else {
                v13 = v12->f0x10_32;
                v11 = v13 + (v13 == 0);
            }
        }
        v14 = (uint32_t)(uint16_t)v11 << 4;
        v15 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + v14;
        if (*(uint16_u *)(v15 + 8) != (uint16_t)(v11 >> 16)) goto continue_b98;
        v16 = ((struct s_143d0c290_37 *)(*(ptr_u *)v15));
        if (v16 == NULL) goto continue_b98;
        v17 = ((struct s_140039400_35 *)(*(ptr_u *)(v16->f0x8_64 + 32)));
        if (v17 == NULL) goto continue_b98;
        if (v17->f0x10_8 == 6 && (uint16_t)rbp != 0xfffe) {
            v18 = (uint16_t)sub_1403dc2f0(v16, (uint16_t)rbp);
            if (v18 == 0xffff || v18 >= v17->f0x9a_16) goto continue_b98;
            v17 = ((struct s_140039400_35 *)(*(ptr_u *)(v17->f0x70_64 + ((uint64_t)v18 << 3))));
        }
        v19 = a2->f0x0_64;
        if (((v17 == NULL) | (v19 == 0)) != 0 || v17->f0x10_8 != 4) goto continue_b98;
        if (0.0f >= v5) {
            sub_14269aba0(a2, *(uint32_u *)(v9->f0x28_64 + 24));
        } else {
            *(uint64_u *)local_1b8 = v19;
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                }
            }
            if (*(uint16_u *)local_1a0 == 0) {
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                }
                if (*(uint16_u *)local_1e0 == 0) {
                    sub_1400716e0(((struct s_1400716e0_0 *)(&g_14a95deb8)));
                }
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                }
                v20 = (void *)local_1e0;
                v21 = ((struct s_143d0c290_58 *)(*(ptr_u *)local_1b8));
                *(uint16_u *)v20 = *(uint16_u *)v20 + 1;
                v22 = (struct s_143d0c290_59 *)v21->f0x38_64;
                if (v22 == NULL) {
                    v23 = 0xffffffff;
                } else {
                    *(ptr_u *)local_198 = v22;
                    v24 = (void *)*(uint64_t __seg_gs *)0x58;
                    *(uint64_u *)local_1d8 = v22->f0xa8_64;
                    v25 = ((struct s_140003a10_33 *)(*(ptr_u *)(((char *)(v24)) + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
                    v26 = v25->f0x8_8;
                    v23 = 0;
                    v27 = (struct s_143d0c290_62 *)(*(uint64_u *)v24 + 4848);
                    for (;;) {
                        if (v26 == 0) {
                            sub_1455db994();
                            v28 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
                            v26 = v28->f0x8_8;
                        }
                        v29 = *(uint16_u *)local_1c0;
                        if (v23 >= v29) break;
                        if (v26 == 0) {
                            sub_1455db994();
                            v30 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
                            v26 = v30->f0x8_8;
                        }
                        if (v27->f0x0_64 == *(uint64_u *)local_1d8) {
                            v27->f0x8_16 = v27->f0x8_16 + 1;
                            goto L_b28;
                        }
                        v23 = v23 + 1;
                        v27 = ((struct s_140038110_0 *)(((char *)((void *)v27)) + 16));
                    }
                    if (v26 == 0) {
                        sub_1455db994();
                        v31 = (void *)local_1c0;
                        v32 = *(uint16_u *)v31;
                        v33 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
                        *(uint16_u *)v31 = v32 + 1;
                        if (v33 != 0) {
                            v34 = v32;
                        } else {
                            sub_1455db994();
                            v34 = v32;
                        }
                    } else {
                        *(uint16_u *)local_1c0 = v29 + 1;
                        v34 = v29;
                    }
                    v35 = *(ptr_u *)(*(uint64_u *)local_198 + 168);
                    v36 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint32_t)v34 << 4);
                    *(ptr_u *)(v36 + 4848) = v35;
                    *(uint16_u *)(v36 + 4856) = 1;
                    sub_1400716e0(((struct s_1400716e0_0 *)(((char *)(v35)) + 8)));
                    v23 = v34;
                }
            } else {
                v23 = 0xffffffff;
            }
        L_b28:
            v37 = ((struct s_143d0c290_43 *)(*(ptr_u *)(*(uint64_u *)local_1b8 + 56)));
            if (v37 == NULL) {
                v38 = ((struct s_1400095a0_32 *)(*(ptr_u *)&g_14abbf348));
            } else {
                v38 = ((struct s_1400095a0_32 *)(*(ptr_u *)&g_14abbf348));
                if (v37->f0x88_64 != 0) {
                    v39 = v37->f0xb0_64;
                    v40 = (void *)v38->f0x28_64;
                    local_148 = v10;
                    *(uint128_t *)local_198 = 0;
                    *(uint128_t *)local_1d8 = 0;
                    v41 = ((char *)(v40)) + ((uint32_t)(uint16_t)v39 << 4);
                    if (*(uint16_u *)(((char *)(v41)) + 8) != (uint16_t)(v39 >> 16)) {
                        v42 = 0x3f800000;
                        v43 = 0x3f80000000000000;
                        v44 = u128(0x3f800000, 0x0);
                    } else {
                        *(uint128_t *)local_1d8 = 0;
                        v45 = ((struct s_143d0c290_45 *)(*(ptr_u *)v41));
                        if (v45 == NULL) {
                            v42 = 0x3f800000;
                            v43 = 0x3f80000000000000;
                            v44 = u128(0x3f800000, 0x0);
                        } else {
                            v46 = (struct s_143d0c290_46 *)v45->f0x8_64;
                            *(uint128_t *)local_1d8 = 0;
                            v47 = (struct s_143d0c290_47 *)v46->f0x20_64;
                            if (v47 == NULL) {
                                v42 = 0x3f800000;
                                v43 = 0x3f80000000000000;
                                v44 = u128(0x3f800000, 0x0);
                            } else {
                                *(uint128_t *)local_1d8 = 0;
                                if ((uint16_t)(v39 >> 32) == 0xfffe) {
                                    v42 = 0x3f800000;
                                    v43 = 0x3f80000000000000;
                                    v44 = u128(0x3f800000, 0x0);
                                } else {
                                    v48 = v47->f0x10_8;
                                    *(uint128_t *)local_1d8 = 0;
                                    if (v48 != 6) {
                                        v42 = 0x3f800000;
                                        v43 = 0x3f80000000000000;
                                        v44 = u128(0x3f800000, 0x0);
                                    } else {
                                        v49 = ((uint64_t)(sub_1403dc2f0(v45, v39 >> 32)));
                                        *(uint128_t *)local_1d8 = 0;
                                        if ((uint16_t)v49 == 0xffff) {
                                            v42 = 0x3f800000;
                                            v43 = 0x3f80000000000000;
                                            v44 = u128(0x3f800000, 0x0);
                                        } else {
                                            *(uint128_t *)local_1d8 = 0;
                                            if ((uint16_t)v49 >= v47->f0x9a_16) {
                                                v42 = 0x3f800000;
                                                v43 = 0x3f80000000000000;
                                                v44 = u128(0x3f800000, 0x0);
                                            } else {
                                                v50 = v47->f0x78_64 + ((uint32_t)(uint16_t)v49 << 6);
                                                v42 = *(uint128_t *)v50;
                                                v43 = *(uint128_t *)(v50 + 16);
                                                v44 = *(uint128_t *)(v50 + 32);
                                                *(uint128_t *)local_1d8 = *(uint128_t *)(v50 + 48);
                                            }
                                        }
                                    }
                                }
                            }
                        }
                    }
                    v51 = ((struct s_14029a420_1 *)(*(ptr_u *)(*(uint64_u *)local_1b8 + 56)));
                    v52 = v51->f0x4_32;
                    v53 = v51->f0x10_32;
                    v54 = v51->f0x20_32;
                    v55 = v51->f0x0_32;
                    v56 = v_shuffle32x4(v55, v55, 0, 0, 0, 0);
                    v57 = v51->f0x8_32;
                    v58 = v51->f0x14_32;
                    v59 = v51->f0x18_32;
                    v60 = v51->f0x24_32;
                    v61 = v51->f0x28_32;
                    v62 = v51->f0x30_32;
                    v63 = v51->f0x34_32;
                    v64 = v51->f0x38_32;
                    v65 = v_shuffle32x4(v64, v64, 0, 0, 0, 0);
                    v66 = *(ptr_u *)(*(uint64_u *)&g_14abbf348 + 40);
                    *(uint128_t *)local_1b8 = v_shuffle32x4(v52, v52, 0, 0, 0, 0);
                    local_158 = v_shuffle32x4(v54, v54, 0, 0, 0, 0);
                    local_168 = v_shuffle32x4(v53, v53, 0, 0, 0, 0);
                    v67 = ((char *)(v66)) + v14;
                    if (*(uint16_u *)(((char *)(v67)) + 8) != (uint16_t)(v11 >> 16)) {
                        v68 = 0x3f800000;
                        v69 = 0x3f80000000000000;
                        v70 = u128(0x3f800000, 0x0);
                        v71 = (struct s_143d0c290_54 *)local_1e8;
                    } else {
                        v72 = ((struct s_143d0c290_51 *)(*(ptr_u *)v67));
                        if (v72 == NULL) {
                            v68 = 0x3f800000;
                            v69 = 0x3f80000000000000;
                            v70 = u128(0x3f800000, 0x0);
                            v71 = (struct s_143d0c290_54 *)local_1e8;
                        } else {
                            v73 = ((struct s_140066dc0_40 *)(*(ptr_u *)(v72->f0x8_64 + 32)));
                            if (v73 == NULL) {
                                v68 = 0x3f800000;
                                v69 = 0x3f80000000000000;
                                v70 = u128(0x3f800000, 0x0);
                                v71 = (struct s_143d0c290_54 *)local_1e8;
                            } else if (v73->f0x10_8 != 6) {
                                v68 = 0x3f800000;
                                v69 = 0x3f80000000000000;
                                v70 = u128(0x3f800000, 0x0);
                                v71 = (struct s_143d0c290_54 *)local_1e8;
                            } else if ((uint16_t)rbp == 0xfffe) {
                                v68 = 0x3f800000;
                                v69 = 0x3f80000000000000;
                                v70 = u128(0x3f800000, 0x0);
                                v71 = (struct s_143d0c290_54 *)local_1e8;
                            } else {
                                local_188 = v56;
                                local_178 = v65;
                                v74 = (uint16_t)sub_1403dc2f0(v72, (uint16_t)rbp);
                                if (v74 == 0xffff) {
                                    v56 = local_188;
                                    v65 = local_178;
                                    v68 = 0x3f800000;
                                    v69 = 0x3f80000000000000;
                                    v70 = u128(0x3f800000, 0x0);
                                    v71 = (struct s_143d0c290_54 *)local_1e8;
                                } else {
                                    v65 = local_178;
                                    v56 = local_188;
                                    v71 = (struct s_143d0c290_54 *)local_1e8;
                                    if (v74 >= v73->f0x9a_16) {
                                        v68 = 0x3f800000;
                                        v69 = 0x3f80000000000000;
                                        v70 = u128(0x3f800000, 0x0);
                                    } else {
                                        v75 = v73->f0x78_64 + ((uint32_t)v74 << 6);
                                        v68 = *(uint128_t *)v75;
                                        v69 = *(uint128_t *)(v75 + 16);
                                        v70 = *(uint128_t *)(v75 + 32);
                                        *(uint128_t *)local_198 = *(uint128_t *)(v75 + 48);
                                    }
                                }
                            }
                        }
                    }
                    v76 = v_fmuladd32x4(v44, v_shuffle32x4(v57, v57, 0, 0, 0, 0), v_fmuladd32x4(v43, *(uint128_t *)local_1b8, v_fmul32x4(v42, v56)));
                    v77 = v_fmuladd32x4(v44, v_shuffle32x4(v59, v59, 0, 0, 0, 0), v_fmuladd32x4(v43, v_shuffle32x4(v58, v58, 0, 0, 0, 0), v_fmul32x4(v42, local_168)));
                    v78 = (uint32_t)v68;
                    v79 = (uint32_t)v69;
                    v80 = v_fmuladd32x4(v44, v_shuffle32x4(v61, v61, 0, 0, 0, 0), v_fmuladd32x4(v43, v_shuffle32x4(v60, v60, 0, 0, 0, 0), v_fmul32x4(v42, local_158)));
                    v81 = *(uint128_t *)local_198;
                    v82 = (uint32_t)v70;
                    v83 = (uint32_t)v81;
                    v84 = v_fmuladd32x4(v80, v_shuffle32x4(v68, v68, 2, 2, 6, 6), v_fmuladd32x4(v77, v_shuffle32x4(v68, v68, 1, 1, 5, 5), v_fmul32x4(v76, v_shuffle32x4(v78, v78, 0, 0, 0, 0))));
                    v85 = v_fmuladd32x4(v80, v_shuffle32x4(v70, v70, 2, 2, 6, 6), v_fmuladd32x4(v77, v_shuffle32x4(v70, v70, 1, 1, 5, 5), v_fmul32x4(v76, v_shuffle32x4(v82, v82, 0, 0, 0, 0))));
                    v86 = v_fmuladd32x4(v80, v_shuffle32x4(v69, v69, 2, 2, 6, 6), v_fmuladd32x4(v77, v_shuffle32x4(v69, v69, 1, 1, 5, 5), v_fmul32x4(v76, v_shuffle32x4(v79, v79, 0, 0, 0, 0))));
                    v87 = v_fmuladd32x4(v80, v_shuffle32x4(v81, v81, 2, 2, 6, 6), v_fmuladd32x4(v77, v_shuffle32x4(v81, v81, 1, 1, 5, 5), v_fmuladd32x4(v76, v_shuffle32x4(v83, v83, 0, 0, 0, 0), v_fmuladd32x4(v44, v65, v_fmuladd32x4(v43, v_shuffle32x4(v63, v63, 0, 0, 0, 0), v_fmuladd32x4(v42, v_shuffle32x4(v62, v62, 0, 0, 0, 0), *(uint128_u *)local_1d8))))));
                    v10 = local_148;
                    v5 = as_f32(a5);
                    goto L_b75;
                }
            }
            v88 = v38->f0x28_64 + v14;
            if (*(uint16_u *)(v88 + 8) != (uint16_t)(v11 >> 16)) {
                v84 = 0x3f800000;
                v85 = u128(0x3f800000, 0x0);
                v86 = 0x3f80000000000000;
                v71 = (struct s_143d0c290_54 *)local_1e8;
                v87 = 0;
            } else {
                v89 = ((struct s_143d0c290_65 *)(*(ptr_u *)v88));
                if (v89 == NULL) {
                    v84 = 0x3f800000;
                    v85 = u128(0x3f800000, 0x0);
                    v86 = 0x3f80000000000000;
                    v71 = (struct s_143d0c290_54 *)local_1e8;
                    v87 = 0;
                } else {
                    v90 = ((struct s_140066dc0_40 *)(*(ptr_u *)(v89->f0x8_64 + 32)));
                    if (v90 == NULL) {
                        v84 = 0x3f800000;
                        v85 = u128(0x3f800000, 0x0);
                        v86 = 0x3f80000000000000;
                        v71 = (struct s_143d0c290_54 *)local_1e8;
                        v87 = 0;
                    } else if (v90->f0x10_8 != 6) {
                        v84 = 0x3f800000;
                        v85 = u128(0x3f800000, 0x0);
                        v86 = 0x3f80000000000000;
                        v71 = (struct s_143d0c290_54 *)local_1e8;
                        v87 = 0;
                    } else if ((uint16_t)rbp == 0xfffe) {
                        v84 = 0x3f800000;
                        v85 = u128(0x3f800000, 0x0);
                        v86 = 0x3f80000000000000;
                        v71 = (struct s_143d0c290_54 *)local_1e8;
                        v87 = 0;
                    } else {
                        v91 = (uint16_t)sub_1403dc2f0(v89, (uint16_t)rbp);
                        if (v91 == 0xffff) {
                            v84 = 0x3f800000;
                            v85 = u128(0x3f800000, 0x0);
                            v86 = 0x3f80000000000000;
                            v71 = (struct s_143d0c290_54 *)local_1e8;
                            v87 = 0;
                        } else {
                            v71 = (struct s_143d0c290_54 *)local_1e8;
                            if (v91 >= v90->f0x9a_16) {
                                v84 = 0x3f800000;
                                v85 = u128(0x3f800000, 0x0);
                                v86 = 0x3f80000000000000;
                                v87 = 0;
                            } else {
                                v92 = v90->f0x78_64 + ((uint32_t)v91 << 6);
                                v84 = *(uint128_t *)v92;
                                v85 = *(uint128_t *)(v92 + 32);
                                v86 = *(uint128_t *)(v92 + 16);
                                v87 = *(uint128_t *)(v92 + 48);
                            }
                        }
                    }
                }
            }
        L_b75:
            v93 = v_shuffle32x4(v84, v85, 0, 4, 1, 5);
            v94 = v_shuffle32x4(v86, 0, 0, 4, 1, 5);
            v95 = v71->f0x4_32;
            v96 = v71->f0x0_32;
            v97 = v71->f0x8_32;
            v98 = v_shuffle32x4(v_fmul32x4(v87, *(uint128_u *)v71), 0, 0, 1, 2, 7);
            v99 = v_fadd32x4(v_shuffle32x4(v98, v98, 0, 2, 4, 6), v_shuffle32x4(v98, v98, 1, 3, 5, 7));
            local_138 = v_shuffle32x4(v_fmuladd32x4(v_shuffle32x4(v_shuffle32x4(v84, v85, 2, 6, 3, 7), v_shuffle32x4(v86, 0, 2, 6, 3, 7), 0, 4, 1, 5), v_shuffle32x4(v97, v97, 0, 0, 0, 0), v_fmuladd32x4(v_shuffle32x4(v93, v94, 2, 6, 3, 7), v_shuffle32x4(v95, v95, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v96, v96, 0, 0, 0, 0), v_shuffle32x4(v93, v94, 0, 4, 1, 5)))), v_fsub32x4(v10, v_fadd32x4(v_shuffle32x4(v99, v99, 0, 2, 4, 6), v_shuffle32x4(v99, v99, 1, 3, 5, 7))), 0, 1, 2, 7);
            sub_14269aae0(a2, *(uint32_u *)(v9->f0x28_64 + 24), &local_138);
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            if (*(uint16_u *)local_1a0 != 0) goto continue_b98;
            if ((int32_t)v23 >= 0) {
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                }
                v100 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint64_t)(uint32_t)v23 << 4);
                v101 = (void *)(v100 + 4856);
                v102 = *(uint16_u *)v101;
                *(uint16_u *)v101 = v102 - 1;
                if (v102 == 1) {
                    v103 = ((struct s_1400095e0_35 *)(*(ptr_u *)(v100 + 4848)));
                    v104 = v103->f0x20_64;
                    if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1) {
                        *(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) = 1;
                        v105 = sub_1400063f0();
                        *(uint64_u *)local_1c8 = v105;
                    } else {
                        v105 = *(uint64_u *)local_1c8;
                    }
                    if (v105 != v104) {
                        sub_1402c59f0(((struct s_140007c20_0 *)(((char *)((void *)v103)) + 8)));
                    }
                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                        sub_1455db994();
                    }
                    v106 = (void *)local_1c0;
                    *(uint16_u *)v106 = *(uint16_u *)v106 - 1;
                }
            }
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
                v107 = (void *)local_1e0;
                v108 = (uint32_t)*(uint16_u *)v107 - 1;
                v109 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
                *(uint16_u *)v107 = v108;
                if (v109 != 0) {
                    v110 = v108;
                } else {
                    sub_1455db994();
                    v110 = *(uint16_u *)local_1e0;
                }
            } else {
                v111 = (void *)local_1e0;
                v112 = (uint32_t)*(uint16_u *)v111 - 1;
                *(uint16_u *)v111 = v112;
                v110 = v112;
            }
            if (v110 != 0) goto continue_b98;
            v113 = *(uint64_u *)&g_14a95ded0;
            if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1) {
                *(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) = 1;
                v114 = sub_1400063f0();
                *(uint64_u *)local_1c8 = v114;
            } else {
                v114 = *(uint64_u *)local_1c8;
            }
            if (v114 != v113) {
                sub_1402c59f0(((struct s_140007c20_0 *)(&g_14a95deb8)));
            }
        }
    continue_b98:
        v9 = ((struct s_143d0c290_35 *)(((char *)((void *)v9)) + 80));
    } while ((uint64_t)v9 != ((uint32_t)((uint64_t)(uint16_t)(v3 - v4) * 5) << 4) + (uint64_t)v6);
    return;
}
