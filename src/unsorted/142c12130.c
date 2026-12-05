#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142c12130.h"
#include "unsorted/140001000.h"
#include "unsorted/140007d30.h"
#include "unsorted/14000aa70.h"
#include "unsorted/1400746e0.h"
#include "unsorted/140488dc0.h"
#include "unsorted/140b385b0.h"
#include "unsorted/144e24ee0.h"
#include "unsorted/144e26e60.h"

int32_t sub_142c12130(struct s_142c12260_0 *a1, struct s_142c12260_1 *a2, uint32_t a3, void *a4, uint32_t a5, uint32_t a6, uint64_t a7)
{
    uint64_t v1, v2;
    uint32_t v3, v6;
    void *v4, *v5;
    float v7;
    uint32_t local_4c;
    uint32_t local_48;
    uint32_t local_44;

    local_44 = 0;
    local_48 = 0;
    local_4c = 0;
    if (a3 != 0) {
        v1 = a3;
        v2 = 0;
        v3 = 0;
        do {
            v4 = a4 + v2;
            sub_142c12260(a1, a2, *(uint32_u *)(v4 + 4), *(uint64_u *)(v4 + 8), (a6 >> (v3 & 0x1f)) & 1 ? a5 : 3, &local_44, &local_4c, &local_48);
            v2 = v2 + 96;
            v3 = v3 + 1;
        } while ((v1 << 5) + (v1 << 6) != v2);
    }
    v5 = (void *)a7;
    if (v5 != NULL) {
        v6 = local_48;
        if (v6 == 0) {
            v7 = 0.0f;
        } else {
            v7 = as_f32(local_4c) / (float)(int64_t)(uint64_t)v6;
        }
        *(float_u *)v5 = v7;
    }
    return local_44;
}

int32_t sub_142c12210(struct s_142c12260_0 *a1, struct s_142c12260_1 *a2, uint64_t a3, void *a4, uint32_t a5)
{
    uint32_t v1;
    uint32_t local_1c;
    uint32_t local_18;
    uint32_t local_14;

    v1 = a5;
    local_14 = 0;
    local_18 = 0;
    local_1c = 0;
    sub_142c12260(a1, a2, a3, a4, v1, &local_14, &local_1c, &local_18);
    return local_14;
}

void sub_142c12260(struct s_142c12260_0 *a1, struct s_142c12260_1 *a2, uint32_t a3, void *a4, uint32_t a5, uint64_t a6, uint64_t a7, uint64_t a8)
{
    uint32_t v1, v10;
    uint64_t v2, v6;
    float v3, v8, v12, v13, v17, v18, v19;
    void *v4, *v5, *v7, *v15, *v21, *v22, *v23;
    struct s_1400746e0_0 *v9;
    uint128_t v11, v14, v16, v20;
    uint32_t local_ec;

    if (a3 == 0) {
        return;
    }
    v1 = a5;
    v2 = a3;
    if (v1 == 2) {
        v3 = 1.0f;
    } else {
        v3 = 0.0f;
    }
    v4 = (void *)a7;
    v5 = a4 + 8;
    v6 = (v2 << 2) + (v2 << 3);
    do {
        v7 = v5 - 4;
        v8 = *(float_u *)(v1 != 2 ? (uint64_t)v5 : (uint64_t)v7);
        v9 = (struct s_1400746e0_0 *)VCALL(a2, 21)(a2);
        if (v9 == NULL) goto continue_b17;
        local_ec = 0;
        if ((uint8_t)sub_1400746e0(v9, *(uint32_u *)(v5 - 8), &local_ec) == 0) goto continue_b17;
        v10 = local_ec;
        ((uint64_t (*)(FD_ANYARGS))sub_144e25fc0)(a2, v10,   &v11);
        if (f32_lessgreater(as_f32((uint32_t)v11), v8) || f32_unordered(as_f32((uint32_t)v11), v8)) {
            v12 = *(float_u *)v7;
            v13 = *(float_u *)v5;
            v14 = sub_144e26e60(a2, v10, 1);
            v15 = (void *)a8;
            *(float_u *)v4 = f32_min_x86(f32_max_x86((as_f32((uint32_t)v14) - v13) / (v12 - v13), 0.0f), 1.0f) + *(float_u *)v4;
            *(uint32_u *)v15 = *(uint32_u *)v15 + 1;
            *(uint32_u *)a6 = 2;
        } else {
            if ((a1->f0x8_32 | 2) != 6) {
                v16 = 0x3c23d70a;
            } else {
                v17 = a1->f0x10_f32;
                if (v17 > 8.0f) {
                    v16 = 0x3cf5c28f;
                } else {
                    v16 = v_select32x4(insert128(0x40800000, (uint32_t)-(int32_t)(4.0f < v17), 0, 32), u128(0x3ca3d70a3ca3d70a, 0x3ca3d70a3ca3d70a), u128(0x3c23d70a3c23d70a, 0x3c23d70a3c23d70a));
                }
            }
            if ((uint8_t)sub_144e25e90(a2, v10, v16) == 0) {
                v18 = *(float_u *)v7;
                v19 = *(float_u *)v5;
                v20 = sub_144e26e60(a2, v10, 1);
                v21 = (void *)a8;
                *(float_u *)v4 = f32_min_x86(f32_max_x86((as_f32((uint32_t)v20) - v19) / (v18 - v19), 0.0f), 1.0f) + *(float_u *)v4;
                *(uint32_u *)v21 = *(uint32_u *)v21 + 1;
                v22 = (void *)a6;
                if (*(uint32_u *)v22 == 0) {
                    *(uint32_u *)v22 = 1;
                }
            } else {
                v23 = (void *)a8;
                *(float_u *)v4 = v3 + *(float_u *)v4;
                *(uint32_u *)v23 = *(uint32_u *)v23 + 1;
                if ((uint8_t)sub_144e25430(a2, v10) == 0) {
                    sub_140488dd0(a2, v10, __noarg);
                    sub_140b388f0(a2, v10, v8, (__clobbered_r9 & 0xffffffffffffff00) | 1, 0);
                }
            }
        }
    continue_b17:
        v5 = v5 + 12;
        v6 = v6 - 12;
    } while (v6 != 0);
    return;
}
