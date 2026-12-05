#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141aa1d90.h"
#include "unsorted/140001000.h"
#include "unsorted/140003fc0.h"
#include "unsorted/140007210.h"
#include "unsorted/14000aa70.h"
#include "unsorted/14000ae60.h"
#include "unsorted/140066af0.h"
#include "unsorted/1400c8190.h"
#include "unsorted/1401e87d0.h"
#include "unsorted/1401ea720.h"
#include "unsorted/1401ef860.h"
#include "unsorted/140430870.h"
#include "unsorted/1404b0340.h"
#include "unsorted/1406578a0.h"
#include "unsorted/140aabe60.h"
#include "unsorted/140d61170.h"
#include "unsorted/1410307e0.h"
#include "unsorted/141241ec0.h"
#include "unsorted/1417b13a0.h"
#include "unsorted/141824ad0.h"
#include "unsorted/141b65530.h"
#include "unsorted/141bd5590.h"
#include "unsorted/141ca57b0.h"
#include "unsorted/1420cad50.h"
#include "unsorted/1442cda60.h"
#include "unsorted/1442cdb60.h"
#include "unsorted/144da1090.h"
#include "unsorted/144da10f0.h"
#include "unsorted/144db7a60.h"
#include "unsorted/144e2c5b0.h"
#include "unsorted/144e3b430.h"
#include "unsorted/144f3e760.h"
#include "unsorted/1452445a0.h"
#include "unsorted/1454060d0.h"
#include "unsorted/1456f8910.h"
#include "unsorted/145e07450.h"

int32_t sub_141aa1d90(struct s_141aa1d90_0 *a1)
{
    struct s_141aa1d90_32 *rbx;
    struct s_141aa1d90_33 *v1;
    uint32_t v2, v7, v9, v10, v11, v14, v17;
    void *v3, *v8, *v15, *v19, *v20, *v21, *v22, *v23, *v24, *v25, *v26, *v27, *v28, *v29, *v30, *v31,
        *v32, *v33, *v34;
    uint64_t v4, v12, v13, v16, v18;
    struct s_141aa1d90_34 *v5;
    uint8_t v6;
    uint64_t local_48;

    v1 = (struct s_141aa1d90_33 *)a1->f0x10_64;
    if (v1 != NULL) {
        rbx = (struct s_141aa1d90_32 *)v1->f0x20_64;
        do {
            v2 = rbx->f0xc_32;
            if (v2 == 0) goto continue_b7;
            v3 = (void *)rbx->f0x10_64;
            v4 = 0;
            do {
                v5 = *(ptr_u *)(v3 + v4);
                if (v5 != NULL) {
                    if ((uint8_t)VCALL(v5, 0)(v5, 0xc5a55dbb)   != 0) goto L_b9;
                }
                v4 = v4 + 8;
            } while ((uint64_t)v2 << 3 != v4);
        continue_b7:
            rbx = (struct s_141aa1d90_32 *)rbx->f0x28_64;
        } while (rbx != NULL);
    }
    v5 = NULL;
L_b9:
    v6 = (v5 != NULL) & (uint8_t)sub_141aa20e0(a1->f0x40_64);
    if (v6 != 1) {
        return ((uint64_t)rbx & 0xffffffffffffff00) | v6;
    }
    if ((v5->f0x68_8 & 2) == 0) {
        if (a1->f0x34_32 != 0) {
            v7 = a1->f0x30_32;
            v8 = (void *)a1->f0x38_64;
            v9 = v7 << 4;
            if (v9 == 0) {
                v10 = 0;
            } else {
                v10 = 0;
                for (;;) {
                    if (!sub_overflow_s8(0, *(uint8_t *)(v8 + (uint64_t)(v10 >> 4) * 1296 + (v10 & 0xf)))) break;
                    v11 = v10 + 1;
                    if (v9 == v11) {
                        v10 = v9;
                        break;
                    }
                    v10 = v11;
                }
            }
            v12 = (uint64_t)(v7 & 0xfffffff) * 1296;
            v13 = (uint64_t)(v10 >> 4) * 1296 + (v10 & 0xf) * 80;
            if (v13 == v12) {
                v14 = v7;
            } else {
                v15 = v8 + 16;
                local_48 = (uint64_t)v15;
                v16 = v13 + 16;
                do {
                    sub_141aa2810(a1, v15 + v16);
                    if (v10 == v9) {
                        v17 = v9;
                        goto continue_b24;
                    }
                    v17 = v10 + 1;
                    for (;;) {
                        if (v17 >= v9) {
                            if (v17 == v9) {
                                v17 = v9;
                                break;
                            }
                        } else if (!sub_overflow_s8(0, *(uint8_t *)(v8 + (uint64_t)(v17 >> 4) * 1296 + (v17 & 0xf)))) break;
                        v17 = v17 + 1;
                    }
                continue_b24:
                    v16 = (uint64_t)(v17 >> 4) * 1296 + (v17 & 0xf) * 80 + 16;
                    v10 = v17;
                } while (v16 != v12 + 16);
                v14 = a1->f0x30_32;
                v8 = (void *)a1->f0x38_64;
            }
            if (v14 != 0) {
                v18 = 0;
                do {
                    v19 = v8 + v18;
                    if (!sub_overflow_s8(0, *(uint8_t *)v19)) {
                        *(uint8_t *)v19 = 128;
                    }
                    v20 = v19 + 1;
                    if (!sub_overflow_s8(0, *(uint8_t *)v20)) {
                        *(uint8_t *)v20 = 128;
                    }
                    v21 = v19 + 2;
                    if (!sub_overflow_s8(0, *(uint8_t *)v21)) {
                        *(uint8_t *)v21 = 128;
                    }
                    v22 = v19 + 3;
                    if (!sub_overflow_s8(0, *(uint8_t *)v22)) {
                        *(uint8_t *)v22 = 128;
                    }
                    v23 = v19 + 4;
                    if (!sub_overflow_s8(0, *(uint8_t *)v23)) {
                        *(uint8_t *)v23 = 128;
                    }
                    v24 = v19 + 5;
                    if (!sub_overflow_s8(0, *(uint8_t *)v24)) {
                        *(uint8_t *)v24 = 128;
                    }
                    v25 = v19 + 6;
                    if (!sub_overflow_s8(0, *(uint8_t *)v25)) {
                        *(uint8_t *)v25 = 128;
                    }
                    v26 = v19 + 7;
                    if (!sub_overflow_s8(0, *(uint8_t *)v26)) {
                        *(uint8_t *)v26 = 128;
                    }
                    v27 = v19 + 8;
                    if (!sub_overflow_s8(0, *(uint8_t *)v27)) {
                        *(uint8_t *)v27 = 128;
                    }
                    v28 = v19 + 9;
                    if (!sub_overflow_s8(0, *(uint8_t *)v28)) {
                        *(uint8_t *)v28 = 128;
                    }
                    v29 = v19 + 10;
                    if (!sub_overflow_s8(0, *(uint8_t *)v29)) {
                        *(uint8_t *)v29 = 128;
                    }
                    v30 = v19 + 11;
                    if (!sub_overflow_s8(0, *(uint8_t *)v30)) {
                        *(uint8_t *)v30 = 128;
                    }
                    v31 = v19 + 12;
                    if (!sub_overflow_s8(0, *(uint8_t *)v31)) {
                        *(uint8_t *)v31 = 128;
                    }
                    v32 = v19 + 13;
                    if (!sub_overflow_s8(0, *(uint8_t *)v32)) {
                        *(uint8_t *)v32 = 128;
                    }
                    v33 = v19 + 14;
                    if (!sub_overflow_s8(0, *(uint8_t *)v33)) {
                        *(uint8_t *)v33 = 128;
                    }
                    v34 = v19 + 15;
                    if (!sub_overflow_s8(0, *(uint8_t *)v34)) {
                        *(uint8_t *)v34 = 128;
                    }
                    v18 = v18 + 1296;
                } while ((uint64_t)v14 * 1296 != v18);
            }
            a1->f0x34_32 = 0;
            v5->f0x68_8 = v5->f0x68_8 | 2;
        }
    }
    sub_141aa2160(a1);
    a1->f0x4c_8 = a1->f0x4c_8 & 0xfd;
    return ((uint64_t)rbx & 0xffffffffffffff00) | v6;
}

