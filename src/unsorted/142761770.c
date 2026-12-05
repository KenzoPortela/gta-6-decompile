#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142761770.h"
#include "unsorted/140001000.h"
#include "unsorted/140006c10.h"
#include "unsorted/14003afa0.h"
#include "unsorted/14003c8e0.h"
#include "unsorted/1400bf270.h"
#include "unsorted/1400c8190.h"
#include "unsorted/1400f25f0.h"
#include "unsorted/14011f640.h"
#include "unsorted/1401292b0.h"
#include "unsorted/14014ede0.h"
#include "unsorted/14016d020.h"
#include "unsorted/140303030.h"
#include "unsorted/1403365c0.h"
#include "unsorted/1406353b0.h"
#include "unsorted/1410989d0.h"
#include "unsorted/141400930.h"
#include "unsorted/1414db9a0.h"
#include "unsorted/1423d0c70.h"
#include "unsorted/14271a3f0.h"
#include "unsorted/1427516e0.h"
#include "unsorted/14275fe90.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144da2360.h"
#include "unsorted/144decf20.h"
#include "unsorted/144e3bfa0.h"
#include "unsorted/144e8b4f0.h"
#include "unsorted/144f3fde0.h"

void sub_142761770(struct s_142761770_0 *a1, uint64_t a2, uint64_t a3, struct s_142761770_3 *a4, uint32_t a5, uint8_t a6, uint8_t a7)
{
    uint32_t v1, v11, v12, v13, v14, v19, v20;
    uint8_t v2, v3, v4;
    void *v5, *v6, *v15, *v17;
    struct s_141099dd0_0 *v7;
    uint128_t v8, v9, v10;
    uint64_t v16;
    struct s_142761770_32 *v18;
    uint8_t local_58[32];

    v1 = a5;
    v2 = a7;
    v3 = a6;
    a1->f0x0_32 = v1;
    a1->f0x8_64 = a2;
    a1->f0x10_64 = a3;
    *(uint128_t *)((void *)a1 + 32) = *(uint128_t *)a4;
    v4 = (v3 << 3) | (v2 << 4) | (a1->f0x78_8 & 0xc0);
    if (v1 != 0) {
        a1->f0x10_64 = a2;
    }
    v5 = (void *)a1 + 72;
    a1->f0x78_8 = v4 | 1;
    a1->f0x3c_32 = 0;
    v6 = (void *)a1->f0x40_64;
    if (((v6 == NULL) | (v5 == v6)) == 0) {
        sub_144d9c130(v6);
    }
    a1->f0x40_64 = (uint64_t)v5;
    a1->f0x38_32 = 12;
    if (v2 == 0) {
        return;
    }
    v7 = (struct s_141099dd0_0 *)sub_144ded1e0(&g_14a024230);
    v8 = *(uint128_t *)a4;
    v9 = a4->f0xc_32;
    v10 = v_shuffle32x4(v9, v9, 0, 0, 0, 0);
    *(uint128_t *)local_58 = v_fsub32x4(v8, v10);
    *(uint128_t *)&local_58[16] = v_fadd32x4(v10, v8);
    sub_141099a60(v7, local_58, 120, (void *)a1 + 56, 0);
    v11 = a1->f0x3c_32;
    v12 = (a1->f0x78_8 & 4) == 0 ? (uint32_t)0x524f : 1;
    if (v11 == 0) {
        return;
    }
    v13 = 0;
    v14 = v11;
    do {
        v15 = (void *)a1->f0x40_64;
        v16 = v13;
        v17 = v15 + (v16 << 2);
        v18 = (struct s_142761770_32 *)sub_144da24a0(&g_14a024230, *(uint32_u *)v17);
        if (v18 == NULL || (v18->f0x28_32 & v12) == 0) {
            v19 = v14 - 1;
            if (v19 != v13) {
                *(uint32_u *)v17 = *(uint32_u *)(v15 + ((uint64_t)v19 << 2));
                v16 = a1->f0x3c_32 - 1;
            }
            a1->f0x3c_32 = v16;
            v13 = v13 - 1;
            v14 = v16;
        } else {
            sub_1423d1470(v18);
            v14 = a1->f0x3c_32;
        }
        v20 = v13 + 1;
        v13 = v20;
    } while (v13 < v14);
    return;
}

