#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1415ba060.h"
#include "unsorted/140001000.h"
#include "unsorted/140004ce0.h"
#include "unsorted/140006180.h"
#include "unsorted/1400095e0.h"
#include "unsorted/14001ae10.h"
#include "unsorted/14001c8c0.h"
#include "unsorted/140034cb0.h"
#include "unsorted/14003c8e0.h"
#include "unsorted/140140e40.h"
#include "unsorted/1401516f0.h"
#include "unsorted/1402f0b40.h"
#include "unsorted/1404f9e50.h"
#include "unsorted/140844220.h"
#include "unsorted/142ba5920.h"
#include "unsorted/142ba5a90.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144db77b0.h"
#include "unsorted/144f16960.h"
#include "unsorted/144f16a00.h"
#include "unsorted/144f16a90.h"
#include "unsorted/144f16b00.h"
#include "unsorted/144f16b90.h"
#include "unsorted/144f16c20.h"
#include "unsorted/1455229b0.h"
#include "unsorted/145522ec0.h"
#include "unsorted/14556d350.h"
#include "unsorted/145647140.h"

void sub_1415ba060(struct class_14633bd40 *a1)
{
    uint64_t v1, v4;
    uint8_t v2, v3, v5, v6, v7;

    v1 = sub_144db7870(a1->f0x8_64);
    v2 = *(uint8_t *)(v1 + *(uint8_t *)&g_14a95df40 + 192);
    if (v2 == 255 || *(uint64_u *)(v1 + ((uint64_t)v2 << 3) + 16) == 0) {
        return;
    }
    if ((uint8_t)f32_to_i32_trunc(a1->f0x184_f32) <= 2) {
        v3 = a1->f0x1f2_8;
        if ((v3 & 4) != 0) {
            v4 = sub_1415ba110(a1);
            v5 = a1->f0x1f2_8;
            if ((uint8_t)v4 == 0) {
                v6 = v5;
            } else {
                v7 = v5 & 0xfb;
                a1->f0x1f2_8 = v7;
                v6 = v7;
            }
        } else {
            v6 = v3;
        }
        if ((v6 & 0x10) != 0) {
            if ((uint8_t)sub_1415ba170(a1) != 0) {
                a1->f0x1f2_8 = a1->f0x1f2_8 & 0xef;
            }
        }
    }
    if ((uint8_t)f32_to_i32_trunc(a1->f0x188_f32) == 0) {
        if ((a1->f0x1f2_8 & 8) != 0) {
            if ((uint8_t)sub_1415ba1e0(a1) != 0) {
                a1->f0x1f2_8 = a1->f0x1f2_8 & 0xf7;
            }
        }
    }
    return;
}

int32_t sub_1415ba110(struct class_14633bd40 *a1)
{
    struct s_1415ba7b0_0 *v1;
    uint32_t v2, v3;
    uint8_t v4;

    v1 = (struct s_1415ba7b0_0 *)a1->f0xd8_64;
    if (v1 == NULL) {
        return 0;
    }
    v2 = a1->f0x1e4_32;
    if (v2 == -1) {
        v3 = (sub_1455229b0(v1) & 0xffffffffffffff00) | 1;
        return v3;
    }
    v4 = f32_to_i32_trunc(a1->f0x184_f32);
    if (v4 <= 2) {
        return sub_1415ba7b0(v1, g_1465c34f0 + ((uint32_t)(uint8_t)((uint8_t)(v2 * 3) + v4) << 4));
    }
    return 0;
}

int32_t sub_1415ba170(struct class_14633bd40 *a1)
{
    struct s_1415ba240_0 *v1;
    uint8_t v2;
    uint64_t v3;
    uint8_t local_10[12];

    v1 = (struct s_1415ba240_0 *)a1->f0xd8_64;
    if (v1 != NULL) {
        v2 = f32_to_i32_trunc(a1->f0x184_f32);
        if (v2 <= 2) {
            *(uint64_u *)local_10 = 0;
            *(uint32_u *)&local_10[8] = 0;
            v3 = sub_1415ba240(v1, (a1->f0x1f2_8 & 0x20) == 0 ? (uint64_t)local_10 : ((uint32_t)(v2 | 0xc) << 4) + (uint64_t)g_1465c34f0);
            return v3;
        }
    }
    return 0;
}

int8_t sub_1415ba1e0(struct class_14633bd40 *a1)
{
    struct s_1415bb2c0_0 *v1;
    uint32_t v2;

    v1 = (struct s_1415bb2c0_0 *)a1->f0xd8_64;
    if (v1 == NULL) {
        return 0;
    }
    v2 = a1->f0x1ec_32;
    if (v2 == -1) {
        sub_145522ec0(v1);
        return 1;
    }
    if ((uint8_t)f32_to_i32_trunc(a1->f0x188_f32) == 0) {
        return sub_1415bb2c0(v1, g_1465c35e0 + ((uint32_t)(uint8_t)v2 << 4));
    }
    return 0;
}

