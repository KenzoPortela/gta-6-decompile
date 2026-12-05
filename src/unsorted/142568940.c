#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142568940.h"
#include "unsorted/1401338a0.h"
#include "unsorted/140155640.h"
#include "unsorted/1407b2900.h"
#include "unsorted/144dc06e0.h"

void *sub_142568940(uint64_t a1, uint32_t a2, float a3, uint64_t a4)
{
    struct s_142568940_32 *v1;
    uint32_t v2, v4, v6, v7, v8, v9, v11, v20;
    void *v3, *v5, *v14;
    float v10, v19;
    uint64_t v12, v13, v15;
    uint128_t v16, v17, v18;
    uint64_t local_d0;
    uint32_t local_c8;
    uint32_t local_c4;
    uint64_t local_c0;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;

    v1 = *(ptr_u *)&g_1499aaf70;
    local_c0 = a1;
    v2 = v1->f0xc_32;
    if (v2 == 0) {
        local_d0 = 0;
    } else {
        v3 = (void *)v1->f0x28_64;
        v4 = v1->f0x30_32;
        v5 = (void *)v1->f0x0_64;
        v6 = v1->f0x8_32;
        local_d0 = 0;
        local_c8 = a2;
        local_c4 = v6;
        v7 = 0;
        v8 = a4;
        v9 = a2;
        v10 = 0.0f;
        do {
            v11 = v7 & 0x1ffff;
            if ((((~*(uint32_u *)(v3 + ((uint64_t)v11 << 2)) & v4) != 0) | (v5 == NULL)) != 0) goto continue_b13;
            v12 = v11 * local_c4;
            if ((uint8_t)v8 != 0) {
                v13 = sub_1407b2900(*(uint32_u *)(v5 + v12 + 44));
                if (v13 != local_c0) goto continue_b13;
            }
            if (v9 != 0 && *(uint32_u *)(*(uint64_u *)(v5 + v12 + 24) + 32) != v9) goto continue_b13;
            local_a8 = *(uint128_t *)(local_c0 + 112);
            sub_144dc3790(&local_a8, &local_88);
            v14 = v5 + v12;
            v15 = *(uint64_u *)(v14 + 8) & 0xfffffffffffffff0;
            local_b8 = *(uint128_t *)(v15 + 112);
            sub_144dc3790(&local_b8, &local_98);
            v16 = v_fsub32x4(local_98, local_88);
            v17 = v_shuffle32x4(v_fmul32x4(v16, v16), 0, 0, 1, 2, 7);
            v18 = v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7));
            if (a3 * a3 >= as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7))) && (*(uint8_t *)(v14 + 32) & 1) != 0) {
                v19 = *(float_u *)(v14 + 696);
                if (local_d0 == 0 || v10 > v19) {
                    local_d0 = v15;
                    v10 = v19;
                }
            }
            v8 = v8;
            v9 = local_c8;
        continue_b13:
            v20 = v7 + 1;
            v7 = v20;
        } while (v2 != v7);
    }
    return (void *)local_d0;
}
