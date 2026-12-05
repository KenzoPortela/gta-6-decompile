#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141414230.h"
#include "unsorted/140001000.h"
#include "unsorted/140003340.h"
#include "unsorted/140004b40.h"
#include "unsorted/1400095a0.h"
#include "unsorted/14002ca80.h"
#include "unsorted/14002cb00.h"
#include "unsorted/14002cd70.h"
#include "unsorted/14002eb40.h"
#include "unsorted/140049600.h"
#include "unsorted/14005b270.h"
#include "unsorted/140066af0.h"
#include "unsorted/14006e7f0.h"
#include "unsorted/140092640.h"
#include "unsorted/1400c8190.h"
#include "unsorted/14010a630.h"
#include "unsorted/140115100.h"
#include "unsorted/14011ca30.h"
#include "unsorted/14013b010.h"
#include "unsorted/140165f30.h"
#include "unsorted/14016a100.h"
#include "unsorted/14018d860.h"
#include "unsorted/1401936f0.h"
#include "unsorted/140193d70.h"
#include "unsorted/14019bd50.h"
#include "unsorted/1401c0010.h"
#include "unsorted/1401f6780.h"
#include "unsorted/1401f7500.h"
#include "unsorted/1403dc2f0.h"
#include "unsorted/140441520.h"
#include "unsorted/1406d2230.h"
#include "unsorted/140c32780.h"
#include "unsorted/140cb1ce0.h"
#include "unsorted/14108ad20.h"
#include "unsorted/1418f11d0.h"
#include "unsorted/14205d970.h"
#include "unsorted/143cf8aa0.h"
#include "unsorted/144795490.h"
#include "unsorted/144d9dab0.h"
#include "unsorted/144db7a10.h"
#include "unsorted/144e24610.h"
#include "unsorted/144e24ee0.h"
#include "unsorted/144e404f0.h"
#include "unsorted/144e634f0.h"
#include "unsorted/144eaa590.h"
#include "unsorted/144fe37f0.h"
#include "unsorted/144fe4680.h"
#include "unsorted/1450563d0.h"
#include "unsorted/145162950.h"
#include "unsorted/14518c6d0.h"
#include "unsorted/14546b690.h"
#include "unsorted/1454e3ba0.h"
#include "unsorted/1454f92a0.h"
#include "unsorted/1455db8cc.h"

int32_t sub_141414230(struct s_141414230_0 *a1, struct s_141414310_2 *a2)
{
    uint64_t v1, v3, v8;
    int64_t v2;
    uint128_t v4, v5, v7;
    void *v6;

    if ((int32_t)a1->f0x2c4_32 >= 1) {
        v1 = 0;
        v2 = 0;
        for (;;) {
            v3 = a1->f0x2c8_64 + v1;
            v4 = *(uint32_u *)(v3 + 12);
            if ((*(uint8_t *)(v3 + 52) & 1) != 0) {
                v4 = v4 ^ u128(0x8000000080000000, 0x8000000080000000);
            }
            v5 = sub_145057030(a1, (uint32_t)v2);
            v6 = (void *)(a1->f0x8_64 & 0xfffffffffffffff0);
            if ((uint8_t)(*(uint8_t *)(v6 + 250) - 5) < 2) {
                v7 = 0;
            } else {
                v7 = v4;
            }
            v8 = sub_141414310(a1->f0x2c8_64 + v1, v6, a2, v_select32x4(insert128(v5, (uint32_t)-(int32_t)(as_f32((uint32_t)v5) < 0.1f), 0, 32), v7, v4));
            if ((uint8_t)v8 != 0) {
                return v8;
            }
            v2 = v2 + 1;
            if (v2 >= (int32_t)a1->f0x2c4_32) {
                return v8;
            }
            v1 = v1 + 1344;
        }
    }
    return 0;
}

