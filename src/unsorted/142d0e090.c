#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142d0e090.h"
#include "unsorted/140001000.h"
#include "unsorted/140003fc0.h"
#include "unsorted/140004b40.h"
#include "unsorted/140007980.h"
#include "unsorted/140014c60.h"
#include "unsorted/14001cc30.h"
#include "unsorted/14004c030.h"
#include "unsorted/140188d30.h"
#include "unsorted/141897770.h"
#include "unsorted/141dad670.h"
#include "unsorted/1421c7200.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144d9dab0.h"
#include "unsorted/144da3550.h"
#include "unsorted/1451b4120.h"
#include "unsorted/14591efb0.h"
#include "unsorted/145ba4840.h"

struct s_142d0e090_0 *sub_142d0e090(struct s_142d0e090_0 *a1, void *a2)
{
    void *v1, *v2, *v12;
    struct s_142d0e090_32 *v3;
    uint32_t v4, v5, v7, v8, v10, v11, v14, v15, v17, v18, v20, v21;
    struct s_142d0e090_33 *v6;
    struct s_142d0e090_34 *v9;
    struct s_142d0e090_35 *v13;
    struct s_142d0e090_36 *v16;
    struct s_142d0e090_37 *v19;
    uint8_t local_58[48];

    a1->f0x8_64 = 127;
    a1->f0x0_64 = 0xffffffff00000000;
    a1->f0x10_32 = 0;
    a1->f0x1c_32 = 1000;
    v1 = (void *)a1 + 32;
    *(v256_u *)v1 = v256(0, 0, 0, 0);
    v2 = (void *)a1 + 48;
    *(v256_u *)v2 = v256(0, 0, 0, 0);
    VCALL(a2, 1)(a2, local_58);
    v3 = (struct s_142d0e090_32 *)a1->f0x28_64;
    if (v3 != NULL) {
        v4 = v3->f0x8_32;
        v3->f0x8_32 = v4 - 1;
        if (v4 == 1) {
            VCALL(v3, 1)(v3);
            v5 = v3->f0xc_32;
            v3->f0xc_32 = v5 - 1;
            if (v5 == 1) {
                VCALL(v3, 2)(v3);
            }
        }
    }
    *(uint128_u *)v1 = *(uint128_t *)&local_58[32];
    *(uint128_t *)&local_58[32] = 0;
    v6 = (struct s_142d0e090_33 *)a1->f0x38_64;
    if (v6 != NULL) {
        v7 = v6->f0x8_32;
        v6->f0x8_32 = v7 - 1;
        if (v7 == 1) {
            VCALL(v6, 1)(v6);
            v8 = v6->f0xc_32;
            v6->f0xc_32 = v8 - 1;
            if (v8 == 1) {
                VCALL(v6, 2)(v6);
            }
        }
    }
    *(uint128_u *)v2 = *(uint128_t *)&local_58[16];
    *(uint128_t *)&local_58[16] = 0;
    v9 = (struct s_142d0e090_34 *)a1->f0x48_64;
    if (v9 != NULL) {
        v10 = v9->f0x8_32;
        v9->f0x8_32 = v10 - 1;
        if (v10 == 1) {
            VCALL(v9, 1)(v9);
            v11 = v9->f0xc_32;
            v9->f0xc_32 = v11 - 1;
            if (v11 == 1) {
                VCALL(v9, 2)(v9);
            }
        }
    }
    v12 = *(ptr_u *)local_58;
    *(uint128_u *)((void *)a1 + 64) = *(uint128_t *)local_58;
    *(uint128_t *)local_58 = 0;
    VCALL(v12, 4)(v12);
    v13 = *(ptr_u *)&local_58[40];
    if (v13 != NULL) {
        v14 = v13->f0x8_32;
        v13->f0x8_32 = v14 - 1;
        if (v14 == 1) {
            VCALL(v13, 1)(v13);
            v15 = v13->f0xc_32;
            v13->f0xc_32 = v15 - 1;
            if (v15 == 1) {
                VCALL(v13, 2)(v13);
            }
        }
    }
    v16 = *(ptr_u *)&local_58[24];
    if (v16 != NULL) {
        v17 = v16->f0x8_32;
        v16->f0x8_32 = v17 - 1;
        if (v17 == 1) {
            VCALL(v16, 1)(v16);
            v18 = v16->f0xc_32;
            v16->f0xc_32 = v18 - 1;
            if (v18 == 1) {
                VCALL(v16, 2)(v16);
            }
        }
    }
    v19 = *(ptr_u *)&local_58[8];
    if (v19 != NULL) {
        v20 = v19->f0x8_32;
        v19->f0x8_32 = v20 - 1;
        if (v20 == 1) {
            VCALL(v19, 1)(v19);
            v21 = v19->f0xc_32;
            v19->f0xc_32 = v21 - 1;
            if (v21 == 1) {
                VCALL(v19, 2)(v19);
            }
        }
    }
    return a1;
}

