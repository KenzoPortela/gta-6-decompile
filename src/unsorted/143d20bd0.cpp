#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143d20bd0.h"
#include "unsorted/140001000.h"
#include "unsorted/140004b40.h"
#include "unsorted/140007980.h"
#include "unsorted/140007de0.h"
#include "unsorted/14000ae60.h"
#include "unsorted/14002cb00.h"
#include "unsorted/14003c8e0.h"
#include "unsorted/140040480.h"
#include "unsorted/140047ce0.h"
#include "unsorted/14004c030.h"
#include "unsorted/1400668b0.h"
#include "unsorted/14006bc20.h"
#include "unsorted/1400738c0.h"
#include "unsorted/140077fc0.h"
#include "unsorted/1400beae0.h"
#include "unsorted/1400c8190.h"
#include "unsorted/1400f7490.h"
#include "unsorted/1400ff260.h"
#include "unsorted/1400ff5d0.h"
#include "unsorted/140102410.h"
#include "unsorted/14015dbd0.h"
#include "unsorted/1403b4dc0.h"
#include "unsorted/140417e10.h"
#include "unsorted/1404570c0.h"
#include "unsorted/140554af0.h"
#include "unsorted/14055e2a0.h"
#include "unsorted/1405618f0.h"
#include "unsorted/1405d1f50.h"
#include "unsorted/14069a000.h"
#include "unsorted/14099ada0.h"
#include "unsorted/140a05ee0.h"
#include "unsorted/140d20ef0.h"
#include "unsorted/140f0a560.h"
#include "unsorted/140f0a580.h"
#include "unsorted/140fc9250.h"
#include "unsorted/140fdd430.h"
#include "unsorted/1410660a0.h"
#include "unsorted/141225e20.h"
#include "unsorted/141362d70.h"
#include "unsorted/1414af520.h"
#include "unsorted/141631780.h"
#include "unsorted/1419b72e0.h"
#include "unsorted/141a289f0.h"
#include "unsorted/141aba480.h"
#include "unsorted/142093280.h"
#include "unsorted/142093310.h"
#include "unsorted/142093360.h"
#include "unsorted/142fec420.h"
#include "unsorted/1436cddd0.h"
#include "unsorted/143703970.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144d9dab0.h"
#include "unsorted/144db5e10.h"
#include "unsorted/144db7770.h"
#include "unsorted/144dc06e0.h"
#include "unsorted/144dd57c0.h"
#include "unsorted/144e24ee0.h"
#include "unsorted/144e2a0d0.h"
#include "unsorted/144e510e0.h"
#include "unsorted/144e52850.h"
#include "unsorted/144eb14c0.h"
#include "unsorted/144ec6510.h"
#include "unsorted/144ed5ad0.h"
#include "unsorted/144f1bb50.h"
#include "unsorted/144f65500.h"
#include "unsorted/144f67c80.h"
#include "unsorted/144f97130.h"
#include "unsorted/144f9fd70.h"
#include "unsorted/144feb6a0.h"
#include "unsorted/145071840.h"
#include "unsorted/145072400.h"
#include "unsorted/14534bdb0.h"
#include "unsorted/1453c60b0.h"
#include "unsorted/1454ba4b0.h"

int8_t sub_143d20bd0(uint64_t a1)
{
    return *(uint32_u *)(*(uint64_u *)((a1 & 0xfffffffffffffff0) + 32) + 476) == 12;
}

int32_t sub_143d20bf0(void *a1, uint32_t a2)
{
    uint64_t v1;
    uint32_t v2;

    v1 = (uint64_t)a2 * 112;
    if (*(uint8_t *)(((char *)(a1)) + v1 + 147) == 1) {
        v2 = *(uint32_u *)(*(uint64_u *)(*(uint64_u *)(((char *)(a1)) + 96 + v1) + 16) + 80);
    } else {
        v2 = 0xffffffff;
    }
    return v2;
}

void sub_143d20c20(void *a1, uint64_t a2, uint32_t a3)
{
    sub_14055e2a0(((struct s_1400016d0_33 *)(*(uint64_u *)a1)), __noarg, a3); return;
}

void *sub_143d20c30(struct s_143d20c30_0 *a1)
{
    uint32_t v1, v3;
    uint64_t v2, v6, v7;
    uint8_t v4;
    uint16_t v5;
    void *v8;

    v1 = a1->f0x9c_32;
    v2 = (uint64_t)((v1 >> 17) & 0x1f) * 568;
    v3 = *(uint32_u *)(g_14abbf3c4 + v2);
    if (v3 == 0) {
        return NULL;
    }
    v4 = *(uint8_t *)(g_14abbf427 + v2);
    if (v4 == 255) {
        return NULL;
    }
    v5 = *(uint16_u *)(*(uint64_u *)(g_14abbf3d0 + v2) + ((uint64_t)(v3 * (v1 & 0x1ffff) + v4) << 1));
    if (v5 != 0xffff) {
        v6 = *(uint64_u *)(g_14abbf3e0 + v2) + ((uint32_t)v4 << 4);
        v7 = *(uint64_u *)v6;
        if (v7 != 0) {
            return (void *)(v7 + v5 * *(uint64_u *)(v6 + 8));
        }
    }
    v8 = *(ptr_u *)(*(uint64_u *)(g_14abbf3b8 + v2) + ((uint64_t)v4 << 3));
    return ((void *)(VCALL(v8, 1)(v8, a1, v1, 0)));
}

void sub_143d20cd0(struct s_143d20cd0_0 *a1, int32_t a2)
{
    int16_t v1;
    struct s_143d20cd0_34 *v2;
    uint64_t v3, v5;
    uint16_t v4;

    v1 = *(uint16_u *)(*(uint64_u *)*(uint64_u *)(a1->f0x20_64 + 248) + ((int64_t)a2 << 1));
    if (v1 == -1) {
        return;
    }
    v2 = ((struct class_146208640 *)(*(ptr_u *)(((char *)(sub_144e25990(a1->f0x9c_32))) + 24)));
    v3 = sub_144e25cf0(v2, (uint32_t)v1);
    if (v1 >= 0 && (uint16_t)v3 != 0xffff) {
        v4 = (uint16_t)sub_140554af0(v2, (uint16_t)v3);
        if (v4 != 0xffff) {
            v5 = *(uint64_u *)(*(uint64_u *)(v2->f0x8_64 + 32) + 136) + ((uint32_t)v4 << 4) + 8;
            *(uint64_u *)v5 = *(uint64_u *)v5 | 0x600;
        }
    }
    return;
}

void sub_143d20d50(void *a1, struct s_141631780_1 *a2, struct s_141631780_2 *a3)
{
    sub_141631780(*(uint32_u *)a1, a2, a3); return;
}

void sub_143d20d60(void *a1, struct s_142093360_1 *a2, struct s_142093360_2 *a3)
{
    sub_142093360(*(uint32_u *)a1, a2, a3); return;
}

int8_t sub_143d20d70(int32_t a1, struct s_143d20d70_1 *a2, uint32_t a3)
{
    uint64_t v1, v2;
    void *v3;

    if (a1 >= 1) {
        if (a2->f0x60_32 == a3) {
            return 1;
        }
        v1 = (uint32_t)a1;
        v2 = 0;
        v3 = ((char *)((void *)a2)) + 288;
        for (;;) {
            if (v1 - 1 == v2) {
                v2 = v1;
                break;
            }
            v2 = v2 + 1;
            if (*(uint32_u *)v3 == a3) break;
            v3 = ((char *)(v3)) + 192;
        }
        return v2 < v1;
    }
    return 0;
}

void sub_143d20dc0(struct s_143d20dc0_0 *a1, uint32_t a2)
{
    uint32_t v1;
    struct s_143d20d70_1 *v2;
    struct s_143d20dc0_32 *v3;
    struct s_141362d70_0 *v4;

    v1 = a1->f0x24_32;
    v2 = (struct s_143d20d70_1 *)a1->f0x30_64;
    if ((uint8_t)sub_143d20d70(v1, v2, a2) == 0) {
        return;
    }
    v3 = (struct s_143d20dc0_32 *)sub_14099b8c0(v1, v2, a2);
    v4 = ((struct class_146208640 *)(*(ptr_u *)(((char *)(sub_144e25990(*(uint32_u *)((a1->f0x8_64 & 0xfffffffffffffff0) + 156)))) + 24)));
    sub_141362d70(v4, (uint32_t)sub_144e25cf0(v4, *(uint32_u *)(v3->f0x8_64 + 48))); return;
}

