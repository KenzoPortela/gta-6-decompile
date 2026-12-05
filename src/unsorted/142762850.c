#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142762850.h"
#include "unsorted/14271a3f0.h"

int32_t sub_142762850(void *a1)
{
    uint16_t v1;
    uint128_t v2, v6, v7, v8, v9, v10, v11;
    void *v3, *v5;
    uint64_t v4;
    uint32_t v12;

    v1 = *(uint16_u *)&g_14999ee88;
    if (v1 != 0) {
        v2 = *(uint128_t *)a1;
        v3 = *(ptr_u *)&g_14999ee80;
        v4 = 0;
        for (;;) {
            v5 = v3 + v4;
            if ((*(uint8_t *)(v5 + 120) & 1) != 0 && (v6 = *(uint128_t *)(v5 + 32), v7 = v_fsub32x4(v6, v2), v8 = v_fadd32x4(v6, v2), v9 = v_fmul32x4(v8, v8), v10 = v_shuffle32x4(v_fmul32x4(v7, v7), 0, 0, 1, 2, 7), v11 = v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7)), (v_fcmp_ugt32x4(v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7)), v_shuffle32x4(v9, v9, 3, 3, 7, 7)) & u128(0x8000000080000000, 0x8000000080000000)) == 0)) break;
            v4 = v4 + 128;
            if ((uint32_t)v1 << 7 == v4) {
                return 0;
            }
        }
        v12 = 1;
    } else {
        v12 = 0;
    }
    return v12;
}
