#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144fc53a0.h"
#include "unsorted/140019da0.h"
#include "unsorted/140049600.h"
#include "unsorted/1400aea70.h"
#include "unsorted/140117f00.h"
#include "unsorted/140118050.h"
#include "unsorted/140118100.h"
#include "unsorted/140575e70.h"
#include "unsorted/144fc5850.h"

void sub_144fc53a0(struct s_144fc53a0_0 *a1, uint128_t a2)
{
    uint8_t v1;
    uint32_t v2;
    struct s_144fc53a0_33 *v3, *v12;
    uint128_t v4, v5, v6, v7, v8, v9, v10, v11;
    uint8_t local_a8[48];
    uint8_t local_68[64];

    v1 = a1->f0x0_8;
    if ((v1 & 2) != 0 || (v1 & 1) == 0) {
        return;
    }
    if (a1->f0x14_32 != 0) {
        return;
    }
    if ((uint8_t)sub_144fc5520(a1, a2) == 0) {
        return;
    }
    if (a1->f0x18_32 != 0) {
        v2 = *(uint32_u *)(a1->f0x40_64 + 60);
        sub_140118050(local_a8, (void *)a1 + 28);
        sub_140118100(a1, a1->f0x30_32, a1->f0x18_32, (void *)a1 + 216, (void *)a1 + 232, (void *)a1 + 96, local_a8, v2);
    }
    v3 = (struct s_144fc53a0_33 *)a1->f0x48_64;
    if (v3 != NULL) {
        if (v3->f0x13c_32 != 0) {
            sub_140118050(local_a8, (void *)v3 + 312);
            v4 = v_fmuladd32x4(0, *(uint128_u *)&local_a8[32], v_fmuladd32x4(0, *(uint128_t *)local_a8, *(uint128_u *)&local_a8[16]));
            v5 = v_fmul32x4(v4, v4);
            v6 = (uint32_t)v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
            v7 = v_shuffle32x4(v6, v6, 0, 0, 0, 0);
            v8 = rsqrtps(v7);
            v9 = v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v8, v8), v7), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v8, v8);
            v10 = v_fmul32x4(v9, v4);
            v11 = atan2f(v_fmuladd32x4(v_fneg32x4(v4), v9, u128(0x8000000080000000, 0x8000000080000000)), v_shuffle32x4(v10, v10, 1, 1, 3, 3));
            sub_140118050(local_68, a1->f0x48_64 + 312);
            v12 = (struct s_144fc53a0_33 *)a1->f0x48_64;
            sub_140118100(a1, v12->f0x0_32, v12->f0x13c_32, (void *)v12 + 280, (void *)v12 + 296, (void *)v12 + 144, local_68, (uint32_t)v11);
        }
    }
    a1->f0x0_8 = a1->f0x0_8 | 2;
    return;
}

