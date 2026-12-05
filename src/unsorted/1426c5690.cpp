#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1426c5690.h"
#include "unsorted/140001000.h"
#include "unsorted/14001cc30.h"
#include "unsorted/14060c7d0.h"
#include "unsorted/140886360.h"
#include "unsorted/140d27cf0.h"
#include "unsorted/14123c490.h"
#include "unsorted/145245810.h"

int8_t class_146272290::vf2(struct s_1426c5690_1 *a2)
{
    uint64_t v1, v2, v3, v4;
    int64_t v5;
    float v6;
    uint128_t v7, v8, v9, v10;
    uint32_t v11;
    uint128_t local_58;
    uint128_t local_48;

    if (a2->f0x10_32 != this->f0x10_32) {
        return 0;
    }
    v1 = ((uint64_t)(sub_145245810(((struct class_14626b050 *)(this)))));
    v2 = ((uint64_t)(sub_145245810(((struct class_14626b050 *)(a2)))));
    if ((uint8_t)(v1 != 0 ? (uint32_t)((v1 != v2) | (v2 == 0)) : (uint32_t)(v2 != 0)) == 0 && (v3 = this->f0x90_32, v4 = a2->f0x90_32, v5 = v4 - v3, (uint32_t)(v5 < 0 ? v3 - v4 : (uint64_t)v5) < *(uint32_u *)&g_1477b62cc)) {
        v6 = *(float_u *)&g_1477b62a0;
        v7 = (uint128_t)as_u32(v6 * v6);
        sub_14060d220(((struct class_14626b5d0 *)(this)), &local_48);
        sub_14060d220(((struct class_14626b5d0 *)(a2)), &local_58);
        v8 = v_fsub32x4(local_58, local_48);
        v9 = v_shuffle32x4(v_fmul32x4(v8, v8), 0, 0, 1, 2, 7);
        v10 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
        if ((v_fcmp_uge32x4(v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7)), v_shuffle32x4(v7, v7, 0, 0, 0, 0)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
            v11 = this->f0x130_32;
            return v11 == a2->f0x130_32;
        }
    }
    return 0;
}

int32_t sub_1426c5790(void)
{
    return 347;
}

int32_t class_146272290::vf55()
{
    if (this->f0x134_8 == 1) {
        if (this->f0x135_8 != 0) {
            return 83;
        }
    }
    return ((uint32_t)this->f0xb3_8 >> 1) & 1;
}

void class_146272290::vf56(struct class_1463b7370 *a2, struct s_140026270_2 *a3)
{
    uint32_t v1;

    a3->f0x0_32 = 13;
    v1 = a3->f0x8_32;
    a3->f0x8_32 = v1 | 0x800;
    if (this->f0x134_8 == 1) {
        a3->f0x8_32 = v1 | 0x810;
    }
    a2->f0x16c_32 = a2->f0x16c_32 | 0x139;
    return;
}

int32_t class_146272290::vf97(struct s_1400016d0_33 *a2)
{
    sub_140d27cf0(((struct class_14626b050 *)(this)), a2);
    return 441;
}

int8_t class_146272290__vf115(uint64_t a1, uint64_t a2, void *a3, void *a4)
{
    *(uint32_u *)a3 = *(uint32_u *)&g_1477b6290;
    *(uint32_u *)a4 = *(uint32_u *)&g_1477b6294;
    return 1;
}

uint128_t class_146272290__vf116(void)
{
    float v1;

    v1 = f32_max_x86(*(float_u *)&g_1477b6274, *(float_u *)&g_1477b627c);
    return v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < v1), (uint128_t)as_u32(v1), u128(0x41f0000041f00000, 0x41f0000041f00000));
}
