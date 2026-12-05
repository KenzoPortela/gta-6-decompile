#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142018d80.h"
#include "unsorted/140001000.h"
#include "unsorted/14003c8e0.h"
#include "unsorted/140958e70.h"
#include "unsorted/1433a0f10.h"
#include "unsorted/144e74ba0.h"
#include "unsorted/144e8b4f0.h"

void sub_142018d80(struct s_142018d80_0 *a1, struct s_14095b900_0 *a2)
{
    v256_t v1, v25, v26;
    struct s_142018d80_32 *v2;
    float v3, v5, v11, v17;
    uint128_t v4, v7, v8, v10, v13, v14, v15, v16;
    uint32_t v6, v12, v21, v24;
    uint8_t v9, v18, v22;
    struct s_142018d80_33 *v19;
    struct s_142018d80_34 *v20;
    struct s_142018d80_35 *v23;
    uint8_t local_168[80];
    uint8_t local_118[127];

    v1 = *(v256_u *)((void *)a1 + 32);
    v2 = (struct s_142018d80_32 *)a1->f0x10_64;
    *(v256_u *)&local_168[48] = *(v256_u *)((void *)a1 + 64);
    *(v256_u *)&local_168[16] = v1;
    if (v2 == NULL) {
        return;
    }
    if (a1->f0xbd_8 != 1) {
        return;
    }
    v3 = a1->f0xac_f32;
    v4 = (uint128_t)as_u32(v3) ^ u128(0x8000000080000000, 0x8000000080000000);
    v5 = f32_max_x86(as_f32((uint32_t)v4), v3);
    if (v2->f0xa4_f32 > v5) {
        return;
    }
    v6 = a1->f0xa4_32;
    v7 = a1->f0xa8_32;
    v8 = a1->f0xb0_32;
    v9 = a1->f0xbc_8;
    *(uint128_t *)local_168 = *(uint128_t *)((void *)a1 + 144);
    ((uint64_t (*)(FD_ANYARGS))sub_144e75ec0)(local_168, 0,   &v10);
    v11 = v2->f0xa0_f32;
    if (as_f32((uint32_t)v10) > v11 * v11) {
        return;
    }
    v12 = v2->f0x9c_32;
    if (v12 == 0) {
        return;
    }
    v13 = sub_144e8f130(v7, 0.0f, 1.0f);
    v14 = sub_144e8f130(v6, 0.0f, 1.0f);
    v15 = sub_144e8f130(insert128(v4, as_u32(v5), 0, 32), v2->f0xa4_32, v2->f0xa8_32);
    v16 = sub_144e8f130(v8, 0.0f, v6);
    if (v9 == 0) {
        v17 = v3;
        v3 = 0.0f;
    } else {
        v17 = 0.0f;
    }
    if (v3 > v17) {
        v18 = 1;
    } else {
        v18 = 0;
    }
    v19 = (struct s_142018d80_33 *)a1->f0x0_64;
    v20 = (struct s_142018d80_34 *)v19->f0x1160_64;
    if (v20 == NULL) {
        v21 = 0x1ffff;
    } else {
        v22 = v20->f0x30_8;
        v23 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v22 << 3));
        v24 = (uint32_t)(((uint64_t)v20 - v23->f0x0_64) / v23->f0x8_32) & 0x1ffff;
        v21 = (((uint32_t)v22 & 0x1f) << 17) | v24 | ((*(uint32_u *)(v23->f0x28_64 + ((uint64_t)v24 << 2)) << 5) & 0xffc00000);
    }
    v25 = *(v256_u *)&local_168[16];
    v26 = *(v256_u *)&local_168[48];
    *(uint32_u *)local_118 = v21;
    *(uint32_u *)&local_118[4] = 0;
    *(ptr_u *)&local_118[8] = v19;
    *(uint64_u *)&local_118[16] = 7;
    *(uint32_u *)&local_118[24] = v12;
    *(v256_u *)&local_118[32] = v25;
    *(v256_u *)&local_118[64] = v26;
    *(uint32_u *)&local_118[96] = a1->f0xa0_32;
    *(uint32_u *)&local_118[100] = v13;
    *(uint32_u *)&local_118[104] = v14;
    *(uint32_u *)&local_118[108] = v15;
    *(uint32_u *)&local_118[112] = v16;
    *(uint64_u *)&local_118[116] = a1->f0xb4_64;
    *(uint8_t *)&local_118[124] = a1->f0xbe_8;
    *(uint8_t *)&local_118[125] = 1;
    *(uint8_t *)&local_118[126] = v18;
    sub_1433a0f10(local_118, a2);
    return;
}
