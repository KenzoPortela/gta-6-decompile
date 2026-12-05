#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1433f3130.h"
#include "unsorted/140001000.h"
#include "unsorted/140003730.h"
#include "unsorted/140006180.h"
#include "unsorted/1400095e0.h"
#include "unsorted/14000ae60.h"
#include "unsorted/1400bf270.h"
#include "unsorted/1400ff5d0.h"
#include "unsorted/140137a60.h"
#include "unsorted/14014ede0.h"
#include "unsorted/1401e54c0.h"
#include "unsorted/140323580.h"
#include "unsorted/14059e840.h"
#include "unsorted/140a34eb0.h"
#include "unsorted/140b06e80.h"
#include "unsorted/140be9ec0.h"
#include "unsorted/1413124e0.h"
#include "unsorted/14132c240.h"
#include "unsorted/141b976b0.h"
#include "unsorted/141fa8c10.h"
#include "unsorted/14201b4c0.h"
#include "unsorted/144f917a0.h"
#include "unsorted/1455db8cc.h"

uint64_t sub_1433f3130(struct s_1433f3130_0 *a1, uint64_t a2, struct s_1433f3440_2 *a3, uint64_t a4, uint32_t a5)
{
    float v1, v9, v14;
    uint32_t v2, v3, v5, v15, v17, v18, v20, v22, v24;
    bool v4, v21, v26, v30;
    uint64_t v6, v8, v19;
    void *v7;
    struct s_1433f3130_32 *v10;
    uint128_t v11, v12, v13;
    struct s_1433f3130_33 *v16;
    int64_t v23, v25, v27, v28, v29;
    uint8_t local_a8[32];

    v1 = as_f32(a5);
    *(uint64_u *)&local_a8[24] = a4;
    v2 = a1->f0x78_32;
    for (;;) {
    continue_b1:
        if ((v2 & 0x1ff0000) == 0) {
            v3 = a1->f0x78_32;
            v4 = v2 == v3;
            a1->f0x78_32 = v4 ? v2 + 1 : v3;
            if (v2 != v3) {
                v2 = v4 ? (uint64_t)v2 : (uint64_t)v3;
                continue;
            }
            v5 = a1->f0x34_32;
            if (v5 == 0) {
                v6 = 0;
            } else {
                v7 = (void *)a1->f0x38_64;
                v8 = 0;
                v9 = -1.0f;
                v6 = 0;
                do {
                    v10 = *(ptr_u *)(v7 + v8);
                    if ((uint8_t)sub_1433f3360(v10, a2, a3) == 0) goto continue_b28;
                    sub_144f92060(v10->f0x0_64, local_a8);
                    v11 = v_fsub32x4(*(uint128_t *)local_a8, *(uint128_u *)*(uint64_u *)&local_a8[24]);
                    v12 = v_shuffle32x4(v_fmul32x4(v11, v11), 0, 0, 1, 2, 7);
                    v13 = v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7));
                    v14 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7)));
                    if (!(v1 >= v14) || (!(0.0f > v9) && !(v9 > v14))) goto continue_b28;
                    v15 = v10->f0x10_32;
                    if (v15 == 0x1ffff) {
                        v6 = 0;
                        v9 = v14;
                    } else {
                        v16 = *(ptr_u *)&g_14abbe2e8;
                        v17 = v15 & 0x1ffff;
                        v18 = *(uint32_u *)(v16->f0x28_64 + ((uint64_t)v17 << 2));
                        if ((~v18 & v16->f0x30_32) != 0) {
                            v6 = 0;
                        } else if ((v18 & 0x7fe0000) != (v15 & 0xfffe0000)) {
                            v6 = 0;
                        } else {
                            v6 = v17 * v16->f0x8_32 + v16->f0x0_64;
                        }
                        v9 = v14;
                    }
                continue_b28:
                    v8 = v8 + 8;
                } while ((uint64_t)v5 << 3 != v8);
            }
            sub_140323580((void *)a1 + 120);
            return v6;
        }
        v19 = v2;
        v20 = a1->f0x78_32;
        v21 = v2 == v20;
        a1->f0x78_32 = v21 ? v2 + 256 : v20;
        if (v2 != v20) {
            v2 = v21 ? v19 : (uint64_t)v20;
            continue;
        }
        v22 = ((uint32_t)a1->f0x80_64 >> 7) & 0xffffff;
        v23 = a1->f0x80_64;
        v24 = v22;
        while (v24 != 0) {
            if (v23 < 4294967296) {
                pause();
                v23 = a1->f0x80_64;
            } else {
                v25 = a1->f0x80_64;
                v26 = v23 == v25;
                a1->f0x80_64 = v26 ? v23 + -4294967296 : v25;
                v27 = v26 ? v23 : v25;
                if (v23 == v27) {
                    v2 = v19;
                    goto continue_b1;
                }
                v23 = v27;
            }
            v24 = v24 - 1;
        }
        v28 = a1->f0x80_64;
        do {
            *(uint64_u *)local_a8 = v28;
            for (; v28 <= 4294967295; v28 = *(uint64_u *)local_a8) {
                if ((uint8_t)sub_140006180((void *)a1 + 128, 1, local_a8) != 0) {
                    v2 = v19;
                    goto continue_b1;
                }
            }
            v29 = a1->f0x80_64;
            v30 = v28 == v29;
            a1->f0x80_64 = v30 ? v28 + -4294967296 : v29;
            v28 = v30 ? v28 : v29;
        } while (*(uint64_u *)local_a8 != (uint64_t)v28);
        v2 = v19;
    }
}

