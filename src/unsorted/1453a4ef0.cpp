#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1453a4ef0.h"
#include "unsorted/1400eb8f0.h"
#include "unsorted/14014a630.h"
#include "unsorted/1401ce7c0.h"
#include "unsorted/14072cf50.h"
#include "unsorted/140be15c0.h"
#include "unsorted/145088850.h"
#include "unsorted/1452ad0e0.h"
#include "unsorted/145647140.h"

void sub_1453a4ef0(struct s_1453a4ef0_0 *a1, struct s_1453a4f80_3 *a2, uint128_t a3, uint128_t a4)
{
    struct s_1453a4ef0_32 *v1;

    if (f32_lessgreater(as_f32((uint32_t)a3), 0.0f) || f32_unordered(as_f32((uint32_t)a3), 0.0f)) {
        v1 = (struct s_1453a4ef0_32 *)a1->f0x0_64;
        sub_1453a4f80(((struct s_1453a4f80_0 *)(sub_14508c000(((void *)(v1->f0x108_64)), ((void *)(*(uint64_u *)(v1->f0x2f8_64 + 8))), a1->f0x8_32))), v1, ((char *)((void *)a1)) + 8, a2, (uint32_t)a3, (uint32_t)a4);
    }
    return;
}

void sub_1453a4f80(struct s_1453a4f80_0 *a1, struct s_14508abd0_1 *a2, void *a3, struct s_1453a4f80_3 *a4, uint32_t a5, uint32_t a6)
{
    uint64_t rbp;
    uint64_t r15;
    uint64_t r14;
    uint64_t r13;
    uint64_t r12;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    uint128_t xmm7;
    uint128_t xmm6;
    uint32_t v1;
    void *v2, *v3, *v17;
    uint8_t v4;
    uint64_t v5, v6, v7, v8, v9, v10, v12, v15, v19, v21;
    uint128_t v11, v14, v18, v20, v23;
    float v13, v16, v22;
    uint8_t local_c8[56];
    uint8_t local_90[24];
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

    local_8 = rbp;
    local_10 = r15;
    local_18 = r14;
    local_20 = r13;
    local_28 = r12;
    local_30 = rsi;
    local_38 = rdi;
    local_40 = rbx;
    local_58 = xmm7;
    local_68 = xmm6;
    v1 = a1->f0x24_32;
    ((struct class_14667c180 *)((struct class_14667c180 *)local_c8))->ctor_6(a2, *(uint32_u *)a3);
    *(uint32_u *)&local_c8[40] = *(uint32_u *)&local_c8[40] + 1;
    v2 = *(ptr_u *)&local_c8[48];
    ((struct class_1465a1bc0 *)((struct class_1465a1bc0 *)local_90))->ctor_10(a2, *(uint32_u *)a3);
    v3 = *(ptr_u *)&local_90[16];
    v4 = (uint8_t)VCALL(a1, 0)(a1);
    v5 = v4 ^ 1;
    __chkstk();
    v6 = (uint64_t)local_c8 - ((v5 << 4) + 16);
    if (v4 != 0) {
        v7 = a4->f0x6d0_64;
        v8 = a4->f0x6e0_64;
    } else {
        v7 = a4->f0x148_64;
        v8 = a4->f0x158_64;
        *(uint64_u *)(v6 + 16) = a4->f0x168_64;
        *(uint64_u *)(v6 + 24) = a4->f0x178_64;
    }
    *(uint64_u *)v6 = v7;
    *(uint64_u *)(v6 + 8) = v8;
    v9 = (uint64_t)v1 << 4;
    __chkstk();
    v10 = v6 - v9;
    memcpy(((void *)(v10)), v2, v9);
    ((__regs_t (*)(FD_ANYARGS))sub_14072cf50)(a1->f0x18_64,   &v11);
    if (v1 == 0) {
        return;
    }
    v12 = (v5 << 1) + 2;
    v13 = as_f32(a5) * as_f32(a6) * (float)(int64_t)(uint64_t)v1;
    v14 = (uint128_t)as_u32(1.0f / (float)(int32_t)((uint32_t)(uint16_t)v12 | 1));
    v15 = 0;
    do {
        v16 = *(float_u *)(((char *)(v3)) + (v15 << 2));
        if (v16 == 0.0f) goto continue_1453a5106;
        v17 = ((char *)(v2)) + (v15 << 4);
        v18 = *(uint128_t *)v17;
        v19 = 0;
        v20 = v18;
        do {
            v21 = v19 + 1;
            v20 = v_fadd32x4(v20, *(uint128_u *)(v10 + ((uint32_t)*(uint16_u *)(*(uint64_u *)(v6 + (v19 << 3)) + (v15 << 1)) << 4)));
            v19 = v21;
        } while (v12 != v19);
        v22 = f32_max_x86(1.0f - v13 / (v16 * as_f32((uint32_t)v11)), 0.0f);
        if (!(1.0f > v22)) {
            v22 = 1.0f;
        }
        v23 = v_fmul32x4(v20, v_shuffle32x4(v14, v14, 0, 0, 0, 0));
        *(uint128_t *)v17 = v_fmuladd32x4(v_fsub32x4(v18, v23), v_shuffle32x4((uint128_t)as_u32(v22), (uint128_t)as_u32(v22), 0, 0, 0, 0), v23);
    continue_1453a5106:
        v15 = v15 + 1;
    } while (v15 != v1);
    return;
}
