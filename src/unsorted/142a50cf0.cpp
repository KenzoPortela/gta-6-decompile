#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142a50cf0.h"
#include "unsorted/140003fc0.h"
#include "unsorted/140004b40.h"
#include "unsorted/140007980.h"
#include "unsorted/140014c60.h"
#include "unsorted/1401338a0.h"
#include "unsorted/140188d30.h"
#include "unsorted/14052f920.h"
#include "unsorted/14052fa20.h"
#include "unsorted/14052fa30.h"
#include "unsorted/14052faa0.h"
#include "unsorted/1405e7fe0.h"
#include "unsorted/1406f9820.h"
#include "unsorted/1407cd5b0.h"
#include "unsorted/140b1e6d0.h"
#include "unsorted/140c192b0.h"
#include "unsorted/140d1a020.h"
#include "unsorted/1414eab80.h"
#include "unsorted/1416c37d0.h"
#include "unsorted/1416c3850.h"
#include "unsorted/1416c3920.h"
#include "unsorted/1416c3bd0.h"
#include "unsorted/141a4cf00.h"
#include "unsorted/1423040f0.h"
#include "unsorted/14230f750.h"
#include "unsorted/14230f820.h"
#include "unsorted/142a52320.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144d9dab0.h"
#include "unsorted/144fc9930.h"
#include "unsorted/144fd8e70.h"
#include "unsorted/1452f3130.h"
#include "unsorted/14530d380.h"
#include "unsorted/1458c9570.h"
#include "unsorted/1458c9fe0.h"
#include "unsorted/145943db0.h"

struct class_14630e650 *class_14630e650::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}