int8_t sub_1427618e0(struct s_1427618e0_0 *a1, uint64_t a2, uint64_t a3, void *a4, uint32_t a5)
{
    uint32_t v1;

    v1 = a5;
    if (a1->f0x8_64 == a2 && a1->f0x10_64 == a3) {
        if ((v_fcmp_une32x4(*(uint128_t *)a4, *(uint128_u *)((void *)a1 + 32)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
            return a1->f0x0_32 == v1;
        }
    }
    return 0;
}

int8_t sub_142761910(uint32_t a1, void *a2, uint32_t a3)
{
    uint8_t v1, v3;
    uint32_t v2, v4, v5, v8;
    uint64_t v6, v7;

    if (a1 == 0) {
        v1 = 0;
    } else {
        v2 = a3 & 0x3fffff;
        v3 = v2 != 0x3fffff;
        v4 = *(uint32_u *)a2 & 0x3fffff;
        v5 = v2 == 0x3fffff;
        if ((uint8_t)(v4 != 0x3fffff ? (uint32_t)((v2 == v4) & v3) : v5) != 0) {
            return 1;
        }
        v6 = a1;
        v7 = 0;
        for (;;) {
            if (v6 - 1 == v7) {
                v7 = v6;
                break;
            }
            v8 = *(uint32_u *)(a2 + (v7 << 2) + 4) & 0x3fffff;
            v7 = v7 + 1;
            if ((uint8_t)(v8 != 0x3fffff ? (uint32_t)((v2 == v8) & v3) : v5) == 1) break;
        }
        v1 = v7 < v6;
    }
    return v1;
}

int32_t sub_1427619b0(struct s_1427619b0_0 *a1, struct s_1427619b0_1 *a2, uint32_t a3)
{
    uint64_t v1, v2;
    bool v3;
    uint128_t v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18;
    uint32_t v19, v20, v21;
    uint8_t v22, v23, v24;
    uint32_t local_6c;
    uint8_t local_68[32];

    if (a2 == NULL) {
        return 0;
    }
    v1 = a1->f0x8_64;
    v2 = a1->f0x10_64;
    v3 = (uint8_t)a3 != 0;
    if (*(uint64_u *)(a2->f0x20_64 + 96) != (v3 ? v2 : v1)) {
        return 0;
    }
    *(uint64_u *)local_68 = 0x7f7fffff7f7fffff;
    *(uint64_u *)&local_68[8] = 0x7f7fffff7f7fffff;
    *(uint64_u *)&local_68[16] = 0xff7fffffff7fffff;
    *(uint64_u *)&local_68[24] = 0xff7fffffff7fffff;
    sub_144f412b0(a2, local_68);
    v4 = *(uint128_t *)local_68;
    v5 = *(uint128_t *)&local_68[16];
    v6 = *(uint128_t *)((void *)a1 + 32);
    v7 = v_fmul32x4(v_fsub32x4(v5, v4), u128(0x3f0000003f000000, 0x3f0000003f000000));
    v8 = v_shuffle32x4(v_fmul32x4(v7, v7), 0, 0, 1, 2, 7);
    v9 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
    v10 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
    v11 = rsqrtps(v10);
    v12 = v_shuffle32x4(v_fmul32x4(v_fadd32x4(v5, v4), u128(0x3f0000003f000000, 0x3f0000003f000000)), v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v10) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v11, v11), v10), u128(0x3f0000003f000000, 0x3f0000003f000000)), v11, v11), v10), 0, 1, 2, 7);
    v13 = v_fsub32x4(v6, v12);
    v14 = v_fadd32x4(v12, v6);
    v15 = v_fmul32x4(v14, v14);
    v16 = v_shuffle32x4(v_fmul32x4(v13, v13), 0, 0, 1, 2, 7);
    v17 = v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7));
    v18 = v_fcmp_ugt32x4(v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7)), v_shuffle32x4(v15, v15, 3, 3, 7, 7)) & u128(0x8000000080000000, 0x8000000080000000);
    v19 = ((uint64_t)local_68 & 0xffffffffffffff00) | (uint8_t)(v18 == 0);
    if (v18 != 0) {
        return v19;
    }
    v20 = a1->f0x0_32;
    if (v20 == 0) {
        local_6c = 0x3fffff;
        sub_1400bf810(v3 ? v1 : v2, &local_6c, 0);
        v21 = local_6c;
        if ((~v21 & 0x3fffff) != 0) {
            sub_142751700(a2, v21);
        }
    } else {
        if (v20 == 2) {
            if (a2->f0x30_8 != 4) {
                a1->f0x78_8 = a1->f0x78_8 | 0x20;
                return v19;
            }
            if (a2->f0xc0_16 != 10) {
            } else {
                v22 = ((a2->f0x100_8 & 7) != 0) | (uint8_t)a3;
                if (v22 != 0) {
                } else {
                    sub_1414db9a0(a2);
                }
            }
            v23 = a2->f0x100_8;
            if ((uint8_t)a3 == 0) {
                v24 = v23 | 2;
            } else {
                v24 = v23 & 0xfd;
            }
            a2->f0x100_8 = v24;
            a1->f0x78_8 = a1->f0x78_8 | 0x20;
            return v19;
        }
        if (v20 != 1) {
            a1->f0x78_8 = a1->f0x78_8 | 0x20;
            return v19;
        }
        sub_141400930(a2, ((uint64_t)a3 & 0xffffffffffffff00) | ((uint8_t)a3 ^ 1), (__clobbered_r8 & 0xffffffffffffff00) | 1);
    }
    a1->f0x78_8 = a1->f0x78_8 | 0x20;
    return v19;
}