int32_t sub_143d20e40(uint32_t a1)
{
    uint32_t v1, v2;

    v1 = a1 - 83;
    if (v1 > 3) {
        v2 = 0xffffffff;
    } else {
        v2 = *(uint32_u *)(g_1465469d8 + ((uint64_t)v1 << 2));
    }
    return v2;
}

void sub_143d20e60(struct s_143d20e60_0 *a1, uint32_t a2)
{
    a1->f0x53c_32 = a2 + *(uint32_u *)&g_14abbef40;
    return;
}

int8_t sub_143d20e70(uint64_t a1)
{
    uint64_t v1, v3;
    struct s_143d20e70_32 *v2;

    v1 = a1 & 0xfffffffffffffff0;
    if (v1 != 0) {
        v2 = (struct s_143d20e70_32 *)sub_144eb3750(*(uint32_u *)(v1 + 156));
        if (v2 != NULL) {
            if ((uint8_t)sub_14534c8f0(v2) == 0) {
                v3 = sub_144e52850(v2->f0x9c_32);
                return (uint8_t)v3 ^ 1;
            }
        }
    }
    return 0;
}

void sub_143d20ec0(struct s_143d20ec0_0 *a1)
{
    a1->f0x554_8 = 0;
    sub_142093280(a1); return;
}

void sub_143d20ed0(struct s_143d20ed0_0 *a1, uint128_t a2, uint8_t a3)
{
    a1->f0x554_8 = a3;
    sub_143d20ee0(a1, a2); return;
}

void sub_143d20ee0(struct s_1419b85a0_0 *a1, uint128_t a2)
{
    sub_1419b85a0(a1, 83, a2);
    sub_1419b85a0(a1, 84, a2);
    sub_1419b85a0(a1, 85, a2);
    sub_1419b85a0(a1, 86, a2);
    sub_1419b85a0(a1, 87, a2);
    sub_1419b85a0(a1, 88, a2);
    sub_1419b85a0(a1, 89, a2);
    sub_1419b85a0(a1, 90, a2);
    sub_1419b85a0(a1, 91, a2);
    sub_1419b85a0(a1, 92, a2);
    sub_1419b85a0(a1, 93, a2);
    sub_1419b85a0(a1, 94, a2); return;
}

void sub_143d20fd0(struct s_143d20fd0_0 *a1)
{
    uint32_t v1;

    v1 = *(uint32_u *)&g_14abbef40;
    a1->f0x530_32 = v1 - 500;
    a1->f0x52c_32 = v1 + 500;
    sub_140fdd430(((struct class_1461fd800 *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&g_14ab760a0 + 1088) + 2176))), a1); return;
}

int32_t sub_143d21010(struct s_143d21010_0 *a1)
{
    uint64_t v1, v2;

    v1 = a1->f0x8_64;
    if ((uint8_t)sub_143d20bd0(v1) == 0) {
        v2 = 0;
    } else {
        v2 = (uint32_t)sub_143d21060(a1);
        v1 = a1->f0x8_64;
    }
    if ((uint8_t)sub_142093310(v1) != 0) {
        sub_143d21730(a1);
        v2 = (v2 & 0xffffffffffffff00) | 1;
    }
    return v2;
}