void sub_142a50d20(struct s_142a50d20_0 *a1, uint32_t a2)
{
    uint32_t v1, v2, v3, v9, v10, v11, v14, v15, v16, v17, v24, v25, v33, v42, v46, v49, v50, v51, v52,
        v56, v58, v59, v60, v67, v76, v77, v81, v82, v83, v84, v85, v90, v92, v97, v101, v102;
    uint64_t v4, v6, v13, v18, v19, v21, v27, v29, v32, v34, v35, v36, v37, v38, v39, v40, v41, v44, v53,
        v62, v69, v70, v71, v72, v73, v74, v75, v78, v80, v87, v91, v95, v99, v103, v108, v109;
    void *v5, *v7, *v20, *v26, *v31, *v43, *v45, *v47, *v48, *v54, *v63, *v64, *v65, *v66, *v68, *v86,
        *v88, *v93, *v94, *v104, *v105, *v106;
    uint128_t v8, v55, v57, v89, v100;
    struct s_142a50d20_32 *v12;
    struct s_142a50d20_33 *v22;
    struct s_142a50d20_34 *v23;
    struct s_142a50d20_35 *v28, *v30;
    uint16_t v61;
    struct s_142a50d20_37 *v79;
    struct s_142a50d20_36 *v96;
    v256_t v98, v107;
    uint64_t local_b0;
    uint32_t local_a4;
    uint64_t local_a0;
    uint64_t local_98;
    uint64_t local_90;
    uint64_t local_88;
    uint64_t local_80;
    uint64_t local_78;
    uint64_t local_70;
    uint64_t local_68;
    uint64_t local_60;

    local_a0 = (uint64_t)a1;
    v1 = a2 >> 4;
    v2 = v1;
    v3 = a2 & 0xf;
    for (;;) {
        v4 = v1;
        v5 = (void *)a1->f0x8_64;
        v6 = v4 * 1680;
        v7 = ((char *)(v5)) + v6;
        v8 = *(uint128_t *)v7;
        v9 = movemask8x16(v_select8x16(v8, v_neg8x16(v8), v8) & v_ne8x16(v8, 0));
        v10 = v9 == 0 ? 16 : ctz32(v9);
        if (v1 != v2) {
            if (v10 == 0) break;
            v11 = a1->f0x0_32;
            local_68 = v6;
            v12 = ((struct s_142a50d20_32 *)(((char *)(v7)) + 16));
            v13 = 0;
            for (;;) {
                v14 = v12->f0x0_32;
                v15 = ((v14 >> 16) ^ v14) * 0x85ebca6b;
                v16 = ((v15 >> 13) ^ v15) * 0xc2b2ae35;
                v17 = ((v16 >> 7) ^ (v16 >> 23)) & (v11 - 1);
                if (v2 - v17 + (v2 < v17 ? v11 : 0) <= (v1 < v17 ? v11 : 0) + (v1 - v17)) break;
                v13 = v13 + 1;
                if (v10 == v13) {
                    v18 = v10;
                    goto L_b52;
                }
                v12 = ((struct s_142a50d20_32 *)(((char *)((void *)v12)) + 104));
            }
            v19 = v3;
            v20 = ((char *)(v5)) + (uint64_t)v2 * 1680;
            *(uint8_t *)(((char *)(v20)) + v19) = *(uint8_t *)(((char *)(v7)) + v13);
            v21 = v19 * 104 + (uint64_t)v20;
            v22 = (struct s_142a50d20_33 *)(v21 + 16);
            *(uint32_u *)v22 = v12->f0x0_32;
            if ((void *)v12 != v22) {
                v23 = (struct s_142a50d20_34 *)(v21 + 24);
                v24 = v23->f0x0_32;
                local_80 = (uint64_t)v22;
                if (v24 == 0) {
                    v25 = 0;
                } else {
                    v26 = *(ptr_u *)(v21 + 32);
                    local_90 = (uint64_t)v23;
                    v27 = (uint64_t)v24 * 784 + (uint64_t)v26;
                    local_88 = v27;
                    v28 = ((struct s_140014c60_34 *)(((char *)(v26)) + 24));
                    do {
                        v29 = 0;
                        v30 = v28;
                        do {
                            v31 = ((char *)(v26)) + v29;
                            if (sub_overflow_s8(0, *(uint8_t *)v31)) goto continue_b13;
                            *(uint8_t *)v31 = 128;
                            sub_1416c3920(((struct s_140003fc0_0 *)(((char *)((void *)v30)) + 16)));
                            v32 = v30->f0x18_64;
                            sub_144fc9930(&local_60, 0);
                            if (v32 != 0) {
                                sub_144d9c130(v32);
                            }
                            sub_144fd9d80(local_60);
                            v30->f0x18_64 = 0;
                            class_1461ac380__dtor((struct class_1461ac380 *)v30);
                            v27 = local_88;
                            a1 = (struct s_142a50d20_0 *)local_a0;
                        continue_b13:
                            v29 = v29 + 1;
                            v30 = ((struct s_140014c60_34 *)(((char *)((void *)v30)) + 48));
                        } while (v29 != 16);
                        v26 = ((char *)(v26)) + 784;
                        v28 = ((struct s_140014c60_34 *)(((char *)((void *)v28)) + 784));
                    } while ((uint64_t)v26 != v27);
                    v23 = (struct s_142a50d20_34 *)local_90;
                    v25 = v23->f0x0_32;
                    v22 = (struct s_142a50d20_33 *)local_80;
                }
                v22->f0xc_32 = 0;
                v33 = v12->f0xc_32;
                if (v33 > v25 * 1392 / 100) {
                    if (v33 < 14) {
                        v34 = 1;
                    } else {
                        v35 = mulhi_u64((uint64_t)v33 * 100 + 86, 0x2f149902f149903) - 1;
                        v36 = (v35 >> 1) | v35;
                        v37 = (v36 >> 2) | v36;
                        v38 = (v37 >> 4) | v37;
                        v39 = (v38 >> 8) | v38;
                        v40 = (v39 >> 16) | v39;
                        v34 = (((v40 >> 32) | v40) + 1) >> 4;
                    }
                    sub_14230f750(v23, v34);
                    v41 = v12->f0xc_32;
                    v22 = (struct s_142a50d20_33 *)local_80;
                    a1 = (struct s_142a50d20_0 *)local_a0;
                } else {
                    v41 = v33;
                }
                if ((uint32_t)v41 == 0) {
                    v42 = 0;
                } else {
                    v43 = (void *)v12->f0x10_64;
                    do {
                        v44 = 0;
                        v45 = ((char *)(v43)) + 16;
                        do {
                            if (sub_overflow_s8(0, *(uint8_t *)(((char *)(v43)) + v44))) goto continue_b24;
                            v46 = v22->f0x8_32;
                            local_88 = v41;
                            v47 = (void *)v22->f0x10_64;
                            v48 = ((char *)(v45)) + v44 * 48;
                            v49 = v46 - 1;
                            v50 = (uint32_t)*(uint16_u *)v48 * 0x85ebca6b;
                            v51 = ((v50 >> 13) ^ v50) * 0xc2b2ae35;
                            v52 = (v51 >> 16) ^ v51;
                            v53 = (v52 >> 7) & v49;
                            v54 = ((char *)(v47)) + v53 * 784;
                            v55 = *(uint128_t *)v54;
                            v56 = movemask8x16(v_select8x16(v55, v_neg8x16(v55), v55) & v_ne8x16(v55, 0));
                            if (v56 == 0) {
                                for (;;) {
                                    v53 = ((uint32_t)v53 + 1) & v49;
                                    v54 = ((char *)(v47)) + v53 * 784;
                                    v57 = *(uint128_t *)v54;
                                    v58 = movemask8x16(v_select8x16(v57, v_neg8x16(v57), v57) & v_ne8x16(v57, 0));
                                    if (v58 != 0) {
                                        v59 = v58;
                                        break;
                                    }
                                }
                            } else {
                                v59 = v56;
                            }
                            v60 = ctz32(v59);
                            local_b0 = (uint64_t)v54;
                            local_90 = (uint64_t)v45;
                            *(uint8_t *)(((char *)(v54)) + v60) = (uint8_t)v52 & 0x7f;
                            v61 = *(uint16_u *)v48;
                            v62 = v60 * 48;
                            v63 = ((char *)(v54)) + v62;
                            v64 = ((char *)(v63)) + 16;
                            v65 = ((char *)(v63)) + 24;
                            local_70 = (uint64_t)v64;
                            *(uint16_u *)v64 = v61;
                            ((struct class_1461ac380 *)((struct class_1461ac380 *)v65))->ctor_2(*(uint64_u *)(((char *)(v48)) + 16));
                            *(ptr_u *)v65 = (void *)&g_14658ff50;
                            *(uint128_u *)(((char *)(v63)) + 40) = 0;
                            v66 = ((char *)(v48)) + 28;
                            v67 = *(uint32_u *)v66;
                            if (v67 != 0) {
                                v68 = (void *)local_b0;
                                if (v67 < 14) {
                                    v69 = 1;
                                } else {
                                    v70 = mulhi_u64((uint64_t)v67 * 100 + 86, 0x2f149902f149903) - 1;
                                    v71 = (v70 >> 1) | v70;
                                    v72 = (v71 >> 2) | v71;
                                    v73 = (v72 >> 4) | v72;
                                    v74 = (v73 >> 8) | v73;
                                    v75 = (v74 >> 16) | v74;
                                    v69 = (((v75 >> 32) | v75) + 1) >> 4;
                                }
                                sub_14230f820(((struct s_140003fc0_0 *)(((char *)(v68)) + v62 + 40)), v69);
                                v76 = *(uint32_u *)v66;
                                local_a4 = v76;
                                if (v76 == 0) {
                                    v77 = 0;
                                } else {
                                    local_98 = *(uint64_u *)(((char *)(v48)) + 32);
                                    do {
                                        v78 = local_98;
                                        local_b0 = 0;
                                        local_78 = v78 + 16;
                                        do {
                                            if (sub_overflow_s8(0, *(uint8_t *)(local_98 + local_b0))) goto continue_142a511eb;
                                            v79 = (struct s_142a50d20_37 *)local_70;
                                            v80 = local_b0 << 5;
                                            v81 = *(uint32_u *)(local_78 + v80);
                                            v82 = v79->f0x18_32 - 1;
                                            v83 = ((v81 >> 16) ^ v81) * 0x85ebca6b;
                                            v84 = ((v83 >> 13) ^ v83) * 0xc2b2ae35;
                                            v85 = (v84 >> 16) ^ v84;
                                            v86 = (void *)v79->f0x20_64;
                                            v87 = (v85 >> 7) & v82;
                                            for (;;) {
                                                v88 = ((char *)(v86)) + v87 * 528;
                                                v89 = *(uint128_t *)v88;
                                                v90 = movemask8x16(v_select8x16(v89, v_neg8x16(v89), v89) & v_ne8x16(v89, 0));
                                                if (v90 != 0) break;
                                                v87 = ((uint32_t)v87 + 1) & v82;
                                            }
                                            v91 = v80 + local_78;
                                            v92 = ctz32(v90);
                                            *(uint8_t *)(((char *)(v88)) + v92) = (uint8_t)v85 & 0x7f;
                                            v93 = ((char *)(v88)) + (v92 << 5);
                                            v94 = ((char *)(v93)) + 24;
                                            *(uint32_u *)(((char *)(v93)) + 16) = *(uint32_u *)v91;
                                            ((struct class_1461ac380 *)((struct class_1461ac380 *)v94))->ctor_2(*(uint64_u *)(v91 + 16));
                                            local_a4 = local_a4 - 1;
                                            *(ptr_u *)v94 = (void *)&g_14658ff50;
                                            *(uint8_t *)(((char *)(v93)) + 40) = *(uint8_t *)(v91 + 24);
                                        continue_142a511eb:
                                            v95 = local_b0;
                                            local_b0 = v95 + 1;
                                        } while (v95 != 15);
                                        local_98 = local_98 + 528;
                                    } while (local_a4 != 0);
                                    v77 = *(uint32_u *)v66;
                                }
                            } else {
                                v77 = 0;
                            }
                            v96 = (struct s_142a50d20_36 *)local_70;
                            v97 = local_88;
                            v45 = (void *)local_90;
                            v96->f0x1c_32 = v77;
                            v22 = (struct s_142a50d20_33 *)local_80;
                            v96->f0x28_32 = *(uint32_u *)(((char *)(v48)) + 40);
                            v96->f0x2c_8 = *(uint8_t *)(((char *)(v48)) + 44);
                            v41 = v97 - 1;
                        continue_b24:
                            v44 = v44 + 1;
                        } while (v44 != 16);
                        v43 = ((char *)(v43)) + 784;
                    } while ((uint32_t)v41 != 0);
                    v42 = v12->f0xc_32;
                    a1 = (struct s_142a50d20_0 *)local_a0;
                }
                v22->f0xc_32 = v42;
            }
            sub_14052fcd0(((struct s_14052fd40_0 *)(((char *)((void *)v22)) + 24)), ((struct s_14052fd10_1 *)(((char *)((void *)v12)) + 24)));
            v98 = *(v256_u *)(((char *)((void *)v12)) + 54);
            v99 = local_68;
            *(v256_u *)(((char *)((void *)v22)) + 40) = *(v256_u *)(((char *)((void *)v12)) + 40);
            *(v256_u *)(((char *)((void *)v22)) + 54) = v98;
            v22->f0x58_64 = v12->f0x58_64;
            v22->f0x64_8 = v12->f0x64_8;
            v22->f0x60_32 = v12->f0x60_32;
            v7 = (void *)(a1->f0x8_64 + v99);
            v100 = *(uint128_t *)v7;
            v101 = movemask8x16(v_select8x16(v100, v_neg8x16(v100), v100) & v_ne8x16(v100, 0));
            v18 = v101 == 0 ? 16 : ctz32(v101);
        } else {
            v18 = v10;
            v13 = v3;
        }
        v102 = v18 - 1;
        if (v102 != (uint32_t)v13) {
            v103 = (uint32_t)v13;
            *(uint8_t *)(((char *)(v7)) + v103) = *(uint8_t *)(((char *)(v7)) + v102);
            v104 = ((char *)(v7)) + (uint64_t)v102 * 104;
            v105 = ((char *)(v7)) + v103 * 104;
            v106 = ((char *)(v105)) + 24;
            *(uint32_u *)(((char *)(v105)) + 16) = *(uint32_u *)(((char *)(v104)) + 16);
            sub_1416c3850(((struct s_141077b30_0 *)(v106)));
            sub_1416c3bd0(((struct s_140003fc0_0 *)(v106)), ((struct s_1400095e0_32 *)(((char *)(v104)) + 24)));
            sub_14052fcd0(((struct s_14052fd40_0 *)(((char *)(v105)) + 40)), ((struct s_14052fd10_1 *)(((char *)(v104)) + 40)));
            v107 = *(v256_u *)(((char *)(v104)) + 70);
            *(v256_u *)(((char *)(v105)) + 56) = *(v256_u *)(((char *)(v104)) + 56);
            *(v256_u *)(((char *)(v105)) + 70) = v107;
            *(uint64_u *)(((char *)(v105)) + 104) = *(uint64_u *)(((char *)(v104)) + 104);
            *(uint8_t *)(((char *)(v105)) + 116) = *(uint8_t *)(((char *)(v104)) + 116);
            a1 = (struct s_142a50d20_0 *)local_a0;
            *(uint32_u *)(((char *)(v105)) + 112) = *(uint32_u *)(((char *)(v104)) + 112);
            v2 = v4;
            v3 = v102;
        } else {
            v2 = v4;
            v3 = v13;
        }
    L_b52:
        if ((uint32_t)v18 != 16) {
            v5 = (void *)a1->f0x8_64;
            break;
        }
        v1 = (v1 + 1) & (a1->f0x0_32 - 1);
    }
    v108 = (uint64_t)v2 * 1680 + (uint64_t)v5;
    v109 = v3;
    *(uint8_t *)(v109 + v108) = 128;
    sub_1416c37d0(((struct s_141077b30_0 *)(v109 * 104 + v108 + 24)));
    a1->f0x4_32 = a1->f0x4_32 - 1;
    return;
}

