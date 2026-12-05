#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141baecd0.h"
#include "unsorted/140001000.h"
#include "unsorted/140003730.h"
#include "unsorted/140003c30.h"
#include "unsorted/14059f4a0.h"
#include "unsorted/1406d8330.h"
#include "unsorted/140901c60.h"
#include "unsorted/140f32de0.h"
#include "unsorted/14106ab00.h"
#include "unsorted/144dc06e0.h"
#include "unsorted/144dd79f0.h"
#include "unsorted/144e52860.h"
#include "unsorted/144f9fd70.h"

int8_t sub_141baecd0(struct s_141baecd0_0 *a1, struct s_141baecd0_1 *a2)
{
    uint32_t v1, v7, v9, v10, v13, v15, v16, v19;
    uint64_t v2;
    uint128_t v3, v4, v5, v20, v21;
    struct s_141baecd0_32 *v6;
    struct s_141baecd0_33 *v8;
    void *v11, *v17, *v18;
    struct s_141baecd0_34 *v12;
    struct s_141baecd0_35 *v14;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;

    v1 = a2->f0x9c_32;
    v2 = sub_144fa1860(v1);
    if (v2 != 0) {
        if ((*(uint8_t *)(v2 + 3656) & 0x40) != 0 || (*(uint8_t *)(v2 + 3673) & 0x10) != 0) {
        L_b3:
            return 0;
        }
    }
    if (a1->f0x107_8 != 1) {
        return 0;
    }
    if ((uint8_t)sub_141baef10(a1, a2) == 0) {
        return 0;
    }
    local_58 = *(uint128_t *)((void *)a2 + 112);
    sub_144dc3790(&local_58, &local_78);
    v3 = *(uint128_t *)((void *)a1 + 32);
    v4 = v_shuffle32x4(v_fmul32x4(v_fsub32x4(local_78, v3), *(uint128_u *)((void *)a1 + 16)), 0, 0, 1, 2, 7);
    v5 = v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
    if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7))) > -0.25f) {
        return 0;
    }
    v6 = (struct s_141baecd0_32 *)sub_144dd79f0(v1);
    if (v6 != NULL && (v6->f0x10_8 & 2) == 0) {
        return 0;
    }
    v7 = a1->f0x90_32;
    if (v7 == 0x1ffff) {
        return 0;
    }
    v8 = *(ptr_u *)&g_14abbe2e8;
    v9 = v7 & 0x1ffff;
    v10 = *(uint32_u *)(v8->f0x28_64 + ((uint64_t)v9 << 2));
    if ((~v10 & v8->f0x30_32) != 0) {
        return 0;
    }
    if ((v10 & 0x7fe0000) != (v7 & 0xfffe0000)) {
        return 0;
    }
    v11 = (void *)v8->f0x0_64;
    if (v11 == NULL || a1->f0xe8_8 != 0) {
        return 0;
    }
    v12 = (struct s_141baecd0_34 *)sub_14106b3a0(*(uint32_u *)(v11 + v9 * v8->f0x8_32 + 156));
    if (v12 == NULL || v12->f0x8c_32 + 100 <= *(uint32_u *)&g_14abbef40) {
        return 0;
    }
    v13 = v12->f0x88_32;
    if (v13 == 0x1ffff) {
        return 0;
    }
    v14 = *(ptr_u *)&g_14abb6918;
    v15 = v13 & 0x1ffff;
    v16 = *(uint32_u *)(v14->f0x28_64 + ((uint64_t)v15 << 2));
    if ((~v16 & v14->f0x30_32) != 0 || (v16 & 0x7fe0000) != (v13 & 0xfffe0000)) {
        return 0;
    }
    v17 = (void *)v14->f0x0_64;
    if (v17 == NULL) {
        return 0;
    }
    v18 = v17 + v15 * v14->f0x8_32;
    if (v18 == a2) {
        return 0;
    }
    v19 = *(uint32_u *)(v18 + 156);
    if ((uint8_t)sub_144e52860(v19) == 0) goto L_b3;
    local_68 = v3;
    if ((uint8_t)sub_1405a4650(&local_68, a2, v18) == 0) goto L_b3;
    sub_1406d8a30(&local_78, v19);
    sub_1406d8a30(&local_48, v1);
    v20 = v_shuffle32x4(v_fmul32x4(local_78, local_48), 0, 0, 1, 2, 7);
    v21 = v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7));
    return !(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7))) > 0.0f);
}

int32_t sub_141baef10(struct s_141baef10_0 *a1, void *a2)
{
    uint64_t rsi;
    uint32_t v1;
    float v2, v3;
    uint128_t v4, v5;
    uint128_t local_48;
    uint128_t local_38;

    if (a1->f0x107_8 == 1) {
        v1 = (rsi & 0xffffffffffffff00) | 1;
        if (a1->f0xe8_8 != 0) {
            return v1;
        }
        v2 = a1->f0x40_f32;
        local_48 = *(uint128_t *)(a2 + 112);
        sub_144dc3790(&local_48, &local_38);
        v3 = v2 + 1.8f;
        v4 = v_fsub32x4(local_38, *(uint128_u *)((void *)a1 + 32));
        v5 = v_fmul32x4(v4, v4);
        if (v3 * v3 > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7)))) {
            return v1;
        }
    }
    return 0;
}
