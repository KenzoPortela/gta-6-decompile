#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145415a20.h"
#include "unsorted/1408ec6a0.h"

float sub_145415a20(struct s_145415a20_0 *a1, float a2)
{
    double v1, v2;

    v1 = (double)a2;
    v2 = v1 * v1;
    return (float)f64_fma(v2, f64_fma(v2, a1->f0x110_f64, f64_fma(v1, a1->f0x108_f64, a1->f0x100_f64)), f64_fma(v1, a1->f0xf8_f64, a1->f0xf0_f64));
}
