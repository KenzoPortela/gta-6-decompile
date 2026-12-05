#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145567720.h"
#include "unsorted/1400554e0.h"
#include "unsorted/140a70230.h"
#include "unsorted/144dc06e0.h"
#include "unsorted/144ead3c0.h"

int8_t sub_145567720(struct s_145567720_0 *a1, struct s_145567720_1 *a2, struct s_145567720_2 *a3, void *a4)
{
    uint64_t rax;
    uint8_t v1, v4, v6, v7, v23, v27;
    float v2, v9, v12, v14, v25;
    uint32_t v3, v5, v26;
    bool v8;
    void *v10;
    int32_t v11, v16;
    uint64_t v13, v18;
    uint128_t v15, v17, v19, v20, v21, v22, v24;
    uint8_t local_78[16];
    uint128_t local_68;
    uint128_t local_58;

    *(uint32_u *)a4 = 0;
    v1 = a1->f0x76_8;
    if (v1 == 0) {
        v2 = a1->f0x6c_f32;
        if (v2 != 0.0f) {
            if ((uint8_t)sub_144ead9e0(*(uint32_u *)(a2->f0x20_64 + 612)) != 0) {
                v3 = a2->f0x9c_32;
                if (v3 != a3->f0x0_32) {
                    rax = v3;
                    goto L_b6;
                }
                v4 = a3->f0x4_8 & 0x25;
                if (v4 == 0) {
                    rax = ((uint64_t)v3 & 0xffffffffffffff00) | v4;
                    goto L_b6;
                }
                return 0;
            }
        }
        v5 = a2->f0x9c_32;
        if (v5 != a3->f0x0_32) {
            rax = v5;
        } else {
            v6 = a3->f0x4_8 & 0x15;
            if (v6 != 0) {
                return 0;
            }
            rax = ((uint64_t)v5 & 0xffffffffffffff00) | v6;
        }
    }
L_b6:
    v7 = a1->f0x78_8;
    v8 = v7 != 0;
    if (!v8) {
        v9 = a1->f0x70_f32;
        if (!(v9 > 0.0f)) {
            v10 = (void *)a1 + 108;
            goto L_b9;
        }
        local_58 = *(uint128_t *)((void *)a2 + 112);
        sub_144dc3790(&local_58, local_78);
        v11 = a1->f0x30_32;
        if (v11 < 1) {
            rax = v11;
        } else {
            v12 = *(float_u *)&local_78[8];
            rax = (int64_t)v11 << 4;
            v13 = 0;
            do {
                if (as_f32(as_u32(*(float_u *)((void *)a1 + v13 + 24) - v12) & 0x7fffffff) > v9) {
                    return 0;
                }
                v13 = v13 + 16;
            } while (rax != v13);
        }
    }
    if (v7 == 0) {
        v10 = (void *)a1 + 108;
    } else {
        v14 = a1->f0x6c_f32;
        if (v14 == 0.0f) {
            v10 = (void *)a1 + 108;
            v15 = u128(0x4cbebc204cbebc20, 0x4cbebc204cbebc20);
            goto L_b14;
        }
        v10 = (void *)a1 + 108;
    }
L_b9:
    local_68 = *(uint128_t *)((void *)a2 + 112);
    sub_144dc3790(&local_68, local_78);
    v16 = a1->f0x30_32;
    if (v16 < 1) {
        rax = v16;
        v15 = u128(0x4cbebc204cbebc20, 0x4cbebc204cbebc20);
    } else {
        v17 = *(uint128_t *)local_78;
        rax = (int64_t)v16 << 4;
        v18 = 0;
        v15 = u128(0x4cbebc204cbebc20, 0x4cbebc204cbebc20);
        do {
            v19 = v_fsub32x4(v17, *(uint128_u *)((void *)a1 + v18 + 16));
            v20 = v_shuffle32x4(v_fmul32x4(v19, v19), 0, 0, 1, 2, 7);
            v21 = v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7));
            v22 = v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7));
            if (v_fcmp_olt32x4(v22, v15) != 0) {
                v15 = v22;
            }
            v18 = v18 + 16;
        } while (rax != v18);
    }
L_b14:
    *(uint32_u *)a4 = v15;
    if (v8) {
        v23 = v1;
    } else {
        v24 = a1->f0x68_32;
        if (v_fcmp_ole32x4(v_shuffle32x4(v24, v24, 0, 0, 0, 0), v15) != 0) {
            return 0;
        }
        v23 = (uint8_t)(*(uint128_u *)&a1->f0x68_32 >> 112);
    }
    if ((v23 & 1) != 0) {
        return 1;
    }
    v25 = *(float_u *)v10;
    if (v25 != 0.0f) {
        if (v_fcmp_ole32x4(v_shuffle32x4((uint128_t)as_u32(v25), (uint128_t)as_u32(v25), 0, 0, 0, 0), v15) != 0) {
            v26 = a2->f0x9c_32;
            if (v26 != a3->f0x0_32) {
                rax = v26;
            } else {
                v27 = a3->f0x4_8 & 0x15;
                if (v27 != 0) {
                    return 0;
                }
                rax = ((uint64_t)v26 & 0xffffffffffffff00) | v27;
            }
        }
    }
    return 1;
}
