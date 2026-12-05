#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1419e7260.h"
#include "unsorted/1400fd6e0.h"
#include "unsorted/140521ee0.h"
#include "unsorted/141171930.h"
#include "unsorted/1419e73f0.h"

void sub_1419e7260(void *a1)
{
    int32_t v1, v4, v15, v16;
    uint128_t v2, v3, v13, v14, v25, v26;
    void *v5, *v17;
    uint64_t v6, v10, v11, v18, v22, v23;
    v256_t v7, v8, v9, v12, v19, v20, v21, v24;

    sub_1400fd6e0(&g_149e56ee8);
    v1 = *(uint32_u *)&g_149e57318;
    if (v1 < 1) {
        v2 = __clobbered_xmm3;
        v3 = __clobbered_ymm3h;
    } else {
        v4 = v1 - 1;
        v5 = (void *)&g_149e57120;
        v6 = 0;
        for (;;) {
            if (*(uint64_u *)(v5 - 8) != (uint64_t)a1) goto continue_1419e7295;
            if (v4 <= (int32_t)v6) {
                v2 = __clobbered_xmm3;
                v3 = __clobbered_ymm3h;
            } else {
                v7 = concat256_128(__clobbered_ymm3h, __clobbered_xmm3);
                v8 = v_eq32x8(v7, v7);
                v9 = zext256_64(~v6 + (uint32_t)v4);
                v10 = 0;
                do {
                    v11 = v10 + 4;
                    v12 = xor256(v_sgt64x4(xor256(or256(v_shuffle64x4(zext256_64(v10), zext256_64(v10), 0, 0, 0, 0), v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), xor256(v_shuffle64x4(v9, v9, 0, 0, 0, 0), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000))), v8);
                    __unknown("unlifted vpmaskmovq mem=read",   v5,   trunc128_256(v12),   extract128_256(v12, 128),   &v13,   &v14);
                    __unknown("unlifted vpmaskmovq mem=rw",   v5,   trunc128_256(v12),   v14,   extract128_256(v12, 128),   v13);
                    v10 = v11;
                    v5 = v5 + 32;
                } while ((((uint64_t)(uint32_t)v4 + 3 - v6) & 0xfffffffffffffffc) != v10);
                v2 = trunc128_256(v8);
                v3 = extract128_256(v8, 128);
            }
            *(uint32_u *)&g_149e57318 = v4;
            break;
        continue_1419e7295:
            v6 = v6 + 1;
            if ((uint32_t)v1 == v6) {
                v2 = __clobbered_xmm3;
                v3 = __clobbered_ymm3h;
                break;
            }
            v5 = v5 + 8;
        }
    }
    v15 = *(uint32_u *)&g_149e57110;
    if (v15 <= 0) {
        sub_1419e73f0(a1, __noarg, __noarg, v2);
        sub_140522430(&g_149e56ee8); return;
    }
    v16 = v15 - 1;
    v17 = (void *)&g_149e56f18;
    v18 = 0;
    for (; *(uint64_u *)(v17 - 8) != (uint64_t)a1; v17 = (uint64_t)v17 + 8) {
        v18 = v18 + 1;
        if ((uint32_t)v15 == v18) {
            sub_1419e73f0(a1, __noarg, __noarg, v2);
            sub_140522430(&g_149e56ee8); return;
        }
    }
    if (v16 > (int32_t)v18) {
        v19 = concat256_128(v3, v2);
        v20 = v_eq32x8(v19, v19);
        v21 = zext256_64(~v18 + (uint32_t)v16);
        v22 = 0;
        do {
            v23 = v22 + 4;
            v24 = xor256(v_sgt64x4(xor256(or256(v_shuffle64x4(zext256_64(v22), zext256_64(v22), 0, 0, 0, 0), v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), xor256(v_shuffle64x4(v21, v21, 0, 0, 0, 0), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000))), v20);
            __unknown("unlifted vpmaskmovq mem=read",   v17,   trunc128_256(v24),   extract128_256(v24, 128),   &v25,   &v26);
            __unknown("unlifted vpmaskmovq mem=rw",   v17,   trunc128_256(v24),   v26,   extract128_256(v24, 128),   v25);
            v22 = v23;
            v17 = v17 + 32;
        } while ((((uint64_t)(uint32_t)v16 + 3 - v18) & 0xfffffffffffffffc) != v22);
        v2 = trunc128_256(v20);
    }
    *(uint32_u *)&g_149e57110 = v16;
    sub_1419e73f0(a1, __noarg, __noarg, v2);
    sub_140522430(&g_149e56ee8); return;
}