int8_t sub_141aa20e0(struct s_141aa20e0_0 *a1)
{
    uint32_t v1, v3;
    uint64_t v2;

    if (a1 == NULL) {
        return 0;
    }
    v1 = a1->f0x40_32;
    if (v1 <= 5) {
        if (((uint32_t)42 >> (v1 & 0x1f)) & 1) {
            return sub_144e2c670(0x4ff547dc);
        }
    }
    if (v1 == 6 && a1->f0x2c0_32 == 0xc801d6c) {
        v2 = sub_144e2c670(0x981594fb);
        if ((uint8_t)v2 != 0) {
            return 1;
        }
        return sub_144e2c670(0x9f8a794c);
    }
    if (v1 <= 6 && ((uint32_t)85 >> (v1 & 0x1f)) & 1) {
        v3 = *(uint32_u *)(g_14674bf48 + ((uint64_t)v1 << 2));
        return sub_144e2c670(v3);
    }
    return 0;
}

void sub_141aa2160(struct s_141aa2160_0 *a1)
{
    struct s_141aa2160_32 *v1;
    struct s_141aa2160_33 *v2;
    struct s_141aa2160_34 *v3;
    struct s_141aa2160_35 *v4;
    uint32_t v5, v13, v14, v18, v19, v22, v23, v27, v28, v29, v40, v42, v43, v45, v46, v47, v48, v51,
        v52, v63;
    void *v6;
    uint64_t v7, v20, v36, v49, v56, v61;
    struct s_141aa2160_36 *v8;
    v256_t v9, v10, v30;
    struct s_141aa2160_37 *v11;
    struct s_141aa2160_38 *v12;
    struct s_141aa2160_40 *v15;
    bool v16;
    struct s_141aa2160_41 *v17, *v39;
    struct s_141aa2160_46 *v21;
    float v24;
    struct s_141aa2160_42 *v25;
    struct s_141aa2160_43 *v26;
    struct s_1401ef860_0 *v31;
    uint128_t v32, v33, v34, v35, v53, v54, v55, v58, v59, v60;
    struct s_141aa2160_44 *v37;
    uint8_t v38, v44;
    struct s_141aa2160_45 *v41, *v62;
    struct s_141aa2160_47 *v50;
    struct s_1454060d0_0 *v57;
    uint128_t local_160;
    uint8_t local_138[16];
    uint8_t local_128[16];
    uint64_t local_110;
    uint8_t local_108[16];
    uint8_t local_f8[44];
    uint8_t local_c8[64];
    uint8_t local_88[16];
    uint8_t local_78[16];

    v1 = (struct s_141aa2160_32 *)a1->f0x10_64;
    v2 = (struct s_141aa2160_33 *)sub_144db7a60(v1);
    if (v1 == NULL) {
        return;
    }
    v3 = (struct s_141aa2160_34 *)a1->f0x8_64;
    v4 = (struct s_141aa2160_35 *)v1->f0x20_64;
    do {
        v5 = v4->f0xc_32;
        if (v5 == 0) goto continue_b7;
        v6 = (void *)v4->f0x10_64;
        v7 = 0;
        do {
            v8 = *(ptr_u *)(v6 + v7);
            if (v8 == NULL) goto continue_b6;
            if ((uint8_t)VCALL(v8, 0)(v8, 0xc5a55dbb)   == 0) goto continue_b6;
            sub_140d61370(local_138, v2);
            v9 = *(v256_u *)((void *)v3 + 16);
            v10 = *(v256_u *)((void *)v3 + 28);
            *(v256_u *)&local_f8[12] = v10;
            *(v256_u *)local_f8 = v9;
            v11 = (struct s_141aa2160_37 *)v8->f0x38_64;
            v12 = (struct s_141aa2160_38 *)v8->f0x40_64;
            if (v12 != NULL) {
                v12->f0x8_32 = v12->f0x8_32 + 1;
                v13 = v12->f0x8_32;
                v12->f0x8_32 = v13 - 1;
                if (v13 == 1) {
                    VCALL(v12, 1)(v12, trunc128_256(v10));
                    v14 = v12->f0xc_32;
                    v12->f0xc_32 = v14 - 1;
                    if (v14 == 1) {
                        VCALL(v12, 2)(v12);
                    }
                }
            }
            v15 = (struct s_141aa2160_40 *)sub_144f3ea40(*(uint64_u *)(sub_144da10f0(v2->f0x9c_32) + 1640), 61);
            v16 = v15 == NULL;
            if (!v16) {
                v17 = (struct s_141aa2160_41 *)v15->f0x498_64;
                if (v17 != NULL) {
                    v18 = v17->f0x40_32;
                    if (v18 <= 5 && ((uint32_t)42 >> (v18 & 0x1f)) & 1) goto L_b19;
                }
                if ((v15->f0xd0_32 & 0x1f80000) == 0x80000) {
                    v19 = v11->f0x328_32;
                    v20 = (uint64_t)v19 & 0x1ffff;
                    if (v20 != 0x1ffff) {
                        v21 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v19 >> 17) & 0x1f) << 3));
                        if (v21 == NULL) {
                            *(uint128_t *)local_128 = *(uint128_t *)((void *)v11 + 48);
                        } else {
                            v22 = *(uint32_u *)(v21->f0x28_64 + (v20 << 2));
                            if (((v22 >> 17) & 0x3ff) != v19 >> 22) {
                                *(uint128_t *)local_128 = *(uint128_t *)((void *)v11 + 48);
                            } else {
                                v23 = v21->f0x30_32;
                                if ((v22 & v23) != v23) {
                                    *(uint128_t *)local_128 = *(uint128_t *)((void *)v11 + 48);
                                } else if (v21->f0x0_64 == 0) {
                                    *(uint128_t *)local_128 = *(uint128_t *)((void *)v11 + 48);
                                } else {
                                    *(uint128_t *)local_c8 = *(uint128_t *)((void *)v11 + 96);
                                    sub_1417b1710(v19, v11->f0x330_64, local_128, local_c8);
                                }
                            }
                        }
                    } else {
                        *(uint128_t *)local_128 = *(uint128_t *)((void *)v11 + 48);
                    }
                    *(float_u *)&local_138[8] = f32_min_x86(*(float_u *)&local_138[8], *(float_u *)&local_128[8] - (*(float_u *)&local_f8[8] + *(float_u *)&local_f8[16]));
                }
            }
        L_b19:
            v24 = v11->f0x2a4_f32;
            if (v24 != 0.0f) {
                *(uint32_u *)&local_f8[4] = v3->f0x44_32;
            }
            v25 = (struct s_141aa2160_42 *)v8->f0x28_64;
            v26 = (struct s_141aa2160_43 *)v8->f0x30_64;
            if (v26 == NULL) {
                v27 = v25->f0x40_32;
            } else {
                v26->f0x8_32 = v26->f0x8_32 + 1;
                v27 = v25->f0x40_32;
                v28 = v26->f0x8_32;
                v26->f0x8_32 = v28 - 1;
                if (v28 == 1) {
                    VCALL(v26, 1)(v26, 0.0);
                    v29 = v26->f0xc_32;
                    v26->f0xc_32 = v29 - 1;
                    if (v29 == 1) {
                        VCALL(v26, 2)(v26);
                    }
                }
            }
            if (v27 == 0) {
                *(uint128_t *)local_c8 = *(uint128_t *)((void *)v11 + 224);
                sub_1417b1710(v11->f0x328_32, v11->f0x330_64, local_128, local_c8);
                *(float_u *)&local_138[8] = f32_min_x86(*(float_u *)&local_138[8], *(float_u *)&local_128[8]);
            }
            v30 = *(v256_u *)((void *)v2 + 64);
            v31 = (struct s_1401ef860_0 *)v8->f0x48_64;
            v32 = *(uint128_t *)local_138;
            *(v256_u *)&local_c8[16] = *(v256_u *)((void *)v2 + 80);
            *(v256_u *)local_c8 = v30;
            v33 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
            v34 = v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v33), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v33, v33);
            v35 = v_fround_rtz32x4(v_fmul32x4(v34, v32));
            v36 = v_truncsats32to16x4(v_ftosi_rtz32x4(v35));
            *(uint128_t *)&local_c8[48] = v_shuffle32x4(v_shuffle32x4(v32, v_fmuladd32x4(v_fneg32x4(v35), u128(0x4200000042000000, 0x4200000042000000), v32), 4, 5, 2, 3), ((uint128_t)v36 << 64) | v36, 0, 1, 2, 4);
            v37 = (struct s_141aa2160_44 *)sub_1401ef860(v31, &g_14665d470);
            if (v37 != NULL) {
                sub_144e3ba40(v37->f0x8_64, &local_110);
                v38 = a1->f0x4c_8;
                if ((v38 & 1) == 0) {
                    if (!v16) {
                        v39 = (struct s_141aa2160_41 *)v15->f0x498_64;
                        if (v39 != NULL) {
                            v40 = v39->f0x40_32;
                            if (v40 <= 5 && ((uint32_t)42 >> (v40 & 0x1f)) & 1) goto L_141aa24a1;
                        }
                        if ((v38 & 2) != 0 && (v15->f0xd0_32 & 0x1f80000) == 0x80000) goto L_141aa23e2;
                    }
                L_141aa24a1:
                    v41 = (struct s_141aa2160_45 *)a1->f0x40_64;
                    v42 = v41->f0x350_32 & 8;
                    if (v42 != 0) {
                        v43 = v42;
                        v44 = v43 != 0;
                        goto L_b46;
                    }
                    if (v16) {
                        v45 = v42;
                        v44 = v45 != 0;
                        goto L_b46;
                    }
                    if (v41->f0x378_32 != 1) {
                        v46 = v42;
                        v44 = v46 != 0;
                        goto L_b46;
                    }
                    if ((v15->f0xd0_32 & 0x1fc0000) != 0x80000) {
                        v47 = v42;
                        v44 = v47 != 0;
                        goto L_b46;
                    }
                    v48 = v11->f0x328_32;
                    v49 = (uint64_t)v48 & 0x1ffff;
                    if (v49 != 0x1ffff) {
                        v50 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v48 >> 17) & 0x1f) << 3));
                        if (v50 == NULL) {
                            *(uint128_t *)local_108 = *(uint128_t *)((void *)v11 + 272);
                        } else {
                            v51 = *(uint32_u *)(v50->f0x28_64 + (v49 << 2));
                            if (((v51 >> 17) & 0x3ff) != v48 >> 22) {
                                *(uint128_t *)local_108 = *(uint128_t *)((void *)v11 + 272);
                            } else {
                                v52 = v50->f0x30_32;
                                if ((v51 & v52) != v52) {
                                    *(uint128_t *)local_108 = *(uint128_t *)((void *)v11 + 272);
                                } else if (v50->f0x0_64 == 0) {
                                    *(uint128_t *)local_108 = *(uint128_t *)((void *)v11 + 272);
                                } else {
                                    *(uint128_t *)local_128 = *(uint128_t *)((void *)v11 + 272);
                                    sub_1417b1710(v48, v11->f0x330_64, local_108, local_128);
                                }
                            }
                        }
                    } else {
                        *(uint128_t *)local_108 = *(uint128_t *)((void *)v11 + 272);
                    }
                    v53 = *(uint32_u *)&local_108[8];
                    v54 = v_shuffle32x4(v53, v53, 0, 0, 0, 0);
                    v55 = u128(0xc2000000c2000000, 0xc2000000c2000000);
                    v56 = (uint64_t)local_88;
                    v57 = (struct s_1454060d0_0 *)local_110;
                    goto L_b28;
                }
            L_141aa23e2:
                sub_141824ad0(&local_110, local_128);
                v58 = *(uint32_u *)&local_128[8];
                v54 = v_shuffle32x4(v58, v58, 0, 0, 0, 0);
                v55 = u128(0xc2000000c2000000, 0xc2000000c2000000);
                v56 = (uint64_t)local_78;
                v57 = (struct s_1454060d0_0 *)local_110;
            L_b28:
                v59 = v_shuffle32x4(v54, v32, 4, 5, 2, 3);
                v60 = v_fround_rtz32x4(v_fmul32x4(v59, v34));
                v61 = v_truncsats32to16x4(v_ftosi_rtz32x4(v60));
                *(uint128_t *)v56 = v_shuffle32x4(v_shuffle32x4(v54, v_fmuladd32x4(v60, v55, v59), 4, 5, 2, 3), ((uint128_t)v61 << 64) | v61, 0, 1, 2, 4);
                sub_1454060d0(v57, v56);
                return;
            }
            v62 = (struct s_141aa2160_45 *)a1->f0x40_64;
            if (v62 == NULL) {
                v44 = 0;
            } else {
                v63 = v62->f0x350_32 & 8;
                v44 = v63 != 0;
            }
        L_b46:
            local_160 = 0;
            sub_141aa2750(v2, local_f8, local_c8, v31, v44, __unset(stack_30), __unset(stack_38), 0, 0, 0);
            return;
        continue_b6:
            v7 = v7 + 8;
        } while ((uint64_t)v5 << 3 != v7);
    continue_b7:
        v4 = (struct s_141aa2160_35 *)v4->f0x28_64;
    } while (v4 != NULL);
    return;
}

