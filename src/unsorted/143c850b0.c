#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143c850b0.h"
#include "unsorted/140003340.h"
#include "unsorted/1400095e0.h"
#include "unsorted/140014650.h"
#include "unsorted/14003bd80.h"
#include "unsorted/140040120.h"
#include "unsorted/1400535c0.h"
#include "unsorted/140070440.h"
#include "unsorted/1400c0dc0.h"
#include "unsorted/140129050.h"
#include "unsorted/1401acbb0.h"
#include "unsorted/1401ff730.h"
#include "unsorted/140301860.h"
#include "unsorted/1403b4dc0.h"
#include "unsorted/1403dbda0.h"
#include "unsorted/1403dbdb0.h"
#include "unsorted/140462760.h"
#include "unsorted/1404c8fd0.h"
#include "unsorted/140821290.h"
#include "unsorted/140f18530.h"
#include "unsorted/141b3f450.h"
#include "unsorted/1431aafc0.h"
#include "unsorted/1431ab000.h"
#include "unsorted/1431ab040.h"
#include "unsorted/1431ab080.h"
#include "unsorted/1431ab0c0.h"
#include "unsorted/1431ab100.h"
#include "unsorted/1431ab140.h"
#include "unsorted/143989e10.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144dd57c0.h"
#include "unsorted/144dd5cf0.h"
#include "unsorted/144e4cd10.h"
#include "unsorted/144e6d7e0.h"
#include "unsorted/14528ef00.h"
#include "unsorted/14549f490.h"
#include "unsorted/145a1b790.h"

void sub_143c850b0(struct s_143c850b0_0 *a1, uint64_t a2, struct s_143c850b0_2 *a3, struct s_143c850b0_3 *a4, uint8_t a5, uint32_t a6, uint64_t a7)
{
    struct s_143c850b0_32 *v1, *v4;
    struct s_143c850b0_2 *v2;
    uint8_t v3, v8, v35;
    uint32_t v5, v6, v7;
    uint16_t v9, v10, v11, v12;
    uint64_t v13, v17, v18, v20, v21, v32, v37, v40;
    void *v14, *v22, *v23, *v31, *v34, *v38;
    v256_t v15, v16, v19, v24, v25, v26, v27, v28, v30;
    uint128_t v29, v36, v39;
    struct s_143c850b0_34 *v33;
    uint64_t local_110;
    uint8_t local_108[32];
    uint8_t local_e8[32];
    uint8_t local_c8[32];

    ((void (*)(FD_ANYARGS))sub_145a1b9f0)(a1,   &v1);
    a1->f0x0_64 = a2;
    v2 = (struct s_143c850b0_2 *)a1->f0x8_64;
    if (v2 == a3) {
        v3 = 0;
    } else {
        if (a3 != NULL) {
            a3->f0x10_32 = a3->f0x10_32 + 1;
            v1 = (struct s_143c850b0_32 *)a3->f0x18_64;
            if (v1 != NULL) {
                v1->f0x10_32 = v1->f0x10_32 + 1;
            }
            v2 = (struct s_143c850b0_2 *)a1->f0x8_64;
        }
        if (v2 != NULL) {
            v4 = (struct s_143c850b0_32 *)v2->f0x18_64;
            v5 = v2->f0x10_32;
            v2->f0x10_32 = v5 - 1;
            if (v5 == 1) {
                VCALL(v2, 0)(v2, 1,   &v1);
            }
            if (v4 != NULL) {
                v6 = v4->f0x10_32;
                v4->f0x10_32 = v6 - 1;
                if (v6 == 1) {
                    VCALL(v4, 0)(v4, 1,   &v1);
                }
            }
        }
        a1->f0x8_64 = (uint64_t)a3;
        v3 = a1->f0x0_64 == 0;
    }
    if (a3 == NULL || v3 != 0) {
        return;
    }
    v7 = a6;
    v8 = a5;
    a1->f0x20_64 = 0x8c064ebaf11c4c9b;
    if ((void *)&a1->f0x10_64 != a4) {
        v9 = a1->f0x18_16;
        v10 = a4->f0x8_16;
        if (v9 == v10 || a1->f0x1a_16 == 0) {
            v11 = v9;
            v12 = v10;
        } else {
            v13 = a1->f0x10_64;
            if (v13 == 0) {
                v11 = v9;
                v12 = v10;
            } else {
                sub_144d9c130(v13);
                v11 = a1->f0x18_16;
                v12 = a4->f0x8_16;
            }
        }
        if (v11 != v12) {
            a1->f0x18_16 = v12;
            a1->f0x1a_16 = v12;
            if (v12 == 0) {
                a1->f0x10_64 = 0;
                goto L_b29;
            }
            v14 = (void *)sub_144d9c140(4, (uint32_t)v12 << 2);
            v15 = concat256_128(__clobbered_ymm4h, __clobbered_xmm4);
            v16 = v_eq32x8(v15, v15);
            v17 = (uint64_t)v12 + 0x3fffffffffffffff;
            v18 = v17 & 0x3fffffffffffffff;
            v19 = or256(v_shuffle64x4(zext256_64(v18), zext256_64(v18), 0, 0, 0, 0), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
            v20 = 0;
            v21 = 0;
            do {
                v22 = v14 + v20;
                v23 = v22 + 28;
                v24 = v_shuffle64x4(zext256_64(v21), zext256_64(v21), 0, 0, 0, 0);
                v25 = concat256_128(v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v22 + 24), (uint128_t)(uint64_t)v23, 0, 2), v_shuffle64x2((uint128_t)((uint64_t)v22 + 16), (uint128_t)((uint64_t)v22 + 20), 0, 2)), v256(0, 0, 0, 0))), v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v22 + 8), (uint128_t)((uint64_t)v22 + 12), 0, 2), v_shuffle64x2((uint128_t)(uint64_t)v22, (uint128_t)((uint64_t)v22 + 4), 0, 2)), v256(0, 0, 0, 0))));
                v26 = xor256(v_shuffle64x4(v25, v25, 0, 2, 1, 3), v16);
                v27 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(or256(v24, v256(0x7, 0x6, 0x5, 0x4)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v19)), v_truncsats32to16x8(v_sgt64x4(xor256(or256(v24, v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v19)));
                v28 = xor256(v_shuffle64x4(v27, v27, 0, 2, 1, 3), v16);
                v29 = (((uint128_t)v_truncsats32to16x4(extract128_256(v28, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v28))) & (((uint128_t)v_truncsats32to16x4(extract128_256(v26, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v26)));
                v30 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v29, v29, 0, 2, 1, 3)), 31);
                __unknown("unlifted vpmaskmovd mem=rw",   v14,   v21,   0,   trunc128_256(v30),   0,   extract128_256(v30, 128));
                v21 = v21 + 8;
                v20 = v20 + 32;
            } while (v18 - ((uint32_t)v17 & 7) + 8 != v21);
            a1->f0x10_64 = (uint64_t)v14;
            v12 = a1->f0x18_16;
            v8 = a5;
        } else {
            v14 = (void *)a1->f0x10_64;
        }
        if (v12 != 0) {
            v31 = (void *)a4->f0x0_64;
            v32 = 0;
            do {
                *(uint32_u *)(v14 + v32) = *(uint32_u *)(v31 + v32);
                v32 = v32 + 4;
            } while ((uint32_t)v12 << 2 != v32);
        }
    }
L_b29:
    a1->f0x28_32 = 0;
    a1->f0x2c_32 = v7;
    a1->f0x38_8 = v8;
    v33 = *(ptr_u *)(a1->f0x0_64 + 80);
    if (v33 != NULL) {
        sub_143c85540((void *)a1 + 192, *(uint64_u *)(a1->f0x8_64 + 64), (void *)a1 + 16, a7);
        if (a1->f0xc4_32 != 0) {
            v34 = (void *)a1 + 64;
            v35 = *(uint8_t *)(v33->f0x1d0_64 + 16);
            local_110 = (uint64_t)sub_143c85940;
            sub_144dd57c0(local_108, a1, 0, &local_110, 8);
            *(ptr_u *)&local_108[24] = (void *)sub_1403b4dc0;
            v36 = *(uint128_u *)local_108;
            v37 = *(uint64_u *)&local_108[16];
            *(uint64_u *)&local_c8[24] = *(uint64_u *)&local_108[24];
            *(uint64_u *)&local_c8[16] = v37;
            *(uint128_u *)local_c8 = v36;
            sub_1403dbda0(v34, local_c8);
            sub_1403dbdb0(*(uint64_u *)(v33->f0x1d0_64 + 8), v34, v35, 0);
            v38 = (void *)a1 + 128;
            local_110 = (uint64_t)sub_143c85960;
            sub_144dd57c0(local_108, a1, 0, &local_110, 8);
            *(ptr_u *)&local_108[24] = (void *)sub_1403b4dc0;
            v39 = *(uint128_u *)local_108;
            v40 = *(uint64_u *)&local_108[16];
            *(uint64_u *)&local_e8[24] = *(uint64_u *)&local_108[24];
            *(uint64_u *)&local_e8[16] = v40;
            *(uint128_u *)local_e8 = v39;
            sub_1403dbda0(v38, local_e8);
            sub_1403dbdb0(*(uint64_u *)(v33->f0x1d0_64 + 8), v38, v35, 2);
        }
    }
    return;
}

