#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141309940.h"
#include "unsorted/140001000.h"
#include "unsorted/140003a10.h"
#include "unsorted/140006180.h"
#include "unsorted/1400065c0.h"
#include "unsorted/140006c10.h"
#include "unsorted/1400095e0.h"
#include "unsorted/14000ae60.h"
#include "unsorted/14001ae10.h"
#include "unsorted/14002cd70.h"
#include "unsorted/14004ca20.h"
#include "unsorted/1401338a0.h"
#include "unsorted/1401dc4a0.h"
#include "unsorted/1402af490.h"
#include "unsorted/140323580.h"
#include "unsorted/1403e4590.h"
#include "unsorted/140435bf0.h"
#include "unsorted/140465670.h"
#include "unsorted/140b88d90.h"
#include "unsorted/140e5f1b0.h"
#include "unsorted/140f57fb0.h"
#include "unsorted/141d85b70.h"
#include "unsorted/1435e7560.h"
#include "unsorted/144e91b90.h"
#include "unsorted/144eb14c0.h"
#include "unsorted/14513c360.h"
#include "unsorted/14530aaa0.h"
#include "unsorted/1455db8cc.h"
#include "unsorted/145750a60.h"

void sub_141309940(uint8_t a1, uint32_t a2)
{
    sub_141309960(*(uint64_u *)&g_14a9e88c0, a1, a2); return;
}

void sub_141309960(uint64_t a1, uint8_t a2, uint32_t a3)
{
    struct s_141309960_32 *v1;
    uint32_t v2, v5, v6, v8, v12, v13, v14, v15, v18, v19, v22, v25, v27, v28;
    uint64_t v3, v7, v20, v21, v23, v26;
    void *v4;
    struct s_141309960_33 *v9, *v10;
    bool v11;
    uint128_t v16, v17;
    struct s_14130a920_0 *v24;
    int64_t v29;
    struct s_141309960_34 *v30;
    uint64_t local_c0;
    uint8_t local_b8[32];
    uint8_t local_98[16];
    uint8_t local_88[16];

    v1 = *(ptr_u *)&g_14a21b698;
    local_c0 = a1;
    v2 = v1->f0xc_32;
    if (v2 == 0) {
        v3 = 0;
    } else {
        v4 = (void *)v1->f0x28_64;
        v5 = v1->f0x30_32;
        v3 = 0;
        for (;;) {
            if ((~*(uint32_u *)(v4 + ((uint64_t)((uint32_t)v3 & 0x1ffff) << 2)) & v5) == 0) break;
            v6 = (uint32_t)v3 + 1;
            if (v2 == v6) {
                return;
            }
            v3 = v6;
        }
    }
    if ((uint32_t)v3 == v2) {
        return;
    }
    v7 = v1->f0x0_64;
    v8 = v1->f0x8_32;
    v9 = NULL;
    for (;;) {
        v10 = (struct s_141309960_33 *)(v7 + v8 * (uint32_t)v3);
        v11 = *(uint32_u *)((void *)v10 + 52) == a3;
        v9 = v11 ? v10 : v9;
        if (v11) break;
        v12 = v3 + 1;
        v13 = v2 > v12 ? v2 : v12;
        for (;;) {
            if (v13 - 1 == (uint32_t)v3) {
                v3 = v13;
                break;
            }
            v14 = (uint32_t)v3 + 1;
            if ((~*(uint32_u *)(v1->f0x28_64 + ((uint64_t)(v14 & 0x1ffff) << 2)) & v1->f0x30_32) == 0) {
                v3 = v14;
                break;
            }
            v3 = v14;
        }
        if ((uint32_t)v3 == v2) {
            if (v9 != NULL) {
                v10 = v9;
                break;
            }
            return;
        }
    }
    v10->f0xa8_8 = a2;
    if ((a2 & 1) != 0) {
        v15 = ((uint64_t)v10 - v7) / v8;
        if ((uint8_t)sub_141309bc0(v15) != 0) {
            sub_14130b5a0(local_c0, v10); return;
        }
    }
    sub_1403f1ac0(v10, local_88, local_98);
    v16 = *(uint128_t *)local_88;
    v17 = *(uint128_t *)local_98;
    v18 = *(uint32_u *)&local_88[4];
    v19 = *(uint32_u *)&local_98[4];
    *(uint128_t *)local_b8 = v16;
    *(uint128_t *)&local_b8[16] = v17;
    v20 = sub_144e91d50(v16);
    v21 = sub_144e91d50(v17);
    v22 = (uint32_t)sub_144e91d80(v18);
    v23 = sub_144e91d80(v19);
    v24 = (struct s_14130a920_0 *)local_c0;
    if (v22 > (uint32_t)v23) {
        sub_14130b300(v24, v10, local_b8);
        return;
    }
    if ((uint32_t)v20 > (uint32_t)v21) {
        sub_14130b300(v24, v10, local_b8);
        return;
    }
    v25 = v22 * 60 + (uint32_t)v20;
    v26 = v22;
    for (;;) {
        v27 = v25;
        v28 = (uint32_t)v21 - (uint32_t)v20 + 1;
        do {
            if (v27 > 4799) goto continue_b20;
            v29 = v27;
            v30 = *(ptr_u *)((void *)v24 + (v29 << 3) + 3120);
            if (v30 != NULL && (v30->f0x48_16 | v30->f0x8_16) != 0) {
                sub_141309bd0(v24, v10, local_b8, v29);
                v24 = (struct s_14130a920_0 *)local_c0;
            }
        continue_b20:
            v27 = v27 + 1;
            v28 = v28 - 1;
        } while (v28 != 0);
        if ((uint32_t)v26 != (uint32_t)v23) {
            v25 = v25 + 60;
            v26 = (uint32_t)(v26 + 1);
        } else {
            break;
        }
    }
    sub_14130b300(v24, v10, local_b8);
    return;
}

int8_t sub_141309bc0(uint32_t a1)
{
    return a1 < 96;
}

uint64_t sub_141309bd0(struct s_14130a920_0 *a1, struct s_141309bd0_1 *a2, struct s_141309bd0_2 *a3, int32_t a4)
{
    uint128_t v1, v2, v8;
    uint64_t v3;
    int32_t v4, v5;
    uint32_t v6, v12, v14;
    void *v7, *v9, *v10, *v11;
    uint8_t v13;
    uint64_t local_78;
    uint32_t local_70;
    uint32_t local_6c;
    uint128_t local_68;
    uint128_t local_58;

    v1 = a3->f0x4_32;
    v2 = a3->f0x14_32;
    local_78 = (uint64_t)a3;
    v3 = sub_14513c360(a1, (uint32_t)a4, v1, v2, &local_6c, &local_70);
    v4 = local_6c;
    v5 = local_70;
    if (v4 >= v5) {
        return v3;
    }
    v6 = v4;
    do {
        v7 = (void *)(*(uint64_u *)*(uint64_u *)((void *)a1 + ((int64_t)a4 << 3) + 3120) + (uint64_t)v6 * 52);
        v8 = *(uint128_u *)v7;
        local_68 = v8;
        v9 = (void *)a2->f0xc8_64;
        if (v9 == NULL) {
            v10 = (void *)a2->f0xa0_64;
            if (v10 == NULL) {
                v11 = (void *)local_78;
                v12 = movemask32x4(v_fcmp_ole32x4(v8, *(uint128_u *)(v11 + 16)) & v_fcmp_ole32x4(*(uint128_t *)v11, v8));
                v13 = ~(uint8_t)v12;
                if ((v13 & 7) != 0) {
                    v3 = ((uint64_t)v12 & 0xffffffffffffff00) | v13;
                    goto continue_b5;
                }
                v3 = sub_141309ce0(a1, v7, a2, 1);
                goto continue_b5;
            }
            local_58 = local_68;
            v3 = VCALL(v10, 22)(v10, &local_58);
        } else {
            v3 = VCALL(v9, 8)(v9, &local_68);
        }
        if ((uint8_t)v3 != 0) {
            v3 = sub_141309ce0(a1, v7, a2, 1);
        }
    continue_b5:
        v14 = v6 + 1;
        v6 = v14;
    } while ((uint32_t)v5 != v6);
    return v3;
}

uint64_t sub_141309ce0(struct s_14130a920_0 *a1, struct s_141309ce0_1 *a2, struct s_141309ce0_2 *a3, uint8_t a4)
{
    uint64_t v1, v6, v10, v11;
    struct s_141309ce0_32 *v2;
    struct s_141309ce0_1 *v3;
    uint32_t v4, v8, v13;
    struct s_141309ce0_33 *v5;
    void *v7, *v9;
    uint8_t v12;
    uint64_t local_30;

    if (a4 == 0 && a2->f0x2c_8 >= 3) {
        v1 = sub_14130baa0(a1, a2, a3);
        if ((uint8_t)v1 == 0) {
            return v1;
        }
    }
    v2 = *(ptr_u *)&g_14a21b698;
    v1 = sub_14130a920(a1, a2->f0x14_32, (void *)a3 + 40, (uint32_t)(((uint64_t)a3 - v2->f0x0_64) / v2->f0x8_32), a3->f0xa8_8 ^ 1);
    if ((uint8_t)v1 != 0) {
        return v1;
    }
    if (a3->f0xab_8 == 0) {
        return sub_14130a890(a1, a2, a3);
    }
    if (a2->f0x2c_8 <= 2) {
        local_30 = 0;
        v3 = a2;
        do {
            sub_141309ea0(a1, v3, &local_30, a3);
            v3 = (struct s_141309ce0_1 *)local_30;
        } while (v3 != NULL);
        for (;;) {
            v1 = sub_141309ea0(a1, a2, &local_30, a3);
            a2 = (struct s_141309ce0_1 *)local_30;
            if (a2 == NULL) {
                return v1;
            }
        }
    }
    v1 = sub_14130a890(a1, a2, a3);
    if (a2->f0x2c_8 == 0) {
        return v1;
    }
    v4 = 0;
    do {
        v5 = *(ptr_u *)((void *)a1 + ((uint64_t)a2->f0x14_16 << 3) + 3120);
        if (a3->f0xac_8 == 1) {
            v6 = (int16_t)a2->f0x26_16 + v4;
            v7 = (void *)v5->f0x10_64;
        } else {
            v7 = (void *)v5->f0x10_64;
            v6 = (int16_t)a2->f0x26_16 + v4;
            if (*(uint8_t *)(v7 + (v6 << 5) + 26) == 0) goto continue_b23;
        }
        v8 = *(uint32_u *)(v7 + (v6 << 5) + 4);
        v9 = *(ptr_u *)((void *)a1 + ((uint64_t)(uint16_t)v8 << 3) + 3120);
        if (v9 == NULL) {
            sub_145750a60(a1, a2->f0x14_32, v8, a3);
        } else {
            v10 = *(uint64_u *)v9;
            if (v10 == 0) {
                sub_145750a60(a1, a2->f0x14_32, v8, a3);
            } else {
                local_30 = 0;
                v11 = v10 + (uint64_t)(v8 >> 16) * 52;
                do {
                    sub_141309ea0(a1, v11, &local_30, a3);
                    v11 = local_30;
                } while (v11 != 0);
            }
        }
    continue_b23:
        v12 = a2->f0x2c_8;
        v13 = v4 + 1;
        v4 = v13;
    } while (v4 < v12);
    return v12;
}