void sub_141aa2750(struct s_141bd5590_0 *a1, struct s_1442cdb60_1 *a2, void *a3, struct s_1401ef860_0 *a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8, uint32_t a9, uint64_t a10)
{
    uint64_t v1, v2;
    struct s_1442cdb60_3 *v3;
    struct s_1420cad50_1 *v4;
    uint128_t local_58;
    uint128_t local_48;

    v1 = a9;
    v2 = a8;
    v3 = (struct s_1442cdb60_3 *)sub_1401ef860(a4, &g_14665d470);
    if (v3 == NULL) {
        local_48 = u128(0x3f8000003ba3d70a, 0x3f8000003f800000);
        local_58 = *(uint128_t *)(a3 + 48);
        v4 = (struct s_1420cad50_1 *)sub_1442cda60(&local_58, &local_48, v2, v1, 0);
        if (v4 != NULL) {
            v3 = (struct s_1442cdb60_3 *)sub_14065f580(a4, &g_14665d470, v4, 0);
            if (v3 != NULL) {
                sub_1442cdb60(a1, a2, a3, v3, a5, a6, a7, a8, a9, a10); return;
            }
        }
        return;
    }
    sub_1442cdb60(a1, a2, a3, v3, a5, a6, a7, a8, a9, a10); return;
}

