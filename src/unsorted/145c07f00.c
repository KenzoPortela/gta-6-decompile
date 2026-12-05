#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145c07f00.h"
#include "unsorted/140003fc0.h"
#include "unsorted/140b8b500.h"
#include "unsorted/140d95330.h"
#include "unsorted/14192ce10.h"
#include "unsorted/141dfada0.h"
#include "unsorted/144d9a260.h"

void sub_145c07f00(struct s_145c07f00_0 *a1, uint32_t a2)
{
    void *v1, *v4, *v22, *v30;
    uint32_t v2, v3, v27;
    uint128_t v5, v8;
    v256_t v6, v7, v9, v11, v12, v15, v17, v20, v21;
    uint64_t v10, v13, v14, v16, v18, v19, v24, v25, v26, v28;
    int32_t v23;
    struct s_145c07f00_32 *v29;

    v1 = (void *)a1->f0x8_64;
    v2 = a1->f0x0_32;
    v3 = a2 > 32 ? a2 : 32;
    v4 = (void *)sub_144d9c140(8, ((uint64_t)v3 << 3) + ((uint64_t)v3 << 5));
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
            *(uint32_u *)v4 = 0xffffffff;
        }
        if (((uint8_t)(v14 >> 16) & 1) != 0) {
            *(uint32_u *)(v4 + 40) = 0xffffffff;
        }
        v15 = concat256_128(u128(0x700000006, 0x500000004), v_truncsats32to16x8(v_sgt64x4(xor256(v12, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v9)));
        v16 = v_truncsats32to16x4(extract128_256(v_shuffle64x4(v15, v15, 0, 2, 1, 3), 128) ^ v5);
        if (((uint8_t)v16 & 1) != 0) {
            *(uint32_u *)(v4 + 80) = 0xffffffff;
        }
        if (((uint8_t)(v16 >> 16) & 1) != 0) {
            *(uint32_u *)(v4 + 120) = 0xffffffff;
        }
        v17 = or256(v11, v256(0x7, 0x6, 0x5, 0x4));
        v18 = v_truncsats32to16x4(v_sgt64x2(trunc128_256(v17) ^ u128(0x8000000000000000, 0x8000000000000000), v8));
        v19 = v_truncsats32to16x4((((uint128_t)v18 << 64) | v18) ^ v5);
        if (((uint8_t)(v19 >> 32) & 1) != 0) {
            *(uint32_u *)(v4 + 160) = 0xffffffff;
        }
        if (((uint8_t)(v19 >> 48) & 1) != 0) {
            *(uint32_u *)(v4 + 200) = 0xffffffff;
        }
        v20 = v_sgt64x4(xor256(v17, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v9);
        v21 = concat256_128(v_truncsats32to16x8(v20), u128(0x700000006, 0x500000004));
        if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle64x4(v21, v21, 0, 2, 1, 3), 128) ^ v5) >> 32) & 1) != 0) {
            *(uint32_u *)(v4 + 240) = 0xffffffff;
        }
        if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle16x16(v20, v20, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14), 128) ^ v5) >> 48) & 1) != 0) {
            *(uint32_u *)(v4 + 280) = 0xffffffff;
        }
        v10 = v10 + 8;
        v4 = v4 + 320;
    } while ((((uint64_t)v3 + 7) & 0xfffffffffffffff8) != v10);
    if (v2 == 0) {
        if (v1 != NULL) {
            sub_144d9c130(v1); return;
        }
        return;
    }
    v22 = v1;
    for (;;) {
        v23 = *(uint32_u *)v22;
        if (v23 != -1) {
            v24 = a1->f0x8_64;
            v25 = (((uint64_t)v23 >> 33) ^ v23) * 0xff51afd7ed558ccd;
            v26 = ((v25 >> 33) ^ v25) * 0xc4ceb9fe1a85ec53;
            v27 = a1->f0x0_32 - 1;
            v28 = ((uint32_t)(v26 >> 33) ^ (uint32_t)v26) & v27;
            v29 = (struct s_145c07f00_32 *)(v24 + v28 * 40);
            if (v29->f0x0_32 != -1) {
                do {
                    v28 = ((uint32_t)((v24 + 40 + v28 * 40 - v24) >> 3) * 0xcccccccd) & v27;
                    v29 = (struct s_145c07f00_32 *)(v24 + v28 * 40);
                } while (v29->f0x0_32 != -1);
            }
            v30 = v22 + 8;
            v29->f0x0_32 = v23;
            v29->f0x8_64 = 0;
            v29->f0x10_8 = 0;
            *(uint128_u *)((void *)v29 + 24) = 0;
            sub_14192d780((void *)v29 + 8, v30);
            sub_140d95680(v30);
            *(uint32_u *)v22 = 0xffffffff;
        }
        v22 = v22 + 40;
        if ((uint64_t)v22 == (uint64_t)v1 + (uint64_t)v2 * 40) break;
    }
    if (v1 != NULL) {
        sub_144d9c130(v1); return;
    }
    return;
}