void sub_142761ba0(struct s_142761ba0_0 *a1)
{
    uint64_t v1, v2;
    uint8_t local_20[12];

    *(uint64_u *)local_20 = 0;
    *(uint32_u *)&local_20[8] = 0;
    sub_142761c20(a1, local_20, a1->f0x10_64);
    if (*(uint16_u *)&local_20[8] != 0) {
        v1 = 0;
        do {
            sub_1427619b0(a1, *(uint64_u *)(*(uint64_u *)local_20 + (v1 << 3)), 0);
            v1 = v1 + 1;
        } while (v1 < *(uint16_u *)&local_20[8]);
    }
    if (*(uint16_u *)&local_20[10] != 0) {
        v2 = *(uint64_u *)local_20;
        if (v2 != 0) {
            sub_144d9c130(v2);
        }
    }
    return;
}

void sub_142761c20(struct s_142761c20_0 *a1, uint64_t a2, uint64_t a3)
{
    uint8_t v1;
    void *v2;
    uint128_t v3, v4, v5;
    uint32_t v6;
    uint8_t local_88[25];
    uint8_t local_68[96];

    *(uint64_u *)&local_88[16] = a2;
    *(uint64_u *)local_88 = a3;
    *(ptr_u *)&local_88[8] = a1;
    v1 = a1->f0x78_8;
    *(uint8_t *)&local_88[24] = (v1 >> 3) & 1;
    v2 = (void *)a1 + 32;
    v3 = *(uint128_t *)v2;
    v4 = a1->f0x2c_32;
    v5 = v_shuffle32x4(v4, v4, 0, 0, 0, 0);
    *(uint128_t *)local_68 = v_fsub32x4(v3, v5);
    *(uint128_t *)&local_68[16] = v_fadd32x4(v5, v3);
    *(uint128_t *)&local_68[32] = *(uint128_t *)v2;
    *(uint64_u *)&local_68[80] = 0;
    *(uint64_u *)&local_68[88] = 0x100000000;
    v6 = (uint32_t)v1 & 4;
    sub_140637630(local_68, sub_142761ce0, local_88, 4114, &g_14aad4060, 3, (uint32_t)(((uint64_t)(v6 == 0) << 1) + 1), (v6 >> 1) ^ 2, 32);
    return;
}

