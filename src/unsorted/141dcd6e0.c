#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141dcd6e0.h"
#include "unsorted/140001000.h"
#include "unsorted/140196e10.h"
#include "unsorted/140524a00.h"
#include "unsorted/1450ed6c0.h"

uint64_t sub_141dcd6e0(uint32_t a1, uint64_t a2, uint32_t a3)
{
    struct s_141dcd6e0_32 *v1;
    struct s_141dcd6e0_33 *v2;
    uint64_t v3, v6, v7, v9;
    uint32_t v4;
    struct s_141dcd6e0_34 *v5;
    v256_t v8, v10, v11, v14;
    uint128_t v12, v13;

    v1 = (struct s_141dcd6e0_32 *)sub_1450ed6c0(a1);
    if (v1 == NULL) {
        return (uint64_t)v1;
    }
    v2 = (struct s_141dcd6e0_33 *)v1->f0x18_64;
    if (v2 == NULL) {
        return (uint64_t)v1;
    }
    v3 = a3;
    for (;;) {
        v4 = v2->f0x9c_32;
        v5 = (struct s_141dcd6e0_34 *)sub_1450ed6c0(v4);
        if ((v5->f0x151_8 & 4) == 0) {
            v1 = (struct s_141dcd6e0_32 *)v5;
        } else {
            if (a3 == 0) {
                v6 = v4;
                v7 = 0;
            } else {
                v8 = zext256_64(v3 - 1);
                v9 = 0;
                do {
                    v10 = v_sgt64x4(xor256(or256(v_shuffle64x4(zext256_64(v9), zext256_64(v9), 0, 0, 0, 0), *(v256_u *)&g_145f43780), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), xor256(v_shuffle64x4(v8, v8, 0, 0, 0, 0), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)));
                    v11 = xor256(v10, *(v256_u *)&g_145fc7000);
                    __unknown("unlifted vpmaskmovq mem=read",   v9,   a2,   trunc128_256(v11),   extract128_256(v11, 128),   &v12,   &v13);
                    v14 = and256(not256(v10), v_eq64x4(concat256_128(v12, v13), v_shuffle64x4(zext256_64((uint64_t)v2), zext256_64((uint64_t)v2), 0, 0, 0, 0)));
                    __unknown("unlifted vpmaskmovq mem=rw",   v9,   a2,   trunc128_256(v14),   0.0,   extract128_256(v14, 128),   0);
                    v9 = v9 + 4;
                } while (((v3 + 3) & 0xfffffffffffffffc) != v9);
                v6 = v2->f0x9c_32;
                v7 = v3;
            }
            v1 = (struct s_141dcd6e0_32 *)sub_141dcd6e0(v6, a2, v7);
        }
        v2 = (struct s_141dcd6e0_33 *)v5->f0x20_64;
        if (v2 == NULL) break;
    }
    return (uint64_t)v1;
}
