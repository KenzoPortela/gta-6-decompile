#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14507c300.h"
#include "unsorted/14048dfc0.h"

__regs_t sub_14507c300(struct s_14507c300_0 *a1, void *a2, uint64_t a3, uint64_t a4, uint32_t a5, uint64_t a6)
{
    uint64_t r15;
    uint64_t r14;
    uint64_t r13;
    uint64_t r12;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbp;
    uint64_t rbx;
    uint128_t xmm12;
    uint128_t xmm11;
    uint128_t xmm10;
    uint128_t xmm9;
    uint128_t xmm8;
    uint128_t xmm7;
    uint128_t xmm6;
    uint128_t xmm0;
    void *v1, *v6, *v7, *v9;
    uint32_t v2, v5;
    uint16_t v3;
    uint64_t v4, v8, v11;
    uint8_t v10;
    uint64_t local_c0;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;
    uint64_t local_40;
    uint64_t local_38;
    uint64_t local_30;
    uint64_t local_28;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;
    uint64_t local_8;

    v1 = (void *)a6;
    v2 = a5;
    local_8 = r15;
    local_10 = r14;
    local_18 = r13;
    local_20 = r12;
    local_28 = rsi;
    local_30 = rdi;
    local_38 = rbp;
    local_40 = rbx;
    local_58 = xmm12;
    local_68 = xmm11;
    local_78 = xmm10;
    local_88 = xmm9;
    local_98 = xmm8;
    local_a8 = xmm7;
    local_b8 = xmm6;
    if (v2 == 0) {
        return __regs(  (uint64_t)a1,   xmm0);
    }
    v3 = a1->f0x18_16;
    v4 = a1->f0xc_32;
    v5 = a1->f0x16_16;
    v6 = (void *)a1 + 32;
    local_c0 = v2;
    v7 = (void *)a1 + v4 + 32 + v3 * (uint32_t)a3;
    v8 = 0;
    for (;;) {
        v9 = v1 + v8 * 6;
        v10 = *(uint8_t *)v9;
        if (v10 <= 10) break;
        v8 = v8 + 1;
        if (v8 == v2) {
            return __regs(  (uint64_t)a1,   xmm0);
        }
    }
    v11 = *(int32_u *)(g_14676d570 + ((uint64_t)v10 << 2)) + (uint64_t)g_14676d570;
    __indirect_jump(v11,   a1,   v6 + ((uint64_t)*(uint16_u *)(v9 + 2) << 2),   a2,   g_14676d570,   (v5 + 63) >> 6,   v6,   v1,   *(uint8_t *)(v9 + 1),   v9,   v11,   v8 * 3,   (uint32_t)a3,   v8,   v7 + v3,   v7);
}
