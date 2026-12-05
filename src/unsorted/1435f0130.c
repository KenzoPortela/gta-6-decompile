#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1435f0130.h"
#include "unsorted/140001000.h"
#include "unsorted/14000ae60.h"
#include "unsorted/14000cce0.h"
#include "unsorted/14002dec0.h"
#include "unsorted/14014ede0.h"
#include "unsorted/14018a690.h"
#include "unsorted/1401989f0.h"
#include "unsorted/1401dc4a0.h"
#include "unsorted/14032cf30.h"
#include "unsorted/14032f010.h"
#include "unsorted/140450d10.h"
#include "unsorted/1405780c0.h"
#include "unsorted/141046f40.h"
#include "unsorted/14110f890.h"
#include "unsorted/14110fab0.h"
#include "unsorted/14135e9a0.h"
#include "unsorted/141456cd0.h"
#include "unsorted/14164a1c0.h"
#include "unsorted/142036dd0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144da2350.h"
#include "unsorted/144eb14c0.h"
#include "unsorted/144fbbe70.h"
#include "unsorted/14515e360.h"
#include "unsorted/1451ea970.h"
#include "unsorted/145255c10.h"
#include "unsorted/14526b3f0.h"
#include "unsorted/14526b400.h"
#include "unsorted/1453c6490.h"
#include "unsorted/145419390.h"
#include "unsorted/1456b2d40.h"
#include "unsorted/1456b2de0.h"

int8_t sub_1435f0130(int8_t a1, int8_t a2, struct s_1435f0130_2 *a3)
{
    uint32_t v1, v2, v7, v12, v14, v18;
    void *v3, *v4, *v5, *v6, *v20;
    uint64_t v8, v15;
    struct s_1435f0130_34 *v9;
    struct s_1435f0130_33 *v10;
    uint16_t v11, v17;
    bool v13, v19;
    struct s_1435f0130_35 *v16;

    if (a1 < 0) {
        return 0;
    }
    v1 = a1;
    if (a3->f0x4_32 <= v1) {
        return 0;
    }
    if (a2 < 0) {
        return 0;
    }
    v2 = a2;
    v3 = (void *)a3 + (uint64_t)v1 * 80;
    if (*(uint32_u *)(v3 + 20) <= v2) {
        return 0;
    }
    v4 = *(ptr_u *)(v3 + 24);
    if (v4 == NULL) {
        return 0;
    }
    v5 = v4 + (uint64_t)v2 * 176;
    v6 = *(ptr_u *)&g_14a9e88c0;
    v7 = *(uint32_u *)(*(uint64_u *)(v5 + 80) + 24);
    v8 = (uint64_t)v7 & 0xffff;
    if (v8 == 0xffff) {
        v9 = NULL;
    } else if ((uint32_t)v8 > 4799) {
        v9 = NULL;
    } else {
        v10 = *(ptr_u *)(v6 + (v8 << 3) + 3120);
        if (v10 == NULL) {
            v9 = NULL;
        } else {
            v11 = v10->f0x8_16;
            v12 = v7 >> 16;
            v13 = v10->f0x48_16 != 0;
            if (v12 >= v11 || ((v11 != 0) | v13) == 0) {
                v9 = NULL;
            } else {
                v9 = (struct s_1435f0130_34 *)((uint64_t)v12 * 52 + v10->f0x0_64);
            }
        }
    }
    v14 = *(uint32_u *)(v5 + 120);
    v15 = (uint64_t)v14 & 0xffff;
    if (v15 == 0xffff || (uint32_t)v15 > 4799) {
        return 0;
    }
    v16 = *(ptr_u *)(v6 + (v15 << 3) + 3120);
    if (v16 == NULL) {
        return 0;
    }
    v17 = v16->f0x8_16;
    v18 = v14 >> 16;
    v19 = v16->f0x48_16 != 0;
    if (v18 < v17 && ((v17 != 0) | v19) != 0 && v9 != NULL) {
        v20 = (void *)v16->f0x0_64;
        if (v20 != NULL) {
            if (v9->f0x2b_8 <= 4) {
                if (*(uint8_t *)(v20 + (uint64_t)v18 * 52 + 43) < 5) {
                    return 1;
                }
            }
        }
    }
    return 0;
}

int32_t sub_1435f0270(struct s_1435f0270_0 *a1, struct s_1435f0270_1 *a2)
{
    uint64_t rsi;
    uint64_t rbp;
    uint64_t v1;
    uint32_t v2;
    struct s_1435f0270_32 *v3;
    bool v4;
    struct s_1435f0270_33 *v5;
    uint128_t v6;
    float v7;

    v1 = sub_14110f890(a2);
    v2 = (rsi & 0xffffffffffffff00) | 1;
    if ((uint8_t)v1 != 0) {
        return v2;
    }
    v3 = (struct s_1435f0270_32 *)sub_144fbbe70(a2->f0x9c_32);
    v4 = v3 == NULL;
    if (v4) {
        v5 = (struct s_1435f0270_33 *)sub_14110fe00(a2);
        if (v5 == NULL) {
            return 0;
        }
    } else {
        v5 = (struct s_1435f0270_33 *)v3->f0x40_64;
    }
    __unknown("unlifted vcvtph2ps",   v5->f0xe4_16,   &v6);
    if (!(0.1f >= as_f32((uint32_t)v6))) {
        v7 = a1->f0xb0c_f32;
        if (!(v7 > as_f32((uint32_t)sub_145255c10(a2->f0xf8_16, 0.0f, 0.8f)))) {
            v2 = 0;
        } else {
            sub_14135fea0(v5, 0, 2);
            v2 = (rbp & 0xffffffffffffff00) | (uint8_t)v4;
        }
    }
    return v2;
}

void sub_1435f0330(void *a1)
{
    sub_14032ed00(*(uint64_u *)a1); return;
}

void sub_1435f0340(struct s_1435f0340_0 *a1)
{
    uint32_t v1, v3, v6, v10;
    uint128_t v2;
    uint16_t v4;
    int64_t v5;
    void *v7;
    uint64_t v8;
    float v9;

    if (a1->f0xc30_8 != 1) {
        return;
    }
    v1 = a1->f0xc38_32;
    if (*(uint32_u *)&g_14abbef40 - a1->f0xc3c_32 >= (-(int32_t)(v1 == 0) | v1)) {
        a1->f0xc38_64 = 0;
        a1->f0xc34_16 = 0;
        a1->f0xc30_32 = 0;
    } else if (a1->f0xc33_8 != 1) {
        if (a1->f0xc32_8 != 1) {
            v2 = sub_1451ebb70(a1->f0xbe4_32, a1->f0xbe8_32);
            v3 = a1->f0x754_32;
            if (v3 == 0) {
                return;
            }
            v4 = a1->f0xc34_16;
            v5 = 0;
            for (;;) {
                if (((uint32_t)v4 >> ((uint32_t)v5 & 0x1f)) & 1) break;
                v6 = (uint32_t)v5 + 1;
                if (v3 == v6) {
                    return;
                }
                v5 = v6;
            }
            if (a1->f0xc31_8 != 0) {
                sub_1435f04f0(a1, v5); return;
            }
            v7 = (void *)a1 + 1880;
            v8 = 0;
            for (;;) {
                v9 = *(float_u *)v7;
                if (!(v9 > as_f32((uint32_t)v2))) goto continue_1435f0427;
                if ((uint32_t)v5 != (uint32_t)v8) break;
                sub_1435f04f0(a1, (uint32_t)v5 + (v3 != 1)); return;
            continue_1435f0427:
                v8 = v8 + 1;
                if (v3 == v8) {
                    v8 = 0xffffffff;
                    break;
                }
                v7 = v7 + 24;
                v2 = insert128(v2, as_u32(as_f32((uint32_t)v2) - v9), 0, 32);
            }
            sub_1435f04f0(a1, (uint32_t)v8); return;
        }
        a1->f0xc48_8 = 1;
    } else {
        v10 = a1->f0xbf0_32;
        if (v10 != -1) {
            sub_1435f04f0(a1, v10);
        }
        a1->f0xc48_16 = 257;
    }
    return;
}

