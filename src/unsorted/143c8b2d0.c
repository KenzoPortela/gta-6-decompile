#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143c8b2d0.h"
#include "unsorted/140001000.h"
#include "unsorted/1402150f0.h"
#include "unsorted/144d9a260.h"

uint64_t sub_143c8b2d0(struct s_143c8b2d0_0 *a1, uint32_t a2, uint32_t a3)
{
    uint128_t xmm7;
    uint32_t v1, v3, v6, v9, v10, v11, v12, v13, v15, v16, v17, v37, v39;
    uint128_t v2, v21, v28;
    struct s_143c8b2d0_32 *v4, *v18, *v36, *v38;
    bool v5;
    uint64_t v7, v14, v23, v26, v27, v30, v32, v33, v40, v42;
    void *v8, *v43;
    v256_t v19, v20, v22, v24, v25, v29, v31, v34, v35;
    struct s_143c8b2d0_33 *v41;

    v1 = *(uint32_u *)&g_14abbef40;
    v2 = v_eq32x4(xmm7, xmm7);
    for (;;) {
        v3 = a1->f0x10cb8_32;
        v4 = (struct s_143c8b2d0_32 *)a1->f0x10cc0_64;
        v5 = v3 == 0;
        if (!v5) {
            v6 = v3 - 1;
            v7 = v6 & a2;
            v8 = (void *)v4 + v7 * 12;
            v9 = *(uint32_u *)v8;
            if (v9 != a2) {
                v10 = v9;
                while (v10 != 0) {
                    v7 = ((uint32_t)(((uint64_t)v8 - (uint64_t)v4 + 12) >> 2) * 0xaaaaaaab) & v6;
                    v8 = (void *)v4 + v7 * 12;
                    v11 = *(uint32_u *)v8;
                    if (v11 == a2) goto L_b40;
                    v10 = v11;
                }
                if (a1->f0x10cbc_32 == v3 * 75 / 100) goto L_143c8b3b0;
                *(uint32_u *)v8 = a2;
                a1->f0x10cbc_32 = a1->f0x10cbc_32 + 1;
                v4 = (struct s_143c8b2d0_32 *)a1->f0x10cc0_64;
                v12 = (uint32_t)(((uint64_t)v8 - (uint64_t)v4) >> 2) * 0xaaaaaaab;
                v13 = a1->f0x10cb8_32;
                if (v13 == v12) {
                    v14 = v12;
                    break;
                }
                v14 = v12;
                for (;;) {
                    if (*(uint32_u *)((void *)v4 + (uint64_t)(uint32_t)v14 * 12) != 0) goto break_b43;
                    v15 = (uint32_t)v14 + 1;
                    if (v13 == v15) {
                        v14 = v13;
                        goto break_b43;
                    }
                    v14 = v15;
                }
            }
            for (;;) {
            L_b40:
                if (v3 == (uint32_t)v7) break;
                v14 = (uint32_t)v7;
                if (*(uint32_u *)((void *)v4 + v14 * 12) != 0) goto break_b43;
                v7 = (uint32_t)v7 + 1;
            }
            v14 = v3;
            break;
        }
    L_143c8b3b0:
        v16 = v3 << 1;
        v17 = v16 < 33 ? 32 : v16;
        v18 = (struct s_143c8b2d0_32 *)sub_144d9c140(4, ((uint64_t)v17 << 2) + ((uint64_t)v17 << 3));
        a1->f0x10cc0_64 = (uint64_t)v18;
        a1->f0x10cb8_32 = v17;
        v19 = zext256_64((uint64_t)v17 - 1);
        v20 = v_shuffle64x4(v19, v19, 0, 0, 0, 0);
        v21 = trunc128_256(v20) ^ u128(0x8000000000000000, 0x8000000000000000);
        v22 = xor256(v20, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
        v23 = 0;
        do {
            v24 = v_shuffle64x4(zext256_64(v23), zext256_64(v23), 0, 0, 0, 0);
            v25 = or256(v24, v256(0x3, 0x2, 0x1, 0x0));
            v26 = v_truncsats32to16x4(v_sgt64x2(trunc128_256(v25) ^ u128(0x8000000000000000, 0x8000000000000000), v21));
            v27 = v_truncsats32to16x4((((uint128_t)v26 << 64) | v26) ^ v2);
            if (((uint8_t)v27 & 1) != 0) {
                v18->f0x0_32 = 0;
            }
            if (((uint8_t)(v27 >> 16) & 1) != 0) {
                v18->f0xc_32 = 0;
            }
            v28 = v_truncsats32to16x8(zext256_128(v21));
            v29 = concat256_128(v28, v_truncsats32to16x8(v_sgt64x4(xor256(v25, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v22)));
            v30 = v_truncsats32to16x4(extract128_256(v_shuffle64x4(v29, v29, 0, 2, 1, 3), 128) ^ v2);
            if (((uint8_t)v30 & 1) != 0) {
                v18->f0x18_32 = 0;
            }
            if (((uint8_t)(v30 >> 16) & 1) != 0) {
                v18->f0x24_32 = 0;
            }
            v31 = or256(v24, v256(0x7, 0x6, 0x5, 0x4));
            v32 = v_truncsats32to16x4(v_sgt64x2(trunc128_256(v31) ^ u128(0x8000000000000000, 0x8000000000000000), v21));
            v33 = v_truncsats32to16x4((((uint128_t)v32 << 64) | v32) ^ v2);
            if (((uint8_t)(v33 >> 32) & 1) != 0) {
                v18->f0x30_32 = 0;
            }
            if (((uint8_t)(v33 >> 48) & 1) != 0) {
                v18->f0x3c_32 = 0;
            }
            v34 = v_sgt64x4(xor256(v31, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v22);
            v35 = concat256_128(v_truncsats32to16x8(v34), v28);
            if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle64x4(v35, v35, 0, 2, 1, 3), 128) ^ v2) >> 32) & 1) != 0) {
                v18->f0x48_32 = 0;
            }
            if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle16x16(v34, v34, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14), 128) ^ v2) >> 48) & 1) != 0) {
                v18->f0x54_32 = 0;
            }
            v23 = v23 + 8;
            v18 = (void *)v18 + 96;
        } while ((((uint64_t)v17 + 7) & 0xfffffffffffffff8) != v23);
        if (!v5) {
            v36 = v4;
            for (;;) {
                v37 = v36->f0x0_32;
                if (v37 == 0) goto continue_b35;
                v38 = (struct s_143c8b2d0_32 *)a1->f0x10cc0_64;
                v39 = a1->f0x10cb8_32 - 1;
                v40 = v39 & v37;
                v41 = (void *)v38 + v40 * 12;
                if (v41->f0x0_32 != 0) {
                    do {
                        v40 = ((uint32_t)(((uint64_t)&v38->f0xc_32 + v40 * 12 - (uint64_t)v38) >> 2) * 0xaaaaaaab) & v39;
                        v41 = (void *)v38 + v40 * 12;
                    } while (v41->f0x0_32 != 0);
                }
                v41->f0x0_32 = v37;
                v41->f0x4_64 = v36->f0x4_64;
                v36->f0x0_32 = 0;
            continue_b35:
                if ((uint64_t)&v36->f0xc_32 != (uint64_t)v4 + (uint64_t)v3 * 12) {
                    v36 = (void *)v36 + 12;
                } else {
                    break;
                }
            }
        }
        if (v4 != NULL) {
            sub_144d9c130(v4);
        }
    }
break_b43:
    v42 = (uint32_t)v14;
    v43 = (void *)v4 + v42 * 12;
    *(uint32_u *)(v43 + 4) = v1;
    *(uint32_u *)(v43 + 8) = a3;
    return v42 * 3;
}
