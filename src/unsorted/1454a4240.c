#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1454a4240.h"
#include "unsorted/140001000.h"
#include "unsorted/1400095a0.h"
#include "unsorted/14002eb40.h"
#include "unsorted/14005ab20.h"
#include "unsorted/1400ea7f0.h"
#include "unsorted/140c5e8a0.h"
#include "unsorted/141fb5ea0.h"
#include "unsorted/144d9db40.h"
#include "unsorted/1454a4610.h"
#include "unsorted/145505ef0.h"
#include "unsorted/145505f80.h"
#include "unsorted/145647140.h"

void sub_1454a4240(struct s_1454a4240_0 *a1, struct s_141fb5ea0_0 *a2, struct s_1454a4240_2 *a3, void *a4, uint64_t a5)
{
    uint128_t v1, v2, v3, v4, v10, v12, v13, v20, v21, v22, v23;
    uint32_t v5, v11, v26, v29;
    uint64_t v6, v7, v8, v14, v16, v17;
    void *v9;
    struct s_1454a4240_32 *v15;
    uint8_t v18, v27;
    struct s_1454a4240_37 *v19;
    struct s_1454a4240_34 *v24;
    struct s_1454a4240_35 *v25;
    struct s_1454a4240_36 *v28;
    uint8_t local_4218[144];
    uint128_t local_4188;
    uint128_t local_4178;
    uint128_t local_4168;
    uint128_t local_4158;
    uint8_t local_4148[64];
    uint8_t local_4108[64];
    uint8_t local_40c8[64];
    uint8_t local_4088[16408];

    __chkstk();
    v1 = a1->f0x9d44_32;
    v2 = v_shuffle32x4(v1, v1, 0, 0, 0, 0);
    v3 = v_shuffle32x4(v2 ^ u128(0x8000000080000000, 0x8000000080000000), (uint128_t)a1->f0x9d40_32 ^ u128(0x8000000080000000, 0x8000000080000000), -1, -1, 4, 3);
    v4 = a1->f0x9d48_64;
    *(uint64_u *)local_4108 = 0xbf8000003f800000;
    *(uint64_u *)&local_4108[8] = 0;
    *(uint64_u *)&local_4108[16] = 0;
    *(uint64_u *)&local_4108[24] = 0xbf8000003f800000;
    *(uint128_t *)&local_4108[32] = 0;
    *(uint128_t *)&local_4108[48] = v_shuffle32x4(v3, v_shuffle64x2(v4, v4, 0, 0), 2, 6, 3, 7);
    if ((uint32_t)VCALL(a4, 1)(a4, 0.0, v2, u128(0xbf8000003f800000, 0x0))   == 0) {
        return;
    }
    v5 = 0;
    for (;;) {
        v6 = VCALL(a4, 2)(a4, v5);
        v7 = 0;
        do {
            v8 = (uint64_t)local_4218 + v7;
            *(v256_u *)(v8 + 417) = v256(0, 0, 0, 0);
            *(v256_u *)(v8 + 400) = v256(0, 0, 0, 0);
            v7 = v7 + 64;
        } while (v7 != 0x4000);
        *(uint32_u *)&local_4088[16384] = 0;
        sub_1454a4610(local_4088, a3->f0x28_64, (uint32_t)v6, 1, local_4108, local_4108, 0);
        v9 = *(ptr_u *)&local_4088[16400];
        VCALL(v9, 22)(v9, local_4148);
        v10 = *(uint128_t *)&local_4148[48];
        v11 = *(uint32_u *)&local_4088[16384];
        v12 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v10, v10, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        if (v11 == 0) goto continue_b5;
        v13 = v_fadd32x4(v_fsub32x4(*(uint128_t *)a5, *(uint128_u *)((void *)a1 + 0x9d30)), v_fmuladd32x4(v_shuffle64x2(v12, v12, 1, 3), 0x4200000042000000, v10));
        v14 = 0;
        for (;;) {
            v15 = *(ptr_u *)(local_4218 + v14 + 408);
            *(uint64_u *)&local_4218[136] = v14;
            v16 = v15->f0x8_64;
            *(ptr_u *)&local_4218[104] = v15;
            v17 = v15->f0x40_64;
            *(uint64_u *)&local_4218[128] = v16;
            *(uint64_u *)&local_4218[120] = v17;
            v18 = (uint8_t)sub_144d9db40(v17);
            *(uint8_t *)&local_4218[103] = v18;
            if (v18 == 0) {
                v19 = *(ptr_u *)&local_4218[104];
                *(uint64_u *)&local_4218[120] = 0;
                *(uint64_u *)&local_4218[112] = v19->f0x10_64;
            } else {
                *(uint64_u *)&local_4218[112] = 0;
            }
            sub_145505ef0(local_40c8);
            sub_145505f80(local_40c8, *(uint64_u *)(*(uint64_u *)&local_4218[128] + 64));
            v20 = sub_1400eb490(*(uint64_u *)(local_4218 + *(uint64_u *)&local_4218[136] + 400));
            v21 = *(uint128_t *)local_4148;
            v22 = *(uint128_t *)&local_4148[16];
            v23 = *(uint128_t *)&local_4148[32];
            v24 = *(ptr_u *)&local_4218[104];
            local_4158 = v13;
            local_4168 = v23;
            local_4178 = v22;
            local_4188 = v21;
            v25 = (struct s_1454a4240_35 *)v24->f0x40_64;
            if (v25 == NULL) {
                v26 = *(uint32_u *)(v24->f0x10_64 + 8);
            } else {
                v26 = (v25->f0xa_32 & 0x7fffff) * 3;
            }
            v27 = *(uint8_t *)&local_4218[103];
            if (v27 == 0) {
                v28 = *(ptr_u *)&local_4218[112];
            } else {
                v28 = *(ptr_u *)*(uint64_u *)&local_4218[120];
            }
            sub_140c5e8a0(a2, local_40c8, *(uint64_u *)&local_4218[128], v28->f0x28_64, v26, &local_4188, &local_4178, &local_4168, &local_4158, v27, (uint32_t)v20);
            v14 = *(uint64_u *)&local_4218[136] + 64;
            if ((uint64_t)v11 << 6 == v14) break;
        }
    continue_b5:
        v29 = v5 + 1;
        if (v29 < (uint32_t)VCALL(a4, 1)(a4)) {
            v5 = v29;
        } else {
            break;
        }
    }
    return;
}