struct s_142a51440_0 *sub_142a51440(struct s_142a51440_0 *a1, struct s_142a514d0_1 *a2, uint64_t a3)
{
    struct class_1461ac380 *v1;
    uint32_t v2;
    uint64_t v3;
    uint64_t local_28;

    if ((void *)a2 == a1) {
        return a1;
    }
    v1 = (struct class_1461ac380 *)a1->f0x8_64;
    v2 = a1->f0x4_32;
    if (v2 != 0) {
        v3 = (uint64_t)v2 << 4;
        do {
            class_1461ac380__dtor(v1);
            v1 = ((struct class_1461ac380 *)(((char *)((void *)v1)) + 16));
            v3 = v3 - 16;
        } while (v3 != 0);
        v1 = (struct class_1461ac380 *)a1->f0x8_64;
    }
    a1->f0x4_32 = 0;
    sub_144fc9930(&local_28, 0);
    if (v1 != NULL) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    sub_144fd9d80(local_28);
    a1->f0x8_64 = 0;
    a1->f0x0_32 = 0;
    sub_142a514d0(a1, a2);
    return a1;
}

int32_t sub_142a514d0(struct s_142a514d0_0 *a1, struct s_142a514d0_1 *a2)
{
    uint32_t v1, v5;
    uint64_t v2, v3, v4, v7, v10;
    struct class_1461ac380 *v6, *v9;
    struct class_14658ff50 *v8;
    uint64_t local_40;

    v1 = a2->f0x4_32;
    if (v1 != 0 && a2->f0x0_32 == 0) {
        if (a1->f0x0_32 >= v1) {
            v2 = v1;
        } else {
            v3 = a1->f0x8_64;
            sub_144fc9930(&local_40, 0);
            if (v3 != 0) {
                sub_144d9c130(v3);
            }
            sub_144fd9d80(local_40);
            a1->f0x8_64 = 0;
            a1->f0x0_32 = 0;
            sub_144fc9930(&local_40, 0);
            v4 = sub_144d9c140(8, (uint64_t)v1 << 4);
            sub_144fd9d80(local_40);
            a1->f0x8_64 = v4;
            if (v4 == 0) {
                __trap("bp");
            }
            a1->f0x0_32 = v1;
            v5 = a2->f0x4_32;
            if (v5 == 0) goto L_b13;
            v2 = v5;
        }
        v6 = (struct class_1461ac380 *)a2->f0x8_64;
        v7 = (v2 << 4) + (uint64_t)v6;
        v8 = (struct class_14658ff50 *)a1->f0x8_64;
        v9 = v6;
        do {
            if (v8 != NULL) {
                ((struct class_1461ac380 *)((struct class_1461ac380 *)v8))->ctor_4(v9);
                v8->vt = ((struct class_14658ff50_vtbl *)((void *)&g_14658ff50));
            }
            v9 = ((struct class_1461ac380 *)(((char *)((void *)v9)) + 16));
            v8 = ((struct class_14658ff50 *)(((char *)((void *)v8)) + 16));
        } while ((uint64_t)v9 != v7);
        do {
            class_1461ac380__dtor(v6);
            v6 = ((struct class_1461ac380 *)(((char *)((void *)v6)) + 16));
        } while ((uint64_t)v6 != v7);
    }
L_b13:
    a1->f0x0_64 = a2->f0x0_64;
    a2->f0x0_64 = 0;
    v10 = a1->f0x8_64;
    sub_144fc9930(&local_40, 0);
    if (v10 != 0) {
        sub_144d9c130(v10);
    }
    sub_144fd9d80(local_40);
    a1->f0x8_64 = 0;
    a1->f0x8_64 = a2->f0x8_64;
    a2->f0x8_64 = 0;
    a2->f0x0_32 = 0;
    return 0;
}

