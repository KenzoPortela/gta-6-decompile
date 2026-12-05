#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143a91a80.h"
#include "unsorted/140004b40.h"
#include "unsorted/1400189b0.h"
#include "unsorted/1400f0e10.h"
#include "unsorted/140253860.h"
#include "unsorted/140f7f0f0.h"
#include "unsorted/141db4810.h"
#include "unsorted/144d9dab0.h"

void sub_143a91a80(uint32_t a1)
{
    int32_t v1, v7, v8, v18, v19, v23;
    uint128_t v2, v3, v16, v17, v29, v30;
    void *v4, *v20;
    uint64_t v5, v11, v13, v14, v21, v26, v27;
    struct s_143a91a80_32 *v6;
    v256_t v9, v10, v12, v15, v24, v25, v28;
    struct s_143a91a80_33 *v22;

    sub_140004b40(&g_149237d50);
    v1 = *(uint32_u *)&g_149237d18;
    if (v1 < 1) {
        v2 = __clobbered_xmm3;
        v3 = __clobbered_ymm3h;
    } else {
        v4 = (void *)&g_149237cf8;
        v5 = 0;
        for (;;) {
            v6 = *(ptr_u *)(v4 - 8);
            if (*(uint32_u *)v6->f0x0_64 == a1) break;
            v5 = v5 + 1;
            if ((uint64_t)v1 == v5) {
                v2 = __clobbered_xmm3;
                v3 = __clobbered_ymm3h;
                goto L_b13;
            }
            v4 = v4 + 8;
        }
        if (v6->f0x14_32 != 0) {
            sub_140255b80();
            v6->f0x14_32 = 0;
        }
        v6->f0x10_32 = 0;
        v6->f0x0_64 = 0;
        if ((void *)v6 != &g_149237d80) {
            v7 = *(uint32_u *)&g_149237ce8;
            *(uint32_u *)&g_149237ce8 = v7 + 1;
            *(ptr_u *)(g_149237cc8 + ((int64_t)v7 << 3)) = v6;
        }
        v8 = *(uint32_u *)&g_149237d18 - 1;
        if (v8 <= (int32_t)v5) {
            v2 = __clobbered_xmm3;
            v3 = __clobbered_ymm3h;
        } else {
            v9 = concat256_128(__clobbered_ymm3h, __clobbered_xmm3);
            v10 = v_eq32x8(v9, v9);
            v11 = (uint32_t)v8 - v5;
            v12 = zext256_64(v11 - 1);
            v13 = 0;
            do {
                v14 = v13 + 4;
                v15 = xor256(v_sgt64x4(xor256(or256(v_shuffle64x4(zext256_64(v13), zext256_64(v13), 0, 0, 0, 0), v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), xor256(v_shuffle64x4(v12, v12, 0, 0, 0, 0), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000))), v10);
                __unknown("unlifted vpmaskmovq mem=read",   v4,   trunc128_256(v15),   extract128_256(v15, 128),   &v16,   &v17);
                __unknown("unlifted vpmaskmovq mem=rw",   v4,   trunc128_256(v15),   v17,   extract128_256(v15, 128),   v16);
                v13 = v14;
                v4 = v4 + 32;
            } while (((v11 + 3) & 0xfffffffffffffffc) != v13);
            v2 = trunc128_256(v10);
            v3 = extract128_256(v10, 128);
        }
        *(uint32_u *)&g_149237d18 = v8;
    }
L_b13:
    v18 = *(uint32_u *)&g_149237cc0;
    if (v18 < 1) {
        sub_144d9dab0(&g_149237d50); return;
    }
    v19 = v18 - 1;
    v20 = (void *)&g_149237ca8;
    v21 = 0;
    for (;;) {
        v22 = *(ptr_u *)(v20 - 8);
        if (*(uint32_u *)v22->f0x0_64 == a1) break;
        v21 = v21 + 1;
        if ((uint64_t)v18 == v21) {
            sub_144d9dab0(&g_149237d50); return;
        }
        v20 = v20 + 8;
    }
    v22->f0x10_32 = 0;
    v22->f0x0_64 = 0;
    if ((void *)v22 != &g_149237d80) {
        v23 = *(uint32_u *)&g_149237ce8;
        *(uint32_u *)&g_149237ce8 = v23 + 1;
        *(ptr_u *)(g_149237cc8 + ((int64_t)v23 << 3)) = v22;
    }
    if (v19 > (int32_t)v21) {
        v24 = concat256_128(v3, v2);
        v25 = zext256_64(~v21 + (uint32_t)v19);
        v26 = 0;
        do {
            v27 = v26 + 4;
            v28 = xor256(v_sgt64x4(xor256(or256(v_shuffle64x4(zext256_64(v26), zext256_64(v26), 0, 0, 0, 0), v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), xor256(v_shuffle64x4(v25, v25, 0, 0, 0, 0), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000))), v_eq32x8(v24, v24));
            __unknown("unlifted vpmaskmovq mem=read",   v20,   trunc128_256(v28),   extract128_256(v28, 128),   &v29,   &v30);
            __unknown("unlifted vpmaskmovq mem=rw",   v20,   trunc128_256(v28),   v30,   extract128_256(v28, 128),   v29);
            v26 = v27;
            v20 = v20 + 32;
        } while ((((uint64_t)(uint32_t)v19 + 3 - v21) & 0xfffffffffffffffc) != v26);
    }
    *(uint32_u *)&g_149237cc0 = v19;
    sub_144d9dab0(&g_149237d50); return;
}
