#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14264a020.h"
#include "unsorted/140001000.h"
#include "unsorted/144dc06e0.h"

void sub_14264a020(struct s_14264a020_0 *a1, void *a2)
{
    uint32_t v1, v2, v4, v5;
    struct s_14264a020_32 *v3;
    uint64_t v6, v9, v18, v20;
    uint128_t v7, v10, v11, v12, v13, v14, v15, v16, v17;
    void *v8, *v19;
    uint128_t local_38;
    uint128_t local_28;

    local_28 = *(uint128_t *)(a2 + 112);
    sub_144dc3790(&local_28, &local_38);
    v1 = a1->f0x964_32;
    v2 = a1->f0x960_32;
    v3 = *(ptr_u *)&g_14abb6918;
    v4 = (uint32_t)(((uint64_t)a2 - v3->f0x0_64) / v3->f0x8_32) & 0x1ffff;
    v5 = (*(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2)) & 0xfffe0000) | v4;
    if (v1 != 0) {
        v6 = a1->f0x970_64;
        if (v1 != v2) {
            v7 = local_38;
            v8 = (void *)(v6 + 32);
            v9 = 0;
            do {
                if (*(uint32_u *)(v8 - 32) == v5) {
                    return;
                }
                v10 = *(uint128_t *)v8;
                if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v10, 0)) & 7) == 0) goto continue_14264a13d;
                v11 = v_fsub32x4(v7, v10);
                v12 = v_shuffle32x4(v_fmul32x4(v11, v11), 0, 0, 1, 2, 7);
                v13 = v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7));
                if ((v_fcmp_uge32x4(v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7)), u128(0x43c8000043c80000, 0x43c8000043c80000)) & u128(0x8000000080000000, 0x8000000080000000)) == 0 || (v14 = v_fsub32x4(v7, *(uint128_u *)(v8 - 16)), v15 = v_shuffle32x4(v_fmul32x4(v14, v14), 0, 0, 1, 2, 7), v16 = v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7)), (v_fcmp_uge32x4(v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7)), u128(0x43c8000043c80000, 0x43c8000043c80000)) & u128(0x8000000080000000, 0x8000000080000000)) == 0)) {
                    v17 = *(uint128_t *)(v6 + (uint64_t)(uint32_t)v9 * 48 + 32);
                    a1->f0x964_32 = v1 + 1;
                    v18 = (uint64_t)v1 * 48;
                    goto L_b16;
                }
            continue_14264a13d:
                v9 = v9 + 1;
                v8 = v8 + 48;
            } while (v1 != v9);
        } else {
            v19 = NULL;
            do {
                if (*(uint32_u *)(v19 + v6) == v5) {
                    return;
                }
                v19 = v19 + 48;
            } while (((uint64_t)v1 << 4) + ((uint64_t)v1 << 5) != (uint64_t)v19);
        }
    }
    if (v1 == v2) {
        return;
    }
    v7 = local_38;
    v18 = a1->f0x970_64;
    a1->f0x964_32 = v1 + 1;
    if (v18 == 0) {
        return;
    }
    v6 = (uint64_t)v1 * 48;
    v17 = 0;
L_b16:
    v20 = v18 + v6;
    *(uint32_u *)v20 = v5;
    *(uint128_t *)(v20 + 16) = v7;
    *(uint128_t *)(v20 + 32) = v17;
    return;
}
