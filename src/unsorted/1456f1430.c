#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1456f1430.h"
#include "unsorted/140001000.h"
#include "unsorted/140088fc0.h"
#include "unsorted/144dc06e0.h"
#include "unsorted/144fb8060.h"

uint64_t sub_1456f1430(struct s_1456f1430_0 *a1, void *a2, struct s_144fb8060_0 *a3)
{
    uint64_t rax;
    float v1, v3;
    uint128_t v2, v5, v6, v7;
    uint64_t v4;
    uint32_t v8;
    uint8_t local_49;
    uint128_t local_48;
    uint8_t local_38[24];

    v1 = a1->f0x0_f32;
    v2 = *(uint128_t *)a2;
    if (v1 == 0.0f) {
        v3 = a1->f0x4_f32;
        if (v3 == 0.0f) {
            v4 = (rax & 0xffffffffffffff00) | 1;
            return (v4 & 0xffffffffffffff00) | ((uint8_t)v4 & 1);
        }
    }
    local_49 = 0;
    local_48 = v2;
    sub_144dc3790(&local_48, local_38);
    v5 = sub_144fb8060(a3, local_38, &local_49);
    if (local_49 != 1) {
        v4 = 0;
        return (v4 & 0xffffffffffffff00) | ((uint8_t)v4 & 1);
    }
    v6 = v_fmul32x4((uint128_t)a1->f0x0_64, u128(0x3c8efa353c8efa35, 0x3c8efa353c8efa35));
    v7 = v_shuffle32x4(v6, v6, 1, 1, 3, 3);
    if (!(as_f32((uint32_t)v7) > as_f32((uint32_t)v6))) {
        v8 = v_fcmp_ugt32x4(v5, v6) | v_fcmp_ugt32x4(v7, v5);
    } else {
        v8 = v_fcmp_ole32x4(v6, v5) & v_fcmp_ole32x4(v5, v7);
    }
    v4 = v8;
    return (v4 & 0xffffffffffffff00) | ((uint8_t)v4 & 1);
}
