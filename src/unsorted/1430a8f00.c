#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1430a8f00.h"
#include "unsorted/140003340.h"
#include "unsorted/140679b40.h"
#include "unsorted/144d9f7c0.h"
#include "unsorted/144edcc50.h"
#include "unsorted/145033df0.h"

int32_t sub_1430a8f00(uint128_t a1, uint32_t a2)
{
    uint64_t rsi;
    struct s_1430a8f00_32 *v1;
    float v2, v9;
    uint128_t v3, v4, v8;
    uint8_t v5;
    struct s_1430a8f00_33 *v6;
    uint32_t v7;
    uint128_t local_48;

    v1 = (struct s_1430a8f00_32 *)sub_144d9f7c0(a2);
    if (v1->f0x13fc_8 != 1) {
        return 0;
    }
    v2 = v1->f0x1378_f32;
    if (0.17453292f >= f32_max_x86(as_f32(as_u32(v2) ^ 0x80000000), v2)) {
        v3 = *(uint128_t *)((void *)v1 + 4944);
        v4 = v_fmul32x4(v3, v3);
        v5 = 0.040000003f >= as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7)));
    } else {
        v5 = 0;
    }
    v6 = (struct s_1430a8f00_33 *)sub_145033e90(v1);
    v7 = v6->f0x10_32;
    local_48 = *(uint128_t *)v6;
    ((__regs_t (*)(FD_ANYARGS))sub_144edcc50)(&local_48, v7, 1,   &v8);
    if (v5 != 0) {
        v9 = as_f32((uint32_t)a1) - as_f32((uint32_t)v8);
        if (f32_max_x86(as_f32((uint32_t)(insert128(a1, as_u32(v9), 0, 32) ^ u128(0x8000000080000000, 0x8000000080000000))), v9) > 0.17453292f) {
            return (rsi & 0xffffffffffffff00) | 1;
        }
    }
    return 0;
}
