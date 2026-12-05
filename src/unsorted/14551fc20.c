#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14551fc20.h"
#include "unsorted/140238170.h"
#include "unsorted/141512240.h"
#include "unsorted/1447f1460.h"
#include "unsorted/145647140.h"

int32_t sub_14551fc20(int32_t a1, void *a2, void *a3, void *a4, uint64_t a5, uint32_t a6, uint64_t a7, uint64_t a8, uint64_t a9, uint64_t a10, uint64_t a11, uint64_t a12)
{
    uint64_t rbp;
    uint64_t r15;
    uint64_t r14;
    uint64_t r13;
    uint64_t r12;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    uint128_t xmm10;
    uint128_t xmm9;
    uint128_t xmm8;
    uint128_t xmm7;
    uint128_t xmm6;
    struct s_14551fc20_32 *v1;
    void *v2, *v14, *v17;
    uint64_t v3, v5, v8, v12, v13, v16, v18, v19, v21, v24, v26, v27, v30, v31, v32, v33, v34, v36, v39,
        v41, v42, v44;
    uint16_t v4, v6, v11;
    int32_t v7;
    uint128_t v9, v10, v23, v29, v38;
    uint32_t v15, v20, v25, v35, v40;
    float v22, v37;
    struct s_141512240_3 *v28;
    struct s_141512240_3 *v43;
    uint128_t local_e8;
    uint8_t local_d0[24];
    uint8_t local_b8[28];
    uint32_t local_9c;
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

    local_8 = rbp;
    local_10 = r15;
    local_18 = r14;
    local_20 = r13;
    local_28 = r12;
    local_30 = rsi;
    local_38 = rdi;
    local_40 = rbx;
    local_58 = xmm10;
    local_68 = xmm9;
    local_78 = xmm8;
    local_88 = xmm7;
    local_98 = xmm6;
    v1 = (struct s_14551fc20_32 *)a5;
    v2 = (void *)a11;
    v3 = v1->f0x30_64 + (uint64_t)a6 * 22;
    v4 = *(uint16_u *)(v3 + 8);
    if (v4 == 0) {
        v5 = 0;
        v6 = *(uint16_u *)(v3 + 10);
        v7 = 0;
        v8 = (uint64_t)&local_e8;
    } else {
        v9 = *(uint128_t *)a4;
        v10 = *(uint128_t *)a3;
        __chkstk();
        v5 = (uint64_t)&local_e8 - ((uint32_t)(((uint64_t)v4 << 2) + 15) & 0xfffffff0);
        v11 = *(uint16_u *)(__clobbered_r10 + 10);
        v12 = ((uint32_t)v11 << 1) + v1->f0x50_64;
        v13 = 0;
        v14 = v2 + 16;
        v7 = 0;
        do {
            if (*(uint16_u *)(v12 + (v13 << 1)) != 0xffff && (~(uint8_t)movemask32x4(v_fcmp_ole32x4(v10, *(uint128_u *)v14) & v_fcmp_ole32x4(*(uint128_t *)(v14 - 16), v9)) & 7) == 0) {
                *(uint32_u *)(v5 + ((int64_t)v7 << 2)) = v13;
                v7 = v7 + 1;
            }
            v13 = v13 + 1;
            v14 = v14 + 32;
        } while (v4 != v13);
        v6 = v11;
        v8 = v5;
    }
    if (a1 < 1) {
        v15 = 0;
    } else {
        v16 = a9;
        v17 = (void *)a12;
        *(uint64_u *)&local_d0[16] = v5;
        v18 = (uint32_t)a1;
        *(uint32_u *)&local_b8[24] = v6;
        if (v16 != 0) {
            if (a10 != 0) {
                v19 = 1;
                v20 = 0xffff;
                v15 = 0;
                v21 = 0;
                do {
                    v22 = *(float_u *)(v17 + (v19 << 2) - 4);
                    if (!(0.0f > v22)) {
                        v23 = *(uint128_t *)a2;
                        v24 = *(uint64_u *)&local_d0[16];
                        *(uint128_t *)local_b8 = 0;
                        local_9c = 0xffff;
                        *(uint64_u *)local_d0 = v24;
                        *(uint32_u *)&local_d0[8] = v7;
                        local_e8 = v23;
                        v25 = *(uint32_u *)&local_b8[24];
                        v26 = a11;
                        *(uint32_u *)(v8 - 48) = v20;
                        *(ptr_u *)(v8 - 32) = &local_9c;
                        *(ptr_u *)(v8 - 56) = local_d0;
                        v27 = a7;
                        v28 = (struct s_141512240_3 *)a5;
                        *(uint32_u *)(v8 - 16) = v25;
                        *(uint64_u *)(v8 - 24) = v26;
                        *(ptr_u *)(v8 - 40) = local_b8;
                        *(uint64_u *)(v8 - 64) = v27;
                        if ((uint8_t)sub_141512240(&local_e8, 0.01f, 0, v28, __unset(stack_28), __unset(stack_30), __unset(stack_38), __unset(stack_40), __unset(stack_48), __unset(stack_50), __unset(stack_58)) != 0) {
                            if (0.01f > v22 + *(float_u *)&local_b8[12]) {
                                v29 = *(uint128_t *)local_b8;
                                v30 = (int32_t)v15;
                                v31 = a8 + v30 * 24;
                                *(uint64_u *)v31 = v21 | 0xffffffff00000001;
                                *(uint16_u *)(v31 + 8) = v15;
                                v32 = v30 << 5;
                                *(uint64_u *)(v31 + 12) = 0x3f8000003f800000;
                                *(uint32_u *)(v31 + 20) = 0xffff;
                                v33 = a9 + v32;
                                *(uint128_t *)v33 = v_fmuladd32x4(v_fneg32x4(v29), v_shuffle32x4(v29, v29, 3, 3, 7, 7), v23);
                                *(uint128_t *)(v33 + 16) = v29;
                                *(v256_u *)(a10 + v32) = *(v256_u *)v33;
                                v15 = v15 + 1;
                            }
                        }
                        v20 = local_9c;
                    }
                    if (v19 >= v18) {
                        return v15;
                    }
                    v19 = v19 + 1;
                    a2 = a2 + 16;
                    v21 = v21 + 0x10000;
                } while ((int32_t)v15 < 1024);
                return v15;
            }
        }
        v34 = 1;
        v35 = 0xffff;
        v15 = 0;
        v36 = 0;
        do {
            v37 = *(float_u *)(v17 + (v34 << 2) - 4);
            if (!(0.0f > v37)) {
                v38 = *(uint128_t *)a2;
                v39 = *(uint64_u *)&local_d0[16];
                *(uint128_t *)local_b8 = 0;
                local_9c = 0xffff;
                *(uint64_u *)local_d0 = v39;
                *(uint32_u *)&local_d0[8] = v7;
                local_e8 = v38;
                v40 = *(uint32_u *)&local_b8[24];
                v41 = a11;
                *(uint32_u *)(v8 - 48) = v35;
                *(ptr_u *)(v8 - 32) = &local_9c;
                *(ptr_u *)(v8 - 56) = local_d0;
                v42 = a7;
                v43 = (struct s_141512240_3 *)a5;
                *(uint32_u *)(v8 - 16) = v40;
                *(uint64_u *)(v8 - 24) = v41;
                *(ptr_u *)(v8 - 40) = local_b8;
                *(uint64_u *)(v8 - 64) = v42;
                if ((uint8_t)sub_141512240(&local_e8, 0.01f, 0, v43, __unset(stack_28), __unset(stack_30), __unset(stack_38), __unset(stack_40), __unset(stack_48), __unset(stack_50), __unset(stack_58)) != 0) {
                    if (0.01f > v37 + *(float_u *)&local_b8[12]) {
                        v44 = a8 + (int64_t)(int32_t)v15 * 24;
                        *(uint64_u *)v44 = v36 | 0xffffffff00000001;
                        *(uint16_u *)(v44 + 8) = 0;
                        *(uint64_u *)(v44 + 12) = 0x3f8000003f800000;
                        *(uint32_u *)(v44 + 20) = 0xffff;
                        v15 = v15 + 1;
                    }
                }
                v35 = local_9c;
            }
            if (v34 >= v18) {
                return v15;
            }
            v34 = v34 + 1;
            a2 = a2 + 16;
            v36 = v36 + 0x10000;
        } while ((int32_t)v15 < 1024);
    }
    return v15;
}