void sub_143c85540(struct s_143c85540_0 *a1, uint64_t a2, struct s_143c85540_2 *a3, struct s_144e6e530_1 *a4)
{
    struct s_143c85540_32 *v1;
    int32_t v2, v3, v5, v8, v31, v32;
    uint32_t v4, v10, v20, v22, v23, v24, v27, v28, v33;
    uint64_t v6, v12, v21, v25, v29;
    void *v7, *v11, *v30;
    uint16_t v9;
    uint128_t v13, v14, v15;
    float v16, v17, v18, v19;
    struct s_143c85ee0_0 *v26, *v34;
    uint8_t local_f4[36];
    uint32_t local_d0;
    uint32_t local_cc;
    uint32_t local_c8;
    uint8_t local_c4[12];
    uint8_t local_b8[44];

    *(uint64_u *)local_b8 = a2;
    *(uint64_u *)&local_b8[8] = 0xffffffff;
    *(uint64_u *)&local_b8[16] = 0xffffffffffffffff;
    *(uint64_u *)&local_b8[24] = 0;
    *(uint64_u *)&local_b8[32] = 0x3f80000000000000;
    *(uint32_u *)&local_b8[40] = 0xfffa27b8;
    sub_144dd6e40(local_b8);
    v1 = *(ptr_u *)local_b8;
    v2 = *(uint32_u *)&local_b8[8];
    v3 = v1->f0x1c_32 & 0x7fffffff;
    if (((v2 >= v3) | (v2 < *(int32_u *)&local_b8[16])) == 0) {
        v4 = v2;
        v5 = v3;
        for (;;) {
            v6 = v1->f0x20_64;
            if (v6 == 1 || v6 == 0xffffffffffffffe0 - (uint64_t)v1) break;
            v7 = (void *)v1 + 32 + v6 + (uint64_t)(uint32_t)((int32_t)(v4 + *(uint32_u *)&local_b8[12]) % v5) * 80;
            sub_1431ab000(v7, local_c4);
            v8 = *(uint32_u *)local_c4;
            if (v8 > -1) {
                if (v8 != 1166234150 && v8 != 0) goto L_143c85894;
            } else if (v8 != -1199116288) {
                if (v8 != -1158926300) goto L_143c85894;
                sub_1431aafc0(v7, local_f4);
                if (*(uint32_u *)local_f4 == 0) goto L_143c85894;
                goto L_143c85690;
            }
            sub_1431aafc0(v7, local_f4);
            v9 = a3->f0x8_16;
            if (v9 != 0) {
                v10 = *(uint32_u *)local_f4;
                v11 = (void *)a3->f0x0_64;
                v12 = 0;
                while (v10 != *(uint32_u *)(v11 + v12)) {
                    v12 = v12 + 4;
                    if ((uint32_t)v9 << 2 == v12) goto L_143c85894;
                }
            L_143c85690:
                *(uint32_u *)&local_f4[32] = 0;
                *(uint8_t *)local_f4 = 1;
                *(uint64_u *)&local_f4[4] = *(uint64_u *)(v7 + 72);
                ((void (*)(FD_ANYARGS))sub_1431ab080)(v7,   &v13);
                *(uint32_u *)&local_f4[12] = v13;
                ((void (*)(FD_ANYARGS))sub_1431ab0c0)(v7,   &v14);
                *(uint32_u *)&local_f4[16] = v14;
                ((void (*)(FD_ANYARGS))sub_1431ab040)(v7,   &v15);
                *(uint32_u *)&local_f4[20] = v15;
                sub_1431aafc0(v7, &local_c8);
                sub_143989e10(local_c8, a4, local_f4);
                if (*(uint8_t *)local_f4 == 1) {
                    v16 = *(float_u *)&local_f4[4];
                    if (v16 >= 0.0f) {
                        if (1.0f >= v16) {
                            v17 = *(float_u *)&local_f4[8];
                            if (!(v16 > v17) && v17 >= 0.0f && 1.0f >= v17 && !(0.001f > *(float_u *)&local_f4[20])) {
                                v18 = *(float_u *)&local_f4[12];
                                if (v18 >= 0.0f && 1.0f >= v18) {
                                    v19 = *(float_u *)&local_f4[16];
                                    if (v19 >= 0.0f && 1.0f >= v19) {
                                        if (!(v19 + v18 > 1.000001f)) {
                                            sub_1431ab100(v7, &local_cc);
                                            sub_1431ab140(v7, &local_d0);
                                            v20 = local_cc;
                                            if (v20 == 0) {
                                                v21 = 0;
                                            } else {
                                                v21 = sub_141b3f450(*(uint64_u *)&g_149aae578, v20);
                                            }
                                            v22 = local_d0;
                                            *(uint32_u *)&local_f4[24] = v21;
                                            if (v22 == 0) {
                                                v23 = 0;
                                            } else {
                                                v23 = (uint32_t)sub_141b3f450(*(uint64_u *)&g_149aae578, v22);
                                            }
                                            *(uint32_u *)&local_f4[28] = v23;
                                            v24 = a1->f0x4_32;
                                            if (v24 != a1->f0x0_32) {
                                                v25 = v24;
                                                v26 = (struct s_143c85ee0_0 *)a1->f0x8_64;
                                            } else {
                                                v27 = (v24 < 2 ? 1 : v24 >> 1) + v24;
                                                v26 = (struct s_143c85ee0_0 *)sub_144d9c140(4, ((uint64_t)v27 << 2) + ((uint64_t)v27 << 5));
                                                v28 = a1->f0x4_32;
                                                *(ptr_u *)&local_c4[4] = v26;
                                                if (v28 != 0) {
                                                    memcpy(v26, a1->f0x8_64, ((uint64_t)v28 << 2) + ((uint64_t)v28 << 5));
                                                    v26 = *(ptr_u *)&local_c4[4];
                                                }
                                                v29 = a1->f0x8_64;
                                                if (v29 != 0) {
                                                    sub_144d9c130(v29);
                                                    v26 = *(ptr_u *)&local_c4[4];
                                                }
                                                a1->f0x8_64 = (uint64_t)v26;
                                                a1->f0x0_32 = v27;
                                                v25 = a1->f0x4_32;
                                            }
                                            a1->f0x4_32 = v25 + 1;
                                            v30 = (void *)v26 + (uint64_t)(uint32_t)v25 * 36;
                                            *(uint32_u *)(v30 + 32) = *(uint32_u *)&local_f4[32];
                                            *(v256_u *)v30 = *(v256_u *)local_f4;
                                        }
                                    }
                                }
                            }
                        }
                    }
                }
            }
        L_143c85894:
            sub_14549f490(local_b8);
            v31 = *(uint32_u *)&local_b8[8];
            if (v31 < *(int32_u *)&local_b8[16]) break;
            v1 = *(ptr_u *)local_b8;
            v32 = v1->f0x1c_32 & 0x7fffffff;
            if (v31 >= v32) break;
            v4 = v31;
            v5 = v32;
        }
    }
    v33 = a1->f0x4_32;
    if (v33 != 0) {
        v34 = (struct s_143c85ee0_0 *)a1->f0x8_64;
        sub_143c85ee0(v34, (void *)v34 + (uint64_t)v33 * 36, v33);
    }
    return;
}

void sub_143c85940(struct s_143c85940_0 *a1)
{
    struct s_143c85940_32 *v1;

    v1 = (struct s_143c85940_32 *)a1->f0x48_64;
    if (v1 == NULL) {
        sub_143c85990(a1, 0.0); return;
    }
    sub_143c85990(a1, v1->f0x1c0_32); return;
}

void sub_143c85960(struct s_143c85960_0 *a1)
{
    struct s_143c85960_32 *v1;

    v1 = (struct s_143c85960_32 *)a1->f0x0_64;
    if (v1 == NULL || a1->f0x8_64 == 0) {
        return;
    }
    sub_1404c8fd0(v1->f0x50_64, a1->f0x24_32, (void *)a1 + 40, 0); return;
}

void sub_143c85990(struct s_143c85990_0 *a1, uint128_t a2)
{
    uint128_t v1, v4;
    void *v2;
    float v3;
    struct s_143c85990_33 *v5;

    if (a1->f0x0_64 != 0) {
        if (a1->f0x8_64 != 0) {
            ((void (*)(FD_ANYARGS))sub_143c85a50)(a1, a1->f0x28_32, a2,   &v1);
            a1->f0x30_32 = v1;
            v2 = (void *)a1->f0x8_64;
            v3 = as_f32((uint32_t)VCALL(v2, 4)(v2));
            ((void (*)(FD_ANYARGS))sub_143c85af0)(a1->f0xc4_32, a1->f0xc8_64, as_f32((uint32_t)((uint128_t)(uint32_t)-(int32_t)(0.0f < v3) & insert128(a2, as_u32(as_f32((uint32_t)a2) / v3), 0, 32))) + a1->f0x28_f32,   &v4);
            a1->f0x34_32 = v4;
            v5 = *(ptr_u *)(a1->f0x0_64 + 80);
            if (v5 != NULL) {
                sub_144e4df00((void *)v5 + (uint64_t)v5->f0x10_32 * 48 + 24, a1->f0x20_32, a1->f0x30_f32 * a1->f0x2c_f32); return;
            }
        }
    }
    return;
}

void sub_143c85a50(struct s_143c85a50_0 *a1, uint128_t a2, uint128_t a3)
{
    void *v1, *v4;
    float v2, v5;
    uint128_t v3;

    v1 = (void *)a1->f0x8_64;
    v2 = as_f32((uint32_t)VCALL(v1, 4)(v1));
    v3 = insert128(a3, as_u32(as_f32((uint32_t)a3) / v2), 0, 32);
    v4 = (void *)a1->f0x8_64;
    v5 = as_f32((uint32_t)VCALL(v4, 4)(v4, v3));
    sub_143c85b30((void *)a1 + 192, a2, (uint128_t)(uint32_t)-(int32_t)(0.0f < v2) & v3, a1->f0x38_8, (uint32_t)-(int32_t)(0.0f < v5) & as_u32(0.033333335f / v5));
    return;
}

void sub_143c85af0(int32_t a1, void *a2, uint128_t a3)
{
    sub_143c85b00((uint32_t)a1, a2, a3); return;
}

