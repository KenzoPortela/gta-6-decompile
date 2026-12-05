#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141d76d50.h"
#include "unsorted/1400f6200.h"
#include "unsorted/141868960.h"
#include "unsorted/141d97b50.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144f97130.h"
#include "unsorted/145ac9de0.h"

void sub_141d76d50(void *a1, void *a2)
{
    uint32_t v1, v8, v10, v19;
    int32_t v2, v12;
    uint64_t v3, v6, v13, v15, v20, v21, v22;
    v256_t v4, v5, v7, v24, v25;
    uint8_t v9;
    void *v11, *v14, *v18;
    struct s_141d76d50_32 *v16, *v17;
    struct s_141d76d50_33 *v23;

    v1 = *(uint32_u *)&g_1492ab4a0;
    if (v1 == 0) {
        v2 = (uint32_t)sub_1400f6200(10);
        *(uint32_u *)&g_1492ab4a0 = v2;
        v3 = sub_144f97130(v2 > -1 ? (uint64_t)(uint32_t)v2 << 3 : 0xffffffffffffffff);
        *(uint64_u *)&g_1492ab498 = v3;
        if (v2 != 0) {
            v4 = concat256_128(__clobbered_ymm3h, __clobbered_xmm3);
            v5 = zext256_64((uint64_t)(uint32_t)v2 - 1);
            v6 = 0;
            do {
                v7 = xor256(v_sgt64x4(xor256(or256(v_shuffle64x4(zext256_64(v6), zext256_64(v6), 0, 0, 0, 0), v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), xor256(v_shuffle64x4(v5, v5, 0, 0, 0, 0), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000))), v_eq32x8(v4, v4));
                __unknown("unlifted vpmaskmovq mem=rw",   v3,   v6,   0,   trunc128_256(v7),   0,   extract128_256(v7, 128));
                v6 = v6 + 4;
            } while ((((uint64_t)(uint32_t)v2 + 3) & 0xfffffffffffffffc) != v6);
        }
        *(uint8_t *)&g_1492ab4af = 1;
        v8 = v2;
        v9 = 0;
    } else {
        v8 = v1;
        v9 = *(uint8_t *)&g_1492ab4af == 0;
    }
    v10 = *(uint32_u *)&g_1492ab4a8 + 1;
    *(uint32_u *)&g_1492ab4a8 = v10;
    if (v10 != v8 || v9 != 0) {
        v11 = *(ptr_u *)&g_1492ab498;
    } else {
        v12 = (uint32_t)sub_1400f6200(v8);
        v13 = (uint64_t)(uint32_t)v12 << 3;
        v11 = (void *)sub_144f97130(v12 > -1 ? v13 : 0xffffffffffffffff);
        memset(v11, 0, v13);
        v14 = *(ptr_u *)&g_1492ab498;
        if (v8 != 0) {
            v15 = 0;
            do {
                v16 = *(ptr_u *)(v14 + (v15 << 3));
                while (v16 != NULL) {
                    v17 = (struct s_141d76d50_32 *)v16->f0x90_64;
                    v18 = v11 + ((v16->f0x0_64 % (uint32_t)v12) << 3);
                    v16->f0x90_64 = *(uint64_u *)v18;
                    *(ptr_u *)v18 = v16;
                    v16 = v17;
                }
                v15 = v15 + 1;
            } while (v15 != v8);
        }
        *(uint32_u *)&g_1492ab4a0 = v12;
        if (v14 == NULL) {
            v19 = v12;
        } else {
            sub_144d9c130(v14);
            v19 = *(uint32_u *)&g_1492ab4a0;
        }
        *(ptr_u *)&g_1492ab498 = v11;
        v8 = v19;
    }
    v20 = *(uint64_u *)a1;
    v21 = (v20 % v8) << 3;
    v22 = *(uint64_u *)(v11 + v21);
    v23 = (struct s_141d76d50_33 *)sub_144f97130(160);
    if (v23 != NULL) {
        v23->f0x0_64 = v20;
        v24 = *(v256_u *)a2;
        v25 = *(v256_u *)(a2 + 48);
        *(v256_u *)((void *)v23 + 48) = *(v256_u *)(a2 + 32);
        *(v256_u *)((void *)v23 + 16) = v24;
        *(v256_u *)((void *)v23 + 64) = v25;
        v23->f0x60_64 = 0;
        v23->f0x68_32 = 0;
        sub_145ac9de0((void *)v23 + 96, a2 + 80);
        v23->f0x70_64 = 0;
        v23->f0x78_32 = 0;
        sub_141d97b50((void *)v23 + 112, a2 + 96);
        v23->f0x80_64 = 0;
        v23->f0x88_32 = 0;
        sub_141868960((void *)v23 + 128, a2 + 112);
        v23->f0x90_64 = v22;
        v11 = *(ptr_u *)&g_1492ab498;
    }
    *(ptr_u *)(v11 + v21) = v23;
    return;
}
