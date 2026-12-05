#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145e4cf70.h"
#include "unsorted/140001000.h"
#include "unsorted/14004ca20.h"
#include "unsorted/140a652c0.h"
#include "unsorted/140f7f0f0.h"
#include "unsorted/141a4f6f0.h"
#include "unsorted/1424cec10.h"
#include "unsorted/144416850.h"
#include "unsorted/144dc06e0.h"
#include "unsorted/144e6d7e0.h"
#include "unsorted/144ef6110.h"
#include "unsorted/144f81f90.h"

int8_t class_14660bf90::vf4(struct s_14004dc20_0 *a2)
{
    struct s_145e4cf70_32 *v1;
    struct s_145e4cf70_33 *v2;
    struct s_1424d1c30_0 *v3;
    uint64_t v4, v5, v7;
    void *v6;
    uint128_t v8, v9, v11, v12;
    float v10, v13;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;
    uint8_t local_38[16];

    v1 = (struct s_145e4cf70_32 *)sub_144e6ea00(a2, this->f0x10_32);
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_145e4cf70_33 *)sub_144ef6110(v1->f0x9c_32);
    if (v2 == NULL) {
        return 0;
    }
    v3 = (struct s_1424d1c30_0 *)sub_144f81f90(v2->f0x128_32);
    if (v3 == NULL) {
        return 0;
    }
    v4 = sub_141a4f6f0(v2);
    if (!((*(uint32_u *)(((char *)((void *)v3)) + ((uint64_t)((uint32_t)v4 >> 5) << 2) + 0x1999c) >> ((uint32_t)v4 & 0x1f)) & 1)) {
        return 0;
    }
    if (0.0f > this->f0x18_f32) {
        if (0.0f >= this->f0x14_f32) {
            return 1;
        }
    }
    v5 = sub_141a4f6f0(v2);
    v6 = ((char *)((void *)v1)) + 112;
    local_68 = *(uint128_t *)v6;
    sub_144dc3790(&local_68, local_38);
    v7 = ((uint64_t)(sub_1424d1c30(v3, local_38, (uint32_t)v5, 1)));
    if (v7 == 0) {
        return 0;
    }
    local_78 = *(uint128_t *)v6;
    sub_144dc3790(&local_78, &local_48);
    local_88 = *(uint128_t *)(v7 + 112);
    sub_144dc3790(&local_88, &local_58);
    v8 = v_fsub32x4(local_48, local_58);
    v9 = v_shuffle32x4(v_fmul32x4(v8, v8), 0, 0, 1, 2, 7);
    v10 = this->f0x18_f32;
    v11 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
    v12 = v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
    if (0.0f > v10 || v10 * v10 >= as_f32((uint32_t)v12)) {
        v13 = this->f0x14_f32;
        if (as_f32((uint32_t)v12) >= v13 * v13) {
            return 1;
        }
    }
    return 0;
}
