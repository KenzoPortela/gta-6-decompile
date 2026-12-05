#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1454e64e0.h"
#include "unsorted/140040120.h"

void sub_1454e64e0(float a1, float a2, float a3, float a4, uint64_t a5, uint64_t a6)
{
    struct s_1454e64e0_33 *v1;
    struct s_1454e64e0_32 *v2;
    uint16_t v3, v10, v16;
    void *v4;
    uint64_t v5, v7, v13, v18, v20, v21, v22;
    uint32_t v6;
    int32_t v8, v9, v11, v12, v15, v17;
    v256_t v14, v25;
    uint128_t v19, v23, v24, v26, v27;

    v1 = (struct s_1454e64e0_33 *)a5;
    v2 = (struct s_1454e64e0_32 *)a6;
    v3 = v2->f0x8_16;
    if (v3 == 0) {
        return;
    }
    v4 = (void *)v2->f0x0_64;
    v5 = 0;
    v6 = 2;
    v7 = 0;
    while (*(uint64_u *)(v4 + (v5 << 3)) != ((f32_to_i32_trunc(a1) & 0xffff) | ((f32_to_i32_trunc(a2) << 16) | (((uint64_t)(f32_to_i32_trunc(a3) & 0xffff) << 32) | ((uint64_t)f32_to_i32_trunc(a4) << 48))))) {
        v5 = v5 + 1;
        if (v5 == v3) {
            return;
        }
        v6 = v6 - 1;
        v7 = v7 + 44;
    }
    v8 = (uint16_t)v5;
    v9 = (uint32_t)v1->f0x8_16 - 1;
    if (v9 <= v8) {
        v10 = v9;
    } else {
        v11 = v5;
        do {
            v12 = v11 + 1;
            v13 = v1->f0x0_64 + v7;
            v14 = *(v256_u *)(v13 + 44);
            *(v256_u *)(v13 + 12) = *(v256_u *)(v13 + 56);
            *(v256_u *)v13 = v14;
            v15 = (uint32_t)v1->f0x8_16 - 1;
            v11 = v12;
            v7 = v7 + 44;
        } while (v15 > v11);
        v10 = v15;
    }
    v1->f0x8_16 = v10;
    v16 = v2->f0x8_16;
    v17 = (uint64_t)v16 - 1;
    if (v17 > v8) {
        v18 = v2->f0x0_64;
        v19 = (uint32_t)(v16 + (uint64_t)~(uint32_t)v5 - 1);
        v20 = 0;
        do {
            v21 = v20 + 4;
            v22 = (uint16_t)(v5 + v20);
            v23 = (uint32_t)v20;
            v24 = v_shuffle32x4(v23, v23, 0, 0, 0, 0) | u128(0x300000002, 0x100000000);
            v25 = v_sext32to64x4(v_eq32x4(v24, v_umin32x4(v24, v_shuffle32x4(v19, v19, 0, 0, 0, 0))));
            __unknown("unlifted vpmaskmovq mem=read",   v18,   v22,   trunc128_256(v25),   extract128_256(v25, 128),   &v26,   &v27);
            __unknown("unlifted vpmaskmovq mem=rw",   v18,   v22,   trunc128_256(v25),   v27,   extract128_256(v25, 128),   v26);
            v20 = v21;
        } while (((v6 + v16) & 0xfffffffc) != (uint32_t)v20);
    }
    v2->f0x8_16 = v17;
    return;
}
