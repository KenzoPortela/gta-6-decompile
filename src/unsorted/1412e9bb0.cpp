#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1412e9bb0.h"
#include "unsorted/140001000.h"
#include "unsorted/1400095e0.h"
#include "unsorted/140049600.h"
#include "unsorted/14004ca20.h"
#include "unsorted/140070440.h"
#include "unsorted/1400b0ec0.h"
#include "unsorted/140ce46e0.h"
#include "unsorted/140ce4870.h"
#include "unsorted/143609ac0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144dd7160.h"
#include "unsorted/144e2c5b0.h"
#include "unsorted/144e2e850.h"
#include "unsorted/144e6d7e0.h"
#include "unsorted/14519f120.h"
#include "unsorted/1455db8cc.h"

void class_1465c9be0::vf1(struct s_14004dc20_0 *a2)
{
    struct s_1412e9bb0_32 *v1;
    struct s_1412e9bb0_33 *v2;
    uint32_t local_28;
    uint32_t local_24;

    v1 = (struct s_1412e9bb0_32 *)sub_144e6ea00(a2, 0);
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_1412e9bb0_33 *)sub_144dd7540(v1->f0x9c_32);
    if (v2 == NULL) {
        return;
    }
    if (this->f0x10_8 == 1) {
        sub_1412e9c40(&local_24, ((struct s_1400704c0_1 *)(a2)));
        v2->f0x728_32 = local_24;
    }
    if (this->f0x11_8 == 1) {
        sub_1412e9d50(&local_28, a2);
        sub_1412e9dd0(((struct s_1412e9dd0_0 *)(((char *)((void *)v2)) + 1232)), this->f0x14_32, local_28); return;
    }
    return;
}

void sub_1412e9c40(void *a1, struct s_144e6e530_1 *a2)
{
    void *v1, *v6;
    struct s_1412e9c40_33 *v2;
    uint32_t v3, v4, v7, v8;
    uint64_t v5;
    struct s_1412e9c40_34 *v9;
    struct class_146600350 *v10;

    v1 = *(ptr_u *)&g_149fefb28;
    if (v1 == NULL) {
        if (*(int32_u *)&g_149fefb20 <= *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
            v2 = (struct s_1412e9c40_33 *)&g_149fefb10;
        } else {
            sub_1455db8cc(&g_149fefb20);
            if (*(uint32_u *)&g_149fefb20 != -1) {
                v2 = (struct s_1412e9c40_33 *)&g_149fefb10;
            } else {
                *(uint128_u *)&g_149fefb10 = 0;
                atexit(sub_143609ac0);
                sub_1455db934(&g_149fefb20);
                v2 = (struct s_1412e9c40_33 *)&g_149fefb10;
            }
        }
    } else {
        v2 = ((struct s_1400095e0_32 *)(((char *)(v1)) + 16));
    }
    v3 = v2->f0x4_32;
    if (v3 == 0) {
        v4 = 0xe4df46d5;
        *(uint32_u *)a1 = v4;
        return;
    }
    v5 = 0;
    v6 = *(ptr_u *)&g_14ab83ec0;
    v7 = v3;
    do {
        v8 = *(uint32_u *)(v2->f0x8_64 + (v5 << 2));
        if (((v6 == NULL) | (v8 == 0)) != 0) goto continue_b8;
        v9 = ((struct s_1412e9c40_34 *)(*(ptr_u *)(((char *)(v6)) + v8 + 16)));
        v10 = (struct class_146600350 *)v9->f0x10_64;
        if (v10 != NULL) {
            if ((uint8_t)sub_14519fae0(v10, a2) == 0) {
                v7 = v2->f0x4_32;
                v6 = *(ptr_u *)&g_14ab83ec0;
                goto continue_b8;
            }
        }
        v4 = v9->f0x8_32;
        *(uint32_u *)a1 = v4;
        return;
    continue_b8:
        v5 = v5 + 1;
    } while (v5 < v7);
    v4 = 0xe4df46d5;
    *(uint32_u *)a1 = v4;
    return;
}