int8_t sub_142761ce0(struct s_142761ce0_0 *a1, struct s_142761ce0_1 *a2)
{
    uint32_t v1;
    struct s_142761ce0_34 *v2, *v10;
    uint16_t v3, v11;
    void *v4, *v6, *v7, *v8, *v12;
    uint64_t v5;
    struct s_142761ce0_32 *v9;

    if (((a2 == NULL) | (a1 == NULL)) != 0) {
        return 1;
    }
    v1 = (a1->f0xb4_32 >> 1) & 0x1f;
    if (v1 == 3) {
        return 1;
    }
    if (*(uint64_u *)(a1->f0x20_64 + 96) != a2->f0x0_64) {
        return 1;
    }
    if (v1 != 5 || a2->f0x18_8 == 1) {
        v2 = (struct s_142761ce0_34 *)a2->f0x10_64;
        v3 = v2->f0x8_16;
        v4 = (void *)v2->f0x0_64;
        if (v3 != v2->f0xa_16) {
            v5 = v3;
            v6 = (void *)v2 + 8;
        } else {
            v7 = (void *)sub_144d9c140(8, ((uint64_t)v3 << 3) + 128);
            if (v3 != 0) {
                memcpy(v7, v4, (uint32_t)v3 << 3);
            }
            if (v4 != NULL) {
                sub_144d9c130(v4);
            }
            v2->f0xa_16 = v3 + 16;
            v2->f0x0_64 = (uint64_t)v7;
            v6 = (void *)v2 + 8;
            v5 = *(uint16_u *)v6;
            v4 = v7;
        }
    } else {
        v8 = (void *)sub_144e3bfa0(a1);
        v9 = (struct s_142761ce0_32 *)sub_144e8f430(v8, *(uint32_u *)&g_14aae383c);
        if (v9 == NULL || (v9->f0x70_8 & 2) == 0) {
            return 1;
        }
        v10 = (struct s_142761ce0_34 *)a2->f0x10_64;
        v11 = v10->f0x8_16;
        v4 = (void *)v10->f0x0_64;
        if (v11 != v10->f0xa_16) {
            v5 = v11;
            v6 = (void *)v10 + 8;
        } else {
            v12 = (void *)sub_144d9c140(8, ((uint64_t)v11 << 3) + 128);
            if (v11 != 0) {
                memcpy(v12, v4, (uint32_t)v11 << 3);
            }
            if (v4 != NULL) {
                sub_144d9c130(v4);
            }
            v10->f0xa_16 = v11 + 16;
            v10->f0x0_64 = (uint64_t)v12;
            v6 = (void *)v10 + 8;
            v5 = *(uint16_u *)v6;
            v4 = v12;
        }
    }
    *(uint16_u *)v6 = v5 + 1;
    *(ptr_u *)(v4 + ((uint64_t)(uint16_t)v5 << 3)) = a1;
    return 1;
}

