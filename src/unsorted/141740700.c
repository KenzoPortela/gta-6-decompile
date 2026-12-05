#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141740700.h"
#include "unsorted/14000ae60.h"
#include "unsorted/140014c20.h"
#include "unsorted/14006a390.h"
#include "unsorted/140077fc0.h"
#include "unsorted/1400919e0.h"
#include "unsorted/1400f6fe0.h"
#include "unsorted/1400f70b0.h"
#include "unsorted/14014ca70.h"
#include "unsorted/140280040.h"
#include "unsorted/14038bda0.h"
#include "unsorted/144da3550.h"
#include "unsorted/144da3570.h"
#include "unsorted/144eb14c0.h"
#include "unsorted/144f8d270.h"
#include "unsorted/144f8d2c0.h"
#include "unsorted/144f91750.h"
#include "unsorted/144ff8b70.h"
#include "unsorted/14521f310.h"
#include "unsorted/1454166a0.h"
#include "unsorted/14545bd70.h"
#include "unsorted/145541010.h"

void sub_141740700(void)
{
    uint32_t v1, v2, v9, v10, v11;
    int32_t v3;
    int64_t v4;
    void *v5, *v7, *v12;
    uint64_t v6;
    struct s_1417408a0_0 *v8;
    uint8_t local_30[16];

    sub_144da3570(local_30);
    v1 = (uint8_t)sub_144da3550(*(uint64_u *)&local_30[8]) != 0 ? (uint32_t)32 : 4;
    v2 = *(uint32_u *)&g_14a4a1464;
    for (;;) {
        v3 = v2 - 1;
        if (v3 < 0) {
            return;
        }
        v4 = (uint32_t)v3;
        for (;;) {
            v5 = *(ptr_u *)&g_14a4a1468;
            v6 = v4 << 2;
            v7 = v5 + v6;
            v8 = (struct s_1417408a0_0 *)sub_1417407d0(*(uint32_u *)v7);
            if (v8 == NULL) {
                v9 = *(uint32_u *)&g_14a4a1464;
                if (v2 == v9) {
                    v10 = v2;
                } else {
                    *(uint32_u *)v7 = *(uint32_u *)(v5 + ((uint64_t)(v9 - 1) << 2));
                    v10 = *(uint32_u *)&g_14a4a1464;
                }
                *(uint32_u *)&g_14a4a1464 = v10 - 1;
            } else if ((uint8_t)sub_1417408a0(v8) != 0) break;
            if (v4 <= 0) {
                return;
            }
            v4 = v4 - 1;
            v2 = v2 - 1;
        }
        v11 = *(uint32_u *)&g_14a4a1464;
        if (v11 == v2) goto continue_b8;
        v12 = *(ptr_u *)&g_14a4a1468;
        *(uint32_u *)(v12 + v6) = *(uint32_u *)(v12 + ((uint64_t)(v11 - 1) << 2));
        v2 = *(uint32_u *)&g_14a4a1464;
    continue_b8:
        *(uint32_u *)&g_14a4a1464 = v2 - 1;
        if (v1 == 1) {
            return;
        }
        v2 = v4;
        v1 = v1 - 1;
    }
}

