#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141f972a0.h"
#include "unsorted/140007c20.h"
#include "unsorted/14002ca80.h"
#include "unsorted/14002cb00.h"
#include "unsorted/140040120.h"
#include "unsorted/140aecf80.h"
#include "unsorted/142680800.h"
#include "unsorted/144e3f970.h"
#include "unsorted/144ed86d0.h"
#include "unsorted/145647140.h"

void sub_141f972a0(struct s_141f972a0_0 *a1, void *a2)
{
    uint64_t rbp;
    uint64_t r15;
    uint64_t r14;
    uint64_t r13;
    uint64_t r12;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    struct s_141f972a0_32 *v1;
    struct s_141f972a0_33 *v2;
    uint32_t v3, v5, v8, v17, v19;
    uint64_t v4, v6, v7, v9, v10, v13, v14, v21;
    uint8_t v11;
    float v12;
    int16_t v15;
    struct s_144e3f970_0 *v16;
    void *v18, *v20;
    uint8_t local_78[8];
    uint8_t local_70[12];
    uint64_t local_60;
    uint8_t local_58[3];
    uint8_t local_50[16];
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
    v1 = (struct s_141f972a0_32 *)a1->f0x1a8_64;
    v2 = (struct s_141f972a0_33 *)v1->f0x50_64;
    if (v2 != NULL) {
        v3 = (int16_t)v1->f0x34_16 + (uint32_t)v2->f0x8_16;
        if (v3 == 0) {
            v4 = 0;
            v5 = 0;
            v6 = (uint64_t)local_78;
        } else {
            __chkstk();
            v4 = (uint64_t)local_78 - (((uint64_t)v3 * 24 + 15) & 0xfffffffffffffff0);
            v5 = v3;
            v6 = v4;
        }
    } else {
        v4 = 0;
        v5 = 0;
        v6 = (uint64_t)local_78;
    }
    *(uint32_u *)&local_50[4] = 0;
    *(uint64_u *)&local_50[8] = v4;
    *(uint32_u *)local_50 = v5;
    v7 = sub_140aecf80(a1, local_50);
    v8 = *(uint32_u *)&local_50[4];
    if ((uint8_t)v7 != 0) {
        v9 = (int64_t)((int32_t)(v8 - 1) >> 5) << 2;
        __chkstk();
        v10 = v6 - ((v9 + 19) & 0xfffffffffffffff0);
        memset(v10, 0, v9 + 4);
        *(uint64_u *)local_70 = v10;
        *(uint16_u *)&local_70[10] = v8;
        *(uint16_u *)&local_70[8] = (uint16_t)((v8 + 31) >> 5);
        v11 = (uint8_t)sub_144ed86d0(a1) ^ 1;
        v12 = *(float_u *)(a1->f0x1a8_64 + ((uint64_t)v11 << 2) + 196);
        v13 = v10 - 8;
        *(ptr_u *)v13 = a2;
        v14 = v10 - 16;
        *(uint64_u *)v14 = 0;
        sub_142692000(a1, local_70, local_58, v12 + v12, __unset(stack_28), __unset(stack_30));
        local_60 = (uint64_t)a2;
        *(uint8_t *)&local_58[2] = v11;
        *(ptr_u *)v14 = a1;
        *(ptr_u *)v13 = &local_60;
        sub_142692790(a1, local_50, local_70, a2, __unset(stack_28), __unset(stack_30));
        v15 = *(uint16_u *)(a1->f0x1a8_64 + 52);
        if (v15 >= 1) {
            v16 = (struct s_144e3f970_0 *)a1->f0x170_64;
            v17 = 0;
            do {
                if ((uint8_t)sub_144e3f970(v16, (uint16_t)v17) != 0) {
                    v18 = a2 + ((uint64_t)(v17 >> 5) << 2);
                    *(uint32_u *)v18 = *(uint32_u *)v18 & rol32(0xfffffffe, (uint8_t)v17 & 0x1f);
                }
                v19 = v17 + 1;
                v17 = v19;
            } while ((uint32_t)v15 != v17);
        }
    }
    if (v8 != 0) {
        v20 = *(ptr_u *)&local_50[8];
        v21 = ((uint64_t)v8 << 3) + ((uint64_t)v8 << 4);
        for (;;) {
            VCALL(v20, 0)(v20, 0);
            if (v21 == 24) break;
            v20 = v20 + 24;
            v21 = v21 - 24;
        }
    }
    return;
}