int8_t sub_141414310(struct s_141414310_0 *a1, struct s_144e258f0_0 *a2, struct s_141414310_2 *a3, float a4)
{
    struct s_141414310_32 *v1, *v13, *v16, *v24, *v36, *v43, *v51;
    int32_t v2, v8, v12, v25, v37, v44, v52;
    uint16_t v3, v18;
    uint64_t v4, v14, v20, v22, v26, v27, v29, v35, v38, v39, v41, v45, v46, v48, v53, v54, v56, v69;
    struct s_141414310_34 *v5;
    uint32_t v6, v7, v23, v30, v42, v49, v57, v60, v64;
    struct s_141414310_35 *v9;
    struct s_141414310_36 *v10;
    uint8_t v11;
    struct s_141414310_33 *v15, *v67, *v70;
    uint128_t v17, v19, v32, v33, v58, v66;
    struct s_141414310_37 *v21;
    struct s_141414310_38 *v28;
    struct s_141414980_0 *v31;
    float v34;
    struct s_141414310_39 *v40;
    struct s_141414310_40 *v47;
    struct s_141414310_41 *v50;
    struct s_141414310_42 *v55;
    struct s_140441670_0 *v59;
    struct s_143cfb2c0_0 *v61;
    struct s_141414310_44 *v62;
    void *v63;
    struct s_141414310_46 *v65;
    struct class_14651ccc0 *v68;
    uint8_t local_108[16];
    uint64_t local_e8;
    uint64_t local_e0;
    uint128_t local_d8;
    uint128_t local_c8;
    uint64_t local_b0;
    uint8_t local_a8[24];

    v1 = (struct s_141414310_32 *)a3->f0x30_64;
    v2 = a3->f0x0_32;
    if (lshr32(v1->f0x8c_32, (uint32_t)(v2 != 0)) & 1) {
        v3 = 0xffff;
    } else {
        v3 = *(uint16_u *)(a3->f0x38_64 + ((int64_t)v2 << 1) + 240);
    }
    v4 = sub_1401c0010(*(uint64_u *)((void *)a3 + ((int64_t)v2 << 3) + 32), *(uint16_u *)((void *)v1 + ((uint64_t)(uint32_t)v2 << 1) + 40));
    v5 = *(ptr_u *)((void *)a3 + ((int64_t)(int32_t)a3->f0x0_32 << 3) + 32);
    if (v5 == NULL) {
        v6 = 0;
    } else {
        v7 = v5->f0x10_32;
        v6 = v7 + (v7 == 0);
    }
    if ((uint8_t)sub_141414990(a1, a2, v6 | (((uint64_t)(uint16_t)v4 << 32) | ((uint64_t)v3 << 48))) == 0) {
        return 0;
    }
    v8 = a3->f0x4_32;
    v9 = *(ptr_u *)((void *)a3 + ((int64_t)v8 << 3) + 32);
    if ((v9->f0x154_8 & 1) == 0) {
        v10 = NULL;
    } else {
        v10 = (struct s_141414310_36 *)v9->f0x48_64;
    }
    if (v10 != NULL) {
        v11 = v10->f0x30_8;
        if (v11 != 4) {
            if (v11 == 3) {
                v12 = a3->f0x0_32;
                v13 = (struct s_141414310_32 *)a3->f0x30_64;
                v13->f0x40_8 = 1;
                *(uint32_u *)((void *)v13 + ((int64_t)v12 << 2) + 48) = 0;
                *(uint32_u *)((void *)v13 + ((int64_t)(1 - v12) << 2) + 48) = 0x3f800000;
                *(uint32_u *)(a3->f0x38_64 + 44) = 0;
            }
        } else {
            v14 = sub_144eaa590(v10->f0x9c_32);
            if ((uint8_t)v14 != 0) {
                return 1;
            }
        }
    }
    v15 = (struct s_141414310_33 *)a3->f0x38_64;
    v16 = (struct s_141414310_32 *)a3->f0x30_64;
    v17 = *(uint128_t *)((void *)v15 + 64);
    if (a3->f0x0_32 != 0) {
        v17 = v17 ^ u128(0x8000000080000000, 0x8000000080000000);
    }
    if (lshr32(v16->f0x8c_32, (uint32_t)(v8 != 0)) & 1) {
        v18 = 0xffff;
    } else {
        v18 = *(uint16_u *)((void *)v15 + ((int64_t)v8 << 1) + 240);
    }
    v19 = *(uint128_t *)((void *)v15 + ((int64_t)v8 << 4));
    v20 = sub_1401c0010(v9, *(uint16_u *)((void *)v16 + ((uint64_t)(uint32_t)v8 << 1) + 40));
    v21 = *(ptr_u *)((void *)a3 + ((int64_t)(int32_t)a3->f0x4_32 << 3) + 32);
    if (v21 == NULL) {
        v22 = 0;
    } else {
        v23 = v21->f0x10_32;
        v22 = v23 + (v23 == 0);
    }
    v24 = (struct s_141414310_32 *)a3->f0x30_64;
    v25 = a3->f0x0_32;
    local_e0 = (uint64_t)v9;
    if (lshr32(v24->f0x8c_32, (uint32_t)(v25 != 0)) & 1) {
        v26 = 0xffff000000000000;
    } else {
        v26 = (uint64_t)*(uint16_u *)(a3->f0x38_64 + ((int64_t)v25 << 1) + 240) << 48;
    }
    v27 = sub_1401c0010(*(uint64_u *)((void *)a3 + ((int64_t)v25 << 3) + 32), *(uint16_u *)((void *)v24 + ((uint64_t)(uint32_t)v25 << 1) + 40));
    v28 = *(ptr_u *)((void *)a3 + ((int64_t)(int32_t)a3->f0x0_32 << 3) + 32);
    if (v28 == NULL) {
        v29 = 0;
    } else {
        v30 = v28->f0x10_32;
        v29 = v30 + (v30 == 0);
    }
    if ((uint8_t)sub_141414c40(a1, a2, v10, ((uint64_t)(uint16_t)v27 << 32) | (v29 | v26), v22 | (((uint64_t)(uint16_t)v20 << 32) | ((uint64_t)v18 << 48))) == 0) {
        v31 = (struct s_141414980_0 *)a1->f0x70_64;
        local_e8 = (uint64_t)a2;
        v32 = v_shuffle32x4(v_fmul32x4(v17, u128(0x3f800000, 0x0)), 0, 0, 1, 2, 7);
        v33 = v_fadd32x4(v_shuffle32x4(v32, v32, 0, 2, 4, 6), v_shuffle32x4(v32, v32, 1, 3, 5, 7));
        v34 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v33, v33, 0, 2, 4, 6), v_shuffle32x4(v33, v33, 1, 3, 5, 7)));
        v35 = sub_141414980(v31);
        local_c8 = v19;
        local_d8 = v17;
        v36 = (struct s_141414310_32 *)a3->f0x30_64;
        v37 = a3->f0x4_32;
        if (lshr32(v36->f0x8c_32, (uint32_t)(v37 != 0)) & 1) {
            v38 = 0xffff000000000000;
        } else {
            v38 = (uint64_t)*(uint16_u *)(a3->f0x38_64 + ((int64_t)v37 << 1) + 240) << 48;
        }
        v39 = sub_1401c0010(*(uint64_u *)((void *)a3 + ((int64_t)v37 << 3) + 32), *(uint16_u *)((void *)v36 + ((uint64_t)(uint32_t)v37 << 1) + 40));
        v40 = *(ptr_u *)((void *)a3 + ((int64_t)(int32_t)a3->f0x4_32 << 3) + 32);
        if (v40 == NULL) {
            v41 = 0;
        } else {
            v42 = v40->f0x10_32;
            v41 = v42 + (v42 == 0);
        }
        v43 = (struct s_141414310_32 *)a3->f0x30_64;
        v44 = a3->f0x0_32;
        if (lshr32(v43->f0x8c_32, (uint32_t)(v44 != 0)) & 1) {
            v45 = 0xffff000000000000;
        } else {
            v45 = (uint64_t)*(uint16_u *)(a3->f0x38_64 + ((int64_t)v44 << 1) + 240) << 48;
        }
        v46 = sub_1401c0010(*(uint64_u *)((void *)a3 + ((int64_t)v44 << 3) + 32), *(uint16_u *)((void *)v43 + ((uint64_t)(uint32_t)v44 << 1) + 40));
        v47 = *(ptr_u *)((void *)a3 + ((int64_t)(int32_t)a3->f0x0_32 << 3) + 32);
        if (v47 == NULL) {
            v48 = 0;
        } else {
            v49 = v47->f0x10_32;
            v48 = v49 + (v49 == 0);
        }
        v50 = (struct s_141414310_41 *)local_e8;
        sub_141414fd0(v50, ((uint64_t)(uint16_t)v46 << 32) | (v48 | v45), v41 | v38 | ((uint64_t)(uint16_t)v39 << 32), &local_d8, &local_c8, a1, a4, (uint8_t)v35 & !(v34 > 0.9f));
        v51 = (struct s_141414310_32 *)a3->f0x30_64;
        v52 = a3->f0x0_32;
        if (lshr32(v51->f0x8c_32, (uint32_t)(v52 != 0)) & 1) {
            v53 = 0xffff000000000000;
        } else {
            v53 = (uint64_t)*(uint16_u *)(a3->f0x38_64 + ((int64_t)v52 << 1) + 240) << 48;
        }
        v54 = sub_1401c0010(*(uint64_u *)((void *)a3 + ((int64_t)v52 << 3) + 32), *(uint16_u *)((void *)v51 + ((uint64_t)(uint32_t)v52 << 1) + 40));
        v55 = *(ptr_u *)((void *)a3 + ((int64_t)(int32_t)a3->f0x0_32 << 3) + 32);
        if (v55 == NULL) {
            v56 = 0;
        } else {
            v57 = v55->f0x10_32;
            v56 = v57 + (v57 == 0);
        }
        if ((uint8_t)sub_141414d80(a1, v50, local_e0, ((uint64_t)(uint16_t)v54 << 32) | (v56 | v53), a4, v34 > 0.9f) == 0) {
            if ((uint8_t)(v50->f0xfa_8 - 5) <= 1) {
                if ((uint8_t)sub_1450568f0(a1, local_e8) == 0) {
                    v58 = *(uint128_u *)&g_14ab440c8;
                    *(uint64_u *)&local_a8[16] = *(uint64_u *)&g_14ab440d8;
                    *(uint128_t *)local_a8 = v58;
                    v59 = *(ptr_u *)((void *)a3 + ((int64_t)(int32_t)a3->f0x0_32 << 3) + 32);
                    sub_144e43930(v59, &local_b0);
                    if ((uint8_t)sub_140441670(v59, local_b0, local_a8) != 0) {
                        v60 = *(uint32_u *)(local_e8 + 156);
                        v61 = (struct s_143cfb2c0_0 *)sub_144db7a10(v60);
                        v62 = (struct s_141414310_44 *)sub_144fe37f0(v60);
                        if (v62 != NULL) {
                            v63 = (void *)v62->f0x38_64;
                            v64 = (uint32_t)sub_14519e820(v62->f0x30_32, v63, *(uint32_u *)(*(uint64_u *)&g_146c4d6b0 + 104));
                            if (v64 != -1 && v61 != NULL) {
                                v65 = *(ptr_u *)(v62->f0x28_64 + ((uint64_t)*(uint32_u *)(v63 + (uint64_t)(v64 >> 4) * 144 + ((uint64_t)(v64 & 0xf) << 3) + 20) << 3));
                                if (v65 != NULL) {
                                    sub_143cfb2c0(v61, a3, v65->f0x40_32);
                                    goto L_14141495c;
                                }
                            }
                        }
                        v66 = *(uint128_u *)((void *)a3 + 40);
                        v67 = (struct s_141414310_33 *)a3->f0x38_64;
                        v68 = (struct class_14651ccc0 *)a3->f0x20_64;
                        v69 = a3->f0x0_32;
                        *(uint64_u *)local_a8 = 0;
                        *(uint64_u *)&local_a8[8] = 0x3f800000;
                        *(uint128_u *)local_108 = v66;
                        sub_1418f11d0(v67, local_a8, v69, v68, *(uint64_u *)local_108, *(uint64_u *)&local_108[8], 0x3f800000, 0x3f800000);
                    }
                }
            }
        L_14141495c:
            v70 = (struct s_141414310_33 *)a3->f0x38_64;
            v70->f0xe4_64 = 0x40a0000040e00000;
            v70->f0xec_32 = 0x3dcccccd;
            return 0;
        }
    }
    ((int32_t (*)(FD_ANYARGS))sub_145166ee0)(a3->f0x30_64, a3->f0x8_32,   &v14);
    a3->f0x8_64 = v_add32x4((uint128_t)a3->f0x8_64, v_eq32x4(__clobbered_xmm1, __clobbered_xmm1));
    a3->f0x38_64 = 0;
    return 1;
}