void sub_1435f0460(struct s_1435f0460_0 *a1)
{
    uint8_t v1, v2;
    uint32_t v3, v6, v7, v10;
    uint16_t v4, v8;
    int64_t v5, v9;

    if (a1->f0xbe4_32 == 0) {
        return;
    }
    v1 = a1->f0xc4c_8;
    v2 = v1;
    if ((v1 & 4) == 0) {
        if ((v1 & 1) != 0) {
            v3 = a1->f0x754_32;
            if (v3 != 0) {
                v4 = a1->f0xc44_16;
                v5 = 0;
                for (;;) {
                    if (((uint32_t)v4 >> ((uint32_t)v5 & 0x1f)) & 1) break;
                    v6 = (uint32_t)v5 + 1;
                    if (v3 == v6) goto L_b10;
                    v5 = v6;
                }
                sub_1435f04f0(a1, v5);
                v2 = a1->f0xc4c_8;
            }
        }
    L_b10:
        if ((v2 & 2) == 0) {
            return;
        }
        v7 = a1->f0x754_32;
        if (v7 == 0) {
            return;
        }
        v8 = a1->f0xc46_16;
        v9 = 0;
        for (;;) {
            if (!(((uint32_t)v8 >> ((uint32_t)v9 & 0x1f)) & 1)) break;
            v10 = (uint32_t)v9 + 1;
            if (v7 == v10) {
                return;
            }
            v9 = v10;
        }
        sub_1435f04f0(a1, v9); return;
    }
    a1->f0xc48_8 = 1;
    return;
}

void sub_1435f04f0(struct s_1435f04f0_0 *a1, int32_t a2)
{
    float v1, v3;
    uint64_t v2, v4;
    int32_t v5;

    if (a2 < 1) {
        v1 = 0.0f;
    } else {
        v2 = (uint32_t)a2;
        v3 = 0.0f;
        v4 = 0;
        do {
            v1 = v3 + 3.5000002f + *(float_u *)((void *)a1 + v4 + 1880);
            v4 = v4 + 24;
            v3 = v1;
        } while ((v2 << 3) + (v2 << 4) != v4);
    }
    v5 = f32_to_i32_trunc((v1 - as_f32((uint32_t)sub_1451ebb70(a1->f0xbe4_32, a1->f0xbe8_32))) * 1000.0f);
    sub_14032ecd0(a1, (uint32_t)v5); return;
}