uint64_t sub_141309ea0(struct s_14130a920_0 *a1, struct s_141309ea0_1 *a2, void *a3, struct s_141309ea0_3 *a4)
{
    struct s_141309ea0_33 *v1;
    uint64_t v2, v6, v10, v16, v25, v37, v61, v64, v84, v85, v87, v89, v100, v102, v111, v115, v117, v126;
    uint8_t v3, v5, v18, v21, v23, v29, v33, v35, v41, v68, v93, v106, v112, v114, v121, v129;
    uint32_t v4, v7, v11, v20, v22, v24, v28, v32, v34, v36, v40, v44, v45, v46, v48, v49, v50, v52, v53,
        v56, v57, v58, v59, v60, v62, v63, v67, v73, v76, v79, v80, v83, v86, v88, v92, v96, v97, v98,
        v101, v105, v113, v116, v120, v127, v128, v130;
    struct s_141309ea0_35 *v8;
    void *v9, *v12, *v13, *v14, *v15, *v17, *v19, *v30, *v31, *v42, *v43, *v47, *v54, *v69, *v70, *v72,
        *v74, *v81, *v82, *v94, *v95, *v99, *v107, *v108, *v109, *v110, *v122, *v123, *v124, *v125;
    struct s_141309ea0_51 *v26;
    uint16_t v27, v39, v66, v91, v104, v119;
    struct s_141309ea0_50 *v38;
    uint128_t v51, v55;
    struct s_141309ea0_42 *v65;
    struct s_141309ea0_43 *v71;
    struct s_141309ea0_44 *v75;
    struct s_141309ea0_46 *v77, *v78;
    struct s_141309ea0_47 *v90;
    struct s_141309ea0_37 *v103;
    struct s_141309ea0_39 *v118;
    uint8_t local_e8[44];
    uint8_t local_bc[52];
    uint8_t local_88[64];

    *(uint64_u *)a3 = 0;
    *(ptr_u *)&local_bc[44] = a3;
    v1 = *(ptr_u *)&g_14a21b698;
    v2 = ((uint64_t)a4 - v1->f0x0_64) / v1->f0x8_32;
    v3 = a4->f0xa8_8;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v4 = a4->f0x28_32;
    *(uint8_t *)&local_e8[42] = v3;
    v5 = v3 ^ 1;
    *(uint8_t *)&local_e8[43] = v5;
    *(uint32_u *)local_bc = v4;
    v6 = sub_14130a920(a1, a2->f0x14_32, local_bc, (uint32_t)v2, v5);
    if ((uint8_t)v6 == 0) {
        v6 = sub_14130a890(a1, a2, a4);
    }
    if (a2->f0x2c_8 == 0) {
        return v6;
    }
    *(uint64_u *)&local_bc[4] = v2;
    v7 = 0;
    for (;;) {
        v8 = *(ptr_u *)((void *)a1 + ((uint64_t)a2->f0x14_16 << 3) + 3120);
        if (a4->f0xac_8 != 1) {
            v9 = (void *)v8->f0x10_64;
            v10 = (int16_t)a2->f0x26_16 + v7;
            if (*(uint8_t *)(v9 + (v10 << 5) + 26) == 0) goto L_b57;
        } else {
            v10 = (int16_t)a2->f0x26_16 + v7;
            v9 = (void *)v8->f0x10_64;
        }
        v11 = *(uint32_u *)(v9 + (v10 << 5) + 4);
        v12 = *(ptr_u *)((void *)a1 + ((uint64_t)(uint16_t)v11 << 3) + 3120);
        if (v12 != NULL) {
            v13 = *(ptr_u *)v12;
            if (v13 != NULL) {
                v14 = v13 + (uint64_t)(v11 >> 16) * 52;
                v15 = v14 + 20;
                v16 = sub_14130a920(a1, *(uint32_u *)v15, local_bc, (uint32_t)v2, *(uint8_t *)&local_e8[43]);
                v17 = v14 + 44;
                v18 = *(uint8_t *)v17;
                if ((uint8_t)v16 == 0) {
                    if (v18 <= 2) {
                        *(ptr_u *)*(uint64_u *)&local_bc[44] = v14;
                        goto L_b57;
                    }
                } else if ((v18 <= 2 && a2->f0x2c_8 == 2) || v18 < 3) goto L_b57;
                v19 = v14 + 12;
                v20 = *(uint32_u *)v19;
                if ((int16_t)v20 < 0) {
                    if ((a2->f0xe_8 & 1) == 0 && a2->f0x2b_8 != 11) {
                        sub_14130a890(a1, a2, a4);
                        sub_141309ce0(a1, v14, a4, 0);
                        v21 = *(uint8_t *)v17;
                        if (v21 == 0) goto L_b57;
                        v22 = 0;
                        v23 = v21;
                        do {
                            v24 = *(uint32_u *)(*(uint64_u *)(*(uint64_u *)((void *)a1 + ((uint64_t)*(uint16_u *)v15 << 3) + 3120) + 16) + ((uint64_t)(*(int16_u *)(v14 + 38) + v22) << 5) + 4);
                            v25 = (uint64_t)v24 & 0xffff;
                            if (v25 == 0xffff || (uint32_t)v25 > 4799) goto continue_b134;
                            v26 = *(ptr_u *)((void *)a1 + (v25 << 3) + 3120);
                            if (v26 == NULL) goto continue_b134;
                            v27 = v26->f0x8_16;
                            v28 = v24 >> 16;
                            v29 = v26->f0x48_16 != 0;
                            if (v28 >= v27 || ((v27 != 0) | v29) == 0) goto continue_b134;
                            v30 = (void *)v26->f0x0_64;
                            if (v30 == NULL) goto continue_b134;
                            v31 = v30 + (uint64_t)v28 * 52;
                            if (v31 != a2 && (*(uint8_t *)(v31 + 14) & 1) != 0) {
                                sub_141309ce0(a1, v31, a4, 0);
                                v23 = *(uint8_t *)v17;
                            }
                        continue_b134:
                            v2 = *(uint64_u *)&local_bc[4];
                            v32 = v22 + 1;
                            v22 = v32;
                        } while (v22 < v23);
                        goto L_b57;
                    }
                } else if (((uint8_t)v20 & 2) != 0 || (v20 & 0x80000014) == 0) {
                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_u *)((void *)a1 + ((uint64_t)a2->f0x14_16 << 3) + 3120) + 16) + ((uint64_t)((int16_t)a2->f0x26_16 + v7) << 5) + 27) == 0) {
                        sub_14130a890(a1, a2, a4);
                        sub_141309ce0(a1, v14, a4, 0);
                        v33 = *(uint8_t *)v17;
                        if (v33 == 0) goto L_b57;
                        v34 = 0;
                        v35 = v33;
                        do {
                            v36 = *(uint32_u *)(*(uint64_u *)(*(uint64_u *)((void *)a1 + ((uint64_t)*(uint16_u *)v15 << 3) + 3120) + 16) + ((uint64_t)(*(int16_u *)(v14 + 38) + v34) << 5) + 4);
                            v37 = (uint64_t)v36 & 0xffff;
                            if (v37 == 0xffff || (uint32_t)v37 > 4799) goto continue_b115;
                            v38 = *(ptr_u *)((void *)a1 + (v37 << 3) + 3120);
                            if (v38 == NULL) goto continue_b115;
                            v39 = v38->f0x8_16;
                            v40 = v36 >> 16;
                            v41 = v38->f0x48_16 != 0;
                            if (v40 >= v39 || ((v39 != 0) | v41) == 0) goto continue_b115;
                            v42 = (void *)v38->f0x0_64;
                            if (v42 == NULL) goto continue_b115;
                            v43 = v42 + (uint64_t)v40 * 52;
                            if (v43 != a2) {
                                sub_141309ce0(a1, v43, a4, 0);
                                v35 = *(uint8_t *)v17;
                            }
                        continue_b115:
                            v44 = v34 + 1;
                            v34 = v44;
                        } while (v34 < v35);
                        goto L_b57;
                    }
                }
                v45 = *(uint32_u *)&g_14a1e78d0;
                if (v45 != 0) {
                    v46 = *(uint32_u *)v15;
                    v47 = *(ptr_u *)&g_14a1e78d8;
                    v48 = ((v46 >> 16) ^ v46) * 0x85ebca6b;
                    v49 = ((v48 >> 13) ^ v48) * 0xc2b2ae35;
                    v50 = (v49 >> 16) ^ v49;
                    v51 = (uint8_t)v50 & 0x7f;
                    v52 = v50 >> 7;
                    for (;;) {
                        v53 = v52 & (v45 - 1);
                        v54 = v47 + (uint64_t)v53 * 1552;
                        v55 = *(uint128_t *)v54;
                        v56 = movemask8x16(v_eq8x16(v55, v_shuffle8x16(v51, v51, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                        if (v56 != 0) {
                            v57 = (uint16_t)v56;
                            do {
                                v58 = ctz32(v57);
                                if (*(uint32_u *)(v54 + 16 + v58 * 96) != v46) goto continue_14130a0a6;
                                v59 = (v53 << 4) | v58;
                                if (v59 == -1) goto break_b23;
                                *(ptr_u *)&local_bc[12] = v47 + (uint64_t)(v59 >> 4) * 1552 + (v58 & 0xf) * 96 + 16;
                                v60 = 0;
                                do {
                                    v61 = *(uint16_u *)v15;
                                    v62 = *(int16_u *)(v14 + 38);
                                    *(uint32_u *)&local_bc[32] = v60;
                                    v63 = *(uint32_u *)(*(uint64_u *)(*(uint64_u *)((void *)a1 + (v61 << 3) + 3120) + 16) + ((uint64_t)(v62 + v60) << 5) + 4);
                                    v64 = (uint64_t)v63 & 0xffff;
                                    if (v64 == 0xffff) goto continue_b69;
                                    if ((uint32_t)v64 > 4799) goto continue_b69;
                                    v65 = *(ptr_u *)((void *)a1 + (v64 << 3) + 3120);
                                    if (v65 == NULL) goto continue_b69;
                                    v66 = v65->f0x8_16;
                                    v67 = v63 >> 16;
                                    v68 = v65->f0x48_16 != 0;
                                    if (v67 >= v66 || ((v66 != 0) | v68) == 0) goto continue_b69;
                                    v69 = (void *)v65->f0x0_64;
                                    if (v69 == NULL) goto continue_b69;
                                    v70 = v69 + (uint64_t)v67 * 52;
                                    if (v70 == a2) goto continue_b69;
                                    v71 = *(ptr_u *)&local_bc[12];
                                    v72 = v70 + 20;
                                    v73 = *(uint32_u *)v72;
                                    if ((uint8_t)sub_14530aaa0(v71->f0x14_32, v71->f0x18_64, v73, a2->f0x14_32) == 0) goto continue_b69;
                                    if ((uint8_t)sub_14130a920(a1, v73, local_bc, *(uint64_u *)&local_bc[4], a4->f0xa8_8 ^ 1) != 0) goto continue_b69;
                                    v74 = v14 + 43;
                                    if ((uint8_t)sub_14130aba0((uint8_t)*(uint32_u *)v19, *(uint8_t *)v74, (uint16_t)*(uint32_u *)(v70 + 12), *(uint8_t *)(v70 + 43), 1) == 0) goto continue_b69;
                                    v75 = *(ptr_u *)&local_bc[12];
                                    *(uint64_u *)local_88 = 16;
                                    v76 = v75->f0x14_32;
                                    if (v76 != 0) {
                                        v77 = *(ptr_u *)(*(uint64_u *)&local_bc[12] + 24);
                                        v78 = v77;
                                        v79 = 0;
                                        do {
                                            if (v78->f0x18_32 != *(uint32_u *)v72) goto continue_b76;
                                            v80 = v78->f0xc_32;
                                            if (v80 == 0) goto continue_b76;
                                            v81 = (void *)v78->f0x10_64;
                                            v82 = v81;
                                            for (;;) {
                                                v83 = *(uint32_u *)(v82 + 120);
                                                v84 = (uint64_t)v79 << 2;
                                                if (v79 != 0) {
                                                    v85 = 0;
                                                    do {
                                                        if (*(uint32_u *)(local_e8 + v85 + 104) == v83) goto L_b85;
                                                        v85 = v85 + 4;
                                                    } while (v84 != v85);
                                                }
                                                v86 = v79 + 1;
                                                *(uint32_u *)&local_88[4] = v86;
                                                *(uint32_u *)(local_e8 + v84 + 104) = v83;
                                                v79 = v86;
                                            L_b85:
                                                v82 = v82 + 176;
                                                if ((uint64_t)v82 == (uint64_t)v80 * 176 + (uint64_t)v81) break;
                                            }
                                        continue_b76:
                                            v78 = (void *)v78 + 80;
                                        } while ((uint64_t)v78 != (uint64_t)v76 * 80 + (uint64_t)v77);
                                        if (v79 != 0) {
                                            *(uint64_u *)&local_bc[36] = (uint64_t)v79 << 2;
                                            v87 = 0;
                                            for (;;) {
                                                v88 = *(uint32_u *)(local_e8 + v87 + 104);
                                                if (v88 == *(uint32_u *)v72) goto continue_b98;
                                                v89 = (uint64_t)v88 & 0xffff;
                                                if (v89 == 0xffff || (uint32_t)v89 > 4799) goto continue_b98;
                                                v90 = *(ptr_u *)((void *)a1 + (v89 << 3) + 3120);
                                                if (v90 == NULL) goto continue_b98;
                                                v91 = v90->f0x8_16;
                                                v92 = v88 >> 16;
                                                v93 = v90->f0x48_16 != 0;
                                                if (v92 >= v91 || ((v91 != 0) | v93) == 0) goto continue_b98;
                                                v94 = (void *)v90->f0x0_64;
                                                if (v94 == NULL) goto continue_b98;
                                                v95 = v94 + (uint64_t)v92 * 52;
                                                if (v95 == a2) goto continue_b98;
                                                if ((uint8_t)sub_14130a920(a1, *(uint32_u *)(v95 + 20), local_bc, *(uint64_u *)&local_bc[4], a4->f0xa8_8 ^ 1) == 0) {
                                                    if ((uint8_t)sub_14130aba0((uint8_t)*(uint32_u *)v19, *(uint8_t *)v74, (uint16_t)*(uint32_u *)(v95 + 12), *(uint8_t *)(v95 + 43), 0) != 0) goto L_b100;
                                                }
                                            continue_b98:
                                                v87 = v87 + 4;
                                                if (*(uint64_u *)&local_bc[36] == v87) break;
                                            }
                                        }
                                    }
                                    sub_141309ce0(a1, v70, a4, 0);
                                L_b100:
                                continue_b69:
                                    v2 = *(uint64_u *)&local_bc[4];
                                    v96 = *(uint32_u *)&local_bc[32] + 1;
                                    v60 = v96;
                                } while (v60 < *(uint8_t *)v17);
                                goto L_b57;
                            continue_14130a0a6:
                                v97 = (v57 - 1) & v57;
                                v57 = v97;
                            } while (v57 != 0);
                        }
                        if (movemask8x16(v_select8x16(v55, v_neg8x16(v55), v55) & v_ne8x16(v55, 0)) != 0) break;
                        v52 = v53 + 1;
                    }
                }
            break_b23:
                v98 = 0;
                do {
                    v99 = v14 + 38;
                    v100 = *(uint64_u *)(*(uint64_u *)((void *)a1 + ((uint64_t)*(uint16_u *)v15 << 3) + 3120) + 16) + ((uint64_t)(*(int16_u *)v99 + v98) << 5);
                    if (*(uint8_t *)(v100 + 26) == 0) goto continue_b33;
                    v101 = *(uint32_u *)(v100 + 4);
                    v102 = (uint64_t)v101 & 0xffff;
                    if (v102 == 0xffff) goto continue_b33;
                    if ((uint32_t)v102 > 4799) goto continue_b33;
                    v103 = *(ptr_u *)((void *)a1 + (v102 << 3) + 3120);
                    if (v103 == NULL) goto continue_b33;
                    v104 = v103->f0x8_16;
                    v105 = v101 >> 16;
                    v106 = v103->f0x48_16 != 0;
                    if (v105 >= v104 || ((v104 != 0) | v106) == 0) goto continue_b33;
                    v107 = (void *)v103->f0x0_64;
                    if (v107 == NULL) goto continue_b33;
                    v108 = v107 + (uint64_t)v105 * 52;
                    if (v108 == a2) goto continue_b33;
                    v109 = v108 + 20;
                    if ((uint8_t)sub_14130a920(a1, *(uint32_u *)v109, local_bc, *(uint64_u *)&local_bc[4], a4->f0xa8_8 ^ 1) != 0) goto continue_b33;
                    v110 = v14 + 43;
                    v111 = sub_14130aba0((uint8_t)*(uint32_u *)v19, *(uint8_t *)v110, (uint16_t)*(uint32_u *)(v108 + 12), *(uint8_t *)(v108 + 43), 1);
                    if ((uint8_t)v111 == 0) goto continue_b33;
                    v112 = *(uint8_t *)v17;
                    if (v112 != 0) {
                        *(ptr_u *)&local_bc[20] = a4;
                        v113 = 0;
                        v114 = v112;
                        do {
                            if (v98 == v113) goto continue_b52;
                            v115 = *(uint64_u *)(*(uint64_u *)((void *)a1 + ((uint64_t)*(uint16_u *)v15 << 3) + 3120) + 16) + ((uint64_t)(*(int16_u *)v99 + v113) << 5);
                            if (*(uint8_t *)(v115 + 27) == 0) goto continue_b52;
                            v116 = *(uint32_u *)(v115 + 4);
                            v117 = (uint64_t)v116 & 0xffff;
                            if (v117 == 0xffff || (uint32_t)v117 > 4799) goto continue_b52;
                            v118 = *(ptr_u *)((void *)a1 + (v117 << 3) + 3120);
                            if (v118 == NULL) goto continue_b52;
                            v119 = v118->f0x8_16;
                            v120 = v116 >> 16;
                            v121 = v118->f0x48_16 != 0;
                            if (v120 >= v119 || ((v119 != 0) | v121) == 0) goto continue_b52;
                            v122 = (void *)v118->f0x0_64;
                            if (v122 == NULL) goto continue_b52;
                            v123 = v122 + (uint64_t)v120 * 52;
                            if (v123 == a2) goto continue_b52;
                            *(uint32_u *)local_88 = 0xffffffff;
                            *(uint64_u *)&local_88[16] = 0;
                            *(uint32_u *)&local_88[24] = 0x3f1eb852;
                            v124 = *(ptr_u *)&g_14a9e88c0;
                            *(v256_u *)&local_88[32] = v256(0, 0, 0, 0);
                            *(uint32_u *)&local_88[4] = *(uint32_u *)v109;
                            *(uint32_u *)&local_88[8] = *(uint32_u *)v15;
                            v125 = v123 + 20;
                            *(uint32_u *)&local_88[12] = *(uint32_u *)v125;
                            v126 = sub_144eb58a0(v124, local_88);
                            if ((uint32_t)v126 != 8 && *(uint8_t *)(v123 + 46) == 0) {
                                v126 = sub_14130a920(a1, *(uint32_u *)v125, local_bc, *(uint64_u *)&local_bc[4], *(uint8_t *)(*(uint64_u *)&local_bc[20] + 168) ^ 1);
                                if ((uint8_t)v126 == 0) {
                                    v126 = sub_14130aba0((uint8_t)*(uint32_u *)v19, *(uint8_t *)v110, (uint16_t)*(uint32_u *)(v123 + 12), *(uint8_t *)(v123 + 43), 0);
                                    if ((uint8_t)v126 != 0) {
                                        a4 = *(ptr_u *)&local_bc[20];
                                        goto continue_b33;
                                    }
                                }
                            }
                            v114 = *(uint8_t *)v17;
                        continue_b52:
                            v127 = v113 + 1;
                            v113 = v127;
                        } while (v113 < v114);
                        a4 = *(ptr_u *)&local_bc[20];
                    }
                    sub_14130a890(a1, v14, a4);
                    sub_141309ce0(a1, v108, a4, 0);
                continue_b33:
                    v2 = *(uint64_u *)&local_bc[4];
                    v128 = v98 + 1;
                    v98 = v128;
                } while (v98 < *(uint8_t *)v17);
                goto L_b57;
            }
        }
        if (*(uint8_t *)&local_e8[42] == 0) {
            sub_145750a60(a1, a2->f0x14_32, v11, a4);
        }
    L_b57:
        v129 = a2->f0x2c_8;
        v130 = v7 + 1;
        if (v130 >= v129) {
            v6 = v129;
            break;
        }
        v7 = v130;
    }
    return v6;
}

