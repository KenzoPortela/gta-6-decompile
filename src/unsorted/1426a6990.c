#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1426a6990.h"
#include "unsorted/140001000.h"
#include "unsorted/140014c20.h"
#include "unsorted/1400725c0.h"
#include "unsorted/140250850.h"
#include "unsorted/140686620.h"
#include "unsorted/140ba5190.h"
#include "unsorted/144dc06e0.h"
#include "unsorted/144eb14c0.h"
#include "unsorted/144ef6280.h"
#include "unsorted/144f8d270.h"
#include "unsorted/144f99170.h"
#include "unsorted/14503ae80.h"
#include "unsorted/1452247f0.h"
#include "unsorted/1452a2430.h"
#include "unsorted/1452a2590.h"
#include "unsorted/1452a2ef0.h"
#include "unsorted/1452a2f40.h"
#include "unsorted/145310cd0.h"
#include "unsorted/145647140.h"

void sub_1426a6990(void *a1, struct s_1426a6990_1 *a2)
{
    uint64_t v1, v12, v22;
    struct s_1426a6990_32 *v2;
    void *v3;
    uint128_t v4, v6, v7, v8, v9, v10, v11, v14, v15, v16, v17, v18, v19, v20;
    int32_t v5;
    struct s_1426a6990_33 *v13;
    struct s_1426a6990_34 *v21;
    uint8_t local_4318[80];
    uint128_t local_42c8;
    uint128_t local_42b8;
    uint128_t local_42a8;
    uint128_t local_4298;
    uint8_t local_4288[16];
    uint8_t local_4278[28];
    uint8_t local_4238[148];
    uint8_t local_40b0[24];
    uint8_t local_4098[392];
    uint8_t local_3f10[15992];

    __chkstk();
    v1 = sub_144f99170(a2->f0x9c_32);
    if (v1 == 0) {
        return;
    }
    v2 = *(ptr_u *)&g_14a9ec940;
    if (v2->f0x50_32 == (uint32_t)v2->f0x54_8 << 2) {
        return;
    }
    v3 = (void *)a2 + 112;
    v4 = *(uint128_t *)v3;
    *(ptr_u *)&local_4318[64] = a1;
    *(uint64_u *)&local_4318[72] = v1;
    local_4298 = v4;
    sub_144dc3790(&local_4298, local_4288);
    v5 = (uint32_t)sub_144f8d270(v2, local_4288, 70.0f, local_4098, 1024, 0);
    sub_1426a6cc0(local_4098, local_4318 + ((int64_t)v5 << 4) + 640, (int64_t)v5);
    if (v5 < 1) {
        return;
    }
    v6 = *(uint128_t *)((void *)a2 + 80);
    v7 = *(uint128_t *)v3;
    v8 = v_shuffle32x4(v_fmul32x4(v6, v6), 0, 0, 1, 2, 7);
    v9 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
    v10 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
    v11 = rsqrtps(v10);
    v12 = 0;
    do {
        v13 = (struct s_1426a6990_33 *)sub_145310cd0(*(uint64_u *)(*(uint64_u *)(local_4318 + v12 + 640) - 1780));
        if (v13 == NULL) goto continue_b10;
        local_42b8 = *(uint128_t *)((void *)v13 + 112);
        sub_144dc3790(&local_42b8, local_4238);
        local_42c8 = v7;
        sub_144dc3790(&local_42c8, &local_42a8);
        v14 = v_fsub32x4(*(uint128_t *)local_4238, local_42a8);
        v15 = v_shuffle32x4(v_fmul32x4(v14, v14), 0, 0, 1, 2, 7);
        v16 = v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7));
        v17 = v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7));
        v18 = rsqrtps(v17);
        v19 = v_shuffle32x4(v_fmul32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v11, v11), v10), u128(0x3f0000003f000000, 0x3f0000003f000000)), v11, v11), v6), v_fcmp_olt32x4(0, v17) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v18, v18), v17), u128(0x3f0000003f000000, 0x3f0000003f000000)), v18, v18), v14)), 0, 0, 1, 2, 7);
        v20 = v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7));
        if (!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7))) >= 0.0f)) goto continue_b10;
        v21 = (struct s_1426a6990_34 *)sub_144eb3750(v13->f0x9c_32);
        if (v21 == NULL) goto continue_b10;
        v22 = sub_144ef6280(v21->f0x9c_32);
        if (v22 == 0) goto continue_b10;
        if ((*(uint8_t *)(v22 + 119) & 1) != 0 || (*(uint8_t *)(v22 + 259) & 1) != 0) {
            sub_1452a2590(local_4238);
            *(uint32_u *)&local_4238[144] = 0x54acb047;
            sub_145224ba0(local_4238, v13, 0);
            sub_1452a2ef0(local_4278);
            *(uint32_u *)&local_4278[8] = 2500;
            *(uint32_u *)&local_4278[24] = 0x4016cbe4;
            sub_140ba5e90(local_4098, 0, 23, local_4278, local_4238, 0, 0);
            sub_1452a2f40(*(uint64_u *)&local_4318[72], *(uint64_u *)&local_4318[64] + 884, local_4098);
            sub_1452a2430(local_3f10);
            sub_1452a2430(local_40b0);
            break;
        }
    continue_b10:
        v12 = v12 + 16;
    } while ((uint64_t)(uint32_t)v5 << 4 != v12);
    return;
}