void class_14630e650::dtor()
{
    uint64_t v1, v2, v3, v6;
    void *v4, *v7, *v8, *v9, *v10, *v11, *v12, *v13, *v14, *v15, *v16, *v17, *v18, *v19, *v20, *v21, *v22;
    uint32_t v5;
    uint64_t local_30;

    this->vt = ((struct class_14630e650_vtbl *)((void *)&g_14630e650));
    sub_142a51a50(this);
    this->f0x514_32 = 0;
    v1 = this->f0x518_64;
    sub_144fc9930(&local_30, 0);
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    sub_144fd9d80(local_30);
    this->f0x518_64 = 0;
    this->f0x510_32 = 0;
    sub_144fc9930(&local_30, 0);
    sub_144fd9d80(local_30);
    this->f0x518_64 = 0;
    sub_140c1b950(((char *)((void *)this)) + 1240);
    sub_140c1b950(((char *)((void *)this)) + 1168);
    sub_140c1b950(((char *)((void *)this)) + 1096);
    sub_140c1b950(((char *)((void *)this)) + 1024);
    sub_140c1b950(((char *)((void *)this)) + 952);
    sub_140c1b950(((char *)((void *)this)) + 880);
    sub_140c1b950(((char *)((void *)this)) + 808);
    sub_140c1b950(((char *)((void *)this)) + 736);
    sub_140c1b950(((char *)((void *)this)) + 664);
    sub_140c1b950(((char *)((void *)this)) + 592);
    sub_140c1b950(((char *)((void *)this)) + 520);
    sub_140c1b950(((char *)((void *)this)) + 448);
    sub_140c1b950(((char *)((void *)this)) + 376);
    sub_140c1b950(((char *)((void *)this)) + 304);
    sub_140c1b950(((char *)((void *)this)) + 232);
    sub_140c1b950(((char *)((void *)this)) + 160);
    this->f0x74_32 = 0;
    v2 = this->f0x78_64;
    sub_144fc9930(&local_30, 0);
    if (v2 != 0) {
        sub_144d9c130(v2);
    }
    sub_144fd9d80(local_30);
    this->f0x78_64 = 0;
    this->f0x70_32 = 0;
    sub_144fc9930(&local_30, 0);
    sub_144fd9d80(local_30);
    this->f0x78_64 = 0;
    sub_142a51c30(((struct s_140003fc0_0 *)(((char *)((void *)this)) + 96)));
    v3 = this->f0x68_64;
    sub_144fc9930(&local_30, 0);
    if (v3 != 0) {
        sub_144d9c130(v3);
    }
    sub_144fd9d80(local_30);
    this->f0x68_64 = 0;
    this->f0x60_32 = 0;
    sub_144fc9930(&local_30, 0);
    sub_144fd9d80(local_30);
    this->f0x68_64 = 0;
    v4 = (void *)this->f0x58_64;
    v5 = this->f0x50_32;
    if (v5 != 0) {
        v6 = 0;
        do {
            v7 = ((char *)(v4)) + v6;
            if (!sub_overflow_s8(0, *(uint8_t *)v7)) {
                *(uint8_t *)v7 = 128;
                sub_1416c37d0(((struct s_141077b30_0 *)(((char *)(v7)) + 24)));
            }
            v8 = ((char *)(v7)) + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v8)) {
                *(uint8_t *)v8 = 128;
                sub_1416c37d0(((struct s_141077b30_0 *)(((char *)(v7)) + 128)));
            }
            v9 = ((char *)(v7)) + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v9)) {
                *(uint8_t *)v9 = 128;
                sub_1416c37d0(((struct s_141077b30_0 *)(((char *)(v7)) + 232)));
            }
            v10 = ((char *)(v7)) + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v10)) {
                *(uint8_t *)v10 = 128;
                sub_1416c37d0(((struct s_141077b30_0 *)(((char *)(v7)) + 336)));
            }
            v11 = ((char *)(v7)) + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v11)) {
                *(uint8_t *)v11 = 128;
                sub_1416c37d0(((struct s_141077b30_0 *)(((char *)(v7)) + 440)));
            }
            v12 = ((char *)(v7)) + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v12)) {
                *(uint8_t *)v12 = 128;
                sub_1416c37d0(((struct s_141077b30_0 *)(((char *)(v7)) + 544)));
            }
            v13 = ((char *)(v7)) + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v13)) {
                *(uint8_t *)v13 = 128;
                sub_1416c37d0(((struct s_141077b30_0 *)(((char *)(v7)) + 648)));
            }
            v14 = ((char *)(v7)) + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v14)) {
                *(uint8_t *)v14 = 128;
                sub_1416c37d0(((struct s_141077b30_0 *)(((char *)(v7)) + 752)));
            }
            v15 = ((char *)(v7)) + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v15)) {
                *(uint8_t *)v15 = 128;
                sub_1416c37d0(((struct s_141077b30_0 *)(((char *)(v7)) + 856)));
            }
            v16 = ((char *)(v7)) + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v16)) {
                *(uint8_t *)v16 = 128;
                sub_1416c37d0(((struct s_141077b30_0 *)(((char *)(v7)) + 960)));
            }
            v17 = ((char *)(v7)) + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v17)) {
                *(uint8_t *)v17 = 128;
                sub_1416c37d0(((struct s_141077b30_0 *)(((char *)(v7)) + 1064)));
            }
            v18 = ((char *)(v7)) + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v18)) {
                *(uint8_t *)v18 = 128;
                sub_1416c37d0(((struct s_141077b30_0 *)(((char *)(v7)) + 1168)));
            }
            v19 = ((char *)(v7)) + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v19)) {
                *(uint8_t *)v19 = 128;
                sub_1416c37d0(((struct s_141077b30_0 *)(((char *)(v7)) + 1272)));
            }
            v20 = ((char *)(v7)) + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v20)) {
                *(uint8_t *)v20 = 128;
                sub_1416c37d0(((struct s_141077b30_0 *)(((char *)(v7)) + 1376)));
            }
            v21 = ((char *)(v7)) + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v21)) {
                *(uint8_t *)v21 = 128;
                sub_1416c37d0(((struct s_141077b30_0 *)(((char *)(v7)) + 1480)));
            }
            v22 = ((char *)(v7)) + 15;
            if (!sub_overflow_s8(0, *(uint8_t *)v22)) {
                *(uint8_t *)v22 = 128;
                sub_1416c37d0(((struct s_141077b30_0 *)(((char *)(v7)) + 1584)));
            }
            v6 = v6 + 1680;
        } while ((uint64_t)v5 * 1680 != v6);
        v4 = (void *)this->f0x58_64;
    }
    this->f0x54_32 = 0;
    sub_144fc9930(&local_30, 0);
    if (v4 != NULL) {
        sub_144d9c130(((uint64_t)(v4)));
    }
    sub_144fd9d80(local_30);
    this->f0x58_64 = 0;
    this->f0x50_32 = 0;
    sub_144fc9930(&local_30, 0);
    sub_144fd9d80(local_30);
    this->f0x58_64 = 0;
    return;
}

