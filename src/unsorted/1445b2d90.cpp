#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1445b2d90.h"
#include "unsorted/14001cc30.h"
#include "unsorted/140180fe0.h"
#include "unsorted/140623c20.h"
#include "unsorted/140d078b0.h"
#include "unsorted/14511e760.h"
#include "unsorted/145159860.h"

struct class_14663fbb0 *class_146637640::vf4(struct s_1445b2d90_1 *a2)
{
    v256_t v1, v2;
    uint128_t v3;
    uint8_t local_38[32];

    this->f0xa0_32 = a2->f0x0_32;
    this->f0xa4_32 = a2->f0x4_32;
    this->f0xa8_32 = a2->f0x8_32;
    this->f0xac_32 = a2->f0xc_32;
    this->f0xb0_32 = a2->f0x10_32;
    this->f0xb4_32 = a2->f0x14_32;
    this->f0xb8_32 = a2->f0x18_32;
    v1 = zext256_32(a2->f0x1c_32);
    v2 = v_shuffle32x8(v1, v1, 0, 0, 0, 0, 0, 0, 0, 0);
    this->f0xbc_32 = trunc32_256(v2);
    v3 = (uint64_t)((((uint128_t)a2->f0x18_64 << 64) | a2->f0x10_64) >> 32);
    *(v256_u *)local_38 = v_shuffle32x8(v_shuffle32x8(concat256_128(v_shuffle32x4(v3, v3, 0, 0, 1, 3), trunc128_256(v2)), *(v256_u *)a2, 8, 9, 10, 11, 12, 5, 6, 15), v2, 0, 1, 2, 3, 4, 5, 6, 15);
    sub_14511e990(local_38, this->f0x90_64 + 48);
    return (struct s_145159920_0 *)((struct class_1466357b0 *)((struct class_1466357b0 *)this))->vf4(local_38);
}
