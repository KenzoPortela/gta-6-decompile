#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145332af0.h"
#include "unsorted/140001000.h"
#include "unsorted/1405f3a40.h"
#include "unsorted/140610990.h"
#include "unsorted/1406feaa0.h"
#include "unsorted/143ab9d00.h"
#include "unsorted/145647140.h"

void sub_145332af0(struct s_145332af0_0 *a1, struct s_145332af0_1 *a2, struct s_145332af0_2 *a3)
{
    uint64_t rbp;
    uint64_t r15;
    uint64_t r14;
    uint64_t r13;
    uint64_t r12;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    uint32_t v1, v6, v10, v12, v13, v15, v20, v25, v26, v27, v28, v30, v31, v32;
    int32_t v2;
    uint64_t v3, v5, v14, v16, v17, v18, v19, v29;
    void *v4, *v8, *v9, *v11;
    uint8_t v7;
    float v21;
    uint128_t v22, v23, v24;
    uint8_t local_d8[8];
    uint8_t local_d0[12];
    uint8_t local_c0[12];
    uint8_t local_b0[12];
    uint8_t local_a0[12];
    uint8_t local_90[12];
    uint8_t local_80[12];
    uint8_t local_70[12];
    uint8_t local_60[12];
    uint8_t local_50[12];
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
    v1 = a1->f0x24_32;
    v2 = a3->f0x35a60_32;
    __chkstk();
    v3 = (uint64_t)local_d8 - ((((uint64_t)v1 << 3) + 15) & 0xfffffffffffffff0);
    if (v1 != 0) {
        v4 = (void *)a1->f0x28_64;
        v5 = 0;
        do {
            *(uint64_u *)(v3 + (v5 << 3)) = *(uint64_u *)v4;
            v5 = v5 + 1;
            v4 = v4 + 192;
        } while (v1 != v5);
    }
    v6 = a3->f0x306b4_32;
    v7 = a3->f0x30510_8;
    v8 = (void *)a3 + (int64_t)v2 * 24;
    v9 = v8 + 0x35a30;
    if ((v7 & 4) != 0 || ((v7 & 2) == 0 && (a3->f0x35c16_8 & 0x18) != 0)) {
        v10 = a3->f0x35a64_32;
        v11 = (void *)a1 + ((uint64_t)(3.4028235e38f != a1->f0xd0_f32) << 3);
        v12 = *(uint32_u *)(v11 + 212);
        v13 = *(uint32_u *)(v11 + 216);
        a3->f0x35a34_32 = v12;
        a3->f0x35a38_32 = v13;
        a3->f0x35a4c_32 = v12;
        a3->f0x35a50_32 = v13;
        v14 = a3->f0x303e8_64;
        v15 = a3->f0x303e4_32;
        *(uint64_u *)local_c0 = v3;
        *(uint32_u *)&local_c0[8] = v1;
        *(uint64_u *)local_d0 = v14;
        *(uint32_u *)&local_d0[8] = v15;
        v16 = v3 - 32;
        *(ptr_u *)v16 = a3;
        v17 = v3 - 24;
        *(uint32_u *)v17 = 0;
        v18 = v3 - 16;
        *(uint8_t *)v18 = v10 != 0;
        sub_1405f5ac0(local_50, local_c0, local_d0, a2, __unset(stack_28), __unset(stack_30), __unset(stack_38));
        v19 = a3->f0x303e8_64;
        v20 = a3->f0x303e4_32;
        *(uint64_u *)local_a0 = v3;
        *(uint32_u *)&local_a0[8] = v1;
        *(uint64_u *)local_b0 = v19;
        *(uint32_u *)&local_b0[8] = v20;
        *(ptr_u *)v16 = a3;
        *(uint32_u *)v17 = 1;
        *(uint8_t *)v18 = v10 != 1;
        sub_1405f5ac0(local_60, local_a0, local_b0, a2, __unset(stack_28), __unset(stack_30), __unset(stack_38));
        v21 = f32_max_x86(*(float_u *)&local_50[8], *(float_u *)&local_60[8]);
        a3->f0x35a5c_f32 = v21;
        a3->f0x35a44_f32 = v21;
        v22 = *(uint64_u *)local_50;
        v23 = *(uint64_u *)local_60;
        v24 = v_fmax_x86_32x4(v_shuffle32x4(v22, v22, 1, 0, 6, 7), v_shuffle32x4(v23, v23, 1, 0, 6, 7));
        v25 = v_shuffle32x4(v24, v24, 1, 1, 3, 3);
        a3->f0x35a48_32 = v25;
        a3->f0x35a30_32 = v25;
        a3->f0x35a54_64 = v24;
        a3->f0x35a3c_64 = v24;
    } else {
        v26 = a3->f0x35a64_32;
        *(uint64_u *)(v8 + 0x35a34) = *(uint64_u *)((void *)a1 + ((uint64_t)(3.4028235e38f != a1->f0xd0_f32) << 3) + 212);
        v27 = a3->f0x303e4_32;
        *(uint64_u *)local_90 = a3->f0x303e8_64;
        *(uint32_u *)&local_90[8] = v27;
        *(uint64_u *)local_80 = v3;
        *(uint32_u *)&local_80[8] = v1;
        *(uint32_u *)(v3 - 24) = v2;
        *(ptr_u *)(v3 - 32) = a3;
        *(uint8_t *)(v3 - 16) = v26 != (uint32_t)v2;
        sub_1405f5ac0(local_50, local_80, local_90, a2, __unset(stack_28), __unset(stack_30), __unset(stack_38));
        *(uint32_u *)v9 = *(uint32_u *)local_50;
        *(uint32_u *)(v8 + 0x35a44) = *(uint32_u *)&local_50[8];
        *(uint32_u *)(v8 + 0x35a3c) = *(uint32_u *)&local_50[4];
    }
    *(uint64_u *)local_70 = v3;
    *(uint32_u *)&local_70[8] = v1;
    sub_1405f3fe0(a2, a3, local_70, 0);
    if ((a3->f0x30510_8 & 6) == 0 && (a3->f0x305c0_8 & 8) != 0) {
        *(uint32_u *)(v8 + 0x35a40) = *(uint32_u *)v9;
    }
    v28 = a2->f0x9c_32;
    v29 = sub_1405f3e50(v28, 1, 1);
    if ((uint8_t)sub_140611ba0(v28, 0) == 0 && (uint8_t)v29 != 0 && (a3->f0x35c16_8 & 0x58) == 64) {
        sub_143ac9ac0(a2);
    }
    v30 = a3->f0x35a60_32;
    v31 = v30 + 1;
    v32 = (uint32_t)(v30 + (uint64_t)(v31 >> 31) + 1) & 0xfffffffe;
    a3->f0x35a60_32 = v31 - v32;
    if (v31 == v32) {
        a3->f0x35a64_32 = (uint32_t)sub_1406ffd20(v6);
        *(uint128_t *)((void *)a3 + 0x35a70) = *(uint128_t *)((void *)a3 + 0x306a0);
    }
    return;
}