uint64_t sub_1417407d0(uint32_t a1)
{
    uint32_t v1, v2, v3, v4, v7, v8, v11, v12, v13, v14, v15;
    void *v5, *v9;
    uint128_t v6, v10;

    v1 = *(uint32_u *)&g_14a4a14b8;
    if (v1 == 0) {
        return 0;
    }
    v2 = ((a1 >> 16) ^ a1) * 0x85ebca6b;
    v3 = ((v2 >> 13) ^ v2) * 0xc2b2ae35;
    v4 = (v3 >> 16) ^ v3;
    v5 = *(ptr_u *)&g_14a4a14c0;
    v6 = (uint8_t)v4 & 0x7f;
    v7 = v4 >> 7;
    for (;;) {
        v8 = v7 & (v1 - 1);
        v9 = v5 + (uint64_t)v8 * 144;
        v10 = *(uint128_t *)v9;
        v11 = movemask8x16(v_eq8x16(v10, v_shuffle8x16(v6, v6, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v11 != 0) {
            v12 = (uint16_t)v11;
            do {
                v13 = ctz32(v12);
                if (*(uint32_u *)(v9 + ((uint64_t)v13 << 3) + 16) != a1) goto continue_141740879;
                v14 = (v8 << 4) | v13;
                if (v14 == -1) {
                    return 0;
                }
                return sub_144ff9050(*(uint32_u *)(v5 + (uint64_t)(v14 >> 4) * 144 + ((uint64_t)(v13 & 0xf) << 3) + 20));
            continue_141740879:
                v15 = (v12 - 1) & v12;
                v12 = v15;
            } while (v12 != 0);
        }
        if (movemask8x16(v_select8x16(v10, v_neg8x16(v10), v10) & v_ne8x16(v10, 0)) != 0) break;
        v7 = v8 + 1;
    }
    return 0;
}

int32_t sub_1417408a0(struct s_1417408a0_0 *a1)
{
    uint64_t rsi;
    uint64_t v1, v17, v20;
    uint32_t v2;
    void *v3, *v5, *v8, *v19, *v21;
    float v4, v6, v7;
    uint128_t v9, v10, v11, v12, v13, v14;
    struct s_1400f70b0_0 *v15;
    int32_t v16;
    struct s_1417408a0_32 *v18;
    uint8_t local_2d8[56];
    uint64_t local_2a0;
    uint128_t local_298;
    uint128_t local_288;
    uint128_t local_278;
    uint128_t local_268;
    uint128_t local_258;
    uint128_t local_248;
    uint128_t local_238;
    uint128_t local_228;
    uint8_t local_218[36];
    uint128_t local_1c8;
    uint8_t local_1b8[320];

    v1 = a1->f0x10_64;
    v2 = (rsi & 0xffffffffffffff00) | 1;
    if (((uint8_t)v1 & 0x10) != 0) {
        return v2;
    }
    v3 = *(ptr_u *)&g_14a9e88c0;
    v4 = f32_max_x86(85.0f, a1->f0x5b8_f32);
    v5 = (void *)a1 + 1424;
    local_1c8 = *(uint128_t *)v5;
    if ((uint8_t)sub_14545bd70(v3, &local_1c8, v4) == 0) {
        v2 = 0;
    } else {
        a1->f0x10_64 = (v1 & 0xffffffffffffbfef) | 0x10;
        sub_14038bda0(local_218);
        *(uint32_u *)&local_218[32] = 6143;
        v6 = 0.5f * a1->f0x5b4_f32;
        v7 = 0.5f * a1->f0x5b0_f32;
        v8 = (void *)a1 + 1440;
        v9 = *(uint128_t *)v8;
        local_228 = *(uint128_t *)v5;
        if ((uint8_t)sub_14014ce10(local_218, &local_228) == 0) {
            v10 = v_fmul32x4(v_shuffle32x4((uint128_t)as_u32(v6), (uint128_t)as_u32(v6), 0, 0, 0, 0), v9);
            v11 = v_fmul32x4(v_shuffle32x4((uint128_t)as_u32(v7), (uint128_t)as_u32(v7), 0, 0, 0, 0), v_fmuladd32x4(u128(0x8000000080000000, 0xbf80000080000000), v_shuffle32x4(v9, v9, 2, 0, 5, 7), v_fmul32x4(v_shuffle32x4(v9, v9, 1, 2, 4, 7), 0x3f800000)));
            v12 = v_fadd32x4(v11, v10);
            local_238 = v_fadd32x4(v12, *(uint128_u *)v5);
            if ((uint8_t)sub_14014ce10(local_218, &local_238) == 0) {
                local_248 = v_fadd32x4(v_fsub32x4(v10, v11), *(uint128_u *)v5);
                if ((uint8_t)sub_14014ce10(local_218, &local_248) == 0) {
                    local_258 = v_fadd32x4(v_fsub32x4(v11, v10), *(uint128_u *)v5);
                    if ((uint8_t)sub_14014ce10(local_218, &local_258) == 0) {
                        local_268 = v_fsub32x4(*(uint128_t *)v5, v12);
                        if ((uint8_t)sub_14014ce10(local_218, &local_268) == 0) {
                            v13 = a1->f0x5b0_32;
                            v14 = a1->f0x5b4_32;
                            local_278 = *(uint128_t *)v8;
                            local_288 = *(uint128_t *)v5;
                            if ((uint8_t)sub_141740d00(&local_288, &local_278, v14, v13) == 0) {
                                a1->f0x11_8 = a1->f0x11_8 | 0x40;
                            }
                        }
                    }
                }
            }
        }
        if ((a1->f0x13_8 & 4) != 0) {
            return v2;
        }
        if (!(50.0f > a1->f0x5b8_f32)) {
            return v2;
        }
        v15 = *(ptr_u *)&g_14a4a14c8;
        local_298 = *(uint128_t *)v5;
        v16 = (uint32_t)sub_144f8d270(v15, &local_298, 20.0f, local_1b8, 20, 0);
        if (v16 < 1) {
            return v2;
        }
        v17 = 0;
        do {
            v18 = *(ptr_u *)(local_2d8 + v17 + 288);
            v19 = (void *)v18 - 1600;
            if (v19 == a1) goto continue_b16;
            v20 = a1->f0x6e0_64;
            if (v20 != 0) {
                v21 = (void *)sub_144f91750(*(uint32_u *)((void *)v18 - 1592));
                if (v21 != NULL) {
                    sub_1454166a0(v21, &local_2a0);
                    if (v20 == local_2a0) goto continue_b16;
                }
            }
            if ((uint8_t)sub_141740bc0(a1, v19) != 0) {
                sub_141740c30(a1, v18->f0x8_32);
                sub_141740c30(v19, a1->f0x648_32);
            }
        continue_b16:
            v17 = v17 + 16;
        } while ((uint64_t)(uint32_t)v16 << 4 != v17);
    }
    return v2;
}

int32_t sub_141740bc0(struct s_141740bc0_0 *a1, struct s_141740bc0_1 *a2)
{
    float v1;
    uint128_t v2, v3;

    v1 = a1->f0x5b8_f32 + a2->f0x5b8_f32;
    v2 = v_fsub32x4(*(uint128_t *)((void *)a2 + 1424), *(uint128_u *)((void *)a1 + 1424));
    v3 = v_fmul32x4(v2, v2);
    if (v1 * v1 > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7)))) {
        if (0.5f > as_f32((uint32_t)(v_shuffle64x2(v2, v2, 1, 2) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)))) {
            return sub_144f8d2c0((void *)a1 + 1472, (void *)a2 + 1472);
        }
    }
    return 0;
}

