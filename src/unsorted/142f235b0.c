#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142f235b0.h"
#include "unsorted/140001000.h"
#include "unsorted/140004b40.h"
#include "unsorted/14113d760.h"
#include "unsorted/14196aa80.h"
#include "unsorted/144d9dab0.h"
#include "unsorted/144dc06e0.h"

void *sub_142f235b0(struct s_142f235b0_0 *a1, void *a2)
{
    int32_t v1;
    uint64_t v2, v5;
    uint128_t v3, v12, v13, v14;
    struct s_142f235b0_32 *v4;
    float v6, v15;
    uint32_t v7, v8, v9;
    void *v10, *v11;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;

    sub_140004b40(&g_147effe30);
    local_88 = *(uint128_t *)(a2 + 112);
    sub_144dc3790(&local_88, &local_98);
    v1 = a1->f0x1b4_32;
    if (v1 < 1) {
        v2 = 0;
    } else {
        v3 = local_98;
        v4 = *(ptr_u *)&g_14abb6918;
        v5 = 0;
        v6 = 3.4028235e38f;
        v2 = 0;
        do {
            v7 = *(uint32_u *)((void *)a1 + v5 + 504);
            if (v7 == 0x1ffff) goto continue_b8;
            v8 = v7 & 0x1ffff;
            v9 = *(uint32_u *)(v4->f0x28_64 + ((uint64_t)v8 << 2));
            if ((~v9 & v4->f0x30_32) != 0 || (v9 & 0x7fe0000) != (v7 & 0xfffe0000)) goto continue_b8;
            v10 = (void *)v4->f0x0_64;
            if (v10 == NULL) goto continue_b8;
            v11 = v10 + v8 * v4->f0x8_32;
            if (v11 != a2) {
                local_b8 = *(uint128_t *)(v11 + 112);
                sub_144dc3790(&local_b8, &local_a8);
                v12 = v_fsub32x4(v3, local_a8);
                v13 = v_shuffle32x4(v_fmul32x4(v12, v12), 0, 0, 1, 2, 7);
                v14 = v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7));
                v15 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7)));
                v2 = v6 > v15 ? (uint64_t)v11 : v2;
                v6 = f32_min_x86(v15, v6);
            }
        continue_b8:
            v5 = v5 + 104;
        } while ((uint64_t)((int64_t)v1 * 104) != v5);
    }
    sub_144d9dab0(&g_147effe30);
    return (void *)v2;
}
