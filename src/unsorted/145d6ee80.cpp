#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145d6ee80.h"
#include "unsorted/1400095a0.h"
#include "unsorted/140066af0.h"
#include "unsorted/14020c490.h"
#include "unsorted/14037ffb0.h"
#include "unsorted/1411519c0.h"
#include "unsorted/141a90d90.h"
#include "unsorted/141b8b850.h"
#include "unsorted/141bb1210.h"
#include "unsorted/144fde390.h"
#include "unsorted/144fde660.h"
#include "unsorted/1454bf620.h"

void class_14647e580::vf6()
{
    sub_1454bf620(((void *)(*(uint64_u *)(*(uint64_u *)&g_149feefc8 + 328))), ((struct class_14647da00 *)(this)), *(uint32_u *)&g_148efbd30); return;
}

void class_14647e580::vf12()
{
    struct s_145d6eea0_32 *v1, *v2;
    struct s_145d6eea0_33 *v3;
    void *v4;
    struct s_144fde660_0 *v5;
    uint128_t v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23;
    uint8_t local_88[48];

    v1 = (struct s_145d6eea0_32 *)this->f0x10_64;
    if (v1 == NULL) {
        return;
    }
    if (sub_141bb1210(((struct s_140212fd0_33 *)(v1->f0x20_64))) == 0) {
        return;
    }
    v2 = (struct s_145d6eea0_32 *)this->f0x10_64;
    if (v2 == NULL) {
        return;
    }
    v3 = (struct s_145d6eea0_33 *)sub_141a90d90(((struct s_140212fd0_33 *)(v2->f0x20_64)));
    if (v3 == NULL) {
        return;
    }
    v4 = (void *)v3->f0x28_64;
    v5 = (struct s_144fde660_0 *)VCALL(v4, 22)(v4);
    sub_144fde390(v5, local_88, 0);
    v6 = *(uint128_t *)local_88;
    v7 = *(uint32_u *)&local_88[12];
    v8 = v_shuffle32x4(v7, v7, 0, 0, 0, 0);
    v9 = *(uint128_t *)&local_88[16];
    v10 = *(uint128_t *)&local_88[32];
    v11 = v_fadd32x4(v6, v6);
    v12 = v_shuffle32x4(v6, v6, 1, 2, 4, 7);
    v13 = v_shuffle32x4(v6, v6, 2, 0, 5, 7);
    v14 = v_shuffle32x4(v11, v11, 1, 2, 4, 7);
    v15 = v_shuffle32x4(v11, v11, 2, 0, 5, 7);
    v16 = v_fmuladd32x4(v13, v11, v_fmul32x4(v14, v8));
    v17 = v_fmuladd32x4(v_fneg32x4(v8), v15, v_fmul32x4(v12, v11));
    v18 = v_fmuladd32x4(v_fneg32x4(v15), v13, v_fneg32x4(v_fmuladd32x4(v12, v14, u128(0xbf800000bf800000, 0xbf800000bf800000))));
    v19 = v_fmul32x4(v_shuffle32x4(v17, v_shuffle32x4(v18, v16, 0, 5, 2, 3), 4, 5, 2, 3), v10);
    v20 = v_fmul32x4(v_shuffle32x4(v16, v_shuffle32x4(v17, v18, 0, 5, 2, 3), 4, 5, 2, 3), v10);
    v21 = v_fmul32x4(v_shuffle32x4(v18, v_shuffle32x4(v16, v17, 0, 5, 2, 3), 4, 5, 2, 3), v10);
    v22 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v9, v9, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    *(uint128_t *)(((char *)((void *)this)) + 48) = v19;
    *(uint128_t *)(((char *)((void *)this)) + 64) = v20;
    *(uint128_t *)(((char *)((void *)this)) + 80) = v21;
    v23 = v_fmuladd32x4(v_shuffle64x2(v22, v22, 1, 3), 0x4200000042000000, v9);
    *(uint128_t *)(((char *)((void *)this)) + 96) = v23;
    if ((~(uint8_t)movemask32x4(v_fcmp_ole32x4(v_fadd32x4(v19, u128(0xbc23d70abc23d70a, 0xbc23d70abc23d70a)), 0x3f800000) & v_fcmp_ole32x4(0x3f800000, v_fadd32x4(v19, u128(0x3c23d70a3c23d70a, 0x3c23d70a3c23d70a)))) & 7) == 0 && (~(uint8_t)movemask32x4(v_fcmp_ole32x4(v_fadd32x4(v20, u128(0xbc23d70abc23d70a, 0xbc23d70abc23d70a)), 0x3f80000000000000) & v_fcmp_ole32x4(0x3f80000000000000, v_fadd32x4(v20, u128(0x3c23d70a3c23d70a, 0x3c23d70a3c23d70a)))) & 7) == 0) {
        if ((~(uint8_t)movemask32x4(v_fcmp_ole32x4(v_fadd32x4(v21, u128(0xbc23d70abc23d70a, 0xbc23d70abc23d70a)), u128(0x3f800000, 0x0)) & v_fcmp_ole32x4(u128(0x3f800000, 0x0), v_fadd32x4(v21, u128(0x3c23d70a3c23d70a, 0x3c23d70a3c23d70a)))) & 7) == 0) {
            if ((~(uint8_t)movemask32x4(v_fcmp_ole32x4(v_fadd32x4(v23, u128(0xbc23d70abc23d70a, 0xbc23d70abc23d70a)), 0) & v_fcmp_ole32x4(0, v_fadd32x4(v23, u128(0x3c23d70a3c23d70a, 0x3c23d70a3c23d70a)))) & 7) == 0) {
                return;
            }
        }
    }
    sub_141151e70(((void *)(*(uint64_u *)(*(uint64_u *)&g_149feefc8 + 328))), ((struct class_14647da00 *)(this)), *(uint32_u *)&g_148efbd30); return;
}