int32_t sub_143d21060(struct s_143d21060_0 *a1)
{
    uint64_t r14;
    void *v1, *v10, *v14, *v15, *v24;
    uint64_t v2, v13, v21, v25, v40, v52, v55;
    uint32_t v3, v16, v26, v30, v31;
    v256_t v4, v5, v6, v7, v8, v9;
    uint128_t v11, v12, v33, v34, v35, v36, v37, v38, v39, v41, v42, v43, v44, v45, v46, v47, v48, v50;
    struct s_143d21060_34 *v17;
    struct s_143d21060_35 *v18;
    struct s_143d21060_36 *v19;
    int32_t v20, v23;
    int64_t v22;
    uint8_t v27, v29;
    struct s_143d21060_38 *v28;
    float v32;
    struct s_140f0a560_0 *v49;
    uint16_t v51;
    struct s_143d21060_40 *v53, *v54;
    uint8_t local_e98[48];
    uint128_t local_e68;
    uint128_t local_e58;
    uint8_t local_e48[40];
    uint8_t local_e20[1224];
    uint8_t local_958[40];
    uint8_t local_930[1133];
    uint8_t local_4b8[400];
    uint8_t local_328[572];

    v1 = (void *)(a1->f0x8_64 & 0xfffffffffffffff0);
    if ((*(uint8_t *)(((char *)(v1)) + 250) & 0xfe) != 12) {
        v2 = 0;
    } else {
        if (a1->f0x548_32 == 1) {
            v2 = (r14 & 0xffffffffffffff00) | 1;
            return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
        }
        *(uint32_u *)&local_4b8[368] = 0;
        *(uint128_u *)&local_4b8[376] = 0;
        *(ptr_u *)&local_4b8[392] = local_328;
        *(uint32_u *)&local_4b8[384] = 6;
        *(uint64_u *)&local_328[48] = 128;
        *(uint32_u *)&local_328[568] = 0;
        sub_140f0a580(((struct s_140f0a580_0 *)(local_e48)));
        if (*(uint8_t *)(*(uint64_u *)local_e48 + 30) != 3) {
            memcpy(local_958, local_e48, 1264);
        } else {
            v3 = *(uint32_u *)&local_e48[36];
            *(v256_u *)local_958 = *(v256_u *)local_e48;
            *(uint64_u *)&local_958[32] = 256;
            if (v3 != 0) {
                if (v3 >= 257) {
                    *(uint32_u *)&local_958[32] = v3;
                }
                memcpy(local_930, local_e20, (uint64_t)v3 << 2);
                *(uint32_u *)&local_958[36] = v3;
            }
            v4 = *(v256_u *)&local_e20[1024];
            v5 = *(v256_u *)&local_e20[1101];
            v6 = *(v256_u *)&local_e20[1088];
            *(v256_u *)&local_930[1056] = *(v256_u *)&local_e20[1056];
            v7 = *(v256_u *)&local_e20[1144];
            *(v256_u *)&local_930[1101] = v5;
            *(v256_u *)&local_930[1088] = v6;
            *(v256_u *)&local_930[1024] = v4;
            v8 = *(v256_u *)&local_e20[1176];
            *(v256_u *)local_4b8 = v7;
            v9 = *(v256_u *)&local_e20[1192];
            *(v256_u *)&local_4b8[32] = v8;
            *(v256_u *)&local_4b8[48] = v9;
        }
        *(ptr_u *)local_958 = local_4b8;
        if (a1->f0x24_32 == 0) {
            v2 = 0;
        } else {
            v10 = ((char *)(v1)) + 156;
            *(uint64_u *)&local_e98[40] = ((uint64_u)(sub_144e2a320(*(uint32_u *)v10)));
            v11 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
            v12 = v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v11), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v11, v11);
            v13 = 0;
            v2 = 0;
            do {
                v14 = (void *)(a1->f0x30_64 + v13 * 192);
                if (0.0f >= *(float_u *)(*(uint64_u *)v14 + 20)) goto continue_b41;
                v2 = (v2 & 0xffffffffffffff00) | 1;
                v15 = ((char *)(v14)) + 88;
                v16 = *(uint32_u *)v15;
                if ((v16 & 0xc00) == 0) goto continue_b41;
                v17 = (struct s_143d21060_34 *)sub_140a06bb0(*(uint32_u *)v10);
                if (v17 == NULL) goto continue_b41;
                v18 = ((struct s_140001440_32 *)(*(ptr_u *)(*(uint64_u *)&local_e98[40] + ((uint64_t)(!((v16 >> 11) & 1) ^ v17->f0x1c_8) << 3) + 32)));
                if (v18 == NULL) goto continue_b41;
                v19 = (struct s_143d21060_36 *)sub_144f1bf10(v18->f0x9c_32);
                if (v19 == NULL) goto continue_b41;
                v20 = v19->f0x24_32;
                if (v20 < 1) goto continue_b41;
                v21 = 0;
                v22 = 0;
                v23 = v20;
                do {
                    v24 = (void *)(v19->f0x30_64 + v21);
                    if (!(*(float_u *)(*(uint64_u *)v24 + 20) > 0.0f)) goto continue_b22;
                    if ((uint8_t)sub_143d22600(((struct s_140047ce0_0 *)(v14)), v1, ((struct s_140047ce0_0 *)(v24)), v18) != 0) {
                        v25 = sub_1410672c0(((struct s_140047ce0_0 *)(v14)), local_e48, 0);
                        v2 = (v21 & 0xffffffffffffff00) | 1;
                        if ((uint8_t)v25 == 0) goto continue_b41;
                        v26 = a1->f0x548_32;
                        if (v26 == 3) {
                            v27 = 1;
                        } else if (v26 != 0) {
                            v27 = 0;
                        } else {
                            *(uint128_t *)local_e98 = 0;
                            *(uint64_u *)&local_e98[16] = 0;
                            *(uint64_u *)&local_e98[24] = 0x1ffffffff;
                            *(uint32_u *)&local_e98[32] = 0;
                            *(uint8_t *)&local_e98[36] = 0;
                            v28 = ((struct s_140564150_39 *)(*(ptr_u *)(((char *)(v14)) + 8)));
                            v29 = v28->f0x18_8;
                            if ((v29 & 1) != 0) {
                                v30 = as_u32(1.5f * *(float_u *)(*(uint64_u *)v14 + 20));
                            } else {
                                v31 = *(uint32_u *)v15;
                                if ((v31 & 0x40000) != 0) {
                                    v30 = as_u32(1.5f * *(float_u *)(*(uint64_u *)v14 + 20));
                                } else if ((v29 & 2) == 0 || (v29 & 4) != 0 || (v31 & 0x400000) != 0) {
                                    v32 = v28->f0x8_f32;
                                    if (0.0f > v32) {
                                        v30 = *(uint32_u *)(*(uint64_u *)v14 + 20);
                                    } else if (0.01f > f32_min_x86(1.0f, v32)) {
                                        v30 = *(uint32_u *)(*(uint64_u *)v14 + 20);
                                    } else {
                                        v30 = as_u32(1.5f * *(float_u *)(*(uint64_u *)v14 + 20));
                                    }
                                } else {
                                    v30 = *(uint32_u *)(*(uint64_u *)v14 + 20);
                                }
                            }
                            v33 = *(uint128_t *)(((char *)(v1)) + 112);
                            v34 = *(uint32_u *)&local_e20[8];
                            v35 = *(uint32_u *)&local_e20[12];
                            v36 = *(uint32_u *)&local_e20[16];
                            v37 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v33, v33, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                            v38 = v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v37, v37, 1, 3), v33);
                            v39 = v_fround_rtz32x4(v_fmul32x4(v12, v38));
                            v40 = v_truncsats32to16x4(v_ftosi_rtz32x4(v39));
                            v41 = ((uint128_t)v40 << 64) | v40;
                            v42 = v_shuffle32x4(v_shuffle32x4(v38, v_fmuladd32x4(v_fneg32x4(v39), u128(0x4200000042000000, 0x4200000042000000), v38), 4, 5, 2, 3), v41, 0, 1, 2, 4);
                            v43 = v_fmuladd32x4(v_shuffle32x4(0, *(uint128_u *)(((char *)(v1)) + 96), 4, 5, 6, 3), v_shuffle32x4(v36, v36, 0, 0, 0, 0), v_fmuladd32x4(v_shuffle32x4(0, *(uint128_u *)(((char *)(v1)) + 80), 4, 5, 6, 3), v_shuffle32x4(v35, v35, 0, 0, 0, 0), v_fmuladd32x4(v_shuffle32x4(v34, v34, 0, 0, 0, 0), *(uint128_u *)(((char *)(v1)) + 64), v42)));
                            v44 = v_shuffle32x4(v43, v41, 0, 1, 2, 4);
                            v45 = v_fround_rtz32x4(v_fmul32x4(v12, v44));
                            v46 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v45));
                            v47 = v_shuffle32x4(v_shuffle32x4(v43, v_fmuladd32x4(v_fneg32x4(v45), u128(0x4200000042000000, 0x4200000042000000), v44), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v46, v46, 0, 0, 0, 0), v42), 0, 1, 2, 7);
                            v48 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v47, v47, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                            v49 = (struct s_140f0a560_0 *)sub_144febb80(local_958);
                            v50 = v30;
                            local_e68 = v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v48, v48, 1, 3), v47);
                            local_e58 = v_shuffle32x4(v50, v50, 0, 0, 0, 0);
                            sub_140f0a560(v49, &local_e68, &local_e58);
                            *(uint64_u *)&local_930[1096] = 2560;
                            *(ptr_u *)&local_4b8[376] = local_e98;
                            sub_144ec6720();
                            v51 = *(uint16_u *)&local_e98[28];
                            v52 = (uint32_t)v51 << 6;
                            v53 = (struct s_143d21060_40 *)sub_144f97130(v52);
                            if (v51 != 0 && v53 != NULL) {
                                v54 = v53;
                                do {
                                    *(v256_u *)(((char *)((void *)v54)) + 16) = v256(0, 0, 0, 0);
                                    *(v256_u *)v54 = v256(0, 0, 0, 0);
                                    v54->f0x20_64 = 0xffffffff00000000;
                                    v54->f0x28_16 = 0xffff;
                                    v54 = ((struct s_1400dd220_37 *)(((char *)((void *)v54)) + 64));
                                } while ((uint64_t)v54 != (uint64_t)v53 + v52);
                            }
                            *(ptr_u *)local_e98 = v53;
                            sub_144ec6670();
                            *(uint8_t *)&local_e98[36] = 1;
                            sub_144f65500(((struct class_146208640 *)(*(uint64_u *)local_958)), ((void *)(*(uint64_u *)local_e98)), *(uint16_u *)&local_e98[28], 0);
                            *(ptr_u *)(*(uint64_u *)local_958 + 16) = local_e98;
                            v27 = (uint8_t)sub_1400d0610(((struct s_140095710_0 *)(local_958)), 0);
                            sub_144e510e0(((struct class_1463708a0 *)(local_e98)));
                        }
                        sub_143d22b60(((struct s_140047ce0_0 *)(v14)), v27, v27 ^ 1);
                        goto continue_b41;
                    }
                    v23 = v19->f0x24_32;
                continue_b22:
                    v22 = v22 + 1;
                    v21 = v21 + 192;
                } while (v22 < v23);
                v2 = (v21 & 0xffffffffffffff00) | 1;
            continue_b41:
                v13 = v13 + 1;
            } while (v13 < a1->f0x24_32);
        }
        *(uint64_u *)&local_328[48] = 128;
        *(uint32_u *)&local_4b8[388] = 0;
        v55 = *(uint64_u *)&local_4b8[392];
        if ((uint64_t)local_328 != v55 && v55 != 0) {
            sub_144d9c130(v55);
        }
        *(uint32_u *)&local_4b8[384] = 6;
        *(uint64_u *)&local_4b8[392] = 0;
        sub_144f67c80(((struct s_140095710_0 *)(local_958)));
    }
    return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
}