int8_t sub_1415ba240(struct s_1415ba240_0 *a1, struct s_1415ba240_1 *a2)
{
    void *v1, *v2, *v3, *v19, *v21, *v25, *v29, *v35, *v42, *v67, *v69, *v72, *v75, *v81;
    uint8_t v4, v7, v39;
    struct s_1415ba240_33 *v5;
    struct s_1415ba240_34 *v6;
    struct s_1415ba240_35 *v8;
    uint32_t v9, v10, v13, v16, v18, v22, v23, v27, v28, v31, v32, v33, v34, v37, v38, v40, v41, v44,
        v45, v46, v47, v48, v49, v50, v51, v52, v53, v54, v55, v56, v57, v71, v73, v77, v79, v80, v82,
        v83, v84;
    uint64_t v11, v12, v15, v17, v20, v24, v58, v59, v60, v61, v62, v63, v64, v65, v66, v68, v70, v74,
        v78;
    struct class_1463d1380 *v14;
    uint128_t v26, v30, v43, v76;
    bool v36;
    uint8_t local_118[152];
    uint8_t local_80[40];

    v1 = *(ptr_u *)*(uint64_u *)(a1->f0xc0_64 + 8);
    v2 = *(ptr_u *)v1;
    *(ptr_u *)&local_80[16] = v1;
    v3 = (void *)VTCALL(v2, 36)(v1);
    v4 = *(uint8_t *)(v3 + *(uint8_t *)&g_14a95df40 + 192);
    if (v4 == 255) {
        return 0;
    }
    v5 = *(ptr_u *)(v3 + ((uint64_t)v4 << 3) + 16);
    if (v5 == NULL) {
        return 0;
    }
    if (v5->f0x9c_32 == 0) {
        v6 = *(ptr_u *)&local_80[16];
        v7 = v6->f0x30_8;
        v8 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v7 << 3));
        v9 = (uint32_t)(((uint64_t)v6 - v8->f0x0_64) / v8->f0x8_32) & 0x1ffff;
        sub_1404f9e50(v3, (((uint32_t)v7 & 0x1f) << 17) | v9 | ((*(uint32_u *)(v8->f0x28_64 + ((uint64_t)v9 << 2)) << 5) & 0xffc00000));
    }
    sub_14556d350(a1);
    v10 = a1->f0x70_32 * 1392;
    *(ptr_u *)&local_80[24] = (void *)a1 + 112;
    if (v10 <= 3199) {
        sub_142ba5920(*(uint64_u *)&local_80[24], 32);
    }
    __chkstk();
    *(ptr_u *)&local_80[8] = local_118;
    *(uint32_u *)local_80 = 32;
    if (a2->f0x8_32 == 0) {
        v11 = (uint64_t)local_118;
        a1->f0x297_8 = a1->f0x297_8 | 8;
        return 1;
    }
    *(ptr_u *)&local_118[144] = a2;
    v12 = 0;
    v13 = 17;
    do {
        v14 = *(ptr_u *)&g_14ab7ef10;
        *(uint32_u *)&local_80[4] = 0;
        *(uint64_u *)&local_118[136] = v12;
        v15 = v12 * 40;
        v14->vt->vf31(v14, local_80, *(uint64_u *)&local_80[16], v15 + a2->f0x0_64);
        v16 = *(uint32_u *)&local_80[4];
        if (v16 == 0) goto continue_b61;
        v17 = a2->f0x0_64 + v15;
        v18 = *(uint32_u *)(v17 + 4);
        v19 = *(ptr_u *)(v17 + 8);
        v20 = sub_1402f4220(v18, v19, 0xb09ca113);
        *(uint32_u *)&local_80[36] = 4;
        if ((uint8_t)v20 == 0) {
            *(uint32_u *)&local_80[36] = (uint8_t)sub_1402f4220(v18, v19, 0xda937299) != 0 ? 5 : v13;
        }
        v21 = *(ptr_u *)&local_80[8];
        *(ptr_u *)&local_118[128] = v21 + ((uint64_t)v16 << 2);
        do {
            v22 = *(uint32_u *)v21;
            if (v22 == 0) goto continue_b59;
            v23 = *(uint32_u *)*(uint64_u *)&local_80[24];
            if (v23 == 0) {
                v24 = v23;
            } else {
                v25 = (void *)a1->f0x78_64;
                v26 = (uint8_t)v22 & 0x7f;
                v27 = v22 >> 7;
                for (;;) {
                    v28 = v27 & (v23 - 1);
                    v29 = v25 + (uint64_t)v28 * 144;
                    v30 = *(uint128_t *)v29;
                    v31 = movemask8x16(v_eq8x16(v30, v_shuffle8x16(v26, v26, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                    if (v31 != 0) {
                        v32 = (uint16_t)v31;
                        do {
                            v33 = ctz32(v32);
                            if (*(uint32_u *)(v29 + ((uint64_t)v33 << 3) + 16) != v22) goto continue_1415ba498;
                            if ((v33 | (v28 << 4)) != -1) goto continue_b59;
                            v24 = v23;
                            goto break_b39;
                        continue_1415ba498:
                            v34 = (v32 - 1) & v32;
                            v32 = v34;
                        } while (v32 != 0);
                    }
                    if (movemask8x16(v_select8x16(v30, v_neg8x16(v30), v30) & v_ne8x16(v30, 0)) != 0) {
                        v24 = v23;
                        break;
                    }
                    v27 = v28 + 1;
                }
            }
            for (;;) {
            break_b39:
                v35 = (void *)a1->f0x78_64;
                v36 = (uint32_t)v24 == 0;
                if (v36) {
                    v37 = 0;
                } else {
                    v38 = *(uint32_u *)v21;
                    v39 = (uint8_t)v38 & 0x7f;
                    v40 = v38 >> 7;
                    for (;;) {
                        v41 = v40 & (uint32_t)(v24 - 1);
                        v42 = v35 + (uint64_t)v41 * 144;
                        v43 = *(uint128_t *)v42;
                        v44 = movemask8x16(v_eq8x16(v43, v_shuffle8x16((uint128_t)v39, (uint128_t)v39, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                        if (v44 != 0) {
                            v45 = (uint16_t)v44;
                            do {
                                v46 = ctz32(v45);
                                if (*(uint32_u *)(v42 + ((uint64_t)v46 << 3) + 16) != v38) goto continue_1415ba66c;
                                v47 = (uint32_t)v24 << 4;
                                v48 = v46 | (v41 << 4);
                                if (v48 == v47) {
                                    v49 = v47;
                                    *(uint32_u *)(v35 + (uint64_t)(v49 >> 4) * 144 + ((uint64_t)(v49 & 0xf) << 3) + 20) = *(uint32_u *)&local_80[36];
                                    goto continue_b59;
                                }
                                v50 = v48;
                                do {
                                    if (sub_overflow_s8(0, *(uint8_t *)(v35 + (uint64_t)(v50 >> 4) * 144 + (v50 & 0xf)))) goto continue_1415ba72f;
                                    v51 = v50;
                                    *(uint32_u *)(v35 + (uint64_t)(v51 >> 4) * 144 + ((uint64_t)(v51 & 0xf) << 3) + 20) = *(uint32_u *)&local_80[36];
                                    goto continue_b59;
                                continue_1415ba72f:
                                    v52 = v50 + 1;
                                    v50 = v52;
                                } while (v47 != v50);
                                v53 = v47;
                                *(uint32_u *)(v35 + (uint64_t)(v53 >> 4) * 144 + ((uint64_t)(v53 & 0xf) << 3) + 20) = *(uint32_u *)&local_80[36];
                                goto continue_b59;
                            continue_1415ba66c:
                                v54 = (v45 - 1) & v45;
                                v45 = v54;
                            } while (v45 != 0);
                        }
                        v55 = movemask8x16(v_select8x16(v43, v_neg8x16(v43), v43) & v_ne8x16(v43, 0));
                        if (v55 != 0) break;
                        v40 = v41 + 1;
                    }
                    v56 = a1->f0x74_32;
                    if (v56 != (uint32_t)v24 * 1392 / 100) break;
                    v37 = v56;
                }
                v57 = v37 << 1;
                v58 = mulhi_u64((uint64_t)(v57 < 17 ? 16 : v57) * 100 + 86, 0x2f149902f149903) - 1;
                v59 = (v58 >> 1) | v58;
                v60 = (v59 >> 2) | v59;
                v61 = (v60 >> 4) | v60;
                v62 = (v61 >> 8) | v61;
                v63 = ((v62 >> 16) | v62) + 1;
                v64 = (v63 & 0xfffffffffffffff0) * 9;
                v65 = sub_144d9c140(16, v64);
                a1->f0x78_64 = v65;
                a1->f0x70_32 = (uint32_t)(v63 >> 4);
                v66 = 0;
                do {
                    *(uint64_u *)(v65 + v66) = 0x8080808080808080;
                    *(uint64_u *)((void *)(v65 + v66) + 8) = 0x8080808080808080;
                    v66 = v66 + 144;
                } while (v64 != v66);
                if (!v36) {
                    v67 = v35;
                    do {
                        v68 = 0;
                        do {
                            v69 = v67 + v68;
                            if (sub_overflow_s8(0, *(uint8_t *)v69)) goto continue_b34;
                            v70 = (uint64_t)v67 + (v68 << 3) + 16;
                            v71 = *(uint32_u *)v70;
                            v72 = (void *)a1->f0x78_64;
                            v73 = a1->f0x70_32 - 1;
                            v74 = (v71 >> 7) & v73;
                            for (;;) {
                                v75 = v72 + v74 * 144;
                                v76 = *(uint128_t *)v75;
                                v77 = movemask8x16(v_select8x16(v76, v_neg8x16(v76), v76) & v_ne8x16(v76, 0));
                                if (v77 != 0) break;
                                v74 = ((uint32_t)v74 + 1) & v73;
                            }
                            v78 = ctz32(v77);
                            *(uint8_t *)(v75 + v78) = (uint8_t)v71 & 0x7f;
                            *(uint64_u *)(v75 + (v78 << 3) + 16) = *(uint64_u *)v70;
                            *(uint8_t *)v69 = 128;
                        continue_b34:
                            v68 = v68 + 1;
                        } while (v68 != 16);
                        v67 = v67 + 144;
                    } while ((uint64_t)v67 != (uint64_t)(uint32_t)v24 * 144 + (uint64_t)v35);
                }
                if (v35 == NULL) {
                    v24 = *(uint32_u *)*(uint64_u *)&local_80[24];
                } else {
                    sub_144d9c130(v35);
                    v24 = *(uint32_u *)*(uint64_u *)&local_80[24];
                }
            }
            v79 = ctz32(v55);
            *(uint8_t *)(v42 + v79) = v39;
            a1->f0x74_32 = a1->f0x74_32 + 1;
            v80 = (v41 << 4) | v79;
            v81 = (void *)a1->f0x78_64;
            v82 = a1->f0x70_32 << 4;
            if (v80 == v82) {
                v83 = v80;
            } else {
                v83 = v80;
                for (;;) {
                    if (!sub_overflow_s8(0, *(uint8_t *)(v81 + (uint64_t)(v83 >> 4) * 144 + (v83 & 0xf)))) break;
                    v84 = v83 + 1;
                    if (v82 == v84) {
                        v83 = v82;
                        break;
                    }
                    v83 = v84;
                }
            }
            *(uint32_u *)(v81 + (uint64_t)(v83 >> 4) * 144 + ((uint64_t)(v83 & 0xf) << 3) + 16) = *(uint32_u *)v21;
            *(uint32_u *)(v81 + (uint64_t)(v83 >> 4) * 144 + ((uint64_t)(v83 & 0xf) << 3) + 20) = *(uint32_u *)&local_80[36];
        continue_b59:
            v21 = v21 + 4;
        } while ((uint64_t)v21 != *(uint64_u *)&local_118[128]);
        v13 = *(uint32_u *)&local_80[36];
    continue_b61:
        a2 = *(ptr_u *)&local_118[144];
        v11 = a2->f0x8_32;
        v12 = *(uint64_u *)&local_118[136] + 1;
    } while (v12 < v11);
    a1->f0x297_8 = a1->f0x297_8 | 8;
    return 1;
}

int32_t sub_1415ba7b0(struct s_1415ba7b0_0 *a1, uint64_t a2)
{
    struct s_1415ba7b0_32 *v1;
    void *v2, *v3, *v4, *v17, *v22, *v30, *v34, *v38, *v44, *v46, *v66, *v74, *v78, *v83, *v85, *v104,
        *v109, *v112, *v119, *v122, *v125, *v128, *v131, *v132;
    uint8_t v5, v9;
    uint64_t v6, v15, v19, v20, v23, v24, v25, v26, v27, v28, v29, v47, v48, v50, v71, v73, v79, v81,
        v94, v101, v102, v103, v106, v108, v113, v114, v115, v116, v118, v120, v121, v124, v127, v133;
    struct s_1415ba7b0_33 *v7;
    struct s_1415ba7b0_41 *v8;
    struct s_1415ba7b0_42 *v10;
    uint32_t v11, v12, v16, v21, v31, v32, v33, v36, v37, v40, v41, v42, v43, v45, v49, v51, v53, v55,
        v57, v65, v67, v75, v77, v80, v82, v84, v86, v87, v89, v90, v95, v105, v107, v110, v111, v117,
        v123, v126, v129, v130;
    struct s_1415ba7b0_34 *v13;
    struct s_1415ba7b0_35 *v14;
    struct class_1463d1380 *v18;
    uint128_t v35, v39;
    bool v52, v54, v59, v63, v88, v93, v96, v97, v100;
    int64_t v56, v58, v60, v61, v62, v91, v92, v98, v99;
    struct s_1415ba7b0_37 *v64;
    struct s_1415ba7b0_38 *v68;
    uint16_t v69;
    struct s_1415ba7b0_39 *v70, *v72;
    struct s_1415ba7b0_40 *v76;
    struct s_1415ba7b0_43 *v134;
    uint8_t local_1d18[1024];
    uint8_t local_1918[1024];
    uint8_t local_1518[1024];
    uint8_t local_1118[1024];
    uint8_t local_d18[1024];
    uint8_t local_918[1024];
    uint8_t local_518[1024];
    uint8_t local_118[128];
    uint8_t local_98[16];
    uint8_t local_88[16];
    uint8_t local_78[56];
    uint8_t stack_arg_470[8];

    v1 = (struct s_1415ba7b0_32 *)a1->f0xc0_64;
    *(uint64_u *)&local_118[120] = a2;
    v2 = *(ptr_u *)v1->f0x8_64;
    v3 = *(ptr_u *)v2;
    *(ptr_u *)&local_118[112] = v2;
    v4 = (void *)VTCALL(v3, 36)(v2);
    v5 = *(uint8_t *)(v4 + *(uint8_t *)&g_14a95df40 + 192);
    if (v5 == 255) {
        v6 = 0;
        return (v6 & 0xffffffffffffff00) | ((uint8_t)v6 & 1);
    }
    v7 = *(ptr_u *)(v4 + ((uint64_t)v5 << 3) + 16);
    if (v7 == NULL) {
        v6 = 0;
        return (v6 & 0xffffffffffffff00) | ((uint8_t)v6 & 1);
    }
    if (v7->f0x9c_32 == 0) {
        v8 = *(ptr_u *)&local_118[112];
        v9 = v8->f0x30_8;
        v10 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v9 << 3));
        v11 = (uint32_t)(((uint64_t)v8 - v10->f0x0_64) / v10->f0x8_32) & 0x1ffff;
        sub_1404f9e50(v4, (((uint32_t)v9 & 0x1f) << 17) | v11 | ((*(uint32_u *)(v10->f0x28_64 + ((uint64_t)v11 << 2)) << 5) & 0xffc00000));
        v6 = 0;
        return (v6 & 0xffffffffffffff00) | ((uint8_t)v6 & 1);
    }
    *(ptr_u *)&local_118[88] = v7;
    sub_1455229b0(a1);
    v12 = a1->f0x50_32 * 1392;
    *(ptr_u *)local_98 = (void *)a1 + 80;
    if (v12 <= 3199) {
        sub_142ba5920(*(uint64_u *)local_98, 32);
    }
    __chkstk();
    *(ptr_u *)&local_78[32] = local_518;
    __chkstk();
    *(uint32_u *)&local_118[68] = 0;
    *(v256_u *)&local_118[4] = v256(0, 0, 0, 0);
    *(v256_u *)&local_118[36] = v256(0, 0, 0, 0);
    *(ptr_u *)&local_118[8] = local_918;
    *(uint32_u *)local_118 = 256;
    __chkstk();
    *(ptr_u *)&local_118[24] = local_d18;
    *(uint32_u *)&local_118[16] = 256;
    __chkstk();
    *(ptr_u *)&local_118[40] = local_1118;
    *(uint32_u *)&local_118[32] = 256;
    __chkstk();
    *(ptr_u *)&local_118[56] = local_1518;
    *(uint32_u *)&local_118[48] = 256;
    __chkstk();
    *(ptr_u *)&local_118[72] = local_1918;
    *(uint32_u *)&local_118[64] = 256;
    __chkstk();
    v13 = *(ptr_u *)&local_118[120];
    *(ptr_u *)&local_98[8] = a1;
    *(uint128_t *)local_88 = 0;
    *(ptr_u *)&local_88[8] = local_1d18;
    *(uint32_u *)local_88 = 256;
    if (v13->f0x8_32 == 0) {
        *(uint64_u *)&local_78[40] = 0;
    } else {
        v14 = *(ptr_u *)&local_118[88];
        *(ptr_u *)&local_118[96] = (void *)v14 + 208;
        v15 = 0;
        v16 = 0;
        v17 = NULL;
        do {
            v18 = *(ptr_u *)&g_14ab7ef10;
            *(uint32_u *)&local_88[4] = 0;
            *(uint64_u *)&local_118[104] = v15;
            v19 = v15 * 40;
            v18->vt->vf31(v18, local_88, *(uint64_u *)&local_118[112], v19 + v13->f0x0_64);
            if (*(uint32_u *)&local_88[4] != 0) {
                v20 = v13->f0x0_64 + v19;
                v21 = *(uint32_u *)(v20 + 4);
                v22 = *(ptr_u *)(v20 + 8);
                v23 = sub_1402f4220(v21, v22, 0x1403cda1);
                *(uint32_u *)&local_78[52] = 0;
                if ((uint8_t)v23 != 0) {
                    v24 = (uint64_t)local_118;
                } else {
                    v25 = sub_1402f4220(v21, v22, 0xf60226d3);
                    *(uint32_u *)&local_78[52] = 1;
                    if ((uint8_t)v25 == 0) {
                        if ((uint8_t)sub_1402f4220(v21, v22, 0xbdf45ef0) != 0) {
                            v24 = (uint64_t)&local_118[32];
                        } else {
                            v26 = sub_1402f4220(v21, v22, 0x3ded7a4f);
                            *(uint32_u *)&local_78[52] = 2;
                            if ((uint8_t)v26 != 0) {
                                v24 = (uint64_t)&local_118[48];
                            } else {
                                v27 = sub_1402f4220(v21, v22, 0xa71a234c);
                                *(uint32_u *)&local_78[52] = 3;
                                if ((uint8_t)v27 == 0) {
                                    if ((uint8_t)sub_1402f4220(v21, v22, 0xb669a32c) != 0) {
                                        *(uint32_u *)&local_78[52] = 3;
                                        v24 = (uint64_t)stack_arg_470;
                                    } else {
                                        v28 = sub_1402f4220(v21, v22, 0xa2a6752);
                                        *(uint32_u *)&local_78[52] = 17;
                                        if ((uint8_t)v28 == 0) {
                                            v24 = (uint64_t)stack_arg_470;
                                        } else {
                                            *(uint32_u *)&local_78[52] = 3;
                                            v24 = (uint64_t)stack_arg_470;
                                        }
                                    }
                                } else {
                                    v24 = (uint64_t)&local_118[64];
                                }
                            }
                        }
                    } else {
                        v24 = (uint64_t)&local_118[16];
                    }
                }
                v29 = 0;
                do {
                    v30 = *(ptr_u *)&local_88[8];
                    *(uint64_u *)&local_78[40] = v29;
                    v31 = *(uint32_u *)(v30 + (v29 << 2));
                    if (v31 == 0) {
                        v32 = 0;
                    } else {
                        v33 = *(uint32_u *)*(uint64_u *)local_98;
                        if (v33 != 0) {
                            v34 = *(ptr_u *)(*(uint64_u *)&local_98[8] + 88);
                            v35 = (uint8_t)v31 & 0x7f;
                            v36 = v31 >> 7;
                            for (;;) {
                                v37 = v36 & (v33 - 1);
                                v38 = v34 + (uint64_t)v37 * 144;
                                v39 = *(uint128_t *)v38;
                                v40 = movemask8x16(v_eq8x16(v39, v_shuffle8x16(v35, v35, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                                if (v40 != 0) {
                                    v41 = (uint16_t)v40;
                                    do {
                                        v42 = ctz32(v41);
                                        if (*(uint32_u *)(v38 + ((uint64_t)v42 << 3) + 16) == v31) {
                                            if ((v42 | (v37 << 4)) != -1) {
                                                v32 = v31;
                                                goto L_b34;
                                            }
                                            v29 = *(uint64_u *)&local_78[40];
                                            goto break_b31;
                                        }
                                        v43 = (v41 - 1) & v41;
                                        v41 = v43;
                                    } while (v41 != 0);
                                }
                                if (movemask8x16(v_select8x16(v39, v_neg8x16(v39), v39) & v_ne8x16(v39, 0)) != 0) {
                                    v29 = *(uint64_u *)&local_78[40];
                                    break;
                                }
                                v36 = v37 + 1;
                            }
                        }
                    break_b31:
                        v44 = v30 + (v29 << 2);
                        sub_142ba5a90(*(uint64_u *)local_98, local_78, v44);
                        v45 = *(uint32_u *)&local_78[12];
                        v46 = *(ptr_u *)local_78;
                        v47 = v45 & 0xf;
                        v48 = v45 >> 4;
                        if (*(uint8_t *)&local_78[16] != 1) {
                            *(uint32_u *)(v46 + v48 * 144 + (v47 << 3) + 20) = *(uint32_u *)&local_78[52];
                            v32 = *(uint32_u *)(*(uint64_u *)&local_88[8] + (*(uint64_u *)&local_78[40] << 2));
                        } else {
                            *(uint32_u *)(v46 + v48 * 144 + (v47 << 3) + 16) = *(uint32_u *)v44;
                            *(uint32_u *)(v46 + v48 * 144 + (v47 << 3) + 20) = *(uint32_u *)&local_78[52];
                            v32 = *(uint32_u *)(*(uint64_u *)&local_88[8] + (*(uint64_u *)&local_78[40] << 2));
                        }
                    }
                L_b34:
                    if ((uint8_t)sub_144f16960((void *)v14 + 192) == 0) {
                        v49 = v14->f0xc0_32;
                        for (;;) {
                        continue_b36:
                            v50 = v49;
                            if ((v49 & 0x1ff0000) == 0) {
                                v51 = v14->f0xc0_32;
                                v52 = v49 == v51;
                                v14->f0xc0_32 = v52 ? v49 + 1 : v51;
                                if (v49 == v51) break;
                                v49 = v52 ? v50 : (uint64_t)v51;
                            } else {
                                v53 = v14->f0xc0_32;
                                v54 = v49 == v53;
                                v14->f0xc0_32 = v54 ? v49 + 256 : v53;
                                if (v49 != v53) {
                                    v49 = v54 ? v50 : (uint64_t)v53;
                                    continue;
                                }
                                v55 = ((uint32_t)v14->f0xc8_64 >> 7) & 0xffffff;
                                v56 = v14->f0xc8_64;
                                v57 = v55;
                                while (v57 != 0) {
                                    if (v56 < 4294967296) {
                                        pause();
                                        v56 = v14->f0xc8_64;
                                    } else {
                                        v58 = v14->f0xc8_64;
                                        v59 = v56 == v58;
                                        v14->f0xc8_64 = v59 ? v56 + -4294967296 : v58;
                                        v60 = v59 ? v56 : v58;
                                        if (v56 == v60) {
                                            v49 = v50;
                                            goto continue_b36;
                                        }
                                        v56 = v60;
                                    }
                                    v57 = v57 - 1;
                                }
                                v61 = v14->f0xc8_64;
                                do {
                                    *(uint64_u *)local_78 = v61;
                                    for (; v61 <= 4294967295; v61 = *(uint64_u *)local_78) {
                                        if ((uint8_t)sub_140006180((void *)v14 + 200, 1, local_78) != 0) {
                                            v49 = v50;
                                            goto continue_b36;
                                        }
                                    }
                                    v62 = v14->f0xc8_64;
                                    v63 = v61 == v62;
                                    v14->f0xc8_64 = v63 ? v61 + -4294967296 : v62;
                                    v61 = v63 ? v61 : v62;
                                } while (*(uint64_u *)local_78 != (uint64_t)v61);
                                v49 = v50;
                            }
                        }
                        sub_144f16a90((void *)v14 + 192);
                    }
                    sub_144f16a00((void *)v14 + 192);
                    v64 = *(ptr_u *)&local_118[88];
                    v65 = v64->f0x9c_32;
                    if (v65 != 0) {
                        v66 = (void *)v64->f0xa0_64;
                        *(ptr_u *)&local_78[24] = v66 + (uint64_t)v65 * 40;
                        v67 = 0;
                        do {
                            v68 = *(ptr_u *)(v66 + 32);
                            v69 = v68->f0x10_16;
                            if (v69 == 0) goto continue_b74;
                            v70 = (struct s_1415ba7b0_39 *)v68->f0x8_64;
                            v71 = v69;
                            v72 = v70;
                            do {
                                v73 = v71 >> 1;
                                v74 = (void *)v72 + (v73 << 4);
                                v75 = *(uint32_u *)v74;
                                v71 = v75 >= v32 ? v73 : ~v73 + v71;
                                v72 = (struct s_1415ba7b0_39 *)(v75 < v32 ? (uint64_t)v74 + 16 : (uint64_t)v72);
                            } while ((int64_t)v71 > 0);
                            if ((uint64_t)v72 == (uint64_t)v70 + ((uint32_t)v69 << 4) || v72->f0x0_32 != v32) {
                                v17 = (void *)v14 + 192;
                            } else {
                                v76 = (struct s_1415ba7b0_40 *)v72->f0x8_64;
                                v77 = v76->f0x4_32;
                                if (v77 == 0) {
                                    v17 = (void *)v14 + 192;
                                    goto continue_b74;
                                }
                                v78 = (void *)v76->f0x8_64;
                                v79 = 0;
                                for (;;) {
                                    if (((uint8_t)v67 & 1) == 0 && *(uint32_u *)(v78 + v79) == 0xc309d794) {
                                        if (v16 <= 255) {
                                            v80 = v16 + 1;
                                            *(uint32_u *)(*(uint64_u *)&local_78[32] + ((uint64_t)v16 << 2)) = v32;
                                            if (v67 == 2) {
                                                v16 = v80;
                                                v17 = (void *)v14 + 192;
                                                goto break_b75;
                                            }
                                            v67 = v67 | 1;
                                            v16 = v80;
                                        }
                                    }
                                    if (((uint8_t)v67 & 2) != 0 || *(uint32_u *)(v78 + v79) != 0x15962f82) goto continue_b71;
                                    v81 = v24 + 4;
                                    v82 = *(uint32_u *)v81;
                                    if (v82 >= *(uint32_u *)v24) goto continue_b71;
                                    v83 = *(ptr_u *)(v24 + 8);
                                    *(uint32_u *)v81 = v82 + 1;
                                    *(uint32_u *)(v83 + ((uint64_t)v82 << 2)) = v32;
                                    if (v67 == 1) {
                                        v17 = (void *)v14 + 192;
                                        goto break_b75;
                                    }
                                    v67 = v67 | 2;
                                continue_b71:
                                    v79 = v79 + 4;
                                    if ((uint64_t)v77 << 2 == v79) {
                                        v17 = (void *)v14 + 192;
                                        break;
                                    }
                                }
                            }
                        continue_b74:
                            v66 = v66 + 40;
                        } while ((uint64_t)v66 != *(uint64_u *)&local_78[24]);
                    }
                break_b75:
                    if ((uint8_t)sub_144f16960((void *)v14 + 192) == 0) goto continue_b79;
                    sub_144f16b00((void *)v14 + 192);
                    if ((uint8_t)sub_144f16b90((void *)v14 + 192) != 0) goto continue_b79;
                    v84 = v14->f0xc0_32 - 1;
                    v14->f0xc0_32 = v84;
                    v85 = *(ptr_u *)&local_118[96];
                    if ((uint8_t)v84 == 0) {
                        if ((v84 & 0xff0000) == 0) {
                            if ((v84 & 0xff00) != 0) {
                                v86 = v14->f0xc0_32;
                                for (;;) {
                                    v87 = v14->f0xc0_32;
                                    v88 = v86 == v87;
                                    v14->f0xc0_32 = v88 ? v86 & 0xffff00ff : v87;
                                    v89 = v88 ? (uint64_t)v86 : (uint64_t)v87;
                                    if (v86 != v87) {
                                        v86 = v89;
                                    } else {
                                        break;
                                    }
                                }
                                v90 = (v89 >> 8) & 0xff;
                                if (v90 != 0) {
                                    v91 = v14->f0xc8_64;
                                    *(uint64_u *)local_78 = v91;
                                    for (;;) {
                                        if (v91 < 0) {
                                            if ((uint8_t)sub_1400062d0((void *)v14 + 200, v90, local_78) != 0) break;
                                            v91 = *(uint64_u *)local_78;
                                        } else {
                                            v92 = v14->f0xc8_64;
                                            v93 = v91 == v92;
                                            v14->f0xc8_64 = v93 ? v91 + ((uint64_t)v90 << 32) : (uint64_t)v92;
                                            v91 = v93 ? v91 : v92;
                                            if (*(uint64_u *)local_78 == (uint64_t)v91) break;
                                            *(uint64_u *)local_78 = v91;
                                        }
                                    }
                                }
                            }
                        } else {
                            v94 = v84;
                            for (;;) {
                                if (((uint32_t)v94 & 0xff0000) == 0) break;
                                v95 = v14->f0xc0_32;
                                v96 = (uint32_t)v94 == v95;
                                v14->f0xc0_32 = v96 ? (uint32_t)(v94 - 0x10000) : v95;
                                v97 = (uint32_t)v94 != v95;
                                if (v97) {
                                    v94 = v96 ? (uint64_t)(uint32_t)v94 : (uint64_t)v95;
                                } else {
                                    v98 = *(uint64_u *)v85;
                                    for (;;) {
                                        *(uint64_u *)local_78 = v98;
                                        for (;;) {
                                            if (v98 > -1) {
                                                v99 = *(uint64_u *)v85;
                                                v100 = v98 == v99;
                                                *(uint64_u *)v85 = v100 ? v98 + 4294967296 : v99;
                                                v98 = v100 ? v98 : v99;
                                                if (*(uint64_u *)local_78 == (uint64_t)v98) goto break_b92;
                                                break;
                                            }
                                            v101 = sub_1400062d0(v85, 1, local_78);
                                            v85 = *(ptr_u *)&local_118[96];
                                            if ((uint8_t)v101 != 0) goto break_b92;
                                            v98 = *(uint64_u *)local_78;
                                        }
                                    }
                                }
                            break_b92:
                                if (!v97) break;
                            }
                        }
                    }
                    sub_144f16c20((void *)v14 + 192);
                continue_b79:
                    v29 = *(uint64_u *)&local_78[40] + 1;
                } while (v29 < *(uint32_u *)&local_88[4]);
                v13 = *(ptr_u *)&local_118[120];
                v17 = (void *)(((uint64_t)v17 & 0xffffffffffffff00) | 1);
            }
            v15 = *(uint64_u *)&local_118[104] + 1;
        } while (v15 < v13->f0x8_32);
        a1 = *(ptr_u *)&local_98[8];
        if (v16 == 0) {
            *(ptr_u *)&local_78[40] = v17;
        } else {
            *(ptr_u *)&local_78[40] = v17;
            v102 = 0;
            v103 = v16 - 1;
            v104 = (void *)(*(uint64_u *)&local_78[32] + 4);
            do {
                v105 = *(uint32_u *)(*(uint64_u *)&local_78[32] + (v102 << 2));
                if (v105 == 0) goto continue_b118;
                v106 = 0;
                while (v103 != v106) {
                    if (v105 == *(uint32_u *)(v104 + (v106 << 2))) goto continue_b118;
                    v106 = v106 + 1;
                }
                v107 = a1->f0x1bc_32;
                if (v107 != a1->f0x1b8_32) {
                    v108 = v107;
                    v109 = (void *)a1->f0x1c0_64;
                } else {
                    v110 = (v107 < 2 ? 1 : v107 >> 1) + v107;
                    v109 = (void *)sub_144d9c140(4, (uint64_t)v110 << 2);
                    v111 = a1->f0x1bc_32;
                    if (v111 != 0) {
                        v112 = (void *)a1->f0x1c0_64;
                        *(ptr_u *)&local_78[24] = v109;
                        memcpy(v109, v112, (uint64_t)v111 << 2);
                        v109 = *(ptr_u *)&local_78[24];
                    }
                    v113 = a1->f0x1c0_64;
                    if (v113 != 0) {
                        *(ptr_u *)&local_78[24] = v109;
                        sub_144d9c130(v113);
                        v109 = *(ptr_u *)&local_78[24];
                    }
                    a1->f0x1c0_64 = (uint64_t)v109;
                    a1->f0x1b8_32 = v110;
                    v108 = a1->f0x1bc_32;
                }
                a1->f0x1bc_32 = v108 + 1;
                *(uint32_u *)(v109 + ((uint64_t)(uint32_t)v108 << 2)) = v105;
            continue_b118:
                v102 = v102 + 1;
                v103 = v103 - 1;
                v104 = v104 + 4;
            } while (v102 != v16);
        }
    }
    *(ptr_u *)&local_78[24] = (void *)a1 + 456;
    v114 = 0;
    do {
        v115 = v114 << 4;
        v116 = (uint64_t)local_98 + v115;
        v117 = *(uint32_u *)(v116 - 124);
        if (v117 == 0) goto continue_b144;
        v118 = *(uint64_u *)&local_78[24] + v115;
        v119 = *(ptr_u *)(v116 - 120);
        v120 = 0;
        v121 = 1;
        do {
            v122 = v119 + (v120 << 2);
            v123 = *(uint32_u *)v122;
            if (v123 == 0) goto continue_b140;
            v124 = v121;
            while (v124 < v117) {
                if (v123 == *(uint32_u *)(v119 + (v124 << 2))) goto continue_b140;
                v124 = v124 + 1;
            }
            v125 = (void *)(v118 + 4);
            v126 = *(uint32_u *)v125;
            if (v126 != *(uint32_u *)v118) {
                v127 = v126;
                v128 = *(ptr_u *)(v118 + 8);
            } else {
                v129 = (v126 < 2 ? 1 : v126 >> 1) + v126;
                v128 = (void *)sub_144d9c140(4, (uint64_t)v129 << 2);
                v130 = *(uint32_u *)v125;
                if (v130 != 0) {
                    v131 = *(ptr_u *)(v118 + 8);
                    *(ptr_u *)&local_78[32] = v128;
                    memcpy(v128, v131, (uint64_t)v130 << 2);
                    v128 = *(ptr_u *)&local_78[32];
                }
                v132 = (void *)(v118 + 8);
                v133 = *(uint64_u *)v132;
                if (v133 != 0) {
                    *(ptr_u *)&local_78[32] = v128;
                    sub_144d9c130(v133);
                    v128 = *(ptr_u *)&local_78[32];
                }
                *(ptr_u *)v132 = v128;
                *(uint32_u *)v118 = v129;
                v127 = *(uint32_u *)v125;
            }
            *(uint32_u *)v125 = v127 + 1;
            *(uint32_u *)(v128 + ((uint64_t)(uint32_t)v127 << 2)) = *(uint32_u *)v122;
        continue_b140:
            v120 = v120 + 1;
            v121 = v121 + 1;
        } while (v120 != v117);
    continue_b144:
        v114 = v114 + 1;
    } while (v114 != 5);
    v134 = *(ptr_u *)&local_98[8];
    v6 = *(uint64_u *)&local_78[40];
    v134->f0x297_8 = ((uint8_t)(v6 << 1) & 2) | ((v134->f0x1bc_32 != 0) << 4) | (v134->f0x297_8 & 0xed);
    return (v6 & 0xffffffffffffff00) | ((uint8_t)v6 & 1);
}

int8_t sub_1415bb2c0(struct s_1415bb2c0_0 *a1, struct s_1415bb2c0_1 *a2)
{
    void *v1, *v2, *v3, *v19, *v20, *v25, *v28, *v32, *v35, *v39, *v44, *v52, *v72, *v74, *v77, *v80;
    uint8_t v4, v7, v37;
    struct s_1415bb2c0_33 *v5;
    struct s_1415bb2c0_34 *v6;
    struct s_1415bb2c0_35 *v8;
    uint32_t v9, v11, v14, v15, v17, v21, v23, v26, v27, v31, v34, v36, v38, v41, v42, v43, v46, v47,
        v48, v49, v50, v51, v53, v54, v55, v56, v57, v58, v59, v60, v61, v62, v76, v78, v82, v84;
    uint64_t v10, v13, v16, v18, v22, v24, v29, v30, v33, v63, v64, v65, v66, v67, v68, v69, v70, v71,
        v73, v75, v79, v83;
    struct class_1463d1380 *v12;
    bool v40;
    uint128_t v45, v81;
    uint8_t local_138[160];
    uint8_t local_98[48];

    v1 = *(ptr_u *)*(uint64_u *)(a1->f0xc0_64 + 8);
    v2 = *(ptr_u *)v1;
    *(ptr_u *)&local_138[144] = v1;
    v3 = (void *)VTCALL(v2, 36)(v1);
    v4 = *(uint8_t *)(v3 + *(uint8_t *)&g_14a95df40 + 192);
    if (v4 == 255) {
        return 0 & 1;
    }
    v5 = *(ptr_u *)(v3 + ((uint64_t)v4 << 3) + 16);
    if (v5 == NULL) {
        return 0 & 1;
    }
    if (v5->f0x9c_32 == 0) {
        v6 = *(ptr_u *)&local_138[144];
        v7 = v6->f0x30_8;
        v8 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v7 << 3));
        v9 = (uint32_t)(((uint64_t)v6 - v8->f0x0_64) / v8->f0x8_32) & 0x1ffff;
        sub_1404f9e50(v3, (((uint32_t)v7 & 0x1f) << 17) | v9 | ((*(uint32_u *)(v8->f0x28_64 + ((uint64_t)v9 << 2)) << 5) & 0xffc00000));
    }
    sub_145522ec0(a1);
    if (a1->f0x60_32 * 1392 <= 3199) {
        sub_142ba5920((void *)a1 + 96, 32);
    }
    __chkstk();
    *(uint128_t *)local_98 = 0;
    *(ptr_u *)&local_98[8] = local_138;
    *(uint32_u *)local_98 = 32;
    if (a2->f0x8_32 == 0) {
        *(uint32_u *)&local_98[36] = 0;
    } else {
        *(uint32_u *)&local_98[36] = 0;
        *(ptr_u *)&local_138[152] = a2;
        v10 = 0;
        v11 = 17;
        do {
            v12 = *(ptr_u *)&g_14ab7ef10;
            v13 = v10 * 40;
            v12->vt->vf31(v12, local_98, *(uint64_u *)&local_138[144], v13 + a2->f0x0_64);
            v14 = *(uint32_u *)&local_98[4];
            if (v14 == 0) {
                v15 = v11;
            } else {
                *(uint32_u *)&local_98[28] = v11;
                *(uint64_u *)&local_138[136] = v10;
                v16 = 0;
                v17 = v14;
                v18 = 1;
                do {
                    v19 = *(ptr_u *)&local_98[8];
                    v20 = v19 + (v16 << 2);
                    v21 = *(uint32_u *)v20;
                    if (v21 == 0) goto continue_b21;
                    v22 = v18;
                    while (v22 < v17) {
                        if (v21 == *(uint32_u *)(v19 + (v22 << 2))) goto continue_b21;
                        v22 = v22 + 1;
                    }
                    v23 = a1->f0x22c_32;
                    if (v23 != a1->f0x228_32) {
                        v24 = v23;
                        v25 = (void *)a1->f0x230_64;
                    } else {
                        v26 = (v23 < 2 ? 1 : v23 >> 1) + v23;
                        v25 = (void *)sub_144d9c140(4, (uint64_t)v26 << 2);
                        v27 = a1->f0x22c_32;
                        if (v27 != 0) {
                            v28 = (void *)a1->f0x230_64;
                            *(ptr_u *)&local_98[40] = v25;
                            memcpy(v25, v28, (uint64_t)v27 << 2);
                            v25 = *(ptr_u *)&local_98[40];
                        }
                        v29 = a1->f0x230_64;
                        if (v29 != 0) {
                            *(ptr_u *)&local_98[40] = v25;
                            sub_144d9c130(v29);
                            v25 = *(ptr_u *)&local_98[40];
                        }
                        a1->f0x230_64 = (uint64_t)v25;
                        a1->f0x228_32 = v26;
                        v24 = a1->f0x22c_32;
                    }
                    a1->f0x22c_32 = v24 + 1;
                    *(uint32_u *)(v25 + ((uint64_t)(uint32_t)v24 << 2)) = *(uint32_u *)v20;
                    v17 = *(uint32_u *)&local_98[4];
                continue_b21:
                    v16 = v16 + 1;
                    v18 = v18 + 1;
                } while (v16 < v17);
                a2 = *(ptr_u *)&local_138[152];
                v30 = a2->f0x0_64 + v13;
                v31 = *(uint32_u *)(v30 + 4);
                v32 = *(ptr_u *)(v30 + 8);
                if ((uint8_t)sub_1402f4220(v31, v32, 0xa7c5a73f) != 0) {
                    v15 = 6;
                } else if ((uint8_t)sub_1402f4220(v31, v32, 0xaab2eda7) != 0) {
                    v15 = 7;
                } else {
                    v33 = sub_1402f4220(v31, v32, 0x3bbb1541);
                    v15 = (uint8_t)v33 != 0 ? 8 : *(uint32_u *)&local_98[28];
                }
                v34 = a1->f0x22c_32;
                *(uint32_u *)&local_98[36] = ((uint64_t)v31 & 0xffffffffffffff00) | 1;
                if (v34 != 0) {
                    v35 = (void *)a1->f0x230_64;
                    *(uint32_u *)&local_98[32] = v15;
                    *(ptr_u *)&local_138[128] = v35 + ((uint64_t)v34 << 2);
                    do {
                        v36 = *(uint32_u *)v35;
                        *(ptr_u *)&local_98[40] = v35;
                        v37 = (uint8_t)v36 & 0x7f;
                        *(uint32_u *)&local_98[28] = v36 >> 7;
                        *(uint32_u *)&local_98[24] = ((uint64_t)v36 & 0xffffffffffffff00) | v37;
                        for (;;) {
                            v38 = a1->f0x60_32;
                            v39 = (void *)a1->f0x68_64;
                            v40 = v38 == 0;
                            if (v40) {
                                v41 = 0;
                            } else {
                                v42 = v38 - 1;
                                v43 = v42 & *(uint32_u *)&local_98[28];
                                for (;;) {
                                    v44 = v39 + (uint64_t)v43 * 144;
                                    v45 = *(uint128_t *)v44;
                                    v46 = movemask8x16(v_eq8x16(v45, v_shuffle8x16((uint128_t)v37, (uint128_t)v37, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                                    if (v46 != 0) {
                                        v47 = (uint16_t)v46;
                                        do {
                                            v48 = ctz32(v47);
                                            if (*(uint32_u *)(v44 + ((uint64_t)v48 << 3) + 16) != v36) goto continue_1415bb66e;
                                            v49 = v38 << 4;
                                            v50 = v48 | (v43 << 4);
                                            if (v50 == v49) {
                                                v51 = v49;
                                                v52 = *(ptr_u *)&local_98[40];
                                                v15 = *(uint32_u *)&local_98[32];
                                                goto break_b62;
                                            }
                                            v15 = *(uint32_u *)&local_98[32];
                                            v52 = *(ptr_u *)&local_98[40];
                                            v53 = v50;
                                            do {
                                                if (!sub_overflow_s8(0, *(uint8_t *)(v39 + (uint64_t)(v53 >> 4) * 144 + (v53 & 0xf)))) {
                                                    v51 = v53;
                                                    goto break_b62;
                                                }
                                                v54 = v53 + 1;
                                                v53 = v54;
                                            } while (v49 != v53);
                                            v51 = v49;
                                            goto break_b62;
                                        continue_1415bb66e:
                                            v55 = (v47 - 1) & v47;
                                            v47 = v55;
                                        } while (v47 != 0);
                                    }
                                    v56 = movemask8x16(v_select8x16(v45, v_neg8x16(v45), v45) & v_ne8x16(v45, 0));
                                    if (v56 != 0) break;
                                    v43 = (v43 + 1) & v42;
                                }
                                v57 = a1->f0x64_32;
                                if (v57 != v38 * 1392 / 100) {
                                    v58 = ctz32(v56);
                                    v59 = (v43 << 4) | v58;
                                    *(uint8_t *)(v44 + v58) = *(uint32_u *)&local_98[24];
                                    a1->f0x64_32 = a1->f0x64_32 + 1;
                                    v39 = (void *)a1->f0x68_64;
                                    v60 = a1->f0x60_32 << 4;
                                    if (v59 == v60) {
                                        v51 = v59;
                                    } else {
                                        v51 = v59;
                                        for (;;) {
                                            if (!sub_overflow_s8(0, *(uint8_t *)(v39 + (uint64_t)(v51 >> 4) * 144 + (v51 & 0xf)))) break;
                                            v61 = v51 + 1;
                                            if (v60 == v61) {
                                                v51 = v60;
                                                break;
                                            }
                                            v51 = v61;
                                        }
                                    }
                                    *(uint32_u *)(v39 + (uint64_t)(v51 >> 4) * 144 + ((uint64_t)(v51 & 0xf) << 3) + 16) = v36;
                                    v52 = *(ptr_u *)&local_98[40];
                                    v15 = *(uint32_u *)&local_98[32];
                                    break;
                                }
                                v41 = v57;
                            }
                            v62 = v41 << 1;
                            v63 = mulhi_u64((uint64_t)(v62 < 17 ? 16 : v62) * 100 + 86, 0x2f149902f149903) - 1;
                            v64 = (v63 >> 1) | v63;
                            v65 = (v64 >> 2) | v64;
                            v66 = (v65 >> 4) | v65;
                            v67 = (v66 >> 8) | v66;
                            v68 = ((v67 >> 16) | v67) + 1;
                            v69 = (v68 & 0xfffffffffffffff0) * 9;
                            v70 = sub_144d9c140(16, v69);
                            a1->f0x68_64 = v70;
                            a1->f0x60_32 = (uint32_t)(v68 >> 4);
                            v71 = 0;
                            do {
                                *(uint64_u *)(v70 + v71) = 0x8080808080808080;
                                *(uint64_u *)((void *)(v70 + v71) + 8) = 0x8080808080808080;
                                v71 = v71 + 144;
                            } while (v69 != v71);
                            if (!v40) {
                                v72 = v39;
                                do {
                                    v73 = 0;
                                    do {
                                        v74 = v72 + v73;
                                        if (sub_overflow_s8(0, *(uint8_t *)v74)) goto continue_b51;
                                        v75 = (uint64_t)v72 + (v73 << 3) + 16;
                                        v76 = *(uint32_u *)v75;
                                        v77 = (void *)a1->f0x68_64;
                                        v78 = a1->f0x60_32 - 1;
                                        v79 = (v76 >> 7) & v78;
                                        for (;;) {
                                            v80 = v77 + v79 * 144;
                                            v81 = *(uint128_t *)v80;
                                            v82 = movemask8x16(v_select8x16(v81, v_neg8x16(v81), v81) & v_ne8x16(v81, 0));
                                            if (v82 != 0) break;
                                            v79 = ((uint32_t)v79 + 1) & v78;
                                        }
                                        v83 = ctz32(v82);
                                        *(uint8_t *)(v80 + v83) = (uint8_t)v76 & 0x7f;
                                        *(uint64_u *)(v80 + (v83 << 3) + 16) = *(uint64_u *)v75;
                                        *(uint8_t *)v74 = 128;
                                    continue_b51:
                                        v73 = v73 + 1;
                                    } while (v73 != 16);
                                    v72 = v72 + 144;
                                } while ((uint64_t)v72 != (uint64_t)v38 * 144 + (uint64_t)v39);
                            }
                            if (v39 != NULL) {
                                sub_144d9c130(v39);
                            }
                        }
                    break_b62:
                        v35 = v52 + 4;
                        *(uint32_u *)(v39 + (uint64_t)(v51 >> 4) * 144 + ((uint64_t)(v51 & 0xf) << 3) + 20) = v15;
                    } while ((uint64_t)v35 != *(uint64_u *)&local_138[128]);
                    a2 = *(ptr_u *)&local_138[152];
                }
                v10 = *(uint64_u *)&local_138[136];
            }
            v10 = v10 + 1;
            v11 = v15;
        } while (v10 < a2->f0x8_32);
    }
    v84 = *(uint32_u *)&local_98[36];
    a1->f0x297_8 = (a1->f0x297_8 & 0xfb) | (((uint8_t)v84 << 2) & 4);
    return (uint8_t)v84 & 1;
}