float sub_143c85b00(int32_t a1, void *a2, float a3)
{
    uint64_t v1;

    if (a1 < 1) {
        return 1.0f;
    }
    v1 = (uint32_t)a1;
    for (;;) {
        if (a3 >= *(float_u *)(a2 + 4) && *(float_u *)(a2 + 8) >= a3) break;
        if (v1 == 1) {
            return 1.0f;
        }
        a2 = a2 + 36;
        v1 = v1 - 1;
    }
    return *(float_u *)(a2 + 20);
}

__regs_t sub_143c85b30(struct s_143c85b30_0 *a1, uint128_t a2, uint128_t a3, uint8_t a4, uint32_t a5)
{
    uint64_t rax;
    float v1, v4, v6, v7, v8, v9, v10, v13, v15, v16, v17, v19;
    uint128_t v2, v3, v5, v11, v12, v14, v18, v20;

    v1 = as_f32(a5);
    if (a1->f0x4_32 == 0) {
        v2 = 0x3f800000;
    } else {
        if (v1 >= as_f32((uint32_t)a3)) {
            return __tailcall(sub_143c85d80(a1, a2));
        }
        if (a4 == 0) {
            v3 = a2;
            v4 = 0.0f;
            for (;;) {
                v5 = ((float (*)(FD_ANYARGS))sub_143c85d80)(a1, v3,   &rax);
                v6 = f32_min_x86(v1, as_f32((uint32_t)a3));
                v7 = f32_max_x86(as_f32((uint32_t)v5), 0.001f);
                v8 = f32_fma(v7, v6, as_f32((uint32_t)v3));
                if (v8 >= 1.0f) break;
                v9 = as_f32((uint32_t)a3) - v6;
                v10 = v4 + v6;
                if (!(v9 > 0.0f)) {
                    v11 = 0;
                    goto L_b15;
                }
                v3 = (uint128_t)as_u32(v8);
                a3 = insert128(a3, as_u32(v9), 0, 32);
                v4 = v10;
            }
            v10 = v4 + (1.0f - as_f32((uint32_t)v3)) / v7;
            v11 = 0;
            v8 = 1.0f;
        } else {
            v12 = a2;
            v11 = 0;
            v13 = 0.0f;
            do {
                v14 = ((float (*)(FD_ANYARGS))sub_143c85d80)(a1, v12,   &rax);
                v15 = f32_min_x86(v1, as_f32((uint32_t)a3));
                v16 = f32_fma(v15, f32_max_x86(as_f32((uint32_t)v14), 0.001f), as_f32((uint32_t)v12));
                if (!(v16 >= 1.0f)) {
                    v12 = insert128(v14, as_u32(v16), 0, 32);
                } else {
                    v12 = insert128(v14, as_u32(v16 - f32_round_trunc(v16)), 0, 32);
                    v11 = insert128(v11, as_u32(as_f32((uint32_t)v11) + 1.0f), 0, 32);
                }
                v17 = as_f32((uint32_t)a3) - v15;
                v10 = v13 + v15;
                a3 = insert128(a3, as_u32(v17), 0, 32);
                v13 = v10;
            } while (v17 > 0.0f);
            v8 = as_f32((uint32_t)v12);
        }
    L_b15:
        if (!(v10 > 1e-6f)) {
            ((float (*)(FD_ANYARGS))sub_143c85d80)(a1, a2,   &rax,   &v18);
        } else {
            v18 = insert128(v11, as_u32((as_f32((uint32_t)v11) - as_f32((uint32_t)a2) + v8) / v10), 0, 32);
        }
        v19 = as_f32((uint32_t)v18) + -1.0f;
        v20 = insert128(v18, as_u32(v19), 0, 32) ^ u128(0x8000000080000000, 0x8000000080000000);
        v2 = v_select32x4(insert128(v20, (uint32_t)-(int32_t)(f32_max_x86(as_f32((uint32_t)v20), v19) <= 1e-6f), 0, 32), u128(0x3f8000003f800000, 0x3f8000003f800000), v18);
    }
    return __regs(  rax,   v2);
}

float sub_143c85d80(struct s_143c85d80_0 *a1, uint128_t a2)
{
    int32_t v1;
    uint64_t v2, v5;
    float v3, v4, v6, v7, v8, v9, v10, v11, v12, v13;
    void *v14;
    int64_t v15;
    uint128_t v16;
    uint32_t v17;

    v1 = a1->f0x4_32;
    if (v1 == 0 || v1 < 1) {
        return 1.0f;
    }
    v2 = 0;
    v3 = 0.0f;
    v4 = 0.0f;
    do {
        v5 = a1->f0x8_64 + v2;
        v6 = *(float_u *)(v5 + 4);
        if (v6 > as_f32((uint32_t)a2)) {
            v7 = v4;
            break;
        }
        if (!(as_f32((uint32_t)a2) >= v6)) {
            v8 = 0.0f;
            goto continue_b13;
        }
        v9 = *(float_u *)(v5 + 8);
        if (!(v9 >= as_f32((uint32_t)a2))) {
            v8 = 0.0f;
            goto continue_b13;
        }
        if (!f32_lessgreater(v6, v9)) {
            if (!f32_unordered(v6, v9)) {
                v8 = 1.0f;
                goto continue_b13;
            }
        }
        v10 = (as_f32((uint32_t)a2) - v6) / (v9 - v6);
        v11 = *(float_u *)(v5 + 12);
        if (!(v11 > v10)) {
            v12 = *(float_u *)(v5 + 16);
            v13 = 1.0f - v10;
            if (!(v12 > v13)) {
                v8 = 1.0f;
                goto continue_b13;
            }
            v14 = *(ptr_u *)&g_149aae578;
            v15 = *(uint32_u *)(v5 + 28);
            v16 = insert128(0x3f800000, as_u32(v13 / v12), 0, 32);
        } else {
            v14 = *(ptr_u *)&g_149aae578;
            v15 = *(uint32_u *)(v5 + 24);
            v16 = insert128(a2, as_u32(v10 / v11), 0, 32);
        }
        v8 = as_f32((uint32_t)sub_14528ef00(v14, v15, v16));
    continue_b13:
        v3 = f32_fma(v8, *(float_u *)(v5 + 20), v3);
        v7 = v4 + v8;
        v2 = v2 + 36;
        v4 = v7;
    } while (((uint64_t)(uint32_t)v1 << 2) + ((uint64_t)(uint32_t)v1 << 5) != v2);
    if (!(1.1920929e-7f > v7)) {
        v17 = as_u32(f32_fma(f32_min_x86(1.0f, v7), v3 / v7 + -1.0f, 1.0f));
    } else {
        v17 = 0x3f800000;
    }
    return as_f32(v17);
}