void sub_143d21730(struct s_143d21730_0 *a1)
{
    uint64_t v1, v18, v23, v34, v56, v61, v62, v63, v67, v68, v74, v75, v81, v82, v85, v90, v93, v101,
        v107, v113, v115, v124, v129, v130, v131, v133;
    void *v2, *v15, *v21, *v103, *v134;
    uint32_t v3, v8, v13, v14, v50, v53, v54, v55, v57, v58, v64, v70, v71, v72, v77, v78, v80, v89, v92,
        v95, v105, v106, v108, v111, v114, v117, v127, v136, v137;
    struct s_143d21730_32 *v4;
    struct s_143d21730_33 *v5;
    uint8_t v6, v51, v91, v94, v99, v112, v116, v122;
    uint128_t v7, v16, v17, v25, v26, v27, v28, v29, v30, v31, v32, v33, v35, v36, v37, v38, v39, v40,
        v41, v42, v43, v44, v45, v46, v47, v49, v66, v83;
    float v9, v19, v48;
    struct s_143d21730_34 *v10, *v52;
    int32_t v11, v12;
    int64_t v20;
    struct s_143d21730_35 *v22;
    struct s_143d21730_36 *v24;
    struct s_143d21730_37 *v59;
    struct s_144fa46c0_1 *v60;
    struct s_142feecc0_0 *v65;
    struct s_143d21730_38 *v69;
    struct s_144fa46c0_0 *v73;
    struct s_143d21730_39 *v76;
    struct s_140100070_1 *v79;
    struct s_1436d11a0_0 *v84;
    v256_t v86, v87, v88, v96, v97, v98, v100, v102, v109, v110, v118, v119, v120, v121, v123, v125;
    struct class_1464dde60 *v104;
    struct s_141a289f0_2 *v126;
    struct s_143d21730_40 *v128;
    bool v132;
    struct s_143d21730_41 *v135;
    uint8_t local_88a;
    uint8_t local_889[17];
    uint8_t local_878[13];
    uint8_t local_868[21];
    uint8_t local_850[32];
    uint128_t local_828;
    uint128_t local_818;
    uint128_t local_808;
    uint8_t local_7f8[21];
    uint128_t local_7b8;
    uint8_t local_7a8[24];
    uint8_t local_790[60];
    uint8_t local_748[396];
    uint8_t local_5b8[68];
    uint8_t local_568[12];
    uint8_t local_558[21];
    uint8_t local_540[44];
    uint8_t local_508[396];
    uint8_t local_378[92];
    uint8_t local_318[68];
    uint8_t local_2c8[396];
    uint8_t local_138[68];

    v1 = *(uint64_u *)&g_14ab56e38;
    v2 = (void *)(a1->f0x8_64 & 0xfffffffffffffff0);
    if (((v1 != 0) & (v2 != NULL)) == 0) {
        sub_141225ea0(a1); return;
    }
    v3 = a1->f0x544_32;
    if (v3 != 0) {
        if ((uint8_t)sub_144db7770(v3) != 0) {
            v4 = (struct s_143d21730_32 *)sub_14099b8c0(a1->f0x24_32, ((void *)(a1->f0x30_64)), 1);
            if (v4 != NULL) {
                v5 = (struct s_143d21730_33 *)v4->f0x8_64;
                v6 = v5->f0x18_8;
                if ((v6 & 1) != 0) {
                    v7 = 0;
                } else {
                    v8 = v4->f0x58_32;
                    if ((v8 & 0x40000) != 0) {
                        v7 = 0;
                    } else {
                        if ((v6 & 2) != 0 && (v6 & 4) == 0) {
                            if ((v8 & 0x400000) == 0) {
                                v7 = 0x3f800000;
                                goto L_b10;
                            }
                        }
                        v9 = v5->f0x8_f32;
                        if (((uint8_t)(v_fcmp_olt32x4((uint128_t)as_u32(v9), 0) | v_fcmp_olt32x4(insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v9)), 0, 32), 0x3c23d70a)) & 1) != 0) {
                            v7 = 0x3f800000;
                        } else {
                            v7 = 0;
                        }
                    }
                }
            L_b10:
                *(uint32_u *)local_7a8 = 64;
                sub_141aba480(v4, v7, 0, local_7a8, 0, 1);
            }
            a1->f0x544_32 = 0;
        }
    }
    *(uint64_u *)&local_889[9] = v1;
    v10 = (struct s_143d21730_34 *)sub_144db62b0(((struct s_1400016d0_33 *)(v2)));
    v11 = a1->f0x24_32;
    if (v11 < 1) {
        v12 = v11;
        v13 = 0xffffffff;
        v14 = 0xffffffff;
    } else {
        v15 = (void *)a1->f0x30_64;
        if (v15 == NULL) {
            v12 = v11;
            v13 = 0xffffffff;
            v14 = 0xffffffff;
        } else {
            *(uint32_u *)&local_889[1] = 0xffffffff;
            *(uint32_u *)&local_889[5] = 0xffffffff;
            v16 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
            v17 = v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v16), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v16, v16);
            v18 = 0;
            v19 = -1.0f;
            v20 = 1;
            v12 = v11;
            for (;;) {
                if (v15 != NULL) {
                    v21 = ((char *)(v15)) + v18;
                    v22 = ((struct s_14069b2c0_33 *)(*(ptr_u *)(((char *)(v21)) + 8)));
                    if ((v22->f0x18_8 & 1) == 0 && (*(uint32_u *)(((char *)(v21)) + 88) & 0x40000) == 0) {
                        if (v10 == NULL) {
                            v23 = 0xffffffff;
                        } else {
                            v23 = (uint32_t)sub_1405653a0(v10, v22->f0x30_32);
                        }
                        v24 = (struct s_143d21730_36 *)sub_144ed5ad0(((struct s_1400016d0_33 *)(v2)), v23);
                        if (v24 != NULL && v24->f0x34_32 == 9) {
                            if ((uint8_t)sub_1410672c0(((struct s_140047ce0_0 *)(v21)), local_7a8, 0) != 0) {
                                v25 = *(uint128_t *)(((char *)(v2)) + 112);
                                v26 = *(uint32_u *)&local_790[24];
                                v27 = *(uint32_u *)&local_790[28];
                                v28 = v_shuffle32x4(0, *(uint128_u *)(((char *)(v2)) + 96), 4, 5, 6, 3);
                                v29 = *(uint32_u *)&local_790[32];
                                v30 = *(uint128_t *)(*(uint64_u *)&local_889[9] + 112);
                                v31 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v25, v25, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                                v32 = v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v31, v31, 1, 3), v25);
                                v33 = v_fround_rtz32x4(v_fmul32x4(v17, v32));
                                v34 = v_truncsats32to16x4(v_ftosi_rtz32x4(v33));
                                v35 = ((uint128_t)v34 << 64) | v34;
                                v36 = v_shuffle32x4(0, *(uint128_u *)(((char *)(v2)) + 80), 4, 5, 6, 3);
                                v37 = v_shuffle32x4(v_shuffle32x4(v32, v_fmuladd32x4(v_fneg32x4(v33), u128(0x4200000042000000, 0x4200000042000000), v32), 4, 5, 2, 3), v35, 0, 1, 2, 4);
                                v38 = v_fmuladd32x4(v_shuffle32x4(v26, v26, 0, 0, 0, 0), *(uint128_u *)(((char *)(v2)) + 64), v37);
                                local_818 = v30;
                                v39 = v_fmuladd32x4(v28, v_shuffle32x4(v29, v29, 0, 0, 0, 0), v_fmuladd32x4(v36, v_shuffle32x4(v27, v27, 0, 0, 0, 0), v38));
                                v40 = v_shuffle32x4(v39, v35, 0, 1, 2, 4);
                                v41 = v_fround_rtz32x4(v_fmul32x4(v17, v40));
                                v42 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v41));
                                v43 = v_shuffle32x4(v_shuffle32x4(v39, v_fmuladd32x4(v_fneg32x4(v41), u128(0x4200000042000000, 0x4200000042000000), v40), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v42, v42, 0, 0, 0, 0), v37), 0, 1, 2, 7);
                                v44 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v43, v43, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                                v45 = v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v44, v44, 1, 3), v43);
                                sub_144dc3790(&local_818, &local_808);
                                v46 = v_fsub32x4(v45, local_808);
                                local_828 = v30;
                                v47 = v_fmul32x4(v46, v46);
                                sub_144dc3790(&local_828, local_568);
                                v48 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v47, v47, 0, 2, 4, 6), v_shuffle32x4(v47, v47, 1, 3, 5, 7)));
                                if (16.0f > v48) {
                                    v49 = v_shuffle64x2(v45, v45, 1, 2);
                                    if (1.5f > as_f32((uint32_t)(insert128(v49, as_u32(as_f32((uint32_t)v49) - *(float_u *)&local_568[8]), 0, 32) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))) && (v19 > v48 || *(uint32_u *)&local_889[1] == -1)) {
                                        *(uint32_u *)&local_889[5] = *(uint32_u *)(((char *)(v21)) + 96);
                                        *(uint32_u *)&local_889[1] = v20 - 1;
                                        v19 = v48;
                                    }
                                }
                            }
                            v12 = a1->f0x24_32;
                        }
                    }
                }
                if (v20 >= v12) break;
                v15 = (void *)a1->f0x30_64;
                v18 = v18 + 192;
                v20 = v20 + 1;
            }
            v13 = *(uint32_u *)&local_889[1];
            v14 = *(uint32_u *)&local_889[5];
        }
    }
    v50 = a1->f0x54c_32;
    v51 = 1;
    if (v50 != 0x1ffff) {
        v52 = ((struct s_1400016d0_33 *)(*(ptr_u *)&g_14a9b3f48));
        v53 = *(uint32_u *)(v52->f0x28_64 + ((uint64_t)(v50 & 0x1ffff) << 2));
        if ((v50 ^ v53) <= 0x1ffff && (v54 = v52->f0x30_32, (v53 & v54) == v54)) {
            v51 = v52->f0x0_64 == 0;
        }
    }
    if (v13 == -1) {
        sub_141225ea0(a1); return;
    }
    v55 = a1->f0x540_32;
    if (((v55 == v13) | v51) == 0) {
        sub_141225ea0(a1); return;
    }
    if (v14 == 0) {
        v56 = 0xd41df3cc;
        v57 = v14;
        v58 = 0xa859ee82;
    } else if (v14 == 1) {
        v56 = 0x2303a6a5;
        v57 = v14;
        v58 = 0xad6357f9;
    } else {
        if (v14 != 9) {
            return;
        }
        v56 = 0x22c7d96d;
        v57 = v14;
        v58 = 0x2f0ae367;
    }
    v59 = ((struct s_14003d9b0_32 *)(*(ptr_u *)&g_14ab7f650));
    v60 = (struct s_144fa46c0_1 *)sub_1400ff260(((struct s_1400ff260_0 *)(v59->f0x238_64)), v59->f0x240_16, v56);
    if (v60 == NULL || (v51 | (v55 != v13)) == 0) {
        return;
    }
    if (sub_140417e10(0xfa63e593) == 0) {
        return;
    }
    *(uint32_u *)&local_889[1] = v13;
    sub_145071840(((struct s_1400ff690_0 *)(local_868)));
    sub_140fc9250(((struct s_1400ff690_0 *)(local_868)), ((struct s_1400016d0_33 *)(v2)));
    sub_140d23550(((struct s_140d23550_0 *)(local_568)));
    v61 = *(uint64_u *)&local_868[13];
    *(uint128_t *)local_558 = *(uint128_t *)local_868;
    *(uint64_u *)&local_558[13] = v61;
    sub_1453c60b0(((struct s_1400028d0_0 *)(local_540)), ((struct s_1400028d0_0 *)(local_850)));
    v62 = *(uint64_u *)&local_850[24];
    *(uint32_u *)&local_889[5] = v57;
    *(uint64_u *)&local_540[24] = v62;
    *(uint64_u *)&local_568[4] = 0;
    *(uint32_u *)&local_508[80] = v58;
    *(ptr_u *)&local_508[72] = v60;
    if (v57 != 1) {
        v63 = (uint64_t)sub_143d22530;
    } else {
        v63 = (uint64_t)sub_143d224d0;
    }
    *(uint64_u *)local_7f8 = v63;
    sub_144dd57c0(((struct s_1401850f0_32 *)(local_7a8)), a1, 0, local_7f8, 8);
    v64 = *(uint32_u *)&local_850[16];
    v65 = ((struct s_1400016d0_33 *)(*(ptr_u *)&local_889[9]));
    *(ptr_u *)local_790 = (void *)sub_1403b4dc0;
    v66 = *(uint128_u *)local_7a8;
    v67 = (uint64_t)v64 & 0x1ffff;
    *(uint64_u *)&local_508[224] = *(uint64_u *)&local_7a8[16];
    v68 = *(uint64_u *)local_790;
    *(uint128_u *)&local_508[208] = v66;
    *(uint64_u *)&local_508[232] = v68;
    *(uint32_u *)&local_508[240] = 0x1ffff;
    *(uint64_u *)&local_508[248] = 0;
    *(uint8_t *)&local_508[256] = 0;
    if (v67 != 0x1ffff) {
        v69 = ((struct s_14000b5b0_33 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v64 >> 17) & 0x1f) << 3))));
        if (v69 != NULL) {
            v70 = *(uint32_u *)(v69->f0x28_64 + (v67 << 2));
            if (((v70 >> 17) & 0x3ff) == v64 >> 22) {
                v71 = v69->f0x30_32;
                if ((v70 & v71) == v71 && v69->f0x0_64 != 0) {
                    v72 = *(uint32_u *)&local_508[84];
                    v73 = ((struct s_144fa46c0_0 *)(*(ptr_u *)&g_14ab7f650));
                    v74 = (uint64_t)v72 & 0x1ffff;
                    if (v74 == 0x1ffff) {
                        v75 = 0;
                    } else {
                        v76 = ((struct s_140002320_36 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v72 >> 17) & 0x1f) << 3))));
                        if (v76 == NULL) {
                            v75 = 0;
                        } else {
                            v77 = v76->f0x30_32;
                            v78 = *(uint32_u *)(v76->f0x28_64 + (v74 << 2));
                            v75 = (((v72 >> 22) ^ ((v78 >> 17) & 0x3ff)) | ((v78 & v77) ^ v77)) == 0 ? v76->f0x8_32 * (uint32_t)v74 + v76->f0x0_64 : 0;
                        }
                    }
                    v79 = (struct s_140100070_1 *)sub_144fa46c0(v73, v60, v65, ((struct s_1400016d0_33 *)(sub_144fa45d0(local_568))), v75, 0);
                    if (v79 != NULL) {
                        sub_140100070(local_7f8, v79, *(uint32_u *)&local_850[16], v65);
                        v80 = *(uint32_u *)local_7f8;
                        if (v80 != 0) {
                            local_7b8 = 0;
                            sub_1400ff690(((struct s_1400ff690_0 *)(local_7a8)), ((struct s_1400016d0_33 *)(v2)), v80, &local_7b8);
                            v81 = *(uint64_u *)&local_7a8[13];
                            *(uint128_t *)local_868 = *(uint128_t *)local_7a8;
                            *(uint64_u *)&local_868[13] = v81;
                            sub_1453c60b0(((struct s_1400028d0_0 *)(local_850)), ((struct s_1400028d0_0 *)(local_790)));
                            v82 = *(uint64_u *)&local_790[24];
                            *(uint64_u *)&local_850[24] = v82;
                            v83 = *(uint128_t *)local_868;
                            *(uint64_u *)&local_558[13] = *(uint64_u *)&local_868[13];
                            *(uint128_t *)local_558 = v83;
                            sub_1453c60b0(((struct s_1400028d0_0 *)(local_540)), ((struct s_1400028d0_0 *)(local_850)));
                            *(uint64_u *)&local_540[24] = v82;
                        }
                    }
                }
            }
        }
    }
    sub_145072400(((struct s_1400ff690_0 *)(local_7f8)), ((struct s_1404e9720_34 *)(local_868)));
    *(uint8_t *)&local_7f8[20] = *(uint8_t *)&local_7f8[20] & 0xfe;
    v84 = ((struct s_140040480_0 *)(*(ptr_u *)&g_14a9b3e18));
    v85 = *(uint64_u *)local_568;
    *(uint32_u *)&local_378[88] = *(uint32_u *)&local_568[8];
    *(uint64_u *)&local_378[80] = v85;
    sub_145072400(((struct s_1400ff690_0 *)(local_318)), ((struct s_1404e9720_34 *)(local_558)));
    *(uint32_u *)&local_318[64] = *(uint32_u *)&local_540[40];
    sub_145072400(((struct s_1400ff690_0 *)(local_2c8)), ((struct s_1404e9720_34 *)(local_508)));
    v86 = *(v256_u *)&local_508[96];
    v87 = *(v256_u *)&local_508[116];
    v88 = *(v256_u *)&local_508[152];
    v89 = *(uint32_u *)&local_508[184];
    v90 = *(uint64_u *)&local_508[192];
    v91 = *(uint8_t *)&local_508[200];
    v92 = *(uint32_u *)&local_508[240];
    v93 = *(uint64_u *)&local_508[248];
    v94 = *(uint8_t *)&local_508[256];
    v95 = *(uint32_u *)&local_508[296];
    *(v256_u *)&local_2c8[64] = *(v256_u *)&local_508[64];
    v96 = *(v256_u *)&local_508[208];
    *(v256_u *)&local_2c8[96] = v86;
    *(v256_u *)&local_2c8[116] = v87;
    *(v256_u *)&local_2c8[152] = v88;
    *(uint32_u *)&local_2c8[184] = v89;
    *(uint64_u *)&local_2c8[192] = v90;
    *(uint8_t *)&local_2c8[200] = v91;
    v97 = *(v256_u *)&local_508[352];
    v98 = *(v256_u *)&local_508[364];
    v99 = *(uint8_t *)&local_508[312];
    *(v256_u *)&local_2c8[208] = v96;
    v100 = *(v256_u *)&local_508[264];
    *(uint32_u *)&local_2c8[240] = v92;
    *(uint8_t *)&local_2c8[256] = v94;
    *(uint64_u *)&local_2c8[248] = v93;
    v101 = *(uint64_u *)&local_508[304];
    *(v256_u *)&local_2c8[264] = v100;
    v102 = *(v256_u *)&local_508[320];
    *(uint32_u *)&local_2c8[296] = v95;
    *(uint64_u *)&local_2c8[304] = v101;
    *(uint8_t *)&local_2c8[312] = v99;
    *(v256_u *)&local_2c8[364] = v98;
    *(v256_u *)&local_2c8[352] = v97;
    *(v256_u *)&local_2c8[320] = v102;
    sub_145072400(((struct s_1400ff690_0 *)(local_138)), ((struct s_1404e9720_34 *)(local_378)));
    v103 = ((char *)((void *)v84)) + 0x40188;
    *(uint32_u *)&local_138[64] = *(uint32_u *)&local_378[64];
    sub_140004b40(((struct s_140004b40_0 *)(v103)));
    *(uint8_t *)local_889 = 0;
    local_88a = 0;
    *(ptr_u *)&local_889[9] = v84;
    v104 = (struct class_1464dde60 *)sub_140d22bb0(v84, 0xfa63e593, ((struct s_1404e9720_34 *)(local_7f8)), local_889, ((uint64_t)(&local_88a)));
    if (local_88a == 1) {
        v105 = *(uint32_u *)&local_889[1];
        v106 = *(uint32_u *)&local_889[5];
        *(uint32_u *)local_878 = 8;
        v107 = *(uint64_u *)&local_378[80];
        v108 = *(uint32_u *)&local_378[88];
        *(uint32_u *)&local_878[4] = v105;
        *(uint32_u *)&local_878[8] = v106;
        *(uint8_t *)&local_878[12] = 1;
        *(uint64_u *)local_7a8 = v107;
        *(uint32_u *)&local_7a8[8] = v108;
        sub_145072400(((struct s_1400ff690_0 *)(&local_7a8[16])), ((struct s_1404e9720_34 *)(local_318)));
        *(uint32_u *)&local_790[56] = *(uint32_u *)&local_318[64];
        sub_145072400(((struct s_1400ff690_0 *)(local_748)), ((struct s_1404e9720_34 *)(local_2c8)));
        v109 = *(v256_u *)&local_2c8[116];
        v110 = *(v256_u *)&local_2c8[96];
        v111 = *(uint32_u *)&local_2c8[184];
        v112 = *(uint8_t *)&local_2c8[200];
        v113 = *(uint64_u *)&local_2c8[192];
        v114 = *(uint32_u *)&local_2c8[240];
        v115 = *(uint64_u *)&local_2c8[248];
        v116 = *(uint8_t *)&local_2c8[256];
        v117 = *(uint32_u *)&local_2c8[296];
        *(v256_u *)&local_748[64] = *(v256_u *)&local_2c8[64];
        v118 = *(v256_u *)&local_2c8[152];
        *(v256_u *)&local_748[116] = v109;
        *(v256_u *)&local_748[96] = v110;
        v119 = *(v256_u *)&local_2c8[352];
        v120 = *(v256_u *)&local_2c8[364];
        *(v256_u *)&local_748[152] = v118;
        v121 = *(v256_u *)&local_2c8[208];
        *(uint32_u *)&local_748[184] = v111;
        *(uint8_t *)&local_748[200] = v112;
        *(uint64_u *)&local_748[192] = v113;
        v122 = *(uint8_t *)&local_2c8[312];
        *(v256_u *)&local_748[208] = v121;
        v123 = *(v256_u *)&local_2c8[264];
        *(uint32_u *)&local_748[240] = v114;
        *(uint8_t *)&local_748[256] = v116;
        *(uint64_u *)&local_748[248] = v115;
        v124 = *(uint64_u *)&local_2c8[304];
        *(v256_u *)&local_748[264] = v123;
        v125 = *(v256_u *)&local_2c8[320];
        *(uint32_u *)&local_748[296] = v117;
        *(uint8_t *)&local_748[312] = v122;
        *(uint64_u *)&local_748[304] = v124;
        *(v256_u *)&local_748[364] = v120;
        *(v256_u *)&local_748[352] = v119;
        *(v256_u *)&local_748[320] = v125;
        sub_145072400(((struct s_1400ff690_0 *)(local_5b8)), ((struct s_1404e9720_34 *)(local_138)));
        *(uint32_u *)&local_5b8[64] = *(uint32_u *)&local_138[64];
        v126 = (struct s_141a289f0_2 *)sub_140417e10(0xfa63e593);
        if (v126 == NULL) {
            sub_144d9dab0(((struct s_140004b40_0 *)(v103)));
            v127 = 0x1ffff;
            goto L_b79;
        }
        if ((uint8_t)sub_140d229d0() != 0) {
            sub_144d9dab0(((struct s_140004b40_0 *)(v103)));
            v127 = 0x1ffff;
            goto L_b79;
        }
        v128 = ((struct class_146628a10 *)(*(ptr_u *)&g_14a9b3f48));
        v129 = v128->f0x20_64;
        for (;;) {
            if ((uint32_t)v129 == 0x1fffe) break;
            v130 = (uint64_t)(uint32_t)v129 << 2;
            v131 = v128->f0x20_64;
            v132 = v129 == v131;
            v128->f0x20_64 = v132 ? (*(uint32_u *)(v128->f0x28_64 + v130) & 0x1ffff) | (v129 & 0xffffffff00000000) : v131;
            if (v129 == v131) {
                v128->f0x10_32 = v128->f0x10_32 + 1;
                v133 = v128->f0x28_64 + v130;
                *(uint32_u *)v133 = *(uint32_u *)v133 | v128->f0x30_32;
                v134 = (void *)v128->f0x0_64;
                if (v134 == NULL) break;
                v104 = ((struct class_1464dde60 *)(((char *)(v134)) + v128->f0x8_32 * (uint32_t)v129));
                if (v128->f0x18_64 != 0) {
                    sub_14004c030(v128, v104);
                }
                ((struct class_1464dde60 *)(v104))->ctor(v126, ((struct s_1404e9720_34 *)(local_7f8)), ((uint64_t)(local_7a8)), ((uint64_t)(local_878)));
                goto L_b75;
            }
            v129 = v132 ? v129 : v131;
        }
        __trap("bp");
    }
