#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1452222c0.h"
#include "unsorted/140003c30.h"
#include "unsorted/1400856c0.h"
#include "unsorted/140092e40.h"
#include "unsorted/1403766b0.h"
#include "unsorted/140ec2bd0.h"
#include "unsorted/144dee9d0.h"
#include "unsorted/144e91b90.h"
#include "unsorted/14513bd30.h"
#include "unsorted/14518bae0.h"
#include "unsorted/145647140.h"

void sub_1452222c0(void *a1, struct s_1452222c0_1 *a2)
{
    uint64_t rbp;
    uint64_t r15;
    uint64_t r14;
    uint64_t r13;
    uint64_t r12;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    uint128_t xmm8;
    uint128_t xmm7;
    uint128_t xmm6;
    uint32_t v1, v12, v13, v14, v16, v19, v20, v28, v30, v33, v39;
    uint64_t v2, v6, v15, v17, v18, v21, v25, v29, v31, v32, v38;
    int32_t v3, v34, v35, v36;
    uint128_t v4, v7, v8, v9, v10, v11, v24, v26, v27;
    int64_t v5;
    uint16_t v22;
    struct s_1452222c0_32 *v23;
    void *v37;
    uint8_t local_208[20];
    uint8_t local_1f4[8];
    uint8_t local_1e4[284];
    uint8_t local_c8[24];
    uint8_t local_b0[56];
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;
    uint64_t local_40;
    uint64_t local_38;
    uint64_t local_30;
    uint64_t local_28;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;
    uint64_t local_8;

    local_8 = rbp;
    local_10 = r15;
    local_18 = r14;
    local_20 = r13;
    local_28 = r12;
    local_30 = rsi;
    local_38 = rdi;
    local_40 = rbx;
    local_58 = xmm8;
    local_68 = xmm7;
    local_78 = xmm6;
    *(ptr_u *)local_b0 = a2;
    *(uint16_u *)&local_b0[16] = 0;
    *(ptr_u *)&local_b0[40] = a1;
    v1 = a2->f0x14_32;
    *(uint32_u *)&local_b0[8] = v1;
    *(uint32_u *)&local_b0[12] = a2->f0x30_32;
    v2 = a2->f0x40_64;
    *(uint64_u *)&local_b0[24] = v2;
    v3 = a2->f0x10_32;
    if (v2 == 0) {
        __chkstk();
        v2 = (uint64_t)local_208 - ((uint64_t)(((int64_t)v3 << 2) + 15) & 0xfffffffffffffff0);
        *(uint64_u *)&local_b0[24] = v2;
    }
    if (v3 < 1) {
        v4 = v1;
    } else {
        v5 = 0;
        do {
            v6 = v5 << 2;
            *(uint32_u *)(a2->f0x38_64 + v6) = 0xffffffff;
            *(uint32_u *)(v2 + v6) = 0x7f7fffff;
            v5 = v5 + 1;
        } while (v5 < (int32_t)a2->f0x10_32);
        v4 = a2->f0x14_32;
    }
    v7 = insert128(v4, as_u32(as_f32((uint32_t)v4) + 22.0f), 0, 32);
    v8 = *(uint128_t *)a2;
    v9 = v_shuffle32x4(v7, v7, 0, 4, -1, -1);
    v10 = v_fsub32x4(v8, v9);
    v11 = v_fadd32x4(v8, v9);
    v12 = (uint32_t)sub_144e91d50(v10);
    v13 = (uint32_t)sub_144e91d80(v_shuffle32x4(v10, v10, 1, 1, 3, 3));
    v14 = (uint32_t)sub_144e91d50(v11);
    v15 = sub_144e91d80(v_shuffle32x4(v11, v11, 1, 1, 3, 3));
    *(uint32_u *)&local_208[12] = 25;
    *(uint32_u *)&local_b0[48] = v15;
    if (v13 > (uint32_t)v15) {
        *(uint32_u *)&local_208[16] = 0;
    } else if (v12 > v14) {
        *(uint32_u *)&local_208[16] = 0;
    } else {
        *(uint64_u *)&local_c8[16] = v14;
        *(uint32_u *)&local_b0[52] = v12;
        *(uint32_u *)&local_b0[36] = v13;
        v16 = 0;
        v17 = v13 * 60;
        v18 = v12;
        v19 = v13;
        for (;;) {
            if (v16 == 25) {
                if (v19 == *(uint32_u *)&local_b0[48]) {
                    *(uint32_u *)&local_208[16] = 25;
                    v20 = 25;
                    v21 = v20;
                    sub_1403785b0(local_1f4, local_1f4 + v21 * 12, v21);
                    v16 = *(uint32_u *)&local_208[16];
                    break;
                }
                v16 = 25;
            } else {
                v22 = v17 + v18;
                if (v22 <= 4799) {
                    v23 = *(ptr_u *)(*(uint64_u *)&local_b0[40] + ((uint64_t)v22 << 3) + 3120);
                    if (v23 != NULL && v23->f0x48_16 != 0) {
                        sub_145222620(local_c8, (uint32_t)v18, v19);
                        v24 = *(uint64_u *)local_c8;
                        v25 = (uint64_t)local_1f4 + (uint64_t)v16 * 12;
                        *(uint32_u *)v25 = v18;
                        *(uint32_u *)(v25 + 4) = v19;
                        v26 = v_fsub32x4(v8, v24);
                        v27 = v_fmul32x4(v26, v26);
                        *(uint32_u *)(v25 + 8) = v_fadd32x4(v_shuffle32x4(v27, v27, 0, 2, 4, 6), v_shuffle32x4(v27, v27, 1, 3, 5, 7));
                        v16 = v16 + 1;
                    }
                }
                v28 = (uint32_t)v18 + 1;
                if (v14 + 1 != v28) {
                    v18 = v28;
                    continue;
                }
                if (v19 == *(uint32_u *)&local_b0[48]) {
                    *(uint32_u *)&local_208[16] = v16;
                    if (v16 <= 1) break;
                    v29 = v16;
                    sub_1403785b0(local_1f4, local_1f4 + v29 * 12, v29);
                    v16 = *(uint32_u *)&local_208[16];
                    break;
                }
            }
            v17 = (uint32_t)v17 + 60;
            v18 = *(uint32_u *)&local_b0[52];
            v19 = v19 + 1;
        }
        if (v16 != 0) {
            *(uint16_u *)&local_b0[16] = *(uint32_u *)&local_1f4[4] * 60 + *(uint32_u *)local_1f4;
            sub_145222670(*(uint64_u *)&local_b0[40], local_b0);
            v30 = *(uint32_u *)&local_208[16];
            if (v30 > 1) {
                v31 = (uint64_t)local_1e4;
                v32 = 1;
                v33 = v30;
                do {
                    v34 = *(uint32_u *)(v31 - 4);
                    if (v34 < *(int32_u *)&local_b0[52] || v34 > *(int32_u *)&local_c8[16]) goto continue_b30;
                    v35 = *(uint32_u *)v31;
                    if (v35 >= *(int32_u *)&local_b0[36] && v35 <= *(int32_u *)&local_b0[48]) {
                        *(uint16_u *)&local_b0[16] = v35 * 60 + v34;
                        sub_145222670(*(uint64_u *)&local_b0[40], local_b0);
                        v33 = *(uint32_u *)&local_208[16];
                    }
                continue_b30:
                    v32 = v32 + 1;
                    v31 = v31 + 12;
                } while (v32 < v33);
            }
        }
    }
    v36 = a2->f0x10_32;
    a2->f0x48_32 = v36;
    if (v36 >= 1) {
        v37 = (void *)a2->f0x38_64;
        v38 = (uint32_t)v36;
        for (;;) {
            if (*(uint16_u *)(v37 + ((uint64_t)(uint32_t)v38 << 2) - 4) != 0xffff) break;
            v39 = v38 - 1;
            a2->f0x48_32 = v39;
            if ((int32_t)v38 > 1) {
                v38 = v39;
            } else {
                break;
            }
        }
    }
    return;
}

