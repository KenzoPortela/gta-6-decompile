#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1451c04d0.h"
#include "unsorted/14000ae60.h"
#include "unsorted/144e2c5b0.h"
#include "unsorted/1451b9cb0.h"
#include "unsorted/1456b1090.h"

void sub_1451c04d0(struct class_1463cd210 *self)
{
    uint128_t xmm12;
    int32_t v1;
    uint32_t v2;
    uint64_t v3, v4, v19, v21, v22;
    uint128_t v5, v6, v8, v9, v10, v11, v12, v13, v14, v17, v18, v23, v26, v28, v29, v31, v32, v33, v34;
    void *v7, *v15, *v20, *v27, *v30;
    int64_t v16, v24;
    int8_t v25;
    uint32_t local_194;
    uint64_t local_190;
    uint128_t local_188;
    uint128_t local_178;
    uint128_t local_168;
    uint128_t local_158;
    uint128_t local_148;
    uint128_t local_138;
    uint8_t local_128[80];

    self->f0x1608_32 = 0;
    v1 = self->f0x15f0_32;
    if (v1 < 2) {
        v2 = 0;
    } else {
        if (self->f0x161e_8 != 0) {
            v3 = (uint32_t)(v1 - 1);
            v4 = 0;
            v5 = *(uint128_t *)((void *)self + 48);
            v6 = 0;
            for (;;) {
                v7 = (void *)self + v4;
                v8 = *(uint128_t *)(v7 + 208);
                v9 = v_fsub32x4(v5, v8);
                v10 = v_shuffle32x4(v_fmul32x4(v9, v9), 0, 0, 1, 2, 7);
                v11 = v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
                v12 = v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
                v13 = rsqrtps(v12);
                v14 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v12) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v13, v13), v12), u128(0x3f0000003f000000, 0x3f0000003f000000)), v13, v13), v12);
                v6 = v_fadd32x4(v14, v6);
                *(uint32_u *)(v7 + 160) = v14;
                v4 = v4 + 160;
                if ((v3 << 5) + (v3 << 7) == v4) {
                    v2 = v6;
                    self->f0x1608_32 = v2;
                    return;
                }
                v5 = v8;
            }
        }
        v15 = (void *)self + 16;
        local_194 = 0xffffffff;
        local_190 = (uint64_t)self + 5968;
        v16 = 0;
        v17 = 0;
        v18 = 0;
        v19 = (uint32_t)v1;
        do {
            if (self->f0x161e_8 == 0) {
                v20 = v15 + v16 * 160;
                if ((*(uint8_t *)(v20 + 158) & 0x10) != 0) {
                    v21 = (uint64_t)self->vt->vf5__purecall;
                    if (v21 != (uint64_t)sub_1456b1090) {
                        v22 = ((fn_t)v21)(self);
                        v19 = self->f0x15f0_32;
                    } else {
                        v22 = 0;
                    }
                    local_138 = *(uint128_t *)(v20 + 64);
                    local_148 = *(uint128_t *)(v20 + 192);
                    local_158 = *(uint128_t *)(v20 + 32);
                    local_168 = *(uint128_t *)(v20 + 48);
                    sub_1451bc7f0(local_128, &local_168, &local_158, &local_148, &local_138, (uint8_t)v22, 1);
                    v23 = *(uint128_t *)&local_128[64];
                    v24 = v16 + 1;
                    goto continue_b11;
                }
                v25 = *(uint8_t *)(v20 + 156);
                if (v25 >= 0) {
                    if (local_194 != (uint32_t)v25) {
                        v26 = *(uint32_u *)((void *)self + ((uint64_t)(uint8_t)v25 << 2) + 7248);
                        v27 = (void *)((int64_t)v25 * 80 + local_190);
                        local_178 = 0;
                        local_188 = v_shuffle32x4(v26, v26, 0, 0, 0, 0);
                        sub_144e2ce30(v27, local_128, &local_178, &local_188);
                        v17 = *(uint128_t *)local_128;
                        local_194 = v25;
                    }
                    v24 = v16 + 1;
                    if ((~v_fcmp_olt32x4(v17 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000)) & v_eq32x4(xmm12, xmm12) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
                        v28 = v_fsub32x4(*(uint128_t *)(v20 + 32), *(uint128_u *)(v15 + v24 * 160 + 32));
                        v29 = v_shuffle32x4(v_fmul32x4(v28, v28), 0, 0, 1, 2, 7);
                        goto L_b20;
                    }
                    v23 = v17;
                    goto continue_b11;
                }
            }
            v30 = v15 + v16 * 160;
            v31 = v_fsub32x4(*(uint128_t *)(v30 + 32), *(uint128_u *)(v30 + 192));
            v29 = v_shuffle32x4(v_fmul32x4(v31, v31), 0, 0, 1, 2, 7);
            v24 = v16 + 1;
        L_b20:
            v32 = v_fadd32x4(v_shuffle32x4(v29, v29, 0, 2, 4, 6), v_shuffle32x4(v29, v29, 1, 3, 5, 7));
            v33 = v_fadd32x4(v_shuffle32x4(v32, v32, 0, 2, 4, 6), v_shuffle32x4(v32, v32, 1, 3, 5, 7));
            v34 = rsqrtps(v33);
            v23 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v33) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v34, v34), v33), u128(0x3f0000003f000000, 0x3f0000003f000000)), v34, v34), v33);
        continue_b11:
            v18 = v_fadd32x4(v23, v18);
            *(uint32_u *)(v15 + v16 * 160 + 144) = v23;
            v16 = v24;
        } while (v16 < (int32_t)(v19 - 1));
        v2 = v18;
    }
    self->f0x1608_32 = v2;
    return;
}
