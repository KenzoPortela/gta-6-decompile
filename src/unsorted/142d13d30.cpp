#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142d13d30.h"
#include "unsorted/142d0f2a0.h"
#include "unsorted/1439f4620.h"

void sub_142d13d30(struct s_142d13d30_0 *a1)
{
    sub_1439fb770(a1->f0x80_32, a1->f0x84_8 != 0 ? (uint32_t)0xcba259b7 : 0xdd88fd84); return;
}

void class_1463541a0::vf4()
{
    uint128_t v1;
    uint8_t local_98[132];

    *(uint64_u *)&local_98[8] = 0;
    *(v256_u *)&local_98[96] = v256(0, 0, 0, 0);
    *(uint128_t *)&local_98[32] = *(uint128_t *)(((char *)((void *)this)) + 176);
    *(uint128_t *)&local_98[16] = *(uint128_t *)(((char *)((void *)this)) + 192);
    *(uint32_u *)&local_98[80] = 0;
    v1 = (uint128_t)as_u32(this->f0xb4_f32 * 0.5f);
    *(uint128_t *)&local_98[48] = v_fadd32x4(v_shuffle32x4(v1, v1, -1, -1, 4, -1), *(uint128_u *)(((char *)((void *)this)) + 144));
    *(uint128_t *)&local_98[64] = *(uint128_t *)(((char *)((void *)this)) + 160);
    *(uint32_u *)local_98 = 0x291b1928;
    *(uint32_u *)&local_98[128] = 0x40a00000;
    if (this->f0x84_8 == 1) {
        *(uint64_u *)&local_98[8] = 0x4d913941e32c2aee;
    }
    this->f0x80_32 = (uint32_t)sub_1439fb2b0(((struct s_1439fb340_0 *)(local_98)));
    sub_142d13d30(this); return;
}
