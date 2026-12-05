#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1453696c0.h"
#include "unsorted/140066af0.h"
#include "unsorted/1400aea90.h"
#include "unsorted/1401d5fa0.h"
#include "unsorted/1402b1d20.h"
#include "unsorted/140696050.h"
#include "unsorted/1406960a0.h"
#include "unsorted/1406965c0.h"
#include "unsorted/1413eebf0.h"
#include "unsorted/1413eecb0.h"
#include "unsorted/144767f10.h"
#include "unsorted/144767f90.h"
#include "unsorted/14507cd50.h"
#include "unsorted/14517eba0.h"

void class_146674940::vf2(uint128_t a2)
{
    uint32_t v1, v4, v6, v9, v10;
    struct s_1453697b0_0 *v2;
    uint64_t v3, v7;
    void *v5;
    struct s_1453696c0_32 *v8;

    sub_14517ec30(((struct s_1402b2330_0 *)(this)));
    v1 = this->f0x54_32;
    if (v1 != 0) {
        v2 = (struct s_1453697b0_0 *)this->f0x58_64;
        v3 = ((uint64_t)v1 << 2) + ((uint64_t)v1 << 5);
        do {
            sub_1453697b0(v2, ((struct s_1402b2330_0 *)(this)));
            v2 = ((struct s_140697a50_32 *)(((char *)((void *)v2)) + 36));
            v3 = v3 - 36;
        } while (v3 != 0);
    }
    sub_145369ec0(((struct s_1402b2330_0 *)(this)), a2);
    sub_145369a40(((struct s_1402b2330_0 *)(this)), a2);
    v4 = this->f0x44_32;
    if (v4 != 0) {
        v5 = (void *)this->f0x48_64;
        v6 = this->f0x1b0_32;
        v7 = 0;
        do {
            v8 = (struct s_1453696c0_32 *)sub_14507deb0(*(uint64_u *)(((char *)(v5)) + v7 + 48));
            if (v8 == NULL) goto continue_b8;
            v9 = v8->f0x12c_32;
            if (v9 != -1 && v9 >= v6) {
                v10 = this->f0x1b8_32;
                this->f0x1b8_8 = v10 + ((uint8_t)v10 == 0);
                goto L_145369794;
            }
        continue_b8:
            v7 = v7 + 288;
        } while (((uint64_t)v4 << 5) + ((uint64_t)v4 << 8) != v7);
    }
    if ((this->f0x1bd_8 & 1) == 0) {
        return;
    }
L_145369794:
    sub_1413eecb0(((struct s_1402b2330_0 *)(this)));
    this->f0x1bd_8 = this->f0x1bd_8 & 0xfe;
    return;
}