void sub_142d0e230(struct s_142d0e230_0 *a1)
{
    void *v1;
    struct s_142d0e230_32 *v2;
    uint32_t v3, v4, v6, v7, v9, v10;
    struct s_142d0e230_33 *v5;
    struct s_142d0e230_34 *v8;

    v1 = (void *)a1->f0x40_64;
    VCALL(v1, 6)(v1);
    v2 = (struct s_142d0e230_32 *)a1->f0x48_64;
    if (v2 != NULL) {
        v3 = v2->f0x8_32;
        v2->f0x8_32 = v3 - 1;
        if (v3 == 1) {
            VCALL(v2, 1)(v2);
            v4 = v2->f0xc_32;
            v2->f0xc_32 = v4 - 1;
            if (v4 == 1) {
                VCALL(v2, 2)(v2);
            }
        }
    }
    v5 = (struct s_142d0e230_33 *)a1->f0x38_64;
    if (v5 != NULL) {
        v6 = v5->f0x8_32;
        v5->f0x8_32 = v6 - 1;
        if (v6 == 1) {
            VCALL(v5, 1)(v5);
            v7 = v5->f0xc_32;
            v5->f0xc_32 = v7 - 1;
            if (v7 == 1) {
                VCALL(v5, 2)(v5);
            }
        }
    }
    v8 = (struct s_142d0e230_34 *)a1->f0x28_64;
    if (v8 != NULL) {
        v9 = v8->f0x8_32;
        v8->f0x8_32 = v9 - 1;
        if (v9 == 1) {
            VCALL(v8, 1)(v8);
            v10 = v8->f0xc_32;
            v8->f0xc_32 = v10 - 1;
            if (v10 == 1) {
                VCALL(v8, 2)(v8); return;
            }
        }
    }
    return;
}

void sub_142d0e2d0(void)
{
    struct s_14591efb0_0 *v1;

    v1 = *(ptr_u *)&g_147c30a20;
    if (v1 != NULL) {
        sub_14591efb0(v1);
        sub_144d9c130(v1);
    }
    *(uint64_u *)&g_147c30a20 = 0;
    return;
}

int32_t sub_142d0e310(struct s_142d0e310_0 *a1, void *a2)
{
    uint64_t v1;
    void *v2, *v3;

    sub_140004b40(a1);
    v1 = a1->f0x20_64;
    if (v1 != 0) {
        sub_144d9dab0(a1);
        return (v1 & 0xffffffffffffff00) | (uint8_t)(v1 == 0);
    }
    v2 = (void *)a1->f0x30_64;
    if (v2 != NULL) {
        if ((uint8_t)VCALL(v2, 3)(v2, a2)   != 0) {
            VCALL(a2, 3)(a2, a1->f0x30_64);
        }
    }
    v3 = (void *)a1->f0x40_64;
    if ((uint8_t)VCALL(v3, 3)(v3, a2)   != 0) {
        VCALL(a2, 3)(a2, a1->f0x40_64);
    }
    sub_144d9dab0(a1);
    return (v1 & 0xffffffffffffff00) | (uint8_t)(v1 == 0);
}

void sub_142d0e390(struct s_142d0e390_0 *a1)
{
    void *v1, *v2;

    sub_140004b40(a1);
    v1 = (void *)a1->f0x20_64;
    if (v1 != NULL) {
        VCALL(v1, 4)(v1);
    }
    v2 = (void *)a1->f0x40_64;
    VCALL(v2, 5)(v2);
    sub_144d9dab0(a1); return;
}

void sub_142d0e3d0(void)
{
    struct s_142d0e430_0 *v1;
    uint64_t v2;

    v1 = *(ptr_u *)&g_149aa53b0;
    if (v1 != NULL) {
        sub_142d0e430(v1);
        sub_144d9c130(v1);
        *(uint64_u *)&g_149aa53b0 = 0;
    }
    v2 = *(uint64_u *)&g_1498f6ad8;
    if (v2 != 0) {
        sub_144d9c130(v2);
        *(uint64_u *)&g_1498f6ad8 = 0;
    }
    sub_142d0e2d0(); return;
}

