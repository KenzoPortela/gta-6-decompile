#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144234cf0.h"
#include "unsorted/140031d50.h"

uint64_t sub_144234cf0(struct s_144234cf0_0 *a1, uint8_t a2, void *a3, void *a4)
{
    uint64_t rax;
    uint8_t v1;
    struct s_144234cf0_32 *v2;
    uint128_t v3, v4, v5;

    v1 = a2 != 2;
    if (((a1 == NULL) | v1) == 0) {
        v2 = (struct s_144234cf0_32 *)a1->f0x3b8_64;
        v3 = v2->f0x0_32;
        v4 = v2->f0x4_32;
        v5 = v2->f0x8_32;
        *(uint128_t *)a4 = v_fmuladd32x4(v_shuffle32x4(v5, v5, 0, 0, 0, 0), *(uint128_u *)(a3 + 32), v_fmuladd32x4(v_shuffle32x4(v4, v4, 0, 0, 0, 0), *(uint128_u *)(a3 + 16), v_fmul32x4(v_shuffle32x4(v3, v3, 0, 0, 0, 0), *(uint128_u *)a3)));
    } else {
        v2 = (struct s_144234cf0_32 *)((rax & 0xffffffffffffff00) | v1);
    }
    return (uint64_t)v2;
}
