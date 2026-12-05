#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1438e97e0.h"
#include "unsorted/140789fe0.h"
#include "unsorted/140ed2310.h"
#include "unsorted/141cedfc0.h"
#include "unsorted/1438e9c20.h"

int32_t sub_1438e97e0(struct s_1438e97e0_0 *a1, float a2, uint64_t a3, uint64_t a4, uint32_t a5, uint32_t a6)
{
    int32_t v1, v3;
    float v2, v5, v6, v7, v15, v23;
    struct s_1438e9c20_0 *v4;
    uint32_t v8, v9, v10, v11, v13, v18, v19, v21, v27, v28, v29, v30, v32, v33;
    uint64_t v12, v16, v20, v24;
    uint128_t v14, v22, v25;
    bool v17, v26, v31;
    uint32_t local_f8;
    uint32_t local_f4;
    uint32_t local_f0;
    uint32_t local_ec;
    uint64_t local_e8;
    uint64_t local_e0;
    uint8_t local_d8[16];
    uint128_t local_c8;
    uint128_t local_b8;

    v1 = a6;
    if (v1 < 1) {
        return 0;
    }
    if ((int32_t)a4 < 1) {
        return 0;
    }
    v2 = (float)v1;
    v3 = a5;
    v4 = (struct s_1438e9c20_0 *)a1->f0x90_64;
    v5 = v2 * a2;
    v6 = f32_fma(0.5f, (float)(int32_t)a4, 0.5f) * a2;
    v7 = f32_fma(v2, 0.5f, 0.5f) * a2;
    v8 = 0;
    v9 = 0;
    v10 = 0;
    v11 = 0;
    do {
        if (v3 < 1) goto continue_b10;
        if ((uint32_t)a3 == 2) {
            local_f8 = 0;
            local_ec = a3;
            local_e8 = (uint64_t)a1;
            local_f0 = a4;
            do {
                v12 = a1->f0x0_64;
                local_f4 = v10;
                local_e0 = v12;
                v13 = v3;
                do {
                    sub_140ed2310(*(uint64_u *)(local_e8 + 144), local_d8, v9);
                    v14 = *(uint128_t *)local_d8;
                    v15 = *(float_u *)&local_d8[8];
                    local_c8 = v14;
                    v16 = sub_1438e9c20(v4, &local_c8, 1);
                    if (f32_fma(v15, v15, as_f32((uint32_t)v14) * as_f32((uint32_t)v14)) > v7 * v7 || 0.0f > v15 || v15 > v5 || (uint32_t)v16 != v9) {
                        local_f4 = local_f4 + 1;
                        *(uint32_u *)(((uint64_t)v9 << 4) + local_e0 + ((uint64_t)v8 << 2)) = 0xbf800000;
                    }
                    v17 = v8 == 3;
                    v8 = v17 ? 0 : v8 + 1;
                    v9 = v9 + v17;
                    v13 = v13 - 1;
                } while (v13 != 0);
                v18 = local_f0;
                a3 = local_ec;
                a1 = (struct s_1438e97e0_0 *)local_e8;
                v19 = local_f8 + 1;
                local_f8 = v19;
                v10 = local_f4;
            } while (v19 != v18);
            a4 = v18;
        } else if ((uint32_t)a3 == 1) {
            local_f8 = 0;
            local_ec = a3;
            local_e8 = (uint64_t)a1;
            local_f0 = a4;
            do {
                v20 = a1->f0x0_64;
                local_f4 = v10;
                local_e0 = v20;
                v21 = v3;
                do {
                    sub_140ed2310(*(uint64_u *)(local_e8 + 144), local_d8, v9);
                    v22 = *(uint128_t *)local_d8;
                    v23 = *(float_u *)&local_d8[8];
                    local_b8 = v22;
                    v24 = sub_1438e9c20(v4, &local_b8, 1);
                    v25 = v_fmul32x4(v22, v22);
                    if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v25, v25, 0, 2, 4, 6), v_shuffle32x4(v25, v25, 1, 3, 5, 7))) > v6 * v6 || 0.0f > v23 || v23 > v5 || (uint32_t)v24 != v9) {
                        local_f4 = local_f4 + 1;
                        *(uint32_u *)(((uint64_t)v9 << 4) + local_e0 + ((uint64_t)v8 << 2)) = 0xbf800000;
                    }
                    v26 = v8 == 3;
                    v8 = v26 ? 0 : v8 + 1;
                    v9 = v9 + v26;
                    v21 = v21 - 1;
                } while (v21 != 0);
                v27 = local_f0;
                a3 = local_ec;
                a1 = (struct s_1438e97e0_0 *)local_e8;
                v28 = local_f8 + 1;
                local_f8 = v28;
                v10 = local_f4;
            } while (v28 != v27);
            a4 = v27;
        } else {
            v29 = 0;
            do {
                v30 = v3;
                do {
                    v31 = v8 == 3;
                    v8 = v31 ? 0 : v8 + 1;
                    v9 = v9 + v31;
                    v30 = v30 - 1;
                } while (v30 != 0);
                v32 = v29 + 1;
                v29 = v32;
            } while (v29 != (uint32_t)a4);
        }
    continue_b10:
        v33 = v11 + 1;
        v11 = v33;
    } while (v11 != (uint32_t)v1);
    return v10;
}
