#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142d30c80.h"
#include "unsorted/140001000.h"
#include "unsorted/140004ce0.h"
#include "unsorted/140007980.h"
#include "unsorted/14004c030.h"
#include "unsorted/14020c490.h"
#include "unsorted/1403f7e30.h"
#include "unsorted/1412129f0.h"
#include "unsorted/1414f2170.h"
#include "unsorted/1418532d0.h"
#include "unsorted/142135180.h"
#include "unsorted/142d30bc0.h"
#include "unsorted/144dc06e0.h"
#include "unsorted/144dd7160.h"
#include "unsorted/144e24670.h"
#include "unsorted/144fe37f0.h"
#include "unsorted/144fe39f0.h"
#include "unsorted/1452340d0.h"
#include "unsorted/145e89390.h"

uint64_t class_1463757b0__vf11(uint64_t a1, struct s_142d30c80_1 *a2, struct s_142d30c80_2 *a3)
{
    struct s_142d30c80_32 *v1;
    uint32_t v2;
    uint64_t v3, v4, v5, v13, v14, v15, v17, v23, v24, v25, v27;
    uint8_t v6;
    uint128_t v7, v8, v9, v10, v11, v20, v21;
    struct s_142d30c80_33 *v12;
    bool v16, v26;
    void *v18, *v19, *v28, *v29;
    struct s_142d30c80_34 *v22;
    uint128_t local_c8;
    uint128_t local_b8;
    uint64_t local_a0;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;

    v1 = (struct s_142d30c80_32 *)sub_144dd7510(a2->f0x9c_32);
    if (v1 == NULL) {
        return 0;
    }
    if (((uint64_t)(sub_145234970(v1, 0, 0))) != (uint64_t)a2) {
        return 0;
    }
    v2 = v1->f0x9c_32;
    v3 = sub_144fe39f0(v2);
    v4 = sub_144e24670(v2);
    v5 = ((uint64_t)(sub_144fe37f0(v2)));
    v6 = v1->f0xfa_8;
    if (v3 == 0 || v4 == 0 || v5 == 0) {
        return 0;
    }
    if (((v6 != 1) & ((uint8_t)(((__clobbered_rdx & 0xffffffffffffff00) | v6) - 7) < 254)) != 0) {
        return 0;
    }
    if ((uint8_t)VCALL(v1, 144)(v1, 1)   == 0) {
        return 0;
    }
    local_98 = *(uint128_t *)(((char *)((void *)v1)) + 112);
    sub_144dc3790(&local_98, &local_38);
    sub_1414f2660(((void *)(a3->f0x0_64)), a3->f0x8_32, &local_b8);
    v7 = local_b8;
    v8 = v_fsub32x4(v7, local_38);
    v9 = v_shuffle32x4(v_fmul32x4(v8, v8), 0, 0, 1, 2, 7);
    v10 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
    v11 = v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
    local_48 = v_fsub32x4(v_fcmp_olt32x4(0, v11) & v_fmul32x4(v_fmul32x4(v8, u128(0x42c8000042c80000, 0x42c8000042c80000)), rsqrtps(v11)), v7);
    sub_142d30bc0(((void *)(a3->f0x0_64)), a3->f0x8_32, &local_c8, 0x9abdd392, ((uint64_t)(&local_48)));
    v12 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
    v13 = v12->f0x20_64;
    for (;;) {
        if ((uint32_t)v13 == 0x1fffe) break;
        v14 = (uint64_t)(uint32_t)v13 << 2;
        v15 = v12->f0x20_64;
        v16 = v13 == v15;
        v12->f0x20_64 = v16 ? (*(uint32_u *)(v12->f0x28_64 + v14) & 0x1ffff) | (v13 & 0xffffffff00000000) : v15;
        if (v13 == v15) {
            v12->f0x10_32 = v12->f0x10_32 + 1;
            v17 = v12->f0x28_64 + v14;
            *(uint32_u *)v17 = *(uint32_u *)v17 | v12->f0x30_32;
            v18 = (void *)v12->f0x0_64;
            if (v18 == NULL) break;
            v19 = ((char *)(v18)) + v12->f0x8_32 * (uint32_t)v13;
            if (v12->f0x18_64 != 0) {
                sub_14004c030(v12, v19);
            }
            v20 = local_b8;
            v21 = local_c8;
            local_58 = 0;
            local_68 = 0;
            local_78 = v20;
            local_88 = v21;
            ((struct class_1466adfa0 *)((struct class_1466adfa0 *)v19))->ctor(&local_88, &local_78, &local_68, ((uint64_t)(&local_58)), 1);
            local_a0 = (uint64_t)v19;
            sub_1412129f0(v1, &local_a0);
            v22 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
            v23 = v22->f0x20_64;
            for (;;) {
                if ((uint32_t)v23 == 0x1fffe) break;
                v24 = (uint64_t)(uint32_t)v23 << 2;
                v25 = v22->f0x20_64;
                v26 = v23 == v25;
                v22->f0x20_64 = v26 ? (*(uint32_u *)(v22->f0x28_64 + v24) & 0x1ffff) | (v23 & 0xffffffff00000000) : v25;
                if (v23 == v25) {
                    v22->f0x10_32 = v22->f0x10_32 + 1;
                    v27 = v22->f0x28_64 + v24;
                    *(uint32_u *)v27 = *(uint32_u *)v27 | v22->f0x30_32;
                    v28 = (void *)v22->f0x0_64;
                    if (v28 == NULL) break;
                    v29 = ((char *)(v28)) + v22->f0x8_32 * (uint32_t)v23;
                    if (v22->f0x18_64 != 0) {
                        sub_14004c030(v22, v29);
                    }
                    ((struct class_14666b350 *)((struct class_14666b350 *)v29))->ctor(v1, 2, 0);
                    return (uint64_t)v29;
                }
                v23 = v26 ? v23 : v25;
            }
            __trap("bp");
        }
        v13 = v16 ? v13 : v15;
    }
    __trap("bp");
}