void sub_142d0e430(struct s_142d0e430_0 *a1)
{
    void *v1, *v3, *v22, *v23, *v24, *v25, *v26, *v27, *v28, *v29, *v30, *v31, *v32, *v33, *v34, *v35,
        *v36, *v37, *v44, *v47, *v48, *v49, *v50, *v51, *v52, *v53, *v54, *v55, *v56, *v57, *v58, *v59,
        *v60, *v61, *v62;
    uint32_t v2, v4, v5, v6, v9, v13, v14, v15, v20, v38, v40, v45;
    uint64_t v7, v8, v10, v16, v17, v18, v21, v39, v43, v46;
    struct s_142d0e230_0 *v11;
    struct s_142d0e430_32 *v12;
    bool v19;
    struct s_142d0e430_33 *v41, *v42;
    uint64_t local_48;

    v1 = (void *)a1 + 16;
    sub_140004b40(v1);
    v2 = a1->f0x0_32;
    v3 = (void *)a1->f0x8_64;
    v4 = v2 << 4;
    if (v4 == 0) {
        v5 = 0;
    } else {
        v5 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(v3 + (uint64_t)(v5 >> 4) * 272 + (v5 & 0xf)))) break;
            v6 = v5 + 1;
            if (v4 == v6) {
                v5 = v4;
                break;
            }
            v5 = v6;
        }
    }
    v7 = (uint64_t)(v2 & 0xfffffff) * 272;
    v8 = (uint64_t)(v5 >> 4) * 272 + (uint8_t)(v5 << 4);
    if (v8 == v7) {
        v9 = v2;
    } else {
        local_48 = (uint64_t)v1;
        v10 = v8 + 16;
        do {
            v11 = *(ptr_u *)(v3 + v10 + 8);
            if (v11 != NULL) {
                sub_142d0e230(v11);
                v12 = *(ptr_u *)&g_147c30a20;
                v13 = ((uint64_t)v11 - v12->f0x0_64) / v12->f0x8_32;
                v14 = ((*(uint32_u *)(v12->f0x28_64 + ((uint64_t)v13 << 2)) & 0x7f000000) | v13) + 0x1000000;
                v15 = (v14 & 0x7f000000) != 0 ? v14 : (v13 & 0xffffff) | 0x1000000;
                v16 = v12->f0x20_64;
                v12->f0x10_32 = v12->f0x10_32 - 1;
                v17 = v15 & 0xffffff;
                for (;;) {
                    *(uint32_u *)(v12->f0x28_64 + (v17 << 2)) = ((uint32_t)v16 & 0xffffff) | (v15 & 0x7f000000);
                    v18 = v12->f0x20_64;
                    v19 = v16 == v18;
                    v12->f0x20_64 = v19 ? ((v16 & 0xffffffff00000000) | v17) + 0x100000000 : v18;
                    if (v16 != v18) {
                        v16 = v19 ? v16 : v18;
                    } else {
                        break;
                    }
                }
                if (v12->f0x18_64 != 0) {
                    sub_140189080(v12, v11);
                }
            }
            if (v5 == v4) {
                v20 = v4;
                goto continue_b21;
            }
            v20 = v5 + 1;
            for (;;) {
                if (v20 >= v4) {
                    if (v20 == v4) break;
                } else if (!sub_overflow_s8(0, *(uint8_t *)(v3 + (uint64_t)(v20 >> 4) * 272 + (v20 & 0xf)))) goto continue_b21;
                v20 = v20 + 1;
            }
            v20 = v4;
        continue_b21:
            v10 = (uint64_t)(v20 >> 4) * 272 + (uint8_t)(v20 << 4) + 16;
            v5 = v20;
        } while (v10 != v7 + 16);
        v9 = a1->f0x0_32;
        v3 = (void *)a1->f0x8_64;
    }
    if (v9 != 0) {
        v21 = 0;
        do {
            v22 = v3 + v21;
            if (!sub_overflow_s8(0, *(uint8_t *)v22)) {
                *(uint8_t *)v22 = 128;
            }
            v23 = v22 + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v23)) {
                *(uint8_t *)v23 = 128;
            }
            v24 = v22 + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v24)) {
                *(uint8_t *)v24 = 128;
            }
            v25 = v22 + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v25)) {
                *(uint8_t *)v25 = 128;
            }
            v26 = v22 + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v26)) {
                *(uint8_t *)v26 = 128;
            }
            v27 = v22 + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v27)) {
                *(uint8_t *)v27 = 128;
            }
            v28 = v22 + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v28)) {
                *(uint8_t *)v28 = 128;
            }
            v29 = v22 + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v29)) {
                *(uint8_t *)v29 = 128;
            }
            v30 = v22 + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v30)) {
                *(uint8_t *)v30 = 128;
            }
            v31 = v22 + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v31)) {
                *(uint8_t *)v31 = 128;
            }
            v32 = v22 + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v32)) {
                *(uint8_t *)v32 = 128;
            }
            v33 = v22 + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v33)) {
                *(uint8_t *)v33 = 128;
            }
            v34 = v22 + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v34)) {
                *(uint8_t *)v34 = 128;
            }
            v35 = v22 + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v35)) {
                *(uint8_t *)v35 = 128;
            }
            v36 = v22 + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v36)) {
                *(uint8_t *)v36 = 128;
            }
            v37 = v22 + 15;
            if (!sub_overflow_s8(0, *(uint8_t *)v37)) {
                *(uint8_t *)v37 = 128;
            }
            v21 = v21 + 272;
        } while ((uint64_t)v9 * 272 != v21);
    }
    a1->f0x4_32 = 0;
    sub_144d9dab0(v1);
    v38 = a1->f0x38_32;
    if (v38 != 0) {
        v39 = 0;
        v40 = v38;
        do {
            v41 = *(ptr_u *)(a1->f0x30_64 + (v39 << 3));
            if (v41 == NULL) goto continue_b63;
            do {
                v42 = (struct s_142d0e430_33 *)v41->f0x8_64;
                sub_144d9c130(v41);
                v41 = v42;
            } while (v41 != NULL);
            v40 = a1->f0x38_32;
        continue_b63:
            v39 = v39 + 1;
        } while (v39 < v40);
    }
    v43 = a1->f0x30_64;
    if (v43 != 0) {
        sub_144d9c130(v43);
    }
    a1->f0x30_64 = 0;
    a1->f0x40_32 = 0;
    a1->f0x38_32 = 0;
    v44 = (void *)a1->f0x8_64;
    v45 = a1->f0x0_32;
    if (v45 != 0) {
        v46 = 0;
        do {
            v47 = v44 + v46;
            if (!sub_overflow_s8(0, *(uint8_t *)v47)) {
                *(uint8_t *)v47 = 128;
            }
            v48 = v47 + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v48)) {
                *(uint8_t *)v48 = 128;
            }
            v49 = v47 + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v49)) {
                *(uint8_t *)v49 = 128;
            }
            v50 = v47 + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v50)) {
                *(uint8_t *)v50 = 128;
            }
            v51 = v47 + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v51)) {
                *(uint8_t *)v51 = 128;
            }
            v52 = v47 + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v52)) {
                *(uint8_t *)v52 = 128;
            }
            v53 = v47 + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v53)) {
                *(uint8_t *)v53 = 128;
            }
            v54 = v47 + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v54)) {
                *(uint8_t *)v54 = 128;
            }
            v55 = v47 + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v55)) {
                *(uint8_t *)v55 = 128;
            }
            v56 = v47 + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v56)) {
                *(uint8_t *)v56 = 128;
            }
            v57 = v47 + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v57)) {
                *(uint8_t *)v57 = 128;
            }
            v58 = v47 + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v58)) {
                *(uint8_t *)v58 = 128;
            }
            v59 = v47 + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v59)) {
                *(uint8_t *)v59 = 128;
            }
            v60 = v47 + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v60)) {
                *(uint8_t *)v60 = 128;
            }
            v61 = v47 + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v61)) {
                *(uint8_t *)v61 = 128;
            }
            v62 = v47 + 15;
            if (!sub_overflow_s8(0, *(uint8_t *)v62)) {
                *(uint8_t *)v62 = 128;
            }
            v46 = v46 + 272;
        } while ((uint64_t)v45 * 272 != v46);
        v44 = (void *)a1->f0x8_64;
    }
    a1->f0x4_32 = 0;
    if (v44 != NULL) {
        sub_144d9c130(v44);
    }
    a1->f0x0_32 = 0;
    a1->f0x8_64 = 0;
    return;
}