void *sub_142761e70(uint64_t a1, uint64_t a2, struct s_142761770_3 *a3, uint32_t a4, uint8_t a5, uint8_t a6, uint8_t a7)
{
    uint16_t v1, v21;
    void *v2, *v11, *v13, *v14, *v16, *v23, *v25, *v27;
    uint64_t v3, v8, v10, v17, v20, v22, v24, v28, v29;
    uint8_t v4, v5, v26;
    uint32_t v6, v7, v15;
    struct s_142761e70_32 *v9, *v18;
    v256_t v12;
    struct s_142761e70_33 *v19;
    uint64_t local_90;
    uint32_t local_88;
    uint32_t local_84;
    uint8_t local_80[40];
    uint128_t local_58;

    local_58 = *(uint128_t *)a3;
    if ((uint8_t)sub_142762190(a1, a2, &local_58, a4) == 0) {
        v1 = *(uint16_u *)&g_14999ee88;
        v2 = *(ptr_u *)&g_14999ee80;
        if (v1 != *(uint16_u *)&g_14999ee90) {
            v3 = v1;
            v4 = a7;
            v5 = a6;
            v6 = a4;
        } else {
            *(uint64_u *)&local_80[16] = a2;
            local_84 = a4;
            *(ptr_u *)&local_80[24] = a3;
            *(uint64_u *)&local_80[32] = a1;
            v7 = (uint32_t)v1 + 16;
            local_88 = v7;
            local_90 = sub_144d9c140(16, v7 << 7);
            if (v1 == 0) {
                v8 = __clobbered_rdx;
            } else {
                v9 = (struct s_142761e70_32 *)(local_90 + 72);
                v10 = 72;
                for (;;) {
                    if ((uint64_t)v9 == 72) goto continue_b12;
                    v11 = v2 + v10;
                    v12 = *(v256_u *)(v11 - 72);
                    *(v256_u *)((void *)v9 - 52) = *(v256_u *)(v11 - 52);
                    *(v256_u *)((void *)v9 - 72) = v12;
                    v13 = (void *)v9 - 8;
                    *(ptr_u *)v13 = v9;
                    v14 = (void *)v9 - 16;
                    *(uint64_u *)v14 = 12;
                    v15 = *(uint32_u *)(v11 - 12);
                    if (v15 != 0) {
                        v16 = *(ptr_u *)(v11 - 8);
                        v17 = (uint64_t)v15 << 2;
                        if (v15 < 13) {
                            v18 = v9;
                        } else {
                            v18 = (struct s_142761e70_32 *)sub_144d9c140(4, v17);
                            if (v18 == NULL) {
                                v18 = v9;
                            }
                            *(ptr_u *)v13 = v18;
                            *(uint32_u *)v14 = v15;
                        }
                        memcpy(v18, v16, v17);
                        *(uint32_u *)((void *)v9 - 12) = v15;
                    }
                    v9->f0x30_8 = *(uint8_t *)(v11 + 48);
                continue_b12:
                    if (v10 - ((uint32_t)v1 << 7) != -56) {
                        v9 = (void *)v9 + 128;
                        v10 = v10 + 128;
                    } else {
                        break;
                    }
                }
                v8 = 128;
            }
            v19 = (struct s_142761e70_33 *)(((uint32_t)v1 << 7) + local_90);
            v20 = 2048;
            do {
                if (v19 != NULL) {
                    v8 = (uint64_t)v19 + 72;
                    v19->f0x0_32 = 0;
                    *(uint128_u *)((void *)v19 + 8) = 0;
                    *(uint128_t *)((void *)v19 + 32) = 0;
                    v19->f0x30_32 = 0;
                    v19->f0x40_64 = v8;
                    v19->f0x38_64 = 12;
                    v19->f0x78_8 = v19->f0x78_8 & 0xc0;
                }
                v19 = (void *)v19 + 128;
                v20 = v20 - 128;
            } while (v20 != 0);
            v21 = *(uint16_u *)&g_14999ee90;
            a1 = *(uint64_u *)&local_80[32];
            a2 = *(uint64_u *)&local_80[16];
            v6 = local_84;
            if (v21 == 0) {
                v22 = 0;
            } else {
                v23 = v2 + 72;
                v24 = (uint32_t)v21 << 7;
                do {
                    *(uint32_u *)(v23 - 12) = 0;
                    v25 = v23 - 8;
                    v22 = *(uint64_u *)v25;
                    v26 = (v22 == 0) | ((uint64_t)v23 == v22);
                    if (v26 != 0) {
                        v8 = (v8 & 0xffffffffffffff00) | v26;
                    } else {
                        sub_144d9c130(v22);
                        v8 = __clobbered_rdx;
                        v22 = __clobbered_rcx;
                    }
                    *(uint32_u *)(v23 - 16) = 12;
                    *(uint64_u *)v25 = 0;
                    v23 = v23 + 128;
                    v24 = v24 - 128;
                } while (v24 != 0);
            }
            if (v2 != NULL) {
                sub_144d9c130(v2);
                v22 = __clobbered_rcx;
                v8 = __clobbered_rdx;
            }
            v3 = *(uint16_u *)&g_14999ee88;
            v2 = (void *)local_90;
            a3 = *(ptr_u *)&local_80[24];
            v5 = a6;
            v4 = a7;
            *(uint16_u *)&g_14999ee90 = local_88;
            *(ptr_u *)&g_14999ee80 = v2;
        }
        *(uint16_u *)&g_14999ee88 = v3 + 1;
        v27 = v2 + ((uint32_t)(uint16_t)v3 << 7);
        sub_142761770(v27, a1, a2, a3, v6, v5, v4);
        if (a5 != 0) {
            return v27;
        }
        *(uint64_u *)local_80 = 0;
        *(uint32_u *)&local_80[8] = 0;
        sub_142761c20(v27, local_80, a1);
        if (*(uint16_u *)&local_80[8] != 0) {
            v28 = 0;
            do {
                sub_1427619b0(v27, *(uint64_u *)(*(uint64_u *)local_80 + (v28 << 3)), 0);
                v28 = v28 + 1;
            } while (v28 < *(uint16_u *)&local_80[8]);
        }
        if (*(uint16_u *)&local_80[10] != 0) {
            v29 = *(uint64_u *)local_80;
            if (v29 != 0) {
                sub_144d9c130(v29);
            }
        }
    } else {
        v27 = NULL;
    }
    return v27;
}