int8_t sub_141414980(struct s_141414980_0 *a1)
{
    if (a1 == NULL) {
        return 0;
    }
    return a1->f0xe_8;
}

int32_t sub_141414990(struct s_141414990_0 *a1, struct s_144e258f0_0 *a2, uint64_t a3)
{
    uint64_t v1, v6, v8, v15, v16, v17, v20, v23, v24, v25;
    struct s_141414990_33 *v2;
    uint16_t v3, v5, v9, v10, v18, v19;
    struct s_141414990_34 *v4, *v13;
    int16_t v7, v14;
    uint32_t v11, v12, v21, v22;
    uint8_t local_e8[32];
    uint8_t local_c8[128];

    v1 = sub_14108d2a0(a3);
    if ((uint32_t)v1 == -1) {
        return 0;
    }
    v2 = (struct s_141414990_33 *)sub_144e25a70(sub_144e258f0(a2), (uint32_t)v1);
    if ((uint64_t)v2 != sub_1450569d0(a1->f0x38_32, a2)) {
        return 0;
    }
    v3 = (uint16_t)sub_140193d70(v2, a3, 1);
    if (v3 == 0xffff) {
        return 0;
    }
    v4 = (struct s_141414990_34 *)v2->f0x1a8_64;
    v5 = *(uint16_u *)(v4->f0x28_64 + ((uint32_t)((uint64_t)v3 * 5) << 4) + 72);
    if (v5 == 0xffff) {
        return 0;
    }
    v6 = ((uint64_t)(uint32_t)v1 & 0xffffffffffffff00) | 1;
    if (a1->f0xb2_16 == v5) {
        return v6;
    }
    v7 = a1->f0xb0_16;
    if ((uint16_t)v7 == v5) {
        return v6;
    }
    if (v7 == -1) {
        return 0;
    }
    v8 = v4->f0x20_64 + (int64_t)v7 * 112;
    v9 = *(uint16_u *)(v8 + 26);
    v10 = *(uint16_u *)(v8 + 32);
    if (v9 < v10) {
        v11 = v9;
        do {
            if ((uint16_t)v11 != (uint16_t)sub_14002ca80(v2->f0x170_64, v2->f0x1a8_64, a1->f0xb0_16)) {
                v6 = (v6 & 0xffffffffffffff00) | 1;
                if ((uint16_t)v11 == (uint16_t)sub_140193d70(v2, a3, 1)) {
                    return v6;
                }
            }
            v12 = v11 + 1;
            v11 = v12;
        } while (v10 != (uint16_t)v11);
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        *(v256_u *)&local_c8[96] = v256(0, 0, 0, 0);
        *(v256_u *)&local_c8[64] = v256(0, 0, 0, 0);
        *(v256_u *)&local_c8[32] = v256(0, 0, 0, 0);
        *(v256_u *)local_c8 = v256(0, 0, 0, 0);
    }
    v13 = (struct s_141414990_34 *)v2->f0x1a8_64;
    sub_1454f92a0(v13, a1->f0xb0_16, local_c8);
    v14 = v13->f0x34_16;
    if (v14 >= 1) {
        v15 = 0;
        do {
            if (!((*(uint32_u *)(local_e8 + ((uint64_t)((uint32_t)v15 >> 5) << 2) + 32) >> ((uint32_t)v15 & 0x1f)) & 1)) goto L_b29;
            v16 = (uint32_t)sub_1454e3ba0(v2->f0x170_64, (uint16_t)v15) << 2;
            v17 = v15 * 112 + *(uint64_u *)(v2->f0x1a8_64 + 32);
            v18 = *(uint16_u *)(v17 + ((int64_t)*(int32_u *)(g_1466c7130 + v16) << 1) + 26);
            v19 = *(uint16_u *)(v17 + ((int64_t)*(int32_u *)(g_146161460 + v16) << 1) + 26);
            if (v18 >= v19) {
                v20 = v18;
            } else {
                v20 = v18;
                for (;;) {
                    if ((uint16_t)VCALL(v2, 129)(v2, (uint32_t)v20)   != 0xffff) break;
                    v21 = (uint32_t)v20 + 1;
                    if (v19 == (uint16_t)v21) {
                        v6 = v19;
                        goto L_b29;
                    }
                    v20 = v21;
                }
            }
            if ((uint16_t)v20 >= v19) {
                v6 = v19;
                goto L_b29;
            }
            for (;;) {
                if ((uint16_t)v20 == (uint16_t)sub_140193d70(v2, a3, 1)) {
                    v6 = v19;
                    return (v6 & 0xffffffffffffff00) | 1;
                }
                do {
                    v22 = v20 + 1;
                    if ((uint16_t)v22 >= v19) {
                        v6 = v19;
                        goto L_b29;
                    }
                    v23 = VCALL(v2, 129)(v2, v22);
                    v20 = (uint32_t)v20 + 1;
                } while ((uint16_t)v23 == 0xffff);
            }
        L_b29:
            v15 = v15 + 1;
        } while (v15 != (uint64_t)v14);
    }
    if (a1->f0xbc_32 == 0) {
        return 0;
    }
    v24 = 0;
    v25 = 0;
    do {
        if ((uint8_t)sub_14205d970(a1->f0xc0_64 + v24, a2, a3) != 0) {
            return (v6 & 0xffffffffffffff00) | 1;
        }
        v25 = v25 + 1;
        v24 = v24 + 120;
    } while (v25 < a1->f0xbc_32);
    return 0;
}