uint128_t sub_145222620(void *a1, uint32_t a2, uint32_t a3)
{
    uint128_t v1, v2, v3;

    v1 = sub_14513c140(a3);
    v2 = v_shuffle32x4(sub_14513c130(a2), v1, 0, 4, 2, 3);
    v3 = v_fadd32x4(v_shuffle32x4(v2, v2, 0, 1, 4, 4), u128(0x4380000043800000, 0x4380000043800000));
    *(uint128_t *)a1 = v3;
    return v3;
}

void sub_145222670(void *a1, struct s_145222670_1 *a2)
{
    uint16_t v1, v3;
    struct s_145222670_32 *v2;
    struct s_145222670_33 *v4;
    float v5, v6, v7, v12, v13, v15, v18, v19, v26;
    int32_t v8, v9, v40;
    void *v10, *v17, *v41, *v46, *v47, *v49;
    uint64_t v11, v16, v37, v39, v43, v45, v48;
    uint32_t v14, v27, v44, v50;
    uint128_t v20, v21, v22, v23, v24, v25, v28, v29, v30, v31, v32, v33, v34, v35, v36;
    struct s_145222a90_1 *v38;
    int64_t v42;
    uint32_t local_124;
    uint32_t local_120;
    uint32_t local_11c;
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;

    v1 = a2->f0x10_16;
    if (v1 > 4799) {
        return;
    }
    v2 = *(ptr_u *)(a1 + ((uint64_t)v1 << 3) + 3120);
    if (v2 == NULL) {
        return;
    }
    v3 = v2->f0x48_16;
    if (v3 == 0) {
        return;
    }
    v4 = (struct s_145222670_33 *)a2->f0x0_64;
    v5 = a2->f0x8_f32;
    v6 = v5 + 22.0f;
    local_11c = 0;
    local_120 = v3;
    v7 = v4->f0x4_f32;
    sub_145222b10(a1, v1, v7 - v6, v7 + v6, &local_11c, &local_120);
    v8 = local_11c;
    v9 = local_120;
    if (v8 >= v9) {
        return;
    }
    v10 = (void *)a2->f0x18_64;
    v11 = (int32_t)v4->f0x10_32;
    v12 = v4->f0x8_f32;
    v13 = v4->f0x30_f32;
    local_124 = as_u32(v5 * v5);
    v14 = v8;
    v15 = *(float_u *)(v10 + (v11 << 2) - 4);
    v16 = __clobbered_r8;
    do {
        v17 = (void *)((uint64_t)v14 * 44 + v2->f0x40_64);
        if (v4->f0x30_f32 > 0.0f) {
            v18 = *(float_u *)(v17 + 8);
            v19 = *(float_u *)(v17 + 20);
            if (f32_min_x86(v18, v19) > v12 + v13) goto continue_b6;
            if (v12 - v13 > f32_max_x86(v18, v19)) goto continue_b6;
        }
        v20 = *(uint128_u *)v17;
        v21 = *(uint128_u *)(v17 + 12);
        v22 = *(uint128_t *)v4;
        v23 = v_fmuladd32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v_fadd32x4(v20, v21), v_fneg32x4(v22));
        v24 = v_shuffle32x4(v_fmul32x4(v23, v23), 0, 0, 1, 2, 7);
        v25 = v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7));
        v26 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v25, v25, 0, 2, 4, 6), v_shuffle32x4(v25, v25, 1, 3, 5, 7)));
        if (v26 > f32_min_x86(v15, v6 * v6)) goto continue_b6;
        v27 = *(uint32_u *)(v17 + 40);
        if ((uint8_t)sub_145222a80(v27, v4->f0x28_32) != 0) {
            if ((uint8_t)sub_145222a70(v27, v4->f0x2c_32) == 0) {
                if (v26 > as_f32(local_124)) {
                    v28 = v_fsub32x4(v22, v20);
                    v29 = v_shuffle32x4(v_fmul32x4(v28, v28), 0, 0, 1, 2, 7);
                    v30 = v_fadd32x4(v_shuffle32x4(v29, v29, 0, 2, 4, 6), v_shuffle32x4(v29, v29, 1, 3, 5, 7));
                    if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v30, v30, 0, 2, 4, 6), v_shuffle32x4(v30, v30, 1, 3, 5, 7))) > as_f32(local_124)) {
                        v31 = v_fsub32x4(v21, v20);
                        v32 = v_shuffle32x4(v_fmul32x4(v28, v31), 0, 0, 1, 2, 7);
                        v33 = v_fadd32x4(v_shuffle32x4(v32, v32, 0, 2, 4, 6), v_shuffle32x4(v32, v32, 1, 3, 5, 7));
                        if (0.0f >= as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v33, v33, 0, 2, 4, 6), v_shuffle32x4(v33, v33, 1, 3, 5, 7)))) goto continue_b6;
                        local_118 = v31;
                        local_108 = v28;
                        sub_14518c0a0(&local_f8, &local_108, &local_118);
                        v34 = v_fsub32x4(v_fadd32x4(v20, local_f8), v22);
                        v35 = v_shuffle32x4(v_fmul32x4(v34, v34), 0, 0, 1, 2, 7);
                        v36 = v_fadd32x4(v_shuffle32x4(v35, v35, 0, 2, 4, 6), v_shuffle32x4(v35, v35, 1, 3, 5, 7));
                        if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v36, v36, 0, 2, 4, 6), v_shuffle32x4(v36, v36, 1, 3, 5, 7))) > as_f32(local_124)) {
                            v16 = (uint64_t)&local_118;
                            goto continue_b6;
                        }
                        v16 = (uint64_t)&local_118;
                    }
                }
                v37 = v4->f0x18_64;
                if (v37 != 0) {
                    v38 = (struct s_145222a90_1 *)v4->f0x20_64;
                    if (v37 != (uint64_t)sub_145222a90) {
                        v39 = ((fn_t)v37)(v17, v38, v16, u128(0x3f0000003f000000, 0x3f0000003f000000));
                    } else {
                        v39 = sub_145222a90(v17, v38);
                    }
                    if ((uint8_t)v39 == 0) {
                        v16 = __clobbered_r8;
                        goto continue_b6;
                    }
                    v16 = __clobbered_r8;
                }
                v40 = v4->f0x10_32;
                if (v40 < 1) goto continue_b6;
                v41 = (void *)a2->f0x18_64;
                v42 = v40;
                while (!(v26 >= *(float_u *)(v41 + (v42 << 2) - 4))) {
                    if (v42 <= 1) {
                        v42 = 0;
                        break;
                    }
                    v42 = v42 - 1;
                }
                if ((uint32_t)v42 == (uint32_t)v40) goto continue_b6;
                if ((int32_t)v42 >= v40 - 1) {
                    v43 = (uint32_t)v42;
                } else {
                    v43 = (int32_t)v42;
                    v44 = ~(uint32_t)v42;
                    v45 = v43 << 2;
                    v46 = (void *)(v4->f0x38_64 + v45);
                    memmove(v46 + 4, v46, (int64_t)(int32_t)(v40 + v44) << 2);
                    v47 = (void *)(a2->f0x18_64 + v45);
                    memmove(v47 + 4, v47, (int64_t)(int32_t)(v44 + v4->f0x10_32) << 2);
                    v16 = __clobbered_r8;
                }
                v48 = v43 << 2;
                *(uint32_u *)(v4->f0x38_64 + v48) = *(uint32_u *)(v17 + 36);
                v49 = (void *)a2->f0x18_64;
                *(float_u *)(v49 + v48) = v26;
                v15 = *(float_u *)(v49 + ((int64_t)(int32_t)v4->f0x10_32 << 2) - 4);
                goto continue_b6;
            }
        }
    continue_b6:
        v50 = v14 + 1;
        v14 = v50;
    } while (v14 != (uint32_t)v9);
    return;
}

