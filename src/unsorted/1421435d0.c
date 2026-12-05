#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1421435d0.h"
#include "unsorted/140001000.h"
#include "unsorted/1419788f0.h"
#include "unsorted/144dc06e0.h"

int8_t sub_1421435d0(void *a1)
{
    uint32_t v1, v7, v8, v9;
    float v2;
    uint128_t v3, v12, v13, v14;
    void *v4, *v10;
    struct s_1421435d0_32 *v5;
    uint64_t v6, v11;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;

    local_78 = *(uint128_t *)a1;
    sub_144dc3790(&local_78, &local_88);
    v1 = *(uint32_u *)&g_14a95e09c;
    if (v1 == 0) {
        return 0;
    }
    v2 = *(float_u *)&g_14a95e08c;
    v3 = local_88;
    v4 = *(ptr_u *)&g_14a95e0a0;
    v5 = *(ptr_u *)&g_14abb6918;
    v6 = 0;
    do {
        v7 = *(uint32_u *)(v4 + v6);
        if (v7 == 0x1ffff) goto continue_b7;
        v8 = v7 & 0x1ffff;
        v9 = *(uint32_u *)(v5->f0x28_64 + ((uint64_t)v8 << 2));
        if ((~v9 & v5->f0x30_32) != 0 || (v9 & 0x7fe0000) != (v7 & 0xfffe0000)) goto continue_b7;
        v10 = (void *)v5->f0x0_64;
        if (v10 == NULL) goto continue_b7;
        v11 = v8 * v5->f0x8_32;
        local_a8 = *(uint128_t *)(v10 + v11 + 112);
        sub_144dc3790(&local_a8, &local_98);
        v12 = v_fsub32x4(v3, local_98);
        v13 = v_shuffle32x4(v_fmul32x4(v12, v12), 0, 0, 1, 2, 7);
        v14 = v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7));
        if (v2 * v2 >= as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7)))) {
            return 1;
        }
    continue_b7:
        v6 = v6 + 4;
    } while ((uint64_t)v1 << 2 != v6);
    return 0;
}