int8_t sub_141414c40(struct s_141414c40_0 *a1, uint64_t a2, struct s_141414c40_2 *a3, uint32_t a4, uint64_t a5)
{
    uint32_t v1, v9;
    bool v2;
    struct s_141414c40_36 *v3;
    uint64_t v4, v6;
    struct s_141414c40_32 *v5;
    struct s_141414c40_33 *v7;
    struct s_141414c40_34 *v8;
    void *v10, *v11, *v12, *v13;

    v1 = a5;
    v2 = a3 == NULL;
    if (!v2 && a3->f0x30_8 == 3) {
        v3 = (struct s_141414c40_36 *)sub_144e63d10(a3->f0x9c_32);
        if (v3 != NULL) {
            v4 = sub_144fe4680(a3);
            if (v4 != 0) {
                if ((v3->f0x234_8 & 4) == 0) {
                    return 1;
                }
            }
        }
    }
    v5 = *(ptr_u *)&g_14abbf348;
    v6 = v5->f0x28_64 + ((uint32_t)(uint16_t)v1 << 4);
    if (*(uint16_u *)(v6 + 8) != (uint16_t)(v1 >> 16)) {
        v7 = NULL;
    } else {
        v7 = *(ptr_u *)v6;
    }
    v8 = (struct s_141414c40_34 *)VCALL(v7, 22)(v7, v5, v1 >> 16);
    if ((uint8_t)(uint64_t)v8 != 0) {
        v8 = (struct s_141414c40_34 *)v7->f0x170_64;
        if (v8 != NULL) {
            v9 = v8->f0x4ac_32;
            v10 = *(ptr_u *)(*(uint64_u *)&g_14abbf348 + 40);
            v11 = v10 + ((uint32_t)(uint16_t)v9 << 4);
            if (*(uint16_u *)(v11 + 8) != (uint16_t)(v9 >> 16)) {
                v12 = NULL;
            } else {
                v12 = *(ptr_u *)v11;
            }
            v13 = v10 + ((uint32_t)(uint16_t)a4 << 4);
            if (*(uint16_u *)(v13 + 8) != (uint16_t)(a4 >> 16)) {
                v8 = NULL;
            } else {
                v8 = *(ptr_u *)v13;
            }
            if (v12 == v8) {
                return 1;
            }
        }
    }
    if (v2 || a3->f0x30_8 != 4 || (a3->f0x102_8 & 0x40) == 0) {
        return a1->f0x493_8;
    }
    return 1;
}

