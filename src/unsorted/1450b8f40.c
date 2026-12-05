#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1450b8f40.h"
#include "unsorted/140001000.h"
#include "unsorted/140006180.h"
#include "unsorted/14001cc30.h"
#include "unsorted/140049600.h"
#include "unsorted/14004ca20.h"
#include "unsorted/140075480.h"
#include "unsorted/14008deb0.h"
#include "unsorted/1400fe7d0.h"
#include "unsorted/1401f4640.h"
#include "unsorted/14027a160.h"
#include "unsorted/140323580.h"
#include "unsorted/14066c760.h"
#include "unsorted/140b0bec0.h"
#include "unsorted/140b12cc0.h"
#include "unsorted/14235c630.h"
#include "unsorted/143833250.h"
#include "unsorted/144da2350.h"
#include "unsorted/144da8bc0.h"
#include "unsorted/144db7900.h"
#include "unsorted/144e332b0.h"
#include "unsorted/144e3bfa0.h"
#include "unsorted/144e8abd0.h"
#include "unsorted/145470560.h"

uint64_t sub_1450b8f40(void)
{
    uint32_t v1, v2, v3, v4, v7, v9, v13, v15, v16, v19, v20, v21, v22, v25, v26;
    uint64_t v5, v6, v8, v10, v11, v12, v17, v27;
    uint128_t v14, v18;
    void *v23, *v24;
    struct s_1450b9ec0_0 *v28;
    uint64_t local_60;
    uint8_t local_58[16];

    v1 = *(uint32_u *)&g_14a019c30;
    v2 = v1 << 4;
    if (v2 == 0) {
        v3 = 0;
    } else {
        v3 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(g_149feffb0 + (uint64_t)(v3 >> 4) * 272 + (v3 & 0xf) + 0x29c90))) break;
            v4 = v3 + 1;
            if (v2 == v4) {
                v3 = v2;
                break;
            }
            v3 = v4;
        }
    }
    v5 = (uint64_t)(v1 & 0xfffffff) * 272;
    v6 = (uint64_t)(v3 >> 4) * 272 + (uint8_t)(v3 << 4);
    if (v6 != v5) {
        v7 = *(uint32_u *)&g_149ff8320;
        if (v7 != 0) {
            v8 = v6 + 16;
            v9 = v7;
            for (;;) {
                v10 = *(uint64_u *)(g_14a019c40 + v8);
                local_60 = v10;
                if (v9 != 0) {
                    v11 = ((v10 >> 33) ^ v10) * 0xff51afd7ed558ccd;
                    v12 = ((v11 >> 33) ^ v11) * 0xc4ceb9fe1a85ec53;
                    v13 = (v12 >> 33) ^ v12;
                    v14 = (uint8_t)v13 & 0x7f;
                    v15 = v13 >> 7;
                    for (;;) {
                        v16 = v15 & (v9 - 1);
                        v17 = (uint64_t)v16 * 8592;
                        v18 = *(uint128_t *)(g_149ff8330 + v17);
                        v19 = movemask8x16(v_eq8x16(v18, v_shuffle8x16(v14, v14, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                        if (v19 != 0) {
                            v20 = (uint16_t)v19;
                            do {
                                v21 = ctz32(v20);
                                if (*(uint64_u *)((void *)&g_149ff8340 + v17 + (uint64_t)v21 * 536) != v10) goto continue_1450b9175;
                                if ((v21 | (v16 << 4)) == -1) goto break_b15;
                                sub_145472600(local_58, &local_60);
                                v22 = *(uint32_u *)&local_58[12];
                                v23 = (void *)((uint64_t)(v22 & 0xf) * 536 + ((uint64_t)(v22 >> 4) * 8592 + *(uint64_u *)local_58) + 24);
                                v24 = (void *)sub_144e333d0(512, 4, 1, 1);
                                *(ptr_u *)(g_14a019c48 + v8) = v24;
                                memcpy(v24, v23, 512);
                                goto break_b15;
                            continue_1450b9175:
                                v25 = (v20 - 1) & v20;
                                v20 = v25;
                            } while (v20 != 0);
                        }
                        if (movemask8x16(v_select8x16(v18, v_neg8x16(v18), v18) & v_ne8x16(v18, 0)) != 0) break;
                        v15 = v16 + 1;
                    }
                }
            break_b15:
                if (v3 == v2) {
                    v26 = v2;
                } else {
                    v26 = v3 + 1;
                    for (;;) {
                        if (v26 >= v2) {
                            if (v26 == v2) {
                                v26 = v2;
                                break;
                            }
                        } else if (!sub_overflow_s8(0, *(uint8_t *)(g_149feffb0 + (uint64_t)(v26 >> 4) * 272 + (v26 & 0xf) + 0x29c90))) break;
                        v26 = v26 + 1;
                    }
                }
                v8 = (uint64_t)(v26 >> 4) * 272 + (uint8_t)(v26 << 4) + 16;
                if (v8 == v5 + 16) break;
                v9 = *(uint32_u *)&g_149ff8320;
                v3 = v26;
            }
        }
    }
    v27 = sub_140b108e0();
    if ((uint8_t)v27 != 0) {
        v27 = sub_1450b9ec0(&g_149ff00f0);
    }
    v28 = *(ptr_u *)&g_149ff82c0;
    if (v28 != NULL) {
        v27 = sub_140b108c0();
        if ((uint8_t)v27 != 0) {
            return sub_1450b9ec0(v28);
        }
    }
    return v27;
}

void sub_1450b9200(struct s_1450b9200_0 *a1, struct s_1450b9200_1 *a2, uint8_t a3)
{
    uint128_t v1, v5;
    uint64_t v2;
    uint32_t v3;
    float v4;

    if (a3 != 0) {
        v1 = *(uint128_t *)((void *)a1 + 48);
        a2->f0x0_64 = v1;
        a2->f0x8_32 = (uint32_t)(v1 >> 64);
        v2 = a1->f0x18_64;
        a2->f0x18_64 = v2;
        v3 = a1->f0x20_32;
        a2->f0x20_32 = v3;
        a2->f0x24_64 = v_fdiv32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), (uint128_t)v_fconvert64to32x2(v_fsub64x2(v_zext32to64x2(v2) | u128(0x4330000000000000, 0x4330000000000000), u128(0x4330000000000000, 0x4330000000000000))));
        a2->f0x2c_f32 = 1.0f / (float)(int64_t)(uint64_t)v3;
        v4 = a1->f0x14_f32;
        a2->f0x30_f32 = v4;
        a2->f0x34_f32 = 1.0f / v4;
        a2->f0x38_64 = a1->f0x5c_64;
        a2->f0x40_32 = a1->f0xb8_32;
        v5 = *(uint128_t *)((void *)a1 + 80);
        *(uint128_u *)((void *)a2 + 68) = v_shuffle32x4(v_shuffle32x4(v5, (uint128_t)a1->f0x24_32, 0, 1, 4, 3), v5, 0, 1, 2, 6);
        a2->f0x54_32 = a1->f0x64_32;
        a2->f0x58_32 = a1->f0x6c_32;
        a2->f0x5c_32 = (a1->f0x0_32 & 2) << 29;
    }
    sub_1450b92e0(a2); return;
}