int32_t sub_142d0e880(struct s_142d0ea10_0 *a1, void *a2)
{
    void *v1, *v9, *v10, *v17;
    uint32_t v2, v12, v13, v14, v16, v18;
    struct s_142d0e880_32 *v3;
    uint64_t v4, v5, v6, v8, v15;
    bool v7;
    struct s_142d0e880_33 *v11;
    uint32_t local_44;
    uint8_t local_40[17];

    v1 = (void *)a1 + 16;
    sub_140004b40(v1);
    if ((uint8_t)sub_142d0ea00() == 0) {
        v2 = 0;
        sub_144d9dab0(v1);
        return v2;
    }
    if ((uint8_t)VCALL(a2, 0)(a2)   == 0) {
        v2 = 0;
        sub_144d9dab0(v1);
        return v2;
    }
    v3 = *(ptr_u *)&g_147c30a20;
    if (v3 != NULL && v3->f0xc_32 == v3->f0x10_32) {
        v2 = 0;
        sub_144d9dab0(v1);
        return v2;
    }
    v4 = v3->f0x20_64;
    for (;;) {
        if ((uint32_t)v4 == 0xfffffe) break;
        v5 = (uint64_t)(uint32_t)v4 << 2;
        v6 = v3->f0x20_64;
        v7 = v4 == v6;
        v3->f0x20_64 = v7 ? (*(uint32_u *)(v3->f0x28_64 + v5) & 0xffffff) | (v4 & 0xffffffff00000000) : v6;
        if (v4 == v6) {
            v3->f0x10_32 = v3->f0x10_32 + 1;
            v8 = v3->f0x28_64 + v5;
            *(uint32_u *)v8 = *(uint32_u *)v8 | v3->f0x30_32;
            v9 = (void *)v3->f0x0_64;
            if (v9 == NULL) break;
            v10 = v9 + v3->f0x8_32 * (uint32_t)v4;
            if (v3->f0x18_64 != 0) {
                sub_14004c030(v3, v10);
            }
            sub_142d0e090(v10, a2);
            v11 = *(ptr_u *)&g_147c30a20;
            v12 = ((uint64_t)v10 - v11->f0x0_64) / v11->f0x8_32;
            v13 = ror32((*(uint32_u *)(v11->f0x28_64 + ((uint64_t)v12 << 2)) & 0x7f000000) | v12, 24);
            local_44 = v13;
            sub_142d0ea10(a1, local_40, &local_44);
            v14 = *(uint32_u *)&local_40[12];
            if (*(uint8_t *)&local_40[16] == 0) {
                v15 = v14 >> 4;
                v16 = v14 & 0xf;
                v17 = *(ptr_u *)local_40;
            } else {
                v17 = *(ptr_u *)local_40;
                v18 = v14 & 0xf;
                v15 = v14 >> 4;
                *(uint32_u *)(v17 + v15 * 272 + (v18 << 4) + 16) = v13;
                v16 = v18;
            }
            *(ptr_u *)(v17 + v15 * 272 + (v16 << 4) + 24) = v10;
            v2 = v13;
            sub_144d9dab0(v1);
            return v2;
        }
        v4 = v7 ? v4 : v6;
    }
    __trap("bp");
}

