#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1446909a0.h"
#include "unsorted/140001000.h"
#include "unsorted/140008bd0.h"
#include "unsorted/1400ee6b0.h"
#include "unsorted/1401d5fa0.h"
#include "unsorted/140229980.h"
#include "unsorted/140438fa0.h"
#include "unsorted/140e5b240.h"
#include "unsorted/141068dd0.h"
#include "unsorted/1414abae0.h"
#include "unsorted/142e33a70.h"
#include "unsorted/144dc06e0.h"
#include "unsorted/144dd79f0.h"
#include "unsorted/144ef6160.h"
#include "unsorted/144f200a0.h"
#include "unsorted/145069f10.h"
#include "unsorted/145155df0.h"
#include "unsorted/145311de0.h"

int32_t sub_1446909a0(struct class_14665a4f0 *a1)
{
    uint32_t v1, v12, v14, v15;
    void *v2, *v9, *v16, *v17;
    struct s_1446909a0_33 *v3;
    struct s_140e5d0b0_0 *v4;
    uint128_t v5, v8, v18, v19, v20, v21, v22, v23, v24, v25, v26;
    struct s_1446909a0_34 *v6;
    int32_t v7, v11;
    int64_t v10;
    struct s_1446909a0_35 *v13;
    uint128_t local_1b8;
    uint128_t local_1a8;
    uint128_t local_198;
    uint128_t local_188;
    uint128_t local_178;
    uint128_t local_168;
    uint128_t local_158;
    uint8_t local_148[22];

    v1 = *(uint32_u *)(sub_145311de0(a1) + 72);
    v2 = (void *)sub_144f200a0(v1);
    if (v2 == NULL) {
        return 0;
    }
    v3 = (struct s_1446909a0_33 *)a1->f0x10_64;
    if ((uint8_t)sub_144ef6160(v3) == 0) {
        return 0;
    }
    local_168 = *(uint128_t *)((void *)v3 + 112);
    sub_144dc3790(&local_168, &local_178);
    if ((uint8_t)sub_1410695f0(&local_178, 0, -1.0f, 0.0) == 0) {
        return 0;
    }
    v4 = (struct s_140e5d0b0_0 *)sub_144dd79f0(v3->f0x9c_32);
    if (v4 == NULL) {
        v5 = 0;
    } else if ((uint8_t)sub_140e5d0b0(v4) == 0) {
        v5 = 0;
    } else {
        class_1461bf888__ctor_5((struct class_1461bf888 *)local_148);
        sub_140e5d2f0(v4, &local_158, local_148);
        v5 = local_158;
    }
    v6 = (struct s_1446909a0_34 *)sub_142e33a70(v2);
    if (v6 == NULL) {
        return 0;
    }
    v7 = v6->f0xb4_32;
    if (v7 < 1) {
        return 0;
    }
    v8 = local_178;
    v9 = (void *)v6 + 192;
    v10 = 0;
    v11 = v7;
    for (;;) {
        v12 = *(uint32_u *)v9;
        if (v12 == 0x1ffff) goto continue_b21;
        v13 = *(ptr_u *)&g_14abbe8c8;
        v14 = v12 & 0x1ffff;
        v15 = *(uint32_u *)(v13->f0x28_64 + ((uint64_t)v14 << 2));
        if ((~v15 & v13->f0x30_32) != 0 || (v15 & 0x7fe0000) != (v12 & 0xfffe0000)) goto continue_b21;
        v16 = (void *)v13->f0x0_64;
        if (v16 == NULL) goto continue_b21;
        v17 = v16 + v14 * v13->f0x8_32;
        if ((uint8_t)sub_14506c670(*(uint64_u *)(v17 + 32), *(uint32_u *)(v17 + 156)) == 0) goto continue_b21;
        if ((uint8_t)sub_1414ac380(v17, local_148) != 0) {
            if (*(uint8_t *)&local_148[21] == 1) {
                v18 = *(uint128_t *)(v17 + 112);
                local_1a8 = v18;
                sub_144dc3790(&local_1a8, &local_188);
                v19 = v_fsub32x4(v8, local_188);
                v20 = v_shuffle32x4(v_fmul32x4(v19, v19), 0, 0, 1, 2, 7);
                v21 = v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7));
                if (!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7))) > 2500.0f)) {
                    v22 = *(uint128_t *)local_148;
                    v23 = v_shuffle32x4(v_fmul32x4(v_fsub32x4(v22, v8), v19), 0, 0, 1, 2, 7);
                    v24 = v_fadd32x4(v_shuffle32x4(v23, v23, 0, 2, 4, 6), v_shuffle32x4(v23, v23, 1, 3, 5, 7));
                    if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7))) > 0.0f) break;
                    if (((uint8_t)movemask32x4(v_fcmp_oeq32x4(v5, 0)) & 7) != 7) {
                        local_1b8 = v18;
                        sub_144dc3790(&local_1b8, &local_198);
                        v25 = v_shuffle32x4(v_fmul32x4(v_fsub32x4(v22, v5), v_fsub32x4(v5, local_198)), 0, 0, 1, 2, 7);
                        v26 = v_fadd32x4(v_shuffle32x4(v25, v25, 0, 2, 4, 6), v_shuffle32x4(v25, v25, 1, 3, 5, 7));
                        if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v26, v26, 0, 2, 4, 6), v_shuffle32x4(v26, v26, 1, 3, 5, 7))) > 0.0f) break;
                    }
                }
            }
        }
        v11 = v6->f0xb4_32;
    continue_b21:
        v10 = v10 + 1;
        if (v10 >= v11) {
            return 0;
        }
        v9 = v9 + 112;
    }
    return ((uint64_t)local_148 & 0xffffffffffffff00) | 1;
}
