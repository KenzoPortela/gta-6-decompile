#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1443075f0.h"
#include "unsorted/140001000.h"
#include "unsorted/140003c30.h"
#include "unsorted/1405c9a70.h"
#include "unsorted/140a61c90.h"
#include "unsorted/141305950.h"
#include "unsorted/144307520.h"
#include "unsorted/1450563d0.h"

void class_1465d2010::vf4(struct s_1400016d0_33 *a2)
{
    sub_141305aa0(((struct class_1465c7020 *)(this)), a2);
    this->f0x54_32 = *(uint32_u *)(((char *)(sub_144307720(((void *)(this->f0x30_64))))) + 16);
    return;
}

void class_1465d2010::vf8(struct s_140001440_32 *a2, void *a3)
{
    uint32_t v1, v4;
    struct s_144307620_32 *v2;
    struct s_144307620_33 *v3;
    float v5, v7;
    uint128_t v6;
    uint32_t local_38;
    uint32_t local_34;

    v1 = a2->f0x9c_32;
    v2 = (struct s_144307620_32 *)sub_1450572a0(v1);
    v3 = (struct s_144307620_33 *)sub_145056860(v1);
    if (((v2 == NULL) | (v3 == NULL)) != 0) {
        return;
    }
    if ((v2->f0x10_8 & 4) != 0) {
        if ((uint32_t)sub_140a61c90(*(uint32_u *)(this->f0x18_64 + 156), 0x2fa32d29) != 0xbb0b3cb2) {
            v4 = this->f0x50_32;
        } else {
            local_34 = 0;
            local_38 = 0x3f800000;
            VCALL(a3, 5)(a3, this->f0x38_32, &local_34, &local_38);
            v5 = v3->f0x94_f32;
            v6 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(v5 < 0.0f), u128(0xbf800000bf800000, 0xbf800000bf800000), ~(uint128_t)(uint32_t)-(int32_t)(v5 == 0.0f) & 0x3f800000);
            v7 = as_f32(local_34);
            v4 = v_select32x4(insert128(v6, (uint32_t)-(int32_t)(as_f32((uint32_t)v6) < v7), 0, 32), (uint128_t)as_u32(v7), (uint128_t)as_u32(f32_min_x86(as_f32(local_38), as_f32((uint32_t)v6))));
        }
        this->f0x4c_32 = v4;
    } else {
        this->f0x4c_32 = 0;
    }
    return;
}

void *sub_144307720(void *a1)
{
    return (uint8_t)VCALL(a1, 2)(a1, 0x70b80dcd)   != 0 ? a1 : NULL;
}
