#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144ae2030.h"
#include "unsorted/140001000.h"
#include "unsorted/140d83790.h"
#include "unsorted/144ae1ab0.h"
#include "unsorted/144ae1ec0.h"
#include "unsorted/145647140.h"

void sub_144ae2030(struct s_144ae2030_0 *a1, struct s_144ae2030_1 *a2)
{
    uint64_t rbp;
    uint64_t r15;
    uint64_t r14;
    uint64_t r13;
    uint64_t r12;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    uint128_t xmm7;
    uint128_t xmm6;
    uint128_t xmm4;
    uint128_t ymm4h;
    int32_t v1, v21, v47;
    uint64_t v2, v3, v4, v5, v6, v7, v8, v9, v10, v14, v27, v35, v40, v44;
    v256_t v11, v12, v13, v15, v16, v17, v19;
    uint128_t v18;
    int64_t v20;
    struct s_144ae2030_32 *v22;
    uint32_t v23, v24, v25, v26, v28, v29, v30, v31, v33, v36, v37, v38, v39, v41, v42, v45, v48, v49;
    uint16_t v32, v34;
    uint8_t v43;
    bool v46;
    uint8_t local_78[16];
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
    local_58 = xmm7;
    local_68 = xmm6;
    v1 = a2->f0xa0_32;
    if (v1 == 0) {
        __chkstk();
        v2 = 0;
        v3 = (uint64_t)local_78;
        *(uint64_u *)&local_78[8] = 0;
    } else {
        v4 = (uint64_t)((int64_t)v1 * 100 + 74) / 75 - 1;
        v5 = (v4 >> 1) | v4;
        v6 = (v5 >> 2) | v5;
        v7 = (v6 >> 4) | v6;
        v8 = (v7 >> 8) | v7;
        v9 = (v8 >> 16) | v8;
        v2 = ((v9 >> 32) | v9) + 1;
        v10 = (uint32_t)v2;
        __chkstk();
        v3 = (uint64_t)local_78 - (((v10 << 2) + 15) & 0xfffffffffffffff0);
        if ((uint32_t)v2 != 0) {
            v11 = concat256_128(ymm4h, xmm4);
            v12 = zext256_64(v10 - 1);
            v13 = xor256(v_shuffle64x4(v12, v12, 0, 0, 0, 0), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
            v14 = 0;
            do {
                v15 = v_shuffle64x4(zext256_64(v14), zext256_64(v14), 0, 0, 0, 0);
                v16 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(or256(v15, v256(0x7, 0x6, 0x5, 0x4)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v13)), v_truncsats32to16x8(v_sgt64x4(xor256(or256(v15, v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v13)));
                v17 = xor256(v_shuffle64x4(v16, v16, 0, 2, 1, 3), v_eq32x8(v11, v11));
                v18 = ((uint128_t)v_truncsats32to16x4(extract128_256(v17, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v17));
                v19 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v18, v18, 0, 2, 1, 3)), 31);
                __unknown("unlifted vpmaskmovd mem=rw",   v14,   v3,   u128(0x1ffff0001ffff, 0x1ffff0001ffff),   trunc128_256(v19),   u128(0x1ffff0001ffff, 0x1ffff0001ffff),   extract128_256(v19, 128));
                v14 = v14 + 8;
            } while (((v10 + 7) & 0x1fffffff8) != v14);
        }
        if ((int32_t)__clobbered_r10 < 1) {
            *(uint64_u *)&local_78[8] = 0;
        } else {
            *(uint64_u *)&local_78[8] = 0;
            v20 = 0;
            v21 = __clobbered_r10;
            do {
                v22 = *(ptr_u *)((void *)a2 + (v20 << 3));
                if (v22 == NULL) goto continue_b16;
                v23 = v22->f0x9c_32;
                v24 = ((v23 >> 16) ^ v23) * 0x85ebca6b;
                v25 = ((v24 >> 13) ^ v24) * 0xc2b2ae35;
                if ((uint32_t)v2 == 0) {
                    __trap("bp");
                }
                v26 = (uint32_t)v2 - 1;
                v27 = v3 + ((uint64_t)(((v25 >> 16) ^ v25) & v26) << 2);
                v28 = *(uint32_u *)v27;
                v29 = v28;
                while (v29 != v23) {
                    if ((~v29 & 0x1ffff) != 0) goto continue_144ae2237;
                    if (*(uint32_u *)&local_78[8] != (uint32_t)v2 * 75 / 100) {
                        v30 = *(uint64_u *)&local_78[8];
                        *(uint32_u *)v27 = v23;
                        *(uint64_u *)&local_78[8] = v30 + 1;
                        break;
                    }
                    __trap("bp");
                continue_144ae2237:
                    v27 = v3 + ((uint64_t)((uint32_t)((v27 - v3 + 4) >> 2) & v26) << 2);
                    v31 = *(uint32_u *)v27;
                    v29 = v31;
                }
                v21 = a2->f0xa0_32;
                v2 = (uint32_t)v2;
            continue_b16:
                v20 = v20 + 1;
            } while (v20 < v21);
        }
    }
    v32 = a1->f0x8_16;
    if (v32 != 0) {
        *(ptr_u *)local_78 = a1;
        v33 = 0;
        v34 = v32;
        do {
            v35 = a1->f0x0_64 + ((uint64_t)v33 << 4);
            v36 = *(uint32_u *)v35;
            if ((uint32_t)v2 != 0) {
                if ((v36 & 0x1ffff) != 0x1ffff) {
                    v37 = ((v36 >> 16) ^ v36) * 0x85ebca6b;
                    v38 = ((v37 >> 13) ^ v37) * 0xc2b2ae35;
                    v39 = v2 - 1;
                    v40 = ((v38 >> 16) ^ v38) & v39;
                    v41 = *(uint32_u *)(v3 + (v40 << 2));
                    v42 = v41 & 0x1ffff;
                    if (((v41 == v36) | (v42 == 0x1ffff)) != 0) {
                        v43 = v42 != 0x1ffff;
                    } else {
                        do {
                            v44 = v3 + 4 + (v40 << 2) - v3;
                            v40 = v39 & (uint32_t)(v44 >> 2);
                            v45 = *(uint32_u *)(v3 + (v40 << 2));
                            v46 = (v45 & 0x1ffff) != 0x1ffff;
                            v43 = v46;
                        } while (v45 != v36 && v46);
                    }
                    a1 = *(ptr_u *)local_78;
                    if (v43 != 0) goto continue_b29;
                }
            }
            sub_144ae1ec0(a1, v36, *(uint32_u *)(v35 + 4));
            v33 = v33 - 1;
            v34 = a1->f0x8_16;
        continue_b29:
            v47 = v33 + 1;
            v33 = v47;
        } while ((int32_t)v33 < v34);
    }
    v48 = *(uint64_u *)&local_78[8];
    for (;;) {
        if (v48 == 0) break;
        v49 = *(uint32_u *)v3;
        if ((~v49 & 0x1ffff) != 0) {
            *(uint32_u *)v3 = v49 | 0x1ffff;
            v48 = v48 - 1;
        }
        v3 = v3 + 4;
    }
    return;
}