void sub_1435f0570(struct s_1435f0570_0 *a1)
{
    void *rbp;
    struct s_1435f0570_32 *rbx;
    struct s_1435f0570_33 *v1;
    uint32_t v2, v3, v4, v6, v7, v8, v10, v11, v14, v15, v16, v17, v21, v24, v30, v33, v38, v43, v49,
        v56, v57, v58, v62, v66, v81, v86, v89, v102, v105, v108, v109, v112;
    void *v5, *v12, *v23, *v31, *v34, *v36, *v40, *v41, *v44, *v47, *v48, *v51, *v52, *v53, *v59, *v61,
        *v68, *v70, *v71, *v72, *v75, *v76, *v78, *v83, *v96, *v103, *v114, *v115, *v116;
    uint128_t v9, v13, v74, v79, v80, v84, v87, v94, v99, v101;
    bool v18;
    struct s_1435f0570_35 *v19, *v20;
    struct s_1435f0570_41 *v22;
    uint64_t v25, v26, v27, v28, v29, v35, v37, v42, v45, v46, v50, v54, v55, v60, v63, v69, v77, v82,
        v90, v91, v95, v118;
    struct s_1435f0570_36 *v32;
    struct s_1435f0570_32 *v39;
    struct s_1435f0570_37 *v64;
    uint16_t v65, v111;
    uint8_t v67, v73, v104, v113, v117;
    struct s_1435f0570_38 *v85, *v88;
    v256_t v92, v93, v97, v98, v100;
    struct s_1435f0570_39 *v106, *v107;
    struct s_1435f0570_40 *v110;
    uint8_t local_81[25];

    v1 = (struct s_1435f0570_33 *)a1->f0x0_64;
    v1->f0xc50_32 = *(uint32_u *)&g_14abbef40;
    v1->f0xc4a_16 = 257;
    v2 = *(uint32_u *)(a1->f0x8_64 + 12);
    v1->f0xc59_8 = v2 >> 31;
    v3 = v1->f0xbe0_32;
    v4 = *(uint32_u *)&g_14a1e78d0;
    if (v4 != 0) {
        v5 = *(ptr_u *)&g_14a1e78d8;
        v6 = ((v3 >> 16) ^ v3) * 0x85ebca6b;
        v7 = ((v6 >> 13) ^ v6) * 0xc2b2ae35;
        v8 = (v7 >> 16) ^ v7;
        v9 = (uint8_t)v8 & 0x7f;
        v10 = v8 >> 7;
        for (;;) {
            v11 = v10 & (v4 - 1);
            v12 = v5 + (uint64_t)v11 * 1552;
            v13 = *(uint128_t *)v12;
            v14 = movemask8x16(v_eq8x16(v13, v_shuffle8x16(v9, v9, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v14 != 0) {
                v15 = (uint16_t)v14;
                do {
                    v16 = ctz32(v15);
                    rbx = (struct s_1435f0570_32 *)(uint64_t)(v16 * 96);
                    if (*(uint32_u *)(v12 + 16 + (uint64_t)rbx) != v3) goto continue_1435f0651;
                    v17 = (v11 << 4) | v16;
                    v18 = v17 == -1;
                    rbx = (struct s_1435f0570_32 *)(v18 ? 0 : (v16 & 0xf) * 96 + ((uint64_t)v5 + (uint64_t)(v17 >> 4) * 1552) + 16);
                    v19 = (void *)rbx + 8;
                    v20 = v17 != -1 ? v19 : NULL;
                    if (v18) goto break_b30;
                    sub_141456cd0(v19);
                    v21 = v1->f0x4_32;
                    if (v21 != 0) {
                        v22 = (void *)v1 + 8;
                        for (;;) {
                            v23 = (void *)v22->f0x10_64;
                            v24 = v22->f0xc_32;
                            if (v24 != 0) {
                                rbp = NULL;
                                do {
                                    v25 = (uint64_t)v23 + (uint64_t)rbp;
                                    *(uint32_u *)(v25 + 108) = 0;
                                    v26 = v25 + 112;
                                    v27 = *(uint64_u *)v26;
                                    if (v27 != 0) {
                                        sub_144d9c130(v27);
                                    }
                                    *(uint32_u *)(v25 + 104) = 0;
                                    *(uint64_u *)v26 = 0;
                                    *(uint32_u *)(v25 + 92) = 0;
                                    v28 = v25 + 96;
                                    v29 = *(uint64_u *)v28;
                                    if (v29 != 0) {
                                        sub_144d9c130(v29);
                                    }
                                    *(uint32_u *)(v25 + 88) = 0;
                                    *(uint64_u *)v28 = 0;
                                    rbp = rbp + 176;
                                } while ((uint64_t)v24 * 176 != (uint64_t)rbp);
                                v23 = (void *)v22->f0x10_64;
                            }
                            v22->f0xc_32 = 0;
                            if (v23 != NULL) {
                                sub_144d9c130(v23);
                            }
                            v22->f0x8_32 = 0;
                            v22->f0x10_64 = 0;
                            v22 = (void *)v22 + 80;
                            if ((uint64_t)v22 == (uint64_t)v1 + (uint64_t)v21 * 80 + 8) break;
                        }
                    }
                    v1->f0x4_32 = 0;
                    v30 = rbx->f0x14_32;
                    if (v30 != 0) {
                        v31 = (void *)rbx->f0x18_64;
                        if (v1->f0x0_32 < v30) {
                            v1->f0x0_32 = v30;
                        }
                        v32 = v31 + 8;
                        rbx = (void *)v1 + 16;
                        for (;;) {
                            *(uint64_u *)((void *)rbx - 8) = *(uint64_u *)((void *)v32 - 8);
                            sub_142036dd0(rbx, v32);
                            rbx->f0x10_64 = v32->f0x10_64;
                            rbx->f0x18_64 = v32->f0x18_64;
                            rbx->f0x20_64 = v32->f0x20_64;
                            rbx->f0x28_64 = v32->f0x28_64;
                            rbx->f0x40_32 = v32->f0x40_32;
                            *(uint128_u *)((void *)rbx + 48) = *(uint128_u *)((void *)v32 + 48);
                            rbx = (void *)rbx + 80;
                            if ((uint64_t)v32 + 72 != (uint64_t)v30 * 80 + (uint64_t)v31) {
                                v32 = (void *)v32 + 80;
                            } else {
                                break;
                            }
                        }
                        v1->f0x4_32 = v30;
                    }
                    v1->f0x50c_32 = 0;
                    v33 = v20->f0x1c_32;
                    if (v33 != 0) {
                        v34 = (void *)v20->f0x20_64;
                        if (v1->f0x508_32 < v33) {
                            v1->f0x508_32 = v33;
                        }
                        v35 = 0;
                        do {
                            v36 = v34 + v35;
                            v37 = (uint64_t)v1 + 1296 + v35;
                            *(uint32_u *)v37 = *(uint32_u *)v36;
                            *(uint64_u *)(v37 + 4) = *(uint64_u *)(v36 + 4);
                            *(uint64_u *)(v37 + 12) = *(uint64_u *)(v36 + 12);
                            *(uint64_u *)(v37 + 20) = *(uint64_u *)(v36 + 20);
                            *(uint32_u *)(v37 + 28) = *(uint32_u *)(v36 + 28);
                            *(uint8_t *)(v37 + 32) = *(uint8_t *)(v36 + 32);
                            v35 = v35 + 36;
                        } while ((uint64_t)v36 + 36 != (uint64_t)v34 + (uint64_t)v33 * 36);
                        v1->f0x50c_32 = v33;
                    }
                    v1->f0xbe4_64 = 0;
                    v38 = v1->f0x754_32;
                    if (v38 != 0) {
                        v39 = NULL;
                        for (;;) {
                            v40 = (void *)v1 + (uint64_t)v39;
                            *(uint32_u *)(v40 + 1892) = 0;
                            v41 = v40 + 1896;
                            v42 = *(uint64_u *)v41;
                            if (v42 != 0) {
                                sub_144d9c130(v42);
                            }
                            *(uint32_u *)(v40 + 1888) = 0;
                            *(uint64_u *)v41 = 0;
                            if (((uint64_t)v38 << 3) + ((uint64_t)v38 << 4) == (uint64_t)&v39->f0x18_64) {
                                rbx = (void *)v39 + 24;
                                break;
                            }
                            v39 = (void *)v39 + 24;
                        }
                    }
                    v1->f0x754_32 = 0;
                    v43 = v20->f0x2c_32;
                    if (v43 != 0) {
                        *(ptr_u *)&local_81[9] = v20;
                        v44 = (void *)v20->f0x30_64;
                        if (v1->f0x750_32 < v43) {
                            v1->f0x750_32 = v43;
                        }
                        rbp = (void *)v1 + 1896;
                        *(ptr_u *)&local_81[17] = v44 + (uint64_t)v43 * 24;
                        v45 = 0;
                        do {
                            v46 = (uint64_t)v44 + 16 + v45;
                            v47 = rbp + v45;
                            *(uint32_u *)(v47 - 16) = *(uint32_u *)(v46 - 16);
                            v48 = v47 - 8;
                            *(uint128_u *)v48 = 0;
                            v49 = *(uint32_u *)(v46 - 4);
                            if (v49 == 0) goto continue_b27;
                            v50 = (uint64_t)v49 << 4;
                            *(uint64_u *)&local_81[1] = *(uint64_u *)v46;
                            v51 = (void *)sub_144d9c140(8, v50);
                            *(ptr_u *)v47 = v51;
                            if (v51 == NULL) {
                                __trap("bp");
                            }
                            v52 = *(ptr_u *)&local_81[1];
                            *(uint32_u *)v48 = v49;
                            memcpy(v51, v52, v50);
                            *(uint32_u *)(v47 - 4) = v49;
                        continue_b27:
                            v45 = v45 + 24;
                        } while (v46 + 8 != *(uint64_u *)&local_81[17]);
                        v1->f0x754_32 = v43;
                        v53 = (void *)v1 + 1880;
                        v54 = v43;
                        v55 = v1->f0xbe4_32;
                        do {
                            v56 = v55 + f32_to_i64_trunc(1000.0f * *(float_u *)v53) + 3500;
                            v53 = v53 + 24;
                            v54 = v54 - 1;
                            v55 = v56;
                        } while (v54 != 0);
                        v20 = *(ptr_u *)&local_81[9];
                        v1->f0xbe4_32 = v56;
                        rbx = (struct s_1435f0570_32 *)(uint64_t)v49;
                    }
                    v1->f0xbf0_32 = v20->f0x38_32;
                    v1->f0xc5c_8 = 1;
                    goto L_b34;
                continue_1435f0651:
                    v57 = (v15 - 1) & v15;
                    v15 = v57;
                } while (v15 != 0);
            }
            if (movemask8x16(v_select8x16(v13, v_neg8x16(v13), v13) & v_ne8x16(v13, 0)) != 0) break;
            v10 = v11 + 1;
        }
    }
break_b30:
    v1->f0xc5a_8 = (uint8_t)(v2 >> 15) & 1;
    sub_14164a1c0(v3, v1, (void *)v1 + 1288);
L_b34:
    v58 = v1->f0x4_32;
    if (v58 != 0) {
        v59 = *(ptr_u *)&g_14a9e88c0;
        v60 = 0;
        for (;;) {
            v61 = (void *)v1 + v60;
            v62 = *(uint32_u *)(v61 + 32);
            v63 = (uint64_t)v62 & 0xffff;
            if (v63 == 0xffff || (uint32_t)v63 > 4799) break;
            v64 = *(ptr_u *)(v59 + (v63 << 3) + 3120);
            if (v64 == NULL) break;
            v65 = v64->f0x8_16;
            v66 = v62 >> 16;
            v67 = v64->f0x48_16 != 0;
            if (v66 >= v65) break;
            if (((v65 != 0) | v67) == 0) break;
            v68 = (void *)v64->f0x0_64;
            if (v68 == NULL) break;
            v69 = (uint64_t)v66 * 52;
            v70 = v68 + v69;
            v71 = v61 + 79;
            if (*(uint8_t *)v71 != 0) {
                rbx = (struct s_1435f0570_32 *)(((uint64_t)rbx & 0xffffffffffffff00) | 1);
            } else {
                rbx = (struct s_1435f0570_32 *)(((uint64_t)rbx & 0xffffffffffffff00) | (uint8_t)((*(uint8_t *)(v70 + 15) & 0x30) != 0));
            }
            *(uint8_t *)v71 = (uint8_t)(uint64_t)rbx;
            v72 = v61 + 80;
            if (*(uint8_t *)v72 != 0) {
                v73 = 1;
            } else {
                v73 = (*(uint8_t *)(v70 + 15) & 0x40) >> 6;
            }
            *(uint8_t *)v72 = v73;
            v60 = v60 + 80;
            if (((uint64_t)v58 << 4) + ((uint64_t)v58 << 6) == v60) {
                v74 = *(uint128_t *)((void *)v1 + 3072);
                v75 = (void *)v1 + 3088;
                v76 = (void *)v1 + 3104;
                *(uint128_t *)v75 = v74;
                *(uint128_t *)v76 = v74;
                v77 = 0;
                v78 = (void *)v1 + 40;
                v79 = *(uint128_t *)v75;
                do {
                    *(uint32_u *)(v78 + 28) = v77;
                    v77 = v77 + 1;
                    v79 = v_fmin_x86_32x4(v79, *(uint128_u *)v78);
                    *(uint128_t *)v75 = v79;
                    *(uint128_t *)v76 = v_fmax_x86_32x4(*(uint128_t *)v76, *(uint128_u *)v78);
                    v78 = v78 + 80;
                } while (v58 != v77);
                rbp = (void *)(uint64_t)v65;
                goto L_b52;
            }
        }
        sub_1453c6490(v1); return;
    }
    v80 = *(uint128_t *)((void *)v1 + 3072);
    v75 = (void *)v1 + 3088;
    v76 = (void *)v1 + 3104;
    *(uint128_t *)v75 = v80;
    *(uint128_t *)v76 = v80;
L_b52:
    v81 = v1->f0x50c_32;
    if (v81 != 0) {
        v82 = 0;
        v83 = (void *)v1 + 1300;
        v84 = *(uint128_t *)((void *)v1 + 3104);
        do {
            *(uint32_u *)(v83 + 24) = v82;
            v82 = v82 + 1;
            *(uint128_t *)v75 = v_fmin_x86_32x4(*(uint128_t *)v75, *(uint128_u *)v83);
            v84 = v_fmax_x86_32x4(v84, *(uint128_u *)v83);
            *(uint128_t *)v76 = v84;
            v83 = v83 + 36;
        } while (v81 != v82);
    }
    v85 = (void *)v1 + 8;
    sub_1435f0f20(v1);
    if (v1->f0xc5c_8 == 0) {
        sub_1435f1090(v1->f0xbe0_32, v1, (void *)v1 + 1288);
    } else {
        v86 = v1->f0x4_32;
        if (v86 != 0) {
            v87 = v_eq32x4(__clobbered_xmm2, __clobbered_xmm2);
            v88 = v85;
            do {
                v89 = v88->f0xc_32;
                if (v89 == 0) goto continue_1435f0c55;
                v90 = (uint64_t)v89 * 176 - 176;
                v91 = (v90 / 176 + 4) & 0xfffffffffffffffc;
                v92 = zext256_64(mulhi_u64(v90, 0x2e8ba2e8ba2e8ba3));
                v93 = v_lshr64x4(v_shuffle64x4(v92, v92, 0, 0, 0, 0), 5);
                v94 = trunc128_256(v93) | u128(0x8000000000000000, 0x8000000000000000);
                v95 = 0;
                v96 = (void *)(v88->f0x10_64 + 608);
                do {
                    v97 = v_shuffle64x4(zext256_64(v95), zext256_64(v95), 0, 0, 0, 0);
                    if (((uint8_t)~(uint32_t)v_sgt64x2(trunc128_256(v97) ^ u128(0x8000000000000000, 0x8000000000000000), v94) & 1) != 0) {
                        *(ptr_u *)(v96 - 528) = v88;
                    }
                    v98 = or256(v97, v256(0x3, 0x2, 0x1, 0x0));
                    v99 = v_sgt64x2(trunc128_256(v98) ^ u128(0x8000000000000000, 0x8000000000000000), v94);
                    if (((uint8_t)((v_shuffle32x4(v99, v99, 2, 2, 2, 2) ^ v87) >> 32) & 1) != 0) {
                        *(ptr_u *)(v96 - 352) = v88;
                    }
                    v100 = v_sgt64x4(xor256(v98, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), or256(v93, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)));
                    v101 = extract64_256(v100, 128);
                    if (((uint8_t)((v_shuffle64x2(v101, v101, 0, 0) ^ v87) >> 64) & 1) != 0) {
                        *(ptr_u *)(v96 - 176) = v88;
                    }
                    if (((uint8_t)((v_shuffle32x4(extract128_256(v100, 128), extract128_256(v100, 128), 2, 2, 2, 2) ^ v87) >> 96) & 1) != 0) {
                        *(ptr_u *)v96 = v88;
                    }
                    v95 = v95 + 4;
                    v96 = v96 + 704;
                } while (v91 != v95);
            continue_1435f0c55:
                v88 = (void *)v88 + 80;
            } while ((uint64_t)v88 != (uint64_t)v1 + (uint64_t)v86 * 80 + 8);
        }
    }
    sub_14032d0e0(v1, 0);
    sub_14032d300(v1);
    if (v1->f0x754_32 == 0) {
        v102 = v1->f0x4_32;
        v103 = *(ptr_u *)&g_14a9e88c0;
        if (v102 != 0) {
            *(ptr_u *)&local_81[1] = (void *)v1 + (uint64_t)v102 * 80 + 8;
            do {
                v104 = v85->f0x4b_8 | 8;
                rbp = (void *)(((uint64_t)rbp & 0xffffffffffffff00) | v104);
                v85->f0x4b_8 = v104;
                v105 = v85->f0xc_32;
                if (v105 == 0) goto continue_b92;
                v106 = (struct s_1435f0570_39 *)v85->f0x10_64;
                v107 = v106;
                do {
                    v108 = v107->f0x5c_32;
                    if (v108 != 0) {
                        v109 = v107->f0x78_32;
                        if ((uint16_t)v109 <= 4799) {
                            v110 = *(ptr_u *)(v103 + ((uint64_t)(uint16_t)v109 << 3) + 3120);
                            if (v110 != NULL) {
                                v111 = v110->f0x8_16;
                                v112 = v109 >> 16;
                                v113 = v110->f0x48_16 != 0;
                                if (v112 < v111) {
                                    if (((v111 != 0) | v113) != 0) {
                                        v114 = (void *)v110->f0x0_64;
                                        if (v114 != NULL && *(uint8_t *)(v114 + (uint64_t)v112 * 52 + 43) <= 4) {
                                            v115 = (void *)v107->f0x60_64;
                                            v116 = v115;
                                            for (;;) {
                                                if ((uint8_t)sub_1435f0130(*(uint8_t *)v116, *(uint8_t *)(v116 + 1), v1) != 0) break;
                                                v116 = v116 + 64;
                                                if ((uint64_t)v116 == ((uint64_t)v108 << 6) + (uint64_t)v115) goto L_b90;
                                            }
                                            v117 = (uint8_t)(uint64_t)rbp & 0xf7;
                                            v85->f0x4b_8 = v117;
                                            rbp = (void *)(((uint64_t)rbp & 0xffffffffffffff00) | v117);
                                        }
                                    }
                                }
                            }
                        }
                    }
                L_b90:
                    if (((uint8_t)(uint64_t)rbp & 8) == 0) break;
                    v107 = (void *)v107 + 176;
                } while ((uint64_t)v107 != (uint64_t)v105 * 176 + (uint64_t)v106);
            continue_b92:
                v85 = (void *)v85 + 80;
            } while ((uint64_t)v85 != *(uint64_u *)&local_81[1]);
        }
    } else {
        v103 = *(ptr_u *)&g_14a9e88c0;
    }
    v1->f0xc60_32 = (uint32_t)sub_14515f020(v103, v1->f0xbe0_32);
    *(uint8_t *)local_81 = 1;
    v118 = sub_144da2350((void *)v1 + 3172);
    *(uint8_t *)v118 = (uint8_t)sub_1453c6a60(local_81);
    return;
}

int32_t sub_1435f0f20(struct s_1435f0f20_0 *a1)
{
    uint32_t v1, v2, v3, v4, v5, v8, v9, v12, v13, v14, v15, v16, v20, v22;
    void *v6, *v10, *v23;
    uint128_t v7, v11;
    uint64_t v17, v24;
    struct s_1435f0f20_32 *v18;
    uint16_t v19;
    bool v21;
    uint8_t v25;

    v1 = a1->f0xbe0_32;
    v2 = *(uint32_u *)&g_14a1e78d0;
    if (v2 != 0) {
        v3 = ((v1 >> 16) ^ v1) * 0x85ebca6b;
        v4 = ((v3 >> 13) ^ v3) * 0xc2b2ae35;
        v5 = (v4 >> 16) ^ v4;
        v6 = *(ptr_u *)&g_14a1e78d8;
        v7 = (uint8_t)v5 & 0x7f;
        v8 = v5 >> 7;
        for (;;) {
            v9 = v8 & (v2 - 1);
            v10 = v6 + (uint64_t)v9 * 1552;
            v11 = *(uint128_t *)v10;
            v12 = movemask8x16(v_eq8x16(v11, v_shuffle8x16(v7, v7, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v12 != 0) {
                v13 = (uint16_t)v12;
                do {
                    v14 = ctz32(v13);
                    if (*(uint32_u *)(v10 + 16 + v14 * 96) != v1) goto continue_1435f0fbe;
                    v15 = (v9 << 4) | v14;
                    if (v15 == -1) goto break_b7;
                    a1->f0xb11_8 = *(uint8_t *)(v6 + (uint64_t)(v15 >> 4) * 1552 + (v14 & 0xf) * 96 + 84);
                    goto break_b7;
                continue_1435f0fbe:
                    v16 = (v13 - 1) & v13;
                    v13 = v16;
                } while (v13 != 0);
            }
            if (movemask8x16(v_select8x16(v11, v_neg8x16(v11), v11) & v_ne8x16(v11, 0)) != 0) break;
            v8 = v9 + 1;
        }
    }
break_b7:
    v17 = (uint64_t)v1 & 0xffff;
    if (v17 == 0xffff || (uint32_t)v17 > 4799) {
        return v1;
    }
    v18 = *(ptr_u *)(*(uint64_u *)&g_14a9e88c0 + (v17 << 3) + 3120);
    if (v18 == NULL) {
        return v1;
    }
    v19 = v18->f0x8_16;
    v20 = v1 >> 16;
    v21 = v18->f0x48_16 != 0;
    if (v20 >= v19 || ((v19 != 0) | v21) == 0) {
        v22 = v20;
    } else {
        v23 = (void *)v18->f0x0_64;
        if (v23 == NULL) {
            v22 = v20;
        } else {
            v24 = (uint64_t)v20 * 52;
            v25 = (*(uint8_t *)(v23 + v24 + 16) >> 2) & 1;
            a1->f0xb11_8 = v25;
            v22 = (v24 & 0xffffffffffffff00) | v25;
        }
    }
    return v22;
}

void sub_1435f1090(uint32_t a1, struct s_1435f1090_1 *a2, void *a3)
{
    uint32_t v1, v3, v7, v11, v13, v16, v19, v21, v22, v24, v43, v49, v50, v54, v56, v57, v85, v114, v120,
        v122, v132, v135, v155, v156;
    bool v2, v107;
    struct s_1435f1090_33 *v4;
    struct s_1435f1090_32 *v5;
    uint16_t v6;
    uint8_t v8, v15, v17, v46, v48, v55, v59, v62, v65, v69, v72, v77, v82;
    uint64_t v9, v12, v14, v18, v26, v31, v32, v35, v37, v39, v40, v42, v45, v47, v51, v52, v53, v60,
        v63, v67, v70, v75, v81, v86, v89, v90, v99, v103, v106, v111, v112, v123, v131, v134, v154, v158;
    struct s_1435f1090_34 *v10;
    struct s_1435f1090_36 *v20;
    struct s_14526b400_1 *v23, *v25;
    void *v27, *v28, *v29, *v30, *v33, *v34, *v36, *v41, *v44, *v78, *v83, *v101, *v108, *v128, *v137,
        *v146;
    struct s_1435f1090_37 *v38;
    struct s_1435f1090_45 *v58;
    struct s_1435f1090_46 *v61;
    struct s_1435f1090_39 *v64, *v73, *v79, *v84, *v88;
    struct s_1435f1090_38 *v66, *v74, *v80, *v87, *v125;
    struct s_1435f1090_48 *v68;
    struct s_1435f1090_47 *v71;
    struct s_1435f1090_43 *v76;
    float v91, v98, v113, v119, v138, v144, v147, v153;
    struct s_1435f1090_42 *v92;
    uint128_t v93, v94, v95, v96, v97, v102, v105, v109, v110, v115, v116, v117, v118, v126, v127, v130,
        v136, v141, v142, v143, v145, v150, v151, v152;
    struct s_14032f010_1 *v100;
    struct s_14032f010_1 *v104;
    struct s_1435f1090_44 *v121;
    struct s_1435f1090_3 *v124;
    struct s_14032f010_1 *v129;
    struct s_1435f1090_41 *v133;
    struct s_14032f010_1 *v139, *v140;
    struct s_14032f010_1 *v148, *v149;
    struct s_1435f1090_50 *v157;
    uint8_t local_328[144];
    uint8_t local_298[24];
    uint8_t local_218[72];
    uint8_t local_1d0[136];
    uint8_t local_148[128];

    v1 = a2->f0x4_32;
    *(ptr_u *)&local_328[80] = a3;
    *(uint32_u *)&local_328[68] = a1;
    v2 = v1 == 0;
    if (!v2 && a2->f0x14_32 != 0) {
        return;
    }
    v3 = *(uint32_u *)&local_328[68] & 0xffff;
    if (v3 == 0xffff) {
        v4 = NULL;
    } else if (v3 > 4799) {
        v4 = NULL;
    } else {
        v5 = *(ptr_u *)(*(uint64_u *)&g_14a9e88c0 + ((uint64_t)v3 << 3) + 3120);
        if (v5 == NULL) {
            v4 = NULL;
        } else {
            v6 = v5->f0x8_16;
            v7 = *(uint32_u *)&local_328[68] >> 16;
            if (((v7 < v6) & ((v5->f0x48_16 | v6) != 0)) != 1) {
                v4 = NULL;
            } else {
                v4 = (struct s_1435f1090_33 *)((uint64_t)v7 * 52 + v5->f0x0_64);
            }
        }
    }
    if (v2) {
        return;
    }
    v8 = v4->f0x2c_8;
    *(ptr_u *)&local_328[112] = a2;
    *(ptr_u *)&local_328[128] = v4;
    *(ptr_u *)&local_328[104] = (void *)a2 + (uint64_t)v1 * 80 + 8;
    *(uint8_t *)&local_328[55] = v8;
    *(uint64_u *)&local_328[72] = *(uint64_u *)&local_328[80] + 8;
    v9 = 0;
    v10 = (void *)a2 + 8;
    do {
        v11 = a2->f0x4_32;
        if (v11 == 0) {
            v12 = v11;
            v13 = 0;
        } else {
            v12 = ((uint64_t)v11 << 4) + ((uint64_t)v11 << 6);
            v14 = 0;
            v13 = 0;
            do {
                if (v9 != v14) {
                    v13 = v13 + (*(uint32_u *)((void *)a2 + v14 + 32) == v10->f0x18_32);
                }
                v14 = v14 + 80;
            } while (v12 != v14);
        }
        v15 = v4->f0x2c_8;
        *(uint64_u *)&local_328[120] = v9;
        if (v15 != 0) {
            *(uint32_u *)&local_328[96] = v13;
            v16 = 0;
            v17 = v15;
            do {
                v18 = *(uint64_u *)(*(uint64_u *)(*(uint64_u *)&g_14a9e88c0 + ((uint64_t)v4->f0x14_16 << 3) + 3120) + 16) + ((uint64_t)((int16_t)v4->f0x26_16 + v16) << 5);
                if (*(uint8_t *)(v18 + 27) == 0) goto continue_b151;
                v19 = *(uint32_u *)(v18 + 4);
                if ((uint16_t)v19 == 0xffff) goto continue_b151;
                if (v19 == v10->f0x18_32) goto continue_b151;
                v20 = *(ptr_u *)&local_328[80];
                *(uint32_u *)&local_328[100] = v16;
                *(uint64_u *)&local_1d0[128] = 16;
                *(uint64_u *)&local_328[136] = 16;
                *(uint64_u *)&local_218[64] = 16;
                v21 = v20->f0x4_32;
                if (v10->f0x8_32 >= v21) {
                    v22 = v21;
                } else {
                    v23 = (struct s_14526b400_1 *)sub_144d9c140(16, (uint64_t)v21 * 176);
                    v24 = v10->f0xc_32;
                    v25 = (struct s_14526b400_1 *)v10->f0x10_64;
                    if (v24 != 0) {
                        *(uint64_u *)&local_328[56] = (uint64_t)v24 * 176;
                        v26 = 0;
                        do {
                            v27 = (void *)v23 + v26;
                            if (v27 != NULL) {
                                v28 = (void *)v25 + v26;
                                sub_145419390(v27, v28);
                                v29 = v27 + 88;
                                *(uint64_u *)(v27 + 80) = *(uint64_u *)(v28 + 80);
                                *(uint128_u *)v29 = 0;
                                sub_1456b2de0(v29, v28 + 88);
                                v30 = v27 + 104;
                                *(uint128_u *)v30 = 0;
                                sub_1456b2d40(v30, v28 + 104);
                                *(uint64_u *)(v27 + 136) = *(uint64_u *)(v28 + 136);
                                *(uint128_u *)(v27 + 120) = *(uint128_u *)(v28 + 120);
                                *(uint64_u *)(v27 + 144) = *(uint64_u *)(v28 + 144);
                                *(uint64_u *)(v27 + 152) = *(uint64_u *)(v28 + 152);
                                *(uint64_u *)(v27 + 160) = *(uint64_u *)(v28 + 160);
                                *(uint64_u *)(v27 + 168) = *(uint64_u *)(v28 + 168);
                            }
                            v31 = *(uint64_u *)&local_328[56];
                            v26 = v26 + 176;
                        } while (v31 != v26);
                        v32 = 0;
                        for (;;) {
                            v33 = (void *)v25 + v32;
                            *(uint32_u *)(v33 + 108) = 0;
                            v34 = v33 + 112;
                            v35 = *(uint64_u *)v34;
                            if (v35 != 0) {
                                sub_144d9c130(v35);
                            }
                            *(uint32_u *)(v33 + 104) = 0;
                            *(uint64_u *)v34 = 0;
                            *(uint32_u *)(v33 + 92) = 0;
                            v36 = v33 + 96;
                            v37 = *(uint64_u *)v36;
                            if (v37 != 0) {
                                sub_144d9c130(v37);
                            }
                            *(uint32_u *)(v33 + 88) = 0;
                            *(uint64_u *)v36 = 0;
                            v32 = v32 + 176;
                            if (v31 == v32) break;
                        }
                        v25 = (struct s_14526b400_1 *)v10->f0x10_64;
                    }
                    if (v25 != NULL) {
                        sub_144d9c130(v25);
                    }
                    v38 = *(ptr_u *)&local_328[80];
                    v10->f0x10_64 = (uint64_t)v23;
                    v10->f0x8_32 = v21;
                    v22 = v38->f0x4_32;
                }
                if (v22 == 0) {
                    *(uint64_u *)&local_328[88] = 0;
                    *(uint64_u *)&local_328[56] = 0;
                    v39 = 0;
                } else {
                    v40 = v22;
                    v41 = *(ptr_u *)&local_328[72];
                    *(uint64_u *)&local_328[56] = 0;
                    *(uint64_u *)&local_328[88] = 0;
                    v42 = 0;
                    v39 = 0;
                    do {
                        if (*(uint32_u *)(v41 + v42) != v19) goto continue_b44;
                        v43 = v10->f0x18_32;
                        v44 = *(ptr_u *)&g_14a9e88c0;
                        v45 = *(uint64_u *)*(uint64_u *)(v44 + ((uint64_t)(uint16_t)v43 << 3) + 3120) + (uint64_t)(v43 >> 16) * 52;
                        v46 = *(uint8_t *)(v45 + 43);
                        v47 = *(uint64_u *)*(uint64_u *)(v44 + ((uint64_t)(uint16_t)v19 << 3) + 3120) + (uint64_t)(v19 >> 16) * 52;
                        v48 = *(uint8_t *)(v47 + 43);
                        if (v46 == 12 || (*(uint32_u *)(v45 + 12) & 0x800000) != 0) {
                            if (v46 != 12 || v48 == 12) goto L_b35;
                            if ((*(uint32_u *)(v47 + 12) & 0x800000) != 0) goto L_b35;
                        } else if (v48 != 12) goto L_b35;
                        v41 = *(ptr_u *)&local_328[72];
                        goto continue_b44;
                    L_b35:
                        v41 = *(ptr_u *)&local_328[72];
                        if (*(uint8_t *)&local_328[55] < 3) {
                            *(ptr_u *)(local_328 + ((uint64_t)(uint32_t)v39 << 3) + 144) = v41 + v42;
                            v39 = (uint32_t)v39 + 1;
                        } else {
                            *(uint32_u *)local_218 = 0xffffffff;
                            *(uint64_u *)&local_218[16] = 0;
                            *(uint32_u *)&local_218[24] = 0x3f1eb852;
                            *(v256_u *)&local_218[32] = v256(0, 0, 0, 0);
                            *(uint32_u *)&local_218[4] = v43;
                            *(uint32_u *)&local_218[8] = *(uint32_u *)&local_328[68];
                            *(uint32_u *)&local_218[12] = v19;
                            v49 = (uint32_t)sub_144eb58a0(v44, local_218);
                            if (v49 == 1) {
                                v50 = v39;
                                v51 = (uint64_t)local_298;
                                v39 = (uint32_t)(v39 + 1);
                            } else if (v49 == 2) {
                                v52 = *(uint64_u *)&local_328[56];
                                *(uint64_u *)&local_328[56] = (uint32_t)(v52 + 1);
                                v50 = v52;
                                v51 = (uint64_t)local_1d0;
                            } else {
                                if (v49 != 4) goto continue_b44;
                                v53 = *(uint64_u *)&local_328[88];
                                *(uint64_u *)&local_328[88] = (uint32_t)(v53 + 1);
                                v50 = v53;
                                v51 = (uint64_t)local_148;
                            }
                            *(ptr_u *)(v51 + ((uint64_t)v50 << 3)) = v41 + v42;
                        }
                    continue_b44:
                        v42 = v42 + 36;
                    } while ((v40 << 2) + (v40 << 5) != v42);
                }
                v54 = *(uint32_u *)&local_328[96];
                if (v54 == 2) {
                    v55 = v10->f0x46_8;
                    v56 = *(uint64_u *)&local_328[56];
                    v57 = *(uint64_u *)&local_328[88];
                    if (v55 == 1) {
                        if ((uint32_t)v39 == 3) {
                            v58 = *(ptr_u *)local_298;
                            v59 = v10->f0x46_8;
                            if (v59 != v58->f0x20_8) {
                                v60 = v59;
                            } else {
                                ((uint64_t (*)(FD_ANYARGS))sub_14032f010)(v10, v58,   &v60);
                            }
                            v61 = *(ptr_u *)&local_298[8];
                            v62 = v10->f0x46_8;
                            if (v62 != v61->f0x20_8) {
                                v63 = (v60 & 0xffffffffffffff00) | v62;
                            } else {
                                ((uint64_t (*)(FD_ANYARGS))sub_14032f010)(v10, v61,   &v63);
                            }
                            v64 = *(ptr_u *)&local_298[16];
                            v65 = v10->f0x46_8;
                            if (v65 == v64->f0x20_8) {
                                ((uint64_t (*)(FD_ANYARGS))sub_14032f010)(v10, v64,   &v66);
                            } else {
                                v66 = (struct s_1435f1090_38 *)((v63 & 0xffffffffffffff00) | v65);
                            }
                        } else if ((uint32_t)v39 != 1) {
                            if (v57 == 0) {
                                if ((uint32_t)v39 == 0) {
                                    v66 = (struct s_1435f1090_38 *)(uint64_t)v55;
                                } else {
                                    v67 = 0;
                                    v66 = (struct s_1435f1090_38 *)(uint64_t)v55;
                                    do {
                                        v68 = *(ptr_u *)(local_328 + (v67 << 3) + 144);
                                        v69 = v10->f0x46_8;
                                        if (v69 != v68->f0x20_8) {
                                            v66 = (struct s_1435f1090_38 *)(((uint64_t)v66 & 0xffffffffffffff00) | v69);
                                        } else {
                                            ((uint64_t (*)(FD_ANYARGS))sub_14032f010)(v10, v68,   &v66);
                                        }
                                        v67 = v67 + 1;
                                    } while ((uint32_t)v39 != v67);
                                }
                            } else if ((uint32_t)v39 == 0) {
                                v66 = (struct s_1435f1090_38 *)(uint64_t)v55;
                            } else {
                                v70 = 0;
                                do {
                                    v71 = *(ptr_u *)(local_328 + (v70 << 3) + 144);
                                    v72 = v10->f0x46_8;
                                    if ((uint32_t)v71->f0x20_8 + 1 != v72) {
                                        v66 = (struct s_1435f1090_38 *)(uint64_t)v72;
                                    } else {
                                        ((uint64_t (*)(FD_ANYARGS))sub_14032f010)(v10, v71,   &v66);
                                    }
                                    v70 = v70 + 1;
                                } while ((uint32_t)v39 != v70);
                            }
                        } else {
                            v73 = *(ptr_u *)local_298;
                            ((uint64_t (*)(FD_ANYARGS))sub_14032f010)(v10, v73,   &v66);
                        }
                    } else if (v55 != 0) {
                        if (v56 == 0) {
                            v74 = (struct s_1435f1090_38 *)(uint64_t)v55;
                        } else {
                            v75 = 0;
                            do {
                                v76 = *(ptr_u *)(local_328 + (v75 << 3) + 344);
                                sub_14032f010(v10, v76);
                                v74 = (struct s_1435f1090_38 *)sub_14526b3f0(v10->f0xc_32, v10->f0x10_64, v76->f0x0_32, v76->f0x20_8, 0);
                                if (v74 != NULL) {
                                    v74->f0xa9_8 = 1;
                                }
                                v75 = v75 + 1;
                            } while (v56 != v75);
                        }
                        v77 = v56 != 0;
                        v66 = (struct s_1435f1090_38 *)(((uint64_t)v74 & 0xffffffffffffff00) | v77);
                        if ((v77 & ((uint32_t)v39 != 3)) == 0 && (uint32_t)v39 != 0) {
                            v66 = (struct s_1435f1090_38 *)(uint64_t)(uint32_t)v39;
                            v78 = NULL;
                            for (;;) {
                                v79 = *(ptr_u *)(local_328 + ((uint64_t)v78 << 3) + 144);
                                if ((uint32_t)v39 - 1 == v79->f0x20_8) break;
                                v78 = v78 + 1;
                                if (v66 == v78) goto L_b150;
                            }
                            ((uint64_t (*)(FD_ANYARGS))sub_14032f010)(v10, v79,   &v66);
                        }
                    } else {
                        if (v57 == 0) {
                            v80 = (struct s_1435f1090_38 *)(uint64_t)v55;
                        } else {
                            v81 = 0;
                            do {
                                ((uint64_t (*)(FD_ANYARGS))sub_14032f010)(v10, *(uint64_u *)(local_328 + (v81 << 3) + 480),   &v80);
                                v81 = v81 + 1;
                            } while (v57 != v81);
                        }
                        v82 = v57 != 0;
                        v66 = (struct s_1435f1090_38 *)(((uint64_t)v80 & 0xffffffffffffff00) | v82);
                        if ((v82 & ((uint32_t)v39 != 3)) == 0 && (uint32_t)v39 != 0) {
                            v66 = (struct s_1435f1090_38 *)(uint64_t)(uint32_t)v39;
                            v83 = NULL;
                            for (;;) {
                                v84 = *(ptr_u *)(local_328 + ((uint64_t)v83 << 3) + 144);
                                if (v84->f0x20_8 == 0) break;
                                v83 = v83 + 1;
                                if (v66 == v83) goto L_b150;
                            }
                            ((uint64_t (*)(FD_ANYARGS))sub_14032f010)(v10, v84,   &v66);
                        }
                    }
                } else {
                    v85 = *(uint64_u *)&local_328[56];
                    v66 = *(ptr_u *)&local_328[88];
                    if (v54 == 1) {
                        if (v10->f0x46_8 == 0) {
                            if ((uint32_t)(uint64_t)v66 != 0) {
                                v86 = 0;
                                do {
                                    ((uint64_t (*)(FD_ANYARGS))sub_14032f010)(v10, *(uint64_u *)(local_328 + (v86 << 3) + 480),   &v87);
                                    v86 = v86 + 1;
                                } while ((uint32_t)(uint64_t)v66 != v86);
                                v66 = v87;
                            }
                            if ((uint32_t)v39 != 0) {
                                if ((uint32_t)v39 == 1) {
                                    v88 = *(ptr_u *)local_298;
                                    ((uint64_t (*)(FD_ANYARGS))sub_14032f010)(v10, v88,   &v66);
                                } else {
                                    v89 = (uint32_t)v39;
                                    v90 = 0;
                                    v91 = -1.0f;
                                    v66 = (struct s_1435f1090_38 *)0xffffffff;
                                    do {
                                        v92 = *(ptr_u *)(local_328 + (v90 << 3) + 144);
                                        if (v92->f0x20_8 == 0) {
                                            v93 = v_fsub32x4(*(uint128_u *)((void *)v92 + 4), *(uint128_u *)((void *)v10 + 32));
                                            v94 = v_shuffle32x4(v_fmul32x4(v93, v93), 0, 0, 1, 2, 7);
                                            v95 = v_fadd32x4(v_shuffle32x4(v94, v94, 0, 2, 4, 6), v_shuffle32x4(v94, v94, 1, 3, 5, 7));
                                            v96 = v_fmul32x4(rsqrtps(v_fadd32x4(v_shuffle32x4(v95, v95, 0, 2, 4, 6), v_shuffle32x4(v95, v95, 1, 3, 5, 7))), v93);
                                            v97 = v_shuffle32x4(v96, v96, 1, 1, 3, 3);
                                            v98 = f32_fma(as_f32((uint32_t)v97), v10->f0x30_f32, as_f32((uint32_t)v96) * v10->f0x2c_f32);
                                            v66 = (struct s_1435f1090_38 *)(uint64_t)(v98 > v91 ? (uint32_t)v90 : (uint32_t)(uint64_t)v66);
                                            v91 = f32_max_x86(v98, v91);
                                        }
                                        v90 = v90 + 1;
                                    } while (v89 != v90);
                                    if ((uint32_t)(uint64_t)v66 != -1) {
                                        v99 = (uint32_t)(uint64_t)v66;
                                        v100 = *(ptr_u *)(local_328 + (v99 << 3) + 144);
                                        v101 = (void *)v10 + 32;
                                        v102 = v_fsub32x4(*(uint128_u *)((void *)v100 + 4), *(uint128_u *)v101);
                                        ((uint64_t (*)(FD_ANYARGS))sub_14032f010)(v10, v100,   &v66);
                                        v103 = 0;
                                        do {
                                            if (v99 == v103) goto continue_b102;
                                            v104 = *(ptr_u *)(local_328 + (v103 << 3) + 144);
                                            v105 = v_fmul32x4(v_fmuladd32x4(u128(0x8000000080000000, 0xbf80000080000000), v_shuffle32x4(v102, v102, 2, 0, 5, 7), v_fmul32x4(0x3f800000, v_shuffle32x4(v102, v102, 1, 2, 4, 7))), v_fsub32x4(*(uint128_u *)((void *)v104 + 4), *(uint128_u *)v101));
                                            if (0.0f >= as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v105, v105, 0, 2, 4, 6), v_shuffle32x4(v105, v105, 1, 3, 5, 7)))) {
                                                ((uint64_t (*)(FD_ANYARGS))sub_14032f010)(v10, v104,   &v66);
                                            }
                                        continue_b102:
                                            v103 = v103 + 1;
                                        } while (v89 != v103);
                                    }
                                }
                            }
                        } else {
                            if (v85 != 0) {
                                v106 = 0;
                                do {
                                    ((uint64_t (*)(FD_ANYARGS))sub_14032f010)(v10, *(uint64_u *)(local_328 + (v106 << 3) + 344),   &v66);
                                    v106 = v106 + 1;
                                } while (v85 != v106);
                            }
                            v107 = (uint32_t)v39 == 0;
                            if (!v107) {
                                if ((uint32_t)v39 != 1) {
                                    v108 = (void *)v10 + 32;
                                    v109 = *(uint128_u *)v108;
                                    v110 = *(uint128_u *)&v10->f0x2c_32;
                                    v111 = (uint32_t)v39;
                                    v112 = 0;
                                    v113 = -1.0f;
                                    v114 = 0xffffffff;
                                    do {
                                        v115 = v_fsub32x4(*(uint128_u *)(*(uint64_u *)(local_328 + (v112 << 3) + 144) + 4), v109);
                                        v116 = v_shuffle32x4(v_fmul32x4(v115, v115), 0, 0, 1, 2, 7);
                                        v117 = v_fadd32x4(v_shuffle32x4(v116, v116, 0, 2, 4, 6), v_shuffle32x4(v116, v116, 1, 3, 5, 7));
                                        v118 = v_fmul32x4(rsqrtps(v_fadd32x4(v_shuffle32x4(v117, v117, 0, 2, 4, 6), v_shuffle32x4(v117, v117, 1, 3, 5, 7))), v115);
                                        v119 = f32_fma(as_f32((uint32_t)v_shuffle32x4(v118, v118, 1, 1, 3, 3)), as_f32((uint32_t)v_shuffle32x4(v110, v110, 1, 1, 3, 3)), as_f32((uint32_t)v118) * as_f32((uint32_t)v110));
                                        v120 = v119 > v113 ? (uint32_t)v112 : v114;
                                        v112 = v112 + 1;
                                        v113 = f32_max_x86(v119, v113);
                                        v114 = v120;
                                    } while (v111 != v112);
                                    v121 = *(ptr_u *)(local_328 + ((uint64_t)v120 << 3) + 144);
                                    v122 = v121->f0x0_32;
                                    v123 = 0;
                                    for (;;) {
                                        v124 = *(ptr_u *)(local_328 + (v123 << 3) + 144);
                                        if (v124->f0x0_32 == v122 && v124->f0x20_8 != 0) {
                                            v125 = (struct s_1435f1090_38 *)(uint64_t)(uint32_t)v123;
                                            v121 = *(ptr_u *)(local_328 + ((uint64_t)v125 << 3) + 144);
                                            break;
                                        }
                                        v123 = v123 + 1;
                                        if (v111 == v123) {
                                            if (v120 != -1) {
                                                v125 = (struct s_1435f1090_38 *)(uint64_t)v120;
                                                break;
                                            }
                                            v66 = (struct s_1435f1090_38 *)(uint64_t)v120;
                                            goto L_b146;
                                        }
                                    }
                                    v126 = *(uint128_u *)((void *)v121 + 4);
                                    ((uint64_t (*)(FD_ANYARGS))sub_14032f010)(v10, v121,   &v66);
                                    v127 = v_fsub32x4(v126, v109);
                                    v128 = NULL;
                                    do {
                                        if (v125 == v128) goto continue_b145;
                                        v129 = *(ptr_u *)(local_328 + ((uint64_t)v128 << 3) + 144);
                                        v130 = v_fmul32x4(v_fmuladd32x4(u128(0x8000000080000000, 0xbf80000080000000), v_shuffle32x4(v127, v127, 2, 0, 5, 7), v_fmul32x4(0x3f800000, v_shuffle32x4(v127, v127, 1, 2, 4, 7))), v_fsub32x4(*(uint128_u *)((void *)v129 + 4), *(uint128_u *)v108));
                                        if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v130, v130, 0, 2, 4, 6), v_shuffle32x4(v130, v130, 1, 3, 5, 7))) >= 0.0f) {
                                            ((uint64_t (*)(FD_ANYARGS))sub_14032f010)(v10, v129,   &v66);
                                        }
                                    continue_b145:
                                        v128 = v128 + 1;
                                    } while (v111 != (uint64_t)v128);
                                } else {
                                    ((uint64_t (*)(FD_ANYARGS))sub_14032f010)(v10, *(uint64_u *)local_298,   &v66);
                                }
                            L_b146:
                                if (v10->f0xc_32 == 0 && !v107) {
                                    v131 = 0;
                                    do {
                                        ((uint64_t (*)(FD_ANYARGS))sub_14032f010)(v10, *(uint64_u *)(local_328 + (v131 << 3) + 144),   &v66);
                                        v131 = v131 + 1;
                                    } while ((uint32_t)v39 != v131);
                                }
                            }
                        }
                    } else if (v54 != 0) {
                        v132 = *(uint32_u *)(*(uint64_u *)&local_328[80] + 4);
                        if (v132 == 0) {
                            v66 = (struct s_1435f1090_38 *)(uint64_t)v132;
                        } else {
                            v133 = *(ptr_u *)&local_328[72];
                            v134 = ((uint64_t)v132 << 2) + ((uint64_t)v132 << 5);
                            do {
                                v135 = v10->f0x18_32;
                                if (v135 == v133->f0x0_32) {
                                    v66 = (struct s_1435f1090_38 *)(uint64_t)v135;
                                } else {
                                    ((uint64_t (*)(FD_ANYARGS))sub_14032f010)(v10, v133,   &v66);
                                }
                                v133 = (void *)v133 + 36;
                                v134 = v134 - 36;
                            } while (v134 != 0);
                        }
                    } else {
                        if ((uint32_t)(uint64_t)v66 != 0) {
                            v136 = *(uint128_u *)((void *)v10 + 32);
                            v66 = (struct s_1435f1090_38 *)(uint64_t)(uint32_t)(uint64_t)v66;
                            v137 = NULL;
                            v138 = 3.4028235e38f;
                            v139 = NULL;
                            do {
                                v140 = *(ptr_u *)(local_328 + ((uint64_t)v137 << 3) + 480);
                                v141 = v_fsub32x4(v136, *(uint128_u *)((void *)v140 + 4));
                                v142 = v_shuffle32x4(v_fmul32x4(v141, v141), 0, 0, 1, 2, 7);
                                v143 = v_fadd32x4(v_shuffle32x4(v142, v142, 0, 2, 4, 6), v_shuffle32x4(v142, v142, 1, 3, 5, 7));
                                v144 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v143, v143, 0, 2, 4, 6), v_shuffle32x4(v143, v143, 1, 3, 5, 7)));
                                v139 = v138 > v144 ? v140 : v139;
                                v137 = v137 + 1;
                                v138 = f32_min_x86(v144, v138);
                            } while (v66 != v137);
                            if (v139 != NULL) {
                                ((uint64_t (*)(FD_ANYARGS))sub_14032f010)(v10, v139,   &v66);
                            }
                        }
                        if (v85 != 0) {
                            v145 = *(uint128_u *)((void *)v10 + 32);
                            v66 = (struct s_1435f1090_38 *)(uint64_t)v85;
                            v146 = NULL;
                            v147 = 3.4028235e38f;
                            v148 = NULL;
                            do {
                                v149 = *(ptr_u *)(local_328 + ((uint64_t)v146 << 3) + 344);
                                v150 = v_fsub32x4(v145, *(uint128_u *)((void *)v149 + 4));
                                v151 = v_shuffle32x4(v_fmul32x4(v150, v150), 0, 0, 1, 2, 7);
                                v152 = v_fadd32x4(v_shuffle32x4(v151, v151, 0, 2, 4, 6), v_shuffle32x4(v151, v151, 1, 3, 5, 7));
                                v153 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v152, v152, 0, 2, 4, 6), v_shuffle32x4(v152, v152, 1, 3, 5, 7)));
                                v148 = v147 > v153 ? v149 : v148;
                                v146 = v146 + 1;
                                v147 = f32_min_x86(v153, v147);
                            } while (v66 != v146);
                            if (v148 != NULL) {
                                ((uint64_t (*)(FD_ANYARGS))sub_14032f010)(v10, v148,   &v66);
                            }
                        }
                        if ((uint32_t)v39 != 0) {
                            v154 = 0;
                            do {
                                ((uint64_t (*)(FD_ANYARGS))sub_14032f010)(v10, *(uint64_u *)(local_328 + (v154 << 3) + 144),   &v66);
                                v154 = v154 + 1;
                            } while ((uint32_t)v39 != v154);
                        }
                    }
                }
            L_b150:
                v4 = *(ptr_u *)&local_328[128];
                v16 = *(uint32_u *)&local_328[100];
                v17 = v4->f0x2c_8;
            continue_b151:
                v155 = v16 + 1;
                v16 = v155;
            } while (v16 < v17);
        }
        if (v10->f0xc_32 != 0) goto continue_b178;
        v156 = *(uint32_u *)(*(uint64_u *)&local_328[80] + 4);
        if (v156 == 0) goto continue_b178;
        v157 = *(ptr_u *)&local_328[72];
        v158 = ((uint64_t)v156 << 2) + ((uint64_t)v156 << 5);
        do {
            if (v10->f0x18_32 != v157->f0x0_32) {
                sub_14032f010(v10, v157);
            }
            v157 = (void *)v157 + 36;
            v158 = v158 - 36;
        } while (v158 != 0);
    continue_b178:
        v10 = (void *)v10 + 80;
        a2 = *(ptr_u *)&local_328[112];
        v9 = *(uint64_u *)&local_328[120] + 80;
    } while ((uint64_t)v10 != *(uint64_u *)&local_328[104]);
    return;
}
