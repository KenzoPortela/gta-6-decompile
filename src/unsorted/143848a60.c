#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143848a60.h"
#include "unsorted/140001000.h"
#include "unsorted/140014c20.h"
#include "unsorted/14096a6c0.h"
#include "unsorted/1414e35c0.h"
#include "unsorted/1414e3c00.h"
#include "unsorted/1417e3380.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144db5e10.h"
#include "unsorted/144ed5ad0.h"
#include "unsorted/144f2aa50.h"
#include "unsorted/1450e1760.h"

void sub_143848a60(struct s_143848a60_0 *a1)
{
    uint64_t v1, v3, v6, v9, v11, v16, v18, v19;
    struct s_144db62b0_0 *v2;
    uint32_t v4, v12, v14, v15, v27;
    void *v5, *v7, *v8, *v10, *v17, *v20;
    struct s_143848a60_32 *v13;
    float v21, v22, v26;
    uint128_t v23, v24, v25;
    uint8_t local_a8[32];

    a1->f0x180_32 = 0;
    sub_144f2b0e0(local_a8);
    v1 = sub_1417e3880(a1->f0x54_32, a1->f0x70_8);
    v2 = (struct s_144db62b0_0 *)a1->f0x90_64;
    v3 = sub_1450e1770(v2);
    v4 = a1->f0xec_32;
    if (v4 != 0) {
        v5 = (void *)a1->f0xf0_64;
        v6 = 0;
        do {
            v7 = v5 + v6;
            v8 = v7 + 272;
            v9 = *(uint64_u *)v8;
            *(uint32_u *)(v7 + 268) = 0;
            if (v9 != 0) {
                sub_144d9c130(v9);
            }
            *(uint32_u *)(v7 + 264) = 0;
            *(uint64_u *)v8 = 0;
            *(uint32_u *)(v7 + 236) = 0;
            v10 = v7 + 240;
            v11 = *(uint64_u *)v10;
            if (v11 != 0) {
                sub_144d9c130(v11);
            }
            *(uint32_u *)(v7 + 232) = 0;
            *(uint64_u *)v10 = 0;
            v6 = v6 + 288;
        } while (((uint64_t)v4 << 5) + ((uint64_t)v4 << 8) != v6);
    }
    a1->f0xec_32 = 0;
    *(ptr_u *)&local_a8[24] = (void *)a1 + 232;
    if (a1->f0xe8_32 >= (uint32_t)v3) {
        if ((uint32_t)v3 == 0) {
            return;
        }
    } else {
        sub_1414e3c00((void *)a1 + 232, (uint32_t)v3);
    }
    v12 = 0;
    for (;;) {
        v13 = (struct s_143848a60_32 *)sub_144ed5ad0(v2, v12);
        if (v13 == NULL) goto continue_b21;
        v14 = v13->f0x8_32;
        v15 = a1->f0xec_32;
        if (v15 != a1->f0xe8_32) {
            v16 = v15;
        } else {
            sub_1414e3c00(*(uint64_u *)&local_a8[24], (v15 < 2 ? 1 : v15 >> 1) + v15);
            v16 = a1->f0xec_32;
        }
        v17 = (void *)a1->f0xf0_64;
        a1->f0xec_32 = v16 + 1;
        v18 = (uint64_t)(uint32_t)v16 * 288 + (uint64_t)v17;
        if (v17 == NULL) {
            v19 = *(uint32_u *)(v18 + 248);
        } else {
            *(v256_u *)(v18 + 76) = v256(0, 0, 0, 0);
            *(v256_u *)(v18 + 64) = v256(0, 0, 0, 0);
            *(v256_u *)(v18 + 32) = v256(0, 0, 0, 0);
            *(v256_u *)v18 = v256(0, 0, 0, 0);
            *(uint32_u *)(v18 + 104) = 26;
            *(uint128_t *)(v18 + 112) = 0;
            *(uint32_u *)(v18 + 128) = 0;
            *(uint64_u *)(v18 + 144) = 0;
            *(uint64_u *)((void *)(v18 + 144) + 8) = 0x3f80000000000000;
            *(uint64_u *)(v18 + 160) = 0x40490fdb;
            *(uint128_t *)(v18 + 176) = 0;
            *(uint8_t *)(v18 + 168) = 0;
            *(uint64_u *)(v18 + 192) = 0;
            *(uint64_u *)((void *)(v18 + 192) + 8) = 0x3f80000000000000;
            *(uint128_t *)(v18 + 208) = 0;
            *(uint32_u *)(v18 + 224) = 0;
            *(uint32_u *)(v18 + 248) = v12;
            *(uint32_u *)(v18 + 252) = v14;
            *(uint32_u *)(v18 + 256) = 0;
            *(uint128_u *)(v18 + 232) = 0;
            *(uint128_u *)(v18 + 264) = 0;
            v19 = v12;
        }
        v20 = (void *)(v18 + 112);
        sub_1414e35c0(a1, v19, (uint32_t)v1, v20, v18 + 144, v18 + 176, v18 + 192);
        v21 = *(float_u *)(v18 + 120);
        if (1.0f > as_f32(as_u32(*(float_u *)&local_a8[8] - v21) & 0x7fffffff)) {
            *(float_u *)&local_a8[8] = v21;
        }
        v22 = a1->f0x180_f32;
        v23 = v_fsub32x4(*(uint128_t *)local_a8, *(uint128_u *)v20);
        v24 = v_shuffle32x4(v_fmul32x4(v23, v23), 0, 0, 1, 2, 7);
        v25 = v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7));
        v26 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v25, v25, 0, 2, 4, 6), v_shuffle32x4(v25, v25, 1, 3, 5, 7)));
        if (v26 > v22 * v22) {
            a1->f0x180_f32 = f32_sqrt(v26);
        }
    continue_b21:
        v27 = v12 + 1;
        if ((uint32_t)v3 == v27) {
            return;
        }
        v12 = v27;
    }
}