void sub_142a51a50(struct s_142a51a50_0 *a1)
{
    void *v1, *v3, *v5, *v6, *v7, *v9, *v12, *v15;
    uint32_t v2, v10;
    uint64_t v4, v13, v16;
    struct s_142a51a50_33 *v8;
    struct s_142a51a50_34 *v11, *v14;
    struct s_142a51a50_35 *v17;
    uint8_t local_78[56];

    v1 = ((char *)((void *)a1)) + 16;
    *(ptr_u *)&local_78[16] = v1;
    sub_140004b40(((struct s_140004b40_0 *)(v1)));
    v2 = a1->f0x50_32;
    *(ptr_u *)&local_78[8] = a1;
    if (v2 != 0) {
        v3 = *(ptr_u *)(*(uint64_u *)&local_78[8] + 88);
        *(ptr_u *)&local_78[24] = ((char *)(v3)) + (uint64_t)v2 * 1680;
        do {
            *(ptr_u *)&local_78[32] = v3;
            *(ptr_u *)&local_78[40] = ((char *)(v3)) + 16;
            v4 = 0;
            do {
                v5 = ((char *)(v3)) + v4;
                if (sub_overflow_s8(0, *(uint8_t *)v5)) goto continue_b17;
                v6 = *(ptr_u *)&local_78[40];
                *(uint8_t *)v5 = 128;
                v7 = ((char *)(v6)) + v4 * 104;
                v8 = ((struct s_140003fc0_0 *)(((char *)(v7)) + 8));
                class_1461ac380__dtor((struct class_1461ac380 *)((uint64_t)v7 + 24));
                v9 = *(ptr_u *)(((char *)(v7)) + 16);
                v10 = v8->f0x0_32;
                if (v10 != 0) {
                    *(ptr_u *)&local_78[48] = v8;
                    v11 = ((struct s_140014c60_34 *)(((char *)(v9)) + 24));
                    v12 = v9;
                    do {
                        v13 = 0;
                        v14 = v11;
                        do {
                            v15 = ((char *)(v12)) + v13;
                            if (sub_overflow_s8(0, *(uint8_t *)v15)) goto continue_b8;
                            *(uint8_t *)v15 = 128;
                            sub_1416c3920(((struct s_140003fc0_0 *)(((char *)((void *)v14)) + 16)));
                            v16 = v14->f0x18_64;
                            sub_144fc9930(local_78, 0);
                            if (v16 != 0) {
                                sub_144d9c130(v16);
                            }
                            sub_144fd9d80(*(uint64_u *)local_78);
                            v14->f0x18_64 = 0;
                            class_1461ac380__dtor((struct class_1461ac380 *)v14);
                        continue_b8:
                            v13 = v13 + 1;
                            v14 = ((struct s_140014c60_34 *)(((char *)((void *)v14)) + 48));
                        } while (v13 != 16);
                        v12 = ((char *)(v12)) + 784;
                        v11 = ((struct s_140014c60_34 *)(((char *)((void *)v11)) + 784));
                    } while ((uint64_t)v12 != (uint64_t)v10 * 784 + (uint64_t)v9);
                    v8 = ((struct s_140003fc0_0 *)(*(ptr_u *)&local_78[48]));
                    v9 = (void *)v8->f0x8_64;
                    v3 = *(ptr_u *)&local_78[32];
                }
                v8->f0x4_32 = 0;
                sub_144fc9930(local_78, 0);
                if (v9 != NULL) {
                    sub_144d9c130(((uint64_t)(v9)));
                }
                sub_144fd9d80(*(uint64_u *)local_78);
                v8->f0x8_64 = 0;
                v8->f0x0_32 = 0;
                sub_144fc9930(local_78, 0);
                sub_144fd9d80(*(uint64_u *)local_78);
                v8->f0x8_64 = 0;
            continue_b17:
                v4 = v4 + 1;
            } while (v4 != 16);
            v3 = ((char *)(v3)) + 1680;
        } while ((uint64_t)v3 != *(uint64_u *)&local_78[24]);
    }
    v17 = ((struct s_142a51a50_35 *)(*(ptr_u *)&local_78[8]));
    v17->f0x54_32 = 0;
    sub_142a51c30(((struct s_140003fc0_0 *)(((char *)((void *)v17)) + 96)));
    v17->f0x74_32 = 0;
    sub_142a52080(((struct s_142a52080_0 *)(v17)));
    sub_144d9dab0(((struct s_140004b40_0 *)(*(uint64_u *)&local_78[16])));
    return;
}