uint64_t sub_141740c30(struct s_141740c30_0 *a1, uint32_t a2)
{
    uint32_t v1, v5, v13;
    uint64_t v2, v6, v10;
    void *v3, *v4, *v7, *v9, *v14;
    int32_t v8, v11;
    bool v12;

    v1 = a1->f0x6f0_32;
    v2 = (uint64_t)v1 << 2;
    v3 = (void *)a1 + v2 + 1780;
    if (v1 == 0) {
        v4 = (void *)a1 + 1780;
    } else {
        v4 = (void *)a1 + 1780;
        while (*(uint32_u *)v4 != a2) {
            if (v2 == 4) {
                v4 = v3;
                break;
            }
            v4 = v4 + 4;
            v2 = v2 - 4;
        }
    }
    if (v4 != v3 || v1 == a1->f0x6ec_32) {
        return (uint64_t)&a1->f0x6f4_32;
    }
    v5 = v1 + 1;
    a1->f0x6f0_32 = v5;
    *(uint32_u *)v3 = a2;
    v6 = (uint64_t)v5 << 2;
    if (((v6 == 4) | (v1 == -1)) == 0) {
        v7 = (void *)a1 + 1784;
        v8 = a1->f0x6f4_32;
        v9 = (void *)a1 + 1780;
        v10 = v6 - 4;
        for (;;) {
            v11 = *(uint32_u *)v7;
            v12 = v11 < v8;
            v9 = v12 ? v7 : v9;
            if (v10 == 4) break;
            v7 = v7 + 4;
            v8 = v12 ? v11 : v8;
            v10 = v10 - 4;
        }
    } else {
        v9 = (void *)a1 + 1780;
    }
    v13 = *(uint32_u *)v9;
    a1->f0x720_32 = v13;
    v14 = (void *)sub_1400f6fe0(v13);
    if (v14 != NULL) {
        *(uint128_t *)((void *)a1 + 1808) = *(uint128_t *)(v14 + 1424);
    }
    return (uint64_t)v14;
}

