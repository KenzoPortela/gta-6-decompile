#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144c3fbb0.h"
#include "unsorted/140001000.h"
#include "unsorted/140004380.h"
#include "unsorted/140004550.h"
#include "unsorted/140004b40.h"
#include "unsorted/140005d90.h"
#include "unsorted/14003b530.h"
#include "unsorted/14003bf10.h"
#include "unsorted/14003c490.h"
#include "unsorted/140051d40.h"
#include "unsorted/140057650.h"
#include "unsorted/14006d200.h"
#include "unsorted/1400aea90.h"
#include "unsorted/1401167b0.h"
#include "unsorted/14023cba0.h"
#include "unsorted/140795e60.h"
#include "unsorted/140c2a520.h"
#include "unsorted/14198cf10.h"
#include "unsorted/142c5a9d0.h"
#include "unsorted/14312b240.h"
#include "unsorted/143152ea0.h"
#include "unsorted/1437424c0.h"
#include "unsorted/144839e20.h"
#include "unsorted/1448bf250.h"
#include "unsorted/144d9dab0.h"
#include "unsorted/144d9db40.h"
#include "unsorted/144d9edb0.h"
#include "unsorted/144d9f880.h"
#include "unsorted/144d9fa40.h"
#include "unsorted/144da2320.h"
#include "unsorted/144da2360.h"
#include "unsorted/144dd0bd0.h"
#include "unsorted/144f399e0.h"
#include "unsorted/1450f85a0.h"
#include "unsorted/145145d00.h"
#include "unsorted/145210360.h"
#include "unsorted/145227760.h"
#include "unsorted/1453587f0.h"
#include "unsorted/145358a00.h"

int32_t class_146715e00::vf15()
{
    void *v1, *v4;
    uint32_t v2;
    struct s_144d9f880_0 *v3;
    uint64_t v5;

    v1 = *(ptr_u *)(this->f0x8_64 + 88);
    if (v1 == NULL) {
        v2 = 5;
    } else {
        v3 = (struct s_144d9f880_0 *)VCALL(v1, 1)(v1);
        if ((uint8_t)sub_144d9f880(v3, ((void *)(*(uint64_u *)&g_146dd9e98))) != 0) {
            v4 = *(ptr_u *)(this->f0x8_64 + 88);
            v5 = sub_144c407f0(((char *)(v4)) + 16, ((char *)(v4)) + 20);
            this->f0x98_64 = v5;
            if (v5 == 0) {
                return 2;
            }
        }
        v2 = 0;
    }
    return v2;
}

void class_146715e00::vf16()
{
    void *v1;

    if (this->f0x98_64 != 0) {
        v1 = *(ptr_u *)(this->f0x8_64 + 88);
        if (v1 != NULL) {
            sub_1431536c0(((char *)(v1)) + 16); return;
        }
    }
    return;
}

int32_t class_146715e00::vf31()
{
    void *v1;
    uint64_t v2;
    struct s_144c3fc50_32 *v3;
    struct s_144c3fc50_33 *v4;
    uint8_t local_50[8];
    uint64_t local_48;
    uint64_t local_40;
    uint8_t local_38[32];

    v1 = ((char *)((void *)this)) + 80;
    v2 = sub_145101ec0(((struct s_1403805c0_0 *)(v1)));
    if ((uint32_t)v2 != 3) {
        return v2;
    }
    sub_145227d00(((struct s_1403805c0_0 *)(v1)), &local_40);
    v3 = (struct s_144c3fc50_32 *)local_40;
    if (v3 == NULL) {
        return 4;
    }
    if ((uint8_t)VCALL(v3, 17)(v3)   == 0) {
        return 4;
    }
    v4 = (struct s_144c3fc50_33 *)sub_144dd0bd0(v3->f0x110_32);
    if (v4 == NULL) {
        if ((uint8_t)VCALL(v3, 66)(v3, 0)   == 0) {
            if ((uint8_t)sub_144d9db40(((void *)(*(uint64_u *)(v3->f0x8_64 + 64)))) == 0) {
                return 3;
            }
        }
        if ((v3->f0x6c_32 & 0x40200) == 512) {
            v2 = 3;
        } else {
            v2 = (uint32_t)(uint8_t)sub_144d9db40(((void *)(*(uint64_u *)(v3->f0x8_64 + 64)))) + 1;
        }
    } else if (v4->f0x30_8 != 4) {
        v2 = 0;
    } else {
        if ((uint8_t)sub_144f399e0(v4->f0x9c_32) == 0) {
            *(ptr_u *)local_38 = &local_48;
            *(ptr_u *)&local_38[8] = (void *)sub_142c6a3a0;
            *(ptr_u *)&local_38[16] = (void *)sub_1401167b0;
            local_48 = (uint64_t)v4;
            *(ptr_u *)&local_38[24] = (void *)sub_140004380;
            sub_1453588a0(((struct class_1463cda20 *)(this->f0x48_64)), local_50);
            sub_140242550(local_38);
        }
        v2 = 0;
    }
    return v2;
}

