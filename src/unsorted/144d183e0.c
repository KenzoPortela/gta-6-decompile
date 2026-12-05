#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144d183e0.h"
#include "unsorted/140003730.h"
#include "unsorted/14001cc30.h"
#include "unsorted/1400f0e10.h"
#include "unsorted/140d078b0.h"
#include "unsorted/141848cd0.h"
#include "unsorted/141a1b690.h"
#include "unsorted/144d0abc0.h"
#include "unsorted/145282af0.h"
#include "unsorted/1458d7230.h"

void sub_144d183e0(struct s_144d183e0_0 *a1, struct s_144d183e0_1 *a2, uint32_t a3, void *a4)
{
    void *v1, *v6, *v13, *v16, *v17, *v20, *v21;
    uint64_t v2, v3, v4, v5, v8, v10, v11, v12, v15, v18;
    v256_t v7, v9, v14;
    struct s_144d183e0_34 *v19;
    struct s_144d183e0_35 *v22;
    uint32_t v23, v24, v25;
    uint8_t local_6a;
    uint8_t local_69;

    v1 = (void *)a1 + 64;
    v2 = *(uint64_u *)(*(uint64_u *)(a1->f0x28_64 + 152) + 576);
    sub_141848cd0(v1, &local_69);
    if (local_69 != 0) {
        v3 = a3;
        sub_144d0e4d0(v1, &local_6a, a3, a4, v2);
        if (local_6a == 1) {
            v4 = a1->f0x60_64;
            v5 = v4 + v3;
            sub_1458d7230((void *)a1 + 88, a1->f0x70_64, v5);
            v6 = (void *)a1->f0x58_64;
            if (v4 < v5) {
                v7 = concat256_128(__clobbered_ymm3h, __clobbered_xmm3);
                v8 = v3 + (a3 == 0);
                v9 = zext256_64(v8 - 1);
                v10 = 0;
                v11 = 0;
                do {
                    v12 = (uint64_t)v6 + (v4 << 3) + v10;
                    v13 = (void *)(v12 + 24);
                    v10 = v10 + 32;
                    v14 = xor256(or256(v_sgt64x4(xor256(or256(v_shuffle64x4(zext256_64(v11), zext256_64(v11), 0, 0, 0, 0), v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), xor256(v_shuffle64x4(v9, v9, 0, 0, 0, 0), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000))), v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)(v12 + 16), (uint128_t)(uint64_t)v13, 0, 2), v_shuffle64x2((uint128_t)v12, (uint128_t)(v12 + 8), 0, 2)), v256(0, 0, 0, 0))), v_eq32x8(v7, v7));
                    __unknown("unlifted vpmaskmovq mem=rw",   v13,   0,   trunc128_256(v14),   0,   extract128_256(v14, 128));
                    v11 = v11 + 4;
                } while ((v8 + 3) >> 2 << 5 != v10);
            }
            v15 = a1->f0x60_64;
            if (v15 != v3) {
                memmove(v6 + (v3 << 3), v6, (v15 - v3) << 3);
                v6 = (void *)__clobbered_rdx;
            }
            if (a3 != 0) {
                v16 = (void *)a1->f0x58_64;
                if (v16 != NULL) {
                    memset(v16, 0, v3 << 3);
                    v6 = (void *)__clobbered_rdx;
                }
                v17 = a4 + 16;
                v18 = 0;
                do {
                    v19 = *(ptr_u *)v17;
                    v20 = (void *)a1->f0x58_64;
                    if (v19 != NULL) {
                        v19->f0x18_32 = v19->f0x18_32 + 1;
                    }
                    v21 = v20 + (v18 << 3);
                    v22 = *(ptr_u *)v21;
                    if (v22 == NULL) goto continue_b20;
                    v23 = v22->f0x18_32;
                    v22->f0x18_32 = v23 - 1;
                    if (v23 == 1) {
                        sub_140d0a190(v22, v6);
                        v6 = (void *)__clobbered_rdx;
                    }
                continue_b20:
                    *(ptr_u *)v21 = v19;
                    v18 = v18 + 1;
                    v17 = v17 + 32;
                } while (v3 != v18);
            }
        }
    }
    v24 = a2->f0x0_32;
    v25 = a1->f0x60_64;
    if ((v24 & 0x1e) >= 10) {
        if ((v24 >> 9) & 1) {
            sub_141a1bbd0(a2);
        } else {
            sub_145282af0(a2);
        }
    }
    a2->f0x0_32 = (a2->f0x0_32 & 0xffffffe0) | 3;
    a2->f0x10_32 = v25;
    return;
}