float sub_1453697b0(struct s_1453697b0_0 *a1, struct s_1453697b0_1 *a2)
{
    uint8_t v1, v2, v5, v7, v15, v16;
    uint128_t v3, v6, v9, v10, v11, v12, v13, v14, v17, v18, v19, v24, v25, v26, v27, v28, v29;
    float v4, v20, v21, v23, v30;
    struct s_1453697b0_32 *v8;
    uint32_t v22;
    uint128_t local_88;

    v1 = a1->f0x4_8;
    v2 = a1->f0x5_8;
    v3 = *(uint128_t *)(a2->f0x18_64 + ((uint32_t)((uint64_t)a1->f0xc_8 * 5) << 4));
    if (v1 > v2) {
        v4 = 0.0f;
    } else {
        v5 = v1;
        v6 = 0;
        v7 = v2;
        do {
            if (v5 >= a2->f0x34_8) goto continue_b4;
            v8 = (struct s_1453697b0_32 *)sub_145369a20(a2->f0x168_64, *(uint8_t *)(a2->f0x38_64 + ((uint64_t)v5 << 3) + 7));
            if (v8 == NULL) goto continue_b4;
            if (v8->f0x3e_8 == 1) {
                if ((uint8_t)sub_1406960a0(((struct s_1406960a0_0 *)(v8)), &local_88) != 0) {
                    v9 = local_88;
                    v10 = v_fsub32x4(v3, v9);
                    v11 = v_shuffle32x4(v_fmul32x4(v10, v10), 0, 0, 1, 2, 7);
                    v12 = v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
                    v13 = v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7));
                    v14 = rsqrtps(v13);
                    v3 = v9;
                    v6 = v_fadd32x4(v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v13) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v14, v14), v13), u128(0x3f0000003f000000, 0x3f0000003f000000)), v14, v14), v13), v6);
                }
            }
            v7 = a1->f0x5_8;
        continue_b4:
            v15 = v5 + 1;
            v5 = v15;
        } while (v5 <= v7);
        v4 = as_f32((uint32_t)v6);
    }
    v16 = a1->f0x14_8;
    if (v16 < a2->f0x14_8) {
        v17 = v_fsub32x4(v3, *(uint128_u *)(a2->f0x18_64 + ((uint32_t)((uint64_t)v16 * 5) << 4)));
        v18 = v_shuffle32x4(v_fmul32x4(v17, v17), 0, 0, 1, 2, 7);
        v19 = v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7));
        v20 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7)));
        v21 = as_f32(rsqrtss(as_u32(v20)));
        a1->f0x20_f32 = as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v20) & as_u32(f32_fma(f32_fma(v21 * v21 * v20, -0.5f, 0.5f), v21, v21) * v20)) + v4;
    }
    if (a1->f0xd_8 == 255 || a1->f0x15_8 == 255) {
        v22 = 0;
        v23 = 1.0f;
    } else {
        v24 = (uint128_t)as_u32(a1->f0x10_f32 - a1->f0x8_f32);
        v25 = v_shuffle32x4(v24, v24, 0, 0, 0, 0);
        if ((uint8_t)movemask32x4(v_fcmp_uge32x4(0, v25)) != 0) {
            v22 = 0;
            v23 = 1.0f;
        } else {
            v26 = rcpps(v25);
            v27 = a1->f0x20_32;
            v28 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v26, v25, u128(0xbf800000bf800000, 0xbf800000bf800000))), v26, v26), v_shuffle32x4(v27, v27, 0, 0, 0, 0));
            v29 = rcpps(u128(0x3d4cccd03d4cccd0, 0x3d4cccd03d4cccd0));
            v30 = f32_min_x86(f32_max_x86((as_f32((uint32_t)v28) + -0.95f) * f32_fma(as_f32((uint32_t)v_fmuladd32x4(v_fneg32x4(v29), u128(0x3d4cccd03d4cccd0, 0x3d4cccd03d4cccd0), u128(0x3f8000003f800000, 0x3f8000003f800000))), as_f32((uint32_t)v29), as_f32((uint32_t)v29)), 0.0f), 1.0f);
            v22 = as_u32(v30);
            v23 = f32_max_x86(as_f32((uint32_t)v28), 1.0f) * f32_fma(v30, -0.5f, 1.0f);
        }
    }
    a1->f0x1c_32 = v22;
    a1->f0x18_f32 = v23;
    return as_f32(v22);
}

void *sub_145369a20(uint64_t a1, uint8_t a2)
{
    return (void *)(a2 != 255 ? ((uint32_t)a2 << 6) + a1 : 0);
}