void class_146715e00::vf42(uint64_t a2, uint32_t a3)
{
    if (a3 == 0) {
        sub_144c3fe90(this); return;
    }
    return;
}

uint64_t sub_144c3fd90(uint32_t a1, struct s_144c3fe20_1 *a2, uint128_t a3, uint128_t a4)
{
    return ((uint64_t)(sub_144c3fe20(a1, a2, a3, a4)));
}

uint64_t sub_144c3fda0(uint32_t a1, struct s_144c3fdb0_1 *a2, uint128_t a3, uint128_t a4)
{
    return ((uint64_t)(sub_144c3fdb0(a1, a2, a3, a4)));
}

void *sub_144c3fdb0(uint32_t a1, struct s_144c3fdb0_1 *a2, uint128_t a3, float a4)
{
    float v1, v2, v3, v4, v8, v9, v10, v11;
    uint64_t v5, v7;
    void *v6;

    if (a1 == 0) {
        return NULL;
    }
    v1 = as_f32((uint32_t)a3) - a2->f0xc_f32;
    v2 = as_f32((uint32_t)(insert128(a3, as_u32(v1), 0, 32) ^ u128(0x8000000080000000, 0x8000000080000000)));
    v3 = f32_max_x86(v2, v1);
    if (a1 == 1) {
        v4 = v3;
        v5 = 0;
    } else {
        v6 = ((char *)((void *)a2)) + 44;
        v5 = 0;
        v7 = 1;
        do {
            v8 = as_f32((uint32_t)a3) - *(float_u *)v6;
            v9 = as_f32((uint32_t)(insert128(a3, as_u32(v8), 0, 32) ^ u128(0x8000000080000000, 0x8000000080000000)));
            v10 = f32_max_x86(v9, v8);
            v11 = f32_min_x86(v10, v3);
            v5 = v3 > v10 ? (uint32_t)v7 : (uint32_t)v5;
            v7 = v7 + 1;
            v6 = ((char *)(v6)) + 32;
            v3 = v11;
        } while (a1 != v7);
        v4 = v11;
    }
    if (a4 >= v4) {
        return ((char *)((void *)a2)) + (v5 << 5);
    }
    return NULL;
}

void *sub_144c3fe20(uint32_t a1, struct s_144c3fe20_1 *a2, uint128_t a3, float a4)
{
    float v1, v2, v3, v4, v8, v9, v10, v11;
    uint64_t v5, v7;
    void *v6;

    if (a1 == 0) {
        return NULL;
    }
    v1 = as_f32((uint32_t)a3) - a2->f0xc_f32;
    v2 = as_f32((uint32_t)(insert128(a3, as_u32(v1), 0, 32) ^ u128(0x8000000080000000, 0x8000000080000000)));
    v3 = f32_max_x86(v2, v1);
    if (a1 == 1) {
        v4 = v3;
        v5 = 0;
    } else {
        v6 = ((char *)((void *)a2)) + 36;
        v5 = 0;
        v7 = 1;
        do {
            v8 = as_f32((uint32_t)a3) - *(float_u *)v6;
            v9 = as_f32((uint32_t)(insert128(a3, as_u32(v8), 0, 32) ^ u128(0x8000000080000000, 0x8000000080000000)));
            v10 = f32_max_x86(v9, v8);
            v11 = f32_min_x86(v10, v3);
            v5 = v3 > v10 ? (uint32_t)v7 : (uint32_t)v5;
            v7 = v7 + 1;
            v6 = ((char *)(v6)) + 24;
            v3 = v11;
        } while (a1 != v7);
        v4 = v11;
    }
    if (a4 >= v4) {
        return ((char *)((void *)a2)) + v5 * 24;
    }
    return NULL;
}