L_b75:
    if (v104 == NULL) {
        sub_144d9dab0(((struct s_140004b40_0 *)(v103)));
        v127 = 0x1ffff;
    } else {
        sub_1454ba4b0(((struct s_140d24360_0 *)(*(uint64_u *)&local_889[9])), ((struct class_1464de9c0 *)(v104)), (__clobbered_r8 & 0xffffffffffffff00) | *(uint8_t *)local_889, local_88a);
        sub_144d9dab0(((struct s_140004b40_0 *)(v103)));
        v135 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14a9b3f48));
        v136 = (uint32_t)(((uint64_t)v104 - v135->f0x0_64) / v135->f0x8_32) & 0x1ffff;
        v127 = (*(uint32_u *)(v135->f0x28_64 + ((uint64_t)v136 << 2)) & 0xfffe0000) | v136;
    }
L_b79:
    v137 = *(uint32_u *)&local_889[1];
    a1->f0x54c_32 = v127;
    a1->f0x540_32 = v137;
    return;
}

void sub_143d224d0(struct s_143d224d0_0 *a1, uint64_t a2)
{
    uint32_t v1;
    void *v2, *v3;

    if (a2 == 0) {
        return;
    }
    v1 = a1->f0x540_32;
    v2 = (void *)a1->f0x30_64;
    if (((v2 == NULL) | (v1 == -1)) == 0) {
        v3 = ((char *)(v2)) + (uint64_t)v1 * 192;
        if ((*(uint8_t *)(*(uint64_u *)(((char *)(v3)) + 8) + 24) & 1) == 0 && (*(uint32_u *)(((char *)(v3)) + 88) & 0x40000) == 0) {
            a1->f0x544_32 = *(uint32_u *)&g_1499f76c0 + *(uint32_u *)&g_14abbef40;
        }
    }
    return;
}

