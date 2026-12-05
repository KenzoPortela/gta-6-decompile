#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144cd7cb0.h"
#include "unsorted/140001000.h"
#include "unsorted/140003ab0.h"
#include "unsorted/140008c80.h"
#include "unsorted/140014c60.h"
#include "unsorted/140072420.h"
#include "unsorted/14016be90.h"
#include "unsorted/14016cf40.h"
#include "unsorted/1401ef610.h"
#include "unsorted/144cb3ad0.h"
#include "unsorted/145099650.h"
#include "unsorted/1455db8cc.h"

void sub_144cd7cb0(struct s_144cd7cb0_0 *a1, struct s_144cd7cb0_1 *a2, uint32_t a3, uint64_t a4, uint64_t a5, uint64_t a6)
{
    v256_t v1, v2, v3, v4, v5, v10, v11, v12;
    struct s_144cd7cb0_34 *v6;
    void *v7, *v9, *v18, *v24, *v34, *v48;
    struct s_144cd7cb0_35 *v8;
    struct s_144cd7cb0_36 *v13;
    uint32_t v14, v22, v28, v29, v30, v32, v33, v36, v37, v38, v39, v44, v45, v47;
    uint64_t v15, v16, v17, v21, v23, v25, v26, v27, v40;
    float v19, v41, v43;
    struct s_144cd7cb0_37 *v20;
    uint128_t v31, v35, v42;
    uint16_t v46;
    uint8_t local_138[88];
    uint8_t local_e0[12];
    uint8_t local_d0[108];

    if (*(int32_u *)&g_14abbdf10 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
        sub_1455db8cc(&g_14abbdf10);
        a4 = (uint32_t)a4;
        if (*(uint32_u *)&g_14abbdf10 == -1) {
            v1 = *(v256_t *)&g_146185820;
            v2 = *(v256_t *)&g_146185840;
            *(v256_u *)g_14abbddf0 = *(v256_t *)&g_146185800;
            *(v256_u *)&g_14abbde10 = v1;
            *(v256_u *)&g_14abbde30 = v2;
            v3 = *(v256_t *)&g_146185880;
            *(v256_u *)&g_14abbde50 = *(v256_t *)&g_146185860;
            *(v256_u *)&g_14abbde70 = v3;
            v4 = *(v256_t *)&g_1461858c0;
            *(v256_u *)&g_14abbde90 = *(v256_t *)&g_1461858a0;
            *(v256_u *)&g_14abbdeb0 = v4;
            v5 = *(v256_t *)&g_146185900;
            *(v256_u *)&g_14abbded0 = *(v256_t *)&g_1461858e0;
            *(v256_u *)&g_14abbdef0 = v5;
            sub_1455db934(&g_14abbdf10);
        }
    }
    v6 = (struct s_144cd7cb0_34 *)a1->f0x328_64;
    if (v6 == NULL) {
        return;
    }
    v7 = (void *)v6->f0x8_64;
    if (v7 == NULL) {
        return;
    }
    if (a2 == NULL) {
        v8 = (struct s_144cd7cb0_35 *)VCALL(v7, 1)(v7);
        a4 = (uint32_t)a4;
    } else {
        v8 = (struct s_144cd7cb0_35 *)a2->f0x28_64;
    }
    if (v8 == NULL) {
        return;
    }
    if (v8->f0x18_8 == 1) {
        return;
    }
    v9 = (void *)v8->f0x10_64;
    if (v9 == NULL) {
        return;
    }
    v10 = *(v256_u *)&g_146723a98;
    v11 = *(v256_u *)&g_146723a64;
    v12 = *(v256_u *)&g_146723a84;
    *(ptr_u *)&local_138[80] = a1;
    *(uint32_u *)&local_138[72] = a4;
    *(uint32_u *)&local_138[68] = a3;
    *(v256_u *)&local_d0[76] = v10;
    *(v256_u *)&local_d0[56] = v12;
    *(v256_u *)&local_d0[24] = v11;
    sub_1450998c0(v9, local_e0, 0x687ad00d, a3);
    v13 = *(ptr_u *)local_e0;
    if (v13 == NULL) {
        return;
    }
    v14 = *(uint32_u *)&local_e0[8];
    if (v14 >= v13->f0x10_16) {
        return;
    }
    v15 = v14;
    do {
        v16 = (uint64_t)(uint32_t)v15 << 5;
        v17 = v13->f0x0_64 + v16;
        v18 = (void *)(v17 + 16);
        v19 = *(float_u *)v18;
        if (v19 != 0.0f) {
            sub_140008c80(*(uint64_u *)(v17 + 24), local_d0);
            v20 = *(ptr_u *)&local_d0[8];
            if (v20 != NULL) {
                v21 = (uint64_t)v20->f0x4_32 & 0x7fffffff;
                if (v21 != 0) {
                    v22 = *(uint32_u *)&g_14abbdde0;
                    *(uint32_u *)&local_138[76] = v22 - 1;
                    if (v22 != 0) {
                        v23 = v20->f0x8_64;
                        v24 = *(ptr_u *)&g_14abbdde8;
                        v25 = 0;
                        do {
                            v26 = *(uint64_u *)(g_14abbddf0 + v25);
                            v27 = 0;
                            for (;;) {
                                if (*(uint32_u *)((v23 == 1 ? 0 : v23 + (uint64_t)v20 + 8) + v27) != (uint32_t)v26) goto continue_144cd7eb1;
                                v28 = (((uint32_t)(v26 >> 32) >> 16) ^ (uint32_t)(v26 >> 32)) * 0x85ebca6b;
                                v29 = ((v28 >> 13) ^ v28) * 0xc2b2ae35;
                                v30 = (v29 >> 16) ^ v29;
                                v31 = (uint8_t)v30 & 0x7f;
                                v32 = v30 >> 7;
                                for (;;) {
                                    v33 = v32 & *(uint32_u *)&local_138[76];
                                    v34 = v24 + (uint64_t)v33 * 144;
                                    v35 = *(uint128_t *)v34;
                                    v36 = movemask8x16(v_eq8x16(v35, v_shuffle8x16(v31, v31, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                                    if (v36 != 0) {
                                        v37 = (uint16_t)v36;
                                        do {
                                            v38 = ctz32(v37);
                                            if (*(uint32_u *)(v34 + ((uint64_t)v38 << 3) + 16) != (uint32_t)(v26 >> 32)) goto continue_144cd7f2f;
                                            v39 = (v33 << 4) | v38;
                                            if (v39 == -1) goto break_b38;
                                            v40 = (uint64_t)local_138 + ((int64_t)v26 >> 32 << 2) + 128;
                                            v41 = *(float_u *)v40;
                                            if (!(0.0f > v41)) {
                                                v42 = (uint128_t)as_u32(v41);
                                            } else {
                                                v42 = sub_1450999c0(*(uint64_u *)&local_138[80], *(uint32_u *)&local_138[68], v26 >> 32, *(uint32_u *)&local_138[72], *(uint32_u *)(v24 + (uint64_t)(v39 >> 4) * 144 + ((uint64_t)(v38 & 0xf) << 3) + 20), a5, a6);
                                                *(uint32_u *)v40 = v42;
                                            }
                                            v43 = as_f32((uint32_t)v42) * *(float_u *)v18;
                                            v44 = *(uint32_u *)&local_138[68];
                                            *(float_u *)v18 = v43;
                                            if (v44 != 2) {
                                                if (v43 != 0.0f) goto L_b15;
                                            }
                                            *(uint64_u *)(v13->f0x0_64 + v16 + 24) = 0;
                                            goto L_b15;
                                        continue_144cd7f2f:
                                            v45 = (v37 - 1) & v37;
                                            v37 = v45;
                                        } while (v37 != 0);
                                    }
                                    if (movemask8x16(v_select8x16(v35, v_neg8x16(v35), v35) & v_ne8x16(v35, 0)) != 0) goto break_b38;
                                    v32 = v33 + 1;
                                }
                            continue_144cd7eb1:
                                v27 = v27 + 4;
                                if (v21 << 2 == v27) break;
                            }
                        break_b38:
                            v25 = v25 + 8;
                        } while (v25 != 288);
                    }
                }
            }
        } else {
            *(uint64_u *)(v17 + 24) = 0;
        }
    L_b15:
        v46 = v13->f0x10_16;
        v47 = (uint32_t)v15 + 1;
        if (v47 >= v46) {
            v15 = v47;
            continue;
        }
        v48 = (void *)(v13->f0x0_64 + ((uint64_t)v47 << 5) + 24);
        v15 = v47;
        while (*(uint64_u *)v48 == 0) {
            v15 = v15 + 1;
            if (v46 == v15) {
                return;
            }
            v48 = v48 + 32;
        }
    } while ((uint32_t)v15 < v46);
    return;
}