int32_t sub_145222a70(uint32_t a1, uint32_t a2)
{
    if (a2 != 0) {
        return sub_144def740(a1, a2);
    }
    return 0;
}

int8_t sub_145222a80(uint32_t a1, uint32_t a2)
{
    if (a2 == 0 || a2 == 31) {
        return 1;
    }
    return sub_144def740(a1, a2);
}

int8_t sub_145222a90(void *a1, struct s_145222a90_1 *a2)
{
    uint128_t v1, v2;
    uint64_t v3;
    uint128_t local_38;
    uint128_t local_28;
    uint128_t local_18;

    v1 = *(uint128_t *)a2;
    v2 = *(uint128_u *)a1;
    local_28 = *(uint128_u *)(a1 + 24);
    local_18 = v2;
    local_38 = v1;
    v3 = sub_145222ae0(&local_18, &local_28, &local_38);
    return a2->f0x10_8 == (uint8_t)v3;
}

int8_t sub_145222ae0(void *a1, void *a2, void *a3)
{
    uint128_t v1, v2;

    v1 = v_shuffle32x4(v_fmul32x4(v_fsub32x4(*(uint128_t *)a3, *(uint128_u *)a1), *(uint128_u *)a2), 0, 0, 1, 2, 7);
    v2 = v_fadd32x4(v_shuffle32x4(v1, v1, 0, 2, 4, 6), v_shuffle32x4(v1, v1, 1, 3, 5, 7));
    return (v_fcmp_uge32x4(0, v_fadd32x4(v_shuffle32x4(v2, v2, 0, 2, 4, 6), v_shuffle32x4(v2, v2, 1, 3, 5, 7))) & u128(0x8000000080000000, 0x8000000080000000)) == 0;
}

