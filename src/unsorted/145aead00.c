#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145aead00.h"
#include "unsorted/1400f9050.h"

void sub_145aead00(uint32_t a1, void *a2, struct s_145aead00_2 *a3)
{
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    uint128_t xmm6;
    uint64_t v1, v3, v8, v9, v11;
    void *v2, *v6;
    int32_t v4, v5;
    v256_t v7, v10, v12, v13, v14, v16;
    uint128_t v15, v17, v18;
    uint8_t local_c0[16];
    uint8_t local_b0[132];
    uint128_t local_28;
    uint64_t local_18;
    uint64_t local_10;
    uint64_t local_8;

    local_8 = rsi;
    local_10 = rdi;
    local_18 = rbx;
    local_28 = xmm6;
    *(v256_u *)&local_b0[96] = v256(0, 0, 0, 0);
    *(v256_u *)&local_b0[64] = v256(0, 0, 0, 0);
    *(v256_u *)&local_b0[32] = v256(0, 0, 0, 0);
    *(v256_u *)local_b0 = v256(0, 0, 0, 0);
    v1 = (uint64_t)(a1 - 1) * 192 + (uint64_t)a2;
    if ((void *)local_c0 == a3) {
        if (v1 + 32 == (uint64_t)a3) {
            return;
        }
        *(uint32_u *)(v1 + 176) = 0;
        v2 = (void *)(v1 + 48);
        v3 = 0;
    } else {
        v4 = a3->f0x90_32;
        *(uint32_u *)&local_b0[128] = v4;
        if (v4 != 0) {
            memcpy(local_b0, (void *)a3 + 16, (int64_t)v4 << 2);
            v5 = *(uint32_u *)&local_b0[128];
            *(ptr_u *)local_c0 = local_b0;
            *(uint64_u *)&local_c0[8] = v5;
            if (v1 + 32 == (uint64_t)local_c0) {
                return;
            }
            v2 = (void *)(v1 + 48);
            v6 = (void *)(v1 + 176);
            *(uint32_u *)v6 = v5;
            if (v5 == 0) {
                v3 = 0;
            } else {
                v7 = concat256_128(__clobbered_ymm4h, __clobbered_xmm4);
                v8 = (int64_t)v5 + 4611686018427387903;
                v9 = v8 & 0x3fffffffffffffff;
                v10 = or256(v_shuffle64x4(zext256_64(v9), zext256_64(v9), 0, 0, 0, 0), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
                v11 = 0;
                do {
                    v12 = v_shuffle64x4(zext256_64(v11), zext256_64(v11), 0, 0, 0, 0);
                    v13 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(or256(v12, v256(0x7, 0x6, 0x5, 0x4)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v10)), v_truncsats32to16x8(v_sgt64x4(xor256(or256(v12, v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v10)));
                    v14 = xor256(v_shuffle64x4(v13, v13, 0, 2, 1, 3), v_eq32x8(v7, v7));
                    v15 = ((uint128_t)v_truncsats32to16x4(extract128_256(v14, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v14));
                    v16 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v15, v15, 0, 2, 1, 3)), 31);
                    __unknown("unlifted vpmaskmovd mem=read",   v11,   local_b0,   trunc128_256(v16),   extract128_256(v16, 128),   &v17,   &v18);
                    __unknown("unlifted vpmaskmovd mem=rw",   v2,   v11,   trunc128_256(v16),   v18,   extract128_256(v16, 128),   v17);
                    v11 = v11 + 8;
                } while (v9 - ((uint32_t)v8 & 7) + 8 != v11);
                v3 = *(int32_u *)v6;
            }
        } else {
            *(ptr_u *)local_c0 = local_b0;
            *(uint64_u *)&local_c0[8] = 0;
            if (v1 + 32 == (uint64_t)local_c0) {
                return;
            }
            *(uint32_u *)(v1 + 176) = 0;
            v2 = (void *)(v1 + 48);
            v3 = 0;
        }
    }
    *(ptr_u *)(v1 + 32) = v2;
    *(uint64_u *)(v1 + 40) = v3;
    return;
}
