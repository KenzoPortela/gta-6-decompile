#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141bd4e90.h"
#include "unsorted/140001000.h"
#include "unsorted/140067d10.h"
#include "unsorted/14006abe0.h"
#include "unsorted/1400804c0.h"
#include "unsorted/140d64c60.h"
#include "unsorted/14117a410.h"
#include "unsorted/144dc06d0.h"
#include "unsorted/144dc06e0.h"
#include "unsorted/144f20050.h"
#include "unsorted/144fd51c0.h"
#include "unsorted/144ffa0a0.h"
#include "unsorted/14534ea50.h"
#include "unsorted/1458be320.h"
#include "unsorted/1458be360.h"

void sub_141bd4e90(struct s_14117c1a0_0 *a1, struct s_141bd4e90_1 *a2, struct s_140080650_2 *a3, void *a4)
{
    struct s_141bd4e90_32 *v1;
    uint64_t v2, v7;
    uint128_t v3, v4, v5, v6, v9, v10, v11, v12, v13;
    float v8;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;

    v1 = (struct s_141bd4e90_32 *)sub_14117c1a0(a1, a3);
    if (v1 == NULL) {
        return;
    }
    v2 = sub_144fd53c0();
    if ((uint32_t)sub_144dc06d0(v1->f0xd4_32, (uint32_t)v2) == 0) {
        return;
    }
    sub_144ffa0a0(v1, &local_58);
    v3 = local_58;
    v4 = v_fsub32x4(v3, *(uint128_u *)a4);
    v5 = v_shuffle32x4(v_fmul32x4(v4, v4), 0, 0, 1, 2, 7);
    v6 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
    if ((v_fcmp_ugt32x4(v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7)), u128(0x4000000040000000, 0x4000000040000000)) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
        return;
    }
    v7 = sub_144f20050(a2->f0x9c_32);
    if (v7 == 0) {
        v8 = 0.0f;
    } else {
        ((void * (*)(FD_ANYARGS))sub_14534ea50)(v7 + 24, a3, 0,   &v9);
        v8 = as_f32((uint32_t)v9);
    }
    v10 = (uint128_t)as_u32(v8 * v8);
    local_78 = *(uint128_t *)((void *)a2 + 112);
    sub_144dc3790(&local_78, &local_68);
    v11 = v_fsub32x4(local_68, v3);
    v12 = v_shuffle32x4(v_fmul32x4(v11, v11), 0, 0, 1, 2, 7);
    v13 = v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7));
    if ((v_fcmp_ugt32x4(v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7)), v_shuffle32x4(v10, v10, 0, 0, 0, 0)) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
        return;
    }
    if (v1->f0x120_8 == 0) {
        sub_1458be320(v1, (uint16_t)a2->f0xa0_32);
    }
    if (v1->f0x11e_8 == 0) {
        v1->f0xd4_32 = (uint32_t)sub_144fd53c0();
        v1->f0xd0_32 = v1->f0xd0_32 + 1;
        v1->f0x11e_8 = 1;
    }
    if ((uint8_t)sub_1458be360(v1) == 0) {
        v1->f0xd8_32 = (uint32_t)sub_144fd53c0();
    }
    return;
}