void sub_1450b92e0(struct s_1450b92e0_0 *a1)
{
    float v1, v3, v4;
    struct s_1450b92e0_32 *v2;

    v1 = a1->f0x8_f32;
    v2 = (struct s_1450b92e0_32 *)sub_144e3bfa0(*(uint64_u *)&g_14a94d9f0);
    v3 = v1 - v2->f0xf8_f32;
    v4 = a1->f0x4_f32 - v2->f0xf4_f32;
    a1->f0xc_f32 = a1->f0x0_f32 - v2->f0xf0_f32;
    a1->f0x10_f32 = v4;
    a1->f0x14_f32 = v3;
    return;
}

void sub_1450b9340(struct s_1450b9340_0 *a1)
{
    struct s_1450b9340_32 *v1;
    struct s_1450b9340_33 *v2;
    uint32_t v3, v5, v6, v7, v10, v13, v14, v21, v25;
    void *v4, *v22, *v60;
    bool v8, v11, v16, v20;
    uint64_t v9, v23;
    int64_t v12, v15, v17, v18, v19;
    struct s_1450b9340_34 *v24;
    uint8_t v26, v27;
    uint128_t v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44, v45,
        v46, v47, v48, v49, v50, v51, v52, v53, v54, v55, v56, v57, v58, v59;
    uint8_t local_140[40];
    uint8_t local_118[61];

    if ((a1->f0x0_8 & 1) == 0) {
        return;
    }
    *(uint128_u *)&local_118[12] = 0;
    *(uint128_t *)local_118 = 0;
    *(uint128_t *)&local_118[32] = 0;
    *(uint128_u *)&local_118[44] = 0;
    *(uint8_t *)&local_118[60] = 1;
    v1 = (struct s_1450b9340_32 *)a1->f0x228_64;
    if ((uint8_t)sub_144db7900(v1, local_118) != 0) {
        v2 = (struct s_1450b9340_33 *)v1->f0x0_64;
        v3 = ((uint32_t)v2->f0xc_16 & 0xfff) * v2->f0x8_32;
        *(uint32_u *)&local_118[12] = v3;
        *(uint32_u *)&local_118[8] = v3;
    }
    v4 = *(ptr_u *)local_118;
    if ((uint8_t)sub_1401f4e70() != 0) {
        v5 = 0;
    } else {
        v6 = *(uint32_u *)&g_149090138;
        for (;;) {
            if ((v6 & 0x1ff0000) == 0) {
                v7 = *(uint32_u *)&g_149090138;
                v8 = v6 == v7;
                *(uint32_u *)&g_149090138 = v8 ? v6 + 1 : v7;
                if (v8) break;
                v6 = v8 ? (uint64_t)v6 : (uint64_t)v7;
            } else {
                v9 = v6;
                v10 = *(uint32_u *)&g_149090138;
                v11 = v6 == v10;
                *(uint32_u *)&g_149090138 = v11 ? v6 + 256 : v10;
                if (v6 != v10) {
                    v6 = v11 ? v9 : (uint64_t)v10;
                    continue;
                }
                v12 = *(uint64_u *)&g_149090140;
                v13 = ((uint32_t)*(uint64_u *)&g_149090140 >> 7) & 0xffffff;
                v14 = v13;
                while (v14 != 0) {
                    if (v12 < 4294967296) {
                        pause();
                        v12 = *(uint64_u *)&g_149090140;
                    } else {
                        v15 = *(uint64_u *)&g_149090140;
                        v16 = v12 == v15;
                        *(uint64_u *)&g_149090140 = v16 ? v12 + -4294967296 : v15;
                        v17 = v16 ? v12 : v15;
                        if (v12 == v17) goto L_b20;
                        v12 = v17;
                    }
                    v14 = v14 - 1;
                }
                v18 = *(uint64_u *)&g_149090140;
                do {
                    *(uint64_u *)local_140 = v18;
                    for (; v18 <= 4294967295; v18 = *(uint64_u *)local_140) {
                        if ((uint8_t)sub_140006180(&g_149090140, 1, local_140) != 0) goto L_b20;
                    }
                    v19 = *(uint64_u *)&g_149090140;
                    v20 = v18 == v19;
                    *(uint64_u *)&g_149090140 = v20 ? v18 + -4294967296 : v19;
                    v18 = v20 ? v18 : v19;
                } while (*(uint64_u *)local_140 != (uint64_t)v18);
            L_b20:
                v6 = v9;
            }
        }
        v21 = *(uint32_u *)&g_14999f02c;
        if (v21 == 0) {
            v5 = 0;
        } else {
            v22 = *(ptr_u *)&g_14999f030;
            *(uint64_u *)&local_140[24] = 0x4b0000004b000000;
            *(uint64_u *)&local_140[32] = 0x4b0000004b000000;
            *(uint64_u *)&local_140[8] = 0x5300000053000000;
            *(uint64_u *)&local_140[16] = 0x5300000053000000;
            v23 = 0;
            v5 = 0;
            do {
                v24 = *(ptr_u *)(v22 + v23);
                v25 = v24->f0x0_32;
                if (v25 == 2) {
                    v26 = a1->f0x8198_8;
                    if (v26 != 0) goto continue_b25;
                    v27 = v26;
                } else {
                    if (v25 == 5) goto continue_b25;
                    v27 = a1->f0x8198_8;
                }
                if ((v27 & 1) != 0 && (v24->f0x494_8 & 1) == 0) goto continue_b25;
                v28 = *(uint128_t *)((void *)v24 + 1056);
                v29 = *(uint128_t *)((void *)v24 + 1072);
                v30 = v_fsub32x4(v29, v28);
                if (!(as_f32((uint32_t)v30) * as_f32((uint32_t)v_shuffle32x4(v30, v30, 1, 1, 3, 3)) * as_f32((uint32_t)v_shuffle64x2(v30, v30, 1, 2)) > 0.0f)) goto continue_b25;
                v31 = *(uint128_t *)((void *)v24 + 1088);
                v32 = *(uint128_t *)((void *)v24 + 1104);
                v33 = *(uint128_t *)((void *)v24 + 1120);
                v34 = v_fsub32x4(*(uint128_t *)((void *)a1 + 48), *(uint128_u *)((void *)v24 + 1136));
                v35 = *(uint128_u *)((void *)a1 + 12);
                v36 = v_shuffle32x4(v_shuffle32x4(v35, v35, 0, 0, 1, 1), *(uint128_u *)((void *)a1 + 8), 4, 1, 2, 3);
                v37 = v_shuffle16x8(v36, *(uint128_u *)&local_140[24], 0, 9, 2, 11, 4, 13, 6, 15);
                v38 = v_shuffle16x8(v_lshr32x4(v36, 16), *(uint128_u *)&local_140[8], 0, 9, 2, 11, 4, 13, 6, 15);
                v39 = v_fadd32x4(v_shuffle32x4(v37, v37, 0, 1, 2, 0), v_fsub32x4(v_shuffle32x4(v38, v38, 0, 1, 2, 0), u128(0x5300008053000080, 0x5300008053000080)));
                v40 = v_fmul32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v_fadd32x4(v29, v28));
                v41 = (uint32_t)v40;
                v42 = v_fmul32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v30);
                v43 = v32 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
                v44 = (uint32_t)v42;
                v45 = v_fmuladd32x4(v33, v_shuffle32x4(v40, v40, 2, 2, 6, 6), v_fmuladd32x4(v32, v_shuffle32x4(v40, v40, 1, 1, 5, 5), v_fmul32x4(v31, v_shuffle32x4(v41, v41, 0, 0, 0, 0))));
                v46 = v31 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
                v47 = v33 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
                v48 = v_fadd32x4(v39, v34);
                v49 = v_fmuladd32x4(v47, v_shuffle32x4(v42, v42, 2, 2, 6, 6), v_fmuladd32x4(v43, v_shuffle32x4(v42, v42, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v44, v44, 0, 0, 0, 0), v46)));
                if ((~(uint8_t)movemask32x4(v_fcmp_ole32x4(v34, v_fadd32x4(v45, v49)) & v_fcmp_ole32x4(v_fsub32x4(v45, v49), v48)) & 7) == 0) {
                    v50 = v_shuffle32x4(v31, v33, 0, 4, 1, 5);
                    v51 = v_fmul32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v39);
                    v52 = v_fmul32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v_fadd32x4(v48, v34));
                    v53 = v_shuffle32x4(v32, 0, 0, 4, 1, 5);
                    v54 = (uint32_t)v52;
                    v55 = v_shuffle32x4(v46, v47, 0, 4, 1, 5);
                    v56 = v_shuffle32x4(v43, 0, 0, 4, 1, 5);
                    v57 = (uint32_t)v51;
                    v58 = v_fmuladd32x4(v_shuffle32x4(v_shuffle32x4(v31, v33, 2, 6, 3, 7), v_shuffle32x4(v32, 0, 2, 6, 3, 7), 0, 4, 1, 5), v_shuffle32x4(v52, v52, 2, 2, 6, 6), v_fmuladd32x4(v_shuffle32x4(v50, v53, 2, 6, 3, 7), v_shuffle32x4(v52, v52, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v50, v53, 0, 4, 1, 5), v_shuffle32x4(v54, v54, 0, 0, 0, 0))));
                    v59 = v_fmuladd32x4(v_shuffle32x4(v_shuffle32x4(v46, v47, 2, 6, 3, 7), v_shuffle32x4(v43, 0, 2, 6, 3, 7), 0, 4, 1, 5), v_shuffle32x4(v51, v51, 2, 2, 6, 6), v_fmuladd32x4(v_shuffle32x4(v55, v56, 2, 6, 3, 7), v_shuffle32x4(v51, v51, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v55, v56, 0, 4, 1, 5), v_shuffle32x4(v57, v57, 0, 0, 0, 0))));
                    if ((~(uint8_t)movemask32x4(v_fcmp_ole32x4(v28, v_fadd32x4(v59, v58)) & v_fcmp_ole32x4(v_fsub32x4(v58, v59), v29)) & 7) == 0) {
                        if (v5 != 128) {
                            v60 = v4 + (uint64_t)v5 * 796;
                            if (v4 != NULL) {
                                *(uint64_u *)(v60 + 64) = 0;
                                *(v256_u *)(v60 + 32) = v256(0, 0, 0, 0);
                                *(v256_u *)v60 = v256(0, 0, 0, 0);
                                *(v256_u *)(v60 + 92) = v256(0, 0, 0, 0);
                                *(v256_u *)(v60 + 108) = v256(0, 0, 0, 0);
                                *(v256_u *)(v60 + 156) = v256(0, 0, 0, 0);
                                *(v256_u *)(v60 + 172) = v256(0, 0, 0, 0);
                                *(v256_u *)(v60 + 220) = v256(0, 0, 0, 0);
                                *(v256_u *)(v60 + 236) = v256(0, 0, 0, 0);
                                *(v256_u *)(v60 + 284) = v256(0, 0, 0, 0);
                                *(v256_u *)(v60 + 300) = v256(0, 0, 0, 0);
                                *(v256_u *)(v60 + 348) = v256(0, 0, 0, 0);
                                *(v256_u *)(v60 + 364) = v256(0, 0, 0, 0);
                                *(v256_u *)(v60 + 428) = v256(0, 0, 0, 0);
                                *(v256_u *)(v60 + 412) = v256(0, 0, 0, 0);
                                *(v256_u *)(v60 + 492) = v256(0, 0, 0, 0);
                                *(v256_u *)(v60 + 476) = v256(0, 0, 0, 0);
                                *(v256_u *)(v60 + 556) = v256(0, 0, 0, 0);
                                *(v256_u *)(v60 + 540) = v256(0, 0, 0, 0);
                                *(v256_u *)(v60 + 620) = v256(0, 0, 0, 0);
                                *(v256_u *)(v60 + 604) = v256(0, 0, 0, 0);
                                *(v256_u *)(v60 + 684) = v256(0, 0, 0, 0);
                                *(v256_u *)(v60 + 668) = v256(0, 0, 0, 0);
                                *(v256_u *)(v60 + 748) = v256(0, 0, 0, 0);
                                *(v256_u *)(v60 + 732) = v256(0, 0, 0, 0);
                            }
                            sub_1450b9910(v24, v60);
                            v5 = v5 + 1;
                        }
                    }
                }
            continue_b25:
                v23 = v23 + 8;
            } while ((uint64_t)v21 << 3 != v23);
        }
        sub_140323580(&g_149090138);
    }
    a1->f0x220_32 = v5;
    sub_144e8abd0(local_118);
    return;
}

