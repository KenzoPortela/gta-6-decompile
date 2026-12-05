#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1458db580.h"
#include "unsorted/1401cb460.h"
#include "unsorted/1419bf490.h"

void sub_1458db580(uint64_t a1, uint64_t a2, struct s_1458db580_2 *a3, uint64_t a4)
{
    struct s_1458db5e0_0 *v1;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;

    v1 = (struct s_1458db5e0_0 *)a3->f0x10_64;
    local_20 = a2;
    local_18 = a4;
    local_10 = 0xfff8000000000000;
    sub_1458db5e0(v1, &local_10);
    if (*(uint8_t *)(local_20 + 184) != 0) {
        return;
    }
    sub_1419bf490(local_18, local_10); return;
}

double sub_1458db5e0(struct s_1458db5e0_0 *a1, void *a2)
{
    uint128_t v1;
    double v2, v3;
    uint128_t local_28;

    v1 = a1->f0x40_64;
    local_28 = *(uint128_u *)&a1->f0x48_64;
    sub_1458db640(v1, &local_28, a2);
    v2 = a1->f0x48_f64;
    a1->f0x40_f64 = a1->f0x40_f64 / *(double_u *)a2;
    a1->f0x48_f64 = v2 / *(double_u *)a2;
    v3 = a1->f0x50_f64 / *(double_u *)a2;
    a1->f0x50_f64 = v3;
    return v3;
}

double sub_1458db640(double a1, void *a2, void *a3)
{
    uint128_t v1, v2;
    double v3;

    v1 = *(uint128_t *)a2;
    v2 = v_fmul64x2(v1, v1);
    v3 = f64_sqrt(f64_fma(a1, a1, as_f64((uint64_t)v2)) + as_f64((uint64_t)v_shuffle64x2(v2, v2, 1, 2)));
    *(double_u *)a3 = v3;
    return v3;
}