void sub_143d22530(struct s_143d22530_0 *a1, uint64_t a2)
{
    uint32_t v1, v6;
    void *v2, *v3;
    struct s_143d22530_32 *v4;
    uint8_t v5;
    uint128_t v7;
    float v8;
    uint32_t local_4;

    if (a2 == 0) {
        return;
    }
    v1 = a1->f0x540_32;
    v2 = (void *)a1->f0x30_64;
    if (((v2 == NULL) | (v1 == -1)) != 0) {
        return;
    }
    v3 = ((char *)(v2)) + (uint64_t)v1 * 192;
    v4 = ((struct s_140564150_39 *)(*(ptr_u *)(((char *)(v3)) + 8)));
    v5 = v4->f0x18_8;
    if ((v5 & 1) != 0) {
        return;
    }
    v6 = *(uint32_u *)(((char *)(v3)) + 88);
    if ((v6 & 0x40000) != 0) {
        return;
    }
    if ((v5 & 2) != 0 && (v5 & 4) == 0) {
        if ((v6 & 0x400000) == 0) {
            v7 = 0x3f800000;
            goto L_b8;
        }
    }
    v8 = v4->f0x8_f32;
    if (((uint8_t)(v_fcmp_olt32x4((uint128_t)as_u32(v8), 0) | v_fcmp_olt32x4(insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v8)), 0, 32), 0x3c23d70a)) & 1) != 0) {
        v7 = 0x3f800000;
    } else {
        v7 = 0;
    }
