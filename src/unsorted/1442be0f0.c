#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1442be0f0.h"
#include "unsorted/141f75d10.h"
#include "unsorted/1442be300.h"

void sub_1442be0f0(struct s_1442be100_0 *a1, struct s_1442be100_1 *a2, void *a3, uint64_t a4)
{
    sub_1442be100(a1, a2, a3, a4); return;
}

int8_t sub_1442be100(struct s_1442be100_0 *a1, struct s_1442be100_1 *a2, void *a3, uint64_t a4)
{
    uint128_t xmm9;
    uint128_t ymm9h;
    uint64_t v1, v10, v15;
    struct s_1442be300_2 *v2;
    struct s_1442be100_32 *v3;
    uint32_t v4, v5, v27;
    v256_t v6, v7, v8, v9, v11, v12, v13, v14, v17, v18, v21, v22, v24;
    uint128_t v16, v19, v20, v23, v25, v26;
    uint64_t local_b8;
    uint32_t local_ac;

    if (a4 == 0) {
        v1 = a1->f0x24_32;
        v2 = (struct s_1442be300_2 *)a1->f0x28_64;
        local_b8 = 0;
    } else {
        v3 = (struct s_1442be100_32 *)a2->f0x90_64;
        if (v3 == NULL) {
            return 0;
        }
        v4 = a1->f0x14_32;
        if (v4 == 0) {
            v5 = 0;
        } else {
            v6 = zext256_64(v3->f0x8_64);
            v7 = zext256_64(v3->f0x10_64);
            v8 = zext256_64(v3->f0x20_64);
            v9 = zext256_64(v3->f0x18_64);
            v10 = a1->f0x18_64;
            v11 = concat256_128(ymm9h, xmm9);
            v12 = zext256_64((uint64_t)v4 - 1);
            v13 = zext256_64(v3->f0x0_64);
            v14 = v_shuffle64x4(v13, v13, 0, 0, 0, 0);
            v15 = 0;
            v16 = 0;
            for (;;) {
                v17 = v_sgt64x4(xor256(or256(v_shuffle64x4(zext256_64(v15), zext256_64(v15), 0, 0, 0, 0), v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), xor256(v_shuffle64x4(v12, v12, 0, 0, 0, 0), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)));
                v18 = xor256(v17, v_eq32x8(v11, v11));
                __unknown("unlifted vpmaskmovq mem=read",   v10,   v15,   trunc128_256(v18),   extract128_256(v18, 128),   &v19,   &v20);
                v15 = v15 + 4;
                v21 = concat256_128(v19, v20);
                v22 = or256(or256(or256(v_eq64x4(v21, v14), v_eq64x4(v21, v_shuffle64x4(v6, v6, 0, 0, 0, 0))), or256(v_eq64x4(v21, v_shuffle64x4(v7, v7, 0, 0, 0, 0)), v_eq64x4(v21, v_shuffle64x4(v8, v8, 0, 0, 0, 0)))), v_eq64x4(v21, v_shuffle64x4(v9, v9, 0, 0, 0, 0)));
                v23 = v_sub32x4(v16, ((uint128_t)v_truncsats32to16x4(extract128_256(v22, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v22)));
                if ((((uint64_t)v4 + 3) & 0xfffffffffffffffc) != v15) {
                    v16 = v23;
                } else {
                    break;
                }
            }
            v24 = xor256(v17, v_eq32x8(v14, v14));
            v25 = v_select32x4(((uint128_t)v_truncsats32to16x4(extract128_256(v24, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v24)), v23, v16);
            v26 = v_add32x4(v_shuffle32x4(v25, v25, 0, 2, 4, 6), v_shuffle32x4(v25, v25, 1, 3, 5, 7));
            v5 = v_add32x4(v_shuffle32x4(v26, v26, 0, 2, 4, 6), v_shuffle32x4(v26, v26, 1, 3, 5, 7));
        }
        if (v5 != v4) {
            return 0;
        }
        v1 = a1->f0x24_32;
        v2 = (struct s_1442be300_2 *)a1->f0x28_64;
        local_b8 = a4;
    }
    sub_1442be300(&local_ac, v1, v2, a2, local_b8);
    v27 = local_ac;
    *(uint32_u *)a3 = v27;
    return v27 != 0;
}
