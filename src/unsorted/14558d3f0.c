#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14558d3f0.h"
#include "unsorted/140001000.h"
#include "unsorted/14006d010.h"
#include "unsorted/14189d3d0.h"
#include "unsorted/144e52850.h"
#include "unsorted/144eb14c0.h"
#include "unsorted/145047db0.h"
#include "unsorted/14528a820.h"
#include "unsorted/145334cd0.h"

void sub_14558d3f0(struct s_14558d3f0_0 *a1)
{
    uint64_t rax;
    void *v1;
    uint8_t v2;
    struct s_14558d3f0_34 *v3;
    float v4, v12;
    uint128_t v5, v6, v7, v8;
    uint64_t v9, v10;
    struct s_14558d3f0_32 *v11;
    uint8_t local_58;
    uint64_t local_50;
    uint8_t local_48;

    v1 = (void *)(a1->f0x8_64 & 0xfffffffffffffff0);
    v2 = *(uint8_t *)(v1 + 250);
    if (v2 == 1) {
        v3 = *(ptr_u *)*(uint64_u *)(*(uint64_u *)(v1 + 32) + 248);
        if ((int16_t)v3->f0x102_16 <= -1 && (int16_t)v3->f0x104_16 < 0) {
            return;
        }
        sub_14528a820(v1, 128, 3, a1->f0x10c_f32 * 0.17453292f, 1, 0, 0);
        v4 = a1->f0x110_f32;
        local_48 = 0;
        local_50 = 0;
        local_58 = 0;
        v5 = (uint128_t)as_u32(v4 * 0.1134464f);
    } else {
        if ((uint8_t)(((rax & 0xffffffffffffff00) | v2) - 5) >= 2) {
            return;
        }
        if (v2 == 6) {
            v6 = sub_1450487e0(a1);
            v7 = insert128(v6, as_u32(as_f32((uint32_t)v6) * 0.17453292f), 0, 32);
            sub_14528a820(v1, 460, 5, v7, 1, 0, 0);
            sub_14528a820(v1, 461, 5, v7, 1, 0, 0);
            v8 = sub_145334cd0(a1);
            v5 = insert128(v8, as_u32(as_f32((uint32_t)v8) * -0.34906584f), 0, 32);
            sub_14528a820(v1, 458, 3, v5, 1, 0, 0);
            local_48 = 0;
            local_50 = 0;
            local_58 = 1;
            v9 = 459;
            v10 = 3;
            sub_14528a820(v1, v9, v10, v5, local_58, local_50, local_48);
            return;
        }
        v11 = (struct s_14558d3f0_32 *)sub_144eb3750(*(uint32_u *)(v1 + 156));
        if (v11 == NULL) {
            return;
        }
        if ((uint8_t)sub_144e52850(v11->f0x9c_32) == 0) {
            return;
        }
        sub_14528a820(v1, 128, 3, a1->f0x10c_f32 * 0.06981317f, 1, 0, 0);
        v12 = a1->f0x110_f32;
        local_48 = 0;
        local_50 = 0;
        local_58 = 0;
        v5 = (uint128_t)as_u32(v12 * -0.1134464f);
    }
    v9 = 128;
    v10 = 4;
    sub_14528a820(v1, v9, v10, v5, local_58, local_50, local_48);
    return;
}
