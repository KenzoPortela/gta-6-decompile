#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141c2a220.h"
#include "unsorted/140005970.h"
#include "unsorted/140060340.h"
#include "unsorted/140fed470.h"
#include "unsorted/14106ab00.h"
#include "unsorted/143091e30.h"

int32_t sub_141c2a220(struct s_141c2a220_0 *a1, struct s_141c2a220_1 *a2, void *a3, uint8_t a4, uint8_t a5)
{
    uint64_t rbx;
    uint8_t v1;
    void *v2, *v3, *v5;
    v256_t v4;
    uint32_t v6;
    uint128_t v7, v8, v9, v10, v11, v12, v13;
    uint8_t local_f8[16];
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint8_t local_88[64];

    v1 = (a3 != NULL) & (a2 != NULL);
    *(uint64_u *)a1 = 0x3f800000;
    *(uint64_u *)((void *)a1 + 8) = 0;
    v2 = (void *)a1 + 16;
    *(uint64_u *)v2 = 0x3f80000000000000;
    *(uint64_u *)(v2 + 8) = 0;
    v3 = (void *)a1 + 32;
    *(uint64_u *)v3 = 0;
    *(uint64_u *)(v3 + 8) = 0x3f800000;
    if (v1 != 1) {
        return (rbx & 0xffffffffffffff00) | v1;
    }
    VCALL(a2, 3)(a2, local_88, 0.0078125);
    v4 = *(v256_u *)local_88;
    v5 = (void *)a1 + 48;
    *(v256_u *)v3 = *(v256_u *)&local_88[32];
    *(v256_u *)a1 = v4;
    if (a4 == 0) {
        v6 = a1->f0x38_32;
        VCALL(a2, 5)(a2, local_f8);
        *(uint128_t *)v5 = *(uint128_t *)local_f8;
        a1->f0x38_32 = v6;
    } else {
        VCALL(a2, 18)(a2, local_f8, a5);
        *(uint32_u *)&local_f8[8] = a1->f0x38_32;
        *(uint128_t *)v5 = *(uint128_t *)local_f8;
    }
    v7 = *(uint128_t *)(a3 + 112);
    v8 = *(uint128_t *)v2;
    v9 = *(uint128_t *)v5;
    local_a8 = v8;
    local_98 = v7;
    local_b8 = v9;
    if ((uint8_t)sub_14106c890(&local_98, &local_a8, &local_b8) == 0) {
        *(uint128_t *)a1 = *(uint128_u *)a1 ^ u128(0x8000000080000000, 0x8000000080000000);
        *(uint128_t *)v2 = v8 ^ u128(0x8000000080000000, 0x8000000080000000);
    }
    if ((uint8_t)VCALL(a2, 19)(a2)   != 0) {
        if ((uint8_t)sub_140005970((__clobbered_rcx & 0xffffffffffffff00) | a2->f0xe6_8) == 0) {
            v10 = VCALL(a2, 11)(a2);
            v11 = *(uint128_t *)v2;
            v12 = *(uint128_t *)v5;
            v13 = (uint128_t)as_u32(as_f32((uint32_t)v10) * 0.5f);
            local_d8 = v_fmuladd32x4(v11, v_shuffle32x4(v13, v13, 0, 0, 0, 0), *(uint128_u *)&local_88[48]);
            local_c8 = v12;
            local_e8 = v11;
            sub_143093780(local_f8, &local_c8, &local_d8, &local_e8);
            *(uint128_t *)v5 = *(uint128_t *)local_f8;
        }
    }
    return (rbx & 0xffffffffffffff00) | v1;
}