void sub_144c3fe90(struct class_146715e00 *a1)
{
    void *v1, *v5, *v15, *v16, *v19, *v21, *v22, *v24, *v25, *v27, *v28, *v30, *v31;
    struct s_144d9f880_0 *v2;
    struct s_144c3fe90_32 *v3;
    struct s_144c3fe90_33 *v4;
    uint32_t v6, v7, v8, v14, v33;
    uint64_t v9, v10, v11, v12, v13, v17, v18;
    struct s_144d9f880_0 *v20;
    struct s_144d9f880_0 *v23;
    struct s_144d9f880_0 *v26;
    struct s_144d9f880_0 *v29;
    struct s_144d9f880_0 *v32;

    v1 = *(ptr_u *)(a1->f0x8_64 + 88);
    v2 = (struct s_144d9f880_0 *)VCALL(v1, 1)(v1);
    if ((uint8_t)sub_144d9f880(v2, ((void *)(*(uint64_u *)&g_146dd9e98))) == 0) {
        v3 = (struct s_144c3fe90_32 *)a1->f0x8_64;
        v4 = (struct s_144c3fe90_33 *)(v3->f0x58_64 + 8);
    } else {
        v4 = (struct s_144c3fe90_33 *)a1->f0x98_64;
        v3 = (struct s_144c3fe90_32 *)a1->f0x8_64;
    }
    v5 = (void *)v3->f0x48_64;
    v6 = v3->f0x40_32 << 4;
    if (v6 == 0) {
        v7 = 0;
    } else {
        v7 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v5)) + (uint64_t)(v7 >> 4) * 144 + (v7 & 0xf)))) break;
            v8 = v7 + 1;
            if (v6 == v8) {
                v7 = v6;
                break;
            }
            v7 = v8;
        }
    }
    v9 = (uint64_t)v6 * 9;
    v10 = (uint64_t)(v7 >> 4) * 144 + ((uint64_t)(v7 & 0xf) << 3);
    if (v10 == v9) {
        return;
    }
    v11 = v10 + 16;
    do {
        v12 = sub_140796af0(((struct s_140795e60_34 *)(a1->f0x8_64)), *(uint32_u *)(((char *)(v5)) + v11));
        v13 = ((uint64_t)(sub_144c40130(a1)));
        if (v13 != 0) {
            v14 = v4->f0xc_32;
            if (v14 != 0) {
                v15 = (void *)(v13 + 168);
                v16 = (void *)v4->f0x10_64;
                v17 = 0;
                do {
                    v18 = (uint64_t)v16 + v17 + 8;
                    v19 = *(ptr_u *)v18;
                    v20 = (struct s_144d9f880_0 *)VCALL(v19, 1)(v19);
                    v21 = *(ptr_u *)&g_146de7098;
                    if ((uint8_t)sub_144d9f880(v20, v21) == 0) {
                        v22 = *(ptr_u *)v18;
                        v23 = (struct s_144d9f880_0 *)VCALL(v22, 1)(v22, v21);
                        v24 = *(ptr_u *)&g_146de6ca8;
                        if ((uint8_t)sub_144d9f880(v23, v24) == 0) {
                            v25 = *(ptr_u *)v18;
                            v26 = (struct s_144d9f880_0 *)VCALL(v25, 1)(v25, v24);
                            v27 = *(ptr_u *)&g_146de6e28;
                            if ((uint8_t)sub_144d9f880(v26, v27) == 0) {
                                v28 = *(ptr_u *)v18;
                                v29 = (struct s_144d9f880_0 *)VCALL(v28, 1)(v28, v27);
                                v30 = *(ptr_u *)&g_146de74f8;
                                if ((uint8_t)sub_144d9f880(v29, v30) == 0) {
                                    v31 = *(ptr_u *)v18;
                                    v32 = (struct s_144d9f880_0 *)VCALL(v31, 1)(v31, v30);
                                    if ((uint8_t)sub_144d9f880(v32, ((void *)(*(uint64_u *)&g_146de75c0))) != 0) {
                                        sub_145358a00(((struct s_1400716e0_0 *)(v15)), v12, 2);
                                    }
                                } else {
                                    sub_140c2a520(((struct s_1400716e0_0 *)(v15)), v12, 2);
                                }
                            } else {
                                sub_14198cf10(((struct s_1400716e0_0 *)(v15)), v12, 2);
                            }
                        } else {
                            sub_145147b60(((struct s_1400716e0_0 *)(v15)), v12, 2);
                        }
                    } else {
                        sub_144839e20(((struct s_1400716e0_0 *)(v15)), v12, 2);
                    }
                    v17 = v17 + 16;
                } while ((uint64_t)v14 << 4 != v17);
            }
        }
        if (v7 == v6) {
            v33 = v6;
            goto continue_b33;
        }
        v33 = v7 + 1;
        for (;;) {
            if (v33 >= v6) {
                if (v33 == v6) break;
            } else if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v5)) + (uint64_t)(v33 >> 4) * 144 + (v33 & 0xf)))) goto continue_b33;
            v33 = v33 + 1;
        }
        v33 = v6;
    continue_b33:
        v11 = (uint64_t)(v33 >> 4) * 144 + ((uint64_t)(v33 & 0xf) << 3) + 16;
        v7 = v33;
    } while (v11 != v9 + 16);
    return;
}

