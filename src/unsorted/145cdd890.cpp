#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145cdd890.h"
#include "unsorted/140427cb0.h"
#include "unsorted/140435530.h"
#include "unsorted/140590d30.h"
#include "unsorted/1405910f0.h"
#include "unsorted/140591110.h"
#include "unsorted/140591410.h"
#include "unsorted/140669c40.h"
#include "unsorted/14108ad20.h"
#include "unsorted/142a270a0.h"
#include "unsorted/142a35080.h"
#include "unsorted/142a3d190.h"
#include "unsorted/142a40ea0.h"
#include "unsorted/14530d380.h"
#include "unsorted/1457ffff0.h"
#include "unsorted/145800150.h"
#include "unsorted/14585e610.h"

void class_146311690::vf25()
{
    uint32_t v1, v2, v3, v6;
    uint8_t v4;
    bool v5;
    struct s_145cdd890_32 *v7;
    float v8, v10, v17, v22;
    int32_t v9, v15;
    uint128_t v11, v12, v13, v16, v18, v19, v20, v21;
    uint64_t v14;
    uint64_t local_58;
    uint64_t local_50;
    uint64_t local_48;

    sub_145800150(((struct s_14050c330_0 *)(this)));
    v1 = this->f0x3a4_32;
    v2 = this->f0x3a8_32;
    v3 = this->f0x39c_32;
    v4 = this->f0x3ac_8;
    v5 = v3 != 0;
    if (!v5) {
        if (((v1 != -1) & (v2 != 0)) == 0 && v4 == 0) {
            v6 = this->f0x148_32;
            if (((uint8_t)v6 & 8) != 0) {
                this->f0x148_32 = v6 & 0xfffffff7;
            }
        }
    }
    if (v4 == 0) {
        if (!v5) {
            return;
        }
        if (this->f0x3a0_8 != 1) {
            v7 = (struct s_145cdd890_32 *)sub_140591f60(((struct s_1455aabc0_0 *)(*(uint64_u *)&g_14999abf0)), this->f0x388_32);
            if (v7 == NULL) {
                return;
            }
            v8 = v7->f0x0_f32 * 1000.0f;
            v9 = f32_to_i32_trunc(v8);
            v10 = (float)(int32_t)(*(uint32_u *)&g_14ab73138 - v3) / f32_round_trunc(v8);
            v11 = sub_140427cb0(~insert128(__clobbered_xmm1, (uint32_t)-(int32_t)(v10 < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v10)), 0, 32), v7->f0x8_32);
            v12 = this->f0x38c_64;
            v13 = (uint32_t)v11;
            local_58 = v_fmuladd32x4(v_fsub32x4((uint128_t)this->f0x394_64, v12), v_shuffle32x4(v13, v13, 0, 0, 0, 0), v12);
            v14 = sub_14585e670(((struct s_14050c330_0 *)(this)), &local_58);
            v15 = *(uint32_u *)&g_14ab73138 - this->f0x39c_32;
            if ((uint8_t)v14 != 0) {
                sub_142a2a680(((struct s_14050c330_0 *)(this)), 0);
            }
        } else {
            ((void (*)(FD_ANYARGS))sub_142a3f2b0)(v2,   &v16);
            v17 = (float)(int32_t)(*(uint32_u *)&g_14ab73138 - v3) / f32_round_trunc(as_f32((uint32_t)v16));
            if (1e-6f > f32_max_x86(as_f32(as_u32(v17) ^ 0x80000000), v17)) {
                return;
            }
            v18 = sub_140427cb0(insert128(__clobbered_xmm1, as_u32(v17), 0, 32), v1);
            v19 = this->f0x3b8_64;
            v20 = (uint32_t)v18;
            v21 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v20, v20, 0, 0, 0, 0)), v19, v19);
            local_50 = v_fadd32x4((uint128_t)this->f0x3b0_64, v21);
            if ((uint8_t)sub_14585e670(((struct s_14050c330_0 *)(this)), &local_50) == 0) goto L_b23;
            if (!f32_lessgreater(as_f32((uint32_t)v21), 0.0f) && !f32_unordered(as_f32((uint32_t)v21), 0.0f)) {
                v22 = as_f32((uint32_t)v_shuffle32x4(v21, v21, 1, 1, 3, 3));
                if (v22 == 0.0f) {
                    sub_142a2a680(((struct s_14050c330_0 *)(this)), 0);
                    goto L_b23;
                }
            }
            v15 = *(uint32_u *)&g_14ab73138 - this->f0x39c_32;
            v9 = f32_to_i32_trunc(as_f32((uint32_t)v16));
            sub_142a2a680(((struct s_14050c330_0 *)(this)), 0);
        }
        if (v15 < v9) {
            return;
        }
    L_b23:
        this->f0x39c_32 = 0;
        this->f0x148_8 = this->f0x148_8 & 0xf7;
        sub_142a422d0(this, ((char *)((void *)this)) + 908, ((char *)((void *)this)) + 916); return;
    }
    this->f0x3ac_8 = 0;
    ((struct class_146315380 *)((struct class_146315380 *)&local_48))->ctor(this);
    local_48 = (uint64_t)&g_1463170e0;
    sub_14530e210(((struct s_140669d40_32 *)(this->f0x78_64)), &local_48);
    sub_140591110(((struct s_14050c330_0 *)(this->vf122())), ((uint64_t)(&local_48)));
    return;
}