void sub_142a51c30(struct s_142a51c30_0 *a1)
{
    uint32_t v1;
    void *v2, *v4, *v5, *v6, *v7, *v8, *v9, *v10, *v11, *v12, *v13, *v14, *v15, *v16, *v17, *v18, *v19;
    uint64_t v3;

    v1 = a1->f0x0_32;
    if (v1 == 0) {
        a1->f0x4_32 = 0;
        return;
    }
    v2 = (void *)a1->f0x8_64;
    v3 = 0;
    do {
        v4 = ((char *)(v2)) + v3;
        if (!sub_overflow_s8(0, *(uint8_t *)v4)) {
            *(uint8_t *)v4 = 128;
            class_1461ac380__dtor((struct class_1461ac380 *)((uint64_t)v4 + 56));
            class_1461ac380__dtor((struct class_1461ac380 *)((uint64_t)v4 + 40));
            sub_1458c9fe0(((struct s_1422a4a80_0 *)(((char *)(v4)) + 24)));
        }
        v5 = ((char *)(v4)) + 1;
        if (!sub_overflow_s8(0, *(uint8_t *)v5)) {
            *(uint8_t *)v5 = 128;
            class_1461ac380__dtor((struct class_1461ac380 *)((uint64_t)v4 + 112));
            class_1461ac380__dtor((struct class_1461ac380 *)((uint64_t)v4 + 96));
            sub_1458c9fe0(((struct s_1422a4a80_0 *)(((char *)(v4)) + 80)));
        }
        v6 = ((char *)(v4)) + 2;
        if (!sub_overflow_s8(0, *(uint8_t *)v6)) {
            *(uint8_t *)v6 = 128;
            class_1461ac380__dtor((struct class_1461ac380 *)((uint64_t)v4 + 168));
            class_1461ac380__dtor((struct class_1461ac380 *)((uint64_t)v4 + 152));
            sub_1458c9fe0(((struct s_1422a4a80_0 *)(((char *)(v4)) + 136)));
        }
        v7 = ((char *)(v4)) + 3;
        if (!sub_overflow_s8(0, *(uint8_t *)v7)) {
            *(uint8_t *)v7 = 128;
            class_1461ac380__dtor((struct class_1461ac380 *)((uint64_t)v4 + 224));
            class_1461ac380__dtor((struct class_1461ac380 *)((uint64_t)v4 + 208));
            sub_1458c9fe0(((struct s_1422a4a80_0 *)(((char *)(v4)) + 192)));
        }
        v8 = ((char *)(v4)) + 4;
        if (!sub_overflow_s8(0, *(uint8_t *)v8)) {
            *(uint8_t *)v8 = 128;
            class_1461ac380__dtor((struct class_1461ac380 *)((uint64_t)v4 + 280));
            class_1461ac380__dtor((struct class_1461ac380 *)((uint64_t)v4 + 264));
            sub_1458c9fe0(((struct s_1422a4a80_0 *)(((char *)(v4)) + 248)));
        }
        v9 = ((char *)(v4)) + 5;
        if (!sub_overflow_s8(0, *(uint8_t *)v9)) {
            *(uint8_t *)v9 = 128;
            class_1461ac380__dtor((struct class_1461ac380 *)((uint64_t)v4 + 336));
            class_1461ac380__dtor((struct class_1461ac380 *)((uint64_t)v4 + 320));
            sub_1458c9fe0(((struct s_1422a4a80_0 *)(((char *)(v4)) + 304)));
        }
        v10 = ((char *)(v4)) + 6;
        if (!sub_overflow_s8(0, *(uint8_t *)v10)) {
            *(uint8_t *)v10 = 128;
            class_1461ac380__dtor((struct class_1461ac380 *)((uint64_t)v4 + 392));
            class_1461ac380__dtor((struct class_1461ac380 *)((uint64_t)v4 + 376));
            sub_1458c9fe0(((struct s_1422a4a80_0 *)(((char *)(v4)) + 360)));
        }
        v11 = ((char *)(v4)) + 7;
        if (!sub_overflow_s8(0, *(uint8_t *)v11)) {
            *(uint8_t *)v11 = 128;
            class_1461ac380__dtor((struct class_1461ac380 *)((uint64_t)v4 + 448));
            class_1461ac380__dtor((struct class_1461ac380 *)((uint64_t)v4 + 432));
            sub_1458c9fe0(((struct s_1422a4a80_0 *)(((char *)(v4)) + 416)));
        }
        v12 = ((char *)(v4)) + 8;
        if (!sub_overflow_s8(0, *(uint8_t *)v12)) {
            *(uint8_t *)v12 = 128;
            class_1461ac380__dtor((struct class_1461ac380 *)((uint64_t)v4 + 504));
            class_1461ac380__dtor((struct class_1461ac380 *)((uint64_t)v4 + 488));
            sub_1458c9fe0(((struct s_1422a4a80_0 *)(((char *)(v4)) + 472)));
        }
        v13 = ((char *)(v4)) + 9;
        if (!sub_overflow_s8(0, *(uint8_t *)v13)) {
            *(uint8_t *)v13 = 128;
            class_1461ac380__dtor((struct class_1461ac380 *)((uint64_t)v4 + 560));
            class_1461ac380__dtor((struct class_1461ac380 *)((uint64_t)v4 + 544));
            sub_1458c9fe0(((struct s_1422a4a80_0 *)(((char *)(v4)) + 528)));
        }
        v14 = ((char *)(v4)) + 10;
        if (!sub_overflow_s8(0, *(uint8_t *)v14)) {
            *(uint8_t *)v14 = 128;
            class_1461ac380__dtor((struct class_1461ac380 *)((uint64_t)v4 + 616));
            class_1461ac380__dtor((struct class_1461ac380 *)((uint64_t)v4 + 600));
            sub_1458c9fe0(((struct s_1422a4a80_0 *)(((char *)(v4)) + 584)));
        }
        v15 = ((char *)(v4)) + 11;
        if (!sub_overflow_s8(0, *(uint8_t *)v15)) {
            *(uint8_t *)v15 = 128;
            class_1461ac380__dtor((struct class_1461ac380 *)((uint64_t)v4 + 672));
            class_1461ac380__dtor((struct class_1461ac380 *)((uint64_t)v4 + 656));
            sub_1458c9fe0(((struct s_1422a4a80_0 *)(((char *)(v4)) + 640)));
        }
        v16 = ((char *)(v4)) + 12;
        if (!sub_overflow_s8(0, *(uint8_t *)v16)) {
            *(uint8_t *)v16 = 128;
            class_1461ac380__dtor((struct class_1461ac380 *)((uint64_t)v4 + 728));
            class_1461ac380__dtor((struct class_1461ac380 *)((uint64_t)v4 + 712));
            sub_1458c9fe0(((struct s_1422a4a80_0 *)(((char *)(v4)) + 696)));
        }
        v17 = ((char *)(v4)) + 13;
        if (!sub_overflow_s8(0, *(uint8_t *)v17)) {
            *(uint8_t *)v17 = 128;
            class_1461ac380__dtor((struct class_1461ac380 *)((uint64_t)v4 + 784));
            class_1461ac380__dtor((struct class_1461ac380 *)((uint64_t)v4 + 768));
            sub_1458c9fe0(((struct s_1422a4a80_0 *)(((char *)(v4)) + 752)));
        }
        v18 = ((char *)(v4)) + 14;
        if (!sub_overflow_s8(0, *(uint8_t *)v18)) {
            *(uint8_t *)v18 = 128;
            class_1461ac380__dtor((struct class_1461ac380 *)((uint64_t)v4 + 840));
            class_1461ac380__dtor((struct class_1461ac380 *)((uint64_t)v4 + 824));
            sub_1458c9fe0(((struct s_1422a4a80_0 *)(((char *)(v4)) + 808)));
        }
        v19 = ((char *)(v4)) + 15;
        if (!sub_overflow_s8(0, *(uint8_t *)v19)) {
            *(uint8_t *)v19 = 128;
            class_1461ac380__dtor((struct class_1461ac380 *)((uint64_t)v4 + 896));
            class_1461ac380__dtor((struct class_1461ac380 *)((uint64_t)v4 + 880));
            sub_1458c9fe0(((struct s_1422a4a80_0 *)(((char *)(v4)) + 864)));
        }
        v3 = v3 + 912;
    } while ((uint64_t)v1 * 912 != v3);
    a1->f0x4_32 = 0;
    return;
}