void *sub_144c40130(struct class_146715e00 *a1)
{
    struct s_144c40130_32 *v1;
    uint64_t v2, v3;
    void *v4;
    uint8_t v5, v6, v7, v8, v9, v10, v11;

    v1 = (struct s_144c40130_32 *)sub_145228e00(((struct s_1403805c0_0 *)(((char *)((void *)a1)) + 80)));
    if (v1 == NULL) {
        return NULL;
    }
    v2 = sub_144d9fa40(v1->f0x9c_32);
    if (v2 == 0) {
        return NULL;
    }
    v3 = (uint64_t)((uint32_t)*(uint8_t *)&g_14abc3b18 << 1) * 3;
    v4 = (void *)(v2 + v3);
    v5 = *(uint8_t *)(((char *)(v4)) + 24);
    if (v5 != 30) {
        v6 = v5;
        return *(ptr_u *)(v2 + ((uint64_t)v6 << 3) + 160);
    }
    v7 = *(uint8_t *)(((char *)(v4)) + 25);
    if (v7 != 30) {
        v6 = v7;
        return *(ptr_u *)(v2 + ((uint64_t)v6 << 3) + 160);
    }
    v8 = *(uint8_t *)(((char *)(v4)) + 26);
    if (v8 != 30) {
        v6 = v8;
    } else {
        v9 = *(uint8_t *)(((char *)(v4)) + 27);
        if (v9 != 30) {
            v6 = v9;
        } else {
            v10 = *(uint8_t *)(((char *)(v4)) + 28);
            if (v10 != 30) {
                v6 = v10;
            } else {
                v11 = *(uint8_t *)(((char *)(v4)) + 29);
                if (v11 == 30) {
                    return NULL;
                }
                v6 = v11;
            }
        }
    }
    return *(ptr_u *)(v2 + ((uint64_t)v6 << 3) + 160);
}

int8_t sub_144c401b0(int32_t a1, struct s_144c40690_1 *a2, uint128_t a3, void *a4)
{
    return sub_144c40690((uint32_t)a1, a2, a3, a4);
}

int8_t sub_144c401c0(int32_t a1, struct s_144c401d0_1 *a2, uint128_t a3, void *a4)
{
    return sub_144c401d0((uint32_t)a1, a2, a3, a4);
}

