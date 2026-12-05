#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142dfb950.h"
#include "unsorted/140001000.h"
#include "unsorted/140003730.h"
#include "unsorted/1406983f0.h"
#include "unsorted/144dc06e0.h"

void *sub_142dfb950(struct s_142dfb950_0 *a1, void *a2, float a3)
{
    uint32_t v1, v9, v10, v11;
    uint64_t v2, v6;
    uint128_t v3, v5, v7, v14, v15, v16, v17;
    struct s_142dfb950_32 *v4;
    void *v8, *v12, *v13;
    bool v18;
    uint128_t local_98;
    uint128_t local_88;

    v1 = a1->f0xe4_32;
    if (v1 == 0) {
        v2 = 0;
    } else {
        v3 = *(uint128_t *)a2;
        v4 = *(ptr_u *)&g_14abbe2e8;
        v5 = (uint128_t)as_u32(a3 * a3);
        v6 = 0;
        v7 = v_shuffle32x4(v5, v5, 0, 0, 0, 0);
        v2 = 0;
        do {
            v8 = (void *)a1 + v6;
            v9 = *(uint32_u *)(v8 + 232);
            if (v9 == 0x1ffff) goto continue_b11;
            v10 = v9 & 0x1ffff;
            v11 = *(uint32_u *)(v4->f0x28_64 + ((uint64_t)v10 << 2));
            if ((~v11 & v4->f0x30_32) != 0 || (v11 & 0x7fe0000) != (v9 & 0xfffe0000)) goto continue_b11;
            v12 = (void *)v4->f0x0_64;
            if (v12 == NULL) goto continue_b11;
            v13 = v12 + v10 * v4->f0x8_32;
            if ((*(uint8_t *)(v13 + 52) & 1) == 0 || *(uint32_u *)(v8 + 244) != 4) goto continue_b11;
            local_98 = *(uint128_t *)(v13 + 112);
            sub_144dc3790(&local_98, &local_88);
            v14 = v_fsub32x4(v3, local_88);
            v15 = v_shuffle32x4(v_fmul32x4(v14, v14), 0, 0, 1, 2, 7);
            v16 = v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7));
            v17 = v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7));
            v18 = (v_fcmp_uge32x4(v17, v7) & u128(0x8000000080000000, 0x8000000080000000)) == 0;
            if (!v18) {
                v17 = v7;
            }
            v7 = v17;
            v2 = v18 ? (uint64_t)v13 : v2;
        continue_b11:
            v6 = v6 + 40;
        } while (((uint64_t)v1 << 3) + ((uint64_t)v1 << 5) != v6);
    }
    return (void *)v2;
}
