#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141580f60.h"
#include "unsorted/140001000.h"
#include "unsorted/14005b600.h"
#include "unsorted/14005b6d0.h"
#include "unsorted/14011d5f0.h"
#include "unsorted/1401338a0.h"
#include "unsorted/14043b750.h"
#include "unsorted/1405780c0.h"
#include "unsorted/14074b500.h"
#include "unsorted/1407ddfd0.h"
#include "unsorted/140c8b200.h"
#include "unsorted/144e99360.h"

uint64_t sub_141580f60(struct s_141580f60_0 *a1)
{
    uint32_t v1, v3, v6, v7, v8, v9, v10, v11, v14, v15, v16, v17, v18, v19, v21, v25, v28;
    struct s_141580f60_34 *v2;
    uint64_t v4, v5, v20, v22, v23, v27;
    void *v12, *v29, *v31;
    uint128_t v13, v32, v33, v34, v35;
    struct s_141580f60_32 *v24;
    struct s_141580f60_33 *v26;
    struct s_140c8b450_0 *v30;
    float v36;
    uint32_t local_dc;
    uint32_t local_d8;
    uint32_t local_d4;
    uint64_t local_d0;
    uint64_t local_c8;
    uint32_t local_c0;
    uint32_t local_bc;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;

    v1 = a1->f0x124_32;
    local_d0 = (uint64_t)a1;
    if (v1 == 1) {
        v2 = *(ptr_u *)&g_14a04ec10;
        v3 = v2->f0xc_32;
        if (v3 == 0) {
            v4 = 0;
            v5 = v1;
        } else {
            v5 = v2->f0x28_64;
            v6 = v2->f0x30_32;
            v4 = 0;
            for (;;) {
                if ((~*(uint32_u *)(v5 + ((uint64_t)((uint32_t)v4 & 0x1ffff) << 2)) & v6) == 0) break;
                v7 = (uint32_t)v4 + 1;
                if (v3 == v7) {
                    return v5;
                }
                v4 = v7;
            }
        }
        for (;;) {
            if ((uint32_t)v4 == v3) break;
            sub_14043b750(*(uint64_u *)(v2->f0x0_64 + v2->f0x8_32 * (uint32_t)v4 + 3128), 1);
            v8 = v2->f0xc_32;
            v9 = v4 + 1;
            v10 = v8 > v9 ? v8 : v9;
            for (;;) {
                if (v10 - 1 == (uint32_t)v4) {
                    v4 = v10;
                    v5 = v10;
                    break;
                }
                v11 = (uint32_t)v4 + 1;
                if ((~*(uint32_u *)(v2->f0x28_64 + ((uint64_t)(v11 & 0x1ffff) << 2)) & v2->f0x30_32) == 0) {
                    v4 = v11;
                    v5 = v10;
                    break;
                }
                v4 = v11;
            }
        }
    } else {
        if (v1 == 0) {
            return v1;
        }
        v12 = (void *)local_d0;
        v13 = *(uint128_t *)(v12 + 256);
        local_98 = *(uint128_t *)(v12 + 240);
        sub_144e99360(&local_bc, &local_98);
        sub_141581240(&local_bc);
        local_a8 = v13;
        sub_144e99360(&local_c0, &local_a8);
        sub_141581240(&local_c0);
        v14 = local_bc;
        v15 = local_c0;
        v16 = (v14 >> 1) & 0xffff;
        v17 = (v15 >> 1) & 0xffff;
        local_d8 = v17;
        if (v16 > v17) {
            return v17;
        }
        v18 = v14 >> 17;
        v19 = v15 >> 17;
        if (v18 > v19) {
            return v17;
        }
        local_dc = v18;
        v20 = v16;
        v21 = v18;
        for (;;) {
            local_d4 = v20 << 1;
            v22 = v21;
            for (;;) {
                v23 = sub_1407ddfd0(((uint32_t)v22 << 17) | local_d4 | 1);
                if (v23 == 0) goto continue_b13;
                v24 = *(ptr_u *)v23;
                v25 = v24->f0x20c_32;
                local_c8 = (uint64_t)v24;
                if (v25 == 0) goto continue_b13;
                v26 = *(ptr_u *)&g_14a04ec10;
                v27 = 0;
                do {
                    v28 = *(uint32_u *)(local_c8 + v27 + 528) & 0x1ffff;
                    if ((~*(uint32_u *)(v26->f0x28_64 + ((uint64_t)v28 << 2)) & v26->f0x30_32) != 0) goto continue_b12;
                    v29 = (void *)v26->f0x0_64;
                    if (v29 == NULL) goto continue_b12;
                    v30 = (struct s_140c8b450_0 *)local_d0;
                    v31 = v29 + v28 * v26->f0x8_32;
                    v32 = *(uint128_t *)(v31 + 3088);
                    v33 = v_shuffle32x4(v_fmul32x4(v32, v32), 0, 0, 1, 2, 7);
                    v34 = v_fadd32x4(v_shuffle32x4(v33, v33, 0, 2, 4, 6), v_shuffle32x4(v33, v33, 1, 3, 5, 7));
                    v35 = v_fadd32x4(v_shuffle32x4(v34, v34, 0, 2, 4, 6), v_shuffle32x4(v34, v34, 1, 3, 5, 7));
                    v36 = as_f32(rsqrtss((uint32_t)v35));
                    local_b8 = *(uint128_t *)*(uint64_u *)(v31 + 3112);
                    if ((uint8_t)sub_140c8b450(v30, &local_b8, insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v35)), 0, 32) & insert128(v35, as_u32(f32_fma(f32_fma(-0.5f, v36 * v36 * as_f32((uint32_t)v35), 0.5f), v36, v36) * as_f32((uint32_t)v35)), 0, 32)) != 0) {
                        sub_14043b750(*(uint64_u *)(v31 + 3128), 1);
                    }
                continue_b12:
                    v27 = v27 + 4;
                } while ((uint64_t)v25 << 2 != v27);
            continue_b13:
                if ((uint32_t)v22 != v19) {
                    v22 = (uint32_t)(v22 + 1);
                } else {
                    break;
                }
            }
            v5 = (uint32_t)(v20 + 1);
            if ((uint32_t)v20 != local_d8) {
                v20 = v5;
                v21 = local_dc;
            } else {
                break;
            }
        }
    }
    return v5;
}

void sub_141581240(void *a1)
{
    uint32_t local_20;
    uint32_t local_1c;

    sub_14074b5d0(&local_1c);
    sub_14074b640(&local_20);
    sub_14074b570(a1, local_1c, local_20); return;
}
