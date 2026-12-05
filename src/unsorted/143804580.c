#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143804580.h"
#include "unsorted/140613120.h"
#include "unsorted/141bf2130.h"

uint64_t sub_143804580(struct s_143804580_0 *a1, void *a2, void *a3)
{
    void *v1, *v7, *v8;
    uint64_t v2;
    struct s_143804580_32 *v3;
    uint128_t v4, v6, v9, v10, v11, v12, v13, v14, v15, v16, v17;
    uint16_t v5;
    uint32_t v18;
    uint8_t v19;
    uint8_t local_78[32];

    v1 = (void *)(a1->f0x8_64 & 0xfffffffffffffff0);
    v2 = VCALL(v1, 71)(v1, local_78);
    v3 = (struct s_143804580_32 *)a1->f0x68_64;
    v4 = v_fmul32x4(v_fadd32x4(*(uint128_t *)&local_78[16], *(uint128_u *)local_78), u128(0x3f0000003f000000, 0x3f0000003f000000));
    if (v3 == NULL) {
        *(uint128_t *)a2 = v4;
        return v2;
    }
    v5 = v3->f0x58_16;
    if (v5 == 0) {
        v6 = u128(0x7fc000007fc00000, 0x7fc000007fc00000);
    } else {
        v7 = (void *)v3->f0x50_64;
        v8 = v7;
        v6 = u128(0x7fc000007fc00000, 0x7fc000007fc00000);
        do {
            v9 = *(uint128_t *)v8;
            v10 = v_fmuladd32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v_fsub32x4(*(uint128_t *)(v8 + 16), v9), v9);
            if ((~(uint8_t)movemask32x4(v_fcmp_olt32x4(v6 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) != 0 || (v11 = *(uint128_t *)a3, v12 = v_fsub32x4(v11, v10), v13 = v_fsub32x4(v11, v6), v14 = v_shuffle32x4(v_fmul32x4(v12, v12), 0, 0, 1, 2, 7), v15 = v_shuffle32x4(v_fmul32x4(v13, v13), 0, 0, 1, 2, 7), v16 = v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7)), v17 = v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7)), as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7))) > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7))))) {
                v6 = v10;
            }
            v8 = v8 + 32;
        } while ((uint64_t)v8 != ((uint32_t)v5 << 5) + (uint64_t)v7);
    }
    v18 = movemask32x4(v_fcmp_olt32x4(v6 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000)));
    v19 = ~(uint8_t)v18;
    if ((v19 & 7) != 0) {
        v6 = v4;
    }
    v4 = v6;
    v2 = ((uint64_t)v18 & 0xffffffffffffff00) | v19;
    *(uint128_t *)a2 = v4;
    return v2;
}