void sub_1450b9910(struct s_1450b9910_0 *a1, struct s_1450b9910_1 *a2)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20,
        v21, v22, v23, v24, v31;
    uint64_t v25, v26, v35, v36, v38, v40;
    uint32_t v27, v28, v29, v34;
    float v30, v32, v33;
    struct s_1450b9bf0_1 *v37;
    int32_t v39, v41;

    v1 = *(uint128_t *)((void *)a1 + 1088);
    v2 = *(uint128_t *)((void *)a1 + 1104);
    v3 = *(uint128_t *)((void *)a1 + 1120);
    v4 = v_shuffle32x4(v1, v1, 1, 2, 4, 7);
    v5 = v_shuffle32x4(v2, v2, 2, 0, 5, 7);
    v6 = v_shuffle32x4(v1, v1, 2, 0, 5, 7);
    v7 = v_shuffle32x4(v2, v2, 1, 2, 4, 7);
    v8 = v_shuffle32x4(v3, v3, 2, 0, 5, 7);
    v9 = v_shuffle32x4(v3, v3, 1, 2, 4, 7);
    v10 = v_fmuladd32x4(v_fneg32x4(v7), v6, v_fmul32x4(v5, v4));
    v11 = v_fmuladd32x4(v_fneg32x4(v9), v5, v_fmul32x4(v8, v7));
    v12 = v_fmuladd32x4(v_fneg32x4(v4), v8, v_fmul32x4(v9, v6));
    v13 = v_shuffle32x4(v_fmul32x4(v10, v3), 0, 0, 1, 2, 7);
    v14 = v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7));
    v15 = v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7));
    v16 = rcpps(v15);
    v17 = v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v16, v15, u128(0xbf800000bf800000, 0xbf800000bf800000))), v16, v16);
    v18 = v_shuffle32x4(v11, v10, 0, 4, 1, 5);
    v19 = v_fmul32x4(v_shuffle32x4(v18, v_shuffle32x4(v12, 0, 0, 4, 1, 5), 2, 6, 3, 7), v17);
    v20 = v_fmul32x4(v_shuffle32x4(v_shuffle32x4(v11, v10, 2, 6, 3, 7), v_shuffle64x2(v12, v12, 1, 2), 0, 4, 1, 5), v17);
    v21 = v_shuffle32x4(v_fmul32x4(v_shuffle32x4(v18, v12, 0, 4, 1, 5), v17), v19, 0, 1, 2, 4);
    *(v256_u *)a2 = v_shuffle64x4(concat256_128(v_shuffle32x4(v19, v19, 1, 2, 6, 7), v21), concat256_128(v20, v21), 0, 5, 2, 6);
    a2->f0x20_32 = (uint32_t)(v20 >> 64);
    v22 = *(uint128_t *)((void *)a1 + 1136);
    a2->f0x24_64 = v22;
    a2->f0x2c_32 = (uint32_t)(v22 >> 64);
    v23 = *(uint128_t *)((void *)a1 + 1056);
    a2->f0x30_64 = v23;
    a2->f0x38_32 = (uint32_t)(v23 >> 64);
    v24 = *(uint128_t *)((void *)a1 + 1072);
    a2->f0x3c_64 = v24;
    a2->f0x44_32 = (uint32_t)(v24 >> 64);
    v25 = *(uint64_u *)&g_146df5b88;
    v26 = (uint64_t)(uint32_t)v25 * 0x5cdcfaa7 + (v25 >> 32);
    *(uint64_u *)&g_146df5b88 = v26;
    a2->f0x48_32 = (uint32_t)v26 & 0x7fff;
    v27 = a1->f0x0_32;
    a2->f0x4c_32 = v27;
    a2->f0x50_64 = 0x3f8000003f800000;
    v28 = a1->f0x418_32;
    a2->f0x58_32 = v28;
    if (v27 <= 5) {
        switch ((uint64_t)v27) {
        case 0:
            a2->f0x54_32 = *(uint32_u *)sub_14066c890(a1);
            break;
        case 1: case 2:
            break;
        case 3: case 5:
            v29 = a1->f0x40_32;
            a2->f0x54_32 = v29;
            a2->f0x50_32 = v29;
            break;
        case 4:
            v30 = a1->f0x48_f32;
            if (0.0f >= v30) {
                v31 = 0;
            } else {
                v32 = a1->f0x49c_f32 / v30;
                v31 = ~(uint128_t)(uint32_t)-(int32_t)(v32 < 0.0f) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v32)), 0, 32);
            }
            v33 = 1.0f - as_f32((uint32_t)as_u128(powf(v31, *(uint32_u *)&g_14999f0d0)));
            a2->f0x54_f32 = v33;
            if ((v_fcmp_une32x4(0, *(uint128_u *)((void *)a1 + 16)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                a2->f0x54_32 = as_u32(v33) ^ 0x80000000;
            }
            v34 = a1->f0x40_32;
            a2->f0x50_32 = v34;
            break;
        default:
            __unreachable();
        }
    }
    if (v28 == 0) {
        v35 = 0;
    } else {
        v36 = 0;
        v37 = (void *)a2 + 92;
        do {
            v38 = v36 + 1;
            v39 = v36 + a1->f0x414_32 + 1;
            v40 = (int64_t)v39 * 1717986919;
            sub_1450b9bf0((void *)a1 + 240 + (int64_t)(int32_t)(v39 - ((uint32_t)((int64_t)v40 >> 34) + (uint32_t)(v40 >> 63)) * 10) * 80, v37, a1);
            v41 = a1->f0x418_32;
            v36 = v38;
            v37 = (void *)v37 + 64;
        } while (v36 < (uint32_t)v41);
        v35 = v41;
    }
    sub_1450b9bf0((void *)a1 + 80, (void *)a2 + (v35 << 6) + 92, a1); return;
}

