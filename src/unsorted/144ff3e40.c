#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144ff3e40.h"
#include "unsorted/140005a50.h"
#include "unsorted/140018ce0.h"
#include "unsorted/140062fc0.h"
#include "unsorted/1401379f0.h"
#include "unsorted/141457d00.h"

uint64_t sub_144ff3e40(struct s_144ff3e40_0 *a1, struct s_144ff3e40_1 *a2)
{
    uint128_t xmm7;
    uint32_t v1, v3, v5, v8, v9, v10, v11, v12, v13, v14, v15, v19, v20, v40, v42, v46;
    uint128_t v2, v24, v31;
    struct s_144ff3e40_32 *v4, *v21, *v39, *v41;
    uint64_t v6, v16, v18, v26, v29, v30, v33, v35, v36, v43, v45;
    void *v7, *v17;
    v256_t v22, v23, v25, v27, v28, v32, v34, v37, v38;
    struct s_144ff3e40_33 *v44;

    v1 = a2->f0x48_32;
    v2 = v_eq32x4(xmm7, xmm7);
    for (;;) {
        v3 = a1->f0x8_32;
        v4 = (struct s_144ff3e40_32 *)a1->f0x10_64;
        if (v3 != 0) {
            v5 = v3 - 1;
            v6 = v1 & v5;
            v7 = (void *)v4 + v6 * 12;
            v8 = *(uint32_u *)v7;
            if (v8 != v1) {
                v9 = v8;
                while (v9 != 0) {
                    v6 = ((uint32_t)(((uint64_t)v7 - (uint64_t)v4 + 12) >> 2) * 0xaaaaaaab) & v5;
                    v7 = (void *)v4 + v6 * 12;
                    v10 = *(uint32_u *)v7;
                    if (v10 == v1) goto L_b40;
                    v9 = v10;
                }
                if (a1->f0xc_32 == v3 * 75 / 100) {
                    v11 = v3;
                    goto L_b8;
                }
                *(uint32_u *)v7 = v1;
                a1->f0xc_32 = a1->f0xc_32 + 1;
                v4 = (struct s_144ff3e40_32 *)a1->f0x10_64;
                v12 = a1->f0x8_32;
                v13 = (uint32_t)(((uint64_t)v7 - (uint64_t)v4) >> 2) * 0xaaaaaaab;
                if (v12 == v13) {
                    v14 = v13;
                } else {
                    v14 = v13;
                    for (;;) {
                        if (*(uint32_u *)((void *)v4 + (uint64_t)v14 * 12) != 0) break;
                        v15 = v14 + 1;
                        if (v12 == v15) {
                            v14 = v12;
                            break;
                        }
                        v14 = v15;
                    }
                }
                v16 = v14;
                v17 = (void *)v4 + v16 * 12;
                *(uint32_u *)(v17 + 4) = v1;
                *(uint32_u *)(v17 + 8) = 0;
                break;
            }
            for (;;) {
            L_b40:
                if (v3 == (uint32_t)v6) {
                    v18 = v3;
                    break;
                }
                v18 = (uint32_t)v6;
                if (*(uint32_u *)((void *)v4 + v18 * 12) != 0) break;
                v6 = (uint32_t)v6 + 1;
            }
            v16 = (uint32_t)v18;
            break;
        }
        v11 = 0;
    L_b8:
        v19 = v3 << 1;
        v20 = v19 < 33 ? 32 : v19;
        v21 = (struct s_144ff3e40_32 *)sub_1401379f0(((uint64_t)v20 << 2) + ((uint64_t)v20 << 3));
        a1->f0x10_64 = (uint64_t)v21;
        a1->f0x8_32 = v20;
        v22 = zext256_64((uint64_t)v20 - 1);
        v23 = v_shuffle64x4(v22, v22, 0, 0, 0, 0);
        v24 = trunc128_256(v23) ^ u128(0x8000000000000000, 0x8000000000000000);
        v25 = xor256(v23, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
        v26 = 0;
        do {
            v27 = v_shuffle64x4(zext256_64(v26), zext256_64(v26), 0, 0, 0, 0);
            v28 = or256(v27, v256(0x3, 0x2, 0x1, 0x0));
            v29 = v_truncsats32to16x4(v_sgt64x2(trunc128_256(v28) ^ u128(0x8000000000000000, 0x8000000000000000), v24));
            v30 = v_truncsats32to16x4((((uint128_t)v29 << 64) | v29) ^ v2);
            if (((uint8_t)v30 & 1) != 0) {
                v21->f0x0_32 = 0;
            }
            if (((uint8_t)(v30 >> 16) & 1) != 0) {
                v21->f0xc_32 = 0;
            }
            v31 = v_truncsats32to16x8(zext256_128(v24));
            v32 = concat256_128(v31, v_truncsats32to16x8(v_sgt64x4(xor256(v28, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v25)));
            v33 = v_truncsats32to16x4(extract128_256(v_shuffle64x4(v32, v32, 0, 2, 1, 3), 128) ^ v2);
            if (((uint8_t)v33 & 1) != 0) {
                v21->f0x18_32 = 0;
            }
            if (((uint8_t)(v33 >> 16) & 1) != 0) {
                v21->f0x24_32 = 0;
            }
            v34 = or256(v27, v256(0x7, 0x6, 0x5, 0x4));
            v35 = v_truncsats32to16x4(v_sgt64x2(trunc128_256(v34) ^ u128(0x8000000000000000, 0x8000000000000000), v24));
            v36 = v_truncsats32to16x4((((uint128_t)v35 << 64) | v35) ^ v2);
            if (((uint8_t)(v36 >> 32) & 1) != 0) {
                v21->f0x30_32 = 0;
            }
            if (((uint8_t)(v36 >> 48) & 1) != 0) {
                v21->f0x3c_32 = 0;
            }
            v37 = v_sgt64x4(xor256(v34, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v25);
            v38 = concat256_128(v_truncsats32to16x8(v37), v31);
            if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle64x4(v38, v38, 0, 2, 1, 3), 128) ^ v2) >> 32) & 1) != 0) {
                v21->f0x48_32 = 0;
            }
            if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle16x16(v37, v37, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14), 128) ^ v2) >> 48) & 1) != 0) {
                v21->f0x54_32 = 0;
            }
            v26 = v26 + 8;
            v21 = (void *)v21 + 96;
        } while ((((uint64_t)v20 + 7) & 0xfffffffffffffff8) != v26);
        if (v11 == 0) goto continue_b37;
        v39 = v4;
        for (;;) {
            v40 = v39->f0x0_32;
            if (v40 == 0) goto continue_b34;
            v41 = (struct s_144ff3e40_32 *)a1->f0x10_64;
            v42 = a1->f0x8_32 - 1;
            v43 = v42 & v40;
            v44 = (void *)v41 + v43 * 12;
            if (v44->f0x0_32 != 0) {
                do {
                    v43 = ((uint32_t)(((uint64_t)&v41->f0xc_32 + v43 * 12 - (uint64_t)v41) >> 2) * 0xaaaaaaab) & v42;
                    v44 = (void *)v41 + v43 * 12;
                } while (v44->f0x0_32 != 0);
            }
            v44->f0x0_32 = v40;
            v44->f0x4_32 = 0;
            v44->f0x4_32 = v39->f0x4_32;
            v44->f0x8_32 = v39->f0x8_32;
            v39->f0x8_32 = 0;
            v39->f0x0_64 = 0;
        continue_b34:
            if ((uint64_t)&v39->f0xc_32 != (uint64_t)v4 + (uint64_t)v11 * 12) {
                v39 = (void *)v39 + 12;
            } else {
                break;
            }
        }
    continue_b37:
        sub_140018ce0(v4);
    }
    v45 = (uint64_t)v4 + v16 * 12 + 8;
    v46 = *(uint32_u *)v45 + 1;
    *(uint32_u *)v45 = v46;
    a2->f0x50_32 = v46;
    return v16 * 3;
}