uint64_t sub_145369a40(struct s_145369a40_0 *a1, float a2)
{
    uint64_t r9;
    uint32_t v1, v5, v33, v35, v37, v39, v43, v45, v46, v48;
    struct s_145369a40_32 *v2;
    uint64_t v3, v6, v9, v13, v14, v18, v19, v20, v21, v40;
    uint8_t v4, v10, v17, v29;
    float v7, v11, v12, v15, v22, v23, v25, v26, v28, v30, v31, v32, v34, v36, v38, v41, v42, v44, v47,
        v49, v50, v51;
    uint16_t v8;
    uint128_t v16, v27;
    bool v24;
    uint8_t local_a8[40];
    uint8_t local_80[24];

    v1 = a1->f0x44_32;
    if (v1 == 0) {
        return v1;
    }
    v2 = (struct s_145369a40_32 *)a1->f0x48_64;
    v3 = (uint64_t)v1 * 288 + (uint64_t)v2;
    v4 = 0;
    do {
        v5 = a1->f0x54_32;
        v6 = a1->f0x58_64;
        for (;;) {
            v7 = v2->f0xe0_f32;
            v8 = v2->f0xe4_16;
            v9 = v2->f0xe6_16;
            v10 = v2->f0x90_8;
            if (v10 == 3) {
                v11 = v2->f0x88_f32;
                if (v8 == 0) {
                    v12 = v11 * a2;
                    v13 = (uint64_t)as_u32(v12 + v7);
                    v14 = v8;
                } else {
                    v15 = f32_fma(-a2, v11, -0.0f);
                    v13 = (uint64_t)as_u32(v15 + v7);
                    v14 = v8;
                }
            } else if (v10 == 4) {
                if (v5 == 0) {
                    v16 = 0x3c23d70a;
                } else {
                    v17 = v2->f0xfd_8;
                    v18 = v6;
                    v19 = 0;
                    v20 = 0;
                    v21 = ((uint64_t)v5 << 2) + ((uint64_t)v5 << 5);
                    do {
                        v19 = *(uint8_t *)(v18 + 13) == v17 ? v18 : v19;
                        v20 = *(uint8_t *)(v18 + 21) == v17 ? v18 : v20;
                        v18 = v18 + 36;
                        v21 = v21 - 36;
                    } while (v21 != 0);
                    if (v20 == 0) {
                        *(uint32_u *)local_80 = 0;
                        if (v19 == 0) {
                            r9 = (r9 & 0xffffffffffffff00) | v17;
                            v16 = 0x3c23d70a;
                            goto L_b30;
                        }
                        r9 = (r9 & 0xffffffffffffff00) | 1;
                        v16 = 0;
                        v22 = 0.0f;
                        v23 = 0.0f;
                    } else {
                        v23 = *(float_u *)(v20 + 32);
                        v22 = *(float_u *)(v20 + 16) - *(float_u *)(v20 + 8);
                        v24 = *(uint8_t *)(v20 + 13) == 255;
                        r9 = (r9 & 0xffffffffffffff00) | (uint8_t)v24;
                        v25 = v23 - v22;
                        *(float_u *)local_80 = v25;
                        if (v19 == 0) {
                            if (!v24) {
                                v16 = (uint128_t)as_u32(v25);
                                v26 = 0.0f;
                                v27 = 0;
                                goto L_b26;
                            }
                            if (!(0.01f > v22)) {
                                v16 = (uint128_t)as_u32(v25);
                                v26 = 0.0f;
                                v27 = 0;
                                goto L_b26;
                            }
                            v16 = (uint128_t)as_u32(v25);
                            v27 = 0xbc23d70a;
                            v26 = 0.0f;
                            goto L_b26;
                        }
                        v16 = (uint128_t)as_u32(v25);
                    }
                    v28 = *(float_u *)(v19 + 32);
                    v29 = *(uint8_t *)(v19 + 21);
                    v26 = *(float_u *)(v19 + 16) - *(float_u *)(v19 + 8);
                    v30 = v28 - v26;
                    *(float_u *)&local_80[4] = v30;
                    if ((uint8_t)r9 != 0) {
                        if (v30 > 0.0f) {
                            v27 = (uint128_t)as_u32(v30) ^ u128(0x8000000080000000, 0x8000000080000000);
                            if (v29 != 255) {
                                v16 = v27;
                                goto L_b28;
                            }
                        } else if (0.01f > v22) {
                            if (v29 != 255) {
                                v16 = 0xbc23d70a;
                                goto L_b30;
                            }
                            v27 = 0xbc23d70a;
                        } else {
                            if (v29 != 255) {
                                v13 = (uint64_t)as_u32(v7);
                                v14 = v8;
                                goto L_b13;
                            }
                            v27 = 0;
                        }
                    } else {
                        if (v29 != 255) {
                            if (!(as_f32((uint32_t)v16) > 0.0f)) {
                                if (!(v30 > 0.0f)) {
                                    v13 = (uint64_t)as_u32(v7);
                                    v14 = v8;
                                    goto L_b13;
                                }
                            }
                            if (!(0.0f >= v30 + as_f32((uint32_t)v16))) {
                                v16 = (uint128_t)as_u32((v26 + v22) * v23 / (v28 + v23) - v22);
                                goto L_b28;
                            }
                            v31 = *(float_u *)(local_a8 + ((uint64_t)!(as_f32((uint32_t)v16) > 0.0f) << 2) + 40);
                            if (!(v31 > 0.0f)) {
                                v13 = (uint64_t)as_u32(v7);
                                v14 = v8;
                                goto L_b13;
                            }
                            v16 = v_select32x4((uint128_t)(uint32_t)-(int32_t)!(0.0f < as_f32((uint32_t)v16)), (uint128_t)as_u32(v31) ^ u128(0x8000000080000000, 0x8000000080000000), (uint128_t)as_u32(v31));
                            goto L_b28;
                        }
                        v27 = 0;
                    }
                L_b26:
                    if (!(as_f32((uint32_t)v16) > 0.0f)) {
                        if (0.01f > v26) {
                            v16 = 0x3c23d70a;
                            goto L_b30;
                        }
                        v16 = v27;
                    }
                L_b28:
                    if (!f32_lessgreater(as_f32((uint32_t)v16), 0.0f) && !f32_unordered(as_f32((uint32_t)v16), 0.0f)) {
                        v13 = (uint64_t)as_u32(v7);
                        v14 = v8;
                        goto L_b13;
                    }
                }
            L_b30:
                if (v8 != 0) {
                    v16 = v16 ^ u128(0x8000000080000000, 0x8000000080000000);
                }
                v32 = as_f32((uint32_t)v16) + v7;
                v33 = as_u32(v32);
                v34 = v2->f0x88_f32;
                if (!(v32 > v7)) {
                    if (!(v7 > v32)) {
                        v35 = as_u32(v7);
                        v13 = v35;
                        v14 = v8;
                    } else {
                        v36 = f32_fma(-a2, v34, v7);
                        if (v32 > v36) {
                            v13 = v33;
                            v14 = v8;
                        } else {
                            v37 = as_u32(v36);
                            v13 = v37;
                            v14 = v8;
                        }
                    }
                } else {
                    v38 = f32_fma(a2, v34, v7);
                    if (!(v38 > v32)) {
                        v39 = as_u32(v38);
                        v13 = v39;
                        v14 = v8;
                    } else {
                        v13 = v33;
                        v14 = v8;
                    }
                }
            } else {
                if (v10 != 2) {
                    v13 = v10;
                    goto continue_b6;
                }
                v40 = v2->f0x80_64;
                *(ptr_u *)&local_80[16] = a1;
                *(uint64_u *)&local_80[8] = v8;
                sub_140696c40(a1, ((struct s_140696c40_1 *)(local_80)), v40, v8);
                if (*(uint8_t *)&local_80[6] != 2) {
                    v13 = (uint64_t)as_u32(v7);
                    v14 = *(uint64_u *)&local_80[8];
                    a1 = ((struct s_1402b2330_0 *)(*(ptr_u *)&local_80[16]));
                    r9 = __clobbered_r9;
                } else {
                    v41 = *(float_u *)local_80;
                    v42 = v2->f0x88_f32;
                    if (!(v41 > v7)) {
                        if (!(v7 > v41)) {
                            v43 = as_u32(v7);
                            v13 = v43;
                            v14 = *(uint64_u *)&local_80[8];
                            a1 = ((struct s_1402b2330_0 *)(*(ptr_u *)&local_80[16]));
                            r9 = __clobbered_r9;
                            goto L_b13;
                        }
                        v44 = f32_fma(-a2, v42, v7);
                        if (!(v41 > v44)) {
                            v45 = as_u32(v44);
                            v13 = v45;
                            v14 = *(uint64_u *)&local_80[8];
                            a1 = ((struct s_1402b2330_0 *)(*(ptr_u *)&local_80[16]));
                            r9 = __clobbered_r9;
                            goto L_b13;
                        }
                        v46 = as_u32(v41);
                    } else {
                        v47 = f32_fma(a2, v42, v7);
                        if (v47 > v41) {
                            v48 = as_u32(v41);
                            v13 = v48;
                            v14 = *(uint64_u *)&local_80[8];
                            a1 = ((struct s_1402b2330_0 *)(*(ptr_u *)&local_80[16]));
                            r9 = __clobbered_r9;
                            goto L_b13;
                        }
                        v46 = as_u32(v47);
                    }
                    v13 = v46;
                    v14 = *(uint64_u *)&local_80[8];
                    a1 = ((struct s_1402b2330_0 *)(*(ptr_u *)&local_80[16]));
                    r9 = __clobbered_r9;
                }
            }
        L_b13:
            if ((uint32_t)v13 != as_u32(v7)) break;
        continue_b6:
            v2->f0x110_32 = 0;
            v2 = ((struct s_1400aff80_0 *)(((char *)((void *)v2)) + 288));
            if ((uint64_t)v2 == v3) {
                if ((v4 & 1) != 0) {
                    return sub_1406965c0(a1, 0.0, a1->f0xe4_32, a1->f0xe8_32);
                }
                return v13;
            }
        }
        v49 = 1.0f / a2;
        v50 = as_f32((uint32_t)v13) - v7;
        if (v14 == 0) {
            v51 = v50 * v49;
        } else {
            v51 = f32_fma(-v50, v49, -0.0f);
        }
        sub_1413eebf0(a1, v2, (v14 << 32) | (v9 << 48) | (uint32_t)v13);
        v2->f0x110_f32 = v51;
        v2 = ((struct s_1400aff80_0 *)(((char *)((void *)v2)) + 288));
        r9 = __clobbered_r9;
        v4 = 1;
    } while ((uint64_t)v2 != v3);
    return sub_1406965c0(a1, 0.0, a1->f0xe4_32, a1->f0xe8_32);
}

