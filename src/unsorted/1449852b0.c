#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1449852b0.h"
#include "unsorted/14000a040.h"
#include "unsorted/1412e8c30.h"

int8_t sub_1449852b0(struct s_1449852b0_0 *a1, uint8_t a2)
{
    uint8_t v1, v6;
    float v2, v3, v4, v5;
    bool v7;

    v1 = a1->f0x538_8;
    if ((a2 | v1) != 1) {
        return v1;
    }
    v2 = a1->f0x52c_f32;
    v3 = a1->f0x530_f32;
    v4 = *(float_u *)&g_14abbef4c;
    v5 = a1->f0x534_f32;
    if (!(v2 > v3)) {
        if (!(v3 > v2)) {
            v6 = v1 | (!f32_lessgreater(v3, v2) & !f32_unordered(v3, v2));
            a1->f0x538_8 = v6;
            return v6;
        }
        v3 = f32_fma(-v5, v4, v3);
        v7 = !(v2 > v3);
    } else {
        v3 = f32_fma(v5, v4, v3);
        v7 = !(v3 > v2);
    }
    a1->f0x530_f32 = v3;
    if (!v7) {
        a1->f0x530_f32 = v2;
        v3 = v2;
    }
    v6 = v1 | (!f32_lessgreater(v3, v2) & !f32_unordered(v3, v2));
    a1->f0x538_8 = v6;
    return v6;
}
