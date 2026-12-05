#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141984730.h"
#include "unsorted/14000aa70.h"
#include "unsorted/14016d020.h"
#include "unsorted/140ef69c0.h"
#include "unsorted/144dc06e0.h"

void class_146721410::vf20()
{
    struct s_141984730_32 *v1;
    uint128_t v2, v3, v4;
    uint128_t local_48;
    uint128_t local_38;
    uint128_t local_28;

    v1 = (struct s_141984730_32 *)this->f0x408_64;
    if ((v1->f0x14c_8 & 4) != 0) {
        sub_140ef8080(v1, &local_28);
        local_48 = *(uint128_t *)(this->f0x410_64 + 112);
        sub_144dc3790(&local_48, &local_38);
        v2 = v_fsub32x4(local_38, local_28);
        v3 = v_shuffle32x4(v_fmul32x4(v2, v2), 0, 0, 1, 2, 7);
        v4 = v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7));
        if (!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7))) > 902500.0f)) {
            this->f0x2e8_32 = 0x40c90fdb;
            return;
        }
    }
    this->vt->vf14(this); return;
}