float sub_1450b9bf0(struct s_1450b9bf0_0 *a1, struct s_1450b9bf0_1 *a2, struct s_1450b9bf0_2 *a3)
{
    uint128_t v1, v3, v5, v7, v8;
    uint32_t v2, v4, v6;
    float v9, v10;

    *(uint128_u *)a2 = v_shuffle32x4(*(uint128_t *)a1, (uint128_t)a1->f0x30_32, 0, 1, 2, 4);
    v1 = *(uint128_t *)((void *)a1 + 16);
    v2 = a1->f0x34_32;
    a2->f0x10_64 = v1;
    a2->f0x18_32 = (uint32_t)(v1 >> 64);
    a2->f0x1c_32 = v2;
    v3 = *(uint128_t *)((void *)a1 + 32);
    v4 = a1->f0x38_32;
    a2->f0x20_64 = v3;
    a2->f0x28_32 = (uint32_t)(v3 >> 64);
    a2->f0x2c_32 = v4;
    v5 = sub_1450b9cb0(a3, a1->f0x40_32);
    a2->f0x3c_32 = v5;
    v6 = a3->f0x0_32;
    v7 = (uint32_t)sub_1450b9dd0(v6, v5);
    a2->f0x30_64 = v_fmul32x4((uint128_t)a1->f0x44_64, v_shuffle32x4(v7, v7, 0, 0, 0, 0));
    v8 = sub_1450b9cb0(a3, a1->f0x40_32);
    v9 = a1->f0x4c_f32;
    v10 = as_f32((uint32_t)sub_1450b9e30(v6, v8)) * v9;
    a2->f0x38_f32 = v10;
    return v10;
}

