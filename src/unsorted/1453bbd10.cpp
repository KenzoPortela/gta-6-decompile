#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1453bbd10.h"
#include "unsorted/14000ae60.h"
#include "unsorted/14076f0a0.h"
#include "unsorted/144e2c5b0.h"
#include "unsorted/1451b46d0.h"
#include "unsorted/14530ab90.h"
#include "unsorted/1453bc000.h"
#include "unsorted/145419390.h"

void class_1463cd210::sub_1453bbd10(uint64_t a2, uint8_t a3, uint8_t a4, uint64_t a5)
{
    void *v1, *v2, *v8, *v10;
    uint64_t v3, v4, v5, v9, v11, v16, v17;
    v256_t v6, v7;
    uint128_t v12, v13, v14, v15, v18;
    uint8_t local_1b8[8];
    uint64_t local_1b0;
    uint64_t local_1a8;
    uint8_t local_1a0[8];
    uint128_t local_198;
    uint128_t local_188;
    uint128_t local_178;
    uint128_t local_168;
    uint128_t local_158;
    uint8_t local_148[17];
    uint8_t local_128[80];
    uint8_t local_d8[80];

    if ((int32_t)a2 < 1) {
        return;
    }
    if ((int32_t)(this->f0x15f0_32 - 1) <= (int32_t)a2) {
        return;
    }
    v1 = ((char *)((void *)this)) + (uint64_t)(uint32_t)a2 * 160;
    if (*(int8_t *)(((char *)(v1)) + 172) < 0 || (*(uint8_t *)(((char *)(v1)) + 174) & 0x20) == 0) {
        return;
    }
    v2 = ((char *)((void *)this)) + 16;
    *(uint64_u *)local_1b8 = a2;
    v3 = (uint32_t)(a2 + 1);
    sub_144e2cc80(((struct s_1402b1050_0 *)(local_128)));
    *(uint64_u *)local_1a0 = v3;
    local_1a8 = (uint64_t)v1 + 16;
    local_1b0 = (uint64_t)v2;
    v4 = (uint64_t)(uint32_t)(a2 - 1) * 160;
    v5 = v3 * 160;
    *(uint32_u *)&local_148[4] = *(uint32_u *)(((char *)(v2)) + v4 + 88);
    *(uint8_t *)&local_148[8] = a3;
    *(uint32_u *)local_148 = *(uint32_u *)(((char *)(v1)) + 104);
    *(uint32_u *)&local_148[12] = *(uint32_u *)(((char *)(v2)) + v5 + 88);
    *(uint8_t *)&local_148[16] = a4;
    if ((uint8_t)sub_1453bc000(((struct s_1453bc000_0 *)(local_148))) != 0) {
        sub_145419390(((struct s_1402b1050_0 *)(local_d8)), ((struct s_1402b1050_0 *)(local_128)));
        v6 = *(v256_u *)local_d8;
        v7 = *(v256_u *)&local_d8[48];
        v8 = (void *)a5;
        *(v256_u *)(((char *)(v8)) + 32) = *(v256_u *)&local_d8[32];
        *(v256_u *)v8 = v6;
        *(v256_u *)(((char *)(v8)) + 48) = v7;
    } else {
        v9 = a5;
        if ((uint8_t)sub_14076f0a0(*(uint32_u *)&local_148[4], *(uint32_u *)local_148, *(uint32_u *)&local_148[12], (uint32_t)*(int8_t *)&local_148[8], (int32_t)*(int8_t *)&local_148[16], v9, 0) != 0) {
            return;
        }
        v10 = (void *)local_1b0;
        v11 = v5 + (uint64_t)v10;
        v12 = *(uint128_t *)local_1a8;
        v13 = *(uint128_t *)(((char *)(v10)) + v4 + 32);
        v14 = *(uint128_t *)(v11 + 32);
        if (*(uint32_u *)local_1b8 != 1) {
            v15 = *(uint128_t *)(local_1b0 + (uint64_t)((uint32_t)*(uint64_u *)local_1b8 - 2) * 160 + 32);
        } else {
            v16 = ((uint64_t)(sub_1451b68d0(((void *)(*(uint64_u *)&g_14a9e88c0)), this->f0x68_32, *(uint32_u *)(local_1a8 + 88))));
            if (v16 == 0) {
                v15 = v_fmuladd32x4(v13, u128(0x4000000040000000, 0x4000000040000000), v_fneg32x4(v12));
            } else {
                v15 = *(uint128_u *)v16;
            }
        }
        if (*(int32_u *)local_1a0 >= (int32_t)(this->f0x15f0_32 - 1)) {
            v17 = ((uint64_t)(sub_1451b69f0(((void *)(*(uint64_u *)&g_14a9e88c0)), *(uint32_u *)(local_1a8 + 88), *(uint32_u *)(v11 + 88))));
            if (v17 == 0) {
                v18 = v_fmuladd32x4(v14, u128(0x4000000040000000, 0x4000000040000000), v_fneg32x4(v12));
            } else {
                v18 = *(uint128_u *)v17;
            }
        } else {
            v18 = *(uint128_t *)(local_1b0 + (uint64_t)((uint32_t)*(uint64_u *)local_1b8 + 2) * 160 + 32);
        }
        local_158 = v14;
        local_168 = v13;
        local_188 = v_fsub32x4(v13, v15);
        local_178 = v12;
        local_198 = v_fsub32x4(v14, v18);
        sub_14530ab90(&local_178, &local_168, &local_188, &local_158, ((uint64_t)(&local_198)), v9);
    }
    return;
}
