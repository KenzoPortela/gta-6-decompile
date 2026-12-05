#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141da60a0.h"
#include "unsorted/1400f6200.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144f97130.h"

void sub_141da60a0(uint32_t a1, uint64_t a2)
{
    uint32_t v1, v8, v12, v14, v20;
    int32_t v2;
    void *v3, *v13, *v19;
    v256_t v4, v5, v7;
    uint64_t v6, v9, v15, v16;
    struct s_141da60a0_32 *v10, *v11;
    struct s_141da60a0_33 *v17, *v18;

    v1 = *(uint32_u *)&g_149fed100;
    if (v1 == 0) {
        v2 = (uint32_t)sub_1400f6200(10);
        *(uint32_u *)&g_149fed100 = v2;
        v3 = (void *)sub_144f97130(v2 > -1 ? (uint64_t)(uint32_t)v2 << 3 : 0xffffffffffffffff);
        *(ptr_u *)&g_149fed0f8 = v3;
        if (v2 != 0) {
            v4 = concat256_128(__clobbered_ymm3h, __clobbered_xmm3);
            v5 = zext256_64((uint64_t)(uint32_t)v2 - 1);
            v6 = 0;
            do {
                v7 = xor256(v_sgt64x4(xor256(or256(v_shuffle64x4(zext256_64(v6), zext256_64(v6), 0, 0, 0, 0), v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), xor256(v_shuffle64x4(v5, v5, 0, 0, 0, 0), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000))), v_eq32x8(v4, v4));
                __unknown("unlifted vpmaskmovq mem=rw",   v6,   v3,   0,   trunc128_256(v7),   0,   extract128_256(v7, 128));
                v6 = v6 + 4;
            } while ((((uint64_t)(uint32_t)v2 + 3) & 0xfffffffffffffffc) != v6);
        }
        *(uint8_t *)&g_149fed10f = 1;
        v8 = v2;
    } else {
        v8 = v1;
        v3 = *(ptr_u *)&g_149fed0f8;
    }
    v9 = a1 % v8;
    v10 = *(ptr_u *)(v3 + (v9 << 3));
    v11 = v10;
    while (v11 != NULL) {
        if (v11->f0x0_32 == a1) {
            v11->f0x8_64 = a2;
            return;
        }
        v11 = (struct s_141da60a0_32 *)v11->f0x10_64;
    }
    v12 = *(uint32_u *)&g_149fed108 + 1;
    *(uint32_u *)&g_149fed108 = v12;
    if (v12 != v8 || *(uint8_t *)&g_149fed10f == 0) {
        v13 = v3;
    } else {
        v14 = (uint32_t)sub_1400f6200(v8);
        v15 = (uint64_t)v14 << 3;
        v13 = (void *)sub_144f97130((int32_t)v14 > -1 ? v15 : 0xffffffffffffffff);
        memset(v13, 0, v15);
        v16 = 0;
        do {
            v17 = *(ptr_u *)(v3 + (v16 << 3));
            while (v17 != NULL) {
                v18 = (struct s_141da60a0_33 *)v17->f0x10_64;
                v19 = v13 + ((uint64_t)(v17->f0x0_32 % v14) << 3);
                v17->f0x10_64 = *(uint64_u *)v19;
                *(ptr_u *)v19 = v17;
                v17 = v18;
            }
            v16 = v16 + 1;
        } while (v16 != v8);
        *(uint32_u *)&g_149fed100 = v14;
        if (v3 == NULL) {
            v20 = v14;
        } else {
            sub_144d9c130(v3);
            v20 = *(uint32_u *)&g_149fed100;
        }
        *(ptr_u *)&g_149fed0f8 = v13;
        v9 = a1 % v20;
        v10 = *(ptr_u *)(v13 + (v9 << 3));
    }
    v11 = (struct s_141da60a0_32 *)sub_144f97130(24);
    if (v11 != NULL) {
        v11->f0x0_32 = a1;
        v11->f0x8_64 = 0;
        v11->f0x10_64 = (uint64_t)v10;
    }
    *(ptr_u *)(v13 + (v9 << 3)) = v11;
    v11->f0x8_64 = a2;
    return;
}
