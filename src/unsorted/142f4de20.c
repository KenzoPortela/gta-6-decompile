#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142f4de20.h"
#include "unsorted/140001000.h"
#include "unsorted/140127220.h"
#include "unsorted/140527c60.h"
#include "unsorted/144dc06e0.h"

int32_t sub_142f4de20(struct class_146399310 *a1)
{
    uint32_t v1, v4, v5;
    uint64_t v2;
    struct s_142f4de20_32 *v3;
    void *v6;
    uint128_t v7, v8, v9;
    uint128_t local_38;
    uint128_t local_28;

    if ((uint8_t)sub_1405281e0(a1->f0xb240_64) == 0) {
        return 0;
    }
    v1 = a1->f0x2a78_32;
    v2 = (uint64_t)v1 & 0x1ffff;
    if (v2 == 0x1ffff) {
        return 0;
    }
    v3 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3));
    if (v3 == NULL) {
        return 0;
    }
    v4 = *(uint32_u *)(v3->f0x28_64 + (v2 << 2));
    if (((v4 >> 17) & 0x3ff) != v1 >> 22 || (v5 = v3->f0x30_32, (v4 & v5) != v5)) {
        return 0;
    }
    v6 = (void *)v3->f0x0_64;
    if (v6 == NULL) {
        return 0;
    }
    local_38 = *(uint128_t *)(v6 + (uint32_t)v2 * v3->f0x8_32 + 112);
    sub_144dc3790(&local_38, &local_28);
    v7 = v_fsub32x4(local_28, *(uint128_u *)((void *)a1 + 0x2ad0));
    v8 = v_shuffle32x4(v_fmul32x4(v7, v7), 0, 0, 1, 2, 7);
    v9 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
    return (uint32_t)!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7))) > 22500.0f);
}