int32_t sub_141740d00(void *a1, void *a2, uint128_t a3, float a4)
{
    uint128_t xmm13;
    uint32_t v1, v6, v23;
    uint64_t v2, v19, v22, v33;
    void *v3, *v8, *v9, *v14, *v24, *v25;
    struct s_141740d00_32 *v4;
    uint16_t v5;
    bool v7;
    uint8_t v10, v31;
    uint128_t v11, v12, v13, v15, v16, v17, v18, v20, v27, v28, v30;
    struct s_144eb5520_2 *v21, *v26;
    struct s_141740d00_34 *v29;
    float v32;
    uint32_t local_250;
    uint32_t local_24c;
    uint128_t local_248;
    uint128_t local_238;
    uint128_t local_228;
    uint128_t local_218;
    uint8_t local_208[104];
    uint8_t local_198[64];
    uint8_t local_118[64];

    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)a1)) & 7) == 0) {
        return 0;
    }
    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)a2)) & 7) == 0) {
        return 0;
    }
    sub_14014cfe0(local_208);
    *(uint128_t *)local_208 = *(uint128_t *)a1;
    *(uint32_u *)&local_208[52] = 6143;
    *(uint32_u *)&local_208[16] = a3;
    *(uint32_u *)&local_208[100] = 0x40400000;
    sub_14014cec0(local_208);
    v1 = *(uint32_u *)&local_208[56];
    v2 = (uint64_t)v1 & 0xffff;
    if (v2 == 0xffff || (uint32_t)v2 > 4799) {
        return 0;
    }
    v3 = *(ptr_u *)&g_14a9e88c0;
    v4 = *(ptr_u *)(v3 + (v2 << 3) + 3120);
    if (v4 == NULL) {
        return 0;
    }
    v5 = v4->f0x8_16;
    v6 = v1 >> 16;
    v7 = v4->f0x48_16 != 0;
    if (v6 >= v5 || ((v5 != 0) | v7) == 0) {
        return 0;
    }
    v8 = (void *)v4->f0x0_64;
    if (v8 == NULL) {
        return 0;
    }
    v9 = v8 + (uint64_t)v6 * 52;
    v10 = *(uint8_t *)(v9 + 44);
    if (v10 == 0) {
        return 0;
    }
    v11 = *(uint128_t *)a1;
    v12 = *(uint128_u *)v9;
    v13 = v_fsub32x4(v11, v12);
    v14 = *(ptr_u *)(*(uint64_u *)(v3 + ((uint64_t)*(uint16_u *)(v9 + 20) << 3) + 3120) + 16);
    v15 = v_shuffle32x4(v_fmul32x4(v13, v13), 0, 0, 1, 2, 7);
    v16 = v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7));
    v17 = v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7));
    v18 = rsqrtps(v17);
    v19 = *(int16_u *)(v9 + 38);
    v20 = 0x800000;
    v21 = NULL;
    v22 = v10;
    do {
        v23 = *(uint32_u *)(v14 + ((uint64_t)(uint32_t)v19 << 5) + 4);
        v24 = *(ptr_u *)(v3 + ((uint64_t)(uint16_t)v23 << 3) + 3120);
        if (v24 == NULL) goto continue_b15;
        v25 = *(ptr_u *)v24;
        if (v25 != NULL) {
            v26 = v25 + (uint64_t)(v23 >> 16) * 52;
            v27 = v_fmul32x4(v_fsub32x4(*(uint128_u *)v26, v12), v_fcmp_olt32x4(0, v17) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v18, v18), v17), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v18, v18), v13));
            v28 = v_fadd32x4(v_shuffle32x4(v27, v27, 0, 2, 4, 6), v_shuffle32x4(v27, v27, 1, 3, 5, 7));
            v21 = as_f32((uint32_t)v28) >= as_f32((uint32_t)v20) ? v26 : v21;
            v20 = v_select32x4(insert128(v20, (uint32_t)-(int32_t)!(as_f32((uint32_t)v20) <= as_f32((uint32_t)v28)), 0, 32), v20, v28);
        }
    continue_b15:
        v19 = v19 + 1;
        v22 = v22 - 1;
    } while (v22 != 0);
    if (v21 != NULL) {
        v29 = (struct s_141740d00_34 *)sub_144eb5520(v3, v9, v21);
        if (v29 != NULL) {
            v30 = *(uint128_u *)v21;
            v31 = v29->f0x1c_8;
            sub_145541010(v29, &local_24c, &local_250, 0);
            v32 = as_f32(local_250) + as_f32(local_24c);
            *(uint64_u *)&local_118[16] = 0x3f8000003f800000;
            *(uint64_u *)&local_118[24] = 0x3f8000003f800000;
            *(uint64_u *)&local_118[32] = 0x3f8000003f800000;
            *(uint64_u *)&local_118[40] = 0x3f8000003f800000;
            *(uint64_u *)&local_118[48] = 0x3f8000003f800000;
            *(uint64_u *)&local_118[56] = 0x3f8000003f800000;
            *(uint128_t *)local_118 = 0;
            local_228 = v_fsub32x4(v30, v12);
            local_218 = v_fmul32x4(v_fadd32x4(v30, v12), u128(0x3f0000003f000000, 0x3f0000003f000000));
            sub_14521f310(local_118, &local_218, &local_228, insert128(xmm13, as_u32((float)(int32_t)(uint32_t)v31), 0, 32), v32, 1);
            *(uint64_u *)&local_198[16] = 0x3f8000003f800000;
            *(uint64_u *)&local_198[24] = 0x3f8000003f800000;
            *(uint64_u *)&local_198[32] = 0x3f8000003f800000;
            *(uint64_u *)&local_198[40] = 0x3f8000003f800000;
            *(uint64_u *)&local_198[48] = 0x3f8000003f800000;
            *(uint64_u *)&local_198[56] = 0x3f8000003f800000;
            *(uint128_t *)local_198 = 0;
            local_248 = *(uint128_t *)a2;
            local_238 = v11;
            sub_14521f310(local_198, &local_238, &local_248, a3, a4, 1);
            v33 = sub_144f8d2c0(local_118, local_198);
            return v33;
        }
    }
    return 0;
}