int8_t sub_142d0ea00(void)
{
    return *(uint8_t *)&g_147c30a28;
}

void sub_142d0ea10(struct s_142d0ea10_0 *a1, struct s_142d0ea10_1 *a2, void *a3)
{
    uint32_t v1, v2, v3, v4, v5, v6, v9, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24,
        v25, v27, v28, v29;
    void *v7, *v10, *v26;
    uint8_t v8;
    uint128_t v11;

    for (;;) {
        v1 = a1->f0x0_32;
        if (v1 != 0) {
            v2 = *(uint32_u *)a3;
            v3 = v1 - 1;
            v4 = ((v2 >> 16) ^ v2) * 0x85ebca6b;
            v5 = ((v4 >> 13) ^ v4) * 0xc2b2ae35;
            v6 = (v5 >> 16) ^ v5;
            v7 = (void *)a1->f0x8_64;
            v8 = (uint8_t)v6 & 0x7f;
            v9 = (v6 >> 7) & v3;
            for (;;) {
                v10 = v7 + (uint64_t)v9 * 272;
                v11 = *(uint128_t *)v10;
                v12 = movemask8x16(v_eq8x16(v11, v_shuffle8x16((uint128_t)v8, (uint128_t)v8, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v12 != 0) {
                    v13 = (uint16_t)v12;
                    do {
                        v14 = ctz32(v13);
                        if (*(uint32_u *)(v10 + 16 + (v14 << 4)) != v2) goto continue_142d0eab0;
                        v15 = v1 << 4;
                        v16 = v14 | (v9 << 4);
                        if (v16 == v15) {
                            v17 = v15;
                        } else {
                            v18 = v16;
                            do {
                                if (!sub_overflow_s8(0, *(uint8_t *)(v7 + (uint64_t)(v18 >> 4) * 272 + (v18 & 0xf)))) {
                                    v17 = v18;
                                    goto L_b24;
                                }
                                v19 = v18 + 1;
                                v18 = v19;
                            } while (v15 != v18);
                            v17 = v15;
                        }
                    L_b24:
                        a2->f0x8_32 = v15;
                        a2->f0xc_32 = v17;
                        a2->f0x10_8 = 0;
                        a2->f0x0_64 = (uint64_t)v7;
                        return;
                    continue_142d0eab0:
                        v20 = (v13 - 1) & v13;
                        v13 = v20;
                    } while (v13 != 0);
                }
                v21 = movemask8x16(v_select8x16(v11, v_neg8x16(v11), v11) & v_ne8x16(v11, 0));
                if (v21 != 0) break;
                v9 = (v9 + 1) & v3;
            }
            v22 = a1->f0x4_32;
            if (v22 == v1 * 1392 / 100) {
                v23 = v22;
                goto continue_b10;
            }
            v24 = ctz32(v21);
            *(uint8_t *)(v10 + v24) = v8;
            a1->f0x4_32 = a1->f0x4_32 + 1;
            v25 = (v9 << 4) | v24;
            v26 = (void *)a1->f0x8_64;
            v27 = a1->f0x0_32 << 4;
            if (v25 == v27) {
                v28 = v25;
            } else {
                v28 = v25;
                for (;;) {
                    if (!sub_overflow_s8(0, *(uint8_t *)(v26 + (uint64_t)(v28 >> 4) * 272 + (v28 & 0xf)))) break;
                    v29 = v28 + 1;
                    if (v27 == v29) {
                        v28 = v27;
                        break;
                    }
                    v28 = v29;
                }
            }
            a2->f0x0_64 = (uint64_t)v26;
            a2->f0x8_32 = v27;
            a2->f0xc_32 = v28;
            a2->f0x10_8 = 1;
            break;
        }
        v23 = 0;
    continue_b10:
        sub_145ba4af0(a1, v23 << 1);
    }
    return;
}

void sub_142d0ebb0(struct s_142d0ebb0_0 *a1, uint32_t a2)
{
    struct s_140004b40_0 *v1;
    uint32_t v2, v3, v4, v5, v8, v9, v12, v13, v14, v15, v17, v19, v22, v24, v25, v29, v30, v32, v33,
        v34, v36, v37, v40, v41, v42, v43, v44, v45, v46, v52, v53, v56, v57, v58, v59, v64, v65, v67,
        v68, v69;
    void *v6, *v10, *v18, *v31, *v38, *v50, *v54;
    uint128_t v7, v11, v35, v39, v51, v63;
    uint64_t v16, v23, v26, v27, v47, v48, v49, v55, v60, v61, v62, v66;
    struct s_142d0e230_0 *v20;
    struct s_142d0ebb0_32 *v21;
    bool v28;
    uint8_t local_6c[20];
    uint8_t local_58[17];

    v1 = (void *)a1 + 16;
    *(uint32_u *)local_6c = a2;
    sub_140004b40(v1);
    v2 = a1->f0x0_32;
    if (v2 == 0) {
        sub_144d9dab0(v1); return;
    }
    v3 = ((a2 >> 16) ^ a2) * 0x85ebca6b;
    v4 = ((v3 >> 13) ^ v3) * 0xc2b2ae35;
    v5 = (v4 >> 16) ^ v4;
    v6 = (void *)a1->f0x8_64;
    v7 = (uint8_t)v5 & 0x7f;
    v8 = v5 >> 7;
    for (;;) {
        v9 = v8 & (v2 - 1);
        v10 = v6 + (uint64_t)v9 * 272;
        v11 = *(uint128_t *)v10;
        v12 = movemask8x16(v_eq8x16(v11, v_shuffle8x16(v7, v7, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v12 != 0) {
            v13 = (uint16_t)v12;
            do {
                v14 = ctz32(v13);
                if (*(uint32_u *)(v10 + 16 + (v14 << 4)) != a2) goto continue_142d0ec53;
                if ((v14 | (v9 << 4)) == -1) {
                    sub_144d9dab0(v1); return;
                }
                sub_142d0ea10(a1, local_58, local_6c);
                v15 = *(uint32_u *)&local_58[12];
                if (*(uint8_t *)&local_58[16] == 0) {
                    v16 = v15 >> 4;
                    v17 = v15 & 0xf;
                    v18 = *(ptr_u *)local_58;
                } else {
                    v18 = *(ptr_u *)local_58;
                    v19 = v15 & 0xf;
                    v16 = v15 >> 4;
                    *(uint32_u *)(v18 + v16 * 272 + (v19 << 4) + 16) = a2;
                    v17 = v19;
                }
                v20 = *(ptr_u *)(v18 + v16 * 272 + (v17 << 4) + 24);
                if (v20 != NULL) {
                    sub_142d0e230(v20);
                    v21 = *(ptr_u *)&g_147c30a20;
                    v22 = ((uint64_t)v20 - v21->f0x0_64) / v21->f0x8_32;
                    v23 = v21->f0x20_64;
                    v24 = ((*(uint32_u *)(v21->f0x28_64 + ((uint64_t)v22 << 2)) & 0x7f000000) | v22) + 0x1000000;
                    v25 = (v24 & 0x7f000000) != 0 ? v24 : (v22 & 0xffffff) | 0x1000000;
                    v21->f0x10_32 = v21->f0x10_32 - 1;
                    v26 = v25 & 0xffffff;
                    for (;;) {
                        *(uint32_u *)(v21->f0x28_64 + (v26 << 2)) = ((uint32_t)v23 & 0xffffff) | (v25 & 0x7f000000);
                        v27 = v21->f0x20_64;
                        v28 = v23 == v27;
                        v21->f0x20_64 = v28 ? ((v23 & 0xffffffff00000000) | v26) + 0x100000000 : v27;
                        if (v23 != v27) {
                            v23 = v28 ? v23 : v27;
                        } else {
                            break;
                        }
                    }
                    if (v21->f0x18_64 != 0) {
                        sub_140189080(v21, v20);
                    }
                }
                v29 = a1->f0x0_32;
                if (v29 == 0) {
                    sub_144d9dab0(v1); return;
                }
                v30 = *(uint32_u *)local_6c;
                v31 = (void *)a1->f0x8_64;
                v32 = ((v30 >> 16) ^ v30) * 0x85ebca6b;
                v33 = ((v32 >> 13) ^ v32) * 0xc2b2ae35;
                v34 = (v33 >> 16) ^ v33;
                v35 = (uint8_t)v34 & 0x7f;
                v36 = v34 >> 7;
                for (;;) {
                    v37 = v36 & (v29 - 1);
                    v38 = v31 + (uint64_t)v37 * 272;
                    v39 = *(uint128_t *)v38;
                    v40 = movemask8x16(v_eq8x16(v39, v_shuffle8x16(v35, v35, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                    if (v40 != 0) {
                        v41 = (uint16_t)v40;
                        do {
                            v42 = ctz32(v41);
                            if (*(uint32_u *)(v38 + 16 + (v42 << 4)) != v30) goto continue_142d0ee2a;
                            v43 = (v37 << 4) | v42;
                            if (v43 == -1) {
                                sub_144d9dab0(v1); return;
                            }
                            v44 = v43 >> 4;
                            *(ptr_u *)&local_6c[12] = v1;
                            v45 = v44;
                            v46 = v42 & 0xf;
                            v47 = v29;
                            for (;;) {
                                v48 = v44;
                                v49 = v48 * 272;
                                v50 = v31 + v49;
                                v51 = *(uint128_t *)v50;
                                v52 = movemask8x16(v_select8x16(v51, v_neg8x16(v51), v51) & v_ne8x16(v51, 0));
                                v53 = v52 == 0 ? 16 : ctz32(v52);
                                if (v44 != v45) {
                                    if (v53 == 0) break;
                                    *(ptr_u *)&local_6c[4] = v31;
                                    v54 = v50 + 16;
                                    v55 = 0;
                                    while ((v56 = *(uint32_u *)v54, v57 = ((v56 >> 16) ^ v56) * 0x85ebca6b, v58 = ((v57 >> 13) ^ v57) * 0xc2b2ae35, v59 = ((v58 >> 7) ^ (v58 >> 23)) & (uint32_t)(v47 - 1), (v45 < v59 ? (uint32_t)v47 : 0) + (v45 - v59) > (v44 < v59 ? (uint32_t)v47 : 0) + (v44 - v59))) {
                                        v55 = v55 + 1;
                                        if (v53 == v55) {
                                            v60 = v53;
                                            v31 = *(ptr_u *)&local_6c[4];
                                            goto L_b38;
                                        }
                                        v54 = v54 + 16;
                                    }
                                    v61 = v46;
                                    v62 = *(uint64_u *)&local_6c[4] + (uint64_t)v45 * 272;
                                    *(uint8_t *)(v61 + v62) = *(uint8_t *)(v50 + v55);
                                    *(uint128_u *)((v61 << 4) + v62 + 16) = *(uint128_u *)v54;
                                    v31 = (void *)a1->f0x8_64;
                                    v50 = v31 + v49;
                                    v63 = *(uint128_t *)v50;
                                    v64 = movemask8x16(v_select8x16(v63, v_neg8x16(v63), v63) & v_ne8x16(v63, 0));
                                    v60 = v64 == 0 ? 16 : ctz32(v64);
                                } else {
                                    v60 = v53;
                                    v55 = v46;
                                }
                                v65 = v60 - 1;
                                if (v65 != (uint32_t)v55) {
                                    v66 = (uint32_t)v55;
                                    *(uint8_t *)(v50 + v66) = *(uint8_t *)(v50 + v65);
                                    *(uint128_u *)(v50 + (v66 << 4) + 16) = *(uint128_u *)(v50 + ((uint64_t)v65 << 4) + 16);
                                    v31 = (void *)a1->f0x8_64;
                                    v45 = v48;
                                    v46 = v65;
                                } else {
                                    v45 = v48;
                                    v46 = v55;
                                }
                            L_b38:
                                if ((uint32_t)v60 != 16) break;
                                v67 = a1->f0x0_32;
                                v44 = (v44 + 1) & (v67 - 1);
                                v47 = v67;
                            }
                            v1 = *(ptr_u *)&local_6c[12];
                            *(uint8_t *)(v31 + (uint64_t)v45 * 272 + v46) = 128;
                            a1->f0x4_32 = a1->f0x4_32 - 1;
                            sub_144d9dab0(v1); return;
                        continue_142d0ee2a:
                            v68 = (v41 - 1) & v41;
                            v41 = v68;
                        } while (v41 != 0);
                    }
                    if (movemask8x16(v_select8x16(v39, v_neg8x16(v39), v39) & v_ne8x16(v39, 0)) != 0) {
                        sub_144d9dab0(v1); return;
                    }
                    v36 = v37 + 1;
                }
            continue_142d0ec53:
                v69 = (v13 - 1) & v13;
                v13 = v69;
            } while (v13 != 0);
        }
        if (movemask8x16(v_select8x16(v11, v_neg8x16(v11), v11) & v_ne8x16(v11, 0)) != 0) break;
        v8 = v9 + 1;
    }
    sub_144d9dab0(v1); return;
}

void sub_142d0f010(struct s_142d0f010_0 *a1, uint32_t a2, void *a3)
{
    void *v1, *v6, *v10, *v13, *v19;
    uint32_t v2, v3, v4, v5, v8, v9, v12, v15, v16, v18, v20, v21;
    uint128_t v7, v11;
    uint64_t v14, v17;
    uint32_t local_44;
    uint8_t local_40[17];

    v1 = (void *)a1 + 16;
    local_44 = a2;
    sub_140004b40(v1);
    v2 = a1->f0x0_32;
    if (v2 == 0) {
        sub_144d9dab0(v1); return;
    }
    v3 = ((a2 >> 16) ^ a2) * 0x85ebca6b;
    v4 = ((v3 >> 13) ^ v3) * 0xc2b2ae35;
    v5 = (v4 >> 16) ^ v4;
    v6 = (void *)a1->f0x8_64;
    v7 = (uint8_t)v5 & 0x7f;
    v8 = v5 >> 7;
    for (;;) {
        v9 = v8 & (v2 - 1);
        v10 = v6 + (uint64_t)v9 * 272;
        v11 = *(uint128_t *)v10;
        v12 = movemask8x16(v_eq8x16(v11, v_shuffle8x16(v7, v7, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v12 != 0) {
            v13 = v10 + 16;
            v14 = (uint16_t)v12;
            do {
                v15 = ctz32((uint32_t)v14);
                if (*(uint32_u *)(v13 + (v15 << 4)) != a2) goto continue_142d0f0b2;
                if ((v15 | (v9 << 4)) == -1) {
                    sub_144d9dab0(v1); return;
                }
                if ((uint8_t)VCALL(a3, 2)(a3, v6, v13, v14)   == 0) {
                    sub_144d9dab0(v1); return;
                }
                sub_142d0ea10(a1, local_40, &local_44);
                v16 = *(uint32_u *)&local_40[12];
                if (*(uint8_t *)&local_40[16] == 0) {
                    v17 = v16 >> 4;
                    v18 = v16 & 0xf;
                    v19 = *(ptr_u *)local_40;
                } else {
                    v19 = *(ptr_u *)local_40;
                    v20 = v16 & 0xf;
                    v17 = v16 >> 4;
                    *(uint32_u *)(v19 + v17 * 272 + (v20 << 4) + 16) = a2;
                    v18 = v20;
                }
                sub_142d0e310(*(uint64_u *)(v19 + v17 * 272 + (v18 << 4) + 24), a3);
                sub_144d9dab0(v1); return;
            continue_142d0f0b2:
                v21 = ((uint32_t)v14 - 1) & (uint32_t)v14;
                v14 = v21;
            } while (v21 != 0);
        }
        if (movemask8x16(v_select8x16(v11, v_neg8x16(v11), v11) & v_ne8x16(v11, 0)) != 0) break;
        v8 = v9 + 1;
    }
    sub_144d9dab0(v1); return;
}

void sub_142d0f170(struct s_142d0f170_0 *a1)
{
    void *v1, *v3;
    uint32_t v2, v4, v5, v6, v10;
    uint64_t v7, v8, v9;
    uint8_t local_40[16];

    v1 = (void *)a1 + 16;
    sub_140004b40(v1);
    if ((uint8_t)sub_142d0ea00() == 0) {
        sub_144d9dab0(v1);
        return;
    }
    sub_1451b4120(local_40);
    if ((uint8_t)sub_144da3550(*(uint64_u *)&local_40[8]) != 0) {
        sub_144d9dab0(v1);
        return;
    }
    v2 = a1->f0x0_32;
    v3 = (void *)a1->f0x8_64;
    v4 = v2 << 4;
    if (v4 == 0) {
        v5 = 0;
    } else {
        v5 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(v3 + (uint64_t)(v5 >> 4) * 272 + (v5 & 0xf)))) break;
            v6 = v5 + 1;
            if (v4 == v6) {
                v5 = v4;
                break;
            }
            v5 = v6;
        }
    }
    v7 = (uint64_t)(v2 & 0xfffffff) * 272;
    v8 = (uint64_t)(v5 >> 4) * 272 + (uint8_t)(v5 << 4);
    if (v8 == v7) {
        sub_144d9dab0(v1);
        return;
    }
    v9 = v8 + 16;
    do {
        sub_142d0e390(*(uint64_u *)(v3 + v9 + 8));
        if (v5 == v4) {
            v10 = v4;
            goto continue_b18;
        }
        v10 = v5 + 1;
        for (;;) {
            if (v10 >= v4) {
                if (v10 == v4) break;
            } else if (!sub_overflow_s8(0, *(uint8_t *)(v3 + (uint64_t)(v10 >> 4) * 272 + (v10 & 0xf)))) goto continue_b18;
            v10 = v10 + 1;
        }
        v10 = v4;
    continue_b18:
        v9 = (uint64_t)(v10 >> 4) * 272 + (uint8_t)(v10 << 4) + 16;
        v5 = v10;
    } while (v9 != v7 + 16);
    sub_144d9dab0(v1);
    return;
}
