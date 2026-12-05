#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143d6c800.h"
#include "unsorted/14003c8e0.h"
#include "unsorted/14402afa0.h"
#include "unsorted/144553bf0.h"

uint64_t sub_143d6c800(struct s_143d6c800_0 *a1, uint128_t a2)
{
    uint64_t rax;
    uint8_t v1;
    float v2;
    bool v3;

    v1 = a1->f0x104_32 != 0;
    v2 = a1->f0x10c_f32;
    v3 = a1->f0x108_f32 >= 0.0f;
    if (v2 != -1.0f && !(v2 > as_f32((uint32_t)a2))) {
        a2 = (uint128_t)as_u32(v2);
    } else {
        a1->f0x10c_32 = a2;
        a1->f0x111_8 = 5;
    }
    if (!(as_f32((uint32_t)a2) >= 0.0f)) {
        return (rax & 0xffffffffffffff00) | v1;
    }
    if ((v1 | v3) == 0) {
        sub_14402afa0(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&g_14ab760a0 + 1088) + 2528), a1);
    }
    return sub_144553bf0(a1->f0x8_64 & 0xfffffffffffffff0);
}
