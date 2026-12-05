#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1452a43f0.h"
#include "unsorted/140034db0.h"
#include "unsorted/14048dfc0.h"
#include "unsorted/14507c300.h"

uint64_t sub_1452a43f0(struct s_1452a4460_0 *a1, struct s_1452a43f0_1 *a2, uint128_t a3, uint128_t a4)
{
    uint128_t xmm0;
    uint64_t v1;
    uint128_t v2;
    uint64_t local_30;

    if ((a2->f0x21_8 & 1) != 0) {
        v1 = ((int32_t (*)(FD_ANYARGS))sub_1452a4460)(a1, a2, a3, a4,   &xmm0);
        if ((uint8_t)v1 != 0) {
            return v1;
        }
    }
    v2 = insert128(xmm0, as_u32((float)(int32_t)((uint32_t)a2->f0x24_16 - 1) * as_f32((uint32_t)a3) / a2->f0x28_f32), 0, 32);
    local_30 = (uint64_t)a1;
    v1 = sub_14048e070(&local_30, a2, v2);
    return v1;
}

int32_t sub_1452a4460(struct s_1452a4460_0 *a1, struct s_1452a4460_1 *a2, float a3, uint128_t a4)
{
    uint64_t rbx;
    uint128_t xmm0;
    uint32_t v1, v3, v7, v8, v12, v13, v16, v19, v22, v25, v26, v28, v31, v35;
    uint16_t v2;
    int32_t v4;
    float v5, v6, v10, v15;
    struct s_1452a4460_33 *v9, *v33;
    bool v11;
    int64_t v14, v27;
    uint64_t v17, v18, v20, v21, v23, v24, v29, v30, v32, v34, v36, v37;
    uint32_t local_88;
    uint64_t local_80;

    v1 = *(uint32_u *)(a1->f0x8_64 + 48);
    if (v1 > 2) {
        rbx = 0;
        return rbx;
    }
    v2 = a2->f0x58_16;
    v3 = (uint64_t)v2 - 1;
    v4 = a2->f0x26_16;
    v5 = (float)(int32_t)((uint32_t)a2->f0x24_16 - 1) * a3 / a2->f0x28_f32;
    v6 = (float)v4;
    v7 = f32_to_i64_trunc(v5 / v6);
    v8 = v7 < v3 ? v7 : v3;
    if (v2 == 0) {
        v9 = NULL;
    } else {
        v9 = *(ptr_u *)(a2->f0x50_64 + ((uint64_t)v8 << 3));
    }
    v10 = v5 - (float)(int64_t)(uint64_t)(v8 * v4);
    v11 = v1 == 0;
    if (!v11 && !(v10 > v6)) {
        if (!(0.0f > v10)) {
            v12 = (uint32_t)v9->f0x16_16 - 2;
            v13 = f32_to_i64_trunc(v10);
            v14 = v13 < v12 ? v13 : v12;
            v15 = v10 - (float)v14;
            v16 = v9->f0x1f_8;
            v17 = a1->f0x0_64;
            v18 = v9->f0x10_32 + (uint64_t)v9;
            v19 = v16 >> 4;
            v20 = 0;
            for (;;) {
                v21 = *(uint64_u *)a1->f0x8_64 + v20;
                v22 = *(uint32_u *)(v21 + 4);
                v23 = *(uint16_u *)(v21 + 10);
                if (v22 != 0x103ca38a) {
                    if (v22 != 0x7e58c0a0) {
                        rbx = 0;
                        return rbx;
                    }
                    local_80 = v18;
                    local_88 = v19;
                    v24 = v17 + (v23 << 2);
                } else {
                    local_88 = v16 & 0xf;
                    local_80 = v18 + (uint64_t)v19 * 6;
                    v24 = v17 + (v23 << 2);
                }
                sub_14507c300(v9, v24, v14, v9, local_88, local_80);
                v20 = v20 + 12;
                rbx = (rbx & 0xffffffffffffff00) | 1;
                if (((uint64_t)v1 << 2) + ((uint64_t)v1 << 3) == v20) {
                    return rbx;
                }
            }
        }
    }
    rbx = (rbx & 0xffffffffffffff00) | 1;
    v25 = (uint32_t)v9->f0x16_16 - 2;
    v26 = f32_to_i64_trunc(as_f32((uint32_t)(insert128(xmm0, (uint32_t)-(int32_t)!(v10 < 0.0f), 0, 32) & insert128(a4, as_u32(f32_min_x86(v6, v10)), 0, 32))));
    v27 = v26 < v25 ? v26 : v25;
    if (v11) {
        return rbx;
    }
    v28 = v9->f0x1f_8;
    v29 = a1->f0x0_64;
    v30 = v9->f0x10_32 + (uint64_t)v9;
    v31 = v28 >> 4;
    v32 = 0;
    v33 = v9;
    for (;;) {
        v34 = *(uint64_u *)a1->f0x8_64 + v32;
        v35 = *(uint32_u *)(v34 + 4);
        v36 = *(uint16_u *)(v34 + 10);
        if (v35 != 0x103ca38a) {
            if (v35 != 0x7e58c0a0) break;
            local_80 = v30;
            local_88 = v31;
            v37 = v29 + (v36 << 2);
        } else {
            local_88 = v28 & 0xf;
            local_80 = v30 + (uint64_t)v31 * 6;
            v37 = v29 + (v36 << 2);
        }
        sub_14507c300(v9, v37, v27, v33, local_88, local_80);
        v32 = v32 + 12;
        if (((uint64_t)v1 << 2) + ((uint64_t)v1 << 3) == v32) {
            return rbx;
        }
        v33 = (struct s_1452a4460_33 *)__clobbered_r9;
    }
    rbx = 0;
    return rbx;
}