L_b8:
    local_4 = 64;
    sub_141aba480(((struct s_140047ce0_0 *)(v3)), v7, 0, &local_4, 0, 1);
    return;
}

int32_t sub_143d22600(struct s_1410672c0_0 *a1, void *a2, struct s_1410672c0_0 *a3, void *a4)
{
    uint32_t v1;
    uint128_t v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v15, v16, v17, v18, v19, v20, v21, v22,
        v23, v24, v25, v26, v27, v28, v29, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42,
        v43, v44, v47, v48, v49, v50, v51, v52, v53, v54, v55, v56, v57, v58, v59, v60, v61, v62, v63,
        v64, v65, v66, v67, v68, v69, v70, v71, v72, v73, v74, v75, v76, v77, v78, v79, v80;
    uint64_t v14, v30;
    float v45, v46;
    uint8_t local_148[60];
    uint8_t local_108[60];

    if ((uint8_t)sub_1410672c0(a1, local_108, 0) == 0) {
        return 0;
    }
    if ((uint8_t)sub_1410672c0(a3, local_148, 0) == 0) {
        v1 = 0;
    } else {
        v2 = *(uint128_t *)(((char *)(a2)) + 64);
        v3 = *(uint128_t *)(((char *)(a2)) + 112);
        v4 = *(uint32_u *)&local_108[48];
        v5 = *(uint32_u *)&local_108[52];
        v6 = *(uint32_u *)&local_108[56];
        v7 = *(uint32_u *)&local_148[48];
        v8 = *(uint32_u *)&local_148[52];
        v9 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v3, v3, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v10 = v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v9, v9, 1, 3), v3);
        v11 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
        v12 = v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v11), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v11, v11);
        v13 = v_fround_rtz32x4(v_fmul32x4(v12, v10));
        v14 = v_truncsats32to16x4(v_ftosi_rtz32x4(v13));
        v15 = ((uint128_t)v14 << 64) | v14;
        v16 = v_shuffle32x4(0, *(uint128_u *)(((char *)(a2)) + 80), 4, 5, 6, 3);
        v17 = v_shuffle32x4(v_shuffle32x4(v10, v_fmuladd32x4(v_fneg32x4(v13), u128(0x4200000042000000, 0x4200000042000000), v10), 4, 5, 2, 3), v15, 0, 1, 2, 4);
        v18 = v_shuffle32x4(0, *(uint128_u *)(((char *)(a2)) + 96), 4, 5, 6, 3);
        v19 = v_fmuladd32x4(v18, v_shuffle32x4(v6, v6, 0, 0, 0, 0), v_fmuladd32x4(v16, v_shuffle32x4(v5, v5, 0, 0, 0, 0), v_fmuladd32x4(v2, v_shuffle32x4(v4, v4, 0, 0, 0, 0), v17)));
        v20 = v_shuffle32x4(v19, v15, 0, 1, 2, 4);
        v21 = v_fround_rtz32x4(v_fmul32x4(v12, v20));
        v22 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v21));
        v23 = v_shuffle32x4(v_shuffle32x4(v19, v_fmuladd32x4(v_fneg32x4(v21), u128(0x4200000042000000, 0x4200000042000000), v20), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v22, v22, 0, 0, 0, 0), v17), 0, 1, 2, 7);
        v24 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v23, v23, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v25 = *(uint128_t *)(((char *)(a4)) + 112);
        v26 = *(uint128_t *)(((char *)(a4)) + 64);
        v27 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v25, v25, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v28 = v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v27, v27, 1, 3), v25);
        v29 = v_fround_rtz32x4(v_fmul32x4(v12, v28));
        v30 = v_truncsats32to16x4(v_ftosi_rtz32x4(v29));
        v31 = ((uint128_t)v30 << 64) | v30;
        v32 = v_shuffle32x4(0, *(uint128_u *)(((char *)(a4)) + 96), 4, 5, 6, 3);
        v33 = v_shuffle32x4(v_shuffle32x4(v28, v_fmuladd32x4(v_fneg32x4(v29), u128(0x4200000042000000, 0x4200000042000000), v28), 4, 5, 2, 3), v31, 0, 1, 2, 4);
        v34 = v_shuffle32x4(0, *(uint128_u *)(((char *)(a4)) + 80), 4, 5, 6, 3);
        v35 = *(uint32_u *)&local_148[56];
        v36 = v_fmuladd32x4(v32, v_shuffle32x4(v35, v35, 0, 0, 0, 0), v_fmuladd32x4(v34, v_shuffle32x4(v8, v8, 0, 0, 0, 0), v_fmuladd32x4(v26, v_shuffle32x4(v7, v7, 0, 0, 0, 0), v33)));
        v37 = v_shuffle32x4(v36, v31, 0, 1, 2, 4);
        v38 = v_fround_rtz32x4(v_fmul32x4(v37, v12));
        v39 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v38));
        v40 = v_shuffle32x4(v_shuffle32x4(v36, v_fmuladd32x4(v_fneg32x4(v38), u128(0x4200000042000000, 0x4200000042000000), v37), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v39, v39, 0, 0, 0, 0), v33), 0, 1, 2, 7);
        v41 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v40, v40, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v42 = v_fadd32x4(v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v24, v24, 1, 3), v23), v_fmuladd32x4(u128(0x8000000080000000, 0xc2000000c2000000), v_shuffle64x2(v41, v41, 1, 3), v_fneg32x4(v40)));
        v43 = v_shuffle32x4(v_fmul32x4(v42, v42), 0, 0, 1, 2, 7);
        v44 = v_fadd32x4(v_shuffle32x4(v43, v43, 0, 2, 4, 6), v_shuffle32x4(v43, v43, 1, 3, 5, 7));
        v45 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v44, v44, 0, 2, 4, 6), v_shuffle32x4(v44, v44, 1, 3, 5, 7)));
        v46 = as_f32(rsqrtss(as_u32(v45)));
        if (!(as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v45) & as_u32(f32_fma(f32_fma(v46 * v46 * v45, -0.5f, 0.5f), v46, v46) * v45)) > 2.0f)) {
            v47 = *(uint128_t *)local_148;
            v48 = v_shuffle32x4(v_fmul32x4(v47, v47), 0, 0, 1, 2, 7);
            v49 = v_fadd32x4(v_shuffle32x4(v48, v48, 0, 2, 4, 6), v_shuffle32x4(v48, v48, 1, 3, 5, 7));
            v50 = v_fadd32x4(v_shuffle32x4(v49, v49, 0, 2, 4, 6), v_shuffle32x4(v49, v49, 1, 3, 5, 7));
            v51 = rsqrtps(v50);
            v52 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v50) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v51, v51), v50), u128(0x3f0000003f000000, 0x3f0000003f000000)), v51, v51), v50);
            v53 = rcpps(v52);
            v54 = v_select32x4(v_fcmp_oeq32x4(v52, 0), u128(0x4cbebc204cbebc20, 0x4cbebc204cbebc20), v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v53, v52, u128(0xbf800000bf800000, 0xbf800000bf800000))), v53, v53));
            v55 = v_fmul32x4(v54, *(uint128_u *)&local_148[32]);
            v56 = (uint32_t)v55;
            v57 = v_fmul32x4(v54, *(uint128_u *)&local_148[16]);
            v58 = (uint32_t)v57;
            v59 = v_fmul32x4(v54, v47);
            v60 = (uint32_t)v59;
            v61 = *(uint128_t *)local_108;
            v62 = v_shuffle32x4(v_fmul32x4(v61, v61), 0, 0, 1, 2, 7);
            v63 = v_fadd32x4(v_shuffle32x4(v62, v62, 0, 2, 4, 6), v_shuffle32x4(v62, v62, 1, 3, 5, 7));
            v64 = v_fadd32x4(v_shuffle32x4(v63, v63, 0, 2, 4, 6), v_shuffle32x4(v63, v63, 1, 3, 5, 7));
            v65 = rsqrtps(v64);
            v66 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v64) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v65, v65), v64), u128(0x3f0000003f000000, 0x3f0000003f000000)), v65, v65), v64);
            v67 = rcpps(v66);
            v68 = v_select32x4(v_fcmp_oeq32x4(v66, 0), u128(0x4cbebc204cbebc20, 0x4cbebc204cbebc20), v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v67, v66, u128(0xbf800000bf800000, 0xbf800000bf800000))), v67, v67));
            v69 = v_fmul32x4(v68, *(uint128_u *)&local_108[32]);
            v70 = v_fmul32x4(v68, *(uint128_u *)&local_108[16]);
            v71 = v_fmul32x4(v68, v61);
            v72 = (uint32_t)v71;
            v73 = (uint32_t)v69;
            v74 = (uint32_t)v70;
            v75 = v_shuffle32x4(v_fmul32x4(v_fmuladd32x4(v32, v_shuffle32x4(v57, v57, 2, 2, 6, 6), v_fmuladd32x4(v34, v_shuffle32x4(v57, v57, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v58, v58, 0, 0, 0, 0), v26))), v_fmuladd32x4(v18, v_shuffle32x4(v70, v70, 2, 2, 6, 6), v_fmuladd32x4(v16, v_shuffle32x4(v70, v70, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v74, v74, 0, 0, 0, 0), v2)))), 0, 0, 1, 2, 7);
            v76 = v_shuffle32x4(v_fmul32x4(v_fmuladd32x4(v32, v_shuffle32x4(v59, v59, 2, 2, 6, 6), v_fmuladd32x4(v34, v_shuffle32x4(v59, v59, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v60, v60, 0, 0, 0, 0), v26))), v_fmuladd32x4(v18, v_shuffle32x4(v71, v71, 2, 2, 6, 6), v_fmuladd32x4(v16, v_shuffle32x4(v71, v71, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v72, v72, 0, 0, 0, 0), v2)))), 0, 0, 1, 2, 7);
            v77 = v_shuffle32x4(v_fmul32x4(v_fmuladd32x4(v32, v_shuffle32x4(v55, v55, 2, 2, 6, 6), v_fmuladd32x4(v34, v_shuffle32x4(v55, v55, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v56, v56, 0, 0, 0, 0), v26))), v_fmuladd32x4(v18, v_shuffle32x4(v69, v69, 2, 2, 6, 6), v_fmuladd32x4(v16, v_shuffle32x4(v69, v69, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v73, v73, 0, 0, 0, 0), v2)))), 0, 0, 1, 2, 7);
            v78 = v_fadd32x4(v_shuffle32x4(v75, v75, 0, 2, 4, 6), v_shuffle32x4(v75, v75, 1, 3, 5, 7));
            v79 = v_fadd32x4(v_shuffle32x4(v77, v77, 0, 2, 4, 6), v_shuffle32x4(v77, v77, 1, 3, 5, 7));
            v80 = v_fadd32x4(v_shuffle32x4(v76, v76, 0, 2, 4, 6), v_shuffle32x4(v76, v76, 1, 3, 5, 7));
            v1 = (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v79, v79, 0, 2, 4, 6), v_shuffle32x4(v79, v79, 1, 3, 5, 7)) & 0x7fffffff) > 0.85f) & (uint8_t)(v_fcmp_olt32x4(0x3f266666, v_fadd32x4(v_shuffle32x4(v80, v80, 0, 2, 4, 6), v_shuffle32x4(v80, v80, 1, 3, 5, 7)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)) & v_fcmp_olt32x4(0x3f266666, v_fadd32x4(v_shuffle32x4(v78, v78, 0, 2, 4, 6), v_shuffle32x4(v78, v78, 1, 3, 5, 7)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)));
        } else {
            v1 = 0;
        }
    }
    return v1;
}

