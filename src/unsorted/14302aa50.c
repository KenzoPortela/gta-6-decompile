#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14302aa50.h"
#include "unsorted/14005c700.h"
#include "unsorted/1400682f0.h"
#include "unsorted/1400c8190.h"
#include "unsorted/1400ff5d0.h"
#include "unsorted/140100770.h"
#include "unsorted/140b1ee10.h"
#include "unsorted/140b48a70.h"
#include "unsorted/14149e500.h"
#include "unsorted/142ee5c70.h"

void sub_14302aa50(struct s_14302aa50_0 *a1, struct s_14302aa50_1 *a2, uint64_t a3, uint32_t a4, uint32_t a5)
{
    uint64_t r15;
    uint64_t r14;
    uint64_t r13;
    uint64_t r12;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbp;
    uint64_t rbx;
    uint128_t xmm10;
    uint128_t xmm9;
    uint128_t xmm8;
    uint128_t xmm7;
    uint128_t xmm6;
    float v1, v4;
    uint64_t v2, v6, v8, v10, v11, v14, v23, v38, v40, v41, v42, v43, v44, v51, v52, v55;
    uint16_t v3, v17, v53;
    struct s_140b1ee10_0 *v5;
    struct s_14302aa50_32 *v7;
    uint32_t v9, v16, v56;
    void *v12, *v46, *v48;
    int32_t v13, v34, v39, v45, v49, v54;
    int64_t v15;
    v256_t v18, v19, v20, v24, v25, v26, v27, v29, v32, v33, v35;
    uint128_t v21, v22, v28, v30, v31, v36, v37, v47;
    struct s_14302aa50_33 *v50;
    uint8_t local_138[64];
    uint128_t local_98;
    uint128_t local_88;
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

    local_8 = r15;
    local_10 = r14;
    local_18 = r13;
    local_20 = r12;
    local_28 = rsi;
    local_30 = rdi;
    local_38 = rbp;
    local_40 = rbx;
    local_58 = xmm10;
    local_68 = xmm9;
    local_78 = xmm8;
    local_88 = xmm7;
    local_98 = xmm6;
    v1 = a1->f0x28_f32;
    *(uint32_u *)&local_138[44] = a4;
    *(uint64_u *)&local_138[48] = a3;
    v2 = sub_140b492d0(a1);
    v3 = a2->f0x10_16;
    *(ptr_u *)&local_138[32] = a2;
    if (v3 == 0) {
        return;
    }
    v4 = v1 + v1;
    *(uint64_u *)&local_138[56] = v2;
    v5 = *(ptr_u *)&local_138[56];
    v6 = 0;
    v7 = *(ptr_u *)&local_138[32];
    v8 = 0;
    do {
        v9 = a5;
        v10 = (uint64_t)local_138 + (v6 << 2);
        *(uint32_u *)(v10 + 112) = 0;
        v11 = v10 + 64;
        *(uint32_u *)v11 = v9;
        v12 = (void *)(v7->f0x8_64 + v8);
        if ((uint8_t)sub_140b48d50(v12, a1) == 0) {
            v13 = 0;
        } else {
            if (v5 == NULL) {
                v13 = a5;
            } else {
                v14 = sub_140b1ee10(v5, *(uint32_u *)v12, 0);
                v15 = sub_14149e500(v5, *(uint32_u *)v12, 0) - v14;
                v7 = *(ptr_u *)&local_138[32];
                v16 = v15 < 1 ? 0x7fffffff : (uint32_t)v15;
                *(uint32_u *)v11 = v16;
                v13 = v16;
            }
            if (*(uint32_u *)(v12 + 24) != 5) goto continue_b10;
            if ((int32_t)sub_142ee5c70(*(uint32_u *)v12) < 101) goto continue_b10;
            if (v13 >= 1) {
                v13 = 1;
            }
        }
        *(uint32_u *)v11 = v13;
    continue_b10:
        v17 = v7->f0x10_16;
        v6 = v6 + 1;
        v8 = v8 + 40;
    } while (v6 < v17);
    if (v17 == 0) {
        return;
    }
    v18 = concat256_128(__clobbered_ymm4h, __clobbered_xmm4);
    v19 = zext256_64((uint64_t)v17 - 1);
    v20 = xor256(v_shuffle64x4(v19, v19, 0, 0, 0, 0), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
    v21 = 0;
    v22 = 0;
    v23 = 0;
    do {
        v24 = v_shuffle64x4(zext256_64(v23), zext256_64(v23), 0, 0, 0, 0);
        v25 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(or256(v24, v256(0x7, 0x6, 0x5, 0x4)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v20)), v_truncsats32to16x8(v_sgt64x4(xor256(or256(v24, v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v20)));
        v26 = v_shuffle64x4(v25, v25, 0, 2, 1, 3);
        v27 = xor256(v26, v_eq32x8(v18, v18));
        v28 = ((uint128_t)v_truncsats32to16x4(extract128_256(v27, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v27));
        v29 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v28, v28, 0, 2, 1, 3)), 31);
        __unknown("unlifted vpmaskmovd mem=read",   v23,   local_138,   trunc128_256(v29),   extract128_256(v29, 128),   &v30,   &v31);
        v23 = v23 + 8;
        v32 = concat256_128(v22, v21);
        v33 = v_add32x8(concat256_128(v30, v31), v32);
        v21 = trunc128_256(v33);
        v22 = extract128_256(v33, 128);
    } while (((uint32_t)((uint64_t)v17 + 7) & 0xfffffff8) != v23);
    v34 = *(uint32_u *)&local_138[44];
    v35 = v_select32x8(v_shuffle64x4(v26, v26, 0, 2, 1, 3), v32, v33);
    v36 = v_add32x4(v_shuffle32x4(extract128_256(v35, 128), trunc128_256(v35), 0, 2, 4, 6), v_shuffle32x4(extract128_256(v35, 128), trunc128_256(v35), 1, 3, 5, 7));
    v37 = v_add32x4(v_shuffle32x4(v36, v36, 0, 2, 4, 6), v_shuffle32x4(v36, v36, 1, 3, 5, 7));
    if ((int32_t)v_add32x4(v_shuffle32x4(v37, v37, 0, 2, 4, 6), v_shuffle32x4(v37, v37, 1, 3, 5, 7)) >= v34) {
        if (v34 < 1) {
            return;
        }
        v38 = 1;
        v39 = 0;
        v40 = 0;
        for (;;) {
            if ((uint16_t)v38 == 0) {
                v38 = 0;
            } else {
                v41 = 0;
                v42 = 0;
                do {
                    v43 = (uint64_t)local_138 + (v41 << 2);
                    v44 = v43 + 112;
                    v45 = *(uint32_u *)v44;
                    if (v45 >= *(int32_u *)(v43 + 64)) goto continue_b30;
                    v46 = *(ptr_u *)(*(uint64_u *)&local_138[32] + 8);
                    v47 = sub_140b48ce0(1.0f);
                    v48 = v46 + v42;
                    if (!(*(float_u *)(v48 + 20) >= as_f32((uint32_t)v47) * as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(v4 < 1.0f), u128(0x3f8000003f800000, 0x3f8000003f800000), insert128(0x3f800000, as_u32(1.0f / f32_min_x86(2.0f, v4)), 0, 32))))) goto continue_b30;
                    if ((uint8_t)sub_140b48d50(v48, a1) != 0) {
                        sub_140b490b0(v48, a1, *(uint64_u *)&local_138[48]);
                        v49 = v39 + 1;
                        *(uint32_u *)v44 = v45 + 1;
                        if (v49 >= (int32_t)a5) {
                            return;
                        }
                        v39 = v49;
                    }
                continue_b30:
                    v41 = v41 + 1;
                    v38 = *(uint16_u *)(*(uint64_u *)&local_138[32] + 16);
                    v42 = v42 + 40;
                } while (v41 < v38);
            }
            if (v39 >= *(int32_u *)&local_138[44]) break;
            if ((uint32_t)v40 < 49) {
                v40 = (uint32_t)(v40 + 1);
            } else {
                break;
            }
        }
    } else {
        v50 = *(ptr_u *)&local_138[32];
        v51 = *(uint64_u *)&local_138[48];
        v52 = 0;
        v53 = v17;
        do {
            v54 = *(uint32_u *)(local_138 + (v52 << 2) + 64);
            if (v54 < 1) goto continue_b20;
            v55 = v52 * 40 + v50->f0x8_64;
            v56 = v54;
            do {
                sub_140b490b0(v55, a1, v51);
                v56 = v56 - 1;
            } while (v56 != 0);
            v53 = v50->f0x10_16;
        continue_b20:
            v52 = v52 + 1;
        } while (v52 < v53);
    }
    return;
}