void sub_141aa2810(struct s_141aa2810_0 *a1, struct s_141aa2810_1 *a2)
{
    void *r13;
    struct s_141aa2810_32 *v1, *v31;
    struct s_141aa2810_33 *v2;
    struct s_141aa2810_35 *v3;
    struct s_141aa2810_34 *v4;
    uint32_t v5, v9, v10, v12, v15, v17, v18, v19, v21, v32, v38, v44, v45, v46, v80, v183, v184, v186,
        v188, v190, v193, v194, v195, v198, v199, v201, v204, v205, v238;
    uint64_t v6, v11, v57, v191, v196, v202, v236, v237, v239, v242;
    struct s_141aa2810_36 *v7;
    struct s_141aa2810_37 *v8;
    struct s_141aa2810_38 *v13, *v42, *v181;
    struct s_141aa2810_39 *v14, *v43, *v182;
    uint8_t v16, v28, v34, v111, v187, v233, v234;
    uint128_t v20, v22, v24, v25, v26, v27, v29, v33, v35, v36, v39, v41, v47, v49, v51, v52, v53, v54,
        v55, v56, v58, v59, v60, v61, v62, v63, v64, v65, v66, v67, v68, v73, v74, v75, v76, v77, v78,
        v79, v81, v82, v83, v84, v85, v86, v87, v88, v89, v90, v91, v92, v93, v94, v95, v96, v97, v98,
        v101, v102, v103, v104, v105, v106, v107, v108, v110, v112, v113, v116, v117, v118, v119, v120,
        v121, v122, v123, v124, v125, v126, v127, v128, v129, v130, v131, v132, v133, v134, v135, v136,
        v137, v138, v139, v140, v141, v142, v143, v144, v145, v146, v147, v148, v149, v150, v151, v152,
        v153, v154, v155, v156, v157, v158, v159, v160, v161, v162, v163, v164, v165, v166, v167, v168,
        v169, v170, v171, v172, v173, v174, v175, v176, v177, v178, v179, v180, v206, v207, v208, v210,
        v212, v213, v214, v215, v216, v217, v218, v219, v220, v221, v222, v223, v224, v225, v226, v227,
        v228, v229, v230, v231, v232, v240, v241;
    float v23, v30, v37, v48, v50, v69, v70, v71, v72, v99, v100, v109, v114, v115, v200, v209;
    bool v40, v189;
    struct s_141aa2810_40 *v185;
    struct s_141aa2810_42 *v192;
    struct s_141aa2810_43 *v197;
    struct s_141aa2810_41 *v203;
    struct s_141aa2810_44 *v211;
    void *v235;
    struct s_1420cad50_1 *v243;
    struct s_141aa2810_47 *v244;
    uint8_t local_3a9;
    uint8_t local_3a8[16];
    uint8_t local_398[32];
    uint8_t local_378[64];
    uint8_t local_338[120];
    uint32_t local_2bc;
    uint8_t local_2b8[80];
    uint8_t local_268[48];
    uint128_t local_1e8;
    uint128_t local_1d8;
    uint128_t local_1c8;
    uint128_t local_1b8;
    uint128_t local_1a8;
    uint128_t local_198;
    uint128_t local_188;
    uint128_t local_178;
    uint128_t local_168;
    uint128_t local_158;
    uint128_t local_148;
    uint128_t local_138;
    uint8_t local_128[64];

    v1 = (struct s_141aa2810_32 *)a1->f0x10_64;
    v2 = (struct s_141aa2810_33 *)sub_144db7a60(v1);
    if (v1 == NULL) {
        v3 = NULL;
    } else {
        v4 = (struct s_141aa2810_34 *)v1->f0x20_64;
        for (;;) {
            v5 = v4->f0xc_32;
            if (v5 == 0) goto continue_b7;
            r13 = (void *)v4->f0x10_64;
            v6 = 0;
            do {
                v3 = *(ptr_u *)(r13 + v6);
                if (v3 != NULL) {
                    if ((uint8_t)VCALL(v3, 0)(v3, 0xc5a55dbb)   != 0) {
                        v1 = (struct s_141aa2810_32 *)__clobbered_rcx;
                        goto break_b10;
                    }
                    v1 = (struct s_141aa2810_32 *)__clobbered_rcx;
                }
                v6 = v6 + 8;
            } while ((uint64_t)v5 << 3 != v6);
        continue_b7:
            v4 = (struct s_141aa2810_34 *)v4->f0x28_64;
            if (v4 == NULL) {
                v3 = NULL;
                break;
            }
        }
    }
break_b10:
    v7 = (struct s_141aa2810_36 *)v3->f0x38_64;
    v8 = (struct s_141aa2810_37 *)v3->f0x40_64;
    if (v8 != NULL) {
        v8->f0x8_32 = v8->f0x8_32 + 1;
        v9 = v8->f0x8_32;
        v8->f0x8_32 = v9 - 1;
        if (v9 == 1) {
            VCALL(v8, 1)(v8);
            v10 = v8->f0xc_32;
            v8->f0xc_32 = v10 - 1;
            if (v10 != 1) {
                v1 = (struct s_141aa2810_32 *)__clobbered_rcx;
            } else {
                VCALL(v8, 2)(v8);
                v1 = (struct s_141aa2810_32 *)__clobbered_rcx;
            }
        }
    }
    v11 = v3->f0x60_64;
    if (v11 == 0) {
        *(uint32_u *)&local_398[28] = 0;
        *(uint32_u *)&local_378[32] = 0;
    } else {
        v12 = (v11 & 0xffffffffffffff00) | *(uint8_t *)(v11 + 17);
        *(uint32_u *)&local_378[32] = ((uint64_t)v1 & 0xffffffffffffff00) | *(uint8_t *)(v11 + 16);
        *(uint32_u *)&local_398[28] = v12;
    }
    local_3a9 = (uint8_t)sub_1442ce840(a1->f0x10_64);
    v13 = (struct s_141aa2810_38 *)v3->f0x28_64;
    v14 = (struct s_141aa2810_39 *)v3->f0x30_64;
    if (v14 == NULL) {
        v15 = v13->f0x40_32;
        v16 = (v15 == 3) | ((v15 & 0xfffffffb) == 1);
    } else {
        v14->f0x8_32 = v14->f0x8_32 + 1;
        v17 = v13->f0x40_32;
        v16 = (v17 == 3) | ((v17 & 0xfffffffb) == 1);
        v18 = v14->f0x8_32;
        v14->f0x8_32 = v18 - 1;
        if (v18 == 1) {
            VCALL(v14, 1)(v14);
            v19 = v14->f0xc_32;
            v14->f0xc_32 = v19 - 1;
            if (v19 == 1) {
                VCALL(v14, 2)(v14);
            }
        }
    }
    v20 = *(uint128_t *)((void *)a2 + 16);
    v21 = a2->f0x30_64;
    *(uint128_t *)local_3a8 = *(uint128_t *)((void *)a2 + 32);
    v22 = sub_140ab8580(v2->f0x20_64, v2->f0x9c_32);
    v23 = as_f32((uint32_t)v22) * *(float_u *)local_3a8;
    v24 = *(uint128_t *)local_3a8;
    v25 = v20 ^ u128(0x8000000080000000, 0x8000000080000000);
    *(float_u *)local_3a8 = v23;
    v26 = v_shuffle32x4(v20, insert128(v22, as_u32(as_f32((uint32_t)v22) * as_f32((uint32_t)v25)), 0, 32), 4, 1, 2, 3);
    v27 = v_shuffle32x4(v26, v25, 0, 5, 2, 3);
    v28 = (uint8_t)v21 & 0x10;
    if (v28 == 0) {
        v29 = v26;
    } else {
        v29 = v27;
    }
    v30 = *(float_u *)&local_3a8[8];
    v31 = (struct s_141aa2810_32 *)a1->f0x10_64;
    v32 = v21 & 6;
    *(uint128_t *)&local_338[48] = *(uint32_u *)&local_3a8[4];
    ((uint128_t (*)(FD_ANYARGS))sub_1442ce8b0)(v31, a2,   &v33);
    v34 = local_3a9;
    *(uint128_t *)&local_338[96] = v33;
    if (v34 == 0) {
        v35 = v7->f0x1c4_32;
        v36 = v35;
    } else {
        v37 = v7->f0x318_f32;
        v35 = (uint128_t)as_u32(v37);
        v36 = (uint128_t)as_u32(v7->f0x1c4_f32 - v37);
    }
    v38 = a2->f0x30_64;
    v39 = v_shuffle32x4(v24, insert128(v22, as_u32(v23), 0, 32), 4, 1, 2, 3);
    *(uint64_u *)&local_338[24] = v32;
    if (((uint8_t)v38 & 4) != 0) {
        *(ptr_u *)&local_378[48] = a2;
        v40 = v32 != 4;
        ((void (*)(FD_ANYARGS))sub_1442cea40)(a1, v35, v22, local_268,   &v35);
        ((void (*)(FD_ANYARGS))sub_1442cea40)(a1, v36, v22, local_268,   &v41);
        if (((local_3a9 ^ 1) | v40) != 0) {
            if (!v40) {
                v42 = (struct s_141aa2810_38 *)v3->f0x28_64;
                v43 = (struct s_141aa2810_39 *)v3->f0x30_64;
                if (v43 == NULL) {
                    if (v42->f0x40_32 - 3 >= 2) goto L_141aa2c13;
                } else {
                    v43->f0x8_32 = v43->f0x8_32 + 1;
                    v44 = v42->f0x40_32 - 3;
                    v45 = v43->f0x8_32;
                    v43->f0x8_32 = v45 - 1;
                    if (v45 == 1) {
                        VCALL(v43, 1)(v43);
                        v46 = v43->f0xc_32;
                        v43->f0xc_32 = v46 - 1;
                        if (v46 == 1) {
                            VCALL(v43, 2)(v43);
                        }
                    }
                    if (v44 > 1) goto L_141aa2c13;
                }
                v47 = (uint128_t)as_u32(v30);
                v27 = v29;
                goto L_b44;
            }
        L_141aa2c13:
            v48 = 1.0f / a1->f0x48_f32;
            v47 = (uint128_t)as_u32(v30 * as_f32((uint32_t)v41) * v48);
            *(uint128_t *)local_3a8 = v_shuffle32x4(v39, v47, 0, 1, 4, 3);
            v27 = v_shuffle32x4(v29, insert128(v41, as_u32(as_f32((uint32_t)v41) * as_f32((uint32_t)v_shuffle64x2(v29, v29, 1, 2)) * v48), 0, 32), 0, 1, 4, 3);
        } else if (v28 != 0) {
            v47 = (uint128_t)as_u32(v30);
        } else {
            v47 = insert128(v35, as_u32(as_f32((uint32_t)v35) * 0.5f), 0, 32);
            *(uint128_t *)local_3a8 = v_shuffle32x4(v39, v47, 0, 1, 4, 3);
            v27 = v26;
        }
    L_b44:
        a2 = *(ptr_u *)&local_378[48];
        if (local_3a9 == 0) {
            v27 = v_shuffle32x4(v27, 0, 0, 5, 2, 3);
        }
        v38 = a2->f0x30_64;
    } else if (v28 != 0) {
        v49 = *(uint128_t *)&local_338[48];
        v50 = f32_min_x86(as_f32((uint32_t)v49), v7->f0x314_f32 * 0.5f);
        v51 = insert128(v49, as_u32(v50), 0, 32);
        *(uint128_t *)&local_338[48] = v51;
        *(uint128_t *)local_3a8 = v_shuffle32x4(v39, v51, 0, 4, 2, 3);
        v52 = v_shuffle32x4(v29, v29, 1, 1, 3, 3);
        v27 = v_shuffle32x4(v29, insert128(v52, as_u32(as_f32((uint32_t)v52) + a2->f0x24_f32 - v50), 0, 32), 0, 4, 2, 3);
        v47 = (uint128_t)as_u32(v30);
    } else {
        v53 = *(uint128_t *)&local_338[96];
        v54 = insert128(v53, as_u32(as_f32((uint32_t)v53) * 0.5f), 0, 32);
        *(uint128_t *)&local_338[48] = v54;
        *(uint128_t *)local_3a8 = v_shuffle32x4(v39, v54, 0, 4, 2, 3);
        v27 = v_shuffle32x4(v29, (uint128_t)as_u32(f32_fma(-as_f32((uint32_t)v53), 0.5f, -0.0f)), 0, 4, 2, 3);
        v47 = (uint128_t)as_u32(v30);
    }
    if ((v38 & 0xe) == 4) {
        v55 = v_shuffle64x2(v27, v27, 1, 2);
        if (local_3a9 == 0) {
            v56 = insert128(v55, as_u32(f32_fma(as_f32((uint32_t)v35), 0.5f, as_f32((uint32_t)v55))), 0, 32);
        } else {
            v56 = insert128(v55, as_u32(as_f32((uint32_t)v55) + a2->f0x28_f32 - as_f32((uint32_t)v47)), 0, 32);
        }
        v27 = v_shuffle32x4(v27, v56, 0, 1, 4, 3);
    }
    *(uint128_t *)&local_338[64] = v35;
    *(uint64_u *)&local_2b8[64] = 0x8000000080000000;
    *(uint64_u *)&local_2b8[72] = 0x8000000080000000;
    *(uint128_t *)&local_378[16] = v47;
    if (((uint8_t)v38 & 2) != 0) {
        v27 = v_shuffle32x4(v27, *(uint128_u *)&local_338[96] ^ u128(0x8000000080000000, 0x8000000080000000), 0, 4, 2, 3);
    }
    *(v256_u *)&local_2b8[16] = v256(0, 0, 0, 0);
    *(v256_u *)local_2b8 = v256(0, 0, 0, 0);
    v57 = sub_1442ceb30(a1, a2);
    *(uint8_t *)&local_2b8[48] = v57;
    sub_141ca60a0(a1->f0x10_64, local_128, (uint8_t)v57);
    v58 = *(uint128_t *)local_128;
    v59 = *(uint128_t *)&local_128[48];
    v60 = *(uint128_t *)&local_128[16];
    v61 = (uint32_t)v27;
    v62 = *(uint128_t *)&local_128[32];
    *(uint128_t *)&local_338[32] = v27;
    v63 = v_fmul32x4(v58, 0);
    v64 = v_fmuladd32x4(v62, 0, v_fmuladd32x4(v60, 0, v58));
    v65 = v_fmuladd32x4(v62, 0, v_fadd32x4(v60, v63));
    v66 = v_fadd32x4(v62, v_fmuladd32x4(v60, 0, v63));
    v67 = v_fmuladd32x4(v62, v_shuffle32x4(v27, v27, 2, 2, 6, 6), v_fmuladd32x4(v60, v_shuffle32x4(v27, v27, 1, 1, 5, 5), v_fmuladd32x4(v58, v_shuffle32x4(v61, v61, 0, 0, 0, 0), v59)));
    *(uint128_t *)local_338 = v67;
    local_1b8 = v65;
    sub_1452445a0(local_268, &local_1b8);
    v68 = *(uint128_t *)&local_268[16];
    *(uint128_t *)&local_378[48] = *(uint128_t *)&local_268[32];
    if ((v21 & 0xe) != 12) {
        *(uint128_t *)&local_378[32] = v65;
        if (((uint8_t)v21 & 0x16) == 0) {
            *(uint128_t *)&local_338[80] = v66;
            v69 = as_f32((uint32_t)*(uint128_t *)&local_338[48]);
            v70 = v69 + v69;
            if (((uint8_t)v21 & 8) != 0) {
                v71 = v70;
            } else {
                v71 = -1.0f;
            }
            if (v16 == 0) {
                v71 = -1.0f;
            }
            *(float_u *)&local_338[32] = v71;
            if ((uint8_t)sub_1417b1460(v7, 0.13f) != 0) {
                *(uint128_t *)&local_378[16] = 0;
                v72 = 0.03f;
            } else {
                *(uint128_t *)&local_378[16] = 0;
                v72 = 0.0f;
            }
            v73 = v_shuffle32x4(v60, v60, 2, 0, 5, 7);
            v74 = v_shuffle32x4(v58, v58, 2, 0, 5, 7);
            v66 = *(uint128_t *)&local_338[80];
            v75 = (uint128_t)as_u32(v72 + v69);
            v76 = *(uint128_t *)&local_378[32];
            local_168 = v66;
            v77 = v_fmuladd32x4(v76, v_shuffle32x4(v75, v75, 0, 0, 0, 0), v_fadd32x4(v67, u128(0x3e800000, 0x0)));
            v78 = v_shuffle32x4(v62, v62, 1, 2, 4, 7);
            v79 = v_fmul32x4(v_shuffle32x4((uint128_t)as_u32(v70), (uint128_t)as_u32(v70), 0, 0, 0, 0), v76);
            local_188 = v77;
            local_178 = v_fsub32x4(v77, v79);
            v80 = *(uint32_u *)&local_338[32];
            v81 = v_shuffle32x4(v58, v58, 1, 2, 4, 7);
            v82 = v_shuffle32x4(v60, v60, 1, 2, 4, 7);
            v83 = v_shuffle32x4(v62, v62, 2, 0, 5, 7);
            v84 = v_fmuladd32x4(v_fneg32x4(v82), v74, v_fmul32x4(v81, v73));
            v85 = v_fmuladd32x4(v_fneg32x4(v78), v73, v_fmul32x4(v82, v83));
            *(uint128_t *)local_398 = 0;
            *(uint128_t *)local_378 = 0;
            v86 = v_fmuladd32x4(v_fneg32x4(v81), v83, v_fmul32x4(v78, v74));
            v87 = v_shuffle32x4(v_fmul32x4(v62, v84), 0, 0, 1, 2, 7);
            v88 = v_fadd32x4(v_shuffle32x4(v87, v87, 0, 2, 4, 6), v_shuffle32x4(v87, v87, 1, 3, 5, 7));
            v89 = v_fadd32x4(v_shuffle32x4(v88, v88, 0, 2, 4, 6), v_shuffle32x4(v88, v88, 1, 3, 5, 7));
            v90 = rcpps(v89);
            v91 = v_shuffle32x4(v85, v84, 0, 4, 1, 5);
            v92 = v_shuffle32x4(v86, 0, 0, 4, 1, 5);
            v93 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v90, v89, u128(0xbf800000bf800000, 0xbf800000bf800000)), v90, v_fneg32x4(v90)), v_fsub32x4(v59, v_shuffle32x4(v_fmuladd32x4(v79, u128(0xbf000000bf000000, 0xbf000000bf000000), v77), v67, 0, 1, 6, 6)));
            v94 = (uint32_t)v93;
            if ((uint8_t)sub_1442cebe0(a1, &local_188, &local_178, &local_168, local_378, local_398, 1, 0, v80) != 0) {
                v95 = *(uint32_u *)&local_378[8];
                *(uint32_u *)&local_378[8] = (uint32_t)(v67 >> 64);
                v96 = v_fadd32x4(*(uint128_t *)local_378, u128(0x3e4ccccd, 0x0));
                v97 = v_fsub32x4(v77, v96);
                v98 = v_fmul32x4(v97, v97);
                v99 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v98, v98, 0, 2, 4, 6), v_shuffle32x4(v98, v98, 1, 3, 5, 7)));
                v100 = as_f32(rsqrtss(as_u32(v99)));
                v101 = *(uint128_t *)&local_378[32];
                *(uint128_t *)local_338 = v_shuffle32x4(v_shuffle32x4(v95, v95, 0, 0, 0, 0), v96, 4, 5, 2, 3);
                v102 = *(uint128_t *)local_398;
                *(uint128_t *)&local_378[16] = insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v99), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v100 * v100 * v99, -0.5f, 0.5f), v100, v100) * v99), 0, 32);
                local_1d8 = v101;
                local_1c8 = v102;
                sub_1412443f0(local_268, &local_1c8, &local_1d8);
                v68 = *(uint128_t *)&local_268[16];
                *(uint128_t *)&local_378[48] = *(uint128_t *)&local_268[32];
            }
            v103 = v_fmuladd32x4(v_shuffle32x4(v93, v93, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v85, v84, 2, 6, 3, 7), v_shuffle32x4(v86, 0, 2, 6, 3, 7), 0, 4, 1, 5), v_fmuladd32x4(v_shuffle32x4(v91, v92, 2, 6, 3, 7), v_shuffle32x4(v93, v93, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v94, v94, 0, 0, 0, 0), v_shuffle32x4(v91, v92, 0, 4, 1, 5))));
        } else {
            v103 = *(uint128_t *)&local_338[32];
            *(uint128_t *)&local_378[16] = 0;
        }
        v65 = *(uint128_t *)&local_378[32];
        v104 = *(uint128_t *)&local_378[48];
    } else {
        v105 = *(uint128_t *)((void *)v7 + 192);
        *(uint128_t *)&local_338[80] = v66;
        *(uint128_t *)local_268 = v105;
        sub_1417b1710(v7->f0x328_32, v7->f0x330_64, local_378, local_268);
        v106 = v_fsub32x4(*(uint128_t *)local_378, v59);
        v107 = v_fmul32x4(v106, v106);
        v108 = v_fadd32x4(v_shuffle32x4(v107, v107, 0, 2, 4, 6), v_shuffle32x4(v107, v107, 1, 3, 5, 7));
        v109 = as_f32(rsqrtss((uint32_t)v108));
        *(uint128_t *)local_268 = *(uint128_t *)((void *)v7 + 208);
        sub_1417b1710(v7->f0x328_32, v7->f0x330_64, local_378, local_268);
        v110 = *(uint128_t *)local_378;
        v111 = *(uint32_u *)&local_378[32];
        *(uint128_t *)local_378 = 0;
        local_138 = v65;
        v112 = v_fsub32x4(v110, v59);
        v113 = v_fmul32x4(v112, v112);
        v114 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v113, v113, 0, 2, 4, 6), v_shuffle32x4(v113, v113, 1, 3, 5, 7)));
        v115 = as_f32(rsqrtss(as_u32(v114)));
        v116 = *(uint32_u *)&local_378[16];
        v117 = v_fmul32x4(v_shuffle32x4(v116, v116, 0, 0, 0, 0), u128(0x3f800000, 0x0));
        v118 = (uint128_t)as_u32(f32_max_x86(as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v108)), 0, 32) & insert128(v108, as_u32(f32_fma(f32_fma(-0.5f, v109 * v109 * as_f32((uint32_t)v108), 0.5f), v109, v109) * as_f32((uint32_t)v108)), 0, 32))), as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v114) & as_u32(f32_fma(f32_fma(-0.5f, v115 * v115 * v114, 0.5f), v115, v115) * v114))) + 0.2f);
        v119 = v_fmuladd32x4(v65, v_shuffle32x4(v118, v118, 0, 0, 0, 0), v67);
        local_148 = v_fsub32x4(v119, v117);
        local_158 = v_fadd32x4(v119, v117);
        if ((uint8_t)sub_1442cebe0(a1, &local_158, &local_148, &local_138, local_338, local_378, 0, v111, 0xbf800000) == 0) {
            v104 = *(uint128_t *)&local_378[48];
        } else {
            local_1e8 = *(uint128_t *)local_378;
            sub_1452445a0(local_268, &local_1e8);
            v68 = *(uint128_t *)&local_268[16];
            v104 = *(uint128_t *)&local_268[32];
        }
        v103 = *(uint128_t *)&local_338[32];
        v66 = *(uint128_t *)&local_338[80];
        *(uint128_t *)&local_378[16] = 0;
    }
    v120 = v_shuffle32x4(v64, v64, 1, 2, 4, 7);
    v121 = v_shuffle32x4(v65, v65, 2, 0, 5, 7);
    v122 = v_shuffle32x4(v64, v64, 2, 0, 5, 7);
    v123 = v_shuffle32x4(v65, v65, 1, 2, 4, 7);
    v124 = v_shuffle32x4(v66, v66, 2, 0, 5, 7);
    v125 = v_shuffle32x4(v66, v66, 1, 2, 4, 7);
    v126 = v_fmuladd32x4(v_fneg32x4(v123), v122, v_fmul32x4(v121, v120));
    v127 = v_fmuladd32x4(v_fneg32x4(v125), v121, v_fmul32x4(v123, v124));
    v128 = v_fmuladd32x4(v_fneg32x4(v120), v124, v_fmul32x4(v125, v122));
    v129 = v_shuffle32x4(v_fmul32x4(v126, v66), 0, 0, 1, 2, 7);
    v130 = v_fadd32x4(v_shuffle32x4(v129, v129, 0, 2, 4, 6), v_shuffle32x4(v129, v129, 1, 3, 5, 7));
    v131 = v_shuffle32x4(v128, 0, 0, 4, 1, 5);
    v132 = v_fadd32x4(v_shuffle32x4(v130, v130, 0, 2, 4, 6), v_shuffle32x4(v130, v130, 1, 3, 5, 7));
    v133 = rcpps(v132);
    v134 = v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v133, v132, u128(0xbf800000bf800000, 0xbf800000bf800000))), v133, v133);
    v135 = v_shuffle32x4(v127, v126, 0, 4, 1, 5);
    v136 = v_fmul32x4(v134, v_shuffle32x4(v135, v131, 0, 4, 1, 5));
    v137 = v_fmul32x4(v134, v_shuffle32x4(v135, v131, 2, 6, 3, 7));
    v138 = v_fmul32x4(v134, v_shuffle32x4(v_shuffle32x4(v127, v126, 2, 6, 3, 7), v_shuffle32x4(v128, 0, 2, 6, 3, 7), 0, 4, 1, 5));
    v139 = (uint32_t)v68;
    v140 = (uint32_t)v104;
    v141 = v_fmuladd32x4(v138, v_shuffle32x4(v68, v68, 2, 2, 6, 6), v_fmuladd32x4(v137, v_shuffle32x4(v68, v68, 1, 1, 5, 5), v_fmul32x4(v136, v_shuffle32x4(v139, v139, 0, 0, 0, 0))));
    v142 = v_fmuladd32x4(v138, v_shuffle32x4(v104, v104, 2, 2, 6, 6), v_fmuladd32x4(v137, v_shuffle32x4(v104, v104, 1, 1, 5, 5), v_fmul32x4(v136, v_shuffle32x4(v140, v140, 0, 0, 0, 0))));
    v143 = v_shuffle32x4(v_fmul32x4(v142, v142), 0, 0, 1, 2, 7);
    v144 = v_fadd32x4(v_shuffle32x4(v143, v143, 0, 2, 4, 6), v_shuffle32x4(v143, v143, 1, 3, 5, 7));
    v145 = v_fadd32x4(v_shuffle32x4(v144, v144, 0, 2, 4, 6), v_shuffle32x4(v144, v144, 1, 3, 5, 7));
    v146 = rsqrtps(v145);
    v147 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v146, v146), v145), u128(0x3f0000003f000000, 0x3f0000003f000000)), v146, v146), v142);
    v148 = v_shuffle32x4(v147, v147, 2, 0, 5, 7);
    v149 = v_shuffle32x4(v147, v147, 1, 2, 4, 7);
    v150 = v_fmuladd32x4(v_fneg32x4(v149), v_shuffle32x4(v141, v141, 2, 0, 5, 7), v_fmul32x4(v148, v_shuffle32x4(v141, v141, 1, 2, 4, 7)));
    v151 = v_shuffle32x4(v_fmul32x4(v150, v150), 0, 0, 1, 2, 7);
    v152 = v_fadd32x4(v_shuffle32x4(v151, v151, 0, 2, 4, 6), v_shuffle32x4(v151, v151, 1, 3, 5, 7));
    v153 = v_fadd32x4(v_shuffle32x4(v152, v152, 0, 2, 4, 6), v_shuffle32x4(v152, v152, 1, 3, 5, 7));
    v154 = rsqrtps(v153);
    v155 = (uint32_t)v147;
    v156 = v_fmul32x4(v150, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v154, v154), v153), u128(0x3f0000003f000000, 0x3f0000003f000000)), v154, v154));
    v157 = v_fmuladd32x4(v_fneg32x4(v148), v_shuffle32x4(v156, v156, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v156, v156, 2, 0, 5, 7), v149));
    v158 = v_shuffle32x4(v156, v156, 2, 2, 6, 6);
    v159 = rcpps(v158);
    v160 = v_fmuladd32x4(v_fmuladd32x4(v158, v159, u128(0xbf800000bf800000, 0xbf800000bf800000)), v159, v_fneg32x4(v159));
    v161 = (uint32_t)v157;
    v162 = v_fmuladd32x4(v_fneg32x4(v156), v156, u128(0x3f8000003f800000, 0x3f8000003f800000));
    v163 = rsqrtps(v162);
    v164 = *(uint128_t *)&local_2b8[64];
    v165 = v158 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
    v166 = v_fcmp_ugt32x4(v_fadd32x4(v165, u128(0xba83126fba83126f, 0xba83126fba83126f)), u128(0x3f8000003f800000, 0x3f8000003f800000)) | v_fcmp_ugt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_fadd32x4(u128(0x3a83126f3a83126f, 0x3a83126f3a83126f), v165));
    v167 = v_select32x4(v166, v_fmul32x4(v_shuffle32x4(v_shuffle64x2(v157, v156, 1, 3), v156, 0, 2, 5, 4), u128(0x3f800000, 0xbf8000003f800000)), v_fmul32x4(v_shuffle32x4(v161, v161, 0, 0, 0, 0), v160));
    v168 = v_select32x4(v166, v_shuffle32x4(v_shuffle64x2(v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v162) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v163, v163), v162), u128(0x3f0000003f000000, 0x3f0000003f000000)), v163, v163), v162), v147, 1, 3), v_shuffle64x2(v147, v156, 1, 2), 2, 0, 6, 4), v_fmul32x4(v_shuffle32x4(v155, v155, 0, 0, 0, 0), v160));
    v169 = rcpps(v168);
    v170 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v168, v169, u128(0xbf800000bf800000, 0xbf800000bf800000))), v169, v169), v167);
    v171 = rcpps(v170);
    v172 = v_fcmp_olt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v170 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
    v173 = v_select32x4(v172, v_fmuladd32x4(v_fmuladd32x4(v170, v171, u128(0xbf800000bf800000, 0xbf800000bf800000)), v171, v_fneg32x4(v171)), v170);
    v174 = v_fmul32x4(v173, v173);
    v175 = v_fmul32x4(v174, v174);
    v176 = v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v175, v175), v173), v_fmuladd32x4(v174, v_fmuladd32x4(v174, v_fmuladd32x4(v174, v_fmuladd32x4(v174, u128(0x3b3bd74a3b3bd74a, 0x3b3bd74a3b3bd74a), u128(0xbc846e02bc846e02, 0xbc846e02bc846e02)), u128(0x3d2fc1fe3d2fc1fe, 0x3d2fc1fe3d2fc1fe)), u128(0xbd9a3174bd9a3174, 0xbd9a3174bd9a3174)), u128(0x3dda3d833dda3d83, 0x3dda3d833dda3d83)), v_fmuladd32x4(v_fmul32x4(v174, v173), v_fmuladd32x4(v174, v_fmuladd32x4(v174, u128(0xbe117fc7be117fc7, 0xbe117fc7be117fc7), u128(0x3e4cbbe53e4cbbe5, 0x3e4cbbe53e4cbbe5)), u128(0xbeaaaa6cbeaaaa6c, 0xbeaaaa6cbeaaaa6c)), v_fadd32x4(v172 & ((v164 & v170) | u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb)), v173)));
    v177 = v164 ^ v168;
    v178 = v_fcmp_oeq32x4(v168, v177);
    v179 = v_select32x4(v178, v_select32x4(v_fcmp_olt32x4(0, v167), u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb), u128(0xbfc90fdbbfc90fdb, 0xbfc90fdbbfc90fdb)), v_select32x4(v_fcmp_olt32x4(v168, v177), v_fadd32x4(v176, v_select32x4(v_fcmp_olt32x4(v167, 0), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb))), v176));
    v180 = v_select32x4(v166, v179, (uint128_t)(uint64_t)v_fmul32x4(u128(0xbfc90fdbbfc90fdb, 0xbfc90fdbbfc90fdb), v158));
    *(uint128_t *)local_378 = v_shuffle32x4(v180, v179, 4, 1, 2, 3);
    v181 = (struct s_141aa2810_38 *)v3->f0x28_64;
    v182 = (struct s_141aa2810_39 *)v3->f0x30_64;
    if (v182 != NULL) {
        v182->f0x8_32 = v182->f0x8_32 + 1;
        v183 = v182->f0x8_32;
        v182->f0x8_32 = v183 - 1;
        if (v183 == 1) {
            VCALL(v182, 1)(v182, v180, v166, v178);
            v184 = v182->f0xc_32;
            v182->f0xc_32 = v184 - 1;
            if (v184 == 1) {
                VCALL(v182, 2)(v182);
            }
        }
    }
    if (v181 == NULL) {
        v185 = NULL;
    } else {
        v186 = v181->f0xa0_32;
        if (v186 == -1) {
            v185 = NULL;
        } else {
            v185 = (struct s_141aa2810_40 *)((uint64_t)v186 * 224 + *(uint64_u *)&g_149aa3990);
        }
    }
    if ((uint8_t)sub_144e2c670(0xa214661d) == 0 || (v185 != NULL && v185->f0x3a_8 != 0)) {
        v187 = 0;
    } else {
        v188 = *(uint32_u *)&local_398[28];
        v187 = (uint8_t)v188 ^ 1;
    }
    *(ptr_u *)&local_338[112] = v3;
    *(ptr_u *)&local_398[16] = a1;
    v189 = ((uint8_t)v21 & 8) == 0;
    if (v189) {
        if (*(uint32_u *)&local_338[24] != 4) {
            if (((uint8_t)v21 & 0x16) == 0) {
                *(float_u *)&local_2b8[4] = as_f32((uint32_t)*(uint128_t *)&local_338[96]) * -0.5f;
                v190 = v7->f0x328_32;
                v191 = (uint64_t)v190 & 0x1ffff;
                if (v191 == 0x1ffff) {
                    *(uint128_t *)local_398 = *(uint128_t *)((void *)v7 + 48);
                    *(uint128_t *)local_338 = *(uint128_t *)local_398;
                } else {
                    v192 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v190 >> 17) & 0x1f) << 3));
                    if (v192 == NULL) {
                        *(uint128_t *)local_398 = *(uint128_t *)((void *)v7 + 48);
                    } else {
                        v193 = *(uint32_u *)(v192->f0x28_64 + (v191 << 2));
                        if (((v193 >> 17) & 0x3ff) != v190 >> 22) {
                            *(uint128_t *)local_398 = *(uint128_t *)((void *)v7 + 48);
                        } else {
                            v194 = v192->f0x30_32;
                            if ((v193 & v194) != v194) {
                                *(uint128_t *)local_398 = *(uint128_t *)((void *)v7 + 48);
                            } else if (v192->f0x0_64 == 0) {
                                *(uint128_t *)local_398 = *(uint128_t *)((void *)v7 + 48);
                            } else {
                                *(uint128_t *)local_268 = *(uint128_t *)((void *)v7 + 96);
                                sub_1417b1710(v190, v7->f0x330_64, local_398, local_268);
                            }
                        }
                    }
                    *(uint128_t *)local_338 = *(uint128_t *)local_398;
                }
            } else if (v28 != 0) {
                v195 = v7->f0x328_32;
                v196 = (uint64_t)v195 & 0x1ffff;
                if (v196 == 0x1ffff) {
                    *(uint128_t *)local_398 = *(uint128_t *)((void *)v7 + 48);
                    *(float_u *)&local_338[8] = *(float_u *)&local_398[8] - *(float_u *)&local_338[64];
                } else {
                    v197 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v195 >> 17) & 0x1f) << 3));
                    if (v197 == NULL) {
                        *(uint128_t *)local_398 = *(uint128_t *)((void *)v7 + 48);
                    } else {
                        v198 = *(uint32_u *)(v197->f0x28_64 + (v196 << 2));
                        if (((v198 >> 17) & 0x3ff) != v195 >> 22) {
                            *(uint128_t *)local_398 = *(uint128_t *)((void *)v7 + 48);
                        } else {
                            v199 = v197->f0x30_32;
                            if ((v198 & v199) != v199) {
                                *(uint128_t *)local_398 = *(uint128_t *)((void *)v7 + 48);
                            } else if (v197->f0x0_64 == 0) {
                                *(uint128_t *)local_398 = *(uint128_t *)((void *)v7 + 48);
                            } else {
                                *(uint128_t *)local_268 = *(uint128_t *)((void *)v7 + 96);
                                sub_1417b1710(v195, v7->f0x330_64, local_398, local_268);
                            }
                        }
                    }
                    *(float_u *)&local_338[8] = *(float_u *)&local_398[8] - *(float_u *)&local_338[64];
                }
            }
        } else if (v28 != 0) {
            v200 = *(float_u *)&local_3a8[8];
            *(uint32_u *)&local_2b8[8] = (uint32_t)v164 ^ as_u32(v200);
            *(float_u *)local_378 = v7->f0x31c_f32 * 0.017453292f;
            v201 = v7->f0x328_32;
            v202 = (uint64_t)v201 & 0x1ffff;
            if (v202 == 0x1ffff) {
                *(uint128_t *)local_398 = *(uint128_t *)((void *)v7 + 48);
            } else {
                v203 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v201 >> 17) & 0x1f) << 3));
                if (v203 == NULL) {
                    *(uint128_t *)local_398 = *(uint128_t *)((void *)v7 + 48);
                } else {
                    v204 = *(uint32_u *)(v203->f0x28_64 + (v202 << 2));
                    if (((v204 >> 17) & 0x3ff) != v201 >> 22) {
                        *(uint128_t *)local_398 = *(uint128_t *)((void *)v7 + 48);
                    } else {
                        v205 = v203->f0x30_32;
                        if ((v204 & v205) != v205) {
                            *(uint128_t *)local_398 = *(uint128_t *)((void *)v7 + 48);
                        } else if (v203->f0x0_64 == 0) {
                            *(uint128_t *)local_398 = *(uint128_t *)((void *)v7 + 48);
                        } else {
                            *(uint128_t *)local_268 = *(uint128_t *)((void *)v7 + 96);
                            sub_1417b1710(v201, v7->f0x330_64, local_398, local_268);
                        }
                    }
                }
            }
            v206 = *(uint32_u *)&local_338[64];
            v207 = v7->f0x314_32;
            *(uint128_t *)local_338 = v_fmuladd32x4(v_fneg32x4(v65), v_shuffle32x4(v207, v207, 0, 0, 0, 0), v_fmuladd32x4(v_shuffle32x4(v206, v206, 0, 0, 0, 0), u128(0x80000000bf800000, 0x8000000080000000), *(uint128_u *)local_398));
            v103 = v_shuffle32x4(v103, (uint128_t)as_u32(v200 + as_f32((uint32_t)v_shuffle64x2(v103, v103, 1, 2))), 0, 1, 4, 3);
        } else if (local_3a9 == 0) {
            *(float_u *)&local_2b8[8] = as_f32((uint32_t)*(uint128_t *)&local_338[64]) * -0.5f;
            if (v187 == 0) {
                *(float_u *)local_378 = v7->f0x2fc_f32 * 0.017453292f;
            }
        }
    } else if (((uint8_t)v21 & 0x16) == 0) {
        v208 = *(uint128_t *)&local_378[16];
        v209 = as_f32((uint32_t)v208) - *(float_u *)&local_3a8[4];
        *(uint128_t *)local_2b8 = v_shuffle32x4(v_shuffle32x4(*(uint128_t *)local_2b8, insert128(v208, as_u32(v209), 0, 32), 0, 4, 2, 3), v164 ^ (uint128_t)*(uint32_u *)&local_3a8[8], 0, 1, 4, 3);
        v210 = v_shuffle32x4(v103, v103, 1, 1, 3, 3);
        v103 = v_shuffle32x4(v103, insert128(v210, as_u32(as_f32((uint32_t)v210) - v209), 0, 32), 0, 4, 2, 3);
    }
    v211 = *(ptr_u *)&local_398[16];
    local_198 = v103;
    sub_141b65530(v211->f0x10_64, a2, local_128, &local_198, local_338, local_378, v187);
    v212 = *(uint128_t *)&local_128[16];
    v213 = *(uint128_t *)&local_128[32];
    v214 = v_fsub32x4(*(uint128_t *)&local_128[48], *(uint128_u *)local_338);
    *(uint128_t *)&local_2b8[16] = *(uint128_t *)local_378;
    v215 = *(uint128_t *)local_128;
    v216 = v_shuffle32x4(v212, v212, 2, 0, 5, 7);
    v217 = v_shuffle32x4(v212, v212, 1, 2, 4, 7);
    v218 = v_shuffle32x4(v213, v213, 1, 2, 4, 7);
    v219 = v_shuffle32x4(v213, v213, 2, 0, 5, 7);
    v220 = v_shuffle32x4(v215, v215, 1, 2, 4, 7);
    v221 = v_shuffle32x4(v215, v215, 2, 0, 5, 7);
    v222 = v_fmuladd32x4(v_fneg32x4(v217), v221, v_fmul32x4(v220, v216));
    v223 = v_fmuladd32x4(v_fneg32x4(v220), v219, v_fmul32x4(v218, v221));
    v224 = v_fmuladd32x4(v_fneg32x4(v218), v216, v_fmul32x4(v217, v219));
    v225 = v_shuffle32x4(v_fmul32x4(v222, v213), 0, 0, 1, 2, 7);
    v226 = v_fadd32x4(v_shuffle32x4(v225, v225, 0, 2, 4, 6), v_shuffle32x4(v225, v225, 1, 3, 5, 7));
    v227 = v_fadd32x4(v_shuffle32x4(v226, v226, 0, 2, 4, 6), v_shuffle32x4(v226, v226, 1, 3, 5, 7));
    v228 = rcpps(v227);
    v229 = v_shuffle32x4(v223, 0, 0, 4, 1, 5);
    v230 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v228, v227, u128(0xbf800000bf800000, 0xbf800000bf800000)), v228, v_fneg32x4(v228)), v214);
    v231 = v_shuffle32x4(v224, v222, 0, 4, 1, 5);
    v232 = (uint32_t)v230;
    *(uint128_t *)&local_2b8[32] = v_fmuladd32x4(v_shuffle32x4(v_shuffle32x4(v224, v222, 2, 6, 3, 7), v_shuffle32x4(v223, 0, 2, 6, 3, 7), 0, 4, 1, 5), v_shuffle32x4(v230, v230, 2, 2, 6, 6), v_fmuladd32x4(v_shuffle32x4(v231, v229, 2, 6, 3, 7), v_shuffle32x4(v230, v230, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v232, v232, 0, 0, 0, 0), v_shuffle32x4(v231, v229, 0, 4, 1, 5))));
    if ((v189 & v187) != 1) {
        v233 = 0;
    } else if (*(uint32_u *)&local_338[24] != 4) {
        v233 = 0;
    } else {
        v234 = local_3a9;
        local_3a9 = v234 ^ 1;
        if (v234 == 1) {
            v233 = 0;
        } else {
            v233 = (uint8_t)sub_145e07450(local_3a8, v7, local_268);
        }
    }
    if (sub_1442cf190(*(uint64_u *)(*(uint64_u *)&local_398[16] + 16)) != 0) {
        v235 = (void *)sub_1442cf190(*(uint64_u *)(*(uint64_u *)&local_398[16] + 16));
        v236 = sub_1456f9370(v7->f0x328_32, v7->f0x330_64);
        v237 = VCALL(v235, 81)(v235);
        if ((uint16_t)v236 == 0xffff || (uint8_t)v237 == 0) {
            v238 = 0;
        } else {
            v238 = *(uint32_u *)(sub_144da1090(VCALL(v235, 21)(v235), (uint32_t)(int16_t)v236, local_398) + 28);
        }
    } else {
        v238 = 0;
    }
    v239 = sub_1442cf190(*(uint64_u *)(*(uint64_u *)&local_398[16] + 16));
    v240 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
    v241 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v240), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v240, v240), v67));
    v242 = v_truncsats32to16x4(v_ftosi_rtz32x4(v241));
    local_1a8 = v_shuffle32x4(v_shuffle32x4(v67, v_fmuladd32x4(v_fneg32x4(v241), u128(0x4200000042000000, 0x4200000042000000), v67), 4, 5, 2, 3), ((uint128_t)v242 << 64) | v242, 0, 1, 2, 4);
    v243 = (struct s_1420cad50_1 *)sub_1442cda60(&local_1a8, local_3a8, v239, v238, v233 != 0 ? (uint64_t)local_268 : 0);
    if (v243 != NULL) {
        v244 = *(ptr_u *)&local_338[112];
        local_2bc = a2->f0x0_32;
        if (sub_14065f580(v244->f0x48_64, &local_2bc, v243, 0) != 0) {
            sub_144e3ba40(v243, local_398);
            if (*(uint64_u *)local_398 != 0) {
                sub_141ca57b0(*(uint64_u *)&local_398[16], local_398, local_2b8);
            }
        }
    }
    return;
}