int8_t sub_141414d80(struct s_141414d80_0 *a1, struct s_141414d80_1 *a2, struct s_141414d80_2 *a3, uint64_t a4, uint32_t a5, uint8_t a6)
{
    uint8_t v1, v4, v5, v6, v10;
    float v2, v19;
    struct s_140193d70_0 *v3;
    struct s_141414d80_34 *v7;
    uint16_t v8, v13, v20, v21;
    uint32_t v9;
    uint64_t v11, v14, v17, v18;
    struct s_141414d80_32 *v12;
    struct s_141414d80_33 *v15;
    int16_t v16;
    uint64_t local_60;

    v1 = a6;
    v2 = as_f32(a5);
    if (a2 == NULL) {
        return 1;
    }
    v3 = (struct s_140193d70_0 *)sub_1450569d0(a1->f0x38_32, a2);
    v4 = a3->f0x155_8;
    if (((uint32_t)v4 | 4) == 13) {
        return 0;
    }
    v5 = a2->f0xfa_8;
    v6 = (v4 != 15) & ((v4 & 0xfe) != 6);
    if ((uint8_t)(v5 - 5) > 1) {
        if (v5 != 1) {
            return 1;
        }
        v7 = (struct s_141414d80_34 *)sub_14006e7f0(a2->f0x9c_32, 0x666afe64);
        if (v7 != NULL) {
            if ((v6 | ((uint8_t)sub_144797020(*(uint64_u *)(v7->f0x10_64 + 8)) ^ 1)) != 1) {
                return 0;
            }
        }
        v8 = a1->f0xb4_16;
        v3 = (struct s_140193d70_0 *)sub_140193d70(v3, a4, 1);
        if (!f32_lessgreater(v2, 0.0f) && !f32_unordered(v2, 0.0f) && v8 != (uint16_t)(uint64_t)v3) {
            return 0;
        }
    } else {
        v9 = a2->f0x9c_32;
        v10 = a1->f0x490_8;
        local_60 = (uint64_t)v3;
        v11 = sub_144e24610(v9, 25);
        v12 = (struct s_141414d80_32 *)sub_144e258f0(a2);
        v13 = (uint16_t)sub_140193d70(v12, a4, 1);
        if (v13 == 0xffff) {
            v14 = 0;
        } else {
            v15 = (struct s_141414d80_33 *)v12->f0x1a8_64;
            v16 = *(uint16_u *)(v15->f0x28_64 + ((uint32_t)((uint64_t)v13 * 5) << 4) + 72);
            if (v16 == -1) {
                v14 = 0;
            } else {
                v14 = *(uint32_u *)(v15->f0x20_64 + (int64_t)v16 * 112 + 8);
            }
        }
        v17 = sub_14010a630(v12, v14);
        if (((uint8_t)v11 & (v1 & (v10 ^ 1))) == 1 && a1->f0x3c_32 == (uint32_t)v17) {
            v18 = sub_1450568f0(a1, a2);
            if ((uint8_t)v18 == 0) {
                v19 = v2 / a1->f0x8_f32;
                if (f32_max_x86(as_f32((uint32_t)((uint128_t)as_u32(v19) ^ u128(0x8000000080000000, 0x8000000080000000))), v19) >= 0.0f) {
                    return 1;
                }
            }
        }
        v20 = a1->f0xb4_16;
        if (v20 == (uint16_t)sub_140193d70(v3, a4, 1)) {
            if (((f32_max_x86(as_f32((uint32_t)((uint128_t)as_u32(v2) ^ u128(0x8000000080000000, 0x8000000080000000))), v2) > 0.0f) & (v6 ^ 1)) != 0) {
                return 0;
            }
        }
        v21 = a1->f0xb4_16;
        v3 = (struct s_140193d70_0 *)sub_140193d70(v3, a4, 1);
        if (v21 == (uint16_t)(uint64_t)v3) {
            return 1;
        }
        if (v2 == 0.0f) {
            return 0;
        }
        v3 = (struct s_140193d70_0 *)sub_1450568f0(a1, a2);
        if ((uint8_t)(uint64_t)v3 != 0) {
            return 0;
        }
    }
    return 1;
}