void sub_143c85ee0(struct s_143c85ee0_0 *a1, struct s_143c85ee0_0 *a2, uint64_t a3)
{
    uint64_t v1, v4, v6, v7, v12, v18, v19, v23, v24, v25, v26, v27, v30, v37, v43, v44, v48, v49, v52,
        v59, v64, v65, v70, v73, v76, v83, v89, v90, v95, v96, v102, v107, v108, v165, v166, v171, v174,
        v177, v178, v179, v186, v193, v195, v200, v201, v202, v209, v212;
    struct s_143c85ee0_0 *v2, *v5, *v15, *v121, *v130, *v131, *v141, *v150, *v156, *v191, *v217, *v218,
        *v226, *v227;
    void *v3, *v16, *v28, *v29, *v34, *v36, *v40, *v42, *v50, *v51, *v57, *v58, *v62, *v69, *v71, *v72,
        *v74, *v75, *v80, *v82, *v86, *v88, *v94, *v101, *v105, *v112, *v151, *v153, *v157, *v159, *v160,
        *v162, *v164, *v168, *v169, *v172, *v182, *v183, *v185, *v189, *v190, *v205, *v206, *v207, *v208,
        *v211, *v215, *v216;
    uint128_t v8, v10, v13, v20, v31, v33, v38, v45, v53, v55, v60, v66, v77, v79, v84, v91, v97, v99,
        v103, v109, v180, v187, v203, v213;
    uint32_t v9, v11, v14, v17, v21, v22, v32, v35, v39, v41, v46, v47, v54, v56, v61, v63, v67, v68,
        v78, v81, v85, v87, v92, v93, v98, v100, v104, v106, v110, v111, v118, v120, v127, v129, v137,
        v139, v140, v147, v149, v152, v154, v155, v158, v161, v163, v173, v181, v188, v192, v204, v214,
        v219, v223, v225, v229;
    float v113, v114, v115, v116, v122, v123, v124, v125, v132, v133, v134, v135, v142, v143, v144, v145,
        v220, v221, v222, v224, v228;
    bool v117, v119, v126, v128, v136, v138, v146, v148;
    int64_t v167, v170, v175, v176, v184, v194, v196, v197, v198, v199, v210;
    uint8_t local_98[32];
    uint32_t local_78;

    v1 = (uint64_t)a2 - (uint64_t)a1;
    if ((int64_t)v1 > 1187) {
        if ((int64_t)a3 >= 1) {
            v2 = a2;
            do {
                v3 = (void *)a2 - 36;
                v4 = (uint64_t)v3 - (uint64_t)a1;
                v5 = (void *)a1 + ((((int64_t)((uint64_t)a2 - (uint64_t)a1) >> 2) * -8198552921648689607) >> 1) * 36;
                if ((int64_t)v4 < 1441) {
                    v6 = v5->f0x4_64;
                    v7 = a1->f0x4_64;
                    v8 = v_fcmp_olt32x4((uint128_t)v6, (uint128_t)v7);
                    v9 = movemask64x2(v_shuffle32x4(v8, v8, 0, 0, 5, 5));
                    if (((uint8_t)(f32_unordered(as_f32((uint32_t)v6), as_f32((uint32_t)v7)) ? v9 : (f32_lessgreater(as_f32((uint32_t)v6), as_f32((uint32_t)v7)) ? v9 : (uint32_t)((uint8_t)v9 >> 1))) & 1) == 0) {
                        v10 = v6;
                    } else {
                        v11 = v5->f0x20_32;
                        local_78 = v11;
                        *(v256_u *)local_98 = *(v256_u *)v5;
                        v5->f0x20_32 = a1->f0x20_32;
                        *(v256_u *)v5 = *(v256_u *)a1;
                        a1->f0x20_32 = v11;
                        *(v256_u *)a1 = *(v256_u *)local_98;
                        v10 = v5->f0x4_64;
                    }
                    v12 = *(uint64_u *)((void *)a2 - 32);
                    v13 = v_fcmp_olt32x4((uint128_t)v12, v10);
                    v14 = movemask64x2(v_shuffle32x4(v13, v13, 0, 0, 5, 5));
                    if (((uint8_t)(f32_unordered(as_f32((uint32_t)v12), as_f32((uint32_t)v10)) ? v14 : (f32_lessgreater(as_f32((uint32_t)v12), as_f32((uint32_t)v10)) ? v14 : (uint32_t)((uint8_t)v14 >> 1))) & 1) == 0) {
                        v15 = v5;
                    } else {
                        v16 = (void *)a2 - 4;
                        v17 = *(uint32_u *)v16;
                        local_78 = v17;
                        *(v256_u *)local_98 = *(v256_u *)v3;
                        *(uint32_u *)v16 = v5->f0x20_32;
                        *(v256_u *)v3 = *(v256_u *)v5;
                        v5->f0x20_32 = v17;
                        *(v256_u *)v5 = *(v256_u *)local_98;
                        v18 = v5->f0x4_64;
                        v19 = a1->f0x4_64;
                        v20 = v_fcmp_olt32x4((uint128_t)v18, (uint128_t)v19);
                        v21 = movemask64x2(v_shuffle32x4(v20, v20, 0, 0, 5, 5));
                        if (((uint8_t)(f32_unordered(as_f32((uint32_t)v18), as_f32((uint32_t)v19)) ? v21 : (f32_lessgreater(as_f32((uint32_t)v18), as_f32((uint32_t)v19)) ? v21 : (uint32_t)((uint8_t)v21 >> 1))) & 1) == 0) {
                            v15 = v5;
                        } else {
                            v22 = v5->f0x20_32;
                            local_78 = v22;
                            *(v256_u *)local_98 = *(v256_u *)v5;
                            v5->f0x20_32 = a1->f0x20_32;
                            *(v256_u *)v5 = *(v256_u *)a1;
                            a1->f0x20_32 = v22;
                            *(v256_u *)a1 = *(v256_u *)local_98;
                            v15 = v5;
                        }
                    }
                } else {
                    v23 = a1->f0x4_64;
                    v24 = (v4 >> 2) * 0x8e38e38e38e38e39 + 1;
                    v25 = v24 >> 3;
                    v26 = v25 + (v24 & 0xfffffffffffffff8);
                    v27 = v26 << 2;
                    v28 = (void *)a1 + v27;
                    v29 = v28 + 4;
                    v30 = *(uint64_u *)v29;
                    v31 = v_fcmp_olt32x4((uint128_t)v30, (uint128_t)v23);
                    v32 = movemask64x2(v_shuffle32x4(v31, v31, 0, 0, 5, 5));
                    if (((uint8_t)(f32_unordered(as_f32((uint32_t)v30), as_f32((uint32_t)v23)) ? v32 : (f32_lessgreater(as_f32((uint32_t)v30), as_f32((uint32_t)v23)) ? v32 : (uint32_t)((uint8_t)v32 >> 1))) & 1) == 0) {
                        v33 = v30;
                    } else {
                        v34 = v28 + 32;
                        v35 = *(uint32_u *)v34;
                        local_78 = v35;
                        *(v256_u *)local_98 = *(v256_u *)v28;
                        *(uint32_u *)v34 = a1->f0x20_32;
                        *(v256_u *)v28 = *(v256_u *)a1;
                        a1->f0x20_32 = v35;
                        *(v256_u *)a1 = *(v256_u *)local_98;
                        v33 = *(uint64_u *)v29;
                    }
                    v36 = (void *)a1 + (v26 << 3);
                    v37 = *(uint64_u *)(v36 + 4);
                    v38 = v_fcmp_olt32x4((uint128_t)v37, v33);
                    v39 = movemask64x2(v_shuffle32x4(v38, v38, 0, 0, 5, 5));
                    if (((uint8_t)(f32_unordered(as_f32((uint32_t)v37), as_f32((uint32_t)v33)) ? v39 : (f32_lessgreater(as_f32((uint32_t)v37), as_f32((uint32_t)v33)) ? v39 : (uint32_t)((uint8_t)v39 >> 1))) & 1) != 0) {
                        v40 = v36 + 32;
                        v41 = *(uint32_u *)v40;
                        local_78 = v41;
                        *(v256_u *)local_98 = *(v256_u *)v36;
                        v42 = v28 + 32;
                        *(uint32_u *)v40 = *(uint32_u *)v42;
                        *(v256_u *)v36 = *(v256_u *)v28;
                        *(uint32_u *)v42 = v41;
                        *(v256_u *)v28 = *(v256_u *)local_98;
                        v43 = *(uint64_u *)v29;
                        v44 = a1->f0x4_64;
                        v45 = v_fcmp_olt32x4((uint128_t)v43, (uint128_t)v44);
                        v46 = movemask64x2(v_shuffle32x4(v45, v45, 0, 0, 5, 5));
                        if (((uint8_t)(f32_unordered(as_f32((uint32_t)v43), as_f32((uint32_t)v44)) ? v46 : (f32_lessgreater(as_f32((uint32_t)v43), as_f32((uint32_t)v44)) ? v46 : (uint32_t)((uint8_t)v46 >> 1))) & 1) != 0) {
                            v47 = *(uint32_u *)v42;
                            local_78 = v47;
                            *(v256_u *)local_98 = *(v256_u *)v28;
                            *(uint32_u *)v42 = a1->f0x20_32;
                            *(v256_u *)v28 = *(v256_u *)a1;
                            a1->f0x20_32 = v47;
                            *(v256_u *)a1 = *(v256_u *)local_98;
                        }
                    }
                    v48 = v5->f0x4_64;
                    v49 = ((-v25 << 3) - v25) << 2;
                    v50 = (void *)v5 + v49;
                    v51 = v50 + 4;
                    v52 = *(uint64_u *)v51;
                    v53 = v_fcmp_olt32x4((uint128_t)v48, (uint128_t)v52);
                    v54 = movemask64x2(v_shuffle32x4(v53, v53, 0, 0, 5, 5));
                    if (((uint8_t)(f32_unordered(as_f32((uint32_t)v48), as_f32((uint32_t)v52)) ? v54 : (f32_lessgreater(as_f32((uint32_t)v48), as_f32((uint32_t)v52)) ? v54 : (uint32_t)((uint8_t)v54 >> 1))) & 1) == 0) {
                        v55 = v48;
                    } else {
                        v56 = v5->f0x20_32;
                        local_78 = v56;
                        *(v256_u *)local_98 = *(v256_u *)v5;
                        v57 = v50 + 32;
                        v5->f0x20_32 = *(uint32_u *)v57;
                        *(v256_u *)v5 = *(v256_u *)v50;
                        *(uint32_u *)v57 = v56;
                        *(v256_u *)v50 = *(v256_u *)local_98;
                        v55 = v5->f0x4_64;
                    }
                    v58 = (void *)v5 + v27;
                    v59 = *(uint64_u *)(v58 + 4);
                    v60 = v_fcmp_olt32x4((uint128_t)v59, v55);
                    v61 = movemask64x2(v_shuffle32x4(v60, v60, 0, 0, 5, 5));
                    if (((uint8_t)(f32_unordered(as_f32((uint32_t)v59), as_f32((uint32_t)v55)) ? v61 : (f32_lessgreater(as_f32((uint32_t)v59), as_f32((uint32_t)v55)) ? v61 : (uint32_t)((uint8_t)v61 >> 1))) & 1) != 0) {
                        v62 = v58 + 32;
                        v63 = *(uint32_u *)v62;
                        local_78 = v63;
                        *(v256_u *)local_98 = *(v256_u *)v58;
                        *(uint32_u *)v62 = v5->f0x20_32;
                        *(v256_u *)v58 = *(v256_u *)v5;
                        v5->f0x20_32 = v63;
                        *(v256_u *)v5 = *(v256_u *)local_98;
                        v64 = v5->f0x4_64;
                        v65 = *(uint64_u *)v51;
                        v66 = v_fcmp_olt32x4((uint128_t)v64, (uint128_t)v65);
                        v67 = movemask64x2(v_shuffle32x4(v66, v66, 0, 0, 5, 5));
                        if (((uint8_t)(f32_unordered(as_f32((uint32_t)v64), as_f32((uint32_t)v65)) ? v67 : (f32_lessgreater(as_f32((uint32_t)v64), as_f32((uint32_t)v65)) ? v67 : (uint32_t)((uint8_t)v67 >> 1))) & 1) != 0) {
                            v68 = v5->f0x20_32;
                            local_78 = v68;
                            *(v256_u *)local_98 = *(v256_u *)v5;
                            v69 = v50 + 32;
                            v5->f0x20_32 = *(uint32_u *)v69;
                            *(v256_u *)v5 = *(v256_u *)v50;
                            *(uint32_u *)v69 = v68;
                            *(v256_u *)v50 = *(v256_u *)local_98;
                        }
                    }
                    v70 = v25 << 1;
                    v71 = v3 + v49;
                    v72 = v71 + 4;
                    v73 = *(uint64_u *)v72;
                    v74 = v3 + (((-v70 << 3) - v70) << 2);
                    v75 = v74 + 4;
                    v76 = *(uint64_u *)v75;
                    v77 = v_fcmp_olt32x4((uint128_t)v73, (uint128_t)v76);
                    v78 = movemask64x2(v_shuffle32x4(v77, v77, 0, 0, 5, 5));
                    if (((uint8_t)(f32_unordered(as_f32((uint32_t)v73), as_f32((uint32_t)v76)) ? v78 : (f32_lessgreater(as_f32((uint32_t)v73), as_f32((uint32_t)v76)) ? v78 : (uint32_t)((uint8_t)v78 >> 1))) & 1) == 0) {
                        v79 = v73;
                    } else {
                        v80 = v71 + 32;
                        v81 = *(uint32_u *)v80;
                        local_78 = v81;
                        *(v256_u *)local_98 = *(v256_u *)v71;
                        v82 = v74 + 32;
                        *(uint32_u *)v80 = *(uint32_u *)v82;
                        *(v256_u *)v71 = *(v256_u *)v74;
                        *(uint32_u *)v82 = v81;
                        *(v256_u *)v74 = *(v256_u *)local_98;
                        v79 = *(uint64_u *)v72;
                    }
                    v83 = *(uint64_u *)((void *)a2 - 32);
                    v84 = v_fcmp_olt32x4((uint128_t)v83, v79);
                    v85 = movemask64x2(v_shuffle32x4(v84, v84, 0, 0, 5, 5));
                    if (((uint8_t)(f32_unordered(as_f32((uint32_t)v83), as_f32((uint32_t)v79)) ? v85 : (f32_lessgreater(as_f32((uint32_t)v83), as_f32((uint32_t)v79)) ? v85 : (uint32_t)((uint8_t)v85 >> 1))) & 1) != 0) {
                        v86 = (void *)a2 - 4;
                        v87 = *(uint32_u *)v86;
                        local_78 = v87;
                        *(v256_u *)local_98 = *(v256_u *)v3;
                        v88 = v71 + 32;
                        *(uint32_u *)v86 = *(uint32_u *)v88;
                        *(v256_u *)v3 = *(v256_u *)v71;
                        *(uint32_u *)v88 = v87;
                        *(v256_u *)v71 = *(v256_u *)local_98;
                        v89 = *(uint64_u *)v72;
                        v90 = *(uint64_u *)v75;
                        v91 = v_fcmp_olt32x4((uint128_t)v89, (uint128_t)v90);
                        v92 = movemask64x2(v_shuffle32x4(v91, v91, 0, 0, 5, 5));
                        if (((uint8_t)(f32_unordered(as_f32((uint32_t)v89), as_f32((uint32_t)v90)) ? v92 : (f32_lessgreater(as_f32((uint32_t)v89), as_f32((uint32_t)v90)) ? v92 : (uint32_t)((uint8_t)v92 >> 1))) & 1) != 0) {
                            v93 = *(uint32_u *)v88;
                            local_78 = v93;
                            *(v256_u *)local_98 = *(v256_u *)v71;
                            v94 = v74 + 32;
                            *(uint32_u *)v88 = *(uint32_u *)v94;
                            *(v256_u *)v71 = *(v256_u *)v74;
                            *(uint32_u *)v94 = v93;
                            *(v256_u *)v74 = *(v256_u *)local_98;
                        }
                    }
                    v95 = v5->f0x4_64;
                    v96 = *(uint64_u *)v29;
                    v97 = v_fcmp_olt32x4((uint128_t)v95, (uint128_t)v96);
                    v98 = movemask64x2(v_shuffle32x4(v97, v97, 0, 0, 5, 5));
                    if (((uint8_t)(f32_unordered(as_f32((uint32_t)v95), as_f32((uint32_t)v96)) ? v98 : (f32_lessgreater(as_f32((uint32_t)v95), as_f32((uint32_t)v96)) ? v98 : (uint32_t)((uint8_t)v98 >> 1))) & 1) == 0) {
                        v99 = v95;
                    } else {
                        v100 = v5->f0x20_32;
                        local_78 = v100;
                        *(v256_u *)local_98 = *(v256_u *)v5;
                        v101 = v28 + 32;
                        v5->f0x20_32 = *(uint32_u *)v101;
                        *(v256_u *)v5 = *(v256_u *)v28;
                        *(uint32_u *)v101 = v100;
                        *(v256_u *)v28 = *(v256_u *)local_98;
                        v99 = v5->f0x4_64;
                    }
                    v102 = *(uint64_u *)v72;
                    v103 = v_fcmp_olt32x4((uint128_t)v102, v99);
                    v104 = movemask64x2(v_shuffle32x4(v103, v103, 0, 0, 5, 5));
                    if (((uint8_t)(f32_unordered(as_f32((uint32_t)v102), as_f32((uint32_t)v99)) ? v104 : (f32_lessgreater(as_f32((uint32_t)v102), as_f32((uint32_t)v99)) ? v104 : (uint32_t)((uint8_t)v104 >> 1))) & 1) == 0) {
                        v15 = v5;
                    } else {
                        v105 = v71 + 32;
                        v106 = *(uint32_u *)v105;
                        local_78 = v106;
                        *(v256_u *)local_98 = *(v256_u *)v71;
                        *(uint32_u *)v105 = v5->f0x20_32;
                        *(v256_u *)v71 = *(v256_u *)v5;
                        v5->f0x20_32 = v106;
                        *(v256_u *)v5 = *(v256_u *)local_98;
                        v107 = v5->f0x4_64;
                        v108 = *(uint64_u *)v29;
                        v109 = v_fcmp_olt32x4((uint128_t)v107, (uint128_t)v108);
                        v110 = movemask64x2(v_shuffle32x4(v109, v109, 0, 0, 5, 5));
                        if (((uint8_t)(f32_unordered(as_f32((uint32_t)v107), as_f32((uint32_t)v108)) ? v110 : (f32_lessgreater(as_f32((uint32_t)v107), as_f32((uint32_t)v108)) ? v110 : (uint32_t)((uint8_t)v110 >> 1))) & 1) == 0) {
                            v15 = v5;
                        } else {
                            v111 = v5->f0x20_32;
                            local_78 = v111;
                            *(v256_u *)local_98 = *(v256_u *)v5;
                            v112 = v28 + 32;
                            v5->f0x20_32 = *(uint32_u *)v112;
                            *(v256_u *)v5 = *(v256_u *)v28;
                            *(uint32_u *)v112 = v111;
                            *(v256_u *)v28 = *(v256_u *)local_98;
                            v15 = v5;
                        }
                    }
                }
                while ((uint64_t)v15 > (uint64_t)a1) {
                    v113 = *(float_u *)((void *)v15 - 28);
                    v114 = v15->f0x8_f32;
                    v115 = *(float_u *)((void *)v15 - 32);
                    v116 = v15->f0x4_f32;
                    v117 = f32_lessgreater(v115, v116);
                    v118 = v116 > v115;
                    v119 = f32_unordered(v115, v116);
                    if ((uint8_t)(v119 ? v118 : (v117 ? v118 : (uint32_t)(v114 > v113))) != 0) break;
                    v120 = v115 > v116;
                    if ((uint8_t)(v119 ? v120 : (v117 ? v120 : (uint32_t)(v113 > v114))) == 1) break;
                    v15 = (void *)v15 - 36;
                }
                v121 = (void *)v5 + 36;
                while ((uint64_t)v121 < (uint64_t)a2) {
                    v122 = v121->f0x8_f32;
                    v123 = v15->f0x8_f32;
                    v124 = v121->f0x4_f32;
                    v125 = v15->f0x4_f32;
                    v126 = f32_lessgreater(v124, v125);
                    v127 = v125 > v124;
                    v128 = f32_unordered(v124, v125);
                    if ((uint8_t)(v128 ? v127 : (v126 ? v127 : (uint32_t)(v123 > v122))) != 0) break;
                    v129 = v124 > v125;
                    if ((uint8_t)(v128 ? v129 : (v126 ? v129 : (uint32_t)(v122 > v123))) == 1) break;
                    v121 = (void *)v121 + 36;
                }
                v130 = v121;
                v131 = v15;
                for (;;) {
                    if ((uint64_t)v121 < (uint64_t)a2) {
                        v132 = v15->f0x8_f32;
                        v133 = v121->f0x8_f32;
                        v134 = v15->f0x4_f32;
                        v135 = v121->f0x4_f32;
                        v136 = f32_lessgreater(v134, v135);
                        v137 = v135 > v134;
                        v138 = f32_unordered(v134, v135);
                        if ((uint8_t)(v138 ? v137 : (v136 ? v137 : (uint32_t)(v133 > v132))) == 0) {
                            v139 = v134 > v135;
                            if ((uint8_t)(v138 ? v139 : (v136 ? v139 : (uint32_t)(v132 > v133))) != 0) goto L_b54;
                            if (v121 != v130) {
                                v140 = v130->f0x20_32;
                                local_78 = v140;
                                *(v256_u *)local_98 = *(v256_u *)v130;
                                v130->f0x20_32 = v121->f0x20_32;
                                *(v256_u *)v130 = *(v256_u *)v121;
                                v121->f0x20_32 = v140;
                                *(v256_u *)v121 = *(v256_u *)local_98;
                            }
                            v130 = (void *)v130 + 36;
                        }
                        v121 = (void *)v121 + 36;
                        continue;
                    }
                L_b54:
                    if ((uint64_t)v131 <= (uint64_t)a1) {
                        v141 = v131;
                    } else {
                        do {
                            v142 = *(float_u *)((void *)v131 - 28);
                            v143 = v15->f0x8_f32;
                            v144 = *(float_u *)((void *)v131 - 32);
                            v145 = v15->f0x4_f32;
                            v141 = (void *)v131 - 36;
                            v146 = f32_lessgreater(v144, v145);
                            v147 = v145 > v144;
                            v148 = f32_unordered(v144, v145);
                            if ((uint8_t)(v148 ? v147 : (v146 ? v147 : (uint32_t)(v143 > v142))) == 0) {
                                v149 = v144 > v145;
                                if ((uint8_t)(v148 ? v149 : (v146 ? v149 : (uint32_t)(v142 > v143))) != 0) {
                                    v141 = v131;
                                    goto L_b64;
                                }
                                v150 = (void *)v15 - 36;
                                if (v131 == v15) {
                                    v15 = v150;
                                } else {
                                    v151 = (void *)v15 - 4;
                                    v152 = *(uint32_u *)v151;
                                    local_78 = v152;
                                    *(v256_u *)local_98 = *(v256_u *)v150;
                                    v153 = (void *)v131 - 4;
                                    *(uint32_u *)v151 = *(uint32_u *)v153;
                                    *(v256_u *)v150 = *(v256_u *)v141;
                                    *(uint32_u *)v153 = v152;
                                    *(v256_u *)v141 = *(v256_u *)local_98;
                                    v15 = v150;
                                }
                            }
                            v131 = v141;
                        } while ((uint64_t)v131 > (uint64_t)a1);
                    }
                L_b64:
                    if (v121 == a2 && v141 == a1) break;
                    if (v141 == a1) {
                        if (v130 != v121) {
                            v154 = v15->f0x20_32;
                            *(v256_u *)local_98 = *(v256_u *)v15;
                            v15->f0x20_32 = v130->f0x20_32;
                            *(v256_u *)v15 = *(v256_u *)v130;
                            v130->f0x20_32 = v154;
                            *(v256_u *)v130 = *(v256_u *)local_98;
                        }
                        v155 = v15->f0x20_32;
                        local_78 = v155;
                        *(v256_u *)local_98 = *(v256_u *)v15;
                        v15->f0x20_32 = v121->f0x20_32;
                        *(v256_u *)v15 = *(v256_u *)v121;
                        v121->f0x20_32 = v155;
                        *(v256_u *)v121 = *(v256_u *)local_98;
                        v121 = (void *)v121 + 36;
                        v15 = (void *)v15 + 36;
                        v130 = (void *)v130 + 36;
                        v131 = a1;
                    } else {
                        v131 = (void *)v141 - 36;
                        if (v121 == a2) {
                            v156 = (void *)v15 - 36;
                            if (v141 != v15) {
                                v157 = (void *)v141 - 4;
                                v158 = *(uint32_u *)v157;
                                *(v256_u *)local_98 = *(v256_u *)v131;
                                v159 = (void *)v15 - 4;
                                *(uint32_u *)v157 = *(uint32_u *)v159;
                                *(v256_u *)v131 = *(v256_u *)v156;
                                *(uint32_u *)v159 = v158;
                                *(v256_u *)v156 = *(v256_u *)local_98;
                            }
                            v160 = (void *)v15 - 4;
                            v161 = *(uint32_u *)v160;
                            local_78 = v161;
                            *(v256_u *)local_98 = *(v256_u *)v156;
                            v162 = (void *)v130 - 4;
                            *(uint32_u *)v160 = *(uint32_u *)v162;
                            v130 = (void *)v130 - 36;
                            *(v256_u *)v156 = *(v256_u *)v130;
                            *(uint32_u *)v162 = v161;
                            *(v256_u *)v130 = *(v256_u *)local_98;
                            v15 = v156;
                        } else {
                            v163 = v121->f0x20_32;
                            local_78 = v163;
                            *(v256_u *)local_98 = *(v256_u *)v121;
                            v164 = (void *)v141 - 4;
                            v121->f0x20_32 = *(uint32_u *)v164;
                            *(v256_u *)v121 = *(v256_u *)v131;
                            *(uint32_u *)v164 = v163;
                            *(v256_u *)v131 = *(v256_u *)local_98;
                            v121 = (void *)v121 + 36;
                        }
                    }
                }
                a3 = (a3 >> 2) + (a3 >> 1);
                if ((int64_t)((uint64_t)v15 - (uint64_t)a1) >= (int64_t)((uint64_t)v2 - (uint64_t)v130)) {
                    sub_143c85ee0(v130, a2, a3);
                    v2 = v15;
                    a2 = v15;
                } else {
                    sub_143c85ee0(a1, v15, a3);
                    v2 = a2;
                    a1 = v130;
                }
                v1 = (uint64_t)v2 - (uint64_t)a1;
                if ((int64_t)v1 < 1188) goto L_b1;
            } while (a3 != 0);
        }
        v165 = (v1 >> 2) * 0x8e38e38e38e38e39;
        v166 = v165 - 1;
        v167 = v166 >> 1;
        v168 = (void *)a1 + v166 * 36;
        v169 = (void *)a1 + v167 * 36;
        v170 = v165 >> 1;
        for (;;) {
            v171 = v170 - 1;
            v172 = (void *)a1 + v171 * 36;
            v173 = *(uint32_u *)v172;
            v174 = *(uint64_u *)(v172 + 4);
            *(uint64_u *)&local_98[16] = *(uint64_u *)(v172 + 28);
            *(uint128_t *)local_98 = *(uint128_u *)(v172 + 12);
            if (v170 > v167) {
                v175 = v171;
            } else {
                v176 = v171;
                do {
                    v177 = v176 << 1;
                    v175 = v177 + 1;
                    v178 = *(uint64_u *)((void *)a1 + v176 * 72 + 76);
                    v179 = *(uint64_u *)((void *)a1 + v175 * 36 + 4);
                    v180 = v_fcmp_olt32x4((uint128_t)v178, (uint128_t)v179);
                    v181 = movemask64x2(v_shuffle32x4(v180, v180, 0, 0, 5, 5));
                    if (((uint8_t)(f32_unordered(as_f32((uint32_t)v178), as_f32((uint32_t)v179)) ? v181 : (f32_lessgreater(as_f32((uint32_t)v178), as_f32((uint32_t)v179)) ? v181 : (uint32_t)((uint8_t)v181 >> 1))) & 1) == 0) {
                        v175 = v177 + 2;
                    }
                    v182 = (void *)a1 + v175 * 36;
                    v183 = (void *)a1 + v176 * 36;
                    *(uint32_u *)(v183 + 32) = *(uint32_u *)(v182 + 32);
                    *(v256_u *)v183 = *(v256_u *)v182;
                    v176 = v175;
                } while (v176 < v167);
            }
            if (((uint8_t)v165 & 1) == 0 && v175 == v167) {
                *(uint32_u *)(v169 + 32) = *(uint32_u *)(v168 + 32);
                *(v256_u *)v169 = *(v256_u *)v168;
                v175 = v166;
            }
            if (v175 >= v170) {
                for (;;) {
                    v184 = (v175 - 1) >> 1;
                    v185 = (void *)a1 + v184 * 36;
                    v186 = *(uint64_u *)(v185 + 4);
                    v187 = v_fcmp_olt32x4((uint128_t)v186, (uint128_t)v174);
                    v188 = movemask64x2(v_shuffle32x4(v187, v187, 0, 0, 5, 5));
                    if (((uint8_t)(f32_unordered(as_f32((uint32_t)v186), as_f32((uint32_t)v174)) ? v188 : (f32_lessgreater(as_f32((uint32_t)v186), as_f32((uint32_t)v174)) ? v188 : (uint32_t)((uint8_t)v188 >> 1))) & 1) == 0) break;
                    v189 = (void *)a1 + v175 * 36;
                    *(uint32_u *)(v189 + 32) = *(uint32_u *)(v185 + 32);
                    *(v256_u *)v189 = *(v256_u *)v185;
                    if (v184 < v170) {
                        v175 = v184;
                        break;
                    }
                    v175 = v184;
                }
            }
            v190 = (void *)a1 + v175 * 36;
            *(uint32_u *)v190 = v173;
            *(uint64_u *)(v190 + 4) = v174;
            *(uint128_u *)(v190 + 12) = *(uint128_t *)local_98;
            *(uint64_u *)(v190 + 28) = *(uint64_u *)&local_98[16];
            if (v170 > 1) {
                v170 = v171;
            } else {
                break;
            }
        }
        if ((int64_t)((uint64_t)a2 - (uint64_t)a1) < 37) {
            return;
        }
        for (;;) {
            v191 = (void *)a2 - 36;
            v192 = v191->f0x0_32;
            v193 = *(uint64_u *)((void *)a2 - 32);
            *(uint64_u *)&local_98[16] = *(uint64_u *)((void *)a2 - 8);
            *(uint128_t *)local_98 = *(uint128_u *)((void *)a2 - 24);
            *(v256_u *)v191 = *(v256_u *)a1;
            *(uint32_u *)((void *)a2 - 4) = a1->f0x20_32;
            v194 = (uint64_t)v191 - (uint64_t)a1;
            v195 = (v194 >> 2) * -8198552921648689607;
            v196 = v195 - 1;
            v197 = v196 >> 1;
            if (v197 < 1) {
                v198 = 0;
            } else {
                v199 = 0;
                do {
                    v200 = v199 << 1;
                    v198 = v200 + 1;
                    v201 = *(uint64_u *)((void *)a1 + v199 * 72 + 76);
                    v202 = *(uint64_u *)((void *)a1 + v198 * 36 + 4);
                    v203 = v_fcmp_olt32x4((uint128_t)v201, (uint128_t)v202);
                    v204 = movemask64x2(v_shuffle32x4(v203, v203, 0, 0, 5, 5));
                    if (((uint8_t)(f32_unordered(as_f32((uint32_t)v201), as_f32((uint32_t)v202)) ? v204 : (f32_lessgreater(as_f32((uint32_t)v201), as_f32((uint32_t)v202)) ? v204 : (uint32_t)((uint8_t)v204 >> 1))) & 1) == 0) {
                        v198 = v200 + 2;
                    }
                    v205 = (void *)a1 + v198 * 36;
                    v206 = (void *)a1 + v199 * 36;
                    *(uint32_u *)(v206 + 32) = *(uint32_u *)(v205 + 32);
                    *(v256_u *)v206 = *(v256_u *)v205;
                    v199 = v198;
                } while (v199 < v197);
            }
            if (((uint8_t)v195 & 1) == 0 && v198 == v197) {
                v207 = (void *)a1 + v196 * 36;
                v208 = (void *)a1 + v197 * 36;
                *(uint32_u *)(v208 + 32) = *(uint32_u *)(v207 + 32);
                *(v256_u *)v208 = *(v256_u *)v207;
                v198 = v196;
            }
            if (v198 < 1) goto continue_b109;
            for (;;) {
                v209 = v198 - 1;
                v210 = v209 >> 1;
                v211 = (void *)a1 + v210 * 36;
                v212 = *(uint64_u *)(v211 + 4);
                v213 = v_fcmp_olt32x4((uint128_t)v212, (uint128_t)v193);
                v214 = movemask64x2(v_shuffle32x4(v213, v213, 0, 0, 5, 5));
                if (((uint8_t)(f32_unordered(as_f32((uint32_t)v212), as_f32((uint32_t)v193)) ? v214 : (f32_lessgreater(as_f32((uint32_t)v212), as_f32((uint32_t)v193)) ? v214 : (uint32_t)((uint8_t)v214 >> 1))) & 1) == 0) break;
                v215 = (void *)a1 + v198 * 36;
                *(uint32_u *)(v215 + 32) = *(uint32_u *)(v211 + 32);
                *(v256_u *)v215 = *(v256_u *)v211;
                if (v209 <= 1) {
                    v198 = 0;
                    break;
                }
                v198 = v210;
            }
        continue_b109:
            v216 = (void *)a1 + v198 * 36;
            *(uint32_u *)v216 = v192;
            *(uint64_u *)(v216 + 4) = v193;
            *(uint128_u *)(v216 + 12) = *(uint128_t *)local_98;
            *(uint64_u *)(v216 + 28) = *(uint64_u *)&local_98[16];
            if (v194 <= 36) {
                return;
            }
            a2 = v191;
        }
    }
L_b1:
    if (a1 == a2) {
        return;
    }
    if ((void *)&a1->f0x24_32 == a2) {
        return;
    }
    v217 = a1;
    v218 = (void *)a1 + 36;
    for (;;) {
        v219 = v217->f0x24_32;
        v220 = v217->f0x28_f32;
        v221 = v217->f0x2c_f32;
        *(uint64_u *)&local_98[16] = v217->f0x40_64;
        *(uint128_t *)local_98 = *(uint128_u *)((void *)v217 + 48);
        v222 = a1->f0x4_f32;
        v223 = v222 > v220;
        if ((uint8_t)(f32_unordered(v220, v222) ? v223 : (f32_lessgreater(v220, v222) ? v223 : (uint32_t)(a1->f0x8_f32 > v221))) == 0) {
            v224 = *(float_u *)((void *)v218 - 32);
            v225 = v224 > v220;
            if ((uint8_t)(f32_unordered(v220, v224) ? v225 : (f32_lessgreater(v220, v224) ? v225 : (uint32_t)(*(float_u *)((void *)v218 - 28) > v221))) != 1) {
                v226 = v218;
            } else {
                v227 = v218;
                for (;;) {
                    v227->f0x20_32 = *(uint32_u *)((void *)v227 - 4);
                    v226 = (void *)v227 - 36;
                    *(v256_u *)v227 = *(v256_u *)v226;
                    v228 = *(float_u *)((void *)v227 - 68);
                    v229 = v228 > v220;
                    if ((uint8_t)(f32_unordered(v220, v228) ? v229 : (f32_lessgreater(v220, v228) ? v229 : (uint32_t)(*(float_u *)((void *)v227 - 64) > v221))) != 0) {
                        v227 = v226;
                    } else {
                        break;
                    }
                }
            }
            v226->f0x0_32 = v219;
            v226->f0x4_f32 = v220;
        } else {
            sub_140301860(a1, v218, (void *)v217 + 72);
            a1->f0x0_32 = v219;
            a1->f0x4_f32 = v220;
            v226 = a1;
        }
        v226->f0x8_f32 = v221;
        *(uint128_u *)((void *)v226 + 12) = *(uint128_t *)local_98;
        v226->f0x1c_64 = *(uint64_u *)&local_98[16];
        if ((void *)&v218->f0x24_32 != a2) {
            v217 = v218;
            v218 = (void *)v218 + 36;
        } else {
            break;
        }
    }
    return;
}

