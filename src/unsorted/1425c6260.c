#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1425c6260.h"
#include "unsorted/140014250.h"
#include "unsorted/1401083f0.h"
#include "unsorted/140307190.h"
#include "unsorted/1425c61f0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144faf710.h"

void sub_1425c6260(void)
{
    uint128_t xmm6;
    uint128_t ymm6h;
    void *rdx;
    void *r8;
    uint32_t v1, v25, v26, v27, v48;
    void *v2, *v5, *v9, *v11, *v34, *v51;
    v256_t v3, v4, v15, v16, v18, v19, v36, v37, v39, v40, v41, v43, v49, v50, v53, v54, v56, v57;
    uint128_t v6, v7, v14, v17, v42, v44, v45;
    uint64_t v8, v10, v23, v24, v32, v33, v35, v38, v47, v52, v55;
    struct s_1425c6260_32 *v12;
    struct s_144fb0380_0 *v13;
    struct s_1425c6260_33 *v20;
    uint16_t v21;
    int32_t v22, v29, v30, v31, v46;
    bool v28;

    v1 = *(uint32_u *)&g_147666a28;
    if (v1 == 0) {
        *(uint32_u *)&g_147666a2c = 0;
        return;
    }
    v2 = *(ptr_u *)&g_147666a30;
    v3 = concat256_128(ymm6h, xmm6);
    v4 = v_eq32x8(v3, v3);
    v5 = v2;
    v6 = trunc128_256(v4);
    v7 = extract128_256(v4, 128);
    do {
        v8 = 0;
        do {
            v9 = v5 + v8;
            if (sub_overflow_s8(0, *(uint8_t *)v9)) goto continue_b29;
            *(uint8_t *)v9 = 128;
            v10 = (uint64_t)v5 + 16 + v8 * 144;
            v11 = (void *)(v10 + 128);
            v12 = *(ptr_u *)v11;
            if (v12 != NULL) {
                v13 = *(ptr_u *)v12->f0x30_64;
                if (*(uint8_t *)(v10 + 140) != 1) {
                    sub_1425c61f0(v13);
                    v14 = 0;
                    v15 = concat256_128(v14, v6);
                    v16 = v_eq32x8(v15, v15);
                    r8 = (void *)__clobbered_r8;
                    v6 = trunc128_256(v16);
                    v7 = extract128_256(v16, 128);
                    rdx = (void *)__clobbered_rdx;
                } else if (v13 != NULL) {
                    sub_144fb0380(v13);
                    v17 = __clobbered_ymm6h;
                    v18 = concat256_128(v17, v6);
                    v19 = v_eq32x8(v18, v18);
                    r8 = (void *)__clobbered_r8;
                    v6 = trunc128_256(v19);
                    v7 = extract128_256(v19, 128);
                    rdx = (void *)__clobbered_rdx;
                }
                v20 = *(ptr_u *)v11;
                *(uint64_u *)v20->f0x30_64 = 0;
                v21 = v20->f0x28_16;
                if (v21 != 0) {
                    rdx = (void *)v20->f0x20_64;
                    v22 = (uint32_t)v21 - 1;
                    v23 = (uint32_t)v22;
                    v24 = 0;
                    for (;;) {
                        v25 = v23 + v24;
                        v26 = v25 >> 1;
                        v27 = *(uint32_u *)(rdx + ((uint64_t)v26 << 2));
                        if (v27 == 0xa6700457) break;
                        v28 = v27 < 0xa6700457;
                        v29 = v28 ? (uint32_t)v23 : v26 - 1;
                        v30 = v28 ? v26 + 1 : (uint32_t)v24;
                        if (v30 > v29) {
                            r8 = (void *)(uint64_t)(uint32_t)v30;
                            goto L_b22;
                        }
                        v23 = (uint32_t)v29;
                        v24 = (uint32_t)v30;
                    }
                    v31 = (uint16_t)(v25 >> 1);
                    r8 = (void *)(uint64_t)(uint16_t)(v25 >> 1);
                    v32 = (uint16_t)v22;
                    if (v22 > v31) {
                        v33 = (uint64_t)r8 + 1;
                        v34 = rdx + ((uint64_t)r8 << 2) + 4;
                        v35 = (v33 <= v32 ? v32 : v33) - (uint64_t)r8;
                        v36 = zext256_64(v35 - 1);
                        v37 = xor256(v_shuffle64x4(v36, v36, 0, 0, 0, 0), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
                        v38 = 0;
                        do {
                            v39 = v_shuffle64x4(zext256_64(v38), zext256_64(v38), 0, 0, 0, 0);
                            v40 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(or256(v39, v256(0x7, 0x6, 0x5, 0x4)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v37)), v_truncsats32to16x8(v_sgt64x4(xor256(or256(v39, v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v37)));
                            v41 = xor256(v_shuffle64x4(v40, v40, 0, 2, 1, 3), concat256_128(v7, v6));
                            v42 = ((uint128_t)v_truncsats32to16x4(extract128_256(v41, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v41));
                            v43 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v42, v42, 0, 2, 1, 3)), 31);
                            __unknown("unlifted vpmaskmovd mem=read",   v34,   v38,   trunc128_256(v43),   extract128_256(v43, 128),   &v44,   &v45);
                            __unknown("unlifted vpmaskmovd mem=rw",   v34,   v38,   trunc128_256(v43),   v45,   extract128_256(v43, 128),   v44);
                            v38 = v38 + 8;
                        } while (((v35 + 7) & 0xfffffffffffffff8) != v38);
                    }
                    v20->f0x28_16 = v22;
                    *(uint32_u *)(rdx + (v32 << 2)) = 0;
                    v46 = (uint32_t)v20->f0x38_16 - 1;
                    if (v46 > v31) {
                        do {
                            v47 = v20->f0x30_64 + ((uint64_t)r8 << 3);
                            *(uint64_u *)v47 = *(uint64_u *)(v47 + 8);
                            r8 = r8 + 1;
                        } while ((uint32_t)v46 != (uint64_t)r8);
                        rdx = (void *)(uint64_t)(uint32_t)v46;
                    }
                    v20->f0x38_16 = v46;
                    *(uint64_u *)(v20->f0x30_64 + ((uint64_t)(uint16_t)v46 << 3)) = 0;
                    v20 = *(ptr_u *)v11;
                }
            L_b22:
                v48 = v20->f0x18_32;
                v20->f0x18_32 = v48 - 1;
                if (v48 == 1) {
                    VCALL(v20, 0)(v20, 1, r8, u128(0x1, 0x0));
                    v49 = concat256_128(__clobbered_ymm6h, v6);
                    v50 = v_eq32x8(v49, v49);
                    r8 = (void *)__clobbered_r8;
                    v6 = trunc128_256(v50);
                    rdx = (void *)__clobbered_rdx;
                    v7 = extract128_256(v50, 128);
                }
                *(uint64_u *)v11 = 0;
            }
            v51 = (void *)(v10 + 120);
            v52 = *(uint64_u *)v51;
            if (v52 != 0) {
                sub_144d9c130(v52);
                v53 = concat256_128(__clobbered_ymm6h, v6);
                v54 = v_eq32x8(v53, v53);
                *(uint64_u *)v51 = 0;
                rdx = (void *)__clobbered_rdx;
                r8 = (void *)__clobbered_r8;
                v6 = trunc128_256(v54);
                v7 = extract128_256(v54, 128);
            }
            v55 = *(uint64_u *)(v10 + 104);
            if (v55 != 0) {
                ((fn_t)v55)((v10 + 23) & 0xfffffffffffffff0, rdx, r8, u128(0x1, 0x0));
                v56 = concat256_128(__clobbered_ymm6h, v6);
                v57 = v_eq32x8(v56, v56);
                rdx = (void *)__clobbered_rdx;
                r8 = (void *)__clobbered_r8;
                v6 = trunc128_256(v57);
                v7 = extract128_256(v57, 128);
            }
        continue_b29:
            v8 = v8 + 1;
        } while (v8 != 16);
        v5 = v5 + 2320;
    } while ((uint64_t)v5 != (uint64_t)v1 * 2320 + (uint64_t)v2);
    *(uint32_u *)&g_147666a2c = 0;
    return;
}
