#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1456ddff0.h"
#include "unsorted/140001000.h"
#include "unsorted/1451585e0.h"
#include "unsorted/145158630.h"
#include "unsorted/1451586a0.h"
#include "unsorted/1456de0a0.h"

void sub_1456ddff0(struct s_1456ddff0_0 *a1, uint32_t a2, uint128_t a3, uint32_t a4)
{
    void *v1;
    uint128_t v2, v3, v6;
    float v4;
    uint32_t v5;

    v1 = (void *)sub_1451585e0(a1->f0x9c_32);
    if (v1 == NULL) {
        return;
    }
    v2 = sub_145158630(v1, 10, 0);
    v3 = sub_1451586a0(a2);
    v4 = as_f32((uint32_t)v3) - as_f32((uint32_t)v2) + 0.01f;
    v5 = a1->f0x9c_32;
    if (1e-6f >= v4) {
        v6 = 0x3a83126f;
        a3 = 0;
    } else {
        v6 = insert128(v3, as_u32(v4), 0, 32);
    }
    sub_1456de0a0(v5, v6, a3, a4); return;
}