void sub_143c86eb0(struct s_143c86eb0_0 *a1, uint64_t a2, struct s_143c86eb0_2 *a3, uint32_t a4, uint32_t a5, uint64_t a6, uint8_t a7, uint32_t a8, uint32_t a9)
{
    struct s_143c86eb0_32 *v1, *v4;
    struct s_143c86eb0_2 *v2;
    uint8_t v3, v9, v38;
    uint32_t v5, v6, v7, v8, v11;
    struct s_143c86eb0_33 *v10;
    uint16_t v12, v13, v14, v15;
    uint64_t v16, v20, v21, v23, v24, v35, v40, v43;
    void *v17, *v25, *v26, *v34, *v37, *v41;
    v256_t v18, v19, v22, v27, v28, v29, v30, v31, v33;
    uint128_t v32, v39, v42;
    struct s_143c86eb0_35 *v36;
    uint64_t local_120;
    uint8_t local_118[32];
    uint8_t local_f8[32];
    uint8_t local_d8[32];

    ((uint64_t (*)(FD_ANYARGS))sub_140f18530)(a1,   &v1);
    a1->f0x0_64 = a2;
    v2 = (struct s_143c86eb0_2 *)a1->f0x8_64;
    if (v2 == a3) {
        v3 = 0;
    } else {
        if (a3 != NULL) {
            a3->f0x10_32 = a3->f0x10_32 + 1;
            v1 = (struct s_143c86eb0_32 *)a3->f0x18_64;
            if (v1 != NULL) {
                v1->f0x10_32 = v1->f0x10_32 + 1;
            }
            v2 = (struct s_143c86eb0_2 *)a1->f0x8_64;
        }
        if (v2 != NULL) {
            v4 = (struct s_143c86eb0_32 *)v2->f0x18_64;
            v5 = v2->f0x10_32;
            v2->f0x10_32 = v5 - 1;
            if (v5 == 1) {
                VCALL(v2, 0)(v2, 1,   &v1);
            }
            if (v4 != NULL) {
                v6 = v4->f0x10_32;
                v4->f0x10_32 = v6 - 1;
                if (v6 == 1) {
                    VCALL(v4, 0)(v4, 1,   &v1);
                }
            }
        }
        a1->f0x8_64 = (uint64_t)a3;
        v3 = a1->f0x0_64 == 0;
    }
    if (a3 == NULL || v3 != 0) {
        return;
    }
    v7 = a9;
    v8 = a8;
    v9 = a7;
    v10 = (struct s_143c86eb0_33 *)a6;
    v11 = a5;
    a1->f0x20_32 = a4;
    a1->f0x24_32 = v11;
    if ((void *)&a1->f0x10_64 != v10) {
        v12 = a1->f0x18_16;
        v13 = v10->f0x8_16;
        if (v12 == v13 || a1->f0x1a_16 == 0) {
            v14 = v12;
            v15 = v13;
        } else {
            v16 = a1->f0x10_64;
            if (v16 == 0) {
                v14 = v12;
                v15 = v13;
            } else {
                sub_144d9c130(v16);
                v14 = a1->f0x18_16;
                v15 = v10->f0x8_16;
            }
        }
        if (v14 != v15) {
            a1->f0x18_16 = v15;
            a1->f0x1a_16 = v15;
            if (v15 == 0) {
                a1->f0x10_64 = 0;
                goto L_b29;
            }
            v17 = (void *)sub_144d9c140(4, (uint32_t)v15 << 2);
            v18 = concat256_128(__clobbered_ymm4h, __clobbered_xmm4);
            v19 = v_eq32x8(v18, v18);
            v20 = (uint64_t)v15 + 0x3fffffffffffffff;
            v21 = v20 & 0x3fffffffffffffff;
            v22 = or256(v_shuffle64x4(zext256_64(v21), zext256_64(v21), 0, 0, 0, 0), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
            v23 = 0;
            v24 = 0;
            do {
                v25 = v17 + v23;
                v26 = v25 + 28;
                v27 = v_shuffle64x4(zext256_64(v24), zext256_64(v24), 0, 0, 0, 0);
                v28 = concat256_128(v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v25 + 24), (uint128_t)(uint64_t)v26, 0, 2), v_shuffle64x2((uint128_t)((uint64_t)v25 + 16), (uint128_t)((uint64_t)v25 + 20), 0, 2)), v256(0, 0, 0, 0))), v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v25 + 8), (uint128_t)((uint64_t)v25 + 12), 0, 2), v_shuffle64x2((uint128_t)(uint64_t)v25, (uint128_t)((uint64_t)v25 + 4), 0, 2)), v256(0, 0, 0, 0))));
                v29 = xor256(v_shuffle64x4(v28, v28, 0, 2, 1, 3), v19);
                v30 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(or256(v27, v256(0x7, 0x6, 0x5, 0x4)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v22)), v_truncsats32to16x8(v_sgt64x4(xor256(or256(v27, v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v22)));
                v31 = xor256(v_shuffle64x4(v30, v30, 0, 2, 1, 3), v19);
                v32 = (((uint128_t)v_truncsats32to16x4(extract128_256(v31, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v31))) & (((uint128_t)v_truncsats32to16x4(extract128_256(v29, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v29)));
                v33 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v32, v32, 0, 2, 1, 3)), 31);
                __unknown("unlifted vpmaskmovd mem=rw",   v17,   v24,   0,   trunc128_256(v33),   0,   extract128_256(v33, 128));
                v24 = v24 + 8;
                v23 = v23 + 32;
            } while (v21 - ((uint32_t)v20 & 7) + 8 != v24);
            a1->f0x10_64 = (uint64_t)v17;
            v15 = a1->f0x18_16;
            v9 = a7;
        } else {
            v17 = (void *)a1->f0x10_64;
        }
        if (v15 != 0) {
            v34 = (void *)v10->f0x0_64;
            v35 = 0;
            do {
                *(uint32_u *)(v17 + v35) = *(uint32_u *)(v34 + v35);
                v35 = v35 + 4;
            } while ((uint32_t)v15 << 2 != v35);
        }
    }
