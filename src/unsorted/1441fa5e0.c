#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1441fa5e0.h"
#include "unsorted/140001000.h"
#include "unsorted/14000ae60.h"
#include "unsorted/14003aff0.h"
#include "unsorted/1404ab480.h"
#include "unsorted/1405f3a40.h"
#include "unsorted/14077ae70.h"
#include "unsorted/143ad9d70.h"
#include "unsorted/144dc06e0.h"
#include "unsorted/144f68150.h"
#include "unsorted/1450bc930.h"
#include "unsorted/14520b510.h"
#include "unsorted/1453333f0.h"
#include "unsorted/145647140.h"

void *sub_1441fa5e0(void *a1, void *a2)
{
    uint64_t rbp;
    uint64_t r15;
    uint64_t r14;
    uint64_t r12;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    uint128_t xmm7;
    uint128_t xmm6;
    struct s_1441fa5e0_32 *v1;
    struct s_1441fa5e0_33 *v2;
    struct s_1441fa5e0_34 *v3;
    struct s_1441fa5e0_35 *v4;
    uint32_t v5, v11, v12, v14, v16;
    uint64_t v6, v8, v13, v18;
    void *v7;
    uint128_t v9, v10, v15;
    struct s_143ad9d70_0 *v17;
    uint128_t local_128;
    uint8_t local_d8[12];
    uint8_t local_c8[12];
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint8_t local_88[12];
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;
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
    local_20 = r12;
    local_28 = rsi;
    local_30 = rdi;
    local_38 = rbx;
    local_48 = xmm7;
    local_58 = xmm6;
    v1 = (struct s_1441fa5e0_32 *)sub_14520d610();
    if (v1 == NULL) {
        return NULL;
    }
    v2 = (struct s_1441fa5e0_33 *)sub_1450bd950(v1->f0x9c_32);
    if (v2 == NULL) {
        return NULL;
    }
    v3 = (struct s_1441fa5e0_34 *)v2->f0x2148_64;
    if (v3 == NULL) {
        return NULL;
    }
    v4 = (struct s_1441fa5e0_35 *)sub_14077b010(v3->f0x15348_64, v3->f0x15350_16, 0x330e34ff);
    if (v4 == NULL) {
        return NULL;
    }
    v5 = v4->f0x24_32;
    __chkstk();
    v6 = (uint64_t)&local_128 - ((((uint64_t)v5 << 3) + 15) & 0xfffffffffffffff0);
    if (v5 != 0) {
        v7 = (void *)v4->f0x28_64;
        v8 = 0;
        do {
            *(uint64_u *)(v6 + (v8 << 3)) = *(uint64_u *)v7;
            v8 = v8 + 1;
            v7 = v7 + 192;
        } while (v5 != v8);
    }
    local_98 = *(uint128_t *)((void *)v1 + 112);
    sub_144dc3790(&local_98, &local_128);
    v9 = *(uint128_t *)((void *)v3 + 0x30650);
    v10 = v_fadd32x4(local_128, *(uint128_u *)((void *)v3 + 0x35a70));
    if (*(uint8_t *)(sub_144f68150() + 119) != 0) {
        v11 = 0x3fc00000;
    } else {
        v11 = 0x40600000;
    }
    local_b8 = v10;
    local_a8 = v9;
    *(uint32_u *)(v6 - 16) = v11;
    sub_1405f6b30(&local_128, &local_a8, &local_b8, 0.75f, __unset(stack_28));
    v12 = v5 < 64 ? v5 : 64;
    __chkstk();
    v13 = v6 - v12 * 48;
    *(uint64_u *)local_c8 = v6;
    *(uint32_u *)&local_d8[8] = 0;
    *(uint64_u *)local_d8 = 0;
    *(uint32_u *)&local_c8[8] = v5;
    *(ptr_u *)(v13 - 32) = &local_128;
    *(uint32_u *)(v13 - 16) = v12;
    *(uint64_u *)(v13 - 24) = v13;
    sub_1453333f0(local_88, v3, local_c8, local_d8, __unset(stack_28), __unset(stack_30), __unset(stack_38));
    v14 = *(uint32_u *)&local_88[8];
    local_78 = v_fsub32x4(*(uint128_t *)a2, *(uint128_u *)a1);
    local_68 = u128(0x7f8000007f800000, 0x7f8000007f800000);
    if (v14 == 0) {
        v15 = u128(0x7f8000007f800000, 0x7f8000007f800000);
        v16 = movemask32x4(v_fcmp_olt32x4(v15 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000)));
        return (void *)(((uint64_t)v16 & 0xffffffffffffff00) | (uint8_t)((~(uint8_t)v16 & 7) == 0));
    }
    v17 = *(ptr_u *)local_88;
    v18 = (uint64_t)v14 * 48 - 48;
    do {
        if ((uint8_t)sub_143ad9d70(v17, a1, &local_78, &local_68) != 0) break;
        v17 = (void *)v17 + 48;
        v18 = v18 - 48;
    } while (v18 != -48);
    v15 = local_68;
    v16 = movemask32x4(v_fcmp_olt32x4(v15 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000)));
    return (void *)(((uint64_t)v16 & 0xffffffffffffff00) | (uint8_t)((~(uint8_t)v16 & 7) == 0));
}