void sub_142a52080(struct s_142a52080_0 *a1)
{
    void *v1;

    v1 = ((char *)((void *)a1)) + 48;
    sub_140004b40(((struct s_140004b40_0 *)(v1)));
    a1->f0x508_32 = 0;
    a1->f0x500_64 = 0;
    sub_144d9dab0(((struct s_140004b40_0 *)(v1))); return;
}

void sub_142a520c0(uint32_t a1)
{
    struct s_142a52320_0 *v1;

    sub_142a52130();
    sub_142a521d0(a1);
    sub_142a52300(a1);
    if (a1 == 1) {
        v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_147bc5da8));
        *(uint64_u *)&g_14999abc0 = 0;
        *(uint64_u *)&g_14999abc8 = 0;
        if (v1 != NULL) {
            sub_142a52320(v1);
            sub_144d9c130(((uint64_t)(v1)));
        }
        *(uint64_u *)&g_147bc5da8 = 0;
    }
    return;
}

void sub_142a52130(void)
{
    struct s_142a52130_32 *v1;
    int32_t v2;
    uint32_t v3, v5, v7;
    void *v4, *v6;

    v1 = ((struct s_1401338a0_32 *)(*(ptr_u *)&g_147bc5da8));
    v2 = v1->f0xc_32;
    sub_140004b40(((struct s_140004b40_0 *)(&g_1474574e0)));
    if (v2 < 1) {
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_1474574e0))); return;
    }
    v3 = 0;
    do {
        v4 = (void *)v1->f0x0_64;
        v5 = v3 & 0xffffff;
        if (((v4 == NULL) | ((~*(uint32_u *)(v1->f0x28_64 + ((uint64_t)v5 << 2)) & v1->f0x30_32) != 0)) != 0) goto continue_b3;
        v6 = ((char *)(v4)) + v5 * v1->f0x8_32;
        if ((uint8_t)sub_14530d6f0(((struct s_14052fd40_0 *)(v6))) != 0) {
            sub_1452f3130(((struct s_14052fd40_0 *)(v6)));
        }
        sub_1458c9940(&g_1474574e0, ((struct s_140026970_2 *)(v6)));
    continue_b3:
        v7 = v3 + 1;
        v3 = v7;
    } while ((uint32_t)v2 != v3);
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_1474574e0))); return;
}

