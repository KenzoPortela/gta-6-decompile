#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14197cdb0.h"
#include "unsorted/140001000.h"
#include "unsorted/14002ca80.h"
#include "unsorted/14002cb00.h"
#include "unsorted/14002eb40.h"
#include "unsorted/140040480.h"
#include "unsorted/140053840.h"
#include "unsorted/1400583f0.h"
#include "unsorted/1400c2400.h"
#include "unsorted/140104a00.h"
#include "unsorted/14010a630.h"
#include "unsorted/140193d70.h"
#include "unsorted/140198520.h"
#include "unsorted/1401bd830.h"
#include "unsorted/140283c10.h"
#include "unsorted/1402c16c0.h"
#include "unsorted/1403365c0.h"
#include "unsorted/1404e1500.h"
#include "unsorted/140b6f7e0.h"
#include "unsorted/140c5ed00.h"
#include "unsorted/140c65020.h"
#include "unsorted/140c65040.h"
#include "unsorted/140f03270.h"
#include "unsorted/1410d43b0.h"
#include "unsorted/1413db260.h"
#include "unsorted/141761e50.h"
#include "unsorted/141767760.h"
#include "unsorted/1419bbef0.h"
#include "unsorted/141a9b620.h"
#include "unsorted/141b27e30.h"
#include "unsorted/144ba5180.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144da6540.h"
#include "unsorted/144e24ee0.h"
#include "unsorted/144eb14c0.h"
#include "unsorted/1453aba30.h"
#include "unsorted/14552f250.h"
#include "unsorted/1456f18b0.h"
#include "unsorted/1457bd760.h"
#include "unsorted/145afa990.h"
#include "unsorted/145cafb00.h"
#include "unsorted/145cb0000.h"

void sub_14197cdb0(struct s_14197d2a0_0 *a1, struct s_14197ce10_1 *a2, uint128_t a3, struct s_14197ce10_3 *a4)
{
    if (a2 == NULL) {
        return;
    }
    sub_14197d2a0(a1, a2, a4);
    sub_14197ce10(a1, a2, a3, a4); return;
}