int8_t sub_144c401d0(int32_t a1, struct s_144c401d0_1 *a2, uint128_t a3, void *a4)
{
    uint8_t v1;
    float v2, v5, v6, v7;
    void *v3, *v8, *v14;
    uint64_t v4;
    uint128_t v9, v10, v11, v12, v13, v15, v16, v17, v18, v19, v21, v22, v23, v24, v25, v26, v27, v28,
        v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44, v45, v46, v47,
        v48, v49, v50, v51, v52, v53, v54;
    int64_t v20;

    if (a1 == 0) {
        v1 = 0;
    } else {
        if (a1 != 1) {
            v2 = a2->f0xc_f32;
            if (!(v2 >= as_f32((uint32_t)a3))) {
                if (a1 >= 2) {
                    v3 = ((char *)((void *)a2)) + 44;
                    v4 = 1;
                    do {
                        v5 = *(float_u *)v3;
                        if (!(v5 >= as_f32((uint32_t)a3))) goto continue_144c40284;
                        v6 = *(float_u *)(((char *)(v3)) - 32);
                        if (as_f32((uint32_t)a3) > v6) {
                            v7 = v5 - v6;
                            v8 = ((char *)((void *)a2)) + (v4 << 5);
                            v9 = sub_1437424c0(*(uint32_u *)(((char *)(v8)) + 8), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < v7), insert128(a3, as_u32((as_f32((uint32_t)a3) - v6) / v7), 0, 32), u128(0x3f8000003f800000, 0x3f8000003f800000)), 0.0, 1.0f);
                            v10 = (uint32_t)v9;
                            v11 = *(uint128_t *)(((char *)((void *)a2)) + ((v4 - 1) << 5) + 16);
                            v12 = *(uint128_t *)(((char *)(v8)) + 16);
                            v13 = v_shuffle32x4(v10, v10, 0, 0, 0, 0);
                            goto L_b11;
                        }
                    continue_144c40284:
                        v4 = v4 + 1;
                        v3 = ((char *)(v3)) + 32;
                    } while ((uint32_t)a1 != v4);
                }
                v14 = ((char *)((void *)a2)) + ((uint64_t)(uint32_t)(a1 - 1) << 5);
                v15 = sub_1437424c0(*(uint32_u *)(((char *)(v14)) + 8), 1.0f, 0.0, 1.0f);
                v16 = (uint32_t)v15;
                v11 = *(uint128_t *)(((char *)((void *)a2)) + 16);
                v12 = *(uint128_t *)(((char *)(v14)) + 16);
                v13 = v_shuffle32x4(v16, v16, 0, 0, 0, 0);
            L_b11:
                v17 = v_fmul32x4(v11, v12);
                v18 = v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7));
                v19 = v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7));
                goto L_b14;
            }
            v20 = a2->f0x8_32;
            v21 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < v2), insert128(a3, as_u32((as_f32((uint32_t)a3) - v2) / v2), 0, 32), u128(0x3f8000003f800000, 0x3f8000003f800000));
            v22 = 0x3f800000;
        } else {
            v20 = a2->f0x8_32;
            v21 = 0;
            v22 = 0x3f800000;
        }
        v23 = sub_1437424c0(v20, v21, 0.0, v22);
        v24 = (uint32_t)v23;
        v11 = *(uint128_t *)(((char *)((void *)a2)) + 16);
        v25 = v_fmul32x4(v11, v11);
        v26 = v_fadd32x4(v_shuffle32x4(v25, v25, 0, 2, 4, 6), v_shuffle32x4(v25, v25, 1, 3, 5, 7));
        v19 = v_fadd32x4(v_shuffle32x4(v26, v26, 0, 2, 4, 6), v_shuffle32x4(v26, v26, 1, 3, 5, 7));
        v13 = v_shuffle32x4(v24, v24, 0, 0, 0, 0);
        v12 = v11;
    L_b14:
        v27 = v19 ^ u128(0x8000000080000000, 0x8000000080000000);
        v28 = v_fmax_x86_32x4(v27, v19);
        v29 = rcpps(v28);
        v30 = v_fmax_x86_32x4(0, v_fmuladd32x4(v_fneg32x4(v28), v28, u128(0x3f8000003f800000, 0x3f8000003f800000)));
        v31 = rsqrtps(v30);
        v32 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v30) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v31, v31), v30), u128(0x3f0000003f000000, 0x3f0000003f000000)), v31, v31), v30);
        v33 = v_fmul32x4(v32, v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v28, v29, u128(0xbf800000bf800000, 0xbf800000bf800000))), v29, v29));
        v34 = rcpps(v33);
        v35 = v_fcmp_olt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v33 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
        v36 = v_select32x4(v35, v_fmuladd32x4(v_fmuladd32x4(v33, v34, u128(0xbf800000bf800000, 0xbf800000bf800000)), v34, v_fneg32x4(v34)), v33);
        v37 = v_fmul32x4(v36, v36);
        v38 = v_fmul32x4(v37, v37);
        v39 = v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v38, v38), v36), v_fmuladd32x4(v37, v_fmuladd32x4(v37, v_fmuladd32x4(v37, v_fmuladd32x4(v37, u128(0x3b3bd74a3b3bd74a, 0x3b3bd74a3b3bd74a), u128(0xbc846e02bc846e02, 0xbc846e02bc846e02)), u128(0x3d2fc1fe3d2fc1fe, 0x3d2fc1fe3d2fc1fe)), u128(0xbd9a3174bd9a3174, 0xbd9a3174bd9a3174)), u128(0x3dda3d833dda3d83, 0x3dda3d833dda3d83)), v_fmuladd32x4(v_fmul32x4(v37, v36), v_fmuladd32x4(v37, v_fmuladd32x4(v37, u128(0xbe117fc7be117fc7, 0xbe117fc7be117fc7), u128(0x3e4cbbe53e4cbbe5, 0x3e4cbbe53e4cbbe5)), u128(0xbeaaaa6cbeaaaa6c, 0xbeaaaa6cbeaaaa6c)), v_fadd32x4(v35 & ((v33 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb)), v36)));
        v40 = v32 ^ u128(0x8000000080000000, 0x8000000080000000);
        v41 = v_fmul32x4(v_select32x4(v_fcmp_oeq32x4(v19, v27), v_select32x4(v_fcmp_olt32x4(v40, v32), u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb), u128(0xbfc90fdbbfc90fdb, 0xbfc90fdbbfc90fdb)), v_select32x4(v_fcmp_olt32x4(v28, v28 ^ u128(0x8000000080000000, 0x8000000080000000)), v_fadd32x4(v39, v_select32x4(v_fcmp_olt32x4(v32, v40), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb))), v39)), v_shuffle32x4(v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v13), v13, 0, 4, 1, 5));
        v42 = v_fround_rne32x4(v_fmul32x4(v41, u128(0x3ea2f9833ea2f983, 0x3ea2f9833ea2f983)));
        v43 = v_fmuladd32x4(v42, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), v41);
        v44 = v_fmul32x4(v43, v43);
        v45 = v_fmuladd32x4(v44, v_fmuladd32x4(v44, v_fmuladd32x4(v44, v_fmuladd32x4(v44, u128(0x3638ef1d3638ef1d, 0x3638ef1d3638ef1d), u128(0xb9500d01b9500d01, 0xb9500d01b9500d01)), u128(0x3c0888893c088889, 0x3c0888893c088889)), u128(0xbe2aaaabbe2aaaab, 0xbe2aaaabbe2aaaab)), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v46 = rcpps(v32);
        v47 = v_fmul32x4(v_select32x4(v_eq32x4(v_ftosi_rtz32x4(v42) & u128(0x100000001, 0x100000001), 0), v_fmul32x4(v45, v43), v_fmuladd32x4(v_fneg32x4(v43), v45, u128(0x8000000080000000, 0x8000000080000000))), v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v32, v46, u128(0xbf800000bf800000, 0xbf800000bf800000))), v46, v46));
        v48 = v_shuffle32x4(v47, v47, 1, 1, 5, 5);
        v49 = (uint32_t)v47;
        v50 = v_fmuladd32x4(v_select32x4(v_fcmp_olt32x4(v19, v27), v48 ^ u128(0x8000000080000000, 0x8000000080000000), v48), v12, v_fmul32x4(v_shuffle32x4(v49, v49, 0, 0, 0, 0), v11));
        v51 = v_fmul32x4(v50, v50);
        v52 = v_fadd32x4(v_shuffle32x4(v51, v51, 0, 2, 4, 6), v_shuffle32x4(v51, v51, 1, 3, 5, 7));
        v53 = v_fadd32x4(v_shuffle32x4(v52, v52, 0, 2, 4, 6), v_shuffle32x4(v52, v52, 1, 3, 5, 7));
        v54 = rsqrtps(v53);
        *(uint128_t *)a4 = v_select32x4(v_fcmp_oeq32x4(v32, v40), v11, v_fmul32x4(v50, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v54, v54), v53), u128(0x3f0000003f000000, 0x3f0000003f000000)), v54, v54)));
        v1 = 1;
    }
    return v1;
}

