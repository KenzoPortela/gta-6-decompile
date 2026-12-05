#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1455b7a10.h"
#include "unsorted/14000a040.h"
#include "unsorted/140064010.h"
#include "unsorted/1405dfaf0.h"
#include "unsorted/14061b860.h"
#include "unsorted/142d75890.h"

__regs_t sub_1455b7a10(struct s_1455b7a10_0 *a1)
{
    uint64_t rax;
    float v1, v2, v4, v6;
    uint128_t v3;
    uint64_t v5;

    v1 = a1->f0x8bc_f32;
    if (v1 == 0.0f) {
        return __regs(  rax,   0);
    }
    v2 = a1->f0x8b4_f32;
    if (v2 == 1.0f) {
        return __tailcall(sub_142d7b890(a1));
    }
    if ((a1->f0x4ac_32 & 0xf) != 3) {
        rax = (uint64_t)a1;
        v3 = (uint128_t)as_u32(v2);
    } else {
        if (*(uint8_t *)(a1->f0x28_64 + 342) == 1) {
            v4 = a1->f0x8b0_f32 + *(float_u *)&g_14abbef4c;
            a1->f0x8b0_f32 = v4;
            v5 = sub_14061b860(2, 2);
            v6 = v4 / (v1 + 1e-6f);
            a1->f0x8b4_32 = (uint32_t)((fn_t)v5)(~(uint128_t)(uint32_t)-(int32_t)(v6 < 0.0f) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v6)), 0, 32), 2, 0.0);
            return __tailcall(sub_1405dfaf0(*(uint64_u *)(a1->f0x28_64 + 32)));
        }
        rax = (uint64_t)a1;
        v3 = (uint128_t)as_u32(v2);
    }
    return __regs(  rax,   v3);
}
