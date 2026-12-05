#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141b9c660.h"
#include "unsorted/1400f6200.h"
#include "unsorted/140340810.h"
#include "unsorted/141b9c880.h"
#include "unsorted/141b9c8f0.h"
#include "unsorted/144f97130.h"

void sub_141b9c660(struct s_141b9c660_0 *a1)
{
    int32_t v1, v11, v18;
    v256_t v2, v6, v7, v8, v10, v13, v14, v15, v17;
    uint32_t v3;
    uint64_t v4, v5, v9, v12, v16;
    void *v19, *v20;
    uint64_t local_c0;
    uint8_t local_b8[24];
    uint8_t local_a0[88];

    v1 = (uint32_t)sub_1400f6200(100);
    local_c0 = v1 < 0 ? 0xffffffffffffffff : (uint64_t)(uint32_t)v1 << 3;
    v2 = zext256_64((uint64_t)(uint32_t)v1 - 1);
    *(v256_u *)&local_a0[24] = v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000);
    *(v256_u *)&local_a0[56] = xor256(v_shuffle64x4(v2, v2, 0, 0, 0, 0), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
    v3 = 0;
    do {
        v4 = local_c0;
        *(uint32_u *)&local_b8[16] = 0;
        *(uint64_u *)&local_b8[8] = 0;
        *(uint64_u *)&local_a0[12] = 0;
        *(uint32_u *)&local_b8[8] = v1;
        v5 = sub_144f97130(v4);
        v6 = *(v256_u *)&local_a0[24];
        v7 = *(v256_u *)&local_a0[56];
        v8 = concat256_128(__clobbered_ymm3h, __clobbered_xmm3);
        *(uint64_u *)local_b8 = v5;
        if (v1 != 0) {
            v9 = 0;
            do {
                v10 = xor256(v_sgt64x4(xor256(or256(v_shuffle64x4(zext256_64(v9), zext256_64(v9), 0, 0, 0, 0), v256(0x3, 0x2, 0x1, 0x0)), v6), v7), v_eq32x8(v8, v8));
                __unknown("unlifted vpmaskmovq mem=rw",   v5,   v9,   trunc128_256(v10),   0,   extract128_256(v10, 128),   0);
                v9 = v9 + 4;
            } while ((((uint64_t)(uint32_t)v1 + 3) & 0xfffffffffffffffc) != v9);
        }
        *(uint8_t *)&local_b8[23] = 0;
        v11 = (uint32_t)sub_1400f6200(10);
        *(uint32_u *)&local_a0[8] = v11;
        v12 = sub_144f97130(v11 < 0 ? 0xffffffffffffffff : (uint64_t)(uint32_t)v11 << 3);
        v13 = *(v256_u *)&local_a0[24];
        v14 = concat256_128(__clobbered_ymm4h, __clobbered_xmm4);
        *(uint64_u *)local_a0 = v12;
        if (v11 == 0) goto continue_b7;
        v15 = zext256_64((uint64_t)(uint32_t)v11 - 1);
        v16 = 0;
        do {
            v17 = xor256(v_sgt64x4(xor256(or256(v_shuffle64x4(zext256_64(v16), zext256_64(v16), 0, 0, 0, 0), v256(0x3, 0x2, 0x1, 0x0)), v13), xor256(v_shuffle64x4(v15, v15, 0, 0, 0, 0), v13)), v_eq32x8(v14, v14));
            __unknown("unlifted vpmaskmovq mem=rw",   v12,   v16,   trunc128_256(v17),   0,   extract128_256(v17, 128),   0);
            v16 = v16 + 4;
        } while ((((uint64_t)(uint32_t)v11 + 3) & 0x1fffffffc) != v16);
    continue_b7:
        *(uint8_t *)&local_a0[23] = 0;
        v18 = a1->f0x210_32;
        a1->f0x210_32 = v18 + 1;
        v19 = (void *)a1 + (int64_t)v18 * 48;
        sub_141b9c880(v19);
        sub_141b9c8f0(v19, local_b8);
        v20 = v19 + 24;
        sub_141b9c880(v20);
        sub_141b9c8f0(v20, local_a0);
        sub_141b9c880(local_a0);
        sub_141b9c880(local_b8);
        v3 = v3 + 1;
    } while (v3 != 11);
    return;
}
