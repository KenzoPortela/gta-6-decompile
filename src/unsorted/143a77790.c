#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143a77790.h"
#include "unsorted/140005030.h"
#include "unsorted/1401d5fa0.h"
#include "unsorted/14060a5a0.h"
#include "unsorted/14060a8c0.h"
#include "unsorted/14060a900.h"
#include "unsorted/14060a940.h"
#include "unsorted/141f8a570.h"
#include "unsorted/143a76f90.h"

int8_t sub_143a77790(struct s_143a77790_0 *a1, int32_t a2, void *a3, uint64_t a4, uint64_t a5, uint32_t a6, uint32_t a7)
{
    struct s_143a77790_32 *v1;
    int32_t v2, v10;
    uint128_t v3, v4, v19, v21, v22;
    struct s_143a77790_33 *v5;
    int64_t v6, v8;
    struct s_141f8a570_0 *v7, *v9;
    uint64_t v11, v12, v14, v16;
    v256_t v13, v15, v18, v20;
    void *v17, *v23;
    uint64_t local_b0;
    uint8_t local_a8[36];

    v1 = (struct s_143a77790_32 *)a1->f0x90_64;
    v2 = v1->f0x40e0_32;
    if (v2 <= a2) {
        return v2 > a2;
    }
    v3 = a7;
    v4 = a6;
    v5 = (struct s_143a77790_33 *)a5;
    local_b0 = a4;
    *(uint64_u *)&local_a8[16] = 0;
    *(uint32_u *)&local_a8[32] = 0xffffffff;
    sub_14060a860(local_a8);
    *(uint128_t *)local_a8 = v_shuffle32x4(*(uint128_t *)a3, *(uint128_u *)local_a8, 0, 1, 2, 7);
    sub_14060a940(local_a8, atan2f((uint128_t)v5->f0x0_32 ^ u128(0x8000000080000000, 0x8000000080000000), v5->f0x4_32));
    sub_14060a900(local_a8, v4);
    sub_14060a8c0(local_a8, v3);
    v6 = a2;
    v7 = (void *)v1 + ((int64_t)v2 << 6) + 8416;
    v8 = v2;
    do {
        v9 = (void *)v7 - 64;
        v8 = v8 - 1;
        sub_141f8a570(v7, v9);
        v7 = v9;
    } while (v8 > v6);
    v1->f0x40e0_32 = v1->f0x40e0_32 + 1;
    sub_141f8a570((void *)v1 + 8416 + (v6 << 6), local_a8);
    v10 = a1->f0x498_32;
    if (v10 <= a2) {
        v11 = local_b0;
        v12 = __clobbered_r8;
    } else {
        v11 = local_b0;
        v13 = concat256_128(__clobbered_ymm3h, __clobbered_xmm3);
        v14 = v10 - v6;
        v15 = zext256_64(v14 - 1);
        v16 = 0;
        v17 = (void *)a1 + ((int64_t)v10 << 3) + 128;
        do {
            v12 = v16 + 4;
            v18 = xor256(v_sgt64x4(xor256(or256(v_shuffle64x4(zext256_64(v16), zext256_64(v16), 0, 0, 0, 0), v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), xor256(v_shuffle64x4(v15, v15, 0, 0, 0, 0), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000))), v_eq32x8(v13, v13));
            v19 = ((uint128_t)v_truncsats32to16x4(extract128_256(v18, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v18));
            v20 = v_sext32to64x4(v_shuffle32x4(v19, v19, 3, 2, 1, 0));
            __unknown("unlifted vpmaskmovq mem=read",   v17,   trunc128_256(v20),   extract128_256(v20, 128),   &v21,   &v22);
            __unknown("unlifted vpmaskmovq mem=rw",   v17,   trunc128_256(v20),   v22,   extract128_256(v20, 128),   v21);
            v16 = v12;
            v17 = v17 - 32;
        } while (((v14 + 3) & 0xfffffffffffffffc) != v16);
    }
    a1->f0x498_32 = v10 + 1;
    *(uint64_u *)((void *)a1 + (v6 << 3) + 152) = v11;
    v23 = *(ptr_u *)&local_a8[16];
    if (v23 != NULL) {
        VCALL(v23, 0)(v23, 1, v12, v11);
    }
    return v2 > a2;
}