float sub_1450b9cb0(struct s_1450b9cb0_0 *a1, uint32_t a2)
{
    uint32_t v1;
    float v2, v3;

    if (a1->f0x0_32 == 5) {
        v1 = 0x3f800000;
    } else {
        v2 = as_f32((uint32_t)sub_1450b9d40(a1));
        if (0.0f >= v2) {
            v2 = 1.0f;
        }
        v3 = as_f32((uint32_t)sub_1450b9d30(a2)) / v2;
        if (0.0f > v3) {
            v1 = 0;
        } else {
            v1 = as_u32(f32_min_x86(1.0f, v3));
        }
    }
    return as_f32(v1);
}

float sub_1450b9d30(uint32_t a1)
{
    return (float)(int64_t)(uint64_t)(*(uint32_u *)&g_14abbef40 - a1);
}

float sub_1450b9d40(struct s_1450b9d40_0 *a1)
{
    uint32_t v1;
    int64_t v2;

    if (a1->f0x0_32 == 4) {
        v1 = as_u32(a1->f0x30_f32 / a1->f0x3c_f32);
    } else {
        v2 = sub_1450b9d70(a1);
        v1 = as_u32((float)(int64_t)(uint64_t)(uint32_t)(v2 * 9));
    }
    return as_f32(v1);
}

