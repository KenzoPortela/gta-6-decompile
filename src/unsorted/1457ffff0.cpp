#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1457ffff0.h"
#include "unsorted/140435530.h"
#include "unsorted/14047ee80.h"
#include "unsorted/14052fa30.h"
#include "unsorted/140590d30.h"
#include "unsorted/1405910f0.h"
#include "unsorted/140591110.h"
#include "unsorted/140591410.h"
#include "unsorted/141b461a0.h"
#include "unsorted/142a270a0.h"
#include "unsorted/14530d380.h"
#include "unsorted/145800150.h"
#include "unsorted/14585e610.h"
#include "unsorted/1458c87b0.h"

void class_146311fe0::vf25()
{
    uint32_t v1, v4;
    uint8_t v2;
    bool v3;
    struct s_1457ffff0_32 *v5;
    float v6, v7, v8;
    uint128_t v9, v10, v11, v12;
    uint64_t v13;
    int32_t v14;
    uint64_t local_30;
    uint64_t local_28;

    sub_145800150(((struct s_14050c330_0 *)(this)));
    v1 = this->f0x39c_32;
    v2 = this->f0x4d1_8;
    v3 = v1 != 0;
    if (!v3) {
        if (v2 == 0) {
            v4 = this->f0x148_32;
            if (((uint8_t)v4 & 8) != 0) {
                this->f0x148_32 = v4 & 0xfffffff7;
            }
        }
    }
    if (v2 != 0) {
        this->f0x4d1_8 = 0;
        ((struct class_146315380 *)((struct class_146315380 *)&local_28))->ctor(this);
        local_28 = (uint64_t)&g_1463170e0;
        sub_14530e210(((struct s_140669d40_32 *)(this->f0x78_64)), &local_28);
        sub_140591110(((struct s_14050c330_0 *)(this->vf122())), ((uint64_t)(&local_28)));
    } else {
        if (!v3 || this->f0x3a0_8 != 0) {
            return;
        }
        v5 = (struct s_1457ffff0_32 *)sub_140591f60(((struct s_1455aabc0_0 *)(*(uint64_u *)&g_14999abf0)), this->f0x388_32);
        if (v5 == NULL) {
            return;
        }
        v6 = v5->f0x0_f32;
        v7 = v6 * 1000.0f;
        v8 = (float)(int32_t)(*(uint32_u *)&g_14ab73138 - v1) / f32_round_trunc(v7);
        v9 = ~insert128(__clobbered_xmm2, (uint32_t)-(int32_t)(v8 < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v8)), 0, 32);
        ((__regs_t (*)(FD_ANYARGS))sub_140592410)(v5, insert128(v9, as_u32(as_f32((uint32_t)v9) * v6), 0, 32),   &v10);
        v11 = this->f0x38c_64;
        v12 = (uint32_t)v10;
        local_30 = v_fmuladd32x4(v_fsub32x4((uint128_t)this->f0x394_64, v11), v_shuffle32x4(v12, v12, 0, 0, 0, 0), v11);
        v13 = sub_14585e670(((struct s_14050c330_0 *)(this)), &local_30);
        v14 = *(uint32_u *)&g_14ab73138 - this->f0x39c_32;
        if ((uint8_t)v13 != 0) {
            sub_142a2a680(((struct s_14050c330_0 *)(this)), 0);
        }
        if (v14 >= (int32_t)f32_to_i32_trunc(v7)) {
            this->f0x39c_32 = 0;
            this->f0x148_8 = this->f0x148_8 & 0xf7;
        }
    }
    return;
}