L_b29:
    a1->f0x28_32 = v8;
    a1->f0x2c_32 = v7;
    a1->f0x38_8 = v9;
    v36 = *(ptr_u *)(a1->f0x0_64 + 80);
    if (v36 != NULL) {
        sub_143c87350((void *)a1 + 192, *(uint64_u *)(a1->f0x8_64 + 64), (void *)a1 + 16);
        if (a1->f0xc4_32 != 0) {
            v37 = (void *)a1 + 64;
            v38 = *(uint8_t *)(v36->f0x1d0_64 + 16);
            local_120 = (uint64_t)sub_143c85940;
            sub_144dd57c0(local_118, a1, 0, &local_120, 8);
            *(ptr_u *)&local_118[24] = (void *)sub_1403b4dc0;
            v39 = *(uint128_u *)local_118;
            v40 = *(uint64_u *)&local_118[16];
            *(uint64_u *)&local_d8[24] = *(uint64_u *)&local_118[24];
            *(uint64_u *)&local_d8[16] = v40;
            *(uint128_u *)local_d8 = v39;
            sub_1403dbda0(v37, local_d8);
            sub_1403dbdb0(*(uint64_u *)(v36->f0x1d0_64 + 8), v37, v38, 0);
            v41 = (void *)a1 + 128;
            local_120 = (uint64_t)sub_143c85960;
            sub_144dd57c0(local_118, a1, 0, &local_120, 8);
            *(ptr_u *)&local_118[24] = (void *)sub_1403b4dc0;
            v42 = *(uint128_u *)local_118;
            v43 = *(uint64_u *)&local_118[16];
            *(uint64_u *)&local_f8[24] = *(uint64_u *)&local_118[24];
            *(uint64_u *)&local_f8[16] = v43;
            *(uint128_u *)local_f8 = v42;
            sub_1403dbda0(v41, local_f8);
            sub_1403dbdb0(*(uint64_u *)(v36->f0x1d0_64 + 8), v41, v38, 2);
        }
    }
    return;
}

