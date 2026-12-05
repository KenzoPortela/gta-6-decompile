#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1450bbc20.h"
#include "unsorted/140c1dc60.h"
#include "unsorted/144f8f410.h"
#include "unsorted/1452295f0.h"

void class_1466d2250::vf7(uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    struct s_1450bbc20_32 *v1;
    uint128_t v2, v3;
    float v4;
    uint128_t local_68;
    uint8_t local_58[16];

    if ((uint8_t)sub_1452295f0(this->f0x18_16) != 0) {
        v1 = (struct s_1450bbc20_32 *)a5;
        sub_144f8f9e0(v1, 11);
        v2 = *(uint128_u *)(((char *)((void *)this)) + 84);
        v3 = this->f0x50_32;
        local_68 = v2;
        sub_1450bbcf0(v3, &local_68, local_58);
        v4 = 1.0f / *(float_u *)&local_58[8];
        v1->f0xfc_64 = v_fdiv32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), *(uint128_u *)local_58);
        v1->f0x104_f32 = v4;
        v1->f0x108_32 = this->f0x5c_32;
        v1->f0x10c_32 = this->f0x48_32;
        v1->f0x110_32 = (uint8_t)(v2 >> 104);
        if ((v2 >> 96) & 1) {
            sub_144f8f9e0(v1, 12);
        }
    }
    return;
}

uint128_t sub_1450bbcf0(uint128_t a1, void *a2, void *a3)
{
    uint128_t v1, v2;

    v1 = *(uint128_t *)a2;
    v2 = v_shuffle32x4(v_shuffle32x4(insert128(a1, (uint64_t)v1, 64, 64), v1, 0, 2, 5, 7), a1, 0, 1, 2, 4);
    *(uint128_t *)a3 = v2;
    return v2;
}