int8_t sub_144c40690(int32_t a1, struct s_144c40690_1 *a2, uint128_t a3, void *a4)
{
    uint8_t v1;
    float v2, v6, v7, v8, v11, v14, v17, v18;
    void *v3, *v5, *v9, *v13;
    uint64_t v4;
    int64_t v10;
    uint128_t v12, v15, v16;
    int32_t v19;
    uint32_t local_18;
    uint32_t local_10;

    if (a1 == 0) {
        v1 = 0;
    } else {
        if (a1 != 1) {
            v2 = a2->f0xc_f32;
            if (!(v2 >= as_f32((uint32_t)a3))) {
                if (a1 >= 2) {
                    v3 = ((char *)((void *)a2)) + 12;
                    v4 = 1;
                    do {
                        v5 = ((char *)(v3)) + 24;
                        v6 = *(float_u *)v5;
                        if (!(v6 >= as_f32((uint32_t)a3))) goto continue_144c40704;
                        v7 = *(float_u *)v3;
                        if (as_f32((uint32_t)a3) > v7) {
                            v8 = v6 - v7;
                            v9 = ((char *)((void *)a2)) + v4 * 24;
                            v10 = *(uint32_u *)(((char *)(v9)) + 8);
                            v11 = (float)*(int32_u *)(((char *)((void *)a2)) + (v4 - 1) * 24 + 16);
                            local_10 = as_u32((float)*(int32_u *)(((char *)(v9)) + 16));
                            local_18 = as_u32(v11);
                            v12 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < v8), insert128(a3, as_u32((as_f32((uint32_t)a3) - v7) / v8), 0, 32), u128(0x3f8000003f800000, 0x3f8000003f800000));
                            goto L_b12;
                        }
                    continue_144c40704:
                        v4 = v4 + 1;
                        v3 = v5;
                    } while ((uint32_t)a1 != v4);
                }
                v13 = ((char *)((void *)a2)) + (uint64_t)(uint32_t)(a1 - 1) * 24;
                v10 = *(uint32_u *)(((char *)(v13)) + 8);
                v14 = (float)(int32_t)a2->f0x10_32;
                local_10 = as_u32((float)*(int32_u *)(((char *)(v13)) + 16));
                local_18 = as_u32(v14);
                v12 = 0x3f800000;
                v15 = 0;
                v16 = 0x3f800000;
                goto L_b14;
            }
            v10 = a2->f0x8_32;
            v17 = (float)(int32_t)a2->f0x10_32;
            local_10 = as_u32(v17);
            local_18 = as_u32(v17);
            v12 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < v2), insert128(a3, as_u32((as_f32((uint32_t)a3) - v2) / v2), 0, 32), u128(0x3f8000003f800000, 0x3f8000003f800000));
        L_b12:
            v16 = 0x3f800000;
        } else {
            v18 = (float)(int32_t)a2->f0x10_32;
            v10 = a2->f0x8_32;
            local_10 = as_u32(v18);
            local_18 = as_u32(v18);
            v12 = 0;
            v16 = 0x3f800000;
        }
        v15 = 0;
    L_b14:
        v19 = f32_to_i32_trunc(as_f32((uint32_t)sub_145210d50(v10, v12, v15, v16, local_18, local_10)));
        *(uint32_u *)a4 = v19;
        v1 = 1;
    }
    return v1;
}