void sub_14197ce10(void *a1, struct s_14197ce10_1 *a2, float a3, struct s_14197ce10_3 *a4)
{
    struct s_14197ce10_32 *v1;
    uint32_t v2, v28, v31, v34, v35, v42;
    uint64_t v3, v8, v23, v25, v33, v37, v39, v45, v47;
    struct s_14197ce10_33 *v4;
    float v5, v6, v7, v17, v36, v40, v41, v43, v44, v46;
    uint128_t v9, v10, v11, v12, v13, v14, v15, v16, v18, v19, v20, v38;
    struct s_14197ce10_34 *v21, *v22, *v24;
    uint8_t v26, v29;
    bool v27;
    struct s_14197ce10_36 *v30;
    struct s_14197ce10_35 *v32;
    uint8_t local_108[128];

    v1 = (struct s_14197ce10_32 *)sub_140c65040(a2->f0x0_32);
    v2 = a2->f0x1830_32;
    if (v2 != 0) {
        v3 = v2;
    } else {
        v3 = v1->f0xac_32;
    }
    v4 = (struct s_14197ce10_33 *)sub_1419bbfb0(v3);
    if (v4 == NULL) {
        return;
    }
    v5 = v4->f0x5c_f32;
    if (0.0f >= v5) {
        return;
    }
    v6 = a2->f0x10f4_f32 * a2->f0x10ec_f32 * v4->f0x40_f32;
    v7 = v6 * v4->f0x60_f32;
    v8 = sub_140c65020(a2->f0x0_32);
    v9 = *(uint128_t *)((void *)a2 + 96);
    v10 = *(uint128_t *)(a1 + 16);
    if ((uint32_t)v8 != 0) {
        v11 = *(uint128_t *)((void *)a2 + 112);
        v12 = v_shuffle32x4(v_fmul32x4(v11, v_fsub32x4(v10, v9)), 0, 0, 1, 2, 7);
        v13 = v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7));
        v14 = v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7));
        if ((v_fcmp_uge32x4(u128(0x3ccccccd3ccccccd, 0x3ccccccd3ccccccd), v14) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
            return;
        }
        v15 = v1->f0x24_32;
        v9 = v_fmuladd32x4(v_fmin_x86_32x4(v_fmax_x86_32x4(v14, 0), v_shuffle32x4(v15, v15, 0, 0, 0, 0)), v11, v9);
    }
    v16 = v_fsub32x4(v10, v9);
    v17 = v5 * v6;
    v18 = v_shuffle32x4(v_fmul32x4(v16, v16), 0, 0, 1, 2, 7);
    v19 = (uint128_t)as_u32(v17 * v17);
    v20 = v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7));
    if ((v_fcmp_uge32x4(v_shuffle32x4(v19, v19, 0, 0, 0, 0), v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7))) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
        return;
    }
    if (!(v5 > 0.0f)) {
        return;
    }
    if (v4->f0x58_8 == 0) {
        return;
    }
    sub_141a9b770(local_108, &g_14ab4e8d0, 1);
    v21 = *(ptr_u *)&g_14ab4e8f8;
    if (v21 != NULL) {
        v22 = NULL;
        do {
            v23 = v21->f0x20_64;
            if (v23 < (uint64_t)a4 || (v23 <= (uint64_t)a4 && (int32_t)v21->f0x28_32 <= -2)) {
                v21 = (struct s_14197ce10_34 *)(v21->f0x8_64 & 0xfffffffffffffffe);
            } else {
                v22 = v21;
                v21 = (struct s_14197ce10_34 *)v21->f0x10_64;
            }
        } while (v21 != NULL);
        if (v22 == NULL) {
            v24 = NULL;
        } else {
            v25 = v22->f0x20_64;
            if (v25 > (uint64_t)a4) {
                v24 = NULL;
            } else {
                v24 = (struct s_14197ce10_34 *)(v25 < (uint64_t)a4 ? (uint64_t)v22 : ((int32_t)v22->f0x28_32 < 0 ? (uint64_t)v22 : 0));
            }
        }
    } else {
        v24 = NULL;
    }
    if (*(uint8_t *)&local_108[8] == 1) {
        sub_1402c59f0(*(uint64_u *)local_108);
    }
    if (v24 != NULL) {
        v26 = v24->f0x2e9_8;
        if ((((v26 >> 6) | v26) & 1) != 0) {
            return;
        }
    }
    v27 = a4 == NULL;
    if (v27) {
        if (a2->f0x112f_8 != 0) {
            return;
        }
        sub_14552f250(local_108);
        v28 = 0x1ffff;
        *(uint32_u *)&local_108[68] = v28;
    } else {
        v29 = a4->f0x30_8;
        if (v29 != 1) {
            sub_14552f250(local_108);
            v30 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v29 << 3));
            v31 = (uint32_t)(((uint64_t)a4 - v30->f0x0_64) / v30->f0x8_32) & 0x1ffff;
            *(uint32_u *)&local_108[68] = (((uint32_t)v29 & 0x1f) << 17) | v31 | ((*(uint32_u *)(v30->f0x28_64 + ((uint64_t)v31 << 2)) << 5) & 0xffc00000);
        } else {
            if (a2->f0x112f_8 != 0) {
                return;
            }
            sub_14552f250(local_108);
            v32 = *(ptr_u *)&g_14abbe7c8;
            v33 = (uint32_t)(((uint64_t)a4 - v32->f0x0_64) / v32->f0x8_32) & 0x1ffff;
            v34 = v33 + ((*(uint32_u *)(v32->f0x28_64 + (v33 << 2)) << 5) & 0xffc00000) + 0x20000;
            *(uint32_u *)&local_108[68] = v34;
        }
    }
    *(uint64_u *)&local_108[32] = v9;
    *(uint32_u *)&local_108[40] = (uint32_t)(v9 >> 64);
    v35 = a2->f0x0_32;
    if (0.0f >= v4->f0x60_f32) {
        v36 = v17;
    } else if ((uint32_t)sub_140c65020(v35) != 0) {
        v36 = 0.0f;
    } else {
        v36 = f32_min_x86(v17, v7 * (a2->f0x110c_f32 - a3));
    }
    *(float_u *)&local_108[72] = v36;
    *(float_u *)&local_108[76] = v17;
    *(float_u *)&local_108[80] = v7;
    v37 = *(uint64_u *)&g_14ab4e7c0;
    v38 = *(uint128_u *)((void *)v4 + 100);
    *(uint128_u *)&local_108[84] = v38;
    v39 = (uint64_t)(uint32_t)v37 * 0x5cdcfaa7 + (v37 >> 32);
    v40 = v4->f0x74_f32;
    v41 = v4->f0x78_f32;
    *(uint64_u *)&g_14ab4e7c0 = v39;
    *(float_u *)&local_108[100] = a2->f0x10f4_f32 * a2->f0x10ec_f32 * f32_fma((float)(int32_t)((uint32_t)v39 & 0x7fffff), (v41 - v40) * 1.1920929e-7f, v40);
    v42 = (uint32_t)sub_140c65020(v35);
    *(uint32_u *)&local_108[124] = v42 == 0 ? v42 : 19;
    if (v27) {
        sub_1417637e0(local_108);
        a2->f0x112f_8 = 1;
    } else {
        if (a4->f0x30_8 == 2) {
            if (a2->f0x10_64 == (uint64_t)a4) goto L_b35;
            v43 = v4->f0xa0_f32;
            v44 = v4->f0xa4_f32;
            v45 = (uint64_t)(uint32_t)v39 * 0x5cdcfaa7 + (v39 >> 32);
            *(uint64_u *)&g_14ab4e7c0 = v45;
            v46 = f32_fma((float)(int32_t)((uint32_t)v45 & 0x7fffff), (v44 - v43) * 1.1920929e-7f, v43);
            *(float_u *)&local_108[76] = v46 * v17;
            *(uint128_u *)&local_108[84] = v_fmul32x4(v38, v_shuffle32x4((uint128_t)as_u32(v46), (uint128_t)as_u32(v46), 0, 0, 0, 0));
        }
        sub_1417637e0(local_108);
        if (a4->f0x30_8 == 1) {
            a2->f0x112f_8 = 1;
        }
    }
