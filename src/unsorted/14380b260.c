#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14380b260.h"
#include "unsorted/14002cd70.h"
#include "unsorted/140104a00.h"
#include "unsorted/14515d910.h"
#include "unsorted/1452eb880.h"
#include "unsorted/14553f3e0.h"

uint64_t sub_14380b260(void *a1, uint32_t a2)
{
    struct s_1452eb880_0 *v1;
    struct s_14553f3e0_0 *v2;
    struct s_14553f3e0_0 *v3;
    uint8_t v4;
    uint128_t v5, v6;
    uint128_t local_48;
    uint128_t local_38;

    v1 = (struct s_1452eb880_0 *)sub_14515d910(a2);
    if (v1 != NULL) {
        v2 = (struct s_14553f3e0_0 *)sub_1452eb880(v1, 30);
        v3 = (struct s_14553f3e0_0 *)sub_1452eb880(v1, 32);
        v4 = v2 == NULL;
        if (((v3 == NULL) | v4) == 0) {
            local_38 = 0;
            local_48 = 0;
            sub_14553f3e0(v2, &local_38);
            v1 = (struct s_1452eb880_0 *)sub_14553f3e0(v3, &local_48);
            v5 = rcpps(u128(0x4000000040000000, 0x4000000040000000));
            v6 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v5), u128(0x4000000040000000, 0x4000000040000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v5, v5), v_fadd32x4(local_38, local_48));
            *(uint128_t *)a1 = v6;
            return (uint64_t)v1;
        }
        v1 = (struct s_1452eb880_0 *)(((uint64_t)v3 & 0xffffffffffffff00) | v4);
    }
    v6 = 0;
    *(uint128_t *)a1 = v6;
    return (uint64_t)v1;
}
