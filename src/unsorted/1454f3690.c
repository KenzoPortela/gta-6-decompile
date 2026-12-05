#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1454f3690.h"
#include "unsorted/14108a7d0.h"
#include "unsorted/144d9a260.h"

struct s_1454f3690_0 *sub_1454f3690(struct s_1454f3690_0 *a1)
{
    uint128_t xmm6;
    uint64_t v1, v4, v8, v12, v15, v17;
    uint16_t v2, v6, v29;
    void *v3, *v7, *v9, *v10, *v18, *v30, *v31;
    uint128_t v5, v27, v28;
    int32_t v11;
    v256_t v13, v14, v16, v19, v20, v21, v22, v23, v24, v25, v26;

    a1->f0x0_64 = 0;
    a1->f0x8_32 = 0;
    a1->f0x10_64 = 0;
    a1->f0x18_32 = 0;
    a1->f0x20_64 = 0;
    v1 = sub_144d9c140(4, 604);
    if (v1 != 0) {
        *(uint32_u *)(trunc64_256(v_shuffle64x4(zext256_64(v1), zext256_64(v1), 0, 0, 0, 0)) + 600) = 0;
    }
    v2 = a1->f0x1a_16;
    a1->f0x0_64 = v1;
    a1->f0x8_32 = 0x10001;
    if (v2 != 0) {
        a1->f0x18_16 = 1;
        v3 = (void *)a1->f0x10_64;
        v4 = 1;
        v5 = __clobbered_xmm3;
    } else {
        v6 = a1->f0x18_16;
        v7 = (void *)a1->f0x10_64;
        v3 = (void *)sub_144d9c140(4, 156);
        v8 = (uint64_t)v6 * 156;
        if (v6 != 0) {
            v9 = v3;
            v10 = v7;
            do {
                if (v9 == NULL) goto continue_b9;
                v11 = *(uint32_u *)(v10 + 152);
                *(uint32_u *)(v9 + 152) = v11;
                if (v11 == 0) goto continue_b9;
                v12 = 0;
                do {
                    *(uint8_t *)(v9 + v12) = *(uint8_t *)(v10 + v12);
                    v12 = v12 + 1;
                } while ((uint64_t)v11 != v12);
            continue_b9:
                v10 = v10 + 156;
                v9 = v9 + 156;
            } while ((uint64_t)v10 != (uint64_t)v7 + v8);
            if (v6 == 1) {
                v5 = __clobbered_xmm3;
                goto L_b29;
            }
        }
        v13 = concat256_128(__clobbered_ymm6h, xmm6);
        v14 = v_eq32x8(v13, v13);
        v15 = mulhi_u64(((uint64_t)v6 * 0xffffffffffffff64) >> 2, 0xd20d20d20d20d21);
        v16 = or256(v_lshr64x4(v_shuffle64x4(zext256_64(v15), zext256_64(v15), 0, 0, 0, 0), 1), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
        v17 = 0;
        v18 = v3 + v8;
        do {
            v19 = v_shuffle64x4(zext256_64(v17), zext256_64(v17), 0, 0, 0, 0);
            v20 = v_shuffle64x4(zext256_64((uint64_t)v18), zext256_64((uint64_t)v18), 0, 0, 0, 0);
            v21 = v_add64x4(v20, v256(0x1d4, 0x138, 0x9c, 0x0));
            v22 = v_add64x4(v20, v256(0x444, 0x3a8, 0x30c, 0x270));
            v23 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(or256(v19, v256(0x7, 0x6, 0x5, 0x4)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v16)), v_truncsats32to16x8(v_sgt64x4(xor256(or256(v19, v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v16)));
            v24 = xor256(v_shuffle64x4(v23, v23, 0, 2, 1, 3), v14);
            v25 = concat256_128(v_truncsats32to16x8(v_eq64x4(v22, v256(0, 0, 0, 0))), v_truncsats32to16x8(v_eq64x4(v21, v256(0, 0, 0, 0))));
            v26 = xor256(v_shuffle64x4(v25, v25, 0, 2, 1, 3), v14);
            v27 = (((uint128_t)v_truncsats32to16x4(extract128_256(v24, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v24))) & (((uint128_t)v_truncsats32to16x4(extract128_256(v26, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v26)));
            if (((uint8_t)v27 & 1) != 0) {
                *(uint32_u *)(trunc64_256(v21) + 152) = 0;
            }
            v28 = v_shuffle32x4(v27, v27, 0, 2, 1, 3);
            if (((uint8_t)(v28 >> 16) & 1) != 0) {
                *(uint32_u *)(extract64_256(v21, 64) + 152) = 0;
            }
            if (((uint8_t)(v28 >> 32) & 1) != 0) {
                *(uint32_u *)(extract64_256(v21, 128) + 152) = 0;
            }
            if (((uint8_t)(v28 >> 48) & 1) != 0) {
                *(uint32_u *)(extract64_256(v21, 192) + 152) = 0;
            }
            if (((uint8_t)(v28 >> 64) & 1) != 0) {
                *(uint32_u *)(trunc64_256(v22) + 152) = 0;
            }
            if (((uint8_t)(v28 >> 80) & 1) != 0) {
                *(uint32_u *)(extract64_256(v22, 64) + 152) = 0;
            }
            if (((uint8_t)(v28 >> 96) & 1) != 0) {
                *(uint32_u *)(extract64_256(v22, 128) + 152) = 0;
            }
            if (((uint8_t)(v28 >> 112) & 1) != 0) {
                *(uint32_u *)(extract64_256(v22, 192) + 152) = 0;
            }
            v17 = v17 + 8;
            v18 = v18 + 1248;
        } while ((((v15 >> 1) + 8) & 0xfffffffffffffff8) != v17);
        v5 = u128(0x5, 0x4);
    L_b29:
        if (v7 != NULL) {
            sub_144d9c130(v7);
            v5 = __clobbered_xmm3;
        }
        a1->f0x10_64 = (uint64_t)v3;
        v29 = a1->f0x8_16;
        a1->f0x18_32 = 0x10001;
        if (v29 == 0) {
            sub_14108a7d0(a1, __noarg, __noarg, v5);
            return a1;
        }
        v1 = a1->f0x0_64;
        v4 = v29;
    }
    v30 = (void *)(v1 + 600);
    v31 = v3 + 152;
    for (;;) {
        *(uint32_u *)v30 = 150;
        *(uint32_u *)v31 = 150;
        if (v4 == 1) {
            sub_14108a7d0(a1, __noarg, __noarg, v5);
            return a1;
        }
        v30 = v30 + 604;
        v31 = v31 + 156;
        v4 = v4 - 1;
    }
}