void sub_141414fd0(struct s_14546b690_1 *a1, uint64_t a2, uint64_t a3, void *a4, uint64_t a5, uint64_t a6, uint32_t a7, uint8_t a8)
{
    uint64_t v1, v2, v8, v12, v14, v17, v21, v35;
    void *v3, *v7, *v10, *v11, *v13;
    uint32_t v4, v9, v20;
    uint8_t v5, v15;
    int32_t v6;
    struct s_141414fd0_34 *v16;
    struct s_141414fd0_35 *v18;
    struct s_141414fd0_36 *v19;
    uint128_t v22, v25, v28, v29, v30, v31, v32, v33, v34, v36, v37, v38, v39, v40, v41, v42, v43, v44,
        v45, v46, v47, v48, v49, v50, v51;
    struct s_141414fd0_38 *v23;
    struct s_141414fd0_40 *v24;
    uint16_t v26, v27;
    uint8_t local_91;
    uint64_t local_90;
    uint64_t local_88;
    uint8_t local_80[6];

    v1 = (uint32_t)(uint16_t)a3 << 4;
    v2 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + v1;
    if (*(uint16_u *)(v2 + 8) != (uint16_t)(a3 >> 16)) {
        v3 = NULL;
    } else {
        v3 = *(ptr_u *)v2;
    }
    v4 = a7;
    local_90 = a6;
    local_88 = a5;
    v5 = a8;
    sub_140004b40(&g_1490964c0);
    v6 = *(uint32_u *)&g_149095bf0;
    if (v6 > 19) {
        sub_144d9dab0(&g_1490964c0); return;
    }
    if (v6 >= 1) {
        v7 = *(ptr_u *)(*(uint64_u *)&g_14abbf348 + 40);
        v8 = 0;
        do {
            v9 = *(uint32_u *)(g_149095c10 + v8);
            v10 = v7 + ((uint32_t)(uint16_t)v9 << 4);
            if (*(uint16_u *)(v10 + 8) != (uint16_t)(v9 >> 16)) {
                v11 = NULL;
            } else {
                v11 = *(ptr_u *)v10;
            }
            if (v11 == v3 && *(uint64_u *)(g_149095c00 + v8) == (uint64_t)a1) {
                sub_144d9dab0(&g_1490964c0); return;
            }
            v8 = v8 + 112;
        } while ((uint64_t)((int64_t)v6 * 112) != v8);
    }
    v12 = (int64_t)v6 * 112;
    local_91 = v5;
    sub_14546b690(g_149095c00 + v12, a1);
    *(uint64_u *)(g_149095c08 + v12) = a2;
    *(uint64_u *)(g_149095c10 + v12) = a3;
    v13 = (void *)local_88;
    v14 = local_90;
    v15 = local_91;
    v16 = *(ptr_u *)&g_14abbf348;
    *(uint128_t *)(g_149095c20 + v12) = *(uint128_t *)a4;
    *(uint128_t *)(g_149095c30 + v12) = *(uint128_t *)v13;
    *(uint64_u *)(g_149095c50 + v12) = v14;
    *(uint32_u *)(g_149095c5c + v12) = v4;
    *(uint8_t *)(g_149095c60 + v12) = v15;
    v17 = v16->f0x28_64 + v1;
    if (*(uint16_u *)(v17 + 8) == (uint16_t)(a3 >> 16)) {
        v18 = *(ptr_u *)v17;
        if (v18 != NULL) {
            v19 = (struct s_141414fd0_36 *)v18->f0x48_64;
            if (((v19 == NULL) | ((v18->f0x154_8 & 1) == 0)) == 0 && v19->f0x30_8 == 3) {
                sub_14016a100(local_80, v19, 0x8133de19);
                v20 = *(uint32_u *)local_80;
                v21 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v20 << 4);
                if (*(uint16_u *)(v21 + 8) != (uint16_t)(v20 >> 16)) {
                    v22 = 0;
                } else {
                    v23 = *(ptr_u *)v21;
                    if (v23 == NULL) {
                        v22 = 0;
                    } else {
                        v24 = *(ptr_u *)(v23->f0x8_64 + 32);
                        if (v24 == NULL) {
                            v25 = 0;
                        } else if (v24->f0x10_8 != 6) {
                            v25 = 0;
                        } else {
                            v26 = *(uint16_u *)&local_80[4];
                            if (v26 == 0xfffe) {
                                v25 = 0;
                            } else {
                                v27 = (uint16_t)sub_1403dc2f0(v23, v26);
                                if (v27 == 0xffff || v27 >= v24->f0x9a_16) {
                                    v25 = 0;
                                } else {
                                    v25 = *(uint128_t *)(v24->f0x78_64 + ((uint32_t)v27 << 6) + 48);
                                }
                            }
                        }
                        v28 = *(uint128_t *)((void *)v23 + 128);
                        v29 = (uint32_t)v25;
                        v30 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v28, v28, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                        v31 = v_fmuladd32x4(v_shuffle64x2(v30, v30, 1, 3), 0x4200000042000000, v28);
                        v32 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
                        v33 = v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v32), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v32, v32);
                        v34 = v_fround_rtz32x4(v_fmul32x4(v31, v33));
                        v35 = v_truncsats32to16x4(v_ftosi_rtz32x4(v34));
                        v36 = ((uint128_t)v35 << 64) | v35;
                        v37 = v_shuffle32x4(v_shuffle32x4(v31, v_fmuladd32x4(v_fneg32x4(v34), u128(0x4200000042000000, 0x4200000042000000), v31), 4, 5, 2, 3), v36, 0, 1, 2, 4);
                        v38 = v_fmuladd32x4(v_shuffle32x4(0, *(uint128_u *)((void *)v23 + 112), 4, 5, 6, 3), v_shuffle32x4(v25, v25, 2, 2, 2, 2), v_fmuladd32x4(v_shuffle32x4(0, *(uint128_u *)((void *)v23 + 96), 4, 5, 6, 3), v_shuffle32x4(v25, v25, 1, 1, 1, 1), v_fmuladd32x4(v_shuffle32x4(v29, v29, 0, 0, 0, 0), *(uint128_u *)((void *)v23 + 80), v37)));
                        v39 = v_shuffle32x4(v38, v36, 0, 1, 2, 4);
                        v40 = v_fround_rtz32x4(v_fmul32x4(v39, v33));
                        v41 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v40));
                        v22 = v_shuffle32x4(v_shuffle32x4(v38, v_fmuladd32x4(v_fneg32x4(v40), u128(0x4200000042000000, 0x4200000042000000), v39), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v41, v41, 0, 0, 0, 0), v37), 0, 1, 2, 7);
                    }
                }
                v42 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v22, v22, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                v43 = v_fadd32x4(v_fmuladd32x4(v_fneg32x4(v_shuffle64x2(v42, v42, 1, 3)), 0x4200000042000000, v_fneg32x4(v22)), *(uint128_u *)v13);
                goto L_b27;
            }
        }
    }
    v44 = *(uint128_t *)(v3 + 128);
    v45 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v44, v44, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v46 = v_fadd32x4(v_fmuladd32x4(v_fneg32x4(v_shuffle64x2(v45, v45, 1, 3)), 0x4200000042000000, v_fneg32x4(v44)), *(uint128_u *)v13);
    v47 = v_shuffle32x4(v_fmul32x4(v46, *(uint128_u *)(v3 + 80)), 0, 0, 1, 2, 7);
    v48 = v_shuffle32x4(v_fmul32x4(v46, *(uint128_u *)(v3 + 96)), 0, 0, 1, 2, 7);
    v49 = v_shuffle32x4(v_fmul32x4(v46, *(uint128_u *)(v3 + 112)), 0, 0, 1, 2, 7);
    v50 = v_fadd32x4(v_shuffle32x4(v49, v48, 0, 2, 4, 6), v_shuffle32x4(v49, v48, 1, 3, 5, 7));
    v51 = v_fadd32x4(v_shuffle32x4(v47, v48, 0, 2, 4, 6), v_shuffle32x4(v47, v48, 1, 3, 5, 7));
    v43 = v_fadd32x4(v_shuffle32x4(v51, v50, 0, 2, 4, 6), v_shuffle32x4(v51, v50, 1, 3, 5, 7));
L_b27:
    *(uint128_t *)(g_149095c40 + v12) = v43;
    *(uint32_u *)&g_149095bf0 = *(uint32_u *)&g_149095bf0 + 1;
    sub_144d9dab0(&g_1490964c0); return;
}
