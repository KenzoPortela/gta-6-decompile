#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145431080.h"
#include "unsorted/140001000.h"
#include "unsorted/140004ce0.h"
#include "unsorted/144dc06e0.h"

uint64_t sub_145431080(struct s_145431080_0 *a1, void *a2, fn_t a3)
{
    int32_t v1;
    uint64_t v2, v5, v12, v13;
    uint128_t v3, v16, v17, v18;
    uint32_t v4, v6, v9, v10, v11, v14;
    int64_t v7;
    struct s_145431080_32 *v8;
    struct s_145431080_33 *v15;
    uint128_t local_78;
    uint128_t local_68;

    *(uint128_t *)a2 = 0;
    v1 = a1->f0x1c98_32;
    if (v1 < 1) {
        return v1;
    }
    v2 = 0;
    v3 = 0;
    v4 = 0;
    do {
        v5 = (uint64_t)a1 + v2 + 5336;
        v6 = *(uint32_u *)v5;
        if (v6 == 0x1ffff) {
            v7 = v6;
            goto continue_b8;
        }
        v8 = *(ptr_u *)&g_14abb6918;
        v9 = v6 & 0x1ffff;
        v10 = *(uint32_u *)(v8->f0x28_64 + ((uint64_t)v9 << 2));
        if ((~v10 & v8->f0x30_32) != 0) {
            v7 = v6;
            goto continue_b8;
        }
        v11 = v6 & 0xfffe0000;
        if ((v10 & 0x7fe0000) != v11) {
            v7 = v6;
            goto continue_b8;
        }
        v12 = v8->f0x0_64;
        if (v12 == 0) {
            v7 = v6;
            goto continue_b8;
        }
        if (a3 != NULL) {
            v13 = v9 * v8->f0x8_32;
            v7 = a3(v12 + v13, v13, v8, v11);
            if ((uint8_t)v7 == 0) goto continue_b8;
            v14 = *(uint32_u *)v5;
        } else {
            v14 = v6;
        }
        v15 = *(ptr_u *)&g_14abb6918;
        v7 = (v14 & 0x1ffff) * v15->f0x8_32;
        local_78 = *(uint128_t *)(v15->f0x0_64 + v7 + 112);
        sub_144dc3790(&local_78, &local_68);
        v3 = v_fadd32x4(v3, local_68);
        *(uint128_t *)a2 = v3;
        v4 = v4 + 1;
    continue_b8:
        v2 = v2 + 40;
    } while ((uint64_t)(((int64_t)v1 << 3) + ((int64_t)v1 << 5)) != v2);
    if (v4 != 0) {
        v7 = v4;
        v16 = (uint128_t)as_u32((float)v7);
        v17 = v_shuffle32x4(v16, v16, 0, 0, 0, 0);
        v18 = rcpps(v17);
        *(uint128_t *)a2 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v18, v17, u128(0xbf800000bf800000, 0xbf800000bf800000))), v18, v18), v3);
    }
    return v7;
}
