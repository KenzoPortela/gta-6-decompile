#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14531ecf0.h"
#include "unsorted/1405d9ff0.h"
#include "unsorted/1442843d0.h"
#include "unsorted/14428a210.h"

__regs_t sub_14531ecf0(struct s_14531ecf0_0 *a1, uint128_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint64_t r15;
    uint64_t r14;
    uint64_t r13;
    uint64_t r12;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbp;
    uint64_t rbx;
    uint128_t xmm6;
    uint64_t r10;
    uint64_t r11;
    uint64_t v1, v7, v8, v12, v13, v15;
    uint32_t v2, v3, v4, v5, v6, v11;
    uint16_t v9, v10;
    uint128_t v14;
    uint128_t local_58;
    uint64_t local_40;
    uint64_t local_38;
    uint64_t local_30;
    uint64_t local_28;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;
    uint64_t local_8;

    v1 = a5;
    local_8 = r15;
    local_10 = r14;
    local_18 = r13;
    local_20 = r12;
    local_28 = rsi;
    local_30 = rdi;
    local_38 = rbp;
    local_40 = rbx;
    local_58 = xmm6;
    v2 = ((uint32_t)a1->f0x8_8 << 8) | a1->f0x18_8;
    v3 = v2 * 0x85ebca6b;
    v4 = ((v3 >> 13) ^ v3) * 0xc2b2ae35;
    v5 = *(uint32_u *)&g_149a9be70;
    if (v5 == 0) {
        __trap("bp");
    }
    v6 = v5 - 1;
    v7 = v6 & ((v4 >> 16) ^ v4);
    v8 = (v7 << 4) + (uint64_t)g_149a9be78;
    v9 = *(uint16_u *)v8;
    if (v9 != (uint16_t)v2) {
        if (v9 != 0) {
            do {
                v7 = v6 & (uint32_t)(((v7 << 4) + 16) >> 4);
                v8 = (v7 << 4) + (uint64_t)g_149a9be78;
                v10 = *(uint16_u *)v8;
                if (v10 == (uint16_t)v2) {
                    r10 = a3;
                    r11 = (uint64_t)a1;
                    goto L_b2;
                }
            } while (v10 != 0);
        }
        v11 = *(uint32_u *)&g_149a9be74;
        if (v11 == v5 * 75 / 100) {
            __trap("bp");
        }
        *(uint16_u *)v8 = v2;
        *(uint32_u *)&g_149a9be74 = v11 + 1;
        for (;;) {
            if (v5 == (uint32_t)v7) {
                v12 = v5;
                break;
            }
            v12 = (uint32_t)v7;
            if (*(uint16_u *)(g_149a9be78 + (v12 << 4)) != 0) break;
            v7 = (uint32_t)v7 + 1;
        }
        r10 = a3;
        r11 = (uint64_t)a1;
        goto L_b5;
    }
    for (;;) {
    L_b2:
        if (v5 == (uint32_t)v7) {
            v12 = v5;
            break;
        }
        v12 = (uint32_t)v7;
        r10 = v12 << 4;
        if (*(uint16_u *)(g_149a9be78 + r10) != 0) break;
        v7 = (uint32_t)v7 + 1;
    }
L_b5:
    v13 = *(uint64_u *)(g_149a9be80 + ((uint64_t)(uint32_t)v12 << 4));
    if (v13 != (uint64_t)sub_1405d9ff0) {
        __indirect_jump(v13,   v13,   a1,   sub_1405d9ff0,   a3,   a4,   r10,   r11);
    }
    ((void (*)(FD_ANYARGS))sub_1405d9ff0)(a1, a2, __noarg, a4, v1,   &v14,   &v15);
    return __regs(  v15,   v14);
}