int64_t sub_1450b9d70(struct s_1450b9d70_0 *a1)
{
    uint32_t v1;
    float v2;

    v1 = a1->f0x0_32 - 1;
    if (v1 > 4) {
        return 500;
    }
    switch ((uint64_t)v1) {
    case 0:
        return 110;
    case 1:
        break;
    case 2:
        v2 = a1->f0x44_f32;
        if (v2 > 0.0f) {
            return f32_to_i64_trunc(v2 * 1000.0f / (a1->f0x38_f32 * 10.0f));
        }
        break;
    case 3: case 4:
        return 0;
    default:
        __unreachable();
    }
    return 100;
}

float sub_1450b9dd0(uint32_t a1, float a2)
{
    if (a1 > 3) {
        return 1.0f;
    }
    switch ((uint64_t)a1) {
    case 0:
        return f32_sqrt(a2);
    case 1:
        return f32_fma(*(float_u *)&g_14999f078, a2, 1.0f);
    case 2:
        return f32_fma(*(float_u *)&g_14999f0a8, a2, 1.0f);
    case 3:
        return f32_fma(*(float_u *)&g_14999f0c8, a2, 1.0f);
    default:
        __unreachable();
    }
}

float sub_1450b9e30(uint32_t a1, float a2)
{
    float v1, v2, v3;

    if (a1 >= 4) {
        return 1.0f;
    }
    switch ((uint64_t)a1) {
    case 0:
        return f32_fma(-a2, a2 * a2, 1.0f);
    case 1: case 3:
        return f32_fma(-a2, a2, 1.0f);
    case 2:
        v1 = a2 + a2;
        if (0.5f > a2) {
            v2 = 1.0f - v1;
            return f32_fma(v2 * v2, 0.5f, 1.0f);
        }
        v3 = 2.0f - v1;
        return v3 * v3 * 1.5f;
    default:
        __unreachable();
    }
}