uint64_t sub_14130a890(struct s_14130ac10_0 *a1, struct s_14130ac10_1 *a2, struct s_14130a890_2 *a3)
{
    struct s_14130a890_33 *v1;
    uint64_t v2;
    uint32_t v3, v4;
    uint32_t local_2c;

    v1 = *(ptr_u *)&g_14a21b698;
    v2 = v1->f0x0_64;
    v3 = v1->f0x8_32;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v4 = ((uint64_t)a3 - v2) / v3;
    local_2c = a3->f0x28_32;
    return sub_14130ac10(a1, a2, ((uint64_t)a3 & 0xffffffffffffff00) | a3->f0xa8_8, &local_2c, v4);
}

int32_t sub_14130a920(struct s_14130a920_0 *a1, uint32_t a2, void *a3, uint32_t a4, uint8_t a5)
{
    uint8_t v1, v10;
    uint64_t v2, v15, v17;
    uint32_t v3, v6, v9, v12, v13, v16, v18, v20, v22;
    struct s_14130a920_33 *v4;
    uint16_t v5;
    void *v7, *v8;
    bool v11, v14, v19, v24, v28;
    int64_t v21, v23, v25, v26, v27;
    uint64_t local_48;

    v1 = a5;
    v2 = a4;
    if ((uint8_t)sub_141309bc0(a4) == 0) {
        v3 = a2 & 0xffff;
        if (v3 != 0xffff && v3 <= 4799) {
            v4 = *(ptr_u *)(*(uint64_u *)&g_14a9e88c0 + ((uint64_t)v3 << 3) + 3120);
            if (v4 != NULL) {
                v5 = v4->f0x8_16;
                v6 = a2 >> 16;
                if (((v6 < v5) & ((v4->f0x48_16 | v5) != 0)) == 1) {
                    v7 = (void *)v4->f0x0_64;
                    if (v7 != NULL) {
                        v8 = v7 + (uint64_t)v6 * 52;
                        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                            sub_1455db994();
                            v9 = *(uint32_u *)a3;
                            v10 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
                            if (v1 == 0) {
                                if (v10 != 0) {
                                    v11 = (*(uint32_u *)(v8 + 48) & v9) == 0;
                                    return (v2 & 0xffffffffffffff00) | (uint8_t)v11;
                                }
                                sub_1455db994();
                                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) != 0) {
                                    v11 = (*(uint32_u *)(v8 + 48) & v9) == 0;
                                    return (v2 & 0xffffffffffffff00) | (uint8_t)v11;
                                }
                                sub_1455db994();
                                v11 = (*(uint32_u *)(v8 + 48) & v9) == 0;
                                return (v2 & 0xffffffffffffff00) | (uint8_t)v11;
                            }
                            if (v10 == 0) {
                                sub_1455db994();
                            }
                        } else {
                            v9 = *(uint32_u *)a3;
                            if (v1 == 0) {
                                v11 = (*(uint32_u *)(v8 + 48) & v9) == 0;
                                return (v2 & 0xffffffffffffff00) | (uint8_t)v11;
                            }
                        }
                        v11 = (~*(uint32_u *)(v8 + 48) & v9) == 0;
                        return (v2 & 0xffffffffffffff00) | (uint8_t)v11;
                    }
                }
            }
        }
    }
    v12 = a1->f0x0_32;
    for (;;) {
        if ((v12 & 0x1ff0000) == 0) {
            v13 = a1->f0x0_32;
            v14 = v12 == v13;
            a1->f0x0_32 = v14 ? v12 + 1 : v13;
            if (v12 != v13) {
                v12 = v14 ? (uint64_t)v12 : (uint64_t)v13;
                continue;
            }
            v15 = sub_140b88eb0(a1->f0xc20_32, a1->f0xc28_64, a2);
            if (a5 == 0) {
                if (v15 == 0) {
                    v16 = (v2 & 0xffffffffffffff00) | 1;
                } else {
                    v16 = (v2 & 0xffffffffffffff00) | (uint8_t)!((*(uint32_u *)(v15 + ((uint64_t)(a4 >> 5) << 2)) >> (a4 & 0x1f)) & 1);
                }
            } else if (v15 == 0 || (*(uint32_u *)v15 == 0 && *(uint32_u *)(v15 + 4) == 0 && *(uint32_u *)(v15 + 8) == 0)) {
                v16 = 0;
            } else {
                v16 = (v2 & 0xffffffffffffff00) | (uint8_t)((*(uint32_u *)(v15 + ((uint64_t)(a4 >> 5) << 2)) >> (a4 & 0x1f)) & 1);
            }
            sub_140323580(a1);
            return v16;
        }
        v17 = v12;
        v18 = a1->f0x0_32;
        v19 = v12 == v18;
        a1->f0x0_32 = v19 ? v12 + 256 : v18;
        if (v12 != v18) {
            v12 = v19 ? v17 : (uint64_t)v18;
            continue;
        }
        v20 = ((uint32_t)a1->f0x8_64 >> 7) & 0xffffff;
        v21 = a1->f0x8_64;
        v22 = v20;
        while (v22 != 0) {
            if (v21 < 4294967296) {
                pause();
                v21 = a1->f0x8_64;
            } else {
                v23 = a1->f0x8_64;
                v24 = v21 == v23;
                a1->f0x8_64 = v24 ? v21 + -4294967296 : v23;
                v25 = v24 ? v21 : v23;
                if (v21 == v25) goto L_b25;
                v21 = v25;
            }
            v22 = v22 - 1;
        }
        v26 = a1->f0x8_64;
        do {
            local_48 = v26;
            for (; v26 <= 4294967295; v26 = local_48) {
                if ((uint8_t)sub_140006180((void *)a1 + 8, 1, &local_48) != 0) goto L_b25;
            }
            v27 = a1->f0x8_64;
            v28 = v26 == v27;
            a1->f0x8_64 = v28 ? v26 + -4294967296 : v27;
            v26 = v28 ? v26 : v27;
        } while (local_48 != (uint64_t)v26);
    L_b25:
        v12 = v17;
    }
}

