#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145b55270.h"
#include "unsorted/140034db0.h"
#include "unsorted/14014bac0.h"
#include "unsorted/1417dbf80.h"
#include "unsorted/141a93990.h"
#include "unsorted/141ccc3c0.h"
#include "unsorted/141d6edc0.h"
#include "unsorted/1454dce70.h"
#include "unsorted/145647140.h"

int32_t sub_145b55270(uint32_t a1, void *a2, uint64_t a3, uint64_t a4, uint32_t a5, uint32_t a6, uint32_t a7, uint64_t a8, uint32_t a9, uint32_t a10, uint32_t a11, uint32_t a12, uint32_t a13, uint32_t a14, uint32_t a15, uint32_t a16, uint64_t a17, uint32_t a18)
{
    uint64_t rbp;
    uint64_t r15;
    uint64_t r14;
    uint64_t r13;
    uint64_t r12;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    uint128_t xmm6;
    struct s_145b55270_32 *v1;
    uint32_t v2, v6, v10, v15, v16;
    uint16_t v3;
    uint8_t v4, v5, v9, v14;
    uint64_t v7, v8, v11, v12, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26, v27, v28, v29, v30, v31,
        v32, v33, v34;
    struct s_1454dce70_1 *v13;
    uint8_t local_1d8[12];
    uint128_t local_1c8;
    uint32_t local_1b8;
    uint8_t local_158[80];
    uint8_t local_108[32];
    uint8_t local_74[12];
    uint8_t local_68[16];
    uint128_t local_58;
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
    local_58 = xmm6;
    v1 = (struct s_145b55270_32 *)a17;
    v2 = a7;
    *(uint32_u *)&local_68[4] = 0;
    v3 = a13;
    v4 = a12;
    v5 = a11;
    v6 = v1->f0xc_32;
    __chkstk();
    v7 = (uint64_t)local_1d8 - ((((uint64_t)v6 << 3) + 15) & 0xfffffffffffffff0);
    *(uint64_u *)&local_68[8] = v7;
    *(uint32_u *)local_68 = v6;
    if (v1->f0x8_32 == 0) {
        v8 = 0;
        v9 = __clobbered_r11;
        v10 = __clobbered_r10;
    } else {
        *(ptr_u *)&local_74[4] = a2;
        v11 = 0;
        v12 = v7;
        do {
            v8 = v11 + 1;
            v13 = *(ptr_u *)(*(uint64_u *)((void *)v1 + v1->f0x10_32 * (uint32_t)v11 + 40) + 16);
            *(uint64_u *)v12 = 0;
            sub_1454dce70(v12, v13);
            v11 = v8;
            v12 = v12 + 8;
        } while (v1->f0x8_32 > (uint32_t)v11);
        v10 = a18;
        v9 = a10;
        v5 = a11;
        v4 = a12;
        v3 = a13;
        a2 = *(ptr_u *)&local_74[4];
        *(uint32_u *)&local_68[4] = v8;
        a3 = (uint32_t)a3;
        a4 = (uint32_t)a4;
    }
    *(uint64_u *)local_1d8 = v7;
    *(uint32_u *)&local_1d8[8] = v8;
    local_1c8 = *(uint128_t *)a2;
    *(ptr_u *)(v7 - 8) = local_1d8;
    v14 = a16;
    *(uint16_u *)(v7 - 40) = v3;
    *(uint8_t *)(v7 - 48) = v4;
    *(uint8_t *)(v7 - 56) = v5;
    *(uint8_t *)(v7 - 64) = v9;
    *(uint32_u *)(v7 - 88) = v2;
    *(uint32_u *)(v7 - 112) = v10;
    *(uint8_t *)(v7 - 16) = v14;
    *(uint8_t *)(v7 - 24) = a15;
    *(uint32_u *)(v7 - 32) = a14;
    *(uint16_u *)(v7 - 72) = a9;
    *(uint64_u *)(v7 - 80) = a8;
    *(uint8_t *)(v7 - 96) = a6;
    *(uint8_t *)(v7 - 104) = a5;
    sub_1417dbf80(&local_1b8, &local_1c8, a3, a4, __unset(stack_28), __unset(stack_30), __unset(stack_38), __unset(stack_40), __unset(stack_48), __unset(stack_50), __unset(stack_58), __unset(stack_60), __unset(stack_68), __unset(stack_70), __unset(stack_78), __unset(stack_80), __unset(stack_88), __unset(stack_90));
    sub_141d6ee30(sub_141a93990(), local_74, a1, &local_1b8);
    v15 = *(uint32_u *)local_74;
    *(uint64_u *)&local_108[24] = 2;
    sub_141ccc7f0(local_108);
    v16 = local_1b8;
    if (v16 == 0) {
        sub_141d6edc0(local_68);
        return v15;
    }
    v17 = 0;
    do {
        v18 = (uint64_t)local_158 + v17;
        v19 = v18 - 80;
        if (!sub_overflow_s8(0, *(uint8_t *)v19)) {
            *(uint8_t *)v19 = 128;
        }
        v20 = v18 - 79;
        if (!sub_overflow_s8(0, *(uint8_t *)v20)) {
            *(uint8_t *)v20 = 128;
        }
        v21 = v18 - 78;
        if (!sub_overflow_s8(0, *(uint8_t *)v21)) {
            *(uint8_t *)v21 = 128;
        }
        v22 = v18 - 77;
        if (!sub_overflow_s8(0, *(uint8_t *)v22)) {
            *(uint8_t *)v22 = 128;
        }
        v23 = v18 - 76;
        if (!sub_overflow_s8(0, *(uint8_t *)v23)) {
            *(uint8_t *)v23 = 128;
        }
        v24 = v18 - 75;
        if (!sub_overflow_s8(0, *(uint8_t *)v24)) {
            *(uint8_t *)v24 = 128;
        }
        v25 = v18 - 74;
        if (!sub_overflow_s8(0, *(uint8_t *)v25)) {
            *(uint8_t *)v25 = 128;
        }
        v26 = v18 - 73;
        if (!sub_overflow_s8(0, *(uint8_t *)v26)) {
            *(uint8_t *)v26 = 128;
        }
        v27 = v18 - 72;
        if (!sub_overflow_s8(0, *(uint8_t *)v27)) {
            *(uint8_t *)v27 = 128;
        }
        v28 = v18 - 71;
        if (!sub_overflow_s8(0, *(uint8_t *)v28)) {
            *(uint8_t *)v28 = 128;
        }
        v29 = v18 - 70;
        if (!sub_overflow_s8(0, *(uint8_t *)v29)) {
            *(uint8_t *)v29 = 128;
        }
        v30 = v18 - 69;
        if (!sub_overflow_s8(0, *(uint8_t *)v30)) {
            *(uint8_t *)v30 = 128;
        }
        v31 = v18 - 68;
        if (!sub_overflow_s8(0, *(uint8_t *)v31)) {
            *(uint8_t *)v31 = 128;
        }
        v32 = v18 - 67;
        if (!sub_overflow_s8(0, *(uint8_t *)v32)) {
            *(uint8_t *)v32 = 128;
        }
        v33 = v18 - 66;
        if (!sub_overflow_s8(0, *(uint8_t *)v33)) {
            *(uint8_t *)v33 = 128;
        }
        v34 = v18 - 65;
        if (!sub_overflow_s8(0, *(uint8_t *)v34)) {
            *(uint8_t *)v34 = 128;
        }
        v17 = v17 + 80;
    } while (((uint64_t)v16 << 4) + ((uint64_t)v16 << 6) != v17);
    sub_141d6edc0(local_68);
    return v15;
}