void sub_143d22b60(struct s_143d22b60_0 *a1, uint8_t a2, uint8_t a3)
{
    struct s_143d22b60_32 *v1;
    uint8_t v2, v3;
    uint32_t v4;
    float v5, v6, v7;
    uint64_t v8, v9;
    uint128_t v10;
    uint64_t local_28;
    uint8_t local_20;
    uint8_t local_10[4];
    uint8_t local_c[4];

    v1 = (struct s_143d22b60_32 *)a1->f0x8_64;
    v2 = v1->f0x18_8;
    if ((v2 & 1) != 0) {
        v3 = 0;
    } else {
        v4 = a1->f0x58_32;
        if ((v4 & 0x40000) != 0) {
            v3 = 0;
        } else {
            if ((v2 & 2) == 0) {
                v5 = v1->f0x8_f32;
                v3 = (uint32_t)(v_fcmp_olt32x4((uint128_t)as_u32(v5), 0) | v_fcmp_olt32x4(insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v5)), 0, 32), 0x3c23d70a));
            } else if ((v2 & 4) != 0) {
                v6 = v1->f0x8_f32;
                v3 = (uint32_t)(v_fcmp_olt32x4((uint128_t)as_u32(v6), 0) | v_fcmp_olt32x4(insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v6)), 0, 32), 0x3c23d70a));
            } else if ((v4 & 0x400000) != 0) {
                v7 = v1->f0x8_f32;
                v3 = (uint32_t)(v_fcmp_olt32x4((uint128_t)as_u32(v7), 0) | v_fcmp_olt32x4(insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v7)), 0, 32), 0x3c23d70a));
            } else {
                v3 = 1;
            }
            if ((a2 & v3) == 1) {
                local_20 = 1;
                local_28 = 0;
                v8 = (uint64_t)local_c;
                v9 = 0;
                v10 = 0x3f800000;
                goto L_b9;
            }
        }
    }
    if (((~a3 | v3) & 1) != 0) {
        return;
    }
    local_20 = 1;
    local_28 = 0;
    v8 = (uint64_t)local_10;
    v9 = 2;
    v10 = 0;
L_b9:
    *(uint32_u *)v8 = 0;
    sub_141aba480(a1, v10, v9, ((void *)(v8)), local_28, local_20);
    return;
}