L_b35:
    v47 = *(uint64_u *)&local_108[16];
    if (v47 != 0) {
        sub_144d9c130(v47);
    }
    return;
}

uint64_t sub_14197d2a0(struct s_14197d2a0_0 *a1, struct s_14197d2a0_1 *a2, struct s_14197d2a0_2 *a3)
{
    struct s_14197d2a0_32 *v1;
    uint32_t v2, v36, v44, v45, v48, v64, v75;
    uint64_t v3, v15, v17, v31, v38, v40, v41, v49, v52, v54, v56, v59, v63, v69, v72, v78, v81, v83,
        v86, v88, v93, v95, v97, v98, v99, v100, v101, v102, v106;
    struct s_14197d2a0_33 *v4;
    float v5, v21, v22, v53, v57, v58, v61, v62, v82, v84, v85, v103, v104, v105;
    void *v6, *v7, *v20, *v27, *v37, *v39, *v43, *v65, *v73, *v90;
    uint128_t v8, v9, v10, v11, v42, v46, v47, v66, v74, v76, v77, v92, v94, v96;
    bool v12, v91;
    struct s_14197d2a0_34 *v13, *v14, *v16;
    uint8_t v18, v23, v25, v28, v89, v107;
    struct s_14197d2a0_35 *v19;
    struct s_14197d2a0_36 *v24;
    struct s_14197d2a0_43 *v26;
    struct s_14197d2a0_47 *v29;
    uint16_t v30, v68;
    struct s_14197d2a0_48 *v32;
    int16_t v33, v71;
    struct s_14197d2a0_44 *v34;
    struct s_14197d2a0_45 *v35;
    struct s_14197d2a0_49 *v50;
    struct s_14197d2a0_50 *v51;
    struct s_14197d2a0_51 *v55;
    struct s_14197d2a0_52 *v60;
    struct s_14197d2a0_39 *v67;
    struct s_14197d2a0_40 *v70;
    struct s_14197d2a0_41 *v79;
    struct s_14197d2a0_42 *v80;
    struct s_14197d2a0_37 *v87;
    uint32_t local_21c;
    uint64_t local_218;
    uint64_t local_210;
    uint8_t local_208[24];
    uint8_t local_1e8[32];
    uint8_t local_1c8[208];
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;

    v1 = (struct s_14197d2a0_32 *)sub_140c65040(a2->f0x0_32);
    v2 = a2->f0x1830_32;
    if (v2 != 0) {
        v3 = v2;
    } else {
        v3 = v1->f0xac_32;
    }
    v4 = (struct s_14197d2a0_33 *)sub_1419bbfb0(v3);
    if (v4 == NULL) {
        return (uint64_t)v4;
    }
    v5 = v4->f0x40_f32 * v4->f0x80_f32 * a2->f0x10ec_f32 * a2->f0x10f4_f32;
    if (v5 == 0.0f) {
        return (uint64_t)v4;
    }
    v6 = (void *)a1 + 16;
    v7 = (void *)a2 + 96;
    v8 = v_fsub32x4(*(uint128_t *)v6, *(uint128_u *)v7);
    v9 = (uint128_t)as_u32(v5 * v5);
    v10 = v_shuffle32x4(v_fmul32x4(v8, v8), 0, 0, 1, 2, 7);
    v11 = v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
    if ((v_fcmp_uge32x4(v_shuffle32x4(v9, v9, 0, 0, 0, 0), v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7))) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
        return (uint64_t)v4;
    }
    v12 = a3 == NULL;
    if (!v12) {
        if (a3->f0x30_8 != 1) {
            if (0.0f >= v4->f0x98_f32) {
                sub_141a9b770(local_1c8, &g_14ab4e8d0, 1);
                v13 = *(ptr_u *)&g_14ab4e8f8;
                if (v13 != NULL) {
                    v14 = NULL;
                    do {
                        v15 = v13->f0x20_64;
                        if (v15 < (uint64_t)a3 || (v15 <= (uint64_t)a3 && (int32_t)v13->f0x28_32 <= -2)) {
                            v13 = (struct s_14197d2a0_34 *)(v13->f0x8_64 & 0xfffffffffffffffe);
                        } else {
                            v14 = v13;
                            v13 = (struct s_14197d2a0_34 *)v13->f0x10_64;
                        }
                    } while (v13 != NULL);
                    if (v14 == NULL) {
                        v16 = NULL;
                    } else {
                        v17 = v14->f0x20_64;
                        if (v17 <= (uint64_t)a3) {
                            v16 = (struct s_14197d2a0_34 *)(v17 < (uint64_t)a3 ? (uint64_t)v14 : ((int32_t)v14->f0x28_32 < 0 ? (uint64_t)v14 : 0));
                        } else {
                            v16 = NULL;
                        }
                    }
                } else {
                    v16 = NULL;
                }
                if (*(uint8_t *)&local_1c8[8] == 1) {
                    sub_1402c59f0(*(uint64_u *)local_1c8);
                }
                if (v16 != NULL && (v18 = v16->f0x2e9_8, (((v18 >> 6) | v18) & 1) != 0)) {
                    return (uint64_t)v4;
                }
            }
        }
    }
    v19 = (struct s_14197d2a0_35 *)a2->f0x8_64;
    if (v19 == NULL) {
        v20 = (void *)v4 + 152;
        v21 = v4->f0x98_f32;
        v19 = NULL;
    } else {
        v22 = v4->f0x98_f32;
        v23 = v19->f0x30_8;
        if (v23 == 2) {
            v19 = (struct s_14197d2a0_35 *)sub_144eb3750(v19->f0x9c_32);
            v21 = v22;
            v20 = (void *)v4 + 152;
        } else if (v23 != 3) {
            v20 = (void *)v4 + 152;
            v21 = v22;
            v19 = NULL;
        } else {
            v24 = (struct s_14197d2a0_36 *)sub_144da6540(v19->f0x9c_32);
            if (v24 == NULL) {
                v21 = v22;
                v20 = (void *)v4 + 152;
            } else {
                v21 = v22 * v24->f0xc34_f32;
                v20 = (void *)v4 + 152;
            }
        }
    }
    if (!v12) {
        v25 = a3->f0x30_8;
        if (v25 == 4) {
            *(ptr_u *)&local_1e8[24] = v6;
            v26 = (struct s_14197d2a0_43 *)a1->f0x0_64;
            local_218 = (uint64_t)v4;
            if (v26 == NULL) {
                local_21c = 0xffffffff;
                v27 = v7;
            } else if (v26->f0x155_8 != 1) {
                v28 = a3->f0xb0_8 & 0x10;
                local_21c = 0xffffffff;
                if (v28 == 0) {
                    v27 = v7;
                } else if ((uint8_t)VCALL(v26, 22)(v26)   == 0) {
                    v27 = v7;
                } else {
                    v29 = *(ptr_u *)(*(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)a1->f0x60_16 << 4));
                    v30 = (uint16_t)sub_140193d70(v29, a1->f0x60_64, 1);
                    if (v30 == 0xffff) {
                        v31 = 0;
                    } else {
                        v32 = (struct s_14197d2a0_48 *)v29->f0x1a8_64;
                        v33 = *(uint16_u *)(v32->f0x28_64 + ((uint32_t)((uint64_t)v30 * 5) << 4) + 72);
                        if (v33 == -1) {
                            v31 = 0;
                        } else {
                            v31 = *(uint32_u *)(v32->f0x20_64 + (int64_t)v33 * 112 + 8);
                        }
                    }
                    local_21c = (uint32_t)sub_14010a630(v29, v31);
                    v27 = v7;
                }
            } else {
                local_21c = 0xffffffff;
                v34 = (struct s_14197d2a0_44 *)sub_144e258f0(a3);
                if (v34 == NULL) {
                    v4 = (struct s_14197d2a0_33 *)local_218;
                    v27 = v7;
                } else {
                    v35 = (struct s_14197d2a0_45 *)v34->f0x170_64;
                    v4 = (struct s_14197d2a0_33 *)local_218;
                    if (v35 == NULL) {
                        v27 = v7;
                    } else {
                        v36 = v35->f0x1b4_32;
                        if (v36 == 0) {
                            v27 = v7;
                        } else {
                            v37 = (void *)v35->f0x1b8_64;
                            local_210 = (uint64_t)v7;
                            v38 = ((uint64_t)v36 << 4) + ((uint64_t)v36 << 6);
                            for (;;) {
                                if (sub_144baa990(*(uint16_u *)(v37 + 64)) == (uint64_t)v26) break;
                                if (v38 == 80) {
                                    v4 = (struct s_14197d2a0_33 *)local_218;
                                    v27 = (void *)local_210;
                                    goto L_b82;
                                }
                                v37 = v37 + 80;
                                v38 = v38 - 80;
                            }
                            v39 = v37 + 66;
                            v40 = sub_1453aba30(a3, (uint32_t)*(int16_u *)v39, 0, 0);
                            v27 = (void *)local_210;
                            v4 = (struct s_14197d2a0_33 *)local_218;
                            if ((uint8_t)v40 == 0) {
                                local_21c = *(int16_u *)v39;
                            }
                        }
                    }
                }
            }
        L_b82:
            if (v4->f0x34_32 == 0) {
                v41 = sub_1413db3b0(a2->f0x1a40_32, a2->f0x1a44_32);
                v27 = (void *)((uint32_t)v41 != 8 ? *(uint64_u *)&local_1e8[24] : (uint64_t)v27);
            }
            v42 = *(uint128_t *)v27;
            v43 = (void *)a2 + 112;
            v44 = local_21c;
            local_b8 = *(uint128_t *)v43;
            local_c8 = v42;
            v4 = (struct s_14197d2a0_33 *)sub_141b27e30(a3, v44, &local_c8, &local_b8, local_208, local_1e8);
            if (((v44 == -1) | (uint8_t)(uint64_t)v4) != 0) {
                v45 = v44;
            } else {
                v46 = *(uint128_t *)v43;
                local_e8 = v42;
                local_d8 = v46;
                v4 = (struct s_14197d2a0_33 *)sub_141b27e30(a3, 0xffffffff, &local_e8, &local_d8, local_208, local_1e8);
                v45 = 0xffffffff;
            }
            if ((uint8_t)(uint64_t)v4 == 0) {
                return (uint64_t)v4;
            }
            sub_1457bd760(local_1c8);
            v47 = *(uint128_t *)local_208;
            *(ptr_u *)&local_1c8[80] = a3;
            *(uint32_u *)&local_1c8[136] = v45;
            v48 = *(uint32_u *)&g_14abb32ec;
            *(uint128_t *)local_1c8 = v47;
            *(uint128_t *)&local_1c8[16] = *(uint128_t *)local_1e8;
            *(uint128_u *)&local_1c8[120] = *(uint128_t *)&a1->f0x60_16;
            *(ptr_u *)&local_1c8[88] = v19;
            *(uint32_u *)&local_1c8[140] = v48;
            *(uint128_t *)&local_1c8[64] = *(uint128_t *)v7;
            *(uint128_t *)&local_1c8[144] = *(uint128_u *)&a2->f0x1a40_32;
            *(uint64_u *)&local_1c8[160] = a2->f0x1a50_64;
            v49 = sub_145cb0000(a2);
            v50 = (struct s_14197d2a0_49 *)local_218;
            *(uint128_t *)&local_1c8[48] = v_shuffle32x4(*(uint128_t *)v7, (uint128_t)(uint32_t)v49, 0, 1, 2, 4);
            *(uint32_u *)&local_1c8[204] = v50->f0x34_32;
            *(uint32_u *)&local_1c8[168] = 1;
            if (v50->f0x84_8 == 1) {
                *(uint128_t *)&local_1c8[32] = *(uint128_t *)((void *)a2 + 128);
            }
            v4 = (struct s_14197d2a0_33 *)sub_1410d43b0(&local_1c8[172], *(uint64_u *)&local_1c8[128], 0, *(uint32_u *)v20);
            if ((uint8_t)(uint64_t)v4 == 0 && *(uint32_u *)&local_1c8[204] == 0) {
                return (uint64_t)v4;
            }
            v51 = (struct s_14197d2a0_50 *)local_218;
            v52 = *(uint64_u *)&g_14ab4e7c0;
            v53 = v51->f0x88_f32;
            v54 = (uint64_t)(uint32_t)v52 * 0x5cdcfaa7 + (v52 >> 32);
            v55 = *(ptr_u *)&g_14a9b33c0;
            v56 = (uint64_t)(uint32_t)v54 * 0x5cdcfaa7 + (v54 >> 32);
            *(float_u *)&local_1c8[176] = f32_max_x86(*(float_u *)&local_1c8[176], f32_fma((float)(int32_t)((uint32_t)v54 & 0x7fffff), (v51->f0x8c_f32 - v53) * 1.1920929e-7f, v53));
            v57 = v51->f0x90_f32;
            v58 = v51->f0x94_f32;
            *(uint64_u *)&g_14ab4e7c0 = v56;
            *(float_u *)&local_1c8[180] = f32_fma((float)(int32_t)((uint32_t)v56 & 0x7fffff), (v58 - v57) * 1.1920929e-7f, v57);
            *(float_u *)&local_1c8[192] = v21 + *(float_u *)&local_1c8[192];
            v59 = v55->f0x10_64 & a1->f0x68_64;
            if (v59 >= v55->f0x18_32) {
                v59 = 0;
            }
            v60 = (struct s_14197d2a0_52 *)sub_1404e1500(*(uint32_u *)(v55->f0x20_64 + v55->f0x1c_32 * v59 + 64));
            if (v60 != NULL) {
                v61 = v60->f0x4_f32;
                v62 = v60->f0x8_f32;
                v63 = (uint64_t)(uint32_t)v56 * 0x5cdcfaa7 + (v56 >> 32);
                *(uint64_u *)&g_14ab4e7c0 = v63;
                *(float_u *)&local_1c8[188] = f32_fma((float)(int32_t)((uint32_t)v63 & 0x7fffff), (v62 - v61) * 1.1920929e-7f, v61);
            }
            v4 = (struct s_14197d2a0_33 *)sub_141767760(local_1c8);
            return (uint64_t)v4;
        }
        if (v25 == 2) {
            if (a2->f0x10_64 == (uint64_t)a3) {
                return (uint64_t)v4;
            }
            v64 = v4->f0x34_32;
            local_218 = (uint64_t)v4;
            if (v64 != 0) {
                v65 = v7;
            } else {
                v65 = (uint32_t)sub_1413db3b0(a2->f0x1a40_32, a2->f0x1a44_32) != 8 ? v6 : v7;
            }
            v66 = *(uint128_t *)v65;
            v67 = *(ptr_u *)(sub_144e25990(a3->f0x9c_32) + 24);
            v68 = (uint16_t)sub_140193d70(v67, a1->f0x60_64, 1);
            if (v68 == 0xffff) {
                v69 = 0;
            } else {
                v70 = (struct s_14197d2a0_40 *)v67->f0x1a8_64;
                v71 = *(uint16_u *)(v70->f0x28_64 + ((uint32_t)((uint64_t)v68 * 5) << 4) + 72);
                if (v71 == -1) {
                    v69 = 0;
                } else {
                    v69 = *(uint32_u *)(v70->f0x20_64 + (int64_t)v71 * 112 + 8);
                }
            }
            v72 = sub_14010a630(v67, v69);
            v73 = (void *)a2 + 112;
            v74 = *(uint128_t *)v73;
            local_88 = v66;
            local_78 = v74;
            v4 = (struct s_14197d2a0_33 *)sub_141b27e30(a3, (uint32_t)v72, &local_88, &local_78, local_208, local_1e8);
            if ((((uint32_t)v72 == -1) | (uint8_t)(uint64_t)v4) != 0) {
                v75 = v72;
            } else {
                v76 = *(uint128_t *)v73;
                local_a8 = v66;
                local_98 = v76;
                v4 = (struct s_14197d2a0_33 *)sub_141b27e30(a3, 0xffffffff, &local_a8, &local_98, local_208, local_1e8);
                v75 = 0xffffffff;
            }
            if ((uint8_t)(uint64_t)v4 == 0) {
                return (uint64_t)v4;
            }
            sub_1456f18b0(local_1c8);
            v77 = *(uint128_t *)local_208;
            *(ptr_u *)&local_1c8[80] = a3;
            *(uint32_u *)&local_1c8[128] = v75;
            *(uint128_t *)local_1c8 = v77;
            *(uint128_t *)&local_1c8[16] = *(uint128_t *)local_1e8;
            *(uint128_t *)&local_1c8[112] = *(uint128_t *)&a1->f0x60_16;
            *(ptr_u *)&local_1c8[88] = v19;
            *(uint128_t *)&local_1c8[48] = *(uint128_t *)v7;
            *(uint64_u *)&local_1c8[152] = a2->f0x1a50_64;
            *(uint128_u *)&local_1c8[136] = *(uint128_u *)&a2->f0x1a40_32;
            v78 = sub_145cb0000(a2);
            v79 = (struct s_14197d2a0_41 *)local_218;
            *(uint128_t *)&local_1c8[64] = v_shuffle32x4(*(uint128_t *)v7, (uint128_t)(uint32_t)v78, 0, 1, 2, 4);
            *(uint32_u *)&local_1c8[196] = v79->f0x34_32;
            *(uint32_u *)&local_1c8[160] = 1;
            if (v79->f0x84_8 == 1) {
                *(uint128_t *)&local_1c8[32] = *(uint128_t *)((void *)a2 + 128);
            }
            v4 = (struct s_14197d2a0_33 *)sub_1410d43b0(&local_1c8[164], *(uint64_u *)&local_1c8[120], 0, *(uint32_u *)v20);
            if ((uint8_t)(uint64_t)v4 != 0 || *(uint32_u *)&local_1c8[196] != 0) {
                v80 = (struct s_14197d2a0_42 *)local_218;
                v81 = *(uint64_u *)&g_14ab4e7c0;
                v82 = v80->f0x88_f32;
                v83 = (uint64_t)(uint32_t)v81 * 0x5cdcfaa7 + (v81 >> 32);
                *(float_u *)&local_1c8[168] = f32_max_x86(*(float_u *)&local_1c8[168], f32_fma((float)(int32_t)((uint32_t)v83 & 0x7fffff), (v80->f0x8c_f32 - v82) * 1.1920929e-7f, v82));
                v84 = v80->f0x90_f32;
                v85 = v80->f0x94_f32;
                v86 = (uint64_t)(uint32_t)v83 * 0x5cdcfaa7 + (v83 >> 32);
                *(uint64_u *)&g_14ab4e7c0 = v86;
                *(float_u *)&local_1c8[172] = f32_fma((float)(int32_t)((uint32_t)v86 & 0x7fffff), (v85 - v84) * 1.1920929e-7f, v84);
                *(float_u *)&local_1c8[184] = v21 + *(float_u *)&local_1c8[184];
                v4 = (struct s_14197d2a0_33 *)sub_140b6f7e0(local_1c8);
            }
            return (uint64_t)v4;
        }
        if (v25 != 1) {
            return (uint64_t)v4;
        }
    }
    v87 = *(ptr_u *)&g_14a9b33c0;
    v88 = a1->f0x68_16;
    if (v88 == v87->f0x188_64 || v88 == v87->f0x190_64) {
        v89 = 1;
        v90 = (void *)a2 + 4398;
    } else {
        v91 = v88 == v87->f0x198_64;
        v89 = v91;
        if (v91) {
            v90 = (void *)a2 + 4398;
        } else {
            if (a2->f0x112e_8 != 0) {
                return (uint64_t)v4;
            }
            v90 = (void *)a2 + 4398;
        }
    }
    sub_145cafb00(local_1c8);
    *(uint32_u *)&local_1c8[80] = a1->f0x60_32;
    *(uint64_u *)&local_1c8[88] = a1->f0x60_64;
    v92 = *(uint128_t *)v7;
    *(uint128_t *)local_1c8 = v92;
    *(uint128_t *)&local_1c8[16] = *(uint128_t *)((void *)a2 + 112);
    *(uint64_u *)&local_1c8[120] = a1->f0x68_64;
    v93 = *(uint64_u *)&g_14ab4e7c0;
    *(ptr_u *)&local_1c8[96] = v19;
    v94 = v_shuffle32x4((uint128_t)v4->f0x88_32, (uint128_t)v4->f0x90_32, 0, 4, 2, 3);
    v95 = (uint64_t)(uint32_t)v93 * 0x5cdcfaa7 + (v93 >> 32);
    v96 = v_fmul32x4(v_fsub32x4(v_shuffle32x4((uint128_t)v4->f0x8c_32, (uint128_t)v4->f0x94_32, 0, 4, 2, 3), v94), u128(0x3400000034000000, 0x3400000034000000));
    v97 = (uint64_t)(uint32_t)v95 * 0x5cdcfaa7 + (v95 >> 32);
    *(uint64_u *)&g_14ab4e7c0 = v97;
    *(uint64_u *)&local_1c8[132] = v_fmuladd32x4(v_sitof32x4(insert128((uint128_t)(uint32_t)v95, (uint32_t)v97, 32, 32) & u128(0x7fffff007fffff, 0x7fffff007fffff)), v96, v94);
    *(uint32_u *)&local_1c8[140] = v4->f0x98_32;
    *(uint64_u *)&local_1c8[168] = a2->f0x1a50_64;
    *(uint128_u *)&local_1c8[152] = *(uint128_u *)&a2->f0x1a40_32;
    *(uint32_u *)&local_1c8[188] = v4->f0x34_32;
    *(uint128_t *)&local_1c8[48] = v92;
    v98 = sub_145cb0000(a2);
    *(uint128_t *)&local_1c8[64] = v_shuffle32x4(*(uint128_t *)v7, (uint128_t)(uint32_t)v98, 0, 1, 2, 4);
    *(uint32_u *)&local_1c8[180] = 1;
    if (v4->f0x84_8 == 1) {
        *(uint128_t *)&local_1c8[32] = *(uint128_t *)((void *)a2 + 128);
    }
    v99 = *(uint64_u *)&local_1c8[120];
    *(uint128_t *)local_208 = 0;
    *(uint64_u *)&local_208[16] = 0x3dcccccd;
    v100 = sub_1410d43b0(local_208, v99, 0, *(uint32_u *)v20);
    if ((uint8_t)v100 != 0 || *(uint32_u *)&local_1c8[188] != 0) {
        v101 = *(uint64_u *)&g_14ab4e7c0;
        *(uint32_u *)&local_1c8[128] = *(uint32_u *)local_208;
        v102 = (uint64_t)(uint32_t)v101 * 0x5cdcfaa7 + (v101 >> 32);
        v103 = *(float_u *)&local_1c8[140] + *(float_u *)&local_208[20];
        *(float_u *)&local_1c8[132] = f32_max_x86(*(float_u *)&local_1c8[132], *(float_u *)&local_208[4]);
        v104 = v4->f0x90_f32;
        v105 = v4->f0x94_f32;
        *(uint64_u *)&g_14ab4e7c0 = v102;
        *(float_u *)&local_1c8[136] = f32_fma((float)(int32_t)((uint32_t)v102 & 0x7fffff), (v105 - v104) * 1.1920929e-7f, v104);
        *(float_u *)&local_1c8[140] = v103;
        v106 = sub_145afa990(local_1c8);
        v107 = v106 == 0;
        v4 = (struct s_14197d2a0_33 *)((v106 & 0xffffffffffffff00) | v107);
        if ((v89 | v107) == 0) {
            *(uint8_t *)v90 = 1;
        }
    } else {
        v4 = (struct s_14197d2a0_33 *)v100;
    }
    return (uint64_t)v4;
}
