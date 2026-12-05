#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1454191b0.h"
#include "unsorted/140030d60.h"
#include "unsorted/14004ca20.h"
#include "unsorted/140901c60.h"
#include "unsorted/141885e90.h"
#include "unsorted/144d9f7c0.h"

uint64_t sub_1454191b0(struct s_1454191b0_0 *a1, struct s_1454191b0_1 *a2)
{
    float v1, v2, v4, v5;
    uint32_t v3, v7;
    struct s_1454191b0_33 *v6;
    uint64_t v8, v10;
    uint8_t v9;
    uint32_t local_2c;

    v1 = a2->f0x0_f32;
    v2 = a1->f0x10_f32;
    if (!f32_lessgreater(v1, v2) && !f32_unordered(v1, v2) && a2->f0xc_32 == a1->f0x1c_32) {
        v3 = a2->f0x8_32;
        if (v3 == a1->f0x18_32) {
            v4 = a2->f0x4_f32;
            v5 = a1->f0x14_f32;
            if (v4 == v5) {
                return v3;
            }
        }
    }
    v6 = (struct s_1454191b0_33 *)sub_144d9f7c0(*(uint32_u *)(a1->f0x0_64 + 156));
    if (v6 == NULL) {
        v7 = as_u32(v1);
    } else {
        sub_140907190(v6->f0x1eb0_64, a1->f0x1c_32, a2->f0xc_32);
        v7 = a2->f0x0_32;
    }
    local_2c = v7;
    ((float (*)(FD_ANYARGS))sub_140907360)(&local_2c, 0.0f, 400.0f,   &v8);
    v9 = ((void *)a2 == &g_14aaf3f98) | (uint8_t)v8;
    if (v9 != 1 || (void *)&a1->f0x10_32 == a2) {
        if (v9 == 0) {
            a2->f0x0_64 = *(uint64_u *)&g_14aaf3f98;
            a2->f0x8_64 = *(uint64_u *)&g_14aaf3fa0;
        }
        if ((void *)&a1->f0x10_32 == a2) {
            v10 = sub_1409072e0(a1);
            return v10;
        }
    }
    a1->f0x10_64 = a2->f0x0_64;
    a1->f0x18_64 = a2->f0x8_64;
    v10 = sub_1409072e0(a1);
    return v10;
}
