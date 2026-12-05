#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14557b700.h"
#include "unsorted/14000ae60.h"
#include "unsorted/14003c8e0.h"
#include "unsorted/140e7d7f0.h"

int8_t sub_14557b700(uint32_t a1, void *a2)
{
    void *v1, *v8;
    uint8_t v2;
    uint32_t v3, v6;
    struct s_14557b700_32 *v4;
    uint16_t v5;
    bool v7;
    uint128_t v9, v10, v11, v12;
    uint128_t local_38;
    uint128_t local_28;

    v1 = *(ptr_u *)&g_14ab56e38;
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v2 = 1;
        v3 = a1 & 0xffff;
        if (v3 == 0xffff || v3 > 4799) {
            return v2;
        }
        v4 = *(ptr_u *)(*(uint64_u *)&g_14a9e88c0 + ((uint64_t)v3 << 3) + 3120);
        if (v4 == NULL) {
            return v2;
        }
        v5 = v4->f0x8_16;
        v6 = a1 >> 16;
        v7 = v4->f0x48_16 != 0;
        if (v6 < v5 && ((v5 != 0) | v7) != 0) {
            v8 = (void *)v4->f0x0_64;
            if (v8 != NULL && *(int32_u *)(v8 + (uint64_t)v6 * 52 + 12) >= 0) {
                v9 = *(uint128_t *)a2;
                local_38 = *(uint128_t *)(v1 + 112);
                sub_140e7f930(&local_28, &local_38);
                v10 = v_fsub32x4(local_28, v9);
                v11 = v_shuffle32x4(v_fmul32x4(v10, v10), 0, 0, 1, 2, 7);
                v12 = v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
                v2 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7))) > 42025.0f;
            }
        }
    }
    return v2;
}
