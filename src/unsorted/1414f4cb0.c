#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1414f4cb0.h"
#include "unsorted/14001ae10.h"
#include "unsorted/140049600.h"
#include "unsorted/1402b5ac0.h"
#include "unsorted/140dc2d50.h"

int32_t sub_1414f4cb0(uint32_t a1, struct s_1414f4cc0_1 *a2)
{
    return sub_1414f4cc0(a1, a2);
}

int32_t sub_1414f4cc0(uint32_t a1, struct s_1414f4cc0_1 *a2)
{
    uint64_t r14;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbp;
    uint64_t rbx;
    uint128_t xmm9;
    uint128_t xmm8;
    uint128_t xmm7;
    uint128_t xmm6;
    uint128_t xmm5;
    uint128_t ymm5h;
    struct s_1414f4cc0_32 *v1;
    struct s_1414f4cc0_33 *v2;
    uint8_t v3;
    bool v4;
    uint32_t v5, v6, v7, v8, v9, v10, v34, v36, v40, v48, v52;
    v256_t v11, v12, v13, v21, v22, v23, v24, v25, v26, v28, v29;
    uint128_t v14, v15, v16, v17, v19, v20, v27;
    uint64_t v18, v31, v32, v33, v35, v37, v41, v42, v43, v44, v45, v49, v53, v54, v55, v56, v57;
    float v30;
    void *v38, *v46, *v47, *v50, *v58, *v59;
    struct s_1414f4cc0_35 *v39;
    struct s_1414f4cc0_34 *v51;
    uint8_t local_168[256];
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;
    uint64_t local_28;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;
    uint64_t local_8;

    local_8 = r14;
    local_10 = rsi;
    local_18 = rdi;
    local_20 = rbp;
    local_28 = rbx;
    local_38 = xmm9;
    local_48 = xmm8;
    local_58 = xmm7;
    local_68 = xmm6;
    if (a1 == 0) {
        return 19;
    }
    v1 = *(ptr_u *)&g_1491f9038;
    if (v1->f0x28_32 == a1) {
        v2 = (void *)v1 + 32;
    } else if (v1->f0x45d8_32 == a1) {
        v2 = (void *)v1 + 0x45d0;
    } else if (v1->f0x8b88_32 == a1) {
        v2 = (void *)v1 + 0x8b80;
    } else if (v1->f0xd138_32 == a1) {
        v2 = (void *)v1 + 0xd130;
    } else if (v1->f0x116e8_32 == a1) {
        v2 = (void *)v1 + 0x116e0;
    } else if (v1->f0x15c98_32 == a1) {
        v2 = (void *)v1 + 0x15c90;
    } else if (v1->f0x1a248_32 == a1) {
        v2 = (void *)v1 + 0x1a240;
    } else if (v1->f0x1e7f8_32 == a1) {
        v2 = (void *)v1 + 0x1e7f0;
    } else if (v1->f0x22da8_32 == a1) {
        v2 = (void *)v1 + 0x22da0;
    } else if (v1->f0x27358_32 == a1) {
        v2 = (void *)v1 + 0x27350;
    } else if (v1->f0x2b908_32 == a1) {
        v2 = (void *)v1 + 0x2b900;
    } else if (v1->f0x2feb8_32 == a1) {
        v2 = (void *)v1 + 0x2feb0;
    } else if (v1->f0x34468_32 == a1) {
        v2 = (void *)v1 + 0x34460;
    } else if (v1->f0x38a18_32 == a1) {
        v2 = (void *)v1 + 0x38a10;
    } else if (v1->f0x3cfc8_32 == a1) {
        v2 = (void *)v1 + 0x3cfc0;
    } else if (v1->f0x41578_32 == a1) {
        v2 = (void *)v1 + 0x41570;
    } else if (v1->f0x45b28_32 == a1) {
        v2 = (void *)v1 + 0x45b20;
    } else if (v1->f0x4a0d8_32 == a1) {
        v2 = (void *)v1 + 0x4a0d0;
    } else if (v1->f0x4e688_32 == a1) {
        v2 = (void *)v1 + 0x4e680;
    } else if (v1->f0x52c38_32 == a1) {
        v2 = (void *)v1 + 0x52c30;
    } else if (v1->f0x571e8_32 == a1) {
        v2 = (void *)v1 + 0x571e0;
    } else if (v1->f0x5b798_32 == a1) {
        v2 = (void *)v1 + 0x5b790;
    } else if (v1->f0x5fd48_32 == a1) {
        v2 = (void *)v1 + 0x5fd40;
    } else {
        if (v1->f0x642f8_32 != a1) {
            return 19;
        }
        v2 = (void *)v1 + 0x642f0;
    }
    v3 = v2->f0xcd_8;
    v4 = v3 == 5;
    v2->f0xcd_8 = v4 ? 6 : v3;
    if ((uint8_t)((uint8_t)(v4 ? 5 : (uint64_t)v3) - 5) > 1) {
        v5 = 21;
    } else {
        v6 = v2->f0x18_32;
        if (v2->f0xfc_32 == 11 && v6 == 0) {
            v7 = v2->f0x9d0_32;
            v8 = a2->f0x900_32;
            v9 = v7 < 64 ? v7 : 64;
            v10 = v8 == 0 ? v9 : (v8 < v9 ? v8 : v9);
            a2->f0x900_32 = v10;
            if (v10 != 0) {
                if (a2->f0x90f_8 == 1) {
                    v11 = concat256_128(ymm5h, xmm5);
                    v12 = zext256_64((uint64_t)v10 - 1);
                    v13 = xor256(v_shuffle64x4(v12, v12, 0, 0, 0, 0), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
                    v14 = u128(0x1, 0x0);
                    v15 = u128(0x3, 0x2);
                    v16 = u128(0x5, 0x4);
                    v17 = u128(0x7, 0x6);
                    v18 = 0;
                    v19 = u128(0x300000002, 0x100000000);
                    v20 = u128(0x700000006, 0x500000004);
                    do {
                        v21 = concat256_128(v15, v14);
                        v22 = concat256_128(v17, v16);
                        v23 = v_add64x4(v21, v256(0x8, 0x8, 0x8, 0x8));
                        v24 = v_add64x4(v22, v256(0x8, 0x8, 0x8, 0x8));
                        v25 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(v22, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v13)), v_truncsats32to16x8(v_sgt64x4(xor256(v21, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v13)));
                        v26 = xor256(v_shuffle64x4(v25, v25, 0, 2, 1, 3), v_eq32x8(v11, v11));
                        v27 = ((uint128_t)v_truncsats32to16x4(extract128_256(v26, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v26));
                        v28 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v27, v27, 0, 2, 1, 3)), 31);
                        __unknown("unlifted vpmaskmovd mem=rw",   local_168,   v18,   v19,   trunc128_256(v28),   v20,   extract128_256(v28, 128));
                        v29 = v_add32x8(concat256_128(v20, v19), v256(0x800000008, 0x800000008, 0x800000008, 0x800000008));
                        v18 = v18 + 32;
                        v14 = trunc128_256(v23);
                        v15 = extract128_256(v23, 128);
                        v16 = trunc128_256(v24);
                        v17 = extract128_256(v24, 128);
                        v19 = trunc128_256(v29);
                        v20 = extract128_256(v29, 128);
                    } while (((uint64_t)v10 + 7) >> 3 << 5 != v18);
                    v30 = (float)(int32_t)v9;
                    v31 = *(uint64_u *)&g_146df5b88;
                    v32 = 0;
                    do {
                        v33 = (uint64_t)local_168 + (v32 << 2);
                        v34 = *(uint32_u *)v33;
                        v31 = (uint64_t)(uint32_t)v31 * 0x5cdcfaa7 + (v31 >> 32);
                        v35 = (uint64_t)local_168 + ((uint64_t)f32_to_i32_trunc(v30 * 3.0517578e-5f * (float)(int32_t)((uint32_t)v31 & 0x7fff)) << 2);
                        *(uint32_u *)v33 = *(uint32_u *)v35;
                        v32 = v32 + 1;
                        *(uint32_u *)v35 = v34;
                    } while (v10 != v32);
                    *(uint64_u *)&g_146df5b88 = v31;
                    v36 = v9 - 1;
                    v37 = 0;
                    v38 = (void *)a2 + 8;
                    v39 = (void *)a2 + 1024;
                    do {
                        v40 = f32_to_i64_trunc(f32_max_x86(1.0f, v30 / (float)(int32_t)v10) * (float)(int64_t)(uint64_t)(uint32_t)v37);
                        v41 = *(uint32_u *)(local_168 + ((uint64_t)(v40 >= v36 ? v36 : v40) << 2));
                        v42 = v41 << 2;
                        v43 = v42 + (v41 << 3);
                        v44 = (uint64_t)v2 + 464 + v43;
                        *(uint32_u *)(v38 - 8) = *(uint32_u *)v44;
                        *(uint32_u *)(v38 - 4) = *(uint32_u *)(v44 + 4);
                        *(uint32_u *)v38 = *(uint32_u *)(v44 + 8);
                        v45 = (uint64_t)v2 + 1232 + v43;
                        v39->f0x8_32 = *(uint32_u *)(v45 + 8);
                        v39->f0x0_64 = *(uint64_u *)v45;
                        v46 = (void *)v2 + v42;
                        v47 = (void *)a2 + (v37 << 2);
                        *(uint32_u *)(v47 + 2048) = *(uint32_u *)(v46 + 2256);
                        *(uint32_u *)(v47 + 1792) = *(uint32_u *)(v46 + 2000);
                        v37 = v37 + 1;
                        v38 = v38 + 16;
                        v39 = (void *)v39 + 12;
                    } while (v37 < a2->f0x900_32);
                } else {
                    v48 = v9 - 1;
                    v49 = 0;
                    v50 = (void *)a2 + 8;
                    v51 = (void *)a2 + 1024;
                    do {
                        v52 = f32_to_i64_trunc(f32_max_x86(1.0f, (float)(int32_t)v9 / (float)(int32_t)v10) * (float)(int64_t)(uint64_t)(uint32_t)v49);
                        v53 = v52 >= v48 ? v48 : v52;
                        v54 = v53 << 2;
                        v55 = v54 + (v53 << 3);
                        v56 = (uint64_t)v2 + 464 + v55;
                        *(uint32_u *)(v50 - 8) = *(uint32_u *)v56;
                        *(uint32_u *)(v50 - 4) = *(uint32_u *)(v56 + 4);
                        *(uint32_u *)v50 = *(uint32_u *)(v56 + 8);
                        v57 = (uint64_t)v2 + 1232 + v55;
                        v51->f0x8_32 = *(uint32_u *)(v57 + 8);
                        v51->f0x0_64 = *(uint64_u *)v57;
                        v58 = (void *)v2 + v54;
                        v59 = (void *)a2 + (v49 << 2);
                        *(uint32_u *)(v59 + 2048) = *(uint32_u *)(v58 + 2256);
                        *(uint32_u *)(v59 + 1792) = *(uint32_u *)(v58 + 2000);
                        v49 = v49 + 1;
                        v50 = v50 + 16;
                        v51 = (void *)v51 + 12;
                    } while (v49 < a2->f0x900_32);
                }
            }
            a2->f0x904_32 = v2->f0x9d4_32;
            a2->f0x908_f32 = f32_sqrt(v2->f0x9d8_f32);
            a2->f0x90d_8 = v2->f0x15d_8 & 1;
            a2->f0x90e_8 = (uint8_t)(v2->f0x15c_32 >> 9) & 1;
            a2->f0x90c_8 = v2->f0x9dc_8;
        }
        v2->f0x8_32 = 0;
        v2->f0xcd_8 = 0;
        v2->f0xce_8 = 0;
        v2->f0xb8_64 = 0x1ffff0001ffff;
        v5 = v6;
    }
    return v5;
}
