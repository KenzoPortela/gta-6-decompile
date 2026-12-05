#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142025a50.h"
#include "unsorted/14000a040.h"
#include "unsorted/1411e3e80.h"
#include "unsorted/14181d820.h"
#include "unsorted/144dc06e0.h"
#include "unsorted/144e37130.h"
#include "unsorted/144ecf830.h"

int32_t class_14640ee90::vf20()
{
    uint64_t rbx;
    uint32_t v1;
    struct s_142025a50_32 *v2;
    uint128_t v3, v5;
    float v4, v7, v8, v9;
    uint8_t v6;
    uint128_t local_48;
    uint128_t local_38;

    sub_144ecf9d0(((struct s_1401774e0_36 *)(this)));
    v1 = this->f0xd0_32 & 0x1fc0000;
    if (v1 != 0x100000) {
        sub_144ecf9b0();
        return (rbx & 0xffffffffffffff00) | (uint8_t)(v1 == 0x100000);
    }
    rbx = this->f0x10_64;
    v2 = (struct s_142025a50_32 *)sub_144e371c0(*(uint32_u *)(rbx + 156));
    if (v2 != NULL && (v2->f0x63_8 & 2) != 0) {
        sub_144ecf9b0();
        return (rbx & 0xffffffffffffff00) | (uint8_t)(v1 == 0x100000);
    }
    local_48 = *(uint128_t *)(rbx + 112);
    sub_144dc3790(&local_48, &local_38);
    v3 = v_fsub32x4(local_38, *(uint128_u *)(((char *)((void *)this)) + 1152));
    v4 = this->f0x424_f32 + 1.0f;
    v5 = v_fmul32x4(v3, v3);
    if (v4 * v4 > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7))) && v2->f0x54_f32 > 0.2f) {
        rbx = ((uint64_t)&local_38 & 0xffffffffffffff00) | 1;
        if ((uint8_t)sub_1418200c0(((struct s_1401774e0_36 *)(this)), rbx) != 0) {
            v6 = v2->f0x62_8;
            v2->f0x62_8 = 1;
            rbx = ((uint64_t)&local_38 & 0xffffffffffffff00) | v6;
        }
    } else {
        rbx = (uint64_t)&local_38;
    }
    v7 = this->f0x624_f32;
    if (!(v7 > 0.0f)) {
        v8 = v7;
    } else {
        v9 = v7 - *(float_u *)&g_14abbef4c;
        this->f0x624_f32 = v9;
        v8 = v9;
    }
    if (0.0f >= v8) {
        v2->f0x62_8 = 1;
    }
    sub_144ecf9b0();
    return (rbx & 0xffffffffffffff00) | (uint8_t)(v1 == 0x100000);
}