uint64_t sub_1450b9ec0(struct s_1450b9ec0_0 *a1)
{
    uint32_t v1, v3, v4, v5, v13, v15, v18, v19, v22, v23, v26, v27, v28, v29, v30, v32, v33, v34, v35,
        v36, v39, v40, v41, v42, v43, v47, v52, v53, v54, v59, v60, v63, v65, v66, v70, v75, v76;
    void *v2, *v10, *v49, *v71;
    uint64_t v6, v7, v8, v9, v12, v16, v17, v24, v31, v37, v55, v56, v57, v61, v64, v67, v68, v69, v72,
        v73, v74, v78;
    struct s_1450b9ec0_32 *v11;
    uint8_t v14, v44, v45;
    uint128_t v20, v21, v25, v38, v50, v51, v58, v62;
    v256_t v46;
    struct s_1401f4ec0_0 *v48;
    struct s_1450b9ec0_33 *v77;
    uint64_t local_100;
    uint32_t local_f4;
    uint64_t local_f0;
    uint64_t local_e8;
    uint64_t local_e0;
    uint8_t local_d8[16];
    uint8_t local_c8[64];
    uint8_t local_84[12];

    v1 = a1->f0x3640_32;
    v2 = (void *)a1 + 0x3650;
    local_100 = (uint64_t)a1;
    v3 = v1 << 4;
    if (v3 == 0) {
        v4 = 0;
    } else {
        v4 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(v2 + (uint64_t)(v4 >> 4) * 528 + (v4 & 0xf)))) break;
            v5 = v4 + 1;
            if (v3 == v5) {
                v4 = v3;
                break;
            }
            v4 = v5;
        }
    }
    v6 = (uint64_t)(v1 & 0xfffffff) * 528;
    local_e8 = v6;
    v7 = (uint64_t)(v4 >> 4) * 528 + ((v4 & 0xf) << 5);
    if (v7 != v6) {
        v8 = local_100;
        local_e8 = local_e8 + 16;
        local_f0 = v8 + 0x5750;
        local_e0 = v8 + 0x5760;
        v9 = v7 + 16;
        do {
            v10 = v2 + v9;
            v11 = *(ptr_u *)(v10 + 8);
            v12 = *(uint64_u *)v10;
            *(ptr_u *)local_d8 = v11;
            *(uint64_u *)&local_d8[8] = 0xffffffff;
            v13 = *(uint32_u *)&g_14a019c30;
            if (v13 == 0) {
                v14 = 0;
            } else {
                v15 = v13 - 1;
                v16 = ((v12 >> 33) ^ v12) * 0xff51afd7ed558ccd;
                v17 = ((v16 >> 33) ^ v16) * 0xc4ceb9fe1a85ec53;
                v18 = (v17 >> 33) ^ v17;
                v19 = v18 >> 7;
                v20 = (uint8_t)v18 & 0x7f;
                v21 = v_shuffle8x16(v20, v20, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0);
                v22 = v19;
                for (;;) {
                    v23 = v22 & v15;
                    v24 = (uint64_t)v23 * 272;
                    v25 = *(uint128_t *)(g_14a019c40 + v24);
                    v26 = movemask8x16(v_eq8x16(v25, v21));
                    if (v26 != 0) {
                        v27 = (uint16_t)v26;
                        do {
                            v28 = ctz32(v27);
                            if (*(uint64_u *)((void *)&g_14a019c50 + v24 + (v28 << 4)) != v12) goto continue_1450ba477;
                            if ((v28 | (v23 << 4)) == -1) {
                                v14 = 0;
                                goto L_b23;
                            }
                            v29 = v19;
                            for (;;) {
                                v30 = v29 & v15;
                                v31 = (uint64_t)v30 * 272;
                                v32 = movemask8x16(v_eq8x16(v21, *(uint128_u *)(g_14a019c40 + v31)));
                                if (v32 == 0) goto continue_1450ba4a5;
                                v33 = (uint16_t)v32;
                                do {
                                    v34 = ctz32(v33);
                                    if (*(uint64_u *)((void *)&g_14a019c50 + v31 + (v34 << 4)) != v12) goto continue_1450ba49a;
                                    local_f4 = (uint32_t)sub_144da2350(sub_144da8e10(*(uint64_u *)(g_149feffb0 + (uint64_t)(((v30 << 4) | v34) >> 4) * 272 + ((v34 & 0xf) << 4) + 0x29ca8)));
                                    v35 = *(uint32_u *)&g_149ff8320;
                                    if (v35 != 0) {
                                        for (;;) {
                                            v36 = v19 & (v35 - 1);
                                            v37 = (uint64_t)v36 * 8592;
                                            v38 = *(uint128_t *)(g_149ff8330 + v37);
                                            v39 = movemask8x16(v_eq8x16(v38, v21));
                                            if (v39 != 0) {
                                                v40 = (uint16_t)v39;
                                                do {
                                                    if (*(uint64_u *)((void *)&g_149ff8340 + v37 + (uint64_t)ctz32(v40) * 536) == v12) goto break_1450ba158;
                                                    v41 = (v40 - 1) & v40;
                                                    v40 = v41;
                                                } while (v40 != 0);
                                            }
                                            if (movemask8x16(v_select8x16(v38, v_neg8x16(v38), v38) & v_ne8x16(v38, 0)) != 0) break;
                                            v19 = v36 + 1;
                                        }
                                    }
                                break_1450ba158:
                                    v42 = *(uint32_u *)(v10 + 16);
                                    v43 = *(uint32_u *)(v10 + 20);
                                    v44 = *(uint8_t *)(v10 + 25);
                                    v45 = *(uint8_t *)(v10 + 24);
                                    sub_1401f4ea0(local_84);
                                    v46 = *(v256_u *)((void *)v11 + 64);
                                    v47 = local_f4;
                                    v48 = (struct s_1401f4ec0_0 *)local_100;
                                    v49 = (void *)(v11->f0x20_64 + 48);
                                    *(v256_u *)&local_c8[16] = *(v256_u *)((void *)v11 + 80);
                                    *(v256_u *)local_c8 = v46;
                                    v50 = *(uint128_t *)((void *)v11 + 112);
                                    v51 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v50, v50, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                                    *(uint128_t *)&local_c8[48] = v_fmuladd32x4(v_shuffle64x2(v51, v51, 1, 3), 0x4200000042000000, v50);
                                    v14 = (uint8_t)sub_1401f4ec0(v48, local_c8, v49, local_84, v42, v43, v45, v44, v47);
                                    goto L_b23;
                                continue_1450ba49a:
                                    v52 = (v33 - 1) & v33;
                                    v33 = v52;
                                } while (v33 != 0);
                            continue_1450ba4a5:
                                v29 = v30 + 1;
                            }
                        continue_1450ba477:
                            v53 = (v27 - 1) & v27;
                            v27 = v53;
                        } while (v27 != 0);
                    }
                    if (movemask8x16(v_select8x16(v25, v_neg8x16(v25), v25) & v_ne8x16(v25, 0)) != 0) break;
                    v22 = v23 + 1;
                }
                v14 = 0;
            }
        L_b23:
            v54 = *(uint32_u *)local_f0;
            if (v54 != 0) {
                v55 = (((uint64_t)v11 >> 33) ^ (uint64_t)v11) * 0xff51afd7ed558ccd;
                v56 = ((v55 >> 33) ^ v55) * 0xc4ceb9fe1a85ec53;
                v57 = (v56 >> 33) ^ v56;
                v58 = (uint8_t)v57 & 0x7f;
                v59 = (uint32_t)v57 >> 7;
                for (;;) {
                    v60 = v59 & (v54 - 1);
                    v61 = (uint64_t)v60 * 400;
                    v62 = *(uint128_t *)(local_e0 + v61);
                    v63 = movemask8x16(v_eq8x16(v62, v_shuffle8x16(v58, v58, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                    if (v63 != 0) {
                        v64 = v61 + local_e0 + 16;
                        v65 = (uint16_t)v63;
                        for (;;) {
                            v66 = ctz32(v65);
                            v67 = *(uint64_u *)(v64 + (uint64_t)v66 * 24);
                            v68 = ((v67 >> 33) ^ v67) * 0xff51afd7ed558ccd;
                            v69 = ((v68 >> 33) ^ v68) * 0xc4ceb9fe1a85ec53;
                            if (((v69 >> 33) ^ v69) == v57) {
                                if ((v66 | (v60 << 4)) == -1) goto break_b31;
                                sub_140b121a0(local_f0, local_c8, local_d8);
                                v70 = *(uint32_u *)&local_c8[12];
                                v71 = *(ptr_u *)local_c8;
                                v72 = v70 & 0xf;
                                v73 = v70 >> 4;
                                if (*(uint8_t *)&local_c8[16] == 1) {
                                    *(uint128_u *)(v71 + v73 * 400 + v72 * 24 + 16) = *(uint128_u *)local_d8;
                                }
                                v74 = (uint64_t)v71 + v73 * 400 + v72 * 24 + 32;
                                *(uint8_t *)v74 = *(uint8_t *)v74 | v14;
                                goto break_b31;
                            }
                            v75 = (v65 - 1) & v65;
                            if (v75 == 0) break;
                            v65 = v75;
                        }
                    }
                    if (movemask8x16(v_select8x16(v62, v_neg8x16(v62), v62) & v_ne8x16(v62, 0)) != 0) break;
                    v59 = v60 + 1;
                }
            }
        break_b31:
            if (v4 == v3) {
                v76 = v3;
                goto continue_b36;
            }
            v76 = v4 + 1;
            for (;;) {
                if (v76 >= v3) {
                    if (v76 == v3) {
                        v76 = v3;
                        break;
                    }
                } else if (!sub_overflow_s8(0, *(uint8_t *)(v2 + (uint64_t)(v76 >> 4) * 528 + (v76 & 0xf)))) break;
                v76 = v76 + 1;
            }
        continue_b36:
            v9 = (uint64_t)(v76 >> 4) * 528 + ((v76 & 0xf) << 5) + 16;
            v4 = v76;
        } while (v9 != local_e8);
    }
    v77 = (struct s_1450b9ec0_33 *)local_100;
    v78 = sub_144e333d0((v77->f0x18_32 * v77->f0x1c_32 * v77->f0x20_32) << 2, 5, 1, 1);
    v77->f0x8170_64 = v78;
    return v78;
}