int32_t sub_142762190(uint64_t a1, uint64_t a2, void *a3, uint32_t a4)
{
    uint16_t v1;
    uint64_t v2, v5;
    uint128_t v3;
    struct s_1427618e0_0 *v4;
    uint128_t local_58;

    v1 = *(uint16_u *)&g_14999ee88;
    if (v1 == 0) {
        v2 = 0;
    } else {
        v3 = *(uint128_t *)a3;
        v4 = *(ptr_u *)&g_14999ee80;
        v5 = (uint64_t)((uint32_t)v1 << 7) - 128;
        do {
            local_58 = v3;
            v2 = sub_1427618e0(v4, a1, a2, &local_58, a4);
            if ((uint8_t)v2 != 0) {
                return v2;
            }
            v4 = (void *)v4 + 128;
            v5 = v5 - 128;
        } while (v5 != -128);
    }
    return v2;
}

void sub_142762220(uint64_t a1, uint64_t a2, void *a3, uint32_t a4, uint8_t a5)
{
    uint16_t v1, v7;
    uint64_t v2, v5, v6, v19;
    struct s_14275fe90_0 *v3, *v4;
    uint32_t v8, v10, v11, v12, v13, v17;
    void *v9, *v14, *v15, *v16, *v18, *v20, *v21, *v22, *v23, *v24;
    int32_t v25;
    uint8_t local_78[12];
    uint128_t local_68;
    uint128_t local_58;

    v1 = *(uint16_u *)&g_14999ee88;
    if (v1 == 0) {
        return;
    }
    v2 = (uint32_t)v1 << 7;
    v3 = *(ptr_u *)&g_14999ee80;
    if (a5 == 0) {
        v4 = v3;
        do {
            local_58 = *(uint128_t *)a3;
            if ((uint8_t)sub_1427618e0(v4, a1, a2, &local_58, a4) == 0) goto continue_b16;
            *(uint64_u *)local_78 = 0;
            *(uint32_u *)&local_78[8] = 0;
            sub_142761c20(v4, local_78, a2);
            if (*(uint16_u *)&local_78[8] != 0) {
                v5 = 0;
                do {
                    sub_1427619b0(v4, *(uint64_u *)(*(uint64_u *)local_78 + (v5 << 3)), (__clobbered_r8 & 0xffffffffffffff00) | 1);
                    v5 = v5 + 1;
                } while (v5 < *(uint16_u *)&local_78[8]);
            }
            if (*(uint16_u *)&local_78[10] != 0) {
                v6 = *(uint64_u *)local_78;
                if (v6 != 0) {
                    sub_144d9c130(v6);
                }
            }
            sub_14275fe90(v4);
        continue_b16:
            v4 = (void *)v4 + 128;
        } while ((uint64_t)v4 != v2 + (uint64_t)v3);
    } else {
        do {
            local_68 = *(uint128_t *)a3;
            if ((uint8_t)sub_1427618e0(v3, a1, a2, &local_68, a4) != 0) {
                sub_14275fe90(v3);
            }
            v3 = (void *)v3 + 128;
            v2 = v2 - 128;
        } while (v2 != 0);
    }
    v7 = *(uint16_u *)&g_14999ee88;
    if (v7 == 0) {
        return;
    }
    v8 = 0;
    v9 = *(ptr_u *)&g_14999ee80;
    v10 = v7;
    do {
        if ((*(uint8_t *)(v9 + ((uint64_t)v8 << 7) + 120) & 1) != 0) goto continue_b32;
        v11 = v10 - 1;
        *(uint16_u *)&g_14999ee88 = v11;
        v12 = v11 & 0xffff;
        v13 = v8 & 0xffff;
        v14 = v9 + (v12 << 7);
        v15 = v9 + (v13 << 7);
        *(uint64_u *)(v15 + 16) = *(uint64_u *)(v14 + 16);
        *(uint128_t *)v15 = *(uint128_t *)v14;
        *(uint128_t *)(v15 + 32) = *(uint128_t *)(v14 + 32);
        *(uint32_u *)(v15 + 48) = *(uint32_u *)(v14 + 48);
        if (v12 != v13) {
            v16 = v15 + 60;
            *(uint32_u *)v16 = 0;
            v17 = *(uint32_u *)(v14 + 60);
            if (v17 != 0) {
                v18 = *(ptr_u *)(v14 + 64);
                v19 = (uint64_t)v17 << 2;
                v20 = v15 + 56;
                if (*(uint32_u *)v20 >= v17) {
                    v21 = *(ptr_u *)(v15 + 64);
                } else {
                    v22 = v15 + 64;
                    v23 = *(ptr_u *)v22;
                    v24 = v15 + 72;
                    if (((v23 == NULL) | (v24 == v23)) == 0) {
                        sub_144d9c130(v23);
                    }
                    *(ptr_u *)v22 = v24;
                    *(uint32_u *)v20 = 12;
                    if (v17 < 13) {
                        *(uint32_u *)v20 = v17;
                        v21 = v24;
                    } else {
                        v21 = (void *)sub_144d9c140(4, v19);
                        *(ptr_u *)v22 = v21;
                        if (v21 == NULL) {
                            *(ptr_u *)v22 = v24;
                            v21 = v24;
                        }
                        *(uint32_u *)v20 = v17;
                    }
                }
                memcpy(v21, v18, v19);
                *(uint32_u *)v16 = v17;
                v9 = *(ptr_u *)&g_14999ee80;
            }
        }
        *(uint8_t *)(v15 + 120) = *(uint8_t *)(v14 + 120);
        v8 = v8 - 1;
        v10 = *(uint16_u *)&g_14999ee88;
    continue_b32:
        v25 = v8 + 1;
        v8 = v25;
    } while ((int32_t)v8 < (uint16_t)v10);
    return;
}