void sub_143c87350(struct s_143c87350_0 *a1, uint64_t a2, struct s_143c87350_2 *a3)
{
    struct s_143c87350_32 *v1;
    int32_t v2, v3, v5, v8, v32, v33;
    uint32_t v4, v10, v20, v22, v23, v24, v27, v28, v34;
    uint64_t v6, v12, v21, v25, v29, v30;
    void *v7, *v11, *v31;
    uint16_t v9;
    uint128_t v13, v14, v15;
    float v16, v17, v18, v19;
    struct s_143c85ee0_0 *v26, *v35;
    uint8_t local_fc[36];
    uint32_t local_d8;
    uint32_t local_d4;
    uint32_t local_d0;
    uint8_t local_cc[20];
    uint8_t local_b8[44];

    *(uint64_u *)local_b8 = a2;
    *(uint64_u *)&local_b8[8] = 0xffffffff;
    *(uint64_u *)&local_b8[16] = 0xffffffffffffffff;
    *(uint64_u *)&local_b8[24] = 0;
    *(uint64_u *)&local_b8[32] = 0x3f80000000000000;
    *(uint32_u *)&local_b8[40] = 0xfffa27b8;
    sub_144dd6e40(local_b8);
    v1 = *(ptr_u *)local_b8;
    v2 = *(uint32_u *)&local_b8[8];
    v3 = v1->f0x1c_32 & 0x7fffffff;
    if (((v2 >= v3) | (v2 < *(int32_u *)&local_b8[16])) == 0) {
        *(ptr_u *)&local_cc[12] = (void *)a1 + 16;
        v4 = v2;
        v5 = v3;
        for (;;) {
            v6 = v1->f0x20_64;
            if (v6 == 1 || v6 == 0xffffffffffffffe0 - (uint64_t)v1) break;
            v7 = (void *)v1 + 32 + v6 + (uint64_t)(uint32_t)((int32_t)(v4 + *(uint32_u *)&local_b8[12]) % v5) * 80;
            sub_1431ab000(v7, local_cc);
            v8 = *(uint32_u *)local_cc;
            if (v8 > -1) {
                if (v8 != 1166234150 && v8 != 0) goto L_143c876ca;
            } else if (v8 != -1199116288) {
                if (v8 != -1158926300) goto L_143c876ca;
                sub_1431aafc0(v7, local_fc);
                if (*(uint32_u *)local_fc == 0) goto L_143c876ca;
                goto L_143c874a5;
            }
            sub_1431aafc0(v7, local_fc);
            v9 = a3->f0x8_16;
            if (v9 != 0) {
                v10 = *(uint32_u *)local_fc;
                v11 = (void *)a3->f0x0_64;
                v12 = 0;
                while (v10 != *(uint32_u *)(v11 + v12)) {
                    v12 = v12 + 4;
                    if ((uint32_t)v9 << 2 == v12) goto L_143c876ca;
                }
            L_143c874a5:
                *(uint32_u *)&local_fc[32] = 0;
                *(uint8_t *)local_fc = 1;
                *(uint64_u *)&local_fc[4] = *(uint64_u *)(v7 + 72);
                ((void (*)(FD_ANYARGS))sub_1431ab080)(v7,   &v13);
                *(uint32_u *)&local_fc[12] = v13;
                ((void (*)(FD_ANYARGS))sub_1431ab0c0)(v7,   &v14);
                *(uint32_u *)&local_fc[16] = v14;
                ((void (*)(FD_ANYARGS))sub_1431ab040)(v7,   &v15);
                *(uint32_u *)&local_fc[20] = v15;
                sub_1431aafc0(v7, &local_d0);
                sub_143989e10(local_d0, 0, local_fc);
                if (*(uint8_t *)local_fc == 1) {
                    v16 = *(float_u *)&local_fc[4];
                    if (v16 >= 0.0f) {
                        if (1.0f >= v16) {
                            v17 = *(float_u *)&local_fc[8];
                            if (!(v16 > v17) && v17 >= 0.0f && 1.0f >= v17 && !(0.001f > *(float_u *)&local_fc[20])) {
                                v18 = *(float_u *)&local_fc[12];
                                if (v18 >= 0.0f && 1.0f >= v18) {
                                    v19 = *(float_u *)&local_fc[16];
                                    if (v19 >= 0.0f && 1.0f >= v19) {
                                        if (!(v19 + v18 > 1.000001f)) {
                                            sub_1431ab100(v7, &local_d4);
                                            sub_1431ab140(v7, &local_d8);
                                            v20 = local_d4;
                                            if (v20 == 0) {
                                                v21 = 0;
                                            } else {
                                                v21 = sub_141b3f450(*(uint64_u *)&g_149aae578, v20);
                                            }
                                            v22 = local_d8;
                                            *(uint32_u *)&local_fc[24] = v21;
                                            if (v22 == 0) {
                                                v23 = 0;
                                            } else {
                                                v23 = (uint32_t)sub_141b3f450(*(uint64_u *)&g_149aae578, v22);
                                            }
                                            *(uint32_u *)&local_fc[28] = v23;
                                            v24 = a1->f0x4_32;
                                            if (v24 != a1->f0x0_32) {
                                                v25 = v24;
                                                v26 = (struct s_143c85ee0_0 *)a1->f0x8_64;
                                            } else {
                                                v27 = (v24 < 2 ? 1 : v24 >> 1) + v24;
                                                if (v27 < 5) {
                                                    v26 = *(ptr_u *)&local_cc[12];
                                                    v28 = v24;
                                                } else {
                                                    v26 = (struct s_143c85ee0_0 *)sub_144d9c140(4, ((uint64_t)v27 << 2) + ((uint64_t)v27 << 5));
                                                    v28 = a1->f0x4_32;
                                                }
                                                *(ptr_u *)&local_cc[4] = v26;
                                                if (v28 != 0) {
                                                    v29 = v28;
                                                    memcpy(v26, a1->f0x8_64, (v29 << 2) + (v29 << 5));
                                                    v26 = *(ptr_u *)&local_cc[4];
                                                }
                                                v30 = a1->f0x8_64;
                                                if (((v30 == 0) | (*(uint64_u *)&local_cc[12] == v30)) == 0) {
                                                    sub_144d9c130(v30);
                                                    v26 = *(ptr_u *)&local_cc[4];
                                                }
                                                a1->f0x8_64 = (uint64_t)v26;
                                                a1->f0x0_32 = v27;
                                                v25 = a1->f0x4_32;
                                            }
                                            a1->f0x4_32 = v25 + 1;
                                            v31 = (void *)v26 + (uint64_t)(uint32_t)v25 * 36;
                                            *(uint32_u *)(v31 + 32) = *(uint32_u *)&local_fc[32];
                                            *(v256_u *)v31 = *(v256_u *)local_fc;
                                        }
                                    }
                                }
                            }
                        }
                    }
                }
            }
        L_143c876ca:
            sub_14549f490(local_b8);
            v32 = *(uint32_u *)&local_b8[8];
            if (v32 < *(int32_u *)&local_b8[16]) break;
            v1 = *(ptr_u *)local_b8;
            v33 = v1->f0x1c_32 & 0x7fffffff;
            if (v32 >= v33) break;
            v4 = v32;
            v5 = v33;
        }
    }
    v34 = a1->f0x4_32;
    if (v34 != 0) {
        v35 = (struct s_143c85ee0_0 *)a1->f0x8_64;
        sub_143c85ee0(v35, (void *)v35 + (uint64_t)v34 * 36, v34);
    }
    return;
}