void sub_142a521d0(uint32_t a1)
{
    struct s_142a521d0_32 *v1;
    uint32_t v2, v3, v5, v7, v8, v9, v10, v11, v12;
    void *v4;
    uint64_t v6, v13, v14, v15;
    bool v16;

    if (a1 != 1) {
        return;
    }
    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_147bc5dd8));
    *(uint8_t *)&g_147457b6d = 0;
    v2 = v1->f0xc_32;
    if (v2 != 0) {
        v3 = v2;
        for (;;) {
            v4 = (void *)v1->f0x28_64;
            v5 = v3 - 1;
            v6 = v1->f0x0_64;
            v7 = v5 & 0xffffff;
            if (((v6 == 0) | ((~*(uint32_u *)(((char *)(v4)) + ((uint64_t)v7 << 2)) & v1->f0x30_32) != 0)) != 0) goto continue_b8;
            v8 = v1->f0x8_32;
            v9 = v7 * v8;
            v10 = v9 / v8;
            v11 = ((*(uint32_u *)(((char *)(v4)) + ((uint64_t)v10 << 2)) & 0x7f000000) | v10) + 0x1000000;
            v12 = (v11 & 0x7f000000) != 0 ? v11 : (v10 & 0xffffff) | 0x1000000;
            v13 = v1->f0x20_64;
            v1->f0x10_32 = v1->f0x10_32 - 1;
            v14 = v12 & 0xffffff;
            for (;;) {
                *(uint32_u *)(v1->f0x28_64 + (v14 << 2)) = ((uint32_t)v13 & 0xffffff) | (v12 & 0x7f000000);
                v15 = v1->f0x20_64;
                v16 = v13 == v15;
                v1->f0x20_64 = v16 ? ((v13 & 0xffffffff00000000) | v14) + 0x100000000 : v15;
                if (v13 != v15) {
                    v13 = v16 ? v13 : v15;
                } else {
                    break;
                }
            }
            if (v1->f0x18_64 != 0) {
                sub_140189080(v1, ((void *)(v6 + v9)));
            }
        continue_b8:
            if (v3 != 1) {
                v3 = v5;
            } else {
                break;
            }
        }
        v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_147bc5dd8));
        if (v1 == NULL) {
            *(uint64_u *)&g_147bc5dd8 = 0;
            return;
        }
    }
    sub_142a52320(v1);
    sub_144d9c130(((uint64_t)(v1)));
    *(uint64_u *)&g_147bc5dd8 = 0;
    return;
}

void sub_142a52300(uint32_t a1)
{
    if (a1 != 8) {
        return;
    }
    *(uint8_t *)&g_14745750d = 0;
    sub_142a51a50(((struct class_14630e650 *)(&g_147457500))); return;
}