void sub_1412e9d50(void *a1, struct s_14004dc20_0 *a2)
{
    struct s_1412e9d50_32 *v1;
    struct s_1412e9d50_33 *v2;
    uint32_t v3, v4;

    v1 = (struct s_1412e9d50_32 *)sub_144e6ea00(a2, 0);
    if (v1 == NULL) {
        *(uint32_u *)a1 = 0xe4df46d5;
        return;
    }
    v2 = (struct s_1412e9d50_33 *)sub_144dd7540(v1->f0x9c_32);
    if (v2 == NULL) {
        *(uint32_u *)a1 = 0xe4df46d5;
        return;
    }
    v3 = v2->f0x728_32;
    if (v3 != 0) {
        v4 = v2->f0x4e0_32;
        if ((uint8_t)sub_144e2e850(v4) == 0) {
            if ((uint8_t)sub_144e2e1d0(v4) == 0) {
                sub_1412e9c40(a1, ((struct s_1400704c0_1 *)(a2))); return;
            }
        }
        *(uint32_u *)a1 = v3;
        return;
    }
    sub_1412e9c40(a1, ((struct s_1400704c0_1 *)(a2))); return;
}

void sub_1412e9dd0(struct s_1412e9dd0_0 *a1, uint32_t a2, uint64_t a3)
{
    uint128_t xmm7;
    uint32_t v1, v2, v3, v4, v6, v8, v10, v16, v19, v20, v21, v23, v25, v26, v27, v28, v48, v50, v51,
        v52;
    uint64_t v5, v7, v11, v13, v17, v22, v24, v29, v34, v37, v38, v41, v43, v44, v49, v53;
    uint8_t v9;
    uint128_t v12, v32, v39;
    void *v14, *v18, *v47, *v54;
    bool v15;
    v256_t v30, v31, v33, v35, v36, v40, v42, v45, v46;

    if (a2 == 0) {
        return;
    }
    v1 = a1->f0x260_32;
    v2 = ((a2 >> 16) ^ a2) * 0x85ebca6b;
    v3 = ((v2 >> 13) ^ v2) * 0xc2b2ae35;
    v4 = (v3 >> 16) ^ v3;
    if (v1 != 0) {
        v5 = a1->f0x268_64;
        v6 = v1 - 1;
        v7 = v6 & v4;
        v8 = *(uint32_u *)(v5 + (v7 << 3));
        v9 = v8 != 0;
        if (((v8 == a2) | (v8 == 0)) == 0) {
            do {
                v7 = (uint32_t)((v5 + 8 + (v7 << 3) - v5) >> 3) & v6;
                v10 = *(uint32_u *)(v5 + (v7 << 3));
                v9 = v10 != 0;
            } while (v10 != 0 && v10 != a2);
        }
        if (v9 != 0) {
            v11 = v5 + (v7 << 3) + 4;
            *(uint32_u *)v11 = a3;
            return;
        }
    }
    v12 = v_eq32x4(xmm7, xmm7);
    v13 = v1;
    for (;;) {
        v14 = (void *)a1->f0x268_64;
        v15 = (uint32_t)v13 == 0;
        if (!v15) {
            v16 = v13 - 1;
            v17 = v4 & v16;
            v18 = ((char *)(v14)) + (v17 << 3);
            v19 = *(uint32_u *)v18;
            if (v19 != a2) {
                v20 = v19;
                while (v20 != 0) {
                    v17 = (uint32_t)(((uint64_t)v18 - (uint64_t)v14 + 8) >> 3) & v16;
                    v18 = ((char *)(v14)) + (v17 << 3);
                    v21 = *(uint32_u *)v18;
                    if (v21 == a2) goto L_b46;
                    v20 = v21;
                }
                if (a1->f0x264_32 == (uint32_t)v13 * 75 / 100) goto L_b17;
                *(uint32_u *)v18 = a2;
                a1->f0x264_32 = a1->f0x264_32 + 1;
                v22 = a1->f0x268_64;
                v23 = a1->f0x260_32;
                v24 = (uint64_t)v18 - v22;
                v25 = v24 >> 3;
                if (v23 != (uint32_t)(v24 >> 3)) {
                    do {
                        if (*(uint32_u *)(v22 + ((uint64_t)v25 << 3)) != 0) {
                            v11 = v22 + ((uint64_t)v25 << 3) + 4;
                            *(uint32_u *)v11 = a3;
                            return;
                        }
                        v26 = v25 + 1;
                        v25 = v26;
                    } while (v23 != v25);
                    v25 = v23;
                }
                v11 = v22 + ((uint64_t)v25 << 3) + 4;
                *(uint32_u *)v11 = a3;
                return;
            }
        L_b46:
            if ((uint32_t)v13 == (uint32_t)v17) {
                return;
            }
            for (;;) {
                if (*(uint32_u *)(((char *)(v14)) + ((uint64_t)(uint32_t)v17 << 3)) != 0) {
                    return;
                }
                if (v16 == (uint32_t)v17) {
                    return;
                }
                v17 = (uint32_t)(v17 + 1);
            }
        }
    L_b17:
        v27 = v13 << 1;
        v28 = v27 < 33 ? 32 : v27;
        v29 = sub_144d9c140(4, (uint64_t)v28 << 3);
        a1->f0x268_64 = v29;
        a1->f0x260_32 = v28;
        v30 = zext256_64((uint64_t)v28 - 1);
        v31 = v_shuffle64x4(v30, v30, 0, 0, 0, 0);
        v32 = trunc128_256(v31) ^ u128(0x8000000000000000, 0x8000000000000000);
        v33 = xor256(v31, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
        v34 = 0;
        do {
            v35 = v_shuffle64x4(zext256_64(v34), zext256_64(v34), 0, 0, 0, 0);
            v36 = or256(v35, v256(0x3, 0x2, 0x1, 0x0));
            v37 = v_truncsats32to16x4(v_sgt64x2(trunc128_256(v36) ^ u128(0x8000000000000000, 0x8000000000000000), v32));
            v38 = v_truncsats32to16x4((((uint128_t)v37 << 64) | v37) ^ v12);
            if (((uint8_t)v38 & 1) != 0) {
                *(uint32_u *)(v29 + (v34 << 3)) = 0;
            }
            if (((uint8_t)(v38 >> 16) & 1) != 0) {
                *(uint32_u *)(v29 + (v34 << 3) + 8) = 0;
            }
            v39 = v_truncsats32to16x8(zext256_128(v32));
            v40 = concat256_128(v39, v_truncsats32to16x8(v_sgt64x4(xor256(v36, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v33)));
            v41 = v_truncsats32to16x4(extract128_256(v_shuffle64x4(v40, v40, 0, 2, 1, 3), 128) ^ v12);
            if (((uint8_t)v41 & 1) != 0) {
                *(uint32_u *)(v29 + (v34 << 3) + 16) = 0;
            }
            if (((uint8_t)(v41 >> 16) & 1) != 0) {
                *(uint32_u *)(v29 + (v34 << 3) + 24) = 0;
            }
            v42 = or256(v35, v256(0x7, 0x6, 0x5, 0x4));
            v43 = v_truncsats32to16x4(v_sgt64x2(trunc128_256(v42) ^ u128(0x8000000000000000, 0x8000000000000000), v32));
            v44 = v_truncsats32to16x4((((uint128_t)v43 << 64) | v43) ^ v12);
            if (((uint8_t)(v44 >> 32) & 1) != 0) {
                *(uint32_u *)(v29 + (v34 << 3) + 32) = 0;
            }
            if (((uint8_t)(v44 >> 48) & 1) != 0) {
                *(uint32_u *)(v29 + (v34 << 3) + 40) = 0;
            }
            v45 = v_sgt64x4(xor256(v42, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v33);
            v46 = concat256_128(v_truncsats32to16x8(v45), v39);
            if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle64x4(v46, v46, 0, 2, 1, 3), 128) ^ v12) >> 32) & 1) != 0) {
                *(uint32_u *)(v29 + (v34 << 3) + 48) = 0;
            }
            if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle16x16(v45, v45, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14), 128) ^ v12) >> 48) & 1) != 0) {
                *(uint32_u *)(v29 + (v34 << 3) + 56) = 0;
            }
            v34 = v34 + 8;
        } while ((((uint64_t)v28 + 7) & 0xfffffffffffffff8) != v34);
        if (!v15) {
            v47 = v14;
            do {
                v48 = *(uint32_u *)v47;
                if (v48 == 0) goto continue_b42;
                v49 = a1->f0x268_64;
                v50 = ((v48 >> 16) ^ v48) * 0x85ebca6b;
                v51 = ((v50 >> 13) ^ v50) * 0xc2b2ae35;
                v52 = a1->f0x260_32 - 1;
                v53 = ((v51 >> 16) ^ v51) & v52;
                while (*(uint32_u *)(v49 + (v53 << 3)) != 0) {
                    v53 = (uint32_t)((v49 + 8 + (v53 << 3) - v49) >> 3) & v52;
                }
                v54 = (void *)(v49 + (v53 << 3));
                *(uint32_u *)v54 = v48;
                *(uint32_u *)(((char *)(v54)) + 4) = *(uint32_u *)(((char *)(v47)) + 4);
                *(uint32_u *)v47 = 0;
            continue_b42:
                v47 = ((char *)(v47)) + 8;
            } while ((uint64_t)v47 != (uint64_t)v14 + ((uint64_t)(uint32_t)v13 << 3));
        }
        if (v14 != NULL) {
            sub_144d9c130(((uint64_t)(v14)));
        }
        v13 = a1->f0x260_32;
    }
}
