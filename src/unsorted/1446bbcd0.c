#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1446bbcd0.h"
#include "unsorted/140001000.h"
#include "unsorted/140003340.h"
#include "unsorted/140004380.h"
#include "unsorted/14002fb50.h"
#include "unsorted/140064010.h"
#include "unsorted/1402e5390.h"
#include "unsorted/1405583d0.h"
#include "unsorted/140e1ff90.h"
#include "unsorted/141254790.h"
#include "unsorted/141589d40.h"
#include "unsorted/1434e9a80.h"
#include "unsorted/144d9f7c0.h"
#include "unsorted/144ecf830.h"
#include "unsorted/144edcc50.h"
#include "unsorted/144f3fde0.h"
#include "unsorted/145362750.h"

uint64_t sub_1446bbcd0(struct class_1466652d0 *a1)
{
    bool v1;
    uint32_t v2, v6, v8, v13, v14, v22;
    uint8_t v3, v7;
    uint64_t v4, v10, v15;
    uint128_t v5, v17, v18, v20;
    struct s_1446bbcd0_32 *v9;
    struct s_14158c8d0_0 *v11;
    struct s_1446bbcd0_33 *v12;
    float v16;
    struct s_140e23c50_0 *v19;
    struct s_1446bbcd0_34 *v21;
    uint8_t local_138[16];
    uint32_t local_10c;
    uint8_t local_108[36];
    uint8_t local_d8[16];
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint8_t local_98[32];

    v1 = (~v_sext32to64x2((uint64_t)v_eq32x4((uint128_t)a1->f0x1c4_64 & u128(0x2000001000000, 0x2000001000000), u128(0x2000001000000, 0x2000001000000))) & u128(0x8000000000000000, 0x8000000000000000)) == 0;
    v2 = a1->f0xd0_32 & 0x1fc0000;
    v3 = (uint8_t)((a1->f0x1b8_32 & 8) >> 3) & (v2 == 0x240000);
    if (v2 != 0x200000) {
        v4 = 0;
    } else {
        v4 = sub_1415910c0(a1->f0x140_32, a1->f0x310_32);
    }
    if ((v1 | v3) == 0 && (uint8_t)v4 == 0) {
        return v4;
    }
    v5 = *(uint128_t *)((void *)a1 + 736);
    v6 = movemask32x4(v_fcmp_ole32x4(v_fadd32x4(v5, u128(0xb58637bdb58637bd, 0xb58637bdb58637bd)), 0) & v_fcmp_ole32x4(0, v_fadd32x4(v5, u128(0x358637bd358637bd, 0x358637bd358637bd))));
    v7 = ~(uint8_t)v6;
    if ((v7 & 7) == 0) {
        return ((uint64_t)v6 & 0xffffffffffffff00) | v7;
    }
    v8 = a1->f0x140_32;
    v9 = (struct s_1446bbcd0_32 *)a1->f0x10_64;
    v10 = (uint64_t)v8 & 0x1ffff;
    if (v10 == 0x1ffff) {
        v11 = NULL;
    } else {
        v12 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v8 >> 17) & 0x1f) << 3));
        if (v12 == NULL) {
            v11 = NULL;
        } else {
            v13 = v12->f0x30_32;
            v14 = *(uint32_u *)(v12->f0x28_64 + (v10 << 2));
            v11 = (struct s_14158c8d0_0 *)((((v8 >> 22) ^ ((v14 >> 17) & 0x3ff)) | ((v14 & v13) ^ v13)) == 0 ? v12->f0x8_32 * (uint32_t)v10 + v12->f0x0_64 : 0);
        }
    }
    local_10c = 0;
    sub_145362750(local_108);
    local_a8 = v5;
    *(uint128_u *)local_138 = 0;
    v15 = sub_144f413e0(&local_a8, &local_10c, 1, 0, *(uint64_u *)local_138, *(uint64_u *)&local_138[8], 1, local_108, 0);
    v16 = as_f32(local_10c);
    *(uint128_t *)local_d8 = 0;
    local_b8 = v5;
    v4 = sub_14158c8d0(v11, v9, &local_b8, 2.5f, local_d8, 0, 0);
    if ((((uint32_t)v15 != 0) | (uint8_t)v4) != 1) {
        return v4;
    }
    v17 = *(uint128_t *)((void *)a1 + 976);
    if ((uint32_t)v15 == 0) {
        v18 = 0xccbebc20;
    } else {
        v18 = insert128(0xccbebc20, as_u32(f32_max_x86(-100000000.0f, v16)), 0, 32);
    }
    if ((uint8_t)v4 != 0) {
        v18 = insert128(v18, as_u32(f32_max_x86(as_f32((uint32_t)v18), *(float_u *)&local_d8[8])), 0, 32);
    }
    if ((v_fcmp_une32x4(v17, 0) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
        v18 = insert128(v18, as_u32(f32_max_x86(as_f32((uint32_t)v18), as_f32((uint32_t)v_shuffle64x2(v17, v17, 1, 2)))), 0, 32);
    }
    v19 = (struct s_140e23c50_0 *)sub_144d9f7c0(v9->f0x9c_32);
    if (v19 == NULL) {
        v20 = 0;
    } else {
        *(uint64_u *)&local_108[8] = 2;
        *(uint64_u *)local_108 = 0x3f000000bf800000;
        sub_140e232d0(v19, 0x9072a713, 3, 0.0, 0, 0, local_108);
        v21 = (struct s_1446bbcd0_34 *)sub_144ecfea0(v19);
        v22 = v21->f0x10_32;
        local_c8 = *(uint128_t *)v21;
        ((__regs_t (*)(FD_ANYARGS))sub_144edcc50)(&local_c8, v22, 1,   &v20);
    }
    *(ptr_u *)local_108 = v9;
    *(uint128_t *)&local_108[16] = v_shuffle32x4(v5, v18, 0, 1, 4, 3);
    *(uint32_u *)&local_108[32] = v20;
    *(ptr_u *)local_98 = local_108;
    *(ptr_u *)&local_98[8] = (void *)sub_1434e9a80;
    *(ptr_u *)&local_98[16] = (void *)sub_1405591b0;
    *(ptr_u *)&local_98[24] = (void *)sub_140004380;
    v4 = sub_1402e5b80(4, local_98);
    return v4;
}
