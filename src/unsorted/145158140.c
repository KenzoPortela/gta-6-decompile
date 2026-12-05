#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145158140.h"
#include "unsorted/14005c700.h"
#include "unsorted/140d0bf40.h"
#include "unsorted/1431c9690.h"
#include "unsorted/145158420.h"

int8_t sub_145158140(struct s_145158140_0 *a1, struct s_145158140_1 *a2)
{
    uint32_t v1, v5, v6, v15, v25;
    uint8_t v2, v3, v4, v10, v14, v16;
    uint128_t v7, v9, v11, v12, v13;
    void *v8, *v18, *v20, *v22, *v24;
    int32_t v17, v21;
    v256_t v19, v23;
    uint128_t local_178;
    uint128_t local_168;
    uint128_t local_158;
    uint128_t local_148;
    uint128_t local_138;
    uint128_t local_128;
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;

    v1 = a1->f0x540_32;
    if (v1 == 0) {
        v2 = 1;
    } else {
        v3 = a2->f0x24_8;
        v4 = v3 & 1;
        v5 = 0;
        v6 = v1;
        do {
            v7 = *(uint128_t *)((void *)a2 + 16);
            v8 = (void *)a1 + (uint64_t)v5 * 48;
            v9 = *(uint128_t *)(v8 + 16);
            v10 = *(uint8_t *)(v8 + 36);
            local_158 = v9;
            local_148 = v7;
            sub_145158420(&local_108, &local_148, &local_158);
            v11 = *(uint128_t *)v8;
            v12 = *(uint128_t *)a2;
            local_178 = v_fsub32x4(v12, v11);
            local_168 = v9;
            sub_145158420(&local_118, &local_168, &local_178);
            v13 = local_108;
            if ((v_fcmp_ole32x4(v_fadd32x4(v13, u128(0xba83126fba83126f, 0xba83126fba83126f)), 0) & v_fcmp_ole32x4(0, v_fadd32x4(v13, u128(0x3a83126f3a83126f, 0x3a83126f3a83126f))) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
                if ((v_fcmp_olt32x4(local_118, 0) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                    local_d8 = v7;
                    v14 = v10 | v3;
                    local_c8 = v12;
                    sub_145158420(&local_128, &local_c8, &local_d8);
                    local_f8 = v7;
                    local_e8 = v11;
                    sub_145158420(&local_138, &local_e8, &local_f8);
                    if ((v_fcmp_olt32x4(local_138, local_128) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
                        if (((v10 | ((v14 & 1) == 0)) & 1) == 0) {
                            v15 = 1;
                            v16 = 0;
                        } else {
                            v17 = v6 - 1;
                            a1->f0x540_32 = v17;
                            v18 = (void *)a1 + (int64_t)v17 * 48;
                            v19 = *(v256_u *)v18;
                            v20 = (void *)a1 + (int64_t)(int32_t)v5 * 48;
                            *(v256_u *)(v20 + 16) = *(v256_u *)(v18 + 16);
                            *(v256_u *)v20 = v19;
                            v15 = 0;
                            v6 = a1->f0x540_32;
                            v16 = 0;
                        }
                    } else {
                        v16 = ((v14 & 1) == 0) | v3;
                        v15 = 1;
                    }
                } else if (v4 != 0 || (v10 & 1) == 0) {
                    v16 = v4;
                    v15 = 1;
                } else {
                    v21 = v6 - 1;
                    a1->f0x540_32 = v21;
                    v22 = (void *)a1 + (int64_t)v21 * 48;
                    v23 = *(v256_u *)v22;
                    v24 = (void *)a1 + (int64_t)(int32_t)v5 * 48;
                    *(v256_u *)(v24 + 16) = *(v256_u *)(v22 + 16);
                    *(v256_u *)v24 = v23;
                    v15 = 0;
                    v6 = a1->f0x540_32;
                    v16 = 0;
                }
            } else {
                v15 = 1;
                v16 = 0;
            }
            if ((v16 & 1) != 0) break;
            v25 = v5 + v15;
            v5 = v25;
        } while (v5 < v6);
        v2 = v16 ^ 1;
    }
    return v2 & 1;
}
