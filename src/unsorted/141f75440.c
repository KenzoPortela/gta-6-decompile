#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141f75440.h"
#include "unsorted/144e659e0.h"

double sub_141f75440(struct s_141f75440_0 *a1, uint128_t a2)
{
    uint8_t v1;
    double v2;
    uint64_t v3, v4, v5;
    uint32_t v6;

    v1 = a1->f0xf8_8;
    v2 = f64_min_x86(f64_fma(0.001, (double)(int32_t)a1->f0x1c_32, as_f64((uint64_t)a2)), f64_min_x86(f64_fma(-0.001, (double)(int32_t)(uint32_t)a1->f0x14_16, as_f64((uint64_t)a2)), as_f64((uint64_t)a2)));
    if (v1 != 0) {
        v3 = 0;
        for (;;) {
            v4 = v3 + 524;
            v2 = f64_min_x86(f64_fma((double)*(int32_u *)((void *)a1 + v3 + 256), 0.001, as_f64((uint64_t)a2)), v2);
            if ((uint64_t)v1 * 524 == v4) {
                v5 = as_u64(v2);
                break;
            }
            v3 = v4;
        }
    } else {
        v5 = as_u64(v2);
    }
    v6 = (uint32_t)sub_144e66270(a1->f0x8_32);
    if (v6 != 0xe38fcf16 && v6 != 0) {
        v5 = as_u64(f64_min_x86(f64_fma((double)(int32_t)a1->f0xc_32, 0.001, as_f64((uint64_t)a2)), as_f64(v5)));
    }
    return as_f64(v5);
}
