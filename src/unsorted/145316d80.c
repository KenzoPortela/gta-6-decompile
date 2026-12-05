#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145316d80.h"
#include "unsorted/140001000.h"
#include "unsorted/14001a900.h"
#include "unsorted/1402ad250.h"
#include "unsorted/1403db4a0.h"
#include "unsorted/1405d0b60.h"
#include "unsorted/1405d0e80.h"
#include "unsorted/1405d0f30.h"
#include "unsorted/143b6ff70.h"
#include "unsorted/144f86cb0.h"
#include "unsorted/145647140.h"

void *sub_145316d80(struct s_1405d0b60_1 *a1, struct s_145316d80_1 *a2, void *a3, uint128_t a4)
{
    uint64_t rbp;
    uint64_t r15;
    uint64_t r14;
    uint64_t r13;
    uint64_t r12;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    int32_t v1;
    uint64_t v2, v3, v5, v8;
    void *v4, *v9;
    uint32_t v6;
    struct s_1405d0b60_0 *v7;
    uint8_t local_58[24];
    uint64_t local_40;
    uint64_t local_38;
    uint64_t local_30;
    uint64_t local_28;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;
    uint64_t local_8;

    local_8 = rbp;
    local_10 = r15;
    local_18 = r14;
    local_20 = r13;
    local_28 = r12;
    local_30 = rsi;
    local_38 = rdi;
    local_40 = rbx;
    *(uint8_t *)a3 = 0;
    v1 = a2->f0x1c_32;
    if (v1 < 1) {
        return NULL;
    }
    v2 = (int64_t)v1 << 3;
    *(ptr_u *)&local_58[16] = a3;
    __chkstk();
    v3 = (uint64_t)local_58 - ((v2 + 15) & 0xfffffffffffffff0);
    *(uint64_u *)&local_58[8] = v3;
    *(uint32_u *)local_58 = v1;
    v4 = (void *)a2->f0x20_64;
    v5 = 0;
    v6 = 0;
    do {
        v7 = *(ptr_u *)(v4 + v5);
        if (v7 == NULL) goto continue_b4;
        v8 = sub_1405d0b60(v7, a1);
        if (v8 != 0) {
            *(uint64_u *)(v3 + ((uint64_t)v6 << 3)) = v8;
            a4 = __clobbered_xmm3;
            v6 = v6 + 1;
        } else {
            a4 = __clobbered_xmm3;
        }
    continue_b4:
        v5 = v5 + 8;
    } while (v2 != v5);
    *(uint32_u *)&local_58[4] = v6;
    if (v6 != 0) {
        if ((uint8_t)sub_145316e70(a2->f0x0_64, v6, v3, a4) != 0) {
            v9 = (void *)sub_1405d0e80(a1, a2, local_58);
            return v9;
        }
        *(uint8_t *)*(uint64_u *)&local_58[16] = 1;
    }
    return NULL;
}

int8_t sub_145316e70(uint64_t a1, uint32_t a2, void *a3, uint128_t a4)
{
    uint128_t v1, v6, v7;
    struct s_145316e70_32 *v2;
    uint32_t v3, v10, v16;
    void *v4, *v5, *v8, *v11;
    struct s_145316e70_33 *v9;
    uint64_t v12, v14;
    struct s_145316e70_34 *v13;
    struct s_145316e70_35 *v15;
    uint64_t local_e0;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;

    local_a8 = a1;
    sub_144f86cb0(&local_a8, &local_b8);
    v1 = local_b8;
    if (a2 != 0) {
        local_e0 = (uint64_t)a3 + ((uint64_t)a2 << 3);
        do {
            v2 = *(ptr_u *)a3;
            if (v2 == NULL) goto continue_b16;
            v3 = v2->f0x24_32;
            if (v3 == 0) goto continue_b16;
            v4 = (void *)v2->f0x28_64;
            v5 = (void *)v2->f0x10_64;
            v6 = *(uint128_t *)(v5 + 32);
            v7 = *(uint128_t *)(v5 + 48);
            v8 = v4;
            do {
                v9 = *(ptr_u *)v8;
                v10 = v9->f0x7c_32;
                if (v10 == 0) goto continue_b15;
                v11 = (void *)v9->f0x80_64;
                v12 = 0;
                for (;;) {
                    v13 = *(ptr_u *)(v11 + v12);
                    v14 = *(uint64_u *)(v13->f0x0_64 + 80);
                    if (v14 == (uint64_t)sub_1403db4a0) {
                        v15 = (struct s_145316e70_35 *)v13->f0x60_64;
                    } else if (v14 != (uint64_t)sub_1403db4a0) {
                        v15 = (struct s_145316e70_35 *)((fn_t)v14)(v13, sub_1403db4a0);
                        a4 = __clobbered_xmm3;
                    } else {
                        v15 = (struct s_145316e70_35 *)v13->f0x60_64;
                    }
                    if (v15 == NULL) {
                        v1 = v_fmax_x86_32x4(v_fmax_x86_32x4(v1, insert128(v6 ^ u128(0x8000000080000000, 0x8000000080000000), (uint64_t)v6, 64, 64)), insert128(v7 ^ u128(0x8000000080000000, 0x8000000080000000), (uint64_t)v7, 64, 64));
                    } else {
                        v16 = v15->f0x4_32;
                        local_d8 = a1;
                        sub_145317020(&local_d8, &local_c8, v16);
                        v1 = v_fmax_x86_32x4(v1, local_c8);
                    }
                    v12 = v12 + 8;
                    if ((uint64_t)v10 << 3 == v12) break;
                }
            continue_b15:
                v8 = v8 + 8;
            } while ((uint64_t)v8 != (uint64_t)v4 + ((uint64_t)v3 << 3));
        continue_b16:
            a3 = a3 + 8;
        } while ((uint64_t)a3 != local_e0);
    }
    local_b8 = v1;
    return sub_1405d0f30(&local_b8, __noarg, __noarg, a4);
}

void sub_145317020(void *a1, void *a2, int32_t a3)
{
    uint128_t v1, v2, v3;

    v1 = -(uint32_t)(uint16_t)a3;
    v2 = v_sitof32x4(v_shuffle32x4(v1, v1, 0, 0, 0, 0) & v_ftosi_rtz32x4(v_sitof32x4(v_shl32x4(*(uint128_t *)a1, 5))));
    v3 = (uint128_t)as_u32((float)a3);
    *(uint128_t *)a2 = insert128(v2 ^ u128(0x8000000080000000, 0x8000000080000000), (uint64_t)v_fadd32x4(v_shuffle32x4(v3, v3, 0, 0, 0, 0), v2), 64, 64);
    return;
}