int32_t sub_144fc5520(struct s_144fc5520_0 *a1, float a2)
{
    uint32_t v1, v4, v8, v15, v16, v17, v19, v22, v24, v25, v27, v28, v30, v31, v35, v42, v43, v44, v46,
        v48, v50, v51;
    struct s_144fc5520_32 *v2;
    uint64_t v3, v7, v13, v14, v20, v34, v40, v41, v52;
    void *v5, *v6, *v11, *v12, *v21, *v23, *v32, *v33, *v38, *v39, *v47, *v49;
    struct s_144fc5520_33 *v9;
    int32_t v10, v37;
    struct s_144fc5850_0 *v18;
    struct s_144fc5520_35 *v26;
    struct s_144fc5520_36 *v29;
    struct s_144fc5520_37 *v36;
    struct s_144fc5850_0 *v45;
    uint32_t local_30;
    uint32_t local_2c;

    v1 = a1->f0x18_32;
    v2 = *(ptr_u *)&g_1498f1470;
    if (v2 == NULL) {
        v3 = v1;
    } else {
        if (v1 == 0) {
            v3 = v1;
            goto L_b27;
        }
        if (v2->f0x20_8 != 1 || v2->f0x21_8 == 1) {
            v4 = v2->f0x14_32;
            if (v4 == 0) {
                v3 = v1;
                goto L_b20;
            }
            v5 = (void *)v2->f0x18_64;
            v6 = *(ptr_u *)&g_14ab83ec0;
            v7 = 0;
            for (;;) {
                v8 = *(uint32_u *)(v5 + v7);
                v9 = v6 + v8;
                if (*(uint32_u *)((v8 != 0 ? (uint64_t)v9 : (uint64_t)v8) + 32) == v1) break;
                v7 = v7 + 4;
                if ((uint64_t)v4 << 2 == v7) {
                    v3 = v1;
                    goto L_b19;
                }
            }
        } else {
            v10 = v2->f0x14_32 - 1;
            if (v10 < 0) {
                v3 = v1;
                goto L_b20;
            }
            v11 = (void *)v2->f0x18_64;
            v12 = *(ptr_u *)&g_14ab83ec0;
            v13 = 0;
            v14 = (uint32_t)v10;
            for (;;) {
                v15 = (uint32_t)(v13 + v14) >> 1;
                v16 = *(uint32_u *)(v11 + ((uint64_t)v15 << 2));
                v9 = v12 + v16;
                v17 = *(uint32_u *)((v16 != 0 ? (uint64_t)v9 : (uint64_t)v16) + 32);
                if (v17 == v1) break;
                if (v17 <= v1) {
                    v13 = v15 + 1;
                } else {
                    v14 = v15 - 1;
                }
                if ((int32_t)v13 > (int32_t)v14) {
                    v3 = v1;
                    goto L_b19;
                }
            }
        }
        if (v9 == NULL || v9->f0x19_8 != 1) {
            v3 = v1;
        } else {
            sub_140019da0(*(uint32_u *)(v9->f0x10_64 + 48), &local_2c);
            v3 = local_2c;
        }
    }
L_b19:
    if ((uint32_t)v3 != 0) {
    L_b20:
        sub_140117f00(*(uint64_u *)&g_14ab7ee48, (uint32_t)v3, 2, 0, a2);
        v18 = *(ptr_u *)&g_14ab7ee48;
        v19 = *(uint32_u *)(*(uint64_u *)&g_14abcc548 + ((uint64_t)((uint32_t)v3 % *(uint32_u *)&g_14abcc550) << 2));
        if (v19 == -1) {
            v20 = 0x3fffff;
        } else {
            v21 = *(ptr_u *)&g_14abcc538;
            v22 = v19;
            for (;;) {
                v23 = v21 + (uint64_t)v22 * 12;
                if (*(uint32_u *)v23 != (uint32_t)v3) goto continue_144fc5675;
                v24 = *(uint32_u *)(v23 + 4);
                if (v24 == -1) {
                    v20 = 0x3fffff;
                    break;
                }
                v20 = ((*(uint32_u *)&g_14abcc4c4 & 0x3f) << 22) | (v24 & 0x3fffff);
                break;
            continue_144fc5675:
                v25 = *(uint32_u *)(v23 + 8);
                if (v25 == -1) {
                    v20 = 0x3fffff;
                    break;
                }
                v22 = v25;
            }
        }
        if ((uint8_t)sub_144fc5850(v18, v20) == 0) {
            return 0;
        }
    }
L_b27:
    v26 = (struct s_144fc5520_35 *)a1->f0x48_64;
    v27 = (v3 & 0xffffffffffffff00) | 1;
    if (v26 == NULL) {
        return v27;
    }
    v28 = v26->f0x13c_32;
    v29 = *(ptr_u *)&g_1498f1470;
    if (v29 == NULL) {
        v30 = v28;
    } else {
        if (v28 == 0) {
            return v27;
        }
        if (v29->f0x20_8 != 1 || v29->f0x21_8 == 1) {
            v31 = v29->f0x14_32;
            if (v31 == 0) {
                v30 = v28;
                goto L_b51;
            }
            v32 = (void *)v29->f0x18_64;
            v33 = *(ptr_u *)&g_14ab83ec0;
            v34 = 0;
            for (;;) {
                v35 = *(uint32_u *)(v32 + v34);
                v36 = v33 + v35;
                if (*(uint32_u *)((v35 != 0 ? (uint64_t)v36 : (uint64_t)v35) + 32) == v28) break;
                v34 = v34 + 4;
                if ((uint64_t)v31 << 2 == v34) {
                    v30 = v28;
                    goto L_b50;
                }
            }
        } else {
            v37 = v29->f0x14_32 - 1;
            if (v37 < 0) {
                v30 = v28;
                goto L_b51;
            }
            v38 = (void *)v29->f0x18_64;
            v39 = *(ptr_u *)&g_14ab83ec0;
            v40 = 0;
            v41 = (uint32_t)v37;
            for (;;) {
                v42 = (uint32_t)(v40 + v41) >> 1;
                v43 = *(uint32_u *)(v38 + ((uint64_t)v42 << 2));
                v36 = v39 + v43;
                v44 = *(uint32_u *)((v43 != 0 ? (uint64_t)v36 : (uint64_t)v43) + 32);
                if (v44 == v28) break;
                if (v44 > v28) {
                    v41 = v42 - 1;
                } else {
                    v40 = v42 + 1;
                }
                if ((int32_t)v40 > (int32_t)v41) {
                    v30 = v28;
                    goto L_b50;
                }
            }
        }
        if (v36 == NULL || v36->f0x19_8 != 1) {
            v30 = v28;
        } else {
            sub_140019da0(*(uint32_u *)(v36->f0x10_64 + 48), &local_30);
            v30 = local_30;
        }
    }
L_b50:
    if (v30 == 0) {
        return v27;
    }
L_b51:
    sub_140117f00(*(uint64_u *)&g_14ab7ee48, v30, 2, 0, a2);
    v45 = *(ptr_u *)&g_14ab7ee48;
    v46 = *(uint32_u *)(*(uint64_u *)&g_14abcc548 + ((uint64_t)(v30 % *(uint32_u *)&g_14abcc550) << 2));
    if (v46 == -1) {
        return sub_144fc5850(v45, 0x3fffff);
    }
    v47 = *(ptr_u *)&g_14abcc538;
    v48 = v46;
    for (;;) {
        v49 = v47 + (uint64_t)v48 * 12;
        if (*(uint32_u *)v49 == v30) break;
        v50 = *(uint32_u *)(v49 + 8);
        if (v50 == -1) {
            return sub_144fc5850(v45, 0x3fffff);
        }
        v48 = v50;
    }
    v51 = *(uint32_u *)(v49 + 4);
    if (v51 == -1) {
        v52 = 0x3fffff;
    } else {
        v52 = ((*(uint32_u *)&g_14abcc4c4 & 0x3f) << 22) | (v51 & 0x3fffff);
    }
    return sub_144fc5850(v45, v52);
}
