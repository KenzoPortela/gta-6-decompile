#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1420e6dc0.h"
#include "unsorted/140001000.h"
#include "unsorted/14004ca20.h"
#include "unsorted/1400804c0.h"
#include "unsorted/140263e20.h"
#include "unsorted/144dc06e0.h"
#include "unsorted/144e6d7e0.h"
#include "unsorted/144f20050.h"
#include "unsorted/144ffa120.h"
#include "unsorted/14534ea50.h"

int32_t class_14660d0d0::vf4(struct s_14004dc20_0 *a2)
{
    struct class_14660d0d0 *self = this;
    struct s_1420e6dc0_32 *v1;
    struct s_140080650_2 *v2;
    struct s_144ffa120_0 *v3;
    uint128_t v4, v5, v6, v7;
    struct s_1420e6dc0_33 *v8;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;

    v1 = (struct s_1420e6dc0_32 *)sub_144e6ea00(a2, self->f0x10_32);
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_140080650_2 *)sub_144e6ea20(a2, self->f0x14_32);
    if (v2 == NULL) {
        return 0;
    }
    v3 = (struct s_144ffa120_0 *)sub_144f20050(v1->f0x9c_32);
    if (v3 == NULL) {
        return 0;
    }
    if (self->f0x18_8 == 1) {
        ((void * (*)(FD_ANYARGS))sub_14534ea50)(((char *)((void *)v3)) + 24, v2, 0,   &v4);
        local_68 = *(uint128_t *)(((char *)((void *)v2)) + 112);
        sub_144dc3790(&local_68, &local_48);
        local_78 = *(uint128_t *)(((char *)((void *)v1)) + 112);
        sub_144dc3790(&local_78, &local_58);
        v5 = v_fsub32x4(local_48, local_58);
        v6 = v_shuffle32x4(v_fmul32x4(v5, v5), 0, 0, 1, 2, 7);
        v7 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
        if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7))) > as_f32((uint32_t)v4) * as_f32((uint32_t)v4)) {
            return 0;
        }
        self = NULL;
    }
    v8 = (struct s_1420e6dc0_33 *)sub_144ffa120(v3, v2);
    if (v8 != NULL) {
        return ((uint64_t)self & 0xffffffffffffff00) | ((v8->f0x215_8 & 0x10) >> 4);
    }
    return 0;
}
