#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142ee53b0.h"
#include "unsorted/1401035a0.h"
#include "unsorted/140d2ff80.h"
#include "unsorted/1417465d0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144fd5ee0.h"

void sub_142ee53b0(struct s_142ee53b0_0 *a1, void *a2)
{
    void *v1, *v7, *v10, *v11, *v12, *v23, *v26, *v32;
    uint16_t v2;
    uint32_t v3, v27, v30, v31;
    uint64_t v4, v5, v6, v8, v9, v24, v25, v28, v29, v33;
    v256_t v13, v14, v15, v16, v18, v19, v20, v22;
    uint128_t v17, v21;

    if ((uint8_t)sub_144fd5ee0(a1->f0x8_64) == 0) {
        return;
    }
    v1 = (void *)a1->f0x210_64;
    v2 = a1->f0x218_16;
    if (v2 != 0) {
        v3 = *(uint32_u *)a2;
        v4 = 0;
        do {
            if (*(uint32_u *)(v1 + v4) == v3) {
                v5 = v3;
                goto L_b11;
            }
            v4 = v4 + 4;
        } while ((uint64_t)v2 << 2 != v4);
    }
    if (v2 != a1->f0x21a_16) {
        v6 = v2;
        v7 = v1;
        v8 = v2;
    } else {
        v9 = (uint64_t)v2 << 2;
        v7 = (void *)sub_144d9c140(4, v9 + 64);
        memcpy(v7, v1, v9);
        v10 = v7 + v9;
        v11 = v10 + 28;
        v12 = v10 + 60;
        v13 = v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v10 + 8), (uint128_t)((uint64_t)v10 + 12), 0, 2), v_shuffle64x2((uint128_t)(uint64_t)v10, (uint128_t)((uint64_t)v10 + 4), 0, 2)), v256(0, 0, 0, 0));
        v14 = concat256_128(v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v10 + 24), (uint128_t)(uint64_t)v11, 0, 2), v_shuffle64x2((uint128_t)((uint64_t)v10 + 16), (uint128_t)((uint64_t)v10 + 20), 0, 2)), v256(0, 0, 0, 0))), v_truncsats32to16x8(v13));
        v15 = v_eq32x8(v13, v13);
        v16 = xor256(v_shuffle64x4(v14, v14, 0, 2, 1, 3), v15);
        v17 = ((uint128_t)v_truncsats32to16x4(extract128_256(v16, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v16));
        v18 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v17, v17, 0, 2, 1, 3)), 31);
        __unknown("unlifted vpmaskmovd mem=rw",   v11,   0.0,   trunc128_256(v18),   0,   extract128_256(v18, 128));
        v19 = concat256_128(v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v10 + 56), (uint128_t)(uint64_t)v12, 0, 2), v_shuffle64x2((uint128_t)((uint64_t)v10 + 48), (uint128_t)((uint64_t)v10 + 52), 0, 2)), v256(0, 0, 0, 0))), v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v10 + 40), (uint128_t)((uint64_t)v10 + 44), 0, 2), v_shuffle64x2((uint128_t)((uint64_t)v10 + 32), (uint128_t)((uint64_t)v10 + 36), 0, 2)), v256(0, 0, 0, 0))));
        v20 = xor256(v_shuffle64x4(v19, v19, 0, 2, 1, 3), v15);
        v21 = ((uint128_t)v_truncsats32to16x4(extract128_256(v20, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v20));
        v22 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v21, v21, 0, 2, 1, 3)), 31);
        __unknown("unlifted vpmaskmovd mem=rw",   v12,   0.0,   trunc128_256(v22),   0,   extract128_256(v22, 128));
        if (v1 != NULL) {
            sub_144d9c130(v1);
        }
        a1->f0x21a_16 = v2 + 16;
        a1->f0x210_64 = (uint64_t)v7;
        v6 = a1->f0x218_16;
        v8 = v6;
    }
    a1->f0x218_16 = (uint32_t)v6 + 1;
    *(uint32_u *)(v7 + (v8 << 2)) = *(uint32_u *)a2;
    v23 = (void *)a1->f0x210_64;
    v24 = a1->f0x218_16;
    sub_1417465d0(v23, v23 + (v24 << 2), v24);
    v5 = *(uint32_u *)a2;
L_b11:
    v25 = sub_140d302c0(a1->f0x8_64, v5, &g_14abb6900, 0xa1212100);
    if (v25 == 0) {
        return;
    }
    if ((uint8_t)VCALL(v25, 0)(v25, 0x4dd307d3)   == 0) {
        return;
    }
    v26 = (void *)a1->f0x228_64;
    v27 = a1->f0x224_32;
    if (v27 != 0) {
        v28 = 0;
        do {
            if (*(uint64_u *)(v26 + v28) == v25) {
                return;
            }
            v28 = v28 + 8;
        } while ((uint64_t)v27 << 3 != v28);
    }
    if (v27 != a1->f0x220_32) {
        v29 = v27;
    } else {
        v30 = (v27 > 1 ? v27 >> 1 : 1) + v27;
        v26 = (void *)sub_144d9c140(8, (uint64_t)v30 << 3);
        v31 = a1->f0x224_32;
        if (v31 != 0) {
            v32 = (void *)a1->f0x228_64;
            if (v31 != 1) {
                if (v31 != 2) {
                    memcpy(v26, v32, (uint64_t)v31 << 3);
                } else {
                    *(uint128_u *)v26 = *(uint128_u *)v32;
                }
            } else {
                *(uint64_u *)v26 = *(uint64_u *)v32;
            }
        }
        v33 = a1->f0x228_64;
        if (v33 != 0) {
            sub_144d9c130(v33);
        }
        a1->f0x228_64 = (uint64_t)v26;
        a1->f0x220_32 = v30;
        v29 = a1->f0x224_32;
    }
    a1->f0x224_32 = (uint32_t)v29 + 1;
    *(uint64_u *)(v26 + (v29 << 3)) = v25;
    return;
}
