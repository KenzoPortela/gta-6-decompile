#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142e81a50.h"

void sub_142e81a50(struct s_142e81a50_0 *a1)
{
    uint16_t v1;
    void *v2;
    uint64_t v3;
    uint128_t v4;
    float v5;

    v1 = a1->f0x18_16;
    if (v1 == 0) {
        a1->f0x28_32 = 0xbf800000;
        return;
    }
    v2 = (void *)a1->f0x10_64;
    v3 = 0;
    v4 = 0;
    for (;;) {
        v5 = *(float_u *)(v2 + v3 + 36);
        v4 = insert128(v4, as_u32(as_f32((uint32_t)v4) + v5), 0, 32);
        if (0.0f > v5) break;
        if ((uint64_t)v1 * 40 - 40 != v3) {
            v3 = v3 + 40;
        } else {
            break;
        }
    }
    a1->f0x28_32 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(v5 < 0.0f), u128(0xbf800000bf800000, 0xbf800000bf800000), v4);
    return;
}
