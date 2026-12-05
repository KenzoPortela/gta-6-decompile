#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1451f9ae0.h"
#include "unsorted/140005a50.h"
#include "unsorted/140096e60.h"

int32_t sub_1451f9ae0(struct s_1451f9ae0_0 *a1, uint32_t a2, uint32_t a3, void *a4, uint64_t a5)
{
    struct s_1451f9ae0_32 *v1;
    uint128_t v2, v3, v4, v5, v11, v13, v14, v15;
    void *v6, *v7, *v8, *v9;
    uint64_t v10, v16;
    uint32_t v12, v17, v18;

    v1 = (struct s_1451f9ae0_32 *)a5;
    if (a2 != 0) {
        v2 = a1->f0x0_32;
        v3 = a1->f0x4_32;
        v4 = a1->f0x8_32;
        v5 = a3;
        v6 = (void *)v1->f0x8_64;
        v7 = (void *)v1->f0x18_64;
        v8 = (void *)v1->f0x28_64;
        v9 = (void *)v1->f0x38_64;
        v10 = 0;
        v11 = u128(0x300000002, 0x100000000);
        v12 = 0;
        for (;;) {
            v13 = v_fsub32x4(*(uint128_t *)(v6 + v10), v_shuffle32x4(v2, v2, 0, 0, 0, 0));
            v14 = v_fsub32x4(*(uint128_t *)(v7 + v10), v_shuffle32x4(v3, v3, 0, 0, 0, 0));
            v15 = v_fsub32x4(*(uint128_t *)(v8 + v10), v_shuffle32x4(v4, v4, 0, 0, 0, 0));
            v16 = v10 + 16;
            v17 = movemask32x4(v_fcmp_ole32x4(v_fmuladd32x4(v15, v15, v_fmuladd32x4(v14, v14, v_fmul32x4(v13, v13))), *(uint128_u *)(v9 + v10)) & v_sgt32x4(v_shuffle32x4(v5, v5, 0, 0, 0, 0), v11));
            v18 = popcnt32(v17) + v12;
            *(uint128_u *)(a4 + ((uint64_t)v12 << 2)) = pshufb(v11, *(uint128_u *)(g_1465f2250 + (v17 << 4)));
            if ((uint64_t)a2 << 4 == v16) {
                return v18;
            }
            v10 = v16;
            v11 = v_add32x4(v11, u128(0x400000004, 0x400000004));
            v12 = v18;
        }
    }
    return 0;
}