int8_t sub_142762490(uint32_t a1)
{
    void *v1, *v4, *v6, *v8, *v10, *v12, *v13, *v14, *v15, *v16;
    uint32_t v2, v3, v5, v9;
    uint8_t v7;
    uint64_t v11;

    v1 = *(ptr_u *)&g_14999ee80;
    v2 = a1 & 0xffff;
    v3 = *(uint32_u *)&g_14999ee88 - 1;
    v4 = v1 + (v2 << 7);
    *(uint16_u *)&g_14999ee88 = v3;
    v5 = v3 & 0xffff;
    v6 = v1 + (v5 << 7);
    *(uint64_u *)(v4 + 16) = *(uint64_u *)(v6 + 16);
    *(uint128_t *)v4 = *(uint128_t *)v6;
    *(uint128_t *)(v4 + 32) = *(uint128_t *)(v6 + 32);
    *(uint32_u *)(v4 + 48) = *(uint32_u *)(v6 + 48);
    if (v5 == v2) {
        v7 = *(uint8_t *)(v6 + 120);
        *(uint8_t *)(v4 + 120) = v7;
        return v7;
    }
    v8 = v4 + 60;
    *(uint32_u *)v8 = 0;
    v9 = *(uint32_u *)(v6 + 60);
    if (v9 == 0) {
        v7 = *(uint8_t *)(v6 + 120);
        *(uint8_t *)(v4 + 120) = v7;
        return v7;
    }
    v10 = *(ptr_u *)(v6 + 64);
    v11 = (uint64_t)v9 << 2;
    v12 = v4 + 56;
    if (*(uint32_u *)v12 >= v9) {
        v13 = *(ptr_u *)(v4 + 64);
    } else {
        v14 = v4 + 64;
        v15 = *(ptr_u *)v14;
        v16 = v4 + 72;
        if (((v15 == NULL) | (v16 == v15)) == 0) {
            sub_144d9c130(v15);
        }
        *(ptr_u *)v14 = v16;
        *(uint32_u *)v12 = 12;
        if (v9 < 13) {
            *(uint32_u *)v12 = v9;
            v13 = v16;
        } else {
            v13 = (void *)sub_144d9c140(4, v11);
            *(ptr_u *)v14 = v13;
            if (v13 == NULL) {
                *(ptr_u *)v14 = v16;
                v13 = v16;
            }
            *(uint32_u *)v12 = v9;
        }
    }
    memcpy(v13, v10, v11);
    *(uint32_u *)v8 = v9;
    v7 = *(uint8_t *)(v6 + 120);
    *(uint8_t *)(v4 + 120) = v7;
    return v7;
}

