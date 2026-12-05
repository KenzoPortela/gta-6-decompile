#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141335a20.h"
#include "unsorted/140003730.h"
#include "unsorted/140180fe0.h"
#include "unsorted/1406feaa0.h"
#include "unsorted/1413361f0.h"
#include "unsorted/141336700.h"
#include "unsorted/1413367a0.h"
#include "unsorted/144557d60.h"
#include "unsorted/14455b220.h"
#include "unsorted/1445844c0.h"
#include "unsorted/1445844e0.h"
#include "unsorted/1445845b0.h"
#include "unsorted/145159970.h"

int32_t sub_141335a20(struct class_14658da80 *a1)
{
    uint32_t v1, v5, v10, v11, v16, v22, v23, v25, v29, v31, v32, v34, v35, v40, v42, v44, v48, v49, v51,
        v54;
    struct s_141335a20_32 *v2;
    void *v3, *v7, *v8, *v9, *v12, *v17, *v19, *v21, *v36, *v46, *v50, *v52, *v53, *v55;
    uint8_t v4, v6, v28;
    uint64_t v13, v18, v20, v24, v26, v27, v33, v37, v41, v43, v45, v47;
    bool v14;
    struct s_141335a20_33 *v15;
    uint128_t v30, v38, v39;
    uint8_t local_1c8[16];
    uint8_t local_1a1[17];
    uint32_t local_190;
    uint32_t local_18c;
    uint8_t local_188[52];
    uint8_t local_148[48];
    uint8_t local_118[32];
    uint8_t local_f8[64];
    uint8_t local_b8[64];

    v1 = (uint32_t)a1->vt->vf5(a1);
    v2 = (struct s_141335a20_32 *)a1->f0x28_64;
    if (v2 == NULL) {
        v3 = NULL;
    } else {
        v3 = (void *)v2->f0x10_64;
    }
    v4 = a1->f0x48_8;
    *(uint64_u *)local_b8 = 0;
    *(uint32_u *)&local_b8[8] = 0x10000;
    *(ptr_u *)&local_b8[16] = &local_b8[32];
    *(v256_u *)&local_b8[24] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_b8[56] = 0;
    *(uint8_t *)local_1a1 = 0;
    *(uint64_u *)local_f8 = 0;
    *(uint32_u *)&local_f8[8] = 0x10000;
    *(ptr_u *)&local_f8[16] = &local_f8[32];
    *(v256_u *)&local_f8[24] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_f8[56] = 0;
    v5 = ((uint8_t)a1->f0x46_16 & 2) == 0 ? (uint32_t)a1->f0x44_8 : 1;
    local_190 = (uint32_t)a1->vt->vf5(a1);
    local_18c = 0;
    v6 = v4 & 1;
    a1->vt->vf21(a1, v6, ((uint32_t)v4 & 2) >> 1, v1, &local_18c, &local_190, local_1a1);
    v7 = (void *)(a1->f0x28_64 + 24);
    sub_14515adb0(v7);
    v8 = (void *)a1->f0x30_64;
    if (v8 == NULL) {
        v9 = NULL;
        v10 = 0;
        sub_14515ada0(v7);
    } else if ((a1->f0x48_8 & 4) != 0) {
        v9 = NULL;
        v10 = 0;
        sub_14515ada0(v7);
    } else {
        v11 = (uint32_t)VCALL(v8, 3)(v8);
        *(uint32_u *)&local_1a1[13] = v1;
        *(uint32_u *)&local_1a1[1] = v5;
        if (((v11 == 2) & v4) != 0) {
            v12 = (void *)a1->f0x30_64;
            sub_14455be40(VCALL(v12, 9)(v12), local_b8);
            v13 = (uint64_t)local_b8;
            v9 = NULL;
        } else {
            v14 = v6 != 0;
            if (!v14 && *(uint8_t *)local_1a1 == 0) {
                if ((uint8_t)VCALL(v3, 22)(v3, a1->f0x58_64)   != 0) {
                    if (VCALL(v3, 23)(v3, a1)   != 0) {
                        v15 = (struct s_141335a20_33 *)a1->f0x50_64;
                        if (v15 != NULL) {
                            v13 = (uint64_t)&v15->f0x18_32;
                            v9 = NULL;
                            goto L_b11;
                        }
                    }
                }
            }
            v16 = local_190;
            *(uint128_u *)local_1c8 = 0;
            v9 = (void *)sub_1445594f0(v16, v5, (void *)a1 + 56, 0, *(uint64_u *)local_1c8, *(uint64_u *)&local_1c8[8]);
            if (v9 == NULL) {
                v10 = 0;
                sub_14515ada0(v7);
                goto L_b22;
            }
            sub_14455be40(v9, local_b8);
            *(uint32_u *)local_b8 = v1 | 0x100000;
            v13 = (uint64_t)local_b8;
        L_b11:
            v17 = (void *)a1->f0x30_64;
            if (*(uint8_t *)local_1a1 != 0) {
                v18 = (uint64_t)sub_141336700;
            } else {
                v19 = (void *)a1->f0x58_64;
                VCALL(v19, 2)(v19,   &v18);
            }
            if ((uint8_t)VCALL(v17, 8)(v17, v13, v18, 0)   == 0) {
                v10 = ((uint64_t)v1 & 0xffffffffffffff00) | 1;
                if (v13 != a1->f0x50_64 + 24) {
                    sub_14515ada0(v7);
                    goto L_b22;
                }
                VCALL(v3, 25)(v3, a1, 0);
                sub_14515ada0(v7);
                goto L_b22;
            }
            if (!v14) {
                v20 = 0;
                v21 = NULL;
                goto L_b16;
            }
        }
        if (*(uint8_t *)local_1a1 == 0) {
            if ((uint8_t)VCALL(v3, 22)(v3, a1->f0x58_64)   != 0) {
                if (VCALL(v3, 23)(v3, a1)   != 0) {
                    v20 = a1->f0x50_64 + 24;
                    v21 = NULL;
                    goto L_b50;
                }
            }
        }
        a1->vt->vf6(a1, local_188, 0);
        v22 = local_190;
        *(uint128_u *)local_1c8 = 0;
        v21 = (void *)sub_1445594f0(v22, *(uint32_u *)&local_1a1[1], local_188, 0, *(uint64_u *)local_1c8, *(uint64_u *)&local_1c8[8]);
        if (v21 == NULL) {
            v10 = 0;
            sub_14515ada0(v7);
            goto L_b22;
        }
        sub_14455be40(v21, local_f8);
        v20 = (uint64_t)local_f8;
    L_b50:
        v23 = local_18c;
        if (v23 != 0) {
            v24 = v23;
            sub_1445844e0(v20, v13, v24);
            v13 = v20;
        } else {
            v25 = (uint32_t)sub_1445844c0(*(uint32_u *)&local_1a1[13]);
            local_18c = v25;
            v26 = v25;
            sub_1445844e0(v20, v13, v26);
            v13 = v20;
        }
    L_b16:
        v27 = sub_1406fedb0(*(uint32_u *)&local_1a1[13]);
        v28 = *(uint8_t *)local_1a1;
        *(uint32_u *)&local_1a1[9] = v27;
        if (v28 == 0) {
            if ((uint8_t)VCALL(v3, 22)(v3, a1->f0x58_64)   != 0) goto L_b18;
        }
        if ((uint8_t)VCALL(v3, 22)(v3, a1->f0x58_64)   == 0) {
            if (*(uint32_u *)&local_1a1[9] == 0) goto L_b19;
            v29 = 0;
            do {
                *(v256_u *)&local_188[16] = v256(0, 0, 0, 0);
                *(v256_u *)local_148 = v256(0, 0, 0, 0);
                *(v256_u *)local_188 = v256(0, 0, 0, 0);
                sub_1413367a0(v13, v29, local_148);
                v30 = *(uint128_u *)&local_148[8];
                v31 = *(uint32_u *)local_148;
                v32 = *(uint32_u *)&local_148[4];
                v33 = *(uint64_u *)&local_148[24];
                *(uint32_u *)local_188 = v31;
                *(uint32_u *)&local_188[4] = v32;
                *(uint128_u *)&local_188[8] = v30;
                *(uint64_u *)&local_188[24] = v33;
                *(uint64_u *)&local_188[32] = 0;
                *(uint32_u *)&local_188[40] = v31;
                *(uint32_u *)&local_188[44] = v32;
                *(uint32_u *)&local_188[48] = v29;
                a1->vt->vf19(a1, local_188, 1, 0);
                v34 = v29 + 1;
                v29 = v34;
            } while (*(uint32_u *)&local_1a1[9] != v29);
            v20 = v34;
        } else {
            if (VCALL(v3, 23)(v3, a1)   == 0) {
                if (v20 == 0) {
                    a1->vt->vf6(a1, local_188, 0);
                    v35 = local_190;
                    *(uint128_u *)local_1c8 = 0;
                    *(uint64_u *)&local_1a1[1] = sub_1445594f0(v35, *(uint32_u *)&local_1a1[1], local_188, 0, *(uint64_u *)local_1c8, *(uint64_u *)&local_1c8[8]);
                    if (v21 != NULL) {
                        VCALL(v21, 2)(v21);
                    }
                    if (*(uint64_u *)&local_1a1[1] == 0) {
                        v10 = 0;
                        sub_14515ada0(v7);
                        goto L_b22;
                    }
                    v21 = *(ptr_u *)&local_1a1[1];
                    sub_14455be40(v21, local_f8);
                    v20 = (uint64_t)local_f8;
                }
            } else {
                v20 = a1->f0x50_64 + 24;
            }
            v36 = (void *)a1->f0x58_64;
            sub_1445845b0(v20, v13, VCALL(v36, 2)(v36));
            v13 = v20;
        }
    L_b18:
        if ((v4 & 2) != 0 && *(uint32_u *)&local_1a1[9] != 0) {
            *(uint64_u *)&local_1a1[1] = 0;
            do {
                v37 = *(uint64_u *)&local_1a1[1];
                *(v256_u *)local_188 = v256(0, 0, 0, 0);
                *(v256_u *)local_148 = v256(0, 0, 0, 0);
                sub_1413367a0(v13, v37, local_188);
                if (a1->f0x44_8 < 2) goto continue_b62;
                v38 = *(uint128_u *)&local_188[8];
                v39 = *(uint64_u *)local_188;
                *(uint64_u *)&local_148[32] = *(uint64_u *)&local_188[24];
                v40 = 1;
                do {
                    v20 = a1->f0x50_64 + 24;
                    v41 = sub_1406fedb0(*(uint32_u *)v20);
                    v42 = (uint32_t)v41 * v40 + *(uint64_u *)&local_1a1[1];
                    sub_1413367a0(v20, v42, local_148);
                    if (*(uint8_t *)local_1a1 == 0) {
                        sub_144584650(local_148, local_188, *(uint32_u *)&local_1a1[13]);
                        v38 = *(uint128_u *)&local_148[8];
                        v39 = *(uint64_u *)local_148;
                        v43 = *(uint64_u *)&local_148[24];
                        *(uint64_u *)&local_148[32] = v43;
                        *(uint128_u *)&local_188[8] = v38;
                        *(uint64_u *)&local_188[24] = v43;
                    } else {
                        v44 = *(uint32_u *)&local_1a1[13];
                        v45 = *(uint64_u *)&local_148[32];
                        *(uint128_u *)&local_118[8] = v38;
                        v39 = v_umax32x4(v_lshr32x4(v39, 1), u128(0x100000001, 0x100000001));
                        *(uint64_u *)&local_118[24] = v45;
                        *(uint64_u *)local_118 = v39;
                        sub_144584650(local_118, local_188, v44);
                        v46 = (void *)a1->f0x58_64;
                        *(uint64_u *)&local_148[40] = *(uint64_u *)(v13 + 24);
                        v47 = VCALL(v46, 2)(v46);
                        sub_144584b00(local_148, local_118, v44, v47, *(uint64_u *)&local_148[40]);
                        v20 = v44;
                    }
                    *(uint64_u *)local_188 = v39;
                    v48 = v40 + 1;
                    v40 = v48;
                } while (v40 < a1->f0x44_8);
            continue_b62:
                v49 = (uint32_t)*(uint64_u *)&local_1a1[1] + 1;
                *(uint64_u *)&local_1a1[1] = v49;
            } while (v49 != *(uint32_u *)&local_1a1[9]);
        }
    L_b19:
        if (v13 != a1->f0x50_64 + 24) {
            a1->vt->vf22(a1, v13);
        } else {
            VCALL(v3, 25)(v3, a1, 1);
        }
        sub_14515ada0(v7);
        v10 = (v20 & 0xffffffffffffff00) | 1;
        if (v21 != NULL) {
            VCALL(v21, 2)(v21);
        }
    }
L_b22:
    if (v9 != NULL) {
        VCALL(v9, 2)(v9);
    }
    sub_1413361f0(local_f8);
    v50 = *(ptr_u *)&local_f8[24];
    if (v50 != NULL) {
        v51 = *(uint32_u *)v50;
        *(uint32_u *)v50 = v51 - 1;
        if (v51 == 1) {
            v52 = *(ptr_u *)&g_14abcc310;
            VCALL(v52, 12)(v52, v50);
        }
    }
    sub_1413361f0(local_b8);
    v53 = *(ptr_u *)&local_b8[24];
    if (v53 != NULL) {
        v54 = *(uint32_u *)v53;
        *(uint32_u *)v53 = v54 - 1;
        if (v54 == 1) {
            v55 = *(ptr_u *)&g_14abcc310;
            VCALL(v55, 12)(v55, v53);
        }
    }
    return v10;
}
