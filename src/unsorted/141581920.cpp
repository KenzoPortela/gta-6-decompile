#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141581920.h"
#include "unsorted/1405288e0.h"
#include "unsorted/1409d25f0.h"
#include "unsorted/140ac4660.h"
#include "unsorted/141581780.h"
#include "unsorted/141581790.h"
#include "unsorted/1415817a0.h"

int32_t class_1466263c0::vf2(struct s_141581920_1 *a2)
{
    uint64_t rbx;
    struct s_141581920_32 *v1;
    uint8_t v2;
    struct s_141581780_0 *v3;
    uint64_t v4;
    uint128_t v5;

    v1 = (struct s_141581920_32 *)a2->f0x4b0_64;
    v2 = (this->f0x4b8_64 == (uint64_t)v1) & ((int32_t)v1->f0x5e0_32 > 0);
    if (v2 == 1) {
        v3 = (struct s_141581780_0 *)a2->f0x4a0_64;
        v4 = sub_141581780(v3);
        v5 = sub_141581790(((struct s_140006c10_32 *)(v3)));
        sub_1415817a0(((struct s_140bf2610_0 *)(((char *)((void *)this)) + 40)), a2->f0x4b8_f64 - this->f0x468_f64, insert128(v5, as_u64((double)as_f32((uint32_t)v5)), 0, 64), (uint32_t)v4);
    }
    return (rbx & 0xffffffffffffff00) | v2;
}
