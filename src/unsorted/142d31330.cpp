#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142d31330.h"
#include "unsorted/140001000.h"
#include "unsorted/140004ce0.h"
#include "unsorted/140007980.h"
#include "unsorted/14004c030.h"
#include "unsorted/14020c490.h"
#include "unsorted/1403f7e30.h"
#include "unsorted/1412129f0.h"
#include "unsorted/1418532d0.h"
#include "unsorted/141944e30.h"
#include "unsorted/142d30bc0.h"
#include "unsorted/1449e61a0.h"
#include "unsorted/144dc06e0.h"
#include "unsorted/144dd7160.h"
#include "unsorted/144e24670.h"
#include "unsorted/1452340d0.h"

uint64_t class_146375530__vf11(uint64_t a1, struct s_142d31330_1 *a2, struct s_142d31330_2 *a3)
{
    struct s_142d31330_32 *v1;
    void *v2, *v11, *v12, *v20;
    uint64_t v3, v6, v7, v8, v10, v15, v16, v17, v19;
    uint8_t v4;
    struct s_142d31330_33 *v5;
    bool v9, v18;
    uint128_t v13;
    struct s_142d31330_34 *v14;
    uint128_t local_a8;
    uint128_t local_98;
    uint64_t local_80;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;

    v1 = (struct s_142d31330_32 *)sub_144dd7510(a2->f0x9c_32);
    if (v1 == NULL) {
        v2 = NULL;
    } else {
        if (((uint64_t)(sub_145234970(v1, 0, 0))) != (uint64_t)a2) {
            return 0;
        }
        v3 = sub_144e24670(v1->f0x9c_32);
        v4 = v1->f0xfa_8;
        if (v3 == 0 || ((v4 != 1) & ((uint8_t)(((__clobbered_rdx & 0xffffffffffffff00) | v4) - 7) < 254)) != 0) {
            return 0;
        }
        local_78 = *(uint128_t *)(((char *)((void *)v1)) + 112);
        sub_144dc3790(&local_78, &local_38);
        sub_142d30bc0(((void *)(a3->f0x0_64)), a3->f0x8_32, &local_98, 0x9abdd392, ((uint64_t)(&local_38)));
        local_48 = v_fmuladd32x4(*(uint128_t *)(((char *)((void *)v1)) + 80), u128(0x42c8000042c80000, 0x42c8000042c80000), local_38);
        sub_142d30bc0(((void *)(a3->f0x0_64)), a3->f0x8_32, &local_a8, 0xda7d8057, ((uint64_t)(&local_48)));
        v5 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
        v6 = v5->f0x20_64;
        for (;;) {
            if ((uint32_t)v6 != 0x1fffe) goto continue_142d31437;
            __trap("bp");
        continue_142d31437:
            v7 = (uint64_t)(uint32_t)v6 << 2;
            v8 = v5->f0x20_64;
            v9 = v6 == v8;
            v5->f0x20_64 = v9 ? (*(uint32_u *)(v5->f0x28_64 + v7) & 0x1ffff) | (v6 & 0xffffffff00000000) : v8;
            if (v6 == v8) {
                v5->f0x10_32 = v5->f0x10_32 + 1;
                v10 = v5->f0x28_64 + v7;
                *(uint32_u *)v10 = *(uint32_u *)v10 | v5->f0x30_32;
                v11 = (void *)v5->f0x0_64;
                if (v11 == NULL) {
                    __trap("bp");
                }
                v12 = ((char *)(v11)) + v5->f0x8_32 * (uint32_t)v6;
                if (v5->f0x18_64 != 0) {
                    sub_14004c030(v5, v12);
                }
                v13 = local_98;
                local_58 = local_a8;
                local_68 = v13;
                ((struct class_1466ae8a0 *)((struct class_1466ae8a0 *)v12))->ctor(&local_68, &local_58, 0.2f);
                local_80 = (uint64_t)v12;
                sub_1412129f0(v1, &local_80);
                v14 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
                v15 = v14->f0x20_64;
                for (;;) {
                    if ((uint32_t)v15 == 0x1fffe) {
                        __trap("bp");
                    }
                    v16 = (uint64_t)(uint32_t)v15 << 2;
                    v17 = v14->f0x20_64;
                    v18 = v15 == v17;
                    v14->f0x20_64 = v18 ? (*(uint32_u *)(v14->f0x28_64 + v16) & 0x1ffff) | (v15 & 0xffffffff00000000) : v17;
                    if (v15 != v17) {
                        v15 = v18 ? v15 : v17;
                    } else {
                        break;
                    }
                }
                v14->f0x10_32 = v14->f0x10_32 + 1;
                v19 = v14->f0x28_64 + v16;
                *(uint32_u *)v19 = *(uint32_u *)v19 | v14->f0x30_32;
                v20 = (void *)v14->f0x0_64;
                if (v20 == NULL) {
                    __trap("bp");
                }
                v2 = ((char *)(v20)) + v14->f0x8_32 * (uint32_t)v15;
                if (v14->f0x18_64 != 0) {
                    sub_14004c030(v14, v2);
                }
                ((struct class_14666b350 *)((struct class_14666b350 *)v2))->ctor(v1, 2, 0);
                return (uint64_t)v2;
            }
            v6 = v9 ? v6 : v8;
        }
    }
    return (uint64_t)v2;
}