void sub_1426a6cc0(struct s_1426a6cc0_0 *a1, struct s_1426a6cc0_1 *a2, uint64_t a3)
{
    uint64_t v1, v4, v5, v6, v8, v9, v10, v11, v12, v13, v18, v19, v25, v27, v40, v41, v47, v48, v56,
        v92;
    struct s_1426a6cc0_1 *v2, *v17, *v32, *v37, *v75, *v79, *v82, *v86;
    int64_t v3, v14, v20, v21, v22, v23, v24, v26, v28, v33;
    void *v7, *v15, *v16, *v29, *v30, *v31, *v42, *v43, *v52, *v53, *v59, *v60, *v62, *v63;
    uint32_t v34, v35, v44, v45, v51, v54, v61, v64, v68, v69, v76, v77, v80, v81, v93, v94;
    uint128_t v36, v38, v39, v46, v49, v50, v55, v57, v58, v65, v66, v67, v70, v71, v72, v78, v83, v84,
        v85, v87, v88, v89;
    struct s_1426a6cc0_0 *v73, *v74, *v90, *v91, *v95, *v96;
    uint128_t local_58;

    v1 = (uint64_t)a2 - (uint64_t)a1;
    if ((int64_t)v1 >= 513) {
        v2 = a2;
        do {
            v3 = v1 >> 5;
            if ((int64_t)a3 < 1) {
                v4 = (v1 >> 4) - 1;
                v5 = v4 >> 1;
                for (;;) {
                    v6 = v3 - 1;
                    v7 = (void *)a1 + (v6 << 4);
                    v8 = *(uint64_u *)(v7 + 8);
                    v9 = *(uint64_u *)v7;
                    if (v3 > (int64_t)v5) {
                        v10 = v6;
                    } else {
                        v11 = v6;
                        do {
                            v12 = v11 << 1;
                            v13 = v12 + 2;
                            v10 = v12 + 1;
                            if (*(uint32_u *)((void *)a1 + (v13 << 4) + 8) >= *(uint32_u *)((void *)a1 + (v10 << 4) + 8)) {
                                v10 = v13;
                            }
                            *(uint128_u *)((void *)a1 + (v11 << 4)) = *(uint128_u *)((void *)a1 + (v10 << 4));
                            v11 = v10;
                        } while (v11 < v5);
                    }
                    if (((uint8_t)v1 & 0x10) == 0 && v10 == v5) {
                        *(uint128_u *)((void *)a1 + (v5 << 4)) = *(uint128_u *)((void *)a1 + (v4 << 4));
                        v10 = v4;
                    }
                    if ((int64_t)v10 >= v3) {
                        for (;;) {
                            v14 = (int64_t)(v10 - 1) >> 1;
                            v15 = (void *)a1 + (v14 << 4);
                            if (*(uint32_u *)(v15 + 8) >= (uint32_t)v8) break;
                            *(uint128_u *)((void *)a1 + (v10 << 4)) = *(uint128_u *)v15;
                            if (v14 < v3) {
                                v10 = v14;
                                break;
                            }
                            v10 = v14;
                        }
                    }
                    v16 = (void *)a1 + (v10 << 4);
                    *(uint64_u *)v16 = v9;
                    *(uint64_u *)(v16 + 8) = v8;
                    if (v3 > 1) {
                        v3 = v6;
                    } else {
                        break;
                    }
                }
                if ((int64_t)((uint64_t)a2 - (uint64_t)a1) < 17) {
                    return;
                }
                for (;;) {
                    v17 = (void *)a2 - 16;
                    v18 = *(uint64_u *)v17;
                    v19 = *(uint64_u *)((void *)a2 - 8);
                    *(uint128_u *)v17 = *(uint128_u *)a1;
                    v20 = (uint64_t)v17 - (uint64_t)a1;
                    v21 = (v20 >> 4) - 1;
                    v22 = v21 >> 1;
                    if (v22 < 1) {
                        v23 = 0;
                    } else {
                        v24 = 0;
                        do {
                            v25 = v24 << 1;
                            v26 = v25 + 2;
                            v23 = v25 + 1;
                            if (*(uint32_u *)((void *)a1 + (v26 << 4) + 8) >= *(uint32_u *)((void *)a1 + (v23 << 4) + 8)) {
                                v23 = v26;
                            }
                            *(uint128_u *)((void *)a1 + (v24 << 4)) = *(uint128_u *)((void *)a1 + (v23 << 4));
                            v24 = v23;
                        } while (v24 < v22);
                    }
                    if (((uint8_t)v20 & 0x10) == 0 && v23 == v22) {
                        *(uint128_u *)((void *)a1 + (v22 << 4)) = *(uint128_u *)((void *)a1 + (v21 << 4));
                        v23 = v21;
                    }
                    if (v23 < 1) goto continue_b108;
                    for (;;) {
                        v27 = v23 - 1;
                        v28 = v27 >> 1;
                        v29 = (void *)a1 + (v28 << 4);
                        if (*(uint32_u *)(v29 + 8) >= (uint32_t)v19) break;
                        *(uint128_u *)((void *)a1 + (v23 << 4)) = *(uint128_u *)v29;
                        if (v27 <= 1) {
                            v23 = 0;
                            break;
                        }
                        v23 = v28;
                    }
                continue_b108:
                    v30 = (void *)a1 + (v23 << 4);
                    *(uint64_u *)v30 = v18;
                    *(uint64_u *)(v30 + 8) = v19;
                    if (v20 <= 16) {
                        return;
                    }
                    a2 = v17;
                }
            }
            v31 = (void *)a2 - 16;
            v32 = (void *)a1 + (v3 << 4);
            v33 = (int64_t)((uint64_t)v31 - (uint64_t)a1) >> 4;
            if (v33 < 41) {
                v34 = v32->f0x8_32;
                if (v34 >= a1->f0x8_32) {
                    v35 = v34;
                } else {
                    v36 = *(uint128_u *)v32;
                    local_58 = v36;
                    *(uint128_u *)v32 = *(uint128_u *)a1;
                    *(uint128_u *)a1 = v36;
                    v35 = v32->f0x8_32;
                }
                if (*(uint32_u *)((void *)a2 - 8) >= v35) {
                    v37 = v32;
                } else {
                    v38 = *(uint128_u *)v31;
                    local_58 = v38;
                    *(uint128_u *)v31 = *(uint128_u *)v32;
                    *(uint128_u *)v32 = v38;
                    if (v32->f0x8_32 >= a1->f0x8_32) {
                        v37 = v32;
                    } else {
                        v39 = *(uint128_u *)v32;
                        local_58 = v39;
                        *(uint128_u *)v32 = *(uint128_u *)a1;
                        *(uint128_u *)a1 = v39;
                        v37 = v32;
                    }
                }
            } else {
                v40 = (uint64_t)(v33 + 1) >> 3;
                v41 = v40 << 4;
                v42 = (void *)a1 + v41;
                v43 = v42 + 8;
                v44 = *(uint32_u *)v43;
                if (v44 >= a1->f0x8_32) {
                    v45 = v44;
                } else {
                    v46 = *(uint128_u *)v42;
                    local_58 = v46;
                    *(uint128_u *)v42 = *(uint128_u *)a1;
                    *(uint128_u *)a1 = v46;
                    v45 = *(uint32_u *)v43;
                }
                v47 = v40 << 5;
                v48 = v47 + (uint64_t)a1;
                if (*(uint32_u *)(v48 + 8) < v45) {
                    v49 = *(uint128_u *)v48;
                    local_58 = v49;
                    *(uint128_u *)v48 = *(uint128_u *)v42;
                    *(uint128_u *)v42 = v49;
                    if (*(uint32_u *)v43 < a1->f0x8_32) {
                        v50 = *(uint128_u *)v42;
                        local_58 = v50;
                        *(uint128_u *)v42 = *(uint128_u *)a1;
                        *(uint128_u *)a1 = v50;
                    }
                }
                v51 = v32->f0x8_32;
                v52 = (void *)v32 - v41;
                v53 = v52 + 8;
                if (v51 >= *(uint32_u *)v53) {
                    v54 = v51;
                } else {
                    v55 = *(uint128_u *)v32;
                    local_58 = v55;
                    *(uint128_u *)v32 = *(uint128_u *)v52;
                    *(uint128_u *)v52 = v55;
                    v54 = v32->f0x8_32;
                }
                v56 = v41 + (uint64_t)v32;
                if (*(uint32_u *)(v56 + 8) < v54) {
                    v57 = *(uint128_u *)v56;
                    local_58 = v57;
                    *(uint128_u *)v56 = *(uint128_u *)v32;
                    *(uint128_u *)v32 = v57;
                    if (v32->f0x8_32 < *(uint32_u *)v53) {
                        v58 = *(uint128_u *)v32;
                        local_58 = v58;
                        *(uint128_u *)v32 = *(uint128_u *)v52;
                        *(uint128_u *)v52 = v58;
                    }
                }
                v59 = v31 + (-v40 << 4);
                v60 = v59 + 8;
                v61 = *(uint32_u *)v60;
                v62 = v31 - v47;
                v63 = v62 + 8;
                if (v61 >= *(uint32_u *)v63) {
                    v64 = v61;
                } else {
                    v65 = *(uint128_u *)v59;
                    local_58 = v65;
                    *(uint128_u *)v59 = *(uint128_u *)v62;
                    *(uint128_u *)v62 = v65;
                    v64 = *(uint32_u *)v60;
                }
                if (*(uint32_u *)((void *)a2 - 8) < v64) {
                    v66 = *(uint128_u *)v31;
                    local_58 = v66;
                    *(uint128_u *)v31 = *(uint128_u *)v59;
                    *(uint128_u *)v59 = v66;
                    if (*(uint32_u *)v60 < *(uint32_u *)v63) {
                        v67 = *(uint128_u *)v59;
                        local_58 = v67;
                        *(uint128_u *)v59 = *(uint128_u *)v62;
                        *(uint128_u *)v62 = v67;
                    }
                }
                v68 = v32->f0x8_32;
                if (v68 >= *(uint32_u *)v43) {
                    v69 = v68;
                } else {
                    v70 = *(uint128_u *)v32;
                    local_58 = v70;
                    *(uint128_u *)v32 = *(uint128_u *)v42;
                    *(uint128_u *)v42 = v70;
                    v69 = v32->f0x8_32;
                }
                if (*(uint32_u *)v60 >= v69) {
                    v37 = v32;
                } else {
                    v71 = *(uint128_u *)v59;
                    local_58 = v71;
                    *(uint128_u *)v59 = *(uint128_u *)v32;
                    *(uint128_u *)v32 = v71;
                    if (v32->f0x8_32 >= *(uint32_u *)v43) {
                        v37 = v32;
                    } else {
                        v72 = *(uint128_u *)v32;
                        local_58 = v72;
                        *(uint128_u *)v32 = *(uint128_u *)v42;
                        *(uint128_u *)v42 = v72;
                        v37 = v32;
                    }
                }
            }
            while ((uint64_t)v37 > (uint64_t)a1) {
                if (v37->f0x8_32 != *(uint32_u *)((void *)v37 - 8)) break;
                v37 = (void *)v37 - 16;
            }
            v73 = (void *)v32 + 16;
            while ((uint64_t)v73 < (uint64_t)a2) {
                if (v37->f0x8_32 != v73->f0x8_32) break;
                v73 = (void *)v73 + 16;
            }
            v74 = v73;
            v75 = v37;
            for (;;) {
                if ((uint64_t)v73 < (uint64_t)a2) {
                    v76 = v37->f0x8_32;
                    v77 = v73->f0x8_32;
                    if (v76 >= v77) {
                        if (v76 > v77) goto L_b42;
                        if (v73 != v74) {
                            v78 = *(uint128_u *)v74;
                            local_58 = v78;
                            *(uint128_u *)v74 = *(uint128_u *)v73;
                            *(uint128_u *)v73 = v78;
                        }
                        v74 = (void *)v74 + 16;
                    }
                    v73 = (void *)v73 + 16;
                    continue;
                }
            L_b42:
                if ((uint64_t)v75 <= (uint64_t)a1) {
                    v79 = v75;
                } else {
                    do {
                        v80 = v37->f0x8_32;
                        v79 = (void *)v75 - 16;
                        v81 = *(uint32_u *)((void *)v75 - 8);
                        if (v81 >= v80) {
                            if (v81 > v80) {
                                v79 = v75;
                                goto L_b52;
                            }
                            v82 = (void *)v37 - 16;
                            if (v75 == v37) {
                                v37 = v82;
                            } else {
                                v83 = *(uint128_u *)v82;
                                local_58 = v83;
                                *(uint128_u *)v82 = *(uint128_u *)v79;
                                *(uint128_u *)v79 = v83;
                                v37 = v82;
                            }
                        }
                        v75 = v79;
                    } while ((uint64_t)v75 > (uint64_t)a1);
                }
            L_b52:
                if ((void *)v73 == a2 && (void *)v79 == a1) break;
                if ((void *)v79 == a1) {
                    if (v74 != v73) {
                        v84 = *(uint128_u *)v37;
                        *(uint128_u *)v37 = *(uint128_u *)v74;
                        *(uint128_u *)v74 = v84;
                    }
                    v85 = *(uint128_u *)v37;
                    local_58 = v85;
                    *(uint128_u *)v37 = *(uint128_u *)v73;
                    *(uint128_u *)v73 = v85;
                    v73 = (void *)v73 + 16;
                    v37 = (void *)v37 + 16;
                    v74 = (void *)v74 + 16;
                    v75 = v79;
                } else {
                    v75 = (void *)v79 - 16;
                    if ((void *)v73 == a2) {
                        v86 = (void *)v37 - 16;
                        if (v79 != v37) {
                            v87 = *(uint128_u *)v75;
                            *(uint128_u *)v75 = *(uint128_u *)v86;
                            *(uint128_u *)v86 = v87;
                        }
                        v88 = *(uint128_u *)v86;
                        local_58 = v88;
                        v74 = (void *)v74 - 16;
                        *(uint128_u *)v86 = *(uint128_u *)v74;
                        *(uint128_u *)v74 = v88;
                        v37 = v86;
                    } else {
                        v89 = *(uint128_u *)v73;
                        local_58 = v89;
                        *(uint128_u *)v73 = *(uint128_u *)v75;
                        *(uint128_u *)v75 = v89;
                        v73 = (void *)v73 + 16;
                    }
                }
            }
            a3 = (a3 >> 2) + (a3 >> 1);
            if ((int64_t)((uint64_t)v37 - (uint64_t)a1) >= (int64_t)((uint64_t)v2 - (uint64_t)v74)) {
                sub_1426a6cc0(v74, a2, a3);
                v2 = v37;
                a2 = v37;
                v74 = a1;
            } else {
                sub_1426a6cc0(a1, v37, a3);
                v2 = a2;
                a1 = v74;
            }
            v1 = (uint64_t)v2 - (uint64_t)a1;
        } while ((int64_t)v1 > 512);
        a1 = v74;
    }
    if ((void *)a1 == a2) {
        return;
    }
    if ((void *)&a1->f0x10_64 == a2) {
        return;
    }
    v90 = a1;
    v91 = (void *)a1 + 16;
    for (;;) {
        v92 = v90->f0x10_64;
        v93 = v90->f0x18_32;
        v94 = v90->f0x1c_32;
        if (v93 >= a1->f0x8_32) {
            if (v93 >= *(uint32_u *)((void *)v91 - 8)) {
                v95 = v91;
            } else {
                v96 = v91;
                for (;;) {
                    v95 = (void *)v96 - 16;
                    *(uint128_u *)v96 = *(uint128_u *)v95;
                    if (v93 < *(uint32_u *)((void *)v96 - 24)) {
                        v96 = v95;
                    } else {
                        break;
                    }
                }
            }
            v95->f0x0_64 = v92;
        } else {
            sub_14503ae80(a1, v91, (void *)v90 + 32);
            a1->f0x0_64 = v92;
            v95 = a1;
        }
        v95->f0x8_32 = v93;
        v95->f0xc_32 = v94;
        if ((void *)&v91->f0x10_64 != a2) {
            v90 = v91;
            v91 = (void *)v91 + 16;
        } else {
            break;
        }
    }
    return;
}