uint64_t sub_145222b10(void *a1, uint32_t a2, float a3, float a4, uint64_t a5, uint64_t a6)
{
    void *v1, *v2, *v8, *v10, *v16;
    uint64_t v3, v6, v7, v11, v14;
    struct s_145222b10_32 *v4;
    uint16_t v5;
    int64_t v9, v15;
    uint32_t v12, v13;

    v1 = (void *)a5;
    v2 = (void *)a6;
    v3 = a2;
    v4 = *(ptr_u *)(a1 + (v3 << 3) + 3120);
    v5 = v4->f0x48_16;
    if (v5 == 0) {
        return v3;
    }
    v6 = v4->f0x40_64;
    v7 = v5;
    v8 = (void *)v6;
    v9 = v5;
    do {
        v7 = v7 >> 1;
        v10 = v8 + v7 * 44;
        if (a3 > (*(float_u *)(v10 + 4) + *(float_u *)(v10 + 16)) * 0.5f) {
            v7 = ~v7 + v9;
            v8 = v10 + 44;
        }
        v9 = v7;
    } while (v9 >= 1);
    v11 = (uint64_t)v5 * 44 + v6 - (uint64_t)v8;
    v12 = (uint32_t)(((uint64_t)v8 - v6) >> 2) * 0xba2e8ba3;
    *(uint32_u *)v1 = v12;
    if ((int64_t)v11 < 1) {
        v13 = v12;
        *(uint32_u *)v2 = v13;
        return (uint64_t)v2;
    }
    v14 = (v11 >> 2) * 0x2e8ba2e8ba2e8ba3;
    v15 = v14;
    do {
        v14 = v14 >> 1;
        v16 = v8 + v14 * 44;
        if (!((*(float_u *)(v16 + 4) + *(float_u *)(v16 + 16)) * 0.5f > a4)) {
            v14 = ~v14 + v15;
            v8 = v16 + 44;
        }
        v15 = v14;
    } while (v15 >= 1);
    v13 = (uint32_t)(((uint64_t)v8 - v6) >> 2) * 0xba2e8ba3;
    *(uint32_u *)v2 = v13;
    return (uint64_t)v2;
}