uint64_t sub_144c407f0(void *a1, void *a2)
{
    struct s_144c407f0_32 *v1;
    uint64_t v2, v18, v20;
    uint32_t v3, v5, v6, v9, v10, v13, v15, v16, v17, v23;
    struct s_144c407f0_33 *v4;
    void *v7, *v11, *v14, *v21;
    uint128_t v8, v12;
    bool v19;
    struct s_144d9f880_0 *v22;
    uint32_t local_20;
    uint8_t local_1c[4];

    sub_140004b40(((struct s_140004b40_0 *)(&g_14ab83ae8)));
    v1 = (struct s_144c407f0_32 *)sub_1431535f0(*(uint32_u *)a1);
    if (v1 == NULL) {
        v2 = 0;
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_14ab83ae8)));
        return v2;
    }
    if (v1->f0x18_8 == 1) {
        sub_144d9edb0(*(uint32_u *)&g_14abcc4c0, &local_20, v1->f0x14_32);
        v3 = local_20 & 0xfffffff;
        sub_144da2320(((uint64_t)(v3 != 0xfffffff ? v3 : 0xffffffff) << 2) + *(uint64_u *)&g_14abcc598, local_1c);
        if ((uint8_t)sub_144da2360(local_1c) != 0) {
            v1->f0x18_8 = 0;
            v1->f0x8_64 = *(uint64_u *)*(uint64_u *)sub_14003b530(((struct class_146306520 *)(&g_14abcc4b8)), v1->f0x14_32);
        }
    }
    v4 = (struct s_144c407f0_33 *)v1->f0x8_64;
    if (v4 == NULL) {
        v2 = 0;
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_14ab83ae8)));
        return v2;
    }
    v5 = v4->f0x8_32;
    if (v5 == 0) {
        v2 = 0;
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_14ab83ae8)));
        return v2;
    }
    v6 = *(uint32_u *)a2;
    v7 = (void *)v4->f0x10_64;
    v8 = (uint8_t)v6 & 0x7f;
    v9 = v6 >> 7;
    for (;;) {
        v10 = v9 & (v5 - 1);
        v11 = ((char *)(v7)) + (uint64_t)v10 * 272;
        v12 = *(uint128_t *)v11;
        v13 = movemask8x16(v_eq8x16(v12, v_shuffle8x16(v8, v8, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v13 != 0) {
            v14 = ((char *)(v11)) + 16;
            v15 = (uint16_t)v13;
            do {
                v16 = ctz32(v15);
                if (*(uint32_u *)(((char *)(v14)) + (v16 << 4)) != v6) goto continue_144c40900;
                v17 = (v10 << 4) | v16;
                v18 = (uint64_t)(v17 >> 4) * 272;
                v19 = v17 == -1;
                if (v19) {
                    v2 = 0;
                    sub_144d9dab0(((struct s_140004b40_0 *)(&g_14ab83ae8)));
                    return v2;
                }
                v20 = (v19 ? 0 : ((v16 & 0xf) << 4) + ((uint64_t)v7 + v18) + 16) + 8;
                v21 = *(ptr_u *)v20;
                v22 = (struct s_144d9f880_0 *)VCALL(v21, 1)(v21, v18, v6, v14);
                if ((uint8_t)sub_144d9f880(v22, ((void *)(*(uint64_u *)&g_146de7940))) == 0) {
                    v2 = 0;
                    sub_144d9dab0(((struct s_140004b40_0 *)(&g_14ab83ae8)));
                    return v2;
                }
                v2 = *(uint64_u *)v20;
                sub_144d9dab0(((struct s_140004b40_0 *)(&g_14ab83ae8)));
                return v2;
            continue_144c40900:
                v23 = (v15 - 1) & v15;
                v15 = v23;
            } while (v15 != 0);
        }
        if (movemask8x16(v_select8x16(v12, v_neg8x16(v12), v12) & v_ne8x16(v12, 0)) != 0) {
            v2 = 0;
            sub_144d9dab0(((struct s_140004b40_0 *)(&g_14ab83ae8)));
            return v2;
        }
        v9 = v10 + 1;
    }
}
