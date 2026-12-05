#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142d549e0.h"
#include "unsorted/140001000.h"
#include "unsorted/140004b40.h"
#include "unsorted/14003c8e0.h"
#include "unsorted/14047eb00.h"
#include "unsorted/1407d1750.h"
#include "unsorted/140a8e210.h"
#include "unsorted/141795430.h"
#include "unsorted/142d16200.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144d9dab0.h"
#include "unsorted/144dc06e0.h"
#include "unsorted/145302dc0.h"

void sub_142d549e0(struct s_142d549e0_0 *a1, struct s_145302dc0_1 *a2)
{
    void *v1, *v18, *v26, *v34;
    uint128_t v2, v3, v4, v32;
    float v5, v6;
    v256_t v7, v8, v9, v10, v19, v20, v23, v27, v28, v29, v30, v31, v33, v36;
    int32_t v11;
    uint64_t v12, v17, v21, v22, v24, v25, v35;
    uint16_t v13, v14, v15, v16;
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;

    sub_140004b40(&g_149298b98);
    if (*(uint64_u *)&g_147c31f10 == (uint64_t)a2) {
        sub_144d9dab0(&g_149298b98); return;
    }
    v1 = *(ptr_u *)&g_14ab56e38;
    if (v1 == NULL) {
        sub_144d9dab0(&g_149298b98); return;
    }
    local_d8 = *(uint128_t *)((void *)a2 + 112);
    sub_144dc3790(&local_d8, &local_b8);
    local_e8 = *(uint128_t *)(v1 + 112);
    sub_144dc3790(&local_e8, &local_c8);
    v2 = v_fsub32x4(local_c8, local_b8);
    v3 = v_shuffle32x4(v_fmul32x4(v2, v2), 0, 0, 1, 2, 7);
    v4 = v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7));
    v5 = *(float_u *)&g_147c31f18;
    v6 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7)));
    if (!(v5 > v6)) {
        if (v5 != 0.0f) {
            sub_144d9dab0(&g_149298b98); return;
        }
    }
    v7 = *(v256_u *)a1;
    v8 = *(v256_u *)((void *)a1 + 32);
    v9 = *(v256_u *)((void *)a1 + 64);
    *(v256_u *)&g_147c31da0 = *(v256_u *)((void *)a1 + 96);
    *(v256_u *)&g_147c31d80 = v9;
    *(v256_u *)&g_147c31d60 = v8;
    *(v256_u *)&g_147c31d40 = v7;
    *(uint8_t *)&g_147c31dc0 = a1->f0x80_8;
    *(uint32_u *)&g_147c31dc4 = a1->f0x84_32;
    v10 = *(v256_u *)((void *)a1 + 164);
    *(v256_u *)&g_147c31dc8 = *(v256_u *)((void *)a1 + 136);
    *(v256_u *)&g_147c31de4 = v10;
    if ((void *)a1 != &g_147c31d40) {
        v11 = a1->f0xd4_32;
        *(uint32_u *)&g_147c31e14 = v11;
        if (v11 != 0) {
            v12 = 0;
            do {
                *(uint32_u *)(g_147c31e04 + v12) = *(uint32_u *)((void *)a1 + v12 + 196);
                v12 = v12 + 4;
            } while ((uint64_t)((int64_t)v11 << 2) != v12);
        }
        v13 = *(uint16_u *)&g_147c31e20;
        v14 = a1->f0xe0_16;
        if (v13 == v14 || *(uint16_u *)&g_147c31e22 == 0) {
            v15 = v13;
            v16 = v14;
        } else {
            v17 = *(uint64_u *)&g_147c31e18;
            if (v17 == 0) {
                v15 = v13;
                v16 = v14;
            } else {
                sub_144d9c130(v17);
                v15 = *(uint16_u *)&g_147c31e20;
                v16 = a1->f0xe0_16;
            }
        }
        if (v15 != v16) {
            *(uint16_u *)&g_147c31e20 = v16;
            *(uint16_u *)&g_147c31e22 = v16;
            if (v16 == 0) {
                *(uint64_u *)&g_147c31e18 = 0;
                goto L_b24;
            }
            v18 = (void *)sub_144d9c140(4, (uint32_t)v16 << 2);
            v19 = concat256_128(__clobbered_ymm4h, __clobbered_xmm4);
            v20 = v_eq32x8(v19, v19);
            v21 = (uint64_t)v16 + 0x3fffffffffffffff;
            v22 = v21 & 0x3fffffffffffffff;
            v23 = or256(v_shuffle64x4(zext256_64(v22), zext256_64(v22), 0, 0, 0, 0), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
            v24 = 0;
            v25 = 0;
            do {
                v26 = v18 + v24;
                v27 = v_shuffle64x4(zext256_64(v25), zext256_64(v25), 0, 0, 0, 0);
                v28 = concat256_128(v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v26 + 24), (uint128_t)((uint64_t)v26 + 28), 0, 2), v_shuffle64x2((uint128_t)((uint64_t)v26 + 16), (uint128_t)((uint64_t)v26 + 20), 0, 2)), v256(0, 0, 0, 0))), v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v26 + 8), (uint128_t)((uint64_t)v26 + 12), 0, 2), v_shuffle64x2((uint128_t)(uint64_t)v26, (uint128_t)((uint64_t)v26 + 4), 0, 2)), v256(0, 0, 0, 0))));
                v29 = xor256(v_shuffle64x4(v28, v28, 0, 2, 1, 3), v20);
                v30 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(or256(v27, v256(0x7, 0x6, 0x5, 0x4)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v23)), v_truncsats32to16x8(v_sgt64x4(xor256(or256(v27, v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v23)));
                v31 = xor256(v_shuffle64x4(v30, v30, 0, 2, 1, 3), v20);
                v32 = (((uint128_t)v_truncsats32to16x4(extract128_256(v31, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v31))) & (((uint128_t)v_truncsats32to16x4(extract128_256(v29, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v29)));
                v33 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v32, v32, 0, 2, 1, 3)), 31);
                __unknown("unlifted vpmaskmovd mem=rw",   v18,   v25,   0,   trunc128_256(v33),   0,   extract128_256(v33, 128));
                v25 = v25 + 8;
                v24 = v24 + 32;
            } while (v22 - ((uint32_t)v21 & 7) + 8 != v25);
            *(ptr_u *)&g_147c31e18 = v18;
            v16 = *(uint16_u *)&g_147c31e20;
        } else {
            v18 = *(ptr_u *)&g_147c31e18;
        }
        if (v16 != 0) {
            v34 = (void *)a1->f0xd8_64;
            v35 = 0;
            do {
                *(uint32_u *)(v18 + v35) = *(uint32_u *)(v34 + v35);
                v35 = v35 + 4;
            } while ((uint32_t)v16 << 2 != v35);
        }
    }
L_b24:
    v36 = *(v256_u *)((void *)a1 + 232);
    *(v256_u *)&g_147c31e40 = *(v256_u *)((void *)a1 + 256);
    *(v256_u *)&g_147c31e28 = v36;
    sub_14047eb00(&g_147c31e60, (void *)a1 + 288);
    memcpy(&g_147c31e70, (void *)a1 + 304, 157);
    sub_145302dc0(&g_147c31f10, a2);
    *(float_u *)&g_147c31f18 = v6;
    sub_144d9dab0(&g_149298b98); return;
}
