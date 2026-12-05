#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144f89200.h"
#include "unsorted/1400f64e0.h"
#include "unsorted/144d9e400.h"
#include "unsorted/144d9fbe0.h"
#include "unsorted/144dad4b0.h"
#include "unsorted/144dda050.h"
#include "unsorted/144f894a0.h"
#include "unsorted/145647140.h"

void sub_144f89200(struct s_144f89200_0 *a1, void *a2, uint128_t a3, void *a4)
{
    uint64_t rbp;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    uint128_t xmm7;
    uint128_t xmm6;
    float v1;
    uint128_t v2, v3, v4, v5, v19, v21, v22, v23, v24;
    v256_t v6, v12, v13, v14, v16, v17, v18, v20, v25;
    void *v7;
    uint32_t v8;
    uint64_t v9, v10, v11, v15;
    uint8_t local_158[160];
    uint8_t local_b8[64];
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;
    uint64_t local_8;

    local_8 = rbp;
    local_10 = rsi;
    local_18 = rdi;
    local_20 = rbx;
    local_38 = xmm7;
    local_48 = xmm6;
    v1 = a1->f0x1b0_f32;
    v2 = *(uint128_t *)a2;
    if (v1 != -1.0f && (v3 = v_shuffle32x4(v_fmul32x4(v2, v2), 0, 0, 1, 2, 7), v4 = v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7)), v1 * v1 > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7))))) {
        v5 = (uint32_t)a3;
        a1->f0x1b4_64 = v_fadd32x4((uint128_t)a1->f0x1b4_64, v_shuffle32x4(v5, v5, 0, 0, 0, 0));
    } else {
        v6 = *(v256_u *)a4;
        *(v256_u *)&local_b8[32] = *(v256_u *)(a4 + 32);
        *(v256_u *)local_b8 = v6;
        local_78 = v2;
        sub_144daffd0(&local_58, &local_78, local_b8);
        sub_144d9e5f0(local_158);
        local_68 = local_58;
        sub_144f894a0(&local_68, local_158, 1);
        v7 = (void *)a1 + 256;
        sub_144d9e960(v7, a3, local_158);
        a1->f0x1b8_f32 = as_f32((uint32_t)a3) + a1->f0x1b8_f32;
        if (a1->f0x64_32 != 0) {
            sub_144d9e520(v7, a1);
            if (a1->f0xe4_32 != 0) {
                sub_144d9fc10(a1->f0x64_32, a1->f0x68_64, (void *)a1 + 128, a1->f0x18_64, a1->f0x1a8_64);
            }
        }
        v8 = a1->f0xe4_32;
        v9 = (uint64_t)v8 << 2;
        __chkstk();
        v10 = (uint64_t)local_158 - ((v9 + 15) & 0xfffffffffffffff0);
        memset(v10, 0, v9);
        *(uint8_t *)(v10 - 16) = 2;
        sub_144dda050(&local_58, a3, (void *)a1 + 208, v10, __unset(stack_28));
        if (v8 != 0) {
            v11 = a1->f0x98_64;
            v12 = concat256_128(__clobbered_ymm4h, __clobbered_xmm4);
            v13 = zext256_64((uint64_t)v8 - 1);
            v14 = xor256(v_shuffle64x4(v13, v13, 0, 0, 0, 0), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
            v15 = 0;
            do {
                v16 = v_shuffle64x4(zext256_64(v15), zext256_64(v15), 0, 0, 0, 0);
                v17 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(or256(v16, v256(0x7, 0x6, 0x5, 0x4)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v14)), v_truncsats32to16x8(v_sgt64x4(xor256(or256(v16, v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v14)));
                v18 = xor256(v_shuffle64x4(v17, v17, 0, 2, 1, 3), v_eq32x8(v12, v12));
                v19 = ((uint128_t)v_truncsats32to16x4(extract128_256(v18, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v18));
                v20 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v19, v19, 0, 2, 1, 3)), 31);
                __unknown("unlifted vmaskmovps mem=read",   v15,   v10,   trunc128_256(v20),   extract128_256(v20, 128),   &v21,   &v22);
                __unknown("unlifted vmaskmovps mem=read",   v11,   v15,   trunc128_256(v20),   extract128_256(v20, 128),   &v23,   &v24);
                v25 = v_fadd32x8(concat256_128(v23, v24), concat256_128(v21, v22));
                __unknown("unlifted vmaskmovps mem=rw",   v11,   v15,   trunc128_256(v20),   trunc128_256(v25),   extract128_256(v20, 128),   extract128_256(v25, 128));
                v15 = v15 + 8;
            } while ((((uint64_t)v8 + 7) & 0xfffffffffffffff8) != v15);
        }
    }
    return;
}
