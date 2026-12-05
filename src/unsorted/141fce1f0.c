#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141fce1f0.h"
#include "unsorted/140324ec0.h"
#include "unsorted/140c52380.h"
#include "unsorted/142779200.h"
#include "unsorted/144d9a260.h"
#include "unsorted/14501e9e0.h"

void sub_141fce1f0(struct s_141fce1f0_0 *a1, uint32_t a2)
{
    struct s_141fce1f0_32 *v1, *v4, *v22, *v25;
    uint32_t v2, v3, v23, v24, v26, v27, v28, v31, v32, v34, v35, v42;
    uint128_t v5, v8;
    v256_t v6, v7, v9, v11, v12, v15, v17, v20, v21;
    uint64_t v10, v13, v14, v16, v18, v19, v29, v37, v39, v40, v41, v44, v45;
    struct s_141fce1f0_33 *v30;
    struct s_140c52940_0 *v33;
    struct s_140c52940_1 *v36, *v38;
    struct s_14501e9e0_0 *v43;
    uint64_t local_c0;
    uint64_t local_b8;
    uint64_t local_b0;
    uint64_t local_a8;
    uint64_t local_a0;

    v1 = (struct s_141fce1f0_32 *)a1->f0x8_64;
    v2 = a1->f0x0_32;
    v3 = a2 > 32 ? a2 : 32;
    v4 = (struct s_141fce1f0_32 *)sub_144d9c140(8, ((uint64_t)v3 << 3) + ((uint64_t)v3 << 4));
    v5 = v_eq32x4(__clobbered_xmm4, __clobbered_xmm4);
    a1->f0x8_64 = (uint64_t)v4;
    a1->f0x0_32 = v3;
    v6 = zext256_64((uint64_t)v3 - 1);
    v7 = v_shuffle64x4(v6, v6, 0, 0, 0, 0);
    v8 = trunc128_256(v7) ^ u128(0x8000000000000000, 0x8000000000000000);
    v9 = xor256(v7, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
    v10 = 0;
    do {
        v11 = v_shuffle64x4(zext256_64(v10), zext256_64(v10), 0, 0, 0, 0);
        v12 = or256(v11, v256(0x3, 0x2, 0x1, 0x0));
        v13 = v_truncsats32to16x4(v_sgt64x2(trunc128_256(v12) ^ u128(0x8000000000000000, 0x8000000000000000), v8));
        v14 = v_truncsats32to16x4((((uint128_t)v13 << 64) | v13) ^ v5);
        if (((uint8_t)v14 & 1) != 0) {
            v4->f0x0_32 = 0x3fffff;
        }
        if (((uint8_t)(v14 >> 16) & 1) != 0) {
            v4->f0x18_32 = 0x3fffff;
        }
        v15 = concat256_128(u128(0x700000006, 0x500000004), v_truncsats32to16x8(v_sgt64x4(xor256(v12, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v9)));
        v16 = v_truncsats32to16x4(extract128_256(v_shuffle64x4(v15, v15, 0, 2, 1, 3), 128) ^ v5);
        if (((uint8_t)v16 & 1) != 0) {
            v4->f0x30_32 = 0x3fffff;
        }
        if (((uint8_t)(v16 >> 16) & 1) != 0) {
            v4->f0x48_32 = 0x3fffff;
        }
        v17 = or256(v11, v256(0x7, 0x6, 0x5, 0x4));
        v18 = v_truncsats32to16x4(v_sgt64x2(trunc128_256(v17) ^ u128(0x8000000000000000, 0x8000000000000000), v8));
        v19 = v_truncsats32to16x4((((uint128_t)v18 << 64) | v18) ^ v5);
        if (((uint8_t)(v19 >> 32) & 1) != 0) {
            v4->f0x60_32 = 0x3fffff;
        }
        if (((uint8_t)(v19 >> 48) & 1) != 0) {
            v4->f0x78_32 = 0x3fffff;
        }
        v20 = v_sgt64x4(xor256(v17, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v9);
        v21 = concat256_128(v_truncsats32to16x8(v20), u128(0x700000006, 0x500000004));
        if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle64x4(v21, v21, 0, 2, 1, 3), 128) ^ v5) >> 32) & 1) != 0) {
            v4->f0x90_32 = 0x3fffff;
        }
        if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle16x16(v20, v20, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14), 128) ^ v5) >> 48) & 1) != 0) {
            v4->f0xa8_32 = 0x3fffff;
        }
        v10 = v10 + 8;
        v4 = (void *)v4 + 192;
    } while ((((uint64_t)v3 + 7) & 0xfffffffffffffff8) != v10);
    if (v2 == 0) {
        if (v1 == NULL) {
            return;
        }
        sub_144d9c130(v1); return;
    }
    v22 = v1;
    for (;;) {
        v23 = v22->f0x0_32;
        v24 = v23 & 0x3fffff;
        if (v24 == 0x3fffff) goto continue_b31;
        v25 = (struct s_141fce1f0_32 *)a1->f0x8_64;
        v26 = ((v24 >> 16) ^ v24) * 0x85ebca6b;
        v27 = ((v26 >> 13) ^ v26) * 0xc2b2ae35;
        v28 = a1->f0x0_32 - 1;
        v29 = ((v27 >> 16) ^ v27) & v28;
        v30 = (void *)v25 + v29 * 24;
        if ((~v30->f0x0_32 & 0x3fffff) != 0) {
            for (;;) {
                v29 = ((uint32_t)(((uint64_t)&v25->f0x18_32 + v29 * 24 - (uint64_t)v25) >> 3) * 0xaaaaaaab) & v28;
                v30 = (void *)v25 + v29 * 24;
                if ((~v30->f0x0_32 & 0x3fffff) == 0) break;
            }
        }
        v30->f0x0_32 = v23;
        *(uint128_u *)&v30->f0x8_32 = 0;
        v31 = v22->f0xc_32;
        v32 = v22->f0x8_32;
        if (((v32 != 0) | (v31 == 0)) != 1) {
            sub_142779200((void *)v30 + 8, v31);
            v33 = (struct s_140c52940_0 *)v30->f0x10_64;
            v34 = v22->f0xc_32;
            local_c0 = (uint64_t)v33;
            if (v34 == 0) {
                v35 = 0;
            } else {
                v36 = (struct s_140c52940_1 *)v22->f0x10_64;
                v37 = (uint64_t)v34 << 4;
                v38 = v36;
                v39 = v37;
                for (;;) {
                    if (v33 != NULL) {
                        sub_140c52940(v33, v38);
                    }
                    v38 = (void *)v38 + 16;
                    local_b8 = (uint64_t)v38;
                    v33 = (void *)v33 + 16;
                    local_c0 = (uint64_t)v33;
                    v40 = v39 - 16;
                    local_a8 = v40;
                    if (v39 != 16) {
                        v39 = v40;
                    } else {
                        break;
                    }
                }
                for (;;) {
                    sub_14501e9e0(v36);
                    v36 = (void *)v36 + 16;
                    local_b0 = (uint64_t)v36;
                    v41 = v37 - 16;
                    local_a0 = v41;
                    if (v37 != 16) {
                        v37 = v41;
                    } else {
                        break;
                    }
                }
                v35 = v22->f0xc_32;
                v33 = (struct s_140c52940_0 *)v30->f0x10_64;
                local_c0 = (uint64_t)v33;
            }
            v30->f0x8_32 = v22->f0x8_32;
            v22->f0x8_32 = 0;
            v30->f0xc_32 = v35;
            v22->f0xc_32 = 0;
            if (v33 == NULL) {
                v42 = 0;
            } else {
                sub_144d9c130(v33);
                v42 = v22->f0xc_32;
            }
        } else {
            v30->f0x8_32 = v32;
            v30->f0xc_32 = v31;
            v22->f0xc_32 = 0;
            v42 = 0;
        }
        v30->f0x10_64 = 0;
        v30->f0x10_64 = v22->f0x10_64;
        v22->f0x10_64 = 0;
        v22->f0x8_32 = 0;
        if (v42 == 0) {
            v22->f0xc_32 = 0;
        } else {
            v43 = NULL;
            v44 = (uint64_t)v42 << 4;
            do {
                sub_14501e9e0(v43);
                v43 = (void *)v43 + 16;
                v44 = v44 - 16;
            } while (v44 != 0);
            v45 = v22->f0x10_64;
            v22->f0xc_32 = 0;
            if (v45 != 0) {
                sub_144d9c130(v45);
            }
        }
        v22->f0x8_32 = 0;
        v22->f0x10_64 = 0;
        v22->f0x0_32 = 0x3fffff;
    continue_b31:
        if ((uint64_t)&v22->f0x18_32 != (uint64_t)v1 + (uint64_t)v2 * 24) {
            v22 = (void *)v22 + 24;
        } else {
            break;
        }
    }
    if (v1 == NULL) {
        return;
    }
    sub_144d9c130(v1); return;
}
