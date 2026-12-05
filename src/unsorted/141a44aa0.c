#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141a44aa0.h"
#include "unsorted/1407cae10.h"

void sub_141a44aa0(struct s_141a44aa0_0 *a1, float a2)
{
    uint32_t v1, v3, v4, v5, v7, v9, v11, v12, v13;
    uint8_t v2, v6, v8;
    float v10;

    if (!(a2 >= 1e-6f)) {
        return;
    }
    v1 = ror32(a1->f0x10_32, 18);
    v2 = ((uint8_t)v1 & 0xf) + 3;
    v3 = ror32(ror32(~as_u32(a2), v2), 16);
    a1->f0xc_32 = v1 ^ v3;
    v4 = ror32(a1->f0x8_32, 18);
    v5 = v4 & 0xf;
    v6 = v5 + 2;
    v7 = rol32(ror32(a1->f0x4_32 ^ v4, 16), v6);
    v8 = rol8(a1->f0x3f_8, 1);
    v9 = ror32(a1->f0x20_32, 17);
    v10 = as_f32(~ror32(rol32(a1->f0x1c_32 ^ v9, (uint8_t)(((uint8_t)v9 & 0xf) + 5)), 16)) * as_f32(~ror32(rol32(v3, v2), 16));
    if ((rol8(a1->f0x3e_8 ^ v8, (uint8_t)((v8 & 3) + 1)) & 0x10) == 0) {
        v11 = ror32(a1->f0x18_32, 17);
        v10 = f32_min_x86(v10, as_f32(~rol32(ror32(a1->f0x14_32 ^ v11, 16), (uint8_t)(((uint8_t)v11 & 0xf) + 4))));
    }
    if (v10 > as_f32(~v7)) {
        v12 = v7;
    } else {
        v12 = ~as_u32(v10);
    }
    v13 = ror32(v12, 16);
    a1->f0x4_32 = (shl32(v13, (uint8_t)(30 - v5)) | lshr32(v13, v6)) ^ v4;
    return;
}