void sub_1427625b0(uint32_t a1)
{
    uint16_t v1, v6, v9;
    struct s_1427625b0_32 *v2, *v3;
    uint64_t v4, v5;
    uint32_t v7;
    void *v8;
    int32_t v10;
    uint8_t local_38[12];

    v1 = *(uint16_u *)&g_14999ee88;
    if (v1 == 0) {
        return;
    }
    v2 = *(ptr_u *)&g_14999ee80;
    v3 = v2;
    do {
        if ((v3->f0x78_8 & 2) == 0 || v3->f0x30_32 != a1) goto continue_b9;
        *(uint64_u *)local_38 = 0;
        *(uint32_u *)&local_38[8] = 0;
        sub_142761c20(v3, local_38, v3->f0x10_64);
        if (*(uint16_u *)&local_38[8] != 0) {
            v4 = 0;
            do {
                sub_1427619b0(v3, *(uint64_u *)(*(uint64_u *)local_38 + (v4 << 3)), (__clobbered_r8 & 0xffffffffffffff00) | 1);
                v4 = v4 + 1;
            } while (v4 < *(uint16_u *)&local_38[8]);
        }
        sub_14275fe90(v3);
        if (*(uint16_u *)&local_38[10] == 0) goto continue_b9;
        v5 = *(uint64_u *)local_38;
        if (v5 != 0) {
            sub_144d9c130(v5);
        }
    continue_b9:
        v3 = (void *)v3 + 128;
    } while ((uint64_t)v3 != ((uint32_t)v1 << 7) + (uint64_t)v2);
    v6 = *(uint16_u *)&g_14999ee88;
    if (v6 == 0) {
        return;
    }
    v7 = 0;
    v8 = *(ptr_u *)&g_14999ee80;
    v9 = v6;
    for (;;) {
        if ((*(uint8_t *)(v8 + ((uint64_t)v7 << 7) + 120) & 1) == 0) {
            sub_142762490(v7);
            v7 = v7 - 1;
            v9 = *(uint16_u *)&g_14999ee88;
            v8 = *(ptr_u *)&g_14999ee80;
        }
        v10 = v7 + 1;
        if (v10 >= v9) break;
        v7 = v10;
    }
    return;
}

void sub_1427626c0(struct s_1427619b0_1 *a1)
{
    uint16_t v1;
    struct s_1427619b0_0 *v2;
    uint64_t v3;

    if (a1 == NULL) {
        return;
    }
    v1 = *(uint16_u *)&g_14999ee88;
    if (v1 != 0) {
        v2 = *(ptr_u *)&g_14999ee80;
        v3 = (uint64_t)((uint32_t)v1 << 7) - 128;
        do {
            if ((uint8_t)sub_1427619b0(v2, a1, 0) != 0) break;
            v2 = (void *)v2 + 128;
            v3 = v3 - 128;
        } while (v3 != -128);
    }
    return;
}

uint64_t sub_142762720(uint32_t a1)
{
    struct s_142762720_32 *v1;
    struct s_142762720_33 *v2;
    uint16_t v3, v7;
    uint32_t v4;
    void *v5;
    uint8_t v6;
    struct s_142762720_34 *v8, *v9;
    uint64_t v10;

    v1 = (struct s_142762720_32 *)sub_144da24a0(&g_14a024230, a1);
    if (v1 == NULL) {
        return (uint64_t)v1;
    }
    v2 = (struct s_142762720_33 *)v1->f0x0_64;
    if (v2 == NULL) {
        return (uint64_t)v1;
    }
    v3 = v1->f0x26_16;
    if (((uint32_t)v3 & 0x7f8) == 0) {
        return v3;
    }
    v4 = v2->f0x10_32;
    v5 = (void *)v2->f0x8_64;
    v6 = v4 == 0;
    v1 = (struct s_142762720_32 *)(((uint64_t)v3 & 0xffffffffffffff00) | v6);
    if (((v5 == NULL) | v6) != 0) {
        return (uint64_t)v1;
    }
    v7 = *(uint16_u *)&g_14999ee88;
    if (v7 == 0) {
        return (uint64_t)v1;
    }
    v8 = *(ptr_u *)&g_14999ee80;
    v9 = v8;
    do {
        v1 = (struct s_142762720_32 *)sub_142761910(v9->f0x3c_32, v9->f0x40_64, a1);
        if ((uint8_t)(uint64_t)v1 == 0) goto continue_b9;
        v10 = 0;
        do {
            v1 = (struct s_142762720_32 *)sub_1427619b0(v9, *(uint64_u *)(v5 + (v10 << 3)), 0);
            v10 = v10 + 1;
        } while (v4 != v10);
    continue_b9:
        v9 = (void *)v9 + 128;
    } while ((uint64_t)v9 != ((uint32_t)v7 << 7) + (uint64_t)v8);
    return (uint64_t)v1;
}