uint64_t sub_14130aba0(uint64_t a1, uint8_t a2, uint64_t a3, uint8_t a4, uint8_t a5)
{
    uint64_t rax;
    uint8_t v1, v3;
    uint64_t v2;

    v1 = (a2 != 11) & (((uint8_t)a1 & 0x40) == 0);
    if (a5 == 0) {
        v2 = (rax & 0xffffffffffffff00) | ((a4 < 5) | (a2 > 4));
        if (v1 == 0) {
            v3 = 1;
        } else {
            v3 = (a4 != 11) & (((uint8_t)a3 & 0x40) == 0);
        }
    } else {
        v2 = (rax & 0xffffffffffffff00) | ((a4 > 4) ^ (a2 < 5));
        v3 = v1 ^ ((a4 == 11) | (uint8_t)(((uint32_t)a3 & 0x40) >> 6));
    }
    return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & v3);
}

uint64_t sub_14130ac10(struct s_14130ac10_0 *a1, struct s_14130ac10_1 *a2, uint32_t a3, void *a4, uint32_t a5)
{
    uint32_t v1, v2, v3, v4, v5, v6, v7, v8, v11, v12, v15, v16, v17, v18, v22, v23, v25, v26, v27, v28,
        v29, v32, v33, v36, v37, v38, v39, v42, v44;
    void *v9, *v13, *v19, *v30, *v34, *v40;
    uint128_t v10, v14, v31, v35;
    uint64_t v20, v21, v24, v41, v43;
    uint8_t local_31;

    v1 = a5;
    if ((uint8_t)a3 != 0) {
        local_31 = 0;
        sub_14130b1b0(a1, a2->f0x14_32, v1, &local_31, a4);
        v2 = *(uint32_u *)a4;
        if (v2 != 0) {
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
                v3 = *(uint32_u *)a4;
            } else {
                v3 = v2;
            }
            a2->f0x30_32 = a2->f0x30_32 & ~v3;
            if ((a2->f0xd_8 & 1) != 0) {
                v4 = a1->f0xb500_32;
                if (v4 != 0) {
                    v5 = a2->f0x14_32;
                    v6 = ((v5 >> 16) ^ v5) * 0x85ebca6b;
                    v7 = ((v6 >> 13) ^ v6) * 0xc2b2ae35;
                    v8 = (v7 >> 16) ^ v7;
                    v9 = (void *)a1->f0xb510_64;
                    v10 = (uint8_t)v8 & 0x7f;
                    v11 = v8 >> 7;
                    for (;;) {
                        v12 = v11 & (v4 - 1);
                        v13 = v9 + (uint64_t)v12 * 144;
                        v14 = *(uint128_t *)v13;
                        v15 = movemask8x16(v_eq8x16(v14, v_shuffle8x16(v10, v10, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                        if (v15 != 0) {
                            v16 = (uint16_t)v15;
                            do {
                                v17 = ctz32(v16);
                                if (*(uint32_u *)(v13 + ((uint64_t)v17 << 3) + 16) != v5) goto continue_14130aeec;
                                v18 = (v12 << 4) | v17;
                                if (v18 == -1) goto break_b24;
                                v19 = *(ptr_u *)(*(uint64_u *)a1->f0xb4f0_64 + 8);
                                if (v19 == NULL) goto break_b24;
                                v20 = *(uint32_u *)(v9 + (uint64_t)(v18 >> 4) * 144 + ((uint64_t)(v17 & 0xf) << 3) + 20);
                                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                                    sub_1455db994();
                                }
                                v21 = (uint64_t)v19 + v20 * 60 + 48;
                                *(uint32_u *)v21 = *(uint32_u *)v21 & ~*(uint32_u *)a4;
                                goto break_b24;
                            continue_14130aeec:
                                v22 = (v16 - 1) & v16;
                                v16 = v22;
                            } while (v16 != 0);
                        }
                        if (movemask8x16(v_select8x16(v14, v_neg8x16(v14), v14) & v_ne8x16(v14, 0)) != 0) break;
                        v11 = v12 + 1;
                    }
                }
            }
        }
    break_b24:
        v23 = a2->f0x14_32;
        if (local_31 == 1) {
            v24 = sub_1435e7560(a1, v23);
        } else {
            v24 = sub_14130b080(a1, v23, v1);
        }
    } else {
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        a2->f0x30_32 = a2->f0x30_32 | *(uint32_u *)a4;
        v24 = sub_14130af50(a1, a2->f0x14_32, v1);
        if ((a2->f0xd_8 & 1) == 0) {
            return v24;
        }
        v25 = a1->f0xb500_32;
        if (v25 == 0) {
            return v24;
        }
        v26 = a2->f0x14_32;
        v27 = ((v26 >> 16) ^ v26) * 0x85ebca6b;
        v28 = ((v27 >> 13) ^ v27) * 0xc2b2ae35;
        v29 = (v28 >> 16) ^ v28;
        v30 = (void *)a1->f0xb510_64;
        v31 = (uint8_t)v29 & 0x7f;
        v32 = v29 >> 7;
        for (;;) {
            v33 = v32 & (v25 - 1);
            v34 = v30 + (uint64_t)v33 * 144;
            v35 = *(uint128_t *)v34;
            v36 = movemask8x16(v_eq8x16(v35, v_shuffle8x16(v31, v31, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v36 != 0) {
                v37 = (uint16_t)v36;
                do {
                    v38 = ctz32(v37);
                    if (*(uint32_u *)(v34 + ((uint64_t)v38 << 3) + 16) != v26) goto continue_14130aecc;
                    v39 = (v33 << 4) | v38;
                    if (v39 == -1) {
                        return v39;
                    }
                    v40 = *(ptr_u *)(*(uint64_u *)a1->f0xb4f0_64 + 8);
                    if (v40 == NULL) {
                        return v39;
                    }
                    v41 = *(uint32_u *)(v30 + (uint64_t)(v39 >> 4) * 144 + ((uint64_t)(v38 & 0xf) << 3) + 20);
                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                        sub_1455db994();
                    }
                    v42 = *(uint32_u *)a4;
                    v43 = (uint64_t)v40 + v41 * 60 + 48;
                    *(uint32_u *)v43 = *(uint32_u *)v43 | v42;
                    return v42;
                continue_14130aecc:
                    v44 = (v37 - 1) & v37;
                    v37 = v44;
                } while (v37 != 0);
            }
            if (movemask8x16(v_select8x16(v35, v_neg8x16(v35), v35) & v_ne8x16(v35, 0)) != 0) {
                v24 = v33;
                break;
            }
            v32 = v33 + 1;
        }
    }
    return v24;
}

uint64_t sub_14130af50(struct s_14130af50_0 *a1, uint32_t a2, uint32_t a3)
{
    uint64_t v1, v5, v6;
    uint32_t v2, v3, v7, v9, v11;
    bool v4, v8, v13, v17;
    int64_t v10, v12, v14, v15, v16;
    uint64_t local_48;

    v1 = sub_141309bc0(a3);
    if ((uint8_t)v1 == 0) {
        return v1;
    }
    v2 = a1->f0x0_32;
    for (;;) {
        if ((v2 & 0x10000ff) == 0) {
            v3 = a1->f0x0_32;
            v4 = v2 == v3;
            a1->f0x0_32 = v4 ? v2 | 0x1000000 : v3;
            if (v2 == v3) {
                v5 = sub_141d85b70(a1, a2) + ((uint64_t)(a3 >> 5) << 2);
                *(uint32_u *)v5 = *(uint32_u *)v5 | ((uint32_t)1 << ((uint8_t)a3 & 0x1f));
                return sub_140465670(a1);
            }
            v2 = v4 ? (uint64_t)v2 : (uint64_t)v3;
        } else {
            v6 = v2;
            v7 = a1->f0x0_32;
            v8 = v2 == v7;
            a1->f0x0_32 = v8 ? v2 + 0x10000 : v7;
            if (v2 != v7) {
                v2 = v8 ? v6 : (uint64_t)v7;
                continue;
            }
            v9 = ((uint32_t)a1->f0x10_64 >> 7) & 0xffffff;
            v10 = a1->f0x10_64;
            v11 = v9;
            while (v11 != 0) {
                if (v10 < 4294967296) {
                    pause();
                    v10 = a1->f0x10_64;
                } else {
                    v12 = a1->f0x10_64;
                    v13 = v10 == v12;
                    a1->f0x10_64 = v13 ? v10 + -4294967296 : v12;
                    v14 = v13 ? v10 : v12;
                    if (v10 == v14) goto L_b17;
                    v10 = v14;
                }
                v11 = v11 - 1;
            }
            v15 = a1->f0x10_64;
            do {
                local_48 = v15;
                for (; v15 <= 4294967295; v15 = local_48) {
                    if ((uint8_t)sub_140006180((void *)a1 + 16, 1, &local_48) != 0) goto L_b17;
                }
                v16 = a1->f0x10_64;
                v17 = v15 == v16;
                a1->f0x10_64 = v17 ? v15 + -4294967296 : v16;
                v15 = v17 ? v15 : v16;
            } while (local_48 != (uint64_t)v15);
        L_b17:
            v2 = v6;
        }
    }
}

uint64_t sub_14130b080(struct s_14130b080_0 *a1, uint32_t a2, uint32_t a3)
{
    uint64_t v1, v5;
    uint32_t v2, v3, v6, v8, v10;
    bool v4, v7, v12, v16;
    int64_t v9, v11, v13, v14, v15;
    uint64_t local_48;

    v1 = sub_141309bc0(a3);
    if ((uint8_t)v1 == 0) {
        return v1;
    }
    v2 = a1->f0x0_32;
    for (;;) {
        if ((v2 & 0x10000ff) == 0) {
            v3 = a1->f0x0_32;
            v4 = v2 == v3;
            a1->f0x0_32 = v4 ? v2 | 0x1000000 : v3;
            if (v2 == v3) {
                sub_1435e7720(a1->f0xc20_32, a1->f0xc28_64, a2, a3);
                return sub_140465670(a1);
            }
            v2 = v4 ? (uint64_t)v2 : (uint64_t)v3;
        } else {
            v5 = v2;
            v6 = a1->f0x0_32;
            v7 = v2 == v6;
            a1->f0x0_32 = v7 ? v2 + 0x10000 : v6;
            if (v2 != v6) {
                v2 = v7 ? v5 : (uint64_t)v6;
                continue;
            }
            v8 = ((uint32_t)a1->f0x10_64 >> 7) & 0xffffff;
            v9 = a1->f0x10_64;
            v10 = v8;
            while (v10 != 0) {
                if (v9 < 4294967296) {
                    pause();
                    v9 = a1->f0x10_64;
                } else {
                    v11 = a1->f0x10_64;
                    v12 = v9 == v11;
                    a1->f0x10_64 = v12 ? v9 + -4294967296 : v11;
                    v13 = v12 ? v9 : v11;
                    if (v9 == v13) goto L_b17;
                    v9 = v13;
                }
                v10 = v10 - 1;
            }
            v14 = a1->f0x10_64;
            do {
                local_48 = v14;
                for (; v14 <= 4294967295; v14 = local_48) {
                    if ((uint8_t)sub_140006180((void *)a1 + 16, 1, &local_48) != 0) goto L_b17;
                }
                v15 = a1->f0x10_64;
                v16 = v14 == v15;
                a1->f0x10_64 = v16 ? v14 + -4294967296 : v15;
                v14 = v16 ? v14 : v15;
            } while (local_48 != (uint64_t)v14);
        L_b17:
            v2 = v5;
        }
    }
}

void sub_14130b1b0(struct s_14130b1b0_0 *a1, uint32_t a2, uint32_t a3, uint64_t a4, uint64_t a5)
{
    uint64_t v1, v5;
    uint32_t v2, v3, v6, v8, v10;
    bool v4, v7, v12, v16;
    int64_t v9, v11, v13, v14, v15;
    uint8_t local_58[24];

    v1 = a5;
    if ((uint8_t)sub_141309bc0(a3) == 0) {
        return;
    }
    *(uint64_u *)&local_58[16] = a4;
    *(uint32_u *)&local_58[12] = a2;
    v2 = a1->f0x0_32;
    for (;;) {
        if ((v2 & 0x1ff0000) == 0) {
            v3 = a1->f0x0_32;
            v4 = v2 == v3;
            a1->f0x0_32 = v4 ? v2 + 1 : v3;
            if (v2 == v3) {
                sub_140b88d90(a1->f0xc20_32, a1->f0xc28_64, *(uint32_u *)&local_58[12], a3, *(uint64_u *)&local_58[16], v1);
                sub_140323580(a1); return;
            }
            v2 = v4 ? (uint64_t)v2 : (uint64_t)v3;
        } else {
            v5 = v2;
            v6 = a1->f0x0_32;
            v7 = v2 == v6;
            a1->f0x0_32 = v7 ? v2 + 256 : v6;
            if (v2 != v6) {
                v2 = v7 ? v5 : (uint64_t)v6;
                continue;
            }
            v8 = ((uint32_t)a1->f0x8_64 >> 7) & 0xffffff;
            v9 = a1->f0x8_64;
            v10 = v8;
            while (v10 != 0) {
                if (v9 < 4294967296) {
                    pause();
                    v9 = a1->f0x8_64;
                } else {
                    v11 = a1->f0x8_64;
                    v12 = v9 == v11;
                    a1->f0x8_64 = v12 ? v9 + -4294967296 : v11;
                    v13 = v12 ? v9 : v11;
                    if (v9 == v13) goto L_b17;
                    v9 = v13;
                }
                v10 = v10 - 1;
            }
            v14 = a1->f0x8_64;
            do {
                *(uint64_u *)local_58 = v14;
                for (; v14 <= 4294967295; v14 = *(uint64_u *)local_58) {
                    if ((uint8_t)sub_140006180((void *)a1 + 8, 1, local_58) != 0) goto L_b17;
                }
                v15 = a1->f0x8_64;
                v16 = v14 == v15;
                a1->f0x8_64 = v16 ? v14 + -4294967296 : v15;
                v14 = v16 ? v14 : v15;
            } while (*(uint64_u *)local_58 != (uint64_t)v14);
        L_b17:
            v2 = v5;
        }
    }
}

void sub_14130b300(struct s_14130b300_0 *a1, struct s_14130b300_1 *a2, struct s_14130b300_2 *a3)
{
    void *v1, *v5, *v7, *v8;
    int32_t v2, v3;
    uint32_t v4, v10;
    uint128_t v6;
    uint64_t v9;
    uint32_t local_70;
    uint32_t local_6c;
    uint128_t local_68;
    uint128_t local_58;

    v1 = (void *)a1->f0xb4f0_64;
    if (v1 == NULL) {
        return;
    }
    local_6c = 0;
    local_70 = 0;
    sub_14130b420(v1, a3->f0x4_32, a3->f0x14_32, &local_6c, &local_70);
    v2 = local_6c;
    v3 = local_70;
    if (v2 >= v3) {
        return;
    }
    v4 = v2;
    do {
        v5 = (void *)(*(uint64_u *)(*(uint64_u *)a1->f0xb4f0_64 + 8) + (uint64_t)v4 * 60);
        v6 = *(uint128_u *)v5;
        local_68 = v6;
        v7 = (void *)a2->f0xc8_64;
        if (v7 == NULL) {
            v8 = (void *)a2->f0xa0_64;
            if (v8 == NULL) {
                if ((~(uint8_t)movemask32x4(v_fcmp_ole32x4(v6, *(uint128_u *)((void *)a3 + 16)) & v_fcmp_ole32x4(*(uint128_t *)a3, v6)) & 7) != 0) goto continue_b6;
                sub_14130a890(a1, v5, a2);
                goto continue_b6;
            }
            local_58 = local_68;
            v9 = VCALL(v8, 22)(v8, &local_58);
        } else {
            v9 = VCALL(v7, 8)(v7, &local_68);
        }
        if ((uint8_t)v9 != 0) {
            sub_14130a890(a1, v5, a2);
        }
    continue_b6:
        v10 = v4 + 1;
        v4 = v10;
    } while ((uint32_t)v3 != v4);
    return;
}

void sub_14130b420(void *a1, uint128_t a2, uint128_t a3, void *a4, uint64_t a5)
{
    void *v1, *v4, *v6, *v7, *v10, *v16;
    struct s_14130b420_33 *v2;
    uint32_t v3, v12, v13;
    uint64_t v5, v8, v11, v14;
    int64_t v9, v15;

    v1 = (void *)a5;
    if (a1 == NULL) {
        return;
    }
    v2 = *(ptr_u *)a1;
    v3 = v2->f0x4_32;
    v4 = (void *)v2->f0x8_64;
    v5 = v3 - 2;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
    }
    if (v3 == 2) {
        v6 = v4;
        v7 = v4;
    } else {
        v8 = v5;
        v6 = v4;
        v9 = v5;
        do {
            v8 = v8 >> 1;
            v10 = v6 + v8 * 60;
            if ((uint8_t)sub_14130b590(*(uint32_u *)(v10 + 4), a2) != 0) {
                v8 = ~v8 + v9;
                v6 = v10 + 60;
            }
            v9 = v8;
        } while (v9 > 0);
        v7 = v6;
    }
    v11 = v5 * 60 + (uint64_t)v4 - (uint64_t)v6;
    v12 = (uint32_t)(((uint64_t)v6 - (uint64_t)v4) >> 2) * 0xeeeeeeef;
    *(uint32_u *)a4 = v12;
    if ((int64_t)v11 < 1) {
        v13 = v12;
        *(uint32_u *)v1 = v13;
        return;
    }
    v14 = (v11 >> 2) * 0xeeeeeeeeeeeeeeef;
    v15 = v14;
    do {
        v14 = v14 >> 1;
        v16 = v7 + v14 * 60;
        if ((uint8_t)sub_14130b590(a3, *(uint32_u *)(v16 + 4)) == 0) {
            v14 = ~v14 + v15;
            v7 = v16 + 60;
        }
        v15 = v14;
    } while (v15 > 0);
    v13 = (uint32_t)(((uint64_t)v7 - (uint64_t)v4) >> 2) * 0xeeeeeeef;
    *(uint32_u *)v1 = v13;
    return;
}

int8_t sub_14130b590(float a1, float a2)
{
    return a2 > a1;
}

void sub_14130b5a0(struct s_14130b5a0_0 *a1, void *a2)
{
    struct s_14130b5a0_33 *v1;
    uint64_t v2, v11, v13, v17, v24, v43, v44, v51, v52;
    uint32_t v3, v4, v6, v8, v9, v10, v14, v16, v18, v21, v27, v28, v29, v30, v31, v34, v35, v38, v39,
        v40, v41, v45, v46, v47, v48, v49, v50, v53, v55, v57;
    bool v5, v54, v59, v63;
    void *v7, *v12, *v15, *v23, *v25, *v26, *v32, *v36, *v42;
    struct s_14130b5a0_34 *v19;
    uint16_t v20;
    uint8_t v22;
    uint128_t v33, v37;
    int64_t v56, v58, v60, v61, v62;
    uint8_t local_65;
    uint32_t local_64;
    uint8_t local_60[32];

    v1 = *(ptr_u *)&g_14a21b698;
    *(ptr_u *)&local_60[24] = a2;
    v2 = ((uint64_t)a2 - v1->f0x0_64) / v1->f0x8_32;
    *(uint64_u *)&local_60[8] = v2;
    if ((uint8_t)sub_141309bc0((uint32_t)v2) == 0) {
        return;
    }
    v3 = a1->f0x0_32;
    for (;;) {
    continue_b2:
        if ((v3 & 0x10000ff) == 0) {
            v4 = a1->f0x0_32;
            v5 = v3 == v4;
            a1->f0x0_32 = v5 ? v3 | 0x1000000 : v4;
            if (v3 != v4) {
                v3 = v5 ? (uint64_t)v3 : (uint64_t)v4;
                continue;
            }
            v6 = a1->f0xc20_32;
            v7 = (void *)a1->f0xc28_64;
            v8 = v6 << 4;
            if (v8 == 0) {
                v9 = 0;
            } else {
                v9 = 0;
                for (;;) {
                    if (!sub_overflow_s8(0, *(uint8_t *)(v7 + (uint64_t)(v9 >> 4) * 272 + (v9 & 0xf)))) break;
                    v10 = v9 + 1;
                    if (v8 == v10) {
                        v9 = v8;
                        break;
                    }
                    v9 = v10;
                }
            }
            v11 = (uint64_t)(v9 >> 4) * 272 + (uint8_t)(v9 << 4);
            if (v11 == (uint64_t)(v6 & 0xfffffff) * 272) {
                sub_140465670(a1);
                return;
            }
            *(ptr_u *)&local_60[16] = (void *)a1 + 3104;
            v12 = v7 + (v11 + 16);
            v13 = v6;
            v14 = v8;
            v15 = v7;
            do {
                v16 = *(uint32_u *)v12;
                v17 = (uint64_t)v16 & 0xffff;
                if (v17 == 0xffff) {
                    v18 = 0;
                } else if ((uint32_t)v17 > 4799) {
                    v18 = 0;
                } else {
                    v19 = *(ptr_u *)((void *)a1 + (v17 << 3) + 3120);
                    if (v19 == NULL) {
                        v18 = 0;
                    } else {
                        v20 = v19->f0x8_16;
                        v21 = v16 >> 16;
                        v22 = v19->f0x48_16 != 0;
                        if (v21 >= v20) {
                            v18 = 0;
                        } else if (((v20 != 0) | v22) == 0) {
                            v18 = 0;
                        } else {
                            v23 = (void *)v19->f0x0_64;
                            if (v23 == NULL) {
                                v18 = 0;
                            } else {
                                local_65 = 0;
                                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                                    sub_1455db994();
                                    v13 = a1->f0xc20_32;
                                    v7 = (void *)a1->f0xc28_64;
                                }
                                v24 = *(uint64_u *)&local_60[8];
                                local_64 = *(uint32_u *)(*(uint64_u *)&local_60[24] + 40);
                                sub_140b88d90(v13, v7, *(uint32_u *)v12, v24, &local_65, &local_64);
                                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                                    sub_1455db994();
                                }
                                v25 = v23 + (uint64_t)v21 * 52;
                                v26 = v25 + 48;
                                *(uint32_u *)v26 = *(uint32_u *)v26 & ~local_64;
                                if ((*(uint8_t *)(v25 + 13) & 1) != 0) {
                                    v27 = a1->f0xb500_32;
                                    if (v27 != 0) {
                                        v28 = *(uint32_u *)(v25 + 20);
                                        v29 = ((v28 >> 16) ^ v28) * 0x85ebca6b;
                                        v30 = ((v29 >> 13) ^ v29) * 0xc2b2ae35;
                                        v31 = (v30 >> 16) ^ v30;
                                        v32 = (void *)a1->f0xb510_64;
                                        v33 = (uint8_t)v31 & 0x7f;
                                        v34 = v31 >> 7;
                                        for (;;) {
                                            v35 = v34 & (v27 - 1);
                                            v36 = v32 + (uint64_t)v35 * 144;
                                            v37 = *(uint128_t *)v36;
                                            v38 = movemask8x16(v_eq8x16(v37, v_shuffle8x16(v33, v33, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                                            if (v38 != 0) {
                                                v39 = (uint16_t)v38;
                                                do {
                                                    v40 = ctz32(v39);
                                                    if (*(uint32_u *)(v36 + ((uint64_t)v40 << 3) + 16) != v28) goto continue_14130b8e1;
                                                    v41 = (v35 << 4) | v40;
                                                    if (v41 == -1) goto break_b61;
                                                    v42 = *(ptr_u *)(*(uint64_u *)a1->f0xb4f0_64 + 8);
                                                    if (v42 == NULL) goto break_b61;
                                                    v43 = *(uint32_u *)(v32 + (uint64_t)(v41 >> 4) * 144 + ((uint64_t)(v40 & 0xf) << 3) + 20);
                                                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                                                        sub_1455db994();
                                                    }
                                                    v44 = (uint64_t)v42 + v43 * 60 + 48;
                                                    *(uint32_u *)v44 = *(uint32_u *)v44 & ~local_64;
                                                    goto break_b61;
                                                continue_14130b8e1:
                                                    v45 = (v39 - 1) & v39;
                                                    v39 = v45;
                                                } while (v39 != 0);
                                            }
                                            if (movemask8x16(v_select8x16(v37, v_neg8x16(v37), v37) & v_ne8x16(v37, 0)) != 0) break;
                                            v34 = v35 + 1;
                                        }
                                    }
                                }
                            break_b61:
                                if (local_65 != 1) {
                                    sub_1435e7720(a1->f0xc20_32, a1->f0xc28_64, *(uint32_u *)v12, *(uint64_u *)&local_60[8]);
                                    v18 = 0;
                                } else {
                                    if (v9 != v14) {
                                        for (;;) {
                                            if (!sub_overflow_s8(0, *(uint8_t *)(v15 + (uint64_t)(v9 >> 4) * 272 + (v9 & 0xf)))) break;
                                            v46 = v9 + 1;
                                            if (v14 == v46) {
                                                v9 = v14;
                                                break;
                                            }
                                            v9 = v46;
                                        }
                                    }
                                    sub_1435e7750(*(uint64_u *)&local_60[16], v9);
                                    v15 = (void *)a1->f0xc28_64;
                                    v47 = a1->f0xc20_32 << 4;
                                    if (v9 != v47) {
                                        for (;;) {
                                            if (!sub_overflow_s8(0, *(uint8_t *)(v15 + (uint64_t)(v9 >> 4) * 272 + (v9 & 0xf)))) {
                                                v18 = 3;
                                                v14 = v47;
                                                break;
                                            }
                                            v48 = v9 + 1;
                                            if (v47 == v48) {
                                                v18 = 3;
                                                v9 = v47;
                                                v14 = v47;
                                                break;
                                            }
                                            v9 = v48;
                                        }
                                    } else {
                                        v18 = 3;
                                        v14 = v9;
                                    }
                                }
                            }
                        }
                    }
                }
                if (v18 != 0) goto continue_b54;
                if (v9 == v14) goto continue_b54;
                for (;;) {
                    v49 = v9 + 1;
                    if (v49 >= v14) {
                        if (v49 == v14) break;
                        v9 = v49;
                    } else {
                        if (!sub_overflow_s8(0, *(uint8_t *)(v15 + (uint64_t)(v49 >> 4) * 272 + (v49 & 0xf)))) {
                            v9 = v49;
                            goto continue_b54;
                        }
                        v9 = v49;
                    }
                }
                v9 = v14;
            continue_b54:
                v50 = a1->f0xc20_32;
                v7 = (void *)a1->f0xc28_64;
                v51 = ((v9 & 0xf) << 4) + ((uint64_t)(v9 >> 4) * 272 + (uint64_t)v15);
                v12 = (void *)(v51 + 16);
                v13 = v50;
            } while (v51 != (uint64_t)(v50 & 0xfffffff) * 272 + (uint64_t)v7);
            sub_140465670(a1);
            return;
        }
        v52 = v3;
        v53 = a1->f0x0_32;
        v54 = v3 == v53;
        a1->f0x0_32 = v54 ? v3 + 0x10000 : v53;
        if (v3 != v53) {
            v3 = v54 ? v52 : (uint64_t)v53;
            continue;
        }
        v55 = ((uint32_t)a1->f0x10_64 >> 7) & 0xffffff;
        v56 = a1->f0x10_64;
        v57 = v55;
        while (v57 != 0) {
            if (v56 < 4294967296) {
                pause();
                v56 = a1->f0x10_64;
            } else {
                v58 = a1->f0x10_64;
                v59 = v56 == v58;
                a1->f0x10_64 = v59 ? v56 + -4294967296 : v58;
                v60 = v59 ? v56 : v58;
                if (v56 == v60) {
                    v3 = v52;
                    goto continue_b2;
                }
                v56 = v60;
            }
            v57 = v57 - 1;
        }
        v61 = a1->f0x10_64;
        do {
            *(uint64_u *)local_60 = v61;
            for (; v61 <= 4294967295; v61 = *(uint64_u *)local_60) {
                if ((uint8_t)sub_140006180((void *)a1 + 16, 1, local_60) != 0) {
                    v3 = v52;
                    goto continue_b2;
                }
            }
            v62 = a1->f0x10_64;
            v63 = v61 == v62;
            a1->f0x10_64 = v63 ? v61 + -4294967296 : v62;
            v61 = v63 ? v61 : v62;
        } while (*(uint64_u *)local_60 != (uint64_t)v61);
        v3 = v52;
    }
}

int32_t sub_14130baa0(struct s_14130baa0_0 *a1, struct s_14130baa0_1 *a2, struct s_14130baa0_0 *a3)
{
    uint64_t rsi;
    uint8_t v1, v10, v11, v22, v23, v28, v39, v40, v52, v55, v56, v68, v70;
    uint32_t v2, v3, v5, v13, v14, v15, v16, v18, v25, v27, v29, v31, v35, v42, v45, v47, v51, v59, v60,
        v61, v62, v64, v72, v74;
    int32_t v4;
    void *v6, *v7, *v8, *v19, *v20, *v26, *v37, *v43, *v53, *v58, *v65, *v66, *v73;
    struct s_14130baa0_36 *v9;
    struct s_14130baa0_37 *v12;
    uint64_t v17, v30, v32, v46, v48, v63;
    struct s_14130baa0_40 *v21;
    struct s_14130baa0_41 *v24;
    struct s_14130baa0_44 *v33;
    uint16_t v34, v50;
    bool v36, v44;
    struct s_14130baa0_45 *v38;
    struct s_14130baa0_46 *v41;
    struct s_14130baa0_48 *v49;
    struct s_14130baa0_49 *v54;
    struct s_14130baa0_50 *v57;
    struct s_14130baa0_34 *v67;
    struct s_14130baa0_53 *v69;
    struct s_14130baa0_0 *v71;
    uint64_t local_50;

    v1 = a3->f0xa8_8;
    v2 = a2->f0xc_32;
    if ((int16_t)v2 < 0) {
        if (a2->f0x2c_8 == 0) {
            return 0;
        }
        v3 = 0;
        v4 = 0;
        do {
            v5 = *(uint32_u *)(*(uint64_u *)(*(uint64_u *)((void *)a1 + ((uint64_t)a2->f0x14_16 << 3) + 3120) + 16) + ((uint64_t)((int16_t)a2->f0x26_16 + v3) << 5) + 4);
            v6 = *(ptr_u *)((void *)a1 + ((uint64_t)(uint16_t)v5 << 3) + 3120);
            if (v6 == NULL) goto continue_b21;
            v7 = *(ptr_u *)v6;
            if (v7 == NULL) goto continue_b21;
            v8 = v7 + (uint64_t)(v5 >> 16) * 52;
            if (*(uint8_t *)(v8 + 43) == 11) goto continue_b21;
            v9 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
            v10 = v9->f0x8_8;
            if (v10 != 0) {
                v11 = v10;
            } else {
                sub_1455db994();
                v12 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v11 = v12->f0x8_8;
            }
            v13 = a3->f0x28_32;
            if (v1 == 0) {
                if (v11 == 0) {
                    sub_1455db994();
                }
                if ((~*(uint32_u *)(v8 + 48) & v13) != 0) goto continue_b21;
            } else {
                if (v11 == 0) {
                    sub_1455db994();
                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                        sub_1455db994();
                    }
                }
                if ((*(uint32_u *)(v8 + 48) & v13) != 0) goto continue_b21;
            }
            if (v4 > 0) {
                return ((uint64_t)v8 & 0xffffffffffffff00) | 1;
            }
            v4 = v4 + 1;
        continue_b21:
            v14 = v3 + 1;
            v3 = v14;
        } while (v3 < a2->f0x2c_8);
        return 0;
    }
    if (((uint8_t)v2 & 4) != 0) {
        v15 = (rsi & 0xffffffffffffff00) | 1;
        if (a2->f0x2c_8 == 0) {
            return v15;
        }
        v16 = 0;
        do {
            v17 = *(uint64_u *)(*(uint64_u *)((void *)a1 + ((uint64_t)a2->f0x14_16 << 3) + 3120) + 16) + ((uint64_t)((int16_t)a2->f0x26_16 + v16) << 5);
            if (*(uint8_t *)(v17 + 27) == 0) goto continue_b50;
            v18 = *(uint32_u *)(v17 + 4);
            v19 = *(ptr_u *)((void *)a1 + ((uint64_t)(uint16_t)v18 << 3) + 3120);
            if (v19 == NULL) goto continue_b50;
            v20 = *(ptr_u *)v19;
            if (v20 == NULL) goto continue_b50;
            v21 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
            v22 = v21->f0x8_8;
            if (v22 != 0) {
                v23 = v22;
            } else {
                sub_1455db994();
                v24 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v23 = v24->f0x8_8;
            }
            v25 = a3->f0x28_32;
            v26 = v20 + (uint64_t)(v18 >> 16) * 52;
            if (v1 == 0) {
                if (v23 == 0) {
                    sub_1455db994();
                }
                if ((~*(uint32_u *)(v26 + 48) & v25) != 0) {
                    return 0;
                }
            } else {
                if (v23 == 0) {
                    sub_1455db994();
                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                        sub_1455db994();
                    }
                }
                if ((*(uint32_u *)(v26 + 48) & v25) != 0) {
                    return 0;
                }
            }
        continue_b50:
            v27 = v16 + 1;
            v16 = v27;
        } while (v16 < a2->f0x2c_8);
        return v15;
    }
    v28 = a2->f0x2c_8;
    if ((((v2 & 0x80000010) == 0) | (uint8_t)((v2 & 2) >> 1)) == 0) {
        if (v28 == 0) {
            return 0;
        }
        v29 = 0;
        do {
            v30 = *(uint64_u *)(*(uint64_u *)((void *)a1 + ((uint64_t)a2->f0x14_16 << 3) + 3120) + 16) + ((uint64_t)((int16_t)a2->f0x26_16 + v29) << 5);
            if (*(uint8_t *)(v30 + 26) == 0) goto continue_b58;
            v31 = *(uint32_u *)(v30 + 4);
            v32 = (uint64_t)v31 & 0xffff;
            if (v32 == 0xffff) goto continue_b58;
            if ((uint32_t)v32 > 4799) goto continue_b58;
            v33 = *(ptr_u *)((void *)a1 + (v32 << 3) + 3120);
            if (v33 == NULL) goto continue_b58;
            v34 = v33->f0x8_16;
            v35 = v31 >> 16;
            v36 = v33->f0x48_16 != 0;
            if (v35 >= v34 || ((v34 != 0) | v36) == 0) goto continue_b58;
            v37 = (void *)v33->f0x0_64;
            if (v37 == NULL) goto continue_b58;
            v38 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
            v39 = v38->f0x8_8;
            if (v39 != 0) {
                v40 = v39;
            } else {
                sub_1455db994();
                v41 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v40 = v41->f0x8_8;
            }
            v42 = a3->f0x28_32;
            v43 = v37 + (uint64_t)v35 * 52;
            v44 = v1 == 0;
            if (v44) {
                if (v40 == 0) {
                    sub_1455db994();
                }
                if ((~*(uint32_u *)(v43 + 48) & v42) == 0) goto continue_b58;
            } else {
                if (v40 == 0) {
                    sub_1455db994();
                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                        sub_1455db994();
                    }
                }
                if ((*(uint32_u *)(v43 + 48) & v42) == 0) goto continue_b58;
            }
            if ((uint8_t)sub_14130aba0((uint8_t)a2->f0xc_32, a2->f0x2b_8, (uint16_t)*(uint32_u *)(v43 + 12), *(uint8_t *)(v43 + 43), 1) == 0) goto continue_b58;
            v15 = ((uint64_t)v43 & 0xffffffffffffff00) | 1;
            if (a2->f0x2c_8 == 0) {
                return v15;
            }
            v45 = 0;
            for (;;) {
                if (v29 == v45) goto continue_b78;
                v46 = *(uint64_u *)(*(uint64_u *)((void *)a1 + ((uint64_t)a2->f0x14_16 << 3) + 3120) + 16) + ((uint64_t)((int16_t)a2->f0x26_16 + v45) << 5);
                if (*(uint8_t *)(v46 + 27) == 0) goto continue_b78;
                v47 = *(uint32_u *)(v46 + 4);
                v48 = (uint64_t)v47 & 0xffff;
                if (v48 == 0xffff || (uint32_t)v48 > 4799) goto continue_b78;
                v49 = *(ptr_u *)((void *)a1 + (v48 << 3) + 3120);
                if (v49 == NULL) goto continue_b78;
                v50 = v49->f0x8_16;
                v51 = v47 >> 16;
                v52 = v49->f0x48_16 != 0;
                if (v51 >= v50 || ((v50 != 0) | v52) == 0) goto continue_b78;
                v53 = (void *)v49->f0x0_64;
                if (v53 == NULL) goto continue_b78;
                v54 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v55 = v54->f0x8_8;
                if (v55 != 0) {
                    v56 = v55;
                } else {
                    sub_1455db994();
                    v57 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                    v56 = v57->f0x8_8;
                }
                v58 = v53 + (uint64_t)v51 * 52;
                local_50 = (uint64_t)v58;
                v59 = a3->f0x28_32;
                if (v44) {
                    if (v56 == 0) {
                        sub_1455db994();
                    }
                    if ((~*(uint32_u *)(v58 + 48) & v59) == 0) goto continue_b78;
                } else {
                    if (v56 == 0) {
                        sub_1455db994();
                        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                            sub_1455db994();
                        }
                    }
                    if ((*(uint32_u *)(v58 + 48) & v59) == 0) goto continue_b78;
                }
                if ((uint8_t)sub_14130aba0((uint8_t)a2->f0xc_32, a2->f0x2b_8, (uint16_t)*(uint32_u *)(v58 + 12), *(uint8_t *)(v58 + 43), 1) != 0) break;
            continue_b78:
                v60 = v45 + 1;
                if (v60 >= a2->f0x2c_8) {
                    return v15;
                }
                v45 = v60;
            }
        continue_b58:
            v61 = v29 + 1;
            v29 = v61;
        } while (v29 < a2->f0x2c_8);
        return 0;
    }
    if (v28 == 0) {
        return 0;
    }
    v62 = 0;
    do {
        v63 = *(uint64_u *)(*(uint64_u *)((void *)a1 + ((uint64_t)a2->f0x14_16 << 3) + 3120) + 16) + ((uint64_t)((int16_t)a2->f0x26_16 + v62) << 5);
        if (*(uint8_t *)(v63 + 26) != 0) goto continue_b14;
        v64 = *(uint32_u *)(v63 + 4);
        v65 = *(ptr_u *)((void *)a1 + ((uint64_t)(uint16_t)v64 << 3) + 3120);
        if (v65 == NULL) goto continue_b14;
        v66 = *(ptr_u *)v65;
        if (v66 == NULL) goto continue_b14;
        v67 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
        v68 = v67->f0x8_8;
        if (v68 == 0) {
            sub_1455db994();
            v69 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
            v70 = v69->f0x8_8;
        } else {
            v70 = v68;
        }
        v71 = (struct s_14130baa0_0 *)(uint64_t)(v64 >> 16);
        v72 = a3->f0x28_32;
        v73 = v66 + (uint64_t)v71 * 52;
        if (v1 != 0) {
            if (v70 == 0) {
                sub_1455db994();
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) != 0) {
                    v71 = a1;
                } else {
                    sub_1455db994();
                    v71 = a1;
                }
            }
            if ((*(uint32_u *)(v73 + 48) & v72) == 0) {
                return ((uint64_t)v71 & 0xffffffffffffff00) | 1;
            }
        } else {
            if (v70 == 0) {
                sub_1455db994();
                v71 = a3;
            }
            if ((~*(uint32_u *)(v73 + 48) & v72) == 0) {
                return ((uint64_t)v71 & 0xffffffffffffff00) | 1;
            }
        }
    continue_b14:
        v74 = v62 + 1;
        v62 = v74;
    } while (v62 < a2->f0x2c_8);
    return 0;
}