int32_t sub_1433f3360(struct s_1433f3360_0 *a1, uint64_t a2, struct s_1433f3440_2 *a3)
{
    struct s_1433f3360_32 *v1;
    uint32_t v2, v4, v5;
    struct s_1433f3360_33 *v3;
    void *v6, *v7;
    struct s_1433f3360_34 *v8;
    struct s_1433f3360_35 *v9;
    uint64_t v10;

    if (a1 == NULL) {
        return 0;
    }
    v1 = (struct s_1433f3360_32 *)sub_141b976b0(a1, 0);
    if (v1 == NULL) {
        return 0;
    }
    if (v1->f0x4c_8 != 0) {
        return 0;
    }
    v2 = a1->f0x10_32;
    if (v2 == 0x1ffff) {
        return 0;
    }
    v3 = *(ptr_u *)&g_14abbe2e8;
    v4 = v2 & 0x1ffff;
    v5 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2));
    if ((~v5 & v3->f0x30_32) != 0 || (v5 & 0x7fe0000) != (v2 & 0xfffe0000)) {
        return 0;
    }
    v6 = (void *)v3->f0x0_64;
    if (v6 == NULL) {
        return 0;
    }
    v7 = v6 + v4 * v3->f0x8_32;
    if (!(((uint32_t)28 >> (*(uint32_u *)(v7 + 48) & 0x1f)) & 1)) {
        return 0;
    }
    if (sub_141314150(v7) == 0) {
        return 0;
    }
    v8 = (struct s_1433f3360_34 *)sub_140b07760(v7);
    if (v8 != NULL && v8->f0x509_8 != 0) {
        return 0;
    }
    v9 = *(ptr_u *)(v7 + 32);
    if (v9 == NULL) {
        v10 = 0;
    } else {
        v10 = v9->f0x60_64;
    }
    return sub_1433f3440(v10, a2, a3);
}

