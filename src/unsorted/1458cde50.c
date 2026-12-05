#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1458cde50.h"
#include "unsorted/140001000.h"
#include "unsorted/140030d60.h"
#include "unsorted/140aef580.h"
#include "unsorted/1431c7ed0.h"
#include "unsorted/144dc06e0.h"
#include "unsorted/144e2c5b0.h"
#include "unsorted/1452444e0.h"

void sub_1458cde50(struct s_140aefa20_0 *a1, void *a2)
{
    struct s_1458cde80_0 *v1;
    uint128_t local_18;

    v1 = (struct s_1458cde80_0 *)sub_140aefa20(a1);
    if (v1 != NULL) {
        local_18 = *(uint128_t *)a2;
        sub_1458cde80(v1, &local_18);
    }
    return;
}

void sub_1458cde80(struct s_1458cde80_0 *a1, void *a2)
{
    uint32_t v1;
    uint128_t local_28;

    sub_1458cdec0(a1);
    v1 = a1->f0x60_32;
    local_28 = *(uint128_t *)a2;
    sub_1458cdee0(a1, &local_28, v1);
    return;
}

uint128_t sub_1458cdec0(struct s_1458cdec0_0 *a1)
{
    float v1;

    v1 = a1->f0x60_f32;
    if (v1 != 0.0f && (a1->f0x16b_8 & 0x10) == 0) {
        return ((uint64_t (*)(FD_ANYARGS))sub_1431c7ed0)(a1);
    }
    return (uint128_t)as_u32(v1);
}

uint64_t sub_1458cdee0(struct s_1458cdee0_0 *a1, void *a2, float a3)
{
    uint128_t v1, v2, v6, v7, v8, v9;
    uint32_t v3;
    uint8_t v4;
    uint64_t v5;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint8_t local_58[25];

    v1 = *(uint128_t *)a2;
    local_78 = *(uint128_t *)(a1->f0x0_64 + 112);
    sub_144dc3790(&local_78, &local_68);
    v2 = v_fsub32x4(v1, local_68);
    v3 = movemask32x4(v_fcmp_oeq32x4(v2, 0));
    v4 = ~(uint8_t)v3;
    if ((v4 & 7) == 0) {
        v5 = ((uint64_t)v3 & 0xffffffffffffff00) | v4;
    } else {
        *(uint128_t *)local_58 = 0;
        *(float_u *)&local_58[16] = a3;
        *(uint32_u *)&local_58[20] = 0x3f000000;
        *(uint8_t *)&local_58[24] = 2;
        v6 = v_shuffle32x4(v_fmul32x4(v2, v2), 0, 0, 1, 2, 7);
        v7 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
        v8 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
        v9 = rsqrtps(v8);
        local_88 = v_fcmp_olt32x4(0, v8) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v9, v9), v8), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v9, v9), v2);
        sub_1452444e0(local_58, &local_88);
        v5 = sub_144e2c710(a1, local_58);
    }
    return v5;
}
