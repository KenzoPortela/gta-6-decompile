#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144a50aa0.h"
#include "unsorted/140001000.h"
#include "unsorted/140018d40.h"
#include "unsorted/14008e810.h"
#include "unsorted/1400be6b0.h"
#include "unsorted/1402f0750.h"
#include "unsorted/140b7a830.h"
#include "unsorted/1410d9b40.h"
#include "unsorted/1416d8a90.h"
#include "unsorted/1430ccdd0.h"
#include "unsorted/144a50d50.h"
#include "unsorted/144d9f7c0.h"
#include "unsorted/144e37130.h"
#include "unsorted/144ecf830.h"

int8_t class_1466cbc60::vf21()
{
    struct s_144a50aa0_32 *v1;
    struct s_144a50aa0_33 *v2;
    uint32_t v3, v4;
    uint128_t v5, v6, v7, v8;
    float v9, v10, v11;
    struct s_1400be6b0_0 *v12;
    struct s_1430d0db0_0 *v13;
    uint8_t local_78[64];

    sub_144ecf9d0(((struct s_1401774e0_36 *)(this)));
    v1 = (struct s_144a50aa0_32 *)this->f0x10_64;
    v2 = (struct s_144a50aa0_33 *)sub_144d9f7c0(v1->f0x9c_32);
    if (v2 != NULL) {
        v2->f0x174_8 = v2->f0x174_8 | 0x80;
    }
    v3 = this->f0xd0_32;
    if ((uint32_t)(((int32_t)(v3 << 7) >> 25) - 1) > 1) {
        v4 = v3;
    } else {
        sub_1416d9b70(this, local_78);
        v5 = *(uint128_t *)(((char *)((void *)v1)) + 112);
        v6 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v5, v5, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v7 = v_fadd32x4(v_fmuladd32x4(v_fneg32x4(v_shuffle64x2(v6, v6, 1, 3)), 0x4200000042000000, v_fneg32x4(v5)), *(uint128_u *)&local_78[48]);
        v8 = v_fmul32x4(v7, v7);
        sub_140b7a830(this->f0x10_64);
        v9 = this->f0x3e8_f32;
        v10 = this->f0x3ec_f32;
        v11 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7)));
        if ((uint8_t)sub_144a51ef0(this, v9 * v9 >= v11, v10 * v10 >= v11, 0) != 0) {
            *(uint8_t *)(((char *)(sub_144e371c0(v1->f0x9c_32))) + 98) = 1;
        }
        v4 = this->f0xd0_32;
    }
    if ((v4 & 0x1fc0000) == 0xc0000) {
        if ((this->f0x409_8 & 0x40) != 0) {
            v12 = ((struct s_1400199d0_0 *)(*(ptr_u *)(this->f0x178_64 + 80)));
            if ((uint8_t)sub_1400be6b0(v12, 0xf51c39fe) != 0) {
                sub_1402f0750(v12, 0x168614d3);
                this->f0x408_8 = 6;
                *(uint8_t *)(((char *)(sub_144e371c0(v1->f0x9c_32))) + 98) = 1;
                v4 = this->f0xd0_32;
            }
        }
    }
    if ((v4 & 0x1fc0000) == 0x100000 && (this->f0x409_8 & 0x20) != 0) {
        v13 = (struct s_1430d0db0_0 *)this->f0x160_64;
        if (v13 != NULL) {
            sub_1430d0db0(((struct class_1463cbb20 *)(v13)));
        }
    }
    sub_144ecf9b0();
    return 1;
}