int32_t sub_1433f3440(uint64_t a1, uint64_t a2, struct s_1433f3440_2 *a3)
{
    uint64_t rdi;
    struct s_140a35100_0 *v1;
    void *v2, *v7, *v9, *v17;
    uint32_t v3, v4, v5, v6, v12, v13, v14, v15, v18, v20;
    uint64_t v8, v11, v16, v22, v23;
    uint128_t v10;
    uint8_t v19, v21;
    uint32_t local_64;
    uint32_t local_60;
    uint32_t local_5c;
    uint8_t local_58[24];

    if (a1 == a2) {
        return (rdi & 0xffffffffffffff00) | 1;
    }
    v1 = *(ptr_u *)&g_14ab7f988;
    local_60 = 0;
    local_64 = 0;
    if ((uint8_t)sub_140a35100(v1, &local_60, a1, 0, 0) == 0) {
        return 0;
    }
    if ((uint8_t)sub_140a35100(v1, &local_64, a2, 0, 0) == 0) {
        return 0;
    }
    if (local_60 != local_64) {
        return 0;
    }
    local_5c = 0x3fffff;
    v2 = (void *)sub_1400bf810(a1, &local_5c, 0);
    if (v2 == NULL) {
        return 0;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    *(uint64_u *)&local_58[16] = 0;
    *(uint128_t *)local_58 = 0;
    v3 = a3->f0x4_32;
    if (v3 == 0) {
        v4 = (uint32_t)VCALL(v2, 16)(v2, local_58);
        return v4;
    }
    v5 = *(uint32_u *)&g_14999e788;
    v6 = v5 - 1;
    if (v5 != 0) {
        v7 = (void *)a3->f0x8_64;
        v8 = *(uint64_u *)&g_14999e790;
        v9 = v7;
        v10 = 0;
        v11 = 0;
        do {
            v12 = *(uint32_u *)v9;
            if (v12 != 0) {
                v13 = ((v12 >> 16) ^ v12) * 0x85ebca6b;
                v14 = (v13 >> 13) ^ v13;
                v15 = v14 * 0xc2b2ae35;
                v16 = ((v15 >> 16) ^ v15) & v6;
                v17 = (void *)(v8 + v16 * 48);
                v18 = *(uint32_u *)v17;
                v19 = v18 != 0;
                if (v18 != 0 && v18 != v12) {
                    do {
                        v16 = v6 & ((uint32_t)((v16 * 48 + (v8 + 48) - v8) >> 4) * 0xaaaaaaab);
                        v17 = (void *)(v8 + v16 * 48);
                        v20 = *(uint32_u *)v17;
                        v21 = v20 != 0;
                        v19 = v21;
                    } while ((v21 & (v20 != v12)) != 0);
                }
                if (v19 != 0) goto continue_b18;
            }
            v17 = NULL;
        continue_b18:
            v22 = v17 == NULL ? (uint64_t)&g_14aad4060 : (uint64_t)v17 + 16;
            v9 = v9 + 4;
            v10 = v10 | *(uint128_u *)v22;
            v11 = v11 | *(uint64_u *)(v22 + 16);
            *(uint64_u *)&local_58[16] = v11;
        } while ((uint64_t)v9 != (uint64_t)v7 + ((uint64_t)v3 << 2));
        *(uint128_t *)local_58 = v10;
    } else {
        v23 = *(uint64_u *)&g_14aad4070;
        *(uint128_t *)local_58 = *(uint128_t *)&g_14aad4060;
        *(uint64_u *)&local_58[16] = v23;
    }
    v4 = (uint32_t)VCALL(v2, 16)(v2, local_58);
    return v4;
}

uint64_t sub_1433f3660(struct s_1433f3660_0 *a1, uint64_t a2, struct s_1433f3440_2 *a3, uint64_t a4, uint64_t a5)
{
    uint32_t v1, v2, v4, v14, v16, v17, v19, v21, v23;
    bool v3, v20, v25, v29;
    void *v5, *v9;
    uint64_t v6, v18;
    float v7;
    struct s_1433f3660_32 *v8;
    uint128_t v10, v11, v12, v13;
    struct s_1433f3660_33 *v15;
    int64_t v22, v24, v26, v27, v28;
    uint64_t local_b0;
    uint8_t local_a8[32];
    uint8_t local_88[16];

    *(uint64_u *)&local_a8[24] = a4;
    v1 = a1->f0x78_32;
    for (;;) {
    continue_b1:
        if ((v1 & 0x1ff0000) == 0) {
            v2 = a1->f0x78_32;
            v3 = v1 == v2;
            a1->f0x78_32 = v3 ? v1 + 1 : v2;
            if (v1 != v2) {
                v1 = v3 ? (uint64_t)v1 : (uint64_t)v2;
                continue;
            }
            v4 = a1->f0x34_32;
            if (v4 == 0) {
                local_b0 = 0;
            } else {
                v5 = (void *)a1->f0x38_64;
                local_b0 = 0;
                v6 = 0;
                v7 = -1.0f;
                do {
                    v8 = *(ptr_u *)(v5 + v6);
                    if (v8 == NULL) goto continue_b30;
                    if ((uint8_t)sub_1433f3360(v8, a2, a3) == 0) goto continue_b30;
                    sub_144f92060(v8->f0x0_64, local_88);
                    v9 = (void *)a5;
                    if ((uint8_t)VCALL(v9, 22)(v9, local_88)   != 0) {
                        sub_144f92060(v8->f0x0_64, local_a8);
                        v10 = v_fsub32x4(*(uint128_t *)local_a8, *(uint128_u *)*(uint64_u *)&local_a8[24]);
                        v11 = v_shuffle32x4(v_fmul32x4(v10, v10), 0, 0, 1, 2, 7);
                        v12 = v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
                        v13 = v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7));
                        if (!(0.0f > v7) && !(v7 > as_f32((uint32_t)v13))) goto continue_b30;
                        v14 = v8->f0x10_32;
                        if (v14 == 0x1ffff) {
                            local_b0 = 0;
                            v7 = as_f32((uint32_t)v13);
                        } else {
                            v15 = *(ptr_u *)&g_14abbe2e8;
                            v16 = v14 & 0x1ffff;
                            v17 = *(uint32_u *)(v15->f0x28_64 + ((uint64_t)v16 << 2));
                            if ((~v17 & v15->f0x30_32) != 0) {
                                local_b0 = 0;
                            } else if ((v17 & 0x7fe0000) != (v14 & 0xfffe0000)) {
                                local_b0 = 0;
                            } else {
                                local_b0 = v16 * v15->f0x8_32 + v15->f0x0_64;
                            }
                            v7 = as_f32((uint32_t)v13);
                        }
                    }
                continue_b30:
                    v6 = v6 + 8;
                } while ((uint64_t)v4 << 3 != v6);
            }
            sub_140323580((void *)a1 + 120);
            return local_b0;
        }
        v18 = v1;
        v19 = a1->f0x78_32;
        v20 = v1 == v19;
        a1->f0x78_32 = v20 ? v1 + 256 : v19;
        if (v1 != v19) {
            v1 = v20 ? v18 : (uint64_t)v19;
            continue;
        }
        v21 = ((uint32_t)a1->f0x80_64 >> 7) & 0xffffff;
        v22 = a1->f0x80_64;
        v23 = v21;
        while (v23 != 0) {
            if (v22 < 4294967296) {
                pause();
                v22 = a1->f0x80_64;
            } else {
                v24 = a1->f0x80_64;
                v25 = v22 == v24;
                a1->f0x80_64 = v25 ? v22 + -4294967296 : v24;
                v26 = v25 ? v22 : v24;
                if (v22 == v26) {
                    v1 = v18;
                    goto continue_b1;
                }
                v22 = v26;
            }
            v23 = v23 - 1;
        }
        v27 = a1->f0x80_64;
        do {
            *(uint64_u *)local_a8 = v27;
            for (; v27 <= 4294967295; v27 = *(uint64_u *)local_a8) {
                if ((uint8_t)sub_140006180((void *)a1 + 128, 1, local_a8) != 0) {
                    v1 = v18;
                    goto continue_b1;
                }
            }
            v28 = a1->f0x80_64;
            v29 = v27 == v28;
            a1->f0x80_64 = v29 ? v27 + -4294967296 : v28;
            v27 = v29 ? v27 : v28;
        } while (*(uint64_u *)local_a8 != (uint64_t)v27);
        v1 = v18;
    }
}