void sub_145369ec0(struct s_145369ec0_0 *a1, uint128_t a2)
{
    float v1, v2, v5, v10, v26, v27, v29, v31, v32, v33, v34, v36, v37, v38, v39, v40, v41, v42, v43,
        v44;
    uint128_t v3, v8, v13, v21;
    struct s_145369ec0_0 *v4;
    uint64_t v6, v9, v11, v18;
    uint8_t v7, v12, v15, v19, v28;
    uint32_t v14, v16, v17, v20, v35;
    struct s_145369ec0_33 *v22;
    void *v23, *v24, *v25, *v30;
    uint64_t local_100;
    uint8_t local_f8[24];
    uint32_t local_e0;

    *(uint64_u *)local_f8 = 0;
    if (a1->f0x70_8 == 3 && a1->f0x90_8 == 3) {
        v1 = a1->f0x68_f32;
        v2 = as_f32((uint32_t)((uint128_t)a1->f0x88_32 ^ u128(0x8000000080000000, 0x8000000080000000)));
        if (v1 == v2) {
            v3 = (uint128_t)as_u32(v1) ^ u128(0x8000000080000000, 0x8000000080000000);
            sub_144767f10(a1, insert128(v3, as_u32(as_f32((uint32_t)v3) * as_f32((uint32_t)a2)), 0, 32));
            v4 = a1;
            v5 = as_f32((uint32_t)v3);
            goto L_b8;
        }
    }
    v4 = a1;
    v6 = 0;
    v7 = 1;
    v8 = 0;
    v9 = (uint64_t)local_f8;
    for (;;) {
        v10 = v4->f0xa0_f32;
        v11 = (uint64_t)a1 + 96 + (v6 << 5);
        v12 = *(uint8_t *)(v11 + 16);
        if (v12 == 3) {
            v13 = (uint128_t)as_u32(f32_fma(*(float_u *)(v11 + 8), as_f32((uint32_t)a2), v10));
        } else {
            if (v12 != 2) {
                if (v12 != 4) goto continue_b6;
                v14 = v4->f0x54_32;
                v15 = v7 & 1;
                local_100 = (uint64_t)v4;
                v16 = v15 != 0 ? v14 : 0xffffffff;
                v17 = v15 == 0 ? v14 - 1 : 0;
                v18 = v6 << 3;
                v19 = *(uint8_t *)((uint64_t)v17 * 36 + v4->f0x58_64 + v18 + 13);
                if (v19 != 255) {
                    if (v6 == *(uint16_u *)(*(uint64_u *)(local_100 + 72) + ((uint32_t)((uint64_t)v19 * 9) << 5) + 228)) {
                        if (v17 != v16) {
                            *(uint32_u *)&local_f8[12] = (((uint32_t)v7 & 1) - 1) | 1;
                            *(uint64_u *)&local_f8[16] = v6 ^ 1;
                            v20 = v17;
                            v21 = 0;
                            for (;;) {
                                v22 = (struct s_145369ec0_33 *)local_100;
                                v23 = (void *)((uint64_t)v20 * 36 + v22->f0x58_64);
                                v24 = (void *)v22->f0x48_64;
                                v25 = ((char *)(v24)) + ((uint32_t)((uint64_t)*(uint8_t *)(((char *)(v23)) + v18 + 13) * 9) << 5);
                                if (v6 != *(uint16_u *)(((char *)(v25)) + 228) || (*(uint8_t *)(((char *)(v25)) + 220) & 8) != 0) {
                                    if (*(uint8_t *)(((char *)(v25)) + 144) != 4) break;
                                    v26 = *(float_u *)(((char *)(v25)) + 136);
                                    if (v26 != 3.4028235e38f) break;
                                    v27 = *(float_u *)(((char *)(v25)) + 140);
                                    if (v27 != 3.4028235e38f) break;
                                }
                                v28 = *(uint8_t *)(((char *)(v23)) + (*(uint64_u *)&local_f8[16] << 3) + 13);
                                if (v28 == 255) {
                                    v29 = *(float_u *)(((char *)(v23)) + 16) - *(float_u *)(((char *)(v23)) + 8);
                                    v21 = insert128(v21, as_u32(f32_min_x86(as_f32((uint32_t)v21) - v29, as_f32(as_u32(v29) ^ 0x80000000))), 0, 32);
                                } else {
                                    v30 = ((char *)(v24)) + ((uint32_t)((uint64_t)v28 * 9) << 5);
                                    if (*(uint64_u *)&local_f8[16] == *(uint16_u *)(((char *)(v30)) + 228)) {
                                        v21 = insert128(v21, as_u32(as_f32((uint32_t)v21) + as_f32((uint32_t)sub_144767f90(((struct s_144767f90_0 *)(v23)), a2))), 0, 32);
                                    } else if ((*(uint8_t *)(((char *)(v30)) + 220) & 8) != 0) {
                                        v21 = insert128(v21, as_u32(as_f32((uint32_t)v21) + as_f32((uint32_t)sub_144767f90(((struct s_144767f90_0 *)(v23)), a2))), 0, 32);
                                    } else {
                                        if (*(uint8_t *)(((char *)(v30)) + 144) == 4) {
                                            v31 = *(float_u *)(((char *)(v30)) + 136);
                                            if (v31 == 3.4028235e38f) {
                                                v32 = *(float_u *)(((char *)(v30)) + 140);
                                                if (v32 == 3.4028235e38f) {
                                                    v21 = insert128(v21, as_u32(as_f32((uint32_t)v21) + as_f32((uint32_t)sub_144767f90(((struct s_144767f90_0 *)(v23)), a2))), 0, 32);
                                                    goto continue_b55;
                                                }
                                            }
                                        }
                                        if (*(uint8_t *)(((char *)(v25)) + 144) != 4) goto continue_b55;
                                        v33 = *(float_u *)(((char *)(v25)) + 136);
                                        if (v33 != 3.4028235e38f) goto continue_b55;
                                        v34 = *(float_u *)(((char *)(v25)) + 140);
                                        if (f32_lessgreater(v34, 3.4028235e38f)) goto continue_b55;
                                        if (!f32_unordered(v34, 3.4028235e38f)) {
                                            v21 = insert128(v21, as_u32(as_f32((uint32_t)v21) + as_f32((uint32_t)sub_144767f90(((struct s_144767f90_0 *)(v23)), a2))), 0, 32);
                                        }
                                    }
                                }
                            continue_b55:
                                v35 = v20 + *(uint32_u *)&local_f8[12];
                                if (v16 == v35) break;
                                v20 = v35;
                            }
                        } else {
                            v21 = 0;
                        }
                        if (*(uint8_t *)(v11 + 17) == 1) {
                            v21 = v21 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
                            if (0.0001f > as_f32((uint32_t)v21)) {
                                v21 = 0x3dcccccd;
                                goto L_b35;
                            }
                        }
                        v4 = (struct s_145369ec0_0 *)local_100;
                        if (!f32_lessgreater(as_f32((uint32_t)v21), 0.0f) && !f32_unordered(as_f32((uint32_t)v21), 0.0f)) goto continue_b6;
                    L_b35:
                        v36 = as_f32((uint32_t)v21) + v10;
                        v13 = insert128(v21, as_u32(v36), 0, 32);
                        if (!(v36 > v10)) {
                            v37 = 1.0f - v10 / v36;
                            v8 = ~insert128(0x3f800000, (uint32_t)-(int32_t)(v37 < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v37)), 0, 32);
                            if (!(v10 > v36)) {
                                v13 = (uint128_t)as_u32(v10);
                                v4 = (struct s_145369ec0_0 *)local_100;
                                goto L_b10;
                            }
                            v38 = f32_fma(-*(float_u *)(v11 + 8), as_f32((uint32_t)a2), v10);
                            if (v36 > v38) {
                                v4 = (struct s_145369ec0_0 *)local_100;
                                goto L_b10;
                            }
                            v13 = (uint128_t)as_u32(v38);
                            v4 = (struct s_145369ec0_0 *)local_100;
                        } else {
                            v39 = f32_fma(*(float_u *)(v11 + 12), as_f32((uint32_t)a2), v10);
                            if (!(v39 > v36)) {
                                v13 = (uint128_t)as_u32(v39);
                                v8 = 0;
                                v4 = (struct s_145369ec0_0 *)local_100;
                                goto L_b10;
                            }
                            v8 = 0;
                            v4 = (struct s_145369ec0_0 *)local_100;
                        }
                        goto L_b10;
                    }
                }
                v4 = (struct s_145369ec0_0 *)local_100;
                goto continue_b6;
            }
            sub_140696c40(v4, ((struct s_140696c40_1 *)(&local_e0)), *(uint64_u *)v11, 0);
            v40 = as_f32(local_e0);
            v41 = *(float_u *)(v11 + 8);
            if (v40 > v10) {
                v42 = f32_fma(as_f32((uint32_t)a2), v41, v10);
                if (v42 > v40) {
                    v13 = (uint128_t)as_u32(v40);
                } else {
                    v13 = (uint128_t)as_u32(v42);
                }
            } else if (!(v10 > v40)) {
                v13 = (uint128_t)as_u32(v10);
            } else {
                v43 = f32_fma(-as_f32((uint32_t)a2), v41, v10);
                if (v40 > v43) {
                    v13 = (uint128_t)as_u32(v40);
                } else {
                    v13 = (uint128_t)as_u32(v43);
                }
            }
        }
    L_b10:
        if (f32_lessgreater(as_f32((uint32_t)v13), -1.0f) || f32_unordered(as_f32((uint32_t)v13), -1.0f)) {
            v44 = v4->f0xe4_f32;
            sub_140696050(v4, (uint16_t)v6, v13, v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < v44), (uint128_t)as_u32(v44), v8));
            *(float_u *)v9 = 1.0f / as_f32((uint32_t)a2) * (v4->f0xa0_f32 - v10);
        }
    continue_b6:
        if ((v7 & 1) != 0) {
            v6 = 1;
            v7 = 0;
            v9 = (uint64_t)&local_f8[4];
        } else {
            break;
        }
    }
    v1 = *(float_u *)local_f8;
    v5 = *(float_u *)&local_f8[4];
L_b8:
    v4->f0x78_f32 = v1;
    v4->f0x98_f32 = v5;
    return;
}
